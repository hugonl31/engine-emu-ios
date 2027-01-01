#include "game.hpp"
// limb5 10095
Value f54(Value p_8531, double w_8532, Value col_8533, Value L5_8517) { 
return ({ const Value t618 = L5_8517; ({ const Value t619[] = {listed({Value(0.0), p_8531, Value(w_8532), col_8533})}; invoke(t618, NM(2), SITE(506), t619, uint32_t(1)); }); });
}
// disc 10095
Value f55(Value x_8534, Value y_8535, double rx_8536, double ry_8537, Value col_8538, Value L5_8517) { 
return ({ const Value t620 = L5_8517; ({ const Value t621[] = {listed({Value(1.0), listed({x_8534, y_8535, Value(rx_8536), Value(ry_8537)}), Value(0.0), col_8538})}; invoke(t620, NM(2), SITE(507), t621, uint32_t(1)); }); });
}
// light 10511
Value f77(Value cast2_8674, Value most2_8675) { 
double k_8676 = Jmin(1.0, (num(most2_8675) / num(get(cast2_8674, NM(59), SITE(605))))); double x_8677 = (num(get(cast2_8674, NM(7), SITE(606))) * k_8676); double z_8678 = (num(get(cast2_8674, NM(139), SITE(607))) * k_8676); double l_8679 = ({ const double t764 = Jhypot(x_8677, z_8678); truthy(t764) ? t764 : 1.0; });
return made(SHAPE(16), {Value(x_8677), Value(z_8678), Value(l_8679), Value(((-z_8678) / l_8679)), Value((x_8677 / l_8679)), Value(((Jround((std::atan2(x_8677, z_8678) * 20.0)) * 1000.0) + Jround((l_8679 * 4.0))))});
}
// watch2 10958
Value f114(Value f3_8977, Value X_8978, Value Y_8979, Value only2_8980) { Globals& G = *now_; 
Box* NEW_8993 = box();
if (!truthy(G.P_449)) {
{
(void)call(f3_8977, undefined, nullptr, uint32_t(0));
return Value(array());
}
}
Value out10_8981 = Value(array()); Value own9_8982 = Value(object());
Box* M7_8983 = box(null); Box* subs_8984 = box(Value(array())); Box* cur_8985 = box(null); Box* told5_8986 = box(Value(false)); Box* n3_8987 = box(Value(0.0));

Value before2_8990 = G.plant_458;
(void)(G.plant_458 = Value(function(w117, "plant", 5, {Value(reinterpret_cast<uint64_t>(M7_8983), 0), only2_8980, out10_8981, X_8978, Y_8979}, 2)));
Value strung__8991 = G.wire_459;
(void)(G.wire_459 = Value(function(w118, "wire", 2, {Value(reinterpret_cast<uint64_t>(M7_8983), 0), only2_8980, Y_8979, X_8978, out10_8981}, 2)));

NEW_8993->v = made(SHAPE(19), {Value(function(w121, "beginPath", 0, {Value(reinterpret_cast<uint64_t>(subs_8984), 0), Value(reinterpret_cast<uint64_t>(cur_8985), 0), Value(reinterpret_cast<uint64_t>(told5_8986), 0), own9_8982}, 0)), Value(function(w122, "moveTo", 2, {Value(reinterpret_cast<uint64_t>(cur_8985), 0), own9_8982, Value(reinterpret_cast<uint64_t>(subs_8984), 0), Value(reinterpret_cast<uint64_t>(M7_8983), 0)}, 0)), Value(function(w123, "lineTo", 2, {own9_8982, Value(reinterpret_cast<uint64_t>(cur_8985), 0), Value(reinterpret_cast<uint64_t>(subs_8984), 0), Value(reinterpret_cast<uint64_t>(M7_8983), 0)}, 0)), Value(function(w124, "closePath", 0, {Value(reinterpret_cast<uint64_t>(cur_8985), 0), own9_8982}, 0)), Value(function(w125, "quadraticCurveTo", 4, {Value(reinterpret_cast<uint64_t>(cur_8985), 0), own9_8982, Value(reinterpret_cast<uint64_t>(M7_8983), 0), Value(reinterpret_cast<uint64_t>(subs_8984), 0)}, 0)), Value(function(w127, "bezierCurveTo", 6, {Value(reinterpret_cast<uint64_t>(cur_8985), 0), own9_8982, Value(reinterpret_cast<uint64_t>(M7_8983), 0), Value(reinterpret_cast<uint64_t>(subs_8984), 0)}, 0)), Value(function(w129, "arc", 6, {Value(reinterpret_cast<uint64_t>(NEW_8993), 0), own9_8982}, 0)), Value(function(w130, "ellipse", 8, {Value(reinterpret_cast<uint64_t>(NEW_8993), 0), own9_8982}, 0)), Value(function(w131, "rect", 4, {Value(reinterpret_cast<uint64_t>(cur_8985), 0), own9_8982, Value(reinterpret_cast<uint64_t>(subs_8984), 0), Value(reinterpret_cast<uint64_t>(M7_8983), 0)}, 0)), Value(function(w132, "fill", 2, {own9_8982, Value(reinterpret_cast<uint64_t>(told5_8986), 0), Value(reinterpret_cast<uint64_t>(subs_8984), 0), X_8978, Y_8979, out10_8981, Value(reinterpret_cast<uint64_t>(n3_8987), 0)}, 0)), Value(function(w133, "fillText", 3, {out10_8981, X_8978, Y_8979, own9_8982, Value(reinterpret_cast<uint64_t>(M7_8983), 0)}, 0)), Value(function(w134, "fillRect", 4, {own9_8982, Value(reinterpret_cast<uint64_t>(M7_8983), 0), X_8978, Y_8979, out10_8981, Value(reinterpret_cast<uint64_t>(n3_8987), 0)}, 0))});
(void)({ Value t1138 = get(NEW_8993->v, NM(181), SITE(803)); ({ const Value t1137 = Value(function(w135, "", 8, {Value(reinterpret_cast<uint64_t>(cur_8985), 0), Value(reinterpret_cast<uint64_t>(subs_8984), 0), Value(reinterpret_cast<uint64_t>(M7_8983), 0)}, 0)); set(t1138, NM(132), t1137, SITE(804)); t1137; }); });
for (Walk t1139(G.MOVES_450); t1139.next();) { Value k_9110 = t1139.now();
(void)({ const Value t1140 = Value(function(w136, "", 0, {Value(reinterpret_cast<uint64_t>(M7_8983), 0), own9_8982, k_9110}, 0)); put(NEW_8993->v, k_9110, t1140); t1140; });
}
for (Keys t1141(NEW_8993->v); t1141.next();) { Value k_9111 = t1141.now();
{
Value was_9112 = ({ const Value t1142 = element(G.P_449, k_9111); put(own9_8982, k_9111, t1142); t1142; }); Value own__9113 = element(NEW_8993->v, k_9111);
(void)({ Value t1144 = G.P_449; ({ const Value t1143 = Value(function(w137, "", 0, {only2_8980, was_9112, own__9113}, 0)); put(t1144, k_9111, t1143); t1143; }); });
}
}
Value stop2_8994 = ({ Value t1146; t1146 = ({ const Value t1147 = G.G2_452; if (t1147.none()) goto L1145; get(t1147, NM(45), SITE(805)); }); L1145: t1146; });
if (truthy(G.G2_452)) {
(void)({ Value t1149 = G.G2_452; ({ const Value t1148 = Value(function(w138, "", 2, {stop2_8994}, 0)); set(t1149, NM(45), t1148, SITE(806)); t1148; }); });
}
{ Finally fin_1150([&] {
(void)(G.plant_458 = before2_8990);
(void)(G.wire_459 = strung__8991);
if (truthy(G.G2_452)) {
(void)({ const Value t1151 = stop2_8994; set(G.G2_452, NM(45), t1151, SITE(807)); t1151; });
}
for (Keys t1152(NEW_8993->v); t1152.next();) { Value k_9116 = t1152.now();
(void)({ Value t1154 = G.P_449; ({ const Value t1153 = element(own9_8982, k_9116); put(t1154, k_9116, t1153); t1153; }); });
}
});
{
(void)call(f3_8977, undefined, nullptr, uint32_t(0));
}
}
return out10_8981;
}
// go4 10968
Value f116(Value c2_8998, Value x_8999, Value y_9000, Value r_9001, Box* cur_8985, Box* subs_8984, Box* M7_8983) { Globals& G = *now_; 
if (!truthy(cur_8985->v)) {
{
(void)({ const Value t1161 = subs_8984->v; ({ const Value t1162[] = {(cur_8985->v = Value(array()))}; invoke(t1161, NM(2), SITE(815), t1162, uint32_t(1)); }); });
}
}
if (truthy(r_9001)) {
(void)({ const double t1163 = 1.0; set(cur_8985->v, NM(15), Value(t1163), SITE(816)); t1163; });
}
if (({ Value t1164 = lengthOf(cur_8985->v, SITE(817)); less(t1164, Value(G.MOST3_451), 0); })) {
(void)({ const Value t1165 = cur_8985->v; ({ const Value t1166[] = {f115(c2_8998, x_8999, y_9000, M7_8983)}; invoke(t1165, NM(2), SITE(818), t1166, uint32_t(1)); }); });
} else {
(void)({ const double t1167 = 1.0; set(cur_8985->v, NM(249), Value(t1167), SITE(819)); t1167; });
}
return undefined;
}
// fillText 11075
Value w133(const Call& c) { (void)c; Value self = c.self;  const Value out10_8981 = c.fn->held_()[0]; const Value X_8978 = c.fn->held_()[1]; const Value Y_8979 = c.fn->held_()[2]; const Value own9_8982 = c.fn->held_()[3]; Box* M7_8983 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  Value t_9085 = c[0]; Value x_9086 = c[1]; Value y_9087 = c[2]; 
Value q2_9088 = f115(self, x_9086, y_9087, M7_8983);
Value e_9089 = f115(self, x_9086, add(y_9087, ({ const Value t1289 = ({ const Value t1285[] = {element(({ const Value t1288 = ({ const Value t1286 = regex(TX(115), ""); ({ const Value t1287[] = {get(self, NM(26), SITE(882))}; invoke(t1286, NM(260), SITE(883), t1287, uint32_t(1)); }); }); truthy(t1288) ? t1288 : listed({Value(0.0), Value(10.0)}); }), 1.0)}; call(global(NM(259), SITE(881)), undefined, t1285, uint32_t(1)); }); truthy(t1289) ? t1289 : Value(10.0); })), M7_8983);
(void)({ const Value t1292 = ({ const Value t1291 = out10_8981; Value t1290 = get(t1291, NM(261), SITE(884)); if (!truthy(t1290)) { t1290 = Value(array()); set(t1291, NM(261), t1290, SITE(885)); } t1290; }); ({ const Value t1293[] = {listed({({ const Value t1294[] = {element(q2_9088, 0.0)}; call(X_8978, undefined, t1294, uint32_t(1)); }), ({ const Value t1295[] = {element(q2_9088, 1.0)}; call(Y_8979, undefined, t1295, uint32_t(1)); }), Value(std::fabs(({ Value t1298 = ({ const Value t1296[] = {element(e_9089, 1.0)}; call(Y_8979, undefined, t1296, uint32_t(1)); }); (num(t1298) - num(({ const Value t1297[] = {element(q2_9088, 1.0)}; call(Y_8979, undefined, t1297, uint32_t(1)); }))); })))})}; invoke(t1292, NM(2), SITE(886), t1293, uint32_t(1)); }); });
(void)({ const Value t1299 = get(own9_8982, NM(33), SITE(887)); ({ const Value t1300[] = {self, argumentsOf(c)}; invoke(t1299, NM(239), SITE(888), t1300, uint32_t(2)); }); });
return undefined;
}
// Y 11136
double f141(Value b_9140, double y_9128, double m3_9125) { 
return (y_9128 - (num(b_9140) * m3_9125));
}
Value w141(const Call& c) { (void)c; const double y_9128 = num(c.fn->held_()[0]); const double m3_9125 = num(c.fn->held_()[1]); return Value(f141(c[0], y_9128, m3_9125)); }
// r 11508
Value w176(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_9415 = c.fn->held_()[0]; Box* g_9418 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_9433 = c[0]; 
return ({ const Value t1917[] = {sd_9415, add(Value(1651.0), q2_9433), g_9418->v}; call(G.hash_264, undefined, t1917, uint32_t(3)); });
}
// function 12176
Value w190(const Call& c) { (void)c;   const Value sun_9567 = c.fn->held_()[0]; const Value lo_9568 = c.fn->held_()[1]; const Value hi_9569 = c.fn->held_()[2];  Value g_9570 = c[0]; 
return Value(((equal(element(g_9570, 5.0), sun_9567) && less(element(g_9570, 4.0), lo_9568, 1)) && less(element(g_9570, 4.0), hi_9569, 2)));
}
// beach 12846
Value f215(Value K2_9817, Value i0_9818, Value N9_9819, Value x02_9820, Value dx_9821, Value SP_9822, Value Y_9823) { Globals& G = *now_; 
const Value t2621 = K2_9817; needObject(t2621); Value c2_9824 = get(t2621, NM(160), SITE(1738)); Value land2_9825 = get(t2621, NM(79), SITE(1739)); Value world_9826 = get(t2621, NM(150), SITE(1740)); Value css12_9827 = get(t2621, NM(263), SITE(1741)); Value mixc17_9828 = get(t2621, NM(264), SITE(1742)); Value tone3_9829 = get(t2621, NM(313), SITE(1743)); Value L5_9830 = get(t2621, NM(192), SITE(1744));
Box* a2_9831 = box(Value((-1.0)));

double i1_9833 = double(i32(num(i0_9818)) & i32(1.0));
{ Box* i_9836 = box(Value(i1_9833));
for (bool t2622 = false;; t2622 = true) { if (t2622) { i_9836 = box(i_9836->v); (void)(i_9836->v = add(i_9836->v, Value(2.0)));
 } if (!({ Value t2623 = i_9836->v; less(t2623, add(N9_9819, Value(1.0)), 2); })) break;
{
bool q2_9837 = f216(num(i_9836->v), N9_9819, land2_9825, i0_9818, dx_9821, world_9826);
if ((q2_9837 && less(a2_9831->v, Value(0.0), 0))) {
(void)(a2_9831->v = i_9836->v);
}
if ((q2_9837 || less(a2_9831->v, Value(0.0), 0))) {
continue;
}
double n3_9838 = ({ Value t2624 = i_9836->v; (num(t2624) - num(a2_9831->v)); }); bool cut3_9839 = equal(a2_9831->v, Value(i1_9833)); bool on13_9840 = less(i_9836->v, N9_9819, 3);
if ((n3_9838 > 4.0)) {
{
Value col_9841 = ({ const Value t2625[] = {Value(95.0), ({ const Value t2626 = K2_9817; ({ const Value t2627[] = {({ const Value t2628 = L5_9830; ({ const Value t2629[] = {listed({Value(198.0), Value(184.0), Value(148.0)})}; invoke(t2628, NM(297), SITE(1745), t2629, uint32_t(1)); }); })}; invoke(t2626, NM(310), SITE(1746), t2627, uint32_t(1)); }); })}; call(tone3_9829, undefined, t2625, uint32_t(2)); });
(void)({ const Value t2630 = c2_9824; invoke(t2630, NM(180), SITE(1747), nullptr, uint32_t(0)); });
{ double e_9846 = num(a2_9831->v);
for (; ({ double t2632 = e_9846; less(Value(t2632), i_9836->v, 2); }); (void)(e_9846 = (e_9846 + 2.0))) {
(void)({ const Value t2633 = c2_9824; ({ Arr* t2634 = array(1); spread(t2634, f218(e_9846, 0.0, cut3_9839, a2_9831, on13_9840, i_9836, x02_9820, SP_9822, Y_9823, N9_9819, world_9826, i0_9818)); const Value t2634r = invoke(t2633, NM(186), SITE(1748), t2634->a, uint32_t(t2634->n)); keep(t2634); t2634r; }); });
} }
{ double e_9847 = num(i_9836->v);
for (; ({ double t2636 = e_9847; less(Value(t2636), a2_9831->v, 3); }); (void)(e_9847 = (e_9847 - 2.0))) {
(void)({ const Value t2637 = c2_9824; ({ Arr* t2638 = array(1); spread(t2638, f218(e_9847, 8.0, cut3_9839, a2_9831, on13_9840, i_9836, x02_9820, SP_9822, Y_9823, N9_9819, world_9826, i0_9818)); const Value t2638r = invoke(t2637, NM(186), SITE(1749), t2638->a, uint32_t(t2638->n)); keep(t2638); t2638r; }); });
} }
(void)({ const Value t2639 = c2_9824; invoke(t2639, NM(185), SITE(1750), nullptr, uint32_t(0)); });
(void)({ const Value t2641 = ({ const Value t2640[] = {col_9841, Value(0.9)}; call(css12_9827, undefined, t2640, uint32_t(2)); }); set(c2_9824, NM(27), t2641, SITE(1751)); t2641; });
(void)({ const Value t2642 = c2_9824; invoke(t2642, NM(182), SITE(1752), nullptr, uint32_t(0)); });
(void)({ const Value t2643 = c2_9824; invoke(t2643, NM(180), SITE(1753), nullptr, uint32_t(0)); });
{ double e_9848 = num(a2_9831->v);
for (; ({ double t2645 = e_9848; less(Value(t2645), i_9836->v, 2); }); (void)(e_9848 = (e_9848 + 2.0))) {
(void)({ const Value t2646 = c2_9824; ({ Arr* t2647 = array(1); spread(t2647, f218(e_9848, 0.2, cut3_9839, a2_9831, on13_9840, i_9836, x02_9820, SP_9822, Y_9823, N9_9819, world_9826, i0_9818)); const Value t2647r = invoke(t2646, NM(186), SITE(1754), t2647->a, uint32_t(t2647->n)); keep(t2647); t2647r; }); });
} }
(void)({ const Value t2650 = ({ const Value t2648[] = {({ const Value t2649[] = {get(L5_9830, NM(49), SITE(1755)), G.WHITE4_533, Value((0.5 * num(get(L5_9830, NM(293), SITE(1756)))))}; call(mixc17_9828, undefined, t2649, uint32_t(3)); }), Value(0.6)}; call(css12_9827, undefined, t2648, uint32_t(2)); }); set(c2_9824, NM(179), t2650, SITE(1757)); t2650; });
(void)({ const double t2651 = 1.2; set(c2_9824, NM(183), Value(t2651), SITE(1758)); t2651; });
(void)({ const Value t2652 = c2_9824; invoke(t2652, NM(184), SITE(1759), nullptr, uint32_t(0)); });
}
}
(void)(a2_9831->v = Value((-1.0)));
}
} }
return undefined;
}
// function 20716
Value w366(const Call& c) { (void)c;     Value o_10982 = c[0]; 
return get(o_10982, NM(474), SITE(3326));
}
// plate6 22650
Value f548(Value q2_11931, double W9_11889, double H6_11890, double s2_11885, double x02_11887, Value high4_11888) { 
Value c2_11932 = ({ const Value t6612 = global(NM(5), SITE(4152)); ({ const Value t6613[] = {TX(19)}; invoke(t6612, NM(41), SITE(4153), t6613, uint32_t(1)); }); });
(void)({ const double t6614 = W9_11889; set(c2_11932, NM(29), Value(t6614), SITE(4154)); t6614; });
(void)({ const double t6615 = H6_11890; set(c2_11932, NM(42), Value(t6615), SITE(4155)); t6615; });
Value x_11933 = ({ const Value t6616 = c2_11932; ({ const Value t6617[] = {TX(20), made(SHAPE(87), {Value(true)})}; invoke(t6616, NM(43), SITE(4156), t6617, uint32_t(2)); }); });
if (!truthy(q2_11931)) {
return ({ const Value t6618[] = {Value(((W9_11889 * H6_11890) * 4.0))}; construct(global(NM(600), SITE(4157)), t6618, uint32_t(1)); });
}
(void)({ const Value t6619 = x_11933; ({ const Value t6620[] = {Value(s2_11885), Value(0.0), Value(0.0), Value((-s2_11885)), Value(((-x02_11887) * s2_11885)), Value((num(high4_11888) * s2_11885))}; invoke(t6619, NM(577), SITE(4158), t6620, uint32_t(6)); }); });
(void)({ const Value t6621 = TX(295); set(x_11933, NM(27), t6621, SITE(4159)); t6621; });
(void)({ const Value t6622 = x_11933; ({ const Value t6623[] = {q2_11931}; invoke(t6622, NM(182), SITE(4160), t6623, uint32_t(1)); }); });
return get(({ const Value t6624 = x_11933; ({ const Value t6625[] = {Value(0.0), Value(0.0), Value(W9_11889), Value(H6_11890)}; invoke(t6624, NM(601), SITE(4161), t6625, uint32_t(4)); }); }), NM(596), SITE(4162));
}
// drawHead 23342
Value f569(Value c2_12123, Value J4_12124, Value w_12125, Value o_12126) { Globals& G = *now_; if (missing(o_12126)) o_12126 = Value(object()); 
(void)({ const Value t6834 = c2_12123; invoke(t6834, NM(35), SITE(4289), nullptr, uint32_t(0)); });
(void)({ const Value t6835 = c2_12123; ({ const Value t6836[] = {element(get(J4_12124, NM(616), SITE(4290)), 0.0), element(get(J4_12124, NM(616), SITE(4291)), 1.0)}; invoke(t6835, NM(201), SITE(4292), t6836, uint32_t(2)); }); });
(void)({ const Value t6837 = c2_12123; ({ const Value t6838[] = {({ Value t6840 = get(J4_12124, NM(122), SITE(4293)); add(t6840, ({ const Value t6839 = get(o_12126, NM(568), SITE(4294)); truthy(t6839) ? t6839 : Value(0.0); })); })}; invoke(t6837, NM(629), SITE(4295), t6838, uint32_t(1)); }); });
Value F7_12127 = call(G.FACE_967, undefined, nullptr, uint32_t(0));
if (truthy(get(o_12126, NM(563), SITE(4296)))) {
{
(void)({ const Value t6841 = c2_12123; ({ const Value t6842[] = {Value(0.94), Value(0.94)}; invoke(t6841, NM(176), SITE(4297), t6842, uint32_t(2)); }); });
(void)f570(element(get(o_12126, NM(563), SITE(4298)), 0.0), o_12126, c2_12123);
(void)({ Value t6843 = element(get(o_12126, NM(563), SITE(4299)), 0.0); f571(t6843, get(w_12125, NM(630), SITE(4300)), o_12126, c2_12123); });
if (!truthy(get(o_12126, NM(582), SITE(4301)))) {
(void)({ Value t6844 = element(get(o_12126, NM(563), SITE(4302)), 1.0); f571(t6844, get(o_12126, NM(296), SITE(4303)), o_12126, c2_12123); });
}
}
} else {
{
(void)f570(get(F7_12127, NM(616), SITE(4304)), o_12126, c2_12123);
if (truthy(get(o_12126, NM(96), SITE(4305)))) {
(void)({ Value t6845 = get(F7_12127, NM(96), SITE(4306)); f571(t6845, get(w_12125, NM(162), SITE(4307)), o_12126, c2_12123); });
}
(void)({ Value t6846 = get(F7_12127, NM(616), SITE(4308)); f571(t6846, get(w_12125, NM(90), SITE(4309)), o_12126, c2_12123); });
if (truthy(get(o_12126, NM(582), SITE(4310)))) {
{
(void)f571(get(F7_12127, NM(162), SITE(4311)), undefined, o_12126, c2_12123);
(void)({ const Value t6847 = c2_12123; invoke(t6847, NM(40), SITE(4312), nullptr, uint32_t(0)); });
return undefined;
}
}
if (truthy(get(o_12126, NM(631), SITE(4313)))) {
{
(void)({ Value t6848 = (truthy(get(o_12126, NM(632), SITE(4316))) ? get(F7_12127, NM(632), SITE(4314)) : get(F7_12127, NM(633), SITE(4315))); f571(t6848, get(o_12126, NM(296), SITE(4317)), o_12126, c2_12123); });
}
}
if (truthy(get(w_12125, NM(630), SITE(4318)))) {
{
(void)f570(get(F7_12127, NM(634), SITE(4319)), o_12126, c2_12123);
(void)({ Value t6849 = get(F7_12127, NM(634), SITE(4320)); f571(t6849, get(w_12125, NM(630), SITE(4321)), o_12126, c2_12123); });
}
} else {
(void)({ Value t6850 = get(F7_12127, NM(162), SITE(4322)); f571(t6850, get(w_12125, NM(162), SITE(4323)), o_12126, c2_12123); });
}
if (truthy(({ const Value t6851 = get(o_12126, NM(631), SITE(4324)); !truthy(t6851) ? t6851 : Value(!truthy(get(w_12125, NM(630), SITE(4325)))); }))) {
{
(void)({ const Value t6852 = c2_12123; const Value t6854 = get(t6852, NM(30), SITE(4326)); const double t6855 = (num(t6854) * 0.8); set(t6852, NM(30), Value(t6855), SITE(4327)); t6855; });
(void)({ Value t6856 = get(F7_12127, NM(635), SITE(4328)); f571(t6856, get(w_12125, NM(90), SITE(4329)), o_12126, c2_12123); });
}
}
}
}
(void)({ const Value t6857 = c2_12123; invoke(t6857, NM(40), SITE(4330), nullptr, uint32_t(0)); });
return undefined;
}
// function 26719
Value w662(const Call& c) { Globals& G = *now_; (void)c;   const Value ax2_12777 = c.fn->held_()[0];  Value q2_12793 = c[0]; 
Value P15_12794 = construct(G.Points_891, nullptr, uint32_t(0));
(void)f613(P15_12794, get(q2_12793, NM(274), SITE(5073)), ax2_12777, undefined);
Value n3_12795 = ({ const Value t8040 = get(P15_12794, NM(300), SITE(5074)); invoke(t8040, NM(582), SITE(5075), nullptr, uint32_t(0)); }); Value X_12796 = ({ const Value t8041 = n3_12795; ({ const Value t8042[] = {Value(function(w663, "", 1, {}, 2))}; invoke(t8041, NM(16), SITE(5076), t8042, uint32_t(1)); }); }); Value Y_12797 = ({ const Value t8043 = n3_12795; ({ const Value t8044[] = {Value(function(w664, "", 1, {}, 2))}; invoke(t8043, NM(16), SITE(5077), t8044, uint32_t(1)); }); }); Value b_12798 = listed({({ const Value t8045 = global(NM(14), SITE(5078)); ({ Arr* t8046 = array(1); spread(t8046, X_12796); const Value t8046r = invoke(t8045, NM(252), SITE(5079), t8046->a, uint32_t(t8046->n)); keep(t8046); t8046r; }); }), ({ const Value t8047 = global(NM(14), SITE(5080)); ({ Arr* t8048 = array(1); spread(t8048, Y_12797); const Value t8048r = invoke(t8047, NM(252), SITE(5081), t8048->a, uint32_t(t8048->n)); keep(t8048); t8048r; }); }), ({ const Value t8049 = global(NM(14), SITE(5082)); ({ Arr* t8050 = array(1); spread(t8050, X_12796); const Value t8050r = invoke(t8049, NM(251), SITE(5083), t8050->a, uint32_t(t8050->n)); keep(t8050); t8050r; }); }), ({ const Value t8051 = global(NM(14), SITE(5084)); ({ Arr* t8052 = array(1); spread(t8052, Y_12797); const Value t8052r = invoke(t8051, NM(251), SITE(5085), t8052->a, uint32_t(t8052->n)); keep(t8052); t8052r; }); })}); Value p_12799 = f657(get(q2_12793, NM(274), SITE(5086)), ax2_12777); Value o_12800 = ({ const Value t8053[] = {p_12799}; construct(global(NM(397), SITE(5087)), t8053, uint32_t(1)); });
(void)({ const Value t8054 = o_12800; ({ const Value t8055[] = {Value((num(element(b_12798, 0.0)) - 60.0)), Value((num(element(b_12798, 1.0)) - 60.0)), Value((({ Value t8056 = element(b_12798, 2.0); (num(t8056) - num(element(b_12798, 0.0))); }) + 120.0)), Value((({ Value t8057 = element(b_12798, 3.0); (num(t8057) - num(element(b_12798, 1.0))); }) + 120.0))}; invoke(t8054, NM(245), SITE(5088), t8055, uint32_t(4)); }); });
return ({ Obj* t8058 = object(4); copyInto(t8058, q2_12793); t8058->put(NM(254), p_12799); t8058->put(NM(143), o_12800); t8058->put(NM(127), b_12798); Value{t8058}; });
}
// crown3 26911
Value f683(Value q2_12924, Value lit8_12867, Value ctx_12832, double W9_12857, Value lv_12845, double fin2_12847, double u_12858, Value base11_12860, Value P15_12849, Value topL_12863, Value footL_12864, Value lum2_12853, Value fill_12852, Value d_12839) { 
for (Walk t8430(lit8_12867); t8430.next();) { Value l_12925 = t8430.now();
(void)({ double t8432 = (((W9_12857 * 0.5) + (equal(lv_12845, Value(2.0)) ? (1.1 + (0.3 * fin2_12847)) : 0.8)) / u_12858); Value t8433 = element(l_12925, 0.0); Value t8434 = element(l_12925, 1.0); Value t8435 = f681(l_12925, listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.5), Value(0.85)}), listed({Value(0.75), Value(0.35)}), listed({Value(1.0), Value(0.05)})}), ctx_12832, topL_12863, footL_12864, lum2_12853, fill_12852, d_12839); f525(ctx_12832, q2_12924, t8432, t8433, t8434, t8435, ({ double t8431 = (num(base11_12860) * num(element(l_12925, 2.0))); (t8431 * (truthy(get(P15_12849, NM(723), SITE(5442))) ? 0.6 : 0.9)); })); });
}
return undefined;
}
// wheels2 27921
Value f727(Value a2_12838, Value wheel6_12899, Value P15_12849, Value lv_12845, Value d_12839, Value o_12837, Value ctx_12832, Value base11_12860, double fin_12846) { 
(void)({ const Value t9704 = get(a2_12838, NM(597), SITE(6400)); ({ const Value t9705[] = {wheel6_12899}; invoke(t9704, NM(21), SITE(6401), t9705, uint32_t(1)); }); });
if (truthy(({ const Value t9707 = ({ const bool t9706 = (!truthy(P15_12849) || !truthy(lv_12845)); t9706 ? Value(t9706) : get(a2_12838, NM(399), SITE(6402)); }); truthy(t9707) ? t9707 : get(d_12839, NM(242), SITE(6403)); }))) {
return undefined;
}
(void)({ const Value t9708 = get(a2_12838, NM(597), SITE(6404)); ({ const Value t9709[] = {Value(function(w728, "", 2, {o_12837, ctx_12832, base11_12860, Value(fin_12846)}, 2))}; invoke(t9708, NM(21), SITE(6405), t9709, uint32_t(1)); }); });
return undefined;
}
// often 32720
Value f797(Value k_13778, Value id_13779, Value now4_13780, Value road7_13781) { Globals& G = *now_; 
if (equal(id_13779, TX(64))) {
return Value(1.0);
}
Value kind3_13782 = ({ const Value t10991[] = {k_13778}; call(G.kinOf_1249, undefined, t10991, uint32_t(1)); }); Value what_13783 = ((equal(kind3_13782, TX(351)) && (equal(id_13779, TX(62)) || equal(id_13779, TX(79)))) ? TX(665) : kind3_13782); Value h4_13784 = ({ const Value t10992 = get(now4_13780, NM(133), SITE(7448)); !t10992.none() ? t10992 : Value(12.0); }); Value d_13785 = ({ const Value t10993 = get(now4_13780, NM(811), SITE(7449)); !t10993.none() ? t10993 : Value(2.0); }); bool free4_13786 = less(d_13785, Value(4.0), 1); Value wet7_13787 = ({ const Value t10994 = get(now4_13780, NM(529), SITE(7450)); truthy(t10994) ? t10994 : Value(0.0); }); Value snow2_13788 = ({ const Value t10995 = get(now4_13780, NM(273), SITE(7451)); truthy(t10995) ? t10995 : Value(0.0); }); Value dark5_13789 = ({ const Value t10996 = get(now4_13780, NM(224), SITE(7452)); truthy(t10996) ? t10996 : Value(0.0); }); Value T6_13790 = ({ const Value t10997 = get(now4_13780, NM(135), SITE(7453)); !t10997.none() ? t10997 : Value(18.0); });
if (equal(what_13783, TX(666))) {
return ({ const Value t10998[] = {id_13779, now4_13780}; call(G.fieldwork_1265, undefined, t10998, uint32_t(2)); });
}
if (equal(what_13783, TX(667))) {
return Value((0.35 + (0.65 * num(({ const Value t10999[] = {({ double t11001 = (num(snow2_13788) * 3.0); add(Value(t11001), ({ const Value t11000 = get(now4_13780, NM(358), SITE(7454)); truthy(t11000) ? t11000 : Value(0.0); })); })}; call(G.clamp4_260, undefined, t10999, uint32_t(1)); })))));
}
if (equal(what_13783, TX(668))) {
{
Value H6_13795 = element(G.HOLIDAY_1261, id_13779);
return Value((truthy(({ const bool t11005 = free4_13786; t11005 ? Value(t11005) : ({ const Value t11004 = H6_13795; !truthy(t11004) ? t11004 : ({ const Value t11002[] = {({ const Value t11003 = get(now4_13780, NM(359), SITE(7455)); !t11003.none() ? t11003 : Value(100.0); }), H6_13795}; call(G.within2_1264, undefined, t11002, uint32_t(2)); }); }); })) ? 0.0 : (((less(h4_13784, Value(6.4), 1) && less(h4_13784, Value(8.7), 0)) || (less(h4_13784, Value(13.8), 1) && less(h4_13784, Value(16.6), 0))) ? 1.6 : 0.0)));
}
}
double q2_13791 = ({ Value t11007 = ({ const Value t11006[] = {((free4_13786 && !(equal(id_13779, TX(79)) && equal(d_13785, Value(5.0)))) ? G.FREE_1251 : G.CARS2_1250), h4_13784}; call(G.at4_1255, undefined, t11006, uint32_t(2)); }); Jpow(num(t11007), G.KEEP_1256); });
Value R5_13792 = element(G.REST_1259, id_13779); Value rest5_13793 = (truthy(({ const Value t11008 = R5_13792; !truthy(t11008) ? t11008 : Value(free4_13786); })) ? element(R5_13792, (num(d_13785) - 5.0)) : Value(1.0));
if (equal(what_13783, TX(669))) {
(void)(q2_13791 = (({ Value t11010 = ({ const Value t11009[] = {G.HAUL_1252, h4_13784}; call(G.at4_1255, undefined, t11009, uint32_t(2)); }); Jpow(num(t11010), (equal(road7_13781, TX(210)) ? G.HAULS_1257 : G.BACKROAD_1258)); }) * num(rest5_13793)));
} else {
if (equal(what_13783, TX(670))) {
(void)(q2_13791 = (((less(h4_13784, Value(19.0), 1) || less(h4_13784, Value(6.0), 0)) ? 1.8 : 0.6) * num(rest5_13793)));
} else {
if (equal(what_13783, TX(671))) {
(void)(q2_13791 = (Jpow(num(({ const Value t11011[] = {G.SHOP_1253, h4_13784}; call(G.at4_1255, undefined, t11011, uint32_t(2)); })), 0.7) * std::sqrt(num(rest5_13793))));
} else {
if (equal(what_13783, TX(672))) {
(void)(q2_13791 = Jpow(num(({ const Value t11012[] = {G.PLAY_1254, h4_13784}; call(G.at4_1255, undefined, t11012, uint32_t(2)); })), 0.5));
} else {
if (equal(what_13783, TX(673))) {
(void)(q2_13791 = Jmax(q2_13791, 0.55));
} else {
if ((equal(what_13783, TX(674)) || equal(what_13783, TX(351)))) {
{
(void)(q2_13791 = (Jpow(num(({ const Value t11013[] = {G.PLAY_1254, h4_13784}; call(G.at4_1255, undefined, t11013, uint32_t(2)); })), 0.7) * (free4_13786 ? 1.5 : 1.0)));
if ((equal(k_13778, TX(243)) || equal(what_13783, TX(351)))) {
(void)(q2_13791 = ({ double t11021 = q2_13791; (t11021 * ({ double t11020 = ({ Value t11016 = ({ const Value t11014[] = {Value(((num(T6_13790) - 2.0) / 12.0)), Value(0.08), Value(1.0)}; call(G.clamp4_260, undefined, t11014, uint32_t(3)); }); (num(t11016) * (1.0 - (0.75 * num(({ const Value t11015[] = {Value((num(wet7_13787) * 2.5))}; call(G.clamp4_260, undefined, t11015, uint32_t(1)); }))))); }); (t11020 * (1.0 - (0.95 * num(({ const Value t11017[] = {({ double t11019 = (num(snow2_13788) * 3.0); add(Value(t11019), ({ const Value t11018 = get(now4_13780, NM(358), SITE(7456)); truthy(t11018) ? t11018 : Value(0.0); })); })}; call(G.clamp4_260, undefined, t11017, uint32_t(1)); }))))); })); }));
}
}
} else {
if (equal(what_13783, TX(665))) {
(void)(q2_13791 = ({ double t11027 = q2_13791; (t11027 * ({ Value t11026 = ({ const Value t11022[] = {Value(1.0), element(({ const Value t11023 = element(G.HARDY_1262, id_13779); truthy(t11023) ? t11023 : listed({Value(0.35)}); }), 0.0), ({ const Value t11024[] = {Value((num(wet7_13787) * 2.5))}; call(G.clamp4_260, undefined, t11024, uint32_t(1)); })}; call(G.mix3_261, undefined, t11022, uint32_t(3)); }); (num(t11026) * num(({ const Value t11025[] = {Value((num(add(T6_13790, Value(2.0))) / 12.0)), Value(0.1), Value(1.0)}; call(G.clamp4_260, undefined, t11025, uint32_t(3)); }))); })); }));
} else {
if (equal(what_13783, TX(675))) {
(void)(q2_13791 = ({ double t11040 = ({ double t11036 = ({ double t11034 = ({ double t11030 = Jpow(num(({ const Value t11028[] = {G.PLAY_1254, h4_13784}; call(G.at4_1255, undefined, t11028, uint32_t(2)); })), 0.6); (t11030 * num(({ const Value t11029[] = {Value(1.0), Value(((equal(id_13779, TX(79)) || equal(id_13779, TX(62))) ? 0.3 : 0.05)), dark5_13789}; call(G.mix3_261, undefined, t11029, uint32_t(3)); }))); }); (t11034 * num(({ const Value t11031[] = {Value(1.0), element(({ const Value t11032 = element(G.HARDY_1262, id_13779); truthy(t11032) ? t11032 : listed({Value(0.0), Value(0.2)}); }), 1.0), ({ const Value t11033[] = {Value((num(wet7_13787) * 2.5))}; call(G.clamp4_260, undefined, t11033, uint32_t(1)); })}; call(G.mix3_261, undefined, t11031, uint32_t(3)); }))); }); (t11036 * num(({ const Value t11035[] = {Value((num(add(T6_13790, Value(1.0))) / 11.0)), Value(0.06), Value(1.0)}; call(G.clamp4_260, undefined, t11035, uint32_t(3)); }))); }); (t11040 * (1.0 - (0.95 * num(({ const Value t11037[] = {({ double t11039 = (num(snow2_13788) * 3.0); add(Value(t11039), ({ const Value t11038 = get(now4_13780, NM(358), SITE(7457)); truthy(t11038) ? t11038 : Value(0.0); })); })}; call(G.clamp4_260, undefined, t11037, uint32_t(1)); }))))); }));
}
}
}
}
}
}
}
}
Value Y_13794 = element(G.YEAR2_1260, id_13779);
if (truthy(Y_13794)) {
(void)(q2_13791 = ({ double t11044 = q2_13791; (t11044 * (1.0 - ({ Value t11043 = element(Y_13794, 1.0); (num(t11043) * (0.5 - (0.5 * std::cos((((({ Value t11042 = ({ const Value t11041 = get(now4_13780, NM(359), SITE(7458)); !t11041.none() ? t11041 : element(Y_13794, 0.0); }); (num(t11042) - num(element(Y_13794, 0.0))); }) / 365.0) * 2.0) * M_PI))))); }))); }));
}
return Value(({ double t11046 = ({ double t11045 = q2_13791; (t11045 * (1.0 - (0.12 * num(wet7_13787)))); }); (t11046 * (1.0 - (0.38 * num(snow2_13788)))); }));
}
// X 34180
Value f805(double i_13881, Value x02_13841, double SP_13842) { 
return add(x02_13841, Value((i_13881 * SP_13842)));
}
// function 35193
Value w849(const Call& c) { (void)c;   const Value c2_14200 = c.fn->held_()[0];  Value q2_14227 = c[0]; Value i_14228 = c[1]; 
return ({ const Value t12186 = c2_14200; const Value t12187 = element(t12186, (truthy(i_14228) ? TX(116) : TX(117))); ({ const Value t12188[] = {element(q2_14227, 0.0), element(q2_14227, 1.0)}; call(t12187, t12186, t12188, uint32_t(2)); }); });
}
// veil 37561
Value w1003(const Call& c) { (void)c;   const bool fine2_14844 = truthy(c.fn->held_()[0]); Box* c2_14831 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value top3_14853 = c[0]; Value t15009 = c[1]; if (t15009.undef()) t15009 = Value(0.26); Value low9_14854 = t15009; Value t15010 = c[2]; if (t15010.undef()) t15010 = Value(0.0); Value hi_14855 = t15010; 
if (!fine2_14844) {
return undefined;
}
Value g_14856 = ({ const Value t15011 = c2_14831->v; ({ const Value t15012[] = {Value(0.0), top3_14853, Value(0.0), Value(0.0)}; invoke(t15011, NM(295), SITE(9815), t15012, uint32_t(4)); }); });
(void)({ const Value t15013 = g_14856; ({ const Value t15014[] = {Value(0.0), glue({TX(921), hi_14855, TX(22)})}; invoke(t15013, NM(45), SITE(9816), t15014, uint32_t(2)); }); });
(void)({ const Value t15015 = g_14856; ({ const Value t15016[] = {Value(0.34), TX(856)}; invoke(t15015, NM(45), SITE(9817), t15016, uint32_t(2)); }); });
(void)({ const Value t15017 = g_14856; ({ const Value t15018[] = {Value(0.45), TX(820)}; invoke(t15017, NM(45), SITE(9818), t15018, uint32_t(2)); }); });
(void)({ const Value t15019 = g_14856; ({ const Value t15020[] = {Value(1.0), glue({TX(922), low9_14854, TX(22)})}; invoke(t15019, NM(45), SITE(9819), t15020, uint32_t(2)); }); });
(void)({ const Value t15021 = g_14856; set(c2_14831->v, NM(27), t15021, SITE(9820)); t15021; });
(void)({ const Value t15022 = c2_14831->v; invoke(t15022, NM(182), SITE(9821), nullptr, uint32_t(0)); });
return undefined;
}
// put7 37655
Value f1007(Value l_14934, Box* c2_14862) { 
for (Walk t15260(l_14934); t15260.next();) { const Value t15261 = listOf(t15260.now()); Value p_14935 = element(t15261, 0.0); Value w_14936 = element(t15261, 1.0);
(void)f944(c2_14862->v, p_14935, w_14936);
}
return undefined;
}
// function 39572
Value w1070(const Call& c) { (void)c;   const Value a2_15422 = c.fn->held_()[0]; const Value H6_15421 = c.fn->held_()[1];  Value __15448 = c[0]; Value e_15449 = c[1]; 
return listed({listed({add(a2_15422, Value((num(add(e_15449, Value(1.0))) * 1.4))), Value(0.0)}), listed({add(a2_15422, Value((num(add(e_15449, Value(1.0))) * 1.4))), H6_15421})});
}
// function 40208
Value w1091(const Call& c) { (void)c;   const Value d_15577 = c.fn->held_()[0];  const Value t17233 = listOf(c[0]); Value V5_15581 = element(t17233, 0.0); Value x_15582 = element(t17233, 1.0); Value y_15583 = element(t17233, 2.0); 
return listed({({ const Value t17234 = V5_15581; ({ const Value t17235[] = {x_15582}; invoke(t17234, NM(114), SITE(11210), t17235, uint32_t(1)); }); }), ({ const Value t17236 = V5_15581; ({ const Value t17237[] = {add(y_15583, d_15577)}; invoke(t17236, NM(271), SITE(11211), t17237, uint32_t(1)); }); })});
}
// function 41187
Value w1159(const Call& c) { (void)c;   const Value near14_15930 = c.fn->held_()[0]; const Value i_15915 = c.fn->held_()[1];  Value X_15961 = c[0]; 
return add(f1151(X_15961, i_15915), Value(0.25));
}
// function 41274
Value w1184(const Call& c) { (void)c;   const Value K2_15970 = c.fn->held_()[0];  Value q2_16041 = c[0]; 
return ({ const Value t18131 = ({ const Value t18128 = ({ const Value t18126 = q2_16041; !truthy(t18126) ? t18126 : Value(less(element(q2_16041, 2.0), Value(4.4), 3)); }); !truthy(t18128) ? t18128 : ({ Value t18127 = get(K2_15970, NM(304), SITE(11806)); element(t18127, element(q2_16041, 0.0)); }); }); !truthy(t18131) ? t18131 : Value(!truthy(({ const Value t18129 = regex(TX(1014), ""); ({ const Value t18130[] = {element(q2_16041, 0.0)}; invoke(t18129, NM(231), SITE(11807), t18130, uint32_t(1)); }); }))); });
}
// function 42292
static Sleeper g1306(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_16411 = c[0]; 
Value a2_16412 = ({ const Value t19898 = S37_16411; ({ const Value t19899[] = {TX(1246), TX(13)}; invoke(t19898, NM(1091), SITE(12873), t19899, uint32_t(2)); }); }); Value b_16413 = ({ const Value t19900 = S37_16411; ({ const Value t19901[] = {({ const Value t19902 = S37_16411; ({ const Value t19903[] = {TX(1303), TX(1072), TX(1023)}; invoke(t19902, NM(1090), SITE(12874), t19903, uint32_t(3)); }); }), TX(13)}; invoke(t19900, NM(1091), SITE(12875), t19901, uint32_t(2)); }); });
(void)({ const Value t19904 = b_16413; const Value t19906 = get(t19904, NM(7), SITE(12876)); const double t19907 = (num(t19906) - 0.8); set(t19904, NM(7), Value(t19907), SITE(12877)); t19907; });
(void)(co_await Each{({ const Value t19908 = S37_16411; ({ const Value t19909[] = {({ const Value t19910 = a2_16412; ({ const Value t19911[] = {Value((num(get(S37_16411, NM(7), SITE(12878))) - 0.4)), get(S37_16411, NM(139), SITE(12879))}; invoke(t19910, NM(1089), SITE(12880), t19911, uint32_t(2)); }); }), ({ const Value t19912 = b_16413; ({ const Value t19913[] = {add(get(S37_16411, NM(7), SITE(12881)), Value(0.3)), get(S37_16411, NM(139), SITE(12882))}; invoke(t19912, NM(1089), SITE(12883), t19913, uint32_t(2)); }); })}; invoke(t19908, NM(300), SITE(12884), t19909, uint32_t(2)); }); })});
(void)({ const double t19914 = 1.0; set(a2_16412, NM(145), Value(t19914), SITE(12885)); t19914; });
(void)({ const double t19915 = 1.0; set(b_16413, NM(145), Value(t19915), SITE(12886)); t19915; });
(void)(co_await Each{({ const Value t19916 = S37_16411; ({ const Value t19917[] = {({ const Value t19918 = a2_16412; ({ const Value t19919[] = {TX(1042), Value(6.0)}; invoke(t19918, NM(1093), SITE(12887), t19919, uint32_t(2)); }); }), ({ const Value t19920 = b_16413; ({ const Value t19921[] = {TX(1141), Value(6.0)}; invoke(t19920, NM(1093), SITE(12888), t19921, uint32_t(2)); }); })}; invoke(t19916, NM(300), SITE(12889), t19917, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19922 = S37_16411; ({ const Value t19923[] = {({ const Value t19924 = b_16413; ({ const Value t19925[] = {TX(1374), Value(2.0)}; invoke(t19924, NM(1093), SITE(12890), t19925, uint32_t(2)); }); }), ({ const Value t19926 = a2_16412; ({ const Value t19927[] = {TX(1083), Value(2.0)}; invoke(t19926, NM(1093), SITE(12891), t19927, uint32_t(2)); }); })}; invoke(t19922, NM(300), SITE(12892), t19923, uint32_t(2)); }); })});
(void)({ const Value t19928 = S37_16411; ({ const Value t19929[] = {TX(1374), Value((-18.0)), b_16413}; invoke(t19928, NM(1075), SITE(12893), t19929, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19930 = S37_16411; ({ const Value t19931[] = {({ const Value t19932 = a2_16412; ({ const Value t19933[] = {Value(1.0)}; invoke(t19932, NM(590), SITE(12894), t19933, uint32_t(1)); }); }), ({ const Value t19934 = b_16413; ({ const Value t19935[] = {Value(1.0), made(SHAPE(269), {Value(true)})}; invoke(t19934, NM(590), SITE(12895), t19935, uint32_t(2)); }); })}; invoke(t19930, NM(300), SITE(12896), t19931, uint32_t(2)); }); })});
co_return undefined;
}
Value w1306(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1306(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 42463
Value w1339(const Call& c) { (void)c;   const Value S37_16471 = c.fn->held_()[0]; const Value s2_16472 = c.fn->held_()[1];  Value c2_16476 = c[0]; Value i_16477 = c[1]; 
return ({ const Value t20297 = c2_16476; ({ const Value t20298[] = {Value(({ Value t20299 = get(S37_16471, NM(7), SITE(13161)); (num(t20299) - ((num(s2_16472) * num(i_16477)) * 0.3)); })), get(c2_16476, NM(139), SITE(13162)), made(SHAPE(258), {Value(0.6)})}; invoke(t20297, NM(1089), SITE(13163), t20298, uint32_t(3)); }); });
}
// function 43268
Value w1454(const Call& c) { (void)c;   const Value o_16735 = c.fn->held_()[0];   
return get(o_16735, NM(1097), SITE(14365));
}
// function 43571
static Sleeper g1489(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16813 = c[0]; 
Value a2_16814 = ({ const Value t22683 = S37_16813; ({ const Value t22684[] = {TX(1069), TX(13)}; invoke(t22683, NM(1091), SITE(14766), t22684, uint32_t(2)); }); }); Value D10_16815 = ({ const Value t22685[] = {S37_16813}; call(G.door_1591, undefined, t22685, uint32_t(1)); });
(void)(co_await Each{({ const Value t22686 = a2_16814; ({ const Value t22687[] = {Value(16.0), made(SHAPE(316), {Value(false)})}; invoke(t22686, NM(388), SITE(14767), t22687, uint32_t(2)); }); })});
(void)({ const double t22688 = 1.0; set(a2_16814, NM(167), Value(t22688), SITE(14768)); t22688; });
(void)(co_await Each{({ const Value t22689 = a2_16814; ({ const Value t22690[] = {D10_16815, get(G.Z_1607, NM(142), SITE(14769)), made(SHAPE(269), {Value(true)})}; invoke(t22689, NM(1089), SITE(14770), t22690, uint32_t(3)); }); })});
(void)({ const Value t22691 = S37_16813; ({ const Value t22692[] = {TX(1496), Value((-20.0)), a2_16814}; invoke(t22691, NM(1075), SITE(14771), t22692, uint32_t(3)); }); });
Value b_16816 = ({ const Value t22693 = S37_16813; ({ const Value t22694[] = {TX(1267), TX(254)}; invoke(t22693, NM(1091), SITE(14772), t22694, uint32_t(2)); }); });
(void)({ const Value t22695 = TX(980); set(b_16816, NM(58), t22695, SITE(14773)); t22695; });
(void)({ const Value t22696 = S37_16813; ({ const Value t22697[] = {TX(1410), Value((-8.0)), b_16816}; invoke(t22696, NM(1075), SITE(14774), t22697, uint32_t(3)); }); });
{ Box* i_16817 = box(Value(0.0));
for (bool t22698 = false;; t22698 = true) { if (t22698) { i_16817 = box(i_16817->v); (i_16817->v = Value((num(i_16817->v) + 1.0)));
 } if (!less(i_16817->v, Value(3.0), 0)) break;
{
Value x_16818 = add(D10_16815, Value((truthy(double(i32(num(i_16817->v)) & i32(1.0))) ? (-5.0) : 5.0)));
(void)(co_await Each{({ const Value t22699 = S37_16813; ({ const Value t22700[] = {({ const Value t22701 = a2_16814; ({ const Value t22702[] = {x_16818, get(G.Z_1607, NM(142), SITE(14775)), made(SHAPE(269), {Value(true)})}; invoke(t22701, NM(1089), SITE(14776), t22702, uint32_t(3)); }); }), ({ const Value t22703 = Value(function(w1490, "", 0, {S37_16813, b_16816, x_16818, Value(reinterpret_cast<uint64_t>(i_16817), 0)}, 0)); call(t22703, undefined, nullptr, uint32_t(0)); })}; invoke(t22699, NM(300), SITE(14777), t22700, uint32_t(2)); }); })});
}
} }
if (truthy(({ const Value t22704 = S37_16813; ({ const Value t22705[] = {Value(0.5)}; invoke(t22704, NM(254), SITE(14778), t22705, uint32_t(1)); }); }))) {
{
(void)({ const Value t22706 = S37_16813; ({ const Value t22707[] = {TX(1325), Value((-12.0)), a2_16814}; invoke(t22706, NM(1075), SITE(14779), t22707, uint32_t(3)); }); });
(void)({ const double t22708 = 0.0; set(a2_16814, NM(167), Value(t22708), SITE(14780)); t22708; });
(void)({ const Value t22709 = S37_16813; ({ const Value t22710[] = {TX(1044), add(get(a2_16814, NM(7), SITE(14781)), Value(0.4)), get(G.Z_1607, NM(142), SITE(14782)), Value(60.0)}; invoke(t22709, NM(1102), SITE(14783), t22710, uint32_t(4)); }); });
(void)({ const Value t22711 = S37_16813; ({ const Value t22712[] = {TX(1044), add(get(a2_16814, NM(7), SITE(14784)), Value(0.7)), get(G.Z_1607, NM(142), SITE(14785)), Value(60.0)}; invoke(t22711, NM(1102), SITE(14786), t22712, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t22713 = a2_16814; ({ const Value t22714[] = {TX(1363), Value(1.6)}; invoke(t22713, NM(1093), SITE(14787), t22714, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22715 = S37_16813; ({ const Value t22716[] = {({ const Value t22717 = a2_16814; ({ const Value t22718[] = {TX(376), Value(3.0)}; invoke(t22717, NM(1093), SITE(14788), t22718, uint32_t(2)); }); }), ({ const Value t22719 = b_16816; ({ const Value t22720[] = {TX(1113), Value(3.0)}; invoke(t22719, NM(1093), SITE(14789), t22720, uint32_t(2)); }); })}; invoke(t22715, NM(300), SITE(14790), t22716, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22721 = a2_16814; ({ const Value t22722[] = {TX(1416), Value(3.0)}; invoke(t22721, NM(1093), SITE(14791), t22722, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22723 = b_16816; ({ const Value t22724[] = {TX(828), Value(1.6)}; invoke(t22723, NM(1093), SITE(14792), t22724, uint32_t(2)); }); })});
(void)({ const Value t22725 = S37_16813; ({ const Value t22726[] = {({ const Value t22727 = a2_16814; invoke(t22727, NM(485), SITE(14793), nullptr, uint32_t(0)); })}; invoke(t22725, NM(343), SITE(14794), t22726, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22728 = b_16816; invoke(t22728, NM(485), SITE(14795), nullptr, uint32_t(0)); })});
}
} else {
{
(void)(co_await Each{({ const Value t22729 = a2_16814; ({ const Value t22730[] = {Value(1.0), made(SHAPE(269), {Value(true)})}; invoke(t22729, NM(590), SITE(14796), t22730, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22731 = b_16816; ({ const Value t22732[] = {TX(1398), Value(3.0)}; invoke(t22731, NM(1093), SITE(14797), t22732, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22733 = b_16816; ({ const Value t22734[] = {TX(1283), Value(2.4)}; invoke(t22733, NM(1093), SITE(14798), t22734, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22735 = b_16816; invoke(t22735, NM(485), SITE(14799), nullptr, uint32_t(0)); })});
}
}
co_return undefined;
}
Value w1489(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1489(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 43673
Value w1494(const Call& c) { (void)c;     Value a2_16834 = c[0]; 
(void)({ const Value t22998 = TX(183); set(a2_16834, NM(58), t22998, SITE(14971)); t22998; });
(void)({ const Value t22999 = TX(743); set(a2_16834, NM(171), t22999, SITE(14972)); t22999; });
return undefined;
}
// function 44075
Value w1546(const Call& c) { (void)c;     Value q2_16932 = c[0]; 
return ({ const Value t23785 = q2_16932; ({ const Value t23786[] = {Value(1.0)}; invoke(t23785, NM(590), SITE(15547), t23786, uint32_t(1)); }); });
}
// function 45072
Value w1656(const Call& c) { (void)c;   const Value S37_17262 = c.fn->held_()[0];  Value a2_17269 = c[0]; Value k_17270 = c[1]; 
return ({ const Value t25819 = a2_17269; ({ const Value t25820[] = {({ const Value t25821 = S37_17262; ({ const Value t25822[] = {TX(1033), TX(828), TX(1113), TX(1285)}; invoke(t25821, NM(1090), SITE(16827), t25822, uint32_t(4)); }); }), ({ const Value t25823 = S37_17262; ({ const Value t25824[] = {Value(3.0), Value(6.0)}; invoke(t25823, NM(146), SITE(16828), t25824, uint32_t(2)); }); }), made(SHAPE(169), {(truthy(k_17270) ? ({ 0.0; undefined; }) : ({ const Value t25825 = S37_17262; ({ const Value t25826[] = {({ 0.0; undefined; }), TX(1567)}; invoke(t25825, NM(1090), SITE(16829), t25826, uint32_t(2)); }); }))})}; invoke(t25819, NM(1093), SITE(16830), t25820, uint32_t(3)); }); });
}
// wash 45458
static Sleeper g1695(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_17389 = c[0]; Value a2_17390 = c[1]; Value car3_17391 = c[2]; 
(void)(co_await Each{({ const Value t26549 = a2_17390; ({ const Value t26550[] = {TX(1042), ({ const Value t26551 = S37_17389; ({ const Value t26552[] = {Value(4.0), Value(9.0)}; invoke(t26551, NM(146), SITE(17312), t26552, uint32_t(2)); }); }), made(SHAPE(286), {TX(1057), Value(1.0)})}; invoke(t26549, NM(1093), SITE(17313), t26550, uint32_t(3)); }); })});
(void)({ const Value t26553 = S37_17389; ({ const Value t26554[] = {TX(1057), Value((-24.0)), a2_17390}; invoke(t26553, NM(1075), SITE(17314), t26554, uint32_t(3)); }); });
if (truthy(({ const Value t26555 = S37_17389; ({ const Value t26556[] = {Value(0.5)}; invoke(t26555, NM(254), SITE(17315), t26556, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t26557 = a2_17390; ({ const Value t26558[] = {TX(216), Value(3.0), made(SHAPE(169), {TX(1131)})}; invoke(t26557, NM(1093), SITE(17316), t26558, uint32_t(3)); }); })});
}
if (truthy(({ const Value t26559 = S37_17389; ({ const Value t26560[] = {Value(0.3)}; invoke(t26559, NM(254), SITE(17317), t26560, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t26561 = a2_17390; ({ const Value t26562[] = {TX(1113), Value(2.0)}; invoke(t26561, NM(1093), SITE(17318), t26562, uint32_t(2)); }); })});
}
co_return undefined;
}
Value w1695(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1695(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 46724
static Sleeper g1714(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_17480 = c[0]; 
Value l_17481 = ({ const Value t27112[] = {S37_17480, listed({TX(1303), TX(1072)}), Value(3.0)}; call(G.group5_1620, undefined, t27112, uint32_t(3)); }); Value m3_17482 = ({ const Value t27113 = S37_17480; ({ const Value t27114[] = {TX(1246), TX(13)}; invoke(t27113, NM(1091), SITE(17665), t27114, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t27115 = S37_17480; ({ Arr* t27116 = array(2); t27116->push(({ const Value t27117 = m3_17482; ({ const Value t27118[] = {Value((num(get(S37_17480, NM(7), SITE(17666))) - 3.2)), get(S37_17480, NM(139), SITE(17667)), G.slow3_1619}; invoke(t27117, NM(1089), SITE(17668), t27118, uint32_t(3)); }); })); spread(t27116, ({ const Value t27119 = l_17481; ({ const Value t27120[] = {Value(function(w1715, "", 2, {S37_17480}, 2))}; invoke(t27119, NM(16), SITE(17669), t27120, uint32_t(1)); }); })); const Value t27116r = invoke(t27115, NM(300), SITE(17670), t27116->a, uint32_t(t27116->n)); keep(t27116); t27116r; }); })});
(void)({ const double t27121 = 1.0; set(m3_17482, NM(145), Value(t27121), SITE(17671)); t27121; });
Value far8_17483 = ({ const Value t27122 = l_17481; ({ const Value t27123[] = {Value(function(w1716, "", 2, {S37_17480}, 2))}; invoke(t27122, NM(16), SITE(17672), t27123, uint32_t(1)); }); });
for (Walk t27124(far8_17483); t27124.next();) { const Value t27125 = listOf(t27124.now()); Value a2_17489 = element(t27125, 0.0); Value x_17490 = element(t27125, 1.0);
{
(void)(co_await Each{({ const Value t27126[] = {S37_17480, a2_17489, x_17490, Value(0.5)}; call(G.bound_7145, undefined, t27126, uint32_t(4)); })});
(void)({ const double t27127 = (-1.0); set(a2_17489, NM(145), Value(t27127), SITE(17673)); t27127; });
(void)(co_await Each{({ const Value t27128 = a2_17489; ({ const Value t27129[] = {TX(1140), Value(1.4)}; invoke(t27128, NM(1093), SITE(17674), t27129, uint32_t(2)); }); })});
}
}
(void)(co_await Each{({ const Value t27130 = m3_17482; ({ const Value t27131[] = {TX(1332), Value(2.0)}; invoke(t27130, NM(1093), SITE(17675), t27131, uint32_t(2)); }); })});
const Value t27134 = listOf(element(({ const Value t27132 = far8_17483; ({ const Value t27133[] = {Value(function(w1717, "", 2, {}, 2))}; invoke(t27132, NM(68), SITE(17676), t27133, uint32_t(1)); }); }), 0.0)); Value w_17484 = element(t27134, 0.0);
(void)(co_await Each{({ const Value t27135 = S37_17480; ({ const Value t27136[] = {({ const Value t27137 = w_17484; ({ const Value t27138[] = {TX(376), Value(2.4)}; invoke(t27137, NM(1093), SITE(17677), t27138, uint32_t(2)); }); }), ({ const Value t27139 = m3_17482; ({ const Value t27140[] = {TX(1165), Value(2.0)}; invoke(t27139, NM(1093), SITE(17678), t27140, uint32_t(2)); }); })}; invoke(t27135, NM(300), SITE(17679), t27136, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27141 = S37_17480; ({ Arr* t27142 = array(2); t27142->push(({ const Value t27143 = m3_17482; ({ const Value t27144[] = {Value(1.0), G.slow3_1619}; invoke(t27143, NM(590), SITE(17680), t27144, uint32_t(2)); }); })); spread(t27142, ({ const Value t27145 = l_17481; ({ const Value t27146[] = {Value(function(w1718, "", 1, {}, 2))}; invoke(t27145, NM(16), SITE(17681), t27146, uint32_t(1)); }); })); const Value t27142r = invoke(t27141, NM(300), SITE(17682), t27142->a, uint32_t(t27142->n)); keep(t27142); t27142r; }); })});
co_return undefined;
}
Value w1714(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1714(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 46933
Value w1745(const Call& c) { (void)c;   const Value S37_17552 = c.fn->held_()[0];  Value a2_17556 = c[0]; Value i_17557 = c[1]; 
return ({ const Value t27638 = a2_17556; ({ const Value t27639[] = {add(Value((num(get(S37_17552, NM(7), SITE(18023))) - 2.2)), i_17557), get(S37_17552, NM(139), SITE(18024))}; invoke(t27638, NM(1089), SITE(18025), t27639, uint32_t(2)); }); });
}
// function 46998
Value w1762(const Call& c) { (void)c;   const Value S37_17586 = c.fn->held_()[0];  Value a2_17594 = c[0]; 
return ({ const Value t27789 = a2_17594; ({ const Value t27790[] = {({ const Value t27791 = S37_17586; ({ const Value t27792[] = {TX(1037), TX(1083), TX(1082)}; invoke(t27791, NM(1090), SITE(18119), t27792, uint32_t(3)); }); }), Value(2.6)}; invoke(t27789, NM(1093), SITE(18120), t27790, uint32_t(2)); }); });
}
// ahead 47212
Value w1790(const Call& c) { Globals& G = *now_; (void)c;     Value L5_17710 = c[0]; Value a2_17711 = c[1]; Value X_17712 = c[2]; Value Z6_17713 = c[3]; Value step5_17714 = c[4]; Value t28036 = c[5]; if (t28036.undef()) t28036 = Value(object()); const Value t28037 = t28036; needObject(t28037); Value t28038 = get(t28037, NM(370), SITE(18298)); if (t28038.undef()) t28038 = Value(1.0); Value thin3_17715 = t28038; Value t28039 = get(t28037, NM(1034), SITE(18299)); if (t28039.undef()) t28039 = Value(false); Value door4_17716 = t28039; Value t28040 = get(t28037, NM(1151), SITE(18300)); if (t28040.undef()) t28040 = Value(false); Value ghost2_17717 = t28040; 
double dx_17718 = (num(X_17712) - num(get(a2_17711, NM(7), SITE(18301)))); double dz_17719 = (num(Z6_17713) - num(get(a2_17711, NM(139), SITE(18302)))); Value D10_17720 = ({ const Value t28042 = ({ const Value t28041[] = {Value(dx_17718), Value(dz_17719)}; call(G.hypot4_1629, undefined, t28041, uint32_t(2)); }); truthy(t28042) ? t28042 : Value(0.000001); }); double ux_17721 = (dx_17718 / num(D10_17720)); double uz_17722 = (dz_17719 / num(D10_17720)); const Value t28044 = listOf(({ const Value t28043 = f1774(a2_17711); truthy(t28043) ? t28043 : listed({Value(0.2), Value(0.15)}); })); Value w_17723 = element(t28044, 0.0); Value d_17724 = element(t28044, 1.0); Value near14_17725 = Value(array()); bool rest5_17726 = equal(({ Value t28046; t28046 = ({ const Value t28047 = get(L5_17710, NM(1098), SITE(18303)); if (t28047.none()) goto L28045; get(t28047, NM(57), SITE(18304)); }); L28045: t28046; }), TX(42));
if (!truthy(ghost2_17717)) {
for (Walk t28048(f1786(L5_17710)); t28048.next();) { Value b_17736 = t28048.now();
{
Value o_17737 = get(b_17736, NM(126), SITE(18305));
if (truthy(({ const bool t28052 = equal(o_17737, a2_17711); t28052 ? Value(t28052) : ({ const Value t28051 = ({ const Value t28050 = get(o_17737, NM(1125), SITE(18306)); !truthy(t28050) ? t28050 : Value(({ Value t28049 = get(o_17737, NM(1125), SITE(18307)); equal(t28049, get(a2_17711, NM(1125), SITE(18308))); })); }); !truthy(t28051) ? t28051 : Value(!truthy(get(a2_17711, NM(1094), SITE(18309)))); }); }))) {
continue;
}
Value mine6_17738 = ({ const Value t28053[] = {a2_17711, o_17737}; call(G.own4_1638, undefined, t28053, uint32_t(2)); });
if (truthy(({ const Value t28065 = ({ const Value t28062 = ({ const Value t28060 = ({ const Value t28058 = ({ const Value t28054 = mine6_17738; !truthy(t28054) ? t28054 : get(o_17737, NM(1105), SITE(18310)); }); !truthy(t28058) ? t28058 : ({ const Value t28057 = ({ const Value t28055 = G.WHEELS2_1634; ({ const Value t28056[] = {get(o_17737, NM(1105), SITE(18311))}; invoke(t28055, NM(58), SITE(18312), t28056, uint32_t(1)); }); }); truthy(t28057) ? t28057 : get(o_17737, NM(1139), SITE(18313)); }); }); truthy(t28060) ? t28060 : Value((({ Value t28059 = get(o_17737, NM(7), SITE(18314)); (num(t28059) - num(get(a2_17711, NM(7), SITE(18315)))); }) > 3.0)); }); truthy(t28062) ? t28062 : Value((({ Value t28061 = get(a2_17711, NM(7), SITE(18316)); (num(t28061) - num(get(o_17737, NM(7), SITE(18317)))); }) > 3.0)); }); truthy(t28065) ? t28065 : Value(less(({ const Value t28063[] = {Value(({ Value t28064 = get(o_17737, NM(139), SITE(18318)); (num(t28064) - num(get(a2_17711, NM(139), SITE(18319)))); }))}; call(G.abs6_1626, undefined, t28063, uint32_t(1)); }), Value(2.2), 1)); }))) {
continue;
}
double W9_17739 = (num(({ Value t28066 = add(w_17723, get(b_17736, NM(4), SITE(18320))); add(t28066, Value((truthy(mine6_17738) ? 0.02 : G.AIR5_1637))); })) * num(thin3_17715)); double G21_17740 = (num(({ Value t28067 = add(d_17724, get(b_17736, NM(248), SITE(18321))); add(t28067, Value((truthy(mine6_17738) ? 0.03 : G.AIR5_1637))); })) * num(thin3_17715));
if (truthy(({ const Value t28068 = mine6_17738; !truthy(t28068) ? t28068 : Value(!truthy(get(o_17737, NM(1105), SITE(18322)))); }))) {
{
(void)(W9_17739 = (W9_17739 * 0.86));
(void)(G21_17740 = (G21_17740 * 0.86));
}
}
Value goal_17741 = ({ const Value t28069[] = {X_17712, Z6_17713, b_17736, get(o_17737, NM(7), SITE(18323)), get(o_17737, NM(139), SITE(18324)), Value(W9_17739), Value(G21_17740)}; call(G.deep_1639, undefined, t28069, uint32_t(7)); });
if (less(goal_17741, Value(1.05), 0)) {
{
double k_17744 = std::sqrt((num(goal_17741) / 1.08));
if ((k_17744 < 0.25)) {
continue;
}
(void)(W9_17739 = (W9_17739 * k_17744));
(void)(G21_17740 = (G21_17740 * k_17744));
}
}
Value now4_17742 = ({ const Value t28070[] = {get(a2_17711, NM(7), SITE(18325)), get(a2_17711, NM(139), SITE(18326)), b_17736, get(o_17737, NM(7), SITE(18327)), get(o_17737, NM(139), SITE(18328)), Value(W9_17739), Value(G21_17740)}; call(G.deep_1639, undefined, t28070, uint32_t(7)); });
Value v2_17743 = (truthy(({ const bool t28072 = ({ Value t28071 = get(o_17737, NM(142), SITE(18330)); equal(t28071, ({ 0.0; undefined; })); }); t28072 ? Value(t28072) : get(o_17737, NM(1105), SITE(18331)); })) ? null : get(o_17737, NM(1152), SITE(18329)));
(void)({ const Value t28073 = near14_17725; ({ const Value t28074[] = {listed({get(o_17737, NM(7), SITE(18332)), get(o_17737, NM(139), SITE(18333)), Value(W9_17739), Value(G21_17740), now4_17742, v2_17743})}; invoke(t28073, NM(2), SITE(18334), t28074, uint32_t(1)); }); });
}
}
}
for (Walk t28075(({ const Value t28076 = L5_17710; invoke(t28076, NM(1149), SITE(18335), nullptr, uint32_t(0)); })); t28075.next();) { Value s2_17745 = t28075.now();
{
if ((({ Value t28079 = ({ const Value t28077[] = {Value(({ Value t28078 = get(s2_17745, NM(7), SITE(18336)); (num(t28078) - num(get(a2_17711, NM(7), SITE(18337)))); }))}; call(G.abs6_1626, undefined, t28077, uint32_t(1)); }); less(t28079, add(Value(3.0), get(s2_17745, NM(4), SITE(18338))), 1); }) || ({ Value t28082 = ({ const Value t28080[] = {Value(({ Value t28081 = get(s2_17745, NM(139), SITE(18339)); (num(t28081) - num(get(a2_17711, NM(139), SITE(18340)))); }))}; call(G.abs6_1626, undefined, t28080, uint32_t(1)); }); less(t28082, add(Value(2.5), get(s2_17745, NM(248), SITE(18341))), 1); }))) {
continue;
}
Value W9_17746 = ({ Value t28083 = get(s2_17745, NM(4), SITE(18342)); add(t28083, Value(((num(w_17723) * 0.85) * num(thin3_17715)))); }); Value G21_17747 = ({ Value t28084 = get(s2_17745, NM(248), SITE(18343)); add(t28084, Value(((num(d_17724) * 0.85) * num(thin3_17715)))); });
if (truthy(({ const bool t28085 = equal(get(s2_17745, NM(65), SITE(18344)), TX(1010)); t28085 ? Value(t28085) : door4_17716; }))) {
{
if (truthy(door4_17716)) {
continue;
}
}
}
if ((less(({ const Value t28086[] = {Value((num(X_17712) - num(get(s2_17745, NM(7), SITE(18345)))))}; call(G.abs6_1626, undefined, t28086, uint32_t(1)); }), W9_17746, 0) && less(({ const Value t28087[] = {Value((num(Z6_17713) - num(get(s2_17745, NM(139), SITE(18346)))))}; call(G.abs6_1626, undefined, t28087, uint32_t(1)); }), G21_17747, 0))) {
{
if (!equal(get(s2_17745, NM(65), SITE(18347)), TX(1010))) {
continue;
}
}
}
(void)({ const Value t28088 = near14_17725; ({ const Value t28089[] = {listed({get(s2_17745, NM(7), SITE(18348)), get(s2_17745, NM(139), SITE(18349)), W9_17746, G21_17747, Value(0.0), null, Value(((less(({ const Value t28090[] = {Value(({ Value t28091 = get(a2_17711, NM(7), SITE(18350)); (num(t28091) - num(get(s2_17745, NM(7), SITE(18351)))); }))}; call(G.abs6_1626, undefined, t28090, uint32_t(1)); }), W9_17746, 0) && less(({ const Value t28092[] = {Value(({ Value t28093 = get(a2_17711, NM(139), SITE(18352)); (num(t28093) - num(get(s2_17745, NM(139), SITE(18353)))); }))}; call(G.abs6_1626, undefined, t28092, uint32_t(1)); }), G21_17747, 0)) ? 2.0 : 1.0))})}; invoke(t28088, NM(2), SITE(18354), t28089, uint32_t(1)); }); });
}
}
if (!truthy(lengthOf(near14_17725, SITE(18355)))) {
{
(void)({ const double t28094 = 0.0; set(a2_17711, NM(115), Value(t28094), SITE(18356)); t28094; });
return listed({Value(ux_17721), Value(uz_17722), Value(0.0)});
}
}

Value v_17728 = ({ const Value t28095 = get(step5_17714, NM(188), SITE(18357)); truthy(t28095) ? t28095 : Value(1.2); }); double lo_17729 = (rest5_17726 ? 9.6 : 9.7); Value hi_17730 = ({ const Value t28096[] = {Value((rest5_17726 ? 28.0 : 24.32)), get(a2_17711, NM(139), SITE(18358)), Z6_17713}; call(G.max7_1628, undefined, t28096, uint32_t(3)); }); Value last4_17731 = ({ const Value t28097 = get(a2_17711, NM(115), SITE(18359)); truthy(t28097) ? t28097 : Value(0.0); }); Value order3_17732 = (truthy(last4_17731) ? ({ Arr* t28098 = array(3); t28098->push(Value(0.0)); spread(t28098, ({ const Value t28099 = G.TRY_1642; ({ const Value t28100[] = {Value(function(w1792, "", 1, {last4_17731}, 2))}; invoke(t28099, NM(53), SITE(18360), t28100, uint32_t(1)); }); })); spread(t28098, ({ const Value t28101 = G.TRY_1642; ({ const Value t28102[] = {Value(function(w1793, "", 1, {last4_17731}, 2))}; invoke(t28101, NM(53), SITE(18361), t28102, uint32_t(1)); }); })); Value{t28098}; }) : G.TRY_1642);
Value R5_17734 = ({ const bool t28106 = (!rest5_17726 && !truthy(door4_17716)); !t28106 ? Value(t28106) : ({ Value t28104; t28104 = ({ const Value t28105 = get(L5_17710, NM(1098), SITE(18362)); if (t28105.none()) goto L28103; get(t28105, NM(430), SITE(18363)); }); L28103: t28104; }); });
for (Walk t28107(order3_17732); t28107.next();) { Value q2_17763 = t28107.now();
{
Value c2_17764 = ({ const Value t28108[] = {q2_17763}; call(G.cos7_1631, undefined, t28108, uint32_t(1)); }); double s2_17765 = (-num(({ const Value t28109[] = {q2_17763}; call(G.sin7_1630, undefined, t28109, uint32_t(1)); }))); double vx_17766 = ((ux_17721 * num(c2_17764)) - (uz_17722 * s2_17765)); double vz_17767 = ((ux_17721 * s2_17765) + (uz_17722 * num(c2_17764)));
bool ok2_17768 = true;
for (Walk t28110(G.FAR4_1643); t28110.next();) { Value f3_17769 = t28110.now();
{
Value r_17770 = ({ const Value t28111[] = {f3_17769, D10_17720}; call(G.min7_1627, undefined, t28111, uint32_t(2)); });
if (truthy(({ const Value t28112 = q2_17763; !truthy(t28112) ? t28112 : Value(less(f3_17769, Value(0.8), 1)); }))) {
break;
}
Value px3_17771 = ({ Value t28113 = get(a2_17711, NM(7), SITE(18364)); add(t28113, Value((vx_17766 * num(r_17770)))); }); Value pz_17772 = ({ Value t28114 = get(a2_17711, NM(139), SITE(18365)); add(t28114, Value((vz_17767 * num(r_17770)))); });
if (truthy(({ const Value t28117 = ({ const Value t28116 = f1795(px3_17771, pz_17772, R5_17734, L5_17710); !truthy(t28116) ? t28116 : Value(!truthy(({ Value t28115 = get(a2_17711, NM(7), SITE(18366)); f1795(t28115, get(a2_17711, NM(139), SITE(18367)), R5_17734, L5_17710); }))); }); !truthy(t28117) ? t28117 : Value(!truthy(f1795(X_17712, Z6_17713, R5_17734, L5_17710))); }))) {
{
(void)(ok2_17768 = false);
break;
}
}
if ((((less(pz_17772, Value(lo_17729), 0) && less(pz_17772, get(a2_17711, NM(139), SITE(18368)), 0)) || (less(pz_17772, hi_17730, 1) && less(pz_17772, get(a2_17711, NM(139), SITE(18369)), 1))) || !f1791(px3_17771, pz_17772, (num(r_17770) / num(v_17728)), near14_17725, a2_17711))) {
{
(void)(ok2_17768 = false);
break;
}
}
if (truthy(({ const Value t28121 = ({ const Value t28120 = ({ const bool t28118 = !truthy(q2_17763); !t28118 ? Value(t28118) : f1794(px3_17771, pz_17772, L5_17710, w_17723, d_17724); }); !truthy(t28120) ? t28120 : Value(!truthy(({ Value t28119 = get(a2_17711, NM(7), SITE(18370)); f1794(t28119, get(a2_17711, NM(139), SITE(18371)), L5_17710, w_17723, d_17724); }))); }); !truthy(t28121) ? t28121 : Value(!truthy(f1794(X_17712, Z6_17713, L5_17710, w_17723, d_17724))); }))) {
{
(void)(ok2_17768 = false);
break;
}
}
if (truthy(({ const Value t28131 = q2_17763; !truthy(t28131) ? t28131 : ({ const Value t28130 = ({ const Value t28126 = ({ const Value t28122 = L5_17710; ({ const Value t28123[] = {px3_17771, pz_17772, get(a2_17711, NM(7), SITE(18372)), get(a2_17711, NM(139), SITE(18373))}; invoke(t28122, NM(1109), SITE(18374), t28123, uint32_t(4)); }); }); truthy(t28126) ? t28126 : ({ const Value t28124 = L5_17710; ({ const Value t28125[] = {px3_17771, pz_17772}; invoke(t28124, NM(1150), SITE(18375), t28125, uint32_t(2)); }); }); }); truthy(t28130) ? t28130 : ({ const Value t28129 = ({ const Value t28127[] = {L5_17710, px3_17771, pz_17772}; call(G.ours_1641, undefined, t28127, uint32_t(3)); }); !truthy(t28129) ? t28129 : Value(!truthy(({ const Value t28128[] = {L5_17710, get(a2_17711, NM(7), SITE(18376)), get(a2_17711, NM(139), SITE(18377))}; call(G.ours_1641, undefined, t28128, uint32_t(3)); }))); }); }); }))) {
{
(void)(ok2_17768 = false);
break;
}
}
if (equal(r_17770, D10_17720)) {
break;
}
}
}
if (ok2_17768) {
{
(void)({ const Value t28135 = (truthy(q2_17763) ? Value(Jsign(num(q2_17763))) : (truthy(({ const Value t28134 = last4_17731; !truthy(t28134) ? t28134 : ({ const Value t28132 = near14_17725; ({ const Value t28133[] = {Value(function(w1796, "", 1, {a2_17711}, 2))}; invoke(t28132, NM(56), SITE(18378), t28133, uint32_t(1)); }); }); })) ? last4_17731 : Value(0.0))); set(a2_17711, NM(115), t28135, SITE(18379)); t28135; });
return listed({Value(vx_17766), Value(vz_17767), q2_17763});
}
}
}
}
return null;
}
// X 48977
Value f1807(double i_17829, Value g_17812, Value q2_17822) { Globals& G = *now_; 
return ({ Value t28435 = get(g_17812, NM(114), SITE(18676)); add(t28435, Value((truthy(get(q2_17822, NM(494), SITE(18679))) ? (({ double t28434 = (num(({ const Value t28433[] = {get(g_17812, NM(50), SITE(18677)), Value(i_17829)}; call(G.hash_264, undefined, t28433, uint32_t(2)); })) - 0.5); (t28434 * num(get(q2_17822, NM(494), SITE(18678)))); }) * 2.0) : 0.0))); });
}
// function 49852
Value w1823(const Call& c) { (void)c;   const Value C7_17860 = c.fn->held_()[0]; const Value c2_17851 = c.fn->held_()[1]; const Value q2_17857 = c.fn->held_()[2]; const Value o_17856 = c.fn->held_()[3];   
(void)({ const Value t28683 = get(C7_17860, NM(305), SITE(18901)); set(c2_17851, NM(179), t28683, SITE(18902)); t28683; });
(void)f1814((truthy(get(q2_17857, NM(370), SITE(18903))) ? 0.05 : 0.12), q2_17857, o_17856, c2_17851);
return undefined;
}
// function 57266
Value w1951(const Call& c) { Globals& G = *now_; (void)c;   const double base11_19442 = num(c.fn->held_()[0]); const double mid5_19414 = num(c.fn->held_()[1]); const Value dip2_19413 = c.fn->held_()[2]; const Value sd_19411 = c.fn->held_()[3]; Box* e_19441 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value m3_19401 = c.fn->held_()[5];  Value p_19444 = c[0]; 
return Value(({ Value t31794 = element(p_19444, 1.0); (num(t31794) - (({ double t31793 = (base11_19442 + ((num(element(p_19444, 3.0)) - mid5_19414) * num(dip2_19413))); (t31793 + (0.5 * num(({ const Value t31791[] = {sd_19411, Value(995.0), Value(({ double t31792 = (num(element(p_19444, 3.0)) / 14.0); (t31792 + (num(e_19441->v) * 0.3)); }))}; call(G.noise_265, undefined, t31791, uint32_t(3)); })))); }) * num(m3_19401))); }));
}
// function 57311
Value w1960(const Call& c) { (void)c;   const double w_19486 = num(c.fn->held_()[0]); const Value c2_19390 = c.fn->held_()[1]; const Value PX_19394 = c.fn->held_()[2]; const Value z_19400 = c.fn->held_()[3]; const Value m3_19401 = c.fn->held_()[4]; const Value PY_19395 = c.fn->held_()[5]; const Value world_19396 = c.fn->held_()[6];  const Value t31821 = listOf(c[0]); Value x_19490 = element(t31821, 0.0); Value v_19491 = element(t31821, 1.0); Value e_19492 = c[1]; 
Value g_19493 = f1953(Value((num(x_19490) - ((w_19486 * num(e_19492)) / 4.0))), v_19491, PX_19394, z_19400, m3_19401, PY_19395, world_19396);
(void)({ const Value t31822 = c2_19390; const Value t31823 = element(t31822, (truthy(e_19492) ? TX(116) : TX(117))); ({ const Value t31824[] = {element(g_19493, 0.0), element(g_19493, 1.0)}; call(t31823, t31822, t31824, uint32_t(2)); }); });
return undefined;
}
// function 57369
Value w1964(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_19411 = c.fn->held_()[0]; const Value m3_19401 = c.fn->held_()[1]; const Value lit8_19528 = c.fn->held_()[2]; const Value dip2_19413 = c.fn->held_()[3]; const Value c2_19390 = c.fn->held_()[4]; const Value PX_19394 = c.fn->held_()[5]; const Value z_19400 = c.fn->held_()[6]; const Value PY_19395 = c.fn->held_()[7]; const Value world_19396 = c.fn->held_()[8];  Value X_19529 = c[0]; Value t_19530 = c[1]; Value i_19531 = c[2]; 
Value u_19532 = ({ const Value t31843[] = {sd_19411, Value(1022.0), i_19531}; call(G.hash_264, undefined, t31843, uint32_t(3)); }); Value g_19533 = ({ const Value t31844[] = {sd_19411, Value(1023.0), i_19531}; call(G.hash_264, undefined, t31844, uint32_t(3)); }); double l_19534 = (0.7 + (1.9 * num(g_19533))); const Value t31845 = listOf(f1962(X_19529, Value((num(t_19530) * (0.25 + (0.65 * num(u_19532))))), PX_19394, z_19400, m3_19401, PY_19395, world_19396)); Value x_19535 = element(t31845, 0.0); Value y_19536 = element(t31845, 1.0); double wd_19537 = ({ double t31846 = ((0.05 + (0.16 * num(u_19532))) * num(m3_19401)); (t31846 * (truthy(lit8_19528) ? (-0.8) : 1.0)); }); double lean5_19538 = ((({ double t31847 = (-num(dip2_19413)); (t31847 + ((num(g_19533) - 0.5) * 0.35)); }) * l_19534) * num(m3_19401));
(void)({ const Value t31848 = c2_19390; ({ const Value t31849[] = {x_19535, y_19536}; invoke(t31848, NM(187), SITE(20744), t31849, uint32_t(2)); }); });
(void)({ const Value t31850 = c2_19390; ({ const Value t31851[] = {add(add(x_19535, Value(wd_19537)), Value((lean5_19538 * 0.4))), add(y_19536, Value(((l_19534 * 0.42) * num(m3_19401))))}; invoke(t31850, NM(186), SITE(20745), t31851, uint32_t(2)); }); });
(void)({ const Value t31852 = c2_19390; ({ const Value t31853[] = {add(x_19535, Value(lean5_19538)), add(y_19536, Value((l_19534 * num(m3_19401))))}; invoke(t31852, NM(186), SITE(20746), t31853, uint32_t(2)); }); });
(void)({ const Value t31854 = c2_19390; ({ const Value t31855[] = {add(x_19535, Value((lean5_19538 * 0.4))), add(y_19536, Value(((l_19534 * 0.45) * num(m3_19401))))}; invoke(t31854, NM(186), SITE(20747), t31855, uint32_t(2)); }); });
(void)({ const Value t31856 = c2_19390; invoke(t31856, NM(185), SITE(20748), nullptr, uint32_t(0)); });
return undefined;
}
// function 57556
Value w1981(const Call& c) { (void)c;   const Value c2_19621 = c.fn->held_()[0];  Value p_19716 = c[0]; Value x_19717 = c[1]; Value y_19718 = c[2]; Value k_19719 = c[3]; 
if (equal(get(p_19716, NM(164), SITE(20869)), TX(1852))) {
(void)f1980(p_19716, x_19717, y_19718, k_19719, ((-0.08) * num(k_19719)), 1.06, c2_19621);
}
return undefined;
}
// crane 61615
Value f2158(Value K2_21023, Value X_21024, double d_21025) { Globals& G = *now_; 
Value c2_21026 = listed({Value(92.0), Value(112.0), Value(124.0)}); Value c22_21027 = ({ const Value t34302[] = {c2_21026, Value(0.84)}; call(G.dim_2106, undefined, t34302, uint32_t(2)); });
for (Walk t34303(listed({Value(0.0), Value(16.0)})); t34303.next();) { Value e_21028 = t34303.now();
{
(void)({ const Value t34304 = K2_21023; ({ const Value t34305[] = {add(X_21024, e_21028), add(add(X_21024, e_21028), Value(1.2)), Value(d_21025), Value((d_21025 + 1.2)), Value(0.0), Value(30.0), c2_21026}; invoke(t34304, NM(113), SITE(22120), t34305, uint32_t(7)); }); });
(void)({ const Value t34306 = K2_21023; ({ const Value t34307[] = {add(X_21024, e_21028), add(add(X_21024, e_21028), Value(1.2)), Value((d_21025 + 16.0)), Value((d_21025 + 17.2)), Value(0.0), Value(30.0), c22_21027}; invoke(t34306, NM(113), SITE(22121), t34307, uint32_t(7)); }); });
(void)({ const Value t34308 = K2_21023; ({ const Value t34309[] = {Value((num(add(X_21024, e_21028)) - 0.4)), add(add(X_21024, e_21028), Value(1.6)), Value((d_21025 - 0.6)), Value((d_21025 + 1.8)), Value(0.0), Value(1.1), get(G.C2_2107, NM(224), SITE(22122))}; invoke(t34308, NM(113), SITE(22123), t34309, uint32_t(7)); }); });
}
}
(void)({ const Value t34310 = K2_21023; ({ const Value t34311[] = {X_21024, add(X_21024, Value(17.2)), Value(10.0), Value(11.4), Value(d_21025), c2_21026}; invoke(t34310, NM(367), SITE(22124), t34311, uint32_t(6)); }); });
(void)({ const Value t34312 = K2_21023; ({ const Value t34313[] = {X_21024, add(X_21024, Value(17.2)), Value(28.6), Value(30.4), Value(d_21025), c2_21026}; invoke(t34312, NM(367), SITE(22125), t34313, uint32_t(6)); }); });
(void)({ const Value t34314 = K2_21023; ({ const Value t34315[] = {add(X_21024, Value(1.2)), Value(11.4), Value((d_21025 + 0.1)), add(X_21024, Value(16.0)), Value(28.0), Value((d_21025 + 0.1)), Value(0.5), c22_21027}; invoke(t34314, NM(778), SITE(22126), t34315, uint32_t(8)); }); });
(void)({ const Value t34316 = K2_21023; ({ const Value t34317[] = {add(X_21024, Value(6.6)), add(X_21024, Value(8.0)), Value((d_21025 - 6.0)), Value((d_21025 + 34.0)), Value(30.4), Value(32.0), c2_21026}; invoke(t34316, NM(113), SITE(22127), t34317, uint32_t(7)); }); });
(void)({ const Value t34318 = K2_21023; ({ const Value t34319[] = {add(X_21024, Value(9.2)), add(X_21024, Value(10.6)), Value((d_21025 - 6.0)), Value((d_21025 + 34.0)), Value(30.4), Value(32.0), c2_21026}; invoke(t34318, NM(113), SITE(22128), t34319, uint32_t(7)); }); });
(void)({ const Value t34320 = K2_21023; ({ const Value t34321[] = {add(X_21024, Value(7.0)), Value(32.0), Value(d_21025), add(X_21024, Value(8.4)), Value(42.0), Value((d_21025 + 8.0)), Value(0.5), c22_21027}; invoke(t34320, NM(778), SITE(22129), t34321, uint32_t(8)); }); });
(void)({ const Value t34322 = K2_21023; ({ const Value t34323[] = {add(X_21024, Value(6.8)), add(X_21024, Value(10.4)), Value((d_21025 + 2.0)), Value((d_21025 + 6.0)), Value(27.0), Value(29.4), get(G.C2_2107, NM(358), SITE(22130))}; invoke(t34322, NM(113), SITE(22131), t34323, uint32_t(7)); }); });
(void)({ const Value t34324 = K2_21023; ({ const Value t34325[] = {add(X_21024, Value(7.2)), add(X_21024, Value(10.0)), Value(27.6), Value(28.8), Value((d_21025 + 1.96)), get(G.C2_2107, NM(296), SITE(22132))}; invoke(t34324, NM(367), SITE(22133), t34325, uint32_t(6)); }); });
(void)({ const Value t34326 = K2_21023; ({ const Value t34327[] = {add(X_21024, Value(8.0)), add(X_21024, Value(8.4)), Value(41.6), Value(42.0), Value((d_21025 + 8.0)), listed({Value(226.0), Value(70.0), Value(50.0)}), Value(2.0)}; invoke(t34326, NM(367), SITE(22134), t34327, uint32_t(7)); }); });
{ double i_21029 = 0.0;
for (; (i_21029 < 3.0); (i_21029 = (i_21029 + 1.0))) {
(void)({ const Value t34329 = K2_21023; ({ const Value t34330[] = {add(X_21024, Value(2.4)), Value((d_21025 + 3.0)), Value((i_21029 * 2.6)), ({ const Value t34331 = K2_21023; ({ const Value t34332[] = {G.BOXES2_2109}; invoke(t34331, NM(1090), SITE(22135), t34332, uint32_t(1)); }); })}; invoke(t34329, NM(1427), SITE(22136), t34330, uint32_t(4)); }); });
} }
return undefined;
}
// edge8 63445
Value f2260(double dir_22063, Value own__22058, Box* s2_21684, double wide4_22057) { 
double q2_22064 = 0.0;
{ double i_22067 = 1.0;
for (; (i_22067 <= 8.0); (i_22067 = (i_22067 + 1.0))) {
if (({ Value t36849 = ({ const Value t36847[] = {add(s2_21684->v, Value((((dir_22063 * wide4_22057) * i_22067) / 8.0)))}; call(own__22058, undefined, t36847, uint32_t(1)); }); !equal(t36849, ({ const Value t36848[] = {s2_21684->v}; call(own__22058, undefined, t36848, uint32_t(1)); })); })) {
{
(void)(q2_22064 = i_22067);
break;
}
}
} }
if (!truthy(q2_22064)) {
return null;
}
double lo_22065 = ((wide4_22057 * (q2_22064 - 1.0)) / 8.0); double hi_22066 = ((wide4_22057 * q2_22064) / 8.0);
{ double i_22068 = 0.0;
for (; (i_22068 < 9.0); (i_22068 = (i_22068 + 1.0))) {
{
double m3_22069 = (({ double t36851 = lo_22065; (t36851 + hi_22066); }) / 2.0);
if (({ Value t36854 = ({ const Value t36852[] = {add(s2_21684->v, Value((dir_22063 * m3_22069)))}; call(own__22058, undefined, t36852, uint32_t(1)); }); !equal(t36854, ({ const Value t36853[] = {s2_21684->v}; call(own__22058, undefined, t36853, uint32_t(1)); })); })) { (void)(hi_22066 = m3_22069);
 } else { (void)(lo_22065 = m3_22069);
 }
}
} }
return add(s2_21684->v, Value((dir_22063 * hi_22066)));
}
// function 63935
Value w2271(const Call& c) { (void)c;   const double lit8_22119 = num(c.fn->held_()[0]);  Value v2_22152 = c[0]; 
return Value((num(v2_22152) * lit8_22119));
}
// mat5 65033
Value f2379(Value q2_22965, Value a2_22966, Box* tone3_21761, Value i_22946, Box* L5_21718, Box* ground7_21754, Box* airy2_21759, Value st6_21664, Box* here3_21689) { Globals& G = *now_; if (missing(a2_22966)) a2_22966 = Value(1.0); 
return ({ const Value t39430[] = {({ const Value t39431[] = {({ Value t39434 = get(i_22946, NM(139), SITE(25069)); f2549(t39434, ({ const Value t39432 = L5_21718->v; ({ const Value t39433[] = {q2_22965}; invoke(t39432, NM(297), SITE(25070), t39433, uint32_t(1)); }); }), ground7_21754, L5_21718, airy2_21759, st6_21664, here3_21689); }), get(L5_21718->v, NM(79), SITE(25071)), Value((0.5 * (1.0 - num(get(L5_21718->v, NM(293), SITE(25072))))))}; call(G.mixc2_2024, undefined, t39431, uint32_t(3)); }), a2_22966}; call(G.css2_2023, undefined, t39430, uint32_t(2)); });
}
Value w2379(const Call& c) { (void)c; Box* tone3_21761 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value i_22946 = c.fn->held_()[1]; Box* L5_21718 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* ground7_21754 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* airy2_21759 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value st6_21664 = c.fn->held_()[5]; Box* here3_21689 = reinterpret_cast<Box*>(c.fn->held_()[6].b); return Value(f2379(c[0], c[1], tone3_21761, i_22946, L5_21718, ground7_21754, airy2_21759, st6_21664, here3_21689)); }
// nearAt 63527
Value f2573(Value X_24247, Value world_21663) { Globals& G = *now_; 
return ({ const Value t42365[] = {({ const Value t42366 = world_21663; ({ const Value t42367[] = {X_24247}; invoke(t42366, NM(147), SITE(26788), t42367, uint32_t(1)); }); })}; call(G.nearOf_278, undefined, t42365, uint32_t(1)); });
}
// function 68636
Value w2682(const Call& c) { (void)c;   const Value c2_24750 = c.fn->held_()[0];  Value p_24772 = c[0]; 
return ({ const Value t43191 = c2_24750; ({ Arr* t43192 = array(1); spread(t43192, p_24772); const Value t43192r = invoke(t43191, NM(186), SITE(27427), t43192->a, uint32_t(t43192->n)); keep(t43192); t43192r; }); });
}
// chimney2 70710
Value f2714(Value K2_24943, Value x_24944, Value y_24945, double w_24946, double h4_24947, Value o_24948) { Globals& G = *now_; 
const Value t43481 = K2_24943; needObject(t43481); Value c2_24949 = get(t43481, NM(160), SITE(27636)); Value L5_24950 = get(t43481, NM(192), SITE(27637)); Value css12_24951 = get(t43481, NM(263), SITE(27638)); Value mixc17_24952 = get(t43481, NM(264), SITE(27639)); Value l_24954 = ({ Value t43482 = G.PROFILE_2384; element(t43482, get(o_24948, NM(57), SITE(27640))); }); Value z_24955 = get(o_24948, NM(139), SITE(27641)); Value d_24956 = get(o_24948, NM(292), SITE(27642)); Value face7_24957 = get(o_24948, NM(838), SITE(27643)); Value glowK_24959 = get(o_24948, NM(240), SITE(27644)); Value Q6_24962 = ({ const Value t43483 = l_24954; ({ const Value t43484[] = {Value(function(w2719, "", 2, {x_24944, Value(w_24946), y_24945, Value(h4_24947), o_24948}, 2))}; invoke(t43483, NM(16), SITE(27645), t43484, uint32_t(1)); }); });

(void)({ const Value t43485 = c2_24949; invoke(t43485, NM(35), SITE(27646), nullptr, uint32_t(0)); });
(void)f2720(c2_24949, Q6_24962, o_24948, y_24945);
(void)({ const Value t43487 = ({ const Value t43486[] = {f2717(face7_24957, mixc17_24952, L5_24950, glowK_24959, K2_24943, z_24955)}; call(css12_24951, undefined, t43486, uint32_t(1)); }); set(c2_24949, NM(27), t43487, SITE(27647)); t43487; });
(void)({ const Value t43488 = c2_24949; invoke(t43488, NM(182), SITE(27648), nullptr, uint32_t(0)); });
(void)({ const Value t43489 = c2_24949; invoke(t43489, NM(317), SITE(27649), nullptr, uint32_t(0)); });
Value X02_24964 = element(element(Q6_24962, 0.0), 0.0); double W9_24965 = (num(element(({ const Value t43490 = Q6_24962; ({ const Value t43491[] = {Value((-1.0))}; invoke(t43490, NM(54), SITE(27650), t43491, uint32_t(1)); }); }), 0.0)) - num(X02_24964)); double foot8_24966 = (equal(get(o_24948, NM(57), SITE(27651)), TX(2024)) ? 0.48 : 0.44);
(void)({ const Value t43493 = ({ const Value t43492[] = {f2717(listed({Value(146.0), Value(84.0), Value(62.0)}), mixc17_24952, L5_24950, glowK_24959, K2_24943, z_24955)}; call(css12_24951, undefined, t43492, uint32_t(1)); }); set(c2_24949, NM(27), t43493, SITE(27652)); t43493; });
(void)({ const Value t43494 = c2_24949; invoke(t43494, NM(180), SITE(27653), nullptr, uint32_t(0)); });
(void)({ const Value t43495 = c2_24949; ({ const Value t43496[] = {X02_24964, add(y_24945, Value(6.0))}; invoke(t43495, NM(187), SITE(27654), t43496, uint32_t(2)); }); });
(void)({ const Value t43497 = c2_24949; ({ const Value t43498[] = {X02_24964, Value((num(y_24945) - ((h4_24947 * foot8_24966) * 0.9)))}; invoke(t43497, NM(186), SITE(27655), t43498, uint32_t(2)); }); });
double n3_24967 = 14.0;
{ double i_24983 = 0.0;
for (; (i_24983 <= n3_24967); (i_24983 = (i_24983 + 1.0))) {
(void)({ const Value t43500 = c2_24949; ({ const Value t43501[] = {add(X02_24964, Value(((W9_24965 * i_24983) / n3_24967))), Value((num(y_24945) - (h4_24947 * ((foot8_24966 - 0.03) + (0.07 * num(({ const Value t43502[] = {get(o_24948, NM(137), SITE(27656)), Value((60.0 + i_24983))}; call(G.hash_264, undefined, t43502, uint32_t(2)); })))))))}; invoke(t43500, NM(186), SITE(27657), t43501, uint32_t(2)); }); });
} }
(void)({ const Value t43503 = c2_24949; ({ const Value t43504[] = {add(X02_24964, Value(W9_24965)), add(y_24945, Value(6.0))}; invoke(t43503, NM(186), SITE(27658), t43504, uint32_t(2)); }); });
(void)({ const Value t43505 = c2_24949; invoke(t43505, NM(182), SITE(27659), nullptr, uint32_t(0)); });
(void)({ const Value t43506 = c2_24949; invoke(t43506, NM(180), SITE(27660), nullptr, uint32_t(0)); });
{ double i_24984 = 0.0;
for (; (i_24984 < 4.0); (i_24984 = (i_24984 + 1.0))) {
{
double b_24985 = (foot8_24966 * ({ double t43508 = (0.2 + (0.2 * i_24984)); (t43508 + (0.06 * num(f2715((70.0 + i_24984), o_24948)))); }));
(void)({ const Value t43509 = c2_24949; ({ const Value t43510[] = {X02_24964, Value((num(y_24945) - (h4_24947 * b_24985)))}; invoke(t43509, NM(187), SITE(27661), t43510, uint32_t(2)); }); });
{ double e_24986 = 1.0;
for (; (e_24986 <= 9.0); (e_24986 = (e_24986 + 1.0))) {
(void)({ const Value t43512 = c2_24949; ({ const Value t43513[] = {add(X02_24964, Value(((W9_24965 * e_24986) / 9.0))), Value((num(y_24945) - (h4_24947 * (b_24985 + (0.016 * (num(({ const Value t43514[] = {get(o_24948, NM(137), SITE(27662)), Value((80.0 + i_24984)), Value(e_24986)}; call(G.hash_264, undefined, t43514, uint32_t(3)); })) - 0.5))))))}; invoke(t43512, NM(186), SITE(27663), t43513, uint32_t(2)); }); });
} }
}
} }
(void)({ const Value t43516 = ({ const Value t43515[] = {f2717(listed({Value(112.0), Value(62.0), Value(48.0)}), mixc17_24952, L5_24950, glowK_24959, K2_24943, z_24955), Value(0.55)}; call(css12_24951, undefined, t43515, uint32_t(2)); }); set(c2_24949, NM(179), t43516, SITE(27664)); t43516; });
(void)({ const double t43517 = Jmax(0.7, (h4_24947 * 0.016)); set(c2_24949, NM(183), Value(t43517), SITE(27665)); t43517; });
(void)({ const Value t43518 = c2_24949; invoke(t43518, NM(184), SITE(27666), nullptr, uint32_t(0)); });
(void)({ const Value t43519 = c2_24949; invoke(t43519, NM(180), SITE(27667), nullptr, uint32_t(0)); });
{ double i_24987 = 0.0;
for (; (i_24987 < 3.0); (i_24987 = (i_24987 + 1.0))) {
(void)({ const Value t43521 = c2_24949; ({ const Value t43522[] = {X02_24964, Value((num(y_24945) - (h4_24947 * ({ double t43523 = (0.6 + (0.13 * i_24987)); (t43523 + (0.05 * num(f2715((90.0 + i_24987), o_24948)))); })))), Value(W9_24965), Value(Jmax(0.6, (h4_24947 * 0.018)))}; invoke(t43521, NM(245), SITE(27668), t43522, uint32_t(4)); }); });
} }
(void)({ const Value t43524 = c2_24949; ({ const Value t43525[] = {X02_24964, Value((num(y_24945) - (h4_24947 * 1.02))), Value(W9_24965), Value((h4_24947 * 0.075))}; invoke(t43524, NM(245), SITE(27669), t43525, uint32_t(4)); }); });
(void)({ const Value t43527 = ({ const Value t43526[] = {f2717(listed({Value(128.0), Value(66.0), Value(50.0)}), mixc17_24952, L5_24950, glowK_24959, K2_24943, z_24955), Value(0.5)}; call(css12_24951, undefined, t43526, uint32_t(2)); }); set(c2_24949, NM(27), t43527, SITE(27670)); t43527; });
(void)({ const Value t43528 = c2_24949; invoke(t43528, NM(182), SITE(27671), nullptr, uint32_t(0)); });
Value shade10_24968 = f2717(({ const Value t43529[] = {listed({Value(70.0), Value(44.0), Value(50.0)}), face7_24957, Value(0.18)}; call(mixc17_24952, undefined, t43529, uint32_t(3)); }), mixc17_24952, L5_24950, glowK_24959, K2_24943, z_24955); double hard_24969 = ({ double t43531 = ({ double t43530 = (0.24 + (0.66 * num(get(L5_24950, NM(292), SITE(27672))))); (t43530 * (0.3 + (0.7 * num(get(L5_24950, NM(293), SITE(27673)))))); }); double t43532 = (0.7 * num(glowK_24959)); Jmax(Jmax(t43531, t43532), (0.5 * num(get(L5_24950, NM(293), SITE(27674))))); });
(void)({ const Value t43533 = c2_24949; invoke(t43533, NM(180), SITE(27675), nullptr, uint32_t(0)); });
double cx_24970 = (num(x_24944) - ({ double t43534 = (num(d_24956) * w_24946); (t43534 * (0.02 + (0.06 * num(f2715(5.0, o_24948))))); })); double side8_24971 = (-num(d_24956));
(void)({ const Value t43535 = c2_24949; ({ const Value t43536[] = {Value((cx_24970 + ((side8_24971 * w_24946) * 0.04))), Value((num(y_24945) - (h4_24947 * 1.1)))}; invoke(t43535, NM(187), SITE(27676), t43536, uint32_t(2)); }); });
(void)({ const Value t43537 = c2_24949; ({ const Value t43538[] = {Value(cx_24970), Value((num(y_24945) - (h4_24947 * 0.8)))}; invoke(t43537, NM(186), SITE(27677), t43538, uint32_t(2)); }); });
(void)({ const Value t43539 = c2_24949; ({ const Value t43540[] = {Value((cx_24970 + ((side8_24971 * w_24946) * 0.05))), Value((num(y_24945) - (h4_24947 * 0.62)))}; invoke(t43539, NM(186), SITE(27678), t43540, uint32_t(2)); }); });
(void)({ const Value t43541 = c2_24949; ({ const Value t43542[] = {Value((cx_24970 - ((side8_24971 * w_24946) * 0.02))), Value((num(y_24945) - (h4_24947 * foot8_24966)))}; invoke(t43541, NM(186), SITE(27679), t43542, uint32_t(2)); }); });
(void)({ const Value t43543 = c2_24949; ({ const Value t43544[] = {Value((cx_24970 + ((side8_24971 * w_24946) * 0.12))), Value((num(y_24945) - ((h4_24947 * foot8_24966) * 0.55)))}; invoke(t43543, NM(186), SITE(27680), t43544, uint32_t(2)); }); });
(void)({ const Value t43545 = c2_24949; ({ const Value t43546[] = {Value((cx_24970 + ((side8_24971 * w_24946) * 0.06))), add(y_24945, Value(6.0))}; invoke(t43545, NM(186), SITE(27681), t43546, uint32_t(2)); }); });
(void)({ const Value t43547 = c2_24949; ({ const Value t43548[] = {Value((cx_24970 + ((side8_24971 * w_24946) * 1.2))), add(y_24945, Value(6.0))}; invoke(t43547, NM(186), SITE(27682), t43548, uint32_t(2)); }); });
(void)({ const Value t43549 = c2_24949; ({ const Value t43550[] = {Value((cx_24970 + ((side8_24971 * w_24946) * 1.2))), Value((num(y_24945) - (h4_24947 * 1.1)))}; invoke(t43549, NM(186), SITE(27683), t43550, uint32_t(2)); }); });
(void)({ const Value t43551 = c2_24949; invoke(t43551, NM(185), SITE(27684), nullptr, uint32_t(0)); });
(void)({ const Value t43553 = ({ const Value t43552[] = {shade10_24968, Value((0.72 * hard_24969))}; call(css12_24951, undefined, t43552, uint32_t(2)); }); set(c2_24949, NM(27), t43553, SITE(27685)); t43553; });
(void)({ const Value t43554 = c2_24949; invoke(t43554, NM(182), SITE(27686), nullptr, uint32_t(0)); });
(void)({ const Value t43555 = c2_24949; invoke(t43555, NM(180), SITE(27687), nullptr, uint32_t(0)); });
double m3_24972 = Jround(num(({ const Value t43556[] = {Value((w_24946 / 5.0)), Value(4.0), Value(20.0)}; call(G.clamp4_260, undefined, t43556, uint32_t(3)); })));
{ double i_24988 = 0.0;
for (; (i_24988 < m3_24972); (i_24988 = (i_24988 + 1.0))) {
{
double a2_24989 = (((({ double t43558 = (i_24988 + 0.2); (t43558 + (0.6 * num(f2715((100.0 + i_24988), o_24948)))); }) / m3_24972) * 1.8) - 0.9); Value xx_24990 = add(x_24944, Value(((a2_24989 * w_24946) * 0.5))); double y02_24991 = (num(y_24945) - (h4_24947 * (0.97 - (0.06 * num(f2715((130.0 + i_24988), o_24948)))))); double y12_24992 = (num(y_24945) - (h4_24947 * ((foot8_24966 + 0.02) + (0.12 * num(f2715((150.0 + i_24988), o_24948)))))); double t_24993 = Jmax(0.7, (w_24946 * (0.006 + (0.014 * num(f2715((170.0 + i_24988), o_24948))))));
(void)({ const Value t43559 = c2_24949; ({ const Value t43560[] = {xx_24990, Value(y02_24991)}; invoke(t43559, NM(187), SITE(27688), t43560, uint32_t(2)); }); });
(void)({ const Value t43561 = c2_24949; ({ const Value t43562[] = {add(xx_24990, Value((side8_24971 * t_24993))), Value((y02_24991 + 2.0))}; invoke(t43561, NM(186), SITE(27689), t43562, uint32_t(2)); }); });
(void)({ const Value t43563 = c2_24949; ({ const Value t43564[] = {add(xx_24990, Value(((side8_24971 * t_24993) * 1.4))), Value(y12_24992)}; invoke(t43563, NM(186), SITE(27690), t43564, uint32_t(2)); }); });
(void)({ const Value t43565 = c2_24949; ({ const Value t43566[] = {xx_24990, Value((y12_24992 + (h4_24947 * 0.03)))}; invoke(t43565, NM(186), SITE(27691), t43566, uint32_t(2)); }); });
(void)({ const Value t43567 = c2_24949; invoke(t43567, NM(185), SITE(27692), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t43569 = ({ const Value t43568[] = {shade10_24968, Value(((0.6 * hard_24969) + 0.12))}; call(css12_24951, undefined, t43568, uint32_t(2)); }); set(c2_24949, NM(27), t43569, SITE(27693)); t43569; });
(void)({ const Value t43570 = c2_24949; invoke(t43570, NM(182), SITE(27694), nullptr, uint32_t(0)); });
(void)({ const Value t43571 = c2_24949; invoke(t43571, NM(180), SITE(27695), nullptr, uint32_t(0)); });
{ double i_24994 = 0.0;
for (; (i_24994 < 7.0); (i_24994 = (i_24994 + 1.0))) {
{
double a2_24995 = ((-1.0) + ((2.0 * num(({ double t43573 = i_24994; add(Value(t43573), f2715((190.0 + i_24994), o_24948)); }))) / 7.0)); Value xx_24996 = add(x_24944, Value(((a2_24995 * w_24946) * 0.5))); double y02_24997 = (num(y_24945) - ((h4_24947 * foot8_24966) * (1.0 - (0.5 * std::fabs(a2_24995)))));
(void)({ const Value t43574 = c2_24949; ({ const Value t43575[] = {xx_24996, Value(y02_24997)}; invoke(t43574, NM(187), SITE(27696), t43575, uint32_t(2)); }); });
(void)({ const Value t43576 = c2_24949; ({ const Value t43577[] = {add(xx_24996, Value(((a2_24995 * w_24946) * 0.09))), Value((y02_24997 + (h4_24947 * 0.14)))}; invoke(t43576, NM(186), SITE(27697), t43577, uint32_t(2)); }); });
(void)({ const Value t43578 = c2_24949; ({ const Value t43579[] = {add(add(xx_24996, Value(((a2_24995 * w_24946) * 0.2))), Value(2.0)), Value((y02_24997 + (h4_24947 * 0.34)))}; invoke(t43578, NM(186), SITE(27698), t43579, uint32_t(2)); }); });
(void)({ const Value t43580 = c2_24949; ({ const Value t43581[] = {add(xx_24996, Value(((a2_24995 * w_24946) * 0.1))), Value((y02_24997 + (h4_24947 * 0.2)))}; invoke(t43580, NM(186), SITE(27699), t43581, uint32_t(2)); }); });
(void)({ const Value t43582 = c2_24949; invoke(t43582, NM(185), SITE(27700), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t43584 = ({ const Value t43583[] = {shade10_24968, Value((0.42 * hard_24969))}; call(css12_24951, undefined, t43583, uint32_t(2)); }); set(c2_24949, NM(27), t43584, SITE(27701)); t43584; });
(void)({ const Value t43585 = c2_24949; invoke(t43585, NM(182), SITE(27702), nullptr, uint32_t(0)); });
if (truthy(({ const bool t43586 = less(get(K2_24943, NM(358), SITE(27703)), Value(0.15), 1); t43586 ? Value(t43586) : get(o_24948, NM(273), SITE(27704)); }))) {
{
(void)({ const Value t43587 = c2_24949; invoke(t43587, NM(180), SITE(27705), nullptr, uint32_t(0)); });
{ double i_24998 = 0.0;
for (; (i_24998 < 9.0); (i_24998 = (i_24998 + 1.0))) {
{
Value xx_24999 = add(X02_24964, Value(((W9_24965 * num(({ double t43589 = i_24998; add(Value(t43589), f2715((210.0 + i_24998), o_24948)); }))) / 9.0)));
(void)({ const Value t43590 = c2_24949; ({ const Value t43591[] = {xx_24999, Value((num(y_24945) - (h4_24947 * (foot8_24966 * num(f2715((220.0 + i_24998), o_24948)))))), Value((W9_24965 * 0.09)), Value(1.0)}; invoke(t43590, NM(245), SITE(27706), t43591, uint32_t(4)); }); });
}
} }
(void)({ const Value t43592 = c2_24949; ({ const Value t43593[] = {X02_24964, Value((num(y_24945) - (h4_24947 * 1.02))), Value(W9_24965), Value((h4_24947 * 0.05))}; invoke(t43592, NM(245), SITE(27707), t43593, uint32_t(4)); }); });
(void)({ const Value t43596 = ({ const Value t43594[] = {({ const Value t43595[] = {get(L5_24950, NM(79), SITE(27708)), listed({Value(226.0), Value(232.0), Value(238.0)}), Value((0.3 + (0.6 * num(get(L5_24950, NM(293), SITE(27709))))))}; call(mixc17_24952, undefined, t43595, uint32_t(3)); }), Value(0.85)}; call(css12_24951, undefined, t43594, uint32_t(2)); }); set(c2_24949, NM(27), t43596, SITE(27710)); t43596; });
(void)({ const Value t43597 = c2_24949; invoke(t43597, NM(182), SITE(27711), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t43598 = c2_24949; invoke(t43598, NM(40), SITE(27712), nullptr, uint32_t(0)); });
(void)f2720(c2_24949, Q6_24962, o_24948, y_24945);
(void)({ const Value t43603 = ({ const Value t43599[] = {({ const Value t43600[] = {get(K2_24943, NM(49), SITE(27713)), get(L5_24950, NM(303), SITE(27714)), Value(((num(({ const Value t43601 = K2_24943; ({ const Value t43602[] = {z_24955}; invoke(t43601, NM(319), SITE(27715), t43602, uint32_t(1)); }); })) * 0.8) + 0.15))}; call(mixc17_24952, undefined, t43600, uint32_t(3)); }), Value(0.7)}; call(css12_24951, undefined, t43599, uint32_t(2)); }); set(c2_24949, NM(179), t43603, SITE(27716)); t43603; });
(void)({ const double t43604 = 0.9; set(c2_24949, NM(183), Value(t43604), SITE(27717)); t43604; });
(void)({ const Value t43605 = c2_24949; invoke(t43605, NM(184), SITE(27718), nullptr, uint32_t(0)); });
return undefined;
}
// ledges 70967
Value f2738(Value K2_25138, Value n3_25139, Value z_25140, Value i0_25141, Value N9_25142, Value x02_25143, Value dx_25144, Value SP_25145, Value Y_25146) { Globals& G = *now_; 
const Value t43867 = K2_25138; needObject(t43867); Value c2_25147 = get(t43867, NM(160), SITE(27892)); Value css12_25148 = get(t43867, NM(263), SITE(27893)); Value mixc17_25149 = get(t43867, NM(264), SITE(27894)); Value L5_25150 = get(t43867, NM(192), SITE(27895)); Value sd_25151 = get(get(K2_25138, NM(150), SITE(27896)), NM(137), SITE(27897)); double m3_25152 = ({ Value t43868 = get(K2_25138, NM(202), SITE(27898)); (num(t43868) / num(add(z_25140, get(K2_25138, NM(314), SITE(27899))))); }); Value lit8_25153 = Value(array()); Value dark5_25154 = Value(array()); Value q2_25155 = ({ const Value t43869 = K2_25138; ({ const Value t43870[] = {z_25140, ({ const Value t43871 = L5_25150; ({ const Value t43872[] = {listed({Value(128.0), Value(92.0), Value(76.0)})}; invoke(t43871, NM(297), SITE(27900), t43872, uint32_t(1)); }); })}; invoke(t43869, NM(313), SITE(27901), t43870, uint32_t(2)); }); });
{ double i_25159 = ((-std::ceil(((28.0 * Jpow(m3_25152, 0.72)) / num(SP_25145)))) - 1.0);
for (; less(Value(i_25159), N9_25142, 0); (i_25159 = (i_25159 + 1.0))) {
{
Value j_25160 = add(i0_25141, Value(i_25159)); Value h4_25161 = ({ const Value t43874[] = {sd_25151, add(Value(1770.0), n3_25139), j_25160}; call(G.hash_264, undefined, t43874, uint32_t(3)); });
if (less(h4_25161, Value(0.11), 1)) {
continue;
}
Value x_25162 = add(x02_25143, Value((i_25159 * num(SP_25145)))); double w_25163 = (((5.0 + (60.0 * num(h4_25161))) * 2.4) * Jpow(m3_25152, 0.72)); double up6_25164 = (w_25163 * (0.16 + (0.2 * num(({ const Value t43875[] = {sd_25151, add(Value(1771.0), n3_25139), j_25160}; call(G.hash_264, undefined, t43875, uint32_t(3)); }))))); double e_25165 = Jround(({ double t43876 = i_25159; (t43876 + (w_25163 / num(SP_25145))); })); double tilt2_25166 = ({ double t43879 = (({ Value t43877 = f2739(e_25165, Y_25146, K2_25138, i0_25141, dx_25144, z_25140, n3_25139); (num(t43877) - num(f2739(i_25159, Y_25146, K2_25138, i0_25141, dx_25144, z_25140, n3_25139))); }) * 0.8); (t43879 + ((w_25163 * 0.1) * (num(({ const Value t43878[] = {sd_25151, add(Value(1773.0), n3_25139), j_25160}; call(G.hash_264, undefined, t43878, uint32_t(3)); })) - 0.5))); });
Box* y_25167 = box(({ Value t43881 = f2739(i_25159, Y_25146, K2_25138, i0_25141, dx_25144, z_25140, n3_25139); add(t43881, Value(((6.0 + (46.0 * num(({ const Value t43880[] = {sd_25151, add(Value(1772.0), n3_25139), j_25160}; call(G.hash_264, undefined, t43880, uint32_t(3)); })))) * Jpow(m3_25152, 0.6)))); }));
{ double k_25169 = i_25159;
for (; (k_25169 <= e_25165); (k_25169 = (k_25169 + 1.0))) {
(void)(y_25167->v = Value(({ Value t43886 = y_25167->v; Jmax(num(t43886), ({ Value t43885 = add(f2739(k_25169, Y_25146, K2_25138, i0_25141, dx_25144, z_25140, n3_25139), Value((up6_25164 * 0.45))); (num(t43885) - ({ double t43884 = (tilt2_25166 * ({ double t43883 = k_25169; (t43883 - i_25159); })); (t43884 / Jmax(1.0, (e_25165 - i_25159))); })); })); })));
} }
Value l_25168 = ({ const Value t43887 = listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.06), Value(((-up6_25164) * 0.7))}), listed({Value(0.3), Value((-up6_25164))}), listed({Value(0.46), Value(((-up6_25164) * 0.82))}), listed({Value(0.72), Value(((-up6_25164) * 0.95))}), listed({Value(0.9), Value(((-up6_25164) * 0.4))}), listed({Value(1.0), Value(0.0)})}); ({ const Value t43888[] = {Value(function(w2740, "", 1, {x_25162, Value(w_25163), Value(reinterpret_cast<uint64_t>(y_25167), 0), Value(tilt2_25166)}, 2))}; invoke(t43887, NM(16), SITE(27902), t43888, uint32_t(1)); }); });
(void)({ const Value t43889 = lit8_25153; ({ const Value t43890[] = {l_25168}; invoke(t43889, NM(2), SITE(27903), t43890, uint32_t(1)); }); });
(void)({ const Value t43891 = dark5_25154; ({ const Value t43892[] = {listed({element(l_25168, 0.0), element(l_25168, 1.0), listed({add(x_25162, Value((0.3 * w_25163))), Value((num(add(y_25167->v, Value((0.3 * tilt2_25166)))) - (up6_25164 * 0.5)))}), listed({add(x_25162, Value((0.46 * w_25163))), Value((num(add(y_25167->v, Value((0.46 * tilt2_25166)))) - (up6_25164 * 0.34)))}), listed({add(x_25162, Value((0.72 * w_25163))), Value((num(add(y_25167->v, Value((0.72 * tilt2_25166)))) - (up6_25164 * 0.5)))}), element(l_25168, 5.0), element(l_25168, 6.0)})}; invoke(t43891, NM(2), SITE(27904), t43892, uint32_t(1)); }); });
}
} }

(void)({ Value t43895 = ({ const Value t43893[] = {q2_25155}; call(css12_25148, undefined, t43893, uint32_t(1)); }); f2741(lit8_25153, t43895, ({ const Value t43894[] = {get(K2_25138, NM(49), SITE(27905)), Value(0.28)}; call(css12_25148, undefined, t43894, uint32_t(2)); }), c2_25147); });
(void)f2741(dark5_25154, ({ const Value t43896[] = {({ const Value t43897[] = {q2_25155, get(L5_25150, NM(79), SITE(27906)), Value(0.45)}; call(mixc17_25149, undefined, t43897, uint32_t(3)); }), Value(0.8)}; call(css12_25148, undefined, t43896, uint32_t(2)); }), undefined, c2_25147);
return undefined;
}
// function 78718
Value w2931(const Call& c) { (void)c;   const Value K2_26467 = c.fn->held_()[0]; const Value load_26472 = c.fn->held_()[1];  Value P16_26478 = c[0]; 
(void)({ const Value t46743 = P16_26478; ({ const Value t46744[] = {listed({listed({listed({Value((-0.3)), Value(0.82)}), listed({Value((-1.12)), Value(0.82)})}), listed({listed({Value((-1.0)), Value(0.82)}), listed({Value((-0.55)), Value(0.36)})})}), get(K2_26467, NM(269), SITE(29604)), Value(1.4)}; invoke(t46743, NM(276), SITE(29605), t46744, uint32_t(3)); }); });
(void)({ const Value t46745[] = {P16_26478}; call(load_26472, undefined, t46745, uint32_t(1)); });
return undefined;
}
// bad 82163
Value f3077(Value X_27541, Value world_27524) { 
return ({ const Value t48953 = world_27524; ({ const Value t48954[] = {X_27541, Value(function(w3078, "", 1, {}, 2))}; invoke(t48953, NM(329), SITE(30968), t48954, uint32_t(2)); }); });
}
// lit8 85882
Value f3164(Value v_28390, Value mixc17_28359, Value tone3_28361, Value z_28350, Value L5_28360) { 
return ({ const Value t50790[] = {({ const Value t50791[] = {z_28350, ({ const Value t50792 = L5_28360; ({ const Value t50793[] = {v_28390}; invoke(t50792, NM(297), SITE(31966), t50793, uint32_t(1)); }); })}; call(tone3_28361, undefined, t50791, uint32_t(2)); }), get(L5_28360, NM(79), SITE(31967)), Value((0.1 + (0.34 * (1.0 - num(get(L5_28360, NM(293), SITE(31968)))))))}; call(mixc17_28359, undefined, t50790, uint32_t(3)); });
}
// herder 86867
Value f3196(Value K2_28642, Value X_28643, Value z_28644, Value i_28645, double dir_28646, Value walk6_28647) { Globals& G = *now_; if (missing(dir_28646)) dir_28646 = 1.0; 
double s2_28648 = (equal(walk6_28647, ({ 0.0; undefined; })) ? 0.0 : (std::sin(num(walk6_28647)) * 0.06)); Value q2_28649 = ({ Value t51369 = listed({listed({Value(186.0), Value(52.0), Value(44.0)}), listed({Value(160.0), Value(44.0), Value(62.0)}), listed({Value(66.0), Value(74.0), Value(140.0)})}); element(t51369, Jmod(double(i32(num(i_28645)) & i32(255.0)), 3.0)); });
(void)({ const Value t51370 = K2_28642; ({ const Value t51371[] = {X_28643, z_28644, ({ Obj* t51372 = object(5); copyInto(t51372, ({ const Value t51373 = K2_28642; ({ const Value t51374[] = {i_28645}; invoke(t51373, NM(379), SITE(32227), t51374, uint32_t(1)); }); })); t51372->put(NM(98), TX(2179)); t51372->put(NM(145), Value(dir_28646)); t51372->put(NM(142), walk6_28647); t51372->put(NM(164), Value(1.04)); Value{t51372}; })}; invoke(t51370, NM(157), SITE(32228), t51371, uint32_t(3)); }); });
Value P15_28650 = ({ const Value t51375[] = {K2_28642, X_28643, z_28644, Value(dir_28646), listed({listed({Value(((-0.24) - s2_28648)), Value(0.5)}), listed({Value((-0.2)), Value(1.46)}), listed({Value(0.1), Value(1.54)}), listed({Value(0.24), Value(1.3)}), listed({Value((0.26 + s2_28648)), Value(0.56)})}), q2_28649}; call(G.cloth_2846, undefined, t51375, uint32_t(6)); });
if (less(get(P15_28650, NM(265), SITE(32229)), Value(5.0), 1)) {
(void)({ const Value t51376 = P15_28650; ({ const Value t51377[] = {listed({listed({listed({Value((-0.2)), Value(0.8)}), listed({Value(0.24), Value(0.86)})}), listed({listed({Value((-0.2)), Value(1.1)}), listed({Value(0.24), Value(1.14)})}), listed({listed({Value(0.0), Value(0.54)}), listed({Value(0.0), Value(1.5)})})}), ({ const Value t51378 = K2_28642; ({ const Value t51379[] = {listed({Value(44.0), Value(34.0), Value(44.0)}), Value(0.4)}; invoke(t51378, NM(263), SITE(32230), t51379, uint32_t(2)); }); }), Value(0.7)}; invoke(t51376, NM(276), SITE(32231), t51377, uint32_t(3)); }); });
}
(void)({ const Value t51380 = P15_28650; ({ const Value t51381[] = {listed({listed({listed({Value(0.42), Value(0.0)}), listed({Value(0.36), Value(1.7)})})}), ({ const Value t51382 = K2_28642; ({ const Value t51383[] = {({ const Value t51384 = K2_28642; ({ const Value t51385[] = {({ const Value t51386 = get(K2_28642, NM(192), SITE(32232)); ({ const Value t51387[] = {listed({Value(112.0), Value(84.0), Value(62.0)})}; invoke(t51386, NM(297), SITE(32233), t51387, uint32_t(1)); }); }), get(get(K2_28642, NM(192), SITE(32234)), NM(79), SITE(32235)), Value(0.2)}; invoke(t51384, NM(264), SITE(32236), t51385, uint32_t(3)); }); })}; invoke(t51382, NM(263), SITE(32237), t51383, uint32_t(1)); }); }), Value(Jmax(1.0, (0.06 * num(get(P15_28650, NM(265), SITE(32238))))))}; invoke(t51380, NM(276), SITE(32239), t51381, uint32_t(3)); }); });
return undefined;
}
// r 90050
Value f3204(double n3_28728, Value sd_28713, Box* e_28716, Box* i_28721) { Globals& G = *now_; 
return ({ const Value t51580[] = {sd_28713, add(Value((1630.0 + (n3_28728 * 9.0))), e_28716->v), i_28721->v}; call(G.hash_264, undefined, t51580, uint32_t(3)); });
}
// function 98030
Value w3422(const Call& c) { (void)c;   const Value K2_30444 = c.fn->held_()[0]; const Value Q6_30445 = c.fn->held_()[1]; const double S37_30460 = num(c.fn->held_()[2]); const Value st6_30446 = c.fn->held_()[3];   
return f3390(K2_30444, Q6_30445, 45.2, (-1.25), 7.0, (0.55 * S37_30460), 2.0, st6_30446);
}
// robots 98083
Value f3439(Value K2_30598, Value Q6_30599, double z_30600, Value share9_30601) { Globals& G = *now_; 
if (truthy(get(K2_30598, NM(1701), SITE(34889)))) {
return undefined;
}
const Value t55760 = K2_30598; needObject(t55760); Value time_30602 = get(t55760, NM(154), SITE(34890)); double v_30603 = 1.9; double G21_30604 = 36.0; const Value t55762 = listOf(({ const Value t55761[] = {K2_30598, Value(z_30600), Value(3.0)}; call(G.span3_3213, undefined, t55761, uint32_t(3)); })); Value x02_30605 = element(t55762, 0.0); Value x12_30606 = element(t55762, 1.0); double off3_30607 = (v_30603 * num(time_30602));
{ double i_30608 = (std::floor(((num(x02_30605) - off3_30607) / G21_30604)) - 1.0);
for (; ({ double t55764 = i_30608; (t55764 <= std::ceil(((num(x12_30606) - off3_30607) / G21_30604))); }); (i_30608 = (i_30608 + 1.0))) {
{
if (less(({ const Value t55765[] = {get(Q6_30599, NM(137), SITE(34891)), Value(7390.0), Value(i_30608)}; call(G.hash_264, undefined, t55765, uint32_t(3)); }), share9_30601, 1)) {
continue;
}
double X_30609 = ((i_30608 * G21_30604) + off3_30607);
if ((less(Value(X_30609), add(({ const Value t55766 = Q6_30599; ({ const Value t55767[] = {Value(z_30600)}; invoke(t55766, NM(126), SITE(34892), t55767, uint32_t(1)); }); }), Value(10.0)), 0) || (X_30609 > (num(({ const Value t55768 = Q6_30599; ({ const Value t55769[] = {Value(z_30600)}; invoke(t55768, NM(127), SITE(34893), t55769, uint32_t(1)); }); })) - 10.0)))) {
continue;
}
(void)({ const Value t55770 = K2_30598; ({ const Value t55771[] = {made(SHAPE(550), {TX(2274), Value(double(i32(i_30608) & i32(7.0))), Value(X_30609), Value(1.0), Value(v_30603), Value(1.24), ({ Value t55772 = listed({TX(2275), TX(1673), TX(1679)}); element(t55772, Jmod(std::fabs(i_30608), 3.0)); }), Value(X_30609), Value(0.0)}), Value(z_30600), Value(function(w3440, "", 1, {K2_30598}, 2))}; invoke(t55770, NM(1583), SITE(34894), t55771, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 98147
Value w3452(const Call& c) { (void)c;   const Value K2_30623 = c.fn->held_()[0]; const Value Q6_30624 = c.fn->held_()[1];   
return f3462(K2_30623, Q6_30624, 51.4, (-1.0), 3.6, 96.0);
}
// function 99112
Value w3556(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t57562[] = {Value(0.014)}; call(G.space_3263, undefined, t57562, uint32_t(1)); });
}
// function 99447
Value w3575(const Call& c) { Globals& G = *now_; (void)c;   const double q2_31553 = num(c.fn->held_()[0]); const double d_31540 = num(c.fn->held_()[1]); const Value m3_31551 = c.fn->held_()[2]; const double R5_31552 = num(c.fn->held_()[3]);  Value i_31555 = c[0]; 
double a2_31556 = ((q2_31553 + ((d_31540 > 0.0) ? 0.0 : M_PI)) + ((num(i_31555) * G.TAU50_3258) / 3.0));
return listed({add(element(m3_31551, 0.0), Value(((std::cos(a2_31556) * R5_31552) * 1.25))), add(element(m3_31551, 1.0), Value(((std::sin(a2_31556) * R5_31552) * 0.52)))});
}
// function 103450
Value w3739(const Call& c) { (void)c;     Value q2_32870 = c[0]; 
return Value((truthy(get(q2_32870, NM(497), SITE(37898))) ? 1.0 : 0.0));
}
// shrine2 104633
Value f3865(Value K2_33715, Value P15_33716, double x_33717, double w_33718, Value o_33719) { Globals& G = *now_; if (missing(o_33719)) o_33719 = Value(object()); 
Value f3_33720 = ({ const Value t62894[] = {K2_33715}; call(G.near6_2704, undefined, t62894, uint32_t(1)); }); Value s2_33721 = ({ const Value t62895 = get(o_33719, NM(78), SITE(38992)); truthy(t62895) ? t62895 : Value(1.0); }); Value red_33722 = get(o_33719, NM(24), SITE(38993)); Value wood5_33723 = ({ const Value t62896[] = {(truthy(red_33722) ? G.VERM_3421 : listed({Value(140.0), Value(110.0), Value(82.0)}))}; call(f3_33720, undefined, t62896, uint32_t(1)); }); Value top3_33724 = ({ const Value t62897[] = {({ const Value t62900 = get(o_33719, NM(279), SITE(38994)); truthy(t62900) ? t62900 : ({ Value t62899 = listed({listed({Value(98.0), Value(82.0), Value(66.0)}), G.COPPER3_3534, listed({Value(92.0), Value(98.0), Value(104.0)})}); element(t62899, ({ const Value t62898[] = {s2_33721, Value(3.0)}; call(G.mod2_3490, undefined, t62898, uint32_t(2)); })); }); })}; call(f3_33720, undefined, t62897, uint32_t(1)); }); double h4_33725 = (w_33718 * 0.3);
(void)({ const Value t62901 = P15_33716; ({ const Value t62902[] = {Value(((x_33717 - (w_33718 / 2.0)) - 0.6)), Value(0.0), Value((w_33718 + 1.2)), Value(0.8), ({ const Value t62903[] = {listed({Value(172.0), Value(168.0), Value(158.0)})}; call(f3_33720, undefined, t62903, uint32_t(1)); })}; invoke(t62901, NM(113), SITE(38995), t62902, uint32_t(5)); }); });
(void)({ const Value t62904 = P15_33716; ({ const Value t62905[] = {listed({listed({Value((x_33717 - (w_33718 * 0.18))), Value(0.0)}), listed({Value((x_33717 - (w_33718 * 0.16))), Value(0.8)}), listed({Value((x_33717 + (w_33718 * 0.16))), Value(0.8)}), listed({Value((x_33717 + (w_33718 * 0.18))), Value(0.0)})}), ({ const Value t62906[] = {listed({Value(190.0), Value(186.0), Value(174.0)})}; call(f3_33720, undefined, t62906, uint32_t(1)); })}; invoke(t62904, NM(275), SITE(38996), t62905, uint32_t(2)); }); });
(void)({ const Value t62907[] = {K2_33715, P15_33716, Value(x_33717), Value(w_33718), Value(0.8), Value(h4_33725), Value(5.0), red_33722, s2_33721}; call(G.bays_3539, undefined, t62907, uint32_t(9)); });
(void)({ const Value t62908[] = {K2_33715, P15_33716, Value(x_33717), Value(w_33718), Value((h4_33725 + 0.8)), Value((w_33718 * 0.32)), top3_33724, made(SHAPE(619), {TX(190), Value((w_33718 * 0.1)), Value(0.6), Value(0.4)})}; call(G.roof2_3445, undefined, t62908, uint32_t(8)); });
(void)({ const Value t62909[] = {K2_33715, P15_33716, Value(x_33717), Value((w_33718 * 0.52)), Value(((h4_33725 + 0.8) + (w_33718 * 0.32))), wood5_33723, Value((w_33718 * 0.07))}; call(G.chigi_3446, undefined, t62909, uint32_t(7)); });
(void)({ const Value t62910 = P15_33716; ({ const Value t62911[] = {listed({listed({Value((x_33717 - (w_33718 * 0.24))), Value((h4_33725 + 1.0))}), listed({Value((x_33717 - (w_33718 * 0.02))), Value(((h4_33725 + 1.0) + (w_33718 * 0.12)))}), listed({Value(x_33717), Value(((h4_33725 + 1.1) + (w_33718 * 0.13)))}), listed({Value((x_33717 + (w_33718 * 0.02))), Value(((h4_33725 + 1.0) + (w_33718 * 0.12)))}), listed({Value((x_33717 + (w_33718 * 0.24))), Value((h4_33725 + 1.0))})}), top3_33724}; invoke(t62910, NM(275), SITE(38997), t62911, uint32_t(2)); }); });
(void)({ const Value t62912[] = {K2_33715, P15_33716, Value((x_33717 - (w_33718 * 0.2))), Value((x_33717 + (w_33718 * 0.2))), Value((h4_33725 + 0.9)), Value(0.5)}; call(G.rope2_3448, undefined, t62912, uint32_t(6)); });
(void)({ const Value t62913 = P15_33716; ({ const Value t62914[] = {Value((x_33717 - 0.8)), Value(0.8), Value(1.6), Value(0.7), ({ const Value t62915[] = {listed({Value(128.0), Value(98.0), Value(70.0)})}; call(f3_33720, undefined, t62915, uint32_t(1)); })}; invoke(t62913, NM(113), SITE(38998), t62914, uint32_t(5)); }); });
(void)({ const Value t62916 = P15_33716; ({ const Value t62917[] = {listed({listed({listed({Value(x_33717), Value((h4_33725 + 0.8))}), listed({Value((x_33717 + (0.04 * std::sin(num(get(K2_33715, NM(154), SITE(38999))))))), Value(1.8)})})}), ({ const Value t62918[] = {listed({Value(200.0), Value(70.0), Value(60.0)})}; call(f3_33720, undefined, t62918, uint32_t(1)); }), Value(Jmax(1.0, (0.14 * num(get(P15_33716, NM(265), SITE(39000))))))}; invoke(t62916, NM(276), SITE(39001), t62917, uint32_t(3)); }); });
if (!equal(get(o_33719, NM(1710), SITE(39002)), Value(false))) {
{
(void)({ const Value t62919[] = {K2_33715, P15_33716, Value((x_33717 - (w_33718 * 0.62))), Value(1.0)}; call(G.komainu_3538, undefined, t62919, uint32_t(4)); });
(void)({ const Value t62920[] = {K2_33715, P15_33716, Value((x_33717 + (w_33718 * 0.62))), Value((-1.0))}; call(G.komainu_3538, undefined, t62920, uint32_t(4)); });
}
}
return undefined;
}
// behindTown 104728
Value f3874(Value K2_33792) { Globals& G = *now_; 
if (truthy(({ const Value t63105[] = {K2_33792, listed({TX(2424)})}; call(G.looksAt_3541, undefined, t63105, uint32_t(2)); }))) {
(void)({ double t63106 = G.FZ_3489; Value t63107 = listed({TX(2424)}); f3727(K2_33792, t63106, 13.0, t63107, Value(function(w3875, "", 6, {}, 2)), undefined); });
}
if (truthy(({ const Value t63108[] = {K2_33792, listed({TX(1684)})}; call(G.looksAt_3541, undefined, t63108, uint32_t(2)); }))) {
(void)({ double t63109 = G.FZ_3489; Value t63110 = listed({TX(1684)}); f3727(K2_33792, t63109, 9.4, t63110, Value(function(w3876, "", 6, {}, 2)), undefined); });
}
if (truthy(({ const Value t63111[] = {K2_33792, listed({TX(189)})}; call(G.looksAt_3541, undefined, t63111, uint32_t(2)); }))) {
(void)({ double t63112 = G.FZ_3489; Value t63113 = listed({TX(189)}); f3727(K2_33792, t63112, 15.0, t63113, Value(function(w3878, "", 6, {}, 2)), undefined); });
}
return undefined;
}
// shore5 110649
Value f4153(Value sc_35837, Value L5_35838, Value l_35839, Value side8_35840, Value o_35841) { Globals& G = *now_; 
Value ring7_35842 = Value(array()); Value sd_35843 = get(get(sc_35837, NM(4), SITE(41531)), NM(137), SITE(41532));
{ double i_35851 = 0.0;
for (; (i_35851 < 4.0); (i_35851 = (i_35851 + 1.0))) {
{
Value e_35852 = element(l_35839, i_35851); Value g_35853 = element(l_35839, double(i32((i_35851 + 1.0)) & i32(3.0)));
(void)({ const Value t67366 = ring7_35842; ({ const Value t67367[] = {e_35852}; invoke(t67366, NM(2), SITE(41533), t67367, uint32_t(1)); }); });
if (({ bool t67368 = !equal(get(e_35852, NM(529), SITE(41534)), null); (t67368 == !equal(get(g_35853, NM(529), SITE(41535)), null)); })) {
continue;
}
Value a2_35854 = (!equal(get(e_35852, NM(529), SITE(41536)), null) ? e_35852 : g_35853); Value b_35855 = (equal(a2_35854, e_35852) ? g_35853 : e_35852); Value u_35856 = ({ const Value t67369[] = {sd_35843, ({ Value t67370 = get(a2_35854, NM(78), SITE(41537)); add(t67370, get(b_35855, NM(78), SITE(41538))); }), ({ Value t67371 = get(a2_35854, NM(139), SITE(41539)); add(t67371, get(b_35855, NM(139), SITE(41540))); }), Value(({ Value t67372 = get(b_35855, NM(203), SITE(41541)); (num(t67372) - num(get(a2_35854, NM(203), SITE(41542)))); }))}; call(G.edgeOf3_3767, undefined, t67369, uint32_t(4)); });
Value m3_35857 = ({ Obj* t67373 = object(9); copyInto(t67373, b_35855); t67373->put(NM(254), listed({({ const Value t67374[] = {element(get(a2_35854, NM(254), SITE(41543)), 0.0), element(get(b_35855, NM(254), SITE(41544)), 0.0), u_35856}; call(G.mix3_261, undefined, t67374, uint32_t(3)); }), element(get(a2_35854, NM(254), SITE(41545)), 1.0), ({ const Value t67375[] = {element(get(a2_35854, NM(254), SITE(41546)), 2.0), element(get(b_35855, NM(254), SITE(41547)), 2.0), u_35856}; call(G.mix3_261, undefined, t67375, uint32_t(3)); })})); t67373->put(NM(203), get(a2_35854, NM(203), SITE(41548))); t67373->put(NM(78), ({ const Value t67376[] = {get(a2_35854, NM(78), SITE(41549)), get(b_35855, NM(78), SITE(41550)), u_35856}; call(G.mix3_261, undefined, t67376, uint32_t(3)); })); t67373->put(NM(139), ({ const Value t67377[] = {get(a2_35854, NM(139), SITE(41551)), get(b_35855, NM(139), SITE(41552)), u_35856}; call(G.mix3_261, undefined, t67377, uint32_t(3)); })); t67373->put(NM(248), ({ const Value t67378[] = {get(a2_35854, NM(248), SITE(41553)), get(b_35855, NM(248), SITE(41554)), u_35856}; call(G.mix3_261, undefined, t67378, uint32_t(3)); })); t67373->put(NM(362), ({ const Value t67379[] = {get(a2_35854, NM(362), SITE(41555)), get(b_35855, NM(362), SITE(41556)), u_35856}; call(G.mix3_261, undefined, t67379, uint32_t(3)); })); t67373->put(NM(529), get(a2_35854, NM(529), SITE(41557))); t67373->put(NM(433), Value(1.0)); Value{t67373}; });
(void)({ const Value t67380 = ring7_35842; ({ const Value t67381[] = {m3_35857}; invoke(t67380, NM(2), SITE(41558), t67381, uint32_t(1)); }); });
}
} }
Value damp_35845 = Value(function(w4155, "damp", 1, {o_35841, sc_35837}, 2)); bool wet__35846 = (equal(get(get(get(sc_35837, NM(4), SITE(41559)), NM(79), SITE(41560)), NM(50), SITE(41561)), TX(79)) || equal(get(get(get(sc_35837, NM(4), SITE(41562)), NM(79), SITE(41563)), NM(50), SITE(41564)), TX(146))); Value G21_35847 = Value(function(w4156, "G21", 1, {Value(wet__35846), sc_35837}, 2)); Value share9_35848 = Value(function(w4157, "share9", 1, {o_35841}, 2));
Value same_35849 = ({ const Value t67382 = ring7_35842; ({ const Value t67383[] = {Value(function(w4158, "", 1, {}, 2))}; invoke(t67382, NM(53), SITE(41565), t67383, uint32_t(1)); }); }); Value dry6_35850 = ({ const Value t67384 = ring7_35842; ({ const Value t67385[] = {Value(function(w4159, "", 1, {}, 2))}; invoke(t67384, NM(53), SITE(41566), t67385, uint32_t(1)); }); });
if (((((!equal(get(element(l_35839, 0.0), NM(529), SITE(41567)), null) && !equal(get(element(l_35839, 2.0), NM(529), SITE(41568)), null)) && equal(get(element(l_35839, 1.0), NM(529), SITE(41569)), null)) && equal(get(element(l_35839, 3.0), NM(529), SITE(41570)), null)) || (((!equal(get(element(l_35839, 1.0), NM(529), SITE(41571)), null) && !equal(get(element(l_35839, 3.0), NM(529), SITE(41572)), null)) && equal(get(element(l_35839, 0.0), NM(529), SITE(41573)), null)) && equal(get(element(l_35839, 2.0), NM(529), SITE(41574)), null)))) {
{
{ double i_35871 = 0.0;
for (; (i_35871 < 8.0); (void)(i_35871 = (i_35871 + 1.0))) {
if ((!truthy(get(element(ring7_35842, i_35871), NM(433), SITE(41575))) && equal(get(element(ring7_35842, i_35871), NM(529), SITE(41576)), null))) {
(void)f4154(listed({element(ring7_35842, i_35871), element(ring7_35842, double(i32((i_35871 + 1.0)) & i32(7.0))), element(ring7_35842, double(i32((i_35871 + 7.0)) & i32(7.0)))}), 0.0, G21_35847, damp_35845, share9_35848, o_35841, L5_35838);
}
} }
(void)f4154(same_35849, 1.0, Value(function(w4160, "", 0, {o_35841}, 2)), undefined, undefined, o_35841, L5_35838);
return undefined;
}
}
if (less(lengthOf(same_35849, SITE(41577)), Value(2.0), 1)) {
(void)f4154(same_35849, 1.0, Value(function(w4161, "", 0, {o_35841}, 2)), undefined, undefined, o_35841, L5_35838);
}
if (less(lengthOf(dry6_35850, SITE(41578)), Value(2.0), 1)) {
(void)f4154(dry6_35850, 0.0, G21_35847, damp_35845, share9_35848, o_35841, L5_35838);
}
return undefined;
}
// on13 110723
double f4170(Value p_35970, double dx_35905, double dz_35906) { 
return ({ double t67566 = (num(element(p_35970, 0.0)) * dx_35905); (t67566 + (num(element(p_35970, 2.0)) * dz_35906)); });
}
// mouth 111973
Value f4222(Value sc_36386, Value L5_36387, Value out10_36388, Value t_36389, Value m3_36390, Value dir_36391) { Globals& G = *now_; 
Value w_36392 = get(sc_36386, NM(4), SITE(42062)); Value B13_36393 = ({ const Value t68178[] = {w_36392, t_36389}; call(G.styleOf_3851, undefined, t68178, uint32_t(2)); }); Value C7_36394 = construct(global(NM(439), SITE(42063)), nullptr, uint32_t(0)); Value P15_36396 = f4223(Value(0.0), C7_36394, sc_36386, m3_36390, dir_36391, out10_36388); double sd_36397 = double(i32(Jround(num(m3_36390))) & i32(1023.0)); Value wall6_36398 = ({ const Value t68179 = sc_36386; ({ const Value t68180[] = {get(B13_36393, NM(367), SITE(42064))}; invoke(t68179, NM(586), SITE(42065), t68180, uint32_t(1)); }); }); Value at18_36399 = Value(function(w4224, "at18", 2, {P15_36396, out10_36388, C7_36394, sc_36386, m3_36390, dir_36391}, 2));
Value A3_36403 = f4220(P15_36396, MISSING); double l_36404 = (({ double t68181 = (-num(get(P15_36396, NM(1764), SITE(42066)))); (t68181 - G.WING_3836); }) - 0.9); Value r_36405 = add(({ Value t68182 = get(P15_36396, NM(1765), SITE(42067)); add(t68182, Value(G.WING_3836)); }), Value(0.9)); double mid5_36406 = (num(add(Value(l_36404), r_36405)) / 2.0); double wide4_36407 = (num(r_36405) - l_36404);
double half6_36409 = ((num(({ Value t68183 = get(P15_36396, NM(1764), SITE(42068)); add(t68183, get(P15_36396, NM(1765), SITE(42069))); })) / 2.0) + 1.0); double am_36410 = (num(({ double t68184 = (-num(get(P15_36396, NM(1764), SITE(42070)))); add(Value(t68184), get(P15_36396, NM(1765), SITE(42071))); })) / 2.0); double SPRING_36411 = 2.75; double side__36412 = (half6_36409 + (num(get(B13_36393, NM(1804), SITE(42072))) * 0.5));
double top3_36413 = (G.TOP8_3838 + 0.75); Value rows5_36414 = Value(array());
{ Value y_36439 = Value(0.0);
for (; less(y_36439, Value((top3_36413 - 0.02)), 0); (void)(y_36439 = ({ Value t68185 = y_36439; add(t68185, get(B13_36393, NM(1805), SITE(42073))); }))) {
(void)({ const Value t68187 = rows5_36414; ({ const Value t68188[] = {listed({y_36439, Value(Jmin(top3_36413, num(({ Value t68189 = y_36439; add(t68189, get(B13_36393, NM(1805), SITE(42074))); }))))})}; invoke(t68187, NM(2), SITE(42075), t68188, uint32_t(1)); }); });
} }
if ((less(lengthOf(rows5_36414, SITE(42076)), Value(1.0), 1) && ({ double t68191 = ({ Value t68190 = element(element(rows5_36414, (num(lengthOf(rows5_36414, SITE(42077))) - 1.0)), 1.0); (num(t68190) - num(element(element(rows5_36414, (num(lengthOf(rows5_36414, SITE(42078))) - 1.0)), 0.0))); }); (t68191 < (num(get(B13_36393, NM(1805), SITE(42079))) * 0.4)); }))) {
{
(void)({ const double t68192 = top3_36413; put(element(rows5_36414, (num(lengthOf(rows5_36414, SITE(42080))) - 2.0)), Value(1.0), Value(t68192)); t68192; });
(void)({ const Value t68193 = rows5_36414; invoke(t68193, NM(223), SITE(42081), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t68194 = rows5_36414; ({ const Value t68195[] = {listed({Value((-1.2)), Value(0.0)})}; invoke(t68194, NM(1143), SITE(42082), t68195, uint32_t(1)); }); });
(void)({ const Value t68196 = rows5_36414; ({ const Value t68197[] = {Value(function(w4229, "", 2, {B13_36393, at18_36399, wall6_36398, Value(l_36404), r_36405, Value(am_36410), Value(side__36412), Value(SPRING_36411), Value(sd_36397), L5_36387}, 2))}; invoke(t68196, NM(21), SITE(42083), t68197, uint32_t(1)); }); });
if (truthy(get(B13_36393, NM(827), SITE(42084)))) {
{
double h4_36460 = Jmin((wide4_36407 * 0.3), 5.0);
(void)({ Value t68202 = ({ const Value t68198[] = {Value((mid5_36406 - h4_36460)), Value(top3_36413)}; call(at18_36399, undefined, t68198, uint32_t(2)); }); Value t68203 = ({ const Value t68199[] = {Value((mid5_36406 + h4_36460)), Value(top3_36413)}; call(at18_36399, undefined, t68199, uint32_t(2)); }); Value t68204 = ({ const Value t68200[] = {Value((mid5_36406 + h4_36460)), Value((top3_36413 + 0.7))}; call(at18_36399, undefined, t68200, uint32_t(2)); }); Value t68205 = ({ const Value t68201[] = {Value((mid5_36406 - h4_36460)), Value((top3_36413 + 0.7))}; call(at18_36399, undefined, t68201, uint32_t(2)); }); f4227(t68202, t68203, t68204, t68205, f4226(wall6_36398, Value(90.0), 0.0, 9.0, B13_36393, sd_36397), L5_36387); });
}
}
double N9_36415 = (num(lengthOf(A3_36403, SITE(42085))) - 1.0); double ef_36417 = ((-0.45) - num(get(B13_36393, NM(590), SITE(42086))));
{ double i_36471 = 0.0;
for (; (i_36471 < N9_36415); (i_36471 = (i_36471 + 1.0))) {
{
const Value t68207 = listOf(element(A3_36403, i_36471)); Value x02_36472 = element(t68207, 0.0); Value y02_36473 = element(t68207, 1.0); const Value t68208 = listOf(element(A3_36403, (i_36471 + 1.0))); Value x12_36474 = element(t68208, 0.0); Value y12_36475 = element(t68208, 1.0); double parts5_36476 = (((i_36471 == 0.0) || (i_36471 == (N9_36415 - 1.0))) ? 3.0 : 1.0);
{ double k_36477 = 0.0;
for (; (k_36477 < parts5_36476); (k_36477 = (k_36477 + 1.0))) {
{
double u0_36478 = (k_36477 / parts5_36476); double u1_36479 = ((k_36477 + 1.0) / parts5_36476); Value a2_36480 = listed({({ const Value t68210[] = {x02_36472, x12_36474, Value(u0_36478)}; call(G.mix3_261, undefined, t68210, uint32_t(3)); }), ({ const Value t68211[] = {y02_36473, y12_36475, Value(u0_36478)}; call(G.mix3_261, undefined, t68211, uint32_t(3)); })}); Value b_36481 = listed({({ const Value t68212[] = {x02_36472, x12_36474, Value(u1_36479)}; call(G.mix3_261, undefined, t68212, uint32_t(3)); }), ({ const Value t68213[] = {y02_36473, y12_36475, Value(u1_36479)}; call(G.mix3_261, undefined, t68213, uint32_t(3)); })}); Value oa_36482 = ((parts5_36476 > 1.0) ? listed({({ Value t68215 = element(a2_36480, 0.0); add(t68215, Value(({ double t68214 = (truthy(i_36471) ? 1.0 : (-1.0)); (t68214 * num(get(B13_36393, NM(1804), SITE(42087)))); }))); }), element(a2_36480, 1.0)}) : ({ double t68216 = i_36471; f4232(t68216, get(B13_36393, NM(1804), SITE(42088)), A3_36403, am_36410, half6_36409); })); Value ob_36483 = ((parts5_36476 > 1.0) ? listed({({ Value t68218 = element(b_36481, 0.0); add(t68218, Value(({ double t68217 = (truthy(i_36471) ? 1.0 : (-1.0)); (t68217 * num(get(B13_36393, NM(1804), SITE(42089)))); }))); }), element(b_36481, 1.0)}) : ({ double t68219 = (i_36471 + 1.0); f4232(t68219, get(B13_36393, NM(1804), SITE(42090)), A3_36403, am_36410, half6_36409); })); Value c2_36484 = ({ Value t68223 = ({ const Value t68220 = sc_36386; ({ const Value t68221[] = {get(B13_36393, NM(48), SITE(42091))}; invoke(t68220, NM(586), SITE(42092), t68221, uint32_t(1)); }); }); double t68224 = (60.0 + i_36471); double t68225 = k_36477; f4226(t68223, Value(t68224), t68225, (num(({ Value t68222 = element(a2_36480, 1.0); add(t68222, element(b_36481, 1.0)); })) / 2.0), B13_36393, sd_36397); });
(void)({ Value t68230 = ({ Arr* t68226 = array(2); spread(t68226, a2_36480); t68226->push(Value(ef_36417)); const Value t68226r = call(at18_36399, undefined, t68226->a, uint32_t(t68226->n)); keep(t68226); t68226r; }); Value t68231 = ({ Arr* t68227 = array(2); spread(t68227, b_36481); t68227->push(Value(ef_36417)); const Value t68227r = call(at18_36399, undefined, t68227->a, uint32_t(t68227->n)); keep(t68227); t68227r; }); Value t68232 = ({ Arr* t68228 = array(2); spread(t68228, ob_36483); t68228->push(Value(ef_36417)); const Value t68228r = call(at18_36399, undefined, t68228->a, uint32_t(t68228->n)); keep(t68228); t68228r; }); f4227(t68230, t68231, t68232, ({ Arr* t68229 = array(2); spread(t68229, oa_36482); t68229->push(Value(ef_36417)); const Value t68229r = call(at18_36399, undefined, t68229->a, uint32_t(t68229->n)); keep(t68229); t68229r; }), c2_36484, L5_36387); });
(void)({ Value t68238 = ({ Arr* t68233 = array(2); spread(t68233, oa_36482); t68233->push(Value(ef_36417)); const Value t68233r = call(at18_36399, undefined, t68233->a, uint32_t(t68233->n)); keep(t68233); t68233r; }); Value t68239 = ({ Arr* t68234 = array(2); spread(t68234, ob_36483); t68234->push(Value(ef_36417)); const Value t68234r = call(at18_36399, undefined, t68234->a, uint32_t(t68234->n)); keep(t68234); t68234r; }); Value t68240 = ({ Arr* t68235 = array(1); spread(t68235, ob_36483); const Value t68235r = call(at18_36399, undefined, t68235->a, uint32_t(t68235->n)); keep(t68235); t68235r; }); Value t68241 = ({ Arr* t68236 = array(1); spread(t68236, oa_36482); const Value t68236r = call(at18_36399, undefined, t68236->a, uint32_t(t68236->n)); keep(t68236); t68236r; }); f4227(t68238, t68239, t68240, t68241, ({ const Value t68237[] = {c2_36484, Value(((i_36471 < (N9_36415 / 2.0)) ? 0.92 : 0.74))}; call(G.dim7_3843, undefined, t68237, uint32_t(2)); }), L5_36387); });
(void)({ const Value t68242 = L5_36387; ({ const Value t68243[] = {({ Arr* t68244 = array(2); spread(t68244, a2_36480); t68244->push(Value(ef_36417)); const Value t68244r = call(at18_36399, undefined, t68244->a, uint32_t(t68244->n)); keep(t68244); t68244r; }), ({ Arr* t68245 = array(2); spread(t68245, b_36481); t68245->push(Value(ef_36417)); const Value t68245r = call(at18_36399, undefined, t68245->a, uint32_t(t68245->n)); keep(t68245); t68245r; }), ({ Arr* t68246 = array(2); spread(t68246, b_36481); t68246->push(Value(0.02)); const Value t68246r = call(at18_36399, undefined, t68246->a, uint32_t(t68246->n)); keep(t68246); t68246r; }), ({ Arr* t68247 = array(2); spread(t68247, a2_36480); t68247->push(Value(0.02)); const Value t68247r = call(at18_36399, undefined, t68247->a, uint32_t(t68247->n)); keep(t68247); t68247r; }), ({ const Value t68248[] = {c2_36484, Value((0.55 + (0.1 * double(((i_36471 < 2.0) || (i_36471 > (N9_36415 - 3.0)))))))}; call(G.dim7_3843, undefined, t68248, uint32_t(2)); }), Value(3.0)}; invoke(t68242, NM(1437), SITE(42093), t68243, uint32_t(6)); }); });
}
} }
}
} }
if (truthy(get(B13_36393, NM(214), SITE(42094)))) {
{
double g_36485 = 0.55; double y_36486 = 5.7;
(void)({ Value t68256 = ({ const Value t68249[] = {Value((am_36410 - (g_36485 * 0.8))), Value((y_36486 - 0.12)), Value((ef_36417 - 0.08))}; call(at18_36399, undefined, t68249, uint32_t(3)); }); Value t68257 = ({ const Value t68250[] = {Value((am_36410 + (g_36485 * 0.8))), Value((y_36486 - 0.12)), Value((ef_36417 - 0.08))}; call(at18_36399, undefined, t68250, uint32_t(3)); }); Value t68258 = ({ const Value t68251[] = {Value((am_36410 + (g_36485 * 1.2))), add(add(Value(y_36486), get(B13_36393, NM(1804), SITE(42095))), Value(0.3)), Value((ef_36417 - 0.08))}; call(at18_36399, undefined, t68251, uint32_t(3)); }); Value t68259 = ({ const Value t68252[] = {Value((am_36410 - (g_36485 * 1.2))), add(add(Value(y_36486), get(B13_36393, NM(1804), SITE(42096))), Value(0.3)), Value((ef_36417 - 0.08))}; call(at18_36399, undefined, t68252, uint32_t(3)); }); f4227(t68256, t68257, t68258, t68259, ({ const Value t68253[] = {({ const Value t68254 = sc_36386; ({ const Value t68255[] = {get(B13_36393, NM(48), SITE(42097))}; invoke(t68254, NM(586), SITE(42098), t68255, uint32_t(1)); }); }), Value(1.06)}; call(G.dim7_3843, undefined, t68253, uint32_t(2)); }), L5_36387); });
}
}
if (truthy(get(B13_36393, NM(670), SITE(42099)))) {
{
double y_36487 = 6.55; double g_36488 = Jmin(1.7, (half6_36409 * 0.4));
(void)({ Value t68264 = ({ const Value t68260[] = {Value((am_36410 - g_36488)), Value(y_36487), Value((-0.5))}; call(at18_36399, undefined, t68260, uint32_t(3)); }); Value t68265 = ({ const Value t68261[] = {Value((am_36410 + g_36488)), Value(y_36487), Value((-0.5))}; call(at18_36399, undefined, t68261, uint32_t(3)); }); Value t68266 = ({ const Value t68262[] = {Value((am_36410 + g_36488)), Value((y_36487 + 0.85)), Value((-0.5))}; call(at18_36399, undefined, t68262, uint32_t(3)); }); Value t68267 = ({ const Value t68263[] = {Value((am_36410 - g_36488)), Value((y_36487 + 0.85)), Value((-0.5))}; call(at18_36399, undefined, t68263, uint32_t(3)); }); f4227(t68264, t68265, t68266, t68267, listed({Value(74.0), Value(78.0), Value(80.0)}), L5_36387); });
(void)({ Value t68272 = ({ const Value t68268[] = {Value(((am_36410 - g_36488) + 0.1)), Value((y_36487 + 0.1)), Value((-0.52))}; call(at18_36399, undefined, t68268, uint32_t(3)); }); Value t68273 = ({ const Value t68269[] = {Value(((am_36410 + g_36488) - 0.1)), Value((y_36487 + 0.1)), Value((-0.52))}; call(at18_36399, undefined, t68269, uint32_t(3)); }); Value t68274 = ({ const Value t68270[] = {Value(((am_36410 + g_36488) - 0.1)), Value((y_36487 + 0.75)), Value((-0.52))}; call(at18_36399, undefined, t68270, uint32_t(3)); }); Value t68275 = ({ const Value t68271[] = {Value(((am_36410 - g_36488) + 0.1)), Value((y_36487 + 0.75)), Value((-0.52))}; call(at18_36399, undefined, t68271, uint32_t(3)); }); f4227(t68272, t68273, t68274, t68275, listed({Value(58.0), Value(62.0), Value(66.0)}), L5_36387); });
}
}
Value cap5_36418 = ({ const Value t68276 = sc_36386; ({ const Value t68277[] = {get(B13_36393, NM(109), SITE(42100))}; invoke(t68276, NM(586), SITE(42101), t68277, uint32_t(1)); }); });
if (truthy(get(B13_36393, NM(827), SITE(42102)))) {
{
double h4_36496 = Jmin((wide4_36407 * 0.3), 5.0);
(void)f4233((l_36404 - 0.15), Value((mid5_36406 - h4_36496)), top3_36413, 0.34, cap5_36418, MISSING, MISSING, at18_36399, sc_36386, L5_36387);
(void)f4233((mid5_36406 + h4_36496), add(r_36405, Value(0.15)), top3_36413, 0.34, cap5_36418, MISSING, MISSING, at18_36399, sc_36386, L5_36387);
(void)f4233(((mid5_36406 - h4_36496) - 0.15), Value(((mid5_36406 + h4_36496) + 0.15)), (top3_36413 + 0.7), 0.34, cap5_36418, MISSING, MISSING, at18_36399, sc_36386, L5_36387);
}
} else {
(void)f4233((l_36404 - 0.15), add(r_36405, Value(0.15)), top3_36413, 0.36, cap5_36418, MISSING, MISSING, at18_36399, sc_36386, L5_36387);
}
(void)({ Value t68283 = ({ const Value t68278[] = {Value(l_36404), Value((top3_36413 - 0.32)), Value((-0.47))}; call(at18_36399, undefined, t68278, uint32_t(3)); }); Value t68284 = ({ const Value t68279[] = {r_36405, Value((top3_36413 - 0.32)), Value((-0.47))}; call(at18_36399, undefined, t68279, uint32_t(3)); }); Value t68285 = ({ const Value t68280[] = {r_36405, Value(top3_36413), Value((-0.47))}; call(at18_36399, undefined, t68280, uint32_t(3)); }); Value t68286 = ({ const Value t68281[] = {Value(l_36404), Value(top3_36413), Value((-0.47))}; call(at18_36399, undefined, t68281, uint32_t(3)); }); f4227(t68283, t68284, t68285, t68286, ({ const Value t68282[] = {wall6_36398, Value(0.72)}; call(G.dim7_3843, undefined, t68282, uint32_t(2)); }), L5_36387); });
for (Walk t68287(listed({listed({Value(l_36404), Value(0.8)}), listed({r_36405, Value(0.72)})})); t68287.next();) { const Value t68288 = listOf(t68287.now()); Value x_36497 = element(t68288, 0.0); Value k_36498 = element(t68288, 1.0);
(void)({ Value t68294 = ({ const Value t68289[] = {x_36497, Value((-1.2)), Value(0.6)}; call(at18_36399, undefined, t68289, uint32_t(3)); }); Value t68295 = ({ const Value t68290[] = {x_36497, Value((-1.2))}; call(at18_36399, undefined, t68290, uint32_t(2)); }); Value t68296 = ({ const Value t68291[] = {x_36497, Value(top3_36413)}; call(at18_36399, undefined, t68291, uint32_t(2)); }); Value t68297 = ({ const Value t68292[] = {x_36497, Value(top3_36413), Value(0.6)}; call(at18_36399, undefined, t68292, uint32_t(3)); }); f4227(t68294, t68295, t68296, t68297, ({ const Value t68293[] = {wall6_36398, k_36498}; call(G.dim7_3843, undefined, t68293, uint32_t(2)); }), L5_36387); });
}
Value E2_36420 = listed({Value((-0.4)), Value((-2.0)), Value((-4.0)), Value((-6.0)), Value((-8.0)), Value((-10.0)), Value((-13.0)), Value((-16.0)), Value((-G.RUN4_3837))});
for (Walk t68298(listed({Value((-1.0)), Value(1.0)})); t68298.next();) { Value side8_36499 = t68298.now();
{
double shade10_36502 = (less(side8_36499, Value(0.0), 0) ? 0.9 : 0.8);
{ double i_36513 = 0.0;
for (; ({ double t68300 = (i_36513 + 1.0); less(Value(t68300), lengthOf(E2_36420, SITE(42103)), 0); }); (i_36513 = (i_36513 + 1.0))) {
{
Value a2_36514 = f4234(element(E2_36420, i_36513), side8_36499, w_36392, C7_36394, sc_36386, m3_36390, dir_36391, out10_36388); Value b_36515 = f4234(element(E2_36420, (i_36513 + 1.0)), side8_36499, w_36392, C7_36394, sc_36386, m3_36390, dir_36391, out10_36388); double H6_36516 = ({ Value t68301 = get(a2_36514, NM(203), SITE(42104)); Jmax(num(t68301), num(get(b_36515, NM(203), SITE(42105)))); }); double n3_36517 = (less(get(B13_36393, NM(1066), SITE(42106)), Value(2.0), 1) ? 1.0 : 2.0);
{ double k_36518 = 0.0;
for (; (k_36518 < n3_36517); (k_36518 = (k_36518 + 1.0))) {
{
double u_36519 = (k_36518 / n3_36517); double v_36520 = ((k_36518 + 1.0) / n3_36517);
Value y_36522 = Value((-0.6)); double j_36523 = 0.0;
while (less(y_36522, Value(H6_36516), 0)) {
{
Value y12_36529 = (less(y_36522, Value(0.0), 0) ? Value(0.0) : ({ Value t68303 = y_36522; add(t68303, get(B13_36393, NM(1805), SITE(42107))); })); Value ha_36530 = ({ const Value t68304[] = {get(a2_36514, NM(203), SITE(42108)), get(b_36515, NM(203), SITE(42109)), Value(u_36519)}; call(G.mix3_261, undefined, t68304, uint32_t(3)); }); Value hb_36531 = ({ const Value t68305[] = {get(a2_36514, NM(203), SITE(42110)), get(b_36515, NM(203), SITE(42111)), Value(v_36520)}; call(G.mix3_261, undefined, t68305, uint32_t(3)); });
if (less(y_36522, Value(Jmax(num(ha_36530), num(hb_36531))), 0)) {
(void)({ Value t68311 = f4238(u_36519, y_36522, ha_36530, a2_36514, b_36515, side8_36499, out10_36388); Value t68312 = f4238(v_36520, y_36522, hb_36531, a2_36514, b_36515, side8_36499, out10_36388); Value t68313 = f4238(v_36520, y12_36529, hb_36531, a2_36514, b_36515, side8_36499, out10_36388); Value t68314 = f4238(u_36519, y12_36529, ha_36530, a2_36514, b_36515, side8_36499, out10_36388); f4227(t68311, t68312, t68313, t68314, ({ const Value t68306[] = {({ double t68309 = (120.0 + j_36523); double t68310 = ({ double t68308 = ({ double t68307 = (i_36513 * 2.0); (t68307 + k_36518); }); (t68308 + (less(side8_36499, Value(0.0), 1) ? 50.0 : 0.0)); }); f4226(wall6_36398, Value(t68309), t68310, Jmax(0.0, num(y_36522)), B13_36393, sd_36397); }), Value(shade10_36502)}; call(G.dim7_3843, undefined, t68306, uint32_t(2)); }), L5_36387); });
}
(void)(y_36522 = y12_36529);
(j_36523 = (j_36523 + 1.0));
}
}
}
} }
(void)({ Value t68316 = f4235(a2_36514, get(a2_36514, NM(203), SITE(42112)), (-0.1), side8_36499, out10_36388); Value t68317 = f4235(b_36515, get(b_36515, NM(203), SITE(42113)), (-0.1), side8_36499, out10_36388); Value t68318 = f4235(b_36515, add(get(b_36515, NM(203), SITE(42114)), Value(0.2)), (-0.1), side8_36499, out10_36388); Value t68319 = f4235(a2_36514, add(get(a2_36514, NM(203), SITE(42115)), Value(0.2)), (-0.1), side8_36499, out10_36388); f4227(t68316, t68317, t68318, t68319, ({ const Value t68315[] = {cap5_36418, Value((shade10_36502 + 0.06))}; call(G.dim7_3843, undefined, t68315, uint32_t(2)); }), L5_36387); });
(void)({ Value t68323 = f4235(a2_36514, add(get(a2_36514, NM(203), SITE(42116)), Value(0.2)), (-0.1), side8_36499, out10_36388); Value t68324 = f4235(b_36515, add(get(b_36515, NM(203), SITE(42117)), Value(0.2)), (-0.1), side8_36499, out10_36388); Value t68325 = f4235(b_36515, add(get(b_36515, NM(203), SITE(42118)), Value(0.2)), 0.5, side8_36499, out10_36388); Value t68326 = f4235(a2_36514, add(get(a2_36514, NM(203), SITE(42119)), Value(0.2)), 0.5, side8_36499, out10_36388); f4227(t68323, t68324, t68325, t68326, ({ const Value t68320 = sc_36386; ({ const Value t68321[] = {({ const Value t68322[] = {cap5_36418, Value(1.04)}; call(G.dim7_3843, undefined, t68322, uint32_t(2)); })}; invoke(t68320, NM(310), SITE(42120), t68321, uint32_t(1)); }); }), L5_36387); });
(void)({ Value t68328 = f4235(a2_36514, add(get(a2_36514, NM(203), SITE(42121)), Value(0.2)), 0.5, side8_36499, out10_36388); Value t68329 = f4235(b_36515, add(get(b_36515, NM(203), SITE(42122)), Value(0.2)), 0.5, side8_36499, out10_36388); Value t68330 = f4235(b_36515, Value((num(get(b_36515, NM(203), SITE(42123))) - 0.8)), 0.5, side8_36499, out10_36388); Value t68331 = f4235(a2_36514, Value((num(get(a2_36514, NM(203), SITE(42124))) - 0.8)), 0.5, side8_36499, out10_36388); f4227(t68328, t68329, t68330, t68331, ({ const Value t68327[] = {wall6_36398, Value(0.7)}; call(G.dim7_3843, undefined, t68327, uint32_t(2)); }), L5_36387); });
}
} }
Value z_36503 = f4234(Value((-G.RUN4_3837)), side8_36499, w_36392, C7_36394, sc_36386, m3_36390, dir_36391, out10_36388);
(void)({ Value t68333 = f4235(z_36503, Value((-0.6)), (-0.1), side8_36499, out10_36388); Value t68334 = f4235(z_36503, Value((-0.6)), 0.5, side8_36499, out10_36388); Value t68335 = f4235(z_36503, add(get(z_36503, NM(203), SITE(42125)), Value(0.2)), 0.5, side8_36499, out10_36388); Value t68336 = f4235(z_36503, add(get(z_36503, NM(203), SITE(42126)), Value(0.2)), (-0.1), side8_36499, out10_36388); f4227(t68333, t68334, t68335, t68336, ({ const Value t68332[] = {wall6_36398, Value(0.95)}; call(G.dim7_3843, undefined, t68332, uint32_t(2)); }), L5_36387); });
}
}
(void)({ G.clamp4_260; undefined; });
(void)({ G.mixc7_3844; undefined; });
(void)({ G.nearOf_278; undefined; });
(void)({ G.farOf_279; undefined; });
return undefined;
}
// X 112358
Value f4273(Value v_36852, Value lo_36835, bool flip4_36837, double wide4_36830, double high4_36824, double k_36829) { 
return add(lo_36835, Value((flip4_36837 ? ((wide4_36830 - (high4_36824 * 0.17)) - (num(v_36852) * k_36829)) : ((high4_36824 * 0.17) + (num(v_36852) * k_36829)))));
}
// function 115263
Value w4419(const Call& c) { (void)c;   const Value s2_37829 = c.fn->held_()[0]; const double N9_37901 = num(c.fn->held_()[1]);  Value __37908 = c[0]; Value i_37909 = c[1]; 
return ({ Value t71038 = get(s2_37829, NM(255), SITE(44063)); add(t71038, Value(({ Value t71037 = get(s2_37829, NM(4), SITE(44064)); (num(t71037) * (0.5 - (0.5 * std::cos(((M_PI * num(i_37909)) / N9_37901))))); }))); });
}
// function 115421
Value w4456(const Call& c) { Globals& G = *now_; (void)c;   const Value U2_37819 = c.fn->held_()[0]; const Value s2_37829 = c.fn->held_()[1]; const Value c0_37813 = c.fn->held_()[2]; const Value c1_37814 = c.fn->held_()[3]; const Value b0_38108 = c.fn->held_()[4]; const Value b1_38109 = c.fn->held_()[5]; const Value card5_37808 = c.fn->held_()[6]; const double W9_37817 = num(c.fn->held_()[7]); const double T6_37818 = num(c.fn->held_()[8]);  Value a2_38114 = c[0]; Value y_38115 = c[1]; Value b_38116 = c[2]; 
return f4406(({ const Value t71185[] = {Value(Jmax(num(get(s2_37829, NM(255), SITE(44168))), num(c0_37813))), Value(Jmin(num(get(s2_37829, NM(256), SITE(44169))), num(c1_37814))), Value(({ double t71186 = (num(b_38116) - num(b0_38108)); (t71186 / (num(b1_38109) - num(b0_38108))); }))}; call(G.mix3_261, undefined, t71185, uint32_t(3)); }), y_38115, card5_37808, W9_37817, T6_37818);
}
// round14 115526
double f4483(Value p_38233, Value q2_38234) { 
return (((!truthy(get(p_38233, NM(78), SITE(44363))) || !truthy(get(q2_38234, NM(78), SITE(44364)))) || (!equal(get(get(p_38233, NM(78), SITE(44365)), NM(57), SITE(44366)), TX(1999)) && !equal(get(get(q2_38234, NM(78), SITE(44367)), NM(57), SITE(44368)), TX(1999)))) ? 0.0 : (0.25 * ({ Value t71403 = get(get(p_38233, NM(78), SITE(44359)), NM(1035), SITE(44360)); Jmin(num(t71403), num(get(get(q2_38234, NM(78), SITE(44361)), NM(1035), SITE(44362)))); })));
}
// land2 115943
Value f4539(Value x_38599, Value b_38600, Value walk6_38584, Value sc_38577, Value off3_38581, Value mid5_38580, double sg_38582, Value cols3_38586, Value out10_38579) { 
Value p_38601 = f4537(x_38599, cols3_38586, sc_38577, mid5_38580, sg_38582, out10_38579);
return (((less(b_38600, Value(0.1), 0) && less(x_38599, element(walk6_38584, 0.0), 1)) && less(x_38599, element(walk6_38584, 1.0), 0)) ? ({ Value t71875 = get(p_38601, NM(221), SITE(44751)); add(t71875, element(walk6_38584, 2.0)); }) : ({ const Value t71876 = sc_38577; ({ const Value t71877[] = {p_38601, Value(1.0), add(off3_38581, b_38600), Value((num(mid5_38580) - (sg_38582 * num(x_38599))))}; invoke(t71876, NM(1228), SITE(44752), t71877, uint32_t(4)); }); }));
}
// w 117671
double f4684(double y_39521) { 
return (3.4 - ((2.7 * y_39521) / 30.0));
}
// picture3 117678
Value f4685(Value sc_39522) { Globals& G = *now_; 
if (!truthy(get(get(sc_39522, NM(152), SITE(45975)), NM(1884), SITE(45976)))) {
{
(void)({ Value t73722 = get(sc_39522, NM(152), SITE(45979)); ({ const Value t73721 = ({ const Value t73719 = get(sc_39522, NM(339), SITE(45977)); ({ const Value t73720[] = {Value(G.W6_4086), Value(G.H4_4087)}; invoke(t73719, NM(1397), SITE(45978), t73720, uint32_t(2)); }); }); set(t73722, NM(1884), t73721, SITE(45980)); t73721; }); });
(void)f4677(sc_39522);
}
}
return get(get(sc_39522, NM(152), SITE(45981)), NM(1884), SITE(45982));
}
// v 117954
double f4724(double b_39800, Value n3_39791, Value sd_39761, Value C7_39764, Value X_39778, double z_39770) { Globals& G = *now_; 
return ((b_39800 + (((b_39800 > 0.0) && less(Value(b_39800), n3_39791, 0)) ? (0.7 * num(({ const Value t74096[] = {add(sd_39761, get(C7_39764, NM(214), SITE(46227))), Value((1621.0 + b_39800)), Value(((num(X_39778) / 130.0) + z_39770))}; call(G.noise_265, undefined, t74096, uint32_t(3)); }))) : 0.0)) / num(n3_39791));
}
// rear 121435
Value w4837(const Call& c) { (void)c;   const Value box11_40374 = c.fn->held_()[0]; const Value glass3_40378 = c.fn->held_()[1]; const double h4_40372 = num(c.fn->held_()[2]); const double W9_40375 = num(c.fn->held_()[3]); const double low9_40379 = num(c.fn->held_()[4]); const Value sec7_40376 = c.fn->held_()[5];  Value P15_40385 = c[0]; 
(void)({ const Value t74819 = P15_40385; ({ const Value t74820[] = {f4832(undefined, sec7_40376)}; invoke(t74819, NM(202), SITE(46643), t74820, uint32_t(1)); }); });
if (!truthy(box11_40374)) {
{
(void)({ const Value t74821 = P15_40385; ({ const Value t74822[] = {glass3_40378, TX(246)}; invoke(t74821, NM(202), SITE(46644), t74822, uint32_t(2)); }); });
}
} else {
(void)({ const Value t74823 = P15_40385; ({ const Value t74824[] = {glue({TX(2628), Value((h4_40372 - 6.0))}), Value(0.8), TX(2629), Value(0.7)}; invoke(t74823, NM(204), SITE(46645), t74824, uint32_t(4)); }); });
}
(void)({ const Value t74825 = P15_40385; ({ const Value t74826[] = {TX(47), glue({TX(264), Value((W9_40375 * 0.72)), TX(1), Value((low9_40379 * 0.62)), TX(2630), Value((W9_40375 * 0.2)), TX(2631), Value((low9_40379 * 0.16)), TX(2630), Value(((-W9_40375) * 0.2)), TX(266)})}; invoke(t74825, NM(287), SITE(46646), t74826, uint32_t(2)); }); });
(void)({ const Value t74827 = P15_40385; ({ const Value t74828[] = {glue({TX(264), Value(((-W9_40375) * 0.9)), TX(1), Value((low9_40379 * 0.34)), TX(2630), Value((W9_40375 * 1.8)), TX(2631), Value((low9_40379 * 0.12)), TX(2630), Value(((-W9_40375) * 1.8)), TX(266)}), TX(371)}; invoke(t74827, NM(202), SITE(46647), t74828, uint32_t(2)); }); });
(void)({ const Value t74829 = P15_40385; ({ const Value t74830[] = {Value(0.0), Value((low9_40379 * 0.52)), Value(50.0), Value(11.0)}; invoke(t74829, NM(670), SITE(46648), t74830, uint32_t(4)); }); });
(void)({ const Value t74831 = P15_40385; ({ const Value t74832[] = {glue({TX(264), Value(((-W9_40375) * 0.8)), TX(2632), Value((W9_40375 * 1.6)), TX(2633), Value(((-W9_40375) * 1.6)), TX(266)}), TX(2634)}; invoke(t74831, NM(202), SITE(46649), t74832, uint32_t(2)); }); });
return undefined;
}
// flip4 121963
Value f4934(Value p_40911) { 
return listed({Value((-num(element(p_40911, 0.0)))), element(p_40911, 1.0), element(p_40911, 2.0)});
}
Value w4934(const Call& c) { (void)c;  return Value(f4934(c[0])); }
// four4 122160
Value f4967(Value q2_41193, Value k_41194, Value n4_41195, Value uv_41196, double m4_41197, Value out__40681, Value put7_40446, Value shine5_40679, Value V5_40445, Value len3_40404) { if (missing(m4_41197)) m4_41197 = 0.0; 
for (Walk t76334((truthy(({ const Value t76335[] = {element(q2_41193, 0.0), element(q2_41193, 1.0), element(q2_41193, 2.0), n4_41195}; call(out__40681, undefined, t76335, uint32_t(4)); })) ? listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)}) : listed({Value(2.0), Value(1.0), Value(0.0), Value(3.0), Value(2.0), Value(0.0)}))); t76334.next();) { Value i_41198 = t76334.now();
(void)({ Value t76337 = element(q2_41193, i_41198); Value t76338 = (truthy(uv_41196) ? ({ const Value t76336[] = {element(q2_41193, i_41198)}; call(uv_41196, undefined, t76336, uint32_t(1)); }) : (equal(k_41194, Value(5.0)) ? shine5_40679 : listed({Value(0.0), Value(0.0)}))); f4868(t76337, t76338, (equal(k_41194, Value(5.0)) ? Value(0.0) : k_41194), Value(m4_41197), n4_41195, V5_40445, len3_40404); });
}
return undefined;
}
// function 123518
Value w5048(const Call& c) { (void)c;   const Value q2_41560 = c.fn->held_()[0]; const Value P15_41566 = c.fn->held_()[1];   
return ({ Value t76841; t76841 = ({ const Value t76842 = q2_41560; const Value t76843 = get(t76842, NM(861), SITE(47697)); if (t76843.none()) goto L76840; ({ const Value t76844[] = {P15_41566}; call(t76843, t76842, t76844, uint32_t(1)); }); }); L76840: t76841; });
}
// function 140816
Value w5120(const Call& c) { (void)c;     Value h4_41965 = c[0]; 
return Value(equal(get(h4_41965, NM(57), SITE(48188)), TX(188)));
}
// put7 142158
Value f5135(Value p_42133, Value o_42134, Value y_42135, double x_42136, double along4_42137, Value a2_42138, Value b_42139, Value c2_42140, Value d_42141, Value q2_42142, Value E2_42128, Box* n3_42129) { Globals& G = *now_; 
(void)({ Value t78205 = G.B12_4698; double t78206 = ({ const double t78203 = num(n3_42129->v); n3_42129->v = Value((t78203 + 1.0)); t78203; }); ({ const double t78204 = ({ Value t78202 = ({ Value t78201 = get(p_42133, NM(7), SITE(48396)); add(t78201, Value((std::cos(num(get(p_42133, NM(126), SITE(48397)))) * num(o_42134)))); }); (num(t78202) - num(element(E2_42128, 0.0))); }); put(t78205, Value(t78206), Value(t78204)); t78204; }); });
(void)({ Value t78209 = G.B12_4698; double t78210 = ({ const double t78207 = num(n3_42129->v); n3_42129->v = Value((t78207 + 1.0)); t78207; }); ({ const double t78208 = (num(y_42135) - num(element(E2_42128, 1.0))); put(t78209, Value(t78210), Value(t78208)); t78208; }); });
(void)({ Value t78215 = G.B12_4698; double t78216 = ({ const double t78213 = num(n3_42129->v); n3_42129->v = Value((t78213 + 1.0)); t78213; }); ({ const double t78214 = ({ Value t78212 = ({ Value t78211 = get(p_42133, NM(139), SITE(48398)); add(t78211, Value((std::sin(num(get(p_42133, NM(126), SITE(48399)))) * num(o_42134)))); }); (num(t78212) - num(element(E2_42128, 2.0))); }); put(t78215, Value(t78216), Value(t78214)); t78214; }); });
(void)({ Value t78219 = G.B12_4698; ({ const double t78218 = x_42136; put(t78219, Value(({ const double t78217 = num(n3_42129->v); n3_42129->v = Value((t78217 + 1.0)); t78217; })), Value(t78218)); t78218; }); });
(void)({ Value t78222 = G.B12_4698; ({ const double t78221 = along4_42137; put(t78222, Value(({ const double t78220 = num(n3_42129->v); n3_42129->v = Value((t78220 + 1.0)); t78220; })), Value(t78221)); t78221; }); });
(void)({ Value t78225 = G.B12_4698; ({ const Value t78224 = a2_42138; put(t78225, Value(({ const double t78223 = num(n3_42129->v); n3_42129->v = Value((t78223 + 1.0)); t78223; })), t78224); t78224; }); });
(void)({ Value t78228 = G.B12_4698; ({ const Value t78227 = b_42139; put(t78228, Value(({ const double t78226 = num(n3_42129->v); n3_42129->v = Value((t78226 + 1.0)); t78226; })), t78227); t78227; }); });
(void)({ Value t78231 = G.B12_4698; ({ const Value t78230 = c2_42140; put(t78231, Value(({ const double t78229 = num(n3_42129->v); n3_42129->v = Value((t78229 + 1.0)); t78229; })), t78230); t78230; }); });
(void)({ Value t78234 = G.B12_4698; ({ const Value t78233 = d_42141; put(t78234, Value(({ const double t78232 = num(n3_42129->v); n3_42129->v = Value((t78232 + 1.0)); t78232; })), t78233); t78233; }); });
{ double i_42143 = 0.0;
for (; (i_42143 < 16.0); (i_42143 = (i_42143 + 1.0))) {
(void)({ Value t78238 = G.B12_4698; double t78239 = ({ const double t78236 = num(n3_42129->v); n3_42129->v = Value((t78236 + 1.0)); t78236; }); ({ const Value t78237 = element(q2_42142, i_42143); put(t78238, Value(t78239), t78237); t78237; }); });
} }
return undefined;
}
// function 142927
Value w5153(const Call& c) { (void)c;   const Value T6_42269 = c.fn->held_()[0];  Value n3_42290 = c[0]; Value i_42291 = c[1]; 
return add(n3_42290, Value(((num(element(get(T6_42269, NM(287), SITE(48682)), i_42291)) - num(n3_42290)) * 0.38)));
}
// draw 145908
Value w5170(const Call& c) { Globals& G = *now_; (void)c;   const Value near14_42410 = c.fn->held_()[0]; const Value far8_42411 = c.fn->held_()[1]; const Value q2_42408 = c.fn->held_()[2]; const Value P15_42406 = c.fn->held_()[3];  Value tall2_42425 = c[0]; 
(void)({ const Value t78800 = tall2_42425; set(near14_42410, NM(305), t78800, SITE(48894)); t78800; });
if (truthy(far8_42411)) {
(void)({ const Value t78801 = tall2_42425; set(far8_42411, NM(305), t78801, SITE(48895)); t78801; });
}
(void)({ Value t78803; t78803 = ({ const Value t78804 = q2_42408; const Value t78805 = get(t78804, NM(343), SITE(48896)); if (t78805.none()) goto L78802; ({ const Value t78806[] = {P15_42406, near14_42410, far8_42411}; call(t78805, t78804, t78806, uint32_t(3)); }); }); L78802: t78803; });
if (truthy(far8_42411)) {
(void)({ const Value t78807[] = {far8_42411, q2_42408, P15_42406, Value(true)}; call(G.wall4_4792, undefined, t78807, uint32_t(4)); });
}
(void)({ const Value t78808[] = {near14_42410, q2_42408, P15_42406, Value(false)}; call(G.wall4_4792, undefined, t78808, uint32_t(4)); });
return undefined;
}
// V5 145919
Value f5172(Value a2_42434, Value b_42435, double s2_42431, double y_42432) { 
return glue({TX(264), Value((num(a2_42434) * s2_42431)), TX(1), Value((y_42432 + 2.4)), TX(2738), Value(((less(b_42435, a2_42434, 1) ? 2.4 : (-2.4)) * s2_42431)), TX(2739), Value(((num(b_42435) - (less(b_42435, a2_42434, 1) ? 2.4 : (-2.4))) * s2_42431)), TX(1), Value(y_42432), TX(2740), Value(((less(b_42435, a2_42434, 1) ? 2.4 : (-2.4)) * s2_42431)), TX(2741), Value(((less(b_42435, a2_42434, 1) ? 2.4 : (-2.4)) * s2_42431)), TX(2742), Value(((num(b_42435) - 1.0) * s2_42431)), TX(1), Value((y_42432 + 14.0)), TX(245), Value((num(add(a2_42434, Value(1.0))) * s2_42431)), TX(1), Value((y_42432 + 14.0)), TX(266)});
}
// function 152075
Value w5264(const Call& c) { Globals& G = *now_; (void)c;   const Value restage2_43066 = c.fn->held_()[0];   
(void)(G.coming_5008 = true);
{ Finally fin_80124([&] {
(void)(G.coming_5008 = false);
});
{
(void)call(restage2_43066, undefined, nullptr, uint32_t(0));
}
}
return undefined;
}
// absorb 153704
double f5266(double f3_43073, Value T6_43074, Value hum2_43075) { if (missing(T6_43074)) T6_43074 = Value(15.0); if (missing(hum2_43075)) hum2_43075 = Value(65.0); 
Value K2_43076 = add(T6_43074, Value(273.15)); double r_43077 = (num(K2_43076) / 293.15); double sat_43078 = Jpow(10.0, (((-6.8346) * Jpow((273.16 / num(K2_43076)), 1.261)) + 4.6151)); double h4_43079 = (num(hum2_43075) * sat_43078); double fO_43080 = (24.0 + (((40400.0 * h4_43079) * (0.02 + h4_43079)) / (0.391 + h4_43079))); double fN_43081 = (Jpow(r_43077, (-0.5)) * (9.0 + ((280.0 * h4_43079) * std::exp(((-4.17) * (Jpow(r_43077, ((-1.0) / 3.0)) - 1.0))))));
return (((8.686 * f3_43073) * f3_43073) * ((1.84e-11 * std::sqrt(r_43077)) + (Jpow(r_43077, (-2.5)) * ({ double t80127 = ((0.01275 * std::exp(((-2239.1) / num(K2_43076)))) / (fO_43080 + ((f3_43073 * f3_43073) / fO_43080))); (t80127 + ((0.1068 * std::exp(((-3352.0) / num(K2_43076)))) / (fN_43081 + ((f3_43073 * f3_43073) / fN_43081)))); }))));
}
// bend3 158410
Value f5283(Value h4_43151, Value s2_43152, double v_43153) { Globals& G = *now_; 
Value c2_43154 = get(h4_43151, NM(1805), SITE(49805)); double g_43155 = std::sqrt(num(({ const Value t80284 = get(h4_43151, NM(620), SITE(49806)); truthy(t80284) ? t80284 : Value(1.0); })));
if ((!truthy(({ Value t80286; t80286 = ({ const Value t80287 = c2_43154; if (t80287.none()) goto L80285; get(t80287, NM(54), SITE(49807)); }); L80285: t80286; })) || looseEqual(s2_43152, null))) {
return null;
}
Box* m3_43157 = box(null); Value here3_43158 = null;
{ double d_43161 = 0.0; double k_43162 = 0.0;
for (; ({ double t80290 = d_43161; (t80290 <= G.LOOK7_5169); }); (void)(d_43161 = ({ double t80288 = d_43161; (t80288 + G.STEP13_5170); }))) {
{
Value q2_43163 = ({ const Value t80291 = c2_43154; ({ const Value t80292[] = {add(s2_43152, Value(d_43161))}; invoke(t80291, NM(54), SITE(49808), t80292, uint32_t(1)); }); }); double w_43164 = f5284(q2_43163, h4_43151, g_43155);
(void)({ Value t80293 = here3_43158; if (t80293.none()) { t80293 = Value(w_43164); here3_43158 = t80293; } t80293; });
if (less(get(q2_43163, NM(12), SITE(49809)), Value(0.0), 0)) {
break;
}
if (((w_43164 < G.EASY_5168) && (!truthy(m3_43157->v) || (w_43164 < (num(get(m3_43157->v, NM(188), SITE(49810))) * 0.97))))) {
(void)(m3_43157->v = made(SHAPE(774), {Value(d_43161), Value(w_43164), Value((less(get(q2_43163, NM(522), SITE(49811)), Value(0.0), 1) ? 1.0 : (-1.0))), get(q2_43163, NM(2001), SITE(49812))}));
} else {
if (truthy(({ const Value t80295 = m3_43157->v; !truthy(t80295) ? t80295 : Value(({ double t80294 = d_43161; less(Value(t80294), add(get(m3_43157->v, NM(248), SITE(49813)), Value(60.0)), 1); })); }))) {
{
if (truthy(({ const double t80299 = ({ const double t80296 = k_43162; k_43162 = (t80296 + 1.0); t80296; }); truthy(t80299) ? Value(t80299) : Value(({ Value t80298 = here3_43158; less(t80298, Value(({ double t80297 = G.EASY_5168; Jmin(t80297, (num(get(m3_43157->v, NM(188), SITE(49814))) * 1.15)); })), 3); })); }))) {
break;
}
while ((({ double t80300 = d_43161; (t80300 < G.LOOK7_5169); }) && ({ double t80303 = f5284(({ const Value t80301 = c2_43154; ({ const Value t80302[] = {add(s2_43152, Value(d_43161))}; invoke(t80301, NM(54), SITE(49815), t80302, uint32_t(1)); }); }), h4_43151, g_43155); (t80303 < G.EASY_5168); }))) {
(void)(d_43161 = ({ double t80304 = d_43161; (t80304 + G.STEP13_5170); }));
}
(void)(m3_43157->v = null);
}
}
}
}
} }
if (!truthy(m3_43157->v)) {
return null;
}
Value room9_43159 = get(m3_43157->v, NM(248), SITE(49816));
return ({ Obj* t80305 = object(4); copyInto(t80305, m3_43157->v); t80305->put(NM(248), room9_43159); t80305->put(NM(2002), element(({ const Value t80306 = G.SHARP5_5171; ({ const Value t80307[] = {Value(function(w5285, "", 1, {Value(reinterpret_cast<uint64_t>(m3_43157), 0)}, 2))}; invoke(t80306, NM(381), SITE(49817), t80307, uint32_t(1)); }); }), 1.0)); t80305->put(NM(803), Value(((v_43153 > (num(get(m3_43157->v, NM(188), SITE(49818))) * 1.04)) && ({ double t80309 = ((v_43153 * v_43153) - ({ Value t80308 = get(m3_43157->v, NM(188), SITE(49819)); (num(t80308) * num(get(m3_43157->v, NM(188), SITE(49820)))); })); (t80309 > ((2.0 * 6.0) * Jmax(1.0, (num(room9_43159) - (v_43153 * 0.8))))); })))); Value{t80305}; });
}
// over24 164937
Value f5379(Value s2_43866, Value k_43867) { 
(void)({ const Value t81341 = ({ const Value t81340 = get(s2_43866, NM(2102), SITE(50809)); Value t81339 = get(t81340, NM(2107), SITE(50807)); if (!truthy(t81339)) { t81339 = Value(array()); set(t81340, NM(2107), t81339, SITE(50808)); } t81339; }); ({ const Value t81342[] = {k_43867}; invoke(t81341, NM(2), SITE(50810), t81342, uint32_t(1)); }); });
(void)({ const Value t81343 = null; set(get(s2_43866, NM(2102), SITE(50811)), NM(2105), t81343, SITE(50812)); t81343; });
return undefined;
}
// under14 165094
Value f5407(Value s2_43954, Value c2_43955, Value base11_43956, Box* stamp3_43753, Box* ch2_43760, Box* low9_43772, Box* HANDS3_43742, Box* sec7_43776, Box* par_43777, Box* round53_43774, Box* money2_43773, Box* clamp63_43775) { Globals& G = *now_; 
Value b_43957 = get(c2_43955, NM(487), SITE(51129)); Value x_43958 = f5418(c2_43955); Value q2_43959 = ({ Value t81650 = G.KITS_126; element(t81650, get(b_43957, NM(164), SITE(51130))); }); bool away3_43960 = ({ Value t81652 = get(c2_43955, NM(590), SITE(51131)); less(t81652, ({ const Value t81651[] = {s2_43954}; call(stamp3_43753->v, undefined, t81651, uint32_t(1)); }), 1); }); Value left_43961 = ({ const Value t81653 = get(q2_43959, NM(827), SITE(51132)); ({ const Value t81654[] = {Value(function(w5408, "", 1, {b_43957}, 2))}; invoke(t81653, NM(53), SITE(51133), t81654, uint32_t(1)); }); }); Value r_43962 = ({ const Value t81655 = x_43958; !truthy(t81655) ? t81655 : f5464(c2_43955, round53_43774, HANDS3_43742); }); Value g_43963 = get(base11_43956, NM(2130), SITE(51134));
(void)({ const Value t81656 = listed({TX(227)}); set(base11_43956, NM(694), t81656, SITE(51135)); t81656; });
if (less(get(get(c2_43955, NM(2092), SITE(51136)), NM(12), SITE(51137)), Value(0.0), 1)) {
(void)({ const Value t81657 = g_43963; ({ const Value t81658[] = {made(SHAPE(817), {(equal(get(get(c2_43955, NM(2092), SITE(51143)), NM(441), SITE(51144)), TX(363)) ? TX(3099) : (truthy(({ const Value t81659 = get(b_43957, NM(710), SITE(51141)); !truthy(t81659) ? t81659 : get(x_43958, NM(710), SITE(51142)); })) ? get(get(x_43958, NM(710), SITE(51138)), NM(65), SITE(51139)) : get(x_43958, NM(65), SITE(51140)))), glue({f5475(get(get(c2_43955, NM(2092), SITE(51145)), NM(12), SITE(51146))), TX(3100), (equal(get(get(c2_43955, NM(2092), SITE(51152)), NM(441), SITE(51153)), TX(363)) ? TX(2) : glue({TX(235), (truthy(({ const Value t81660 = get(b_43957, NM(710), SITE(51150)); !truthy(t81660) ? t81660 : get(x_43958, NM(710), SITE(51151)); })) ? get(get(x_43958, NM(710), SITE(51147)), NM(516), SITE(51148)) : get(x_43958, NM(39), SITE(51149)))}))}), listed({({ const Value t81661[] = {TX(3101), listed({TX(3102), get(c2_43955, NM(50), SITE(51154))}), made(SHAPE(824), {Value(1.0), Value(true)})}; call(ch2_43760->v, undefined, t81661, uint32_t(3)); })})})}; invoke(t81657, NM(2), SITE(51155), t81658, uint32_t(1)); }); });
} else {
if (truthy(x_43958)) {
{
Value off3_43965 = (away3_43960 ? TX(3103) : TX(2));
(void)({ const Value t81662 = g_43963; ({ const Value t81663[] = {made(SHAPE(817), {glue({TX(3104), ({ const Value t81664[] = {get(x_43958, NM(65), SITE(51156))}; call(low9_43772->v, undefined, t81664, uint32_t(1)); })}), get(x_43958, NM(39), SITE(51157)), ({ Arr* t81665 = array(2); spread(t81665, ({ const Value t81666 = f5433(x_43958); ({ const Value t81667[] = {Value(function(w5409, "", 1, {Value(reinterpret_cast<uint64_t>(ch2_43760), 0), Value(reinterpret_cast<uint64_t>(HANDS3_43742), 0), c2_43955, x_43958, off3_43965, s2_43954, Value(reinterpret_cast<uint64_t>(round53_43774), 0), Value(reinterpret_cast<uint64_t>(clamp63_43775), 0)}, 2))}; invoke(t81666, NM(16), SITE(51158), t81667, uint32_t(1)); }); })); spread(t81665, (truthy(get(x_43958, NM(710), SITE(51169))) ? listed({({ const Value t81668[] = {get(get(x_43958, NM(710), SITE(51159)), NM(65), SITE(51160)), listed({TX(191), get(c2_43955, NM(50), SITE(51161)), get(x_43958, NM(50), SITE(51162)), TX(3105)}), made(SHAPE(825), {({ const Value t81669 = get(get(x_43958, NM(710), SITE(51163)), NM(517), SITE(51164)); truthy(t81669) ? t81669 : Value(0.0); }), ({ const Value t81670 = get(get(x_43958, NM(710), SITE(51165)), NM(2132), SITE(51166)); truthy(t81670) ? t81670 : Value(0.0); }), get(get(x_43958, NM(710), SITE(51167)), NM(516), SITE(51168)), off3_43965})}; call(ch2_43760->v, undefined, t81668, uint32_t(3)); })}) : Value(array()))); Value{t81665}; })})}; invoke(t81662, NM(2), SITE(51170), t81663, uint32_t(1)); }); });
(void)({ const Value t81671 = g_43963; ({ const Value t81672[] = {made(SHAPE(814), {TX(2), listed({({ const Value t81673[] = {TX(3106), listed({TX(42), get(c2_43955, NM(50), SITE(51171))}), made(SHAPE(822), {get(r_43962, NM(517), SITE(51172)), glue({TX(3107), get(r_43962, NM(2136), SITE(51173)), TX(3108)}), off3_43965})}; call(ch2_43760->v, undefined, t81673, uint32_t(3)); }), ({ const Value t81674[] = {TX(3058), listed({TX(3059), get(c2_43955, NM(50), SITE(51174))}), made(SHAPE(823), {Value(1.0), TX(3109), ({ const Value t81675 = off3_43965; truthy(t81675) ? t81675 : (less(lengthOf(f5413(s2_43954), SITE(51175)), Value(1.0), 1) ? TX(3062) : TX(2)); })})}; call(ch2_43760->v, undefined, t81674, uint32_t(3)); })})})}; invoke(t81671, NM(2), SITE(51176), t81672, uint32_t(1)); }); });
}
}
}
(void)({ const Value t81676 = g_43963; ({ const Value t81677[] = {({ Value t81681 = get(b_43957, NM(164), SITE(51177)); Value t81682 = get(b_43957, NM(1033), SITE(51178)); Value t81683 = ({ Value t81679; t81679 = ({ const Value t81680 = x_43958; if (t81680.none()) goto L81678; get(t81680, NM(50), SITE(51179)); }); L81678: t81679; }); f5476(t81681, t81682, t81683, get(b_43957, NM(710), SITE(51180)), money2_43773); })}; invoke(t81676, NM(2), SITE(51181), t81677, uint32_t(1)); }); });
return ({ Obj* t81684 = object(4); copyInto(t81684, base11_43956); t81684->put(NM(82), TX(3110)); t81684->put(NM(1965), listed({listed({TX(3111), glue({lengthOf(get(b_43957, NM(1033), SITE(51182)), SITE(51183)), TX(2905), lengthOf(get(q2_43959, NM(827), SITE(51184)), SITE(51185))})}), listed({TX(3086), glue({({ const Value t81685[] = {({ const Value t81686[] = {({ Value t81687 = get(b_43957, NM(164), SITE(51186)); f5422(t81687, get(b_43957, NM(710), SITE(51187))); })}; call(par_43777->v, undefined, t81686, uint32_t(1)); })}; call(sec7_43776->v, undefined, t81685, uint32_t(1)); }), TX(2810)})})})); t81684->put(NM(39), (away3_43960 ? TX(3112) : (less(lengthOf(left_43961, SITE(51190)), Value(1.0), 1) ? glue({lengthOf(left_43961, SITE(51188)), TX(3113), f5475(({ const Value t81688 = left_43961; ({ const Value t81689[] = {Value(function(w5410, "", 2, {}, 2)), Value(0.0)}; invoke(t81688, NM(429), SITE(51189), t81689, uint32_t(2)); }); })), TX(3114)}) : TX(3115)))); Value{t81684}; });
}
// function 165100
Value w5409(const Call& c) { (void)c;   Box* ch2_43760 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* HANDS3_43742 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value c2_43955 = c.fn->held_()[2]; const Value x_43958 = c.fn->held_()[3]; const Value off3_43965 = c.fn->held_()[4]; const Value s2_43954 = c.fn->held_()[5]; Box* round53_43774 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* clamp63_43775 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value h4_43966 = c[0]; 
return ({ const Value t81692[] = {(equal(h4_43966, TX(3117)) ? TX(3116) : get(element(HANDS3_43742->v, h4_43966), NM(65), SITE(51194))), listed({TX(191), get(c2_43955, NM(50), SITE(51195)), get(x_43958, NM(50), SITE(51196)), h4_43966}), made(SHAPE(826), {f5431(x_43958, h4_43966, round53_43774, HANDS3_43742), (equal(h4_43966, TX(3117)) ? get(x_43958, NM(2132), SITE(51197)) : Value(0.0)), Value(1.0), off3_43965, (equal(h4_43966, TX(3117)) ? glue({TX(3064), Value(Jround((num(f5430(s2_43954, c2_43955, x_43958, h4_43966, clamp63_43775, HANDS3_43742)) * 100.0))), TX(3118)}) : (equal(h4_43966, TX(3121)) ? TX(3119) : TX(3120)))})}; call(ch2_43760->v, undefined, t81692, uint32_t(3)); });
}
// function 164682
Value w5429(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_44012 = c.fn->held_()[0];  Value k2_44014 = c[0]; 
return Value(({ Value t81772 = get(element(G.DOOMED_127, k2_44014), NM(6), SITE(51287)); equal(t81772, get(c2_44012, NM(141), SITE(51288))); }));
}
// rnd4 166538
double f5577(Value s2_44485) { 
(void)({ const double t82898 = double(i32(num(add(get(s2_44485, NM(158), SITE(52377)), Value(1831565813.0)))) | i32(0.0)); set(s2_44485, NM(158), Value(t82898), SITE(52378)); t82898; });
double t_44486 = ({ double t82900 = ({ Value t82899 = get(s2_44485, NM(158), SITE(52379)); double(i32(num(t82899)) ^ i32(double(u32(num(get(s2_44485, NM(158), SITE(52380)))) >> (u32(15.0) & 31)))); }); Jimul(t82900, double(i32(1.0) | i32(num(get(s2_44485, NM(158), SITE(52381)))))); });
(void)(t_44486 = ({ double t82904 = ({ double t82903 = t_44486; (t82903 + ({ double t82902 = ({ double t82901 = t_44486; double(i32(t82901) ^ i32(double(u32(t_44486) >> (u32(7.0) & 31)))); }); Jimul(t82902, double(i32(61.0) | i32(t_44486))); })); }); double(i32(t82904) ^ i32(t_44486)); }));
return (double(u32(({ double t82905 = t_44486; double(i32(t82905) ^ i32(double(u32(t_44486) >> (u32(14.0) & 31)))); })) >> (u32(0.0) & 31)) / 4294967296.0);
}
// function 167001
Value w5609(const Call& c) { (void)c;   const Value got_44620 = c.fn->held_()[0];  Value id_44621 = c[0]; 
return Value(({ const double t83308 = 16.0; put(got_44620, id_44621, Value(t83308)); t83308; }));
}
// function 167108
Value w5617(const Call& c) { Globals& G = *now_; (void)c;     Value c2_44644 = c[0]; 
return Value(equal(get(({ Value t83375 = G.CARS6_5463; element(t83375, get(c2_44644, NM(141), SITE(52734))); }), NM(57), SITE(52735)), TX(675)));
}
// function 167591
Value w5681(const Call& c) { (void)c;     Value x_44865 = c[0]; 
return Value(!equal(get(x_44865, NM(202), SITE(53428)), TX(2996)));
}
// usual2 168715
Value f5717(Value s2_44976, Value e_44977) { Globals& G = *now_; 

if (truthy(get(e_44977, NM(2023), SITE(53872)))) {
return Value((f5718(get(e_44977, NM(2023), SITE(53873)), e_44977, s2_44976) * 1.01));
}
Value f3_44979 = ({ const Value t84602[] = {e_44977, get(e_44977, NM(2296), SITE(53874))}; call(G.fieldOf_5677, undefined, t84602, uint32_t(2)); }); Value p_44980 = ({ const Value t84603[] = {s2_44976, get(e_44977, NM(2296), SITE(53875))}; call(G.person5_5571, undefined, t84603, uint32_t(2)); });
return (truthy(f3_44979) ? Value(({ double t84604 = f5718(get(f3_44979, NM(141), SITE(53876)), e_44977, s2_44976); (t84604 * num(get(f3_44979, NM(164), SITE(53877)))); })) : ({ double t84610 = ({ double t84605 = f5718(get(p_44980, NM(141), SITE(53878)), e_44977, s2_44976); (t84605 * num(get(p_44980, NM(742), SITE(53879)))); }); add(Value(t84610), ({ const Value t84609 = ({ Value t84607; t84607 = ({ const Value t84608 = get(e_44977, NM(266), SITE(53880)); if (t84608.none()) goto L84606; get(t84608, NM(409), SITE(53881)); }); L84606: t84607; }); truthy(t84609) ? t84609 : Value(0.0); })); }));
}
// function 169204
Value w5752(const Call& c) { (void)c;     Value x_45145 = c[0]; 
return ({ const Value t85475 = regex(TX(3779), ""); ({ const Value t85476[] = {x_45145}; invoke(t85475, NM(231), SITE(54852), t85476, uint32_t(1)); }); });
}
// function 169510
Value w5814(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_45242 = c.fn->held_()[0];  Value c2_45298 = c[0]; 
return ({ const Value t86105[] = {s2_45242, ({ Obj* t86106 = object(1); copyInto(t86106, c2_45298); Value{t86106}; })}; call(G.guard_5711, undefined, t86105, uint32_t(2)); });
}
// sky3 170253
Value f5830(Value a2_45357, Value b_45358, Value p2_45348, double x02_45342, double y02_45343, double W9_45340, double H6_45341) { 
return ({ const Value t86379 = p2_45348; ({ const Value t86380[] = {Value(x02_45342), Value(y02_45343), Value(W9_45340), Value(H6_45341), ({ const Value t86381 = p2_45348; ({ const Value t86382[] = {Value(0.0), Value(y02_45343), Value(0.0), Value((y02_45343 + H6_45341)), listed({Value(0.0), b_45358}), listed({Value(1.0), a2_45357})}; invoke(t86381, NM(266), SITE(55663), t86382, uint32_t(6)); }); }), Value(0.0)}; invoke(t86379, NM(158), SITE(55664), t86380, uint32_t(6)); }); });
}
// function 172164
Value w6013(const Call& c) { (void)c;   const Value t_46003 = c.fn->held_()[0]; const Value d_46004 = c.fn->held_()[1];  Value p3_46024 = c[0]; 
double pk_46025 = ((Jmod(num(t_46003), 5.0) < 2.0) ? (std::fabs(std::sin((num(t_46003) * 6.0))) * 0.05) : 0.0);
(void)({ const Value t87805 = p3_46024; ({ const Value t87806[] = {TX(4341), f6005(listed({Value(172.0), Value(96.0), Value(52.0)}), d_46004), Value(0.0)}; invoke(t87805, NM(248), SITE(56485), t87806, uint32_t(3)); }); });
(void)({ const Value t87807 = p3_46024; ({ const Value t87808[] = {Value(0.065), Value((0.11 - pk_46025)), Value(0.024), f6005(listed({Value(172.0), Value(96.0), Value(52.0)}), d_46004), Value(0.0)}; invoke(t87807, NM(143), SITE(56486), t87808, uint32_t(5)); }); });
(void)({ const Value t87809 = p3_46024; ({ const Value t87810[] = {Value(0.07), Value((0.135 - pk_46025)), Value(0.01), f6005(listed({Value(200.0), Value(44.0), Value(36.0)}), d_46004), Value(0.0)}; invoke(t87809, NM(143), SITE(56487), t87810, uint32_t(5)); }); });
for (Walk t87811(listed({Value((-0.01)), Value(0.02)})); t87811.next();) { Value a2_46026 = t87811.now();
(void)({ const Value t87812 = p3_46024; ({ const Value t87813[] = {listed({listed({a2_46026, Value(0.03)}), listed({a2_46026, Value((-0.01))})}), f6005(listed({Value(200.0), Value(150.0), Value(60.0)}), d_46004), Value(0.006)}; invoke(t87812, NM(204), SITE(56488), t87813, uint32_t(3)); }); });
}
return undefined;
}
// function 172182
Value w6015(const Call& c) { (void)c;     Value p3_46030 = c[0]; 
(void)({ const Value t87824 = p3_46030; ({ const Value t87825[] = {Value(0.0), Value(0.08), Value(0.08), TX(4345), TX(4318), Value(0.005)}; invoke(t87824, NM(143), SITE(56494), t87825, uint32_t(6)); }); });
(void)({ const Value t87826 = p3_46030; ({ const Value t87827[] = {Value(0.0), Value(0.2), Value(0.055), TX(4345), TX(4318), Value(0.005)}; invoke(t87826, NM(143), SITE(56495), t87827, uint32_t(6)); }); });
(void)({ const Value t87828 = p3_46030; ({ const Value t87829[] = {Value((-0.045)), Value(0.24), Value(0.09), Value(0.02), TX(4259), Value(0.0)}; invoke(t87828, NM(158), SITE(56496), t87829, uint32_t(6)); }); });
(void)({ const Value t87830 = p3_46030; ({ const Value t87831[] = {Value(0.02), Value(0.2), Value(function(w6016, "", 1, {}, 2)), Value((-1.5))}; invoke(t87830, NM(419), SITE(56497), t87831, uint32_t(4)); }); });
return undefined;
}
// function 172422
Value w6030(const Call& c) { Globals& G = *now_; (void)c;   const Value t_46055 = c.fn->held_()[0];  Value p4_46073 = c[0]; 
return ({ const Value t87888[] = {p4_46073, made(SHAPE(990), {t_46055, Value(1.0)})}; call(G.mouse_1939, undefined, t87888, uint32_t(2)); });
}
// at 172485
Value w6041(const Call& c) { Globals& G = *now_; (void)c;   const double y02_46118 = num(c.fn->held_()[0]); const Value clear2_46119 = c.fn->held_()[1]; const Value far8_46120 = c.fn->held_()[2]; const Value d_46117 = c.fn->held_()[3]; const Value mx_46121 = c.fn->held_()[4]; const Value G21_46112 = c.fn->held_()[5]; const Value i1_46113 = c.fn->held_()[6]; const Value i2_46114 = c.fn->held_()[7]; const Value H1_46115 = c.fn->held_()[8]; const Value H22_46116 = c.fn->held_()[9];  Value t_46125 = c[0]; 
bool old3_46126 = less(t_46125, Value(3.75), 0); Value y_46127 = (old3_46126 ? ({ const Value t87967[] = {Value(y02_46118), clear2_46119, ({ const Value t87968[] = {t_46125, Value(0.3), Value(2.1)}; call(G.S17_5801, undefined, t87968, uint32_t(3)); })}; call(G.mix22_5797, undefined, t87967, uint32_t(3)); }) : ({ const Value t87969[] = {clear2_46119, Value(y02_46118), ({ const Value t87970[] = {t_46125, Value(5.4), Value(7.0)}; call(G.S17_5801, undefined, t87970, uint32_t(3)); })}; call(G.mix22_5797, undefined, t87969, uint32_t(3)); })); double dx_46128 = (old3_46126 ? (1.5 * num(({ const Value t87971[] = {t_46125, Value(2.3), Value(3.7)}; call(G.S17_5801, undefined, t87971, uint32_t(3)); }))) : (less(t_46125, Value(5.4), 0) ? (1.5 * (1.0 - num(({ const Value t87972[] = {t_46125, Value(3.8), Value(5.3)}; call(G.S17_5801, undefined, t87972, uint32_t(3)); })))) : (1.2 * num(({ const Value t87973[] = {t_46125, Value(7.5), Value(8.6)}; call(G.S17_5801, undefined, t87973, uint32_t(3)); }))))); Value pull2_46129 = ({ const Value t87976 = ({ const Value t87974[] = {t_46125, Value(0.3), Value(2.1)}; call(G.on4_5802, undefined, t87974, uint32_t(3)); }); truthy(t87976) ? t87976 : ({ const Value t87975[] = {t_46125, Value(5.4), Value(7.0)}; call(G.on4_5802, undefined, t87975, uint32_t(3)); }); }); Value a2_46130 = add(far8_46120, Value((num(d_46117) * 0.07))); Value turn7_46131 = ({ const Value t87977[] = {t_46125, Value(9.7), Value(10.6)}; call(G.on4_5802, undefined, t87977, uint32_t(3)); }); bool run9_46132 = less(t_46125, Value(10.6), 1);
Value m3_46133 = undefined;
if (less(t_46125, Value(8.7), 0)) {
{
(void)(m3_46133 = made(SHAPE(980), {TX(3122), add(mx_46121, Value((truthy(pull2_46129) ? 0.0 : ({ double t87979 = (num(d_46117) * 0.2); (t87979 * num(({ const Value t87978[] = {Value(dx_46128), Value(0.0), Value(1.0)}; call(G.S17_5801, undefined, t87978, uint32_t(3)); }))); })))), Value((-num(d_46117))), t_46125, TX(4356)}));
if (truthy(pull2_46129)) {
(void)({ const Value t87980[] = {m3_46133, a2_46130, t_46125}; call(G.haul3_5854, undefined, t87980, uint32_t(3)); });
}
}
} else {
(void)(m3_46133 = ({ Value t87981 = listed({listed({Value(8.7), add(far8_46120, Value((num(d_46117) * 0.55))), TX(4356)}), listed({Value(9.0), add(far8_46120, Value((num(d_46117) * 0.55))), TX(363), made(SHAPE(996), {Value(1.0)})}), listed({Value(9.7), add(far8_46120, Value((num(d_46117) * 1.3))), TX(363)}), listed({Value(10.7), add(far8_46120, Value((num(d_46117) * 1.3))), TX(363)}), listed({Value(11.4), add(far8_46120, Value((num(d_46117) * 1.3))), TX(1332)})}); f5930(t_46125, TX(3122), t87981, made(SHAPE(260), {Value((-num(d_46117)))})); }));
}
double gx_46134 = ({ Value t87982 = get(G21_46112, NM(160), SITE(56598)); (num(t87982) - (num(d_46117) * 0.9)); }); Value g_46135 = ({ Value t87983 = (less(t_46125, Value(7.1), 0) ? listed({listed({Value(0.0), Value(gx_46134), TX(1300)})}) : listed({listed({Value(7.1), Value(gx_46134), TX(1300)}), listed({Value(8.9), Value(gx_46134), TX(70), Value(object())}), listed({Value(9.6), Value((gx_46134 - (num(d_46117) * 0.6))), TX(363)}), listed({Value(11.3), Value((gx_46134 - (num(d_46117) * 0.6))), TX(1332)})})); f5930(t_46125, TX(3600), t87983, made(SHAPE(997), {d_46117, Value(1.0)})); });
return made(SHAPE(998), {made(SHAPE(999), {Value(less(t_46125, Value(8.7), 0)), Value(less(t_46125, Value(7.2), 0)), Value((truthy(turn7_46131) ? (std::sin((num(t_46125) * 24.0)) * 0.018) : (run9_46132 ? ({ double t87984 = (std::sin((num(t_46125) * 61.0)) * 0.012); (t87984 * (1.0 + (2.0 * std::exp(((-(num(t_46125) - 10.6)) * 1.2))))); }) : 0.0))), Value(run9_46132)}), Value(less(t_46125, Value(8.7), 0)), listed({m3_46133, g_46135}), (less(t_46125, Value(8.7), 0) ? listed({({ const Value t87985[] = {G21_46112, (old3_46126 ? i1_46113 : (less(t_46125, Value(7.2), 0) ? i2_46114 : ({ 0.0; undefined; }))), y_46127, ({ Value t87986 = get(G21_46112, NM(2093), SITE(56599)); add(t87986, Value((num(d_46117) * dx_46128))); }), (old3_46126 ? H1_46115 : H22_46116), t_46125, Value((truthy(pull2_46129) ? 1.0 : 0.0)), made(SHAPE(1000), {Value((0.03 * std::sin((num(t_46125) * 4.0)))), Value((old3_46126 && equal(i1_46113, ({ const Value t87987[] = {get(G21_46112, NM(141), SITE(56600))}; call(G.bodyOf_123, undefined, t87987, uint32_t(1)); }))))}), d_46117}; call(G.slung_5853, undefined, t87985, uint32_t(9)); })}) : Value(array())), (truthy(pull2_46129) ? listed({({ const Value t87988[] = {({ Value t87989 = get(G21_46112, NM(2093), SITE(56601)); add(t87989, Value((num(d_46117) * 0.1))); }), a2_46130, t_46125}; call(G.handchain_5856, undefined, t87988, uint32_t(3)); })}) : Value(array())), (run9_46132 ? made(SHAPE(896), {Value((num(t_46125) - 10.6))}) : null)});
}
// function 173642
Value w6117(const Call& c) { Globals& G = *now_; (void)c;   const Value H6_46338 = c.fn->held_()[0];  Value p2_46399 = c[0]; 
(void)({ const Value t88963 = p2_46399; ({ const Value t88964[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.24), TX(4528)}; invoke(t88963, NM(158), SITE(57106), t88964, uint32_t(5)); }); });
(void)({ const Value t88965 = p2_46399; ({ const Value t88966[] = {TX(4529), Value(0.21), Value(0.185), Value(0.036), TX(4316)}; invoke(t88965, NM(153), SITE(57107), t88966, uint32_t(5)); }); });
{ double n3_46400 = 0.0;
for (; (n3_46400 < 6.0); (n3_46400 = (n3_46400 + 1.0))) {
{
double a2_46401 = (0.05 + (n3_46400 * 0.064));
(void)({ const Value t88968 = p2_46399; ({ const Value t88969[] = {Value(a2_46401), Value(0.15), Value(0.012), Value(M_PI), G.TAU74_5884, TX(4126), Value(0.006)}; invoke(t88968, NM(196), SITE(57108), t88969, uint32_t(7)); }); });
if (({ double t88970 = n3_46400; (t88970 < Jmin(6.0, num(get(H6_46338, NM(1503), SITE(57109))))); })) {
{
(void)({ const Value t88971 = p2_46399; ({ const Value t88972[] = {Value(a2_46401), Value(0.115), Value(0.018), Value(0.0), TX(1771), Value(0.006)}; invoke(t88971, NM(143), SITE(57110), t88972, uint32_t(6)); }); });
(void)({ const Value t88973 = p2_46399; ({ const Value t88974[] = {Value((a2_46401 - 0.008)), Value(0.045), Value(0.016), Value(0.055), TX(1807)}; invoke(t88973, NM(158), SITE(57111), t88974, uint32_t(5)); }); });
(void)({ const Value t88975 = p2_46399; ({ const Value t88976[] = {Value((a2_46401 - 0.02)), Value(0.02), Value(0.032), Value(0.03), ({ Value t88977 = listed({TX(4170), TX(1845), TX(4506), TX(4530), TX(4531), TX(2549)}); element(t88977, n3_46400); }), Value(1.0), Value(0.005)}; invoke(t88975, NM(158), SITE(57112), t88976, uint32_t(7)); }); });
}
}
}
} }
return undefined;
}
// function 173693
Value w6124(const Call& c) { (void)c;   const double L5_46414 = num(c.fn->held_()[0]);  Value p3_46415 = c[0]; 
return ({ const Value t89055 = p3_46415; ({ const Value t89056[] = {Value(0.5), Value(function(w6125, "", 0, {p3_46415, Value(L5_46414)}, 2))}; invoke(t89055, NM(1153), SITE(57152), t89056, uint32_t(2)); }); });
}
// function 174804
Value w6195(const Call& c) { (void)c;     Value p2_46597 = c[0]; 
return f1923(p2_46597, undefined);
}
// at 175239
Value w6326(const Call& c) { Globals& G = *now_; (void)c;   const Value X_46986 = c.fn->held_()[0]; const bool v_46985 = truthy(c.fn->held_()[1]); const Value d_46982 = c.fn->held_()[2]; const Value G21_46984 = c.fn->held_()[3];  Value t_46989 = c[0]; 
Value r_46990 = ({ Value t90247 = listed({listed({Value(0.0), add(X_46986, Value(0.95)), TX(67)}), listed({Value(3.6), add(X_46986, Value(0.95)), TX(4208)}), listed({Value(8.0), add(X_46986, Value(0.95)), TX(70)})}); f5930(t_46989, TX(3014), t90247, made(SHAPE(260), {Value((-1.0))})); }); Value z_46991 = ({ Value t90248 = listed({listed({Value(0.0), add(X_46986, Value(1.6)), TX(70)}), listed({Value((v_46985 ? 8.0 : 5.0)), add(X_46986, Value(1.6)), TX(67)}), listed({Value(9.0), add(X_46986, Value(1.6)), TX(1468)})}); f5930(t_46989, TX(3033), t90248, made(SHAPE(260), {Value((-1.0))})); }); Value y_46992 = made(SHAPE(1047), {TX(3117), Value((num(X_46986) - 0.05)), Value(1.0), (less(t_46989, Value(9.0), 0) ? TX(1300) : TX(70)), t_46989});
if (equal(get(d_46982, NM(164), SITE(57892)), TX(4650))) {
(void)({ const double t90249 = 1.0; set(r_46990, NM(632), Value(t90249), SITE(57893)); t90249; });
}
if (truthy(({ const Value t90250[] = {t_46989, Value(3.6), Value(8.0)}; call(G.on6_5939, undefined, t90250, uint32_t(3)); }))) {
{
(void)({ const Value t90251 = made(SHAPE(1060), {Value(0.9), listed({listed({Value(0.08), Value(0.0)}), listed({Value((-0.07)), Value(0.0)})}), Value(0.05), listed({Value(0.34), Value((-0.22))}), listed({Value(0.32), Value((-0.28))})}); set(r_46990, NM(832), t90251, SITE(57894)); t90251; });
}
}
return ({ Obj* t90252 = object(3); copyInto(t90252, ({ const Value t90253[] = {d_46982, G21_46984, t_46989}; call(G.dead_5966, undefined, t90253, uint32_t(3)); })); t90252->put(NM(2376), listed({z_46991, r_46990, y_46992})); t90252->put(NM(387), listed({Value(function(w6327, "", 1, {t_46989, X_46986, Value(v_46985)}, 2))})); Value{t90252}; });
}
// brakes 175582
Value f6381(Value c2_47246) { Globals& G = *now_; 
if (truthy(get(get(c2_47246, NM(468), SITE(58220)), NM(93), SITE(58221)))) {
return f6378(c2_47246);
}
const Value t90772 = c2_47246; needObject(t90772); Value G21_47247 = get(t90772, NM(468), SITE(58222)); Value n3_47248 = get(G21_47247, NM(754), SITE(58223)); Value w_47249 = get(G21_47247, NM(387), SITE(58224)); Value up6_47250 = ({ const Value t90773 = get(c2_47246, NM(614), SITE(58225)); !t90773.none() ? t90773 : Value((equal(get(c2_47246, NM(731), SITE(58226)), TX(3123)) ? 0.5 : 0.2)); }); Value hx7_47251 = get(w_47249, NM(7), SITE(58227)); Value hy2_47252 = add(up6_47250, get(w_47249, NM(158), SITE(58228))); double R5_47253 = (num(get(w_47249, NM(227), SITE(58229))) * 0.72); Value mx_47254 = add(add(hx7_47251, get(w_47249, NM(158), SITE(58230))), Value(0.24)); Value pose4_47255 = (equal(get(c2_47246, NM(731), SITE(58231)), TX(3123)) ? TX(216) : TX(4767)); double fl_47256 = ((num(hx7_47251) - num(get(w_47249, NM(158), SITE(58232)))) - 0.5);
return made(SHAPE(973), {TX(4359), listed({Value((num(hx7_47251) - 0.1)), Value((0.9 + (num(up6_47250) * 0.3))), Value(2.0)}), Value(4.8), listed({Value(1.2), Value(3.6)}), listed({listed({Value(0.8), get(c2_47246, NM(731), SITE(58233)), TX(4359)})}), ({ Arr* t90774 = array(3); spread(t90774, ({ const Value t90775[] = {({ const Value t90776[] = {Value(0.02), Value(0.7)}; call(G.backs2_5774, undefined, t90776, uint32_t(2)); }), TX(4206)}; call(G.cue_5778, undefined, t90775, uint32_t(2)); })); t90774->push(listed({Value(1.93), TX(359)})); spread(t90774, (equal(get(c2_47246, NM(731), SITE(58234)), TX(3123)) ? listed({listed({Value(3.36), TX(2799)}), listed({Value(4.03), TX(4678)})}) : ({ const Value t90777[] = {({ const Value t90778[] = {Value(3.36), Value(4.4)}; call(G.backs2_5774, undefined, t90778, uint32_t(2)); }), TX(4206)}; call(G.cue_5778, undefined, t90777, uint32_t(2)); }))); Value{t90774}; }), Value(function(w6382, "at", 1, {hx7_47251, Value(fl_47256), hy2_47252, Value(R5_47253), c2_47246, mx_47254, pose4_47255, up6_47250, n3_47248, w_47249, G21_47247}, 0))});
}
Value w6381(const Call& c) { (void)c;  return Value(f6381(c[0])); }
// function 178441
Value w6519(const Call& c) { Globals& G = *now_; (void)c;     Value p2_47844 = c[0]; 
(void)({ const Value t91829 = p2_47844; ({ const Value t91830[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.24), TX(4851), G.INK15_6081, Value(0.02)}; invoke(t91829, NM(158), SITE(58927), t91830, uint32_t(7)); }); });
(void)({ const Value t91831 = p2_47844; ({ const Value t91832[] = {Value(0.1), Value(0.24), Value(0.1), Value(0.03), TX(4852), G.INK15_6081, Value(0.01)}; invoke(t91831, NM(158), SITE(58928), t91832, uint32_t(7)); }); });
return undefined;
}
// at 178589
Value w6565(const Call& c) { Globals& G = *now_; (void)c;   const double B13_47987 = num(c.fn->held_()[0]); const Value G21_47982 = c.fn->held_()[1]; const double tall2_47984 = num(c.fn->held_()[2]); const Value a2_47983 = c.fn->held_()[3]; const double A3_47986 = num(c.fn->held_()[4]); const Value table11_47988 = c.fn->held_()[5]; const Value P15_47981 = c.fn->held_()[6]; const Value d_47980 = c.fn->held_()[7];  Value t_47991 = c[0]; 
Value pour_47992 = ({ const Value t92019[] = {t_47991, Value((B13_47987 + 0.4)), Value((B13_47987 + 3.4))}; call(G.on11_6109, undefined, t92019, uint32_t(3)); }); bool late3_47993 = less(t_47991, Value((B13_47987 + 3.6)), 1); Value m3_47994 = made(SHAPE(172), {TX(977), TX(4130)});
Value men_47995 = listed({made(SHAPE(1137), {TX(4609), Value((num(get(G21_47982, NM(160), SITE(59067))) - 0.3)), Value(1.0), ((Jmod(num(t_47991), 6.0) < 3.0) ? TX(1332) : TX(70)), t_47991, Value(tall2_47984)}), ({ Obj* t92020 = object(7); t92020->put(NM(731), TX(3123)); t92020->put(NM(7), add(get(G21_47982, NM(160), SITE(59068)), Value(0.6))); t92020->put(NM(145), Value(1.0)); t92020->put(NM(144), ((less(t_47991, Value(2.1), 1) && less(t_47991, Value(4.6), 0)) ? TX(67) : (late3_47993 ? TX(1025) : TX(1300)))); t92020->put(NM(153), t_47991); t92020->put(NM(139), Value(tall2_47984)); copyInto(t92020, (late3_47993 ? m3_47994 : Value(0.0))); Value{t92020}; }), ({ Obj* t92021 = object(6); t92021->put(NM(731), TX(3117)); t92021->put(NM(7), Value((num(a2_47983) - 0.02))); t92021->put(NM(145), Value(1.0)); t92021->put(NM(144), (late3_47993 ? TX(1025) : (less(t_47991, Value(A3_47986), 0) ? TX(1140) : TX(1113)))); t92021->put(NM(153), t_47991); copyInto(t92021, (late3_47993 ? m3_47994 : Value(0.0))); Value{t92021}; }), ({ Obj* t92022 = object(7); t92022->put(NM(731), TX(3121)); t92022->put(NM(7), add(a2_47983, Value(0.5))); t92022->put(NM(145), Value(1.0)); t92022->put(NM(144), (less(t_47991, Value(2.0), 0) ? TX(67) : (late3_47993 ? TX(1025) : TX(1300)))); t92022->put(NM(153), t_47991); t92022->put(NM(139), Value(1.0)); copyInto(t92022, (late3_47993 ? m3_47994 : Value(0.0))); Value{t92022}; }), made(SHAPE(1047), {TX(3122), add(a2_47983, Value(1.55)), Value((-1.0)), TX(70), t_47991})});
Value o_47996 = ({ const Value t92023 = men_47995; ({ const Value t92024[] = {Value((-1.0))}; invoke(t92023, NM(54), SITE(59069), t92024, uint32_t(1)); }); });
if (truthy(pour_47992)) {
(void)f5931(o_47996, add(table11_47988, Value(0.2)), Value(1.36), undefined);
} else {
if (!late3_47993) {
(void)f5931(o_47996, add(table11_47988, Value(0.3)), Value(1.02), undefined);
}
}
return ({ Obj* t92025 = object(4); t92025->put(NM(1099), made(SHAPE(956), {Value(true)})); copyInto(t92025, (truthy(({ const Value t92026[] = {t_47991, Value(A3_47986), Value(B13_47987)}; call(G.on11_6109, undefined, t92026, uint32_t(3)); })) ? made(SHAPE(1153), {Value(1.0), Value(array())}) : made(SHAPE(1154), {men_47995}))); t92025->put(NM(200), made(SHAPE(1155), {Value(1.0), Value(1.0)})); t92025->put(NM(387), (truthy(({ const Value t92027[] = {t_47991, Value(A3_47986), Value(B13_47987)}; call(G.on11_6109, undefined, t92027, uint32_t(3)); })) ? listed({Value(function(w6566, "", 1, {P15_47981, d_47980, t_47991, Value(A3_47986)}, 2))}) : listed({Value(function(w6567, "", 1, {P15_47981, t_47991}, 2)), Value(function(w6569, "", 1, {table11_47988, t_47991, Value(B13_47987), d_47980, pour_47992, Value(late3_47993)}, 2))}))); Value{t92025}; });
}
// need3 811
Value f6855(Value W9_48937) { 
return ({ const Value t95696 = W9_48937; ({ const Value t95697[] = {Value(function(w6856, "", 2, {}, 2)), Value((-9.0))}; invoke(t95696, NM(429), SITE(62840), t95697, uint32_t(2)); }); });
}
// function 947
Value w6883(const Call& c) { Globals& G = *now_; (void)c;   const Value all6_49031 = c.fn->held_()[0];  Value k_49045 = c[0]; 
Value o_49046 = ({ Arr* t95914 = array(1); spread(t95914, element(all6_49031, k_49045)); Value{t95914}; });
(void)({ const Value t95915 = element(G.SIDE_112, k_49045); put(o_49046, Value(1.0), t95915); t95915; });
return o_49046;
}
// X 1358
Value w6944(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value w_49351 = c.fn->held_()[0];  Value r_49360 = c[0]; 
return Value(((num(r_49360) / num(get(self, NM(2660), SITE(63661)))) * num(w_49351)));
}
// back 2640
Value w7058(const Call& c) { (void)c; Value self = c.self;  const Value figured_49456 = c.fn->held_()[0]; const Value U2_49437 = c.fn->held_()[1];  Value p_50098 = c[0]; Value S37_50099 = c[1]; Value D10_50100 = c[2]; 
Value I2_50101 = TX(5453); Value st6_50102 = made(SHAPE(1232), {Value(0.6), Value(0.15), Value(0.9)}); const Value t98398 = listOf(get(self, NM(957), SITE(64751))); Value X_50103 = element(t98398, 0.0); Value Y_50104 = element(t98398, 1.0); Value w_50105 = element(t98398, 2.0); Value h4_50106 = element(t98398, 3.0);
(void)({ const Value t98399 = p_50098; ({ const Value t98400[] = {row({-166.0, 92.0, -164.0, -20.0, -136.0, -74.0, -96.0, -96.0, -56.0, -96.0, 0.0, -82.0, 56.0, -96.0, 96.0, -96.0, 136.0, -74.0, 164.0, -20.0, 166.0, 92.0}), row({12.0, 44.0, 36.0, 30.0, 30.0, 26.0, 30.0, 30.0, 36.0, 44.0, 12.0}), ({ const Value t98401 = p_50098; ({ const Value t98402[] = {Value(0.0), Value((-96.0)), Value(0.0), Value(92.0), TX(5838), TX(5839), TX(5579)}; invoke(t98401, NM(658), SITE(64752), t98402, uint32_t(7)); }); }), TX(5478), Value(1.4)}; invoke(t98399, NM(307), SITE(64753), t98400, uint32_t(5)); }); });
(void)({ const Value t98403 = p_50098; ({ const Value t98404[] = {row({-155.0, 88.0, -153.0, -18.0, -128.0, -66.0, -92.0, -86.0, -58.0, -86.0, 0.0, -72.0, 58.0, -86.0, 92.0, -86.0, 128.0, -66.0, 153.0, -18.0, 155.0, 88.0}), row({8.0, 38.0, 32.0, 28.0, 28.0, 24.0, 28.0, 28.0, 32.0, 38.0, 8.0}), ({ const Value t98405 = p_50098; ({ const Value t98406[] = {Value(0.0), Value((-86.0)), Value(0.0), Value(88.0), TX(5840), TX(5841), TX(5842)}; invoke(t98405, NM(658), SITE(64754), t98406, uint32_t(7)); }); }), TX(5451), Value(1.2)}; invoke(t98403, NM(307), SITE(64755), t98404, uint32_t(5)); }); });
for (Walk t98407(listed({listed({Value((-76.0)), Value((-12.0)), Value(67.0)}), get(self, NM(121), SITE(64756))})); t98407.next();) { const Value t98408 = listOf(t98407.now()); Value x_50110 = element(t98408, 0.0); Value y_50111 = element(t98408, 1.0); Value r4_50112 = element(t98408, 2.0);
{
(void)({ const Value t98409 = p_50098; ({ const Value t98410[] = {x_50110, y_50111, add(r4_50112, Value(3.4)), TX(5843)}; invoke(t98409, NM(262), SITE(64757), t98410, uint32_t(4)); }); });
(void)({ const Value t98411 = p_50098; ({ const Value t98412[] = {x_50110, y_50111, add(r4_50112, Value(2.0)), ({ const Value t98413 = p_50098; ({ const Value t98414[] = {x_50110, y_50111, add(r4_50112, Value(2.0))}; invoke(t98413, NM(1426), SITE(64758), t98414, uint32_t(3)); }); })}; invoke(t98411, NM(262), SITE(64759), t98412, uint32_t(4)); }); });
(void)({ const Value t98415 = p_50098; ({ const Value t98416[] = {x_50110, y_50111, r4_50112, TX(5844), TX(5845)}; invoke(t98415, NM(873), SITE(64760), t98416, uint32_t(5)); }); });
}
}
(void)({ const Value t98417 = p_50098; ({ const Value t98418[] = {S37_50099, get(S37_50099, NM(24), SITE(64761)), get(S37_50099, NM(251), SITE(64762)), Value(63.0), Value(5.0), TX(5846)}; invoke(t98417, NM(1074), SITE(64763), t98418, uint32_t(6)); }); });
(void)({ const Value t98419 = p_50098; ({ const Value t98420[] = {S37_50099, Value(65.0), made(SHAPE(1258), {listed({Value(10.0), Value(6.0), Value(0.0)}), listed({Value(2.6), Value(1.3), Value(0.0)}), listed({I2_50101, I2_50101, I2_50101}), TX(5847)})}; invoke(t98419, NM(2688), SITE(64764), t98420, uint32_t(3)); }); });
(void)({ const Value t98421 = p_50098; ({ const Value t98422[] = {S37_50099, Value(45.0), Value(11.4), I2_50101, made(SHAPE(1259), {st6_50102, TX(5848)})}; invoke(t98421, NM(2689), SITE(64765), t98422, uint32_t(5)); }); });
(void)({ const Value t98423 = p_50098; ({ const Value t98424[] = {TX(5398), Value((-76.0)), Value(14.0), Value(6.6), TX(5849), made(SHAPE(1262), {Value(34.0)})}; invoke(t98423, NM(109), SITE(64766), t98424, uint32_t(6)); }); });
(void)({ const Value t98425 = p_50098; ({ const Value t98426[] = {add(TX(5468), get(S37_50099, NM(2690), SITE(64767))), Value((-76.0)), Value(22.6), Value(6.0), TX(5849), made(SHAPE(1262), {Value(34.0)})}; invoke(t98425, NM(109), SITE(64768), t98426, uint32_t(6)); }); });
const Value t98427 = listOf(get(self, NM(121), SITE(64769))); Value a2_50107 = element(t98427, 0.0); Value b_50108 = element(t98427, 1.0); Value r_50109 = element(t98427, 2.0);
(void)({ const Value t98428[] = {p_50098, a2_50107, b_50108, r_50109, Value(280.0), made(SHAPE(1288), {Value((-134.0)), Value(134.0), Value(40.0), Value(9.4), st6_50102, I2_50101, listed({Value(0.15), Value(0.09)}), listed({Value(2.4), Value(1.2)}), Value(0.68)})}; call(figured_49456, undefined, t98428, uint32_t(6)); });
(void)({ const Value t98429 = p_50098; ({ const Value t98430[] = {get(U2_49437, NM(146), SITE(64770)), a2_50107, add(b_50108, Value(27.0)), Value(6.6), TX(5849), made(SHAPE(1262), {Value(34.0)})}; invoke(t98429, NM(109), SITE(64771), t98430, uint32_t(6)); }); });
(void)({ const Value t98431 = p_50098; ({ const Value t98432[] = {Value(((num(X_50103) - (num(w_50105) / 2.0)) - 3.0)), Value(((num(Y_50104) - (num(h4_50106) / 2.0)) - 3.0)), add(w_50105, Value(6.0)), add(h4_50106, Value(6.0)), Value(5.0), TX(5453), TX(5478)}; invoke(t98431, NM(113), SITE(64772), t98432, uint32_t(7)); }); });
(void)({ const Value t98433 = p_50098; ({ const Value t98434[] = {Value((num(X_50103) - (num(w_50105) / 2.0))), Value((num(Y_50104) - (num(h4_50106) / 2.0))), w_50105, h4_50106, Value(3.0), TX(5850), TX(5851)}; invoke(t98433, NM(113), SITE(64773), t98434, uint32_t(7)); }); });
return undefined;
}
// max 3446
Value w7131(const Call& c) { (void)c;     Value r_50624 = c[0]; 
return Value(Jmax(7000.0, (std::ceil(((num(r_50624) * 1.1) / 1000.0)) * 1000.0)));
}
// function 5074
Value w7262(const Call& c) { (void)c;   const double lit8_51357 = num(c.fn->held_()[0]); const Value S37_51354 = c.fn->held_()[1]; const Value v_51356 = c.fn->held_()[2];  Value i_51358 = c[0]; Value f3_51359 = c[1]; 
return (less(add(i_51358, Value(0.3)), Value(lit8_51357), 1) ? Value(0.0) : (less(f3_51359, get(S37_51354, NM(24), SITE(66418)), 3) ? TX(6139) : (truthy(get(v_51356, NM(88), SITE(66417))) ? TX(6140) : (((num(i_51358) / 22.0) < 0.06) ? TX(6141) : TX(6142)))));
}
// X 5154
Value w7267(const Call& c) { (void)c;     Value f3_51387 = c[0]; 
return Value(((-78.0) + (156.0 * num(f3_51387))));
}
// mid5 6890
double f7429(double half7_52177, Value edge7_52168, Value sl_52157, Value w_52153, Value sr_52158) { 
return (truthy(edge7_52168) ? (half7_52177 + 2.0) : ({ double t103768 = ((num(add(sl_52157, w_52153)) - num(sr_52158)) / 2.0); (t103768 + (truthy(({ const Value t103767 = sl_52157; !truthy(t103767) ? t103767 : Value(!truthy(sr_52158)); })) ? 4.0 : 0.0)); }));
}
// function 7115
Value w7444(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value n3_52292 = c.fn->held_()[0]; const Value c2_52297 = c.fn->held_()[1]; const Value s2_52295 = c.fn->held_()[2]; const Value face7_52294 = c.fn->held_()[3]; const Value D10_52289 = c.fn->held_()[4]; const Value S37_52290 = c.fn->held_()[5];  Value k_52298 = c[0]; 
(void)({ const Value t104101 = add(({ const Value t104100 = n3_52292; truthy(t104100) ? t104100 : TX(6605); }), TX(6606)); set(c2_52297, NM(37), t104101, SITE(68597)); t104101; });
(void)({ const double t104103 = ({ double t104102 = Jmax(2.0, (5.0 * num(k_52298))); (t104102 * num(get(s2_52295, NM(248), SITE(68598)))); }); set(c2_52297, NM(25), Value(t104103), SITE(68599)); t104103; });
Value p_52299 = ({ const Value t104104[] = {c2_52297, k_52298, n3_52292, face7_52294}; construct(G.Glow_149, t104104, uint32_t(4)); });
(void)({ const Value t104105 = get(self, NM(586), SITE(68600)); set(p_52299, NM(322), t104105, SITE(68601)); t104105; });
(void)({ const Value t104106 = get(self, NM(2551), SITE(68602)); set(p_52299, NM(2298), t104106, SITE(68603)); t104106; });
(void)({ const Value t104107 = get(D10_52289, NM(694), SITE(68604)); ({ const Value t104108[] = {D10_52289, p_52299, S37_52290, self}; invoke(t104107, NM(237), SITE(68605), t104108, uint32_t(4)); }); });
return undefined;
}
// num 7424
Value w7486(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_52494 = c[0]; Value x_52495 = c[1]; Value y_52496 = c[2]; Value h4_52497 = c[3]; Value c2_52498 = c[4]; Value t104458 = c[5]; if (t104458.undef()) t104458 = G.DIN2_195; Value st6_52499 = t104458; 
return Value((({ double t104461 = (num(h4_52497) * num(get(self, NM(2729), SITE(68953)))); (t104461 < (G.LEAST2_193 * 0.98)); }) ? 0.0 : ({ ({ const Value t104459 = self; ({ const Value t104460[] = {s2_52494, x_52495, y_52496, h4_52497, c2_52498, st6_52499}; invoke(t104459, NM(2687), SITE(68952), t104460, uint32_t(6)); }); }); (1.0); })));
}
// function 7886
Value w7535(const Call& c) { (void)c;     Value c2_52680 = c[0]; 
return Value(equal(element(c2_52680, 0.0), TX(5399)));
}
// function 8143
Value w7569(const Call& c) { (void)c;     Value c2_52826 = c[0]; 
return ({ Arr* t105162 = array(4); spread(t105162, ({ const Value t105163 = get(c2_52826, NM(1244), SITE(69615)); truthy(t105163) ? t105163 : Value(array()); })); t105162->push(({ const Value t105164 = get(c2_52826, NM(194), SITE(69616)); truthy(t105164) ? t105164 : TX(2); })); t105162->push(({ const Value t105168 = ({ Value t105166; t105166 = ({ const Value t105167 = get(c2_52826, NM(299), SITE(69617)); if (t105167.none()) goto L105165; get(t105167, NM(194), SITE(69618)); }); L105165: t105166; }); truthy(t105168) ? t105168 : TX(2); })); spread(t105162, ({ const Value t105172 = ({ Value t105170; t105170 = ({ const Value t105171 = get(c2_52826, NM(2739), SITE(69619)); if (t105171.none()) goto L105169; get(t105171, NM(194), SITE(69620)); }); L105169: t105170; }); truthy(t105172) ? t105172 : Value(array()); })); Value{t105162}; });
}
// function 8274
Value w7588(const Call& c) { Globals& G = *now_; (void)c;     const Value t105467 = listOf(c[0]); Value v_52971 = element(t105467, 0.0); 
return listed({v_52971, Value(toStr(Value((Jround((num(({ const Value t105468 = G.U_21; ({ const Value t105469[] = {TX(5324), v_52971}; invoke(t105468, NM(329), SITE(69882), t105469, uint32_t(2)); }); })) / 10.0)) * 10.0))))});
}
// fault 8554
Value w7622(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_53087 = c[0]; Value t_53088 = c[1]; 
(void)(t_53088 = ({ const Value t105861 = Value(toStr(t_53088)); ({ const Value t105862[] = {Value(0.0), Value(900.0)}; invoke(t105861, NM(232), SITE(70293), t105862, uint32_t(2)); }); }));
Value id_53089 = ({ const Value t105863 = t_53088; ({ const Value t105864[] = {Value(0.0), Value(120.0)}; invoke(t105863, NM(232), SITE(70294), t105864, uint32_t(2)); }); }); Value n3_53090 = add(({ const Value t105867 = ({ const Value t105865 = get(self, NM(2196), SITE(70295)); ({ const Value t105866[] = {id_53089}; invoke(t105865, NM(197), SITE(70296), t105866, uint32_t(1)); }); }); truthy(t105867) ? t105867 : Value(0.0); }), Value(1.0));
(void)({ const Value t105868 = get(self, NM(2196), SITE(70297)); ({ const Value t105869[] = {id_53089, n3_53090}; invoke(t105868, NM(200), SITE(70298), t105869, uint32_t(2)); }); });
if ((((equal(n3_53090, Value(1.0)) || equal(n3_53090, Value(10.0))) || equal(n3_53090, Value(100.0))) || equal(n3_53090, Value(1000.0)))) {
(void)({ const Value t105870 = self; ({ const Value t105871[] = {k_53087, made(SHAPE(1357), {n3_53090, t_53088})}; invoke(t105870, NM(2200), SITE(70299), t105871, uint32_t(2)); }); });
}
return undefined;
}
// stop 8602
Value w7627(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(132), SITE(70352)))) {
return undefined;
}
Value t_53103 = call(G.now_238, undefined, nullptr, uint32_t(0)); double own9_53104 = (num(t_53103) - num(get(self, NM(1200), SITE(70353))));
(void)({ const Value t105920 = get(self, NM(125), SITE(70354)); ({ const Value t105921[] = {Value(own9_53104)}; invoke(t105920, NM(2), SITE(70355), t105921, uint32_t(1)); }); });
for (Keys t105922(get(self, NM(254), SITE(70356))); t105922.next();) { Value k_53107 = t105922.now();
{
Value e_53108 = ({ const Value t105924 = get(self, NM(751), SITE(70357)); const Value t105925 = k_53107; Value t105923 = element(t105924, t105925); if (!truthy(t105923)) { t105923 = listed({Value(0.0), Value(0.0)}); put(t105924, t105925, t105923); } t105923; });
(void)({ const Value t105926 = e_53108; const Value t105927 = Value(0.0); const Value t105928 = element(t105926, t105927); const Value t105929 = add(t105928, element(get(self, NM(254), SITE(70358)), k_53107)); put(t105926, t105927, t105929); t105929; });
(void)({ const double t105931 = ({ Value t105930 = element(e_53108, 1.0); Jmax(num(t105930), num(element(get(self, NM(254), SITE(70359)), k_53107))); }); put(e_53108, Value(1.0), Value(t105931)); t105931; });
}
}
double up6_53105 = 0.0; Value sh3_53106 = Value(0.0);
{ try {
const Value t105934 = ({ const Value t105933 = self; invoke(t105933, NM(2758), SITE(70360), nullptr, uint32_t(0)); }); needObject(t105934); Value F7_53109 = get(t105934, NM(312), SITE(70361)); Value A3_53110 = get(t105934, NM(1497), SITE(70362)); Value ride6_53111 = get(t105934, NM(1582), SITE(70363)); Value chip3_53112 = (truthy(({ const Value t105941 = ({ Value t105939; t105939 = ({ const Value t105940 = ride6_53111; if (t105940.none()) goto L105938; get(t105940, NM(2585), SITE(70366)); }); L105938: t105939; }); !truthy(t105941) ? t105941 : A3_53110; })) ? get(A3_53110, NM(339), SITE(70364)) : (truthy(({ Value t105936; t105936 = ({ const Value t105937 = F7_53109; if (t105937.none()) goto L105935; get(t105937, NM(2378), SITE(70365)); }); L105935: t105936; })) ? F7_53109 : null));
if (truthy(F7_53109)) {
{
(void)(up6_53105 = ({ Value t105943 = get(get(F7_53109, NM(2784), SITE(70367)), NM(614), SITE(70368)); (num(t105943) - num(({ const Value t105942 = get(self, NM(2785), SITE(70369)); truthy(t105942) ? t105942 : Value(0.0); }))); }));
(void)({ const Value t105944 = get(get(F7_53109, NM(2784), SITE(70370)), NM(614), SITE(70371)); set(self, NM(2785), t105944, SITE(70372)); t105944; });
(void)(sh3_53106 = ({ const Value t105948 = ({ Value t105946; t105946 = ({ const Value t105947 = get(F7_53109, NM(2378), SITE(70373)); if (t105947.none()) goto L105945; get(t105947, NM(2786), SITE(70374)); }); L105945: t105946; }); truthy(t105948) ? t105948 : Value(0.0); }));
}
}
if (truthy(({ const Value t105950 = ({ const Value t105949 = ride6_53111; !truthy(t105949) ? t105949 : Value(less(get(ride6_53111, NM(164), SITE(70375)), Value(1.0), 3)); }); !truthy(t105950) ? t105950 : Value(!truthy(get(ride6_53111, NM(2206), SITE(70376)))); }))) {
{
if ((({ const Value t105951 = self; const Value t105953 = get(t105951, NM(1554), SITE(70377)); const double t105954 = (num(t105953) + 1.0); set(t105951, NM(1554), Value(t105954), SITE(70378)); t105954; }) == 4.0)) {
(void)({ const Value t105955 = self; ({ const Value t105956[] = {TX(3195), made(SHAPE(1360), {(truthy(({ Value t105958; t105958 = ({ const Value t105959 = A3_53110; if (t105959.none()) goto L105957; get(t105959, NM(1795), SITE(70390)); }); L105957: t105958; })) ? listed({get(get(get(A3_53110, NM(1795), SITE(70379)), NM(218), SITE(70380)), NM(198), SITE(70381)), get(get(get(A3_53110, NM(1795), SITE(70382)), NM(823), SITE(70383)), NM(198), SITE(70384)), lengthOf(get(get(A3_53110, NM(1795), SITE(70385)), NM(763), SITE(70386)), SITE(70387)), get(get(A3_53110, NM(1795), SITE(70388)), NM(1941), SITE(70389))}) : Value(0.0)), get(ride6_53111, NM(2323), SITE(70391))})}; invoke(t105955, NM(2200), SITE(70392), t105956, uint32_t(2)); }); });
}
}
} else {
if (truthy(get(self, NM(1554), SITE(70393)))) {
{
if (less(get(self, NM(1554), SITE(70394)), Value(3.0), 1)) {
(void)({ const Value t105960 = self; ({ const Value t105961[] = {TX(363), made(SHAPE(1361), {get(self, NM(1554), SITE(70395))})}; invoke(t105960, NM(2200), SITE(70396), t105961, uint32_t(2)); }); });
}
(void)({ const double t105962 = 0.0; set(self, NM(1554), Value(t105962), SITE(70397)); t105962; });
}
}
}
Value g_53113 = ({ Value t105964; t105964 = ({ const Value t105965 = chip3_53112; if (t105965.none()) goto L105963; get(t105965, NM(266), SITE(70398)); }); L105963: t105964; });
if (truthy(({ const Value t105970 = ({ Value t105967; t105967 = ({ const Value t105968 = g_53113; if (t105968.none()) goto L105966; get(t105968, NM(2788), SITE(70399)); }); L105966: t105967; }); !truthy(t105970) ? t105970 : Value(!truthy(({ const Value t105969 = g_53113; invoke(t105969, NM(2789), SITE(70400), nullptr, uint32_t(0)); }))); }))) {
{
Value s2_53114 = ({ const Value t105971 = g_53113; ({ const Value t105972[] = {get(g_53113, NM(2790), SITE(70401)), Value(0.0)}; invoke(t105971, NM(2788), SITE(70402), t105972, uint32_t(2)); }); });
(void)({ const Value t105973 = g_53113; invoke(t105973, NM(2791), SITE(70403), nullptr, uint32_t(0)); });
if ((!truthy(get(self, NM(927), SITE(70404))) && ((num(t_53103) - num(({ const Value t105974 = get(self, NM(2792), SITE(70405)); truthy(t105974) ? t105974 : Value(0.0); }))) > 1000.0))) {
{
Box* look7_53115 = box();
(void)({ const bool t105975 = true; set(self, NM(927), Value(t105975), SITE(70406)); t105975; });
(void)({ const Value t105976 = t_53103; set(self, NM(2792), t105976, SITE(70407)); t105976; });
look7_53115->v = Value(function(w7628, "look7", 0, {g_53113, s2_53114, t_53103, Value(reinterpret_cast<uint64_t>(look7_53115), 0), self}, 2));
(void)({ const Value t105977[] = {look7_53115->v, Value(1.0)}; call(global(NM(588), SITE(70408)), undefined, t105977, uint32_t(2)); });
}
} else {
(void)({ const Value t105978 = made(SHAPE(1362), {g_53113, s2_53114}); set(self, NM(2778), t105978, SITE(70409)); t105978; });
}
}
}
}
 catch (Thrown& t105932) { (void)t105932; 
} }
(void)({ const Value t105979 = self; const Value t105981 = get(t105979, NM(614), SITE(70410)); const Value t105982 = add(t105981, Value(up6_53105)); set(t105979, NM(614), t105982, SITE(70411)); t105982; });
(void)({ const Value t105983 = self; const Value t105985 = get(t105983, NM(2750), SITE(70412)); const Value t105986 = add(t105985, sh3_53106); set(t105983, NM(2750), t105986, SITE(70413)); t105986; });
(void)({ const Value t105999 = ({ const Value t105997 = ({ Arr* t105987 = array(4); t105987->push(Value(Jround(own9_53104))); spread(t105987, ({ const Value t105994 = ({ const Value t105992 = ({ const Value t105990 = ({ const Value t105988 = global(NM(51), SITE(70414)); ({ const Value t105989[] = {get(self, NM(254), SITE(70415))}; invoke(t105988, NM(52), SITE(70416), t105989, uint32_t(1)); }); }); ({ const Value t105991[] = {Value(function(w7629, "", 2, {}, 2))}; invoke(t105990, NM(68), SITE(70417), t105991, uint32_t(1)); }); }); ({ const Value t105993[] = {Value(0.0), Value(2.0)}; invoke(t105992, NM(232), SITE(70418), t105993, uint32_t(2)); }); }); ({ const Value t105995[] = {Value(function(w7630, "", 1, {}, 2))}; invoke(t105994, NM(16), SITE(70419), t105995, uint32_t(1)); }); })); t105987->push(((up6_53105 > 0.0) ? add(TX(376), ({ const Value t105996[] = {Value((up6_53105 / 1000000.0))}; call(G.r1_240, undefined, t105996, uint32_t(1)); })) : TX(2))); t105987->push((truthy(sh3_53106) ? add(TX(6735), sh3_53106) : TX(2))); Value{t105987}; }); ({ const Value t105998[] = {Value(function(w7631, "", 1, {}, 2))}; invoke(t105997, NM(53), SITE(70420), t105998, uint32_t(1)); }); }); set(self, NM(1269), t105999, SITE(70421)); t105999; });
if (({ double t106000 = (num(t_53103) - num(get(self, NM(131), SITE(70422)))); (t106000 > G.EVERY_236); })) {
{
(void)({ const Value t106001 = self; invoke(t106001, NM(49), SITE(70423), nullptr, uint32_t(0)); });
(void)({ const Value t106002 = self; invoke(t106002, NM(2494), SITE(70424), nullptr, uint32_t(0)); });
}
} else {
if (truthy(get(self, NM(1278), SITE(70425)))) {
(void)({ const Value t106003 = self; invoke(t106003, NM(2494), SITE(70426), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// lively 9106
Value w7694(const Call& c) { Globals& G = *now_; (void)c;     Value k_53327 = c[0]; 
return Value((equal(element(G.set_305, k_53327), Value(2.0)) || (equal(element(G.set_305, k_53327), Value(1.0)) && !truthy(call(G.calmer_306, undefined, nullptr, uint32_t(0))))));
}
// place 9119
Value w7697(const Call& c) { (void)c;     Value g_53337 = c[0]; 
double a2_53338 = (num(g_53337) * num(g_53337));
return Value((((0.21 * Jsign(num(g_53337))) * a2_53338) / (a2_53338 + 1.35)));
}
// function 9933
Value w7775(const Call& c) { (void)c;   const Value X_53817 = c.fn->held_()[0]; const Value r_53818 = c.fn->held_()[1];  Value i_53819 = c[0]; 
return Value(((({ Value t107334 = get(i_53819, NM(76), SITE(71500)); !equal(t107334, ({ 0.0; undefined; })); }) && !equal(get(i_53819, NM(57), SITE(71501)), TX(61))) ? (less(X_53817, Value((num(get(i_53819, NM(78), SITE(71492))) - num(r_53818))), 1) && less(X_53817, add(get(i_53819, NM(76), SITE(71493)), r_53818), 0)) : (((!equal(get(i_53819, NM(57), SITE(71494)), TX(61)) && !equal(get(i_53819, NM(57), SITE(71495)), TX(204))) || less(Value(std::fabs((num(X_53817) - num(get(i_53819, NM(78), SITE(71496)))))), r_53818, 0)) && ({ double t107333 = std::fabs((num(X_53817) - num(get(i_53819, NM(78), SITE(71497))))); less(Value(t107333), ((equal(get(i_53819, NM(57), SITE(71498)), TX(41)) || equal(get(i_53819, NM(57), SITE(71499)), TX(42))) ? Value(90.0) : r_53818), 0); }))));
}
// roof 14235
Value w8099(const Call& c) { Globals& G = *now_; (void)c;     Value K2_55342 = c[0]; Value i_55343 = c[1]; Value B13_55344 = c[2]; Value T6_55345 = c[3]; Value box11_55346 = c[4]; 
Value W9_55347 = G.FLYING_632; Value P15_55348 = get(T6_55345, NM(832), SITE(73813)); Value l_55349 = ({ const Value t110816 = ({ Arr* t110811 = array(2); spread(t110811, ({ const Value t110814 = ({ const Value t110813 = ({ const Value t110812 = get(W9_55347, NM(227), SITE(73814)); invoke(t110812, NM(232), SITE(73815), nullptr, uint32_t(0)); }); invoke(t110813, NM(222), SITE(73816), nullptr, uint32_t(0)); }); ({ const Value t110815[] = {Value(function(w8100, "", 1, {}, 2))}; invoke(t110814, NM(16), SITE(73817), t110815, uint32_t(1)); }); })); spread(t110811, get(W9_55347, NM(227), SITE(73818))); Value{t110811}; }); ({ const Value t110817[] = {Value(function(w8101, "", 1, {box11_55346, W9_55347}, 2))}; invoke(t110816, NM(16), SITE(73819), t110817, uint32_t(1)); }); }); Value N9_55350 = lengthOf(l_55349, SITE(73820)); const Value t110818 = K2_55342; needObject(t110818); Value c2_55351 = get(t110818, NM(160), SITE(73821));

(void)f8102(1.0, ({ const Value t110819[] = {K2_55342, P15_55348, listed({Value(206.0), Value(202.0), Value(188.0)})}; call(G.below_676, undefined, t110819, uint32_t(3)); }), c2_55351, l_55349);
if (({ Value t110820 = element(element(l_55349, 5.0), 2.0); less(t110820, element(element(l_55349, 0.0), 2.0), 1); })) {
(void)f8102(2.0, ({ const Value t110821 = K2_55342; ({ const Value t110822[] = {({ const Value t110823[] = {listed({Value(246.0), Value(243.0), Value(232.0)})}; call(P15_55348, undefined, t110823, uint32_t(1)); })}; invoke(t110821, NM(263), SITE(73822), t110822, uint32_t(1)); }); }), c2_55351, l_55349);
}
(void)f8104(1.0, 2.0, ({ const Value t110824 = K2_55342; ({ const Value t110825[] = {({ const Value t110826[] = {listed({Value(240.0), Value(236.0), Value(222.0)})}; call(P15_55348, undefined, t110826, uint32_t(1)); })}; invoke(t110824, NM(263), SITE(73823), t110825, uint32_t(1)); }); }), c2_55351, N9_55350, l_55349);
(void)f8104(3.0, 4.0, ({ const Value t110827[] = {K2_55342, T6_55345, get(T6_55345, NM(1040), SITE(73824)), Value(0.95)}; call(G.glow_674, undefined, t110827, uint32_t(4)); }), c2_55351, N9_55350, l_55349);
Value y02_55354 = ({ const Value t110828 = W9_55347; ({ const Value t110829[] = {Value(7.2)}; invoke(t110828, NM(203), SITE(73825), t110829, uint32_t(1)); }); });
if (less(get(get(K2_55342, NM(192), SITE(73826)), NM(224), SITE(73827)), Value(0.3), 0)) {
(void)({ const Value t110830[] = {B13_55344, TX(138), Value(0.0), add(add(y02_55354, get(W9_55347, NM(153), SITE(73828))), Value(0.06)), Value(0.78), ({ const Value t110831 = K2_55342; ({ const Value t110832[] = {({ const Value t110833[] = {listed({Value(244.0), Value(240.0), Value(226.0)})}; call(P15_55348, undefined, t110833, uint32_t(1)); })}; invoke(t110831, NM(263), SITE(73829), t110832, uint32_t(1)); }); })}; call(G.edged_665, undefined, t110830, uint32_t(6)); });
}
(void)({ const Value t110834[] = {K2_55342, B13_55344, T6_55345, TX(138), Value(0.0), add(add(y02_55354, get(W9_55347, NM(153), SITE(73830))), Value(0.06)), Value(0.78), ({ const Value t110835 = get(T6_55345, NM(1040), SITE(73831)); ({ const Value t110836[] = {Value(function(w8105, "", 1, {}, 2))}; invoke(t110835, NM(16), SITE(73832), t110836, uint32_t(1)); }); })}; call(G.word_673, undefined, t110834, uint32_t(8)); });
for (Walk t110837(listed({Value((-2.4)), Value(2.4)})); t110837.next();) { Value x_55371 = t110837.now();
(void)({ const Value t110838 = B13_55344; ({ const Value t110839[] = {x_55371, add(y02_55354, get(W9_55347, NM(153), SITE(73833))), Value(0.05), Value(0.3), ({ const Value t110840[] = {listed({Value(150.0), Value(146.0), Value(136.0)})}; call(P15_55348, undefined, t110840, uint32_t(1)); }), Value(false)}; invoke(t110838, NM(245), SITE(73834), t110839, uint32_t(6)); }); });
}
return undefined;
}
// lit8 14363
Value f8119(Value n3_55451, Value K2_55439, Value P15_55443, Value L5_55444) { Globals& G = *now_; 
return ({ const Value t111168 = K2_55439; ({ const Value t111169[] = {({ const Value t111170 = K2_55439; ({ const Value t111171[] = {({ const Value t111172[] = {G.GLASS_670}; call(P15_55443, undefined, t111172, uint32_t(1)); }), G.WARM6_671, Value((0.85 * num(({ const Value t111173 = L5_55444; ({ const Value t111174[] = {Value((0.2 + (0.25 * num(n3_55451)))), Value(2.0), Value((-2.0)), Value(1.0)}; invoke(t111173, NM(132), SITE(74007), t111174, uint32_t(4)); }); }))))}; invoke(t111170, NM(264), SITE(74008), t111171, uint32_t(3)); }); })}; invoke(t111168, NM(263), SITE(74009), t111169, uint32_t(1)); }); });
}
// function 14816
Value w8154(const Call& c) { (void)c;     Value p_55600 = c[0]; Value q2_55601 = c[1]; 
return Value(({ Value t111502 = element(q2_55601, 1.0); (num(t111502) - num(element(p_55600, 1.0))); }));
}
// function 15074
Value w8189(const Call& c) { (void)c;   const Value z_55798 = c.fn->held_()[0]; const double z2_55800 = num(c.fn->held_()[1]); const Value i_55793 = c.fn->held_()[2]; const double up6_55799 = num(c.fn->held_()[3]); const Value K2_55792 = c.fn->held_()[4]; const double w_55801 = num(c.fn->held_()[5]);  Value e_55807 = c[0]; 
return f8188((num(e_55807) / 12.0), z_55798, z2_55800, i_55793, up6_55799, K2_55792, w_55801);
}
// cows 15462
Value w8214(const Call& c) { (void)c;     Value K2_55964 = c[0]; Value q2_55965 = c[1]; 
(void)({ const Value t112445 = K2_55964; ({ const Value t112446[] = {q2_55965, TX(6840), made(SHAPE(1405), {Value(true), listed({listed({TX(6841), null}), listed({TX(6842), null}), listed({TX(6843), null}), listed({TX(6844), TX(6845)}), listed({TX(6846), TX(6845)}), listed({TX(6847), null})})})}; invoke(t112445, NM(1557), SITE(74877), t112446, uint32_t(3)); }); });
return undefined;
}
// pier 17418
Value w8321(const Call& c) { Globals& G = *now_; (void)c;     Value K2_56898 = c[0]; Value i_56899 = c[1]; Value T6_56900 = c[2]; 
Value y_56901 = ({ const Value t115492 = K2_56898; ({ const Value t115493[] = {Value(0.0), get(i_56899, NM(139), SITE(76953))}; invoke(t115492, NM(324), SITE(76954), t115493, uint32_t(2)); }); }); Value P15_56902 = ({ Value t115497 = ({ Obj* t115494 = object(2); copyInto(t115494, T6_56900); t115494->put(NM(8), y_56901); Value{t115494}; }); f139(K2_56898, t115497, made(SHAPE(260), {Value((less(({ const Value t115495 = T6_56900; ({ const Value t115496[] = {Value(1.0)}; invoke(t115495, NM(158), SITE(76955), t115496, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); }); double D10_56903 = 4.4; Value w_56904 = listed({Value(228.0), Value(226.0), Value(218.0)}); Value l_56905 = Value(array());
{ double a2_56906 = (-130.0);
for (; (a2_56906 <= 130.0); (void)(a2_56906 = (a2_56906 + 9.0))) {
(void)({ const Value t115499 = l_56905; ({ const Value t115500[] = {listed({listed({Value(a2_56906), Value((-0.4))}), listed({Value(a2_56906), Value(D10_56903)})})}; invoke(t115499, NM(2), SITE(76956), t115500, uint32_t(1)); }); });
} }
(void)({ const Value t115501 = P15_56902; ({ const Value t115502[] = {l_56905, listed({Value(132.0), Value(118.0), Value(100.0)}), Value(Jmax(1.0, (0.5 * num(get(T6_56900, NM(265), SITE(76957))))))}; invoke(t115501, NM(276), SITE(76958), t115502, uint32_t(3)); }); });
(void)({ const Value t115503 = P15_56902; ({ const Value t115504[] = {Value((-132.0)), Value(D10_56903), Value(264.0), Value(0.7), listed({Value(176.0), Value(160.0), Value(132.0)})}; invoke(t115503, NM(113), SITE(76959), t115504, uint32_t(5)); }); });
(void)({ const Value t115505 = P15_56902; ({ const Value t115506[] = {listed({listed({listed({Value((-132.0)), Value((D10_56903 + 1.7))}), listed({Value(132.0), Value((D10_56903 + 1.7))})})}), w_56904, Value(0.9)}; invoke(t115505, NM(276), SITE(76960), t115506, uint32_t(3)); }); });
(void)({ const Value t115507 = P15_56902; ({ const Value t115508[] = {Value((-24.0)), Value((D10_56903 + 0.7)), Value(48.0), Value(5.6), w_56904}; invoke(t115507, NM(113), SITE(76961), t115508, uint32_t(5)); }); });
(void)({ const Value t115509 = P15_56902; ({ const Value t115510[] = {listed({listed({Value((-26.0)), Value((D10_56903 + 6.1))}), listed({Value((-20.0)), Value((D10_56903 + 9.6))}), listed({Value(20.0), Value((D10_56903 + 9.6))}), listed({Value(26.0), Value((D10_56903 + 6.1))})}), ({ const Value t115511 = P15_56902; ({ const Value t115512[] = {listed({Value(140.0), Value(76.0), Value(60.0)})}; invoke(t115511, NM(279), SITE(76962), t115512, uint32_t(1)); }); })}; invoke(t115509, NM(275), SITE(76963), t115510, uint32_t(2)); }); });
(void)({ const Value t115513 = P15_56902; ({ const Value t115514[] = {Value((-22.0)), Value((D10_56903 + 1.8)), Value(12.0), Value(1.0), Value(3.8), Value(0.0), Value(2.6), Value(2.6), get(i_56899, NM(137), SITE(76964)), made(SHAPE(500), {Value(1.0)})}; invoke(t115513, NM(284), SITE(76965), t115514, uint32_t(10)); }); });
for (Walk t115515(listed({Value((-21.0)), Value(13.0)})); t115515.next();) { Value a2_56907 = t115515.now();
{
(void)({ const Value t115516 = P15_56902; ({ const Value t115517[] = {a2_56907, Value((D10_56903 + 0.7)), Value(8.0), Value(10.0), w_56904}; invoke(t115516, NM(113), SITE(76966), t115517, uint32_t(5)); }); });
(void)({ const Value t115518 = P15_56902; ({ const Value t115519[] = {listed({listed({Value((num(a2_56907) - 1.0)), Value((D10_56903 + 10.6))}), listed({add(a2_56907, Value(1.0)), Value((D10_56903 + 14.0))}), listed({add(a2_56907, Value(4.0)), Value((D10_56903 + 18.0))}), listed({add(a2_56907, Value(7.0)), Value((D10_56903 + 14.0))}), listed({add(a2_56907, Value(9.0)), Value((D10_56903 + 10.6))})}), ({ const Value t115520 = P15_56902; ({ const Value t115521[] = {listed({Value(140.0), Value(76.0), Value(60.0)})}; invoke(t115520, NM(279), SITE(76967), t115521, uint32_t(1)); }); })}; invoke(t115518, NM(275), SITE(76968), t115519, uint32_t(2)); }); });
(void)({ const Value t115522 = P15_56902; ({ const Value t115523[] = {add(a2_56907, Value(2.0)), Value((D10_56903 + 6.6)), Value(2.0), Value(1.0), Value(2.6), Value(0.0), Value(1.4), Value(2.0), add(get(i_56899, NM(137), SITE(76969)), a2_56907), made(SHAPE(500), {Value(1.0)})}; invoke(t115522, NM(284), SITE(76970), t115523, uint32_t(10)); }); });
}
}
{ double e_56908 = 0.0;
for (; (e_56908 < 14.0); (e_56908 = (e_56908 + 1.0))) {
(void)({ const Value t115525 = P15_56902; ({ const Value t115526[] = {Value(((-128.0) + (e_56908 * 19.6))), Value((D10_56903 + 4.0)), Value(1.7), listed({Value(255.0), Value(232.0), Value(186.0)}), Value(0.95), Value((0.2 + (0.02 * e_56908)))}; invoke(t115525, NM(287), SITE(76971), t115526, uint32_t(6)); }); });
} }
{ double e_56909 = 0.0;
for (; (e_56909 < 14.0); (e_56909 = (e_56909 + 1.0))) {
if ((less(get(get(K2_56898, NM(192), SITE(76972)), NM(378), SITE(76973)), Value((-5.0)), 1) && less(get(get(K2_56898, NM(151), SITE(76974)), NM(134), SITE(76975)), Value(0.2), 0))) {
(void)({ const Value t115528 = P15_56902; ({ const Value t115529[] = {Value(({ double t115531 = ((-120.0) + (e_56909 * 18.0)); (t115531 + (7.0 * std::sin(({ double t115530 = (num(get(K2_56898, NM(154), SITE(76976))) * 0.07); (t115530 + (e_56909 * 2.3)); })))); })), Value((D10_56903 + 0.7)), Value(0.6), Value(1.7), ({ Value t115532 = listed({listed({Value(168.0), Value(74.0), Value(52.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(196.0), Value(178.0), Value(120.0)}), listed({Value(92.0), Value(122.0), Value(86.0)})}); element(t115532, Jmod(e_56909, 4.0)); }), Value(false)}; invoke(t115528, NM(113), SITE(76977), t115529, uint32_t(6)); }); });
}
} }
(void)({ const Value t115533[] = {K2_56898, P15_56902, Value((-132.0)), Value(132.0), Value(1.0)}; call(G.mirror_477, undefined, t115533, uint32_t(5)); });
return undefined;
}
// saw 18017
Value w8372(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57285 = c[0]; Value r_57286 = c[1]; Value s2_57287 = c[2]; 
double n3_57288 = (4.0 + double(i32((num(({ const Value t116608[] = {Value(2.0)}; call(r_57286, undefined, t116608, uint32_t(1)); })) * 4.0)) | i32(0.0))); double w_57289 = 9.0; double a2_57290 = (((-n3_57288) * w_57289) / 2.0); Value q2_57291 = ({ Value t116610 = G.BRICKS_739; element(t116610, double(i32((num(({ const Value t116609[] = {Value(3.0)}; call(r_57286, undefined, t116609, uint32_t(1)); })) * 4.0)) | i32(0.0))); });
{ double e_57292 = 0.0;
for (; (e_57292 < n3_57288); (e_57292 = (e_57292 + 1.0))) {
{
(void)({ const Value t116612 = P15_57285; ({ const Value t116613[] = {listed({listed({Value((a2_57290 + (e_57292 * w_57289))), Value((-1.0))}), listed({Value((a2_57290 + (e_57292 * w_57289))), Value(11.0)}), listed({Value((a2_57290 + ((e_57292 + 1.0) * w_57289))), Value(7.0)}), listed({Value((a2_57290 + ((e_57292 + 1.0) * w_57289))), Value((-1.0))})}), q2_57291}; invoke(t116612, NM(275), SITE(77628), t116613, uint32_t(2)); }); });
(void)({ const Value t116614 = P15_57285; ({ const Value t116615[] = {Value(((a2_57290 + (e_57292 * w_57289)) + 1.0)), Value(2.4), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(2.6), Value(3.0), add(s2_57287, Value(e_57292)), made(SHAPE(500), {Value(1.0)})}; invoke(t116614, NM(284), SITE(77629), t116615, uint32_t(10)); }); });
}
} }
if (less(({ const Value t116616[] = {Value(4.0)}; call(r_57286, undefined, t116616, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t116617 = P15_57285; ({ const Value t116618[] = {Value((a2_57290 - 6.0)), Value((-1.0)), Value(3.4), Value((34.0 + (22.0 * num(({ const Value t116619[] = {Value(5.0)}; call(r_57286, undefined, t116619, uint32_t(1)); }))))), listed({Value(150.0), Value(92.0), Value(74.0)}), Value(2.2)}; invoke(t116617, NM(285), SITE(77630), t116618, uint32_t(6)); }); });
if (less(({ const Value t116620[] = {Value(6.0)}; call(r_57286, undefined, t116620, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t116621 = P15_57285; ({ const Value t116622[] = {Value((a2_57290 - 4.3)), Value((36.0 + (22.0 * num(({ const Value t116623[] = {Value(5.0)}; call(r_57286, undefined, t116623, uint32_t(1)); }))))), Value(1.4), Value(7.0), Value(34.0), Value(0.3), Value(8.0)}; invoke(t116621, NM(290), SITE(77631), t116622, uint32_t(7)); }); });
}
}
}
return undefined;
}
// has 18160
Value w8399(const Call& c) { (void)c;     Value R5_57419 = c[0]; 
return get(R5_57419, NM(2839), SITE(77794));
}
// chemistAt 18518
Value w8416(const Call& c) { Globals& G = *now_; (void)c;     Value world_57506 = c[0]; Value t_57507 = c[1]; 
if (({ Value t116980 = get(t_57507, NM(2841), SITE(77841)); equal(t116980, ({ 0.0; undefined; })); })) {
{
double G21_57508 = 60.0; double mid5_57509 = Jround(((num(({ Value t116981 = get(t_57507, NM(78), SITE(77842)); add(t116981, get(t_57507, NM(76), SITE(77843))); })) / 2.0) / G21_57508));
(void)({ const Value t116988 = (!truthy(({ const Value t116987[] = {world_57506, get(t_57507, NM(78), SITE(77846))}; call(G.firstOld_767, undefined, t116987, uint32_t(2)); })) ? null : ({ const Value t116986 = ({ const Value t116984 = ({ const Value t116982 = listed({Value(1.0), Value((-1.0)), Value(2.0), Value((-2.0)), Value(3.0), Value((-3.0))}); ({ const Value t116983[] = {Value(function(w8417, "", 1, {Value(mid5_57509)}, 2))}; invoke(t116982, NM(16), SITE(77844), t116983, uint32_t(1)); }); }); ({ const Value t116985[] = {Value(function(w8418, "", 1, {world_57506, Value(G21_57508)}, 2))}; invoke(t116984, NM(381), SITE(77845), t116985, uint32_t(1)); }); }); !t116986.none() ? t116986 : null; })); set(t_57507, NM(2841), t116988, SITE(77847)); t116988; });
}
}
return get(t_57507, NM(2841), SITE(77848));
}
// r 18610
Value w8422(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_57523 = c.fn->held_()[0];  Value n3_57526 = c[0]; 
return ({ const Value t117086[] = {Value(double(i32((num(h4_57523) * 999.0)) | i32(0.0))), n3_57526}; call(G.hash_264, undefined, t117086, uint32_t(2)); });
}
// terrace 19940
Value w8533(const Call& c) { Globals& G = *now_; (void)c;     Value sd_58083 = c[0]; Value X_58084 = c[1]; 
return ({ const Value t118526[] = {({ const Value t118527[] = {sd_58083, Value(1470.0), Value((num(X_58084) / 520.0))}; call(G.noise_265, undefined, t118527, uint32_t(3)); }), Value(0.2), Value(0.34)}; call(G.ease_263, undefined, t118526, uint32_t(3)); });
}
// function 26844
Value w8800(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_58975 = c.fn->held_()[0];   
Value v_58976 = ({ const Value t120106 = ({ const Value t120104 = h4_58975; ({ const Value t120105[] = {regex(TX(399), "gi")}; invoke(t120104, NM(641), SITE(79637), t120105, uint32_t(1)); }); }); ({ const Value t120107[] = {Value(function(w8801, "", 1, {}, 2))}; invoke(t120106, NM(16), SITE(79638), t120107, uint32_t(1)); }); }); double t_58977 = num(({ const Value t120110 = ({ const Value t120108 = global(NM(14), SITE(79639)); ({ Arr* t120109 = array(1); spread(t120109, v_58976); const Value t120109r = invoke(t120108, NM(251), SITE(79640), t120109->a, uint32_t(t120109->n)); keep(t120109); t120109r; }); }); truthy(t120110) ? t120110 : Value(1.0); })); double sat_58978 = (1.0 - (num(({ const Value t120111 = global(NM(14), SITE(79641)); ({ Arr* t120112 = array(1); spread(t120112, v_58976); const Value t120112r = invoke(t120111, NM(252), SITE(79642), t120112->a, uint32_t(t120112->n)); keep(t120112); t120112r; }); })) / t_58977));
return ({ const Value t120113[] = {add(TX(1692), ({ const Value t120116 = ({ const Value t120114 = v_58976; ({ const Value t120115[] = {Value(function(w8802, "", 1, {Value(t_58977)}, 2))}; invoke(t120114, NM(16), SITE(79643), t120115, uint32_t(1)); }); }); ({ const Value t120117[] = {TX(2)}; invoke(t120116, NM(17), SITE(79644), t120117, uint32_t(1)); }); })), TX(398), Value((1.0 - (0.52 * sat_58978)))}; call(G.mix4_1031, undefined, t120113, uint32_t(3)); });
}
// glazed 28298
Value w8819(const Call& c) { (void)c;     Value q2_59021 = c[0]; 
return ({ const Value t120191 = ({ const Value t120189 = get(q2_59021, NM(127), SITE(79677)); !truthy(t120189) ? t120189 : Value(!truthy(get(q2_59021, NM(305), SITE(79678)))); }); !truthy(t120191) ? t120191 : ({ const Value t120190 = get(q2_59021, NM(266), SITE(79679)); truthy(t120190) ? t120190 : get(q2_59021, NM(616), SITE(79680)); }); });
}
// function 30439
Value w8993(const Call& c) { (void)c;   const Value s2_59647 = c.fn->held_()[0]; const Value x_59657 = c.fn->held_()[1];  Value o_59663 = c[0]; 
return Value(((!truthy(get(o_59663, NM(562), SITE(81278))) && less(get(o_59663, NM(78), SITE(81279)), s2_59647, 1)) && ({ Value t121848 = get(o_59663, NM(78), SITE(81280)); less(t121848, add(x_59657, Value(120.0)), 0); })));
}
// step 30671
Value w9014(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_59754 = c[0]; Value s2_59755 = c[1]; Value v_59756 = c[2]; Value R5_59757 = c[3]; Value back6_59758 = c[4]; 
Value T6_59759 = get(self, NM(571), SITE(81532)); Value l_59760 = get(self, NM(204), SITE(81533));
if (!truthy(lengthOf(l_59760, SITE(81534)))) {
return undefined;
}
{ double i_59761 = (num(lengthOf(l_59760, SITE(81535))) - 1.0);
for (; (i_59761 >= 0.0); (i_59761 = (i_59761 - 1.0))) {
{
Value o_59762 = element(l_59760, i_59761);
if ((({ const Value t122074 = o_59762; const Value t122076 = get(t122074, NM(1271), SITE(81536)); const double t122077 = (num(t122076) - num(dt_59754)); set(t122074, NM(1271), Value(t122077), SITE(81537)); t122077; }) <= 0.0)) {
{
(void)({ const double t122078 = 0.4; set(o_59762, NM(1271), Value(t122078), SITE(81538)); t122078; });
(void)({ const Value t122081 = ({ const Value t122079 = T6_59759; ({ const Value t122080[] = {o_59762, get(o_59762, NM(78), SITE(81539))}; invoke(t122079, NM(2929), SITE(81540), t122080, uint32_t(2)); }); }); set(o_59762, NM(2491), t122081, SITE(81541)); t122081; });
}
}
(void)({ const Value t122082 = o_59762; const Value t122084 = get(t122082, NM(188), SITE(81542)); const Value t122085 = add(t122084, ({ const Value t122086[] = {Value(({ Value t122087 = get(o_59762, NM(2491), SITE(81543)); (num(t122087) - num(get(o_59762, NM(188), SITE(81544)))); })), Value(((-2.4) * num(dt_59754))), Value((0.9 * num(dt_59754)))}; call(G.clamp4_260, undefined, t122086, uint32_t(3)); })); set(t122082, NM(188), t122085, SITE(81545)); t122085; });
(void)({ const Value t122088 = o_59762; const Value t122090 = get(t122088, NM(78), SITE(81546)); const Value t122091 = add(t122090, Value((num(get(o_59762, NM(188), SITE(81547))) * num(dt_59754)))); set(t122088, NM(78), t122091, SITE(81548)); t122091; });
(void)({ const Value t122092 = o_59762; const Value t122094 = get(t122092, NM(574), SITE(81549)); const Value t122095 = add(t122094, Value((num(get(o_59762, NM(188), SITE(81550))) * num(dt_59754)))); set(t122092, NM(574), t122095, SITE(81551)); t122095; });
(void)({ const Value t122096 = o_59762; const Value t122098 = get(t122096, NM(1198), SITE(81552)); const Value t122099 = add(t122098, dt_59754); set(t122096, NM(1198), t122099, SITE(81553)); t122099; });
double d_59763 = (num(get(o_59762, NM(78), SITE(81554))) - num(s2_59755));
if ((std::fabs(d_59763) > G.REACH2_1199)) {
{
(void)({ const Value t122100 = l_59760; ({ const Value t122101[] = {Value(i_59761), Value(1.0)}; invoke(t122100, NM(344), SITE(81555), t122101, uint32_t(2)); }); });
continue;
}
}
double dv3_59764 = (num(get(o_59762, NM(188), SITE(81556))) - num(v_59756)); bool ahead3_59765 = (d_59763 > 0.0); double edge7_59766 = (ahead3_59765 ? ({ Value t122103 = add(R5_59757, Value(20.0)); Jmax(num(t122103), (num(({ const Value t122102 = get(o_59762, NM(363), SITE(81557)); truthy(t122102) ? t122102 : Value(0.0); })) - 30.0)); }) : (-Jmax((num(back6_59758) - 6.0), ((dv3_59764 > 14.0) ? (40.0 + (dv3_59764 * 9.0)) : 0.0))));
if ((ahead3_59765 ? (d_59763 > edge7_59766) : (d_59763 < edge7_59766))) {
continue;
}
Value q2_59767 = ({ const Value t122104 = get(T6_59759, NM(4), SITE(81558)); ({ const Value t122105[] = {get(o_59762, NM(78), SITE(81559))}; invoke(t122104, NM(147), SITE(81560), t122105, uint32_t(1)); }); });
(void)({ const Value t122106 = q2_59767; set(o_59762, NM(763), t122106, SITE(81561)); t122106; });
(void)({ const Value t122108 = ({ const Value t122107[] = {q2_59767, Value(1.0)}; call(G.lanesOf_280, undefined, t122107, uint32_t(2)); }); set(o_59762, NM(2930), t122108, SITE(81562)); t122108; });
(void)({ const double t122109 = 0.0; set(o_59762, NM(558), Value(t122109), SITE(81563)); t122109; });
(void)({ const Value t122113 = ({ const Value t122112 = ({ const Value t122110 = T6_59759; ({ const Value t122111[] = {o_59762, Value(0.0), q2_59767}; invoke(t122110, NM(485), SITE(81564), t122111, uint32_t(3)); }); }); set(o_59762, NM(543), t122112, SITE(81565)); t122112; }); set(o_59762, NM(54), t122113, SITE(81566)); t122113; });
(void)({ const Value t122116 = ({ const Value t122114 = T6_59759; ({ const Value t122115[] = {o_59762, get(o_59762, NM(78), SITE(81567))}; invoke(t122114, NM(2929), SITE(81568), t122115, uint32_t(2)); }); }); set(o_59762, NM(2491), t122116, SITE(81569)); t122116; });
(void)({ const double t122118 = ({ Value t122117 = get(o_59762, NM(188), SITE(81570)); Jmin(num(t122117), num(get(o_59762, NM(2491), SITE(81571)))); }); set(o_59762, NM(188), Value(t122118), SITE(81572)); t122118; });
if (!truthy(({ const Value t122119 = T6_59759; ({ const Value t122120[] = {o_59762}; invoke(t122119, NM(2931), SITE(81573), t122120, uint32_t(1)); }); }))) {
{
(void)({ const double t122121 = 1.0; set(o_59762, NM(558), Value(t122121), SITE(81574)); t122121; });
if ((less(get(o_59762, NM(2930), SITE(81575)), Value(2.0), 0) || ({ ({ const Value t122125 = ({ const Value t122124 = ({ const Value t122122 = T6_59759; ({ const Value t122123[] = {o_59762, Value(1.0), q2_59767}; invoke(t122122, NM(485), SITE(81576), t122123, uint32_t(3)); }); }); set(o_59762, NM(543), t122124, SITE(81577)); t122124; }); set(o_59762, NM(54), t122125, SITE(81578)); t122125; }); (!truthy(({ const Value t122126 = T6_59759; ({ const Value t122127[] = {o_59762}; invoke(t122126, NM(2931), SITE(81579), t122127, uint32_t(1)); }); }))); }))) {
{
(void)({ const Value t122128 = add(add(s2_59755, Value(edge7_59766)), Value((ahead3_59765 ? 1.0 : (-1.0)))); set(o_59762, NM(78), t122128, SITE(81580)); t122128; });
continue;
}
}
}
}
if ((!ahead3_59765 && (dv3_59764 > 14.0))) {
(void)({ const double t122130 = Jmax(num(({ const Value t122129 = get(o_59762, NM(363), SITE(81581)); truthy(t122129) ? t122129 : Value(0.0); })), (90.0 + (dv3_59764 * 9.0))); set(o_59762, NM(363), Value(t122130), SITE(81582)); t122130; });
}
(void)({ const Value t122131 = global(NM(51), SITE(81583)); ({ const Value t122132[] = {o_59762, made(SHAPE(1526), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), ({ 0.0; undefined; }), Value(false), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), ({ 0.0; undefined; }), ({ 0.0; undefined; }), ({ 0.0; undefined; }), Value(0.0), Value(false), Value(1000000000.0), Value(0.0), Value(9.0), Value(0.0), Value(0.0), Value(false), Value((num(get(o_59762, NM(2930), SITE(81584))) - 1.0)), Value(false)})}; invoke(t122131, NM(470), SITE(81585), t122132, uint32_t(2)); }); });
(void)({ const Value t122133 = l_59760; ({ const Value t122134[] = {Value(i_59761), Value(1.0)}; invoke(t122133, NM(344), SITE(81586), t122134, uint32_t(2)); }); });
(void)({ const Value t122135 = get(T6_59759, NM(204), SITE(81587)); ({ const Value t122136[] = {o_59762}; invoke(t122135, NM(2), SITE(81588), t122136, uint32_t(1)); }); });
(void)({ Value t122138 = get(self, NM(2928), SITE(81590)); ({ const double t122137 = Jmin(6.0, num(add(element(get(self, NM(2928), SITE(81589)), (ahead3_59765 ? 0.0 : 1.0)), Value(1.0)))); put(t122138, Value((ahead3_59765 ? 0.0 : 1.0)), Value(t122137)); t122137; }); });
({ const Value t122139 = self; const Value t122141 = get(t122139, NM(694), SITE(81591)); const double t122142 = (num(t122141) + 1.0); set(t122139, NM(694), Value(t122142), SITE(81592)); t122142; });
}
} }
return undefined;
}
// rail_ 31349
Value w9079(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_60134 = c[0]; Value v_60135 = c[1]; Value dt_60136 = c[2]; 
Value T6_60137 = get(self, NM(571), SITE(82309)); Value q2_60138 = get(T6_60137, NM(505), SITE(82310));
(void)({ const bool t122905 = false; set(self, NM(2953), Value(t122905), SITE(82311)); t122905; });
if (truthy(({ const Value t122908 = get(self, NM(2003), SITE(82312)); !truthy(t122908) ? t122908 : Value(!({ Value t122907 = get(T6_60137, NM(590), SITE(82313)); less(t122907, Value((num(({ Value t122906 = get(q2_60138, NM(146), SITE(82314)); add(t122906, get(q2_60138, NM(265), SITE(82315))); })) - 0.9)), 1); })); }))) {
(void)({ const bool t122909 = false; set(self, NM(2003), Value(t122909), SITE(82316)); t122909; });
}
if ((((!truthy(get(self, NM(125), SITE(82317))) || less(v_60135, Value(3.0), 0)) || !truthy(q2_60138)) || !({ Value t122911 = get(T6_60137, NM(590), SITE(82318)); less(t122911, Value((num(({ Value t122910 = get(q2_60138, NM(146), SITE(82319)); add(t122910, get(q2_60138, NM(265), SITE(82320))); })) - 1.1)), 1); }))) {
return undefined;
}
double h4_60139 = (num(get(T6_60137, NM(59), SITE(82321))) / 2.0); Value w_60140 = ({ const Value t122912[] = {T6_60137}; call(G.halfOf_1216, undefined, t122912, uint32_t(1)); });
Value top3_60141 = Value(99.0); double at18_60142 = 0.0;
{ double X_60144 = std::floor((num(s2_60134) - h4_60139)); Value e_60145 = ({ Value t122914 = add(s2_60134, Value(h4_60139)); add(t122914, Value(Jmax(2.0, (num(v_60135) * 0.45)))); });
for (; less(Value(X_60144), e_60145, 2); (X_60144 = (X_60144 + 1.0))) {
{
Value B13_60146 = ({ const Value t122915 = self; ({ const Value t122916[] = {Value(X_60144)}; invoke(t122915, NM(1429), SITE(82322), t122916, uint32_t(1)); }); });
if (!truthy(B13_60146)) {
continue;
}
double far8_60147 = (Jmax(0.0, ((X_60144 - num(s2_60134)) - h4_60139)) / num(v_60135)); Value o_60148 = add(({ const Value t122917 = self; ({ const Value t122918[] = {Value(({ double t122920 = ({ double t122919 = ((num(get(B13_60146, NM(139), SITE(82323))) - 0.05) - num(w_60140)); (t122919 - G.OURS_269); }); (t122920 / G.LANE_268); })), ({ const Value t122921 = get(T6_60137, NM(4), SITE(82324)); ({ const Value t122922[] = {Value(X_60144)}; invoke(t122921, NM(147), SITE(82325), t122922, uint32_t(1)); }); })}; invoke(t122917, NM(590), SITE(82326), t122918, uint32_t(2)); }); }), Value((far8_60147 * 1.9)));
if (less(o_60148, top3_60141, 0)) {
{
(void)(top3_60141 = o_60148);
(void)(at18_60142 = far8_60147);
}
}
}
} }
if (!({ Value t122923 = get(T6_60137, NM(590), SITE(82327)); less(t122923, top3_60141, 1); })) {
return undefined;
}
Value was_60143 = get(T6_60137, NM(590), SITE(82328));
(void)({ const Value t122924 = get(T6_60137, NM(154), SITE(82329)); set(self, NM(2950), t122924, SITE(82330)); t122924; });
(void)({ const double t122927 = ({ Value t122926 = top3_60141; Jmax(num(t122926), ({ Value t122925 = get(T6_60137, NM(590), SITE(82331)); (num(t122925) - (1.9 * num(dt_60136))); })); }); set(T6_60137, NM(590), Value(t122927), SITE(82332)); t122927; });
if (less(get(T6_60137, NM(1570), SITE(82333)), Value((-0.1)), 1)) {
(void)({ const double t122928 = 0.0; set(T6_60137, NM(1570), Value(t122928), SITE(82334)); t122928; });
}
(void)({ const bool t122929 = ((at18_60142 < 0.03) && ((num(was_60143) - num(top3_60141)) < 0.3)); set(self, NM(2953), Value(t122929), SITE(82335)); t122929; });
return undefined;
}
// y 31462
Value w9088(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_60188 = c[0]; Value t123021 = c[1]; if (t123021.undef()) t123021 = get(get(self, NM(571), SITE(82439)), NM(505), SITE(82440)); Value q2_60189 = t123021; 
return Value(({ Value t123023 = ({ const Value t123022[] = {q2_60189, out10_60188}; call(G.oursAt_277, undefined, t123022, uint32_t(2)); }); (num(t123023) / G.LANE_268); }));
}
// sees 32262
Value w9140(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_60561 = c[0]; Value dir_60562 = c[1]; Value far8_60563 = c[2]; 
Value m3_60564 = far8_60563;
{ double x_60565 = 0.0;
for (; ({ double t124207 = x_60565; (t124207 < Jmin(num(m3_60564), 260.0)); }); (void)(x_60565 = (x_60565 + 20.0))) {
{
Value p_60566 = ({ const Value t124208 = get(get(self, NM(571), SITE(83685)), NM(111), SITE(83686)); ({ const Value t124209[] = {add(s2_60561, Value((num(dir_60562) * x_60565)))}; invoke(t124208, NM(54), SITE(83687), t124209, uint32_t(1)); }); });
if (truthy(get(p_60566, NM(491), SITE(83688)))) {
return Value(x_60565);
}
if (less(get(p_60566, NM(522), SITE(83689)), Value((1.0 / 760.0)), 1)) {
(void)(m3_60564 = Value(({ Value t124211 = m3_60564; Jmin(num(t124211), ({ double t124210 = x_60565; (t124210 + (6.3 / std::sqrt(num(get(p_60566, NM(522), SITE(83690)))))); })); })));
} else {
if (truthy(get(p_60566, NM(447), SITE(83691)))) {
(void)(m3_60564 = Value(({ Value t124212 = m3_60564; Jmin(num(t124212), (x_60565 + 150.0)); })));
}
}
}
} }
return m3_60564;
}
// pick0 32850
Value w9189(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_60790 = c[0]; 
return ({ const Value t124978 = self; ({ const Value t124979[] = {({ const Value t124980 = self; ({ const Value t124981[] = {p_60790}; invoke(t124980, NM(2997), SITE(84497), t124981, uint32_t(1)); }); }), get(p_60790, NM(456), SITE(84498))}; invoke(t124978, NM(731), SITE(84499), t124979, uint32_t(2)); }); });
}
// f3 35620
double f9403(Value v_61547) { 
return num(({ const Value t127272 = v_61547; ({ const Value t127273[] = {Value(4.0)}; invoke(t127272, NM(195), SITE(87000), t127273, uint32_t(1)); }); }));
}
// beside 38982
Value w9514(const Call& c) { Globals& G = *now_; (void)c;     Value d_62038 = c[0]; 
return Value((1.0 - num(({ const Value t128172[] = {({ const Value t128173[] = {d_62038}; call(G.abs4_1449, undefined, t128173, uint32_t(1)); }), Value((num(get(G.STOP_824, NM(131), SITE(87558))) - 14.0)), add(get(G.STOP_824, NM(131), SITE(87559)), Value(32.0))}; call(G.ease_263, undefined, t128172, uint32_t(3)); }))));
}
// function 40183
Value w9621(const Call& c) { (void)c;     Value __62494 = c[0]; Value e_62495 = c[1]; 
return listed({listed({Value((5.3 + (num(e_62495) * 0.72))), Value(0.0)}), listed({Value((4.6 + (num(e_62495) * 0.72))), Value(1.5)})});
}
// function 40818
Value w9667(const Call& c) { (void)c;   const Value lane3_62653 = c.fn->held_()[0]; const Value us_62660 = c.fn->held_()[1]; const Value ahead3_62655 = c.fn->held_()[2];  Value q2_62674 = c[0]; 
return (equal(lane3_62653, TX(7128)) ? Value(true) : ({ const bool t130210 = (less(q2_62674, add(us_62660, Value(1.0)), 2) && !(equal(q2_62674, us_62660) && less(us_62660, Value(0.0), 1))); t130210 ? Value(t130210) : ahead3_62655; }));
}
// function 40818
Value w9671(const Call& c) { (void)c;   const Value x_62676 = c.fn->held_()[0];  const Value t130219 = listOf(c[0]); Value s2_62678 = element(t130219, 0.0); 
return Value(less(s2_62678, x_62676, 1));
}
// paintOf2 41137
Value w9699(const Call& c) { (void)c;     Value K2_62817 = c[0]; 
return Value(function(w9700, "", 1, {K2_62817}, 2));
}
// beastBy 41478
Value w9708(const Call& c) { (void)c;     Value kind3_62864 = c[0]; Value t130842 = c[1]; if (t130842.undef()) t130842 = Value(object()); Value o_62865 = t130842; 
return Value(function(w9709, "", 1, {o_62865, kind3_62864}, 0));
}
// function 41612
static Sleeper g9729(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value o_62920 = c.fn->held_()[0]; const Value kind3_62919 = c.fn->held_()[1]; Value S37_62921 = c[0]; 
Value m3_62922 = ({ const Value t131178 = S37_62921; ({ const Value t131179[] = {({ const Value t131180 = get(o_62920, NM(731), SITE(89848)); truthy(t131180) ? t131180 : TX(1035); }), ({ const Value t131181 = S37_62921; ({ const Value t131182[] = {TX(13), TX(9)}; invoke(t131181, NM(1090), SITE(89849), t131182, uint32_t(2)); }); })}; invoke(t131178, NM(1091), SITE(89850), t131179, uint32_t(2)); }); }); Value d_62923 = ({ const Value t131183 = S37_62921; ({ const Value t131184[] = {kind3_62919, m3_62922, ({ Obj* t131185 = object(1); copyInto(t131185, ({ const Value t131188 = get(o_62920, NM(194), SITE(89851)); !truthy(t131188) ? t131188 : made(SHAPE(566), {({ const Value t131186 = S37_62921; ({ const Value t131187[] = {get(o_62920, NM(194), SITE(89852))}; invoke(t131186, NM(1090), SITE(89853), t131187, uint32_t(1)); }); })}); })); Value{t131185}; })}; invoke(t131183, NM(1092), SITE(89854), t131184, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t131189 = m3_62922; ({ const Value t131190[] = {get(S37_62921, NM(7), SITE(89855)), get(S37_62921, NM(139), SITE(89856)), made(SHAPE(258), {({ const Value t131191 = get(o_62920, NM(188), SITE(89857)); truthy(t131191) ? t131191 : Value(1.0); })})}; invoke(t131189, NM(1089), SITE(89858), t131190, uint32_t(3)); }); })});
(void)({ const Value t131192 = TX(69); set(m3_62922, NM(144), t131192, SITE(89859)); t131192; });
(void)(co_await Each{({ const Value t131193[] = {S37_62921, d_62923, Value(2.0)}; call(G.sniff_7132, undefined, t131193, uint32_t(3)); })});
if (truthy(get(o_62920, NM(1075), SITE(89860)))) {
(void)({ const Value t131194 = S37_62921; ({ const Value t131195[] = {({ const Value t131196 = S37_62921; ({ const Value t131197[] = {get(o_62920, NM(1075), SITE(89861))}; invoke(t131196, NM(1090), SITE(89862), t131197, uint32_t(1)); }); }), Value((-20.0)), d_62923}; invoke(t131194, NM(1075), SITE(89863), t131195, uint32_t(3)); }); });
}
if (truthy(get(o_62920, NM(950), SITE(89864)))) {
{
(void)({ const bool t131198 = true; set(d_62923, NM(1094), Value(t131198), SITE(89865)); t131198; });
(void)({ const double t131199 = 1.0; set(d_62923, NM(950), Value(t131199), SITE(89866)); t131199; });
(void)(co_await Each{({ const Value t131200 = S37_62921; ({ const Value t131201[] = {({ const Value t131202 = S37_62921; ({ const Value t131203[] = {Value(5.0), Value(10.0)}; invoke(t131202, NM(146), SITE(89867), t131203, uint32_t(2)); }); })}; invoke(t131200, NM(1030), SITE(89868), t131201, uint32_t(1)); }); })});
(void)({ const double t131204 = 0.0; set(d_62923, NM(950), Value(t131204), SITE(89869)); t131204; });
}
}
if (truthy(({ const Value t131205 = S37_62921; ({ const Value t131206[] = {Value(0.6)}; invoke(t131205, NM(254), SITE(89870), t131206, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t131207[] = {S37_62921, d_62923}; call(G.pee_7133, undefined, t131207, uint32_t(2)); })});
}
if (truthy(({ const Value t131208 = S37_62921; ({ const Value t131209[] = {Value(0.35)}; invoke(t131208, NM(254), SITE(89871), t131209, uint32_t(1)); }); }))) {
{
Value p_62924 = (co_await Each{({ const Value t131210[] = {S37_62921, d_62923, Value(0.6)}; call(G.poo_7134, undefined, t131210, uint32_t(3)); })});
(void)({ const Value t131211 = TX(70); set(m3_62922, NM(144), t131211, SITE(89872)); t131211; });
(void)(co_await Each{({ const Value t131212[] = {S37_62921, m3_62922, p_62924}; call(G.pickup_7135, undefined, t131212, uint32_t(3)); })});
}
}
(void)({ const bool t131213 = false; set(d_62923, NM(1094), Value(t131213), SITE(89873)); t131213; });
(void)({ const Value t131214 = TX(70); set(m3_62922, NM(144), t131214, SITE(89874)); t131214; });
if (truthy(({ const Value t131215 = S37_62921; ({ const Value t131216[] = {Value(0.5)}; invoke(t131215, NM(254), SITE(89875), t131216, uint32_t(1)); }); }))) {
{
Value k_62925 = ({ const Value t131217 = S37_62921; ({ const Value t131218[] = {({ const Value t131219 = S37_62921; ({ const Value t131220[] = {TX(1303), TX(1072), TX(1069)}; invoke(t131219, NM(1090), SITE(89876), t131220, uint32_t(3)); }); })}; invoke(t131217, NM(1091), SITE(89877), t131218, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t131221 = k_62925; ({ const Value t131222[] = {add(get(S37_62921, NM(7), SITE(89878)), Value(1.3)), get(S37_62921, NM(139), SITE(89879))}; invoke(t131221, NM(1089), SITE(89880), t131222, uint32_t(2)); }); })});
(void)({ const double t131223 = (-1.0); set(k_62925, NM(145), Value(t131223), SITE(89881)); t131223; });
(void)(co_await Each{({ const Value t131224 = S37_62921; ({ const Value t131225[] = {({ const Value t131226 = k_62925; ({ const Value t131227[] = {TX(828), Value(2.0)}; invoke(t131226, NM(1093), SITE(89882), t131227, uint32_t(2)); }); }), ({ const Value t131228 = m3_62922; ({ const Value t131229[] = {TX(1113), Value(2.0)}; invoke(t131228, NM(1093), SITE(89883), t131229, uint32_t(2)); }); })}; invoke(t131224, NM(300), SITE(89884), t131225, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t131230 = k_62925; ({ const Value t131231[] = {TX(1139), Value(5.0)}; invoke(t131230, NM(1093), SITE(89885), t131231, uint32_t(2)); }); })});
if (truthy(({ const Value t131232 = S37_62921; ({ const Value t131233[] = {Value(0.4)}; invoke(t131232, NM(254), SITE(89886), t131233, uint32_t(1)); }); }))) {
(void)({ const Value t131234 = S37_62921; ({ const Value t131235[] = {TX(1316), Value((-20.0)), k_62925}; invoke(t131234, NM(1075), SITE(89887), t131235, uint32_t(3)); }); });
}
(void)({ const Value t131236 = S37_62921; ({ const Value t131237[] = {({ const Value t131238 = k_62925; invoke(t131238, NM(590), SITE(89888), nullptr, uint32_t(0)); })}; invoke(t131236, NM(343), SITE(89889), t131237, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t131239 = m3_62922; ({ const Value t131240[] = {Value((equal(get(m3_62922, NM(131), SITE(89890)), TX(13)) ? 1.0 : (-1.0))), made(SHAPE(258), {({ const Value t131241 = get(o_62920, NM(188), SITE(89891)); truthy(t131241) ? t131241 : Value(1.0); })})}; invoke(t131239, NM(590), SITE(89892), t131240, uint32_t(2)); }); })});
co_return undefined;
}
Value w9729(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9729(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 42840
Value w9744(const Call& c) { (void)c;   const Value S37_62959 = c.fn->held_()[0]; const Value who3_62960 = c.fn->held_()[1]; const Value from3_62962 = c.fn->held_()[2]; const Value gap3_62963 = c.fn->held_()[3];  Value __62964 = c[0]; Value i_62965 = c[1]; 
Value a2_62966 = ({ const Value t131368 = S37_62959; ({ const Value t131369[] = {(truthy(({ const Value t131373 = global(NM(175), SITE(89974)); ({ const Value t131374[] = {who3_62960}; invoke(t131373, NM(1574), SITE(89975), t131374, uint32_t(1)); }); })) ? ({ const Value t131370 = S37_62959; ({ const Value t131371[] = {who3_62960}; invoke(t131370, NM(1090), SITE(89973), t131371, uint32_t(1)); }); }) : (equal(Value(kindOf(who3_62960)), TX(125)) ? ({ const Value t131372[] = {S37_62959, i_62965}; call(who3_62960, undefined, t131372, uint32_t(2)); }) : who3_62960)), from3_62962}; invoke(t131368, NM(1091), SITE(89976), t131369, uint32_t(2)); }); });
(void)({ const Value t131375 = a2_62966; const Value t131377 = get(t131375, NM(7), SITE(89977)); const double t131378 = (num(t131377) - ((num(get(a2_62966, NM(145), SITE(89978))) * num(i_62965)) * num(gap3_62963))); set(t131375, NM(7), Value(t131378), SITE(89979)); t131378; });
return a2_62966;
}
// function 46110
Value w9806(const Call& c) { (void)c;   const Value p_63142 = c.fn->held_()[0];  Value a2_63143 = c[0]; 
return ({ const Value t132535 = a2_63143; ({ const Value t132536[] = {p_63142, Value(3.3), made(SHAPE(260), {Value(1.0)})}; invoke(t132535, NM(1093), SITE(90826), t132536, uint32_t(3)); }); });
}
// deep 47178
Value w9869(const Call& c) { (void)c;     Value x_63315 = c[0]; Value z_63316 = c[1]; Value b_63317 = c[2]; Value X_63318 = c[3]; Value Z6_63319 = c[4]; Value w_63320 = c[5]; Value d_63321 = c[6]; 
double u_63322 = ((num(x_63315) - num(X_63318)) / num(w_63320)); double v_63323 = ((num(z_63316) - num(Z6_63319)) / num(d_63321));
return Value(((u_63322 * u_63322) + (v_63323 * v_63323)));
}
// end 48042
Value w9958(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_63625 = c[0]; 
if (equal(S37_63625, get(self, NM(1845), SITE(92579)))) {
(void)({ const Value t134713 = null; set(self, NM(1845), t134713, SITE(92580)); t134713; });
}
for (Walk t134714(({ const Value t134715 = get(self, NM(1652), SITE(92581)); truthy(t134715) ? t134715 : Value(array()); })); t134714.next();) { Value t_63627 = t134714.now();
if (equal(get(t_63627, NM(1612), SITE(92582)), S37_63625)) {
(void)({ const Value t134716 = null; set(t_63627, NM(1612), t134716, SITE(92583)); t134716; });
}
}
Value i_63626 = ({ const Value t134717 = get(self, NM(3067), SITE(92584)); ({ const Value t134718[] = {S37_63625}; invoke(t134717, NM(383), SITE(92585), t134718, uint32_t(1)); }); });
if (less(i_63626, Value(0.0), 3)) {
(void)({ const Value t134719 = get(self, NM(3067), SITE(92586)); ({ const Value t134720[] = {i_63626, Value(1.0)}; invoke(t134719, NM(344), SITE(92587), t134720, uint32_t(2)); }); });
}
for (Walk t134721(get(S37_63625, NM(1503), SITE(92588))); t134721.next();) { Value g_63628 = t134721.now();
if (truthy(get(g_63628, NM(539), SITE(92589)))) {
{
(void)({ const bool t134722 = false; set(g_63628, NM(539), Value(t134722), SITE(92590)); t134722; });
(void)({ const Value t134725 = ({ const Value t134723[] = {({ const Value t134724 = get(g_63628, NM(76), SITE(92591)); !t134724.none() ? t134724 : Value(0.0); }), get(g_63628, NM(153), SITE(92592))}; call(G.min8_1644, undefined, t134723, uint32_t(2)); }); set(g_63628, NM(76), t134725, SITE(92593)); t134725; });
}
}
}
for (Walk t134726(({ Arr* t134727 = array(1); spread(t134727, get(self, NM(3064), SITE(92594))); Value{t134727}; })); t134726.next();) { Value q2_63629 = t134726.now();
if (equal(get(q2_63629, NM(2161), SITE(92595)), S37_63625)) {
(void)({ const Value t134728 = get(self, NM(3064), SITE(92596)); ({ const Value t134729[] = {q2_63629}; invoke(t134728, NM(537), SITE(92597), t134729, uint32_t(1)); }); });
}
}
(void)({ Value t134731; t134731 = ({ const Value t134732 = self; const Value t134733 = get(t134732, NM(2091), SITE(92598)); if (t134733.none()) goto L134730; ({ const Value t134734[] = {made(SHAPE(1667), {get(self, NM(153), SITE(92599)), get(get(S37_63625, NM(1065), SITE(92600)), NM(50), SITE(92601)), get(S37_63625, NM(153), SITE(92602))})}; call(t134733, t134732, t134734, uint32_t(1)); }); }); L134730: t134731; });
return undefined;
}
// function 48162
Value w9981(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value r_63678 = c.fn->held_()[0]; const Value only2_63679 = c.fn->held_()[1];  Value p_63690 = c[0]; 
return ({ const Value t134948 = ({ const Value t134945 = ({ const bool t134942 = equal(get(p_63690, NM(158), SITE(92797)), r_63678); !t134942 ? Value(t134942) : ({ const bool t134941 = !truthy(only2_63679); t134941 ? Value(t134941) : ({ const Value t134939 = only2_63679; ({ const Value t134940[] = {get(p_63690, NM(50), SITE(92798))}; invoke(t134939, NM(58), SITE(92799), t134940, uint32_t(1)); }); }); }); }); !truthy(t134945) ? t134945 : ({ const Value t134943 = self; ({ const Value t134944[] = {p_63690}; invoke(t134943, NM(2931), SITE(92800), t134944, uint32_t(1)); }); }); }); !truthy(t134948) ? t134948 : Value(!truthy(({ const Value t134946 = get(self, NM(3067), SITE(92801)); ({ const Value t134947[] = {Value(function(w9982, "", 1, {p_63690}, 2))}; invoke(t134946, NM(56), SITE(92802), t134947, uint32_t(1)); }); }))); });
}
// Y 48422
double f10041(Value v_63889, Value y_63881, Value m3_63882) { 
return (num(y_63881) - (num(v_63889) * num(m3_63882)));
}
Value w10041(const Call& c) { (void)c; const Value y_63881 = c.fn->held_()[0]; const Value m3_63882 = c.fn->held_()[1]; return Value(f10041(c[0], y_63881, m3_63882)); }
// box 48618
Value w10073(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64122 = c[0]; Value a2_64123 = c[1]; Value x_64124 = c[2]; Value y_64125 = c[3]; Value m3_64126 = c[4]; Value t_64127 = c[5]; Value line10_64128 = c[6]; 
return ({ const Value t135671 = ({ const Value t135670[] = {K2_64122, a2_64123, x_64124, y_64125, m3_64126, line10_64128}; call(G.pen2_1668, undefined, t135670, uint32_t(6)); }); ({ const Value t135672[] = {Value((-0.22)), Value(0.0), Value(0.44), Value(0.32), ({ const Value t135673[] = {TX(788)}; call(t_64127, undefined, t135673, uint32_t(1)); })}; invoke(t135671, NM(113), SITE(93326), t135672, uint32_t(5)); }); });
}
// foot2 49653
Value w10138(const Call& c) { (void)c;     Value u_64579 = c[0]; Value duty_64580 = c[1]; Value reach9_64581 = c[2]; Value up6_64582 = c[3]; 
(void)(u_64579 = Value(({ Value t136791 = u_64579; (num(t136791) - std::floor(num(u_64579))); })));
if (less(u_64579, duty_64580, 0)) {
return listed({Value((num(reach9_64581) * (1.0 - ((2.0 * num(u_64579)) / num(duty_64580))))), Value(0.0)});
}
double t_64583 = ({ double t136792 = (num(u_64579) - num(duty_64580)); (t136792 / (1.0 - num(duty_64580))); }); double e_64584 = ((t_64583 * t_64583) * (3.0 - (2.0 * t_64583)));
return listed({Value((num(reach9_64581) * ((2.0 * e_64584) - 1.0))), Value((num(up6_64582) * std::sin((M_PI * t_64583))))});
}
// tint2 50008
Value w10139(const Call& c) { (void)c;     Value q2_64585 = c[0]; Value f3_64586 = c[1]; Value t136793 = c[2]; if (t136793.undef()) t136793 = Value(object()); Value o_64587 = t136793; 
Value n3_64588 = ({ const Value t136794 = get(o_64587, NM(341), SITE(94075)); !t136794.none() ? t136794 : Value(1.0); }); Value C7_64590 = ({ const Value t136795 = get(o_64587, NM(194), SITE(94076)); truthy(t136795) ? t136795 : get(q2_64585, NM(194), SITE(94077)); });
return made(SHAPE(1683), {f10140(get(C7_64590, NM(202), SITE(94078)), MISSING, f3_64586, n3_64588), f10140(get(C7_64590, NM(202), SITE(94079)), 0.74, f3_64586, n3_64588), f10140(get(C7_64590, NM(248), SITE(94080)), MISSING, f3_64586, n3_64588), f10140(get(C7_64590, NM(204), SITE(94081)), MISSING, f3_64586, n3_64588), f10140(get(C7_64590, NM(204), SITE(94082)), 0.74, f3_64586, n3_64588), f10140(get(C7_64590, NM(203), SITE(94083)), MISSING, f3_64586, n3_64588), f10140(({ const Value t136796 = get(q2_64585, NM(305), SITE(94084)); truthy(t136796) ? t136796 : get(C7_64590, NM(204), SITE(94085)); }), MISSING, f3_64586, n3_64588), f10140(({ const Value t136797 = get(q2_64585, NM(305), SITE(94086)); truthy(t136797) ? t136797 : get(C7_64590, NM(204), SITE(94087)); }), 0.74, f3_64586, n3_64588), get(o_64587, NM(49), SITE(94088))});
}
// h4 50081
Value f10150(double e2_64629, double j_64630, Value w_64617, Value p_64616) { Globals& G = *now_; if (missing(j_64630)) j_64630 = 0.0; 
return ({ const Value t136880[] = {get(w_64617, NM(137), SITE(94171)), Value((1950.0 + e2_64629)), get(p_64616, NM(146), SITE(94172)), Value(j_64630)}; call(G.hash_264, undefined, t136880, uint32_t(4)); });
}
// ridge 50448
Value w10178(const Call& c) { Globals& G = *now_; (void)c;      
return G.ridge2_1969;
}
// nlc 51766
Value w10421(const Call& c) { Globals& G = *now_; (void)c;     Value s2_65916 = c[0]; Value ph_65917 = c[1]; 
Value s0_65918 = ({ const Value t138952[] = {s2_65916, Value(7.0)}; call(G.hash_264, undefined, t138952, uint32_t(2)); }); Value s1_65919 = ({ const Value t138953[] = {s2_65916, Value(8.0)}; call(G.hash_264, undefined, t138953, uint32_t(2)); });
return Value(function(w10422, "", 3, {s0_65918, s1_65919, ph_65917}, 2));
}
// small 52463
Value w10450(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_66033 = c[0]; Value want_66034 = c[1]; Value in__66035 = c[2]; Value swift_66036 = c[3]; 
if ((less(want_66034, Value(0.0), 2) && !truthy(({ const Value t139232 = get(self, NM(1273), SITE(95148)); ({ const Value t139233[] = {id_66033}; invoke(t139232, NM(58), SITE(95149), t139233, uint32_t(1)); }); })))) {
return Value(0.0);
}
Value q2_66037 = ({ const Value t139234 = self; ({ const Value t139235[] = {id_66033}; invoke(t139234, NM(1274), SITE(95150), t139235, uint32_t(1)); }); });
if (truthy(({ const Value t139238 = ({ const Value t139236 = get(self, NM(128), SITE(95151)); truthy(t139236) ? t139236 : Value(!truthy(in__66035)); }); truthy(t139238) ? t139238 : ({ const bool t139237 = less(get(q2_66037, NM(188), SITE(95152)), Value(0.0), 0); !t139237 ? Value(t139237) : get(self, NM(3092), SITE(95153)); }); }))) {
(void)({ const Value t139239 = want_66034; set(q2_66037, NM(188), t139239, SITE(95154)); t139239; });
} else {
{
double e_66038 = ({ Value t139241 = get(self, NM(1271), SITE(95155)); (num(t139241) / num(get(({ Value t139240 = G.PACE2_1810; element(t139240, (truthy(swift_66036) ? TX(652) : TX(5028))); }), NM(93), SITE(95156)))); });
(void)({ const double t139242 = Jmax(0.0, num(get(q2_66037, NM(188), SITE(95157)))); set(q2_66037, NM(188), Value(t139242), SITE(95158)); t139242; });
(void)({ const Value t139243 = q2_66037; const Value t139245 = get(t139243, NM(188), SITE(95159)); const Value t139246 = add(t139245, ({ const Value t139247[] = {Value((num(want_66034) - num(get(q2_66037, NM(188), SITE(95160))))), Value((-e_66038)), Value(e_66038)}; call(G.clamp4_260, undefined, t139247, uint32_t(3)); })); set(t139243, NM(188), t139246, SITE(95161)); t139246; });
}
}
return get(q2_66037, NM(188), SITE(95162));
}
// when 54032
Value w10531(const Call& c) { Globals& G = *now_; (void)c;     Value q2_66449 = c[0]; 
return ({ const Value t140771[] = {get(q2_66449, NM(152), SITE(96652)), Value(0.6), Value(0.95)}; call(G.ease_263, undefined, t140771, uint32_t(3)); });
}
// breath 54729
Value w10584(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_66702 = c[0]; Value x_66703 = c[1]; Value y_66704 = c[2]; Value m3_66705 = c[3]; Value d_66706 = c[4]; Value seed2_66707 = c[5]; Value t141816 = c[6]; if (t141816.undef()) t141816 = Value(1.0); Value big4_66708 = t141816; 
if (less(m3_66705, Value(6.0), 0)) {
return undefined;
}
double T6_66709 = 3.4; double u_66710 = Jmod(num(({ double t141818 = (num(get(K2_66702, NM(154), SITE(97428))) / T6_66709); add(Value(t141818), ({ const Value t141817[] = {Value(double(i32(num(seed2_66707)) | i32(0.0))), Value(7.0)}; call(G.hash_264, undefined, t141817, uint32_t(2)); })); })), 1.0); double a2_66711 = ({ double t141823 = ({ double t141821 = ((1.0 - num(({ const Value t141819[] = {get(get(K2_66702, NM(151), SITE(97429)), NM(135), SITE(97430)), Value((-3.0)), Value(3.0)}; call(G.ease_263, undefined, t141819, uint32_t(3)); }))) * 0.95); (t141821 * num(({ const Value t141820[] = {Value(u_66710), Value(0.0), Value(0.08)}; call(G.ease_263, undefined, t141820, uint32_t(3)); }))); }); (t141823 * (1.0 - num(({ const Value t141822[] = {Value(u_66710), Value(0.2), Value(0.7)}; call(G.ease_263, undefined, t141822, uint32_t(3)); })))); });
if ((a2_66711 < 0.02)) {
return undefined;
}
(void)({ const Value t141824 = get(self, NM(188), SITE(97431)); ({ const Value t141825[] = {get(K2_66702, NM(160), SITE(97432)), Value(({ Value t141826 = add(x_66703, Value((((num(d_66706) * (0.12 + (0.9 * u_66710))) * num(m3_66705)) * num(big4_66708)))); (num(t141826) - (((num(get(get(K2_66702, NM(151), SITE(97433)), NM(302), SITE(97434))) * 0.05) * u_66710) * num(m3_66705))); })), Value((num(y_66704) - ((0.35 * u_66710) * num(m3_66705)))), Value((((0.12 + (0.55 * u_66710)) * num(m3_66705)) * num(big4_66708))), Value((((0.09 + (0.34 * u_66710)) * num(m3_66705)) * num(big4_66708))), ({ const Value t141827 = K2_66702; ({ const Value t141828[] = {get(get(K2_66702, NM(192), SITE(97435)), NM(303), SITE(97436)), get(K2_66702, NM(1187), SITE(97437)), Value(0.85)}; invoke(t141827, NM(264), SITE(97438), t141828, uint32_t(3)); }); }), Value(a2_66711)}; invoke(t141824, NM(581), SITE(97439), t141825, uint32_t(7)); }); });
return undefined;
}
// mix6 55934
Value w10677(const Call& c) { (void)c;     Value a2_67777 = c[0]; Value b_67778 = c[1]; Value u_67779 = c[2]; 
return add(a2_67777, Value(((num(b_67778) - num(a2_67777)) * num(u_67779))));
}
// t 56104
Value w10698(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Pen_67783 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value text2_67866 = c[0]; Value a2_67867 = c[1]; Value b_67868 = c[2]; Value size2_67869 = c[3]; Value col_67870 = c[4]; Value t143908 = c[5]; if (t143908.undef()) t143908 = TX(11); Value al_67871 = t143908; Value t143909 = c[6]; if (t143909.undef()) t143909 = Value(700.0); Value w_67872 = t143909; 
Value x_67873 = get(self, NM(7), SITE(99222)); double z_67874 = ({ double t143910 = (num(get(self, NM(164), SITE(99223))) * num(size2_67869)); (t143910 * num(get(_Pen_67783->v, NM(139), SITE(99224)))); });
if ((z_67874 < 2.2)) {
{
if ((z_67874 > 1.1)) {
{
double l_67875 = ((num(lengthOf(text2_67866, SITE(99225))) * num(size2_67869)) * 0.4);
(void)({ const Value t143911 = self; ({ const Value t143912[] = {(equal(al_67871, TX(13)) ? a2_67867 : Value((equal(al_67871, TX(9)) ? (num(a2_67867) - l_67875) : (num(a2_67867) - (l_67875 / 2.0))))), add(b_67868, Value((num(size2_67869) * 0.18))), Value(l_67875), Value((num(size2_67869) * 0.3)), col_67870, Value(0.0)}; invoke(t143911, NM(158), SITE(99226), t143912, uint32_t(6)); }); });
}
}
return undefined;
}
}
(void)({ const Value t143913 = x_67873; invoke(t143913, NM(35), SITE(99227), nullptr, uint32_t(0)); });
(void)({ const Value t143914 = x_67873; ({ const Value t143915[] = {a2_67867, b_67868}; invoke(t143914, NM(201), SITE(99228), t143915, uint32_t(2)); }); });
(void)({ const Value t143916 = x_67873; ({ const Value t143917[] = {Value((num(size2_67869) / 20.0)), Value(((-num(size2_67869)) / 20.0))}; invoke(t143916, NM(176), SITE(99229), t143917, uint32_t(2)); }); });
(void)({ const Value t143918 = glue({w_67872, TX(7340)}); set(x_67873, NM(26), t143918, SITE(99230)); t143918; });
(void)({ const Value t143919 = al_67871; set(x_67873, NM(31), t143919, SITE(99231)); t143919; });
(void)({ const Value t143920 = col_67870; set(x_67873, NM(27), t143920, SITE(99232)); t143920; });
(void)({ const Value t143921 = x_67873; ({ const Value t143922[] = {text2_67866, Value(0.0), Value(0.0)}; invoke(t143921, NM(33), SITE(99233), t143922, uint32_t(3)); }); });
(void)({ const Value t143923 = x_67873; invoke(t143923, NM(40), SITE(99234), nullptr, uint32_t(0)); });
return undefined;
}
// clip 56136
Value w10702(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_67892 = c[0]; Value b_67893 = c[1]; Value w_67894 = c[2]; Value h4_67895 = c[3]; Value f3_67896 = c[4]; Value t143940 = c[5]; if (t143940.undef()) t143940 = Value(0.0); Value r_67897 = t143940; 
Value x_67898 = get(self, NM(7), SITE(99248));
(void)({ const Value t143941 = x_67898; invoke(t143941, NM(35), SITE(99249), nullptr, uint32_t(0)); });
(void)({ const Value t143942 = x_67898; invoke(t143942, NM(180), SITE(99250), nullptr, uint32_t(0)); });
if (truthy(r_67897)) { (void)({ const Value t143943 = x_67898; ({ const Value t143944[] = {a2_67892, b_67893, w_67894, h4_67895, r_67897}; invoke(t143943, NM(1613), SITE(99251), t143944, uint32_t(5)); }); });
 } else { (void)({ const Value t143945 = x_67898; ({ const Value t143946[] = {a2_67892, b_67893, w_67894, h4_67895}; invoke(t143945, NM(245), SITE(99252), t143946, uint32_t(4)); }); });
 }
(void)({ const Value t143947 = x_67898; invoke(t143947, NM(317), SITE(99253), nullptr, uint32_t(0)); });
(void)({ const Value t143948[] = {self}; call(f3_67896, undefined, t143948, uint32_t(1)); });
(void)({ const Value t143949 = x_67898; invoke(t143949, NM(40), SITE(99254), nullptr, uint32_t(0)); });
return undefined;
}
// spud 56819
Value w10792(const Call& c) { Globals& G = *now_; (void)c;     Value p_68171 = c[0]; Value t144858 = c[1]; if (t144858.undef()) t144858 = Value(0.05); Value r_68172 = t144858; Value done2_68173 = c[2]; 
(void)({ const Value t144859 = p_68171; ({ const Value t144860[] = {Value(0.0), Value(0.0), Value((num(r_68172) * 1.25)), r_68172, (truthy(done2_68173) ? TX(7506) : G.SPUD_1957), G.INK5_1952, Value(0.004)}; invoke(t144859, NM(247), SITE(99747), t144860, uint32_t(7)); }); });
for (Walk t144861(listed({listed({Value((-0.5)), Value(0.2)}), listed({Value(0.3), Value((-0.3))}), listed({Value(0.6), Value(0.35)})})); t144861.next();) { const Value t144862 = listOf(t144861.now()); Value a2_68174 = element(t144862, 0.0); Value b_68175 = element(t144862, 1.0);
(void)({ const Value t144863 = p_68171; ({ const Value t144864[] = {Value((num(a2_68174) * num(r_68172))), Value((num(b_68175) * num(r_68172))), Value((num(r_68172) * 0.1)), (truthy(done2_68173) ? TX(6568) : TX(7507)), Value(0.0)}; invoke(t144863, NM(143), SITE(99748), t144864, uint32_t(5)); }); });
}
return undefined;
}
// function 58714
Value w10913(const Call& c) { (void)c;     Value r_68765 = c[0]; 
return element(r_68765, 0.0);
}
// get 59164
Value w10928(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_68810 = c[0]; 
double i_68811 = 0.0; bool same_68812 = !!truthy(get(self, NM(192), SITE(100503)));
for (Keys t146084(G.STEP6_2071); t146084.next();) { Value k_68814 = t146084.now();
{
Value v_68815 = element(q2_68810, k_68814);
if (equal(v_68815, ({ 0.0; undefined; }))) {
{
(i_68811 = (i_68811 + 1.0));
continue;
}
}
if (!(({ double t146086 = std::fabs((num(v_68815) - num(({ Value t146085 = get(self, NM(214), SITE(100504)); element(t146085, i_68811); })))); (t146086 * num(element(G.STEP6_2071, k_68814))); }) < 1.0)) {
{
(void)(same_68812 = false);
}
}
(i_68811 = (i_68811 + 1.0));
}
}
double s2_68813 = (std::log(Jmax(30.0, num(({ const Value t146087 = get(q2_68810, NM(205), SITE(100505)); !t146087.none() ? t146087 : Value(30000.0); })))) * 60.0);
if (!(std::fabs((s2_68813 - num(({ Value t146088 = get(self, NM(214), SITE(100506)); element(t146088, i_68811); })))) < 1.0)) {
(void)(same_68812 = false);
}
if ((({ Value t146090 = ({ Value t146089 = get(self, NM(214), SITE(100507)); element(t146089, (i_68811 + 1.0)); }); !equal(t146090, get(q2_68810, NM(137), SITE(100508))); }) || ({ Value t146092 = ({ Value t146091 = get(self, NM(214), SITE(100509)); element(t146091, (i_68811 + 2.0)); }); !equal(t146092, get(q2_68810, NM(476), SITE(100510))); }))) {
(void)(same_68812 = false);
}
if (same_68812) {
return get(self, NM(192), SITE(100511));
}
(void)(i_68811 = 0.0);
for (Keys t146093(G.STEP6_2071); t146093.next();) { Value k_68816 = t146093.now();
(void)({ Value t146096 = get(self, NM(214), SITE(100512)); double t146097 = ({ const double t146094 = i_68811; i_68811 = (t146094 + 1.0); t146094; }); ({ const Value t146095 = element(q2_68810, k_68816); put(t146096, Value(t146097), t146095); t146095; }); });
}
(void)({ Value t146099 = get(self, NM(214), SITE(100513)); ({ const double t146098 = s2_68813; put(t146099, Value(i_68811), Value(t146098)); t146098; }); });
(void)({ Value t146101 = get(self, NM(214), SITE(100515)); double t146102 = (i_68811 + 1.0); ({ const Value t146100 = get(q2_68810, NM(137), SITE(100514)); put(t146101, Value(t146102), t146100); t146100; }); });
(void)({ Value t146104 = get(self, NM(214), SITE(100517)); double t146105 = (i_68811 + 2.0); ({ const Value t146103 = get(q2_68810, NM(476), SITE(100516)); put(t146104, Value(t146105), t146103); t146103; }); });
(void)({ const Value t146107 = f2099(({ Obj* t146106 = object(2); copyInto(t146106, q2_68810); t146106->put(NM(1397), get(self, NM(1397), SITE(100518))); Value{t146106}; })); set(self, NM(192), t146107, SITE(100519)); t146107; });
(void)({ Value t146113 = get(self, NM(192), SITE(100522)); ({ const double t146112 = ({ const Value t146108 = self; const Value t146110 = get(t146108, NM(146), SITE(100520)); const double t146111 = (num(t146110) + 1.0); set(t146108, NM(146), Value(t146111), SITE(100521)); t146111; }); set(t146113, NM(146), Value(t146112), SITE(100523)); t146112; }); });
return get(self, NM(192), SITE(100524));
}
// function 60071
Value w10994(const Call& c) { (void)c;   const Value X_69162 = c.fn->held_()[0]; const double u_69165 = num(c.fn->held_()[1]); const Value d_69163 = c.fn->held_()[2]; const double v_69166 = num(c.fn->held_()[3]);  const Value t146783 = listOf(c[0]); Value x_69169 = element(t146783, 0.0); Value y_69170 = element(t146783, 1.0); Value e_69171 = element(t146783, 2.0); 
return listed({Value(({ Value t146784 = add(X_69162, Value(((num(x_69169) - num(X_69162)) * u_69165))); (num(t146784) - ((num(e_69171) - num(d_69163)) * v_69166)); })), y_69170, ({ Value t146785 = add(d_69163, Value(((num(x_69169) - num(X_69162)) * v_69166))); add(t146785, Value(((num(e_69171) - num(d_69163)) * u_69165))); })});
}
// sheet 60411
Value w11020(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_69409 = c[0]; Value d_69410 = c[1]; Value w_69411 = c[2]; Value deep4_69412 = c[3]; Value c2_69413 = c[4]; Value t147318 = c[5]; if (t147318.undef()) t147318 = Value(2.3); Value y_69414 = t147318; 
(void)({ const Value t147319 = self; ({ const Value t147320[] = {add(X_69409, Value((num(w_69411) / 2.0))), d_69410}; invoke(t147319, NM(54), SITE(101192), t147320, uint32_t(2)); }); });
Value h4_69415 = listed({y_69414, add(y_69414, Value((0.25 * num(({ const Value t147321 = self; invoke(t147321, NM(158), SITE(101193), nullptr, uint32_t(0)); }))))), add(y_69414, Value(0.5)), add(y_69414, Value(0.35))}); Value bam_69416 = listed({Value(170.0), Value(142.0), Value(90.0)});
(void)({ const Value t147322 = self; ({ const Value t147323[] = {X_69409, d_69410, Value(0.0), element(h4_69415, 0.0), Value(0.07), bam_69416}; invoke(t147322, NM(498), SITE(101194), t147323, uint32_t(6)); }); });
(void)({ const Value t147324 = self; ({ const Value t147325[] = {add(X_69409, w_69411), d_69410, Value(0.0), element(h4_69415, 1.0), Value(0.07), bam_69416}; invoke(t147324, NM(498), SITE(101195), t147325, uint32_t(6)); }); });
(void)({ const Value t147326 = self; ({ const Value t147327[] = {X_69409, add(d_69410, deep4_69412), Value(0.0), element(h4_69415, 3.0), Value(0.07), bam_69416}; invoke(t147326, NM(498), SITE(101196), t147327, uint32_t(6)); }); });
(void)({ const Value t147328 = self; ({ const Value t147329[] = {add(X_69409, w_69411), add(d_69410, deep4_69412), Value(0.0), element(h4_69415, 2.0), Value(0.07), bam_69416}; invoke(t147328, NM(498), SITE(101197), t147329, uint32_t(6)); }); });
double m3_69417 = (({ Value t147330 = element(h4_69415, 0.0); Jmin(num(t147330), num(element(h4_69415, 1.0))); }) - 0.22);
(void)({ const Value t147331 = self; ({ const Value t147332[] = {listed({listed({Value((num(X_69409) - 0.15)), element(h4_69415, 0.0), Value((num(d_69410) - 0.1))}), listed({add(X_69409, Value((num(w_69411) / 2.0))), Value(m3_69417), Value((num(d_69410) - 0.15))}), listed({add(X_69409, Value((num(w_69411) / 2.0))), Value((m3_69417 + 0.3)), add(d_69410, deep4_69412)}), listed({Value((num(X_69409) - 0.15)), element(h4_69415, 3.0), add(d_69410, deep4_69412)})}), c2_69413, Value(3.0), Value(1.0)}; invoke(t147331, NM(838), SITE(101198), t147332, uint32_t(4)); }); });
(void)({ const Value t147333 = self; ({ const Value t147334[] = {listed({listed({add(X_69409, Value((num(w_69411) / 2.0))), Value(m3_69417), Value((num(d_69410) - 0.15))}), listed({add(add(X_69409, w_69411), Value(0.15)), element(h4_69415, 1.0), Value((num(d_69410) - 0.1))}), listed({add(add(X_69409, w_69411), Value(0.15)), element(h4_69415, 2.0), add(d_69410, deep4_69412)}), listed({add(X_69409, Value((num(w_69411) / 2.0))), Value((m3_69417 + 0.3)), add(d_69410, deep4_69412)})}), ({ const Value t147335[] = {c2_69413, Value(0.92)}; call(G.dim_2106, undefined, t147335, uint32_t(2)); }), Value(3.0), Value(1.0)}; invoke(t147333, NM(838), SITE(101199), t147334, uint32_t(4)); }); });
(void)({ const Value t147336 = self; ({ const Value t147337[] = {listed({listed({Value((num(X_69409) - 0.15)), Value((num(element(h4_69415, 0.0)) - 0.22)), Value((num(d_69410) - 0.1))}), listed({add(X_69409, Value((num(w_69411) / 2.0))), Value((m3_69417 - 0.16)), Value((num(d_69410) - 0.15))}), listed({add(X_69409, Value((num(w_69411) / 2.0))), Value(m3_69417), Value((num(d_69410) - 0.15))}), listed({Value((num(X_69409) - 0.15)), element(h4_69415, 0.0), Value((num(d_69410) - 0.1))})}), ({ const Value t147338[] = {c2_69413, Value(0.8)}; call(G.dim_2106, undefined, t147338, uint32_t(2)); })}; invoke(t147336, NM(838), SITE(101200), t147337, uint32_t(2)); }); });
(void)({ const Value t147339 = self; ({ const Value t147340[] = {listed({listed({add(X_69409, Value((num(w_69411) / 2.0))), Value((m3_69417 - 0.16)), Value((num(d_69410) - 0.15))}), listed({add(add(X_69409, w_69411), Value(0.15)), Value((num(element(h4_69415, 1.0)) - 0.2)), Value((num(d_69410) - 0.1))}), listed({add(add(X_69409, w_69411), Value(0.15)), element(h4_69415, 1.0), Value((num(d_69410) - 0.1))}), listed({add(X_69409, Value((num(w_69411) / 2.0))), Value(m3_69417), Value((num(d_69410) - 0.15))})}), ({ const Value t147341[] = {c2_69413, Value(0.76)}; call(G.dim_2106, undefined, t147341, uint32_t(2)); })}; invoke(t147339, NM(838), SITE(101201), t147340, uint32_t(2)); }); });
return undefined;
}
// p 68756
Value f11305(double u_71207, Value K2_71194, Value i_71195, double d_71197) { 
return listed({({ const Value t152122 = K2_71194; ({ const Value t152123[] = {f11303(u_71207, i_71195, d_71197), Value(f11302(u_71207))}; invoke(t152122, NM(323), SITE(103902), t152123, uint32_t(2)); }); }), ({ const Value t152124 = K2_71194; ({ const Value t152125[] = {f11304(u_71207, K2_71194, i_71195, d_71197), Value(f11302(u_71207))}; invoke(t152124, NM(324), SITE(103903), t152125, uint32_t(2)); }); })});
}
// species 70241
Value w11468(const Call& c) { (void)c;     Value r_71895 = c[0]; Value d_71896 = c[1]; Value H6_71897 = c[2]; 
return (less(r_71895, Value(0.55), 0) ? listed({TX(1921), Value(9.0), Value(18.0)}) : (less(r_71895, Value(0.74), 0) ? listed({TX(119), Value(7.0), Value(15.0)}) : (less(r_71895, Value(0.88), 0) ? listed({TX(7767), Value(0.9), Value(2.0)}) : listed({TX(124), Value(0.8), Value(2.6)}))));
}
// function 70458
Value w11488(const Call& c) { (void)c;   const Value K2_71961 = c.fn->held_()[0];  Value q2_71962 = c[0]; 
return ({ const Value t153614 = K2_71961; ({ const Value t153615[] = {({ const Value t153616 = K2_71961; ({ const Value t153617[] = {({ const Value t153618 = get(K2_71961, NM(192), SITE(104829)); ({ const Value t153619[] = {q2_71962}; invoke(t153618, NM(297), SITE(104830), t153619, uint32_t(1)); }); }), get(get(K2_71961, NM(192), SITE(104831)), NM(79), SITE(104832)), Value(0.14)}; invoke(t153616, NM(264), SITE(104833), t153617, uint32_t(3)); }); })}; invoke(t153614, NM(263), SITE(104834), t153615, uint32_t(1)); }); });
}
// box 70488
Value w11495(const Call& c) { (void)c; Value self = c.self;    Value a2_71986 = c[0]; Value b_71987 = c[1]; Value w_71988 = c[2]; Value h4_71989 = c[3]; Value f3_71990 = c[4]; Value s2_71991 = c[5]; 
(void)({ const Value t153657 = self; ({ const Value t153658[] = {listed({listed({a2_71986, b_71987}), listed({add(a2_71986, w_71988), b_71987}), listed({add(a2_71986, w_71988), add(b_71987, h4_71989)}), listed({a2_71986, add(b_71987, h4_71989)})}), f3_71990, s2_71991}; invoke(t153657, NM(275), SITE(104859), t153658, uint32_t(3)); }); });
return undefined;
}
// sage 70660
Value w11519(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t153887[] = {Value(6.0), G.sagebush_2375}; call(G.set4_2364, undefined, t153887, uint32_t(2)); });
}
// trailerRibs 70674
Value w11528(const Call& c) { (void)c;     Value a2_72146 = c[0]; Value b_72147 = c[1]; Value n3_72148 = c[2]; Value y02_72149 = c[3]; Value y12_72150 = c[4]; 
return ({ const Value t153897 = ({ const Value t153895 = global(NM(175), SITE(104956)); ({ const Value t153896[] = {made(SHAPE(12), {n3_72148}), Value(function(w11529, "", 2, {a2_72146, b_72147, n3_72148, y02_72149, y12_72150}, 2))}; invoke(t153895, NM(131), SITE(104957), t153896, uint32_t(2)); }); }); ({ const Value t153898[] = {TX(2)}; invoke(t153897, NM(17), SITE(104958), t153898, uint32_t(1)); }); });
}
// function 71038
Value w11535(const Call& c) { (void)c;   const Value K2_72164 = c.fn->held_()[0]; const Value z_72166 = c.fn->held_()[1];  Value X_72172 = c[0]; 
return ({ const Value t153930 = get(K2_72164, NM(79), SITE(104973)); ({ const Value t153931[] = {X_72172, z_72166}; invoke(t153930, NM(54), SITE(104974), t153931, uint32_t(2)); }); });
}
// planes 71338
Value w11553(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72334 = c[0]; Value i_72335 = c[1]; Value T6_72336 = c[2]; 
const Value t154515 = T6_72336; needObject(t154515); Value r_72337 = get(t154515, NM(158), SITE(105323)); double n3_72338 = 6.0; Value white2_72339 = ({ const Value t154516 = T6_72336; ({ const Value t154517[] = {listed({Value(214.0), Value(214.0), Value(210.0)})}; invoke(t154516, NM(270), SITE(105324), t154517, uint32_t(1)); }); });
(void)({ const double t154518 = 0.8; set(get(K2_72334, NM(160), SITE(105325)), NM(183), Value(t154518), SITE(105326)); t154518; });
{ double j_72340 = 0.0;
for (; (j_72340 < n3_72338); (j_72340 = (j_72340 + 1.0))) {
{
Value P15_72341 = ({ const Value t154520[] = {K2_72334, ({ Value t154524 = ({ Value t154522 = get(T6_72336, NM(114), SITE(105327)); add(t154522, Value(({ double t154521 = ((j_72340 - (n3_72338 / 2.0)) * 52.0); (t154521 * num(get(T6_72336, NM(265), SITE(105328)))); }))); }); add(t154524, Value((6.0 * num(({ const Value t154523[] = {Value(j_72340)}; call(r_72337, undefined, t154523, uint32_t(1)); }))))); }), ({ Value t154526 = get(T6_72336, NM(8), SITE(105329)); add(t154526, Value(({ double t154525 = (double(i32(j_72340) & i32(1.0)) * 1.6); (t154525 * num(get(T6_72336, NM(265), SITE(105330)))); }))); }), Value(({ Value t154527 = get(T6_72336, NM(265), SITE(105331)); (num(t154527) * (truthy(double(i32(j_72340) & i32(1.0))) ? 1.06 : 0.98)); })), get(T6_72336, NM(49), SITE(105332))}; call(G.pen4_2359, undefined, t154520, uint32_t(5)); }); double big4_72342 = (less(({ const Value t154528[] = {Value((20.0 + j_72340))}; call(r_72337, undefined, t154528, uint32_t(1)); }), Value(0.3), 0) ? 1.25 : 1.0);
(void)({ const Value t154529 = P15_72341; ({ const Value t154530[] = {listed({listed({f11554((-3.0), 0.0, big4_72342), f11554((-3.0), 2.2, big4_72342)}), listed({f11554(3.0, 0.0, big4_72342), f11554(3.0, 2.2, big4_72342)}), listed({f11554(14.0, 0.0, big4_72342), f11554(14.0, 2.2, big4_72342)})}), get(T6_72336, NM(49), SITE(105333)), Value(0.9)}; invoke(t154529, NM(276), SITE(105334), t154530, uint32_t(3)); }); });
(void)({ const Value t154531 = P15_72341; ({ const Value t154532[] = {listed({f11554((-19.0), 5.6, big4_72342), f11554((-24.0), 13.0, big4_72342), f11554((-20.4), 13.0, big4_72342), f11554((-14.0), 6.0, big4_72342)}), ({ const Value t154533 = T6_72336; ({ const Value t154534[] = {({ Value t154536 = listed({listed({Value(178.0), Value(70.0), Value(56.0)}), listed({Value(54.0), Value(92.0), Value(132.0)}), listed({Value(206.0), Value(152.0), Value(62.0)}), listed({Value(92.0), Value(126.0), Value(104.0)}), listed({Value(208.0), Value(206.0), Value(200.0)}), listed({Value(120.0), Value(72.0), Value(110.0)})}); element(t154536, double(i32((num(({ const Value t154535[] = {Value((30.0 + j_72340))}; call(r_72337, undefined, t154535, uint32_t(1)); })) * 6.0)) | i32(0.0))); })}; invoke(t154533, NM(270), SITE(105335), t154534, uint32_t(1)); }); })}; invoke(t154531, NM(275), SITE(105336), t154532, uint32_t(2)); }); });
(void)({ const Value t154537 = P15_72341; ({ const Value t154538[] = {listed({f11554((-21.0), 5.4, big4_72342), f11554((-15.0), 6.0, big4_72342), f11554(15.0, 6.0, big4_72342), f11554(18.4, 4.8, big4_72342), f11554(19.6, 3.6, big4_72342), f11554(17.0, 2.4, big4_72342), f11554((-9.0), 2.2, big4_72342)}), white2_72339}; invoke(t154537, NM(275), SITE(105337), t154538, uint32_t(2)); }); });
(void)({ const Value t154539 = P15_72341; ({ const Value t154540[] = {listed({f11554((-20.0), 5.2, big4_72342), f11554((-25.0), 6.2, big4_72342), f11554((-23.0), 6.4, big4_72342), f11554((-15.0), 5.4, big4_72342)}), white2_72339}; invoke(t154539, NM(275), SITE(105338), t154540, uint32_t(2)); }); });
(void)({ const Value t154541 = P15_72341; ({ const Value t154542[] = {listed({f11554(4.0, 3.0, big4_72342), f11554((-7.0), 2.4, big4_72342), f11554((-9.6), 2.5, big4_72342), f11554((-2.0), 3.2, big4_72342)}), ({ const Value t154543 = T6_72336; ({ const Value t154544[] = {listed({Value(170.0), Value(172.0), Value(172.0)})}; invoke(t154543, NM(270), SITE(105339), t154544, uint32_t(1)); }); })}; invoke(t154541, NM(275), SITE(105340), t154542, uint32_t(2)); }); });
(void)({ const Value t154545 = P15_72341; ({ const Value t154546[] = {Value(((-1.4) * big4_72342)), Value((1.1 * big4_72342)), Value((3.4 * big4_72342)), Value((1.3 * big4_72342)), ({ const Value t154547 = T6_72336; ({ const Value t154548[] = {listed({Value(184.0), Value(172.0), Value(150.0)})}; invoke(t154547, NM(270), SITE(105341), t154548, uint32_t(1)); }); })}; invoke(t154545, NM(113), SITE(105342), t154546, uint32_t(5)); }); });
if (less(get(T6_72336, NM(265), SITE(105343)), Value(0.8), 1)) {
{
(void)({ Value t154552 = get(K2_72334, NM(160), SITE(105345)); ({ const Value t154551 = ({ const Value t154549 = K2_72334; ({ const Value t154550[] = {G.BLACK9_2354, Value(0.34)}; invoke(t154549, NM(263), SITE(105344), t154550, uint32_t(2)); }); }); set(t154552, NM(27), t154551, SITE(105346)); t154551; }); });
{ double e_72346 = (-10.0);
for (; (e_72346 < 14.0); (void)(e_72346 = (e_72346 + 1.7))) {
(void)({ const Value t154554 = get(K2_72334, NM(160), SITE(105347)); ({ const Value t154555[] = {({ const Value t154556 = P15_72341; ({ const Value t154557[] = {Value((e_72346 * big4_72342))}; invoke(t154556, NM(114), SITE(105348), t154557, uint32_t(1)); }); }), ({ const Value t154558 = P15_72341; ({ const Value t154559[] = {Value((4.8 * big4_72342))}; invoke(t154558, NM(271), SITE(105349), t154559, uint32_t(1)); }); }), Value((0.8 * num(get(P15_72341, NM(265), SITE(105350))))), Value((0.7 * num(get(P15_72341, NM(265), SITE(105351)))))}; invoke(t154554, NM(46), SITE(105352), t154555, uint32_t(4)); }); });
} }
}
}
}
} }
return undefined;
}
// function 71564
Value w11572(const Call& c) { (void)c;   const Value K2_72445 = c.fn->held_()[0]; const Value i_72446 = c.fn->held_()[1]; Box* e_72457 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value r_72448 = c.fn->held_()[3];   
return ({ const Value t155084 = K2_72445; ({ const Value t155085[] = {TX(1589), Value(({ double t155088 = ({ double t155086 = (num(get(i_72446, NM(78), SITE(105660))) - 26.0); (t155086 + (num(e_72457->v) * 3.0)); }); (t155088 + (1.4 * std::sin(num(({ double t155087 = (num(get(K2_72445, NM(154), SITE(105661))) * 0.07); add(Value(t155087), e_72457->v); }))))); })), Value(({ double t155089 = (num(get(i_72446, NM(139), SITE(105662))) - 2.0); (t155089 + double(i32(num(e_72457->v)) & i32(1.0))); })), made(SHAPE(1839), {Value((less(({ const Value t155090[] = {add(Value(20.0), e_72457->v)}; call(r_72448, undefined, t155090, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(1.0), TX(7831), TX(7832), get(K2_72445, NM(154), SITE(105663))})}; invoke(t155084, NM(1114), SITE(105664), t155085, uint32_t(4)); }); });
}
// tortoise 71755
Value w11603(const Call& c) { (void)c;     Value K2_72621 = c[0]; Value q2_72622 = c[1]; Value T6_72623 = c[2]; 
Value X_72624 = ({ Value t155524 = get(q2_72622, NM(78), SITE(106003)); add(t155524, Value((2.4 * std::sin(({ double t155523 = (num(get(K2_72621, NM(154), SITE(106004))) * 0.02); (t155523 + (num(({ const Value t155521 = T6_72623; ({ const Value t155522[] = {Value(1.0)}; invoke(t155521, NM(158), SITE(106005), t155522, uint32_t(1)); }); })) * 6.0)); }))))); });
(void)({ const Value t155525 = K2_72621; ({ const Value t155526[] = {TX(1378), X_72624, get(q2_72622, NM(139), SITE(106006)), made(SHAPE(1826), {Value(((std::cos(({ double t155529 = (num(get(K2_72621, NM(154), SITE(106007))) * 0.02); (t155529 + (num(({ const Value t155527 = T6_72623; ({ const Value t155528[] = {Value(1.0)}; invoke(t155527, NM(158), SITE(106008), t155528, uint32_t(1)); }); })) * 6.0)); })) > 0.0) ? 1.0 : (-1.0))), Value((num(get(K2_72621, NM(154), SITE(106009))) * 1.4)), TX(7883)})}; invoke(t155525, NM(1114), SITE(106010), t155526, uint32_t(4)); }); });
return undefined;
}
// warm8 73157
Value w11726(const Call& c) { Globals& G = *now_; (void)c;     Value e_73183 = c[0]; 
return ({ const Value t156722 = ({ const Value t156721[] = {e_73183}; call(G.dry_2472, undefined, t156721, uint32_t(1)); }); !truthy(t156722) ? t156722 : Value(less(get(get(e_73183, NM(151), SITE(106740)), NM(135), SITE(106741)), Value(14.0), 1)); });
}
// rooted 74147
Value w11783(const Call& c) { (void)c;     Value K2_73346 = c[0]; Value i_73347 = c[1]; Value draw4_73348 = c[2]; 
const Value t156917 = K2_73346; needObject(t156917); Value c2_73349 = get(t156917, NM(160), SITE(106844)); double z_73350 = Jmax(53.0, (num(get(i_73347, NM(139), SITE(106845))) - 3.0));
(void)({ const Value t156918 = c2_73349; invoke(t156918, NM(35), SITE(106846), nullptr, uint32_t(0)); });
(void)({ const Value t156919 = c2_73349; invoke(t156919, NM(180), SITE(106847), nullptr, uint32_t(0)); });
(void)({ const Value t156920 = c2_73349; ({ const Value t156921[] = {Value((num(get(get(K2_73346, NM(113), SITE(106848)), NM(7), SITE(106849))) - 60.0)), Value((num(get(get(K2_73346, NM(113), SITE(106850)), NM(8), SITE(106851))) - 10.0))}; invoke(t156920, NM(187), SITE(106852), t156921, uint32_t(2)); }); });
{ double x_73351 = (num(get(get(K2_73346, NM(113), SITE(106853)), NM(7), SITE(106854))) - 60.0);
for (; ({ double t156923 = x_73351; less(Value(t156923), add(get(K2_73346, NM(327), SITE(106855)), Value(60.0)), 2); }); (void)(x_73351 = (x_73351 + 12.0))) {
{
Value X_73352 = ({ Value t156929 = get(K2_73346, NM(78), SITE(106856)); add(t156929, Value(({ double t156928 = ({ double t156926 = x_73351; (t156926 - num(({ const Value t156924 = K2_73346; ({ const Value t156925[] = {get(K2_73346, NM(78), SITE(106857)), Value(z_73350)}; invoke(t156924, NM(323), SITE(106858), t156925, uint32_t(2)); }); }))); }); (t156928 / ({ Value t156927 = get(K2_73346, NM(202), SITE(106859)); (num(t156927) / num(add(Value(z_73350), get(K2_73346, NM(314), SITE(106860))))); })); }))); });
(void)({ const Value t156930 = c2_73349; ({ const Value t156931[] = {Value(x_73351), add(({ const Value t156932 = K2_73346; ({ const Value t156933[] = {({ const Value t156934 = get(K2_73346, NM(79), SITE(106861)); ({ const Value t156935[] = {X_73352, Value(z_73350)}; invoke(t156934, NM(54), SITE(106862), t156935, uint32_t(2)); }); }), Value(z_73350)}; invoke(t156932, NM(324), SITE(106863), t156933, uint32_t(2)); }); }), Value(1.0))}; invoke(t156930, NM(186), SITE(106864), t156931, uint32_t(2)); }); });
}
} }
(void)({ const Value t156936 = c2_73349; ({ const Value t156937[] = {add(get(K2_73346, NM(327), SITE(106865)), Value(60.0)), Value((num(get(get(K2_73346, NM(113), SITE(106866)), NM(8), SITE(106867))) - 10.0))}; invoke(t156936, NM(186), SITE(106868), t156937, uint32_t(2)); }); });
(void)({ const Value t156938 = c2_73349; invoke(t156938, NM(185), SITE(106869), nullptr, uint32_t(0)); });
(void)({ const Value t156939 = c2_73349; invoke(t156939, NM(317), SITE(106870), nullptr, uint32_t(0)); });
(void)call(draw4_73348, undefined, nullptr, uint32_t(0));
(void)({ const Value t156940 = c2_73349; invoke(t156940, NM(40), SITE(106871), nullptr, uint32_t(0)); });
return undefined;
}
// function 74268
Value w11800(const Call& c) { (void)c;   const double x_73448 = num(c.fn->held_()[0]); const double d_73447 = num(c.fn->held_()[1]);  const Value t157175 = listOf(c[0]); Value a2_73456 = element(t157175, 0.0); Value b_73457 = element(t157175, 1.0); 
return listed({Value((x_73448 + (num(a2_73456) * d_73447))), Value((num(b_73457) - 0.4))});
}
// function 75503
Value w11913(const Call& c) { (void)c;     Value a2_74206 = c[0]; 
return listed({listed({a2_74206, Value(0.0)}), listed({a2_74206, Value(11.0)})});
}
// movieset 75964
Value w11976(const Call& c) { Globals& G = *now_; (void)c;     Value K2_74534 = c[0]; Value q2_74535 = c[1]; Value T6_74536 = c[2]; 
Value P15_74537 = f139(K2_74534, T6_74536, undefined);
(void)({ const Value t160095 = P15_74537; ({ const Value t160096[] = {listed({listed({listed({Value((-5.0)), Value(0.12)}), listed({Value(1.4), Value(0.12)})}), listed({listed({Value((-5.0)), Value(0.02)}), listed({Value(1.4), Value(0.02)})})}), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(1.0)}; invoke(t160095, NM(276), SITE(108793), t160096, uint32_t(3)); }); });
double u_74538 = ((-3.6) + (1.8 * std::sin((num(get(K2_74534, NM(154), SITE(108794))) * 0.25))));
(void)({ const Value t160097 = P15_74537; ({ const Value t160098[] = {Value((u_74538 - 0.6)), Value(0.2), Value(1.2), Value(0.2), listed({Value(60.0), Value(60.0), Value(64.0)})}; invoke(t160097, NM(113), SITE(108795), t160098, uint32_t(5)); }); });
(void)({ const Value t160099 = P15_74537; ({ const Value t160100[] = {listed({listed({listed({Value(u_74538), Value(0.4)}), listed({Value(u_74538), Value(1.3)})})}), get(P15_74537, NM(269), SITE(108796)), Value(1.4)}; invoke(t160099, NM(276), SITE(108797), t160100, uint32_t(3)); }); });
(void)({ const Value t160101 = P15_74537; ({ const Value t160102[] = {Value((u_74538 - 0.1)), Value(1.25), Value(0.8), Value(0.4), listed({Value(44.0), Value(44.0), Value(48.0)})}; invoke(t160101, NM(113), SITE(108798), t160102, uint32_t(5)); }); });
(void)({ const Value t160103 = P15_74537; ({ const Value t160104[] = {Value((u_74538 + 0.78)), Value(1.45), Value(0.15), listed({Value(90.0), Value(110.0), Value(130.0)})}; invoke(t160103, NM(262), SITE(108799), t160104, uint32_t(4)); }); });
(void)({ const Value t160105 = P15_74537; ({ const Value t160106[] = {listed({listed({listed({Value(3.4), Value(0.0)}), listed({Value(3.4), Value(3.4)})}), listed({listed({Value(6.6), Value(0.0)}), listed({Value(6.6), Value(3.4)})})}), get(P15_74537, NM(269), SITE(108800)), Value(1.0)}; invoke(t160105, NM(276), SITE(108801), t160106, uint32_t(3)); }); });
(void)({ const Value t160107 = P15_74537; ({ const Value t160108[] = {listed({listed({Value(3.0), Value(3.1)}), listed({Value(3.2), Value(3.6)}), listed({Value(7.0), Value(3.9)}), listed({Value(6.8), Value(3.3)})}), listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t160107, NM(275), SITE(108802), t160108, uint32_t(2)); }); });
(void)({ const Value t160109 = P15_74537; ({ const Value t160110[] = {Value((-8.4)), Value(0.0), Value(1.2), Value(1.3), listed({Value(50.0), Value(60.0), Value(80.0)})}; invoke(t160109, NM(113), SITE(108803), t160110, uint32_t(5)); }); });
(void)({ const Value t160111[] = {K2_74534, q2_74535, Value((u_74538 - 0.8)), made(SHAPE(1859), {TX(979), Value(1.0), Value(1.0)})}; call(G.one4_2537, undefined, t160111, uint32_t(4)); });
(void)({ const Value t160112[] = {K2_74534, q2_74535, Value((-7.4)), made(SHAPE(1859), {TX(1224), Value(1.0), Value(1.0)}), Value(1.0)}; call(G.one4_2537, undefined, t160112, uint32_t(5)); });
(void)({ const Value t160113[] = {K2_74534, q2_74535, Value(4.4), made(SHAPE(1883), {TX(70), Value((-1.0)), Value(2.0), TX(8209), TX(1339)}), Value(2.0)}; call(G.one4_2537, undefined, t160113, uint32_t(5)); });
(void)({ const Value t160114[] = {K2_74534, q2_74535, Value(1.6), made(SHAPE(4), {TX(1317), Value(1.0)}), Value(3.0)}; call(G.one4_2537, undefined, t160114, uint32_t(5)); });
(void)({ const Value t160115 = K2_74534; ({ const Value t160116[] = {TX(2083), add(get(q2_74535, NM(78), SITE(108804)), Value(8.6)), get(q2_74535, NM(139), SITE(108805)), made(SHAPE(1884), {Value((-1.0)), TX(1515), TX(2086), Value((num(get(K2_74534, NM(154), SITE(108806))) * 2.0))})}; invoke(t160115, NM(1114), SITE(108807), t160116, uint32_t(4)); }); });
return undefined;
}
// farmstand 76669
Value w12055(const Call& c) { Globals& G = *now_; (void)c;     Value K2_74966 = c[0]; Value q2_74967 = c[1]; Value T6_74968 = c[2]; 
Value P15_74969 = f139(K2_74966, T6_74968, undefined);
(void)({ const Value t161170 = P15_74969; ({ const Value t161171[] = {listed({listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-2.4)), Value(2.4)})}), listed({listed({Value(2.4), Value(0.0)}), listed({Value(2.4), Value(2.4)})})}), listed({Value(140.0), Value(106.0), Value(76.0)}), Value(1.6)}; invoke(t161170, NM(276), SITE(109443), t161171, uint32_t(3)); }); });
(void)({ const Value t161172 = P15_74969; ({ const Value t161173[] = {listed({listed({Value((-2.9)), Value(2.3)}), listed({Value((-2.6)), Value(2.8)}), listed({Value(2.6), Value(2.8)}), listed({Value(2.9), Value(2.3)})}), listed({Value(92.0), Value(130.0), Value(90.0)})}; invoke(t161172, NM(275), SITE(109444), t161173, uint32_t(2)); }); });
(void)({ const Value t161174[] = {P15_74969, Value((-2.2)), Value(4.4)}; call(G.table5_2545, undefined, t161174, uint32_t(3)); });
{ double e_74970 = 0.0;
for (; (e_74970 < 6.0); (e_74970 = (e_74970 + 1.0))) {
(void)({ const Value t161176 = P15_74969; ({ const Value t161177[] = {Value(((-1.9) + (e_74970 * 0.36))), Value(0.92), Value(0.17), Value(0.14), listed({Value(96.0), Value(140.0), Value(74.0)}), Value(false)}; invoke(t161176, NM(278), SITE(109445), t161177, uint32_t(6)); }); });
} }
{ double e_74971 = 0.0;
for (; (e_74971 < 6.0); (e_74971 = (e_74971 + 1.0))) {
(void)({ const Value t161179 = P15_74969; ({ const Value t161180[] = {Value((0.4 + (e_74971 * 0.24))), Value(0.8), Value(0.14), Value(0.4), listed({Value(232.0), Value(200.0), Value(90.0)}), Value(false)}; invoke(t161179, NM(113), SITE(109446), t161180, uint32_t(6)); }); });
} }
(void)({ const Value t161181 = P15_74969; ({ const Value t161182[] = {Value(1.98), Value(0.92), Value(0.18), Value(0.15), listed({Value(226.0), Value(130.0), Value(50.0)}), Value(false)}; invoke(t161181, NM(278), SITE(109447), t161182, uint32_t(6)); }); });
(void)({ const Value t161183[] = {P15_74969, TX(8276), Value(4.2), Value(0.9), Value(0.42), listed({Value(160.0), Value(60.0), Value(48.0)}), Value(0.0)}; call(G.board4_2543, undefined, t161183, uint32_t(7)); });
if (truthy(({ const Value t161184[] = {K2_74966}; call(G.out5_2534, undefined, t161184, uint32_t(1)); }))) {
{
(void)({ const Value t161185[] = {K2_74966, q2_74967, Value((-3.2)), made(SHAPE(1814), {Value(1.0), Value(2.0), TX(6937)})}; call(G.one4_2537, undefined, t161185, uint32_t(4)); });
(void)({ const Value t161186[] = {K2_74966, q2_74967, Value(2.9), made(SHAPE(260), {Value((-1.0))}), Value(1.0)}; call(G.one4_2537, undefined, t161186, uint32_t(5)); });
}
}
return undefined;
}
// function 76691
Value w12057(const Call& c) { (void)c;   const Value a2_74978 = c.fn->held_()[0]; const Value d_74976 = c.fn->held_()[1]; const double w_74979 = num(c.fn->held_()[2]);  Value __74981 = c[0]; Value e_74982 = c[1]; 
return listed({({ Value t161211 = add(a2_74978, Value((0.4 * num(d_74976)))); add(t161211, Value((1.1 * std::cos(((num(e_74982) * 0.628) + w_74979))))); }), Value((3.1 + (0.3 * std::sin(((num(e_74982) * 0.628) + w_74979)))))});
}
// irrigator 76715
Value w12060(const Call& c) { Globals& G = *now_; (void)c;     Value K2_74996 = c[0]; Value q2_74997 = c[1]; Value T6_74998 = c[2]; 
Value P15_74999 = f139(K2_74996, T6_74998, undefined);
(void)({ const Value t161244[] = {K2_74996, P15_74999, Value((-7.6)), Value(7.6), get(q2_74997, NM(141), SITE(109484))}; call(G.creek_2540, undefined, t161244, uint32_t(5)); });
{ double e_75000 = 0.0;
for (; (e_75000 < 8.0); (e_75000 = (e_75000 + 1.0))) {
(void)({ const Value t161246 = P15_74999; ({ const Value t161247[] = {listed({listed({listed({Value(((-5.6) + (e_75000 * 1.6))), Value(0.08)}), listed({Value(((-5.4) + (e_75000 * 1.6))), Value(0.42)}), listed({Value(((-5.0) + (e_75000 * 1.6))), Value(0.3)}), listed({Value(((-4.8) + (e_75000 * 1.6))), Value(0.02)})})}), listed({Value(60.0), Value(62.0), Value(66.0)}), Value(1.6)}; invoke(t161246, NM(276), SITE(109485), t161247, uint32_t(3)); }); });
} }
if (truthy(({ const Value t161248[] = {K2_74996}; call(G.out5_2534, undefined, t161248, uint32_t(1)); }))) {
(void)({ const Value t161249[] = {K2_74996, q2_74997, Value(1.0), made(SHAPE(1920), {TX(979), Value((-1.0)), TX(980), Value(2.0), TX(6921), TX(8279)})}; call(G.one4_2537, undefined, t161249, uint32_t(4)); });
}
return undefined;
}
// wash3 76878
Value w12082(const Call& c) { (void)c;     Value K2_75103 = c[0]; Value P15_75104 = c[1]; Value l_75105 = c[2]; Value col_75106 = c[3]; Value t161530 = c[4]; if (t161530.undef()) t161530 = Value(0.5); Value al_75107 = t161530; 
double v_75108 = (num(get(get(K2_75103, NM(192), SITE(109693)), NM(224), SITE(109694))) * num(al_75107));
if ((v_75108 < 0.02)) {
return undefined;
}
Value c2_75109 = get(K2_75103, NM(160), SITE(109695));
double a0_75110 = 1000000000.0; double a1_75111 = (-1000000000.0);
for (Walk t161531(l_75105); t161531.next();) { const Value t161532 = listOf(t161531.now()); Value b_75113 = element(t161532, 1.0);
{
(void)(a0_75110 = Jmin(a0_75110, Jmax(0.0, num(b_75113))));
(void)(a1_75111 = Jmax(a1_75111, num(b_75113)));
}
}
Value g_75112 = ({ const Value t161533 = c2_75109; ({ const Value t161534[] = {Value(0.0), ({ const Value t161535 = P15_75104; ({ const Value t161536[] = {Value(a0_75110)}; invoke(t161535, NM(271), SITE(109696), t161536, uint32_t(1)); }); }), Value(0.0), ({ const Value t161537 = P15_75104; ({ const Value t161538[] = {Value(a1_75111)}; invoke(t161537, NM(271), SITE(109697), t161538, uint32_t(1)); }); })}; invoke(t161533, NM(295), SITE(109698), t161534, uint32_t(4)); }); });
(void)({ const Value t161539 = g_75112; ({ const Value t161540[] = {Value(0.0), ({ const Value t161541 = K2_75103; ({ const Value t161542[] = {col_75106, Value(v_75108)}; invoke(t161541, NM(263), SITE(109699), t161542, uint32_t(2)); }); })}; invoke(t161539, NM(45), SITE(109700), t161540, uint32_t(2)); }); });
(void)({ const Value t161543 = g_75112; ({ const Value t161544[] = {Value(0.5), ({ const Value t161545 = K2_75103; ({ const Value t161546[] = {col_75106, Value((v_75108 * 0.55))}; invoke(t161545, NM(263), SITE(109701), t161546, uint32_t(2)); }); })}; invoke(t161543, NM(45), SITE(109702), t161544, uint32_t(2)); }); });
(void)({ const Value t161547 = g_75112; ({ const Value t161548[] = {Value(1.0), ({ const Value t161549 = K2_75103; ({ const Value t161550[] = {col_75106, Value((v_75108 * 0.22))}; invoke(t161549, NM(263), SITE(109703), t161550, uint32_t(2)); }); })}; invoke(t161547, NM(45), SITE(109704), t161548, uint32_t(2)); }); });
(void)({ const Value t161551 = P15_75104; ({ const Value t161552[] = {l_75105}; invoke(t161551, NM(274), SITE(109705), t161552, uint32_t(1)); }); });
(void)({ const Value t161553 = g_75112; set(c2_75109, NM(27), t161553, SITE(109706)); t161553; });
(void)({ const Value t161554 = c2_75109; invoke(t161554, NM(182), SITE(109707), nullptr, uint32_t(0)); });
return undefined;
}
// X 79430
double f12360(double e_76535, double n3_76527, Value T6_76526) { 
return (((e_76535 - ((n3_76527 - 1.0) / 2.0)) * 7.4) + (2.0 * num(({ const Value t164722 = T6_76526; ({ const Value t164723[] = {Value((20.0 + e_76535))}; invoke(t164722, NM(158), SITE(111512), t164723, uint32_t(1)); }); }))));
}
// function 79515
Value w12372(const Call& c) { (void)c;     Value a2_76579 = c[0]; 
return listed({listed({a2_76579, Value(0.5)}), listed({a2_76579, Value(3.4)})});
}
// function 80608
Value w12466(const Call& c) { Globals& G = *now_; (void)c;   const Value paint4_77084 = c.fn->held_()[0];  Value k_77086 = c[0]; Value P15_77087 = c[1]; 
return ({ const Value t166498[] = {({ const Value t166499[] = {k_77086}; call(G.onPavement_2674, undefined, t166499, uint32_t(1)); }), P15_77087}; call(paint4_77084, undefined, t166498, uint32_t(2)); });
}
// kiosk 80898
Value w12499(const Call& c) { Globals& G = *now_; (void)c;     Value S37_77185 = c[0]; 
const Value t166804 = S37_77185; needObject(t166804); Value P15_77186 = get(t166804, NM(832), SITE(112913)); Value mat5_77187 = get(t166804, NM(270), SITE(112914)); Value K2_77188 = get(t166804, NM(1157), SITE(112915)); Value q2_77189 = ({ Value t166805 = listed({listed({Value(58.0), Value(118.0), Value(160.0)}), listed({Value(206.0), Value(98.0), Value(52.0)}), listed({Value(82.0), Value(138.0), Value(92.0)}), listed({Value(226.0), Value(178.0), Value(66.0)})}); element(t166805, double(i32(num(get(S37_77185, NM(141), SITE(112916)))) & i32(3.0))); }); double w_77190 = 2.3;
(void)({ const Value t166806 = P15_77186; ({ const Value t166807[] = {Value(((-w_77190) / 2.0)), Value(0.08), Value(w_77190), Value(2.3), ({ const Value t166808[] = {q2_77189}; call(mat5_77187, undefined, t166808, uint32_t(1)); })}; invoke(t166806, NM(113), SITE(112917), t166807, uint32_t(5)); }); });
(void)({ const Value t166809 = P15_77186; ({ const Value t166810[] = {Value((((-w_77190) / 2.0) + 0.25)), Value(1.0), Value((w_77190 - 0.5)), Value(0.85), ({ const Value t166811 = K2_77188; ({ const Value t166812[] = {({ const Value t166813 = K2_77188; ({ const Value t166814[] = {({ const Value t166815 = get(K2_77188, NM(192), SITE(112918)); ({ const Value t166816[] = {listed({Value(56.0), Value(52.0), Value(54.0)})}; invoke(t166815, NM(297), SITE(112919), t166816, uint32_t(1)); }); }), G.WARM13_2667, Value(({ double t166817 = (0.75 * num(get(S37_77185, NM(225), SITE(112920)))); (t166817 * (0.3 + (0.7 * num(get(S37_77185, NM(590), SITE(112921)))))); }))}; invoke(t166813, NM(264), SITE(112922), t166814, uint32_t(3)); }); })}; invoke(t166811, NM(263), SITE(112923), t166812, uint32_t(1)); }); })}; invoke(t166809, NM(113), SITE(112924), t166810, uint32_t(5)); }); });
(void)({ const Value t166818 = P15_77186; ({ const Value t166819[] = {listed({listed({Value((((-w_77190) / 2.0) - 0.1)), Value(1.85)}), listed({Value((((-w_77190) / 2.0) - 0.15)), Value(2.08)}), listed({Value(((w_77190 / 2.0) + 0.15)), Value(2.08)}), listed({Value(((w_77190 / 2.0) + 0.1)), Value(1.85)})}), ({ const Value t166820[] = {({ const Value t166821 = q2_77189; ({ const Value t166822[] = {Value(function(w12500, "", 1, {}, 2))}; invoke(t166821, NM(16), SITE(112925), t166822, uint32_t(1)); }); })}; call(mat5_77187, undefined, t166820, uint32_t(1)); })}; invoke(t166818, NM(275), SITE(112926), t166819, uint32_t(2)); }); });
(void)({ const Value t166823 = P15_77186; ({ const Value t166824[] = {Value((((-w_77190) / 2.0) - 0.1)), Value(2.36), Value((w_77190 + 0.2)), Value(0.5), ({ const Value t166825[] = {listed({Value(232.0), Value(226.0), Value(208.0)})}; call(mat5_77187, undefined, t166825, uint32_t(1)); })}; invoke(t166823, NM(113), SITE(112927), t166824, uint32_t(5)); }); });
(void)({ const Value t166826 = P15_77186; ({ const Value t166827[] = {(less(({ const Value t166828 = S37_77185; ({ const Value t166829[] = {Value(5.0)}; invoke(t166828, NM(158), SITE(112928), t166829, uint32_t(1)); }); }), Value(0.6), 0) ? TX(8425) : TX(8426)), Value(0.0), Value(2.48), Value(0.3), ({ const Value t166830 = K2_77188; ({ const Value t166831[] = {listed({Value(50.0), Value(42.0), Value(44.0)}), Value(0.9)}; invoke(t166830, NM(263), SITE(112929), t166831, uint32_t(2)); }); })}; invoke(t166826, NM(39), SITE(112930), t166827, uint32_t(5)); }); });
if (truthy(get(S37_77185, NM(34), SITE(112931)))) {
(void)({ const Value t166832 = P15_77186; ({ const Value t166833[] = {listed({listed({listed({Value(0.0), Value(0.1)}), listed({Value(0.0), Value(1.0)})})}), ({ const Value t166834[] = {S37_77185, Value(0.2)}; call(G.K__2677, undefined, t166834, uint32_t(2)); }), Value(0.7)}; invoke(t166832, NM(276), SITE(112932), t166833, uint32_t(3)); }); });
}
(void)({ const Value t166835 = S37_77185; ({ const Value t166836[] = {Value(function(w12501, "", 0, {K2_77188, S37_77185}, 2))}; invoke(t166835, NM(594), SITE(112933), t166836, uint32_t(1)); }); });
(void)({ const Value t166837[] = {S37_77185, Value(2.1), q2_77189, made(SHAPE(1276), {Value(1.1)})}; call(G.sunshade_7326, undefined, t166837, uint32_t(4)); });
(void)({ const Value t166838 = S37_77185; ({ const Value t166839[] = {Value(0.0), Value(1.8)}; invoke(t166838, NM(1653), SITE(112934), t166839, uint32_t(2)); }); });
return undefined;
}
// function 81199
Value w12535(const Call& c) { (void)c;   const Value K2_77291 = c.fn->held_()[0]; const Value i_77292 = c.fn->held_()[1]; const Value z_77295 = c.fn->held_()[2]; const Value P15_77297 = c.fn->held_()[3]; const Value mat5_77296 = c.fn->held_()[4];   
{ Box* e_77303 = box(Value(0.0));
for (bool t167210 = false;; t167210 = true) { if (t167210) { e_77303 = box(e_77303->v); (e_77303->v = Value((num(e_77303->v) + 1.0)));
 } if (!less(e_77303->v, Value(4.0), 0)) break;
(void)({ const Value t167211 = K2_77291; ({ const Value t167212[] = {made(SHAPE(1802), {Value(({ double t167213 = (num(get(i_77292, NM(78), SITE(113144))) - 17.0); (t167213 + (num(e_77303->v) * 11.0)); })), Value(({ double t167214 = (num(z_77295) - 1.2); (t167214 - (0.5 * double(i32(num(e_77303->v)) & i32(1.0)))); })), Value(double(i32(num(({ Value t167215 = get(i_77292, NM(137), SITE(113145)); add(t167215, Value((num(e_77303->v) * 13.0))); }))) & i32(4095.0))), Value(function(w12536, "r", 1, {i_77292, Value(reinterpret_cast<uint64_t>(e_77303), 0)}, 2))}), (equal(e_77303->v, Value(2.0)) ? TX(1589) : TX(1046)), made(SHAPE(1407), {Value(5.0), Value(9.0)})}; invoke(t167211, NM(1557), SITE(113146), t167212, uint32_t(3)); }); });
} }
{ double e_77305 = 0.0;
for (; (e_77305 < 13.0); (e_77305 = (e_77305 + 1.0))) {
{
bool w_77306 = (Jmod(e_77305, 4.0) == 0.0); double u_77307 = ({ double t167217 = (num(get(K2_77291, NM(154), SITE(113147))) * 0.12); (t167217 + (e_77305 * 1.7)); });
(void)({ const Value t167218 = K2_77291; ({ const Value t167219[] = {Value((({ double t167220 = (num(get(i_77292, NM(78), SITE(113148))) - 22.0); (t167220 + (e_77305 * 3.6)); }) + (w_77306 ? (1.5 * std::sin(u_77307)) : 0.0))), Value(({ double t167221 = (num(z_77295) - 2.4); (t167221 - (0.4 * Jmod(e_77305, 3.0))); })), ({ Obj* t167222 = object(7); copyInto(t167222, ({ const Value t167223 = K2_77291; ({ const Value t167224[] = {Value(double(i32(num(({ Value t167225 = get(i_77292, NM(137), SITE(113149)); add(t167225, Value(e_77305)); }))) & i32(1023.0)))}; invoke(t167223, NM(379), SITE(113150), t167224, uint32_t(1)); }); })); t167222->put(NM(145), Value(((std::cos(u_77307) > 0.0) ? 1.0 : (-1.0)))); t167222->put(NM(142), (w_77306 ? Value(((1.5 * std::sin(u_77307)) / 0.23)) : ({ 0.0; undefined; }))); t167222->put(NM(58), ((Jmod(e_77305, 3.0) == 1.0) ? TX(1293) : ({ 0.0; undefined; }))); t167222->put(NM(104), Value((truthy(Jmod(e_77305, 3.0)) ? 2.0 : 0.0))); t167222->put(NM(105), ({ Value t167226 = listed({TX(2118), TX(775), TX(8427)}); element(t167226, Jmod(e_77305, 3.0)); })); t167222->put(NM(144), ((Jmod(e_77305, 5.0) == 2.0) ? TX(68) : TX(70))); Value{t167222}; })}; invoke(t167218, NM(157), SITE(113151), t167219, uint32_t(3)); }); });
}
} }
(void)({ const Value t167227 = P15_77297; ({ const Value t167228[] = {listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.2)), Value(0.4)}), listed({Value((-2.4)), Value(0.4)}), listed({Value((-2.6)), Value(0.0)})}), ({ const Value t167229[] = {listed({Value(128.0), Value(138.0), Value(142.0)})}; call(mat5_77296, undefined, t167229, uint32_t(1)); })}; invoke(t167227, NM(275), SITE(113152), t167228, uint32_t(2)); }); });
(void)({ const Value t167230 = P15_77297; ({ const Value t167231[] = {listed({listed({Value(8.0), Value(0.0)}), listed({Value(8.4), Value(0.8)}), listed({Value(11.0), Value(0.9)}), listed({Value(11.6), Value(0.0)})}), ({ const Value t167232[] = {listed({Value(126.0), Value(145.0), Value(92.0)})}; call(mat5_77296, undefined, t167232, uint32_t(1)); })}; invoke(t167230, NM(275), SITE(113153), t167231, uint32_t(2)); }); });
return undefined;
}
// function 83962
Value w12743(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_78737 = c.fn->held_()[0];  Value j_78740 = c[0]; 
return listed({Value((num(({ Value t171046 = add(j_78740, Value(0.5)); add(t171046, Value((0.3 * (num(({ const Value t171045[] = {sd_78737, Value(2300.0), j_78740}; call(G.hash_264, undefined, t171045, uint32_t(3)); })) - 0.5)))); })) * 19000.0)), Value((1700.0 + (600.0 * num(({ const Value t171047[] = {sd_78737, Value(2301.0), j_78740}; call(G.hash_264, undefined, t171047, uint32_t(3)); })))))});
}
// function 86670
Value w12919(const Call& c) { (void)c;   const Value K2_80088 = c.fn->held_()[0]; const Value i_80089 = c.fn->held_()[1];   
(void)({ const Value t174939 = K2_80088; ({ const Value t174940[] = {Value((num(get(i_80089, NM(78), SITE(117880))) - 3.0)), Value((num(get(i_80089, NM(139), SITE(117881))) - 1.2)), ({ Obj* t174941 = object(3); copyInto(t174941, ({ const Value t174942 = K2_80088; ({ const Value t174943[] = {get(i_80089, NM(137), SITE(117882))}; invoke(t174942, NM(379), SITE(117883), t174943, uint32_t(1)); }); })); t174941->put(NM(144), TX(979)); t174941->put(NM(145), Value(1.0)); Value{t174941}; })}; invoke(t174939, NM(157), SITE(117884), t174940, uint32_t(3)); }); });
(void)({ const Value t174944 = K2_80088; ({ const Value t174945[] = {add(get(i_80089, NM(78), SITE(117885)), Value(4.6)), Value((num(get(i_80089, NM(139), SITE(117886))) - 1.2)), ({ Obj* t174946 = object(3); copyInto(t174946, ({ const Value t174947 = K2_80088; ({ const Value t174948[] = {add(get(i_80089, NM(137), SITE(117887)), Value(1.0))}; invoke(t174947, NM(379), SITE(117888), t174948, uint32_t(1)); }); })); t174946->put(NM(144), TX(979)); t174946->put(NM(145), Value((-1.0))); Value{t174946}; })}; invoke(t174944, NM(157), SITE(117889), t174945, uint32_t(3)); }); });
(void)({ const Value t174949 = K2_80088; ({ const Value t174950[] = {add(get(i_80089, NM(78), SITE(117890)), Value(13.6)), Value((num(get(i_80089, NM(139), SITE(117891))) - 1.0)), ({ Obj* t174951 = object(4); copyInto(t174951, ({ const Value t174952 = K2_80088; ({ const Value t174953[] = {add(get(i_80089, NM(137), SITE(117892)), Value(2.0))}; invoke(t174952, NM(379), SITE(117893), t174953, uint32_t(1)); }); })); t174951->put(NM(144), TX(1224)); t174951->put(NM(756), TX(2117)); t174951->put(NM(145), Value((-1.0))); Value{t174951}; })}; invoke(t174949, NM(157), SITE(117894), t174950, uint32_t(3)); }); });
return undefined;
}
// goattree 86974
Value w12952(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80305 = c[0]; Value q2_80306 = c[1]; Value T6_80307 = c[2]; 
Value f3_80308 = get(T6_80307, NM(182), SITE(118287)); double h4_80309 = 5.4; Value P15_80310 = ({ const Value t175603[] = {K2_80305, get(T6_80307, NM(7), SITE(118288)), get(T6_80307, NM(8), SITE(118289)), get(T6_80307, NM(265), SITE(118290)), get(T6_80307, NM(269), SITE(118291))}; call(G.pen5_2707, undefined, t175603, uint32_t(5)); });
(void)({ const Value t175604 = T6_80307; ({ const Value t175605[] = {get(T6_80307, NM(7), SITE(118292)), get(T6_80307, NM(8), SITE(118293)), Value(3.0)}; invoke(t175604, NM(341), SITE(118294), t175605, uint32_t(3)); }); });
(void)({ Value t175606 = get(q2_80306, NM(78), SITE(118295)); Value t175607 = get(q2_80306, NM(139), SITE(118296)); Value t175608 = get(q2_80306, NM(141), SITE(118297)); Value t175609 = listed({Value(122.0), Value(104.0), Value(86.0)}); f2923(K2_80305, TX(8391), t175606, t175607, Value((h4_80309 * 1.15)), t175608, f3_80308, t175609, get(T6_80307, NM(8), SITE(118298))); });
(void)({ const Value t175610 = P15_80310; ({ const Value t175611[] = {listed({listed({listed({Value((-0.1)), Value(0.0)}), listed({Value(0.1), Value(1.8)}), listed({Value((-1.6)), Value(3.2)})}), listed({listed({Value(0.1), Value(1.8)}), listed({Value(1.7), Value(3.4)})}), listed({listed({Value((-1.6)), Value(3.2)}), listed({Value((-2.6)), Value(3.4)})}), listed({listed({Value(1.7), Value(3.4)}), listed({Value(2.8), Value(3.6)})})}), ({ const Value t175612[] = {listed({Value(122.0), Value(104.0), Value(86.0)})}; call(f3_80308, undefined, t175612, uint32_t(1)); }), Value(Jmax(1.6, (0.22 * num(get(T6_80307, NM(265), SITE(118299))))))}; invoke(t175610, NM(276), SITE(118300), t175611, uint32_t(3)); }); });

const Value t175613 = K2_80305; needObject(t175613); Value c2_80312 = get(t175613, NM(160), SITE(118301));
(void)({ const Value t175614 = listed({listed({Value((-2.2)), Value(3.4), Value(0.74)}), listed({Value((-0.7)), Value(2.9), Value(0.74)}), listed({Value(0.8), Value(3.0), Value(0.7)}), listed({Value(2.3), Value(3.7), Value(0.72)}), listed({Value(0.2), Value(4.7), Value(0.66)})}); ({ const Value t175615[] = {Value(function(w12954, "", 2, {c2_80312, T6_80307, K2_80305, q2_80306}, 2))}; invoke(t175614, NM(21), SITE(118302), t175615, uint32_t(1)); }); });
(void)f12953(Value((-3.4)), Value(0.0), Value(0.8), Value(5.0), K2_80305, q2_80306);
(void)({ const Value t175616 = K2_80305; ({ const Value t175617[] = {add(get(q2_80306, NM(78), SITE(118303)), Value(4.0)), get(q2_80306, NM(139), SITE(118304)), ({ Obj* t175618 = object(4); copyInto(t175618, ({ const Value t175619 = K2_80305; ({ const Value t175620[] = {get(q2_80306, NM(141), SITE(118305))}; invoke(t175619, NM(379), SITE(118306), t175620, uint32_t(1)); }); })); t175618->put(NM(144), TX(1224)); t175618->put(NM(756), TX(2117)); t175618->put(NM(145), Value((-1.0))); Value{t175618}; })}; invoke(t175616, NM(157), SITE(118307), t175617, uint32_t(3)); }); });
return undefined;
}
// marina 90719
Value w13232(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81434 = c[0]; Value i_81435 = c[1]; Value T6_81436 = c[2]; 
const Value t178070 = T6_81436; needObject(t178070); Value r_81437 = get(t178070, NM(158), SITE(119681)); const Value t178071 = K2_81434; needObject(t178071); Value c2_81438 = get(t178071, NM(160), SITE(119682)); Value L5_81439 = get(t178071, NM(192), SITE(119683)); Value time_81440 = get(t178071, NM(154), SITE(119684)); Value P15_81441 = ({ const Value t178072[] = {K2_81434, i_81435, T6_81436}; call(G.float_2954, undefined, t178072, uint32_t(3)); }); Value mat5_81442 = ({ const Value t178073[] = {K2_81434}; call(G.near6_2704, undefined, t178073, uint32_t(1)); });
{ double e_81443 = 8.0;
for (; (e_81443 >= 0.0); (e_81443 = (e_81443 - 1.0))) {
{
Value x_81444 = ({ double t178076 = ((-21.0) + (e_81443 * 5.4)); add(Value(t178076), ({ const Value t178075[] = {Value(e_81443)}; call(r_81437, undefined, t178075, uint32_t(1)); })); }); double b_81445 = (0.12 * std::sin(({ double t178077 = (num(time_81440) * 0.9); (t178077 + e_81443); }))); bool sail2_81446 = less(({ const Value t178078[] = {Value((20.0 + e_81443))}; call(r_81437, undefined, t178078, uint32_t(1)); }), Value(0.4), 0); Value col_81447 = ({ const Value t178079[] = {(truthy(Jmod(e_81443, 3.0)) ? listed({Value(236.0), Value(236.0), Value(230.0)}) : ({ Value t178080 = G.TRIM_2946; element(t178080, Jmod(e_81443, 5.0)); }))}; call(mat5_81442, undefined, t178079, uint32_t(1)); });
Value B_2_81448 = ({ const Value t178081[] = {K2_81434, ({ const Value t178082 = P15_81441; ({ const Value t178083[] = {Value(0.0)}; invoke(t178082, NM(114), SITE(119685), t178083, uint32_t(1)); }); }), ({ const Value t178084 = P15_81441; ({ const Value t178085[] = {Value(b_81445)}; invoke(t178084, NM(271), SITE(119686), t178085, uint32_t(1)); }); }), get(P15_81441, NM(265), SITE(119687)), get(P15_81441, NM(269), SITE(119688))}; call(G.pen5_2707, undefined, t178081, uint32_t(5)); });
(void)({ const Value t178086[] = {K2_81434, B_2_81448, x_81444, Value(6.4), col_81447, made(SHAPE(562), {Value(1.0)})}; call(G.boat2_2939, undefined, t178086, uint32_t(6)); });
if (sail2_81446) {
(void)({ const Value t178087 = B_2_81448; ({ const Value t178088[] = {listed({listed({listed({x_81444, Value(1.2)}), listed({x_81444, Value((11.0 + (3.0 * num(({ const Value t178089[] = {Value((30.0 + e_81443))}; call(r_81437, undefined, t178089, uint32_t(1)); })))))})}), listed({listed({x_81444, Value(2.3)}), listed({Value((num(x_81444) - 2.6)), Value(2.4)})})}), ({ const Value t178090 = K2_81434; ({ const Value t178091[] = {({ const Value t178092 = K2_81434; ({ const Value t178093[] = {({ const Value t178094 = get(K2_81434, NM(192), SITE(119689)); ({ const Value t178095[] = {listed({Value(220.0), Value(220.0), Value(214.0)})}; invoke(t178094, NM(297), SITE(119690), t178095, uint32_t(1)); }); }), get(K2_81434, NM(49), SITE(119691)), Value(0.3)}; invoke(t178092, NM(264), SITE(119692), t178093, uint32_t(3)); }); })}; invoke(t178090, NM(263), SITE(119693), t178091, uint32_t(1)); }); }), Value(1.0)}; invoke(t178087, NM(276), SITE(119694), t178088, uint32_t(3)); }); });
} else {
{
(void)({ const Value t178096 = B_2_81448; ({ const Value t178097[] = {listed({listed({Value((num(x_81444) - 1.4)), Value(1.2)}), listed({Value((num(x_81444) - 1.1)), Value(2.7)}), listed({add(x_81444, Value(0.8)), Value(2.7)}), listed({add(x_81444, Value(1.5)), Value(1.2)})}), ({ const Value t178098[] = {listed({Value(232.0), Value(232.0), Value(226.0)})}; call(mat5_81442, undefined, t178098, uint32_t(1)); })}; invoke(t178096, NM(275), SITE(119695), t178097, uint32_t(2)); }); });
(void)({ const Value t178099 = B_2_81448; ({ const Value t178100[] = {listed({listed({Value((num(x_81444) - 0.9)), Value(1.7)}), listed({Value((num(x_81444) - 0.8)), Value(2.4)}), listed({add(x_81444, Value(0.7)), Value(2.4)}), listed({add(x_81444, Value(1.0)), Value(1.7)})}), ({ const Value t178101 = K2_81434; ({ const Value t178102[] = {({ const Value t178103 = K2_81434; ({ const Value t178104[] = {({ const Value t178105 = L5_81439; ({ const Value t178106[] = {listed({Value(60.0), Value(82.0), Value(92.0)})}; invoke(t178105, NM(297), SITE(119696), t178106, uint32_t(1)); }); }), G.WARM17_2942, Value((0.5 * num(get(L5_81439, NM(224), SITE(119697)))))}; invoke(t178103, NM(264), SITE(119698), t178104, uint32_t(3)); }); })}; invoke(t178101, NM(263), SITE(119699), t178102, uint32_t(1)); }); }), Value(false)}; invoke(t178099, NM(275), SITE(119700), t178100, uint32_t(3)); }); });
if (truthy(double(i32(e_81443) & i32(1.0)))) {
(void)({ const Value t178107 = B_2_81448; ({ const Value t178108[] = {listed({listed({listed({Value((num(x_81444) - 0.8)), Value(2.7)}), listed({Value((num(x_81444) - 3.0)), Value(6.0)})}), listed({listed({Value((num(x_81444) - 0.2)), Value(2.7)}), listed({Value((num(x_81444) - 2.0)), Value(6.4)})})}), ({ const Value t178109 = K2_81434; ({ const Value t178110[] = {get(K2_81434, NM(49), SITE(119701)), Value(0.7)}; invoke(t178109, NM(263), SITE(119702), t178110, uint32_t(2)); }); }), Value(0.8)}; invoke(t178107, NM(276), SITE(119703), t178108, uint32_t(3)); }); });
}
}
}
}
} }
(void)({ const Value t178111 = P15_81441; ({ const Value t178112[] = {Value((-25.0)), Value(0.5), Value(50.0), Value(0.35), ({ const Value t178113[] = {listed({Value(176.0), Value(152.0), Value(120.0)})}; call(mat5_81442, undefined, t178113, uint32_t(1)); })}; invoke(t178111, NM(113), SITE(119704), t178112, uint32_t(5)); }); });
(void)({ const Value t178114 = P15_81441; ({ const Value t178115[] = {({ const Value t178116 = global(NM(175), SITE(119705)); ({ const Value t178117[] = {made(SHAPE(12), {Value(13.0)}), Value(function(w13233, "", 2, {}, 2))}; invoke(t178116, NM(131), SITE(119706), t178117, uint32_t(2)); }); }), ({ const Value t178118[] = {listed({Value(140.0), Value(118.0), Value(92.0)})}; call(mat5_81442, undefined, t178118, uint32_t(1)); }), Value(Jmax(1.3, (0.24 * num(get(P15_81441, NM(265), SITE(119707))))))}; invoke(t178114, NM(276), SITE(119708), t178115, uint32_t(3)); }); });
(void)({ const Value t178119 = P15_81441; ({ const Value t178120[] = {Value(15.0), Value(0.8), Value(10.0), Value(2.6), ({ const Value t178121[] = {listed({Value(214.0), Value(124.0), Value(96.0)})}; call(mat5_81442, undefined, t178121, uint32_t(1)); })}; invoke(t178119, NM(113), SITE(119709), t178120, uint32_t(5)); }); });
(void)({ const Value t178122 = P15_81441; ({ const Value t178123[] = {listed({listed({Value(14.0), Value(3.3)}), listed({Value(16.4), Value(5.6)}), listed({Value(23.6), Value(5.6)}), listed({Value(26.0), Value(3.3)})}), ({ const Value t178124[] = {element(G.TIN4_2950, 0.0)}; call(mat5_81442, undefined, t178124, uint32_t(1)); })}; invoke(t178122, NM(275), SITE(119710), t178123, uint32_t(2)); }); });
(void)({ const Value t178125 = P15_81441; ({ const Value t178126[] = {Value(16.4), Value(1.2), Value(3.6), Value(1.4), ({ const Value t178127[] = {K2_81434, ({ const Value t178128[] = {Value(3.0)}; call(r_81437, undefined, t178128, uint32_t(1)); })}; call(G.pane3_2706, undefined, t178127, uint32_t(2)); })}; invoke(t178125, NM(113), SITE(119711), t178126, uint32_t(5)); }); });
(void)({ const Value t178129 = P15_81441; ({ const Value t178130[] = {Value(16.2), Value(2.8), Value(7.6), Value(0.7), ({ const Value t178131[] = {listed({Value(240.0), Value(236.0), Value(222.0)})}; call(mat5_81442, undefined, t178131, uint32_t(1)); })}; invoke(t178129, NM(113), SITE(119712), t178130, uint32_t(5)); }); });
(void)({ const Value t178132 = P15_81441; ({ const Value t178133[] = {TX(8673), Value(20.0), Value(2.92), Value(0.5), ({ const Value t178134 = K2_81434; ({ const Value t178135[] = {listed({Value(40.0), Value(66.0), Value(84.0)})}; invoke(t178134, NM(263), SITE(119713), t178135, uint32_t(1)); }); })}; invoke(t178132, NM(39), SITE(119714), t178133, uint32_t(5)); }); });
(void)({ const Value t178136[] = {K2_81434, P15_81441, listed({listed({listed({Value(14.0), Value(3.36)}), listed({Value(26.0), Value(3.36)})})}), get(G.NEON3_2702, NM(1643), SITE(119715)), Value(1.2)}; call(G.tube5_2709, undefined, t178136, uint32_t(5)); });
{ double e_81451 = 0.0;
for (; (e_81451 < 3.0); (e_81451 = (e_81451 + 1.0))) {
if (less(({ const Value t178138[] = {Value((50.0 + e_81451))}; call(r_81437, undefined, t178138, uint32_t(1)); }), Value(0.8), 0)) {
(void)({ const Value t178139 = K2_81434; ({ const Value t178140[] = {TX(1151), Value(({ double t178141 = (num(get(i_81435, NM(78), SITE(119716))) - 20.0); (t178141 + (e_81451 * 12.0)); })), get(i_81435, NM(139), SITE(119717)), made(SHAPE(2029), {({ const Value t178142 = P15_81441; ({ const Value t178143[] = {Value(1.7)}; invoke(t178142, NM(271), SITE(119718), t178143, uint32_t(1)); }); }), Value((less(({ const Value t178144[] = {Value((54.0 + e_81451))}; call(r_81437, undefined, t178144, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), TX(8674)})}; invoke(t178139, NM(1114), SITE(119719), t178140, uint32_t(4)); }); });
}
} }
(void)({ const Value t178145[] = {K2_81434, P15_81441, listed({listed({Value((-22.0)), Value(2.4)}), listed({Value((-10.0)), Value(2.4)}), listed({Value(2.0), Value(2.4)})}), G.WARM17_2942}; call(G.lampRow_2763, undefined, t178145, uint32_t(4)); });
return undefined;
}
// oysterdock 93324
Value w13428(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82761 = c[0]; Value i_82762 = c[1]; Value T6_82763 = c[2]; 
Value F7_82764 = ({ const Value t182196[] = {K2_82761, i_82762, T6_82763}; call(G.float_2954, undefined, t182196, uint32_t(3)); }); Value P15_82765 = ({ const Value t182197[] = {K2_82761, ({ const Value t182198 = F7_82764; ({ const Value t182199[] = {Value(0.0)}; invoke(t182198, NM(114), SITE(122159), t182199, uint32_t(1)); }); }), ({ const Value t182200 = F7_82764; ({ const Value t182201[] = {Value(1.2)}; invoke(t182200, NM(271), SITE(122160), t182201, uint32_t(1)); }); }), get(F7_82764, NM(265), SITE(122161)), get(T6_82763, NM(49), SITE(122162))}; call(G.pen5_2707, undefined, t182197, uint32_t(5)); }); const Value t182202 = T6_82763; needObject(t182202); Value mat5_82766 = get(t182202, NM(270), SITE(122163)); Value r_82767 = get(t182202, NM(158), SITE(122164)); Value wood5_82768 = ({ const Value t182203[] = {listed({Value(150.0), Value(132.0), Value(108.0)})}; call(mat5_82766, undefined, t182203, uint32_t(1)); }); Value Q6_82769 = ({ const Value t182204[] = {K2_82761, i_82762, T6_82763, add(get(i_82762, NM(139), SITE(122165)), Value(6.0))}; call(G.float_2954, undefined, t182204, uint32_t(4)); });
(void)({ const Value t182205 = P15_82765; ({ const Value t182206[] = {Value((-24.0)), Value(0.7), Value(44.0), Value(0.3), wood5_82768}; invoke(t182205, NM(113), SITE(122166), t182206, uint32_t(5)); }); });
(void)({ const Value t182207 = P15_82765; ({ const Value t182208[] = {({ const Value t182209[] = {P15_82765, Value((-24.0)), Value(20.0), Value(11.0), Value((-2.5)), Value(1.0)}; call(G.rows__3056, undefined, t182209, uint32_t(6)); }), wood5_82768, Value(Jmax(1.3, (0.24 * num(get(P15_82765, NM(265), SITE(122167))))))}; invoke(t182207, NM(276), SITE(122168), t182208, uint32_t(3)); }); });
(void)({ const Value t182210[] = {K2_82761, P15_82765, Value((-20.0)), Value(1.0), Value(13.0), Value(3.4), ({ const Value t182211[] = {listed({Value(190.0), Value(200.0), Value(196.0)})}; call(mat5_82766, undefined, t182211, uint32_t(1)); }), ({ const Value t182212[] = {listed({Value(172.0), Value(100.0), Value(76.0)})}; call(mat5_82766, undefined, t182212, uint32_t(1)); }), Value(double(i32(num(get(i_82762, NM(137), SITE(122169)))) & i32(1023.0))), made(SHAPE(2042), {Value(3.0), Value(2.0)})}; call(G.cabin_3055, undefined, t182210, uint32_t(10)); });
(void)({ const Value t182213 = P15_82765; ({ const Value t182214[] = {({ Value t182215 = listed({TX(8786), TX(8787), TX(8788)}); element(t182215, Jmod(num(get(i_82762, NM(137), SITE(122170))), 3.0)); }), Value((-13.5)), Value(4.8), Value(1.1), ({ const Value t182216[] = {listed({Value(246.0), Value(242.0), Value(226.0)})}; call(mat5_82766, undefined, t182216, uint32_t(1)); })}; invoke(t182213, NM(39), SITE(122171), t182214, uint32_t(5)); }); });
(void)({ const Value t182217 = P15_82765; ({ const Value t182218[] = {listed({listed({Value((-4.0)), Value(1.0)}), listed({Value((-1.6)), Value(3.8)}), listed({Value(0.8), Value(4.4)}), listed({Value(3.6), Value(2.8)}), listed({Value(6.0), Value(1.0)})}), ({ const Value t182219[] = {listed({Value(226.0), Value(224.0), Value(212.0)})}; call(mat5_82766, undefined, t182219, uint32_t(1)); })}; invoke(t182217, NM(275), SITE(122172), t182218, uint32_t(2)); }); });
{ double e_82770 = 0.0;
for (; (e_82770 < 14.0); (e_82770 = (e_82770 + 1.0))) {
(void)({ const Value t182221 = P15_82765; ({ const Value t182222[] = {Value(((-2.6) + (7.0 * num(({ const Value t182223[] = {Value(e_82770)}; call(r_82767, undefined, t182223, uint32_t(1)); }))))), Value((1.3 + (1.6 * num(({ const Value t182224[] = {Value((e_82770 + 20.0))}; call(r_82767, undefined, t182224, uint32_t(1)); }))))), Value(0.2), ({ const Value t182225[] = {(truthy(double(i32(e_82770) & i32(1.0))) ? listed({Value(198.0), Value(194.0), Value(184.0)}) : listed({Value(244.0), Value(242.0), Value(234.0)}))}; call(mat5_82766, undefined, t182225, uint32_t(1)); }), Value(false)}; invoke(t182221, NM(262), SITE(122173), t182222, uint32_t(5)); }); });
} }
{ double e_82771 = 0.0;
for (; (e_82771 < 3.0); (e_82771 = (e_82771 + 1.0))) {
{
double x_82772 = (10.0 + (e_82771 * 9.0)); double b_82773 = (0.06 * std::sin(num(({ Value t182227 = get(K2_82761, NM(154), SITE(122174)); add(t182227, Value((e_82771 * 2.0))); })))); Value B13_82774 = ({ const Value t182228[] = {K2_82761, ({ const Value t182229 = Q6_82769; ({ const Value t182230[] = {Value(0.0)}; invoke(t182229, NM(114), SITE(122175), t182230, uint32_t(1)); }); }), ({ const Value t182231 = Q6_82769; ({ const Value t182232[] = {Value(b_82773)}; invoke(t182231, NM(271), SITE(122176), t182232, uint32_t(1)); }); }), get(Q6_82769, NM(265), SITE(122177)), get(Q6_82769, NM(269), SITE(122178))}; call(G.pen5_2707, undefined, t182228, uint32_t(5)); });
(void)({ const Value t182233[] = {K2_82761, B13_82774, Value(x_82772), Value(6.6), ({ const Value t182234[] = {(truthy(double(i32(e_82771) & i32(1.0))) ? listed({Value(120.0), Value(150.0), Value(150.0)}) : listed({Value(232.0), Value(232.0), Value(226.0)}))}; call(mat5_82766, undefined, t182234, uint32_t(1)); }), made(SHAPE(562), {Value(0.6)})}; call(G.boat2_2939, undefined, t182233, uint32_t(6)); });
(void)({ const Value t182235 = B13_82774; ({ const Value t182236[] = {Value((x_82772 + 0.6)), Value(0.7), Value(1.4), Value(1.5), ({ const Value t182237[] = {listed({Value(236.0), Value(234.0), Value(226.0)})}; call(mat5_82766, undefined, t182237, uint32_t(1)); })}; invoke(t182235, NM(113), SITE(122179), t182236, uint32_t(5)); }); });
if (truthy(({ const bool t182239 = !(e_82771 == 1.0); !t182239 ? Value(t182239) : ({ const Value t182238[] = {K2_82761}; call(G.day13_3021, undefined, t182238, uint32_t(1)); }); }))) {
{
(void)({ const Value t182240[] = {K2_82761, B13_82774, Value((x_82772 - 1.6)), Value(0.7), ({ const Value t182241[] = {listed({Value(222.0), Value(124.0), Value(62.0)})}; call(mat5_82766, undefined, t182241, uint32_t(1)); }), ({ const Value t182242[] = {listed({Value(150.0), Value(108.0), Value(84.0)})}; call(mat5_82766, undefined, t182242, uint32_t(1)); }), Value(0.0)}; call(G.body_3026, undefined, t182240, uint32_t(7)); });
double s2_82775 = (0.4 * std::sin(({ double t182243 = (num(get(K2_82761, NM(154), SITE(122180))) * 1.4); (t182243 + e_82771); })));
(void)({ const Value t182244 = B13_82774; ({ const Value t182245[] = {listed({listed({listed({Value((x_82772 - 1.5)), Value(1.6)}), listed({Value((x_82772 - 4.6)), Value(((-0.3) + (s2_82775 * 0.2)))})}), listed({listed({Value((x_82772 - 1.7)), Value((3.6 + s2_82775))}), listed({Value((x_82772 - 3.9)), Value((-0.3))})})}), ({ const Value t182246[] = {listed({Value(206.0), Value(180.0), Value(136.0)})}; call(mat5_82766, undefined, t182246, uint32_t(1)); }), Value(1.2)}; invoke(t182244, NM(276), SITE(122181), t182245, uint32_t(3)); }); });
}
} else {
(void)({ const Value t182247 = B13_82774; ({ const Value t182248[] = {listed({listed({listed({Value((x_82772 - 3.0)), Value(1.0)}), listed({Value((x_82772 + 1.0)), Value(3.4)})})}), ({ const Value t182249[] = {listed({Value(206.0), Value(180.0), Value(136.0)})}; call(mat5_82766, undefined, t182249, uint32_t(1)); }), Value(1.2)}; invoke(t182247, NM(276), SITE(122182), t182248, uint32_t(3)); }); });
}
}
} }
for (Walk t182250(listed({Value(7.0), Value(13.0)})); t182250.next();) { Value a2_82776 = t182250.now();
(void)({ const Value t182251 = K2_82761; ({ const Value t182252[] = {TX(1151), add(get(i_82762, NM(78), SITE(122183)), a2_82776), get(i_82762, NM(139), SITE(122184)), made(SHAPE(2029), {({ const Value t182253 = P15_82765; ({ const Value t182254[] = {Value(1.05)}; invoke(t182253, NM(271), SITE(122185), t182254, uint32_t(1)); }); }), Value(1.0), TX(8737)})}; invoke(t182251, NM(1114), SITE(122186), t182252, uint32_t(4)); }); });
}
(void)({ const Value t182255[] = {K2_82761, P15_82765, listed({listed({Value((-7.4)), Value(4.0)}), listed({Value(18.0), Value(3.0)})}), G.WARM18_3009, Value(1.0), Value(3.0)}; call(G.lampRow_2763, undefined, t182255, uint32_t(6)); });
return undefined;
}
// function 93862
Value w13480(const Call& c) { (void)c;   const Value x_83161 = c.fn->held_()[0];  Value __83162 = c[0]; Value e_83163 = c[1]; 
return listed({listed({(truthy(double(i32(num(e_83163)) & i32(1.0))) ? add(Value((-12.0)), x_83161) : Value((num(x_83161) - 4.0))), Value((11.0 + (num(e_83163) * 9.0)))}), listed({Value((truthy(double(i32(num(e_83163)) & i32(1.0))) ? (num(x_83161) - 4.0) : (num(x_83161) - 12.0))), Value((20.0 + (num(e_83163) * 9.0)))})});
}
// species 95379
Value w13622(const Call& c) { (void)c;     Value r_83739 = c[0]; 
return (less(r_83739, Value(0.34), 0) ? listed({TX(2188), Value(11.0), Value(19.0)}) : (less(r_83739, Value(0.62), 0) ? listed({TX(2197), Value(8.0), Value(16.0)}) : (less(r_83739, Value(0.84), 0) ? listed({TX(8836), Value(16.0), Value(26.0)}) : listed({TX(8802), Value(13.0), Value(22.0)}))));
}
// fresh2 95707
Value w13648(const Call& c) { (void)c;     Value q2_83808 = c[0]; 
return made(SHAPE(2050), {q2_83808, ({ const Value t185090 = get(q2_83808, NM(1691), SITE(123799)); ({ const Value t185091[] = {Value(function(w13649, "", 0, {}, 2))}; invoke(t185090, NM(16), SITE(123800), t185091, uint32_t(1)); }); }), ({ const Value t185092 = get(q2_83808, NM(1691), SITE(123801)); ({ const Value t185093[] = {Value(function(w13650, "", 0, {}, 2))}; invoke(t185092, NM(16), SITE(123802), t185093, uint32_t(1)); }); }), ({ const Value t185094 = global(NM(175), SITE(123803)); ({ const Value t185095[] = {made(SHAPE(12), {get(q2_83808, NM(1692), SITE(123804))}), Value(function(w13651, "", 2, {q2_83808}, 2))}; invoke(t185094, NM(131), SITE(123805), t185095, uint32_t(2)); }); }), ({ const Value t185096[] = {get(q2_83808, NM(1692), SITE(123806))}; construct(global(NM(549), SITE(123807)), t185096, uint32_t(1)); }), ({ const Value t185097[] = {get(q2_83808, NM(1692), SITE(123808))}; construct(global(NM(584), SITE(123809)), t185097, uint32_t(1)); }), ({ const Value t185098 = get(q2_83808, NM(1691), SITE(123810)); ({ const Value t185099[] = {Value(function(w13652, "", 0, {}, 2))}; invoke(t185098, NM(16), SITE(123811), t185099, uint32_t(1)); }); }), construct(global(NM(439), SITE(123812)), nullptr, uint32_t(0)), ({ const Value t185100[] = {lengthOf(get(q2_83808, NM(1691), SITE(123813)), SITE(123814))}; construct(global(NM(1199), SITE(123815)), t185100, uint32_t(1)); }), ({ const Value t185101[] = {lengthOf(get(q2_83808, NM(1691), SITE(123816)), SITE(123817))}; construct(global(NM(1199), SITE(123818)), t185101, uint32_t(1)); }), Value(array()), Value(0.0), Value(0.0), Value(0.0), ({ const Value t185102[] = {get(q2_83808, NM(1692), SITE(123819))}; construct(global(NM(549), SITE(123820)), t185102, uint32_t(1)); }), Value(0.0)});
}
// panelAt 99756
Value w13934(const Call& c) { Globals& G = *now_; (void)c;     Value q2_84997 = c[0]; Value i_84998 = c[1]; Value j_84999 = c[2]; 
Value u_85000 = ({ const Value t187582[] = {q2_84997, i_84998}; call(G.role_3291, undefined, t187582, uint32_t(2)); }); Value l_85001 = element(G.ORDER_3301, u_85000); double n3_85002 = Jround(({ double t187585 = ({ Value t187584 = ({ Value t187583 = get(q2_84997, NM(1691), SITE(125196)); element(t187583, add(i_84998, Value(1.0))); }); (num(t187584) - num(element(get(q2_84997, NM(1691), SITE(125197)), i_84998))); }); (t187585 / G.P12_3287); })); bool back6_85003 = less(get(q2_84997, NM(115), SITE(125198)), Value(0.0), 0);
Value k_85004 = element(l_85001, ({ Value t187586 = (back6_85003 ? Value(((n3_85002 - 1.0) - num(j_84999))) : j_84999); Jmod(num(t187586), num(lengthOf(l_85001, SITE(125199)))); }));
if ((equal(k_85004, TX(198)) && !equal(get(q2_84997, NM(57), SITE(125200)), TX(364)))) {
(void)(k_85004 = (truthy(Jmod(num(j_84999), 2.0)) ? TX(2323) : TX(2325)));
}
return k_85004;
}
// FAKE 100178
Value w13944(const Call& c) { (void)c;     Value c2_85040 = c[0]; Value w_85041 = c[1]; Value t187656 = c[2]; if (t187656.undef()) t187656 = Value(3.0); Value time_85042 = t187656; Value t187657 = c[3]; if (t187657.undef()) t187657 = Value(20.0); Value S37_85043 = t187657; Value t187658 = c[4]; if (t187658.undef()) t187658 = Value(0.0); Value X_85044 = t187658; Value t187659 = c[5]; if (t187659.undef()) t187659 = Value(1.0); Value z_85045 = t187659; 
return made(SHAPE(2095), {c2_85040, Value((num(S37_85043) * num(z_85045))), Value(0.0), Value(0.0), time_85042, Value((-1000000000.0)), Value(0.0), Value(13.0), Value(function(w13945, "PX", 1, {X_85044, S37_85043}, 2)), Value(function(w13946, "PY", 1, {S37_85043}, 2)), made(SHAPE(104), {Value((-1000000000.0)), Value((-1000000000.0))}), Value(1000000000.0), listed({Value(20.0), Value(24.0), Value(28.0)}), Value(function(w13947, "F", 1, {}, 2)), Value(function(w13948, "css", 1, {}, 2)), Value(function(w13949, "mixc", 3, {}, 2)), ({ const Value t187660 = w_85041; truthy(t187660) ? t187660 : made(SHAPE(2089), {Value(function(w13950, "height", 0, {}, 2))}); }), made(SHAPE(2090), {Value(function(w13951, "paint", 1, {}, 2)), listed({Value(40.0), Value(40.0), Value(40.0)}), Value(0.0), Value(1.0), Value(0.0)})});
}
// room 100942
Value w14008(const Call& c) { Globals& G = *now_; (void)c;     Value i_85462 = c[0]; 
return ({ Obj* t188990 = object(1); copyInto(t188990, ({ Value t188992 = G.ROOM10_3339; element(t188992, ({ const Value t188991[] = {i_85462}; call(G.kindOf6_3335, undefined, t188991, uint32_t(1)); })); })); Value{t188990}; });
}
// luggage 101968
Value w14086(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85908 = c[0]; Value q2_85909 = c[1]; Value T6_85910 = c[2]; 
const Value t190089 = listOf(({ const Value t190085[] = {({ Value t190088 = get(K2_85908, NM(154), SITE(126715)); add(t190088, Value((90.0 * num(({ const Value t190086 = q2_85909; ({ const Value t190087[] = {Value(1.0)}; invoke(t190086, NM(158), SITE(126716), t190087, uint32_t(1)); }); }))))); }), Value(1.0), Value(11.0)}; call(G.turn2_3373, undefined, t190085, uint32_t(3)); })); Value u_85911 = element(t190089, 0.0); Value dir_85912 = element(t190089, 1.0); Value X_85913 = add(get(q2_85909, NM(78), SITE(126717)), u_85911); Value x_85914 = ({ const Value t190090 = K2_85908; ({ const Value t190091[] = {X_85913, get(q2_85909, NM(139), SITE(126718))}; invoke(t190090, NM(323), SITE(126719), t190091, uint32_t(2)); }); }); Value y_85915 = add(({ const Value t190092 = K2_85908; ({ const Value t190093[] = {({ const Value t190094 = get(K2_85908, NM(150), SITE(126720)); ({ const Value t190095[] = {X_85913}; invoke(t190094, NM(42), SITE(126721), t190095, uint32_t(1)); }); }), get(q2_85909, NM(139), SITE(126722))}; invoke(t190092, NM(324), SITE(126723), t190093, uint32_t(2)); }); }), Value(1.0)); Value P15_85916 = ({ const Value t190096[] = {K2_85908, x_85914, y_85915, get(T6_85910, NM(265), SITE(126724)), get(T6_85910, NM(269), SITE(126725)), dir_85912}; call(G.pen5_2707, undefined, t190096, uint32_t(6)); }); Value f3_85917 = get(T6_85910, NM(182), SITE(126726));
(void)({ const double t190097 = 0.9; set(get(K2_85908, NM(160), SITE(126727)), NM(183), Value(t190097), SITE(126728)); t190097; });
(void)({ const Value t190098 = T6_85910; ({ const Value t190099[] = {x_85914, y_85915, Value(1.6)}; invoke(t190098, NM(341), SITE(126729), t190099, uint32_t(3)); }); });
{ double e_85918 = 0.0;
for (; (e_85918 < 3.0); (e_85918 = (e_85918 + 1.0))) {
{
double a2_85919 = ((-e_85918) * 1.7);
(void)({ const Value t190101 = P15_85916; ({ const Value t190102[] = {Value((a2_85919 - 0.7)), Value(0.3), Value(1.4), Value(0.16), ({ const Value t190103[] = {listed({Value(110.0), Value(114.0), Value(120.0)})}; call(f3_85917, undefined, t190103, uint32_t(1)); })}; invoke(t190101, NM(113), SITE(126730), t190102, uint32_t(5)); }); });
(void)({ const Value t190104 = P15_85916; ({ const Value t190105[] = {Value((a2_85919 - 0.4)), Value(0.18), Value(0.16), ({ const Value t190106[] = {listed({Value(40.0), Value(44.0), Value(50.0)})}; call(f3_85917, undefined, t190106, uint32_t(1)); }), Value(true)}; invoke(t190104, NM(262), SITE(126731), t190105, uint32_t(5)); }); });
(void)({ const Value t190107 = P15_85916; ({ const Value t190108[] = {Value((a2_85919 + 0.4)), Value(0.18), Value(0.16), ({ const Value t190109[] = {listed({Value(40.0), Value(44.0), Value(50.0)})}; call(f3_85917, undefined, t190109, uint32_t(1)); }), Value(true)}; invoke(t190107, NM(262), SITE(126732), t190108, uint32_t(5)); }); });
(void)({ const Value t190110 = P15_85916; ({ const Value t190111[] = {Value((a2_85919 - 0.6)), Value(0.46), Value(0.7), Value(0.56), ({ const Value t190112[] = {({ Value t190114 = G.HUE3_3379; element(t190114, double(i32(num(({ Value t190113 = get(q2_85909, NM(141), SITE(126733)); add(t190113, Value(e_85918)); }))) & i32(3.0))); })}; call(f3_85917, undefined, t190112, uint32_t(1)); })}; invoke(t190110, NM(113), SITE(126734), t190111, uint32_t(5)); }); });
(void)({ const Value t190115 = P15_85916; ({ const Value t190116[] = {Value((a2_85919 + 0.14)), Value(0.46), Value(0.46), Value(0.8), ({ const Value t190117[] = {({ Value t190119 = G.HUE3_3379; element(t190119, double(i32(num(add(({ Value t190118 = get(q2_85909, NM(141), SITE(126735)); add(t190118, Value(e_85918)); }), Value(1.0)))) & i32(3.0))); })}; call(f3_85917, undefined, t190117, uint32_t(1)); })}; invoke(t190115, NM(113), SITE(126736), t190116, uint32_t(5)); }); });
}
} }
(void)({ const Value t190120[] = {K2_85908, add(X_85913, Value((num(dir_85912) * 1.7))), get(q2_85909, NM(139), SITE(126737)), made(SHAPE(2115), {dir_85912, Value((num(u_85911) * 4.6)), Value(((num(get(q2_85909, NM(141), SITE(126738))) * 7.0) + 3.0))})}; call(G.who_3380, undefined, t190120, uint32_t(4)); });
return undefined;
}
// grow2 102818
Value w14191(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86410 = c[0]; Value P15_86411 = c[1]; Value a2_86412 = c[2]; Value h4_86413 = c[3]; Value name_86414 = c[4]; Value s2_86415 = c[5]; Value q2_86416 = c[6]; Value t190948 = c[7]; if (t190948.undef()) t190948 = Value(0.0); Value y02_86417 = t190948; Value t190949 = c[8]; if (t190949.undef()) t190949 = Value(1.0); Value w_86418 = t190949; 
const Value t190950 = K2_86410; needObject(t190950); Value c2_86419 = get(t190950, NM(160), SITE(127073)); Value g_86420 = ({ const Value t190951[] = {name_86414, s2_86415}; call(G.treeOf_3473, undefined, t190951, uint32_t(2)); }); Value l_86421 = (truthy(({ const Value t190953 = get(g_86420, NM(229), SITE(127078)); !truthy(t190953) ? t190953 : Value(((num(h4_86413) * num(get(P15_86411, NM(265), SITE(127079)))) > 16.0)); })) ? get(g_86420, NM(229), SITE(127074)) : (truthy(get(g_86420, NM(363), SITE(127077))) ? listed({get(g_86420, NM(363), SITE(127075))}) : ({ const Value t190952 = get(g_86420, NM(229), SITE(127076)); truthy(t190952) ? t190952 : listed({g_86420}); }))); Value at18_86422 = Value(function(w14192, "at18", 1, {P15_86411, a2_86412, h4_86413, w_86418, y02_86417}, 2));
Value col_86424 = ({ const Value t190961 = ({ const Value t190960 = ({ const Value t190957 = q2_86416; truthy(t190957) ? t190957 : ({ Value t190955; t190955 = ({ const Value t190956 = get(K2_86410, NM(3307), SITE(127080)); if (t190956.none()) goto L190954; element(t190956, name_86414); }); L190954: t190955; }); }); truthy(t190960) ? t190960 : element(({ const Value t190958[] = {get(get(K2_86410, NM(79), SITE(127081)), NM(1028), SITE(127082)), ({ const Value t190959[] = {K2_86410}; call(G.dayOf2_3424, undefined, t190959, uint32_t(1)); })}; call(G.season3_3476, undefined, t190958, uint32_t(2)); }), name_86414); }); truthy(t190961) ? t190961 : listed({Value(80.0), Value(110.0), Value(60.0)}); });
(void)({ const Value t190962 = c2_86419; invoke(t190962, NM(180), SITE(127083), nullptr, uint32_t(0)); });
for (Walk t190963(l_86421); t190963.next();) { Value e_86430 = t190963.now();
if (less(lengthOf(e_86430, SITE(127084)), Value(2.0), 1)) {
(void)f14193(e_86430, c2_86419, at18_86422);
}
}
(void)({ const Value t190969 = (equal(Value(kindOf(col_86424)), TX(112)) ? col_86424 : ({ const Value t190965 = ({ const Value t190964[] = {K2_86410}; call(G.near6_2704, undefined, t190964, uint32_t(1)); }); ({ const Value t190966[] = {(truthy(get(K2_86410, NM(310), SITE(127086))) ? ({ const Value t190967 = K2_86410; ({ const Value t190968[] = {col_86424, Value(0.7)}; invoke(t190967, NM(310), SITE(127085), t190968, uint32_t(2)); }); }) : col_86424)}; call(t190965, undefined, t190966, uint32_t(1)); }); })); set(c2_86419, NM(27), t190969, SITE(127087)); t190969; });
(void)({ const Value t190970 = c2_86419; invoke(t190970, NM(182), SITE(127088), nullptr, uint32_t(0)); });
if (truthy(({ const Value t190971 = get(g_86420, NM(230), SITE(127089)); !truthy(t190971) ? t190971 : Value(((num(h4_86413) * num(get(P15_86411, NM(265), SITE(127090)))) > 16.0)); }))) {
{
(void)({ const Value t190972 = c2_86419; invoke(t190972, NM(180), SITE(127091), nullptr, uint32_t(0)); });
(void)f14193(get(g_86420, NM(230), SITE(127092)), c2_86419, at18_86422);
(void)({ const Value t190976 = ({ const Value t190974 = ({ const Value t190973[] = {K2_86410}; call(G.near6_2704, undefined, t190973, uint32_t(1)); }); ({ const Value t190975[] = {listed({Value(96.0), Value(80.0), Value(66.0)})}; call(t190974, undefined, t190975, uint32_t(1)); }); }); set(c2_86419, NM(27), t190976, SITE(127093)); t190976; });
(void)({ const Value t190977 = c2_86419; invoke(t190977, NM(182), SITE(127094), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// roofOf 103435
Value w14226(const Call& c) { (void)c;     Value q2_86625 = c[0]; Value m3_86626 = c[1]; 
return add(({ Value t191298 = get(q2_86625, NM(153), SITE(127271)); add(t191298, Value((less(get(q2_86625, NM(409), SITE(127276)), Value(0.2), 0) ? (10.0 * num(m3_86626)) : (less(get(q2_86625, NM(409), SITE(127275)), Value(0.42), 0) ? (0.3 * num(get(q2_86625, NM(221), SITE(127272)))) : (less(get(q2_86625, NM(409), SITE(127274)), Value(0.56), 0) ? (0.3 * num(get(q2_86625, NM(957), SITE(127273)))) : 0.0))))); }), Value(1.0));
}
// quarter 103967
Value w14240(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86663 = c[0]; Value P15_86664 = c[1]; Value r_86665 = c[2]; Value i_86666 = c[3]; Value G21_86667 = c[4]; Value X_86668 = c[5]; 
Value u_86669 = ({ const Value t191336[] = {Value(1.0)}; call(r_86665, undefined, t191336, uint32_t(1)); }); double n3_86670 = ((std::fabs(num(i_86666)) * 4.0) + 3.0);
if (less(u_86669, Value(0.07), 0)) {
{
(void)({ const Value t191337[] = {K2_86663, P15_86664, r_86665, i_86666, G21_86667, X_86668}; call(G.cornershrineOr_3520, undefined, t191337, uint32_t(6)); });
return undefined;
}
}
if (less(u_86669, Value(0.62), 0)) {
{
(void)({ const Value t191338[] = {K2_86663, P15_86664, Value(0.0), Value((num(G21_86667) * 0.5)), Value(n3_86670), X_86668}; call(G.oldshop_3517, undefined, t191338, uint32_t(6)); });
(void)({ const Value t191339[] = {K2_86663, P15_86664, Value((num(G21_86667) * 0.5)), Value((num(G21_86667) * 0.5)), Value((n3_86670 + 1.0)), X_86668}; call(G.oldshop_3517, undefined, t191339, uint32_t(6)); });
}
} else {
if (less(u_86669, Value(0.82), 0)) {
{
(void)({ const Value t191340[] = {K2_86663, P15_86664, Value(0.0), Value((num(G21_86667) * 0.46)), Value(n3_86670), X_86668, made(SHAPE(2121), {Value((2.0 + double(i32((num(({ const Value t191341[] = {Value(2.0)}; call(r_86665, undefined, t191341, uint32_t(1)); })) * 3.0)) | i32(0.0)))), Value((less(({ const Value t191342[] = {Value(3.0)}; call(r_86665, undefined, t191342, uint32_t(1)); }), Value(0.4), 0) ? 1.0 : 0.0))})}; call(G.pencil_3514, undefined, t191340, uint32_t(7)); });
(void)({ const Value t191343[] = {K2_86663, P15_86664, Value((num(G21_86667) * 0.46)), Value((num(G21_86667) * 0.54)), Value((n3_86670 + 1.0)), X_86668}; call(G.oldshop_3517, undefined, t191343, uint32_t(6)); });
}
} else {
(void)({ const Value t191344[] = {K2_86663, P15_86664, Value(0.0), G21_86667, Value(n3_86670), X_86668, Value((4.0 + double(i32((num(({ const Value t191345[] = {Value(4.0)}; call(r_86665, undefined, t191345, uint32_t(1)); })) * 4.0)) | i32(0.0))))}; call(G.flats2_3515, undefined, t191344, uint32_t(7)); });
}
}
return undefined;
}
// cornershrineOr 104004
Value w14247(const Call& c) { (void)c;     Value K2_86687 = c[0]; Value P15_86688 = c[1]; Value r_86689 = c[2]; Value i_86690 = c[3]; Value G21_86691 = c[4]; Value X_86692 = c[5]; 
return (less(({ const Value t191361[] = {Value(9.0)}; call(r_86689, undefined, t191361, uint32_t(1)); }), Value(0.7), 0) ? f3790(K2_86687, P15_86688, 0.4, (num(G21_86691) - 0.8), std::fabs(num(i_86690))) : f3803(K2_86687, P15_86688, 0.3, (num(G21_86691) - 0.6), std::fabs(num(i_86690)), X_86692));
}
// setHall 104465
Value w14256(const Call& c) { Globals& G = *now_; (void)c;     Value f3_86708 = c[0]; 
(void)(G.hall2_3529 = f3_86708);
return undefined;
}
// vendrow 107089
Value w14436(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87995 = c[0]; Value q2_87996 = c[1]; Value T6_87997 = c[2]; 
Value P15_87998 = ({ const Value t194904[] = {K2_87995, T6_87997}; call(G.at10_3582, undefined, t194904, uint32_t(2)); }); double n3_87999 = (3.0 + double(i32((num(({ const Value t194905 = T6_87997; ({ const Value t194906[] = {Value(1.0)}; invoke(t194905, NM(158), SITE(129170), t194906, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
(void)({ const Value t194907 = T6_87997; ({ const Value t194908[] = {get(T6_87997, NM(7), SITE(129171)), get(T6_87997, NM(8), SITE(129172)), Value((n3_87999 * 0.55))}; invoke(t194907, NM(341), SITE(129173), t194908, uint32_t(3)); }); });
{ double e_88000 = 0.0;
for (; (e_88000 < n3_87999); (e_88000 = (e_88000 + 1.0))) {
(void)({ double t194911 = ((e_88000 - (n3_87999 / 2.0)) * 1.08); f3765(K2_87995, P15_87998, Value(t194911), ({ Value t194910 = get(q2_87996, NM(141), SITE(129174)); add(t194910, Value((e_88000 * 2.0))); }), MISSING); });
} }
if (less(({ const Value t194912 = T6_87997; ({ const Value t194913[] = {Value(2.0)}; invoke(t194912, NM(158), SITE(129175), t194913, uint32_t(1)); }); }), Value(0.35), 0)) {
(void)({ const Value t194914 = K2_87995; ({ const Value t194915[] = {get(q2_87996, NM(78), SITE(129176)), Value((num(get(q2_87996, NM(139), SITE(129177))) - 0.3)), ({ Obj* t194916 = object(3); copyInto(t194916, ({ const Value t194917 = K2_87995; ({ const Value t194918[] = {get(q2_87996, NM(141), SITE(129178))}; invoke(t194917, NM(379), SITE(129179), t194918, uint32_t(1)); }); })); t194916->put(NM(144), TX(107)); t194916->put(NM(145), Value(1.0)); Value{t194916}; })}; invoke(t194914, NM(157), SITE(129180), t194915, uint32_t(3)); }); });
}
return undefined;
}
// resting 108094
Value w14531(const Call& c) { Globals& G = *now_; (void)c;      
return G.resting3_3612;
}
// day16 108097
Value w14532(const Call& c) { (void)c;     Value e_88552 = c[0]; 
return Value(less(get(e_88552, NM(224), SITE(130064)), Value(0.6), 0));
}
// inside 108990
Value w14593(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_88766 = c[0]; Value o_88767 = c[1]; 
if (truthy(get(self, NM(1728), SITE(130269)))) {
{
(void)({ const double t196910 = ({ const double t196909 = 0.0; set(o_88767, NM(1490), Value(t196909), SITE(130270)); t196909; }); set(o_88767, NM(1814), Value(t196910), SITE(130271)); t196910; });
(void)({ const Value t196911 = s2_88766; set(o_88767, NM(1812), t196911, SITE(130272)); t196911; });
(void)({ const Value t196912 = self; set(o_88767, NM(1811), t196912, SITE(130273)); t196912; });
return o_88767;
}
}
double u_88768 = ((num(s2_88766) - num(get(self, NM(129), SITE(130274)))) / 50.0); double i_88769 = std::floor(u_88768); double t_88770 = (u_88768 - i_88769); Value get_88771 = Value(function(w14594, "get", 1, {self}, 2)); Value a2_88772 = ({ const Value t196913[] = {Value(i_88769)}; call(get_88771, undefined, t196913, uint32_t(1)); }); Value b_88773 = ({ const Value t196914[] = {Value((i_88769 + 1.0))}; call(get_88771, undefined, t196914, uint32_t(1)); });
(void)({ const Value t196917 = ({ Value t196916 = element(a2_88772, 0.0); add(t196916, Value((({ Value t196915 = element(b_88773, 0.0); (num(t196915) - num(element(a2_88772, 0.0))); }) * t_88770))); }); set(o_88767, NM(1814), t196917, SITE(130275)); t196917; });
(void)({ const Value t196920 = ({ Value t196919 = element(a2_88772, 1.0); add(t196919, Value((({ Value t196918 = element(b_88773, 1.0); (num(t196918) - num(element(a2_88772, 1.0))); }) * t_88770))); }); set(o_88767, NM(1490), t196920, SITE(130276)); t196920; });
return o_88767;
}
// function 109609
Value w14670(const Call& c) { (void)c;   const Value a2_89123 = c.fn->held_()[0]; const Value b_89124 = c.fn->held_()[1]; const Value out10_89125 = c.fn->held_()[2];  Value K2_89126 = c[0]; 
for (Walk t197503(get(K2_89126, NM(93), SITE(130774))); t197503.next();) { Value q2_89127 = t197503.now();
if ((less(get(q2_89127, NM(78), SITE(130775)), a2_89123, 3) && less(get(q2_89127, NM(78), SITE(130776)), b_89124, 0))) {
(void)({ const Value t197504 = out10_89125; ({ const Value t197505[] = {q2_89127}; invoke(t197504, NM(2), SITE(130777), t197505, uint32_t(1)); }); });
}
}
return Value(1.0);
}
// endWindow 111086
Value w14763(const Call& c) { Globals& G = *now_; (void)c;     Value l_89651 = c[0]; Value s2_89652 = c[1]; Value o_89653 = c[2]; Value y_89654 = c[3]; Value w_89655 = c[4]; Value h4_89656 = c[5]; Value shut3_89657 = c[6]; 
(void)({ const Value t198270[] = {l_89651, s2_89652, o_89653, y_89654, w_89655, h4_89656, listed({Value(84.0), Value(102.0), Value(110.0)})}; call(G.onEnd_3789, undefined, t198270, uint32_t(7)); });
(void)({ const Value t198271[] = {l_89651, s2_89652, Value((num(add(o_89653, Value((num(w_89655) / 2.0)))) - 0.025)), y_89654, Value(0.05), h4_89656, listed({Value(226.0), Value(220.0), Value(206.0)}), Value(0.07)}; call(G.onEnd_3789, undefined, t198271, uint32_t(8)); });
for (Walk t198272(listed({Value((-0.46)), w_89655})); t198272.next();) { Value u_89658 = t198272.now();
(void)({ const Value t198273[] = {l_89651, s2_89652, add(o_89653, u_89658), y_89654, Value(0.46), h4_89656, shut3_89657}; call(G.onEnd_3789, undefined, t198273, uint32_t(7)); });
}
return undefined;
}
// vents 111387
Value w14781(const Call& c) { (void)c;     Value l_89735 = c[0]; Value at18_89736 = c[1]; 
return (truthy(({ Value t198365; t198365 = ({ const Value t198366 = l_89735; if (t198366.none()) goto L198364; lengthOf(t198366, SITE(131232)); }); L198364: t198365; })) ? ({ const Value t198362 = ({ const Value t198360 = ({ const Value t198358 = l_89735; ({ const Value t198359[] = {Value(function(w14782, "", 2, {}, 2))}; invoke(t198358, NM(68), SITE(131229), t198359, uint32_t(1)); }); }); ({ const Value t198361[] = {Value(0.0), Value(12.0)}; invoke(t198360, NM(232), SITE(131230), t198361, uint32_t(2)); }); }); ({ const Value t198363[] = {Value(function(w14783, "", 1, {at18_89736}, 2))}; invoke(t198362, NM(16), SITE(131231), t198363, uint32_t(1)); }); }) : ({ 0.0; undefined; }));
}
// end2 111610
double f14805(Value X_89840, Value l_89833) { 
return ({ Value t198642 = get(l_89833, NM(371), SITE(131416)); (num(t198642) - std::fabs((num(X_89840) - num(get(l_89833, NM(78), SITE(131417)))))); });
}
// function 112436
Value w14851(const Call& c) { (void)c;     Value q2_90148 = c[0]; 
return get(q2_90148, NM(525), SITE(131600));
}
// bore2 113589
Value w14954(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value M7_90552 = c.fn->held_()[0]; Box* kit5_90567 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value a2_90615 = c[0]; Value b_90616 = c[1]; 
Value x_90617 = a2_90615;
for (Walk t199679(({ const Value t199681 = ({ Arr* t199680 = array(1); spread(t199680, get(M7_90552, NM(3283), SITE(132230))); Value{t199680}; }); ({ const Value t199682[] = {Value(function(w14955, "", 2, {}, 2))}; invoke(t199681, NM(68), SITE(132231), t199682, uint32_t(1)); }); })); t199679.next();) { Value q2_90620 = t199679.now();
if (((!equal(get(q2_90620, NM(57), SITE(132232)), TX(364)) && ({ Value t199683 = get(q2_90620, NM(127), SITE(132233)); less(t199683, x_90617, 1); })) && less(get(q2_90620, NM(126), SITE(132234)), b_90616, 0))) {
{
(void)({ const Value t199684 = self; ({ const Value t199685[] = {kit5_90567->v, get(M7_90552, NM(153), SITE(132235)), x_90617, Value(Jmin(num(b_90616), num(get(q2_90620, NM(126), SITE(132236)))))}; invoke(t199684, NM(1955), SITE(132237), t199685, uint32_t(4)); }); });
(void)(x_90617 = Value(({ Value t199686 = x_90617; Jmax(num(t199686), num(get(q2_90620, NM(127), SITE(132238)))); })));
}
}
}
(void)({ const Value t199687 = self; ({ const Value t199688[] = {kit5_90567->v, get(M7_90552, NM(153), SITE(132239)), x_90617, b_90616}; invoke(t199687, NM(1955), SITE(132240), t199688, uint32_t(4)); }); });
return undefined;
}
// r 114410
Value f15158(double n4_91636, Value sd_91626, Value side8_91630, Box* i_91631) { Globals& G = *now_; 
return ({ const Value t201151[] = {sd_91626, add(Value(7801.0), side8_91630), i_91631->v, Value(n4_91636)}; call(G.hash_264, undefined, t201151, uint32_t(4)); });
}
// put 114516
Value w15166(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_91691 = c[0]; 
const Value t201242 = get(self, NM(1379), SITE(133243)); needObject(t201242); Value c2_91692 = get(t201242, NM(160), SITE(133244)); Value c22_91693 = get(t201242, NM(1791), SITE(133245)); Value gl_91694 = get(t201242, NM(339), SITE(133246));
Value n3_91696 = (equal(get(d_91691, NM(292), SITE(133248)), Value(false)) ? Value(0.0) : get(self, NM(146), SITE(133247)));
if (less(n3_91696, Value(0.99), 1)) {
(void)f15167(c2_91692, 1.0, d_91691);
} else {
{
(void)f15167(c2_91692, 0.0, d_91691);
if (less(n3_91696, Value(0.01), 1)) {
{
(void)f15167(c22_91693, 1.0, d_91691);
(void)({ const Value t201243 = c2_91692; ({ const Value t201244[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t201243, NM(577), SITE(133249), t201244, uint32_t(6)); }); });
(void)({ const Value t201245 = n3_91696; set(c2_91692, NM(30), t201245, SITE(133250)); t201245; });
(void)({ const Value t201246 = c2_91692; ({ const Value t201247[] = {get(c22_91693, NM(1419), SITE(133251)), Value(0.0), Value(0.0)}; invoke(t201246, NM(47), SITE(133252), t201247, uint32_t(3)); }); });
(void)({ const double t201248 = 1.0; set(c2_91692, NM(30), Value(t201248), SITE(133253)); t201248; });
}
}
}
}
if (truthy(({ const Value t201249 = G.GLOWS_3944; ({ const Value t201250[] = {get(d_91691, NM(214), SITE(133254))}; invoke(t201249, NM(231), SITE(133255), t201250, uint32_t(1)); }); }))) {
{
double e_91699 = ({ double t201251 = (4.0 * num(get(d_91691, NM(763), SITE(133256)))); Jmin(t201251, (num(get(d_91691, NM(957), SITE(133257))) * 0.2)); }); double f3_91700 = ({ double t201252 = (4.0 * num(get(d_91691, NM(763), SITE(133258)))); Jmin(t201252, (num(get(d_91691, NM(221), SITE(133259))) * 0.3)); });
(void)({ const Value t201253 = c2_91692; ({ const Value t201254[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t201253, NM(577), SITE(133260), t201254, uint32_t(6)); }); });
(void)({ const Value t201255 = TX(2011); set(c2_91692, NM(238), t201255, SITE(133261)); t201255; });
Value g_91701 = ({ const Value t201256 = c2_91692; ({ const Value t201257[] = {Value(0.0), Value(0.0), get(d_91691, NM(957), SITE(133262)), Value(0.0)}; invoke(t201256, NM(295), SITE(133263), t201257, uint32_t(4)); }); });
for (Walk t201258(listed({listed({Value(0.0), Value(0.0)}), listed({Value((e_91699 / num(get(d_91691, NM(957), SITE(133264))))), Value(1.0)}), listed({Value((1.0 - (e_91699 / num(get(d_91691, NM(957), SITE(133265)))))), Value(1.0)}), listed({Value(1.0), Value(0.0)})})); t201258.next();) { const Value t201259 = listOf(t201258.now()); Value u_91703 = element(t201259, 0.0); Value v_91704 = element(t201259, 1.0);
(void)({ const Value t201260 = g_91701; ({ const Value t201261[] = {u_91703, glue({TX(5397), v_91704, TX(22)})}; invoke(t201260, NM(45), SITE(133266), t201261, uint32_t(2)); }); });
}
(void)({ const Value t201262 = g_91701; set(c2_91692, NM(27), t201262, SITE(133267)); t201262; });
(void)({ const Value t201263 = c2_91692; ({ const Value t201264[] = {Value(0.0), Value(0.0), get(d_91691, NM(957), SITE(133268)), get(d_91691, NM(221), SITE(133269))}; invoke(t201263, NM(46), SITE(133270), t201264, uint32_t(4)); }); });
bool up6_91702 = !equal(get(d_91691, NM(57), SITE(133271)), TX(2284));
(void)(g_91701 = ({ const Value t201265 = c2_91692; ({ const Value t201266[] = {Value(0.0), (up6_91702 ? Value(0.0) : get(d_91691, NM(221), SITE(133272))), Value(0.0), (up6_91702 ? get(d_91691, NM(221), SITE(133273)) : Value(0.0))}; invoke(t201265, NM(295), SITE(133274), t201266, uint32_t(4)); }); }));
for (Walk t201267(listed({listed({Value(0.0), Value(0.0)}), listed({Value((f3_91700 / num(get(d_91691, NM(221), SITE(133275))))), Value(1.0)}), listed({Value(1.0), Value(1.0)})})); t201267.next();) { const Value t201268 = listOf(t201267.now()); Value u_91705 = element(t201268, 0.0); Value v_91706 = element(t201268, 1.0);
(void)({ const Value t201269 = g_91701; ({ const Value t201270[] = {u_91705, glue({TX(5397), v_91706, TX(22)})}; invoke(t201269, NM(45), SITE(133276), t201270, uint32_t(2)); }); });
}
(void)({ const Value t201271 = g_91701; set(c2_91692, NM(27), t201271, SITE(133277)); t201271; });
(void)({ const Value t201272 = c2_91692; ({ const Value t201273[] = {Value(0.0), Value(0.0), get(d_91691, NM(957), SITE(133278)), get(d_91691, NM(221), SITE(133279))}; invoke(t201272, NM(46), SITE(133280), t201273, uint32_t(4)); }); });
}
}
(void)({ const Value t201274 = gl_91694; ({ const Value t201275[] = {get(self, NM(153), SITE(133281)), get(c2_91692, NM(1419), SITE(133282)), get(d_91691, NM(7), SITE(133283)), get(d_91691, NM(8), SITE(133284)), Value(false)}; invoke(t201274, NM(182), SITE(133285), t201275, uint32_t(5)); }); });
return undefined;
}
// wetAt 118652
Value w15415(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_92707 = c[0]; Value side8_92708 = c[1]; Value j_92709 = c[2]; 
double n3_92710 = (less(side8_92708, Value(0.0), 0) ? 0.0 : 1.0);
Value v_92711 = element(element(get(q2_92707, NM(4), SITE(134822)), n3_92710), j_92709);
if (({ Value t203301 = v_92711; !equal(t203301, ({ 0.0; undefined; })); })) {
return v_92711;
}
Value y_92712 = ({ const Value t203302 = self; ({ const Value t203303[] = {q2_92707, side8_92708, j_92709}; invoke(t203302, NM(3410), SITE(134823), t203303, uint32_t(3)); }); }); Value p_92713 = ({ const Value t203305 = q2_92707; Value t203304 = get(t203305, NM(254), SITE(134824)); if (!truthy(t203304)) { t203304 = ({ const Value t203306 = self; ({ const Value t203307[] = {get(q2_92707, NM(78), SITE(134826)), get(q2_92707, NM(590), SITE(134827))}; invoke(t203306, NM(194), SITE(134828), t203307, uint32_t(2)); }); }); set(t203305, NM(254), t203304, SITE(134825)); } t203304; }); Value z_92714 = ({ const Value t203308 = self; ({ const Value t203309[] = {p_92713, Value((num(side8_92708) * num(({ Value t203310 = (less(side8_92708, Value(0.0), 0) ? get(p_92713, NM(1764), SITE(134829)) : get(p_92713, NM(1765), SITE(134830))); add(t203310, element(get(q2_92707, NM(1035), SITE(134831)), j_92709)); }))))}; invoke(t203308, NM(1772), SITE(134832), t203309, uint32_t(2)); }); });
(void)(v_92711 = (truthy(({ const Value t203316 = ({ const Value t203313 = get(p_92713, NM(1775), SITE(134835)); !truthy(t203313) ? t203313 : Value(less(element(get(q2_92707, NM(1035), SITE(134836)), j_92709), Value(60.0), 0)); }); truthy(t203316) ? t203316 : Value((less(side8_92708, Value(0.0), 1) && !less(({ const Value t203314 = get(self, NM(79), SITE(134837)); ({ const Value t203315[] = {get(p_92713, NM(78), SITE(134838)), z_92714, Value(1.0)}; invoke(t203314, NM(333), SITE(134839), t203315, uint32_t(3)); }); }), Value(1.0), 1))); })) ? null : ({ const Value t203311 = self; ({ const Value t203312[] = {get(p_92713, NM(78), SITE(134833)), z_92714, y_92712, Value(true)}; invoke(t203311, NM(1579), SITE(134834), t203312, uint32_t(4)); }); })));
if (truthy(({ const bool t203318 = ((!equal(v_92711, null) && less(side8_92708, Value(0.0), 0)) && less(z_92714, Value(90.0), 0)); !t203318 ? Value(t203318) : ({ const Value t203317[] = {get(self, NM(4), SITE(134840)), get(p_92713, NM(78), SITE(134841))}; call(G.ditch_4113, undefined, t203317, uint32_t(2)); }); }))) {
(void)(v_92711 = null);
}
return ({ Value t203320 = element(get(q2_92707, NM(4), SITE(134842)), n3_92710); ({ const Value t203319 = v_92711; put(t203320, j_92709, t203319); t203319; }); });
}
// woods 118778
Value w15430(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_92839 = c[0]; Value z_92840 = c[1]; Value h4_92841 = c[2]; Value side8_92842 = c[3]; 
if (truthy(f3986(self, X_92839, z_92840, side8_92842))) {
return Value(0.0);
}
Value w_92843 = get(self, NM(4), SITE(135005)); const Value t203549 = listOf(({ const Value t203547 = w_92843; ({ const Value t203548[] = {X_92839}; invoke(t203547, NM(444), SITE(135006), t203548, uint32_t(1)); }); })); Value a2_92844 = element(t203549, 0.0); Value b_92845 = element(t203549, 1.0); Value t_92846 = element(t203549, 2.0); Value A3_92847 = element(get(get(self, NM(79), SITE(135007)), NM(400), SITE(135008)), a2_92844); Value B13_92848 = element(get(get(self, NM(79), SITE(135009)), NM(400), SITE(135010)), b_92845);
Box* k_92849 = box(Value(0.0));

(void)f15431(A3_92847, Value((1.0 - num(t_92846))), side8_92842, w_92843, X_92839, z_92840, h4_92841, k_92849);
(void)f15431(B13_92848, t_92846, side8_92842, w_92843, X_92839, z_92840, h4_92841, k_92849);
return Value(({ double t203564 = ({ Value t203551 = k_92849->v; (num(t203551) * num(({ const Value t203550[] = {z_92840, Value(78.0), Value(130.0)}; call(G.ease_263, undefined, t203550, uint32_t(3)); }))); }); double t203565 = f3971(self, X_92839, z_92840, h4_92841, side8_92842); Jmax(Jmax(t203564, t203565), num(({ const Value t203552 = self; ({ const Value t203553[] = {X_92839, z_92840, h4_92841, side8_92842, Value(({ double t203563 = ({ Value t203558 = ({ const Value t203557 = ({ Value t203555; t203555 = ({ const Value t203556 = get(A3_92847, NM(849), SITE(135011)); if (t203556.none()) goto L203554; element(t203556, 1.0); }); L203554: t203555; }); !t203557.none() ? t203557 : Value(0.0); }); (num(t203558) * (1.0 - num(t_92846))); }); (t203563 + (num(({ const Value t203562 = ({ Value t203560; t203560 = ({ const Value t203561 = get(B13_92848, NM(849), SITE(135012)); if (t203561.none()) goto L203559; element(t203561, 1.0); }); L203559: t203560; }); !t203562.none() ? t203562 : Value(0.0); })) * num(t_92846))); }))}; invoke(t203552, NM(3415), SITE(135013), t203553, uint32_t(5)); }); }))); }));
}
// function 119136
Value w15498(const Call& c) { (void)c;   const Value at18_92934 = c.fn->held_()[0]; const Value oy_92912 = c.fn->held_()[1];  Value p_93176 = c[0]; Value o_93177 = c[1]; Value h4_93178 = c[2]; Value along4_93179 = c[3]; 
Value q2_93180 = f15453(p_93176, o_93177, h4_93178, oy_92912);
return listed({({ Value t204307 = element(q2_93180, 0.0); add(t204307, Value((num(get(p_93176, NM(146), SITE(135722))) * num(along4_93179)))); }), element(q2_93180, 1.0), Value(({ Value t204308 = element(q2_93180, 2.0); (num(t204308) - (num(get(p_93176, NM(160), SITE(135723))) * num(along4_93179))); }))});
}
// function 119297
Value w15527(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value S37_93271 = c.fn->held_()[0]; const Value p_93270 = c.fn->held_()[1]; const Value at18_93262 = c.fn->held_()[2]; const Value b_93267 = c.fn->held_()[3]; const Value S03_93264 = c.fn->held_()[4];  Value u_93273 = c[0]; 
Value z_93274 = ({ const Value t204492[] = {element(S37_93271, 0.0), element(S37_93271, 1.0), u_93273}; call(G.mix3_261, undefined, t204492, uint32_t(3)); }); Value g_93275 = ({ const Value t204493 = self; ({ const Value t204494[] = {p_93270, Value((-1.0)), Value((num(z_93274) - 30.0)), get(p_93270, NM(78), SITE(135924))}; invoke(t204493, NM(1228), SITE(135925), t204494, uint32_t(4)); }); });
return made(SHAPE(2214), {({ const Value t204495[] = {p_93270, Value((30.0 - num(z_93274))), Value(({ Value t204496 = get(b_93267, NM(192), SITE(135926)); Jmax(num(t204496), num(add(g_93275, Value(0.14)))); }))}; call(at18_93262, undefined, t204495, uint32_t(3)); }), g_93275, z_93274, Value(({ double t204497 = (num(get(p_93270, NM(78), SITE(135927))) - num(S03_93264)); (t204497 + Jmod(num(S03_93264), 4000.0)); }))});
}
// g 119389
Value f15545(Value q3_93405, double j2_93406, Value m3_93370) { Globals& G = *now_; 
double e_93407 = (M_PI * num(({ const Value t204791[] = {Value(((j2_93406 - 1.0) / (num(lengthOf(m3_93370, SITE(136104))) - 3.0)))}; call(G.clamp4_260, undefined, t204791, uint32_t(1)); })));
return listed({Value((num(element(q3_93405, 0.0)) - (0.6 * std::cos(e_93407)))), add(element(q3_93405, 1.0), Value((0.6 * std::sin(e_93407))))});
}
// dim15 119457
Value f15558(Value c2_93461, double k_93462) { 
return ({ const Value t204953 = c2_93461; ({ const Value t204954[] = {Value(function(w15559, "", 1, {Value(k_93462)}, 2))}; invoke(t204953, NM(16), SITE(136243), t204954, uint32_t(1)); }); });
}
// e 119544
Value f15579(Value p_93559, Value side8_93471) { 
return (less(side8_93471, Value(0.0), 0) ? get(p_93559, NM(1764), SITE(136304)) : get(p_93559, NM(1779), SITE(136305)));
}
// stamp 119814
Value w15621(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_93874 = c[0]; Value out10_93875 = c[1]; Value t205589 = c[2]; if (t205589.undef()) t205589 = Value(2.0); Value level2_93876 = t205589; 
Value slope2_93877 = (equal(get(i_93874, NM(57), SITE(136840)), TX(363)) ? Value(function(w15622, "", 1, {i_93874, self}, 2)) : (equal(get(i_93874, NM(57), SITE(136839)), TX(2107)) ? Value(function(w15623, "", 1, {i_93874, self}, 2)) : null)); Value f3_93878 = element(element(G.LEVELS2_4127, level2_93876), 1.0); Value old3_93880 = get(i_93874, NM(1794), SITE(136841)); Value opt_93881 = made(SHAPE(2228), {get(self, NM(358), SITE(136842)), (truthy(get(i_93874, NM(87), SITE(136844))) ? null : get(i_93874, NM(113), SITE(136843))), Value((!!truthy(get(i_93874, NM(409), SITE(136845))) && !truthy(get(i_93874, NM(87), SITE(136846))))), ({ const bool t205597 = !truthy(get(i_93874, NM(409), SITE(136847))); !t205597 ? Value(t205597) : ((equal(get(i_93874, NM(57), SITE(136861)), TX(363)) || equal(get(i_93874, NM(57), SITE(136862)), TX(2107))) ? ({ const Value t205590[] = {get(i_93874, NM(57), SITE(136848)), slope2_93877}; call(G.read3_3993, undefined, t205590, uint32_t(2)); }) : ((equal(get(i_93874, NM(57), SITE(136859)), TX(1493)) || equal(get(i_93874, NM(57), SITE(136860)), TX(1015))) ? ({ const Value t205591[] = {get(i_93874, NM(57), SITE(136849))}; call(G.read3_3993, undefined, t205591, uint32_t(1)); }) : (equal(get(i_93874, NM(57), SITE(136858)), TX(4462)) ? ({ const Value t205592[] = {get(get(i_93874, NM(763), SITE(136850)), NM(116), SITE(136851))}; call(G.read3_3993, undefined, t205592, uint32_t(1)); }) : (truthy(({ const bool t205596 = equal(get(i_93874, NM(57), SITE(136854)), TX(9207)); !t205596 ? Value(t205596) : ({ const Value t205594 = G.HUTS_3802; ({ const Value t205595[] = {get(get(i_93874, NM(763), SITE(136855)), NM(65), SITE(136856))}; invoke(t205594, NM(58), SITE(136857), t205595, uint32_t(1)); }); }); })) ? ({ const Value t205593[] = {get(get(i_93874, NM(763), SITE(136852)), NM(65), SITE(136853))}; call(G.read3_3993, undefined, t205593, uint32_t(1)); }) : null)))); })});
(void)({ const bool t205598 = true; set(i_93874, NM(1033), Value(t205598), SITE(136863)); t205598; });
(void)({ const Value t205599 = level2_93876; set(i_93874, NM(465), t205599, SITE(136864)); t205599; });
(void)({ const bool t205600 = false; set(i_93874, NM(87), Value(t205600), SITE(136865)); t205600; });
Value w_93882 = get(self, NM(4), SITE(136866)); Value st6_93883 = get(self, NM(152), SITE(136867)); Value paint4_93884 = Value(function(w15625, "paint4", 2, {st6_93883, i_93874, opt_93881, f3_93878, old3_93880}, 2));
Value m0_93885 = get(i_93874, NM(265), SITE(136868)); Value g0_93886 = get(i_93874, NM(283), SITE(136869)); Value c0_93887 = get(i_93874, NM(595), SITE(136870)); Value h0_93888 = get(i_93874, NM(482), SITE(136871));
(void)({ const Value t205604 = ({ const Value t205603 = ({ const Value t205602 = ({ const Value t205601 = null; set(i_93874, NM(482), t205601, SITE(136872)); t205601; }); set(i_93874, NM(595), t205602, SITE(136873)); t205602; }); set(i_93874, NM(283), t205603, SITE(136874)); t205603; }); set(i_93874, NM(265), t205604, SITE(136875)); t205604; });
{ Finally fin_205605([&] {
(void)({ const Value t205606 = get(self, NM(339), SITE(136876)); ({ const Value t205607[] = {m0_93885}; invoke(t205606, NM(508), SITE(136877), t205607, uint32_t(1)); }); });
(void)({ const Value t205608 = get(self, NM(339), SITE(136878)); ({ const Value t205609[] = {g0_93886}; invoke(t205608, NM(508), SITE(136879), t205609, uint32_t(1)); }); });
(void)({ const Value t205610 = get(self, NM(339), SITE(136880)); ({ const Value t205611[] = {c0_93887}; invoke(t205610, NM(508), SITE(136881), t205611, uint32_t(1)); }); });
(void)({ const Value t205612 = get(self, NM(339), SITE(136882)); ({ const Value t205613[] = {h0_93888}; invoke(t205612, NM(508), SITE(136883), t205613, uint32_t(1)); }); });
});
try {
if (equal(get(i_93874, NM(57), SITE(136884)), TX(1011))) {
{
Value c3_93907 = ({ Value t205615 = get(i_93874, NM(39), SITE(136885)); f4642(t205615, get(i_93874, NM(32), SITE(136886))); }); Value t_93908 = ({ const Value t205616 = get(self, NM(339), SITE(136887)); ({ const Value t205617[] = {Value(256.0), Value(128.0)}; invoke(t205616, NM(1397), SITE(136888), t205617, uint32_t(2)); }); });
(void)({ const Value t205618 = get(self, NM(339), SITE(136889)); ({ const Value t205619[] = {t_93908, c3_93907}; invoke(t205618, NM(182), SITE(136890), t205619, uint32_t(2)); }); });
(void)({ const Value t205620 = made(SHAPE(2229), {t_93908, listed({Value(1.0), Value(1.0), Value(1.0)}), Value((-0.8)), Value(0.8), Value(1.05), Value(1.85), Value(1.0), Value(function(w15626, "free", 0, {t_93908, self}, 2))}); set(i_93874, NM(1794), t205620, SITE(136891)); t205620; });
Value p2_93909 = ({ const Value t205621 = self; ({ const Value t205622[] = {get(i_93874, NM(114), SITE(136892)), out10_93875}; invoke(t205621, NM(194), SITE(136893), t205622, uint32_t(2)); }); });
(void)({ const Value t205623 = self; ({ const Value t205624[] = {i_93874, out10_93875, p2_93909, (less(get(i_93874, NM(115), SITE(136896)), Value(0.0), 0) ? Value(((-num(get(p2_93909, NM(1764), SITE(136894)))) - 1.3)) : add(get(p2_93909, NM(1765), SITE(136895)), Value(1.3))), get(p2_93909, NM(221), SITE(136897))}; invoke(t205623, NM(831), SITE(136898), t205624, uint32_t(5)); }); });
return undefined;
}
}
if (equal(get(i_93874, NM(57), SITE(136899)), TX(1583))) {
{
Value Q7_93910 = ({ const Value t205625 = w_93882; ({ const Value t205626[] = {get(i_93874, NM(114), SITE(136900))}; invoke(t205625, NM(147), SITE(136901), t205626, uint32_t(1)); }); }); Value z_93911 = ({ Value t205631 = ({ const Value t205627[] = {Q7_93910}; call(G.farOf_279, undefined, t205627, uint32_t(1)); }); add(t205631, ({ const Value t205628[] = {Q7_93910, Value((-1.0)), ({ const Value t205629 = get(self, NM(115), SITE(136902)); ({ const Value t205630[] = {get(i_93874, NM(114), SITE(136903)), Value((-1.0))}; invoke(t205629, NM(544), SITE(136904), t205630, uint32_t(2)); }); })}; call(G.signOff_1439, undefined, t205628, uint32_t(3)); })); }); Value H7_93912 = ({ const Value t205632 = w_93882; ({ const Value t205633[] = {get(i_93874, NM(114), SITE(136905))}; invoke(t205632, NM(42), SITE(136906), t205633, uint32_t(1)); }); });
(void)({ const Value t205635 = ({ Value t205634 = made(SHAPE(2230), {get(i_93874, NM(114), SITE(136907)), z_93911, H7_93912, Value(15.0), Value(5.0), Value(256.0)}); f15625(t205634, Value(function(w15627, "", 1, {i_93874}, 2)), st6_93883, i_93874, opt_93881, f3_93878, old3_93880); }); set(i_93874, NM(1794), t205635, SITE(136908)); t205635; });
if (!truthy(get(i_93874, NM(1794), SITE(136909)))) {
return undefined;
}
Value p2_93913 = ({ const Value t205636 = self; ({ const Value t205637[] = {get(i_93874, NM(114), SITE(136910)), out10_93875}; invoke(t205636, NM(194), SITE(136911), t205637, uint32_t(2)); }); }); Value o_93914 = ({ const Value t205638 = self; ({ const Value t205639[] = {get(i_93874, NM(114), SITE(136912)), p2_93913, get(get(i_93874, NM(1794), SITE(136913)), NM(255), SITE(136914)), ({ const Value t205640[] = {Q7_93910, Value(1.0), ({ const Value t205641 = get(self, NM(115), SITE(136915)); ({ const Value t205642[] = {get(i_93874, NM(114), SITE(136916)), Value(1.0)}; invoke(t205641, NM(544), SITE(136917), t205642, uint32_t(2)); }); })}; call(G.signOff_1439, undefined, t205640, uint32_t(3)); }), out10_93875}; invoke(t205638, NM(3439), SITE(136918), t205639, uint32_t(5)); }); });
if (truthy(({ const bool t205644 = !truthy(get(self, NM(351), SITE(136919))); !t205644 ? Value(t205644) : ({ const Value t205643[] = {w_93882, get(i_93874, NM(114), SITE(136920))}; call(G.at11_3739, undefined, t205643, uint32_t(2)); }); }))) {
{
(void)({ const Value t205645 = self; ({ const Value t205646[] = {i_93874, out10_93875, p2_93913, ({ Value t205647 = add(get(p2_93913, NM(1765), SITE(136921)), Value(0.25)); add(t205647, Value(Jmax(0.0, ((-num(get(get(i_93874, NM(1794), SITE(136922)), NM(255), SITE(136923)))) - 0.85)))); }), get(p2_93913, NM(221), SITE(136924)), Value(false), Value((-0.7))}; invoke(t205645, NM(831), SITE(136925), t205646, uint32_t(7)); }); });
return undefined;
}
}
(void)({ const Value t205648 = self; ({ const Value t205649[] = {i_93874, out10_93875, p2_93913, o_93914, get(p2_93913, NM(221), SITE(136926)), Value(false), Value(({ Value t205656 = ({ const Value t205650 = self; ({ const Value t205651[] = {p2_93913, add(o_93914, get(get(i_93874, NM(1794), SITE(136927)), NM(255), SITE(136928)))}; invoke(t205650, NM(1442), SITE(136929), t205651, uint32_t(2)); }); }); Value t205657 = ({ const Value t205652 = self; ({ const Value t205653[] = {p2_93913, o_93914}; invoke(t205652, NM(1442), SITE(136930), t205653, uint32_t(2)); }); }); Jmin(Jmin(Jmin(0.0, num(t205656)), num(t205657)), num(({ const Value t205654 = self; ({ const Value t205655[] = {p2_93913, add(o_93914, get(get(i_93874, NM(1794), SITE(136931)), NM(256), SITE(136932)))}; invoke(t205654, NM(1442), SITE(136933), t205655, uint32_t(2)); }); }))); }))}; invoke(t205648, NM(831), SITE(136934), t205649, uint32_t(7)); }); });
return undefined;
}
}
if (equal(get(i_93874, NM(57), SITE(136935)), TX(2516))) {
{
(void)({ const Value t205661 = ({ Value t205660 = made(SHAPE(2231), {Value((num(get(get(i_93874, NM(141), SITE(136936)), NM(78), SITE(136937))) - 58.0)), Value(26.3), ({ const Value t205658 = w_93882; ({ const Value t205659[] = {Value((num(get(get(i_93874, NM(141), SITE(136938)), NM(78), SITE(136939))) - 58.0))}; invoke(t205658, NM(42), SITE(136940), t205659, uint32_t(1)); }); }), Value(26.0), Value(3.0), Value(1024.0), Value(512.0)}); f15625(t205660, Value(function(w15629, "", 1, {i_93874}, 2)), st6_93883, i_93874, opt_93881, f3_93878, old3_93880); }); set(i_93874, NM(1794), t205661, SITE(136941)); t205661; });
if (!truthy(get(i_93874, NM(1794), SITE(136942)))) {
return undefined;
}
Value p2_93916 = ({ const Value t205662 = self; ({ const Value t205663[] = {get(i_93874, NM(114), SITE(136943)), out10_93875}; invoke(t205662, NM(194), SITE(136944), t205663, uint32_t(2)); }); });
(void)({ const Value t205664 = self; ({ const Value t205665[] = {i_93874, out10_93875, p2_93916, Value(({ Value t205666 = add(get(p2_93916, NM(1765), SITE(136945)), Value(1.4)); (num(t205666) - num(get(get(i_93874, NM(1794), SITE(136946)), NM(255), SITE(136947)))); })), ({ const Value t205667 = self; ({ const Value t205668[] = {p2_93916, Value(1.0), Value(({ Value t205669 = add(get(p2_93916, NM(1765), SITE(136948)), Value(1.4)); (num(t205669) - num(get(get(i_93874, NM(1794), SITE(136949)), NM(255), SITE(136950)))); })), get(i_93874, NM(114), SITE(136951))}; invoke(t205667, NM(1228), SITE(136952), t205668, uint32_t(4)); }); })}; invoke(t205664, NM(831), SITE(136953), t205665, uint32_t(5)); }); });
return undefined;
}
}
if (equal(get(i_93874, NM(57), SITE(136954)), TX(2515))) {
{
(void)({ const Value t205673 = ({ Value t205672 = made(SHAPE(2231), {get(get(i_93874, NM(141), SITE(136955)), NM(78), SITE(136956)), Value(25.0), ({ const Value t205670 = w_93882; ({ const Value t205671[] = {get(get(i_93874, NM(141), SITE(136957)), NM(78), SITE(136958))}; invoke(t205670, NM(42), SITE(136959), t205671, uint32_t(1)); }); }), Value(26.0), Value(3.0), Value(512.0), Value(128.0)}); f15625(t205672, Value(function(w15630, "", 1, {i_93874}, 2)), st6_93883, i_93874, opt_93881, f3_93878, old3_93880); }); set(i_93874, NM(1794), t205673, SITE(136960)); t205673; });
if (truthy(get(i_93874, NM(1794), SITE(136961)))) {
(void)({ const Value t205676 = ({ const Value t205674 = get(self, NM(339), SITE(136962)); ({ const Value t205675[] = {TX(2524), f4193(self, i_93874, out10_93875)}; invoke(t205674, NM(1440), SITE(136963), t205675, uint32_t(2)); }); }); set(i_93874, NM(265), t205676, SITE(136964)); t205676; });
}
return undefined;
}
}
if ((equal(get(i_93874, NM(57), SITE(136965)), TX(1493)) || equal(get(i_93874, NM(57), SITE(136966)), TX(1015)))) {
{
bool shop2_93919 = equal(get(i_93874, NM(57), SITE(136967)), TX(1493)); Value H7_93920 = ({ const Value t205677 = w_93882; ({ const Value t205678[] = {get(i_93874, NM(433), SITE(136968))}; invoke(t205677, NM(42), SITE(136969), t205678, uint32_t(1)); }); });
(void)({ const Value t205680 = ({ Value t205679 = made(SHAPE(2232), {get(i_93874, NM(433), SITE(136970)), (shop2_93919 ? Value(25.0) : get(G.WC_1563, NM(139), SITE(136971))), H7_93920, Value(26.0), Value(3.0), Value((shop2_93919 ? 1024.0 : 512.0)), Value(512.0), Value(true), Value(true), Value(!shop2_93919)}); f15625(t205679, Value(function(w15631, "", 1, {Value(shop2_93919), i_93874, H7_93920}, 2)), st6_93883, i_93874, opt_93881, f3_93878, old3_93880); }); set(i_93874, NM(1794), t205680, SITE(136972)); t205680; });
if ((!truthy(get(i_93874, NM(1794), SITE(136973))) || !truthy(f4506(i_93874, get(i_93874, NM(57), SITE(136974)), undefined)))) {
return undefined;
}
if (shop2_93919) {
(void)({ const Value t205682 = ({ const Value t205681[] = {get(get(w_93882, NM(79), SITE(136975)), NM(50), SITE(136976)), get(i_93874, NM(141), SITE(136977)), get(i_93874, NM(433), SITE(136978)), Value(G.SHOP3_3904)}; call(G.flanks2_3794, undefined, t205681, uint32_t(4)); }); set(i_93874, NM(1842), t205682, SITE(136979)); t205682; });
}
(void)({ const Value t205684 = i_93874; Value t205683 = get(t205684, NM(1098), SITE(136980)); if (!truthy(t205683)) { t205683 = ({ Value t205687 = get(i_93874, NM(433), SITE(136982)); Value t205688 = (shop2_93919 ? Value(G.SHOP3_3904) : get(G.WC_1563, NM(139), SITE(136983))); Value t205689 = listed({(shop2_93919 ? ({ const Value t205685[] = {w_93882, get(i_93874, NM(141), SITE(136984))}; call(G.doorOf_1550, undefined, t205685, uint32_t(2)); }) : Value(({ Value t205686 = get(G.WC_1563, NM(1034), SITE(136985)); (num(t205686) - num(get(G.WC_1563, NM(433), SITE(136986)))); })))}); f4536(self, i_93874, out10_93875, t205687, t205688, (shop2_93919 ? 1.0 : (-1.0)), t205689, get(i_93874, NM(142), SITE(136987))); }); set(t205684, NM(1098), t205683, SITE(136981)); } t205683; });
(void)f4551(self, i_93874, out10_93875, get(i_93874, NM(1098), SITE(136988)));
return undefined;
}
}
if (equal(get(i_93874, NM(57), SITE(136989)), TX(363))) {
{
Value H7_93922 = ({ const Value t205690 = get(self, NM(3340), SITE(136990)); ({ const Value t205691[] = {get(i_93874, NM(1886), SITE(136991)), get(i_93874, NM(139), SITE(136992))}; invoke(t205690, NM(54), SITE(136993), t205691, uint32_t(2)); }); });
(void)({ const Value t205693 = ({ Value t205692 = made(SHAPE(2233), {get(i_93874, NM(1886), SITE(136994)), get(i_93874, NM(139), SITE(136995)), H7_93922, Value(2.2), Value((less(get(i_93874, NM(139), SITE(136996)), Value(240.0), 0) ? 1024.0 : 1536.0)), Value(((less(get(i_93874, NM(139), SITE(136998)), Value(240.0), 0) && less(get(i_93874, NM(471), SITE(136999)), Value(120.0), 0)) ? 512.0 : (less(get(i_93874, NM(139), SITE(136997)), Value(240.0), 0) ? 1024.0 : 900.0))), Value(true), listed({add(get(i_93874, NM(957), SITE(137000)), Value(0.5)), get(i_93874, NM(471), SITE(137001)), Value((less(get(i_93874, NM(139), SITE(137004)), Value(200.0), 0) ? 4.0 : (less(get(i_93874, NM(139), SITE(137003)), Value(300.0), 0) ? 2.4 : (less(get(i_93874, NM(139), SITE(137002)), Value(600.0), 0) ? 1.7 : 1.0))))}), Value(less(get(i_93874, NM(139), SITE(137005)), Value(600.0), 0))}); f15625(t205692, Value(function(w15632, "", 1, {i_93874}, 2)), st6_93883, i_93874, opt_93881, f3_93878, old3_93880); }); set(i_93874, NM(1794), t205693, SITE(137006)); t205693; });
if (!truthy(get(i_93874, NM(1794), SITE(137007)))) {
return undefined;
}
Value solid3_93923 = ({ const bool t205694 = less(get(i_93874, NM(139), SITE(137008)), Value(600.0), 0); !t205694 ? Value(t205694) : f4506(i_93874, TX(363), slope2_93877); });
(void)({ const Value t205695 = self; ({ const Value t205696[] = {i_93874, out10_93875, H7_93922, solid3_93923}; invoke(t205695, NM(3440), SITE(137009), t205696, uint32_t(4)); }); });
if (truthy(solid3_93923)) {
(void)f4551(self, i_93874, out10_93875, ({ const Value t205698 = i_93874; Value t205697 = get(t205698, NM(1098), SITE(137010)); if (!truthy(t205697)) { t205697 = ({ Value t205699 = get(i_93874, NM(957), SITE(137012)); Value t205700 = Value(function(w15633, "", 0, {i_93874}, 2)); Value t205701 = Value(function(w15634, "", 3, {i_93874, self}, 2)); f4526(self, i_93874, out10_93875, t205699, t205700, t205701, Value(function(w15635, "", 1, {i_93874, H7_93922, self}, 2))); }); set(t205698, NM(1098), t205697, SITE(137011)); } t205697; }));
}
return undefined;
}
}
if (equal(get(i_93874, NM(57), SITE(137013)), TX(1013))) {
{
(void)({ const Value t205702 = get(self, NM(351), SITE(137014)); ({ const Value t205703[] = {self, i_93874, out10_93875, paint4_93884}; invoke(t205702, NM(387), SITE(137015), t205703, uint32_t(4)); }); });
return undefined;
}
}
if (equal(get(i_93874, NM(57), SITE(137016)), TX(2107))) {
{
Value X2_93929 = add(get(i_93874, NM(1886), SITE(137017)), Value(25.0)); Value face7_93930 = ({ const Value t205704 = get(i_93874, NM(838), SITE(137018)); truthy(t205704) ? t205704 : get(get(get(st6_93883, NM(4), SITE(137019)), NM(79), SITE(137020)), NM(3441), SITE(137021)); }); Value z_93931 = (truthy(get(i_93874, NM(838), SITE(137029))) ? get(get(i_93874, NM(838), SITE(137022)), NM(139), SITE(137023)) : (truthy(face7_93930) ? ({ const Value t205705 = face7_93930; ({ const Value t205706[] = {({ const Value t205707 = w_93882; ({ const Value t205708[] = {add(X2_93929, Value((truthy(get(i_93874, NM(128), SITE(137026))) ? (num(({ Value t205709 = element(get(i_93874, NM(128), SITE(137024)), 0.0); add(t205709, element(get(i_93874, NM(128), SITE(137025)), 1.0)); })) / 2.0) : 0.0)))}; invoke(t205707, NM(118), SITE(137027), t205708, uint32_t(1)); }); })}; invoke(t205705, NM(139), SITE(137028), t205706, uint32_t(1)); }); }) : Value(60.0))); Value H7_93932 = ({ const Value t205710 = w_93882; ({ const Value t205711[] = {X2_93929}; invoke(t205710, NM(42), SITE(137030), t205711, uint32_t(1)); }); });
(void)({ const Value t205713 = ({ Value t205712 = made(SHAPE(2234), {X2_93929, z_93931, H7_93932, Value(8.5), Value(2.2), Value(1024.0), Value(512.0), Value(!truthy(get(i_93874, NM(1953), SITE(137031)))), Value(25.2), Value(!truthy(get(i_93874, NM(838), SITE(137032)))), Value(!truthy(get(i_93874, NM(838), SITE(137033))))}); f15625(t205712, Value(function(w15636, "", 1, {face7_93930, st6_93883}, 2)), st6_93883, i_93874, opt_93881, f3_93878, old3_93880); }); set(i_93874, NM(1794), t205713, SITE(137034)); t205713; });
if (!truthy(get(i_93874, NM(1794), SITE(137035)))) {
return undefined;
}
if (truthy(get(get(i_93874, NM(1794), SITE(137036)), NM(367), SITE(137037)))) {
(void)({ const Value t205714 = get(get(i_93874, NM(1794), SITE(137038)), NM(367), SITE(137039)); set(i_93874, NM(1953), t205714, SITE(137040)); t205714; });
}
(void)({ Value t205716 = get(i_93874, NM(1794), SITE(137042)); ({ const Value t205715 = get(i_93874, NM(1953), SITE(137041)); set(t205716, NM(367), t205715, SITE(137043)); t205715; }); });
Value solid3_93933 = ({ const bool t205717 = !truthy(get(i_93874, NM(838), SITE(137044))); !t205717 ? Value(t205717) : f4506(i_93874, TX(2107), slope2_93877); });
if ((!truthy(solid3_93933) && !truthy(get(i_93874, NM(838), SITE(137045))))) {
{
(void)({ const Value t205718 = get(i_93874, NM(1794), SITE(137046)); invoke(t205718, NM(508), SITE(137047), nullptr, uint32_t(0)); });
(void)({ const Value t205719 = null; set(i_93874, NM(1794), t205719, SITE(137048)); t205719; });
(void)({ const bool t205720 = true; set(i_93874, NM(1844), Value(t205720), SITE(137049)); t205720; });
return undefined;
}
}
(void)({ const Value t205721 = self; ({ const Value t205722[] = {i_93874, out10_93875, solid3_93933}; invoke(t205721, NM(1436), SITE(137050), t205722, uint32_t(3)); }); });
if (truthy(solid3_93933)) {
{
(void)({ const Value t205724 = i_93874; Value t205723 = get(t205724, NM(1098), SITE(137051)); if (!truthy(t205723)) { t205723 = ({ Value t205725 = Value(function(w15637, "", 1, {i_93874}, 2)); Value t205726 = Value(function(w15638, "", 1, {}, 2)); f4526(self, i_93874, out10_93875, Value(50.0), t205725, t205726, Value(function(w15639, "", 1, {w_93882, X2_93929, H7_93932}, 2))); }); set(t205724, NM(1098), t205723, SITE(137052)); } t205723; });
if (truthy(get(i_93874, NM(128), SITE(137053)))) {
(void)({ Value t205728 = get(i_93874, NM(1098), SITE(137055)); ({ const Value t205727 = get(i_93874, NM(128), SITE(137054)); set(t205728, NM(128), t205727, SITE(137056)); t205727; }); });
}
(void)f4551(self, i_93874, out10_93875, get(i_93874, NM(1098), SITE(137057)));
if (!truthy(get(i_93874, NM(482), SITE(137058)))) {
{
(void)({ const Value t205729 = get(self, NM(339), SITE(137059)); ({ const Value t205730[] = {get(i_93874, NM(265), SITE(137060))}; invoke(t205729, NM(508), SITE(137061), t205730, uint32_t(1)); }); });
(void)({ const Value t205731 = get(self, NM(339), SITE(137062)); ({ const Value t205732[] = {get(i_93874, NM(595), SITE(137063))}; invoke(t205731, NM(508), SITE(137064), t205732, uint32_t(1)); }); });
(void)({ const Value t205733 = get(i_93874, NM(1794), SITE(137065)); invoke(t205733, NM(508), SITE(137066), nullptr, uint32_t(0)); });
(void)({ const Value t205736 = ({ const Value t205735 = ({ const Value t205734 = null; set(i_93874, NM(1794), t205734, SITE(137067)); t205734; }); set(i_93874, NM(595), t205735, SITE(137068)); t205735; }); set(i_93874, NM(265), t205736, SITE(137069)); t205736; });
(void)({ const bool t205737 = true; set(i_93874, NM(1844), Value(t205737), SITE(137070)); t205737; });
}
}
}
}
return undefined;
}
}
if (equal(get(i_93874, NM(57), SITE(137071)), TX(3910))) {
{
Value X2_93938 = add(get(i_93874, NM(1886), SITE(137072)), Value(25.0)); Value G21_93939 = get(i_93874, NM(468), SITE(137073));
(void)({ const Value t205741 = ({ Value t205740 = made(SHAPE(2235), {X2_93938, Value(47.0), ({ const Value t205738 = w_93882; ({ const Value t205739[] = {X2_93938}; invoke(t205738, NM(42), SITE(137074), t205739, uint32_t(1)); }); }), Value(2.0), Value(2048.0), Value(256.0), listed({Value((52.0 + (num(G21_93939) * 1.2))), Value(4.7), Value(17.0)})}); f15625(t205740, Value(function(w15640, "", 1, {st6_93883}, 2)), st6_93883, i_93874, opt_93881, f3_93878, old3_93880); }); set(i_93874, NM(1794), t205741, SITE(137075)); t205741; });
if (truthy(get(i_93874, NM(1794), SITE(137076)))) {
(void)({ const Value t205742 = self; ({ const Value t205743[] = {i_93874, out10_93875}; invoke(t205742, NM(3442), SITE(137077), t205743, uint32_t(2)); }); });
}
return undefined;
}
}
if (truthy(({ const bool t205747 = (equal(get(i_93874, NM(57), SITE(137078)), TX(9207)) && !truthy(get(i_93874, NM(3438), SITE(137079)))); !t205747 ? Value(t205747) : ({ const Value t205746 = get(get(i_93874, NM(763), SITE(137080)), NM(1495), SITE(137081)); truthy(t205746) ? t205746 : ({ const Value t205744 = G.LIVE3_3870; ({ const Value t205745[] = {get(get(i_93874, NM(763), SITE(137082)), NM(65), SITE(137083))}; invoke(t205744, NM(58), SITE(137084), t205745, uint32_t(1)); }); }); }); }))) {
{
Value q3_93941 = get(i_93874, NM(763), SITE(137085)); Value p2_93942 = ({ const Value t205748 = self; ({ const Value t205749[] = {get(i_93874, NM(114), SITE(137086)), out10_93875}; invoke(t205748, NM(194), SITE(137087), t205749, uint32_t(2)); }); }); Value edge7_93943 = (less(get(i_93874, NM(115), SITE(137090)), Value(0.0), 0) ? get(p2_93942, NM(1764), SITE(137088)) : get(p2_93942, NM(1765), SITE(137089))); Value z0_93944 = (less(get(i_93874, NM(115), SITE(137092)), Value(0.0), 0) ? add(Value(30.0), get(p2_93942, NM(1764), SITE(137091))) : Value(35.6)); double lat2_93945 = ({ Value t205753 = get(i_93874, NM(115), SITE(137093)); (num(t205753) * num(add(edge7_93943, (truthy(get(q3_93941, NM(1495), SITE(137100))) ? get(q3_93941, NM(742), SITE(137094)) : Value(({ double t205752 = (truthy(({ const Value t205750 = get(self, NM(115), SITE(137095)); ({ const Value t205751[] = {get(i_93874, NM(114), SITE(137096)), get(i_93874, NM(115), SITE(137097))}; invoke(t205750, NM(544), SITE(137098), t205751, uint32_t(2)); }); })) ? 4.4 : 3.5); Jmax(t205752, (num(get(q3_93941, NM(139), SITE(137099))) - num(z0_93944))); })))))); }); Value z_93946 = ({ const Value t205754 = self; ({ const Value t205755[] = {p2_93942, Value(lat2_93945)}; invoke(t205754, NM(1772), SITE(137101), t205755, uint32_t(2)); }); }); Value feet4_93947 = Value(array()); Value h4_93948 = ({ const Value t205756 = self; ({ const Value t205757[] = {p2_93942, get(i_93874, NM(115), SITE(137102)), Value(std::fabs(lat2_93945)), get(i_93874, NM(114), SITE(137103))}; invoke(t205756, NM(1228), SITE(137104), t205757, uint32_t(4)); }); });
if ((less(h4_93948, Value((num(get(p2_93942, NM(221), SITE(137105))) - 200.0)), 0) || (less(get(i_93874, NM(115), SITE(137106)), Value(0.0), 0) && !equal(({ const Value t205758 = self; ({ const Value t205759[] = {get(i_93874, NM(114), SITE(137107)), z_93946, h4_93948}; invoke(t205758, NM(1579), SITE(137108), t205759, uint32_t(3)); }); }), null)))) {
{
(void)({ const bool t205760 = true; set(i_93874, NM(1844), Value(t205760), SITE(137109)); t205760; });
return undefined;
}
}
{ double k_93949 = (-G.FEET_3871);
for (; ({ double t205762 = k_93949; (t205762 <= G.FEET_3871); }); (k_93949 = (k_93949 + 1.0))) {
{
Value X_93950 = ({ Value t205764 = get(i_93874, NM(114), SITE(137110)); add(t205764, Value(({ double t205763 = k_93949; (t205763 * G.STEP10_3872); }))); }); Value P15_93951 = ({ const Value t205765 = self; ({ const Value t205766[] = {X_93950, out10_93875}; invoke(t205765, NM(194), SITE(137111), t205766, uint32_t(2)); }); }); Value e_93952 = (less(get(i_93874, NM(115), SITE(137114)), Value(0.0), 0) ? get(P15_93951, NM(1764), SITE(137112)) : get(P15_93951, NM(1765), SITE(137113)));
{ double j_93953 = (-G.ROWS6_3873);
for (; ({ double t205768 = j_93953; (t205768 <= G.ROWS6_3873); }); (j_93953 = (j_93953 + 1.0))) {
{
double o_93954 = ({ Value t205770 = get(i_93874, NM(115), SITE(137115)); (num(t205770) * (lat2_93945 + ({ double t205769 = j_93953; (t205769 * G.APART3_3874); }))); });
(void)({ const Value t205771 = feet4_93947; ({ const Value t205772[] = {(less(Value(o_93954), add(e_93952, Value(0.3)), 0) ? get(P15_93951, NM(221), SITE(137116)) : ({ const Value t205773 = self; ({ const Value t205774[] = {P15_93951, get(i_93874, NM(115), SITE(137117)), Value(o_93954), X_93950}; invoke(t205773, NM(1228), SITE(137118), t205774, uint32_t(4)); }); }))}; invoke(t205771, NM(2), SITE(137119), t205772, uint32_t(1)); }); });
}
} }
}
} }
if (!truthy(get(q3_93941, NM(1495), SITE(137120)))) {
{
double N9_93955 = ((2.0 * G.ROWS6_3873) + 1.0);
{ double k_93956 = (G.FEET_3871 - 7.0);
for (; ({ double t205776 = k_93956; (t205776 < (G.FEET_3871 + 7.0)); }); (k_93956 = (k_93956 + 1.0))) {
{ double j_93957 = 1.0;
for (; (j_93957 < (N9_93955 - 2.0)); (j_93957 = (j_93957 + 1.0))) {
{
double a2_93958 = ({ double t205778 = (k_93956 * N9_93955); (t205778 + j_93957); }); Value l_93959 = listed({Value(a2_93958), Value((a2_93958 + 1.0)), Value((a2_93958 + N9_93955)), Value(((a2_93958 + N9_93955) + 1.0))}); Value hs_93960 = ({ const Value t205779 = l_93959; ({ const Value t205780[] = {Value(function(w15641, "", 1, {feet4_93947}, 2))}; invoke(t205779, NM(16), SITE(137121), t205780, uint32_t(1)); }); });
if ((({ Value t205785 = ({ const Value t205781 = global(NM(14), SITE(137122)); ({ Arr* t205782 = array(1); spread(t205782, hs_93960); const Value t205782r = invoke(t205781, NM(251), SITE(137123), t205782->a, uint32_t(t205782->n)); keep(t205782); t205782r; }); }); (num(t205785) - num(({ const Value t205783 = global(NM(14), SITE(137124)); ({ Arr* t205784 = array(1); spread(t205784, hs_93960); const Value t205784r = invoke(t205783, NM(252), SITE(137125), t205784->a, uint32_t(t205784->n)); keep(t205784); t205784r; }); }))); }) > 4.0)) {
{
(void)({ const bool t205786 = true; set(i_93874, NM(1844), Value(t205786), SITE(137126)); t205786; });
return undefined;
}
}
Value X_93961 = ({ Value t205789 = get(i_93874, NM(114), SITE(137127)); add(t205789, Value(({ double t205788 = (({ double t205787 = k_93956; (t205787 - G.FEET_3871); }) + 0.5); (t205788 * G.STEP10_3872); }))); }); Value P15_93962 = ({ const Value t205790 = self; ({ const Value t205791[] = {X_93961, out10_93875}; invoke(t205790, NM(194), SITE(137128), t205791, uint32_t(2)); }); }); double o_93963 = ({ Value t205794 = get(i_93874, NM(115), SITE(137129)); (num(t205794) * (lat2_93945 + ({ double t205793 = (({ double t205792 = j_93957; (t205792 - G.ROWS6_3873); }) + 0.5); (t205793 * G.APART3_3874); }))); });
if (less(Value(o_93963), add((less(get(i_93874, NM(115), SITE(137132)), Value(0.0), 0) ? get(P15_93962, NM(1764), SITE(137130)) : get(P15_93962, NM(1765), SITE(137131))), Value(0.4)), 0)) {
continue;
}
double d_93964 = ({ double t205800 = (num(({ Value t205797 = ({ Value t205796 = ({ Value t205795 = element(hs_93960, 0.0); add(t205795, element(hs_93960, 1.0)); }); add(t205796, element(hs_93960, 2.0)); }); add(t205797, element(hs_93960, 3.0)); })) / 4.0); (t205800 - num(({ const Value t205798 = self; ({ const Value t205799[] = {P15_93962, get(i_93874, NM(115), SITE(137133)), Value(o_93963), X_93961}; invoke(t205798, NM(1228), SITE(137134), t205799, uint32_t(4)); }); }))); });
if ((d_93964 > 0.0)) {
for (Walk t205801(l_93959); t205801.next();) { Value m4_93966 = t205801.now();
(void)({ const Value t205802 = feet4_93947; const Value t205803 = m4_93966; const Value t205804 = element(t205802, t205803); const double t205805 = (num(t205804) - (d_93964 + 0.04)); put(t205802, t205803, Value(t205805)); t205805; });
}
}
}
} }
} }
}
}
(void)({ const Value t205806 = made(SHAPE(2236), {get(q3_93941, NM(78), SITE(137135)), get(q3_93941, NM(139), SITE(137136)), get(q3_93941, NM(141), SITE(137137)), get(q3_93941, NM(65), SITE(137138)), get(i_93874, NM(115), SITE(137139)), Value(lat2_93945), feet4_93947, get(q3_93941, NM(1495), SITE(137140))}); set(i_93874, NM(975), t205806, SITE(137141)); t205806; });
return undefined;
}
}
Value P05_93896 = ({ Value t205808; t205808 = ({ const Value t205809 = get(get(w_93882, NM(79), SITE(137142)), NM(3193), SITE(137143)); if (t205809.none()) goto L205807; element(t205809, get(get(i_93874, NM(763), SITE(137144)), NM(65), SITE(137145))); }); L205807: t205808; });
if (truthy(({ const Value t205811 = P05_93896; !truthy(t205811) ? t205811 : Value(({ Value t205810 = get(i_93874, NM(437), SITE(137146)); equal(t205810, ({ 0.0; undefined; })); })); }))) {
(void)({ const Value t205814 = ({ Obj* t205812 = object(2); copyInto(t205812, get(i_93874, NM(763), SITE(137147))); t205812->put(NM(139), ({ const Value t205813[] = {get(i_93874, NM(763), SITE(137148)), get(self, NM(3340), SITE(137149))}; call(P05_93896, undefined, t205813, uint32_t(2)); })); Value{t205812}; }); set(i_93874, NM(763), t205814, SITE(137150)); t205814; });
}
Value q2_93897 = get(i_93874, NM(763), SITE(137151)); Value hut8_93898 = ({ const Value t205821 = ({ const bool t205817 = (equal(get(i_93874, NM(57), SITE(137152)), TX(9207)) && !truthy(get(i_93874, NM(3438), SITE(137153)))); !t205817 ? Value(t205817) : ({ const Value t205815 = G.HUTS_3802; ({ const Value t205816[] = {get(q2_93897, NM(65), SITE(137154))}; invoke(t205815, NM(58), SITE(137155), t205816, uint32_t(1)); }); }); }); !truthy(t205821) ? t205821 : Value(!truthy(({ const bool t205820 = less(get(q2_93897, NM(139), SITE(137156)), Value(60.0), 0); !t205820 ? Value(t205820) : ({ const Value t205818 = get(out10_93875, NM(75), SITE(137157)); ({ const Value t205819[] = {Value(function(w15642, "", 1, {i_93874}, 2))}; invoke(t205818, NM(56), SITE(137158), t205819, uint32_t(1)); }); }); }))); }); Value H6_93899 = ({ const Value t205822 = get(self, NM(3340), SITE(137159)); ({ const Value t205823[] = {get(q2_93897, NM(78), SITE(137160)), get(q2_93897, NM(139), SITE(137161))}; invoke(t205822, NM(54), SITE(137162), t205823, uint32_t(2)); }); }); Value ground7_93900 = (less(get(q2_93897, NM(139), SITE(137165)), Value(53.0), 0) ? ({ const Value t205824 = w_93882; ({ const Value t205825[] = {get(q2_93897, NM(78), SITE(137163))}; invoke(t205824, NM(42), SITE(137164), t205825, uint32_t(1)); }); }) : H6_93899);
(void)({ const Value t205829 = ({ const bool t205828 = equal(get(i_93874, NM(57), SITE(137166)), TX(9207)); t205828 ? Value(t205828) : ({ const Value t205826 = G.LEVEL6_4148; ({ const Value t205827[] = {get(q2_93897, NM(116), SITE(137167))}; invoke(t205826, NM(58), SITE(137168), t205827, uint32_t(1)); }); }); }); set(i_93874, NM(582), t205829, SITE(137169)); t205829; });
Value Q6_93901 = (truthy(({ const Value t205831 = get(i_93874, NM(582), SITE(137170)); !truthy(t205831) ? t205831 : Value(less(get(q2_93897, NM(139), SITE(137171)), Value(53.0), 0)); })) ? ({ Obj* t205830 = object(2); copyInto(t205830, q2_93897); t205830->put(NM(139), Value(53.0)); Value{t205830}; }) : q2_93897); bool sight_93902 = equal(get(i_93874, NM(57), SITE(137172)), TX(4462)); double m3_93903 = Jmax((sight_93902 ? 2.4 : 5.0), (((17.0 * 30.0) / num(get(q2_93897, NM(139), SITE(137173)))) * 1.25));
(void)({ const Value t205848 = ({ Value t205847 = made(SHAPE(2237), {get(q2_93897, NM(78), SITE(137174)), get(Q6_93901, NM(139), SITE(137175)), (truthy(({ Value t205835; t205835 = ({ const Value t205836 = get(get(get(get(self, NM(152), SITE(137178)), NM(4), SITE(137179)), NM(79), SITE(137180)), NM(1536), SITE(137181)); if (t205836.none()) goto L205834; ({ const Value t205837[] = {get(q2_93897, NM(116), SITE(137182))}; invoke(t205836, NM(58), SITE(137183), t205837, uint32_t(1)); }); }); L205834: t205835; })) ? ({ const Value t205832 = w_93882; ({ const Value t205833[] = {get(q2_93897, NM(78), SITE(137176))}; invoke(t205832, NM(42), SITE(137177), t205833, uint32_t(1)); }); }) : ground7_93900), Value(m3_93903), Value((sight_93902 ? ({ double t205838 = G.SHARP4_4121; (t205838 / Jmax(200.0, num(get(q2_93897, NM(139), SITE(137184))))); }) : 0.0)), Value(3.0), Value(!truthy(({ const Value t205839 = G.ALONG_4145; ({ const Value t205840[] = {get(q2_93897, NM(116), SITE(137185))}; invoke(t205839, NM(58), SITE(137186), t205840, uint32_t(1)); }); }))), Value((truthy(({ const Value t205841 = G.ALONG_4145; ({ const Value t205842[] = {get(q2_93897, NM(116), SITE(137187))}; invoke(t205841, NM(58), SITE(137188), t205842, uint32_t(1)); }); })) ? 1536.0 : 512.0)), ({ const Value t205846 = hut8_93898; truthy(t205846) ? t205846 : Value(((sight_93902 && !truthy(({ const Value t205843 = G.ALONG_4145; ({ const Value t205844[] = {get(q2_93897, NM(116), SITE(137189))}; invoke(t205843, NM(58), SITE(137190), t205844, uint32_t(1)); }); }))) && !truthy(get(({ const Value t205845[] = {get(q2_93897, NM(116), SITE(137191))}; call(G.hintOf_3994, undefined, t205845, uint32_t(1)); }), NM(582), SITE(137192))))); })}); f15625(t205847, Value(function(w15643, "", 1, {i_93874, Value(sight_93902), q2_93897, ground7_93900, Q6_93901}, 2)), st6_93883, i_93874, opt_93881, f3_93878, old3_93880); }); set(i_93874, NM(1794), t205848, SITE(137193)); t205848; });
if (!truthy(get(i_93874, NM(1794), SITE(137194)))) {
return undefined;
}
if (truthy(({ const Value t205852 = ({ const Value t205851 = ({ const bool t205849 = sight_93902; t205849 ? Value(t205849) : hut8_93898; }); !truthy(t205851) ? t205851 : ({ const Value t205850 = get(get(i_93874, NM(1794), SITE(137195)), NM(1839), SITE(137196)); truthy(t205850) ? t205850 : get(i_93874, NM(409), SITE(137197)); }); }); !truthy(t205852) ? t205852 : f4506(i_93874, (truthy(hut8_93898) ? get(q2_93897, NM(65), SITE(137198)) : get(q2_93897, NM(116), SITE(137199))), undefined); }))) {
{
Value lake4_93969 = (less(get(q2_93897, NM(139), SITE(137203)), Value(53.0), 3) ? ({ const Value t205853 = self; ({ const Value t205854[] = {get(q2_93897, NM(78), SITE(137200)), get(q2_93897, NM(139), SITE(137201)), H6_93899}; invoke(t205853, NM(1579), SITE(137202), t205854, uint32_t(3)); }); }) : null); bool wet7_93970 = !equal(lake4_93969, null); Value isle_93971 = ({ const bool t205856 = (wet7_93970 && sight_93902); !t205856 ? Value(t205856) : get(({ const Value t205855[] = {get(q2_93897, NM(116), SITE(137204))}; call(G.hintOf_3994, undefined, t205855, uint32_t(1)); }), NM(1843), SITE(137205)); });
if ((wet7_93970 && less(get(i_93874, NM(115), SITE(137206)), Value(0.0), 1))) {
{
(void)({ const Value t205857 = get(i_93874, NM(1794), SITE(137207)); invoke(t205857, NM(508), SITE(137208), nullptr, uint32_t(0)); });
(void)({ const Value t205858 = null; set(i_93874, NM(1794), t205858, SITE(137209)); t205858; });
(void)({ const bool t205859 = true; set(i_93874, NM(1844), Value(t205859), SITE(137210)); t205859; });
return undefined;
}
}
(void)({ const Value t205861 = i_93874; Value t205860 = get(t205861, NM(1098), SITE(137211)); if (!truthy(t205860)) { t205860 = ({ Value t205864 = ({ const Value t205862 = self; ({ const Value t205863[] = {get(i_93874, NM(114), SITE(137213)), out10_93875}; invoke(t205862, NM(194), SITE(137214), t205863, uint32_t(2)); }); }); Value t205865 = (truthy(hut8_93898) ? get(q2_93897, NM(65), SITE(137215)) : get(q2_93897, NM(116), SITE(137216))); f4511(self, i_93874, out10_93875, t205864, t205865, (truthy(isle_93971) ? add(lake4_93969, Value(0.7)) : (wet7_93970 ? H6_93899 : ({ 0.0; undefined; })))); }); set(t205861, NM(1098), t205860, SITE(137212)); } t205860; });
(void)({ const Value t205866 = isle_93971; set(get(i_93874, NM(1098), SITE(137217)), NM(1843), t205866, SITE(137218)); t205866; });
(void)f4551(self, i_93874, out10_93875, get(i_93874, NM(1098), SITE(137219)));
return undefined;
}
}
Value c2_93904 = get(i_93874, NM(1794), SITE(137220)); Value p_93905 = ({ const Value t205867 = self; ({ const Value t205868[] = {get(i_93874, NM(114), SITE(137221)), out10_93875}; invoke(t205867, NM(194), SITE(137222), t205868, uint32_t(2)); }); }); double half6_93906 = ({ double t205869 = (-num(get(c2_93904, NM(255), SITE(137223)))); Jmax(t205869, num(get(c2_93904, NM(256), SITE(137224)))); });
if (({ Value t205870 = get(i_93874, NM(437), SITE(137225)); equal(t205870, ({ 0.0; undefined; })); })) {
{
Value street9_93972 = ({ const bool t205873 = less(get(q2_93897, NM(139), SITE(137226)), Value(60.0), 0); !t205873 ? Value(t205873) : ({ const Value t205871 = get(out10_93875, NM(75), SITE(137227)); ({ const Value t205872[] = {Value(function(w15644, "", 1, {i_93874}, 2))}; invoke(t205871, NM(56), SITE(137228), t205872, uint32_t(1)); }); }); }); Value z0_93973 = (less(get(i_93874, NM(115), SITE(137230)), Value(0.0), 0) ? add(Value(30.0), get(p_93905, NM(1764), SITE(137229))) : Value(35.6)); double off3_93974 = ({ double t205874 = Jmax(2.0, (num(get(q2_93897, NM(139), SITE(137231))) - num(z0_93973))); (t205874 * (truthy(street9_93972) ? 0.42 : 1.0)); });
Value lat2_93975 = (less(get(i_93874, NM(115), SITE(137234)), Value(0.0), 0) ? Value(((-num(get(p_93905, NM(1764), SITE(137232)))) - off3_93974)) : add(get(p_93905, NM(1765), SITE(137233)), Value(off3_93974)));
Value edge7_93976 = (less(get(i_93874, NM(115), SITE(137237)), Value(0.0), 0) ? get(p_93905, NM(1764), SITE(137235)) : get(p_93905, NM(1765), SITE(137236))); bool wet7_93977 = (!equal(({ const Value t205875 = self; ({ const Value t205876[] = {get(q2_93897, NM(78), SITE(137238)), get(q2_93897, NM(139), SITE(137239)), H6_93899}; invoke(t205875, NM(1579), SITE(137240), t205876, uint32_t(3)); }); }), null) && less(get(q2_93897, NM(139), SITE(137241)), Value(53.0), 3)); Value need3_93978 = ({ Value t205880 = add(edge7_93976, (truthy(get(i_93874, NM(3438), SITE(137247))) ? add(get(G.BAY_1426, NM(326), SITE(137242)), Value(0.7)) : Value((truthy(({ const bool t205879 = !sight_93902; !t205879 ? Value(t205879) : ({ const Value t205877 = get(self, NM(115), SITE(137243)); ({ const Value t205878[] = {get(i_93874, NM(114), SITE(137244)), get(i_93874, NM(115), SITE(137245))}; invoke(t205877, NM(544), SITE(137246), t205878, uint32_t(2)); }); }); })) ? 4.0 : 2.6)))); add(t205880, Value(Jmin(Jmax(num((less(get(i_93874, NM(115), SITE(137250)), Value(0.0), 0) ? get(c2_93904, NM(256), SITE(137248)) : Value((-num(get(c2_93904, NM(255), SITE(137249))))))), Jmin(half6_93906, 60.0)), 150.0))); });
if (less(Value(std::fabs(num(lat2_93975))), need3_93978, 0)) {
(void)(lat2_93975 = Value((num(get(i_93874, NM(115), SITE(137251))) * num(need3_93978))));
}
if ((wet7_93977 && less(get(i_93874, NM(115), SITE(137252)), Value(0.0), 1))) {
{
(void)({ const Value t205881 = get(i_93874, NM(1794), SITE(137253)); invoke(t205881, NM(508), SITE(137254), nullptr, uint32_t(0)); });
(void)({ const Value t205882 = null; set(i_93874, NM(1794), t205882, SITE(137255)); t205882; });
(void)({ const bool t205883 = true; set(i_93874, NM(1844), Value(t205883), SITE(137256)); t205883; });
return undefined;
}
}
Value z_93979 = ({ const Value t205884 = self; ({ const Value t205885[] = {p_93905, lat2_93975}; invoke(t205884, NM(1772), SITE(137257), t205885, uint32_t(2)); }); }); Value h4_93980 = ({ const Value t205886 = self; ({ const Value t205887[] = {p_93905, get(i_93874, NM(115), SITE(137258)), Value(std::fabs(num(lat2_93975))), get(i_93874, NM(114), SITE(137259))}; invoke(t205886, NM(1228), SITE(137260), t205887, uint32_t(4)); }); });
if ((less(get(i_93874, NM(115), SITE(137261)), Value(0.0), 0) && less(h4_93980, Value((num(get(p_93905, NM(221), SITE(137262))) - 200.0)), 0))) {
{
(void)({ const Value t205888 = get(i_93874, NM(1794), SITE(137263)); invoke(t205888, NM(508), SITE(137264), nullptr, uint32_t(0)); });
(void)({ const Value t205889 = null; set(i_93874, NM(1794), t205889, SITE(137265)); t205889; });
(void)({ const bool t205890 = true; set(i_93874, NM(1844), Value(t205890), SITE(137266)); t205890; });
return undefined;
}
}
(void)({ const Value t205891 = lat2_93975; set(i_93874, NM(437), t205891, SITE(137267)); t205891; });
Value W9_93981 = (less(get(i_93874, NM(115), SITE(137270)), Value(0.0), 0) ? ({ const Value t205892 = self; ({ const Value t205893[] = {get(i_93874, NM(114), SITE(137268)), z_93979, h4_93980}; invoke(t205892, NM(1579), SITE(137269), t205893, uint32_t(3)); }); }) : null);
(void)({ const Value t205895 = (wet7_93977 ? H6_93899 : Value(Jmax(num(h4_93980), num(({ const Value t205894 = W9_93981; !t205894.none() ? t205894 : Value((-1000000000.0)); }))))); set(i_93874, NM(209), t205895, SITE(137271)); t205895; });
(void)({ const bool t205896 = (wet7_93977 || !equal(W9_93981, null)); set(i_93874, NM(1540), Value(t205896), SITE(137272)); t205896; });
if (equal(get(q2_93897, NM(65), SITE(137273)), TX(1952))) {
{
(void)({ const double t205897 = 0.0; set(i_93874, NM(98), Value(t205897), SITE(137274)); t205897; });
for (Walk t205898(listed({Value((-3.0)), Value(0.0), Value(3.0)})); t205898.next();) { Value u_93983 = t205898.now();
(void)({ const double t205904 = ({ Value t205903 = get(i_93874, NM(98), SITE(137275)); Jmin(num(t205903), (({ Value t205902 = ({ const Value t205899 = self; ({ const Value t205900[] = {p_93905, get(i_93874, NM(115), SITE(137276)), Value(({ Value t205901 = add(edge7_93976, Value(0.1)); Jmax(num(t205901), std::fabs(num(add(lat2_93975, u_93983)))); })), get(i_93874, NM(114), SITE(137277))}; invoke(t205899, NM(1228), SITE(137278), t205900, uint32_t(4)); }); }); (num(t205902) - num(get(i_93874, NM(209), SITE(137279)))); }) - 0.2)); }); set(i_93874, NM(98), Value(t205904), SITE(137280)); t205904; });
}
}
} else {
if (((!wet7_93977 && equal(W9_93981, null)) && (({ Value t205905 = get(c2_93904, NM(256), SITE(137281)); (num(t205905) - num(get(c2_93904, NM(255), SITE(137282)))); }) > 6.0))) {
{
Value low9_93984 = get(i_93874, NM(209), SITE(137283)); Value high4_93985 = get(i_93874, NM(209), SITE(137284));
for (Walk t205906(listed({Value((num(get(c2_93904, NM(255), SITE(137285))) * 0.9)), Value((num(get(c2_93904, NM(255), SITE(137286))) * 0.5)), Value((num(get(c2_93904, NM(256), SITE(137287))) * 0.5)), Value((num(get(c2_93904, NM(256), SITE(137288))) * 0.9))})); t205906.next();) { Value u_93986 = t205906.now();
{
Value o_93987 = add(lat2_93975, u_93986);
if (({ double t205907 = (num(o_93987) * num(get(i_93874, NM(115), SITE(137289)))); less(Value(t205907), add(edge7_93976, Value(1.0)), 0); })) {
continue;
}
Value h5_93988 = ({ const Value t205908 = self; ({ const Value t205909[] = {p_93905, get(i_93874, NM(115), SITE(137290)), Value(std::fabs(num(o_93987))), get(i_93874, NM(114), SITE(137291))}; invoke(t205908, NM(1228), SITE(137292), t205909, uint32_t(4)); }); });
(void)(low9_93984 = Value(Jmin(num(low9_93984), num(h5_93988))));
(void)(high4_93985 = Value(Jmax(num(high4_93985), num(h5_93988))));
}
}
if (((((sight_93902 && !equal(get(q2_93897, NM(116), SITE(137293)), TX(9209))) && (half6_93906 < 45.0)) && (({ Value t205910 = high4_93985; (num(t205910) - num(low9_93984)); }) > 0.7)) && (({ Value t205911 = high4_93985; (num(t205911) - num(low9_93984)); }) < 7.0))) {
{
(void)({ const double t205912 = (num(high4_93985) - 0.3); set(i_93874, NM(209), Value(t205912), SITE(137294)); t205912; });
(void)({ const Value t205913 = low9_93984; set(i_93874, NM(928), t205913, SITE(137295)); t205913; });
}
} else {
(void)({ const double t205914 = 1.0; set(i_93874, NM(3443), Value(t205914), SITE(137296)); t205914; });
}
}
} else {
if (((!wet7_93977 && equal(W9_93981, null)) && (({ Value t205915 = get(c2_93904, NM(256), SITE(137297)); (num(t205915) - num(get(c2_93904, NM(255), SITE(137298)))); }) > 1.6))) {
(void)({ const double t205916 = 1.0; set(i_93874, NM(3443), Value(t205916), SITE(137299)); t205916; });
}
}
}
if (truthy(({ const Value t205918 = ({ const Value t205917 = get(i_93874, NM(3443), SITE(137300)); !truthy(t205917) ? t205917 : Value(!sight_93902); }); !truthy(t205918) ? t205918 : Value(!equal(get(q2_93897, NM(65), SITE(137301)), TX(1952))); }))) {
{ Value u_93989 = get(c2_93904, NM(255), SITE(137302)); Value was_93990 = null;
for (; ({ Value t205920 = u_93989; less(t205920, get(c2_93904, NM(256), SITE(137303)), 2); }); (void)(u_93989 = add(u_93989, Value(2.0)))) {
{
Value o_93991 = ({ Value t205921 = lat2_93975; add(t205921, u_93989); });
if (({ double t205922 = (num(o_93991) * num(get(i_93874, NM(115), SITE(137304)))); less(Value(t205922), add(edge7_93976, Value(1.0)), 0); })) {
continue;
}
Value h5_93992 = ({ const Value t205923 = self; ({ const Value t205924[] = {p_93905, get(i_93874, NM(115), SITE(137305)), Value(std::fabs(num(o_93991))), get(i_93874, NM(114), SITE(137306))}; invoke(t205923, NM(1228), SITE(137307), t205924, uint32_t(4)); }); });
if ((!equal(was_93990, null) && (std::fabs((num(h5_93992) - num(was_93990))) > 2.0))) {
{
(void)({ const Value t205925 = get(i_93874, NM(1794), SITE(137308)); invoke(t205925, NM(508), SITE(137309), nullptr, uint32_t(0)); });
(void)({ const Value t205926 = null; set(i_93874, NM(1794), t205926, SITE(137310)); t205926; });
(void)({ const bool t205927 = true; set(i_93874, NM(1844), Value(t205927), SITE(137311)); t205927; });
return undefined;
}
}
(void)(was_93990 = h5_93992);
}
} }
}
}
}
if (truthy(({ const Value t205933 = ({ const Value t205928 = G.ALONG_4145; ({ const Value t205929[] = {get(q2_93897, NM(116), SITE(137312))}; invoke(t205928, NM(58), SITE(137313), t205929, uint32_t(1)); }); }); truthy(t205933) ? t205933 : Value((sight_93902 && ({ Value t205932 = (less(get(i_93874, NM(115), SITE(137317)), Value(0.0), 0) ? get(c2_93904, NM(256), SITE(137314)) : Value(({ double t205930 = (-num(get(c2_93904, NM(255), SITE(137315)))); Jmax(t205930, num(get(c2_93904, NM(256), SITE(137316)))); }))); less(t205932, Value((({ double t205931 = std::fabs(num(get(i_93874, NM(437), SITE(137318)))); (t205931 - num((less(get(i_93874, NM(115), SITE(137321)), Value(0.0), 0) ? get(p_93905, NM(1764), SITE(137319)) : get(p_93905, NM(1765), SITE(137320))))); }) - 1.0)), 1); }))); }))) {
{
if (truthy(({ const Value t205936 = ({ const Value t205934 = G.ALONG_4145; ({ const Value t205935[] = {get(q2_93897, NM(116), SITE(137322))}; invoke(t205934, NM(58), SITE(137323), t205935, uint32_t(1)); }); }); truthy(t205936) ? t205936 : get(i_93874, NM(1540), SITE(137324)); }))) {
(void)({ const Value t205937 = self; ({ const Value t205938[] = {i_93874, out10_93875}; invoke(t205937, NM(394), SITE(137325), t205938, uint32_t(2)); }); });
} else {
(void)({ const Value t205939 = self; ({ const Value t205940[] = {i_93874, out10_93875, ground7_93900}; invoke(t205939, NM(2493), SITE(137326), t205940, uint32_t(3)); }); });
}
(void)({ const bool t205941 = true; set(i_93874, NM(96), Value(t205941), SITE(137327)); t205941; });
(void)({ const Value t205942 = ({ 0.0; undefined; }); set(i_93874, NM(928), t205942, SITE(137328)); t205942; });
}
} else {
if (truthy(get(i_93874, NM(3443), SITE(137329)))) {
(void)({ const Value t205943 = self; ({ const Value t205944[] = {i_93874, out10_93875, p_93905, ground7_93900, Value((less(get(i_93874, NM(115), SITE(137330)), Value(0.0), 1) && !truthy(get(get(i_93874, NM(1794), SITE(137331)), NM(39), SITE(137332)))))}; invoke(t205943, NM(3443), SITE(137333), t205944, uint32_t(5)); }); });
} else {
(void)({ const Value t205945 = self; ({ const Value t205946[] = {i_93874, out10_93875, p_93905, get(i_93874, NM(437), SITE(137334)), Value(({ Value t205948 = get(i_93874, NM(209), SITE(137335)); (num(t205948) - (truthy(({ const bool t205947 = sight_93902; !t205947 ? Value(t205947) : get(i_93874, NM(582), SITE(137336)); })) ? 0.25 : 0.0)); })), Value((less(get(i_93874, NM(115), SITE(137337)), Value(0.0), 1) && !truthy(get(get(i_93874, NM(1794), SITE(137338)), NM(39), SITE(137339))))), get(i_93874, NM(98), SITE(137340))}; invoke(t205945, NM(831), SITE(137341), t205946, uint32_t(7)); }); });
}
}
if (({ Value t205949 = get(i_93874, NM(928), SITE(137342)); !equal(t205949, ({ 0.0; undefined; })); })) {
(void)({ const Value t205950 = self; ({ const Value t205951[] = {i_93874, out10_93875}; invoke(t205950, NM(3444), SITE(137343), t205951, uint32_t(2)); }); });
}
if (truthy(({ Value t205953; t205953 = ({ const Value t205955 = ({ const Value t205954 = get(i_93874, NM(1794), SITE(137344)); if (t205954.none()) goto L205952; get(t205954, NM(1796), SITE(137345)); }); if (t205955.none()) goto L205952; lengthOf(t205955, SITE(137346)); }); L205952: t205953; }))) {
{
Value c3_93993 = get(i_93874, NM(1794), SITE(137347)); bool flip4_93994 = (less(get(i_93874, NM(115), SITE(137348)), Value(0.0), 1) && !truthy(get(c3_93993, NM(39), SITE(137349)))); Value r0_93995 = ({ const Value t205956[] = {p_93905, get(i_93874, NM(437), SITE(137350))}; call(G.square_3679, undefined, t205956, uint32_t(2)); }); Value l0_93996 = ({ const Value t205957[] = {p_93905, get(i_93874, NM(437), SITE(137351))}; call(G.bow2_3681, undefined, t205957, uint32_t(2)); });
(void)({ const Value t205959 = ({ const Value t205958[] = {get(c3_93993, NM(1796), SITE(137352)), Value(function(w15645, "", 2, {i_93874, out10_93875, Value(flip4_93994), c3_93993, r0_93995, l0_93996, self}, 2))}; call(G.vents_3807, undefined, t205958, uint32_t(2)); }); set(i_93874, NM(1796), t205959, SITE(137353)); t205959; });
}
}
if (!sight_93902) {
(void)({ const bool t205960 = true; set(i_93874, NM(2297), Value(t205960), SITE(137354)); t205960; });
}
}
 catch (Thrown& t205614) { (void)t205614; Value e_94001 = t205614.v;
(void)({ const bool t205961 = !truthy(get(i_93874, NM(265), SITE(137355))); set(i_93874, NM(1844), Value(t205961), SITE(137356)); t205961; });
if (!truthy(get(self, NM(2196), SITE(137357)))) {
(void)({ const Value t205962 = construct(global(NM(492), SITE(137358)), nullptr, uint32_t(0)); set(self, NM(2196), t205962, SITE(137359)); t205962; });
}
Value n3_94002 = ({ const Value t205970 = ({ const Value t205969 = ({ Value t205964; t205964 = ({ const Value t205965 = get(i_93874, NM(763), SITE(137360)); if (t205965.none()) goto L205963; get(t205965, NM(116), SITE(137361)); }); L205963: t205964; }); truthy(t205969) ? t205969 : ({ Value t205967; t205967 = ({ const Value t205968 = get(i_93874, NM(763), SITE(137362)); if (t205968.none()) goto L205966; get(t205968, NM(65), SITE(137363)); }); L205966: t205967; }); }); truthy(t205970) ? t205970 : get(i_93874, NM(57), SITE(137364)); });
if (!truthy(({ const Value t205971 = get(self, NM(2196), SITE(137365)); ({ const Value t205972[] = {n3_94002}; invoke(t205971, NM(58), SITE(137366), t205972, uint32_t(1)); }); }))) {
{
(void)({ const Value t205973 = get(self, NM(2196), SITE(137367)); ({ const Value t205974[] = {n3_94002}; invoke(t205973, NM(241), SITE(137368), t205974, uint32_t(1)); }); });
(void)({ const Value t205975 = global(NM(2462), SITE(137369)); ({ const Value t205976[] = {TX(9210), n3_94002, get(e_94001, NM(2771), SITE(137370))}; invoke(t205975, NM(32), SITE(137371), t205976, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// legs 120135
Value w15652(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value V5_94065 = c[0]; Value ax2_94066 = c[1]; Value az_94067 = c[2]; Value ua_94068 = c[3]; Value bx4_94069 = c[4]; Value bz_94070 = c[5]; Value ub_94071 = c[6]; Value y_94072 = c[7]; Value y02_94073 = c[8]; Value down5_94074 = c[9]; Value c2_94075 = c[10]; 
double h4_94076 = ({ Value t206173 = get(c2_94075, NM(258), SITE(137648)); (num(t206173) - num(get(c2_94075, NM(257), SITE(137649)))); }); double v_94077 = Jmin(0.995, (({ Value t206174 = get(c2_94075, NM(258), SITE(137650)); (num(t206174) - num((less(get(c2_94075, NM(257), SITE(137653)), Value(0.04), 1) ? add(get(c2_94075, NM(257), SITE(137651)), Value(0.16)) : Value((Jmax(num(get(c2_94075, NM(257), SITE(137652))), 0.0) + 0.06))))); }) / h4_94076)); double k_94078 = Jmax(num(y02_94073), num(y_94072)); Value g_94079 = add(y_94072, down5_94074);
(void)({ const Value t206175 = V5_94065; ({ const Value t206176[] = {ax2_94066, g_94079, az_94067, ua_94068, Value(v_94077), bx4_94069, g_94079, bz_94070, ub_94071, Value(v_94077), bx4_94069, Value(k_94078), bz_94070, ub_94071, Value((v_94077 - 0.002)), ax2_94066, g_94079, az_94067, ua_94068, Value(v_94077), bx4_94069, Value(k_94078), bz_94070, ub_94071, Value((v_94077 - 0.002)), ax2_94066, Value(k_94078), az_94067, ua_94068, Value((v_94077 - 0.002))}; invoke(t206175, NM(2), SITE(137654), t206176, uint32_t(30)); }); });
return undefined;
}
// rise 120197
Value w15665(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value hs_94190 = c.fn->held_()[0]; const Value out10_94182 = c.fn->held_()[1]; const double lat2_94189 = num(c.fn->held_()[2]); const Value sg_94188 = c.fn->held_()[3]; const Value i_94181 = c.fn->held_()[4];  Value X_94201 = c[0]; 
(void)(X_94201 = Value(Jround(num(X_94201))));
Value v_94202 = ({ const Value t206351 = hs_94190; ({ const Value t206352[] = {X_94201}; invoke(t206351, NM(197), SITE(137812), t206352, uint32_t(1)); }); });
if (({ Value t206353 = v_94202; equal(t206353, ({ 0.0; undefined; })); })) {
{
Value p_94203 = ({ const Value t206354 = self; ({ const Value t206355[] = {X_94201, out10_94182}; invoke(t206354, NM(194), SITE(137813), t206355, uint32_t(2)); }); }); double o_94204 = std::fabs(lat2_94189);
(void)(v_94202 = Value(({ Value t206367 = ({ const Value t206356 = self; ({ const Value t206357[] = {({ Obj* t206358 = object(2); copyInto(t206358, p_94203); t206358->put(NM(78), X_94201); Value{t206358}; }), sg_94188, Value(o_94204), ({ const Value t206359 = self; ({ const Value t206360[] = {p_94203, Value(lat2_94189)}; invoke(t206359, NM(1772), SITE(137814), t206360, uint32_t(2)); }); })}; invoke(t206356, NM(949), SITE(137815), t206357, uint32_t(4)); }); }); (num(t206367) - num(({ const Value t206361 = get(self, NM(3340), SITE(137816)); ({ const Value t206362[] = {({ Value t206366 = get(i_94181, NM(1886), SITE(137817)); add(t206366, Value(({ double t206365 = ({ double t206364 = ({ Value t206363 = X_94201; (num(t206363) - num(get(i_94181, NM(114), SITE(137818)))); }); (t206364 - (num(get(i_94181, NM(957), SITE(137819))) / 2.0)); }); (t206365 * (-num(sg_94188))); }))); }), get(i_94181, NM(139), SITE(137820))}; invoke(t206361, NM(54), SITE(137821), t206362, uint32_t(2)); }); }))); })));
(void)({ const Value t206368 = hs_94190; ({ const Value t206369[] = {X_94201, v_94202}; invoke(t206368, NM(200), SITE(137822), t206369, uint32_t(2)); }); });
}
}
return v_94202;
}
// at18 120312
Value f15681(Value o3_94361, Value y_94362, Value p_94354, Value out10_94312) { Globals& G = *now_; 
Value v_94363 = ({ const Value t206580[] = {p_94354, o3_94361}; call(G.lay2_3677, undefined, t206580, uint32_t(2)); });
return listed({({ Value t206581 = get(p_94354, NM(7), SITE(138012)); add(t206581, element(v_94363, 0.0)); }), add(Value(({ Value t206582 = get(p_94354, NM(221), SITE(138013)); (num(t206582) - num(get(out10_94312, NM(8), SITE(138014)))); })), y_94362), ({ Value t206583 = get(p_94354, NM(139), SITE(138015)); add(t206583, element(v_94363, 1.0)); })});
}
// herd 120690
Value w15714(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_94514 = c[0]; 
bool first4_94515 = !truthy(get(self, NM(3457), SITE(138564))); Value F7_94516 = ({ const Value t207063 = self; Value t207062 = get(t207063, NM(3457), SITE(138565)); if (!truthy(t207062)) { t207062 = construct(global(NM(439), SITE(138567)), nullptr, uint32_t(0)); set(t207063, NM(3457), t207062, SITE(138566)); } t207062; });
for (Walk t207064(({ const Value t207065 = F7_94516; invoke(t207065, NM(1374), SITE(138568), nullptr, uint32_t(0)); })); t207064.next();) { Value e_94518 = t207064.now();
(void)({ const double t207066 = 0.0; set(e_94518, NM(132), Value(t207066), SITE(138569)); t207066; });
}
(void)({ const Value t207067 = get(q2_94514, NM(1333), SITE(138570)); set(self, NM(1333), t207067, SITE(138571)); t207067; });
double S37_94517 = (truthy(get(q2_94514, NM(128), SITE(138573))) ? 1.0 : (truthy(get(self, NM(1256), SITE(138572))) ? 12.0 : 24.0));
(void)({ const Value t207068 = get(q2_94514, NM(3090), SITE(138574)); ({ const Value t207069[] = {Value(function(w15715, "", 2, {F7_94516, q2_94514, Value(first4_94515), Value(S37_94517), self}, 2))}; invoke(t207068, NM(21), SITE(138575), t207069, uint32_t(1)); }); });
for (Walk t207070(({ const Value t207071 = F7_94516; invoke(t207071, NM(1374), SITE(138576), nullptr, uint32_t(0)); })); t207070.next();) { Value e_94525 = t207070.now();
if (truthy(({ const bool t207073 = !truthy(get(e_94525, NM(132), SITE(138577))); !t207073 ? Value(t207073) : ({ const Value t207072[] = {e_94525}; call(G.great2_4163, undefined, t207072, uint32_t(1)); }); }))) {
(void)({ const double t207075 = Jmax(0.004, ({ Value t207074 = get(e_94525, NM(143), SITE(138578)); (num(t207074) / (truthy(get(q2_94514, NM(128), SITE(138579))) ? 1.0 : 25.0)); })); set(e_94525, NM(441), Value(t207075), SITE(138580)); t207075; });
}
}
(void)({ const Value t207076 = null; set(q2_94514, NM(3090), t207076, SITE(138581)); t207076; });
return undefined;
}
// _ 120934
Value w15738(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_94636 = c[0]; Value col_94637 = c[1]; Value a2_94638 = c[2]; 
(void)({ Value t207497 = get(self, NM(160), SITE(138997)); ({ const Value t207496 = ({ const Value t207494 = self; ({ const Value t207495[] = {col_94637, a2_94638}; invoke(t207494, NM(263), SITE(138996), t207495, uint32_t(2)); }); }); set(t207497, NM(27), t207496, SITE(138998)); t207496; }); });
(void)({ const Value t207498 = get(self, NM(160), SITE(138999)); ({ const Value t207499[] = {p_94636}; invoke(t207498, NM(182), SITE(139000), t207499, uint32_t(1)); }); });
return undefined;
}
// gb 120983
Value w15748(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_94677 = c[0]; Value y02_94678 = c[1]; Value y12_94679 = c[2]; Value stops2_94680 = c[3]; 
(void)({ const Value t207577 = self; ({ const Value t207578[] = {element(({ const Value t207579[] = {d_94677}; call(G.path3_4172, undefined, t207579, uint32_t(1)); }), 1.0), ({ const Value t207580 = get(self, NM(160), SITE(139053)); ({ const Value t207581[] = {Value(0.0), y02_94678, Value(0.0), y12_94679}; invoke(t207580, NM(295), SITE(139054), t207581, uint32_t(4)); }); }), stops2_94680}; invoke(t207577, NM(3482), SITE(139055), t207578, uint32_t(3)); }); });
return undefined;
}
// f3 122351
Value f15784(Value p_94836, double r4_94837, Value s2_94832) { 
return listed({element(p_94836, 0.0), element(p_94836, 1.0), Value((num(s2_94832) * num(element(p_94836, 2.0)))), Value(r4_94837), Value((r4_94837 * 1.2))});
}
// function 122706
Value w15832(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_95008 = c.fn->held_()[0];  Value s2_95014 = c[0]; 
double a2_95015 = (less(s2_95014, Value(0.0), 1) ? 58.0 : (-62.0)); double b_95016 = (less(s2_95014, Value(0.0), 1) ? 62.0 : (-58.0));
(void)({ const Value t208162[] = {K2_95008, Value((-170.0)), Value(50.0), Value(a2_95015), Value((-98.0)), Value(96.0), Value(b_95016), TX(403)}; call(G.box5_4210, undefined, t208162, uint32_t(8)); });
(void)({ const Value t208163[] = {K2_95008, Value((-30.0)), Value(50.0), Value(a2_95015), Value(40.0), Value(96.0), Value(b_95016), TX(403)}; call(G.box5_4210, undefined, t208163, uint32_t(8)); });
(void)({ const Value t208164[] = {K2_95008, Value((-170.0)), Value(90.0), Value((less(s2_95014, Value(0.0), 1) ? 62.0 : (-63.0))), Value((-98.0)), Value(95.0), Value((less(s2_95014, Value(0.0), 1) ? 63.0 : (-62.0))), G.GOLD5_4199}; call(G.box5_4210, undefined, t208164, uint32_t(8)); });
(void)({ const Value t208165[] = {K2_95008, Value((-30.0)), Value(90.0), Value((less(s2_95014, Value(0.0), 1) ? 62.0 : (-63.0))), Value(40.0), Value(95.0), Value((less(s2_95014, Value(0.0), 1) ? 63.0 : (-62.0))), G.GOLD5_4199}; call(G.box5_4210, undefined, t208165, uint32_t(8)); });
(void)({ const Value t208166[] = {K2_95008, Value((-92.0)), Value(60.0), Value((less(s2_95014, Value(0.0), 1) ? 58.0 : (-72.0))), Value((-40.0)), Value(64.0), Value((less(s2_95014, Value(0.0), 1) ? 72.0 : (-58.0))), G.DARK13_4196}; call(G.box5_4210, undefined, t208166, uint32_t(8)); });
return undefined;
}
// shell2 122775
Value w15846(const Call& c) { Globals& G = *now_; (void)c;     Value s2_95079 = c[0]; 
Value d_95080 = ({ const Value t208269 = G.shells_4227; ({ const Value t208270[] = {s2_95079}; invoke(t208269, NM(197), SITE(139313), t208270, uint32_t(1)); }); });
if (!truthy(d_95080)) {
(void)({ const Value t208271 = G.shells_4227; ({ const Value t208272[] = {s2_95079, (d_95080 = add(add(TX(264), ({ const Value t208281 = ({ const Value t208279 = ({ Arr* t208273 = array(2); spread(t208273, s2_95079); spread(t208273, ({ const Value t208277 = ({ const Value t208276 = ({ const Value t208274 = s2_95079; ({ const Value t208275[] = {Value(0.0), (truthy(element(element(s2_95079, (num(lengthOf(s2_95079, SITE(139314))) - 1.0)), 0.0)) ? ({ 0.0; undefined; }) : Value((-1.0)))}; invoke(t208274, NM(232), SITE(139315), t208275, uint32_t(2)); }); }); invoke(t208276, NM(222), SITE(139316), nullptr, uint32_t(0)); }); ({ const Value t208278[] = {Value(function(w15847, "", 1, {}, 2))}; invoke(t208277, NM(16), SITE(139317), t208278, uint32_t(1)); }); })); Value{t208273}; }); ({ const Value t208280[] = {Value(function(w15848, "", 1, {}, 2))}; invoke(t208279, NM(16), SITE(139318), t208280, uint32_t(1)); }); }); ({ const Value t208282[] = {TX(245)}; invoke(t208281, NM(17), SITE(139319), t208282, uint32_t(1)); }); })), TX(266)))}; invoke(t208271, NM(200), SITE(139320), t208272, uint32_t(2)); }); });
}
return d_95080;
}
// wipe2 122861
Value w15856(const Call& c) { (void)c;     Value P15_95112 = c[0]; Value y_95113 = c[1]; Value l_95114 = c[2]; Value t208331 = c[3]; if (t208331.undef()) t208331 = Value(true); Value two10_95115 = t208331; 
(void)({ const Value t208332 = P15_95112; ({ const Value t208333[] = {glue({TX(264), Value(((-num(l_95114)) * 0.1)), TX(1), y_95113, TX(245), Value(((-num(l_95114)) * 0.96)), TX(1), add(y_95113, Value(4.0))}), Value(1.0), TX(246), Value(0.9)}; invoke(t208332, NM(204), SITE(139347), t208333, uint32_t(4)); }); });
if (truthy(two10_95115)) {
(void)({ const Value t208334 = P15_95112; ({ const Value t208335[] = {glue({TX(264), Value((num(l_95114) * 0.9)), TX(1), y_95113, TX(245), Value((num(l_95114) * 0.12)), TX(1), add(y_95113, Value(4.4))}), Value(1.0), TX(246), Value(0.9)}; invoke(t208334, NM(204), SITE(139348), t208335, uint32_t(4)); }); });
}
return undefined;
}
// lamps 125669
Value w16058(const Call& c) { Globals& G = *now_; (void)c;     Value P16_95597 = c[0]; 
(void)({ const Value t211160 = P16_95597; ({ const Value t211161[] = {({ const Value t211162[] = {Value(70.0), Value(94.0), Value(118.0), Value(116.0), Value(3.0)}; call(G.bx3_4223, undefined, t211162, uint32_t(5)); }), TX(2634)}; invoke(t211160, NM(127), SITE(140176), t211161, uint32_t(2)); }); });
for (Walk t211163(listed({Value(82.0), Value(103.0)})); t211163.next();) { Value x_95598 = t211163.now();
(void)f5032(P16_95597, TX(216), x_95598, 105.0, 8.6, TX(378), undefined);
}
(void)({ const Value t211164 = P16_95597; ({ const Value t211165[] = {TX(1999), ({ const Value t211166[] = {Value(108.0), Value(122.0), Value(120.0), Value(134.0), Value(2.0)}; call(G.bx3_4223, undefined, t211166, uint32_t(5)); })}; invoke(t211164, NM(287), SITE(140177), t211165, uint32_t(2)); }); });
return undefined;
}
// vanback 125944
Value w16084(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95656 = c[0]; 
(void)({ const Value t211372 = P15_95656; ({ const Value t211373[] = {({ const Value t211374[] = {Value((-114.0)), Value(100.0), Value(114.0), Value(107.0)}; call(G.bx3_4223, undefined, t211374, uint32_t(4)); }), TX(2685), Value(0.9)}; invoke(t211372, NM(202), SITE(140238), t211373, uint32_t(3)); }); });
(void)({ const Value t211375 = P15_95656; ({ const Value t211376[] = {({ const Value t211377[] = {Value((-114.0)), Value(95.0), Value(114.0), Value(97.0)}; call(G.bx3_4223, undefined, t211377, uint32_t(4)); }), TX(2685), Value(0.6)}; invoke(t211375, NM(202), SITE(140239), t211376, uint32_t(3)); }); });
(void)({ const Value t211378[] = {P15_95656, ({ const Value t211379[] = {Value(146.0), Value(78.0), Value(212.0), Value(74.0), Value(12.0), Value(0.0), Value(1.4)}; call(G.pan2_4225, undefined, t211379, uint32_t(7)); }), Value(146.0), Value(212.0), Value(2.4)}; call(G.one6_4266, undefined, t211378, uint32_t(5)); });
(void)({ const Value t211380[] = {P15_95656, ({ const Value t211381[] = {Value(146.0), Value(78.0), Value(212.0), Value(74.0), Value(12.0)}; call(G.pan2_4225, undefined, t211381, uint32_t(5)); }), Value(function(w16085, "", 0, {P15_95656}, 2))}; call(G.inside9_4230, undefined, t211380, uint32_t(3)); });
(void)({ const Value t211382 = P15_95656; ({ const Value t211383[] = {({ const Value t211384[] = {Value((-88.0)), Value(126.0), Value(88.0), Value(232.0), Value(14.0)}; call(G.bx3_4223, undefined, t211384, uint32_t(5)); }), Value(0.7), TX(2629), Value(0.5)}; invoke(t211382, NM(204), SITE(140240), t211383, uint32_t(4)); }); });
Value d_95657 = ({ const Value t211385[] = {Value(48.0), Value(104.0), Value(78.0), Value(112.0), Value(7.0)}; call(G.pan2_4225, undefined, t211385, uint32_t(5)); });
(void)({ const Value t211386 = P15_95656; ({ const Value t211387[] = {d_95657, TX(371), Value(0.5)}; invoke(t211386, NM(202), SITE(140241), t211387, uint32_t(3)); }); });
(void)({ const Value t211388 = P15_95656; ({ const Value t211389[] = {d_95657, Value(48.0), Value(78.0), listed({listed({Value(0.0), TX(246), Value(0.3)}), listed({Value(1.0), TX(267), Value(0.1)})})}; invoke(t211388, NM(266), SITE(140242), t211389, uint32_t(4)); }); });
(void)({ const Value t211390 = P15_95656; ({ const Value t211391[] = {d_95657, Value(0.5), TX(2629), Value(0.6)}; invoke(t211390, NM(204), SITE(140243), t211391, uint32_t(4)); }); });
(void)({ const Value t211392[] = {P15_95656, listed({listed({Value(82.0), Value(60.0)}), listed({Value(109.0), Value(60.0)}), listed({Value(110.0), Value(74.0)}), listed({Value(82.0), Value(74.0)})}), TX(9368), Value(false), Value(2.4)}; call(G.lam_7763, undefined, t211392, uint32_t(5)); });
(void)({ const Value t211393 = P15_95656; ({ const Value t211394[] = {({ const Value t211395[] = {listed({Value(64.0), Value(60.0), Value(1.0)}), listed({Value(76.0), Value(60.0), Value(1.0)}), listed({Value(70.0), Value(71.0), Value(1.0)})}; call(G.pp_4222, undefined, t211395, uint32_t(3)); }), TX(46)}; invoke(t211393, NM(127), SITE(140244), t211394, uint32_t(2)); }); });
(void)({ const Value t211396[] = {P15_95656, Value(67.0)}; call(G.plate5_7767, undefined, t211396, uint32_t(2)); });
(void)({ const Value t211397 = P15_95656; ({ const Value t211398[] = {TX(377), ({ const Value t211399[] = {Value((-14.0)), Value(236.0), Value(14.0), Value(239.0), Value(1.0)}; call(G.bx3_4223, undefined, t211399, uint32_t(5)); })}; invoke(t211397, NM(287), SITE(140245), t211398, uint32_t(2)); }); });
(void)({ const Value t211400[] = {P15_95656, Value(98.0), Value(238.0)}; call(G.tops_4302, undefined, t211400, uint32_t(3)); });
(void)({ const Value t211401 = P15_95656; ({ const Value t211402[] = {TX(9429), Value(3.0), TX(267), Value(1.0)}; invoke(t211401, NM(579), SITE(140246), t211402, uint32_t(4)); }); });
(void)({ const Value t211403 = P15_95656; ({ const Value t211404[] = {TX(9430), Value(0.7), TX(246), Value(0.5)}; invoke(t211403, NM(579), SITE(140247), t211404, uint32_t(4)); }); });
return undefined;
}
// front 126529
Value w16127(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95788 = c[0]; 
Value c2_95789 = ({ const Value t212145[] = {Value(26.0), Value(48.0), Value(48.0), Value(84.0), Value(4.0)}; call(G.bx3_4223, undefined, t212145, uint32_t(5)); });
(void)({ const Value t212146 = P15_95788; ({ const Value t212147[] = {c2_95789, TX(403)}; invoke(t212146, NM(127), SITE(140513), t212147, uint32_t(2)); }); });
(void)({ const Value t212148 = P15_95788; ({ const Value t212149[] = {c2_95789, Value(48.0), Value(84.0), listed({listed({Value(0.0), TX(246), Value(0.55)}), listed({Value(1.0), TX(246), Value(0.15)})})}; invoke(t212148, NM(1923), SITE(140514), t212149, uint32_t(4)); }); });
(void)({ const Value t212150[] = {P15_95788, listed({Value(21.0), Value(137.0)}), listed({Value(37.0), Value(118.0)}), listed({Value(40.0), Value(108.0)}), G.LEA_4325}; call(G.arm_4328, undefined, t212150, uint32_t(5)); });
(void)({ const Value t212151[] = {P15_95788, listed({Value(13.0), Value(88.0)}), listed({Value(29.0), Value(70.0)}), listed({Value(25.0), Value(40.0)}), G.LEA_4325}; call(G.leg_4327, undefined, t212151, uint32_t(5)); });
(void)({ const Value t212152[] = {P15_95788, Value(86.0), Value(143.0), Value(17.0), Value(24.0), G.LEA_4325}; call(G.trunk2_4329, undefined, t212152, uint32_t(6)); });
if (!truthy(get(get(P15_95788, NM(143), SITE(140515)), NM(757), SITE(140516)))) {
(void)({ const Value t212153 = P15_95788; ({ const Value t212154[] = {TX(9475), Value(0.8), TX(246), Value(0.7)}; invoke(t212153, NM(204), SITE(140517), t212154, uint32_t(4)); }); });
}
(void)({ const Value t212155 = P15_95788; ({ const Value t212156[] = {({ const Value t212157[] = {Value(26.0), Value(48.0), Value(11.0), Value(8.0)}; call(G.ov3_4224, undefined, t212157, uint32_t(4)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t212155, NM(127), SITE(140518), t212156, uint32_t(2)); }); });
(void)({ const Value t212158 = P15_95788; ({ const Value t212159[] = {({ const Value t212160[] = {Value(26.0), Value(48.0), Value(8.0), Value(5.6)}; call(G.ov3_4224, undefined, t212160, uint32_t(4)); }), Value(1.0), TX(246), Value(0.7)}; invoke(t212158, NM(579), SITE(140519), t212159, uint32_t(4)); }); });
(void)({ const Value t212161[] = {P15_95788, Value(33.0), Value(13.0)}; call(G.tyre_4324, undefined, t212161, uint32_t(3)); });
(void)({ const Value t212162 = P15_95788; ({ const Value t212163[] = {TX(9476), Value(4.8), TX(2655), Value(1.0)}; invoke(t212162, NM(579), SITE(140520), t212163, uint32_t(4)); }); });
(void)({ const Value t212164 = P15_95788; ({ const Value t212165[] = {TX(9477), Value(1.2), TX(246), Value(0.4)}; invoke(t212164, NM(579), SITE(140521), t212165, uint32_t(4)); }); });
(void)({ const Value t212166 = P15_95788; ({ const Value t212167[] = {({ const Value t212168[] = {Value(6.9), Value(20.0), Value(8.1), Value(46.0), Value(0.5)}; call(G.bx3_4223, undefined, t212168, uint32_t(5)); }), TX(2672)}; invoke(t212166, NM(127), SITE(140522), t212167, uint32_t(2)); }); });
(void)({ const Value t212169 = P15_95788; ({ const Value t212170[] = {({ const Value t212171[] = {Value(11.0), Value(21.0), Value(14.4), Value(29.0), Value(1.0)}; call(G.bx3_4223, undefined, t212171, uint32_t(5)); }), TX(2634)}; invoke(t212169, NM(127), SITE(140523), t212170, uint32_t(2)); }); });
(void)({ const Value t212172 = P15_95788; ({ const Value t212173[] = {TX(9478), TX(403)}; invoke(t212172, NM(202), SITE(140524), t212173, uint32_t(2)); }); });
(void)({ const Value t212174[] = {P15_95788, Value(108.0), Value(43.0), Value(124.0)}; call(G.bars3_4335, undefined, t212174, uint32_t(4)); });
Value f3_95790 = ({ const Value t212175[] = {listed({Value((-13.0)), Value(78.0), Value(5.0)}), listed({Value(13.0), Value(78.0), Value(5.0)}), listed({Value(31.0), Value(96.0), Value(8.0)}), listed({Value(25.0), Value(116.0), Value(8.0)}), listed({Value((-25.0)), Value(116.0), Value(8.0)}), listed({Value((-31.0)), Value(96.0), Value(8.0)})}; call(G.pp_4222, undefined, t212175, uint32_t(6)); });
(void)({ const Value t212176 = P15_95788; ({ const Value t212177[] = {f3_95790, TX(403)}; invoke(t212176, NM(202), SITE(140525), t212177, uint32_t(2)); }); });
(void)({ const Value t212178 = P15_95788; ({ const Value t212179[] = {f3_95790, Value(78.0), Value(116.0), listed({listed({Value(0.0), G.SH_4231, Value(0.4)}), listed({Value(0.5), G.SH_4231, Value(0.0)}), listed({Value(1.0), TX(267), Value(0.3)})})}; invoke(t212178, NM(266), SITE(140526), t212179, uint32_t(4)); }); });
(void)({ const Value t212180 = P15_95788; ({ const Value t212181[] = {f3_95790, Value(0.6), TX(2629), Value(0.7)}; invoke(t212180, NM(204), SITE(140527), t212181, uint32_t(4)); }); });
(void)({ const Value t212182 = P15_95788; ({ const Value t212183[] = {({ const Value t212184[] = {Value(112.0), Value(22.0), Value(145.0), Value(17.0), Value(8.0), Value(0.0), Value(1.0)}; call(G.pan2_4225, undefined, t212184, uint32_t(7)); }), G.SKY3_4233, Value(0.55)}; invoke(t212182, NM(202), SITE(140528), t212183, uint32_t(3)); }); });
(void)({ const Value t212185 = P15_95788; ({ const Value t212186[] = {({ const Value t212187[] = {Value(112.0), Value(22.0), Value(145.0), Value(17.0), Value(8.0), Value(0.0), Value(1.0)}; call(G.pan2_4225, undefined, t212187, uint32_t(7)); }), Value(112.0), Value(145.0), listed({listed({Value(0.0), TX(267), Value(0.0)}), listed({Value(1.0), TX(267), Value(0.25)})})}; invoke(t212185, NM(266), SITE(140529), t212186, uint32_t(4)); }); });
(void)({ const Value t212188 = P15_95788; ({ const Value t212189[] = {({ const Value t212190[] = {Value(112.0), Value(22.0), Value(145.0), Value(17.0), Value(8.0), Value(0.0), Value(1.0)}; call(G.pan2_4225, undefined, t212190, uint32_t(7)); }), Value(0.8), TX(2634), Value(0.9)}; invoke(t212188, NM(204), SITE(140530), t212189, uint32_t(4)); }); });
(void)({ const Value t212191 = P15_95788; ({ const Value t212192[] = {({ const Value t212193[] = {Value(0.0), Value(98.0), Value(14.0), Value(9.0)}; call(G.ov3_4224, undefined, t212193, uint32_t(4)); }), TX(246)}; invoke(t212191, NM(202), SITE(140531), t212192, uint32_t(2)); }); });
(void)({ const Value t212194 = P15_95788; ({ const Value t212195[] = {TX(216), ({ const Value t212196[] = {listed({Value(1.4), Value(91.0), Value(2.0)}), listed({Value(11.0), Value(94.0), Value(3.0)}), listed({Value(12.0), Value(102.0), Value(4.0)}), listed({Value(1.4), Value(104.0), Value(2.0)})}; call(G.pp_4222, undefined, t212196, uint32_t(4)); }), listed({Value(178.0), Value(190.0), Value(196.0)})}; invoke(t212194, NM(287), SITE(140532), t212195, uint32_t(3)); }); });
(void)({ const Value t212197 = P15_95788; ({ const Value t212198[] = {TX(1999), ({ const Value t212199[] = {listed({Value(19.0), Value(96.0), Value(2.0)}), listed({Value(28.0), Value(98.0), Value(3.0)}), listed({Value(26.0), Value(105.0), Value(3.0)}), listed({Value(19.0), Value(103.0), Value(2.0)})}; call(G.pp_4222, undefined, t212199, uint32_t(4)); })}; invoke(t212197, NM(287), SITE(140533), t212198, uint32_t(2)); }); });
Value g_95791 = ({ const Value t212200[] = {Value(32.0), Value(100.0), Value(47.0), Value(118.0), Value(4.0)}; call(G.bx3_4223, undefined, t212200, uint32_t(5)); });
(void)({ const Value t212201 = P15_95788; ({ const Value t212202[] = {g_95791, listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t212201, NM(127), SITE(140534), t212202, uint32_t(2)); }); });
(void)({ const Value t212203 = P15_95788; ({ const Value t212204[] = {g_95791, Value(100.0), Value(118.0), listed({listed({Value(0.0), TX(246), Value(0.3)}), listed({Value(1.0), TX(267), Value(0.2)})})}; invoke(t212203, NM(1923), SITE(140535), t212204, uint32_t(4)); }); });
(void)({ const Value t212205[] = {P15_95788, Value(154.0), listed({Value(206.0), Value(208.0), Value(206.0)}), Value(1.0)}; call(G.lid2_4330, undefined, t212205, uint32_t(4)); });
return undefined;
}
// crowd4 126711
Value w16132(const Call& c) { (void)c;     Value P15_95812 = c[0]; Value l_95813 = c[1]; Value t212403 = c[2]; if (t212403.undef()) t212403 = Value(0.9); Value s2_95814 = t212403; 
return ({ const Value t212404 = l_95813; ({ const Value t212405[] = {Value(function(w16133, "", 1, {P15_95812, s2_95814}, 2))}; invoke(t212404, NM(21), SITE(140637), t212405, uint32_t(1)); }); });
}
// function 127348
Value w16185(const Call& c) { (void)c;   const Value P15_95937 = c.fn->held_()[0];   
return f5068(P15_95937, 48.0, 60.0, 82.0);
}
// band5 127693
Value w16228(const Call& c) { (void)c;     Value P15_96024 = c[0]; Value d_96025 = c[1]; Value a2_96026 = c[2]; Value b_96027 = c[3]; Value col_96028 = c[4]; Value q2_96029 = c[5]; 
return ({ const Value t213425 = P15_96024; ({ const Value t213426[] = {d_96025, a2_96026, b_96027, listed({listed({Value(0.0), col_96028, Value(0.0)}), listed({Value(0.5), col_96028, q2_96029}), listed({Value(1.0), col_96028, Value(0.0)})})}; invoke(t213425, NM(266), SITE(140949), t213426, uint32_t(4)); }); });
}
// front 128104
Value w16240(const Call& c) { Globals& G = *now_; (void)c;     Value P15_96103 = c[0]; 
Value B13_96104 = ({ const Value t214287[] = {G.S62_4363, TX(9765)}; call(G.hull4_4356, undefined, t214287, uint32_t(2)); });
(void)({ const Value t214288 = P15_96103; ({ const Value t214289[] = {Value(73.4), Value(31.6), Value(20.5)}; invoke(t214288, NM(754), SITE(141245), t214289, uint32_t(3)); }); });
(void)({ const Value t214290 = P15_96103; ({ const Value t214291[] = {({ const Value t214292[] = {TX(9766)}; call(G.m_4355, undefined, t214292, uint32_t(1)); }), TX(246)}; invoke(t214290, NM(202), SITE(141246), t214291, uint32_t(2)); }); });
(void)({ const Value t214293 = P15_96103; ({ const Value t214294[] = {B13_96104}; invoke(t214293, NM(202), SITE(141247), t214294, uint32_t(1)); }); });
(void)({ const Value t214295[] = {P15_96103, B13_96104, Value(173.5), Value(131.2), Value(13.0), Value(50.0)}; call(G.round11_4359, undefined, t214295, uint32_t(6)); });
(void)({ const Value t214296 = P15_96103; ({ const Value t214297[] = {({ const Value t214298[] = {TX(9767)}; call(G.m_4355, undefined, t214298, uint32_t(1)); }), TX(246)}; invoke(t214296, NM(202), SITE(141248), t214297, uint32_t(2)); }); });
(void)({ const Value t214299 = P15_96103; ({ const Value t214300[] = {({ const Value t214301[] = {TX(9768)}; call(G.m_4355, undefined, t214301, uint32_t(1)); }), Value(93.0), Value(128.0), listed({listed({Value(0.0), TX(364)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t214299, NM(266), SITE(141249), t214300, uint32_t(4)); }); });
(void)({ const Value t214302 = P15_96103; ({ const Value t214303[] = {({ const Value t214304[] = {TX(9769)}; call(G.s_4354, undefined, t214304, uint32_t(1)); }), Value(0.8), TX(293), Value(0.55)}; invoke(t214302, NM(579), SITE(141250), t214303, uint32_t(4)); }); });
(void)({ const Value t214305 = P15_96103; ({ const Value t214306[] = {({ const Value t214307[] = {TX(9770)}; call(G.s_4354, undefined, t214307, uint32_t(1)); }), Value(0.6), TX(246), Value(0.9)}; invoke(t214305, NM(204), SITE(141251), t214306, uint32_t(4)); }); });
Value K2_96105 = ({ const Value t214308[] = {TX(9771)}; call(G.m_4355, undefined, t214308, uint32_t(1)); });
(void)({ const Value t214309 = P15_96103; ({ const Value t214310[] = {K2_96105, Value(57.0), Value(95.0), listed({listed({Value(0.0), TX(293), Value(0.05)}), listed({Value(0.5), TX(293), Value(0.14)}), listed({Value(1.0), TX(293), Value(0.4)})})}; invoke(t214309, NM(266), SITE(141252), t214310, uint32_t(4)); }); });
(void)({ const Value t214311 = P15_96103; ({ const Value t214312[] = {({ const Value t214313[] = {TX(9772)}; call(G.s_4354, undefined, t214313, uint32_t(1)); }), Value(0.5), TX(2629), Value(0.85)}; invoke(t214311, NM(579), SITE(141253), t214312, uint32_t(4)); }); });
(void)({ const Value t214314 = P15_96103; ({ const Value t214315[] = {TX(9773), Value(0.5), TX(2629), Value(0.85)}; invoke(t214314, NM(204), SITE(141254), t214315, uint32_t(4)); }); });
(void)({ const Value t214316 = P15_96103; ({ const Value t214317[] = {({ const Value t214318[] = {TX(9774)}; call(G.m_4355, undefined, t214318, uint32_t(1)); }), TX(246)}; invoke(t214316, NM(202), SITE(141255), t214317, uint32_t(2)); }); });
(void)({ const Value t214319 = P15_96103; ({ const Value t214320[] = {({ const Value t214321[] = {TX(9775)}; call(G.s_4354, undefined, t214321, uint32_t(1)); }), Value(0.35), TX(2629), Value(0.5)}; invoke(t214319, NM(579), SITE(141256), t214320, uint32_t(4)); }); });
(void)({ const Value t214322 = P15_96103; ({ const Value t214323[] = {({ const Value t214324[] = {TX(9776)}; call(G.m_4355, undefined, t214324, uint32_t(1)); }), Value(82.0), Value(90.0), listed({listed({Value(0.0), TX(371), Value(0.0)}), listed({Value(1.0), TX(371), Value(0.28)})})}; invoke(t214322, NM(266), SITE(141257), t214323, uint32_t(4)); }); });
(void)({ const Value t214325 = P15_96103; ({ const Value t214326[] = {({ const Value t214327[] = {TX(9777)}; call(G.s_4354, undefined, t214327, uint32_t(1)); }), Value(64.0), Value(91.0), listed({listed({Value(0.0), TX(293), Value(0.0)}), listed({Value(0.5), TX(293), Value(0.16)}), listed({Value(1.0), TX(293), Value(0.46)})})}; invoke(t214325, NM(1923), SITE(141258), t214326, uint32_t(4)); }); });
(void)({ const Value t214328 = P15_96103; ({ const Value t214329[] = {({ const Value t214330[] = {TX(9778)}; call(G.s_4354, undefined, t214330, uint32_t(1)); }), Value(57.0), Value(90.0), listed({listed({Value(0.0), TX(371), Value(0.1)}), listed({Value(1.0), TX(371), Value(0.38)})})}; invoke(t214328, NM(1923), SITE(141259), t214329, uint32_t(4)); }); });
(void)({ const Value t214331 = P15_96103; ({ const Value t214332[] = {({ const Value t214333[] = {Value(63.6), Value(66.4), Value(11.9), Value(10.3)}; call(G.ring4_4357, undefined, t214333, uint32_t(4)); }), TX(246)}; invoke(t214331, NM(127), SITE(141260), t214332, uint32_t(2)); }); });
(void)({ const Value t214334 = P15_96103; ({ const Value t214335[] = {({ const Value t214336[] = {Value(63.6), Value(66.4), Value(11.7), Value(10.1)}; call(G.ring4_4357, undefined, t214336, uint32_t(4)); }), Value(0.6), TX(2672), Value(0.5)}; invoke(t214334, NM(579), SITE(141261), t214335, uint32_t(4)); }); });
Value R5_96106 = ({ const Value t214337[] = {Value(63.6), Value(66.4), Value(10.7), Value(9.3)}; call(G.ring4_4357, undefined, t214337, uint32_t(4)); });
(void)({ const Value t214338 = P15_96103; ({ const Value t214339[] = {TX(216), R5_96106, listed({Value(138.0), Value(148.0), Value(154.0)})}; invoke(t214338, NM(287), SITE(141262), t214339, uint32_t(3)); }); });
(void)({ const Value t214340 = P15_96103; ({ const Value t214341[] = {R5_96106, Value(57.0), Value(76.0), listed({listed({Value(0.0), listed({Value(214.0), Value(222.0), Value(226.0)}), Value(0.55)}), listed({Value(0.45), listed({Value(120.0), Value(132.0), Value(140.0)}), Value(0.1)}), listed({Value(1.0), listed({Value(54.0), Value(64.0), Value(72.0)}), Value(0.6)})})}; invoke(t214340, NM(1923), SITE(141263), t214341, uint32_t(4)); }); });
(void)({ const Value t214342 = P15_96103; ({ const Value t214343[] = {({ const Value t214344[] = {Value(63.6), Value(70.0), Value(3.9), Value(3.4)}; call(G.ring4_4357, undefined, t214344, uint32_t(4)); }), listed({Value(70.0), Value(80.0), Value(87.0)})}; invoke(t214342, NM(127), SITE(141264), t214343, uint32_t(2)); }); });
(void)({ const Value t214345 = P15_96103; ({ const Value t214346[] = {({ const Value t214347[] = {Value(63.6), Value(70.0), Value(3.9), Value(3.4)}; call(G.ring4_4357, undefined, t214347, uint32_t(4)); }), Value(0.45), TX(2672), Value(0.8)}; invoke(t214345, NM(579), SITE(141265), t214346, uint32_t(4)); }); });
(void)({ const Value t214348 = P15_96103; ({ const Value t214349[] = {({ const Value t214350[] = {Value(63.6), Value(61.6), Value(5.2), Value(3.6)}; call(G.ring4_4357, undefined, t214350, uint32_t(4)); }), listed({Value(190.0), Value(200.0), Value(205.0)}), Value(0.5)}; invoke(t214348, NM(127), SITE(141266), t214349, uint32_t(3)); }); });
(void)({ const Value t214351 = P15_96103; ({ const Value t214352[] = {({ const Value t214353[] = {Value(63.6), Value(70.0), Value(1.9), Value(1.6)}; call(G.ring4_4357, undefined, t214353, uint32_t(4)); }), Value(0.3), listed({Value(120.0), Value(130.0), Value(136.0)}), Value(0.8)}; invoke(t214351, NM(579), SITE(141267), t214352, uint32_t(4)); }); });
(void)({ const Value t214354 = P15_96103; ({ const Value t214355[] = {({ const Value t214356[] = {TX(9779)}; call(G.s_4354, undefined, t214356, uint32_t(1)); }), Value(0.45), TX(2629), Value(0.8)}; invoke(t214354, NM(579), SITE(141268), t214355, uint32_t(4)); }); });
(void)({ const Value t214357[] = {P15_96103, B13_96104, Value(41.0), Value(56.0), TX(293), Value(0.34)}; call(G.band5_4360, undefined, t214357, uint32_t(6)); });
(void)({ const Value t214358 = P15_96103; ({ const Value t214359[] = {({ const Value t214360[] = {TX(9780)}; call(G.s_4354, undefined, t214360, uint32_t(1)); }), TX(246)}; invoke(t214358, NM(127), SITE(141269), t214359, uint32_t(2)); }); });
(void)({ const Value t214361 = P15_96103; ({ const Value t214362[] = {TX(1999), ({ const Value t214363[] = {TX(9781)}; call(G.s_4354, undefined, t214363, uint32_t(1)); })}; invoke(t214361, NM(287), SITE(141270), t214362, uint32_t(2)); }); });
(void)({ const Value t214364 = P15_96103; ({ const Value t214365[] = {TX(216), ({ const Value t214366[] = {TX(9782)}; call(G.s_4354, undefined, t214366, uint32_t(1)); }), listed({Value(150.0), Value(160.0), Value(166.0)})}; invoke(t214364, NM(287), SITE(141271), t214365, uint32_t(3)); }); });
(void)({ const Value t214367 = P15_96103; ({ const Value t214368[] = {TX(9783), Value(0.3), listed({Value(90.0), Value(98.0), Value(104.0)}), Value(0.7)}; invoke(t214367, NM(579), SITE(141272), t214368, uint32_t(4)); }); });
(void)({ const Value t214369 = P15_96103; ({ const Value t214370[] = {({ const Value t214371[] = {Value(61.0), Value(40.0), Value(2.6)}; call(G.ring4_4357, undefined, t214371, uint32_t(3)); }), Value(0.35), listed({Value(96.0), Value(104.0), Value(110.0)}), Value(0.8)}; invoke(t214369, NM(579), SITE(141273), t214370, uint32_t(4)); }); });
{ double x_96109 = 67.4;
for (; (x_96109 < 78.0); (void)(x_96109 = (x_96109 + 1.5))) {
(void)({ const Value t214373 = P15_96103; ({ const Value t214374[] = {glue({TX(264), Value(x_96109), TX(9784)}), Value(0.2), listed({Value(120.0), Value(66.0), Value(18.0)}), Value(0.6)}; invoke(t214373, NM(579), SITE(141274), t214374, uint32_t(4)); }); });
} }
(void)({ const Value t214375 = P15_96103; ({ const Value t214376[] = {Value(0.0), Value(41.4), Value(52.0), Value(11.0)}; invoke(t214375, NM(670), SITE(141275), t214376, uint32_t(4)); }); });
Value O2_96107 = ({ const Value t214377[] = {TX(9785)}; call(G.m_4355, undefined, t214377, uint32_t(1)); });
(void)({ const Value t214378 = P15_96103; ({ const Value t214379[] = {O2_96107, Value(18.0), Value(32.0), listed({listed({Value(0.0), TX(293), Value(0.1)}), listed({Value(1.0), TX(1913), Value(0.3)})})}; invoke(t214378, NM(266), SITE(141276), t214379, uint32_t(4)); }); });
(void)({ const Value t214380 = P15_96103; ({ const Value t214381[] = {O2_96107, Value(0.35), TX(2629), Value(0.4)}; invoke(t214380, NM(204), SITE(141277), t214381, uint32_t(4)); }); });
Value I2_96108 = ({ const Value t214382[] = {TX(9786)}; call(G.m_4355, undefined, t214382, uint32_t(1)); });
(void)({ const Value t214383 = P15_96103; ({ const Value t214384[] = {I2_96108, TX(246)}; invoke(t214383, NM(202), SITE(141278), t214384, uint32_t(2)); }); });
(void)({ const Value t214385 = P15_96103; ({ const Value t214386[] = {({ const Value t214387[] = {TX(9787)}; call(G.m_4355, undefined, t214387, uint32_t(1)); }), TX(403)}; invoke(t214385, NM(202), SITE(141279), t214386, uint32_t(2)); }); });
(void)({ const Value t214388 = P15_96103; ({ const Value t214389[] = {({ const Value t214390[] = {TX(9788)}; call(G.m_4355, undefined, t214390, uint32_t(1)); }), TX(293), Value(0.6)}; invoke(t214388, NM(202), SITE(141280), t214389, uint32_t(3)); }); });
(void)({ const Value t214391 = P15_96103; ({ const Value t214392[] = {I2_96108, Value(0.4), TX(2629), Value(0.6)}; invoke(t214391, NM(204), SITE(141281), t214392, uint32_t(4)); }); });
(void)({ const Value t214393 = P15_96103; ({ const Value t214394[] = {({ const Value t214395[] = {TX(9789)}; call(G.s_4354, undefined, t214395, uint32_t(1)); }), Value(0.35), TX(2629), Value(0.55)}; invoke(t214393, NM(579), SITE(141282), t214394, uint32_t(4)); }); });
(void)({ const Value t214396 = P15_96103; ({ const Value t214397[] = {TX(9790), Value(0.4), TX(2629), Value(0.6)}; invoke(t214396, NM(579), SITE(141283), t214397, uint32_t(4)); }); });
(void)({ const Value t214398 = P15_96103; ({ const Value t214399[] = {({ const Value t214400[] = {TX(9791)}; call(G.s_4354, undefined, t214400, uint32_t(1)); }), TX(246)}; invoke(t214398, NM(127), SITE(141284), t214399, uint32_t(2)); }); });
for (Walk t214401(listed({Value(66.4), Value(69.6), Value(72.8)})); t214401.next();) { Value x_96110 = t214401.now();
(void)({ const Value t214402 = P15_96103; ({ const Value t214403[] = {glue({TX(264), x_96110, TX(9792), add(x_96110, Value(1.6)), TX(9793)}), Value(0.4), TX(2634), Value(1.0)}; invoke(t214402, NM(579), SITE(141285), t214403, uint32_t(4)); }); });
}
return undefined;
}
// once2 129827
Value w16290(const Call& c) { (void)c;     Value n3_96542 = c[0]; Value f3_96543 = c[1]; 
return Value(function(w16291, "", 1, {n3_96542, f3_96543}, 2));
}
// function 129865
Value w16304(const Call& c) { Globals& G = *now_; (void)c;     Value s2_96587 = c[0]; 
return ({ const Value t217880[] = {({ const Value t217881[] = {s2_96587}; call(G.list2_4376, undefined, t217881, uint32_t(1)); }), Value(false)}; call(G.curve3_4377, undefined, t217880, uint32_t(2)); });
}
// draw 132651
Value w16432(const Call& c) { Globals& G = *now_; (void)c;     Value P15_97256 = c[0]; 
Value o_97257 = ({ const Value t223270[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_4432, undefined, t223270, uint32_t(3)); });
(void)({ const Value t223271 = P15_97256; ({ const Value t223272[] = {o_97257, Value(3.3), listed({Value(40.0), Value(42.0), Value(44.0)}), Value(1.0)}; invoke(t223271, NM(204), SITE(144320), t223272, uint32_t(4)); }); });
(void)({ const Value t223273 = P15_97256; ({ const Value t223274[] = {({ const Value t223275[] = {Value(0.0), Value(0.0), Value(19.4)}; call(G.ell_4432, undefined, t223275, uint32_t(3)); }), Value(0.6), listed({Value(112.0), Value(114.0), Value(116.0)}), Value(0.5)}; invoke(t223273, NM(204), SITE(144321), t223274, uint32_t(4)); }); });
(void)({ const Value t223276 = P15_97256; ({ const Value t223277[] = {({ const Value t223278[] = {Value(0.0), Value(0.0), Value(17.1)}; call(G.ell_4432, undefined, t223278, uint32_t(3)); }), Value(0.3), TX(46), Value(0.8)}; invoke(t223276, NM(204), SITE(144322), t223277, uint32_t(4)); }); });
(void)({ const Value t223279 = P15_97256; ({ const Value t223280[] = {TX(11445), listed({Value(70.0), Value(74.0), Value(77.0)})}; invoke(t223279, NM(127), SITE(144323), t223280, uint32_t(2)); }); });
(void)({ const Value t223281 = P15_97256; ({ const Value t223282[] = {TX(11446), listed({Value(62.0), Value(66.0), Value(69.0)})}; invoke(t223281, NM(202), SITE(144324), t223282, uint32_t(2)); }); });
Value H6_97258 = TX(11447);
(void)({ const Value t223283 = P15_97256; ({ const Value t223284[] = {H6_97258, TX(2634)}; invoke(t223283, NM(202), SITE(144325), t223284, uint32_t(2)); }); });
(void)({ const Value t223285 = P15_97256; ({ const Value t223286[] = {H6_97258, Value((-11.0)), Value(5.0), listed({listed({Value(0.0), TX(246), Value(0.4)}), listed({Value(0.6), TX(246), Value(0.0)}), listed({Value(1.0), listed({Value(88.0), Value(92.0), Value(95.0)}), Value(0.7)})})}; invoke(t223285, NM(266), SITE(144326), t223286, uint32_t(4)); }); });
(void)({ const Value t223287 = P15_97256; ({ const Value t223288[] = {H6_97258, Value(0.4), TX(246), Value(0.8)}; invoke(t223287, NM(204), SITE(144327), t223288, uint32_t(4)); }); });
(void)({ const Value t223289 = P15_97256; ({ const Value t223290[] = {({ const Value t223291[] = {Value(0.0), Value((-1.2)), Value(2.7)}; call(G.ell_4432, undefined, t223291, uint32_t(3)); }), TX(246)}; invoke(t223289, NM(202), SITE(144328), t223290, uint32_t(2)); }); });
(void)({ const Value t223292 = P15_97256; ({ const Value t223293[] = {({ const Value t223294[] = {Value(0.0), Value((-1.2)), Value(2.7)}; call(G.ell_4432, undefined, t223294, uint32_t(3)); }), Value(0.35), TX(2656), Value(0.7)}; invoke(t223292, NM(204), SITE(144329), t223293, uint32_t(4)); }); });
return undefined;
}
// f3 133021
Value f16444(double d_97324, Value x_97322) { 
return glue({TX(264), Value((num(add(x_97322, Value(0.2))) - d_97324)), TX(1), Value((66.6 - d_97324)), TX(245), add(add(x_97322, Value(6.2)), Value(d_97324)), TX(1), Value((66.6 - d_97324)), TX(2652), add(add(x_97322, Value(6.8)), Value(d_97324)), TX(1), Value((66.6 - d_97324)), TX(235), add(add(x_97322, Value(7.0)), Value(d_97324)), TX(1), Value((67.0 - d_97324)), TX(235), add(add(x_97322, Value(7.0)), Value(d_97324)), TX(1), Value(67.6), TX(2652), add(add(x_97322, Value(6.8)), Value(d_97324)), TX(11601), add(add(x_97322, Value(7.6)), Value(d_97324)), TX(11602), add(add(x_97322, Value(8.6)), Value(d_97324)), TX(1), Value(78.6), TX(2652), add(add(x_97322, Value(8.8)), Value(d_97324)), TX(1), Value((79.4 + d_97324)), TX(235), add(add(x_97322, Value(8.4)), Value(d_97324)), TX(1), Value((79.8 + d_97324)), TX(235), add(add(x_97322, Value(7.6)), Value(d_97324)), TX(1), Value((79.8 + d_97324)), TX(245), Value((num(add(x_97322, Value(2.6))) - d_97324)), TX(1), Value((79.8 + d_97324)), TX(2652), Value((num(add(x_97322, Value(1.8))) - d_97324)), TX(1), Value((79.8 + d_97324)), TX(235), Value((num(add(x_97322, Value(1.4))) - d_97324)), TX(1), Value((79.4 + d_97324)), TX(235), Value((num(add(x_97322, Value(1.2))) - d_97324)), TX(11603), Value((num(add(x_97322, Value(0.2))) - d_97324)), TX(11602), Value(((num(x_97322) - 0.6) - d_97324)), TX(11601), Value(((num(x_97322) - 0.6) - d_97324)), TX(11604), Value(((num(x_97322) - 0.6) - d_97324)), TX(1), Value((67.0 - d_97324)), TX(235), Value(((num(x_97322) - 0.4) - d_97324)), TX(1), Value((66.6 - d_97324)), TX(235), Value((num(add(x_97322, Value(0.2))) - d_97324)), TX(1), Value((66.6 - d_97324)), TX(266)});
}
// rear 134061
Value w16505(const Call& c) { Globals& G = *now_; (void)c;     Value P15_97650 = c[0]; 
(void)({ const Value t225670 = P15_97650; ({ const Value t225671[] = {Value(72.6), Value(31.6), Value(22.0)}; invoke(t225670, NM(754), SITE(145278), t225671, uint32_t(3)); }); });
(void)({ const Value t225672 = P15_97650; ({ const Value t225673[] = {TX(11951), TX(246)}; invoke(t225672, NM(202), SITE(145279), t225673, uint32_t(2)); }); });
(void)({ const Value t225674[] = {P15_97650, ({ const Value t225675[] = {G.S26_4481}; call(G.hull5_4462, undefined, t225675, uint32_t(1)); }), Value(85.0), Value(141.5), made(SHAPE(2278), {Value(0.34)})}; call(G.shell3_4466, undefined, t225674, uint32_t(5)); });
(void)({ const Value t225676[] = {P15_97650, ({ const Value t225677[] = {listed({listed({Value(0.0), Value(96.6)}), listed({Value(68.4), Value(95.6), Value(1.0)}), listed({Value(69.6), Value(97.6), Value(1.0)}), listed({Value(63.0), Value(118.0)}), listed({Value(58.6), Value(131.4)}), listed({Value(55.4), Value(134.4)}), listed({Value(50.0), Value(135.6)}), listed({Value(0.0), Value(136.8)})})}; call(G.hull5_4462, undefined, t225677, uint32_t(1)); }), ({ const Value t225678[] = {listed({listed({Value(0.0), Value(98.6)}), listed({Value(65.6), Value(97.6), Value(1.0)}), listed({Value(60.0), Value(117.0)}), listed({Value(55.8), Value(129.8)}), listed({Value(52.4), Value(132.6)}), listed({Value(47.0), Value(133.6)}), listed({Value(0.0), Value(134.8)})})}; call(G.hull5_4462, undefined, t225678, uint32_t(1)); }), Value(97.0), Value(135.0)}; call(G.pane8_4467, undefined, t225676, uint32_t(5)); });
(void)({ const Value t225679 = P15_97650; ({ const Value t225680[] = {({ const Value t225681[] = {listed({listed({Value(0.0), Value(77.4)}), listed({Value(75.0), Value(77.4), Value(1.0)}), listed({Value(73.8), Value(86.0)}), listed({Value(72.0), Value(93.6), Value(1.0)}), listed({Value(0.0), Value(95.4)})})}; call(G.hull5_4462, undefined, t225681, uint32_t(1)); }), Value(77.0), Value(95.0), listed({listed({Value(0.0), TX(371), Value(0.35)}), listed({Value(0.7), TX(293), Value(0.12)}), listed({Value(1.0), TX(293), Value(0.55)})})}; invoke(t225679, NM(266), SITE(145280), t225680, uint32_t(4)); }); });
(void)({ const Value t225682 = P15_97650; ({ const Value t225683[] = {TX(11952), Value(0.5), TX(2629), Value(0.75)}; invoke(t225682, NM(579), SITE(145281), t225683, uint32_t(4)); }); });
(void)({ const Value t225684 = P15_97650; ({ const Value t225685[] = {({ const Value t225686[] = {listed({listed({Value(0.0), Value(92.4)}), listed({Value(30.0), Value(92.0)}), listed({Value(70.0), Value(90.4), Value(1.0)}), listed({Value(72.4), Value(92.0)}), listed({Value(72.2), Value(97.2), Value(1.0)}), listed({Value(64.0), Value(98.6)}), listed({Value(0.0), Value(100.4)})})}; call(G.hull5_4462, undefined, t225686, uint32_t(1)); }), Value(90.0), Value(100.4), listed({listed({Value(0.0), listed({Value(14.0), Value(16.0), Value(18.0)})}), listed({Value(0.55), listed({Value(24.0), Value(27.0), Value(30.0)})}), listed({Value(0.8), listed({Value(46.0), Value(50.0), Value(53.0)})}), listed({Value(1.0), listed({Value(70.0), Value(75.0), Value(79.0)})})})}; invoke(t225684, NM(266), SITE(145282), t225685, uint32_t(4)); }); });
(void)({ const Value t225687 = P15_97650; ({ const Value t225688[] = {TX(11953), Value(0.4), TX(2629), Value(0.6)}; invoke(t225687, NM(579), SITE(145283), t225688, uint32_t(4)); }); });
(void)({ const Value t225689 = P15_97650; ({ const Value t225690[] = {({ const Value t225691[] = {Value((-4.6)), Value(72.6), Value(9.2), Value(3.6), Value(0.7)}; call(G.rr_4464, undefined, t225691, uint32_t(5)); }), TX(246)}; invoke(t225689, NM(202), SITE(145284), t225690, uint32_t(2)); }); });
(void)({ const Value t225692 = P15_97650; ({ const Value t225693[] = {({ const Value t225694[] = {Value(0.0), Value(74.4), Value(0.9)}; call(G.el_4465, undefined, t225694, uint32_t(3)); }), TX(2672)}; invoke(t225692, NM(202), SITE(145285), t225693, uint32_t(2)); }); });
(void)({ const Value t225695 = P15_97650; ({ const Value t225696[] = {TX(11954), Value(57.0), Value(77.4), listed({listed({Value(0.0), TX(371), Value(0.1)}), listed({Value(1.0), TX(1913), Value(0.5)})})}; invoke(t225695, NM(266), SITE(145286), t225696, uint32_t(4)); }); });
(void)({ const Value t225697 = P15_97650; ({ const Value t225698[] = {Value(0.0), Value(64.6), Value(52.0), Value(11.0)}; invoke(t225697, NM(670), SITE(145287), t225698, uint32_t(4)); }); });
(void)({ const Value t225699 = P15_97650; ({ const Value t225700[] = {TX(11955), TX(246)}; invoke(t225699, NM(127), SITE(145288), t225700, uint32_t(2)); }); });
(void)({ const Value t225701 = P15_97650; ({ const Value t225702[] = {TX(11956), Value(0.7), TX(378), Value(0.85)}; invoke(t225701, NM(579), SITE(145289), t225702, uint32_t(4)); }); });
(void)({ const Value t225703 = P15_97650; ({ const Value t225704[] = {TX(11957), Value(0.7), TX(378), Value(0.85)}; invoke(t225703, NM(579), SITE(145290), t225704, uint32_t(4)); }); });
(void)({ const Value t225705 = P15_97650; ({ const Value t225706[] = {TX(1999), TX(11958)}; invoke(t225705, NM(287), SITE(145291), t225706, uint32_t(2)); }); });
(void)({ const Value t225707 = P15_97650; ({ const Value t225708[] = {TX(2648), TX(11959)}; invoke(t225707, NM(287), SITE(145292), t225708, uint32_t(2)); }); });
(void)({ const Value t225709 = P15_97650; ({ const Value t225710[] = {TX(11960), listed({Value(58.0), Value(62.0), Value(65.0)})}; invoke(t225709, NM(127), SITE(145293), t225710, uint32_t(2)); }); });
(void)({ const Value t225711 = P15_97650; ({ const Value t225712[] = {TX(11961), Value(0.4), TX(378), Value(0.55)}; invoke(t225711, NM(579), SITE(145294), t225712, uint32_t(4)); }); });
(void)({ const Value t225713 = P15_97650; ({ const Value t225714[] = {TX(5163), TX(11962)}; invoke(t225713, NM(287), SITE(145295), t225714, uint32_t(2)); }); });
(void)({ const Value t225715 = P15_97650; ({ const Value t225716[] = {TX(192), TX(11963)}; invoke(t225715, NM(287), SITE(145296), t225716, uint32_t(2)); }); });
(void)({ const Value t225717 = P15_97650; ({ const Value t225718[] = {TX(11964), listed({Value(112.0), Value(18.0), Value(18.0)})}; invoke(t225717, NM(127), SITE(145297), t225718, uint32_t(2)); }); });
for (Walk t225719(listed({Value(60.3), Value(62.0), Value(63.7), Value(71.2), Value(72.8), Value(74.4)})); t225719.next();) { Value y_97651 = t225719.now();
(void)({ const Value t225720 = P15_97650; ({ const Value t225721[] = {glue({TX(11965), y_97651, TX(11966), y_97651}), Value(0.22), TX(246), Value(0.28)}; invoke(t225720, NM(579), SITE(145298), t225721, uint32_t(4)); }); });
}
(void)({ const Value t225722 = P15_97650; ({ const Value t225723[] = {TX(11967), Value(72.0), Value(76.0), listed({listed({Value(0.0), TX(267), Value(0.0)}), listed({Value(1.0), TX(267), Value(0.2)})})}; invoke(t225722, NM(1923), SITE(145299), t225723, uint32_t(4)); }); });
(void)({ const Value t225724 = P15_97650; ({ const Value t225725[] = {TX(11968), Value(0.7), TX(2629), Value(0.8)}; invoke(t225724, NM(204), SITE(145300), t225725, uint32_t(4)); }); });
(void)({ const Value t225726 = P15_97650; ({ const Value t225727[] = {({ const Value t225728[] = {listed({listed({Value(0.0), Value(46.4)}), listed({Value(82.6), Value(46.4), Value(1.0)}), listed({Value(84.8), Value(48.0)}), listed({Value(84.6), Value(52.4), Value(1.0)}), listed({Value(0.0), Value(54.0)})})}; call(G.hull5_4462, undefined, t225728, uint32_t(1)); }), Value(46.0), Value(54.0), listed({listed({Value(0.0), listed({Value(12.0), Value(14.0), Value(16.0)})}), listed({Value(0.55), listed({Value(30.0), Value(33.0), Value(36.0)})}), listed({Value(0.78), listed({Value(58.0), Value(62.0), Value(66.0)})}), listed({Value(1.0), listed({Value(150.0), Value(156.0), Value(160.0)})})})}; invoke(t225726, NM(266), SITE(145301), t225727, uint32_t(4)); }); });
(void)({ const Value t225729 = P15_97650; ({ const Value t225730[] = {({ const Value t225731[] = {listed({listed({Value(0.0), Value(41.0)}), listed({Value(82.0), Value(41.0), Value(1.0)}), listed({Value(82.6), Value(46.4), Value(1.0)}), listed({Value(0.0), Value(46.4)})})}; call(G.hull5_4462, undefined, t225731, uint32_t(1)); }), Value(40.0), Value(46.4), listed({listed({Value(0.0), TX(1913), Value(0.0)}), listed({Value(1.0), TX(1913), Value(0.75)})})}; invoke(t225729, NM(266), SITE(145302), t225730, uint32_t(4)); }); });
(void)({ const Value t225732 = P15_97650; ({ const Value t225733[] = {TX(11969), Value(0.4), TX(2629), Value(0.5)}; invoke(t225732, NM(204), SITE(145303), t225733, uint32_t(4)); }); });
(void)({ const Value t225734 = P15_97650; ({ const Value t225735[] = {TX(11970), Value(0.35), TX(2629), Value(0.3)}; invoke(t225734, NM(204), SITE(145304), t225735, uint32_t(4)); }); });
(void)({ const Value t225736 = P15_97650; ({ const Value t225737[] = {TX(11971), TX(246)}; invoke(t225736, NM(202), SITE(145305), t225737, uint32_t(2)); }); });
(void)({ const Value t225738 = P15_97650; ({ const Value t225739[] = {Value(5.9), Value(31.0), Value(3.1), Value(3.1), Value(false)}; invoke(t225738, NM(932), SITE(145306), t225739, uint32_t(5)); }); });
(void)({ const Value t225740 = P15_97650; ({ const Value t225741[] = {Value(12.9), Value(31.0), Value(3.1), Value(3.1), Value(false)}; invoke(t225740, NM(932), SITE(145307), t225741, uint32_t(5)); }); });
(void)({ const Value t225742 = P15_97650; ({ const Value t225743[] = {TX(11972), Value(54.0), Value(79.0), listed({listed({Value(0.0), TX(293), Value(0.05)}), listed({Value(1.0), TX(293), Value(0.5)})})}; invoke(t225742, NM(1923), SITE(145308), t225743, uint32_t(4)); }); });
return undefined;
}
// bonnet 134789
Value w16529(const Call& c) { (void)c;     Value P15_97780 = c[0]; 
Value m3_97781 = TX(12220); Value a2_97782 = TX(12221); Value b_97783 = TX(12222);
(void)({ const Value t226999 = P15_97780; ({ const Value t227000[] = {m3_97781, Value((-34.0)), Value((-21.0)), listed({listed({Value(0.0), TX(371)}), listed({Value(0.8), TX(403)}), listed({Value(1.0), TX(293)})})}; invoke(t226999, NM(266), SITE(145787), t227000, uint32_t(4)); }); });
{ double i_97784 = 0.0;
for (; (i_97784 < 4.0); (i_97784 = (i_97784 + 1.0))) {
(void)({ const Value t227002 = P15_97780; ({ const Value t227003[] = {glue({TX(264), Value((2.0 - (i_97784 * 2.0))), TX(1), Value(((-22.4) - (i_97784 * 1.1))), TX(245), Value((54.0 + (i_97784 * 2.0))), TX(1), Value(((-22.4) - (i_97784 * 1.1)))}), Value(0.35), TX(1913), Value(0.7)}; invoke(t227002, NM(204), SITE(145788), t227003, uint32_t(4)); }); });
} }
for (Walk t227004(listed({a2_97782, b_97783})); t227004.next();) { Value d_97785 = t227004.now();
{
(void)({ const Value t227005 = P15_97780; ({ const Value t227006[] = {d_97785, Value((-32.0)), Value((-15.0)), listed({listed({Value(0.0), TX(1913)}), listed({Value(0.6), TX(403)}), listed({Value(1.0), TX(293)})})}; invoke(t227005, NM(266), SITE(145789), t227006, uint32_t(4)); }); });
(void)({ const Value t227007 = P15_97780; ({ const Value t227008[] = {d_97785, Value(0.4), TX(2629), Value(0.5)}; invoke(t227007, NM(204), SITE(145790), t227008, uint32_t(4)); }); });
}
}
(void)({ const Value t227009 = P15_97780; ({ const Value t227010[] = {TX(12223), Value(0.9), TX(246), Value(0.95)}; invoke(t227009, NM(204), SITE(145791), t227010, uint32_t(4)); }); });
return undefined;
}
// rear 137456
Value w16626(const Call& c) { Globals& G = *now_; (void)c;     Value P15_98511 = c[0]; 
(void)({ const Value t231516 = P15_98511; ({ const Value t231517[] = {({ const Value t231518[] = {Value((-58.0)), Value(15.0), Value(116.0), Value(16.0)}; call(G.box7_4384, undefined, t231518, uint32_t(4)); }), TX(246)}; invoke(t231516, NM(202), SITE(147545), t231517, uint32_t(2)); }); });
(void)({ const Value t231519 = P15_98511; ({ const Value t231520[] = {Value(68.4), Value(31.0), Value(16.0)}; invoke(t231519, NM(754), SITE(147546), t231520, uint32_t(3)); }); });
(void)({ const Value t231521 = P15_98511; ({ const Value t231522[] = {({ const Value t231523[] = {TX(13117)}; call(G.half2_4379, undefined, t231523, uint32_t(1)); }), Value(20.0), Value(28.0), listed({listed({Value(0.0), TX(246)}), listed({Value(1.0), TX(2634)})})}; invoke(t231521, NM(266), SITE(147547), t231522, uint32_t(4)); }); });
(void)({ const Value t231524 = P15_98511; ({ const Value t231525[] = {Value((-27.0)), Value(24.4), Value(2.9), Value(2.9), Value(false)}; invoke(t231524, NM(932), SITE(147548), t231525, uint32_t(5)); }); });
(void)({ const Value t231526[] = {P15_98511, ({ const Value t231527[] = {G.E47r_4519}; call(G.half2_4379, undefined, t231527, uint32_t(1)); }), Value(165.0), Value(20.0), Value(123.0), Value(78.0)}; call(G.paint2_4386, undefined, t231526, uint32_t(6)); });
{
Value q2_98512 = ({ const Value t231528[] = {TX(13118)}; call(G.half2_4379, undefined, t231528, uint32_t(1)); });
(void)({ const Value t231529 = P15_98511; ({ const Value t231530[] = {q2_98512, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t231529, NM(202), SITE(147549), t231530, uint32_t(2)); }); });
(void)({ const Value t231531 = P15_98511; ({ const Value t231532[] = {q2_98512, Value(88.0), Value(122.0), listed({listed({Value(0.0), TX(246), Value(0.5)}), listed({Value(0.6), listed({Value(52.0), Value(56.0), Value(59.0)}), Value(0.6)}), listed({Value(1.0), listed({Value(80.0), Value(85.0), Value(89.0)}), Value(0.8)})})}; invoke(t231531, NM(266), SITE(147550), t231532, uint32_t(4)); }); });
}
(void)({ const Value t231533 = P15_98511; ({ const Value t231534[] = {({ const Value t231535[] = {TX(13119)}; call(G.half2_4379, undefined, t231535, uint32_t(1)); }), Value(116.0), Value(123.4), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(74.0), Value(79.0), Value(83.0)})})})}; invoke(t231533, NM(266), SITE(147551), t231534, uint32_t(4)); }); });
(void)({ const Value t231536 = P15_98511; ({ const Value t231537[] = {({ const Value t231538[] = {TX(13120)}; call(G.half2_4379, undefined, t231538, uint32_t(1)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t231536, NM(202), SITE(147552), t231537, uint32_t(2)); }); });
(void)({ const Value t231539 = P15_98511; ({ const Value t231540[] = {({ const Value t231541[] = {TX(13121)}; call(G.half2_4379, undefined, t231541, uint32_t(1)); }), Value(90.0), Value(115.0), listed({listed({Value(0.0), listed({Value(24.0), Value(30.0), Value(35.0)})}), listed({Value(0.5), TX(364)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t231539, NM(266), SITE(147553), t231540, uint32_t(4)); }); });
(void)({ const Value t231542 = P15_98511; ({ const Value t231543[] = {({ const Value t231544[] = {TX(13122)}; call(G.shut_4381, undefined, t231544, uint32_t(1)); }), Value(82.0), Value(116.0), listed({listed({Value(0.0), listed({Value(16.0), Value(18.0), Value(19.0)})}), listed({Value(1.0), listed({Value(46.0), Value(50.0), Value(53.0)})})})}; invoke(t231542, NM(1923), SITE(147554), t231543, uint32_t(4)); }); });
(void)({ const Value t231545 = P15_98511; ({ const Value t231546[] = {({ const Value t231547[] = {TX(13123)}; call(G.run4_4382, undefined, t231547, uint32_t(1)); }), Value(0.7), TX(378), Value(0.85)}; invoke(t231545, NM(579), SITE(147555), t231546, uint32_t(4)); }); });
(void)({ const Value t231548 = P15_98511; ({ const Value t231549[] = {({ const Value t231550[] = {TX(13124)}; call(G.half2_4379, undefined, t231550, uint32_t(1)); }), Value(87.0), Value(91.8), listed({listed({Value(0.0), listed({Value(12.0), Value(13.0), Value(14.0)})}), listed({Value(1.0), listed({Value(44.0), Value(48.0), Value(51.0)})})})}; invoke(t231548, NM(266), SITE(147556), t231549, uint32_t(4)); }); });
for (Walk t231551(listed({Value(89.2), Value(90.6)})); t231551.next();) { Value y_98513 = t231551.now();
(void)({ const Value t231552 = P15_98511; ({ const Value t231553[] = {({ const Value t231554[] = {glue({TX(9822), add(y_98513, Value(0.3)), TX(13125), y_98513, TX(13126), Value((num(y_98513) - 0.3))})}; call(G.arch2_4380, undefined, t231554, uint32_t(1)); }), Value(0.35), listed({Value(80.0), Value(85.0), Value(89.0)}), Value(0.5)}; invoke(t231552, NM(204), SITE(147557), t231553, uint32_t(4)); }); });
}
(void)({ const Value t231555 = P15_98511; ({ const Value t231556[] = {({ const Value t231557[] = {TX(13127)}; call(G.half2_4379, undefined, t231557, uint32_t(1)); }), Value(69.0), Value(88.4), listed({listed({Value(0.0), TX(371), Value(0.1)}), listed({Value(0.5), TX(293), Value(0.1)}), listed({Value(1.0), TX(293), Value(0.3)})})}; invoke(t231555, NM(266), SITE(147558), t231556, uint32_t(4)); }); });
(void)({ const Value t231558 = P15_98511; ({ const Value t231559[] = {({ const Value t231560[] = {TX(13128)}; call(G.run4_4382, undefined, t231560, uint32_t(1)); }), Value(0.45), TX(2629), Value(0.6)}; invoke(t231558, NM(204), SITE(147559), t231559, uint32_t(4)); }); });
(void)({ const Value t231561 = P15_98511; ({ const Value t231562[] = {({ const Value t231563[] = {Value(39.0), Value(57.6), Value(37.6), Value(11.0), Value(1.0)}; call(G.box7_4384, undefined, t231563, uint32_t(5)); }), TX(246), Value(0.9)}; invoke(t231561, NM(127), SITE(147560), t231562, uint32_t(3)); }); });
(void)({ const Value t231564 = P15_98511; ({ const Value t231565[] = {TX(1999), ({ const Value t231566[] = {TX(13129)}; call(G.shut_4381, undefined, t231566, uint32_t(1)); }), listed({Value(186.0), Value(88.0), Value(32.0)})}; invoke(t231564, NM(287), SITE(147561), t231565, uint32_t(3)); }); });
(void)({ const Value t231567 = P15_98511; ({ const Value t231568[] = {TX(47), ({ const Value t231569[] = {TX(13130)}; call(G.shut_4381, undefined, t231569, uint32_t(1)); }), listed({Value(150.0), Value(22.0), Value(22.0)})}; invoke(t231567, NM(287), SITE(147562), t231568, uint32_t(3)); }); });
(void)({ const Value t231570 = P15_98511; ({ const Value t231571[] = {TX(2648), ({ const Value t231572[] = {TX(13131)}; call(G.shut_4381, undefined, t231572, uint32_t(1)); }), listed({Value(186.0), Value(190.0), Value(188.0)})}; invoke(t231570, NM(287), SITE(147563), t231571, uint32_t(3)); }); });
(void)({ const Value t231573[] = {P15_98511, ({ const Value t231574[] = {Value(40.0), Value(58.6), Value(35.4), Value(9.0)}; call(G.box7_4384, undefined, t231574, uint32_t(4)); }), Value(58.0), Value(68.0)}; call(G.lens2_4518, undefined, t231573, uint32_t(4)); });
for (Walk t231575(listed({Value(61.6), Value(64.6)})); t231575.next();) { Value y_98514 = t231575.now();
(void)({ const Value t231576 = P15_98511; ({ const Value t231577[] = {glue({TX(9801), y_98514, TX(13132)}), Value(0.25), TX(246), Value(0.35)}; invoke(t231576, NM(579), SITE(147564), t231577, uint32_t(4)); }); });
}
(void)({ const Value t231578 = P15_98511; ({ const Value t231579[] = {({ const Value t231580[] = {Value(0.0), Value(63.4), Value(1.8)}; call(G.ov4_4383, undefined, t231580, uint32_t(3)); }), TX(378), Value(0.9)}; invoke(t231578, NM(202), SITE(147565), t231579, uint32_t(3)); }); });
(void)({ const Value t231581 = P15_98511; ({ const Value t231582[] = {({ const Value t231583[] = {Value(0.0), Value(63.4), Value(0.8)}; call(G.ov4_4383, undefined, t231583, uint32_t(3)); }), TX(246)}; invoke(t231581, NM(202), SITE(147566), t231582, uint32_t(2)); }); });
(void)({ const Value t231584 = P15_98511; ({ const Value t231585[] = {({ const Value t231586[] = {TX(13133)}; call(G.half2_4379, undefined, t231586, uint32_t(1)); }), Value(33.0), Value(51.0), listed({listed({Value(0.0), listed({Value(74.0), Value(80.0), Value(84.0)})}), listed({Value(0.32), listed({Value(122.0), Value(129.0), Value(133.0)})}), listed({Value(0.5), listed({Value(84.0), Value(90.0), Value(94.0)})}), listed({Value(0.62), TX(378)}), listed({Value(1.0), listed({Value(226.0), Value(231.0), Value(234.0)})})})}; invoke(t231584, NM(266), SITE(147567), t231585, uint32_t(4)); }); });
(void)({ const Value t231587 = P15_98511; ({ const Value t231588[] = {({ const Value t231589[] = {TX(13134)}; call(G.half2_4379, undefined, t231589, uint32_t(1)); }), Value(50.0), Value(57.0), listed({listed({Value(0.0), listed({Value(18.0), Value(20.0), Value(21.0)})}), listed({Value(0.6), listed({Value(40.0), Value(43.0), Value(46.0)})}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)})})})}; invoke(t231587, NM(266), SITE(147568), t231588, uint32_t(4)); }); });
(void)({ const Value t231590 = P15_98511; ({ const Value t231591[] = {({ const Value t231592[] = {TX(13133)}; call(G.half2_4379, undefined, t231592, uint32_t(1)); }), Value(0.35), TX(2629), Value(0.5)}; invoke(t231590, NM(204), SITE(147569), t231591, uint32_t(4)); }); });
(void)({ const Value t231593 = P15_98511; ({ const Value t231594[] = {({ const Value t231595[] = {TX(13135)}; call(G.half2_4379, undefined, t231595, uint32_t(1)); }), TX(246), Value(0.85)}; invoke(t231593, NM(202), SITE(147570), t231594, uint32_t(3)); }); });
(void)({ const Value t231596 = P15_98511; ({ const Value t231597[] = {({ const Value t231598[] = {TX(13136)}; call(G.half2_4379, undefined, t231598, uint32_t(1)); }), Value(21.0), Value(33.4), listed({listed({Value(0.0), TX(246)}), listed({Value(1.0), listed({Value(40.0), Value(43.0), Value(46.0)})})})}; invoke(t231596, NM(266), SITE(147571), t231597, uint32_t(4)); }); });
(void)({ const Value t231599 = P15_98511; ({ const Value t231600[] = {Value(0.0), Value(43.0), Value(52.0), Value(11.6)}; invoke(t231599, NM(670), SITE(147572), t231600, uint32_t(4)); }); });
(void)({ const Value t231601 = P15_98511; ({ const Value t231602[] = {({ const Value t231603[] = {Value(52.0), Value(42.6), Value(1.4)}; call(G.ov4_4383, undefined, t231603, uint32_t(3)); }), TX(246), Value(0.85)}; invoke(t231601, NM(127), SITE(147573), t231602, uint32_t(3)); }); });
(void)({ const Value t231604 = P15_98511; ({ const Value t231605[] = {({ const Value t231606[] = {TX(13137)}; call(G.arch2_4380, undefined, t231606, uint32_t(1)); }), Value(0.45), TX(246), Value(0.7)}; invoke(t231604, NM(204), SITE(147574), t231605, uint32_t(4)); }); });
(void)({ const Value t231607 = P15_98511; ({ const Value t231608[] = {({ const Value t231609[] = {TX(13138)}; call(G.run4_4382, undefined, t231609, uint32_t(1)); }), Value(0.55), TX(2629), Value(0.7)}; invoke(t231607, NM(579), SITE(147575), t231608, uint32_t(4)); }); });
return undefined;
}
// rear 137960
Value w16648(const Call& c) { Globals& G = *now_; (void)c;     Value P15_98592 = c[0]; 
(void)({ const Value t232550 = P15_98592; ({ const Value t232551[] = {({ const Value t232552[] = {Value((-66.0)), Value(17.0), Value(132.0), Value(24.0)}; call(G.box7_4384, undefined, t232552, uint32_t(4)); }), TX(246)}; invoke(t232550, NM(202), SITE(147898), t232551, uint32_t(2)); }); });
(void)({ const Value t232553 = P15_98592; ({ const Value t232554[] = {Value(80.0), Value(33.3), Value(33.0)}; invoke(t232553, NM(754), SITE(147899), t232554, uint32_t(3)); }); });
(void)({ const Value t232555[] = {P15_98592, ({ const Value t232556[] = {G.E51r_4531}; call(G.half2_4379, undefined, t232556, uint32_t(1)); }), Value(197.0), Value(24.0), Value(112.4), Value(84.0)}; call(G.paint2_4386, undefined, t232555, uint32_t(6)); });
Value T6_98593 = ({ const Value t232557[] = {TX(13320)}; call(G.half2_4379, undefined, t232557, uint32_t(1)); });
(void)({ const Value t232558 = P15_98592; ({ const Value t232559[] = {T6_98593, listed({Value(38.0), Value(44.0), Value(48.0)})}; invoke(t232558, NM(202), SITE(147900), t232559, uint32_t(2)); }); });
(void)({ const Value t232560 = P15_98592; ({ const Value t232561[] = {T6_98593, Value(86.0), Value(111.0), listed({listed({Value(0.0), listed({Value(96.0), Value(106.0), Value(113.0)})}), listed({Value(0.35), listed({Value(126.0), Value(138.0), Value(146.0)})}), listed({Value(0.7), listed({Value(150.0), Value(162.0), Value(169.0)})}), listed({Value(1.0), listed({Value(188.0), Value(198.0), Value(203.0)})})})}; invoke(t232560, NM(266), SITE(147901), t232561, uint32_t(4)); }); });
(void)({ const Value t232562 = P15_98592; ({ const Value t232563[] = {({ const Value t232564[] = {TX(13321)}; call(G.half2_4379, undefined, t232564, uint32_t(1)); }), listed({Value(52.0), Value(58.0), Value(62.0)}), Value(0.35)}; invoke(t232562, NM(202), SITE(147902), t232563, uint32_t(3)); }); });
(void)({ const Value t232565 = P15_98592; ({ const Value t232566[] = {T6_98593, Value(0.7), TX(246), Value(0.75)}; invoke(t232565, NM(204), SITE(147903), t232566, uint32_t(4)); }); });
for (Walk t232567(listed({listed({Value(90.6), Value(42.0), Value(5.6)}), listed({Value(94.6), Value(41.0), Value(5.4)}), listed({Value(98.4), Value(39.6), Value(5.2)}), listed({Value(102.0), Value(37.6), Value(5.0)}), listed({Value(105.4), Value(34.6), Value(5.0)})})); t232567.next();) { const Value t232568 = listOf(t232567.now()); Value y_98595 = element(t232568, 0.0); Value a2_98596 = element(t232568, 1.0); Value b_98597 = element(t232568, 2.0);
{
Value d_98598 = ({ const Value t232569[] = {glue({b_98597, TX(1), Value((num(y_98595) - 1.1)), TX(9602), a2_98596, TX(1), Value((num(y_98595) - 1.1)), TX(9602), Value((num(a2_98596) - 1.4)), TX(1), add(y_98595, Value(1.0)), TX(9602), b_98597, TX(1), add(y_98595, Value(1.0)), TX(347)})}; call(G.shut_4381, undefined, t232569, uint32_t(1)); });
(void)({ const Value t232570 = P15_98592; ({ const Value t232571[] = {d_98598, listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t232570, NM(127), SITE(147904), t232571, uint32_t(2)); }); });
(void)({ const Value t232572 = P15_98592; ({ const Value t232573[] = {d_98598, Value(0.3), TX(267), Value(0.4)}; invoke(t232572, NM(579), SITE(147905), t232573, uint32_t(4)); }); });
}
}
(void)({ const Value t232574 = P15_98592; ({ const Value t232575[] = {({ const Value t232576[] = {TX(13322)}; call(G.half2_4379, undefined, t232576, uint32_t(1)); }), Value(84.0), Value(88.6), listed({listed({Value(0.0), TX(371), Value(0.3)}), listed({Value(0.4), TX(293), Value(0.1)}), listed({Value(1.0), TX(293), Value(0.45)})})}; invoke(t232574, NM(266), SITE(147906), t232575, uint32_t(4)); }); });
for (Walk t232577(listed({Value(85.2), Value(86.1)})); t232577.next();) { Value y_98599 = t232577.now();
(void)({ const Value t232578 = P15_98592; ({ const Value t232579[] = {glue({TX(13240), y_98599, TX(13323)}), Value(0.45), TX(246), Value(0.75)}; invoke(t232578, NM(579), SITE(147907), t232579, uint32_t(4)); }); });
}
Value M7_98594 = ({ const Value t232580[] = {TX(13324)}; call(G.half2_4379, undefined, t232580, uint32_t(1)); });
(void)({ const Value t232581 = P15_98592; ({ const Value t232582[] = {M7_98594, listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t232581, NM(202), SITE(147908), t232582, uint32_t(2)); }); });
(void)({ const Value t232583 = P15_98592; ({ const Value t232584[] = {({ const Value t232585[] = {Value((-46.0)), Value(70.0), Value(20.0), Value(7.4), Value(1.0)}; call(G.box7_4384, undefined, t232585, uint32_t(5)); }), listed({Value(92.0), Value(96.0), Value(98.0)}), Value(0.35)}; invoke(t232583, NM(202), SITE(147909), t232584, uint32_t(3)); }); });
(void)({ const Value t232586 = P15_98592; ({ const Value t232587[] = {({ const Value t232588[] = {Value(20.0), Value(70.0), Value(26.0), Value(7.4), Value(1.0)}; call(G.box7_4384, undefined, t232588, uint32_t(5)); }), listed({Value(92.0), Value(96.0), Value(98.0)}), Value(0.35)}; invoke(t232586, NM(202), SITE(147910), t232587, uint32_t(3)); }); });
(void)({ const Value t232589 = P15_98592; ({ const Value t232590[] = {({ const Value t232591[] = {Value((-34.0)), Value(54.0), Value(68.0), Value(5.0), Value(1.0)}; call(G.box7_4384, undefined, t232591, uint32_t(5)); }), listed({Value(66.0), Value(70.0), Value(72.0)}), Value(0.4)}; invoke(t232589, NM(202), SITE(147911), t232590, uint32_t(3)); }); });
{ double y_98600 = 54.0; double q2_98601 = 0.0;
for (; (y_98600 < 78.0); (void)(y_98600 = (y_98600 + 1.5)), (q2_98601 = (q2_98601 + 1.0))) {
{ double x_98602 = (1.0 + (Jmod(q2_98601, 2.0) * 1.1));
for (; (x_98602 < 86.0); (void)(x_98602 = (x_98602 + 2.2))) {
(void)({ const Value t232594 = P15_98592; ({ const Value t232595[] = {({ const Value t232596[] = {Value(x_98602), Value(y_98600), Value(0.55), Value(0.4)}; call(G.ov4_4383, undefined, t232596, uint32_t(4)); }), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(0.55)}; invoke(t232594, NM(127), SITE(147912), t232595, uint32_t(3)); }); });
} }
} }
(void)({ const Value t232597 = P15_98592; ({ const Value t232598[] = {M7_98594, Value(0.7), TX(2629), Value(0.8)}; invoke(t232597, NM(204), SITE(147913), t232598, uint32_t(4)); }); });
for (Walk t232599(listed({Value(58.8), Value(77.2)})); t232599.next();) { Value x_98603 = t232599.now();
{
(void)({ const Value t232600 = P15_98592; ({ const Value t232601[] = {({ const Value t232602[] = {x_98603, Value(65.6), Value(9.3)}; call(G.ov4_4383, undefined, t232602, uint32_t(3)); }), listed({Value(10.0), Value(11.0), Value(12.0)})}; invoke(t232600, NM(127), SITE(147914), t232601, uint32_t(2)); }); });
(void)({ const Value t232603 = P15_98592; ({ const Value t232604[] = {({ const Value t232605[] = {x_98603, Value(65.6), Value(9.0)}; call(G.ov4_4383, undefined, t232605, uint32_t(3)); }), Value(0.5), listed({Value(84.0), Value(88.0), Value(91.0)}), Value(0.6)}; invoke(t232603, NM(579), SITE(147915), t232604, uint32_t(4)); }); });
}
}
(void)({ const Value t232606 = P15_98592; ({ const Value t232607[] = {TX(1999), ({ const Value t232608[] = {Value(77.2), Value(65.6), Value(7.7)}; call(G.ov4_4383, undefined, t232608, uint32_t(3)); }), listed({Value(206.0), Value(104.0), Value(24.0)})}; invoke(t232606, NM(287), SITE(147916), t232607, uint32_t(3)); }); });
(void)({ const Value t232609 = P15_98592; ({ const Value t232610[] = {({ const Value t232611[] = {Value(77.2), Value(65.6), Value(5.6)}; call(G.ov4_4383, undefined, t232611, uint32_t(3)); }), Value(0.3), TX(246), Value(0.25)}; invoke(t232609, NM(579), SITE(147917), t232610, uint32_t(4)); }); });
(void)({ const Value t232612 = P15_98592; ({ const Value t232613[] = {TX(2648), ({ const Value t232614[] = {Value(77.2), Value(65.6), Value(3.4)}; call(G.ov4_4383, undefined, t232614, uint32_t(3)); }), listed({Value(206.0), Value(210.0), Value(208.0)})}; invoke(t232612, NM(287), SITE(147918), t232613, uint32_t(3)); }); });
(void)({ const Value t232615 = P15_98592; ({ const Value t232616[] = {TX(47), ({ const Value t232617[] = {Value(58.8), Value(65.6), Value(7.7)}; call(G.ov4_4383, undefined, t232617, uint32_t(3)); }), listed({Value(168.0), Value(24.0), Value(22.0)})}; invoke(t232615, NM(287), SITE(147919), t232616, uint32_t(3)); }); });
(void)({ const Value t232618 = P15_98592; ({ const Value t232619[] = {({ const Value t232620[] = {Value(58.8), Value(65.6), Value(5.6)}; call(G.ov4_4383, undefined, t232620, uint32_t(3)); }), Value(0.3), TX(246), Value(0.25)}; invoke(t232618, NM(579), SITE(147920), t232619, uint32_t(4)); }); });
(void)({ const Value t232621 = P15_98592; ({ const Value t232622[] = {({ const Value t232623[] = {Value(58.8), Value(65.6), Value(3.2)}; call(G.ov4_4383, undefined, t232623, uint32_t(3)); }), listed({Value(120.0), Value(14.0), Value(16.0)}), Value(0.7)}; invoke(t232621, NM(127), SITE(147921), t232622, uint32_t(3)); }); });
for (Walk t232624(listed({Value(58.8), Value(77.2)})); t232624.next();) { Value x_98604 = t232624.now();
(void)({ const Value t232625 = P15_98592; ({ const Value t232626[] = {({ const Value t232627[] = {x_98604, Value(65.6), Value(7.7)}; call(G.ov4_4383, undefined, t232627, uint32_t(3)); }), Value(58.0), Value(73.4), listed({listed({Value(0.0), TX(246), Value(0.3)}), listed({Value(0.5), TX(246), Value(0.0)}), listed({Value(0.8), TX(267), Value(0.2)}), listed({Value(1.0), TX(267), Value(0.1)})})}; invoke(t232625, NM(1923), SITE(147922), t232626, uint32_t(4)); }); });
}
(void)({ const Value t232628 = P15_98592; ({ const Value t232629[] = {Value(0.0), Value(65.4), Value(52.0), Value(11.0)}; invoke(t232628, NM(670), SITE(147923), t232629, uint32_t(4)); }); });
(void)({ const Value t232630 = P15_98592; ({ const Value t232631[] = {({ const Value t232632[] = {TX(13325)}; call(G.half2_4379, undefined, t232632, uint32_t(1)); }), Value(48.0), Value(52.4), listed({listed({Value(0.0), TX(371), Value(0.2)}), listed({Value(1.0), TX(293), Value(0.3)})})}; invoke(t232630, NM(266), SITE(147924), t232631, uint32_t(4)); }); });
(void)({ const Value t232633 = P15_98592; ({ const Value t232634[] = {({ const Value t232635[] = {TX(13326)}; call(G.half2_4379, undefined, t232635, uint32_t(1)); }), TX(246)}; invoke(t232633, NM(202), SITE(147925), t232634, uint32_t(2)); }); });
(void)({ const Value t232636 = P15_98592; ({ const Value t232637[] = {({ const Value t232638[] = {Value(91.4), Value(47.0), Value(2.6), Value(12.0), Value(0.5)}; call(G.box7_4384, undefined, t232638, uint32_t(5)); }), TX(246), Value(0.95)}; invoke(t232636, NM(127), SITE(147926), t232637, uint32_t(3)); }); });
(void)({ const Value t232639 = P15_98592; ({ const Value t232640[] = {({ const Value t232641[] = {Value(92.7), Value(53.6), Value(0.8)}; call(G.ov4_4383, undefined, t232641, uint32_t(3)); }), listed({Value(150.0), Value(154.0), Value(156.0)})}; invoke(t232639, NM(127), SITE(147927), t232640, uint32_t(2)); }); });
(void)({ const Value t232642 = P15_98592; ({ const Value t232643[] = {({ const Value t232644[] = {TX(13327)}; call(G.half2_4379, undefined, t232644, uint32_t(1)); }), Value(36.0), Value(45.8), listed({listed({Value(0.0), TX(293), Value(0.0)}), listed({Value(1.0), TX(293), Value(0.3)})})}; invoke(t232642, NM(266), SITE(147928), t232643, uint32_t(4)); }); });
(void)({ const Value t232645 = P15_98592; ({ const Value t232646[] = {({ const Value t232647[] = {Value(67.0), Value(31.2), Value(16.0), Value(7.4), Value(0.5)}; call(G.box7_4384, undefined, t232647, uint32_t(5)); }), TX(246)}; invoke(t232645, NM(127), SITE(147929), t232646, uint32_t(2)); }); });
(void)({ const Value t232648 = P15_98592; ({ const Value t232649[] = {({ const Value t232650[] = {Value(68.0), Value(32.2), Value(14.0), Value(5.4), Value(0.4)}; call(G.box7_4384, undefined, t232650, uint32_t(5)); }), listed({Value(150.0), Value(22.0), Value(24.0)})}; invoke(t232648, NM(127), SITE(147930), t232649, uint32_t(2)); }); });
(void)({ const Value t232651 = P15_98592; ({ const Value t232652[] = {({ const Value t232653[] = {Value(68.0), Value(32.2), Value(14.0), Value(5.4), Value(0.4)}; call(G.box7_4384, undefined, t232653, uint32_t(5)); }), Value(32.0), Value(37.6), listed({listed({Value(0.0), TX(246), Value(0.3)}), listed({Value(1.0), TX(267), Value(0.25)})})}; invoke(t232651, NM(1923), SITE(147931), t232652, uint32_t(4)); }); });
(void)({ const Value t232654 = P15_98592; ({ const Value t232655[] = {({ const Value t232656[] = {TX(13328)}; call(G.half2_4379, undefined, t232656, uint32_t(1)); }), TX(246)}; invoke(t232654, NM(202), SITE(147932), t232655, uint32_t(2)); }); });
(void)({ const Value t232657 = P15_98592; ({ const Value t232658[] = {({ const Value t232659[] = {TX(13329)}; call(G.shut_4381, undefined, t232659, uint32_t(1)); }), Value(24.0), Value(32.4), listed({listed({Value(0.0), TX(1913), Value(0.4)}), listed({Value(1.0), TX(1913), Value(0.8)})})}; invoke(t232657, NM(1923), SITE(147933), t232658, uint32_t(4)); }); });
(void)({ const Value t232660 = P15_98592; ({ const Value t232661[] = {({ const Value t232662[] = {Value((-16.0)), Value(25.4), Value(32.0), Value(11.4), Value(5.4)}; call(G.box7_4384, undefined, t232662, uint32_t(5)); }), listed({Value(15.0), Value(16.0), Value(17.0)})}; invoke(t232660, NM(202), SITE(147934), t232661, uint32_t(2)); }); });
(void)({ const Value t232663 = P15_98592; ({ const Value t232664[] = {({ const Value t232665[] = {Value((-16.0)), Value(25.4), Value(32.0), Value(11.4), Value(5.4)}; call(G.box7_4384, undefined, t232665, uint32_t(5)); }), Value(0.5), TX(2629), Value(0.8)}; invoke(t232663, NM(204), SITE(147935), t232664, uint32_t(4)); }); });
(void)({ const Value t232666 = P15_98592; ({ const Value t232667[] = {Value(9.4), Value(31.1), Value(5.4), Value(3.3)}; invoke(t232666, NM(932), SITE(147936), t232667, uint32_t(4)); }); });
(void)({ const Value t232668 = P15_98592; ({ const Value t232669[] = {Value(0.0), Value(31.1), Value(3.1), Value(3.1), Value(false)}; invoke(t232668, NM(932), SITE(147937), t232669, uint32_t(5)); }); });
return undefined;
}
// hex7 139671
Value w16770(const Call& c) { (void)c;     Value s2_99332 = c[0]; 
return ({ const Value t235714 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t235715[] = {Value(function(w16771, "", 1, {s2_99332}, 2))}; invoke(t235714, NM(16), SITE(148846), t235715, uint32_t(1)); }); });
}
// constructor 139689
Value w16781(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_99353 = c[0]; 
(void)({ const Value t235751 = t_99353; set(self, NM(153), t235751, SITE(148861)); t235751; });
(void)({ const Value t235752 = Value(object()); set(self, NM(3491), t235752, SITE(148862)); t235752; });
(void)({ const Value t235753 = Value(array()); set(self, NM(75), t235753, SITE(148863)); t235753; });
Value c2_99354 = get(t_99353, NM(160), SITE(148864)); double w_99355 = std::floor((num(get(t_99353, NM(804), SITE(148865))) / 34.0)); double h4_99356 = std::floor((num(get(t_99353, NM(804), SITE(148866))) * 0.017)); double y_99357 = ((num(get(t_99353, NM(804), SITE(148867))) - h4_99356) - 1.0);
(void)({ const Value t235754 = c2_99354; invoke(t235754, NM(35), SITE(148868), nullptr, uint32_t(0)); });
(void)({ const Value t235755 = c2_99354; ({ const Value t235756[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t235755, NM(577), SITE(148869), t235756, uint32_t(6)); }); });
(void)({ const Value t235759 = ({ const Value t235757 = global(NM(51), SITE(148870)); ({ const Value t235758[] = {G.TONES_4576}; invoke(t235757, NM(479), SITE(148871), t235758, uint32_t(1)); }); }); ({ const Value t235760[] = {Value(function(w16782, "", 2, {t_99353, Value(w_99355), c2_99354, Value(y_99357), Value(h4_99356), self}, 2))}; invoke(t235759, NM(21), SITE(148872), t235760, uint32_t(1)); }); });
(void)({ const Value t235761 = c2_99354; invoke(t235761, NM(40), SITE(148873), nullptr, uint32_t(0)); });
return self;
}
// ring7 139843
Value f16826(double a0_99556, double a1_99557, double b0_99558, double b1_99559, double u_99560, Value d_99549, double C7_99550, double y_99534) { 
return listed({f16825(a0_99556, b0_99558, u_99560, d_99549, C7_99550, y_99534), f16825(a1_99557, b0_99558, u_99560, d_99549, C7_99550, y_99534), f16825(a1_99557, b1_99559, u_99560, d_99549, C7_99550, y_99534), f16825(a0_99556, b1_99559, u_99560, d_99549, C7_99550, y_99534)});
}
// function 140728
Value w16926(const Call& c) { (void)c;   const Value k_99887 = c.fn->held_()[0];  Value v_99888 = c[0]; 
return Value(Jmin(255.0, (num(v_99888) * num(k_99887))));
}
// face7 140781
Value f16938(Value y_99986, Value z_99987, Value w0_99988, Value w1_99989, Value c2_99990, Value q2_99991, double o_99992, Value L5_99949, double g_99971, double back6_99959, Value C7_99954, Value U2_99952, Value V5_99953) { if (missing(o_99992)) o_99992 = 0.0; 
return ({ const Value t237175 = L5_99949; ({ const Value t237176[] = {f16936((g_99971 + (back6_99959 * o_99992)), y_99986, Value((-num(w0_99988))), C7_99954, U2_99952, V5_99953), f16936((g_99971 + (back6_99959 * o_99992)), y_99986, w0_99988, C7_99954, U2_99952, V5_99953), f16936((g_99971 + (back6_99959 * o_99992)), z_99987, w1_99989, C7_99954, U2_99952, V5_99953), f16936((g_99971 + (back6_99959 * o_99992)), z_99987, Value((-num(w1_99989))), C7_99954, U2_99952, V5_99953), c2_99990, q2_99991}; invoke(t237175, NM(1437), SITE(150121), t237176, uint32_t(6)); }); });
}
// gl2 143138
Value w17093(const Call& c) { (void)c;     Value A3_101006 = c[0]; 
return ((less(({ Value t239788; t239788 = ({ const Value t239789 = get(get(A3_101006, NM(339), SITE(152335)), NM(3517), SITE(152336)); if (t239789.none()) goto L239787; get(t239789, NM(3514), SITE(152337)); }); L239787: t239788; }), Value(0.02), 1) && ({ Value t239790 = get(get(get(A3_101006, NM(339), SITE(152338)), NM(3517), SITE(152339)), NM(3513), SITE(152340)); !equal(t239790, get(get(get(A3_101006, NM(339), SITE(152341)), NM(3517), SITE(152342)), NM(225), SITE(152343))); })) ? get(get(get(A3_101006, NM(339), SITE(152332)), NM(3517), SITE(152333)), NM(3513), SITE(152334)) : null);
}
// under_ 143979
Value w17185(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_101528 = c[0]; Value K2_101529 = c[1]; Value x_101530 = c[2]; Value z_101531 = c[3]; 
Value d_101532 = ({ const Value t241479 = self; Value t241478 = get(t241479, NM(2386), SITE(153875)); if (!truthy(t241478)) { t241478 = ({ Arr* t241480 = array(2); spread(t241480, G.LAMPS_326); t241480->push(Value(0.0)); Value{t241480}; }); set(t241479, NM(2386), t241478, SITE(153876)); } t241478; }); Value t_101533 = ({ const Value t241483 = get(self, NM(351), SITE(153877)); !truthy(t241483) ? t241483 : get(({ const Value t241481 = get(self, NM(4), SITE(153878)); ({ const Value t241482[] = {s2_101528}; invoke(t241481, NM(118), SITE(153879), t241482, uint32_t(1)); }); }), NM(1048), SITE(153880)); }); Value m3_101534 = ({ const Value t241485 = t_101533; !truthy(t241485) ? t241485 : ({ const Value t241484[] = {self}; call(G.gl2_4750, undefined, t241484, uint32_t(1)); }); });
if (truthy(m3_101534)) {
{
{ double i_101538 = 0.0;
for (; (i_101538 < 3.0); (i_101538 = (i_101538 + 1.0))) {
(void)({ double t241492 = i_101538; ({ const Value t241491 = ({ const Value t241487[] = {({ Value t241490 = ({ Value t241489 = ({ Value t241488 = element(m3_101534, i_101538); add(t241488, element(m3_101534, (4.0 + i_101538))); }); add(t241489, element(m3_101534, (8.0 + i_101538))); }); add(t241490, element(m3_101534, (12.0 + i_101538))); })}; call(G.clamp4_260, undefined, t241487, uint32_t(1)); }); put(d_101532, Value(t241492), t241491); t241491; }); });
} }
(void)({ const double t241496 = ({ Value t241495 = ({ const Value t241493[] = {Value((num(s2_101528) - num(get(t_101533, NM(78), SITE(153881))))), Value((-1.0)), Value(15.0)}; call(G.ease_263, undefined, t241493, uint32_t(3)); }); (num(t241495) * (1.0 - num(({ const Value t241494[] = {Value((num(s2_101528) - num(get(t_101533, NM(76), SITE(153882))))), Value((-15.0)), Value(1.0)}; call(G.ease_263, undefined, t241494, uint32_t(3)); })))); }); put(d_101532, Value(3.0), Value(t241496)); t241496; });
}
} else {
{
{ double i_101539 = 0.0;
for (; (i_101539 < 3.0); (i_101539 = (i_101539 + 1.0))) {
(void)({ double t241500 = i_101539; ({ const Value t241499 = ({ Value t241498 = G.LAMPS_326; element(t241498, i_101539); }); put(d_101532, Value(t241500), t241499); t241499; }); });
} }
(void)({ const double t241501 = f25(get(self, NM(4), SITE(153883)), s2_101528); put(d_101532, Value(3.0), Value(t241501)); t241501; });
}
}
if (truthy(({ Value t241503; t241503 = ({ const Value t241504 = get(get(self, NM(4), SITE(153884)), NM(1856), SITE(153885)); if (t241504.none()) goto L241502; get(t241504, NM(279), SITE(153886)); }); L241502: t241503; }))) {
{
{ double i_101540 = 0.0;
for (; (i_101540 < 3.0); (i_101540 = (i_101540 + 1.0))) {
(void)({ double t241508 = i_101540; ({ const Value t241507 = ({ Value t241506 = G.LEVEL7_4748; element(t241506, i_101540); }); put(d_101532, Value(t241508), t241507); t241507; }); });
} }
(void)({ const double t241509 = 1.0; put(d_101532, Value(3.0), Value(t241509)); t241509; });
}
}
Value u_101535 = ({ const Value t241511 = self; Value t241510 = get(t241511, NM(839), SITE(153887)); if (!truthy(t241510)) { t241510 = listed({Value(0.0), Value(0.0), Value(0.0)}); set(t241511, NM(839), t241510, SITE(153888)); } t241510; }); double k_101536 = ((equal(x_101530, ({ 0.0; undefined; })) || less(element(d_101532, 3.0), Value(1.0), 3)) ? 0.0 : ({ Value t241515 = ({ const Value t241512[] = {({ const Value t241513 = self; ({ const Value t241514[] = {x_101530, z_101531}; invoke(t241513, NM(3607), SITE(153889), t241514, uint32_t(2)); }); }), Value((-5.0)), Value(0.5)}; call(G.ease_263, undefined, t241512, uint32_t(3)); }); (num(t241515) * (1.0 - num(element(d_101532, 3.0)))); })); Value q2_101537 = ((k_101536 > 0.01) ? ({ const Value t241516 = get(K2_101529, NM(192), SITE(153890)); ({ const Value t241517[] = {listed({Value(255.0), Value(255.0), Value(255.0)})}; invoke(t241516, NM(297), SITE(153891), t241517, uint32_t(1)); }); }) : null);
{ double i_101541 = 0.0;
for (; (i_101541 < 3.0); (i_101541 = (i_101541 + 1.0))) {
(void)({ double t241522 = i_101541; ({ const double t241521 = (truthy(q2_101537) ? (k_101536 * ({ double t241520 = ((num(element(q2_101537, i_101541)) / 255.0) * 0.78); Jmax(t241520, num(({ Value t241519 = G.CEILING_4761; element(t241519, i_101541); }))); })) : 0.0); put(u_101535, Value(t241522), Value(t241521)); t241521; }); });
} }
return element(d_101532, 3.0);
}
// thrown_ 144086
Value w17198(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value at18_101618 = c[0]; 
Value l_101619 = get(self, NM(3625), SITE(154105));
if ((!truthy(l_101619) || less(element(l_101619, 2.0), Value(0.01), 0))) {
return Value(0.0);
}
double x_101620 = ({ Value t241721 = element(at18_101618, 0.0); (num(t241721) - num(element(element(l_101619, 0.0), 0.0))); }); double z_101621 = ({ Value t241722 = element(at18_101618, 2.0); (num(t241722) - num(element(element(l_101619, 0.0), 2.0))); }); double a2_101622 = ({ double t241723 = (x_101620 * num(element(element(l_101619, 1.0), 0.0))); (t241723 + (z_101621 * num(element(element(l_101619, 1.0), 2.0)))); }); double b_101623 = std::fabs(({ double t241724 = (z_101621 * num(element(element(l_101619, 1.0), 0.0))); (t241724 - (x_101620 * num(element(element(l_101619, 1.0), 2.0)))); })); double w_101624 = (1.6 + (0.2 * Jmax(0.0, a2_101622)));
return Value(((a2_101622 < 0.0) ? 0.0 : ((({ Value t241726 = element(l_101619, 2.0); (num(t241726) * num(({ const Value t241725[] = {Value(a2_101622), Value(0.0), Value(5.0)}; call(G.ease_263, undefined, t241725, uint32_t(3)); }))); }) * std::exp(((-Jmax(0.0, (a2_101622 - 10.0))) / 34.0))) * std::exp((((-b_101623) * b_101623) / (w_101624 * w_101624))))));
}
// door 144500
Value w17263(const Call& c) { Globals& G = *now_; (void)c;     Value D10_102000 = c[0]; 
(void)({ const Value t242440 = D10_102000; ({ const Value t242441[] = {TX(13811), Value(0.4), TX(246), Value(0.7)}; invoke(t242440, NM(204), SITE(154483), t242441, uint32_t(4)); }); });
(void)({ const Value t242442 = D10_102000; ({ const Value t242443[] = {({ const Value t242444 = D10_102000; ({ const Value t242445[] = {Value(14.0), Value(8.4), Value(27.0), Value(14.4), Value(2.9)}; invoke(t242444, NM(113), SITE(154484), t242445, uint32_t(5)); }); }), TX(246)}; invoke(t242442, NM(202), SITE(154485), t242443, uint32_t(2)); }); });
(void)({ const Value t242446 = D10_102000; ({ const Value t242447[] = {({ const Value t242448 = D10_102000; ({ const Value t242449[] = {Value(14.0), Value(8.4), Value(27.0), Value(14.4), Value(2.9)}; invoke(t242448, NM(113), SITE(154486), t242449, uint32_t(5)); }); }), Value(0.35), listed({Value(96.0), Value(100.0), Value(103.0)}), Value(0.6)}; invoke(t242446, NM(48), SITE(154487), t242447, uint32_t(4)); }); });
(void)({ const Value t242450 = D10_102000; ({ const Value t242451[] = {({ const Value t242452 = D10_102000; ({ const Value t242453[] = {Value(15.6), Value(9.8), Value(23.0), Value(12.8), Value(1.4)}; invoke(t242452, NM(113), SITE(154488), t242453, uint32_t(5)); }); }), TX(378), Value(0.85), Value(1.2)}; invoke(t242450, NM(202), SITE(154489), t242451, uint32_t(4)); }); });
(void)({ const Value t242454 = D10_102000; ({ const Value t242455[] = {({ const Value t242456 = D10_102000; ({ const Value t242457[] = {Value(23.8), Value(10.4), Value(25.8), Value(12.6), Value(0.6)}; invoke(t242456, NM(113), SITE(154490), t242457, uint32_t(5)); }); }), TX(46), Value(0.8), Value(1.2)}; invoke(t242454, NM(202), SITE(154491), t242455, uint32_t(4)); }); });
(void)({ const Value t242458 = D10_102000; ({ const Value t242459[] = {TX(13812), Value(2.8), listed({Value(18.0), Value(20.0), Value(21.0)}), Value(1.0), Value(5.0)}; invoke(t242458, NM(204), SITE(154492), t242459, uint32_t(5)); }); });
(void)({ const Value t242460 = D10_102000; ({ const Value t242461[] = {TX(13813), Value(0.5), listed({Value(104.0), Value(108.0), Value(111.0)}), Value(0.7), Value(5.0)}; invoke(t242460, NM(204), SITE(154493), t242461, uint32_t(5)); }); });
(void)({ const Value t242462 = D10_102000; ({ const Value t242463[] = {TX(13814), Value(0.4), TX(246), Value(0.7)}; invoke(t242462, NM(48), SITE(154494), t242463, uint32_t(4)); }); });
(void)({ const Value t242464[] = {D10_102000, Value(2.4), Value(31.0), Value(6.0)}; call(G.speaker_4772, undefined, t242464, uint32_t(4)); });
return undefined;
}
// door 144598
Value w17267(const Call& c) { Globals& G = *now_; (void)c;     Value D10_102009 = c[0]; 
(void)({ const Value t242551 = D10_102009; ({ const Value t242552[] = {({ const Value t242553 = D10_102009; ({ const Value t242554[] = {Value(0.0), Value(60.0)}; invoke(t242553, NM(1230), SITE(154536), t242554, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(246), Value(0.74)}), listed({Value(0.7), TX(246), Value(0.46)}), listed({Value(1.0), TX(246), Value(0.1)})})}; invoke(t242551, NM(266), SITE(154537), t242552, uint32_t(2)); }); });
Value I2_102010 = TX(13829);
(void)({ const Value t242555 = D10_102009; ({ const Value t242556[] = {I2_102010, listed({Value(84.0), Value(68.0), Value(53.0)})}; invoke(t242555, NM(202), SITE(154538), t242556, uint32_t(2)); }); });
(void)({ const Value t242557 = D10_102009; ({ const Value t242558[] = {I2_102010, listed({listed({Value(0.0), TX(246), Value(0.74)}), listed({Value(0.6), TX(246), Value(0.4)}), listed({Value(1.0), TX(246), Value(0.04)})})}; invoke(t242557, NM(266), SITE(154539), t242558, uint32_t(2)); }); });
(void)({ const Value t242559 = D10_102009; ({ const Value t242560[] = {I2_102010, Value(0.5), TX(246), Value(0.8)}; invoke(t242559, NM(48), SITE(154540), t242560, uint32_t(4)); }); });
(void)({ const Value t242561 = D10_102009; ({ const Value t242562[] = {TX(13830), Value(0.5), TX(246), Value(0.7)}; invoke(t242561, NM(204), SITE(154541), t242562, uint32_t(4)); }); });
(void)({ const Value t242563 = D10_102009; ({ const Value t242564[] = {TX(13831), Value(0.3), listed({Value(140.0), Value(116.0), Value(92.0)}), Value(0.5)}; invoke(t242563, NM(204), SITE(154542), t242564, uint32_t(4)); }); });
(void)({ const Value t242565 = D10_102009; ({ const Value t242566[] = {({ const Value t242567 = D10_102009; ({ const Value t242568[] = {Value(11.0), Value(12.0), Value(2.0)}; invoke(t242567, NM(15), SITE(154543), t242568, uint32_t(3)); }); }), TX(2655), Value(1.0), Value(1.0)}; invoke(t242565, NM(202), SITE(154544), t242566, uint32_t(4)); }); });
(void)({ const Value t242569 = D10_102009; ({ const Value t242570[] = {TX(13832), Value(1.3), TX(2655), Value(1.0), Value(2.5)}; invoke(t242569, NM(204), SITE(154545), t242570, uint32_t(5)); }); });
(void)({ const Value t242571[] = {D10_102009, Value(11.0), Value(25.0), Value(4.4), Value(8.0)}; call(G.crank2_4773, undefined, t242571, uint32_t(5)); });
(void)({ const Value t242572 = D10_102009; ({ const Value t242573[] = {TX(13833), Value(1.6), TX(246), Value(1.0), Value(4.0)}; invoke(t242572, NM(204), SITE(154546), t242573, uint32_t(5)); }); });
(void)({ const Value t242574 = D10_102009; ({ const Value t242575[] = {({ const Value t242576 = D10_102009; ({ const Value t242577[] = {Value(24.0), Value(33.0), Value(60.0), Value(56.0), Value(2.0)}; invoke(t242576, NM(113), SITE(154547), t242577, uint32_t(5)); }); }), listed({Value(58.0), Value(47.0), Value(37.0)})}; invoke(t242574, NM(202), SITE(154548), t242575, uint32_t(2)); }); });
(void)({ const Value t242578 = D10_102009; ({ const Value t242579[] = {TX(13834), Value(0.5), listed({Value(140.0), Value(116.0), Value(92.0)}), Value(0.5)}; invoke(t242578, NM(204), SITE(154549), t242579, uint32_t(4)); }); });
return undefined;
}
// fx 147406
Value w17484(const Call& c) { Globals& G = *now_; (void)c;     Value f3_102877 = c[0]; Value r_102878 = c[1]; 
return ({ Value t245667 = G.Fx_4891; add(t245667, Value(({ double t245666 = ({ double t245665 = (num(f3_102877) * G.Fc_4894); (t245665 - (num(r_102878) * G.Fs_4895)); }); (t245666 * num(G.Fk_4893)); }))); });
}
// setCar 147752
Value w17501(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_102922 = c[0]; Value car3_102923 = c[1]; 
(void)({ const Value t245730 = i_102922; set(self, NM(731), t245730, SITE(156522)); t245730; });
(void)(i_102922 = ({ const Value t245731[] = {i_102922}; call(G.bodyOf_123, undefined, t245731, uint32_t(1)); }));
(void)({ const Value t245732 = i_102922; set(self, NM(141), t245732, SITE(156523)); t245732; });
(void)({ const Value t245734 = ({ const Value t245733 = car3_102923; truthy(t245733) ? t245733 : Value(object()); }); set(self, NM(3667), t245734, SITE(156524)); t245734; });
Value c2_102924 = ({ const Value t245737 = ({ const Value t245736 = ({ Value t245735 = G.CARS4_4852; element(t245735, i_102922); }); truthy(t245736) ? t245736 : element(G.CARS4_4852, 0.0); }); set(self, NM(160), t245737, SITE(156525)); t245737; }); Value a2_102925 = ({ const Value t245739 = ({ Value t245738 = G.ART_1027; element(t245738, i_102922); }); truthy(t245739) ? t245739 : element(G.ART_1027, 0.0); }); Value ax2_102926 = get(a2_102925, NM(597), SITE(156526)); Value last4_102927 = element(ax2_102926, (num(lengthOf(ax2_102926, SITE(156527))) - 1.0));
(void)({ const Value t245740 = get(c2_102924, NM(57), SITE(156528)); set(self, NM(57), t245740, SITE(156529)); t245740; });
(void)({ const Value t245745 = made(SHAPE(2400), {get(a2_102925, NM(703), SITE(156530)), get(a2_102925, NM(752), SITE(156531)), get(a2_102925, NM(42), SITE(156532)), Value(0.0), get(last4_102927, NM(7), SITE(156533)), get(element(ax2_102926, 0.0), NM(158), SITE(156534)), get(last4_102927, NM(158), SITE(156535)), (truthy(({ Value t245742 = G.ART_1027; element(t245742, get(self, NM(731), SITE(156538))); })) ? ({ const Value t245741[] = {get(self, NM(731), SITE(156536))}; call(G.pipesOf2_1980, undefined, t245741, uint32_t(1)); }) : get(a2_102925, NM(646), SITE(156537))), get(a2_102925, NM(1882), SITE(156539)), ({ const Value t245743 = get(a2_102925, NM(603), SITE(156540)); truthy(t245743) ? t245743 : Value(0.0); }), ({ const Value t245744 = get(a2_102925, NM(1960), SITE(156541)); truthy(t245744) ? t245744 : get(a2_102925, NM(752), SITE(156542)); })}); set(self, NM(3379), t245745, SITE(156543)); t245745; });
(void)({ const double t245746 = 0.0; set(self, NM(693), Value(t245746), SITE(156544)); t245746; });
(void)({ const double t245748 = ({ const double t245747 = 0.0; set(self, NM(2028), Value(t245747), SITE(156545)); t245747; }); set(self, NM(1934), Value(t245748), SITE(156546)); t245748; });
(void)({ const Value t245749 = (equal(get(c2_102924, NM(57), SITE(156549)), TX(144)) ? Value(((-num(get(a2_102925, NM(703), SITE(156547)))) * 0.85)) : get(last4_102927, NM(7), SITE(156548))); set(self, NM(737), t245749, SITE(156550)); t245749; });
(void)({ const Value t245750 = listed({get(get(a2_102925, NM(756), SITE(156551)), NM(7), SITE(156552)), get(get(a2_102925, NM(756), SITE(156553)), NM(8), SITE(156554))}); set(self, NM(756), t245750, SITE(156555)); t245750; });
(void)({ const Value t245751 = (truthy(get(a2_102925, NM(1034), SITE(156562))) ? listed({get(get(a2_102925, NM(1034), SITE(156556)), NM(255), SITE(156557)), get(get(a2_102925, NM(1034), SITE(156558)), NM(256), SITE(156559)), get(c2_102924, NM(749), SITE(156560)), get(c2_102924, NM(13), SITE(156561))}) : null); set(self, NM(1034), t245751, SITE(156563)); t245751; });
(void)({ const Value t245753 = ({ const Value t245752[] = {i_102922}; call(G.leafOf_4854, undefined, t245752, uint32_t(1)); }); set(self, NM(1028), t245753, SITE(156564)); t245753; });
if (truthy(({ const Value t245755 = ({ const Value t245754 = get(self, NM(1028), SITE(156565)); !truthy(t245754) ? t245754 : get(self, NM(1034), SITE(156566)); }); !truthy(t245755) ? t245755 : Value((equal(get(c2_102924, NM(590), SITE(156567)), TX(254)) || equal(get(c2_102924, NM(590), SITE(156568)), TX(2594)))); }))) {
{
(void)({ Value t245757 = get(self, NM(1034), SITE(156571)); ({ const Value t245756 = get(get(self, NM(1028), SITE(156569)), NM(749), SITE(156570)); put(t245757, Value(2.0), t245756); t245756; }); });
(void)({ Value t245759 = get(self, NM(1034), SITE(156574)); ({ const Value t245758 = get(get(self, NM(1028), SITE(156572)), NM(13), SITE(156573)); put(t245759, Value(3.0), t245758); t245758; }); });
}
}
Value end2_102928 = (truthy(({ const Value t245761 = car3_102923; !truthy(t245761) ? t245761 : get(car3_102923, NM(1443), SITE(156579)); })) ? ({ Value t245760 = get(get(car3_102923, NM(1443), SITE(156575)), NM(1808), SITE(156576)); add(t245760, get(get(car3_102923, NM(1443), SITE(156577)), NM(1991), SITE(156578))); }) : Value(0.0)); bool same_102929 = (({ Value t245762 = i_102922; equal(t245762, get(self, NM(3668), SITE(156580))); }) && equal(end2_102928, get(self, NM(76), SITE(156581))));
(void)({ const Value t245763 = end2_102928; set(self, NM(76), t245763, SITE(156582)); t245763; });
(void)({ const Value t245764 = i_102922; set(self, NM(3668), t245764, SITE(156583)); t245764; });
(void)({ const double t245769 = (truthy(({ const Value t245767 = G.FWD_4856; ({ const Value t245768[] = {i_102922}; invoke(t245767, NM(58), SITE(156585), t245768, uint32_t(1)); }); })) ? 1.0 : (truthy(({ const Value t245765 = G.AWD_4857; ({ const Value t245766[] = {i_102922}; invoke(t245765, NM(58), SITE(156584), t245766, uint32_t(1)); }); })) ? 2.0 : 0.0)); set(self, NM(1976), Value(t245769), SITE(156586)); t245769; });
(void)({ const Value t245772 = ({ const Value t245771 = ({ Value t245770 = G.YEAR4_4855; element(t245770, i_102922); }); truthy(t245771) ? t245771 : Value(2010.0); }); set(self, NM(438), t245772, SITE(156587)); t245772; });
(void)({ const Value t245773 = self; invoke(t245773, NM(1738), SITE(156588), nullptr, uint32_t(0)); });
if (!same_102929) {
(void)({ const Value t245774 = self; invoke(t245774, NM(1931), SITE(156589), nullptr, uint32_t(0)); });
}
(void)({ const Value t245775 = null; set(self, NM(3665), t245775, SITE(156590)); t245775; });
return undefined;
}
// event 147854
Value w17510(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_102946 = c[0]; Value t245875 = c[1]; if (t245875.undef()) t245875 = Value(0.0); Value a2_102947 = t245875; Value t245876 = c[2]; if (t245876.undef()) t245876 = Value(0.0); Value b_102948 = t245876; 
if ((!truthy(get(self, NM(465), SITE(156713))) || !truthy(get(self, NM(3379), SITE(156714))))) {
return undefined;
}
Value g_102949 = get(self, NM(3379), SITE(156715)); Value x_102950 = get(self, NM(255), SITE(156716)); Value v_102951 = get(self, NM(188), SITE(156717)); Value t_102952 = get(self, NM(586), SITE(156718)); Value e0_102953 = get(get(self, NM(160), SITE(156719)), NM(2093), SITE(156720));
if (equal(e_102946, Value(15.0))) {
(void)({ const Value t245877 = self; ({ const Value t245878[] = {a2_102947}; invoke(t245877, NM(1031), SITE(156721), t245878, uint32_t(1)); }); });
}
if (equal(e_102946, Value(5.0))) {
(void)({ const Value t245879 = self; ({ const Value t245880[] = {({ const Value t245881 = b_102948; truthy(t245881) ? t245881 : Value(1.0); })}; invoke(t245879, NM(3690), SITE(156722), t245880, uint32_t(1)); }); });
}
if (equal(e_102946, Value(6.0))) {
(void)({ const Value t245882 = self; ({ const Value t245883[] = {({ const Value t245884 = b_102948; truthy(t245884) ? t245884 : Value(1.0); })}; invoke(t245882, NM(3691), SITE(156723), t245883, uint32_t(1)); }); });
}
if (equal(e_102946, Value(25.0))) {
(void)({ const double t245885 = 0.0; set(self, NM(3669), Value(t245885), SITE(156724)); t245885; });
}
if (equal(e_102946, Value(23.0))) {
(void)({ const bool t245886 = true; set(self, NM(376), Value(t245886), SITE(156725)); t245886; });
}
if (equal(e_102946, Value(16.0))) {
(void)({ const Value t245887 = b_102948; set(self, NM(3682), t245887, SITE(156726)); t245887; });
}
if (equal(e_102946, Value(101.0))) {
(void)({ const bool t245888 = true; set(self, NM(2179), Value(t245888), SITE(156727)); t245888; });
}
if (equal(e_102946, Value(102.0))) {
(void)({ const bool t245889 = true; set(self, NM(2180), Value(t245889), SITE(156728)); t245889; });
}
if (truthy(({ const Value t245895 = ({ const Value t245893 = ({ const Value t245892 = ({ const Value t245891 = ({ const bool t245890 = less(e_102946, Value(100.0), 1); !t245890 ? Value(t245890) : get(self, NM(2196), SITE(156729)); }); !truthy(t245891) ? t245891 : Value(!truthy(lengthOf(get(self, NM(161), SITE(156730)), SITE(156731)))); }); !truthy(t245892) ? t245892 : Value(!truthy(get(self, NM(2154), SITE(156732)))); }); !truthy(t245893) ? t245893 : get(get(self, NM(2027), SITE(156733)), NM(681), SITE(156734)); }); !truthy(t245895) ? t245895 : Value(!truthy(({ const Value t245894 = get(self, NM(714), SITE(156735)); !truthy(t245894) ? t245894 : Value(equal(get(get(self, NM(714), SITE(156736)), NM(57), SITE(156737)), TX(14073))); }))); }))) {
(void)({ const Value t245896 = made(SHAPE(2401), {Value(0.0), (equal(e_102946, Value(101.0)) ? TX(14073) : TX(1317))}); set(self, NM(714), t245896, SITE(156738)); t245896; });
}
if (equal(e_102946, Value(13.0))) {
(void)({ const Value t245897 = made(SHAPE(2402), {Value(0.0), Value(0.0), Value(0.3), Value(false), Value(0.0), get(get(g_102949, NM(1882), SITE(156739)), NM(8), SITE(156740)), Value(0.5), Value(1.0)}); set(self, NM(1882), t245897, SITE(156741)); t245897; });
}
if (equal(e_102946, Value(14.0))) {
(void)({ const Value t245898 = made(SHAPE(2403), {Value(0.0), Value(true), Value((num(add(x_102950, get(get(g_102949, NM(1882), SITE(156742)), NM(7), SITE(156743)))) - 3.0)), Value(1.4), Value((num(v_102951) * 0.85)), Value(3.5), Value(0.0)}); set(self, NM(1882), t245898, SITE(156744)); t245898; });
}
if (equal(e_102946, Value(19.0))) {
(void)({ const double t245899 = 1.0; set(self, NM(223), Value(t245899), SITE(156745)); t245899; });
}
if (truthy(({ const Value t245901 = ({ const bool t245900 = equal(e_102946, Value(7.0)); !t245900 ? Value(t245900) : get(get(self, NM(3667), SITE(156746)), NM(2309), SITE(156747)); }); !truthy(t245901) ? t245901 : Value(less(get(get(get(self, NM(3667), SITE(156748)), NM(2309), SITE(156749)), NM(2251), SITE(156750)), Value(0.0), 1)); }))) {
(void)({ const double t245902 = 1.0; set(self, NM(3677), Value(t245902), SITE(156751)); t245902; });
}
if (equal(e_102946, Value(20.0))) {
{
(void)({ const double t245903 = 1.6; set(self, NM(223), Value(t245903), SITE(156752)); t245903; });
{ double n3_102954 = 0.0;
for (; (n3_102954 < 9.0); (n3_102954 = (n3_102954 + 1.0))) {
(void)({ const Value t245905 = self; ({ const Value t245906[] = {Value(2.0), add(x_102950, e0_102953), Value((num(get(g_102949, NM(471), SITE(156753))) * 0.6)), add(v_102951, Value((num(call(G.bi_4020, undefined, nullptr, uint32_t(0))) * 1.5))), Value((1.0 + (num(call(G.rnd2_4019, undefined, nullptr, uint32_t(0))) * 2.0))), Value(1.1), Value(0.6)}; invoke(t245905, NM(979), SITE(156754), t245906, uint32_t(7)); }); });
} }
(void)({ const Value t245907 = get(self, NM(2027), SITE(156755)); const Value t245909 = get(t245907, NM(3689), SITE(156756)); const double t245910 = (num(t245909) - 0.5); set(t245907, NM(3689), Value(t245910), SITE(156757)); t245910; });
}
}
if ((equal(e_102946, Value(21.0)) && less(({ const Value t245911 = get(t_102952, NM(2649), SITE(156758)); !t245911.none() ? t245911 : Value(90.0); }), Value(55.0), 0))) {
{ double n3_102955 = 0.0;
for (; (n3_102955 < 5.0); (n3_102955 = (n3_102955 + 1.0))) {
(void)({ const Value t245913 = self; ({ const Value t245914[] = {Value((truthy(get(get(self, NM(3667), SITE(156759)), NM(2226), SITE(156760))) ? 2.0 : 7.0)), Value(1.4), Value(0.9)}; invoke(t245913, NM(3693), SITE(156761), t245914, uint32_t(3)); }); });
} }
}
if (equal(e_102946, Value(22.0))) {
(void)({ const Value t245915 = get(self, NM(2027), SITE(156762)); const Value t245917 = get(t245915, NM(3689), SITE(156763)); const Value t245918 = add(t245917, Value(((equal(get(self, NM(1976), SITE(156764)), Value(1.0)) ? (-1.0) : 1.0) * 0.35))); set(t245915, NM(3689), t245918, SITE(156765)); t245918; });
}
if ((equal(e_102946, Value(2.0)) || equal(e_102946, Value(3.0)))) {
(void)({ const Value t245919 = get(self, NM(2027), SITE(156766)); const Value t245921 = get(t245919, NM(3689), SITE(156767)); const Value t245922 = add(t245921, Value((0.25 * num(call(G.bi_4020, undefined, nullptr, uint32_t(0)))))); set(t245919, NM(3689), t245922, SITE(156768)); t245922; });
}
if (truthy(({ const bool t245923 = equal(e_102946, Value(24.0)); !t245923 ? Value(t245923) : get(self, NM(1043), SITE(156769)); }))) {
{
(void)({ const Value t245924 = made(SHAPE(2404), {Value(0.0), Value((equal(get(self, NM(1976), SITE(156770)), Value(1.0)) ? 1.0 : 0.0))}); set(self, NM(2205), t245924, SITE(156771)); t245924; });
Value wx_102956 = add(x_102950, (truthy(get(get(self, NM(2205), SITE(156774)), NM(54), SITE(156775))) ? get(g_102949, NM(387), SITE(156772)) : get(g_102949, NM(758), SITE(156773)))); double s2_102957 = Jmax(4.0, std::fabs(num(({ const Value t245925 = get(self, NM(3694), SITE(156776)); truthy(t245925) ? t245925 : Value(0.0); }))));
{ double n3_102958 = 0.0;
for (; (n3_102958 < 12.0); (n3_102958 = (n3_102958 + 1.0))) {
(void)({ const Value t245927 = self; ({ const Value t245928[] = {get(G.BIT_4027, NM(1230), SITE(156777)), Value(({ double t245929 = (num(wx_102956) - 0.1); (t245929 + (num(call(G.bi_4020, undefined, nullptr, uint32_t(0))) * 0.15)); })), Value((0.06 + (num(call(G.rnd2_4019, undefined, nullptr, uint32_t(0))) * 0.35))), Value(({ double t245931 = ((-s2_102957) * num(({ const Value t245930[] = {Value(0.03), Value(0.24)}; call(G.between3_4021, undefined, t245930, uint32_t(2)); }))); (t245931 + ((n3_102958 > 8.0) ? (s2_102957 * 0.25) : 0.0)); })), ({ const Value t245932[] = {Value(1.0), Value(5.5)}; call(G.between3_4021, undefined, t245932, uint32_t(2)); }), ((n3_102958 < 2.0) ? ({ const Value t245933[] = {Value(0.48), Value(0.66)}; call(G.between3_4021, undefined, t245933, uint32_t(2)); }) : ((n3_102958 < 5.0) ? ({ const Value t245934[] = {Value(0.2), Value(0.32)}; call(G.between3_4021, undefined, t245934, uint32_t(2)); }) : ({ const Value t245935[] = {Value(0.06), Value(0.13)}; call(G.between3_4021, undefined, t245935, uint32_t(2)); }))), Value(((n3_102958 < 5.0) ? 0.05 : 0.04))}; invoke(t245927, NM(3380), SITE(156778), t245928, uint32_t(7)); }); });
} }
{ double n3_102959 = 0.0;
for (; (n3_102959 < 12.0); (n3_102959 = (n3_102959 + 1.0))) {
(void)({ const Value t245937 = self; ({ const Value t245938[] = {Value(0.0), wx_102956, Value(0.2), Value((-num(({ const Value t245939[] = {Value(0.0), Value(3.0)}; call(G.between3_4021, undefined, t245939, uint32_t(2)); })))), Value((num(call(G.rnd2_4019, undefined, nullptr, uint32_t(0))) * 2.0)), Value(1.4)}; invoke(t245937, NM(979), SITE(156779), t245938, uint32_t(6)); }); });
} }
(void)({ const Value t245940 = get(self, NM(2027), SITE(156780)); const Value t245942 = get(t245940, NM(3689), SITE(156781)); const Value t245943 = add(t245942, Value(0.5)); set(t245940, NM(3689), t245943, SITE(156782)); t245943; });
(void)({ const Value t245944 = get(self, NM(2027), SITE(156783)); const Value t245946 = get(t245944, NM(3688), SITE(156784)); const double t245947 = (num(t245946) - 0.4); set(t245944, NM(3688), Value(t245947), SITE(156785)); t245947; });
}
} else {
if (equal(e_102946, Value(24.0))) {
{
(void)({ const Value t245948 = made(SHAPE(2404), {Value(0.0), Value((equal(get(self, NM(1976), SITE(156786)), Value(1.0)) ? 1.0 : 0.0))}); set(self, NM(2205), t245948, SITE(156787)); t245948; });
Value wx_102960 = add(x_102950, (truthy(get(get(self, NM(2205), SITE(156790)), NM(54), SITE(156791))) ? get(g_102949, NM(387), SITE(156788)) : get(g_102949, NM(758), SITE(156789))));
{ double n3_102961 = 0.0;
for (; (n3_102961 < 10.0); (n3_102961 = (n3_102961 + 1.0))) {
(void)({ const Value t245950 = self; ({ const Value t245951[] = {get(G.BIT_4027, NM(1230), SITE(156792)), add(wx_102960, Value((num(call(G.bi_4020, undefined, nullptr, uint32_t(0))) * 0.2))), Value((0.1 + (num(call(G.rnd2_4019, undefined, nullptr, uint32_t(0))) * 0.5))), Value((num(v_102951) * num(({ const Value t245952[] = {Value(0.4), Value(0.95)}; call(G.between3_4021, undefined, t245952, uint32_t(2)); })))), ({ const Value t245953[] = {Value(1.0), Value(5.0)}; call(G.between3_4021, undefined, t245953, uint32_t(2)); }), ((n3_102961 < 2.0) ? ({ const Value t245954[] = {Value(0.45), Value(0.7)}; call(G.between3_4021, undefined, t245954, uint32_t(2)); }) : ((n3_102961 < 5.0) ? ({ const Value t245955[] = {Value(0.18), Value(0.32)}; call(G.between3_4021, undefined, t245955, uint32_t(2)); }) : ({ const Value t245956[] = {Value(0.06), Value(0.13)}; call(G.between3_4021, undefined, t245956, uint32_t(2)); }))), Value(((n3_102961 < 5.0) ? 0.05 : 0.04))}; invoke(t245950, NM(3380), SITE(156793), t245951, uint32_t(7)); }); });
} }
{ double n3_102962 = 0.0;
for (; (n3_102962 < 12.0); (n3_102962 = (n3_102962 + 1.0))) {
(void)({ const Value t245958 = self; ({ const Value t245959[] = {Value(0.0), wx_102960, Value(0.2), Value(({ double t245960 = (num(v_102951) * 0.6); (t245960 + (num(call(G.bi_4020, undefined, nullptr, uint32_t(0))) * 2.0)); })), Value((num(call(G.rnd2_4019, undefined, nullptr, uint32_t(0))) * 2.0)), Value(1.4)}; invoke(t245958, NM(979), SITE(156794), t245959, uint32_t(6)); }); });
} }
}
}
}
return undefined;
}
// suit 148010
Value w17521(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ Obj* t246171 = object(2); copyInto(t246171, get(G.LOOKS4_4887, NM(681), SITE(156980))); copyInto(t246171, ({ const Value t246172[] = {get(self, NM(141), SITE(156981)), ({ const Value t246177 = get(self, NM(1731), SITE(156982)); truthy(t246177) ? t246177 : ({ Value t246174; t246174 = ({ const Value t246176 = ({ const Value t246175[] = {get(self, NM(731), SITE(156983))}; call(G.worn_935, undefined, t246175, uint32_t(1)); }); if (t246176.none()) goto L246173; get(t246176, NM(160), SITE(156984)); }); L246173: t246174; }); })}; call(G.dress_1045, undefined, t246172, uint32_t(2)); })); Value{t246171}; });
}
// function 148629
Value w17562(const Call& c) { (void)c;     Value h4_103360 = c[0]; 
return h4_103360;
}
// net3 152044
Value w17858(const Call& c) { Globals& G = *now_; (void)c;      
return G.N8_5007;
}
// scene 152465
Value w17907(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t252531 = c[0]; if (t252531.undef()) t252531 = Value(object()); const Value t252532 = t252531; needObject(t252532); Value mode_105095 = get(t252532, NM(1183), SITE(163034)); Value seats3_105096 = get(t252532, NM(3865), SITE(163035)); Value car3_105097 = get(t252532, NM(1099), SITE(163036)); Value finish2_105098 = get(t252532, NM(1808), SITE(163037)); Value barrier2_105099 = get(t252532, NM(2516), SITE(163038)); 
if ((!looseEqual(car3_105097, null) && !equal(car3_105097, get(self, NM(1099), SITE(163039))))) {
{
(void)({ const Value t252533 = car3_105097; set(self, NM(1099), t252533, SITE(163040)); t252533; });
(void)({ const bool t252534 = true; set(self, NM(3879), Value(t252534), SITE(163041)); t252534; });
}
}
if (truthy(finish2_105098)) {
(void)({ const Value t252535 = finish2_105098; set(self, NM(1808), t252535, SITE(163042)); t252535; });
}
if (truthy(barrier2_105099)) {
(void)({ const Value t252536 = barrier2_105099; set(self, NM(2516), t252536, SITE(163043)); t252536; });
}
if (!looseEqual(seats3_105096, null)) {
(void)({ const Value t252537 = seats3_105096; set(self, NM(2491), t252537, SITE(163044)); t252537; });
}
Value w_105100 = ({ const Value t252538 = get(self, NM(2491), SITE(163045)); !t252538.none() ? t252538 : TX(396); }); Value love_105101 = get(self, NM(3880), SITE(163046));
(void)({ const Value t252541 = (equal(w_105100, TX(396)) ? Value((less(love_105101, Value(0.9), 3) ? 3.0 : (less(love_105101, Value(0.55), 3) ? 2.0 : 1.0))) : (equal(Value(kindOf(w_105100)), TX(112)) ? ({ const Value t252539 = element(G.SEATS_5035, w_105100); !t252539.none() ? t252539 : Value(2.0); }) : ({ const Value t252540[] = {Value(Jround(num(w_105100))), Value(0.0), Value(3.0)}; call(G.lim2_5046, undefined, t252540, uint32_t(3)); }))); set(self, NM(3865), t252541, SITE(163047)); t252541; });
if ((!looseEqual(mode_105095, null) && !equal(mode_105095, get(self, NM(1183), SITE(163048))))) {
{
(void)({ const Value t252542 = self; invoke(t252542, NM(2551), SITE(163049), nullptr, uint32_t(0)); });
(void)({ const Value t252543 = mode_105095; set(self, NM(1183), t252543, SITE(163050)); t252543; });
(void)({ const Value t252544 = self; invoke(t252544, NM(1354), SITE(163051), nullptr, uint32_t(0)); });
(void)({ const Value t252545 = add(get(self, NM(153), SITE(163052)), Value(5.0)); set(self, NM(3875), t252545, SITE(163053)); t252545; });
(void)({ const bool t252546 = equal(mode_105095, TX(39)); set(self, NM(3879), Value(t252546), SITE(163054)); t252546; });
}
}
return undefined;
}
// function 153487
Value w18050(const Call& c) { Globals& G = *now_; (void)c;     Value e_105460 = c[0]; 
return Value(({ double t254323 = ({ Value t254320 = ({ const Value t254317[] = {e_105460, TX(2048), TX(2049), TX(7156)}; call(G.at15_5054, undefined, t254317, uint32_t(4)); }); (num(t254320) * num(({ const Value t254318 = e_105460; ({ const Value t254319[] = {Value((-1.0)), Value(4.0)}; invoke(t254318, NM(405), SITE(164593), t254319, uint32_t(2)); }); }))); }); (t254323 * (0.5 + (0.5 * num(({ const Value t254321 = e_105460; ({ const Value t254322[] = {Value(20.0), Value(190.0)}; invoke(t254321, NM(438), SITE(164594), t254322, uint32_t(2)); }); }))))); }));
}
// function 153607
Value w18161(const Call& c) { Globals& G = *now_; (void)c;     Value e_105571 = c[0]; 
return Value((({ double t255149 = ({ Value t255147 = ({ const Value t255145[] = {e_105571, TX(188), TX(132), TX(14484), TX(14455), TX(14483), TX(2052)}; call(G.at15_5054, undefined, t255145, uint32_t(7)); }); (num(t255147) * num(({ const Value t255146[] = {e_105571, Value(20.0), Value(24.0), Value(0.5)}; call(G.hours_5055, undefined, t255146, uint32_t(4)); }))); }); (t255149 * num(({ const Value t255148[] = {e_105571}; call(G.mild_5058, undefined, t255148, uint32_t(1)); }))); }) * 0.4));
}
// function 153681
Value w18224(const Call& c) { (void)c;     Value e_105637 = c[0]; 
return ({ const Value t255440 = e_105637; ({ const Value t255441[] = {Value(285.0), Value(110.0)}; invoke(t255440, NM(438), SITE(165122), t255441, uint32_t(2)); }); });
}
// function 153741
Value w18235(const Call& c) { (void)c;     Value e_105653 = c[0]; 
return Value((({ double t255465 = ({ double t255464 = ({ Value t255461 = ({ const Value t255457 = e_105653; ({ const Value t255458[] = {TX(243), TX(187), TX(14443)}; invoke(t255457, NM(54), SITE(165123), t255458, uint32_t(3)); }); }); (num(t255461) * num(({ const Value t255459 = e_105653; ({ const Value t255460[] = {Value((-5.0)), Value(1.0)}; invoke(t255459, NM(405), SITE(165124), t255460, uint32_t(2)); }); }))); }); (t255464 * num(({ const Value t255462 = e_105653; ({ const Value t255463[] = {Value(50.0), Value(200.0)}; invoke(t255462, NM(438), SITE(165125), t255463, uint32_t(2)); }); }))); }); (t255465 * double(less(get(e_105653, NM(203), SITE(165126)), Value(2200.0), 0))); }) * 1.5));
}
// function 153760
Value w18254(const Call& c) { (void)c;     Value e_105672 = c[0]; 
return Value((({ double t255612 = ({ Value t255609 = ({ const Value t255606 = e_105672; ({ const Value t255607[] = {TX(1996), TX(666)}; invoke(t255606, NM(54), SITE(165191), t255607, uint32_t(2)); }); }); (num(t255609) * num(({ Value t255608 = get(e_105672, NM(352), SITE(165192)); add(t255608, get(e_105672, NM(732), SITE(165193))); }))); }); (t255612 * num(({ const Value t255610 = e_105672; ({ const Value t255611[] = {Value(120.0), Value(235.0)}; invoke(t255610, NM(438), SITE(165194), t255611, uint32_t(2)); }); }))); }) * 0.4));
}
// function 153767
Value w18261(const Call& c) { (void)c;     Value e_105679 = c[0]; 
return Value(({ double t255671 = ({ double t255668 = ({ bool t255665 = less(get(e_105679, NM(203), SITE(165224)), Value(1750.0), 1); (double(t255665) * num(({ const Value t255663 = e_105679; ({ const Value t255664[] = {TX(14444)}; invoke(t255663, NM(54), SITE(165225), t255664, uint32_t(1)); }); }))); }); (t255668 * num(({ const Value t255666 = e_105679; ({ const Value t255667[] = {Value(0.0), Value(5.0)}; invoke(t255666, NM(405), SITE(165226), t255667, uint32_t(2)); }); }))); }); (t255671 * num(({ const Value t255669 = e_105679; ({ const Value t255670[] = {Value(105.0), Value(205.0)}; invoke(t255669, NM(438), SITE(165227), t255670, uint32_t(2)); }); }))); }));
}
// function 153781
Value w18274(const Call& c) { (void)c;     Value e_105692 = c[0]; 
return Value((({ double t255776 = ({ bool t255773 = equal(get(e_105692, NM(404), SITE(165286)), TX(7163)); (double(t255773) * num(({ const Value t255771 = e_105692; ({ const Value t255772[] = {Value((-3.0)), Value(2.0)}; invoke(t255771, NM(405), SITE(165287), t255772, uint32_t(2)); }); }))); }); (t255776 * num(({ const Value t255774 = e_105692; ({ const Value t255775[] = {Value(105.0), Value(245.0)}; invoke(t255774, NM(438), SITE(165288), t255775, uint32_t(2)); }); }))); }) * 1.2));
}
// function 153869
Value w18359(const Call& c) { Globals& G = *now_; (void)c;     Value e_105777 = c[0]; 
return Value(({ double t256355 = ({ double t256352 = ({ Value t256349 = ({ const Value t256346 = e_105777; ({ const Value t256347[] = {Value(150.0), Value(262.0)}; invoke(t256346, NM(438), SITE(165606), t256347, uint32_t(2)); }); }); (num(t256349) * num(({ const Value t256348[] = {get(e_105777, NM(135), SITE(165607)), Value(26.0), Value(32.0)}; call(G.up4_5074, undefined, t256348, uint32_t(3)); }))); }); (t256352 * num(({ const Value t256350 = e_105777; ({ const Value t256351[] = {Value(12.0), Value(25.0)}; invoke(t256350, NM(405), SITE(165608), t256351, uint32_t(2)); }); }))); }); (t256355 * num(({ const Value t256353 = e_105777; ({ const Value t256354[] = {TX(14445), TX(226)}; invoke(t256353, NM(54), SITE(165609), t256354, uint32_t(2)); }); }))); }));
}
// function 153870
Value w18364(const Call& c) { (void)c;     Value e_105782 = c[0]; 
return ({ const Value t256388 = e_105782; ({ const Value t256389[] = {TX(237)}; invoke(t256388, NM(54), SITE(165627), t256389, uint32_t(1)); }); });
}
// near_ 153981
Value w18391(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value what_105835 = c[0]; Value r_105836 = c[1]; 
return Value((truthy(({ Value t256659; t256659 = ({ const Value t256660 = get(self, NM(493), SITE(165819)); if (t256660.none()) goto L256658; ({ const Value t256661[] = {Value(function(w18392, "", 1, {what_105835, r_105836, self}, 2))}; invoke(t256660, NM(56), SITE(165820), t256661, uint32_t(1)); }); }); L256658: t256659; })) ? 1.0 : 0.0));
}
// function 154252
Value w18429(const Call& c) { (void)c;   const Value v_105974 = c.fn->held_()[0];  Value r_105978 = c[0]; 
return Value(equal(get(r_105978, NM(188), SITE(166371)), v_105974));
}
// function 154694
Value w18477(const Call& c) { (void)c;     Value v_106183 = c[0]; 
return Value((less(get(v_106183, NM(57), SITE(167052)), Value(10.0), 3) && less(get(v_106183, NM(57), SITE(167053)), Value(13.0), 2)));
}
// function 156042
static Sleeper g18632(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; const Value self = c.fn->held_()[2]; const Value on13_106745 = c.fn->held_()[0]; const Value take3_106749 = c.fn->held_()[1];  
Value P15_106784 = get(self, NM(832), SITE(168988)); Value id_106785 = ({ Value t260001; t260001 = ({ const Value t260002 = P15_106784; if (t260002.none()) goto L260000; get(t260002, NM(50), SITE(168989)); }); L260000: t260001; });
if ((!truthy(P15_106784) || ({ Value t260003 = get(P15_106784, NM(2308), SITE(168990)); !equal(t260003, ({ 0.0; undefined; })); }))) {
{
if (!truthy(({ Value t260005; t260005 = ({ const Value t260006 = P15_106784; if (t260006.none()) goto L260004; get(t260006, NM(2308), SITE(168991)); }); L260004: t260005; }))) {
co_return undefined;
}
}
}
(void)({ const bool t260007 = false; set(P15_106784, NM(2308), Value(t260007), SITE(168992)); t260007; });
Value j_106786 = (co_await Wait{({ const Value t260009 = ({ const Value t260008[] = {f18624(add(id_106785, TX(14558)))}; call(global(NM(1285), SITE(168993)), undefined, t260008, uint32_t(1)); }); ({ const Value t260010[] = {Value(function(w18633, "", 0, {}, 2))}; invoke(t260009, NM(2770), SITE(168994), t260010, uint32_t(1)); }); })});
if (((!truthy(({ Value t260012; t260012 = ({ const Value t260013 = j_106786; if (t260013.none()) goto L260011; get(t260013, NM(1292), SITE(168995)); }); L260011: t260012; })) || !truthy(call(on13_106745, undefined, nullptr, uint32_t(0)))) || !equal(get(self, NM(832), SITE(168996)), P15_106784))) {
co_return undefined;
}
Value d_106787 = (co_await Wait{({ const Value t260014 = j_106786; invoke(t260014, NM(1293), SITE(168997), nullptr, uint32_t(0)); })}); Value files_106788 = ({ const Value t260015 = get(d_106787, NM(751), SITE(168998)); truthy(t260015) ? t260015 : listed({add(id_106785, TX(14434))}); }); Value all6_106789 = ({ const Value t260016 = global(NM(51), SITE(168999)); ({ const Value t260017[] = {({ const Value t260018 = get(d_106787, NM(3863), SITE(169000)); truthy(t260018) ? t260018 : d_106787; })}; invoke(t260016, NM(52), SITE(169001), t260017, uint32_t(1)); }); });
{ Box* i_106791 = box(Value(0.0));
for (bool t260019 = false;; t260019 = true) { if (t260019) { i_106791 = box(i_106791->v); (i_106791->v = Value((num(i_106791->v) + 1.0)));
 } if (!({ Value t260020 = i_106791->v; less(t260020, lengthOf(files_106788, SITE(169002)), 0); })) break;
if (truthy(call(on13_106745, undefined, nullptr, uint32_t(0)))) {
(void)(co_await Wait{({ const Value t260021[] = {id_106785, element(files_106788, i_106791->v), ({ const Value t260022 = all6_106789; ({ const Value t260023[] = {Value(function(w18634, "", 1, {Value(reinterpret_cast<uint64_t>(i_106791), 0)}, 2))}; invoke(t260022, NM(53), SITE(169003), t260023, uint32_t(1)); }); }), ({ const Value t260024 = get(d_106787, NM(1696), SITE(169004)); truthy(t260024) ? t260024 : Value(24000.0); })}; call(take3_106749, undefined, t260021, uint32_t(4)); })});
}
} }
Value g_106790 = element(get(self, NM(188), SITE(169005)), id_106785);
(void)eraseAt(get(self, NM(188), SITE(169006)), id_106785);
if ((!truthy(g_106790) || !equal(get(self, NM(832), SITE(169007)), P15_106784))) {
co_return undefined;
}
(void)({ const bool t260025 = true; set(P15_106784, NM(2308), Value(t260025), SITE(169008)); t260025; });
for (Walk t260026(({ const Value t260028 = global(NM(51), SITE(169009)); ({ const Value t260029[] = {g_106790}; invoke(t260028, NM(52), SITE(169010), t260029, uint32_t(1)); }); })); t260026.next();) { const Value t260027 = listOf(t260026.now()); Value k_106793 = element(t260027, 0.0); Value l_106794 = element(t260027, 1.0);
for (Walk t260030(l_106794); t260030.next();) { Value c2_106795 = t260030.now();
{
Value q2_106796 = ({ Value t260032; t260032 = ({ const Value t260033 = element(get(P15_106784, NM(570), SITE(169011)), k_106793); if (t260033.none()) goto L260031; ({ const Value t260034[] = {Value(function(w18635, "", 1, {c2_106795}, 2))}; invoke(t260033, NM(381), SITE(169012), t260034, uint32_t(1)); }); }); L260031: t260032; });
if (truthy(q2_106796)) {
(void)({ const Value t260035 = global(NM(51), SITE(169013)); ({ const Value t260036[] = {q2_106796, made(SHAPE(2572), {get(c2_106795, NM(59), SITE(169014)), Value(false)})}; invoke(t260035, NM(470), SITE(169015), t260036, uint32_t(2)); }); });
} else {
if (truthy(get(P15_106784, NM(125), SITE(169016)))) {
(void)({ const Value t260040 = ({ const Value t260038 = get(P15_106784, NM(570), SITE(169017)); const Value t260039 = k_106793; Value t260037 = element(t260038, t260039); if (!truthy(t260037)) { t260037 = Value(array()); put(t260038, t260039, t260037); } t260037; }); ({ const Value t260041[] = {c2_106795}; invoke(t260040, NM(2), SITE(169018), t260041, uint32_t(1)); }); });
}
}
}
}
}
co_return undefined;
}
Value w18632(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g18632(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 156139
Value w18662(const Call& c) { (void)c;   const Value g_106863 = c.fn->held_()[0];  Value v_106864 = c[0]; 
return element(v_106864, g_106863);
}
// function 157206
Value w18769(const Call& c) { (void)c;   const Value x_107321 = c.fn->held_()[0]; const Value a3_107351 = c.fn->held_()[1]; const double y2_107352 = num(c.fn->held_()[2]); const Value k_107323 = c.fn->held_()[3]; const double shake_107330 = num(c.fn->held_()[4]);   
(void)({ const Value t261655 = x_107321; invoke(t261655, NM(180), SITE(170355), nullptr, uint32_t(0)); });
(void)({ const Value t261656 = x_107321; ({ const Value t261657[] = {a3_107351, Value((y2_107352 - (0.12 * num(k_107323))))}; invoke(t261656, NM(187), SITE(170356), t261657, uint32_t(2)); }); });
(void)({ const Value t261658 = x_107321; ({ const Value t261659[] = {add(a3_107351, Value(shake_107330)), Value((-9.0))}; invoke(t261658, NM(186), SITE(170357), t261659, uint32_t(2)); }); });
return undefined;
}
// function 157636
Value w18800(const Call& c) { (void)c;     Value v_107511 = c[0]; 
return ({ const Value t262288 = ({ const Value t262286 = Value(num(v_107511)); ({ const Value t262287[] = {Value(16.0)}; invoke(t262286, NM(1155), SITE(170872), t262287, uint32_t(1)); }); }); ({ const Value t262289[] = {Value(2.0), TX(10)}; invoke(t262288, NM(1156), SITE(170873), t262289, uint32_t(2)); }); });
}
// function 157909
Value w18843(const Call& c) { (void)c;   const Value c2_107665 = c.fn->held_()[0]; const Value X_107674 = c.fn->held_()[1]; const Value y_107662 = c.fn->held_()[2]; const double m3_107673 = num(c.fn->held_()[3]); const Value box11_107666 = c.fn->held_()[4]; const Value s2_107670 = c.fn->held_()[5];  const Value t262863 = listOf(c[0]); Value a2_107751 = element(t262863, 0.0); Value h4_107752 = element(t262863, 1.0); Value i_107753 = c[1]; 
return (truthy(i_107753) ? ({ const Value t262864 = c2_107665; ({ const Value t262865[] = {f18833(a2_107751, box11_107666, s2_107670, m3_107673), Value((num(y_107662) - (num(h4_107752) * m3_107673)))}; invoke(t262864, NM(186), SITE(171376), t262865, uint32_t(2)); }); }) : ({ const Value t262866 = c2_107665; ({ const Value t262867[] = {f18833(a2_107751, box11_107666, s2_107670, m3_107673), Value((num(y_107662) - (num(h4_107752) * m3_107673)))}; invoke(t262866, NM(187), SITE(171377), t262867, uint32_t(2)); }); }));
}
// steady 158848
Value w18940(const Call& c) { (void)c;     Value h4_108271 = c[0]; 
return (truthy(get(h4_108271, NM(2015), SITE(172201))) ? null : (equal(get(get(h4_108271, NM(586), SITE(172199)), NM(1865), SITE(172200)), TX(2344)) ? listed({glue({TX(14660), get(get(h4_108271, NM(586), SITE(172195)), NM(1098), SITE(172196)), TX(14661)}), TX(2)}) : (equal(get(get(h4_108271, NM(586), SITE(172197)), NM(1865), SITE(172198)), TX(234)) ? listed({TX(14662), TX(2)}) : null)));
}
// open 160582
Value w19086(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(150), SITE(174500)))) {
{
(void)({ const Value t266146 = ({ const Value t266145 = get(get(self, NM(710), SITE(174501)), NM(137), SITE(174502)); !t266145.none() ? t266145 : Value((1.0 + std::floor((chance() * 1000000.0)))); }); set(self, NM(137), t266146, SITE(174503)); t266146; });
(void)({ const Value t266159 = ({ const Value t266158 = ({ Value t266148; t266148 = ({ const Value t266149 = get(self, NM(1081), SITE(174504)); if (t266149.none()) goto L266147; get(t266149, NM(293), SITE(174505)); }); L266147: t266148; }); !t266158.none() ? t266158 : (equal(get(get(self, NM(200), SITE(174512)), NM(1459), SITE(174513)), Value(5.0)) ? ({ const Value t266151 = self; Value t266150 = get(t266151, NM(1077), SITE(174506)); if (t266150.none()) { t266150 = ({ const Value t266155 = ({ Value t266153; t266153 = ({ const Value t266154 = get(self, NM(694), SITE(174508)); if (t266154.none()) goto L266152; get(t266154, NM(293), SITE(174509)); }); L266152: t266153; }); truthy(t266155) ? t266155 : Value((1.0 + std::floor((chance() * 365.0)))); }); set(t266151, NM(1077), t266150, SITE(174507)); } t266150; }) : ({ const Value t266157 = ({ Value t266156 = G.DAY2_5267; element(t266156, get(get(self, NM(200), SITE(174510)), NM(1459), SITE(174511))); }); truthy(t266157) ? t266157 : call(G.today_5269, undefined, nullptr, uint32_t(0)); })); }); set(self, NM(293), t266159, SITE(174514)); t266159; });
(void)({ const Value t266167 = ({ Value t266166 = get(self, NM(137), SITE(174515)); f336(t266166, ({ Obj* t266160 = object(3); t266160->put(NM(293), get(self, NM(293), SITE(174516))); t266160->put(NM(79), ({ Value t266161 = G.LANDS3_3659; element(t266161, get(get(self, NM(200), SITE(174517)), NM(79), SITE(174518))); })); copyInto(t266160, (truthy(({ const Value t266165 = get(self, NM(2495), SITE(174519)); truthy(t266165) ? t266165 : ({ Value t266163; t266163 = ({ const Value t266164 = get(self, NM(1081), SITE(174520)); if (t266164.none()) goto L266162; get(t266164, NM(440), SITE(174521)); }); L266162: t266163; }); })) ? made(SHAPE(2652), {Value(1.0)}) : Value(object()))); Value{t266160}; })); }); set(self, NM(150), t266167, SITE(174522)); t266167; });
Value map_108939 = ({ const Value t266169 = get(({ Value t266168 = G.LANDS3_3659; element(t266168, get(get(self, NM(200), SITE(174523)), NM(79), SITE(174524))); }), NM(16), SITE(174525)); truthy(t266169) ? t266169 : Value(1.0); });
if ((!looseEqual(get(get(self, NM(710), SITE(174526)), NM(78), SITE(174527)), null) && !equal(({ const Value t266170 = get(get(self, NM(710), SITE(174528)), NM(16), SITE(174529)); truthy(t266170) ? t266170 : Value(1.0); }), map_108939))) {
(void)({ const double t266172 = ({ Value t266171 = get(self, NM(150), SITE(174530)); f332(t266171, get(self, NM(1864), SITE(174531))); }); set(self, NM(1864), Value(t266172), SITE(174532)); t266172; });
}
(void)({ const Value t266174 = ({ const Value t266173[] = {get(self, NM(150), SITE(174533))}; construct(G.Dock_5207, t266173, uint32_t(1)); }); set(self, NM(1060), t266174, SITE(174534)); t266174; });
(void)({ const Value t266175 = self; ({ const Value t266176[] = {Value(true)}; invoke(t266175, NM(35), SITE(174535), t266176, uint32_t(1)); }); });
}
}
if (({ Value t266180 = ({ Value t266178; t266178 = ({ const Value t266179 = get(self, NM(2425), SITE(174536)); if (t266179.none()) goto L266177; get(t266179, NM(150), SITE(174537)); }); L266177: t266178; }); !equal(t266180, get(self, NM(150), SITE(174538))); })) {
{
(void)({ const Value t266183 = ({ const Value t266181[] = {({ Obj* t266182 = object(4); t266182->put(NM(150), get(self, NM(150), SITE(174539))); t266182->put(NM(3102), get(get(self, NM(200), SITE(174540)), NM(454), SITE(174541))); t266182->put(NM(125), get(self, NM(200), SITE(174542))); copyInto(t266182, (truthy(get(self, NM(1081), SITE(174545))) ? made(SHAPE(2653), {get(get(self, NM(1081), SITE(174543)), NM(1347), SITE(174544))}) : Value(object()))); Value{t266182}; })}; construct(G.Weather_1845, t266181, uint32_t(1)); }); set(self, NM(2425), t266183, SITE(174546)); t266183; });
if (truthy(({ const Value t266188 = ({ Value t266185; t266185 = ({ const Value t266186 = get(self, NM(694), SITE(174547)); if (t266186.none()) goto L266184; get(t266186, NM(586), SITE(174548)); }); L266184: t266185; }); !truthy(t266188) ? t266188 : Value(({ Value t266187 = get(get(self, NM(694), SITE(174549)), NM(454), SITE(174550)); equal(t266187, get(get(self, NM(200), SITE(174551)), NM(454), SITE(174552))); })); }))) {
(void)({ const Value t266189 = get(self, NM(2425), SITE(174553)); ({ const Value t266190[] = {get(get(self, NM(694), SITE(174554)), NM(586), SITE(174555)), Value(0.0)}; invoke(t266189, NM(391), SITE(174556), t266190, uint32_t(2)); }); });
} else {
if (equal(get(get(self, NM(200), SITE(174557)), NM(454), SITE(174558)), Value(2.0))) {
{
(void)({ Value t266194 = get(self, NM(2425), SITE(174563)); ({ const Value t266193 = get(({ const Value t266191 = get(self, NM(150), SITE(174559)); ({ const Value t266192[] = {get(self, NM(1864), SITE(174560)), Value(12.0)}; invoke(t266191, NM(54), SITE(174561), t266192, uint32_t(2)); }); }), NM(135), SITE(174562)); set(t266194, NM(2622), t266193, SITE(174564)); t266193; }); });
(void)({ const Value t266195 = get(self, NM(2425), SITE(174565)); ({ const Value t266196[] = {Value(2.0), Value(true)}; invoke(t266195, NM(486), SITE(174566), t266196, uint32_t(2)); }); });
}
}
}
(void)({ const Value t266197 = self; invoke(t266197, NM(1295), SITE(174567), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t266198 = get(self, NM(2425), SITE(174568)); ({ const Value t266199[] = {get(self, NM(200), SITE(174569))}; invoke(t266198, NM(1845), SITE(174570), t266199, uint32_t(1)); }); });
if ((looseEqual(get(self, NM(133), SITE(174571)), null) && !looseEqual(({ Value t266201; t266201 = ({ const Value t266202 = get(self, NM(694), SITE(174572)); if (t266202.none()) goto L266200; get(t266202, NM(133), SITE(174573)); }); L266200: t266201; }), null))) {
(void)({ const Value t266203 = get(get(self, NM(694), SITE(174574)), NM(133), SITE(174575)); set(self, NM(133), t266203, SITE(174576)); t266203; });
}
(void)({ const Value t266204 = null; set(self, NM(694), t266204, SITE(174577)); t266204; });
if (looseEqual(get(self, NM(133), SITE(174578)), null)) {
{
(void)({ const Value t266206 = ({ const Value t266205 = self; invoke(t266205, NM(1101), SITE(174579), nullptr, uint32_t(0)); }); set(self, NM(133), t266206, SITE(174580)); t266206; });
(void)({ const Value t266207 = null; set(self, NM(1184), t266207, SITE(174581)); t266207; });
}
}
return undefined;
}
// floor 161396
Value w19161(const Call& c) { (void)c;   const Value f3_109239 = c.fn->held_()[0];   
return Value((truthy(get(f3_109239, NM(619), SITE(176859))) ? 0.797 : 0.715));
}
// step 164420
Value w19414(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_110510 = c[0]; Value me_110511 = c[1]; 
Value h4_110512 = get(self, NM(1031), SITE(179466)); Value m3_110513 = get(self, NM(1023), SITE(179467)); Value W9_110514 = get(self, NM(586), SITE(179468));
(void)({ const double t270874 = ({ const double t270873 = ({ const double t270872 = ({ const double t270871 = 0.0; set(h4_110512, NM(2908), Value(t270871), SITE(179469)); t270871; }); set(h4_110512, NM(2036), Value(t270872), SITE(179470)); t270872; }); set(h4_110512, NM(4078), Value(t270873), SITE(179471)); t270873; }); set(h4_110512, NM(2920), Value(t270874), SITE(179472)); t270874; });
(void)({ const double t270875 = 0.0; set(h4_110512, NM(115), Value(t270875), SITE(179473)); t270875; });
(void)({ const Value t270876 = G.NONE10_5392; set(h4_110512, NM(731), t270876, SITE(179474)); t270876; });
if (!less(dt_110510, Value(0.0), 1)) {
return h4_110512;
}
(void)(dt_110510 = Value(Jmin(num(dt_110510), 0.25)));
if (truthy(get(me_110511, NM(59), SITE(179475)))) {
(void)({ const Value t270877 = get(me_110511, NM(59), SITE(179476)); set(m3_110513, NM(59), t270877, SITE(179477)); t270877; });
}
if (truthy(get(me_110511, NM(4), SITE(179478)))) {
(void)({ const Value t270878 = get(me_110511, NM(4), SITE(179479)); set(m3_110513, NM(4), t270878, SITE(179480)); t270878; });
}
if (truthy(get(me_110511, NM(1978), SITE(179481)))) {
(void)({ const Value t270879 = get(me_110511, NM(1978), SITE(179482)); set(m3_110513, NM(1978), t270879, SITE(179483)); t270879; });
}
if (!truthy(get(self, NM(745), SITE(179484)))) {
{
(void)({ const bool t270880 = true; set(self, NM(745), Value(t270880), SITE(179485)); t270880; });
(void)({ const Value t270881 = get(me_110511, NM(78), SITE(179486)); set(m3_110513, NM(78), t270881, SITE(179487)); t270881; });
(void)({ const Value t270882 = get(me_110511, NM(8), SITE(179488)); set(m3_110513, NM(8), t270882, SITE(179489)); t270882; });
}
}
double k_110515 = Jmax(1.0, std::ceil((({ Value t270883 = dt_110510; (num(t270883) / G.SUB_5390); }) - 0.000001))); double q2_110516 = (num(dt_110510) / k_110515); Value s0_110517 = get(m3_110513, NM(78), SITE(179490)); Value y02_110518 = get(m3_110513, NM(8), SITE(179491)); bool jump_110519 = ({ double t270885 = std::fabs((num(get(me_110511, NM(78), SITE(179492))) - num(s0_110517))); (t270885 > (60.0 + (({ double t270884 = std::fabs(num(get(me_110511, NM(188), SITE(179493)))); (t270884 * num(dt_110510)); }) * 2.0))); });
(void)({ const Value t270887 = ({ const Value t270886 = get(me_110511, NM(805), SITE(179494)); truthy(t270886) ? t270886 : Value(0.0); }); set(m3_110513, NM(805), t270887, SITE(179495)); t270887; });
Value v_110520 = get(me_110511, NM(188), SITE(179496)); Value vy_110521 = ({ const Value t270888 = get(me_110511, NM(808), SITE(179497)); truthy(t270888) ? t270888 : Value(0.0); });
if (less(get(self, NM(4186), SITE(179498)), Value(0.0), 1)) {
{
(void)({ const Value t270889 = self; const Value t270891 = get(t270889, NM(4186), SITE(179499)); const double t270892 = (num(t270891) - num(dt_110510)); set(t270889, NM(4186), Value(t270892), SITE(179500)); t270892; });
if ((less(get(self, NM(4189), SITE(179503)), Value(0.0), 1) ? ({ Value t270893 = v_110520; less(t270893, get(self, NM(109), SITE(179501)), 1); }) : ({ Value t270894 = v_110520; less(t270894, get(self, NM(109), SITE(179502)), 0); }))) {
(void)(v_110520 = get(self, NM(109), SITE(179504)));
} else {
(void)({ const double t270895 = 0.0; set(self, NM(4186), Value(t270895), SITE(179505)); t270895; });
}
}
}
{ double i_110522 = 1.0;
for (; (i_110522 <= k_110515); (i_110522 = (i_110522 + 1.0))) {
{
(void)({ const Value t270897 = get(m3_110513, NM(78), SITE(179506)); set(m3_110513, NM(2027), t270897, SITE(179507)); t270897; });
(void)({ const Value t270898 = get(m3_110513, NM(8), SITE(179508)); set(m3_110513, NM(2028), t270898, SITE(179509)); t270898; });
(void)({ const Value t270900 = (jump_110519 ? get(me_110511, NM(78), SITE(179510)) : add(s0_110517, Value((({ double t270899 = (num(get(me_110511, NM(78), SITE(179511))) - num(s0_110517)); (t270899 * i_110522); }) / k_110515)))); set(m3_110513, NM(78), t270900, SITE(179512)); t270900; });
(void)({ const Value t270902 = add(y02_110518, Value((({ double t270901 = (num(get(me_110511, NM(8), SITE(179513))) - num(y02_110518)); (t270901 * i_110522); }) / k_110515))); set(m3_110513, NM(8), t270902, SITE(179514)); t270902; });
(void)({ const Value t270903 = v_110520; set(m3_110513, NM(188), t270903, SITE(179515)); t270903; });
(void)({ const Value t270904 = vy_110521; set(m3_110513, NM(808), t270904, SITE(179516)); t270904; });
(void)({ const double t270905 = 0.0; set(m3_110513, NM(2036), Value(t270905), SITE(179517)); t270905; });
(void)({ const Value t270906 = self; ({ const Value t270907[] = {Value(q2_110516), me_110511}; invoke(t270906, NM(1271), SITE(179518), t270907, uint32_t(2)); }); });
double a2_110523 = ({ Value t270908 = get(m3_110513, NM(188), SITE(179519)); (num(t270908) - num(v_110520)); }); double c2_110524 = ({ Value t270909 = get(m3_110513, NM(808), SITE(179520)); (num(t270909) - num(vy_110521)); });
if (truthy(({ const double t270910 = a2_110523; truthy(t270910) ? t270910 : c2_110524; }))) {
{
(void)({ const Value t270911 = h4_110512; const Value t270913 = get(t270911, NM(2920), SITE(179521)); const Value t270914 = add(t270913, Value(a2_110523)); set(t270911, NM(2920), t270914, SITE(179522)); t270914; });
(void)({ const Value t270915 = h4_110512; const Value t270917 = get(t270915, NM(4078), SITE(179523)); const Value t270918 = add(t270917, Value(c2_110524)); set(t270915, NM(4078), t270918, SITE(179524)); t270918; });
(void)(v_110520 = get(m3_110513, NM(188), SITE(179525)));
(void)(vy_110521 = get(m3_110513, NM(808), SITE(179526)));
if ((std::fabs(a2_110523) > 0.3)) {
{
(void)({ const Value t270919 = v_110520; set(self, NM(109), t270919, SITE(179527)); t270919; });
(void)({ const double t270920 = Jsign((-a2_110523)); set(self, NM(4189), Value(t270920), SITE(179528)); t270920; });
(void)({ const double t270921 = G.LAG_5391; set(self, NM(4186), Value(t270921), SITE(179529)); t270921; });
}
}
}
}
if (truthy(get(m3_110513, NM(2036), SITE(179530)))) {
{
(void)({ const Value t270922 = h4_110512; const Value t270924 = get(t270922, NM(2036), SITE(179531)); const Value t270925 = add(t270924, get(m3_110513, NM(2036), SITE(179532))); set(t270922, NM(2036), t270925, SITE(179533)); t270925; });
}
}
}
} }
(void)({ const Value t270927 = ({ Value t270926 = get(me_110511, NM(8), SITE(179534)); add(t270926, get(h4_110512, NM(2036), SITE(179535))); }); set(m3_110513, NM(8), t270927, SITE(179536)); t270927; });
(void)({ const Value t270928 = self; ({ const Value t270929[] = {me_110511}; invoke(t270928, NM(4190), SITE(179537), t270929, uint32_t(1)); }); });
return h4_110512;
}
// near14 164598
Value f19420(Value b_110571, Value g_110572, bool ahead3_110573, Value m3_110564) { 
if (truthy(({ const bool t271113 = !truthy(b_110571); t271113 ? Value(t271113) : get(b_110571, NM(590), SITE(179762)); }))) {
return null;
}
(void)({ const Value t271114 = get(b_110571, NM(65), SITE(179763)); set(g_110572, NM(65), t271114, SITE(179764)); t271114; });
(void)({ const double t271116 = std::fabs(({ Value t271115 = get(b_110571, NM(78), SITE(179765)); (num(t271115) - num(get(m3_110564, NM(78), SITE(179766)))); })); set(g_110572, NM(265), Value(t271116), SITE(179767)); t271116; });
(void)({ const double t271119 = ((!equal(get(b_110571, NM(154), SITE(179773)), null) && !equal(get(m3_110564, NM(154), SITE(179774)), null)) ? std::fabs(({ Value t271117 = get(b_110571, NM(154), SITE(179768)); (num(t271117) - num(get(m3_110564, NM(154), SITE(179769)))); })) : ({ Value t271118 = get(g_110572, NM(265), SITE(179770)); (num(t271118) / Jmax(5.0, num((ahead3_110573 ? get(m3_110564, NM(188), SITE(179771)) : get(b_110571, NM(188), SITE(179772)))))); })); set(g_110572, NM(330), Value(t271119), SITE(179775)); t271119; });
return g_110572;
}
// none 165184
Value w19446(const Call& c) { (void)c;     Value x_110618 = c[0]; 
(void)({ const double t271159 = 1.0; set(get(x_110618, NM(202), SITE(179855)), NM(803), Value(t271159), SITE(179856)); t271159; });
return TX(14939);
}
// tease 165286
Value w19475(const Call& c) { (void)c;      
return TX(15054);
}
// lines 165287
Value w19476(const Call& c) { (void)c;      
return listed({listed({TX(342), TX(15055)}), listed({TX(2), TX(15056)}), listed({TX(3456), TX(15057), TX(15058)}), listed({TX(342), TX(2340)}), listed({TX(2555), TX(15059), TX(15060)}), listed({TX(3456), TX(15061), TX(15058)}), listed({TX(2), TX(15062)}), listed({TX(3456), TX(15063), TX(6694)}), listed({TX(3456), TX(15064), TX(6694)}), listed({TX(2555), TX(15065), TX(14922)}), listed({TX(3456), TX(15066), TX(15067)}), listed({TX(3456), TX(15068), TX(15069)})});
}
// log 165482
Value w19532(const Call& c) { Globals& G = *now_; (void)c;     Value x_110699 = c[0]; 
return glue({TX(15324), (truthy(get(get(x_110699, NM(202), SITE(179936)), NM(4192), SITE(179937))) ? TX(15325) : glue({TX(15326), G.FOOT4_5406, TX(15327)})), TX(15328)});
}
// lines 165878
Value w19646(const Call& c) { Globals& G = *now_; (void)c;     Value x_110811 = c[0]; 
Value e_110812 = get(get(get(x_110811, NM(78), SITE(180086)), NM(2156), SITE(180087)), NM(76), SITE(180088));
return ({ Arr* t271299 = array(10); t271299->push(listed({TX(342), TX(15736)})); t271299->push(listed({TX(2), TX(15737)})); t271299->push(listed({TX(2555), TX(15738), TX(14944)})); t271299->push(listed({TX(2), TX(15739)})); t271299->push(listed({TX(342), TX(15740)})); spread(t271299, (equal(e_110812, TX(3200)) ? listed({listed({TX(2), TX(15741)}), listed({TX(2), TX(15742)}), listed({TX(2556), TX(15743), TX(15744)})}) : (equal(e_110812, TX(1884)) ? listed({listed({TX(2), TX(15745)}), listed({TX(2556), TX(15746), TX(14912)})}) : (equal(e_110812, TX(3201)) ? listed({listed({TX(2), TX(15747)}), listed({TX(2), TX(15748)}), listed({TX(2556), TX(15749), TX(15750)})}) : listed({listed({TX(2), TX(15751)}), listed({TX(2), TX(15752)}), listed({TX(2556), TX(15753), TX(6694)}), listed({TX(14919), TX(15754), TX(14085)})}))))); spread(t271299, (equal(get(get(x_110811, NM(202), SITE(180089)), NM(2154), SITE(180090)), TX(3196)) ? listed({listed({TX(2), TX(15755)})}) : (truthy(({ const Value t271300[] = {x_110811}; call(G.told2_5409, undefined, t271300, uint32_t(1)); })) ? listed({listed({TX(3197), TX(15756), TX(15757)})}) : Value(array())))); spread(t271299, (equal(get(get(x_110811, NM(248), SITE(180093)), NM(116), SITE(180094)), TX(39)) ? listed({listed({TX(14942), TX(15758), TX(15759)})}) : (equal(get(get(x_110811, NM(248), SITE(180091)), NM(116), SITE(180092)), TX(8921)) ? listed({listed({TX(14942), TX(15760), TX(15759)})}) : Value(array())))); t271299->push(listed({TX(342), TX(15761)})); t271299->push(listed({TX(2556), TX(15762), TX(293)})); Value{t271299}; });
}
// say3 166556
Value w19744(const Call& c) { (void)c;     Value s2_110917 = c[0]; Value key7_110918 = c[1]; Value a2_110919 = c[2]; 
double k_110920 = std::floor(({ double t271389 = f5577(s2_110917); (t271389 * num(lengthOf(a2_110919, SITE(180246)))); }));
if ((less(lengthOf(a2_110919, SITE(180247)), Value(1.0), 1) && ({ Value t271390 = element(get(s2_110917, NM(2198), SITE(180248)), key7_110918); equal(t271390, Value(k_110920)); }))) {
(void)(k_110920 = ({ double t271391 = (k_110920 + 1.0); Jmod(t271391, num(lengthOf(a2_110919, SITE(180249)))); }));
}
(void)({ Value t271393 = get(s2_110917, NM(2198), SITE(180250)); ({ const double t271392 = k_110920; put(t271393, key7_110918, Value(t271392)); t271392; }); });
return element(a2_110919, k_110920);
}
// SATURDAY 166729
Value w19770(const Call& c) { (void)c;     Value w_110971 = c[0]; 
return ((Jmod(num(w_110971), 2.0) == 0.0) ? ((equal(w_110971, Value(8.0)) || equal(w_110971, Value(16.0))) ? listed({TX(884), TX(3544)}) : listed({TX(884)})) : ({ const Value t271471 = element(made(SHAPE(2724), {listed({TX(3455)}), listed({TX(3319)}), listed({TX(3455), TX(2552)}), listed({TX(3455), TX(3319)}), listed({TX(3455)}), listed({TX(670), TX(3319)}), listed({TX(3455)}), listed({TX(3455), TX(3319), TX(2552)}), listed({TX(3455), TX(3568)}), listed({TX(3515), TX(670)})}), w_110971); truthy(t271471) ? t271471 : listed({TX(3455)}); }));
}
// low6 166761
Value w19776(const Call& c) { (void)c;     Value t_110979 = c[0]; 
return (truthy(t_110979) ? ({ Value t271483 = ({ const Value t271480 = element(t_110979, 0.0); invoke(t271480, NM(2152), SITE(180290), nullptr, uint32_t(0)); }); add(t271483, ({ const Value t271481 = t_110979; ({ const Value t271482[] = {Value(1.0)}; invoke(t271481, NM(232), SITE(180291), t271482, uint32_t(1)); }); })); }) : t_110979);
}
// text 167480
Value w19938(const Call& c) { (void)c;      
return TX(15969);
}
// function 169688
Value w20251(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_111871 = c.fn->held_()[0]; const Value j_111890 = c.fn->held_()[1];  const Value t274547 = c[0]; needObject(t274547); Value h4_111896 = get(t274547, NM(203), SITE(182916)); Value q2_111897 = get(t274547, NM(763), SITE(182917)); 
return ({ const Value t274548[] = {get(element(G.HANDS_5497, h4_111896), NM(65), SITE(182918)), listed({TX(979), get(c2_111871, NM(50), SITE(182919)), j_111890, h4_111896}), made(SHAPE(826), {get(q2_111897, NM(564), SITE(182920)), get(q2_111897, NM(2132), SITE(182921)), Value(1.0), get(q2_111897, NM(742), SITE(182922)), (equal(h4_111896, TX(3117)) ? glue({get(q2_111897, NM(2132), SITE(182923)), TX(3185), (less(get(q2_111897, NM(2132), SITE(182924)), Value(1.0), 1) ? TX(387) : TX(2)), TX(3001), ({ const Value t274549[] = {get(q2_111897, NM(1087), SITE(182925))}; call(G.oneIn_5680, undefined, t274549, uint32_t(1)); }), TX(16571)}) : glue({get(element(G.HANDS_5497, h4_111896), NM(49), SITE(182926)), (less(get(q2_111897, NM(2136), SITE(182927)), Value(1.0), 1) ? TX(16572) : TX(2))}))})}; call(G.ch_5709, undefined, t274548, uint32_t(3)); });
}
// wayResult 169883
Value w20348(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r_112068 = c[0]; Value t_112069 = c[1]; 
Value h4_112070 = get(({ const Value t275023 = get(self, NM(3778), SITE(183470)); invoke(t275023, NM(3771), SITE(183471), nullptr, uint32_t(0)); }), NM(2495), SITE(183472)); Value N9_112071 = ({ Value t275025; t275025 = ({ const Value t275026 = h4_112070; if (t275026.none()) goto L275024; get(t275026, NM(586), SITE(183473)); }); L275024: t275025; });
if ((!truthy(N9_112071) || !truthy(({ const Value t275027 = listed({TX(2865), TX(2864)}); ({ const Value t275028[] = {get(N9_112071, NM(1865), SITE(183474))}; invoke(t275027, NM(306), SITE(183475), t275028, uint32_t(1)); }); })))) {
return null;
}
Value q2_112072 = get(N9_112071, NM(2012), SITE(183476)); Value ids2_112073 = ({ const Value t275030 = ({ const Value t275029 = get(r_112068, NM(2556), SITE(183477)); truthy(t275029) ? t275029 : Value(array()); }); ({ const Value t275031[] = {Value(function(w20349, "", 2, {h4_112070}, 2))}; invoke(t275030, NM(16), SITE(183478), t275031, uint32_t(1)); }); });
Value rows5_112075 = (truthy(q2_112072) ? ({ const Value t275032 = get(q2_112072, NM(813), SITE(183479)); ({ const Value t275033[] = {Value(function(w20352, "", 1, {ids2_112073}, 2))}; invoke(t275032, NM(16), SITE(183480), t275033, uint32_t(1)); }); }) : Value(array()));
return made(SHAPE(2823), {(truthy(q2_112072) ? get(q2_112072, NM(1098), SITE(183481)) : get(N9_112071, NM(329), SITE(183482))), get(N9_112071, NM(329), SITE(183483)), (truthy(q2_112072) ? get(q2_112072, NM(590), SITE(183484)) : TX(3264)), (truthy(q2_112072) ? get(q2_112072, NM(154), SITE(183485)) : null), (truthy(q2_112072) ? get(q2_112072, NM(13), SITE(183486)) : Value(0.0)), (truthy(q2_112072) ? get(q2_112072, NM(2006), SITE(183487)) : get(N9_112071, NM(2006), SITE(183488))), (truthy(q2_112072) ? get(q2_112072, NM(1952), SITE(183489)) : Value(0.0)), get(N9_112071, NM(2213), SITE(183490)), Value((Jmax(0.0, ({ Value t275034 = get(get(h4_112070, NM(1805), SITE(183491)), NM(59), SITE(183492)); (num(t275034) - num(get(N9_112071, NM(12), SITE(183493)))); })) / 1000.0)), get(r_112068, NM(2208), SITE(183494)), get(t_112069, NM(1968), SITE(183495)), get(t_112069, NM(1975), SITE(183496)), get(t_112069, NM(1422), SITE(183497)), Value((less(get(t_112069, NM(2098), SITE(183498)), Value(0.0), 1) ? 1.0 : 0.0)), Value(less(get(t_112069, NM(2205), SITE(183499)), Value(0.0), 1)), get(r_112068, NM(113), SITE(183500)), rows5_112075});
}
// over 170027
Value w20367(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r_112129 = c[0]; Value t_112130 = c[1]; 
return ({ const Value t275273 = ({ const bool t275272 = (!truthy(get(r_112129, NM(456), SITE(183767))) && !!truthy(({ const Value t275270[] = {get(get(r_112129, NM(1099), SITE(183768)), NM(141), SITE(183769))}; call(G.doomOf_129, undefined, t275270, uint32_t(1)); }))); !t275272 ? Value(t275272) : ({ const Value t275271[] = {get(get(self, NM(3778), SITE(183770)), NM(804), SITE(183771)), r_112129}; call(G.settled_5730, undefined, t275271, uint32_t(2)); }); }); !truthy(t275273) ? t275273 : Value((less(get(t_112130, NM(1968), SITE(183772)), Value(0.0), 2) || less(get(t_112130, NM(1975), SITE(183773)), Value(0.0), 2))); });
}
// idle 171464
Value w20551(const Call& c) { Globals& G = *now_; (void)c;      
return G.idle2_7990;
}
// dim 172762
Value w20782(const Call& c) { Globals& G = *now_; (void)c;   const Value lamps4_113015 = c.fn->held_()[0]; const Value d_113016 = c.fn->held_()[1]; const Value dusk5_113017 = c.fn->held_()[2];  Value c2_113019 = c[0]; Value t277540 = c[1]; if (t277540.undef()) t277540 = Value(1.0); Value a2_113020 = t277540; 
return ({ const Value t277541[] = {({ const Value t277543 = (equal(Value(kindOf(c2_113019)), TX(112)) ? ({ const Value t277542[] = {c2_113019}; call(G.hex12_5875, undefined, t277542, uint32_t(1)); }) : c2_113019); ({ const Value t277544[] = {Value(function(w20783, "", 2, {lamps4_113015, d_113016, dusk5_113017}, 2))}; invoke(t277543, NM(16), SITE(185805), t277544, uint32_t(1)); }); }), a2_113020}; call(G.css11_5874, undefined, t277541, uint32_t(2)); });
}
// function 173338
Value w20830(const Call& c) { Globals& G = *now_; (void)c;     Value p2_113155 = c[0]; 
return ({ const Value t277936[] = {p2_113155}; call(G.turbo_1910, undefined, t277936, uint32_t(1)); });
}
// trestle 173354
Value w20833(const Call& c) { (void)c;     Value p_113162 = c[0]; 
(void)({ const Value t277942 = p_113162; ({ const Value t277943[] = {Value(0.72), Value(0.8), Value(0.45)}; invoke(t277942, NM(341), SITE(186150), t277943, uint32_t(3)); }); });
for (Walk t277944(listed({Value(0.16), Value(1.2)})); t277944.next();) { Value a2_113163 = t277944.now();
{
(void)({ const Value t277945 = p_113162; ({ const Value t277946[] = {listed({listed({Value((num(a2_113163) - 0.1)), Value(0.0)}), listed({a2_113163, Value(0.74)})}), TX(4327), Value(0.04)}; invoke(t277945, NM(204), SITE(186151), t277946, uint32_t(3)); }); });
(void)({ const Value t277947 = p_113162; ({ const Value t277948[] = {listed({listed({add(a2_113163, Value(0.14)), Value(0.0)}), listed({add(a2_113163, Value(0.04)), Value(0.74)})}), TX(4327), Value(0.04)}; invoke(t277947, NM(204), SITE(186152), t277948, uint32_t(3)); }); });
(void)({ const Value t277949 = p_113162; ({ const Value t277950[] = {listed({listed({Value((num(a2_113163) - 0.06)), Value(0.3)}), listed({add(a2_113163, Value(0.1)), Value(0.3)})}), TX(4262), Value(0.03)}; invoke(t277949, NM(204), SITE(186153), t277950, uint32_t(3)); }); });
}
}
(void)({ const Value t277951 = p_113162; ({ const Value t277952[] = {Value(0.0), Value(0.74), Value(1.44), Value(0.06), ({ const Value t277953 = p_113162; ({ const Value t277954[] = {Value(0.0), Value(0.74), Value(0.0), Value(0.8), listed({Value(0.0), TX(17001)}), listed({Value(1.0), TX(17002)})}; invoke(t277953, NM(266), SITE(186154), t277954, uint32_t(6)); }); })}; invoke(t277951, NM(158), SITE(186155), t277952, uint32_t(5)); }); });
(void)({ const Value t277955 = p_113162; ({ const Value t277956[] = {Value(1.3), Value(0.77), Value(0.02), TX(4126)}; invoke(t277955, NM(143), SITE(186156), t277956, uint32_t(4)); }); });
(void)({ const Value t277957 = p_113162; ({ const Value t277958[] = {Value(1.34), Value(0.75), Value(0.04), Value(0.012), TX(17003), Value(0.0)}; invoke(t277957, NM(158), SITE(186157), t277958, uint32_t(6)); }); });
(void)({ const Value t277959 = listed({listed({Value(0.44), TX(4342), TX(17004)}), listed({Value(0.66), TX(17005), TX(17006)}), listed({Value(0.88), TX(4445), TX(17007)})}); ({ const Value t277960[] = {Value(function(w20834, "", 2, {p_113162}, 2))}; invoke(t277959, NM(21), SITE(186158), t277960, uint32_t(1)); }); });
return undefined;
}
// piston 173407
Value w20842(const Call& c) { (void)c;     Value p_113183 = c[0]; 
(void)({ const Value t278030 = p_113183; ({ const Value t278031[] = {Value(0.0), Value(0.0), Value(0.34), Value(0.02), TX(4304)}; invoke(t278030, NM(158), SITE(186191), t278031, uint32_t(5)); }); });
(void)({ const Value t278032 = p_113183; ({ const Value t278033[] = {Value(0.02), Value(0.02), Value(0.156), Value(0.1), ({ const Value t278034 = p_113183; ({ const Value t278035[] = {Value(0.02), Value(0.0), Value(0.176), Value(0.0), listed({Value(0.0), TX(4254)}), listed({Value(0.4), TX(4423)}), listed({Value(1.0), TX(17025)})}; invoke(t278034, NM(266), SITE(186192), t278035, uint32_t(7)); }); }), Value(1.0), Value(0.008)}; invoke(t278032, NM(158), SITE(186193), t278033, uint32_t(7)); }); });
for (Walk t278036(listed({Value(0.1), Value(0.088), Value(0.076)})); t278036.next();) { Value y_113184 = t278036.now();
(void)({ const Value t278037 = p_113183; ({ const Value t278038[] = {listed({listed({Value(0.02), y_113184}), listed({Value(0.176), y_113184})}), TX(562), Value(0.004)}; invoke(t278037, NM(204), SITE(186194), t278038, uint32_t(3)); }); });
}
(void)({ const Value t278039 = p_113183; ({ const Value t278040[] = {Value(0.098), Value(0.052), Value(0.018), TX(562)}; invoke(t278039, NM(143), SITE(186195), t278040, uint32_t(4)); }); });
(void)({ const Value t278041 = p_113183; ({ const Value t278042[] = {listed({listed({Value(0.05), Value(0.03)}), listed({Value(0.055), Value(0.115)})}), TX(17026), Value(0.008)}; invoke(t278041, NM(204), SITE(186196), t278042, uint32_t(3)); }); });
(void)({ const Value t278043 = p_113183; ({ const Value t278044[] = {listed({listed({Value(0.14), Value(0.03)}), listed({Value(0.135), Value(0.1)})}), TX(17026), Value(0.006)}; invoke(t278043, NM(204), SITE(186197), t278044, uint32_t(3)); }); });
(void)({ const Value t278045 = p_113183; ({ const Value t278046[] = {Value(0.098), Value(0.127), Value(0.066), Value(0.007), TX(4390)}; invoke(t278045, NM(247), SITE(186198), t278046, uint32_t(5)); }); });
(void)({ const Value t278047 = p_113183; ({ const Value t278048[] = {Value(0.066), Value(0.132), Value(0.064), Value(0.05), TX(4412), Value(1.0), Value(0.008)}; invoke(t278047, NM(158), SITE(186199), t278048, uint32_t(7)); }); });
(void)({ const Value t278049 = p_113183; ({ const Value t278050[] = {Value(0.136), Value(0.157), Value(0.014), Value((-1.4)), Value(1.4), TX(4412), Value(0.007)}; invoke(t278049, NM(196), SITE(186200), t278050, uint32_t(7)); }); });
(void)({ const Value t278051 = p_113183; ({ const Value t278052[] = {Value(0.195), Value(0.025), Value(0.13), Value(0.07), TX(4498), Value(1.0), Value(0.004)}; invoke(t278051, NM(158), SITE(186201), t278052, uint32_t(7)); }); });
(void)({ const Value t278053 = p_113183; ({ const Value t278054[] = {TX(17027), Value(0.26), Value(0.063), Value(0.026), TX(4581)}; invoke(t278053, NM(153), SITE(186202), t278054, uint32_t(5)); }); });
(void)({ const Value t278055 = p_113183; ({ const Value t278056[] = {TX(17028), Value(0.26), Value(0.034), Value(0.026), TX(4581)}; invoke(t278055, NM(153), SITE(186203), t278056, uint32_t(5)); }); });
return undefined;
}
// function 173884
Value w20881(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_113280 = c.fn->held_()[0];  Value p_113281 = c[0]; 
(void)({ const Value t278315[] = {p_113281, made(SHAPE(1003), {TX(17063)})}; call(G.radio_1928, undefined, t278315, uint32_t(2)); });
if (truthy(get(get(c2_113280, NM(78), SITE(186384)), NM(2508), SITE(186385)))) {
{ double n3_113282 = 0.0;
for (; (n3_113282 < 3.0); (n3_113282 = (n3_113282 + 1.0))) {
{
const Value t278318 = listOf(({ Value t278317 = get(c2_113280, NM(153), SITE(186386)); f62(t278317, Value(0.4), Value(n3_113282), Value(9.0)); })); Value f3_113283 = element(t278318, 0.0); Value r_113284 = element(t278318, 1.0);
(void)({ const Value t278319 = p_113281; ({ const Value t278320[] = {(less(({ const Value t278321[] = {Value(1.0)}; call(r_113284, undefined, t278321, uint32_t(1)); }), Value(0.5), 0) ? TX(17064) : TX(17065)), Value(({ double t278324 = (0.08 + (num(({ const Value t278322[] = {Value(2.0)}; call(r_113284, undefined, t278322, uint32_t(1)); })) * 0.16)); (t278324 + (0.05 * std::sin(({ double t278323 = (num(get(c2_113280, NM(153), SITE(186387))) * 2.0); (t278323 + n3_113282); })))); })), Value((0.24 + (num(f3_113283) * 0.4))), Value(0.11), glue({TX(17066), Value((0.8 * std::sin((num(f3_113283) * M_PI)))), TX(22)})}; invoke(t278319, NM(153), SITE(186388), t278320, uint32_t(5)); }); });
}
} }
}
return undefined;
}
// at 174085
Value w20909(const Call& c) { (void)c;   const Value g_113353 = c.fn->held_()[0]; const Value h4_113354 = c.fn->held_()[1]; const Value t1_113357 = c.fn->held_()[2];  Value t_113358 = c[0]; 
Value m3_113359 = ({ const Value t278532 = g_113353; ({ const Value t278533[] = {t_113358}; invoke(t278532, NM(54), SITE(186569), t278533, uint32_t(1)); }); });
return made(SHAPE(2867), {({ const Value t278534 = h4_113354; ({ const Value t278535[] = {t_113358}; invoke(t278534, NM(54), SITE(186570), t278535, uint32_t(1)); }); }), listed({m3_113359}), (truthy(({ const bool t278536 = less(t_113358, t1_113357, 3); !t278536 ? Value(t278536) : m3_113359; })) ? listed({Value(function(w20910, "", 1, {m3_113359}, 2))}) : Value(array()))});
}
// function 174135
Value w20927(const Call& c) { (void)c;     Value p2_113401 = c[0]; 
(void)({ const Value t278665 = p2_113401; ({ const Value t278666[] = {({ const Value t278667 = global(NM(175), SITE(186661)); ({ const Value t278668[] = {made(SHAPE(12), {Value(6.0)}), Value(function(w20928, "", 2, {}, 2))}; invoke(t278667, NM(131), SITE(186662), t278668, uint32_t(2)); }); }), TX(1771)}; invoke(t278665, NM(254), SITE(186663), t278666, uint32_t(2)); }); });
(void)({ const Value t278669 = p2_113401; ({ const Value t278670[] = {Value(0.0), Value(0.0), Value(0.011), TX(552), Value(0.0)}; invoke(t278669, NM(143), SITE(186664), t278670, uint32_t(5)); }); });
return undefined;
}
// function 174165
Value w20937(const Call& c) { Globals& G = *now_; (void)c;     Value c2_113426 = c[0]; 
const Value t278758 = c2_113426; needObject(t278758); Value P15_113427 = get(t278758, NM(832), SITE(186722)); double x_113428 = (num(get(P15_113427, NM(485), SITE(186723))) - 0.82); Value g_113429 = ({ const Value t278759[] = {TX(4609), ({ const Value t278760[] = {P15_113427}; call(G.door3_5929, undefined, t278760, uint32_t(1)); })}; construct(G.Way2_5779, t278759, uint32_t(2)); }); Value h4_113430 = ({ const Value t278761[] = {TX(3117), get(P15_113427, NM(485), SITE(186724))}; construct(G.Way2_5779, t278761, uint32_t(2)); });
(void)({ const Value t278764 = ({ const Value t278762 = g_113429; ({ const Value t278763[] = {Value(x_113428), Value(0.8)}; invoke(t278762, NM(1089), SITE(186725), t278763, uint32_t(2)); }); }); ({ const Value t278765[] = {Value(1.0)}; invoke(t278764, NM(838), SITE(186726), t278765, uint32_t(1)); }); });
Value t0_113431 = get(g_113429, NM(153), SITE(186727));
(void)({ const Value t278773 = ({ const Value t278770 = ({ const Value t278768 = ({ const Value t278766 = g_113429; ({ const Value t278767[] = {TX(1300), Value(3.2)}; invoke(t278766, NM(1093), SITE(186728), t278767, uint32_t(2)); }); }); ({ const Value t278769[] = {TX(67), Value(2.6)}; invoke(t278768, NM(1093), SITE(186729), t278769, uint32_t(2)); }); }); ({ const Value t278771[] = {({ const Value t278772[] = {P15_113427}; call(G.door3_5929, undefined, t278772, uint32_t(1)); }), Value(0.9)}; invoke(t278770, NM(1089), SITE(186730), t278771, uint32_t(2)); }); }); ({ const Value t278774[] = {Value(1.0)}; invoke(t278773, NM(76), SITE(186731), t278774, uint32_t(1)); }); });
(void)({ const Value t278785 = ({ const Value t278783 = ({ const Value t278781 = ({ const Value t278779 = ({ const Value t278777 = ({ const Value t278775 = h4_113430; ({ const Value t278776[] = {Value(1.0)}; invoke(t278775, NM(838), SITE(186732), t278776, uint32_t(1)); }); }); ({ const Value t278778[] = {TX(4634), add(t0_113431, Value(0.4))}; invoke(t278777, NM(1093), SITE(186733), t278778, uint32_t(2)); }); }); ({ const Value t278780[] = {Value((-1.0))}; invoke(t278779, NM(838), SITE(186734), t278780, uint32_t(1)); }); }); ({ const Value t278782[] = {TX(1286), Value(1.2)}; invoke(t278781, NM(1093), SITE(186735), t278782, uint32_t(2)); }); }); ({ const Value t278784[] = {TX(70), Value(3.0)}; invoke(t278783, NM(1093), SITE(186736), t278784, uint32_t(2)); }); }); invoke(t278785, NM(76), SITE(186737), nullptr, uint32_t(0)); });
return made(SHAPE(2847), {({ const Value t278786[] = {g_113429, h4_113430}; call(G.longest_5780, undefined, t278786, uint32_t(2)); }), listed({listed({add(t0_113431, Value(1.0)), TX(4609), (truthy(Jmod(num(get(c2_113426, NM(146), SITE(186738))), 2.0)) ? TX(17091) : TX(17092))})}), Value(array()), Value(function(w20938, "at", 1, {h4_113430, g_113429}, 2))});
}
// S19 174204
Value w20954(const Call& c) { Globals& G = *now_; (void)c;     Value t_113448 = c[0]; Value a2_113449 = c[1]; Value b_113450 = c[2]; 
return ({ const Value t278821[] = {Value(({ double t278822 = (num(t_113448) - num(a2_113449)); (t278822 / (num(b_113450) - num(a2_113449))); }))}; call(G.ease20_5935, undefined, t278821, uint32_t(1)); });
}
// function 174338
Value w20967(const Call& c) { Globals& G = *now_; (void)c;   const Value E2_113480 = c.fn->held_()[0]; const double L5_113479 = num(c.fn->held_()[1]); const Value R5_113477 = c.fn->held_()[2]; const bool truck3_113482 = truthy(c.fn->held_()[3]); const Value day17_113481 = c.fn->held_()[4]; const Value shop2_113470 = c.fn->held_()[5];  Value p2_113485 = c[0]; 
double W9_113486 = (num(E2_113480) - L5_113479);
{ double a2_113487 = 0.0; double n3_113488 = 0.0;
for (; (a2_113487 < W9_113486); (n3_113488 = (n3_113488 + 1.0))) {
{
double b_113489 = (0.15 + (num(call(R5_113477, undefined, nullptr, uint32_t(0))) * 0.05));
if (!((truck3_113482 && (a2_113487 > 0.3)) && (a2_113487 < 1.95))) {
(void)({ const Value t278903 = p2_113485; ({ const Value t278904[] = {Value(a2_113487), Value(0.0), Value(Jmin((b_113489 - 0.008), (W9_113486 - a2_113487))), Value(2.72), glue({TX(1892), Value(double(i32((62.0 + (num(call(R5_113477, undefined, nullptr, uint32_t(0))) * 22.0))) | i32(0.0))), TX(1), Value(double(i32((48.0 + (num(call(R5_113477, undefined, nullptr, uint32_t(0))) * 16.0))) | i32(0.0))), TX(1), Value(double(i32((34.0 + (num(call(R5_113477, undefined, nullptr, uint32_t(0))) * 12.0))) | i32(0.0))), TX(22)}), Value(0.0)}; invoke(t278903, NM(158), SITE(186806), t278904, uint32_t(6)); }); });
} else {
if ((a2_113487 < 1.95)) {
(void)({ const Value t278905 = p2_113485; ({ const Value t278906[] = {Value(a2_113487), Value(2.32), Value(Jmin(b_113489, (1.95 - a2_113487))), Value(0.4), TX(7387), Value(0.0)}; invoke(t278905, NM(158), SITE(186807), t278906, uint32_t(6)); }); });
}
}
{ double e_113490 = 0.0;
for (; (e_113490 < 3.0); (e_113490 = (e_113490 + 1.0))) {
if (!((truck3_113482 && (a2_113487 > 0.3)) && (a2_113487 < 1.95))) {
(void)({ const Value t278908 = p2_113485; ({ const Value t278909[] = {listed({listed({Value(({ double t278910 = a2_113487; (t278910 + (b_113489 * num(call(R5_113477, undefined, nullptr, uint32_t(0))))); })), Value((0.2 + (num(call(R5_113477, undefined, nullptr, uint32_t(0))) * 2.2)))}), listed({Value(({ double t278911 = a2_113487; (t278911 + (b_113489 * num(call(R5_113477, undefined, nullptr, uint32_t(0))))); })), Value((0.4 + (num(call(R5_113477, undefined, nullptr, uint32_t(0))) * 2.2)))})}), TX(17106), Value(0.006)}; invoke(t278908, NM(204), SITE(186808), t278909, uint32_t(3)); }); });
}
} }
(void)(a2_113487 = (a2_113487 + b_113489));
}
} }
for (Walk t278912(listed({Value(0.55), Value(1.95)})); t278912.next();) { Value y_113491 = t278912.now();
(void)({ const Value t278913 = p2_113485; ({ const Value t278914[] = {Value((truck3_113482 ? 1.95 : 0.0)), y_113491, Value((truck3_113482 ? (W9_113486 - 1.95) : W9_113486)), Value(0.07), TX(17107), Value(0.0)}; invoke(t278913, NM(158), SITE(186809), t278914, uint32_t(6)); }); });
}
(void)({ const Value t278915 = p2_113485; ({ const Value t278916[] = {listed({listed({Value((-0.35)), Value(2.6)}), listed({Value((W9_113486 + 0.35)), Value(2.6)}), listed({Value((W9_113486 + 0.1)), Value(3.5)}), listed({Value(0.1), Value(3.5)})}), TX(17108), Value(0.0)}; invoke(t278915, NM(254), SITE(186810), t278916, uint32_t(3)); }); });
{ double a2_113492 = (-0.3);
for (; (a2_113492 < (W9_113486 + 0.3)); (void)(a2_113492 = (a2_113492 + 0.09))) {
(void)({ const Value t278918 = p2_113485; ({ const Value t278919[] = {listed({listed({Value(a2_113492), Value(2.6)}), listed({({ const Value t278920[] = {Value(a2_113492), Value((W9_113486 / 2.0)), Value(0.06)}; call(G.mix25_5933, undefined, t278920, uint32_t(3)); }), Value(3.5)})}), ((Jmod(a2_113492, 0.18) < 0.09) ? TX(17109) : TX(4043)), Value(0.02)}; invoke(t278918, NM(204), SITE(186811), t278919, uint32_t(3)); }); });
} }
(void)({ const Value t278921 = p2_113485; ({ const Value t278922[] = {Value((-0.35)), Value(2.55), Value((W9_113486 + 0.7)), Value(0.1), TX(7387)}; invoke(t278921, NM(158), SITE(186812), t278922, uint32_t(5)); }); });
(void)({ const Value t278923 = p2_113485; ({ const Value t278924[] = {Value(0.0), Value(3.5), Value(W9_113486), Value(3.0), TX(17099), Value(0.0)}; invoke(t278923, NM(158), SITE(186813), t278924, uint32_t(6)); }); });
if (truck3_113482) {
{
(void)({ const Value t278925 = p2_113485; ({ const Value t278926[] = {Value(0.2), Value(0.0), Value(0.1), Value(2.36), TX(7387)}; invoke(t278925, NM(158), SITE(186814), t278926, uint32_t(5)); }); });
(void)({ const Value t278927 = p2_113485; ({ const Value t278928[] = {Value(1.92), Value(0.0), Value(0.1), Value(2.36), TX(7387)}; invoke(t278927, NM(158), SITE(186815), t278928, uint32_t(5)); }); });
(void)({ const Value t278929 = p2_113485; ({ const Value t278930[] = {Value(0.3), Value(0.0), Value(1.62), Value(0.5), (less(day17_113481, Value(0.5), 1) ? TX(17110) : TX(17111)), Value(0.0)}; invoke(t278929, NM(158), SITE(186816), t278930, uint32_t(6)); }); });
{ double n3_113493 = 0.0;
for (; (n3_113493 < 40.0); (n3_113493 = (n3_113493 + 1.0))) {
{
double a2_113494 = (0.3 + (num(call(R5_113477, undefined, nullptr, uint32_t(0))) * 1.6));
(void)({ const Value t278932 = p2_113485; ({ const Value t278933[] = {listed({listed({Value(a2_113494), Value(0.4)}), listed({Value((a2_113494 + (0.05 * (num(call(R5_113477, undefined, nullptr, uint32_t(0))) - 0.5)))), Value((0.5 + (num(call(R5_113477, undefined, nullptr, uint32_t(0))) * 0.1)))})}), (less(day17_113481, Value(0.5), 1) ? TX(17112) : TX(17113)), Value(0.012)}; invoke(t278932, NM(204), SITE(186817), t278933, uint32_t(3)); }); });
}
} }
(void)({ const Value t278934 = p2_113485; ({ const Value t278935[] = {Value(1.2), Value(0.5), Value(function(w20968, "", 1, {day17_113481}, 2))}; invoke(t278934, NM(419), SITE(186818), t278935, uint32_t(3)); }); });
for (Walk t278936(listed({Value(0.62), Value(1.5)})); t278936.next();) { Value y_113496 = t278936.now();
for (Walk t278937(listed({Value(0.24)})); t278937.next();) { Value a2_113497 = t278937.now();
(void)({ const Value t278938 = p2_113485; ({ const Value t278939[] = {Value((num(a2_113497) - 0.02)), y_113496, Value(0.05), Value(0.12), TX(1736), Value(0.0)}; invoke(t278938, NM(158), SITE(186819), t278939, uint32_t(6)); }); });
}
}
}
} else {
{
(void)({ const Value t278940 = p2_113485; ({ const Value t278941[] = {Value(0.22), Value(0.0), Value(1.5), Value(2.2), TX(4259), G.INK14_5937, Value(0.02)}; invoke(t278940, NM(158), SITE(186820), t278941, uint32_t(7)); }); });
{ double a2_113498 = 0.24;
for (; (a2_113498 < 1.7); (void)(a2_113498 = (a2_113498 + 0.24))) {
(void)({ const Value t278943 = p2_113485; ({ const Value t278944[] = {Value(a2_113498), Value(0.02), Value(0.22), Value(2.16), glue({TX(1892), Value(double(i32((78.0 + (num(call(R5_113477, undefined, nullptr, uint32_t(0))) * 14.0))) | i32(0.0))), TX(1), Value(double(i32((60.0 + (num(call(R5_113477, undefined, nullptr, uint32_t(0))) * 10.0))) | i32(0.0))), TX(1), Value(double(i32((42.0 + (num(call(R5_113477, undefined, nullptr, uint32_t(0))) * 8.0))) | i32(0.0))), TX(22)}), Value(0.0)}; invoke(t278943, NM(158), SITE(186821), t278944, uint32_t(6)); }); });
} }
(void)({ const Value t278945 = p2_113485; ({ const Value t278946[] = {listed({listed({Value(0.3), Value(0.3)}), listed({Value(1.64), Value(1.9)})}), TX(4094), Value(0.1)}; invoke(t278945, NM(204), SITE(186822), t278946, uint32_t(3)); }); });
for (Walk t278947(listed({Value(0.35), Value(1.85)})); t278947.next();) { Value y_113499 = t278947.now();
(void)({ const Value t278948 = p2_113485; ({ const Value t278949[] = {Value(0.24), y_113499, Value(1.46), Value(0.1), TX(4094), Value(0.0)}; invoke(t278948, NM(158), SITE(186823), t278949, uint32_t(6)); }); });
}
(void)({ const Value t278950 = p2_113485; ({ const Value t278951[] = {Value(1.56), Value(1.02), Value(0.08), Value(0.16), TX(1736)}; invoke(t278950, NM(158), SITE(186824), t278951, uint32_t(5)); }); });
}
}
(void)({ const Value t278952 = p2_113485; ({ const Value t278953[] = {Value(2.25), Value(1.62), Value(1.75), Value(0.035), TX(7388)}; invoke(t278952, NM(158), SITE(186825), t278953, uint32_t(5)); }); });
{ Box* n3_113500 = box(Value(0.0));
for (bool t278954 = false;; t278954 = true) { if (t278954) { n3_113500 = box(n3_113500->v); (n3_113500->v = Value((num(n3_113500->v) + 1.0)));
 } if (!less(n3_113500->v, Value(7.0), 0)) break;
(void)({ const Value t278955 = p2_113485; ({ const Value t278956[] = {Value((2.36 + (num(n3_113500->v) * 0.235))), Value(1.66), Value(function(w20969, "", 1, {Value(reinterpret_cast<uint64_t>(n3_113500), 0)}, 2))}; invoke(t278955, NM(419), SITE(186826), t278956, uint32_t(3)); }); });
} }
{ Box* n3_113502 = box(Value(0.0));
for (bool t278957 = false;; t278957 = true) { if (t278957) { n3_113502 = box(n3_113502->v); (n3_113502->v = Value((num(n3_113502->v) + 1.0)));
 } if (!less(n3_113502->v, Value(5.0), 0)) break;
(void)({ const Value t278958 = p2_113485; ({ const Value t278959[] = {Value((2.34 + (num(n3_113502->v) * 0.24))), Value(1.28), Value(function(w20970, "", 1, {Value(reinterpret_cast<uint64_t>(n3_113502), 0)}, 2))}; invoke(t278958, NM(419), SITE(186827), t278959, uint32_t(3)); }); });
} }
(void)({ const Value t278960 = p2_113485; ({ const Value t278961[] = {Value(2.25), Value(1.25), Value(1.4), Value(0.03), TX(7388)}; invoke(t278960, NM(158), SITE(186828), t278961, uint32_t(5)); }); });
if ((({ Value t278962 = get(p2_113485, NM(164), SITE(186829)); (num(t278962) * num(get(G.Pen2_1887, NM(139), SITE(186830)))); }) > 90.0)) {
(void)({ const Value t278963 = p2_113485; ({ const Value t278964[] = {TX(17114), Value(2.95), Value(1.19), Value(0.05), TX(4631)}; invoke(t278963, NM(153), SITE(186831), t278964, uint32_t(5)); }); });
}
(void)({ const Value t278965 = p2_113485; ({ const Value t278966[] = {Value(4.35), Value(2.08), Value(function(w20971, "", 1, {shop2_113470, Value(truck3_113482)}, 2))}; invoke(t278965, NM(419), SITE(186832), t278966, uint32_t(3)); }); });
(void)({ const Value t278967 = p2_113485; ({ const Value t278968[] = {Value(4.2), Value(0.3), Value(function(w20972, "", 1, {}, 2))}; invoke(t278967, NM(419), SITE(186833), t278968, uint32_t(3)); }); });
return undefined;
}
// at 176271
Value w21132(const Call& c) { (void)c;   const Value w_113940 = c.fn->held_()[0]; const double way4_113939 = num(c.fn->held_()[1]); const Value t1_113941 = c.fn->held_()[2]; const Value P15_113938 = c.fn->held_()[3]; const Value c2_113937 = c.fn->held_()[4];  Value t_113942 = c[0]; 
Value m3_113943 = ({ const Value t279920 = w_113940; ({ const Value t279921[] = {t_113942}; invoke(t279920, NM(54), SITE(187415), t279921, uint32_t(1)); }); }); bool got_113944 = ((way4_113939 == 0.0) ? less(t_113942, add(t1_113941, Value(4.4)), 1) : ((way4_113939 == 1.0) ? less(t_113942, ({ Value t279923 = add(t1_113941, Value(5.4)); add(t279923, Value((({ Value t279922 = add(get(P15_113938, NM(158), SITE(187416)), Value(0.52)); (num(t279922) - num(get(P15_113938, NM(485), SITE(187417)))); }) / 1.15))); }), 1) : less(t_113942, ({ Value t279925 = add(t1_113941, Value(4.0)); add(t279925, Value((({ double t279924 = (num(get(P15_113938, NM(160), SITE(187418))) - 0.4); (t279924 - num(get(P15_113938, NM(485), SITE(187419)))); }) / 1.15))); }), 1)));
if (got_113944) {
(void)({ const Value t279926 = TX(1483); set(m3_113943, NM(58), t279926, SITE(187420)); t279926; });
}
return made(SHAPE(2848), {m3_113943, ({ Obj* t279927 = object(3); t279927->put(NM(4241), Value(((way4_113939 == 1.0) && less(t_113942, Value(5.0), 1)))); t279927->put(NM(4243), Value((((way4_113939 == 1.0) && less(t_113942, add(t1_113941, Value(5.0)), 1)) && less(t_113942, add(t1_113941, Value(12.0)), 0)))); copyInto(t279927, (((way4_113939 == 1.0) && !got_113944) ? made(SHAPE(964), {TX(869)}) : Value(0.0))); Value{t279927}; }), (((way4_113939 == 2.0) && !got_113944) ? listed({Value(function(w21133, "", 1, {P15_113938, c2_113937}, 2))}) : Value(array()))});
}
// function 176587
Value w21231(const Call& c) { Globals& G = *now_; (void)c;     Value k_114229 = c[0]; 
return Value(equal(element(element(G.STORIES3_6027, k_114229), 0.0), TX(3123)));
}
// function 176608
Value w21250(const Call& c) { Globals& G = *now_; (void)c;     Value r_114238 = c[0]; 
return listed({r_114238, ({ const Value t280635 = get(element(G.OWN9_5977, r_114238), NM(4283), SITE(188003)); truthy(t280635) ? t280635 : Value(array()); })});
}
// echoOf 176693
Value w21256(const Call& c) { Globals& G = *now_; (void)c;     Value kind3_114251 = c[0]; 
return (truthy(element(G.ROOMS4_6040, kind3_114251)) ? kind3_114251 : ({ const Value t280643 = element(G.SAME2_6038, kind3_114251); truthy(t280643) ? t280643 : TX(3085); }));
}
// db4 176931
Value w21280(const Call& c) { (void)c;     Value v_114331 = c[0]; 
return Value(Jpow(10.0, (num(v_114331) / 20.0)));
}
// function 177307
Value w21322(const Call& c) { (void)c;      
return Value(0.22);
}
// function 177543
Value w21355(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value s2_114534 = c.fn->held_()[0];   
return ({ Value t281806 = get(s2_114534, NM(153), SITE(189113)); add(t281806, get(self, NM(4296), SITE(189114))); });
}
// load 177992
Value w21437(const Call& c) { (void)c;   const Value app_114805 = c.fn->held_()[0];   
return ({ const Value t282686 = get(app_114805, NM(1624), SITE(190002)); ({ const Value t282687[] = {TX(1493), Value(object())}; invoke(t282686, NM(197), SITE(190003), t282687, uint32_t(2)); }); });
}
// tick 177992
Value w21442(const Call& c) { (void)c;   const Value snd_114807 = c.fn->held_()[0];  Value l_114812 = c[0]; 
return ({ const Value t282697 = snd_114807; ({ const Value t282698[] = {l_114812}; invoke(t282697, NM(1271), SITE(190009), t282698, uint32_t(1)); }); });
}
// function 178042
Value w21455(const Call& c) { (void)c;   const Value room9_114831 = c.fn->held_()[0];  Value b_114832 = c[0]; 
return ({ const Value t282800 = b_114832; ({ const Value t282801[] = {TX(5129), Value(equal(get(get(b_114832, NM(80), SITE(190116)), NM(430), SITE(190117)), room9_114831))}; invoke(t282800, NM(81), SITE(190118), t282801, uint32_t(2)); }); });
}
// open 178796
Value w21580(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_115147 = c[0]; Value done2_115148 = c[1]; 
Value F7_115149 = ({ Value t283499; t283499 = ({ const Value t283500 = G.FILMS4_6124; const Value t283501 = element(t283500, ({ Value t283503; t283503 = ({ const Value t283504 = f3_115147; if (t283504.none()) goto L283502; get(t283504, NM(50), SITE(190707)); }); L283502: t283503; })); if (t283501.none()) goto L283498; ({ const Value t283505[] = {get(f3_115147, NM(248), SITE(190708))}; call(t283501, t283500, t283505, uint32_t(1)); }); }); L283498: t283499; });
if ((!truthy(F7_115149) || !truthy(({ const Value t283510 = ({ Value t283507; t283507 = ({ const Value t283508 = get(self, NM(3778), SITE(190709)); const Value t283509 = get(t283508, NM(2540), SITE(190710)); if (t283509.none()) goto L283506; call(t283509, t283508, nullptr, uint32_t(0)); }); L283506: t283507; }); !t283510.none() ? t283510 : Value(2.0); })))) {
{
(void)({ Value t283512; t283512 = ({ const Value t283513 = done2_115148; if (t283513.none()) goto L283511; call(t283513, undefined, nullptr, uint32_t(0)); }); L283511: t283512; });
return Value(false);
}
}
(void)({ const Value t283514 = done2_115148; set(self, NM(1404), t283514, SITE(190711)); t283514; });
(void)({ Value t283516; t283516 = ({ const Value t283517 = get(self, NM(1075), SITE(190712)); if (t283517.none()) goto L283515; invoke(t283517, NM(4289), SITE(190713), nullptr, uint32_t(0)); }); L283515: t283516; });
(void)({ const Value t283519 = ({ const Value t283518 = get(F7_115149, NM(4275), SITE(190714)); invoke(t283518, NM(232), SITE(190715), nullptr, uint32_t(0)); }); set(self, NM(4275), t283519, SITE(190716)); t283519; });
(void)({ const Value t283522 = ({ const Value t283520 = get(self, NM(4275), SITE(190717)); ({ const Value t283521[] = {Value(function(w21581, "", 1, {self}, 2))}; invoke(t283520, NM(16), SITE(190718), t283521, uint32_t(1)); }); }); set(self, NM(1284), t283522, SITE(190719)); t283522; });
(void)({ const double t283523 = (-1.0); set(self, NM(2137), Value(t283523), SITE(190720)); t283523; });
(void)({ const Value t283524 = f3_115147; set(self, NM(202), t283524, SITE(190721)); t283524; });
(void)({ const bool t283525 = true; set(self, NM(132), Value(t283525), SITE(190722)); t283525; });
(void)({ Value t283529 = ({ const Value t283526 = get(self, NM(113), SITE(190724)); ({ const Value t283527[] = {TX(13775)}; invoke(t283526, NM(2542), SITE(190725), t283527, uint32_t(1)); }); }); ({ const Value t283528 = get(F7_115149, NM(82), SITE(190723)); set(t283529, NM(84), t283528, SITE(190726)); t283528; }); });
(void)({ const Value t283530 = get(self, NM(113), SITE(190727)); ({ const Value t283531[] = {TX(51), get(F7_115149, NM(82), SITE(190728))}; invoke(t283530, NM(81), SITE(190729), t283531, uint32_t(2)); }); });
(void)({ Value t283534 = get(self, NM(2286), SITE(190731)); ({ const Value t283533 = ({ const Value t283532 = get(F7_115149, NM(39), SITE(190730)); truthy(t283532) ? t283532 : TX(2); }); set(t283534, NM(84), t283533, SITE(190732)); t283533; }); });
(void)({ const Value t283535 = get(get(self, NM(350), SITE(190733)), NM(18), SITE(190734)); ({ const Value t283536[] = {TX(4889)}; invoke(t283535, NM(241), SITE(190735), t283536, uint32_t(1)); }); });
(void)({ const Value t283537 = get(self, NM(350), SITE(190736)); ({ const Value t283538[] = {get(self, NM(113), SITE(190737))}; invoke(t283537, NM(2521), SITE(190738), t283538, uint32_t(1)); }); });
(void)({ const Value t283541 = ({ const Value t283539 = get(self, NM(113), SITE(190739)); ({ const Value t283540[] = {TX(14183)}; invoke(t283539, NM(2542), SITE(190740), t283540, uint32_t(1)); }); }); ({ const Value t283542[] = {made(SHAPE(2964), {Value(true)})}; invoke(t283541, NM(3662), SITE(190741), t283542, uint32_t(1)); }); });
(void)({ const Value t283543 = self; invoke(t283543, NM(535), SITE(190742), nullptr, uint32_t(0)); });
return Value(true);
}
// close 178836
Value w21588(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(132), SITE(190794)))) {
return undefined;
}
(void)({ const bool t283602 = false; set(self, NM(132), Value(t283602), SITE(190795)); t283602; });
if (truthy(get(get(self, NM(548), SITE(190796)), NM(362), SITE(190797)))) {
(void)({ Value t283604; t283604 = ({ const Value t283605 = get(self, NM(3778), SITE(190798)); const Value t283606 = get(t283605, NM(2298), SITE(190799)); if (t283606.none()) goto L283603; call(t283606, t283605, nullptr, uint32_t(0)); }); L283603: t283604; });
}
(void)({ Value t283608; t283608 = ({ const Value t283609 = get(self, NM(1075), SITE(190800)); if (t283609.none()) goto L283607; invoke(t283609, NM(4289), SITE(190801), nullptr, uint32_t(0)); }); L283607: t283608; });
if (truthy(get(self, NM(2327), SITE(190802)))) {
{
(void)({ const bool t283610 = false; set(self, NM(2327), Value(t283610), SITE(190803)); t283610; });
(void)({ Value t283612; t283612 = ({ const Value t283613 = get(self, NM(3778), SITE(190804)); const Value t283614 = get(t283613, NM(2142), SITE(190805)); if (t283614.none()) goto L283611; ({ const Value t283615[] = {null}; call(t283614, t283613, t283615, uint32_t(1)); }); }); L283611: t283612; });
}
}
(void)({ const Value t283616 = null; set(get(self, NM(548), SITE(190806)), NM(362), t283616, SITE(190807)); t283616; });
(void)({ const Value t283617 = null; set(get(self, NM(548), SITE(190808)), NM(2198), t283617, SITE(190809)); t283617; });
(void)({ const Value t283618 = get(get(self, NM(350), SITE(190810)), NM(18), SITE(190811)); ({ const Value t283619[] = {TX(4889)}; invoke(t283618, NM(2549), SITE(190812), t283619, uint32_t(1)); }); });
(void)({ const Value t283620 = get(self, NM(113), SITE(190813)); invoke(t283620, NM(2549), SITE(190814), nullptr, uint32_t(0)); });
Value d_115156 = get(self, NM(1404), SITE(190815));
(void)({ const Value t283621 = null; set(self, NM(1404), t283621, SITE(190816)); t283621; });
(void)({ Value t283623; t283623 = ({ const Value t283624 = d_115156; if (t283624.none()) goto L283622; call(t283624, undefined, nullptr, uint32_t(0)); }); L283622: t283623; });
return undefined;
}
// line7 178884
Value w21593(const Call& c) { (void)c;     Value s2_115165 = c[0]; Value l_115166 = c[1]; 
return ({ const Value t283647 = listed({get(s2_115165, NM(137), SITE(190838)), get(l_115166, NM(8), SITE(190839)), get(l_115166, NM(4), SITE(190840)), ({ const Value t283645 = get(l_115166, NM(153), SITE(190841)); ({ const Value t283646[] = {Value(0.0), Value(24.0)}; invoke(t283645, NM(232), SITE(190842), t283646, uint32_t(2)); }); })}); ({ const Value t283648[] = {TX(348)}; invoke(t283647, NM(17), SITE(190843), t283648, uint32_t(1)); }); });
}
// base 179115
Value w21628(const Call& c) { Globals& G = *now_; (void)c;     Value p_115337 = c[0]; Value b_115338 = c[1]; 
Value R5_115339 = ({ const Value t283916[] = {Value(41.0)}; call(G.rng7_6139, undefined, t283916, uint32_t(1)); });
(void)({ const Value t283917[] = {p_115337, b_115338}; call(G.sky_6150, undefined, t283917, uint32_t(2)); });
(void)({ const Value t283918 = get(p_115337, NM(7), SITE(190953)); invoke(t283918, NM(180), SITE(190954), nullptr, uint32_t(0)); });
(void)({ const Value t283919 = get(p_115337, NM(7), SITE(190955)); ({ const Value t283920[] = {element(b_115338, 0.0), Value(0.0)}; invoke(t283919, NM(187), SITE(190956), t283920, uint32_t(2)); }); });
{ Value a2_115344 = element(b_115338, 0.0);
for (; ({ Value t283922 = a2_115344; less(t283922, add(element(b_115338, 1.0), Value(0.3)), 2); }); (void)(a2_115344 = add(a2_115344, Value(0.3)))) {
(void)({ const Value t283923 = get(p_115337, NM(7), SITE(190957)); ({ const Value t283924[] = {a2_115344, Value(({ double t283926 = ({ double t283925 = (1.9 + (0.5 * std::sin(((num(a2_115344) * 0.31) + 1.0)))); (t283925 + (0.16 * std::sin((num(a2_115344) * 1.3)))); }); (t283926 + (0.05 * num(call(R5_115339, undefined, nullptr, uint32_t(0))))); }))}; invoke(t283923, NM(186), SITE(190958), t283924, uint32_t(2)); }); });
} }
(void)({ const Value t283927 = get(p_115337, NM(7), SITE(190959)); ({ const Value t283928[] = {add(element(b_115338, 1.0), Value(0.3)), Value(0.0)}; invoke(t283927, NM(186), SITE(190960), t283928, uint32_t(2)); }); });
(void)({ const Value t283929 = get(p_115337, NM(7), SITE(190961)); invoke(t283929, NM(185), SITE(190962), nullptr, uint32_t(0)); });
(void)({ const Value t283930 = TX(17446); set(get(p_115337, NM(7), SITE(190963)), NM(27), t283930, SITE(190964)); t283930; });
(void)({ const Value t283931 = get(p_115337, NM(7), SITE(190965)); invoke(t283931, NM(182), SITE(190966), nullptr, uint32_t(0)); });
if (less(element(b_115338, 1.0), Value(9.0), 1)) {
(void)({ const Value t283932[] = {p_115337, Value(9.1), Value(0.0), Value(5.4), R5_115339}; call(G.tree5_6153, undefined, t283932, uint32_t(5)); });
}
if (less(element(b_115338, 0.0), Value((-7.5)), 0)) {
(void)({ const Value t283933[] = {p_115337, Value((-8.2)), Value(0.0), Value(6.0), R5_115339}; call(G.tree5_6153, undefined, t283933, uint32_t(5)); });
}
double A3_115340 = (-6.1); double B13_115341 = 7.3; double E2_115342 = 3.55;
(void)({ const Value t283934[] = {p_115337, Value(A3_115340), Value(G.FLOOR3_6166), Value((B13_115341 - A3_115340)), Value((E2_115342 - G.FLOOR3_6166)), Value(0.22), TX(17447), R5_115339, Value(0.3)}; call(G.planks2_6149, undefined, t283934, uint32_t(9)); });
(void)({ const Value t283935 = p_115337; ({ const Value t283936[] = {Value(A3_115340), Value(G.FLOOR3_6166), Value((B13_115341 - A3_115340)), Value(0.42), TX(17448), Value(0.0)}; invoke(t283935, NM(158), SITE(190967), t283936, uint32_t(6)); }); });
{ double a2_115345 = A3_115340;
for (; (a2_115345 < B13_115341); (void)(a2_115345 = ({ double t283937 = a2_115345; (t283937 + (0.4 + (0.2 * num(call(R5_115339, undefined, nullptr, uint32_t(0)))))); }))) {
(void)({ const Value t283939 = p_115337; ({ const Value t283940[] = {listed({listed({Value(a2_115345), Value(({ double t283941 = G.FLOOR3_6166; (t283941 + (less(call(R5_115339, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? 0.0 : 0.2)); }))}), listed({Value(a2_115345), Value(({ double t283942 = G.FLOOR3_6166; (t283942 + (less(call(R5_115339, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? 0.2 : 0.42)); }))})}), TX(17449), Value(0.016)}; invoke(t283939, NM(204), SITE(190968), t283940, uint32_t(3)); }); });
} }
(void)({ const Value t283943 = p_115337; ({ const Value t283944[] = {listed({listed({Value(A3_115340), Value((G.FLOOR3_6166 + 0.2))}), listed({Value(B13_115341), Value((G.FLOOR3_6166 + 0.2))})}), TX(17450), Value(0.014)}; invoke(t283943, NM(204), SITE(190969), t283944, uint32_t(3)); }); });
(void)({ const Value t283945 = p_115337; ({ const Value t283946[] = {listed({listed({Value((A3_115340 - 0.4)), Value((E2_115342 - 0.12))}), listed({Value((B13_115341 + 0.4)), Value((E2_115342 - 0.12))}), listed({Value((B13_115341 - 0.1)), Value(6.1)}), listed({Value((A3_115340 + 0.1)), Value(6.1)})}), TX(17451)}; invoke(t283945, NM(254), SITE(190970), t283946, uint32_t(2)); }); });
{ double y_115346 = E2_115342; double i_115347 = 0.0;
for (; (y_115346 < 6.05); (void)(y_115346 = (y_115346 + 0.24)), (i_115347 = (i_115347 + 1.0))) {
{
double q2_115348 = (((y_115346 - E2_115342) / 2.6) * 0.45);
(void)({ const Value t283948 = p_115337; ({ const Value t283949[] = {listed({listed({Value(((A3_115340 - 0.4) + q2_115348)), Value(y_115346)}), listed({Value(((B13_115341 + 0.4) - q2_115348)), Value(y_115346)})}), TX(17452), Value(0.02)}; invoke(t283948, NM(204), SITE(190971), t283949, uint32_t(3)); }); });
{ double a2_115349 = (((A3_115340 - 0.3) + q2_115348) + (double(i32(i_115347) & i32(1.0)) * 0.13));
for (; (a2_115349 < ((B13_115341 + 0.3) - q2_115348)); (void)(a2_115349 = (a2_115349 + 0.26))) {
if ((({ double t283951 = a2_115349; (t283951 > (num(element(b_115338, 0.0)) - 0.3)); }) && ({ double t283952 = a2_115349; less(Value(t283952), add(element(b_115338, 1.0), Value(0.3)), 0); }))) {
{
(void)({ const Value t283953 = p_115337; ({ const Value t283954[] = {listed({listed({Value(a2_115349), Value(y_115346)}), listed({Value(a2_115349), Value((y_115346 + 0.22))})}), TX(17453), Value(0.012)}; invoke(t283953, NM(204), SITE(190972), t283954, uint32_t(3)); }); });
if (less(call(R5_115339, undefined, nullptr, uint32_t(0)), Value(0.12), 0)) {
(void)({ const Value t283955 = p_115337; ({ const Value t283956[] = {Value((a2_115349 + 0.02)), Value((y_115346 + 0.02)), Value(0.22), Value(0.2), (less(call(R5_115339, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(17454) : TX(17455)), Value(0.0)}; invoke(t283955, NM(158), SITE(190973), t283956, uint32_t(6)); }); });
}
}
}
} }
}
} }
(void)({ const Value t283957 = p_115337; ({ const Value t283958[] = {Value((A3_115340 - 0.45)), Value((E2_115342 - 0.2)), Value(((B13_115341 - A3_115340) + 0.9)), Value(0.1), TX(5705)}; invoke(t283957, NM(158), SITE(190974), t283958, uint32_t(5)); }); });
(void)({ const Value t283959 = p_115337; ({ const Value t283960[] = {listed({listed({Value((B13_115341 + 0.1)), Value((E2_115342 - 0.16))}), listed({Value((B13_115341 + 0.1)), Value(0.3)})}), TX(5705), Value(0.09)}; invoke(t283959, NM(285), SITE(190975), t283960, uint32_t(3)); }); });
if (less(element(b_115338, 1.0), Value(8.0), 1)) {
{
(void)({ const Value t283961 = p_115337; ({ const Value t283962[] = {Value((B13_115341 - 0.1)), Value((-0.3)), Value(0.75), Value(0.95), TX(17456), Value(1.0), Value(0.06)}; invoke(t283961, NM(158), SITE(190976), t283962, uint32_t(7)); }); });
for (Walk t283963(listed({Value(0.0), Value(0.32), Value(0.56)})); t283963.next();) { Value y_115350 = t283963.now();
(void)({ const Value t283964 = p_115337; ({ const Value t283965[] = {listed({listed({Value((B13_115341 - 0.1)), y_115350}), listed({Value((B13_115341 + 0.65)), y_115350})}), TX(17457), Value(0.03)}; invoke(t283964, NM(204), SITE(190977), t283965, uint32_t(3)); }); });
}
}
}
(void)({ const Value t283966 = p_115337; ({ const Value t283967[] = {Value(G.D0_6163), Value(G.FLOOR3_6166), Value(({ double t283968 = G.D1_6164; (t283968 - G.D0_6163); })), Value(({ double t283969 = G.DH_6165; (t283969 - G.FLOOR3_6166); })), TX(7548), Value(0.0)}; invoke(t283966, NM(158), SITE(190978), t283967, uint32_t(6)); }); });
(void)({ const Value t283970[] = {p_115337, Value(G.D0_6163), Value(0.3), Value(({ double t283971 = G.D1_6164; (t283971 - G.D0_6163); })), Value((G.DH_6165 - 0.3)), Value(0.19), TX(17458), R5_115339, Value(0.26)}; call(G.planks2_6149, undefined, t283970, uint32_t(9)); });
(void)({ const Value t283972 = p_115337; ({ const Value t283973[] = {Value(G.D0_6163), Value(G.FLOOR3_6166), Value(({ double t283974 = G.D1_6164; (t283974 - G.D0_6163); })), Value(0.48), ({ const Value t283975 = p_115337; ({ const Value t283976[] = {Value(0.0), Value(0.32), Value(0.0), Value(G.FLOOR3_6166), listed({Value(0.0), TX(17459)}), listed({Value(1.0), TX(17460)})}; invoke(t283975, NM(266), SITE(190979), t283976, uint32_t(6)); }); }), Value(0.0)}; invoke(t283972, NM(158), SITE(190980), t283973, uint32_t(6)); }); });
{ double i_115351 = 0.0;
for (; (i_115351 < 190.0); (i_115351 = (i_115351 + 1.0))) {
{
Value a2_115352 = ({ const Value t283978[] = {Value(G.D0_6163), Value(G.D1_6164), call(R5_115339, undefined, nullptr, uint32_t(0))}; call(G.mix34_6136, undefined, t283978, uint32_t(3)); }); double y_115353 = ({ double t283979 = G.FLOOR3_6166; (t283979 + (num(call(R5_115339, undefined, nullptr, uint32_t(0))) * 0.44)); }); double d_115354 = ((num(call(R5_115339, undefined, nullptr, uint32_t(0))) - 0.5) * 0.5);
(void)({ const Value t283980 = p_115337; ({ const Value t283981[] = {listed({listed({a2_115352, Value(y_115353)}), listed({add(a2_115352, Value((0.13 * std::cos(d_115354)))), Value((y_115353 + (0.03 * std::sin((d_115354 * 5.0)))))})}), ({ Value t283982 = listed({TX(17461), TX(17462), TX(17463)}); element(t283982, double(i32((num(call(R5_115339, undefined, nullptr, uint32_t(0))) * 3.0)) | i32(0.0))); }), Value(0.009)}; invoke(t283980, NM(204), SITE(190981), t283981, uint32_t(3)); }); });
}
} }
(void)({ const Value t283983 = p_115337; ({ const Value t283984[] = {Value(G.D0_6163), Value(1.86), Value(({ double t283985 = G.D1_6164; (t283985 - G.D0_6163); })), Value(0.13), TX(17464)}; invoke(t283983, NM(158), SITE(190982), t283984, uint32_t(5)); }); });
for (Walk t283986(listed({Value((-1.5)), Value(1.2)})); t283986.next();) { Value a2_115355 = t283986.now();
{
(void)({ const Value t283987 = p_115337; ({ const Value t283988[] = {a2_115355, Value(0.3), Value(0.15), Value(2.6), TX(17465)}; invoke(t283987, NM(158), SITE(190983), t283988, uint32_t(5)); }); });
(void)({ const Value t283989 = p_115337; ({ const Value t283990[] = {listed({listed({add(a2_115355, Value(0.15)), Value(1.9)}), listed({add(a2_115355, Value(0.6)), Value(2.6)})}), TX(17465), Value(0.1)}; invoke(t283989, NM(204), SITE(190984), t283990, uint32_t(3)); }); });
}
}
(void)({ const Value t283991 = p_115337; ({ const Value t283992[] = {Value((-2.45)), Value(1.99), Value(0.8), Value(0.05), TX(17466)}; invoke(t283991, NM(158), SITE(190985), t283992, uint32_t(5)); }); });
if (truthy(G.tins_1934)) { (void)({ const Value t283993 = p_115337; ({ const Value t283994[] = {Value((-2.4)), Value(2.04), Value(function(w21629, "", 1, {}, 2))}; invoke(t283993, NM(419), SITE(190986), t283994, uint32_t(3)); }); });
 }
(void)({ const Value t283995 = p_115337; ({ const Value t283996[] = {listed({listed({Value((-0.72)), Value(1.96)}), listed({Value((-0.72)), Value(1.25)})}), TX(17467), Value(0.035)}; invoke(t283995, NM(204), SITE(190987), t283996, uint32_t(3)); }); });
for (Walk t283997(listed({Value((-0.09)), Value((-0.03)), Value(0.03), Value(0.09)})); t283997.next();) { Value d_115357 = t283997.now();
(void)({ const Value t283998 = p_115337; ({ const Value t283999[] = {listed({listed({Value(((-0.72) + (num(d_115357) * 0.7))), Value(1.27)}), listed({add(Value((-0.72)), d_115357), Value(0.98)})}), TX(7369), Value(0.014)}; invoke(t283998, NM(204), SITE(190988), t283999, uint32_t(3)); }); });
}
(void)({ const Value t284000 = p_115337; ({ const Value t284001[] = {listed({listed({Value((-0.81)), Value(1.26)}), listed({Value((-0.63)), Value(1.26)})}), TX(7369), Value(0.022)}; invoke(t284000, NM(204), SITE(190989), t284001, uint32_t(3)); }); });
(void)({ const Value t284002 = p_115337; ({ const Value t284003[] = {Value(0.62), Value(2.28), Value(0.17), Value(0.0), G.TAU82_6133, TX(17468), Value(0.06)}; invoke(t284002, NM(196), SITE(190990), t284003, uint32_t(7)); }); });
(void)({ const Value t284004 = p_115337; ({ const Value t284005[] = {Value(0.62), Value(2.28), Value(0.17), Value(0.0), G.TAU82_6133, TX(7548), Value(0.03)}; invoke(t284004, NM(196), SITE(190991), t284005, uint32_t(7)); }); });
(void)({ const Value t284006 = p_115337; ({ const Value t284007[] = {Value(2.35), Value(2.22), Value(function(w21630, "", 1, {}, 2))}; invoke(t284006, NM(419), SITE(190992), t284007, uint32_t(3)); }); });

(void)f21631(2.72, 0.2, p_115337, R5_115339);
(void)f21631(2.82, 0.66, p_115337, R5_115339);
(void)f21631(1.95, 0.22, p_115337, R5_115339);
(void)({ const Value t284008 = p_115337; ({ const Value t284009[] = {Value((G.D0_6163 - 3.3)), Value((G.DH_6165 + 0.1)), Value((({ double t284010 = G.D1_6164; (t284010 - G.D0_6163); }) + 6.6)), Value(0.09), TX(6680)}; invoke(t284008, NM(158), SITE(190993), t284009, uint32_t(5)); }); });
for (Walk t284011(listed({listed({Value((G.D0_6163 - 3.25)), Value(3.15)}), listed({Value((G.D1_6164 + 0.1)), Value(3.15)})})); t284011.next();) { const Value t284012 = listOf(t284011.now()); Value a2_115365 = element(t284012, 0.0); Value w_115366 = element(t284012, 1.0);
{
(void)({ const Value t284013[] = {p_115337, a2_115365, Value((G.FLOOR3_6166 + 0.08)), w_115366, Value((G.DH_6165 - 0.02)), Value(0.24), TX(17469), R5_115339, Value(0.25)}; call(G.planks2_6149, undefined, t284013, uint32_t(9)); });
for (Walk t284014(listed({listed({Value(0.06), Value(0.16), Value((num(w_115366) - 0.06)), Value(1.42)}), listed({Value(0.06), Value(1.5), Value((num(w_115366) - 0.06)), Value(2.76)})})); t284014.next();) { const Value t284015 = listOf(t284014.now()); Value c2_115367 = element(t284015, 0.0); Value d_115368 = element(t284015, 1.0); Value e_115369 = element(t284015, 2.0); Value f3_115370 = element(t284015, 3.0);
(void)({ const Value t284016 = p_115337; ({ const Value t284017[] = {listed({listed({add(a2_115365, c2_115367), d_115368}), listed({add(a2_115365, e_115369), f3_115370})}), TX(17470), Value(0.11)}; invoke(t284016, NM(204), SITE(190994), t284017, uint32_t(3)); }); });
}
for (Walk t284018(listed({Value(0.02), Value(1.46), Value(2.78)})); t284018.next();) { Value y_115371 = t284018.now();
(void)({ const Value t284019 = p_115337; ({ const Value t284020[] = {a2_115365, Value((num(y_115371) - 0.05)), w_115366, Value(0.13), TX(17470), TX(17471), Value(0.0), Value(0.01)}; invoke(t284019, NM(158), SITE(190995), t284020, uint32_t(8)); }); });
}
for (Walk t284021(listed({Value(0.5), Value((num(w_115366) - 0.5))})); t284021.next();) { Value q2_115372 = t284021.now();
{
(void)({ const Value t284022 = p_115337; ({ const Value t284023[] = {Value((num(add(a2_115365, q2_115372)) - 0.03)), Value((G.DH_6165 - 0.08)), Value(0.06), Value(0.24), TX(4255)}; invoke(t284022, NM(158), SITE(190996), t284023, uint32_t(5)); }); });
(void)({ const Value t284024 = p_115337; ({ const Value t284025[] = {add(a2_115365, q2_115372), Value((G.DH_6165 + 0.16)), Value(0.07), TX(1747)}; invoke(t284024, NM(143), SITE(190997), t284025, uint32_t(4)); }); });
}
}
}
}
for (Walk t284026(listed({Value((G.D0_6163 - 0.1)), Value((G.D1_6164 - 0.04))})); t284026.next();) { Value a2_115373 = t284026.now();
(void)({ const Value t284027 = p_115337; ({ const Value t284028[] = {a2_115373, Value(G.FLOOR3_6166), Value(0.14), Value((G.DH_6165 + 0.16)), TX(17472)}; invoke(t284027, NM(158), SITE(190998), t284028, uint32_t(5)); }); });
}
(void)({ const Value t284029 = p_115337; ({ const Value t284030[] = {Value((G.D0_6163 - 0.1)), Value((G.DH_6165 - 0.02)), Value((({ double t284031 = G.D1_6164; (t284031 - G.D0_6163); }) + 0.2)), Value(0.14), TX(17472)}; invoke(t284029, NM(158), SITE(190999), t284030, uint32_t(5)); }); });
(void)({ const Value t284032[] = {p_115337, b_115338, Value(G.FLOOR3_6166), TX(17473), TX(17474), R5_115339, Value(20.0)}; call(G.wet6_6151, undefined, t284032, uint32_t(7)); });
for (Walk t284033(listed({Value((-0.62)), Value((-1.35)), Value((-2.3))})); t284033.next();) { Value y_115374 = t284033.now();
(void)({ const Value t284034 = p_115337; ({ const Value t284035[] = {({ const Value t284036 = global(NM(175), SITE(191000)); ({ const Value t284037[] = {made(SHAPE(12), {Value(24.0)}), Value(function(w21632, "", 2, {b_115338, y_115374}, 2))}; invoke(t284036, NM(131), SITE(191001), t284037, uint32_t(2)); }); }), TX(17475), Value(0.1)}; invoke(t284034, NM(204), SITE(191002), t284035, uint32_t(3)); }); });
}
(void)({ const Value t284038[] = {p_115337, listed({listed({Value((-1.3)), Value((-0.85)), Value(0.72)}), listed({Value(2.3), Value((-1.25)), Value(1.05)}), listed({Value((-5.0)), Value((-0.8)), Value(0.8)}), listed({Value(6.4), Value((-0.75)), Value(0.9)})})}; call(G.pools4_6152, undefined, t284038, uint32_t(2)); });
if (less(element(b_115338, 1.0), Value(9.0), 1)) {
{
(void)({ const Value t284039 = p_115337; ({ const Value t284040[] = {Value(8.75), Value((-0.35)), Value(function(w21633, "", 1, {}, 2))}; invoke(t284039, NM(419), SITE(191003), t284040, uint32_t(3)); }); });
}
}
if (less(element(b_115338, 0.0), Value((-7.0)), 0)) {
{
for (Walk t284041(listed({Value(0.35), Value(0.75), Value(1.1)})); t284041.next();) { Value y_115378 = t284041.now();
(void)({ const Value t284042 = p_115337; ({ const Value t284043[] = {Value((-10.6)), y_115378, Value(4.1), Value(0.08), TX(17476)}; invoke(t284042, NM(158), SITE(191004), t284043, uint32_t(5)); }); });
}
for (Walk t284044(listed({Value((-10.2)), Value((-8.6)), Value((-6.7))})); t284044.next();) { Value a2_115379 = t284044.now();
(void)({ const Value t284045 = p_115337; ({ const Value t284046[] = {a2_115379, Value((-0.2)), Value(0.12), Value(1.5), TX(17476)}; invoke(t284045, NM(158), SITE(191005), t284046, uint32_t(5)); }); });
}
}
}
return undefined;
}
// function 180230
Value w21752(const Call& c) { Globals& G = *now_; (void)c;     Value __115902 = c[0]; Value i_115903 = c[1]; 
return listed({({ const Value t285671[] = {Value(1.0), i_115903}; call(G.hash_264, undefined, t285671, uint32_t(2)); }), ({ const Value t285672[] = {Value(2.0), i_115903}; call(G.hash_264, undefined, t285672, uint32_t(2)); }), Value((0.7 + (1.5 * Jpow(num(({ const Value t285673[] = {Value(3.0), i_115903}; call(G.hash_264, undefined, t285673, uint32_t(2)); })), 2.4))))});
}
// at18 180535
Value f21810(double v_116174, Value x02_116150, Value x12_116152, Value y02_116151, Value y12_116153) { Globals& G = *now_; 
return listed({({ const Value t286155[] = {x02_116150, x12_116152, Value(v_116174)}; call(G.mix35_6192, undefined, t286155, uint32_t(3)); }), ({ const Value t286156[] = {y02_116151, y12_116153, Value(v_116174)}; call(G.mix35_6192, undefined, t286156, uint32_t(3)); })});
}
// burst 181303
Value w21908(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_116541 = c[0]; Value u_116542 = c[1]; const Value t287152 = listOf(c[2]); Value at18_116543 = element(t287152, 0.0); Value a2_116544 = element(t287152, 1.0); Value b_116545 = element(t287152, 2.0); Value r_116546 = element(t287152, 3.0); Value col_116547 = element(t287152, 4.0); 
double n3_116548 = 38.0; Value c2_116549 = glue({TX(1892), col_116547, TX(22)});
if (less(u_116542, Value(0.5), 0)) {
(void)({ const Value t287153 = p_116541; ({ const Value t287154[] = {a2_116544, b_116545, Value(({ double t287155 = (num(r_116546) * 0.7); (t287155 * num(add(Value(0.4), u_116542))); })), col_116547, Value((0.5 * (1.0 - (num(u_116542) / 0.5))))}; invoke(t287153, NM(240), SITE(193369), t287154, uint32_t(5)); }); });
}
{ double i_116550 = 0.0;
for (; (i_116550 < n3_116548); (i_116550 = (i_116550 + 1.0))) {
{
double e_116551 = ({ double t287159 = ({ double t287157 = (i_116550 / n3_116548); (t287157 * num(G.TAU85_6240)); }); (t287159 + (num(({ const Value t287158[] = {Value(double(i32((num(at18_116543) * 10.0)) | i32(0.0))), Value(i_116550)}; call(G.hash_264, undefined, t287158, uint32_t(2)); })) * 0.2)); }); double v_116552 = (num(r_116546) * (0.62 + (0.42 * num(({ const Value t287160[] = {Value(51.0), Value(i_116550), Value(double(i32((num(at18_116543) * 10.0)) | i32(0.0)))}; call(G.hash_264, undefined, t287160, uint32_t(3)); }))))); double life_116553 = (1.35 + (0.7 * num(({ const Value t287161[] = {Value(52.0), Value(i_116550)}; call(G.hash_264, undefined, t287161, uint32_t(2)); })))); double q2_116554 = (num(u_116542) / life_116553);
if ((q2_116554 >= 1.0)) {
continue;
}

(void)({ const Value t287162 = p_116541; ({ const Value t287163[] = {Value(Jpow((1.0 - q2_116554), 0.8)), Value(function(w21910, "", 1, {u_116542, c2_116549, a2_116544, Value(e_116551), Value(v_116552), b_116545}, 2))}; invoke(t287162, NM(1153), SITE(193370), t287163, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 181835
Value w21983(const Call& c) { Globals& G = *now_; (void)c;     Value p3_116858 = c[0]; 
return ({ const Value t287889 = p3_116858; ({ const Value t287890[] = {Value(0.003), Value((-0.085)), Value(0.054), Value(0.085), TX(4268), G.INK21_6263, Value(0.0), Value(0.004)}; invoke(t287889, NM(158), SITE(193705), t287890, uint32_t(8)); }); });
}
// function 182283
Value w22056(const Call& c) { Globals& G = *now_; (void)c;     Value p2_117052 = c[0]; 
(void)({ const Value t288380 = p2_117052; ({ const Value t288381[] = {Value(0.0), Value(0.0), Value(1.15), Value(0.72), TX(7390), G.INK21_6263, Value(0.01)}; invoke(t288380, NM(158), SITE(193912), t288381, uint32_t(7)); }); });
{ Box* i_117053 = box(Value(0.0));
for (bool t288382 = false;; t288382 = true) { if (t288382) { i_117053 = box(i_117053->v); (i_117053->v = Value((num(i_117053->v) + 1.0)));
 } if (!less(i_117053->v, Value(7.0), 0)) break;
(void)({ const Value t288383 = p2_117052; ({ const Value t288384[] = {Value((0.12 + (num(i_117053->v) * 0.15))), Value(0.16), Value(function(w22057, "", 1, {Value(reinterpret_cast<uint64_t>(i_117053), 0)}, 2)), Value(0.0)}; invoke(t288383, NM(419), SITE(193913), t288384, uint32_t(4)); }); });
} }
return undefined;
}
// function 182591
Value w22110(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_117170 = c.fn->held_()[0]; const bool T6_117171 = truthy(c.fn->held_()[1]); const Value y02_117173 = c.fn->held_()[2]; const Value draw4_117172 = c.fn->held_()[3]; const Value big4_117174 = c.fn->held_()[4]; const Value t_117188 = c.fn->held_()[5]; const double foot8_117177 = num(c.fn->held_()[6]); const Value bw_117175 = c.fn->held_()[7]; const Value bh_117176 = c.fn->held_()[8];  Value p2_117189 = c[0]; 
(void)({ const Value t288836 = p2_117189; ({ const Value t288837[] = {Value(0.0), Value(0.95), Value(0.6)}; invoke(t288836, NM(341), SITE(194060), t288837, uint32_t(3)); }); });
if (equal(get(q2_117170, NM(2105), SITE(194061)), TX(2708))) {
{
(void)({ const Value t288838 = p2_117189; ({ const Value t288839[] = {listed({listed({Value((-0.64)), Value(0.0)}), listed({Value((-0.3)), Value(0.0)}), listed({Value((-0.43)), Value(0.24)})}), TX(18007)}; invoke(t288838, NM(254), SITE(194062), t288839, uint32_t(2)); }); });
(void)({ const Value t288840 = p2_117189; ({ const Value t288841[] = {listed({listed({Value(0.64), Value(0.0)}), listed({Value(0.3), Value(0.0)}), listed({Value(0.43), Value(0.24)})}), TX(18007)}; invoke(t288840, NM(254), SITE(194063), t288841, uint32_t(2)); }); });
}
} else {
if (equal(get(q2_117170, NM(2105), SITE(194064)), TX(4664))) {
for (Walk t288842(listed({Value((-0.42)), Value(0.42)})); t288842.next();) { Value a2_117190 = t288842.now();
{
(void)({ const Value t288843 = p2_117189; ({ const Value t288844[] = {Value((num(a2_117190) - 0.33)), Value(0.0), Value(0.66), Value(0.15), TX(2614), G.INK21_6263, Value(0.06)}; invoke(t288843, NM(158), SITE(194065), t288844, uint32_t(7)); }); });
{ double i_117191 = 0.0;
for (; (i_117191 < 9.0); (i_117191 = (i_117191 + 1.0))) {
(void)({ const Value t288846 = p2_117189; ({ const Value t288847[] = {Value(({ double t288848 = (num(a2_117190) - 0.28); (t288848 + (i_117191 * 0.065)); })), Value(0.03), Value(0.012), Value(0.09), TX(18031), Value(0.0)}; invoke(t288846, NM(158), SITE(194066), t288847, uint32_t(6)); }); });
} }
}
}
} else {
{
for (Walk t288849(listed({Value((-0.75)), Value((-0.06)), Value(0.62)})); t288849.next();) { Value a2_117192 = t288849.now();
(void)({ const Value t288850 = p2_117189; ({ const Value t288851[] = {a2_117192, Value(0.0), Value(0.14), Value(0.09), TX(18007)}; invoke(t288850, NM(158), SITE(194067), t288851, uint32_t(5)); }); });
}
(void)({ const Value t288852 = p2_117189; ({ const Value t288853[] = {Value((-0.8)), Value(0.09), Value(1.6), Value(0.04), TX(17148)}; invoke(t288852, NM(158), SITE(194068), t288853, uint32_t(5)); }); });
}
}
}
if (T6_117171) {
(void)({ const Value t288854 = p2_117189; ({ const Value t288855[] = {Value(0.0), Value(0.13), Value(function(w22111, "", 1, {}, 2))}; invoke(t288854, NM(419), SITE(194069), t288855, uint32_t(3)); }); });
} else {
{
(void)({ const Value t288856 = p2_117189; ({ const Value t288857[] = {Value(0.0), y02_117173, Value(function(w22112, "", 1, {draw4_117172}, 2)), Value(0.0), big4_117174}; invoke(t288856, NM(419), SITE(194070), t288857, uint32_t(5)); }); });
Value u_117194 = ({ const Value t288858[] = {Value(((num(t_117188) - 2.4) / 2.0))}; call(G.clamp60_6264, undefined, t288858, uint32_t(1)); });
if (less(u_117194, Value(1.0), 0)) {
(void)({ const Value t288859 = p2_117189; ({ const Value t288860[] = {Value(0.0), Value(foot8_117177), Value(function(w22113, "", 1, {bw_117175, bh_117176, u_117194, big4_117174, t_117188}, 2)), Value(0.0), big4_117174}; invoke(t288859, NM(419), SITE(194071), t288860, uint32_t(5)); }); });
} else {
(void)({ const Value t288861 = p2_117189; ({ const Value t288862[] = {Value(1.35), Value(0.0), Value(function(w22114, "", 1, {}, 2))}; invoke(t288861, NM(419), SITE(194072), t288862, uint32_t(3)); }); });
}
}
}
return undefined;
}
// constructor 182739
Value w22136(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS; Value app_117242 = c[0]; 
(void)({ const Value t289004[] = {app_117242, TX(18064), Value(array())}; superCall(self, c.fn, t289004, uint32_t(3), fresh); });
(void)({ const Value t289005 = get(self, NM(113), SITE(194133)); ({ const Value t289006[] = {TX(17585), TX(17783)}; invoke(t289005, NM(81), SITE(194134), t289006, uint32_t(2)); }); });
(void)({ const Value t289007 = self; invoke(t289007, NM(1940), SITE(194135), nullptr, uint32_t(0)); });
return self;
}
// cloud 183126
Value w22165(const Call& c) { Globals& G = *now_; (void)c;     Value p_117364 = c[0]; Value a2_117365 = c[1]; Value b_117366 = c[2]; Value s2_117367 = c[3]; Value t289208 = c[4]; if (t289208.undef()) t289208 = Value(0.5); Value al_117368 = t289208; 
Value x_117369 = get(p_117364, NM(7), SITE(194312));
(void)({ const Value t289209 = glue({TX(18099), Value((num(al_117368) * 0.7)), TX(22)}); set(x_117369, NM(27), t289209, SITE(194313)); t289209; });
(void)({ const Value t289210 = x_117369; invoke(t289210, NM(180), SITE(194314), nullptr, uint32_t(0)); });
{ double i_117370 = 0.0;
for (; (i_117370 < 6.0); (i_117370 = (i_117370 + 1.0))) {
{
Value u_117371 = add(a2_117365, Value((((i_117370 - 2.5) * 0.26) * num(s2_117367)))); Value v_117372 = add(b_117366, Value(({ double t289213 = (0.05 * num(s2_117367)); (t289213 * num(({ const Value t289212[] = {Value((i_117370 * 2.1))}; call(G.sin11_6321, undefined, t289212, uint32_t(1)); }))); }))); double r_117373 = ((0.2 + (0.1 * num(({ const Value t289214[] = {Value(((i_117370 + 0.5) * 0.52))}; call(G.sin11_6321, undefined, t289214, uint32_t(1)); })))) * num(s2_117367));
(void)({ const Value t289215 = x_117369; ({ const Value t289216[] = {add(u_117371, Value(r_117373)), v_117372}; invoke(t289215, NM(187), SITE(194315), t289216, uint32_t(2)); }); });
(void)({ const Value t289217 = x_117369; ({ const Value t289218[] = {u_117371, v_117372, Value(r_117373), Value((r_117373 * 0.48)), Value(0.0), Value(0.0), G.TAU87_6317}; invoke(t289217, NM(181), SITE(194316), t289218, uint32_t(7)); }); });
}
} }
(void)({ const Value t289219 = x_117369; invoke(t289219, NM(182), SITE(194317), nullptr, uint32_t(0)); });
return undefined;
}
// function 183671
Value w22262(const Call& c) { (void)c;   const Value q3_117679 = c.fn->held_()[0];  Value p2_117681 = c[0]; 
(void)({ const Value t290057 = p2_117681; ({ const Value t290058[] = {Value((-0.1)), Value(0.98), Value(2.5), Value(0.07), TX(18233)}; invoke(t290057, NM(158), SITE(194714), t290058, uint32_t(5)); }); });
if (!equal(get(q3_117679, NM(1090), SITE(194715)), TX(4211))) {
(void)({ const Value t290059 = p2_117681; ({ const Value t290060[] = {Value(0.5), Value(1.05), Value(function(w22263, "", 1, {}, 2))}; invoke(t290059, NM(419), SITE(194716), t290060, uint32_t(3)); }); });
}
if (equal(get(q3_117679, NM(1090), SITE(194717)), TX(2278))) {
{
(void)({ const Value t290061 = p2_117681; ({ const Value t290062[] = {Value(0.09), Value(1.42), Value(0.68), Value(0.28), TX(18114)}; invoke(t290061, NM(158), SITE(194718), t290062, uint32_t(5)); }); });
(void)({ const Value t290063 = p2_117681; ({ const Value t290064[] = {TX(18240), Value(0.43), Value(1.49), Value(0.17), TX(4097)}; invoke(t290063, NM(153), SITE(194719), t290064, uint32_t(5)); }); });
}
}
if (truthy(({ const Value t290067 = ({ const Value t290065 = q3_117679; ({ const Value t290066[] = {TX(2248), TX(2278)}; invoke(t290065, NM(4335), SITE(194720), t290066, uint32_t(2)); }); }); !truthy(t290067) ? t290067 : Value(!equal(get(q3_117679, NM(1090), SITE(194721)), TX(2278))); }))) {
(void)({ const Value t290068 = p2_117681; ({ const Value t290069[] = {Value(1.55), Value(1.05), Value(function(w22264, "", 1, {}, 2))}; invoke(t290068, NM(419), SITE(194722), t290069, uint32_t(3)); }); });
}
return undefined;
}
// function 184656
Value w22439(const Call& c) { Globals& G = *now_; (void)c;     Value p2_118158 = c[0]; 
(void)({ const Value t291413 = p2_118158; ({ const Value t291414[] = {Value((-0.22)), Value((-0.155)), Value(0.44), Value(0.31), TX(18138), G.INK22_6318, Value(0.003), Value(0.002)}; invoke(t291413, NM(158), SITE(195310), t291414, uint32_t(8)); }); });
(void)({ const Value t291415 = p2_118158; ({ const Value t291416[] = {Value((-0.2)), Value((-0.115)), Value(0.4), Value(0.25), ({ const Value t291417 = p2_118158; ({ const Value t291418[] = {Value(0.0), Value((-0.115)), Value(0.0), Value(0.135), listed({Value(0.0), TX(18479)}), listed({Value(0.45), TX(18480)}), listed({Value(0.46), TX(18481)}), listed({Value(1.0), TX(1834)})}; invoke(t291417, NM(266), SITE(195311), t291418, uint32_t(8)); }); }), G.INK22_6318, Value(0.0), Value(0.001)}; invoke(t291415, NM(158), SITE(195312), t291416, uint32_t(8)); }); });
(void)({ const Value t291419 = p2_118158; ({ const Value t291420[] = {Value((-0.2)), Value((-0.035)), Value(0.4), Value(0.012), TX(18171), Value(0.0)}; invoke(t291419, NM(158), SITE(195313), t291420, uint32_t(6)); }); });
Value C7_118159 = listed({TX(17825), TX(18284), TX(18285), TX(18145), TX(18482), TX(4870)});
{ double r_118160 = 0.0;
for (; (r_118160 < 2.0); (r_118160 = (r_118160 + 1.0))) {
{ double i_118161 = 0.0;
for (; ({ double t291423 = i_118161; (t291423 < (8.0 - r_118160)); }); (i_118161 = (i_118161 + 1.0))) {
{
double a2_118162 = ({ double t291424 = ((-0.165) + (i_118161 * 0.046)); (t291424 + (r_118160 * 0.023)); }); double b_118163 = ((-0.01) - (r_118160 * 0.055)); bool big4_118164 = ((r_118160 == 0.0) && (i_118161 == 4.0)); double k_118165 = (big4_118164 ? 1.35 : 1.0);
(void)({ const Value t291425 = p2_118158; ({ const Value t291426[] = {glue({TX(264), Value((a2_118162 - (0.017 * k_118165))), TX(235), Value((b_118163 - 0.05)), TX(480), Value((a2_118162 - (0.018 * k_118165))), TX(235), Value((b_118163 + (0.008 * k_118165))), TX(235), Value(a2_118162), TX(235), Value((b_118163 + (0.01 * k_118165))), TX(480), Value((a2_118162 + (0.018 * k_118165))), TX(235), Value((b_118163 + (0.008 * k_118165))), TX(235), Value((a2_118162 + (0.017 * k_118165))), TX(235), Value((b_118163 - 0.05)), TX(3972)}), element(C7_118159, Jmod(({ double t291427 = (i_118161 * 5.0); (t291427 + (r_118160 * 2.0)); }), 6.0)), G.INK22_6318, Value(0.0012)}; invoke(t291425, NM(248), SITE(195314), t291426, uint32_t(4)); }); });
(void)({ const Value t291428 = p2_118158; ({ const Value t291429[] = {Value(a2_118162), Value((b_118163 + (0.026 * k_118165))), Value((0.0145 * k_118165)), ({ Value t291431 = listed({TX(16955), TX(4108), TX(18001), TX(18483)}); element(t291431, Jmod(({ double t291430 = i_118161; (t291430 + r_118160); }), 4.0)); }), G.INK22_6318, Value(0.0011)}; invoke(t291428, NM(143), SITE(195315), t291429, uint32_t(6)); }); });
(void)({ const Value t291432 = get(p2_118158, NM(7), SITE(195316)); invoke(t291432, NM(180), SITE(195317), nullptr, uint32_t(0)); });
(void)({ const Value t291433 = get(p2_118158, NM(7), SITE(195318)); ({ const Value t291434[] = {Value(a2_118162), Value((b_118163 + (0.029 * k_118165))), Value((0.0152 * k_118165)), Value(0.1), Value((M_PI - 0.1))}; invoke(t291433, NM(196), SITE(195319), t291434, uint32_t(5)); }); });
(void)({ Value t291438 = get(p2_118158, NM(7), SITE(195320)); ({ const Value t291437 = ({ Value t291436 = listed({TX(18484), TX(16957), TX(4589), TX(18485)}); element(t291436, Jmod(({ double t291435 = (i_118161 * 3.0); (t291435 + r_118160); }), 4.0)); }); set(t291438, NM(27), t291437, SITE(195321)); t291437; }); });
(void)({ const Value t291439 = get(p2_118158, NM(7), SITE(195322)); invoke(t291439, NM(182), SITE(195323), nullptr, uint32_t(0)); });
for (Walk t291440(listed({Value((-0.005)), Value(0.005)})); t291440.next();) { Value e_118166 = t291440.now();
(void)({ const Value t291441 = p2_118158; ({ const Value t291442[] = {Value((a2_118162 + (num(e_118166) * k_118165))), Value((b_118163 + (0.025 * k_118165))), Value(0.0012), TX(4911), Value(0.0)}; invoke(t291441, NM(143), SITE(195324), t291442, uint32_t(5)); }); });
}
}
} }
} }
(void)({ const Value t291443 = p2_118158; ({ const Value t291444[] = {Value(0.185), Value((-0.01)), Value(0.015), TX(16955), G.INK22_6318, Value(0.0012)}; invoke(t291443, NM(143), SITE(195325), t291444, uint32_t(6)); }); });
(void)({ const Value t291445 = p2_118158; ({ const Value t291446[] = {listed({listed({Value(0.168), Value((-0.1))}), listed({Value(0.17), Value((-0.026))}), listed({Value(0.2), Value((-0.026))}), listed({Value(0.2), Value((-0.1))})}), TX(18486), G.INK22_6318, Value(0.0012)}; invoke(t291445, NM(254), SITE(195326), t291446, uint32_t(4)); }); });
(void)({ const Value t291447 = p2_118158; ({ const Value t291448[] = {TX(18487), TX(4620), Value(0.0)}; invoke(t291447, NM(248), SITE(195327), t291448, uint32_t(3)); }); });
(void)({ const Value t291449 = p2_118158; ({ const Value t291450[] = {listed({listed({Value(0.045), Value((-0.03))}), listed({Value(0.075), Value((-0.092))})}), TX(18488), Value(0.004)}; invoke(t291449, NM(204), SITE(195328), t291450, uint32_t(3)); }); });
(void)({ const Value t291451 = p2_118158; ({ const Value t291452[] = {Value(0.079), Value((-0.1)), Value(0.02), Value(0.0), TX(699), Value(0.004)}; invoke(t291451, NM(143), SITE(195329), t291452, uint32_t(6)); }); });
for (Walk t291453(listed({Value(0.0), Value(1.0), Value(2.0)})); t291453.next();) { Value g_118167 = t291453.now();
(void)({ const Value t291454 = p2_118158; ({ const Value t291455[] = {listed({listed({Value((0.079 + (0.019 * num(({ const Value t291456[] = {g_118167}; call(G.cos10_6322, undefined, t291456, uint32_t(1)); }))))), Value(((-0.1) + (0.019 * num(({ const Value t291457[] = {g_118167}; call(G.sin11_6321, undefined, t291457, uint32_t(1)); })))))}), listed({Value((0.079 - (0.019 * num(({ const Value t291458[] = {g_118167}; call(G.cos10_6322, undefined, t291458, uint32_t(1)); }))))), Value(((-0.1) - (0.019 * num(({ const Value t291459[] = {g_118167}; call(G.sin11_6321, undefined, t291459, uint32_t(1)); })))))})}), TX(18488), Value(0.0012)}; invoke(t291454, NM(204), SITE(195330), t291455, uint32_t(3)); }); });
}
(void)({ const Value t291460[] = {p2_118158, TX(18489), Value((-0.19)), Value((-0.143)), Value(0.017), TX(18488)}; call(G.hand5_6362, undefined, t291460, uint32_t(6)); });
return undefined;
}
// live 184689
Value w22443(const Call& c) { Globals& G = *now_; (void)c;     Value p_118176 = c[0]; Value t_118177 = c[1]; Value q3_118178 = c[2]; 
(void)({ const Value t291474[] = {p_118176, Value(1.22), Value(((num(get(q3_118178, NM(221), SITE(195339))) * 0.14) + 0.03)), TX(17821), Value(1.5)}; call(G.MUG_6379, undefined, t291474, uint32_t(5)); });
(void)({ const Value t291475[] = {p_118176, t_118177, Value(1.22), Value(((num(get(q3_118178, NM(221), SITE(195340))) * 0.14) + 0.2)), Value(3.0)}; call(G.steam3_6281, undefined, t291475, uint32_t(5)); });
(void)({ double t291479 = (num(({ const Value t291476[] = {q3_118178, Value(1.25)}; call(G.pit2_6366, undefined, t291476, uint32_t(2)); })) - 0.04); f6593(p_118176, TX(15107), 0.56, Value(t291479), 1.25, made(SHAPE(3105), {t_118177, TX(1279), listed({Value(0.26), Value((-0.3))}), TX(4949), Value(function(w22444, "what", 2, {}, 2)), ({ const Value t291477 = q3_118178; ({ const Value t291478[] = {TX(15107), t_118177}; invoke(t291477, NM(2467), SITE(195341), t291478, uint32_t(2)); }); }), (equal(get(q3_118178, NM(1090), SITE(195342)), TX(8386)) ? TX(2) : ((Jmod(num(t_118177), 8.0) > 4.0) ? TX(2962) : TX(2))), TX(4921)})); });
return undefined;
}
// function 184845
Value w22480(const Call& c) { Globals& G = *now_; (void)c;     Value p2_118292 = c[0]; 
{ double i_118293 = 0.0;
for (; (i_118293 < 4.0); (i_118293 = (i_118293 + 1.0))) {
(void)({ const Value t291731 = p2_118292; ({ const Value t291732[] = {Value((-0.08)), Value((0.04 - (i_118293 * 0.02))), Value((0.15 - (0.04 * num(({ const Value t291733[] = {Value(i_118293), Value(2.0)}; call(G.hash_264, undefined, t291733, uint32_t(2)); }))))), Value(0.003), TX(18523), Value(0.0)}; invoke(t291731, NM(158), SITE(195465), t291732, uint32_t(6)); }); });
} }
(void)({ const Value t291734[] = {p2_118292, TX(18447), Value((-0.02)), Value((-0.05)), Value(0.024), TX(18186), Value(0.06)}; call(G.hand5_6362, undefined, t291734, uint32_t(7)); });
return undefined;
}
// function 185412
Value w22587(const Call& c) { (void)c;      
return Value(0.0);
}
// function 185668
Value w22620(const Call& c) { (void)c;     Value p_118694 = c[0]; 
return element(p_118694, 1.0);
}
// function 185716
Value w22639(const Call& c) { (void)c;   const Value z_118735 = c.fn->held_()[0];  Value i_118752 = c[0]; 
return ({ const Value t293025 = ({ const Value t293023 = listed({Value(0.0), Value(1.0)}); ({ const Value t293024[] = {Value(function(w22640, "", 1, {z_118735, i_118752}, 2))}; invoke(t293023, NM(16), SITE(196479), t293024, uint32_t(1)); }); }); ({ const Value t293026[] = {TX(2)}; invoke(t293025, NM(17), SITE(196480), t293026, uint32_t(1)); }); });
}
// done 185751
Value w22655(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_118798 = c[0]; 
Value V5_118799 = get(self, NM(188), SITE(196612)); Value h4_118800 = get(self, NM(203), SITE(196613)); Value r_118801 = get(v_118798, NM(1276), SITE(196614)); Value main_118802 = element(get(element(get(v_118798, NM(2130), SITE(196615)), 0.0), NM(2127), SITE(196616)), 0.0); Value out10_118803 = listed({({ const Value t293165 = self; ({ const Value t293166[] = {v_118798, (truthy(get(r_118801, NM(2216), SITE(196620))) ? TX(1706) : (truthy(get(r_118801, NM(590), SITE(196619))) ? TX(3264) : (equal(get(r_118801, NM(1098), SITE(196618)), Value(1.0)) ? TX(3269) : (truthy(get(r_118801, NM(2214), SITE(196617))) ? TX(18698) : TX(3270))))), made(SHAPE(3141), {get(v_118798, NM(1866), SITE(196621)), Value(equal(({ Value t293168; t293168 = ({ const Value t293169 = get(v_118798, NM(2161), SITE(196622)); if (t293169.none()) goto L293167; get(t293169, NM(164), SITE(196623)); }); L293167: t293168; }), TX(3210))), get(r_118801, NM(2216), SITE(196624))})}; invoke(t293165, NM(1913), SITE(196625), t293166, uint32_t(3)); }); }), glue({TX(18666), ({ const Value t293170[] = {get(v_118798, NM(39), SITE(196626))}; call(h4_118800, undefined, t293170, uint32_t(1)); }), TX(2776)})});
if (truthy(({ const Value t293171 = get(v_118798, NM(1866), SITE(196627)); !truthy(t293171) ? t293171 : get(v_118798, NM(2210), SITE(196628)); }))) {
(void)({ const Value t293172 = out10_118803; ({ const Value t293173[] = {({ const Value t293174 = V5_118799; ({ const Value t293175[] = {get(v_118798, NM(1866), SITE(196629)), get(v_118798, NM(2210), SITE(196630))}; invoke(t293174, NM(228), SITE(196631), t293175, uint32_t(2)); }); })}; invoke(t293172, NM(2), SITE(196632), t293173, uint32_t(1)); }); });
}
(void)({ const Value t293176 = out10_118803; ({ const Value t293177[] = {({ const Value t293178 = self; ({ const Value t293179[] = {get(v_118798, NM(2161), SITE(196633))}; invoke(t293178, NM(2196), SITE(196634), t293179, uint32_t(1)); }); })}; invoke(t293176, NM(2), SITE(196635), t293177, uint32_t(1)); }); });
Value first4_118804 = ({ Value t293181; t293181 = ({ const Value t293184 = ({ const Value t293182 = get(r_118801, NM(813), SITE(196636)); ({ const Value t293183[] = {Value(function(w22656, "", 1, {}, 2))}; invoke(t293182, NM(381), SITE(196637), t293183, uint32_t(1)); }); }); if (t293184.none()) goto L293180; get(t293184, NM(154), SITE(196638)); }); L293180: t293181; }); Value list5_118805 = (!truthy(lengthOf(get(r_118801, NM(813), SITE(196642)), SITE(196643))) ? TX(2) : glue({TX(18699), ({ const Value t293187 = ({ const Value t293185 = get(r_118801, NM(813), SITE(196639)); ({ const Value t293186[] = {Value(function(w22657, "", 1, {h4_118800, v_118798, first4_118804}, 2))}; invoke(t293185, NM(16), SITE(196640), t293186, uint32_t(1)); }); }); ({ const Value t293188[] = {TX(2)}; invoke(t293187, NM(17), SITE(196641), t293188, uint32_t(1)); }); }), TX(2832)}));
Value bill_118806 = Value(array()); Value spent_118808 = ({ Value t293190 = ({ Value t293189 = get(r_118801, NM(478), SITE(196644)); add(t293189, get(r_118801, NM(1845), SITE(196645))); }); add(t293190, get(r_118801, NM(2215), SITE(196646))); }); double all6_118809 = (num(get(r_118801, NM(2214), SITE(196647))) - num(spent_118808));
if (truthy(get(r_118801, NM(2214), SITE(196648)))) {
(void)({ Value t293194 = glue({({ const Value t293191[] = {({ Value t293192 = G.NTH2_5428; element(t293192, get(r_118801, NM(1098), SITE(196649))); })}; call(G.cap4_6393, undefined, t293191, uint32_t(1)); }), TX(18700)}); Value t293195 = add(TX(2936), ({ const Value t293193[] = {get(r_118801, NM(2214), SITE(196650))}; call(G.___6392, undefined, t293193, uint32_t(1)); })); f22658(t293194, t293195, (truthy(get(v_118798, NM(2096), SITE(196651))) ? TX(18701) : TX(2)), Value(1.0), bill_118806, h4_118800); });
}
if (truthy(get(r_118801, NM(478), SITE(196652)))) {
(void)f22658(TX(5157), add(TX(5056), ({ const Value t293196[] = {get(r_118801, NM(478), SITE(196653))}; call(G.___6392, undefined, t293196, uint32_t(1)); })), undefined, undefined, bill_118806, h4_118800);
}
if (truthy(get(r_118801, NM(998), SITE(196654)))) {
(void)({ Value t293205 = (truthy(lengthOf(get(r_118801, NM(2106), SITE(196659)), SITE(196660))) ? ({ Value t293201 = glue({TX(18702), ({ const Value t293199 = ({ const Value t293197 = get(r_118801, NM(2106), SITE(196655)); ({ const Value t293198[] = {Value(function(w22659, "", 1, {}, 2))}; invoke(t293197, NM(16), SITE(196656), t293198, uint32_t(1)); }); }); ({ const Value t293200[] = {TX(18703)}; invoke(t293199, NM(17), SITE(196657), t293200, uint32_t(1)); }); })}); add(t293201, (less(get(r_118801, NM(2212), SITE(196658)), Value(4.0), 3) ? TX(18704) : TX(2))); }) : TX(18705)); Value t293206 = add(TX(5056), ({ const Value t293202[] = {get(r_118801, NM(1845), SITE(196661))}; call(G.___6392, undefined, t293202, uint32_t(1)); })); f22658(t293205, t293206, (truthy(get(r_118801, NM(1024), SITE(196664))) ? glue({({ const Value t293203[] = {get(r_118801, NM(998), SITE(196662))}; call(G.___6392, undefined, t293203, uint32_t(1)); }), TX(18706), ({ const Value t293204[] = {get(r_118801, NM(1024), SITE(196663))}; call(G.___6392, undefined, t293204, uint32_t(1)); })}) : TX(2)), undefined, bill_118806, h4_118800); });
}
if (truthy(get(r_118801, NM(2215), SITE(196665)))) {
(void)f22658(TX(18707), add(TX(5056), ({ const Value t293207[] = {get(r_118801, NM(2215), SITE(196666))}; call(G.___6392, undefined, t293207, uint32_t(1)); })), undefined, undefined, bill_118806, h4_118800);
}
if (less(lengthOf(bill_118806, SITE(196667)), Value(1.0), 1)) {
(void)({ const Value t293208 = bill_118806; ({ const Value t293209[] = {glue({TX(18708), ((all6_118809 < 0.0) ? TX(5056) : TX(2936)), ({ const Value t293210[] = {Value(std::fabs(all6_118809))}; call(G.___6392, undefined, t293210, uint32_t(1)); }), TX(2829)})}; invoke(t293208, NM(2), SITE(196668), t293209, uint32_t(1)); }); });
}
if (truthy(lengthOf(bill_118806, SITE(196669)))) {
(void)({ const Value t293211 = out10_118803; ({ const Value t293212[] = {glue({TX(18709), ({ const Value t293213 = bill_118806; ({ const Value t293214[] = {TX(2)}; invoke(t293213, NM(17), SITE(196670), t293214, uint32_t(1)); }); }), TX(2832)})}; invoke(t293211, NM(2), SITE(196671), t293212, uint32_t(1)); }); });
}
Value f3_118810 = ({ const Value t293221 = listed({(truthy(get(r_118801, NM(154), SITE(196675))) ? listed({(truthy(({ const Value t293215 = get(r_118801, NM(2179), SITE(196672)); !truthy(t293215) ? t293215 : get(r_118801, NM(87), SITE(196673)); })) ? TX(18710) : TX(18711)), ({ const Value t293216[] = {get(r_118801, NM(154), SITE(196674))}; call(G.clock6_6394, undefined, t293216, uint32_t(1)); })}) : null), (truthy(({ const Value t293218 = get(r_118801, NM(2179), SITE(196677)); !truthy(t293218) ? t293218 : get(r_118801, NM(87), SITE(196678)); })) ? listed({TX(3054), ({ const Value t293217[] = {get(r_118801, NM(87), SITE(196676))}; call(G.clock6_6394, undefined, t293217, uint32_t(1)); })}) : null), (truthy(get(r_118801, NM(13), SITE(196681))) ? listed({TX(2809), ({ const Value t293219 = G.U_21; ({ const Value t293220[] = {TX(5358), get(r_118801, NM(13), SITE(196679)), Value(0.0)}; invoke(t293219, NM(78), SITE(196680), t293220, uint32_t(3)); }); })}) : null), (truthy(get(r_118801, NM(2212), SITE(196683))) ? listed({TX(18712), glue({Value((100.0 - num(get(r_118801, NM(2212), SITE(196682))))), TX(18713)})}) : null), (truthy(get(r_118801, NM(1952), SITE(196685))) ? listed({TX(18714), get(r_118801, NM(1952), SITE(196684))}) : null), (truthy(get(r_118801, NM(2213), SITE(196686))) ? listed({TX(18715), TX(18716)}) : null)}); ({ const Value t293222[] = {global(NM(540), SITE(196687))}; invoke(t293221, NM(53), SITE(196688), t293222, uint32_t(1)); }); });
if (truthy(lengthOf(f3_118810, SITE(196689)))) {
(void)({ const Value t293223 = out10_118803; ({ const Value t293224[] = {({ const Value t293225 = V5_118799; ({ const Value t293226[] = {f3_118810}; invoke(t293225, NM(1965), SITE(196690), t293226, uint32_t(1)); }); })}; invoke(t293223, NM(2), SITE(196691), t293224, uint32_t(1)); }); });
}
(void)({ const Value t293227 = out10_118803; ({ const Value t293228[] = {list5_118805}; invoke(t293227, NM(2), SITE(196692), t293228, uint32_t(1)); }); });
return made(SHAPE(3138), {get(v_118798, NM(82), SITE(196693)), get(v_118798, NM(1622), SITE(196694)), ({ const Value t293229 = out10_118803; ({ const Value t293230[] = {TX(2)}; invoke(t293229, NM(17), SITE(196695), t293230, uint32_t(1)); }); }), ({ const Value t293231 = V5_118799; ({ const Value t293232[] = {main_118802}; invoke(t293231, NM(2135), SITE(196696), t293232, uint32_t(1)); }); })});
}
// fit4 186058
Value w22700(const Call& c) { Globals& G = *now_; (void)c;     Value q2_119019 = c[0]; Value w_119020 = c[1]; 
return Value(Jmax(num(w_119020), (num(add(({ const Value t293637[] = {get(q2_119019, NM(1023), SITE(196859))}; call(G.long3_6275, undefined, t293637, uint32_t(1)); }), w_119020)) - 4.6)));
}
// won 186143
Value w22723(const Call& c) { Globals& G = *now_; (void)c;     Value q2_119086 = c[0]; 
Value W9_119087 = ({ const Value t293752[] = {q2_119086, Value(9.6)}; call(G.fit4_6449, undefined, t293752, uint32_t(2)); }); double c2_119088 = (0.5 + (num(({ const Value t293753[] = {get(q2_119086, NM(1023), SITE(196910))}; call(G.long3_6275, undefined, t293753, uint32_t(1)); })) / 2.0)); Value e_119089 = add(Value(0.5), ({ const Value t293754[] = {get(q2_119086, NM(1023), SITE(196911))}; call(G.long3_6275, undefined, t293754, uint32_t(1)); }));
return ({ const Value t293755[] = {q2_119086, W9_119087, made(SHAPE(3146), {Value(1.0), Value(7.5), listed({listed({Value(0.5), TX(4995), Value((-14.0)), Value(0.2), Value(0.4)}), listed({Value(2.2), TX(4673), Value((-8.0)), Value(0.6)})}), Value(function(w22724, "back", 1, {W9_119087}, 2)), Value(function(w22725, "live", 2, {q2_119086, W9_119087, e_119089, Value(c2_119088)}, 2))})}; call(G.base10_6452, undefined, t293755, uint32_t(3)); });
}
// live 186193
Value w22732(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_119107 = c.fn->held_()[0]; const Value W9_119108 = c.fn->held_()[1]; const Value e_119110 = c.fn->held_()[2]; const double c2_119109 = num(c.fn->held_()[3]);  Value p_119111 = c[0]; Value t_119112 = c[1]; 
Value r_119113 = element(get(q2_119107, NM(2155), SITE(196929)), 0.0); Value s2_119114 = element(get(q2_119107, NM(2155), SITE(196930)), 1.0);
(void)({ const Value t293801 = listed({r_119113, s2_119114}); ({ const Value t293802[] = {Value(function(w22733, "", 2, {W9_119108, t_119112, p_119111}, 2))}; invoke(t293801, NM(21), SITE(196931), t293802, uint32_t(1)); }); });
(void)({ const Value t293803 = p_119111; ({ const Value t293804[] = {add(e_119110, Value(2.0)), Value(0.0), Value(function(w22735, "", 1, {}, 2))}; invoke(t293803, NM(419), SITE(196932), t293804, uint32_t(3)); }); });
(void)({ const Value t293805[] = {p_119111, add(e_119110, Value(0.78)), Value((-1.0)), TX(17850)}; call(G.chair3_6416, undefined, t293805, uint32_t(4)); });
(void)({ const Value t293806[] = {p_119111, q2_119107, Value(c2_119109), t_119112}; call(G.mine5_6451, undefined, t293806, uint32_t(4)); });
(void)({ const Value t293807[] = {p_119111, add(e_119110, Value(0.72)), TX(3117), made(SHAPE(3150), {t_119112, TX(1367), Value(1.0), TX(977)}), Value(0.001)}; call(G.man2_6273, undefined, t293807, uint32_t(5)); });
(void)({ const Value t293808[] = {p_119111, add(e_119110, Value(1.75)), q2_119107, made(SHAPE(2996), {t_119112, Value((-1.0)), (less(t_119112, Value(3.0), 0) ? TX(1279) : TX(67)), (less(t_119112, Value(3.0), 0) ? TX(977) : Value(0.0))})}; call(G.host3_6450, undefined, t293808, uint32_t(4)); });
if (truthy(get(q2_119107, NM(731), SITE(196933)))) {
(void)({ const Value t293809[] = {p_119111, Value((num(W9_119108) - 0.35)), get(q2_119107, NM(731), SITE(196934)), made(SHAPE(3006), {t_119112, Value((-1.0)), TX(4962)})}; call(G.man2_6273, undefined, t293809, uint32_t(4)); });
}
return undefined;
}
// function 186807
Value w22837(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value x_119322 = c[0]; 
return Value(({ Value t294617 = get(x_119322, NM(50), SITE(197603)); equal(t294617, get(self, NM(132), SITE(197604))); }));
}
// w 187133
Value f22943(Value x_119556, Value y_119557, double lead_119546) { 
return (less(x_119556, y_119557, 1) ? TX(19016) : (less(x_119556, y_119557, 0) ? glue({TX(19017), ({ const Value t295471 = Value(std::fabs(lead_119546)); ({ const Value t295472[] = {Value(2.0)}; invoke(t295471, NM(195), SITE(198531), t295472, uint32_t(1)); }); }), TX(16727)}) : TX(19018)));
}
// welcome 187641
Value w23059(const Call& c) { Globals& G = *now_; (void)c;      
if ((equal(get(G.S36_6506, NM(348), SITE(199236)), TX(39)) && !less(get(get(G.host4_6487, NM(586), SITE(199237)), NM(1865), SITE(199238)), Value(1.0), 3))) {
(void)({ const Value t296168 = G.pa_6488; ({ const Value t296169[] = {Value(1.0), Value(0.8), TX(19158), Value(0.35), TX(27), add(TX(2649), ({ const Value t296170[] = {get(G.S36_6506, NM(141), SITE(199239))}; call(G.engineOf_124, undefined, t296170, uint32_t(1)); }))}; invoke(t296168, NM(1135), SITE(199240), t296169, uint32_t(6)); }); });
}
return undefined;
}
// function 187816
Value w23072(const Call& c) { (void)c;     Value q2_119790 = c[0]; 
return Value(equal(element(q2_119790, 0.0), Value(3.0)));
}
// function 188727
Value w23167(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t296957[] = {Value(false)}; call(G.walks_6658, undefined, t296957, uint32_t(1)); });
}
// at18 189188
Value f23262(Value v_120011, Value q2_120004) { 
return ({ const Value t297330 = get(q2_120004, NM(204), SITE(200292)); ({ const Value t297331[] = {Value(function(w23263, "", 1, {v_120011}, 2))}; invoke(t297330, NM(381), SITE(200293), t297331, uint32_t(1)); }); });
}
// padRow 189295
Value w23321(const Call& c) { Globals& G = *now_; (void)c;     Value side8_120108 = c[0]; 
return ({ const Value t297707 = ({ const Value t297705 = element(G.PLACES6_5300, side8_120108); ({ const Value t297706[] = {Value(function(w23322, "", 1, {}, 2))}; invoke(t297705, NM(16), SITE(200644), t297706, uint32_t(1)); }); }); ({ const Value t297708[] = {TX(2)}; invoke(t297707, NM(17), SITE(200645), t297708, uint32_t(1)); }); });
}
// function 189478
Value w23388(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_120180 = c.fn->held_()[0];   
if (truthy(({ const bool t298093 = !G.clicked_6795; !t298093 ? Value(t298093) : get(element(q2_120180, 0.0), NM(1984), SITE(200950)); }))) {
(void)({ const Value t298094 = element(q2_120180, 0.0); invoke(t298094, NM(4352), SITE(200951), nullptr, uint32_t(0)); });
}
return undefined;
}
// pressed 190647
Value w23572(const Call& c) { Globals& G = *now_; (void)c;     Value t_120355 = c[0]; 
Value now4_120356 = ({ const Value t298949 = global(NM(585), SITE(201649)); invoke(t298949, NM(586), SITE(201650), nullptr, uint32_t(0)); });
if (!(((((((!equal(get(G.S36_6506, NM(1183), SITE(201651)), TX(39)) && !G.shut2_6521) && less(get(t_120355, NM(2498), SITE(201652)), Value(0.0), 1)) && !equal(get(t_120355, NM(38), SITE(201653)), Value(0.0))) && !truthy(get(t_120355, NM(2569), SITE(201654)))) && less(get(G.S36_6506, NM(1994), SITE(201655)), Value(0.3), 1)) && less(get(G.S36_6506, NM(2096), SITE(201656)), Value(0.8), 1)) && (std::fabs(num(get(t_120355, NM(1959), SITE(201657)))) < 1.0))) {
(void)(G.footAt_6864 = now4_120356);
}
return Value(((num(now4_120356) - num(G.footAt_6864)) > 1800.0));
}
// function 191210
Value w23583(const Call& c) { (void)c;     Value q2_120371 = c[0]; 
return (truthy(({ Value t299007; t299007 = ({ const Value t299008 = get(q2_120371, NM(1582), SITE(201741)); if (t299008.none()) goto L299006; get(t299008, NM(2585), SITE(201742)); }); L299006: t299007; })) ? get(get(get(q2_120371, NM(1582), SITE(201735)), NM(521), SITE(201736)), NM(3), SITE(201737)) : get(get(get(q2_120371, NM(78), SITE(201738)), NM(521), SITE(201739)), NM(3), SITE(201740)));
}
void endOf12() {}
extern const Place PLACES12[] = {{(const void*)f54, "townfolk.js:66 limb5"},
{(const void*)f55, "townfolk.js:66 disc"},
{(const void*)f77, "shadows.js:21 light"},
{(const void*)f114, "mould.js:28 watch2"},
{(const void*)f116, "mould.js:30 go4"},
{(const void*)w133, "mould.js:40 fillText"},
{(const void*)f141, "germanykit.js:7 Y"}, {(const void*)w141, "germanykit.js:7 Y"},
{(const void*)w176, "germanykit.js:65 r"},
{(const void*)w190, "waterface.js:22 function"},
{(const void*)f215, "germanyview.js:112 beach"},
{(const void*)w366, "road.js:134 function"},
{(const void*)f548, "bodylight.js:23 plate6"},
{(const void*)f569, "bones.js:52 drawHead"},
{(const void*)w662, "carart.js:1297 function"},
{(const void*)f683, "carart.js:1358 crown3"},
{(const void*)f727, "carart.js:1468 wheels2"},
{(const void*)f797, "roadcount.js:33 often"},
{(const void*)f805, "massif.js:22 X"},
{(const void*)w849, "figure.js:200 function"},
{(const void*)w1003, "wildkin.js:20 veil"},
{(const void*)f1007, "wildkin.js:48 put7"},
{(const void*)w1070, "stationroom.js:81 function"},
{(const void*)w1091, "stationkinds.js:138 function"},
{(const void*)w1159, "restplace.js:26 function"},
{(const void*)w1184, "restplace.js:52 function"},
{(const void*)g1306, "stationlocal.js:112 function"}, {(const void*)w1306, "stationlocal.js:112 function"},
{(const void*)w1339, "stationlocal.js:128 function"},
{(const void*)w1454, "stationwild.js:31 function"},
{(const void*)g1489, "stationwild.js:50 function"}, {(const void*)w1489, "stationwild.js:50 function"},
{(const void*)w1494, "stationwild.js:53 function"},
{(const void*)w1546, "stationwild.js:64 function"},
{(const void*)w1656, "stationmoonrest.js:32 function"},
{(const void*)g1695, "stationplays.js:44 wash"}, {(const void*)w1695, "stationplays.js:44 wash"},
{(const void*)g1714, "stationmoon.js:17 function"}, {(const void*)w1714, "stationmoon.js:17 function"},
{(const void*)w1745, "stationmoon.js:30 function"},
{(const void*)w1762, "stationmoon.js:33 function"},
{(const void*)w1790, "stationway.js:51 ahead"},
{(const void*)f1807, "roadsky.js:54 X"},
{(const void*)w1823, "africabeasts.js:106 function"},
{(const void*)w1951, "roadcut.js:19 function"},
{(const void*)w1960, "roadcut.js:30 function"},
{(const void*)w1964, "roadcut.js:37 function"},
{(const void*)w1981, "groundwork.js:19 function"},
{(const void*)f2158, "sites.js:296 crane"},
{(const void*)f2260, "roadview.js:274 edge8"},
{(const void*)w2271, "roadview.js:365 function"},
{(const void*)f2379, "roadview.js:526 mat5"}, {(const void*)w2379, "roadview.js:526 mat5"},
{(const void*)f2573, "roadview.js:290 nearAt"},
{(const void*)w2682, "alpsvillage.js:35 function"},
{(const void*)f2714, "nevadaview.js:76 chimney2"},
{(const void*)f2738, "nevadaview.js:124 ledges"},
{(const void*)w2931, "africalittles.js:21 function"},
{(const void*)f3077, "asiaview.js:181 bad"},
{(const void*)f3164, "africaplaces.js:52 lit8"},
{(const void*)f3196, "africaplaces.js:196 herder"},
{(const void*)f3204, "floridaview.js:67 r"},
{(const void*)w3422, "mooncity.js:110 function"},
{(const void*)f3439, "mooncity.js:118 robots"},
{(const void*)w3452, "mooncity.js:129 function"},
{(const void*)w3556, "moonsky.js:17 function"},
{(const void*)w3575, "moonsky.js:80 function"},
{(const void*)w3739, "japantokyo.js:51 function"},
{(const void*)f3865, "japantowns.js:25 shrine2"},
{(const void*)f3874, "japantowns.js:38 behindTown"},
{(const void*)f4153, "earth.js:96 shore5"},
{(const void*)f4170, "earth.js:124 on13"},
{(const void*)f4222, "portal.js:32 mouth"},
{(const void*)f4273, "borewall.js:57 X"},
{(const void*)w4419, "form3.js:152 function"},
{(const void*)w4456, "form3.js:134 function"},
{(const void*)f4483, "form3.js:177 round14"},
{(const void*)f4539, "houses.js:41 land2"},
{(const void*)f4684, "lines.js:10 w"},
{(const void*)f4685, "lines.js:12 picture3"},
{(const void*)f4724, "cliffs.js:13 v"},
{(const void*)w4837, "solid.js:25 rear"},
{(const void*)f4934, "solid.js:88 flip4"}, {(const void*)w4934, "solid.js:88 flip4"},
{(const void*)f4967, "solid.js:134 four4"},
{(const void*)w5048, "traffic.js:152 function"},
{(const void*)w5120, "moonview.js:38 function"},
{(const void*)f5135, "pools.js:9 put7"},
{(const void*)w5153, "rear.js:54 function"},
{(const void*)w5170, "sides.js:11 draw"},
{(const void*)f5172, "sides.js:15 V5"},
{(const void*)w5264, "together.js:19 function"},
{(const void*)f5266, "surround.js:10 absorb"},
{(const void*)f5283, "board.js:17 bend3"},
{(const void*)f5379, "builder.js:63 over24"},
{(const void*)f5407, "builder.js:122 under14"},
{(const void*)w5409, "builder.js:125 function"},
{(const void*)w5429, "builder.js:16 function"},
{(const void*)f5577, "career.js:20 rnd4"},
{(const void*)w5609, "career.js:290 function"},
{(const void*)w5617, "career.js:352 function"},
{(const void*)w5681, "career.js:539 function"},
{(const void*)f5717, "career.js:741 usual2"},
{(const void*)w5752, "career.js:847 function"},
{(const void*)w5814, "career.js:935 function"},
{(const void*)f5830, "shopcal.js:10 sky3"},
{(const void*)w6013, "shopollie.js:93 function"},
{(const void*)w6015, "shopollie.js:94 function"},
{(const void*)w6030, "shopollie.js:132 function"},
{(const void*)w6041, "shopollie.js:161 at"},
{(const void*)w6117, "shophome.js:58 function"},
{(const void*)w6124, "shophome.js:64 function"},
{(const void*)w6195, "shopshed.js:138 function"},
{(const void*)w6326, "shopshed.js:285 at"},
{(const void*)f6381, "shopacts.js:34 brakes"}, {(const void*)w6381, "shopacts.js:34 brakes"},
{(const void*)w6519, "shopdeal.js:100 function"},
{(const void*)w6565, "shopbig.js:52 at"},
{(const void*)f6855, "draw.js:218 need3"},
{(const void*)w6883, "draw.js:252 function"},
{(const void*)w6944, "draw.js:353 X"},
{(const void*)w7058, "dials2.js:245 back"},
{(const void*)w7131, "dials2.js:417 max"},
{(const void*)w7262, "dials.js:193 function"},
{(const void*)w7267, "dials.js:211 X"},
{(const void*)f7429, "dials.js:512 mid5"},
{(const void*)w7444, "dials.js:562 function"},
{(const void*)w7486, "clocks.js:37 num"},
{(const void*)w7535, "clocks.js:211 function"},
{(const void*)w7569, "clocks.js:269 function"},
{(const void*)w7588, "clocks.js:305 function"},
{(const void*)w7622, "report.js:23 fault"},
{(const void*)w7627, "report.js:32 stop"},
{(const void*)w7694, "motion.js:19 lively"},
{(const void*)w7697, "motion.js:26 place"},
{(const void*)w7775, "built.js:32 function"},
{(const void*)w8099, "germanystation.js:36 roof"},
{(const void*)f8119, "germanystation.js:71 lit8"},
{(const void*)w8154, "alpsview.js:37 function"},
{(const void*)w8189, "alpsview.js:79 function"},
{(const void*)w8214, "alpsview.js:130 cows"},
{(const void*)w8321, "germanysights.js:121 pier"},
{(const void*)w8372, "germanyland.js:41 saw"},
{(const void*)w8399, "germanyland.js:69 has"},
{(const void*)w8416, "germanyland.js:145 chemistAt"},
{(const void*)w8422, "germanyland.js:164 r"},
{(const void*)w8533, "europe.js:15 terrace"},
{(const void*)w8800, "carart.js:1337 function"},
{(const void*)w8819, "roadfine.js:27 glazed"},
{(const void*)w8993, "roadclose.js:55 function"},
{(const void*)w9014, "roadknown.js:12 step"},
{(const void*)w9079, "roadhand.js:30 rail_"},
{(const void*)w9088, "roadhand.js:48 y"},
{(const void*)w9140, "roadround.js:14 sees"},
{(const void*)w9189, "traffic.js:28 pick0"},
{(const void*)f9403, "fauna.js:13 f3"},
{(const void*)w9514, "roadyard.js:20 beside"},
{(const void*)w9621, "stationkinds.js:129 function"},
{(const void*)w9667, "roadstop.js:134 function"},
{(const void*)w9671, "roadstop.js:134 function"},
{(const void*)w9699, "restplace.js:18 paintOf2"},
{(const void*)w9708, "stationlocal.js:8 beastBy"},
{(const void*)g9729, "stationlocal.js:30 function"}, {(const void*)w9729, "stationlocal.js:30 function"},
{(const void*)w9744, "stationwild.js:5 function"},
{(const void*)w9806, "stationplays.js:98 function"},
{(const void*)w9869, "stationway.js:36 deep"},
{(const void*)w9958, "stationlife.js:146 end"},
{(const void*)w9981, "stationlife.js:177 function"},
{(const void*)f10041, "stationlife.js:246 Y"}, {(const void*)w10041, "stationlife.js:246 Y"},
{(const void*)w10073, "stationlife.js:263 box"},
{(const void*)w10138, "africabeasts.js:81 foot2"},
{(const void*)w10139, "africabeasts.js:121 tint2"},
{(const void*)f10150, "roadherd.js:22 h4"},
{(const void*)w10178, "shopwrecks.js:1 ridge"},
{(const void*)w10421, "cloudpaint.js:201 nlc"},
{(const void*)w10450, "clouds.js:148 small"},
{(const void*)w10531, "wild.js:17 when"},
{(const void*)w10584, "wild.js:112 breath"},
{(const void*)w10677, "shopthings.js:5 mix6"},
{(const void*)w10698, "shopthings.js:34 t"},
{(const void*)w10702, "shopthings.js:38 clip"},
{(const void*)w10792, "shopwrecks.js:9 spud"},
{(const void*)w10913, "light.js:51 function"},
{(const void*)w10928, "light.js:187 get"},
{(const void*)w10994, "sites.js:71 function"},
{(const void*)w11020, "sites.js:113 sheet"},
{(const void*)f11305, "alpsvillage.js:67 p"},
{(const void*)w11468, "alps.js:49 species"},
{(const void*)w11488, "nevadaview.js:9 function"},
{(const void*)w11495, "nevadaview.js:15 box"},
{(const void*)w11519, "nevadaview.js:42 sage"},
{(const void*)w11528, "nevadaview.js:60 trailerRibs"},
{(const void*)w11535, "nevadaview.js:140 function"},
{(const void*)w11553, "nevadaview.js:201 planes"},
{(const void*)w11572, "nevadaview.js:230 function"},
{(const void*)w11603, "nevadaview.js:272 tortoise"},
{(const void*)w11726, "nevadaregions.js:6 warm8"},
{(const void*)w11783, "nevadasights.js:12 rooted"},
{(const void*)w11800, "nevadasights.js:29 function"},
{(const void*)w11913, "nevadasights.js:157 function"},
{(const void*)w11976, "nevadalittles.js:72 movieset"},
{(const void*)w12055, "nevadalittles.js:164 farmstand"},
{(const void*)w12057, "nevadalittles.js:166 function"},
{(const void*)w12060, "nevadalittles.js:171 irrigator"},
{(const void*)w12082, "nevadacity.js:10 wash3"},
{(const void*)f12360, "africaview.js:25 X"},
{(const void*)w12372, "africaview.js:33 function"},
{(const void*)w12466, "stalls.js:23 function"},
{(const void*)w12499, "africamarket.js:27 kiosk"},
{(const void*)w12535, "africamarket.js:77 function"},
{(const void*)w12743, "asiaplaces.js:23 function"},
{(const void*)w12919, "africaplaces.js:172 function"},
{(const void*)w12952, "africaplaces.js:215 goattree"},
{(const void*)w13232, "floridaview.js:171 marina"},
{(const void*)w13428, "floridaplaces.js:185 oysterdock"},
{(const void*)w13480, "floridaplaces.js:233 function"},
{(const void*)w13622, "florida.js:93 species"},
{(const void*)w13648, "moonlock.js:28 fresh2"},
{(const void*)w13934, "moonlockview.js:34 panelAt"},
{(const void*)w13944, "moonlockview.js:118 FAKE"},
{(const void*)w14008, "moonstation.js:70 room"},
{(const void*)w14086, "dreamview.js:160 luggage"},
{(const void*)w14191, "japankit.js:116 grow2"},
{(const void*)w14226, "japantokyo.js:45 roofOf"},
{(const void*)w14240, "japantokyo.js:155 quarter"},
{(const void*)w14247, "japantokyo.js:158 cornershrineOr"},
{(const void*)w14256, "japantokyo.js:233 setHall"},
{(const void*)w14436, "japanlittles.js:85 vendrow"},
{(const void*)w14531, "japanview.js:37 resting"},
{(const void*)w14532, "japan.js:4 day16"},
{(const void*)w14593, "track.js:38 inside"},
{(const void*)w14670, "stamps.js:76 function"},
{(const void*)w14763, "roofs.js:98 endWindow"},
{(const void*)w14781, "steam.js:4 vents"},
{(const void*)f14805, "rails.js:28 end2"},
{(const void*)w14851, "mend.js:9 function"},
{(const void*)w14954, "moon.js:52 bore2"},
{(const void*)f15158, "moon.js:202 r"},
{(const void*)w15166, "moon.js:216 put"},
{(const void*)w15415, "scene.js:137 wetAt"},
{(const void*)w15430, "scene.js:165 woods"},
{(const void*)w15498, "scene.js:220 function"},
{(const void*)w15527, "scene.js:252 function"},
{(const void*)f15545, "scene.js:271 g"},
{(const void*)f15558, "scene.js:285 dim15"},
{(const void*)f15579, "scene.js:298 e"},
{(const void*)w15621, "scene.js:358 stamp"},
{(const void*)w15652, "scene.js:398 legs"},
{(const void*)w15665, "scene.js:420 rise"},
{(const void*)f15681, "scene.js:443 at18"},
{(const void*)w15714, "sky.js:47 herd"},
{(const void*)w15738, "pen.js:24 _"},
{(const void*)w15748, "pen.js:32 gb"},
{(const void*)f15784, "stands.js:16 f3"},
{(const void*)w15832, "threewheel.js:68 function"},
{(const void*)w15846, "traffic.js:16 shell2"},
{(const void*)w15856, "traffic.js:40 wipe2"},
{(const void*)w16058, "traffic.js:436 lamps"},
{(const void*)w16084, "traffic.js:483 vanback"},
{(const void*)w16127, "traffic.js:556 front"},
{(const void*)w16132, "traffic.js:570 crowd4"},
{(const void*)w16185, "traffic.js:651 function"},
{(const void*)w16228, "eight.js:20 band5"},
{(const void*)w16240, "eight.js:184 front"},
{(const void*)w16290, "young.js:5 once2"},
{(const void*)w16304, "young.js:13 function"},
{(const void*)w16432, "street.js:157 draw"},
{(const void*)f16444, "street.js:277 f3"},
{(const void*)w16505, "icons.js:120 rear"},
{(const void*)w16529, "icons.js:427 bonnet"},
{(const void*)w16626, "cars2.js:85 rear"},
{(const void*)w16648, "cars2.js:270 rear"},
{(const void*)w16770, "ends.js:4 hex7"},
{(const void*)w16781, "out.js:10 constructor"},
{(const void*)f16826, "out.js:62 ring7"},
{(const void*)w16926, "moonview.js:5 function"},
{(const void*)f16938, "moonview.js:23 face7"},
{(const void*)w17093, "view.js:4 gl2"},
{(const void*)w17185, "view.js:144 under_"},
{(const void*)w17198, "view.js:173 thrown_"},
{(const void*)w17263, "young.js:15 door"},
{(const void*)w17267, "young.js:39 door"},
{(const void*)w17484, "scene.js:199 fx"},
{(const void*)w17501, "scene.js:273 setCar"},
{(const void*)w17510, "scene.js:300 event"},
{(const void*)w17521, "scene.js:355 suit"},
{(const void*)w17562, "scene.js:534 function"},
{(const void*)w17858, "together.js:6 net3"},
{(const void*)w17907, "crowd.js:50 scene"},
{(const void*)w18050, "surroundlife.js:50 function"},
{(const void*)w18161, "surroundlife.js:167 function"},
{(const void*)w18224, "surroundlife.js:210 function"},
{(const void*)w18235, "surround.js:35 function"},
{(const void*)w18254, "surround.js:54 function"},
{(const void*)w18261, "surround.js:61 function"},
{(const void*)w18274, "surround.js:75 function"},
{(const void*)w18359, "surround.js:162 function"},
{(const void*)w18364, "surround.js:163 function"},
{(const void*)w18391, "surround.js:189 near_"},
{(const void*)w18429, "surround.js:246 function"},
{(const void*)w18477, "station.js:62 function"},
{(const void*)g18632, "announcer.js:64 function"}, {(const void*)w18632, "announcer.js:64 function"},
{(const void*)w18662, "announcer.js:85 function"},
{(const void*)w18769, "stage.js:147 function"},
{(const void*)w18800, "venue.js:43 function"},
{(const void*)w18843, "venue.js:108 function"},
{(const void*)w18940, "board.js:113 steady"},
{(const void*)w19086, "tour.js:46 open"},
{(const void*)w19161, "tour.js:232 floor"},
{(const void*)w19414, "heat.js:44 step"},
{(const void*)f19420, "heat.js:70 near14"},
{(const void*)w19446, "story.js:41 none"},
{(const void*)w19475, "story.js:100 tease"},
{(const void*)w19476, "story.js:101 lines"},
{(const void*)w19532, "story.js:211 log"},
{(const void*)w19646, "story.js:392 lines"},
{(const void*)w19744, "career.js:24 say3"},
{(const void*)w19770, "career.js:146 SATURDAY"},
{(const void*)w19776, "career.js:170 low6"},
{(const void*)w19938, "career.js:492 text"},
{(const void*)w20251, "career.js:1022 function"},
{(const void*)w20348, "careerrun.js:35 wayResult"},
{(const void*)w20367, "careerrun.js:72 over"},
{(const void*)w20551, "shopollie.js:1 idle"},
{(const void*)w20782, "shopdrive.js:27 dim"},
{(const void*)w20830, "shophome.js:27 function"},
{(const void*)w20833, "shophome.js:29 trestle"},
{(const void*)w20842, "shophome.js:34 piston"},
{(const void*)w20881, "shophome.js:95 function"},
{(const void*)w20909, "shophome.js:131 at"},
{(const void*)w20927, "shophome.js:136 function"},
{(const void*)w20937, "shophome.js:140 function"},
{(const void*)w20954, "shopshed.js:5 S19"},
{(const void*)w20967, "shopshed.js:43 function"},
{(const void*)w21132, "shoplife.js:21 at"},
{(const void*)w21231, "shoplife.js:52 function"},
{(const void*)w21250, "shoplife.js:61 function"},
{(const void*)w21256, "shopvoice.js:28 echoOf"},
{(const void*)w21280, "shopsound.js:5 db4"},
{(const void*)w21322, "shopsound.js:66 function"},
{(const void*)w21355, "shop.js:48 function"},
{(const void*)w21437, "shopview.js:18 load"},
{(const void*)w21442, "shopview.js:18 tick"},
{(const void*)w21455, "shopview.js:30 function"},
{(const void*)w21580, "shopfilm.js:40 open"},
{(const void*)w21588, "shopfilm.js:45 close"},
{(const void*)w21593, "shopfilm.js:57 line7"},
{(const void*)w21628, "firstplaces.js:62 base"},
{(const void*)w21752, "firstevening.js:138 function"},
{(const void*)f21810, "firstevening.js:190 at18"},
{(const void*)w21908, "lastweek.js:77 burst"},
{(const void*)w21983, "weekcard.js:95 function"},
{(const void*)w22056, "weekcard.js:146 function"},
{(const void*)w22110, "weekcard.js:182 function"},
{(const void*)w22136, "weekcard.js:199 constructor"},
{(const void*)w22165, "storyart.js:23 cloud"},
{(const void*)w22262, "storyart.js:100 function"},
{(const void*)w22439, "storyart.js:190 function"},
{(const void*)w22443, "storyart.js:191 live"},
{(const void*)w22480, "storyart.js:205 function"},
{(const void*)w22587, "storyart.js:274 function"},
{(const void*)w22620, "roadpages.js:19 function"},
{(const void*)w22639, "roadpages.js:32 function"},
{(const void*)w22655, "roadpages.js:52 done"},
{(const void*)w22700, "roadcards.js:58 fit4"},
{(const void*)w22723, "roadcards.js:75 won"},
{(const void*)w22732, "roadcards.js:81 live"},
{(const void*)w22837, "careerview.js:115 function"},
{(const void*)f22943, "careerview.js:222 w"},
{(const void*)w23059, "main.js:92 welcome"},
{(const void*)w23072, "main.js:131 function"},
{(const void*)w23167, "main.js:292 function"},
{(const void*)f23262, "main.js:379 at18"},
{(const void*)w23321, "main.js:421 padRow"},
{(const void*)w23388, "main.js:467 function"},
{(const void*)w23572, "main.js:632 pressed"},
{(const void*)w23583, "main.js:748 function"},
{(const void*)endOf12, nullptr}};
extern const size_t PLACED12 = sizeof PLACES12 / sizeof(Place);
