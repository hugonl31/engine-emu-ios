#include "game.hpp"
// at14 8614
Value f20(double x_7162, Value out10_7137) { 
Value q2_7163 = element(out10_7137, 0.0);
for (Walk t220(out10_7137); t220.next();) { Value o_7164 = t220.now();
if (less(get(o_7164, NM(7), SITE(141)), Value(x_7162), 2)) {
(void)(q2_7163 = o_7164);
}
}
return q2_7163;
}
// watch2 10251
Value f103(Value f3_7789, Value X_7790, Value Y_7791, Value only2_7792) { Globals& G = *now_; 
Box* NEW_7804 = box();
if (!truthy(G.P_379)) {
{
(void)call(f3_7789, undefined, nullptr, uint32_t(0));
return Value(array());
}
}
Value out10_7793 = Value(array()); Value own8_7794 = Value(object());
Box* M7_7795 = box(null); Box* subs_7796 = box(Value(array())); Box* cur_7797 = box(null); Box* told5_7798 = box(Value(false)); Box* n3_7799 = box(Value(0.0));

Value before2_7802 = G.plant_388;
(void)(G.plant_388 = Value(function(w106, "plant", 5, {Value(reinterpret_cast<uint64_t>(M7_7795), 0), only2_7792, out10_7793, X_7790, Y_7791}, 2)));

NEW_7804->v = made(SHAPE(18), {Value(function(w108, "beginPath", 0, {Value(reinterpret_cast<uint64_t>(subs_7796), 0), Value(reinterpret_cast<uint64_t>(cur_7797), 0), Value(reinterpret_cast<uint64_t>(told5_7798), 0), own8_7794}, 0)), Value(function(w109, "moveTo", 2, {Value(reinterpret_cast<uint64_t>(cur_7797), 0), own8_7794, Value(reinterpret_cast<uint64_t>(subs_7796), 0), Value(reinterpret_cast<uint64_t>(M7_7795), 0)}, 0)), Value(function(w110, "lineTo", 2, {own8_7794, Value(reinterpret_cast<uint64_t>(cur_7797), 0), Value(reinterpret_cast<uint64_t>(subs_7796), 0), Value(reinterpret_cast<uint64_t>(M7_7795), 0)}, 0)), Value(function(w111, "closePath", 0, {Value(reinterpret_cast<uint64_t>(cur_7797), 0), own8_7794}, 0)), Value(function(w112, "quadraticCurveTo", 4, {Value(reinterpret_cast<uint64_t>(cur_7797), 0), own8_7794, Value(reinterpret_cast<uint64_t>(M7_7795), 0), Value(reinterpret_cast<uint64_t>(subs_7796), 0)}, 0)), Value(function(w114, "bezierCurveTo", 6, {Value(reinterpret_cast<uint64_t>(cur_7797), 0), own8_7794, Value(reinterpret_cast<uint64_t>(M7_7795), 0), Value(reinterpret_cast<uint64_t>(subs_7796), 0)}, 0)), Value(function(w116, "arc", 6, {Value(reinterpret_cast<uint64_t>(NEW_7804), 0), own8_7794}, 0)), Value(function(w117, "ellipse", 8, {Value(reinterpret_cast<uint64_t>(NEW_7804), 0), own8_7794}, 0)), Value(function(w118, "rect", 4, {Value(reinterpret_cast<uint64_t>(cur_7797), 0), own8_7794, Value(reinterpret_cast<uint64_t>(subs_7796), 0), Value(reinterpret_cast<uint64_t>(M7_7795), 0)}, 0)), Value(function(w119, "fill", 2, {own8_7794, Value(reinterpret_cast<uint64_t>(told5_7798), 0), Value(reinterpret_cast<uint64_t>(subs_7796), 0), X_7790, Y_7791, out10_7793, Value(reinterpret_cast<uint64_t>(n3_7799), 0)}, 0)), Value(function(w120, "fillText", 3, {out10_7793, X_7790, Y_7791, own8_7794, Value(reinterpret_cast<uint64_t>(M7_7795), 0)}, 0)), Value(function(w121, "fillRect", 4, {own8_7794, Value(reinterpret_cast<uint64_t>(M7_7795), 0), X_7790, Y_7791, out10_7793, Value(reinterpret_cast<uint64_t>(n3_7799), 0)}, 0))});
(void)({ Value t1014 = get(NEW_7804->v, NM(160), SITE(694)); ({ const Value t1013 = Value(function(w122, "", 8, {Value(reinterpret_cast<uint64_t>(cur_7797), 0), Value(reinterpret_cast<uint64_t>(subs_7796), 0), Value(reinterpret_cast<uint64_t>(M7_7795), 0)}, 0)); set(t1014, NM(101), t1013, SITE(695)); t1013; }); });
for (Walk t1015(G.MOVES_380); t1015.next();) { Value k_7911 = t1015.now();
(void)({ const Value t1016 = Value(function(w123, "", 0, {Value(reinterpret_cast<uint64_t>(M7_7795), 0), own8_7794, k_7911}, 0)); put(NEW_7804->v, k_7911, t1016); t1016; });
}
for (Keys t1017(NEW_7804->v); t1017.next();) { Value k_7912 = t1017.now();
{
Value was_7913 = ({ const Value t1018 = element(G.P_379, k_7912); put(own8_7794, k_7912, t1018); t1018; }); Value own__7914 = element(NEW_7804->v, k_7912);
(void)({ Value t1020 = G.P_379; ({ const Value t1019 = Value(function(w124, "", 0, {only2_7792, was_7913, own__7914}, 0)); put(t1020, k_7912, t1019); t1019; }); });
}
}
Value stop2_7805 = ({ Value t1022; t1022 = ({ const Value t1023 = G.G2_382; if (t1023.none()) goto L1021; get(t1023, NM(43), SITE(696)); }); L1021: t1022; });
if (truthy(G.G2_382)) {
(void)({ Value t1025 = G.G2_382; ({ const Value t1024 = Value(function(w125, "", 2, {stop2_7805}, 0)); set(t1025, NM(43), t1024, SITE(697)); t1024; }); });
}
{ Finally fin_1026([&] {
(void)(G.plant_388 = before2_7802);
if (truthy(G.G2_382)) {
(void)({ const Value t1027 = stop2_7805; set(G.G2_382, NM(43), t1027, SITE(698)); t1027; });
}
for (Keys t1028(NEW_7804->v); t1028.next();) { Value k_7917 = t1028.now();
(void)({ Value t1030 = G.P_379; ({ const Value t1029 = element(own8_7794, k_7917); put(t1030, k_7917, t1029); t1029; }); });
}
});
{
(void)call(f3_7789, undefined, nullptr, uint32_t(0));
}
}
return out10_7793;
}
// arc 10336
Value w116(const Call& c) { (void)c; Value self = c.self;  Box* NEW_7804 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own8_7794 = c.fn->held_()[1];  Value x_7863 = c[0]; Value y_7864 = c[1]; Value r_7865 = c[2]; Value a2_7866 = c[3]; Value b_7867 = c[4]; Value q2_7868 = c[5]; 
(void)({ const Value t1123 = get(get(NEW_7804->v, NM(160), SITE(749)), NM(101), SITE(750)); ({ const Value t1124[] = {self, x_7863, y_7864, r_7865, r_7865, Value(0.0), a2_7866, b_7867, q2_7868}; invoke(t1123, NM(226), SITE(751), t1124, uint32_t(9)); }); });
(void)({ const Value t1125 = get(own8_7794, NM(175), SITE(752)); ({ const Value t1126[] = {self, x_7863, y_7864, r_7865, a2_7866, b_7867, q2_7868}; invoke(t1125, NM(226), SITE(753), t1126, uint32_t(7)); }); });
return undefined;
}
// fillText 10357
Value w120(const Call& c) { (void)c; Value self = c.self;  const Value out10_7793 = c.fn->held_()[0]; const Value X_7790 = c.fn->held_()[1]; const Value Y_7791 = c.fn->held_()[2]; const Value own8_7794 = c.fn->held_()[3]; Box* M7_7795 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  Value t_7886 = c[0]; Value x_7887 = c[1]; Value y_7888 = c[2]; 
Value q2_7889 = f104(self, x_7887, y_7888, M7_7795);
Value e_7890 = f104(self, x_7887, add(y_7888, ({ const Value t1143 = ({ const Value t1139[] = {element(({ const Value t1142 = ({ const Value t1140 = regex(TX(99), ""); ({ const Value t1141[] = {get(self, NM(24), SITE(764))}; invoke(t1140, NM(229), SITE(765), t1141, uint32_t(1)); }); }); truthy(t1142) ? t1142 : listed({Value(0.0), Value(10.0)}); }), 1.0)}; call(global(NM(228), SITE(763)), undefined, t1139, uint32_t(1)); }); truthy(t1143) ? t1143 : Value(10.0); })), M7_7795);
(void)({ const Value t1146 = ({ const Value t1145 = out10_7793; Value t1144 = get(t1145, NM(230), SITE(766)); if (!truthy(t1144)) { t1144 = Value(array()); set(t1145, NM(230), t1144, SITE(767)); } t1144; }); ({ const Value t1147[] = {listed({({ const Value t1148[] = {element(q2_7889, 0.0)}; call(X_7790, undefined, t1148, uint32_t(1)); }), ({ const Value t1149[] = {element(q2_7889, 1.0)}; call(Y_7791, undefined, t1149, uint32_t(1)); }), Value(std::fabs(({ Value t1152 = ({ const Value t1150[] = {element(e_7890, 1.0)}; call(Y_7791, undefined, t1150, uint32_t(1)); }); (num(t1152) - num(({ const Value t1151[] = {element(q2_7889, 1.0)}; call(Y_7791, undefined, t1151, uint32_t(1)); }))); })))})}; invoke(t1146, NM(2), SITE(768), t1147, uint32_t(1)); }); });
(void)({ const Value t1153 = get(own8_7794, NM(29), SITE(769)); ({ const Value t1154[] = {self, argumentsOf(c)}; invoke(t1153, NM(227), SITE(770), t1154, uint32_t(2)); }); });
return undefined;
}
// timber 11658
Value f190(Value K_8524, Value x_8525, Value y_8526, Value m3_8527, Value o_8528) { Globals& G = *now_; 
const Value t2278 = K_8524; needObject(t2278); Value c2_8529 = get(t2278, NM(128), SITE(1514)); Value mat5_8531 = ({ const Value t2280 = get(o_8528, NM(240), SITE(1515)); truthy(t2280) ? t2280 : ({ const Value t2279[] = {K_8524}; call(G.near_464, undefined, t2279, uint32_t(1)); }); }); Value w_8532 = ({ const Value t2281 = get(o_8528, NM(4), SITE(1516)); truthy(t2281) ? t2281 : Value(9.0); }); Value fl_8533 = ({ const Value t2282 = get(o_8528, NM(264), SITE(1517)); truthy(t2282) ? t2282 : Value(2.0); }); double H1_8534 = 2.9; double H6_8535 = (H1_8534 + ((num(fl_8533) - 1.0) * 2.7)); double rise_8536 = (num(w_8532) * (0.5 + (0.1 * num(f191(1.0, o_8528))))); bool all6_8537 = less(m3_8527, Value(3.0), 1); Value P14_8538 = ({ const Value t2283[] = {K_8524, x_8525, y_8526, m3_8527, ({ const Value t2284 = get(o_8528, NM(239), SITE(1518)); truthy(t2284) ? t2284 : get(K_8524, NM(239), SITE(1519)); })}; call(G.pen_465, undefined, t2283, uint32_t(5)); }); Value wall4_8539 = ({ const Value t2285[] = {({ Value t2287 = listed({listed({Value(222.0), Value(212.0), Value(188.0)}), listed({Value(214.0), Value(206.0), Value(192.0)}), listed({Value(204.0), Value(178.0), Value(128.0)}), listed({Value(196.0), Value(166.0), Value(146.0)})}); element(t2287, (({ Value t2286 = get(o_8528, NM(284), SITE(1521)); !equal(t2286, ({ 0.0; undefined; })); }) ? Jmod((Jmod(num(get(o_8528, NM(284), SITE(1520))), 4.0) + 4.0), 4.0) : double(i32((num(f191(2.0, o_8528)) * 4.0)) | i32(0.0)))); })}; call(mat5_8531, undefined, t2285, uint32_t(1)); }); Value wood4_8540 = ({ const Value t2288[] = {({ Value t2290 = listed({listed({Value(84.0), Value(58.0), Value(44.0)}), listed({Value(70.0), Value(56.0), Value(50.0)}), listed({Value(112.0), Value(60.0), Value(46.0)})}); element(t2290, (({ Value t2289 = get(o_8528, NM(284), SITE(1523)); !equal(t2289, ({ 0.0; undefined; })); }) ? Jmod((Jmod(num(get(o_8528, NM(284), SITE(1522))), 3.0) + 3.0), 3.0) : double(i32((num(f191(3.0, o_8528)) * 3.0)) | i32(0.0)))); })}; call(mat5_8531, undefined, t2288, uint32_t(1)); }); Value ground5_8541 = ({ const Value t2291[] = {({ Value t2292 = listed({listed({Value(176.0), Value(164.0), Value(146.0)}), listed({Value(150.0), Value(134.0), Value(120.0)}), listed({Value(206.0), Value(196.0), Value(176.0)})}); element(t2292, double(i32((num(f191(4.0, o_8528)) * 3.0)) | i32(0.0))); })}; call(mat5_8531, undefined, t2291, uint32_t(1)); });
(void)({ const double t2293 = (all6_8537 ? 1.0 : 0.7); set(c2_8529, NM(162), Value(t2293), SITE(1524)); t2293; });
(void)({ const Value t2294 = P14_8538; ({ const Value t2295[] = {listed({listed({Value(0.0), Value((-0.3))}), listed({Value(0.0), Value(H1_8534)}), listed({w_8532, Value(H1_8534)}), listed({w_8532, Value((-0.3))})}), ground5_8541}; invoke(t2294, NM(245), SITE(1525), t2295, uint32_t(2)); }); });
(void)({ const Value t2296 = P14_8538; ({ const Value t2297[] = {listed({listed({Value(0.0), Value(H1_8534)}), listed({Value(0.0), Value(H6_8535)}), listed({Value((num(w_8532) / 2.0)), Value((H6_8535 + rise_8536))}), listed({w_8532, Value(H6_8535)}), listed({w_8532, Value(H1_8534)})}), wall4_8539}; invoke(t2296, NM(245), SITE(1526), t2297, uint32_t(2)); }); });
double n3_8542 = Jmax(3.0, Jround((num(w_8532) / 1.9))); double g_8543 = (num(w_8532) / n3_8542); Value l_8544 = Value(array());
{ double b_8551 = H1_8534;
for (; (b_8551 < (H6_8535 + (rise_8536 * 0.8))); (void)(b_8551 = ({ double t2298 = b_8551; (t2298 + ((b_8551 < H6_8535) ? 2.7 : (rise_8536 * 0.42))); }))) {
(void)({ const Value t2300 = l_8544; ({ const Value t2301[] = {listed({listed({Value(f192(b_8551, H6_8535, rise_8536, w_8532)), Value(b_8551)}), listed({Value((num(w_8532) - f192(b_8551, H6_8535, rise_8536, w_8532))), Value(b_8551)})})}; invoke(t2300, NM(2), SITE(1527), t2301, uint32_t(1)); }); });
} }
if (less(m3_8527, Value(0.9), 1)) {
{
{ double e_8552 = 0.0;
for (; (e_8552 <= n3_8542); (e_8552 = (e_8552 + 1.0))) {
{
double a2_8553 = (e_8552 * g_8543); double top2_8554 = Jmin((H6_8535 + (rise_8536 * 0.92)), (H6_8535 + (rise_8536 * (1.0 - ({ double t2303 = std::fabs((a2_8553 - (num(w_8532) / 2.0))); (t2303 / (num(w_8532) / 2.0)); })))));
(void)({ const Value t2304 = l_8544; ({ const Value t2305[] = {listed({listed({Value(a2_8553), Value(H1_8534)}), listed({Value(a2_8553), Value(Jmax(H6_8535, top2_8554))})})}; invoke(t2304, NM(2), SITE(1528), t2305, uint32_t(1)); }); });
}
} }
}
}
if (less(m3_8527, Value(1.7), 1)) {
{ double f3_8555 = 1.0;
for (; less(Value(f3_8555), fl_8533, 0); (f3_8555 = (f3_8555 + 1.0))) {
{
double b_8556 = (H1_8534 + ((f3_8555 - 1.0) * 2.7));
(void)({ const Value t2307 = l_8544; ({ const Value t2308[] = {listed({listed({Value(0.0), Value((b_8556 + 1.9))}), listed({Value(g_8543), Value(b_8556)})}), listed({listed({w_8532, Value((b_8556 + 1.9))}), listed({Value((num(w_8532) - g_8543)), Value(b_8556)})})}; invoke(t2307, NM(2), SITE(1529), t2308, uint32_t(2)); }); });
if ((n3_8542 > 4.0)) {
{
double a2_8557 = ((1.0 + double(i32((num(f191((5.0 + f3_8555), o_8528)) * (n3_8542 - 3.0))) | i32(0.0))) * g_8543);
(void)({ const Value t2309 = l_8544; ({ const Value t2310[] = {listed({listed({Value(a2_8557), Value(b_8556)}), listed({Value((a2_8557 + g_8543)), Value((b_8556 + 1.1))})}), listed({listed({Value((a2_8557 + g_8543)), Value(b_8556)}), listed({Value(a2_8557), Value((b_8556 + 1.1))})})}; invoke(t2309, NM(2), SITE(1530), t2310, uint32_t(2)); }); });
}
}
(void)({ const Value t2311 = l_8544; ({ const Value t2312[] = {listed({listed({Value(0.0), Value((b_8556 + 1.1))}), listed({w_8532, Value((b_8556 + 1.1))})})}; invoke(t2311, NM(2), SITE(1531), t2312, uint32_t(1)); }); });
}
} }
}
(void)({ const Value t2313 = P14_8538; ({ const Value t2314[] = {l_8544, wood4_8540, Value((all6_8537 ? (0.2 * num(m3_8527)) : 0.8))}; invoke(t2313, NM(246), SITE(1532), t2314, uint32_t(3)); }); });
(void)({ const Value t2316 = ({ const Value t2315 = get(o_8528, NM(239), SITE(1533)); truthy(t2315) ? t2315 : get(K_8524, NM(239), SITE(1534)); }); set(c2_8529, NM(158), t2316, SITE(1535)); t2316; });
(void)({ const double t2317 = 0.7; set(c2_8529, NM(162), Value(t2317), SITE(1536)); t2317; });
if (less(m3_8527, Value(1.0), 1)) {
{
{ double f3_8558 = 1.0;
for (; less(Value(f3_8558), fl_8533, 0); (f3_8558 = (f3_8558 + 1.0))) {
{ double e_8559 = 0.0;
for (; (e_8559 < n3_8542); (e_8559 = (e_8559 + 1.0))) {
if (truthy(({ const double t2321 = double(i32(({ double t2320 = e_8559; (t2320 + f3_8558); })) & i32(1.0)); truthy(t2321) ? Value(t2321) : Value((n3_8542 < 4.0)); }))) {
(void)({ const Value t2322 = P14_8538; ({ const Value t2323[] = {Value(((e_8559 * g_8543) + (g_8543 * 0.22))), Value(((H1_8534 + ((f3_8558 - 1.0) * 2.7)) + 1.2)), Value((g_8543 * 0.56)), Value(1.1), ({ const Value t2324[] = {K_8524, ({ const Value t2325[] = {get(o_8528, NM(106), SITE(1537)), Value((20.0 + f3_8558)), Value(e_8559)}; call(G.hash_226, undefined, t2325, uint32_t(3)); })}; call(G.pane_466, undefined, t2324, uint32_t(2)); }), Value(all6_8537)}; invoke(t2322, NM(82), SITE(1538), t2323, uint32_t(6)); }); });
}
} }
} }
(void)({ const Value t2326 = P14_8538; ({ const Value t2327[] = {Value(((num(w_8532) / 2.0) - 0.45)), Value((H6_8535 + (rise_8536 * 0.12))), Value(0.9), Value(1.0), ({ const Value t2328[] = {K_8524, f191(30.0, o_8528)}; call(G.pane_466, undefined, t2328, uint32_t(2)); }), Value(all6_8537)}; invoke(t2326, NM(82), SITE(1539), t2327, uint32_t(6)); }); });
if (all6_8537) {
{
(void)({ const Value t2329 = P14_8538; ({ const Value t2330[] = {Value((num(w_8532) * 0.14)), Value(0.0), Value(1.1), Value(2.1), ({ const Value t2331[] = {listed({Value(88.0), Value(62.0), Value(46.0)})}; call(mat5_8531, undefined, t2331, uint32_t(1)); })}; invoke(t2329, NM(82), SITE(1540), t2330, uint32_t(5)); }); });
(void)({ const Value t2332 = P14_8538; ({ const Value t2333[] = {Value((num(w_8532) * 0.42)), Value(1.0), Value((num(w_8532) * 0.4)), Value(1.2), ({ const Value t2334[] = {K_8524, f191(31.0, o_8528)}; call(G.pane_466, undefined, t2334, uint32_t(2)); })}; invoke(t2332, NM(82), SITE(1541), t2333, uint32_t(5)); }); });
{ double f3_8560 = 1.0;
for (; less(Value(f3_8560), fl_8533, 0); (f3_8560 = (f3_8560 + 1.0))) {
if (((less(get(K_8524, NM(332), SITE(1542)), Value(0.3), 0) && less(get(get(K_8524, NM(171), SITE(1543)), NM(263), SITE(1544)), Value(0.1), 1)) && less(f191(33.0, o_8528), Value(0.6), 0))) {
{
{ double e_8561 = 0.0;
for (; (e_8561 < n3_8542); (e_8561 = (e_8561 + 1.0))) {
if (truthy(double(i32(({ double t2337 = e_8561; (t2337 + f3_8560); })) & i32(1.0)))) {
(void)({ const Value t2338 = P14_8538; ({ const Value t2339[] = {Value(((e_8561 * g_8543) + (g_8543 * 0.16))), Value(((H1_8534 + ((f3_8560 - 1.0) * 2.7)) + 0.98)), Value((g_8543 * 0.68)), Value(0.24), ({ const Value t2340[] = {listed({Value(190.0), Value(62.0), Value(66.0)})}; call(mat5_8531, undefined, t2340, uint32_t(1)); }), Value(false)}; invoke(t2338, NM(82), SITE(1545), t2339, uint32_t(6)); }); });
}
} }
}
}
} }
}
}
}
}
double th2_8546 = 0.42; double k_8547 = (rise_8536 / (num(w_8532) / 2.0)); Value roof4_8548 = (less(get(K_8524, NM(332), SITE(1548)), Value(0.4), 1) ? ({ const Value t2341[] = {listed({Value(214.0), Value(221.0), Value(228.0)})}; call(mat5_8531, undefined, t2341, uint32_t(1)); }) : ({ const Value t2343 = ({ const Value t2342 = get(mat5_8531, NM(262), SITE(1546)); truthy(t2342) ? t2342 : mat5_8531; }); ({ const Value t2344[] = {(truthy(get(o_8528, NM(349), SITE(1547))) ? listed({Value(88.0), Value(92.0), Value(100.0)}) : ({ Value t2345 = listed({listed({Value(148.0), Value(78.0), Value(58.0)}), listed({Value(134.0), Value(70.0), Value(54.0)}), listed({Value(120.0), Value(74.0), Value(62.0)})}); element(t2345, double(i32((num(f191(6.0, o_8528)) * 3.0)) | i32(0.0))); }))}; call(t2343, undefined, t2344, uint32_t(1)); }); }));
(void)({ const double t2346 = (all6_8537 ? 1.0 : 0.7); set(c2_8529, NM(162), Value(t2346), SITE(1549)); t2346; });
(void)({ const Value t2347 = P14_8538; ({ const Value t2348[] = {listed({listed({Value((-0.55)), Value((H6_8535 - (0.55 * k_8547)))}), listed({Value((num(w_8532) / 2.0)), Value((H6_8535 + rise_8536))}), listed({add(w_8532, Value(0.55)), Value((H6_8535 - (0.55 * k_8547)))}), listed({add(w_8532, Value(0.55)), Value(((H6_8535 - (0.55 * k_8547)) + th2_8546))}), listed({Value((num(w_8532) / 2.0)), Value(((H6_8535 + rise_8536) + (th2_8546 * 1.5)))}), listed({Value((-0.55)), Value(((H6_8535 - (0.55 * k_8547)) + th2_8546))})}), roof4_8548}; invoke(t2347, NM(245), SITE(1550), t2348, uint32_t(2)); }); });
if (less(m3_8527, Value(1.2), 1)) {
{
double a2_8562 = (num(w_8532) * 0.7); double b_8563 = (H6_8535 + (rise_8536 * 0.6));
(void)({ const Value t2349 = P14_8538; ({ const Value t2350[] = {Value(a2_8562), Value(b_8563), Value(0.7), Value(1.7), ({ const Value t2351[] = {listed({Value(150.0), Value(104.0), Value(84.0)})}; call(mat5_8531, undefined, t2351, uint32_t(1)); })}; invoke(t2349, NM(82), SITE(1551), t2350, uint32_t(5)); }); });
}
}
return undefined;
}
Value w190(const Call& c) { (void)c;  return Value(f190(c[0], c[1], c[2], c[3], c[4])); }
// function 12088
Value w196(const Call& c) { (void)c;   const Value c2_8571 = c.fn->held_()[0];  const Value t2462 = listOf(c[0]); Value x_8596 = element(t2462, 0.0); Value y_8597 = element(t2462, 1.0); Value e_8598 = c[1]; 
return ({ const Value t2463 = c2_8571; const Value t2464 = element(t2463, (truthy(e_8598) ? TX(102) : TX(103))); ({ const Value t2465[] = {x_8596, y_8597}; call(t2464, t2463, t2465, uint32_t(2)); }); });
}
// h4 12505
Value f213(double a2_8721, Value b_8722, Value world_8700, Value dom_8711, Value c2_8708) { Globals& G = *now_; 
return ({ const Value t2668[] = {get(world_8700, NM(106), SITE(1730)), Value((1820.0 + a2_8721)), (truthy(dom_8711) ? add(Value(7000.0), get(c2_8708, NM(356), SITE(1731))) : Value(double(i32((num(get(c2_8708, NM(98), SITE(1732))) / 100.0)) | i32(0.0)))), b_8722}; call(G.hash_226, undefined, t2668, uint32_t(4)); });
}
// function 12694
Value w223(const Call& c) { (void)c;     Value __8779 = c[0]; Value e_8780 = c[1]; 
return listed({Value((38.0 + (num(e_8780) * 8.0))), Value(4.0), Value(4.8), Value(13.0)});
}
// dim12 16888
Value f273(Value q2_9226, Value css12_9205, Value mixc16_9206, Value K_9199, Value o_9203, Value L3_9207) { 
return ({ const Value t3855[] = {({ const Value t3856[] = {({ const Value t3857 = K_9199; ({ const Value t3858[] = {get(o_9203, NM(108), SITE(2433)), ({ const Value t3859 = L3_9207; ({ const Value t3860[] = {q2_9226}; invoke(t3859, NM(267), SITE(2434), t3860, uint32_t(1)); }); })}; invoke(t3857, NM(284), SITE(2435), t3858, uint32_t(2)); }); }), get(L3_9207, NM(78), SITE(2436)), Value((0.2 + (0.5 * (1.0 - num(get(L3_9207, NM(263), SITE(2437)))))))}; call(mixc16_9206, undefined, t3856, uint32_t(3)); })}; call(css12_9205, undefined, t3855, uint32_t(1)); });
}
Value w273(const Call& c) { (void)c; const Value css12_9205 = c.fn->held_()[0]; const Value mixc16_9206 = c.fn->held_()[1]; const Value K_9199 = c.fn->held_()[2]; const Value o_9203 = c.fn->held_()[3]; const Value L3_9207 = c.fn->held_()[4]; return Value(f273(c[0], css12_9205, mixc16_9206, K_9199, o_9203, L3_9207)); }
// function 19320
Value w336(const Call& c) { (void)c;   const Value c2_9494 = c.fn->held_()[0]; Box* owners_9453 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* seed2_9426 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* REG_9429 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* journeys9_9436 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* JOURNEYS_9430 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value q2_9714 = c[0]; 
return f402(c2_9494, element(q2_9714, 0.0), owners_9453, seed2_9426, REG_9429, journeys9_9436, JOURNEYS_9430);
}
// function 19071
Value w391(const Call& c) { (void)c;     Value a2_9880 = c[0]; Value q2_9881 = c[1]; 
return Value(Jmod(num(({ double t5113 = (num(a2_9880) * 31.0); add(Value(t5113), ({ const Value t5111 = q2_9881; ({ const Value t5112[] = {Value(0.0)}; invoke(t5111, NM(150), SITE(3231), t5112, uint32_t(1)); }); })); })), 99991.0));
}
// tempAt 19556
double f425(Value s2_9986, Value h4_9987, Value t_9988, Value w_9989, Box* day0_9434, Box* of3_9480, Box* land_9428, Box* blend4_9470, Box* REG_9429, Box* find2_9466, Box* EDGE6_9469, Box* here3_9465, Box* journeys9_9436, Box* JOURNEYS_9430, Box* seed2_9426, Box* N8_9444, Box* chapters_9438, Box* build9_9462) { Globals& G = *now_; 
double day17_9990 = Jmod(num(add(day0_9434->v, Value((num(t_9988) / 24.0)))), 365.0); Value dry6_9991 = f420(s2_9986, Value(function(w426, "", 1, {}, 2)), blend4_9470, REG_9429, find2_9466, EDGE6_9469, here3_9465, journeys9_9436, JOURNEYS_9430, seed2_9426, N8_9444, chapters_9438, build9_9462); Value warm15_9992 = f420(s2_9986, Value(function(w427, "", 1, {}, 2)), blend4_9470, REG_9429, find2_9466, EDGE6_9469, here3_9465, journeys9_9436, JOURNEYS_9430, seed2_9426, N8_9444, chapters_9438, build9_9462); Value sea_9993 = f420(s2_9986, Value(function(w428, "", 1, {}, 2)), blend4_9470, REG_9429, find2_9466, EDGE6_9469, here3_9465, journeys9_9436, JOURNEYS_9430, seed2_9426, N8_9444, chapters_9438, build9_9462); Value clim_9994 = ({ const Value t5272 = get(land_9428->v, NM(507), SITE(3380)); truthy(t5272) ? t5272 : listed({Value(9.0), Value(9.5)}); });
double season5_9995 = ({ Value t5276 = element(clim_9994, 0.0); (num(t5276) - ({ double t5275 = ({ Value t5273 = element(clim_9994, 1.0); (num(t5273) * std::cos(((((day17_9990 - 20.0) / 365.0) * 2.0) * G.PI2_659))); }); (t5275 * num(({ const Value t5274[] = {Value(1.0), Value(0.65), sea_9993}; call(G.mix3_223, undefined, t5274, uint32_t(3)); }))); })); }); double daily_9996 = ({ double t5282 = ({ double t5281 = ({ double t5279 = (-std::cos(({ double t5277 = (((Jmod(num(t_9988), 24.0) - 3.0) / 24.0) * 2.0); (t5277 * G.PI2_659); }))); (t5279 * num(({ const Value t5278[] = {Value(4.5), Value(9.0), dry6_9991}; call(G.mix3_223, undefined, t5278, uint32_t(3)); }))); }); (t5281 * num(({ const Value t5280[] = {Value(1.0), Value(0.55), sea_9993}; call(G.mix3_223, undefined, t5280, uint32_t(3)); }))); }); (t5282 * (1.0 - (0.6 * num(get(w_9989, NM(186), SITE(3381)))))); });
double T4_9997 = ({ double t5284 = ({ Value t5283 = add(add(Value(season5_9995), warm15_9992), Value(daily_9996)); (num(t5283) - (0.0065 * num(h4_9987))); }); (t5284 - (2.5 * num(get(w_9989, NM(103), SITE(3382))))); });
return ((T4_9997 > 3.0) ? (T4_9997 - ((0.8 * (T4_9997 - 3.0)) * num(({ const Value t5285[] = {h4_9987, Value((num(({ const Value t5286[] = {land_9428->v, Value(day17_9990)}; call(G.snowAt_671, undefined, t5286, uint32_t(2)); })) - 160.0)), add(({ const Value t5287[] = {land_9428->v, Value(day17_9990)}; call(G.snowAt_671, undefined, t5287, uint32_t(2)); }), Value(120.0))}; call(G.ease_225, undefined, t5285, uint32_t(3)); })))) : T4_9997);
}
// function 20737
Value w496(const Call& c) { (void)c;   const Value c2_10498 = c.fn->held_()[0];  Value p_10515 = c[0]; Value i_10516 = c[1]; 
return ({ const Value t6454 = c2_10498; const Value t6455 = element(t6454, (truthy(i_10516) ? TX(102) : TX(103))); ({ const Value t6456[] = {element(p_10515, 0.0), element(p_10515, 1.0)}; call(t6455, t6454, t6456, uint32_t(2)); }); });
}
// at14 26405
Value f663(double t_11242, Value l_11235) { 
double u_11243 = (1.0 - t_11242);
if (equal(lengthOf(l_11235, SITE(5694)), Value(3.0))) {
return listed({Value(({ double t8794 = ({ double t8793 = ((u_11243 * u_11243) * num(element(element(l_11235, 0.0), 0.0))); (t8793 + (((2.0 * u_11243) * t_11242) * num(element(element(l_11235, 1.0), 0.0)))); }); (t8794 + ((t_11242 * t_11242) * num(element(element(l_11235, 2.0), 0.0)))); })), Value(({ double t8796 = ({ double t8795 = ((u_11243 * u_11243) * num(element(element(l_11235, 0.0), 1.0))); (t8795 + (((2.0 * u_11243) * t_11242) * num(element(element(l_11235, 1.0), 1.0)))); }); (t8796 + ((t_11242 * t_11242) * num(element(element(l_11235, 2.0), 1.0)))); }))});
}
return listed({Value(({ double t8799 = ({ double t8798 = ({ double t8797 = (((u_11243 * u_11243) * u_11243) * num(element(element(l_11235, 0.0), 0.0))); (t8797 + ((((3.0 * u_11243) * u_11243) * t_11242) * num(element(element(l_11235, 1.0), 0.0)))); }); (t8798 + ((((3.0 * u_11243) * t_11242) * t_11242) * num(element(element(l_11235, 2.0), 0.0)))); }); (t8799 + (((t_11242 * t_11242) * t_11242) * num(element(element(l_11235, 3.0), 0.0)))); })), Value(({ double t8802 = ({ double t8801 = ({ double t8800 = (((u_11243 * u_11243) * u_11243) * num(element(element(l_11235, 0.0), 1.0))); (t8800 + ((((3.0 * u_11243) * u_11243) * t_11242) * num(element(element(l_11235, 1.0), 1.0)))); }); (t8801 + ((((3.0 * u_11243) * t_11242) * t_11242) * num(element(element(l_11235, 2.0), 1.0)))); }); (t8802 + (((t_11242 * t_11242) * t_11242) * num(element(element(l_11235, 3.0), 1.0)))); }))});
}
// function 26730
Value w678(const Call& c) { (void)c;   Box* c2_11072 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value q2_11078 = c.fn->held_()[1];   
(void)({ const Value t9135 = c2_11072->v; ({ const Value t9136[] = {get(q2_11078, NM(799), SITE(5919))}; invoke(t9135, NM(163), SITE(5920), t9136, uint32_t(1)); }); });
if (truthy(get(q2_11078, NM(62), SITE(5921)))) {
{
(void)f677(q2_11078, c2_11072);
(void)({ const Value t9137 = c2_11072->v; invoke(t9137, NM(163), SITE(5922), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// person 28971
Value f740(Value c2_11940, Value x_11941, Value y_11942, Value m3_11943, Value o_11944) { Globals& G = *now_; if (missing(o_11944)) o_11944 = Value(object()); 
Value n3_11945 = ({ const Value t11705 = get(o_11944, NM(846), SITE(7509)); !t11705.none() ? t11705 : ({ const Value t11704[] = {o_11944}; call(G.own2_965, undefined, t11704, uint32_t(1)); }); }); bool going2_11946 = ({ Value t11706 = get(o_11944, NM(111), SITE(7510)); !equal(t11706, ({ 0.0; undefined; })); }); Value has9_11947 = (({ Value t11709 = get(o_11944, NM(57), SITE(7513)); isIn(t11709, G.HAS_964); }) ? ({ Value t11707 = G.HAS_964; element(t11707, get(o_11944, NM(57), SITE(7511))); }) : ({ const Value t11708 = get(o_11944, NM(57), SITE(7512)); truthy(t11708) ? t11708 : ({ 0.0; undefined; }); })); Value q2_11948 = ({ Obj* t11710 = object(4); copyInto(t11710, o_11944); t11710->put(NM(57), has9_11947); t11710->put(NM(147), ((equal(get(o_11944, NM(57), SITE(7515)), TX(72)) || equal(get(o_11944, NM(57), SITE(7516)), TX(619))) ? ({ const Value t11711 = get(o_11944, NM(147), SITE(7514)); truthy(t11711) ? t11711 : TX(618); }) : ({ 0.0; undefined; }))); t11710->put(NM(123), ({ Value t11713 = ({ const Value t11712 = get(o_11944, NM(123), SITE(7517)); truthy(t11712) ? t11712 : Value(0.0); }); add(t11713, Value((num(n3_11945) * 0.37))); })); Value{t11710}; });
if ((equal(get(o_11944, NM(113), SITE(7518)), TX(62)) || going2_11946)) {
(void)({ const Value t11714 = TX(61); set(q2_11948, NM(113), t11714, SITE(7519)); t11714; });
} else {
if ((!truthy(get(o_11944, NM(113), SITE(7520))) || equal(get(o_11944, NM(113), SITE(7521)), TX(61)))) {
(void)({ const Value t11717 = (equal(get(o_11944, NM(57), SITE(7527)), TX(624)) ? TX(620) : (equal(get(o_11944, NM(57), SITE(7526)), TX(623)) ? TX(621) : (equal(get(o_11944, NM(57), SITE(7525)), TX(315)) ? TX(622) : (truthy(({ const Value t11716 = get(o_11944, NM(57), SITE(7523)); truthy(t11716) ? t11716 : get(o_11944, NM(148), SITE(7524)); })) ? TX(61) : ({ Value t11715 = G.IDLE_963; element(t11715, Jmod(num(n3_11945), num(lengthOf(G.IDLE_963, SITE(7522))))); }))))); set(q2_11948, NM(113), t11717, SITE(7528)); t11717; });
} else {
if ((equal(get(o_11944, NM(113), SITE(7529)), TX(625)) && equal(get(o_11944, NM(57), SITE(7530)), TX(626)))) {
(void)({ const Value t11718 = TX(627); set(q2_11948, NM(113), t11718, SITE(7531)); t11718; });
}
}
}
if (truthy(get(o_11944, NM(847), SITE(7532)))) {
(void)({ const Value t11720 = ({ const Value t11719 = listed({Value(0.08), Value(0.37)}); set(q2_11948, NM(643), t11719, SITE(7533)); t11719; }); set(q2_11948, NM(642), t11720, SITE(7534)); t11720; });
} else {
if (truthy(get(o_11944, NM(148), SITE(7535)))) {
(void)({ const Value t11721 = listed({Value(0.2), Value((-0.15))}); set(q2_11948, NM(642), t11721, SITE(7536)); t11721; });
} else {
if (truthy(get(o_11944, NM(198), SITE(7537)))) {
(void)({ const Value t11722 = listed({Value(0.48), Value((-0.12))}); set(q2_11948, NM(642), t11722, SITE(7538)); t11722; });
} else {
if (equal(get(o_11944, NM(57), SITE(7539)), TX(628))) {
(void)({ const Value t11723 = listed({Value(0.28), Value(0.2)}); set(q2_11948, NM(642), t11723, SITE(7540)); t11723; });
} else {
if ((equal(get(o_11944, NM(57), SITE(7541)), TX(315)) && going2_11946)) {
(void)({ const Value t11724 = listed({Value(0.3), Value(0.14)}); set(q2_11948, NM(642), t11724, SITE(7542)); t11724; });
}
}
}
}
}
(void)f523(c2_11940, x_11941, y_11942, m3_11943, q2_11948);
return undefined;
}
Value w740(const Call& c) { (void)c;  return Value(f740(c[0], c[1], c[2], c[3], c[4])); }
// fixed 29475
Value f759(Value kind3_12106, Value mid5_12107, Value land_12108) { Globals& G = *now_; 
if (equal(kind3_12106, TX(41))) {
return Value(array());
}
Value l_12109 = listed({made(SHAPE(92), {({ const Value t12021[] = {mid5_12107, Value((30.0 - 18.2)), Value(31.0), Value(0.5)}; call(G.box3_1014, undefined, t12021, uint32_t(4)); }), Value(true)})});
for (Walk t12022((equal(land_12108, TX(55)) ? listed({Value((-11.8)), Value((-9.0)), Value(9.0), Value(11.8)}) : (equal(land_12108, TX(35)) ? Value(array()) : listed({Value((-11.7)), Value(11.7)})))); t12022.next();) { Value x_12110 = t12022.now();
(void)({ const Value t12023 = l_12109; ({ const Value t12024[] = {made(SHAPE(92), {({ const Value t12025[] = {add(mid5_12107, x_12110), Value((30.0 - 14.3)), Value(0.7), Value(0.4)}; call(G.box3_1014, undefined, t12025, uint32_t(4)); }), Value(true)})}; invoke(t12023, NM(2), SITE(7729), t12024, uint32_t(1)); }); });
}
return l_12109;
}
// drawRoom 29857
Value w768(const Call& c) { Globals& G = *now_; (void)c;     Value K_12155 = c[0]; Value B12_12156 = c[1]; Value T4_12157 = c[2]; Value R3_12158 = c[3]; const Value t12108 = c[4]; needObject(t12108); Value t12109 = get(t12108, NM(106), SITE(7785)); if (t12109.undef()) t12109 = Value(1.0); Value seed2_12159 = t12109; Value t12110 = get(t12108, NM(790), SITE(7786)); if (t12110.undef()) t12110 = null; Value live3_12160 = t12110; Value t12111 = get(t12108, NM(129), SITE(7787)); if (t12111.undef()) t12111 = Value(array()); Value people9_12161 = t12111; Value box10_12162 = get(t12108, NM(82), SITE(7788)); 
const Value t12112 = K_12155; needObject(t12112); Value c2_12163 = get(t12112, NM(128), SITE(7789)); Value css12_12164 = get(t12112, NM(233), SITE(7790)); Value mixc16_12165 = get(t12112, NM(234), SITE(7791)); Value L3_12166 = get(t12112, NM(171), SITE(7792)); Value p_12167 = f761(R3_12158, seed2_12159); Value land_12168 = get(get(get(K_12155, NM(119), SITE(7793)), NM(78), SITE(7794)), NM(49), SITE(7795)); Value n3_12169 = ({ const Value t12113[] = {get(L3_12166, NM(203), SITE(7796)), ({ const Value t12114 = get(R3_12158, NM(204), SITE(7797)); truthy(t12114) ? t12114 : Value(0.0); })}; call(G.max6_1043, undefined, t12113, uint32_t(2)); }); Value q2_12170 = ({ const Value t12115[] = {get(B12_12156, NM(235), SITE(7798)), Value(9.0), Value(13.5)}; call(G.ease3_1050, undefined, t12115, uint32_t(3)); }); Value W8_12171 = get(R3_12158, NM(269), SITE(7799)); const Value t12116 = listOf(get(R3_12158, NM(861), SITE(7800))); Value dx_12172 = element(t12116, 0.0); Value dw_12173 = element(t12116, 1.0); Value dh_12174 = element(t12116, 2.0); Value t12117 = element(t12116, 3.0); if (t12117.undef()) t12117 = TX(643); Value kind3_12175 = t12117; Value G16_12176 = ({ const Value t12118 = element(G.GOODS_1054, land_12168); truthy(t12118) ? t12118 : get(G.GOODS_1054, NM(536), SITE(7801)); }); Value r_12177 = Value(function(w769, "r", 0, {seed2_12159}, 2)); Value al_12178 = get(c2_12163, NM(45), SITE(7802));
Value I2_12179 = Value(function(w770, "I2", 1, {T4_12157, n3_12169}, 2)); Value wall4_12181 = ({ const Value t12119 = get(R3_12158, NM(341), SITE(7803)); truthy(t12119) ? t12119 : listed({Value(206.0), Value(196.0), Value(172.0)}); }); Value wood4_12182 = ({ const Value t12120 = get(R3_12158, NM(621), SITE(7804)); truthy(t12120) ? t12120 : listed({Value(128.0), Value(98.0), Value(70.0)}); });
if (less(n3_12169, Value(0.03), 1)) {
{
Value S37_12191 = ({ const Value t12121[] = {Value(22.6)}; call(box10_12162, undefined, t12121, uint32_t(1)); });
for (Walk t12122(({ Arr* t12124 = array(2); spread(t12124, W8_12171); t12124->push(listed({dx_12172, Value(0.0), dw_12173})); Value{t12124}; })); t12122.next();) { const Value t12123 = listOf(t12122.now()); Value x_12192 = element(t12123, 0.0); Value w_12193 = element(t12123, 2.0);
{
Value g_12194 = ({ const Value t12125 = c2_12163; ({ const Value t12126[] = {Value(0.0), ({ const Value t12127 = B12_12156; ({ const Value t12128[] = {Value(0.0), x_12192}; invoke(t12127, NM(241), SITE(7805), t12128, uint32_t(2)); }); }), Value(0.0), ({ const Value t12129 = S37_12191; ({ const Value t12130[] = {Value(0.0), x_12192}; invoke(t12129, NM(241), SITE(7806), t12130, uint32_t(2)); }); })}; invoke(t12125, NM(265), SITE(7807), t12126, uint32_t(4)); }); });
(void)({ const Value t12131 = g_12194; ({ const Value t12132[] = {Value(0.0), glue({TX(644), Value((0.42 * num(n3_12169))), TX(21)})}; invoke(t12131, NM(43), SITE(7808), t12132, uint32_t(2)); }); });
(void)({ const Value t12133 = g_12194; ({ const Value t12134[] = {Value(1.0), TX(645)}; invoke(t12133, NM(43), SITE(7809), t12134, uint32_t(2)); }); });
(void)({ const Value t12135 = g_12194; set(c2_12163, NM(25), t12135, SITE(7810)); t12135; });
(void)({ const Value t12136 = c2_12163; invoke(t12136, NM(159), SITE(7811), nullptr, uint32_t(0)); });
(void)({ const Value t12137 = c2_12163; ({ const Value t12138[] = {({ const Value t12139 = B12_12156; ({ const Value t12140[] = {x_12192}; invoke(t12139, NM(83), SITE(7812), t12140, uint32_t(1)); }); }), ({ const Value t12141 = B12_12156; ({ const Value t12142[] = {Value(0.0), x_12192}; invoke(t12141, NM(241), SITE(7813), t12142, uint32_t(2)); }); })}; invoke(t12137, NM(166), SITE(7814), t12138, uint32_t(2)); }); });
(void)({ const Value t12143 = c2_12163; ({ const Value t12144[] = {({ const Value t12145 = B12_12156; ({ const Value t12146[] = {add(x_12192, w_12193)}; invoke(t12145, NM(83), SITE(7815), t12146, uint32_t(1)); }); }), ({ const Value t12147 = B12_12156; ({ const Value t12148[] = {Value(0.0), add(x_12192, w_12193)}; invoke(t12147, NM(241), SITE(7816), t12148, uint32_t(2)); }); })}; invoke(t12143, NM(165), SITE(7817), t12144, uint32_t(2)); }); });
(void)({ const Value t12149 = c2_12163; ({ const Value t12150[] = {({ const Value t12151 = S37_12191; ({ const Value t12152[] = {add(add(x_12192, w_12193), Value(0.5))}; invoke(t12151, NM(83), SITE(7818), t12152, uint32_t(1)); }); }), ({ const Value t12153 = S37_12191; ({ const Value t12154[] = {Value(0.0), add(x_12192, w_12193)}; invoke(t12153, NM(241), SITE(7819), t12154, uint32_t(2)); }); })}; invoke(t12149, NM(165), SITE(7820), t12150, uint32_t(2)); }); });
(void)({ const Value t12155 = c2_12163; ({ const Value t12156[] = {({ const Value t12157 = S37_12191; ({ const Value t12158[] = {Value((num(x_12192) - 0.5))}; invoke(t12157, NM(83), SITE(7821), t12158, uint32_t(1)); }); }), ({ const Value t12159 = S37_12191; ({ const Value t12160[] = {Value(0.0), x_12192}; invoke(t12159, NM(241), SITE(7822), t12160, uint32_t(2)); }); })}; invoke(t12155, NM(165), SITE(7823), t12156, uint32_t(2)); }); });
(void)({ const Value t12161 = c2_12163; invoke(t12161, NM(161), SITE(7824), nullptr, uint32_t(0)); });
}
}
}
}
for (Walk t12162(({ Arr* t12164 = array(2); spread(t12164, W8_12171); t12164->push(listed({dx_12172, Value(0.0), dw_12173, dh_12174})); Value{t12164}; })); t12162.next();) { const Value t12163 = listOf(t12162.now()); Value x_12195 = element(t12163, 0.0); Value y_12196 = element(t12163, 1.0); Value w_12197 = element(t12163, 2.0); Value h4_12198 = element(t12163, 3.0);
{
(void)({ const Value t12165 = B12_12156; ({ const Value t12166[] = {x_12195, y_12196, w_12197, h4_12198, ({ const Value t12167 = T4_12157; ({ const Value t12168[] = {listed({Value(54.0), Value(66.0), Value(74.0)})}; invoke(t12167, NM(633), SITE(7825), t12168, uint32_t(1)); }); }), Value(false)}; invoke(t12165, NM(214), SITE(7826), t12166, uint32_t(6)); }); });
(void)({ const Value t12169 = B12_12156; ({ const Value t12170[] = {x_12195, y_12196, w_12197, h4_12198, ({ const Value t12171 = T4_12157; ({ const Value t12172[] = {Value(0.95)}; invoke(t12171, NM(314), SITE(7827), t12172, uint32_t(1)); }); }), Value(false)}; invoke(t12169, NM(214), SITE(7828), t12170, uint32_t(6)); }); });
}
}
if (less(q2_12170, Value(0.01), 1)) {
{
(void)({ const Value t12173 = c2_12163; invoke(t12173, NM(31), SITE(7829), nullptr, uint32_t(0)); });
(void)({ const Value t12174 = c2_12163; invoke(t12174, NM(159), SITE(7830), nullptr, uint32_t(0)); });
for (Walk t12175(({ Arr* t12177 = array(2); spread(t12177, W8_12171); t12177->push(listed({dx_12172, Value(0.0), dw_12173, dh_12174})); Value{t12177}; })); t12175.next();) { const Value t12176 = listOf(t12175.now()); Value x_12215 = element(t12176, 0.0); Value y_12216 = element(t12176, 1.0); Value w_12217 = element(t12176, 2.0); Value h4_12218 = element(t12176, 3.0);
(void)({ const Value t12178 = c2_12163; ({ const Value t12179[] = {({ const Value t12180 = B12_12156; ({ const Value t12181[] = {x_12215}; invoke(t12180, NM(83), SITE(7831), t12181, uint32_t(1)); }); }), ({ const Value t12182 = B12_12156; ({ const Value t12183[] = {add(y_12216, h4_12218), x_12215}; invoke(t12182, NM(241), SITE(7832), t12183, uint32_t(2)); }); }), Value((num(w_12217) * num(get(B12_12156, NM(235), SITE(7833))))), Value((num(h4_12218) * num(get(B12_12156, NM(235), SITE(7834)))))}; invoke(t12178, NM(214), SITE(7835), t12179, uint32_t(4)); }); });
}
(void)({ const Value t12184 = c2_12163; invoke(t12184, NM(290), SITE(7836), nullptr, uint32_t(0)); });
(void)({ const double t12185 = (num(al_12178) * num(q2_12170)); set(c2_12163, NM(45), Value(t12185), SITE(7837)); t12185; });
Value Z6_12199 = ({ const Value t12186[] = {get(G.IN_1051, NM(341), SITE(7838))}; call(box10_12162, undefined, t12186, uint32_t(1)); }); Value S37_12200 = ({ const Value t12187[] = {Value((num(get(G.IN_1051, NM(341), SITE(7839))) - 0.25))}; call(box10_12162, undefined, t12187, uint32_t(1)); }); Value H6_12201 = get(R3_12158, NM(182), SITE(7840)); Value a2_12202 = get(R3_12158, NM(95), SITE(7841)); Value b_12203 = get(R3_12158, NM(96), SITE(7842));
(void)({ Value t12188 = listed({listed({Z6_12199, a2_12202, Value(0.0)}), listed({Z6_12199, b_12203, Value(0.0)}), listed({Z6_12199, b_12203, H6_12201}), listed({Z6_12199, a2_12202, H6_12201})}); f773(t12188, f772(wall4_12181, undefined, css12_12164, I2_12179, T4_12157, n3_12169), c2_12163); });
(void)({ Value t12190 = listed({listed({B12_12156, a2_12202, Value(0.0)}), listed({B12_12156, b_12203, Value(0.0)}), listed({Z6_12199, b_12203, Value(0.0)}), listed({Z6_12199, a2_12202, Value(0.0)})}); f773(t12190, f772(({ const Value t12189 = get(R3_12158, NM(423), SITE(7843)); truthy(t12189) ? t12189 : listed({Value(150.0), Value(144.0), Value(132.0)}); }), undefined, css12_12164, I2_12179, T4_12157, n3_12169), c2_12163); });
(void)({ Value t12193 = listed({listed({B12_12156, a2_12202, H6_12201}), listed({B12_12156, b_12203, H6_12201}), listed({Z6_12199, b_12203, H6_12201}), listed({Z6_12199, a2_12202, H6_12201})}); f773(t12193, f772(({ const Value t12191 = wall4_12181; ({ const Value t12192[] = {Value(function(w775, "", 1, {}, 2))}; invoke(t12191, NM(16), SITE(7844), t12192, uint32_t(1)); }); }), undefined, css12_12164, I2_12179, T4_12157, n3_12169), c2_12163); });
(void)({ Value t12196 = listed({listed({B12_12156, a2_12202, Value(0.0)}), listed({Z6_12199, a2_12202, Value(0.0)}), listed({Z6_12199, a2_12202, H6_12201}), listed({B12_12156, a2_12202, H6_12201})}); f773(t12196, f772(({ const Value t12194 = wall4_12181; ({ const Value t12195[] = {Value(function(w776, "", 1, {}, 2))}; invoke(t12194, NM(16), SITE(7845), t12195, uint32_t(1)); }); }), undefined, css12_12164, I2_12179, T4_12157, n3_12169), c2_12163); });
(void)({ Value t12199 = listed({listed({B12_12156, b_12203, Value(0.0)}), listed({Z6_12199, b_12203, Value(0.0)}), listed({Z6_12199, b_12203, H6_12201}), listed({B12_12156, b_12203, H6_12201})}); f773(t12199, f772(({ const Value t12197 = wall4_12181; ({ const Value t12198[] = {Value(function(w777, "", 1, {}, 2))}; invoke(t12197, NM(16), SITE(7846), t12198, uint32_t(1)); }); }), undefined, css12_12164, I2_12179, T4_12157, n3_12169), c2_12163); });
if (equal(get(R3_12158, NM(866), SITE(7847)), TX(646))) {
(void)({ const Value t12200 = Z6_12199; ({ const Value t12201[] = {({ const Value t12202 = global(NM(154), SITE(7848)); ({ const Value t12203[] = {made(SHAPE(11), {Value(std::floor(((num(b_12203) - num(a2_12202)) / 1.4)))}), Value(function(w778, "", 2, {a2_12202, H6_12201}, 2))}; invoke(t12202, NM(100), SITE(7849), t12203, uint32_t(2)); }); }), Value(0.8), Value(0.3)}; invoke(t12200, NM(246), SITE(7850), t12201, uint32_t(3)); }); });
} else {
if (equal(get(R3_12158, NM(866), SITE(7851)), TX(89))) {
{
{ Value x_12230 = a2_12202; Box* e_12231 = box(Value(0.0));
for (bool t12204 = false;; t12204 = true) { if (t12204) { e_12231 = box(e_12231->v); (void)(x_12230 = add(x_12230, Value(0.8)));
(e_12231->v = Value((num(e_12231->v) + 1.0)));
 } if (!less(x_12230, b_12203, 0)) break;
(void)({ const Value t12205 = Z6_12199; ({ const Value t12206[] = {x_12230, Value(0.0), Value(0.78), H6_12201, f772(({ const Value t12207 = wall4_12181; ({ const Value t12208[] = {Value(function(w779, "", 1, {r_12177, Value(reinterpret_cast<uint64_t>(e_12231), 0)}, 2))}; invoke(t12207, NM(16), SITE(7852), t12208, uint32_t(1)); }); }), undefined, css12_12164, I2_12179, T4_12157, n3_12169), Value(false)}; invoke(t12205, NM(214), SITE(7853), t12206, uint32_t(6)); }); });
} }
}
} else {
if (equal(get(R3_12158, NM(866), SITE(7854)), TX(43))) {
{ double e_12233 = 0.0;
for (; (e_12233 < 3.0); (e_12233 = (e_12233 + 1.0))) {
{
(void)({ const Value t12210 = c2_12163; invoke(t12210, NM(159), SITE(7855), nullptr, uint32_t(0)); });
{ Value x_12234 = add(a2_12202, Value((e_12233 * 0.13))); double i_12235 = 0.0;
for (; less(x_12234, b_12203, 0); (void)(x_12234 = add(x_12234, Value(0.42))), (i_12235 = (i_12235 + 1.0))) {
{
double g_12236 = ({ double t12213 = (0.12 + (0.1 * num(({ const Value t12212[] = {Value(71.0), Value(i_12235), Value(e_12233)}; call(r_12177, undefined, t12212, uint32_t(3)); })))); (t12213 * num(get(Z6_12199, NM(235), SITE(7856)))); }); double y_12237 = ({ double t12215 = (num(H6_12201) - 0.1); (t12215 - (0.42 * num(({ const Value t12214[] = {Value(72.0), Value(i_12235), Value(e_12233)}; call(r_12177, undefined, t12214, uint32_t(3)); })))); });
(void)({ const Value t12216 = c2_12163; ({ const Value t12217[] = {add(({ const Value t12218 = Z6_12199; ({ const Value t12219[] = {x_12234}; invoke(t12218, NM(83), SITE(7857), t12219, uint32_t(1)); }); }), Value(g_12236)), ({ const Value t12220 = Z6_12199; ({ const Value t12221[] = {Value(y_12237), x_12234}; invoke(t12220, NM(241), SITE(7858), t12221, uint32_t(2)); }); })}; invoke(t12216, NM(166), SITE(7859), t12217, uint32_t(2)); }); });
(void)({ const Value t12222 = c2_12163; ({ const Value t12223[] = {({ const Value t12224 = Z6_12199; ({ const Value t12225[] = {x_12234}; invoke(t12224, NM(83), SITE(7860), t12225, uint32_t(1)); }); }), ({ const Value t12226 = Z6_12199; ({ const Value t12227[] = {Value(y_12237), x_12234}; invoke(t12226, NM(241), SITE(7861), t12227, uint32_t(2)); }); }), Value(g_12236), Value(0.0), Value(7.0)}; invoke(t12222, NM(175), SITE(7862), t12223, uint32_t(5)); }); });
}
} }
(void)({ const Value t12229 = f772(({ Value t12228 = listed({listed({Value(78.0), Value(124.0), Value(70.0)}), listed({Value(98.0), Value(142.0), Value(80.0)}), listed({Value(66.0), Value(106.0), Value(72.0)})}); element(t12228, e_12233); }), undefined, css12_12164, I2_12179, T4_12157, n3_12169); set(c2_12163, NM(25), t12229, SITE(7863)); t12229; });
(void)({ const Value t12230 = c2_12163; invoke(t12230, NM(161), SITE(7864), nullptr, uint32_t(0)); });
}
} }
}
}
}
Value heap5_12205 = ({ const Value t12231 = G16_12176; ({ const Value t12232[] = {Value(function(w780, "", 0, {}, 2))}; invoke(t12231, NM(16), SITE(7865), t12232, uint32_t(1)); }); });

for (Walk t12233(get(p_12167, NM(865), SITE(7866))); t12233.next();) { Value u_12264 = t12233.now();
{
const Value t12234 = u_12264; needObject(t12234); Value x_12265 = get(t12234, NM(7), SITE(7867)); Value w_12266 = get(t12234, NM(4), SITE(7868)); Value k_12267 = get(t12234, NM(135), SITE(7869));
if (equal(k_12267, TX(642))) {
{
(void)({ const Value t12235 = S37_12200; ({ const Value t12236[] = {Value((num(add(x_12265, Value((num(w_12266) / 2.0)))) - 0.5)), Value(0.0), Value(1.0), Value(2.1), f772(listed({Value(112.0), Value(96.0), Value(80.0)}), undefined, css12_12164, I2_12179, T4_12157, n3_12169)}; invoke(t12235, NM(214), SITE(7870), t12236, uint32_t(5)); }); });
(void)({ const Value t12237 = S37_12200; ({ const Value t12238[] = {Value((num(add(x_12265, Value((num(w_12266) / 2.0)))) - 0.3)), Value(1.75), Value(0.6), Value(0.2), f772(listed({Value(226.0), Value(222.0), Value(206.0)}), undefined, css12_12164, I2_12179, T4_12157, n3_12169), Value(false)}; invoke(t12237, NM(214), SITE(7871), t12238, uint32_t(6)); }); });
(void)({ const Value t12239 = S37_12200; ({ const Value t12240[] = {add(add(x_12265, Value((num(w_12266) / 2.0))), Value(0.36)), Value(1.0), Value(0.05), f772(listed({Value(210.0), Value(200.0), Value(160.0)}), undefined, css12_12164, I2_12179, T4_12157, n3_12169)}; invoke(t12239, NM(231), SITE(7872), t12240, uint32_t(4)); }); });
}
} else {
if (equal(k_12267, TX(639))) {
{
(void)({ const Value t12241 = S37_12200; ({ const Value t12242[] = {x_12265, Value(0.0), w_12266, Value(2.15), f772(listed({Value(92.0), Value(98.0), Value(104.0)}), undefined, css12_12164, I2_12179, T4_12157, n3_12169)}; invoke(t12241, NM(214), SITE(7873), t12242, uint32_t(5)); }); });
(void)({ const Value t12243 = S37_12200; ({ const Value t12244[] = {add(x_12265, Value(0.05)), Value(0.22), Value((num(w_12266) - 0.1)), Value(1.66), ({ const Value t12245[] = {listed({Value(214.0), Value(232.0), Value(240.0)}), Value((0.72 + (0.28 * num(n3_12169))))}; call(css12_12164, undefined, t12245, uint32_t(2)); }), Value(false)}; invoke(t12243, NM(214), SITE(7874), t12244, uint32_t(6)); }); });
(void)({ Value t12246 = add(x_12265, Value(0.05)); double t12247 = (num(w_12266) - 0.1); f785(S37_12200, t12246, 0.24, t12247, 1.62, 5.0, add(get(u_12264, NM(115), SITE(7875)), Value(40.0)), Value(1.0), r_12177, heap5_12205); });
(void)f782(1.12, heap5_12205, c2_12163, G16_12176, css12_12164, I2_12179, T4_12157, n3_12169);
(void)({ const Value t12248 = S37_12200; ({ const Value t12249[] = {x_12265, Value(1.9), w_12266, Value(0.25), f772(get(T4_12157, NM(867), SITE(7876)), undefined, css12_12164, I2_12179, T4_12157, n3_12169), Value(false)}; invoke(t12248, NM(214), SITE(7877), t12249, uint32_t(6)); }); });
(void)({ const Value t12250 = S37_12200; ({ const Value t12251[] = {listed({listed({listed({add(x_12265, Value((num(w_12266) / 2.0))), Value(0.2)}), listed({add(x_12265, Value((num(w_12266) / 2.0))), Value(1.88)})}), listed({listed({Value((num(add(x_12265, Value((num(w_12266) / 2.0)))) - 0.07)), Value(0.8)}), listed({Value((num(add(x_12265, Value((num(w_12266) / 2.0)))) - 0.07)), Value(1.25)})}), listed({listed({add(add(x_12265, Value((num(w_12266) / 2.0))), Value(0.07)), Value(0.8)}), listed({add(add(x_12265, Value((num(w_12266) / 2.0))), Value(0.07)), Value(1.25)})})}), Value(1.0), Value(0.75)}; invoke(t12250, NM(246), SITE(7878), t12251, uint32_t(3)); }); });
(void)({ const Value t12252 = glue({TX(647), Value((0.1 + (0.1 * num(n3_12169)))), TX(21)}); set(c2_12163, NM(25), t12252, SITE(7879)); t12252; });
(void)({ const Value t12253 = c2_12163; ({ const Value t12254[] = {({ const Value t12255 = S37_12200; ({ const Value t12256[] = {x_12265}; invoke(t12255, NM(83), SITE(7880), t12256, uint32_t(1)); }); }), ({ const Value t12257 = S37_12200; ({ const Value t12258[] = {Value(2.1), x_12265}; invoke(t12257, NM(241), SITE(7881), t12258, uint32_t(2)); }); }), Value((num(w_12266) * num(get(S37_12200, NM(235), SITE(7882))))), Value((2.1 * num(get(S37_12200, NM(235), SITE(7883)))))}; invoke(t12253, NM(44), SITE(7884), t12254, uint32_t(4)); }); });
}
} else {
if (equal(k_12267, TX(640))) {
{
(void)({ const Value t12259 = S37_12200; ({ const Value t12260[] = {x_12265, Value(0.0), w_12266, Value(0.9), f772(wood4_12182, undefined, css12_12164, I2_12179, T4_12157, n3_12169)}; invoke(t12259, NM(214), SITE(7885), t12260, uint32_t(5)); }); });
(void)({ const Value t12261 = S37_12200; ({ const Value t12262[] = {add(x_12265, Value(0.12)), Value(0.9), Value(0.55), Value(0.62), f772(listed({Value(54.0), Value(56.0), Value(60.0)}), undefined, css12_12164, I2_12179, T4_12157, n3_12169)}; invoke(t12261, NM(214), SITE(7886), t12262, uint32_t(5)); }); });
(void)({ const Value t12263 = S37_12200; ({ const Value t12264[] = {add(x_12265, Value(0.2)), Value(1.28), Value(0.38), Value(0.16), ({ const Value t12265[] = {listed({Value(255.0), Value(190.0), Value(96.0)}), Value(0.9)}; call(css12_12164, undefined, t12265, uint32_t(2)); }), Value(false)}; invoke(t12263, NM(214), SITE(7887), t12264, uint32_t(6)); }); });
(void)({ const Value t12266 = S37_12200; ({ const Value t12267[] = {add(x_12265, Value(0.28)), Value(0.92), Value(0.1), Value(0.12), f772(listed({Value(236.0), Value(232.0), Value(220.0)}), undefined, css12_12164, I2_12179, T4_12157, n3_12169), Value(false)}; invoke(t12266, NM(214), SITE(7888), t12267, uint32_t(6)); }); });
{ double e_12268 = 0.0;
for (; (e_12268 < 4.0); (e_12268 = (e_12268 + 1.0))) {
(void)({ const Value t12269 = S37_12200; ({ const Value t12270[] = {({ Value t12271 = add(x_12265, Value(0.78)); add(t12271, Value((double(i32(e_12268) & i32(1.0)) * 0.13))); }), Value((0.9 + (double(i32(e_12268) >> (u32(1.0) & 31)) * 0.13))), Value(0.11), Value(0.12), f772(listed({Value(232.0), Value(226.0), Value(210.0)}), undefined, css12_12164, I2_12179, T4_12157, n3_12169), Value(false)}; invoke(t12269, NM(214), SITE(7889), t12270, uint32_t(6)); }); });
} }
(void)({ const Value t12272 = S37_12200; ({ const Value t12273[] = {add(x_12265, Value(0.05)), Value(1.6), Value((num(w_12266) - 0.1)), Value(0.4), f772(listed({Value(44.0), Value(40.0), Value(38.0)}), undefined, css12_12164, I2_12179, T4_12157, n3_12169)}; invoke(t12272, NM(214), SITE(7890), t12273, uint32_t(5)); }); });
(void)({ const Value t12274 = S37_12200; ({ const Value t12275[] = {((equal(land_12168, TX(35)) || equal(land_12168, TX(42))) ? TX(648) : (equal(land_12168, TX(70)) ? ({ const Value t12281 = ({ Value t12277; t12277 = ({ const Value t12278 = get(get(get(K_12155, NM(119), SITE(7891)), NM(78), SITE(7892)), NM(868), SITE(7893)); if (t12278.none()) goto L12276; element(t12278, get(({ const Value t12279 = get(K_12155, NM(119), SITE(7894)); ({ const Value t12280[] = {get(K_12155, NM(77), SITE(7895))}; invoke(t12279, NM(87), SITE(7896), t12280, uint32_t(1)); }); }), NM(89), SITE(7897))); }); L12276: t12277; }); truthy(t12281) ? t12281 : TX(649); }) : (truthy(({ Value t12283; t12283 = ({ const Value t12284 = get(get(get(K_12155, NM(119), SITE(7898)), NM(78), SITE(7899)), NM(869), SITE(7900)); if (t12284.none()) goto L12282; element(t12284, get(({ const Value t12285 = get(K_12155, NM(119), SITE(7901)); ({ const Value t12286[] = {get(K_12155, NM(77), SITE(7902))}; invoke(t12285, NM(87), SITE(7903), t12286, uint32_t(1)); }); }), NM(89), SITE(7904))); }); L12282: t12283; })) ? TX(650) : (equal(land_12168, TX(653)) ? TX(651) : TX(652))))), add(x_12265, Value((num(w_12266) / 2.0))), Value(1.7), Value(0.26), TX(654), Value(700.0), TX(11)}; invoke(t12274, NM(37), SITE(7905), t12275, uint32_t(7)); }); });
if (less(get(S37_12200, NM(235), SITE(7906)), Value(12.0), 1)) {
{
(void)({ const Value t12287 = c2_12163; invoke(t12287, NM(31), SITE(7907), nullptr, uint32_t(0)); });
{ double e_12269 = 0.0;
for (; (e_12269 < 3.0); (e_12269 = (e_12269 + 1.0))) {
{
Value t_12270 = ({ Value t12289 = get(K_12155, NM(123), SITE(7908)); f58(t12289, 0.4, e_12269, Value(3.0), undefined); });
(void)({ const double t12291 = ({ double t12290 = ((num(al_12178) * num(q2_12170)) * 0.3); (t12290 * (1.0 - num(t_12270))); }); set(c2_12163, NM(45), Value(t12291), SITE(7909)); t12291; });
(void)({ const Value t12292 = S37_12200; ({ const Value t12293[] = {({ Value t12296 = add(x_12265, Value(0.33)); add(t12296, Value((0.05 * num(({ const Value t12294[] = {Value(({ double t12295 = (num(t_12270) * 7.0); (t12295 + e_12269); }))}; call(G.sin6_1045, undefined, t12294, uint32_t(1)); }))))); }), Value((1.05 + (num(t_12270) * 0.5))), Value((0.05 + (0.06 * num(t_12270)))), listed({Value(236.0), Value(240.0), Value(240.0)})}; invoke(t12292, NM(231), SITE(7910), t12293, uint32_t(4)); }); });
}
} }
(void)({ const Value t12297 = c2_12163; invoke(t12297, NM(38), SITE(7911), nullptr, uint32_t(0)); });
}
}
}
} else {
if (equal(k_12267, TX(641))) {
{
(void)({ const Value t12298 = S37_12200; ({ const Value t12299[] = {add(x_12265, Value(0.05)), Value(0.0), Value((num(w_12266) - 0.1)), Value(1.75), f772(wood4_12182, undefined, css12_12164, I2_12179, T4_12157, n3_12169)}; invoke(t12298, NM(214), SITE(7912), t12299, uint32_t(5)); }); });
{ double e_12271 = 0.0;
for (; (e_12271 < 4.0); (e_12271 = (e_12271 + 1.0))) {
{ double g_12272 = 0.0;
for (; (g_12272 < 4.0); (g_12272 = (g_12272 + 1.0))) {
(void)({ const Value t12302 = S37_12200; ({ const Value t12303[] = {({ Value t12305 = add(x_12265, Value(0.1)); add(t12305, Value((({ double t12304 = g_12272; (t12304 * (num(w_12266) - 0.2)); }) / 4.0))); }), Value((0.2 + (e_12271 * 0.38))), Value((((num(w_12266) - 0.2) / 4.0) - 0.03)), Value(0.3), f772((less(({ const Value t12307[] = {get(u_12264, NM(115), SITE(7914)), Value(e_12271), Value(g_12272)}; call(r_12177, undefined, t12307, uint32_t(3)); }), Value(0.5), 0) ? listed({Value(226.0), Value(220.0), Value(202.0)}) : element(G16_12176, double(i32((num(({ const Value t12306[] = {Value(e_12271), Value(g_12272), get(u_12264, NM(115), SITE(7913))}; call(r_12177, undefined, t12306, uint32_t(3)); })) * 7.0)) | i32(0.0)))), undefined, css12_12164, I2_12179, T4_12157, n3_12169), Value(false)}; invoke(t12302, NM(214), SITE(7915), t12303, uint32_t(6)); }); });
} }
} }
}
} else {
{
bool till2_12273 = equal(k_12267, TX(638)); double y02_12274 = (till2_12273 ? 1.05 : 0.08); double h4_12275 = (till2_12273 ? 1.1 : 1.95);
(void)({ const Value t12308 = S37_12200; ({ const Value t12309[] = {x_12265, Value((till2_12273 ? 0.0 : 0.0)), w_12266, Value((till2_12273 ? 0.95 : 2.06)), f772(wood4_12182, undefined, css12_12164, I2_12179, T4_12157, n3_12169)}; invoke(t12308, NM(214), SITE(7916), t12309, uint32_t(5)); }); });
if (till2_12273) {
(void)({ const Value t12310 = S37_12200; ({ const Value t12311[] = {x_12265, Value(1.0), w_12266, Value(1.2), f772(({ const Value t12312 = wood4_12182; ({ const Value t12313[] = {Value(function(w786, "", 1, {}, 2))}; invoke(t12312, NM(16), SITE(7917), t12313, uint32_t(1)); }); }), undefined, css12_12164, I2_12179, T4_12157, n3_12169), Value(false)}; invoke(t12310, NM(214), SITE(7918), t12311, uint32_t(6)); }); });
}
(void)({ Value t12314 = add(x_12265, Value(0.03)); double t12315 = (num(w_12266) - 0.06); f785(S37_12200, t12314, y02_12274, t12315, h4_12275, (till2_12273 ? 4.0 : 5.0), add(get(u_12264, NM(115), SITE(7919)), Value(20.0)), Value(till2_12273), r_12177, heap5_12205); });
(void)f782(MISSING, heap5_12205, c2_12163, G16_12176, css12_12164, I2_12179, T4_12157, n3_12169);
(void)({ const Value t12316 = S37_12200; ({ const Value t12317[] = {({ const Value t12320 = ({ const Value t12318 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t12319[] = {Value(0.0), Value((till2_12273 ? 4.0 : 5.0))}; invoke(t12318, NM(211), SITE(7920), t12319, uint32_t(2)); }); }); ({ const Value t12321[] = {Value(function(w787, "", 1, {x_12265, Value(y02_12274), Value(h4_12275), Value(till2_12273), w_12266}, 2))}; invoke(t12320, NM(16), SITE(7921), t12321, uint32_t(1)); }); }), Value(0.7), Value(0.4)}; invoke(t12316, NM(246), SITE(7922), t12317, uint32_t(3)); }); });
}
}
}
}
}
}
}
Value high4_12209 = ({ const Value t12322[] = {Value((num(H6_12201) - 0.28)), Value(2.5)}; call(G.min6_1042, undefined, t12322, uint32_t(2)); }); Value cx_12210 = ({ Value t12323 = get(p_12167, NM(862), SITE(7923)); add(t12323, Value((num(get(p_12167, NM(77), SITE(7924))) * 0.4))); }); Value Q2_12211 = listed({({ const Value t12324 = Z6_12199; ({ const Value t12325[] = {cx_12210}; invoke(t12324, NM(83), SITE(7925), t12325, uint32_t(1)); }); }), ({ const Value t12326 = Z6_12199; ({ const Value t12327[] = {high4_12209, cx_12210}; invoke(t12326, NM(241), SITE(7926), t12327, uint32_t(2)); }); })}); double hr_12212 = Jmod(num(get(get(K_12155, NM(121), SITE(7927)), NM(122), SITE(7928))), 24.0);
if (less(H6_12201, Value(2.55), 1)) {
{
(void)({ const Value t12328 = Z6_12199; ({ const Value t12329[] = {cx_12210, high4_12209, Value(0.2), f772(listed({Value(236.0), Value(234.0), Value(224.0)}), undefined, css12_12164, I2_12179, T4_12157, n3_12169)}; invoke(t12328, NM(231), SITE(7929), t12329, uint32_t(4)); }); });
(void)({ const Value t12330 = f772(listed({Value(40.0), Value(40.0), Value(44.0)}), undefined, css12_12164, I2_12179, T4_12157, n3_12169); set(c2_12163, NM(158), t12330, SITE(7930)); t12330; });
(void)({ const Value t12332 = ({ const Value t12331[] = {Value(0.8), Value((0.035 * num(get(Z6_12199, NM(235), SITE(7931)))))}; call(G.max6_1043, undefined, t12331, uint32_t(2)); }); set(c2_12163, NM(162), t12332, SITE(7932)); t12332; });
(void)({ const Value t12333 = c2_12163; invoke(t12333, NM(159), SITE(7933), nullptr, uint32_t(0)); });
for (Walk t12334(listed({listed({Value((hr_12212 / 12.0)), Value(0.1)}), listed({Value(Jmod(hr_12212, 1.0)), Value(0.155)})})); t12334.next();) { const Value t12335 = listOf(t12334.now()); Value ang_12278 = element(t12335, 0.0); Value l_12279 = element(t12335, 1.0);
{
(void)({ const Value t12336 = c2_12163; ({ Arr* t12337 = array(1); spread(t12337, Q2_12211); const Value t12337r = invoke(t12336, NM(166), SITE(7934), t12337->a, uint32_t(t12337->n)); keep(t12337); t12337r; }); });
(void)({ const Value t12338 = c2_12163; ({ const Value t12339[] = {({ Value t12343 = element(Q2_12211, 0.0); add(t12343, Value(({ double t12342 = (num(({ const Value t12340[] = {Value(({ double t12341 = (num(ang_12278) * 2.0); (t12341 * num(G.PI6_1048)); }))}; call(G.sin6_1045, undefined, t12340, uint32_t(1)); })) * num(l_12279)); (t12342 * num(get(Z6_12199, NM(235), SITE(7935)))); }))); }), Value(({ Value t12347 = element(Q2_12211, 1.0); (num(t12347) - ({ double t12346 = (num(({ const Value t12344[] = {Value(({ double t12345 = (num(ang_12278) * 2.0); (t12345 * num(G.PI6_1048)); }))}; call(G.cos6_1046, undefined, t12344, uint32_t(1)); })) * num(l_12279)); (t12346 * num(get(Z6_12199, NM(235), SITE(7936)))); })); }))}; invoke(t12338, NM(165), SITE(7937), t12339, uint32_t(2)); }); });
}
}
(void)({ const Value t12348 = c2_12163; invoke(t12348, NM(163), SITE(7938), nullptr, uint32_t(0)); });
}
}
if (less(H6_12201, Value(2.7), 1)) {
{
Value tx_12280 = ({ Value t12349 = get(p_12167, NM(864), SITE(7939)); add(t12349, Value((num(get(p_12167, NM(77), SITE(7940))) * 0.2))); }); double f3_12281 = double(i32((num(get(K_12155, NM(123), SITE(7941))) * 0.7)) | i32(0.0));
(void)({ const Value t12350 = S37_12200; ({ const Value t12351[] = {Value((num(tx_12280) - 0.5)), Value((num(H6_12201) - 0.8)), Value(1.0), Value(0.58), f772(listed({Value(24.0), Value(26.0), Value(30.0)}), undefined, css12_12164, I2_12179, T4_12157, n3_12169)}; invoke(t12350, NM(214), SITE(7942), t12351, uint32_t(5)); }); });
(void)({ const Value t12352 = S37_12200; ({ const Value t12353[] = {Value((num(tx_12280) - 0.45)), Value((num(H6_12201) - 0.75)), Value(0.9), Value(0.48), ({ const Value t12354[] = {({ const Value t12357 = ({ Value t12356 = listed({listed({Value(96.0), Value(150.0), Value(200.0)}), listed({Value(120.0), Value(170.0), Value(90.0)}), listed({Value(206.0), Value(180.0), Value(120.0)}), listed({Value(180.0), Value(90.0), Value(90.0)})}); element(t12356, double(i32((num(({ const Value t12355[] = {Value(f3_12281)}; call(G.hash2_1052, undefined, t12355, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); ({ const Value t12358[] = {Value(function(w788, "", 1, {Value(f3_12281)}, 2))}; invoke(t12357, NM(16), SITE(7943), t12358, uint32_t(1)); }); }), Value(1.0)}; call(css12_12164, undefined, t12354, uint32_t(2)); }), Value(false)}; invoke(t12352, NM(214), SITE(7944), t12353, uint32_t(6)); }); });
}
}
for (Walk t12359(listed({Value(26.2), Value(27.7)})); t12359.next();) { Value z_12283 = t12359.now();
{
Value V3_12284 = ({ const Value t12360[] = {z_12283}; call(box10_12162, undefined, t12360, uint32_t(1)); }); Value m3_12285 = ({ const Value t12361[] = {Value(2.0), Value(Jround(((num(b_12203) - num(a2_12202)) / 3.0)))}; call(G.max6_1043, undefined, t12361, uint32_t(2)); });
{ double e_12286 = 0.0;
for (; less(Value(e_12286), m3_12285, 0); (e_12286 = (e_12286 + 1.0))) {
{
Value x_12287 = add(a2_12202, Value((({ double t12363 = (e_12286 + 0.5); (t12363 * (num(b_12203) - num(a2_12202))); }) / num(m3_12285))));
(void)({ const Value t12364 = V3_12284; ({ const Value t12365[] = {Value((num(x_12287) - 0.6)), Value((num(H6_12201) - 0.09)), Value(1.2), Value(0.07), ({ const Value t12366[] = {listed({Value(255.0), Value(240.0), Value(208.0)}), Value((0.55 + (0.45 * num(n3_12169))))}; call(css12_12164, undefined, t12366, uint32_t(2)); }), Value(false)}; invoke(t12364, NM(214), SITE(7945), t12365, uint32_t(6)); }); });
}
} }
}
}
if (truthy(({ const bool t12369 = less(H6_12201, Value(2.6), 1); !t12369 ? Value(t12369) : ({ const Value t12367 = listed({TX(70), TX(53), TX(33), TX(34)}); ({ const Value t12368[] = {land_12168}; invoke(t12367, NM(277), SITE(7946), t12368, uint32_t(1)); }); }); }))) {
{
Value V3_12288 = ({ const Value t12370[] = {Value(27.1)}; call(box10_12162, undefined, t12370, uint32_t(1)); }); Value x_12289 = (truthy(get(p_12167, NM(425), SITE(7950))) ? Value((num(({ Value t12371 = element(get(p_12167, NM(425), SITE(7947)), 0.0); add(t12371, element(get(p_12167, NM(425), SITE(7948)), 1.0)); })) / 2.0)) : get(p_12167, NM(862), SITE(7949))); double l_12290 = (0.75 * num(({ const Value t12372[] = {({ const Value t12373[] = {Value((num(get(K_12155, NM(123), SITE(7951))) * 5.0))}; call(G.cos6_1046, undefined, t12373, uint32_t(1)); })}; call(G.abs5_1044, undefined, t12372, uint32_t(1)); })));
(void)({ const Value t12374 = V3_12288; ({ const Value t12375[] = {Value((num(x_12289) - 0.02)), Value((num(H6_12201) - 0.34)), Value(0.04), Value(0.34), f772(listed({Value(80.0), Value(80.0), Value(80.0)}), undefined, css12_12164, I2_12179, T4_12157, n3_12169), Value(false)}; invoke(t12374, NM(214), SITE(7952), t12375, uint32_t(6)); }); });
(void)({ const Value t12376 = V3_12288; ({ const Value t12377[] = {Value((num(x_12289) - l_12290)), Value((num(H6_12201) - 0.38)), Value((2.0 * l_12290)), Value(0.05), f772(listed({Value(120.0), Value(92.0), Value(66.0)}), undefined, css12_12164, I2_12179, T4_12157, n3_12169), Value(false)}; invoke(t12376, NM(214), SITE(7953), t12377, uint32_t(6)); }); });
}
}
Value row7_12213 = Value(array());
if (truthy(get(p_12167, NM(425), SITE(7954)))) {
(void)({ const Value t12378 = row7_12213; ({ const Value t12379[] = {listed({get(G.IN_1051, NM(870), SITE(7955)), Value(function(w789, "", 0, {box10_12162, p_12167, T4_12157, css12_12164, I2_12179, n3_12169, r_12177, heap5_12205, c2_12163, G16_12176}, 2))})}; invoke(t12378, NM(2), SITE(7956), t12379, uint32_t(1)); }); });
}
(void)({ const Value t12380 = row7_12213; ({ const Value t12381[] = {listed({add(get(G.IN_1051, NM(871), SITE(7957)), Value(0.02)), Value(function(w791, "", 0, {box10_12162, p_12167, wood4_12182, T4_12157, css12_12164, n3_12169, G16_12176, seed2_12159, land_12168, K_12155, I2_12179}, 2))})}; invoke(t12380, NM(2), SITE(7958), t12381, uint32_t(1)); }); });
if (!looseEqual(get(p_12167, NM(830), SITE(7959)), null)) {
(void)({ const Value t12382 = row7_12213; ({ const Value t12383[] = {listed({add(get(G.IN_1051, NM(359), SITE(7960)), Value(0.32)), Value(function(w792, "", 0, {box10_12162, p_12167, css12_12164, I2_12179, T4_12157, n3_12169}, 2))}), listed({add(get(G.IN_1051, NM(359), SITE(7961)), Value(0.28)), Value(function(w793, "", 0, {box10_12162, p_12167, css12_12164, I2_12179, T4_12157, n3_12169}, 2))})}; invoke(t12382, NM(2), SITE(7962), t12383, uint32_t(2)); }); });
}
Value kit5_12214 = ({ Obj* t12384 = object(2); copyInto(t12384, K_12155); t12384->put(NM(872), I2_12179); Value{t12384}; });
for (Walk t12385(people9_12161); t12385.next();) { Value f3_12305 = t12385.now();
{
Value g_12306 = ({ const Value t12386[] = {kit5_12214}; call(f3_12305, undefined, t12386, uint32_t(1)); });
if (truthy(g_12306)) {
(void)({ const Value t12387 = row7_12213; ({ const Value t12388[] = {g_12306}; invoke(t12387, NM(2), SITE(7963), t12388, uint32_t(1)); }); });
}
}
}
(void)({ const Value t12389 = row7_12213; ({ const Value t12390[] = {Value(function(w794, "", 2, {}, 2))}; invoke(t12389, NM(67), SITE(7964), t12390, uint32_t(1)); }); });
for (Walk t12391(row7_12213); t12391.next();) { Value e_12309 = t12391.now();
(void)({ const Value t12392 = e_12309; const Value t12393 = element(t12392, Value(1.0)); call(t12393, t12392, nullptr, uint32_t(0)); });
}
if (less(n3_12169, Value(0.9), 0)) {
{
(void)({ const double t12395 = (({ double t12394 = (num(al_12178) * num(q2_12170)); (t12394 * (1.0 - num(n3_12169))); }) * 0.13); set(c2_12163, NM(45), Value(t12395), SITE(7965)); t12395; });
(void)({ const Value t12398 = ({ const Value t12396[] = {({ const Value t12397[] = {get(L3_12166, NM(274), SITE(7966)), listed({Value(235.0), Value(242.0), Value(246.0)}), Value(0.5)}; call(mixc16_12165, undefined, t12397, uint32_t(3)); })}; call(css12_12164, undefined, t12396, uint32_t(1)); }); set(c2_12163, NM(25), t12398, SITE(7967)); t12398; });
for (Walk t12399(W8_12171); t12399.next();) { const Value t12400 = listOf(t12399.now()); Value x_12310 = element(t12400, 0.0); Value y_12311 = element(t12400, 1.0); Value w_12312 = element(t12400, 2.0); Value h4_12313 = element(t12400, 3.0);
{
(void)({ const Value t12401 = c2_12163; invoke(t12401, NM(159), SITE(7968), nullptr, uint32_t(0)); });
{ double e_12314 = 0.15;
for (; less(Value(e_12314), w_12312, 0); (void)(e_12314 = (e_12314 + 2.6))) {
{
(void)({ const Value t12403 = c2_12163; ({ const Value t12404[] = {({ const Value t12405 = B12_12156; ({ const Value t12406[] = {add(x_12310, Value(e_12314))}; invoke(t12405, NM(83), SITE(7969), t12406, uint32_t(1)); }); }), ({ const Value t12407 = B12_12156; ({ const Value t12408[] = {y_12311, x_12310}; invoke(t12407, NM(241), SITE(7970), t12408, uint32_t(2)); }); })}; invoke(t12403, NM(166), SITE(7971), t12404, uint32_t(2)); }); });
(void)({ const Value t12409 = c2_12163; ({ const Value t12410[] = {({ const Value t12411 = B12_12156; ({ const Value t12412[] = {add(add(x_12310, Value(e_12314)), Value(0.7))}; invoke(t12411, NM(83), SITE(7972), t12412, uint32_t(1)); }); }), ({ const Value t12413 = B12_12156; ({ const Value t12414[] = {y_12311, x_12310}; invoke(t12413, NM(241), SITE(7973), t12414, uint32_t(2)); }); })}; invoke(t12409, NM(165), SITE(7974), t12410, uint32_t(2)); }); });
(void)({ const Value t12415 = c2_12163; ({ const Value t12416[] = {({ const Value t12417 = B12_12156; ({ const Value t12418[] = {({ Value t12419 = add(add(x_12310, Value(e_12314)), Value(0.7)); add(t12419, Value((num(h4_12313) * 0.4))); })}; invoke(t12417, NM(83), SITE(7975), t12418, uint32_t(1)); }); }), ({ const Value t12420 = B12_12156; ({ const Value t12421[] = {add(y_12311, h4_12313), x_12310}; invoke(t12420, NM(241), SITE(7976), t12421, uint32_t(2)); }); })}; invoke(t12415, NM(165), SITE(7977), t12416, uint32_t(2)); }); });
(void)({ const Value t12422 = c2_12163; ({ const Value t12423[] = {({ const Value t12424 = B12_12156; ({ const Value t12425[] = {({ Value t12426 = add(x_12310, Value(e_12314)); add(t12426, Value((num(h4_12313) * 0.4))); })}; invoke(t12424, NM(83), SITE(7978), t12425, uint32_t(1)); }); }), ({ const Value t12427 = B12_12156; ({ const Value t12428[] = {add(y_12311, h4_12313), x_12310}; invoke(t12427, NM(241), SITE(7979), t12428, uint32_t(2)); }); })}; invoke(t12422, NM(165), SITE(7980), t12423, uint32_t(2)); }); });
}
} }
(void)({ const Value t12429 = c2_12163; invoke(t12429, NM(161), SITE(7981), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t12430 = c2_12163; invoke(t12430, NM(38), SITE(7982), nullptr, uint32_t(0)); });
}
}
for (Walk t12431(({ const Value t12436 = W8_12171; invoke(t12436, NM(51), SITE(7983), nullptr, uint32_t(0)); })); t12431.next();) { const Value t12432 = listOf(t12431.now()); Value i_12315 = element(t12432, 0.0); const Value t12433 = listOf(element(t12432, 1.0)); Value x_12316 = element(t12433, 0.0); Value y_12317 = element(t12433, 1.0); Value w_12318 = element(t12433, 2.0); Value h4_12319 = element(t12433, 3.0); Value t12434 = element(t12433, 4.0); if (t12434.undef()) t12434 = ({ const Value t12435[] = {Value(1.0), Value(Jround((num(w_12318) / 2.1)))}; call(G.max6_1043, undefined, t12435, uint32_t(2)); }); Value m3_12320 = t12434;
{
(void)({ const Value t12437 = B12_12156; ({ const Value t12438[] = {x_12316, y_12317, w_12318, h4_12319, null}; invoke(t12437, NM(214), SITE(7984), t12438, uint32_t(5)); }); });
(void)({ const Value t12439 = B12_12156; ({ const Value t12440[] = {({ const Value t12441 = global(NM(154), SITE(7985)); ({ const Value t12442[] = {made(SHAPE(11), {Value((num(m3_12320) - 1.0))}), Value(function(w795, "", 2, {x_12316, w_12318, m3_12320, y_12317, h4_12319}, 2))}; invoke(t12441, NM(100), SITE(7986), t12442, uint32_t(2)); }); }), ({ const Value t12443[] = {Value(1.0), Value((0.05 * num(get(B12_12156, NM(235), SITE(7987)))))}; call(G.max6_1043, undefined, t12443, uint32_t(2)); }), Value(0.85)}; invoke(t12439, NM(246), SITE(7988), t12440, uint32_t(3)); }); });
if ((less(q2_12170, Value(0.3), 1) && less(({ const Value t12444[] = {i_12315, Value(60.0)}; call(r_12177, undefined, t12444, uint32_t(2)); }), Value(0.6), 0))) {
{
Value s2_12323 = add(add(x_12316, Value(((double(i32((num(({ const Value t12445[] = {i_12315, Value(61.0)}; call(r_12177, undefined, t12445, uint32_t(2)); })) * num(m3_12320))) | i32(0.0)) * num(w_12318)) / num(m3_12320)))), Value(0.1));
(void)({ const Value t12446 = B12_12156; ({ const Value t12447[] = {s2_12323, add(y_12317, Value(0.06)), Value(0.5), Value(0.66), ({ const Value t12448 = T4_12157; ({ const Value t12449[] = {(less(({ const Value t12450[] = {i_12315, Value(62.0)}; call(r_12177, undefined, t12450, uint32_t(2)); }), Value(0.5), 0) ? get(T4_12157, NM(867), SITE(7989)) : listed({Value(226.0), Value(218.0), Value(196.0)}))}; invoke(t12448, NM(633), SITE(7990), t12449, uint32_t(1)); }); })}; invoke(t12446, NM(214), SITE(7991), t12447, uint32_t(5)); }); });
(void)({ const Value t12451 = B12_12156; ({ const Value t12452[] = {add(s2_12323, Value(0.08)), add(y_12317, Value(0.3)), Value(0.34), Value(0.3), ({ const Value t12453 = T4_12157; ({ const Value t12454[] = {element(G16_12176, double(i32((num(({ const Value t12455[] = {i_12315, Value(63.0)}; call(r_12177, undefined, t12455, uint32_t(2)); })) * 7.0)) | i32(0.0)))}; invoke(t12453, NM(633), SITE(7992), t12454, uint32_t(1)); }); }), Value(false)}; invoke(t12451, NM(214), SITE(7993), t12452, uint32_t(6)); }); });
}
}
}
}
Value o_12183 = ({ const Value t12459 = ({ Value t12457; t12457 = ({ const Value t12458 = live3_12160; if (t12458.none()) goto L12456; get(t12458, NM(371), SITE(7994)); }); L12456: t12457; }); truthy(t12459) ? t12459 : Value(0.0); });
if (equal(kind3_12175, TX(643))) {
{
double w_12324 = (num(dw_12173) / 2.0);
for (Walk t12460(listed({Value((-1.0)), Value(1.0)})); t12460.next();) { Value s2_12325 = t12460.now();
{
Value x_12326 = ({ Value t12461 = add(dx_12172, Value((less(s2_12325, Value(0.0), 1) ? w_12324 : 0.0))); add(t12461, Value((((num(s2_12325) * num(o_12183)) * w_12324) * 0.86))); });
(void)({ const Value t12462 = B12_12156; ({ const Value t12463[] = {x_12326, Value(0.0), Value(w_12324), dh_12174, listed({Value(206.0), Value(224.0), Value(232.0)}), Value(true), Value(0.1)}; invoke(t12462, NM(214), SITE(7995), t12463, uint32_t(7)); }); });
(void)({ const Value t12464 = B12_12156; ({ const Value t12465[] = {listed({listed({listed({add(x_12326, Value((less(s2_12325, Value(0.0), 0) ? (w_12324 - 0.12) : 0.12))), Value(0.9)}), listed({add(x_12326, Value((less(s2_12325, Value(0.0), 0) ? (w_12324 - 0.12) : 0.12))), Value(1.3)})})}), Value(1.5), Value(0.9)}; invoke(t12464, NM(246), SITE(7996), t12465, uint32_t(3)); }); });
}
}
(void)({ const Value t12466 = B12_12156; ({ const Value t12467[] = {Value((num(dx_12172) - 0.06)), dh_12174, add(dw_12173, Value(0.12)), Value(0.14), ({ const Value t12468 = T4_12157; ({ const Value t12469[] = {listed({Value(70.0), Value(76.0), Value(82.0)})}; invoke(t12468, NM(633), SITE(7997), t12469, uint32_t(1)); }); })}; invoke(t12466, NM(214), SITE(7998), t12467, uint32_t(5)); }); });
}
} else {
if (equal(kind3_12175, TX(655))) {
{
(void)({ const Value t12470 = c2_12163; invoke(t12470, NM(31), SITE(7999), nullptr, uint32_t(0)); });
(void)({ const Value t12471 = al_12178; set(c2_12163, NM(45), t12471, SITE(8000)); t12471; });
(void)({ const Value t12472 = c2_12163; invoke(t12472, NM(159), SITE(8001), nullptr, uint32_t(0)); });
(void)({ const Value t12473 = c2_12163; ({ const Value t12474[] = {({ const Value t12475 = B12_12156; ({ const Value t12476[] = {dx_12172}; invoke(t12475, NM(83), SITE(8002), t12476, uint32_t(1)); }); }), ({ const Value t12477 = B12_12156; ({ const Value t12478[] = {dh_12174, dx_12172}; invoke(t12477, NM(241), SITE(8003), t12478, uint32_t(2)); }); }), Value((num(dw_12173) * num(get(B12_12156, NM(235), SITE(8004))))), Value((num(dh_12174) * num(get(B12_12156, NM(235), SITE(8005)))))}; invoke(t12473, NM(214), SITE(8006), t12474, uint32_t(4)); }); });
(void)({ const Value t12479 = c2_12163; invoke(t12479, NM(290), SITE(8007), nullptr, uint32_t(0)); });
(void)({ const Value t12480 = B12_12156; ({ const Value t12481[] = {dx_12172, Value(0.0), dw_12173, dh_12174, f772(listed({Value(176.0), Value(186.0), Value(190.0)}), undefined, css12_12164, I2_12179, T4_12157, n3_12169)}; invoke(t12480, NM(214), SITE(8008), t12481, uint32_t(5)); }); });
(void)({ const Value t12482 = B12_12156; ({ const Value t12483[] = {add(dx_12172, Value(0.3)), Value(0.06), Value((num(dw_12173) - 0.6)), Value((num(dh_12174) - 0.34)), f772(listed({Value(128.0), Value(138.0), Value(144.0)}), undefined, css12_12164, I2_12179, T4_12157, n3_12169)}; invoke(t12482, NM(214), SITE(8009), t12483, uint32_t(5)); }); });
(void)({ const Value t12484 = B12_12156; ({ const Value t12485[] = {add(dx_12172, Value((num(dw_12173) / 2.0))), Value(1.62), Value(0.2), ({ const Value t12486[] = {listed({Value(255.0), Value(226.0), Value(180.0)}), Value(0.9)}; call(css12_12164, undefined, t12486, uint32_t(2)); })}; invoke(t12484, NM(231), SITE(8010), t12485, uint32_t(4)); }); });
(void)({ const Value t12487 = B12_12156; ({ const Value t12488[] = {dx_12172, Value(0.0), dw_12173, Value(0.07), f772(listed({Value(90.0), Value(96.0), Value(100.0)}), undefined, css12_12164, I2_12179, T4_12157, n3_12169), Value(false)}; invoke(t12487, NM(214), SITE(8011), t12488, uint32_t(6)); }); });
(void)({ const Value t12489 = B12_12156; ({ const Value t12490[] = {dx_12172, Value((num(dh_12174) - 0.12)), dw_12173, Value(0.08), ({ const Value t12491[] = {listed({Value(236.0), Value(246.0), Value(255.0)}), Value(0.9)}; call(css12_12164, undefined, t12491, uint32_t(2)); }), Value(false)}; invoke(t12489, NM(214), SITE(8012), t12490, uint32_t(6)); }); });
if (less(o_12183, Value(0.004), 1)) {
for (Walk t12492(({ const Value t12498 = ({ Value t12494; t12494 = ({ const Value t12496 = ({ const Value t12495 = live3_12160; if (t12495.none()) goto L12493; get(t12495, NM(873), SITE(8013)); }); if (t12496.none()) goto L12493; const Value t12497 = get(t12496, NM(874), SITE(8014)); if (t12497.none()) goto L12493; call(t12497, t12496, nullptr, uint32_t(0)); }); L12493: t12494; }); truthy(t12498) ? t12498 : Value(array()); })); t12492.next();) { Value f3_12328 = t12492.now();
(void)({ const Value t12501 = ({ const Value t12499[] = {({ Obj* t12500 = object(2); copyInto(t12500, K_12155); t12500->put(NM(872), I2_12179); Value{t12500}; })}; call(f3_12328, undefined, t12499, uint32_t(1)); }); const Value t12502 = element(t12501, Value(1.0)); call(t12502, t12501, nullptr, uint32_t(0)); });
}
}
double w_12327 = (num(dw_12173) / 2.0);
for (Walk t12503(listed({Value((-1.0)), Value(1.0)})); t12503.next();) { Value s2_12329 = t12503.now();
{
Value x_12330 = ({ Value t12505 = add(dx_12172, Value((less(s2_12329, Value(0.0), 1) ? w_12327 : 0.0))); add(t12505, Value(((num(s2_12329) * num(({ const Value t12504[] = {o_12183, Value(0.0), Value(1.0)}; call(G.ease3_1050, undefined, t12504, uint32_t(3)); }))) * w_12327))); });
(void)({ const Value t12506 = B12_12156; ({ const Value t12507[] = {x_12330, Value(0.0), Value(w_12327), dh_12174, ({ const Value t12508 = T4_12157; ({ const Value t12509[] = {listed({Value(168.0), Value(174.0), Value(178.0)})}; invoke(t12508, NM(633), SITE(8015), t12509, uint32_t(1)); }); })}; invoke(t12506, NM(214), SITE(8016), t12507, uint32_t(5)); }); });
(void)({ const Value t12510 = B12_12156; ({ const Value t12511[] = {x_12330, Value(1.0), Value(w_12327), Value(0.16), ({ const Value t12512[] = {({ const Value t12513 = T4_12157; ({ const Value t12514[] = {get(T4_12157, NM(867), SITE(8017))}; invoke(t12513, NM(633), SITE(8018), t12514, uint32_t(1)); }); })}; call(css12_12164, undefined, t12512, uint32_t(1)); }), Value(false)}; invoke(t12510, NM(214), SITE(8019), t12511, uint32_t(6)); }); });
(void)({ const Value t12515 = B12_12156; ({ const Value t12516[] = {listed({listed({listed({add(x_12330, Value(0.1)), Value(0.12)}), listed({Value((num(add(x_12330, Value(w_12327))) - 0.1)), Value(0.12)}), listed({Value((num(add(x_12330, Value(w_12327))) - 0.1)), Value((num(dh_12174) - 0.14))}), listed({add(x_12330, Value(0.1)), Value((num(dh_12174) - 0.14))}), listed({add(x_12330, Value(0.1)), Value(0.12)})})}), Value(0.8), Value(0.5)}; invoke(t12515, NM(246), SITE(8020), t12516, uint32_t(3)); }); });
(void)({ const Value t12517 = B12_12156; ({ const Value t12518[] = {add(x_12330, Value((w_12327 / 2.0))), Value(1.66), Value(0.21), ({ const Value t12519 = T4_12157; ({ const Value t12520[] = {listed({Value(96.0), Value(102.0), Value(106.0)})}; invoke(t12519, NM(633), SITE(8021), t12520, uint32_t(1)); }); })}; invoke(t12517, NM(231), SITE(8022), t12518, uint32_t(4)); }); });
(void)({ const Value t12521 = B12_12156; ({ const Value t12522[] = {add(x_12330, Value((w_12327 / 2.0))), Value(1.66), Value(0.16), ({ const Value t12523[] = {({ const Value t12524[] = {listed({Value(214.0), Value(232.0), Value(238.0)}), listed({Value(255.0), Value(222.0), Value(170.0)}), n3_12169}; call(mixc16_12165, undefined, t12524, uint32_t(3)); }), Value(0.95)}; call(css12_12164, undefined, t12523, uint32_t(2)); })}; invoke(t12521, NM(231), SITE(8023), t12522, uint32_t(4)); }); });
}
}
(void)({ const Value t12525 = c2_12163; invoke(t12525, NM(38), SITE(8024), nullptr, uint32_t(0)); });
(void)({ const Value t12526 = B12_12156; ({ const Value t12527[] = {Value((num(dx_12172) - 0.06)), dh_12174, add(dw_12173, Value(0.12)), Value(0.1), ({ const Value t12528 = T4_12157; ({ const Value t12529[] = {listed({Value(70.0), Value(76.0), Value(82.0)})}; invoke(t12528, NM(633), SITE(8025), t12529, uint32_t(1)); }); })}; invoke(t12526, NM(214), SITE(8026), t12527, uint32_t(5)); }); });
}
} else {
{
double w_12331 = (num(dw_12173) * (1.0 - (0.8 * num(({ const Value t12530[] = {o_12183, Value(0.0), Value(1.0)}; call(G.ease3_1050, undefined, t12530, uint32_t(3)); }))))); Value D22_12332 = ({ const Value t12531 = get(R3_12158, NM(851), SITE(8027)); truthy(t12531) ? t12531 : listed({Value(96.0), Value(72.0), Value(52.0)}); }); Value f3_12333 = ({ const Value t12532 = T4_12157; ({ const Value t12533[] = {D22_12332}; invoke(t12532, NM(633), SITE(8028), t12533, uint32_t(1)); }); });
(void)({ const Value t12534 = B12_12156; ({ const Value t12535[] = {listed({listed({dx_12172, Value(0.0)}), listed({add(dx_12172, Value(w_12331)), Value((0.1 * num(o_12183)))}), listed({add(dx_12172, Value(w_12331)), Value((num(dh_12174) - (0.1 * num(o_12183))))}), listed({dx_12172, dh_12174})}), null}; invoke(t12534, NM(278), SITE(8029), t12535, uint32_t(2)); }); });
(void)({ const Value t12536 = B12_12156; ({ const Value t12537[] = {dx_12172, Value(0.0), Value(w_12331), Value(0.7), f3_12333}; invoke(t12536, NM(214), SITE(8030), t12537, uint32_t(5)); }); });
(void)({ const Value t12538 = B12_12156; ({ const Value t12539[] = {dx_12172, Value((num(dh_12174) - 0.16)), Value(w_12331), Value(0.16), f3_12333, Value(false)}; invoke(t12538, NM(214), SITE(8031), t12539, uint32_t(6)); }); });
(void)({ const Value t12540 = B12_12156; ({ const Value t12541[] = {dx_12172, Value(0.0), Value((w_12331 * 0.13)), dh_12174, f3_12333, Value(false)}; invoke(t12540, NM(214), SITE(8032), t12541, uint32_t(6)); }); });
(void)({ const Value t12542 = B12_12156; ({ const Value t12543[] = {add(dx_12172, Value((w_12331 * 0.87))), Value(0.0), Value((w_12331 * 0.13)), dh_12174, f3_12333, Value(false)}; invoke(t12542, NM(214), SITE(8033), t12543, uint32_t(6)); }); });
(void)({ const Value t12544 = B12_12156; ({ const Value t12545[] = {add(dx_12172, Value((w_12331 * 0.92))), Value(1.02), Value(0.05), ({ const Value t12546 = T4_12157; ({ const Value t12547[] = {listed({Value(214.0), Value(196.0), Value(130.0)})}; invoke(t12546, NM(633), SITE(8034), t12547, uint32_t(1)); }); })}; invoke(t12544, NM(231), SITE(8035), t12545, uint32_t(4)); }); });
(void)({ const Value t12548 = B12_12156; ({ const Value t12549[] = {Value((num(dx_12172) - 0.07)), Value(0.0), Value(0.07), dh_12174, f3_12333, Value(false)}; invoke(t12548, NM(214), SITE(8036), t12549, uint32_t(6)); }); });
(void)({ const Value t12550 = B12_12156; ({ const Value t12551[] = {add(dx_12172, dw_12173), Value(0.0), Value(0.07), dh_12174, f3_12333, Value(false)}; invoke(t12550, NM(214), SITE(8037), t12551, uint32_t(6)); }); });
}
}
}
return undefined;
}
// slab2 30163
Value f803(Value xa_12374, Value xb_12375, Value za_12376, Value zb_12377, Value q2_12378, Value al_12379, Value X02_12343, Value X12_12344, Value c2_12336, Value PX_12341, Value PY_12342, Value world_12337, Value css12_12338) { if (missing(al_12379)) al_12379 = Value(1.0); 
if ((less(xb_12375, X02_12343, 0) || less(xa_12374, X12_12344, 1))) {
return undefined;
}
(void)({ const Value t12727 = c2_12336; invoke(t12727, NM(159), SITE(8155), nullptr, uint32_t(0)); });
(void)({ const Value t12728 = c2_12336; ({ const Value t12729[] = {({ const Value t12730[] = {xa_12374, za_12376}; call(PX_12341, undefined, t12730, uint32_t(2)); }), ({ const Value t12731[] = {({ const Value t12732 = world_12337; ({ const Value t12733[] = {xa_12374}; invoke(t12732, NM(40), SITE(8156), t12733, uint32_t(1)); }); }), za_12376}; call(PY_12342, undefined, t12731, uint32_t(2)); })}; invoke(t12728, NM(166), SITE(8157), t12729, uint32_t(2)); }); });
(void)({ const Value t12734 = c2_12336; ({ const Value t12735[] = {({ const Value t12736[] = {xb_12375, za_12376}; call(PX_12341, undefined, t12736, uint32_t(2)); }), ({ const Value t12737[] = {({ const Value t12738 = world_12337; ({ const Value t12739[] = {xb_12375}; invoke(t12738, NM(40), SITE(8158), t12739, uint32_t(1)); }); }), za_12376}; call(PY_12342, undefined, t12737, uint32_t(2)); })}; invoke(t12734, NM(165), SITE(8159), t12735, uint32_t(2)); }); });
(void)({ const Value t12740 = c2_12336; ({ const Value t12741[] = {({ const Value t12742[] = {xb_12375, zb_12377}; call(PX_12341, undefined, t12742, uint32_t(2)); }), ({ const Value t12743[] = {({ const Value t12744 = world_12337; ({ const Value t12745[] = {xb_12375}; invoke(t12744, NM(40), SITE(8160), t12745, uint32_t(1)); }); }), zb_12377}; call(PY_12342, undefined, t12743, uint32_t(2)); })}; invoke(t12740, NM(165), SITE(8161), t12741, uint32_t(2)); }); });
(void)({ const Value t12746 = c2_12336; ({ const Value t12747[] = {({ const Value t12748[] = {xa_12374, zb_12377}; call(PX_12341, undefined, t12748, uint32_t(2)); }), ({ const Value t12749[] = {({ const Value t12750 = world_12337; ({ const Value t12751[] = {xa_12374}; invoke(t12750, NM(40), SITE(8162), t12751, uint32_t(1)); }); }), zb_12377}; call(PY_12342, undefined, t12749, uint32_t(2)); })}; invoke(t12746, NM(165), SITE(8163), t12747, uint32_t(2)); }); });
(void)({ const Value t12752 = c2_12336; invoke(t12752, NM(164), SITE(8164), nullptr, uint32_t(0)); });
(void)({ const Value t12754 = ({ const Value t12753[] = {q2_12378, al_12379}; call(css12_12338, undefined, t12753, uint32_t(2)); }); set(c2_12336, NM(25), t12754, SITE(8165)); t12754; });
(void)({ const Value t12755 = c2_12336; invoke(t12755, NM(161), SITE(8166), nullptr, uint32_t(0)); });
return undefined;
}
Value w803(const Call& c) { (void)c; const Value X02_12343 = c.fn->held_()[0]; const Value X12_12344 = c.fn->held_()[1]; const Value c2_12336 = c.fn->held_()[2]; const Value PX_12341 = c.fn->held_()[3]; const Value PY_12342 = c.fn->held_()[4]; const Value world_12337 = c.fn->held_()[5]; const Value css12_12338 = c.fn->held_()[6]; return Value(f803(c[0], c[1], c[2], c[3], c[4], c[5], X02_12343, X12_12344, c2_12336, PX_12341, PY_12342, world_12337, css12_12338)); }
// function 31514
static Sleeper g905(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_12866 = c.fn->held_()[0]; const Value i_12880 = c.fn->held_()[1]; const Value a2_12879 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t14070 = S37_12866; ({ const Value t14071[] = {Value((num(i_12880) * 0.3))}; invoke(t14070, NM(856), SITE(8930), t14071, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t14072 = a2_12879; ({ const Value t14073[] = {Value(1.0), made(SHAPE(181), {Value((1.0 - (0.05 * num(i_12880))))})}; invoke(t14072, NM(924), SITE(8931), t14073, uint32_t(2)); }); })});
co_return undefined;
}
Value w905(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g905(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31611
Value w919(const Call& c) { (void)c;     Value a2_12914 = c[0]; 
return ({ const Value t14295 = a2_12914; ({ const Value t14296[] = {Value(1.0)}; invoke(t14295, NM(924), SITE(9081), t14296, uint32_t(1)); }); });
}
// function 31613
static Sleeper g920(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_12915 = c[0]; 
Value l_12916 = ({ const Value t14297[] = {S37_12915, listed({TX(944), TX(718), TX(672), TX(721)}), Value(3.0)}; call(G.group_1109, undefined, t14297, uint32_t(3)); }); Value b_12917 = ({ const Value t14298 = S37_12915; ({ const Value t14299[] = {TX(945), get(S37_12915, NM(7), SITE(9082)), Value((num(get(S37_12915, NM(108), SITE(9083))) - 0.1))}; invoke(t14298, NM(927), SITE(9084), t14299, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14300 = S37_12915; ({ Arr* t14301 = array(1); spread(t14301, ({ const Value t14302 = l_12916; ({ const Value t14303[] = {Value(function(w921, "", 2, {S37_12915}, 2))}; invoke(t14302, NM(16), SITE(9085), t14303, uint32_t(1)); }); })); const Value t14301r = invoke(t14300, NM(270), SITE(9086), t14301->a, uint32_t(t14301->n)); keep(t14301); t14301r; }); })});
double at14_12918 = 0.0;
{ double i_12921 = 0.0;
for (; (i_12921 < 9.0); (i_12921 = (i_12921 + 1.0))) {
{
double to_12922 = Jmod(({ double t14307 = (at14_12918 + 1.0); (t14307 + (truthy(({ const Value t14305 = S37_12915; ({ const Value t14306[] = {Value(0.5)}; invoke(t14305, NM(221), SITE(9087), t14306, uint32_t(1)); }); })) ? 1.0 : 0.0)); }), 3.0); Value p_12923 = element(l_12916, at14_12918); Value q2_12924 = element(l_12916, to_12922);
(void)(co_await Each{({ const Value t14308 = p_12923; ({ const Value t14309[] = {({ Value t14311 = get(b_12917, NM(7), SITE(9088)); add(t14311, Value((({ Value t14310 = get(q2_12924, NM(7), SITE(9089)); less(t14310, get(p_12923, NM(7), SITE(9090)), 1); }) ? (-0.4) : 0.4))); }), get(S37_12915, NM(108), SITE(9091)), made(SHAPE(191), {Value(true)})}; invoke(t14308, NM(918), SITE(9092), t14309, uint32_t(3)); }); })});
(void)({ const double t14313 = (({ Value t14312 = get(q2_12924, NM(7), SITE(9093)); less(t14312, get(p_12923, NM(7), SITE(9094)), 1); }) ? 1.0 : (-1.0)); set(p_12923, NM(114), Value(t14313), SITE(9095)); t14313; });
(void)({ const Value t14314 = S37_12915; ({ const Value t14315[] = {TX(945), Value((-20.0)), p_12923}; invoke(t14314, NM(902), SITE(9096), t14315, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14316 = p_12923; ({ const Value t14317[] = {TX(765), Value(0.5)}; invoke(t14316, NM(922), SITE(9097), t14317, uint32_t(2)); }); })});
Value x02_12925 = get(b_12917, NM(7), SITE(9098));
double t_12926 = 0.0;
while ((t_12926 < 1.0)) {
{
(void)(t_12926 = ({ double t14318 = t_12926; (t14318 + (num((co_await Rest{undefined})) / 0.7)); }));
(void)({ const Value t14321 = add(x02_12925, Value(({ double t14320 = (({ Value t14319 = get(q2_12924, NM(7), SITE(9099)); (num(t14319) - (less(get(q2_12924, NM(7), SITE(9100)), x02_12925, 1) ? 0.4 : (-0.4))); }) - num(x02_12925)); (t14320 * Jmin(1.0, t_12926)); }))); set(b_12917, NM(7), t14321, SITE(9101)); t14321; });
(void)({ const double t14326 = Jmax(0.0, ({ double t14325 = ({ double t14324 = (num(({ const Value t14322 = S37_12915; ({ const Value t14323[] = {Value(0.9), Value(1.0)}; invoke(t14322, NM(115), SITE(9102), t14323, uint32_t(2)); }); })) * 2.2); (t14324 * t_12926); }); (t14325 * (1.0 - t_12926)); })); set(b_12917, NM(635), Value(t14326), SITE(9103)); t14326; });
}
}
(void)({ const double t14327 = 0.0; set(b_12917, NM(635), Value(t14327), SITE(9104)); t14327; });
(void)(at14_12918 = to_12922);
if (truthy(({ const Value t14328 = S37_12915; ({ const Value t14329[] = {Value(0.12)}; invoke(t14328, NM(221), SITE(9105), t14329, uint32_t(1)); }); }))) {
{
(void)({ const Value t14330 = S37_12915; ({ const Value t14331[] = {TX(791), Value((-18.0)), q2_12924}; invoke(t14330, NM(902), SITE(9106), t14331, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14332 = q2_12924; ({ const Value t14333[] = {TX(791), Value(2.0)}; invoke(t14332, NM(922), SITE(9107), t14333, uint32_t(2)); }); })});
}
}
}
} }
(void)({ const bool t14334 = true; set(b_12917, NM(928), Value(t14334), SITE(9108)); t14334; });
(void)(co_await Each{({ const Value t14335 = S37_12915; ({ Arr* t14336 = array(1); spread(t14336, ({ const Value t14337 = l_12916; ({ const Value t14338[] = {Value(function(w922, "", 1, {}, 2))}; invoke(t14337, NM(16), SITE(9109), t14338, uint32_t(1)); }); })); const Value t14336r = invoke(t14335, NM(270), SITE(9110), t14336->a, uint32_t(t14336->n)); keep(t14336); t14336r; }); })});
co_return undefined;
}
Value w920(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g920(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33488
static Sleeper g1189(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value g_13495 = c.fn->held_()[0]; const Value s2_13492 = c.fn->held_()[1]; const Value S37_13491 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t18396 = g_13495; ({ const Value t18397[] = {(less(s2_13492, Value(0.0), 1) ? Value((num(element(get(S37_13491, NM(322), SITE(11859)), 0.0)) - 4.0)) : add(element(get(S37_13491, NM(322), SITE(11860)), 1.0), Value(4.0))), get(g_13495, NM(108), SITE(11861)), made(SHAPE(181), {Value(4.4)})}; invoke(t18396, NM(918), SITE(11862), t18397, uint32_t(3)); }); })});
(void)({ const bool t18398 = true; set(g_13495, NM(928), Value(t18398), SITE(11863)); t18398; });
co_return undefined;
}
Value w1189(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1189(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33681
Value w1216(const Call& c) { (void)c;     Value a2_13545 = c[0]; 
return ({ const Value t18828 = a2_13545; ({ const Value t18829[] = {Value(1.0), made(SHAPE(191), {Value(true)})}; invoke(t18828, NM(924), SITE(12195), t18829, uint32_t(2)); }); });
}
// trip 33850
static Sleeper g1242(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13594 = c[0]; Value kind3_13595 = c[1]; 
Value me_13596 = get(S37_13594, NM(846), SITE(12395)); Value z_13597 = ({ Value t19133 = get(me_13596, NM(108), SITE(12396)); add(t19133, Value((truthy(({ const Value t19131 = G.RIGHT_1114; ({ const Value t19132[] = {get(get(S37_13594, NM(939), SITE(12397)), NM(78), SITE(12398))}; invoke(t19131, NM(277), SITE(12399), t19132, uint32_t(1)); }); })) ? (-1.3) : 1.3))); }); Value x_13598 = add(get(me_13596, NM(7), SITE(12400)), Value(0.25));
(void)({ const Value t19134 = S37_13594; ({ const Value t19135[] = {TX(1127), Value((-13.0)), me_13596}; invoke(t19134, NM(902), SITE(12401), t19135, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19136 = S37_13594; ({ const Value t19137[] = {Value(0.75)}; invoke(t19136, NM(856), SITE(12402), t19137, uint32_t(1)); }); })});
Value a2_13599 = ({ const Value t19141 = ({ const Value t19138 = S37_13594; ({ const Value t19139[] = {({ Obj* t19140 = object(2); copyInto(t19140, G.DRIVER_1080); t19140->put(NM(56), TX(633)); Value{t19140}; }), x_13598, z_13597}; invoke(t19138, NM(448), SITE(12403), t19139, uint32_t(3)); }); }); set(S37_13594, NM(95), t19141, SITE(12404)); t19141; });
(void)({ const double t19142 = 1.0; set(a2_13599, NM(114), Value(t19142), SITE(12405)); t19142; });
(void)({ const Value t19143 = S37_13594; ({ const Value t19144[] = {TX(1066), Value((-13.0)), me_13596, Value(0.7)}; invoke(t19143, NM(902), SITE(12406), t19144, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t19145 = S37_13594; ({ const Value t19146[] = {Value(1.0)}; invoke(t19145, NM(856), SITE(12407), t19146, uint32_t(1)); }); })});
if (equal(kind3_13595, TX(1163))) {
{
(void)(co_await Each{({ const Value t19147 = a2_13599; ({ const Value t19148[] = {get(G.WC_1085, NM(861), SITE(12408)), get(G.Z_1127, NM(341), SITE(12409))}; invoke(t19147, NM(918), SITE(12410), t19148, uint32_t(2)); }); })});
(void)({ const Value t19149 = S37_13594; ({ const Value t19150[] = {TX(1127), Value((-22.0)), a2_13599}; invoke(t19149, NM(902), SITE(12411), t19150, uint32_t(3)); }); });
(void)({ const bool t19151 = true; set(a2_13599, NM(952), Value(t19151), SITE(12412)); t19151; });
(void)({ const Value t19152 = S37_13594; ({ const Value t19153[] = {TX(1164), Value((-24.0)), made(SHAPE(197), {get(G.WC_1085, NM(861), SITE(12413)), Value(25.0)}), Value(9.0)}; invoke(t19152, NM(902), SITE(12414), t19153, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t19154 = S37_13594; ({ const Value t19155[] = {({ const Value t19156 = S37_13594; ({ const Value t19157[] = {Value(15.0), Value(26.0)}; invoke(t19156, NM(115), SITE(12415), t19157, uint32_t(2)); }); })}; invoke(t19154, NM(856), SITE(12416), t19155, uint32_t(1)); }); })});
(void)({ const Value t19158 = S37_13594; ({ const Value t19159[] = {TX(1165), Value((-20.0)), a2_13599}; invoke(t19158, NM(902), SITE(12417), t19159, uint32_t(3)); }); });
(void)({ const bool t19160 = false; set(a2_13599, NM(952), Value(t19160), SITE(12418)); t19160; });
(void)(co_await Each{({ const Value t19161 = a2_13599; ({ const Value t19162[] = {TX(686), Value(1.8), made(SHAPE(183), {Value((-1.0))})}; invoke(t19161, NM(922), SITE(12419), t19162, uint32_t(3)); }); })});
}
} else {
{
Value T4_13600 = ({ const Value t19163 = get(S37_13594, NM(873), SITE(12420)); ({ const Value t19164[] = {S37_13594, x_13598}; invoke(t19163, NM(959), SITE(12421), t19164, uint32_t(2)); }); }); Value left_13601 = (truthy(T4_13600) ? Value(({ Value t19165 = get(a2_13599, NM(7), SITE(12422)); less(t19165, get(T4_13600, NM(7), SITE(12423)), 0); })) : Value(1.0)); Value X_13602 = (truthy(T4_13600) ? ({ Value t19166 = get(T4_13600, NM(7), SITE(12424)); add(t19166, Value((truthy(left_13601) ? (-G.SEAT_1083) : G.SEAT_1083))); }) : get(a2_13599, NM(7), SITE(12425))); Value back5_13603 = Value(function(w1243, "back5", 0, {S37_13594}, 2));
(void)(co_await Each{({ const Value t19167 = a2_13599; ({ const Value t19168[] = {X_13602, Value((G.TZ_1084 - 0.04)), made(SHAPE(246), {back5_13603})}; invoke(t19167, NM(918), SITE(12426), t19168, uint32_t(3)); }); })});
if (!truthy(get(S37_13594, NM(533), SITE(12427)))) {
{
(void)({ const double t19169 = (truthy(left_13601) ? 1.0 : (-1.0)); set(a2_13599, NM(114), Value(t19169), SITE(12428)); t19169; });

(void)({ const Value t19171 = ({ const Value t19170 = (truthy(T4_13600) ? TX(866) : TX(629)); set(a2_13599, NM(113), t19170, SITE(12429)); t19170; }); set(a2_13599, NM(458), t19171, SITE(12430)); t19171; });
(void)({ const bool t19172 = true; set(S37_13594, NM(960), Value(t19172), SITE(12431)); t19172; });
Value cup4_13605 = ({ const Value t19173 = S37_13594; ({ const Value t19174[] = {TX(623), (truthy(T4_13600) ? ({ Value t19175 = get(T4_13600, NM(7), SITE(12432)); add(t19175, Value((truthy(left_13601) ? (-0.2) : 0.2))); }) : add(get(a2_13599, NM(7), SITE(12433)), Value(0.4))), Value((G.TZ_1084 - 0.06)), made(SHAPE(247), {Value((truthy(T4_13600) ? 0.77 : 0.0))})}; invoke(t19173, NM(927), SITE(12434), t19174, uint32_t(4)); }); });
if (truthy(T4_13600)) {
{
(void)(co_await Each{f1244(TX(866), Value(3.0), undefined, S37_13594, a2_13599)});
while (!truthy(get(S37_13594, NM(533), SITE(12435)))) {
{
Value t_13610 = get(S37_13594, NM(122), SITE(12436)); Value L3_13611 = listed({TX(866), TX(866), TX(1009), TX(1009), TX(1166), TX(1010), TX(866), (less(t_13610, Value(110.0), 1) ? TX(1011) : TX(866)), (less(t_13610, Value(200.0), 1) ? TX(1011) : TX(1009))}); Value p_13612 = ({ const Value t19176 = S37_13594; ({ const Value t19177[] = {L3_13611}; invoke(t19176, NM(919), SITE(12437), t19177, uint32_t(1)); }); });
(void)({ const bool t19178 = equal(p_13612, TX(1009)); set(cup4_13605, NM(952), Value(t19178), SITE(12438)); t19178; });
(void)(co_await Each{({ Value t19183 = (equal(p_13612, TX(1011)) ? ({ const Value t19179 = S37_13594; ({ const Value t19180[] = {Value(18.0), Value(40.0)}; invoke(t19179, NM(115), SITE(12439), t19180, uint32_t(2)); }); }) : ({ const Value t19181 = S37_13594; ({ const Value t19182[] = {Value(5.0), Value(12.0)}; invoke(t19181, NM(115), SITE(12440), t19182, uint32_t(2)); }); })); f1244(p_13612, t19183, made(SHAPE(107), {(equal(p_13612, TX(1009)) ? TX(623) : (equal(p_13612, TX(1166)) ? TX(676) : (equal(p_13612, TX(1010)) ? TX(59) : ({ 0.0; undefined; })))), (equal(p_13612, TX(1166)) ? TX(1167) : ({ 0.0; undefined; }))}), S37_13594, a2_13599); })});
(void)({ const bool t19184 = false; set(cup4_13605, NM(952), Value(t19184), SITE(12441)); t19184; });
}
}
}
} else {
while (!truthy(get(S37_13594, NM(533), SITE(12442)))) {
(void)(co_await Each{f1244(TX(629), Value(8.0), undefined, S37_13594, a2_13599)});
}
}
(void)({ const bool t19185 = true; set(cup4_13605, NM(928), Value(t19185), SITE(12443)); t19185; });
(void)({ const double t19186 = 0.0; set(a2_13599, NM(458), Value(t19186), SITE(12444)); t19186; });
(void)({ const Value t19187 = TX(61); set(a2_13599, NM(113), t19187, SITE(12445)); t19187; });
(void)({ const bool t19188 = false; set(S37_13594, NM(960), Value(t19188), SITE(12446)); t19188; });
(void)(co_await Each{({ const Value t19189 = a2_13599; ({ const Value t19190[] = {TX(730), Value(1.9)}; invoke(t19189, NM(922), SITE(12447), t19190, uint32_t(2)); }); })});
}
}
}
}
(void)({ const bool t19191 = true; set(S37_13594, NM(961), Value(t19191), SITE(12448)); t19191; });
(void)(co_await Each{({ const Value t19192 = a2_13599; ({ const Value t19193[] = {x_13598, z_13597}; invoke(t19192, NM(918), SITE(12449), t19193, uint32_t(2)); }); })});
(void)({ const double t19194 = 1.0; set(a2_13599, NM(114), Value(t19194), SITE(12450)); t19194; });
(void)({ const Value t19195 = S37_13594; ({ const Value t19196[] = {TX(1127), Value((-13.0)), me_13596}; invoke(t19195, NM(902), SITE(12451), t19196, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19197 = S37_13594; ({ const Value t19198[] = {Value(0.8)}; invoke(t19197, NM(856), SITE(12452), t19198, uint32_t(1)); }); })});
(void)({ const bool t19199 = true; set(a2_13599, NM(928), Value(t19199), SITE(12453)); t19199; });
(void)({ const Value t19200 = S37_13594; ({ const Value t19201[] = {TX(1066), Value((-12.0)), me_13596, Value(0.15)}; invoke(t19200, NM(902), SITE(12454), t19201, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t19202 = S37_13594; ({ const Value t19203[] = {Value(0.5)}; invoke(t19202, NM(856), SITE(12455), t19203, uint32_t(1)); }); })});
co_return undefined;
}
Value w1242(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1242(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34191
Value w1280(const Call& c) { (void)c;     Value a2_13704 = c[0]; 
return ({ const Value t19773 = a2_13704; ({ const Value t19774[] = {TX(731), Value(2.0)}; invoke(t19773, NM(922), SITE(12770), t19774, uint32_t(2)); }); });
}
// function 34617
static Sleeper g1329(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13860 = c[0]; 
Value from3_13861 = ({ const Value t20651 = S37_13860; ({ const Value t20652[] = {TX(12), TX(9)}; invoke(t20651, NM(919), SITE(13347), t20652, uint32_t(2)); }); }); Value o_13862 = ({ const Value t20653 = S37_13860; ({ const Value t20654[] = {({ const Value t20655 = S37_13860; ({ const Value t20656[] = {TX(886), TX(672), TX(718), TX(671), TX(39)}; invoke(t20655, NM(919), SITE(13348), t20656, uint32_t(5)); }); }), from3_13861}; invoke(t20653, NM(920), SITE(13349), t20654, uint32_t(2)); }); }); Value d_13863 = ({ const Value t20657 = S37_13860; ({ const Value t20658[] = {({ const Value t20659 = S37_13860; ({ const Value t20660[] = {G.DOGS_1122}; invoke(t20659, NM(919), SITE(13350), t20660, uint32_t(1)); }); }), o_13862}; invoke(t20657, NM(921), SITE(13351), t20658, uint32_t(2)); }); });
(void)({ const Value t20661 = ({ 0.0; undefined; }); set(o_13862, NM(57), t20661, SITE(13352)); t20661; });
(void)(co_await Each{({ const Value t20662 = o_13862; ({ const Value t20663[] = {get(S37_13860, NM(7), SITE(13353)), get(S37_13860, NM(108), SITE(13354)), G.slow2_1121}; invoke(t20662, NM(918), SITE(13355), t20663, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20664 = S37_13860; ({ const Value t20665[] = {({ const Value t20666[] = {S37_13860, d_13863, ({ const Value t20667 = S37_13860; ({ const Value t20668[] = {Value(2.0), Value(3.0)}; invoke(t20667, NM(919), SITE(13356), t20668, uint32_t(2)); }); })}; call(G.sniff_6073, undefined, t20666, uint32_t(3)); }), ({ const Value t20669 = o_13862; ({ const Value t20670[] = {({ const Value t20671 = S37_13860; ({ const Value t20672[] = {TX(59), TX(762), TX(60)}; invoke(t20671, NM(919), SITE(13357), t20672, uint32_t(3)); }); }), Value(6.0), made(SHAPE(104), {({ 0.0; undefined; })})}; invoke(t20669, NM(922), SITE(13358), t20670, uint32_t(3)); }); })}; invoke(t20664, NM(270), SITE(13359), t20665, uint32_t(2)); }); })});
if (truthy(({ const Value t20673 = S37_13860; ({ const Value t20674[] = {Value(0.5)}; invoke(t20673, NM(221), SITE(13360), t20674, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t20675 = o_13862; ({ const Value t20676[] = {({ Value t20677 = get(S37_13860, NM(7), SITE(13361)); add(t20677, Value((num(get(o_13862, NM(114), SITE(13362))) * 1.6))); }), get(S37_13860, NM(108), SITE(13363)), G.slow2_1121}; invoke(t20675, NM(918), SITE(13364), t20676, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20678 = S37_13860; ({ const Value t20679[] = {({ const Value t20680[] = {S37_13860, d_13863, Value(2.0)}; call(G.sniff_6073, undefined, t20680, uint32_t(3)); }), ({ const Value t20681 = o_13862; ({ const Value t20682[] = {TX(682), Value(5.0)}; invoke(t20681, NM(922), SITE(13365), t20682, uint32_t(2)); }); })}; invoke(t20678, NM(270), SITE(13366), t20679, uint32_t(2)); }); })});
}
}
if (truthy(({ const Value t20683 = S37_13860; ({ const Value t20684[] = {Value(0.4)}; invoke(t20683, NM(221), SITE(13367), t20684, uint32_t(1)); }); }))) {
{
(void)({ const bool t20685 = true; set(d_13863, NM(923), Value(t20685), SITE(13368)); t20685; });
(void)(co_await Each{({ const Value t20686 = o_13862; ({ const Value t20687[] = {TX(789), Value(3.0)}; invoke(t20686, NM(922), SITE(13369), t20687, uint32_t(2)); }); })});
(void)({ const bool t20688 = false; set(d_13863, NM(923), Value(t20688), SITE(13370)); t20688; });
}
}
(void)(co_await Each{({ const Value t20689 = o_13862; ({ const Value t20690[] = {Value((equal(from3_13861, TX(12)) ? 1.0 : (-1.0))), G.slow2_1121}; invoke(t20689, NM(924), SITE(13371), t20690, uint32_t(2)); }); })});
co_return undefined;
}
Value w1329(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1329(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// tone 38096
Value w1490(const Call& c) { (void)c;   const Value tint4_14429 = c.fn->held_()[0];  Value v_14436 = c[0]; 
return ({ const Value t23560[] = {add(TX(1341), ({ const Value t23563 = ({ const Value t23561 = v_14436; ({ const Value t23562[] = {Value(function(w1491, "", 1, {}, 2))}; invoke(t23561, NM(16), SITE(15304), t23562, uint32_t(1)); }); }); ({ const Value t23564[] = {TX(2)}; invoke(t23563, NM(17), SITE(15305), t23564, uint32_t(1)); }); }))}; call(tint4_14429, undefined, t23560, uint32_t(1)); });
}
// tone 39996
Value w1518(const Call& c) { (void)c;   const Value dark5_14647 = c.fn->held_()[0];   
return dark5_14647;
}
// plate 41783
Value f1564(Value c2_15115, Value q2_15116, Value A3_15117, Value tone3_15118) { 
const Value t25072 = listOf(get(q2_15116, NM(8), SITE(16440))); Value y02_15119 = element(t25072, 0.0); Value y12_15120 = element(t25072, 1.0); Value g_15121 = ({ const Value t25073 = c2_15115; ({ const Value t25074[] = {Value(0.0), y12_15120, Value(0.0), y02_15119}; invoke(t25073, NM(265), SITE(16441), t25074, uint32_t(4)); }); });
for (Walk t25075(listed({listed({Value(0.0), TX(1380)}), listed({Value(0.3), TX(1381)}), listed({Value(0.5), TX(1382)}), listed({Value(0.6), TX(1383)}), listed({Value(0.78), TX(1384)}), listed({Value(1.0), TX(1385)})})); t25075.next();) { const Value t25076 = listOf(t25075.now()); Value t_15122 = element(t25076, 0.0); Value n3_15123 = element(t25076, 1.0);
(void)({ const Value t25077 = g_15121; ({ const Value t25078[] = {t_15122, ({ const Value t25079[] = {n3_15123}; call(tone3_15118, undefined, t25079, uint32_t(1)); })}; invoke(t25077, NM(43), SITE(16442), t25078, uint32_t(2)); }); });
}
(void)({ const Value t25080 = A3_15117; set(c2_15115, NM(45), t25080, SITE(16443)); t25080; });
(void)({ const Value t25081 = g_15121; set(c2_15115, NM(25), t25081, SITE(16444)); t25081; });
(void)({ const Value t25082 = c2_15115; ({ const Value t25083[] = {get(q2_15116, NM(221), SITE(16445))}; invoke(t25082, NM(161), SITE(16446), t25083, uint32_t(1)); }); });
return undefined;
}
// cut3 44236
Value f1577(Value a2_15231, Value b_15232, double r_15233) { 
double d_15234 = ({ const double t25331 = ({ double t25330 = ({ Value t25328 = get(b_15232, NM(7), SITE(16646)); (num(t25328) - num(get(a2_15231, NM(7), SITE(16647)))); }); Jhypot(t25330, ({ Value t25329 = get(b_15232, NM(8), SITE(16648)); (num(t25329) - num(get(a2_15231, NM(8), SITE(16649)))); })); }); truthy(t25331) ? t25331 : 1.0; }); double q2_15235 = (Jmin(r_15233, (d_15234 * 0.5)) / d_15234);
return listed({({ Value t25333 = get(a2_15231, NM(7), SITE(16650)); add(t25333, Value((({ Value t25332 = get(b_15232, NM(7), SITE(16651)); (num(t25332) - num(get(a2_15231, NM(7), SITE(16652)))); }) * q2_15235))); }), ({ Value t25335 = get(a2_15231, NM(8), SITE(16653)); add(t25335, Value((({ Value t25334 = get(b_15232, NM(8), SITE(16654)); (num(t25334) - num(get(a2_15231, NM(8), SITE(16655)))); }) * q2_15235))); })});
}
// function 44574
Value w1607(const Call& c) { (void)c;     Value t_15468 = c[0]; 
return ({ const Value t25715 = t_15468; invoke(t25715, NM(1056), SITE(16834), nullptr, uint32_t(0)); });
}
// parts3 44652
Value f1613(Value i_15503) { Globals& G = *now_; 
if (truthy(element(G.cache_1314, i_15503))) {
return element(G.cache_1314, i_15503);
}
Value d_15504 = element(G.D3_1293, i_15503); Value a2_15505 = element(G.ART_1315, i_15503); Value ax2_15506 = get(a2_15505, NM(583), SITE(16850)); Value voids_15507 = construct(global(NM(369), SITE(16851)), nullptr, uint32_t(0)); Value c2_15509 = made(SHAPE(306), {voids_15507}); Value V3_15510 = ({ const Value t25757[] = {i_15503, d_15504}; call(G.ventsOf_1278, undefined, t25757, uint32_t(2)); }); Value E2_15511 = f1555(i_15503, d_15504);
for (Keys t25758(get(E2_15511, NM(924), SITE(16852))); t25758.next();) { Value k_15515 = t25758.now();
(void)({ Value t25763 = get(V3_15510, NM(924), SITE(16856)); ({ const Value t25762 = ({ const Value t25759[] = {({ Arr* t25760 = array(2); spread(t25760, ({ const Value t25761 = element(get(V3_15510, NM(924), SITE(16853)), k_15515); truthy(t25761) ? t25761 : Value(array()); })); spread(t25760, element(get(E2_15511, NM(924), SITE(16854)), k_15515)); Value{t25760}; })}; construct(global(NM(454), SITE(16855)), t25759, uint32_t(1)); }); put(t25763, k_15515, t25762); t25762; }); });
}
(void)({ const Value t25766 = ({ const Value t25764 = get(E2_15511, NM(1048), SITE(16857)); ({ const Value t25765[] = {Value(function(w1615, "", 1, {ax2_15506}, 2))}; invoke(t25764, NM(16), SITE(16858), t25765, uint32_t(1)); }); }); set(c2_15509, NM(1048), t25766, SITE(16859)); t25766; });
(void)({ const Value t25767 = get(E2_15511, NM(1044), SITE(16860)); set(c2_15509, NM(1044), t25767, SITE(16861)); t25767; });
(void)({ const Value t25768 = ({ const Value t25773 = listed({({ const Value t25772[] = {get(d_15504, NM(1047), SITE(16864)), get(get(V3_15510, NM(924), SITE(16865)), NM(1047), SITE(16866))}; call(G.without_1279, undefined, t25772, uint32_t(2)); }), get(d_15504, NM(1055), SITE(16867))}); ({ const Value t25774[] = {Value(function(w1616, "", 1, {ax2_15506}, 2))}; invoke(t25773, NM(16), SITE(16868), t25774, uint32_t(1)); }); }); const Value t25769 = listOf(t25768); ({ const Value t25770 = element(t25769, 0.0); set(c2_15509, NM(1076), t25770, SITE(16862)); t25770; }); ({ const Value t25771 = element(t25769, 1.0); set(c2_15509, NM(1077), t25771, SITE(16863)); t25771; }); t25768; });
if (truthy(lengthOf(get(V3_15510, NM(183), SITE(16869)), SITE(16870)))) {
(void)({ const Value t25777 = ({ const Value t25775 = get(V3_15510, NM(183), SITE(16871)); ({ const Value t25776[] = {Value(function(w1619, "", 1, {ax2_15506}, 2))}; invoke(t25775, NM(16), SITE(16872), t25776, uint32_t(1)); }); }); set(c2_15509, NM(1078), t25777, SITE(16873)); t25777; });
}
(void)({ const Value t25779 = ({ const Value t25778[] = {get(d_15504, NM(924), SITE(16874)), ax2_15506, voids_15507}; call(G.make3_1298, undefined, t25778, uint32_t(3)); }); set(c2_15509, NM(924), t25779, SITE(16875)); t25779; });
for (Walk t25780(listed({TX(662), TX(1410), TX(1411), TX(1412), TX(1413), TX(1414), TX(780), TX(160), TX(1415), TX(1416), TX(1417), TX(1418), TX(1419), TX(1420), TX(790), TX(1421), TX(1422), TX(1423), TX(1424), TX(1425), TX(1426), TX(1427), TX(1428), TX(45), TX(1429), TX(1430), TX(1431), TX(1432)})); t25780.next();) { Value k_15532 = t25780.now();
(void)({ const Value t25782 = f1614((truthy(element(get(V3_15510, NM(924), SITE(16877)), k_15532)) ? ({ const Value t25781[] = {element(d_15504, k_15532), element(get(V3_15510, NM(924), SITE(16876)), k_15532)}; call(G.without_1279, undefined, t25781, uint32_t(2)); }) : element(d_15504, k_15532)), ax2_15506); put(c2_15509, k_15532, t25782); t25782; });
}
Value K_15512 = ({ const Value t25783[] = {i_15503}; call(G.kindsOf_1224, undefined, t25783, uint32_t(1)); }); Value S37_15513 = ({ const Value t25784 = made(SHAPE(307), {Value(array()), Value(array()), Value(array())}); set(c2_15509, NM(1034), t25784, SITE(16878)); t25784; });
for (Walk t25785(listed({listed({TX(1413), TX(494)}), listed({TX(1411), TX(1433)}), listed({TX(1412), TX(572)})})); t25785.next();) { const Value t25786 = listOf(t25785.now()); Value k_15533 = element(t25786, 0.0); Value z_15534 = element(t25786, 1.0);
{
Value real3_15535 = Value(array());
(void)({ const Value t25794 = ({ const Value t25792 = ({ const Value t25790 = ({ const Value t25787 = Value(array()); ({ const Value t25788[] = {({ const Value t25789 = element(d_15504, k_15533); truthy(t25789) ? t25789 : Value(array()); })}; invoke(t25787, NM(386), SITE(16879), t25788, uint32_t(1)); }); }); ({ const Value t25791[] = {Value(function(w1622, "", 1, {}, 2))}; invoke(t25790, NM(472), SITE(16880), t25791, uint32_t(1)); }); }); ({ const Value t25793[] = {Value(function(w1623, "", 1, {}, 2))}; invoke(t25792, NM(52), SITE(16881), t25793, uint32_t(1)); }); }); ({ const Value t25795[] = {Value(function(w1624, "", 2, {V3_15510, k_15533, K_15512, z_15534, d_15504, real3_15535, ax2_15506, S37_15513}, 2))}; invoke(t25794, NM(21), SITE(16882), t25795, uint32_t(1)); }); });
(void)({ const Value t25796 = (truthy(lengthOf(real3_15535, SITE(16883))) ? f1614(real3_15535, ax2_15506) : null); put(S37_15513, k_15533, t25796); t25796; });
}
}
{
Value F6_15545 = ({ const Value t25797[] = {i_15503}; call(G.formsOf_1231, undefined, t25797, uint32_t(1)); });
(void)({ const Value t25802 = ({ const Value t25800 = ({ const Value t25798 = F6_15545; ({ const Value t25799[] = {Value(function(w1629, "", 1, {}, 2))}; invoke(t25798, NM(52), SITE(16884), t25799, uint32_t(1)); }); }); ({ const Value t25801[] = {Value(function(w1630, "", 1, {ax2_15506}, 2))}; invoke(t25800, NM(16), SITE(16885), t25801, uint32_t(1)); }); }); set(S37_15513, NM(1035), t25802, SITE(16886)); t25802; });
(void)({ const Value t25803 = (truthy(lengthOf(f1626(TX(1434), F6_15545), SITE(16887))) ? f1614(f1626(TX(1434), F6_15545), ax2_15506) : null); set(S37_15513, NM(303), t25803, SITE(16888)); t25803; });
(void)({ const Value t25804 = (truthy(lengthOf(f1626(TX(1435), F6_15545), SITE(16889))) ? f1614(f1626(TX(1435), F6_15545), ax2_15506) : null); set(S37_15513, NM(1081), t25804, SITE(16890)); t25804; });
}
if (truthy(get(d_15504, NM(569), SITE(16891)))) {
(void)({ const Value t25811 = ({ const Value t25805 = global(NM(50), SITE(16892)); ({ const Value t25806[] = {({ const Value t25809 = ({ const Value t25807 = global(NM(50), SITE(16893)); ({ const Value t25808[] = {get(d_15504, NM(569), SITE(16894))}; invoke(t25807, NM(51), SITE(16895), t25808, uint32_t(1)); }); }); ({ const Value t25810[] = {Value(function(w1631, "", 1, {}, 2))}; invoke(t25809, NM(16), SITE(16896), t25810, uint32_t(1)); }); })}; invoke(t25805, NM(1082), SITE(16897), t25806, uint32_t(1)); }); }); set(c2_15509, NM(569), t25811, SITE(16898)); t25811; });
}
for (Walk t25812(listed({TX(1436), TX(1437), TX(1438), TX(1439)})); t25812.next();) { Value k_15555 = t25812.now();
(void)({ const Value t25814 = ({ const Value t25813[] = {element(d_15504, k_15555), ax2_15506}; call(G.kitOf3_1301, undefined, t25813, uint32_t(2)); }); put(c2_15509, k_15555, t25814); t25814; });
}
if (truthy(element(G.MOTOR_1300, i_15503))) {
{
const Value t25815 = listOf(element(G.MOTOR_1300, i_15503)); Value a3_15556 = element(t25815, 0.0); Value b_15557 = element(t25815, 1.0); Value e_15558 = element(t25815, 2.0); Value f3_15559 = element(t25815, 3.0);
for (Walk t25816(listed({TX(1436), TX(1437), TX(1438)})); t25816.next();) { Value k_15560 = t25816.now();
for (Walk t25817(({ const Value t25818 = element(c2_15509, k_15560); truthy(t25818) ? t25818 : Value(array()); })); t25817.next();) { Value q2_15561 = t25817.now();
(void)({ const bool t25819 = ((((!equal(get(q2_15561, NM(1083), SITE(16899)), TX(1440)) && less(element(get(q2_15561, NM(799), SITE(16900)), 0.0), a3_15556, 3)) && less(element(get(q2_15561, NM(799), SITE(16901)), 1.0), b_15557, 3)) && less(element(get(q2_15561, NM(799), SITE(16902)), 2.0), e_15558, 2)) && less(element(get(q2_15561, NM(799), SITE(16903)), 3.0), f3_15559, 2)); set(q2_15561, NM(414), Value(t25819), SITE(16904)); t25819; });
}
}
}
}
(void)({ const Value t25822 = ({ const Value t25820 = ax2_15506; ({ const Value t25821[] = {Value(function(w1632, "", 1, {}, 2))}; invoke(t25820, NM(16), SITE(16905), t25821, uint32_t(1)); }); }); set(c2_15509, NM(1084), t25822, SITE(16906)); t25822; });
return ({ const Value t25823 = c2_15509; put(G.cache_1314, i_15503, t25823); t25823; });
}
// function 44815
Value w1634(const Call& c) { (void)c;     Value h4_15631 = c[0]; 
return h4_15631;
}
// mass 46916
Value f1705(Value l_16145, Value r_16146, Value x_16147, Value foot8_16148, Value tall2_16149, double wa_16150, Value full_16151, Value lean5_16152, Value z_16153) { if (missing(full_16151)) full_16151 = Value(1.4); if (missing(lean5_16152)) lean5_16152 = Value(0.0); if (missing(z_16153)) z_16153 = Value(0.0); 
double y_16154 = 0.0;
{ double g_16155 = 0.0;
for (; (g_16155 < 30.0); (g_16155 = (g_16155 + 1.0))) {
{
double u_16156 = (y_16154 / num(tall2_16149)); double hw_16157 = ((wa_16150 * Jpow(Jmax(0.0, (1.0 - Jpow(u_16156, num(full_16151)))), 0.62)) * num(({ const Value t27731[] = {Value(0.86), Value(1.12)}; call(r_16146, undefined, t27731, uint32_t(2)); })));
if (((u_16156 > 0.93) || (hw_16157 < 0.012))) {
break;
}
double R02_16158 = ({ double t27734 = (num(tall2_16149) * 0.36); Jmin(Jmin((hw_16157 * 0.72), t27734), ({ double t27733 = (num(tall2_16149) * 0.1); Jmax(t27733, (hw_16157 * num(({ const Value t27732[] = {Value(0.36), Value(0.52)}; call(r_16146, undefined, t27732, uint32_t(2)); })))); })); }); double n3_16159 = Jmax(1.0, Jround((((hw_16157 - (R02_16158 * 0.6)) * 2.0) / (R02_16158 * 1.15))));
(void)({ const Value t27735 = l_16145; ({ const Value t27736[] = {listed({add(x_16147, Value((num(lean5_16152) * y_16154))), add(add(foot8_16148, Value(y_16154)), Value((R02_16158 * 0.3))), Value((num(z_16153) - (hw_16157 * 0.5))), Value(Jmin((hw_16157 * 0.86), ((num(tall2_16149) - y_16154) * 0.62)))})}; invoke(t27735, NM(2), SITE(18294), t27736, uint32_t(1)); }); });
{ double k_16160 = 0.0;
for (; (k_16160 < n3_16159); (k_16160 = (k_16160 + 1.0))) {
{
Value q2_16161 = ((n3_16159 > 1.0) ? Value((((num(({ double t27739 = k_16160; add(Value(t27739), ({ const Value t27738[] = {Value((-0.3)), Value(0.3)}; call(r_16146, undefined, t27738, uint32_t(2)); })); })) / (n3_16159 - 1.0)) * 2.0) - 1.0)) : ({ const Value t27740[] = {Value((-0.15)), Value(0.15)}; call(r_16146, undefined, t27740, uint32_t(2)); })); double R3_16162 = (R02_16158 * num(({ const Value t27741[] = {Value(0.72), Value(1.25)}; call(r_16146, undefined, t27741, uint32_t(2)); })));
(void)({ const Value t27742 = l_16145; ({ const Value t27743[] = {listed({({ Value t27744 = add(x_16147, Value((num(lean5_16152) * y_16154))); add(t27744, Value((num(q2_16161) * (hw_16157 - (R3_16162 * 0.7))))); }), ({ Value t27746 = add(foot8_16148, Value(y_16154)); add(t27746, Value((R3_16162 * num(({ const Value t27745[] = {Value(0.1), Value(0.55)}; call(r_16146, undefined, t27745, uint32_t(2)); }))))); }), Value((num(add(z_16153, Value(((0.5 * hw_16157) * std::sqrt(Jmax(0.0, (1.0 - (num(q2_16161) * num(q2_16161))))))))) - (R3_16162 * 0.4))), Value(R3_16162)})}; invoke(t27742, NM(2), SITE(18295), t27743, uint32_t(1)); }); });
}
} }
(void)(y_16154 = ({ double t27748 = y_16154; (t27748 + (R02_16158 * num(({ const Value t27747[] = {Value(0.62), Value(0.92)}; call(r_16146, undefined, t27747, uint32_t(2)); })))); }));
}
} }
return undefined;
}
// tint3 47395
Value w1713(const Call& c) { Globals& G = *now_; (void)c;     Value a2_16289 = c[0]; Value b_16290 = c[1]; Value u_16291 = c[2]; Value dst_16292 = c[3]; Value lut_16293 = c[4]; const Value t27952 = c[5]; needObject(t27952); Value lx2_16294 = get(t27952, NM(1141), SITE(18313)); Value ly2_16295 = get(t27952, NM(1142), SITE(18314)); Value lz_16296 = get(t27952, NM(1143), SITE(18315)); Value t27953 = get(t27952, NM(94), SITE(18316)); if (t27953.undef()) t27953 = Value(1.0); Value own8_16297 = t27953; Value t27954 = get(t27952, NM(206), SITE(18317)); if (t27954.undef()) t27954 = Value(0.0); Value rim4_16298 = t27954; Value t27955 = get(t27952, NM(1144), SITE(18318)); if (t27955.undef()) t27955 = Value(0.5); Value amb_16299 = t27955; Value t27956 = get(t27952, NM(627), SITE(18319)); if (t27956.undef()) t27956 = Value(0.5); Value gain2_16300 = t27956; Value t27957 = get(t27952, NM(344), SITE(18320)); if (t27957.undef()) t27957 = Value(1.0); Value thin2_16301 = t27957; Value from3_16302 = c[6]; Value to_16303 = c[7]; 
double amp_16304 = Jmin(24.0, (3.4 / Jmax(0.04, num(thin2_16301)))); double U2_16305 = (truthy(b_16290) ? double(i32((num(u_16291) * 256.0)) | i32(0.0)) : 0.0); double V3_16306 = (256.0 - U2_16305); double kx2_16307 = ((num(lx2_16294) * num(gain2_16300)) * 2.0); double ky2_16308 = ((num(ly2_16295) * num(gain2_16300)) * 2.0); double kz_16309 = ((num(lz_16296) * num(gain2_16300)) * 2.0); double k0_16310 = (num(amb_16299) * 256.0); Value ko_16311 = own8_16297; Value kr_16312 = rim4_16298;
{ double i_16313 = (num(from3_16302) * 4.0); double e_16314 = (num(to_16303) * 4.0);
for (; (i_16313 < e_16314); (void)(i_16313 = (i_16313 + 4.0))) {
{
Value A3_16315 = element(a2_16289, i_16313); Value x_16316 = element(a2_16289, (i_16313 + 1.0)); Value y_16317 = element(a2_16289, (i_16313 + 2.0)); Value o_16318 = element(a2_16289, (i_16313 + 3.0));
if (truthy(U2_16305)) {
{
(void)(A3_16315 = Value(double(i32(({ double t27959 = (num(A3_16315) * V3_16306); (t27959 + (num(element(b_16290, i_16313)) * U2_16305)); })) >> (u32(8.0) & 31))));
(void)(x_16316 = Value(double(i32(({ double t27960 = (num(x_16316) * V3_16306); (t27960 + (num(element(b_16290, (i_16313 + 1.0))) * U2_16305)); })) >> (u32(8.0) & 31))));
(void)(y_16317 = Value(double(i32(({ double t27961 = (num(y_16317) * V3_16306); (t27961 + (num(element(b_16290, (i_16313 + 2.0))) * U2_16305)); })) >> (u32(8.0) & 31))));
(void)(o_16318 = Value(double(i32(({ double t27962 = (num(o_16318) * V3_16306); (t27962 + (num(element(b_16290, (i_16313 + 3.0))) * U2_16305)); })) >> (u32(8.0) & 31))));
}
}
if (!truthy(A3_16315)) {
{
(void)({ const double t27963 = 0.0; put(dst_16292, Value((i_16313 + 3.0)), Value(t27963)); t27963; });
continue;
}
}
(void)({ double t27971 = (i_16313 + 3.0); ({ const Value t27970 = (less(A3_16315, Value(250.0), 1) ? A3_16315 : ({ Value t27969 = A3_16315; add(t27969, Value(({ double t27968 = (num(({ Value t27965 = G.GRAIN_228; element(t27965, double(i32(({ double t27964 = (double(i32(i_16313) >> (u32(2.0) & 31)) * 5.0); (t27964 + (double(i32(i_16313) >> (u32(10.0) & 31)) * 211.0)); })) & i32(8191.0))); })) - 0.5); (t27968 * num((less(({ Value t27967 = A3_16315; add(t27967, A3_16315); }), Value(amp_16304), 0) ? ({ Value t27966 = A3_16315; add(t27966, A3_16315); }) : Value(amp_16304)))); }))); })); put(dst_16292, Value(t27971), t27970); t27970; }); });
(void)(x_16316 = Value((num(x_16316) - 128.0)));
(void)(y_16317 = Value((num(y_16317) - 128.0)));
Value n3_16319 = ({ Value t27973 = G.NZ_1393; element(t27973, ({ double t27972 = (num((less(y_16317, Value(0.0), 0) ? Value((-num(y_16317))) : y_16317)) * 129.0); add(Value(t27972), (less(x_16316, Value(0.0), 0) ? Value((-num(x_16316))) : x_16316)); })); });
double v_16320 = double(i32(({ double t27977 = ({ double t27976 = ({ double t27975 = ({ double t27974 = (k0_16310 + (num(x_16316) * kx2_16307)); (t27974 + (num(y_16317) * ky2_16308)); }); (t27975 + (num(n3_16319) * kz_16309)); }); (t27976 - (num(o_16318) * num(ko_16311))); }); (t27977 + ((255.0 - num(A3_16315)) * num(kr_16312))); })) | i32(0.0));
(void)(v_16320 = ((v_16320 < 0.0) ? 0.0 : ((v_16320 > 255.0) ? 255.0 : v_16320)));
(void)(v_16320 = (v_16320 * 3.0));
(void)({ double t27979 = i_16313; ({ const Value t27978 = element(lut_16293, v_16320); put(dst_16292, Value(t27979), t27978); t27978; }); });
(void)({ double t27981 = (i_16313 + 1.0); ({ const Value t27980 = element(lut_16293, (v_16320 + 1.0)); put(dst_16292, Value(t27981), t27980); t27980; }); });
(void)({ double t27983 = (i_16313 + 2.0); ({ const Value t27982 = element(lut_16293, (v_16320 + 2.0)); put(dst_16292, Value(t27983), t27982); t27982; }); });
}
} }
return undefined;
}
// function 51959
Value w1775(const Call& c) { Globals& G = *now_; (void)c;     Value p2_17064 = c[0]; 
return ({ const Value t29421[] = {p2_17064, Value(0.052)}; call(G.spud_1570, undefined, t29421, uint32_t(2)); });
}
// bare6 52633
Value f1826(Value p_17450, Value x_17451, Value y_17452, Value k_17453, double d_17454, double g_17455, Value c2_17363) { 
double w_17456 = (((0.8 + (1.7 * num(get(p_17450, NM(356), SITE(19566))))) * num(k_17453)) * g_17455); double h4_17457 = (w_17456 * 0.2);
(void)({ const Value t30179 = c2_17363; ({ const Value t30180[] = {Value((num(x_17451) - w_17456)), add(y_17452, Value(d_17454))}; invoke(t30179, NM(166), SITE(19567), t30180, uint32_t(2)); }); });
(void)({ const Value t30181 = c2_17363; ({ const Value t30182[] = {Value((num(x_17451) - (w_17456 * 0.5))), Value((num(add(y_17452, Value(d_17454))) - h4_17457))}; invoke(t30181, NM(165), SITE(19568), t30182, uint32_t(2)); }); });
(void)({ const Value t30183 = c2_17363; ({ const Value t30184[] = {add(x_17451, Value((w_17456 * 0.2))), Value((num(add(y_17452, Value(d_17454))) - (h4_17457 * 0.8)))}; invoke(t30183, NM(165), SITE(19569), t30184, uint32_t(2)); }); });
(void)({ const Value t30185 = c2_17363; ({ const Value t30186[] = {add(x_17451, Value((w_17456 * 0.95))), Value((num(add(y_17452, Value(d_17454))) - (h4_17457 * 0.1)))}; invoke(t30185, NM(165), SITE(19570), t30186, uint32_t(2)); }); });
(void)({ const Value t30187 = c2_17363; ({ const Value t30188[] = {add(x_17451, Value((w_17456 * 0.5))), add(add(y_17452, Value(d_17454)), Value((h4_17457 * 0.8)))}; invoke(t30187, NM(165), SITE(19571), t30188, uint32_t(2)); }); });
(void)({ const Value t30189 = c2_17363; ({ const Value t30190[] = {Value((num(x_17451) - (w_17456 * 0.35))), add(add(y_17452, Value(d_17454)), Value(h4_17457))}; invoke(t30189, NM(165), SITE(19572), t30190, uint32_t(2)); }); });
(void)({ const Value t30191 = c2_17363; invoke(t30191, NM(164), SITE(19573), nullptr, uint32_t(0)); });
return undefined;
}
// at14 53150
Value f1873(Value X_17764, Value Q2_17733, Value X02_17735, Value dX_17737, Value M7_17734) { Globals& G = *now_; 
return ({ const Value t30720 = element(Q2_17733, ({ const Value t30719[] = {Value(Jround(((num(X_17764) - num(X02_17735)) / num(dX_17737)))), Value(0.0), M7_17734}; call(G.clamp11_1609, undefined, t30719, uint32_t(3)); })); truthy(t30720) ? t30720 : element(Q2_17733, 0.0); });
}
Value w1873(const Call& c) { (void)c; const Value Q2_17733 = c.fn->held_()[0]; const Value X02_17735 = c.fn->held_()[1]; const Value dX_17737 = c.fn->held_()[2]; const Value M7_17734 = c.fn->held_()[3]; return Value(f1873(c[0], Q2_17733, X02_17735, dX_17737, M7_17734)); }
// run9 53256
Value f1910(Value f3_17872, Value z0_17873, Value z1_17874, double a2_17875, double b_17876, Value c2_17721, Value Q2_17733, Value PX_17722, Value X02_17735, Value dX_17737, Value PY_17723, Value P14_17738, Value M7_17734) { 
(void)({ const Value t30817 = c2_17721; invoke(t30817, NM(159), SITE(20048), nullptr, uint32_t(0)); });
Box* l_17877 = box(Value(array()));

{ double i_17884 = 0.0;
for (; less(Value(i_17884), M7_17734, 2); (i_17884 = (i_17884 + 1.0))) {
if (truthy(({ const Value t30819[] = {element(Q2_17733, i_17884)}; call(f3_17872, undefined, t30819, uint32_t(1)); }))) {
(void)({ const Value t30820 = l_17877->v; ({ const Value t30821[] = {Value(i_17884)}; invoke(t30820, NM(2), SITE(20049), t30821, uint32_t(1)); }); });
} else {
(void)f1911(l_17877, z0_17873, Q2_17733, c2_17721, PX_17722, X02_17735, dX_17737, PY_17723, P14_17738, a2_17875, z1_17874, b_17876);
}
} }
(void)f1911(l_17877, z0_17873, Q2_17733, c2_17721, PX_17722, X02_17735, dX_17737, PY_17723, P14_17738, a2_17875, z1_17874, b_17876);
return undefined;
}
// wires 56616
Value f2059(double z_19522, bool pole2_19523, Value world_18575, Box* s2_18596, Box* right_18608, Box* carX_18604, Box* dz_18586, Box* f3_18594, Value box10_18574, Box* tone3_18672, Box* L3_18630, Box* airy2_18670, Box* smear_18673, Value st4_18576, Box* PX_18609, Box* RG_18587, Box* land_18591, Box* PY_18610, Box* c2_18573, Box* ground5_18665, Box* here3_18601, Box* yh_18606, Box* H0_18603) { Globals& G = *now_; 
if (truthy(get(get(world_18575, NM(78), SITE(22578)), NM(848), SITE(22579)))) {
return undefined;
}
Value w0_19524 = ({ const Value t35083 = world_18575; ({ const Value t35084[] = {s2_18596->v}; invoke(t35083, NM(408), SITE(22580), t35084, uint32_t(1)); }); }); Value w1_19525 = ({ const Value t35085 = world_18575; ({ const Value t35086[] = {add(s2_18596->v, Value((({ double t35087 = (num(right_18608->v) - num(carX_18604->v)); (t35087 * num(add(Value(z_19522), dz_18586->v))); }) / num(f3_18594->v))))}; invoke(t35085, NM(408), SITE(22581), t35086, uint32_t(1)); }); }); Value use_19526 = ({ const Value t35088 = listed({w0_19524, w1_19525}); ({ const Value t35089[] = {Value(function(w2060, "", 1, {Value(pole2_19523)}, 2))}; invoke(t35088, NM(355), SITE(22582), t35089, uint32_t(1)); }); });
if (!truthy(use_19526)) {
return undefined;
}
double gap3_19527 = (pole2_19523 ? 46.0 : 300.0); double m3_19528 = (num(f3_18594->v) / num(add(Value(z_19522), dz_18586->v))); double tall2_19529 = (pole2_19523 ? 8.5 : 44.0); double i0_19530 = (std::floor(((num(s2_18596->v) - ((num(carX_18604->v) - num(get(box10_18574, NM(7), SITE(22583)))) / m3_19528)) / gap3_19527)) - 1.0); double i1_19531 = (std::ceil((num(add(s2_18596->v, Value(((num(right_18608->v) - num(carX_18604->v)) / m3_19528)))) / gap3_19527)) + 1.0); Value col_19532 = ({ const Value t35090[] = {({ const Value t35091[] = {({ const Value t35092[] = {f2236(Value(z_19522), ({ const Value t35093 = L3_18630->v; ({ const Value t35094[] = {(pole2_19523 ? listed({Value(104.0), Value(90.0), Value(76.0)}) : listed({Value(112.0), Value(120.0), Value(126.0)}))}; invoke(t35093, NM(267), SITE(22584), t35094, uint32_t(1)); }); }), ground5_18665, L3_18630, airy2_18670, st4_18576, here3_18601), get(L3_18630->v, NM(78), SITE(22585)), Value((0.5 * (1.0 - num(get(L3_18630->v, NM(263), SITE(22586))))))}; call(G.mixc2_1629, undefined, t35092, uint32_t(3)); }), get(L3_18630->v, NM(274), SITE(22587)), Value((f2234(Value(z_19522), st4_18576, here3_18601) * 0.5))}; call(G.mixc2_1629, undefined, t35091, uint32_t(3)); }), Value((0.9 * (1.0 - (0.5 * num(({ const Value t35095[] = {Value(((num(smear_18673->v) * m3_19528) / 10.0))}; call(G.clamp4_222, undefined, t35095, uint32_t(1)); }))))))}; call(G.css2_1628, undefined, t35090, uint32_t(2)); });

(void)({ const Value t35096 = col_19532; set(c2_18573->v, NM(158), t35096, SITE(22588)); t35096; });
(void)({ const double t35097 = (pole2_19523 ? 1.1 : 0.8); set(c2_18573->v, NM(162), Value(t35097), SITE(22589)); t35097; });
{ double i_19544 = i0_19530; Value o_19545 = f2062((i0_19530 - 1.0), world_18575, gap3_19527, PX_18609, z_19522, RG_18587, st4_18576, land_18591, PY_18610, carX_18604, s2_18596, f3_18594, dz_18586, pole2_19523, yh_18606, H0_18603); Value a2_19546 = f2062(i0_19530, world_18575, gap3_19527, PX_18609, z_19522, RG_18587, st4_18576, land_18591, PY_18610, carX_18604, s2_18596, f3_18594, dz_18586, pole2_19523, yh_18606, H0_18603); Value b_19547 = undefined;
for (; (i_19544 < i1_19531); (i_19544 = (i_19544 + 1.0)), (void)(o_19545 = a2_19546), (void)(a2_19546 = b_19547)) {
{
(void)(b_19547 = f2062((i_19544 + 1.0), world_18575, gap3_19527, PX_18609, z_19522, RG_18587, st4_18576, land_18591, PY_18610, carX_18604, s2_18596, f3_18594, dz_18586, pole2_19523, yh_18606, H0_18603));
if ((!truthy(element(a2_19546, 3.0)) || (!truthy(element(o_19545, 3.0)) && !truthy(element(b_19547, 3.0))))) {
continue;
}
double A4_19548 = (tall2_19529 * m3_19528);
(void)({ const Value t35099 = c2_18573->v; invoke(t35099, NM(159), SITE(22590), nullptr, uint32_t(0)); });
if (pole2_19523) {
{
(void)({ const Value t35100 = c2_18573->v; ({ const Value t35101[] = {element(a2_19546, 0.0), element(a2_19546, 1.0)}; invoke(t35100, NM(166), SITE(22591), t35101, uint32_t(2)); }); });
(void)({ const Value t35102 = c2_18573->v; ({ const Value t35103[] = {element(a2_19546, 0.0), Value((num(element(a2_19546, 1.0)) - A4_19548))}; invoke(t35102, NM(165), SITE(22592), t35103, uint32_t(2)); }); });
(void)({ const Value t35104 = c2_18573->v; ({ const Value t35105[] = {Value((num(element(a2_19546, 0.0)) - 3.5)), Value((num(element(a2_19546, 1.0)) - (A4_19548 * 0.93)))}; invoke(t35104, NM(166), SITE(22593), t35105, uint32_t(2)); }); });
(void)({ const Value t35106 = c2_18573->v; ({ const Value t35107[] = {add(element(a2_19546, 0.0), Value(3.5)), Value((num(element(a2_19546, 1.0)) - (A4_19548 * 0.93)))}; invoke(t35106, NM(165), SITE(22594), t35107, uint32_t(2)); }); });
}
} else {
{
double u_19549 = (A4_19548 / 44.0);
(void)({ const Value t35108 = c2_18573->v; ({ const Value t35109[] = {Value((num(element(a2_19546, 0.0)) - (3.4 * u_19549))), add(element(a2_19546, 1.0), Value(2.0))}; invoke(t35108, NM(166), SITE(22595), t35109, uint32_t(2)); }); });
(void)({ const Value t35110 = c2_18573->v; ({ const Value t35111[] = {Value((num(element(a2_19546, 0.0)) - (0.7 * u_19549))), Value((num(element(a2_19546, 1.0)) - (30.0 * u_19549)))}; invoke(t35110, NM(165), SITE(22596), t35111, uint32_t(2)); }); });
(void)({ const Value t35112 = c2_18573->v; ({ const Value t35113[] = {element(a2_19546, 0.0), Value((num(element(a2_19546, 1.0)) - (44.0 * u_19549)))}; invoke(t35112, NM(165), SITE(22597), t35113, uint32_t(2)); }); });
(void)({ const Value t35114 = c2_18573->v; ({ const Value t35115[] = {add(element(a2_19546, 0.0), Value((0.7 * u_19549))), Value((num(element(a2_19546, 1.0)) - (30.0 * u_19549)))}; invoke(t35114, NM(165), SITE(22598), t35115, uint32_t(2)); }); });
(void)({ const Value t35116 = c2_18573->v; ({ const Value t35117[] = {add(element(a2_19546, 0.0), Value((3.4 * u_19549))), add(element(a2_19546, 1.0), Value(2.0))}; invoke(t35116, NM(165), SITE(22599), t35117, uint32_t(2)); }); });
for (Walk t35118(listed({listed({Value(27.0), Value(6.0)}), listed({Value(33.0), Value(8.0)}), listed({Value(39.0), Value(5.0)})})); t35118.next();) { const Value t35119 = listOf(t35118.now()); Value y_19550 = element(t35119, 0.0); Value q2_19551 = element(t35119, 1.0);
{
(void)({ const Value t35120 = c2_18573->v; ({ const Value t35121[] = {Value(({ Value t35122 = element(a2_19546, 0.0); (num(t35122) - (num(q2_19551) * u_19549)); })), Value(({ Value t35123 = element(a2_19546, 1.0); (num(t35123) - (num(y_19550) * u_19549)); }))}; invoke(t35120, NM(166), SITE(22600), t35121, uint32_t(2)); }); });
(void)({ const Value t35124 = c2_18573->v; ({ const Value t35125[] = {({ Value t35126 = element(a2_19546, 0.0); add(t35126, Value((num(q2_19551) * u_19549))); }), Value(({ Value t35127 = element(a2_19546, 1.0); (num(t35127) - (num(y_19550) * u_19549)); }))}; invoke(t35124, NM(165), SITE(22601), t35125, uint32_t(2)); }); });
}
}
{ double e_19552 = 0.0;
for (; (e_19552 < 4.0); (e_19552 = (e_19552 + 1.0))) {
{
double y02_19553 = (e_19552 * 7.4); double y12_19554 = (y02_19553 + 7.4);
(void)({ const Value t35129 = c2_18573->v; ({ const Value t35130[] = {Value(({ Value t35131 = element(a2_19546, 0.0); (num(t35131) - (f2063(y02_19553) * u_19549)); })), Value((num(element(a2_19546, 1.0)) - (y02_19553 * u_19549)))}; invoke(t35129, NM(166), SITE(22602), t35130, uint32_t(2)); }); });
(void)({ const Value t35132 = c2_18573->v; ({ const Value t35133[] = {({ Value t35134 = element(a2_19546, 0.0); add(t35134, Value((f2063(y12_19554) * u_19549))); }), Value((num(element(a2_19546, 1.0)) - (y12_19554 * u_19549)))}; invoke(t35132, NM(165), SITE(22603), t35133, uint32_t(2)); }); });
(void)({ const Value t35135 = c2_18573->v; ({ const Value t35136[] = {({ Value t35137 = element(a2_19546, 0.0); add(t35137, Value((f2063(y02_19553) * u_19549))); }), Value((num(element(a2_19546, 1.0)) - (y02_19553 * u_19549)))}; invoke(t35135, NM(166), SITE(22604), t35136, uint32_t(2)); }); });
(void)({ const Value t35138 = c2_18573->v; ({ const Value t35139[] = {Value(({ Value t35140 = element(a2_19546, 0.0); (num(t35140) - (f2063(y12_19554) * u_19549)); })), Value((num(element(a2_19546, 1.0)) - (y12_19554 * u_19549)))}; invoke(t35138, NM(165), SITE(22605), t35139, uint32_t(2)); }); });
}
} }
}
}
(void)({ const Value t35141 = c2_18573->v; invoke(t35141, NM(163), SITE(22606), nullptr, uint32_t(0)); });
if (!truthy(element(b_19547, 3.0))) {
continue;
}
(void)({ const Value t35142 = c2_18573->v; invoke(t35142, NM(31), SITE(22607), nullptr, uint32_t(0)); });
(void)({ const double t35143 = 0.55; set(c2_18573->v, NM(45), Value(t35143), SITE(22608)); t35143; });
(void)({ const double t35144 = 0.7; set(c2_18573->v, NM(162), Value(t35144), SITE(22609)); t35144; });
(void)({ const Value t35145 = c2_18573->v; invoke(t35145, NM(159), SITE(22610), nullptr, uint32_t(0)); });
for (Walk t35146((pole2_19523 ? listed({Value(0.93), Value(0.88)}) : listed({Value((27.0 / 44.0)), Value((33.0 / 44.0)), Value((39.0 / 44.0)), Value(1.0)}))); t35146.next();) { Value y_19557 = t35146.now();
{
double sag_19558 = ((pole2_19523 ? 0.5 : 7.5) * m3_19528); double ya_19559 = ({ Value t35147 = element(a2_19546, 1.0); (num(t35147) - (A4_19548 * num(y_19557))); }); double yb_19560 = ({ Value t35148 = element(b_19547, 1.0); (num(t35148) - (A4_19548 * num(y_19557))); });
(void)({ const Value t35149 = c2_18573->v; ({ const Value t35150[] = {element(a2_19546, 0.0), Value(ya_19559)}; invoke(t35149, NM(166), SITE(22611), t35150, uint32_t(2)); }); });
(void)({ const Value t35151 = c2_18573->v; ({ const Value t35152[] = {Value((num(({ Value t35153 = element(a2_19546, 0.0); add(t35153, element(b_19547, 0.0)); })) / 2.0)), Value((((ya_19559 + yb_19560) / 2.0) + (2.0 * sag_19558))), element(b_19547, 0.0), Value(yb_19560)}; invoke(t35151, NM(212), SITE(22612), t35152, uint32_t(4)); }); });
}
}
(void)({ const Value t35154 = c2_18573->v; invoke(t35154, NM(163), SITE(22613), nullptr, uint32_t(0)); });
(void)({ const Value t35155 = c2_18573->v; invoke(t35155, NM(38), SITE(22614), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// rope3 58879
Value f2208(Value u_20658, double W8_20659, Value col_20660, double al_20661, Box* c2_18573, double n3_20656, Value xa_20652, Value xb_20653, Box* PX_18609, double z_20521, Box* PY_18610, Box* carX_18604, Box* s2_18596, Box* f3_18594, Box* dz_18586, Value world_18575, Box* yh_18606, Box* H0_18603) { Globals& G = *now_; 
(void)({ const Value t38471 = c2_18573->v; invoke(t38471, NM(159), SITE(24561), nullptr, uint32_t(0)); });
{ double i_20662 = 0.0;
for (; (i_20662 <= n3_20656); (i_20662 = (i_20662 + 1.0))) {
{
Value X_20663 = add(xa_20652, Value((({ double t38473 = (num(xb_20653) - num(xa_20652)); (t38473 * i_20662); }) / n3_20656)));
(void)({ const Value t38474 = c2_18573->v; const Value t38475 = element(t38474, (truthy(i_20662) ? TX(102) : TX(103))); ({ const Value t38476[] = {f2216(X_20663, Value(z_20521), carX_18604, s2_18596, f3_18594, dz_18586), Value(f2217(add(Value(f2207(X_20663, world_18575)), u_20658), Value(z_20521), yh_18606, H0_18603, f3_18594, dz_18586))}; call(t38475, t38474, t38476, uint32_t(2)); }); });
}
} }
(void)({ Value t38479 = c2_18573->v; ({ const Value t38478 = ({ const Value t38477[] = {col_20660, Value(al_20661)}; call(G.css2_1628, undefined, t38477, uint32_t(2)); }); set(t38479, NM(158), t38478, SITE(24562)); t38478; }); });
(void)({ const double t38480 = W8_20659; set(c2_18573->v, NM(162), Value(t38480), SITE(24563)); t38480; });
(void)({ const Value t38481 = c2_18573->v; invoke(t38481, NM(163), SITE(24564), nullptr, uint32_t(0)); });
return undefined;
}
// function 55554
Value w2279(const Call& c) { (void)c;     Value p_20906 = c[0]; Value q2_20907 = c[1]; 
return Value(({ Value t38806 = get(q2_20907, NM(108), SITE(24767)); (num(t38806) - num(get(p_20906, NM(108), SITE(24768)))); }));
}
// function 59124
Value w2344(const Call& c) { (void)c;     Value p_21304 = c[0]; Value q2_21305 = c[1]; 
return Value(({ Value t39332 = get(p_21304, NM(77), SITE(25177)); (num(t39332) - num(get(q2_21305, NM(77), SITE(25178)))); }));
}
// near13 59130
bool f2348(Value p_21313, Value q2_21314, double own8_21270, double past_21271, double per_21259) { 
return ({ double t39345 = ({ Value t39342 = get(q2_21314, NM(77), SITE(25186)); (num(t39342) - num(get(p_21313, NM(77), SITE(25187)))); }); (t39345 < (num(({ Value t39344 = add(({ Value t39343 = get(p_21313, NM(770), SITE(25188)); add(t39343, get(q2_21314, NM(770), SITE(25189))); }), Value(9.0)); add(t39344, Value(Jmax(0.0, ((num(get(p_21313, NM(770), SITE(25190))) - own8_21270) + (past_21271 / per_21259))))); })) * per_21259)); });
}
// function 62317
Value w2406(const Call& c) { (void)c;   const Value c2_21565 = c.fn->held_()[0];  Value p_21597 = c[0]; Value i_21598 = c[1]; 
return ({ const Value t40015 = c2_21565; const Value t40016 = element(t40015, (truthy(i_21598) ? TX(102) : TX(103))); ({ const Value t40017[] = {element(p_21597, 0.0), element(p_21597, 1.0)}; call(t40016, t40015, t40017, uint32_t(2)); }); });
}
// T4 71800
Value f2649(double i_23304, Value T_2_23300) { 
return element(T_2_23300, i_23304);
}
// sunshade 72200
Value w2673(const Call& c) { (void)c;     Value S37_23533 = c[0]; Value x_23534 = c[1]; Value col_23535 = c[2]; Value t44039 = c[3]; if (t44039.undef()) t44039 = Value(object()); const Value t44040 = t44039; needObject(t44040); Value t44041 = get(t44040, NM(182), SITE(28097)); if (t44041.undef()) t44041 = Value(2.35); Value h4_23536 = t44041; Value t44042 = get(t44040, NM(4), SITE(28098)); if (t44042.undef()) t44042 = Value(1.35); Value w_23537 = t44042; Value two7_23538 = get(t44040, NM(497), SITE(28099)); 
const Value t44043 = S37_23533; needObject(t44043); Value P14_23539 = get(t44043, NM(633), SITE(28100)); Value mat5_23540 = get(t44043, NM(240), SITE(28101));
(void)({ const Value t44044 = P14_23539; ({ const Value t44045[] = {listed({listed({listed({x_23534, Value(0.0)}), listed({x_23534, h4_23536})})}), get(S37_23533, NM(239), SITE(28102)), Value(1.3)}; invoke(t44044, NM(246), SITE(28103), t44045, uint32_t(3)); }); });
Value e_23541 = listed({listed({Value((num(x_23534) - num(w_23537))), Value((num(h4_23536) - 0.52))}), listed({Value((num(x_23534) - (num(w_23537) * 0.62))), Value((num(h4_23536) - 0.12))}), listed({x_23534, add(h4_23536, Value(0.1))}), listed({add(x_23534, Value((num(w_23537) * 0.62))), Value((num(h4_23536) - 0.12))}), listed({add(x_23534, w_23537), Value((num(h4_23536) - 0.52))}), listed({add(x_23534, Value((num(w_23537) * 0.5))), Value((num(h4_23536) - 0.44))}), listed({x_23534, Value((num(h4_23536) - 0.54))}), listed({Value((num(x_23534) - (num(w_23537) * 0.5))), Value((num(h4_23536) - 0.44))})});
(void)({ const Value t44046 = P14_23539; ({ const Value t44047[] = {e_23541, ({ const Value t44048[] = {col_23535}; call(mat5_23540, undefined, t44048, uint32_t(1)); })}; invoke(t44046, NM(245), SITE(28104), t44047, uint32_t(2)); }); });
if (truthy(two7_23538)) {
(void)({ const Value t44049 = P14_23539; ({ const Value t44050[] = {listed({listed({Value((num(x_23534) - (num(w_23537) * 0.34))), Value((num(h4_23536) - 0.48))}), listed({Value((num(x_23534) - (num(w_23537) * 0.2))), Value((num(h4_23536) - 0.02))}), listed({x_23534, add(h4_23536, Value(0.1))}), listed({add(x_23534, Value((num(w_23537) * 0.2))), Value((num(h4_23536) - 0.02))}), listed({add(x_23534, Value((num(w_23537) * 0.34))), Value((num(h4_23536) - 0.48))}), listed({x_23534, Value((num(h4_23536) - 0.54))})}), ({ const Value t44051[] = {two7_23538}; call(mat5_23540, undefined, t44051, uint32_t(1)); }), Value(false)}; invoke(t44049, NM(245), SITE(28105), t44050, uint32_t(3)); }); });
}
return undefined;
}
// function 72676
Value w2689(const Call& c) { (void)c;     Value v_23664 = c[0]; 
return Value((num(v_23664) * 0.8));
}
// tiled 75769
Value f2807(Value K_24649, Value P14_24650, double a2_24651, double w_24652, double y_24653, double h4_24654, double over__24655, Value col_24656, bool big3_24657) { Globals& G = *now_; 
(void)({ const Value t46376 = P14_24650; ({ const Value t46377[] = {listed({listed({Value((a2_24651 - over__24655)), Value(y_24653)}), listed({Value((a2_24651 + 0.25)), Value((y_24653 + h4_24654))}), listed({Value(((a2_24651 + w_24652) - 0.25)), Value((y_24653 + h4_24654))}), listed({Value(((a2_24651 + w_24652) + over__24655)), Value(y_24653)})}), col_24656}; invoke(t46376, NM(245), SITE(29498), t46377, uint32_t(2)); }); });
if (!big3_24657) {
return undefined;
}
Value l_24658 = Value(array());
{ double e_24659 = 1.0;
for (; (e_24659 < 15.0); (e_24659 = (e_24659 + 1.0))) {
{
double u_24660 = (e_24659 / 15.0);
(void)({ const Value t46379 = l_24658; ({ const Value t46380[] = {listed({listed({({ const Value t46381[] = {Value((a2_24651 - over__24655)), Value(((a2_24651 + w_24652) + over__24655)), Value(u_24660)}; call(G.mix3_223, undefined, t46381, uint32_t(3)); }), Value(y_24653)}), listed({({ const Value t46382[] = {Value((a2_24651 + 0.25)), Value(((a2_24651 + w_24652) - 0.25)), Value(u_24660)}; call(G.mix3_223, undefined, t46382, uint32_t(3)); }), Value((y_24653 + h4_24654))})})}; invoke(t46379, NM(2), SITE(29499), t46380, uint32_t(1)); }); });
}
} }
(void)({ const Value t46383 = P14_24650; ({ const Value t46384[] = {l_24658, ({ const Value t46385[] = {K_24649, Value(0.15)}; call(G.shade5_2313, undefined, t46385, uint32_t(2)); }), Value(0.6)}; invoke(t46383, NM(246), SITE(29500), t46384, uint32_t(3)); }); });
(void)({ const Value t46386 = P14_24650; ({ const Value t46387[] = {listed({listed({listed({Value((a2_24651 + 0.25)), Value((y_24653 + h4_24654))}), listed({Value(((a2_24651 + w_24652) - 0.25)), Value((y_24653 + h4_24654))})})}), ({ const Value t46388[] = {K_24649, Value(0.35)}; call(G.shade5_2313, undefined, t46388, uint32_t(2)); }), Value(1.3)}; invoke(t46386, NM(246), SITE(29501), t46387, uint32_t(3)); }); });
return undefined;
}
// r 81729
Value f2905(double e_25589, Value world_25575, Value n3_25562, Box* i_25582) { Globals& G = *now_; 
return ({ const Value t48397[] = {get(world_25575, NM(106), SITE(30576)), Value(((1700.0 + e_25589) + (num(n3_25562) * 11.0))), i_25582->v}; call(G.hash_226, undefined, t48397, uint32_t(3)); });
}
// r 83429
Value f2930(double n3_25823, Value world_25805, Box* i_25817) { Globals& G = *now_; 
return ({ const Value t48776[] = {get(world_25805, NM(106), SITE(30851)), Value((2360.0 + n3_25823)), i_25817->v}; call(G.hash_226, undefined, t48776, uint32_t(3)); });
}
// spanishhouse 84163
Value f2970(Value K_26212, Value P14_26213, Value r_26214, Value mat5_26215, Value i_26216, Value W8_26217, Value X_26218) { Globals& G = *now_; 
const Value t49645 = K_26212; needObject(t49645); Value L3_26219 = get(t49645, NM(171), SITE(31250)); Value w_26220 = add(W8_26217, Value(0.03)); double kind3_26221 = double(i32((num(({ const Value t49646[] = {Value(1.0)}; call(r_26214, undefined, t49646, uint32_t(1)); })) * 5.0)) | i32(0.0)); bool two7_26222 = (!(kind3_26221 == 3.0) && less(({ const Value t49647[] = {Value(2.0)}; call(r_26214, undefined, t49647, uint32_t(1)); }), Value(0.72), 0)); double h4_26223 = (two7_26222 ? 6.6 : 3.8); Value wall4_26224 = ({ const Value t49648[] = {({ Value t49650 = listed({listed({Value(226.0), Value(214.0), Value(188.0)}), listed({Value(214.0), Value(186.0), Value(142.0)}), listed({Value(222.0), Value(176.0), Value(150.0)}), listed({Value(204.0), Value(196.0), Value(178.0)}), listed({Value(232.0), Value(226.0), Value(210.0)})}); element(t49650, double(i32((num(({ const Value t49649[] = {Value(3.0)}; call(r_26214, undefined, t49649, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; call(mat5_26215, undefined, t49648, uint32_t(1)); }); Value wood4_26225 = ({ const Value t49651[] = {({ Value t49653 = listed({listed({Value(104.0), Value(78.0), Value(60.0)}), listed({Value(72.0), Value(92.0), Value(88.0)}), listed({Value(92.0), Value(66.0), Value(52.0)})}); element(t49653, double(i32((num(({ const Value t49652[] = {Value(4.0)}; call(r_26214, undefined, t49652, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_26215, undefined, t49651, uint32_t(1)); }); Value tile_26226 = ({ const Value t49654[] = {listed({Value(182.0), Value(96.0), Value(68.0)})}; call(mat5_26215, undefined, t49654, uint32_t(1)); }); bool big3_26227 = less(get(P14_26213, NM(235), SITE(31251)), Value(4.0), 1); Value sh3_26228 = ({ const Value t49655[] = {({ Value t49657 = listed({listed({Value(84.0), Value(112.0), Value(104.0)}), listed({Value(112.0), Value(62.0), Value(54.0)}), listed({Value(72.0), Value(92.0), Value(116.0)})}); element(t49657, double(i32((num(({ const Value t49656[] = {Value(5.0)}; call(r_26214, undefined, t49656, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_26215, undefined, t49655, uint32_t(1)); });
if ((kind3_26221 == 4.0)) {
{
(void)({ const Value t49658 = P14_26213; ({ const Value t49659[] = {Value(0.0), Value(0.0), w_26220, Value(3.0), wall4_26224}; invoke(t49658, NM(82), SITE(31252), t49659, uint32_t(5)); }); });
(void)({ const Value t49660 = P14_26213; ({ const Value t49661[] = {Value((-0.05)), Value(2.9), add(w_26220, Value(0.1)), Value(0.35), tile_26226}; invoke(t49660, NM(82), SITE(31253), t49661, uint32_t(5)); }); });
double x_26229 = (num(w_26220) * 0.5);
(void)({ const Value t49662 = P14_26213; ({ const Value t49663[] = {listed({listed({Value((x_26229 - 1.3)), Value(0.0)}), listed({Value((x_26229 - 1.3)), Value(2.3)}), listed({Value((x_26229 - 1.2)), Value(3.6), Value(x_26229), Value(3.7)}), listed({Value((x_26229 + 1.2)), Value(3.6), Value((x_26229 + 1.3)), Value(2.3)}), listed({Value((x_26229 + 1.3)), Value(0.0)})}), wall4_26224}; invoke(t49662, NM(481), SITE(31254), t49663, uint32_t(2)); }); });
(void)({ const Value t49664 = P14_26213; ({ const Value t49665[] = {listed({listed({Value((x_26229 - 0.95)), Value(0.0)}), listed({Value((x_26229 - 0.95)), Value(2.2)}), listed({Value((x_26229 - 0.9)), Value(3.1), Value(x_26229), Value(3.15)}), listed({Value((x_26229 + 0.9)), Value(3.1), Value((x_26229 + 0.95)), Value(2.2)}), listed({Value((x_26229 + 0.95)), Value(0.0)})}), ({ const Value t49666[] = {listed({Value(78.0), Value(98.0), Value(78.0)})}; call(mat5_26215, undefined, t49666, uint32_t(1)); })}; invoke(t49664, NM(481), SITE(31255), t49665, uint32_t(2)); }); });
(void)({ const Value t49667 = P14_26213; ({ const Value t49668[] = {({ const Value t49669 = global(NM(154), SITE(31256)); ({ const Value t49670[] = {made(SHAPE(11), {Value(5.0)}), Value(function(w2971, "", 2, {Value(x_26229)}, 2))}; invoke(t49669, NM(100), SITE(31257), t49670, uint32_t(2)); }); }), ({ const Value t49671[] = {listed({Value(52.0), Value(50.0), Value(50.0)})}; call(mat5_26215, undefined, t49671, uint32_t(1)); }), Value(1.0)}; invoke(t49667, NM(246), SITE(31258), t49668, uint32_t(3)); }); });
{ double e_26232 = 0.0;
for (; (e_26232 < 7.0); (e_26232 = (e_26232 + 1.0))) {
(void)({ const Value t49673 = P14_26213; ({ const Value t49674[] = {({ const Value t49675[] = {Value(({ double t49676 = (num(i_26216) * 7.0); (t49676 + e_26232); })), Value((0.7 + ((e_26232 * num(w_26220)) / 7.0))), Value((2.8 + (0.5 * num(({ const Value t49677[] = {Value((30.0 + e_26232))}; call(r_26214, undefined, t49677, uint32_t(1)); }))))), Value(1.0), Value(0.7), Value(9.0), Value(0.4)}; call(G.blob2_2255, undefined, t49675, uint32_t(7)); }), ({ const Value t49678[] = {(truthy(Jmod(e_26232, 3.0)) ? listed({Value(105.0), Value(121.0), Value(80.0)}) : listed({Value(198.0), Value(78.0), Value(128.0)}))}; call(mat5_26215, undefined, t49678, uint32_t(1)); }), Value(false)}; invoke(t49673, NM(245), SITE(31259), t49674, uint32_t(3)); }); });
} }
(void)({ double t49680 = (num(w_26220) * 0.16); f2912(K_26212, P14_26213, Value(t49680), Value(8.0), i_26216, ({ const Value t49679[] = {G.LEAF2_2539}; call(mat5_26215, undefined, t49679, uint32_t(1)); }), TX(2059)); });
}
} else {
{
(void)({ const Value t49681 = P14_26213; ({ const Value t49682[] = {Value(0.0), Value(0.0), w_26220, Value(h4_26223), wall4_26224}; invoke(t49681, NM(82), SITE(31260), t49682, uint32_t(5)); }); });
if (less(({ const Value t49683[] = {Value(6.0)}; call(r_26214, undefined, t49683, uint32_t(1)); }), Value(0.45), 0)) {
{ double e_26233 = 0.0;
for (; ({ double t49685 = e_26233; (t49685 < ((num(w_26220) / 1.6) - 1.0)); }); (e_26233 = (e_26233 + 1.0))) {
(void)({ const Value t49686 = P14_26213; ({ const Value t49687[] = {Value((0.2 + (e_26233 * 1.6))), Value(h4_26223), Value(0.8), Value(0.6), wall4_26224}; invoke(t49686, NM(82), SITE(31261), t49687, uint32_t(5)); }); });
} }
} else {
(void)({ const Value t49688 = P14_26213; ({ const Value t49689[] = {listed({listed({Value((-0.4)), Value((h4_26223 - 0.1))}), listed({Value(0.8), Value((h4_26223 + 1.9))}), listed({Value((num(w_26220) - 0.8)), Value((h4_26223 + 1.9))}), listed({add(w_26220, Value(0.4)), Value((h4_26223 - 0.1))})}), (less(({ const Value t49691[] = {Value(7.0)}; call(r_26214, undefined, t49691, uint32_t(1)); }), Value(0.6), 0) ? tile_26226 : ({ const Value t49690[] = {listed({Value(120.0), Value(104.0), Value(92.0)})}; call(mat5_26215, undefined, t49690, uint32_t(1)); }))}; invoke(t49688, NM(245), SITE(31262), t49689, uint32_t(2)); }); });
}
if (big3_26227) {
{ double e_26234 = 0.0;
for (; (e_26234 < 5.0); (e_26234 = (e_26234 + 1.0))) {
(void)({ const Value t49693 = P14_26213; ({ const Value t49694[] = {({ const Value t49695[] = {Value(({ double t49696 = (num(i_26216) * 9.0); (t49696 + e_26234); })), Value((num(w_26220) * num(({ const Value t49697[] = {Value((40.0 + e_26234))}; call(r_26214, undefined, t49697, uint32_t(1)); })))), Value((h4_26223 * num(({ const Value t49698[] = {Value((45.0 + e_26234))}; call(r_26214, undefined, t49698, uint32_t(1)); })))), Value(0.8), Value(0.3), Value(8.0), Value(0.5)}; call(G.blob2_2255, undefined, t49695, uint32_t(7)); }), ({ const Value t49699[] = {K_26212, Value(0.06)}; call(G.dark2_2545, undefined, t49699, uint32_t(2)); }), Value(false)}; invoke(t49693, NM(245), SITE(31263), t49694, uint32_t(3)); }); });
} }
}
if ((kind3_26221 == 1.0)) {
{ double e_26235 = 0.0;
for (; (e_26235 < 3.0); (e_26235 = (e_26235 + 1.0))) {
{
double x_26236 = ((num(w_26220) * (e_26235 + 0.5)) / 3.0);
(void)({ const Value t49701 = P14_26213; ({ const Value t49702[] = {listed({listed({Value((x_26236 - 1.0)), Value(0.0)}), listed({Value((x_26236 - 1.0)), Value(1.9)}), listed({Value((x_26236 - 1.0)), Value(2.8), Value(x_26236), Value(2.85)}), listed({Value((x_26236 + 1.0)), Value(2.8), Value((x_26236 + 1.0)), Value(1.9)}), listed({Value((x_26236 + 1.0)), Value(0.0)})}), ({ const Value t49703 = K_26212; ({ const Value t49704[] = {({ const Value t49705 = K_26212; ({ const Value t49706[] = {({ const Value t49707 = L3_26219; ({ const Value t49708[] = {listed({Value(96.0), Value(86.0), Value(78.0)})}; invoke(t49707, NM(267), SITE(31264), t49708, uint32_t(1)); }); }), G.WARM16_2536, Value((0.6 * num(get(L3_26219, NM(203), SITE(31265)))))}; invoke(t49705, NM(234), SITE(31266), t49706, uint32_t(3)); }); })}; invoke(t49703, NM(233), SITE(31267), t49704, uint32_t(1)); }); })}; invoke(t49701, NM(481), SITE(31268), t49702, uint32_t(2)); }); });
}
} }
} else {
{
double x_26237 = (num(w_26220) * (0.2 + (0.1 * num(({ const Value t49709[] = {Value(8.0)}; call(r_26214, undefined, t49709, uint32_t(1)); })))));
(void)({ const Value t49710 = P14_26213; ({ const Value t49711[] = {Value((x_26237 - 0.55)), Value(0.0), Value(1.1), Value(2.3), wood4_26225}; invoke(t49710, NM(82), SITE(31269), t49711, uint32_t(5)); }); });
if (less(({ const Value t49712[] = {Value(9.0)}; call(r_26214, undefined, t49712, uint32_t(1)); }), Value(0.55), 0)) {
{
double a2_26238 = (num(w_26220) * 0.5); double b_26239 = (num(w_26220) * 0.4);
(void)({ const Value t49713 = P14_26213; ({ const Value t49714[] = {Value(a2_26238), Value(0.5), Value(b_26239), Value(1.8), ({ const Value t49715[] = {K_26212, ({ const Value t49716[] = {Value(10.0)}; call(r_26214, undefined, t49716, uint32_t(1)); })}; call(G.glass_2551, undefined, t49715, uint32_t(2)); })}; invoke(t49713, NM(82), SITE(31270), t49714, uint32_t(5)); }); });
(void)({ const Value t49717 = P14_26213; ({ const Value t49718[] = {listed({listed({Value((a2_26238 - 0.2)), Value(2.5)}), listed({Value((a2_26238 - 0.5)), Value(2.0)}), listed({Value(((a2_26238 + b_26239) + 0.5)), Value(2.0)}), listed({Value(((a2_26238 + b_26239) + 0.2)), Value(2.5)})}), ({ const Value t49719[] = {({ Value t49721 = G.SHADE_2475; element(t49721, double(i32((num(({ const Value t49720[] = {Value(11.0)}; call(r_26214, undefined, t49720, uint32_t(1)); })) * 6.0)) | i32(0.0))); })}; call(mat5_26215, undefined, t49719, uint32_t(1)); })}; invoke(t49717, NM(245), SITE(31271), t49718, uint32_t(2)); }); });
(void)({ const Value t49722 = P14_26213; ({ const Value t49723[] = {({ Value t49725 = listed({TX(2077), TX(2078), TX(2079), TX(2080), TX(2081), TX(2082), TX(2083)}); element(t49725, double(i32((num(({ const Value t49724[] = {Value(12.0)}; call(r_26214, undefined, t49724, uint32_t(1)); })) * 7.0)) | i32(0.0))); }), Value((a2_26238 + (b_26239 / 2.0))), Value(2.66), Value(0.5), ({ const Value t49726[] = {listed({Value(70.0), Value(58.0), Value(54.0)})}; call(mat5_26215, undefined, t49726, uint32_t(1)); })}; invoke(t49722, NM(37), SITE(31272), t49723, uint32_t(5)); }); });
}
} else {
for (Walk t49727(listed({Value(0.52), Value(0.78)})); t49727.next();) { Value q2_26240 = t49727.now();
{
(void)({ const Value t49728 = P14_26213; ({ const Value t49729[] = {Value((num(w_26220) * num(q2_26240))), Value(0.9), Value(0.9), Value(1.4), ({ const Value t49730[] = {K_26212, ({ const Value t49731[] = {i_26216, Value(double(i32((num(q2_26240) * 9.0)) | i32(0.0)))}; call(G.hash_226, undefined, t49731, uint32_t(2)); })}; call(G.pane3_2240, undefined, t49730, uint32_t(2)); })}; invoke(t49728, NM(82), SITE(31273), t49729, uint32_t(5)); }); });
(void)({ const Value t49732 = P14_26213; ({ const Value t49733[] = {Value(((num(w_26220) * num(q2_26240)) - 0.42)), Value(0.9), Value(0.38), Value(1.4), sh3_26228}; invoke(t49732, NM(82), SITE(31274), t49733, uint32_t(5)); }); });
(void)({ const Value t49734 = P14_26213; ({ const Value t49735[] = {Value(((num(w_26220) * num(q2_26240)) + 0.94)), Value(0.9), Value(0.38), Value(1.4), sh3_26228}; invoke(t49734, NM(82), SITE(31275), t49735, uint32_t(5)); }); });
}
}
}
}
}
if (two7_26222) {
{
for (Walk t49736(listed({Value(0.18), Value(0.46), Value(0.74)})); t49736.next();) { Value q2_26241 = t49736.now();
{
(void)({ const Value t49737 = P14_26213; ({ const Value t49738[] = {Value((num(w_26220) * num(q2_26241))), Value(3.9), Value(0.95), Value(1.8), ({ const Value t49739[] = {K_26212, ({ const Value t49740[] = {i_26216, Value(double(i32((num(q2_26241) * 20.0)) | i32(0.0)))}; call(G.hash_226, undefined, t49740, uint32_t(2)); })}; call(G.pane3_2240, undefined, t49739, uint32_t(2)); })}; invoke(t49737, NM(82), SITE(31276), t49738, uint32_t(5)); }); });
if (big3_26227) {
{
(void)({ const Value t49741 = P14_26213; ({ const Value t49742[] = {Value(((num(w_26220) * num(q2_26241)) - 0.42)), Value(3.9), Value(0.38), Value(1.8), sh3_26228}; invoke(t49741, NM(82), SITE(31277), t49742, uint32_t(5)); }); });
(void)({ const Value t49743 = P14_26213; ({ const Value t49744[] = {Value(((num(w_26220) * num(q2_26241)) + 0.99)), Value(3.9), Value(0.38), Value(1.8), sh3_26228}; invoke(t49743, NM(82), SITE(31278), t49744, uint32_t(5)); }); });
}
}
}
}
if (less(({ const Value t49745[] = {Value(13.0)}; call(r_26214, undefined, t49745, uint32_t(1)); }), Value(0.7), 0)) {
{
double a2_26242 = 0.3; double b_26243 = (num(w_26220) - 0.3);
(void)({ const Value t49746 = P14_26213; ({ const Value t49747[] = {listed({listed({listed({Value(a2_26242), Value(3.3)}), listed({Value(a2_26242), Value(3.0)})}), listed({listed({Value(b_26243), Value(3.3)}), listed({Value(b_26243), Value(3.0)})})}), wood4_26225, Value(2.0)}; invoke(t49746, NM(246), SITE(31279), t49747, uint32_t(3)); }); });
(void)({ const Value t49748 = P14_26213; ({ const Value t49749[] = {Value(a2_26242), Value(3.1), Value((b_26243 - a2_26242)), Value(0.24), wood4_26225}; invoke(t49748, NM(82), SITE(31280), t49749, uint32_t(5)); }); });
(void)({ const Value t49750 = P14_26213; ({ const Value t49751[] = {({ Arr* t49752 = array(2); t49752->push(listed({listed({Value(a2_26242), Value(4.2)}), listed({Value(b_26243), Value(4.2)})})); spread(t49752, ({ const Value t49753 = global(NM(154), SITE(31281)); ({ const Value t49754[] = {made(SHAPE(11), {Value(15.0)}), Value(function(w2972, "", 2, {Value(a2_26242), Value(b_26243)}, 2))}; invoke(t49753, NM(100), SITE(31282), t49754, uint32_t(2)); }); })); Value{t49752}; }), wood4_26225, Value(1.0)}; invoke(t49750, NM(246), SITE(31283), t49751, uint32_t(3)); }); });
(void)({ const Value t49755 = P14_26213; ({ const Value t49756[] = {({ const Value t49757 = listed({Value(0.0), Value(0.5), Value(1.0)}); ({ const Value t49758[] = {Value(function(w2973, "", 1, {Value(a2_26242), Value(b_26243)}, 2))}; invoke(t49757, NM(16), SITE(31284), t49758, uint32_t(1)); }); }), wood4_26225, Value(Jmax(1.2, (0.13 * num(get(P14_26213, NM(235), SITE(31285))))))}; invoke(t49755, NM(246), SITE(31286), t49756, uint32_t(3)); }); });
(void)({ const Value t49759 = P14_26213; ({ const Value t49760[] = {listed({listed({Value((a2_26242 - 0.3)), Value(5.9)}), listed({Value(a2_26242), Value(6.5)}), listed({Value(b_26243), Value(6.5)}), listed({Value((b_26243 + 0.3)), Value(5.9)})}), wood4_26225}; invoke(t49759, NM(245), SITE(31287), t49760, uint32_t(2)); }); });
if (less(({ const Value t49761[] = {Value(14.0)}; call(r_26214, undefined, t49761, uint32_t(1)); }), Value(0.6), 0)) {
{ double e_26247 = 0.0;
for (; (e_26247 < 4.0); (e_26247 = (e_26247 + 1.0))) {
(void)({ const Value t49763 = P14_26213; ({ const Value t49764[] = {({ const Value t49765[] = {add(i_26216, Value(e_26247)), Value(((a2_26242 + 1.0) + ((e_26247 * ((b_26243 - a2_26242) - 2.0)) / 3.0))), Value(4.1), Value(0.5), Value(0.3), Value(8.0), Value(0.4)}; call(G.blob2_2255, undefined, t49765, uint32_t(7)); }), ({ const Value t49766[] = {(truthy(double(i32(e_26247) & i32(1.0))) ? listed({Value(212.0), Value(84.0), Value(92.0)}) : listed({Value(111.0), Value(129.0), Value(85.0)}))}; call(mat5_26215, undefined, t49766, uint32_t(1)); }), Value(false)}; invoke(t49763, NM(245), SITE(31288), t49764, uint32_t(3)); }); });
} }
}
}
}
}
}
}
}
if ((less(({ const Value t49767[] = {Value(15.0)}; call(r_26214, undefined, t49767, uint32_t(1)); }), Value(0.4), 0) && less(get(L3_26219, NM(203), SITE(31289)), Value(0.8), 0))) {
(void)({ const Value t49768[] = {K_26212, add(X_26218, Value((num(w_26220) * 0.4))), i_26216, made(SHAPE(4), {(less(({ const Value t49769[] = {Value(16.0)}; call(r_26214, undefined, t49769, uint32_t(1)); }), Value(0.4), 0) ? TX(866) : TX(61)), Value((less(({ const Value t49770[] = {Value(17.0)}; call(r_26214, undefined, t49770, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.person2_2576, undefined, t49768, uint32_t(4)); });
}
(void)({ const Value t49771[] = {K_26212, P14_26213, listed({listed({Value((num(w_26220) * 0.34)), Value(2.7)})}), G.WARM16_2536, Value(1.0), Value(2.2)}; call(G.lampRow_2292, undefined, t49771, uint32_t(6)); });
return undefined;
}
Value w2970(const Call& c) { (void)c;  return Value(f2970(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// visit3 87240
Value f3006(Value s2_26541, Value v_26542, Value len2_26543, bool own8_26544, Value o_26545, Box* A3_26498, Value n3_26507, Value q2_26504, Box* S37_26505, Value held5_26510, Value eager_26508, Value mine5_26509, Value under12_26512, Value asks_26511) { Globals& G = *now_; 
double h4_26546 = (num(len2_26543) / 2.0); double u2_26547 = std::fabs(num(v_26542)); Value far7_26548 = (own8_26544 ? ({ const Value t50783[] = {Value(u2_26547), Value(({ Value t50785 = get(A3_26498->v, NM(95), SITE(31915)); (num(t50785) * Jsign(num(({ const Value t50784 = v_26542; truthy(t50784) ? t50784 : Value(1.0); })))); }))}; call(G.reach4_2657, undefined, t50783, uint32_t(2)); }) : Value((((u2_26547 * 2.3) + ((u2_26547 * u2_26547) / 16.0)) + 17.0)));
{ double k_26549 = 0.0;
for (; less(Value(k_26549), n3_26507, 0); (k_26549 = (k_26549 + 1.0))) {
{
double d_26550 = (num(({ Value t50787 = get(q2_26504, NM(1585), SITE(31916)); element(t50787, k_26549); })) - num(s2_26541)); bool slow5_26551 = (u2_26547 < 0.7); Value dirs_26552 = (own8_26544 ? (slow5_26551 ? listed({Value(1.0), Value((-1.0))}) : listed({Value(Jsign(num(v_26542)))})) : listed({get(o_26545, NM(114), SITE(31917))}));
if ((std::fabs(d_26550) < (h4_26546 + ((own8_26544 || (((d_26550 * num(get(o_26545, NM(114), SITE(31918)))) < 0.0) && less(({ Value t50788 = get(S37_26505->v, NM(112), SITE(31919)); element(t50788, k_26549); }), Value(0.0), 1))) ? 1.6 : 0.3)))) {
{
(void)({ const double t50789 = 1.0; put(held5_26510, Value(k_26549), Value(t50789)); t50789; });
(void)({ const double t50790 = 0.0; put(eager_26508, Value(k_26549), Value(t50790)); t50790; });
if (own8_26544) {
(void)({ const double t50791 = 1.0; put(mine5_26509, Value(k_26549), Value(t50791)); t50791; });
} else {
(void)({ const Value t50792 = element(under12_26512, k_26549); ({ const Value t50793[] = {o_26545}; invoke(t50792, NM(232), SITE(31920), t50793, uint32_t(1)); }); });
}
continue;
}
}
for (Walk t50794(dirs_26552); t50794.next();) { Value g_26554 = t50794.now();
{
double x_26555 = ((d_26550 * num(g_26554)) - h4_26546);
if (((x_26555 > 0.0) && less(Value(x_26555), (slow5_26551 ? Value((own8_26544 ? 9.0 : 22.0)) : far7_26548), 0))) {
{
double t_26556 = (own8_26544 ? (x_26555 / Jmax((u2_26547 + (Jmax(0.0, num(get(A3_26498->v, NM(95), SITE(31921)))) * 0.5)), 1.2)) : ((std::sqrt(((u2_26547 * u2_26547) + (5.0 * x_26555))) - u2_26547) / 2.5));
if (own8_26544) {
{
(void)({ const double t50795 = 1.0; put(mine5_26509, Value(k_26549), Value(t50795)); t50795; });
(void)({ double t50797 = k_26549; ({ const double t50796 = Jmin(num(element(eager_26508, k_26549)), t_26556); put(eager_26508, Value(t50797), Value(t50796)); t50796; }); });
}
} else {
(void)({ const Value t50798 = asks_26511; ({ const Value t50799[] = {listed({Value(t_26556), Value(k_26549), o_26545})}; invoke(t50798, NM(2), SITE(31922), t50799, uint32_t(1)); }); });
}
}
}
}
}
double past_26553 = (std::fabs(d_26550) - h4_26546);
if (((own8_26544 && less(({ Value t50800 = get(S37_26505->v, NM(112), SITE(31923)); element(t50800, k_26549); }), Value(0.5), 1)) && ((past_26553 < 2.6) || ((u2_26547 < 2.0) && (past_26553 < 5.0))))) {
{
(void)({ const double t50801 = 1.0; put(mine5_26509, Value(k_26549), Value(t50801)); t50801; });
(void)({ double t50803 = k_26549; ({ const double t50802 = Jmin(num(element(eager_26508, k_26549)), 2.0); put(eager_26508, Value(t50803), Value(t50802)); t50802; }); });
}
}
}
} }
return undefined;
}
// t 89996
Value f3167(Value q2_27548, Value K_27530, Value fog_27533, Value z_27532) { 
return ({ const Value t52977 = K_27530; ({ const Value t52978[] = {({ const Value t52979 = K_27530; ({ const Value t52980[] = {({ const Value t52981 = K_27530; ({ const Value t52982[] = {({ const Value t52983 = get(K_27530, NM(171), SITE(33258)); ({ const Value t52984[] = {q2_27548}; invoke(t52983, NM(267), SITE(33259), t52984, uint32_t(1)); }); }), get(get(K_27530, NM(171), SITE(33260)), NM(78), SITE(33261)), Value(0.1)}; invoke(t52981, NM(234), SITE(33262), t52982, uint32_t(3)); }); }), fog_27533, Value((num(z_27532) / 1100.0))}; invoke(t52979, NM(234), SITE(33263), t52980, uint32_t(3)); }); })}; invoke(t52977, NM(233), SITE(33264), t52978, uint32_t(1)); }); });
}
// G16 90222
Value f3186(Value X_27715, Value world_27701) { 
return ({ const Value t53435 = world_27701; ({ const Value t53436[] = {X_27715}; invoke(t53435, NM(40), SITE(33552), t53436, uint32_t(1)); }); });
}
// r 91013
Value f3264(double q3_28270, Value w_28243, Value e_28250, Box* i_28262) { Globals& G = *now_; 
return ({ const Value t54469[] = {get(w_28243, NM(106), SITE(34271)), Value((7995.0 + q3_28270)), ({ double t54470 = (num(get(e_28250, NM(115), SITE(34272))) * 64.0); add(Value(t54470), i_28262->v); })}; call(G.hash_226, undefined, t54469, uint32_t(3)); });
}
// rockRoof 91405
Value f3274(Value K_28375, Value q2_28376, double a2_28377, double b_28378) { Globals& G = *now_; 
const Value t54732 = K_28375; needObject(t54732); Value c2_28379 = get(t54732, NM(128), SITE(34406)); Value f3_28380 = get(t54732, NM(181), SITE(34407)); Value dz_28381 = get(t54732, NM(285), SITE(34408)); Value PX_28382 = get(t54732, NM(296), SITE(34409)); Value PY_28383 = get(t54732, NM(297), SITE(34410)); double m3_28384 = (num(f3_28380) / num(add(G.Z0_2806, dz_28381)));
(void)({ const Value t54733 = c2_28379; invoke(t54733, NM(159), SITE(34411), nullptr, uint32_t(0)); });
(void)({ const Value t54734 = c2_28379; ({ const Value t54735[] = {({ const Value t54736[] = {Value(a2_28377), G.Z0_2806}; call(PX_28382, undefined, t54736, uint32_t(2)); }), ({ const Value t54737[] = {({ Value t54738 = f3275(a2_28377, K_28375); add(t54738, Value(G.H3_2808)); }), G.Z0_2806}; call(PY_28383, undefined, t54737, uint32_t(2)); })}; invoke(t54734, NM(166), SITE(34412), t54735, uint32_t(2)); }); });
(void)({ const Value t54739 = c2_28379; ({ const Value t54740[] = {({ const Value t54741[] = {Value(b_28378), G.Z0_2806}; call(PX_28382, undefined, t54741, uint32_t(2)); }), ({ const Value t54742[] = {({ Value t54743 = f3275(b_28378, K_28375); add(t54743, Value(G.H3_2808)); }), G.Z0_2806}; call(PY_28383, undefined, t54742, uint32_t(2)); })}; invoke(t54739, NM(165), SITE(34413), t54740, uint32_t(2)); }); });
(void)({ const Value t54744 = c2_28379; ({ const Value t54745[] = {({ const Value t54746[] = {Value(b_28378), G.Z0_2806}; call(PX_28382, undefined, t54746, uint32_t(2)); }), ({ const Value t54747[] = {add(({ Value t54748 = f3275(b_28378, K_28375); add(t54748, Value(G.H3_2808)); }), Value(1.0)), G.Z0_2806}; call(PY_28383, undefined, t54747, uint32_t(2)); })}; invoke(t54744, NM(165), SITE(34414), t54745, uint32_t(2)); }); });
(void)({ const Value t54749 = c2_28379; ({ const Value t54750[] = {({ const Value t54751[] = {Value(a2_28377), G.Z0_2806}; call(PX_28382, undefined, t54751, uint32_t(2)); }), ({ const Value t54752[] = {add(({ Value t54753 = f3275(a2_28377, K_28375); add(t54753, Value(G.H3_2808)); }), Value(1.0)), G.Z0_2806}; call(PY_28383, undefined, t54752, uint32_t(2)); })}; invoke(t54749, NM(165), SITE(34415), t54750, uint32_t(2)); }); });
(void)({ const Value t54754 = c2_28379; invoke(t54754, NM(164), SITE(34416), nullptr, uint32_t(0)); });
(void)({ const Value t54756 = ({ const Value t54755[] = {K_28375, listed({Value(150.0), Value(146.0), Value(138.0)}), Value(0.46)}; call(G.lit4_2816, undefined, t54755, uint32_t(3)); }); set(c2_28379, NM(25), t54756, SITE(34417)); t54756; });
(void)({ const Value t54757 = c2_28379; invoke(t54757, NM(161), SITE(34418), nullptr, uint32_t(0)); });
(void)({ const Value t54760 = ({ const Value t54758 = K_28375; ({ const Value t54759[] = {listed({Value(200.0), Value(198.0), Value(190.0)}), Value(0.3)}; invoke(t54758, NM(233), SITE(34419), t54759, uint32_t(2)); }); }); set(c2_28379, NM(158), t54760, SITE(34420)); t54760; });
(void)({ const double t54761 = 1.0; set(c2_28379, NM(162), Value(t54761), SITE(34421)); t54761; });
(void)({ const Value t54762 = c2_28379; invoke(t54762, NM(163), SITE(34422), nullptr, uint32_t(0)); });
(void)({ const Value t54763 = c2_28379; invoke(t54763, NM(159), SITE(34423), nullptr, uint32_t(0)); });
{ double X_28387 = (std::ceil((a2_28377 / 3.0)) * 3.0);
for (; (X_28387 < b_28378); (void)(X_28387 = (X_28387 + 3.0))) {
{
(void)({ const Value t54765 = c2_28379; ({ const Value t54766[] = {({ const Value t54767[] = {Value(X_28387), G.Z0_2806}; call(PX_28382, undefined, t54767, uint32_t(2)); }), ({ const Value t54768[] = {add(({ Value t54769 = f3275(X_28387, K_28375); add(t54769, Value(G.H3_2808)); }), Value(0.5)), G.Z0_2806}; call(PY_28383, undefined, t54768, uint32_t(2)); })}; invoke(t54765, NM(166), SITE(34424), t54766, uint32_t(2)); }); });
(void)({ const Value t54770 = c2_28379; ({ const Value t54771[] = {({ const Value t54772[] = {Value((X_28387 + 0.6)), G.Z0_2806}; call(PX_28382, undefined, t54772, uint32_t(2)); }), ({ const Value t54773[] = {add(({ Value t54774 = f3275(X_28387, K_28375); add(t54774, Value(G.H3_2808)); }), Value(2.4)), G.Z0_2806}; call(PY_28383, undefined, t54773, uint32_t(2)); })}; invoke(t54770, NM(165), SITE(34425), t54771, uint32_t(2)); }); });
}
} }
(void)({ const Value t54777 = ({ const Value t54775 = K_28375; ({ const Value t54776[] = {listed({Value(170.0), Value(172.0), Value(172.0)}), Value(0.34)}; invoke(t54775, NM(233), SITE(34426), t54776, uint32_t(2)); }); }); set(c2_28379, NM(158), t54777, SITE(34427)); t54777; });
(void)({ const double t54778 = Jmax(1.0, (0.07 * m3_28384)); set(c2_28379, NM(162), Value(t54778), SITE(34428)); t54778; });
(void)({ const Value t54779 = c2_28379; invoke(t54779, NM(163), SITE(34429), nullptr, uint32_t(0)); });
return undefined;
}
// hides 94685
Value f3410(double X_29387, Value PY_29333, Value R22_29357, Value land_29332, Value n22_29356, Value K_29318, double dx2_29355, Value z2_29354, Value z_29320, Value p0_29358) { 
return add(({ const Value t57009[] = {({ Value t57012 = get(R22_29357, NM(182), SITE(35783)); element(t57012, ({ const Value t57010 = land_29332; ({ const Value t57011[] = {n22_29356, get(K_29318, NM(181), SITE(35784)), Value(Jround((num(f3409(X_29387, K_29318, z_29320, p0_29358, z2_29354)) / dx2_29355)))}; invoke(t57010, NM(1380), SITE(35785), t57011, uint32_t(3)); }); })); }), z2_29354}; call(PY_29333, undefined, t57009, uint32_t(2)); }), Value(2.0));
}
// up6 95622
Value f3503(double d_30052, double H6_29997, Value a0_30020, Value b0_30021) { 
return Value(function(w3504, "", 1, {Value(d_30052), Value(H6_29997), a0_30020, b0_30021}, 2));
}
// function 96258
Value w3564(const Call& c) { Globals& G = *now_; (void)c;     Value K2_30477 = c[0]; Value P14_30478 = c[1]; Value r_30479 = c[2]; Value i_30480 = c[3]; Value G16_30481 = c[4]; Value X_30482 = c[5]; 
double n3_30483 = ((std::fabs(num(i_30480)) * 3.0) + 1.0);
if (less(({ const Value t59639[] = {Value(1.0)}; call(r_30479, undefined, t59639, uint32_t(1)); }), Value(0.1), 0)) {
{
(void)({ const Value t59640 = P14_30478; ({ const Value t59641[] = {Value(0.0), Value(0.0), G16_30481, Value(2.0), ({ const Value t59643 = ({ const Value t59642[] = {K2_30477}; call(G.near6_2238, undefined, t59642, uint32_t(1)); }); ({ const Value t59644[] = {listed({Value(214.0), Value(200.0), Value(172.0)})}; call(t59643, undefined, t59644, uint32_t(1)); }); })}; invoke(t59640, NM(82), SITE(37096), t59641, uint32_t(5)); }); });
(void)({ const Value t59645 = P14_30478; ({ const Value t59646[] = {listed({listed({Value((-0.2)), Value(2.0)}), listed({Value(0.1), Value(2.5)}), listed({Value((num(G16_30481) - 0.1)), Value(2.5)}), listed({add(G16_30481, Value(0.2)), Value(2.0)})}), ({ const Value t59648 = ({ const Value t59647[] = {K2_30477}; call(G.near6_2238, undefined, t59647, uint32_t(1)); }); ({ const Value t59649[] = {element(G.TILE5_3060, 0.0)}; call(t59648, undefined, t59649, uint32_t(1)); }); })}; invoke(t59645, NM(245), SITE(37097), t59646, uint32_t(2)); }); });
(void)({ const Value t59650[] = {K2_30477, P14_30478, Value(4.0), Value(6.5), TX(2254), ({ const Value t59651[] = {Value(n3_30483), Value(6.0)}; call(G.mod2_3019, undefined, t59651, uint32_t(2)); }), null, Value(1.6)}; call(G.grow2_3006, undefined, t59650, uint32_t(8)); });
(void)({ const Value t59652[] = {K2_30477, P14_30478, Value(9.6), Value(6.0), TX(2293), ({ const Value t59653[] = {Value((n3_30483 + 1.0)), Value(6.0)}; call(G.mod2_3019, undefined, t59653, uint32_t(2)); }), null, Value(1.6)}; call(G.grow2_3006, undefined, t59652, uint32_t(8)); });
(void)({ const Value t59654 = P14_30478; ({ const Value t59655[] = {Value(5.6), Value(0.0), Value(2.0), Value(1.9), ({ const Value t59657 = ({ const Value t59656[] = {K2_30477}; call(G.near6_2238, undefined, t59656, uint32_t(1)); }); ({ const Value t59658[] = {element(G.WOOD4_3061, 1.0)}; call(t59657, undefined, t59658, uint32_t(1)); }); })}; invoke(t59654, NM(82), SITE(37098), t59655, uint32_t(5)); }); });
}
} else {
if (less(({ const Value t59659[] = {Value(1.0)}; call(r_30479, undefined, t59659, uint32_t(1)); }), Value(0.2), 0)) {
{
(void)f3561(K2_30477, P14_30478, 0.4, (num(G16_30481) - 0.8), n3_30483, X_30482);
}
} else {
{
(void)f3555(K2_30477, P14_30478, 0.0, (num(G16_30481) * 0.5), n3_30483, X_30482, undefined);
(void)({ double t59660 = (num(G16_30481) * 0.5); f3555(K2_30477, P14_30478, t59660, (num(G16_30481) * 0.5), (n3_30483 + 1.0), X_30482, undefined); });
}
}
}
return undefined;
}
// dress5 99249
Value f3640(Value K_31142, Value o_31143, Value z_31144, Value H6_31145) { Globals& G = *now_; 
if (!truthy(({ const Value t61626 = G.DRESSED3_3137; ({ const Value t61627[] = {get(o_31143, NM(135), SITE(38041))}; invoke(t61626, NM(57), SITE(38042), t61627, uint32_t(1)); }); }))) {
return undefined;
}
Value x_31146 = ({ const Value t61628 = K_31142; ({ const Value t61629[] = {get(o_31143, NM(77), SITE(38043)), z_31144}; invoke(t61628, NM(296), SITE(38044), t61629, uint32_t(2)); }); }); double m3_31147 = ({ Value t61630 = get(K_31142, NM(181), SITE(38045)); (num(t61630) / num(add(z_31144, get(K_31142, NM(285), SITE(38046))))); }); Value y_31148 = ({ const Value t61631 = K_31142; ({ const Value t61632[] = {({ const Value t61633[] = {get(o_31143, NM(77), SITE(38047))}; call(H6_31145, undefined, t61633, uint32_t(1)); }), z_31144}; invoke(t61631, NM(297), SITE(38048), t61632, uint32_t(2)); }); }); const Value t61634 = K_31142; needObject(t61634); Value c2_31149 = get(t61634, NM(128), SITE(38049)); Value L3_31150 = get(t61634, NM(171), SITE(38050)); Value time_31151 = get(t61634, NM(123), SITE(38051));
if (((less(x_31146, Value((num(get(get(K_31142, NM(82), SITE(38052)), NM(7), SITE(38053))) - (9.0 * m3_31147))), 0) || less(x_31146, add(get(K_31142, NM(300), SITE(38054)), Value((9.0 * m3_31147))), 1)) || (m3_31147 < 4.0))) {
return undefined;
}
double id_31152 = double(i32(std::fabs(num(({ const Value t61635 = get(o_31143, NM(49), SITE(38055)); !t61635.none() ? t61635 : Value(Jround(num(get(o_31143, NM(77), SITE(38056))))); })))) | i32(0.0));
(void)({ const Value t61636 = c2_31149; invoke(t61636, NM(31), SITE(38057), nullptr, uint32_t(0)); });
(void)({ const Value t61637 = c2_31149; ({ const Value t61638[] = {x_31146, y_31148}; invoke(t61637, NM(180), SITE(38058), t61638, uint32_t(2)); }); });
(void)({ const Value t61639 = c2_31149; ({ const Value t61640[] = {Value((-std::atan((({ Value t61643 = ({ const Value t61641[] = {add(get(o_31143, NM(77), SITE(38059)), Value(1.0))}; call(H6_31145, undefined, t61641, uint32_t(1)); }); (num(t61643) - num(({ const Value t61642[] = {Value((num(get(o_31143, NM(77), SITE(38060))) - 1.0))}; call(H6_31145, undefined, t61642, uint32_t(1)); }))); }) / 2.0))))}; invoke(t61639, NM(556), SITE(38061), t61640, uint32_t(1)); }); });
Value P14_31154 = ({ const Value t61644[] = {K_31142, Value(0.0), Value(0.0), Value(m3_31147), ({ const Value t61645 = K_31142; ({ const Value t61646[] = {get(K_31142, NM(48), SITE(38062)), Value(0.7)}; invoke(t61645, NM(233), SITE(38063), t61646, uint32_t(2)); }); }), get(o_31143, NM(114), SITE(38064))}; call(G.pen6_2956, undefined, t61644, uint32_t(6)); }); Value on13_31156 = (truthy(get(o_31143, NM(854), SITE(38065))) ? Value(0.0) : ({ const Value t61647[] = {K_31142}; call(G.eve3_2965, undefined, t61647, uint32_t(1)); }));
(void)({ const double t61648 = 0.8; set(c2_31149, NM(162), Value(t61648), SITE(38066)); t61648; });
if (equal(get(o_31143, NM(135), SITE(38067)), TX(2309))) {
{
(void)({ const Value t61649 = P14_31154; ({ const Value t61650[] = {Value((-0.28)), Value(1.76), Value(0.56), Value(0.2), (less(on13_31156, Value(0.05), 1) ? ({ const Value t61651 = K_31142; ({ const Value t61652[] = {listed({Value(255.0), Value(236.0), Value(190.0)}), Value((0.5 + (0.5 * num(on13_31156))))}; invoke(t61651, NM(233), SITE(38068), t61652, uint32_t(2)); }); }) : f3642(listed({Value(238.0), Value(236.0), Value(224.0)}), 0.1, K_31142))}; invoke(t61649, NM(82), SITE(38069), t61650, uint32_t(5)); }); });
if (less(on13_31156, Value(0.1), 1)) {
(void)({ const Value t61653[] = {K_31142, ({ const Value t61654 = P14_31154; ({ const Value t61655[] = {Value(0.0)}; invoke(t61654, NM(83), SITE(38070), t61655, uint32_t(1)); }); }), ({ const Value t61656 = P14_31154; ({ const Value t61657[] = {Value(1.86)}; invoke(t61656, NM(241), SITE(38071), t61657, uint32_t(1)); }); }), Value((1.1 * m3_31147)), listed({Value(255.0), Value(226.0), Value(160.0)}), Value((0.5 * num(on13_31156)))}; call(G.glow2_2242, undefined, t61653, uint32_t(6)); });
}
(void)({ const Value t61658 = P14_31154; ({ const Value t61659[] = {Value(1.02), Value(1.12), Value(0.16), Value(0.12), ({ const Value t61660 = K_31142; ({ const Value t61661[] = {(less(f3641(1.0, id_31152), Value(0.5), 0) ? listed({Value(255.0), Value(96.0), Value(70.0)}) : listed({Value(110.0), Value(255.0), Value(150.0)})), Value((0.4 + (0.6 * num(on13_31156))))}; invoke(t61660, NM(233), SITE(38072), t61661, uint32_t(2)); }); }), Value(false)}; invoke(t61658, NM(82), SITE(38073), t61659, uint32_t(6)); }); });
}
} else {
if (equal(get(o_31143, NM(135), SITE(38074)), TX(2361))) {
{
Value q2_31160 = element(G.LINER_3136, Jmod(id_31152, 4.0));
(void)({ const Value t61662 = P14_31154; ({ const Value t61663[] = {Value((-5.14)), Value(0.96), Value(4.8), Value(0.3), f3642(q2_31160, MISSING, K_31142), Value(false)}; invoke(t61662, NM(82), SITE(38075), t61663, uint32_t(6)); }); });
(void)({ const Value t61664 = P14_31154; ({ const Value t61665[] = {Value(1.0), Value(0.96), Value(2.7), Value(0.3), f3642(q2_31160, MISSING, K_31142), Value(false)}; invoke(t61664, NM(82), SITE(38076), t61665, uint32_t(6)); }); });
(void)({ const Value t61666 = P14_31154; ({ const Value t61667[] = {Value(1.3), Value(2.5), Value(2.3), Value(0.34), f3642(listed({Value(24.0), Value(26.0), Value(28.0)}), 0.1, K_31142)}; invoke(t61666, NM(82), SITE(38077), t61667, uint32_t(5)); }); });
(void)({ const Value t61668 = P14_31154; ({ const Value t61669[] = {add(element(listed({TX(2362), TX(2363), TX(2364), TX(2365), TX(2366)}), Jmod(id_31152, 5.0)), TX(2367)), Value((less(get(o_31143, NM(114), SITE(38078)), Value(0.0), 1) ? 2.45 : 2.45)), Value(2.56), Value(0.26), ({ const Value t61670 = K_31142; ({ const Value t61671[] = {listed({Value(255.0), Value(170.0), Value(60.0)}), Value((0.7 + (0.3 * num(on13_31156))))}; invoke(t61670, NM(233), SITE(38079), t61671, uint32_t(2)); }); })}; invoke(t61668, NM(37), SITE(38080), t61669, uint32_t(5)); }); });
if (less(on13_31156, Value(0.05), 1)) {
{
Value lit6_31161 = ({ const Value t61672 = K_31142; ({ const Value t61673[] = {listed({Value(244.0), Value(232.0), Value(204.0)}), Value((0.62 * num(on13_31156)))}; invoke(t61672, NM(233), SITE(38081), t61673, uint32_t(2)); }); });
for (Walk t61674(listed({listed({Value((-4.9)), Value((-3.5))}), listed({Value((-3.36)), Value((-1.96))}), listed({Value((-1.82)), Value((-0.42))}), listed({Value(1.1), Value(2.5)}), listed({Value(2.64), Value(3.6)})})); t61674.next();) { const Value t61675 = listOf(t61674.now()); Value a2_31162 = element(t61675, 0.0); Value b_31163 = element(t61675, 1.0);
(void)({ const Value t61676 = P14_31154; ({ const Value t61677[] = {a2_31162, Value(1.36), Value((num(b_31163) - num(a2_31162))), Value(1.04), lit6_31161, Value(false)}; invoke(t61676, NM(82), SITE(38082), t61677, uint32_t(6)); }); });
}
for (Walk t61678(listed({Value((-0.28)), Value(0.37)})); t61678.next();) { Value a2_31164 = t61678.now();
(void)({ const Value t61679 = P14_31154; ({ const Value t61680[] = {a2_31164, Value(0.56), Value(0.57), Value(1.94), lit6_31161, Value(false)}; invoke(t61679, NM(82), SITE(38083), t61680, uint32_t(6)); }); });
}
{ double e_31165 = 0.0;
for (; (e_31165 < 6.0); (e_31165 = (e_31165 + 1.0))) {
if (less(f3641((10.0 + e_31165), id_31152), Value(0.7), 0)) {
{
Value x2_31166 = ({ Value t61682 = listed({Value((-4.5)), Value((-3.9)), Value((-2.9)), Value((-1.3)), Value(1.6), Value(3.1)}); element(t61682, e_31165); }); Value q3_31167 = ({ const Value t61683 = K_31142; ({ const Value t61684[] = {listed({Value(44.0), Value(38.0), Value(40.0)}), Value((0.9 * num(on13_31156)))}; invoke(t61683, NM(233), SITE(38084), t61684, uint32_t(2)); }); });
(void)({ const Value t61685 = P14_31154; ({ const Value t61686[] = {x2_31166, Value(1.84), Value(0.13), q3_31167, Value(false)}; invoke(t61685, NM(231), SITE(38085), t61686, uint32_t(5)); }); });
(void)({ const Value t61687 = P14_31154; ({ const Value t61688[] = {listed({listed({Value((num(x2_31166) - 0.24)), Value(1.36)}), listed({Value((num(x2_31166) - 0.17)), Value(1.68)}), listed({add(x2_31166, Value(0.17)), Value(1.68)}), listed({add(x2_31166, Value(0.24)), Value(1.36)})}), q3_31167, Value(false)}; invoke(t61687, NM(245), SITE(38086), t61688, uint32_t(3)); }); });
}
}
} }
}
}
}
} else {
if (equal(get(o_31143, NM(135), SITE(38087)), TX(2368))) {
{
Value q2_31168 = element(G.LINER_3136, Jmod(id_31152, 5.0));
(void)({ const Value t61689 = P14_31154; ({ const Value t61690[] = {Value((-3.04)), Value(1.62), Value(3.96), Value(0.56), f3642(q2_31168, MISSING, K_31142), Value(false)}; invoke(t61689, NM(82), SITE(38088), t61690, uint32_t(6)); }); });
(void)({ const Value t61691 = P14_31154; ({ const Value t61692[] = {element(listed({TX(2369), TX(2370), TX(2371), TX(2372), TX(2373)}), Jmod(id_31152, 5.0)), Value((-1.05)), Value(1.74), Value(0.36), f3642(G.WHITE23_2945, 0.05, K_31142)}; invoke(t61691, NM(37), SITE(38089), t61692, uint32_t(5)); }); });
}
} else {
if (((equal(get(o_31143, NM(135), SITE(38090)), TX(2252)) || equal(get(o_31143, NM(135), SITE(38091)), TX(2256))) || equal(get(o_31143, NM(135), SITE(38092)), TX(2346)))) {
{
if ((m3_31147 > 7.0)) {
(void)({ const Value t61693 = P14_31154; ({ const Value t61694[] = {Value((-1.72)), Value(0.5), Value(0.06), Value(0.17), f3642(listed({Value(236.0), Value(196.0), Value(60.0)}), 0.1, K_31142), Value(false)}; invoke(t61693, NM(82), SITE(38093), t61694, uint32_t(6)); }); });
}
if (((equal(get(o_31143, NM(135), SITE(38094)), TX(2346)) && !truthy(get(o_31143, NM(540), SITE(38095)))) && less(f3641(1.0, id_31152), Value(0.62), 0))) {
{
Value u_31169 = f3641(2.0, id_31152);
if (less(u_31169, Value(0.3), 0)) {
{
{ double e_31170 = 0.0;
for (; (e_31170 < 4.0); (e_31170 = (e_31170 + 1.0))) {
(void)({ const Value t61696 = P14_31154; ({ const Value t61697[] = {Value(((-1.6) + (e_31170 * 0.48))), Value(0.98), Value(0.44), Value((0.34 + (0.2 * num(({ const Value t61698[] = {Value(id_31152), Value(e_31170)}; call(G.hash_226, undefined, t61698, uint32_t(2)); }))))), f3642(({ Value t61699 = listed({listed({Value(214.0), Value(188.0), Value(120.0)}), listed({Value(92.0), Value(132.0), Value(180.0)}), listed({Value(206.0), Value(84.0), Value(60.0)})}); element(t61699, Jmod(e_31170, 3.0)); }), MISSING, K_31142)}; invoke(t61696, NM(82), SITE(38096), t61697, uint32_t(5)); }); });
} }
}
} else {
if (less(u_31169, Value(0.55), 0)) {
{
(void)({ const Value t61700 = P14_31154; ({ const Value t61701[] = {listed({listed({Value((-1.64)), Value(0.98)}), listed({Value((-1.5)), Value(1.42)}), listed({Value((-1.0)), Value(1.6)}), listed({Value((-0.2)), Value(1.5)}), listed({Value(0.2), Value(0.98)})}), f3642(listed({Value(118.0), Value(138.0), Value(87.0)}), MISSING, K_31142)}; invoke(t61700, NM(245), SITE(38097), t61701, uint32_t(2)); }); });
}
} else {
if (less(u_31169, Value(0.8), 0)) {
{
(void)({ const Value t61702 = P14_31154; ({ const Value t61703[] = {listed({listed({listed({Value((-1.6)), Value(1.0)}), listed({Value(0.5), Value(1.96)})}), listed({listed({Value((-1.6)), Value(1.12)}), listed({Value(0.5), Value(2.06)})})}), f3642(listed({Value(196.0), Value(200.0), Value(202.0)}), MISSING, K_31142), Value(1.3)}; invoke(t61702, NM(246), SITE(38098), t61703, uint32_t(3)); }); });
(void)({ const Value t61704 = P14_31154; ({ const Value t61705[] = {Value((-1.5)), Value(0.98), Value(1.2), Value(0.3), f3642(listed({Value(222.0), Value(152.0), Value(60.0)}), MISSING, K_31142)}; invoke(t61704, NM(82), SITE(38099), t61705, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t61706 = P14_31154; ({ const Value t61707[] = {Value((-1.62)), Value(0.98), Value(1.86), Value(0.8), f3642(listed({Value(70.0), Value(112.0), Value(150.0)}), MISSING, K_31142)}; invoke(t61706, NM(82), SITE(38100), t61707, uint32_t(5)); }); });
(void)({ const Value t61708 = P14_31154; ({ const Value t61709[] = {listed({listed({listed({Value((-1.62)), Value(1.38)}), listed({Value(0.24), Value(1.38)})})}), ({ const Value t61710 = K_31142; ({ const Value t61711[] = {G.BLACK20_2948, Value(0.3)}; invoke(t61710, NM(233), SITE(38101), t61711, uint32_t(2)); }); }), Value(0.7)}; invoke(t61708, NM(246), SITE(38102), t61709, uint32_t(3)); }); });
}
}
}
}
}
}
}
} else {
if (equal(get(o_31143, NM(135), SITE(38103)), TX(2374))) {
{
Value a2_31171 = ({ const Value t61712 = K_31142; ({ const Value t61713[] = {add(TX(2375), Value(Jmod(id_31152, 40.0))), Value(1.4)}; invoke(t61712, NM(363), SITE(38104), t61713, uint32_t(2)); }); });
(void)({ const Value t61714 = c2_31149; invoke(t61714, NM(159), SITE(38105), nullptr, uint32_t(0)); });
{ double e_31172 = 0.0;
for (; (e_31172 < 4.0); (e_31172 = (e_31172 + 1.0))) {
{
double u_31173 = Jmod((Jmod(num(add(a2_31171, Value((e_31172 * 0.25)))), 1.0) + 1.0), 1.0);
(void)({ const Value t61716 = c2_31149; ({ const Value t61717[] = {({ const Value t61718 = P14_31154; ({ const Value t61719[] = {Value((((-3.4) + (u_31173 * 1.2)) + e_31172))}; invoke(t61718, NM(83), SITE(38106), t61719, uint32_t(1)); }); }), ({ const Value t61720 = P14_31154; ({ const Value t61721[] = {Value(1.6)}; invoke(t61720, NM(241), SITE(38107), t61721, uint32_t(1)); }); })}; invoke(t61716, NM(166), SITE(38108), t61717, uint32_t(2)); }); });
(void)({ const Value t61722 = c2_31149; ({ const Value t61723[] = {({ const Value t61724 = P14_31154; ({ const Value t61725[] = {Value((((-2.4) + u_31173) + e_31172))}; invoke(t61724, NM(83), SITE(38109), t61725, uint32_t(1)); }); }), ({ const Value t61726 = P14_31154; ({ const Value t61727[] = {Value(2.4)}; invoke(t61726, NM(241), SITE(38110), t61727, uint32_t(1)); }); }), ({ const Value t61728 = P14_31154; ({ const Value t61729[] = {Value((((-2.2) + (u_31173 * 1.2)) + e_31172))}; invoke(t61728, NM(83), SITE(38111), t61729, uint32_t(1)); }); }), ({ const Value t61730 = P14_31154; ({ const Value t61731[] = {Value(3.3)}; invoke(t61730, NM(241), SITE(38112), t61731, uint32_t(1)); }); })}; invoke(t61722, NM(212), SITE(38113), t61723, uint32_t(4)); }); });
}
} }
(void)({ const Value t61732 = f3642(listed({Value(226.0), Value(222.0), Value(210.0)}), 0.2, K_31142); set(c2_31149, NM(158), t61732, SITE(38114)); t61732; });
(void)({ const double t61733 = 1.4; set(c2_31149, NM(162), Value(t61733), SITE(38115)); t61733; });
(void)({ const Value t61734 = c2_31149; invoke(t61734, NM(163), SITE(38116), nullptr, uint32_t(0)); });
}
} else {
{
Value pic2_31174 = element(G.BAND_2952, Jmod(id_31152, 7.0));
(void)({ const Value t61735 = P14_31154; ({ const Value t61736[] = {Value((-5.7)), Value(1.56), Value(8.9), Value(1.68), f3642(({ const Value t61737 = K_31142; ({ const Value t61738[] = {listed({Value(30.0), Value(50.0), Value(110.0)}), pic2_31174, Value(0.3)}; invoke(t61737, NM(234), SITE(38117), t61738, uint32_t(3)); }); }), 0.1, K_31142)}; invoke(t61735, NM(82), SITE(38118), t61736, uint32_t(5)); }); });
(void)({ const Value t61739 = P14_31154; ({ const Value t61740[] = {listed({listed({Value((-5.2)), Value(1.7)}), listed({Value((-3.8)), Value(3.2), Value((-2.6)), Value(2.1)}), listed({Value((-1.4)), Value(3.3), Value((-0.4)), Value(1.9)}), listed({Value(0.4), Value(1.5), Value((-0.4)), Value(1.58)})}), f3642(listed({Value(236.0), Value(240.0), Value(244.0)}), 0.1, K_31142), Value(false)}; invoke(t61739, NM(481), SITE(38119), t61740, uint32_t(3)); }); });
(void)({ const Value t61741 = P14_31154; ({ const Value t61742[] = {Value(1.7), Value(2.5), Value(0.56), f3642(listed({Value(226.0), Value(70.0), Value(52.0)}), 0.1, K_31142), Value(false)}; invoke(t61741, NM(231), SITE(38120), t61742, uint32_t(5)); }); });
(void)({ const Value t61743 = P14_31154; ({ const Value t61744[] = {listed({listed({Value((-3.4)), Value(1.6)}), listed({Value((-2.6)), Value(2.8)}), listed({Value((-1.8)), Value(1.6)})}), f3642(listed({Value(240.0), Value(240.0), Value(240.0)}), 0.1, K_31142), Value(false)}; invoke(t61743, NM(245), SITE(38121), t61744, uint32_t(3)); }); });
if (less(on13_31156, Value(0.05), 1)) {
{
Value cols_31175 = listed({listed({Value(255.0), Value(180.0), Value(70.0)}), listed({Value(90.0), Value(220.0), Value(255.0)}), listed({Value(255.0), Value(90.0), Value(170.0)}), listed({Value(120.0), Value(255.0), Value(150.0)})}); double k_31176 = std::floor((num(time_31151) * 1.6));
for (Walk t61745(listed({listed({Value(3.74), Value((-5.8)), Value(3.3), Value(16.0), Value(0.0)}), listed({Value(1.2), Value((-5.8)), Value(3.3), Value(16.0), Value(1.0)}), listed({Value(0.72), Value((-5.6)), Value(3.2), Value(14.0), Value(2.0)}), listed({Value(3.94), Value(3.6), Value(6.0), Value(8.0), Value(3.0)})})); t61745.next();) { const Value t61746 = listOf(t61745.now()); Value yy_31177 = element(t61746, 0.0); Value a2_31178 = element(t61746, 1.0); Value b_31179 = element(t61746, 2.0); Value n3_31180 = element(t61746, 3.0); Value s2_31181 = element(t61746, 4.0);
(void)({ const Value t61747[] = {K_31142, P14_31154, ({ const Value t61748 = global(NM(154), SITE(38122)); ({ const Value t61749[] = {made(SHAPE(11), {n3_31180}), Value(function(w3643, "", 2, {a2_31178, b_31179, n3_31180, yy_31177}, 2))}; invoke(t61748, NM(100), SITE(38123), t61749, uint32_t(2)); }); }), element(cols_31175, Jmod(num(add(s2_31181, Value(k_31176))), 4.0)), on13_31156, Value(1.3)}; call(G.lampRow_2292, undefined, t61747, uint32_t(6)); });
}
(void)({ const Value t61750 = c2_31149; invoke(t61750, NM(31), SITE(38124), nullptr, uint32_t(0)); });
(void)({ const Value t61751 = c2_31149; ({ const Value t61752[] = {Value(1.0), Value(0.22)}; invoke(t61751, NM(155), SITE(38125), t61752, uint32_t(2)); }); });
(void)({ const Value t61753[] = {K_31142, Value(0.0), Value(0.0), Value((7.0 * m3_31147)), element(cols_31175, Jmod(k_31176, 4.0)), Value((0.5 * num(on13_31156)))}; call(G.glow2_2242, undefined, t61753, uint32_t(6)); });
(void)({ const Value t61754 = c2_31149; invoke(t61754, NM(38), SITE(38126), nullptr, uint32_t(0)); });
(void)({ const Value t61755[] = {K_31142, P14_31154, listed({listed({listed({Value((-5.7)), Value(1.56)}), listed({Value((-5.7)), Value(3.24)}), listed({Value(3.2), Value(3.24)}), listed({Value(3.2), Value(1.56)}), listed({Value((-5.7)), Value(1.56)})})}), element(cols_31175, Jmod((k_31176 + 2.0), 4.0)), Value(1.3), on13_31156}; call(G.tube4_2243, undefined, t61755, uint32_t(6)); });
}
}
}
}
}
}
}
}
(void)({ const Value t61756 = c2_31149; invoke(t61756, NM(38), SITE(38127), nullptr, uint32_t(0)); });
return undefined;
}
Value w3640(const Call& c) { (void)c;  return Value(f3640(c[0], c[1], c[2], c[3])); }
// towers2 100967
Value f3663(Value sc_31331, Value L3_31332, Value out10_31333, double S03_31334, Value len2_31335, Value put6_31336) { Globals& G = *now_; 
Value w_31337 = get(sc_31331, NM(4), SITE(38202)); Value sd_31338 = get(w_31337, NM(106), SITE(38203));
if (truthy(({ const bool t61963 = !equal(get(get(w_31337, NM(78), SITE(38204)), NM(49), SITE(38205)), TX(70)); t61963 ? Value(t61963) : get(w_31337, NM(92), SITE(38206)); }))) {
return undefined;
}
Value any2_31339 = ({ const Value t61964 = listed({Value(0.0), Value(0.5), Value(1.0)}); ({ const Value t61965[] = {Value(function(w3664, "", 1, {w_31337, Value(S03_31334), len2_31335}, 2))}; invoke(t61964, NM(55), SITE(38207), t61965, uint32_t(1)); }); });
if (!truthy(any2_31339)) {
return undefined;
}
for (Walk t61966(listed({Value((-1.0)), Value(1.0)})); t61966.next();) { Value side7_31342 = t61966.now();
for (Walk t61967(listed({listed({G.KARST2_3210, TX(1988)}), listed({G.KARST2_3210, TX(1989)}), listed({G.STACKS2_3211, TX(1990)})})); t61967.next();) { const Value t61968 = listOf(t61967.now()); Value T4_31343 = element(t61968, 0.0); Value kind3_31344 = element(t61968, 1.0);
for (Keys t61969(T4_31343); t61969.next();) { Value key7_31345 = t61969.now();
{
double z_31346 = num(key7_31345); const Value t61970 = listOf(element(T4_31343, key7_31345)); Value G16_31347 = element(t61970, 0.0); Value p_31348 = element(t61970, 1.0); Value lo_31349 = element(t61970, 2.0); Value hi_31350 = element(t61970, 3.0); Value n3_31351 = ({ const Value t61971[] = {Value(z_31346)}; call(G.rowOf2_3206, undefined, t61971, uint32_t(1)); });
if (((equal(kind3_31344, TX(1989)) && (z_31346 < 1000.0)) || (less(side7_31342, Value(0.0), 1) && !equal(kind3_31344, TX(1988))))) {
continue;
}
{ double i_31352 = (std::floor((S03_31334 / num(G16_31347))) - 1.0);
for (; ({ double t61973 = ((i_31352 + 0.1) * num(G16_31347)); less(Value(t61973), add(Value(S03_31334), len2_31335), 0); }); (i_31352 = (i_31352 + 1.0))) {
{
double j_31353 = ({ double t61974 = i_31352; (t61974 + (less(side7_31342, Value(0.0), 1) ? G.OTHER_3203 : 0.0)); }); double X_31355 = (({ double t61975 = (i_31352 + 0.1); (t61975 + (0.8 * num(f3666(1.0, sd_31338, n3_31351, j_31353)))); }) * num(G16_31347));
if ((((X_31355 < S03_31334) || less(Value(X_31355), add(Value(S03_31334), len2_31335), 3)) || less(f3666(0.0, sd_31338, n3_31351, j_31353), p_31348, 1))) {
continue;
}
Value a2_31356 = ({ const Value t61976 = w_31337; ({ const Value t61977[] = {Value(X_31355), Value(function(w3667, "", 1, {kind3_31344}, 2))}; invoke(t61976, NM(302), SITE(38208), t61977, uint32_t(2)); }); });
if ((less(a2_31356, Value((equal(kind3_31344, TX(1990)) ? 0.5 : 0.2)), 0) || (equal(kind3_31344, TX(1990)) ? less(({ const Value t61978[] = {sd_31338, Value(1911.0), Value(((X_31355 / 2100.0) + z_31346))}; call(G.noise_227, undefined, t61978, uint32_t(3)); }), Value((-0.34)), 0) : !({ Value t61980 = ({ const Value t61979[] = {sd_31338, Value(1910.0), Value(((X_31355 + (less(side7_31342, Value(0.0), 1) ? 700000.0 : 0.0)) / 5200.0))}; call(G.noise_227, undefined, t61979, uint32_t(3)); }); less(t61980, Value(((1.0 - (2.0 * num((equal(kind3_31344, TX(1989)) ? Value(0.62) : a2_31356)))) * 0.42)), 1); })))) {
continue;
}
bool sea_31357 = !equal(kind3_31344, TX(1988)); double h4_31358 = ({ Value t61982 = ({ const Value t61981[] = {lo_31349, hi_31350, Value(Jpow(num(f3666(3.0, sd_31338, n3_31351, j_31353)), 1.5))}; call(G.mix3_223, undefined, t61981, uint32_t(3)); }); (num(t61982) * (equal(kind3_31344, TX(1989)) ? 0.8 : 1.0)); });
if ((sea_31357 && equal(({ const Value t61983 = sc_31331; ({ const Value t61984[] = {Value(X_31355), Value(z_31346), Value((-1.0))}; invoke(t61983, NM(1472), SITE(38209), t61984, uint32_t(3)); }); }), null))) {
continue;
}
(void)({ double t61987 = (h4_31358 * num(({ const Value t61985[] = {Value(0.55), Value(1.25), ({ const Value t61986[] = {Value(j_31353), Value(4.0)}; call(G.hash_226, undefined, t61986, uint32_t(2)); })}; call(G.mix3_223, undefined, t61985, uint32_t(3)); }))); f3668(sc_31331, L3_31332, out10_31333, X_31355, z_31346, side7_31342, h4_31358, t61987, add(Value((j_31353 * 31.0)), n3_31351), sea_31357, put6_31336); });
if (less(f3666(6.0, sd_31338, n3_31351, j_31353), Value(0.5), 0)) {
{
double q2_31361 = (h4_31358 * (0.42 + (0.3 * num(f3666(9.0, sd_31338, n3_31351, j_31353)))));
(void)({ double t61991 = (X_31355 + ({ double t61988 = (h4_31358 * (less(f3666(7.0, sd_31338, n3_31351, j_31353), Value(0.5), 0) ? (-1.0) : 1.0)); (t61988 * (0.5 + (0.3 * num(f3666(8.0, sd_31338, n3_31351, j_31353))))); })); double t61992 = (q2_31361 * num(({ const Value t61989[] = {Value(0.55), Value(1.25), ({ const Value t61990[] = {Value((j_31353 + 5000.0)), Value(4.0)}; call(G.hash_226, undefined, t61990, uint32_t(2)); })}; call(G.mix3_223, undefined, t61989, uint32_t(3)); }))); f3668(sc_31331, L3_31332, out10_31333, t61991, z_31346, side7_31342, q2_31361, t61992, add(Value(((j_31353 + 5000.0) * 31.0)), n3_31351), sea_31357, put6_31336); });
}
}
}
} }
}
}
}
}
return undefined;
}
// y 102626
double f3813(double t_32567, Value a2_32559, Value b_32560) { 
return (num(({ Value t63740 = element(a2_32559, 1.0); add(t63740, Value((({ Value t63739 = element(b_32560, 1.0); (num(t63739) - num(element(a2_32559, 1.0))); }) * t_32567))); })) - (0.08 * std::sin((t_32567 * M_PI))));
}
// tape2 104882
Value f3861(double x_32886, double w_32887, double n3_32888, Value L3_32661, Value R3_32662, Value out10_32660) { 
{ double i_32889 = 0.0;
for (; (i_32889 < 24.0); (i_32889 = (i_32889 + 1.0))) {
{ double j_32890 = 0.0;
for (; (j_32890 < n3_32888); (j_32890 = (j_32890 + 1.0))) {
{
Value o_32891 = add(L3_32661, Value((({ double t64242 = (num(R3_32662) - num(L3_32661)); (t64242 * i_32889); }) / 24.0))); Value e_32892 = add(L3_32661, Value((({ double t64243 = (num(R3_32662) - num(L3_32661)); (t64243 * (i_32889 + 1.0)); }) / 24.0))); double u_32893 = (x_32886 + (j_32890 * w_32887));
(void)({ const Value t64244 = out10_32660; ({ const Value t64245[] = {made(SHAPE(582), {listed({listed({Value(u_32893), o_32891}), listed({Value((u_32893 + w_32887)), o_32891}), listed({Value((u_32893 + w_32887)), e_32892}), listed({Value(u_32893), e_32892})}), (truthy(double(i32(({ double t64246 = i_32889; (t64246 + j_32890); })) & i32(1.0))) ? listed({Value(214.0), Value(172.0), Value(44.0)}) : listed({Value(34.0), Value(34.0), Value(36.0)}))})}; invoke(t64244, NM(2), SITE(39273), t64245, uint32_t(1)); }); });
}
} }
} }
return undefined;
}
// marks 104979
Value w3870(const Call& c) { (void)c;      
return Value(array());
}
// function 107105
Value w3929(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_33430 = c.fn->held_()[0];  Value s3_33441 = c[0]; 
return Value(((((((!truthy(get(s3_33441, NM(249), SITE(40028))) && ({ Value t65370 = get(s3_33441, NM(13), SITE(40029)); less(t65370, Value((0.3 * num(get(s3_33441, NM(450), SITE(40030))))), 0); })) && ({ Value t65372 = ({ const Value t65371[] = {get(s3_33441, NM(222), SITE(40031)), get(s3_33441, NM(223), SITE(40032)), get(q2_33430, NM(222), SITE(40033)), get(q2_33430, NM(223), SITE(40034))}; call(G.cross3_3413, undefined, t65371, uint32_t(4)); }); less(t65372, Value((0.92 * num(get(s3_33441, NM(4), SITE(40035))))), 1); })) && ({ Value t65373 = get(q2_33430, NM(225), SITE(40036)); less(t65373, Value((num(get(s3_33441, NM(225), SITE(40037))) - 0.2)), 1); })) && ({ Value t65374 = get(q2_33430, NM(225), SITE(40038)); less(t65374, add(get(s3_33441, NM(225), SITE(40039)), Value(1.6)), 0); })) && ({ Value t65375 = get(q2_33430, NM(222), SITE(40040)); less(t65375, Value((num(get(s3_33441, NM(222), SITE(40041))) - 2.5)), 1); })) && ({ Value t65376 = get(q2_33430, NM(223), SITE(40042)); less(t65376, add(get(s3_33441, NM(223), SITE(40043)), Value(2.5)), 0); })));
}
// order 107370
Value f3949(Value l_33535) { Globals& G = *now_; 
Value g_33536 = ({ const Value t65625 = l_33535; ({ const Value t65626[] = {Value(function(w3950, "", 1, {}, 2))}; invoke(t65625, NM(52), SITE(40354), t65626, uint32_t(1)); }); });
{ double i_33540 = (num(lengthOf(g_33536, SITE(40355))) - 1.0);
for (; (i_33540 >= 0.0); (i_33540 = (i_33540 - 1.0))) {
{
Value s2_33541 = element(g_33536, i_33540);
double b_33542 = 0.0;
{ double e_33543 = (i_33540 + 1.0);
for (; ({ double t65629 = e_33543; less(Value(t65629), lengthOf(g_33536, SITE(40356)), 0); }); (e_33543 = (e_33543 + 1.0))) {
{
Value q2_33544 = element(g_33536, e_33543); Value c2_33545 = ({ const Value t65630[] = {get(s2_33541, NM(222), SITE(40357)), get(s2_33541, NM(223), SITE(40358)), get(q2_33544, NM(222), SITE(40359)), get(q2_33544, NM(223), SITE(40360))}; call(G.cross3_3413, undefined, t65630, uint32_t(4)); });
if (less(c2_33545, Value(0.2), 2)) {
continue;
}
if ((less(c2_33545, Value((0.8 * ({ Value t65631 = get(s2_33541, NM(4), SITE(40361)); Jmin(num(t65631), num(get(q2_33544, NM(4), SITE(40362)))); }))), 1) && (((equal(get(q2_33544, NM(56), SITE(40363)), TX(1857)) && ({ Value t65632 = get(s2_33541, NM(182), SITE(40364)); less(t65632, Value((0.5 * num(get(q2_33544, NM(182), SITE(40365))))), 0); })) && ({ Value t65633 = get(s2_33541, NM(4), SITE(40366)); less(t65633, Value((num(get(q2_33544, NM(4), SITE(40367))) * 0.7)), 1); })) || ((equal(get(s2_33541, NM(56), SITE(40368)), TX(1857)) && ({ Value t65634 = get(q2_33544, NM(182), SITE(40369)); less(t65634, Value((0.5 * num(get(s2_33541, NM(182), SITE(40370))))), 0); })) && ({ Value t65635 = get(q2_33544, NM(4), SITE(40371)); less(t65635, Value((num(get(s2_33541, NM(4), SITE(40372))) * 0.7)), 1); }))))) {
{
if (equal(get(q2_33544, NM(56), SITE(40373)), TX(1857))) {
{
(void)({ const double t65637 = ({ Value t65636 = get(s2_33541, NM(862), SITE(40374)); Jmax(num(t65636), (num(get(q2_33544, NM(862), SITE(40375))) * 0.8)); }); set(s2_33541, NM(862), Value(t65637), SITE(40376)); t65637; });
(void)(b_33542 = ({ double t65640 = b_33542; Jmax(t65640, num(({ Value t65639 = get(q2_33544, NM(96), SITE(40377)); add(t65639, Value((({ Value t65638 = get(q2_33544, NM(862), SITE(40378)); (num(t65638) - num(get(s2_33541, NM(862), SITE(40379)))); }) / 2.0))); }))); }));
}
} else {
{
(void)({ const double t65642 = ({ Value t65641 = get(q2_33544, NM(862), SITE(40380)); Jmax(num(t65641), (num(get(s2_33541, NM(862), SITE(40381))) * 0.8)); }); set(q2_33544, NM(862), Value(t65642), SITE(40382)); t65642; });
(void)(b_33542 = ({ double t65645 = b_33542; Jmax(t65645, num(({ Value t65644 = get(q2_33544, NM(96), SITE(40383)); add(t65644, Value((({ Value t65643 = get(q2_33544, NM(862), SITE(40384)); (num(t65643) - num(get(s2_33541, NM(862), SITE(40385)))); }) / 2.0))); }))); }));
}
}
continue;
}
}
if ((less(c2_33545, Value((0.45 * num(get(s2_33541, NM(4), SITE(40386))))), 1) && !(({ Value t65646 = get(q2_33544, NM(182), SITE(40387)); less(t65646, Value((0.55 * num(get(s2_33541, NM(182), SITE(40388))))), 0); }) && ({ Value t65647 = get(q2_33544, NM(4), SITE(40389)); less(t65647, Value((0.5 * num(get(s2_33541, NM(4), SITE(40390))))), 0); })))) {
(void)(b_33542 = ({ double t65649 = b_33542; Jmax(t65649, num(add(({ Value t65648 = get(q2_33544, NM(96), SITE(40391)); add(t65648, get(q2_33544, NM(862), SITE(40392))); }), Value(0.8)))); }));
} else {
if (((({ Value t65650 = get(q2_33544, NM(4), SITE(40393)); less(t65650, Value((0.6 * num(get(s2_33541, NM(4), SITE(40394))))), 0); }) && less(c2_33545, Value((0.8 * num(get(q2_33544, NM(4), SITE(40395))))), 1)) && ({ Value t65651 = get(q2_33544, NM(182), SITE(40396)); less(t65651, Value((0.8 * num(get(s2_33541, NM(182), SITE(40397))))), 0); }))) {
(void)({ const Value t65652 = s2_33541; set(q2_33544, NM(398), t65652, SITE(40398)); t65652; });
}
}
}
} }
(void)({ const double t65653 = b_33542; set(s2_33541, NM(96), Value(t65653), SITE(40399)); t65653; });
}
} }
for (Walk t65654(g_33536); t65654.next();) { Value q2_33546 = t65654.now();
if (truthy(({ const Value t65655 = get(q2_33546, NM(398), SITE(40400)); !truthy(t65655) ? t65655 : Value(equal(get(q2_33546, NM(96), SITE(40401)), Value(0.0))); }))) {
{
(void)({ const double t65657 = ({ Value t65656 = get(q2_33546, NM(862), SITE(40402)); Jmin(num(t65656), (less(get(q2_33546, NM(182), SITE(40404)), Value(14.0), 1) ? Jmax(1.8, num(get(q2_33546, NM(4), SITE(40403)))) : 1.8)); }); set(q2_33546, NM(862), Value(t65657), SITE(40405)); t65657; });
(void)({ const double t65659 = ({ Value t65658 = get(get(q2_33546, NM(398), SITE(40406)), NM(96), SITE(40407)); (num(t65658) - num(get(q2_33546, NM(862), SITE(40408)))); }); set(q2_33546, NM(96), Value(t65659), SITE(40409)); t65659; });
}
}
}
double base10_33537 = num(({ const Value t65660 = global(NM(14), SITE(40410)); ({ Arr* t65661 = array(2); t65661->push(Value(0.0)); spread(t65661, ({ const Value t65662 = g_33536; ({ const Value t65663[] = {Value(function(w3951, "", 1, {}, 2))}; invoke(t65662, NM(16), SITE(40411), t65663, uint32_t(1)); }); })); const Value t65661r = invoke(t65660, NM(287), SITE(40412), t65661->a, uint32_t(t65661->n)); keep(t65661); t65661r; }); }));
for (Walk t65664(g_33536); t65664.next();) { Value s2_33548 = t65664.now();
(void)({ const Value t65665 = s2_33548; const Value t65667 = get(t65665, NM(96), SITE(40413)); const double t65668 = (num(t65667) - base10_33537); set(t65665, NM(96), Value(t65668), SITE(40414)); t65668; });
}

for (Walk t65669(l_33535); t65669.next();) { Value s2_33552 = t65669.now();
if (equal(get(s2_33552, NM(1714), SITE(40415)), TX(2415))) {
(void)f3952(s2_33552);
}
}
for (Walk t65670(l_33535); t65670.next();) { Value s2_33553 = t65670.now();
if (equal(get(s2_33553, NM(1714), SITE(40416)), TX(2414))) {
{
Value u_33554 = ({ const Value t65671 = g_33536; ({ const Value t65672[] = {Value(function(w3953, "", 1, {s2_33553}, 2))}; invoke(t65671, NM(355), SITE(40417), t65672, uint32_t(1)); }); });
(void)({ const double t65673 = (truthy(u_33554) ? (num(get(u_33554, NM(96), SITE(40418))) - 0.5) : 0.0); set(s2_33553, NM(96), Value(t65673), SITE(40419)); t65673; });
}
}
}
return undefined;
}
// function 107553
Value w3968(const Call& c) { (void)c;     Value a2_33635 = c[0]; Value b_33636 = c[1]; 
return Value((num(a2_33635) - num(b_33636)));
}
// box10 109281
Value f4154(double a2_34730, double b_34731, double d_34732, double f3_34733, Value col_34734, Value tone3_34698, Value c2_34693, Value x_34694, double e_34728, Value y_34695, Value m3_34696, Value line8_34699) { 
(void)({ const Value t67608 = ({ const Value t67607[] = {col_34734}; call(tone3_34698, undefined, t67607, uint32_t(1)); }); set(c2_34693, NM(25), t67608, SITE(41937)); t67608; });
(void)({ const Value t67609 = c2_34693; invoke(t67609, NM(159), SITE(41938), nullptr, uint32_t(0)); });
(void)({ const Value t67610 = c2_34693; ({ const Value t67611[] = {add(x_34694, Value((a2_34730 * e_34728))), Value((num(y_34695) - (d_34732 * num(m3_34696))))}; invoke(t67610, NM(166), SITE(41939), t67611, uint32_t(2)); }); });
(void)({ const Value t67612 = c2_34693; ({ const Value t67613[] = {add(x_34694, Value((b_34731 * e_34728))), Value((num(y_34695) - (d_34732 * num(m3_34696))))}; invoke(t67612, NM(165), SITE(41940), t67613, uint32_t(2)); }); });
(void)({ const Value t67614 = c2_34693; ({ const Value t67615[] = {add(x_34694, Value((b_34731 * e_34728))), Value((num(y_34695) - (f3_34733 * num(m3_34696))))}; invoke(t67614, NM(165), SITE(41941), t67615, uint32_t(2)); }); });
(void)({ const Value t67616 = c2_34693; ({ const Value t67617[] = {add(x_34694, Value((a2_34730 * e_34728))), Value((num(y_34695) - (f3_34733 * num(m3_34696))))}; invoke(t67616, NM(165), SITE(41942), t67617, uint32_t(2)); }); });
(void)({ const Value t67618 = c2_34693; invoke(t67618, NM(164), SITE(41943), nullptr, uint32_t(0)); });
(void)({ const Value t67619 = c2_34693; invoke(t67619, NM(161), SITE(41944), nullptr, uint32_t(0)); });
(void)({ const Value t67620 = line8_34699; set(c2_34693, NM(158), t67620, SITE(41945)); t67620; });
(void)({ const double t67621 = 0.8; set(c2_34693, NM(162), Value(t67621), SITE(41946)); t67621; });
(void)({ const Value t67622 = c2_34693; invoke(t67622, NM(163), SITE(41947), nullptr, uint32_t(0)); });
return undefined;
}
// wing 112965
Value w4361(const Call& c) { (void)c;   const Value A3_36010 = c.fn->held_()[0];  Value v_36012 = c[0]; 
return Value((num(v_36012) - (num(get(A3_36010, NM(534), SITE(43080))) * 100.0)));
}
// uH 113196
Value f4405(Value p_36209, Value xH_36135, double kH_36134, double S37_36106, double yH_36136, double zH_36132, double TT_36108) { 
return listed({Value((num(add(xH_36135, Value((num(element(p_36209, 0.0)) * kH_36134)))) / S37_36106)), Value(((yH_36136 - ((num(element(p_36209, 2.0)) - zH_36132) * kH_36134)) / TT_36108))});
}
Value w4405(const Call& c) { (void)c; const Value xH_36135 = c.fn->held_()[0]; const double kH_36134 = num(c.fn->held_()[1]); const double S37_36106 = num(c.fn->held_()[2]); const double yH_36136 = num(c.fn->held_()[3]); const double zH_36132 = num(c.fn->held_()[4]); const double TT_36108 = num(c.fn->held_()[5]); return Value(f4405(c[0], xH_36135, kH_36134, S37_36106, yH_36136, zH_36132, TT_36108)); }
// X_ 113414
Value f4452(Value y_36474, Value z_36475, Value W8_36343, Value E2_36100, Value len2_36112) { Globals& G = *now_; 
return f4431(({ Value t70820 = f4425(y_36474, E2_36100); (num(t70820) * num(({ const Value t70819[] = {get(E2_36100, NM(445), SITE(43778)), Value((num(z_36475) / num(len2_36112)))}; call(G.line4_3621, undefined, t70819, uint32_t(2)); }))); }), y_36474, z_36475, E2_36100);
}
Value w4452(const Call& c) { (void)c; const Value W8_36343 = c.fn->held_()[0]; const Value E2_36100 = c.fn->held_()[1]; const Value len2_36112 = c.fn->held_()[2]; return Value(f4452(c[0], c[1], W8_36343, E2_36100, len2_36112)); }
// function 113736
Value w4517(const Call& c) { (void)c;   const Value a2_36882 = c.fn->held_()[0];  Value v_36890 = c[0]; Value i_36891 = c[1]; 
return Value((num(v_36890) - num(element(a2_36882, i_36891))));
}
// prop 138281
Value f4717(Value c2_38102, Value a2_38103, Value k_38104) { Globals& G = *now_; 
bool left_38105 = (equal(get(a2_38103, NM(57), SITE(45288)), TX(2620)) || equal(get(a2_38103, NM(57), SITE(45289)), TX(1405))); Value x_38106 = (left_38105 ? get(a2_38103, NM(1141), SITE(45290)) : get(a2_38103, NM(1828), SITE(45291))); Value y_38107 = (left_38105 ? get(a2_38103, NM(1142), SITE(45292)) : get(a2_38103, NM(607), SITE(45293))); double d_38108 = ((G.Fc_4255 < 0.0) ? (-1.0) : 1.0);
(void)({ const double t73617 = (less(k_38104, Value(14.0), 0) ? 1.0 : 1.2); set(c2_38102, NM(162), Value(t73617), SITE(45294)); t73617; });
(void)({ const Value t73618 = get(get(a2_38103, NM(91), SITE(45295)), NM(48), SITE(45296)); set(c2_38102, NM(158), t73618, SITE(45297)); t73618; });
(void)({ const Value t73621 = ({ const Value t73620 = ({ Value t73619 = made(SHAPE(677), {TX(366), TX(366), get(get(a2_38103, NM(91), SITE(45298)), NM(143), SITE(45299)), TX(2625), TX(2626), TX(2627), TX(2628)}); element(t73619, get(a2_38103, NM(57), SITE(45300))); }); truthy(t73620) ? t73620 : TX(2629); }); set(c2_38102, NM(25), t73621, SITE(45301)); t73621; });
(void)({ const Value t73622 = c2_38102; invoke(t73622, NM(159), SITE(45302), nullptr, uint32_t(0)); });
if (equal(get(a2_38103, NM(57), SITE(45303)), TX(623))) {
{
(void)({ const Value t73623 = c2_38102; ({ const Value t73624[] = {Value((num(x_38106) - (0.045 * num(k_38104)))), Value((num(y_38107) - (0.1 * num(k_38104)))), Value((0.09 * num(k_38104))), Value((0.11 * num(k_38104)))}; invoke(t73623, NM(214), SITE(45304), t73624, uint32_t(4)); }); });
}
}
if (equal(get(a2_38103, NM(57), SITE(45305)), TX(2630))) {
(void)({ double t73625 = (num(y_38107) - (0.04 * num(k_38104))); f4716(c2_38102, x_38106, t73625, (0.12 * num(k_38104)), 0.3); });
}
if (equal(get(a2_38103, NM(57), SITE(45306)), TX(694))) {
{
double w_38109 = (0.28 * num(k_38104)); double h4_38110 = (0.33 * num(k_38104)); Value t_38111 = add(y_38107, Value((0.05 * num(k_38104))));
(void)({ const Value t73626 = c2_38102; ({ const Value t73627[] = {Value((num(x_38106) - (w_38109 * 0.5))), t_38111, Value(w_38109), Value(h4_38110)}; invoke(t73626, NM(214), SITE(45307), t73627, uint32_t(4)); }); });
(void)({ const Value t73628 = c2_38102; ({ const Value t73629[] = {Value((num(x_38106) - (w_38109 * 0.28))), t_38111}; invoke(t73628, NM(166), SITE(45308), t73629, uint32_t(2)); }); });
(void)({ const Value t73630 = c2_38102; ({ const Value t73631[] = {Value((num(x_38106) - (w_38109 * 0.2))), y_38107}; invoke(t73630, NM(165), SITE(45309), t73631, uint32_t(2)); }); });
(void)({ const Value t73632 = c2_38102; ({ const Value t73633[] = {add(x_38106, Value((w_38109 * 0.2))), y_38107}; invoke(t73632, NM(165), SITE(45310), t73633, uint32_t(2)); }); });
(void)({ const Value t73634 = c2_38102; ({ const Value t73635[] = {add(x_38106, Value((w_38109 * 0.28))), t_38111}; invoke(t73634, NM(165), SITE(45311), t73635, uint32_t(2)); }); });
(void)({ const Value t73636 = c2_38102; ({ const Value t73637[] = {Value((num(x_38106) - (w_38109 * 0.32))), add(t_38111, Value((h4_38110 * 0.22)))}; invoke(t73636, NM(166), SITE(45312), t73637, uint32_t(2)); }); });
(void)({ const Value t73638 = c2_38102; ({ const Value t73639[] = {add(x_38106, Value((w_38109 * 0.32))), add(t_38111, Value((h4_38110 * 0.8)))}; invoke(t73638, NM(165), SITE(45313), t73639, uint32_t(2)); }); });
(void)({ const Value t73640 = c2_38102; ({ const Value t73641[] = {add(x_38106, Value((w_38109 * 0.32))), add(t_38111, Value((h4_38110 * 0.22)))}; invoke(t73640, NM(166), SITE(45314), t73641, uint32_t(2)); }); });
(void)({ const Value t73642 = c2_38102; ({ const Value t73643[] = {Value((num(x_38106) - (w_38109 * 0.32))), add(t_38111, Value((h4_38110 * 0.8)))}; invoke(t73642, NM(165), SITE(45315), t73643, uint32_t(2)); }); });
}
}
if (equal(get(a2_38103, NM(57), SITE(45316)), TX(2620))) {
{
(void)({ const Value t73644 = c2_38102; ({ const Value t73645[] = {x_38106, add(y_38107, Value((0.11 * num(k_38104)))), Value((0.145 * num(k_38104))), Value(0.0), Value(G.TAU62_4201)}; invoke(t73644, NM(175), SITE(45317), t73645, uint32_t(5)); }); });
(void)({ const Value t73646 = c2_38102; ({ const Value t73647[] = {add(x_38106, Value(((d_38108 * 0.02) * num(k_38104)))), add(y_38107, Value((0.06 * num(k_38104))))}; invoke(t73646, NM(166), SITE(45318), t73647, uint32_t(2)); }); });
(void)({ const Value t73648 = c2_38102; ({ const Value t73649[] = {add(x_38106, Value(((d_38108 * 0.14) * num(k_38104)))), add(y_38107, Value((0.07 * num(k_38104))))}; invoke(t73648, NM(165), SITE(45319), t73649, uint32_t(2)); }); });
(void)({ const Value t73650 = c2_38102; ({ const Value t73651[] = {add(x_38106, Value(((d_38108 * 0.02) * num(k_38104)))), add(y_38107, Value((0.15 * num(k_38104))))}; invoke(t73650, NM(166), SITE(45320), t73651, uint32_t(2)); }); });
(void)({ const Value t73652 = c2_38102; ({ const Value t73653[] = {add(x_38106, Value(((d_38108 * 0.14) * num(k_38104)))), add(y_38107, Value((0.14 * num(k_38104))))}; invoke(t73652, NM(165), SITE(45321), t73653, uint32_t(2)); }); });
}
}
if (equal(get(a2_38103, NM(57), SITE(45322)), TX(1405))) {
{
(void)({ const Value t73654 = c2_38102; ({ const Value t73655[] = {x_38106, add(y_38107, Value((0.15 * num(k_38104)))), Value((0.19 * num(k_38104))), Value(0.0), Value(G.TAU62_4201)}; invoke(t73654, NM(175), SITE(45323), t73655, uint32_t(5)); }); });
(void)({ const Value t73656 = c2_38102; ({ const Value t73657[] = {add(x_38106, Value((0.06 * num(k_38104)))), add(y_38107, Value((0.15 * num(k_38104))))}; invoke(t73656, NM(166), SITE(45324), t73657, uint32_t(2)); }); });
(void)({ const Value t73658 = c2_38102; ({ const Value t73659[] = {x_38106, add(y_38107, Value((0.15 * num(k_38104)))), Value((0.06 * num(k_38104))), Value(0.0), Value(G.TAU62_4201)}; invoke(t73658, NM(175), SITE(45325), t73659, uint32_t(5)); }); });
{ double n3_38112 = 0.0;
for (; (n3_38112 < 5.0); (n3_38112 = (n3_38112 + 1.0))) {
{
double e_38113 = ((({ double t73661 = n3_38112; (t73661 * G.TAU62_4201); }) / 5.0) + 0.3);
(void)({ const Value t73662 = c2_38102; ({ const Value t73663[] = {add(x_38106, Value(((std::cos(e_38113) * 0.06) * num(k_38104)))), add(y_38107, Value(((0.15 + (std::sin(e_38113) * 0.06)) * num(k_38104))))}; invoke(t73662, NM(166), SITE(45326), t73663, uint32_t(2)); }); });
(void)({ const Value t73664 = c2_38102; ({ const Value t73665[] = {add(x_38106, Value(((std::cos(e_38113) * 0.17) * num(k_38104)))), add(y_38107, Value(((0.15 + (std::sin(e_38113) * 0.17)) * num(k_38104))))}; invoke(t73664, NM(165), SITE(45327), t73665, uint32_t(2)); }); });
}
} }
}
}
if (equal(get(a2_38103, NM(57), SITE(45328)), TX(2631))) {
{
double X_38114 = (num(x_38106) - ((d_38108 * 0.22) * num(k_38104)));
(void)({ const Value t73666 = c2_38102; ({ const Value t73667[] = {Value((X_38114 - (0.08 * num(k_38104)))), Value((num(y_38107) - (0.02 * num(k_38104)))), Value((0.16 * num(k_38104))), Value((0.44 * num(k_38104))), Value((0.05 * num(k_38104)))}; invoke(t73666, NM(1508), SITE(45329), t73667, uint32_t(5)); }); });
(void)({ const Value t73668 = c2_38102; ({ const Value t73669[] = {Value(X_38114), Value((num(y_38107) - (0.02 * num(k_38104))))}; invoke(t73668, NM(166), SITE(45330), t73669, uint32_t(2)); }); });
(void)({ const Value t73670 = c2_38102; ({ const Value t73671[] = {Value(X_38114), Value((num(y_38107) - (0.08 * num(k_38104))))}; invoke(t73670, NM(165), SITE(45331), t73671, uint32_t(2)); }); });
(void)({ const Value t73672 = c2_38102; ({ const Value t73673[] = {Value((X_38114 + ((d_38108 * 0.1) * num(k_38104)))), Value((num(y_38107) - (0.16 * num(k_38104)))), add(x_38106, Value(((d_38108 * 0.06) * num(k_38104)))), Value((num(y_38107) - (0.02 * num(k_38104))))}; invoke(t73672, NM(212), SITE(45332), t73673, uint32_t(4)); }); });
(void)({ const Value t73674 = c2_38102; ({ const Value t73675[] = {add(x_38106, Value(((d_38108 * 0.22) * num(k_38104)))), Value((num(y_38107) - (0.01 * num(k_38104))))}; invoke(t73674, NM(165), SITE(45333), t73675, uint32_t(2)); }); });
}
}
if (equal(get(a2_38103, NM(57), SITE(45334)), TX(626))) {
{
(void)({ const Value t73676 = c2_38102; ({ const Value t73677[] = {Value((num(x_38106) - ((d_38108 * 0.3) * num(k_38104)))), Value((num(y_38107) - (0.42 * num(k_38104))))}; invoke(t73676, NM(166), SITE(45335), t73677, uint32_t(2)); }); });
(void)({ const Value t73678 = c2_38102; ({ const Value t73679[] = {add(x_38106, Value(((d_38108 * 0.34) * num(k_38104)))), add(y_38107, Value((0.5 * num(k_38104))))}; invoke(t73678, NM(165), SITE(45336), t73679, uint32_t(2)); }); });
(void)({ const Value t73680 = c2_38102; ({ const Value t73681[] = {add(x_38106, Value(((d_38108 * 0.14) * num(k_38104)))), add(y_38107, Value((0.55 * num(k_38104))))}; invoke(t73680, NM(166), SITE(45337), t73681, uint32_t(2)); }); });
(void)({ const Value t73682 = c2_38102; ({ const Value t73683[] = {add(x_38106, Value(((d_38108 * 0.54) * num(k_38104)))), add(y_38107, Value((0.55 * num(k_38104))))}; invoke(t73682, NM(165), SITE(45338), t73683, uint32_t(2)); }); });
}
}
if (equal(get(a2_38103, NM(57), SITE(45339)), TX(59))) {
(void)({ const Value t73684 = c2_38102; ({ const Value t73685[] = {Value((num(x_38106) - (0.025 * num(k_38104)))), Value((num(y_38107) - (0.08 * num(k_38104)))), Value((0.05 * num(k_38104))), Value((0.14 * num(k_38104)))}; invoke(t73684, NM(214), SITE(45340), t73685, uint32_t(4)); }); });
}
if (!equal(get(a2_38103, NM(57), SITE(45341)), TX(626))) {
(void)({ const Value t73686 = c2_38102; invoke(t73686, NM(161), SITE(45342), nullptr, uint32_t(0)); });
}
(void)({ const Value t73687 = c2_38102; invoke(t73687, NM(163), SITE(45343), nullptr, uint32_t(0)); });
return undefined;
}
// sheet7 140814
Value w4718(const Call& c) { Globals& G = *now_; (void)c;     Value x_38115 = c[0]; Value w_38116 = c[1]; const Value t73688 = c[2]; needObject(t73688); Value k_38117 = get(t73688, NM(135), SITE(45344)); Value cx_38118 = get(t73688, NM(1058), SITE(45345)); Value cy_38119 = get(t73688, NM(1057), SITE(45346)); Value mid5_38120 = get(t73688, NM(553), SITE(45347)); Value light4_38121 = get(t73688, NM(271), SITE(45348)); 
Value f3_38122 = get(get(w_38116, NM(221), SITE(45349)), NM(1829), SITE(45350));
if (less(f3_38122, Value(0.08), 0)) {
return undefined;
}
Value s2_38123 = get(w_38116, NM(106), SITE(45351)); double up6_38124 = (num(f3_38122) * 24.0); double y02_38125 = (-19.0); double N8_38126 = 7.0; double half5_38127 = 62.0; Value top2_38128 = Value(array()); Value c2_38129 = get(w_38116, NM(267), SITE(45352)); Value P14_38130 = Value(function(w4719, "P14", 2, {cx_38118, k_38117, cy_38119}, 2));
{ double i_38137 = 0.0;
for (; (i_38137 <= N8_38126); (i_38137 = (i_38137 + 1.0))) {
{
double u_38138 = (((i_38137 / N8_38126) * 2.0) - 1.0);
(void)({ const Value t73690 = top2_38128; ({ const Value t73691[] = {listed({add(mid5_38120, Value(((u_38138 * half5_38127) * (1.0 - (0.1 * num(f3_38122)))))), Value(({ double t73694 = (y02_38125 + ((up6_38124 * (1.0 - ((0.55 * u_38138) * u_38138))) * (0.82 + (0.3 * num(({ const Value t73692[] = {Value(({ double t73693 = i_38137; (t73693 + (num(element(s2_38123, 5.0)) * 50.0)); }))}; call(G.rand_4288, undefined, t73692, uint32_t(1)); })))))); (t73694 + (((num(element(s2_38123, 0.0)) * u_38138) * 5.0) * num(f3_38122))); }))})}; invoke(t73690, NM(2), SITE(45353), t73691, uint32_t(1)); }); });
}
} }
Value fold2_38132 = ({ const Value t73695 = top2_38128; ({ const Value t73696[] = {Value(function(w4722, "", 2, {mid5_38120, s2_38123, Value(y02_38125)}, 2))}; invoke(t73695, NM(16), SITE(45354), t73696, uint32_t(1)); }); });
(void)({ const Value t73697 = TX(82); set(x_38115, NM(156), t73697, SITE(45355)); t73697; });
{ double i_38142 = 0.0;
for (; (i_38142 < N8_38126); (i_38142 = (i_38142 + 1.0))) {
{
Value n3_38144 = ({ const Value t73699[] = {Value(({ double t73700 = (i_38142 * 7.0); (t73700 + (num(element(s2_38123, 5.0)) * 20.0)); }))}; call(G.rand_4288, undefined, t73699, uint32_t(1)); });
(void)({ Value t73701 = listed({element(top2_38128, i_38142), element(top2_38128, (i_38142 + 1.0)), element(fold2_38132, (i_38142 + 1.0)), element(fold2_38132, i_38142)}); f4723(t73701, (0.62 + (0.34 * num(n3_38144))), x_38115, P14_38130, light4_38121, c2_38129); });
(void)({ Value t73703 = listed({element(fold2_38132, i_38142), element(fold2_38132, (i_38142 + 1.0)), listed({element(element(top2_38128, (i_38142 + 1.0)), 0.0), Value((-40.0))}), listed({element(element(top2_38128, i_38142), 0.0), Value((-40.0))})}); f4723(t73703, (0.34 + (0.22 * num(({ const Value t73702[] = {Value(((i_38142 * 11.0) + 3.0))}; call(G.rand_4288, undefined, t73702, uint32_t(1)); })))), x_38115, P14_38130, light4_38121, c2_38129); });
}
} }
(void)({ const Value t73704 = TX(2632); set(x_38115, NM(158), t73704, SITE(45356)); t73704; });
(void)({ const double t73705 = Jmax(1.0, (0.28 * num(k_38117))); set(x_38115, NM(162), Value(t73705), SITE(45357)); t73705; });
(void)({ const Value t73706 = x_38115; invoke(t73706, NM(159), SITE(45358), nullptr, uint32_t(0)); });
(void)({ const Value t73707 = top2_38128; ({ const Value t73708[] = {Value(function(w4725, "", 2, {x_38115, P14_38130}, 2))}; invoke(t73707, NM(21), SITE(45359), t73708, uint32_t(1)); }); });
(void)({ const Value t73709 = x_38115; invoke(t73709, NM(163), SITE(45360), nullptr, uint32_t(0)); });
(void)({ const double t73710 = Jmax(0.8, (0.18 * num(k_38117))); set(x_38115, NM(162), Value(t73710), SITE(45361)); t73710; });
(void)({ const Value t73711 = x_38115; invoke(t73711, NM(159), SITE(45362), nullptr, uint32_t(0)); });
(void)({ const Value t73712 = fold2_38132; ({ const Value t73713[] = {Value(function(w4726, "", 2, {x_38115, P14_38130}, 2))}; invoke(t73712, NM(21), SITE(45363), t73713, uint32_t(1)); }); });
{ double i_38153 = 1.0;
for (; (i_38153 < N8_38126); (i_38153 = (i_38153 + 1.0))) {
if (truthy(Jmod(i_38153, 2.0))) {
{
(void)({ const Value t73715 = x_38115; ({ Arr* t73716 = array(1); spread(t73716, ({ Arr* t73717 = array(1); spread(t73717, element(top2_38128, i_38153)); const Value t73717r = call(P14_38130, undefined, t73717->a, uint32_t(t73717->n)); keep(t73717); t73717r; })); const Value t73716r = invoke(t73715, NM(166), SITE(45364), t73716->a, uint32_t(t73716->n)); keep(t73716); t73716r; }); });
(void)({ const Value t73718 = x_38115; ({ Arr* t73719 = array(1); spread(t73719, ({ Arr* t73720 = array(1); spread(t73720, element(fold2_38132, i_38153)); const Value t73720r = call(P14_38130, undefined, t73720->a, uint32_t(t73720->n)); keep(t73720); t73720r; })); const Value t73719r = invoke(t73718, NM(165), SITE(45365), t73719->a, uint32_t(t73719->n)); keep(t73719); t73719r; }); });
}
}
} }
(void)({ const Value t73721 = x_38115; invoke(t73721, NM(163), SITE(45366), nullptr, uint32_t(0)); });
(void)({ const Value t73723 = ({ const Value t73722[] = {f4720(1.25, light4_38121, c2_38129), Value(0.8)}; call(G.css8_4293, undefined, t73722, uint32_t(2)); }); set(x_38115, NM(158), t73723, SITE(45367)); t73723; });
(void)({ const double t73724 = Jmax(0.7, (0.16 * num(k_38117))); set(x_38115, NM(162), Value(t73724), SITE(45368)); t73724; });
(void)({ const Value t73725 = x_38115; invoke(t73725, NM(159), SITE(45369), nullptr, uint32_t(0)); });
(void)({ const Value t73726 = top2_38128; ({ const Value t73727[] = {Value(function(w4727, "", 2, {x_38115, P14_38130}, 2))}; invoke(t73726, NM(21), SITE(45370), t73727, uint32_t(1)); }); });
(void)({ const Value t73728 = x_38115; invoke(t73728, NM(163), SITE(45371), nullptr, uint32_t(0)); });
return undefined;
}
// function 140845
Value w4726(const Call& c) { (void)c;   const Value x_38115 = c.fn->held_()[0]; const Value P14_38130 = c.fn->held_()[1];  Value p_38151 = c[0]; Value n3_38152 = c[1]; 
return ({ const Value t73760 = x_38115; const Value t73761 = element(t73760, (truthy(n3_38152) ? TX(102) : TX(103))); ({ Arr* t73762 = array(1); spread(t73762, ({ Arr* t73763 = array(1); spread(t73763, p_38151); const Value t73763r = call(P14_38130, undefined, t73763->a, uint32_t(t73763->n)); keep(t73763); t73763r; })); const Value t73762r = call(t73761, t73760, t73762->a, uint32_t(t73762->n)); keep(t73762); t73762r; }); });
}
// other2 151060
Value f4864(Value b_38825) { Globals& G = *now_; 
return ({ const Value t75102 = get(b_38825, NM(638), SITE(46551)); !truthy(t75102) ? t75102 : Value(!!truthy(({ Value t75097; t75097 = get(({ const Value t75101 = ({ const Value t75099 = get(({ Value t75098 = G.KITS_92; element(t75098, get(b_38825, NM(135), SITE(46552))); }), NM(626), SITE(46553)); ({ const Value t75100[] = {Value(function(w4865, "", 1, {}, 2))}; invoke(t75099, NM(355), SITE(46554), t75100, uint32_t(1)); }); }); if (t75101.none()) goto L75096; get(t75101, NM(638), SITE(46555)); }), NM(1971), SITE(46556)); L75096: t75097; }))); });
}
// function 152604
Value w4943(const Call& c) { (void)c;     Value __39062 = c[0]; Value k2_39063 = c[1]; 
return k2_39063;
}
// function 152598
Value w4963(const Call& c) { (void)c;   const Value s2_39114 = c.fn->held_()[0];  Value t2_39116 = c[0]; 
return Value(({ Value t75800 = element(t2_39116, 0.0); equal(t75800, get(get(s2_39114, NM(1984), SITE(47212)), NM(967), SITE(47213))); }));
}
// function 154863
Value w5116(const Call& c) { Globals& G = *now_; (void)c;     Value m3_39645 = c[0]; Value x_39646 = c[1]; 
return Value((num(m3_39645) / ({ Value t77637 = ((equal(get(({ Value t77634 = G.FAULTS_4637; element(t77634, get(x_39646, NM(181), SITE(48857))); }), NM(1786), SITE(48858)), TX(2751)) || equal(get(({ Value t77635 = G.FAULTS_4637; element(t77635, get(x_39646, NM(181), SITE(48859))); }), NM(1786), SITE(48860)), TX(2752))) ? get(({ Value t77633 = G.FAULTS_4637; element(t77633, get(x_39646, NM(181), SITE(48855))); }), NM(480), SITE(48856)) : Value(1.0)); Jpow(num(t77637), (3.0 * num(({ const Value t77636 = get(x_39646, NM(236), SITE(48861)); !t77636.none() ? t77636 : Value(1.0); })))); })));
}
// car3 155576
Value f5175(Value c2_39879) { Globals& G = *now_; 
if ((!truthy(c2_39879) || !truthy(({ Value t78788 = G.CARS4_4615; element(t78788, get(c2_39879, NM(110), SITE(50086))); })))) {
return undefined;
}
Value w_39880 = ({ const Value t78789[] = {Value((1.0 - (num(({ Value t78791 = ({ Value t78790 = get(c2_39879, NM(1840), SITE(50087)); add(t78790, get(c2_39879, NM(1847), SITE(50088))); }); add(t78791, get(c2_39879, NM(6), SITE(50089))); })) / 300.0))), Value(0.0), Value(1.0)}; call(G.clamp29_4600, undefined, t78789, uint32_t(3)); });
(void)({ const Value t78793 = c2_39879; Value t78792 = get(t78793, NM(1933), SITE(50090)); if (t78792.none()) { t78792 = Value((Jround((({ double t78798 = ({ Value t78796 = ({ const Value t78795 = ({ Value t78794 = G.ODO_4689; element(t78794, get(c2_39879, NM(110), SITE(50092))); }); truthy(t78795) ? t78795 : Value(0.0); }); (num(t78796) * (0.65 + (0.7 * num(w_39880)))); }); (t78798 * (0.9 + (0.02 * ({ const double t78797 = Jmod((num(get(c2_39879, NM(49), SITE(50093))) * 7.0), 10.0); truthy(t78797) ? t78797 : 0.0; })))); }) / 100.0)) * 100.0)); set(t78793, NM(1933), t78792, SITE(50091)); } t78792; });
(void)({ const Value t78800 = c2_39879; Value t78799 = get(t78800, NM(1200), SITE(50094)); if (t78799.none()) { t78799 = get(c2_39879, NM(1933), SITE(50096)); set(t78800, NM(1200), t78799, SITE(50095)); } t78799; });
(void)({ const Value t78802 = c2_39879; Value t78801 = get(t78802, NM(1973), SITE(50097)); if (t78801.none()) { t78801 = Value(Jround(Jmin(45.0, (num(({ const Value t78803 = get(c2_39879, NM(1450), SITE(50099)); truthy(t78803) ? t78803 : Value(0.0); })) * 0.5)))); set(t78802, NM(1973), t78801, SITE(50098)); } t78801; });
return undefined;
}
Value w5175(const Call& c) { (void)c;  return Value(f5175(c[0])); }
// today2 155606
Value f5177(Value s2_39882) { Globals& G = *now_; 
Value refs_39883 = ({ const Value t78804[] = {s2_39882}; call(G.refsOf_4856, undefined, t78804, uint32_t(1)); }); Value car3_39884 = ({ const Value t78811 = ({ const Value t78810 = ({ const Value t78809 = get(s2_39882, NM(2027), SITE(50101)); truthy(t78809) ? t78809 : element(({ const Value t78807 = ({ const Value t78805 = get(s2_39882, NM(1391), SITE(50102)); ({ const Value t78806[] = {Value(function(w5178, "", 1, {s2_39882}, 2))}; invoke(t78805, NM(52), SITE(50103), t78806, uint32_t(1)); }); }); ({ const Value t78808[] = {Value(function(w5179, "", 2, {}, 2))}; invoke(t78807, NM(67), SITE(50104), t78808, uint32_t(1)); }); }), 0.0); }); truthy(t78810) ? t78810 : element(get(s2_39882, NM(1391), SITE(50105)), 0.0); }); truthy(t78811) ? t78811 : null; }); Value days_39885 = Value(array()); Value asks_39886 = Value(array());
Value rows3_39887 = ({ const Value t78818 = ({ const Value t78816 = ({ const Value t78814 = ({ const Value t78812 = f5080(s2_39882); ({ const Value t78813[] = {Value(function(w5180, "", 1, {s2_39882}, 2))}; invoke(t78812, NM(16), SITE(50106), t78813, uint32_t(1)); }); }); ({ const Value t78815[] = {global(NM(501), SITE(50107))}; invoke(t78814, NM(52), SITE(50108), t78815, uint32_t(1)); }); }); ({ const Value t78817[] = {Value(function(w5181, "", 1, {refs_39883, s2_39882}, 2))}; invoke(t78816, NM(16), SITE(50109), t78817, uint32_t(1)); }); }); ({ const Value t78819[] = {Value(function(w5190, "", 2, {}, 2))}; invoke(t78818, NM(67), SITE(50110), t78819, uint32_t(1)); }); });
for (Walk t78820(listed({TX(2962), TX(2961)})); t78820.next();) { Value day17_39919 = t78820.now();
{
Value l2_39920 = ({ const Value t78821 = rows3_39887; ({ const Value t78822[] = {Value(function(w5191, "", 1, {day17_39919}, 2))}; invoke(t78821, NM(52), SITE(50111), t78822, uint32_t(1)); }); }); Value row7_39921 = Value(function(w5192, "row7", 1, {s2_39882}, 2)); Value can5_39922 = ({ const Value t78823 = l2_39920; ({ const Value t78824[] = {Value(function(w5193, "", 1, {}, 2))}; invoke(t78823, NM(52), SITE(50112), t78824, uint32_t(1)); }); });
(void)({ const Value t78825 = days_39885; ({ const Value t78826[] = {made(SHAPE(823), {day17_39919, (equal(day17_39919, TX(2962)) ? ({ const Value t78827 = get(s2_39882, NM(2025), SITE(50113)); truthy(t78827) ? t78827 : get(s2_39882, NM(2026), SITE(50114)); }) : get(s2_39882, NM(2026), SITE(50115))), (truthy(element(can5_39922, 0.0)) ? f5192(element(can5_39922, 0.0), s2_39882) : null), ({ const Value t78830 = (truthy(element(can5_39922, 0.0)) ? ({ const Value t78828 = l2_39920; ({ const Value t78829[] = {Value(function(w5194, "", 1, {can5_39922}, 2))}; invoke(t78828, NM(52), SITE(50116), t78829, uint32_t(1)); }); }) : l2_39920); ({ const Value t78831[] = {row7_39921}; invoke(t78830, NM(16), SITE(50117), t78831, uint32_t(1)); }); }), (!truthy(lengthOf(refs_39883, SITE(50121))) ? TX(3623) : (truthy(({ Value t78836; t78836 = ({ const Value t78837 = element(l2_39920, 0.0); if (t78837.none()) goto L78835; get(t78837, NM(854), SITE(50120)); }); L78835: t78836; })) ? ({ const Value t78833 = ({ const Value t78832[] = {get(element(l2_39920, 0.0), NM(854), SITE(50118))}; call(G.low6_4679, undefined, t78832, uint32_t(1)); }); ({ const Value t78834[] = {regex(TX(3624), ""), TX(2)}; invoke(t78833, NM(1537), SITE(50119), t78834, uint32_t(2)); }); }) : TX(3625)))})}; invoke(t78825, NM(2), SITE(50122), t78826, uint32_t(1)); }); });
}
}
if (truthy(get(s2_39882, NM(769), SITE(50123)))) {
(void)({ const Value t78838 = asks_39886; ({ const Value t78839[] = {made(SHAPE(824), {TX(866), get(get(s2_39882, NM(769), SITE(50124)), NM(1939), SITE(50125)), get(get(s2_39882, NM(769), SITE(50126)), NM(37), SITE(50127)), get(element(get(({ const Value t78840 = G.V2_4869; ({ const Value t78841[] = {s2_39882}; invoke(t78840, NM(1901), SITE(50128), t78841, uint32_t(1)); }); }), NM(1956), SITE(50129)), 0.0), NM(1953), SITE(50130))})}; invoke(t78838, NM(2), SITE(50131), t78839, uint32_t(1)); }); });
}
if (truthy(({ const Value t78842 = lengthOf(get(s2_39882, NM(1927), SITE(50132)), SITE(50133)); !truthy(t78842) ? t78842 : lengthOf(get(s2_39882, NM(1391), SITE(50134)), SITE(50135)); }))) {
(void)({ const Value t78843 = asks_39886; ({ const Value t78844[] = {({ Obj* t78845 = object(2); t78845->put(NM(56), TX(3626)); copyInto(t78845, ({ const Value t78848 = get(({ const Value t78846 = G.V2_4869; ({ const Value t78847[] = {s2_39882}; invoke(t78846, NM(1901), SITE(50136), t78847, uint32_t(1)); }); }), NM(1956), SITE(50137)); ({ const Value t78849[] = {Value(function(w5195, "", 1, {}, 2))}; invoke(t78848, NM(355), SITE(50138), t78849, uint32_t(1)); }); })); Value{t78845}; })}; invoke(t78843, NM(2), SITE(50139), t78844, uint32_t(1)); }); });
}
Value sat_39888 = element(days_39885, 1.0); bool none2_39889 = (!truthy(lengthOf(get(s2_39882, NM(1391), SITE(50140)), SITE(50141))) && !truthy(get(s2_39882, NM(2027), SITE(50142)))); Value l_39890 = f5062(s2_39882); Value lines4_39891 = ({ const Value t78852 = ({ Arr* t78850 = array(2); t78850->push((truthy(lengthOf(get(l_39890, NM(2090), SITE(50147)), SITE(50148))) ? glue({lengthOf(get(l_39890, NM(2090), SITE(50143)), SITE(50144)), TX(2948), (less(lengthOf(get(l_39890, NM(2090), SITE(50145)), SITE(50146)), Value(1.0), 1) ? TX(494) : TX(2)), TX(3627)}) : TX(2))); spread(t78850, ({ const Value t78851[] = {s2_39882}; call(G.weekText_4804, undefined, t78851, uint32_t(1)); })); Value{t78850}; }); ({ const Value t78853[] = {global(NM(501), SITE(50149))}; invoke(t78852, NM(52), SITE(50150), t78853, uint32_t(1)); }); }); Value rest5_39892 = (less(lengthOf(lines4_39891, SITE(50152)), Value(2.0), 1) ? listed({element(lines4_39891, 0.0), glue({({ const Value t78854[] = {({ const Value t78855[] = {({ const Value t78857 = ({ const Value t78856[] = {s2_39882}; call(G.weekSum_4803, undefined, t78856, uint32_t(1)); }); ({ const Value t78858[] = {Value(function(w5196, "", 1, {}, 2))}; invoke(t78857, NM(16), SITE(50151), t78858, uint32_t(1)); }); })}; call(G.sum3_4603, undefined, t78855, uint32_t(1)); })}; call(G.plus_4683, undefined, t78854, uint32_t(1)); }), TX(3628)})}) : lines4_39891); Value next3_39893 = ({ const Value t78859[] = {(({ Value t78860 = get(s2_39882, NM(1901), SITE(50153)); less(t78860, Value(G.WEEKS_4598), 3); }) ? TX(3629) : TX(3630)), listed({TX(2892)}), ({ Obj* t78861 = object(2); t78861->put(NM(1133), ({ const Value t78862 = rest5_39892; ({ const Value t78863[] = {TX(1864)}; invoke(t78862, NM(17), SITE(50154), t78863, uint32_t(1)); }); })); copyInto(t78861, ({ const Value t78864[] = {({ const Value t78865[] = {({ const Value t78867 = ({ const Value t78866[] = {s2_39882}; call(G.weekSum_4803, undefined, t78866, uint32_t(1)); }); ({ const Value t78868[] = {Value(function(w5197, "", 1, {}, 2))}; invoke(t78867, NM(16), SITE(50155), t78868, uint32_t(1)); }); })}; call(G.sum3_4603, undefined, t78865, uint32_t(1)); })}; call(G.net3_4805, undefined, t78864, uint32_t(1)); })); Value{t78861}; })}; call(G.ch_4861, undefined, t78859, uint32_t(3)); });
Value lost2_39894 = ({ const Value t78874 = get(sat_39888, NM(2007), SITE(50156)); !truthy(t78874) ? t78874 : ({ Value t78870; t78870 = ({ const Value t78873 = ({ const Value t78871 = rows3_39887; ({ const Value t78872[] = {Value(function(w5198, "", 1, {sat_39888}, 2))}; invoke(t78871, NM(355), SITE(50157), t78872, uint32_t(1)); }); }); if (t78873.none()) goto L78869; get(t78873, NM(2157), SITE(50158)); }); L78869: t78870; }); });
Value main_39895 = (less(get(s2_39882, NM(885), SITE(50168)), Value(0.0), 0) ? ({ Obj* t78875 = object(2); copyInto(t78875, ({ const Value t78876[] = {TX(3631), listed({TX(3023)})}; call(G.go_4862, undefined, t78876, uint32_t(2)); })); t78875->put(NM(1133), TX(3632)); Value{t78875}; }) : (none2_39889 ? ({ Obj* t78877 = object(2); copyInto(t78877, ({ const Value t78878[] = {TX(3633), listed({TX(3634)})}; call(G.go_4862, undefined, t78878, uint32_t(2)); })); t78877->put(NM(1133), glue({lengthOf(get(s2_39882, NM(1730), SITE(50159)), SITE(50160)), TX(3635)})); Value{t78877}; }) : (truthy(({ const Value t78884 = ({ const bool t78883 = !truthy(get(sat_39888, NM(860), SITE(50166))); !t78883 ? Value(t78883) : get(sat_39888, NM(2007), SITE(50167)); }); !truthy(t78884) ? t78884 : Value(!truthy(lost2_39894)); })) ? ({ Obj* t78879 = object(2); copyInto(t78879, ({ const Value t78880[] = {get(get(sat_39888, NM(2007), SITE(50161)), NM(1954), SITE(50162)), get(get(sat_39888, NM(2007), SITE(50163)), NM(504), SITE(50164))}; call(G.go_4862, undefined, t78880, uint32_t(2)); })); t78879->put(NM(1133), (truthy(({ const Value t78881 = rows3_39887; ({ const Value t78882[] = {Value(function(w5199, "", 1, {}, 2))}; invoke(t78881, NM(55), SITE(50165), t78882, uint32_t(1)); }); })) ? TX(3636) : TX(2961))); Value{t78879}; }) : next3_39893)));
Value best2_39896 = ({ const Value t78885[] = {s2_39882}; call(G.place6_4847, undefined, t78885, uint32_t(1)); }); Value work2_39897 = ({ const Value t78892 = ({ const Value t78890 = get(({ const Value t78888 = get(({ const Value t78886 = G.V2_4869; ({ const Value t78887[] = {s2_39882}; invoke(t78886, NM(1901), SITE(50169), t78887, uint32_t(1)); }); }), NM(1956), SITE(50170)); ({ const Value t78889[] = {Value(function(w5200, "", 1, {}, 2))}; invoke(t78888, NM(355), SITE(50171), t78889, uint32_t(1)); }); }), NM(1953), SITE(50172)); ({ const Value t78891[] = {Value(function(w5201, "", 1, {}, 2))}; invoke(t78890, NM(52), SITE(50173), t78891, uint32_t(1)); }); }); ({ const Value t78893[] = {Value(function(w5202, "", 1, {s2_39882}, 2))}; invoke(t78892, NM(16), SITE(50174), t78893, uint32_t(1)); }); });
Value id_39898 = ({ const Value t78894 = G.TALE_4871; ({ const Value t78895[] = {s2_39882}; invoke(t78894, NM(1988), SITE(50175), t78895, uint32_t(1)); }); }); Value tale3_39899 = ({ const Value t78899 = id_39898; !truthy(t78899) ? t78899 : ({ Obj* t78896 = object(3); copyInto(t78896, ({ const Value t78897 = G.TALE_4871; ({ const Value t78898[] = {s2_39882, id_39898}; invoke(t78897, NM(37), SITE(50176), t78898, uint32_t(2)); }); })); t78896->put(NM(1947), Value(equal(get(get(s2_39882, NM(1984), SITE(50177)), NM(1947), SITE(50178)), id_39898))); t78896->put(NM(1901), get(s2_39882, NM(1901), SITE(50179))); Value{t78896}; }); });
return made(SHAPE(825), {tale3_39899, ({ const Value t78900 = G.TALE_4871; ({ const Value t78901[] = {s2_39882}; invoke(t78900, NM(1896), SITE(50180), t78901, uint32_t(1)); }); }), car3_39884, (!truthy(car3_39884) ? TX(2) : (equal(get(s2_39882, NM(2027), SITE(50191)), car3_39884) ? TX(3637) : (({ Value t78914 = get(car3_39884, NM(924), SITE(50190)); less(t78914, ({ const Value t78913[] = {s2_39882}; call(G.stamp2_4718, undefined, t78913, uint32_t(1)); }), 1); }) ? TX(3638) : (truthy(get(car3_39884, NM(1915), SITE(50189))) ? TX(3639) : (((less(get(car3_39884, NM(1840), SITE(50186)), Value(0.0), 2) || less(get(car3_39884, NM(1847), SITE(50187)), Value(0.0), 2)) || less(get(car3_39884, NM(1919), SITE(50188)), Value(0.0), 2)) ? TX(3640) : (truthy(lengthOf(({ const Value t78912[] = {car3_39884}; call(G.lastRuns_4711, undefined, t78912, uint32_t(1)); }), SITE(50185))) ? glue({TX(3641), ({ const Value t78902[] = {({ const Value t78903[] = {car3_39884}; call(G.expected_4712, undefined, t78903, uint32_t(1)); })}; call(G.sec5_4606, undefined, t78902, uint32_t(1)); }), TX(3249)}) : ({ const Value t78911 = element(({ const Value t78906 = ({ const Value t78904 = listed({Value(0.0), Value(1.0), Value(3.0)}); ({ const Value t78905[] = {Value(function(w5203, "", 1, {car3_39884}, 2))}; invoke(t78904, NM(52), SITE(50181), t78905, uint32_t(1)); }); }); ({ const Value t78907[] = {Value(function(w5204, "", 1, {car3_39884}, 2))}; invoke(t78906, NM(16), SITE(50182), t78907, uint32_t(1)); }); }), 0.0); truthy(t78911) ? t78911 : (truthy(({ Value t78909; t78909 = ({ const Value t78910 = get(car3_39884, NM(1913), SITE(50183)); if (t78910.none()) goto L78908; lengthOf(t78910, SITE(50184)); }); L78908: t78909; })) ? TX(3642) : TX(3643)); }))))))), ({ const Value t78915 = asks_39886; ({ const Value t78916[] = {Value(function(w5205, "", 1, {s2_39882}, 2))}; invoke(t78915, NM(16), SITE(50192), t78916, uint32_t(1)); }); }), days_39885, work2_39897, get(s2_39882, NM(1928), SITE(50193)), (({ Value t78921 = ({ Value t78918; t78918 = ({ const Value t78919 = get(s2_39882, NM(2089), SITE(50196)); if (t78919.none()) goto L78917; get(t78919, NM(4), SITE(50197)); }); L78917: t78918; }); less(t78921, Value((num(({ const Value t78920[] = {s2_39882}; call(G.stamp2_4718, undefined, t78920, uint32_t(1)); })) - 1.0)), 3); }) ? get(get(s2_39882, NM(2089), SITE(50194)), NM(122), SITE(50195)) : TX(2)), main_39895, (truthy(({ const Value t78925 = ({ const bool t78924 = equal(main_39895, next3_39893); !t78924 ? Value(t78924) : lost2_39894; }); !truthy(t78925) ? t78925 : Value(!truthy(get(sat_39888, NM(860), SITE(50204)))); })) ? ({ Obj* t78922 = object(2); copyInto(t78922, ({ const Value t78923[] = {get(get(sat_39888, NM(2007), SITE(50198)), NM(1954), SITE(50199)), get(get(sat_39888, NM(2007), SITE(50200)), NM(504), SITE(50201))}; call(G.go_4862, undefined, t78923, uint32_t(2)); })); t78922->put(NM(1133), TX(3644)); Value{t78922}; }) : ((equal(main_39895, next3_39893) || (none2_39889 && !truthy(lengthOf(get(s2_39882, NM(1730), SITE(50202)), SITE(50203))))) ? null : next3_39893)), listed({listed({TX(3634), glue({lengthOf(get(s2_39882, NM(1730), SITE(50205)), SITE(50206)), TX(3645)}), TX(3646)}), listed({TX(3647), TX(3648), TX(3649)}), listed({TX(663), (truthy(best2_39896) ? element(({ const Value t78926 = best2_39896; ({ const Value t78927[] = {TX(197)}; invoke(t78926, NM(20), SITE(50207), t78927, uint32_t(1)); }); }), 0.0) : TX(3650)), TX(3651)}), listed({TX(3023), (truthy(get(s2_39882, NM(1960), SITE(50210))) ? ({ const Value t78928[] = {Value((-num(get(get(s2_39882, NM(1960), SITE(50208)), NM(12), SITE(50209)))))}; call(G.money_4604, undefined, t78928, uint32_t(1)); }) : TX(3652)), TX(3653)}), listed({TX(3620), glue({TX(3654), ({ const Value t78934 = ({ Value t78930; t78930 = ({ const Value t78933 = ({ const Value t78931 = get(s2_39882, NM(2036), SITE(50211)); ({ const Value t78932[] = {Value((-1.0))}; invoke(t78931, NM(53), SITE(50212), t78932, uint32_t(1)); }); }); if (t78933.none()) goto L78929; get(t78933, NM(4), SITE(50213)); }); L78929: t78930; }); !t78934.none() ? t78934 : Value(1.0); })}), TX(3655)})})});
}
// function 156713
Value w5283(const Call& c) { (void)c;     Value p3_40211 = c[0]; 
return ({ const Value t79671 = p3_40211; ({ const Value t79672[] = {Value(0.0), Value(0.0), Value(0.026), Value((-0.2)), Value(2.9), TX(3856), Value(0.014)}; invoke(t79671, NM(175), SITE(50721), t79672, uint32_t(7)); }); });
}
// lying3 157546
Value f5324(Value id_40395, Value c2_40396, Value ACTS3_40397) { 
const Value t80068 = c2_40396; needObject(t80068); Value G16_40398 = get(t80068, NM(425), SITE(51008));
if (truthy(get(G16_40398, NM(1133), SITE(51009)))) {
return null;
}
Value who4_40399 = get(c2_40396, NM(909), SITE(51010));
if ((equal(id_40395, TX(2727)) || equal(id_40395, TX(2728)))) {
return (equal(get(G16_40398, NM(56), SITE(51011)), TX(1285)) ? f5331(c2_40396, id_40395) : f5325(c2_40396, id_40395));
}
if (truthy(({ const bool t80069 = equal(id_40395, TX(3930)); !t80069 ? Value(t80069) : ACTS3_40397; }))) {
return f5337(c2_40396, ACTS3_40397);
}
if (equal(id_40395, TX(3931))) {
return f5343(c2_40396);
}
if (truthy(({ const Value t80072 = ({ const Value t80071 = ({ const bool t80070 = !equal(get(G16_40398, NM(56), SITE(51012)), TX(1285)); !t80070 ? Value(t80070) : get(G16_40398, NM(2169), SITE(51013)); }); !truthy(t80071) ? t80071 : Value((equal(id_40395, TX(1110)) || equal(id_40395, TX(2742)))); }); !truthy(t80072) ? t80072 : ACTS3_40397; }))) {
return f5350(c2_40396, id_40395, ACTS3_40397);
}
return null;
}
// function 157614
Value w5342(const Call& c) { Globals& G = *now_; (void)c;   const Value t_40448 = c.fn->held_()[0];  Value p2_40454 = c[0]; 
return ({ const Value t80161[] = {p2_40454, made(SHAPE(858), {Value(less(t_40448, Value(1.0), 1))})}; call(G.pan_1553, undefined, t80161, uint32_t(2)); });
}
// function 158221
Value w5406(const Call& c) { (void)c;     Value p3_40668 = c[0]; 
Value c2_40669 = TX(4068);
(void)({ const Value t80718 = p3_40668; ({ const Value t80719[] = {listed({listed({Value((-0.1)), Value(0.035)}), listed({Value(0.06), Value(0.035)})}), c2_40669, Value(0.014)}; invoke(t80718, NM(183), SITE(51328), t80719, uint32_t(3)); }); });
(void)({ const Value t80720 = p3_40668; ({ const Value t80721[] = {listed({listed({Value((-0.09)), Value((-0.02))}), listed({Value(0.05), Value((-0.02))})}), c2_40669, Value(0.012)}; invoke(t80720, NM(183), SITE(51329), t80721, uint32_t(3)); }); });
(void)({ const Value t80722 = p3_40668; ({ const Value t80723[] = {TX(4069), c2_40669, Value(0.0)}; invoke(t80722, NM(217), SITE(51330), t80723, uint32_t(3)); }); });
(void)({ const Value t80724 = p3_40668; ({ const Value t80725[] = {listed({listed({Value((-0.16)), Value(0.0)}), listed({Value((-0.18)), Value(0.04)})}), c2_40669, Value(0.014)}; invoke(t80724, NM(183), SITE(51331), t80725, uint32_t(3)); }); });
(void)({ const Value t80726 = p3_40668; ({ const Value t80727[] = {Value(0.085), Value(0.0), Value(0.005), Value(0.05), TX(4070), Value(0.0)}; invoke(t80726, NM(216), SITE(51332), t80727, uint32_t(6)); }); });
return undefined;
}
// function 158446
Value w5411(const Call& c) { (void)c;     Value p2_40698 = c[0]; 
(void)({ const Value t80758 = p2_40698; ({ const Value t80759[] = {Value(0.0), Value(0.0), Value(0.22), Value(0.13), TX(4074)}; invoke(t80758, NM(126), SITE(51375), t80759, uint32_t(5)); }); });
(void)({ const Value t80760 = p2_40698; ({ const Value t80761[] = {listed({listed({Value(0.0), Value(0.13)}), listed({Value(0.11), Value(0.06)}), listed({Value(0.22), Value(0.13)})}), TX(4075), Value(0.006)}; invoke(t80760, NM(183), SITE(51376), t80761, uint32_t(3)); }); });
(void)({ const Value t80762 = p2_40698; ({ const Value t80763[] = {Value(0.17), Value(0.085), Value(0.035), Value(0.035), TX(4068), Value(0.0)}; invoke(t80762, NM(126), SITE(51377), t80763, uint32_t(6)); }); });
(void)({ const Value t80764 = p2_40698; ({ const Value t80765[] = {TX(4076), Value(0.11), Value(0.02), Value(0.017), TX(4000)}; invoke(t80764, NM(122), SITE(51378), t80765, uint32_t(5)); }); });
return undefined;
}
// function 160078
Value w5552(const Call& c) { Globals& G = *now_; (void)c;   const Value t_41104 = c.fn->held_()[0];  Value p4_41126 = c[0]; 
return ({ const Value t82165[] = {p4_41126, made(SHAPE(771), {t_41104})}; call(G.mouse_1548, undefined, t82165, uint32_t(2)); });
}
// function 160927
Value w5606(const Call& c) { (void)c;     Value p2_41279 = c[0]; 
(void)({ const Value t82633 = p2_41279; ({ const Value t82634[] = {listed({listed({Value((-0.02)), Value(0.0)}), listed({Value(0.12), Value(0.26)}), listed({Value(0.17), Value(0.24)}), listed({Value(0.05), Value((-0.02))})}), TX(4169)}; invoke(t82633, NM(221), SITE(52339), t82634, uint32_t(2)); }); });
return undefined;
}
// function 161775
Value w5814(const Call& c) { Globals& G = *now_; (void)c;   const Value t_42021 = c.fn->held_()[0];  Value p2_42030 = c[0]; 
return ({ const Value t83918[] = {p2_42030, made(SHAPE(973), {Value(less(t_42021, Value(2.18), 1)), Value((less(t_42021, Value(2.1), 0) ? (num(t_42021) * 9.0) : (num(t_42021) * 3.0)))})}; call(G.turbo_1519, undefined, t83918, uint32_t(2)); });
}
// function 164492
Value w5913(const Call& c) { (void)c;   const Value g_42478 = c.fn->held_()[0]; const Value G16_42460 = c.fn->held_()[1]; const Value d_42458 = c.fn->held_()[2]; const Value t_42477 = c.fn->held_()[3];  Value p_42486 = c[0]; 
return ({ const Value t84738 = p_42486; ({ const Value t84739[] = {g_42478, Value(0.0), Value(function(w5914, "", 1, {G16_42460, d_42458, t_42477}, 2))}; invoke(t84738, NM(431), SITE(53769), t84739, uint32_t(3)); }); });
}
// function 164584
Value w5944(const Call& c) { Globals& G = *now_; (void)c;   const double h4_42558 = num(c.fn->held_()[0]); const bool open11_42583 = truthy(c.fn->held_()[1]); const bool first3_42556 = truthy(c.fn->held_()[2]);  Value p2_42586 = c[0]; 
return ({ const Value t84889[] = {p2_42586, Value(h4_42558), made(SHAPE(1023), {Value(open11_42583), (first3_42556 ? TX(4599) : TX(4600))})}; call(G.trophy_5262, undefined, t84889, uint32_t(3)); });
}
// tempOf 172664
Value f6018(Value i_42893) { Globals& G = *now_; 
if (truthy(get(G.S36_5584, NM(1784), SITE(54477)))) {
return ({ const Value t85622 = get(get(G.S36_5584, NM(1784), SITE(54478)), NM(2319), SITE(54479)); !t85622.none() ? t85622 : Value(18.0); });
}
Value w_42894 = element(get(G.S36_5584, NM(2320), SITE(54480)), i_42893);
return Value((truthy(w_42894) ? (18.0 + ({ double t85625 = (num(element(w_42894, 0.0)) - 18.0); (t85625 * std::exp(((-({ Value t85624 = ({ const Value t85623 = global(NM(511), SITE(54481)); invoke(t85623, NM(939), SITE(54482), nullptr, uint32_t(0)); }); (num(t85624) - num(element(w_42894, 1.0))); })) / 900000.0))); })) : 18.0));
}
// tryOut 172803
Value f6030() { Globals& G = *now_; 
(void)f6029(undefined);
if (truthy(({ const bool t85751 = (!truthy(get(G.S36_5584, NM(2336), SITE(54664))) || !truthy(get(G.S36_5584, NM(2337), SITE(54665)))); t85751 ? Value(t85751) : get(G.S36_5584, NM(1784), SITE(54666)); }))) {
return undefined;
}
Value t0_42914 = ({ const Value t85752 = global(NM(1028), SITE(54667)); invoke(t85752, NM(939), SITE(54668), nullptr, uint32_t(0)); });
Box* ran2_42915 = box(Value(0.0)); Box* key7_42916 = box(Value(false));
(void)({ const Value t85753 = G.host3_5565; ({ const Value t85754[] = {TX(2669), made(SHAPE(61), {Value(true)})}; invoke(t85753, NM(2318), SITE(54669), t85754, uint32_t(2)); }); });
(void)({ const Value t85755 = G.host3_5565; ({ const Value t85756[] = {TX(2732), made(SHAPE(1052), {Value(72.0), Value(0.0)})}; invoke(t85755, NM(2318), SITE(54670), t85756, uint32_t(2)); }); });
(void)(G.trial_5613 = ({ const Value t85757[] = {Value(function(w6031, "", 0, {t0_42914, Value(reinterpret_cast<uint64_t>(ran2_42915), 0), Value(reinterpret_cast<uint64_t>(key7_42916), 0)}, 2)), Value(60.0)}; call(global(NM(2338), SITE(54671)), undefined, t85757, uint32_t(2)); }));
return undefined;
}
// function 175678
Value w6095(const Call& c) { Globals& G = *now_; (void)c;   Box* t_43163 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t87359 = G.stage_5577; ({ const Value t87360[] = {t_43163->v}; invoke(t87359, NM(307), SITE(56462), t87360, uint32_t(1)); }); });
}
// createElement 11
Value w6103(const Call& c) { (void)c;   const Value el2_43184 = c.fn->held_()[0]; const Value no_43183 = c.fn->held_()[1];  Value k_43185 = c[0]; 
return (equal(k_43185, TX(18)) ? ({ const Value t87387[] = {Value(1.0), Value(1.0)}; construct(global(NM(2426), SITE(56478)), t87387, uint32_t(2)); }) : f6100(no_43183));
}
// chip 274
Value w6140(const Call& c) { Globals& G = *now_; (void)c;      
Value now4_43246 = ({ const Value t87584 = global(NM(1028), SITE(56677)); invoke(t87584, NM(939), SITE(56678), nullptr, uint32_t(0)); });
if (truthy(({ Value t87586; t87586 = ({ const Value t87587 = get(G.CHIP_43, NM(283), SITE(56679)); if (t87587.none()) goto L87585; invoke(t87587, NM(1122), SITE(56680), nullptr, uint32_t(0)); }); L87585: t87586; }))) {
{
(void)({ Value t87589; t87589 = ({ const Value t87590 = get(get(G.CHIP_43, NM(283), SITE(56681)), NM(2192), SITE(56682)); if (t87590.none()) goto L87588; ({ const Value t87591[] = {Value(false)}; invoke(t87590, NM(2414), SITE(56683), t87591, uint32_t(1)); }); }); L87588: t87589; });
(void)({ Value t87593 = G.CHIP_43; ({ const Value t87592 = ({ 0.0; undefined; }); set(t87593, NM(283), t87592, SITE(56684)); t87592; }); });
(void)({ Value t87595 = G.CHIP_43; ({ const Value t87594 = (((num(now4_43246) - num(get(G.CHIP_43, NM(1204), SITE(56686)))) > 60000.0) ? Value(1.0) : add(get(G.CHIP_43, NM(1904), SITE(56685)), Value(1.0))); set(t87595, NM(1904), t87594, SITE(56687)); t87594; }); });
(void)({ Value t87597 = G.CHIP_43; ({ const Value t87596 = add(now4_43246, Value((700.0 * Jpow(num(get(G.CHIP_43, NM(1904), SITE(56688))), 2.0)))); set(t87597, NM(53), t87596, SITE(56689)); t87596; }); });
}
}
if (((!truthy(get(G.CHIP_43, NM(101), SITE(56690))) || less(get(G.CHIP_43, NM(1904), SITE(56691)), Value(6.0), 1)) || less(now4_43246, get(G.CHIP_43, NM(53), SITE(56692)), 0))) {
return null;
}
if (({ Value t87598 = get(G.CHIP_43, NM(283), SITE(56693)); equal(t87598, ({ 0.0; undefined; })); })) {
{
(void)call(G.watch_29, undefined, nullptr, uint32_t(0));
(void)({ const Value t87599 = now4_43246; set(G.CHIP_43, NM(1204), t87599, SITE(56694)); t87599; });
(void)({ Value t87605 = G.CHIP_43; ({ const Value t87604 = ({ const Value t87600 = G.Flat_28; ({ const Value t87601[] = {({ const Value t87602 = global(NM(5), SITE(56695)); ({ const Value t87603[] = {TX(18)}; invoke(t87602, NM(39), SITE(56696), t87603, uint32_t(1)); }); })}; invoke(t87600, NM(1029), SITE(56697), t87601, uint32_t(1)); }); }); set(t87605, NM(283), t87604, SITE(56698)); t87604; }); });
if (truthy(get(G.CHIP_43, NM(283), SITE(56699)))) {
{
(void)({ const Value t87606[] = {get(G.CHIP_43, NM(283), SITE(56700))}; call(G.passOn_45, undefined, t87606, uint32_t(1)); });
(void)({ const double t87607 = 0.0; set(G.CHIP_43, NM(1186), Value(t87607), SITE(56701)); t87607; });
}
} else {
if ((({ const Value t87608 = G.CHIP_43; const Value t87610 = get(t87608, NM(1186), SITE(56702)); const double t87611 = (num(t87610) + 1.0); set(t87608, NM(1186), Value(t87611), SITE(56703)); t87611; }) < 5.0)) {
{
(void)({ Value t87613 = G.CHIP_43; ({ const Value t87612 = ({ 0.0; undefined; }); set(t87613, NM(283), t87612, SITE(56704)); t87612; }); });
(void)({ Value t87615 = G.CHIP_43; ({ const Value t87614 = add(now4_43246, Value((1000.0 * Jpow(num(get(G.CHIP_43, NM(1186), SITE(56705))), 2.0)))); set(t87615, NM(53), t87614, SITE(56706)); t87614; }); });
(void)({ const Value t87616 = global(NM(2281), SITE(56707)); ({ const Value t87617[] = {add(TX(5037), get(G.CHIP_43, NM(1186), SITE(56708)))}; invoke(t87616, NM(36), SITE(56709), t87617, uint32_t(1)); }); });
return null;
}
}
}
}
}
return get(G.CHIP_43, NM(283), SITE(56710));
}
// peaks 421
Value w6152(const Call& c) { (void)c;     Value d_43275 = c[0]; 
return ({ const Value t87752 = listed({Value(0.0), Value(1.0)}); ({ const Value t87753[] = {Value(function(w6153, "", 1, {d_43275}, 2))}; invoke(t87752, NM(16), SITE(56884), t87753, uint32_t(1)); }); });
}
// function 542
Value w6175(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value i_43354 = c[0]; 
return ({ Value t87902; t87902 = ({ const Value t87903 = get(self, NM(2316), SITE(57007)); if (t87903.none()) goto L87901; ({ const Value t87904[] = {element(get(i_43354, NM(128), SITE(57008)), 0.0)}; invoke(t87903, NM(57), SITE(57009), t87904, uint32_t(1)); }); }); L87901: t87902; });
}
// setCar 690
Value w6197(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_43416 = c[0]; 
(void)({ const Value t88027 = get(self, NM(760), SITE(57146)); invoke(t88027, NM(178), SITE(57147), nullptr, uint32_t(0)); });
Value all6_43417 = ({ const Value t88028 = global(NM(50), SITE(57148)); ({ const Value t88029[] = {({ const Value t88033 = ({ const Value t88031 = ({ const Value t88030[] = {car3_43416}; call(G.channels_55, undefined, t88030, uint32_t(1)); }); ({ const Value t88032[] = {Value(function(w6198, "", 1, {}, 2))}; invoke(t88031, NM(472), SITE(57149), t88032, uint32_t(1)); }); }); ({ const Value t88034[] = {Value(function(w6199, "", 1, {}, 2))}; invoke(t88033, NM(16), SITE(57150), t88034, uint32_t(1)); }); })}; invoke(t88028, NM(1082), SITE(57151), t88029, uint32_t(1)); }); });
Value want_43418 = ({ const Value t88037 = get(self, NM(2314), SITE(57152)); truthy(t88037) ? t88037 : ({ const Value t88035 = G.SIDE_STD_79; ({ const Value t88036[] = {Value(function(w6200, "", 1, {car3_43416}, 2))}; invoke(t88035, NM(16), SITE(57153), t88036, uint32_t(1)); }); }); });
(void)(want_43418 = ({ const Value t88039 = ({ Arr* t88038 = array(1); spread(t88038, want_43418); Value{t88038}; }); ({ const Value t88040[] = {Value(function(w6201, "", 2, {}, 2))}; invoke(t88039, NM(67), SITE(57154), t88040, uint32_t(1)); }); }));
(void)({ const Value t88047 = ({ const Value t88045 = ({ const Value t88043 = ({ const Value t88041 = want_43418; ({ const Value t88042[] = {Value(function(w6202, "", 1, {car3_43416, all6_43417}, 2))}; invoke(t88041, NM(16), SITE(57155), t88042, uint32_t(1)); }); }); ({ const Value t88044[] = {global(NM(501), SITE(57156))}; invoke(t88043, NM(52), SITE(57157), t88044, uint32_t(1)); }); }); ({ const Value t88046[] = {Value(0.0), Value(8.0)}; invoke(t88045, NM(211), SITE(57158), t88046, uint32_t(2)); }); }); set(self, NM(128), t88047, SITE(57159)); t88047; });
(void)({ const Value t88051 = ({ const Value t88048[] = {({ const Value t88049 = get(self, NM(128), SITE(57160)); ({ const Value t88050[] = {Value(function(w6203, "", 1, {}, 2))}; invoke(t88049, NM(16), SITE(57161), t88050, uint32_t(1)); }); })}; construct(global(NM(454), SITE(57162)), t88048, uint32_t(1)); }); set(self, NM(442), t88051, SITE(57163)); t88051; });
(void)({ Value t88053 = G.HUD_63; ({ const Value t88052 = lengthOf(get(self, NM(128), SITE(57164)), SITE(57165)); set(t88053, NM(2471), t88052, SITE(57166)); t88052; }); });
(void)({ const bool t88054 = true; set(get(self, NM(77), SITE(57167)), NM(2361), Value(t88054), SITE(57168)); t88054; });
return undefined;
}
// live 1724
Value w6310(const Call& c) { (void)c;   const Value clk2_43698 = c.fn->held_()[0]; const Value clamp52_43700 = c.fn->held_()[1]; const Value water5_43703 = c.fn->held_()[2]; const Value fuel2_43704 = c.fn->held_()[3]; const Value LEAN4_43714 = c.fn->held_()[4]; const Value SOFT8_43716 = c.fn->held_()[5]; const Value TOP13_43720 = c.fn->held_()[6]; const Value bodyOf3_43710 = c.fn->held_()[7]; const Value U2_43709 = c.fn->held_()[8];  Value p_44065 = c[0]; Value S37_44066 = c[1]; Value D9_44067 = c[2]; Value v_44068 = c[3]; 
Value t_44069 = get(v_44068, NM(122), SITE(58204)); Value R3_44070 = TX(5407);
(void)({ const Value t89555 = p_44065; ({ const Value t89556[] = {Value(120.0), Value((-17.0)), ({ const Value t89557[] = {Value(((-52.0) + (104.0 * num(({ const Value t89558[] = {({ const Value t89559[] = {t_44069}; call(water5_43703, undefined, t89559, uint32_t(1)); })}; call(clamp52_43700, undefined, t89558, uint32_t(1)); })))))}; call(clk2_43698, undefined, t89557, uint32_t(1)); }), TX(934), Value(25.0), Value(2.0), R3_44070, Value(0.0), made(SHAPE(1124), {Value(1.0)})}; invoke(t89555, NM(552), SITE(58205), t89556, uint32_t(9)); }); });
(void)({ const Value t89560 = p_44065; ({ const Value t89561[] = {Value(120.0), Value((-17.0)), Value(4.6), TX(5394)}; invoke(t89560, NM(231), SITE(58206), t89561, uint32_t(4)); }); });
(void)({ const Value t89562 = p_44065; ({ const Value t89563[] = {Value(120.0), Value(36.0), ({ const Value t89564[] = {Value(((-52.0) + (104.0 * num(({ const Value t89565[] = {t_44069, D9_44067}; call(fuel2_43704, undefined, t89565, uint32_t(2)); })))))}; call(clk2_43698, undefined, t89564, uint32_t(1)); }), TX(934), Value(25.0), Value(2.0), R3_44070, Value(0.0), made(SHAPE(1124), {Value(1.0)})}; invoke(t89562, NM(552), SITE(58207), t89563, uint32_t(9)); }); });
(void)({ const Value t89566 = p_44065; ({ const Value t89567[] = {Value(120.0), Value(36.0), Value(4.6), TX(5394)}; invoke(t89566, NM(231), SITE(58208), t89567, uint32_t(4)); }); });
if (truthy(get(v_44068, NM(101), SITE(58209)))) {
{
(void)({ const Value t89568 = p_44065; ({ const Value t89569[] = {Value((-125.5)), Value(75.0), Value(15.0), Value(11.0), TX(5408)}; invoke(t89568, NM(214), SITE(58210), t89569, uint32_t(5)); }); });
(void)({ const Value t89570 = get(p_44065, NM(7), SITE(58211)); invoke(t89570, NM(31), SITE(58212), nullptr, uint32_t(0)); });
(void)({ const Value t89571 = get(p_44065, NM(7), SITE(58213)); ({ const Value t89572[] = {Value((-118.0)), Value(80.5)}; invoke(t89571, NM(180), SITE(58214), t89572, uint32_t(2)); }); });
(void)({ const Value t89573 = get(p_44065, NM(7), SITE(58215)); ({ const Value t89574[] = {Value((-0.16))}; invoke(t89573, NM(556), SITE(58216), t89574, uint32_t(1)); }); });
(void)({ const Value t89575 = p_44065; ({ const Value t89576[] = {Value((-11.0)), Value((-4.6)), Value(22.0), Value(9.2), TX(5409)}; invoke(t89575, NM(214), SITE(58217), t89576, uint32_t(5)); }); });
(void)({ const Value t89577 = get(p_44065, NM(7), SITE(58218)); invoke(t89577, NM(38), SITE(58219), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t89578 = p_44065; ({ const Value t89579[] = {Value((-138.0)), Value(80.5), Value(3.4), TX(5229), ({ const Value t89580 = get(v_44068, NM(101), SITE(58220)); !truthy(t89580) ? t89580 : Value(!truthy(get(t_44069, NM(2322), SITE(58221)))); }), TX(5230)}; invoke(t89578, NM(257), SITE(58222), t89579, uint32_t(6)); }); });
(void)f6257(p_44065, get(v_44068, NM(899), SITE(58223)), Value(28.0), Value(30.0), 14.0, 3.0, TX(5156), TX(5163), SOFT8_43716);
(void)({ const Value t89581 = p_44065; ({ const Value t89582[] = {get(v_44068, NM(35), SITE(58224)), Value((-89.0)), Value(30.0), Value(16.0), ({ const Value t89583 = v_44068; ({ const Value t89584[] = {TX(5394), TX(5410)}; invoke(t89583, NM(239), SITE(58225), t89584, uint32_t(2)); }); }), ({ Obj* t89585 = object(2); copyInto(t89585, LEAN4_43714); t89585->put(NM(2461), Value(20.0)); Value{t89585}; })}; invoke(t89581, NM(2508), SITE(58226), t89582, uint32_t(6)); }); });
for (Walk t89586(listed({listed({Value(28.0), Value((-2.0)), ({ const Value t89588[] = {Value(((-126.0) + (252.0 * num(f6262(v_44068, f6258(D9_44067, TOP13_43720, bodyOf3_43710), clamp52_43700, U2_43709)))))}; call(clk2_43698, undefined, t89588, uint32_t(1)); })}), listed({Value((-89.0)), Value((-4.0)), ({ const Value t89589 = p_44065; ({ const Value t89590[] = {S37_44066, get(v_44068, NM(0), SITE(58227))}; invoke(t89589, NM(1385), SITE(58228), t89590, uint32_t(2)); }); })})})); t89586.next();) { const Value t89587 = listOf(t89586.now()); Value x_44071 = element(t89587, 0.0); Value y_44072 = element(t89587, 1.0); Value w_44073 = element(t89587, 2.0);
{
(void)({ const Value t89591 = p_44065; ({ const Value t89592[] = {x_44071, y_44072, w_44073, TX(5178), Value(51.0), Value(4.0), R3_44070, Value(0.0)}; invoke(t89591, NM(552), SITE(58229), t89592, uint32_t(8)); }); });
(void)({ const Value t89593 = p_44065; ({ const Value t89594[] = {x_44071, y_44072, Value(9.5), TX(1538)}; invoke(t89593, NM(231), SITE(58230), t89594, uint32_t(4)); }); });
(void)({ const Value t89595 = p_44065; ({ const Value t89596[] = {x_44071, y_44072, Value(9.5), Value(1.0), TX(5411)}; invoke(t89595, NM(47), SITE(58231), t89596, uint32_t(5)); }); });
}
}
return undefined;
}
// function 2331
Value w6360(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_44418 = c.fn->held_()[0]; const Value clk2_43698 = c.fn->held_()[1]; const Value clamp52_43700 = c.fn->held_()[2]; const Value N8_44423 = c.fn->held_()[3]; const Value hub2_44424 = c.fn->held_()[4];  Value f3_44425 = c[0]; Value i_44426 = c[1]; 
const Value t90468 = listOf(element(get(self, NM(1154), SITE(58750)), i_44426)); Value x_44427 = element(t90468, 0.0); Value y_44428 = element(t90468, 1.0); double r_44429 = (less(i_44426, Value(2.0), 0) ? 15.0 : 11.6);
(void)({ const Value t90469 = p_44418; ({ const Value t90470[] = {x_44427, add(y_44428, Value(6.0)), ({ const Value t90471[] = {Value(((-60.0) + (120.0 * num(({ const Value t90472[] = {f3_44425, Value((-0.02)), Value(1.02)}; call(clamp52_43700, undefined, t90472, uint32_t(3)); })))))}; call(clk2_43698, undefined, t90471, uint32_t(1)); }), TX(5207), Value(r_44429), Value(2.0), N8_44423, Value(0.0), made(SHAPE(1124), {Value(1.0)})}; invoke(t90469, NM(552), SITE(58751), t90470, uint32_t(9)); }); });
(void)({ const Value t90473 = p_44418; ({ const Value t90474[] = {x_44427, add(y_44428, Value(6.0)), Value(3.0), hub2_44424}; invoke(t90473, NM(231), SITE(58752), t90474, uint32_t(4)); }); });
return undefined;
}
// function 4186
Value w6484(const Call& c) { (void)c;   const Value g_45286 = c.fn->held_()[0]; const Value s2_45285 = c.fn->held_()[1];  Value c2_45287 = c[0]; Value i_45288 = c[1]; 
return ({ const Value t92260 = g_45286; ({ const Value t92261[] = {Value((num(i_45288) / (num(lengthOf(s2_45285, SITE(59821))) - 1.0))), c2_45287}; invoke(t92260, NM(43), SITE(59822), t92261, uint32_t(2)); }); });
}
// back 4737
Value w6561(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_45640 = c[0]; Value S37_45641 = c[1]; Value D9_45642 = c[2]; 
Value x_45643 = get(p_45640, NM(7), SITE(60354)); Value W8_45644 = row({-96.0, -99.0, 96.0, -99.0, 126.0, -74.0, 131.0, -20.0, 112.0, 8.0, 104.0, 60.0, 74.0, 99.0, -74.0, 99.0, -104.0, 60.0, -112.0, 8.0, -131.0, -20.0, -126.0, -74.0});
(void)({ const Value t93070 = p_45640; ({ const Value t93071[] = {W8_45644, Value(13.0)}; invoke(t93070, NM(244), SITE(60355), t93071, uint32_t(2)); }); });
(void)({ const Value t93072 = p_45640; ({ const Value t93073[] = {Value((-132.0)), Value((-100.0)), Value(264.0), Value(200.0), Value(4.0)}; invoke(t93072, NM(2538), SITE(60356), t93073, uint32_t(5)); }); });
(void)({ const Value t93074 = p_45640; ({ const Value t93075[] = {W8_45644, Value(13.0)}; invoke(t93074, NM(244), SITE(60357), t93075, uint32_t(2)); }); });
(void)({ const Value t93076 = TX(1636); set(x_45643, NM(158), t93076, SITE(60358)); t93076; });
(void)({ const double t93077 = 1.6; set(x_45643, NM(162), Value(t93077), SITE(60359)); t93077; });
if (!truthy(get(p_45640, NM(204), SITE(60360)))) {
(void)({ const Value t93078 = x_45643; invoke(t93078, NM(163), SITE(60361), nullptr, uint32_t(0)); });
}
for (Walk t93079(listed({Value((-1.0)), Value(1.0)})); t93079.next();) { Value m3_45645 = t93079.now();
(void)({ const Value t93080 = p_45640; ({ const Value t93081[] = {listed({Value((num(m3_45645) * 104.0)), Value((-84.0)), Value((num(m3_45645) * 127.0)), Value((-72.0)), Value((num(m3_45645) * 130.0)), Value((-22.0)), Value((num(m3_45645) * 111.0)), Value(4.0), Value((num(m3_45645) * 101.0)), Value((-8.0))}), Value(8.0), TX(5439), TX(5864), Value(1.0)}; invoke(t93080, NM(278), SITE(60362), t93081, uint32_t(5)); }); });
}
(void)({ const Value t93082 = p_45640; ({ const Value t93083[] = {Value((-90.0)), Value((-92.0)), Value(180.0), Value(20.0), Value(5.0), TX(5185), TX(5865)}; invoke(t93082, NM(82), SITE(60363), t93083, uint32_t(7)); }); });
(void)({ const Value t93084 = p_45640; ({ const Value t93085[] = {Value((-88.0)), Value((-66.0)), Value(176.0), Value(114.0), Value(5.0), TX(5431), TX(5523), Value(1.2)}; invoke(t93084, NM(82), SITE(60364), t93085, uint32_t(8)); }); });
(void)({ const Value t93086 = p_45640; ({ const Value t93087[] = {Value((-83.0)), Value((-61.0)), Value(166.0), Value(104.0), Value(3.0), ({ const Value t93088 = p_45640; ({ const Value t93089[] = {Value(0.0), Value((-61.0)), Value(0.0), Value(43.0), TX(5866), TX(5867)}; invoke(t93088, NM(1062), SITE(60365), t93089, uint32_t(6)); }); })}; invoke(t93086, NM(82), SITE(60366), t93087, uint32_t(6)); }); });
{ double i_45646 = 0.0;
for (; (i_45646 < 44.0); (i_45646 = (i_45646 + 1.0))) {
(void)({ const Value t93091 = p_45640; ({ const Value t93092[] = {({ const Value t93093 = self; ({ const Value t93094[] = {Value((i_45646 / 44.0))}; invoke(t93093, NM(83), SITE(60367), t93094, uint32_t(1)); }); }), Value((-51.0)), Value(2.6), Value(13.0), TX(5868)}; invoke(t93091, NM(214), SITE(60368), t93092, uint32_t(5)); }); });
} }
{ Value v_45647 = Value(0.0);
for (; ({ Value t93097 = v_45647; less(t93097, get(S37_45641, NM(288), SITE(60370)), 2); }); (void)(v_45647 = ({ Value t93095 = v_45647; add(t93095, get(S37_45641, NM(2534), SITE(60369))); }))) {
if ((({ double t93102 = ({ Value t93098 = v_45647; (num(t93098) / num(get(S37_45641, NM(2534), SITE(60371)))); }); Jmod(t93102, ({ double t93101 = ((({ Value t93099 = get(S37_45641, NM(288), SITE(60372)); (num(t93099) / num(get(S37_45641, NM(2534), SITE(60373)))); }) > 8.0) ? 2.0 : 1.0); (t93101 * (({ Value t93100 = get(p_45640, NM(135), SITE(60374)); less(t93100, Value(G.SMALL_146), 0); }) ? 2.0 : 1.0)); })); }) == 0.0)) {
(void)({ const Value t93103 = p_45640; ({ const Value t93104[] = {Value(toStr(Value(({ Value t93105 = v_45647; (num(t93105) / num(get(S37_45641, NM(2511), SITE(60375)))); })))), ({ const Value t93106[] = {({ const Value t93107 = self; ({ const Value t93108[] = {Value(({ Value t93109 = v_45647; (num(t93109) / num(get(S37_45641, NM(288), SITE(60376)))); }))}; invoke(t93107, NM(83), SITE(60377), t93108, uint32_t(1)); }); }), Value((-74.0)), Value(74.0)}; call(G.clamp2_98, undefined, t93106, uint32_t(3)); }), Value((-32.0)), Value(8.4), TX(234), made(SHAPE(1160), {Value(700.0), TX(5618)})}; invoke(t93103, NM(37), SITE(60378), t93104, uint32_t(6)); }); });
}
} }
(void)({ const Value t93110 = p_45640; ({ const Value t93111[] = {({ const Value t93113 = ({ const Value t93112 = D9_45642; invoke(t93112, NM(2517), SITE(60379), nullptr, uint32_t(0)); }); invoke(t93113, NM(1564), SITE(60380), nullptr, uint32_t(0)); }), Value((({ Value t93114 = get(p_45640, NM(135), SITE(60381)); less(t93114, Value(G.SMALL_146), 0); }) ? (-40.0) : (-55.0))), Value(34.5), Value(8.2), TX(234), made(SHAPE(1160), {Value(700.0), TX(5618)})}; invoke(t93110, NM(37), SITE(60382), t93111, uint32_t(6)); }); });
if (({ Value t93115 = get(p_45640, NM(135), SITE(60383)); less(t93115, Value(G.SMALL_146), 3); })) {
(void)({ const Value t93116 = p_45640; ({ const Value t93117[] = {TX(5173), Value(55.0), Value(34.5), Value(8.2), TX(234), made(SHAPE(1160), {Value(700.0), TX(5618)})}; invoke(t93116, NM(37), SITE(60384), t93117, uint32_t(6)); }); });
}
for (Walk t93118(listed({listed({Value((-72.0)), Value(66.0), TX(5869)}), listed({Value((-37.0)), Value(73.0), TX(5870)}), listed({Value(0.0), Value(76.0), TX(5871)}), listed({Value(37.0), Value(73.0), TX(5872)}), listed({Value(72.0), Value(66.0), TX(5873)})})); t93118.next();) { const Value t93119 = listOf(t93118.now()); Value px3_45648 = element(t93119, 0.0); Value py2_45649 = element(t93119, 1.0); Value c2_45650 = element(t93119, 2.0);
{
(void)({ const Value t93120 = p_45640; ({ const Value t93121[] = {px3_45648, py2_45649, Value(12.4), TX(5185)}; invoke(t93120, NM(231), SITE(60385), t93121, uint32_t(4)); }); });
{ double i_45651 = 0.0;
for (; (i_45651 < 9.0); (i_45651 = (i_45651 + 1.0))) {
{
Value a2_45652 = ({ const Value t93123[] = {Value(((-120.0) + (i_45651 * 30.0)))}; call(G.clk_99, undefined, t93123, uint32_t(1)); });
(void)({ const Value t93124 = p_45640; ({ const Value t93125[] = {TX(5874), Value(1.0), add(px3_45648, Value((std::cos(num(a2_45652)) * 10.4))), add(py2_45649, Value((std::sin(num(a2_45652)) * 10.4))), add(px3_45648, Value((std::cos(num(a2_45652)) * 12.6))), add(py2_45649, Value((std::sin(num(a2_45652)) * 12.6)))}; invoke(t93124, NM(48), SITE(60386), t93125, uint32_t(6)); }); });
}
} }
(void)({ const Value t93126 = p_45640; ({ const Value t93127[] = {px3_45648, py2_45649, Value(7.8), c2_45650}; invoke(t93126, NM(231), SITE(60387), t93127, uint32_t(4)); }); });
(void)({ const Value t93128 = p_45640; ({ const Value t93129[] = {Value((num(px3_45648) - 1.3)), Value((num(py2_45649) - 8.0)), Value(2.6), Value(9.0), Value(1.0), TX(5487)}; invoke(t93128, NM(82), SITE(60388), t93129, uint32_t(6)); }); });
}
}
return undefined;
}
// live 5392
Value w6606(const Call& c) { Globals& G = *now_; (void)c;     Value p_45910 = c[0]; Value S37_45911 = c[1]; Value D9_45912 = c[2]; Value v_45913 = c[3]; 
Value J4_45914 = made(SHAPE(1177), {Value(0.62), Value(0.12), Value(0.9), TX(82), Value(0.06)});
(void)({ const Value t94092 = p_45910; ({ const Value t94093[] = {get(v_45913, NM(35), SITE(60981)), Value((-44.0)), Value(73.0), Value(25.0), ({ const Value t94094 = v_45913; ({ const Value t94095[] = {TX(6053), TX(6061)}; invoke(t94094, NM(239), SITE(60982), t94095, uint32_t(2)); }); }), ({ Obj* t94096 = object(2); copyInto(t94096, J4_45914); t94096->put(NM(2461), Value(32.0)); Value{t94096}; })}; invoke(t94092, NM(2508), SITE(60983), t94093, uint32_t(6)); }); });
(void)({ const Value t94097 = p_45910; ({ const Value t94098[] = {get(v_45913, NM(899), SITE(60984)), Value(14.0), Value(73.0), Value(20.0), TX(6053), ({ Obj* t94099 = object(2); copyInto(t94099, J4_45914); t94099->put(NM(2461), Value(38.0)); Value{t94099}; })}; invoke(t94097, NM(2508), SITE(60985), t94098, uint32_t(6)); }); });
(void)({ const Value t94100 = p_45910; ({ const Value t94101[] = {get(v_45913, NM(2517), SITE(60986)), Value(52.0), Value(76.0), Value(9.0), TX(6053), made(SHAPE(1155), {TX(4623), Value(700.0), Value(26.0)})}; invoke(t94100, NM(37), SITE(60987), t94101, uint32_t(6)); }); });
Value x_45915 = get(p_45910, NM(7), SITE(60988)); Value on13_45916 = get(v_45913, NM(242), SITE(60989));
if (truthy(on13_45916)) {
{
(void)({ const double t94102 = 0.3; set(x_45915, NM(45), Value(t94102), SITE(60990)); t94102; });
(void)({ const Value t94103 = p_45910; ({ const Value t94104[] = {Value(72.0), Value((-68.0)), Value(16.0), TX(5981)}; invoke(t94103, NM(231), SITE(60991), t94104, uint32_t(4)); }); });
(void)({ const double t94105 = 1.0; set(x_45915, NM(45), Value(t94105), SITE(60992)); t94105; });
}
}
(void)({ const Value t94106 = (truthy(on13_45916) ? TX(5497) : TX(3823)); set(x_45915, NM(25), t94106, SITE(60993)); t94106; });
(void)({ const Value t94107 = x_45915; invoke(t94107, NM(159), SITE(60994), nullptr, uint32_t(0)); });
(void)({ const Value t94108 = x_45915; ({ const Value t94109[] = {Value(70.0), Value((-67.6)), Value(9.0), Value(5.6), Value(0.06), Value(0.0), Value(G.TAU2_97)}; invoke(t94108, NM(160), SITE(60995), t94109, uint32_t(7)); }); });
(void)({ const Value t94110 = x_45915; invoke(t94110, NM(161), SITE(60996), nullptr, uint32_t(0)); });
(void)({ const Value t94111 = p_45910; ({ const Value t94112[] = {TX(6062), Value(1.4), Value(65.0), Value((-70.0)), Value(71.0), Value((-70.5))}; invoke(t94111, NM(48), SITE(60997), t94112, uint32_t(6)); }); });
(void)({ const Value t94113 = x_45915; invoke(t94113, NM(31), SITE(60998), nullptr, uint32_t(0)); });
(void)({ const Value t94114 = x_45915; ({ const Value t94115[] = {Value((-2.0)), Value((-8.0))}; invoke(t94114, NM(180), SITE(60999), t94115, uint32_t(2)); }); });

double a2_45918 = (num(({ const Value t94116 = p_45910; ({ const Value t94117[] = {S37_45911, get(v_45913, NM(0), SITE(61000))}; invoke(t94116, NM(1385), SITE(61001), t94117, uint32_t(2)); }); })) - 0.06);
(void)({ const Value t94118 = x_45915; invoke(t94118, NM(31), SITE(61002), nullptr, uint32_t(0)); });
(void)({ const Value t94119 = x_45915; ({ const Value t94120[] = {Value(1.4), Value(2.4)}; invoke(t94119, NM(180), SITE(61003), t94120, uint32_t(2)); }); });
(void)({ const Value t94121 = x_45915; ({ const Value t94122[] = {Value(a2_45918)}; invoke(t94121, NM(556), SITE(61004), t94122, uint32_t(1)); }); });
(void)f6607(TX(6063), x_45915);
(void)({ const Value t94123 = x_45915; invoke(t94123, NM(38), SITE(61005), nullptr, uint32_t(0)); });
(void)({ const Value t94124 = x_45915; ({ const Value t94125[] = {Value(a2_45918)}; invoke(t94124, NM(556), SITE(61006), t94125, uint32_t(1)); }); });
(void)f6607(TX(6064), x_45915);
(void)({ const Value t94126 = x_45915; invoke(t94126, NM(38), SITE(61007), nullptr, uint32_t(0)); });
(void)({ const Value t94127 = p_45910; ({ const Value t94128[] = {Value((-2.0)), Value((-8.0)), Value(6.0), TX(6065)}; invoke(t94127, NM(231), SITE(61008), t94128, uint32_t(4)); }); });
(void)({ const Value t94129 = p_45910; ({ const Value t94130[] = {Value((-3.6)), Value((-9.8)), Value(2.0), TX(6066)}; invoke(t94129, NM(231), SITE(61009), t94130, uint32_t(4)); }); });
return undefined;
}
// function 6444
Value w6716(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_46394 = c[0]; 
return Value(({ Value t95598 = get(e_46394, NM(49), SITE(61980)); equal(t95598, get(self, NM(565), SITE(61981))); }));
}
// function 6652
Value w6735(const Call& c) { Globals& G = *now_; (void)c;   const Value last4_46474 = c.fn->held_()[0]; const Value x_46455 = c.fn->held_()[1]; const Value lit6_46488 = c.fn->held_()[2];  Value k_46516 = c[0]; Value i_46517 = c[1]; 
(void)({ const double t95917 = (0.62 * num(({ const Value t95916[] = {Value(((1.0 - num(last4_46474)) * 1.6))}; call(G.clamp2_98, undefined, t95916, uint32_t(1)); }))); set(x_46455, NM(45), Value(t95917), SITE(62359)); t95917; });
for (Walk t95918(({ const Value t95919 = element(lit6_46488, i_46517); truthy(t95919) ? t95919 : Value(array()); })); t95918.next();) { Value f3_46518 = t95918.now();
(void)call(f3_46518, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// large 7414
Value w6809(const Call& c) { Globals& G = *now_; (void)c;     Value i_46865 = c[0]; 
Value q2_46866 = ({ const Value t96544 = G.mains_184; ({ const Value t96545[] = {i_46865}; invoke(t96544, NM(176), SITE(62934), t96545, uint32_t(1)); }); });
if (!truthy(q2_46866)) {
(void)({ const Value t96546 = G.mains_184; ({ const Value t96547[] = {i_46865, (q2_46866 = ({ const Value t96551 = ({ const Value t96549 = ({ const Value t96548[] = {i_46865}; call(G.norm_183, undefined, t96548, uint32_t(1)); }); ({ const Value t96550[] = {Value(function(w6810, "", 1, {}, 2))}; invoke(t96549, NM(52), SITE(62935), t96550, uint32_t(1)); }); }); ({ const Value t96552[] = {Value(function(w6811, "", 1, {}, 2))}; invoke(t96551, NM(16), SITE(62936), t96552, uint32_t(1)); }); }))}; invoke(t96546, NM(179), SITE(62937), t96547, uint32_t(2)); }); });
}
return q2_46866;
}
// function 7416
Value w6810(const Call& c) { (void)c;     Value c2_46867 = c[0]; 
return ({ const Value t96554 = ({ const Value t96553 = get(c2_46867, NM(1962), SITE(62938)); truthy(t96553) ? t96553 : get(c2_46867, NM(876), SITE(62939)); }); !truthy(t96554) ? t96554 : Value(!truthy(get(c2_46867, NM(539), SITE(62940)))); });
}
// glowOf 7991
Value w6886(const Call& c) { (void)c;     Value hot3_47268 = c[0]; Value c2_47269 = c[1]; 
return (truthy(({ const Value t97510 = get(c2_47269, NM(115), SITE(63902)); truthy(t97510) ? t97510 : get(c2_47269, NM(2558), SITE(63903)); })) ? (truthy(({ const Value t97509 = get(c2_47269, NM(2558), SITE(63900)); !truthy(t97509) ? t97509 : Value(!truthy(get(c2_47269, NM(115), SITE(63901)))); })) ? null : TX(6425)) : null);
}
// strokes 9207
Value w7024(const Call& c) { Globals& G = *now_; (void)c;     Value word3_47931 = c[0]; 
if (equal(word3_47931, TX(672))) {
return made(SHAPE(1223), {Value(1.5), G.MAN2_302});
}
Value l_47932 = Value(array());
double x_47933 = 0.0;
for (Walk t99014(word3_47931); t99014.next();) { Value ch2_47934 = t99014.now();
{
for (Walk t99015(({ const Value t99016 = element(G.LET_301, ch2_47934); truthy(t99016) ? t99016 : Value(array()); })); t99015.next();) { Value q2_47935 = t99015.now();
(void)({ const Value t99017 = l_47932; ({ const Value t99018[] = {listed({({ Value t99019 = element(q2_47935, 0.0); add(t99019, Value(x_47933)); }), element(q2_47935, 1.0), ({ Value t99020 = element(q2_47935, 2.0); add(t99020, Value(x_47933)); }), element(q2_47935, 3.0), Value(0.14)})}; invoke(t99017, NM(2), SITE(65159), t99018, uint32_t(1)); }); });
}
(void)(x_47933 = (x_47933 + 0.72));
}
}
return made(SHAPE(1223), {Value((x_47933 - 0.1)), l_47932});
}
// sill 11217
Value w7118(const Call& c) { (void)c;     Value z_48260 = c[0]; Value edge5_48261 = c[1]; 
return Value((({ double t99475 = (3.75 * num(z_48260)); (t99475 / num(add(edge5_48261, Value(0.6)))); }) - 4.6));
}
// ground 11328
Value w7136(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_48351 = c[0]; Value z_48352 = c[1]; Value h4_48353 = c[2]; 
if (((({ Value t99641 = get(self, NM(95), SITE(65660)); equal(t99641, ({ 0.0; undefined; })); }) || less(X_48351, get(self, NM(95), SITE(65661)), 0)) || less(X_48351, get(self, NM(96), SITE(65662)), 1))) {
(void)({ const Value t99642 = self; ({ const Value t99643[] = {X_48351, X_48351}; invoke(t99642, NM(74), SITE(65663), t99643, uint32_t(2)); }); });
}
for (Walk t99644(get(self, NM(183), SITE(65664))); t99644.next();) { Value b_48354 = t99644.now();
{
double a2_48355 = ({ double t99645 = std::fabs((num(X_48351) - num(get(b_48354, NM(77), SITE(65665))))); (t99645 / num(get(b_48354, NM(345), SITE(65666)))); });
if (({ double t99647 = (a2_48355 * num(get(b_48354, NM(345), SITE(65667)))); less(Value(t99647), ({ const Value t99646[] = {b_48354}; call(G.wide_448, undefined, t99646, uint32_t(1)); }), 1); })) {
continue;
}
double q2_48356 = (1.0 - num(({ const Value t99648[] = {Value(a2_48355), Value(1.0), Value(1.6)}; call(G.ease_225, undefined, t99648, uint32_t(3)); }))); Value S37_48357 = ({ const Value t99649 = self; ({ const Value t99650[] = {b_48354, X_48351}; invoke(t99649, NM(347), SITE(65668), t99650, uint32_t(2)); }); }); Value n3_48358 = (truthy(S37_48357) ? element(S37_48357, 0.0) : (truthy(get(get(b_48354, NM(135), SITE(65671)), NM(336), SITE(65672))) ? element(({ const Value t99651 = self; ({ const Value t99652[] = {b_48354, X_48351, Value(true)}; invoke(t99651, NM(347), SITE(65669), t99652, uint32_t(3)); }); }), 0.0) : get(b_48354, NM(553), SITE(65670)))); Value F6_48359 = (truthy(S37_48357) ? element(S37_48357, 1.0) : n3_48358); Value L3_48360 = get(b_48354, NM(171), SITE(65673));
if (truthy(({ const Value t99654 = ({ const Value t99653 = S37_48357; !truthy(t99653) ? t99653 : Value(less(z_48352, n3_48358, 3)); }); !truthy(t99654) ? t99654 : Value(less(z_48352, F6_48359, 2)); }))) {
{
(void)(h4_48353 = Value(({ double t99656 = ({ Value t99655 = h4_48353; Jmax(num(t99655), (num(L3_48360) - 9.0)); }); Jmin(t99656, (num(L3_48360) - 1.5)); })));
continue;
}
}
if ((!truthy(get(get(b_48354, NM(135), SITE(65674)), NM(336), SITE(65675))) && !equal(get(b_48354, NM(56), SITE(65676)), TX(2085)))) {
{
double u_48363 = ({ double t99657 = (num(X_48351) - num(get(b_48354, NM(77), SITE(65677)))); (t99657 / num(get(b_48354, NM(345), SITE(65678)))); }); double v_48364 = ({ double t99658 = std::log((num(z_48352) / num(get(b_48354, NM(553), SITE(65679))))); (t99658 / num(get(b_48354, NM(90), SITE(65680)))); }); double e_48365 = Jhypot(u_48363, v_48364); double g_48366 = (({ double t99659 = (u_48363 / num(get(b_48354, NM(345), SITE(65681)))); Jhypot(t99659, (v_48364 / (num(get(b_48354, NM(90), SITE(65682))) * num(z_48352)))); }) / Jmax(e_48365, 0.01)); double d_48367 = Jmax(0.0, ((e_48365 - 1.0) / Jmax(g_48366, 0.000001)));
(void)(h4_48353 = ({ const Value t99660[] = {h4_48353, Value(({ Value t99662 = h4_48353; Jmin(num(t99662), num(add(({ Value t99661 = add(L3_48360, Value((less(z_48352, F6_48359, 1) ? 1.6 : 0.6))); add(t99661, Value((d_48367 * (less(z_48352, get(b_48354, NM(553), SITE(65683)), 1) ? 0.2 : 0.1)))); }), Value(((d_48367 * d_48367) / 700.0))))); })), ({ const Value t99663[] = {z_48352, Value((num(get(b_48354, NM(197), SITE(65684))) * 0.6)), Value((num(get(b_48354, NM(197), SITE(65685))) * 0.95))}; call(G.ease_225, undefined, t99663, uint32_t(3)); })}; call(G.mix3_223, undefined, t99660, uint32_t(3)); }));
double D9_48368 = ({ double t99664 = (Jmax(0.0, (a2_48355 - 1.0)) * num(get(b_48354, NM(345), SITE(65686)))); (t99664 + (Jmax(0.0, (num(z_48352) - (3.0 * num(get(b_48354, NM(337), SITE(65687)))))) * 0.12)); });
(void)(h4_48353 = Value(({ Value t99665 = h4_48353; Jmax(num(t99665), ((num(add(L3_48360, Value(0.4))) - (D9_48368 * 0.12)) - ((D9_48368 * D9_48368) / 700.0))); })));
}
}
double away3_48361 = (Jmax(0.0, (a2_48355 - 1.0)) * num(get(b_48354, NM(345), SITE(65688)))); double side7_48362 = ((away3_48361 * 0.22) + ((away3_48361 * away3_48361) / 700.0));
if (less(z_48352, n3_48358, 0)) {
{
Value eye4_48369 = ({ Value t99668 = ({ const Value t99666 = get(self, NM(4), SITE(65689)); ({ const Value t99667[] = {X_48351}; invoke(t99666, NM(40), SITE(65690), t99667, uint32_t(1)); }); }); add(t99668, Value(G.EYE2_442)); }); double cap4_48370 = ({ Value t99670 = add(L3_48360, Value(0.4)); Jmax(num(t99670), ({ double t99669 = ((num(eye4_48369) - (((num(eye4_48369) - num(L3_48360)) * num(z_48352)) / num(n3_48358))) - 0.25); (t99669 - (num(z_48352) * 0.0012)); })); });
(void)(h4_48353 = ({ const Value t99671[] = {h4_48353, Value(Jmin(num(h4_48353), cap4_48370)), Value(q2_48356)}; call(G.mix3_223, undefined, t99671, uint32_t(3)); }));
if (truthy(({ const Value t99673 = ({ const Value t99672 = get(get(b_48354, NM(135), SITE(65691)), NM(336), SITE(65692)); !truthy(t99672) ? t99672 : Value(less(z_48352, Value((num(get(b_48354, NM(197), SITE(65693))) * 0.8)), 1)); }); !truthy(t99673) ? t99673 : Value(less(z_48352, Value(60.0), 1)); }))) {
(void)(h4_48353 = ({ const Value t99674[] = {h4_48353, Value(({ Value t99676 = h4_48353; Jmin(num(t99676), num(add(({ Value t99675 = add(L3_48360, Value(0.3)); add(t99675, Value(((num(n3_48358) - num(z_48352)) * 0.03))); }), Value(side7_48362)))); })), ({ const Value t99677[] = {z_48352, Value(60.0), Value(110.0)}; call(G.ease_225, undefined, t99677, uint32_t(3)); })}; call(G.mix3_223, undefined, t99674, uint32_t(3)); }));
}
if (truthy(S37_48357)) {
(void)(h4_48353 = Value(({ Value t99678 = h4_48353; Jmax(num(t99678), num(add(L3_48360, Value(0.4)))); })));
}
}
} else {
if (!equal(get(b_48354, NM(56), SITE(65694)), TX(2085))) {
{
if (truthy(get(get(b_48354, NM(135), SITE(65695)), NM(336), SITE(65696)))) {
(void)(h4_48353 = ({ const Value t99679[] = {h4_48353, Value(({ Value t99682 = h4_48353; Jmin(num(t99682), num(add(({ Value t99681 = ({ Value t99680 = add(L3_48360, Value(1.6)); add(t99680, Value(((num(z_48352) - num(F6_48359)) * 0.2))); }); add(t99681, Value((Jpow((num(z_48352) - num(F6_48359)), 2.0) / 900.0))); }), Value(side7_48362)))); })), Value(1.0)}; call(G.mix3_223, undefined, t99679, uint32_t(3)); }));
}
if (truthy(({ const Value t99683 = get(get(b_48354, NM(135), SITE(65697)), NM(336), SITE(65698)); !truthy(t99683) ? t99683 : Value(less(z_48352, Value((num(F6_48359) * 9.0)), 0)); }))) {
(void)(h4_48353 = ({ const Value t99684[] = {h4_48353, Value(({ Value t99686 = h4_48353; Jmax(num(t99686), num(({ Value t99685 = add(L3_48360, Value(1.0)); add(t99685, Value(Jmin(7.0, ((num(z_48352) - num(F6_48359)) * 0.012)))); }))); })), Value(q2_48356)}; call(G.mix3_223, undefined, t99684, uint32_t(3)); }));
}
}
}
}
}
}
return h4_48353;
}
// function 11996
Value w7190(const Call& c) { (void)c;     Value q3_48723 = c[0]; 
return Value((truthy(get(q3_48723, NM(1667), SITE(66331))) ? 1.0 : 0.0));
}
// rib 12901
Value f7275(Value X_49130, Value col_49131, double w_49132, Value cut3_49114, double N8_49116, Value H6_49104, Value c2_49099, double z0_49102, Value B12_49101, Value K_49095) { Globals& G = *now_; 
{ double a2_49133 = 0.0;
for (; (a2_49133 < 3.0); (a2_49133 = (a2_49133 + 1.0))) {
{
Value u0_49134 = element(cut3_49114, a2_49133); Value u1_49135 = element(cut3_49114, (a2_49133 + 1.0)); double rise_49136 = ((a2_49133 == 1.0) ? 15.0 : 11.0); Value up6_49137 = Value(array()); Value lo_49138 = Value(array()); Value bars5_49139 = Value(array());
{ double e_49140 = 0.0;
for (; (e_49140 <= N8_49116); (e_49140 = (e_49140 + 1.0))) {
{
double v_49141 = (e_49140 / N8_49116); Value z_49142 = f7274(({ const Value t101644[] = {u0_49134, u1_49135, Value(v_49141)}; call(G.mix3_223, undefined, t101644, uint32_t(3)); }), z0_49102, B12_49101); double h4_49143 = (((4.0 * v_49141) * (1.0 - v_49141)) * rise_49136);
(void)({ const Value t101645 = up6_49137; ({ const Value t101646[] = {f7271(X_49130, add(add(H6_49104, Value(h4_49143)), Value(1.6)), z_49142, K_49095)}; invoke(t101645, NM(2), SITE(66939), t101646, uint32_t(1)); }); });
(void)({ const Value t101647 = lo_49138; ({ const Value t101648[] = {f7271(X_49130, Value((num(add(H6_49104, Value((h4_49143 * 0.9)))) - 0.2)), z_49142, K_49095)}; invoke(t101647, NM(2), SITE(66940), t101648, uint32_t(1)); }); });
if (truthy(({ const double t101649 = e_49140; !truthy(t101649) ? Value(t101649) : Value((e_49140 < N8_49116)); }))) {
(void)({ const Value t101650 = bars5_49139; ({ const Value t101651[] = {listed({f7271(X_49130, H6_49104, z_49142, K_49095), f7271(X_49130, add(H6_49104, Value(h4_49143)), z_49142, K_49095)})}; invoke(t101650, NM(2), SITE(66941), t101651, uint32_t(1)); }); });
}
}
} }
(void)f7272(({ Arr* t101652 = array(2); spread(t101652, up6_49137); spread(t101652, ({ const Value t101653 = lo_49138; invoke(t101653, NM(201), SITE(66942), nullptr, uint32_t(0)); })); Value{t101652}; }), col_49131, undefined, c2_49099, K_49095);
(void)({ const Value t101654 = c2_49099; invoke(t101654, NM(159), SITE(66943), nullptr, uint32_t(0)); });
for (Walk t101655(bars5_49139); t101655.next();) { const Value t101656 = listOf(t101655.now()); Value s2_49144 = element(t101656, 0.0); Value t_49145 = element(t101656, 1.0);
{
(void)({ const Value t101657 = c2_49099; ({ Arr* t101658 = array(1); spread(t101658, s2_49144); const Value t101658r = invoke(t101657, NM(166), SITE(66944), t101658->a, uint32_t(t101658->n)); keep(t101658); t101658r; }); });
(void)({ const Value t101659 = c2_49099; ({ Arr* t101660 = array(1); spread(t101660, t_49145); const Value t101660r = invoke(t101659, NM(165), SITE(66945), t101660->a, uint32_t(t101660->n)); keep(t101660); t101660r; }); });
}
}
(void)({ const Value t101661 = col_49131; set(c2_49099, NM(158), t101661, SITE(66946)); t101661; });
(void)({ const double t101662 = w_49132; set(c2_49099, NM(162), Value(t101662), SITE(66947)); t101662; });
(void)({ const Value t101663 = c2_49099; invoke(t101663, NM(163), SITE(66948), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// snowblower 14836
Value w7392(const Call& c) { Globals& G = *now_; (void)c;     Value K_50006 = c[0]; Value q2_50007 = c[1]; Value T4_50008 = c[2]; 
const Value t104244 = K_50006; needObject(t104244); Value c2_50009 = get(t104244, NM(128), SITE(68844)); Value css12_50010 = get(t104244, NM(233), SITE(68845)); Value L3_50011 = get(t104244, NM(171), SITE(68846)); Value a2_50012 = ({ const Value t104245[] = {K_50006, Value(0.0), Value(40.0), Value(0.7), Value((num(({ const Value t104246 = T4_50008; ({ const Value t104247[] = {Value(1.0)}; invoke(t104246, NM(126), SITE(68847), t104247, uint32_t(1)); }); })) * 2.0))}; call(G.loop_549, undefined, t104245, uint32_t(5)); }); Value X_50013 = ({ Value t104248 = get(q2_50007, NM(77), SITE(68848)); add(t104248, get(a2_50012, NM(7), SITE(68849))); });
(void)({ const Value t104249 = K_50006; ({ const Value t104250[] = {made(SHAPE(1262), {TX(1798), X_50013, get(a2_50012, NM(114), SITE(68850)), Value(0.7), Value(4.0), TX(6570), get(a2_50012, NM(80), SITE(68851)), Value(less(get(L3_50011, NM(352), SITE(68852)), Value(1.5), 1))}), get(q2_50007, NM(108), SITE(68853)), get(T4_50008, NM(1435), SITE(68854))}; invoke(t104249, NM(1476), SITE(68855), t104250, uint32_t(3)); }); });
const Value t104253 = listOf(({ const Value t104251 = T4_50008; ({ const Value t104252[] = {add(X_50013, Value((num(get(a2_50012, NM(114), SITE(68856))) * 2.4)))}; invoke(t104251, NM(53), SITE(68857), t104252, uint32_t(1)); }); })); Value x_50014 = element(t104253, 0.0); Value y_50015 = element(t104253, 1.0); Value m3_50016 = get(T4_50008, NM(235), SITE(68858));
{ double e_50017 = 0.0;
for (; (e_50017 < 22.0); (e_50017 = (e_50017 + 1.0))) {
{
Value u_50018 = ({ Value t104255 = get(K_50006, NM(123), SITE(68859)); f58(t104255, 0.9, e_50017, Value(22.0), undefined); });
(void)({ Value t104259 = add(x_50014, Value((((num(get(a2_50012, NM(114), SITE(68860))) * num(u_50018)) * 8.0) * num(m3_50016)))); double t104260 = (num(y_50015) - ((1.0 + ({ double t104256 = (num(u_50018) * 10.0); (t104256 * (1.0 - num(u_50018))); })) * num(m3_50016))); double t104261 = ((0.22 + (num(u_50018) * 1.1)) * num(m3_50016)); Value t104262 = ({ const Value t104257 = K_50006; ({ const Value t104258[] = {get(L3_50011, NM(274), SITE(68861)), G.WHITE5_540, Value(0.6)}; invoke(t104257, NM(234), SITE(68862), t104258, uint32_t(3)); }); }); double t104263 = (0.7 * (1.0 - (num(u_50018) * 0.8))); f66(c2_50009, t104259, Value(t104260), t104261, t104262, Value(t104263), Value(e_50017)); });
}
} }
(void)({ css12_50010; undefined; });
return undefined;
}
// pit 16465
Value w7491(const Call& c) { Globals& G = *now_; (void)c;     Value sd_50832 = c[0]; Value X_50833 = c[1]; 
return ({ const Value t106825[] = {({ const Value t106826[] = {sd_50832, Value(1680.0), Value((num(X_50833) / 2900.0))}; call(G.noise_227, undefined, t106826, uint32_t(3)); }), Value((-0.1)), Value(0.06)}; call(G.ease_225, undefined, t106825, uint32_t(3)); });
}
// function 16526
Value w7501(const Call& c) { (void)c;     Value __50906 = c[0]; Value s2_50907 = c[1]; 
return ({ const Value t106910 = global(NM(154), SITE(70423)); ({ const Value t106911[] = {made(SHAPE(11), {Value(30.0)}), Value(function(w7502, "", 2, {s2_50907}, 2))}; invoke(t106910, NM(100), SITE(70424), t106911, uint32_t(2)); }); });
}
// saw 16690
Value w7511(const Call& c) { Globals& G = *now_; (void)c;     Value P14_51007 = c[0]; Value r_51008 = c[1]; Value s2_51009 = c[2]; 
double n3_51010 = (4.0 + double(i32((num(({ const Value t107187[] = {Value(2.0)}; call(r_51008, undefined, t107187, uint32_t(1)); })) * 4.0)) | i32(0.0))); double w_51011 = 9.0; double a2_51012 = (((-n3_51010) * w_51011) / 2.0); Value q2_51013 = ({ Value t107189 = G.BRICKS_596; element(t107189, double(i32((num(({ const Value t107188[] = {Value(3.0)}; call(r_51008, undefined, t107188, uint32_t(1)); })) * 4.0)) | i32(0.0))); });
{ double e_51014 = 0.0;
for (; (e_51014 < n3_51010); (e_51014 = (e_51014 + 1.0))) {
{
(void)({ const Value t107191 = P14_51007; ({ const Value t107192[] = {listed({listed({Value((a2_51012 + (e_51014 * w_51011))), Value((-1.0))}), listed({Value((a2_51012 + (e_51014 * w_51011))), Value(11.0)}), listed({Value((a2_51012 + ((e_51014 + 1.0) * w_51011))), Value(7.0)}), listed({Value((a2_51012 + ((e_51014 + 1.0) * w_51011))), Value((-1.0))})}), q2_51013}; invoke(t107191, NM(245), SITE(70645), t107192, uint32_t(2)); }); });
(void)({ const Value t107193 = P14_51007; ({ const Value t107194[] = {Value(((a2_51012 + (e_51014 * w_51011)) + 1.0)), Value(2.4), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(2.6), Value(3.0), add(s2_51009, Value(e_51014)), made(SHAPE(427), {Value(1.0)})}; invoke(t107193, NM(254), SITE(70646), t107194, uint32_t(10)); }); });
}
} }
if (less(({ const Value t107195[] = {Value(4.0)}; call(r_51008, undefined, t107195, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t107196 = P14_51007; ({ const Value t107197[] = {Value((a2_51012 - 6.0)), Value((-1.0)), Value(3.4), Value((34.0 + (22.0 * num(({ const Value t107198[] = {Value(5.0)}; call(r_51008, undefined, t107198, uint32_t(1)); }))))), listed({Value(150.0), Value(92.0), Value(74.0)}), Value(2.2)}; invoke(t107196, NM(255), SITE(70647), t107197, uint32_t(6)); }); });
if (less(({ const Value t107199[] = {Value(6.0)}; call(r_51008, undefined, t107199, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t107200 = P14_51007; ({ const Value t107201[] = {Value((a2_51012 - 4.3)), Value((36.0 + (22.0 * num(({ const Value t107202[] = {Value(5.0)}; call(r_51008, undefined, t107202, uint32_t(1)); }))))), Value(1.4), Value(7.0), Value(34.0), Value(0.3), Value(8.0)}; invoke(t107200, NM(260), SITE(70648), t107201, uint32_t(7)); }); });
}
}
}
return undefined;
}
// function 18084
Value w7623(const Call& c) { (void)c;     Value b_51500 = c[0]; 
return listed({listed({Value((-8.0)), b_51500}), listed({Value((-2.6)), b_51500})});
}
// juniper 18621
Value w7670(const Call& c) { (void)c;     Value set7_51810 = c[0]; Value h4_51811 = c[1]; 
return ({ const Value t109113[] = {Value(5.0), Value(function(w7671, "", 1, {h4_51811}, 2))}; call(set7_51810, undefined, t109113, uint32_t(2)); });
}
// function 18621
Value w7671(const Call& c) { (void)c;   const Value h4_51811 = c.fn->held_()[0];  Value s2_51812 = c[0]; 
Value l_51813 = listed({listed({Value((-0.06)), Value(0.0)})}); double w_51814 = (0.13 + (0.07 * num(({ const Value t109114[] = {s2_51812, Value(1.0)}; call(h4_51811, undefined, t109114, uint32_t(2)); }))));
{ double i_51815 = 1.0;
for (; (i_51815 < 7.0); (i_51815 = (i_51815 + 1.0))) {
(void)({ const Value t109116 = l_51813; ({ const Value t109117[] = {listed({Value(({ double t109119 = ((-w_51814) * std::sin((M_PI * (0.16 + ((0.84 * i_51815) / 7.0))))); (t109119 * (0.8 + (0.4 * num(({ const Value t109118[] = {s2_51812, Value(i_51815)}; call(h4_51811, undefined, t109118, uint32_t(2)); }))))); })), Value((i_51815 / 7.0))})}; invoke(t109116, NM(2), SITE(71853), t109117, uint32_t(1)); }); });
} }
(void)({ const Value t109120 = l_51813; ({ const Value t109121[] = {listed({Value(0.02), Value(1.0)})}; invoke(t109120, NM(2), SITE(71854), t109121, uint32_t(1)); }); });
{ double i_51816 = 6.0;
for (; (i_51816 > 0.0); (i_51816 = (i_51816 - 1.0))) {
(void)({ const Value t109123 = l_51813; ({ const Value t109124[] = {listed({Value(({ double t109126 = (w_51814 * std::sin((M_PI * (0.16 + ((0.84 * i_51816) / 7.0))))); (t109126 * (0.8 + (0.4 * num(({ const Value t109125[] = {s2_51812, Value(i_51816), Value(2.0)}; call(h4_51811, undefined, t109125, uint32_t(3)); }))))); })), Value((i_51816 / 7.0))})}; invoke(t109123, NM(2), SITE(71855), t109124, uint32_t(1)); }); });
} }
(void)({ const Value t109127 = l_51813; ({ const Value t109128[] = {listed({Value(0.06), Value(0.0)})}; invoke(t109127, NM(2), SITE(71856), t109128, uint32_t(1)); }); });
return l_51813;
}
// yard 20866
Value w7749(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_52010 = c[0]; Value z_52011 = c[1]; 
(void)({ const Value t109454 = g_52010; Value t109453 = get(t109454, NM(49), SITE(72048)); if (t109453.none()) { t109453 = get(g_52010, NM(106), SITE(72050)); set(t109454, NM(49), t109453, SITE(72049)); } t109453; });
return ({ const Value t109455 = self; ({ const Value t109456[] = {made(SHAPE(1312), {get(g_52010, NM(135), SITE(72051)), get(g_52010, NM(58), SITE(72052)), get(g_52010, NM(49), SITE(72053)), get(g_52010, NM(77), SITE(72054)), Value(0.0), Value(1.0), z_52011}), ({ const Value t109457 = self; ({ const Value t109458[] = {({ const Value t109459[] = {get(get(self, NM(1154), SITE(72055)), NM(2688), SITE(72056)), ({ const Value t109460 = self; invoke(t109460, NM(1269), SITE(72057), nullptr, uint32_t(0)); })}; call(G.pickWay_754, undefined, t109459, uint32_t(2)); })}; invoke(t109457, NM(1324), SITE(72058), t109458, uint32_t(1)); }); }), TX(2848)}; invoke(t109455, NM(2684), SITE(72059), t109456, uint32_t(3)); }); });
}
// constructor 21212
Value w7770(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_52097 = c[0]; 
(void)({ const Value t109712 = w_52097; set(self, NM(4), t109712, SITE(72328)); t109712; });
(void)({ const Value t109713 = construct(global(NM(396), SITE(72329)), nullptr, uint32_t(0)); set(self, NM(235), t109713, SITE(72330)); t109713; });
return self;
}
// ours 23386
Value w7976(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_53237 = c[0]; Value v_53238 = c[1]; Value on13_53239 = c[2]; 
Value T4_53240 = get(self, NM(830), SITE(75512));
(void)({ const bool t112737 = false; set(self, NM(1645), Value(t112737), SITE(75513)); t112737; });
if (truthy(get(self, NM(909), SITE(75514)))) {
{
Value c3_53243 = get(self, NM(909), SITE(75515)); Value e_53244 = ({ const Value t112738 = self; ({ const Value t112739[] = {c3_53243, Value(1.0)}; invoke(t112738, NM(1271), SITE(75516), t112739, uint32_t(2)); }); });
if (truthy(({ const bool t112744 = (!truthy(on13_53239) || !truthy(({ const Value t112740 = get(T4_53240, NM(183), SITE(75517)); ({ const Value t112741[] = {c3_53243}; invoke(t112740, NM(277), SITE(75518), t112741, uint32_t(1)); }); }))); t112744 ? Value(t112744) : ({ const Value t112742 = self; ({ const Value t112743[] = {T4_53240, e_53244, Value((2.5 + (num(get(e_53244, NM(167), SITE(75519))) * 0.4)))}; invoke(t112742, NM(2758), SITE(75520), t112743, uint32_t(3)); }); }); }))) {
(void)({ const Value t112745 = null; set(self, NM(909), t112745, SITE(75521)); t112745; });
} else {
if (truthy(({ const Value t112746 = self; ({ const Value t112747[] = {T4_53240, c3_53243}; invoke(t112746, NM(1971), SITE(75522), t112747, uint32_t(2)); }); }))) {
{
(void)({ const Value t112748 = null; set(self, NM(909), t112748, SITE(75523)); t112748; });
({ const Value t112749 = get(self, NM(2278), SITE(75524)); const Value t112751 = get(t112749, NM(1931), SITE(75525)); const double t112752 = (num(t112751) + 1.0); set(t112749, NM(1931), Value(t112752), SITE(75526)); t112752; });
}
} else {
return ({ const Value t112753 = self; ({ const Value t112754[] = {T4_53240, c3_53243}; invoke(t112753, NM(84), SITE(75527), t112754, uint32_t(2)); }); });
}
}
}
}
if ((!truthy(on13_53239) || less(v_53238, Value(0.5), 0))) {
return null;
}
Value c2_53241 = null; double d_53242 = 0.0;
for (Walk t112755(get(T4_53240, NM(183), SITE(75528))); t112755.next();) { Value o_53245 = t112755.now();
if (truthy(({ const Value t112762 = ({ const Value t112759 = ({ const Value t112758 = ({ const Value t112757 = ({ const Value t112756[] = {o_53245}; call(G.slow_819, undefined, t112756, uint32_t(1)); }); !truthy(t112757) ? t112757 : Value(less(get(o_53245, NM(114), SITE(75529)), Value(0.0), 1)); }); !truthy(t112758) ? t112758 : Value(!truthy(get(o_53245, NM(523), SITE(75530)))); }); !truthy(t112759) ? t112759 : Value(less(get(o_53245, NM(77), SITE(75531)), s2_53237, 1)); }); !truthy(t112762) ? t112762 : Value(less(({ const Value t112760 = self; ({ const Value t112761[] = {o_53245}; invoke(t112760, NM(53), SITE(75532), t112761, uint32_t(1)); }); }), Value((-0.9)), 1)); }))) {
{
double g_53246 = ({ double t112764 = (num(get(o_53245, NM(77), SITE(75533))) - num(s2_53237)); (t112764 - (num(({ Value t112763 = get(o_53245, NM(58), SITE(75534)); add(t112763, get(T4_53240, NM(58), SITE(75535))); })) / 2.0)); });
if (((((g_53246 > (-0.5)) && (g_53246 < 90.0)) && ({ Value t112765 = add(v_53238, Value(6.0)); less(t112765, get(o_53245, NM(167), SITE(75536)), 1); })) && (!truthy(c2_53241) || (g_53246 < d_53242)))) {
{
(void)(c2_53241 = o_53245);
(void)(d_53242 = g_53246);
}
}
}
}
}
if (!truthy(c2_53241)) {
return null;
}
if (truthy(({ const bool t112769 = ({ double t112766 = d_53242; (t112766 < (9.0 + (Jmax(0.0, (num(v_53238) - num(get(c2_53241, NM(167), SITE(75537))))) * 4.5))); }); !t112769 ? Value(t112769) : ({ const Value t112767 = self; ({ const Value t112768[] = {T4_53240, c2_53241, Value(d_53242), Value(1.2), Value(Jmax(num(v_53238), (num(on13_53239) / 3.6)))}; invoke(t112767, NM(1598), SITE(75538), t112768, uint32_t(5)); }); }); }))) {
{
(void)({ const Value t112770 = c2_53241; set(self, NM(909), t112770, SITE(75539)); t112770; });
({ const Value t112771 = get(self, NM(2278), SITE(75540)); const Value t112773 = get(t112771, NM(2789), SITE(75541)); const double t112774 = (num(t112773) + 1.0); set(t112771, NM(2789), Value(t112774), SITE(75542)); t112774; });
return ({ const Value t112775 = self; ({ const Value t112776[] = {T4_53240, c2_53241}; invoke(t112775, NM(84), SITE(75543), t112776, uint32_t(2)); }); });
}
}
(void)({ const bool t112777 = true; set(self, NM(1645), Value(t112777), SITE(75544)); t112777; });
return null;
}
// stand 24847
Value w8042(const Call& c) { Globals& G = *now_; (void)c;     Value t_53736 = c[0]; 
return made(SHAPE(1362), {Value((0.02 * num(({ const Value t114549[] = {Value((num(t_53736) * 0.7))}; call(G.sin2_846, undefined, t114549, uint32_t(1)); })))), G.D2_859, G.E_860});
}
// clap 24965
Value w8098(const Call& c) { Globals& G = *now_; (void)c;     Value t_53813 = c[0]; 
Value u_53814 = ({ const Value t114698[] = {({ const Value t114699[] = {Value((num(t_53813) * 8.0))}; call(G.sin2_846, undefined, t114699, uint32_t(1)); })}; call(G.abs_848, undefined, t114698, uint32_t(1)); });
return made(SHAPE(1367), {listed({Value(0.32), Value(((-0.12) + (0.07 * num(u_53814))))}), listed({Value(0.3), Value(((-0.14) - (0.07 * num(u_53814))))}), Value((0.04 * num(({ const Value t114700[] = {Value((num(t_53813) * 4.0))}; call(G.sin2_846, undefined, t114700, uint32_t(1)); }))))});
}
// sweep 24995
Value w8119(const Call& c) { Globals& G = *now_; (void)c;     Value t_53833 = c[0]; 
return made(SHAPE(1378), {listed({Value((0.3 + (0.08 * num(({ const Value t114725[] = {Value((num(t_53833) * 3.0))}; call(G.sin2_846, undefined, t114725, uint32_t(1)); }))))), Value((-0.36))}), listed({Value((0.26 + (0.06 * num(({ const Value t114726[] = {Value((num(t_53833) * 3.0))}; call(G.sin2_846, undefined, t114726, uint32_t(1)); }))))), Value((-0.12))}), Value(0.16), Value(0.2)});
}
// board 25051
Value w8154(const Call& c) { (void)c;     Value t_53874 = c[0]; 
return made(SHAPE(608), {listed({Value(0.05), Value((-0.3))}), listed({Value(0.1), Value(0.1)}), Value((-0.05))});
}
// inner 29350
Value w8280(const Call& c) { Globals& G = *now_; (void)c;     Value d_54391 = c[0]; 
return Value((2.1 - (0.15 * num(({ const Value t115724[] = {({ const Value t115725[] = {d_54391}; call(G.abs4_994, undefined, t115725, uint32_t(1)); }), get(G.STOP_674, NM(504), SITE(78246)), add(get(G.STOP_674, NM(504), SITE(78247)), Value(30.0))}; call(G.ease_225, undefined, t115724, uint32_t(3)); })))));
}
// function 29627
Value w8314(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value G16_54487 = c.fn->held_()[0];  Value x_54491 = c[0]; 
return Value((((less(x_54491, Value((num(element(G16_54487, 0.0)) - 0.3)), 0) || less(x_54491, add(element(G16_54487, 1.0), Value(0.3)), 1)) && less(x_54491, add(get(get(self, NM(2211), SITE(78401)), NM(95), SITE(78402)), Value(0.2)), 1)) && less(x_54491, Value((num(get(get(self, NM(2211), SITE(78403)), NM(96), SITE(78404))) - 0.2)), 0)));
}
// group4 36355
Value w8578(const Call& c) { (void)c;     Value S37_55324 = c[0]; Value who4_55325 = c[1]; Value n3_55326 = c[2]; Value t120204 = c[3]; if (t120204.undef()) t120204 = TX(12); Value from3_55327 = t120204; Value t120205 = c[4]; if (t120205.undef()) t120205 = Value(1.0); Value gap3_55328 = t120205; 
return ({ const Value t120206 = global(NM(154), SITE(81767)); ({ const Value t120207[] = {made(SHAPE(11), {n3_55326}), Value(function(w8579, "", 2, {S37_55324, who4_55325, from3_55327, gap3_55328}, 2))}; invoke(t120206, NM(100), SITE(81768), t120207, uint32_t(2)); }); });
}
// go 37037
static Sleeper g8590(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value x_55366 = c[0]; Value z_55367 = c[1]; Value t120245 = c[2]; if (t120245.undef()) t120245 = Value(object()); Value o_55368 = t120245; 
if (({ Value t120246 = z_55367; equal(t120246, ({ 0.0; undefined; })); })) {
{
(void)(z_55367 = get(self, NM(108), SITE(81804)));
if (truthy(({ const Value t120248 = get(self, NM(431), SITE(81805)); !truthy(t120248) ? t120248 : Value(({ Value t120247 = get(o_55368, NM(431), SITE(81806)); equal(t120247, ({ 0.0; undefined; })); })); }))) {
(void)(o_55368 = ({ Obj* t120249 = object(2); copyInto(t120249, o_55368); t120249->put(NM(431), Value(true)); Value{t120249}; }));
}
}
}
double v_55369 = ({ Value t120253 = ({ const Value t120251 = get(o_55368, NM(899), SITE(81807)); truthy(t120251) ? t120251 : (truthy(get(o_55368, NM(336), SITE(81809))) ? Value(3.6) : ({ const Value t120250 = get(self, NM(948), SITE(81808)); truthy(t120250) ? t120250 : Value(1.25); })); }); (num(t120253) * (truthy(({ const Value t120252 = get(self, NM(135), SITE(81810)); !truthy(t120252) ? t120252 : Value(less(get(self, NM(135), SITE(81811)), Value(0.8), 0)); })) ? 0.85 : 1.0)); });
if (truthy(get(o_55368, NM(638), SITE(81812)))) {
(void)({ const bool t120254 = true; set(self, NM(638), Value(t120254), SITE(81813)); t120254; });
}
Value mine5_55370 = ({ const Value t120255 = Value(object()); set(self, NM(2737), t120255, SITE(81814)); t120255; });
(void)({ const Value t120256 = listed({x_55366, z_55367}); set(self, NM(1463), t120256, SITE(81815)); t120256; });
Value L3_55371 = get(get(self, NM(601), SITE(81816)), NM(873), SITE(81817));
if (((({ Value t120257 = get(self, NM(80), SITE(81818)); equal(t120257, ({ 0.0; undefined; })); }) && !truthy(get(self, NM(431), SITE(81819)))) && !truthy(get(self, NM(936), SITE(81820))))) {
{
if ((({ Value t120258 = get(self, NM(7), SITE(81821)); less(t120258, Value((num(element(get(L3_55371, NM(322), SITE(81822)), 0.0)) - 0.5)), 0); }) || ({ Value t120259 = get(self, NM(7), SITE(81823)); less(t120259, add(element(get(L3_55371, NM(322), SITE(81824)), 1.0), Value(0.5)), 1); }))) {
{ double n3_55374 = 0.0;
for (; truthy(({ const bool t120265 = (n3_55374 < 12.0); !t120265 ? Value(t120265) : ({ const Value t120264 = ({ const Value t120261 = get(get(self, NM(601), SITE(81825)), NM(183), SITE(81826)); ({ const Value t120262[] = {Value(function(w8591, "", 1, {self}, 2))}; invoke(t120261, NM(55), SITE(81827), t120262, uint32_t(1)); }); }); truthy(t120264) ? t120264 : ({ const Value t120263[] = {L3_55371, self, get(self, NM(7), SITE(81828)), get(self, NM(108), SITE(81829)), made(SHAPE(1439), {Value(false)})}; call(G.touch_6092, undefined, t120263, uint32_t(5)); }); }); })); (n3_55374 = (n3_55374 + 1.0))) {
(void)({ const Value t120266 = self; const Value t120268 = get(t120266, NM(7), SITE(81830)); const Value t120269 = add(t120268, Value(((({ Value t120270 = get(self, NM(7), SITE(81831)); less(t120270, element(get(L3_55371, NM(322), SITE(81832)), 0.0), 0); }) ? (-1.0) : 1.0) * 0.7))); set(t120266, NM(7), t120269, SITE(81833)); t120269; });
} }
}
}
}
Value W8_55372 = ({ const Value t120271 = L3_55371; ({ const Value t120272[] = {get(self, NM(7), SITE(81834)), get(self, NM(108), SITE(81835)), x_55366, z_55367, self, get(o_55368, NM(431), SITE(81836))}; invoke(t120271, NM(80), SITE(81837), t120272, uint32_t(6)); }); }); double last4_55373 = (num(lengthOf(W8_55372, SITE(81838))) - 1.0);
{ double n3_55376 = 0.0;
for (; (n3_55376 <= last4_55373); (n3_55376 = (n3_55376 + 1.0))) {
{
const Value t120274 = listOf(element(W8_55372, n3_55376)); Value X_55377 = element(t120274, 0.0); Value Y_55378 = element(t120274, 1.0); Value into2_55379 = element(t120274, 2.0); bool seen2_55380 = false; Value best2_55381 = Value(1000000000.0); Value slow5_55382 = Value(0.0); double free4_55383 = 0.0; double tries_55384 = 0.0;
if (truthy(({ const bool t120276 = ({ bool t120275 = !!truthy(into2_55379); !(t120275 == !!truthy(get(self, NM(431), SITE(81839)))); }); !t120276 ? Value(t120276) : get(get(self, NM(873), SITE(81840)), NM(917), SITE(81841)); }))) {
{
(void)(co_await Each{({ const Value t120277 = self; ({ const Value t120278[] = {Value(!!truthy(into2_55379))}; invoke(t120277, NM(1858), SITE(81842), t120278, uint32_t(1)); }); })});
if (!equal(get(self, NM(2737), SITE(81843)), mine5_55370)) {
co_return undefined;
}
}
}
{ for (; ; ) {
{
if (!equal(get(self, NM(2737), SITE(81844)), mine5_55370)) {
co_return undefined;
}
double dx_55385 = ({ Value t120280 = X_55377; (num(t120280) - num(get(self, NM(7), SITE(81845)))); }); double dz_55386 = ({ Value t120281 = Y_55378; (num(t120281) - num(get(self, NM(108), SITE(81846)))); }); Value d_55387 = ({ const Value t120282[] = {Value(dx_55385), Value(dz_55386)}; call(G.hypot5_1165, undefined, t120282, uint32_t(2)); });
if ((((((((n3_55376 == last4_55373) && !truthy(into2_55379)) && !truthy(get(self, NM(431), SITE(81847)))) && !seen2_55380) && less(d_55387, Value(1.6), 0)) && !truthy(get(o_55368, NM(2835), SITE(81848)))) && !equal(get(self, NM(56), SITE(81849)), TX(633)))) {
{
(void)(seen2_55380 = true);
(void)({ const Value t120283 = ({ Value t120285 = X_55377; f1476(L3_55371, self, t120285, Y_55378, undefined); }); const Value t120284 = listOf(t120283); X_55377 = element(t120284, 0.0); Y_55378 = element(t120284, 1.0); t120283; });
continue;
}
}
if (less(d_55387, Value((((((n3_55376 < last4_55373) && !truthy(into2_55379)) && !truthy(get(self, NM(431), SITE(81850)))) && !truthy(element(element(W8_55372, (n3_55376 + 1.0)), 2.0))) ? 0.1 : 0.02)), 0)) {
{
(void)({ const bool t120286 = !!truthy(into2_55379); set(self, NM(431), Value(t120286), SITE(81851)); t120286; });
break;
}
}
Value dt_55388 = (co_await Rest{undefined}); Value q2_55389 = ({ const Value t120287[] = {d_55387, Value((v_55369 * num(dt_55388)))}; call(G.min8_1162, undefined, t120287, uint32_t(2)); });
if (less(get(self, NM(2701), SITE(81852)), Value(0.0), 1)) {
{
(void)({ const Value t120288 = self; const Value t120290 = get(t120288, NM(2701), SITE(81853)); const double t120291 = (num(t120290) - num(dt_55388)); set(t120288, NM(2701), Value(t120291), SITE(81854)); t120291; });
continue;
}
}
Value ux_55390 = Value((dx_55385 / num(d_55387))); Value uz_55391 = Value((dz_55386 / num(d_55387)));
if ((!truthy(get(self, NM(431), SITE(81855))) && !truthy(into2_55379))) {
{
if (less(d_55387, Value((num(best2_55381) - 0.25)), 0)) {
{
(void)(best2_55381 = d_55387);
(void)(slow5_55382 = Value(0.0));
}
} else {
(void)(slow5_55382 = add(slow5_55382, dt_55388));
}
if (less(slow5_55382, Value(11.0), 1)) {
{
(void)(free4_55383 = 1.6);
(void)(slow5_55382 = Value(0.0));
(tries_55384 = (tries_55384 + 1.0));
}
}
(void)(free4_55383 = ({ double t120292 = free4_55383; (t120292 - (num(dt_55388) * v_55369)); }));
Value to_55392 = (truthy(get(L3_55371, NM(403), SITE(81856))) ? listed({ux_55390, uz_55391}) : ((free4_55383 > 0.0) ? ({ const Value t120295 = ({ const bool t120294 = (tries_55384 < 3.0); !t120294 ? Value(t120294) : ({ const Value t120293[] = {L3_55371, self, X_55377, Y_55378, made(SHAPE(61), {Value(v_55369)}), made(SHAPE(1440), {Value(true)})}; call(G.ahead_6094, undefined, t120293, uint32_t(6)); }); }); truthy(t120295) ? t120295 : listed({ux_55390, uz_55391}); }) : ({ const Value t120296[] = {L3_55371, self, X_55377, Y_55378, made(SHAPE(61), {Value(v_55369)}), made(SHAPE(1441), {Value((less(slow5_55382, Value(9.0), 1) ? 0.3 : (less(slow5_55382, Value(5.0), 1) ? 0.65 : 1.0)))})}; call(G.ahead_6094, undefined, t120296, uint32_t(6)); })));
if (!truthy(to_55392)) {
{
(void)({ const Value t120297 = self; invoke(t120297, NM(523), SITE(81857), nullptr, uint32_t(0)); });
(void)({ const Value t120298 = null; set(self, NM(983), t120298, SITE(81858)); t120298; });
continue;
}
}
(void)({ const Value t120299 = to_55392; const Value t120300 = listOf(t120299); ux_55390 = element(t120300, 0.0); uz_55391 = element(t120300, 1.0); t120299; });
Value nx_55393 = ({ Value t120302 = get(self, NM(7), SITE(81859)); add(t120302, Value(({ Value t120301 = ux_55390; (num(t120301) * num(add(q2_55389, Value(0.15)))); }))); }); Value nz_55394 = ({ Value t120304 = get(self, NM(108), SITE(81860)); add(t120304, Value(({ Value t120303 = uz_55391; (num(t120303) * num(add(q2_55389, Value(0.15)))); }))); }); Value g_55395 = ({ const Value t120314 = ({ const Value t120305 = L3_55371; ({ const Value t120306[] = {nx_55393, nz_55394, get(self, NM(7), SITE(81861)), get(self, NM(108), SITE(81862))}; invoke(t120305, NM(941), SITE(81863), t120306, uint32_t(4)); }); }); truthy(t120314) ? t120314 : ({ const bool t120313 = (!truthy(({ const Value t120307 = L3_55371; ({ const Value t120308[] = {x_55366, z_55367}; invoke(t120307, NM(981), SITE(81864), t120308, uint32_t(2)); }); })) && !truthy(({ const Value t120309 = L3_55371; ({ const Value t120310[] = {get(self, NM(7), SITE(81865)), get(self, NM(108), SITE(81866))}; invoke(t120309, NM(981), SITE(81867), t120310, uint32_t(2)); }); }))); !t120313 ? Value(t120313) : ({ const Value t120311 = L3_55371; ({ const Value t120312[] = {nx_55393, nz_55394}; invoke(t120311, NM(981), SITE(81868), t120312, uint32_t(2)); }); }); }); });
if (truthy(({ const Value t120320 = g_55395; !truthy(t120320) ? t120320 : Value(({ Value t120319 = ({ const Value t120316 = add(({ const Value t120315 = get(self, NM(1444), SITE(81869)); truthy(t120315) ? t120315 : Value(0.0); }), dt_55388); set(self, NM(1444), t120316, SITE(81870)); t120316; }); less(t120319, Value((truthy(({ const Value t120318 = get(g_55395, NM(58), SITE(81871)); !truthy(t120318) ? t120318 : ({ const Value t120317 = get(g_55395, NM(928), SITE(81872)); truthy(t120317) ? t120317 : Value(less(get(g_55395, NM(122), SITE(81873)), Value(0.0), 0)); }); })) ? 90.0 : 25.0)), 0); })); }))) {
{
(void)({ const Value t120321 = self; invoke(t120321, NM(523), SITE(81874), nullptr, uint32_t(0)); });
(void)(slow5_55382 = Value(0.0));
if (truthy(({ const bool t120326 = less(get(g_55395, NM(167), SITE(81875)), Value(0.1), 1); t120326 ? Value(t120326) : ({ const Value t120325 = ({ const Value t120323 = get(g_55395, NM(58), SITE(81876)); !truthy(t120323) ? t120323 : ({ const Value t120322 = get(g_55395, NM(928), SITE(81877)); truthy(t120322) ? t120322 : Value(less(get(g_55395, NM(122), SITE(81878)), Value(0.0), 0)); }); }); !truthy(t120325) ? t120325 : Value(less(({ const Value t120324 = get(self, NM(1637), SITE(81879)); truthy(t120324) ? t120324 : Value(0.0); }), Value(5.0), 1)); }); }))) {
continue;
}
if (less(({ const Value t120328 = add(({ const Value t120327 = get(self, NM(1637), SITE(81880)); truthy(t120327) ? t120327 : Value(0.0); }), Value(1.0)); set(self, NM(1637), t120328, SITE(81881)); t120328; }), Value(12.0), 0)) {
{
(void)(co_await Each{({ const Value t120329 = self; ({ const Value t120330[] = {x_55366, z_55367, o_55368}; invoke(t120329, NM(918), SITE(81882), t120330, uint32_t(3)); }); })});
(void)({ const double t120331 = 0.0; set(self, NM(1637), Value(t120331), SITE(81883)); t120331; });
co_return undefined;
}
}
}
}
}
}
(void)({ const Value t120335 = ({ const Value t120332[] = {Value(0.0), Value(({ Value t120334 = ({ const Value t120333 = get(self, NM(1444), SITE(81884)); truthy(t120333) ? t120333 : Value(0.0); }); (num(t120334) - (num(dt_55388) * 0.5)); }))}; call(G.max8_1163, undefined, t120332, uint32_t(2)); }); set(self, NM(1444), t120335, SITE(81885)); t120335; });
(void)({ const Value t120336 = self; const Value t120338 = get(t120336, NM(7), SITE(81886)); const Value t120339 = add(t120338, Value((num(ux_55390) * num(q2_55389)))); set(t120336, NM(7), t120339, SITE(81887)); t120339; });
(void)({ const Value t120340 = self; const Value t120342 = get(t120340, NM(108), SITE(81888)); const Value t120343 = add(t120342, Value((num(uz_55391) * num(q2_55389)))); set(t120340, NM(108), t120343, SITE(81889)); t120343; });
if ((less(({ const Value t120344[] = {ux_55390}; call(G.abs7_1164, undefined, t120344, uint32_t(1)); }), Value(0.35), 1) && less(({ const Value t120345[] = {Value(dx_55385)}; call(G.abs7_1164, undefined, t120345, uint32_t(1)); }), Value(0.05), 1))) {
(void)({ const double t120346 = (less(ux_55390, Value(0.0), 0) ? (-1.0) : 1.0); set(self, NM(114), Value(t120346), SITE(81890)); t120346; });
}
(void)({ const Value t120347 = listed({Value((num(ux_55390) * v_55369)), Value((num(uz_55391) * v_55369))}); set(self, NM(983), t120347, SITE(81891)); t120347; });
(void)({ const Value t120348 = self; ({ const Value t120349[] = {q2_55389, Value(v_55369)}; invoke(t120348, NM(1722), SITE(81892), t120349, uint32_t(2)); }); });
if (truthy(({ Value t120351; t120351 = ({ const Value t120352 = o_55368; const Value t120353 = get(t120352, NM(944), SITE(81893)); if (t120353.none()) goto L120350; call(t120353, t120352, nullptr, uint32_t(0)); }); L120350: t120351; }))) {
{
(void)({ const Value t120354 = self; invoke(t120354, NM(523), SITE(81894), nullptr, uint32_t(0)); });
co_return undefined;
}
}
}
} }
}
} }
(void)({ const Value t120355 = self; invoke(t120355, NM(523), SITE(81895), nullptr, uint32_t(0)); });
(void)({ const bool t120356 = false; set(self, NM(638), Value(t120356), SITE(81896)); t120356; });
co_return undefined;
}
Value w8590(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8590(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// inCar 37477
Value w8634(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_55537 = c[0]; 
Value L3_55538 = self; bool near13_55540 = (equal(get(g_55537, NM(519), SITE(82305)), TX(1108)) || equal(get(g_55537, NM(519), SITE(82306)), TX(932)));
return ({ Obj* t120836 = object(12); t120836->put(NM(236), g_55537); accessor(t120836, NM(7), Value(function(w8636, "x", 0, {g_55537, L3_55538}, 0)), false); accessor(t120836, NM(108), Value(function(w8637, "z", 0, {g_55537}, 0)), false); accessor(t120836, NM(84), Value(function(w8638, "side", 0, {g_55537, Value(near13_55540)}, 0)), false); t120836->put(NM(58), get(g_55537, NM(58), SITE(82307))); accessor(t120836, NM(533), Value(function(w8639, "back", 0, {g_55537}, 0)), false); accessor(t120836, NM(359), Value(function(w8640, "front", 0, {g_55537}, 0)), false); t120836->put(NM(924), Value(function(w8641, "out", 1, {L3_55538, Value(near13_55540)}, 0))); t120836->put(NM(931), Value(function(w8642, "into", 1, {L3_55538, g_55537}, 0))); t120836->put(NM(932), Value(function(w8643, "start", 0, {L3_55538}, 0))); t120836->put(NM(933), Value(function(w8644, "leave", 0, {g_55537, L3_55538}, 0))); t120836->put(NM(955), Value(function(w8645, "dash", 0, {g_55537, L3_55538}, 0))); Value{t120836}; });
}
// follow 37553
Value w8652(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_55562 = c[0]; Value dt_55563 = c[1]; 
Value o_55564 = get(a2_55562, NM(957), SITE(82412)); Value L3_55565 = get(self, NM(873), SITE(82413));
if (truthy(get(o_55564, NM(928), SITE(82414)))) {
{
(void)({ const bool t120958 = true; set(a2_55562, NM(928), Value(t120958), SITE(82415)); t120958; });
return undefined;
}
}
(void)({ const Value t120959 = get(o_55564, NM(952), SITE(82416)); set(a2_55562, NM(952), t120959, SITE(82417)); t120959; });
(void)({ const Value t120960 = get(o_55564, NM(431), SITE(82418)); set(a2_55562, NM(431), t120960, SITE(82419)); t120960; });
if (truthy(get(o_55564, NM(952), SITE(82420)))) {
{
(void)({ const Value t120961 = get(o_55564, NM(7), SITE(82421)); set(a2_55562, NM(7), t120961, SITE(82422)); t120961; });
(void)({ const Value t120962 = get(o_55564, NM(108), SITE(82423)); set(a2_55562, NM(108), t120962, SITE(82424)); t120962; });
return undefined;
}
}
if (truthy(get(a2_55562, NM(923), SITE(82425)))) {
return undefined;
}
if (less(get(a2_55562, NM(2701), SITE(82426)), Value(0.0), 1)) {
{
(void)({ const Value t120963 = a2_55562; const Value t120965 = get(t120963, NM(2701), SITE(82427)); const double t120966 = (num(t120965) - num(dt_55563)); set(t120963, NM(2701), Value(t120966), SITE(82428)); t120966; });
return undefined;
}
}
const Value t120968 = listOf(({ const Value t120967 = f1462(a2_55562); truthy(t120967) ? t120967 : listed({Value(0.3), Value(0.1)}); })); Value w_55566 = element(t120968, 0.0); Value h4_55567 = element(t120968, 1.0); double far7_55568 = ({ double t120973 = Jsign(num(({ const Value t120969 = get(a2_55562, NM(938), SITE(82429)); truthy(t120969) ? t120969 : Value(1.0); }))); (t120973 * num(({ const Value t120970[] = {({ const Value t120971[] = {({ const Value t120972 = get(a2_55562, NM(938), SITE(82430)); truthy(t120972) ? t120972 : Value(1.0); })}; call(G.abs7_1164, undefined, t120971, uint32_t(1)); }), add(w_55566, Value(0.32))}; call(G.max8_1163, undefined, t120970, uint32_t(2)); }))); });
Value X_55569 = ({ Value t120974 = get(o_55564, NM(7), SITE(82431)); add(t120974, Value((num((truthy(get(a2_55562, NM(958), SITE(82434))) ? Value((-num(get(o_55564, NM(114), SITE(82432))))) : get(o_55564, NM(114), SITE(82433)))) * far7_55568))); }); Value Z6_55570 = ({ const Value t120975[] = {({ const Value t120976[] = {Value(9.9), get(o_55564, NM(108), SITE(82435))}; call(G.min8_1162, undefined, t120976, uint32_t(2)); }), Value(((num(get(o_55564, NM(108), SITE(82436))) - 0.24) - num(h4_55567)))}; call(G.max8_1163, undefined, t120975, uint32_t(2)); });

if (truthy(({ const bool t120978 = (!truthy(get(L3_55565, NM(403), SITE(82437))) && !truthy(get(o_55564, NM(431), SITE(82438)))); !t120978 ? Value(t120978) : ({ Value t120977 = X_55569; f8653(t120977, Z6_55570, L3_55565, a2_55562, w_55566, h4_55567); }); }))) {
{
for (Walk t120979(listed({listed({Value(0.0), Value((-0.4))}), listed({Value(0.0), Value((-0.75))}), listed({Value(((-2.0) * ({ Value t120981 = X_55569; (num(t120981) - num(get(o_55564, NM(7), SITE(82439)))); }))), Value((-0.1))}), listed({Value(((-2.0) * ({ Value t120982 = X_55569; (num(t120982) - num(get(o_55564, NM(7), SITE(82440)))); }))), Value((-0.5))}), listed({Value(0.0), Value(0.5)})})); t120979.next();) { const Value t120980 = listOf(t120979.now()); Value u_55578 = element(t120980, 0.0); Value v_55579 = element(t120980, 1.0);
if ((less(add(Z6_55570, v_55579), Value(9.7), 1) && !truthy(({ Value t120983 = add(X_55569, u_55578); f8653(t120983, add(Z6_55570, v_55579), L3_55565, a2_55562, w_55566, h4_55567); })))) {
{
(void)(X_55569 = add(X_55569, u_55578));
(void)(Z6_55570 = add(Z6_55570, v_55579));
break;
}
}
}
}
}
double d_55572 = ({ Value t120984 = X_55569; (num(t120984) - num(get(a2_55562, NM(7), SITE(82441)))); }); double dz_55573 = ({ Value t120985 = Z6_55570; (num(t120985) - num(get(a2_55562, NM(108), SITE(82442)))); }); Value D9_55574 = ({ const Value t120986[] = {Value(d_55572), Value(dz_55573)}; call(G.hypot5_1165, undefined, t120986, uint32_t(2)); });
Value D02_55575 = D9_55574;
if (((less(D9_55574, Value(1.3), 1) && !truthy(get(o_55564, NM(431), SITE(82443)))) && !truthy(get(L3_55565, NM(403), SITE(82444))))) {
{
Value W8_55580 = ({ const Value t120987 = L3_55565; ({ const Value t120988[] = {get(a2_55562, NM(7), SITE(82445)), get(a2_55562, NM(108), SITE(82446)), X_55569, Z6_55570, a2_55562}; invoke(t120987, NM(80), SITE(82447), t120988, uint32_t(5)); }); }); Value q2_55581 = ({ const Value t120993 = ({ const bool t120992 = less(({ const Value t120989[] = {Value(({ Value t120990 = element(element(W8_55580, 0.0), 0.0); (num(t120990) - num(get(a2_55562, NM(7), SITE(82448)))); })), Value(({ Value t120991 = element(element(W8_55580, 0.0), 1.0); (num(t120991) - num(get(a2_55562, NM(108), SITE(82449)))); }))}; call(G.hypot5_1165, undefined, t120989, uint32_t(2)); }), Value(0.15), 0); !t120992 ? Value(t120992) : element(W8_55580, 1.0); }); truthy(t120993) ? t120993 : element(W8_55580, 0.0); });
(void)(d_55572 = ({ Value t120994 = element(q2_55581, 0.0); (num(t120994) - num(get(a2_55562, NM(7), SITE(82450)))); }));
(void)(dz_55573 = ({ Value t120995 = element(q2_55581, 1.0); (num(t120995) - num(get(a2_55562, NM(108), SITE(82451)))); }));
(void)(D9_55574 = ({ const Value t120997 = ({ const Value t120996[] = {Value(d_55572), Value(dz_55573)}; call(G.hypot5_1165, undefined, t120996, uint32_t(2)); }); truthy(t120997) ? t120997 : Value(0.01); }));
}
}
if ((less(D9_55574, Value(0.12), 1) || (({ Value t120998 = get(o_55564, NM(111), SITE(82452)); !equal(t120998, ({ 0.0; undefined; })); }) && less(D9_55574, Value(0.02), 1)))) {
{
Value v_55582 = ({ const Value t120999[] = {Value((num(D02_55575) * 2.2)), Value(0.5), Value((truthy(get(o_55564, NM(336), SITE(82453))) ? 4.4 : 2.0))}; call(G.clamp6_1168, undefined, t120999, uint32_t(3)); }); Value q2_55583 = ({ const Value t121000[] = {D9_55574, Value((num(v_55582) * num(dt_55563)))}; call(G.min8_1162, undefined, t121000, uint32_t(2)); }); Value to_55584 = (truthy(({ const Value t121010 = ({ const Value t121009 = get(L3_55565, NM(403), SITE(82458)); truthy(t121009) ? t121009 : get(o_55564, NM(431), SITE(82459)); }); truthy(t121010) ? t121010 : Value(less(D02_55575, Value(9.0), 1)); })) ? listed({Value(({ double t121001 = d_55572; (t121001 / num(D9_55574)); })), Value(({ double t121002 = dz_55573; (t121002 / num(D9_55574)); }))}) : ({ const Value t121008 = ({ const Value t121003[] = {L3_55565, a2_55562, ({ Value t121004 = get(a2_55562, NM(7), SITE(82454)); add(t121004, Value(d_55572)); }), ({ Value t121005 = get(a2_55562, NM(108), SITE(82455)); add(t121005, Value(dz_55573)); }), made(SHAPE(61), {v_55582}), made(SHAPE(1441), {Value((less(get(a2_55562, NM(382), SITE(82456)), Value(6.0), 1) ? 0.5 : 1.0))})}; call(G.ahead_6094, undefined, t121003, uint32_t(6)); }); truthy(t121008) ? t121008 : ((less(D02_55575, Value(2.6), 1) && less(get(a2_55562, NM(382), SITE(82457)), Value(9.0), 1)) ? listed({Value(({ double t121006 = d_55572; (t121006 / num(D9_55574)); })), Value(({ double t121007 = dz_55573; (t121007 / num(D9_55574)); }))}) : null); }));
(void)({ const Value t121015 = (truthy(to_55584) ? ({ const Value t121011[] = {Value(0.0), Value(({ Value t121013 = ({ const Value t121012 = get(a2_55562, NM(382), SITE(82460)); truthy(t121012) ? t121012 : Value(0.0); }); (num(t121013) - (num(dt_55563) * 0.5)); }))}; call(G.max8_1163, undefined, t121011, uint32_t(2)); }) : add(({ const Value t121014 = get(a2_55562, NM(382), SITE(82461)); truthy(t121014) ? t121014 : Value(0.0); }), dt_55563)); set(a2_55562, NM(382), t121015, SITE(82462)); t121015; });
Value x12_55585 = (truthy(to_55584) ? ({ Value t121017 = get(a2_55562, NM(7), SITE(82463)); add(t121017, Value(({ Value t121016 = element(to_55584, 0.0); (num(t121016) * num(add(q2_55583, Value(0.1)))); }))); }) : Value(0.0)); Value z1_55586 = (truthy(to_55584) ? ({ Value t121019 = get(a2_55562, NM(108), SITE(82464)); add(t121019, Value(({ Value t121018 = element(to_55584, 1.0); (num(t121018) * num(add(q2_55583, Value(0.1)))); }))); }) : Value(0.0));
if (truthy(({ const Value t121035 = ({ const bool t121027 = !truthy(to_55584); t121027 ? Value(t121027) : ({ const Value t121026 = ({ const Value t121023 = ({ const Value t121020 = get(L3_55565, NM(544), SITE(82465)); !truthy(t121020) ? t121020 : Value(!truthy(get(a2_55562, NM(431), SITE(82466)))); }); !truthy(t121023) ? t121023 : ({ const Value t121021 = L3_55565; ({ const Value t121022[] = {x12_55585, z1_55586}; invoke(t121021, NM(2848), SITE(82467), t121022, uint32_t(2)); }); }); }); !truthy(t121026) ? t121026 : Value(!truthy(({ const Value t121024 = L3_55565; ({ const Value t121025[] = {get(a2_55562, NM(7), SITE(82468)), get(a2_55562, NM(108), SITE(82469))}; invoke(t121024, NM(2848), SITE(82470), t121025, uint32_t(2)); }); }))); }); }); truthy(t121035) ? t121035 : ({ const bool t121034 = (!truthy(get(a2_55562, NM(431), SITE(82471))) && less(D02_55575, Value(5.0), 0)); !t121034 ? Value(t121034) : ({ const Value t121028 = L3_55565; ({ const Value t121029[] = {({ Value t121031 = get(a2_55562, NM(7), SITE(82472)); add(t121031, Value(({ Value t121030 = element(to_55584, 0.0); (num(t121030) * num(add(q2_55583, Value(0.1)))); }))); }), ({ Value t121033 = get(a2_55562, NM(108), SITE(82473)); add(t121033, Value(({ Value t121032 = element(to_55584, 1.0); (num(t121032) * num(add(q2_55583, Value(0.1)))); }))); }), get(a2_55562, NM(7), SITE(82474)), get(a2_55562, NM(108), SITE(82475))}; invoke(t121028, NM(941), SITE(82476), t121029, uint32_t(4)); }); }); }); }))) {
{
(void)({ const Value t121036 = a2_55562; invoke(t121036, NM(523), SITE(82477), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t121037 = a2_55562; const Value t121039 = get(t121037, NM(7), SITE(82478)); const Value t121040 = add(t121039, Value((num(element(to_55584, 0.0)) * num(q2_55583)))); set(t121037, NM(7), t121040, SITE(82479)); t121040; });
(void)({ const Value t121041 = a2_55562; const Value t121043 = get(t121041, NM(108), SITE(82480)); const Value t121044 = add(t121043, Value((num(element(to_55584, 1.0)) * num(q2_55583)))); set(t121041, NM(108), t121044, SITE(82481)); t121044; });
if ((less(({ const Value t121045[] = {Value(d_55572)}; call(G.abs7_1164, undefined, t121045, uint32_t(1)); }), Value(0.06), 1) && less(({ const Value t121046[] = {element(to_55584, 0.0)}; call(G.abs7_1164, undefined, t121046, uint32_t(1)); }), Value(0.3), 1))) {
(void)({ const double t121047 = (less(element(to_55584, 0.0), Value(0.0), 0) ? (-1.0) : 1.0); set(a2_55562, NM(114), Value(t121047), SITE(82482)); t121047; });
}
(void)({ const Value t121048 = listed({Value((num(element(to_55584, 0.0)) * num(v_55582))), Value((num(element(to_55584, 1.0)) * num(v_55582)))}); set(a2_55562, NM(983), t121048, SITE(82483)); t121048; });
(void)({ const Value t121049 = a2_55562; ({ const Value t121050[] = {q2_55583, v_55582}; invoke(t121049, NM(1722), SITE(82484), t121050, uint32_t(2)); }); });
(void)({ const double t121051 = 0.0; set(a2_55562, NM(761), Value(t121051), SITE(82485)); t121051; });
}
} else {
{
(void)({ const Value t121052 = a2_55562; invoke(t121052, NM(523), SITE(82486), nullptr, uint32_t(0)); });
if (({ Value t121053 = get(o_55564, NM(111), SITE(82487)); !equal(t121053, ({ 0.0; undefined; })); })) {
(void)({ const Value t121054 = get(o_55564, NM(114), SITE(82488)); set(a2_55562, NM(114), t121054, SITE(82489)); t121054; });
}
}
}
return undefined;
}
// pick 37865
Value w8692(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r_55699 = c[0]; Value only2_55700 = c[1]; 
Value H6_55701 = get(self, NM(1896), SITE(82920)); Value all6_55702 = ({ const Value t121457 = G.PLAYS_1125; ({ const Value t121458[] = {Value(function(w8693, "", 1, {r_55699, only2_55700, self}, 2))}; invoke(t121457, NM(52), SITE(82921), t121458, uint32_t(1)); }); }); Value known4_55703 = ({ const Value t121459 = all6_55702; ({ const Value t121460[] = {Value(function(w8695, "", 1, {H6_55701}, 2))}; invoke(t121459, NM(52), SITE(82922), t121460, uint32_t(1)); }); }); Value base10_55704 = (truthy(lengthOf(known4_55703, SITE(82924))) ? ({ Arr* t121461 = array(1); spread(t121461, ({ const Value t121462 = known4_55703; ({ const Value t121463[] = {Value(function(w8696, "", 1, {H6_55701}, 2))}; invoke(t121462, NM(16), SITE(82923), t121463, uint32_t(1)); }); })); const Value t121461r = call(G.min8_1162, undefined, t121461->a, uint32_t(t121461->n)); keep(t121461); t121461r; }) : Value(0.0)); Value L3_55705 = ({ const Value t121466 = ({ const Value t121464 = all6_55702; ({ const Value t121465[] = {Value(function(w8697, "", 1, {H6_55701, base10_55704}, 2))}; invoke(t121464, NM(16), SITE(82925), t121465, uint32_t(1)); }); }); ({ const Value t121467[] = {Value(function(w8698, "", 2, {}, 2))}; invoke(t121466, NM(67), SITE(82926), t121467, uint32_t(1)); }); });
if (!truthy(lengthOf(L3_55705, SITE(82927)))) {
return null;
}
Value few_55706 = ({ const Value t121468 = L3_55705; ({ const Value t121469[] = {Value(function(w8699, "", 1, {L3_55705}, 2))}; invoke(t121468, NM(52), SITE(82928), t121469, uint32_t(1)); }); }); Value late3_55707 = ({ const Value t121470[] = {({ const Value t121476 = ({ const Value t121474 = ({ const Value t121472 = ({ Arr* t121471 = array(1); spread(t121471, L3_55705); Value{t121471}; }); ({ const Value t121473[] = {Value(function(w8700, "", 1, {}, 2))}; invoke(t121472, NM(52), SITE(82929), t121473, uint32_t(1)); }); }); ({ const Value t121475[] = {Value(function(w8701, "", 2, {}, 2))}; invoke(t121474, NM(67), SITE(82930), t121475, uint32_t(1)); }); }); ({ const Value t121477[] = {Value(0.0), Value(double(i32((num(lengthOf(L3_55705, SITE(82931))) * 0.55)) | i32(0.0)))}; invoke(t121476, NM(211), SITE(82932), t121477, uint32_t(2)); }); })}; construct(global(NM(454), SITE(82933)), t121470, uint32_t(1)); }); Value F6_55708 = ({ const Value t121478 = few_55706; ({ const Value t121479[] = {Value(function(w8702, "", 1, {late3_55707}, 2))}; invoke(t121478, NM(52), SITE(82934), t121479, uint32_t(1)); }); }); Value from3_55709 = (truthy(lengthOf(F6_55708, SITE(82935))) ? F6_55708 : few_55706);
Value like_55710 = Value(function(w8703, "like", 1, {self}, 2));
if (!truthy(only2_55700)) {
(void)({ const Value t121480 = from3_55709; ({ const Value t121481[] = {Value(function(w8704, "", 2, {like_55710}, 2))}; invoke(t121480, NM(67), SITE(82936), t121481, uint32_t(1)); }); });
}
{ double n3_55728 = 0.0;
for (; truthy(({ const bool t121483 = (n3_55728 < 6.0); !t121483 ? Value(t121483) : lengthOf(from3_55709, SITE(82937)); })); (n3_55728 = (n3_55728 + 1.0))) {
{
const Value t121489 = listOf(({ const Value t121484 = from3_55709; ({ const Value t121485[] = {Value(double(i32(({ Value t121488 = (truthy(only2_55700) ? ({ const Value t121486 = self; invoke(t121486, NM(1269), SITE(82938), nullptr, uint32_t(0)); }) : Value(Jpow(num(({ const Value t121487 = self; invoke(t121487, NM(1269), SITE(82939), nullptr, uint32_t(0)); })), 1.7))); (num(t121488) * num(lengthOf(from3_55709, SITE(82940)))); })) | i32(0.0))), Value(1.0)}; invoke(t121484, NM(318), SITE(82941), t121485, uint32_t(2)); }); })); Value q2_55729 = element(t121489, 0.0); Value spot6_55730 = ({ const Value t121490 = self; ({ const Value t121491[] = {get(q2_55729, NM(221), SITE(82942))}; invoke(t121490, NM(826), SITE(82943), t121491, uint32_t(1)); }); });
if (!truthy(spot6_55730)) {
continue;
}
(void)({ Value t121495 = get(get(q2_55729, NM(221), SITE(82947)), NM(49), SITE(82948)); ({ const Value t121494 = listed({add(element(get(q2_55729, NM(182), SITE(82944)), 0.0), Value(1.0)), ({ const Value t121493 = add(({ const Value t121492 = get(H6_55701, NM(53), SITE(82945)); truthy(t121492) ? t121492 : Value(0.0); }), Value(1.0)); set(H6_55701, NM(53), t121493, SITE(82946)); t121493; })}); put(H6_55701, t121495, t121494); t121494; }); });
(void)({ Value t121497; t121497 = ({ const Value t121498 = self; const Value t121499 = get(t121498, NM(2854), SITE(82949)); if (t121499.none()) goto L121496; ({ const Value t121500[] = {H6_55701}; call(t121499, t121498, t121500, uint32_t(1)); }); }); L121496: t121497; });
return ({ Obj* t121501 = object(2); copyInto(t121501, get(q2_55729, NM(221), SITE(82950))); t121501->put(NM(826), spot6_55730); Value{t121501}; });
}
} }
return null;
}
// function 38037
Value w8734(const Call& c) { (void)c;     Value a2_55865 = c[0]; 
return ({ const Value t121822 = ({ const Value t121821 = get(a2_55865, NM(977), SITE(83235)); !truthy(t121821) ? t121821 : Value(!truthy(get(a2_55865, NM(928), SITE(83236)))); }); !truthy(t121822) ? t121822 : Value(less(get(a2_55865, NM(108), SITE(83237)), Value(24.95), 1)); });
}
// outside 38071
Value w8747(const Call& c) { (void)c;     Value K_55893 = c[0]; Value a2_55894 = c[1]; 
return Value(((equal(get(get(get(K_55893, NM(119), SITE(83319)), NM(78), SITE(83320)), NM(49), SITE(83321)), TX(55)) && !truthy(get(a2_55894, NM(431), SITE(83322)))) && !truthy(({ Value t121908; t121908 = ({ const Value t121910 = ({ const Value t121909 = get(K_55893, NM(873), SITE(83323)); if (t121909.none()) goto L121907; get(t121909, NM(939), SITE(83324)); }); if (t121910.none()) goto L121907; get(t121910, NM(490), SITE(83325)); }); L121907: t121908; }))));
}
// dark 38111
Value w8749(const Call& c) { Globals& G = *now_; (void)c;     Value q2_55897 = c[0]; 
return add(TX(1341), ({ const Value t121920 = ({ const Value t121918 = ({ const Value t121917[] = {q2_55897}; call(G.hx4_1169, undefined, t121917, uint32_t(1)); }); ({ const Value t121919[] = {Value(function(w8750, "", 1, {}, 2))}; invoke(t121918, NM(16), SITE(83329), t121919, uint32_t(1)); }); }); ({ const Value t121921[] = {TX(2)}; invoke(t121920, NM(17), SITE(83330), t121921, uint32_t(1)); }); }));
}
// stone 38186
Value w8762(const Call& c) { Globals& G = *now_; (void)c;     Value K_55944 = c[0]; Value a2_55945 = c[1]; Value x_55946 = c[2]; Value y_55947 = c[3]; Value m3_55948 = c[4]; Value t_55949 = c[5]; Value line8_55950 = c[6]; 
Value P14_55951 = ({ const Value t121986[] = {K_55944, a2_55945, x_55946, y_55947, m3_55948, line8_55950}; call(G.pen2_1186, undefined, t121986, uint32_t(6)); }); Value k_55952 = ({ const Value t121987 = get(a2_55945, NM(177), SITE(83369)); truthy(t121987) ? t121987 : Value(1.0); });
if (truthy(get(a2_55945, NM(204), SITE(83370)))) {
{
Value g_55953 = ({ const Value t121988 = get(K_55944, NM(128), SITE(83371)); ({ const Value t121989[] = {x_55946, Value((num(y_55947) - (0.08 * num(m3_55948)))), Value(0.0), x_55946, Value((num(y_55947) - (0.08 * num(m3_55948)))), Value((0.9 * num(m3_55948)))}; invoke(t121988, NM(42), SITE(83372), t121989, uint32_t(6)); }); });
(void)({ const Value t121990 = g_55953; ({ const Value t121991[] = {Value(0.0), TX(6776)}; invoke(t121990, NM(43), SITE(83373), t121991, uint32_t(2)); }); });
(void)({ const Value t121992 = g_55953; ({ const Value t121993[] = {Value(1.0), TX(6777)}; invoke(t121992, NM(43), SITE(83374), t121993, uint32_t(2)); }); });
(void)({ const Value t121994 = g_55953; set(get(K_55944, NM(128), SITE(83375)), NM(25), t121994, SITE(83376)); t121994; });
(void)({ const Value t121995 = get(K_55944, NM(128), SITE(83377)); ({ const Value t121996[] = {Value((num(x_55946) - (0.9 * num(m3_55948)))), Value((num(y_55947) - num(m3_55948))), Value((1.8 * num(m3_55948))), Value((1.8 * num(m3_55948)))}; invoke(t121995, NM(44), SITE(83378), t121996, uint32_t(4)); }); });
}
}
(void)({ const Value t121997 = P14_55951; ({ const Value t121998[] = {listed({listed({Value(((-0.17) * num(k_55952))), Value(0.0)}), listed({Value(((-0.19) * num(k_55952))), Value(0.1)}), listed({Value(((-0.09) * num(k_55952))), Value(0.19)}), listed({Value((0.1 * num(k_55952))), Value(0.18)}), listed({Value((0.18 * num(k_55952))), Value(0.09)}), listed({Value((0.15 * num(k_55952))), Value(0.0)})}), (truthy(get(a2_55945, NM(204), SITE(83380))) ? TX(6778) : ({ const Value t121999[] = {({ const Value t122000 = get(a2_55945, NM(149), SITE(83379)); truthy(t122000) ? t122000 : TX(6779); })}; call(t_55949, undefined, t121999, uint32_t(1)); }))}; invoke(t121997, NM(278), SITE(83381), t121998, uint32_t(2)); }); });
return undefined;
}
// blanket 38302
Value w8780(const Call& c) { Globals& G = *now_; (void)c;     Value K_56106 = c[0]; Value a2_56107 = c[1]; Value x_56108 = c[2]; Value y_56109 = c[3]; Value m3_56110 = c[4]; Value t_56111 = c[5]; 
Value P14_56112 = ({ const Value t122193[] = {K_56106, a2_56107, x_56108, y_56109, m3_56110}; call(G.pen2_1186, undefined, t122193, uint32_t(5)); });
(void)({ const Value t122194 = P14_56112; ({ const Value t122195[] = {Value(0.0), Value(0.01), ({ const Value t122196 = get(a2_56107, NM(177), SITE(83456)); truthy(t122196) ? t122196 : Value(1.1); }), Value(0.055), ({ const Value t122197[] = {({ const Value t122198 = get(a2_56107, NM(149), SITE(83457)); truthy(t122198) ? t122198 : TX(1213); })}; call(t_56111, undefined, t122197, uint32_t(1)); })}; invoke(t122194, NM(248), SITE(83458), t122195, uint32_t(5)); }); });
return undefined;
}
// cone 38339
Value w8792(const Call& c) { Globals& G = *now_; (void)c;     Value K_56196 = c[0]; Value a2_56197 = c[1]; Value x_56198 = c[2]; Value y_56199 = c[3]; Value m3_56200 = c[4]; Value t_56201 = c[5]; Value line8_56202 = c[6]; 
return ({ const Value t122269 = ({ const Value t122268[] = {K_56196, a2_56197, x_56198, y_56199, m3_56200, line8_56202}; call(G.pen2_1186, undefined, t122268, uint32_t(6)); }); ({ const Value t122270[] = {listed({listed({Value((-0.18)), Value(0.0)}), listed({Value(0.18), Value(0.0)}), listed({Value(0.04), Value(0.5)}), listed({Value((-0.04)), Value(0.5)})}), ({ const Value t122271[] = {TX(6811)}; call(t_56201, undefined, t122271, uint32_t(1)); })}; invoke(t122269, NM(278), SITE(83485), t122270, uint32_t(2)); }); });
}
// function 39942
Value w8878(const Call& c) { (void)c;   const Value K_56746 = c.fn->held_()[0]; const Value p_56753 = c.fn->held_()[1]; const Value q2_56752 = c.fn->held_()[2];   
return ({ const Value t123651 = K_56746; ({ const Value t123652[] = {get(p_56753, NM(135), SITE(84555)), get(q2_56752, NM(83), SITE(84556)), get(q2_56752, NM(108), SITE(84557)), get(p_56753, NM(112), SITE(84558))}; invoke(t123651, NM(946), SITE(84559), t123652, uint32_t(4)); }); });
}
// function 41711
Value w8941(const Call& c) { (void)c;     Value q2_57034 = c[0]; 
return ({ const Value t124169 = q2_57034; invoke(t124169, NM(1056), SITE(84808), nullptr, uint32_t(0)); });
}
// function 44769
Value w8988(const Call& c) { (void)c;     Value a2_57182 = c[0]; Value b2_57183 = c[1]; 
return add(a2_57182, element(b2_57183, 0.0));
}
// clutch 46166
Value w9050(const Call& c) { Globals& G = *now_; (void)c;      
return G.clutch_1518;
}
// pizza 46193
Value w9077(const Call& c) { Globals& G = *now_; (void)c;      
return G.pizza_1534;
}
// h4 46357
Value w9123(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value k_57358 = c.fn->held_()[0];  Value e_57364 = c[0]; 
return ({ const Value t124872 = self; ({ const Value t124873[] = {add(Value(40.0), e_57364), get(k_57358, NM(110), SITE(85230))}; invoke(t124872, NM(182), SITE(85231), t124873, uint32_t(2)); }); });
}
// function 46475
Value w9154(const Call& c) { Globals& G = *now_; (void)c;   const double S03_57399 = num(c.fn->held_()[0]); const Value on13_57422 = c.fn->held_()[1]; const Value w_57397 = c.fn->held_()[2]; const Value near13_57408 = c.fn->held_()[3]; const Value far7_57409 = c.fn->held_()[4]; const Value area5_57405 = c.fn->held_()[5]; const Value free4_57407 = c.fn->held_()[6]; const Value N8_57400 = c.fn->held_()[7]; const bool fresh4_57417 = truthy(c.fn->held_()[8]); const Value D9_57419 = c.fn->held_()[9]; const Value out10_57396 = c.fn->held_()[10];  Value h4_57505 = c[0]; 
double l_57506 = (0.55 + (0.7 * num(({ const Value t125102[] = {Value(0.0)}; call(h4_57505, undefined, t125102, uint32_t(1)); })))); double X_57507 = (S03_57399 + ({ Value t125104 = ({ const Value t125103[] = {Value(1.0)}; call(h4_57505, undefined, t125103, uint32_t(1)); }); (num(t125104) * G.CELL7_1340); }));
if (!truthy(f9150(Value((X_57507 - 3.0)), Value(((X_57507 + l_57506) + 3.0)), free4_57407, N8_57400))) {
return undefined;
}
Value Q2_57508 = ({ const Value t125105 = w_57397; ({ const Value t125106[] = {Value(X_57507)}; invoke(t125105, NM(116), SITE(85342), t125106, uint32_t(1)); }); }); bool all6_57509 = less(get(Q2_57508, NM(505), SITE(85343)), Value(0.5), 0); double n3_57510 = f9141(Value(X_57507), w_57397); double e_57511 = (all6_57509 ? (less(({ const Value t125108[] = {Value(2.0)}; call(h4_57505, undefined, t125108, uint32_t(1)); }), Value(0.3), 0) ? ({ double t125107 = G.LANE_229; (t125107 * (num(get(Q2_57508, NM(115), SITE(85344))) - 0.5)); }) : f9142(Value(X_57507), w_57397)) : ({ double t125109 = G.LANE_229; (t125109 * (num(get(Q2_57508, NM(115), SITE(85345))) - 0.5)); })); double k_57512 = ((num(({ const Value t125110[] = {Value(3.0)}; call(h4_57505, undefined, t125110, uint32_t(1)); })) - 0.5) * 1.4); Value f3_57513 = f9149(({ const Value t125111[] = {Value(4.0)}; call(h4_57505, undefined, t125111, uint32_t(1)); }), fresh4_57417, D9_57419);
(void)({ Value t125112 = listed({listed({Value(X_57507), Value(n3_57510)}), listed({Value((X_57507 + l_57506)), Value(n3_57510)}), listed({Value(((X_57507 + l_57506) + k_57512)), Value(e_57511)}), listed({Value((X_57507 + k_57512)), Value(e_57511)})}); f9138(t125112, f3_57513, made(SHAPE(1516), {Value(0.8), Value(1.0), Value(1.0), Value(1.0)}), out10_57396); });
return undefined;
}
// function 46528
Value w9161(const Call& c) { Globals& G = *now_; (void)c;   const Value k0_57414 = c.fn->held_()[0];  Value v_57553 = c[0]; Value i_57554 = c[1]; 
return ({ const Value t125233[] = {Value((num(v_57553) / num(element(get(k0_57414, NM(291), SITE(85365)), i_57554)))), Value(0.5), Value(1.08)}; call(G.clamp4_222, undefined, t125233, uint32_t(3)); });
}
// function 46551
Value w9170(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value S03_57576 = c.fn->held_()[0]; const Value someLane_57581 = c.fn->held_()[1]; const Value on13_57579 = c.fn->held_()[2]; const Value line8_57580 = c.fn->held_()[3];  Value h4_57582 = c[0]; 
Value X_57583 = add(S03_57576, Value(({ Value t125271 = ({ const Value t125270[] = {Value(0.0)}; call(h4_57582, undefined, t125270, uint32_t(1)); }); (num(t125271) * G.CELL7_1340); }))); double l_57584 = (9.0 + (22.0 * num(({ const Value t125272[] = {Value(1.0)}; call(h4_57582, undefined, t125272, uint32_t(1)); })))); Value c2_57585 = ({ const Value t125273[] = {X_57583, ({ const Value t125274[] = {Value(2.0)}; call(h4_57582, undefined, t125274, uint32_t(1)); })}; call(someLane_57581, undefined, t125273, uint32_t(2)); }); double k_57586 = ((num(({ const Value t125275[] = {Value(3.0)}; call(h4_57582, undefined, t125275, uint32_t(1)); })) - 0.5) * 1.5); double b_57587 = (less(({ const Value t125276[] = {Value(4.0)}; call(h4_57582, undefined, t125276, uint32_t(1)); }), Value(0.4), 0) ? 0.5 : 1.0);
if (!truthy(({ const Value t125277[] = {X_57583, add(X_57583, Value(l_57584))}; call(on13_57579, undefined, t125277, uint32_t(2)); }))) {
return undefined;
}
for (Walk t125278(listed({Value((-G.TRACK_257)), Value(G.TRACK_257)})); t125278.next();) { Value u_57588 = t125278.now();
{
Value p_57589 = Value(array()); double e_57590 = (less(u_57588, Value(0.0), 1) ? (l_57584 * b_57587) : l_57584);
{ double i_57591 = 0.0;
for (; (i_57591 <= 5.0); (i_57591 = (i_57591 + 1.0))) {
{
Value s2_57592 = add(X_57583, Value(((e_57590 * i_57591) / 5.0))); Value q2_57593 = ({ const Value t125280 = get(self, NM(4), SITE(85373)); ({ const Value t125281[] = {s2_57592}; invoke(t125280, NM(116), SITE(85374), t125281, uint32_t(1)); }); });
(void)({ const Value t125282 = p_57589; ({ const Value t125283[] = {listed({s2_57592, ({ const Value t125284[] = {({ Value t125285 = add(c2_57585, u_57588); add(t125285, Value((k_57586 * Jpow((((i_57591 / 5.0) * e_57590) / l_57584), 2.0)))); }), Value((({ Value t125287 = ({ const Value t125286[] = {q2_57593}; call(G.nearOf_239, undefined, t125286, uint32_t(1)); }); (num(t125287) - G.OURS_230); }) + 0.2)), Value((({ Value t125289 = ({ const Value t125288[] = {q2_57593}; call(G.farOf_240, undefined, t125288, uint32_t(1)); }); (num(t125289) - G.OURS_230); }) - 0.2))}; call(G.clamp4_222, undefined, t125284, uint32_t(3)); })})}; invoke(t125282, NM(2), SITE(85375), t125283, uint32_t(1)); }); });
}
} }
(void)({ const Value t125290[] = {p_57589, Value(0.19), Value(0.7), made(SHAPE(1519), {Value(1.0)})}; call(line8_57580, undefined, t125290, uint32_t(4)); });
}
}
return undefined;
}
// function 47262
Value w9246(const Call& c) { Globals& G = *now_; (void)c;   const Value s0_58210 = c.fn->held_()[0]; const Value s1_58211 = c.fn->held_()[1]; const Value ph_58204 = c.fn->held_()[2]; const double ca_58207 = num(c.fn->held_()[3]); const double sa_58208 = num(c.fn->held_()[4]); const Value k_58209 = c.fn->held_()[5]; const Value s2_58203 = c.fn->held_()[6];  Value U2_58212 = c[0]; Value Z6_58213 = c[1]; Value lod_58214 = c[2]; 
Value m3_58215 = ({ const Value t126146[] = {add(Value((num(U2_58212) * 0.12)), s0_58210), ({ Value t126147 = add(Value((num(Z6_58213) * 0.12)), s1_58211); add(t126147, Value((num(ph_58204) * 0.003))); })}; call(G.fb_1378, undefined, t126146, uint32_t(2)); }); Value n3_58216 = ({ const Value t126148[] = {add(Value((num(U2_58212) * 0.5)), s1_58211), Value((num(Z6_58213) * 0.5))}; call(G.fb_1378, undefined, t126148, uint32_t(2)); }); double X_58217 = (({ double t126151 = ({ double t126150 = ({ double t126149 = (num(U2_58212) * ca_58207); (t126149 + (num(Z6_58213) * sa_58208)); }); (t126150 + (0.16 * num(m3_58215))); }); (t126151 + (0.06 * num(n3_58216))); }) * num(k_58209)); double Y_58218 = (({ double t126153 = (({ double t126152 = ((-num(U2_58212)) * sa_58208); (t126152 + (num(Z6_58213) * ca_58207)); }) * 0.62); (t126153 + (0.16 * num(m3_58215))); }) * num(k_58209));
double best2_58219 = 0.0; double foot8_58220 = 9.0;
double i_58221 = std::floor(X_58217); double j_58222 = std::floor(Y_58218);
{ double e_58224 = (-1.0);
for (; (e_58224 < 2.0); (e_58224 = (e_58224 + 1.0))) {
{ double q2_58225 = (-1.0);
for (; (q2_58225 < 2.0); (q2_58225 = (q2_58225 + 1.0))) {
{
double cx_58226 = ({ double t126157 = ((i_58221 + q2_58225) + 0.5); (t126157 + (0.62 * (num(({ const Value t126156[] = {s2_58203, Value(41.0), Value((i_58221 + q2_58225)), Value((j_58222 + e_58224))}; call(G.hash_226, undefined, t126156, uint32_t(4)); })) - 0.5))); }); double cy_58227 = ({ double t126159 = ((j_58222 + e_58224) + 0.5); (t126159 + (0.62 * (num(({ const Value t126158[] = {s2_58203, Value(42.0), Value((i_58221 + q2_58225)), Value((j_58222 + e_58224))}; call(G.hash_226, undefined, t126158, uint32_t(4)); })) - 0.5))); }); double R3_58228 = (0.46 + (0.22 * num(({ const Value t126160[] = {s2_58203, Value(43.0), Value((i_58221 + q2_58225)), Value((j_58222 + e_58224))}; call(G.hash_226, undefined, t126160, uint32_t(4)); })))); double d_58229 = ((Jpow((X_58217 - cx_58226), 2.0) + Jpow((Y_58218 - cy_58227), 2.0)) / (R3_58228 * R3_58228));
if ((d_58229 < foot8_58220)) {
(void)(foot8_58220 = d_58229);
}
double h4_58230 = (1.0 - d_58229);
if ((h4_58230 > 0.0)) {
(void)(best2_58219 = Jmax(best2_58219, (R3_58228 * std::sqrt(h4_58230))));
}
}
} }
} }
Value thick_58223 = ({ const Value t126161[] = {({ Value t126163 = ({ const Value t126162[] = {add(Value((num(U2_58212) * 0.1)), s1_58211), add(Value((num(Z6_58213) * 0.1)), s0_58210)}; call(G.fb_1378, undefined, t126162, uint32_t(2)); }); add(t126163, Value((0.3 * num(n3_58216)))); }), Value((-0.42)), Value(0.12)}; call(G.ease_225, undefined, t126161, uint32_t(3)); });
(void)(G.A_1380 = ({ const Value t126164[] = {Value((num(thick_58223) * (0.86 + (0.2 * num(m3_58215)))))}; call(G.clamp4_222, undefined, t126164, uint32_t(1)); }));
(void)(G.H2_1381 = Value((((0.42 * best2_58219) * num(lod_58214)) * num(thick_58223))));
(void)(G.O_1382 = ({ const Value t126165[] = {Value(({ double t126168 = ({ double t126167 = (0.3 + ((0.42 * num(({ const Value t126166[] = {Value(foot8_58220), Value(0.45), Value(1.5)}; call(G.ease_225, undefined, t126166, uint32_t(3)); }))) * num(lod_58214))); (t126167 - (0.16 * best2_58219)); }); (t126168 + (0.3 * num(m3_58215))); }))}; call(G.clamp4_222, undefined, t126165, uint32_t(1)); }));
return undefined;
}
// function 47822
Value w9267(const Call& c) { (void)c;     const Value t126324 = listOf(c[0]); Value z_58349 = element(t126324, 0.0); Value gap3_58350 = element(t126324, 1.0); Value w_58351 = element(t126324, 2.0); 
return made(SHAPE(1533), {TX(6929), z_58349, gap3_58350, w_58351, Value(0.2), Value(0.8), listed({Value(2700.0), Value(3500.0)}), Value(0.0), Value(0.95)});
}
// function 48599
Value w9297(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value o_58517 = c[0]; Value s2_58518 = c[1]; Value t_58519 = c[2]; 
return ({ const Value t126876 = self; ({ const Value t126877[] = {o_58517, s2_58518, t_58519}; invoke(t126876, NM(490), SITE(86142), t126877, uint32_t(3)); }); });
}
// function 50405
Value w9446(const Call& c) { (void)c;   const double w_59351 = num(c.fn->held_()[0]);  Value q2_59353 = c[0]; 
return Value((num(q2_59353) - w_59351));
}
// function 51693
Value w9556(const Call& c) { Globals& G = *now_; (void)c;     Value p2_60300 = c[0]; 
{ double n3_60301 = 0.0;
for (; (n3_60301 < 4.0); (n3_60301 = (n3_60301 + 1.0))) {
(void)({ const Value t131418 = p2_60300; ({ const Value t131419[] = {Value(0.0), Value(0.0), Value(function(w9557, "", 1, {}, 2)), Value((({ double t131420 = n3_60301; (t131420 * G.TAU28_1488); }) / 4.0))}; invoke(t131418, NM(431), SITE(89759), t131419, uint32_t(4)); }); });
} }
return undefined;
}
// function 52055
Value w9612(const Call& c) { Globals& G = *now_; (void)c;   const Value G16_60428 = c.fn->held_()[0];  Value p4_60440 = c[0]; 
double y_60441 = (-num(get(G16_60428, NM(126), SITE(89956))));
(void)({ const Value t131782 = p4_60440; ({ const Value t131783[] = {glue({TX(7143), Value((y_60441 + 0.93)), TX(7144), Value((y_60441 + 0.985)), TX(7145), Value((y_60441 + 1.03)), TX(7146), Value((y_60441 + 1.032)), TX(7147), Value((y_60441 + 1.012)), TX(7148), Value((y_60441 + 1.0)), TX(7149), Value((y_60441 + 0.94)), TX(7150), Value((y_60441 + 0.83)), TX(7151), Value((y_60441 + 0.9)), TX(3696)}), TX(7152), G.INK4_1561, Value(0.01)}; invoke(t131782, NM(217), SITE(89957), t131783, uint32_t(4)); }); });
(void)({ const Value t131784 = p4_60440; ({ const Value t131785[] = {glue({TX(7153), Value((y_60441 + 1.012)), TX(7154), Value((y_60441 + 1.022)), TX(7155), Value((y_60441 + 1.021)), TX(7147), Value((y_60441 + 1.001)), TX(7156), Value((y_60441 + 0.994)), TX(7157), Value((y_60441 + 0.97))}), Value(0.0), TX(7158), Value(0.009)}; invoke(t131784, NM(217), SITE(89958), t131785, uint32_t(4)); }); });
for (Walk t131786(listed({Value(1.96), Value(2.04), Value(2.12)})); t131786.next();) { Value x_60442 = t131786.now();
(void)({ const Value t131787 = p4_60440; ({ const Value t131788[] = {listed({listed({x_60442, Value((y_60441 + 0.975))}), listed({add(x_60442, Value(0.05)), Value((y_60441 + 0.97))})}), TX(5530), Value(0.012)}; invoke(t131787, NM(183), SITE(89959), t131788, uint32_t(3)); }); });
}
return undefined;
}
// sunFor 53578
Value w9702(const Call& c) { Globals& G = *now_; (void)c;     Value l_60881 = c[0]; 
if (less(l_60881, element(G.LX_1648, 0.0), 2)) {
return Value((-18.0));
}
double a2_60882 = 0.0; double b_60883 = (num(lengthOf(G.LX_1648, SITE(90467))) - 1.0);
if (less(l_60881, ({ Value t132594 = G.LX_1648; element(t132594, b_60883); }), 3)) {
return Value(66.0);
}
while ((({ double t132595 = b_60883; (t132595 - a2_60882); }) > 1.0)) {
{
double m3_60884 = double(i32(({ double t132596 = a2_60882; (t132596 + b_60883); })) >> (u32(1.0) & 31));
if (less(element(G.LX_1648, m3_60884), l_60881, 2)) { (void)(a2_60882 = m3_60884);
 } else { (void)(b_60883 = m3_60884);
 }
}
}
return Value(((-18.0) + (0.5 * ({ double t132602 = a2_60882; (t132602 + ({ double t132601 = (num(l_60881) - num(({ Value t132597 = G.LX_1648; element(t132597, a2_60882); }))); (t132601 / ({ Value t132600 = ({ Value t132598 = G.LX_1648; element(t132598, b_60883); }); (num(t132600) - num(({ Value t132599 = G.LX_1648; element(t132599, a2_60882); }))); })); })); }))));
}
// function 53613
Value w9708(const Call& c) { Globals& G = *now_; (void)c;     Value r_60893 = c[0]; 
Value o_60894 = Value(array());
{ double i_60895 = 1.0;
for (; ({ double t132616 = i_60895; less(Value(t132616), lengthOf(r_60893, SITE(90471)), 0); }); (void)(i_60895 = (i_60895 + 3.0))) {
(void)({ const Value t132617 = o_60894; ({ const Value t132618[] = {element(r_60893, i_60895), Value(({ Value t132620 = element(r_60893, (i_60895 + 1.0)); (num(t132620) * std::cos(({ Value t132619 = element(r_60893, (i_60895 + 2.0)); (num(t132619) * G.RAD6_1631); }))); })), Value(({ Value t132622 = element(r_60893, (i_60895 + 1.0)); (num(t132622) * std::sin(({ Value t132621 = element(r_60893, (i_60895 + 2.0)); (num(t132621) * G.RAD6_1631); }))); }))}; invoke(t132617, NM(2), SITE(90472), t132618, uint32_t(3)); }); });
} }
return o_60894;
}
// street 53936
Value w9713(const Call& c) { Globals& G = *now_; (void)c;     Value L3_60907 = c[0]; Value r_60908 = c[1]; 
return ({ const Value t132637[] = {({ const Value t132638[] = {get(L3_60907, NM(352), SITE(90473)), r_60908, Value((-0.4)), Value((-3.2)), Value(0.34)}; call(G.lampAt_1664, undefined, t132638, uint32_t(5)); })}; call(G.stutter_1666, undefined, t132637, uint32_t(1)); });
}
// scrub 54798
Value w9777(const Call& c) { Globals& G = *now_; (void)c;     Value s2_61272 = c[0]; 
Value l_61273 = listed({listed({Value((-0.1)), Value(0.0)})});
{ double i_61274 = 0.0;
for (; (i_61274 <= 34.0); (i_61274 = (i_61274 + 1.0))) {
{
double a2_61275 = ({ double t133397 = ((-1.3) + ((2.6 * i_61274) / 34.0)); (t133397 + (0.05 * (num(({ const Value t133396[] = {s2_61272, Value(i_61274), Value(2.0)}; call(G.hash_226, undefined, t133396, uint32_t(3)); })) - 0.5))); }); double r_61276 = (truthy(double(i32(i_61274) & i32(1.0))) ? (0.22 + (0.2 * num(({ const Value t133398[] = {s2_61272, Value(i_61274)}; call(G.hash_226, undefined, t133398, uint32_t(2)); })))) : (0.56 + (0.5 * num(({ const Value t133399[] = {s2_61272, Value(i_61274)}; call(G.hash_226, undefined, t133399, uint32_t(2)); })))));
(void)({ const Value t133400 = l_61273; ({ const Value t133401[] = {listed({Value(((std::sin(a2_61275) * r_61276) * 1.05)), Value(Jmax(0.02, (std::cos(a2_61275) * r_61276)))})}; invoke(t133400, NM(2), SITE(91025), t133401, uint32_t(1)); }); });
}
} }
(void)({ const Value t133402 = l_61273; ({ const Value t133403[] = {listed({Value(0.1), Value(0.0)})}; invoke(t133402, NM(2), SITE(91026), t133403, uint32_t(1)); }); });
return l_61273;
}
// function 54819
Value w9781(const Call& c) { (void)c;   const double top2_61282 = num(c.fn->held_()[0]);  Value q2_61293 = c[0]; 
return listed({Value((num(element(q2_61293, 0.0)) / top2_61282)), Value((num(element(q2_61293, 1.0)) / top2_61282)), Value((num(element(q2_61293, 2.0)) / top2_61282)), Value((num(element(q2_61293, 3.0)) / top2_61282)), element(q2_61293, 4.0)});
}
// function 59448
Value w9823(const Call& c) { (void)c;     Value __61550 = c[0]; Value e_61551 = c[1]; 
return listed({add(Value(6.0), e_61551), Value((8.0 - (double(i32(num(e_61551)) & i32(1.0)) * 0.5)))});
}
// threepeaks 59646
Value w9836(const Call& c) { Globals& G = *now_; (void)c;     Value K_61654 = c[0]; Value i_61655 = c[1]; Value T4_61656 = c[2]; 
Value g_61657 = ({ const Value t134352 = K_61654; ({ const Value t134353[] = {Value(0.3), get(T4_61656, NM(235), SITE(91553)), Value(2.6)}; invoke(t134352, NM(30), SITE(91554), t134353, uint32_t(3)); }); }); Value P14_61658 = f126(K_61654, T4_61656, made(SHAPE(1274), {g_61657, Value((less(({ const Value t134354 = T4_61656; ({ const Value t134355[] = {Value(1.0)}; invoke(t134354, NM(126), SITE(91555), t134355, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t134356[] = {K_61654, P14_61658, Value(330.0), Value(64.0), get(i_61655, NM(106), SITE(91556))}; call(G.scree_1778, undefined, t134356, uint32_t(5)); });
(void)({ const Value t134357[] = {K_61654, P14_61658, Value((-150.0)), Value(130.0), Value(190.0), add(get(i_61655, NM(106), SITE(91557)), Value(1.0))}; call(G.tower2_1777, undefined, t134357, uint32_t(6)); });
(void)({ const Value t134358[] = {K_61654, P14_61658, Value((-34.0)), Value(84.0), Value(150.0), add(get(i_61655, NM(106), SITE(91558)), Value(2.0))}; call(G.tower2_1777, undefined, t134358, uint32_t(6)); });
(void)({ const Value t134359[] = {K_61654, P14_61658, Value(150.0), Value(150.0), Value(214.0), add(get(i_61655, NM(106), SITE(91559)), Value(3.0))}; call(G.tower2_1777, undefined, t134359, uint32_t(6)); });
(void)({ const Value t134360[] = {K_61654, P14_61658, Value(40.0), Value(110.0), Value(252.0), add(get(i_61655, NM(106), SITE(91560)), Value(4.0))}; call(G.tower2_1777, undefined, t134360, uint32_t(6)); });
(void)({ const Value t134361[] = {K_61654, P14_61658, Value(300.0), Value(34.0), add(get(i_61655, NM(106), SITE(91561)), Value(5.0)), listed({Value(160.0), Value(154.0), Value(138.0)})}; call(G.scree_1778, undefined, t134361, uint32_t(6)); });
return undefined;
}
// snowy 60128
Value w9877(const Call& c) { (void)c;     Value K_61971 = c[0]; 
return Value(less(get(K_61971, NM(332), SITE(92128)), Value(0.4), 1));
}
// function 60191
Value w9894(const Call& c) { (void)c;     Value a2_62051 = c[0]; Value b_62052 = c[1]; 
return Value(({ Value t135449 = element(b_62052, 0.0); (num(t135449) - num(element(a2_62051, 0.0))); }));
}
// near23 60549
Value w9937(const Call& c) { (void)c;     Value K_62245 = c[0]; Value z_62246 = c[1]; 
const Value t135917 = K_62245; needObject(t135917); Value css12_62247 = get(t135917, NM(233), SITE(92510)); Value mixc16_62248 = get(t135917, NM(234), SITE(92511)); Value L3_62249 = get(t135917, NM(171), SITE(92512)); double dark5_62250 = (0.5 * (1.0 - num(get(L3_62249, NM(263), SITE(92513))))); Value mat5_62251 = Value(function(w9938, "mat5", 1, {css12_62247, mixc16_62248, K_62245, z_62246, L3_62249, Value(dark5_62250)}, 2));
(void)({ const Value t135918 = Value(function(w9939, "", 1, {K_62245, mat5_62251, css12_62247, mixc16_62248, z_62246, L3_62249, Value(dark5_62250)}, 2)); set(mat5_62251, NM(262), t135918, SITE(92514)); t135918; });
return mat5_62251;
}
// function 60554
Value w9941(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_62255 = c.fn->held_()[0];  Value K_62256 = c[0]; Value l_62257 = c[1]; Value T4_62258 = c[2]; 
for (Walk t135931(l_62257); t135931.next();) { Value p_62259 = t135931.now();
{
Value P14_62260 = ({ const Value t135932 = global(NM(50), SITE(92522)); ({ const Value t135933[] = {f126(K_62256, made(SHAPE(33), {get(p_62259, NM(7), SITE(92523)), get(p_62259, NM(8), SITE(92524)), get(T4_62258, NM(235), SITE(92525)), ({ const Value t135934[] = {K_62256, get(T4_62258, NM(108), SITE(92526))}; call(G.near23_1823, undefined, t135934, uint32_t(2)); }), get(T4_62258, NM(239), SITE(92527)), get(T4_62258, NM(126), SITE(92528))}), undefined), made(SHAPE(421), {K_62256})}; invoke(t135932, NM(427), SITE(92529), t135933, uint32_t(2)); }); });
(void)({ const Value t135935[] = {P14_62260, p_62259, T4_62258}; call(f3_62255, undefined, t135935, uint32_t(3)); });
}
}
return undefined;
}
// function 62021
Value w10088(const Call& c) { (void)c;   const Value k_62860 = c.fn->held_()[0]; const Value dx_62858 = c.fn->held_()[1]; const Value n3_62862 = c.fn->held_()[2];  Value v_62863 = c[0]; Value i_62864 = c[1]; 
if (((equal(k_62860, TX(1891)) || (equal(k_62860, TX(6696)) && (Jmod(num(i_62864), 7.0) == 5.0))) || (((equal(k_62860, TX(1643)) || equal(k_62860, TX(1894))) || equal(k_62860, TX(1525))) && !truthy(double(i32(num(i_62864)) & i32(1.0)))))) {
(void)({ const double t137193 = num(({ const Value t137191 = add(v_62863, dx_62858); ({ const Value t137192[] = {Value(3.0)}; invoke(t137191, NM(174), SITE(93335), t137192, uint32_t(1)); }); })); put(n3_62862, i_62864, Value(t137193)); t137193; });
}
return undefined;
}
// function 62986
Value w10161(const Call& c) { (void)c;   const Value K_63250 = c.fn->held_()[0]; const Value i_63251 = c.fn->held_()[1]; Box* e_63267 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value r_63253 = c.fn->held_()[3];   
return ({ const Value t138222 = K_63250; ({ const Value t138223[] = {TX(977), ({ Value t138226 = ({ Value t138224 = add(get(i_63251, NM(77), SITE(93906)), Value(24.0)); add(t138224, Value((num(e_63267->v) * 6.0))); }); add(t138226, Value((2.0 * std::sin(num(({ double t138225 = (num(get(K_63250, NM(123), SITE(93907))) * 0.05); add(Value(t138225), e_63267->v); })))))); }), Value((num(get(i_63251, NM(108), SITE(93908))) - 1.0)), made(SHAPE(1621), {Value((less(({ const Value t138227[] = {add(Value(70.0), e_63267->v)}; call(r_63253, undefined, t138227, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(((std::sin(({ double t138228 = (num(get(K_63250, NM(123), SITE(93909))) * 0.2); (t138228 + (num(e_63267->v) * 2.0)); })) > 0.0) ? 1.0 : 0.0)), ({ Value t138229 = listed({TX(7420), TX(7421), TX(7422)}); element(t138229, e_63267->v); }), TX(570), ({ double t138230 = (num(get(K_63250, NM(123), SITE(93910))) * 1.3); add(Value(t138230), e_63267->v); })})}; invoke(t138222, NM(946), SITE(93911), t138223, uint32_t(4)); }); });
}
// rider4 63260
Value w10187(const Call& c) { Globals& G = *now_; (void)c;     Value K_63427 = c[0]; Value X_63428 = c[1]; Value z_63429 = c[2]; Value dir_63430 = c[3]; Value seed2_63431 = c[4]; Value walk5_63432 = c[5]; 
double m3_63433 = ({ Value t138873 = get(K_63427, NM(181), SITE(94340)); (num(t138873) / num(add(z_63429, get(K_63427, NM(285), SITE(94341))))); }); Value x_63434 = ({ const Value t138874 = K_63427; ({ const Value t138875[] = {X_63428, z_63429}; invoke(t138874, NM(296), SITE(94342), t138875, uint32_t(2)); }); }); Value y_63435 = ({ const Value t138876 = K_63427; ({ const Value t138877[] = {({ const Value t138878 = get(K_63427, NM(78), SITE(94343)); ({ const Value t138879[] = {X_63428, z_63429}; invoke(t138878, NM(53), SITE(94344), t138879, uint32_t(2)); }); }), z_63429}; invoke(t138876, NM(297), SITE(94345), t138877, uint32_t(2)); }); }); Value P14_63436 = ({ const Value t138880[] = {K_63427, x_63434, y_63435, Value(m3_63433), ({ const Value t138881 = K_63427; ({ const Value t138882[] = {get(K_63427, NM(48), SITE(94346)), Value(0.85)}; invoke(t138881, NM(233), SITE(94347), t138882, uint32_t(2)); }); }), dir_63430}; call(G.pen4_1892, undefined, t138880, uint32_t(6)); }); Value o_63437 = ({ const Value t138883 = K_63427; ({ const Value t138884[] = {seed2_63431}; invoke(t138883, NM(353), SITE(94348), t138884, uint32_t(1)); }); }); double bob_63439 = (equal(walk5_63432, ({ 0.0; undefined; })) ? 0.0 : (0.04 * std::sin((num(walk5_63432) * 2.0)))); const Value t138885 = K_63427; needObject(t138885); Value c2_63440 = get(t138885, NM(128), SITE(94349));
(void)({ const Value t138886 = K_63427; ({ const Value t138887[] = {TX(1942), X_63428, z_63429, made(SHAPE(453), {dir_63430, walk5_63432, Value(((equal(walk5_63432, ({ 0.0; undefined; })) && (std::sin(num(add(Value((num(get(K_63427, NM(123), SITE(94350))) * 0.13)), seed2_63431))) > 0.3)) ? 1.0 : 0.0)), ({ Value t138888 = listed({TX(7442), TX(441), TX(7443), TX(7444)}); element(t138888, Jmod(num(seed2_63431), 4.0)); }), TX(7445), add(Value((num(get(K_63427, NM(123), SITE(94351))) * 1.4)), seed2_63431)})}; invoke(t138886, NM(946), SITE(94352), t138887, uint32_t(4)); }); });
(void)({ const Value t138889 = TX(82); set(c2_63440, NM(157), t138889, SITE(94353)); t138889; });
Value leg3_63441 = listed({listed({Value(0.02), Value((1.66 + bob_63439))}), listed({Value(0.26), Value((1.22 + bob_63439))}), listed({Value(0.14), Value((0.82 + bob_63439))}), listed({Value(0.3), Value((0.8 + bob_63439))})}); double w_63442 = Jmax(1.3, (0.15 * m3_63433));
(void)({ const Value t138890 = P14_63436; ({ const Value t138891[] = {listed({leg3_63441}), ({ const Value t138892 = K_63427; ({ const Value t138893[] = {get(K_63427, NM(48), SITE(94354)), Value(0.8)}; invoke(t138892, NM(233), SITE(94355), t138893, uint32_t(2)); }); }), Value((w_63442 + 1.4))}; invoke(t138890, NM(246), SITE(94356), t138891, uint32_t(3)); }); });
(void)({ const Value t138894 = P14_63436; ({ const Value t138895[] = {listed({leg3_63441}), f10188(get(o_63437, NM(131), SITE(94357)), K_63427, z_63429), Value(w_63442)}; invoke(t138894, NM(246), SITE(94358), t138895, uint32_t(3)); }); });
(void)({ const Value t138896 = P14_63436; ({ const Value t138897[] = {listed({listed({listed({Value(0.0), Value((1.68 + bob_63439))}), listed({Value(0.03), Value((2.2 + bob_63439))})})}), f10188(get(o_63437, NM(130), SITE(94359)), K_63427, z_63429), Value(Jmax(2.0, (0.26 * m3_63433)))}; invoke(t138896, NM(246), SITE(94360), t138897, uint32_t(3)); }); });
(void)({ const Value t138898 = P14_63436; ({ const Value t138899[] = {listed({listed({listed({Value(0.04), Value((2.14 + bob_63439))}), listed({Value(0.2), Value((1.86 + bob_63439))}), listed({Value(0.46), Value((1.84 + bob_63439))})})}), f10188(get(o_63437, NM(130), SITE(94361)), K_63427, z_63429), Value(Jmax(1.1, (0.1 * m3_63433)))}; invoke(t138898, NM(246), SITE(94362), t138899, uint32_t(3)); }); });
(void)({ const Value t138900 = P14_63436; ({ const Value t138901[] = {listed({listed({listed({Value(0.46), Value((1.84 + bob_63439))}), listed({Value(1.06), Value(1.72)})})}), ({ const Value t138902 = K_63427; ({ const Value t138903[] = {get(K_63427, NM(48), SITE(94363)), Value(0.6)}; invoke(t138902, NM(233), SITE(94364), t138903, uint32_t(2)); }); }), Value(0.7)}; invoke(t138900, NM(246), SITE(94365), t138901, uint32_t(3)); }); });
(void)({ const Value t138904 = P14_63436; ({ const Value t138905[] = {Value(0.05), Value((2.4 + bob_63439)), Value(0.125), f10188(get(o_63437, NM(133), SITE(94366)), K_63427, z_63429)}; invoke(t138904, NM(231), SITE(94367), t138905, uint32_t(4)); }); });
(void)({ const Value t138906 = P14_63436; ({ const Value t138907[] = {listed({listed({Value((-0.2)), Value((2.47 + bob_63439))}), listed({Value((-0.08)), Value((2.47 + bob_63439))}), listed({Value((-0.06)), Value((2.66 + bob_63439))}), listed({Value(0.14), Value((2.66 + bob_63439))}), listed({Value(0.17), Value((2.47 + bob_63439))}), listed({Value(0.32), Value((2.45 + bob_63439))}), listed({Value(0.3), Value((2.42 + bob_63439))}), listed({Value((-0.18)), Value((2.42 + bob_63439))})}), f10188(({ Value t138908 = G.HATS2_1930; element(t138908, Jmod(num(seed2_63431), 4.0)); }), K_63427, z_63429), Value((m3_63433 > 6.0))}; invoke(t138906, NM(245), SITE(94368), t138907, uint32_t(3)); }); });
(void)({ const Value t138909 = TX(666); set(c2_63440, NM(157), t138909, SITE(94369)); t138909; });
return undefined;
}
// shoetree 63525
Value w10229(const Call& c) { Globals& G = *now_; (void)c;     Value K_63654 = c[0]; Value q2_63655 = c[1]; Value T4_63656 = c[2]; 
Value P14_63657 = ({ const Value t139512[] = {K_63654, q2_63655, T4_63656}; call(G.straight_1929, undefined, t139512, uint32_t(3)); }); const Value t139513 = K_63654; needObject(t139513); Value c2_63658 = get(t139513, NM(128), SITE(94802)); Value wood4_63659 = ({ const Value t139514 = T4_63656; ({ const Value t139515[] = {listed({Value(112.0), Value(88.0), Value(68.0)})}; invoke(t139514, NM(161), SITE(94803), t139515, uint32_t(1)); }); });
(void)({ const Value t139516 = T4_63656; ({ const Value t139517[] = {get(T4_63656, NM(7), SITE(94804)), get(T4_63656, NM(8), SITE(94805)), Value(3.4)}; invoke(t139516, NM(315), SITE(94806), t139517, uint32_t(3)); }); });
Value B12_63660 = listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.1), Value(1.6)}), listed({Value((-0.1)), Value(2.8)}), listed({Value((-1.6)), Value(4.4)}), listed({Value((-2.6)), Value(4.8)})}), listed({listed({Value((-0.1)), Value(2.8)}), listed({Value(0.5), Value(4.4)}), listed({Value(0.3), Value(6.2)})}), listed({listed({Value(0.05), Value(2.0)}), listed({Value(1.6), Value(3.6)}), listed({Value(2.8), Value(4.2)})}), listed({listed({Value((-1.6)), Value(4.4)}), listed({Value((-1.8)), Value(5.8)})}), listed({listed({Value(1.6), Value(3.6)}), listed({Value(1.9), Value(5.2)})}), listed({listed({Value(0.5), Value(4.4)}), listed({Value(1.2), Value(5.6)})}), listed({listed({Value((-0.8)), Value(3.6)}), listed({Value((-0.9)), Value(5.0)})})});
(void)({ const Value t139518 = TX(82); set(c2_63658, NM(157), t139518, SITE(94807)); t139518; });
(void)({ const Value t139519 = P14_63657; ({ const Value t139520[] = {listed({({ const Value t139521 = element(B12_63660, 0.0); ({ const Value t139522[] = {Value(0.0), Value(3.0)}; invoke(t139521, NM(211), SITE(94808), t139522, uint32_t(2)); }); })}), wood4_63659, Value(Jmax(3.0, (0.5 * num(get(T4_63656, NM(235), SITE(94809))))))}; invoke(t139519, NM(246), SITE(94810), t139520, uint32_t(3)); }); });
(void)({ const Value t139523 = P14_63657; ({ const Value t139524[] = {B12_63660, wood4_63659, Value(Jmax(1.5, (0.16 * num(get(T4_63656, NM(235), SITE(94811))))))}; invoke(t139523, NM(246), SITE(94812), t139524, uint32_t(3)); }); });
(void)({ const Value t139525 = TX(666); set(c2_63658, NM(157), t139525, SITE(94813)); t139525; });
{ double j_63661 = 0.0;
for (; (j_63661 < 34.0); (j_63661 = (j_63661 + 1.0))) {
{
Value b_63662 = element(B12_63660, Jmod(j_63661, 7.0)); double e_63663 = double(i32((1.0 + ({ Value t139529 = ({ const Value t139527 = T4_63656; ({ const Value t139528[] = {Value((10.0 + j_63661))}; invoke(t139527, NM(126), SITE(94814), t139528, uint32_t(1)); }); }); (num(t139529) * (num(lengthOf(b_63662, SITE(94815))) - 1.0)); }))) | i32(0.0)); Value u_63664 = ({ const Value t139530 = T4_63656; ({ const Value t139531[] = {Value((50.0 + j_63661))}; invoke(t139530, NM(126), SITE(94816), t139531, uint32_t(1)); }); }); Value a2_63665 = ({ const Value t139532[] = {element(element(b_63662, (e_63663 - 1.0)), 0.0), element(({ const Value t139533 = element(b_63662, e_63663); truthy(t139533) ? t139533 : element(b_63662, (e_63663 - 1.0)); }), 0.0), u_63664}; call(G.mix3_223, undefined, t139532, uint32_t(3)); }); Value h4_63666 = ({ const Value t139534[] = {element(element(b_63662, (e_63663 - 1.0)), 1.0), element(({ const Value t139535 = element(b_63662, e_63663); truthy(t139535) ? t139535 : element(b_63662, (e_63663 - 1.0)); }), 1.0), u_63664}; call(G.mix3_223, undefined, t139534, uint32_t(3)); }); double l_63667 = (0.25 + (0.5 * num(({ const Value t139536 = T4_63656; ({ const Value t139537[] = {Value((90.0 + j_63661))}; invoke(t139536, NM(126), SITE(94817), t139537, uint32_t(1)); }); }))));
if (less(h4_63666, Value(1.8), 0)) {
continue;
}
double sw_63668 = (0.06 * std::sin(({ double t139538 = (num(get(K_63654, NM(123), SITE(94818))) * 1.3); (t139538 + j_63661); })));
(void)({ const Value t139539 = P14_63657; ({ const Value t139540[] = {listed({listed({listed({a2_63665, h4_63666}), listed({add(a2_63665, Value(sw_63668)), Value((num(h4_63666) - l_63667))})})}), ({ const Value t139541 = K_63654; ({ const Value t139542[] = {G.BLACK8_1887, Value(0.4)}; invoke(t139541, NM(233), SITE(94819), t139542, uint32_t(2)); }); }), Value(0.6)}; invoke(t139539, NM(246), SITE(94820), t139540, uint32_t(3)); }); });
(void)({ const Value t139543 = P14_63657; ({ const Value t139544[] = {listed({listed({Value((num(add(a2_63665, Value(sw_63668))) - 0.07)), Value((num(h4_63666) - l_63667))}), listed({Value((num(add(a2_63665, Value(sw_63668))) - 0.07)), Value(((num(h4_63666) - l_63667) - 0.2))}), listed({add(add(a2_63665, Value(sw_63668)), Value(0.22)), Value(((num(h4_63666) - l_63667) - 0.2))}), listed({add(add(a2_63665, Value(sw_63668)), Value(0.2)), Value(((num(h4_63666) - l_63667) - 0.12))}), listed({add(add(a2_63665, Value(sw_63668)), Value(0.06)), Value((num(h4_63666) - l_63667))})}), ({ const Value t139545 = T4_63656; ({ const Value t139546[] = {({ Value t139549 = listed({listed({Value(210.0), Value(206.0), Value(196.0)}), listed({Value(176.0), Value(62.0), Value(52.0)}), listed({Value(62.0), Value(92.0), Value(132.0)}), listed({Value(52.0), Value(48.0), Value(46.0)}), listed({Value(206.0), Value(158.0), Value(70.0)})}); element(t139549, double(i32((num(({ const Value t139547 = T4_63656; ({ const Value t139548[] = {Value((130.0 + j_63661))}; invoke(t139547, NM(126), SITE(94821), t139548, uint32_t(1)); }); })) * 5.0)) | i32(0.0))); })}; invoke(t139545, NM(161), SITE(94822), t139546, uint32_t(1)); }); }), Value(false)}; invoke(t139543, NM(245), SITE(94823), t139544, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 63546
Value w10231(const Call& c) { (void)c;     const Value t139584 = listOf(c[0]); Value a2_63678 = element(t139584, 0.0); Value b_63679 = element(t139584, 1.0); 
return listed({add(a2_63678, Value((num(b_63679) * 0.2))), b_63679});
}
// feather 63948
Value w10281(const Call& c) { Globals& G = *now_; (void)c;     Value s2_63919 = c[0]; 
Value l_63920 = listed({listed({Value((-0.3)), Value(0.0)})});
{ double e_63921 = 0.0;
for (; (e_63921 <= 14.0); (e_63921 = (e_63921 + 1.0))) {
{
double u_63922 = (e_63921 / 14.0);
(void)({ const Value t139970 = l_63920; ({ const Value t139971[] = {listed({Value(((u_63922 - 0.5) * 1.1)), Value(({ double t139973 = ((0.55 + (0.45 * std::sin((M_PI * u_63922)))) * (truthy(double(i32(e_63921) & i32(1.0))) ? 1.0 : 0.8)); (t139973 * (0.85 + (0.25 * num(({ const Value t139972[] = {s2_63919, Value(e_63921)}; call(G.hash_226, undefined, t139972, uint32_t(2)); }))))); }))})}; invoke(t139970, NM(2), SITE(95034), t139971, uint32_t(1)); }); });
}
} }
(void)({ const Value t139974 = l_63920; ({ const Value t139975[] = {listed({Value(0.3), Value(0.0)})}; invoke(t139974, NM(2), SITE(95035), t139975, uint32_t(1)); }); });
return l_63920;
}
// granitecape 66706
Value w10477(const Call& c) { Globals& G = *now_; (void)c;     Value K_64846 = c[0]; Value i_64847 = c[1]; Value T4_64848 = c[2]; 
Value o_64849 = ({ const Value t142188[] = {K_64846, i_64847, T4_64848, Value(10.0)}; call(G.across_1769, undefined, t142188, uint32_t(4)); });
if (!truthy(o_64849)) {
return undefined;
}
Value P14_64850 = ({ const Value t142189[] = {K_64846, get(o_64849, NM(830), SITE(96392)), made(SHAPE(1274), {Value(Jmax(1.0, (0.85 / num(get(get(o_64849, NM(830), SITE(96393)), NM(235), SITE(96394)))))), Value((less(({ const Value t142190 = T4_64848; ({ const Value t142191[] = {Value(1.0)}; invoke(t142190, NM(126), SITE(96395), t142191, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2042, undefined, t142189, uint32_t(3)); }); Value s2_64851 = get(i_64847, NM(106), SITE(96396));
(void)({ const Value t142192 = P14_64850; ({ const Value t142193[] = {listed({listed({Value((-80.0)), Value((-5.0))}), listed({Value((-60.0)), Value(4.0)}), listed({Value((-30.0)), Value(13.0)}), listed({Value(10.0), Value(16.0)}), listed({Value(46.0), Value(8.0)}), listed({Value(74.0), Value((-5.0))})}), listed({Value(150.0), Value(146.0), Value(134.0)})}; invoke(t142192, NM(245), SITE(96397), t142193, uint32_t(2)); }); });
{ double e_64852 = 0.0;
for (; (e_64852 < 16.0); (e_64852 = (e_64852 + 1.0))) {
(void)({ const Value t142195[] = {K_64846, P14_64850, Value(({ double t142197 = ((-70.0) + (e_64852 * 9.0)); (t142197 + (4.0 * num(({ const Value t142196[] = {s2_64851, Value(e_64852)}; call(G.hash_226, undefined, t142196, uint32_t(2)); })))); })), Value(((-5.0) + ({ double t142199 = (9.0 * num(({ const Value t142198[] = {s2_64851, Value(e_64852), Value(1.0)}; call(G.hash_226, undefined, t142198, uint32_t(3)); }))); (t142199 * std::sin(((M_PI * e_64852) / 15.0))); }))), Value((10.0 + (8.0 * num(({ const Value t142200[] = {s2_64851, Value(e_64852), Value(2.0)}; call(G.hash_226, undefined, t142200, uint32_t(3)); }))))), Value((7.0 + (6.0 * num(({ const Value t142201[] = {s2_64851, Value(e_64852), Value(3.0)}; call(G.hash_226, undefined, t142201, uint32_t(3)); }))))), add(s2_64851, Value(e_64852)), listed({Value(206.0), Value(200.0), Value(188.0)})}; call(G.block3_2053, undefined, t142195, uint32_t(8)); });
} }
{ double e_64853 = 0.0;
for (; (e_64853 < 8.0); (e_64853 = (e_64853 + 1.0))) {
(void)({ const Value t142203 = P14_64850; ({ const Value t142204[] = {Value(((-40.0) + (e_64853 * 12.0))), Value((8.0 * std::sin(((M_PI * (e_64853 + 1.0)) / 9.0)))), Value((20.0 + (9.0 * num(({ const Value t142205[] = {s2_64851, Value(e_64853), Value(4.0)}; call(G.hash_226, undefined, t142205, uint32_t(3)); }))))), TX(105), Value(e_64853)}; invoke(t142203, NM(261), SITE(96398), t142204, uint32_t(5)); }); });
} }
(void)({ const Value t142206[] = {K_64846, P14_64850, Value((-72.0)), Value(70.0), Value(5.0), Value((-4.0))}; call(G.mirror_405, undefined, t142206, uint32_t(6)); });
return undefined;
}
// tint 67209
Value w10533(const Call& c) { (void)c;   const Value K_65166 = c.fn->held_()[0]; const Value z_65167 = c.fn->held_()[1];  Value q2_65173 = c[0]; 
return (equal(element(q2_65173, 0.0), TX(1341)) ? ({ const Value t143106 = K_65166; ({ const Value t143107[] = {({ const Value t143108 = K_65166; ({ const Value t143109[] = {({ const Value t143110 = K_65166; ({ const Value t143111[] = {z_65167, ({ const Value t143112 = get(K_65166, NM(171), SITE(96924)); ({ const Value t143113[] = {({ const Value t143114 = K_65166; ({ const Value t143115[] = {q2_65173}; invoke(t143114, NM(1474), SITE(96925), t143115, uint32_t(1)); }); })}; invoke(t143112, NM(267), SITE(96926), t143113, uint32_t(1)); }); })}; invoke(t143110, NM(284), SITE(96927), t143111, uint32_t(2)); }); }), get(get(K_65166, NM(171), SITE(96928)), NM(78), SITE(96929)), Value((0.3 * num(get(get(K_65166, NM(171), SITE(96930)), NM(203), SITE(96931)))))}; invoke(t143108, NM(234), SITE(96932), t143109, uint32_t(3)); }); })}; invoke(t143106, NM(233), SITE(96933), t143107, uint32_t(1)); }); }) : q2_65173);
}
// golfcart 67740
Value w10597(const Call& c) { Globals& G = *now_; (void)c;     Value K_65536 = c[0]; Value q2_65537 = c[1]; Value T4_65538 = c[2]; 
Value g_65539 = ({ const Value t143904[] = {K_65536, Value(60.0), Value(4.2), Value((num(({ const Value t143905 = T4_65538; ({ const Value t143906[] = {Value(1.0)}; invoke(t143905, NM(126), SITE(97452), t143906, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_401, undefined, t143904, uint32_t(4)); }); const Value t143910 = listOf(({ const Value t143907 = T4_65538; ({ const Value t143908[] = {({ Value t143909 = get(q2_65537, NM(77), SITE(97453)); add(t143909, get(g_65539, NM(7), SITE(97454))); })}; invoke(t143907, NM(53), SITE(97455), t143908, uint32_t(1)); }); })); Value x_65540 = element(t143910, 0.0); Value y_65541 = element(t143910, 1.0); Value P14_65542 = ({ Value t143912 = ({ Obj* t143911 = object(3); copyInto(t143911, T4_65538); t143911->put(NM(7), x_65540); t143911->put(NM(8), y_65541); Value{t143911}; }); f126(K_65536, t143912, made(SHAPE(183), {get(g_65539, NM(114), SITE(97456))})); });
(void)({ const Value t143913 = T4_65538; ({ const Value t143914[] = {x_65540, y_65541, Value(1.4)}; invoke(t143913, NM(315), SITE(97457), t143914, uint32_t(3)); }); });
(void)({ const Value t143915 = P14_65542; ({ const Value t143916[] = {Value((-0.5)), Value(0.4), Value(0.5), Value(0.4), listed({Value(150.0), Value(146.0), Value(136.0)})}; invoke(t143915, NM(82), SITE(97458), t143916, uint32_t(5)); }); });
(void)({ const Value t143917[] = {K_65536, get(q2_65537, NM(108), SITE(97459)), ({ const Value t143918 = P14_65542; ({ const Value t143919[] = {Value((-0.3))}; invoke(t143918, NM(83), SITE(97460), t143919, uint32_t(1)); }); }), ({ const Value t143920 = P14_65542; ({ const Value t143921[] = {Value(0.36)}; invoke(t143920, NM(241), SITE(97461), t143921, uint32_t(1)); }); }), get(q2_65537, NM(110), SITE(97462)), made(SHAPE(1291), {TX(2201), ({ const Value t143922 = get(g_65539, NM(114), SITE(97463)); truthy(t143922) ? t143922 : Value(1.0); }), Value(1.0), TX(2097)})}; call(G.manAt_2069, undefined, t143917, uint32_t(6)); });
(void)({ const Value t143923 = P14_65542; ({ const Value t143924[] = {listed({listed({listed({Value(0.62), Value(0.8)}), listed({Value(0.3), Value(1.12)})})}), get(P14_65542, NM(239), SITE(97464)), Value(1.0)}; invoke(t143923, NM(246), SITE(97465), t143924, uint32_t(3)); }); });
(void)({ const Value t143925 = P14_65542; ({ const Value t143926[] = {listed({listed({Value((-1.2)), Value(0.3)}), listed({Value((-1.2)), Value(0.75)}), listed({Value((-0.4)), Value(0.75)}), listed({Value((-0.3)), Value(0.45)}), listed({Value(0.5), Value(0.45)}), listed({Value(0.7), Value(0.85)}), listed({Value(1.15), Value(0.8)}), listed({Value(1.25), Value(0.3)})}), listed({Value(232.0), Value(230.0), Value(220.0)})}; invoke(t143925, NM(245), SITE(97466), t143926, uint32_t(2)); }); });
(void)({ const Value t143927 = P14_65542; ({ const Value t143928[] = {listed({listed({listed({Value((-0.9)), Value(0.75)}), listed({Value((-0.8)), Value(1.9)})}), listed({listed({Value(0.72), Value(0.85)}), listed({Value(0.5), Value(1.9)})})}), get(P14_65542, NM(239), SITE(97467)), Value(1.0)}; invoke(t143927, NM(246), SITE(97468), t143928, uint32_t(3)); }); });
(void)({ const Value t143929 = P14_65542; ({ const Value t143930[] = {Value((-1.1)), Value(1.88), Value(1.9), Value(0.1), listed({Value(232.0), Value(230.0), Value(220.0)})}; invoke(t143929, NM(82), SITE(97469), t143930, uint32_t(5)); }); });
for (Walk t143931(listed({Value((-0.8)), Value(0.85)})); t143931.next();) { Value a2_65543 = t143931.now();
(void)({ const Value t143932 = P14_65542; ({ const Value t143933[] = {a2_65543, Value(0.24), Value(0.24), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t143932, NM(231), SITE(97470), t143933, uint32_t(4)); }); });
}
return undefined;
}
// cropduster 68327
Value w10666(const Call& c) { Globals& G = *now_; (void)c;     Value K_65908 = c[0]; Value q2_65909 = c[1]; Value T4_65910 = c[2]; 
Value D9_65911 = ({ const Value t144833[] = {({ Value t144836 = get(K_65908, NM(123), SITE(98004)); add(t144836, Value((num(({ const Value t144834 = T4_65910; ({ const Value t144835[] = {Value(1.0)}; invoke(t144834, NM(126), SITE(98005), t144835, uint32_t(1)); }); })) * 60.0))); })}; call(G.duster_2039, undefined, t144833, uint32_t(1)); }); Value z_65912 = ({ Value t144837 = get(q2_65909, NM(108), SITE(98006)); add(t144837, get(D9_65911, NM(854), SITE(98007))); }); Value x_65913 = ({ const Value t144838 = K_65908; ({ const Value t144839[] = {({ Value t144840 = get(q2_65909, NM(77), SITE(98008)); add(t144840, get(D9_65911, NM(7), SITE(98009))); }), z_65912}; invoke(t144838, NM(296), SITE(98010), t144839, uint32_t(2)); }); }); Value y_65914 = ({ const Value t144841 = K_65908; ({ const Value t144842[] = {({ Value t144844 = ({ const Value t144843[] = {K_65908, get(q2_65909, NM(77), SITE(98011)), z_65912}; call(G.floorOf_2040, undefined, t144843, uint32_t(3)); }); add(t144844, get(D9_65911, NM(635), SITE(98012))); }), z_65912}; invoke(t144841, NM(297), SITE(98013), t144842, uint32_t(2)); }); }); Value k_65915 = ({ const Value t144845[] = {get(D9_65911, NM(182), SITE(98014)), Value(0.3)}; call(G.broad_2038, undefined, t144845, uint32_t(2)); }); Value P14_65916 = ({ Value t144847 = ({ Obj* t144846 = object(3); copyInto(t144846, T4_65910); t144846->put(NM(7), Value(0.0)); t144846->put(NM(8), Value(0.0)); Value{t144846}; }); f126(K_65908, t144847, made(SHAPE(183), {k_65915})); });
if ((less(x_65913, Value(({ Value t144848 = get(get(K_65908, NM(82), SITE(98015)), NM(7), SITE(98016)); (num(t144848) - (60.0 * num(get(T4_65910, NM(235), SITE(98017))))); })), 0) || less(x_65913, ({ Value t144849 = get(K_65908, NM(300), SITE(98018)); add(t144849, Value((60.0 * num(get(T4_65910, NM(235), SITE(98019)))))); }), 1))) {
return undefined;
}
(void)({ const Value t144850 = get(K_65908, NM(128), SITE(98020)); invoke(t144850, NM(31), SITE(98021), nullptr, uint32_t(0)); });
(void)({ const Value t144851 = get(K_65908, NM(128), SITE(98022)); ({ const Value t144852[] = {x_65913, y_65914}; invoke(t144851, NM(180), SITE(98023), t144852, uint32_t(2)); }); });
(void)({ const Value t144853 = get(K_65908, NM(128), SITE(98024)); ({ const Value t144854[] = {Value(({ double t144855 = (less(k_65915, Value(0.0), 0) ? 1.0 : (-1.0)); (t144855 * num(get(D9_65911, NM(3011), SITE(98025)))); }))}; invoke(t144853, NM(556), SITE(98026), t144854, uint32_t(1)); }); });
if (less(get(D9_65911, NM(1189), SITE(98027)), Value(0.02), 1)) {
{ double e_65917 = 12.0;
for (; (e_65917 > 0.0); (e_65917 = (e_65917 - 1.0))) {
(void)({ Value t144865 = get(K_65908, NM(128), SITE(98028)); Value t144866 = ({ const Value t144857 = P14_65916; ({ const Value t144858[] = {Value(((-4.0) - (e_65917 * 3.4)))}; invoke(t144857, NM(83), SITE(98029), t144858, uint32_t(1)); }); }); Value t144867 = ({ const Value t144859 = P14_65916; ({ const Value t144860[] = {Value(((-0.6) - (e_65917 * 0.06)))}; invoke(t144859, NM(241), SITE(98030), t144860, uint32_t(1)); }); }); double t144868 = ({ double t144861 = (1.0 + (e_65917 * 0.22)); (t144861 * num(get(P14_65916, NM(235), SITE(98031)))); }); Value t144869 = ({ const Value t144862 = K_65908; ({ const Value t144863[] = {get(get(K_65908, NM(171), SITE(98032)), NM(274), SITE(98033)), G.WHITE2_393, Value((0.3 * num(get(get(K_65908, NM(171), SITE(98034)), NM(263), SITE(98035)))))}; invoke(t144862, NM(234), SITE(98036), t144863, uint32_t(3)); }); }); double t144870 = ({ double t144864 = (0.3 * num(get(D9_65911, NM(1189), SITE(98037)))); (t144864 * (1.0 - (e_65917 / 13.0))); }); f66(t144865, t144866, t144867, t144868, t144869, Value(t144870), Value(e_65917)); });
} }
}
(void)({ const Value t144871 = P14_65916; ({ const Value t144872[] = {listed({listed({Value((-5.0)), Value(0.4)}), listed({Value((-4.8)), Value(1.1)}), listed({Value((-1.0)), Value(1.5)}), listed({Value(2.6), Value(1.5)}), listed({Value(4.0), Value(0.9)}), listed({Value(3.8), Value(0.2)}), listed({Value((-1.0)), Value((-0.1))})}), listed({Value(226.0), Value(186.0), Value(60.0)})}; invoke(t144871, NM(245), SITE(98038), t144872, uint32_t(2)); }); });
(void)({ const Value t144873 = P14_65916; ({ const Value t144874[] = {listed({listed({Value((-5.0)), Value(0.8)}), listed({Value((-5.6)), Value(2.4)}), listed({Value((-4.5)), Value(2.4)}), listed({Value((-3.6)), Value(1.1)})}), listed({Value(226.0), Value(186.0), Value(60.0)})}; invoke(t144873, NM(245), SITE(98039), t144874, uint32_t(2)); }); });
(void)({ const Value t144875 = P14_65916; ({ const Value t144876[] = {listed({listed({Value((-0.8)), Value(1.4)}), listed({Value((-0.5)), Value(2.2)}), listed({Value(0.5), Value(2.2)}), listed({Value(1.0), Value(1.45)})}), listed({Value(80.0), Value(98.0), Value(108.0)})}; invoke(t144875, NM(245), SITE(98040), t144876, uint32_t(2)); }); });
(void)({ const Value t144877 = P14_65916; ({ const Value t144878[] = {Value((-1.6)), Value(0.1), Value(3.6), Value(0.24), listed({Value(206.0), Value(90.0), Value(50.0)})}; invoke(t144877, NM(82), SITE(98041), t144878, uint32_t(5)); }); });
(void)({ const Value t144879 = P14_65916; ({ const Value t144880[] = {Value(1.4), Value((-0.5)), Value(0.36), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t144879, NM(231), SITE(98042), t144880, uint32_t(4)); }); });
(void)({ const Value t144881 = P14_65916; ({ const Value t144882[] = {Value(4.15), Value(0.6), Value(0.08), Value(1.3), ({ const Value t144883 = K_65908; ({ const Value t144884[] = {get(get(K_65908, NM(171), SITE(98043)), NM(78), SITE(98044)), Value(0.35)}; invoke(t144883, NM(233), SITE(98045), t144884, uint32_t(2)); }); }), Value(false)}; invoke(t144881, NM(248), SITE(98046), t144882, uint32_t(6)); }); });
(void)({ const Value t144885 = get(K_65908, NM(128), SITE(98047)); invoke(t144885, NM(38), SITE(98048), nullptr, uint32_t(0)); });
return undefined;
}
// canalpalace 68717
Value w10704(const Call& c) { Globals& G = *now_; (void)c;     Value K_66151 = c[0]; Value i_66152 = c[1]; Value T4_66153 = c[2]; 
Value P14_66154 = ({ const Value t145502[] = {K_66151, T4_66153}; call(G.kit4_2084, undefined, t145502, uint32_t(2)); }); Value d_66155 = get(get(K_66151, NM(171), SITE(98430)), NM(203), SITE(98431)); Value W8_66156 = listed({Value(232.0), Value(212.0), Value(192.0)}); Value R3_66157 = listed({Value(206.0), Value(142.0), Value(118.0)});
(void)({ const Value t145503 = P14_66154; ({ const Value t145504[] = {Value((-74.0)), Value((-20.0)), Value(72.0), Value((20.0 + 88.0)), listed({Value(226.0), Value(206.0), Value(178.0)})}; invoke(t145503, NM(82), SITE(98432), t145504, uint32_t(5)); }); });
(void)({ const Value t145505 = P14_66154; ({ const Value t145506[] = {Value((-71.0)), Value(24.0), Value(13.0), Value(9.0), Value(5.2), Value(6.8), Value(2.4), Value(3.4), get(i_66152, NM(106), SITE(98433))}; invoke(t145505, NM(254), SITE(98434), t145506, uint32_t(9)); }); });
(void)({ const Value t145507 = P14_66154; ({ const Value t145508[] = {Value((-75.0)), Value(86.0), Value(74.0), Value(3.0), listed({Value(206.0), Value(186.0), Value(158.0)})}; invoke(t145507, NM(82), SITE(98435), t145508, uint32_t(5)); }); });
(void)({ const Value t145509[] = {K_66151, P14_66154, listed({listed({Value((-74.0)), Value(0.0)}), listed({Value((-74.0)), Value(88.0)}), listed({Value((-2.0)), Value(88.0)}), listed({Value((-2.0)), Value(0.0)})}), listed({Value(255.0), Value(206.0), Value(146.0)}), Value(0.34)}; call(G.wash3_2089, undefined, t145509, uint32_t(5)); });
(void)({ const Value t145510 = P14_66154; ({ const Value t145511[] = {Value(36.0), Value((-2.0)), Value(13.0), Value(76.0), R3_66157}; invoke(t145510, NM(82), SITE(98436), t145511, uint32_t(5)); }); });
(void)({ const Value t145512 = P14_66154; ({ const Value t145513[] = {({ const Value t145514 = listed({Value(39.0), Value(42.5), Value(46.0)}); ({ const Value t145515[] = {Value(function(w10705, "", 1, {}, 2))}; invoke(t145514, NM(16), SITE(98437), t145515, uint32_t(1)); }); }), listed({Value(176.0), Value(114.0), Value(94.0)}), Value(0.9)}; invoke(t145512, NM(246), SITE(98438), t145513, uint32_t(3)); }); });
(void)({ const Value t145516 = P14_66154; ({ const Value t145517[] = {Value(35.4), Value(73.0), Value(14.2), Value(11.0), W8_66156}; invoke(t145516, NM(82), SITE(98439), t145517, uint32_t(5)); }); });
{ double e_66162 = 0.0;
for (; (e_66162 < 4.0); (e_66162 = (e_66162 + 1.0))) {
(void)({ const Value t145519 = P14_66154; ({ const Value t145520[] = {listed({listed({Value((37.0 + (e_66162 * 3.0))), Value(74.0)}), listed({Value((37.0 + (e_66162 * 3.0))), Value(80.0)}), listed({Value((38.0 + (e_66162 * 3.0))), Value(81.6)}), listed({Value((39.0 + (e_66162 * 3.0))), Value(80.0)}), listed({Value((39.0 + (e_66162 * 3.0))), Value(74.0)})}), listed({Value(70.0), Value(62.0), Value(60.0)}), Value(false)}; invoke(t145519, NM(245), SITE(98440), t145520, uint32_t(3)); }); });
} }
(void)({ const Value t145521 = P14_66154; ({ const Value t145522[] = {Value(35.0), Value(84.0), Value(15.0), Value(1.4), W8_66156}; invoke(t145521, NM(82), SITE(98441), t145522, uint32_t(5)); }); });
(void)({ const Value t145523 = P14_66154; ({ const Value t145524[] = {listed({listed({Value(36.0), Value(85.0)}), listed({Value(42.5), Value(96.0)}), listed({Value(49.0), Value(85.0)})}), ({ const Value t145525 = P14_66154; ({ const Value t145526[] = {listed({Value(110.0), Value(142.0), Value(122.0)})}; invoke(t145525, NM(249), SITE(98442), t145526, uint32_t(1)); }); })}; invoke(t145523, NM(245), SITE(98443), t145524, uint32_t(2)); }); });
(void)({ const Value t145527[] = {K_66151, P14_66154, listed({listed({Value(36.0), Value(0.0)}), listed({Value(36.0), Value(84.0)}), listed({Value(42.5), Value(96.0)}), listed({Value(49.0), Value(84.0)}), listed({Value(49.0), Value(0.0)})}), listed({Value(255.0), Value(206.0), Value(146.0)}), Value(0.6)}; call(G.wash3_2089, undefined, t145527, uint32_t(5)); });
(void)({ const Value t145528 = P14_66154; ({ const Value t145529[] = {Value((-34.0)), Value((-2.0)), Value(62.0), Value(21.0), W8_66156}; invoke(t145528, NM(82), SITE(98444), t145529, uint32_t(5)); }); });
(void)({ const Value t145530 = P14_66154; ({ const Value t145531[] = {Value((-34.0)), Value(9.6), Value(62.0), Value(9.4), listed({Value(226.0), Value(176.0), Value(158.0)})}; invoke(t145530, NM(82), SITE(98445), t145531, uint32_t(5)); }); });
{ double e_66163 = 0.0;
for (; (e_66163 < 13.0); (e_66163 = (e_66163 + 1.0))) {
{
double a2_66164 = ((-32.6) + (e_66163 * 4.7));
(void)({ const Value t145533 = P14_66154; ({ const Value t145534[] = {listed({listed({Value(a2_66164), Value(1.0)}), listed({Value(a2_66164), Value(5.4)}), listed({Value((a2_66164 + 1.7)), Value(7.6)}), listed({Value((a2_66164 + 3.4)), Value(5.4)}), listed({Value((a2_66164 + 3.4)), Value(1.0)})}), ({ const Value t145535 = K_66151; ({ const Value t145536[] = {({ const Value t145537 = K_66151; ({ const Value t145538[] = {({ const Value t145539 = get(K_66151, NM(171), SITE(98446)); ({ const Value t145540[] = {listed({Value(74.0), Value(70.0), Value(76.0)})}; invoke(t145539, NM(267), SITE(98447), t145540, uint32_t(1)); }); }), G.WARM4_394, Value((0.74 * num(({ const Value t145541 = get(K_66151, NM(171), SITE(98448)); ({ const Value t145542[] = {Value(0.4), Value(0.6), Value((-3.0)), Value(1.0)}; invoke(t145541, NM(101), SITE(98449), t145542, uint32_t(4)); }); }))))}; invoke(t145537, NM(234), SITE(98450), t145538, uint32_t(3)); }); })}; invoke(t145535, NM(233), SITE(98451), t145536, uint32_t(1)); }); }), Value(false)}; invoke(t145533, NM(245), SITE(98452), t145534, uint32_t(3)); }); });
if (truthy(Jmod(e_66163, 2.0))) {
(void)({ const Value t145543 = P14_66154; ({ const Value t145544[] = {listed({listed({Value((a2_66164 + 0.4)), Value(11.0)}), listed({Value((a2_66164 + 0.4)), Value(14.4)}), listed({Value((a2_66164 + 1.7)), Value(16.4)}), listed({Value((a2_66164 + 3.0)), Value(14.4)}), listed({Value((a2_66164 + 3.0)), Value(11.0)})}), ({ const Value t145545 = K_66151; ({ const Value t145546[] = {({ const Value t145547 = K_66151; ({ const Value t145548[] = {({ const Value t145549 = get(K_66151, NM(171), SITE(98453)); ({ const Value t145550[] = {listed({Value(84.0), Value(80.0), Value(86.0)})}; invoke(t145549, NM(267), SITE(98454), t145550, uint32_t(1)); }); }), G.WARM4_394, Value((0.6 * num(({ const Value t145551 = get(K_66151, NM(171), SITE(98455)); ({ const Value t145552[] = {Value(0.5), Value(0.6), Value((-3.0)), Value(1.0)}; invoke(t145551, NM(101), SITE(98456), t145552, uint32_t(4)); }); }))))}; invoke(t145547, NM(234), SITE(98457), t145548, uint32_t(3)); }); })}; invoke(t145545, NM(233), SITE(98458), t145546, uint32_t(1)); }); })}; invoke(t145543, NM(245), SITE(98459), t145544, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t145553 = P14_66154; ({ const Value t145554[] = {listed({listed({listed({Value((-34.0)), Value(8.6)}), listed({Value(28.0), Value(8.6)})}), listed({listed({Value((-34.0)), Value(9.6)}), listed({Value(28.0), Value(9.6)})})}), listed({Value(206.0), Value(186.0), Value(166.0)}), Value(1.2)}; invoke(t145553, NM(246), SITE(98460), t145554, uint32_t(3)); }); });
{ double e_66165 = 0.0;
for (; (e_66165 < 21.0); (e_66165 = (e_66165 + 1.0))) {
(void)({ const Value t145556 = P14_66154; ({ const Value t145557[] = {listed({listed({Value(((-34.0) + (e_66165 * 3.0))), Value(19.0)}), listed({Value(((-32.8) + (e_66165 * 3.0))), Value(21.4)}), listed({Value(((-31.6) + (e_66165 * 3.0))), Value(19.0)})}), W8_66156, Value(false)}; invoke(t145556, NM(245), SITE(98461), t145557, uint32_t(3)); }); });
} }
(void)({ const Value t145558[] = {K_66151, P14_66154, listed({listed({Value((-34.0)), Value(0.0)}), listed({Value((-34.0)), Value(19.0)}), listed({Value(28.0), Value(19.0)}), listed({Value(28.0), Value(0.0)})}), listed({Value(255.0), Value(214.0), Value(160.0)}), Value(0.4)}; call(G.wash3_2089, undefined, t145558, uint32_t(5)); });
(void)({ const Value t145559[] = {K_66151, P14_66154, Value((-48.0)), Value(84.0), Value(0.3)}; call(G.pool2_2094, undefined, t145559, uint32_t(5)); });
(void)({ const Value t145560 = P14_66154; ({ const Value t145561[] = {listed({listed({Value(2.0), Value(0.4)}), listed({Value(6.0), Value(4.6)}), listed({Value(13.0), Value(7.4)}), listed({Value(20.0), Value(4.6)}), listed({Value(24.0), Value(0.4)}), listed({Value(20.0), Value(0.4)}), listed({Value(16.6), Value(3.2)}), listed({Value(13.0), Value(4.4)}), listed({Value(9.4), Value(3.2)}), listed({Value(6.0), Value(0.4)})}), W8_66156}; invoke(t145560, NM(245), SITE(98462), t145561, uint32_t(2)); }); });
(void)({ const Value t145562 = P14_66154; ({ const Value t145563[] = {Value(8.0), Value(7.0), Value(10.0), Value(3.4), W8_66156}; invoke(t145562, NM(82), SITE(98463), t145563, uint32_t(5)); }); });
{ double e_66166 = 0.0;
for (; (e_66166 < 3.0); (e_66166 = (e_66166 + 1.0))) {
(void)({ const Value t145565 = P14_66154; ({ const Value t145566[] = {listed({listed({Value((8.8 + (e_66166 * 3.0))), Value(7.2)}), listed({Value((8.8 + (e_66166 * 3.0))), Value(8.8)}), listed({Value((10.0 + (e_66166 * 3.0))), Value(9.7)}), listed({Value((11.2 + (e_66166 * 3.0))), Value(8.8)}), listed({Value((11.2 + (e_66166 * 3.0))), Value(7.2)})}), listed({Value(92.0), Value(80.0), Value(76.0)}), Value(false)}; invoke(t145565, NM(245), SITE(98464), t145566, uint32_t(3)); }); });
} }
(void)({ const Value t145567 = P14_66154; ({ const Value t145568[] = {listed({listed({Value(7.6), Value(10.2)}), listed({Value(13.0), Value(12.0)}), listed({Value(18.4), Value(10.2)})}), ({ const Value t145569 = P14_66154; ({ const Value t145570[] = {listed({Value(176.0), Value(112.0), Value(90.0)})}; invoke(t145569, NM(249), SITE(98465), t145570, uint32_t(1)); }); })}; invoke(t145567, NM(245), SITE(98466), t145568, uint32_t(2)); }); });
{ double e_66167 = 0.0;
for (; (e_66167 < 8.0); (e_66167 = (e_66167 + 1.0))) {
(void)({ const Value t145572 = P14_66154; ({ const Value t145573[] = {listed({listed({listed({Value(((-46.0) + (e_66167 * 11.4))), Value(0.0)}), listed({Value(((-46.0) + (e_66167 * 11.4))), Value(3.4)})})}), (truthy(double(i32(e_66167) & i32(1.0))) ? listed({Value(176.0), Value(60.0), Value(54.0)}) : listed({Value(70.0), Value(96.0), Value(150.0)})), Value(1.6)}; invoke(t145572, NM(246), SITE(98467), t145573, uint32_t(3)); }); });
} }
Value g_66158 = ({ const Value t145574[] = {K_66151, Value(30.0), Value(0.8), Value((num(({ const Value t145575 = T4_66153; ({ const Value t145576[] = {Value(4.0)}; invoke(t145575, NM(126), SITE(98468), t145576, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_401, undefined, t145574, uint32_t(4)); }); double x_66159 = ((-8.0) + (num(get(g_66158, NM(7), SITE(98469))) * 0.8)); Value s2_66160 = ({ const Value t145577 = get(g_66158, NM(114), SITE(98470)); truthy(t145577) ? t145577 : Value(1.0); });
(void)({ const Value t145578 = P14_66154; ({ const Value t145579[] = {listed({listed({Value((x_66159 - (5.6 * num(s2_66160)))), Value(2.0)}), listed({Value((x_66159 - (5.0 * num(s2_66160)))), Value(0.9)}), listed({Value((x_66159 + (4.6 * num(s2_66160)))), Value(0.9)}), listed({Value((x_66159 + (5.8 * num(s2_66160)))), Value(2.6)}), listed({Value((x_66159 + (5.2 * num(s2_66160)))), Value(1.5)}), listed({Value((x_66159 - (4.6 * num(s2_66160)))), Value(1.5)})}), listed({Value(34.0), Value(32.0), Value(36.0)})}; invoke(t145578, NM(245), SITE(98471), t145579, uint32_t(2)); }); });
if (truthy(({ const bool t145581 = less(get(P14_66154, NM(235), SITE(98472)), Value(1.6), 1); !t145581 ? Value(t145581) : ({ const Value t145580[] = {K_66151}; call(G.day8_2085, undefined, t145580, uint32_t(1)); }); }))) {
{
(void)({ const Value t145582 = K_66151; ({ const Value t145583[] = {({ Value t145585 = get(i_66152, NM(77), SITE(98473)); add(t145585, Value(({ double t145584 = (x_66159 - (4.2 * num(s2_66160))); (t145584 * num(get(P14_66154, NM(114), SITE(98474)))); }))); }), Value((num(get(i_66152, NM(108), SITE(98475))) - 1.0)), made(SHAPE(1667), {s2_66160, TX(7831), TX(7886), Value(2.0), TX(6625)})}; invoke(t145582, NM(125), SITE(98476), t145583, uint32_t(3)); }); });
}
}
(void)({ const Value t145586[] = {K_66151, i_66152, Value((num(get(i_66152, NM(108), SITE(98477))) - 2.0)), listed({listed({Value((-30.0)), made(SHAPE(187), {Value(1.0), TX(624)})}), listed({Value((-28.0)), made(SHAPE(183), {Value((-1.0))})}), listed({Value(30.0), made(SHAPE(183), {Value((-1.0))})}), listed({Value(31.4), made(SHAPE(1288), {Value(1.0), TX(959)})})})}; call(G.people4_2087, undefined, t145586, uint32_t(4)); });
for (Walk t145587(listed({Value((-52.0)), Value(40.0), Value(52.0)})); t145587.next();) { Value a2_66168 = t145587.now();
(void)({ const Value t145588[] = {P14_66154, a2_66168, Value(0.0), Value(11.0), Value(double(i32(num(a2_66168)) & i32(15.0)))}; call(G.palm_1773, undefined, t145588, uint32_t(5)); });
}
return undefined;
}
// dryDay 69325
Value w10743(const Call& c) { Globals& G = *now_; (void)c;     Value e_66405 = c[0]; 
return ({ const Value t146221 = ({ const Value t146220[] = {e_66405}; call(G.day9_2104, undefined, t146220, uint32_t(1)); }); !truthy(t146221) ? t146221 : Value(less(get(get(e_66405, NM(120), SITE(98888)), NM(103), SITE(98889)), Value(0.1), 0)); });
}
// basin 70249
Value w10839(const Call& c) { (void)c;     Value P14_66789 = c[0]; Value col_66790 = c[1]; Value up6_66791 = c[2]; Value fill_66792 = c[3]; 
(void)({ const Value t146716 = P14_66789; ({ const Value t146717[] = {listed({listed({Value((-0.3)), add(up6_66791, Value(0.16))}), listed({Value((-0.2)), up6_66791}), listed({Value(0.2), up6_66791}), listed({Value(0.3), add(up6_66791, Value(0.16))})}), col_66790}; invoke(t146716, NM(245), SITE(99034), t146717, uint32_t(2)); }); });
if (truthy(fill_66792)) {
(void)({ const Value t146718 = P14_66789; ({ const Value t146719[] = {listed({listed({Value((-0.27)), add(up6_66791, Value(0.16))}), listed({Value((-0.1)), add(up6_66791, Value(0.32))}), listed({Value(0.12), add(up6_66791, Value(0.33))}), listed({Value(0.27), add(up6_66791, Value(0.16))})}), fill_66792}; invoke(t146718, NM(245), SITE(99035), t146719, uint32_t(2)); }); });
}
return undefined;
}
// oryxes 70405
Value w10883(const Call& c) { Globals& G = *now_; (void)c;     Value K_66956 = c[0]; Value q2_66957 = c[1]; Value T4_66958 = c[2]; 
if (less(({ const Value t146960 = T4_66958; ({ const Value t146961[] = {Value(2.0)}; invoke(t146960, NM(126), SITE(99186), t146961, uint32_t(1)); }); }), Value(0.3), 0)) {
(void)f2611(K_66956, q2_66957, T4_66958, TX(7955), Value(3.0), 4.6, 1.2, 110.0, undefined);
} else {
(void)({ Value t146963 = ({ const Value t146962[] = {T4_66958, Value(1.0), Value(2.0), Value(7.0)}; call(G.some_2162, undefined, t146962, uint32_t(4)); }); f2609(K_66956, q2_66957, T4_66958, TX(7955), t146963, 22.0, made(SHAPE(1733), {Value(0.1)})); });
}
return undefined;
}
// tortoises 70424
Value w10886(const Call& c) { (void)c;     Value K_66974 = c[0]; Value q2_66975 = c[1]; Value T4_66976 = c[2]; 
double u_66977 = ({ double t146992 = (num(get(K_66974, NM(123), SITE(99202))) * 0.02); (t146992 + (num(({ const Value t146990 = T4_66976; ({ const Value t146991[] = {Value(1.0)}; invoke(t146990, NM(126), SITE(99203), t146991, uint32_t(1)); }); })) * 6.0)); });
(void)({ const Value t146993 = K_66974; ({ const Value t146994[] = {TX(1022), add(get(q2_66975, NM(77), SITE(99204)), Value((2.4 * std::sin(u_66977)))), get(q2_66975, NM(108), SITE(99205)), made(SHAPE(1725), {Value(((std::cos(u_66977) > 0.0) ? 1.0 : (-1.0))), Value((num(get(K_66974, NM(123), SITE(99206))) * 0.06)), Value(1.25)})}; invoke(t146993, NM(946), SITE(99207), t146994, uint32_t(4)); }); });
return undefined;
}
// function 70550
Value w10908(const Call& c) { (void)c;   const Value K_67082 = c.fn->held_()[0]; const Value q2_67083 = c.fn->held_()[1];   
(void)({ const Value t147327 = K_67082; ({ const Value t147328[] = {add(get(q2_67083, NM(77), SITE(99414)), Value(13.0)), Value((num(get(q2_67083, NM(108), SITE(99415))) - 1.0)), ({ Obj* t147329 = object(5); copyInto(t147329, ({ const Value t147330 = K_67082; ({ const Value t147331[] = {get(q2_67083, NM(110), SITE(99416))}; invoke(t147330, NM(353), SITE(99417), t147331, uint32_t(1)); }); })); t147329->put(NM(57), TX(934)); t147329->put(NM(143), Value(2.0)); t147329->put(NM(144), TX(1977)); t147329->put(NM(114), Value((-1.0))); Value{t147329}; })}; invoke(t147327, NM(125), SITE(99418), t147328, uint32_t(3)); }); });
return undefined;
}
// function 71041
Value w10968(const Call& c) { (void)c;   const Value K_67408 = c.fn->held_()[0]; const Value i_67409 = c.fn->held_()[1];   
{ double j_67419 = 0.0;
for (; (j_67419 < 7.0); (j_67419 = (j_67419 + 1.0))) {
{
double u_67420 = ({ double t148321 = (num(get(K_67408, NM(123), SITE(100059))) * 0.22); (t148321 + (j_67419 * 1.9)); });
(void)({ const Value t148322 = K_67408; ({ const Value t148323[] = {add(add(get(i_67409, NM(77), SITE(100060)), Value(6.0)), Value((13.0 * std::sin(u_67420)))), Value(({ double t148324 = (num(get(i_67409, NM(108), SITE(100061))) - 6.0); (t148324 + (j_67419 * 0.4)); })), ({ Obj* t148325 = object(6); copyInto(t148325, ({ const Value t148326 = K_67408; ({ const Value t148327[] = {Value(Jmod(num(({ Value t148328 = get(i_67409, NM(106), SITE(100062)); add(t148328, Value(j_67419)); })), 89.0))}; invoke(t148326, NM(353), SITE(100063), t148327, uint32_t(1)); }); })); t148325->put(NM(135), Value(0.7)); t148325->put(NM(130), TX(7959)); t148325->put(NM(131), TX(7960)); t148325->put(NM(114), Value(((std::cos(u_67420) > 0.0) ? 1.0 : (-1.0)))); t148325->put(NM(111), Value(({ double t148329 = (num(get(K_67408, NM(123), SITE(100064))) * 7.0); (t148329 + j_67419); }))); Value{t148325}; })}; invoke(t148322, NM(125), SITE(100065), t148323, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 72127
Value w11050(const Call& c) { (void)c;   const Value K_67870 = c.fn->held_()[0]; const Value c2_67876 = c.fn->held_()[1]; const Value i_67871 = c.fn->held_()[2];  Value n3_67892 = c[0]; Value X_67893 = c[1]; Value z_67894 = c[2]; Value o_67895 = c[3]; 
return f11047(X_67893, z_67894, Value(function(w11051, "", 0, {K_67870, n3_67892, X_67893, z_67894, o_67895}, 2)), c2_67876, K_67870, i_67871);
}
// fish 72529
Value w11110(const Call& c) { Globals& G = *now_; (void)c;     Value S37_68070 = c[0]; 
const Value t150404 = S37_68070; needObject(t150404); Value P14_68071 = get(t150404, NM(633), SITE(101445)); Value mat5_68072 = get(t150404, NM(240), SITE(101446)); Value K_68073 = get(t150404, NM(988), SITE(101447));
(void)({ const Value t150405[] = {S37_68070, Value(0.0), Value(3.8), Value(2.1), listed({Value(70.0), Value(122.0), Value(150.0)})}; call(G.tarp_6263, undefined, t150405, uint32_t(5)); });
(void)({ const Value t150406[] = {S37_68070, Value(0.0), Value(3.4), Value(0.7)}; call(G.board5_2209, undefined, t150406, uint32_t(4)); });
(void)({ const Value t150407 = S37_68070; ({ const Value t150408[] = {Value(function(w11111, "", 0, {P14_68071, mat5_68072, S37_68070}, 2))}; invoke(t150407, NM(1034), SITE(101448), t150408, uint32_t(1)); }); });
(void)({ const Value t150409[] = {S37_68070, Value(0.3)}; call(G.seller_2218, undefined, t150409, uint32_t(2)); });
(void)({ const Value t150410[] = {S37_68070, listed({Value((-2.3)), Value(2.1)})}; call(G.buyers_2219, undefined, t150410, uint32_t(2)); });
(void)({ const Value t150411 = S37_68070; ({ const Value t150412[] = {Value(0.0), Value(1.95)}; invoke(t150411, NM(1548), SITE(101449), t150412, uint32_t(2)); }); });
(void)get(K_68073, NM(120), SITE(101450));
return undefined;
}
// function 72917
Value w11160(const Call& c) { (void)c;   const Value f3_68251 = c.fn->held_()[0];  Value __68252 = c[0]; Value i_68253 = c[1]; 
return ({ const Value t150891[] = {add(i_68253, Value(1.0))}; call(f3_68251, undefined, t150891, uint32_t(1)); });
}
// graves 73965
Value w11214(const Call& c) { Globals& G = *now_; (void)c;     Value K_68602 = c[0]; Value i_68603 = c[1]; Value T4_68604 = c[2]; 
const Value t151630 = T4_68604; needObject(t151630); Value r_68605 = get(t151630, NM(126), SITE(102160)); Value P14_68606 = ({ const Value t151631[] = {K_68602, get(T4_68604, NM(83), SITE(102161)), add(get(T4_68604, NM(8), SITE(102162)), Value(1.0)), get(T4_68604, NM(235), SITE(102163)), get(T4_68604, NM(48), SITE(102164))}; call(G.pen5_2241, undefined, t151631, uint32_t(5)); });
(void)({ const double t151632 = 0.9; set(get(K_68602, NM(128), SITE(102165)), NM(162), Value(t151632), SITE(102166)); t151632; });
{ double j_68607 = 0.0;
for (; (j_68607 < 9.0); (j_68607 = (j_68607 + 1.0))) {
{
Value a2_68608 = ({ double t151635 = ((j_68607 - 4.5) * 3.0); add(Value(t151635), ({ const Value t151634[] = {Value(j_68607)}; call(r_68605, undefined, t151634, uint32_t(1)); })); }); double h4_68609 = (1.0 + (0.9 * num(({ const Value t151636[] = {Value((10.0 + j_68607))}; call(r_68605, undefined, t151636, uint32_t(1)); })))); Value q2_68610 = ({ const Value t151637 = T4_68604; ({ const Value t151638[] = {({ Value t151640 = G.WASH_2281; element(t151640, double(i32((num(({ const Value t151639[] = {Value((20.0 + j_68607))}; call(r_68605, undefined, t151639, uint32_t(1)); })) * 8.0)) | i32(0.0))); })}; invoke(t151637, NM(240), SITE(102167), t151638, uint32_t(1)); }); });
(void)({ const Value t151641 = P14_68606; ({ const Value t151642[] = {a2_68608, Value(0.0), Value(1.8), Value(0.5), ({ const Value t151643 = T4_68604; ({ const Value t151644[] = {listed({Value(196.0), Value(192.0), Value(178.0)})}; invoke(t151643, NM(240), SITE(102168), t151644, uint32_t(1)); }); })}; invoke(t151641, NM(82), SITE(102169), t151642, uint32_t(5)); }); });
(void)({ const Value t151645 = P14_68606; ({ const Value t151646[] = {add(a2_68608, Value(0.3)), Value(0.5), Value(1.1), Value(h4_68609), q2_68610}; invoke(t151645, NM(82), SITE(102170), t151646, uint32_t(5)); }); });
(void)({ const Value t151647 = P14_68606; ({ const Value t151648[] = {listed({listed({a2_68608, Value((0.5 + h4_68609))}), listed({add(a2_68608, Value(0.3)), Value((0.6 + h4_68609)), add(a2_68608, Value(0.8)), Value((1.1 + h4_68609))}), listed({add(a2_68608, Value(1.4)), Value((0.6 + h4_68609)), add(a2_68608, Value(1.8)), Value((0.5 + h4_68609))})}), ({ const Value t151649 = T4_68604; ({ const Value t151650[] = {listed({Value(164.0), Value(88.0), Value(62.0)})}; invoke(t151649, NM(240), SITE(102171), t151650, uint32_t(1)); }); })}; invoke(t151647, NM(481), SITE(102172), t151648, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 74254
Value w11232(const Call& c) { (void)c;     Value a2_68813 = c[0]; 
return listed({a2_68813, Value(5.8)});
}
// hillvilla 76403
Value w11359(const Call& c) { Globals& G = *now_; (void)c;     Value K_69808 = c[0]; Value i_69809 = c[1]; Value T4_69810 = c[2]; 
const Value t155273 = T4_69810; needObject(t155273); Value r_69811 = get(t155273, NM(126), SITE(104518)); double k_69812 = double(i32((num(({ const Value t155274[] = {Value(1.0)}; call(r_69811, undefined, t155274, uint32_t(1)); })) * 3.0)) | i32(0.0)); Value P14_69813 = ({ const Value t155275[] = {K_69808, T4_69810, Value((less(({ const Value t155276[] = {Value(2.0)}; call(r_69811, undefined, t155276, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(1.0)}; call(G.P0_2312, undefined, t155275, uint32_t(4)); }); const Value t155277 = K_69808; needObject(t155277); Value c2_69814 = get(t155277, NM(128), SITE(104519)); Value wall4_69815 = ({ const Value t155278 = T4_69810; ({ const Value t155279[] = {element(listed({listed({Value(230.0), Value(224.0), Value(206.0)}), listed({Value(222.0), Value(196.0), Value(150.0)}), listed({Value(206.0), Value(200.0), Value(188.0)})}), k_69812)}; invoke(t155278, NM(240), SITE(104520), t155279, uint32_t(1)); }); }); Value beam2_69816 = ({ const Value t155280 = T4_69810; ({ const Value t155281[] = {listed({Value(82.0), Value(62.0), Value(52.0)})}; invoke(t155280, NM(240), SITE(104521), t155281, uint32_t(1)); }); }); Value roof4_69817 = ({ const Value t155282 = T4_69810; ({ const Value t155283[] = {({ Value t155285 = listed({listed({Value(156.0), Value(82.0), Value(64.0)}), listed({Value(112.0), Value(88.0), Value(78.0)}), listed({Value(140.0), Value(74.0), Value(60.0)})}); element(t155285, double(i32((num(({ const Value t155284[] = {Value(3.0)}; call(r_69811, undefined, t155284, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t155282, NM(240), SITE(104522), t155283, uint32_t(1)); }); }); Value stone2_69818 = ({ const Value t155286 = T4_69810; ({ const Value t155287[] = {listed({Value(150.0), Value(142.0), Value(130.0)})}; invoke(t155286, NM(240), SITE(104523), t155287, uint32_t(1)); }); });
(void)({ const Value t155288 = P14_69813; ({ const Value t155289[] = {Value((-17.0)), Value(0.0), Value(34.0), Value(0.7), stone2_69818}; invoke(t155288, NM(82), SITE(104524), t155289, uint32_t(5)); }); });

(void)({ const Value t155290 = P14_69813; ({ const Value t155291[] = {Value((-11.0)), Value(0.7), Value(22.0), Value(3.6), ((k_69812 == 2.0) ? stone2_69818 : wall4_69815)}; invoke(t155290, NM(82), SITE(104525), t155291, uint32_t(5)); }); });
(void)({ const Value t155292 = P14_69813; ({ const Value t155293[] = {listed({listed({Value((-12.0)), Value(4.2)}), listed({Value((-9.4)), Value(8.6)}), listed({Value(9.4), Value(8.6)}), listed({Value(12.0), Value(4.2)})}), roof4_69817}; invoke(t155292, NM(245), SITE(104526), t155293, uint32_t(2)); }); });
{ double e_69824 = 0.0;
for (; (e_69824 < 7.0); (e_69824 = (e_69824 + 1.0))) {
if (!(e_69824 == 3.0)) {
(void)({ const Value t155295 = P14_69813; ({ const Value t155296[] = {Value(((-10.0) + (e_69824 * 3.0))), Value(1.6), Value(1.5), Value(1.6), ({ const Value t155297[] = {K_69808, ({ const Value t155298[] = {Value((10.0 + e_69824))}; call(r_69811, undefined, t155298, uint32_t(1)); })}; call(G.pane3_2240, undefined, t155297, uint32_t(2)); })}; invoke(t155295, NM(82), SITE(104527), t155296, uint32_t(5)); }); });
}
} }
(void)({ const Value t155299 = P14_69813; ({ const Value t155300[] = {Value((-0.9)), Value(0.7), Value(1.8), Value(2.5), beam2_69816}; invoke(t155299, NM(82), SITE(104528), t155300, uint32_t(5)); }); });
for (Walk t155301(listed({Value((-7.0)), Value(8.0)})); t155301.next();) { Value a2_69825 = t155301.now();
{
(void)({ const Value t155302 = P14_69813; ({ const Value t155303[] = {a2_69825, Value(7.6), Value(1.2), Value(3.0), stone2_69818}; invoke(t155302, NM(82), SITE(104529), t155303, uint32_t(5)); }); });
{ double e_69826 = 0.0;
for (; (e_69826 < 4.0); (e_69826 = (e_69826 + 1.0))) {
{
Value u_69827 = ({ Value t155305 = get(K_69808, NM(123), SITE(104530)); f58(t155305, 0.09, e_69826, Value(4.0), undefined); });
if (({ bool t155307 = less(a2_69825, Value(0.0), 1); (t155307 == less(({ const Value t155306[] = {Value(5.0)}; call(r_69811, undefined, t155306, uint32_t(1)); }), Value(0.5), 0)); })) {
(void)({ Value t155316 = ({ const Value t155308 = P14_69813; ({ const Value t155309[] = {({ Value t155310 = add(a2_69825, Value(0.6)); add(t155310, Value(((4.0 * num(u_69827)) * num(u_69827)))); })}; invoke(t155308, NM(83), SITE(104531), t155309, uint32_t(1)); }); }); Value t155317 = ({ const Value t155311 = P14_69813; ({ const Value t155312[] = {Value((10.9 + (5.0 * num(u_69827))))}; invoke(t155311, NM(241), SITE(104532), t155312, uint32_t(1)); }); }); double t155318 = ({ double t155313 = (0.35 + (1.4 * num(u_69827))); (t155313 * num(get(T4_69810, NM(235), SITE(104533)))); }); Value t155319 = ({ const Value t155314 = K_69808; ({ const Value t155315[] = {get(get(K_69808, NM(171), SITE(104534)), NM(274), SITE(104535)), G.WHITE13_2308, Value(0.3)}; invoke(t155314, NM(234), SITE(104536), t155315, uint32_t(3)); }); }); double t155320 = (0.34 * (1.0 - num(u_69827))); f66(c2_69814, t155316, t155317, t155318, t155319, Value(t155320), Value(e_69826)); });
}
}
} }
}
}
(void)f11360(((-6.4) + (1.5 * num(({ const Value t155321[] = {Value(6.0)}; call(r_69811, undefined, t155321, uint32_t(1)); })))), 3.0, ((k_69812 == 1.0) ? 0.7 : 3.4), 3.4, P14_69813, wall4_69815, k_69812, beam2_69816, T4_69810, roof4_69817, K_69808, r_69811);
if (!(k_69812 == 1.0)) {
(void)f11360((6.0 - (2.0 * num(({ const Value t155322[] = {Value(7.0)}; call(r_69811, undefined, t155322, uint32_t(1)); })))), 2.4, 3.6, 2.8, P14_69813, wall4_69815, k_69812, beam2_69816, T4_69810, roof4_69817, K_69808, r_69811);
} else {
{
(void)({ const Value t155323 = P14_69813; ({ const Value t155324[] = {Value((-3.0)), Value(3.5), Value(13.0), Value(0.3), beam2_69816}; invoke(t155323, NM(82), SITE(104537), t155324, uint32_t(5)); }); });
(void)({ const Value t155325 = P14_69813; ({ const Value t155326[] = {({ const Value t155327 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t155328[] = {Value(function(w11361, "", 1, {}, 2))}; invoke(t155327, NM(16), SITE(104538), t155328, uint32_t(1)); }); }), beam2_69816, Value(Jmax(1.0, (0.2 * num(get(T4_69810, NM(235), SITE(104539))))))}; invoke(t155325, NM(246), SITE(104540), t155326, uint32_t(3)); }); });
}
}
{ double e_69829 = 0.0;
for (; (e_69829 < 8.0); (e_69829 = (e_69829 + 1.0))) {
(void)({ const Value t155330 = P14_69813; ({ const Value t155331[] = {({ const Value t155332[] = {({ Value t155333 = get(i_69809, NM(106), SITE(104541)); add(t155333, Value(e_69829)); }), Value(((-15.5) + (e_69829 * 4.4))), Value(0.9), Value(1.4), Value(0.9), Value(11.0), Value(0.35)}; call(G.blob2_2255, undefined, t155332, uint32_t(7)); }), ({ const Value t155334 = T4_69810; ({ const Value t155335[] = {({ Value t155336 = listed({listed({Value(106.0), Value(132.0), Value(180.0)}), listed({Value(106.0), Value(124.0), Value(79.0)}), listed({Value(176.0), Value(130.0), Value(176.0)}), listed({Value(102.0), Value(120.0), Value(76.0)})}); element(t155336, Jmod(e_69829, 4.0)); })}; invoke(t155334, NM(240), SITE(104542), t155335, uint32_t(1)); }); }), Value(false)}; invoke(t155330, NM(245), SITE(104543), t155331, uint32_t(3)); }); });
} }
if (less(get(get(K_69808, NM(171), SITE(104544)), NM(203), SITE(104545)), Value(0.01), 1)) {
(void)({ const Value t155337[] = {K_69808, P14_69813, listed({listed({Value((-1.6)), Value(3.2)}), listed({Value(1.6), Value(3.2)})}), G.WARM13_2309, Value(1.0), Value(2.4)}; call(G.lampRow_2292, undefined, t155337, uint32_t(6)); });
}
return undefined;
}
// function 76427
Value w11361(const Call& c) { (void)c;     Value e_69828 = c[0]; 
return listed({listed({Value(((-2.6) + (num(e_69828) * 3.0))), Value(0.7)}), listed({Value(((-2.6) + (num(e_69828) * 3.0))), Value(3.5)})});
}
// function 76675
Value w11386(const Call& c) { (void)c;   Box* a2_70025 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double w_70027 = num(c.fn->held_()[1]); const double up6_70028 = num(c.fn->held_()[2]);  Value __70032 = c[0]; Value e_70033 = c[1]; 
return listed({listed({({ Value t155942 = add(a2_70025->v, Value(0.3)); add(t155942, Value(((num(e_70033) * (w_70027 - 0.6)) / 5.0))); }), Value(0.0)}), listed({({ Value t155943 = add(a2_70025->v, Value(0.3)); add(t155943, Value(((num(e_70033) * (w_70027 - 0.6)) / 5.0))); }), Value(up6_70028)})});
}
// P02 77191
Value w11422(const Call& c) { Globals& G = *now_; (void)c;     Value K_70364 = c[0]; Value T4_70365 = c[1]; Value t156899 = c[2]; if (t156899.undef()) t156899 = Value(1.0); Value dir_70366 = t156899; Value t156900 = c[3]; if (t156900.undef()) t156900 = Value(1.0); Value up6_70367 = t156900; 
(void)({ const double t156901 = 0.9; set(get(K_70364, NM(128), SITE(105541)), NM(162), Value(t156901), SITE(105542)); t156901; });
return ({ const Value t156902[] = {K_70364, get(T4_70365, NM(83), SITE(105543)), add(get(T4_70365, NM(8), SITE(105544)), up6_70367), get(T4_70365, NM(235), SITE(105545)), get(T4_70365, NM(48), SITE(105546)), dir_70366}; call(G.pen5_2241, undefined, t156902, uint32_t(6)); });
}
// seaweed 78181
Value w11497(const Call& c) { Globals& G = *now_; (void)c;     Value K_70855 = c[0]; Value i_70856 = c[1]; Value T4_70857 = c[2]; 
const Value t158261 = K_70855; needObject(t158261); Value c2_70858 = get(t158261, NM(128), SITE(106289));
{ double j_70859 = 0.0;
for (; (j_70859 < 4.0); (j_70859 = (j_70859 + 1.0))) {
{
Value z_70860 = ({ Value t158263 = get(i_70856, NM(108), SITE(106290)); add(t158263, Value((j_70859 * 9.0))); }); double m3_70861 = ({ Value t158264 = get(K_70855, NM(181), SITE(106291)); (num(t158264) / num(add(z_70860, get(K_70855, NM(285), SITE(106292))))); }); Value y_70862 = ({ const Value t158265 = K_70855; ({ const Value t158266[] = {Value(0.0), z_70860}; invoke(t158265, NM(297), SITE(106293), t158266, uint32_t(2)); }); });
(void)({ const Value t158267 = c2_70858; invoke(t158267, NM(159), SITE(106294), nullptr, uint32_t(0)); });
{ double e_70863 = (-14.0);
for (; (e_70863 <= 14.0); (e_70863 = (e_70863 + 1.0))) {
{
Value x_70864 = ({ const Value t158269 = K_70855; ({ const Value t158270[] = {({ Value t158272 = ({ Value t158271 = get(i_70856, NM(77), SITE(106295)); add(t158271, Value((e_70863 * 3.0))); }); add(t158272, Value((double(i32(j_70859) & i32(1.0)) * 1.5))); }), z_70860}; invoke(t158269, NM(296), SITE(106296), t158270, uint32_t(2)); }); });
(void)({ const Value t158273 = c2_70858; ({ const Value t158274[] = {x_70864, y_70862}; invoke(t158273, NM(166), SITE(106297), t158274, uint32_t(2)); }); });
(void)({ const Value t158275 = c2_70858; ({ const Value t158276[] = {x_70864, Value((num(y_70862) - (0.7 * m3_70861)))}; invoke(t158275, NM(165), SITE(106298), t158276, uint32_t(2)); }); });
}
} }
(void)({ const Value t158279 = ({ const Value t158277 = T4_70857; ({ const Value t158278[] = {listed({Value(110.0), Value(88.0), Value(70.0)})}; invoke(t158277, NM(240), SITE(106299), t158278, uint32_t(1)); }); }); set(c2_70858, NM(158), t158279, SITE(106300)); t158279; });
(void)({ const double t158280 = Jmax(0.8, (0.08 * m3_70861)); set(c2_70858, NM(162), Value(t158280), SITE(106301)); t158280; });
(void)({ const Value t158281 = c2_70858; invoke(t158281, NM(163), SITE(106302), nullptr, uint32_t(0)); });
(void)({ const Value t158282 = c2_70858; invoke(t158282, NM(159), SITE(106303), nullptr, uint32_t(0)); });
(void)({ const Value t158283 = c2_70858; ({ const Value t158284[] = {({ const Value t158285 = K_70855; ({ const Value t158286[] = {Value((num(get(i_70856, NM(77), SITE(106304))) - 42.0)), z_70860}; invoke(t158285, NM(296), SITE(106305), t158286, uint32_t(2)); }); }), Value((num(y_70862) - (0.3 * m3_70861)))}; invoke(t158283, NM(166), SITE(106306), t158284, uint32_t(2)); }); });
(void)({ const Value t158287 = c2_70858; ({ const Value t158288[] = {({ const Value t158289 = K_70855; ({ const Value t158290[] = {add(get(i_70856, NM(77), SITE(106307)), Value(42.0)), z_70860}; invoke(t158289, NM(296), SITE(106308), t158290, uint32_t(2)); }); }), Value((num(y_70862) - (0.3 * m3_70861)))}; invoke(t158287, NM(165), SITE(106309), t158288, uint32_t(2)); }); });
(void)({ const Value t158293 = ({ const Value t158291 = T4_70857; ({ const Value t158292[] = {listed({Value(117.0), Value(127.0), Value(83.0)})}; invoke(t158291, NM(240), SITE(106310), t158292, uint32_t(1)); }); }); set(c2_70858, NM(158), t158293, SITE(106311)); t158293; });
(void)({ const double t158294 = Jmax(1.0, (0.24 * m3_70861)); set(c2_70858, NM(162), Value(t158294), SITE(106312)); t158294; });
(void)({ const Value t158295 = c2_70858; invoke(t158295, NM(163), SITE(106313), nullptr, uint32_t(0)); });
if ((less(({ const Value t158296[] = {K_70855, ({ Value t158297 = get(i_70856, NM(106), SITE(106314)); add(t158297, Value(j_70859)); })}; call(G.day10_2144, undefined, t158296, uint32_t(2)); }), Value(0.4), 1) && (m3_70861 > 2.0))) {
{
double X_70865 = ({ double t158298 = (num(get(i_70856, NM(77), SITE(106315))) - 24.0); (t158298 + (j_70859 * 15.0)); }); Value q2_70866 = ({ const Value t158299 = T4_70857; ({ const Value t158300[] = {({ Value t158302 = G.STRONG_2152; element(t158302, Jmod(num(({ double t158301 = (j_70859 * 2.0); add(Value(t158301), get(i_70856, NM(106), SITE(106316))); })), 7.0)); })}; invoke(t158299, NM(240), SITE(106317), t158300, uint32_t(1)); }); }); Value P14_70867 = ({ const Value t158303[] = {K_70855, ({ const Value t158304 = K_70855; ({ const Value t158305[] = {Value(X_70865), z_70860}; invoke(t158304, NM(296), SITE(106318), t158305, uint32_t(2)); }); }), y_70862, Value(m3_70861), get(T4_70857, NM(48), SITE(106319)), Value((truthy(double(i32(j_70859) & i32(1.0))) ? (-1.0) : 1.0))}; call(G.pen5_2241, undefined, t158303, uint32_t(6)); });
(void)({ const Value t158306 = P14_70867; ({ const Value t158307[] = {listed({listed({Value((-0.34)), Value(0.0)}), listed({Value((-0.24)), Value(0.8)}), listed({Value(0.22), Value(0.84)}), listed({Value(0.4), Value(0.0)})}), q2_70866}; invoke(t158306, NM(245), SITE(106320), t158307, uint32_t(2)); }); });
(void)({ const Value t158308 = P14_70867; ({ const Value t158309[] = {listed({listed({Value((-0.24)), Value(0.8)}), listed({Value(0.2), Value(1.24)}), listed({Value(0.5), Value(1.1)}), listed({Value(0.24), Value(0.74)})}), ({ const Value t158310 = T4_70857; ({ const Value t158311[] = {({ Value t158313 = G.STRONG_2152; element(t158313, Jmod(num(({ double t158312 = ((j_70859 * 2.0) + 3.0); add(Value(t158312), get(i_70856, NM(106), SITE(106321))); })), 7.0)); })}; invoke(t158310, NM(240), SITE(106322), t158311, uint32_t(1)); }); })}; invoke(t158308, NM(245), SITE(106323), t158309, uint32_t(2)); }); });
(void)({ const Value t158314 = P14_70867; ({ const Value t158315[] = {Value(0.5), Value(1.24), Value(0.15), ({ const Value t158316 = T4_70857; ({ const Value t158317[] = {({ Value t158318 = G.STRONG_2152; element(t158318, Jmod((j_70859 + 5.0), 7.0)); })}; invoke(t158316, NM(240), SITE(106324), t158317, uint32_t(1)); }); })}; invoke(t158314, NM(231), SITE(106325), t158315, uint32_t(4)); }); });
(void)({ const Value t158319 = P14_70867; ({ const Value t158320[] = {listed({listed({listed({Value(0.36), Value(1.06)}), listed({Value(0.66), Value(0.4)})})}), ({ const Value t158321 = T4_70857; ({ const Value t158322[] = {listed({Value(96.0), Value(68.0), Value(52.0)})}; invoke(t158321, NM(240), SITE(106326), t158322, uint32_t(1)); }); }), Value(1.2)}; invoke(t158319, NM(246), SITE(106327), t158320, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// cart 79986
Value w11622(const Call& c) { Globals& G = *now_; (void)c;     Value S37_71383 = c[0]; Value x_71384 = c[1]; Value w_71385 = c[2]; Value q2_71386 = c[3]; 
const Value t159467 = S37_71383; needObject(t159467); Value P14_71387 = get(t159467, NM(633), SITE(107006)); Value mat5_71388 = get(t159467, NM(240), SITE(107007));
(void)({ const Value t159468 = P14_71387; ({ const Value t159469[] = {Value((num(x_71384) - (num(w_71385) / 2.0))), Value(0.5), w_71385, Value(0.62), ({ const Value t159470[] = {q2_71386}; call(mat5_71388, undefined, t159470, uint32_t(1)); })}; invoke(t159468, NM(82), SITE(107008), t159469, uint32_t(5)); }); });
if (truthy(get(S37_71383, NM(30), SITE(107009)))) {
(void)({ const Value t159471 = P14_71387; ({ const Value t159472[] = {listed({listed({listed({Value((num(x_71384) - (num(w_71385) / 2.0))), Value(0.8)}), listed({add(x_71384, Value((num(w_71385) / 2.0))), Value(0.8)})})}), ({ const Value t159473[] = {S37_71383, Value(0.2)}; call(G.K__2210, undefined, t159473, uint32_t(2)); }), Value(0.8)}; invoke(t159471, NM(246), SITE(107010), t159472, uint32_t(3)); }); });
}
for (Walk t159474(listed({Value((-0.32)), Value(0.32)})); t159474.next();) { Value a2_71389 = t159474.now();
{
(void)({ const Value t159475 = P14_71387; ({ const Value t159476[] = {add(x_71384, Value((num(a2_71389) * num(w_71385)))), Value(0.3), Value(0.3), get(S37_71383, NM(239), SITE(107011)), Value(false)}; invoke(t159475, NM(231), SITE(107012), t159476, uint32_t(5)); }); });
(void)({ const Value t159477 = P14_71387; ({ const Value t159478[] = {add(x_71384, Value((num(a2_71389) * num(w_71385)))), Value(0.3), Value(0.2), ({ const Value t159479[] = {listed({Value(170.0), Value(172.0), Value(170.0)})}; call(mat5_71388, undefined, t159479, uint32_t(1)); }), Value(false)}; invoke(t159477, NM(231), SITE(107013), t159478, uint32_t(5)); }); });
}
}
(void)({ const Value t159480 = P14_71387; ({ const Value t159481[] = {listed({listed({listed({add(x_71384, Value((num(w_71385) / 2.0))), Value(1.0)}), listed({add(add(x_71384, Value((num(w_71385) / 2.0))), Value(0.4)), Value(1.08)})})}), get(S37_71383, NM(239), SITE(107014)), Value(1.4)}; invoke(t159480, NM(246), SITE(107015), t159481, uint32_t(3)); }); });
return undefined;
}
// function 80361
Value w11676(const Call& c) { (void)c;     Value __71575 = c[0]; Value e_71576 = c[1]; 
return listed({listed({Value(((-20.0) + (num(e_71576) * 2.0))), Value(1.3)}), listed({Value(((-20.0) + (num(e_71576) * 2.0))), Value(2.2)})});
}
// Y 81959
Value w11782(const Call& c) { (void)c;   const Value y_71975 = c.fn->held_()[0];   
return y_71975;
}
// r 82499
Value f11827(double e_72367, Value i_72354, Box* j_72360) { Globals& G = *now_; 
return ({ const Value t162185[] = {get(i_72354, NM(106), SITE(108565)), j_72360->v, Value(e_72367)}; call(G.hash_226, undefined, t162185, uint32_t(3)); });
}
// function 82700
Value w11842(const Call& c) { (void)c;     Value __72509 = c[0]; Value e_72510 = c[1]; 
return listed({Value(((-9.6) + (num(e_72510) * 1.6))), Value((3.3 - (0.2 * double(i32(num(e_72510)) & i32(1.0)))))});
}
// function 83304
Value w11910(const Call& c) { (void)c;   const double k_72987 = num(c.fn->held_()[0]);  Value p_72991 = c[0]; 
return ({ const Value t163992 = p_72991; ({ const Value t163993[] = {Value(function(w11911, "", 1, {Value(k_72987)}, 2))}; invoke(t163992, NM(16), SITE(109730), t163993, uint32_t(1)); }); });
}
// folkAt 83737
Value w11936(const Call& c) { Globals& G = *now_; (void)c;     Value K_73081 = c[0]; Value P14_73082 = c[1]; Value X_73083 = c[2]; Value z_73084 = c[3]; Value o_73085 = c[4]; 
const Value t164275 = K_73081; needObject(t164275); Value c2_73086 = get(t164275, NM(128), SITE(109943));
(void)({ const Value t164276 = c2_73086; invoke(t164276, NM(31), SITE(109944), nullptr, uint32_t(0)); });
(void)({ const Value t164277 = c2_73086; ({ const Value t164278[] = {Value(0.0), Value(({ Value t164282 = ({ const Value t164279 = P14_73082; ({ const Value t164280[] = {Value(0.0)}; invoke(t164279, NM(241), SITE(109945), t164280, uint32_t(1)); }); }); (num(t164282) - num(element(({ const Value t164281[] = {K_73081, X_73083, z_73084}; call(G.foot4_2283, undefined, t164281, uint32_t(3)); }), 1.0))); }))}; invoke(t164277, NM(180), SITE(109946), t164278, uint32_t(2)); }); });
(void)({ const Value t164283 = K_73081; ({ const Value t164284[] = {X_73083, z_73084, o_73085}; invoke(t164283, NM(125), SITE(109947), t164284, uint32_t(3)); }); });
(void)({ const Value t164285 = c2_73086; invoke(t164285, NM(38), SITE(109948), nullptr, uint32_t(0)); });
return undefined;
}
// function 86708
Value w12181(const Call& c) { Globals& G = *now_; (void)c;     Value e_74483 = c[0]; 
return ({ const Value t168301 = ({ const Value t168300 = ({ const Value t168299[] = {e_74483}; call(G.night6_2619, undefined, t168299, uint32_t(1)); }); !truthy(t168300) ? t168300 : Value(less(get(e_74483, NM(333), SITE(112100)), Value(70.0), 1)); }); !truthy(t168301) ? t168301 : Value(less(get(e_74483, NM(333), SITE(112101)), Value(170.0), 0)); });
}
// area 87592
Value w12257(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_74700 = c[0]; Value v_74701 = c[1]; Value t168611 = c[2]; if (t168611.undef()) t168611 = Value(0.34); Value s2_74702 = t168611; 
(void)({ const Value t168612 = self; ({ const Value t168613[] = {l_74700}; invoke(t168612, NM(244), SITE(112367), t168613, uint32_t(1)); }); });
(void)({ const Value t168614 = get(self, NM(128), SITE(112368)); invoke(t168614, NM(164), SITE(112369), nullptr, uint32_t(0)); });
if (truthy(v_74701)) {
{
(void)({ Value t168620 = get(self, NM(128), SITE(112373)); ({ const Value t168619 = (!truthy(({ const Value t168617 = global(NM(154), SITE(112371)); ({ const Value t168618[] = {v_74701}; invoke(t168617, NM(1467), SITE(112372), t168618, uint32_t(1)); }); })) ? v_74701 : ({ const Value t168615 = self; ({ const Value t168616[] = {v_74701}; invoke(t168615, NM(554), SITE(112370), t168616, uint32_t(1)); }); })); set(t168620, NM(25), t168619, SITE(112374)); t168619; }); });
(void)({ const Value t168621 = get(self, NM(128), SITE(112375)); invoke(t168621, NM(161), SITE(112376), nullptr, uint32_t(0)); });
}
}
if (truthy(s2_74702)) {
{
(void)({ const Value t168622 = self; ({ const Value t168623[] = {(equal(s2_74702, Value(true)) ? Value(0.34) : s2_74702)}; invoke(t168622, NM(239), SITE(112377), t168623, uint32_t(1)); }); });
(void)({ const Value t168624 = get(self, NM(128), SITE(112378)); invoke(t168624, NM(163), SITE(112379), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// wall4 88912
Value f12409(double q2_75467, Value h4_75465) { 
return Value(function(w12410, "", 1, {Value(q2_75467), h4_75465}, 2));
}
// b 88917
Value w12419(const Call& c) { (void)c;   const Value d_75476 = c.fn->held_()[0];  Value z_75480 = c[0]; 
return Value((num(({ Value t170278 = get(d_75476, NM(1058), SITE(113240)); add(t170278, Value(f12417(z_75480, d_75476))); })) - 14.0));
}
// lampPost 89348
Value w12435(const Call& c) { Globals& G = *now_; (void)c;     Value K_75522 = c[0]; Value X_75523 = c[1]; Value z_75524 = c[2]; Value o_75525 = c[3]; 
const Value t170371 = K_75522; needObject(t170371); Value c2_75526 = get(t170371, NM(128), SITE(113301)); Value f3_75527 = get(t170371, NM(181), SITE(113302)); Value dz_75528 = get(t170371, NM(285), SITE(113303)); Value L3_75529 = get(t170371, NM(171), SITE(113304)); double m3_75530 = (num(f3_75527) / num(add(z_75524, dz_75528))); Value x_75531 = ({ const Value t170372 = K_75522; ({ const Value t170373[] = {X_75523, z_75524}; invoke(t170372, NM(296), SITE(113305), t170373, uint32_t(2)); }); }); Value y_75532 = ({ const Value t170374 = K_75522; ({ const Value t170375[] = {({ const Value t170376 = get(K_75522, NM(119), SITE(113306)); ({ const Value t170377[] = {X_75523}; invoke(t170376, NM(40), SITE(113307), t170377, uint32_t(1)); }); }), z_75524}; invoke(t170374, NM(297), SITE(113308), t170375, uint32_t(2)); }); }); Value n3_75533 = ({ const Value t170378[] = {Value((num(get(L3_75529, NM(203), SITE(113309))) * 1.1))}; call(G.clamp4_222, undefined, t170378, uint32_t(1)); }); Value st4_75534 = ({ const Value t170379 = K_75522; ({ const Value t170380[] = {({ const Value t170381 = K_75522; ({ const Value t170382[] = {({ const Value t170383 = L3_75529; ({ const Value t170384[] = {listed({Value(150.0), Value(158.0), Value(162.0)})}; invoke(t170383, NM(267), SITE(113310), t170384, uint32_t(1)); }); }), get(L3_75529, NM(78), SITE(113311)), Value(0.2)}; invoke(t170381, NM(234), SITE(113312), t170382, uint32_t(3)); }); })}; invoke(t170379, NM(233), SITE(113313), t170380, uint32_t(1)); }); });
if ((less(x_75531, Value((num(get(get(K_75522, NM(82), SITE(113314)), NM(7), SITE(113315))) - 90.0)), 0) || less(x_75531, add(get(K_75522, NM(300), SITE(113316)), Value(90.0)), 1))) {
return undefined;
}
(void)({ const Value t170385 = st4_75534; set(c2_75526, NM(158), t170385, SITE(113317)); t170385; });
(void)({ const double t170386 = Jmax(1.2, (0.14 * m3_75530)); set(c2_75526, NM(162), Value(t170386), SITE(113318)); t170386; });
(void)({ const Value t170387 = c2_75526; invoke(t170387, NM(159), SITE(113319), nullptr, uint32_t(0)); });
(void)({ const Value t170388 = c2_75526; ({ const Value t170389[] = {x_75531, y_75532}; invoke(t170388, NM(166), SITE(113320), t170389, uint32_t(2)); }); });
(void)({ const Value t170390 = c2_75526; ({ const Value t170391[] = {x_75531, Value((num(y_75532) - (5.4 * m3_75530)))}; invoke(t170390, NM(165), SITE(113321), t170391, uint32_t(2)); }); });
(void)({ const Value t170392 = c2_75526; ({ const Value t170393[] = {x_75531, Value((num(y_75532) - (6.6 * m3_75530))), add(x_75531, Value((1.7 * m3_75530))), Value((num(y_75532) - (6.6 * m3_75530)))}; invoke(t170392, NM(212), SITE(113322), t170393, uint32_t(4)); }); });
(void)({ const Value t170394 = c2_75526; invoke(t170394, NM(163), SITE(113323), nullptr, uint32_t(0)); });
(void)({ const Value t170401 = ({ const Value t170395 = K_75522; ({ const Value t170396[] = {({ const Value t170397 = K_75522; ({ const Value t170398[] = {({ const Value t170399 = L3_75529; ({ const Value t170400[] = {listed({Value(226.0), Value(226.0), Value(220.0)})}; invoke(t170399, NM(267), SITE(113324), t170400, uint32_t(1)); }); }), get(o_75525, NM(173), SITE(113325)), Value((0.3 + (0.7 * num(n3_75533))))}; invoke(t170397, NM(234), SITE(113326), t170398, uint32_t(3)); }); })}; invoke(t170395, NM(233), SITE(113327), t170396, uint32_t(1)); }); }); set(c2_75526, NM(25), t170401, SITE(113328)); t170401; });
(void)({ const Value t170402 = c2_75526; ({ const Value t170403[] = {add(x_75531, Value((0.5 * m3_75530))), Value((num(y_75532) - (6.7 * m3_75530))), Value((1.5 * m3_75530)), Value(Jmax(1.6, (0.18 * m3_75530)))}; invoke(t170402, NM(44), SITE(113329), t170403, uint32_t(4)); }); });
if (less(n3_75533, Value(0.02), 1)) {
{
(void)({ const Value t170404[] = {K_75522, add(x_75531, Value((1.2 * m3_75530))), Value((num(y_75532) - (6.5 * m3_75530))), Value((4.2 * m3_75530)), get(o_75525, NM(173), SITE(113330)), Value((0.6 * num(n3_75533)))}; call(G.glow2_2242, undefined, t170404, uint32_t(6)); });
(void)({ const Value t170405 = c2_75526; invoke(t170405, NM(31), SITE(113331), nullptr, uint32_t(0)); });
(void)({ const Value t170406 = c2_75526; ({ const Value t170407[] = {Value(0.0), y_75532}; invoke(t170406, NM(180), SITE(113332), t170407, uint32_t(2)); }); });
(void)({ const Value t170408 = c2_75526; ({ const Value t170409[] = {Value(1.0), Value(0.2)}; invoke(t170408, NM(155), SITE(113333), t170409, uint32_t(2)); }); });
(void)({ const Value t170410 = c2_75526; ({ const Value t170411[] = {Value(0.0), Value((-num(y_75532)))}; invoke(t170410, NM(180), SITE(113334), t170411, uint32_t(2)); }); });
(void)({ const Value t170412[] = {K_75522, add(x_75531, Value((1.2 * m3_75530))), y_75532, Value((8.0 * m3_75530)), get(o_75525, NM(173), SITE(113335)), Value((0.34 * num(n3_75533)))}; call(G.glow2_2242, undefined, t170412, uint32_t(6)); });
(void)({ const Value t170413 = c2_75526; invoke(t170413, NM(38), SITE(113336), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// soft5 91031
Value w12480(const Call& c) { (void)c;     Value K_75636 = c[0]; 
return Value((1.0 - (0.45 * num(get(get(K_75636, NM(171), SITE(113446)), NM(203), SITE(113447))))));
}
// ribs 91037
Value w12488(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75652 = c[0]; Value col_75653 = c[1]; 
for (Walk t170577(listed({Value((-6.0)), Value(5.66)})); t170577.next();) { Value x_75654 = t170577.now();
{
(void)({ const Value t170578 = B12_75652; ({ const Value t170579[] = {x_75654, Value(0.0), Value(0.34), Value(G.H3_2808), col_75653, Value(0.3)}; invoke(t170578, NM(82), SITE(113470), t170579, uint32_t(6)); }); });
{ double y_75655 = 0.5;
for (; ({ double t170581 = y_75655; (t170581 < G.H3_2808); }); (void)(y_75655 = (y_75655 + 0.8))) {
(void)({ const Value t170582 = B12_75652; ({ const Value t170583[] = {add(x_75654, Value(0.17)), Value(y_75655), Value(0.05), listed({Value(70.0), Value(74.0), Value(80.0)})}; invoke(t170582, NM(231), SITE(113471), t170583, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// base5 91043
Value w12489(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75656 = c[0]; Value col_75657 = c[1]; Value low9_75658 = c[2]; 
(void)({ const Value t170584 = B12_75656; ({ const Value t170585[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(1.2), low9_75658, Value(0.3)}; invoke(t170584, NM(82), SITE(113472), t170585, uint32_t(6)); }); });
(void)({ const Value t170586 = B12_75656; ({ const Value t170587[] = {Value((-6.0)), Value(1.2), Value(12.0), Value((G.H3_2808 - 1.2)), col_75657, Value(0.0)}; invoke(t170586, NM(82), SITE(113473), t170587, uint32_t(6)); }); });
for (Walk t170588(listed({Value(2.9), Value(4.7)})); t170588.next();) { Value y_75659 = t170588.now();
(void)({ const Value t170589 = B12_75656; ({ const Value t170590[] = {listed({listed({Value((-6.0)), y_75659}), listed({Value(6.0), y_75659})}), null, Value(0.0), Value(0.22)}; invoke(t170589, NM(48), SITE(113474), t170590, uint32_t(4)); }); });
}
(void)({ const Value t170591 = B12_75656; ({ const Value t170592[] = {Value((-6.0)), Value(1.14), Value(12.0), Value(0.1), listed({Value(58.0), Value(62.0), Value(68.0)}), Value(0.0)}; invoke(t170591, NM(82), SITE(113475), t170592, uint32_t(6)); }); });
return undefined;
}
// nextAir 91361
Value w12508(const Call& c) { (void)c;     Value K_75763 = c[0]; Value q2_75764 = c[1]; 
return ({ const Value t170890 = q2_75764; Value t170889 = get(t170890, NM(494), SITE(113597)); if (t170889.none()) { t170889 = ({ const Value t170891 = Value(function(w12509, "", 0, {q2_75764, K_75763}, 2)); call(t170891, undefined, nullptr, uint32_t(0)); }); set(t170890, NM(494), t170889, SITE(113598)); } t170889; });
}
// function 93135
Value w12625(const Call& c) { (void)c;     const Value t172692 = listOf(c[0]); Value x_76401 = element(t172692, 0.0); Value y_76402 = element(t172692, 1.0); 
return listed({listed({listed({Value((num(x_76401) - 4.0)), Value(0.0)}), listed({x_76401, y_76402})}), listed({listed({add(x_76401, Value(4.0)), Value(0.0)}), listed({x_76401, y_76402})})});
}
// function 93941
Value w12685(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_76768 = c.fn->held_()[0]; const Value K_76765 = c.fn->held_()[1]; const Value P14_76771 = c.fn->held_()[2];  Value t_76772 = c[0]; Value a2_76773 = c[1]; Value b_76774 = c[2]; Value h4_76775 = c[3]; Value col_76776 = c[4]; Value t173572 = c[5]; if (t173572.undef()) t173572 = TX(11); Value al_76777 = t173572; Value t173573 = c[6]; if (t173573.undef()) t173573 = Value(700.0); Value w_76778 = t173573; 
if (((num(h4_76775) * num(m3_76768)) < 3.2)) {
return undefined;
}
const Value t173574 = K_76765; needObject(t173574); Value c2_76779 = get(t173574, NM(128), SITE(115193));
(void)({ const Value t173576 = ({ const Value t173575[] = {Value((num(h4_76775) * num(m3_76768))), w_76778}; call(G.JF_2955, undefined, t173575, uint32_t(2)); }); set(c2_76779, NM(24), t173576, SITE(115194)); t173576; });
(void)({ const Value t173577 = al_76777; set(c2_76779, NM(28), t173577, SITE(115195)); t173577; });
(void)({ const Value t173578 = col_76776; set(c2_76779, NM(25), t173578, SITE(115196)); t173578; });
(void)({ const Value t173579 = c2_76779; ({ const Value t173580[] = {t_76772, ({ const Value t173581 = P14_76771; ({ const Value t173582[] = {a2_76773}; invoke(t173581, NM(83), SITE(115197), t173582, uint32_t(1)); }); }), ({ const Value t173583 = P14_76771; ({ const Value t173584[] = {b_76774}; invoke(t173583, NM(241), SITE(115198), t173584, uint32_t(1)); }); })}; invoke(t173579, NM(29), SITE(115199), t173580, uint32_t(3)); }); });
(void)({ const Value t173585 = TX(12); set(c2_76779, NM(28), t173585, SITE(115200)); t173585; });
return undefined;
}
// flank2 94839
Value w12779(const Call& c) { Globals& G = *now_; (void)c;     Value K_77251 = c[0]; Value P14_77252 = c[1]; Value o_77253 = restArgs(c, 2); 
return ({ const Value t174425[] = {K_77251, P14_77252, Value(function(w12780, "", 2, {o_77253}, 2))}; call(G.under3_1683, undefined, t174425, uint32_t(3)); });
}
// function 97343
Value w12881(const Call& c) { (void)c;   const double a2_77877 = num(c.fn->held_()[0]);  Value __77878 = c[0]; Value k_77879 = c[1]; 
return listed({listed({Value(a2_77877), Value((0.4 + (num(k_77879) * 0.42)))}), listed({Value((a2_77877 + 2.8)), Value((0.4 + (num(k_77879) * 0.42)))})});
}
// tanukis 98584
Value w12999(const Call& c) { Globals& G = *now_; (void)c;     Value K_78700 = c[0]; Value q2_78701 = c[1]; Value T4_78702 = c[2]; 
double n3_78703 = (1.0 + double(i32((num(({ const Value t178116 = T4_78702; ({ const Value t178117[] = {Value(1.0)}; invoke(t178116, NM(126), SITE(117516), t178117, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
(void)({ const Value t178118[] = {K_78700, get(q2_78701, NM(77), SITE(117517)), get(q2_78701, NM(108), SITE(117518)), get(q2_78701, NM(110), SITE(117519)), Value(24.0), Value(0.8), Value(object()), Value(function(w13000, "", 3, {Value(n3_78703), K_78700, q2_78701}, 2))}; call(G.goes_3076, undefined, t178118, uint32_t(8)); });
if (less(({ const Value t178119[] = {K_78700}; call(G.eve3_2965, undefined, t178119, uint32_t(1)); }), Value(0.5), 1)) {
{
Value P14_78708 = ({ const Value t178120[] = {K_78700, T4_78702}; call(G.at7_3111, undefined, t178120, uint32_t(2)); });
(void)({ const Value t178121 = P14_78708; ({ const Value t178122[] = {listed({listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.1), Value(0.22)})})}), ({ const Value t178124 = ({ const Value t178123[] = {K_78700}; call(G.near6_2238, undefined, t178123, uint32_t(1)); }); ({ const Value t178125[] = {listed({Value(92.0), Value(118.0), Value(62.0)})}; call(t178124, undefined, t178125, uint32_t(1)); }); }), Value(1.0)}; invoke(t178121, NM(246), SITE(117520), t178122, uint32_t(3)); }); });
}
}
return undefined;
}
// potplants 98739
Value w13018(const Call& c) { Globals& G = *now_; (void)c;     Value K_78819 = c[0]; Value q2_78820 = c[1]; Value T4_78821 = c[2]; 
Value P14_78822 = ({ const Value t178484[] = {K_78819, T4_78821}; call(G.at7_3111, undefined, t178484, uint32_t(2)); }); Value f3_78823 = ({ const Value t178485[] = {K_78819}; call(G.near6_2238, undefined, t178485, uint32_t(1)); }); double n3_78824 = 6.0; Value d_78825 = ({ const Value t178486[] = {K_78819}; call(G.dayOf2_2953, undefined, t178486, uint32_t(1)); });
(void)({ const Value t178487 = T4_78821; ({ const Value t178488[] = {get(T4_78821, NM(7), SITE(117720)), get(T4_78821, NM(8), SITE(117721)), Value(1.7)}; invoke(t178487, NM(315), SITE(117722), t178488, uint32_t(3)); }); });
{ double e_78826 = 0.0;
for (; (e_78826 < n3_78824); (e_78826 = (e_78826 + 1.0))) {
{
double a2_78827 = ((e_78826 - ((n3_78824 - 1.0) / 2.0)) * 0.55); double h4_78828 = (0.5 + (0.6 * num(({ const Value t178490[] = {get(q2_78820, NM(110), SITE(117723)), Value(e_78826)}; call(G.hash_226, undefined, t178490, uint32_t(2)); }))));
(void)({ const Value t178491 = P14_78822; ({ const Value t178492[] = {Value((a2_78827 - 0.16)), Value(0.0), Value(0.32), Value(0.28), ({ const Value t178493[] = {({ Value t178496 = listed({listed({Value(170.0), Value(100.0), Value(72.0)}), listed({Value(110.0), Value(120.0), Value(130.0)}), listed({Value(206.0), Value(200.0), Value(188.0)})}); element(t178496, ({ const Value t178494[] = {({ Value t178495 = get(q2_78820, NM(110), SITE(117724)); add(t178495, Value(e_78826)); }), Value(3.0)}; call(G.mod2_3019, undefined, t178494, uint32_t(2)); })); })}; call(f3_78823, undefined, t178493, uint32_t(1)); })}; invoke(t178491, NM(82), SITE(117725), t178492, uint32_t(5)); }); });
(void)({ const Value t178497 = P14_78822; ({ const Value t178498[] = {({ const Value t178499[] = {({ Value t178500 = get(q2_78820, NM(110), SITE(117726)); add(t178500, Value(e_78826)); }), Value(a2_78827), Value((0.28 + (h4_78828 * 0.5))), Value(0.26), Value((h4_78828 * 0.5)), Value(10.0), Value(0.3)}; call(G.blob2_2255, undefined, t178499, uint32_t(7)); }), ({ const Value t178501[] = {({ Value t178502 = listed({listed({Value(97.0), Value(116.0), Value(72.0)}), listed({Value(113.0), Value(132.0), Value(84.0)}), listed({Value(83.0), Value(100.0), Value(64.0)})}); element(t178502, Jmod(e_78826, 3.0)); })}; call(f3_78823, undefined, t178501, uint32_t(1)); }), Value(less(get(P14_78822, NM(235), SITE(117727)), Value(12.0), 1))}; invoke(t178497, NM(245), SITE(117728), t178498, uint32_t(3)); }); });
if ((less(({ const Value t178503[] = {get(q2_78820, NM(110), SITE(117729)), Value(e_78826), Value(4.0)}; call(G.hash_226, undefined, t178503, uint32_t(3)); }), Value(0.6), 0) && less(get(K_78819, NM(332), SITE(117730)), Value(0.3), 0))) {
{ double k_78829 = 0.0;
for (; (k_78829 < 4.0); (k_78829 = (k_78829 + 1.0))) {
(void)({ const Value t178505 = P14_78822; ({ const Value t178506[] = {Value((a2_78827 + (0.28 * (num(({ const Value t178507[] = {get(q2_78820, NM(110), SITE(117731)), Value(e_78826), Value((k_78829 + 5.0))}; call(G.hash_226, undefined, t178507, uint32_t(3)); })) - 0.5)))), Value((0.28 + (h4_78828 * (0.25 + (0.5 * num(({ const Value t178508[] = {get(q2_78820, NM(110), SITE(117732)), Value(e_78826), Value((k_78829 + 9.0))}; call(G.hash_226, undefined, t178508, uint32_t(3)); }))))))), Value(0.055), ({ const Value t178509[] = {((less(d_78825, Value(154.0), 1) && less(d_78825, Value(206.0), 0)) ? listed({Value(120.0), Value(130.0), Value(206.0)}) : ((less(d_78825, Value(200.0), 1) && less(d_78825, Value(260.0), 0)) ? listed({Value(140.0), Value(90.0), Value(190.0)}) : ({ Value t178510 = listed({listed({Value(226.0), Value(90.0), Value(120.0)}), listed({Value(240.0), Value(200.0), Value(80.0)}), listed({Value(240.0), Value(236.0), Value(230.0)})}); element(t178510, Jmod(k_78829, 3.0)); })))}; call(f3_78823, undefined, t178509, uint32_t(1)); }), Value(false)}; invoke(t178505, NM(231), SITE(117733), t178506, uint32_t(5)); }); });
} }
}
}
} }
return undefined;
}
// boars 99050
Value w13051(const Call& c) { Globals& G = *now_; (void)c;     Value K_79046 = c[0]; Value q2_79047 = c[1]; Value T4_79048 = c[2]; 
(void)({ const Value t179171[] = {K_79046, get(q2_79047, NM(77), SITE(118128)), get(q2_79047, NM(108), SITE(118129)), get(q2_79047, NM(110), SITE(118130)), Value(30.0), Value(0.9), Value(object()), Value(function(w13052, "", 3, {K_79046, q2_79047}, 2))}; call(G.goes_3076, undefined, t179171, uint32_t(8)); });
return undefined;
}
// cross2 100915
Value w13210(const Call& c) { Globals& G = *now_; (void)c;     Value w_79716 = c[0]; Value i_79717 = c[1]; Value W8_79718 = c[2]; Value n3_79719 = c[3]; Value asia2_79720 = c[4]; Value k_79721 = c[5]; 
return Value((num(add(i_79717, Value(({ double t180429 = (truthy(asia2_79720) ? 0.22 : 0.1); (t180429 * num(({ const Value t180428[] = {get(w_79716, NM(106), SITE(118934)), Value((truthy(asia2_79720) ? 1409.0 : 3409.0)), add(i_79717, k_79721), n3_79719}; call(G.hash_226, undefined, t180428, uint32_t(4)); }))); })))) * num(W8_79718)));
}
// function 103600
Value w13384(const Call& c) { Globals& G = *now_; (void)c;   const Value lime_80782 = c.fn->held_()[0]; const Value K_80778 = c.fn->held_()[1];  Value X_80832 = c[0]; Value i_80833 = c[1]; Value h4_80834 = c[2]; 
double n3_80835 = (less(({ const Value t182283[] = {Value(1.0)}; call(h4_80834, undefined, t182283, uint32_t(1)); }), Value(0.2), 0) ? 3.0 : 4.0); double k_80836 = (0.14 * (num(({ const Value t182284[] = {Value(2.0)}; call(h4_80834, undefined, t182284, uint32_t(1)); })) - 0.5));
{ double e_80837 = 0.0;
for (; (e_80837 < n3_80835); (e_80837 = (e_80837 + 1.0))) {
{
Value c2_80838 = ({ Value t182287 = listed({lime_80782, listed({Value(168.0), Value(62.0), Value(50.0)}), lime_80782, ({ const Value t182286[] = {get(G.C2_3308, NM(750), SITE(119926)), Value(1.3)}; call(G.dim6_3307, undefined, t182286, uint32_t(2)); })}); element(t182287, Jmod(num(add(i_80833, Value(e_80837))), 4.0)); });
(void)({ const Value t182288 = K_80778; ({ const Value t182289[] = {({ Value t182290 = add(X_80832, Value(0.34)); add(t182290, Value((0.03 * double(i32(e_80837) & i32(1.0))))); }), Value((0.4 + k_80836)), Value((e_80837 * 0.22)), Value(((e_80837 * 0.22) + 0.2)), Value(0.33), ({ const Value t182291[] = {c2_80838, Value((0.84 + (0.22 * num(({ const Value t182292[] = {Value(3.0), Value(e_80837)}; call(h4_80834, undefined, t182292, uint32_t(2)); })))))}; call(G.dim6_3307, undefined, t182291, uint32_t(2)); }), Value((e_80837 == (n3_80835 - 1.0)))}; invoke(t182288, NM(744), SITE(119927), t182289, uint32_t(7)); }); });
if (truthy(({ const bool t182293 = (e_80837 == (n3_80835 - 1.0)); !t182293 ? Value(t182293) : get(K_80778, NM(1701), SITE(119928)); }))) {
(void)({ const Value t182294 = K_80778; ({ const Value t182295[] = {({ Value t182296 = add(X_80832, Value(0.34)); add(t182296, Value((0.03 * double(i32(e_80837) & i32(1.0))))); }), Value((0.4 + k_80836)), Value(((e_80837 * 0.22) + 0.2)), Value(((e_80837 * 0.22) + 0.206)), Value(0.17), ({ const Value t182297[] = {get(G.C2_3308, NM(750), SITE(119929)), Value(0.8)}; call(G.dim6_3307, undefined, t182297, uint32_t(2)); }), Value(1.0)}; invoke(t182294, NM(744), SITE(119930), t182295, uint32_t(7)); }); });
}
}
} }
return undefined;
}
// function 103633
Value w13390(const Call& c) { Globals& G = *now_; (void)c;   const Value K_80778 = c.fn->held_()[0]; const Value bam_80783 = c.fn->held_()[1];  Value X_80863 = c[0]; Value i_80864 = c[1]; Value h4_80865 = c[2]; 
(void)({ double t182345 = (1.15 + (0.35 * num(call(h4_80865, undefined, nullptr, uint32_t(0))))); f13379(X_80863, 0.2, t182345, (0.1 * (num(({ const Value t182344[] = {Value(1.0)}; call(h4_80865, undefined, t182344, uint32_t(1)); })) - 0.5)), K_80778, bam_80783); });
Value E2_80866 = add(X_80863, Value(2.3));
for (Walk t182346(listed({Value(0.42), Value(0.86)})); t182346.next();) { Value y_80867 = t182346.now();
{
(void)({ const Value t182347 = K_80778; ({ const Value t182348[] = {Value((num(X_80863) - 0.15)), add(y_80867, Value((0.08 * (num(({ const Value t182349[] = {Value(2.0), y_80867}; call(h4_80865, undefined, t182349, uint32_t(2)); })) - 0.5)))), Value(0.15), add(E2_80866, Value(0.12)), add(y_80867, Value((0.1 * (num(({ const Value t182350[] = {Value(3.0), y_80867}; call(h4_80865, undefined, t182350, uint32_t(2)); })) - 0.5)))), Value(0.15), Value(0.07), ({ const Value t182351[] = {bam_80783, Value((0.84 + (0.2 * num(({ const Value t182352[] = {Value(4.0), y_80867}; call(h4_80865, undefined, t182352, uint32_t(2)); })))))}; call(G.dim6_3307, undefined, t182351, uint32_t(2)); })}; invoke(t182347, NM(576), SITE(119944), t182348, uint32_t(8)); }); });
}
}
if (less(({ const Value t182353[] = {Value(5.0)}; call(h4_80865, undefined, t182353, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t182354 = K_80778; ({ const Value t182355[] = {X_80863, Value(0.1), Value(0.13), E2_80866, Value(0.82), Value(0.13), Value(0.05), ({ const Value t182356[] = {bam_80783, Value(0.8)}; call(G.dim6_3307, undefined, t182356, uint32_t(2)); })}; invoke(t182354, NM(576), SITE(119945), t182355, uint32_t(8)); }); });
}
for (Walk t182357(listed({Value(0.42), Value(0.86)})); t182357.next();) { Value y_80868 = t182357.now();
(void)({ const Value t182358 = K_80778; ({ const Value t182359[] = {Value((num(X_80863) - 0.06)), add(X_80863, Value(0.07)), Value((num(y_80868) - 0.04)), add(y_80868, Value(0.13)), Value(0.12), listed({Value(120.0), Value(98.0), Value(66.0)})}; invoke(t182358, NM(341), SITE(119946), t182359, uint32_t(6)); }); });
}
if (less(({ const Value t182360[] = {Value(6.0)}; call(h4_80865, undefined, t182360, uint32_t(1)); }), Value(0.2), 0)) {
(void)({ const Value t182361 = K_80778; ({ const Value t182362[] = {listed({listed({add(X_80863, Value(0.7)), Value(0.28), Value(0.1)}), listed({add(X_80863, Value(1.7)), Value(0.24), Value(0.1)}), listed({add(X_80863, Value(1.66)), Value(0.93), Value(0.1)}), listed({add(X_80863, Value(0.7)), Value(0.95), Value(0.1)})}), ({ Value t182363 = listed({listed({Value(156.0), Value(72.0), Value(56.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(190.0), Value(150.0), Value(66.0)})}); element(t182363, Jmod(num(i_80864), 3.0)); })}; invoke(t182361, NM(644), SITE(119947), t182362, uint32_t(2)); }); });
}
return undefined;
}
// up 103714
Value w13403(const Call& c) { (void)c;      
return TX(8746);
}
// a2 103729
Value f13406(double i_80944) { 
return listed({Value(std::sin(((i_80944 * M_PI) / 8.0))), Value(std::cos(((i_80944 * M_PI) / 8.0)))});
}
// up 103813
Value w13409(const Call& c) { (void)c;     Value X_80986 = c[0]; 
return (less(X_80986, Value(100.0), 0) ? TX(8749) : TX(2402));
}
// function 104218
Value w13427(const Call& c) { (void)c;   const Value K_81069 = c.fn->held_()[0]; const Value SHEET3_81077 = c.fn->held_()[1];  Value q2_81113 = c[0]; 
return ({ const Value t183363 = K_81069; ({ const Value t183364[] = {q2_81113, Value(3.2), element(SHEET3_81077, 2.0)}; invoke(t183363, NM(1555), SITE(120454), t183364, uint32_t(3)); }); });
}
// function 104973
Value w13461(const Call& c) { (void)c;     Value q2_81252 = c[0]; 
return get(q2_81252, NM(484), SITE(120691));
}
// now4 105667
Value f13505(Value q2_81450, Value sc_81432) { 
return ({ const Value t184242 = sc_81432; ({ const Value t184243[] = {q2_81450}; invoke(t184242, NM(939), SITE(121023), t184243, uint32_t(1)); }); });
}
// off3 106353
Value f13657(Value q2_82279, Value side7_82267, Value stopNear_82262) { 
return Value(function(w13658, "", 2, {side7_82267, stopNear_82262, q2_82279}, 2));
}
// function 106453
Value w13688(const Call& c) { (void)c;   const Value h4_82408 = c.fn->held_()[0];  Value s2_82423 = c[0]; 
return Value((less(s2_82423, add(get(h4_82408, NM(95), SITE(121848)), Value(18.0)), 1) && less(s2_82423, Value((num(get(h4_82408, NM(96), SITE(121849))) - 18.0)), 0)));
}
// function 106470
Value w13704(const Call& c) { (void)c;   const Value o_82445 = c.fn->held_()[0]; const Value e_82453 = c.fn->held_()[1];  Value f3_82456 = c[0]; 
return add(({ const Value t185629[] = {f3_82456}; call(o_82445, undefined, t185629, uint32_t(1)); }), e_82453);
}
// function 108055
Value w13836(const Call& c) { (void)c;     Value s2_83097 = c[0]; 
return get(s2_83097, NM(1726), SITE(122738));
}
// colours 110670
Value w13977(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_83589 = c[0]; Value z_83590 = c[1]; Value h4_83591 = c[2]; Value side7_83592 = c[3]; Value s0_83593 = c[4]; 
Value w_83594 = get(self, NM(4), SITE(123601)); const Value t187740 = listOf(({ const Value t187738 = w_83594; ({ const Value t187739[] = {X_83589}; invoke(t187738, NM(400), SITE(123602), t187739, uint32_t(1)); }); })); Value a2_83595 = element(t187740, 0.0); Value b_83596 = element(t187740, 1.0); Value t_83597 = element(t187740, 2.0); Value R3_83598 = ({ Value t187741 = get(get(self, NM(78), SITE(123603)), NM(372), SITE(123604)); element(t187741, (less(t_83597, Value(0.5), 0) ? a2_83595 : b_83596)); }); Value both_83599 = Value(function(w13978, "both", 1, {a2_83595, t_83597, b_83596, self}, 2));
Value c2_83600 = undefined;
if (truthy(get(self, NM(325), SITE(123605)))) {
{
Value A3_83609 = element(get(get(self, NM(78), SITE(123606)), NM(372), SITE(123607)), a2_83595); Value B12_83610 = element(get(get(self, NM(78), SITE(123608)), NM(372), SITE(123609)), b_83596); double d2_83611 = (0.95 + (0.1 * num(({ const Value t187742[] = {get(w_83594, NM(106), SITE(123610)), Value(22.0), Value(std::floor((num(X_83589) / 20.0))), Value(double(i32(num(z_83590)) | i32(0.0)))}; call(G.hash_226, undefined, t187742, uint32_t(4)); }))));
return made(SHAPE(2002), {({ const Value t187748 = ({ const Value t187743[] = {({ const Value t187744 = self; ({ const Value t187745[] = {get(A3_83609, NM(364), SITE(123611))}; invoke(t187744, NM(939), SITE(123612), t187745, uint32_t(1)); }); }), ({ const Value t187746 = self; ({ const Value t187747[] = {get(B12_83610, NM(364), SITE(123613))}; invoke(t187746, NM(939), SITE(123614), t187747, uint32_t(1)); }); }), t_83597}; call(G.mixc10_3575, undefined, t187743, uint32_t(3)); }); ({ const Value t187749[] = {Value(function(w13979, "", 1, {Value(d2_83611)}, 2))}; invoke(t187748, NM(16), SITE(123615), t187749, uint32_t(1)); }); }), ({ const Value t187750[] = {({ const Value t187753 = ({ const Value t187751 = self; ({ const Value t187752[] = {get(A3_83609, NM(339), SITE(123616))}; invoke(t187751, NM(939), SITE(123617), t187752, uint32_t(1)); }); }); truthy(t187753) ? t187753 : G.ROCK2_3580; }), ({ const Value t187756 = ({ const Value t187754 = self; ({ const Value t187755[] = {get(B12_83610, NM(339), SITE(123618))}; invoke(t187754, NM(939), SITE(123619), t187755, uint32_t(1)); }); }); truthy(t187756) ? t187756 : G.ROCK2_3580; }), t_83597}; call(G.mixc10_3575, undefined, t187750, uint32_t(3)); }), ({ Value t187757 = get(get(self, NM(78), SITE(123620)), NM(372), SITE(123621)); element(t187757, (less(t_83597, Value(0.5), 0) ? a2_83595 : b_83596)); })});
}
}
Value over21_83601 = ({ const Value t187758[] = {w_83594, X_83589}; call(G.over17_3261, undefined, t187758, uint32_t(2)); }); Value F6_83602 = ((((less(z_83590, Value(57.0), 1) && !truthy(get(R3_83598, NM(99), SITE(123622)))) && !truthy(get(R3_83598, NM(1570), SITE(123623)))) && !truthy(({ const Value t187759 = over21_83601; !truthy(t187759) ? t187759 : Value(less(z_83590, Value(280.0), 0)); }))) ? f3678(self, X_83589, z_83590, side7_83592) : null);
(void)(c2_83600 = (truthy(F6_83602) ? ({ const Value t187760[] = {({ const Value t187761 = self; ({ const Value t187762[] = {({ const Value t187763[] = {TX(629)}; call(both_83599, undefined, t187763, uint32_t(1)); })}; invoke(t187761, NM(350), SITE(123624), t187762, uint32_t(1)); }); }), get(F6_83602, NM(128), SITE(123625)), Value((truthy(get(F6_83602, NM(1664), SITE(123626))) ? 1.0 : 0.85))}; call(G.mixc10_3575, undefined, t187760, uint32_t(3)); }) : ({ const Value t187764 = self; ({ const Value t187765[] = {({ const Value t187766[] = {TX(629)}; call(both_83599, undefined, t187766, uint32_t(1)); })}; invoke(t187764, NM(350), SITE(123627), t187765, uint32_t(1)); }); })));
double d_83603 = (less(z_83590, Value(57.0), 0) ? (0.985 + (0.03 * num(({ const Value t187767[] = {get(w_83594, NM(106), SITE(123628)), Value(22.0), Value(std::floor((num(X_83589) / 20.0))), Value(double(i32(num(z_83590)) | i32(0.0)))}; call(G.hash_226, undefined, t187767, uint32_t(4)); })))) : (truthy(over21_83601) ? (0.97 + (0.06 * num(({ const Value t187768[] = {get(w_83594, NM(106), SITE(123629)), Value(22.0), Value(std::floor((num(X_83589) / 20.0))), Value(double(i32(num(z_83590)) | i32(0.0)))}; call(G.hash_226, undefined, t187768, uint32_t(4)); })))) : (0.94 + (0.12 * num(({ const Value t187769[] = {get(w_83594, NM(106), SITE(123630)), Value(22.0), Value(std::floor((num(X_83589) / 20.0))), Value(double(i32(num(z_83590)) | i32(0.0)))}; call(G.hash_226, undefined, t187769, uint32_t(4)); }))))));
Value far7_83604 = (truthy(get(R3_83598, NM(1347), SITE(123633))) ? ({ Arr* t187770 = array(2); t187770->push(z_83590); spread(t187770, (truthy(get(R3_83598, NM(1292), SITE(123632))) ? listed({Value(170.0), Value(260.0)}) : (truthy(get(R3_83598, NM(1378), SITE(123631))) ? listed({Value(700.0), Value(900.0)}) : listed({Value(2600.0), Value(3400.0)})))); const Value t187770r = call(G.ease_225, undefined, t187770->a, uint32_t(t187770->n)); keep(t187770); t187770r; }) : Value(0.0));
if (less(far7_83604, Value(0.0), 1)) {
(void)(c2_83600 = ({ const Value t187771[] = {c2_83600, ({ const Value t187772[] = {TX(631)}; call(both_83599, undefined, t187772, uint32_t(1)); }), far7_83604}; call(G.mixc10_3575, undefined, t187771, uint32_t(3)); }));
}
(void)(c2_83600 = listed({Value((num(element(c2_83600, 0.0)) * d_83603)), Value((num(element(c2_83600, 1.0)) * d_83603)), Value((num(element(c2_83600, 2.0)) * d_83603))}));
Value rock3_83605 = ({ const Value t187773[] = {TX(1761)}; call(both_83599, undefined, t187773, uint32_t(1)); });
return made(SHAPE(2003), {c2_83600, rock3_83605, R3_83598, over21_83601, ({ Value t187775; t187775 = ({ const Value t187776 = F6_83602; if (t187776.none()) goto L187774; get(t187776, NM(488), SITE(123634)); }); L187774: t187775; }), ({ Value t187778; t187778 = ({ const Value t187779 = F6_83602; if (t187779.none()) goto L187777; get(t187779, NM(611), SITE(123635)); }); L187777: t187778; }), ({ Value t187781; t187781 = ({ const Value t187782 = F6_83602; if (t187782.none()) goto L187780; get(t187782, NM(626), SITE(123636)); }); L187780: t187781; }), ({ Value t187784; t187784 = ({ const Value t187785 = F6_83602; if (t187785.none()) goto L187783; get(t187785, NM(764), SITE(123637)); }); L187783: t187784; })});
}
// grove 111014
Value w14057(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_83927 = c[0]; 
Value w_83928 = get(self, NM(4), SITE(124331)); double S03_83929 = (num(k_83927) * G.WOOD6_3567); Value o_83930 = ({ const Value t188444 = get(self, NM(122), SITE(124332)); ({ const Value t188445[] = {Value(S03_83929), Value(object())}; invoke(t188444, NM(53), SITE(124333), t188445, uint32_t(2)); }); }); Value out10_83931 = made(SHAPE(2008), {Value(S03_83929), Value(G.WOOD6_3567), get(o_83930, NM(7), SITE(124334)), get(o_83930, NM(8), SITE(124335)), get(o_83930, NM(108), SITE(124336)), Value(array()), get(self, NM(332), SITE(124337)), ({ const Value t188446 = w_83928; ({ const Value t188447[] = {Value((S03_83929 - 700.0)), Value(((S03_83929 + G.WOOD6_3567) + 700.0))}; invoke(t188446, NM(74), SITE(124338), t188447, uint32_t(2)); }); })}); Value list5_83932 = get(out10_83931, NM(74), SITE(124339));
{ double q2_83935 = S03_83929;
for (; ({ double t188449 = q2_83935; (t188449 < (S03_83929 + G.WOOD6_3567)); }); (void)(q2_83935 = (q2_83935 + 100.0))) {
(void)({ const Value t188450 = self; ({ const Value t188451[] = {out10_83931, Value(q2_83935), made(SHAPE(2006), {({ const Value t188452 = list5_83932; ({ const Value t188453[] = {Value(function(w14058, "", 1, {}, 2))}; invoke(t188452, NM(52), SITE(124340), t188453, uint32_t(1)); }); }), ({ const Value t188454 = list5_83932; ({ const Value t188455[] = {Value(function(w14059, "", 1, {}, 2))}; invoke(t188454, NM(52), SITE(124341), t188455, uint32_t(1)); }); }), ({ const Value t188456 = list5_83932; ({ const Value t188457[] = {Value(function(w14060, "", 1, {}, 2))}; invoke(t188456, NM(52), SITE(124342), t188457, uint32_t(1)); }); }), ({ const Value t188458 = list5_83932; ({ const Value t188459[] = {Value(function(w14061, "", 1, {}, 2))}; invoke(t188458, NM(52), SITE(124343), t188459, uint32_t(1)); }); })})}; invoke(t188450, NM(3130), SITE(124344), t188451, uint32_t(3)); }); });
} }
Value all6_83933 = ({ const Value t188460 = get(out10_83931, NM(270), SITE(124345)); truthy(t188460) ? t188460 : Value(array()); });
(void)({ const Value t188461 = all6_83933; ({ const Value t188462[] = {Value(function(w14062, "", 2, {}, 2))}; invoke(t188461, NM(67), SITE(124346), t188462, uint32_t(1)); }); });
Value V3_83934 = Value(array());
for (Walk t188463(all6_83933); t188463.next();) { Value q2_83942 = t188463.now();
(void)({ const Value t188464 = V3_83934; ({ Arr* t188465 = array(1); spread(t188465, element(q2_83942, 1.0)); const Value t188465r = invoke(t188464, NM(2), SITE(124347), t188465->a, uint32_t(t188465->n)); keep(t188465); t188465r; }); });
}
(void)({ const Value t188466 = null; set(out10_83931, NM(270), t188466, SITE(124348)); t188466; });
if (truthy(lengthOf(V3_83934, SITE(124349)))) {
(void)({ const Value t188470 = ({ const Value t188467 = get(self, NM(312), SITE(124350)); ({ const Value t188468[] = {TX(2420), ({ const Value t188469[] = {V3_83934}; construct(global(NM(510), SITE(124351)), t188469, uint32_t(1)); })}; invoke(t188467, NM(1733), SITE(124352), t188468, uint32_t(2)); }); }); set(out10_83931, NM(219), t188470, SITE(124353)); t188470; });
}
if (truthy(get(out10_83931, NM(3172), SITE(124354)))) {
{
(void)({ const Value t188474 = ({ const Value t188471 = get(self, NM(312), SITE(124355)); ({ const Value t188472[] = {TX(1354), ({ const Value t188473[] = {get(out10_83931, NM(3172), SITE(124356))}; construct(global(NM(510), SITE(124357)), t188473, uint32_t(1)); })}; invoke(t188471, NM(1733), SITE(124358), t188472, uint32_t(2)); }); }); set(out10_83931, NM(3172), t188474, SITE(124359)); t188474; });
}
}
return out10_83931;
}
// function 111338
Value w14128(const Call& c) { (void)c;   const Value X_84298 = c.fn->held_()[0]; const Value side7_84285 = c.fn->held_()[1]; const Value zt_84303 = c.fn->held_()[2];  Value q3_84326 = c[0]; 
return Value((std::fabs(({ double t189193 = ({ double t189192 = (num(X_84298) - num(get(q3_84326, NM(1058), SITE(124910)))); Jhypot(t189192, ({ Value t189191 = (less(side7_84285, Value(0.0), 0) ? zt_84303 : Value((63.7 - num(zt_84303)))); (num(t189191) - num(get(q3_84326, NM(1622), SITE(124911)))); })); }); (t189193 - num(get(q3_84326, NM(90), SITE(124912)))); })) < 16.0));
}
// put3 114137
Value w14337(const Call& c) { Globals& G = *now_; (void)c;     Value o_85554 = c[0]; 
return ({ const Value t191833 = global(NM(50), SITE(127553)); ({ const Value t191834[] = {G.KINDS7_3654, o_85554}; invoke(t191833, NM(427), SITE(127554), t191834, uint32_t(2)); }); });
}
// back 114304
Value w14347(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85570 = c[0]; 
(void)({ const Value t191944[] = {P14_85570, TX(8843)}; call(G.line5_3651, undefined, t191944, uint32_t(2)); });
(void)({ const Value t191945 = P14_85570; ({ const Value t191946[] = {({ const Value t191947[] = {Value(71.0), Value(31.0), Value(89.0), Value(33.0), Value(3.0)}; call(G.pan2_3630, undefined, t191947, uint32_t(5)); }), TX(1416), Value(0.8)}; invoke(t191945, NM(181), SITE(127587), t191946, uint32_t(3)); }); });
(void)({ const Value t191948 = P14_85570; ({ const Value t191949[] = {({ const Value t191950[] = {Value((-20.0)), Value(89.6), Value(20.0), Value(92.0), Value(1.0)}; call(G.bx_3628, undefined, t191950, uint32_t(5)); }), TX(2510)}; invoke(t191948, NM(181), SITE(127588), t191949, uint32_t(2)); }); });
(void)({ const Value t191951[] = {P14_85570, listed({listed({Value(74.0), Value(86.0)}), listed({Value(89.0), Value(86.0)}), listed({Value(87.0), Value(115.0)}), listed({Value(75.0), Value(119.0)})}), TX(8844), Value(true), Value(2.4)}; call(G.lam_6673, undefined, t191951, uint32_t(5)); });
(void)({ const Value t191952 = P14_85570; ({ const Value t191953[] = {({ const Value t191954[] = {Value(35.0), Value(40.0), Value(44.0), Value(44.0), Value(3.0)}; call(G.pan2_3630, undefined, t191954, uint32_t(5)); }), TX(2531), Value(0.75)}; invoke(t191952, NM(181), SITE(127589), t191953, uint32_t(3)); }); });
(void)({ const Value t191955 = P14_85570; ({ const Value t191956[] = {({ const Value t191957[] = {Value(62.0), Value(47.0), Value(78.0), Value(50.4), Value(1.0)}; call(G.bx_3628, undefined, t191957, uint32_t(5)); }), TX(8814)}; invoke(t191955, NM(96), SITE(127590), t191956, uint32_t(2)); }); });
(void)({ const Value t191958 = P14_85570; ({ const Value t191959[] = {TX(1421), ({ const Value t191960[] = {Value((-11.0)), Value(159.4), Value(11.0), Value(161.6), Value(1.0)}; call(G.bx_3628, undefined, t191960, uint32_t(5)); })}; invoke(t191958, NM(257), SITE(127591), t191959, uint32_t(2)); }); });
return undefined;
}
// nose 116813
Value w14536(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86003 = c[0]; 
Value f3_86004 = ({ const Value t194564[] = {listed({Value((-50.0)), Value(310.0), Value(3.0)}), listed({Value(50.0), Value(310.0), Value(3.0)}), listed({Value(58.0), Value(350.0), Value(4.0)}), listed({Value((-58.0)), Value(350.0), Value(4.0)})}; call(G.pp_3627, undefined, t194564, uint32_t(4)); });
(void)({ const Value t194565 = P14_86003; ({ const Value t194566[] = {f3_86004, TX(2532)}; invoke(t194565, NM(181), SITE(128333), t194566, uint32_t(2)); }); });
(void)({ const Value t194567 = P14_86003; ({ const Value t194568[] = {f3_86004, Value(322.0), Value(350.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1575), Value(0.14)})})}; invoke(t194567, NM(236), SITE(128334), t194568, uint32_t(4)); }); });
(void)({ const Value t194569 = P14_86003; ({ const Value t194570[] = {TX(9008), Value(5.0), TX(2562), Value(0.8)}; invoke(t194569, NM(183), SITE(128335), t194570, uint32_t(4)); }); });
(void)f4601(P14_86003, made(SHAPE(2068), {Value(121.0), Value(46.0), Value(284.0), TX(9), TX(2562), listed({Value(178.0), Value(110.0), Value(256.0), Value(104.0), Value(9.0), Value((-1.4)), Value(1.4)}), Value(216.0), listed({Value(118.0), Value(150.0), Value(60.0), Value(66.0), Value(3.0)}), TX(2549), listed({Value(46.0), Value(98.0), TX(1446)}), ({ const Value t194571[] = {Value(72.0), Value(114.0), Value(68.0), Value(88.0), Value(3.0)}; call(G.pair2_3713, undefined, t194571, uint32_t(5)); }), Value(1.0), Value(0.0)}));
(void)({ const Value t194572[] = {P14_86003, Value(58.0), TX(2529), Value(0.0), listed({Value(54.0), Value(96.0), Value(74.0)})}; call(G.plate4_6677, undefined, t194572, uint32_t(5)); });
(void)({ const Value t194573[] = {P14_86003, Value(92.0), Value(274.0), TX(1426)}; call(G.tops_3707, undefined, t194573, uint32_t(4)); });
return undefined;
}
// strip2 118050
Value w14622(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86263 = c[0]; Value kind3_86264 = c[1]; Value d_86265 = c[2]; 
(void)({ const Value t196158 = P14_86263; ({ const Value t196159[] = {d_86265, TX(1424)}; invoke(t196158, NM(96), SITE(128864), t196159, uint32_t(2)); }); });
(void)({ const Value t196160 = P14_86263; ({ const Value t196161[] = {d_86265, Value(1.8), TX(1424), Value(1.0)}; invoke(t196160, NM(1805), SITE(128865), t196161, uint32_t(4)); }); });
(void)({ const Value t196162 = P14_86263; ({ const Value t196163[] = {kind3_86264, d_86265}; invoke(t196162, NM(257), SITE(128866), t196163, uint32_t(2)); }); });
if (truthy(({ const Value t196164[] = {P14_86263}; call(G.dim9_3637, undefined, t196164, uint32_t(1)); }))) {
{
Value n3_86266 = ({ const Value t196169 = ({ const Value t196167 = ({ const Value t196165 = d_86265; ({ const Value t196166[] = {regex(TX(6701), "g")}; invoke(t196165, NM(1045), SITE(128867), t196166, uint32_t(1)); }); }); ({ const Value t196168[] = {global(NM(1043), SITE(128868))}; invoke(t196167, NM(16), SITE(128869), t196168, uint32_t(1)); }); }); ({ const Value t196170[] = {Value(function(w14623, "", 2, {}, 2))}; invoke(t196169, NM(52), SITE(128870), t196170, uint32_t(1)); }); }); double a2_86267 = num(({ const Value t196171 = global(NM(14), SITE(128871)); ({ Arr* t196172 = array(1); spread(t196172, n3_86266); const Value t196172r = invoke(t196171, NM(287), SITE(128872), t196172->a, uint32_t(t196172->n)); keep(t196172); t196172r; }); })); double b_86268 = num(({ const Value t196173 = global(NM(14), SITE(128873)); ({ Arr* t196174 = array(1); spread(t196174, n3_86266); const Value t196174r = invoke(t196173, NM(288), SITE(128874), t196174->a, uint32_t(t196174->n)); keep(t196174); t196174r; }); }));
(void)({ const Value t196175 = P14_86263; ({ const Value t196176[] = {d_86265, Value(a2_86267), Value(b_86268), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.5), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.26)})})}; invoke(t196175, NM(1806), SITE(128875), t196176, uint32_t(4)); }); });
}
}
return undefined;
}
// nose 118207
Value w14632(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86286 = c[0]; 
(void)({ const Value t196316 = P14_86286; ({ const Value t196317[] = {({ const Value t196318[] = {Value((-74.0)), Value(97.0), Value(74.0), Value(100.6), Value(1.0)}; call(G.bx_3628, undefined, t196318, uint32_t(5)); }), TX(2562), Value(0.8)}; invoke(t196316, NM(181), SITE(128920), t196317, uint32_t(3)); }); });
(void)f4564(P14_86286, TX(180), Value(54.0), 74.0, 11.0, TX(2549), undefined);
(void)f4564(P14_86286, TX(1857), Value(54.0), 54.0, 4.6, TX(2510), undefined);
(void)({ const Value t196319 = P14_86286; ({ const Value t196320[] = {({ const Value t196321[] = {Value(46.0), Value(32.0), Value(90.0), Value(36.0), Value(8.0)}; call(G.pan2_3630, undefined, t196321, uint32_t(5)); }), Value(0.7), TX(2505), Value(0.7)}; invoke(t196319, NM(183), SITE(128921), t196320, uint32_t(4)); }); });
(void)({ const Value t196322 = P14_86286; ({ const Value t196323[] = {({ const Value t196324[] = {Value((-20.0)), Value(66.0), Value(20.0), Value(70.0), Value(2.0)}; call(G.bx_3628, undefined, t196324, uint32_t(5)); }), TX(2510)}; invoke(t196322, NM(181), SITE(128922), t196323, uint32_t(2)); }); });
(void)({ const Value t196325[] = {P14_86286, Value(29.0), Value(42.0), TX(2532), Value(73.0), Value(66.0)}; call(G.bump2_6676, undefined, t196325, uint32_t(6)); });
return undefined;
}
// nose 118722
Value w14680(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86388 = c[0]; 
(void)({ const Value t196848[] = {P14_86388, Value((-130.0)), Value(128.0), Value(130.0), Value(160.0)}; call(G.dust_3750, undefined, t196848, uint32_t(5)); });
(void)({ const Value t196849[] = {P14_86388, ({ const Value t196850[] = {Value((-124.0)), Value(134.0), Value(124.0), Value(172.0)}; call(G.bx_3628, undefined, t196850, uint32_t(4)); }), Value(function(w14681, "", 0, {P14_86388}, 2))}; call(G.inside9_3635, undefined, t196849, uint32_t(3)); });
(void)({ const Value t196851[] = {P14_86388, TX(180), ({ const Value t196852[] = {Value(84.0), Value(148.0), Value(118.0), Value(160.0), Value(3.0)}; call(G.bx_3628, undefined, t196852, uint32_t(5)); })}; call(G.strip2_3745, undefined, t196851, uint32_t(3)); });
(void)({ const Value t196853[] = {P14_86388, TX(1857), ({ const Value t196854[] = {Value(84.0), Value(162.0), Value(98.0), Value(169.0), Value(2.0)}; call(G.bx_3628, undefined, t196854, uint32_t(5)); })}; call(G.strip2_3745, undefined, t196853, uint32_t(3)); });
return undefined;
}
// bonnet 122445
Value w14853(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87348 = c[0]; 
(void)({ const Value t204310[] = {P14_87348, get(get(P14_87348, NM(112), SITE(131605)), NM(1056), SITE(131606)), Value(function(w14854, "", 0, {P14_87348}, 2))}; call(G.dress6_3792, undefined, t204310, uint32_t(3)); });
return undefined;
}
// rear 123913
Value w14916(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87676 = c[0]; 
Value D9_87677 = ({ const Value t206958[] = {G.B19_3847}; call(G.sym_3833, undefined, t206958, uint32_t(1)); });
(void)({ const Value t206959 = P14_87676; ({ const Value t206960[] = {Value(75.0), Value(31.7), Value(19.5)}; invoke(t206959, NM(539), SITE(132529), t206960, uint32_t(3)); }); });
(void)({ const Value t206961[] = {P14_87676, Value(128.0), Value(12.0), Value(25.0)}; call(G.under7_3839, undefined, t206961, uint32_t(4)); });
(void)({ const Value t206962 = P14_87676; ({ const Value t206963[] = {TX(11075), TX(2531)}; invoke(t206962, NM(181), SITE(132530), t206963, uint32_t(2)); }); });
(void)({ const Value t206964 = P14_87676; ({ const Value t206965[] = {D9_87677}; invoke(t206964, NM(181), SITE(132531), t206965, uint32_t(1)); }); });
(void)({ const Value t206966[] = {P14_87676, D9_87677, Value(86.7), Value(23.0), Value(143.9)}; call(G.round11_3837, undefined, t206966, uint32_t(5)); });
(void)({ const Value t206967[] = {P14_87676, D9_87677, Value(60.0), Value(63.4), Value(66.0), TX(1355), Value(0.5)}; call(G.band4_3838, undefined, t206967, uint32_t(7)); });
(void)({ const Value t206968[] = {P14_87676, D9_87677, Value(34.0), Value(42.0), Value(54.0), TX(1416), Value(0.34)}; call(G.band4_3838, undefined, t206968, uint32_t(7)); });
Value W8_87678 = TX(11076);
(void)({ const Value t206969[] = {P14_87676, W8_87678, TX(11077), Value(100.0), Value(135.0), listed({listed({Value(33.0), Value(108.0), Value(23.0), Value(13.0)}), listed({Value(33.0), Value(121.0), Value(22.0), Value(11.0)})})}; call(G.pane6_3840, undefined, t206969, uint32_t(6)); });
(void)({ const Value t206970 = P14_87676; ({ const Value t206971[] = {W8_87678, Value(0.45), TX(2505), Value(0.6)}; invoke(t206970, NM(183), SITE(132532), t206971, uint32_t(4)); }); });
(void)({ const Value t206972 = P14_87676; ({ const Value t206973[] = {({ const Value t206974[] = {Value(5.6), Value(103.0), Value(2.4), Value(2.0)}; call(G.ell_3835, undefined, t206974, uint32_t(4)); }), TX(1424)}; invoke(t206972, NM(181), SITE(132533), t206973, uint32_t(2)); }); });
(void)({ const Value t206975 = P14_87676; ({ const Value t206976[] = {TX(11078), Value(1.2), TX(1424), Value(1.0)}; invoke(t206975, NM(183), SITE(132534), t206976, uint32_t(4)); }); });
(void)({ const Value t206977 = P14_87676; ({ const Value t206978[] = {TX(11079), Value(0.8), TX(1424), Value(1.0)}; invoke(t206977, NM(183), SITE(132535), t206978, uint32_t(4)); }); });
(void)({ const Value t206979 = P14_87676; ({ const Value t206980[] = {TX(11080), Value(0.4), TX(2505), Value(0.5)}; invoke(t206979, NM(183), SITE(132536), t206980, uint32_t(4)); }); });
(void)({ const Value t206981 = P14_87676; ({ const Value t206982[] = {TX(11081), Value(0.5), TX(2505), Value(0.7)}; invoke(t206981, NM(1805), SITE(132537), t206982, uint32_t(4)); }); });
(void)({ const Value t206983 = P14_87676; ({ const Value t206984[] = {TX(11082), Value(0.55), TX(2505), Value(0.85)}; invoke(t206983, NM(1805), SITE(132538), t206984, uint32_t(4)); }); });
(void)({ const Value t206985 = P14_87676; ({ const Value t206986[] = {TX(11083), Value(64.0), Value(92.0), listed({listed({Value(0.0), TX(1416), Value(0.42)}), listed({Value(0.7), TX(1416), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.12)})})}; invoke(t206985, NM(1806), SITE(132539), t206986, uint32_t(4)); }); });
Value H6_87679 = ({ const Value t206987[] = {Value(0.0), Value(74.8), Value(21.0), Value(7.0), Value(2.0)}; call(G.box7_3836, undefined, t206987, uint32_t(5)); });
(void)({ const Value t206988 = P14_87676; ({ const Value t206989[] = {H6_87679, TX(1416), Value(0.7)}; invoke(t206988, NM(181), SITE(132540), t206989, uint32_t(3)); }); });
(void)({ const Value t206990 = P14_87676; ({ const Value t206991[] = {H6_87679, Value(0.4), TX(2505), Value(0.7)}; invoke(t206990, NM(183), SITE(132541), t206991, uint32_t(4)); }); });
(void)({ const Value t206992 = P14_87676; ({ const Value t206993[] = {({ const Value t206994[] = {Value((-1.8)), Value(74.6), Value(12.6), Value(3.8), Value(0.8)}; call(G.box7_3836, undefined, t206994, uint32_t(5)); }), TX(1424)}; invoke(t206992, NM(181), SITE(132542), t206993, uint32_t(2)); }); });
(void)({ const Value t206995 = P14_87676; ({ const Value t206996[] = {({ const Value t206997[] = {Value(7.6), Value(74.8), Value(1.1)}; call(G.ell_3835, undefined, t206997, uint32_t(3)); }), TX(2549), Value(0.8)}; invoke(t206995, NM(181), SITE(132543), t206996, uint32_t(3)); }); });
(void)({ const Value t206998 = P14_87676; ({ const Value t206999[] = {TX(11084), Value(92.0), Value(97.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.45)})})}; invoke(t206998, NM(236), SITE(132544), t206999, uint32_t(4)); }); });
Value L3_87680 = TX(11085);
(void)({ const Value t207000 = P14_87676; ({ const Value t207001[] = {L3_87680, TX(1424)}; invoke(t207000, NM(96), SITE(132545), t207001, uint32_t(2)); }); });
(void)({ const Value t207002 = P14_87676; ({ const Value t207003[] = {TX(46), TX(11086), listed({Value(150.0), Value(22.0), Value(22.0)})}; invoke(t207002, NM(257), SITE(132546), t207003, uint32_t(3)); }); });
(void)({ const Value t207004 = P14_87676; ({ const Value t207005[] = {TX(1857), TX(11087), listed({Value(196.0), Value(92.0), Value(22.0)})}; invoke(t207004, NM(257), SITE(132547), t207005, uint32_t(3)); }); });
(void)({ const Value t207006 = P14_87676; ({ const Value t207007[] = {TX(2524), TX(11088), listed({Value(176.0), Value(178.0), Value(176.0)})}; invoke(t207006, NM(257), SITE(132548), t207007, uint32_t(3)); }); });
for (Walk t207008(listed({Value(73.0), Value(75.0), Value(77.4), Value(79.4), Value(81.2), Value(89.0), Value(91.0)})); t207008.next();) { Value y_87684 = t207008.now();
(void)({ const Value t207009 = P14_87676; ({ const Value t207010[] = {glue({TX(1643), Value((less(y_87684, Value(77.0), 0) ? 58.8 : 51.6)), TX(1), y_87684, TX(2502), Value((66.0 + ((92.8 - num(y_87684)) * 0.66))), TX(1), y_87684}), Value(0.3), TX(8814), Value(0.55)}; invoke(t207009, NM(1805), SITE(132549), t207010, uint32_t(4)); }); });
}
(void)({ const Value t207011 = P14_87676; ({ const Value t207012[] = {TX(11089), Value(0.25), TX(2532), Value(0.8)}; invoke(t207011, NM(1805), SITE(132550), t207012, uint32_t(4)); }); });
(void)({ const Value t207013 = P14_87676; ({ const Value t207014[] = {L3_87680, Value(0.45), TX(2505), Value(0.8)}; invoke(t207013, NM(1805), SITE(132551), t207014, uint32_t(4)); }); });
(void)({ const Value t207015 = P14_87676; ({ const Value t207016[] = {TX(11090), Value(0.5), TX(2505), Value(0.75)}; invoke(t207015, NM(1805), SITE(132552), t207016, uint32_t(4)); }); });
Value S37_87681 = TX(11091);
(void)({ const Value t207017 = P14_87676; ({ const Value t207018[] = {S37_87681, TX(2510)}; invoke(t207017, NM(96), SITE(132553), t207018, uint32_t(2)); }); });
(void)({ const Value t207019 = P14_87676; ({ const Value t207020[] = {S37_87681, Value(53.0), Value(61.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(88.0), Value(93.0), Value(97.0)}), Value(0.8)})})}; invoke(t207019, NM(1806), SITE(132554), t207020, uint32_t(4)); }); });
(void)({ const Value t207021 = P14_87676; ({ const Value t207022[] = {S37_87681, Value(0.4), TX(2505), Value(0.8)}; invoke(t207021, NM(1805), SITE(132555), t207022, uint32_t(4)); }); });
Value N8_87682 = TX(11092);
(void)({ const Value t207023 = P14_87676; ({ const Value t207024[] = {N8_87682, Value(43.0), Value(58.0), listed({listed({Value(0.0), TX(1416), Value(0.2)}), listed({Value(1.0), TX(1766), Value(0.8)})})}; invoke(t207023, NM(236), SITE(132556), t207024, uint32_t(4)); }); });
(void)({ const Value t207025 = P14_87676; ({ const Value t207026[] = {N8_87682, Value(0.35), TX(2505), Value(0.4)}; invoke(t207025, NM(183), SITE(132557), t207026, uint32_t(4)); }); });
(void)({ const Value t207027 = P14_87676; ({ const Value t207028[] = {({ const Value t207029[] = {Value(0.0), Value(50.8), Value(53.4), Value(12.4), Value(0.6)}; call(G.box7_3836, undefined, t207029, uint32_t(5)); }), TX(1424)}; invoke(t207027, NM(181), SITE(132558), t207028, uint32_t(2)); }); });
(void)({ const Value t207030 = P14_87676; ({ const Value t207031[] = {Value(0.0), Value(50.8), Value(52.0), Value(11.0)}; invoke(t207030, NM(573), SITE(132559), t207031, uint32_t(4)); }); });
Value U2_87683 = ({ const Value t207032[] = {TX(11093)}; call(G.sym_3833, undefined, t207032, uint32_t(1)); });
(void)({ const Value t207033 = P14_87676; ({ const Value t207034[] = {U2_87683, TX(2510)}; invoke(t207033, NM(181), SITE(132560), t207034, uint32_t(2)); }); });
(void)({ const Value t207035 = P14_87676; ({ const Value t207036[] = {U2_87683, Value(23.0), Value(36.0), listed({listed({Value(0.0), TX(1424), Value(0.8)}), listed({Value(0.7), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(92.0)}), Value(0.5)})})}; invoke(t207035, NM(236), SITE(132561), t207036, uint32_t(4)); }); });
(void)({ const Value t207037 = P14_87676; ({ const Value t207038[] = {TX(11094), TX(1424)}; invoke(t207037, NM(181), SITE(132562), t207038, uint32_t(2)); }); });
return undefined;
}
// draw 124684
Value w14944(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87827 = c[0]; 
(void)({ const Value t208289 = P14_87827; ({ const Value t208290[] = {({ const Value t208291[] = {Value(0.0), Value(0.0), Value(19.0)}; call(G.ell_3835, undefined, t208291, uint32_t(3)); }), Value(2.0), listed({Value(30.0), Value(32.0), Value(35.0)}), Value(1.0)}; invoke(t208289, NM(183), SITE(133059), t208290, uint32_t(4)); }); });
(void)({ const Value t208292 = P14_87827; ({ const Value t208293[] = {({ const Value t208294[] = {Value(0.0), Value(0.0), Value(19.5)}; call(G.ell_3835, undefined, t208294, uint32_t(3)); }), Value(0.5), listed({Value(104.0), Value(109.0), Value(116.0)}), Value(0.6)}; invoke(t208292, NM(183), SITE(133060), t208293, uint32_t(4)); }); });
for (Walk t208295(listed({Value(1.0), Value((-1.0))})); t208295.next();) { Value s2_87828 = t208295.now();
{
Value S37_87829 = glue({TX(1643), Value((num(s2_87828) * 3.0)), TX(11370), Value((num(s2_87828) * 7.0)), TX(11371), Value((num(s2_87828) * 12.0)), TX(11372), Value((num(s2_87828) * 18.4)), TX(11373), Value((num(s2_87828) * 18.8)), TX(11374), Value((num(s2_87828) * 12.0)), TX(11375), Value((num(s2_87828) * 7.0)), TX(11376), Value((num(s2_87828) * 3.0)), TX(11377)});
(void)({ const Value t208296 = P14_87827; ({ const Value t208297[] = {S37_87829, listed({Value(38.0), Value(40.0), Value(44.0)})}; invoke(t208296, NM(181), SITE(133061), t208297, uint32_t(2)); }); });
(void)({ const Value t208298 = P14_87827; ({ const Value t208299[] = {glue({TX(1643), Value((num(s2_87828) * 4.0)), TX(11378), Value((num(s2_87828) * 8.0)), TX(11379), Value((num(s2_87828) * 12.0)), TX(11380), Value((num(s2_87828) * 17.6)), TX(11381)}), Value(0.5), listed({Value(112.0), Value(118.0), Value(126.0)}), Value(0.6)}; invoke(t208298, NM(183), SITE(133062), t208299, uint32_t(4)); }); });
(void)({ const Value t208300 = P14_87827; ({ const Value t208301[] = {S37_87829, Value(0.3), TX(1424), Value(0.7)}; invoke(t208300, NM(183), SITE(133063), t208301, uint32_t(4)); }); });
}
}
(void)({ const Value t208302 = P14_87827; ({ const Value t208303[] = {({ const Value t208304[] = {Value(0.0), Value(0.0), Value(5.0)}; call(G.ell_3835, undefined, t208304, uint32_t(3)); }), listed({Value(40.0), Value(42.0), Value(46.0)})}; invoke(t208302, NM(181), SITE(133064), t208303, uint32_t(2)); }); });
(void)({ const Value t208305 = P14_87827; ({ const Value t208306[] = {({ const Value t208307[] = {Value(0.0), Value(0.0), Value(5.0)}; call(G.ell_3835, undefined, t208307, uint32_t(3)); }), Value(0.4), TX(1424), Value(0.8)}; invoke(t208305, NM(183), SITE(133065), t208306, uint32_t(4)); }); });
(void)({ const Value t208308 = P14_87827; ({ const Value t208309[] = {({ const Value t208310[] = {Value(0.0), Value(0.0), Value(4.2)}; call(G.ell_3835, undefined, t208310, uint32_t(3)); }), Value(0.5), TX(2549), Value(0.7)}; invoke(t208308, NM(183), SITE(133066), t208309, uint32_t(4)); }); });
(void)({ const Value t208311 = P14_87827; ({ const Value t208312[] = {({ const Value t208313[] = {Value(0.0), Value(0.0), Value(4.0)}; call(G.ell_3835, undefined, t208313, uint32_t(3)); }), Value((-4.0)), Value(4.0), listed({listed({Value(0.0), listed({Value(44.0), Value(47.0), Value(51.0)})}), listed({Value(1.0), listed({Value(78.0), Value(82.0), Value(88.0)})})})}; invoke(t208311, NM(236), SITE(133067), t208312, uint32_t(4)); }); });
return undefined;
}
// draw 126627
Value w15033(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88346 = c[0]; 
Value s2_88347 = TX(12037);
(void)({ const Value t211678 = P14_88346; ({ const Value t211679[] = {s2_88347, listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t211678, NM(96), SITE(134383), t211679, uint32_t(2)); }); });
(void)({ const Value t211680 = P14_88346; ({ const Value t211681[] = {s2_88347, Value((-5.0)), Value(3.4), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), listed({Value(140.0), Value(147.0), Value(152.0)}), Value(0.4)})})}; invoke(t211680, NM(1806), SITE(134384), t211681, uint32_t(4)); }); });
(void)({ const Value t211682 = P14_88346; ({ const Value t211683[] = {s2_88347, Value(0.35), TX(1424), Value(0.8)}; invoke(t211682, NM(1805), SITE(134385), t211683, uint32_t(4)); }); });
(void)({ const Value t211684 = P14_88346; ({ const Value t211685[] = {({ const Value t211686[] = {Value(10.2), Value((-1.8)), Value(4.4), Value(2.8), Value(0.6)}; call(G.rr_3867, undefined, t211686, uint32_t(5)); }), TX(1424)}; invoke(t211684, NM(96), SITE(134386), t211685, uint32_t(2)); }); });
(void)({ const Value t211687 = P14_88346; ({ const Value t211688[] = {({ const Value t211689[] = {Value(10.2), Value((-1.8)), Value(4.4), Value(2.8), Value(0.6)}; call(G.rr_3867, undefined, t211689, uint32_t(5)); }), Value(0.3), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.8)}; invoke(t211687, NM(1805), SITE(134387), t211688, uint32_t(4)); }); });
(void)({ const Value t211690 = P14_88346; ({ const Value t211691[] = {TX(12038), listed({Value(62.0), Value(66.0), Value(70.0)})}; invoke(t211690, NM(181), SITE(134388), t211691, uint32_t(2)); }); });
(void)({ const Value t211692 = P14_88346; ({ const Value t211693[] = {TX(12039), TX(1424)}; invoke(t211692, NM(181), SITE(134389), t211693, uint32_t(2)); }); });
Value r_88348 = TX(12040);
(void)({ const Value t211694 = P14_88346; ({ const Value t211695[] = {r_88348, Value(3.5), TX(1424), Value(1.0)}; invoke(t211694, NM(183), SITE(134390), t211695, uint32_t(4)); }); });
(void)({ const Value t211696 = P14_88346; ({ const Value t211697[] = {r_88348, Value(2.9), listed({Value(38.0), Value(40.0), Value(43.0)}), Value(1.0)}; invoke(t211696, NM(183), SITE(134391), t211697, uint32_t(4)); }); });
(void)({ const Value t211698 = P14_88346; ({ const Value t211699[] = {TX(12041), Value(0.7), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.55)}; invoke(t211698, NM(183), SITE(134392), t211699, uint32_t(4)); }); });
(void)({ const Value t211700 = P14_88346; ({ const Value t211701[] = {({ const Value t211702[] = {Value(0.0), Value((-0.6)), Value(7.4)}; call(G.el_3868, undefined, t211702, uint32_t(3)); }), TX(1424)}; invoke(t211700, NM(181), SITE(134393), t211701, uint32_t(2)); }); });
(void)({ const Value t211703 = P14_88346; ({ const Value t211704[] = {({ const Value t211705[] = {Value(0.0), Value((-0.6)), Value(7.0)}; call(G.el_3868, undefined, t211705, uint32_t(3)); }), listed({Value(48.0), Value(51.0), Value(54.0)})}; invoke(t211703, NM(181), SITE(134394), t211704, uint32_t(2)); }); });
(void)({ const Value t211706 = P14_88346; ({ const Value t211707[] = {({ const Value t211708[] = {Value(0.0), Value((-0.6)), Value(7.0)}; call(G.el_3868, undefined, t211708, uint32_t(3)); }), Value((-8.0)), Value(6.4), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), listed({Value(140.0), Value(146.0), Value(150.0)}), Value(0.35)})})}; invoke(t211706, NM(236), SITE(134395), t211707, uint32_t(4)); }); });
(void)({ const Value t211709 = P14_88346; ({ const Value t211710[] = {({ const Value t211711[] = {Value(0.0), Value((-0.6)), Value(2.9)}; call(G.el_3868, undefined, t211711, uint32_t(3)); }), listed({Value(16.0), Value(17.0), Value(19.0)})}; invoke(t211709, NM(181), SITE(134396), t211710, uint32_t(2)); }); });
(void)({ const Value t211712 = P14_88346; ({ const Value t211713[] = {({ const Value t211714[] = {Value(0.0), Value((-0.6)), Value(2.9)}; call(G.el_3868, undefined, t211714, uint32_t(3)); }), Value(0.3), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.7)}; invoke(t211712, NM(183), SITE(134397), t211713, uint32_t(4)); }); });
return undefined;
}
// bulb 129781
Value w15148(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89149 = c[0]; Value x_89150 = c[1]; Value y_89151 = c[2]; Value r_89152 = c[3]; Value c2_89153 = c[4]; 
(void)({ const Value t217438 = P14_89149; ({ const Value t217439[] = {({ const Value t217440[] = {x_89150, y_89151, add(r_89152, Value(0.7))}; call(G.ov2_3786, undefined, t217440, uint32_t(3)); }), listed({Value(20.0), Value(21.0), Value(23.0)})}; invoke(t217438, NM(181), SITE(136501), t217439, uint32_t(2)); }); });
(void)({ const Value t217441 = P14_89149; ({ const Value t217442[] = {({ const Value t217443[] = {x_89150, y_89151, add(r_89152, Value(0.5))}; call(G.ov2_3786, undefined, t217443, uint32_t(3)); }), Value(0.35), listed({Value(104.0), Value(110.0), Value(115.0)}), Value(0.8)}; invoke(t217441, NM(183), SITE(136502), t217442, uint32_t(4)); }); });
(void)({ const Value t217444 = P14_89149; ({ const Value t217445[] = {({ const Value t217446[] = {x_89150, y_89151, r_89152}; call(G.ov2_3786, undefined, t217446, uint32_t(3)); }), Value((num(y_89151) - num(r_89152))), add(y_89151, r_89152), listed({listed({Value(0.0), ({ const Value t217447 = c2_89153; ({ const Value t217448[] = {Value(function(w15149, "", 1, {}, 2))}; invoke(t217447, NM(16), SITE(136503), t217448, uint32_t(1)); }); })}), listed({Value(0.7), c2_89153}), listed({Value(1.0), ({ const Value t217449 = c2_89153; ({ const Value t217450[] = {Value(function(w15150, "", 1, {}, 2))}; invoke(t217449, NM(16), SITE(136504), t217450, uint32_t(1)); }); })})})}; invoke(t217444, NM(236), SITE(136505), t217445, uint32_t(4)); }); });
(void)({ const Value t217451 = P14_89149; ({ const Value t217452[] = {({ const Value t217453[] = {Value((num(x_89150) - (num(r_89152) * 0.3))), add(y_89151, Value((num(r_89152) * 0.4))), Value((num(r_89152) * 0.28))}; call(G.ov2_3786, undefined, t217453, uint32_t(3)); }), TX(1575), Value(0.5)}; invoke(t217451, NM(181), SITE(136506), t217452, uint32_t(3)); }); });
return undefined;
}
// ring6 131130
Value f15299(Value z_89920, double k_89921, Value d_89910, double C5_89911, double S37_89912) { 
return ({ const Value t219771 = listed({listed({Value((-10.0)), Value((-14.0))}), listed({Value(10.0), Value((-14.0))}), listed({Value(10.5), Value(0.0)}), listed({Value(9.5), Value(6.4)}), listed({Value(6.0), Value(8.6)}), listed({Value((-6.0)), Value(8.6)}), listed({Value((-9.5)), Value(6.4)}), listed({Value((-10.5)), Value(0.0)})}); ({ const Value t219772[] = {Value(function(w15300, "", 1, {Value(k_89921), z_89920, d_89910, Value(C5_89911), Value(S37_89912)}, 2))}; invoke(t219771, NM(16), SITE(137226), t219772, uint32_t(1)); }); });
}
// constructor 131545
Value w15347(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_90099 = c[0]; Value world_90100 = c[1]; Value t220136 = c[2]; if (t220136.undef()) t220136 = Value(object()); const Value t220137 = t220136; needObject(t220137); Value t220138 = get(t220137, NM(3262), SITE(137609)); if (t220138.undef()) t220138 = Value(false); Value local2_90101 = t220138; 
(void)({ const Value t220139 = gl_90099; set(self, NM(312), t220139, SITE(137610)); t220139; });
(void)({ const Value t220140 = world_90100; set(self, NM(4), t220140, SITE(137611)); t220140; });
(void)({ const Value t220141 = construct(global(NM(396), SITE(137612)), nullptr, uint32_t(0)); set(self, NM(112), t220141, SITE(137613)); t220141; });
(void)({ const Value t220142 = Value(array()); set(self, NM(554), t220142, SITE(137614)); t220142; });
(void)({ const Value t220143 = Value(array()); set(self, NM(1645), t220143, SITE(137615)); t220143; });
(void)({ const Value t220144 = construct(global(NM(396), SITE(137616)), nullptr, uint32_t(0)); set(self, NM(1391), t220144, SITE(137617)); t220144; });
(void)({ const Value t220145 = construct(global(NM(396), SITE(137618)), nullptr, uint32_t(0)); set(self, NM(197), t220145, SITE(137619)); t220145; });
(void)({ const Value t220146 = construct(global(NM(396), SITE(137620)), nullptr, uint32_t(0)); set(self, NM(299), t220146, SITE(137621)); t220146; });
(void)({ const Value t220147 = construct(global(NM(396), SITE(137622)), nullptr, uint32_t(0)); set(self, NM(621), t220147, SITE(137623)); t220147; });
(void)({ const Value t220148 = construct(global(NM(396), SITE(137624)), nullptr, uint32_t(0)); set(self, NM(337), t220148, SITE(137625)); t220148; });
(void)({ const double t220149 = 0.0; set(self, NM(2617), Value(t220149), SITE(137626)); t220149; });
(void)({ const Value t220150 = null; set(self, NM(2637), t220150, SITE(137627)); t220150; });
(void)({ const Value t220151 = null; set(self, NM(321), t220151, SITE(137628)); t220151; });
(void)({ const Value t220152 = made(SHAPE(409), {Value(function(w15348, "get", 1, {self}, 2))}); set(self, NM(1321), t220152, SITE(137629)); t220152; });
(void)({ const double t220153 = 0.0; set(self, NM(3263), Value(t220153), SITE(137630)); t220153; });
Value set7_90102 = made(SHAPE(2127), {get(world_90100, NM(106), SITE(137631)), get(get(world_90100, NM(78), SITE(137632)), NM(49), SITE(137633)), get(world_90100, NM(351), SITE(137634)), get(world_90100, NM(395), SITE(137635)), get(world_90100, NM(92), SITE(137636))});
if (((!truthy(local2_90101) && !equal(Value(kindOf(globalOr(NM(3259)))), TX(0))) && !equal(Value(kindOf(globalOr(NM(2426)))), TX(0)))) {
{ try {
(void)({ const Value t220155[] = {G.tired_3996}; call(global(NM(1214), SITE(137637)), undefined, t220155, uint32_t(1)); });
(void)({ const Value t220157 = ({ const Value t220156 = G.spare2_3993; truthy(t220156) ? t220156 : call(G.born_3992, undefined, nullptr, uint32_t(0)); }); set(self, NM(135), t220157, SITE(137638)); t220157; });
(void)(G.spare2_3993 = null);
(void)({ const double t220158 = (G.calls_3995 = (G.calls_3995 + 1.0)); set(set7_90102, NM(115), Value(t220158), SITE(137639)); t220158; });
(void)({ const Value t220159[] = {get(self, NM(135), SITE(137640)), get(set7_90102, NM(115), SITE(137641)), get(self, NM(554), SITE(137642))}; call(G.hear_3997, undefined, t220159, uint32_t(3)); });
(void)({ Value t220161 = get(self, NM(135), SITE(137643)); ({ const Value t220160 = Value(function(w15349, "", 1, {self}, 2)); set(t220161, NM(3264), t220160, SITE(137644)); t220160; }); });
(void)({ const Value t220162 = get(self, NM(135), SITE(137645)); ({ const Value t220163[] = {made(SHAPE(1007), {set7_90102})}; invoke(t220162, NM(2586), SITE(137646), t220163, uint32_t(1)); }); });
(void)({ const Value t220165 = ({ const Value t220164 = G.spare22_3994; truthy(t220164) ? t220164 : call(G.born_3992, undefined, nullptr, uint32_t(0)); }); set(self, NM(635), t220165, SITE(137647)); t220165; });
(void)(G.spare22_3994 = null);
(void)({ const Value t220166[] = {get(self, NM(635), SITE(137648)), get(set7_90102, NM(115), SITE(137649)), get(self, NM(554), SITE(137650)), Value(true)}; call(G.hear_3997, undefined, t220166, uint32_t(4)); });
(void)({ Value t220168 = get(self, NM(635), SITE(137651)); ({ const Value t220167 = Value(function(w15350, "", 0, {self}, 2)); set(t220168, NM(3264), t220167, SITE(137652)); t220167; }); });
(void)({ const Value t220169 = get(self, NM(635), SITE(137653)); ({ const Value t220170[] = {made(SHAPE(1007), {({ Obj* t220171 = object(2); copyInto(t220171, set7_90102); t220171->put(NM(321), Value(true)); Value{t220171}; })})}; invoke(t220169, NM(2586), SITE(137654), t220170, uint32_t(1)); }); });
}
 catch (Thrown& t220154) { (void)t220154; 
(void)({ Value t220173; t220173 = ({ const Value t220174 = get(self, NM(635), SITE(137655)); if (t220174.none()) goto L220172; invoke(t220174, NM(3261), SITE(137656), nullptr, uint32_t(0)); }); L220172: t220173; });
(void)({ const Value t220175 = null; set(self, NM(635), t220175, SITE(137657)); t220175; });
if (truthy(({ const Value t220176 = get(self, NM(135), SITE(137658)); !truthy(t220176) ? t220176 : Value(!truthy(get(self, NM(554), SITE(137659)))); }))) {
(void)({ const Value t220177 = null; set(self, NM(135), t220177, SITE(137660)); t220177; });
}
} }
}
if (!truthy(get(self, NM(135), SITE(137661)))) {
(void)({ const Value t220178 = self; invoke(t220178, NM(447), SITE(137662), nullptr, uint32_t(0)); });
}
return self;
}
// function 133259
Value w15499(const Call& c) { (void)c;   const Value st4_91007 = c.fn->held_()[0]; const Value o_90999 = c.fn->held_()[1]; const Value t_90989 = c.fn->held_()[2]; const Value aside6_91004 = c.fn->held_()[3]; const Value own__91006 = c.fn->held_()[4]; const Value l_90990 = c.fn->held_()[5]; const Value s2_90986 = c.fn->held_()[6]; const Value bad_91005 = c.fn->held_()[7];  Value p_91009 = c[0]; Value n3_91010 = c[1]; 
Value q2_91011 = ({ const Value t222606 = element(st4_91007, n3_91010); truthy(t222606) ? t222606 : element(st4_91007, 0.0); }); Value X_91012 = ({ Value t222608 = get(q2_91011, NM(83), SITE(139776)); add(t222608, Value(({ Value t222607 = get(o_90999, NM(114), SITE(139777)); (num(t222607) * num((truthy(get(o_90999, NM(1393), SITE(139779))) ? Value(0.0) : get(p_91009, NM(553), SITE(139778))))); }))); }); Value at14_91013 = ({ const Value t222609 = t_90989; ({ const Value t222610[] = {X_91012, Value(object())}; invoke(t222609, NM(53), SITE(139780), t222610, uint32_t(2)); }); }); Value lat2_91014 = add(aside6_91004, Value((truthy(n3_91010) ? ({ Value t222611 = get(own__91006, NM(534), SITE(139781)); (num(t222611) * num(get(o_90999, NM(114), SITE(139782)))); }) : 0.0)));
(void)({ const Value t222612 = l_90990; ({ const Value t222613[] = {made(SHAPE(2151), {o_90999, p_91009, n3_91010, Value((num(X_91012) - num(s2_90986))), ({ Value t222614 = get(at14_91013, NM(7), SITE(139783)); add(t222614, Value((std::cos(num(get(at14_91013, NM(95), SITE(139784)))) * num(lat2_91014)))); }), ({ Value t222616 = get(q2_91011, NM(182), SITE(139785)); add(t222616, Value(({ double t222615 = (num(X_91012) - num(get(q2_91011, NM(83), SITE(139786)))); (t222615 * std::tan(num(get(q2_91011, NM(95), SITE(139787))))); }))); }), ({ Value t222617 = get(at14_91013, NM(108), SITE(139788)); add(t222617, Value((std::sin(num(get(at14_91013, NM(95), SITE(139789)))) * num(lat2_91014)))); }), ({ Value t222624 = ({ Value t222619 = ({ Value t222618 = get(at14_91013, NM(95), SITE(139790)); add(t222618, Value((less(get(o_90999, NM(114), SITE(139791)), Value(0.0), 1) ? 0.0 : M_PI))); }); add(t222619, (truthy(n3_91010) ? get(own__91006, NM(603), SITE(139792)) : get(own__91006, NM(602), SITE(139793)))); }); add(t222624, ({ const Value t222623 = ({ Value t222621; t222621 = ({ const Value t222622 = bad_91005; if (t222622.none()) goto L222620; get(t222622, NM(602), SITE(139794)); }); L222620: t222621; }); truthy(t222623) ? t222623 : Value(0.0); })); }), ({ Value t222631 = ({ double t222626 = ({ Value t222625 = get(q2_91011, NM(95), SITE(139795)); (num(t222625) * num(get(o_90999, NM(114), SITE(139796)))); }); add(Value(t222626), (truthy(n3_91010) ? Value(0.0) : get(own__91006, NM(604), SITE(139797)))); }); add(t222631, ({ const Value t222630 = ({ Value t222628; t222628 = ({ const Value t222629 = bad_91005; if (t222629.none()) goto L222627; get(t222629, NM(169), SITE(139798)); }); L222627: t222628; }); truthy(t222630) ? t222630 : Value(0.0); })); }), ({ double t222637 = ({ Value t222632 = get(own__91006, NM(544), SITE(139799)); (num(t222632) * (truthy(n3_91010) ? 0.6 : 1.0)); }); add(Value(t222637), ({ const Value t222636 = ({ Value t222634; t222634 = ({ const Value t222635 = bad_91005; if (t222635.none()) goto L222633; get(t222635, NM(544), SITE(139800)); }); L222633: t222634; }); truthy(t222636) ? t222636 : Value(0.0); })); })})}; invoke(t222612, NM(2), SITE(139801), t222613, uint32_t(1)); }); });
if (truthy(bad_91005)) {
{
Value e_91015 = ({ const Value t222638 = l_90990; ({ const Value t222639[] = {Value((-1.0))}; invoke(t222638, NM(53), SITE(139802), t222639, uint32_t(1)); }); });
(void)({ const Value t222640 = e_91015; const Value t222642 = get(t222640, NM(8), SITE(139803)); const Value t222643 = add(t222642, get(bad_91005, NM(635), SITE(139804))); set(t222640, NM(8), t222643, SITE(139805)); t222643; });
(void)({ const Value t222646 = ({ const Value t222644 = get(o_90999, NM(1440), SITE(139806)); ({ const Value t222645[] = {p_91009}; invoke(t222644, NM(3311), SITE(139807), t222645, uint32_t(1)); }); }); set(e_91015, NM(3088), t222646, SITE(139808)); t222646; });
}
}
return undefined;
}
// d 134931
Value w15665(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_91995 = c[0]; Value t225161 = c[1]; if (t225161.undef()) t225161 = Value(true); Value shut3_91996 = t225161; Value t225162 = c[2]; if (t225162.undef()) t225162 = Value(0.0); Value o_91997 = t225162; 
return ({ const Value t225163 = self; ({ const Value t225164[] = {({ const Value t225166 = (equal(Value(kindOf(t_91995)), TX(100)) ? ({ const Value t225165[] = {t_91995}; call(G.list3_4126, undefined, t225165, uint32_t(1)); }) : t_91995); ({ const Value t225167[] = {Value(function(w15666, "", 1, {o_91997, self}, 2))}; invoke(t225166, NM(16), SITE(141988), t225167, uint32_t(1)); }); }), shut3_91996}; invoke(t225163, NM(221), SITE(141989), t225164, uint32_t(2)); }); });
}
// function 136747
Value w15820(const Call& c) { (void)c;   const Value L3_92559 = c.fn->held_()[0];  Value v_92560 = c[0]; 
Value q2_92561 = ({ const Value t227483 = L3_92559; ({ const Value t227484[] = {v_92560}; invoke(t227483, NM(267), SITE(143174), t227484, uint32_t(1)); }); });
return ({ const Value t227485 = q2_92561; ({ const Value t227486[] = {Value(function(w15821, "", 2, {v_92560, L3_92559}, 2))}; invoke(t227485, NM(16), SITE(143175), t227486, uint32_t(1)); }); });
}
// options 138409
Value w15953(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_93158 = c[0]; 
if (({ Value t228938 = get(o_93158, NM(422), SITE(144286)); !equal(t228938, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t228939 = get(o_93158, NM(422), SITE(144287)); set(self, NM(422), t228939, SITE(144288)); t228939; });
if (!truthy(get(self, NM(422), SITE(144289)))) {
(void)({ const Value t228940 = self; invoke(t228940, NM(1638), SITE(144290), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// fetchGear 138819
Value w15991(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_93362 = c[0]; 
Value i_93363 = ({ const Value t229762 = get(self, NM(35), SITE(144926)); !t229762.none() ? t229762 : Value((-1.0)); }); Value x_93364 = (((less(i_93363, Value(0.0), 3) && ({ Value t229764 = ({ Value t229763 = get(self, NM(799), SITE(144928)); element(t229763, add(i_93363, Value(8.0))); }); equal(t229764, get(G.BIT_3475, NM(35), SITE(144929))); })) && less(({ Value t229765 = get(self, NM(799), SITE(144930)); element(t229765, add(i_93363, Value(9.0))); }), Value(0.0), 1)) ? element(get(self, NM(799), SITE(144927)), i_93363) : Value(NAN)); Value m3_93365 = ((std::fabs((num(x_93364) - num(get(s2_93362, NM(7), SITE(144932))))) < 9.0) ? listed({({ const Value t229766[] = {add(x_93364, Value((less(x_93364, get(s2_93362, NM(7), SITE(144931)), 1) ? (-0.3) : 0.3)))}; call(G.walk2_4259, undefined, t229766, uint32_t(1)); }), ({ const Value t229767[] = {TX(1284), Value(1.3)}; call(G.act_4263, undefined, t229767, uint32_t(2)); }), ({ const Value t229768[] = {Value(function(w15992, "", 1, {i_93363, self}, 2))}; call(G.call2_4264, undefined, t229768, uint32_t(1)); }), ({ const Value t229769[] = {TX(178), Value(1.8)}; call(G.act_4263, undefined, t229769, uint32_t(2)); }), ({ const Value t229770[] = {Value(90.0), Value(0.4)}; call(G.turn4_4262, undefined, t229770, uint32_t(2)); }), ({ const Value t229771[] = {TX(792), Value(1.4)}; call(G.act_4263, undefined, t229771, uint32_t(2)); }), ({ const Value t229772[] = {Value(180.0), Value(0.4)}; call(G.turn4_4262, undefined, t229772, uint32_t(2)); })}) : listed({({ const Value t229773[] = {TX(1115), Value(2.0)}; call(G.act_4263, undefined, t229773, uint32_t(2)); }), ({ const Value t229774[] = {TX(61), Value(0.4)}; call(G.act_4263, undefined, t229774, uint32_t(2)); })}));
(void)({ const Value t229775 = get(s2_93362, NM(554), SITE(144933)); ({ Arr* t229776 = array(3); t229776->push(add(get(s2_93362, NM(135), SITE(144934)), Value(1.0))); t229776->push(Value(0.0)); spread(t229776, m3_93365); const Value t229776r = invoke(t229775, NM(318), SITE(144935), t229776->a, uint32_t(t229776->n)); keep(t229776); t229776r; }); });
return undefined;
}
// at14 139881
Value w16047(const Call& c) { (void)c;   Box* c2_93889 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double ux_93894 = num(c.fn->held_()[1]); const double uy_93895 = num(c.fn->held_()[2]); const Value ox_93870 = c.fn->held_()[3]; const Value k_93872 = c.fn->held_()[4]; const Value y_93871 = c.fn->held_()[5];  Value u_93904 = c[0]; Value v_93905 = c[1]; 
return listed({f16045(({ Value t231442 = ({ Value t231441 = element(c2_93889->v, 0.0); add(t231441, Value((ux_93894 * num(u_93904)))); }); add(t231442, Value((uy_93895 * num(v_93905)))); }), ox_93870, k_93872), Value(f16046(Value(({ Value t231444 = ({ Value t231443 = element(c2_93889->v, 1.0); add(t231443, Value((uy_93895 * num(u_93904)))); }); (num(t231444) - (ux_93894 * num(v_93905))); })), y_93871, k_93872))});
}
// event 141240
Value w16160(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_94643 = c[0]; Value a2_94644 = c[1]; Value b_94645 = c[2]; 
(void)({ const Value t233380 = get(self, NM(1989), SITE(148268)); ({ const Value t233381[] = {e_94643, a2_94644, b_94645}; invoke(t233380, NM(2035), SITE(148269), t233381, uint32_t(3)); }); });
(void)({ const Value t233382 = get(self, NM(1339), SITE(148270)); ({ const Value t233383[] = {e_94643, a2_94644, b_94645}; invoke(t233382, NM(2035), SITE(148271), t233383, uint32_t(3)); }); });
return undefined;
}
// function 141918
Value w16211(const Call& c) { (void)c;     Value h4_94927 = c[0]; 
return element(h4_94927, 0.0);
}
// called 142039
Value w16244(const Call& c) { Globals& G = *now_; (void)c;     Value c2_94973 = c[0]; 
return ({ const Value t234568 = ({ const Value t234567[] = {get(c2_94973, NM(110), SITE(149418))}; call(G.own6_4345, undefined, t234567, uint32_t(1)); }); truthy(t234568) ? t234568 : get(get(c2_94973, NM(1169), SITE(149419)), NM(64), SITE(149420)); });
}
// function 142119
Value w16249(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value app_94978 = c.fn->held_()[0];  Value e_94979 = c[0]; 
Value b_94980 = ({ const Value t234581 = get(e_94979, NM(3549), SITE(149437)); ({ const Value t234582[] = {TX(13838)}; invoke(t234581, NM(3550), SITE(149438), t234582, uint32_t(1)); }); });
if (truthy(({ Value t234584; t234584 = get(({ const Value t234585 = b_94980; if (t234585.none()) goto L234583; get(t234585, NM(2362), SITE(149439)); }), NM(67), SITE(149440)); L234583: t234584; }))) {
{
(void)({ const Value t234586 = get(app_94978, NM(1519), SITE(149441)); ({ const Value t234587[] = {TX(13839), get(get(b_94980, NM(2362), SITE(149442)), NM(67), SITE(149443))}; invoke(t234586, NM(179), SITE(149444), t234587, uint32_t(2)); }); });
(void)({ const Value t234588 = self; ({ const Value t234589[] = {get(self, NM(110), SITE(149445))}; invoke(t234588, NM(371), SITE(149446), t234589, uint32_t(1)); }); });
}
} else {
if (truthy(b_94980)) {
{
(void)({ const Value t234590 = app_94978; ({ const Value t234591[] = {Value(num(get(get(b_94980, NM(2362), SITE(149447)), NM(110), SITE(149448))))}; invoke(t234590, NM(919), SITE(149449), t234591, uint32_t(1)); }); });
(void)({ const Value t234592 = self; ({ const Value t234593[] = {Value(num(get(get(b_94980, NM(2362), SITE(149450)), NM(110), SITE(149451))))}; invoke(t234592, NM(371), SITE(149452), t234593, uint32_t(1)); }); });
}
}
}
return undefined;
}
// chain 143483
Value w16396(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value c2_95410 = get(get(self, NM(182), SITE(151158)), NM(1992), SITE(151159)); Value to_95411 = (equal(({ Value t236325; t236325 = ({ const Value t236326 = get(get(self, NM(182), SITE(151163)), NM(419), SITE(151164)); if (t236326.none()) goto L236324; get(t236326, NM(3635), SITE(151165)); }); L236324: t236325; }), c2_95410) ? get(get(self, NM(182), SITE(151160)), NM(419), SITE(151161)) : get(c2_95410, NM(3634), SITE(151162)));
if (equal(c2_95410, get(self, NM(1992), SITE(151166)))) {
{
if (!equal(to_95411, get(self, NM(504), SITE(151167)))) {
{
(void)({ const Value t236327 = get(self, NM(924), SITE(151168)); invoke(t236327, NM(3563), SITE(151169), nullptr, uint32_t(0)); });
(void)({ const Value t236328 = get(self, NM(924), SITE(151170)); ({ const Value t236329[] = {({ const Value t236330 = to_95411; set(self, NM(504), t236330, SITE(151171)); t236330; })}; invoke(t236328, NM(3636), SITE(151172), t236329, uint32_t(1)); }); });
}
}
return undefined;
}
}
(void)({ const Value t236331 = c2_95410; set(self, NM(1992), t236331, SITE(151173)); t236331; });
(void)({ const Value t236332 = to_95411; set(self, NM(504), t236332, SITE(151174)); t236332; });
(void)({ const Value t236333 = null; set(self, NM(571), t236333, SITE(151175)); t236333; });
(void)({ const Value t236334 = Value(object()); set(self, NM(490), t236334, SITE(151176)); t236334; });
(void)({ const Value t236335 = get(self, NM(1358), SITE(151177)); ({ const Value t236336[] = {Value(function(w16397, "", 1, {}, 2))}; invoke(t236335, NM(21), SITE(151178), t236336, uint32_t(1)); }); });

(void)({ const Value t236337 = f16398(0.0, c2_95410); set(self, NM(924), t236337, SITE(151179)); t236337; });
Value lim__95414 = ({ const Value t236338 = c2_95410; invoke(t236338, NM(3637), SITE(151180), nullptr, uint32_t(0)); });
(void)({ const double t236339 = (-12.0); set(get(lim__95414, NM(3638), SITE(151181)), NM(495), Value(t236339), SITE(151182)); t236339; });
(void)({ const double t236340 = 8.0; set(get(lim__95414, NM(658), SITE(151183)), NM(495), Value(t236340), SITE(151184)); t236340; });
(void)({ const double t236341 = 8.0; set(get(lim__95414, NM(1865), SITE(151185)), NM(495), Value(t236341), SITE(151186)); t236341; });
(void)({ const double t236342 = 0.004; set(get(lim__95414, NM(3639), SITE(151187)), NM(495), Value(t236342), SITE(151188)); t236342; });
(void)({ const double t236343 = 0.22; set(get(lim__95414, NM(3640), SITE(151189)), NM(495), Value(t236343), SITE(151190)); t236343; });
(void)({ const Value t236344 = f16399(TX(13997), 16000.0, c2_95410); set(self, NM(284), t236344, SITE(151191)); t236344; });
Value cut3_95415 = f16399(TX(13998), 110.0, c2_95410);
(void)({ const Value t236345 = f16398(1.0, c2_95410); set(self, NM(197), t236345, SITE(151192)); t236345; });
(void)({ const Value t236346 = get(self, NM(197), SITE(151193)); ({ const Value t236347[] = {cut3_95415}; invoke(t236346, NM(3636), SITE(151194), t236347, uint32_t(1)); }); });
(void)({ const Value t236348 = f16398(1.0, c2_95410); set(self, NM(533), t236348, SITE(151195)); t236348; });
(void)({ const Value t236349 = get(self, NM(533), SITE(151196)); ({ const Value t236350[] = {cut3_95415}; invoke(t236349, NM(3636), SITE(151197), t236350, uint32_t(1)); }); });
(void)({ const Value t236351 = cut3_95415; ({ const Value t236352[] = {get(self, NM(284), SITE(151198))}; invoke(t236351, NM(3636), SITE(151199), t236352, uint32_t(1)); }); });
(void)({ const Value t236353 = get(self, NM(284), SITE(151200)); ({ const Value t236354[] = {lim__95414}; invoke(t236353, NM(3636), SITE(151201), t236354, uint32_t(1)); }); });
(void)({ const Value t236355 = lim__95414; ({ const Value t236356[] = {get(self, NM(924), SITE(151202))}; invoke(t236355, NM(3636), SITE(151203), t236356, uint32_t(1)); }); });
(void)({ const Value t236357 = get(self, NM(924), SITE(151204)); ({ const Value t236358[] = {to_95411}; invoke(t236357, NM(3636), SITE(151205), t236358, uint32_t(1)); }); });
Value d_95416 = ({ const Value t236359 = c2_95410; ({ const Value t236360[] = {Value(0.3)}; invoke(t236359, NM(3641), SITE(151206), t236360, uint32_t(1)); }); }); Value l_95417 = f16399(TX(13997), 2100.0, c2_95410); Value e_95418 = f16398(0.2, c2_95410);
(void)({ const double t236361 = 0.094; set(get(d_95416, NM(3642), SITE(151207)), NM(495), Value(t236361), SITE(151208)); t236361; });
(void)({ const Value t236362 = get(self, NM(197), SITE(151209)); ({ const Value t236363[] = {d_95416}; invoke(t236362, NM(3636), SITE(151210), t236363, uint32_t(1)); }); });
(void)({ const Value t236364 = d_95416; ({ const Value t236365[] = {l_95417}; invoke(t236364, NM(3636), SITE(151211), t236365, uint32_t(1)); }); });
(void)({ const Value t236366 = l_95417; ({ const Value t236367[] = {e_95418}; invoke(t236366, NM(3636), SITE(151212), t236367, uint32_t(1)); }); });
(void)({ const Value t236368 = e_95418; ({ const Value t236369[] = {cut3_95415}; invoke(t236368, NM(3636), SITE(151213), t236369, uint32_t(1)); }); });
Value fb2_95419 = f16398(0.42, c2_95410);
(void)({ const Value t236370 = l_95417; ({ const Value t236371[] = {fb2_95419}; invoke(t236370, NM(3636), SITE(151214), t236371, uint32_t(1)); }); });
(void)({ const Value t236372 = fb2_95419; ({ const Value t236373[] = {d_95416}; invoke(t236372, NM(3636), SITE(151215), t236373, uint32_t(1)); }); });
(void)({ const Value t236374 = f16398(1.0, c2_95410); set(self, NM(299), t236374, SITE(151216)); t236374; });
(void)({ const Value t236375 = get(self, NM(299), SITE(151217)); ({ const Value t236376[] = {get(self, NM(197), SITE(151218))}; invoke(t236375, NM(3636), SITE(151219), t236376, uint32_t(1)); }); });
Value w_95420 = ({ const Value t236377 = c2_95410; ({ const Value t236378[] = {Value(0.05)}; invoke(t236377, NM(3641), SITE(151220), t236378, uint32_t(1)); }); }); Value a2_95421 = f16398(0.55, c2_95410); Value b_95422 = f16398((-0.55), c2_95410); Value m3_95423 = ({ const Value t236379 = c2_95410; ({ const Value t236380[] = {Value(2.0)}; invoke(t236379, NM(3643), SITE(151221), t236380, uint32_t(1)); }); });
(void)({ const double t236381 = 0.0127; set(get(w_95420, NM(3642), SITE(151222)), NM(495), Value(t236381), SITE(151223)); t236381; });
(void)({ const Value t236382 = get(self, NM(299), SITE(151224)); ({ const Value t236383[] = {w_95420}; invoke(t236382, NM(3636), SITE(151225), t236383, uint32_t(1)); }); });
(void)({ const Value t236384 = w_95420; ({ const Value t236385[] = {a2_95421}; invoke(t236384, NM(3636), SITE(151226), t236385, uint32_t(1)); }); });
(void)({ const Value t236386 = w_95420; ({ const Value t236387[] = {b_95422}; invoke(t236386, NM(3636), SITE(151227), t236387, uint32_t(1)); }); });
(void)({ const Value t236388 = a2_95421; ({ const Value t236389[] = {m3_95423, Value(0.0), Value(0.0)}; invoke(t236388, NM(3636), SITE(151228), t236389, uint32_t(3)); }); });
(void)({ const Value t236390 = b_95422; ({ const Value t236391[] = {m3_95423, Value(0.0), Value(1.0)}; invoke(t236390, NM(3636), SITE(151229), t236391, uint32_t(3)); }); });
(void)({ const Value t236392 = m3_95423; ({ const Value t236393[] = {get(self, NM(197), SITE(151230))}; invoke(t236392, NM(3636), SITE(151231), t236393, uint32_t(1)); }); });
return undefined;
}
// function 143612
Value w16410(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value b_95458 = c.fn->held_()[0]; const Value m3_95457 = c.fn->held_()[1];  Value buf2_95460 = c[0]; 
(void)({ const bool t236499 = false; set(b_95458, NM(856), Value(t236499), SITE(151344)); t236499; });
if (truthy(({ const Value t236504 = ({ const Value t236502 = ({ const bool t236500 = !truthy(buf2_95460); t236500 ? Value(t236500) : get(b_95458, NM(2132), SITE(151345)); }); truthy(t236502) ? t236502 : Value(!truthy(({ const Value t236501 = self; invoke(t236501, NM(3630), SITE(151346), nullptr, uint32_t(0)); }))); }); truthy(t236504) ? t236504 : Value(({ Value t236503 = get(self, NM(1992), SITE(151347)); !equal(t236503, get(get(self, NM(182), SITE(151348)), NM(1992), SITE(151349))); })); }))) {
{
(void)({ const bool t236505 = true; set(b_95458, NM(2132), Value(t236505), SITE(151350)); t236505; });
return undefined;
}
}
Value c2_95461 = get(self, NM(1992), SITE(151351)); Value s2_95462 = ({ const Value t236506 = c2_95461; invoke(t236506, NM(3649), SITE(151352), nullptr, uint32_t(0)); }); Value g_95463 = ({ const Value t236507 = c2_95461; invoke(t236507, NM(3644), SITE(151353), nullptr, uint32_t(0)); });
(void)({ const Value t236508 = buf2_95460; set(s2_95462, NM(1662), t236508, SITE(151354)); t236508; });
(void)({ const bool t236509 = true; set(s2_95462, NM(937), Value(t236509), SITE(151355)); t236509; });
(void)({ const Value t236510 = element(get(m3_95457, NM(937), SITE(151356)), 0.0); set(s2_95462, NM(3658), t236510, SITE(151357)); t236510; });
(void)({ const Value t236511 = element(get(m3_95457, NM(937), SITE(151358)), 1.0); set(s2_95462, NM(3659), t236511, SITE(151359)); t236511; });
(void)({ const double t236512 = 0.0; set(get(g_95463, NM(627), SITE(151360)), NM(495), Value(t236512), SITE(151361)); t236512; });
(void)({ const Value t236513 = s2_95462; ({ const Value t236514[] = {g_95463}; invoke(t236513, NM(3636), SITE(151362), t236514, uint32_t(1)); }); });
(void)({ const Value t236515 = g_95463; ({ const Value t236516[] = {(equal(get(buf2_95460, NM(3655), SITE(151365)), Value(1.0)) ? get(self, NM(299), SITE(151363)) : get(self, NM(533), SITE(151364)))}; invoke(t236515, NM(3636), SITE(151366), t236516, uint32_t(1)); }); });
(void)({ const Value t236517 = Value(function(w16411, "", 0, {g_95463, s2_95462}, 2)); set(s2_95462, NM(3656), t236517, SITE(151367)); t236517; });
(void)({ const Value t236518 = s2_95462; ({ const Value t236519[] = {Value(0.0), ({ Value t236523 = element(get(m3_95457, NM(937), SITE(151368)), 0.0); add(t236523, Value(({ Value t236522 = ({ const Value t236520 = self; invoke(t236520, NM(1269), SITE(151369), nullptr, uint32_t(0)); }); (num(t236522) * ({ Value t236521 = element(get(m3_95457, NM(937), SITE(151370)), 1.0); (num(t236521) - num(element(get(m3_95457, NM(937), SITE(151371)), 0.0))); })); }))); })}; invoke(t236518, NM(932), SITE(151372), t236519, uint32_t(2)); }); });
(void)({ const Value t236524 = s2_95462; set(b_95458, NM(845), t236524, SITE(151373)); t236524; });
(void)({ const Value t236525 = g_95463; set(b_95458, NM(627), t236525, SITE(151374)); t236525; });
return undefined;
}
// function 143837
Value w16529(const Call& c) { (void)c;     Value e_95611 = c[0]; 
return Value(({ double t237429 = ({ Value t237427 = ({ const Value t237424 = e_95611; ({ const Value t237425[] = {TX(8154), TX(182), TX(3334), TX(52)}; invoke(t237424, NM(53), SITE(151876), t237425, uint32_t(4)); }); }); (num(t237427) * (truthy(({ const Value t237426 = get(e_95611, NM(1328), SITE(151877)); truthy(t237426) ? t237426 : Value(less(get(e_95611, NM(103), SITE(151878)), Value(0.1), 1)); })) ? 1.4 : 0.2)); }); (t237429 * num(({ Value t237428 = get(e_95611, NM(326), SITE(151879)); add(t237428, Value((0.7 * num(get(e_95611, NM(3665), SITE(151880)))))); }))); }));
}
// function 143924
Value w16610(const Call& c) { Globals& G = *now_; (void)c;     Value e_95692 = c[0]; 
return Value(({ double t238068 = ({ double t238065 = ({ double t238063 = ({ double t238062 = ({ Value t238059 = ({ const Value t238056 = e_95692; ({ const Value t238057[] = {Value(192.0), Value(232.0), Value(6.0)}; invoke(t238056, NM(395), SITE(152162), t238057, uint32_t(3)); }); }); (num(t238059) * num(({ const Value t238058[] = {get(e_95692, NM(104), SITE(152163)), Value(24.0), Value(28.0)}; call(G.up3_4389, undefined, t238058, uint32_t(3)); }))); }); (t238062 * num(({ const Value t238060 = e_95692; ({ const Value t238061[] = {Value(8.0), Value(20.0)}; invoke(t238060, NM(377), SITE(152164), t238061, uint32_t(2)); }); }))); }); (t238063 * double(less(get(e_95692, NM(102), SITE(152165)), Value(11.5), 0))); }); (t238065 * num(({ const Value t238064[] = {e_95692, TX(155), TX(1985), TX(14043), TX(14044), TX(1906)}; call(G.at12_4391, undefined, t238064, uint32_t(6)); }))); }); (t238068 * num(({ const Value t238066 = e_95692; ({ const Value t238067[] = {Value(45.0)}; invoke(t238066, NM(70), SITE(152166), t238067, uint32_t(1)); }); }))); }));
}
// function 144036
Value w16664(const Call& c) { (void)c;     Value e_95754 = c[0]; 
return Value((({ double t238273 = ({ double t238272 = ({ Value t238269 = ({ const Value t238267 = e_95754; ({ const Value t238268[] = {TX(1854), TX(1799), TX(14001)}; invoke(t238267, NM(53), SITE(152256), t238268, uint32_t(3)); }); }); (num(t238269) * num(get(e_95754, NM(326), SITE(152257)))); }); (t238272 * num(add(Value(0.5), ({ const Value t238270 = e_95754; ({ const Value t238271[] = {Value(260.0), Value(110.0), Value(30.0)}; invoke(t238270, NM(395), SITE(152258), t238271, uint32_t(3)); }); })))); }); (t238273 * double(less(get(e_95754, NM(182), SITE(152259)), Value(1500.0), 0))); }) * 1.4));
}
// function 144097
Value w16721(const Call& c) { (void)c;     Value e_95811 = c[0]; 
return Value(({ Value t238671 = ({ const Value t238666 = e_95811; ({ const Value t238667[] = {TX(3334), TX(182), TX(52), TX(8154), TX(57)}; invoke(t238666, NM(53), SITE(152481), t238667, uint32_t(5)); }); }); (num(t238671) * ({ double t238670 = ({ double t238669 = ({ double t238668 = (num(get(e_95811, NM(3664), SITE(152482))) * 2.0); (t238668 + (0.5 * num(get(e_95811, NM(263), SITE(152483))))); }); (t238669 + (0.7 * num(get(e_95811, NM(3665), SITE(152484))))); }); (t238670 + (0.08 * num(get(e_95811, NM(326), SITE(152485))))); })); }));
}
// function 145014
Value w16894(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k2_96286 = c[0]; 
return ({ const Value t240712 = self; ({ const Value t240713[] = {k2_96286}; invoke(t240712, NM(2809), SITE(154212), t240713, uint32_t(1)); }); });
}
// function 145250
Value w16917(const Call& c) { (void)c;   const Value H6_96362 = c.fn->held_()[0];  Value a2_96379 = c[0]; Value b_96380 = c[1]; 
return Value(({ Value t241064 = element(element(H6_96362, b_96380), 1.0); (num(t241064) - num(element(element(H6_96362, a2_96379), 1.0))); }));
}
// function 146313
Value w17040(const Call& c) { (void)c;   const Value n3_96859 = c.fn->held_()[0];  const Value t242653 = listOf(c[0]); Value c2_96860 = element(t242653, 1.0); 
return Value(equal(({ const Value t242654 = element(c2_96860, 5.0); truthy(t242654) ? t242654 : Value(0.0); }), n3_96859));
}
// clock 147653
Value w17187(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_97497 = c[0]; 
const Value t244534 = listOf(get(self, NM(2054), SITE(157559))); Value a2_97498 = element(t244534, 0.0); Value b_97499 = element(t244534, 1.0); Value r_97500 = element(t244534, 2.0);
if (less(r_97500, Value(5.0), 0)) {
return undefined;
}
Value d_97501 = construct(global(NM(511), SITE(157560)), nullptr, uint32_t(0)); Value m3_97502 = ({ Value t244537 = ({ const Value t244535 = d_97501; invoke(t244535, NM(1268), SITE(157561), nullptr, uint32_t(0)); }); add(t244537, Value((num(({ const Value t244536 = d_97501; invoke(t244536, NM(3770), SITE(157562), nullptr, uint32_t(0)); })) / 60.0))); }); double h4_97503 = ({ double t244539 = Jmod(num(({ const Value t244538 = d_97501; invoke(t244538, NM(1267), SITE(157563), nullptr, uint32_t(0)); })), 12.0); (t244539 + (num(m3_97502) / 60.0)); });
(void)({ const Value t244540 = x_97497; invoke(t244540, NM(159), SITE(157564), nullptr, uint32_t(0)); });
(void)({ const Value t244541 = x_97497; ({ const Value t244542[] = {a2_97498, b_97499, r_97500, Value(0.0), Value(G.TAU65_4467)}; invoke(t244541, NM(175), SITE(157565), t244542, uint32_t(5)); }); });
(void)({ const Value t244543 = TX(5849); set(x_97497, NM(25), t244543, SITE(157566)); t244543; });
(void)({ const Value t244544 = x_97497; invoke(t244544, NM(161), SITE(157567), nullptr, uint32_t(0)); });
(void)({ const Value t244545 = G.INK7_4469; set(x_97497, NM(158), t244545, SITE(157568)); t244545; });
(void)({ const double t244546 = 1.5; set(x_97497, NM(162), Value(t244546), SITE(157569)); t244546; });
(void)({ const Value t244547 = x_97497; invoke(t244547, NM(163), SITE(157570), nullptr, uint32_t(0)); });
(void)({ const double t244548 = 0.8; set(x_97497, NM(162), Value(t244548), SITE(157571)); t244548; });
(void)({ const Value t244549 = x_97497; invoke(t244549, NM(159), SITE(157572), nullptr, uint32_t(0)); });
{ double n3_97509 = 0.0;
for (; (n3_97509 < 12.0); (n3_97509 = (n3_97509 + 1.0))) {
{
double u_97510 = (({ double t244551 = n3_97509; (t244551 * G.TAU65_4467); }) / 12.0);
(void)({ const Value t244552 = x_97497; ({ const Value t244553[] = {add(a2_97498, Value(((std::cos(u_97510) * num(r_97500)) * 0.78))), add(b_97499, Value(((std::sin(u_97510) * num(r_97500)) * 0.78)))}; invoke(t244552, NM(166), SITE(157573), t244553, uint32_t(2)); }); });
(void)({ const Value t244554 = x_97497; ({ const Value t244555[] = {add(a2_97498, Value(((std::cos(u_97510) * num(r_97500)) * 0.9))), add(b_97499, Value(((std::sin(u_97510) * num(r_97500)) * 0.9)))}; invoke(t244554, NM(165), SITE(157574), t244555, uint32_t(2)); }); });
}
} }
(void)({ const Value t244556 = x_97497; invoke(t244556, NM(163), SITE(157575), nullptr, uint32_t(0)); });
(void)f17188((h4_97503 / 12.0), 0.48, 1.5, undefined, x_97497, a2_97498, b_97499, r_97500);
(void)f17188((num(m3_97502) / 60.0), 0.72, 1.1, undefined, x_97497, a2_97498, b_97499, r_97500);
(void)({ double t244558 = (num(({ const Value t244557 = d_97501; invoke(t244557, NM(3770), SITE(157576), nullptr, uint32_t(0)); })) / 60.0); f17188(t244558, 0.76, 0.6, G.RED18_4474, x_97497, a2_97498, b_97499, r_97500); });
return undefined;
}
// function 148408
Value w17282(const Call& c) { (void)c;   const double k_98018 = num(c.fn->held_()[0]);  Value v_98029 = c[0]; 
return Value((num(v_98029) * (0.62 + (0.38 * k_98018))));
}
// clear 148924
Value w17340(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t246548 = ({ const bool t246547 = ({ const bool t246546 = ({ const bool t246545 = false; set(self, NM(2824), Value(t246545), SITE(159364)); t246545; }); set(self, NM(1444), Value(t246546), SITE(159365)); t246546; }); set(self, NM(1735), Value(t246547), SITE(159366)); t246547; }); set(self, NM(101), Value(t246548), SITE(159367)); t246548; });
(void)({ const double t246549 = 0.0; set(self, NM(96), Value(t246549), SITE(159368)); t246549; });
(void)({ const double t246550 = 0.0; set(self, NM(236), Value(t246550), SITE(159369)); t246550; });
(void)({ const Value t246551 = null; set(self, NM(1200), t246551, SITE(159370)); t246551; });
(void)({ const double t246552 = 0.0; set(self, NM(2437), Value(t246552), SITE(159371)); t246552; });
(void)({ const double t246553 = 0.05; set(self, NM(135), Value(t246553), SITE(159372)); t246553; });
(void)({ const double t246554 = 0.5; set(self, NM(3789), Value(t246554), SITE(159373)); t246554; });
(void)({ const double t246555 = 0.0; set(self, NM(856), Value(t246555), SITE(159374)); t246555; });
(void)({ const double t246556 = 0.0; set(self, NM(122), Value(t246556), SITE(159375)); t246556; });
(void)({ const Value t246557 = null; set(self, NM(3790), t246557, SITE(159376)); t246557; });
(void)({ const bool t246559 = ({ const bool t246558 = false; set(self, NM(3791), Value(t246558), SITE(159377)); t246558; }); set(self, NM(1379), Value(t246559), SITE(159378)); t246559; });
(void)({ const double t246560 = 0.0; set(self, NM(1642), Value(t246560), SITE(159379)); t246560; });
return undefined;
}
// lefty 149577
Value w17397(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((((!!truthy(get(self, NM(1701), SITE(160277))) && !!truthy(get(self, NM(119), SITE(160278)))) && equal(get(get(get(self, NM(119), SITE(160279)), NM(78), SITE(160280)), NM(84), SITE(160281)), TX(12))) && !truthy(get(get(self, NM(119), SITE(160282)), NM(92), SITE(160283)))));
}
// filling 150143
Value f17458(Value X_98841, double Y_98842, Value x_98704, Box* fuel2_98744, Box* level2_98746) { 
(void)({ const Value t248545 = TX(14305); set(x_98704, NM(25), t248545, SITE(161778)); t248545; });
(void)({ const Value t248546 = x_98704; ({ const Value t248547[] = {fuel2_98744->v, X_98841, Value(Y_98842)}; invoke(t248546, NM(29), SITE(161779), t248547, uint32_t(3)); }); });
(void)({ const Value t248548[] = {X_98841, Value(Y_98842)}; call(level2_98746->v, undefined, t248548, uint32_t(2)); });
return undefined;
}
// function 150191
Value w17468(const Call& c) { (void)c;   const Value soft9_98727 = c.fn->held_()[0]; const Value x_98704 = c.fn->held_()[1]; const double n3_98861 = num(c.fn->held_()[2]); const double x12_98857 = num(c.fn->held_()[3]); const double y2_98858 = num(c.fn->held_()[4]); Box* X_98863 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* pour_98743 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* fuel2_98744 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* level2_98746 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* L3_98859 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const double gap3_98862 = num(c.fn->held_()[10]);  const Value t248603 = listOf(c[0]); Value s2_98872 = element(t248603, 0.0); Value c2_98873 = element(t248603, 3.0); Value sign4_98874 = element(t248603, 4.0); Value k_98875 = c[1]; 
(void)({ const Value t248605 = ({ const Value t248604 = c2_98873; truthy(t248604) ? t248604 : soft9_98727; }); set(x_98704, NM(25), t248605, SITE(161822)); t248605; });
if (equal(k_98875, Value(n3_98861))) {
{
(void)({ const Value t248606 = TX(9); set(x_98704, NM(28), t248606, SITE(161823)); t248606; });
(void)({ const Value t248607 = x_98704; ({ const Value t248608[] = {s2_98872, Value(x12_98857), Value(y2_98858)}; invoke(t248607, NM(29), SITE(161824), t248608, uint32_t(3)); }); });
if (truthy(({ const Value t248609 = sign4_98874; !truthy(t248609) ? t248609 : s2_98872; }))) {
(void)({ const Value t248610[] = {Value(((x12_98857 - num(get(({ const Value t248611 = x_98704; ({ const Value t248612[] = {s2_98872}; invoke(t248611, NM(26), SITE(161825), t248612, uint32_t(1)); }); }), NM(27), SITE(161826)))) - 15.0)), Value(y2_98858)}; call(sign4_98874, undefined, t248610, uint32_t(2)); });
}
(void)({ const Value t248613 = TX(12); set(x_98704, NM(28), t248613, SITE(161827)); t248613; });
}
} else {
{
if (truthy(({ const Value t248614 = sign4_98874; !truthy(t248614) ? t248614 : s2_98872; }))) {
(void)({ const Value t248615[] = {X_98863->v, Value(y2_98858)}; call(sign4_98874, undefined, t248615, uint32_t(2)); });
}
if (truthy(({ const Value t248616 = pour_98743->v; !truthy(t248616) ? t248616 : Value(equal(s2_98872, fuel2_98744->v)); }))) {
{
(void)({ const Value t248617[] = {X_98863->v, Value(y2_98858)}; call(level2_98746->v, undefined, t248617, uint32_t(2)); });
(void)({ const Value t248618 = TX(14305); set(x_98704, NM(25), t248618, SITE(161828)); t248618; });
}
}
(void)({ const Value t248619 = x_98704; ({ const Value t248620[] = {s2_98872, ({ Value t248621 = X_98863->v; add(t248621, Value((truthy(sign4_98874) ? 15.0 : 0.0))); }), Value(y2_98858)}; invoke(t248619, NM(29), SITE(161829), t248620, uint32_t(3)); }); });
}
}
(void)(X_98863->v = ({ Value t248622 = X_98863->v; add(t248622, add(f17461(element(L3_98859->v, k_98875), x_98704), Value(gap3_98862))); }));
return undefined;
}
// function 150669
Value w17519(const Call& c) { Globals& G = *now_; (void)c;     Value b_99026 = c[0]; 
return ({ const Value t249133 = get(b_99026, NM(3819), SITE(162235)); truthy(t249133) ? t249133 : Value(({ Value t249132 = get(b_99026, NM(495), SITE(162236)); less(t249132, Value(G.ON_4559), 1); })); });
}
// function 150771
Value w17530(const Call& c) { (void)c;      
return undefined;
}
// log 151637
Value w17584(const Call& c) { (void)c;     Value x_99150 = c[0]; Value k_99151 = c[1]; 
return (equal(k_99151, TX(1229)) ? TX(14467) : TX(14468));
}
// then 151658
Value w17590(const Call& c) { (void)c;     Value x_99153 = c[0]; Value k_99154 = c[1]; 
return (equal(k_99154, TX(3230)) ? listed({listed({TX(3169), TX(14490), TX(14393)})}) : listed({listed({TX(3169), TX(14491), TX(14492)})}));
}
// none 151765
Value w17625(const Call& c) { (void)c;     Value x_99186 = c[0]; 
(void)({ const double t249406 = 1.0; set(get(x_99186, NM(181), SITE(162515)), NM(422), Value(t249406), SITE(162516)); t249406; });
return TX(14621);
}
// ask 151861
Value w17649(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(14428), TX(14757), TX(14758)}), listed({TX(866), TX(14759), TX(14760)})})});
}
// none 151973
Value w17691(const Call& c) { (void)c;      
return TX(14864);
}
// tease 152228
Value w17757(const Call& c) { (void)c;      
return TX(15132);
}
// canHave 152824
Value w17873(const Call& c) { Globals& G = *now_; (void)c;     Value i_99465 = c[0]; 
return ({ const Value t249670 = ({ const Value t249668 = global(NM(50), SITE(162864)); ({ const Value t249669[] = {G.FAULTS_4637}; invoke(t249668, NM(442), SITE(162865), t249669, uint32_t(1)); }); }); ({ const Value t249671[] = {Value(function(w17874, "", 1, {i_99465}, 2))}; invoke(t249670, NM(52), SITE(162866), t249671, uint32_t(1)); }); });
}
// function 153051
Value w17928(const Call& c) { (void)c;   const Value dist_99574 = c.fn->held_()[0];  Value l2_99580 = c[0]; 
return Value(equal(get(l2_99580, NM(217), SITE(163014)), dist_99574));
}
// function 153157
Value w17954(const Call& c) { Globals& G = *now_; (void)c;   const Value i_99626 = c.fn->held_()[0];  Value h4_99627 = c[0]; 
return ({ const bool t249952 = (!equal(get(h4_99627, NM(3878), SITE(163061)), Value(false)) && less(get(h4_99627, NM(477), SITE(163062)), Value(0.0), 1)); !t249952 ? Value(t249952) : ({ const Value t249948 = get(h4_99627, NM(2750), SITE(163063)); ({ const Value t249949[] = {({ const Value t249951 = ({ Value t249950 = made(SHAPE(774), {TX(15358), TX(1285)}); element(t249950, get(element(G.CARS4_4615, i_99626), NM(56), SITE(163064))); }); truthy(t249951) ? t249951 : TX(2525); })}; invoke(t249948, NM(277), SITE(163065), t249949, uint32_t(1)); }); }); });
}
// text 153598
Value w18023(const Call& c) { Globals& G = *now_; (void)c;     Value r_99731 = c[0]; 
return glue({({ const Value t250162[] = {({ const Value t250163[] = {r_99731}; call(G.he_4676, undefined, t250163, uint32_t(1)); })}; call(G.cap3_4678, undefined, t250162, uint32_t(1)); }), TX(15383), ({ const Value t250164[] = {({ const Value t250165[] = {r_99731}; call(G.he_4676, undefined, t250165, uint32_t(1)); })}; call(G.cap3_4678, undefined, t250164, uint32_t(1)); }), TX(15384)});
}
// function 154388
Value w18179(const Call& c) { (void)c;     Value x_100014 = c[0]; 
return Value(!truthy(get(x_100014, NM(1896), SITE(164047))));
}
// fits 154532
Value w18197(const Call& c) { (void)c;     Value i_100065 = c[0]; 
return Value(!truthy(({ const Value t251443 = listed({Value(15.0), Value(18.0), Value(22.0)}); ({ const Value t251444[] = {i_100065}; invoke(t251443, NM(277), SITE(164203), t251444, uint32_t(1)); }); })));
}
// nth 155210
Value w18244(const Call& c) { Globals& G = *now_; (void)c;     Value n3_100160 = c[0]; 
return ({ const Value t251613 = element(G.NTH_4837, n3_100160); truthy(t251613) ? t251613 : add(n3_100160, (((Jmod(num(n3_100160), 100.0) > 10.0) && (Jmod(num(n3_100160), 100.0) < 14.0)) ? TX(15673) : ({ const Value t251612 = ({ Value t251611 = listed({TX(15673), TX(1599), TX(15674), TX(15675)}); element(t251611, Jmod(num(n3_100160), 10.0)); }); truthy(t251612) ? t251612 : TX(15673); }))); });
}
// shortly 155598
Value w18263(const Call& c) { Globals& G = *now_; (void)c;     Value q2_100197 = c[0]; Value s2_100198 = c[1]; 
return (equal(get(q2_100197, NM(56), SITE(164445)), TX(528)) ? glue({TX(15687), ({ const Value t251696[] = {({ const Value t251697[] = {s2_100198, element(get(q2_100197, NM(2019), SITE(164427)), 0.0)}; call(G.pays_4851, undefined, t251697, uint32_t(2)); })}; call(G.money_4604, undefined, t251696, uint32_t(1)); }), TX(15688)}) : (equal(get(q2_100197, NM(56), SITE(164444)), TX(3165)) ? glue({TX(15689), ({ const Value t251698[] = {({ const Value t251699[] = {s2_100198, element(get(q2_100197, NM(2019), SITE(164428)), 0.0)}; call(G.pays_4851, undefined, t251699, uint32_t(2)); })}; call(G.money_4604, undefined, t251698, uint32_t(1)); }), TX(15688)}) : (equal(get(q2_100197, NM(193), SITE(164443)), TX(3227)) ? glue({TX(15690), ({ const Value t251700[] = {({ const Value t251701[] = {s2_100198, element(get(q2_100197, NM(2019), SITE(164429)), 0.0)}; call(G.pays_4851, undefined, t251701, uint32_t(2)); })}; call(G.money_4604, undefined, t251700, uint32_t(1)); }), TX(15688)}) : (equal(get(q2_100197, NM(56), SITE(164442)), TX(3026)) ? glue({TX(15691), ({ const Value t251702[] = {({ const Value t251703[] = {s2_100198, element(get(q2_100197, NM(2019), SITE(164430)), 0.0)}; call(G.pays_4851, undefined, t251703, uint32_t(2)); })}; call(G.money_4604, undefined, t251702, uint32_t(1)); }), TX(15688)}) : (equal(get(q2_100197, NM(56), SITE(164441)), TX(3256)) ? glue({Value(Jpow(2.0, num(get(q2_100197, NM(962), SITE(164431))))), TX(15692), ({ const Value t251704[] = {({ const Value t251705[] = {s2_100198, element(get(q2_100197, NM(2019), SITE(164432)), 0.0)}; call(G.pays_4851, undefined, t251705, uint32_t(2)); })}; call(G.money_4604, undefined, t251704, uint32_t(1)); }), TX(15688)}) : (truthy(get(q2_100197, NM(236), SITE(164440))) ? (truthy(get(get(q2_100197, NM(236), SITE(164435)), NM(808), SITE(164436))) ? TX(15693) : glue({({ const Value t251706[] = {get(get(q2_100197, NM(236), SITE(164433)), NM(2067), SITE(164434))}; call(G.money_4604, undefined, t251706, uint32_t(1)); }), TX(15694)})) : (equal(get(q2_100197, NM(56), SITE(164439)), TX(3228)) ? (equal(get(q2_100197, NM(193), SITE(164437)), TX(3278)) ? TX(15695) : TX(15696)) : get(q2_100197, NM(37), SITE(164438)))))))));
}
// markOf 155599
Value w18264(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100199 = c[0]; Value i_100200 = c[1]; Value dist_100201 = c[2]; 
return ({ const Value t251712 = ({ Value t251708; t251708 = ({ const Value t251710 = ({ Value t251709 = get(s2_100199, NM(1012), SITE(164446)); element(t251709, glue({i_100200, TX(2801), dist_100201})); }); if (t251710.none()) goto L251707; get(t251710, NM(2052), SITE(164447)); }); L251707: t251708; }); !t251712.none() ? t251712 : ({ const Value t251711[] = {Value((num(element(get(element(G.T3_4620, i_100200), NM(1861), SITE(164448)), dist_100201)) * 0.99))}; call(G.r3_4602, undefined, t251711, uint32_t(1)); }); });
}
// kms 155660
Value w18272(const Call& c) { (void)c;     Value v_100217 = c[0]; 
return glue({({ const Value t251739 = Value((less(v_100217, Value(20.0), 0) ? (Jround((num(v_100217) * 10.0)) / 10.0) : Jround(num(v_100217)))); ({ const Value t251740[] = {TX(1839)}; invoke(t251739, NM(1455), SITE(164491), t251740, uint32_t(1)); }); }), TX(1834)});
}
// honk 156161
Value w18470(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_100625 = c[0]; 
const Value t253507 = get(self, NM(3527), SITE(166388)); needObject(t253507); Value host4_100626 = get(t253507, NM(2192), SITE(166389)); Value S37_100627 = get(t253507, NM(601), SITE(166390));
if ((!truthy(n3_100625) && !truthy(get(self, NM(3911), SITE(166391))))) {
return undefined;
}
(void)({ const Value t253508[] = {get(self, NM(3912), SITE(166393))}; call(global(NM(1214), SITE(166392)), undefined, t253508, uint32_t(1)); });
if (truthy(n3_100625)) {
{
(void)({ const Value t253510 = ({ const Value t253509 = global(NM(1028), SITE(166394)); invoke(t253509, NM(939), SITE(166395), nullptr, uint32_t(0)); }); set(self, NM(3911), t253510, SITE(166396)); t253510; });
(void)f18471(76.0, n3_100625, host4_100626);
(void)f18471(75.0, Value(1.0), host4_100626);
}
} else {
if (truthy(get(self, NM(3911), SITE(166397)))) {
{
double t_100631 = ({ Value t253512 = add(get(self, NM(3911), SITE(166398)), Value(450.0)); (num(t253512) - num(({ const Value t253511 = global(NM(1028), SITE(166399)); invoke(t253511, NM(939), SITE(166400), nullptr, uint32_t(0)); }))); });
if ((t_100631 > 0.0)) {
{
(void)({ const Value t253514 = ({ const Value t253513[] = {Value(function(w18472, "", 0, {self}, 2)), Value(t_100631)}; call(global(NM(1030), SITE(166401)), undefined, t253513, uint32_t(2)); }); set(self, NM(3912), t253514, SITE(166402)); t253514; });
return undefined;
}
}
(void)({ const double t253515 = 0.0; set(self, NM(3911), Value(t253515), SITE(166403)); t253515; });
(void)f18471(75.0, Value(0.0), host4_100626);
(void)({ const Value t253517 = ({ const Value t253516[] = {Value(function(w18473, "", 0, {S37_100627, host4_100626}, 2)), Value(900.0)}; call(global(NM(1030), SITE(166404)), undefined, t253516, uint32_t(2)); }); set(self, NM(3912), t253517, SITE(166405)); t253517; });
}
}
}
return undefined;
}
// first 156180
Value w18474(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value run9_100632 = c[0]; 
Value d_100633 = ({ const Value t253527 = self; ({ const Value t253528[] = {run9_100632}; invoke(t253527, NM(856), SITE(166411), t253528, uint32_t(1)); }); });
return ((std::fabs(num(d_100633)) < 0.05) ? TX(2) : (less(d_100633, Value(0.0), 1) ? glue({TX(16174), ({ const Value t253529 = d_100633; ({ const Value t253530[] = {Value(2.0)}; invoke(t253529, NM(174), SITE(166412), t253530, uint32_t(1)); }); }), TX(16175)}) : glue({TX(16176), ({ const Value t253531 = Value((-num(d_100633))); ({ const Value t253532[] = {Value(2.0)}; invoke(t253531, NM(174), SITE(166413), t253532, uint32_t(1)); }); }), TX(16175)})));
}
// PARK 157502
Value w18632(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.PARK2_4960);
}
// function 158283
Value w18723(const Call& c) { (void)c;   const Value o_101220 = c.fn->held_()[0];  Value p2_101223 = c[0]; 
(void)({ const Value t255023 = p2_101223; ({ const Value t255024[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-0.62))})}), TX(6162), Value(0.014)}; invoke(t255023, NM(183), SITE(167756), t255024, uint32_t(3)); }); });
(void)({ const Value t255025 = p2_101223; ({ const Value t255026[] = {TX(16345), TX(16346)}; invoke(t255025, NM(217), SITE(167757), t255026, uint32_t(2)); }); });
(void)({ const Value t255027 = p2_101223; ({ const Value t255028[] = {TX(16347), (less(o_101220, Value(0.1), 1) ? TX(16348) : TX(16203))}; invoke(t255027, NM(217), SITE(167758), t255028, uint32_t(2)); }); });
if (less(o_101220, Value(0.1), 1)) {
{
(void)({ const Value t255029 = p2_101223; ({ const Value t255030[] = {Value(0.0), Value((-0.95)), Value(0.9), listed({Value(255.0), Value(214.0), Value(140.0)}), Value((0.42 * num(o_101220))), Value(0.5)}; invoke(t255029, NM(314), SITE(167759), t255030, uint32_t(6)); }); });
(void)({ const Value t255031 = p2_101223; ({ const Value t255032[] = {Value(0.0), Value((-1.8)), Value(1.4), listed({Value(255.0), Value(206.0), Value(130.0)}), Value((0.17 * num(o_101220))), Value(1.4)}; invoke(t255031, NM(314), SITE(167760), t255032, uint32_t(6)); }); });
}
}
return undefined;
}
// function 158611
Value w18787(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101395 = c[0]; 
const Value t255396 = c2_101395; needObject(t255396); Value P14_101396 = get(t255396, NM(633), SITE(168066)); double x_101397 = (num(get(get(get(P14_101396, NM(53), SITE(168067)), NM(3941), SITE(168068)), NM(7), SITE(168069))) - 0.16); Value w_101398 = ({ const Value t255397[] = {TX(2885), get(P14_101396, NM(447), SITE(168070)), made(SHAPE(891), {made(SHAPE(474), {Value(1.0)})})}; construct(G.Way2_4929, t255397, uint32_t(3)); });
(void)({ const Value t255400 = ({ const Value t255398 = w_101398; ({ const Value t255399[] = {Value(x_101397), Value(1.0)}; invoke(t255398, NM(918), SITE(168071), t255399, uint32_t(2)); }); }); ({ const Value t255401[] = {Value(1.0)}; invoke(t255400, NM(644), SITE(168072), t255401, uint32_t(1)); }); });
Value t0_101399 = get(w_101398, NM(122), SITE(168073));
(void)({ const Value t255408 = ({ const Value t255406 = ({ const Value t255404 = ({ const Value t255402 = w_101398; ({ const Value t255403[] = {TX(4082), Value(3.2), made(SHAPE(883), {made(SHAPE(1378), {listed({Value(0.34), Value((-0.3))}), listed({Value(0.3), Value((-0.36))}), Value(0.4), Value(0.2)})})}; invoke(t255402, NM(922), SITE(168074), t255403, uint32_t(3)); }); }); ({ const Value t255405[] = {TX(762), Value(1.6)}; invoke(t255404, NM(922), SITE(168075), t255405, uint32_t(2)); }); }); ({ const Value t255407[] = {get(P14_101396, NM(447), SITE(168076)), Value(1.0)}; invoke(t255406, NM(918), SITE(168077), t255407, uint32_t(2)); }); }); invoke(t255408, NM(75), SITE(168078), nullptr, uint32_t(0)); });
return made(SHAPE(2579), {get(w_101398, NM(122), SITE(168079)), listed({listed({add(t0_101399, Value(2.4)), TX(2885), TX(16375)})}), Value(array()), Value(function(w18788, "at", 1, {t0_101399, w_101398, P14_101396}, 2))});
}
// at 158647
Value w18798(const Call& c) { (void)c;   const Value w_101417 = c.fn->held_()[0]; const Value t0_101418 = c.fn->held_()[1]; const Value t1_101421 = c.fn->held_()[2];  Value t_101424 = c[0]; 
Value m3_101425 = ({ const Value t255476 = w_101417; ({ const Value t255477[] = {t_101424}; invoke(t255476, NM(53), SITE(168131), t255477, uint32_t(1)); }); });
return made(SHAPE(2583), {m3_101425, (truthy(({ const Value t255481 = ({ const Value t255479 = ({ const Value t255478 = m3_101425; !truthy(t255478) ? t255478 : Value(less(t_101424, t0_101418, 1)); }); !truthy(t255479) ? t255479 : Value(less(t_101424, t1_101421, 0)); }); !truthy(t255481) ? t255481 : Value(({ Value t255480 = get(m3_101425, NM(111), SITE(168132)); equal(t255480, ({ 0.0; undefined; })); })); })) ? listed({Value(function(w18799, "", 1, {m3_101425, t_101424, t0_101418, t1_101421}, 2))}) : Value(array()))});
}
// function 159178
Value w18886(const Call& c) { (void)c;   const double S03_101517 = num(c.fn->held_()[0]); const Value u_101519 = c.fn->held_()[1]; const Value c2_101512 = c.fn->held_()[2];  Value p_101520 = c[0]; 
{ double r_101521 = 0.0;
for (; (r_101521 < 6.0); (r_101521 = (r_101521 + 1.0))) {
{ double n3_101522 = 0.0;
for (; (n3_101522 < 15.0); (n3_101522 = (n3_101522 + 1.0))) {
{
double a2_101523 = ({ double t255765 = ((S03_101517 + 0.45) + (r_101521 * 0.42)); (t255765 + (n3_101522 * 0.17)); }); double q2_101524 = (Jmod(({ double t255766 = (n3_101522 * 37.0); (t255766 + (r_101521 * 61.0)); }), 100.0) / 100.0);
if (((a2_101523 > (S03_101517 + 3.0)) || less(Value(q2_101524), u_101519, 1))) {
continue;
}
double y_101525 = ((0.95 + (r_101521 * 0.2)) + 0.2); double j_101526 = (0.05 * std::fabs(std::sin(((num(get(c2_101512, NM(122), SITE(168364))) * (6.0 + (q2_101524 * 4.0))) + (q2_101524 * 9.0)))));
(void)({ const Value t255767 = p_101520; ({ const Value t255768[] = {listed({listed({Value((a2_101523 - 0.03)), Value(((y_101525 - 0.06) + j_101526))}), listed({Value((a2_101523 - 0.05)), Value(((y_101525 + 0.05) + j_101526))})}), ({ Value t255769 = listed({TX(4142), TX(4143), TX(3834)}); element(t255769, Jmod(n3_101522, 3.0)); }), Value(0.02)}; invoke(t255767, NM(183), SITE(168365), t255768, uint32_t(3)); }); });
(void)({ const Value t255770 = p_101520; ({ const Value t255771[] = {listed({listed({Value((a2_101523 + 0.03)), Value(((y_101525 - 0.06) + j_101526))}), listed({Value((a2_101523 + 0.055)), Value(((y_101525 + 0.05) + j_101526))})}), ({ Value t255772 = listed({TX(4142), TX(4143), TX(3834)}); element(t255772, Jmod(n3_101522, 3.0)); }), Value(0.02)}; invoke(t255770, NM(183), SITE(168366), t255771, uint32_t(3)); }); });
(void)({ const Value t255773 = p_101520; ({ const Value t255774[] = {Value(a2_101523), Value(((y_101525 - 0.01) + j_101526)), Value(0.034), ({ Value t255775 = listed({TX(4142), TX(4143), TX(3834)}); element(t255775, Jmod(n3_101522, 3.0)); }), Value(0.0)}; invoke(t255773, NM(112), SITE(168367), t255774, uint32_t(5)); }); });
}
} }
} }
return undefined;
}
// function 159419
Value w18927(const Call& c) { (void)c;   const Value p_101631 = c.fn->held_()[0];  const Value t256084 = listOf(c[0]); Value a2_101632 = element(t256084, 0.0); Value c2_101633 = element(t256084, 1.0); Value q2_101634 = element(t256084, 2.0); Value n3_101635 = c[1]; 
(void)({ const Value t256085 = p_101631; ({ const Value t256086[] = {a2_101632, Value(0.175), Value(0.18), Value(0.19), TX(5531), Value(1.0), Value(0.01)}; invoke(t256085, NM(126), SITE(168606), t256086, uint32_t(7)); }); });
(void)({ const Value t256087 = p_101631; ({ const Value t256088[] = {a2_101632, Value(0.225), Value(0.18), Value(0.09), c2_101633, Value(0.0)}; invoke(t256087, NM(126), SITE(168607), t256088, uint32_t(6)); }); });
(void)({ const Value t256089 = p_101631; ({ const Value t256090[] = {q2_101634, add(a2_101632, Value(0.09)), Value(0.25), Value(0.036), (equal(n3_101635, Value(1.0)) ? TX(4132) : TX(4177))}; invoke(t256089, NM(122), SITE(168608), t256090, uint32_t(5)); }); });
return undefined;
}
// function 159428
Value w18929(const Call& c) { (void)c;   const Value p_101636 = c.fn->held_()[0];  Value y_101638 = c[0]; Value z_101639 = c[1]; Value n3_101640 = c[2]; 
(void)({ const Value t256104 = p_101636; ({ const Value t256105[] = {Value(0.03), y_101638, Value(0.62), Value((num(z_101639) - 0.02)), TX(4178), TX(1497), Value(0.006)}; invoke(t256104, NM(126), SITE(168615), t256105, uint32_t(7)); }); });
(void)({ const Value t256106 = p_101636; ({ const Value t256107[] = {Value(0.06), Value((num(add(y_101638, z_101639)) - 0.05)), Value(0.56), Value(0.014), TX(1661), Value(0.0)}; invoke(t256106, NM(126), SITE(168616), t256107, uint32_t(6)); }); });
(void)({ const Value t256108 = p_101636; ({ const Value t256109[] = {({ Value t256110 = listed({TX(16460), TX(16461), TX(16462), TX(16463), TX(16464)}); element(t256110, (4.0 - num(n3_101640))); }), Value(0.34), add(y_101638, Value(0.02)), Value(0.034), TX(16465)}; invoke(t256108, NM(122), SITE(168617), t256109, uint32_t(5)); }); });
return add(y_101638, z_101639);
}
// shaft 159479
Value w18935(const Call& c) { (void)c;     Value p_101651 = c[0]; 
(void)({ const Value t256187 = p_101651; ({ const Value t256188[] = {Value(0.0), Value(0.0), Value(0.34), Value(0.02), TX(4030)}; invoke(t256187, NM(126), SITE(168654), t256188, uint32_t(5)); }); });
(void)({ const double t256189 = 0.03; set(get(p_101651, NM(7), SITE(168655)), NM(162), Value(t256189), SITE(168656)); t256189; });
{ Box* n3_101652 = box(Value(0.0));
for (bool t256190 = false;; t256190 = true) { if (t256190) { n3_101652 = box(n3_101652->v); (n3_101652->v = Value((num(n3_101652->v) + 1.0)));
 } if (!less(n3_101652->v, Value(9.0), 0)) break;
(void)({ const Value t256191 = p_101651; ({ const Value t256192[] = {Value((0.045 + (num(n3_101652->v) * 0.031))), Value(0.13), Value(function(w18936, "", 1, {Value(reinterpret_cast<uint64_t>(n3_101652), 0)}, 2)), Value(0.5)}; invoke(t256191, NM(431), SITE(168657), t256192, uint32_t(4)); }); });
} }
(void)({ const Value t256193 = p_101651; ({ const Value t256194[] = {listed({listed({Value(0.03), Value(0.13)}), listed({Value(0.31), Value(0.13)})}), TX(16482), Value(0.006)}; invoke(t256193, NM(183), SITE(168658), t256194, uint32_t(3)); }); });
for (Walk t256195(listed({Value(0.03), Value(0.31)})); t256195.next();) { Value a2_101654 = t256195.now();
(void)({ const Value t256196 = p_101651; ({ const Value t256197[] = {a2_101654, Value(0.13), Value(0.026), TX(1625)}; invoke(t256196, NM(112), SITE(168659), t256197, uint32_t(4)); }); });
}
for (Walk t256198(listed({Value(0.08), Value(0.26)})); t256198.next();) { Value a2_101655 = t256198.now();
(void)({ const Value t256199 = p_101651; ({ const Value t256200[] = {listed({listed({a2_101655, Value(0.02)}), listed({a2_101655, Value(0.11)})}), TX(4230), Value(0.008)}; invoke(t256199, NM(183), SITE(168660), t256200, uint32_t(3)); }); });
}
(void)({ const Value t256201 = p_101651; ({ const Value t256202[] = {Value(0.1), Value(0.025), Value(0.14), Value(0.07), TX(4228), Value(1.0), Value(0.004)}; invoke(t256201, NM(126), SITE(168661), t256202, uint32_t(7)); }); });
(void)({ const Value t256203 = p_101651; ({ const Value t256204[] = {TX(16483), Value(0.17), Value(0.064), Value(0.023), TX(4311)}; invoke(t256203, NM(122), SITE(168662), t256204, uint32_t(5)); }); });
(void)({ const Value t256205 = p_101651; ({ const Value t256206[] = {TX(16484), Value(0.17), Value(0.036), Value(0.023), TX(4311)}; invoke(t256205, NM(122), SITE(168663), t256206, uint32_t(5)); }); });
return undefined;
}
// at 160113
Value w18996(const Call& c) { Globals& G = *now_; (void)c;   const Value g_101802 = c.fn->held_()[0]; const Value t0_101804 = c.fn->held_()[1]; const Value t1_101805 = c.fn->held_()[2]; const double x_101801 = num(c.fn->held_()[3]); const Value P14_101800 = c.fn->held_()[4]; const Value h4_101803 = c.fn->held_()[5];  Value t_101806 = c[0]; 
Value m3_101807 = ({ const Value t256604 = g_101802; ({ const Value t256605[] = {t_101806}; invoke(t256604, NM(53), SITE(168987), t256605, uint32_t(1)); }); }); Value run9_101808 = ({ const Value t256606[] = {t_101806, add(t0_101804, Value(5.9)), add(t0_101804, Value(10.0))}; call(G.on5_5041, undefined, t256606, uint32_t(3)); }); Value a2_101809 = (less(t_101806, t0_101804, 0) ? (truthy(m3_101807) ? add(get(m3_101807, NM(7), SITE(168988)), Value(0.86)) : Value((-99.0))) : Value((less(t_101806, t1_101805, 0) ? (Jmax((x_101801 - 0.35), num(add(get(P14_101800, NM(12), SITE(168989)), Value(0.42)))) + 0.86) : (truthy(m3_101807) ? (num(get(m3_101807, NM(7), SITE(168990))) - 0.86) : (-99.0)))));
return made(SHAPE(2598), {({ const Value t256607 = h4_101803; ({ const Value t256608[] = {t_101806}; invoke(t256607, NM(53), SITE(168991), t256608, uint32_t(1)); }); }), listed({m3_101807}), made(SHAPE(191), {run9_101808}), (less(a2_101809, Value((-90.0)), 1) ? listed({Value(function(w18997, "", 1, {a2_101809, t_101806, run9_101808, t1_101805}, 2))}) : Value(array()))});
}
// at 160147
Value w19004(const Call& c) { Globals& G = *now_; (void)c;   const Value w_101829 = c.fn->held_()[0]; const Value t0_101831 = c.fn->held_()[1];  Value t_101832 = c[0]; 
return made(SHAPE(2600), {({ const Value t256674 = w_101829; ({ const Value t256675[] = {t_101832}; invoke(t256674, NM(53), SITE(169031), t256675, uint32_t(1)); }); }), made(SHAPE(2601), {Value(less(t_101832, add(t0_101831, Value(0.4)), 3))}), made(SHAPE(2602), {Value((less(t_101832, add(t0_101831, Value(2.4)), 0) ? 1.0 : 0.0)), Value((less(t_101832, add(t0_101831, Value(0.4)), 0) ? ({ double t256677 = ((-0.24) * num(({ const Value t256676[] = {Value((num(t_101832) / num(t0_101831)))}; call(G.clamp37_5035, undefined, t256676, uint32_t(1)); }))); (t256677 + (0.012 * std::sin((num(t_101832) * 50.0)))); }) : ((-0.24) * (1.0 - num(({ const Value t256678[] = {t_101832, add(t0_101831, Value(0.4)), add(t0_101831, Value(2.0))}; call(G.S18_5040, undefined, t256678, uint32_t(3)); }))))))})});
}
// kin2 160258
Value w19053(const Call& c) { Globals& G = *now_; (void)c;     Value d_101918 = c[0]; 
return Value(equal(get(({ Value t256935 = G.DOOMED_93; element(t256935, get(d_101918, NM(135), SITE(169204))); }), NM(1506), SITE(169205)), TX(2795)));
}
// function 160563
Value w19084(const Call& c) { (void)c;   const Value u_102012 = c.fn->held_()[0];  Value p_102013 = c[0]; 
return ({ const Value t257277 = p_102013; ({ const Value t257278[] = {Value(0.0), Value(0.0), Value(0.006), glue({TX(16606), Value((0.5 * std::sin((num(u_102012) * M_PI)))), TX(21)}), Value(0.0)}; invoke(t257277, NM(112), SITE(169401), t257278, uint32_t(5)); }); });
}
// truth 160796
Value w19139(const Call& c) { Globals& G = *now_; (void)c;     Value d_102184 = c[0]; 
return made(SHAPE(2611), {TX(16650), listed({({ Obj* t257690 = object(6); copyInto(t257690, d_102184); t257690->put(NM(419), TX(2201)); t257690->put(NM(929), TX(3335)); t257690->put(NM(102), Value(18.2)); t257690->put(NM(488), Value(0.0)); t257690->put(NM(890), Value(function(w19140, "play", 1, {d_102184}, 2))); Value{t257690}; }), ({ Value t257695 = made(SHAPE(892), {({ Obj* t257691 = object(6); copyInto(t257691, d_102184); t257691->put(NM(419), TX(16607)); t257691->put(NM(110), Value(5.0)); t257691->put(NM(1021), Value(1.0)); t257691->put(NM(102), Value(15.0)); t257691->put(NM(890), G.corner3_6892); Value{t257691}; }), ({ Obj* t257692 = object(5); copyInto(t257692, d_102184); t257692->put(NM(419), TX(16621)); t257692->put(NM(110), Value(19.0)); t257692->put(NM(102), Value(2.0)); t257692->put(NM(890), G.ditched_6895); Value{t257692}; }), ({ Obj* t257693 = object(5); copyInto(t257693, d_102184); t257693->put(NM(419), TX(3334)); t257693->put(NM(110), Value(19.0)); t257693->put(NM(102), Value(15.0)); t257693->put(NM(890), G.landed_6893); Value{t257693}; }), ({ Obj* t257694 = object(6); copyInto(t257694, d_102184); t257694->put(NM(419), TX(7210)); t257694->put(NM(110), Value(1.0)); t257694->put(NM(1021), Value(0.0)); t257694->put(NM(102), Value(20.0)); t257694->put(NM(890), G.caught_6894); Value{t257694}; })}); element(t257695, get(d_102184, NM(135), SITE(169636))); }), ({ Obj* t257696 = object(6); copyInto(t257696, d_102184); t257696->put(NM(419), TX(2201)); t257696->put(NM(929), TX(3335)); t257696->put(NM(102), Value(18.3)); t257696->put(NM(488), Value(0.0)); t257696->put(NM(890), Value(function(w19141, "play", 1, {d_102184}, 2))); Value{t257696}; })})});
}
// whoFor 161982
Value w19206(const Call& c) { (void)c;     Value a2_102370 = c[0]; 
Value w_102371 = ({ Value t257966 = made(SHAPE(2618), {element(a2_102370, 3.0), element(a2_102370, 2.0), element(a2_102370, 3.0), element(a2_102370, 3.0)}); element(t257966, element(a2_102370, 0.0)); });
return (equal(w_102371, ({ 0.0; undefined; })) ? ({ 0.0; undefined; }) : w_102371);
}
// function 162584
Value w19306(const Call& c) { Globals& G = *now_; (void)c;   const Value t_102645 = c.fn->held_()[0]; const Value t0_102643 = c.fn->held_()[1]; const bool shut3_102647 = truthy(c.fn->held_()[2]);  Value p2_102649 = c[0]; 
return ({ const Value t258655[] = {p2_102649, made(SHAPE(2646), {Value((less(t_102645, Value((num(t0_102643) - 0.5)), 1) && !shut3_102647)), Value((less(t_102645, add(t0_102643, Value(1.0)), 1) ? 1.0 : 0.0))})}; call(G.torquecase_1551, undefined, t258655, uint32_t(2)); });
}
// has 162816
Value w19358(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_102738 = c[0]; 
Value c2_102739 = ({ Value t258857; t258857 = element(({ const Value t258858 = get(self, NM(16), SITE(170550)); if (t258858.none()) goto L258856; get(t258858, NM(3578), SITE(170551)); }), id_102738); L258856: t258857; });
return Value((!!truthy(c2_102739) && !!truthy(({ Value t258860 = get(self, NM(3963), SITE(170552)); element(t258860, ({ const Value t258859 = element(c2_102739, 5.0); truthy(t258859) ? t258859 : Value(0.0); })); }))));
}
// fire4 163527
Value w19438(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value o_102982 = c[0]; Value a2_102983 = c[1]; Value b_102984 = c[2]; 
for (Walk t259853(get(o_102982, NM(246), SITE(171508))); t259853.next();) { Value l_102985 = t259853.now();
if ((less(element(l_102985, 0.0), a2_102983, 1) && less(element(l_102985, 0.0), b_102984, 2))) {
(void)({ const Value t259854 = self; ({ const Value t259855[] = {element(l_102985, 1.0), element(l_102985, 2.0)}; invoke(t259854, NM(48), SITE(171509), t259855, uint32_t(2)); }); });
}
}
return undefined;
}
// function 163730
Value w19476(const Call& c) { (void)c;     Value q3_103075 = c[0]; 
return Value(equal(get(q3_103075, NM(49), SITE(171890)), TX(16746)));
}
// function 163819
Value w19488(const Call& c) { (void)c;   const Value G16_103093 = c.fn->held_()[0]; const double up6_103101 = num(c.fn->held_()[1]);  Value p2_103143 = c[0]; 
return ({ const Value t260521 = p2_103143; ({ const Value t260522[] = {get(G16_103093, NM(1916), SITE(172151)), Value(0.0), Value(function(w19489, "", 1, {Value(up6_103101), G16_103093}, 2))}; invoke(t260521, NM(431), SITE(172152), t260522, uint32_t(3)); }); });
}
// function 163994
Value w19519(const Call& c) { Globals& G = *now_; (void)c;   const Value t_103238 = c.fn->held_()[0];  Value p3_103256 = c[0]; 
return ({ const Value t260748[] = {p3_103256, made(SHAPE(2675), {t_103238, Value((Jmod(num(t_103238), 9.0) > 7.0)), Value(0.3)})}; call(G.dog_1546, undefined, t260748, uint32_t(2)); });
}
// function 164009
Value w19524(const Call& c) { Globals& G = *now_; (void)c;   const Value t_103238 = c.fn->held_()[0];  Value p2_103265 = c[0]; 
(void)({ const Value t260758 = p2_103265; ({ const Value t260759[] = {Value(0.35), Value(0.06), Value(0.5), listed({Value(255.0), Value(240.0), Value(190.0)}), Value(0.3), Value(0.1)}; invoke(t260758, NM(314), SITE(172412), t260759, uint32_t(6)); }); });
(void)({ const Value t260760[] = {p2_103265, made(SHAPE(2677), {t_103238, Value(1.0), Value(1.0)})}; call(G.robot_1550, undefined, t260760, uint32_t(2)); });
return undefined;
}
// function 164289
Value w19579(const Call& c) { Globals& G = *now_; (void)c;   const Value w_103388 = c.fn->held_()[0]; const Value l_103389 = c.fn->held_()[1];  Value p2_103391 = c[0]; 
(void)({ const Value t261161 = p2_103391; ({ const Value t261162[] = {Value(((-num(w_103388)) / 2.0)), Value(0.0), w_103388, Value(0.3), TX(16789), G.INK14_5231, Value(0.01)}; invoke(t261161, NM(126), SITE(172810), t261162, uint32_t(7)); }); });
(void)({ const Value t261163 = l_103389; ({ const Value t261164[] = {Value(function(w19580, "", 2, {p2_103391}, 2))}; invoke(t261163, NM(21), SITE(172811), t261164, uint32_t(1)); }); });
return undefined;
}
// function 164346
Value w19595(const Call& c) { (void)c;   const Value q2_103425 = c.fn->held_()[0]; const Value c2_103426 = c.fn->held_()[1]; const Value t_103427 = c.fn->held_()[2];  Value p_103429 = c[0]; 
return ({ Value t261230; t261230 = ({ const Value t261231 = q2_103425; const Value t261232 = get(t261231, NM(533), SITE(172859)); if (t261232.none()) goto L261229; ({ const Value t261233[] = {p_103429, get(c2_103426, NM(633), SITE(172860)), t_103427}; call(t261232, t261231, t261233, uint32_t(3)); }); }); L261229: t261230; });
}
// cloth3 165086
Value w19712(const Call& c) { Globals& G = *now_; (void)c;     Value p_103741 = c[0]; Value u_103742 = c[1]; Value T4_103743 = c[2]; 
Value C5_103744 = TX(16888); Value xe_103745 = ({ const Value t261941[] = {Value(3.46), Value((-0.86)), u_103742}; call(G.mix34_5286, undefined, t261941, uint32_t(3)); }); double n3_103746 = 22.0; Value L3_103747 = Value(array());
if (less(u_103742, Value(0.985), 0)) {
{
double a0_103750 = (-0.8);
{ double i_103753 = 0.0;
for (; (i_103753 <= n3_103746); (i_103753 = (i_103753 + 1.0))) {
{
Value a2_103754 = ({ const Value t261943[] = {Value(a0_103750), xe_103745, Value((i_103753 / n3_103746))}; call(G.mix34_5286, undefined, t261943, uint32_t(3)); });
(void)({ const Value t261944 = L3_103747; ({ const Value t261945[] = {listed({a2_103754, ({ Value t261948 = add(({ const Value t261946[] = {({ const Value t261947[] = {a2_103754, Value((-0.72)), Value(3.36)}; call(G.clamp46_5285, undefined, t261947, uint32_t(3)); })}; call(G.topAt_5307, undefined, t261946, uint32_t(1)); }), Value(0.045)); add(t261948, Value(((i_103753 == n3_103746) ? (-0.03) : (0.012 * std::sin((num(a2_103754) * 7.0)))))); })})}; invoke(t261944, NM(2), SITE(173358), t261945, uint32_t(1)); }); });
}
} }
Value hand7_103751 = (less(u_103742, Value(0.02), 1) ? listed({Value(((-1.12) - (0.3 * num(u_103742)))), Value(1.02)}) : null); Value low9_103752 = Value(array());
{ double i_103755 = n3_103746;
for (; (i_103755 >= 0.0); (i_103755 = (i_103755 - 1.0))) {
{
Value a2_103756 = ({ const Value t261950[] = {Value((a0_103750 - 0.04)), add(xe_103745, Value((0.07 * (1.0 - num(u_103742))))), Value((i_103755 / n3_103746))}; call(G.mix34_5286, undefined, t261950, uint32_t(3)); });
(void)({ const Value t261951 = low9_103752; ({ const Value t261952[] = {listed({a2_103756, Value(({ double t261953 = f19713(a2_103756, u_103742); (t261953 + ((less(u_103742, Value(0.0), 1) && (i_103755 > (n3_103746 - 3.0))) ? ((0.1 * ((i_103755 - n3_103746) + 3.0)) * num(u_103742)) : 0.0)); }))})}; invoke(t261951, NM(2), SITE(173359), t261952, uint32_t(1)); }); });
}
} }
(void)({ const Value t261954 = p_103741; ({ const Value t261955[] = {({ Arr* t261956 = array(3); spread(t261956, L3_103747); spread(t261956, low9_103752); spread(t261956, (truthy(hand7_103751) ? listed({listed({Value((-1.0)), Value(0.25)}), hand7_103751, listed({Value((-0.86)), Value(1.05)})}) : Value(array()))); Value{t261956}; }), ({ const Value t261957 = p_103741; ({ const Value t261958[] = {Value(0.0), Value(1.5), Value(0.0), Value(0.1), listed({Value(0.0), TX(16889)}), listed({Value(0.45), C5_103744}), listed({Value(1.0), TX(16890)})}; invoke(t261957, NM(236), SITE(173360), t261958, uint32_t(7)); }); }), Value(1.0), Value(0.012)}; invoke(t261954, NM(221), SITE(173361), t261955, uint32_t(4)); }); });
{ double i_103757 = 1.0;
for (; (i_103757 < 13.0); (i_103757 = (i_103757 + 1.0))) {
{
Value a2_103758 = ({ const Value t261960[] = {Value(a0_103750), xe_103745, Value((i_103757 / 13.0))}; call(G.mix34_5286, undefined, t261960, uint32_t(3)); }); Value y_103759 = ({ const Value t261961[] = {({ const Value t261962[] = {a2_103758, Value((-0.72)), Value(3.36)}; call(G.clamp46_5285, undefined, t261962, uint32_t(3)); })}; call(G.topAt_5307, undefined, t261961, uint32_t(1)); }); double w_103760 = (0.05 * std::sin((i_103757 * 2.7))); double e_103761 = (0.5 + (0.5 * std::sin((i_103757 * 4.1))));
(void)({ const Value t261963 = p_103741; ({ const Value t261964[] = {listed({listed({a2_103758, add(y_103759, Value(0.02))}), listed({add(a2_103758, Value(w_103760)), ({ const Value t261965[] = {y_103759, Value(0.2), Value(0.5)}; call(G.mix34_5286, undefined, t261965, uint32_t(3)); })}), listed({add(a2_103758, Value((w_103760 * 1.7))), Value((f19713(a2_103758, u_103742) + 0.02))})}), glue({TX(16891), Value((0.16 + (0.16 * e_103761))), TX(21)}), Value((0.018 + (0.014 * e_103761)))}; invoke(t261963, NM(183), SITE(173362), t261964, uint32_t(3)); }); });
(void)({ const Value t261966 = p_103741; ({ const Value t261967[] = {listed({listed({add(a2_103758, Value(0.05)), Value((num(y_103759) - 0.02))}), listed({add(add(a2_103758, Value(0.05)), Value(w_103760)), ({ const Value t261968[] = {y_103759, Value(0.2), Value(0.45)}; call(G.mix34_5286, undefined, t261968, uint32_t(3)); })})}), TX(16892), Value(0.02)}; invoke(t261966, NM(183), SITE(173363), t261967, uint32_t(3)); }); });
}
} }
(void)({ const Value t261969 = p_103741; ({ const Value t261970[] = {({ const Value t261971[] = {Value(a0_103750), xe_103745, Value(0.42)}; call(G.mix34_5286, undefined, t261971, uint32_t(3)); }), Value(0.62), Value(Jmin(0.36, (Jmax(0.0, (num(xe_103745) - a0_103750)) * 0.2))), Value(0.3), TX(16893), TX(16894), Value(0.0), Value(0.008)}; invoke(t261969, NM(126), SITE(173364), t261970, uint32_t(8)); }); });
if (truthy(hand7_103751)) {
for (Walk t261972(listed({Value(0.3), Value(0.6)})); t261972.next();) { Value q2_103762 = t261972.now();
(void)({ const Value t261973 = p_103741; ({ const Value t261974[] = {listed({listed({({ const Value t261975[] = {Value((-0.8)), element(hand7_103751, 0.0), q2_103762}; call(G.mix34_5286, undefined, t261975, uint32_t(3)); }), ({ const Value t261976[] = {Value(1.05), element(hand7_103751, 1.0), q2_103762}; call(G.mix34_5286, undefined, t261976, uint32_t(3)); })}), listed({Value(((-0.98) + (0.1 * num(q2_103762)))), Value(0.3)})}), TX(16895), Value(0.014)}; invoke(t261973, NM(183), SITE(173365), t261974, uint32_t(3)); }); });
}
}
}
}
if (less(u_103742, Value(0.03), 1)) {
{
double w_103763 = (0.16 + (0.36 * num(u_103742))); double h4_103764 = (0.1 + (0.3 * num(u_103742))); double x_103765 = (-0.93);
(void)({ const Value t261977 = get(p_103741, NM(7), SITE(173366)); invoke(t261977, NM(159), SITE(173367), nullptr, uint32_t(0)); });
(void)({ const Value t261978 = get(p_103741, NM(7), SITE(173368)); ({ const Value t261979[] = {Value((x_103765 - w_103763)), Value((-0.05))}; invoke(t261978, NM(166), SITE(173369), t261979, uint32_t(2)); }); });
{ double i_103766 = 0.0;
for (; (i_103766 <= 12.0); (i_103766 = (i_103766 + 1.0))) {
{
double e_103767 = (i_103766 / 12.0);
(void)({ const Value t261981 = get(p_103741, NM(7), SITE(173370)); ({ const Value t261982[] = {Value(((x_103765 - w_103763) + ((2.0 * w_103763) * e_103767))), Value(((-0.05) + ((Jpow(std::sin((e_103767 * M_PI)), 0.7) * h4_103764) * (1.0 + (0.16 * std::sin(((i_103766 * 2.3) + 1.0)))))))}; invoke(t261981, NM(165), SITE(173371), t261982, uint32_t(2)); }); });
}
} }
(void)({ const Value t261983 = get(p_103741, NM(7), SITE(173372)); invoke(t261983, NM(164), SITE(173373), nullptr, uint32_t(0)); });
(void)({ Value t261987 = get(p_103741, NM(7), SITE(173375)); ({ const Value t261986 = ({ const Value t261984 = p_103741; ({ const Value t261985[] = {Value(0.0), Value(h4_103764), Value(0.0), Value((-0.05)), listed({Value(0.0), TX(16889)}), listed({Value(1.0), TX(16896)})}; invoke(t261984, NM(236), SITE(173374), t261985, uint32_t(6)); }); }); set(t261987, NM(25), t261986, SITE(173376)); t261986; }); });
(void)({ const Value t261988 = get(p_103741, NM(7), SITE(173377)); invoke(t261988, NM(161), SITE(173378), nullptr, uint32_t(0)); });
(void)({ const Value t261989 = p_103741; ({ const Value t261990[] = {Value(1.0), Value(0.012)}; invoke(t261989, NM(239), SITE(173379), t261990, uint32_t(2)); }); });
{ double i_103768 = 0.0;
for (; (i_103768 < 6.0); (i_103768 = (i_103768 + 1.0))) {
(void)({ const Value t261992 = p_103741; ({ const Value t261993[] = {listed({listed({Value(((x_103765 - (w_103763 * 0.8)) + ((i_103768 * w_103763) * 0.3))), Value(0.0)}), listed({Value(((x_103765 - (w_103763 * 0.6)) + ((i_103768 * w_103763) * 0.26))), Value((h4_103764 * (0.35 + (0.35 * Jpow(std::sin((i_103768 * 1.9)), 2.0)))))}), listed({Value(((x_103765 - (w_103763 * 0.3)) + ((i_103768 * w_103763) * 0.2))), Value((h4_103764 * 0.3))})}), TX(16897), Value(0.014)}; invoke(t261992, NM(183), SITE(173380), t261993, uint32_t(3)); }); });
} }
}
}
return undefined;
}
// function 165257
Value w19727(const Call& c) { Globals& G = *now_; (void)c;   const Value t_103846 = c.fn->held_()[0]; const double jolt_103853 = num(c.fn->held_()[1]); const Value car3_103849 = c.fn->held_()[2]; const Value c2_103845 = c.fn->held_()[3]; const double u_103850 = num(c.fn->held_()[4]); const Value T4_103847 = c.fn->held_()[5]; const Value L3_103848 = c.fn->held_()[6];  Value p2_103854 = c[0]; 
(void)({ const Value t262200 = p2_103854; ({ const Value t262201[] = {Value(1.32), Value(2.35), Value(0.62), Value(0.1)}; invoke(t262200, NM(315), SITE(173477), t262201, uint32_t(4)); }); });
double door4_103855 = ({ Value t262204 = ({ const Value t262202[] = {t_103846, Value(3.35), Value(3.75)}; call(G.st_5288, undefined, t262202, uint32_t(3)); }); (num(t262204) - num(({ const Value t262203[] = {t_103846, Value((G.SIT2_5310 + 0.1)), Value((G.SIT2_5310 + 0.35))}; call(G.st_5288, undefined, t262203, uint32_t(3)); }))); }); bool sat_103856 = less(t_103846, Value(G.SIT2_5310), 1);
(void)({ const Value t262205[] = {p2_103854, Value(0.0), Value(0.0), Value(function(w19728, "", 2, {Value(jolt_103853), car3_103849, Value(door4_103855), Value(sat_103856), c2_103845}, 2))}; call(G.px2_5295, undefined, t262205, uint32_t(4)); });
if (((u_103850 < 1.0) || less(t_103846, Value(G.PULL_5309), 1))) {
(void)({ const Value t262206[] = {p2_103854, Value((less(t_103846, Value(0.0), 2) ? 0.0 : u_103850)), T4_103847}; call(G.cloth3_5317, undefined, t262206, uint32_t(3)); });
}
(void)({ const Value t262207[] = {p2_103854, c2_103845, Value(false)}; call(G.hens_5320, undefined, t262207, uint32_t(3)); });
if ((less(t_103846, Value(G.SIT2_5310), 0) && less(L3_103848, Value(0.01), 1))) {
{
Value m3_103862 = undefined;
if (less(t_103846, Value(2.75), 0)) {
{
double x_103863 = ((-1.36) - (0.28 * u_103850));
(void)(m3_103862 = made(SHAPE(2699), {Value(x_103863), Value(1.0), (less(t_103846, Value(G.PULL_5309), 0) ? TX(61) : TX(927)), t_103846, Value((-0.04))}));
if ((u_103850 < 0.97)) {
(void)({ Value t262208 = m3_103862; f5323(t262208, Value(((-1.1) - (0.3 * u_103850))), Value(1.04), made(SHAPE(856), {Value(1.0)})); });
} else {
(void)({ const Value t262209 = TX(762); set(m3_103862, NM(113), t262209, SITE(173478)); t262209; });
}
}
} else {
(void)(m3_103862 = ({ Value t262210 = listed({listed({Value(2.75), Value((-1.64)), TX(61)}), listed({Value(3.95), Value(1.05), TX(61), made(SHAPE(183), {Value(1.0)})}), listed({Value(9.0), Value(1.05), TX(61), made(SHAPE(183), {Value(1.0)})})}); f5322(t_103846, TX(3014), t262210, made(SHAPE(2700), {Value((-0.06))})); }));
}
if (less(t_103846, Value(3.95), 1)) {
{
Value q2_103864 = ({ const Value t262211[] = {t_103846, Value(3.95), Value(G.SIT2_5310)}; call(G.st_5288, undefined, t262211, uint32_t(3)); });
(void)(m3_103862 = made(SHAPE(2701), {Value((1.05 + (0.2 * num(q2_103864)))), Value(((-0.06) + (0.1 * num(q2_103864)))), Value(1.0), TX(61), made(SHAPE(2702), {({ const Value t262212[] = {Value(0.9), Value(0.62), q2_103864}; call(G.mix34_5286, undefined, t262212, uint32_t(3)); }), Value((0.45 * num(q2_103864))), listed({listed({Value((0.1 + (0.2 * num(q2_103864)))), Value((0.12 * num(q2_103864)))}), listed({Value((-0.05)), Value(0.0)})})})}));
}
}
(void)({ const Value t262213[] = {p2_103854, m3_103862, G.UNCLE_5308, T4_103847}; call(G.who3_5297, undefined, t262213, uint32_t(4)); });
}
}
if (less(L3_103848, Value(1.0), 0)) {
{
(void)({ Value t262215 = get(p2_103854, NM(7), SITE(173479)); ({ const Value t262214 = glue({TX(16934), Value((0.93 * (1.0 - num(L3_103848)))), TX(21)}); set(t262215, NM(25), t262214, SITE(173480)); t262214; }); });
(void)({ const Value t262216 = get(p2_103854, NM(7), SITE(173481)); ({ const Value t262217[] = {Value(G.D0_5313), Value(G.FLOOR2_5316), Value(({ double t262218 = G.D1_5314; (t262218 - G.D0_5313); })), Value(({ double t262219 = G.DH_5315; (t262219 - G.FLOOR2_5316); }))}; invoke(t262216, NM(44), SITE(173482), t262217, uint32_t(4)); }); });
}
}
return undefined;
}
// function 165318
Value w19734(const Call& c) { (void)c;   const double g_103899 = num(c.fn->held_()[0]);  Value v_103900 = c[0]; 
return Value((num(v_103900) * g_103899));
}
// sleep 165844
Value w19810(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(101), SITE(174044)))) {
return Value(false);
}
(void)({ const Value t263045 = null; set(self, NM(1313), t263045, SITE(174045)); t263045; });
(void)({ const Value t263046 = self; invoke(t263046, NM(2103), SITE(174046), nullptr, uint32_t(0)); });
(void)({ const Value t263047 = null; set(self, NM(101), t263047, SITE(174047)); t263047; });
(void)({ const Value t263048 = self; ({ const Value t263049[] = {TX(17034)}; invoke(t263048, NM(1034), SITE(174048), t263049, uint32_t(1)); }); });
(void)({ const bool t263050 = true; set(self, NM(1273), Value(t263050), SITE(174049)); t263050; });
(void)({ const Value t263051 = self; invoke(t263051, NM(1954), SITE(174050), nullptr, uint32_t(0)); });
return Value(true);
}
// function 165934
Value w19817(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value at14_104162 = c.fn->held_()[0];   
return Value((num(at14_104162) - num(get(self, NM(122), SITE(174194)))));
}
// function 166988
Value w19952(const Call& c) { (void)c;   const Value w_104777 = c.fn->held_()[0]; const Value h4_104778 = c.fn->held_()[1];  Value __104782 = c[0]; Value j_104783 = c[1]; 
return listed({Value(({ double t264729 = (num(w_104777) / 2.0); (t264729 - ((num(add(j_104783, Value(1.0))) * num(w_104777)) / 13.0)); })), Value(({ double t264730 = (-num(h4_104778)); (t264730 + (truthy(Jmod(num(j_104783), 2.0)) ? 0.004 : 0.0)); }))});
}
// put 167162
Value w19974(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_104852 = c[0]; 
(void)({ const Value t264904 = get(self, NM(82), SITE(175594)); ({ const Value t264905[] = {TX(4822), get(d_104852, NM(37), SITE(175595))}; invoke(t264904, NM(2356), SITE(175596), t264905, uint32_t(2)); }); });
if (({ Value t264909 = ({ Value t264907; t264907 = ({ const Value t264908 = get(self, NM(217), SITE(175597)); if (t264908.none()) goto L264906; get(t264908, NM(193), SITE(175598)); }); L264906: t264907; }); equal(t264909, get(d_104852, NM(193), SITE(175599))); })) {
{
(void)({ const Value t264910 = d_104852; set(self, NM(217), t264910, SITE(175600)); t264910; });
return undefined;
}
}
(void)({ const Value t264911 = self; ({ const Value t264912[] = {d_104852, ({ Value t264913 = lengthOf(get(d_104852, NM(2276), SITE(175601)), SITE(175602)); f5982(t264913, get(d_104852, NM(3158), SITE(175603))); }), Value(true)}; invoke(t264911, NM(1188), SITE(175604), t264912, uint32_t(3)); }); });
return undefined;
}
// live 168683
Value w20208(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_105657 = c.fn->held_()[0];  Value p_105658 = c[0]; Value t_105659 = c[1]; 
Value u_105660 = ({ const Value t266986[] = {t_105659, Value(3.0), Value(3.7)}; call(G.st3_5370, undefined, t266986, uint32_t(3)); });
if (less(t_105659, Value(2.2), 0)) {
(void)({ const Value t266987[] = {p_105658, t_105659, TX(2776), listed({listed({Value(0.0), Value((-0.3))}), listed({Value(2.2), Value(2.0)})})}; call(G.walk3_5424, undefined, t266987, uint32_t(4)); });
} else {
{
if ((!equal(get(q2_105657, NM(1929), SITE(176511)), TX(1285)) && !equal(get(q2_105657, NM(1929), SITE(176512)), TX(4394)))) {
(void)({ const Value t266988 = p_105658; ({ const Value t266989[] = {Value(1.9), Value(0.74), Value(function(w20209, "", 1, {}, 2))}; invoke(t266988, NM(431), SITE(176513), t266989, uint32_t(3)); }); });
}
(void)({ const Value t266990[] = {p_105658, Value(2.0), TX(2776), made(SHAPE(2756), {t_105659, made(SHAPE(1392), {listed({({ const Value t266991[] = {Value(0.08), Value(0.46), u_105660}; call(G.mix38_5415, undefined, t266991, uint32_t(3)); }), ({ const Value t266992[] = {Value((-0.46)), Value((-0.16)), u_105660}; call(G.mix38_5415, undefined, t266992, uint32_t(3)); })}), listed({Value(0.04), Value((-0.44))}), Value((0.22 - (0.12 * num(u_105660)))), Value(0.03)})})}; call(G.man2_5423, undefined, t266990, uint32_t(4)); });
}
}
(void)({ const Value t266993[] = {p_105658, Value(3.35), TX(2880), made(SHAPE(2739), {add(t_105659, Value(1.0)), Value((-1.0)), TX(941)})}; call(G.man2_5423, undefined, t266993, uint32_t(4)); });
if (less(u_105660, Value(0.2), 1)) {
(void)({ const Value t266994 = p_105658; ({ const Value t266995[] = {add(Value((2.0 + 0.03)), ({ const Value t266996[] = {Value(0.08), Value(0.46), u_105660}; call(G.mix38_5415, undefined, t266996, uint32_t(3)); })), Value((num(add(Value(1.42), ({ const Value t266997[] = {Value((-0.46)), Value((-0.16)), u_105660}; call(G.mix38_5415, undefined, t266997, uint32_t(3)); }))) - 0.03)), Value(function(w20210, "", 1, {t_105659}, 2))}; invoke(t266994, NM(431), SITE(176514), t266995, uint32_t(3)); }); });
}
return undefined;
}
// hills4 169161
Value w20253(const Call& c) { (void)c;     Value p_105803 = c[0]; Value w_105804 = c[1]; Value y_105805 = c[2]; Value t267298 = c[3]; if (t267298.undef()) t267298 = TX(17550); Value c1_105806 = t267298; Value t267299 = c[4]; if (t267299.undef()) t267299 = TX(17551); Value c2_105807 = t267299; 

(void)f20254(9.0, 0.62, c1_105806, 3.0, y_105805, w_105804, p_105803);
(void)f20254(22.0, 0.3, c2_105807, 4.0, y_105805, w_105804, p_105803);
return undefined;
}
// window_2 169292
Value w20280(const Call& c) { (void)c;     Value p_105941 = c[0]; Value a2_105942 = c[1]; Value b_105943 = c[2]; Value w_105944 = c[3]; Value h4_105945 = c[4]; Value top2_105946 = c[5]; Value bottom2_105947 = c[6]; 
(void)({ const Value t267521 = p_105941; ({ const Value t267522[] = {Value((num(a2_105942) - 0.07)), Value((num(b_105943) - 0.07)), add(w_105944, Value(0.14)), add(h4_105945, Value(0.14)), TX(1738)}; invoke(t267521, NM(126), SITE(176829), t267522, uint32_t(5)); }); });
(void)({ const Value t267523 = p_105941; ({ const Value t267524[] = {a2_105942, b_105943, w_105944, h4_105945, ({ const Value t267525 = p_105941; ({ const Value t267526[] = {Value(0.0), b_105943, Value(0.0), add(b_105943, h4_105945), listed({Value(0.0), bottom2_105947}), listed({Value(1.0), top2_105946})}; invoke(t267525, NM(236), SITE(176830), t267526, uint32_t(6)); }); })}; invoke(t267523, NM(126), SITE(176831), t267524, uint32_t(5)); }); });
(void)({ const Value t267527 = p_105941; ({ const Value t267528[] = {Value((num(add(a2_105942, Value((num(w_105944) / 2.0)))) - 0.025)), b_105943, Value(0.05), h4_105945, TX(1738), Value(0.0)}; invoke(t267527, NM(126), SITE(176832), t267528, uint32_t(6)); }); });
(void)({ const Value t267529 = p_105941; ({ const Value t267530[] = {a2_105942, add(b_105943, Value((num(h4_105945) * 0.55))), w_105944, Value(0.045), TX(1738), Value(0.0)}; invoke(t267529, NM(126), SITE(176833), t267530, uint32_t(6)); }); });
(void)({ const Value t267531 = p_105941; ({ const Value t267532[] = {Value((num(a2_105942) - 0.12)), Value((num(b_105943) - 0.12)), add(w_105944, Value(0.24)), Value(0.06), TX(17576)}; invoke(t267531, NM(126), SITE(176834), t267532, uint32_t(5)); }); });
return undefined;
}
// inside11 169299
Value w20281(const Call& c) { Globals& G = *now_; (void)c;     Value p_105948 = c[0]; Value q2_105949 = c[1]; Value a2_105950 = c[2]; Value dir_105951 = c[3]; Value seats2_105952 = c[4]; Value t267533 = c[5]; if (t267533.undef()) t267533 = Value(object()); Value o_105953 = t267533; 
(void)({ const Value t267534[] = {p_105948, q2_105949, a2_105950, dir_105951, ({ Obj* t267535 = object(2); t267535->put(NM(1085), Value(2.0)); copyInto(t267535, o_105953); Value{t267535}; })}; call(G.auto_5427, undefined, t267534, uint32_t(5)); });
Value P14_105954 = ({ const Value t267536[] = {get(q2_105949, NM(110), SITE(176835))}; call(G.panes2_1317, undefined, t267536, uint32_t(1)); });
if (!truthy(P14_105954)) {
return undefined;
}
double x02_105955 = (num(a2_105950) - ((num(dir_105951) * num(({ Value t267539 = get(({ Value t267537 = G.ART_1315; element(t267537, get(q2_105949, NM(110), SITE(176836))); }), NM(534), SITE(176837)); add(t267539, get(({ Value t267538 = G.ART_1315; element(t267538, get(q2_105949, NM(110), SITE(176838))); }), NM(532), SITE(176839))); }))) / 2.0)); Value x_105956 = get(p_105948, NM(7), SITE(176840));
(void)({ const Value t267540 = x_105956; invoke(t267540, NM(31), SITE(176841), nullptr, uint32_t(0)); });
(void)({ const Value t267541 = x_105956; ({ const Value t267542[] = {Value(x02_105955), Value(0.0)}; invoke(t267541, NM(180), SITE(176842), t267542, uint32_t(2)); }); });
(void)({ const Value t267543 = x_105956; ({ const Value t267544[] = {Value((num(dir_105951) * 0.01)), Value(0.01)}; invoke(t267543, NM(155), SITE(176843), t267544, uint32_t(2)); }); });
(void)({ const Value t267545 = x_105956; ({ const Value t267546[] = {get(P14_105954, NM(244), SITE(176844))}; invoke(t267545, NM(290), SITE(176845), t267546, uint32_t(1)); }); });
(void)({ const Value t267547 = x_105956; ({ const Value t267548[] = {Value((num(dir_105951) * 100.0)), Value(100.0)}; invoke(t267547, NM(155), SITE(176846), t267548, uint32_t(2)); }); });
(void)({ const Value t267549 = p_105948; ({ const Value t267550[] = {Value((-2.0)), Value(0.5), Value(7.0), Value(1.5), (truthy(get(o_105953, NM(764), SITE(176847))) ? TX(17577) : TX(17578)), Value(0.0)}; invoke(t267549, NM(126), SITE(176848), t267550, uint32_t(6)); }); });
for (Walk t267551(seats2_105952); t267551.next();) { const Value t267552 = listOf(t267551.now()); Value s2_105957 = element(t267552, 0.0); Value who4_105958 = element(t267552, 1.0); Value m3_105959 = element(t267552, 2.0);
(void)({ const Value t267553[] = {p_105948, Value((num(dir_105951) * num(s2_105957))), who4_105958, ({ Obj* t267554 = object(6); copyInto(t267554, ({ const Value t267555[] = {who4_105958}; call(G.LOOK7_5475, undefined, t267555, uint32_t(1)); })); t267554->put(NM(114), dir_105951); t267554->put(NM(315), Value(0.0)); t267554->put(NM(113), TX(866)); copyInto(t267554, m3_105959); t267554->put(NM(135), Value(0.86)); Value{t267554}; }), ({ const Value t267559 = ({ Value t267557; t267557 = ({ const Value t267558 = m3_105959; if (t267558.none()) goto L267556; get(t267558, NM(8), SITE(176849)); }); L267556: t267557; }); !t267559.none() ? t267559 : Value(0.13); })}; call(G.man2_5423, undefined, t267553, uint32_t(5)); });
}
if (!truthy(get(o_105953, NM(764), SITE(176850)))) {
(void)({ const Value t267560 = p_105948; ({ const Value t267561[] = {Value((-4.0)), Value(0.5), Value(9.0), Value(1.5), TX(17579), Value(0.0)}; invoke(t267560, NM(126), SITE(176851), t267561, uint32_t(6)); }); });
}
(void)({ const Value t267562 = x_105956; invoke(t267562, NM(38), SITE(176852), nullptr, uint32_t(0)); });
return undefined;
}
// back 169950
Value w20393(const Call& c) { Globals& G = *now_; (void)c;     Value p_106222 = c[0]; Value w_106223 = c[1]; Value h4_106224 = c[2]; 
(void)({ const Value t268479[] = {p_106222, w_106223, h4_106224, TX(17758), TX(17759)}; call(G.night10_5432, undefined, t268479, uint32_t(5)); });
(void)({ const Value t268480[] = {p_106222, w_106223, h4_106224, Value(2.4), Value(16.0)}; call(G.stars_5480, undefined, t268480, uint32_t(5)); });
(void)({ const Value t268481[] = {p_106222, Value(3.6), Value(3.2), Value(3.2), TX(17751)}; call(G.block6_5435, undefined, t268481, uint32_t(5)); });
(void)({ const Value t268482 = p_106222; ({ const Value t268483[] = {listed({listed({Value(4.4), Value(0.1)}), listed({Value(6.6), Value(0.1)}), listed({Value(6.6), Value(2.4)}), listed({Value(4.4), Value(2.4)})}), TX(234)}; invoke(t268482, NM(221), SITE(177276), t268483, uint32_t(2)); }); });
(void)({ const Value t268484 = p_106222; ({ const Value t268485[] = {Value(4.3), Value(2.4), Value(2.4), Value(0.5), TX(4236)}; invoke(t268484, NM(126), SITE(177277), t268485, uint32_t(5)); }); });
(void)({ const Value t268486 = p_106222; ({ const Value t268487[] = {TX(1440), Value(5.5), Value(2.46), Value(0.4), TX(4480)}; invoke(t268486, NM(122), SITE(177278), t268487, uint32_t(5)); }); });
(void)({ const Value t268488 = p_106222; ({ const Value t268489[] = {TX(17693), Value(5.5), Value(2.0), Value(0.22), TX(17341)}; invoke(t268488, NM(122), SITE(177279), t268489, uint32_t(5)); }); });
(void)({ const Value t268490[] = {p_106222, w_106223, TX(17760), Value(0.2)}; call(G.tarmac2_5434, undefined, t268490, uint32_t(4)); });
return undefined;
}
// back 170315
Value w20454(const Call& c) { Globals& G = *now_; (void)c;     Value p_106372 = c[0]; Value w_106373 = c[1]; Value h4_106374 = c[2]; 
(void)({ const Value t268948[] = {p_106372, w_106373, h4_106374, listed({TX(17582), TX(17583)}), made(SHAPE(2058), {TX(17584)})}; call(G.room6_5497, undefined, t268948, uint32_t(5)); });
(void)({ const Value t268949[] = {p_106372, Value(0.5), Value(1.25), Value(1.05), Value(1.1), TX(17831), TX(17832)}; call(G.window_2_5495, undefined, t268949, uint32_t(7)); });
(void)({ const Value t268950 = p_106372; ({ const Value t268951[] = {Value(6.5), Value(0.0), Value(0.82), Value(1.78), ({ const Value t268952 = p_106372; ({ const Value t268953[] = {Value(6.5), Value(0.0), Value(7.32), Value(0.0), listed({Value(0.0), TX(17588)}), listed({Value(0.3), TX(17589)}), listed({Value(1.0), TX(17590)})}; invoke(t268952, NM(236), SITE(177472), t268953, uint32_t(7)); }); }), G.INK21_5468, Value(0.05)}; invoke(t268950, NM(126), SITE(177473), t268951, uint32_t(7)); }); });
(void)({ const Value t268954 = p_106372; ({ const Value t268955[] = {Value(6.5), Value(1.16), Value(0.82), Value(0.02), TX(4111), Value(0.0)}; invoke(t268954, NM(126), SITE(177474), t268955, uint32_t(6)); }); });
(void)({ const Value t268956 = p_106372; ({ const Value t268957[] = {Value(6.8), Value(1.32), Value(0.28), Value(0.34), TX(17591), G.INK21_5468, Value(0.003), Value(0.006)}; invoke(t268956, NM(126), SITE(177475), t268957, uint32_t(8)); }); });
return undefined;
}
// twohold 171112
Value w20613(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106879 = c[0]; 
return ({ const Value t270162[] = {Value(2.1), Value(0.0), Value(function(w20614, "", 3, {}, 2)), made(SHAPE(2825), {listed({Value(246.0), Value(236.0), Value(218.0)}), listed({listed({Value(1.0), TX(17798), Value((-16.0)), Value(0.3), Value(0.8)})}), Value(function(w20616, "live", 3, {}, 2))})}; call(G.FLAT2_5511, undefined, t270162, uint32_t(4)); });
}
// info 172206
Value w20808(const Call& c) { (void)c;   const Value all6_107320 = c.fn->held_()[0];  Value i_107324 = c[0]; 
return ({ const Value t271811 = all6_107320; ({ const Value t271812[] = {Value(function(w20809, "", 1, {i_107324}, 2))}; invoke(t271811, NM(355), SITE(179671), t271812, uint32_t(1)); }); });
}
// tuneOf 172595
Value w20943(const Call& c) { Globals& G = *now_; (void)c;     Value i_107603 = c[0]; 
Value f3_107604 = ({ const Value t272764[] = {element(G.cars5_5562, i_107603)}; call(G.freshTune_5591, undefined, t272764, uint32_t(1)); });
if (truthy(get(G.S36_5584, NM(1784), SITE(180616)))) {
return (equal(i_107603, get(G.S36_5584, NM(110), SITE(180618))) ? ({ const Value t272765 = G.runs4_5837; ({ const Value t272766[] = {f3_107604}; invoke(t272765, NM(2117), SITE(180617), t272766, uint32_t(1)); }); }) : f3_107604);
}
Value t_107605 = ({ Obj* t272767 = object(2); copyInto(t272767, f3_107604); copyInto(t272767, (truthy(get(get(G.S36_5584, NM(2327), SITE(180623)), NM(2117), SITE(180624))) ? ({ const Value t272768 = G.store4_4339; ({ const Value t272769[] = {add(TX(13945), i_107603), Value(object())}; invoke(t272768, NM(176), SITE(180619), t272769, uint32_t(2)); }); }) : made(SHAPE(2422), {({ const Value t272775 = ({ Value t272771; t272771 = ({ const Value t272774 = ({ const Value t272772 = G.store4_4339; ({ const Value t272773[] = {add(TX(13945), i_107603), Value(object())}; invoke(t272772, NM(176), SITE(180620), t272773, uint32_t(2)); }); }); if (t272774.none()) goto L272770; get(t272774, NM(441), SITE(180621)); }); L272770: t272771; }); !t272775.none() ? t272775 : get(f3_107604, NM(441), SITE(180622)); })}))); Value{t272767}; });
if (!truthy(get(get(G.S36_5584, NM(2327), SITE(180625)), NM(441), SITE(180626)))) {
(void)({ const Value t272776 = get(f3_107604, NM(441), SITE(180627)); set(t_107605, NM(441), t272776, SITE(180628)); t272776; });
}
return t_107605;
}
// function 173516
Value w21017(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(({ const double t273408 = G.byUp_5663; !truthy(t273408) ? Value(t273408) : Value(equal(get(get(G.host3_5565, NM(939), SITE(181242)), NM(35), SITE(181243)), Value(0.0))); }))) {
{
(void)(G.footOnly_5660 = Value(true));
(void)({ const Value t273409 = G.host3_5565; ({ const Value t273410[] = {TX(4889), made(SHAPE(61), {Value(1.0)})}; invoke(t273409, NM(2318), SITE(181244), t273410, uint32_t(2)); }); });
}
}
return undefined;
}
// function 174982
Value w21330(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.keyDown_5716, undefined, nullptr, uint32_t(0));
}
// aBoost 175054
Value w21361(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(call(G.off2_5718, undefined, nullptr, uint32_t(0)))) {
return undefined;
}
if ((equal(get(G.S36_5584, NM(1019), SITE(182662)), TX(38)) && equal(call(G.phase_5745, undefined, nullptr, uint32_t(0)), Value(0.0)))) {
(void)call(G.aDown_5722, undefined, nullptr, uint32_t(0));
} else {
(void)f6052(Value(true));
}
return undefined;
}
void endOf11() {}
extern const Place PLACES11[] = {{(const void*)f20, "roadshape.js:74 at14"},
{(const void*)f103, "mould.js:16 watch2"},
{(const void*)w116, "mould.js:25 arc"},
{(const void*)w120, "mould.js:28 fillText"},
{(const void*)f190, "germanyview.js:10 timber"}, {(const void*)w190, "germanyview.js:10 timber"},
{(const void*)w196, "germanyview.js:107 function"},
{(const void*)f213, "germanchurches.js:49 h4"},
{(const void*)w223, "germanydom.js:26 function"},
{(const void*)f273, "germanyland.js:84 dim12"}, {(const void*)w273, "germanyland.js:84 dim12"},
{(const void*)w336, "road.js:138 function"},
{(const void*)w391, "road.js:48 function"},
{(const void*)f425, "road.js:192 tempAt"},
{(const void*)w496, "roadcars.js:166 function"},
{(const void*)f663, "fauna.js:159 at14"},
{(const void*)w678, "fauna.js:195 function"},
{(const void*)f740, "roadbeasts.js:62 person"}, {(const void*)w740, "roadbeasts.js:62 person"},
{(const void*)f759, "roadyard.js:53 fixed"},
{(const void*)w768, "stationroom.js:70 drawRoom"},
{(const void*)f803, "roadstop.js:22 slab2"}, {(const void*)w803, "roadstop.js:22 slab2"},
{(const void*)g905, "stationlocal.js:54 function"}, {(const void*)w905, "stationlocal.js:54 function"},
{(const void*)w919, "stationlocal.js:60 function"},
{(const void*)g920, "stationlocal.js:61 function"}, {(const void*)w920, "stationlocal.js:61 function"},
{(const void*)g1189, "stationwild.js:54 function"}, {(const void*)w1189, "stationwild.js:54 function"},
{(const void*)w1216, "stationwild.js:60 function"},
{(const void*)g1242, "stationrest.js:10 trip"}, {(const void*)w1242, "stationrest.js:10 trip"},
{(const void*)w1280, "stationrest.js:58 function"},
{(const void*)g1329, "stationmoonrest.js:15 function"}, {(const void*)w1329, "stationmoonrest.js:15 function"},
{(const void*)w1490, "stationlife.js:237 tone"},
{(const void*)w1518, "roadherd.js:76 tone"},
{(const void*)f1564, "carpipes.js:41 plate"},
{(const void*)f1577, "carart.js:1194 cut3"},
{(const void*)w1607, "carart.js:1276 function"},
{(const void*)f1613, "carart.js:1296 parts3"},
{(const void*)w1634, "carart.js:1352 function"},
{(const void*)f1705, "cloudpaint.js:73 mass"},
{(const void*)w1713, "cloudpaint.js:202 tint3"},
{(const void*)w1775, "shopwrecks.js:31 function"},
{(const void*)f1826, "groundwork.js:18 bare6"},
{(const void*)f1873, "roadpaint.js:57 at14"}, {(const void*)w1873, "roadpaint.js:57 at14"},
{(const void*)f1910, "roadpaint.js:82 run9"},
{(const void*)f2059, "roadview.js:432 wires"},
{(const void*)f2208, "roadview.js:740 rope3"},
{(const void*)w2279, "roadview.js:272 function"},
{(const void*)w2344, "roadview.js:794 function"},
{(const void*)f2348, "roadview.js:798 near13"},
{(const void*)w2406, "nevadaview.js:77 function"},
{(const void*)f2649, "africaview.js:126 T4"},
{(const void*)w2673, "stalls.js:37 sunshade"},
{(const void*)w2689, "africamarket.js:64 function"},
{(const void*)f2807, "asiaplaces.js:86 tiled"},
{(const void*)f2905, "floridaview.js:100 r"},
{(const void*)f2930, "floridaview.js:323 r"},
{(const void*)f2970, "floridaplaces.js:102 spanishhouse"}, {(const void*)w2970, "floridaplaces.js:102 spanishhouse"},
{(const void*)f3006, "moonlock.js:43 visit3"},
{(const void*)f3167, "mooncity.js:177 t"},
{(const void*)f3186, "mooncity.js:192 G16"},
{(const void*)f3264, "moonsky.js:87 r"},
{(const void*)f3274, "moonlockview.js:71 rockRoof"},
{(const void*)f3410, "japankit.js:174 hides"},
{(const void*)f3503, "japantokyo.js:176 up6"},
{(const void*)w3564, "japantowns.js:39 function"},
{(const void*)f3640, "japancars.js:21 dress5"}, {(const void*)w3640, "japancars.js:21 dress5"},
{(const void*)f3663, "coarse.js:39 towers2"},
{(const void*)f3813, "fans.js:50 y"},
{(const void*)f3861, "sites.js:344 tape2"},
{(const void*)w3870, "mend.js:12 marks"},
{(const void*)w3929, "form3.js:28 function"},
{(const void*)f3949, "form3.js:81 order"},
{(const void*)w3968, "form3.js:139 function"},
{(const void*)f4154, "cast.js:52 box10"},
{(const void*)w4361, "solid.js:8 wing"},
{(const void*)f4405, "solid.js:43 uH"}, {(const void*)w4405, "solid.js:43 uH"},
{(const void*)f4452, "solid.js:72 X_"}, {(const void*)w4452, "solid.js:72 X_"},
{(const void*)w4517, "solid.js:130 function"},
{(const void*)f4717, "scene.js:239 prop"},
{(const void*)w4718, "crash.js:128 sheet7"},
{(const void*)w4726, "crash.js:132 function"},
{(const void*)f4864, "builder.js:15 other2"},
{(const void*)w4943, "story.js:573 function"},
{(const void*)w4963, "story.js:570 function"},
{(const void*)w5116, "career.js:747 function"},
{(const void*)f5175, "career.js:904 car3"}, {(const void*)w5175, "career.js:904 car3"},
{(const void*)f5177, "career.js:921 today2"},
{(const void*)w5283, "shoprudy.js:40 function"},
{(const void*)f5324, "shopunder.js:11 lying3"},
{(const void*)w5342, "shopunder.js:33 function"},
{(const void*)w5406, "shopollie.js:94 function"},
{(const void*)w5411, "shopollie.js:129 function"},
{(const void*)w5552, "shophome.js:116 function"},
{(const void*)w5606, "shopshed.js:166 function"},
{(const void*)w5814, "shopacts.js:84 function"},
{(const void*)w5913, "shopdeal.js:100 function"},
{(const void*)w5944, "shopbig.js:34 function"},
{(const void*)f6018, "main.js:67 tempOf"},
{(const void*)f6030, "main.js:99 tryOut"},
{(const void*)w6095, "main.js:643 function"},
{(const void*)w6103, "shim.js:2 createElement"},
{(const void*)w6140, "draw.js:37 chip"},
{(const void*)w6152, "draw.js:82 peaks"},
{(const void*)w6175, "draw.js:123 function"},
{(const void*)w6197, "draw.js:184 setCar"},
{(const void*)w6310, "dials2.js:133 live"},
{(const void*)w6360, "dials2.js:264 function"},
{(const void*)w6484, "dials.js:85 function"},
{(const void*)w6561, "dials.js:205 back"},
{(const void*)w6606, "dials.js:323 live"},
{(const void*)w6716, "dials.js:488 function"},
{(const void*)w6735, "dials.js:541 function"},
{(const void*)w6809, "clocks.js:203 large"},
{(const void*)w6810, "clocks.js:203 function"},
{(const void*)w6886, "clocks.js:341 glowOf"},
{(const void*)w7024, "tunnelwall.js:28 strokes"},
{(const void*)w7118, "water.js:30 sill"},
{(const void*)w7136, "water.js:72 ground"},
{(const void*)w7190, "germanyview.js:92 function"},
{(const void*)f7275, "germanydom.js:67 rib"},
{(const void*)w7392, "alpsview.js:160 snowblower"},
{(const void*)w7491, "germanyland.js:7 pit"},
{(const void*)w7501, "germanyland.js:25 function"},
{(const void*)w7511, "germanyland.js:41 saw"},
{(const void*)w7623, "germanylittles.js:54 function"},
{(const void*)w7670, "europe.js:23 juniper"},
{(const void*)w7671, "europe.js:23 function"},
{(const void*)w7749, "roadhorn.js:26 yard"},
{(const void*)w7770, "roaddrivers.js:80 constructor"},
{(const void*)w7976, "roadround.js:36 ours"},
{(const void*)w8042, "figure.js:10 stand"},
{(const void*)w8098, "figure.js:68 clap"},
{(const void*)w8119, "figure.js:89 sweep"},
{(const void*)w8154, "figure.js:124 board"},
{(const void*)w8280, "roadyard.js:12 inner"},
{(const void*)w8314, "stationroom.js:22 function"},
{(const void*)w8578, "stationmoon.js:7 group4"},
{(const void*)g8590, "stationlife.js:28 go"}, {(const void*)w8590, "stationlife.js:28 go"},
{(const void*)w8634, "stationlife.js:105 inCar"},
{(const void*)w8652, "stationlife.js:113 follow"},
{(const void*)w8692, "stationlife.js:175 pick"},
{(const void*)w8734, "stationlife.js:218 function"},
{(const void*)w8747, "stationlife.js:230 outside"},
{(const void*)w8749, "stationlife.js:241 dark"},
{(const void*)w8762, "stationlife.js:251 stone"},
{(const void*)w8780, "stationlife.js:261 blanket"},
{(const void*)w8792, "stationlife.js:262 cone"},
{(const void*)w8878, "roadherd.js:64 function"},
{(const void*)w8941, "carpipes.js:18 function"},
{(const void*)w8988, "carart.js:1331 function"},
{(const void*)w9050, "shopthings.js:1 clutch"},
{(const void*)w9077, "shopthings.js:1 pizza"},
{(const void*)w9123, "roadage.js:74 h4"},
{(const void*)w9154, "roadage.js:109 function"},
{(const void*)w9161, "roadage.js:119 function"},
{(const void*)w9170, "roadage.js:130 function"},
{(const void*)w9246, "cloudpaint.js:169 function"},
{(const void*)w9267, "clouds.js:87 function"},
{(const void*)w9297, "weather.js:59 function"},
{(const void*)w9446, "weatherview.js:77 function"},
{(const void*)w9556, "shopthings.js:114 function"},
{(const void*)w9612, "shopwrecks.js:67 function"},
{(const void*)w9702, "light.js:32 sunFor"},
{(const void*)w9708, "light.js:51 function"},
{(const void*)w9713, "light.js:151 street"},
{(const void*)w9777, "roadview.js:116 scrub"},
{(const void*)w9781, "roadview.js:118 function"},
{(const void*)w9823, "alpssights.js:33 function"},
{(const void*)w9836, "alpssights.js:51 threepeaks"},
{(const void*)w9877, "alpsvillage.js:7 snowy"},
{(const void*)w9894, "alpsvillage.js:24 function"},
{(const void*)w9937, "alpsland.js:17 near23"},
{(const void*)w9941, "alpsland.js:18 function"},
{(const void*)w10088, "tow.js:6 function"},
{(const void*)w10161, "nevadaview.js:206 function"},
{(const void*)w10187, "nevadaview.js:251 rider4"},
{(const void*)w10229, "nevadaview.js:294 shoetree"},
{(const void*)w10231, "nevadaview.js:295 function"},
{(const void*)w10281, "nevadaland.js:30 feather"},
{(const void*)w10477, "nevadasights.js:119 granitecape"},
{(const void*)w10533, "nevadalittles.js:14 tint"},
{(const void*)w10597, "nevadalittles.js:99 golfcart"},
{(const void*)w10666, "nevadalittles.js:178 cropduster"},
{(const void*)w10704, "nevadacity.js:56 canalpalace"},
{(const void*)w10743, "nevada.js:4 dryDay"},
{(const void*)w10839, "africalittles.js:17 basin"},
{(const void*)w10883, "africalittles.js:49 oryxes"},
{(const void*)w10886, "africalittles.js:53 tortoises"},
{(const void*)w10908, "africalittles.js:68 function"},
{(const void*)w10968, "africaview.js:30 function"},
{(const void*)w11050, "stalls.js:18 function"},
{(const void*)w11110, "africamarket.js:37 fish"},
{(const void*)w11160, "asiaview.js:33 function"},
{(const void*)w11214, "asiaview.js:231 graves"},
{(const void*)w11232, "asiaview.js:273 function"},
{(const void*)w11359, "asiaplaces.js:183 hillvilla"},
{(const void*)w11361, "asiaplaces.js:185 function"},
{(const void*)w11386, "asiaplaces.js:208 function"},
{(const void*)w11422, "africaplaces.js:7 P02"},
{(const void*)w11497, "africaplaces.js:174 seaweed"},
{(const void*)w11622, "asiabazaar.js:11 cart"},
{(const void*)w11676, "asiabazaar.js:71 function"},
{(const void*)w11782, "floridaview.js:143 Y"},
{(const void*)f11827, "floridaview.js:199 r"},
{(const void*)w11842, "floridaview.js:214 function"},
{(const void*)w11910, "floridaview.js:293 function"},
{(const void*)w11936, "floridaplaces.js:13 folkAt"},
{(const void*)w12181, "florida.js:76 function"},
{(const void*)w12257, "moonstamp.js:15 area"},
{(const void*)f12409, "mooncity.js:15 wall4"},
{(const void*)w12419, "mooncity.js:16 b"},
{(const void*)w12435, "mooncity.js:91 lampPost"},
{(const void*)w12480, "moonlockview.js:8 soft5"},
{(const void*)w12488, "moonlockview.js:15 ribs"},
{(const void*)w12489, "moonlockview.js:16 base5"},
{(const void*)w12508, "moonlockview.js:62 nextAir"},
{(const void*)w12625, "dreamview.js:111 function"},
{(const void*)w12685, "japankit.js:10 function"},
{(const void*)w12779, "japantokyo.js:21 flank2"},
{(const void*)w12881, "japanplaces.js:42 function"},
{(const void*)w12999, "japanlittles.js:81 tanukis"},
{(const void*)w13018, "japanlittles.js:98 potplants"},
{(const void*)w13051, "japanlittles.js:133 boars"},
{(const void*)w13210, "coarse.js:10 cross2"},
{(const void*)w13384, "sites.js:141 function"},
{(const void*)w13390, "sites.js:144 function"},
{(const void*)w13403, "sites.js:162 up"},
{(const void*)f13406, "sites.js:165 a2"},
{(const void*)w13409, "sites.js:178 up"},
{(const void*)w13427, "sites.js:225 function"},
{(const void*)w13461, "mend.js:9 function"},
{(const void*)f13505, "close.js:23 now4"},
{(const void*)f13657, "moon.js:139 off3"},
{(const void*)w13688, "moon.js:157 function"},
{(const void*)w13704, "moon.js:158 function"},
{(const void*)w13836, "houses.js:8 function"},
{(const void*)w13977, "scene.js:82 colours"},
{(const void*)w14057, "scene.js:139 grove"},
{(const void*)w14128, "scene.js:198 function"},
{(const void*)w14337, "traffic.js:65 put3"},
{(const void*)w14347, "traffic.js:91 back"},
{(const void*)w14536, "traffic.js:431 nose"},
{(const void*)w14622, "traffic.js:588 strip2"},
{(const void*)w14632, "traffic.js:606 nose"},
{(const void*)w14680, "traffic.js:663 nose"},
{(const void*)w14853, "young.js:475 bonnet"},
{(const void*)w14916, "street.js:165 rear"},
{(const void*)w14944, "street.js:422 draw"},
{(const void*)w15033, "icons.js:652 draw"},
{(const void*)w15148, "groupc.js:5 bulb"},
{(const void*)f15299, "out.js:45 ring6"},
{(const void*)w15347, "mirror.js:10 constructor"},
{(const void*)w15499, "others.js:42 function"},
{(const void*)w15665, "room.js:26 d"},
{(const void*)w15820, "cab.js:44 function"},
{(const void*)w15953, "scene.js:274 options"},
{(const void*)w15991, "scene.js:406 fetchGear"},
{(const void*)w16047, "scene.js:626 at14"},
{(const void*)w16160, "strip.js:15 event"},
{(const void*)w16211, "order.js:5 function"},
{(const void*)w16244, "names.js:6 called"},
{(const void*)w16249, "garage.js:20 function"},
{(const void*)w16396, "crowd.js:269 chain"},
{(const void*)w16410, "crowd.js:290 function"},
{(const void*)w16529, "surroundlife.js:121 function"},
{(const void*)w16610, "surroundlife.js:202 function"},
{(const void*)w16664, "surround.js:53 function"},
{(const void*)w16721, "surround.js:113 function"},
{(const void*)w16894, "station.js:76 function"},
{(const void*)w16917, "station.js:127 function"},
{(const void*)w17040, "announcer.js:62 function"},
{(const void*)w17187, "stage.js:164 clock"},
{(const void*)w17282, "venue.js:147 function"},
{(const void*)w17340, "roadaid.js:11 clear"},
{(const void*)w17397, "tour.js:68 lefty"},
{(const void*)f17458, "tour.js:204 filling"},
{(const void*)w17468, "tour.js:222 function"},
{(const void*)w17519, "pad.js:45 function"},
{(const void*)w17530, "pad.js:63 function"},
{(const void*)w17584, "story.js:81 log"},
{(const void*)w17590, "story.js:93 then"},
{(const void*)w17625, "story.js:151 none"},
{(const void*)w17649, "story.js:208 ask"},
{(const void*)w17691, "story.js:272 none"},
{(const void*)w17757, "story.js:376 tease"},
{(const void*)w17873, "career.js:113 canHave"},
{(const void*)w17928, "career.js:245 function"},
{(const void*)w17954, "career.js:300 function"},
{(const void*)w18023, "career.js:485 text"},
{(const void*)w18179, "career.js:618 function"},
{(const void*)w18197, "career.js:638 fits"},
{(const void*)w18244, "career.js:819 nth"},
{(const void*)w18263, "career.js:913 shortly"},
{(const void*)w18264, "career.js:915 markOf"},
{(const void*)w18272, "career.js:950 kms"},
{(const void*)w18470, "careerrun.js:85 honk"},
{(const void*)w18474, "careerrun.js:86 first"},
{(const void*)w18632, "shopollie.js:1 PARK"},
{(const void*)w18723, "shopollie.js:103 function"},
{(const void*)w18787, "shopollie.js:181 function"},
{(const void*)w18798, "shopollie.js:183 at"},
{(const void*)w18886, "shopdrive.js:62 function"},
{(const void*)w18927, "shophome.js:30 function"},
{(const void*)w18929, "shophome.js:31 function"},
{(const void*)w18935, "shophome.js:36 shaft"},
{(const void*)w18996, "shophome.js:130 at"},
{(const void*)w19004, "shophome.js:132 at"},
{(const void*)w19053, "shopshed.js:6 kin2"},
{(const void*)w19084, "shopshed.js:59 function"},
{(const void*)w19139, "shopshed.js:115 truth"},
{(const void*)w19206, "shopacts.js:185 whoFor"},
{(const void*)w19306, "shoplife.js:45 function"},
{(const void*)w19358, "shopvoice.js:51 has"},
{(const void*)w19438, "shop.js:38 fire4"},
{(const void*)w19476, "shop.js:74 function"},
{(const void*)w19488, "shop.js:92 function"},
{(const void*)w19519, "shop.js:114 function"},
{(const void*)w19524, "shop.js:117 function"},
{(const void*)w19579, "shopdeal.js:38 function"},
{(const void*)w19595, "shopdeal.js:54 function"},
{(const void*)w19712, "firstplaces.js:47 cloth3"},
{(const void*)w19727, "firstplaces.js:79 function"},
{(const void*)w19734, "firstplaces.js:92 function"},
{(const void*)w19810, "firstevening.js:53 sleep"},
{(const void*)w19817, "firstevening.js:70 function"},
{(const void*)w19952, "tin.js:99 function"},
{(const void*)w19974, "lastweek.js:25 put"},
{(const void*)w20208, "weekcard.js:186 live"},
{(const void*)w20253, "storyart.js:21 hills4"},
{(const void*)w20280, "storyart.js:43 window_2"},
{(const void*)w20281, "storyart.js:45 inside11"},
{(const void*)w20393, "storyart.js:120 back"},
{(const void*)w20454, "storyart.js:144 back"},
{(const void*)w20613, "storyart.js:218 twohold"},
{(const void*)w20808, "careerview.js:171 info"},
{(const void*)w20943, "main.js:43 tuneOf"},
{(const void*)w21017, "main.js:254 function"},
{(const void*)w21330, "main.js:501 function"},
{(const void*)w21361, "main.js:509 aBoost"},
{(const void*)endOf11, nullptr}};
extern const size_t PLACED11 = sizeof PLACES11 / sizeof(Place);
