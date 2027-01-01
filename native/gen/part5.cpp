#include "game.hpp"
// function 9248
Value w26(const Call& c) { Globals& G = *now_; (void)c;   const double r4_8706 = num(c.fn->held_()[0]); Box* y02_8647 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double H7_8650 = num(c.fn->held_()[2]); const Value wood5_8644 = c.fn->held_()[3]; const Value out10_8639 = c.fn->held_()[4]; const double s2_8637 = num(c.fn->held_()[5]); const Value leafy_8643 = c.fn->held_()[6];  Value l_8741 = c[0]; Value n3_8742 = c[1]; 
double left_8743 = 0.0;
{ double e_8744 = 0.0; double j_8745 = (num(lengthOf(l_8741, SITE(211))) - 1.0);
for (; ({ double t394 = e_8744; less(Value(t394), lengthOf(l_8741, SITE(212)), 0); }); (void)(j_8745 = ({ const double t392 = e_8744; e_8744 = (t392 + 1.0); t392; }))) {
{
Value p_8746 = element(l_8741, j_8745); Value q2_8747 = element(l_8741, e_8744); double d_8748 = ({ const double t398 = ({ double t397 = ({ Value t395 = element(q2_8747, 0.0); (num(t395) - num(element(p_8746, 0.0))); }); Jhypot(t397, ({ Value t396 = element(q2_8747, 1.0); (num(t396) - num(element(p_8746, 1.0))); })); }); truthy(t398) ? t398 : 0.000001; });
double u_8749 = left_8743;
{ for (; (u_8749 < d_8748); ) {
{
Value x_8750 = ({ const Value t400[] = {element(p_8746, 0.0), element(q2_8747, 0.0), Value((u_8749 / d_8748))}; call(G.mix3_265, undefined, t400, uint32_t(3)); }); Value y_8751 = ({ const Value t401[] = {element(p_8746, 1.0), element(q2_8747, 1.0), Value((u_8749 / d_8748))}; call(G.mix3_265, undefined, t401, uint32_t(3)); }); double k_8752 = ({ double t403 = ({ double t402 = (num(n3_8742) * 97.0); (t402 + (e_8744 * 13.0)); }); (t403 + double(i32(((u_8749 / r4_8706) * 5.0)) | i32(0.0))); }); double z_8753 = (r4_8706 * (0.1 + (0.15 * num(f20(Value(k_8752), 31.0, s2_8637))))); double w_8754 = (r4_8706 * (0.26 + (0.22 * num(f20(Value(k_8752), 32.0, s2_8637)))));
(void)(u_8749 = ({ double t404 = u_8749; (t404 + (w_8754 * (1.3 + (1.6 * num(f20(Value(k_8752), 33.0, s2_8637)))))); }));
if (less(y_8751, add(y02_8647->v, Value((0.06 * H7_8650))), 0)) {
continue;
}
double ax2_8755 = (({ Value t405 = element(q2_8747, 0.0); (num(t405) - num(element(p_8746, 0.0))); }) / d_8748); double ay2_8756 = (({ Value t406 = element(q2_8747, 1.0); (num(t406) - num(element(p_8746, 1.0))); }) / d_8748);
Box* nx_8757 = box(Value(ay2_8756)); Box* ny_8758 = box(Value((-ax2_8755)));
if (truthy(({ Value t407 = add(x_8750, Value((num(nx_8757->v) * 0.02))); f18(t407, add(y_8751, Value((num(ny_8758->v) * 0.02))), y02_8647, leafy_8643); }))) {
{
(void)(nx_8757->v = Value((-num(nx_8757->v))));
(void)(ny_8758->v = Value((-num(ny_8758->v))));
if (truthy(({ Value t408 = add(x_8750, Value((num(nx_8757->v) * 0.02))); f18(t408, add(y_8751, Value((num(ny_8758->v) * 0.02))), y02_8647, leafy_8643); }))) {
continue;
}
}
}
if (truthy(({ const Value t409 = wood5_8644; ({ const Value t410[] = {Value(function(w27, "", 1, {x_8750, Value(reinterpret_cast<uint64_t>(nx_8757), 0), y_8751, Value(reinterpret_cast<uint64_t>(ny_8758), 0)}, 2))}; invoke(t409, NM(73), SITE(213), t410, uint32_t(1)); }); }))) {
continue;
}
double t_8759 = ((num(f20(Value(k_8752), 30.0, s2_8637)) - 0.5) * 0.8);
(void)({ const Value t411 = get(out10_8639, NM(68), SITE(214)); ({ const Value t412[] = {listed({f28((-1.0), (-0.6), x_8750, ax2_8755, w_8754, nx_8757, z_8753, y_8751, ay2_8756, ny_8758), f28(((-0.6) + (t_8759 * 0.3)), 0.8, x_8750, ax2_8755, w_8754, nx_8757, z_8753, y_8751, ay2_8756, ny_8758), f28((0.0 + (t_8759 * 0.4)), 0.72, x_8750, ax2_8755, w_8754, nx_8757, z_8753, y_8751, ay2_8756, ny_8758), f28((0.5 + (t_8759 * 0.4)), 0.95, x_8750, ax2_8755, w_8754, nx_8757, z_8753, y_8751, ay2_8756, ny_8758), f28(1.0, (-0.6), x_8750, ax2_8755, w_8754, nx_8757, z_8753, y_8751, ay2_8756, ny_8758)})}; invoke(t411, NM(2), SITE(215), t412, uint32_t(1)); }); });
}
} }
(void)(left_8743 = (u_8749 - d_8748));
}
} }
return undefined;
}
// function 10814
Value w72(const Call& c) { (void)c;   const double N8_9136 = num(c.fn->held_()[0]);  Value __9143 = c[0]; Value i_9144 = c[1]; 
double a2_9145 = (((num(add(i_9144, Value(0.5))) / N8_9136) * 2.0) * M_PI);
return listed({Value(((std::cos(a2_9145) * 22.5) / 0.924)), Value(((std::sin(a2_9145) * 26.0) / 0.924))});
}
// lam 11385
Value w87(const Call& c) { Globals& G = *now_; (void)c;     Value P15_9257 = c[0]; const Value t943 = listOf(c[1]); Value a2_9258 = element(t943, 0.0); Value b_9259 = element(t943, 1.0); Value c2_9260 = element(t943, 2.0); Value d_9261 = element(t943, 3.0); Value parts5_9262 = c[2]; Value t944 = c[3]; if (t944.undef()) t944 = Value(false); Value up6_9263 = t944; Value t945 = c[4]; if (t945.undef()) t945 = Value(1.2); Value r4_9264 = t945; Value t946 = c[5]; if (t946.undef()) t946 = TX(70); Value house7_9265 = t946; 
(void)({ const Value t947 = P15_9257; ({ const Value t948[] = {({ Arr* t949 = array(1); spread(t949, ({ const Value t950 = listed({a2_9258, b_9259, c2_9260, d_9261}); ({ const Value t951[] = {Value(function(w88, "", 1, {r4_9264}, 2))}; invoke(t950, NM(16), SITE(447), t951, uint32_t(1)); }); })); const Value t949r = call(G.pp_444, undefined, t949->a, uint32_t(t949->n)); keep(t949); t949r; }), house7_9265}; invoke(t947, NM(129), SITE(448), t948, uint32_t(2)); }); });
(void)({ const Value t952 = P15_9257; ({ const Value t953[] = {({ Arr* t954 = array(1); spread(t954, ({ const Value t955 = listed({a2_9258, b_9259, c2_9260, d_9261}); ({ const Value t956[] = {Value(function(w89, "", 1, {r4_9264}, 2))}; invoke(t955, NM(16), SITE(449), t956, uint32_t(1)); }); })); const Value t954r = call(G.pp_444, undefined, t954->a, uint32_t(t954->n)); keep(t954); t954r; }), Value(1.7), house7_9265, Value(1.0)}; invoke(t952, NM(128), SITE(450), t953, uint32_t(4)); }); });
Value l_9266 = ({ const Value t959 = ({ const Value t957 = parts5_9262; ({ const Value t958[] = {TX(67)}; invoke(t957, NM(20), SITE(451), t958, uint32_t(1)); }); }); ({ const Value t960[] = {Value(function(w90, "", 1, {}, 2))}; invoke(t959, NM(16), SITE(452), t960, uint32_t(1)); }); }); Value all6_9267 = ({ const Value t961 = l_9266; ({ const Value t962[] = {Value(function(w91, "", 2, {}, 2)), Value(0.0)}; invoke(t961, NM(132), SITE(453), t962, uint32_t(2)); }); });
double t_9269 = 0.0;
for (Walk t963(l_9266); t963.next();) { const Value t964 = listOf(t963.now()); Value k_9277 = element(t964, 0.0); Value n3_9278 = element(t964, 1.0);
{
double t0_9279 = ({ double t965 = t_9269; (t965 + (truthy(t_9269) ? 0.012 : 0.0)); }); double t1_9280 = (t_9269 = ({ double t966 = t_9269; (t966 + (num(n3_9278) / num(all6_9267))); })); Value q2_9281 = (truthy(up6_9263) ? listed({f92(0.0, t0_9279, a2_9258, b_9259, d_9261, c2_9260), f92(1.0, t0_9279, a2_9258, b_9259, d_9261, c2_9260), f92(1.0, t1_9280, a2_9258, b_9259, d_9261, c2_9260), f92(0.0, t1_9280, a2_9258, b_9259, d_9261, c2_9260)}) : listed({f92(t0_9279, 0.0, a2_9258, b_9259, d_9261, c2_9260), f92(t1_9280, 0.0, a2_9258, b_9259, d_9261, c2_9260), f92(t1_9280, 1.0, a2_9258, b_9259, d_9261, c2_9260), f92(t0_9279, 1.0, a2_9258, b_9259, d_9261, c2_9260)})); Value e_9282 = ({ Arr* t967 = array(1); spread(t967, ({ const Value t968 = q2_9281; ({ const Value t969[] = {Value(function(w93, "", 1, {r4_9264}, 2))}; invoke(t968, NM(16), SITE(454), t969, uint32_t(1)); }); })); const Value t967r = call(G.pp_444, undefined, t967->a, uint32_t(t967->n)); keep(t967); t967r; });
if (equal(k_9277, TX(114))) {
continue;
}
(void)({ const Value t970 = P15_9257; ({ const Value t971[] = {k_9277, e_9282}; invoke(t970, NM(133), SITE(455), t971, uint32_t(2)); }); });
if (truthy(({ const Value t972[] = {P15_9257}; call(G.dim_454, undefined, t972, uint32_t(1)); }))) {
{
double y02_9284 = num(({ const Value t973 = global(NM(14), SITE(456)); ({ Arr* t974 = array(1); spread(t974, ({ const Value t975 = q2_9281; ({ const Value t976[] = {Value(function(w94, "", 1, {}, 2))}; invoke(t975, NM(16), SITE(457), t976, uint32_t(1)); }); })); const Value t974r = invoke(t973, NM(134), SITE(458), t974->a, uint32_t(t974->n)); keep(t974); t974r; }); })); double y12_9285 = num(({ const Value t977 = global(NM(14), SITE(459)); ({ Arr* t978 = array(1); spread(t978, ({ const Value t979 = q2_9281; ({ const Value t980[] = {Value(function(w95, "", 1, {}, 2))}; invoke(t979, NM(16), SITE(460), t980, uint32_t(1)); }); })); const Value t978r = invoke(t977, NM(130), SITE(461), t978->a, uint32_t(t978->n)); keep(t978); t978r; }); }));
(void)({ const Value t981 = P15_9257; ({ const Value t982[] = {e_9282, Value(y02_9284), Value(y12_9285), listed({listed({Value(0.0), TX(70), Value(0.32)}), listed({Value(0.45), TX(70), Value(0.0)}), listed({Value(0.8), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t981, NM(135), SITE(462), t982, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
// function 14884
Value w137(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_9503 = c.fn->held_()[0];   
{ double i_9505 = (-3.0);
for (; (i_9505 < 6.0); (i_9505 = (i_9505 + 1.0))) {
(void)({ const Value t1806 = P15_9503; ({ const Value t1807[] = {({ const Value t1808[] = {listed({Value((-22.0)), Value((88.0 + (i_9505 * 15.0)))}), listed({Value(22.0), Value((112.0 + (i_9505 * 15.0)))}), listed({Value(22.0), Value((119.0 + (i_9505 * 15.0)))}), listed({Value((-22.0)), Value((95.0 + (i_9505 * 15.0)))})}; call(G.pp_444, undefined, t1808, uint32_t(4)); }), listed({Value(186.0), Value(36.0), Value(30.0)})}; invoke(t1806, NM(116), SITE(823), t1807, uint32_t(2)); }); });
} }
return undefined;
}
// function 19306
Value w169(const Call& c) { (void)c;     Value q2_9730 = c[0]; 
return element(q2_9730, 0.0);
}
// make6 19393
Value f172(Value at19_9773, Value d_9764, Value p_9765, Value foot8_9766, double s2_9767, Value gloss_9769, Value key7_9770) { Globals& G = *now_; 
Value q2_9774 = null;
{ try {
(void)(q2_9774 = f175(d_9764, p_9765, foot8_9766, s2_9767, gloss_9769));
}
 catch (Thrown& t2302) { (void)t2302; 
(void)(q2_9774 = null);
} }
if (truthy(q2_9774)) {
{
(void)({ Value t2305 = q2_9774; ({ const Value t2304 = (truthy(at19_9773) ? ({ const Value t2303 = global(NM(218), SITE(1070)); invoke(t2303, NM(219), SITE(1071), nullptr, uint32_t(0)); }) : Value(0.0)); set(t2305, NM(81), t2304, SITE(1072)); t2304; }); });
(void)({ Value t2307 = q2_9774; ({ const double t2306 = (truthy(at19_9773) ? 0.0 : 1.0); set(t2307, NM(220), Value(t2306), SITE(1073)); t2306; }); });
}
}
(void)({ const Value t2308 = G.kept3_617; ({ const Value t2309[] = {key7_9770, q2_9774}; invoke(t2308, NM(76), SITE(1074), t2309, uint32_t(2)); }); });
(void)call(G.room_620, undefined, nullptr, uint32_t(0));
return q2_9774;
}
Value w172(const Call& c) { (void)c; const Value d_9764 = c.fn->held_()[0]; const Value p_9765 = c.fn->held_()[1]; const Value foot8_9766 = c.fn->held_()[2]; const double s2_9767 = num(c.fn->held_()[3]); const Value gloss_9769 = c.fn->held_()[4]; const Value key7_9770 = c.fn->held_()[5]; return Value(f172(c[0], d_9764, p_9765, foot8_9766, s2_9767, gloss_9769, key7_9770)); }
// function 24057
Value w302(const Call& c) { (void)c;     Value h4_10790 = c[0]; 
return h4_10790;
}
// grad 24784
Value f341(Value S44_11015, Value R6_11016, Value ctx_10719, Value tone3_10737) { 
Value g_11017 = ({ const Value t5279 = ctx_10719; ({ const Value t5280[] = {Value(0.0), R6_11016, Value(0.0), Value((-num(R6_11016)))}; invoke(t5279, NM(301), SITE(3141), t5280, uint32_t(4)); }); });
(void)({ const Value t5281 = S44_11015; ({ const Value t5282[] = {Value(function(w342, "", 2, {g_11017, S44_11015, tone3_10737}, 2))}; invoke(t5281, NM(21), SITE(3142), t5282, uint32_t(1)); }); });
return g_11017;
}
// function 25248
Value w359(const Call& c) { (void)c;   const Value g_11111 = c.fn->held_()[0]; const Value L5_11110 = c.fn->held_()[1]; const Value tone3_10737 = c.fn->held_()[2];  Value c2_11112 = c[0]; Value n3_11113 = c[1]; 
return ({ const Value t5703 = g_11111; ({ const Value t5704[] = {Value((num(n3_11113) / (num(lengthOf(L5_11110, SITE(3439))) - 1.0))), ({ const Value t5705[] = {c2_11112}; call(tone3_10737, undefined, t5705, uint32_t(1)); })}; invoke(t5703, NM(45), SITE(3440), t5704, uint32_t(2)); }); });
}
// line3 38158
Value f411(Value x_11482, Value y_11483) { Globals& G = *now_; 
if (!G.has2_1068) {
{
(void)(G.has2_1068 = true);
(void)(G.ax_1070 = x_11482);
(void)(G.ay_1071 = y_11483);
(void)({ const Value t6184 = get(G.P_1053, NM(276), SITE(3844)); ({ const Value t6185[] = {G.c_1055, x_11482, y_11483}; invoke(t6184, NM(516), SITE(3845), t6185, uint32_t(3)); }); });
return undefined;
}
}
double u_11484 = (num(x_11482) - num(G.ax_1070)); double v_11485 = (num(y_11483) - num(G.ay_1071)); double d_11486 = ({ double t6188 = ({ double t6186 = u_11484; (t6186 * u_11484); }); (t6188 + ({ double t6187 = v_11485; (t6187 * v_11485); })); });
if (((G.held_1069 && !G.open_1079) && ((({ double t6189 = d_11486; (t6189 < G.far2_1078); }) || (({ double t6192 = ({ double t6190 = G.lx_1074; (t6190 * v_11485); }); (t6192 - ({ double t6191 = G.ly_1075; (t6191 * u_11484); })); }) < 0.0)) || (({ double t6195 = ({ double t6193 = u_11484; (t6193 * G.hy_1077); }); (t6195 - ({ double t6194 = v_11485; (t6194 * G.hx_1076); })); }) < 0.0)))) {
{
(void)({ const Value t6196 = get(G.P_1053, NM(276), SITE(3846)); ({ const Value t6197[] = {G.c_1055, G.px_1072, G.py_1073}; invoke(t6196, NM(516), SITE(3847), t6197, uint32_t(3)); }); });
(void)(G.ax_1070 = G.px_1072);
(void)(G.ay_1071 = G.py_1073);
(void)(G.held_1069 = false);
(void)(u_11484 = (num(x_11482) - num(G.ax_1070)));
(void)(v_11485 = (num(y_11483) - num(G.ay_1071)));
(void)(d_11486 = ({ double t6200 = ({ double t6198 = u_11484; (t6198 * u_11484); }); (t6200 + ({ double t6199 = v_11485; (t6199 * v_11485); })); }));
}
}
double e_11487 = ({ double t6202 = G.THIN2_1067; (t6202 / ({ Value t6201 = (less(G.kx_1063, Value(0.0), 0) ? Value((-num(G.kx_1063))) : G.kx_1063); Jmax(num(t6201), num((less(G.ky_1064, Value(0.0), 0) ? Value((-num(G.ky_1064))) : G.ky_1064))); })); }); double q2_11488 = (e_11487 / ({ const double t6203 = std::sqrt(d_11486); truthy(t6203) ? t6203 : 1e-9; })); double a2_11489 = ({ double t6204 = u_11484; (t6204 + (q2_11488 * v_11485)); }); double b_11490 = ({ double t6205 = v_11485; (t6205 - (q2_11488 * u_11484)); }); double g_11491 = ({ double t6206 = u_11484; (t6206 - (q2_11488 * v_11485)); }); double h4_11492 = ({ double t6207 = v_11485; (t6207 + (q2_11488 * u_11484)); });
if ((!G.held_1069 || G.open_1079)) {
{
(void)(G.held_1069 = true);
(void)(G.open_1079 = (d_11486 <= (e_11487 * e_11487)));
(void)(G.lx_1074 = a2_11489);
(void)(G.ly_1075 = b_11490);
(void)(G.hx_1076 = g_11491);
(void)(G.hy_1077 = h4_11492);
}
} else {
{
if ((({ double t6208 = (G.lx_1074 * b_11490); (t6208 - (G.ly_1075 * a2_11489)); }) > 0.0)) {
{
(void)(G.lx_1074 = a2_11489);
(void)(G.ly_1075 = b_11490);
}
}
if ((({ double t6209 = (g_11491 * G.hy_1077); (t6209 - (h4_11492 * G.hx_1076)); }) > 0.0)) {
{
(void)(G.hx_1076 = g_11491);
(void)(G.hy_1077 = h4_11492);
}
}
}
}
(void)(G.far2_1078 = d_11486);
(void)(G.px_1072 = x_11482);
(void)(G.py_1073 = y_11483);
return undefined;
}
// stream 38896
Value f417(Value time_11522, double rate_11523, double j_11524, Value n3_11525, Value off3_11526) { Globals& G = *now_; if (missing(off3_11526)) off3_11526 = Value(0.0); 
double p_11527 = (num(time_11522) * rate_11523); double A3_11528 = Jmin((0.42 / num(n3_11525)), 0.15); double q2_11529 = ((j_11524 * 1.71) + (num(off3_11526) * 5.3));
return ({ const Value t6273[] = {add(add(Value((p_11527 + (j_11524 / num(n3_11525)))), off3_11526), Value((A3_11528 * ((0.6 * std::sin(((p_11527 * 3.9) + (q2_11529 * 2.3)))) + (0.4 * std::sin((((p_11527 * 2.3) + (q2_11529 * 4.1)) + 1.0)))))))}; call(G.frac_1101, undefined, t6273, uint32_t(1)); });
}
// next3 48577
Value f753(Value c2_13889, Box* journeys9_13440, Box* JOURNEYS_13434, Box* seed2_13430) { 
return (({ Value t10766 = add(get(c2_13889, NM(495), SITE(6716)), Value(1.0)); less(t10766, lengthOf(f746(get(c2_13889, NM(632), SITE(6717)), journeys9_13440, JOURNEYS_13434, seed2_13430), SITE(6718)), 0); }) ? ({ Value t10765 = f746(get(c2_13889, NM(632), SITE(6713)), journeys9_13440, JOURNEYS_13434, seed2_13430); element(t10765, add(get(c2_13889, NM(495), SITE(6714)), Value(1.0))); }) : element(f746(add(get(c2_13889, NM(632), SITE(6715)), Value(1.0)), journeys9_13440, JOURNEYS_13434, seed2_13430), 0.0));
}
// windAt 49112
Value f808(Value s2_14046, Value t_14047, Box* of4_13485, Box* seed2_13430, Box* blend4_13475, Box* REG_13433, Box* find2_13471, Box* EDGE8_13474, Box* here3_13470, Box* journeys9_13440, Box* JOURNEYS_13434, Box* N8_13448, Box* chapters_13442, Box* build9_13466) { Globals& G = *now_; 
Value W9_14048 = f798(s2_14046, Value(function(w809, "", 1, {}, 2)), blend4_13475, REG_13433, find2_13471, EDGE8_13474, here3_13470, journeys9_13440, JOURNEYS_13434, seed2_13430, N8_13448, chapters_13442, build9_13466); double slow5_14049 = (0.75 + (0.55 * num(({ const Value t11001[] = {seed2_13430->v, Value(81.0), Value(({ double t11002 = (num(s2_14046) / 30000.0); (t11002 + (num(t_14047) * 0.4)); }))}; call(G.noise_269, undefined, t11001, uint32_t(3)); })))); double v_14050 = (num(W9_14048) * (slow5_14049 + (0.18 * num(({ const Value t11003[] = {seed2_13430->v, Value(82.0), Value((num(t_14047) * 220.0))}; call(G.noise_269, undefined, t11003, uint32_t(3)); }))))); double dir_14051 = ({ double t11006 = (250.0 * G.RAD4_1466); (t11006 + (num(({ const Value t11004[] = {seed2_13430->v, Value(83.0), Value(({ double t11005 = (num(s2_14046) / 90000.0); (t11005 + (num(t_14047) * 0.12)); }))}; call(G.noise_269, undefined, t11004, uint32_t(3)); })) * 1.6)); });
return listed({Value(Jmax(0.2, v_14050)), Value(dir_14051), Value((num(W9_14048) * slow5_14049))});
}
Value w808(const Call& c) { (void)c; Box* of4_13485 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* seed2_13430 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* blend4_13475 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* REG_13433 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* find2_13471 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* EDGE8_13474 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* here3_13470 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* journeys9_13440 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* JOURNEYS_13434 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* N8_13448 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* chapters_13442 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* build9_13466 = reinterpret_cast<Box*>(c.fn->held_()[11].b); return Value(f808(c[0], c[1], of4_13485, seed2_13430, blend4_13475, REG_13433, find2_13471, EDGE8_13474, here3_13470, journeys9_13440, JOURNEYS_13434, N8_13448, chapters_13442, build9_13466)); }
// function 56848
Value w937(const Call& c) { (void)c;     Value q2_15234 = c[0]; 
return element(q2_15234, 2.0);
}
// neck 59775
Value f1125(Box* c2_15986, double walks2_15992, double bob_16011, Value eat_16002, Box* N8_16015, Value B14_16006) { Globals& G = *now_; 
(void)({ const Value t16928 = c2_15986->v; invoke(t16928, NM(119), SITE(10719), nullptr, uint32_t(0)); });
if (truthy(walks2_15992)) {
(void)({ Value t16931 = c2_15986->v; Value t16932 = listed({listed({Value(0.12), Value((0.37 + bob_16011))}), listed({Value(0.215), add(({ const Value t16929[] = {Value(0.42), Value(0.34), eat_16002}; call(G.mix3_265, undefined, t16929, uint32_t(3)); }), Value(bob_16011))}), listed({add(element(N8_16015->v, 0.0), Value(0.012)), Value(({ Value t16930 = add(element(N8_16015->v, 1.0), Value(0.06)); (num(t16930) - (0.05 * num(eat_16002))); }))})}); f1060(t16931, t16932, listed({Value(0.05), Value((0.072 * num(B14_16006))), Value(0.058)})); });
} else {
(void)({ Value t16933 = c2_15986->v; Value t16934 = listed({listed({Value((-0.05)), Value(0.31)}), listed({Value((-0.008)), Value(0.41)}), listed({add(element(N8_16015->v, 0.0), Value(0.004)), add(element(N8_16015->v, 1.0), Value(0.07))})}); f1060(t16933, t16934, listed({Value(0.07), Value((0.08 * num(B14_16006))), Value(0.064)})); });
}
return undefined;
}
// tameLeaves 60753
Value f1153(Value t_16348) { 
for (Keys t17903(t_16348); t17903.next();) { Value k_16349 = t17903.now();
(void)({ const Value t17904 = f1151(element(t_16348, k_16349), false); put(t_16348, k_16349, t17904); t17904; });
}
return t_16348;
}
// trace5 62445
Value f1225(Value z_16818, Value back6_16819, double n3_16807, Value XS_16806, Value c2_16793, Value PX_16798, Value PY_16799, Value world_16794) { 
{ double q2_16820 = 0.0;
for (; (q2_16820 <= n3_16807); (q2_16820 = (q2_16820 + 1.0))) {
{
Value X_16821 = element(XS_16806, (truthy(back6_16819) ? (n3_16807 - q2_16820) : q2_16820)); Value Z7_16822 = ({ const Value t19057[] = {X_16821}; call(z_16818, undefined, t19057, uint32_t(1)); });
(void)({ const Value t19058 = c2_16793; ({ const Value t19059[] = {({ const Value t19060[] = {X_16821, Z7_16822}; call(PX_16798, undefined, t19060, uint32_t(2)); }), ({ const Value t19061[] = {({ const Value t19062 = world_16794; ({ const Value t19063[] = {X_16821}; invoke(t19062, NM(42), SITE(12099), t19063, uint32_t(1)); }); }), Z7_16822}; call(PY_16799, undefined, t19061, uint32_t(2)); })}; invoke(t19058, NM(276), SITE(12100), t19059, uint32_t(2)); }); });
}
} }
return undefined;
}
// disc 62555
Value w1244(const Call& c) { (void)c; Value self = c.self;  const Value c2_16871 = c.fn->held_()[0]; const double m3_16883 = num(c.fn->held_()[1]); const Value css12_16873 = c.fn->held_()[2];  Value x_16911 = c[0]; Value y_16912 = c[1]; Value r4_16913 = c[2]; Value fill_16914 = c[3]; 
(void)({ const Value t19197 = c2_16871; invoke(t19197, NM(119), SITE(12177), nullptr, uint32_t(0)); });
(void)({ const Value t19198 = c2_16871; ({ const Value t19199[] = {({ const Value t19200 = self; ({ const Value t19201[] = {x_16911}; invoke(t19200, NM(477), SITE(12178), t19201, uint32_t(1)); }); }), ({ const Value t19202 = self; ({ const Value t19203[] = {y_16912, x_16911}; invoke(t19202, NM(560), SITE(12179), t19203, uint32_t(2)); }); }), Value((num(r4_16913) * m3_16883)), Value(0.0), Value(7.0)}; invoke(t19198, NM(275), SITE(12180), t19199, uint32_t(5)); }); });
(void)({ const Value t19205 = (equal(Value(kindOf(fill_16914)), TX(523)) ? fill_16914 : ({ const Value t19204[] = {fill_16914, Value(1.0)}; call(css12_16873, undefined, t19204, uint32_t(2)); })); set(c2_16871, NM(27), t19205, SITE(12181)); t19205; });
(void)({ const Value t19206 = c2_16871; invoke(t19206, NM(204), SITE(12182), nullptr, uint32_t(0)); });
return undefined;
}
// function 63565
Value w1321(const Call& c) { (void)c;     Value y_17303 = c[0]; 
return listed({listed({Value((-19.2)), y_17303}), listed({Value((-18.65)), y_17303})});
}
// when 64012
Value w1351(const Call& c) { (void)c;     Value N8_17400 = c[0]; 
return Value((less(get(N8_17400, NM(576), SITE(13097)), Value(325.0), 1) || less(get(N8_17400, NM(576), SITE(13098)), Value(10.0), 0)));
}
// function 64459
static Sleeper g1429(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17551 = c[0]; 
const Value t21682 = listOf(({ const Value t21681[] = {S44_17551, TX(1131), Value(2.0)}; call(G.group2_2133, undefined, t21681, uint32_t(3)); })); Value a2_17552 = element(t21682, 0.0); Value b_17553 = element(t21682, 1.0);
(void)(co_await Each{({ const Value t21683 = S44_17551; ({ const Value t21684[] = {({ const Value t21685 = a2_17552; ({ const Value t21686[] = {add(get(S44_17551, NM(7), SITE(13748)), Value(0.5)), get(S44_17551, NM(493), SITE(13749))}; invoke(t21685, NM(1127), SITE(13750), t21686, uint32_t(2)); }); }), ({ const Value t21687 = b_17553; ({ const Value t21688[] = {Value((num(get(S44_17551, NM(7), SITE(13751))) - 0.5)), get(S44_17551, NM(493), SITE(13752))}; invoke(t21687, NM(1127), SITE(13753), t21688, uint32_t(2)); }); })}; invoke(t21683, NM(292), SITE(13754), t21684, uint32_t(2)); }); })});
(void)({ const double t21689 = (-1.0); set(a2_17552, NM(370), Value(t21689), SITE(13755)); t21689; });
(void)({ const double t21690 = 1.0; set(b_17553, NM(370), Value(t21690), SITE(13756)); t21690; });
(void)(co_await Each{({ const Value t21691 = a2_17552; ({ const Value t21692[] = {TX(925), Value(2.0)}; invoke(t21691, NM(1131), SITE(13757), t21692, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21693[] = {S44_17551, a2_17552, b_17553, Value(14.0)}; call(G.chat_7505, undefined, t21693, uint32_t(4)); })});
(void)(co_await Each{({ const Value t21694 = S44_17551; ({ const Value t21695[] = {({ const Value t21696 = a2_17552; ({ const Value t21697[] = {Value(1.0)}; invoke(t21696, NM(143), SITE(13758), t21697, uint32_t(1)); }); }), ({ const Value t21698 = b_17553; ({ const Value t21699[] = {Value((-1.0))}; invoke(t21698, NM(143), SITE(13759), t21699, uint32_t(1)); }); })}; invoke(t21694, NM(292), SITE(13760), t21695, uint32_t(2)); }); })});
co_return undefined;
}
Value w1429(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1429(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64633
static Sleeper g1467(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value d_17627 = c.fn->held_()[0]; const Value S44_17621 = c.fn->held_()[1];  
(void)({ const double t22090 = 1.0; set(d_17627, NM(990), Value(t22090), SITE(14035)); t22090; });
(void)(co_await Each{({ const Value t22091 = S44_17621; ({ const Value t22092[] = {({ const Value t22093 = S44_17621; ({ const Value t22094[] = {Value(3.0), Value(5.0)}; invoke(t22093, NM(126), SITE(14036), t22094, uint32_t(2)); }); })}; invoke(t22091, NM(1069), SITE(14037), t22092, uint32_t(1)); }); })});
(void)({ const double t22095 = 0.0; set(d_17627, NM(990), Value(t22095), SITE(14038)); t22095; });
co_return undefined;
}
Value w1467(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1467(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64975
static Sleeper g1522(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S44_17743 = c.fn->held_()[0]; Box* i_17745 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  
(void)(co_await Each{({ const Value t22818 = S44_17743; ({ const Value t22819[] = {Value((num(i_17745->v) * 0.5))}; invoke(t22818, NM(1069), SITE(14510), t22819, uint32_t(1)); }); })});
Value a2_17746 = ({ const Value t22820 = S44_17743; ({ const Value t22821[] = {TX(1131), TX(78), get(G.Z_2151, NM(496), SITE(14511))}; invoke(t22820, NM(1129), SITE(14512), t22821, uint32_t(3)); }); });
(void)({ const Value t22823 = ({ const Value t22822 = TX(286); set(a2_17746, NM(361), t22822, SITE(14513)); t22822; }); set(a2_17746, NM(723), t22823, SITE(14514)); t22823; });
if (equal(i_17745->v, Value(0.0))) {
(void)({ const Value t22824 = S44_17743; ({ const Value t22825[] = {TX(1440), Value((-14.0)), a2_17746}; invoke(t22824, NM(1113), SITE(14515), t22825, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t22826 = a2_17746; ({ const Value t22827[] = {({ Value t22833 = get(a2_17746, NM(7), SITE(14516)); add(t22833, Value(({ Value t22832 = ({ const Value t22828 = S44_17743; ({ const Value t22829[] = {Value((-1.0)), Value(1.0)}; invoke(t22828, NM(1128), SITE(14517), t22829, uint32_t(2)); }); }); (num(t22832) * num(({ const Value t22830 = S44_17743; ({ const Value t22831[] = {Value(3.0), Value(5.0)}; invoke(t22830, NM(126), SITE(14518), t22831, uint32_t(2)); }); }))); }))); }), get(G.Z_2151, NM(496), SITE(14519)), made(SHAPE(304), {Value(true), Value(true)})}; invoke(t22826, NM(1127), SITE(14520), t22827, uint32_t(3)); }); })});
(void)({ const double t22834 = 0.0; set(a2_17746, NM(723), Value(t22834), SITE(14521)); t22834; });
(void)(co_await Each{({ const Value t22835 = a2_17746; ({ const Value t22836[] = {TX(117), ({ const Value t22837 = S44_17743; ({ const Value t22838[] = {Value(5.0), Value(9.0)}; invoke(t22837, NM(126), SITE(14522), t22838, uint32_t(2)); }); })}; invoke(t22835, NM(1131), SITE(14523), t22836, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22839 = a2_17746; ({ const Value t22840[] = {TX(1183), Value(6.0), made(SHAPE(181), {TX(498)})}; invoke(t22839, NM(1131), SITE(14524), t22840, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22841 = a2_17746; invoke(t22841, NM(143), SITE(14525), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1522(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1522(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65101
static Sleeper g1548(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17790 = c[0]; 
Value a2_17791 = ({ const Value t23180 = S44_17790; ({ const Value t23181[] = {TX(1168), TX(13)}; invoke(t23180, NM(1129), SITE(14720), t23181, uint32_t(2)); }); }); Value k_17792 = ({ const Value t23182 = S44_17790; ({ const Value t23183[] = {TX(1574), TX(13)}; invoke(t23182, NM(1129), SITE(14721), t23183, uint32_t(2)); }); }); Value m3_17793 = ({ const Value t23184 = S44_17790; ({ const Value t23185[] = {({ const Value t23186 = S44_17790; ({ const Value t23187[] = {TX(1119), TX(1342)}; invoke(t23186, NM(1128), SITE(14722), t23187, uint32_t(2)); }); }), TX(13)}; invoke(t23184, NM(1129), SITE(14723), t23185, uint32_t(2)); }); });
(void)({ const Value t23188 = m3_17793; const Value t23190 = get(t23188, NM(7), SITE(14724)); const double t23191 = (num(t23190) - 1.4); set(t23188, NM(7), Value(t23191), SITE(14725)); t23191; });
(void)(co_await Each{({ const Value t23192 = S44_17790; ({ const Value t23193[] = {({ const Value t23194 = a2_17791; ({ const Value t23195[] = {Value((num(get(S44_17790, NM(7), SITE(14726))) - 0.8)), get(S44_17790, NM(493), SITE(14727))}; invoke(t23194, NM(1127), SITE(14728), t23195, uint32_t(2)); }); }), ({ const Value t23196 = k_17792; ({ const Value t23197[] = {add(get(S44_17790, NM(7), SITE(14729)), Value(0.7)), get(S44_17790, NM(493), SITE(14730))}; invoke(t23196, NM(1127), SITE(14731), t23197, uint32_t(2)); }); }), ({ const Value t23198 = m3_17793; ({ const Value t23199[] = {Value((num(get(S44_17790, NM(7), SITE(14732))) - 2.0)), get(S44_17790, NM(493), SITE(14733))}; invoke(t23198, NM(1127), SITE(14734), t23199, uint32_t(2)); }); })}; invoke(t23192, NM(292), SITE(14735), t23193, uint32_t(3)); }); })});
(void)({ const double t23200 = 1.0; set(a2_17791, NM(370), Value(t23200), SITE(14736)); t23200; });
Value b_17794 = ({ const Value t23201 = S44_17790; ({ const Value t23202[] = {TX(1575), get(a2_17791, NM(7), SITE(14737)), Value((num(get(S44_17790, NM(493), SITE(14738))) - 0.1)), made(SHAPE(320), {Value(3.0), Value(1.0)})}; invoke(t23201, NM(411), SITE(14739), t23202, uint32_t(4)); }); });
(void)({ const Value t23203 = S44_17790; ({ const Value t23204[] = {({ const Value t23205 = m3_17793; ({ const Value t23206[] = {TX(498), Value(14.0), made(SHAPE(181), {TX(498)})}; invoke(t23205, NM(1131), SITE(14740), t23206, uint32_t(3)); }); })}; invoke(t23203, NM(453), SITE(14741), t23204, uint32_t(1)); }); });
(void)({ const Value t23207 = S44_17790; ({ const Value t23208[] = {({ const Value t23209 = a2_17791; ({ const Value t23210[] = {TX(1375), Value(14.0)}; invoke(t23209, NM(1131), SITE(14742), t23210, uint32_t(2)); }); })}; invoke(t23207, NM(453), SITE(14743), t23208, uint32_t(1)); }); });
{ double i_17795 = 0.0;
for (; (i_17795 < 5.0); (i_17795 = (i_17795 + 1.0))) {
{
(void)(co_await Each{({ const Value t23212 = k_17792; ({ const Value t23213[] = {({ Value t23216 = get(S44_17790, NM(7), SITE(14744)); add(t23216, ({ const Value t23214 = S44_17790; ({ const Value t23215[] = {Value(0.2), Value(2.2)}; invoke(t23214, NM(126), SITE(14745), t23215, uint32_t(2)); }); })); }), get(S44_17790, NM(493), SITE(14746)), made(SHAPE(281), {Value(true)})}; invoke(t23212, NM(1127), SITE(14747), t23213, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t23217 = k_17792; ({ const Value t23218[] = {TX(1404), ({ const Value t23219 = S44_17790; ({ const Value t23220[] = {Value(1.2), Value(2.2)}; invoke(t23219, NM(126), SITE(14748), t23220, uint32_t(2)); }); })}; invoke(t23217, NM(1131), SITE(14749), t23218, uint32_t(2)); }); })});
if (truthy(({ const Value t23221 = S44_17790; ({ const Value t23222[] = {Value(0.5)}; invoke(t23221, NM(124), SITE(14750), t23222, uint32_t(1)); }); }))) {
(void)({ const Value t23223 = S44_17790; ({ const Value t23224[] = {TX(1412), Value((-18.0)), k_17792}; invoke(t23223, NM(1113), SITE(14751), t23224, uint32_t(3)); }); });
}
}
} }
(void)({ const bool t23225 = true; set(b_17794, NM(1135), Value(t23225), SITE(14752)); t23225; });
(void)(co_await Each{({ const Value t23226 = S44_17790; ({ const Value t23227[] = {({ const Value t23228 = a2_17791; ({ const Value t23229[] = {Value(1.0)}; invoke(t23228, NM(143), SITE(14753), t23229, uint32_t(1)); }); }), ({ const Value t23230 = k_17792; ({ const Value t23231[] = {Value(1.0)}; invoke(t23230, NM(143), SITE(14754), t23231, uint32_t(1)); }); }), ({ const Value t23232 = m3_17793; ({ const Value t23233[] = {Value(1.0)}; invoke(t23232, NM(143), SITE(14755), t23233, uint32_t(1)); }); })}; invoke(t23226, NM(292), SITE(14756), t23227, uint32_t(3)); }); })});
co_return undefined;
}
Value w1548(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1548(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66120
static Sleeper g1652(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_18038 = c.fn->held_()[0]; const Value v_18034 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t25302 = a2_18038; ({ const Value t25303[] = {get(v_18034, NM(7), SITE(16227)), get(v_18034, NM(271), SITE(16228)), made(SHAPE(281), {Value(true)})}; invoke(t25302, NM(1127), SITE(16229), t25303, uint32_t(3)); }); })});
(void)({ const bool t25304 = true; set(a2_18038, NM(1135), Value(t25304), SITE(16230)); t25304; });
co_return undefined;
}
Value w1652(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1652(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66669
Value w1725(const Call& c) { (void)c;     Value q2_18223 = c[0]; 
return Value(({ const bool t26389 = true; set(q2_18223, NM(1135), Value(t26389), SITE(16893)); t26389; }));
}
// function 68950
static Sleeper g1849(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18645 = c[0]; 
Value l_18646 = ({ const Value t29055[] = {S44_18645, listed({TX(53), TX(1118), TX(1342), TX(1119)}), Value(4.0)}; call(G.group5_2164, undefined, t29055, uint32_t(3)); });
(void)({ const Value t29056 = l_18646; ({ const Value t29057[] = {Value(function(w1850, "", 1, {}, 2))}; invoke(t29056, NM(21), SITE(18631), t29057, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t29058 = S44_18645; ({ Arr* t29059 = array(1); spread(t29059, ({ const Value t29060 = l_18646; ({ const Value t29061[] = {Value(function(w1851, "", 2, {S44_18645}, 2))}; invoke(t29060, NM(16), SITE(18632), t29061, uint32_t(1)); }); })); const Value t29059r = invoke(t29058, NM(292), SITE(18633), t29059->a, uint32_t(t29059->n)); keep(t29059); t29059r; }); })});
(void)({ const Value t29062 = l_18646; ({ const Value t29063[] = {Value(function(w1852, "", 1, {}, 2))}; invoke(t29062, NM(21), SITE(18634), t29063, uint32_t(1)); }); });
for (Walk t29064(listed({TX(691), TX(1489), TX(286), TX(1260), TX(1178), TX(1489), TX(1364)})); t29064.next();) { Value p_18651 = t29064.now();
(void)(co_await Each{({ const Value t29065 = S44_18645; ({ Arr* t29066 = array(1); spread(t29066, ({ const Value t29067 = l_18646; ({ const Value t29068[] = {Value(function(w1853, "", 2, {S44_18645, p_18651}, 2))}; invoke(t29067, NM(16), SITE(18635), t29068, uint32_t(1)); }); })); const Value t29066r = invoke(t29065, NM(292), SITE(18636), t29066->a, uint32_t(t29066->n)); keep(t29066); t29066r; }); })});
}
(void)(co_await Each{({ const Value t29069 = S44_18645; ({ Arr* t29070 = array(1); spread(t29070, ({ const Value t29071 = l_18646; ({ const Value t29072[] = {Value(function(w1855, "", 2, {}, 2))}; invoke(t29071, NM(16), SITE(18637), t29072, uint32_t(1)); }); })); const Value t29070r = invoke(t29069, NM(292), SITE(18638), t29070->a, uint32_t(t29070->n)); keep(t29070); t29070r; }); })});
co_return undefined;
}
Value w1849(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1849(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// r4 69218
Value f1894(Value n3_18758, Value P15_18743) { Globals& G = *now_; 
return ({ const Value t29580[] = {({ const Value t29581 = get(P15_18743, NM(492), SITE(18990)); truthy(t29581) ? t29581 : Value(1.0); }), n3_18758}; call(G.hash_268, undefined, t29580, uint32_t(2)); });
}
// h4 73844
double f1980(double a2_19838, Value b_19839, Value seed2_19824, Value r4_19825, double i_19826, Box* n3_19831) { Globals& G = *now_; 
return (a2_19838 + ({ double t31914 = (num(b_19839) - a2_19838); (t31914 * num(({ const Value t31913[] = {seed2_19824, add(Value(3260.0), get(r4_19825, NM(1283), SITE(20473))), Value(i_19826), (n3_19831->v = Value((num(n3_19831->v) + 1.0)))}; call(G.hash_268, undefined, t31913, uint32_t(4)); }))); }));
}
// plane 78622
Value f2054(Value p_20469, Value s2_20470) { Globals& G = *now_; if (missing(s2_20470)) s2_20470 = Value(object()); 
(void)({ const Value t33070 = p_20469; ({ const Value t33071[] = {Value((-3.0)), Value(4.2), Value(0.5)}; invoke(t33070, NM(239), SITE(21329), t33071, uint32_t(3)); }); });
(void)({ const Value t33072 = p_20469; ({ const Value t33073[] = {listed({listed({Value((-1.0)), Value(1.42)}), listed({Value((-2.35)), Value(1.5)}), listed({Value((-5.0)), Value(1.38)}), listed({Value((-8.4)), Value(1.05)}), listed({Value((-8.4)), Value(0.75)}), listed({Value((-5.0)), Value(0.32)}), listed({Value((-2.5)), Value(0.06)}), listed({Value((-1.0)), Value(0.04)})}), ({ const Value t33074 = p_20469; ({ const Value t33075[] = {Value(0.0), Value(0.0), Value(0.0), Value(1.5), listed({Value(0.0), TX(1862)}), listed({Value(0.42), TX(1924)}), listed({Value(0.5), G.NAVY_2476}), listed({Value(1.0), TX(1925)})}; invoke(t33074, NM(127), SITE(21330), t33075, uint32_t(8)); }); })}; invoke(t33072, NM(124), SITE(21331), t33073, uint32_t(2)); }); });
(void)({ const Value t33076 = p_20469; ({ const Value t33077[] = {listed({listed({Value((-7.6)), Value(1.1)}), listed({Value((-8.5)), Value(2.2)}), listed({Value((-8.9)), Value(2.2)}), listed({Value((-8.9)), Value(1.0)})}), G.NAVY_2476}; invoke(t33076, NM(124), SITE(21332), t33077, uint32_t(2)); }); });
(void)({ const Value t33078 = p_20469; ({ const Value t33079[] = {TX(1926), TX(1927), G.INK5_2470, Value(0.03)}; invoke(t33078, NM(550), SITE(21333), t33079, uint32_t(4)); }); });
(void)({ const Value t33080 = p_20469; ({ const Value t33081[] = {listed({listed({Value((-2.75)), Value(1.47)}), listed({Value((-2.95)), Value(2.06)})}), TX(1928), Value(0.04)}; invoke(t33080, NM(117), SITE(21334), t33081, uint32_t(3)); }); });
(void)({ const Value t33082 = p_20469; ({ const Value t33083[] = {listed({listed({Value((-3.45)), Value(2.05)}), listed({Value((-3.55)), Value(1.45)})}), TX(1928), Value(0.04)}; invoke(t33082, NM(117), SITE(21335), t33083, uint32_t(3)); }); });
if (truthy(get(s2_20470, NM(137), SITE(21336)))) {
(void)({ const Value t33084 = p_20469; ({ const Value t33085[] = {TX(1929), TX(1930), G.INK5_2470, Value(0.02)}; invoke(t33084, NM(550), SITE(21337), t33085, uint32_t(4)); }); });
}
if (!truthy(get(s2_20470, NM(294), SITE(21338)))) {
{
(void)({ const Value t33086 = p_20469; ({ const Value t33087[] = {Value((-1.08)), Value(0.04), Value(0.98), Value(1.42), ({ const Value t33088 = p_20469; ({ const Value t33089[] = {Value(0.0), Value(0.04), Value(0.0), Value(1.46), listed({Value(0.0), TX(1931)}), listed({Value(0.5), TX(1932)}), listed({Value(1.0), TX(1933)})}; invoke(t33088, NM(127), SITE(21339), t33089, uint32_t(7)); }); }), G.INK5_2470, Value(0.16)}; invoke(t33086, NM(61), SITE(21340), t33087, uint32_t(7)); }); });
(void)({ const Value t33090 = p_20469; ({ const Value t33091[] = {Value((-0.2)), Value(0.16), Value(0.12), Value(1.18), TX(652), G.INK5_2470, Value(0.05)}; invoke(t33090, NM(61), SITE(21341), t33091, uint32_t(7)); }); });
(void)({ const Value t33092 = p_20469; ({ const Value t33093[] = {Value((-1.1)), Value(0.1), Value(0.05), Value(1.3), TX(1839), Value(0.0)}; invoke(t33092, NM(61), SITE(21342), t33093, uint32_t(6)); }); });
{ double n3_20471 = 0.0;
for (; (n3_20471 < 5.0); (n3_20471 = (n3_20471 + 1.0))) {
(void)({ const Value t33095 = p_20469; ({ const Value t33096[] = {listed({listed({Value((-0.98)), Value((0.3 + (n3_20471 * 0.24)))}), listed({Value((-0.3)), Value((0.3 + (n3_20471 * 0.24)))})}), TX(1934), Value(0.008)}; invoke(t33095, NM(117), SITE(21343), t33096, uint32_t(3)); }); });
} }
(void)({ const Value t33097 = p_20469; ({ const Value t33098[] = {Value((-0.05)), Value(0.75), Value(0.16), Value(0.13), TX(1859)}; invoke(t33097, NM(549), SITE(21344), t33098, uint32_t(5)); }); });
for (Walk t33099(listed({listed({Value(1.0), Value(0.95), Value((-0.75))}), listed({Value(1.0), Value(0.75), Value((-0.35))}), listed({Value((-1.0)), Value(0.5), Value((-0.55))})})); t33099.next();) { const Value t33100 = listOf(t33099.now()); Value a2_20472 = element(t33100, 0.0); Value b_20473 = element(t33100, 1.0); Value c2_20474 = element(t33100, 2.0);
(void)({ const Value t33101 = p_20469; ({ const Value t33102[] = {glue({TX(1935), Value((0.75 + ((num(a2_20472) * num(b_20473)) * 0.5))), TX(67), Value((num(c2_20474) * 0.3)), TX(67), Value((0.75 + ((num(a2_20472) * num(b_20473)) * 0.62))), TX(393), c2_20474, TX(67), Value((0.75 + ((num(a2_20472) * num(b_20473)) * 0.7))), TX(67), Value((num(c2_20474) - 0.08)), TX(67), Value((0.75 + ((num(a2_20472) * num(b_20473)) * 0.62))), TX(393), Value((num(c2_20474) * 0.4)), TX(67), Value((0.75 + ((num(a2_20472) * num(b_20473)) * 0.45))), TX(1936)}), TX(1839), G.INK5_2470, Value(0.008)}; invoke(t33101, NM(550), SITE(21345), t33102, uint32_t(4)); }); });
}
}
} else {
{
(void)({ const Value t33103 = p_20469; ({ const Value t33104[] = {listed({listed({Value((-1.0)), Value(0.1)}), listed({Value((-0.94)), Value(0.16)}), listed({Value((-0.94)), Value(1.32)}), listed({Value((-1.0)), Value(1.4)})}), TX(1876)}; invoke(t33103, NM(124), SITE(21346), t33104, uint32_t(2)); }); });
for (Walk t33105(listed({listed({Value(0.4), TX(1879)}), listed({Value(0.75), TX(1937)}), listed({Value(1.05), TX(1938)}), listed({Value(0.95), TX(1913)})})); t33105.next();) { const Value t33106 = listOf(t33105.now()); Value y_20475 = element(t33106, 0.0); Value c2_20476 = element(t33106, 1.0);
(void)({ const Value t33107 = p_20469; ({ const Value t33108[] = {glue({TX(1939), y_20475, TX(1940)}), Value(0.0), c2_20476, Value(0.022)}; invoke(t33107, NM(550), SITE(21347), t33108, uint32_t(4)); }); });
}
}
}
(void)({ const Value t33109 = p_20469; ({ const Value t33110[] = {listed({listed({Value((-1.75)), Value(0.5)}), listed({Value((-4.1)), Value(0.46)}), listed({Value((-4.5)), Value(0.06)}), listed({Value((-1.9)), Value(0.02)})}), TX(1932)}; invoke(t33109, NM(124), SITE(21348), t33110, uint32_t(2)); }); });
(void)({ const Value t33111 = p_20469; ({ const Value t33112[] = {listed({listed({Value((-1.75)), Value(0.5)}), listed({Value((-1.9)), Value(0.02)}), listed({Value((-2.05)), Value(0.02)}), listed({Value((-1.95)), Value(0.49)})}), TX(1931)}; invoke(t33111, NM(124), SITE(21349), t33112, uint32_t(2)); }); });
(void)({ const Value t33113 = p_20469; ({ const Value t33114[] = {Value((-5.3)), Value(0.86), Value(0.3), TX(1941), Value(0.0)}; invoke(t33113, NM(171), SITE(21350), t33114, uint32_t(5)); }); });
(void)({ const Value t33115 = p_20469; ({ const Value t33116[] = {TX(1942), Value((-5.3)), Value(0.72), Value(0.42), TX(1943)}; invoke(t33115, NM(174), SITE(21351), t33116, uint32_t(5)); }); });
(void)({ const Value t33117 = p_20469; ({ const Value t33118[] = {TX(1944), Value((-3.2)), Value(1.24), Value(0.12), TX(1941)}; invoke(t33117, NM(174), SITE(21352), t33118, uint32_t(5)); }); });
return undefined;
}
Value w2054(const Call& c) { (void)c;  return Value(f2054(c[0], c[1])); }
// done2 80052
Value f2198(Box* l_21323, Value z0_21319, Value Q6_21158, Value c2_21146, Value PX_21147, Value X0_21160, Value dX_21162, Value PY_21148, Value P15_21163, double a2_21321, Value z1_21320, double b_21322) { 
if (less(lengthOf(l_21323->v, SITE(22222)), Value(1.0), 1)) {
{
(void)({ const Value t34508 = l_21323->v; ({ const Value t34509[] = {Value(function(w2199, "", 2, {z0_21319, Q6_21158, c2_21146, PX_21147, X0_21160, dX_21162, PY_21148, P15_21163, Value(a2_21321)}, 2))}; invoke(t34508, NM(21), SITE(22223), t34509, uint32_t(1)); }); });
for (Walk t34510(({ const Value t34511 = l_21323->v; invoke(t34511, NM(59), SITE(22224), nullptr, uint32_t(0)); })); t34510.next();) { Value i_21328 = t34510.now();
{
Value z_21329 = ({ const Value t34512[] = {element(Q6_21158, i_21328)}; call(z1_21320, undefined, t34512, uint32_t(1)); });
(void)({ const Value t34513 = c2_21146; ({ const Value t34514[] = {({ const Value t34515[] = {add(X0_21160, Value((num(i_21328) * num(dX_21162)))), z_21329}; call(PX_21147, undefined, t34515, uint32_t(2)); }), ({ const Value t34516[] = {add(element(P15_21163, i_21328), Value(b_21322)), z_21329}; call(PY_21148, undefined, t34516, uint32_t(2)); })}; invoke(t34513, NM(276), SITE(22225), t34514, uint32_t(2)); }); });
}
}
(void)({ const Value t34517 = c2_21146; invoke(t34517, NM(277), SITE(22226), nullptr, uint32_t(0)); });
}
}
(void)(l_21323->v = Value(array()));
return undefined;
}
// thing2 84212
Value f2415(Value i_23496, Box* f3_22040, Box* dz_22032, Box* PX_22055, Box* PY_22056, Value world_22021, Box* airy2_22118, Box* tone3_22120, Box* L5_22077, Value MATS_22107, Value line__22117, Box* win3_22099, Box* c2_22019, Box* time_22034, Box* bot_22053, Box* big4_22124, Box* here3_22047, Box* land2_22037, Box* turn8_22036, Value box11_22020, Box* right2_22054, Box* hour_22095, Box* k_22039, Box* carX_22050, Box* s2_22042, Value st6_22022, Box* yh_22052, Box* H0_22049, Box* ground8_22113, Box* gone__22035, Box* keep4_22131, Box* sunX_22061, Box* view10_22057, Box* along4_22251, Box* inTunnel_22137, Box* v_22029, Box* vel_22028, Box* X0_22155, Box* X1_22156, Box* line10_22116, Box* pale2_22115, Box* white2_22071, Box* here__22075, Box* sky3_22058, Box* lamps4_22090, Box* lampK_22087, Box* glare2_22094, Box* thick_22096, Box* dew_22123, Box* doy_22066, Box* sunEl_22059, Box* bare6_22068, Box* autumn2_22067, Box* snow2_22069, Box* ra_22072, Box* rb_22073, Box* rt_22074, Box* RG_22033, Box* now4_22102, Box* own9_22027, Box* len3_22038, Box* water5_22136, Box* seaNow_22145, Box* FARS2_22150, Box* motor_22151, Box* across4_22203, Box* frost_22110, Box* dry6_22111, Box* rock3_22114, Box* smear_22121, Box* ride6_22288, Box* veh_22290, Box* folk4_22244, Box* lives_22240, Box* herd_22248, Box* animal_22246, Box* stroll2_22245, Box* looks_22243, Box* dust2_22249, Box* blinkOn_22250, Box* headlamp_22292, Box* near15_22171, Box* clearOf_22178, Box* kit__22127) { Globals& G = *now_; 
double m3_23497 = (num(f3_22040->v) / num(add(get(i_23496, NM(493), SITE(25292)), dz_22032->v)));
Box* X_23498 = box(({ Value t39804 = get(i_23496, NM(103), SITE(25293)); f2571(t39804, get(i_23496, NM(493), SITE(25294)), carX_22050, s2_22042, f3_22040, dz_22032); })); Box* y_23499 = box(Value(({ Value t39813 = (truthy(({ Value t39810; t39810 = ({ const Value t39811 = get(get(world_22021, NM(104), SITE(25300)), NM(1548), SITE(25301)); if (t39811.none()) goto L39809; ({ const Value t39812[] = {get(i_23496, NM(478), SITE(25302))}; invoke(t39811, NM(84), SITE(25303), t39812, uint32_t(1)); }); }); L39809: t39810; })) ? ({ const Value t39805 = world_22021; ({ const Value t39806[] = {get(i_23496, NM(103), SITE(25295))}; invoke(t39805, NM(42), SITE(25296), t39806, uint32_t(1)); }); }) : ({ Value t39807 = get(i_23496, NM(478), SITE(25297)); Value t39808 = get(i_23496, NM(103), SITE(25298)); f2414(t39807, t39808, get(i_23496, NM(493), SITE(25299)), st6_22022, land2_22037); })); f2572(t39813, get(i_23496, NM(493), SITE(25304)), yh_22052, H0_22049, f3_22040, dz_22032); })));
Value r4_23500 = Value(function(w2416, "r4", 1, {i_23496}, 2)); double haze2_23501 = f2590(get(i_23496, NM(493), SITE(25305)), st6_22022, here3_22047); Value mat5_23502 = Value(function(w2417, "mat5", 1, {Value(reinterpret_cast<uint64_t>(tone3_22120), 0), i_23496, Value(reinterpret_cast<uint64_t>(L5_22077), 0), Value(reinterpret_cast<uint64_t>(ground8_22113), 0), Value(reinterpret_cast<uint64_t>(airy2_22118), 0), st6_22022, Value(reinterpret_cast<uint64_t>(here3_22047), 0)}, 2)); Value sunny_23503 = ({ const Value t39814 = Value(function(w2418, "", 1, {Value(reinterpret_cast<uint64_t>(tone3_22120), 0), i_23496, Value(reinterpret_cast<uint64_t>(L5_22077), 0), Value(reinterpret_cast<uint64_t>(ground8_22113), 0), Value(reinterpret_cast<uint64_t>(airy2_22118), 0), st6_22022, Value(reinterpret_cast<uint64_t>(here3_22047), 0)}, 2)); set(mat5_23502, NM(575), t39814, SITE(25306)); t39814; }); Value col_23504 = (truthy(element(MATS_22107, get(i_23496, NM(478), SITE(25310)))) ? f2417(element(MATS_22107, get(i_23496, NM(478), SITE(25307))), undefined, tone3_22120, i_23496, L5_22077, ground8_22113, airy2_22118, st6_22022, here3_22047) : ({ const Value t39815[] = {({ const Value t39816[] = {f2592(get(i_23496, NM(493), SITE(25308)), undefined, ground8_22113, L5_22077, airy2_22118, st6_22022, here3_22047), get(L5_22077->v, NM(104), SITE(25309)), Value(0.5)}; call(G.mixc3_2555, undefined, t39816, uint32_t(3)); })}; call(G.css2_2554, undefined, t39815, uint32_t(1)); })); Value soil_23505 = ({ const Value t39817[] = {f2592(get(i_23496, NM(493), SITE(25311)), undefined, ground8_22113, L5_22077, airy2_22118, st6_22022, here3_22047)}; call(G.css2_2554, undefined, t39817, uint32_t(1)); }); Value line11_23506 = ({ const Value t39818[] = {({ const Value t39819[] = {line__22117, get(L5_22077->v, NM(579), SITE(25312)), Value(haze2_23501)}; call(G.mixc3_2555, undefined, t39819, uint32_t(3)); }), Value((0.72 - (0.3 * haze2_23501)))}; call(G.css2_2554, undefined, t39818, uint32_t(2)); }); Value lit8_23507 = Value(function(w2419, "lit8", 0, {Value(reinterpret_cast<uint64_t>(L5_22077), 0), r4_23500, Value(reinterpret_cast<uint64_t>(win3_22099), 0), Value(haze2_23501), i_23496}, 2)); Value flood__23508 = ({ const Value t39820 = L5_22077->v; ({ const Value t39821[] = {f2416(Value(59.0), undefined, i_23496)}; invoke(t39820, NM(577), SITE(25313), t39821, uint32_t(1)); }); }); Value box__23509 = Value(function(w2420, "box_", 4, {Value(reinterpret_cast<uint64_t>(c2_22019), 0), Value(reinterpret_cast<uint64_t>(X_23498), 0), Value(m3_23497), Value(reinterpret_cast<uint64_t>(y_23499), 0)}, 2));
(void)({ const double t39822 = 0.8; set(c2_22019->v, NM(290), Value(t39822), SITE(25314)); t39822; });
(void)({ const Value t39823 = line11_23506; set(c2_22019->v, NM(289), t39823, SITE(25315)); t39823; });
(void)({ const Value t39824 = col_23504; set(c2_22019->v, NM(27), t39824, SITE(25316)); t39824; });
Value done2_23510 = Value(function(w2421, "done2", 0, {Value(reinterpret_cast<uint64_t>(c2_22019), 0)}, 2)); double blink2_23511 = ((std::sin(((num(time_22034->v) * G.TAU35_2617) / 3.0)) > 0.2) ? 1.0 : 0.15); Value red_23512 = Value(function(w2422, "red", 2, {Value(reinterpret_cast<uint64_t>(L5_22077), 0), Value(m3_23497), Value(haze2_23501), Value(reinterpret_cast<uint64_t>(c2_22019), 0), Value(reinterpret_cast<uint64_t>(X_23498), 0), Value(reinterpret_cast<uint64_t>(y_23499), 0)}, 2));
if ((({ Value t39825 = y_23499->v; less(t39825, add(bot_22053->v, Value(60.0)), 1); }) && !equal(get(i_23496, NM(478), SITE(25317)), TX(1983)))) {
return undefined;
}
{ const Value t39826 = get(i_23496, NM(478), SITE(25318)); int t39827 = -1; if (t39827 < 0 && equal(t39826, TX(628))) t39827 = 0; if (t39827 < 0 && equal(t39826, TX(1984))) t39827 = 1; if (t39827 < 0 && equal(t39826, TX(1985))) t39827 = 2; if (t39827 < 0 && equal(t39826, TX(630))) t39827 = 3; if (t39827 < 0 && equal(t39826, TX(1986))) t39827 = 4; if (t39827 < 0 && equal(t39826, TX(1987))) t39827 = 5; if (t39827 < 0 && equal(t39826, TX(1988))) t39827 = 6; if (t39827 < 0 && equal(t39826, TX(1989))) t39827 = 7; if (t39827 < 0 && equal(t39826, TX(1990))) t39827 = 8; if (t39827 < 0 && equal(t39826, TX(1740))) t39827 = 9; if (t39827 < 0 && equal(t39826, TX(1991))) t39827 = 10; if (t39827 < 0 && equal(t39826, TX(1992))) t39827 = 11; if (t39827 < 0 && equal(t39826, TX(1993))) t39827 = 12; if (t39827 < 0 && equal(t39826, TX(1983))) t39827 = 13; if (t39827 < 0 && equal(t39826, TX(632))) t39827 = 14; if (t39827 < 0 && equal(t39826, TX(1994))) t39827 = 15; if (t39827 < 0 && equal(t39826, TX(1995))) t39827 = 16; if (t39827 < 0 && equal(t39826, TX(1996))) t39827 = 17; if (t39827 < 0 && equal(t39826, TX(627))) t39827 = 18; if (t39827 < 0) t39827 = 19; switch (t39827) {
case 0: {
}
case 1: {
}
case 2: {
{
double n3_23528 = (equal(get(i_23496, NM(478), SITE(25320)), TX(628)) ? (9.0 + double(i32((num(f2416(Value(1.0), undefined, i_23496)) * 7.0)) | i32(0.0))) : (equal(get(i_23496, NM(478), SITE(25319)), TX(1985)) ? 2.0 : 1.0)); Value g_23529 = f2593(Value(0.42), Value(m3_23497), undefined, st6_22022, f3_22040); Value win4_23530 = Value(array());
{ double j_23531 = 0.0;
for (; (j_23531 < n3_23528); (j_23531 = (j_23531 + 1.0))) {
{
double a2_23532 = ({ double t39829 = (((j_23531 - (n3_23528 / 2.0)) * 15.0) * num(g_23529)); (t39829 + ((num(f2416(Value(2.0), Value(j_23531), i_23496)) * 9.0) * num(g_23529))); }); double W9_23533 = ((9.0 + (6.0 * num(f2416(Value(3.0), Value(j_23531), i_23496)))) * num(g_23529)); double hh_23534 = ((4.0 + (2.5 * num(f2416(Value(4.0), Value(j_23531), i_23496)))) * num(g_23529)); double rf_23535 = (3.2 * num(g_23529)); double up6_23536 = ((num(f2416(Value(5.0), Value(j_23531), i_23496)) * 5.0) * num(g_23529));
if (((std::fabs(a2_23532) < (9.0 * num(g_23529))) && (n3_23528 > 4.0))) {
continue;
}
(void)({ const Value t39830 = c2_22019->v; invoke(t39830, NM(119), SITE(25321), nullptr, uint32_t(0)); });
(void)({ const Value t39831 = c2_22019->v; ({ const Value t39832[] = {add(X_23498->v, Value((a2_23532 * m3_23497))), add(y_23499->v, Value(3.0))}; invoke(t39831, NM(326), SITE(25322), t39832, uint32_t(2)); }); });
(void)({ const Value t39833 = c2_22019->v; ({ const Value t39834[] = {add(X_23498->v, Value((a2_23532 * m3_23497))), Value((num(y_23499->v) - ((up6_23536 + hh_23534) * m3_23497)))}; invoke(t39833, NM(276), SITE(25323), t39834, uint32_t(2)); }); });
(void)({ const Value t39835 = c2_22019->v; ({ const Value t39836[] = {add(X_23498->v, Value(((a2_23532 + (W9_23533 * 0.5)) * m3_23497))), Value((num(y_23499->v) - (((up6_23536 + hh_23534) + rf_23535) * m3_23497)))}; invoke(t39835, NM(276), SITE(25324), t39836, uint32_t(2)); }); });
(void)({ const Value t39837 = c2_22019->v; ({ const Value t39838[] = {add(X_23498->v, Value(((a2_23532 + W9_23533) * m3_23497))), Value((num(y_23499->v) - ((up6_23536 + hh_23534) * m3_23497)))}; invoke(t39837, NM(276), SITE(25325), t39838, uint32_t(2)); }); });
(void)({ const Value t39839 = c2_22019->v; ({ const Value t39840[] = {add(X_23498->v, Value(((a2_23532 + W9_23533) * m3_23497))), add(y_23499->v, Value(3.0))}; invoke(t39839, NM(276), SITE(25326), t39840, uint32_t(2)); }); });
(void)f2421(c2_22019);
if (less(get(L5_22077->v, NM(576), SITE(25327)), Value(0.1), 1)) {
{
(void)({ const Value t39841 = c2_22019->v; invoke(t39841, NM(119), SITE(25328), nullptr, uint32_t(0)); });
(void)({ const Value t39842 = c2_22019->v; ({ const Value t39843[] = {add(X_23498->v, Value(((a2_23532 - 0.4) * m3_23497))), Value((num(y_23499->v) - ((up6_23536 + hh_23534) * m3_23497)))}; invoke(t39842, NM(326), SITE(25329), t39843, uint32_t(2)); }); });
(void)({ const Value t39844 = c2_22019->v; ({ const Value t39845[] = {add(X_23498->v, Value(((a2_23532 + (W9_23533 * 0.5)) * m3_23497))), Value((num(y_23499->v) - (((up6_23536 + hh_23534) + rf_23535) * m3_23497)))}; invoke(t39844, NM(276), SITE(25330), t39845, uint32_t(2)); }); });
(void)({ const Value t39846 = c2_22019->v; ({ const Value t39847[] = {add(X_23498->v, Value((((a2_23532 + W9_23533) + 0.4) * m3_23497))), Value((num(y_23499->v) - ((up6_23536 + hh_23534) * m3_23497)))}; invoke(t39846, NM(276), SITE(25331), t39847, uint32_t(2)); }); });
(void)({ const Value t39848 = c2_22019->v; invoke(t39848, NM(277), SITE(25332), nullptr, uint32_t(0)); });
(void)({ Value t39851 = c2_22019->v; ({ const Value t39850 = ({ const Value t39849[] = {(equal(get(i_23496, NM(478), SITE(25333)), TX(1985)) ? listed({Value(92.0), Value(84.0), Value(78.0)}) : (truthy(Jmod(j_23531, 3.0)) ? G.ROOF_2637 : listed({Value(120.0), Value(92.0), Value(80.0)})))}; call(sunny_23503, undefined, t39849, uint32_t(1)); }); set(t39851, NM(27), t39850, SITE(25334)); t39850; }); });
(void)f2421(c2_22019);
(void)({ const Value t39852 = col_23504; set(c2_22019->v, NM(27), t39852, SITE(25335)); t39852; });
}
}
if (less(f2416(Value(6.0), Value(j_23531), i_23496), Value(0.7), 0)) {
(void)({ const Value t39853 = win4_23530; ({ const Value t39854[] = {listed({Value((a2_23532 + (W9_23533 * (0.2 + (0.5 * num(f2416(Value(7.0), Value(j_23531), i_23496))))))), Value((up6_23536 + (hh_23534 * 0.45)))})}; invoke(t39853, NM(2), SITE(25336), t39854, uint32_t(1)); }); });
}
}
} }
if (!equal(get(i_23496, NM(478), SITE(25337)), TX(1985))) {
{
double q2_23537 = (equal(get(i_23496, NM(478), SITE(25338)), TX(628)) ? (num(g_23529) * (1.0 + (0.3 * num(f2416(Value(8.0), undefined, i_23496))))) : 1.1);
(void)({ const Value t39855 = c2_22019->v; invoke(t39855, NM(119), SITE(25339), nullptr, uint32_t(0)); });
(void)f2420(Value(0.0), Value(0.0), Value((13.0 * q2_23537)), Value((8.0 * q2_23537)), c2_22019, X_23498, m3_23497, y_23499);
(void)f2420(Value(((-5.0) * q2_23537)), Value(0.0), Value((5.0 * q2_23537)), Value((17.0 * q2_23537)), c2_22019, X_23498, m3_23497, y_23499);
(void)f2421(c2_22019);
(void)({ const Value t39856 = c2_22019->v; invoke(t39856, NM(119), SITE(25340), nullptr, uint32_t(0)); });
(void)({ Value t39858 = c2_22019->v; ({ const Value t39857 = f2417(listed({Value(96.0), Value(98.0), Value(104.0)}), undefined, tone3_22120, i_23496, L5_22077, ground8_22113, airy2_22118, st6_22022, here3_22047); set(t39858, NM(27), t39857, SITE(25341)); t39857; }); });
(void)({ const Value t39859 = c2_22019->v; ({ const Value t39860[] = {Value((num(X_23498->v) - ((5.6 * q2_23537) * m3_23497))), Value((num(y_23499->v) - ((17.0 * q2_23537) * m3_23497)))}; invoke(t39859, NM(326), SITE(25342), t39860, uint32_t(2)); }); });
(void)({ const Value t39861 = c2_22019->v; ({ const Value t39862[] = {Value((num(X_23498->v) - ((2.5 * q2_23537) * m3_23497))), Value(({ Value t39863 = y_23499->v; (num(t39863) - (((less(f2416(Value(9.0), undefined, i_23496), Value(0.6), 0) ? 33.0 : 25.0) * q2_23537) * m3_23497)); }))}; invoke(t39861, NM(276), SITE(25343), t39862, uint32_t(2)); }); });
(void)({ const Value t39864 = c2_22019->v; ({ const Value t39865[] = {add(X_23498->v, Value(((0.6 * q2_23537) * m3_23497))), Value((num(y_23499->v) - ((17.0 * q2_23537) * m3_23497)))}; invoke(t39864, NM(276), SITE(25344), t39865, uint32_t(2)); }); });
(void)f2421(c2_22019);
(void)({ Value t39867 = c2_22019->v; ({ const Value t39866 = f2417(G.ROOF_2637, undefined, tone3_22120, i_23496, L5_22077, ground8_22113, airy2_22118, st6_22022, here3_22047); set(t39867, NM(27), t39866, SITE(25345)); t39866; }); });
(void)({ const Value t39868 = c2_22019->v; invoke(t39868, NM(119), SITE(25346), nullptr, uint32_t(0)); });
(void)({ const Value t39869 = c2_22019->v; ({ const Value t39870[] = {X_23498->v, Value((num(y_23499->v) - ((8.0 * q2_23537) * m3_23497)))}; invoke(t39869, NM(326), SITE(25347), t39870, uint32_t(2)); }); });
(void)({ const Value t39871 = c2_22019->v; ({ const Value t39872[] = {add(X_23498->v, Value(((6.5 * q2_23537) * m3_23497))), Value((num(y_23499->v) - ((13.0 * q2_23537) * m3_23497)))}; invoke(t39871, NM(276), SITE(25348), t39872, uint32_t(2)); }); });
(void)({ const Value t39873 = c2_22019->v; ({ const Value t39874[] = {add(X_23498->v, Value(((13.0 * q2_23537) * m3_23497))), Value((num(y_23499->v) - ((8.0 * q2_23537) * m3_23497)))}; invoke(t39873, NM(276), SITE(25349), t39874, uint32_t(2)); }); });
(void)f2421(c2_22019);
(void)({ const Value t39875 = win4_23530; ({ const Value t39876[] = {listed({Value((5.0 * q2_23537)), Value((4.0 * q2_23537))})}; invoke(t39875, NM(2), SITE(25350), t39876, uint32_t(1)); }); });
}
}
(void)({ const Value t39877 = win4_23530; ({ const Value t39878[] = {Value(function(w2423, "", 2, {Value(m3_23497), lit8_23507, Value(reinterpret_cast<uint64_t>(c2_22019), 0), Value(reinterpret_cast<uint64_t>(X_23498), 0), Value(reinterpret_cast<uint64_t>(y_23499), 0), Value(reinterpret_cast<uint64_t>(L5_22077), 0), r4_23500, Value(reinterpret_cast<uint64_t>(win3_22099), 0), Value(haze2_23501), i_23496}, 2))}; invoke(t39877, NM(21), SITE(25351), t39878, uint32_t(1)); }); });
break;
}
}
case 3: {
{
double q2_23542 = 1.5;
(void)({ const Value t39879 = soil_23505; set(c2_22019->v, NM(27), t39879, SITE(25352)); t39879; });
(void)({ const Value t39880 = c2_22019->v; invoke(t39880, NM(119), SITE(25353), nullptr, uint32_t(0)); });
(void)({ const Value t39881 = c2_22019->v; ({ const Value t39882[] = {Value((num(X_23498->v) - (95.0 * m3_23497))), add(y_23499->v, Value(4.0))}; invoke(t39881, NM(326), SITE(25354), t39882, uint32_t(2)); }); });
(void)({ const Value t39883 = c2_22019->v; ({ const Value t39884[] = {Value((num(X_23498->v) - (45.0 * m3_23497))), Value((num(y_23499->v) - (22.0 * m3_23497))), Value((num(X_23498->v) - (34.0 * m3_23497))), Value((num(y_23499->v) - (26.0 * m3_23497)))}; invoke(t39883, NM(327), SITE(25355), t39884, uint32_t(4)); }); });
(void)({ const Value t39885 = c2_22019->v; ({ const Value t39886[] = {add(X_23498->v, Value((40.0 * m3_23497))), Value((num(y_23499->v) - (26.0 * m3_23497)))}; invoke(t39885, NM(276), SITE(25356), t39886, uint32_t(2)); }); });
(void)({ const Value t39887 = c2_22019->v; ({ const Value t39888[] = {add(X_23498->v, Value((60.0 * m3_23497))), Value((num(y_23499->v) - (18.0 * m3_23497))), add(X_23498->v, Value((105.0 * m3_23497))), add(y_23499->v, Value(4.0))}; invoke(t39887, NM(327), SITE(25357), t39888, uint32_t(4)); }); });
(void)f2421(c2_22019);
(void)(y_23499->v = Value((num(y_23499->v) - (25.0 * m3_23497))));
(void)({ Value t39896 = c2_22019->v; ({ const Value t39895 = ({ const Value t39889[] = {({ const Value t39890[] = {({ const Value t39891[] = {({ Value t39894 = get(i_23496, NM(493), SITE(25358)); f2592(t39894, ({ const Value t39892 = L5_22077->v; ({ const Value t39893[] = {get(MATS_22107, NM(1549), SITE(25359))}; invoke(t39892, NM(193), SITE(25360), t39893, uint32_t(1)); }); }), ground8_22113, L5_22077, airy2_22118, st6_22022, here3_22047); }), get(L5_22077->v, NM(104), SITE(25361)), Value((0.5 * (1.0 - num(get(L5_22077->v, NM(576), SITE(25362))))))}; call(G.mixc3_2555, undefined, t39891, uint32_t(3)); }), G.WARM11_2630, Value((0.16 * num(flood__23508)))}; call(G.mixc3_2555, undefined, t39890, uint32_t(3)); })}; call(G.css2_2554, undefined, t39889, uint32_t(1)); }); set(t39896, NM(27), t39895, SITE(25363)); t39895; }); });
(void)({ const Value t39897 = c2_22019->v; invoke(t39897, NM(119), SITE(25364), nullptr, uint32_t(0)); });
for (Walk t39898(listed({listed({Value((-30.0)), Value(11.0), Value(60.0)}), listed({Value((-34.0)), Value(22.0), Value(9.0)}), listed({Value(18.0), Value(17.0), Value(8.0)}), listed({Value((-8.0)), Value(30.0), Value(10.0)})})); t39898.next();) { const Value t39899 = listOf(t39898.now()); Value a2_23543 = element(t39899, 0.0); Value b_23544 = element(t39899, 1.0); Value W9_23545 = element(t39899, 2.0);
(void)({ double t39900 = ((num(a2_23543) * q2_23542) * 0.8); double t39901 = ((num(W9_23545) * q2_23542) * 0.8); f2420(Value(t39900), Value(0.0), Value(t39901), Value(((num(b_23544) * q2_23542) * 0.8)), c2_22019, X_23498, m3_23497, y_23499); });
}
(void)f2421(c2_22019);
(void)({ Value t39903 = c2_22019->v; ({ const Value t39902 = f2417(G.ROOF_2637, undefined, tone3_22120, i_23496, L5_22077, ground8_22113, airy2_22118, st6_22022, here3_22047); set(t39903, NM(27), t39902, SITE(25365)); t39902; }); });
(void)({ const Value t39904 = c2_22019->v; invoke(t39904, NM(119), SITE(25366), nullptr, uint32_t(0)); });
(void)({ const Value t39905 = c2_22019->v; ({ const Value t39906[] = {Value((num(X_23498->v) - ((34.5 * 1.2) * m3_23497))), Value((num(y_23499->v) - ((22.0 * 1.2) * m3_23497)))}; invoke(t39905, NM(326), SITE(25367), t39906, uint32_t(2)); }); });
(void)({ const Value t39907 = c2_22019->v; ({ const Value t39908[] = {Value((num(X_23498->v) - ((29.5 * 1.2) * m3_23497))), Value((num(y_23499->v) - ((32.0 * 1.2) * m3_23497)))}; invoke(t39907, NM(276), SITE(25368), t39908, uint32_t(2)); }); });
(void)({ const Value t39909 = c2_22019->v; ({ const Value t39910[] = {Value((num(X_23498->v) - ((24.5 * 1.2) * m3_23497))), Value((num(y_23499->v) - ((22.0 * 1.2) * m3_23497)))}; invoke(t39909, NM(276), SITE(25369), t39910, uint32_t(2)); }); });
(void)f2421(c2_22019);
(void)({ const Value t39911 = listed({listed({Value((-3.0)), Value(24.0)}), listed({Value((-31.0)), Value(16.0)}), listed({Value(6.0), Value(7.0)}), listed({Value(20.0), Value(11.0)})}); ({ const Value t39912[] = {Value(function(w2424, "", 2, {lit8_23507, Value(reinterpret_cast<uint64_t>(c2_22019), 0), Value(reinterpret_cast<uint64_t>(X_23498), 0), Value(m3_23497), Value(reinterpret_cast<uint64_t>(y_23499), 0), Value(reinterpret_cast<uint64_t>(L5_22077), 0), r4_23500, Value(reinterpret_cast<uint64_t>(win3_22099), 0), Value(haze2_23501), i_23496}, 2))}; invoke(t39911, NM(21), SITE(25370), t39912, uint32_t(1)); }); });
break;
}
}
case 4: {
{
double n3_23549 = (3.0 + double(i32((num(f2416(Value(1.0), undefined, i_23496)) * 5.0)) | i32(0.0))); Value wind_23550 = get(here3_22047->v, NM(600), SITE(25371));
{ double j_23551 = 0.0;
for (; (j_23551 < n3_23549); (j_23551 = (j_23551 + 1.0))) {
{
double zz_23552 = ({ Value t39914 = get(i_23496, NM(493), SITE(25372)); (num(t39914) * (1.0 + (0.35 * num(f2416(Value(2.0), Value(j_23551), i_23496))))); }); double mm_23553 = (num(f3_22040->v) / num(add(Value(zz_23552), dz_22032->v))); Value gx_23554 = f2571(({ Value t39916 = ({ Value t39915 = get(i_23496, NM(103), SITE(25373)); add(t39915, Value(((j_23551 - (n3_23549 / 2.0)) * 430.0))); }); add(t39916, Value((num(f2416(Value(3.0), Value(j_23551), i_23496)) * 160.0))); }), Value(zz_23552), carX_22050, s2_22042, f3_22040, dz_22032); double gy_23555 = (less(get(i_23496, NM(493), SITE(25376)), Value(4500.0), 1) ? f2572(Value(0.0), Value(zz_23552), yh_22052, H0_22049, f3_22040, dz_22032) : f2572(({ const Value t39917 = land2_22037->v; ({ const Value t39918[] = {({ Value t39919 = get(i_23496, NM(103), SITE(25374)); add(t39919, Value(((j_23551 - (n3_23549 / 2.0)) * 430.0))); }), Value(zz_23552)}; invoke(t39917, NM(81), SITE(25375), t39918, uint32_t(2)); }); }), Value(zz_23552), yh_22052, H0_22049, f3_22040, dz_22032)); double hub2_23556 = ((105.0 + (25.0 * num(f2416(Value(4.0), undefined, i_23496)))) * mm_23553); double R6_23557 = ((56.0 + (10.0 * num(f2416(Value(4.0), undefined, i_23496)))) * mm_23553); double a2_23558 = ({ double t39923 = ({ Value t39921 = f2570(TX(1997), Value((num(({ const Value t39920[] = {wind_23550, Value(3.0), Value(11.0)}; call(G.clamp4_264, undefined, t39920, uint32_t(3)); })) * 0.115)), gone__22035); (num(t39921) * (0.9 + (0.2 * num(f2416(Value(6.0), Value(j_23551), i_23496))))); }); (t39923 + ({ Value t39922 = f2416(Value(5.0), Value(j_23551), i_23496); (num(t39922) * G.TAU35_2617); })); });
if ((less(gx_23554, Value((num(get(box11_22020, NM(7), SITE(25377))) - 60.0)), 0) || less(gx_23554, add(right2_22054->v, Value(60.0)), 1))) {
continue;
}
(void)({ Value t39928 = c2_22019->v; ({ const Value t39927 = ({ const Value t39924[] = {({ const Value t39925[] = {({ const Value t39926[] = {get(L5_22077->v, NM(49), SITE(25378)), G.WHITE10_2631, Value(0.12)}; call(G.mixc3_2555, undefined, t39926, uint32_t(3)); }), get(L5_22077->v, NM(579), SITE(25379)), Value(f2590(Value(zz_23552), st6_22022, here3_22047))}; call(G.mixc3_2555, undefined, t39925, uint32_t(3)); }), Value(0.95)}; call(G.css2_2554, undefined, t39924, uint32_t(2)); }); set(t39928, NM(289), t39927, SITE(25380)); t39927; }); });
(void)({ Value t39931 = c2_22019->v; ({ const Value t39930 = ({ const Value t39929[] = {Value((3.4 * mm_23553)), Value(0.9), Value(1.8)}; call(G.clamp4_264, undefined, t39929, uint32_t(3)); }); set(t39931, NM(290), t39930, SITE(25381)); t39930; }); });
(void)({ const Value t39932 = c2_22019->v; invoke(t39932, NM(119), SITE(25382), nullptr, uint32_t(0)); });
(void)({ const Value t39933 = c2_22019->v; ({ const Value t39934[] = {gx_23554, Value((gy_23555 + 2.0))}; invoke(t39933, NM(326), SITE(25383), t39934, uint32_t(2)); }); });
(void)({ const Value t39935 = c2_22019->v; ({ const Value t39936[] = {gx_23554, Value((gy_23555 - hub2_23556))}; invoke(t39935, NM(276), SITE(25384), t39936, uint32_t(2)); }); });
(void)({ const Value t39937 = c2_22019->v; invoke(t39937, NM(291), SITE(25385), nullptr, uint32_t(0)); });
(void)({ Value t39940 = c2_22019->v; ({ const Value t39939 = ({ const Value t39938[] = {Value((2.0 * mm_23553)), Value(0.7), Value(1.3)}; call(G.clamp4_264, undefined, t39938, uint32_t(3)); }); set(t39940, NM(290), t39939, SITE(25386)); t39939; }); });
(void)({ const Value t39941 = c2_22019->v; invoke(t39941, NM(119), SITE(25387), nullptr, uint32_t(0)); });
{ double b_23559 = 0.0;
for (; (b_23559 < 3.0); (b_23559 = (b_23559 + 1.0))) {
{
(void)({ const Value t39943 = c2_22019->v; ({ const Value t39944[] = {gx_23554, Value((gy_23555 - hub2_23556))}; invoke(t39943, NM(326), SITE(25388), t39944, uint32_t(2)); }); });
(void)({ const Value t39945 = c2_22019->v; ({ const Value t39946[] = {add(gx_23554, Value((std::sin((a2_23558 + (({ double t39947 = b_23559; (t39947 * G.TAU35_2617); }) / 3.0))) * R6_23557))), Value(((gy_23555 - hub2_23556) - (std::cos((a2_23558 + (({ double t39948 = b_23559; (t39948 * G.TAU35_2617); }) / 3.0))) * R6_23557)))}; invoke(t39945, NM(276), SITE(25389), t39946, uint32_t(2)); }); });
}
} }
(void)({ const Value t39949 = c2_22019->v; invoke(t39949, NM(291), SITE(25390), nullptr, uint32_t(0)); });
(void)(X_23498->v = gx_23554);
(void)(y_23499->v = Value(gy_23555));
if (less(get(L5_22077->v, NM(65), SITE(25391)), Value(0.02), 1)) {
{
(void)({ Value t39953 = c2_22019->v; ({ const Value t39952 = ({ const Value t39950[] = {G.RED9_2632, Value(({ double t39951 = (num(get(L5_22077->v, NM(65), SITE(25392))) * blink2_23511); (t39951 * (0.95 - (0.5 * f2590(Value(zz_23552), st6_22022, here3_22047)))); }))}; call(G.css2_2554, undefined, t39950, uint32_t(2)); }); set(t39953, NM(27), t39952, SITE(25393)); t39952; }); });
(void)({ const Value t39954 = c2_22019->v; ({ const Value t39955[] = {Value((num(gx_23554) - 1.0)), Value(((gy_23555 - hub2_23556) - 1.0)), Value(2.2), Value(2.2)}; invoke(t39954, NM(46), SITE(25394), t39955, uint32_t(4)); }); });
}
}
}
} }
break;
}
}
case 5: {
{
double T7_23560 = (150.0 + (90.0 * num(f2416(Value(1.0), undefined, i_23496))));
(void)({ const Value t39956 = c2_22019->v; invoke(t39956, NM(119), SITE(25395), nullptr, uint32_t(0)); });
(void)({ const Value t39957 = c2_22019->v; ({ const Value t39958[] = {Value((num(X_23498->v) - (1.4 * m3_23497))), add(y_23499->v, Value(2.0))}; invoke(t39957, NM(326), SITE(25396), t39958, uint32_t(2)); }); });
(void)({ const Value t39959 = c2_22019->v; ({ const Value t39960[] = {X_23498->v, Value((num(y_23499->v) - (T7_23560 * m3_23497)))}; invoke(t39959, NM(276), SITE(25397), t39960, uint32_t(2)); }); });
(void)({ const Value t39961 = c2_22019->v; ({ const Value t39962[] = {add(X_23498->v, Value((1.4 * m3_23497))), add(y_23499->v, Value(2.0))}; invoke(t39961, NM(276), SITE(25398), t39962, uint32_t(2)); }); });
(void)({ const Value t39963 = c2_22019->v; ({ const Value t39964[] = {X_23498->v, Value((num(y_23499->v) - ((T7_23560 * 0.9) * m3_23497)))}; invoke(t39963, NM(326), SITE(25399), t39964, uint32_t(2)); }); });
(void)({ const Value t39965 = c2_22019->v; ({ const Value t39966[] = {Value((num(X_23498->v) - ((T7_23560 * 0.4) * m3_23497))), y_23499->v}; invoke(t39965, NM(276), SITE(25400), t39966, uint32_t(2)); }); });
(void)({ const Value t39967 = c2_22019->v; ({ const Value t39968[] = {X_23498->v, Value((num(y_23499->v) - ((T7_23560 * 0.9) * m3_23497)))}; invoke(t39967, NM(326), SITE(25401), t39968, uint32_t(2)); }); });
(void)({ const Value t39969 = c2_22019->v; ({ const Value t39970[] = {add(X_23498->v, Value(((T7_23560 * 0.4) * m3_23497))), y_23499->v}; invoke(t39969, NM(276), SITE(25402), t39970, uint32_t(2)); }); });
(void)({ const Value t39971 = c2_22019->v; invoke(t39971, NM(35), SITE(25403), nullptr, uint32_t(0)); });
(void)({ const double t39972 = 0.55; set(c2_22019->v, NM(30), Value(t39972), SITE(25404)); t39972; });
(void)({ const Value t39973 = c2_22019->v; invoke(t39973, NM(291), SITE(25405), nullptr, uint32_t(0)); });
(void)({ const Value t39974 = c2_22019->v; invoke(t39974, NM(40), SITE(25406), nullptr, uint32_t(0)); });
(void)({ const Value t39975 = c2_22019->v; invoke(t39975, NM(119), SITE(25407), nullptr, uint32_t(0)); });
(void)({ const Value t39976 = c2_22019->v; ({ const Value t39977[] = {X_23498->v, y_23499->v}; invoke(t39976, NM(326), SITE(25408), t39977, uint32_t(2)); }); });
(void)({ const Value t39978 = c2_22019->v; ({ const Value t39979[] = {X_23498->v, Value((num(y_23499->v) - (T7_23560 * m3_23497)))}; invoke(t39978, NM(276), SITE(25409), t39979, uint32_t(2)); }); });
(void)({ const Value t39980 = c2_22019->v; invoke(t39980, NM(291), SITE(25410), nullptr, uint32_t(0)); });
(void)f2422(Value(0.0), Value(T7_23560), Value(blink2_23511), L5_22077, m3_23497, haze2_23501, c2_22019, X_23498, y_23499);
(void)f2422(Value(0.0), Value((T7_23560 * 0.66)), undefined, L5_22077, m3_23497, haze2_23501, c2_22019, X_23498, y_23499);
(void)f2422(Value(0.0), Value((T7_23560 * 0.33)), undefined, L5_22077, m3_23497, haze2_23501, c2_22019, X_23498, y_23499);
break;
}
}
case 6: {
{
(void)({ const Value t39981 = c2_22019->v; invoke(t39981, NM(119), SITE(25411), nullptr, uint32_t(0)); });
{ double j_23561 = 0.0;
for (; (j_23561 < 5.0); (j_23561 = (j_23561 + 1.0))) {
(void)f2420(Value((j_23561 * 9.0)), Value(0.0), Value(8.4), Value(24.0), c2_22019, X_23498, m3_23497, y_23499);
} }
(void)f2420(Value(9.0), Value(24.0), Value(12.0), Value(8.0), c2_22019, X_23498, m3_23497, y_23499);
(void)f2420(Value(46.0), Value(0.0), Value(22.0), Value(9.0), c2_22019, X_23498, m3_23497, y_23499);
(void)f2421(c2_22019);
(void)({ Value t39984 = c2_22019->v; ({ const Value t39983 = f2419(Value(0.8), undefined, L5_22077, r4_23500, win3_22099, haze2_23501, i_23496); set(t39984, NM(27), t39983, SITE(25412)); t39983; }); });
(void)({ const Value t39985 = c2_22019->v; ({ const Value t39986[] = {add(X_23498->v, Value((50.0 * m3_23497))), Value((num(y_23499->v) - (5.0 * m3_23497))), Value(1.6), Value(1.4)}; invoke(t39985, NM(46), SITE(25413), t39986, uint32_t(4)); }); });
(void)f2422(Value(15.0), Value(33.0), undefined, L5_22077, m3_23497, haze2_23501, c2_22019, X_23498, y_23499);
break;
}
}
case 7: {
{
(void)({ const Value t39987 = c2_22019->v; invoke(t39987, NM(119), SITE(25414), nullptr, uint32_t(0)); });
(void)({ const Value t39988 = c2_22019->v; ({ const Value t39989[] = {Value((num(X_23498->v) - (6.0 * m3_23497))), add(y_23499->v, Value(2.0))}; invoke(t39988, NM(326), SITE(25415), t39989, uint32_t(2)); }); });
(void)({ const Value t39990 = c2_22019->v; ({ const Value t39991[] = {Value((num(X_23498->v) - (4.5 * m3_23497))), Value((num(y_23499->v) - (24.0 * m3_23497)))}; invoke(t39990, NM(276), SITE(25416), t39991, uint32_t(2)); }); });
(void)({ const Value t39992 = c2_22019->v; ({ const Value t39993[] = {add(X_23498->v, Value((6.0 * m3_23497))), add(y_23499->v, Value(2.0))}; invoke(t39992, NM(326), SITE(25417), t39993, uint32_t(2)); }); });
(void)({ const Value t39994 = c2_22019->v; ({ const Value t39995[] = {add(X_23498->v, Value((4.5 * m3_23497))), Value((num(y_23499->v) - (24.0 * m3_23497)))}; invoke(t39994, NM(276), SITE(25418), t39995, uint32_t(2)); }); });
(void)({ const Value t39996 = c2_22019->v; ({ const Value t39997[] = {X_23498->v, add(y_23499->v, Value(2.0))}; invoke(t39996, NM(326), SITE(25419), t39997, uint32_t(2)); }); });
(void)({ const Value t39998 = c2_22019->v; ({ const Value t39999[] = {X_23498->v, Value((num(y_23499->v) - (24.0 * m3_23497)))}; invoke(t39998, NM(276), SITE(25420), t39999, uint32_t(2)); }); });
(void)({ const Value t40000 = c2_22019->v; ({ const Value t40001[] = {Value((num(X_23498->v) - (5.4 * m3_23497))), Value((num(y_23499->v) - (9.0 * m3_23497)))}; invoke(t40000, NM(326), SITE(25421), t40001, uint32_t(2)); }); });
(void)({ const Value t40002 = c2_22019->v; ({ const Value t40003[] = {add(X_23498->v, Value((5.4 * m3_23497))), Value((num(y_23499->v) - (9.0 * m3_23497)))}; invoke(t40002, NM(276), SITE(25422), t40003, uint32_t(2)); }); });
(void)({ const Value t40004 = c2_22019->v; invoke(t40004, NM(291), SITE(25423), nullptr, uint32_t(0)); });
(void)({ const Value t40005 = c2_22019->v; invoke(t40005, NM(119), SITE(25424), nullptr, uint32_t(0)); });
(void)({ const Value t40006 = c2_22019->v; ({ const Value t40007[] = {Value((num(X_23498->v) - (7.0 * m3_23497))), Value((num(y_23499->v) - (24.0 * m3_23497)))}; invoke(t40006, NM(326), SITE(25425), t40007, uint32_t(2)); }); });
(void)({ const Value t40008 = c2_22019->v; ({ const Value t40009[] = {Value((num(X_23498->v) - (7.0 * m3_23497))), Value((num(y_23499->v) - (33.0 * m3_23497)))}; invoke(t40008, NM(276), SITE(25426), t40009, uint32_t(2)); }); });
(void)({ const Value t40010 = c2_22019->v; ({ const Value t40011[] = {X_23498->v, Value((num(y_23499->v) - (38.0 * m3_23497)))}; invoke(t40010, NM(276), SITE(25427), t40011, uint32_t(2)); }); });
(void)({ const Value t40012 = c2_22019->v; ({ const Value t40013[] = {add(X_23498->v, Value((7.0 * m3_23497))), Value((num(y_23499->v) - (33.0 * m3_23497)))}; invoke(t40012, NM(276), SITE(25428), t40013, uint32_t(2)); }); });
(void)({ const Value t40014 = c2_22019->v; ({ const Value t40015[] = {add(X_23498->v, Value((7.0 * m3_23497))), Value((num(y_23499->v) - (24.0 * m3_23497)))}; invoke(t40014, NM(276), SITE(25429), t40015, uint32_t(2)); }); });
(void)({ const Value t40016 = c2_22019->v; ({ const Value t40017[] = {X_23498->v, Value((num(y_23499->v) - (20.0 * m3_23497))), Value((num(X_23498->v) - (7.0 * m3_23497))), Value((num(y_23499->v) - (24.0 * m3_23497)))}; invoke(t40016, NM(327), SITE(25430), t40017, uint32_t(4)); }); });
(void)f2421(c2_22019);
(void)f2422(Value(0.0), Value(39.0), undefined, L5_22077, m3_23497, haze2_23501, c2_22019, X_23498, y_23499);
break;
}
}
case 8: {
{
const Value t40018 = f422(i_23496, time_22034->v); needObject(t40018); Value X02_23562 = get(t40018, NM(7), SITE(25431)); Value dir_23563 = get(t40018, NM(370), SITE(25432)); Value n3_23564 = get(t40018, NM(126), SITE(25433)); double L1_23565 = 26.0;
{ double j_23566 = 0.0;
for (; less(Value(j_23566), n3_23564, 0); (j_23566 = (j_23566 + 1.0))) {
{
double wx_23567 = (num(X02_23562) - ((num(dir_23563) * j_23566) * (L1_23565 + 1.0))); double q2_23568 = (1.0 - num(({ const Value t40020[] = {Value(std::fabs((wx_23567 - num(get(i_23496, NM(103), SITE(25434)))))), Value(2500.0), Value(2900.0)}; call(G.ease_267, undefined, t40020, uint32_t(3)); }))); Value xa_23569 = f2571(Value(wx_23567), get(i_23496, NM(493), SITE(25435)), carX_22050, s2_22042, f3_22040, dz_22032); double W9_23570 = (L1_23565 * m3_23497);
if ((((q2_23568 <= 0.0) || less(xa_23569, Value((num(get(box11_22020, NM(7), SITE(25436))) - W9_23570)), 0)) || less(xa_23569, add(right2_22054->v, Value(W9_23570)), 1))) {
continue;
}
double yy_23571 = (({ Value t40023 = ({ const Value t40021 = land2_22037->v; ({ const Value t40022[] = {Value(wx_23567), get(i_23496, NM(493), SITE(25437))}; invoke(t40021, NM(81), SITE(25438), t40022, uint32_t(2)); }); }); f2572(t40023, get(i_23496, NM(493), SITE(25439)), yh_22052, H0_22049, f3_22040, dz_22032); }) - (2.2 * m3_23497)); double hh_23572 = (3.7 * m3_23497);
(void)({ const double t40024 = q2_23568; set(c2_22019->v, NM(30), Value(t40024), SITE(25440)); t40024; });
(void)({ const Value t40025 = col_23504; set(c2_22019->v, NM(27), t40025, SITE(25441)); t40025; });
(void)({ const Value t40026 = line11_23506; set(c2_22019->v, NM(289), t40026, SITE(25442)); t40026; });
(void)({ const Value t40027 = c2_22019->v; invoke(t40027, NM(119), SITE(25443), nullptr, uint32_t(0)); });
if (truthy(j_23566)) {
(void)({ const Value t40028 = c2_22019->v; ({ const Value t40029[] = {Value((num(xa_23569) - (W9_23570 / 2.0))), Value((yy_23571 - hh_23572)), Value(W9_23570), Value(hh_23572)}; invoke(t40028, NM(120), SITE(25444), t40029, uint32_t(4)); }); });
} else {
{
(void)({ const Value t40030 = c2_22019->v; ({ const Value t40031[] = {Value((num(xa_23569) - ((num(dir_23563) * W9_23570) / 2.0))), Value(yy_23571)}; invoke(t40030, NM(326), SITE(25445), t40031, uint32_t(2)); }); });
(void)({ const Value t40032 = c2_22019->v; ({ const Value t40033[] = {Value((num(xa_23569) - ((num(dir_23563) * W9_23570) / 2.0))), Value((yy_23571 - hh_23572))}; invoke(t40032, NM(276), SITE(25446), t40033, uint32_t(2)); }); });
(void)({ const Value t40034 = c2_22019->v; ({ const Value t40035[] = {add(xa_23569, Value(((num(dir_23563) * W9_23570) * 0.28))), Value((yy_23571 - hh_23572))}; invoke(t40034, NM(276), SITE(25447), t40035, uint32_t(2)); }); });
(void)({ const Value t40036 = c2_22019->v; ({ const Value t40037[] = {add(xa_23569, Value(((num(dir_23563) * W9_23570) / 2.0))), Value((yy_23571 - (hh_23572 * 0.25)))}; invoke(t40036, NM(276), SITE(25448), t40037, uint32_t(2)); }); });
(void)({ const Value t40038 = c2_22019->v; ({ const Value t40039[] = {add(xa_23569, Value(((num(dir_23563) * W9_23570) / 2.0))), Value(yy_23571)}; invoke(t40038, NM(276), SITE(25449), t40039, uint32_t(2)); }); });
(void)({ const Value t40040 = c2_22019->v; invoke(t40040, NM(277), SITE(25450), nullptr, uint32_t(0)); });
}
}
(void)f2421(c2_22019);
double wins2_23573 = Jmax(3.0, Jmin(8.0, double(i32((W9_23570 / 3.4)) | i32(0.0))));
(void)({ Value t40045 = c2_22019->v; ({ const Value t40044 = ({ const Value t40041[] = {({ const Value t40042[] = {get(L5_22077->v, NM(579), SITE(25451)), G.WARM11_2630, ({ const Value t40043[] = {get(L5_22077->v, NM(65), SITE(25452)), Value(0.15), Value(0.8)}; call(G.ease_267, undefined, t40043, uint32_t(3)); })}; call(G.mixc3_2555, undefined, t40042, uint32_t(3)); }), Value((0.8 + (0.05 * num(get(L5_22077->v, NM(65), SITE(25453))))))}; call(G.css2_2554, undefined, t40041, uint32_t(2)); }); set(t40045, NM(27), t40044, SITE(25454)); t40044; }); });
{ double e_23574 = 0.0;
for (; (e_23574 < wins2_23573); (e_23574 = (e_23574 + 1.0))) {
(void)({ const Value t40047 = c2_22019->v; ({ const Value t40048[] = {Value(({ double t40050 = (num(xa_23569) - (W9_23570 * 0.42)); (t40050 + ({ double t40049 = (((e_23574 * W9_23570) * 0.84) / wins2_23573); (t40049 * (truthy(j_23566) ? 1.0 : 0.7)); })); })), Value((yy_23571 - (hh_23572 * 0.72))), Value((((W9_23570 * 0.84) / wins2_23573) * 0.6)), Value(Jmax(1.0, (hh_23572 * 0.3)))}; invoke(t40047, NM(46), SITE(25455), t40048, uint32_t(4)); }); });
} }
if (!truthy(j_23566)) {
{
(void)({ Value t40053 = c2_22019->v; ({ const Value t40052 = ({ const Value t40051[] = {G.LAMP4_2633, Value((0.4 + (0.5 * num(get(L5_22077->v, NM(65), SITE(25456))))))}; call(G.css2_2554, undefined, t40051, uint32_t(2)); }); set(t40053, NM(27), t40052, SITE(25457)); t40052; }); });
(void)({ const Value t40054 = c2_22019->v; ({ const Value t40055[] = {Value((num(add(xa_23569, Value(((num(dir_23563) * W9_23570) / 2.0)))) - 1.0)), Value((yy_23571 - 1.6)), Value(2.0), Value(1.6)}; invoke(t40054, NM(46), SITE(25458), t40055, uint32_t(4)); }); });
}
}
}
} }
(void)({ const double t40056 = 1.0; set(c2_22019->v, NM(30), Value(t40056), SITE(25459)); t40056; });
break;
}
}
case 9: {
{
double float2_23575 = ({ double t40059 = (1.0 - num(({ const Value t40057[] = {get(L5_22077->v, NM(65), SITE(25460)), Value(0.35), Value(0.8)}; call(G.ease_267, undefined, t40057, uint32_t(3)); }))); (t40059 * (1.0 - num(({ const Value t40058[] = {get(here3_22047->v, NM(489), SITE(25461)), Value(0.05), Value(0.14)}; call(G.ease_267, undefined, t40058, uint32_t(3)); })))); });
if ((float2_23575 <= 0.0)) {
break;
}
(void)({ const double t40060 = float2_23575; set(c2_22019->v, NM(30), Value(t40060), SITE(25462)); t40060; });
double Y0_23576 = ({ double t40063 = ({ Value t40061 = y_23499->v; (num(t40061) - ((90.0 + (120.0 * num(f2416(Value(1.0), undefined, i_23496)))) * m3_23497)); }); (t40063 - (std::sin(num(({ double t40062 = (num(time_22034->v) * 0.07); add(Value(t40062), get(i_23496, NM(492), SITE(25463))); }))) * 6.0)); }); Value x12_23577 = ({ Value t40065 = X_23498->v; add(t40065, Value(((140.0 * std::sin(num(({ double t40064 = (num(time_22034->v) * 0.009); add(Value(t40064), get(i_23496, NM(492), SITE(25464))); })))) * m3_23497))); }); double R6_23578 = ((9.5 * m3_23497) * 1.4);
(void)({ const Value t40066 = c2_22019->v; invoke(t40066, NM(119), SITE(25465), nullptr, uint32_t(0)); });
(void)({ const Value t40067 = c2_22019->v; ({ const Value t40068[] = {x12_23577, Value(Y0_23576), Value(R6_23578), Value((M_PI * 0.88)), Value((M_PI * 0.12))}; invoke(t40067, NM(275), SITE(25466), t40068, uint32_t(5)); }); });
(void)({ const Value t40069 = c2_22019->v; ({ const Value t40070[] = {add(x12_23577, Value((R6_23578 * 0.5))), Value((Y0_23576 + (R6_23578 * 1.1))), add(x12_23577, Value((R6_23578 * 0.16))), Value((Y0_23576 + (R6_23578 * 1.45)))}; invoke(t40069, NM(327), SITE(25467), t40070, uint32_t(4)); }); });
(void)({ const Value t40071 = c2_22019->v; ({ const Value t40072[] = {Value((num(x12_23577) - (R6_23578 * 0.16))), Value((Y0_23576 + (R6_23578 * 1.45)))}; invoke(t40071, NM(276), SITE(25468), t40072, uint32_t(2)); }); });
(void)({ const Value t40073 = c2_22019->v; ({ const Value t40074[] = {Value((num(x12_23577) - (R6_23578 * 0.5))), Value((Y0_23576 + (R6_23578 * 1.1))), Value((num(x12_23577) - (R6_23578 * 0.93))), Value((Y0_23576 + (R6_23578 * 0.36)))}; invoke(t40073, NM(327), SITE(25469), t40074, uint32_t(4)); }); });
(void)f2421(c2_22019);
(void)({ const Value t40075 = c2_22019->v; invoke(t40075, NM(119), SITE(25470), nullptr, uint32_t(0)); });
(void)({ const Value t40076 = c2_22019->v; ({ const Value t40077[] = {x12_23577, Value(Y0_23576), Value((R6_23578 * 0.42)), Value(R6_23578), Value(0.0), Value(0.0), Value(G.TAU35_2617)}; invoke(t40076, NM(324), SITE(25471), t40077, uint32_t(7)); }); });
(void)({ Value t40079 = c2_22019->v; ({ const Value t40078 = f2417(listed({Value(222.0), Value(194.0), Value(104.0)}), undefined, tone3_22120, i_23496, L5_22077, ground8_22113, airy2_22118, st6_22022, here3_22047); set(t40079, NM(27), t40078, SITE(25472)); t40078; }); });
(void)({ const Value t40080 = c2_22019->v; invoke(t40080, NM(204), SITE(25473), nullptr, uint32_t(0)); });
(void)({ const Value t40081 = c2_22019->v; ({ const Value t40082[] = {x12_23577, Value((Y0_23576 - R6_23578))}; invoke(t40081, NM(326), SITE(25474), t40082, uint32_t(2)); }); });
(void)({ const Value t40083 = c2_22019->v; ({ const Value t40084[] = {x12_23577, Value((Y0_23576 + (R6_23578 * 1.4)))}; invoke(t40083, NM(276), SITE(25475), t40084, uint32_t(2)); }); });
(void)({ const Value t40085 = c2_22019->v; ({ const Value t40086[] = {Value((num(x12_23577) - 1.4)), Value((Y0_23576 + (R6_23578 * 1.75))), Value(2.8), Value(2.0)}; invoke(t40085, NM(120), SITE(25476), t40086, uint32_t(4)); }); });
(void)({ const Value t40087 = c2_22019->v; invoke(t40087, NM(291), SITE(25477), nullptr, uint32_t(0)); });
(void)({ const double t40088 = 1.0; set(c2_22019->v, NM(30), Value(t40088), SITE(25478)); t40088; });
break;
}
}
case 10: {
}
case 11: {
{
if (equal(get(i_23496, NM(478), SITE(25479)), TX(1992))) {
{
(void)({ const Value t40089 = c2_22019->v; invoke(t40089, NM(119), SITE(25480), nullptr, uint32_t(0)); });
(void)f2420(Value((-60.0)), Value(0.0), Value(70.0), Value(16.0), c2_22019, X_23498, m3_23497, y_23499);
(void)f2420(Value(10.0), Value(0.0), Value(45.0), Value(24.0), c2_22019, X_23498, m3_23497, y_23499);
(void)f2420(Value((-30.0)), Value(16.0), Value(16.0), Value(10.0), c2_22019, X_23498, m3_23497, y_23499);
(void)f2421(c2_22019);
for (Walk t40090(listed({listed({Value(62.0), Value(72.0)}), listed({Value(76.0), Value(88.0)})})); t40090.next();) { const Value t40091 = listOf(t40090.now()); Value a2_23582 = element(t40091, 0.0); Value T7_23583 = element(t40091, 1.0);
{
(void)({ const Value t40092 = col_23504; set(c2_22019->v, NM(27), t40092, SITE(25481)); t40092; });
(void)({ const Value t40093 = c2_22019->v; invoke(t40093, NM(119), SITE(25482), nullptr, uint32_t(0)); });
(void)({ const Value t40094 = c2_22019->v; ({ const Value t40095[] = {({ Value t40096 = X_23498->v; add(t40096, Value(((num(a2_23582) - 2.8) * m3_23497))); }), y_23499->v}; invoke(t40094, NM(326), SITE(25483), t40095, uint32_t(2)); }); });
(void)({ const Value t40097 = c2_22019->v; ({ const Value t40098[] = {({ Value t40099 = X_23498->v; add(t40099, Value(((num(a2_23582) - 1.7) * m3_23497))); }), Value(({ Value t40100 = y_23499->v; (num(t40100) - (num(T7_23583) * m3_23497)); }))}; invoke(t40097, NM(276), SITE(25484), t40098, uint32_t(2)); }); });
(void)({ const Value t40101 = c2_22019->v; ({ const Value t40102[] = {({ Value t40103 = X_23498->v; add(t40103, Value((num(add(a2_23582, Value(1.7))) * m3_23497))); }), Value(({ Value t40104 = y_23499->v; (num(t40104) - (num(T7_23583) * m3_23497)); }))}; invoke(t40101, NM(276), SITE(25485), t40102, uint32_t(2)); }); });
(void)({ const Value t40105 = c2_22019->v; ({ const Value t40106[] = {({ Value t40107 = X_23498->v; add(t40107, Value((num(add(a2_23582, Value(2.8))) * m3_23497))); }), y_23499->v}; invoke(t40105, NM(276), SITE(25486), t40106, uint32_t(2)); }); });
(void)f2421(c2_22019);
{ double e_23584 = 0.0;
for (; (e_23584 < 14.0); (e_23584 = (e_23584 + 1.0))) {
{
Value u_23585 = f417(time_22034->v, 0.05, e_23584, Value(14.0), undefined);
(void)({ Value t40116 = c2_22019->v; Value t40117 = ({ Value t40111 = ({ Value t40109 = X_23498->v; add(t40109, Value((num(a2_23582) * m3_23497))); }); add(t40111, Value(({ double t40110 = (num(u_23585) * 46.0); (t40110 * Jsign((num(get(here3_22047->v, NM(600), SITE(25487))) - 0.0))); }))); }); double t40118 = (({ double t40113 = ({ Value t40112 = y_23499->v; (num(t40112) - (num(T7_23583) * m3_23497)); }); (t40113 - (num(u_23585) * 13.0)); }) - 1.0); double t40119 = (1.6 + (num(u_23585) * 7.0)); Value t40120 = ({ const Value t40114[] = {get(L5_22077->v, NM(579), SITE(25488)), G.WHITE10_2631, Value(0.3)}; call(G.mixc3_2555, undefined, t40114, uint32_t(3)); }); double t40121 = ({ double t40115 = (0.55 * (1.0 - num(u_23585))); (t40115 * Jmin(1.0, ((num(u_23585) * 9.0) + 0.4))); }); f425(t40116, t40117, Value(t40118), t40119, t40120, Value(t40121), Value(e_23584)); });
}
} }
(void)f2422(a2_23582, T7_23583, undefined, L5_22077, m3_23497, haze2_23501, c2_22019, X_23498, y_23499);
}
}
{ double e_23586 = 0.0;
for (; (e_23586 < 12.0); (e_23586 = (e_23586 + 1.0)), (void)({ Value t40123 = c2_22019->v; ({ const Value t40122 = f2419(Value((0.8 * (truthy(Jmod(e_23586, 3.0)) ? 1.0 : 0.8))), undefined, L5_22077, r4_23500, win3_22099, haze2_23501, i_23496); set(t40123, NM(27), t40122, SITE(25489)); t40122; }); })) {
(void)({ const Value t40125 = c2_22019->v; ({ const Value t40126[] = {({ Value t40127 = X_23498->v; add(t40127, Value((((-55.0) + (e_23586 * 9.0)) * m3_23497))); }), Value(({ Value t40128 = y_23499->v; (num(t40128) - ((6.0 + (8.0 * num(f2416(Value(3.0), Value(e_23586), i_23496)))) * m3_23497)); })), Value(1.4), Value(1.2)}; invoke(t40125, NM(46), SITE(25490), t40126, uint32_t(4)); }); });
} }
break;
}
}
double n3_23579 = 22.0; Value q2_23580 = f2593(Value(0.17), Value(m3_23497), undefined, st6_22022, f3_22040); Value win4_23581 = Value(array());
(void)({ const Value t40129 = c2_22019->v; invoke(t40129, NM(119), SITE(25491), nullptr, uint32_t(0)); });
{ double j_23587 = 0.0;
for (; (j_23587 < n3_23579); (j_23587 = (j_23587 + 1.0))) {
{
double a2_23588 = ({ double t40131 = ((j_23587 - (n3_23579 / 2.0)) * 46.0); (t40131 + (num(f2416(Value(1.0), Value(j_23587), i_23496)) * 24.0)); }); double mid6_23589 = (1.0 - (std::fabs((j_23587 - (n3_23579 / 2.0))) / (n3_23579 / 2.0))); double hh_23590 = (({ double t40132 = (14.0 + (26.0 * num(f2416(Value(2.0), Value(j_23587), i_23496)))); (t40132 + (((90.0 * mid6_23589) * mid6_23589) * num(f2416(Value(3.0), Value(j_23587), i_23496)))); }) * num(q2_23580)); double W9_23591 = ((22.0 + (26.0 * num(f2416(Value(4.0), Value(j_23587), i_23496)))) * num(q2_23580));
(void)f2420(Value(a2_23588), Value(0.0), Value(W9_23591), Value(hh_23590), c2_22019, X_23498, m3_23497, y_23499);
{ double e_23592 = 0.0;
for (; (e_23592 < 9.0); (e_23592 = (e_23592 + 1.0))) {
if (less(({ double t40134 = (20.0 + e_23592); f2416(Value(t40134), Value(j_23587), i_23496); }), Value(0.55), 0)) {
(void)({ const Value t40135 = win4_23581; ({ const Value t40136[] = {listed({Value(((a2_23588 + ((W9_23591 * num(({ double t40137 = (30.0 + e_23592); f2416(Value(t40137), Value(j_23587), i_23496); }))) * 0.85)) + 2.0)), Value((hh_23590 * (0.12 + (0.8 * num(({ double t40138 = (40.0 + e_23592); f2416(Value(t40138), Value(j_23587), i_23496); }))))))})}; invoke(t40135, NM(2), SITE(25492), t40136, uint32_t(1)); }); });
}
} }
if ((hh_23590 > (85.0 * num(q2_23580)))) {
(void)f2422(Value((a2_23588 + (W9_23591 / 2.0))), Value((hh_23590 + 2.0)), Value(0.9), L5_22077, m3_23497, haze2_23501, c2_22019, X_23498, y_23499);
}
(void)({ const Value t40139 = col_23504; set(c2_22019->v, NM(27), t40139, SITE(25493)); t40139; });
}
} }
(void)f2421(c2_22019);
{ double e_23593 = 0.0;
for (; (e_23593 < 5.0); (e_23593 = (e_23593 + 1.0))) {
{
(void)({ Value t40145 = c2_22019->v; ({ const Value t40144 = ({ const Value t40141[] = {G.WARM11_2630, Value(((({ Value t40143 = ({ const Value t40142[] = {get(L5_22077->v, NM(630), SITE(25494)), Value(((e_23593 + 0.5) / 5.0)), Value(1.0), Value((-4.0)), Value(0.8)}; call(G.lampAt_2590, undefined, t40142, uint32_t(5)); }); (num(t40143) * (less(hour_22095->v, Value(5.0), 0) ? 0.6 : 1.0)); }) * (1.0 - (0.55 * haze2_23501))) * 0.8))}; call(G.css2_2554, undefined, t40141, uint32_t(2)); }); set(t40145, NM(27), t40144, SITE(25495)); t40144; }); });
{ double j_23594 = e_23593;
for (; ({ double t40147 = j_23594; less(Value(t40147), lengthOf(win4_23581, SITE(25496)), 0); }); (void)(j_23594 = (j_23594 + 5.0))) {
(void)({ const Value t40148 = c2_22019->v; ({ const Value t40149[] = {({ Value t40150 = X_23498->v; add(t40150, Value((num(element(element(win4_23581, j_23594), 0.0)) * m3_23497))); }), Value(({ Value t40151 = y_23499->v; (num(t40151) - (num(element(element(win4_23581, j_23594), 1.0)) * m3_23497)); })), Value(1.1), Value(1.1)}; invoke(t40148, NM(46), SITE(25497), t40149, uint32_t(4)); }); });
} }
}
} }
break;
}
}
case 12: {
{
double gy_23595 = ({ Value t40152 = y_23499->v; Jmin(num(t40152), f2572(Value(6.0), get(i_23496, NM(493), SITE(25498)), yh_22052, H0_22049, f3_22040, dz_22032)); }); double T7_23596 = 34.0; Value tw_23597 = X_23498->v; double ty_23598 = gy_23595;
(void)(y_23499->v = Value(gy_23595));
(void)({ const Value t40153 = soil_23505; set(c2_22019->v, NM(27), t40153, SITE(25499)); t40153; });
(void)({ const Value t40154 = c2_22019->v; invoke(t40154, NM(119), SITE(25500), nullptr, uint32_t(0)); });
(void)({ const Value t40155 = c2_22019->v; ({ const Value t40156[] = {Value((num(X_23498->v) - (95.0 * m3_23497))), add(y_23499->v, Value((7.0 * m3_23497)))}; invoke(t40155, NM(326), SITE(25501), t40156, uint32_t(2)); }); });
(void)({ const Value t40157 = c2_22019->v; ({ const Value t40158[] = {Value((num(X_23498->v) - (40.0 * m3_23497))), Value((num(y_23499->v) - (1.0 * m3_23497))), X_23498->v, y_23499->v}; invoke(t40157, NM(327), SITE(25502), t40158, uint32_t(4)); }); });
(void)({ const Value t40159 = c2_22019->v; ({ const Value t40160[] = {add(X_23498->v, Value((60.0 * m3_23497))), y_23499->v, add(X_23498->v, Value((120.0 * m3_23497))), add(y_23499->v, Value((7.0 * m3_23497)))}; invoke(t40159, NM(327), SITE(25503), t40160, uint32_t(4)); }); });
(void)f2421(c2_22019);
(void)({ const Value t40161 = col_23504; set(c2_22019->v, NM(27), t40161, SITE(25504)); t40161; });
(void)({ const Value t40162 = c2_22019->v; invoke(t40162, NM(119), SITE(25505), nullptr, uint32_t(0)); });
(void)({ const Value t40163 = c2_22019->v; ({ const Value t40164[] = {Value((num(X_23498->v) - (3.6 * m3_23497))), y_23499->v}; invoke(t40163, NM(326), SITE(25506), t40164, uint32_t(2)); }); });
(void)({ const Value t40165 = c2_22019->v; ({ const Value t40166[] = {Value((num(X_23498->v) - (2.2 * m3_23497))), Value((num(y_23499->v) - (T7_23596 * m3_23497)))}; invoke(t40165, NM(276), SITE(25507), t40166, uint32_t(2)); }); });
(void)({ const Value t40167 = c2_22019->v; ({ const Value t40168[] = {add(X_23498->v, Value((2.2 * m3_23497))), Value((num(y_23499->v) - (T7_23596 * m3_23497)))}; invoke(t40167, NM(276), SITE(25508), t40168, uint32_t(2)); }); });
(void)({ const Value t40169 = c2_22019->v; ({ const Value t40170[] = {add(X_23498->v, Value((3.6 * m3_23497))), y_23499->v}; invoke(t40169, NM(276), SITE(25509), t40170, uint32_t(2)); }); });
(void)f2421(c2_22019);
(void)({ Value t40172 = c2_22019->v; ({ const Value t40171 = f2417(listed({Value(176.0), Value(58.0), Value(50.0)}), undefined, tone3_22120, i_23496, L5_22077, ground8_22113, airy2_22118, st6_22022, here3_22047); set(t40172, NM(27), t40171, SITE(25510)); t40171; }); });
(void)({ const Value t40173 = c2_22019->v; invoke(t40173, NM(119), SITE(25511), nullptr, uint32_t(0)); });
for (Walk t40174(listed({Value(0.24), Value(0.62)})); t40174.next();) { Value u_23599 = t40174.now();
{
double a2_23600 = (3.6 - (1.4 * num(u_23599))); double b_23601 = (3.6 - (1.4 * num(add(u_23599, Value(0.19)))));
(void)({ const Value t40175 = c2_22019->v; ({ const Value t40176[] = {Value((num(X_23498->v) - (a2_23600 * m3_23497))), Value(({ Value t40177 = y_23499->v; (num(t40177) - ((T7_23596 * num(u_23599)) * m3_23497)); }))}; invoke(t40175, NM(326), SITE(25512), t40176, uint32_t(2)); }); });
(void)({ const Value t40178 = c2_22019->v; ({ const Value t40179[] = {Value((num(X_23498->v) - (b_23601 * m3_23497))), Value(({ Value t40180 = y_23499->v; (num(t40180) - ((T7_23596 * num(add(u_23599, Value(0.19)))) * m3_23497)); }))}; invoke(t40178, NM(276), SITE(25513), t40179, uint32_t(2)); }); });
(void)({ const Value t40181 = c2_22019->v; ({ const Value t40182[] = {add(X_23498->v, Value((b_23601 * m3_23497))), Value(({ Value t40183 = y_23499->v; (num(t40183) - ((T7_23596 * num(add(u_23599, Value(0.19)))) * m3_23497)); }))}; invoke(t40181, NM(276), SITE(25514), t40182, uint32_t(2)); }); });
(void)({ const Value t40184 = c2_22019->v; ({ const Value t40185[] = {add(X_23498->v, Value((a2_23600 * m3_23497))), Value(({ Value t40186 = y_23499->v; (num(t40186) - ((T7_23596 * num(u_23599)) * m3_23497)); }))}; invoke(t40184, NM(276), SITE(25515), t40185, uint32_t(2)); }); });
}
}
(void)({ const Value t40187 = c2_22019->v; invoke(t40187, NM(204), SITE(25516), nullptr, uint32_t(0)); });
(void)({ const Value t40188 = c2_22019->v; invoke(t40188, NM(119), SITE(25517), nullptr, uint32_t(0)); });
(void)f2420(Value((-1.8)), Value(T7_23596), Value(3.6), Value(3.6), c2_22019, X_23498, m3_23497, y_23499);
(void)f2420(Value(5.0), Value(0.0), Value(12.0), Value(5.0), c2_22019, X_23498, m3_23497, y_23499);
(void)f2421(c2_22019);
if (less(get(L5_22077->v, NM(65), SITE(25518)), Value(0.02), 1)) {
{
Value a2_23602 = ({ double t40189 = ((num(time_22034->v) * G.TAU35_2617) / 10.0); add(Value(t40189), get(i_23496, NM(492), SITE(25519))); }); double A4_23603 = ({ Value t40191 = ({ const Value t40190[] = {get(L5_22077->v, NM(630), SITE(25520)), Value(0.5), Value(0.0), Value((-3.0)), Value(1.4)}; call(G.lampAt_2590, undefined, t40190, uint32_t(5)); }); (num(t40191) * (1.0 - (0.3 * num(get(here3_22047->v, NM(533), SITE(25521)))))); });
for (Walk t40192(listed({Value(0.0), Value(M_PI)})); t40192.next();) { Value q2_23605 = t40192.now();
{
double reach9_23606 = std::cos(num(add(a2_23602, q2_23605))); double len4_23607 = (((190.0 * std::fabs(reach9_23606)) * num(k_22039->v)) / 6.0); double to2_23608 = std::sin(num(add(a2_23602, q2_23605)));
Value gg_23609 = ({ const Value t40193 = c2_22019->v; ({ const Value t40194[] = {tw_23597, Value(0.0), add(tw_23597, Value((Jsign(reach9_23606) * Jmax(8.0, len4_23607)))), Value(0.0)}; invoke(t40193, NM(301), SITE(25522), t40194, uint32_t(4)); }); });
(void)({ const Value t40195 = gg_23609; ({ const Value t40196[] = {Value(0.0), ({ const Value t40197[] = {G.LAMP4_2633, Value(((A4_23603 * (0.1 + (0.62 * (1.0 - std::exp((((-3.912) / Jmax(60.0, num(get(here3_22047->v, NM(531), SITE(25523))))) * 900.0)))))) * (1.0 - (0.6 * std::fabs(to2_23608)))))}; call(G.css2_2554, undefined, t40197, uint32_t(2)); })}; invoke(t40195, NM(45), SITE(25524), t40196, uint32_t(2)); }); });
(void)({ const Value t40198 = gg_23609; ({ const Value t40199[] = {Value(1.0), ({ const Value t40200[] = {G.LAMP4_2633, Value(0.0)}; call(G.css2_2554, undefined, t40200, uint32_t(2)); })}; invoke(t40198, NM(45), SITE(25525), t40199, uint32_t(2)); }); });
(void)({ const Value t40201 = gg_23609; set(c2_22019->v, NM(27), t40201, SITE(25526)); t40201; });
(void)({ const Value t40202 = c2_22019->v; invoke(t40202, NM(119), SITE(25527), nullptr, uint32_t(0)); });
(void)({ const Value t40203 = c2_22019->v; ({ const Value t40204[] = {tw_23597, Value((ty_23598 - ((T7_23596 + 1.8) * m3_23497)))}; invoke(t40203, NM(326), SITE(25528), t40204, uint32_t(2)); }); });
(void)({ const Value t40205 = c2_22019->v; ({ const Value t40206[] = {add(tw_23597, Value((Jsign(reach9_23606) * len4_23607))), Value((((ty_23598 - ((T7_23596 + 1.8) * m3_23497)) - 5.0) - (to2_23608 * 3.0)))}; invoke(t40205, NM(276), SITE(25529), t40206, uint32_t(2)); }); });
(void)({ const Value t40207 = c2_22019->v; ({ const Value t40208[] = {add(tw_23597, Value((Jsign(reach9_23606) * len4_23607))), Value((((ty_23598 - ((T7_23596 + 1.8) * m3_23497)) + 5.0) - (to2_23608 * 3.0)))}; invoke(t40207, NM(276), SITE(25530), t40208, uint32_t(2)); }); });
(void)({ const Value t40209 = c2_22019->v; invoke(t40209, NM(204), SITE(25531), nullptr, uint32_t(0)); });
}
}
double flash4_23604 = (Jpow(Jmax(0.0, std::sin(num(a2_23602))), 24.0) + Jpow(Jmax(0.0, (-std::sin(num(a2_23602)))), 24.0));
(void)({ Value t40212 = c2_22019->v; ({ const Value t40211 = ({ const Value t40210[] = {G.LAMP4_2633, Value((A4_23603 * (0.45 + (0.55 * flash4_23604))))}; call(G.css2_2554, undefined, t40210, uint32_t(2)); }); set(t40212, NM(27), t40211, SITE(25532)); t40211; }); });
(void)({ const Value t40213 = c2_22019->v; invoke(t40213, NM(119), SITE(25533), nullptr, uint32_t(0)); });
(void)({ const Value t40214 = c2_22019->v; ({ const Value t40215[] = {tw_23597, Value((ty_23598 - ((T7_23596 + 1.8) * m3_23497))), Value((1.4 + (2.4 * flash4_23604))), Value(0.0), Value(G.TAU35_2617)}; invoke(t40214, NM(275), SITE(25534), t40215, uint32_t(5)); }); });
(void)({ const Value t40216 = c2_22019->v; invoke(t40216, NM(204), SITE(25535), nullptr, uint32_t(0)); });
}
}
break;
}
}
case 13: {
{
double u_23610 = ((less(f2416(Value(1.0), undefined, i_23496), Value(0.5), 0) ? 1.0 : (-1.0)) * 7.0); Value x12_23611 = ({ Value t40218 = ({ Value t40217 = get(i_23496, NM(103), SITE(25536)); add(t40217, Value(((Jmod(num(time_22034->v), 3600.0) * u_23610) * 0.5))); }); f2571(t40218, get(i_23496, NM(493), SITE(25537)), carX_22050, s2_22042, f3_22040, dz_22032); }); double W9_23612 = Jmax((210.0 * m3_23497), 13.0); double y02_23613 = f2572(Value(0.0), get(i_23496, NM(493), SITE(25538)), yh_22052, H0_22049, f3_22040, dz_22032); double d_23614 = Jsign(u_23610); double q2_23615 = (W9_23612 / 210.0);
if (less(Value(y02_23613), bot_22053->v, 1)) {
break;
}
(void)(X_23498->v = x12_23611);
(void)({ const Value t40219 = c2_22019->v; invoke(t40219, NM(119), SITE(25539), nullptr, uint32_t(0)); });
(void)({ const Value t40220 = c2_22019->v; ({ const Value t40221[] = {Value((num(X_23498->v) - ((d_23614 * W9_23612) / 2.0))), Value(y02_23613)}; invoke(t40220, NM(326), SITE(25540), t40221, uint32_t(2)); }); });
(void)({ const Value t40222 = c2_22019->v; ({ const Value t40223[] = {Value((num(X_23498->v) - ((d_23614 * W9_23612) * 0.53))), Value((y02_23613 - (14.0 * q2_23615)))}; invoke(t40222, NM(276), SITE(25541), t40223, uint32_t(2)); }); });
(void)({ const Value t40224 = c2_22019->v; ({ const Value t40225[] = {add(X_23498->v, Value(((d_23614 * W9_23612) * 0.56))), Value((y02_23613 - (16.0 * q2_23615)))}; invoke(t40224, NM(276), SITE(25542), t40225, uint32_t(2)); }); });
(void)({ const Value t40226 = c2_22019->v; ({ const Value t40227[] = {add(X_23498->v, Value(((d_23614 * W9_23612) / 2.0))), Value(y02_23613)}; invoke(t40226, NM(276), SITE(25543), t40227, uint32_t(2)); }); });
(void)({ const Value t40228 = c2_22019->v; invoke(t40228, NM(277), SITE(25544), nullptr, uint32_t(0)); });
(void)f2421(c2_22019);
(void)({ Value t40230 = c2_22019->v; ({ const Value t40229 = f2417(listed({Value(204.0), Value(204.0), Value(196.0)}), undefined, tone3_22120, i_23496, L5_22077, ground8_22113, airy2_22118, st6_22022, here3_22047); set(t40230, NM(27), t40229, SITE(25545)); t40229; }); });
(void)({ const Value t40231 = c2_22019->v; invoke(t40231, NM(119), SITE(25546), nullptr, uint32_t(0)); });
(void)({ const Value t40232 = c2_22019->v; ({ const Value t40233[] = {Value(({ double t40234 = (num(X_23498->v) - ((d_23614 * W9_23612) * 0.47)); Jmin(t40234, (num(X_23498->v) - ((d_23614 * W9_23612) * 0.36))); })), Value((y02_23613 - (38.0 * q2_23615))), Value((W9_23612 * 0.11)), Value((24.0 * q2_23615))}; invoke(t40232, NM(120), SITE(25547), t40233, uint32_t(4)); }); });
if (less(f2416(Value(2.0), undefined, i_23496), Value(0.6), 0)) {
{ double e_23616 = 0.0;
for (; (e_23616 < 6.0); (e_23616 = (e_23616 + 1.0))) {
(void)({ const Value t40236 = c2_22019->v; ({ const Value t40237[] = {Value((num(({ Value t40238 = X_23498->v; add(t40238, Value(((d_23614 * W9_23612) * ((-0.3) + (e_23616 * 0.125))))); })) - (W9_23612 * 0.05))), Value((y02_23613 - ((22.0 + (9.0 * num(f2416(Value(3.0), Value(e_23616), i_23496)))) * q2_23615))), Value((W9_23612 * 0.1)), Value(((8.0 + (9.0 * num(f2416(Value(3.0), Value(e_23616), i_23496)))) * q2_23615))}; invoke(t40236, NM(120), SITE(25548), t40237, uint32_t(4)); }); });
} }
}
(void)f2421(c2_22019);
(void)({ Value t40240 = c2_22019->v; ({ const Value t40239 = f2419(Value(0.9), undefined, L5_22077, r4_23500, win3_22099, haze2_23501, i_23496); set(t40240, NM(27), t40239, SITE(25549)); t40239; }); });
(void)({ const Value t40241 = c2_22019->v; ({ const Value t40242[] = {Value((num(X_23498->v) - ((d_23614 * W9_23612) * 0.43))), Value((y02_23613 - (33.0 * q2_23615))), Value(1.4), Value(1.2)}; invoke(t40241, NM(46), SITE(25550), t40242, uint32_t(4)); }); });
(void)({ Value t40245 = c2_22019->v; ({ const Value t40244 = ({ const Value t40243[] = {G.WHITE10_2631, Value((num(get(L5_22077->v, NM(607), SITE(25551))) * 0.8))}; call(G.css2_2554, undefined, t40243, uint32_t(2)); }); set(t40245, NM(27), t40244, SITE(25552)); t40244; }); });
(void)({ const Value t40246 = c2_22019->v; ({ const Value t40247[] = {add(X_23498->v, Value(((d_23614 * W9_23612) * 0.46))), Value((y02_23613 - (30.0 * q2_23615))), Value(1.2), Value(1.2)}; invoke(t40246, NM(46), SITE(25553), t40247, uint32_t(4)); }); });
break;
}
}
case 14: {
{
(void)(y_23499->v = Value(f2572(Value(3.0), get(i_23496, NM(493), SITE(25554)), yh_22052, H0_22049, f3_22040, dz_22032)));
(void)({ const double t40248 = Jmax(1.0, (1.5 * m3_23497)); set(c2_22019->v, NM(290), Value(t40248), SITE(25555)); t40248; });
(void)({ Value t40250 = c2_22019->v; ({ const Value t40249 = f2417(listed({Value(96.0), Value(128.0), Value(150.0)}), undefined, tone3_22120, i_23496, L5_22077, ground8_22113, airy2_22118, st6_22022, here3_22047); set(t40250, NM(289), t40249, SITE(25556)); t40249; }); });
(void)({ const Value t40251 = c2_22019->v; invoke(t40251, NM(119), SITE(25557), nullptr, uint32_t(0)); });
(void)f2420(Value((-160.0)), Value((-3.0)), Value(330.0), Value(4.0), c2_22019, X_23498, m3_23497, y_23499);
(void)f2421(c2_22019);
for (Walk t40252(listed({Value((-110.0)), Value((-40.0)), Value(45.0), Value(110.0)})); t40252.next();) { Value a2_23617 = t40252.now();
{
double up6_23618 = (less(f2416(Value(1.0), add(a2_23617, Value(200.0)), i_23496), Value(0.4), 0) ? 1.0 : 0.0);
(void)({ const Value t40253 = c2_22019->v; invoke(t40253, NM(119), SITE(25558), nullptr, uint32_t(0)); });
(void)({ const Value t40254 = c2_22019->v; ({ const Value t40255[] = {({ Value t40256 = X_23498->v; add(t40256, Value(((num(a2_23617) - 9.0) * m3_23497))); }), y_23499->v}; invoke(t40254, NM(326), SITE(25559), t40255, uint32_t(2)); }); });
(void)({ const Value t40257 = c2_22019->v; ({ const Value t40258[] = {({ Value t40259 = X_23498->v; add(t40259, Value(((num(a2_23617) - 7.0) * m3_23497))); }), Value((num(y_23499->v) - (42.0 * m3_23497)))}; invoke(t40257, NM(276), SITE(25560), t40258, uint32_t(2)); }); });
(void)({ const Value t40260 = c2_22019->v; ({ const Value t40261[] = {({ Value t40262 = X_23498->v; add(t40262, Value((num(add(a2_23617, Value(9.0))) * m3_23497))); }), Value((num(y_23499->v) - (42.0 * m3_23497)))}; invoke(t40260, NM(276), SITE(25561), t40261, uint32_t(2)); }); });
(void)({ const Value t40263 = c2_22019->v; ({ const Value t40264[] = {({ Value t40265 = X_23498->v; add(t40265, Value((num(add(a2_23617, Value(11.0))) * m3_23497))); }), y_23499->v}; invoke(t40263, NM(276), SITE(25562), t40264, uint32_t(2)); }); });
(void)({ const Value t40266 = c2_22019->v; ({ const Value t40267[] = {({ Value t40268 = X_23498->v; add(t40268, Value(((num(a2_23617) - 30.0) * m3_23497))); }), Value((num(y_23499->v) - (42.0 * m3_23497)))}; invoke(t40266, NM(326), SITE(25563), t40267, uint32_t(2)); }); });
(void)({ const Value t40269 = c2_22019->v; ({ const Value t40270[] = {({ Value t40271 = X_23498->v; add(t40271, Value((num(add(a2_23617, Value(9.0))) * m3_23497))); }), Value((num(y_23499->v) - (42.0 * m3_23497)))}; invoke(t40269, NM(276), SITE(25564), t40270, uint32_t(2)); }); });
(void)({ const Value t40272 = c2_22019->v; ({ const Value t40273[] = {({ Value t40274 = X_23498->v; add(t40274, Value((num(add(a2_23617, Value((truthy(up6_23618) ? 26.0 : 58.0)))) * m3_23497))); }), Value((num(y_23499->v) - ((truthy(up6_23618) ? 88.0 : 42.0) * m3_23497)))}; invoke(t40272, NM(276), SITE(25565), t40273, uint32_t(2)); }); });
(void)({ const Value t40275 = c2_22019->v; ({ const Value t40276[] = {({ Value t40277 = X_23498->v; add(t40277, Value((num(add(a2_23617, Value(1.0))) * m3_23497))); }), Value((num(y_23499->v) - (42.0 * m3_23497)))}; invoke(t40275, NM(326), SITE(25566), t40276, uint32_t(2)); }); });
(void)({ const Value t40278 = c2_22019->v; ({ const Value t40279[] = {({ Value t40280 = X_23498->v; add(t40280, Value((num(add(a2_23617, Value(3.0))) * m3_23497))); }), Value((num(y_23499->v) - (62.0 * m3_23497)))}; invoke(t40278, NM(276), SITE(25567), t40279, uint32_t(2)); }); });
(void)({ const Value t40281 = c2_22019->v; ({ const Value t40282[] = {({ Value t40283 = X_23498->v; add(t40283, Value((num(add(a2_23617, Value((truthy(up6_23618) ? 20.0 : 40.0)))) * m3_23497))); }), Value((num(y_23499->v) - ((truthy(up6_23618) ? 72.0 : 42.0) * m3_23497)))}; invoke(t40281, NM(276), SITE(25568), t40282, uint32_t(2)); }); });
(void)({ const Value t40284 = c2_22019->v; invoke(t40284, NM(291), SITE(25569), nullptr, uint32_t(0)); });
(void)f2422(add(a2_23617, Value(3.0)), Value(63.0), Value(0.8), L5_22077, m3_23497, haze2_23501, c2_22019, X_23498, y_23499);
}
}
(void)({ Value t40286 = c2_22019->v; ({ const Value t40285 = f2419(Value(0.85), undefined, L5_22077, r4_23500, win3_22099, haze2_23501, i_23496); set(t40286, NM(27), t40285, SITE(25570)); t40285; }); });
{ double e_23619 = 0.0;
for (; (e_23619 < 16.0); (e_23619 = (e_23619 + 1.0))) {
(void)({ const Value t40288 = c2_22019->v; ({ const Value t40289[] = {({ Value t40290 = X_23498->v; add(t40290, Value((((-150.0) + (e_23619 * 20.0)) * m3_23497))); }), Value(({ Value t40291 = y_23499->v; (num(t40291) - ((4.0 + (9.0 * num(f2416(Value(5.0), Value(e_23619), i_23496)))) * m3_23497)); })), Value(1.3), Value(1.2)}; invoke(t40288, NM(46), SITE(25571), t40289, uint32_t(4)); }); });
} }
break;
}
}
case 15: {
{
Value M0_23620 = listed({Value((num(X_23498->v) - (130.0 * m3_23497))), Value((num(y_23499->v) - (20.0 * m3_23497)))}); double gy_23621 = ({ Value t40294 = ({ const Value t40292 = land2_22037->v; ({ const Value t40293[] = {add(get(i_23496, NM(103), SITE(25572)), Value(190.0)), get(i_23496, NM(493), SITE(25573))}; invoke(t40292, NM(81), SITE(25574), t40293, uint32_t(2)); }); }); f2572(t40294, get(i_23496, NM(493), SITE(25575)), yh_22052, H0_22049, f3_22040, dz_22032); }); Value M1_23622 = listed({add(X_23498->v, Value((190.0 * m3_23497))), Value(Jmin((gy_23621 - (46.0 * m3_23497)), (num(y_23499->v) - (60.0 * m3_23497))))}); Value M22_23623 = listed({add(X_23498->v, Value((520.0 * m3_23497))), Value((num(element(M1_23622, 1.0)) - (250.0 * m3_23497)))}); Value ga0_23625 = get(c2_22019->v, NM(30), SITE(25576));
(void)({ const Value t40295 = c2_22019->v; invoke(t40295, NM(119), SITE(25577), nullptr, uint32_t(0)); });
for (Walk t40296(listed({Value((-3.4)), Value(3.4)})); t40296.next();) { Value e_23632 = t40296.now();
{
(void)({ const Value t40297 = c2_22019->v; ({ const Value t40298[] = {({ Value t40299 = element(M1_23622, 0.0); add(t40299, Value((num(e_23632) * m3_23497))); }), Value((gy_23621 + (2.0 * m3_23497)))}; invoke(t40297, NM(326), SITE(25578), t40298, uint32_t(2)); }); });
(void)({ const Value t40300 = c2_22019->v; ({ const Value t40301[] = {add(element(M1_23622, 0.0), Value(((Jsign(num(e_23632)) * 0.9) * m3_23497))), Value((num(element(M1_23622, 1.0)) - (2.0 * m3_23497)))}; invoke(t40300, NM(276), SITE(25579), t40301, uint32_t(2)); }); });
}
}
{ double e_23633 = 0.0;
for (; (e_23633 < 5.0); (e_23633 = (e_23633 + 1.0))) {
{
double k0_23636 = (e_23633 / 5.0); double k1_23637 = ((e_23633 + 1.0) / 5.0);
(void)({ const Value t40303 = c2_22019->v; ({ const Value t40304[] = {Value(({ Value t40305 = element(M1_23622, 0.0); (num(t40305) - f2426(k0_23636, m3_23497)); })), Value(f2427(k0_23636, gy_23621, M1_23622))}; invoke(t40303, NM(326), SITE(25580), t40304, uint32_t(2)); }); });
(void)({ const Value t40306 = c2_22019->v; ({ const Value t40307[] = {({ Value t40308 = element(M1_23622, 0.0); add(t40308, Value(f2426(k1_23637, m3_23497))); }), Value(f2427(k1_23637, gy_23621, M1_23622))}; invoke(t40306, NM(276), SITE(25581), t40307, uint32_t(2)); }); });
(void)({ const Value t40309 = c2_22019->v; ({ const Value t40310[] = {({ Value t40311 = element(M1_23622, 0.0); add(t40311, Value(f2426(k0_23636, m3_23497))); }), Value(f2427(k0_23636, gy_23621, M1_23622))}; invoke(t40309, NM(326), SITE(25582), t40310, uint32_t(2)); }); });
(void)({ const Value t40312 = c2_22019->v; ({ const Value t40313[] = {Value(({ Value t40314 = element(M1_23622, 0.0); (num(t40314) - f2426(k1_23637, m3_23497)); })), Value(f2427(k1_23637, gy_23621, M1_23622))}; invoke(t40312, NM(276), SITE(25583), t40313, uint32_t(2)); }); });
}
} }
(void)({ const Value t40315 = c2_22019->v; ({ const Value t40316[] = {Value((num(element(M1_23622, 0.0)) - (4.0 * m3_23497))), element(M1_23622, 1.0)}; invoke(t40315, NM(326), SITE(25584), t40316, uint32_t(2)); }); });
(void)({ const Value t40317 = c2_22019->v; ({ const Value t40318[] = {add(element(M1_23622, 0.0), Value((4.0 * m3_23497))), element(M1_23622, 1.0)}; invoke(t40317, NM(276), SITE(25585), t40318, uint32_t(2)); }); });
(void)({ const Value t40319 = c2_22019->v; invoke(t40319, NM(291), SITE(25586), nullptr, uint32_t(0)); });
(void)({ const Value t40320 = c2_22019->v; invoke(t40320, NM(119), SITE(25587), nullptr, uint32_t(0)); });
{ double e_23640 = 0.0;
for (; (e_23640 <= 10.0); (e_23640 = (e_23640 + 1.0))) {
(void)({ const Value t40322 = c2_22019->v; ({ Arr* t40323 = array(1); spread(t40323, f2425(M0_23620, M1_23622, 12.0, (e_23640 / 10.0), m3_23497)); const Value t40323r = invoke(t40322, NM(276), SITE(25588), t40323->a, uint32_t(t40323->n)); keep(t40323); t40323r; }); });
} }
(void)({ const Value t40324 = c2_22019->v; invoke(t40324, NM(291), SITE(25589), nullptr, uint32_t(0)); });
{ double e_23641 = 0.0;
for (; (e_23641 < 12.0); (e_23641 = (e_23641 + 1.0))) {
{
(void)({ Value t40327 = c2_22019->v; ({ const double t40326 = (num(ga0_23625) * (1.0 - ((e_23641 + 0.5) / 12.0))); set(t40327, NM(30), Value(t40326), SITE(25590)); t40326; }); });
(void)({ const Value t40328 = c2_22019->v; invoke(t40328, NM(119), SITE(25591), nullptr, uint32_t(0)); });
(void)({ const Value t40329 = c2_22019->v; ({ Arr* t40330 = array(1); spread(t40330, f2425(M1_23622, M22_23623, 20.0, (e_23641 / 12.0), m3_23497)); const Value t40330r = invoke(t40329, NM(326), SITE(25592), t40330->a, uint32_t(t40330->n)); keep(t40330); t40330r; }); });
(void)({ const Value t40331 = c2_22019->v; ({ Arr* t40332 = array(1); spread(t40332, f2425(M1_23622, M22_23623, 20.0, ((e_23641 + 1.0) / 12.0), m3_23497)); const Value t40332r = invoke(t40331, NM(276), SITE(25593), t40332->a, uint32_t(t40332->n)); keep(t40332); t40332r; }); });
(void)({ const Value t40333 = c2_22019->v; invoke(t40333, NM(291), SITE(25594), nullptr, uint32_t(0)); });
}
} }
for (Walk t40334(listed({Value(0.0), Value(0.5)})); t40334.next();) { Value p_23642 = t40334.now();
{
double u_23643 = std::fabs(((Jmod(num(add(Value((num(time_22034->v) / 240.0)), p_23642)), 1.0) * 2.0) - 1.0)); const Value t40335 = listOf(((u_23643 < 0.5) ? f2425(M0_23620, M1_23622, 12.0, (u_23643 * 2.0), m3_23497) : f2425(M1_23622, M22_23623, 20.0, ((u_23643 * 2.0) - 1.0), m3_23497))); Value gx_23644 = element(t40335, 0.0); Value g1_23645 = element(t40335, 1.0);
(void)({ Value t40338 = c2_22019->v; ({ const double t40337 = (num(ga0_23625) * (1.0 - num(({ const Value t40336[] = {Value(u_23643), Value(0.5), Value(0.9)}; call(G.ease_267, undefined, t40336, uint32_t(3)); })))); set(t40338, NM(30), Value(t40337), SITE(25595)); t40337; }); });
if (less(get(c2_22019->v, NM(30), SITE(25596)), Value(0.03), 0)) {
continue;
}
(void)({ const Value t40339 = col_23504; set(c2_22019->v, NM(27), t40339, SITE(25597)); t40339; });
(void)({ const Value t40340 = c2_22019->v; invoke(t40340, NM(119), SITE(25598), nullptr, uint32_t(0)); });
(void)({ const Value t40341 = c2_22019->v; ({ const Value t40342[] = {gx_23644, g1_23645}; invoke(t40341, NM(326), SITE(25599), t40342, uint32_t(2)); }); });
(void)({ const Value t40343 = c2_22019->v; ({ const Value t40344[] = {gx_23644, add(g1_23645, Value(4.0))}; invoke(t40343, NM(276), SITE(25600), t40344, uint32_t(2)); }); });
(void)({ const Value t40345 = c2_22019->v; ({ const Value t40346[] = {Value((num(gx_23644) - 3.0)), add(g1_23645, Value(4.0)), Value(6.0), Value(4.0)}; invoke(t40345, NM(120), SITE(25601), t40346, uint32_t(4)); }); });
(void)f2421(c2_22019);
(void)({ Value t40348 = c2_22019->v; ({ const Value t40347 = f2419(Value(0.9), undefined, L5_22077, r4_23500, win3_22099, haze2_23501, i_23496); set(t40348, NM(27), t40347, SITE(25602)); t40347; }); });
(void)({ const Value t40349 = c2_22019->v; ({ const Value t40350[] = {Value((num(gx_23644) - 2.0)), add(g1_23645, Value(5.0)), Value(4.0), Value(1.4)}; invoke(t40349, NM(46), SITE(25603), t40350, uint32_t(4)); }); });
}
}
(void)({ const Value t40351 = ga0_23625; set(c2_22019->v, NM(30), t40351, SITE(25604)); t40351; });
{
double yb_23646 = (({ double t40355 = ({ Value t40354 = ({ const Value t40352 = land2_22037->v; ({ const Value t40353[] = {Value((num(get(i_23496, NM(103), SITE(25605))) - 131.0)), get(i_23496, NM(493), SITE(25606))}; invoke(t40352, NM(81), SITE(25607), t40353, uint32_t(2)); }); }); f2572(t40354, get(i_23496, NM(493), SITE(25608)), yh_22052, H0_22049, f3_22040, dz_22032); }); (t40355 - num(y_23499->v)); }) + 2.0);
(void)({ const Value t40356 = c2_22019->v; invoke(t40356, NM(119), SITE(25609), nullptr, uint32_t(0)); });
(void)({ Value t40358 = c2_22019->v; ({ const Value t40357 = f2417(listed({Value(170.0), Value(164.0), Value(152.0)}), undefined, tone3_22120, i_23496, L5_22077, ground8_22113, airy2_22118, st6_22022, here3_22047); set(t40358, NM(27), t40357, SITE(25610)); t40357; }); });
(void)f2420(Value((-142.0)), Value(((-yb_23646) / m3_23497)), Value(24.0), Value((17.0 + (yb_23646 / m3_23497))), c2_22019, X_23498, m3_23497, y_23499);
(void)f2421(c2_22019);
(void)({ const Value t40359 = c2_22019->v; invoke(t40359, NM(119), SITE(25611), nullptr, uint32_t(0)); });
(void)({ const Value t40360 = c2_22019->v; ({ const Value t40361[] = {Value((num(X_23498->v) - (145.0 * m3_23497))), Value((num(y_23499->v) - (17.0 * m3_23497)))}; invoke(t40360, NM(326), SITE(25612), t40361, uint32_t(2)); }); });
(void)({ const Value t40362 = c2_22019->v; ({ const Value t40363[] = {Value((num(X_23498->v) - (139.0 * m3_23497))), Value((num(y_23499->v) - (24.0 * m3_23497)))}; invoke(t40362, NM(276), SITE(25613), t40363, uint32_t(2)); }); });
(void)({ const Value t40364 = c2_22019->v; ({ const Value t40365[] = {Value((num(X_23498->v) - (115.0 * m3_23497))), Value((num(y_23499->v) - (21.0 * m3_23497)))}; invoke(t40364, NM(276), SITE(25614), t40365, uint32_t(2)); }); });
(void)({ const Value t40366 = c2_22019->v; ({ const Value t40367[] = {Value((num(X_23498->v) - (115.0 * m3_23497))), Value((num(y_23499->v) - (17.0 * m3_23497)))}; invoke(t40366, NM(276), SITE(25615), t40367, uint32_t(2)); }); });
(void)({ Value t40369 = c2_22019->v; ({ const Value t40368 = f2417(get(G.MAT_2636, NM(1550), SITE(25616)), undefined, tone3_22120, i_23496, L5_22077, ground8_22113, airy2_22118, st6_22022, here3_22047); set(t40369, NM(27), t40368, SITE(25617)); t40368; }); });
(void)f2421(c2_22019);
(void)({ Value t40371 = c2_22019->v; ({ const Value t40370 = f2419(Value(0.8), undefined, L5_22077, r4_23500, win3_22099, haze2_23501, i_23496); set(t40371, NM(27), t40370, SITE(25618)); t40370; }); });
{ double e_23647 = 0.0;
for (; (e_23647 < 4.0); (e_23647 = (e_23647 + 1.0))) {
(void)({ const Value t40373 = c2_22019->v; ({ const Value t40374[] = {Value(({ Value t40375 = X_23498->v; (num(t40375) - ((138.0 - (e_23647 * 5.0)) * m3_23497)); })), Value((num(y_23499->v) - (8.0 * m3_23497))), Value((2.6 * m3_23497)), Value((2.4 * m3_23497))}; invoke(t40373, NM(46), SITE(25619), t40374, uint32_t(4)); }); });
} }
}
break;
}
}
case 16: {
{
double W9_23648 = (260.0 + (420.0 * num(f2416(Value(1.0), undefined, i_23496)))); double T7_23649 = ({ double t40376 = (150.0 + (130.0 * num(f2416(Value(2.0), undefined, i_23496)))); (t40376 * (less(f2416(Value(3.0), undefined, i_23496), Value(0.5), 0) ? 1.0 : 0.8)); }); Value l_23650 = listed({listed({Value((-1.5)), Value((-0.05))}), listed({Value((-1.0)), Value(0.3)}), listed({Value((-0.86)), Value(0.42)}), listed({Value((-0.8)), Value(0.92)}), listed({Value((-0.55)), Value(1.0)}), listed({Value((-0.1)), Value(0.97)}), listed({Value(0.2), Value(1.0)}), listed({Value(0.62), Value(0.96)}), listed({Value(0.7), Value(0.62)}), listed({Value(0.8), Value(0.55)}), listed({Value(0.86), Value(0.36)}), listed({Value(1.1), Value(0.22)}), listed({Value(1.6), Value((-0.05))})});
(void)({ const Value t40377 = c2_22019->v; invoke(t40377, NM(119), SITE(25620), nullptr, uint32_t(0)); });
(void)({ const Value t40378 = l_23650; ({ const Value t40379[] = {Value(function(w2428, "", 2, {Value(reinterpret_cast<uint64_t>(c2_22019), 0), Value(reinterpret_cast<uint64_t>(X_23498), 0), Value(W9_23648), Value(m3_23497), Value(reinterpret_cast<uint64_t>(y_23499), 0), Value(T7_23649)}, 2))}; invoke(t40378, NM(21), SITE(25621), t40379, uint32_t(1)); }); });
(void)f2421(c2_22019);
(void)({ const Value t40380 = c2_22019->v; invoke(t40380, NM(35), SITE(25622), nullptr, uint32_t(0)); });
(void)({ const double t40381 = 0.4; set(c2_22019->v, NM(30), Value(t40381), SITE(25623)); t40381; });
(void)({ const Value t40382 = c2_22019->v; invoke(t40382, NM(119), SITE(25624), nullptr, uint32_t(0)); });
(void)({ const Value t40383 = c2_22019->v; ({ const Value t40384[] = {Value((num(X_23498->v) - (((0.8 * W9_23648) * 0.5) * m3_23497))), Value((num(y_23499->v) - ((0.8 * T7_23649) * m3_23497)))}; invoke(t40383, NM(326), SITE(25625), t40384, uint32_t(2)); }); });
(void)({ const Value t40385 = c2_22019->v; ({ const Value t40386[] = {add(X_23498->v, Value((((0.66 * W9_23648) * 0.5) * m3_23497))), Value((num(y_23499->v) - ((0.79 * T7_23649) * m3_23497)))}; invoke(t40385, NM(276), SITE(25626), t40386, uint32_t(2)); }); });
{ double e_23654 = 0.0;
for (; (e_23654 < 7.0); (e_23654 = (e_23654 + 1.0))) {
{
double a2_23655 = ((-0.7) + (1.3 * num(f2416(Value(5.0), Value(e_23654), i_23496))));
(void)({ const Value t40388 = c2_22019->v; ({ const Value t40389[] = {add(X_23498->v, Value((((a2_23655 * W9_23648) * 0.5) * m3_23497))), Value((num(y_23499->v) - ((0.78 * T7_23649) * m3_23497)))}; invoke(t40388, NM(326), SITE(25627), t40389, uint32_t(2)); }); });
(void)({ const Value t40390 = c2_22019->v; ({ const Value t40391[] = {add(X_23498->v, Value((((a2_23655 * W9_23648) * 0.5) * m3_23497))), Value(({ Value t40392 = y_23499->v; (num(t40392) - (((0.45 + (0.15 * num(f2416(Value(6.0), Value(e_23654), i_23496)))) * T7_23649) * m3_23497)); }))}; invoke(t40390, NM(276), SITE(25628), t40391, uint32_t(2)); }); });
}
} }
(void)({ const Value t40393 = c2_22019->v; invoke(t40393, NM(291), SITE(25629), nullptr, uint32_t(0)); });
(void)({ const Value t40394 = c2_22019->v; invoke(t40394, NM(40), SITE(25630), nullptr, uint32_t(0)); });
break;
}
}
case 17: {
{
{ double j_23656 = 0.0;
for (; (j_23656 < 4.0); (j_23656 = (j_23656 + 1.0))) {
{
double a2_23657 = ((j_23656 - 1.5) * 70.0); double R6_23658 = (12.5 * m3_23497);
(void)({ const Value t40396 = c2_22019->v; invoke(t40396, NM(119), SITE(25631), nullptr, uint32_t(0)); });
(void)({ const Value t40397 = c2_22019->v; ({ const Value t40398[] = {add(X_23498->v, Value(((a2_23657 - 5.0) * m3_23497))), add(y_23499->v, Value(2.0))}; invoke(t40397, NM(326), SITE(25632), t40398, uint32_t(2)); }); });
(void)({ const Value t40399 = c2_22019->v; ({ const Value t40400[] = {add(X_23498->v, Value((a2_23657 * m3_23497))), Value((num(y_23499->v) - (13.0 * m3_23497)))}; invoke(t40399, NM(276), SITE(25633), t40400, uint32_t(2)); }); });
(void)({ const Value t40401 = c2_22019->v; ({ const Value t40402[] = {add(X_23498->v, Value(((a2_23657 + 5.0) * m3_23497))), add(y_23499->v, Value(2.0))}; invoke(t40401, NM(276), SITE(25634), t40402, uint32_t(2)); }); });
(void)({ const Value t40403 = c2_22019->v; invoke(t40403, NM(291), SITE(25635), nullptr, uint32_t(0)); });
(void)({ const Value t40404 = c2_22019->v; invoke(t40404, NM(119), SITE(25636), nullptr, uint32_t(0)); });
(void)({ const Value t40405 = c2_22019->v; ({ const Value t40406[] = {add(X_23498->v, Value((a2_23657 * m3_23497))), Value((num(y_23499->v) - (17.0 * m3_23497))), Value(R6_23658), Value((R6_23658 * 0.42)), Value((-0.75)), Value(0.0), Value(M_PI)}; invoke(t40405, NM(324), SITE(25637), t40406, uint32_t(7)); }); });
(void)({ const Value t40407 = c2_22019->v; invoke(t40407, NM(277), SITE(25638), nullptr, uint32_t(0)); });
(void)f2421(c2_22019);
(void)({ const Value t40408 = c2_22019->v; invoke(t40408, NM(119), SITE(25639), nullptr, uint32_t(0)); });
(void)({ const Value t40409 = c2_22019->v; ({ const Value t40410[] = {add(X_23498->v, Value((a2_23657 * m3_23497))), Value((num(y_23499->v) - (17.0 * m3_23497)))}; invoke(t40409, NM(326), SITE(25640), t40410, uint32_t(2)); }); });
(void)({ const Value t40411 = c2_22019->v; ({ const Value t40412[] = {add(X_23498->v, Value(((a2_23657 - 7.0) * m3_23497))), Value((num(y_23499->v) - (25.0 * m3_23497)))}; invoke(t40411, NM(276), SITE(25641), t40412, uint32_t(2)); }); });
(void)({ const Value t40413 = c2_22019->v; invoke(t40413, NM(291), SITE(25642), nullptr, uint32_t(0)); });
}
} }
(void)f2422(Value((-105.0)), Value(30.0), undefined, L5_22077, m3_23497, haze2_23501, c2_22019, X_23498, y_23499);
break;
}
}
case 18: {
break;
}
case 19: {
(void)({ Value t40415; t40415 = ({ const Value t40416 = get(get(world_22021, NM(104), SITE(25643)), NM(1477), SITE(25644)); if (t40416.none()) goto L40414; const Value t40417 = element(t40416, get(i_23496, NM(478), SITE(25645))); if (t40417.none()) goto L40414; ({ const Value t40418[] = {f2594(st6_22022, keep4_22131, big4_22124, turn8_22036, sunX_22061, view10_22057, along4_22251, inTunnel_22137, c2_22019, box11_22020, right2_22054, world_22021, land2_22037, s2_22042, v_22029, vel_22028, f3_22040, k_22039, dz_22032, PX_22055, PY_22056, H0_22049, yh_22052, bot_22053, X0_22155, X1_22156, L5_22077, line10_22116, pale2_22115, white2_22071, here3_22047, here__22075, time_22034, sky3_22058, lamps4_22090, lampK_22087, glare2_22094, thick_22096, win3_22099, hour_22095, dew_22123, doy_22066, sunEl_22059, bare6_22068, autumn2_22067, snow2_22069, ra_22072, rb_22073, rt_22074, RG_22033, now4_22102, own9_22027, len3_22038, water5_22136, seaNow_22145, FARS2_22150, motor_22151, tone3_22120, across4_22203, airy2_22118, frost_22110, dry6_22111, ground8_22113, rock3_22114, smear_22121, ride6_22288, veh_22290, folk4_22244, lives_22240, herd_22248, animal_22246, stroll2_22245, looks_22243, dust2_22249, blinkOn_22250, headlamp_22292, near15_22171, clearOf_22178, kit__22127), i_23496, made(SHAPE(471), {X_23498->v, y_23499->v, Value(m3_23497), r4_23500, Value(haze2_23501), mat5_23502, line11_23506, soil_23505, lit8_23507, done2_23510, red_23512, box__23509, Value(blink2_23511)})}; call(t40417, t40416, t40418, uint32_t(3)); }); }); L40414: t40415; });
}
} }
return undefined;
}
// dust2 84991
Value f2456(Value X_23858, Value H7_23859, Value z_23860, Value dir_23861, Value n3_23862, Value long4_23863, Value tall2_23864, Value a0_23865, Value fast_23866, Box* f3_22040, Box* dz_22032, Box* time_22034, Box* c2_22019, Box* PX_22055, Box* PY_22056, Box* tone3_22120, Box* L5_22077, Box* here3_22047, Box* carX_22050, Box* s2_22042, Box* yh_22052, Box* H0_22049, Box* ground8_22113, Box* airy2_22118, Value st6_22022) { Globals& G = *now_; if (missing(fast_23866)) fast_23866 = Value(5.0); 
double m3_23867 = (num(f3_22040->v) / num(add(z_23860, dz_22032->v)));
{ double j_23868 = 0.0;
for (; less(Value(j_23868), n3_23862, 0); (j_23868 = (j_23868 + 1.0))) {
{
double go4_23869 = ({ double t41061 = ((num(time_22034->v) * num(fast_23866)) / num(long4_23863)); (t41061 + (j_23868 / num(n3_23862))); }); Value a2_23870 = ({ Value t41064 = ({ const Value t41062[] = {Value(go4_23869)}; call(G.frac__2684, undefined, t41062, uint32_t(1)); }); add(t41064, Value((((num(({ const Value t41063[] = {Value(j_23868), Value(78.0), Value(std::floor(go4_23869))}; call(G.hash_268, undefined, t41063, uint32_t(3)); })) - 0.5) * 0.8) / num(n3_23862)))); });
if ((less(a2_23870, Value(0.0), 0) || less(a2_23870, Value(1.0), 1))) {
continue;
}
double X12_23871 = (num(X_23858) - ((num(dir_23861) * num(a2_23870)) * num(long4_23863)));
double r4_23872 = (({ double t41066 = Jmin(0.9, (0.12 + (num(tall2_23864) * 0.5))); (t41066 + ({ double t41065 = (num(tall2_23864) * 0.7); (t41065 * Jpow(num(a2_23870), 0.7)); })); }) * m3_23867);
for (Walk t41067(listed({Value(0.0), Value(1.0), Value(2.0)})); t41067.next();) { Value e_23873 = t41067.now();
(void)({ Value t41078 = c2_22019->v; double t41079 = ({ Value t41068 = f2571(Value(X12_23871), z_23860, carX_22050, s2_22042, f3_22040, dz_22032); (num(t41068) - (((((num(dir_23861) * num(e_23873)) * num(long4_23863)) / num(n3_23862)) / 3.0) * m3_23867)); }); double t41080 = ({ double t41072 = f2572(({ const Value t41069[] = {Value(X12_23871)}; call(H7_23859, undefined, t41069, uint32_t(1)); }), z_23860, yh_22052, H0_22049, f3_22040, dz_22032); (t41072 - Jmax((r4_23872 * 0.72), ((0.35 + ({ double t41071 = (num(a2_23870) * num(tall2_23864)); (t41071 * (0.55 + (0.5 * num(({ const Value t41070[] = {Value(j_23868), e_23873, Value(77.0)}; call(G.hash_268, undefined, t41070, uint32_t(3)); }))))); })) * m3_23867))); }); double t41081 = (r4_23872 * (1.0 - (0.14 * num(e_23873)))); Value t41082 = ({ const Value t41073[] = {f2592(z_23860, undefined, ground8_22113, L5_22077, airy2_22118, st6_22022, here3_22047), ({ const Value t41074[] = {get(L5_22077->v, NM(579), SITE(26024)), G.WARM11_2630, Value(0.15)}; call(G.mixc3_2555, undefined, t41074, uint32_t(3)); }), Value(0.55)}; call(G.mixc3_2555, undefined, t41073, uint32_t(3)); }); double t41083 = ({ double t41077 = ({ double t41076 = ({ double t41075 = (num(a0_23865) * 0.85); (t41075 * (1.0 - num(a2_23870))); }); (t41076 * Jmin(1.0, (num(a2_23870) * 14.0))); }); (t41077 * (1.0 - num(get(here3_22047->v, NM(754), SITE(26025))))); }); f425(t41078, Value(t41079), Value(t41080), t41081, t41082, Value(t41083), add(Value(j_23868), e_23873)); });
}
}
} }
return undefined;
}
Value w2456(const Call& c) { (void)c; Box* f3_22040 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* dz_22032 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* time_22034 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* c2_22019 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* PX_22055 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* PY_22056 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* tone3_22120 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* L5_22077 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* here3_22047 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* carX_22050 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* s2_22042 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* yh_22052 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* H0_22049 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* ground8_22113 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* airy2_22118 = reinterpret_cast<Box*>(c.fn->held_()[14].b); const Value st6_22022 = c.fn->held_()[15]; return Value(f2456(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8], f3_22040, dz_22032, time_22034, c2_22019, PX_22055, PY_22056, tone3_22120, L5_22077, here3_22047, carX_22050, s2_22042, yh_22052, H0_22049, ground8_22113, airy2_22118, st6_22022)); }
// banks2 85325
Value f2465(Box* FARS2_22150, Box* f3_22040, Box* dz_22032, Value world_22021, Box* white2_22071, Box* near15_22171, Box* blocked_22177, Value bridges_22172, Box* stop2_22175, Box* L5_22077, Box* c2_22019, Box* PX_22055, Box* PY_22056, Box* X0_22155, Box* X1_22156, Box* tunnels_22173, Box* stations_22174, Box* carX_22050, Box* s2_22042, Box* yh_22052, Box* H0_22049) { Globals& G = *now_; 
Value z_23936 = add(FARS2_22150->v, Value(0.75)); double m3_23938 = (num(f3_22040->v) / num(add(z_23936, dz_22032->v)));
double step5_23941 = 1.5; Value up6_23942 = ({ const Value t41271[] = {get(L5_22077->v, NM(104), SITE(26143)), listed({Value(216.0), Value(224.0), Value(232.0)}), Value(({ double t41272 = (0.2 + (0.16 * num(get(L5_22077->v, NM(606), SITE(26144))))); (t41272 + (0.64 * num(get(L5_22077->v, NM(576), SITE(26145))))); }))}; call(G.mixc3_2555, undefined, t41271, uint32_t(3)); }); Value low9_23943 = ({ const Value t41273[] = {up6_23942, ({ const Value t41274[] = {get(L5_22077->v, NM(104), SITE(26146)), get(L5_22077->v, NM(13), SITE(26147)), Value(0.5)}; call(G.mixc3_2555, undefined, t41274, uint32_t(3)); }), Value(0.22)}; call(G.mixc3_2555, undefined, t41273, uint32_t(3)); });
Box* l_23944 = box(Value(array()));

{ double X_23966 = (std::floor((num(X0_22155->v) / step5_23941)) * step5_23941);
for (; ({ double t41276 = X_23966; less(Value(t41276), add(X1_22156->v, Value(step5_23941)), 2); }); (void)(X_23966 = (X_23966 + step5_23941))) {
{
if (f2468(X_23966, near15_22171, blocked_22177, bridges_22172, stop2_22175, tunnels_22173, stations_22174)) {
(void)({ const Value t41277 = l_23944->v; ({ const Value t41278[] = {listed({Value(X_23966), Value(Jmax(0.06, f2467(X_23966, world_22021, white2_22071)))})}; invoke(t41277, NM(2), SITE(26148), t41278, uint32_t(1)); }); });
} else {
(void)f2472(l_23944, c2_22019, PX_22055, PY_22056, world_22021, low9_23943, up6_23942, m3_23938, z_23936, L5_22077, carX_22050, s2_22042, f3_22040, dz_22032, yh_22052, H0_22049);
}
}
} }
(void)f2472(l_23944, c2_22019, PX_22055, PY_22056, world_22021, low9_23943, up6_23942, m3_23938, z_23936, L5_22077, carX_22050, s2_22042, f3_22040, dz_22032, yh_22052, H0_22049);
return undefined;
}
// function 85490
Value w2494(const Call& c) { (void)c;     Value q2_24056 = c[0]; 
return q2_24056;
}
// RZ 85115
Value f2660(double i_24984, Value z_24985) { 
return (equal(Value(kindOf(z_24985)), TX(1960)) ? z_24985 : element(z_24985, i_24984));
}
// function 91762
Value w2848(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_26169 = c.fn->held_()[0]; const Value x02_26165 = c.fn->held_()[1]; const Value SP_26167 = c.fn->held_()[2]; const Value Y_26168 = c.fn->held_()[3]; const Value d_26175 = c.fn->held_()[4]; const Value sd_26172 = c.fn->held_()[5]; const Value i0_26163 = c.fn->held_()[6]; const double m3_26173 = num(c.fn->held_()[7]); const Value K2_26160 = c.fn->held_()[8]; const Value z_26162 = c.fn->held_()[9];  Value a2_26179 = c[0]; Value b_26180 = c[1]; 
{ Value e_26181 = a2_26179;
for (; less(e_26181, b_26180, 2); (e_26181 = Value((num(e_26181) + 1.0)))) {
(void)({ const Value t45764 = c2_26169; const Value t45765 = element(t45764, (equal(e_26181, a2_26179) ? TX(258) : TX(257))); ({ const Value t45766[] = {add(x02_26165, Value((num(e_26181) * num(SP_26167)))), Value(({ Value t45769 = element(Y_26168, e_26181); (num(t45769) - (({ double t45768 = Jmin(1.0, (num(element(d_26175, e_26181)) * 5.0)); (t45768 * (9.0 + (17.0 * num(({ const Value t45767[] = {sd_26172, Value(1826.0), add(i0_26163, e_26181)}; call(G.hash_268, undefined, t45767, uint32_t(3)); }))))); }) * m3_26173)); }))}; call(t45765, t45764, t45766, uint32_t(2)); }); });
} }
{ Value e_26182 = b_26180;
for (; less(e_26182, a2_26179, 3); (e_26182 = Value((num(e_26182) - 1.0)))) {
(void)({ const Value t45771 = c2_26169; ({ const Value t45772[] = {add(x02_26165, Value((num(e_26182) * num(SP_26167)))), Value(({ Value t45776 = ({ const Value t45773 = K2_26160; ({ const Value t45774[] = {add(get(G.LEVEL5_2882, NM(1648), SITE(29007)), Value(1.5)), z_26162}; invoke(t45773, NM(593), SITE(29008), t45774, uint32_t(2)); }); }); Jmin(num(t45776), num(({ Value t45775 = element(Y_26168, e_26182); add(t45775, Value((((Jmin(1.0, (num(element(d_26175, e_26182)) * 2.0)) * num(z_26162)) * 0.1) * m3_26173))); }))); }))}; invoke(t45771, NM(276), SITE(29009), t45772, uint32_t(2)); }); });
} }
(void)({ const Value t45777 = c2_26169; invoke(t45777, NM(277), SITE(29010), nullptr, uint32_t(0)); });
return undefined;
}
// function 92066
Value w2879(const Call& c) { Globals& G = *now_; (void)c;   const Value W9_26357 = c.fn->held_()[0]; const Value H7_26358 = c.fn->held_()[1]; const double s2_26359 = num(c.fn->held_()[2]);  Value K3_26365 = c[0]; Value P16_26366 = c[1]; 
Value L5_26367 = get(K3_26365, NM(207), SITE(29215)); Value c2_26368 = get(K3_26365, NM(186), SITE(29216)); double a3_26369 = (num(W9_26357) * 0.1); double w2_26370 = (num(W9_26357) * 0.56); double b_26371 = 3.0; double h4_26372 = (num(H7_26358) - 1.0); Value C7_26373 = ({ const Value t46115[] = {K3_26365, Value(Jmod(s2_26359, 13.0)), Value(9.0)}; call(G.hue2_2912, undefined, t46115, uint32_t(3)); }); Value D11_26374 = ({ const Value t46116[] = {K3_26365, Value(Jmod((s2_26359 + 5.0), 13.0)), Value(7.0)}; call(G.hue2_2912, undefined, t46116, uint32_t(3)); }); double lum2_26375 = (0.3 + (0.7 * num(get(L5_26367, NM(65), SITE(29217)))));
(void)({ const Value t46117 = P16_26366; ({ const Value t46118[] = {Value(a3_26369), Value(b_26371), Value(w2_26370), Value(h4_26372), listed({Value(34.0), Value(34.0), Value(44.0)})}; invoke(t46117, NM(476), SITE(29218), t46118, uint32_t(5)); }); });
(void)({ const Value t46119 = c2_26368; invoke(t46119, NM(35), SITE(29219), nullptr, uint32_t(0)); });
(void)({ const Value t46120 = P16_26366; ({ const Value t46121[] = {listed({listed({Value((a3_26369 + 0.4)), Value((b_26371 + 0.4))}), listed({Value(((a3_26369 + w2_26370) - 0.4)), Value((b_26371 + 0.4))}), listed({Value(((a3_26369 + w2_26370) - 0.4)), Value(((b_26371 + h4_26372) - 0.4))}), listed({Value((a3_26369 + 0.4)), Value(((b_26371 + h4_26372) - 0.4))})})}; invoke(t46120, NM(314), SITE(29220), t46121, uint32_t(1)); }); });
(void)({ const Value t46122 = c2_26368; invoke(t46122, NM(121), SITE(29221), nullptr, uint32_t(0)); });
{ double e_26376 = 0.0;
for (; (e_26376 < 5.0); (e_26376 = (e_26376 + 1.0))) {
{
double u_26377 = (0.5 + (0.5 * std::sin(({ double t46125 = (({ Value t46124 = get(K3_26365, NM(502), SITE(29222)); (num(t46124) * (0.23 + (0.05 * e_26376))); }) + s2_26359); (t46125 + (e_26376 * 1.9)); })))); double v_26378 = (0.5 + (0.5 * std::sin((({ double t46126 = (num(get(K3_26365, NM(502), SITE(29223))) * 0.19); (t46126 + (e_26376 * 2.3)); }) + s2_26359)))); double R6_26379 = (h4_26372 * (0.5 + (0.16 * e_26376))); Value g_26380 = ({ const Value t46127 = c2_26368; ({ const Value t46128[] = {({ const Value t46129 = P16_26366; ({ const Value t46130[] = {Value((a3_26369 + (w2_26370 * u_26377)))}; invoke(t46129, NM(477), SITE(29224), t46130, uint32_t(1)); }); }), ({ const Value t46131 = P16_26366; ({ const Value t46132[] = {Value((b_26371 + (h4_26372 * v_26378)))}; invoke(t46131, NM(560), SITE(29225), t46132, uint32_t(1)); }); }), Value(0.0), ({ const Value t46133 = P16_26366; ({ const Value t46134[] = {Value((a3_26369 + (w2_26370 * u_26377)))}; invoke(t46133, NM(477), SITE(29226), t46134, uint32_t(1)); }); }), ({ const Value t46135 = P16_26366; ({ const Value t46136[] = {Value((b_26371 + (h4_26372 * v_26378)))}; invoke(t46135, NM(560), SITE(29227), t46136, uint32_t(1)); }); }), Value((R6_26379 * num(get(P16_26366, NM(302), SITE(29228)))))}; invoke(t46127, NM(44), SITE(29229), t46128, uint32_t(6)); }); });
(void)({ const Value t46137 = g_26380; ({ const Value t46138[] = {Value(0.0), ({ const Value t46139 = K3_26365; ({ const Value t46140[] = {(truthy(double(i32(e_26376) & i32(1.0))) ? C7_26373 : D11_26374), Value((0.8 * lum2_26375))}; invoke(t46139, NM(555), SITE(29230), t46140, uint32_t(2)); }); })}; invoke(t46137, NM(45), SITE(29231), t46138, uint32_t(2)); }); });
(void)({ const Value t46141 = g_26380; ({ const Value t46142[] = {Value(1.0), ({ const Value t46143 = K3_26365; ({ const Value t46144[] = {(truthy(double(i32(e_26376) & i32(1.0))) ? C7_26373 : D11_26374), Value(0.0)}; invoke(t46143, NM(555), SITE(29232), t46144, uint32_t(2)); }); })}; invoke(t46141, NM(45), SITE(29233), t46142, uint32_t(2)); }); });
(void)({ const Value t46145 = g_26380; set(c2_26368, NM(27), t46145, SITE(29234)); t46145; });
(void)({ const Value t46146 = c2_26368; ({ const Value t46147[] = {({ const Value t46148 = P16_26366; ({ const Value t46149[] = {Value(a3_26369)}; invoke(t46148, NM(477), SITE(29235), t46149, uint32_t(1)); }); }), ({ const Value t46150 = P16_26366; ({ const Value t46151[] = {Value((b_26371 + h4_26372))}; invoke(t46150, NM(560), SITE(29236), t46151, uint32_t(1)); }); }), Value((w2_26370 * num(get(P16_26366, NM(302), SITE(29237))))), Value((h4_26372 * num(get(P16_26366, NM(302), SITE(29238)))))}; invoke(t46146, NM(46), SITE(29239), t46147, uint32_t(4)); }); });
}
} }
(void)({ const Value t46152 = P16_26366; ({ const Value t46153[] = {element(listed({TX(2113), TX(2114), TX(2115), TX(2116), TX(2117), TX(2118)}), Jmod(s2_26359, 6.0)), Value((a3_26369 + (w2_26370 / 2.0))), Value((b_26371 + (h4_26372 * 0.34))), Value(Jmin((h4_26372 * 0.44), (w2_26370 / 6.0))), listed({Value(250.0), Value(246.0), Value(236.0)}), TX(11), Value(0.92)}; invoke(t46152, NM(39), SITE(29240), t46153, uint32_t(7)); }); });
(void)({ const Value t46154 = c2_26368; invoke(t46154, NM(40), SITE(29241), nullptr, uint32_t(0)); });
if (less(get(L5_26367, NM(65), SITE(29242)), Value(0.02), 1)) {
(void)({ const Value t46155[] = {K3_26365, ({ const Value t46156 = P16_26366; ({ const Value t46157[] = {Value((a3_26369 + (w2_26370 / 2.0)))}; invoke(t46156, NM(477), SITE(29243), t46157, uint32_t(1)); }); }), ({ const Value t46158 = P16_26366; ({ const Value t46159[] = {Value((b_26371 + (h4_26372 / 2.0)))}; invoke(t46158, NM(560), SITE(29244), t46159, uint32_t(1)); }); }), Value(((w2_26370 * 0.8) * num(get(P16_26366, NM(302), SITE(29245))))), C7_26373, Value((0.2 * num(get(L5_26367, NM(65), SITE(29246)))))}; call(G.glow2_2826, undefined, t46155, uint32_t(6)); });
}
return undefined;
}
// function 93005
Value w2916(const Call& c) { (void)c;   const Value K2_26498 = c.fn->held_()[0]; const Value D11_26519 = c.fn->held_()[1]; const Value z_26500 = c.fn->held_()[2];  Value q2_26605 = c[0]; 
return ({ const Value t46784 = K2_26498; ({ const Value t46785[] = {add(element(q2_26605, 0.0), D11_26519), z_26500}; invoke(t46784, NM(593), SITE(29549), t46785, uint32_t(2)); }); });
}
// function 98543
Value w2994(const Call& c) { (void)c;   const Value T6_27157 = c.fn->held_()[0];  Value o_27164 = c[0]; 
return ({ const Value t47946 = T6_27157; ({ const Value t47947[] = {o_27164}; invoke(t47946, NM(204), SITE(30280), t47947, uint32_t(1)); }); });
}
// function 100433
Value w3066(const Call& c) { (void)c;   const Value w_27644 = c.fn->held_()[0]; const double H7_27681 = num(c.fn->held_()[1]);  Value __27684 = c[0]; Value e_27685 = c[1]; 
return listed({listed({Value((num(w_27644) * (0.04 + (0.083 * num(e_27685))))), Value((H7_27681 + 0.3))}), listed({Value((num(w_27644) * (0.045 + (0.083 * num(e_27685))))), Value((H7_27681 + 2.4))})});
}
// ok2 101486
bool f3130(double X_28207, Value K2_28188) { 
return less(({ const Value t50113 = get(K2_28188, NM(500), SITE(31605)); ({ const Value t50114[] = {Value(X_28207), Value(function(w3131, "", 1, {}, 2))}; invoke(t50113, NM(267), SITE(31606), t50114, uint32_t(2)); }); }), Value(0.5), 1);
}
// function 103920
Value w3208(const Call& c) { (void)c;   const Value s2_28926 = c.fn->held_()[0];  Value q2_28950 = c[0]; 
return Value(((equal(get(q2_28950, NM(83), SITE(32495)), TX(492)) && less(Value((num(get(q2_28950, NM(103), SITE(32496))) - 900.0)), s2_28926, 0)) && less(add(get(q2_28950, NM(101), SITE(32497)), Value(900.0)), s2_28926, 1)));
}
// street3 105487
Value f3243(Value K2_29283, double G22_29284, Value draw5_29285, double free4_29286, Value rooms2_29287) { Globals& G = *now_; 
const Value t52505 = K2_29283; needObject(t52505); Value world_29288 = get(t52505, NM(500), SITE(32855)); Value right2_29289 = get(t52505, NM(595), SITE(32856)); Value box11_29290 = get(t52505, NM(476), SITE(32857)); Value PX_29291 = get(t52505, NM(592), SITE(32858)); Value PY_29292 = get(t52505, NM(593), SITE(32859)); Value f3_29293 = get(t52505, NM(116), SITE(32860)); Value dz_29294 = get(t52505, NM(587), SITE(32861)); Value s2_29295 = get(t52505, NM(103), SITE(32862)); Value around2_29296 = get(t52505, NM(450), SITE(32863)); Value clearOf_29297 = get(t52505, NM(598), SITE(32864)); Value c2_29298 = get(t52505, NM(186), SITE(32865)); double z_29299 = 60.0; double m3_29300 = (num(f3_29293) / num(add(Value(z_29299), dz_29294))); double a2_29301 = (std::floor(((num(s2_29295) - ((({ Value t52507 = ({ const Value t52506[] = {s2_29295, Value(z_29299)}; call(PX_29291, undefined, t52506, uint32_t(2)); }); (num(t52507) - num(get(box11_29290, NM(7), SITE(32866)))); }) + 60.0) / m3_29300)) / G22_29284)) - 1.0); double b_29302 = std::ceil((num(add(s2_29295, Value((((num(right2_29289) - num(({ const Value t52508[] = {s2_29295, Value(z_29299)}; call(PX_29291, undefined, t52508, uint32_t(2)); }))) + 40.0) / m3_29300)))) / G22_29284)); Value mat5_29303 = ({ const Value t52509[] = {K2_29283}; call(G.near6_3171, undefined, t52509, uint32_t(1)); }); Value ink2_29304 = ({ const Value t52510 = K2_29283; ({ const Value t52511[] = {get(K2_29283, NM(49), SITE(32867)), Value(0.7)}; invoke(t52510, NM(555), SITE(32868), t52511, uint32_t(2)); }); });
(void)({ const double t52512 = 0.9; set(c2_29298, NM(290), Value(t52512), SITE(32869)); t52512; });
(void)({ const Value t52513 = ink2_29304; set(c2_29298, NM(289), t52513, SITE(32870)); t52513; });
{ Box* i_29305 = box(Value(a2_29301));
for (bool t52514 = false;; t52514 = true) { if (t52514) { i_29305 = box(i_29305->v); (i_29305->v = Value((num(i_29305->v) + 1.0)));
 } if (!less(i_29305->v, Value(b_29302), 2)) break;
{
double X_29306 = (num(i_29305->v) * G22_29284); Value r4_29307 = Value(function(w3244, "r4", 1, {world_29288, Value(reinterpret_cast<uint64_t>(i_29305), 0)}, 2)); Value t_29308 = ({ const Value t52515[] = {K2_29283, Value(X_29306), Value((X_29306 + G22_29284))}; call(G.homeAt_1029, undefined, t52515, uint32_t(3)); });
if (truthy(({ const bool t52519 = ((!truthy(t_29308) || less(f3244(Value(0.0), world_29288, i_29305), Value(free4_29286), 1)) || !truthy(({ const Value t52516[] = {Value((X_29306 + (G22_29284 / 2.0))), Value(((G22_29284 / 2.0) + 18.0))}; call(clearOf_29297, undefined, t52516, uint32_t(2)); }))); t52519 ? Value(t52519) : ({ const Value t52517 = around2_29296; ({ const Value t52518[] = {Value(function(w3245, "", 1, {Value(X_29306), Value(G22_29284), rooms2_29287}, 2))}; invoke(t52517, NM(73), SITE(32871), t52518, uint32_t(1)); }); }); }))) {
continue;
}
Value x_29309 = ({ const Value t52520[] = {Value(X_29306), Value(z_29299)}; call(PX_29291, undefined, t52520, uint32_t(2)); }); Value y_29310 = add(({ const Value t52521[] = {({ const Value t52522 = world_29288; ({ const Value t52523[] = {Value((X_29306 + (G22_29284 / 2.0)))}; invoke(t52522, NM(42), SITE(32872), t52523, uint32_t(1)); }); }), Value(z_29299)}; call(PY_29292, undefined, t52521, uint32_t(2)); }), Value(2.0));
(void)({ const Value t52524[] = {K2_29283, ({ Value t52525 = get(draw5_29285, NM(91), SITE(32873)); add(t52525, i_29305->v); }), x_29309, y_29310, Value(m3_29300), listed({Value((-6.0)), Value(130.0), Value((G22_29284 + 8.0)), Value(2.0)}), Value(function(w3246, "", 2, {ink2_29304, draw5_29285, r4_29307, Value(reinterpret_cast<uint64_t>(i_29305), 0), Value(G22_29284), Value(X_29306)}, 2)), Value(function(w3247, "", 1, {x_29309, y_29310, Value(m3_29300), ink2_29304}, 2))}; call(G.kept8_2610, undefined, t52524, uint32_t(8)); });
}
} }
return undefined;
}
// function 111829
Value w3331(const Call& c) { (void)c;   const Value c2_30073 = c.fn->held_()[0];   
return ({ const Value t54131 = c2_30073; invoke(t54131, NM(204), SITE(33837), nullptr, uint32_t(0)); });
}
// function 112007
Value w3343(const Call& c) { (void)c;   const double x_30254 = num(c.fn->held_()[0]);  Value __30255 = c[0]; Value e_30256 = c[1]; 
return listed({listed({Value(((x_30254 - 0.7) + (num(e_30256) * 0.35))), Value(0.1)}), listed({Value(((x_30254 - 0.7) + (num(e_30256) * 0.35))), Value(2.7)})});
}
// visit3 115078
Value f3378(Value s2_30566, Value v_30567, Value len3_30568, bool own9_30569, Value o_30570, Box* A3_30523, Value n3_30532, Value q2_30529, Box* S44_30530, Value held6_30535, Value eager_30533, Value mine7_30534, Value under13_30537, Value asks_30536) { Globals& G = *now_; 
double h4_30571 = (num(len3_30568) / 2.0); double u2_30572 = std::fabs(num(v_30567)); Value far8_30573 = (own9_30569 ? ({ const Value t55552[] = {Value(u2_30572), Value(({ Value t55554 = get(A3_30523->v, NM(60), SITE(34616)); (num(t55554) * Jsign(num(({ const Value t55553 = v_30567; truthy(t55553) ? t55553 : Value(1.0); })))); }))}; call(G.reach5_3598, undefined, t55552, uint32_t(2)); }) : Value((((u2_30572 * 2.3) + ((u2_30572 * u2_30572) / 16.0)) + 17.0)));
{ double k_30574 = 0.0;
for (; less(Value(k_30574), n3_30532, 0); (k_30574 = (k_30574 + 1.0))) {
{
double d_30575 = (num(({ Value t55556 = get(q2_30529, NM(1710), SITE(34617)); element(t55556, k_30574); })) - num(s2_30566)); bool slow5_30576 = (u2_30572 < 0.7); Value dirs_30577 = (own9_30569 ? (slow5_30576 ? listed({Value(1.0), Value((-1.0))}) : listed({Value(Jsign(num(v_30567)))})) : listed({get(o_30570, NM(370), SITE(34618))}));
if ((std::fabs(d_30575) < (h4_30571 + ((own9_30569 || (((d_30575 * num(get(o_30570, NM(370), SITE(34619)))) < 0.0) && less(({ Value t55557 = get(S44_30530->v, NM(171), SITE(34620)); element(t55557, k_30574); }), Value(0.0), 1))) ? 1.6 : 0.3)))) {
{
(void)({ const double t55558 = 1.0; put(held6_30535, Value(k_30574), Value(t55558)); t55558; });
(void)({ const double t55559 = 0.0; put(eager_30533, Value(k_30574), Value(t55559)); t55559; });
if (own9_30569) {
(void)({ const double t55560 = 1.0; put(mine7_30534, Value(k_30574), Value(t55560)); t55560; });
} else {
(void)({ const Value t55561 = element(under13_30537, k_30574); ({ const Value t55562[] = {o_30570}; invoke(t55561, NM(307), SITE(34621), t55562, uint32_t(1)); }); });
}
continue;
}
}
for (Walk t55563(dirs_30577); t55563.next();) { Value g_30579 = t55563.now();
{
double x_30580 = ((d_30575 * num(g_30579)) - h4_30571);
if (((x_30580 > 0.0) && less(Value(x_30580), (slow5_30576 ? Value((own9_30569 ? 9.0 : 22.0)) : far8_30573), 0))) {
{
double t_30581 = (own9_30569 ? (x_30580 / Jmax((u2_30572 + (Jmax(0.0, num(get(A3_30523->v, NM(60), SITE(34622)))) * 0.5)), 1.2)) : ((std::sqrt(((u2_30572 * u2_30572) + (5.0 * x_30580))) - u2_30572) / 2.5));
if (own9_30569) {
{
(void)({ const double t55564 = 1.0; put(mine7_30534, Value(k_30574), Value(t55564)); t55564; });
(void)({ double t55566 = k_30574; ({ const double t55565 = Jmin(num(element(eager_30533, k_30574)), t_30581); put(eager_30533, Value(t55566), Value(t55565)); t55565; }); });
}
} else {
(void)({ const Value t55567 = asks_30536; ({ const Value t55568[] = {listed({Value(t_30581), Value(k_30574), o_30570})}; invoke(t55567, NM(2), SITE(34623), t55568, uint32_t(1)); }); });
}
}
}
}
}
double past_30578 = (std::fabs(d_30575) - h4_30571);
if (((own9_30569 && less(({ Value t55569 = get(S44_30530->v, NM(171), SITE(34624)); element(t55569, k_30574); }), Value(0.5), 1)) && ((past_30578 < 2.6) || ((u2_30572 < 2.0) && (past_30578 < 5.0))))) {
{
(void)({ const double t55570 = 1.0; put(mine7_30534, Value(k_30574), Value(t55570)); t55570; });
(void)({ double t55572 = k_30574; ({ const double t55571 = Jmin(num(element(eager_30533, k_30574)), 2.0); put(eager_30533, Value(t55572), Value(t55571)); t55571; }); });
}
}
}
} }
return undefined;
}
// function 115107
Value w3379(const Call& c) { (void)c;   const Value q2_30529 = c.fn->held_()[0];  Value o_30582 = c[0]; 
return Value(((!truthy(get(o_30582, NM(780), SITE(34625))) && ({ Value t55573 = get(o_30582, NM(103), SITE(34626)); less(t55573, Value((num(get(q2_30529, NM(60), SITE(34627))) - 260.0)), 1); })) && ({ Value t55574 = get(o_30582, NM(103), SITE(34628)); less(t55574, add(get(q2_30529, NM(129), SITE(34629)), Value(260.0)), 0); })));
}
// function 117334
Value w3475(const Call& c) { Globals& G = *now_; (void)c;   const Value thing2_31150 = c.fn->held_()[0]; const double X_31226 = num(c.fn->held_()[1]); const double z_31228 = num(c.fn->held_()[2]); const double sd_31229 = num(c.fn->held_()[3]); const Value seen4_31148 = c.fn->held_()[4]; const Value K2_31138 = c.fn->held_()[5]; const Value Q6_31139 = c.fn->held_()[6];   
return f3460(TX(2298), Value(X_31226), Value(z_31228), Value(3.0), Value(3.0), Value(Jmod(sd_31229, 3.0)), G.KIOSK_3705, seen4_31148, K2_31138, Q6_31139);
}
// function 117477
Value w3506(const Call& c) { (void)c;   const Value U2_31319 = c.fn->held_()[0]; const Value out10_31321 = c.fn->held_()[1]; const Value K2_31317 = c.fn->held_()[2]; const Value Q6_31318 = c.fn->held_()[3];  Value i_31325 = c[0]; Value r4_31326 = c[1]; 
double X_31327 = (num(add(i_31325, Value(0.5))) * 34.0);
if (truthy(({ const Value t57089 = U2_31319; ({ const Value t57090[] = {Value(X_31327), Value(58.0), Value(14.0)}; invoke(t57089, NM(446), SITE(35620), t57090, uint32_t(3)); }); }))) {
(void)({ const Value t57091 = out10_31321; ({ const Value t57092[] = {listed({Value(57.6), Value(function(w3507, "", 0, {K2_31317, Q6_31318, U2_31319, Value(X_31327), r4_31326}, 2))})}; invoke(t57091, NM(2), SITE(35621), t57092, uint32_t(1)); }); });
}
return undefined;
}
// front7 118232
bool f3573(Value p_31850, Value K2_31821, double Zc_31832, Value G22_31831) { 
return (({ double t58566 = ({ double t58563 = ({ Value t58561 = element(p_31850, 3.0); (num(t58561) * ({ Value t58560 = get(K2_31821, NM(103), SITE(36490)); (num(t58560) - num(element(p_31850, 0.0))); })); }); (t58563 + ({ Value t58562 = element(p_31850, 4.0); (num(t58562) * (Zc_31832 - num(element(p_31850, 1.0)))); })); }); (t58566 + ({ Value t58565 = element(p_31850, 5.0); (num(t58565) * ({ double t58564 = (num(get(K2_31821, NM(857), SITE(36491))) - num(G22_31831)); (t58564 - num(element(p_31850, 2.0))); })); })); }) > 0.0);
}
// function 118440
Value w3611(const Call& c) { Globals& G = *now_; (void)c;     Value x_32017 = c[0]; Value e_32018 = c[1]; 
return ({ const Value t58784[] = {Value(std::tan(({ Value t58786 = ({ const Value t58785[] = {e_32018, Value(0.0), Value(60.0)}; call(G.clamp4_264, undefined, t58785, uint32_t(3)); }); (num(t58786) * G.RAD9_3727); })))}; call(G.space_3731, undefined, t58784, uint32_t(1)); });
}
// function 118786
Value w3634(const Call& c) { (void)c;   const Value c2_32202 = c.fn->held_()[0];  Value p_32251 = c[0]; Value i_32252 = c[1]; 
return ({ const Value t59202 = c2_32202; const Value t59203 = element(t59202, (truthy(i_32252) ? TX(257) : TX(258))); ({ const Value t59204[] = {element(p_32251, 0.0), element(p_32251, 1.0)}; call(t59203, t59202, t59204, uint32_t(2)); }); });
}
// function 119553
Value w3676(const Call& c) { (void)c;     Value v_32616 = c[0]; 
return Value((num(v_32616) * 0.72));
}
// mist3 122598
Value f3784(Value K2_33445, Value n3_33446, Value z_33447, Value i0_33448, Value N8_33449, Value x02_33450, Value dx_33451, Value SP_33452, Value Y_33453) { Globals& G = *now_; 
const Value t61768 = K2_33445; needObject(t61768); Value c2_33454 = get(t61768, NM(186), SITE(38449)); Value L5_33455 = get(t61768, NM(207), SITE(38450)); Value css12_33456 = get(t61768, NM(555), SITE(38451)); Value mixc18_33457 = get(t61768, NM(556), SITE(38452)); Value here3_33458 = get(t61768, NM(501), SITE(38453)); Value t_33459 = ({ const Value t61769[] = {K2_33445}; call(G.hourOf_3893, undefined, t61769, uint32_t(1)); }); double dawn_33460 = ({ Value t61772 = ({ const Value t61770[] = {t_33459, Value(3.5), Value(5.8)}; call(G.ease_267, undefined, t61770, uint32_t(3)); }); (num(t61772) * (1.0 - num(({ const Value t61771[] = {t_33459, Value(7.6), Value(10.0)}; call(G.ease_267, undefined, t61771, uint32_t(3)); })))); }); Value sd_33461 = get(get(K2_33445, NM(500), SITE(38454)), NM(492), SITE(38455)); double G22_33462 = (num(z_33447) * 0.6); Value T6_33463 = ({ const Value t61773 = K2_33445; ({ const Value t61774[] = {add(TX(2390), n3_33446), Value(1.2)}; invoke(t61773, NM(639), SITE(38456), t61774, uint32_t(2)); }); });
(void)({ const Value t61775 = c2_33454; invoke(t61775, NM(35), SITE(38457), nullptr, uint32_t(0)); });
(void)({ const Value t61779 = ({ const Value t61776[] = {({ const Value t61777[] = {get(L5_33455, NM(579), SITE(38458)), ({ const Value t61778[] = {get(L5_33455, NM(49), SITE(38459)), G.WHITE25_3884, Value((0.8 * num(get(L5_33455, NM(576), SITE(38460)))))}; call(mixc18_33457, undefined, t61778, uint32_t(3)); }), Value((0.26 + (0.2 * num(get(L5_33455, NM(576), SITE(38461))))))}; call(mixc18_33457, undefined, t61777, uint32_t(3)); })}; call(css12_33456, undefined, t61776, uint32_t(1)); }); set(c2_33454, NM(27), t61779, SITE(38462)); t61779; });
{ Box* i_33464 = box(Value((std::floor((((num(i0_33448) * num(dx_33451)) - num(T6_33463)) / G22_33462)) - 1.0)));
for (bool t61780 = false;; t61780 = true) { if (t61780) { i_33464 = box(i_33464->v); (i_33464->v = Value((num(i_33464->v) + 1.0)));
 } if (!({ Value t61781 = i_33464->v; less(t61781, Value((std::ceil((((num(add(i0_33448, N8_33449)) * num(dx_33451)) - num(T6_33463)) / G22_33462)) + 1.0)), 2); })) break;
{
Value X_33466 = add(Value((num(({ Value t61782 = i_33464->v; add(t61782, f3785(1.0, sd_33461, n3_33446, i_33464)); })) * G22_33462)), T6_33463); double a2_33467 = ({ double t61789 = ({ double t61788 = ({ Value t61786 = ({ const Value t61783 = get(K2_33445, NM(500), SITE(38463)); ({ const Value t61784[] = {X_33466, Value(function(w3786, "", 1, {}, 2))}; invoke(t61783, NM(267), SITE(38464), t61784, uint32_t(2)); }); }); (num(t61786) * ({ double t61785 = ((0.06 + (0.6 * dawn_33460)) + (0.42 * num(get(here3_33458, NM(754), SITE(38465))))); (t61785 + (0.2 * num(get(here3_33458, NM(533), SITE(38466))))); })); }); (t61788 * ({ double t61787 = (0.4 + (0.6 * num(get(L5_33455, NM(576), SITE(38467))))); (t61787 + (0.2 * num(get(L5_33455, NM(606), SITE(38468))))); })); }); (t61789 - (num(f3785(0.0, sd_33461, n3_33446, i_33464)) * 0.5)); });
if ((a2_33467 < 0.04)) {
continue;
}
Value x_33468 = ({ const Value t61790 = K2_33445; ({ const Value t61791[] = {X_33466, z_33447}; invoke(t61790, NM(592), SITE(38469), t61791, uint32_t(2)); }); }); Value j_33469 = ({ const Value t61792[] = {Value(Jround(((num(x_33468) - num(x02_33450)) / num(SP_33452)))), Value(0.0), Value((num(N8_33449) - 1.0))}; call(G.clamp4_264, undefined, t61792, uint32_t(3)); }); double foot8_33470 = ({ Value t61797 = get(K2_33445, NM(591), SITE(38470)); Jmin(num(t61797), num(({ const Value t61793 = K2_33445; ({ const Value t61794[] = {Value((num(({ const Value t61795 = get(K2_33445, NM(500), SITE(38471)); ({ const Value t61796[] = {X_33466}; invoke(t61795, NM(42), SITE(38472), t61796, uint32_t(1)); }); })) - 1.0)), z_33447}; invoke(t61793, NM(593), SITE(38473), t61794, uint32_t(2)); }); }))); }); Value y_33471 = ({ const Value t61798[] = {Value(foot8_33470), element(Y_33453, j_33469), Value((0.15 + (0.4 * num(f3785(2.0, sd_33461, n3_33446, i_33464)))))}; call(G.mix3_265, undefined, t61798, uint32_t(3)); }); double w_33472 = (50.0 + (100.0 * num(f3785(3.0, sd_33461, n3_33446, i_33464)))); double h4_33473 = (4.0 + (6.0 * num(f3785(4.0, sd_33461, n3_33446, i_33464))));
if ((less(x_33468, Value((num(get(get(K2_33445, NM(476), SITE(38474)), NM(7), SITE(38475))) - w_33472)), 0) || less(x_33468, add(get(K2_33445, NM(595), SITE(38476)), Value(w_33472)), 1))) {
continue;
}
for (Walk t61799(listed({Value(1.0), Value(0.7), Value(0.44)})); t61799.next();) { Value q2_33476 = t61799.now();
{
(void)({ const double t61800 = (Jmin(0.5, a2_33467) * 0.4); set(c2_33454, NM(30), Value(t61800), SITE(38477)); t61800; });
(void)({ const Value t61801 = c2_33454; invoke(t61801, NM(119), SITE(38478), nullptr, uint32_t(0)); });
(void)({ const Value t61802 = c2_33454; ({ const Value t61803[] = {Value((num(x_33468) - (w_33472 * num(q2_33476)))), y_33471}; invoke(t61802, NM(326), SITE(38479), t61803, uint32_t(2)); }); });
(void)({ const Value t61804 = c2_33454; ({ const Value t61805[] = {Value((num(x_33468) - ((w_33472 * 0.5) * num(q2_33476)))), Value((num(y_33471) - ((h4_33473 * num(q2_33476)) * 1.3))), add(x_33468, Value(((w_33472 * 0.1) * num(q2_33476)))), Value((num(y_33471) - (h4_33473 * num(q2_33476)))), add(x_33468, Value((w_33472 * num(q2_33476)))), add(y_33471, Value((h4_33473 * 0.15)))}; invoke(t61804, NM(338), SITE(38480), t61805, uint32_t(6)); }); });
(void)({ const Value t61806 = c2_33454; ({ const Value t61807[] = {add(x_33468, Value(((w_33472 * 0.4) * num(q2_33476)))), add(y_33471, Value(((h4_33473 * 0.7) * num(q2_33476)))), Value((num(x_33468) - ((w_33472 * 0.5) * num(q2_33476)))), add(y_33471, Value(((h4_33473 * 0.6) * num(q2_33476)))), Value((num(x_33468) - (w_33472 * num(q2_33476)))), y_33471}; invoke(t61806, NM(338), SITE(38481), t61807, uint32_t(6)); }); });
(void)({ const Value t61808 = c2_33454; invoke(t61808, NM(204), SITE(38482), nullptr, uint32_t(0)); });
}
}
}
} }
(void)({ const Value t61809 = c2_33454; invoke(t61809, NM(40), SITE(38483), nullptr, uint32_t(0)); });
return undefined;
}
// wall6 123429
double f3869(Value X_34058, double H7_34018, Value a0_34041, Value b0_34042) { 
return ((f3866(X_34058, H7_34018, a0_34041, b0_34042) < 5.2) ? 0.0 : (f3866(X_34058, H7_34018, a0_34041, b0_34042) - 1.6));
}
Value w3869(const Call& c) { (void)c; const double H7_34018 = num(c.fn->held_()[0]); const Value a0_34041 = c.fn->held_()[1]; const Value b0_34042 = c.fn->held_()[2]; return Value(f3869(c[0], H7_34018, a0_34041, b0_34042)); }
// zojo 124480
Value f3960(Value K2_34709, Value i_34710, Value T6_34711) { Globals& G = *now_; 
Value P15_34712 = ({ const Value t65035[] = {K2_34709, T6_34711}; call(G.at10_4012, undefined, t65035, uint32_t(2)); }); Value s2_34713 = get(i_34710, NM(492), SITE(40031));
(void)({ const Value t65036[] = {K2_34709, P15_34712, listed({listed({Value((-17.0)), Value(12.0), TX(2439)}), listed({Value(17.0), Value(13.0), TX(2445)}), listed({Value((-23.0)), Value(11.0), TX(2431)}), listed({Value(23.0), Value(9.0), TX(2439)})}), s2_34713}; call(G.trees_4017, undefined, t65036, uint32_t(4)); });
(void)f3921(K2_34709, P15_34712, 0.0, 20.0, made(SHAPE(641), {Value(1.0), TX(2512), Value(1.0)}));
Value f3_34714 = ({ const Value t65037[] = {K2_34709}; call(G.near6_3171, undefined, t65037, uint32_t(1)); });
for (Walk t65038(listed({Value((-1.0)), Value(1.0)})); t65038.next();) { Value d_34715 = t65038.now();
{
(void)({ const Value t65039 = P15_34712; ({ const Value t65040[] = {Value(((num(d_34715) * 19.0) - 8.0)), Value(0.0), Value(16.0), Value(2.2), ({ const Value t65041[] = {listed({Value(226.0), Value(220.0), Value(206.0)})}; call(f3_34714, undefined, t65041, uint32_t(1)); })}; invoke(t65039, NM(476), SITE(40032), t65040, uint32_t(5)); }); });
(void)({ const Value t65042 = P15_34712; ({ const Value t65043[] = {listed({listed({Value(((num(d_34715) * 19.0) - 8.3)), Value(2.1)}), listed({Value(((num(d_34715) * 19.0) - 7.9)), Value(2.8)}), listed({Value(((num(d_34715) * 19.0) + 7.9)), Value(2.8)}), listed({Value(((num(d_34715) * 19.0) + 8.3)), Value(2.1)})}), ({ const Value t65044[] = {element(G.TILE5_4000, 0.0)}; call(f3_34714, undefined, t65044, uint32_t(1)); })}; invoke(t65042, NM(562), SITE(40033), t65043, uint32_t(2)); }); });
}
}
return undefined;
}
Value w3960(const Call& c) { (void)c;  return Value(f3960(c[0], c[1], c[2])); }
// hut7 124811
Value f3983(Value K2_34948, Value x_34949, Value y_34950, Value m3_34951, Value o_34952) { Globals& G = *now_; 
double s2_34953 = std::fabs(({ double t65841 = (num(get(o_34952, NM(495), SITE(40424))) * 7.0); (t65841 + (num(get(o_34952, NM(126), SITE(40425))) * 3.0)); })); Value P15_34955 = ({ const Value t65842[] = {K2_34948, x_34949, y_34950, m3_34951, ({ const Value t65843 = K2_34948; ({ const Value t65844[] = {get(K2_34948, NM(49), SITE(40426)), Value(0.5)}; invoke(t65843, NM(555), SITE(40427), t65844, uint32_t(2)); }); })}; call(G.pen6_3895, undefined, t65842, uint32_t(5)); }); bool snow2_34957 = (equal(get(({ const Value t65845 = get(K2_34948, NM(500), SITE(40428)); ({ const Value t65846[] = {get(o_34952, NM(477), SITE(40429))}; invoke(t65845, NM(81), SITE(40430), t65846, uint32_t(1)); }); }), NM(650), SITE(40431)), TX(2537)) && less(f3984(1.0, s2_34953), Value(0.6), 0)); double w_34958 = (11.0 + (4.0 * num(f3984(2.0, s2_34953)))); bool white2_34959 = less(get(K2_34948, NM(613), SITE(40432)), Value(0.3), 1);
(void)({ const double t65847 = 0.7; set(get(K2_34948, NM(186), SITE(40433)), NM(290), Value(t65847), SITE(40434)); t65847; });
(void)({ const Value t65848 = P15_34955; ({ const Value t65849[] = {Value(((-w_34958) / 2.0)), Value(0.0), Value(w_34958), Value(3.2), f3985(G.PLASTER4_4002, K2_34948, o_34952)}; invoke(t65848, NM(476), SITE(40435), t65849, uint32_t(5)); }); });
(void)({ const Value t65850 = P15_34955; ({ const Value t65851[] = {Value(((-w_34958) / 2.0)), Value(0.0), Value(w_34958), Value(1.1), f3985(element(G.WOOD5_4001, Jmod(s2_34953, 3.0)), K2_34948, o_34952)}; invoke(t65850, NM(476), SITE(40436), t65851, uint32_t(5)); }); });
Value col_34960 = f3985((white2_34959 ? listed({Value(222.0), Value(226.0), Value(230.0)}) : (snow2_34957 ? G.THATCH4_4027 : ({ Value t65852 = listed({listed({Value(92.0), Value(98.0), Value(104.0)}), listed({Value(84.0), Value(92.0), Value(100.0)}), listed({Value(110.0), Value(84.0), Value(70.0)}), listed({Value(78.0), Value(86.0), Value(104.0)})}); element(t65852, double(i32((num(f3984(3.0, s2_34953)) * 4.0)) | i32(0.0))); }))), K2_34948, o_34952);
if (snow2_34957) {
(void)({ const Value t65853 = P15_34955; ({ const Value t65854[] = {listed({listed({Value((((-w_34958) / 2.0) - 0.8)), Value(2.8)}), listed({Value((((-w_34958) / 2.0) + 1.4)), Value(11.0)}), listed({Value(((w_34958 / 2.0) - 1.4)), Value(11.0)}), listed({Value(((w_34958 / 2.0) + 0.8)), Value(2.8)})}), col_34960}; invoke(t65853, NM(562), SITE(40437), t65854, uint32_t(2)); }); });
} else {
(void)({ const Value t65855[] = {K2_34948, P15_34955, Value(0.0), Value(w_34958), Value(3.1), Value(3.2), col_34960, made(SHAPE(627), {Value(1.0), Value(true), Value(false)})}; call(G.roof4_3913, undefined, t65855, uint32_t(8)); });
}
if (truthy(get(o_34952, NM(34), SITE(40438)))) {
{
(void)({ const Value t65856 = P15_34955; ({ const Value t65857[] = {Value(((w_34958 / 2.0) + 2.0)), Value(0.0), Value(5.0), Value(4.2), f3985(listed({Value(232.0), Value(230.0), Value(222.0)}), K2_34948, o_34952)}; invoke(t65856, NM(476), SITE(40439), t65857, uint32_t(5)); }); });
(void)({ const Value t65858 = P15_34955; ({ const Value t65859[] = {listed({listed({Value(((w_34958 / 2.0) + 1.6)), Value(4.1)}), listed({Value(((w_34958 / 2.0) + 2.2)), Value(5.9)}), listed({Value(((w_34958 / 2.0) + 6.8)), Value(5.9)}), listed({Value(((w_34958 / 2.0) + 7.4)), Value(4.1)})}), f3985((white2_34959 ? listed({Value(222.0), Value(226.0), Value(230.0)}) : listed({Value(90.0), Value(96.0), Value(102.0)})), K2_34948, o_34952)}; invoke(t65858, NM(562), SITE(40440), t65859, uint32_t(2)); }); });
(void)({ const Value t65860 = P15_34955; ({ const Value t65861[] = {Value((((-w_34958) / 2.0) - 5.0)), Value(0.0), Value(4.0), Value(2.2), f3985(listed({Value(130.0), Value(120.0), Value(108.0)}), K2_34948, o_34952)}; invoke(t65860, NM(476), SITE(40441), t65861, uint32_t(5)); }); });
}
}
if (less(get(o_34952, NM(66), SITE(40442)), Value(0.02), 1)) {
{
(void)({ Value t65865 = get(K2_34948, NM(186), SITE(40445)); ({ const Value t65864 = ({ const Value t65862 = K2_34948; ({ const Value t65863[] = {G.WARM25_3885, get(o_34952, NM(66), SITE(40443))}; invoke(t65862, NM(555), SITE(40444), t65863, uint32_t(2)); }); }); set(t65865, NM(27), t65864, SITE(40446)); t65864; }); });
(void)({ const Value t65866 = get(K2_34948, NM(186), SITE(40447)); ({ const Value t65867[] = {({ const Value t65868 = P15_34955; ({ const Value t65869[] = {Value(((-w_34958) * 0.3))}; invoke(t65868, NM(477), SITE(40448), t65869, uint32_t(1)); }); }), ({ const Value t65870 = P15_34955; ({ const Value t65871[] = {Value(2.4)}; invoke(t65870, NM(560), SITE(40449), t65871, uint32_t(1)); }); }), Value(Jmax(1.2, (1.5 * num(m3_34951)))), Value(Jmax(1.2, (1.1 * num(m3_34951))))}; invoke(t65866, NM(46), SITE(40450), t65867, uint32_t(4)); }); });
(void)({ const Value t65872 = get(K2_34948, NM(186), SITE(40451)); ({ const Value t65873[] = {({ const Value t65874 = P15_34955; ({ const Value t65875[] = {Value((w_34958 * 0.1))}; invoke(t65874, NM(477), SITE(40452), t65875, uint32_t(1)); }); }), ({ const Value t65876 = P15_34955; ({ const Value t65877[] = {Value(2.4)}; invoke(t65876, NM(560), SITE(40453), t65877, uint32_t(1)); }); }), Value(Jmax(1.2, (2.0 * num(m3_34951)))), Value(Jmax(1.2, (1.1 * num(m3_34951))))}; invoke(t65872, NM(46), SITE(40454), t65873, uint32_t(4)); }); });
}
}
return undefined;
}
Value w3983(const Call& c) { (void)c;  return Value(f3983(c[0], c[1], c[2], c[3], c[4])); }
// ring7 125903
Value f4002(Value X_35108, Value Y_35109, double sx_35110, double sy_35111, double a3_35112, Value c2_35089, Value K2_35087, double R6_35104, Value col_35105, Value n3_35088) { Globals& G = *now_; 
(void)({ const Value t66196 = c2_35089; invoke(t66196, NM(35), SITE(40646), nullptr, uint32_t(0)); });
(void)({ const Value t66197 = c2_35089; ({ const Value t66198[] = {X_35108, Y_35109}; invoke(t66197, NM(187), SITE(40647), t66198, uint32_t(2)); }); });
(void)({ const Value t66199 = c2_35089; ({ const Value t66200[] = {Value(sx_35110), Value(sy_35111)}; invoke(t66199, NM(188), SITE(40648), t66200, uint32_t(2)); }); });
(void)({ const Value t66201[] = {K2_35087, Value(0.0), Value(0.0), Value(R6_35104), col_35105, Value((a3_35112 * num(n3_35088)))}; call(G.glow3_3175, undefined, t66201, uint32_t(6)); });
(void)({ const Value t66202 = c2_35089; invoke(t66202, NM(40), SITE(40649), nullptr, uint32_t(0)); });
return undefined;
}
// P15 129477
Value f4097(Value t_35880, double h4_35881, Value out10_35829) { 
return listed({get(t_35880, NM(7), SITE(41319)), Value((h4_35881 - num(get(out10_35829, NM(8), SITE(41320))))), get(t_35880, NM(493), SITE(41321))});
}
// function 129840
Value w4175(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_36208 = c.fn->held_()[0];  Value e_36215 = c[0]; 
return ({ const Value t68093[] = {sc_36208, get(e_36215, NM(1195), SITE(41955))}; call(G.R__4209, undefined, t68093, uint32_t(2)); });
}
// fan2 129854
Value f4178(Value q2_36238, double kind3_36239, Value c2_36240, Value s2_36241, Value sh4_36242, Value o_36221, Value L5_36218) { 
{ double i_36243 = 1.0;
for (; ({ double t68117 = (i_36243 + 1.0); less(Value(t68117), lengthOf(q2_36238, SITE(42006)), 0); }); (i_36243 = (i_36243 + 1.0))) {
for (Walk t68118(listed({element(q2_36238, 0.0), element(q2_36238, i_36243), element(q2_36238, (i_36243 + 1.0))})); t68118.next();) { Value e_36244 = t68118.now();
{
Value w_36245 = ({ const Value t68119 = o_36221; ({ const Value t68120[] = {e_36244}; invoke(t68119, NM(997), SITE(42007), t68120, uint32_t(1)); }); });
(void)({ const Value t68121 = L5_36218; ({ const Value t68122[] = {get(e_36244, NM(124), SITE(42008)), ({ const Value t68123[] = {e_36244}; call(c2_36240, undefined, t68123, uint32_t(1)); }), Value(kind3_36239), element(w_36245, 0.0), element(w_36245, 1.0), (truthy(s2_36241) ? ({ const Value t68124[] = {e_36244}; call(s2_36241, undefined, t68124, uint32_t(1)); }) : null), (truthy(s2_36241) ? ({ const Value t68125[] = {e_36244}; call(sh4_36242, undefined, t68125, uint32_t(1)); }) : Value(0.0))}; invoke(t68121, NM(716), SITE(42009), t68122, uint32_t(7)); }); });
}
}
} }
return undefined;
}
// function 130012
Value w4201(const Call& c) { (void)c;   const Value C7_36418 = c.fn->held_()[0];  Value c2_36438 = c[0]; 
return ({ const Value t68420 = c2_36438; ({ const Value t68421[] = {Value(function(w4202, "", 2, {C7_36418}, 2))}; invoke(t68420, NM(16), SITE(42204), t68421, uint32_t(1)); }); });
}
// r4 130216
Value f4236(Value e_36792, Value sd_36763, Box* i_36776, Box* j_36772, Value side8_36774) { Globals& G = *now_; 
return ({ const Value t69004[] = {sd_36763, add(Value(1730.0), e_36792), ({ double t69005 = (num(i_36776->v) * 64.0); add(Value(t69005), j_36772->v); }), side8_36774}; call(G.hash_268, undefined, t69004, uint32_t(4)); });
}
Value w4236(const Call& c) { (void)c; const Value sd_36763 = c.fn->held_()[0]; Box* i_36776 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* j_36772 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value side8_36774 = c.fn->held_()[3]; return Value(f4236(c[0], sd_36763, i_36776, j_36772, side8_36774)); }
// function 132141
Value w4407(const Call& c) { (void)c;     Value u_38086 = c[0]; 
return Value((1.0 - num(u_38086)));
}
// layout2 134514
Value f4446(Value site_38445, Value n3_38446, Value s2_38447, Value finish2_38448, double three3_38449) { Globals& G = *now_; if (missing(three3_38449)) three3_38449 = 0.0; 
Value K2_38450 = ({ const Value t71662[] = {n3_38446, s2_38447, site_38445}; construct(G.Kit_4387, t71662, uint32_t(3)); });
(void)({ const double t71663 = three3_38449; set(K2_38450, NM(1849), Value(t71663), SITE(44122)); t71663; });
Value X_38451 = get(K2_38450, NM(477), SITE(44123)); double near15_38452 = (less(X_38451, Value(0.0), 0) ? 1.0 : (1.0 - (0.96 * Jpow(num(({ const Value t71664[] = {Value((num(X_38451) / Jmax(230.0, (num(finish2_38448) * 0.7))))}; call(G.clamp4_264, undefined, t71664, uint32_t(1)); })), 0.8))));
(void)({ const Value t71665 = finish2_38448; set(K2_38450, NM(586), t71665, SITE(44124)); t71665; });
if (less(n3_38446, Value((-2.0)), 0)) {
return K2_38450;
}
if (truthy(get(site_38445, NM(1850), SITE(44125)))) {
{
if (less(X_38451, add(finish2_38448, Value(40.0)), 0)) {
(void)({ const Value t71666 = site_38445; ({ const Value t71667[] = {K2_38450, X_38451, ({ const Value t71668[] = {Value(near15_38452)}; call(G.clamp4_264, undefined, t71668, uint32_t(1)); }), s2_38447}; invoke(t71666, NM(717), SITE(44126), t71667, uint32_t(4)); }); });
}
return K2_38450;
}
}
if (less(X_38451, add(finish2_38448, Value((truthy(get(site_38445, NM(565), SITE(44127))) ? 215.0 : 420.0))), 0)) {
{
(void)({ const Value t71669 = K2_38450; ({ const Value t71670[] = {add(X_38451, Value(12.0)), Value(0.0)}; invoke(t71669, NM(81), SITE(44128), t71670, uint32_t(2)); }); });
Value up6_38453 = ({ const Value t71671 = site_38445; ({ const Value t71672[] = {X_38451}; invoke(t71671, NM(145), SITE(44129), t71672, uint32_t(1)); }); });
(void)({ const bool t71673 = equal(up6_38453, TX(2600)); set(K2_38450, NM(137), Value(t71673), SITE(44130)); t71673; });
(void)({ const Value t71674 = G.FENCE_4390; const Value t71675 = element(t71674, up6_38453); ({ const Value t71676[] = {K2_38450, Value((num(X_38451) - 4.0)), add(X_38451, Value(30.0))}; call(t71675, t71674, t71676, uint32_t(3)); }); });
(void)({ const Value t71677 = K2_38450; ({ const Value t71678[] = {X_38451, Value(1.0)}; invoke(t71677, NM(81), SITE(44131), t71678, uint32_t(2)); }); });
if ((less(X_38451, Value((truthy(get(site_38445, NM(565), SITE(44132))) ? (-90.0) : (-40.0))), 1) && less(X_38451, add(finish2_38448, Value((truthy(get(site_38445, NM(565), SITE(44133))) ? 215.0 : 130.0))), 0))) {
(void)({ const Value t71679 = site_38445; ({ const Value t71680[] = {K2_38450, X_38451, ({ const Value t71681[] = {Value((near15_38452 * (less(X_38451, add(finish2_38448, Value(50.0)), 1) ? 0.5 : 1.0)))}; call(G.clamp4_264, undefined, t71681, uint32_t(1)); }), s2_38447}; invoke(t71679, NM(717), SITE(44134), t71680, uint32_t(4)); }); });
}
}
}
return K2_38450;
}
// function 134614
Value w4466(const Call& c) { (void)c;   const Value L5_38459 = c.fn->held_()[0]; const Value out10_38458 = c.fn->held_()[1];  Value i_38562 = c[0]; Value X_38563 = c[1]; Value h4_38564 = c[2]; 
for (Walk t71859(listed({listed({add(L5_38459, Value(0.3)), Value(4.2), Value(0.0)}), listed({Value((-1.7)), Value(4.4), Value(1.0)})})); t71859.next();) { const Value t71860 = listOf(t71859.now()); Value o0_38565 = element(t71860, 0.0); Value w0_38566 = element(t71860, 1.0); Value j_38567 = element(t71860, 2.0);
if (less(({ const Value t71861[] = {j_38567}; call(h4_38564, undefined, t71861, uint32_t(1)); }), Value(0.66), 0)) {
{
double w_38568 = (1.0 + (2.1 * num(({ const Value t71862[] = {j_38567, Value(1.0)}; call(h4_38564, undefined, t71862, uint32_t(2)); })))); double l_38569 = (1.3 + (5.2 * Jpow(num(({ const Value t71863[] = {j_38567, Value(2.0)}; call(h4_38564, undefined, t71863, uint32_t(2)); })), 1.5)));
(void)({ Value t71869 = add(X_38563, Value((3.0 * num(({ const Value t71864[] = {j_38567, Value(3.0)}; call(h4_38564, undefined, t71864, uint32_t(2)); }))))); Value t71870 = add(o0_38565, Value(({ double t71866 = (num(w0_38566) - w_38568); (t71866 * num(({ const Value t71865[] = {j_38567, Value(4.0)}; call(h4_38564, undefined, t71865, uint32_t(2)); }))); }))); Value t71871 = ({ Value t71868 = listed({Value(0.52), Value(0.64), Value(1.26), Value(0.78), Value(1.34), Value(0.58)}); element(t71868, double(i32((num(({ const Value t71867[] = {j_38567, Value(5.0)}; call(h4_38564, undefined, t71867, uint32_t(2)); })) * 6.0)) | i32(0.0))); }); f4461(t71869, l_38569, t71870, w_38568, t71871, Value(function(w4467, "", 0, {h4_38564, j_38567}, 2)), MISSING, out10_38458); });
}
}
}
return undefined;
}
// function 134694
Value w4478(const Call& c) { Globals& G = *now_; (void)c;   const Value lime_38512 = c.fn->held_()[0]; const Value X_38644 = c.fn->held_()[1];  Value k_38647 = c[0]; 
return ({ Value t71953 = element(lime_38512, k_38647); add(t71953, Value(({ double t71952 = ((140.0 - num(element(lime_38512, k_38647))) * 0.5); (t71952 * num(({ const Value t71951[] = {Value((num(X_38644) / 90.0))}; call(G.clamp4_264, undefined, t71951, uint32_t(1)); }))); }))); });
}
// hw 137676
double f4633(Value x_39752, Value s2_39675, Box* D11_39688) { Globals& G = *now_; 
Value u_39753 = ({ const Value t74101[] = {Value(({ double t74102 = (num(x_39752) - num(get(s2_39675, NM(321), SITE(45810)))); (t74102 / num(get(s2_39675, NM(4), SITE(45811)))); }))}; call(G.clamp4_264, undefined, t74101, uint32_t(1)); });
return ({ double t74103 = (num(D11_39688->v) / 2.0); (t74103 * Jmin(1.0, (Jpow((Jmin(num(u_39753), ((1.0 - num(u_39753)) * 1.3)) / 0.24), 0.6) + 0.04))); });
}
// aside2 138770
Value f4785(Value x_40650, double X_40651, Value y_40652, double k_40653, Value H7_40654, Value tint4_40655) { Globals& G = *now_; 
Value P15_40656 = get(H7_40654, NM(876), SITE(46869));
if (!truthy(P15_40656)) {
return undefined;
}
Value f3_40657 = get(H7_40654, NM(116), SITE(46870)); Value w_40658 = get(H7_40654, NM(478), SITE(46871)); double reach9_40659 = (equal(w_40658, TX(1794)) ? (0.16 + (0.26 * (1.0 - (num(get(P15_40656, NM(550), SITE(46872))) / 0.35)))) : (equal(w_40658, TX(1125)) ? 0.34 : (equal(w_40658, TX(2645)) ? 0.2 : (equal(w_40658, TX(272)) ? 0.44 : 0.06)))); Value up6_40660 = element(get(P15_40656, NM(140), SITE(46873)), 1.0);
(void)f931(x_40650, Value(X_40651), y_40652, Value(k_40653), made(SHAPE(713), {Value((equal(w_40658, TX(2646)) ? 1.0 : (-1.0))), TX(500), get(H7_40654, NM(174), SITE(46874)), ({ const Value t75375 = get(H7_40654, NM(496), SITE(46875)); truthy(t75375) ? t75375 : ({ 0.0; undefined; }); }), Value(!equal(w_40658, TX(2646))), (equal(w_40658, TX(2646)) ? null : made(SHAPE(714), {listed({Value(reach9_40659), (equal(w_40658, TX(1125)) ? Value((0.02 - (0.02 * num(element(get(P15_40656, NM(140), SITE(46876)), 0.0))))) : up6_40660)}), listed({Value((reach9_40659 + (equal(w_40658, TX(1125)) ? 0.02 : 0.04))), (equal(w_40658, TX(1125)) ? Value(((-0.05) - (num(element(get(P15_40656, NM(140), SITE(46877)), 0.0)) * 0.55))) : add(up6_40660, Value(0.03)))}), Value((equal(w_40658, TX(272)) ? 0.08 : 0.0))})), G.SHIRT2_4552, G.LEGS7_4554, G.SKIN8_4555, TX(267), G.CAP2_4557, tint4_40655}));
(void)({ f3_40657; undefined; });
(void)({ G.ease7_4542; undefined; });
return undefined;
}
// box11 139440
Value f4814(double a2_40842, double b_40843, double d_40844, double f3_40845, Value col_40846, Value tone3_40810, Value c2_40805, Value x_40806, double e_40840, Value y_40807, Value m3_40808, Value line10_40811) { 
(void)({ const Value t75804 = ({ const Value t75803[] = {col_40846}; call(tone3_40810, undefined, t75803, uint32_t(1)); }); set(c2_40805, NM(27), t75804, SITE(47185)); t75804; });
(void)({ const Value t75805 = c2_40805; invoke(t75805, NM(119), SITE(47186), nullptr, uint32_t(0)); });
(void)({ const Value t75806 = c2_40805; ({ const Value t75807[] = {add(x_40806, Value((a2_40842 * e_40840))), Value((num(y_40807) - (d_40844 * num(m3_40808))))}; invoke(t75806, NM(326), SITE(47187), t75807, uint32_t(2)); }); });
(void)({ const Value t75808 = c2_40805; ({ const Value t75809[] = {add(x_40806, Value((b_40843 * e_40840))), Value((num(y_40807) - (d_40844 * num(m3_40808))))}; invoke(t75808, NM(276), SITE(47188), t75809, uint32_t(2)); }); });
(void)({ const Value t75810 = c2_40805; ({ const Value t75811[] = {add(x_40806, Value((b_40843 * e_40840))), Value((num(y_40807) - (f3_40845 * num(m3_40808))))}; invoke(t75810, NM(276), SITE(47189), t75811, uint32_t(2)); }); });
(void)({ const Value t75812 = c2_40805; ({ const Value t75813[] = {add(x_40806, Value((a2_40842 * e_40840))), Value((num(y_40807) - (f3_40845 * num(m3_40808))))}; invoke(t75812, NM(276), SITE(47190), t75813, uint32_t(2)); }); });
(void)({ const Value t75814 = c2_40805; invoke(t75814, NM(277), SITE(47191), nullptr, uint32_t(0)); });
(void)({ const Value t75815 = c2_40805; invoke(t75815, NM(204), SITE(47192), nullptr, uint32_t(0)); });
(void)({ const Value t75816 = line10_40811; set(c2_40805, NM(289), t75816, SITE(47193)); t75816; });
(void)({ const double t75817 = 0.8; set(c2_40805, NM(290), Value(t75817), SITE(47194)); t75817; });
(void)({ const Value t75818 = c2_40805; invoke(t75818, NM(291), SITE(47195), nullptr, uint32_t(0)); });
return undefined;
}
// box11 139562
Value f4854(double X0_41019, Value X1_41020, double o0_41021, Value o1_41022, double y02_41023, double y12_41024, Value c2_41025, double k_41026, Value L5_40875, Value out10_40876, Value cache2_40881, Value sc_40874, Value S03_40878) { Globals& G = *now_; if (missing(k_41026)) k_41026 = 3.0; 
double s2_41027 = ({ const double t76291 = Jsign(({ double t76290 = (num(add(Value(o0_41021), o1_41022)) / 2.0); (t76290 - G.MID3_4606); })); truthy(t76291) ? t76291 : 1.0; }); double i_41028 = ((s2_41027 > 0.0) ? Jmin(o0_41021, num(o1_41022)) : Jmax(o0_41021, num(o1_41022)));
(void)f4852(Value(X0_41019), Value(X0_41019), o0_41021, o1_41022, y02_41023, Value(y12_41024), f4849(c2_41025, 0.86), k_41026, L5_40875, out10_40876, cache2_40881, sc_40874, S03_40878);
(void)f4852(Value(X0_41019), X1_41020, i_41028, Value(i_41028), y02_41023, Value(y12_41024), f4849(c2_41025, 0.76), k_41026, L5_40875, out10_40876, cache2_40881, sc_40874, S03_40878);
(void)f4853(Value(X0_41019), X1_41020, o0_41021, o1_41022, Value(y12_41024), f4849(c2_41025, 1.05), k_41026, L5_40875, out10_40876, cache2_40881, sc_40874, S03_40878);
if ((y02_41023 > 1.7)) {
(void)f4853(Value(X0_41019), X1_41020, o0_41021, o1_41022, Value(y02_41023), f4849(c2_41025, 0.5), k_41026, L5_40875, out10_40876, cache2_40881, sc_40874, S03_40878);
}
return undefined;
}
// steam2 139915
Value f4873(Value A3_41213, Value st6_41214) { Globals& G = *now_; 
Value m3_41215 = get(get(A3_41213, NM(4), SITE(47514)), NM(482), SITE(47515)); Value S44_41216 = ({ const Value t76486[] = {get(A3_41213, NM(4), SITE(47516))}; call(G.siteOf_4402, undefined, t76486, uint32_t(1)); });
if ((!equal(get(S44_41216, NM(749), SITE(47517)), TX(913)) || !truthy(get(st6_41214, NM(1015), SITE(47518))))) {
return undefined;
}
if (!equal(get(A3_41213, NM(1917), SITE(47519)), m3_41215)) {
{
(void)({ const Value t76487 = m3_41215; set(A3_41213, NM(1917), t76487, SITE(47520)); t76487; });
(void)({ const Value t76488 = construct(global(NM(679), SITE(47521)), nullptr, uint32_t(0)); set(A3_41213, NM(1918), t76488, SITE(47522)); t76488; });
}
}
double n0_41217 = std::floor(({ double t76490 = (({ Value t76489 = get(st6_41214, NM(103), SITE(47523)); (num(t76489) - num(get(m3_41215, NM(103), SITE(47524)))); }) - 8.0); (t76490 / G.G15_4608); })); Value l_41218 = Value(array()); Value e_41219 = get(A3_41213, NM(287), SITE(47525)); Value L5_41220 = ({ Value t76492; t76492 = ({ const Value t76493 = get(A3_41213, NM(1195), SITE(47526)); if (t76493.none()) goto L76491; get(t76493, NM(207), SITE(47527)); }); L76491: t76492; });
double made5_41222 = 0.0;
{ double n3_41229 = n0_41217;
for (; (n3_41229 < (n0_41217 + 4.0)); (n3_41229 = (n3_41229 + 1.0))) {
for (Walk t76495(listed({Value((-1.0)), Value(1.0)})); t76495.next();) { Value s2_41230 = t76495.now();
{
double k_41231 = ({ double t76496 = (n3_41229 * 2.0); (t76496 + double(less(s2_41230, Value(0.0), 1))); });
Value q2_41232 = ({ const Value t76497 = get(A3_41213, NM(1918), SITE(47528)); ({ const Value t76498[] = {Value(k_41231)}; invoke(t76497, NM(75), SITE(47529), t76498, uint32_t(1)); }); });
if (!truthy(q2_41232)) {
{
if (truthy(({ const double t76499 = made5_41222; made5_41222 = (t76499 + 1.0); t76499; }))) {
continue;
}
(void)({ const Value t76500 = get(A3_41213, NM(1918), SITE(47530)); ({ const Value t76501[] = {Value(k_41231), (q2_41232 = get(({ double t76502 = n3_41229; f4446(S44_41216, Value(t76502), s2_41230, get(m3_41215, NM(1852), SITE(47531)), MISSING); }), NM(1919), SITE(47532)))}; invoke(t76500, NM(76), SITE(47533), t76501, uint32_t(2)); }); });
}
}
for (Walk t76503(q2_41232); t76503.next();) { Value p_41233 = t76503.now();
for (Walk t76504(({ const Value t76506[] = {p_41233, get(st6_41214, NM(502), SITE(47534)), Value(0.0)}; call(G.puffs3_4400, undefined, t76506, uint32_t(3)); })); t76504.next();) { const Value t76505 = listOf(t76504.now()); Value dx_41234 = element(t76505, 0.0); Value y_41235 = element(t76505, 1.0); Value r4_41236 = element(t76505, 2.0); Value a2_41237 = element(t76505, 3.0);
{
Value w_41238 = ({ const Value t76507 = get(A3_41213, NM(1556), SITE(47535)); ({ const Value t76508[] = {add(({ Value t76509 = get(m3_41215, NM(103), SITE(47536)); add(t76509, get(p_41233, NM(477), SITE(47537))); }), dx_41234), (less(s2_41230, Value(0.0), 0) ? Value(({ double t76510 = (G.EL2_4600 - 0.15); (t76510 - num(get(p_41233, NM(550), SITE(47538)))); })) : ({ double t76511 = (G.ER2_4601 + 0.15); add(Value(t76511), get(p_41233, NM(550), SITE(47539))); })), y_41235}; invoke(t76507, NM(1044), SITE(47540), t76508, uint32_t(3)); }); });
(void)({ const Value t76512 = l_41218; ({ const Value t76513[] = {listed({Value(({ Value t76514 = element(w_41238, 0.0); (num(t76514) - num(element(e_41219, 0.0))); })), Value(({ Value t76515 = element(w_41238, 1.0); (num(t76515) - num(element(e_41219, 1.0))); })), Value(({ Value t76516 = element(w_41238, 2.0); (num(t76516) - num(element(e_41219, 2.0))); })), r4_41236, f4874(get(p_41233, NM(186), SITE(47541)), L5_41220), a2_41237})}; invoke(t76512, NM(2), SITE(47542), t76513, uint32_t(1)); }); });
}
}
}
}
}
} }
if (!truthy(lengthOf(l_41218, SITE(47543)))) {
return undefined;
}
Value g_41223 = get(get(A3_41213, NM(522), SITE(47544)), NM(127), SITE(47545)); Value X_41224 = get(A3_41213, NM(1591), SITE(47546)); Value b_41225 = ({ const Value t76518 = A3_41213; Value t76517 = get(t76518, NM(1920), SITE(47547)); if (!truthy(t76517)) { t76517 = ({ const Value t76519[] = {Value(((9.0 * 6.0) * 160.0))}; construct(global(NM(205), SITE(47549)), t76519, uint32_t(1)); }); set(t76518, NM(1920), t76517, SITE(47548)); } t76517; });
double j_41226 = 0.0;
for (Walk t76520(({ const Value t76522 = l_41218; ({ const Value t76523[] = {Value(0.0), Value(160.0)}; invoke(t76522, NM(74), SITE(47550), t76523, uint32_t(2)); }); })); t76520.next();) { const Value t76521 = listOf(t76520.now()); Value x_41239 = element(t76521, 0.0); Value y_41240 = element(t76521, 1.0); Value z_41241 = element(t76521, 2.0); Value r4_41242 = element(t76521, 3.0); Value c2_41243 = element(t76521, 4.0); Value a2_41244 = element(t76521, 5.0);
for (Walk t76524(G.CORNER2_4598); t76524.next();) { const Value t76525 = listOf(t76524.now()); Value u_41245 = element(t76525, 0.0); Value v_41246 = element(t76525, 1.0);
{
(void)({ double t76528 = ({ const double t76526 = j_41226; j_41226 = (t76526 + 1.0); t76526; }); ({ const Value t76527 = add(x_41239, Value(((num(element(X_41224, 0.0)) * num(u_41245)) * num(r4_41242)))); put(b_41225, Value(t76528), t76527); t76527; }); });
(void)({ double t76531 = ({ const double t76529 = j_41226; j_41226 = (t76529 + 1.0); t76529; }); ({ const Value t76530 = add(y_41240, Value((num(v_41246) * num(r4_41242)))); put(b_41225, Value(t76531), t76530); t76530; }); });
(void)({ double t76534 = ({ const double t76532 = j_41226; j_41226 = (t76532 + 1.0); t76532; }); ({ const Value t76533 = add(z_41241, Value(((num(element(X_41224, 2.0)) * num(u_41245)) * num(r4_41242)))); put(b_41225, Value(t76534), t76533); t76533; }); });
(void)({ const Value t76536 = u_41245; put(b_41225, Value(({ const double t76535 = j_41226; j_41226 = (t76535 + 1.0); t76535; })), t76536); t76536; });
(void)({ const Value t76538 = v_41246; put(b_41225, Value(({ const double t76537 = j_41226; j_41226 = (t76537 + 1.0); t76537; })), t76538); t76538; });
(void)({ double t76541 = ({ const double t76539 = j_41226; j_41226 = (t76539 + 1.0); t76539; }); ({ const Value t76540 = element(c2_41243, 0.0); put(b_41225, Value(t76541), t76540); t76540; }); });
(void)({ double t76544 = ({ const double t76542 = j_41226; j_41226 = (t76542 + 1.0); t76542; }); ({ const Value t76543 = element(c2_41243, 1.0); put(b_41225, Value(t76544), t76543); t76543; }); });
(void)({ double t76547 = ({ const double t76545 = j_41226; j_41226 = (t76545 + 1.0); t76545; }); ({ const Value t76546 = element(c2_41243, 2.0); put(b_41225, Value(t76547), t76546); t76546; }); });
(void)({ const Value t76549 = a2_41244; put(b_41225, Value(({ const double t76548 = j_41226; j_41226 = (t76548 + 1.0); t76548; })), t76549); t76549; });
}
}
}
(void)({ const Value t76550 = g_41223; ({ const Value t76551[] = {get(g_41223, NM(1825), SITE(47551))}; invoke(t76550, NM(1826), SITE(47552), t76551, uint32_t(1)); }); });
(void)({ const Value t76552 = g_41223; ({ const Value t76553[] = {Value(false)}; invoke(t76552, NM(1827), SITE(47553), t76553, uint32_t(1)); }); });
(void)({ const Value t76554 = get(A3_41213, NM(522), SITE(47554)); ({ const Value t76555[] = {TX(2575)}; invoke(t76554, NM(839), SITE(47555), t76555, uint32_t(1)); }); });
(void)({ const Value t76556 = g_41223; ({ const Value t76557[] = {element(get(get(get(get(get(A3_41213, NM(522), SITE(47556)), NM(124), SITE(47557)), NM(211), SITE(47558)), NM(125), SITE(47559)), NM(81), SITE(47560)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t76556, NM(1828), SITE(47561), t76557, uint32_t(4)); }); });
(void)({ const Value t76558 = get(A3_41213, NM(522), SITE(47562)); ({ const Value t76559[] = {TX(2575), b_41225, Value(j_41226)}; invoke(t76558, NM(1015), SITE(47563), t76559, uint32_t(3)); }); });
(void)({ const Value t76560 = g_41223; ({ const Value t76561[] = {Value(true)}; invoke(t76560, NM(1827), SITE(47564), t76561, uint32_t(1)); }); });
return undefined;
}
Value w4873(const Call& c) { (void)c;  return Value(f4873(c[0], c[1])); }
// out10 140600
double f4965(double b_41853, double H7_41842, Value n3_41843, Value sd_41813, Value C7_41816, Value X_41830, double z_41822) { Globals& G = *now_; 
return ({ double t77467 = (Jmin(9.0, (H7_41842 * 0.07)) * ((num(n3_41843) - 1.0) - b_41853)); (t77467 + (Jmin(5.0, (H7_41842 * 0.06)) * num(({ const Value t77466[] = {add(sd_41813, get(C7_41816, NM(221), SITE(48173))), Value((1631.0 + b_41853)), Value(((num(X_41830) / 26.0) + z_41822))}; call(G.noise_269, undefined, t77466, uint32_t(3)); })))); });
}
// bare6 143841
double f5019(Value i_42141, Value p_42142, Value least_42143, Value D11_42120) { if (missing(least_42143)) least_42143 = Value(0.16); 
if (less(element(D11_42120, add(i_42141, Value(3.0))), Value(200.0), 0)) {
return 0.0;
}
Value u_42144 = element(D11_42120, i_42141); Value v_42145 = element(D11_42120, add(i_42141, Value(1.0))); Value w_42146 = element(D11_42120, add(i_42141, Value(2.0))); double k_42147 = ({ double t77933 = ({ double t77932 = ({ double t77931 = (num(u_42144) * num(element(p_42142, 0.0))); (t77931 + (num(v_42145) * num(element(p_42142, 1.0)))); }); (t77932 + (num(w_42146) * num(element(p_42142, 2.0)))); }); (t77933 / num(element(p_42142, 3.0))); });
if (less(Value(k_42147), least_42143, 2)) {
return 0.0;
}
double a2_42148 = (num(u_42144) - (k_42147 * num(element(p_42142, 0.0)))); double b_42149 = (num(v_42145) - (k_42147 * num(element(p_42142, 1.0)))); double g_42150 = (num(w_42146) - (k_42147 * num(element(p_42142, 2.0)))); double r4_42151 = (((a2_42148 * a2_42148) + (b_42149 * b_42149)) + (g_42150 * g_42150)); double far8_42152 = (less(least_42143, Value(0.5), 0) ? 62.0 : Jmin(62.0, (num(element(p_42142, 4.0)) * 0.2))); double near15_42153 = (far8_42152 * 0.52);
return ((r4_42151 >= (far8_42152 * far8_42152)) ? 0.0 : ((less(Value(k_42147), add(least_42143, Value(0.16)), 3) ? 1.0 : ((k_42147 - num(least_42143)) / 0.16)) * ((r4_42151 <= (near15_42153 * near15_42153)) ? 1.0 : ((far8_42152 - std::sqrt(r4_42151)) / (far8_42152 - near15_42153)))));
}
// flip4 144660
Value f5176(Value p_42968) { 
return listed({Value((-num(element(p_42968, 0.0)))), element(p_42968, 1.0), element(p_42968, 2.0)});
}
Value w5176(const Call& c) { (void)c;  return Value(f5176(c[0])); }
// function 144698
Value w5187(const Call& c) { (void)c;     Value p_43027 = c[0]; Value q2_43028 = c[1]; 
return ((!truthy(p_43027) || ({ Value t79649 = element(q2_43028, 0.0); less(t79649, element(p_43027, 0.0), 1); })) ? q2_43028 : p_43027);
}
// pic4 144948
Value f5240(Value l_43422, Value which_43423, Value n3_43424, Value N36_43376, Value V32_43375, Value put7_42498, double tw_42460, double kE_42462, double S44_42450, double sideY_42459, double th2_42461, double TT_42452, Value V5_42497, Value len3_42456) { Globals& G = *now_; 
double r4_43425 = (equal(which_43423, TX(132)) ? 1.0 : 0.0); Value N8_43426 = f5229(({ const Value t79792[] = {n3_43424}; call(G.norm2_4753, undefined, t79792, uint32_t(1)); }));
for (Walk t79793(f5238(l_43422)); t79793.next();) { Value t_43427 = t79793.now();
for (Walk t79794(({ const Value t79795 = t_43427; ({ const Value t79796[] = {V32_43375}; invoke(t79795, NM(16), SITE(49453), t79796, uint32_t(1)); }); })); t79794.next();) { Value p_43428 = t79794.now();
(void)f5108(p_43428, ({ Value t79797 = (truthy(r4_43425) ? Value((-num(element(p_43428, 0.0)))) : element(p_43428, 0.0)); f5107(t79797, element(p_43428, 1.0), Value(r4_43425), tw_42460, kE_42462, S44_42450, sideY_42459, th2_42461, TT_42452); }), Value(0.25), Value((r4_43425 + 1.0)), N8_43426, V5_42497, len3_42456);
}
}
return undefined;
}
Value w5240(const Call& c) { (void)c; const Value N36_43376 = c.fn->held_()[0]; const Value V32_43375 = c.fn->held_()[1]; const Value put7_42498 = c.fn->held_()[2]; const double tw_42460 = num(c.fn->held_()[3]); const double kE_42462 = num(c.fn->held_()[4]); const double S44_42450 = num(c.fn->held_()[5]); const double sideY_42459 = num(c.fn->held_()[6]); const double th2_42461 = num(c.fn->held_()[7]); const double TT_42452 = num(c.fn->held_()[8]); const Value V5_42497 = c.fn->held_()[9]; const Value len3_42456 = c.fn->held_()[10]; return Value(f5240(c[0], c[1], c[2], N36_43376, V32_43375, put7_42498, tw_42460, kE_42462, S44_42450, sideY_42459, th2_42461, TT_42452, V5_42497, len3_42456)); }
// at19 145263
Value w5265(const Call& c) { (void)c;   const Value x_43527 = c.fn->held_()[0]; const Value d_43528 = c.fn->held_()[1];  Value a2_43532 = c[0]; Value b_43533 = c[1]; Value t79941 = c[2]; if (t79941.undef()) t79941 = Value(1.0); Value k_43534 = t79941; 
return listed({Value((num(add(x_43527, Value(((num(d_43528) * ({ double t79942 = (num(a2_43532) * 0.87); (t79942 + (num(b_43533) * 0.5)); })) * 0.76)))) * num(k_43534))), Value((((-7.4) + (({ double t79943 = (num(b_43533) * 0.87); (t79943 - (num(a2_43532) * 0.5)); }) * 0.76)) * num(k_43534)))});
}
// even 145840
Value f5278(Value n3_43596, double m3_43597) { 
if (less(n3_43596, Value(m3_43597), 2)) {
return n3_43596;
}
{ double k_43598 = m3_43597;
for (; (k_43598 > 1.0); (k_43598 = (k_43598 - 1.0))) {
if ((Jmod(num(n3_43596), k_43598) == 0.0)) {
return Value(k_43598);
}
} }
return Value(0.0);
}
// function 147108
Value w5299(const Call& c) { (void)c;   const double cr_43680 = num(c.fn->held_()[0]); Box* X_43682 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double sr_43681 = num(c.fn->held_()[2]);  Value q2_43692 = c[0]; Value i_43693 = c[1]; 
return Value(({ double t80131 = (num(q2_43692) * cr_43680); (t80131 - (num(element(X_43682->v, i_43693)) * sr_43681)); }));
}
// X 148383
Value f5332(Value lat2_44033, Value d_44034, Value G22_44025, double F6_44026, double hand7_44021, Value R6_44018, double off3_44028) { Globals& G = *now_; 
return ({ Value t81027 = get(G22_44025, NM(7), SITE(50358)); add(t81027, Value(((F6_44026 * ((hand7_44021 * num(add(lat2_44033, ({ const Value t81026[] = {R6_44018, get(R6_44018, NM(7), SITE(50359)), d_44034}; call(G.lay4_4934, undefined, t81026, uint32_t(3)); })))) - off3_44028)) / num(d_44034)))); });
}
Value w5332(const Call& c) { (void)c; const Value G22_44025 = c.fn->held_()[0]; const double F6_44026 = num(c.fn->held_()[1]); const double hand7_44021 = num(c.fn->held_()[2]); const Value R6_44018 = c.fn->held_()[3]; const double off3_44028 = num(c.fn->held_()[4]); return Value(f5332(c[0], c[1], G22_44025, F6_44026, hand7_44021, R6_44018, off3_44028)); }
// function 150803
Value w5347(const Call& c) { (void)c;   const Value P15_44106 = c.fn->held_()[0]; const double e_44176 = num(c.fn->held_()[1]);  const Value t81273 = listOf(c[0]); Value z_44177 = element(t81273, 0.0); Value w_44178 = element(t81273, 1.0); Value h4_44179 = element(t81273, 2.0); 
return ({ const Value t81274[] = {Value((e_44176 * num(w_44178))), Value((num(h4_44179) - 0.012)), z_44177}; call(P15_44106, undefined, t81274, uint32_t(3)); });
}
// arm2 151652
Value f5354(Value c2_44273, Value a2_44274, double i_44275, double shx_44276, Value shy_44277, Value tint4_44278) { Globals& G = *now_; 
Value cloth4_44279 = (({ Value t81360 = tint4_44278; equal(t81360, get(get(a2_44274, NM(256), SITE(50545)), NM(49), SITE(50546))); }) ? get(get(a2_44274, NM(256), SITE(50541)), NM(204), SITE(50542)) : get(get(a2_44274, NM(256), SITE(50543)), NM(57), SITE(50544)));
(void)(tint4_44278 = get(get(a2_44274, NM(256), SITE(50547)), NM(49), SITE(50548)));
Value s2_44280 = get(a2_44274, NM(103), SITE(50549)); double r4_44281 = (truthy(i_44275) ? 1.0 : (-1.0)); double h4_44282 = (9.0 + (i_44275 * 2.0)); double side8_44283 = std::fabs(G.Fs_5060); Value dx_44284 = element(s2_44280, h4_44282); Value dy_44285 = element(s2_44280, (h4_44282 + 1.0));
(void)({ double t81361 = (num(shy_44277) - 0.02); Value t81362 = add(Value(shx_44276), dx_44284); Value t81363 = add(Value((num(shy_44277) - 0.02)), dy_44285); double t81364 = G.UA_5029; f5352(Value(shx_44276), Value(t81361), t81362, t81363, Value(t81364), Value(G.FA_5030), Value((-1.0))); });
double wide4_44286 = (less(element(s2_44280, 13.0), Value(1.0), 1) ? (num(element(s2_44280, 13.0)) - 1.0) : 0.0); double close3_44287 = (less(element(s2_44280, 13.0), Value(0.0), 0) ? (-num(element(s2_44280, 13.0))) : 0.0); double o_44288 = (r4_44281 * num(({ const Value t81365[] = {Value(0.16), Value(0.2), Value(side8_44283)}; call(G.mix12_5014, undefined, t81365, uint32_t(3)); }))); double q2_44289 = (r4_44281 * num((truthy(wide4_44286) ? ({ const Value t81366[] = {Value(0.25), Value(0.46), Value(wide4_44286)}; call(G.mix12_5014, undefined, t81366, uint32_t(3)); }) : Value((truthy(close3_44287) ? ((close3_44287 / 2.0) + 0.02) : (less(dy_44285, Value(0.4), 1) ? 0.34 : (less(dy_44285, Value(0.05), 1) ? 0.13 : (less(dx_44284, Value(0.0), 0) ? 0.15 : ((less(dx_44284, Value(0.12), 1) && less(dy_44285, Value((-0.33)), 1)) ? 0.14 : (less(dx_44284, Value(0.3), 1) ? 0.2 : 0.25)))))))))); double e_44290 = (r4_44281 * (truthy(wide4_44286) ? 0.28 : ((less(dx_44284, Value(0.0), 0) && less(dy_44285, Value((-0.5)), 1)) ? 0.42 : ((less(dy_44285, Value(0.05), 1) && less(dy_44285, Value(0.4), 2)) ? 0.4 : (less(dy_44285, Value(0.4), 1) ? 0.33 : 0.28)))));
(void)({ Value t81373 = ({ const Value t81367[] = {Value(shx_44276), Value(o_44288)}; call(G.fx_5061, undefined, t81367, uint32_t(2)); }); Value t81374 = ({ const Value t81368[] = {Value((num(shy_44277) - 0.03))}; call(G.fy_5062, undefined, t81368, uint32_t(1)); }); Value t81375 = ({ const Value t81369[] = {element(G.J3_5055, 0.0), Value(e_44290)}; call(G.fx_5061, undefined, t81369, uint32_t(2)); }); Value t81376 = ({ const Value t81370[] = {element(G.J3_5055, 1.0)}; call(G.fy_5062, undefined, t81370, uint32_t(1)); }); Value t81377 = ({ const Value t81371[] = {element(G.J3_5055, 2.0), Value(q2_44289)}; call(G.fx_5061, undefined, t81371, uint32_t(2)); }); Value t81378 = ({ const Value t81372[] = {element(G.J3_5055, 3.0)}; call(G.fy_5062, undefined, t81372, uint32_t(1)); }); f5353(c2_44273, 0.078, t81373, t81374, t81375, t81376, t81377, t81378, tint4_44278, cloth4_44279); });
if ((i_44275 == 1.0)) {
{
(void)({ const Value t81380 = ({ const Value t81379[] = {element(G.J3_5055, 2.0), Value(q2_44289)}; call(G.fx_5061, undefined, t81379, uint32_t(2)); }); set(a2_44274, NM(1989), t81380, SITE(50550)); t81380; });
(void)({ const Value t81382 = ({ const Value t81381[] = {element(G.J3_5055, 3.0)}; call(G.fy_5062, undefined, t81381, uint32_t(1)); }); set(a2_44274, NM(852), t81382, SITE(50551)); t81382; });
}
} else {
{
(void)({ const Value t81384 = ({ const Value t81383[] = {element(G.J3_5055, 2.0), Value(q2_44289)}; call(G.fx_5061, undefined, t81383, uint32_t(2)); }); set(a2_44274, NM(1240), t81384, SITE(50552)); t81384; });
(void)({ const Value t81386 = ({ const Value t81385[] = {element(G.J3_5055, 3.0)}; call(G.fy_5062, undefined, t81385, uint32_t(1)); }); set(a2_44274, NM(1241), t81386, SITE(50553)); t81386; });
}
}
if (less(G.Fk_5058, Value(14.0), 3)) {
{
(void)({ const Value t81387 = get(get(a2_44274, NM(256), SITE(50554)), NM(284), SITE(50555)); set(c2_44273, NM(27), t81387, SITE(50556)); t81387; });
(void)({ const Value t81388 = tint4_44278; set(c2_44273, NM(289), t81388, SITE(50557)); t81388; });
(void)({ const double t81389 = 0.8; set(c2_44273, NM(290), Value(t81389), SITE(50558)); t81389; });
(void)({ const Value t81390 = c2_44273; invoke(t81390, NM(119), SITE(50559), nullptr, uint32_t(0)); });
(void)({ const Value t81391 = c2_44273; ({ const Value t81392[] = {({ const Value t81393[] = {element(G.J3_5055, 2.0), Value(q2_44289)}; call(G.fx_5061, undefined, t81393, uint32_t(2)); }), ({ const Value t81394[] = {element(G.J3_5055, 3.0)}; call(G.fy_5062, undefined, t81394, uint32_t(1)); }), Value((0.042 * num(G.Fk_5058))), Value(0.0), Value(G.TAU63_5008)}; invoke(t81391, NM(275), SITE(50560), t81392, uint32_t(5)); }); });
(void)({ const Value t81395 = c2_44273; invoke(t81395, NM(204), SITE(50561), nullptr, uint32_t(0)); });
(void)({ const Value t81396 = c2_44273; invoke(t81396, NM(291), SITE(50562), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// person4 151696
Value f5356(Value c2_44307, Value X_44308, Value ground8_44309, Value k_44310, Value a2_44311) { Globals& G = *now_; 
Value s2_44312 = get(a2_44311, NM(103), SITE(50586)); Value L5_44313 = get(a2_44311, NM(256), SITE(50587));
(void)(G.Fx_5056 = X_44308);
(void)(G.Fy_5057 = (num(ground8_44309) - (num(get(a2_44311, NM(8), SITE(50588))) * num(k_44310))));
(void)(G.Fk_5058 = k_44310);
(void)(G.Fc_5059 = std::cos(num(get(a2_44311, NM(169), SITE(50589)))));
(void)(G.Fs_5060 = std::sin(num(get(a2_44311, NM(169), SITE(50590)))));
double near15_44314 = ((G.Fc_5059 >= 0.0) ? 1.0 : 0.0); bool back6_44315 = (G.Fs_5060 < (-0.5)); bool thin4_44316 = less(k_44310, Value(14.0), 0); Value lean6_44317 = element(s2_44312, 1.0); double shx_44318 = (std::sin(num(lean6_44317)) * G.TR2_5031); Value shy_44319 = ({ Value t81441 = element(s2_44312, 0.0); add(t81441, Value((std::cos(num(lean6_44317)) * G.TR2_5031))); }); Value nod_44320 = ({ double t81442 = (num(lean6_44317) * 0.6); add(Value(t81442), element(s2_44312, 2.0)); }); double hx7_44321 = ((shx_44318 + (std::sin(num(lean6_44317)) * 0.1)) + (std::sin(num(nod_44320)) * 0.15)); Value hy2_44322 = add(add(shy_44319, Value(0.07)), Value((std::cos(num(nod_44320)) * 0.15))); Value far8_44323 = ((std::fabs(G.Fc_5059) < 0.5) ? get(L5_44313, NM(49), SITE(50591)) : TX(2773));
(void)({ const Value t81443 = c2_44307; invoke(t81443, NM(35), SITE(50592), nullptr, uint32_t(0)); });
(void)({ const Value t81445 = ({ const Value t81444 = TX(225); set(c2_44307, NM(303), t81444, SITE(50593)); t81444; }); set(c2_44307, NM(325), t81445, SITE(50594)); t81445; });
if (({ Value t81446 = get(a2_44311, NM(375), SITE(50595)); !equal(t81446, ({ 0.0; undefined; })); })) {
(void)({ const Value t81447 = c2_44307; const Value t81449 = get(t81447, NM(30), SITE(50596)); const double t81450 = (num(t81449) * num(get(a2_44311, NM(375), SITE(50597)))); set(t81447, NM(30), Value(t81450), SITE(50598)); t81450; });
}
(void)f5354(c2_44307, a2_44311, (1.0 - near15_44314), shx_44318, shy_44319, far8_44323);
if (back6_44315) {
(void)f5354(c2_44307, a2_44311, near15_44314, shx_44318, shy_44319, get(L5_44313, NM(49), SITE(50599)));
}
if (truthy(({ const Value t81451 = get(a2_44311, NM(84), SITE(50600)); !truthy(t81451) ? t81451 : Value((back6_44315 || ((equal(get(a2_44311, NM(84), SITE(50601)), TX(2774)) || equal(get(a2_44311, NM(84), SITE(50602)), TX(267))) && (near15_44314 == 1.0)))); }))) {
(void)f5361(c2_44307, a2_44311, k_44310);
}
(void)f5355(c2_44307, a2_44311, (1.0 - near15_44314), far8_44323);
(void)f5355(c2_44307, a2_44311, near15_44314, get(L5_44313, NM(49), SITE(50603)));
(void)({ double t81458 = (0.17 + (0.12 * std::fabs(G.Fs_5060))); Value t81459 = ({ const Value t81452[] = {Value(0.0), Value(0.0)}; call(G.fx_5061, undefined, t81452, uint32_t(2)); }); Value t81460 = ({ const Value t81453[] = {add(element(s2_44312, 0.0), Value(0.02))}; call(G.fy_5062, undefined, t81453, uint32_t(1)); }); Value t81461 = ({ const Value t81454[] = {Value((shx_44318 * 0.5)), Value(0.0)}; call(G.fx_5061, undefined, t81454, uint32_t(2)); }); Value t81462 = ({ const Value t81455[] = {Value((num(add(element(s2_44312, 0.0), shy_44319)) / 2.0))}; call(G.fy_5062, undefined, t81455, uint32_t(1)); }); Value t81463 = ({ const Value t81456[] = {Value(shx_44318), Value(0.0)}; call(G.fx_5061, undefined, t81456, uint32_t(2)); }); Value t81464 = ({ const Value t81457[] = {Value((num(shy_44319) - 0.08))}; call(G.fy_5062, undefined, t81457, uint32_t(1)); }); Value t81465 = get(L5_44313, NM(49), SITE(50604)); f5353(c2_44307, t81458, t81459, t81460, t81461, t81462, t81463, t81464, t81465, get(L5_44313, NM(204), SITE(50605))); });
if ((equal(get(a2_44311, NM(478), SITE(50606)), TX(2775)) && !thin4_44316)) {
{
(void)({ const Value t81466 = get(L5_44313, NM(297), SITE(50607)); set(c2_44307, NM(289), t81466, SITE(50608)); t81466; });
(void)({ const double t81467 = Jmax(1.0, (0.045 * num(k_44310))); set(c2_44307, NM(290), Value(t81467), SITE(50609)); t81467; });
(void)({ const Value t81468 = c2_44307; invoke(t81468, NM(119), SITE(50610), nullptr, uint32_t(0)); });
(void)({ const Value t81469 = c2_44307; ({ const Value t81470[] = {({ const Value t81471[] = {Value(((shx_44318 * 0.55) - 0.08)), Value((-0.12))}; call(G.fx_5061, undefined, t81471, uint32_t(2)); }), ({ const Value t81472[] = {add(element(s2_44312, 0.0), Value(0.27))}; call(G.fy_5062, undefined, t81472, uint32_t(1)); })}; invoke(t81469, NM(326), SITE(50611), t81470, uint32_t(2)); }); });
(void)({ const Value t81473 = c2_44307; ({ const Value t81474[] = {({ const Value t81475[] = {Value(((shx_44318 * 0.55) + 0.08)), Value(0.12)}; call(G.fx_5061, undefined, t81475, uint32_t(2)); }), ({ const Value t81476[] = {add(element(s2_44312, 0.0), Value(0.27))}; call(G.fy_5062, undefined, t81476, uint32_t(1)); })}; invoke(t81473, NM(276), SITE(50612), t81474, uint32_t(2)); }); });
(void)({ const Value t81477 = c2_44307; invoke(t81477, NM(291), SITE(50613), nullptr, uint32_t(0)); });
}
}
Value HX_44324 = ({ const Value t81478[] = {Value(hx7_44321), Value(0.0)}; call(G.fx_5061, undefined, t81478, uint32_t(2)); }); Value HY_44325 = ({ const Value t81479[] = {hy2_44322}; call(G.fy_5062, undefined, t81479, uint32_t(1)); }); double R6_44326 = ({ double t81480 = (less(k_44310, Value(11.0), 0) ? 1.2 : 2.0); Jmax(t81480, ((truthy(get(a2_44311, NM(310), SITE(50614))) ? 0.148 : 0.112) * num(k_44310))); });
(void)({ const double t81481 = (less(k_44310, Value(11.0), 0) ? 0.7 : (thin4_44316 ? 1.0 : 1.2)); set(c2_44307, NM(290), Value(t81481), SITE(50615)); t81481; });
(void)({ const Value t81482 = get(L5_44313, NM(49), SITE(50616)); set(c2_44307, NM(289), t81482, SITE(50617)); t81482; });
(void)({ const Value t81484 = (truthy(({ const Value t81483 = get(a2_44311, NM(310), SITE(50620)); !truthy(t81483) ? t81483 : get(L5_44313, NM(198), SITE(50621)); })) ? get(L5_44313, NM(297), SITE(50618)) : get(L5_44313, NM(284), SITE(50619))); set(c2_44307, NM(27), t81484, SITE(50622)); t81484; });
(void)({ const Value t81485 = c2_44307; invoke(t81485, NM(119), SITE(50623), nullptr, uint32_t(0)); });
(void)({ const Value t81486 = c2_44307; ({ const Value t81487[] = {HX_44324, HY_44325, Value(R6_44326), Value(0.0), Value(G.TAU63_5008)}; invoke(t81486, NM(275), SITE(50624), t81487, uint32_t(5)); }); });
(void)({ const Value t81488 = c2_44307; invoke(t81488, NM(204), SITE(50625), nullptr, uint32_t(0)); });
(void)({ const Value t81489 = c2_44307; invoke(t81489, NM(291), SITE(50626), nullptr, uint32_t(0)); });
if ((!truthy(get(a2_44311, NM(310), SITE(50627))) && !thin4_44316)) {
{
double d_44327 = ((G.Fc_5059 < 0.0) ? M_PI : 0.0); double open11_44328 = (back6_44315 ? 0.0 : ((std::fabs(G.Fc_5059) > 0.5) ? 1.25 : 0.9));
(void)({ const Value t81490 = get(L5_44313, NM(283), SITE(50628)); set(c2_44307, NM(27), t81490, SITE(50629)); t81490; });
(void)({ const Value t81491 = c2_44307; invoke(t81491, NM(119), SITE(50630), nullptr, uint32_t(0)); });
if (((std::fabs(G.Fc_5059) > 0.5) && !back6_44315)) {
(void)({ const Value t81492 = c2_44307; ({ const Value t81493[] = {HX_44324, HY_44325, Value(R6_44326), Value((truthy(d_44327) ? ((-M_PI) * 0.72) : (M_PI * 0.72))), Value((truthy(d_44327) ? (M_PI * 0.28) : (M_PI * 1.72)))}; invoke(t81492, NM(275), SITE(50631), t81493, uint32_t(5)); }); });
} else {
(void)({ const Value t81494 = c2_44307; ({ const Value t81495[] = {HX_44324, HY_44325, Value(R6_44326), Value((back6_44315 ? 0.0 : (M_PI + (0.25 * open11_44328)))), Value((back6_44315 ? G.TAU63_5008 : ((-0.25) * open11_44328)))}; invoke(t81494, NM(275), SITE(50632), t81495, uint32_t(5)); }); });
}
(void)({ const Value t81496 = c2_44307; invoke(t81496, NM(277), SITE(50633), nullptr, uint32_t(0)); });
(void)({ const Value t81497 = c2_44307; invoke(t81497, NM(204), SITE(50634), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t81499 = ({ const Value t81498 = get(a2_44311, NM(310), SITE(50635)); !truthy(t81498) ? t81498 : Value(!thin4_44316); }); !truthy(t81499) ? t81499 : Value(!back6_44315); }))) {
{
(void)({ const Value t81500 = (truthy(get(L5_44313, NM(198), SITE(50637))) ? TX(2776) : get(L5_44313, NM(297), SITE(50636))); set(c2_44307, NM(27), t81500, SITE(50638)); t81500; });
(void)({ const Value t81501 = get(L5_44313, NM(49), SITE(50639)); set(c2_44307, NM(289), t81501, SITE(50640)); t81501; });
(void)({ const double t81502 = 0.9; set(c2_44307, NM(290), Value(t81502), SITE(50641)); t81502; });
(void)({ const Value t81503 = c2_44307; invoke(t81503, NM(35), SITE(50642), nullptr, uint32_t(0)); });
(void)({ const Value t81504 = c2_44307; ({ const Value t81505[] = {HX_44324, HY_44325}; invoke(t81504, NM(187), SITE(50643), t81505, uint32_t(2)); }); });
double d_44329 = ((G.Fc_5059 < 0.0) ? (-1.0) : 1.0);
(void)({ const Value t81506 = c2_44307; ({ const Value t81507[] = {Value(({ double t81508 = (num(nod_44320) * d_44329); (t81508 * std::fabs(G.Fc_5059)); }))}; invoke(t81506, NM(279), SITE(50644), t81507, uint32_t(1)); }); });
(void)({ const Value t81509 = c2_44307; invoke(t81509, NM(119), SITE(50645), nullptr, uint32_t(0)); });
if (!truthy(get(L5_44313, NM(198), SITE(50646)))) {
{
(void)({ const Value t81510 = c2_44307; ({ const Value t81511[] = {Value(0.0), Value(0.0), Value((R6_44326 * 0.95)), Value(M_PI), Value(0.0)}; invoke(t81510, NM(275), SITE(50647), t81511, uint32_t(5)); }); });
(void)({ const Value t81512 = c2_44307; invoke(t81512, NM(204), SITE(50648), nullptr, uint32_t(0)); });
}
} else {
{
if ((std::fabs(G.Fc_5059) > 0.5)) {
{
(void)({ const Value t81513 = c2_44307; ({ const Value t81514[] = {Value(((d_44329 * R6_44326) * 0.28)), Value(((-R6_44326) * 0.36))}; invoke(t81513, NM(326), SITE(50649), t81514, uint32_t(2)); }); });
(void)({ const Value t81515 = c2_44307; ({ const Value t81516[] = {Value(((d_44329 * R6_44326) * 0.92)), Value(((-R6_44326) * 0.3))}; invoke(t81515, NM(276), SITE(50650), t81516, uint32_t(2)); }); });
(void)({ const Value t81517 = c2_44307; ({ const Value t81518[] = {Value(((d_44329 * R6_44326) * 0.96)), Value((R6_44326 * 0.2))}; invoke(t81517, NM(276), SITE(50651), t81518, uint32_t(2)); }); });
(void)({ const Value t81519 = c2_44307; ({ const Value t81520[] = {Value(((d_44329 * R6_44326) * 0.34)), Value((R6_44326 * 0.24))}; invoke(t81519, NM(276), SITE(50652), t81520, uint32_t(2)); }); });
}
} else {
(void)({ const Value t81521 = c2_44307; ({ const Value t81522[] = {Value((((-R6_44326) * 0.62) + ((G.Fc_5059 * R6_44326) * 0.3))), Value(((-R6_44326) * 0.36)), Value((R6_44326 * 1.24)), Value((R6_44326 * 0.56))}; invoke(t81521, NM(120), SITE(50653), t81522, uint32_t(4)); }); });
}
(void)({ const Value t81523 = c2_44307; invoke(t81523, NM(277), SITE(50654), nullptr, uint32_t(0)); });
(void)({ const Value t81524 = c2_44307; invoke(t81524, NM(204), SITE(50655), nullptr, uint32_t(0)); });
(void)({ const Value t81525 = c2_44307; invoke(t81525, NM(291), SITE(50656), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t81526 = c2_44307; invoke(t81526, NM(40), SITE(50657), nullptr, uint32_t(0)); });
}
}
if (!back6_44315) {
{
(void)f5354(c2_44307, a2_44311, near15_44314, shx_44318, shy_44319, get(L5_44313, NM(49), SITE(50658)));
if ((std::fabs(G.Fc_5059) < 0.5)) {
(void)f5354(c2_44307, a2_44311, (1.0 - near15_44314), shx_44318, shy_44319, get(L5_44313, NM(49), SITE(50659)));
}
if (truthy(({ const Value t81527 = get(a2_44311, NM(84), SITE(50660)); !truthy(t81527) ? t81527 : Value(!((equal(get(a2_44311, NM(84), SITE(50661)), TX(2774)) || equal(get(a2_44311, NM(84), SITE(50662)), TX(267))) && (near15_44314 == 1.0))); }))) {
(void)f5361(c2_44307, a2_44311, k_44310);
}
}
}
(void)({ const Value t81528 = c2_44307; invoke(t81528, NM(40), SITE(50663), nullptr, uint32_t(0)); });
return undefined;
}
Value w5356(const Call& c) { (void)c;  return Value(f5356(c[0], c[1], c[2], c[3], c[4])); }
// voice 156289
Value f5424(Value car3_44694, Value opt_44695, Value launch_44696, Value pos_44697, Value finish2_44698) { Globals& G = *now_; 
double n3_44699 = ((num(lengthOf(pos_44697, SITE(51156))) - 1.0) * 2.0); Value rpm_44700 = Value(array()); Value gas_44701 = Value(array()); double K2_44702 = (30.0 / M_PI); Value start3_44703 = ({ Value t82329 = get(car3_44694, NM(2024), SITE(51157)); add(t82329, Value((num(launch_44696) * ({ Value t82328 = get(car3_44694, NM(2005), SITE(51158)); (num(t82328) - num(get(car3_44694, NM(2024), SITE(51159)))); })))); });
double g_44704 = 0.0; double swap4_44705 = 0.0; double from4_44706 = 0.0;

{ double k_44709 = 0.0;
for (; (k_44709 <= n3_44699); (k_44709 = (k_44709 + 1.0))) {
{
double v_44710 = Jmax(0.0, f5425(k_44709, pos_44697)); Value gone2_44711 = ({ const Value t82331[] = {pos_44697, Value((k_44709 / 2.0))}; call(G.at15_5168, undefined, t82331, uint32_t(2)); }); bool past_44712 = less(gone2_44711, finish2_44698, 3);
double r4_44713 = ((v_44710 * num(({ Value t82332 = get(car3_44694, NM(2025), SITE(51160)); element(t82332, g_44704); }))) * K2_44702);
if ((((!past_44712 && ({ double t82333 = g_44704; (t82333 < (num(lengthOf(get(car3_44694, NM(2025), SITE(51161)), SITE(51162))) - 1.0)); })) && ({ double t82335 = r4_44713; less(Value(t82335), ({ const Value t82334 = element(opt_44695, g_44704); truthy(t82334) ? t82334 : Value((num(get(car3_44694, NM(2005), SITE(51163))) * 0.97)); }), 1); })) && !truthy(swap4_44705))) {
{
(void)(from4_44706 = r4_44713);
(g_44704 = (g_44704 + 1.0));
(void)(swap4_44705 = Jmax(2.0, Jround((num(add(get(car3_44694, NM(224), SITE(51164)), Value(0.1))) * 20.0))));
(void)(r4_44713 = ((v_44710 * num(({ Value t82336 = get(car3_44694, NM(2025), SITE(51165)); element(t82336, g_44704); }))) * K2_44702));
}
}
if (((past_44712 && (g_44704 > 0.0)) && ({ double t82337 = r4_44713; (t82337 < (num(get(car3_44694, NM(2005), SITE(51166))) * 0.35)); }))) {
{
(g_44704 = (g_44704 - 1.0));
(void)(r4_44713 = ((v_44710 * num(({ Value t82338 = get(car3_44694, NM(2025), SITE(51167)); element(t82338, g_44704); }))) * K2_44702));
}
}
if (truthy(swap4_44705)) {
{
double left_44714 = ({ double t82339 = swap4_44705; (t82339 / Jmax(2.0, Jround((num(add(get(car3_44694, NM(224), SITE(51168)), Value(0.1))) * 20.0)))); });
(void)(r4_44713 = ({ double t82341 = r4_44713; (t82341 + ((({ double t82340 = from4_44706; (t82340 - r4_44713); }) * left_44714) * 0.8)); }));
(swap4_44705 = (swap4_44705 - 1.0));
(void)({ const Value t82342 = gas_44701; ({ const Value t82343[] = {Value(0.05)}; invoke(t82342, NM(2), SITE(51169), t82343, uint32_t(1)); }); });
}
} else {
(void)({ const Value t82344 = gas_44701; ({ const Value t82345[] = {Value((past_44712 ? 0.0 : 1.0))}; invoke(t82344, NM(2), SITE(51170), t82345, uint32_t(1)); }); });
}
if (((g_44704 == 0.0) && !past_44712)) {
(void)(r4_44713 = ({ double t82346 = r4_44713; Jmax(t82346, (num(start3_44703) * Jmax(0.8, (1.0 - (k_44709 * 0.01))))); }));
}
(void)({ const Value t82347 = rpm_44700; ({ const Value t82348[] = {Value(({ Value t82349 = get(car3_44694, NM(2024), SITE(51171)); Jmax(num(t82349), r4_44713); }))}; invoke(t82347, NM(2), SITE(51172), t82348, uint32_t(1)); }); });
}
} }
return made(SHAPE(800), {rpm_44700, gas_44701});
}
// lines5 164668
Value f5486(Value x_45152, Value R6_45153, Value l_45154, Value e_45155, Value y_45156, Value dy_45157, Value grey2_45158, Value fz_45159) { if (missing(fz_45159)) fz_45159 = Value(13.5); 

(void)({ const Value t83088 = R6_45153; ({ const Value t83089[] = {Value(function(w5488, "", 2, {y_45156, dy_45157, fz_45159, e_45155, l_45154, x_45152, grey2_45158}, 2))}; invoke(t83088, NM(21), SITE(51768), t83089, uint32_t(1)); }); });
return undefined;
}
Value w5486(const Call& c) { (void)c;  return Value(f5486(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7])); }
// function 164919
Value w5504(const Call& c) { (void)c;   const Value win3_45262 = c.fn->held_()[0];  Value q2_45267 = c[0]; 
return Value((({ Value t83310 = get(q2_45267, NM(91), SITE(52001)); equal(t83310, get(win3_45262, NM(91), SITE(52002))); }) && !truthy(get(q2_45267, NM(1062), SITE(52003)))));
}
// step 170738
Value w5627(const Call& c) { Globals& G = *now_; (void)c;   const Value free4_45498 = c.fn->held_()[0]; Box* own9_45473 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_45469 = c.fn->held_()[2]; Box* stamp3_45472 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* cash3_45467 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* pay3_45466 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value K2_45459 = c.fn->held_()[6]; Box* note2_45465 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value The2_45485 = c.fn->held_()[8]; const Value hit3_45475 = c.fn->held_()[9]; const Value did_45523 = c.fn->held_()[10]; Box* HANDS3_45461 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* show4_45501 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* clamp64_45494 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* round53_45493 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* FAULTS2_45462 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* cap5_45490 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* the2_45484 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* canHave2_45500 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* bodily_45520 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* known5_45470 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* sponsorOffers2_45502 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* OWNED2_45519 = reinterpret_cast<Box*>(c.fn->held_()[22].b);  Value s2_45789 = c[0]; Value id_45790 = c[1]; Value step5_45791 = c[2]; Value who3_45792 = c[3]; 
(void)({ const Value t84427[] = {s2_45789}; call(free4_45498, undefined, t84427, uint32_t(1)); });
Value c2_45793 = ({ const Value t84428[] = {s2_45789, id_45790}; call(own9_45473->v, undefined, t84428, uint32_t(2)); }); Value x_45794 = ({ const Value t84432 = ({ Value t84430; t84430 = ({ const Value t84431 = c2_45793; if (t84431.none()) goto L84429; get(t84431, NM(717), SITE(53131)); }); L84429: t84430; }); !truthy(t84432) ? t84432 : f5592(c2_45793); });
(void)({ const Value t84433[] = {({ const Value t84440 = ({ const Value t84436 = x_45794; !truthy(t84436) ? t84436 : Value(({ Value t84435 = get(c2_45793, NM(143), SITE(53132)); less(t84435, ({ const Value t84434[] = {s2_45789}; call(stamp3_45472->v, undefined, t84434, uint32_t(1)); }), 2); })); }); !truthy(t84440) ? t84440 : Value(equal(({ Value t84438; t84438 = ({ const Value t84439 = get(c2_45793, NM(2133), SITE(53133)); if (t84439.none()) goto L84437; get(t84439, NM(478), SITE(53134)); }); L84437: t84438; }), TX(3019))); }), TX(3085)}; call(need3_45469, undefined, t84433, uint32_t(2)); });
(void)({ const Value t84441[] = {Value(!truthy(get(get(c2_45793, NM(2133), SITE(53135)), NM(12), SITE(53136)))), TX(3200)}; call(need3_45469, undefined, t84441, uint32_t(2)); });
(void)({ const Value t84442[] = {Value(equal(get(x_45794, NM(80), SITE(53137)), step5_45791)), TX(3201)}; call(need3_45469, undefined, t84442, uint32_t(2)); });
if (equal(who3_45792, TX(3142))) {
{
(void)({ const Value t84443[] = {get(x_45794, NM(400), SITE(53138)), TX(3202)}; call(need3_45469, undefined, t84443, uint32_t(2)); });
Value p2_45799 = ({ const Value t84444 = get(get(x_45794, NM(400), SITE(53139)), NM(743), SITE(53140)); truthy(t84444) ? t84444 : Value(0.0); }); Value n3_45800 = ({ const Value t84445 = get(get(x_45794, NM(400), SITE(53141)), NM(2173), SITE(53142)); truthy(t84445) ? t84445 : Value(0.0); });
if (truthy(n3_45800)) {
{
(void)({ const Value t84446[] = {Value(less(get(s2_45789, NM(2173), SITE(53143)), Value(0.0), 1)), TX(3199)}; call(need3_45469, undefined, t84446, uint32_t(2)); });
(void)({ const Value t84447[] = {s2_45789, p2_45799}; call(cash3_45467->v, undefined, t84447, uint32_t(2)); });
if (truthy(p2_45799)) {
(void)({ const Value t84448[] = {s2_45789, Value((-num(p2_45799))), TX(3193)}; call(pay3_45466->v, undefined, t84448, uint32_t(3)); });
}
(void)({ const bool t84449 = true; set(get(c2_45793, NM(717), SITE(53144)), NM(400), Value(t84449), SITE(53145)); t84449; });
(void)({ const Value t84450 = global(NM(50), SITE(53146)); ({ const Value t84451[] = {get(c2_45793, NM(2133), SITE(53147)), made(SHAPE(868), {step5_45791, n3_45800, f5604(s2_45789, c2_45793, ({ Obj* t84452 = object(2); copyInto(t84452, x_45794); t84452->put(NM(2173), n3_45800); Value{t84452}; }), TX(3154), clamp64_45494, HANDS3_45461)})}; invoke(t84450, NM(55), SITE(53148), t84451, uint32_t(2)); }); });
(void)({ const Value t84453 = get(K2_45459, NM(2190), SITE(53149)); ({ const Value t84454[] = {s2_45789, id_45790}; invoke(t84453, NM(2191), SITE(53150), t84454, uint32_t(2)); }); });
return undefined;
}
}
(void)({ const bool t84455 = true; set(get(c2_45793, NM(717), SITE(53151)), NM(400), Value(t84455), SITE(53152)); t84455; });
(void)({ const Value t84456 = get(get(c2_45793, NM(717), SITE(53153)), NM(1072), SITE(53154)); ({ const Value t84457[] = {get(x_45794, NM(80), SITE(53155))}; invoke(t84456, NM(2), SITE(53156), t84457, uint32_t(1)); }); });
(void)({ const Value t84458[] = {s2_45789, glue({({ const Value t84459[] = {get(c2_45793, NM(495), SITE(53157))}; call(The2_45485, undefined, t84459, uint32_t(1)); }), TX(3203)})}; call(note2_45465->v, undefined, t84458, uint32_t(2)); });
return undefined;
}
}
(void)({ const Value t84460[] = {({ const Value t84461 = f5607(x_45794); ({ const Value t84462[] = {who3_45792}; invoke(t84461, NM(443), SITE(53158), t84462, uint32_t(1)); }); }), TX(3204)}; call(need3_45469, undefined, t84460, uint32_t(2)); });
Value p_45795 = f5605(x_45794, who3_45792, round53_45493, HANDS3_45461); Value q2_45796 = f5604(s2_45789, c2_45793, x_45794, who3_45792, clamp64_45494, HANDS3_45461);
(void)({ const Value t84463[] = {s2_45789, p_45795}; call(cash3_45467->v, undefined, t84463, uint32_t(2)); });
if (equal(get(x_45794, NM(80), SITE(53159)), TX(178))) {
(void)({ const bool t84464 = false; set(get(c2_45793, NM(717), SITE(53160)), NM(400), Value(t84464), SITE(53161)); t84464; });
}
if (equal(who3_45792, TX(3154))) {
{
(void)({ const Value t84465[] = {Value(less(get(s2_45789, NM(2173), SITE(53162)), Value(0.0), 1)), TX(3199)}; call(need3_45469, undefined, t84465, uint32_t(2)); });
if (truthy(p_45795)) {
(void)({ const Value t84466[] = {s2_45789, Value((-num(p_45795))), TX(3193)}; call(pay3_45466->v, undefined, t84466, uint32_t(3)); });
}
(void)({ const Value t84467 = global(NM(50), SITE(53163)); ({ const Value t84468[] = {get(c2_45793, NM(2133), SITE(53164)), made(SHAPE(868), {step5_45791, get(x_45794, NM(2173), SITE(53165)), q2_45796})}; invoke(t84467, NM(55), SITE(53166), t84468, uint32_t(2)); }); });
(void)({ const Value t84469 = get(K2_45459, NM(2190), SITE(53167)); ({ const Value t84470[] = {s2_45789, id_45790}; invoke(t84469, NM(2191), SITE(53168), t84470, uint32_t(2)); }); });
return undefined;
}
}
(void)({ const Value t84471[] = {s2_45789, Value((-num(p_45795))), TX(3205)}; call(pay3_45466->v, undefined, t84471, uint32_t(3)); });
Value bad_45797 = ({ const Value t84472[] = {s2_45789, q2_45796}; call(hit3_45475, undefined, t84472, uint32_t(2)); }); Value t_45798 = f5543(s2_45789, c2_45793, step5_45791, bad_45797, who3_45792, FAULTS2_45462, cap5_45490, the2_45484, canHave2_45500, bodily_45520, known5_45470, stamp3_45472, sponsorOffers2_45502, OWNED2_45519);
(void)({ const Value t84474 = add(({ const Value t84473[] = {s2_45789}; call(stamp3_45472->v, undefined, t84473, uint32_t(1)); }), Value(1.0)); set(c2_45793, NM(143), t84474, SITE(53169)); t84474; });
(void)({ const Value t84475 = listed({who3_45792, get(c2_45793, NM(143), SITE(53170))}); set(c2_45793, NM(81), t84475, SITE(53171)); t84475; });
(void)({ const Value t84476 = glue({get(element(HANDS3_45461->v, who3_45792), NM(91), SITE(53172)), TX(3206), t_45798}); set(c2_45793, NM(2098), t84476, SITE(53173)); t84476; });
(void)({ const Value t84477[] = {s2_45789, who3_45792, (truthy(get(c2_45793, NM(717), SITE(53178))) ? get(({ Value t84478 = G.KITS_130; element(t84478, get(get(c2_45793, NM(717), SITE(53174)), NM(152), SITE(53175))); }), NM(6), SITE(53176)) : get(c2_45793, NM(495), SITE(53177))), get(x_45794, NM(91), SITE(53179)), get(x_45794, NM(798), SITE(53180)), Value(({ Value t84479 = get(x_45794, NM(2173), SITE(53181)); (num(t84479) * G.HOURS3_5657); })), bad_45797}; call(show4_45501->v, undefined, t84477, uint32_t(7)); });
return undefined;
}
// ev 170966
Value f5649(Value n3_45847) { 
return glue({n3_45847, TX(3222), (less(n3_45847, Value(1.0), 1) ? TX(295) : TX(2))});
}
// driveOffers 173309
Value f5837(Value s2_46509) { Globals& G = *now_; 
if ((less(get(s2_46509, NM(91), SITE(54935)), Value(30.0), 0) || !truthy(({ const Value t86409[] = {s2_46509, Value((0.22 + (num(get(s2_46509, NM(91), SITE(54936))) / 300.0)))}; call(G.hit_5714, undefined, t86409, uint32_t(2)); })))) {
return Value(array());
}
Value sat_46510 = ({ const Value t86410[] = {get(s2_46509, NM(2121), SITE(54937))}; call(G.SATURDAY_5763, undefined, t86410, uint32_t(1)); }); Value o_46511 = Value(array());
if (truthy(({ const Value t86411 = sat_46510; ({ const Value t86412[] = {TX(3491)}; invoke(t86411, NM(443), SITE(54938), t86412, uint32_t(1)); }); }))) {
(void)({ const Value t86413 = o_46511; ({ Arr* t86414 = array(3); spread(t86414, (less(get(s2_46509, NM(91), SITE(54939)), Value(45.0), 3) ? listed({made(SHAPE(936), {({ const Value t86415[] = {s2_46509, listed({Value(2.0), Value(3.0), Value(4.0)})}; call(G.pick4_5712, undefined, t86415, uint32_t(2)); }), TX(3492), TX(3493)})}) : Value(array()))); spread(t86414, (less(get(s2_46509, NM(91), SITE(54940)), Value(38.0), 3) ? listed({made(SHAPE(936), {Value(1.0), TX(2649), TX(3494)})}) : Value(array()))); t86414->push(made(SHAPE(936), {Value(7.0), TX(3495), TX(3496)})); const Value t86414r = invoke(t86413, NM(2), SITE(54941), t86414->a, uint32_t(t86414->n)); keep(t86414); t86414r; }); });
}
if (truthy(({ const Value t86418 = ({ const Value t86416 = sat_46510; ({ const Value t86417[] = {TX(981)}; invoke(t86416, NM(443), SITE(54942), t86417, uint32_t(1)); }); }); !truthy(t86418) ? t86418 : Value(less(get(s2_46509, NM(91), SITE(54943)), Value(40.0), 3)); }))) {
(void)({ const Value t86419 = o_46511; ({ const Value t86420[] = {made(SHAPE(936), {Value(1.0), TX(2649), TX(3497)}), made(SHAPE(936), {Value(13.0), TX(2651), TX(3497)})}; invoke(t86419, NM(2), SITE(54944), t86420, uint32_t(2)); }); });
}
Value d_46512 = ({ const Value t86421[] = {s2_46509, (truthy(lengthOf(o_46511, SITE(54945))) ? o_46511 : listed({null}))}; call(G.pick4_5712, undefined, t86421, uint32_t(2)); });
if ((!truthy(d_46512) || ({ Value t86424 = get(({ Value t86422 = get(s2_46509, NM(2166), SITE(54946)); element(t86422, get(d_46512, NM(1913), SITE(54947))); }), NM(143), SITE(54948)); less(t86424, ({ const Value t86423[] = {s2_46509}; call(G.stamp2_5821, undefined, t86423, uint32_t(1)); }), 1); }))) {
return Value(array());
}
return listed({({ Obj* t86425 = object(3); copyInto(t86425, d_46512); t86425->put(NM(87), Value(0.4)); t86425->put(NM(2271), ({ const Value t86426[] = {Value(Jmin(2500.0, (num(get(({ Value t86427 = G.CARS6_5718; element(t86427, get(d_46512, NM(495), SITE(54949))); }), NM(2246), SITE(54950))) * 0.03)))}; call(G.round52_5708, undefined, t86426, uint32_t(1)); })); Value{t86425}; })});
}
// verdict2 174969
Value f5915(Value s2_46820, Value e_46821, Value me_46822, Value o_46823) { Globals& G = *now_; 
Value n3_46824 = (truthy(get(e_46821, NM(2034), SITE(56250))) ? add(TX(3640), ({ const Value t87670[] = {get(e_46821, NM(2034), SITE(56248))}; call(G.carName_5724, undefined, t87670, uint32_t(1)); })) : ({ const Value t87671[] = {s2_46820, get(e_46821, NM(2333), SITE(56249))}; call(G.nameOf2_5827, undefined, t87671, uint32_t(2)); })); Value g_46825 = ({ const Value t87672[] = {get(o_46823, NM(2293), SITE(56251)), Value(3.0)}; call(G.sec5_5709, undefined, t87672, uint32_t(2)); });

return ({ Value t87684 = made(SHAPE(970), {(truthy(get(o_46823, NM(154), SITE(56252))) ? glue({({ const Value t87673[] = {n3_46824}; call(G.cap3_5781, undefined, t87673, uint32_t(1)); }), TX(3717), g_46825, TX(3718)}) : glue({TX(3719), g_46825, TX(3720)})), (truthy(get(o_46823, NM(154), SITE(56253))) ? glue({TX(3721), ({ const Value t87674[] = {n3_46824}; call(G.cap3_5781, undefined, t87674, uint32_t(1)); }), TX(3722)}) : TX(3723)), (truthy(get(o_46823, NM(154), SITE(56257))) ? glue({(truthy(({ const bool t87680 = equal(get(e_46821, NM(83), SITE(56255)), TX(3554)); !t87680 ? Value(t87680) : ({ const Value t87679[] = {get(e_46821, NM(2333), SITE(56256))}; call(G.isRival_5825, undefined, t87679, uint32_t(1)); }); })) ? ({ const Value t87675[] = {({ const Value t87676[] = {({ Value t87677 = G.RIVALS_5771; element(t87677, get(e_46821, NM(2333), SITE(56254))); })}; call(G.he_5779, undefined, t87676, uint32_t(1)); })}; call(G.cap3_5781, undefined, t87675, uint32_t(1)); }) : ({ const Value t87678[] = {n3_46824}; call(G.cap3_5781, undefined, t87678, uint32_t(1)); })), TX(3724)}) : TX(3725)), (truthy(get(o_46823, NM(154), SITE(56264))) ? glue({({ const Value t87681[] = {n3_46824}; call(G.cap3_5781, undefined, t87681, uint32_t(1)); }), TX(3726), f5916(get(get(e_46821, NM(2196), SITE(56258)), NM(2090), SITE(56259))), TX(3727), ({ const Value t87682[] = {get(get(e_46821, NM(2196), SITE(56260)), NM(2291), SITE(56261))}; call(G.an_5710, undefined, t87682, uint32_t(1)); }), TX(3728)}) : glue({f5916(get(me_46822, NM(2090), SITE(56262))), TX(3727), ({ const Value t87683[] = {get(me_46822, NM(2291), SITE(56263))}; call(G.an_5710, undefined, t87683, uint32_t(1)); }), TX(3729), g_46825, TX(3730)})), (truthy(get(o_46823, NM(154), SITE(56265))) ? glue({TX(3731), n3_46824, TX(3732)}) : glue({TX(3733)})), (truthy(get(o_46823, NM(154), SITE(56266))) ? glue({TX(3734), g_46825, TX(2939)}) : glue({TX(3735), g_46825, TX(2939)}))}); element(t87684, get(o_46823, NM(2292), SITE(56267))); });
}
// recordRun 174974
Value f5917(Value s2_46828, Value e_46829, Value car3_46830, Value me_46831, Value dead2_46832) { Globals& G = *now_; 
({ const Value t87686 = e_46829; const Value t87688 = get(t87686, NM(293), SITE(56268)); const double t87689 = (num(t87688) - 1.0); set(t87686, NM(293), Value(t87689), SITE(56269)); t87689; });
if (truthy(dead2_46832)) {
{
(void)({ const Value t87690 = get(e_46829, NM(2238), SITE(56270)); ({ const Value t87691[] = {dead2_46832}; invoke(t87690, NM(2), SITE(56271), t87691, uint32_t(1)); }); });
(void)({ const bool t87692 = true; set(e_46829, NM(2147), Value(t87692), SITE(56272)); t87692; });
}
}
bool good2_46833 = (!looseEqual(get(me_46831, NM(2090), SITE(56273)), null) && less(get(me_46831, NM(1591), SITE(56274)), Value(0.0), 3));
if (!truthy(get(e_46829, NM(177), SITE(56275)))) {
{
if ((good2_46833 && ({ Value t87693 = get(me_46831, NM(2090), SITE(56276)); less(t87693, get(e_46829, NM(986), SITE(56277)), 0); }))) {
{
(void)({ const Value t87694 = get(me_46831, NM(2090), SITE(56278)); set(e_46829, NM(177), t87694, SITE(56279)); t87694; });
(void)({ const Value t87698 = glue({({ const Value t87695[] = {get(me_46831, NM(2090), SITE(56280)), Value(3.0)}; call(G.sec5_5709, undefined, t87695, uint32_t(2)); }), TX(3736), ({ const Value t87696[] = {get(e_46829, NM(986), SITE(56281)), Value(3.0)}; call(G.sec5_5709, undefined, t87696, uint32_t(2)); }), TX(3038), ((less(get(e_46829, NM(293), SITE(56283)), Value(0.0), 1) && !truthy(dead2_46832)) ? glue({TX(3737), ({ const Value t87697[] = {Value((num(get(me_46831, NM(2090), SITE(56282))) * 1.01)), Value(3.0)}; call(G.sec5_5709, undefined, t87697, uint32_t(2)); }), TX(3738)}) : TX(3739))}); set(e_46829, NM(2361), t87698, SITE(56284)); t87698; });
}
} else {
(void)({ const Value t87703 = (looseEqual(get(me_46831, NM(2090), SITE(56290)), null) ? TX(3657) : (less(get(me_46831, NM(1591), SITE(56289)), Value(0.0), 0) ? glue({({ const Value t87699[] = {get(me_46831, NM(2090), SITE(56285)), Value(3.0)}; call(G.sec5_5709, undefined, t87699, uint32_t(2)); }), TX(3740), ({ const Value t87700[] = {get(e_46829, NM(986), SITE(56286)), Value(3.0)}; call(G.sec5_5709, undefined, t87700, uint32_t(2)); }), TX(2883)}) : glue({({ const Value t87701[] = {get(me_46831, NM(2090), SITE(56287)), Value(3.0)}; call(G.sec5_5709, undefined, t87701, uint32_t(2)); }), TX(3736), ({ const Value t87702[] = {get(e_46829, NM(986), SITE(56288)), Value(3.0)}; call(G.sec5_5709, undefined, t87702, uint32_t(2)); }), TX(2883)}))); set(e_46829, NM(2361), t87703, SITE(56291)); t87703; });
}
(void)({ const Value t87704 = ((less(get(e_46829, NM(293), SITE(56292)), Value(0.0), 1) && !truthy(dead2_46832)) ? TX(3637) : TX(3305)); set(e_46829, NM(1912), t87704, SITE(56293)); t87704; });
if (truthy(({ const Value t87706 = get(e_46829, NM(177), SITE(56294)); !truthy(t87706) ? t87706 : ({ const bool t87705 = less(get(e_46829, NM(293), SITE(56295)), Value(0.0), 2); t87705 ? Value(t87705) : dead2_46832; }); }))) {
{
(void)({ const Value t87707 = get(e_46829, NM(2238), SITE(56296)); ({ const Value t87708[] = {TX(3741)}; invoke(t87707, NM(2), SITE(56297), t87708, uint32_t(1)); }); });
}
}
return undefined;
}
}
if ((good2_46833 && ({ Value t87709 = get(me_46831, NM(2090), SITE(56298)); less(t87709, Value((num(get(e_46829, NM(177), SITE(56299))) * 1.01)), 2); }))) {
{
double et_46834 = ({ Value t87710 = get(e_46829, NM(177), SITE(56300)); Jmin(num(t87710), num(get(me_46831, NM(2090), SITE(56301)))); });
{
Value k_46835 = glue({get(car3_46830, NM(495), SITE(56302)), TX(2883), get(e_46829, NM(1450), SITE(56303))});
(void)({ Value t87714 = get(s2_46828, NM(1215), SITE(56306)); ({ const Value t87713 = ({ Obj* t87711 = object(3); copyInto(t87711, element(get(s2_46828, NM(1215), SITE(56304)), k_46835)); t87711->put(NM(2090), ({ const Value t87712[] = {Value(et_46834)}; call(G.r3_5705, undefined, t87712, uint32_t(1)); })); t87711->put(NM(8), get(s2_46828, NM(678), SITE(56305))); Value{t87711}; }); put(t87714, k_46835, t87713); t87713; }); });
}
(void)({ const bool t87715 = true; set(e_46829, NM(2251), Value(t87715), SITE(56307)); t87715; });
(void)({ const Value t87716 = TX(2895); set(e_46829, NM(1912), t87716, SITE(56308)); t87716; });
(void)({ const Value t87719 = glue({({ const Value t87717[] = {get(me_46831, NM(2090), SITE(56309)), Value(3.0)}; call(G.sec5_5709, undefined, t87717, uint32_t(2)); }), TX(3742), ({ const Value t87718[] = {Value(et_46834), Value(3.0)}; call(G.sec5_5709, undefined, t87718, uint32_t(2)); }), TX(2883)}); set(e_46829, NM(2361), t87719, SITE(56310)); t87719; });
}
} else {
{
(void)({ const Value t87720 = TX(3305); set(e_46829, NM(1912), t87720, SITE(56311)); t87720; });
(void)({ const Value t87722 = (looseEqual(get(me_46831, NM(2090), SITE(56313)), null) ? TX(3743) : glue({({ const Value t87721[] = {get(me_46831, NM(2090), SITE(56312)), Value(3.0)}; call(G.sec5_5709, undefined, t87721, uint32_t(2)); }), TX(3744)})); set(e_46829, NM(2361), t87722, SITE(56314)); t87722; });
}
}
return undefined;
}
// function 175117
Value w5924(const Call& c) { (void)c;     Value x_46861 = c[0]; 
return ({ const Value t87968 = regex(TX(3815), ""); ({ const Value t87969[] = {x_46861}; invoke(t87968, NM(72), SITE(56566), t87969, uint32_t(1)); }); });
}
// function 175428
Value w5984(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_46962 = c.fn->held_()[0];  Value c2_47014 = c[0]; 
return ({ const Value t88592[] = {s2_46962, ({ Obj* t88593 = object(1); copyInto(t88593, c2_47014); Value{t88593}; })}; call(G.guard_5966, undefined, t88592, uint32_t(2)); });
}
// function 177120
Value w6092(const Call& c) { (void)c;   const Value V5_47413 = c.fn->held_()[0]; const Value k_47417 = c.fn->held_()[1];  Value p2_47425 = c[0]; 
double D11_47426 = (({ Value t89541 = get(V5_47413, NM(140), SITE(57803)); (num(t89541) - num(get(V5_47413, NM(8), SITE(57804)))); }) / num(k_47417));
(void)({ const Value t89542 = p2_47425; ({ const Value t89543[] = {Value((-0.11)), Value((-D11_47426)), Value(0.22), Value(D11_47426), ({ const Value t89544 = p2_47425; ({ const Value t89545[] = {Value((-0.11)), Value(0.0), Value(0.11), Value(0.0), listed({Value(0.0), TX(1833)}), listed({Value(0.4), TX(4202)}), listed({Value(1.0), TX(1833)})}; invoke(t89544, NM(127), SITE(57805), t89545, uint32_t(7)); }); })}; invoke(t89542, NM(61), SITE(57806), t89543, uint32_t(5)); }); });
(void)({ const Value t89546 = p2_47425; ({ const Value t89547[] = {Value((-0.34)), Value((-0.05)), Value(0.68), Value(0.05), TX(1840)}; invoke(t89546, NM(61), SITE(57807), t89547, uint32_t(5)); }); });
return undefined;
}
// view 177531
Value w6138(const Call& c) { (void)c;   const Value G22_47558 = c.fn->held_()[0]; const Value a2_47569 = c.fn->held_()[1];  Value t_47585 = c[0]; 
return (less(t_47585, Value(8.7), 0) ? listed({add(get(G22_47558, NM(394), SITE(57978)), Value(0.35)), Value(0.85), Value(1.45)}) : ({ const Value t89836 = a2_47569; ({ const Value t89837[] = {t_47585}; invoke(t89836, NM(603), SITE(57979), t89837, uint32_t(1)); }); }));
}
// function 177848
Value w6153(const Call& c) { (void)c;   const Value r4_47662 = c.fn->held_()[0];  Value p3_47665 = c[0]; 
return ({ const Value t90027 = p3_47665; ({ const Value t90028[] = {Value((-0.006)), Value((num(r4_47662) - 0.004)), Value(0.012), Value(0.014), TX(4293), Value(0.0)}; invoke(t90027, NM(61), SITE(58080), t90028, uint32_t(6)); }); });
}
// function 178343
Value w6200(const Call& c) { (void)c;     Value p2_47789 = c[0]; 
return ({ const Value t90373 = p2_47789; ({ const Value t90374[] = {Value(0.98), Value(0.735), Value(function(w6201, "", 1, {}, 2))}; invoke(t90373, NM(664), SITE(58263), t90374, uint32_t(3)); }); });
}
// function 178375
Value w6209(const Call& c) { Globals& G = *now_; (void)c;   const Value G22_47796 = c.fn->held_()[0]; const double down5_47805 = num(c.fn->held_()[1]);  Value p2_47815 = c[0]; 
return ({ const Value t90423[] = {p2_47815, made(SHAPE(1005), {get(G22_47796, NM(497), SITE(58285)), Value((down5_47805 > 0.5))})}; call(G.gearbox_2426, undefined, t90423, uint32_t(2)); });
}
// function 178843
Value w6245(const Call& c) { (void)c;   const Value dim15_47899 = c.fn->held_()[0];  Value p2_47982 = c[0]; 
(void)({ const Value t90907 = p2_47982; ({ const Value t90908[] = {TX(4443), Value(0.17), Value(0.06), Value(0.2), ({ const Value t90909[] = {TX(2720)}; call(dim15_47899, undefined, t90909, uint32_t(1)); })}; invoke(t90907, NM(174), SITE(58543), t90908, uint32_t(5)); }); });
return undefined;
}
// at 180742
Value w6375(const Call& c) { Globals& G = *now_; (void)c;   const Value r4_48323 = c.fn->held_()[0]; const Value y_48324 = c.fn->held_()[1]; const Value X_48322 = c.fn->held_()[2];  Value t_48326 = c[0]; 
Value u_48327 = ({ const Value t92136[] = {t_48326, Value(3.0), Value(4.2)}; call(G.S37_6193, undefined, t92136, uint32_t(3)); }); Value M7_48328 = listed({({ const Value t92137 = r4_48323; ({ const Value t92138[] = {t_48326}; invoke(t92137, NM(81), SITE(59153), t92138, uint32_t(1)); }); }), ({ const Value t92139 = y_48324; ({ const Value t92140[] = {t_48326}; invoke(t92139, NM(81), SITE(59154), t92140, uint32_t(1)); }); })});
if (truthy(({ const Value t92141[] = {t_48326, Value(3.0), Value(4.2)}; call(G.on7_6194, undefined, t92141, uint32_t(3)); }))) {
(void)({ Value t92144 = element(M7_48328, 0.0); Value t92145 = ({ const Value t92142[] = {add(X_48322, Value(0.55)), add(X_48322, Value(0.82)), u_48327}; call(G.mix24_6188, undefined, t92142, uint32_t(3)); }); Value t92146 = ({ const Value t92143[] = {Value(0.95), Value(0.92), u_48327}; call(G.mix24_6188, undefined, t92143, uint32_t(3)); }); f6105(t92144, t92145, t92146, made(SHAPE(1011), {Value(1.0)})); });
}
if (truthy(({ const Value t92147[] = {t_48326, Value(4.2), Value(12.2)}; call(G.on7_6194, undefined, t92147, uint32_t(3)); }))) {
(void)({ Value t92148 = element(M7_48328, 0.0); Value t92149 = add(X_48322, Value(0.84)); f6105(t92148, t92149, Value(0.95), made(SHAPE(1011), {Value(1.0)})); });
}
if (less(t_48326, Value(12.3), 1)) {
(void)({ const Value t92150 = TX(1442); set(element(M7_48328, 1.0), NM(361), t92150, SITE(59155)); t92150; });
}
return made(SHAPE(1042), {Value(1.0), M7_48328, listed({Value(function(w6376, "", 1, {X_48322}, 2))}), listed({Value(function(w6378, "", 1, {t_48326, X_48322, u_48327}, 2))})});
}
// at 181714
Value w6613(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_49155 = c.fn->held_()[0]; const double mx_49158 = num(c.fn->held_()[1]); const double wx_49159 = num(c.fn->held_()[2]); const double wy_49160 = num(c.fn->held_()[3]); const bool cage_49161 = truthy(c.fn->held_()[4]);  Value t_49162 = c[0]; 
Value arc2_49163 = ({ const Value t93605 = ({ const Value t93603[] = {t_49162, Value(0.5), Value(1.5)}; call(G.on9_6252, undefined, t93603, uint32_t(3)); }); truthy(t93605) ? t93605 : ({ const Value t93604[] = {t_49162, Value(1.8), Value(3.0)}; call(G.on9_6252, undefined, t93604, uint32_t(3)); }); }); double f3_49164 = (truthy(arc2_49163) ? (0.55 + (0.45 * std::fabs(({ double t93606 = std::sin((num(t_49162) * 91.0)); (t93606 * std::sin(((num(t_49162) * 57.0) + 1.0))); })))) : 0.0); Value m3_49165 = ({ Value t93607 = get(c2_49155, NM(425), SITE(60112)); Value t93608 = listed({listed({Value(0.0), Value(mx_49158), TX(2327), made(SHAPE(1137), {TX(4823), Value(1.0)})}), listed({Value(3.2), Value(mx_49158), TX(2327), made(SHAPE(181), {TX(4241)})}), listed({Value(4.1), Value(mx_49158), TX(4243)})}); f6104(t_49162, t93607, t93608, made(SHAPE(272), {Value(1.0)})); });
if (less(t_49162, Value(3.2), 0)) {
(void)f6105(m3_49165, Value((wx_49159 - 0.16)), Value(((wy_49160 + 0.02) + (0.012 * std::sin((num(t_49162) * 21.0))))), undefined);
} else {
(void)f6105(m3_49165, Value((wx_49159 - 0.14)), Value(((wy_49160 + 0.03) + (0.04 * num(({ const Value t93609[] = {Value(Jmin(num(t_49162), 4.1)), Value(3.27)}; call(G.swing2_6028, undefined, t93609, uint32_t(2)); }))))), undefined);
}
return made(SHAPE(1138), {made(SHAPE(1139), {Value(1.0), ({ const Value t93610[] = {Value((num(t_49162) / 3.0))}; call(G.clamp51_6248, undefined, t93610, uint32_t(1)); }), Value(cage_49161), Value(f3_49164)}), listed({m3_49165}), made(SHAPE(1140), {Value(wx_49159), Value(wy_49160), Value(f3_49164)}), Value(function(w6614, "fx", 3, {arc2_49163, Value(wx_49159), Value(wy_49160), t_49162}, 2))});
}
// byPlace 193258
Value f6803(Value list5_49979, Value more8_49980) { Globals& G = *now_; 
Value all6_49981 = Value(array()); Value l_49982 = ({ const Value t95172[] = {list5_49979}; call(G.inPlay_5126, undefined, t95172, uint32_t(1)); });
for (Walk t95173(({ Arr* t95174 = array(2); spread(t95174, list5_49979); spread(t95174, more8_49980); Value{t95174}; })); t95173.next();) { Value c2_49983 = t95173.now();
(void)({ const Value t95175 = c2_49983; put(all6_49981, get(c2_49983, NM(495), SITE(61284)), t95175); t95175; });
}
(void)({ Value t95177 = get(global(NM(2519), SITE(61285)), NM(2520), SITE(61286)); ({ const Value t95176 = Value(function(w6804, "", 0, {l_49982}, 2)); put(all6_49981, t95177, t95176); t95176; }); });
(void)({ const Value t95178 = Value(function(w6805, "", 1, {list5_49979}, 2)); set(all6_49981, NM(208), t95178, SITE(61287)); t95178; });
return all6_49981;
}
// function 324
Value w6967(const Call& c) { (void)c;   const Value F6_50460 = c.fn->held_()[0]; const Value k_50461 = c.fn->held_()[1];  Value e_50462 = c[0]; 
Value o_50463 = ({ Value t97889; t97889 = ({ const Value t97890 = get(F6_50460, NM(2415), SITE(64262)); if (t97890.none()) goto L97888; get(t97890, NM(484), SITE(64263)); }); L97888: t97889; });
if (!truthy(o_50463)) {
return undefined;
}
(void)({ const Value t97891 = Value(function(w6968, "", 1, {F6_50460}, 2)); set(o_50463, NM(2565), t97891, SITE(64264)); t97891; });
(void)({ const Value t97892 = get(e_50462, NM(2673), SITE(64265)); set(o_50463, NM(2674), t97892, SITE(64266)); t97892; });
(void)({ const Value t97893 = o_50463; ({ const Value t97894[] = {({ const Value t97895[] = {k_50461, made(SHAPE(1258), {Value(false), Value(true), get(e_50462, NM(2564), SITE(64267)), get(e_50462, NM(2676), SITE(64268)), get(e_50462, NM(2677), SITE(64269)), get(e_50462, NM(2559), SITE(64270)), get(e_50462, NM(2560), SITE(64271)), get(e_50462, NM(2678), SITE(64272)), get(e_50462, NM(2679), SITE(64273))})}; construct((truthy(({ const Value t97896 = k_50461; ({ const Value t97897[] = {TX(5384)}; invoke(t97896, NM(201), SITE(64276), t97897, uint32_t(1)); }); })) ? global(NM(2680), SITE(64274)) : global(NM(2681), SITE(64275))), t97895, uint32_t(2)); })}; invoke(t97893, NM(2608), SITE(64277), t97894, uint32_t(1)); }); });
(void)({ const double t97898 = 0.0; set(o_50463, NM(2674), Value(t97898), SITE(64278)); t97898; });
return undefined;
}
// lens 711
Value w7011(const Call& c) { (void)c;      
return Value((equal(global(NM(10), SITE(64675)), Value(440.0)) && (std::fabs((num(global(NM(9), SITE(64676))) - 956.0)) > 0.4)));
}
// byKey 744
Value w7025(const Call& c) { Globals& G = *now_; (void)c;     Value car3_50645 = c[0]; 
return ({ const Value t98339 = global(NM(50), SITE(64740)); ({ const Value t98340[] = {({ const Value t98344 = ({ const Value t98342 = ({ const Value t98341[] = {car3_50645}; call(G.channels_63, undefined, t98341, uint32_t(1)); }); ({ const Value t98343[] = {Value(function(w7026, "", 1, {}, 2))}; invoke(t98342, NM(206), SITE(64741), t98343, uint32_t(1)); }); }); ({ const Value t98345[] = {Value(function(w7027, "", 1, {}, 2))}; invoke(t98344, NM(16), SITE(64742), t98345, uint32_t(1)); }); })}; invoke(t98339, NM(1380), SITE(64743), t98340, uint32_t(1)); }); });
}
// function 831
Value w7042(const Call& c) { (void)c;     Value a2_50714 = c[0]; Value b_50715 = c[1]; 
return add(a2_50714, b_50715);
}
// function 840
Value w7046(const Call& c) { Globals& G = *now_; (void)c;   const Value t_50719 = c.fn->held_()[0]; const Value calm2_50723 = c.fn->held_()[1];  Value c2_50726 = c[0]; 
return ({ const Value t98498[] = {c2_50726, t_50719, calm2_50723}; call(G.value_106, undefined, t98498, uint32_t(3)); });
}
// glare 841
Value w7047(const Call& c) { Globals& G = *now_; (void)c;     Value mic_50727 = c[0]; Value ride6_50728 = c[1]; 
(void)({ Value t98506 = G.HUD_71; ({ const Value t98505 = (truthy(({ const bool t98504 = equal(mic_50727, Value(1.0)); !t98504 ? Value(t98504) : ({ Value t98502; t98502 = ({ const Value t98503 = ride6_50728; if (t98503.none()) goto L98501; get(t98503, NM(2630), SITE(64851)); }); L98501: t98502; }); })) ? ({ const Value t98499[] = {Value(((num(({ const Value t98500 = get(ride6_50728, NM(1223), SITE(64850)); truthy(t98500) ? t98500 : Value(0.0); })) - 0.5) * 3.0))}; call(G.clamp_34, undefined, t98499, uint32_t(1)); }) : Value(0.0)); set(t98506, NM(1444), t98505, SITE(64852)); t98505; }); });
return undefined;
}
// part3 1948
Value f7191(double m3_51480, Value n3_51481, double hot3_51482, Value clk2_51199, Value p_51472, Value W9_51475, Value dim15_51476) { 
{ double k_51484 = 0.0;
for (; (k_51484 <= 4.0); (k_51484 = (k_51484 + 1.0))) {
{
Value w2_51485 = ({ const Value t100216[] = {Value(((m3_51480 - 34.0) + (k_51484 * 17.0)))}; call(clk2_51199, undefined, t100216, uint32_t(1)); }); double c2_51486 = std::cos(num(w2_51485)); double s2_51487 = std::sin(num(w2_51485));
(void)({ const Value t100217 = p_51472; ({ const Value t100218[] = {((k_51484 == hot3_51482) ? TX(5704) : W9_51475), Value((truthy(Jmod(k_51484, 2.0)) ? 1.0 : 1.9)), Value(((-108.0) + (c2_51486 * 37.0))), Value(((-38.0) + (s2_51487 * 37.0))), Value(((-108.0) + (c2_51486 * 31.5))), Value(((-38.0) + (s2_51487 * 31.5)))}; invoke(t100217, NM(49), SITE(66191), t100218, uint32_t(6)); }); });
}
} }
Value w_51483 = ({ const Value t100219[] = {Value(m3_51480)}; call(clk2_51199, undefined, t100219, uint32_t(1)); });
(void)({ const Value t100220 = p_51472; ({ const Value t100221[] = {n3_51481, Value(((-108.0) + (std::cos(num(w_51483)) * 17.0))), Value(((-38.0) + (std::sin(num(w_51483)) * 17.0))), Value(6.6), dim15_51476, made(SHAPE(1309), {Value(5.2), Value(20.0)})}; invoke(t100220, NM(440), SITE(66192), t100221, uint32_t(6)); }); });
return undefined;
}
// back 2571
Value w7238(const Call& c) { (void)c;   const Value LEAN4_51215 = c.fn->held_()[0];  Value p_51831 = c[0]; Value S44_51832 = c[1]; Value D11_51833 = c[2]; 
Value W9_51834 = TX(4380);
(void)({ const Value t101089 = p_51831; ({ const Value t101090[] = {row({-150.0, 78.0, -146.0, -30.0, -104.0, -78.0, -40.0, -98.0, 40.0, -98.0, 104.0, -78.0, 146.0, -30.0, 150.0, 78.0, 138.0, 98.0, -138.0, 98.0}), row({16.0, 50.0, 56.0, 60.0, 60.0, 60.0, 60.0, 56.0, 50.0, 16.0, 12.0, 12.0}), ({ const Value t101091 = p_51831; ({ const Value t101092[] = {Value(0.0), Value((-98.0)), Value(0.0), Value(98.0), TX(5875), TX(5876), TX(5756)}; invoke(t101091, NM(335), SITE(66708), t101092, uint32_t(7)); }); }), TX(5544), Value(1.4)}; invoke(t101089, NM(581), SITE(66709), t101090, uint32_t(5)); }); });
(void)({ const Value t101093 = p_51831; ({ const Value t101094[] = {row({-140.0, 72.0, -136.0, -26.0, -98.0, -69.0, -37.0, -89.0, 37.0, -89.0, 98.0, -69.0, 136.0, -26.0, 140.0, 72.0, 130.0, 88.0, -130.0, 88.0}), row({12.0, 44.0, 50.0, 54.0, 54.0, 54.0, 54.0, 50.0, 44.0, 12.0, 10.0, 10.0}), TX(404), TX(5877), Value(1.2)}; invoke(t101093, NM(581), SITE(66710), t101094, uint32_t(5)); }); });
(void)({ const Value t101095 = p_51831; ({ const Value t101096[] = {Value(0.0), Value((-2.0)), Value(97.0), TX(5517)}; invoke(t101095, NM(349), SITE(66711), t101096, uint32_t(4)); }); });
(void)({ const Value t101097 = p_51831; ({ const Value t101098[] = {Value(0.0), Value((-2.0)), Value(93.6), Value(6.0), ({ const Value t101099 = p_51831; ({ const Value t101100[] = {Value(0.0), Value((-2.0)), Value(94.0)}; invoke(t101099, NM(312), SITE(66712), t101100, uint32_t(3)); }); })}; invoke(t101097, NM(48), SITE(66713), t101098, uint32_t(5)); }); });
(void)({ const Value t101101 = p_51831; ({ const Value t101102[] = {Value(0.0), Value((-2.0)), Value(90.2), Value(1.0), TX(5878)}; invoke(t101101, NM(48), SITE(66714), t101102, uint32_t(5)); }); });
(void)({ const Value t101103 = p_51831; ({ const Value t101104[] = {Value(0.0), Value((-2.0)), Value(89.4), TX(5879), TX(5849)}; invoke(t101103, NM(914), SITE(66715), t101104, uint32_t(5)); }); });
(void)({ const Value t101105 = p_51831; ({ const Value t101106[] = {S44_51832, get(S44_51832, NM(24), SITE(66716)), get(S44_51832, NM(130), SITE(66717)), Value(86.0), Value(7.0), TX(5880)}; invoke(t101105, NM(1112), SITE(66718), t101106, uint32_t(6)); }); });
(void)({ const Value t101107 = p_51831; ({ const Value t101108[] = {S44_51832, Value(86.0), made(SHAPE(1295), {listed({Value(12.0), Value(7.0), Value(0.0)}), listed({Value(2.8), Value(1.4), Value(0.0)}), listed({W9_51834, TX(5881), W9_51834}), TX(5547)})}; invoke(t101107, NM(2733), SITE(66719), t101108, uint32_t(3)); }); });
(void)({ const Value t101109 = p_51831; ({ const Value t101110[] = {S44_51832, Value(64.0), Value(14.0), W9_51834, made(SHAPE(1296), {LEAN4_51215, TX(5531)})}; invoke(t101109, NM(2734), SITE(66720), t101110, uint32_t(5)); }); });
(void)({ const Value t101111 = p_51831; ({ const Value t101112[] = {add(add(TX(5534), get(S44_51832, NM(2735), SITE(66721))), TX(2828)), Value(0.0), Value((-44.0)), Value(7.0), TX(5881), made(SHAPE(1299), {Value(52.0)})}; invoke(t101111, NM(440), SITE(66722), t101112, uint32_t(6)); }); });
for (Walk t101113(listed({listed({Value((-122.0)), TX(5492)}), listed({Value(122.0), TX(5491)})})); t101113.next();) { const Value t101114 = listOf(t101113.now()); Value x_51835 = element(t101114, 0.0); Value n3_51836 = element(t101114, 1.0);
{
(void)({ const Value t101115 = p_51831; ({ const Value t101116[] = {Value((num(x_51835) - 5.0)), Value((-24.0)), Value(10.0), Value(74.0), Value(2.0), TX(5853), TX(5882), Value(0.8)}; invoke(t101115, NM(476), SITE(66723), t101116, uint32_t(8)); }); });
(void)({ const Value t101117 = p_51831; ({ const Value t101118[] = {n3_51836, x_51835, Value(60.0), Value(6.6), TX(5881), made(SHAPE(1299), {Value(28.0)})}; invoke(t101117, NM(440), SITE(66724), t101118, uint32_t(6)); }); });
{ double i_51837 = 1.0;
for (; (i_51837 < 4.0); (i_51837 = (i_51837 + 1.0))) {
(void)({ const Value t101120 = p_51831; ({ const Value t101121[] = {TX(5882), Value(1.0), Value((num(x_51835) - 9.0)), Value(((-24.0) + (i_51837 * 18.5))), Value((num(x_51835) - 6.0)), Value(((-24.0) + (i_51837 * 18.5)))}; invoke(t101120, NM(49), SITE(66725), t101121, uint32_t(6)); }); });
} }
}
}
return undefined;
}
// function 3448
Value w7316(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_52381 = c.fn->held_()[0]; const Value clk2_51199 = c.fn->held_()[1]; const Value clamp64_51201 = c.fn->held_()[2]; const Value O2_52386 = c.fn->held_()[3]; const Value hub2_52387 = c.fn->held_()[4];  Value f3_52388 = c[0]; Value i_52389 = c[1]; 
const Value t102484 = listOf(element(get(self, NM(1253), SITE(67511)), i_52389)); Value x_52390 = element(t102484, 0.0); Value y_52391 = element(t102484, 1.0);
(void)({ const Value t102485 = p_52381; ({ const Value t102486[] = {x_52390, add(y_52391, Value(9.0)), ({ const Value t102487[] = {Value(((-58.0) + (116.0 * num(({ const Value t102488[] = {f3_52388, Value((-0.02)), Value(1.02)}; call(clamp64_51201, undefined, t102488, uint32_t(3)); })))))}; call(clk2_51199, undefined, t102487, uint32_t(1)); }), TX(5537), Value(21.0), Value(3.0), O2_52386, Value(0.0), made(SHAPE(1310), {Value(1.0)})}; invoke(t102485, NM(1512), SITE(67512), t102486, uint32_t(9)); }); });
(void)({ const Value t102489 = p_52381; ({ const Value t102490[] = {x_52390, add(y_52391, Value(9.0)), Value(5.0), hub2_52387}; invoke(t102489, NM(349), SITE(67513), t102490, uint32_t(4)); }); });
return undefined;
}
// path 4666
Value w7379(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_52812 = c[0]; Value t103287 = c[1]; if (t103287.undef()) t103287 = Value(0.0); Value r4_52813 = t103287; 
Value x_52814 = get(self, NM(7), SITE(68019)); double n3_52815 = (num(lengthOf(q2_52812, SITE(68020))) / 2.0);
(void)({ const Value t103288 = x_52814; invoke(t103288, NM(119), SITE(68021), nullptr, uint32_t(0)); });
if (!truthy(r4_52813)) {
{
{ double i_52816 = 0.0;
for (; (i_52816 < n3_52815); (i_52816 = (i_52816 + 1.0))) {
(void)({ const Value t103290 = x_52814; ({ const Value t103291[] = {element(q2_52812, (i_52816 * 2.0)), element(q2_52812, ((i_52816 * 2.0) + 1.0))}; invoke(t103290, NM(276), SITE(68022), t103291, uint32_t(2)); }); });
} }
(void)({ const Value t103292 = x_52814; invoke(t103292, NM(277), SITE(68023), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t103293 = x_52814; ({ const Value t103294[] = {Value((num(({ Value t103295 = element(q2_52812, 0.0); add(t103295, element(q2_52812, ((n3_52815 * 2.0) - 2.0))); })) / 2.0)), Value((num(({ Value t103296 = element(q2_52812, 1.0); add(t103296, element(q2_52812, ((n3_52815 * 2.0) - 1.0))); })) / 2.0))}; invoke(t103293, NM(326), SITE(68024), t103294, uint32_t(2)); }); });
{ double i_52817 = 0.0;
for (; (i_52817 < n3_52815); (i_52817 = (i_52817 + 1.0))) {
{
double j_52818 = Jmod((i_52817 + 1.0), n3_52815);
(void)({ const Value t103298 = x_52814; ({ const Value t103299[] = {element(q2_52812, (i_52817 * 2.0)), element(q2_52812, ((i_52817 * 2.0) + 1.0)), Value((num(({ Value t103300 = element(q2_52812, (i_52817 * 2.0)); add(t103300, element(q2_52812, (j_52818 * 2.0))); })) / 2.0)), Value((num(({ Value t103301 = element(q2_52812, ((i_52817 * 2.0) + 1.0)); add(t103301, element(q2_52812, ((j_52818 * 2.0) + 1.0))); })) / 2.0)), (truthy(({ const Value t103302 = global(NM(122), SITE(68025)); ({ const Value t103303[] = {r4_52813}; invoke(t103302, NM(785), SITE(68026), t103303, uint32_t(1)); }); })) ? element(r4_52813, i_52817) : r4_52813)}; invoke(t103298, NM(2752), SITE(68027), t103299, uint32_t(5)); }); });
}
} }
(void)({ const Value t103304 = x_52814; invoke(t103304, NM(277), SITE(68028), nullptr, uint32_t(0)); });
return undefined;
}
// wood 4721
Value w7389(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_52853 = c[0]; Value t_52854 = c[1]; Value w_52855 = c[2]; Value h4_52856 = c[3]; Value r4_52857 = c[4]; Value dark5_52858 = c[5]; Value light5_52859 = c[6]; Value t103346 = c[7]; if (t103346.undef()) t103346 = Value(5.0); Value seed2_52860 = t103346; 
Value x_52861 = get(self, NM(7), SITE(68059));
(void)({ const Value t103347 = self; ({ const Value t103348[] = {l_52853, t_52854, w_52855, h4_52856, r4_52857, ({ const Value t103349 = self; ({ const Value t103350[] = {l_52853, t_52854, add(l_52853, Value((num(w_52855) * 0.3))), add(t_52854, h4_52856), light5_52859, dark5_52858, light5_52859, dark5_52858}; invoke(t103349, NM(335), SITE(68060), t103350, uint32_t(8)); }); })}; invoke(t103347, NM(476), SITE(68061), t103348, uint32_t(6)); }); });
(void)({ const Value t103351 = x_52861; invoke(t103351, NM(35), SITE(68062), nullptr, uint32_t(0)); });
(void)({ const Value t103352 = x_52861; invoke(t103352, NM(121), SITE(68063), nullptr, uint32_t(0)); });
Box* s2_52862 = box(seed2_52860);

{ double i_52864 = 0.0;
for (; (i_52864 < 46.0); (i_52864 = (i_52864 + 1.0))) {
{
Value y_52865 = add(t_52854, Value(((num(h4_52856) * i_52864) / 45.0))); double a2_52866 = (2.0 + (f7390(s2_52862) * 5.0)); double f3_52867 = (0.02 + (f7390(s2_52862) * 0.03)); double p_52868 = (f7390(s2_52862) * 9.0);
(void)({ const Value t103354 = (truthy(double(i32(i_52864) & i32(1.0))) ? TX(6153) : TX(6154)); set(x_52861, NM(289), t103354, SITE(68064)); t103354; });
(void)({ const double t103355 = (0.5 + (f7390(s2_52862) * 1.6)); set(x_52861, NM(290), Value(t103355), SITE(68065)); t103355; });
(void)({ const Value t103356 = x_52861; invoke(t103356, NM(119), SITE(68066), nullptr, uint32_t(0)); });
{ Value q2_52869 = l_52853;
for (; ({ Value t103358 = q2_52869; less(t103358, add(l_52853, w_52855), 2); }); (void)(q2_52869 = add(q2_52869, Value(5.0)))) {
(void)({ const Value t103359 = x_52861; ({ const Value t103360[] = {q2_52869, ({ Value t103361 = add(y_52865, Value((std::sin(((num(q2_52869) * f3_52867) + p_52868)) * a2_52866))); add(t103361, Value(((std::sin((((num(q2_52869) * f3_52867) * 2.7) + (p_52868 * 2.0))) * a2_52866) * 0.4))); })}; invoke(t103359, NM(276), SITE(68067), t103360, uint32_t(2)); }); });
} }
(void)({ const Value t103362 = x_52861; invoke(t103362, NM(291), SITE(68068), nullptr, uint32_t(0)); });
}
} }
{ double i_52870 = 0.0;
for (; (i_52870 < 9.0); (i_52870 = (i_52870 + 1.0))) {
{
Value px3_52871 = add(l_52853, Value((f7390(s2_52862) * num(w_52855)))); Value py2_52872 = add(t_52854, Value((f7390(s2_52862) * num(h4_52856)))); double q2_52873 = (2.0 + (f7390(s2_52862) * 4.0));
{ double j_52874 = 3.0;
for (; (j_52874 > 0.0); (j_52874 = (j_52874 - 1.0))) {
(void)({ const Value t103365 = self; ({ const Value t103366[] = {px3_52871, py2_52872, Value(((q2_52873 * j_52874) * 0.7)), Value(0.8), glue({TX(6155), Value((0.5 - (j_52874 * 0.1))), TX(22)})}; invoke(t103365, NM(48), SITE(68069), t103366, uint32_t(5)); }); });
} }
}
} }
(void)({ const Value t103367 = x_52861; invoke(t103367, NM(40), SITE(68070), nullptr, uint32_t(0)); });
return undefined;
}
// function 5193
Value w7455(const Call& c) { (void)c;   const double lit8_53167 = num(c.fn->held_()[0]); const Value S44_53164 = c.fn->held_()[1]; const Value v_53166 = c.fn->held_()[2];  Value i_53168 = c[0]; Value f3_53169 = c[1]; 
return (less(add(i_53168, Value(0.3)), Value(lit8_53167), 1) ? Value(0.0) : (less(f3_53169, get(S44_53164, NM(24), SITE(68539)), 3) ? TX(6226) : (truthy(get(v_53166, NM(457), SITE(68538))) ? TX(6227) : (((num(i_53168) / 22.0) < 0.06) ? TX(6228) : TX(6229)))));
}
// back 6615
Value w7581(const Call& c) { (void)c; Value self = c.self;    Value p_53794 = c[0]; Value S44_53795 = c[1]; 
(void)({ const Value t106164 = p_53794; ({ const Value t106165[] = {row({-162.0, -46.0, -138.0, -80.0, 138.0, -80.0, 162.0, -46.0, 150.0, 78.0, -150.0, 78.0}), Value(16.0), ({ const Value t106166 = p_53794; ({ const Value t106167[] = {Value(0.0), Value(0.0), Value(130.0)}; invoke(t106166, NM(312), SITE(69879), t106167, uint32_t(3)); }); }), TX(5934), Value(1.0)}; invoke(t106164, NM(581), SITE(69880), t106165, uint32_t(5)); }); });
(void)({ const Value t106168 = p_53794; ({ const Value t106169[] = {row({-155.0, -43.0, -134.0, -73.0, 134.0, -73.0, 155.0, -43.0, 144.0, 71.0, -144.0, 71.0}), Value(13.0), ({ const Value t106170 = p_53794; ({ const Value t106171[] = {Value(0.0), Value((-73.0)), Value(0.0), Value(71.0), TX(6621), TX(6622)}; invoke(t106170, NM(335), SITE(69881), t106171, uint32_t(6)); }); }), TX(6623)}; invoke(t106168, NM(581), SITE(69882), t106169, uint32_t(4)); }); });
(void)({ const Value t106172 = p_53794; ({ const Value t106173[] = {Value((-141.0)), Value((-9.0)), Value(282.0), Value(24.0), Value(3.0), TX(5666), TX(6624), Value(1.4)}; invoke(t106172, NM(476), SITE(69883), t106173, uint32_t(8)); }); });
double n3_53796 = ({ Value t106174 = get(S44_53795, NM(130), SITE(69884)); (num(t106174) / num(get(S44_53795, NM(2755), SITE(69885)))); });
(void)({ const Value t106175 = p_53794; ({ const Value t106176[] = {({ const Value t106177 = self; ({ const Value t106178[] = {Value(({ Value t106179 = get(S44_53795, NM(24), SITE(69886)); (num(t106179) / num(get(S44_53795, NM(130), SITE(69887)))); }))}; invoke(t106177, NM(477), SITE(69888), t106178, uint32_t(1)); }); }), Value((-28.0)), Value((133.0 - num(({ const Value t106180 = self; ({ const Value t106181[] = {Value(({ Value t106182 = get(S44_53795, NM(24), SITE(69889)); (num(t106182) / num(get(S44_53795, NM(130), SITE(69890)))); }))}; invoke(t106180, NM(477), SITE(69891), t106181, uint32_t(1)); }); })))), Value(16.0), TX(6625)}; invoke(t106175, NM(120), SITE(69892), t106176, uint32_t(5)); }); });
{ double i_53798 = 0.0;
for (; (i_53798 <= (n3_53796 * 5.0)); (i_53798 = (i_53798 + 1.0))) {
{
double f3_53799 = ((i_53798 / n3_53796) / 5.0); bool b_53800 = (Jmod(i_53798, 5.0) == 0.0);
(void)({ const Value t106184 = p_53794; ({ const Value t106185[] = {TX(6626), Value((b_53800 ? 2.4 : 1.1)), ({ const Value t106186 = self; ({ const Value t106187[] = {Value(f3_53799)}; invoke(t106186, NM(477), SITE(69893), t106187, uint32_t(1)); }); }), Value((-14.0)), ({ const Value t106188 = self; ({ const Value t106189[] = {Value(f3_53799)}; invoke(t106188, NM(477), SITE(69894), t106189, uint32_t(1)); }); }), Value((b_53800 ? (-25.0) : (-20.0)))}; invoke(t106184, NM(49), SITE(69895), t106185, uint32_t(6)); }); });
}
} }
Value e_53797 = ({ const Value t106190 = p_53794; ({ const Value t106191[] = {S44_53795, Value((264.0 / n3_53796)), Value(12.0), Value(1.02)}; invoke(t106190, NM(597), SITE(69896), t106191, uint32_t(4)); }); });
{ Value i_53801 = Value(0.0);
for (; less(i_53801, Value(n3_53796), 2); (void)(i_53801 = add(i_53801, e_53797))) {
(void)({ const Value t106193 = p_53794; ({ const Value t106194[] = {Value(({ double t106196 = ({ Value t106195 = i_53801; (num(t106195) * num(get(S44_53795, NM(2755), SITE(69897)))); }); (t106196 / num(get(S44_53795, NM(2735), SITE(69898)))); })), ({ const Value t106197 = self; ({ const Value t106198[] = {Value((num(i_53801) / n3_53796))}; invoke(t106197, NM(477), SITE(69899), t106198, uint32_t(1)); }); }), Value((-41.0)), Value(Jmin(18.0, (({ double t106200 = ((264.0 / n3_53796) * num(e_53797)); (t106200 / num(lengthOf(Value(toStr(Value(({ Value t106199 = get(S44_53795, NM(130), SITE(69900)); (num(t106199) / num(get(S44_53795, NM(2735), SITE(69901)))); })))), SITE(69902)))); }) * 0.92))), (({ double t106202 = ({ Value t106201 = i_53801; (num(t106201) * num(get(S44_53795, NM(2755), SITE(69903)))); }); less(Value(t106202), get(S44_53795, NM(24), SITE(69904)), 3); }) ? TX(5531) : TX(6626)), made(SHAPE(1270), {Value(0.72), Value(0.12), Value(0.9), TX(225)})}; invoke(t106193, NM(2732), SITE(69905), t106194, uint32_t(6)); }); });
} }
(void)({ const Value t106203 = p_53794; ({ const Value t106204[] = {add(TX(6627), get(S44_53795, NM(2735), SITE(69906))), Value(0.0), Value(62.0), Value(7.4), TX(6628), made(SHAPE(1371), {TX(5979)})}; invoke(t106203, NM(440), SITE(69907), t106204, uint32_t(6)); }); });
(void)({ const Value t106205 = p_53794; ({ const Value t106206[] = {Value((-46.0)), Value(28.0), Value(26.0), Value(26.0), Value(3.0), TX(6629), TX(4470)}; invoke(t106205, NM(476), SITE(69908), t106206, uint32_t(7)); }); });
(void)({ const Value t106207 = p_53794; ({ const Value t106208[] = {Value((-15.0)), Value(28.0), Value(61.0), Value(26.0), Value(3.0), TX(6629), TX(4470)}; invoke(t106207, NM(476), SITE(69909), t106208, uint32_t(7)); }); });
return undefined;
}
// X 6631
Value w7582(const Call& c) { (void)c;     Value f3_53802 = c[0]; 
return Value(((-132.0) + (264.0 * num(f3_53802))));
}
// squat 6985
Value w7618(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const bool t106681 = less(get(get(self, NM(103), SITE(70236)), NM(140), SITE(70237)), Value(140.0), 0); t106681 ? Value(t106681) : ({ const Value t106680 = ({ const bool t106679 = !truthy(get(self, NM(34), SITE(70238))); !t106679 ? Value(t106679) : call(G.roomy_75, undefined, nullptr, uint32_t(0)); }); !truthy(t106680) ? t106680 : Value(!truthy(get(G.EYE_113, NM(680), SITE(70239)))); }); });
}
// depth 8284
Value w7768(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_54652 = c[0]; Value c2_54653 = c[1]; 
Value g_54654 = ({ const Value t108191 = x_54652; ({ const Value t108192[] = {Value(0.0), Value(({ Value t108193 = get(c2_54653, NM(560), SITE(71784)); (num(t108193) - num(get(c2_54653, NM(61), SITE(71785)))); })), Value(0.0), Value(({ Value t108194 = get(c2_54653, NM(560), SITE(71786)); (num(t108194) - (num(get(c2_54653, NM(61), SITE(71787))) * 0.35)); }))}; invoke(t108191, NM(301), SITE(71788), t108192, uint32_t(4)); }); });
(void)({ const Value t108195 = g_54654; ({ const Value t108196[] = {Value(0.0), TX(6774)}; invoke(t108195, NM(45), SITE(71789), t108196, uint32_t(2)); }); });
(void)({ const Value t108197 = g_54654; ({ const Value t108198[] = {Value(1.0), TX(308)}; invoke(t108197, NM(45), SITE(71790), t108198, uint32_t(2)); }); });
(void)({ const Value t108199 = g_54654; set(x_54652, NM(27), t108199, SITE(71791)); t108199; });
(void)({ const Value t108200 = x_54652; invoke(t108200, NM(119), SITE(71792), nullptr, uint32_t(0)); });
(void)({ const Value t108201 = x_54652; ({ const Value t108202[] = {get(c2_54653, NM(7), SITE(71793)), get(c2_54653, NM(560), SITE(71794)), get(c2_54653, NM(61), SITE(71795)), Value(0.0), Value(G.TAU3_187)}; invoke(t108201, NM(275), SITE(71796), t108202, uint32_t(5)); }); });
(void)({ const Value t108203 = x_54652; invoke(t108203, NM(204), SITE(71797), nullptr, uint32_t(0)); });
return undefined;
}
// needle 8467
Value w7784(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_54817 = c[0]; Value c2_54818 = c[1]; Value col_54819 = c[2]; Value a2_54820 = c[3]; 
Value x_54821 = get(p_54817, NM(7), SITE(72108)); Value r4_54822 = get(c2_54818, NM(61), SITE(72109)); Value X_54823 = ({ Value t108542 = get(c2_54818, NM(7), SITE(72110)); add(t108542, element(get(c2_54818, NM(442), SITE(72111)), 0.0)); }); Value Y_54824 = ({ Value t108543 = get(c2_54818, NM(560), SITE(72112)); add(t108543, element(get(c2_54818, NM(442), SITE(72113)), 1.0)); }); double L5_54825 = (truthy(get(c2_54818, NM(2176), SITE(72116))) ? (num(r4_54822) * (equal(get(c2_54818, NM(2793), SITE(72114)), TX(1389)) ? 0.84 : 0.87)) : (num(r4_54822) * num(({ const Value t108544 = get(c2_54818, NM(2790), SITE(72115)); truthy(t108544) ? t108544 : Value(0.74); })))); double T6_54826 = (equal(get(c2_54818, NM(350), SITE(72117)), Value(0.0)) ? 0.0 : (num(r4_54822) * 0.1)); double w_54827 = ({ double t108545 = (truthy(get(c2_54818, NM(2176), SITE(72119))) ? (num(r4_54822) * (equal(get(c2_54818, NM(2793), SITE(72118)), TX(1389)) ? 0.036 : 0.062)) : (num(r4_54822) * 0.085)); Jmax(t108545, (1.2 / num(get(p_54817, NM(2775), SITE(72120))))); }); double h4_54828 = (w_54827 / 2.0);
(void)({ const Value t108546 = x_54821; invoke(t108546, NM(35), SITE(72121), nullptr, uint32_t(0)); });
(void)({ const Value t108547 = x_54821; ({ const Value t108548[] = {X_54823, Y_54824}; invoke(t108547, NM(187), SITE(72122), t108548, uint32_t(2)); }); });
(void)({ const Value t108549 = x_54821; ({ const Value t108550[] = {a2_54820}; invoke(t108549, NM(279), SITE(72123), t108550, uint32_t(1)); }); });
(void)({ const Value t108551 = x_54821; invoke(t108551, NM(119), SITE(72124), nullptr, uint32_t(0)); });
if (equal(get(c2_54818, NM(2793), SITE(72125)), TX(1389))) {
(void)({ const Value t108552 = x_54821; ({ const Value t108553[] = {Value((-T6_54826)), Value((-h4_54828)), Value((L5_54825 + T6_54826)), Value(w_54827)}; invoke(t108552, NM(120), SITE(72126), t108553, uint32_t(4)); }); });
} else {
if (truthy(({ const bool t108554 = equal(get(c2_54818, NM(2793), SITE(72127)), TX(5613)); !t108554 ? Value(t108554) : get(c2_54818, NM(2176), SITE(72128)); }))) {
{
(void)({ const Value t108555 = x_54821; ({ const Value t108556[] = {Value((-T6_54826)), Value((-h4_54828))}; invoke(t108555, NM(326), SITE(72129), t108556, uint32_t(2)); }); });
(void)({ const Value t108557 = x_54821; ({ const Value t108558[] = {Value((L5_54825 * 0.58)), Value(((-h4_54828) * 0.45))}; invoke(t108557, NM(276), SITE(72130), t108558, uint32_t(2)); }); });
(void)({ const Value t108559 = x_54821; ({ const Value t108560[] = {Value((L5_54825 * 0.68)), Value(((-h4_54828) * 1.5))}; invoke(t108559, NM(276), SITE(72131), t108560, uint32_t(2)); }); });
(void)({ const Value t108561 = x_54821; ({ const Value t108562[] = {Value(L5_54825), Value(0.0)}; invoke(t108561, NM(276), SITE(72132), t108562, uint32_t(2)); }); });
(void)({ const Value t108563 = x_54821; ({ const Value t108564[] = {Value((L5_54825 * 0.68)), Value((h4_54828 * 1.5))}; invoke(t108563, NM(276), SITE(72133), t108564, uint32_t(2)); }); });
(void)({ const Value t108565 = x_54821; ({ const Value t108566[] = {Value((L5_54825 * 0.58)), Value((h4_54828 * 0.45))}; invoke(t108565, NM(276), SITE(72134), t108566, uint32_t(2)); }); });
(void)({ const Value t108567 = x_54821; ({ const Value t108568[] = {Value((-T6_54826)), Value(h4_54828)}; invoke(t108567, NM(276), SITE(72135), t108568, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t108569 = x_54821; ({ const Value t108570[] = {Value((-T6_54826)), Value((-h4_54828))}; invoke(t108569, NM(326), SITE(72136), t108570, uint32_t(2)); }); });
(void)({ const Value t108571 = x_54821; ({ const Value t108572[] = {Value(L5_54825), Value(((-h4_54828) * 0.42))}; invoke(t108571, NM(276), SITE(72137), t108572, uint32_t(2)); }); });
(void)({ const Value t108573 = x_54821; ({ const Value t108574[] = {Value(L5_54825), Value((h4_54828 * 0.42))}; invoke(t108573, NM(276), SITE(72138), t108574, uint32_t(2)); }); });
(void)({ const Value t108575 = x_54821; ({ const Value t108576[] = {Value((-T6_54826)), Value(h4_54828)}; invoke(t108575, NM(276), SITE(72139), t108576, uint32_t(2)); }); });
}
}
}
(void)({ const Value t108577 = x_54821; invoke(t108577, NM(277), SITE(72140), nullptr, uint32_t(0)); });
(void)({ const Value t108578 = col_54819; set(x_54821, NM(27), t108578, SITE(72141)); t108578; });
(void)({ const Value t108579 = x_54821; invoke(t108579, NM(204), SITE(72142), nullptr, uint32_t(0)); });
(void)({ const Value t108580 = x_54821; invoke(t108580, NM(40), SITE(72143), nullptr, uint32_t(0)); });
return undefined;
}
// line 9966
Value w7919(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_55359 = c[0]; Value css12_55360 = c[1]; Value x_55361 = c[2]; Value y_55362 = c[3]; Value l_55363 = c[4]; Value col_55364 = c[5]; Value a2_55365 = c[6]; Value w_55366 = c[7]; 
Value g_55367 = ({ const Value t109928 = c2_55359; ({ const Value t109929[] = {x_55361, Value(0.0), add(x_55361, l_55363), Value(0.0)}; invoke(t109928, NM(301), SITE(73293), t109929, uint32_t(4)); }); });
(void)({ const Value t109930 = g_55367; ({ const Value t109931[] = {Value(0.0), ({ const Value t109932[] = {col_55364, a2_55365}; call(css12_55360, undefined, t109932, uint32_t(2)); })}; invoke(t109930, NM(45), SITE(73294), t109931, uint32_t(2)); }); });
(void)({ const Value t109933 = g_55367; ({ const Value t109934[] = {Value(0.35), ({ const Value t109935[] = {col_55364, Value((num(a2_55365) * 0.42))}; call(css12_55360, undefined, t109935, uint32_t(2)); })}; invoke(t109933, NM(45), SITE(73295), t109934, uint32_t(2)); }); });
(void)({ const Value t109936 = g_55367; ({ const Value t109937[] = {Value(1.0), ({ const Value t109938[] = {col_55364, Value(0.0)}; call(css12_55360, undefined, t109938, uint32_t(2)); })}; invoke(t109936, NM(45), SITE(73296), t109937, uint32_t(2)); }); });
(void)({ const Value t109939 = g_55367; set(c2_55359, NM(27), t109939, SITE(73297)); t109939; });
(void)({ const Value t109940 = c2_55359; invoke(t109940, NM(119), SITE(73298), nullptr, uint32_t(0)); });
(void)({ const Value t109941 = c2_55359; ({ const Value t109942[] = {x_55361, Value((num(y_55362) - (num(w_55366) / 2.0)))}; invoke(t109941, NM(326), SITE(73299), t109942, uint32_t(2)); }); });
(void)({ const Value t109943 = c2_55359; ({ const Value t109944[] = {add(x_55361, l_55363), Value((num(y_55362) - (num(w_55366) * 0.2)))}; invoke(t109943, NM(276), SITE(73300), t109944, uint32_t(2)); }); });
(void)({ const Value t109945 = c2_55359; ({ const Value t109946[] = {add(x_55361, l_55363), add(y_55362, Value((num(w_55366) * 0.2)))}; invoke(t109945, NM(276), SITE(73301), t109946, uint32_t(2)); }); });
(void)({ const Value t109947 = c2_55359; ({ const Value t109948[] = {x_55361, add(y_55362, Value((num(w_55366) / 2.0)))}; invoke(t109947, NM(276), SITE(73302), t109948, uint32_t(2)); }); });
(void)({ const Value t109949 = c2_55359; invoke(t109949, NM(204), SITE(73303), nullptr, uint32_t(0)); });
return undefined;
}
// draw 10416
Value w7951(const Call& c) { Globals& G = *now_; (void)c;     Value x_55626 = c[0]; Value w_55627 = c[1]; Value h4_55628 = c[2]; Value r4_55629 = c[3]; 
(void)({ const Value t110400 = TX(6840); set(x_55626, NM(27), t110400, SITE(73665)); t110400; });
(void)({ const Value t110401 = x_55626; ({ const Value t110402[] = {Value(0.0), Value(0.0), w_55627, h4_55628}; invoke(t110401, NM(46), SITE(73666), t110402, uint32_t(4)); }); });
(void)({ const Value t110403[] = {x_55626, w_55627, h4_55628, r4_55629, listed({TX(6841), TX(6842), TX(6843), TX(6844)}), Value(26.0), Value(0.35)}; call(G.cloudy_373, undefined, t110403, uint32_t(7)); });
{ double i_55630 = 0.0;
for (; (i_55630 < 150.0); (i_55630 = (i_55630 + 1.0))) {
{
Value t_55631 = call(r4_55629, undefined, nullptr, uint32_t(0)); double X_55632 = (num(w_55627) * num(t_55631)); double Y_55633 = ({ double t110407 = (num(h4_55628) * (0.62 - (0.3 * num(t_55631)))); (t110407 + ({ double t110406 = ({ double t110405 = (num(h4_55628) * 0.3); (t110405 * (num(call(r4_55629, undefined, nullptr, uint32_t(0))) - 0.5)); }); (t110406 * num(call(r4_55629, undefined, nullptr, uint32_t(0)))); })); }); double R6_55634 = (num(h4_55628) * (0.05 + (0.16 * num(call(r4_55629, undefined, nullptr, uint32_t(0)))))); Value g_55635 = ({ const Value t110408 = x_55626; ({ const Value t110409[] = {Value(X_55632), Value(Y_55633), Value(0.0), Value(X_55632), Value(Y_55633), Value(R6_55634)}; invoke(t110408, NM(44), SITE(73667), t110409, uint32_t(6)); }); });
(void)({ const Value t110410 = g_55635; ({ const Value t110411[] = {Value(0.0), TX(6845)}; invoke(t110410, NM(45), SITE(73668), t110411, uint32_t(2)); }); });
(void)({ const Value t110412 = g_55635; ({ const Value t110413[] = {Value(1.0), TX(6846)}; invoke(t110412, NM(45), SITE(73669), t110413, uint32_t(2)); }); });
(void)({ const Value t110414 = g_55635; set(x_55626, NM(27), t110414, SITE(73670)); t110414; });
(void)({ const Value t110415 = x_55626; ({ const Value t110416[] = {Value((X_55632 - R6_55634)), Value((Y_55633 - R6_55634)), Value((2.0 * R6_55634)), Value((2.0 * R6_55634))}; invoke(t110415, NM(46), SITE(73671), t110416, uint32_t(4)); }); });
}
} }
{ double i_55636 = 0.0;
for (; (i_55636 < 520.0); (i_55636 = (i_55636 + 1.0))) {
{
(void)({ const double t110418 = (0.3 + (0.7 * num(call(r4_55629, undefined, nullptr, uint32_t(0))))); set(x_55626, NM(30), Value(t110418), SITE(73672)); t110418; });
(void)({ const Value t110420 = ({ Value t110419 = listed({TX(309), TX(6847), TX(6848)}); element(t110419, Jmod(i_55636, 3.0)); }); set(x_55626, NM(27), t110420, SITE(73673)); t110420; });
double s2_55637 = ((Jpow(num(call(r4_55629, undefined, nullptr, uint32_t(0))), 6.0) * 2.4) + 0.5);
(void)({ const Value t110421 = x_55626; invoke(t110421, NM(119), SITE(73674), nullptr, uint32_t(0)); });
(void)({ const Value t110422 = x_55626; ({ const Value t110423[] = {Value((num(call(r4_55629, undefined, nullptr, uint32_t(0))) * num(w_55627))), Value((num(call(r4_55629, undefined, nullptr, uint32_t(0))) * num(h4_55628))), Value(s2_55637), Value(0.0), Value(7.0)}; invoke(t110422, NM(275), SITE(73675), t110423, uint32_t(5)); }); });
(void)({ const Value t110424 = x_55626; invoke(t110424, NM(204), SITE(73676), nullptr, uint32_t(0)); });
}
} }
(void)({ const double t110425 = 1.0; set(x_55626, NM(30), Value(t110425), SITE(73677)); t110425; });
return undefined;
}
// function 11281
Value w8062(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_56075 = c.fn->held_()[0];  Value s2_56080 = c[0]; 
(void)({ const Value t111203[] = {K2_56075, Value((-66.0)), Value(30.0), Value((num(s2_56080) * 66.0)), Value(9.0), TX(6929)}; call(G.roll_435, undefined, t111203, uint32_t(6)); });
(void)({ const Value t111204[] = {K2_56075, listed({Value(40.0), Value(48.0), Value((num(s2_56080) * 40.0))}), listed({Value(70.0), Value(74.0), Value(0.0)}), Value(2.4), G.DARK3_418}; call(G.rod_433, undefined, t111204, uint32_t(5)); });
return undefined;
}
// lid 12045
Value w8129(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56271 = c[0]; 
(void)({ const Value t111829[] = {P15_56271, G.PATOKA_485, ({ const Value t111830 = get(get(P15_56271, NM(171), SITE(74137)), NM(813), SITE(74138)); truthy(t111830) ? t111830 : TX(718); })}; call(G.livery_478, undefined, t111829, uint32_t(3)); });
(void)({ const Value t111831 = P15_56271; ({ const Value t111832[] = {({ const Value t111833[] = {Value(90.0), Value(82.0), Value(100.6), Value(72.0), Value(5.0), Value(1.0), Value(0.0)}; call(G.pan_447, undefined, t111833, uint32_t(7)); }), Value(90.0), Value(100.0), listed({listed({Value(0.0), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t111831, NM(127), SITE(74139), t111832, uint32_t(4)); }); });
return undefined;
}
// nose 12230
Value w8144(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56323 = c[0]; 
(void)({ const Value t112014 = P15_56323; ({ const Value t112015[] = {({ const Value t112016[] = {Value(100.0), Value(66.0), Value(146.0), Value(84.0), Value(8.0), Value(2.0), Value(0.0)}; call(G.pan_447, undefined, t112016, uint32_t(7)); }), Value(100.0), Value(146.0), listed({listed({Value(0.0), TX(113), Value(0.1)}), listed({Value(0.5), TX(113), Value(0.45)}), listed({Value(1.0), TX(113), Value(0.1)})})}; invoke(t112014, NM(127), SITE(74197), t112015, uint32_t(4)); }); });
(void)({ const Value t112017[] = {P15_56323, TX(6995), TX(6996)}; call(G.line_468, undefined, t112017, uint32_t(3)); });
(void)f115(P15_56323, listed({Value(150.0), Value(89.0), Value(234.0), Value(80.0), Value(9.0), Value((-1.4)), Value(2.0)}), undefined);
(void)({ const Value t112018[] = {P15_56323, Value(92.0)}; call(G.vanface_498, undefined, t112018, uint32_t(2)); });
Value d_56324 = ({ const Value t112019[] = {Value(74.0), Value(48.0), Value(97.0), Value(54.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan_447, undefined, t112019, uint32_t(7)); });
(void)({ const Value t112020[] = {P15_56323, d_56324, Value(74.0), Value(97.0)}; call(G.hole_470, undefined, t112020, uint32_t(4)); });
(void)({ const Value t112021[] = {P15_56323, Value(76.0), Value(96.0), Value(3.0), Value(47.0), Value(52.0), TX(129), Value(0.8), Value(1.6)}; call(G.slats_469, undefined, t112021, uint32_t(9)); });
(void)({ const Value t112022[] = {P15_56323, Value(36.0), Value(70.0), TX(119), Value(98.0), Value(88.0), Value(1.0)}; call(G.bump_7233, undefined, t112022, uint32_t(7)); });
(void)({ const Value t112023[] = {P15_56323, ({ const Value t112024[] = {Value(41.0), Value(46.0), Value(50.0), Value(50.0), Value(3.0)}; call(G.pan_447, undefined, t112024, uint32_t(5)); }), Value(41.0), Value(50.0)}; call(G.hole_470, undefined, t112023, uint32_t(4)); });
(void)({ const Value t112025 = P15_56323; ({ const Value t112026[] = {({ const Value t112027[] = {Value(74.0), Value(50.0), Value(6.4), Value(5.0)}; call(G.ov3_446, undefined, t112027, uint32_t(4)); }), TX(70)}; invoke(t112025, NM(129), SITE(74198), t112026, uint32_t(2)); }); });
(void)({ const Value t112028[] = {P15_56323, Value(59.0), TX(121)}; call(G.plate_7234, undefined, t112028, uint32_t(3)); });
return undefined;
}
// back 12791
Value w8179(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56406 = c[0]; 
(void)({ const Value t112668[] = {P15_56406, TX(7031)}; call(G.line_468, undefined, t112668, uint32_t(2)); });
(void)({ const Value t112669[] = {P15_56406, listed({listed({Value(80.0), Value(76.0)}), listed({Value(94.0), Value(76.0)}), listed({Value(93.0), Value(136.0)}), listed({Value(82.0), Value(136.0)})}), TX(7032), Value(true), Value(2.0), TX(6947)}; call(G.lam_7230, undefined, t112669, uint32_t(6)); });
(void)({ const Value t112670 = P15_56406; ({ const Value t112671[] = {({ const Value t112672[] = {Value((-22.0)), Value(93.0), Value(22.0), Value(98.0), Value(1.2)}; call(G.bx3_445, undefined, t112672, uint32_t(5)); }), TX(116)}; invoke(t112670, NM(116), SITE(74371), t112671, uint32_t(2)); }); });
(void)({ const Value t112673 = P15_56406; ({ const Value t112674[] = {TX(287), ({ const Value t112675[] = {Value((-11.0)), Value(211.0), Value(11.0), Value(213.6), Value(1.0)}; call(G.bx3_445, undefined, t112675, uint32_t(5)); })}; invoke(t112673, NM(133), SITE(74372), t112674, uint32_t(2)); }); });
(void)({ const Value t112676 = P15_56406; ({ const Value t112677[] = {({ const Value t112678[] = {Value(62.0), Value(48.0), Value(78.0), Value(51.0), Value(1.0)}; call(G.bx3_445, undefined, t112678, uint32_t(5)); }), TX(6947)}; invoke(t112676, NM(129), SITE(74373), t112677, uint32_t(2)); }); });
return undefined;
}
// nose 13515
Value w8237(const Call& c) { (void)c;   const Value q2_56528 = c.fn->held_()[0];  Value P15_56529 = c[0]; 
(void)({ Value t113489 = get(q2_56528, NM(103), SITE(74599)); f119(P15_56529, t113489, get(q2_56528, NM(2740), SITE(74600))); });
return undefined;
}
// back 13600
Value w8245(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56549 = c[0]; 
Value e_56550 = ({ const Value t113551[] = {Value(0.0), Value(240.0), Value(98.0), Value(94.0)}; call(G.ov3_446, undefined, t113551, uint32_t(4)); });
(void)({ const Value t113552 = P15_56549; ({ const Value t113553[] = {e_56550, Value(0.9), TX(123), Value(0.6)}; invoke(t113552, NM(117), SITE(74616), t113553, uint32_t(4)); }); });
(void)({ const Value t113554 = P15_56549; ({ const Value t113555[] = {e_56550, Value(146.0), Value(334.0), listed({listed({Value(0.0), TX(70), Value(0.28)}), listed({Value(0.4), TX(70), Value(0.0)}), listed({Value(0.75), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t113554, NM(127), SITE(74617), t113555, uint32_t(4)); }); });
(void)({ const Value t113556 = P15_56549; ({ const Value t113557[] = {({ const Value t113558[] = {Value((-116.0)), Value(224.0), Value(116.0), Value(240.0)}; call(G.bx3_445, undefined, t113558, uint32_t(4)); }), Value((-116.0)), Value(116.0), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(0.4), TX(92), Value(0.14)}), listed({Value(1.0), TX(92), Value(0.0)})})}; invoke(t113556, NM(131), SITE(74618), t113557, uint32_t(4)); }); });
(void)({ const Value t113559[] = {P15_56549, Value(44.0), Value(70.0), Value(112.0), Value(356.0), Value(9.0)}; call(G.rungs_489, undefined, t113559, uint32_t(6)); });
(void)({ const Value t113560 = P15_56549; ({ const Value t113561[] = {({ const Value t113562[] = {Value((-50.0)), Value(214.0), Value((-10.0)), Value(244.0), Value(1.0)}; call(G.bx3_445, undefined, t113562, uint32_t(5)); }), listed({Value(206.0), Value(112.0), Value(34.0)})}; invoke(t113560, NM(116), SITE(74619), t113561, uint32_t(2)); }); });
(void)({ const Value t113563 = P15_56549; ({ const Value t113564[] = {({ const Value t113565[] = {Value((-50.0)), Value(214.0), Value((-10.0)), Value(244.0), Value(1.0)}; call(G.bx3_445, undefined, t113565, uint32_t(5)); }), Value(1.6), TX(70), Value(0.9)}; invoke(t113563, NM(117), SITE(74620), t113564, uint32_t(4)); }); });
(void)({ const Value t113566 = P15_56549; ({ const Value t113567[] = {TX(7078), Value(1.6), TX(70), Value(0.9)}; invoke(t113566, NM(117), SITE(74621), t113567, uint32_t(4)); }); });
(void)({ const Value t113568 = P15_56549; ({ const Value t113569[] = {({ const Value t113570[] = {listed({Value((-86.0)), Value(214.0), Value(1.0)}), listed({Value((-72.0)), Value(228.0), Value(1.0)}), listed({Value((-86.0)), Value(242.0), Value(1.0)}), listed({Value((-100.0)), Value(228.0), Value(1.0)})}; call(G.pp_444, undefined, t113570, uint32_t(4)); }), listed({Value(190.0), Value(50.0), Value(38.0)})}; invoke(t113568, NM(116), SITE(74622), t113569, uint32_t(2)); }); });
(void)({ const Value t113571 = P15_56549; ({ const Value t113572[] = {({ const Value t113573[] = {listed({Value((-86.0)), Value(214.0), Value(1.0)}), listed({Value((-72.0)), Value(228.0), Value(1.0)}), listed({Value((-86.0)), Value(242.0), Value(1.0)}), listed({Value((-100.0)), Value(228.0), Value(1.0)})}; call(G.pp_444, undefined, t113573, uint32_t(4)); }), Value(0.8), TX(92), Value(0.7)}; invoke(t113571, NM(117), SITE(74623), t113572, uint32_t(4)); }); });
(void)({ const Value t113574 = P15_56549; ({ const Value t113575[] = {({ const Value t113576[] = {Value(100.0), Value(128.0), Value(8.0)}; call(G.ov3_446, undefined, t113576, uint32_t(3)); }), TX(129)}; invoke(t113574, NM(129), SITE(74624), t113575, uint32_t(2)); }); });
(void)({ const Value t113577 = P15_56549; ({ const Value t113578[] = {({ const Value t113579[] = {Value(100.0), Value(128.0), Value(6.0)}; call(G.ov3_446, undefined, t113579, uint32_t(3)); }), TX(70)}; invoke(t113577, NM(129), SITE(74625), t113578, uint32_t(2)); }); });
(void)({ const Value t113580 = P15_56549; ({ const Value t113581[] = {({ const Value t113582[] = {Value((-46.0)), Value(124.0), Value(26.0), Value(158.0), Value(3.0)}; call(G.bx3_445, undefined, t113582, uint32_t(5)); }), TX(128)}; invoke(t113580, NM(116), SITE(74626), t113581, uint32_t(2)); }); });
(void)({ const Value t113583 = P15_56549; ({ const Value t113584[] = {({ const Value t113585[] = {Value((-46.0)), Value(124.0), Value(26.0), Value(158.0), Value(3.0)}; call(G.bx3_445, undefined, t113585, uint32_t(5)); }), Value(124.0), Value(158.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.15)})})}; invoke(t113583, NM(127), SITE(74627), t113584, uint32_t(4)); }); });
(void)({ const Value t113586 = P15_56549; ({ const Value t113587[] = {TX(7079), Value(0.7), TX(70), Value(0.7)}; invoke(t113586, NM(117), SITE(74628), t113587, uint32_t(4)); }); });
(void)({ const Value t113588 = P15_56549; ({ const Value t113589[] = {({ const Value t113590[] = {Value((-28.0)), Value(141.0), Value(6.0)}; call(G.ov3_446, undefined, t113590, uint32_t(3)); }), TX(129)}; invoke(t113588, NM(116), SITE(74629), t113589, uint32_t(2)); }); });
(void)({ const Value t113591 = P15_56549; ({ const Value t113592[] = {({ const Value t113593[] = {Value(8.0), Value(141.0), Value(6.0)}; call(G.ov3_446, undefined, t113593, uint32_t(3)); }), TX(129)}; invoke(t113591, NM(116), SITE(74630), t113592, uint32_t(2)); }); });
(void)f118(P15_56549, 118.0, undefined);
return undefined;
}
// nose 14649
Value w8326(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56750 = c[0]; 
(void)({ const Value t114578 = P15_56750; ({ const Value t114579[] = {({ const Value t114580[] = {Value(100.0), Value(96.0), Value(108.0), Value(101.0), Value(1.0)}; call(G.bx3_445, undefined, t114580, uint32_t(5)); }), TX(118)}; invoke(t114578, NM(129), SITE(74938), t114579, uint32_t(2)); }); });
(void)({ const Value t114581[] = {P15_56750, Value(60.0), Value(60.0)}; call(G.drawbar_541, undefined, t114581, uint32_t(3)); });
return undefined;
}
// function 19776
Value w8571(const Call& c) { (void)c;     Value v_57782 = c[0]; Value i_57783 = c[1]; Value l_57784 = c[2]; 
return listed({element(v_57782, 0.0), element(v_57782, 1.0), element(v_57782, 2.0), Value(({ Value t121196 = element(v_57782, 3.0); (num(t121196) * (truthy(({ const Value t121195 = i_57783; !truthy(t121195) ? t121195 : Value(less(i_57783, Value((num(lengthOf(l_57784, SITE(77332))) - 1.0)), 0)); })) ? 1.0 : 0.3)); }))});
}
// function 20010
Value w8596(const Call& c) { (void)c;     Value q2_57844 = c[0]; 
return Value(equal(lengthOf(q2_57844, SITE(77388)), Value(2.0)));
}
// num3 23367
Value w8623(const Call& c) { (void)c;     Value s2_57913 = c[0]; 
return ({ const Value t121449 = ({ const Value t121447 = s2_57913; ({ const Value t121448[] = {TX(1)}; invoke(t121447, NM(20), SITE(77460), t121448, uint32_t(1)); }); }); ({ const Value t121450[] = {global(NM(305), SITE(77461))}; invoke(t121449, NM(16), SITE(77462), t121450, uint32_t(1)); }); });
}
// front 26802
Value w8765(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58452 = c[0]; 
(void)({ const Value t124816 = P15_58452; ({ const Value t124817[] = {({ const Value t124818[] = {Value((-54.0)), Value(20.0), Value(108.0), Value(14.0)}; call(G.box4_742, undefined, t124818, uint32_t(4)); }), TX(70)}; invoke(t124816, NM(116), SITE(78663), t124817, uint32_t(2)); }); });
(void)({ const Value t124819 = P15_58452; ({ const Value t124820[] = {Value(60.4), Value(28.5), Value(14.4)}; invoke(t124819, NM(150), SITE(78664), t124820, uint32_t(3)); }); });
Value b_58453 = ({ const Value t124821[] = {TX(8739)}; call(G.half_737, undefined, t124821, uint32_t(1)); });
(void)({ const Value t124822[] = {P15_58452, b_58453, Value(146.0), Value(20.0), Value(143.0), Value(91.0)}; call(G.paint_744, undefined, t124822, uint32_t(6)); });
(void)({ const Value t124823 = P15_58452; ({ const Value t124824[] = {({ const Value t124825[] = {TX(8740)}; call(G.half_737, undefined, t124825, uint32_t(1)); }), Value(128.0), Value(143.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.25), TX(113), Value(0.08)}), listed({Value(1.0), TX(113), Value(0.55)})})}; invoke(t124823, NM(127), SITE(78665), t124824, uint32_t(4)); }); });
(void)({ const Value t124826 = P15_58452; ({ const Value t124827[] = {({ const Value t124828[] = {TX(8741)}; call(G.arch_738, undefined, t124828, uint32_t(1)); }), Value(0.7), TX(116), Value(0.55)}; invoke(t124826, NM(117), SITE(78666), t124827, uint32_t(4)); }); });
(void)({ const Value t124829[] = {P15_58452, ({ const Value t124830[] = {TX(8742)}; call(G.half_737, undefined, t124830, uint32_t(1)); }), ({ const Value t124831[] = {TX(8743)}; call(G.half_737, undefined, t124831, uint32_t(1)); }), Value(99.0), Value(129.0)}; call(G.pane2_746, undefined, t124829, uint32_t(5)); });
(void)({ const Value t124832 = P15_58452; ({ const Value t124833[] = {({ const Value t124834[] = {TX(8744)}; call(G.run2_740, undefined, t124834, uint32_t(1)); }), Value(0.9), TX(70), Value(0.9)}; invoke(t124832, NM(117), SITE(78667), t124833, uint32_t(4)); }); });
(void)({ const Value t124835 = P15_58452; ({ const Value t124836[] = {({ const Value t124837[] = {TX(8745)}; call(G.run2_740, undefined, t124837, uint32_t(1)); }), Value(0.9), TX(70), Value(0.9)}; invoke(t124835, NM(117), SITE(78668), t124836, uint32_t(4)); }); });
(void)({ const Value t124838 = P15_58452; ({ const Value t124839[] = {({ const Value t124840[] = {TX(8746)}; call(G.half_737, undefined, t124840, uint32_t(1)); }), Value(70.0), Value(99.0), listed({listed({Value(0.0), TX(113), Value(0.12)}), listed({Value(0.5), TX(113), Value(0.16)}), listed({Value(1.0), TX(113), Value(0.46)})})}; invoke(t124838, NM(127), SITE(78669), t124839, uint32_t(4)); }); });
(void)({ const Value t124841 = P15_58452; ({ const Value t124842[] = {({ const Value t124843[] = {TX(8747)}; call(G.arch_738, undefined, t124843, uint32_t(1)); }), Value(0.5), TX(123), Value(0.7)}; invoke(t124841, NM(117), SITE(78670), t124842, uint32_t(4)); }); });
(void)({ const Value t124844 = P15_58452; ({ const Value t124845[] = {({ const Value t124846[] = {TX(8748)}; call(G.run2_740, undefined, t124846, uint32_t(1)); }), Value(0.45), TX(123), Value(0.6)}; invoke(t124844, NM(128), SITE(78671), t124845, uint32_t(4)); }); });
(void)({ const Value t124847 = P15_58452; ({ const Value t124848[] = {({ const Value t124849[] = {TX(8749)}; call(G.arch_738, undefined, t124849, uint32_t(1)); }), Value(0.5), TX(123), Value(0.8)}; invoke(t124847, NM(117), SITE(78672), t124848, uint32_t(4)); }); });
(void)({ const Value t124850 = P15_58452; ({ const Value t124851[] = {({ const Value t124852[] = {TX(8750)}; call(G.shut_739, undefined, t124852, uint32_t(1)); }), Value(80.0), Value(89.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t124850, NM(135), SITE(78673), t124851, uint32_t(4)); }); });
(void)({ const Value t124853 = P15_58452; ({ const Value t124854[] = {({ const Value t124855[] = {TX(8751)}; call(G.half_737, undefined, t124855, uint32_t(1)); }), Value(44.0), Value(69.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.06)})})}; invoke(t124853, NM(127), SITE(78674), t124854, uint32_t(4)); }); });
(void)({ const Value t124856 = P15_58452; ({ const Value t124857[] = {({ const Value t124858[] = {TX(8751)}; call(G.half_737, undefined, t124858, uint32_t(1)); }), Value(0.35), TX(123), Value(0.45)}; invoke(t124856, NM(117), SITE(78675), t124857, uint32_t(4)); }); });
(void)({ const Value t124859 = P15_58452; ({ const Value t124860[] = {({ const Value t124861[] = {TX(8752)}; call(G.half_737, undefined, t124861, uint32_t(1)); }), Value(47.0), Value(66.0), listed({listed({Value(0.0), listed({Value(122.0), Value(128.0), Value(132.0)})}), listed({Value(1.0), listed({Value(190.0), Value(196.0), Value(200.0)})})})}; invoke(t124859, NM(127), SITE(78676), t124860, uint32_t(4)); }); });
(void)({ const Value t124862 = P15_58452; ({ const Value t124863[] = {({ const Value t124864[] = {TX(8753)}; call(G.half_737, undefined, t124864, uint32_t(1)); }), TX(70)}; invoke(t124862, NM(116), SITE(78677), t124863, uint32_t(2)); }); });
{ double y_58455 = 50.6;
for (; (y_58455 < 64.0); (void)(y_58455 = (y_58455 + 2.3))) {
(void)({ const Value t124866 = P15_58452; ({ const Value t124867[] = {glue({TX(89), ({ const Value t124868[] = {Value(((-45.6) + ((y_58455 - 50.0) * 0.2)))}; call(G.R_733, undefined, t124868, uint32_t(1)); }), TX(1), ({ const Value t124869[] = {Value(y_58455)}; call(G.R_733, undefined, t124869, uint32_t(1)); }), TX(7341), ({ const Value t124870[] = {Value((45.6 - ((y_58455 - 50.0) * 0.2)))}; call(G.R_733, undefined, t124870, uint32_t(1)); })}), Value(0.8), listed({Value(158.0), Value(164.0), Value(168.0)}), Value(0.8)}; invoke(t124866, NM(117), SITE(78678), t124867, uint32_t(4)); }); });
} }
{ double x_58456 = 5.6;
for (; (x_58456 < 44.0); (void)(x_58456 = (x_58456 + 5.6))) {
(void)({ const Value t124872 = P15_58452; ({ const Value t124873[] = {glue({TX(89), ({ const Value t124874[] = {Value(x_58456)}; call(G.R_733, undefined, t124874, uint32_t(1)); }), TX(8754), ({ const Value t124875[] = {Value((x_58456 * 0.97))}; call(G.R_733, undefined, t124875, uint32_t(1)); }), TX(8755)}), Value(0.5), listed({Value(158.0), Value(164.0), Value(168.0)}), Value(0.7)}; invoke(t124872, NM(128), SITE(78679), t124873, uint32_t(4)); }); });
} }
(void)({ const Value t124876 = P15_58452; ({ const Value t124877[] = {({ const Value t124878[] = {Value(60.0), Value(71.4), Value(11.6)}; call(G.ov4_741, undefined, t124878, uint32_t(3)); }), TX(113), Value(0.3)}; invoke(t124876, NM(129), SITE(78680), t124877, uint32_t(3)); }); });
(void)({ const Value t124879 = P15_58452; ({ const Value t124880[] = {({ const Value t124881[] = {Value(60.0), Value(71.4), Value(11.5)}; call(G.ov4_741, undefined, t124881, uint32_t(3)); }), Value(0.4), TX(123), Value(0.55)}; invoke(t124879, NM(128), SITE(78681), t124880, uint32_t(4)); }); });
(void)({ const Value t124882 = P15_58452; ({ const Value t124883[] = {({ const Value t124884[] = {Value(60.0), Value(71.4), Value(10.2)}; call(G.ov4_741, undefined, t124884, uint32_t(3)); }), Value(61.0), Value(82.0), listed({listed({Value(0.0), listed({Value(120.0), Value(126.0), Value(130.0)})}), listed({Value(1.0), TX(116)})})}; invoke(t124882, NM(135), SITE(78682), t124883, uint32_t(4)); }); });
(void)({ const Value t124885 = P15_58452; ({ const Value t124886[] = {({ const Value t124887[] = {Value(60.0), Value(71.4), Value(10.2)}; call(G.ov4_741, undefined, t124887, uint32_t(3)); }), Value(0.35), TX(70), Value(0.5)}; invoke(t124885, NM(128), SITE(78683), t124886, uint32_t(4)); }); });
(void)({ const Value t124888 = P15_58452; ({ const Value t124889[] = {TX(117), ({ const Value t124890[] = {Value(60.0), Value(71.4), Value(8.9)}; call(G.ov4_741, undefined, t124890, uint32_t(3)); }), listed({Value(142.0), Value(150.0), Value(154.0)})}; invoke(t124888, NM(133), SITE(78684), t124889, uint32_t(3)); }); });
(void)({ const Value t124891 = P15_58452; ({ const Value t124892[] = {({ const Value t124893[] = {Value(60.0), Value(71.4), Value(8.9)}; call(G.ov4_741, undefined, t124893, uint32_t(3)); }), Value(62.0), Value(80.0), listed({listed({Value(0.0), TX(70), Value(0.26)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t124891, NM(135), SITE(78685), t124892, uint32_t(4)); }); });
for (Walk t124894(listed({Value(54.0), Value(57.0), Value(60.0), Value(63.0), Value(66.0)})); t124894.next();) { Value x_58457 = t124894.now();
(void)({ const Value t124895 = P15_58452; ({ const Value t124896[] = {glue({TX(89), x_58457, TX(1), ({ const Value t124897[] = {Value((71.4 - std::sqrt((75.0 - Jpow((num(x_58457) - 60.0), 2.0)))))}; call(G.R_733, undefined, t124897, uint32_t(1)); }), TX(7684), ({ const Value t124898[] = {Value((71.4 + std::sqrt((75.0 - Jpow((num(x_58457) - 60.0), 2.0)))))}; call(G.R_733, undefined, t124898, uint32_t(1)); })}), Value(0.22), TX(119), Value(0.4)}; invoke(t124895, NM(128), SITE(78686), t124896, uint32_t(4)); }); });
}
(void)({ const Value t124899 = P15_58452; ({ const Value t124900[] = {({ const Value t124901[] = {Value(54.0), Value(48.0), Value(11.6), Value(7.2), Value(0.9)}; call(G.box4_742, undefined, t124901, uint32_t(5)); }), TX(70), Value(0.85)}; invoke(t124899, NM(129), SITE(78687), t124900, uint32_t(3)); }); });
(void)({ const Value t124902 = P15_58452; ({ const Value t124903[] = {TX(143), ({ const Value t124904[] = {Value(55.0), Value(49.0), Value(9.6), Value(5.2), Value(0.5)}; call(G.box4_742, undefined, t124904, uint32_t(5)); }), listed({Value(204.0), Value(116.0), Value(40.0)})}; invoke(t124902, NM(133), SITE(78688), t124903, uint32_t(3)); }); });
Value u_58454 = ({ const Value t124905[] = {TX(8736)}; call(G.half_737, undefined, t124905, uint32_t(1)); });
(void)({ const Value t124906 = P15_58452; ({ const Value t124907[] = {u_58454, Value(30.0), Value(43.0), listed({listed({Value(0.0), TX(70)}), listed({Value(0.55), listed({Value(34.0), Value(37.0), Value(39.0)})}), listed({Value(0.85), listed({Value(82.0), Value(87.0), Value(90.0)})}), listed({Value(1.0), listed({Value(58.0), Value(62.0), Value(65.0)})})})}; invoke(t124906, NM(127), SITE(78689), t124907, uint32_t(4)); }); });
(void)({ const Value t124908 = P15_58452; ({ const Value t124909[] = {u_58454, Value(0.4), TX(70), Value(0.7)}; invoke(t124908, NM(117), SITE(78690), t124909, uint32_t(4)); }); });
(void)({ const Value t124910 = P15_58452; ({ const Value t124911[] = {({ const Value t124912[] = {TX(8737)}; call(G.arch_738, undefined, t124912, uint32_t(1)); }), Value(0.4), TX(70), Value(0.6)}; invoke(t124910, NM(117), SITE(78691), t124911, uint32_t(4)); }); });
(void)({ const Value t124913 = P15_58452; ({ const Value t124914[] = {Value(0.0), Value(32.6), Value(52.0), Value(11.0)}; invoke(t124913, NM(136), SITE(78692), t124914, uint32_t(4)); }); });
(void)({ const Value t124915 = P15_58452; ({ const Value t124916[] = {({ const Value t124917[] = {TX(8756)}; call(G.run2_740, undefined, t124917, uint32_t(1)); }), Value(0.55), TX(123), Value(0.65)}; invoke(t124915, NM(128), SITE(78693), t124916, uint32_t(4)); }); });
return undefined;
}
// under2 28256
Value w8847(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58801 = c[0]; Value w_58802 = c[1]; Value y02_58803 = c[2]; Value y12_58804 = c[3]; 
return ({ const Value t126613 = P15_58801; ({ const Value t126614[] = {({ const Value t126615[] = {Value(0.0), Value((num(add(y02_58803, y12_58804)) / 2.0)), w_58802, Value((num(y12_58804) - num(y02_58803))), Value(2.0)}; call(G.box5_806, undefined, t126615, uint32_t(5)); }), y02_58803, y12_58804, listed({listed({Value(0.0), TX(70), Value(0.0)}), listed({Value(0.5), TX(70), Value(0.85)}), listed({Value(1.0), TX(70), Value(1.0)})})}; invoke(t126613, NM(127), SITE(79310), t126614, uint32_t(4)); }); });
}
// function 29374
Value w8891(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_59044 = c.fn->held_()[0];  const Value t128469 = listOf(c[0]); Value c2_59046 = element(t128469, 0.0); Value x_59047 = element(t128469, 1.0); Value i_59048 = c[1]; 
(void)({ const Value t128470 = P15_59044; ({ const Value t128471[] = {glue({TX(89), x_59047, TX(9395)}), Value(0.5), TX(129), Value(0.7)}; invoke(t128470, NM(117), SITE(80051), t128471, uint32_t(4)); }); });
(void)({ const Value t128472 = P15_59044; ({ const Value t128473[] = {({ const Value t128474[] = {x_59047, Value(((-22.2) - (Jmod(num(i_59048), 2.0) * 0.6))), Value(1.2), Value(1.8), Value(0.3)}; call(G.box5_806, undefined, t128474, uint32_t(5)); }), c2_59046}; invoke(t128472, NM(116), SITE(80052), t128473, uint32_t(2)); }); });
return undefined;
}
// heat 31514
Value w8990(const Call& c) { (void)c;     Value t_59607 = c[0]; 
return Value(less(({ const Value t132149 = get(t_59607, NM(2694), SITE(81492)); truthy(t132149) ? t132149 : Value(0.0); }), Value(108.0), 1));
}
// mesh 31577
Value w8997(const Call& c) { (void)c;     Value P15_59643 = c[0]; Value x02_59644 = c[1]; Value x12_59645 = c[2]; Value y02_59646 = c[3]; Value y12_59647 = c[4]; Value t132184 = c[5]; if (t132184.undef()) t132184 = Value(3.0); Value n3_59648 = t132184; Value t132185 = c[6]; if (t132185.undef()) t132185 = listed({Value(84.0), Value(90.0), Value(94.0)}); Value col_59649 = t132185; Value t132186 = c[7]; if (t132186.undef()) t132186 = Value(0.55); Value a2_59650 = t132186; 
{ Box* x_59651 = box(Value((num(x02_59644) - (num(y12_59647) - num(y02_59646)))));
for (bool t132187 = false;; t132187 = true) { if (t132187) { x_59651 = box(x_59651->v); (void)(x_59651->v = add(x_59651->v, n3_59648));
 } if (!less(x_59651->v, x12_59645, 0)) break;
{

(void)f8998(y02_59646, y12_59647, x02_59644, x_59651, y12_59647, y02_59646, x12_59645, P15_59643, col_59649, a2_59650);
(void)f8998(y12_59647, y02_59646, x02_59644, x_59651, y12_59647, y02_59646, x12_59645, P15_59643, col_59649, a2_59650);
}
} }
return undefined;
}
// front 32330
Value w9025(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59867 = c[0]; 
Value D11_59868 = ({ const Value t133505[] = {G.F39_878}; call(G.sym_803, undefined, t133505, uint32_t(1)); });
(void)({ const Value t133506 = P15_59867; ({ const Value t133507[] = {Value(74.4), Value(32.0), Value(22.5)}; invoke(t133506, NM(150), SITE(82029), t133507, uint32_t(3)); }); });
(void)({ const Value t133508 = P15_59867; ({ const Value t133509[] = {TX(10397), TX(281)}; invoke(t133508, NM(129), SITE(82030), t133509, uint32_t(2)); }); });
(void)({ const Value t133510 = P15_59867; ({ const Value t133511[] = {TX(10395), TX(281)}; invoke(t133510, NM(116), SITE(82031), t133511, uint32_t(2)); }); });
(void)({ const Value t133512[] = {P15_59867, Value(118.0), Value(13.0), Value(22.0)}; call(G.under2_809, undefined, t133512, uint32_t(4)); });
(void)({ const Value t133513 = P15_59867; ({ const Value t133514[] = {D11_59868}; invoke(t133513, NM(116), SITE(82032), t133514, uint32_t(1)); }); });
(void)({ const Value t133515[] = {P15_59867, D11_59868, Value(88.5), Value(19.0), Value(141.5)}; call(G.round6_807, undefined, t133515, uint32_t(5)); });
Value W9_59869 = TX(10398);
(void)({ const Value t133516[] = {P15_59867, W9_59869, TX(10399), Value(93.0), Value(132.0)}; call(G.pane3_810, undefined, t133516, uint32_t(5)); });
(void)({ const Value t133517 = P15_59867; ({ const Value t133518[] = {TX(10400), Value(0.9), TX(70), Value(1.0)}; invoke(t133517, NM(117), SITE(82033), t133518, uint32_t(4)); }); });
(void)({ const Value t133519 = P15_59867; ({ const Value t133520[] = {({ const Value t133521[] = {Value((-58.0)), Value(92.6), Value(1.3)}; call(G.ell_805, undefined, t133521, uint32_t(3)); }), TX(70)}; invoke(t133519, NM(116), SITE(82034), t133520, uint32_t(2)); }); });
(void)({ const Value t133522 = P15_59867; ({ const Value t133523[] = {({ const Value t133524[] = {Value(6.0), Value(92.8), Value(1.3)}; call(G.ell_805, undefined, t133524, uint32_t(3)); }), TX(70)}; invoke(t133522, NM(116), SITE(82035), t133523, uint32_t(2)); }); });
Value N8_59870 = TX(10401);
(void)({ const Value t133525 = P15_59867; ({ const Value t133526[] = {N8_59870, Value(68.0), Value(92.0), listed({listed({Value(0.0), TX(113), Value(0.55)}), listed({Value(0.5), TX(113), Value(0.24)}), listed({Value(1.0), TX(281), Value(0.12)})})}; invoke(t133525, NM(127), SITE(82036), t133526, uint32_t(4)); }); });
(void)({ const Value t133527 = P15_59867; ({ const Value t133528[] = {TX(10402), Value(0.5), TX(123), Value(0.8)}; invoke(t133527, NM(128), SITE(82037), t133528, uint32_t(4)); }); });
(void)({ const Value t133529 = P15_59867; ({ const Value t133530[] = {TX(10403), Value(68.0), Value(91.0), listed({listed({Value(0.0), TX(281), Value(0.34)}), listed({Value(0.7), TX(281), Value(0.16)}), listed({Value(1.0), TX(281), Value(0.02)})})}; invoke(t133529, NM(135), SITE(82038), t133530, uint32_t(4)); }); });
(void)({ const Value t133531 = P15_59867; ({ const Value t133532[] = {TX(10404), Value(0.45), TX(113), Value(0.6)}; invoke(t133531, NM(128), SITE(82039), t133532, uint32_t(4)); }); });
Value V5_59871 = TX(10405);
(void)({ const Value t133533 = P15_59867; ({ const Value t133534[] = {V5_59871, listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t133533, NM(129), SITE(82040), t133534, uint32_t(2)); }); });
{ double x_59876 = 5.0;
for (; (x_59876 < 30.0); (void)(x_59876 = (x_59876 + 1.5))) {
(void)({ const Value t133536 = P15_59867; ({ const Value t133537[] = {glue({TX(89), Value(x_59876), TX(10406), Value((x_59876 + 0.4)), TX(10407)}), Value(0.25), listed({Value(80.0), Value(86.0), Value(90.0)}), Value(0.5)}; invoke(t133536, NM(128), SITE(82041), t133537, uint32_t(4)); }); });
} }
(void)({ const Value t133538 = P15_59867; ({ const Value t133539[] = {V5_59871, Value(0.45), TX(123), Value(0.8)}; invoke(t133538, NM(128), SITE(82042), t133539, uint32_t(4)); }); });
(void)({ const Value t133540 = P15_59867; ({ const Value t133541[] = {TX(10408), Value(80.0), Value(87.0), listed({listed({Value(0.0), TX(281), Value(0.7)}), listed({Value(1.0), TX(281), Value(0.3)})})}; invoke(t133540, NM(135), SITE(82043), t133541, uint32_t(4)); }); });
(void)({ const Value t133542 = P15_59867; ({ const Value t133543[] = {TX(10409), Value(0.5), TX(281), Value(0.4)}; invoke(t133542, NM(117), SITE(82044), t133543, uint32_t(4)); }); });
(void)({ const Value t133544 = P15_59867; ({ const Value t133545[] = {TX(10410), TX(70), Value(0.85)}; invoke(t133544, NM(116), SITE(82045), t133545, uint32_t(3)); }); });
(void)({ const Value t133546 = P15_59867; ({ const Value t133547[] = {TX(10410), Value(0.4), TX(123), Value(0.6)}; invoke(t133546, NM(117), SITE(82046), t133547, uint32_t(4)); }); });
(void)({ const Value t133548 = P15_59867; ({ const Value t133549[] = {TX(10411), Value(0.55), TX(123), Value(0.85)}; invoke(t133548, NM(117), SITE(82047), t133549, uint32_t(4)); }); });
Value G22_59872 = TX(10412);
(void)({ const Value t133550 = P15_59867; ({ const Value t133551[] = {TX(10413), Value(53.0), Value(67.0), listed({listed({Value(0.0), TX(113), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.1)})})}; invoke(t133550, NM(127), SITE(82048), t133551, uint32_t(4)); }); });
(void)({ const Value t133552 = P15_59867; ({ const Value t133553[] = {G22_59872, TX(70)}; invoke(t133552, NM(116), SITE(82049), t133553, uint32_t(2)); }); });
(void)({ const Value t133554[] = {P15_59867, Value(0.0), Value(25.0), Value(55.6), Value(66.0), Value(2.6)}; call(G.mesh_879, undefined, t133554, uint32_t(6)); });
(void)({ const Value t133555 = P15_59867; ({ const Value t133556[] = {G22_59872, Value(0.5), TX(123), Value(0.8)}; invoke(t133555, NM(117), SITE(82050), t133556, uint32_t(4)); }); });
(void)({ const Value t133557 = P15_59867; ({ const Value t133558[] = {TX(10414), Value(0.45), TX(123), Value(0.7)}; invoke(t133557, NM(128), SITE(82051), t133558, uint32_t(4)); }); });
Value L5_59873 = TX(10415);
(void)({ const Value t133559 = P15_59867; ({ const Value t133560[] = {L5_59873, listed({Value(38.0), Value(43.0), Value(46.0)})}; invoke(t133559, NM(129), SITE(82052), t133560, uint32_t(2)); }); });
(void)({ const Value t133561 = P15_59867; ({ const Value t133562[] = {TX(10416), listed({Value(150.0), Value(160.0), Value(166.0)})}; invoke(t133561, NM(129), SITE(82053), t133562, uint32_t(2)); }); });
(void)({ const Value t133563 = P15_59867; ({ const Value t133564[] = {TX(10417), listed({Value(176.0), Value(186.0), Value(191.0)})}; invoke(t133563, NM(129), SITE(82054), t133564, uint32_t(2)); }); });
(void)({ const Value t133565 = P15_59867; ({ const Value t133566[] = {TX(117), ({ const Value t133567[] = {Value(48.6), Value(61.6), Value(3.6)}; call(G.ell_805, undefined, t133567, uint32_t(3)); })}; invoke(t133565, NM(133), SITE(82055), t133566, uint32_t(2)); }); });
(void)({ const Value t133568 = P15_59867; ({ const Value t133569[] = {TX(7020), ({ const Value t133570[] = {Value(38.2), Value(61.4), Value(3.0), Value(7.0), Value(0.6)}; call(G.box5_806, undefined, t133570, uint32_t(5)); })}; invoke(t133568, NM(133), SITE(82056), t133569, uint32_t(2)); }); });
{ double x_59877 = 42.0;
for (; (x_59877 < 57.0); (void)(x_59877 = (x_59877 + 1.4))) {
(void)({ const Value t133572 = P15_59867; ({ const Value t133573[] = {glue({TX(89), Value(x_59877), TX(10418), Value(x_59877), TX(10256)}), Value(0.18), TX(129), Value(0.5)}; invoke(t133572, NM(128), SITE(82057), t133573, uint32_t(4)); }); });
} }
(void)({ const Value t133574 = P15_59867; ({ const Value t133575[] = {TX(143), TX(10419), listed({Value(196.0), Value(178.0), Value(148.0)})}; invoke(t133574, NM(133), SITE(82058), t133575, uint32_t(3)); }); });
(void)({ const Value t133576 = P15_59867; ({ const Value t133577[] = {TX(10420), Value(0.5), TX(70), Value(0.85)}; invoke(t133576, NM(128), SITE(82059), t133577, uint32_t(4)); }); });
(void)({ const Value t133578 = P15_59867; ({ const Value t133579[] = {L5_59873, Value(56.0), Value(67.4), listed({listed({Value(0.0), TX(70), Value(0.2)}), listed({Value(0.5), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t133578, NM(135), SITE(82060), t133579, uint32_t(4)); }); });
(void)({ const Value t133580 = P15_59867; ({ const Value t133581[] = {L5_59873, Value(0.5), TX(123), Value(0.85)}; invoke(t133580, NM(128), SITE(82061), t133581, uint32_t(4)); }); });
(void)({ const Value t133582 = P15_59867; ({ const Value t133583[] = {TX(10421), Value(49.0), Value(55.0), listed({listed({Value(0.0), TX(113), Value(0.2)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t133582, NM(127), SITE(82062), t133583, uint32_t(4)); }); });
(void)({ const Value t133584 = P15_59867; ({ const Value t133585[] = {TX(10422), Value(0.45), TX(123), Value(0.7)}; invoke(t133584, NM(128), SITE(82063), t133585, uint32_t(4)); }); });
(void)({ const Value t133586 = P15_59867; ({ const Value t133587[] = {TX(10423), Value(28.0), Value(51.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.6), TX(281), Value(0.08)}), listed({Value(1.0), TX(281), Value(0.0)})})}; invoke(t133586, NM(135), SITE(82064), t133587, uint32_t(4)); }); });
(void)({ const Value t133588 = P15_59867; ({ const Value t133589[] = {TX(10424), Value(0.4), TX(123), Value(0.5)}; invoke(t133588, NM(128), SITE(82065), t133589, uint32_t(4)); }); });
Value O2_59874 = TX(10425);
(void)({ const Value t133590 = P15_59867; ({ const Value t133591[] = {O2_59874, TX(70)}; invoke(t133590, NM(129), SITE(82066), t133591, uint32_t(2)); }); });
(void)({ const Value t133592[] = {P15_59867, Value(45.4), Value(57.4), Value(29.6), Value(46.0), Value(2.8)}; call(G.mesh_879, undefined, t133592, uint32_t(6)); });
(void)({ const Value t133593 = P15_59867; ({ const Value t133594[] = {O2_59874, Value(0.45), TX(123), Value(0.8)}; invoke(t133593, NM(128), SITE(82067), t133594, uint32_t(4)); }); });
(void)({ const Value t133595 = P15_59867; ({ const Value t133596[] = {({ const Value t133597[] = {Value(67.0), Value(38.8), Value(10.8)}; call(G.ell_805, undefined, t133597, uint32_t(3)); }), TX(281)}; invoke(t133595, NM(129), SITE(82068), t133596, uint32_t(2)); }); });
(void)({ const Value t133598 = P15_59867; ({ const Value t133599[] = {({ const Value t133600[] = {Value(67.0), Value(38.8), Value(10.8)}; call(G.ell_805, undefined, t133600, uint32_t(3)); }), Value(0.4), TX(123), Value(0.7)}; invoke(t133598, NM(128), SITE(82069), t133599, uint32_t(4)); }); });
(void)({ const Value t133601 = P15_59867; ({ const Value t133602[] = {({ const Value t133603[] = {Value(67.0), Value(38.8), Value(9.0)}; call(G.ell_805, undefined, t133603, uint32_t(3)); }), TX(70)}; invoke(t133601, NM(129), SITE(82070), t133602, uint32_t(2)); }); });
(void)({ const Value t133604 = P15_59867; ({ const Value t133605[] = {({ const Value t133606[] = {Value(67.0), Value(38.8), Value(7.8)}; call(G.ell_805, undefined, t133606, uint32_t(3)); }), TX(116)}; invoke(t133604, NM(129), SITE(82071), t133605, uint32_t(2)); }); });
(void)({ const Value t133607 = P15_59867; ({ const Value t133608[] = {({ const Value t133609[] = {Value(67.0), Value(38.8), Value(7.0)}; call(G.ell_805, undefined, t133609, uint32_t(3)); }), listed({Value(160.0), Value(170.0), Value(176.0)})}; invoke(t133607, NM(129), SITE(82072), t133608, uint32_t(2)); }); });
(void)({ const Value t133610 = P15_59867; ({ const Value t133611[] = {({ const Value t133612[] = {Value(67.0), Value(38.8), Value(7.0)}; call(G.ell_805, undefined, t133612, uint32_t(3)); }), Value(31.0), Value(46.0), listed({listed({Value(0.0), TX(92), Value(0.3)}), listed({Value(0.5), TX(70), Value(0.04)}), listed({Value(1.0), TX(70), Value(0.3)})})}; invoke(t133610, NM(135), SITE(82073), t133611, uint32_t(4)); }); });
(void)({ const Value t133613 = P15_59867; ({ const Value t133614[] = {TX(10426), Value(0.25), TX(129), Value(0.6)}; invoke(t133613, NM(128), SITE(82074), t133614, uint32_t(4)); }); });
(void)({ const Value t133615 = P15_59867; ({ const Value t133616[] = {({ const Value t133617[] = {Value(67.0), Value(38.8), Value(3.0)}; call(G.ell_805, undefined, t133617, uint32_t(3)); }), Value(0.25), TX(129), Value(0.6)}; invoke(t133615, NM(128), SITE(82075), t133616, uint32_t(4)); }); });
Value M7_59875 = TX(10427);
(void)({ const Value t133618 = P15_59867; ({ const Value t133619[] = {M7_59875, TX(70)}; invoke(t133618, NM(116), SITE(82076), t133619, uint32_t(2)); }); });
(void)({ const Value t133620 = P15_59867; ({ const Value t133621[] = {({ const Value t133622[] = {Value(0.0), Value(37.4), Value(58.0), Value(15.0), Value(1.0)}; call(G.box5_806, undefined, t133622, uint32_t(5)); }), Value(30.0), Value(45.0), listed({listed({Value(0.0), listed({Value(64.0), Value(68.0), Value(71.0)}), Value(0.6)}), listed({Value(0.5), listed({Value(92.0), Value(97.0), Value(100.0)}), Value(0.75)}), listed({Value(1.0), listed({Value(60.0), Value(64.0), Value(67.0)}), Value(0.5)})})}; invoke(t133620, NM(127), SITE(82077), t133621, uint32_t(4)); }); });
{ double y_59878 = 31.0;
for (; (y_59878 < 45.0); (void)(y_59878 = (y_59878 + 1.2))) {
(void)({ const Value t133624 = P15_59867; ({ const Value t133625[] = {glue({TX(10428), Value(y_59878), TX(10429), Value(y_59878)}), Value(0.4), TX(70), Value(0.7)}; invoke(t133624, NM(117), SITE(82078), t133625, uint32_t(4)); }); });
} }
(void)({ const Value t133626[] = {P15_59867, Value(0.0), Value(33.0), Value(28.0), Value(46.4), Value(3.4), listed({Value(16.0), Value(18.0), Value(19.0)}), Value(0.8)}; call(G.mesh_879, undefined, t133626, uint32_t(8)); });
(void)({ const Value t133627 = P15_59867; ({ const Value t133628[] = {M7_59875, Value(0.5), TX(123), Value(0.8)}; invoke(t133627, NM(117), SITE(82079), t133628, uint32_t(4)); }); });
(void)({ const Value t133629 = P15_59867; ({ const Value t133630[] = {TX(10430), Value(28.0), Value(48.0), listed({listed({Value(0.0), TX(281), Value(0.2)}), listed({Value(1.0), TX(113), Value(0.2)})})}; invoke(t133629, NM(135), SITE(82080), t133630, uint32_t(4)); }); });
(void)({ const Value t133631 = P15_59867; ({ const Value t133632[] = {TX(10431), Value(0.35), TX(123), Value(0.5)}; invoke(t133631, NM(128), SITE(82081), t133632, uint32_t(4)); }); });
(void)({ const Value t133633 = P15_59867; ({ const Value t133634[] = {TX(10432), Value(0.55), TX(123), Value(0.75)}; invoke(t133633, NM(117), SITE(82082), t133634, uint32_t(4)); }); });
(void)({ const Value t133635 = P15_59867; ({ const Value t133636[] = {TX(10433), Value(18.0), Value(26.0), listed({listed({Value(0.0), TX(1971), Value(0.5)}), listed({Value(0.5), TX(281), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t133635, NM(127), SITE(82083), t133636, uint32_t(4)); }); });
(void)({ const Value t133637 = P15_59867; ({ const Value t133638[] = {TX(10434), TX(70)}; invoke(t133637, NM(129), SITE(82084), t133638, uint32_t(2)); }); });
(void)({ const Value t133639 = P15_59867; ({ const Value t133640[] = {TX(10435), Value(0.5), TX(281), Value(0.9)}; invoke(t133639, NM(128), SITE(82085), t133640, uint32_t(4)); }); });
for (Walk t133641(listed({Value(32.0), Value(36.6), Value(41.2), Value(45.8)})); t133641.next();) { Value y_59879 = t133641.now();
(void)({ const Value t133642 = P15_59867; ({ const Value t133643[] = {glue({TX(10436), y_59879, TX(10437), add(y_59879, Value(0.3)), TX(10437), add(y_59879, Value(2.2)), TX(10438), add(y_59879, Value(1.8)), TX(91)}), TX(70), Value(0.85)}; invoke(t133642, NM(129), SITE(82086), t133643, uint32_t(3)); }); });
}
(void)({ const Value t133644 = P15_59867; ({ const Value t133645[] = {({ const Value t133646[] = {Value(39.6), Value(37.6), Value(34.6), Value(18.0), Value(0.8)}; call(G.box5_806, undefined, t133646, uint32_t(5)); }), TX(70)}; invoke(t133644, NM(116), SITE(82087), t133645, uint32_t(2)); }); });
(void)({ const Value t133647 = P15_59867; ({ const Value t133648[] = {Value(39.6), Value(37.6), Value(33.0), Value(16.5)}; invoke(t133647, NM(136), SITE(82088), t133648, uint32_t(4)); }); });
(void)({ const Value t133649 = P15_59867; ({ const Value t133650[] = {({ const Value t133651[] = {Value(80.6), Value(79.6), Value(1.3), Value(1.0)}; call(G.ell_805, undefined, t133651, uint32_t(4)); }), listed({Value(222.0), Value(130.0), Value(50.0)})}; invoke(t133649, NM(129), SITE(82089), t133650, uint32_t(2)); }); });
return undefined;
}
// function 32861
Value w9041(const Call& c) { (void)c;   const Value s2_60009 = c.fn->held_()[0];  const Value t134522 = listOf(c[0]); Value x_60013 = element(t134522, 0.0); Value y_60014 = element(t134522, 1.0); 
return glue({Value((num(s2_60009) * num(x_60013))), TX(1), y_60014});
}
// dash 33648
Value w9072(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60184 = c[0]; 
(void)({ const Value t135876 = P15_60184; ({ const Value t135877[] = {({ const Value t135878[] = {Value(26.0), Value(22.6), Value(24.0), Value(7.2), Value(2.0)}; call(G.box4_742, undefined, t135878, uint32_t(5)); }), TX(70)}; invoke(t135876, NM(116), SITE(82920), t135877, uint32_t(2)); }); });
(void)({ const Value t135879 = P15_60184; ({ const Value t135880[] = {({ const Value t135881[] = {Value(27.3), Value(23.8), Value(21.4), Value(4.8), Value(1.2)}; call(G.box4_742, undefined, t135881, uint32_t(5)); }), Value(23.0), Value(29.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t135879, NM(127), SITE(82921), t135880, uint32_t(4)); }); });
(void)({ const Value t135882 = P15_60184; ({ const Value t135883[] = {({ const Value t135884[] = {Value(36.6), Value(29.4), Value(2.8), Value(20.0)}; call(G.box4_742, undefined, t135884, uint32_t(4)); }), TX(70)}; invoke(t135882, NM(116), SITE(82922), t135883, uint32_t(2)); }); });
Value d_60185 = ({ const Value t135885[] = {TX(10855)}; call(G.shut_739, undefined, t135885, uint32_t(1)); });
(void)({ const Value t135886 = P15_60184; ({ const Value t135887[] = {d_60185, listed({Value(36.0), Value(38.0), Value(41.0)})}; invoke(t135886, NM(116), SITE(82923), t135887, uint32_t(2)); }); });
(void)({ const Value t135888 = P15_60184; ({ const Value t135889[] = {d_60185, Value((-31.0)), Value((-15.0)), listed({listed({Value(0.0), listed({Value(36.0), Value(38.0), Value(41.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(62.0), Value(65.0), Value(69.0)}), Value(0.75)}), listed({Value(1.0), listed({Value(98.0), Value(102.0), Value(106.0)}), Value(0.85)})})}; invoke(t135888, NM(127), SITE(82924), t135889, uint32_t(4)); }); });
(void)({ const Value t135890 = P15_60184; ({ const Value t135891[] = {({ const Value t135892[] = {TX(10856)}; call(G.shut_739, undefined, t135892, uint32_t(1)); }), Value((-52.0)), Value((-33.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(42.0), Value(45.0), Value(48.0)})})})}; invoke(t135890, NM(127), SITE(82925), t135891, uint32_t(4)); }); });
(void)({ const Value t135893 = P15_60184; ({ const Value t135894[] = {({ const Value t135895[] = {TX(10857)}; call(G.run2_740, undefined, t135895, uint32_t(1)); }), Value(0.5), TX(70), Value(0.7)}; invoke(t135893, NM(117), SITE(82926), t135894, uint32_t(4)); }); });
(void)({ const Value t135896 = P15_60184; ({ const Value t135897[] = {({ const Value t135898[] = {Value(92.0), Value((-42.6)), Value(9.0), Value(2.4), Value(0.5)}; call(G.box4_742, undefined, t135898, uint32_t(5)); }), TX(70), Value(0.8)}; invoke(t135896, NM(116), SITE(82927), t135897, uint32_t(3)); }); });
(void)({ const Value t135899[] = {P15_60184, Value(128.0), Value((-33.4)), Value(12.0), Value(5.4), Value(3.0), Value(1.0)}; call(G.vent2_750, undefined, t135899, uint32_t(7)); });
(void)({ const Value t135900[] = {P15_60184, Value((-76.0)), Value((-33.0)), Value(9.0), Value(5.4), Value(3.0), Value(1.0)}; call(G.vent2_750, undefined, t135900, uint32_t(7)); });
(void)({ const Value t135901 = P15_60184; ({ const Value t135902[] = {({ const Value t135903[] = {TX(10858)}; call(G.shut_739, undefined, t135903, uint32_t(1)); }), listed({Value(28.0), Value(30.0), Value(32.0)})}; invoke(t135901, NM(116), SITE(82928), t135902, uint32_t(2)); }); });
(void)({ const Value t135904 = P15_60184; ({ const Value t135905[] = {({ const Value t135906[] = {TX(10859)}; call(G.shut_739, undefined, t135906, uint32_t(1)); }), listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t135904, NM(116), SITE(82929), t135905, uint32_t(2)); }); });
(void)({ const Value t135907 = P15_60184; ({ const Value t135908[] = {({ const Value t135909[] = {TX(10860)}; call(G.run2_740, undefined, t135909, uint32_t(1)); }), Value(0.5), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.6)}; invoke(t135907, NM(117), SITE(82930), t135908, uint32_t(4)); }); });
for (Walk t135910(listed({Value((-33.4)), Value(33.4)})); t135910.next();) { Value x_60186 = t135910.now();
{
Value q2_60187 = ({ const Value t135911[] = {Value((num(x_60186) - 6.2)), Value((-42.4)), Value(12.4), Value(23.6), Value(2.4)}; call(G.box4_742, undefined, t135911, uint32_t(5)); });
(void)({ const Value t135912 = P15_60184; ({ const Value t135913[] = {q2_60187, listed({Value(48.0), Value(51.0), Value(54.0)})}; invoke(t135912, NM(116), SITE(82931), t135913, uint32_t(2)); }); });
(void)({ const Value t135914 = P15_60184; ({ const Value t135915[] = {q2_60187, Value((-42.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(34.0), Value(37.0), Value(39.0)})}), listed({Value(1.0), listed({Value(74.0), Value(78.0), Value(82.0)})})})}; invoke(t135914, NM(127), SITE(82932), t135915, uint32_t(4)); }); });
(void)({ const Value t135916 = P15_60184; ({ const Value t135917[] = {q2_60187, Value(0.5), TX(70), Value(0.8)}; invoke(t135916, NM(117), SITE(82933), t135917, uint32_t(4)); }); });
(void)({ const Value t135918 = P15_60184; ({ const Value t135919[] = {({ const Value t135920[] = {x_60186, Value((-24.8)), Value(4.7)}; call(G.ov4_741, undefined, t135920, uint32_t(3)); }), TX(70)}; invoke(t135918, NM(116), SITE(82934), t135919, uint32_t(2)); }); });
(void)({ const Value t135921 = P15_60184; ({ const Value t135922[] = {({ const Value t135923[] = {x_60186, Value((-24.8)), Value(4.5)}; call(G.ov4_741, undefined, t135923, uint32_t(3)); }), Value(0.6), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.9)}; invoke(t135921, NM(117), SITE(82935), t135922, uint32_t(4)); }); });
for (Walk t135924(listed({Value((-2.0)), Value(0.0), Value(2.0)})); t135924.next();) { Value k_60188 = t135924.now();
(void)({ const Value t135925 = P15_60184; ({ const Value t135926[] = {glue({TX(89), Value((num(x_60186) - 3.4)), TX(1), Value(((-24.8) + (num(k_60188) * 0.9))), TX(69), add(x_60186, Value(3.4)), TX(1), Value((((-24.8) + (num(k_60188) * 0.9)) + 1.4))}), Value(0.6), listed({Value(60.0), Value(63.0), Value(66.0)}), Value(0.95)}; invoke(t135925, NM(117), SITE(82936), t135926, uint32_t(4)); }); });
}
(void)({ const Value t135927 = P15_60184; ({ const Value t135928[] = {({ const Value t135929[] = {x_60186, Value((-36.2)), Value(5.0)}; call(G.ov4_741, undefined, t135929, uint32_t(3)); }), listed({Value(16.0), Value(18.0), Value(19.0)})}; invoke(t135927, NM(116), SITE(82937), t135928, uint32_t(2)); }); });
(void)({ const Value t135930 = P15_60184; ({ const Value t135931[] = {({ const Value t135932[] = {x_60186, Value((-36.2)), Value(4.9)}; call(G.ov4_741, undefined, t135932, uint32_t(3)); }), Value(0.5), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.8)}; invoke(t135930, NM(117), SITE(82938), t135931, uint32_t(4)); }); });
(void)({ const Value t135933 = P15_60184; ({ const Value t135934[] = {({ const Value t135935[] = {glue({Value((num(x_60186) - 1.3)), TX(10861), add(x_60186, Value(1.3)), TX(10861), add(x_60186, Value(1.3)), TX(10862), Value((num(x_60186) - 1.3)), TX(10863)})}; call(G.shut_739, undefined, t135935, uint32_t(1)); }), listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t135933, NM(116), SITE(82939), t135934, uint32_t(2)); }); });
(void)({ const Value t135936 = P15_60184; ({ const Value t135937[] = {glue({TX(89), x_60186, TX(10864)}), Value(0.6), TX(92), Value(0.8)}; invoke(t135936, NM(117), SITE(82940), t135937, uint32_t(4)); }); });
}
}
(void)({ const Value t135938 = P15_60184; ({ const Value t135939[] = {({ const Value t135940[] = {Value(45.4), Value((-24.2)), Value(15.0), Value(3.6), Value(0.8)}; call(G.box4_742, undefined, t135940, uint32_t(5)); }), TX(70)}; invoke(t135938, NM(116), SITE(82941), t135939, uint32_t(2)); }); });
(void)({ const Value t135941 = P15_60184; ({ const Value t135942[] = {({ const Value t135943[] = {Value(48.0), Value((-23.6)), Value(7.0), Value(2.4), Value(0.3)}; call(G.box4_742, undefined, t135943, uint32_t(5)); }), listed({Value(44.0), Value(74.0), Value(68.0)}), Value(0.8)}; invoke(t135941, NM(116), SITE(82942), t135942, uint32_t(3)); }); });
(void)({ const Value t135944 = P15_60184; ({ const Value t135945[] = {({ const Value t135946[] = {Value(44.6), Value((-33.4)), Value(17.0), Value(8.2), Value(0.8)}; call(G.box4_742, undefined, t135946, uint32_t(5)); }), Value((-34.0)), Value((-25.0)), listed({listed({Value(0.0), listed({Value(60.0), Value(63.0), Value(66.0)})}), listed({Value(1.0), listed({Value(96.0), Value(100.0), Value(103.0)})})})}; invoke(t135944, NM(127), SITE(82943), t135945, uint32_t(4)); }); });
(void)({ const Value t135947[] = {P15_60184, Value(45.6), Value((-32.6)), Value(15.0), Value(6.6), Value(3.0), Value(1.0)}; call(G.vent2_750, undefined, t135947, uint32_t(7)); });
(void)({ const Value t135948 = P15_60184; ({ const Value t135949[] = {({ const Value t135950[] = {TX(10865)}; call(G.shut_739, undefined, t135950, uint32_t(1)); }), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t135948, NM(116), SITE(82944), t135949, uint32_t(2)); }); });
(void)({ const Value t135951 = P15_60184; ({ const Value t135952[] = {({ const Value t135953[] = {Value(44.4), Value((-43.6)), Value(18.0), Value(7.0), Value(0.8)}; call(G.box4_742, undefined, t135953, uint32_t(5)); }), listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t135951, NM(116), SITE(82945), t135952, uint32_t(2)); }); });
for (Walk t135954(listed({listed({Value((-38.6)), Value(49.0), TX(152)}), listed({Value((-41.4)), Value(55.0), TX(152)})})); t135954.next();) { const Value t135955 = listOf(t135954.now()); Value y_60189 = element(t135955, 0.0); Value x_60190 = element(t135955, 1.0); Value c2_60191 = element(t135955, 2.0);
{
(void)({ const Value t135956 = P15_60184; ({ const Value t135957[] = {glue({TX(10866), y_60189, TX(10867)}), Value(0.5), (less(y_60189, Value((-40.0)), 1) ? listed({Value(150.0), Value(52.0), Value(40.0)}) : listed({Value(54.0), Value(88.0), Value(140.0)})), Value(0.9)}; invoke(t135956, NM(117), SITE(82946), t135957, uint32_t(4)); }); });
(void)({ const Value t135958 = P15_60184; ({ const Value t135959[] = {({ const Value t135960[] = {x_60190, Value((num(y_60189) - 1.0)), Value(2.0), Value(2.0), Value(0.3)}; call(G.box4_742, undefined, t135960, uint32_t(5)); }), c2_60191, Value(0.9)}; invoke(t135958, NM(116), SITE(82947), t135959, uint32_t(3)); }); });
}
}
(void)({ const Value t135961 = P15_60184; ({ const Value t135962[] = {({ const Value t135963[] = {Value(47.4), Value((-48.4)), Value(2.0)}; call(G.ov4_741, undefined, t135963, uint32_t(3)); }), TX(70)}; invoke(t135961, NM(116), SITE(82948), t135962, uint32_t(2)); }); });
(void)({ const Value t135964 = P15_60184; ({ const Value t135965[] = {({ const Value t135966[] = {Value(47.4), Value((-48.4)), Value(1.9)}; call(G.ov4_741, undefined, t135966, uint32_t(3)); }), Value(0.4), TX(129), Value(0.8)}; invoke(t135964, NM(117), SITE(82949), t135965, uint32_t(4)); }); });
(void)({ const Value t135967 = P15_60184; ({ const Value t135968[] = {({ const Value t135969[] = {Value(52.4), Value((-50.0)), Value(9.0), Value(3.6), Value(0.5)}; call(G.box4_742, undefined, t135969, uint32_t(5)); }), TX(70)}; invoke(t135967, NM(116), SITE(82950), t135968, uint32_t(2)); }); });
(void)({ const Value t135970 = P15_60184; ({ const Value t135971[] = {({ const Value t135972[] = {Value(44.4), Value((-59.6)), Value(18.0), Value(7.4), Value(0.6)}; call(G.box4_742, undefined, t135972, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t135970, NM(116), SITE(82951), t135971, uint32_t(2)); }); });
(void)({ const Value t135973 = P15_60184; ({ const Value t135974[] = {({ const Value t135975[] = {Value(48.6), Value((-57.0)), Value(9.0), Value(2.6), Value(0.3)}; call(G.box4_742, undefined, t135975, uint32_t(5)); }), listed({Value(58.0), Value(90.0), Value(78.0)}), Value(0.75)}; invoke(t135973, NM(116), SITE(82952), t135974, uint32_t(3)); }); });
for (Walk t135976(listed({Value(46.4), Value(60.4)})); t135976.next();) { Value x_60192 = t135976.now();
(void)({ const Value t135977 = P15_60184; ({ const Value t135978[] = {({ const Value t135979[] = {x_60192, Value((-56.0)), Value(1.2)}; call(G.ov4_741, undefined, t135979, uint32_t(3)); }), listed({Value(84.0), Value(89.0), Value(93.0)})}; invoke(t135977, NM(116), SITE(82953), t135978, uint32_t(2)); }); });
}
(void)({ const Value t135980 = P15_60184; ({ const Value t135981[] = {({ const Value t135982[] = {TX(10868)}; call(G.shut_739, undefined, t135982, uint32_t(1)); }), Value((-70.0)), Value((-57.0)), listed({listed({Value(0.0), TX(70)}), listed({Value(1.0), listed({Value(48.0), Value(51.0), Value(54.0)})})})}; invoke(t135980, NM(127), SITE(82954), t135981, uint32_t(4)); }); });
(void)({ const Value t135983 = P15_60184; ({ const Value t135984[] = {TX(10869), Value(1.4), listed({Value(70.0), Value(74.0), Value(78.0)}), Value(1.0)}; invoke(t135983, NM(117), SITE(82955), t135984, uint32_t(4)); }); });
(void)({ const Value t135985 = P15_60184; ({ const Value t135986[] = {({ const Value t135987[] = {Value(40.8), Value((-48.4)), Value(3.0), Value(3.4)}; call(G.ov4_741, undefined, t135987, uint32_t(4)); }), Value((-52.0)), Value((-45.0)), listed({listed({Value(0.0), TX(70)}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(93.0)})})})}; invoke(t135985, NM(127), SITE(82956), t135986, uint32_t(4)); }); });
return undefined;
}
// T44 34444
Value w9100(const Call& c) { (void)c;     Value P15_60370 = c[0]; 
return ({ const Value t137473 = get(get(P15_60370, NM(171), SITE(83449)), NM(417), SITE(83450)); truthy(t137473) ? t137473 : (truthy(get(get(P15_60370, NM(171), SITE(83451)), NM(328), SITE(83452))) ? TX(165) : listed({Value(232.0), Value(196.0), Value(28.0)})); });
}
// dash 34774
Value w9114(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60459 = c[0]; 
Value tube8_60460 = TX(11250);
(void)({ const Value t138058 = P15_60459; ({ const Value t138059[] = {tube8_60460, Value(5.0), listed({Value(46.0), Value(56.0), Value(62.0)}), Value(1.0)}; invoke(t138058, NM(117), SITE(83677), t138059, uint32_t(4)); }); });
(void)({ const Value t138060 = P15_60459; ({ const Value t138061[] = {TX(11251), Value(1.2), listed({Value(122.0), Value(136.0), Value(144.0)}), Value(0.55)}; invoke(t138060, NM(117), SITE(83678), t138061, uint32_t(4)); }); });
(void)({ const Value t138062 = P15_60459; ({ const Value t138063[] = {TX(11252), Value(1.2), TX(70), Value(0.9)}; invoke(t138062, NM(117), SITE(83679), t138063, uint32_t(4)); }); });
(void)({ const Value t138064 = P15_60459; ({ const Value t138065[] = {TX(11253), listed({Value(16.0), Value(17.0), Value(19.0)})}; invoke(t138064, NM(116), SITE(83680), t138065, uint32_t(2)); }); });
(void)({ const Value t138066 = P15_60459; ({ const Value t138067[] = {TX(11254), listed({Value(15.0), Value(16.0), Value(18.0)})}; invoke(t138066, NM(116), SITE(83681), t138067, uint32_t(2)); }); });
Value A3_60461 = ({ const Value t138068[] = {TX(11255)}; call(G.shut_739, undefined, t138068, uint32_t(1)); });
(void)({ const Value t138069 = P15_60459; ({ const Value t138070[] = {A3_60461, listed({Value(118.0), Value(125.0), Value(130.0)})}; invoke(t138069, NM(116), SITE(83682), t138070, uint32_t(2)); }); });
(void)({ const Value t138071 = P15_60459; ({ const Value t138072[] = {A3_60461, Value((-62.0)), Value((-36.0)), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.6), TX(70), Value(0.14)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t138071, NM(127), SITE(83683), t138072, uint32_t(4)); }); });
(void)({ const Value t138073 = P15_60459; ({ const Value t138074[] = {({ const Value t138075[] = {TX(11256)}; call(G.run2_740, undefined, t138075, uint32_t(1)); }), Value(0.4), TX(92), Value(0.3)}; invoke(t138073, NM(117), SITE(83684), t138074, uint32_t(4)); }); });
{ double x_60466 = (-70.0);
for (; (x_60466 < 27.0); (void)(x_60466 = (x_60466 + 5.6))) {
{
(void)({ const Value t138077 = P15_60459; ({ const Value t138078[] = {({ const Value t138079[] = {Value(x_60466), Value((-38.0)), Value(0.5)}; call(G.ov4_741, undefined, t138079, uint32_t(3)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t138077, NM(116), SITE(83685), t138078, uint32_t(2)); }); });
(void)({ const Value t138080 = P15_60459; ({ const Value t138081[] = {({ const Value t138082[] = {Value((x_60466 + 1.4)), Value((-44.8)), Value(0.5)}; call(G.ov4_741, undefined, t138082, uint32_t(3)); }), listed({Value(66.0), Value(71.0), Value(75.0)})}; invoke(t138080, NM(116), SITE(83686), t138081, uint32_t(2)); }); });
}
} }
for (Walk t138083(listed({listed({Value(33.0), Value((-41.6))}), listed({Value(37.0), Value((-46.6))}), listed({Value(41.0), Value((-51.8))}), listed({Value(30.0), Value((-47.0))}), listed({Value(34.6), Value((-51.4))})})); t138083.next();) { const Value t138084 = listOf(t138083.now()); Value x_60467 = element(t138084, 0.0); Value y_60468 = element(t138084, 1.0);
(void)({ const Value t138085 = P15_60459; ({ const Value t138086[] = {({ const Value t138087[] = {x_60467, y_60468, Value(0.5)}; call(G.ov4_741, undefined, t138087, uint32_t(3)); }), listed({Value(66.0), Value(71.0), Value(75.0)})}; invoke(t138085, NM(116), SITE(83687), t138086, uint32_t(2)); }); });
}
(void)({ const Value t138088 = P15_60459; ({ const Value t138089[] = {({ const Value t138090[] = {Value(30.6), Value((-42.8)), Value(2.9)}; call(G.ov4_741, undefined, t138090, uint32_t(3)); }), listed({Value(140.0), Value(24.0), Value(26.0)})}; invoke(t138088, NM(116), SITE(83688), t138089, uint32_t(2)); }); });
(void)({ const Value t138091 = P15_60459; ({ const Value t138092[] = {({ const Value t138093[] = {Value(30.6), Value((-42.8)), Value(2.9)}; call(G.ov4_741, undefined, t138093, uint32_t(3)); }), Value((-45.7)), Value((-39.9)), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.4)})})}; invoke(t138091, NM(127), SITE(83689), t138092, uint32_t(4)); }); });
{ double i_60469 = 0.0;
for (; (i_60469 < 6.0); (i_60469 = (i_60469 + 1.0))) {
{
double t_60470 = ((i_60469 * M_PI) / 3.0);
(void)({ const Value t138095 = P15_60459; ({ const Value t138096[] = {({ const Value t138097[] = {Value((30.6 + (std::cos(t_60470) * 2.7))), Value(((-42.8) + (std::sin(t_60470) * 2.7))), Value(0.6)}; call(G.ov4_741, undefined, t138097, uint32_t(3)); }), listed({Value(96.0), Value(14.0), Value(18.0)})}; invoke(t138095, NM(116), SITE(83690), t138096, uint32_t(2)); }); });
}
} }
(void)({ const Value t138098 = P15_60459; ({ const Value t138099[] = {({ const Value t138100[] = {Value(30.6), Value((-42.8)), Value(1.0)}; call(G.ov4_741, undefined, t138100, uint32_t(3)); }), listed({Value(180.0), Value(186.0), Value(190.0)})}; invoke(t138098, NM(116), SITE(83691), t138099, uint32_t(2)); }); });
Value H7_60462 = ({ const Value t138101[] = {TX(11257)}; call(G.shut_739, undefined, t138101, uint32_t(1)); });
(void)({ const Value t138102 = P15_60459; ({ const Value t138103[] = {H7_60462, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t138102, NM(116), SITE(83692), t138103, uint32_t(2)); }); });
(void)({ const Value t138104 = P15_60459; ({ const Value t138105[] = {H7_60462, Value((-37.0)), Value((-21.0)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.5)})})}; invoke(t138104, NM(127), SITE(83693), t138105, uint32_t(4)); }); });
(void)({ const Value t138106 = P15_60459; ({ const Value t138107[] = {({ const Value t138108[] = {TX(11258)}; call(G.run2_740, undefined, t138108, uint32_t(1)); }), Value(0.5), listed({Value(64.0), Value(69.0), Value(73.0)}), Value(0.7)}; invoke(t138106, NM(117), SITE(83694), t138107, uint32_t(4)); }); });
Value X_60463 = ({ const Value t138109[] = {Value(28.0), Value((-31.0)), Value(9.0), Value(5.4), Value(0.5)}; call(G.box4_742, undefined, t138109, uint32_t(5)); });
(void)({ const Value t138110 = P15_60459; ({ const Value t138111[] = {X_60463, listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t138110, NM(116), SITE(83695), t138111, uint32_t(2)); }); });
(void)({ const Value t138112 = P15_60459; ({ const Value t138113[] = {X_60463, Value(0.4), listed({Value(82.0), Value(88.0), Value(92.0)}), Value(0.8)}; invoke(t138112, NM(117), SITE(83696), t138113, uint32_t(4)); }); });
(void)({ const Value t138114 = P15_60459; ({ const Value t138115[] = {({ const Value t138116[] = {Value(30.4), Value((-28.2)), Value(0.7)}; call(G.ov4_741, undefined, t138116, uint32_t(3)); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t138114, NM(116), SITE(83697), t138115, uint32_t(2)); }); });
(void)({ const Value t138117 = P15_60459; ({ const Value t138118[] = {({ const Value t138119[] = {Value(34.4), Value((-28.2)), Value(0.7)}; call(G.ov4_741, undefined, t138119, uint32_t(3)); }), listed({Value(170.0), Value(26.0), Value(28.0)})}; invoke(t138117, NM(116), SITE(83698), t138118, uint32_t(2)); }); });
Value R6_60464 = ({ const Value t138120[] = {TX(11259)}; call(G.shut_739, undefined, t138120, uint32_t(1)); });
(void)({ const Value t138121 = P15_60459; ({ const Value t138122[] = {R6_60464, listed({Value(30.0), Value(33.0), Value(40.0)})}; invoke(t138121, NM(116), SITE(83699), t138122, uint32_t(2)); }); });
(void)({ const Value t138123 = P15_60459; ({ const Value t138124[] = {R6_60464, Value((-25.0)), Value((-16.0)), listed({listed({Value(0.0), TX(70), Value(0.55)}), listed({Value(0.7), listed({Value(66.0), Value(76.0), Value(96.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(124.0), Value(138.0), Value(164.0)}), Value(0.6)})})}; invoke(t138123, NM(127), SITE(83700), t138124, uint32_t(4)); }); });
(void)({ const Value t138125[] = {P15_60459, Value(14.6), Value((-21.9)), Value(1.3), listed({Value(196.0), Value(26.0), Value(30.0)})}; call(G.bulb_911, undefined, t138125, uint32_t(5)); });
(void)({ const Value t138126[] = {P15_60459, Value(18.6), Value((-22.1)), Value(1.3), listed({Value(196.0), Value(26.0), Value(30.0)})}; call(G.bulb_911, undefined, t138126, uint32_t(5)); });
(void)({ const Value t138127[] = {P15_60459, Value((-19.2)), Value((-23.0)), Value(1.4), listed({Value(206.0), Value(168.0), Value(32.0)})}; call(G.bulb_911, undefined, t138127, uint32_t(5)); });
(void)({ const Value t138128[] = {P15_60459, Value((-19.2)), Value((-33.6)), Value(1.4), listed({Value(186.0), Value(26.0), Value(30.0)})}; call(G.bulb_911, undefined, t138128, uint32_t(5)); });
(void)({ const Value t138129[] = {P15_60459, Value((-52.4)), Value((-24.4)), Value(1.3), listed({Value(30.0), Value(128.0), Value(66.0)})}; call(G.bulb_911, undefined, t138129, uint32_t(5)); });
for (Walk t138130(listed({Value((-58.0)), Value((-54.0)), Value((-50.0))})); t138130.next();) { Value x_60471 = t138130.now();
(void)({ const Value t138131[] = {P15_60459, x_60471, Value((-33.4))}; call(G.flick_912, undefined, t138131, uint32_t(3)); });
}
for (Walk t138132(listed({listed({Value((-54.0)), Value((-30.0)), Value(12.0)}), listed({Value((-19.2)), Value((-20.7)), Value(5.4)}), listed({Value((-19.2)), Value((-36.0)), Value(5.4)}), listed({Value((-39.0)), Value((-35.6)), Value(6.0)}), listed({Value((-29.0)), Value((-35.6)), Value(6.0)})})); t138132.next();) { const Value t138133 = listOf(t138132.now()); Value x_60472 = element(t138133, 0.0); Value y_60473 = element(t138133, 1.0); Value w_60474 = element(t138133, 2.0);
{
(void)({ const Value t138134 = P15_60459; ({ const Value t138135[] = {({ const Value t138136[] = {Value((num(x_60472) - (num(w_60474) / 2.0))), Value((num(y_60473) - 0.55)), w_60474, Value(1.1), Value(0.2)}; call(G.box4_742, undefined, t138136, uint32_t(5)); }), listed({Value(206.0), Value(211.0), Value(213.0)}), Value(0.85)}; invoke(t138134, NM(116), SITE(83701), t138135, uint32_t(3)); }); });
(void)({ const Value t138137 = P15_60459; ({ const Value t138138[] = {glue({TX(89), Value(((num(x_60472) - (num(w_60474) / 2.0)) + 0.7)), TX(1), y_60473, TX(7341), Value((num(add(x_60472, Value((num(w_60474) / 2.0)))) - 0.7))}), Value(0.4), listed({Value(40.0), Value(43.0), Value(46.0)}), Value(0.8)}; invoke(t138137, NM(117), SITE(83702), t138138, uint32_t(4)); }); });
}
}
(void)({ const Value t138139[] = {P15_60459, listed({listed({Value((-72.0)), Value((-24.0))}), listed({Value((-69.0)), Value((-35.0))}), listed({Value(24.0), Value((-35.0))}), listed({Value(42.4), Value((-24.0))})})}; call(G.screws_910, undefined, t138139, uint32_t(2)); });
(void)({ const Value t138140 = P15_60459; ({ const Value t138141[] = {({ const Value t138142[] = {Value((-64.0)), Value((-29.0)), Value(3.0)}; call(G.ov4_741, undefined, t138142, uint32_t(3)); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t138140, NM(116), SITE(83703), t138141, uint32_t(2)); }); });
(void)({ const Value t138143 = P15_60459; ({ const Value t138144[] = {({ const Value t138145[] = {Value((-64.0)), Value((-29.0)), Value(1.5)}; call(G.ov4_741, undefined, t138145, uint32_t(3)); }), TX(70)}; invoke(t138143, NM(116), SITE(83704), t138144, uint32_t(2)); }); });
(void)({ const Value t138146 = P15_60459; ({ const Value t138147[] = {({ const Value t138148[] = {TX(11260)}; call(G.shut_739, undefined, t138148, uint32_t(1)); }), listed({Value(196.0), Value(30.0), Value(28.0)})}; invoke(t138146, NM(116), SITE(83705), t138147, uint32_t(2)); }); });
(void)({ const Value t138149 = P15_60459; ({ const Value t138150[] = {TX(11261), Value(2.0), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(1.0)}; invoke(t138149, NM(117), SITE(83706), t138150, uint32_t(4)); }); });
(void)({ const Value t138151 = P15_60459; ({ const Value t138152[] = {TX(11262), Value(0.5), TX(92), Value(0.35)}; invoke(t138151, NM(117), SITE(83707), t138152, uint32_t(4)); }); });
Value K2_60465 = ({ const Value t138153[] = {Value(38.4), Value((-57.0)), Value(5.4), Value(8.6), Value(2.6)}; call(G.box4_742, undefined, t138153, uint32_t(5)); });
(void)({ const Value t138154 = P15_60459; ({ const Value t138155[] = {K2_60465, listed({Value(222.0), Value(220.0), Value(208.0)})}; invoke(t138154, NM(116), SITE(83708), t138155, uint32_t(2)); }); });
(void)({ const Value t138156 = P15_60459; ({ const Value t138157[] = {K2_60465, Value((-57.0)), Value((-48.0)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.6), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.4)})})}; invoke(t138156, NM(127), SITE(83709), t138157, uint32_t(4)); }); });
return undefined;
}
// draw 35432
Value w9176(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60848 = c[0]; Value L5_60849 = c[1]; Value X_60850 = c[2]; 
const Value t139223 = listOf(({ const Value t139222[] = {P15_60848, L5_60849, X_60850, made(SHAPE(1477), {Value(0.84), Value(0.62), Value(9.0), Value(16.0), Value(6.0)})}; call(G.gap_926, undefined, t139222, uint32_t(4)); })); Value x_60851 = element(t139223, 0.0); Value y_60852 = element(t139223, 1.0);
(void)({ const Value t139224[] = {P15_60848, ({ const Value t139225[] = {Value((num(x_60851) * 0.92)), Value(0.0), Value((num(x_60851) * 0.52)), Value((num(y_60852) - 2.0)), Value(4.0)}; call(G.between_937, undefined, t139225, uint32_t(5)); }), Value(0.0), y_60852, Value(0.08)}; call(G.raise_929, undefined, t139224, uint32_t(5)); });
(void)({ const Value t139226[] = {P15_60848, ({ const Value t139227[] = {Value((num(x_60851) * 0.92)), Value(0.0), Value((num(x_60851) * 0.52)), Value((num(y_60852) - 2.0)), Value(4.0)}; call(G.two3_935, undefined, t139227, uint32_t(5)); }), Value(0.34), Value(1.6)}; call(G.fold_928, undefined, t139226, uint32_t(4)); });
(void)({ const Value t139228[] = {P15_60848, Value((num(x_60851) * 1.18)), Value((num(x_60851) * 1.3)), Value(0.0), add(L5_60849, Value(20.0)), Value(3.0), Value(26.0), made(SHAPE(1473), {Value(3.0)})}; call(G.wing2_924, undefined, t139228, uint32_t(8)); });
for (Walk t139229(listed({Value((-1.0)), Value(1.0)})); t139229.next();) { Value s2_60853 = t139229.now();
{
Value w_60854 = ({ const Value t139230[] = {Value((num(L5_60849) * 0.3))}; call(X_60850, undefined, t139230, uint32_t(1)); });
(void)({ const Value t139231[] = {P15_60848, listed({listed({Value(((num(s2_60853) * num(w_60854)) * 0.33)), Value((num(L5_60849) * 0.25))}), listed({Value(((num(s2_60853) * num(w_60854)) * 0.45)), Value((num(L5_60849) * 0.24))}), listed({Value(((num(s2_60853) * num(w_60854)) * 0.44)), Value((num(L5_60849) * 0.35))}), listed({Value(((num(s2_60853) * num(w_60854)) * 0.37)), Value((num(L5_60849) * 0.43))}), listed({Value(((num(s2_60853) * num(w_60854)) * 0.29)), Value((num(L5_60849) * 0.44))})}), made(SHAPE(1482), {Value(1.0), Value(2.0)})}; call(G.hole3_930, undefined, t139231, uint32_t(3)); });
}
}
return undefined;
}
// door 36337
Value w9283(const Call& c) { (void)c;     Value D11_61331 = c[0]; 
(void)({ const Value t140574 = D11_61331; ({ const Value t140575[] = {TX(11423), Value(0.4), TX(70), Value(0.8)}; invoke(t140574, NM(117), SITE(84558), t140575, uint32_t(4)); }); });
{ double b_61332 = 3.0;
for (; (b_61332 < 60.0); (void)(b_61332 = (b_61332 + 6.0))) {
(void)({ const Value t140577 = D11_61331; ({ const Value t140578[] = {({ const Value t140579 = D11_61331; ({ const Value t140580[] = {Value(b_61332), Value(1.7), Value(0.5)}; invoke(t140579, NM(15), SITE(84559), t140580, uint32_t(3)); }); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t140577, NM(116), SITE(84560), t140578, uint32_t(2)); }); });
} }
(void)({ const Value t140581 = D11_61331; ({ const Value t140582[] = {({ const Value t140583 = D11_61331; ({ const Value t140584[] = {Value(8.0), Value(7.0), Value(17.0), Value(11.0), Value(1.0)}; invoke(t140583, NM(476), SITE(84561), t140584, uint32_t(5)); }); }), TX(70)}; invoke(t140581, NM(116), SITE(84562), t140582, uint32_t(2)); }); });
(void)({ const Value t140585 = D11_61331; ({ const Value t140586[] = {TX(11424), Value(1.2), TX(59), Value(0.9), Value(2.0)}; invoke(t140585, NM(117), SITE(84563), t140586, uint32_t(5)); }); });
(void)({ const Value t140587 = D11_61331; ({ const Value t140588[] = {TX(11425), Value(0.5), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.7)}; invoke(t140587, NM(48), SITE(84564), t140588, uint32_t(4)); }); });
{ double i_61333 = 0.0;
for (; (i_61333 < 9.0); (i_61333 = (i_61333 + 1.0))) {
(void)({ const Value t140590 = D11_61331; ({ const Value t140591[] = {listed({listed({Value((8.0 + (i_61333 * 6.0))), Value(14.0)}), listed({Value((2.0 + (i_61333 * 6.0))), Value(58.0)})}), Value(0.5), listed({Value(46.0), Value(50.0), Value(54.0)}), Value(0.4)}; invoke(t140590, NM(117), SITE(84565), t140591, uint32_t(4)); }); });
} }
return undefined;
}
// pickOf 37645
Value w9384(const Call& c) { Globals& G = *now_; (void)c;     Value l_61665 = c[0]; Value i_61666 = c[1]; 
Value n3_61667 = lengthOf(l_61665, SITE(85281));
Value k_61668 = Value(1.0);
for (Walk t142047(G.STEPS_999); t142047.next();) { Value s2_61669 = t142047.now();
if (truthy(({ const double t142048 = Jmod(num(n3_61667), num(s2_61669)); truthy(t142048) ? Value(t142048) : Value(equal(s2_61669, Value(1.0))); }))) {
{
(void)(k_61668 = s2_61669);
break;
}
}
}
return element(l_61665, Jmod(num(add(Value(Jmod((num(i_61666) * num(k_61668)), num(n3_61667))), n3_61667)), num(n3_61667)));
}
// solid 38198
Value w9410(const Call& c) { Globals& G = *now_; (void)c;     Value s2_61743 = c[0]; 
Value r4_61744 = undefined; Value g_61745 = undefined;
if (equal(lengthOf(s2_61743, SITE(85389)), Value(7.0))) {
{
(void)(r4_61744 = ({ const Value t142154[] = {({ const Value t142155 = s2_61743; ({ const Value t142156[] = {Value(1.0), Value(3.0)}; invoke(t142155, NM(74), SITE(85391), t142156, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(85390)), undefined, t142154, uint32_t(2)); }));
(void)(g_61745 = ({ const Value t142157[] = {({ const Value t142158 = s2_61743; ({ const Value t142159[] = {Value(3.0), Value(5.0)}; invoke(t142158, NM(74), SITE(85393), t142159, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(85392)), undefined, t142157, uint32_t(2)); }));
}
} else {
{
if ((!equal(element(s2_61743, 0.0), TX(246)) || (num(({ const Value t142160 = s2_61743; ({ const Value t142161[] = {add(({ const Value t142162 = s2_61743; ({ const Value t142163[] = {TX(1)}; invoke(t142162, NM(230), SITE(85394), t142163, uint32_t(1)); }); }), Value(1.0)), Value((-1.0))}; invoke(t142160, NM(74), SITE(85395), t142161, uint32_t(2)); }); })) < 0.85))) {
return Value(false);
}
Value q2_61746 = ({ const Value t142166 = ({ const Value t142164 = s2_61743; ({ const Value t142165[] = {Value(5.0)}; invoke(t142164, NM(74), SITE(85396), t142165, uint32_t(1)); }); }); ({ const Value t142167[] = {TX(1)}; invoke(t142166, NM(20), SITE(85397), t142167, uint32_t(1)); }); });
(void)(r4_61744 = Value(num(element(q2_61746, 0.0))));
(void)(g_61745 = Value(num(element(q2_61746, 1.0))));
}
}
return Value(({ double t142169 = ({ Value t142168 = r4_61744; Jmax(num(t142168), num(g_61745)); }); less(Value(t142169), get(G.S9_1060, NM(524), SITE(85398)), 2); }));
}
// n 38947
Value w9512(const Call& c) { (void)c;     Value r4_62193 = c[0]; 
return Value((1.0 + double(i32((num(({ const Value t142902[] = {Value(4.0)}; call(r4_62193, undefined, t142902, uint32_t(1)); })) * 2.0)) | i32(0.0))));
}
// sightOf 39093
Value w9519(const Call& c) { Globals& G = *now_; (void)c;     Value land2_62247 = c[0]; Value what_62248 = c[1]; 
return ({ const Value t142985 = ({ Value t142983; t142983 = ({ const Value t142984 = element(G.OWN2_1117, land2_62247); if (t142984.none()) goto L142982; element(t142984, what_62248); }); L142982: t142983; }); truthy(t142985) ? t142985 : element(G.SIGHTS_1119, what_62248); });
}
// age2 41358
Value f9661(Value k2_63022, Value used_63009) { 
return ({ const Value t144751 = used_63009; ({ const Value t144752[] = {k2_63022}; invoke(t144751, NM(230), SITE(87197), t144752, uint32_t(1)); }); });
}
// sure 41642
Value w9687(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_63123 = c.fn->held_()[0]; const Value z_63125 = c.fn->held_()[1];  Value g_63136 = c[0]; 
return ({ const Value t145003[] = {K2_63123, Value((equal(z_63125, Value(480.0)) ? 330.0 : 176.0)), g_63136, Value(104.0)}; call(G.kindAt_1233, undefined, t145003, uint32_t(4)); });
}
// warm2 41976
Value w9715(const Call& c) { (void)c;     Value e_63373 = c[0]; 
return Value(less(get(e_63373, NM(1475), SITE(87787)), Value(0.4), 1));
}
// market 44122
Value w9932(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64450 = c[0]; Value q2_64451 = c[1]; Value T6_64452 = c[2]; 
const Value t148761 = K2_64450; needObject(t148761); Value c2_64453 = get(t148761, NM(186), SITE(89949)); const Value t148762 = T6_64452; needObject(t148762); Value m3_64454 = get(t148762, NM(302), SITE(89950));
{ double j_64455 = 0.0;
for (; (j_64455 < 3.0); (j_64455 = (j_64455 + 1.0))) {
{
const Value t148767 = listOf(({ const Value t148764 = T6_64452; ({ const Value t148765[] = {({ Value t148766 = get(q2_64451, NM(103), SITE(89951)); add(t148766, Value(((j_64455 - 1.0) * 4.4))); })}; invoke(t148764, NM(81), SITE(89952), t148765, uint32_t(1)); }); })); Value x_64456 = element(t148767, 0.0); Value y_64457 = element(t148767, 1.0); Value a2_64458 = ({ Value t148768 = listed({listed({Value(190.0), Value(60.0), Value(52.0)}), listed({Value(84.0), Value(124.0), Value(92.0)}), listed({Value(200.0), Value(160.0), Value(70.0)})}); element(t148768, j_64455); });
(void)({ const Value t148769 = get(T6_64452, NM(190), SITE(89953)); set(c2_64453, NM(289), t148769, SITE(89954)); t148769; });
(void)({ const double t148770 = 0.8; set(c2_64453, NM(290), Value(t148770), SITE(89955)); t148770; });
(void)({ const Value t148773 = ({ const Value t148771 = T6_64452; ({ const Value t148772[] = {listed({Value(140.0), Value(104.0), Value(72.0)})}; invoke(t148771, NM(204), SITE(89956), t148772, uint32_t(1)); }); }); set(c2_64453, NM(27), t148773, SITE(89957)); t148773; });
(void)({ const Value t148774 = c2_64453; invoke(t148774, NM(119), SITE(89958), nullptr, uint32_t(0)); });
(void)({ const Value t148775 = c2_64453; ({ const Value t148776[] = {Value((num(x_64456) - (1.5 * num(m3_64454)))), Value((num(y_64457) - (0.9 * num(m3_64454)))), Value((3.0 * num(m3_64454))), Value((0.9 * num(m3_64454)))}; invoke(t148775, NM(120), SITE(89959), t148776, uint32_t(4)); }); });
(void)({ const Value t148777 = c2_64453; invoke(t148777, NM(204), SITE(89960), nullptr, uint32_t(0)); });
(void)({ const Value t148778 = c2_64453; invoke(t148778, NM(291), SITE(89961), nullptr, uint32_t(0)); });
{ double e_64459 = 0.0;
for (; (e_64459 < 6.0); (e_64459 = (e_64459 + 1.0))) {
{
(void)({ const Value t148782 = ({ const Value t148780 = T6_64452; ({ const Value t148781[] = {(truthy(double(i32(e_64459) & i32(1.0))) ? listed({Value(226.0), Value(222.0), Value(212.0)}) : a2_64458)}; invoke(t148780, NM(204), SITE(89962), t148781, uint32_t(1)); }); }); set(c2_64453, NM(27), t148782, SITE(89963)); t148782; });
(void)({ const Value t148783 = c2_64453; invoke(t148783, NM(119), SITE(89964), nullptr, uint32_t(0)); });
(void)({ const Value t148784 = c2_64453; ({ const Value t148785[] = {add(x_64456, Value((((-1.6) + (e_64459 * 0.535)) * num(m3_64454)))), Value((num(y_64457) - (2.6 * num(m3_64454))))}; invoke(t148784, NM(326), SITE(89965), t148785, uint32_t(2)); }); });
(void)({ const Value t148786 = c2_64453; ({ const Value t148787[] = {add(x_64456, Value((((-1.6) + ((e_64459 + 1.0) * 0.535)) * num(m3_64454)))), Value((num(y_64457) - (2.6 * num(m3_64454))))}; invoke(t148786, NM(276), SITE(89966), t148787, uint32_t(2)); }); });
(void)({ const Value t148788 = c2_64453; ({ const Value t148789[] = {add(x_64456, Value((((-1.9) + ((e_64459 + 1.0) * 0.635)) * num(m3_64454)))), Value((num(y_64457) - (2.0 * num(m3_64454))))}; invoke(t148788, NM(276), SITE(89967), t148789, uint32_t(2)); }); });
(void)({ const Value t148790 = c2_64453; ({ const Value t148791[] = {add(x_64456, Value((((-1.9) + (e_64459 * 0.635)) * num(m3_64454)))), Value((num(y_64457) - (2.0 * num(m3_64454))))}; invoke(t148790, NM(276), SITE(89968), t148791, uint32_t(2)); }); });
(void)({ const Value t148792 = c2_64453; invoke(t148792, NM(204), SITE(89969), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t148793 = c2_64453; invoke(t148793, NM(119), SITE(89970), nullptr, uint32_t(0)); });
(void)({ const Value t148794 = c2_64453; ({ const Value t148795[] = {Value((num(x_64456) - (1.5 * num(m3_64454)))), Value((num(y_64457) - (2.5 * num(m3_64454))))}; invoke(t148794, NM(326), SITE(89971), t148795, uint32_t(2)); }); });
(void)({ const Value t148796 = c2_64453; ({ const Value t148797[] = {Value((num(x_64456) - (1.5 * num(m3_64454)))), y_64457}; invoke(t148796, NM(276), SITE(89972), t148797, uint32_t(2)); }); });
(void)({ const Value t148798 = c2_64453; ({ const Value t148799[] = {add(x_64456, Value((1.5 * num(m3_64454)))), Value((num(y_64457) - (2.5 * num(m3_64454))))}; invoke(t148798, NM(326), SITE(89973), t148799, uint32_t(2)); }); });
(void)({ const Value t148800 = c2_64453; ({ const Value t148801[] = {add(x_64456, Value((1.5 * num(m3_64454)))), y_64457}; invoke(t148800, NM(276), SITE(89974), t148801, uint32_t(2)); }); });
(void)({ const Value t148802 = c2_64453; invoke(t148802, NM(291), SITE(89975), nullptr, uint32_t(0)); });
{ double e_64460 = 0.0;
for (; (e_64460 < 8.0); (e_64460 = (e_64460 + 1.0))) {
{
(void)({ const Value t148808 = ({ const Value t148804 = T6_64452; ({ const Value t148805[] = {({ Value t148807 = listed({listed({Value(206.0), Value(80.0), Value(60.0)}), listed({Value(226.0), Value(190.0), Value(80.0)}), listed({Value(126.0), Value(147.0), Value(90.0)})}); element(t148807, Jmod(({ double t148806 = e_64460; (t148806 + j_64455); }), 3.0)); })}; invoke(t148804, NM(204), SITE(89976), t148805, uint32_t(1)); }); }); set(c2_64453, NM(27), t148808, SITE(89977)); t148808; });
(void)({ const Value t148809 = c2_64453; invoke(t148809, NM(119), SITE(89978), nullptr, uint32_t(0)); });
(void)({ const Value t148810 = c2_64453; ({ const Value t148811[] = {add(x_64456, Value((((-1.2) + (e_64460 * 0.34)) * num(m3_64454)))), Value((num(y_64457) - (0.98 * num(m3_64454)))), Value((0.15 * num(m3_64454))), Value(0.0), Value(G.TAU12_1338)}; invoke(t148810, NM(275), SITE(89979), t148811, uint32_t(5)); }); });
(void)({ const Value t148812 = c2_64453; invoke(t148812, NM(204), SITE(89980), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t148813 = K2_64450; ({ const Value t148814[] = {add(({ Value t148815 = get(q2_64451, NM(103), SITE(89981)); add(t148815, Value(((j_64455 - 1.0) * 4.4))); }), Value(2.2)), get(q2_64451, NM(493), SITE(89982)), ({ Obj* t148816 = object(3); copyInto(t148816, ({ const Value t148817 = K2_64450; ({ const Value t148818[] = {({ Value t148819 = get(q2_64451, NM(495), SITE(89983)); add(t148819, Value(j_64455)); })}; invoke(t148817, NM(631), SITE(89984), t148818, uint32_t(1)); }); })); t148816->put(NM(370), Value((-1.0))); t148816->put(NM(361), (truthy(double(i32(j_64455) & i32(1.0))) ? TX(500) : TX(1076))); Value{t148816}; })}; invoke(t148813, NM(505), SITE(89985), t148814, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 45322
Value w9996(const Call& c) { (void)c;   const double W9_65011 = num(c.fn->held_()[0]);  Value __65015 = c[0]; Value q2_65016 = c[1]; 
return listed({listed({Value(((-W9_65011) + ((num(q2_65016) * W9_65011) / 16.0))), Value(0.7)}), listed({Value((((-W9_65011) + 0.8) + ((num(q2_65016) * W9_65011) / 16.0))), Value(2.7)})});
}
// function 45866
Value w10034(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65320 = c[0]; Value i_65321 = c[1]; Value T6_65322 = c[2]; 
Value y_65323 = ({ const Value t151525 = K2_65320; ({ const Value t151526[] = {Value(0.0), get(i_65321, NM(493), SITE(91689))}; invoke(t151525, NM(593), SITE(91690), t151526, uint32_t(2)); }); });
if (less(y_65323, get(K2_65320, NM(591), SITE(91691)), 1)) {
return undefined;
}
double k_65324 = double(i32((num(({ const Value t151527 = T6_65322; ({ const Value t151528[] = {Value(1.0)}; invoke(t151527, NM(61), SITE(91692), t151528, uint32_t(1)); }); })) * 3.0)) | i32(0.0)); double dir_65325 = (less(({ const Value t151529 = T6_65322; ({ const Value t151530[] = {Value(2.0)}; invoke(t151529, NM(61), SITE(91693), t151530, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value x_65326 = ({ Value t151536 = get(i_65321, NM(103), SITE(91694)); add(t151536, ({ const Value t151531[] = {K2_65320, Value(5200.0), Value((5.0 + (2.0 * num(({ const Value t151532 = T6_65322; ({ const Value t151533[] = {Value(3.0)}; invoke(t151532, NM(61), SITE(91695), t151533, uint32_t(1)); }); }))))), ({ const Value t151534 = T6_65322; ({ const Value t151535[] = {Value(4.0)}; invoke(t151534, NM(61), SITE(91696), t151535, uint32_t(1)); }); }), Value(dir_65325)}; call(G.run3_1163, undefined, t151531, uint32_t(5)); })); }); Value g_65327 = ({ const Value t151537 = K2_65320; ({ const Value t151538[] = {Value(0.11), get(T6_65322, NM(302), SITE(91697))}; invoke(t151537, NM(34), SITE(91698), t151538, uint32_t(2)); }); }); Value P15_65328 = ({ Value t151542 = ({ Obj* t151539 = object(3); copyInto(t151539, T6_65322); t151539->put(NM(477), ({ const Value t151540 = K2_65320; ({ const Value t151541[] = {x_65326, get(i_65321, NM(493), SITE(91699))}; invoke(t151540, NM(592), SITE(91700), t151541, uint32_t(2)); }); })); t151539->put(NM(8), y_65323); Value{t151539}; }); f477(K2_65320, t151542, made(SHAPE(1565), {g_65327, Value(dir_65325)})); }); Value len3_65329 = element(listed({Value(190.0), Value(220.0), Value(150.0)}), k_65324);
if ((std::fabs((({ Value t151545 = ({ const Value t151543 = P15_65328; ({ const Value t151544[] = {Value(0.0)}; invoke(t151543, NM(477), SITE(91701), t151544, uint32_t(1)); }); }); (num(t151545) - num(get(get(K2_65320, NM(476), SITE(91702)), NM(7), SITE(91703)))); }) - 300.0)) > 1500.0)) {
return undefined;
}
if ((k_65324 < 2.0)) {
{
(void)({ const Value t151546[] = {P15_65328, len3_65329, Value(13.0), ({ Value t151549 = listed({listed({Value(46.0), Value(74.0), Value(98.0)}), listed({Value(132.0), Value(56.0), Value(48.0)}), listed({Value(62.0), Value(66.0), Value(72.0)})}); element(t151549, double(i32((num(({ const Value t151547 = T6_65322; ({ const Value t151548[] = {Value(5.0)}; invoke(t151547, NM(61), SITE(91704), t151548, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), listed({Value(128.0), Value(54.0), Value(46.0)})}; call(G.hull4_1373, undefined, t151546, uint32_t(5)); });
(void)({ const Value t151550 = P15_65328; ({ const Value t151551[] = {Value(((-num(len3_65329)) * 0.46)), Value(13.0), Value(17.0), Value(24.0), listed({Value(220.0), Value(218.0), Value(208.0)})}; invoke(t151550, NM(476), SITE(91705), t151551, uint32_t(5)); }); });
(void)({ const Value t151552 = P15_65328; ({ const Value t151553[] = {Value(((-num(len3_65329)) * 0.47)), Value(34.0), Value(21.0), Value(3.4), listed({Value(220.0), Value(218.0), Value(208.0)})}; invoke(t151552, NM(476), SITE(91706), t151553, uint32_t(5)); }); });
(void)({ const Value t151554 = P15_65328; ({ const Value t151555[] = {Value(((-num(len3_65329)) * 0.455)), Value(18.0), Value(5.0), Value(4.0), Value(3.2), Value(4.0), Value(1.8), Value(1.6), get(i_65321, NM(492), SITE(91707))}; invoke(t151554, NM(569), SITE(91708), t151555, uint32_t(9)); }); });
(void)({ const Value t151556 = P15_65328; ({ const Value t151557[] = {Value(((-num(len3_65329)) * 0.49)), Value(13.0), Value(6.0), Value(28.0), listed({Value(168.0), Value(76.0), Value(58.0)}), Value(false)}; invoke(t151556, NM(476), SITE(91709), t151557, uint32_t(6)); }); });
if (!truthy(k_65324)) {
{ double e_65330 = 0.0;
for (; (e_65330 < 9.0); (e_65330 = (e_65330 + 1.0))) {
{
double h4_65331 = (1.0 + double(i32((num(({ const Value t151559 = T6_65322; ({ const Value t151560[] = {Value(6.0), Value(e_65330)}; invoke(t151559, NM(61), SITE(91710), t151560, uint32_t(2)); }); })) * 4.0)) | i32(0.0)));
{ double q2_65332 = 0.0;
for (; (q2_65332 < h4_65331); (q2_65332 = (q2_65332 + 1.0))) {
(void)({ const Value t151562 = P15_65328; ({ const Value t151563[] = {Value(({ double t151564 = ((-num(len3_65329)) * 0.34); (t151564 + (e_65330 * 14.4)); })), Value((13.4 + (q2_65332 * 5.0))), Value(13.4), Value(5.0), ({ Value t151568 = listed({listed({Value(146.0), Value(66.0), Value(52.0)}), listed({Value(54.0), Value(92.0), Value(128.0)}), listed({Value(92.0), Value(120.0), Value(92.0)}), listed({Value(176.0), Value(146.0), Value(74.0)}), listed({Value(200.0), Value(196.0), Value(186.0)})}); element(t151568, double(i32((num(({ const Value t151565 = T6_65322; ({ const Value t151566[] = {Value(7.0), Value(({ double t151567 = (e_65330 * 5.0); (t151567 + q2_65332); }))}; invoke(t151565, NM(61), SITE(91711), t151566, uint32_t(2)); }); })) * 5.0)) | i32(0.0))); }), Value(less(get(T6_65322, NM(302), SITE(91712)), Value(0.5), 1))}; invoke(t151562, NM(476), SITE(91713), t151563, uint32_t(6)); }); });
} }
}
} }
} else {
(void)({ const Value t151569 = P15_65328; ({ const Value t151570[] = {listed({listed({listed({Value(((-num(len3_65329)) * 0.34)), Value(15.6)}), listed({Value((num(len3_65329) * 0.4)), Value(15.6)})}), listed({listed({Value(0.0), Value(13.0)}), listed({Value(0.0), Value(24.0)})}), listed({listed({Value((-6.0)), Value(22.0)}), listed({Value(6.0), Value(22.0)})}), listed({listed({Value((num(len3_65329) * 0.3)), Value(13.0)}), listed({Value((num(len3_65329) * 0.3)), Value(20.0)})})}), listed({Value(176.0), Value(170.0), Value(156.0)}), Value(Jmax(0.8, (0.8 * num(get(T6_65322, NM(302), SITE(91714))))))}; invoke(t151569, NM(210), SITE(91715), t151570, uint32_t(3)); }); });
}
(void)({ const Value t151571 = P15_65328; ({ const Value t151572[] = {listed({listed({listed({Value((num(len3_65329) * 0.44)), Value(14.0)}), listed({Value((num(len3_65329) * 0.44)), Value(28.0)})})}), get(P15_65328, NM(190), SITE(91716)), Value(0.7)}; invoke(t151571, NM(210), SITE(91717), t151572, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t151573[] = {P15_65328, len3_65329, Value(11.0), listed({Value(226.0), Value(224.0), Value(216.0)}), listed({Value(58.0), Value(84.0), Value(112.0)})}; call(G.hull4_1373, undefined, t151573, uint32_t(5)); });
(void)({ const Value t151574 = P15_65328; ({ const Value t151575[] = {Value(((-num(len3_65329)) * 0.42)), Value(11.0), Value((num(len3_65329) * 0.74)), Value(10.0), listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t151574, NM(476), SITE(91718), t151575, uint32_t(5)); }); });
(void)({ const Value t151576 = P15_65328; ({ const Value t151577[] = {Value(((-num(len3_65329)) * 0.36)), Value(21.0), Value((num(len3_65329) * 0.6)), Value(5.0), listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t151576, NM(476), SITE(91719), t151577, uint32_t(5)); }); });
(void)({ const Value t151578 = P15_65328; ({ const Value t151579[] = {Value(((-num(len3_65329)) * 0.4)), Value(14.0), Value(26.0), Value(2.0), Value(((num(len3_65329) * 0.72) / 26.0)), Value(4.4), Value(2.2), Value(1.8), get(i_65321, NM(492), SITE(91720)), made(SHAPE(510), {Value(1.0), Value(0.7)})}; invoke(t151578, NM(569), SITE(91721), t151579, uint32_t(10)); }); });
(void)({ const Value t151580 = P15_65328; ({ const Value t151581[] = {Value(((-num(len3_65329)) * 0.2)), Value(26.0), Value(8.0), Value(11.0), listed({Value(186.0), Value(70.0), Value(56.0)})}; invoke(t151580, NM(476), SITE(91722), t151581, uint32_t(5)); }); });
(void)({ const Value t151582 = P15_65328; ({ const Value t151583[] = {Value(((-num(len3_65329)) * 0.17)), Value(38.0), Value(1.4), Value(6.0), Value(14.0), Value(0.3), Value(8.0), listed({Value(130.0), Value(128.0), Value(126.0)})}; invoke(t151582, NM(573), SITE(91723), t151583, uint32_t(8)); }); });
}
}
(void)({ const Value t151584 = P15_65328; ({ const Value t151585[] = {Value((num(len3_65329) * 0.44)), Value(28.0), Value(1.7), G.WHITE3_1156, Value(0.9)}; invoke(t151584, NM(133), SITE(91724), t151585, uint32_t(5)); }); });
(void)({ const Value t151586 = P15_65328; ({ const Value t151587[] = {Value(((-num(len3_65329)) * 0.4)), Value(38.0), Value(1.7), G.WHITE3_1156, Value(0.9)}; invoke(t151586, NM(133), SITE(91725), t151587, uint32_t(5)); }); });
return undefined;
}
// move 46737
Value w10111(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65762 = c[0]; Value i_65763 = c[1]; Value T6_65764 = c[2]; Value z_65765 = c[3]; 
double m3_65766 = ({ Value t152438 = get(K2_65762, NM(116), SITE(92236)); (num(t152438) / num(add(z_65765, get(K2_65762, NM(587), SITE(92237))))); });
return listed({({ Obj* t152439 = object(2); copyInto(t152439, i_65763); t152439->put(NM(493), z_65765); Value{t152439}; }), ({ Obj* t152440 = object(5); copyInto(t152440, T6_65764); t152440->put(NM(477), ({ const Value t152441 = K2_65762; ({ const Value t152442[] = {get(i_65763, NM(103), SITE(92238)), z_65765}; invoke(t152441, NM(592), SITE(92239), t152442, uint32_t(2)); }); })); t152440->put(NM(8), ({ const Value t152443 = K2_65762; ({ const Value t152444[] = {({ const Value t152445 = get(K2_65762, NM(104), SITE(92240)); ({ const Value t152446[] = {get(i_65763, NM(103), SITE(92241)), z_65765}; invoke(t152445, NM(81), SITE(92242), t152446, uint32_t(2)); }); }), z_65765}; invoke(t152443, NM(593), SITE(92243), t152444, uint32_t(2)); }); })); t152440->put(NM(302), Value(m3_65766)); t152440->put(NM(559), ({ const Value t152447[] = {K2_65762, z_65765}; call(G.near22_1401, undefined, t152447, uint32_t(2)); })); Value{t152440}; })});
}
// out 47251
Value w10145(const Call& c) { (void)c;     Value K2_65831 = c[0]; 
return Value((less(get(get(K2_65831, NM(207), SITE(92327)), NM(630), SITE(92328)), Value((-4.0)), 1) && less(get(get(K2_65831, NM(501), SITE(92329)), NM(489), SITE(92330)), Value(0.3), 0)));
}
// storknest 47604
Value w10182(const Call& c) { Globals& G = *now_; (void)c;     Value K2_66063 = c[0]; Value q2_66064 = c[1]; Value T6_66065 = c[2]; 
Value P15_66066 = f477(K2_66063, T6_66065, undefined); Value doy_66067 = ({ const Value t153093[] = {K2_66063}; call(G.doyOf_1165, undefined, t153093, uint32_t(1)); }); bool here3_66068 = (less(doy_66067, Value(84.0), 1) && less(doy_66067, Value(238.0), 0));
(void)({ const Value t153094 = P15_66066; ({ const Value t153095[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(8.6)})})}), listed({Value(140.0), Value(118.0), Value(92.0)}), Value(Jmax(1.6, (0.24 * num(get(T6_66065, NM(302), SITE(92668))))))}; invoke(t153094, NM(210), SITE(92669), t153095, uint32_t(3)); }); });
(void)({ const Value t153096 = P15_66066; ({ const Value t153097[] = {listed({listed({Value((-0.95)), Value(8.6)}), listed({Value((-0.8)), Value(9.4)}), listed({Value(0.8), Value(9.4)}), listed({Value(0.95), Value(8.6)})}), listed({Value(112.0), Value(90.0), Value(66.0)})}; invoke(t153096, NM(562), SITE(92670), t153097, uint32_t(2)); }); });
(void)({ const Value t153098 = P15_66066; ({ const Value t153099[] = {({ const Value t153100 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t153101[] = {Value(function(w10183, "", 1, {}, 2))}; invoke(t153100, NM(16), SITE(92671), t153101, uint32_t(1)); }); }), get(P15_66066, NM(190), SITE(92672)), Value(0.7)}; invoke(t153098, NM(210), SITE(92673), t153099, uint32_t(3)); }); });
if (!here3_66068) {
return undefined;
}
for (Walk t153102(listed({listed({Value((-0.2)), Value(1.0)}), listed({Value(0.42), Value((-1.0))})})); t153102.next();) { const Value t153103 = listOf(t153102.now()); Value a2_66070 = element(t153103, 0.0); Value d_66071 = element(t153103, 1.0);
{
(void)({ const Value t153104 = P15_66066; ({ const Value t153105[] = {listed({listed({listed({a2_66070, Value(9.4)}), listed({a2_66070, Value(10.0)})})}), listed({Value(196.0), Value(70.0), Value(50.0)}), Value(1.2)}; invoke(t153104, NM(210), SITE(92674), t153105, uint32_t(3)); }); });
(void)({ const Value t153106 = P15_66066; ({ const Value t153107[] = {a2_66070, Value(10.2), Value(0.42), Value(0.2), listed({Value(232.0), Value(230.0), Value(224.0)})}; invoke(t153106, NM(564), SITE(92675), t153107, uint32_t(5)); }); });
(void)({ const Value t153108 = P15_66066; ({ const Value t153109[] = {listed({listed({Value((num(a2_66070) - (0.42 * num(d_66071)))), Value(10.2)}), listed({Value((num(a2_66070) - (0.72 * num(d_66071)))), Value(10.0)}), listed({Value((num(a2_66070) - (0.2 * num(d_66071)))), Value(10.02)})}), listed({Value(40.0), Value(42.0), Value(44.0)}), Value(false)}; invoke(t153108, NM(562), SITE(92676), t153109, uint32_t(3)); }); });
(void)({ const Value t153110 = P15_66066; ({ const Value t153111[] = {listed({listed({listed({add(a2_66070, Value((0.3 * num(d_66071)))), Value(10.3)}), listed({add(a2_66070, Value((0.36 * num(d_66071)))), Value(10.75)})})}), listed({Value(230.0), Value(228.0), Value(222.0)}), Value(2.0)}; invoke(t153110, NM(210), SITE(92677), t153111, uint32_t(3)); }); });
(void)({ const Value t153112 = P15_66066; ({ const Value t153113[] = {listed({listed({listed({add(a2_66070, Value((0.38 * num(d_66071)))), Value(10.78)}), listed({add(a2_66070, Value((0.85 * num(d_66071)))), Value(10.66)})})}), listed({Value(204.0), Value(74.0), Value(48.0)}), Value(1.4)}; invoke(t153112, NM(210), SITE(92678), t153113, uint32_t(3)); }); });
}
}
return undefined;
}
// species 48312
Value w10234(const Call& c) { (void)c;     Value r4_66366 = c[0]; 
return (less(r4_66366, Value(0.5), 0) ? listed({TX(225), Value(7.0), Value(13.0)}) : (less(r4_66366, Value(0.62), 0) ? listed({TX(1979), Value(13.0), Value(20.0)}) : listed({TX(24), Value(1.5), Value(4.0)})));
}
// row2 49819
Value w10301(const Call& c) { (void)c;     Value a2_66550 = c[0]; Value b_66551 = c[1]; Value n3_66552 = c[2]; Value y_66553 = c[3]; 
return ({ const Value t154175 = global(NM(122), SITE(93287)); ({ const Value t154176[] = {made(SHAPE(6), {n3_66552}), Value(function(w10302, "", 2, {a2_66550, b_66551, n3_66552, y_66553}, 2))}; invoke(t154175, NM(123), SITE(93288), t154176, uint32_t(2)); }); });
}
// mind 50748
Value w10358(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_66718 = c[0]; Value odd3_66719 = c[1]; Value back6_66720 = c[2]; Value town2_66721 = c[3]; 
if (truthy(({ const Value t154602 = ({ const Value t154599 = get(get(self, NM(790), SITE(93590)), NM(393), SITE(93591)); truthy(t154599) ? t154599 : ({ const Value t154598 = odd3_66719; !truthy(t154598) ? t154598 : get(get(self, NM(790), SITE(93592)), NM(2360), SITE(93593)); }); }); !truthy(t154602) ? t154602 : Value(!truthy(({ const Value t154600 = G.SILENT_1614; ({ const Value t154601[] = {get(o_66718, NM(152), SITE(93594))}; invoke(t154600, NM(84), SITE(93595), t154601, uint32_t(1)); }); }))); }))) {
return ({ const Value t154603 = self; ({ const Value t154604[] = {o_66718, odd3_66719}; invoke(t154603, NM(1090), SITE(93596), t154604, uint32_t(2)); }); });
}
Value q2_66722 = get(self, NM(1253), SITE(93597)); double p_66723 = ({ double t154606 = ({ Value t154605 = (truthy(odd3_66719) ? get(q2_66722, NM(2952), SITE(93598)) : get(q2_66722, NM(875), SITE(93599))); (num(t154605) * (less(get(o_66718, NM(370), SITE(93600)), Value(0.0), 1) ? 1.0 : 0.25)); }); (t154606 * (truthy(town2_66721) ? 0.5 : 1.0)); });
(void)({ const double t154607 = 0.0; set(o_66718, NM(2953), Value(t154607), SITE(93601)); t154607; });
Value r4_66724 = ({ const Value t154608 = self; invoke(t154608, NM(1383), SITE(93602), nullptr, uint32_t(0)); });
if (({ Value t154610 = ({ const Value t154609 = self; invoke(t154609, NM(1383), SITE(93603), nullptr, uint32_t(0)); }); less(t154610, Value((truthy(odd3_66719) ? 0.4 : 0.12)), 0); })) {
(void)({ const double t154612 = (0.7 + (0.5 * num(({ const Value t154611 = self; invoke(t154611, NM(1383), SITE(93604), nullptr, uint32_t(0)); })))); set(o_66718, NM(66), Value(t154612), SITE(93605)); t154612; });
}
if ((less(r4_66724, Value(p_66723), 1) || ({ Value t154613 = get(get(self, NM(790), SITE(93606)), NM(502), SITE(93607)); less(t154613, get(self, NM(2335), SITE(93608)), 0); }))) {
return undefined;
}
Value how_66725 = ({ const Value t154614[] = {get(q2_66722, NM(2075), SITE(93609)), ({ const Value t154615 = self; invoke(t154615, NM(1383), SITE(93610), nullptr, uint32_t(0)); })}; call(G.pickWay_1623, undefined, t154614, uint32_t(2)); });
if (truthy(({ const Value t154619 = ({ const Value t154617 = back6_66720; !truthy(t154617) ? t154617 : Value(({ Value t154616 = how_66725; equal(t154616, Value(G.TAP_1618)); })); }); !truthy(t154619) ? t154619 : Value(less(({ const Value t154618 = self; invoke(t154618, NM(1383), SITE(93611), nullptr, uint32_t(0)); }), Value(0.4), 0)); }))) {
(void)(how_66725 = Value(G.SHORT4_1619));
}
if (truthy(({ const Value t154620 = self; ({ const Value t154621[] = {o_66718, how_66725, (truthy(odd3_66719) ? (truthy(back6_66720) ? TX(11814) : TX(11815)) : TX(500))}; invoke(t154620, NM(2943), SITE(93612), t154621, uint32_t(3)); }); }))) {
{
(void)({ const double t154622 = 1.0; set(o_66718, NM(2953), Value(t154622), SITE(93613)); t154622; });
(void)({ const Value t154627 = ({ Value t154626 = get(get(self, NM(790), SITE(93614)), NM(502), SITE(93615)); add(t154626, ({ Arr* t154623 = array(2); spread(t154623, ({ const Value t154624 = get(q2_66722, NM(723), SITE(93616)); truthy(t154624) ? t154624 : listed({Value(15.0), Value(90.0)}); })); t154623->push(Value(Jpow(num(({ const Value t154625 = self; invoke(t154625, NM(1383), SITE(93617), nullptr, uint32_t(0)); })), 2.2))); const Value t154623r = call(G.mix3_265, undefined, t154623->a, uint32_t(t154623->n)); keep(t154623); t154623r; })); }); set(self, NM(2335), t154627, SITE(93618)); t154627; });
}
}
return undefined;
}
// flash 50794
Value w10364(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value T6_66745 = get(self, NM(790), SITE(93685)); Value s2_66746 = get(T6_66745, NM(103), SITE(93686));
(void)({ const double t154677 = Jmin(6.0, num(add(get(self, NM(2414), SITE(93687)), Value(1.0)))); set(self, NM(2414), Value(t154677), SITE(93688)); t154677; });
if (less(get(self, NM(2414), SITE(93689)), Value(4.0), 1)) {
return undefined;
}
(void)({ const Value t154678 = self; ({ const Value t154679[] = {Value(true)}; invoke(t154678, NM(774), SITE(93690), t154679, uint32_t(1)); }); });
double n3_66747 = 0.0;
for (Walk t154680(get(T6_66745, NM(117), SITE(93691))); t154680.next();) { Value o_66748 = t154680.now();
{
double d_66749 = (num(get(o_66748, NM(103), SITE(93692))) - num(s2_66746));
if (truthy(({ const Value t154686 = ({ const Value t154684 = ({ const Value t154681 = get(o_66748, NM(780), SITE(93693)); truthy(t154681) ? t154681 : get(o_66748, NM(822), SITE(93694)); }); truthy(t154684) ? t154684 : ({ const Value t154682 = G.SILENT_1614; ({ const Value t154683[] = {get(o_66748, NM(152), SITE(93695))}; invoke(t154682, NM(84), SITE(93696), t154683, uint32_t(1)); }); }); }); truthy(t154686) ? t154686 : Value(!truthy((less(get(o_66748, NM(370), SITE(93698)), Value(0.0), 0) ? Value(((d_66749 > 12.0) && (d_66749 < 150.0))) : ({ const Value t154685 = get(o_66748, NM(845), SITE(93697)); !truthy(t154685) ? t154685 : Value((std::fabs(d_66749) < 25.0)); })))); }))) {
continue;
}
if (((n3_66747 < 2.0) && ({ Value t154689 = ({ const Value t154687 = self; invoke(t154687, NM(1383), SITE(93699), nullptr, uint32_t(0)); }); less(t154689, ({ const Value t154688 = get(get(get(self, NM(1253), SITE(93700)), NM(2122), SITE(93701)), NM(1051), SITE(93702)); !t154688.none() ? t154688 : Value(0.22); }), 0); }))) {
{
(n3_66747 = (n3_66747 + 1.0));
(void)({ const Value t154690 = get(self, NM(2162), SITE(93703)); ({ const Value t154691[] = {made(SHAPE(1612), {o_66748, Value((0.4 + (0.7 * num(({ const Value t154692 = self; invoke(t154692, NM(1383), SITE(93704), nullptr, uint32_t(0)); }))))), Value(function(w10365, "do", 1, {}, 2))})}; invoke(t154690, NM(2), SITE(93705), t154691, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// in 51280
Value w10389(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_66816 = c[0]; Value b_66817 = c[1]; 
return add(a2_66816, Value(({ double t154818 = (num(b_66817) - num(a2_66816)); (t154818 * num(({ const Value t154817 = self; invoke(t154817, NM(1383), SITE(93844), nullptr, uint32_t(0)); }))); })));
}
// list 52574
Value w10517(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67498 = c[0]; Value t_67499 = c[1]; Value me_67500 = c[2]; Value W9_67501 = c[3]; 
Value l_67502 = ({ const Value t156552 = self; ({ const Value t156553[] = {o_67498, W9_67501}; invoke(t156552, NM(1186), SITE(95654), t156553, uint32_t(2)); }); }); Value us_67503 = made(SHAPE(1645), {get(self, NM(790), SITE(95655)), get(me_67500, NM(60), SITE(95656)), get(me_67500, NM(129), SITE(95657)), Value(Jmax(0.0, num(t_67499))), W9_67501, get(me_67500, NM(101), SITE(95658))});
(void)({ const Value t156554 = l_67502; ({ const Value t156555[] = {us_67503}; invoke(t156554, NM(2), SITE(95659), t156555, uint32_t(1)); }); });
return l_67502;
}
// function 52675
Value w10533(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value o_67578 = c[0]; 
return ({ const Value t156728 = self; ({ const Value t156729[] = {o_67578}; invoke(t156728, NM(417), SITE(95797), t156729, uint32_t(1)); }); });
}
// weekday 54169
Value w10640(const Call& c) { (void)c;     Value year_68266 = c[0]; Value doy_68267 = c[1]; 
Value n3_68268 = add(doy_68267, Value(2.0));
{ double y_68269 = 2026.0;
for (; less(Value(y_68269), year_68266, 0); (y_68269 = (y_68269 + 1.0))) {
(void)(n3_68268 = ({ Value t158780 = n3_68268; add(t158780, Value((truthy(Jmod(y_68269, 4.0)) ? 365.0 : 366.0))); }));
} }
{ Value y_68270 = year_68266;
for (; less(y_68270, Value(2026.0), 0); (y_68270 = Value((num(y_68270) + 1.0)))) {
(void)(n3_68268 = Value(({ Value t158782 = n3_68268; (num(t158782) - (truthy(Jmod(num(y_68270), 4.0)) ? 365.0 : 366.0)); })));
} }
return Value(Jmod((Jmod(num(n3_68268), 7.0) + 7.0), 7.0));
}
// thumb 56561
Value w10871(const Call& c) { Globals& G = *now_; (void)c;     Value t_69455 = c[0]; 
return made(SHAPE(1697), {listed({Value(0.48), Value((-0.04))}), G.E_1856, Value((0.1 * num(({ const Value t161991[] = {Value((num(t_69455) * 4.0))}; call(G.sin3_1842, undefined, t161991, uint32_t(1)); }))))});
}
// doze 56625
Value w10895(const Call& c) { Globals& G = *now_; (void)c;     Value t_69493 = c[0]; 
return made(SHAPE(1704), {Value(0.47), Value((-0.12)), listed({Value(0.2), Value((-0.4))}), listed({Value(0.16), Value((-0.4))}), listed({listed({Value(0.62), Value(0.0)}), listed({Value(0.56), Value(0.0)})}), Value((0.55 + (0.06 * num(({ const Value t162049[] = {Value((num(t_69493) * 1.3))}; call(G.sin3_1842, undefined, t162049, uint32_t(1)); })))))});
}
// fiddle 56654
Value w10909(const Call& c) { Globals& G = *now_; (void)c;     Value t_69512 = c[0]; 
return made(SHAPE(1713), {listed({Value(0.42), Value(0.06)}), listed({Value((0.3 + (0.12 * num(({ const Value t162088[] = {Value((num(t_69512) * 8.0))}; call(G.sin3_1842, undefined, t162088, uint32_t(1)); }))))), Value((0.02 - (0.1 * num(({ const Value t162089[] = {Value((num(t_69512) * 8.0))}; call(G.sin3_1842, undefined, t162089, uint32_t(1)); })))))}), Value(0.14), Value((0.03 * num(({ const Value t162090[] = {Value((num(t_69512) * 4.0))}; call(G.sin3_1842, undefined, t162090, uint32_t(1)); })))), listed({listed({Value(0.12), Value((0.04 * num(({ const Value t162091[] = {Value(0.0), ({ const Value t162092[] = {Value((num(t_69512) * 8.0))}; call(G.sin3_1842, undefined, t162092, uint32_t(1)); })}; call(G.max3_1845, undefined, t162091, uint32_t(2)); }))))}), listed({Value((-0.06)), Value(0.0)})})});
}
// golf 56712
Value w10952(const Call& c) { Globals& G = *now_; (void)c;     Value t_69554 = c[0]; 
double u_69555 = Jmod(num(t_69554), 5.0); double a2_69556 = ({ Value t162156 = ({ const Value t162154[] = {Value(u_69555), Value(0.8), Value(1.8)}; call(G.ease3_1852, undefined, t162154, uint32_t(3)); }); (num(t162156) * (1.0 - num(({ const Value t162155[] = {Value(u_69555), Value(2.1), Value(2.3)}; call(G.ease3_1852, undefined, t162155, uint32_t(3)); })))); }); double b_69557 = ({ Value t162159 = ({ const Value t162157[] = {Value(u_69555), Value(2.1), Value(2.5)}; call(G.ease3_1852, undefined, t162157, uint32_t(3)); }); (num(t162159) * (1.0 - num(({ const Value t162158[] = {Value(u_69555), Value(3.6), Value(4.4)}; call(G.ease3_1852, undefined, t162158, uint32_t(3)); })))); });
return made(SHAPE(1702), {Value(0.28), Value(0.86), listed({Value(((0.3 - (0.55 * a2_69556)) + (0.25 * b_69557))), Value((((-0.4) + (0.55 * a2_69556)) + (0.6 * b_69557)))}), listed({Value(((0.28 - (0.5 * a2_69556)) + (0.25 * b_69557))), Value((((-0.38) + (0.5 * a2_69556)) + (0.58 * b_69557)))}), Value((0.25 - (0.4 * b_69557)))});
}
// jack 56723
Value w10957(const Call& c) { Globals& G = *now_; (void)c;     Value t_69562 = c[0]; 
Value u_69563 = ({ const Value t162167[] = {({ const Value t162168[] = {Value((num(t_69562) * 4.0))}; call(G.sin3_1842, undefined, t162168, uint32_t(1)); })}; call(G.abs2_1844, undefined, t162167, uint32_t(1)); });
return made(SHAPE(1727), {({ const Value t162169[] = {listed({Value(0.2), Value((-0.46))}), listed({Value(0.16), Value(0.52)}), u_69563}; call(G.mid2_1854, undefined, t162169, uint32_t(3)); }), ({ const Value t162170[] = {listed({Value((-0.16)), Value((-0.46))}), listed({Value((-0.14)), Value(0.52)}), u_69563}; call(G.mid2_1854, undefined, t162170, uint32_t(3)); }), listed({listed({Value((0.06 + (0.24 * num(u_69563)))), Value(0.0)}), listed({Value(((-0.04) - (0.24 * num(u_69563)))), Value(0.0)})}), Value((0.1 * num(({ const Value t162171[] = {({ const Value t162172[] = {Value((num(t_69562) * 8.0))}; call(G.sin3_1842, undefined, t162172, uint32_t(1)); })}; call(G.abs2_1844, undefined, t162171, uint32_t(1)); }))))});
}
// function 57693
Value w10990(const Call& c) { (void)c;   const Value s2_69609 = c.fn->held_()[0];  Value i_69612 = c[0]; 
return ({ const Value t162262[] = {({ const Value t162263 = s2_69609; ({ const Value t162264[] = {i_69612, add(i_69612, Value(2.0))}; invoke(t162263, NM(74), SITE(101042), t162264, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(101041)), undefined, t162262, uint32_t(2)); });
}
// own4 60668
Value w11045(const Call& c) { (void)c;     Value o_69873 = c[0]; 
Value q2_69874 = glue({({ const Value t162695 = get(o_69873, NM(80), SITE(101263)); !t162695.none() ? t162695 : TX(2); }), get(o_69873, NM(460), SITE(101264)), get(o_69873, NM(258), SITE(101265)), get(o_69873, NM(284), SITE(101266))});
double h4_69875 = 7.0;
{ double i_69876 = 0.0;
for (; ({ double t162697 = i_69876; less(Value(t162697), lengthOf(q2_69874, SITE(101267)), 0); }); (i_69876 = (i_69876 + 1.0))) {
(void)(h4_69875 = double(i32(num(({ double t162700 = (h4_69875 * 31.0); add(Value(t162700), ({ const Value t162698 = q2_69874; ({ const Value t162699[] = {Value(i_69876)}; invoke(t162698, NM(513), SITE(101268), t162699, uint32_t(1)); }); })); }))) | i32(0.0)));
} }
return Value(Jmod(double(u32(h4_69875) >> (u32(0.0) & 31)), 997.0));
}
// paved 60784
Value w11051(const Call& c) { (void)c;     Value q2_69887 = c[0]; Value side8_69888 = c[1]; 
return (less(side8_69888, Value(0.0), 0) ? get(q2_69887, NM(57), SITE(101272)) : get(q2_69887, NM(203), SITE(101273)));
}
// function 61565
Value w11174(const Call& c) { (void)c;   const Value busy3_70309 = c.fn->held_()[0]; const Value S44_70305 = c.fn->held_()[1]; const Value T6_70311 = c.fn->held_()[2];   
return ({ const Value t163750 = call(busy3_70309, undefined, nullptr, uint32_t(0)); truthy(t163750) ? t163750 : Value(less(get(S44_70305, NM(174), SITE(102111)), T6_70311, 1)); });
}
// past 63049
bool f11273(Value q2_70842, Value hit3_70813, Value g_70792) { 
return (!truthy(get(q2_70842, NM(1070), SITE(103457))) || ({ Value t165668 = get(q2_70842, NM(735), SITE(103458)); less(t165668, Value(({ double t165667 = ({ double t165666 = (truthy(hit3_70813) ? ({ Value t165665 = ({ Value t165664 = get(get(hit3_70813, NM(476), SITE(103459)), NM(7), SITE(103460)); add(t165664, get(get(hit3_70813, NM(476), SITE(103461)), NM(60), SITE(103462))); }); (num(t165665) - num(get(g_70792, NM(103), SITE(103463)))); }) : 5.0); (t165666 + (num(get(g_70792, NM(85), SITE(103464))) / 2.0)); }); (t165667 + (truthy(get(get(q2_70842, NM(1070), SITE(103465)), NM(621), SITE(103466))) ? 4.0 : 1.0)); })), 1); }));
}
// table3 63752
Value w11323(const Call& c) { (void)c;     Value S44_71011 = c[0]; Value t166271 = c[1]; if (t166271.undef()) t166271 = Value(1.8); Value w_71012 = t166271; 
return ({ const Value t166272 = S44_71011; ({ const Value t166273[] = {(equal(get(get(S44_71011, NM(1136), SITE(103954)), NM(83), SITE(103955)), TX(55)) ? TX(1109) : ({ const Value t166274 = S44_71011; ({ const Value t166275[] = {TX(11913), TX(1109)}; invoke(t166274, NM(1128), SITE(103953), t166275, uint32_t(2)); }); })), get(S44_71011, NM(7), SITE(103956)), Value((num(get(S44_71011, NM(493), SITE(103957))) - 0.04)), made(SHAPE(1767), {({ const Value t166276 = S44_71011; ({ const Value t166277[] = {Value(3.0), Value(4.0), Value(5.0)}; invoke(t166276, NM(1128), SITE(103958), t166277, uint32_t(3)); }); })})}; invoke(t166272, NM(411), SITE(103959), t166273, uint32_t(4)); }); });
}
// function 66328
Value w11353(const Call& c) { (void)c;   const Value S44_71083 = c.fn->held_()[0];  Value g_71084 = c[0]; 
return ({ const Value t166556 = get(g_71084, NM(1585), SITE(104150)); !truthy(t166556) ? t166556 : Value(({ Value t166555 = get(g_71084, NM(103), SITE(104151)); less(t166555, get(get(S44_71083, NM(1136), SITE(104152)), NM(103), SITE(104153)), 1); })); });
}
// function 68219
Value w11399(const Call& c) { (void)c;   const Value p_71227 = c.fn->held_()[0];  Value a2_71228 = c[0]; 
return ({ const Value t167564 = a2_71228; ({ const Value t167565[] = {p_71227, Value(3.3), made(SHAPE(272), {Value(1.0)})}; invoke(t167564, NM(1131), SITE(104886), t167565, uint32_t(3)); }); });
}
// behind 70338
Value w11594(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_71830 = c[0]; Value z_71831 = c[1]; Value half6_71832 = c[2]; Value X_71833 = c[3]; Value Z03_71834 = c[4]; Value h4_71835 = c[5]; 
const Value t170090 = get(self, NM(287), SITE(107006)); needObject(t170090); Value s2_71836 = get(t170090, NM(103), SITE(107007)); Value dz_71837 = get(t170090, NM(587), SITE(107008)); double k_71838 = (1.0 / num(add(z_71831, dz_71837))); double K2_71839 = (1.0 / num(add(Z03_71834, dz_71837))); double a2_71840 = (((num(x_71830) - num(half6_71832)) - num(s2_71836)) * k_71838); double b_71841 = ((num(add(x_71830, half6_71832)) - num(s2_71836)) * k_71838); double A3_71842 = (((num(X_71833) - num(h4_71835)) - num(s2_71836)) * K2_71839); double B14_71843 = ((num(add(X_71833, h4_71835)) - num(s2_71836)) * K2_71839);
return ({ const Value t170091[] = {Value((({ Value t170094 = ({ const Value t170092[] = {Value(b_71841), Value(B14_71843)}; call(G.min9_2188, undefined, t170092, uint32_t(2)); }); (num(t170094) - num(({ const Value t170093[] = {Value(a2_71840), Value(A3_71842)}; call(G.max9_2189, undefined, t170093, uint32_t(2)); }))); }) / (b_71841 - a2_71840))), Value(0.0), Value(1.0)}; call(G.clamp7_2194, undefined, t170091, uint32_t(3)); });
}
// smoke 70875
Value w11689(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72394 = c[0]; Value a2_72395 = c[1]; Value x_72396 = c[2]; Value y_72397 = c[3]; Value m3_72398 = c[4]; Value t_72399 = c[5]; 
Value P15_72400 = ({ const Value t170981[] = {K2_72394, a2_72395, x_72396, y_72397, m3_72398}; call(G.pen2_2212, undefined, t170981, uint32_t(5)); });
(void)({ const Value t170982 = get(K2_72394, NM(186), SITE(107523)); invoke(t170982, NM(35), SITE(107524), nullptr, uint32_t(0)); });
{ double i_72401 = 0.0;
for (; (i_72401 < 7.0); (i_72401 = (i_72401 + 1.0))) {
{
Value u_72402 = ({ Value t170984 = get(K2_72394, NM(502), SITE(107525)); f417(t170984, 0.3, i_72401, Value(7.0), undefined); });
(void)({ Value t170988 = get(K2_72394, NM(186), SITE(107527)); ({ const double t170987 = ({ Value t170986 = ({ const Value t170985 = get(a2_72395, NM(1157), SITE(107526)); truthy(t170985) ? t170985 : Value(0.35); }); (num(t170986) * (1.0 - num(u_72402))); }); set(t170988, NM(30), Value(t170987), SITE(107528)); t170987; }); });
(void)({ const Value t170989 = P15_72400; ({ const Value t170990[] = {Value(({ double t170992 = (0.25 * std::sin(({ double t170991 = (num(u_72402) * 5.0); (t170991 + (i_72401 * 2.0)); }))); (t170992 + (num(u_72402) * 0.5)); })), ({ Value t170994 = ({ const Value t170993 = get(a2_72395, NM(140), SITE(107529)); truthy(t170993) ? t170993 : Value(0.9); }); add(t170994, Value((num(u_72402) * 2.0))); }), Value((0.12 + (0.35 * num(u_72402)))), ({ const Value t170995[] = {({ const Value t170996 = get(a2_72395, NM(512), SITE(107530)); truthy(t170996) ? t170996 : TX(817); })}; call(t_72399, undefined, t170995, uint32_t(1)); }), Value(false)}; invoke(t170989, NM(349), SITE(107531), t170990, uint32_t(5)); }); });
}
} }
(void)({ const Value t170997 = get(K2_72394, NM(186), SITE(107532)); invoke(t170997, NM(40), SITE(107533), nullptr, uint32_t(0)); });
return undefined;
}
// lot 74005
Value w11927(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_73571 = c[0]; 
Value q2_73572 = ({ const Value t173255 = get(self, NM(1309), SITE(108771)); ({ const Value t173256[] = {id_73571}; invoke(t173255, NM(75), SITE(108772), t173256, uint32_t(1)); }); });
if ((!truthy(q2_73572) || ({ Value t173257 = get(q2_73572, NM(126), SITE(108773)); less(t173257, Value((num(get(self, NM(639), SITE(108774))) - 1.0)), 0); }))) {
(void)({ const Value t173258 = get(self, NM(1309), SITE(108775)); ({ const Value t173259[] = {id_73571, (q2_73572 = made(SHAPE(1841), {Value(0.0), Value((-1.0)), Value(1.0), Value(false), Value(0.0), Value(0.0), Value(false)}))}; invoke(t173258, NM(76), SITE(108776), t173259, uint32_t(2)); }); });
}
(void)({ Value t173261 = q2_73572; ({ const Value t173260 = get(self, NM(639), SITE(108777)); set(t173261, NM(126), t173260, SITE(108778)); t173260; }); });
return q2_73572;
}
// tiles 75878
Value w12035(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74125 = c[0]; Value e_74126 = c[1]; Value c2_74127 = c[2]; Value P15_74128 = c[3]; Value t_74129 = c[4]; 
(void)({ const Value t175248 = ({ const Value t175247[] = {listed({Value(152.0), Value(78.0), Value(58.0)})}; call(P15_74128, undefined, t175247, uint32_t(1)); }); set(c2_74127, NM(27), t175248, SITE(110636)); t175248; });
{ double i_74130 = 0.0;
for (; (i_74130 < 5.0); (i_74130 = (i_74130 + 1.0))) {
{
(void)({ const Value t175250 = c2_74127; invoke(t175250, NM(35), SITE(110637), nullptr, uint32_t(0)); });
(void)({ const Value t175251 = c2_74127; ({ const Value t175252[] = {Value(({ double t175254 = ((-i_74130) * 0.9); (t175254 + (0.5 * std::sin(({ double t175253 = (num(t_74129) * 2.0); (t175253 + (i_74130 * 2.0)); })))); })), Value((0.8 * std::sin(({ double t175255 = (num(t_74129) * 1.7); (t175255 + (i_74130 * 1.3)); }))))}; invoke(t175251, NM(187), SITE(110638), t175252, uint32_t(2)); }); });
(void)({ const Value t175256 = c2_74127; ({ const Value t175257[] = {Value(({ double t175258 = (num(t_74129) * (4.0 + i_74130)); (t175258 + i_74130); }))}; invoke(t175256, NM(279), SITE(110639), t175257, uint32_t(1)); }); });
(void)({ const Value t175259 = c2_74127; invoke(t175259, NM(119), SITE(110640), nullptr, uint32_t(0)); });
(void)({ const Value t175260 = c2_74127; ({ const Value t175261[] = {Value((-0.2)), Value((-0.06))}; invoke(t175260, NM(326), SITE(110641), t175261, uint32_t(2)); }); });
(void)({ const Value t175262 = c2_74127; ({ const Value t175263[] = {Value(0.0), Value(0.1), Value(0.2), Value((-0.06))}; invoke(t175262, NM(327), SITE(110642), t175263, uint32_t(4)); }); });
(void)({ const Value t175264 = c2_74127; ({ const Value t175265[] = {Value(0.2), Value(0.02)}; invoke(t175264, NM(276), SITE(110643), t175265, uint32_t(2)); }); });
(void)({ const Value t175266 = c2_74127; ({ const Value t175267[] = {Value(0.0), Value(0.18), Value((-0.2)), Value(0.02)}; invoke(t175266, NM(327), SITE(110644), t175267, uint32_t(4)); }); });
(void)({ const Value t175268 = c2_74127; invoke(t175268, NM(277), SITE(110645), nullptr, uint32_t(0)); });
(void)({ const Value t175269 = c2_74127; invoke(t175269, NM(204), SITE(110646), nullptr, uint32_t(0)); });
(void)({ const Value t175270 = c2_74127; invoke(t175270, NM(40), SITE(110647), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// pieces 76289
Value w12064(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74254 = c[0]; Value A3_74255 = c[1]; 
Value out10_74256 = Value(array()); const Value t175867 = K2_74254; needObject(t175867); Value here3_74257 = get(t175867, NM(501), SITE(111077)); Value world_74258 = get(t175867, NM(500), SITE(111078)); Value time_74259 = get(t175867, NM(502), SITE(111079));
if (truthy(get(here3_74257, NM(720), SITE(111080)))) {
return out10_74256;
}
for (Walk t175868(get(self, NM(117), SITE(111081))); t175868.next();) { Value e_74260 = t175868.now();
if (less(get(e_74260, NM(493), SITE(111082)), Value(45.0), 0)) {
(void)({ const Value t175869 = out10_74256; ({ const Value t175870[] = {listed({get(e_74260, NM(493), SITE(111083)), Value(function(w12065, "", 0, {K2_74254, e_74260, self}, 2))})}; invoke(t175869, NM(2), SITE(111084), t175870, uint32_t(1)); }); });
}
}
for (Walk t175871(get(A3_74255, NM(1186), SITE(111085))); t175871.next();) { Value o_74261 = t175871.now();
if (!truthy(get(o_74261, NM(442), SITE(111086)))) {
{
Value z_74262 = ({ const Value t175872 = A3_74255; ({ const Value t175873[] = {o_74261}; invoke(t175872, NM(1517), SITE(111087), t175873, uint32_t(1)); }); });
(void)({ const Value t175874 = out10_74256; ({ const Value t175875[] = {listed({Value((num(z_74262) - 0.015)), Value(function(w12066, "", 0, {K2_74254, o_74261, z_74262, self}, 2))})}; invoke(t175874, NM(2), SITE(111088), t175875, uint32_t(1)); }); });
}
}
}
(void)({ const Value t175876 = self; ({ const Value t175877[] = {K2_74254, out10_74256}; invoke(t175876, NM(3218), SITE(111089), t175877, uint32_t(2)); }); });
(void)({ const Value t175878 = self; ({ const Value t175879[] = {K2_74254, out10_74256}; invoke(t175878, NM(3219), SITE(111090), t175879, uint32_t(2)); }); });
return out10_74256;
}
// function 76373
Value w12074(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value K2_74296 = c.fn->held_()[0]; const double left_74315 = num(c.fn->held_()[1]); const Value X_74314 = c.fn->held_()[2]; const Value e_74312 = c.fn->held_()[3]; const Value time_74299 = c.fn->held_()[4]; const Value here3_74298 = c.fn->held_()[5];   
Value was_74316 = get(get(K2_74296, NM(186), SITE(111214)), NM(30), SITE(111215));
(void)({ Value t176002 = get(K2_74296, NM(186), SITE(111216)); ({ const double t176001 = (num(was_74316) * num(({ const Value t176000[] = {Value(left_74315), Value(0.0), Value(0.5)}; call(G.ease_267, undefined, t176000, uint32_t(3)); }))); set(t176002, NM(30), Value(t176001), SITE(111217)); t176001; }); });
(void)({ const Value t176003 = K2_74296; ({ const Value t176004[] = {X_74314, get(e_74312, NM(493), SITE(111218)), ({ Obj* t176005 = object(5); copyInto(t176005, ({ const Value t176006 = K2_74296; ({ const Value t176007[] = {get(e_74312, NM(80), SITE(111219))}; invoke(t176006, NM(631), SITE(111220), t176007, uint32_t(1)); }); })); t176005->put(NM(496), Value(((num(time_74299) - num(get(e_74312, NM(1237), SITE(111221)))) * 11.0))); t176005->put(NM(617), Value(true)); t176005->put(NM(370), Value((-num(get(e_74312, NM(271), SITE(111222)))))); t176005->put(NM(1063), Value(true)); Value{t176005}; })}; invoke(t176003, NM(505), SITE(111223), t176004, uint32_t(3)); }); });
double m3_74317 = ({ Value t176009 = get(K2_74296, NM(116), SITE(111224)); (num(t176009) / num(({ Value t176008 = get(e_74312, NM(493), SITE(111225)); add(t176008, get(K2_74296, NM(587), SITE(111226))); }))); }); Value x_74318 = ({ const Value t176010 = K2_74296; ({ const Value t176011[] = {X_74314, get(e_74312, NM(493), SITE(111227))}; invoke(t176010, NM(592), SITE(111228), t176011, uint32_t(2)); }); }); Value y_74319 = ({ const Value t176012 = K2_74296; ({ const Value t176013[] = {({ const Value t176014 = get(self, NM(4), SITE(111229)); ({ const Value t176015[] = {X_74314}; invoke(t176014, NM(42), SITE(111230), t176015, uint32_t(1)); }); }), get(e_74312, NM(493), SITE(111231))}; invoke(t176012, NM(593), SITE(111232), t176013, uint32_t(2)); }); });
if (less(get(here3_74298, NM(754), SITE(111233)), Value(0.4), 1)) {
{
double s2_74320 = std::fabs(std::sin(((num(time_74299) - num(get(e_74312, NM(1237), SITE(111234)))) * 11.0)));
(void)({ Value t176021 = get(K2_74296, NM(186), SITE(111240)); ({ const Value t176020 = ({ const Value t176016 = K2_74296; ({ const Value t176017[] = {({ const Value t176018 = K2_74296; ({ const Value t176019[] = {get(get(K2_74296, NM(207), SITE(111235)), NM(579), SITE(111236)), get(K2_74296, NM(1225), SITE(111237)), Value(0.5)}; invoke(t176018, NM(556), SITE(111238), t176019, uint32_t(3)); }); }), Value((0.7 * s2_74320))}; invoke(t176016, NM(555), SITE(111239), t176017, uint32_t(2)); }); }); set(t176021, NM(289), t176020, SITE(111241)); t176020; }); });
(void)({ const double t176022 = 0.9; set(get(K2_74296, NM(186), SITE(111242)), NM(290), Value(t176022), SITE(111243)); t176022; });
(void)({ const Value t176023 = get(K2_74296, NM(186), SITE(111244)); invoke(t176023, NM(119), SITE(111245), nullptr, uint32_t(0)); });
for (Walk t176024(listed({Value((-0.9)), Value((-0.4)), Value(0.4), Value(0.9)})); t176024.next();) { Value a2_74321 = t176024.now();
{
(void)({ const Value t176025 = get(K2_74296, NM(186), SITE(111246)); ({ const Value t176026[] = {add(x_74318, Value(((num(a2_74321) * 0.25) * m3_74317))), Value((num(y_74319) - (0.05 * m3_74317)))}; invoke(t176025, NM(326), SITE(111247), t176026, uint32_t(2)); }); });
(void)({ const Value t176027 = get(K2_74296, NM(186), SITE(111248)); ({ const Value t176028[] = {add(x_74318, Value(((num(a2_74321) * 0.5) * m3_74317))), Value((num(y_74319) - ((0.1 + (0.22 * s2_74320)) * m3_74317)))}; invoke(t176027, NM(276), SITE(111249), t176028, uint32_t(2)); }); });
}
}
(void)({ const Value t176029 = get(K2_74296, NM(186), SITE(111250)); invoke(t176029, NM(291), SITE(111251), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t176030 = was_74316; set(get(K2_74296, NM(186), SITE(111252)), NM(30), t176030, SITE(111253)); t176030; });
return undefined;
}
// clutch 77911
Value w12197(const Call& c) { (void)c;     Value p_75496 = c[0]; Value t178152 = c[1]; if (t178152.undef()) t178152 = Value(object()); Value s2_75497 = t178152; 
(void)({ const Value t178153 = p_75496; ({ const Value t178154[] = {Value(0.0), Value(0.0), Value(0.035), Value(0.12), (truthy(get(s2_75497, NM(1390), SITE(112985))) ? TX(12098) : TX(4513))}; invoke(t178153, NM(549), SITE(112986), t178154, uint32_t(5)); }); });
(void)({ const Value t178155 = p_75496; ({ const Value t178156[] = {Value(0.006), Value(0.0), Value(0.02), Value(0.07), TX(1829)}; invoke(t178155, NM(549), SITE(112987), t178156, uint32_t(5)); }); });
for (Walk t178157(listed({Value((-0.03)), Value(0.0), Value(0.03)})); t178157.next();) { Value a2_75498 = t178157.now();
(void)({ const Value t178158 = p_75496; ({ const Value t178159[] = {Value(0.008), a2_75498, Value(0.007), TX(4147), Value(0.0)}; invoke(t178158, NM(171), SITE(112988), t178159, uint32_t(5)); }); });
}
return undefined;
}
// turn8 78516
Value f12276(Value f3_75734, Value p_75725, Value hx7_75730, Value hy2_75731, Value G22_75726, double a2_75732) { 
return ({ const Value t178917 = p_75725; ({ const Value t178918[] = {hx7_75730, Value((num(hy2_75731) - num(get(G22_75726, NM(61), SITE(113394))))), Value(function(w12277, "", 1, {hx7_75730, G22_75726, hy2_75731, f3_75734}, 2)), Value(a2_75732)}; invoke(t178917, NM(664), SITE(113395), t178918, uint32_t(4)); }); });
}
// tarCol 79659
Value w12386(const Call& c) { Globals& G = *now_; (void)c;     Value K2_76275 = c[0]; Value q2_76276 = c[1]; 
return ({ const Value t179937[] = {K2_76275, q2_76276, Value((0.1 + (0.06 * (1.0 - num(get(get(K2_76275, NM(207), SITE(114075)), NM(607), SITE(114076)))))))}; call(G.mixc__2540, undefined, t179937, uint32_t(3)); });
}
// function 81774
Value w12505(const Call& c) { Globals& G = *now_; (void)c;     Value s2_76936 = c[0]; 
return ({ const Value t181218[] = {s2_76936, Value((0.29 + (0.09 * num(({ const Value t181219[] = {s2_76936, Value(9.0)}; call(G.hash_268, undefined, t181219, uint32_t(2)); }))))), Value(0.17)}; call(G.crown_2642, undefined, t181218, uint32_t(3)); });
}
// mat5 88084
Value f12656(Value q2_77875, Value a2_77876, Value css12_77870, Value mixc18_77871, Value K2_77868, Value z_77869, Value L5_77872, double dark5_77873) { if (missing(a2_77876)) a2_77876 = Value(1.0); 
return ({ const Value t183680[] = {({ const Value t183681[] = {({ const Value t183682 = K2_77868; ({ const Value t183683[] = {z_77869, ({ const Value t183684 = L5_77872; ({ const Value t183685[] = {q2_77875}; invoke(t183684, NM(193), SITE(116292), t183685, uint32_t(1)); }); })}; invoke(t183682, NM(372), SITE(116293), t183683, uint32_t(2)); }); }), get(L5_77872, NM(104), SITE(116294)), Value(dark5_77873)}; call(mixc18_77871, undefined, t183681, uint32_t(3)); }), a2_77876}; call(css12_77870, undefined, t183680, uint32_t(2)); });
}
Value w12656(const Call& c) { (void)c; const Value css12_77870 = c.fn->held_()[0]; const Value mixc18_77871 = c.fn->held_()[1]; const Value K2_77868 = c.fn->held_()[2]; const Value z_77869 = c.fn->held_()[3]; const Value L5_77872 = c.fn->held_()[4]; const double dark5_77873 = num(c.fn->held_()[5]); return Value(f12656(c[0], c[1], css12_77870, mixc18_77871, K2_77868, z_77869, L5_77872, dark5_77873)); }
// people2 90252
Value w12866(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78741 = c[0]; Value i_78742 = c[1]; Value x_78743 = c[2]; Value z_78744 = c[3]; Value seed2_78745 = c[4]; Value t185324 = c[5]; if (t185324.undef()) t185324 = Value(object()); Value o_78746 = t185324; 
return ({ const Value t185325 = K2_78741; ({ const Value t185326[] = {add(get(i_78742, NM(103), SITE(117277)), x_78743), z_78744, ({ Obj* t185327 = object(4); copyInto(t185327, ({ const Value t185328 = K2_78741; ({ const Value t185329[] = {seed2_78745}; invoke(t185328, NM(631), SITE(117278), t185329, uint32_t(1)); }); })); t185327->put(NM(297), Value((less(({ const Value t185330[] = {seed2_78745, Value(4.0)}; call(G.hash_268, undefined, t185330, uint32_t(2)); }), Value(0.6), 0) ? 2.0 : 0.0))); t185327->put(NM(469), ({ Value t185331 = listed({TX(12502), TX(12503), TX(12504)}); element(t185331, Jmod(num(seed2_78745), 3.0)); })); copyInto(t185327, o_78746); Value{t185327}; })}; invoke(t185325, NM(505), SITE(117279), t185326, uint32_t(3)); }); });
}
// photo 91056
Value w12951(const Call& c) { (void)c;     Value K2_79281 = c[0]; Value q2_79282 = c[1]; Value T6_79283 = c[2]; 
double len3_79284 = 5.0;
(void)({ const Value t187209 = K2_79281; ({ const Value t187210[] = {made(SHAPE(520), {({ Value t187213 = listed({TX(186), TX(757), TX(265), TX(11712)}); element(t187213, double(i32((num(({ const Value t187211 = T6_79283; ({ const Value t187212[] = {Value(1.0)}; invoke(t187211, NM(61), SITE(118498), t187212, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); }), Value((num(get(q2_79282, NM(103), SITE(118499))) - 6.0)), Value(1.0), Value(0.0), Value(len3_79284), ({ Value t187216 = listed({TX(12588), TX(12589), TX(12590), TX(12591)}); element(t187216, double(i32((num(({ const Value t187214 = T6_79283; ({ const Value t187215[] = {Value(2.0)}; invoke(t187214, NM(61), SITE(118500), t187215, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(true)}), get(q2_79282, NM(493), SITE(118501)), get(get(K2_79281, NM(500), SITE(118502)), NM(42), SITE(118503))}; invoke(t187209, NM(1596), SITE(118504), t187210, uint32_t(3)); }); });
{ double j_79285 = 0.0;
for (; ({ double t187220 = j_79285; (t187220 < (2.0 + double(i32((num(({ const Value t187218 = T6_79283; ({ const Value t187219[] = {Value(3.0)}; invoke(t187218, NM(61), SITE(118505), t187219, uint32_t(1)); }); })) * 2.0)) | i32(0.0)))); }); (j_79285 = (j_79285 + 1.0))) {
(void)({ const Value t187221 = K2_79281; ({ const Value t187222[] = {({ Value t187223 = get(q2_79282, NM(103), SITE(118506)); add(t187223, Value((j_79285 * 1.5))); }), ({ Value t187224 = get(q2_79282, NM(493), SITE(118507)); add(t187224, Value((0.3 * j_79285))); }), ({ Obj* t187225 = object(6); copyInto(t187225, ({ const Value t187226 = K2_79281; ({ const Value t187227[] = {({ Value t187228 = get(q2_79282, NM(495), SITE(118508)); add(t187228, Value(j_79285)); })}; invoke(t187226, NM(631), SITE(118509), t187227, uint32_t(1)); }); })); t187225->put(NM(297), Value((less(({ const Value t187229 = T6_79283; ({ const Value t187230[] = {Value((6.0 + j_79285))}; invoke(t187229, NM(61), SITE(118510), t187230, uint32_t(1)); }); }), Value(0.4), 0) ? 1.0 : 0.0))); t187225->put(NM(469), TX(12592)); t187225->put(NM(361), ((j_79285 == 1.0) ? TX(1413) : TX(500))); t187225->put(NM(84), ((j_79285 == 0.0) ? TX(1075) : ({ 0.0; undefined; }))); t187225->put(NM(370), Value((truthy(j_79285) ? (-1.0) : 1.0))); Value{t187225}; })}; invoke(t187221, NM(505), SITE(118511), t187222, uint32_t(3)); }); });
} }
return undefined;
}
// function 91207
Value w12964(const Call& c) { (void)c;   const Value k_79384 = c.fn->held_()[0];  Value q2_79389 = c[0]; 
return Value(equal(q2_79389, k_79384));
}
// stem 91505
Value w13002(const Call& c) { (void)c;     Value x02_79552 = c[0]; Value y02_79553 = c[1]; Value x12_79554 = c[2]; Value y12_79555 = c[3]; Value w0_79556 = c[4]; Value w1_79557 = c[5]; 
return listed({listed({Value((num(x02_79552) - num(w0_79556))), y02_79553}), listed({Value((num(x12_79554) - num(w1_79557))), y12_79555}), listed({add(x12_79554, w1_79557), y12_79555}), listed({add(x02_79552, w0_79556), y02_79553})});
}
// night 92320
Value w13053(const Call& c) { (void)c;     Value e_79736 = c[0]; 
return Value(less(get(e_79736, NM(65), SITE(119028)), Value(0.75), 1));
}
// dip 92843
Value w13081(const Call& c) { Globals& G = *now_; (void)c;     Value z_79782 = c[0]; 
return Value((232.0 * num(({ const Value t188147[] = {z_79782, Value(5000.0), Value(14500.0)}; call(G.ease_267, undefined, t188147, uint32_t(3)); }))));
}
// species 93190
Value w13095(const Call& c) { (void)c;     Value r4_79832 = c[0]; 
return (less(r4_79832, Value(0.55), 0) ? listed({TX(12632), Value(0.8), Value(2.0)}) : (less(r4_79832, Value(0.8), 0) ? listed({TX(12811), Value(7.0), Value(12.0)}) : listed({TX(12633), Value(0.8), Value(1.8)})));
}
// silvercamp 93647
Value w13143(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80099 = c[0]; Value i_80100 = c[1]; Value T6_80101 = c[2]; 
Value P15_80102 = ({ const Value t188764[] = {K2_80099, T6_80101}; call(G.kit3_2978, undefined, t188764, uint32_t(2)); });
(void)({ const Value t188765 = P15_80102; ({ const Value t188766[] = {listed({listed({listed({Value((-20.0)), Value(0.0)}), listed({Value((-20.0)), Value(4.4)})}), listed({listed({Value((-4.0)), Value(0.0)}), listed({Value((-4.0)), Value(4.4)})}), listed({listed({Value(12.0), Value(0.0)}), listed({Value(12.0), Value(4.4)})})}), get(P15_80102, NM(190), SITE(119380)), Value(1.2)}; invoke(t188765, NM(210), SITE(119381), t188766, uint32_t(3)); }); });
{ double j_80104 = 0.0;
for (; (j_80104 < 2.0); (j_80104 = (j_80104 + 1.0))) {
{ double e_80105 = 0.0;
for (; (e_80105 <= 10.0); (e_80105 = (e_80105 + 1.0))) {
{
double u_80106 = (e_80105 / 10.0); double a2_80107 = (((-20.0) + (j_80104 * 16.0)) + (16.0 * u_80106)); double b_80108 = (4.3 - (1.1 * std::sin((M_PI * u_80106))));
(void)({ const Value t188769 = P15_80102; ({ const Value t188770[] = {Value(a2_80107), Value(b_80108), Value(1.8), listed({Value(255.0), Value(214.0), Value(140.0)}), Value(0.95), Value(0.5)}; invoke(t188769, NM(133), SITE(119382), t188770, uint32_t(6)); }); });
}
} }
} }
{ double e_80109 = 0.0;
for (; (e_80109 < 3.0); (e_80109 = (e_80109 + 1.0))) {
{
Value a2_80110 = ({ Value t188772 = listed({Value((-19.0)), Value((-4.0)), Value(9.6)}); element(t188772, e_80109); }); Value w_80111 = ({ Value t188773 = listed({Value(7.6), Value(6.4), Value(8.4)}); element(t188773, e_80109); }); Value q2_80112 = listed({Value(198.0), Value(204.0), Value(208.0)});
(void)({ const Value t188774 = P15_80102; ({ const Value t188775[] = {listed({listed({a2_80110, Value(0.6)}), listed({Value((num(a2_80110) - 0.1)), Value(1.8)}), listed({add(a2_80110, Value(0.7)), Value(2.7)}), listed({add(a2_80110, Value(1.8)), Value(2.95)}), listed({Value((num(add(a2_80110, w_80111)) - 1.6)), Value(2.95)}), listed({Value((num(add(a2_80110, w_80111)) - 0.5)), Value(2.6)}), listed({add(a2_80110, w_80111), Value(1.6)}), listed({Value((num(add(a2_80110, w_80111)) - 0.2)), Value(0.6)})}), q2_80112}; invoke(t188774, NM(562), SITE(119383), t188775, uint32_t(2)); }); });
(void)({ const Value t188776 = P15_80102; ({ const Value t188777[] = {listed({listed({add(a2_80110, Value(0.5)), Value(2.4)}), listed({add(a2_80110, Value(1.6)), Value(2.8)}), listed({Value((num(add(a2_80110, w_80111)) - 1.6)), Value(2.8)}), listed({Value((num(add(a2_80110, w_80111)) - 0.7)), Value(2.4)})}), listed({Value(230.0), Value(234.0), Value(236.0)}), Value(false)}; invoke(t188776, NM(562), SITE(119384), t188777, uint32_t(3)); }); });
(void)({ const Value t188778 = P15_80102; ({ const Value t188779[] = {listed({listed({listed({a2_80110, Value(1.1)}), listed({add(a2_80110, w_80111), Value(1.1)})}), listed({listed({add(a2_80110, Value(2.4)), Value(0.6)}), listed({add(a2_80110, Value(2.4)), Value(2.4)})}), listed({listed({add(a2_80110, Value(3.4)), Value(0.6)}), listed({add(a2_80110, Value(3.4)), Value(2.4)})}), listed({listed({add(a2_80110, Value(2.4)), Value(2.4)}), listed({add(a2_80110, Value(3.4)), Value(2.4)})})}), listed({Value(140.0), Value(146.0), Value(150.0)}), Value(0.8)}; invoke(t188778, NM(210), SITE(119385), t188779, uint32_t(3)); }); });
(void)({ const Value t188780 = P15_80102; ({ const Value t188781[] = {add(a2_80110, Value(0.8)), Value(1.4), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.2), Value(0.8), ({ Value t188782 = get(i_80100, NM(492), SITE(119386)); add(t188782, Value(e_80109)); })}; invoke(t188780, NM(569), SITE(119387), t188781, uint32_t(9)); }); });
(void)({ const Value t188783 = P15_80102; ({ const Value t188784[] = {add(a2_80110, Value(4.0)), Value(1.4), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.6), Value(0.8), add(({ Value t188785 = get(i_80100, NM(492), SITE(119388)); add(t188785, Value(e_80109)); }), Value(5.0))}; invoke(t188783, NM(569), SITE(119389), t188784, uint32_t(9)); }); });
(void)({ const Value t188786 = P15_80102; ({ const Value t188787[] = {add(a2_80110, Value((num(w_80111) * 0.5))), Value(0.4), Value(0.4), listed({Value(46.0), Value(46.0), Value(48.0)})}; invoke(t188786, NM(349), SITE(119390), t188787, uint32_t(4)); }); });
(void)({ const Value t188788 = P15_80102; ({ const Value t188789[] = {listed({listed({listed({add(a2_80110, w_80111), Value(0.7)}), listed({add(add(a2_80110, w_80111), Value(1.3)), Value(0.6)})})}), get(P15_80102, NM(190), SITE(119391)), Value(1.0)}; invoke(t188788, NM(210), SITE(119392), t188789, uint32_t(3)); }); });
}
} }
(void)({ const Value t188790 = P15_80102; ({ const Value t188791[] = {Value(3.8), Value(0.2), Value(0.8), listed({Value(120.0), Value(108.0), Value(98.0)})}; invoke(t188790, NM(349), SITE(119393), t188791, uint32_t(4)); }); });
Value fire4_80103 = ({ const Value t188792 = get(K2_80099, NM(207), SITE(119394)); ({ const Value t188793[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t188792, NM(220), SITE(119395), t188793, uint32_t(4)); }); });
if (less(fire4_80103, Value(0.02), 1)) {
{
(void)({ const Value t188794 = P15_80102; ({ const Value t188795[] = {Value(3.8), Value(0.6), Value(5.0), listed({Value(255.0), Value(150.0), Value(70.0)}), Value(0.5)}; invoke(t188794, NM(572), SITE(119396), t188795, uint32_t(5)); }); });
(void)({ const Value t188796 = P15_80102; ({ const Value t188797[] = {listed({listed({Value(3.3), Value(0.3)}), listed({Value(3.6), Value((1.3 + (0.2 * std::sin((num(get(K2_80099, NM(502), SITE(119397))) * 7.0)))))}), listed({Value(4.0), Value(0.8)}), listed({Value(4.3), Value((1.1 + (0.2 * std::sin((num(get(K2_80099, NM(502), SITE(119398))) * 9.0)))))}), listed({Value(4.4), Value(0.3)})}), ({ const Value t188798 = K2_80099; ({ const Value t188799[] = {listed({Value(255.0), Value(176.0), Value(80.0)}), Value((0.9 * num(fire4_80103)))}; invoke(t188798, NM(555), SITE(119399), t188799, uint32_t(2)); }); }), Value(false)}; invoke(t188796, NM(562), SITE(119400), t188797, uint32_t(3)); }); });
}
}
for (Walk t188800(listed({listed({Value(2.2), made(SHAPE(56), {TX(1320), Value(1.0)})}), listed({Value(5.6), made(SHAPE(56), {TX(1320), Value((-1.0))})})})); t188800.next();) { const Value t188801 = listOf(t188800.now()); Value d_80113 = element(t188801, 0.0); Value o_80114 = element(t188801, 1.0);
if (less(get(get(K2_80099, NM(501), SITE(119401)), NM(489), SITE(119402)), Value(0.2), 0)) {
{
(void)({ const Value t188802[] = {K2_80099, add(get(i_80100, NM(103), SITE(119403)), d_80113), Value((num(get(i_80100, NM(493), SITE(119404))) - 1.0)), get(o_80114, NM(370), SITE(119405)), get(i_80100, NM(492), SITE(119406))}; call(G.chair_2998, undefined, t188802, uint32_t(5)); });
(void)({ const Value t188803 = K2_80099; ({ const Value t188804[] = {add(get(i_80100, NM(103), SITE(119407)), d_80113), Value((num(get(i_80100, NM(493), SITE(119408))) - 1.0)), ({ Obj* t188805 = object(2); copyInto(t188805, ({ const Value t188806 = K2_80099; ({ const Value t188807[] = {Value(double(i32(num(({ Value t188808 = get(i_80100, NM(492), SITE(119409)); add(t188808, Value((num(d_80113) * 3.0))); }))) | i32(0.0)))}; invoke(t188806, NM(631), SITE(119410), t188807, uint32_t(1)); }); })); copyInto(t188805, o_80114); Value{t188805}; })}; invoke(t188803, NM(505), SITE(119411), t188804, uint32_t(3)); }); });
}
}
}
(void)({ const Value t188809[] = {K2_80099, i_80100, Value((num(get(i_80100, NM(493), SITE(119412))) - 1.0)), listed({listed({Value((-12.0)), TX(139), element(G.PAINT_2988, 1.0)}), listed({Value(20.0), TX(186), element(G.PAINT_2988, 5.0), Value((-1.0))})})}; call(G.cars2_2985, undefined, t188809, uint32_t(4)); });
return undefined;
}
// localcasino 93998
Value w13173(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80314 = c[0]; Value i_80315 = c[1]; Value T6_80316 = c[2]; 
(void)({ const Value t189384[] = {K2_80314, i_80315, Value(function(w13174, "", 0, {K2_80314, T6_80316, i_80315}, 2))}; call(G.rooted_2987, undefined, t189384, uint32_t(3)); });
(void)({ const Value t189385[] = {K2_80314, i_80315, Value(Jmax(53.0, (num(get(i_80315, NM(493), SITE(119768))) - 5.0))), ({ const Value t189386 = global(NM(122), SITE(119769)); ({ const Value t189387[] = {made(SHAPE(6), {Value(7.0)}), Value(function(w13175, "", 2, {i_80315}, 2))}; invoke(t189386, NM(123), SITE(119770), t189387, uint32_t(2)); }); })}; call(G.cars2_2985, undefined, t189385, uint32_t(4)); });
return undefined;
}
// fireview 94216
Value w13193(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80430 = c[0]; Value i_80431 = c[1]; Value T6_80432 = c[2]; 
Value P15_80433 = ({ const Value t189766[] = {K2_80430, T6_80432, made(SHAPE(963), {({ const Value t189767 = K2_80430; ({ const Value t189768[] = {Value(0.75), get(T6_80432, NM(302), SITE(120021))}; invoke(t189767, NM(34), SITE(120022), t189768, uint32_t(2)); }); })})}; call(G.kit3_2978, undefined, t189766, uint32_t(3)); });
(void)({ const Value t189769 = P15_80433; ({ const Value t189770[] = {listed({listed({Value((-90.0)), Value((-70.0))}), listed({Value((-50.0)), Value((-8.0))}), listed({Value((-22.0)), Value(7.0)}), listed({Value((-6.0)), Value(12.0)}), listed({Value(10.0), Value(11.0)}), listed({Value(30.0), Value(4.0)}), listed({Value(60.0), Value((-14.0))}), listed({Value(96.0), Value((-70.0))})}), ({ const Value t189771 = K2_80430; ({ const Value t189772[] = {({ const Value t189773 = K2_80430; ({ const Value t189774[] = {listed({Value(88.0), Value(104.0), Value(70.0)}), listed({Value(146.0), Value(128.0), Value(78.0)}), Value((0.5 * num(get(K2_80430, NM(583), SITE(120023)))))}; invoke(t189773, NM(556), SITE(120024), t189774, uint32_t(3)); }); }), Value(0.8)}; invoke(t189771, NM(584), SITE(120025), t189772, uint32_t(2)); }); }), Value(false)}; invoke(t189769, NM(562), SITE(120026), t189770, uint32_t(3)); }); });
{ double e_80434 = 0.0;
for (; (e_80434 < 12.0); (e_80434 = (e_80434 + 1.0))) {
{
double a2_80435 = ((-52.0) + (e_80434 * 9.4)); double b_80436 = (6.0 - (std::fabs(a2_80435) * 0.26));
if ((std::fabs(a2_80435) > 11.0)) {
(void)({ const Value t189776 = P15_80433; ({ const Value t189777[] = {Value(a2_80435), Value((b_80436 - 4.0)), Value((13.0 + (5.0 * num(({ const Value t189778[] = {get(i_80431, NM(492), SITE(120027)), Value(e_80434)}; call(G.hash_268, undefined, t189778, uint32_t(2)); }))))), TX(537), Value(e_80434)}; invoke(t189776, NM(574), SITE(120028), t189777, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t189779 = P15_80433; ({ const Value t189780[] = {listed({listed({Value((-4.0)), Value(9.0)}), listed({Value((-2.6)), Value(24.0)})}), listed({listed({Value(4.0), Value(9.0)}), listed({Value(2.6), Value(24.0)})}), Value(4.0), listed({Value(140.0), Value(112.0), Value(86.0)}), Value(1.1)}; invoke(t189779, NM(571), SITE(120029), t189780, uint32_t(5)); }); });
(void)({ const Value t189781 = P15_80433; ({ const Value t189782[] = {Value((-4.4)), Value(24.0), Value(8.8), Value(0.8), listed({Value(150.0), Value(122.0), Value(94.0)})}; invoke(t189781, NM(476), SITE(120030), t189782, uint32_t(5)); }); });
(void)({ const Value t189783 = P15_80433; ({ const Value t189784[] = {Value((-3.4)), Value(24.8), Value(6.8), Value(3.2), listed({Value(206.0), Value(196.0), Value(172.0)})}; invoke(t189783, NM(476), SITE(120031), t189784, uint32_t(5)); }); });
(void)({ const Value t189785 = P15_80433; ({ const Value t189786[] = {Value((-3.0)), Value(26.0), Value(4.0), Value(1.0), Value(1.6), Value(0.0), Value(1.3), Value(1.5), get(i_80431, NM(492), SITE(120032)), made(SHAPE(513), {Value(1.0)})}; invoke(t189785, NM(569), SITE(120033), t189786, uint32_t(10)); }); });
(void)({ const Value t189787 = P15_80433; ({ const Value t189788[] = {listed({listed({Value((-4.6)), Value(28.0)}), listed({Value(0.0), Value(31.0)}), listed({Value(4.6), Value(28.0)})}), ({ const Value t189789 = P15_80433; ({ const Value t189790[] = {listed({Value(110.0), Value(92.0), Value(78.0)})}; invoke(t189789, NM(565), SITE(120034), t189790, uint32_t(1)); }); })}; invoke(t189787, NM(562), SITE(120035), t189788, uint32_t(2)); }); });
(void)({ const Value t189791 = P15_80433; ({ const Value t189792[] = {listed({listed({listed({Value(0.0), Value(31.0)}), listed({Value(0.0), Value(35.0)})})}), get(P15_80433, NM(190), SITE(120036)), Value(0.9)}; invoke(t189791, NM(210), SITE(120037), t189792, uint32_t(3)); }); });
return undefined;
}
// function 94507
Value w13218(const Call& c) { (void)c;     Value a2_80597 = c[0]; 
return listed({listed({Value((num(a2_80597) - 18.0)), Value((53.0 - ((num(a2_80597) - 10.0) * 0.3)))}), listed({a2_80597, Value((-6.0))})});
}
// tint 94898
Value w13264(const Call& c) { (void)c;   const Value K2_80846 = c.fn->held_()[0]; const Value z_80847 = c.fn->held_()[1];  Value q2_80853 = c[0]; 
return (equal(element(q2_80853, 0.0), TX(1788)) ? ({ const Value t190977 = K2_80846; ({ const Value t190978[] = {({ const Value t190979 = K2_80846; ({ const Value t190980[] = {({ const Value t190981 = K2_80846; ({ const Value t190982[] = {z_80847, ({ const Value t190983 = get(K2_80846, NM(207), SITE(120744)); ({ const Value t190984[] = {({ const Value t190985 = K2_80846; ({ const Value t190986[] = {q2_80853}; invoke(t190985, NM(1594), SITE(120745), t190986, uint32_t(1)); }); })}; invoke(t190983, NM(193), SITE(120746), t190984, uint32_t(1)); }); })}; invoke(t190981, NM(372), SITE(120747), t190982, uint32_t(2)); }); }), get(get(K2_80846, NM(207), SITE(120748)), NM(104), SITE(120749)), Value((0.3 * num(get(get(K2_80846, NM(207), SITE(120750)), NM(65), SITE(120751)))))}; invoke(t190979, NM(556), SITE(120752), t190980, uint32_t(3)); }); })}; invoke(t190977, NM(555), SITE(120753), t190978, uint32_t(1)); }); }) : q2_80853);
}
// condor 95203
Value w13306(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81083 = c[0]; Value q2_81084 = c[1]; Value T6_81085 = c[2]; 
Value P15_81086 = f477(K2_81083, T6_81085, undefined); Value t_81087 = ({ double t191463 = (num(get(K2_81083, NM(502), SITE(121079))) * 0.16); add(Value(t191463), get(q2_81084, NM(495), SITE(121080))); }); double x_81088 = (13.0 * std::cos(num(t_81087))); double b_81089 = (15.0 + (2.5 * std::sin((num(t_81087) * 0.7)))); double d_81090 = (((-std::sin(num(t_81087))) > 0.0) ? 1.0 : (-1.0)); double w_81091 = (1.45 * (0.45 + (0.55 * std::fabs(std::sin(num(t_81087))))));
(void)({ const Value t191464 = P15_81086; ({ const Value t191465[] = {listed({listed({Value((x_81088 - w_81091)), Value((b_81089 + 0.32))}), listed({Value((x_81088 - (w_81091 * 0.5))), Value((b_81089 + 0.4))}), listed({Value(x_81088), Value((b_81089 + 0.1))}), listed({Value((x_81088 + (w_81091 * 0.5))), Value((b_81089 + 0.4))}), listed({Value((x_81088 + w_81091)), Value((b_81089 + 0.32))}), listed({Value((x_81088 + (w_81091 * 0.5))), Value((b_81089 + 0.08))}), listed({Value(x_81088), Value((b_81089 - 0.16))}), listed({Value((x_81088 - (w_81091 * 0.5))), Value((b_81089 + 0.08))})}), listed({Value(42.0), Value(40.0), Value(42.0)})}; invoke(t191464, NM(562), SITE(121081), t191465, uint32_t(2)); }); });
(void)({ const Value t191466 = P15_81086; ({ const Value t191467[] = {listed({listed({listed({Value((x_81088 - (w_81091 * 0.75))), Value((b_81089 + 0.27))}), listed({Value((x_81088 - (w_81091 * 0.2))), Value((b_81089 + 0.16))})}), listed({listed({Value((x_81088 + (w_81091 * 0.2))), Value((b_81089 + 0.16))}), listed({Value((x_81088 + (w_81091 * 0.75))), Value((b_81089 + 0.27))})})}), listed({Value(220.0), Value(216.0), Value(208.0)}), Value(Jmax(1.2, (0.1 * num(get(T6_81085, NM(302), SITE(121082))))))}; invoke(t191466, NM(210), SITE(121083), t191467, uint32_t(3)); }); });
(void)({ const Value t191468 = P15_81086; ({ const Value t191469[] = {Value((x_81088 + (0.22 * d_81090))), Value((b_81089 + 0.06)), Value(0.09), listed({Value(206.0), Value(110.0), Value(80.0)}), Value(false)}; invoke(t191468, NM(349), SITE(121084), t191469, uint32_t(5)); }); });
if (truthy(({ const Value t191470[] = {K2_81083}; call(G.out5_3001, undefined, t191470, uint32_t(1)); }))) {
{
(void)({ const Value t191471[] = {K2_81083, q2_81084, Value((-1.0)), made(SHAPE(298), {TX(1075), Value(1.0)})}; call(G.one7_3004, undefined, t191471, uint32_t(4)); });
(void)({ const Value t191472[] = {K2_81083, q2_81084, Value(0.6), made(SHAPE(56), {TX(1413), Value(1.0)}), Value(1.0)}; call(G.one7_3004, undefined, t191472, uint32_t(5)); });
}
}
return undefined;
}
// h4 97458
Value f13499(double n4_82175, Value s2_82168) { Globals& G = *now_; 
return ({ const Value t194183[] = {s2_82168, Value(n4_82175)}; call(G.hash_268, undefined, t194183, uint32_t(2)); });
}
// quiver 97628
Value w13524(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82370 = c[0]; 
Value L5_82372 = Value(array()); Value W9_82373 = listed({listed({listed({Value((-0.09)), Value(0.0)}), listed({Value((-0.055)), Value(0.3)}), listed({Value((-0.04)), Value(0.5)}), listed({Value(0.04), Value(0.5)}), listed({Value(0.055), Value(0.3)}), listed({Value(0.09), Value(0.0)})})});
for (Walk t194403(listed({Value((-1.0)), Value(0.0), Value(1.0)})); t194403.next();) { Value d_82386 = t194403.now();
(void)f13526(0.0, 0.46, (num(d_82386) * 0.5), 0.19, 2.0, W9_82373, L5_82372, s2_82370);
}
return ({ const Value t194404[] = {L5_82372, W9_82373}; call(G.many2_3054, undefined, t194404, uint32_t(2)); });
}
// buffalos 98026
Value w13595(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82581 = c[0]; Value q2_82582 = c[1]; Value T6_82583 = c[2]; 
(void)f2981(K2_82581, q2_82582, T6_82583, TX(1559), ({ const Value t194686[] = {T6_82583, Value(1.0), Value(4.0), Value(9.0)}; call(G.some_3098, undefined, t194686, uint32_t(4)); }), 24.0, undefined);
{ double j_82584 = 0.0;
for (; (j_82584 < 2.0); (j_82584 = (j_82584 + 1.0))) {
(void)({ const Value t194688 = K2_82581; ({ const Value t194689[] = {TX(13032), Value(({ double t194690 = (num(get(q2_82582, NM(103), SITE(122906))) - 3.0); (t194690 + (j_82584 * 6.0)); })), Value((num(get(q2_82582, NM(493), SITE(122907))) - 1.5)), made(SHAPE(2020), {Value((truthy(j_82584) ? 1.0 : (-1.0))), Value(0.5)})}; invoke(t194688, NM(1152), SITE(122908), t194689, uint32_t(4)); }); });
} }
return undefined;
}
// footballkids 98320
Value w13648(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82831 = c[0]; Value q2_82832 = c[1]; Value T6_82833 = c[2]; 
double n3_82834 = 5.0; double u_82835 = ({ double t195368 = (num(get(K2_82831, NM(502), SITE(123324))) * 0.32); (t195368 + (num(({ const Value t195366 = T6_82833; ({ const Value t195367[] = {Value(1.0)}; invoke(t195366, NM(61), SITE(123325), t195367, uint32_t(1)); }); })) * 9.0)); }); double bx4_82836 = (6.0 * num(({ const Value t195369[] = {get(q2_82832, NM(495), SITE(123326)), Value(4.0), Value(u_82835)}; call(G.noise_269, undefined, t195369, uint32_t(3)); }))); bool dirt2_82837 = less(get(get(K2_82831, NM(501), SITE(123327)), NM(754), SITE(123328)), Value(0.2), 0);
{ double j_82840 = 0.0;
for (; (j_82840 < n3_82834); (j_82840 = (j_82840 + 1.0))) {
{
Value X_82841 = ({ Value t195375 = ({ Value t195372 = ({ Value t195371 = get(q2_82832, NM(103), SITE(123329)); add(t195371, Value((bx4_82836 * (0.5 + (0.1 * j_82840))))); }); add(t195372, Value(((j_82840 - 2.0) * 2.1))); }); add(t195375, Value((num(({ const Value t195373[] = {({ Value t195374 = get(q2_82832, NM(495), SITE(123330)); add(t195374, Value(j_82840)); }), Value(6.0), Value((u_82835 * 1.6))}; call(G.noise_269, undefined, t195373, uint32_t(3)); })) * 1.6))); }); double dir_82842 = (less(X_82841, add(get(q2_82832, NM(103), SITE(123331)), Value(bx4_82836)), 0) ? 1.0 : (-1.0));
(void)({ const Value t195376 = K2_82831; ({ const Value t195377[] = {X_82841, ({ Value t195378 = get(q2_82832, NM(493), SITE(123332)); add(t195378, Value(((Jmod(j_82840, 3.0) - 1.0) * 0.9))); }), ({ Obj* t195379 = object(4); copyInto(t195379, ({ const Value t195380 = K2_82831; ({ const Value t195381[] = {({ Value t195382 = get(q2_82832, NM(495), SITE(123333)); add(t195382, Value(j_82840)); })}; invoke(t195380, NM(631), SITE(123334), t195381, uint32_t(1)); }); })); t195379->put(NM(152), Value((0.7 + (0.1 * Jmod(j_82840, 2.0))))); t195379->put(NM(370), Value(dir_82842)); t195379->put(NM(496), Value(({ double t195383 = (num(get(K2_82831, NM(502), SITE(123335))) * 8.0); (t195383 + (j_82840 * 2.0)); }))); Value{t195379}; })}; invoke(t195376, NM(505), SITE(123336), t195377, uint32_t(3)); }); });
}
} }
double h4_82838 = (std::fabs(num(({ const Value t195384[] = {get(q2_82832, NM(495), SITE(123337)), Value(8.0), Value((u_82835 * 4.0))}; call(G.noise_269, undefined, t195384, uint32_t(3)); }))) * 1.4); Value P15_82839 = ({ const Value t195385[] = {K2_82831, add(get(q2_82832, NM(103), SITE(123338)), Value(bx4_82836)), get(q2_82832, NM(493), SITE(123339)), get(T6_82833, NM(190), SITE(123340))}; call(G.spot_3091, undefined, t195385, uint32_t(4)); });
(void)({ const Value t195386 = P15_82839; ({ const Value t195387[] = {Value(0.0), Value((0.12 + h4_82838)), Value(0.13), ({ const Value t195388 = T6_82833; ({ const Value t195389[] = {listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t195388, NM(204), SITE(123341), t195389, uint32_t(1)); }); }), Value(true)}; invoke(t195386, NM(349), SITE(123342), t195387, uint32_t(5)); }); });
if (dirt2_82837) {
(void)({ const Value t195390 = K2_82831; ({ const Value t195391[] = {add(get(q2_82832, NM(103), SITE(123343)), Value(bx4_82836)), Value(function(w13649, "", 1, {K2_82831, q2_82832}, 2)), get(q2_82832, NM(493), SITE(123344)), Value(1.0), Value(4.0), Value(3.0), Value(0.5), Value(0.2), Value(1.4)}; invoke(t195390, NM(899), SITE(123345), t195391, uint32_t(9)); }); });
}
(void)({ const Value t195392 = P15_82839; ({ const Value t195393[] = {listed({listed({listed({Value(7.5), Value(0.0)}), listed({Value(7.5), Value(1.6)})}), listed({listed({Value(9.0), Value(0.0)}), listed({Value(9.0), Value(1.6)})}), listed({listed({Value(7.4), Value(1.6)}), listed({Value(9.1), Value(1.62)})})}), ({ const Value t195394 = T6_82833; ({ const Value t195395[] = {listed({Value(140.0), Value(110.0), Value(84.0)})}; invoke(t195394, NM(204), SITE(123346), t195395, uint32_t(1)); }); }), Value(1.4)}; invoke(t195392, NM(210), SITE(123347), t195393, uint32_t(3)); }); });
return undefined;
}
// dam 98591
Value w13680(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83004 = c[0]; Value P15_83005 = c[1]; Value mat5_83006 = c[2]; Value x_83007 = c[3]; Value w_83008 = c[4]; 
(void)({ const Value t195869 = P15_83005; ({ const Value t195870[] = {x_83007, Value(0.0), w_83008, Value(1.3), ({ const Value t195871[] = {listed({Value(172.0), Value(162.0), Value(146.0)})}; call(mat5_83006, undefined, t195871, uint32_t(1)); })}; invoke(t195869, NM(476), SITE(123657), t195870, uint32_t(5)); }); });
if (less(get(P15_83005, NM(302), SITE(123658)), Value(3.0), 1)) {
(void)({ const Value t195872 = P15_83005; ({ const Value t195873[] = {listed({listed({listed({x_83007, Value(0.65)}), listed({add(x_83007, w_83008), Value(0.65)})})}), ({ const Value t195874 = K2_83004; ({ const Value t195875[] = {G.BLACK10_3087, Value(0.2)}; invoke(t195874, NM(555), SITE(123659), t195875, uint32_t(2)); }); }), Value(0.7)}; invoke(t195872, NM(210), SITE(123660), t195873, uint32_t(3)); }); });
}
(void)({ const Value t195876 = get(K2_83004, NM(186), SITE(123661)); invoke(t195876, NM(119), SITE(123662), nullptr, uint32_t(0)); });
(void)({ const Value t195877 = get(K2_83004, NM(186), SITE(123663)); ({ const Value t195878[] = {({ const Value t195879 = P15_83005; ({ const Value t195880[] = {add(x_83007, Value((num(w_83008) / 2.0)))}; invoke(t195879, NM(477), SITE(123664), t195880, uint32_t(1)); }); }), ({ const Value t195881 = P15_83005; ({ const Value t195882[] = {Value(1.3)}; invoke(t195881, NM(560), SITE(123665), t195882, uint32_t(1)); }); }), Value(({ double t195883 = (num(w_83008) / 2.0); (t195883 * num(get(P15_83005, NM(302), SITE(123666)))); })), Value(Jmax(1.0, (0.16 * num(get(P15_83005, NM(302), SITE(123667)))))), Value(0.0), Value(0.0), Value(G.TAU39_3084)}; invoke(t195877, NM(324), SITE(123668), t195878, uint32_t(7)); }); });
(void)({ Value t195889 = get(K2_83004, NM(186), SITE(123675)); ({ const Value t195888 = ({ const Value t195884 = K2_83004; ({ const Value t195885[] = {({ const Value t195886 = K2_83004; ({ const Value t195887[] = {get(get(K2_83004, NM(207), SITE(123669)), NM(579), SITE(123670)), get(get(K2_83004, NM(207), SITE(123671)), NM(13), SITE(123672)), Value(0.4)}; invoke(t195886, NM(556), SITE(123673), t195887, uint32_t(3)); }); })}; invoke(t195884, NM(555), SITE(123674), t195885, uint32_t(1)); }); }); set(t195889, NM(27), t195888, SITE(123676)); t195888; }); });
(void)({ const Value t195890 = get(K2_83004, NM(186), SITE(123677)); invoke(t195890, NM(204), SITE(123678), nullptr, uint32_t(0)); });
(void)({ const Value t195891 = get(K2_83004, NM(186), SITE(123679)); invoke(t195891, NM(291), SITE(123680), nullptr, uint32_t(0)); });
return undefined;
}
// herd 98726
Value f13697(Value l_83113, Value T6_83108, Value K2_83106, Value i_83107) { 
return ({ const Value t196165 = l_83113; ({ const Value t196166[] = {Value(function(w13698, "", 2, {T6_83108, K2_83106, i_83107}, 2))}; invoke(t196165, NM(21), SITE(123855), t196166, uint32_t(1)); }); });
}
// function 98767
Value w13704(const Call& c) { (void)c;     Value a2_83139 = c[0]; 
return listed({listed({a2_83139, Value(0.5)}), listed({a2_83139, Value(3.4)})});
}
// shops 98775
Value w13706(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83143 = c[0]; Value i_83144 = c[1]; Value T6_83145 = c[2]; 
if (!truthy(({ const Value t196282[] = {K2_83143, i_83144, Value((-24.0)), Value(26.0)}; call(G.wide2_3118, undefined, t196282, uint32_t(4)); }))) {
return undefined;
}
double x_83146 = (-20.0);
{ Box* e_83147 = box(Value(0.0));
for (bool t196283 = false;; t196283 = true) { if (t196283) { e_83147 = box(e_83147->v); (e_83147->v = Value((num(e_83147->v) + 1.0)));
 } if (!less(e_83147->v, Value(4.0), 0)) break;
{
Value P15_83148 = ({ const Value t196284[] = {K2_83143, i_83144, T6_83145, Value(x_83146)}; call(G.at9_3117, undefined, t196284, uint32_t(4)); }); double w_83149 = ({ Value t196286 = Value(function(w13707, "", 1, {i_83144, Value(reinterpret_cast<uint64_t>(e_83147), 0)}, 2)); Value t196287 = get(T6_83145, NM(559), SITE(123935)); Value t196288 = ({ Value t196285 = get(i_83144, NM(492), SITE(123936)); add(t196285, e_83147->v); }); f2998(K2_83143, P15_83148, t196286, t196287, t196288, get(i_83144, NM(103), SITE(123937))); });
(void)(x_83146 = ({ double t196291 = x_83146; (t196291 + ((w_83149 + 1.4) + (2.0 * num(({ const Value t196289 = T6_83145; ({ const Value t196290[] = {add(e_83147->v, Value(5.0))}; invoke(t196289, NM(61), SITE(123938), t196290, uint32_t(1)); }); }))))); }));
}
} }
{ double j_83151 = 0.0;
for (; (j_83151 < 5.0); (j_83151 = (j_83151 + 1.0))) {
(void)({ const Value t196293 = K2_83143; ({ const Value t196294[] = {Value(({ double t196298 = ({ double t196295 = (num(get(i_83144, NM(103), SITE(123939))) - 17.0); (t196295 + (j_83151 * 8.0)); }); (t196298 + (num(({ const Value t196296 = T6_83145; ({ const Value t196297[] = {Value((30.0 + j_83151))}; invoke(t196296, NM(61), SITE(123940), t196297, uint32_t(1)); }); })) * 3.0)); })), Value((num(get(i_83144, NM(493), SITE(123941))) - 1.4)), ({ Obj* t196299 = object(3); copyInto(t196299, ({ const Value t196300 = K2_83143; ({ const Value t196301[] = {Value(Jmod(num(({ Value t196302 = get(i_83144, NM(492), SITE(123942)); add(t196302, Value(j_83151)); })), 71.0))}; invoke(t196300, NM(631), SITE(123943), t196301, uint32_t(1)); }); })); t196299->put(NM(361), ({ Value t196303 = listed({TX(500), TX(1320), TX(498), TX(500), TX(1413)}); element(t196303, j_83151); })); t196299->put(NM(370), Value((truthy(double(i32(j_83151) & i32(1.0))) ? (-1.0) : 1.0))); Value{t196299}; })}; invoke(t196293, NM(505), SITE(123944), t196294, uint32_t(3)); }); });
} }
(void)({ const Value t196304 = K2_83143; ({ const Value t196305[] = {made(SHAPE(2055), {TX(1737), add(get(i_83144, NM(103), SITE(123945)), Value(21.0)), Value(1.0), Value(0.0), Value(5.0), TX(11727), Value(0.0), Value(1.0), Value(true), TX(13063)}), Value((num(get(i_83144, NM(493), SITE(123946))) - 2.5)), get(get(K2_83143, NM(500), SITE(123947)), NM(42), SITE(123948))}; invoke(t196304, NM(1596), SITE(123949), t196305, uint32_t(3)); }); });
return undefined;
}
// shipwreck 99291
Value w13754(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83466 = c[0]; Value i_83467 = c[1]; Value T03_83468 = c[2]; 
if (!truthy(({ const Value t197394[] = {K2_83466, i_83467, Value((-46.0)), Value(46.0)}; call(G.wide2_3118, undefined, t197394, uint32_t(4)); }))) {
return undefined;
}
Value T6_83469 = ({ const Value t197395[] = {K2_83466, i_83467, T03_83468, Value(12.0)}; call(G.shoreline_3129, undefined, t197395, uint32_t(4)); }); Value y_83470 = ({ Value t197398 = ({ const Value t197396 = K2_83466; ({ const Value t197397[] = {Value((-0.4)), get(T6_83469, NM(493), SITE(124705))}; invoke(t197396, NM(593), SITE(124706), t197397, uint32_t(2)); }); }); add(t197398, Value((0.6 * std::sin(num(get(K2_83466, NM(502), SITE(124707))))))); }); Value P15_83471 = ({ const Value t197399[] = {K2_83466, get(T6_83469, NM(477), SITE(124708)), y_83470, get(T6_83469, NM(302), SITE(124709)), get(T6_83469, NM(49), SITE(124710))}; call(G.pen4_2825, undefined, t197399, uint32_t(5)); }); Value rust2_83472 = ({ const Value t197400 = T6_83469; ({ const Value t197401[] = {listed({Value(134.0), Value(82.0), Value(62.0)})}; invoke(t197400, NM(559), SITE(124711), t197401, uint32_t(1)); }); }); Value dark5_83473 = ({ const Value t197402 = T6_83469; ({ const Value t197403[] = {listed({Value(70.0), Value(50.0), Value(46.0)})}; invoke(t197402, NM(559), SITE(124712), t197403, uint32_t(1)); }); });
(void)({ const Value t197404 = P15_83471; ({ const Value t197405[] = {listed({listed({Value((-33.0)), Value(0.0)}), listed({Value((-35.0)), Value(9.0)}), listed({Value((-31.0)), Value(8.4)}), listed({Value((-14.0)), Value(6.4)}), listed({Value((-6.0)), Value(6.6)}), listed({Value((-4.0)), Value(3.4)}), listed({Value((-6.0)), Value(2.0)}), listed({Value((-3.0)), Value(0.0)})}), rust2_83472}; invoke(t197404, NM(562), SITE(124713), t197405, uint32_t(2)); }); });
(void)({ const Value t197406 = P15_83471; ({ const Value t197407[] = {listed({listed({Value((-22.0)), Value(6.8)}), listed({Value((-22.0)), Value(12.0)}), listed({Value((-14.0)), Value(11.6)}), listed({Value((-14.0)), Value(6.4)})}), ({ const Value t197408 = T6_83469; ({ const Value t197409[] = {listed({Value(172.0), Value(146.0), Value(122.0)})}; invoke(t197408, NM(559), SITE(124714), t197409, uint32_t(1)); }); })}; invoke(t197406, NM(562), SITE(124715), t197407, uint32_t(2)); }); });
(void)({ const Value t197410 = P15_83471; ({ const Value t197411[] = {listed({listed({listed({Value((-18.0)), Value(11.8)}), listed({Value((-17.4)), Value(17.6)})}), listed({listed({Value((-28.0)), Value(8.4)}), listed({Value((-27.4)), Value(14.0)})}), listed({listed({Value((-27.5)), Value(13.5)}), listed({Value((-17.5)), Value(16.8)})})}), get(T6_83469, NM(49), SITE(124716)), Value(1.0)}; invoke(t197410, NM(210), SITE(124717), t197411, uint32_t(3)); }); });
(void)({ const Value t197412 = P15_83471; ({ const Value t197413[] = {listed({listed({Value(1.0), Value(0.0)}), listed({Value(2.0), Value(4.2)}), listed({Value(4.0), Value(3.6)}), listed({Value(6.0), Value(5.4)}), listed({Value(19.0), Value(6.4)}), listed({Value(29.0), Value(9.6)}), listed({Value(31.0), Value(9.4)}), listed({Value(27.0), Value(0.0)})}), rust2_83472}; invoke(t197412, NM(562), SITE(124718), t197413, uint32_t(2)); }); });
(void)({ const Value t197414 = P15_83471; ({ const Value t197415[] = {({ const Value t197416 = listed({Value((-30.0)), Value((-26.0)), Value((-11.0)), Value((-8.0)), Value(5.0), Value(8.0), Value(11.0), Value(14.0)}); ({ const Value t197417[] = {Value(function(w13755, "", 1, {}, 2))}; invoke(t197416, NM(16), SITE(124719), t197417, uint32_t(1)); }); }), dark5_83473, Value(Jmax(1.0, (0.5 * num(get(P15_83471, NM(302), SITE(124720))))))}; invoke(t197414, NM(210), SITE(124721), t197415, uint32_t(3)); }); });
for (Walk t197418(listed({listed({Value((-20.0)), Value(1.6), Value(4.0), Value(2.4)}), listed({Value(12.0), Value(1.0), Value(5.0), Value(2.6)})})); t197418.next();) { const Value t197419 = listOf(t197418.now()); Value a2_83475 = element(t197419, 0.0); Value b_83476 = element(t197419, 1.0); Value w_83477 = element(t197419, 2.0); Value h4_83478 = element(t197419, 3.0);
(void)({ const Value t197420 = P15_83471; ({ const Value t197421[] = {listed({listed({a2_83475, b_83476}), listed({add(a2_83475, Value(0.8)), add(b_83476, h4_83478)}), listed({add(a2_83475, w_83477), add(b_83476, Value((num(h4_83478) * 0.8)))}), listed({add(a2_83475, Value((num(w_83477) * 0.9))), Value((num(b_83476) - 0.4))})}), dark5_83473, Value(false)}; invoke(t197420, NM(562), SITE(124722), t197421, uint32_t(3)); }); });
}
{ double e_83479 = 0.0;
for (; (e_83479 < 8.0); (e_83479 = (e_83479 + 1.0))) {
{
const Value t197424 = listOf(({ Value t197423 = listed({listed({Value((-34.0)), Value(9.2)}), listed({Value((-31.0)), Value(8.6)}), listed({Value((-21.0)), Value(12.2)}), listed({Value((-16.0)), Value(11.9)}), listed({Value(8.0), Value(5.8)}), listed({Value(15.0), Value(6.4)}), listed({Value(24.0), Value(8.4)}), listed({Value(30.0), Value(9.7)})}); element(t197423, e_83479); })); Value a2_83480 = element(t197424, 0.0); Value b_83481 = element(t197424, 1.0);
(void)({ const Value t197425 = P15_83471; ({ const Value t197426[] = {a2_83480, add(b_83481, Value(0.35)), Value(0.32), ({ const Value t197427 = T6_83469; ({ const Value t197428[] = {listed({Value(52.0), Value(46.0), Value(46.0)})}; invoke(t197427, NM(559), SITE(124723), t197428, uint32_t(1)); }); })}; invoke(t197425, NM(349), SITE(124724), t197426, uint32_t(4)); }); });
}
} }
(void)({ Value t197432 = get(K2_83466, NM(186), SITE(124728)); ({ const Value t197431 = ({ const Value t197429 = K2_83466; ({ const Value t197430[] = {G.WHITE12_3085, Value((0.55 * (0.35 + (0.65 * num(get(get(K2_83466, NM(207), SITE(124725)), NM(576), SITE(124726)))))))}; invoke(t197429, NM(555), SITE(124727), t197430, uint32_t(2)); }); }); set(t197432, NM(289), t197431, SITE(124729)); t197431; }); });
(void)({ Value t197434 = get(K2_83466, NM(186), SITE(124731)); ({ const double t197433 = Jmax(1.4, (0.5 * num(get(T6_83469, NM(302), SITE(124730))))); set(t197434, NM(290), Value(t197433), SITE(124732)); t197433; }); });
(void)({ const Value t197435 = get(K2_83466, NM(186), SITE(124733)); invoke(t197435, NM(119), SITE(124734), nullptr, uint32_t(0)); });
{ double e_83482 = 0.0;
for (; (e_83482 <= 16.0); (e_83482 = (e_83482 + 1.0))) {
{
double a2_83483 = ((-38.0) + (e_83482 * 4.6));
(void)({ const Value t197437 = get(K2_83466, NM(186), SITE(124735)); ({ const Value t197438[] = {({ const Value t197439 = P15_83471; ({ const Value t197440[] = {Value(a2_83483)}; invoke(t197439, NM(477), SITE(124736), t197440, uint32_t(1)); }); }), ({ const Value t197441 = P15_83471; ({ const Value t197442[] = {Value((0.5 + (0.7 * std::sin(({ double t197443 = (num(get(K2_83466, NM(502), SITE(124737))) * 1.2); (t197443 + (e_83482 * 1.4)); })))))}; invoke(t197441, NM(560), SITE(124738), t197442, uint32_t(1)); }); })}; invoke(t197437, NM(276), SITE(124739), t197438, uint32_t(2)); }); });
}
} }
(void)({ const Value t197444 = get(K2_83466, NM(186), SITE(124740)); invoke(t197444, NM(291), SITE(124741), nullptr, uint32_t(0)); });
return undefined;
}
// r4 99689
Value f13764(double n3_83519, Value i_83509) { Globals& G = *now_; 
return ({ const Value t197641[] = {get(i_83509, NM(492), SITE(124866)), Value(n3_83519)}; call(G.hash_268, undefined, t197641, uint32_t(2)); });
}
// function 100334
Value w13856(const Call& c) { (void)c;   const Value P15_83827 = c.fn->held_()[0]; const Value mat5_83828 = c.fn->held_()[1]; const Value S44_83826 = c.fn->held_()[2];   
(void)({ const Value t198490 = P15_83827; ({ const Value t198491[] = {listed({listed({Value(0.9), Value(0.0)}), listed({Value(1.0), Value(0.7)}), listed({Value(2.6), Value(0.74)}), listed({Value(2.7), Value(0.0)})}), ({ const Value t198492[] = {listed({Value(206.0), Value(172.0), Value(110.0)})}; call(mat5_83828, undefined, t198492, uint32_t(1)); })}; invoke(t198490, NM(562), SITE(125375), t198491, uint32_t(2)); }); });
if (truthy(get(S44_83826, NM(34), SITE(125376)))) {
(void)({ const Value t198493 = P15_83827; ({ const Value t198494[] = {listed({listed({listed({Value(0.95), Value(0.35)}), listed({Value(2.65), Value(0.37)})}), listed({listed({Value(1.4), Value(0.0)}), listed({Value(1.45), Value(0.72)})}), listed({listed({Value(2.1), Value(0.0)}), listed({Value(2.15), Value(0.73)})})}), ({ const Value t198495[] = {listed({Value(170.0), Value(82.0), Value(58.0)})}; call(mat5_83828, undefined, t198495, uint32_t(1)); }), Value(1.1)}; invoke(t198493, NM(210), SITE(125377), t198494, uint32_t(3)); }); });
}
return undefined;
}
// wetbush 100890
Value w13942(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t199208[] = {Value(4.0), G.thicket_3201}; call(G.set7_3181, undefined, t199208, uint32_t(2)); });
}
// liondance 102880
Value w14058(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85253 = c[0]; Value q2_85254 = c[1]; Value T6_85255 = c[2]; 
Value P15_85256 = ({ const Value t202192[] = {K2_85253, get(T6_85255, NM(7), SITE(127732)), get(T6_85255, NM(8), SITE(127733)), get(T6_85255, NM(302), SITE(127734)), get(T6_85255, NM(190), SITE(127735))}; call(G.pen5_3174, undefined, t202192, uint32_t(5)); }); Value f3_85257 = get(T6_85255, NM(204), SITE(127736)); Value t_85258 = get(K2_85253, NM(502), SITE(127737)); double hop2_85259 = (std::fabs(std::sin((num(t_85258) * 2.4))) * 0.3); Value red_85260 = ({ const Value t202193[] = {listed({Value(206.0), Value(58.0), Value(46.0)})}; call(f3_85257, undefined, t202193, uint32_t(1)); }); Value gold2_85261 = ({ const Value t202194[] = {listed({Value(232.0), Value(182.0), Value(70.0)})}; call(f3_85257, undefined, t202194, uint32_t(1)); });
for (Walk t202195(listed({Value((-1.2)), Value((-0.95)), Value(0.55), Value(0.8)})); t202195.next();) { Value a2_85263 = t202195.now();
(void)({ const Value t202196 = P15_85256; ({ const Value t202197[] = {listed({listed({listed({a2_85263, Value(0.85)}), listed({add(a2_85263, Value((0.12 * std::sin(({ double t202198 = (num(t_85258) * 7.0); (t202198 + (num(a2_85263) * 5.0)); }))))), Value(0.0)})})}), gold2_85261, Value(Jmax(2.0, (0.16 * num(get(T6_85255, NM(302), SITE(127738))))))}; invoke(t202196, NM(210), SITE(127739), t202197, uint32_t(3)); }); });
}
(void)({ const Value t202199 = P15_85256; ({ const Value t202200[] = {listed({listed({Value((-1.6)), Value(0.8)}), listed({Value((-1.7)), Value(1.6), Value((-0.6)), Value((1.6 + (hop2_85259 * 0.3)))}), listed({Value(0.4), Value((1.7 + hop2_85259)), Value(0.9), Value((1.5 + hop2_85259))}), listed({Value(0.9), Value((0.8 + hop2_85259))}), listed({Value((-0.4)), Value(0.65), Value((-1.6)), Value(0.8)})}), red_85260}; invoke(t202199, NM(747), SITE(127740), t202200, uint32_t(2)); }); });
(void)({ const Value t202201 = P15_85256; ({ const Value t202202[] = {({ const Value t202203 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t202204[] = {Value(function(w14059, "", 1, {Value(hop2_85259)}, 2))}; invoke(t202203, NM(16), SITE(127741), t202204, uint32_t(1)); }); }), gold2_85261, Value(1.4)}; invoke(t202201, NM(210), SITE(127742), t202202, uint32_t(3)); }); });
Value h4_85262 = ({ const Value t202205[] = {K2_85253, ({ const Value t202206 = P15_85256; ({ const Value t202207[] = {Value(1.15)}; invoke(t202206, NM(477), SITE(127743), t202207, uint32_t(1)); }); }), ({ const Value t202208 = P15_85256; ({ const Value t202209[] = {Value((1.3 + hop2_85259))}; invoke(t202208, NM(560), SITE(127744), t202209, uint32_t(1)); }); }), get(T6_85255, NM(302), SITE(127745)), get(T6_85255, NM(190), SITE(127746))}; call(G.pen5_3174, undefined, t202205, uint32_t(5)); });
(void)({ const Value t202210 = h4_85262; ({ const Value t202211[] = {Value(0.0), Value(0.15), Value(0.52), red_85260, Value(true)}; invoke(t202210, NM(349), SITE(127747), t202211, uint32_t(5)); }); });
(void)({ const Value t202212 = h4_85262; ({ const Value t202213[] = {Value(0.2), Value(0.3), Value(0.15), ({ const Value t202214[] = {listed({Value(240.0), Value(240.0), Value(230.0)})}; call(f3_85257, undefined, t202214, uint32_t(1)); }), Value(true)}; invoke(t202212, NM(349), SITE(127748), t202213, uint32_t(5)); }); });
(void)({ const Value t202215 = h4_85262; ({ const Value t202216[] = {Value(0.24), Value(0.3), Value(0.06), ({ const Value t202217[] = {listed({Value(20.0), Value(20.0), Value(20.0)})}; call(f3_85257, undefined, t202217, uint32_t(1)); })}; invoke(t202215, NM(349), SITE(127749), t202216, uint32_t(4)); }); });
(void)({ const Value t202218 = h4_85262; ({ const Value t202219[] = {listed({listed({Value(0.1), Value((-0.1))}), listed({Value(0.62), Value(((-0.02) + (0.1 * std::sin((num(t_85258) * 9.0)))))}), listed({Value(0.62), Value((-0.3))}), listed({Value(0.1), Value((-0.32))})}), gold2_85261}; invoke(t202218, NM(562), SITE(127750), t202219, uint32_t(2)); }); });
(void)({ const Value t202220 = h4_85262; ({ const Value t202221[] = {listed({listed({listed({Value((-0.1)), Value(0.6)}), listed({Value((-0.2)), Value(1.0)}), listed({Value(0.0), Value(0.66)}), listed({Value(0.1), Value(1.0)}), listed({Value(0.2), Value(0.6)})})}), gold2_85261, Value(1.6)}; invoke(t202220, NM(210), SITE(127751), t202221, uint32_t(3)); }); });
(void)({ const Value t202222 = K2_85253; ({ const Value t202223[] = {add(get(q2_85254, NM(103), SITE(127752)), Value(3.4)), get(q2_85254, NM(493), SITE(127753)), ({ Obj* t202224 = object(3); copyInto(t202224, ({ const Value t202225 = K2_85253; ({ const Value t202226[] = {get(q2_85254, NM(495), SITE(127754))}; invoke(t202225, NM(631), SITE(127755), t202226, uint32_t(1)); }); })); t202224->put(NM(361), TX(1076)); t202224->put(NM(370), Value(1.0)); Value{t202224}; })}; invoke(t202222, NM(505), SITE(127756), t202223, uint32_t(3)); }); });
(void)({ const Value t202227 = P15_85256; ({ const Value t202228[] = {Value(3.9), Value(0.3), Value(0.7), Value(0.5), red_85260}; invoke(t202227, NM(476), SITE(127757), t202228, uint32_t(5)); }); });
{ double e_85265 = 0.0;
for (; (e_85265 < 6.0); (e_85265 = (e_85265 + 1.0))) {
(void)({ const Value t202230 = K2_85253; ({ const Value t202231[] = {Value(({ double t202232 = (num(get(q2_85254, NM(103), SITE(127758))) - 3.0); (t202232 - (e_85265 * 0.7)); })), add(get(q2_85254, NM(493), SITE(127759)), Value(0.3)), ({ Obj* t202233 = object(4); copyInto(t202233, ({ const Value t202234 = K2_85253; ({ const Value t202235[] = {({ Value t202236 = get(q2_85254, NM(495), SITE(127760)); add(t202236, Value(e_85265)); })}; invoke(t202234, NM(631), SITE(127761), t202235, uint32_t(1)); }); })); t202233->put(NM(152), Value(((Jmod(e_85265, 3.0) == 2.0) ? 0.64 : 1.0))); t202233->put(NM(370), Value(1.0)); t202233->put(NM(361), (truthy(double(i32(e_85265) & i32(1.0))) ? TX(1413) : TX(500))); Value{t202233}; })}; invoke(t202230, NM(505), SITE(127762), t202231, uint32_t(3)); }); });
} }
return undefined;
}
// brickshrines 104363
Value w14134(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85750 = c[0]; Value i_85751 = c[1]; Value T6_85752 = c[2]; 
const Value t203692 = T6_85752; needObject(t203692); Value r4_85753 = get(t203692, NM(61), SITE(128588)); Value P15_85754 = ({ const Value t203693[] = {K2_85750, T6_85752, Value((less(({ const Value t203694[] = {Value(1.0)}; call(r4_85753, undefined, t203694, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(2.0)}; call(G.P0_3254, undefined, t203693, uint32_t(4)); }); double n3_85755 = (3.0 + double(i32((num(({ const Value t203695[] = {Value(2.0)}; call(r4_85753, undefined, t203695, uint32_t(1)); })) * 3.0)) | i32(0.0)));
{ double e_85756 = (n3_85755 - 1.0);
for (; (e_85756 >= 0.0); (e_85756 = (e_85756 - 1.0))) {
(void)({ double t203704 = ({ double t203698 = ((e_85756 - ((n3_85755 - 1.0) / 2.0)) * 10.5); (t203698 + (2.0 * num(({ const Value t203697[] = {Value((3.0 + e_85756))}; call(r4_85753, undefined, t203697, uint32_t(1)); })))); }); double t203705 = ((e_85756 == 1.0) ? (13.0 + (4.0 * num(({ const Value t203699[] = {Value(10.0)}; call(r4_85753, undefined, t203699, uint32_t(1)); })))) : (5.5 + (4.5 * num(({ const Value t203700[] = {Value((11.0 + e_85756))}; call(r4_85753, undefined, t203700, uint32_t(1)); }))))); Value t203706 = ((e_85756 == 1.0) ? Value((less(({ const Value t203701[] = {Value(12.0)}; call(r4_85753, undefined, t203701, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : 0.0)) : ({ Value t203703 = listed({Value(2.0), Value(0.0), Value(4.0), Value(2.0), Value(1.0)}); element(t203703, Jmod(num(({ double t203702 = e_85756; add(Value(t203702), get(i_85751, NM(492), SITE(128589))); })), 5.0)); })); Value t203707 = get(T6_85752, NM(559), SITE(128590)); f3155(K2_85750, P15_85754, t203704, Value(t203705), t203706, t203707, r4_85753, (20.0 + (e_85756 * 3.0)), true); });
} }
if (((less(get(T6_85752, NM(302), SITE(128591)), Value(3.0), 1) && less(get(get(K2_85750, NM(207), SITE(128592)), NM(65), SITE(128593)), Value(0.7), 0)) && less(({ const Value t203708[] = {Value(5.0)}; call(r4_85753, undefined, t203708, uint32_t(1)); }), Value(0.7), 0))) {
{
Value X_85757 = ({ Value t203709 = get(i_85751, NM(103), SITE(128594)); add(t203709, Value((num(get(P15_85754, NM(370), SITE(128595))) * 16.0))); });
(void)({ const Value t203710 = K2_85750; ({ const Value t203711[] = {X_85757, Value((num(get(i_85751, NM(493), SITE(128596))) - 1.5)), ({ Obj* t203712 = object(3); copyInto(t203712, ({ const Value t203713 = K2_85750; ({ const Value t203714[] = {get(i_85751, NM(492), SITE(128597))}; invoke(t203713, NM(631), SITE(128598), t203714, uint32_t(1)); }); })); t203712->put(NM(370), Value((-num(get(P15_85754, NM(370), SITE(128599)))))); t203712->put(NM(84), TX(1075)); Value{t203712}; })}; invoke(t203710, NM(505), SITE(128600), t203711, uint32_t(3)); }); });
(void)({ const Value t203715[] = {K2_85750, add(X_85757, Value(3.0)), Value((num(get(i_85751, NM(493), SITE(128601))) - 1.5)), Value(double(i32(num(get(i_85751, NM(492), SITE(128602)))) & i32(7.0)))}; call(G.scoot_3241, undefined, t203715, uint32_t(4)); });
}
}
return undefined;
}
// function 108126
Value w14427(const Call& c) { (void)c;     Value e_87366 = c[0]; 
return Value(!equal(e_87366, TX(1123)));
}
// function 108283
Value w14451(const Call& c) { (void)c;     Value e_87479 = c[0]; 
return Value(less(get(e_87479, NM(65), SITE(131322)), Value(0.4), 1));
}
// function 109839
Value w14560(const Call& c) { (void)c;   const double H7_87849 = num(c.fn->held_()[0]);  Value x_87865 = c[0]; 
return listed({listed({x_87865, Value((H7_87849 + 0.4))}), listed({x_87865, Value((H7_87849 + 1.4))})});
}
// function 111075
Value w14676(const Call& c) { (void)c;     Value y_88779 = c[0]; 
return listed({listed({Value(((-0.5) + (num(y_88779) * 0.294))), y_88779}), listed({Value((num(y_88779) * 0.294)), y_88779})});
}
// roll4 111595
Value w14713(const Call& c) { Globals& G = *now_; (void)c;     Value sd_88964 = c[0]; Value k_88965 = c[1]; Value X_88966 = c[2]; Value z_88967 = c[3]; 
return Value(({ double t212467 = ({ double t212465 = (num(({ const Value t212463[] = {sd_88964, k_88965, Value((num(X_88966) / ((num(z_88967) * 0.42) + 230.0)))}; call(G.noise_269, undefined, t212463, uint32_t(3)); })) * 0.6); (t212465 + (num(({ const Value t212464[] = {sd_88964, add(k_88965, Value(40.0)), Value((num(X_88966) / ((num(z_88967) * 0.15) + 70.0)))}; call(G.noise_269, undefined, t212464, uint32_t(3)); })) * 0.27)); }); (t212467 + (num(({ const Value t212466[] = {sd_88964, add(k_88965, Value(80.0)), Value((num(X_88966) / ((num(z_88967) * 0.05) + 22.0)))}; call(G.noise_269, undefined, t212466, uint32_t(3)); })) * 0.13)); }));
}
// person2 111913
Value w14730(const Call& c) { (void)c;     Value K2_89052 = c[0]; Value X_89053 = c[1]; Value seed2_89054 = c[2]; Value t212590 = c[3]; if (t212590.undef()) t212590 = Value(object()); Value o_89055 = t212590; 
return ({ const Value t212591 = K2_89052; ({ const Value t212592[] = {X_89053, Value(59.4), ({ Obj* t212593 = object(2); copyInto(t212593, ({ const Value t212594 = K2_89052; ({ const Value t212595[] = {seed2_89054}; invoke(t212594, NM(631), SITE(133914), t212595, uint32_t(1)); }); })); copyInto(t212593, o_89055); Value{t212593}; })}; invoke(t212591, NM(505), SITE(133915), t212592, uint32_t(3)); }); });
}
// starisle 112209
Value w14734(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89075 = c[0]; Value i_89076 = c[1]; Value T6_89077 = c[2]; 
Value P15_89078 = ({ const Value t212618[] = {K2_89075, i_89076, T6_89077}; call(G.float_3423, undefined, t212618, uint32_t(3)); }); const Value t212619 = T6_89077; needObject(t212619); Value r4_89079 = get(t212619, NM(61), SITE(133928)); Value mat5_89080 = get(t212619, NM(559), SITE(133929)); Value g_89081 = ({ const Value t212620[] = {listed({Value(114.0), Value(134.0), Value(87.0)})}; call(mat5_89080, undefined, t212620, uint32_t(1)); });
(void)({ const Value t212621 = P15_89078; ({ const Value t212622[] = {Value((-84.0)), Value((-0.3)), Value(168.0), Value(1.7), ({ const Value t212623[] = {listed({Value(206.0), Value(200.0), Value(186.0)})}; call(mat5_89080, undefined, t212623, uint32_t(1)); })}; invoke(t212621, NM(476), SITE(133930), t212622, uint32_t(5)); }); });
(void)({ const Value t212624 = P15_89078; ({ const Value t212625[] = {listed({listed({Value((-84.0)), Value(1.3)}), listed({Value((-80.0)), Value(2.3)}), listed({Value(80.0), Value(2.3)}), listed({Value(84.0), Value(1.3)})}), g_89081, Value(false)}; invoke(t212624, NM(562), SITE(133931), t212625, uint32_t(3)); }); });
{ double e_89082 = 0.0;
for (; (e_89082 < 5.0); (e_89082 = (e_89082 + 1.0))) {
{
double a2_89083 = ((-76.0) + (e_89082 * 31.5)); double k_89084 = Jmod(num(({ Value t212627 = get(i_89076, NM(492), SITE(133932)); add(t212627, Value((e_89082 * 3.0))); })), 4.0); Value wall6_89085 = ({ const Value t212628[] = {element(listed({listed({Value(240.0), Value(236.0), Value(226.0)}), listed({Value(232.0), Value(206.0), Value(170.0)}), listed({Value(226.0), Value(190.0), Value(176.0)}), listed({Value(236.0), Value(236.0), Value(236.0)})}), k_89084)}; call(mat5_89080, undefined, t212628, uint32_t(1)); }); Value tile2_89086 = ({ const Value t212629[] = {listed({Value(182.0), Value(96.0), Value(68.0)})}; call(mat5_89080, undefined, t212629, uint32_t(1)); });
if ((k_89084 == 3.0)) {
{
(void)({ const Value t212630 = P15_89078; ({ const Value t212631[] = {Value(a2_89083), Value(2.0), Value(20.0), Value(4.0), wall6_89085}; invoke(t212630, NM(476), SITE(133933), t212631, uint32_t(5)); }); });
(void)({ const Value t212632 = P15_89078; ({ const Value t212633[] = {Value((a2_89083 + 4.0)), Value(6.0), Value(13.0), Value(3.6), wall6_89085}; invoke(t212632, NM(476), SITE(133934), t212633, uint32_t(5)); }); });
(void)({ const Value t212634 = P15_89078; ({ const Value t212635[] = {Value((a2_89083 + 1.0)), Value(2.6), Value(17.0), Value(2.4), ({ const Value t212636[] = {K2_89075, ({ const Value t212637[] = {Value(e_89082)}; call(r4_89079, undefined, t212637, uint32_t(1)); })}; call(G.glass2_3492, undefined, t212636, uint32_t(2)); })}; invoke(t212634, NM(476), SITE(133935), t212635, uint32_t(5)); }); });
(void)({ const Value t212638 = P15_89078; ({ const Value t212639[] = {Value((a2_89083 + 5.0)), Value(6.5), Value(11.0), Value(2.2), ({ const Value t212640[] = {K2_89075, ({ const Value t212641[] = {Value((e_89082 + 9.0))}; call(r4_89079, undefined, t212641, uint32_t(1)); })}; call(G.glass2_3492, undefined, t212640, uint32_t(2)); })}; invoke(t212638, NM(476), SITE(133936), t212639, uint32_t(5)); }); });
(void)({ const Value t212642 = P15_89078; ({ const Value t212643[] = {Value((a2_89083 - 1.0)), Value(5.6), Value(22.0), Value(0.5), ({ const Value t212644[] = {G.CREAM5_3483}; call(mat5_89080, undefined, t212644, uint32_t(1)); })}; invoke(t212642, NM(476), SITE(133937), t212643, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t212645 = P15_89078; ({ const Value t212646[] = {Value(a2_89083), Value(2.0), Value(21.0), Value(6.4), wall6_89085}; invoke(t212645, NM(476), SITE(133938), t212646, uint32_t(5)); }); });
(void)({ const Value t212647 = P15_89078; ({ const Value t212648[] = {listed({listed({Value((a2_89083 - 1.0)), Value(8.2)}), listed({Value((a2_89083 + 3.0)), Value(11.0)}), listed({Value((a2_89083 + 18.0)), Value(11.0)}), listed({Value((a2_89083 + 22.0)), Value(8.2)})}), ((k_89084 == 1.0) ? tile2_89086 : ({ const Value t212649[] = {listed({Value(150.0), Value(100.0), Value(84.0)})}; call(mat5_89080, undefined, t212649, uint32_t(1)); }))}; invoke(t212647, NM(562), SITE(133939), t212648, uint32_t(2)); }); });
if ((k_89084 < 2.0)) {
{
(void)({ const Value t212650 = P15_89078; ({ const Value t212651[] = {Value((a2_89083 + 14.0)), Value(8.0), Value(4.0), Value(5.0), wall6_89085}; invoke(t212650, NM(476), SITE(133940), t212651, uint32_t(5)); }); });
(void)({ const Value t212652 = P15_89078; ({ const Value t212653[] = {listed({listed({Value((a2_89083 + 13.4)), Value(13.0)}), listed({Value((a2_89083 + 16.0)), Value(15.0)}), listed({Value((a2_89083 + 18.6)), Value(13.0)})}), tile2_89086}; invoke(t212652, NM(562), SITE(133941), t212653, uint32_t(2)); }); });
}
}
(void)({ const Value t212654[] = {K2_89075, P15_89078, Value((a2_89083 + 1.0)), Value(2.4), Value(19.0), Value(5.6), Value(6.0), Value(2.0), listed({Value(70.0), Value(92.0), Value(100.0)}), Value(double(i32(num(({ Value t212655 = get(i_89076, NM(492), SITE(133942)); add(t212655, Value(e_89082)); }))) & i32(1023.0))), Value(0.5), Value(0.55)}; call(G.grid_3493, undefined, t212654, uint32_t(12)); });
}
}
for (Walk t212656(listed({listed({Value((-3.0)), Value(10.0)}), listed({Value(24.0), Value(12.0)}), listed({Value(9.0), Value(6.0)})})); t212656.next();) { const Value t212657 = listOf(t212656.now()); Value x_89087 = element(t212657, 0.0); Value h4_89088 = element(t212657, 1.0);
(void)({ Value t212661 = add(Value(a2_89083), x_89087); Value t212662 = add(h4_89088, Value((3.0 * num(({ const Value t212658[] = {add(Value((e_89082 * 5.0)), x_89087)}; call(r4_89079, undefined, t212658, uint32_t(1)); }))))); double t212663 = double(i32(num(add(({ Value t212659 = get(i_89076, NM(492), SITE(133943)); add(t212659, Value((e_89082 * 7.0))); }), x_89087))) | i32(0.0)); Value t212664 = ({ const Value t212660[] = {G.LEAF2_3480}; call(mat5_89080, undefined, t212660, uint32_t(1)); }); f3284(K2_89075, P15_89078, t212661, t212662, Value(t212663), t212664, (equal(x_89087, Value(24.0)) ? TX(2240) : TX(2239))); });
}
(void)({ const Value t212665 = P15_89078; ({ const Value t212666[] = {Value((a2_89083 + 6.0)), Value(0.4), Value(0.7), Value(1.0), ({ const Value t212667[] = {listed({Value(150.0), Value(128.0), Value(102.0)})}; call(mat5_89080, undefined, t212667, uint32_t(1)); })}; invoke(t212665, NM(476), SITE(133944), t212666, uint32_t(5)); }); });
if (less(({ const Value t212668[] = {Value((40.0 + e_89082))}; call(r4_89079, undefined, t212668, uint32_t(1)); }), Value(0.75), 0)) {
{
Value Q6_89089 = ({ const Value t212669[] = {K2_89075, ({ const Value t212670 = K2_89075; ({ const Value t212671[] = {add(add(get(i_89076, NM(103), SITE(133945)), Value(a2_89083)), Value(8.0)), Value((num(get(i_89076, NM(493), SITE(133946))) - 8.0))}; invoke(t212670, NM(592), SITE(133947), t212671, uint32_t(2)); }); }), ({ const Value t212672 = K2_89075; ({ const Value t212673[] = {Value((0.08 * std::sin(num(({ Value t212674 = get(K2_89075, NM(502), SITE(133948)); add(t212674, Value(e_89082)); }))))), Value((num(get(i_89076, NM(493), SITE(133949))) - 8.0))}; invoke(t212672, NM(593), SITE(133950), t212673, uint32_t(2)); }); }), Value(({ Value t212676 = get(K2_89075, NM(116), SITE(133951)); (num(t212676) / num(({ double t212675 = (num(get(i_89076, NM(493), SITE(133952))) - 8.0); add(Value(t212675), get(K2_89075, NM(587), SITE(133953))); }))); })), get(P15_89078, NM(190), SITE(133954))}; call(G.pen5_3174, undefined, t212669, uint32_t(5)); });
(void)({ const Value t212677[] = {K2_89075, Q6_89089, Value(0.0), Value(11.0), ({ const Value t212678[] = {listed({Value(238.0), Value(238.0), Value(232.0)})}; call(mat5_89080, undefined, t212678, uint32_t(1)); }), made(SHAPE(574), {Value(1.1)})}; call(G.boat2_3408, undefined, t212677, uint32_t(6)); });
(void)({ const Value t212679 = Q6_89089; ({ const Value t212680[] = {listed({listed({Value((-3.0)), Value(1.4)}), listed({Value((-2.0)), Value(3.2)}), listed({Value(2.0), Value(3.2)}), listed({Value(3.4), Value(1.8)})}), ({ const Value t212681[] = {listed({Value(224.0), Value(228.0), Value(228.0)})}; call(mat5_89080, undefined, t212681, uint32_t(1)); })}; invoke(t212679, NM(562), SITE(133955), t212680, uint32_t(2)); }); });
(void)({ const Value t212682 = Q6_89089; ({ const Value t212683[] = {Value((-1.8)), Value(2.0), Value(3.2), Value(0.8), ({ const Value t212684[] = {K2_89075, Value(0.4)}; call(G.glass2_3492, undefined, t212684, uint32_t(2)); })}; invoke(t212682, NM(476), SITE(133956), t212683, uint32_t(5)); }); });
}
}
}
} }
(void)({ const Value t212685[] = {K2_89075, P15_89078, ({ const Value t212686 = listed({Value((-70.0)), Value((-40.0)), Value((-8.0)), Value(24.0), Value(55.0)}); ({ const Value t212687[] = {Value(function(w14735, "", 1, {}, 2))}; invoke(t212686, NM(16), SITE(133957), t212687, uint32_t(1)); }); }), G.WARM19_3477}; call(G.lampRow_3234, undefined, t212685, uint32_t(4)); });
return undefined;
}
// assembly 113141
Value w14818(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89726 = c[0]; Value i_89727 = c[1]; Value T6_89728 = c[2]; 
Value P15_89729 = ({ const Value t214830[] = {K2_89726, T6_89728}; call(G.P04_3484, undefined, t214830, uint32_t(2)); }); const Value t214831 = T6_89728; needObject(t214831); Value mat5_89730 = get(t214831, NM(559), SITE(135072)); Value m3_89731 = get(t214831, NM(302), SITE(135073)); Value w_89732 = ({ const Value t214832[] = {listed({Value(228.0), Value(230.0), Value(228.0)})}; call(mat5_89730, undefined, t214832, uint32_t(1)); }); Value g_89733 = ({ const Value t214833[] = {listed({Value(176.0), Value(182.0), Value(186.0)})}; call(mat5_89730, undefined, t214833, uint32_t(1)); }); Value dk_89734 = ({ const Value t214834[] = {listed({Value(112.0), Value(120.0), Value(128.0)})}; call(mat5_89730, undefined, t214834, uint32_t(1)); });
(void)({ const Value t214835 = P15_89729; ({ const Value t214836[] = {Value((-109.0)), Value(0.0), Value(218.0), Value(64.0), g_89733}; invoke(t214835, NM(476), SITE(135074), t214836, uint32_t(5)); }); });
(void)({ const Value t214837 = P15_89729; ({ const Value t214838[] = {Value((-79.0)), Value(0.0), Value(158.0), Value(160.0), w_89732}; invoke(t214837, NM(476), SITE(135075), t214838, uint32_t(5)); }); });
(void)({ const Value t214839 = P15_89729; ({ const Value t214840[] = {Value((-79.0)), Value(0.0), Value(158.0), Value(9.0), g_89733}; invoke(t214839, NM(476), SITE(135076), t214840, uint32_t(5)); }); });
for (Walk t214841(listed({Value((-60.0)), Value((-26.0)), Value(34.0), Value(62.0)})); t214841.next();) { Value x_89735 = t214841.now();
(void)({ const Value t214842 = P15_89729; ({ const Value t214843[] = {Value((num(x_89735) - 7.0)), Value(0.0), Value(14.0), Value(139.0), (less(x_89735, Value(0.0), 0) ? g_89733 : dk_89734), Value(less(m3_89731, Value(0.4), 1))}; invoke(t214842, NM(476), SITE(135077), t214843, uint32_t(6)); }); });
}
(void)({ const Value t214844 = P15_89729; ({ const Value t214845[] = {({ const Value t214846 = global(NM(122), SITE(135078)); ({ const Value t214847[] = {made(SHAPE(6), {Value(6.0)}), Value(function(w14819, "", 2, {}, 2))}; invoke(t214846, NM(123), SITE(135079), t214847, uint32_t(2)); }); }), w_89732, Value(1.0)}; invoke(t214844, NM(210), SITE(135080), t214845, uint32_t(3)); }); });
(void)({ const Value t214848 = P15_89729; ({ const Value t214849[] = {listed({listed({Value(60.0), Value(0.0)}), listed({Value(60.0), Value(160.0)}), listed({Value(79.0), Value(160.0)}), listed({Value(79.0), Value(0.0)})}), ({ const Value t214850[] = {K2_89726, Value(0.1)}; call(G.dark3_3486, undefined, t214850, uint32_t(2)); }), Value(false)}; invoke(t214848, NM(562), SITE(135081), t214849, uint32_t(3)); }); });
(void)({ const Value t214851 = P15_89729; ({ const Value t214852[] = {Value((-2.0)), Value(118.0), Value(13.0), ({ const Value t214853[] = {listed({Value(44.0), Value(74.0), Value(132.0)})}; call(mat5_89730, undefined, t214853, uint32_t(1)); })}; invoke(t214851, NM(349), SITE(135082), t214852, uint32_t(4)); }); });
(void)({ const Value t214854 = P15_89729; ({ const Value t214855[] = {listed({listed({Value((-13.0)), Value(112.0)}), listed({Value((-2.0)), Value(124.0), Value(10.0), Value(130.0)}), listed({Value(0.0), Value(118.0), Value((-13.0)), Value(112.0)})}), ({ const Value t214856[] = {listed({Value(232.0), Value(90.0), Value(72.0)})}; call(mat5_89730, undefined, t214856, uint32_t(1)); }), Value(false)}; invoke(t214854, NM(747), SITE(135083), t214855, uint32_t(3)); }); });
(void)({ const Value t214857 = P15_89729; ({ const Value t214858[] = {Value((-6.0)), Value(124.0), Value(1.4), ({ const Value t214859[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(mat5_89730, undefined, t214859, uint32_t(1)); }), Value(false)}; invoke(t214857, NM(349), SITE(135084), t214858, uint32_t(5)); }); });
(void)({ const Value t214860 = P15_89729; ({ const Value t214861[] = {Value(4.0), Value(112.0), Value(1.0), ({ const Value t214862[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(mat5_89730, undefined, t214862, uint32_t(1)); }), Value(false)}; invoke(t214860, NM(349), SITE(135085), t214861, uint32_t(5)); }); });
(void)({ const Value t214863 = P15_89729; ({ const Value t214864[] = {Value(109.0), Value(0.0), Value(74.0), Value(13.0), w_89732}; invoke(t214863, NM(476), SITE(135086), t214864, uint32_t(5)); }); });
(void)({ const Value t214865 = P15_89729; ({ const Value t214866[] = {Value(112.0), Value(4.0), Value(66.0), Value(4.0), ({ const Value t214867[] = {K2_89726, Value(0.3)}; call(G.glass2_3492, undefined, t214867, uint32_t(2)); })}; invoke(t214865, NM(476), SITE(135087), t214866, uint32_t(5)); }); });
(void)({ const Value t214868 = P15_89729; ({ const Value t214869[] = {Value(150.0), Value(13.0), Value(12.0), Value(12.0), g_89733}; invoke(t214868, NM(476), SITE(135088), t214869, uint32_t(5)); }); });
if (less(get(get(K2_89726, NM(207), SITE(135089)), NM(65), SITE(135090)), Value(0.01), 1)) {
{
for (Walk t214870(listed({Value((-70.0)), Value((-10.0)), Value(50.0)})); t214870.next();) { Value x_89738 = t214870.now();
(void)({ const Value t214871[] = {K2_89726, ({ const Value t214872 = P15_89729; ({ const Value t214873[] = {x_89738}; invoke(t214872, NM(477), SITE(135091), t214873, uint32_t(1)); }); }), ({ const Value t214874 = P15_89729; ({ const Value t214875[] = {Value(10.0)}; invoke(t214874, NM(560), SITE(135092), t214875, uint32_t(1)); }); }), Value((70.0 * num(m3_89731))), listed({Value(255.0), Value(236.0), Value(206.0)}), Value((0.3 * num(get(get(K2_89726, NM(207), SITE(135093)), NM(65), SITE(135094)))))}; call(G.glow3_3175, undefined, t214871, uint32_t(6)); });
}
(void)({ const Value t214876[] = {K2_89726, P15_89729, listed({listed({Value((-79.0)), Value(161.0)}), listed({Value(79.0), Value(161.0)}), listed({Value(0.0), Value(161.0)})}), G.RED15_3479}; call(G.lampRow_3234, undefined, t214876, uint32_t(4)); });
if (truthy(double(i32(num(get(i_89727, NM(492), SITE(135095)))) & i32(1.0)))) {
(void)({ const Value t214877 = P15_89729; ({ const Value t214878[] = {Value(27.0), Value(0.0), Value(14.0), Value(139.0), ({ const Value t214879 = K2_89726; ({ const Value t214880[] = {listed({Value(255.0), Value(226.0), Value(170.0)}), Value((0.8 * num(get(get(K2_89726, NM(207), SITE(135096)), NM(65), SITE(135097)))))}; invoke(t214879, NM(555), SITE(135098), t214880, uint32_t(2)); }); }), Value(false)}; invoke(t214877, NM(476), SITE(135099), t214878, uint32_t(6)); }); });
}
}
}
return undefined;
}
// q 115414
Value w15027(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_90540 = c[0]; Value a2_90541 = c[1]; 
return ({ const Value t216728[] = {(truthy(get(self, NM(126), SITE(136260))) ? listed({Value(((num(element(v_90540, 0.0)) * 0.2) + 7.0)), Value(((num(element(v_90540, 1.0)) * 0.21) + 10.0)), Value(((num(element(v_90540, 2.0)) * 0.25) + 17.0))}) : v_90540), a2_90541}; call(G.css3_3622, undefined, t216728, uint32_t(2)); });
}
// stack 115694
Value w15058(const Call& c) { Globals& G = *now_; (void)c;     Value B14_90705 = c[0]; Value w_90706 = c[1]; Value h4_90707 = c[2]; Value sd_90708 = c[3]; 
double n3_90709 = Jmax(2.0, Jround((num(h4_90707) / 10.0))); double hh_90710 = (num(h4_90707) / n3_90709);
{ Box* i_90711 = box(Value(0.0));
for (bool t217036 = false;; t217036 = true) { if (t217036) { i_90711 = box(i_90711->v); (i_90711->v = Value((num(i_90711->v) + 1.0)));
 } if (!less(i_90711->v, Value(n3_90709), 0)) break;
{
double W9_90713 = (num(w_90706) * (0.66 + (0.3 * num(f15059(1.0, sd_90708, i_90711))))); double x_90714 = ({ double t217037 = (num(w_90706) - W9_90713); (t217037 * (num(f15059(2.0, sd_90708, i_90711)) - 0.5)); }); Value q2_90715 = ({ Value t217038 = listed({element(G.STONE3_3631, 0.0), element(G.STONE3_3631, 2.0), listed({Value(168.0), Value(122.0), Value(96.0)}), listed({Value(118.0), Value(140.0), Value(146.0)}), element(G.STONE3_3631, 4.0)}); element(t217038, double(i32((num(f15059(3.0, sd_90708, i_90711)) * 5.0)) | i32(0.0))); });
(void)({ const Value t217039 = B14_90705; ({ const Value t217040[] = {Value((x_90714 - (W9_90713 / 2.0))), Value((num(i_90711->v) * hh_90710)), Value(W9_90713), Value((hh_90710 - 0.7)), q2_90715}; invoke(t217039, NM(476), SITE(136420), t217040, uint32_t(5)); }); });
(void)({ const Value t217041 = B14_90705; ({ const Value t217042[] = {Value(((x_90714 - (W9_90713 / 2.0)) + 0.7)), Value(((x_90714 + (W9_90713 / 2.0)) - 0.7)), Value(((num(i_90711->v) * hh_90710) + 0.8)), Value(((num(add(i_90711->v, Value(1.0))) * hh_90710) - 1.4)), Value(3.3), Value(3.4), Value(0.68), Value(0.56), add(sd_90708, i_90711->v), Value(0.66)}; invoke(t217041, NM(1730), SITE(136421), t217042, uint32_t(10)); }); });
if (less(f15059(4.0, sd_90708, i_90711), Value(0.7), 0)) {
(void)({ const Value t217043 = B14_90705; ({ const Value t217044[] = {Value((x_90714 - (W9_90713 / 2.0))), Value(((num(add(i_90711->v, Value(1.0))) * hh_90710) - 0.8)), Value((W9_90713 * (0.4 + (0.6 * num(f15059(5.0, sd_90708, i_90711)))))), Value(1.5), add(sd_90708, i_90711->v)}; invoke(t217043, NM(97), SITE(136422), t217044, uint32_t(5)); }); });
}
if (less(f15059(6.0, sd_90708, i_90711), Value(0.3), 0)) {
(void)({ const Value t217045 = B14_90705; ({ const Value t217046[] = {Value((x_90714 + (W9_90713 * 0.2))), Value(((num(i_90711->v) * hh_90710) + 1.0)), Value((W9_90713 * 0.2)), Value((hh_90710 - 3.0)), ({ const Value t217047 = B14_90705; ({ const Value t217048[] = {G.ROSE_3626, Value(0.5), Value(0.3)}; invoke(t217047, NM(220), SITE(136423), t217048, uint32_t(3)); }); }), Value(0.0)}; invoke(t217045, NM(476), SITE(136424), t217046, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t217049[] = {B14_90705, Value((num(w_90706) * 0.5)), h4_90707, sd_90708}; call(G.roofing_3640, undefined, t217049, uint32_t(4)); });
return undefined;
}
// r4 116000
Value f15094(double i_90956, Value sd_90946) { Globals& G = *now_; 
return ({ const Value t217538[] = {sd_90946, Value(62.0), Value(i_90956)}; call(G.hash_268, undefined, t217538, uint32_t(3)); });
}
// flight2 116281
Value w15128(const Call& c) { Globals& G = *now_; (void)c;     Value t_91097 = c[0]; Value T6_91098 = c[1]; 
double u_91099 = Jmod((Jmod((num(t_91097) / num(T6_91098)), 1.0) + 1.0), 1.0);
return made(SHAPE(2144), {Value(u_91099), Value(std::floor((num(t_91097) / num(T6_91098)))), Value((((((G.G10_3643 / 2.0) * num(T6_91098)) * num(T6_91098)) * u_91099) * (1.0 - u_91099)))});
}
// pong 116481
Value w15155(const Call& c) { Globals& G = *now_; (void)c;     Value E2_91213 = c[0]; 
(void)({ const Value t218198 = E2_91213; ({ const Value t218199[] = {TX(13612), Value(0.0), Value(0.0), Value(3.4), Value(1.2)}; invoke(t218198, NM(716), SITE(136981), t218199, uint32_t(5)); }); });
if (less(get(E2_91213, NM(1132), SITE(136982)), Value(0.25), 0)) {
return undefined;
}
double T6_91214 = 1.1; Value b_91215 = ({ const Value t218200[] = {get(E2_91213, NM(174), SITE(136983)), Value(T6_91214)}; call(G.flight2_3666, undefined, t218200, uint32_t(2)); }); double l_91216 = double(i32(num(get(b_91215, NM(126), SITE(136984)))) & i32(1.0)); Value u_91217 = (truthy(l_91216) ? Value((1.0 - num(get(b_91215, NM(125), SITE(136985))))) : get(b_91215, NM(125), SITE(136986)));
(void)({ const Value t218201 = E2_91213; ({ const Value t218202[] = {Value(1.0), Value((-1.9)), made(SHAPE(2163), {TX(4243), Value(1.0), Value(0.0), Value(0.0)})}; invoke(t218201, NM(425), SITE(136987), t218202, uint32_t(3)); }); });
(void)({ const Value t218203 = E2_91213; ({ const Value t218204[] = {Value(2.0), Value(1.9), made(SHAPE(2163), {TX(4243), Value((-1.0)), Value(0.0), Value(0.0)})}; invoke(t218203, NM(425), SITE(136988), t218204, uint32_t(3)); }); });
(void)({ const Value t218205[] = {E2_91213, ({ const Value t218206[] = {Value((-1.5)), Value(1.5), u_91217}; call(G.mix3_265, undefined, t218206, uint32_t(3)); }), add(Value(0.95), get(b_91215, NM(140), SITE(136989))), G.WHITE19_3644, Value(0.045)}; call(G.ball3_3669, undefined, t218205, uint32_t(5)); });
return undefined;
}
// wall6 116751
Value f15183(double q2_91316, Value h4_91314) { 
return Value(function(w15184, "", 1, {Value(q2_91316), h4_91314}, 2));
}
// role 118873
Value w15258(const Call& c) { (void)c;     Value q2_91494 = c[0]; Value i_91495 = c[1]; 
return (less(get(q2_91494, NM(271), SITE(137359)), Value(0.0), 1) ? i_91495 : Value((less(get(q2_91494, NM(271), SITE(137358)), Value(0.0), 0) ? ((num(get(q2_91494, NM(1711), SITE(137357))) - 1.0) - num(i_91495)) : 4.0)));
}
// add6 119956
Value w15333(const Call& c) { Globals& G = *now_; (void)c;     Value name_91900 = c[0]; Value q2_91901 = c[1]; Value can5_91902 = c[2]; 
for (Walk t219828(listed({TX(74), TX(11807), TX(199), TX(2562), TX(2397), TX(11808), TX(11809)})); t219828.next();) { Value k_91903 = t219828.now();
if (equal(Value(kindOf(element(q2_91901, k_91903))), TX(523))) {
(void)({ const Value t219830 = ({ const Value t219829[] = {element(q2_91901, k_91903)}; call(G.P23_2812, undefined, t219829, uint32_t(1)); }); put(q2_91901, k_91903, t219830); t219830; });
}
}
(void)({ const Value t219832 = G.CARS_1592; const Value t219833 = name_91900; Value t219831 = element(t219832, t219833); if (!truthy(t219831)) { t219831 = q2_91901; put(t219832, t219833, t219831); } t219831; });
(void)({ const Value t219835 = G.CAN_1626; const Value t219836 = name_91900; Value t219834 = element(t219835, t219836); if (!truthy(t219834)) { t219834 = can5_91902; put(t219835, t219836, t219834); } t219834; });
return undefined;
}
// f3 120807
Value f15386(Value q2_92180, Value T6_92178) { 
return ({ const Value t220590 = T6_92178; ({ const Value t220591[] = {q2_92180}; invoke(t220590, NM(559), SITE(138428), t220591, uint32_t(1)); }); });
}
Value w15386(const Call& c) { (void)c; const Value T6_92178 = c.fn->held_()[0]; return Value(f15386(c[0], T6_92178)); }
// maple 121758
Value w15470(const Call& c) { Globals& G = *now_; (void)c;     Value d_92647 = c[0]; 
return ({ const Value t221733[] = {d_92647, Value(308.0), Value(332.0), Value(344.0), Value(354.0)}; call(G.span4_3896, undefined, t221733, uint32_t(5)); });
}
// rgb9 121775
Value w15482(const Call& c) { (void)c;     Value a2_92662 = c[0]; Value b_92663 = c[1]; Value t_92664 = c[2]; 
return ({ const Value t221743 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t221744[] = {Value(function(w15483, "", 1, {a2_92662, b_92663, t_92664}, 2))}; invoke(t221743, NM(16), SITE(139107), t221744, uint32_t(1)); }); });
}
// chigi 121922
Value w15501(const Call& c) { (void)c;     Value K2_92798 = c[0]; Value P15_92799 = c[1]; Value x_92800 = c[2]; Value R6_92801 = c[3]; Value y_92802 = c[4]; Value col_92803 = c[5]; Value t222016 = c[6]; if (t222016.undef()) t222016 = Value(1.0); Value k_92804 = t222016; 
(void)({ const Value t222017 = P15_92799; ({ const Value t222018[] = {({ const Value t222019 = listed({Value((-1.0)), Value(1.0)}); ({ const Value t222020[] = {Value(function(w15502, "", 1, {x_92800, R6_92801, k_92804, y_92802}, 2))}; invoke(t222019, NM(206), SITE(139256), t222020, uint32_t(1)); }); }), col_92803, Value(Jmax(1.0, ({ double t222021 = (0.16 * num(k_92804)); (t222021 * num(get(P15_92799, NM(302), SITE(139257)))); })))}; invoke(t222017, NM(210), SITE(139258), t222018, uint32_t(3)); }); });
double n3_92805 = 5.0;
{ double i_92807 = 0.0;
for (; (i_92807 < n3_92805); (i_92807 = (i_92807 + 1.0))) {
(void)({ const Value t222023 = P15_92799; ({ const Value t222024[] = {Value(({ Value t222025 = add(x_92800, Value((((i_92807 - ((n3_92805 - 1.0) / 2.0)) * num(R6_92801)) * 0.34))); (num(t222025) - (0.3 * num(k_92804))); })), add(y_92802, Value(0.22)), Value((0.6 * num(k_92804))), Value((0.28 * num(k_92804))), col_92803, Value(less(get(P15_92799, NM(302), SITE(139259)), Value(8.0), 1))}; invoke(t222023, NM(476), SITE(139260), t222024, uint32_t(6)); }); });
} }
return undefined;
}
// townhouse2 123360
Value w15593(const Call& c) { Globals& G = *now_; (void)c;     Value l_93299 = restArgs(c, 0); 
return ({ Arr* t222796 = array(3); t222796->push(TX(13676)); t222796->push(G.townhouse__7907); spread(t222796, l_93299); const Value t222796r = call(G.whole_3962, undefined, t222796->a, uint32_t(t222796->n)); keep(t222796); t222796r; });
}
// at19 124156
Value f15617(double e_93411, Value z_93412, Value i_93402, Value x02_93403, Value x12_93404, double n3_93409, Value K2_93401) { Globals& G = *now_; 
Value X_93413 = ({ Value t222995 = get(i_93402, NM(103), SITE(139678)); add(t222995, ({ const Value t222994[] = {x02_93403, x12_93404, Value((e_93411 / n3_93409))}; call(G.mix3_265, undefined, t222994, uint32_t(3)); })); });
return listed({({ const Value t222996 = K2_93401; ({ const Value t222997[] = {X_93413, z_93412}; invoke(t222996, NM(592), SITE(139679), t222997, uint32_t(2)); }); }), add(({ const Value t222998 = K2_93401; ({ const Value t222999[] = {(less(z_93412, Value(52.0), 0) ? ({ const Value t223000 = get(K2_93401, NM(500), SITE(139680)); ({ const Value t223001[] = {X_93413}; invoke(t223000, NM(42), SITE(139681), t223001, uint32_t(1)); }); }) : ({ const Value t223002 = get(K2_93401, NM(104), SITE(139682)); ({ const Value t223003[] = {X_93413, z_93412}; invoke(t223002, NM(81), SITE(139683), t223003, uint32_t(2)); }); })), z_93412}; invoke(t222998, NM(593), SITE(139684), t222999, uint32_t(2)); }); }), Value(1.0))});
}
// mast3 126075
Value w15737(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94300 = c[0]; Value P15_94301 = c[1]; Value a2_94302 = c[2]; Value h4_94303 = c[3]; 
return ({ const Value t225432 = P15_94301; ({ const Value t225433[] = {listed({listed({listed({a2_94302, Value(0.0)}), listed({a2_94302, h4_94303})})}), ({ const Value t225435 = ({ const Value t225434[] = {K2_94300}; call(G.near6_3171, undefined, t225434, uint32_t(1)); }); ({ const Value t225436[] = {listed({Value(186.0), Value(190.0), Value(190.0)})}; call(t225435, undefined, t225436, uint32_t(1)); }); }), Value(Jmax(1.2, (0.07 * num(get(P15_94301, NM(302), SITE(140939))))))}; invoke(t225432, NM(210), SITE(140940), t225433, uint32_t(3)); }); });
}
// yatai 126638
Value w15801(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94713 = c[0]; Value q2_94714 = c[1]; Value T6_94715 = c[2]; 
Value P15_94716 = ({ const Value t226700[] = {K2_94713, T6_94715}; call(G.at11_4051, undefined, t226700, uint32_t(2)); }); Value f3_94717 = ({ const Value t226701[] = {K2_94713}; call(G.near6_3171, undefined, t226701, uint32_t(1)); }); Value red_94718 = ({ Value t226703 = listed({listed({Value(196.0), Value(48.0), Value(42.0)}), listed({Value(40.0), Value(66.0), Value(120.0)}), listed({Value(230.0), Value(150.0), Value(50.0)})}); element(t226703, ({ const Value t226702[] = {get(q2_94714, NM(495), SITE(141662)), Value(3.0)}; call(G.mod2_3958, undefined, t226702, uint32_t(2)); })); }); const Value t226706 = listOf(({ Value t226705 = listed({listed({TX(2402), Value(1.0)}), listed({TX(13780), Value(0.0)}), listed({TX(2404), Value(1.0)}), listed({TX(13781), Value(0.0)})}); element(t226705, ({ const Value t226704[] = {get(q2_94714, NM(495), SITE(141663)), Value(4.0)}; call(G.mod2_3958, undefined, t226704, uint32_t(2)); })); })); Value name_94719 = element(t226706, 0.0); Value big4_94720 = element(t226706, 1.0);
(void)({ const Value t226707 = T6_94715; ({ const Value t226708[] = {get(T6_94715, NM(7), SITE(141664)), get(T6_94715, NM(8), SITE(141665)), Value(2.4)}; invoke(t226707, NM(239), SITE(141666), t226708, uint32_t(3)); }); });
(void)({ const Value t226709 = P15_94716; ({ const Value t226710[] = {listed({listed({listed({Value((-2.1)), Value(0.0)}), listed({Value((-2.1)), Value(2.7)})}), listed({listed({Value(2.1), Value(0.0)}), listed({Value(2.1), Value(2.7)})})}), ({ const Value t226711[] = {listed({Value(150.0), Value(116.0), Value(80.0)})}; call(f3_94717, undefined, t226711, uint32_t(1)); }), Value(1.6)}; invoke(t226709, NM(210), SITE(141667), t226710, uint32_t(3)); }); });
(void)({ const Value t226712 = P15_94716; ({ const Value t226713[] = {Value((-2.1)), Value(0.1), Value(4.2), Value(0.85), ({ const Value t226714[] = {listed({Value(140.0), Value(100.0), Value(70.0)})}; call(f3_94717, undefined, t226714, uint32_t(1)); })}; invoke(t226712, NM(476), SITE(141668), t226713, uint32_t(5)); }); });
(void)({ const Value t226715 = P15_94716; ({ const Value t226716[] = {listed({listed({Value((-2.6)), Value(2.6)}), listed({Value((-2.3)), Value(3.1)}), listed({Value(2.3), Value(3.1)}), listed({Value(2.6), Value(2.6)})}), ({ const Value t226717[] = {listed({Value(110.0), Value(80.0), Value(62.0)})}; call(f3_94717, undefined, t226717, uint32_t(1)); })}; invoke(t226715, NM(562), SITE(141669), t226716, uint32_t(2)); }); });
(void)({ const Value t226718[] = {K2_94713, P15_94716, Value((-2.0)), Value(2.6), Value(4.0), Value(0.75), red_94718, name_94719}; call(G.noren_3918, undefined, t226718, uint32_t(8)); });
for (Walk t226719(listed({Value((-2.5)), Value(2.5)})); t226719.next();) { Value a2_94721 = t226719.now();
(void)({ const Value t226720[] = {K2_94713, P15_94716, a2_94721, Value(2.0), Value(0.5), Value(0.8), TX(2)}; call(G.chochin_3917, undefined, t226720, uint32_t(7)); });
}
if (less(({ const Value t226721[] = {K2_94713}; call(G.eve3_3904, undefined, t226721, uint32_t(1)); }), Value(0.04), 1)) {
(void)({ const Value t226722[] = {K2_94713, ({ const Value t226723 = P15_94716; ({ const Value t226724[] = {Value(0.0)}; invoke(t226723, NM(477), SITE(141670), t226724, uint32_t(1)); }); }), ({ const Value t226725 = P15_94716; ({ const Value t226726[] = {Value(1.5)}; invoke(t226725, NM(560), SITE(141671), t226726, uint32_t(1)); }); }), Value((3.6 * num(get(P15_94716, NM(302), SITE(141672))))), G.WARM25_3885, Value((0.75 * num(({ const Value t226727[] = {K2_94713}; call(G.eve3_3904, undefined, t226727, uint32_t(1)); }))))}; call(G.glow3_3175, undefined, t226722, uint32_t(6)); });
}
(void)({ const Value t226728[] = {K2_94713, P15_94716, Value(0.5), Value(1.2), Value(0.6), Value(2.2), Value(1.1), get(q2_94714, NM(495), SITE(141673))}; call(G.steam_3953, undefined, t226728, uint32_t(8)); });
(void)({ const Value t226729 = K2_94713; ({ const Value t226730[] = {add(get(q2_94714, NM(103), SITE(141674)), Value(0.4)), add(get(q2_94714, NM(493), SITE(141675)), Value(0.5)), ({ Obj* t226731 = object(6); copyInto(t226731, ({ const Value t226732 = K2_94713; ({ const Value t226733[] = {get(q2_94714, NM(495), SITE(141676))}; invoke(t226732, NM(631), SITE(141677), t226733, uint32_t(1)); }); })); t226731->put(NM(460), TX(12471)); t226731->put(NM(297), Value(1.0)); t226731->put(NM(469), TX(2285)); t226731->put(NM(361), TX(1076)); t226731->put(NM(502), get(K2_94713, NM(502), SITE(141678))); Value{t226731}; })}; invoke(t226729, NM(505), SITE(141679), t226730, uint32_t(3)); }); });
{ double e_94722 = 0.0;
for (; (e_94722 < 3.0); (e_94722 = (e_94722 + 1.0))) {
(void)({ const Value t226735 = K2_94713; ({ const Value t226736[] = {Value(({ double t226737 = (num(get(q2_94714, NM(103), SITE(141680))) - 1.4); (t226737 + (e_94722 * 1.2)); })), Value((num(get(q2_94714, NM(493), SITE(141681))) - 0.35)), ({ Obj* t226738 = object(4); copyInto(t226738, ({ const Value t226739 = K2_94713; ({ const Value t226740[] = {({ Value t226741 = add(get(q2_94714, NM(495), SITE(141682)), Value(3.0)); add(t226741, Value(e_94722)); })}; invoke(t226739, NM(631), SITE(141683), t226740, uint32_t(1)); }); })); t226738->put(NM(361), (truthy(big4_94720) ? TX(1320) : TX(500))); t226738->put(NM(801), (truthy(big4_94720) ? TX(1497) : ({ 0.0; undefined; }))); t226738->put(NM(370), Value((truthy(double(i32(e_94722) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t226738}; })}; invoke(t226735, NM(505), SITE(141684), t226736, uint32_t(3)); }); });
} }
return undefined;
}
// function 126930
Value w15833(const Call& c) { (void)c;   const Value K2_94924 = c.fn->held_()[0]; const Value q2_94925 = c.fn->held_()[1];  Value X_94927 = c[0]; Value d_94928 = c[1]; Value u_94929 = c[2]; 
(void)({ const Value t227342 = K2_94924; ({ const Value t227343[] = {TX(13808), X_94927, get(q2_94925, NM(493), SITE(142044)), made(SHAPE(1914), {d_94928, Value((num(u_94929) * 5.0)), TX(1084)})}; invoke(t227342, NM(1152), SITE(142045), t227343, uint32_t(4)); }); });
{ double j_94930 = 0.0;
for (; (j_94930 < 4.0); (j_94930 = (j_94930 + 1.0))) {
(void)({ const Value t227345 = K2_94924; ({ const Value t227346[] = {TX(13808), Value((num(X_94927) - (num(d_94928) * (1.5 + (j_94930 * 0.7))))), get(q2_94925, NM(493), SITE(142046)), made(SHAPE(1993), {d_94928, Value(({ double t227347 = (num(u_94929) * 11.0); (t227347 + j_94930); })), TX(489), Value(0.36)})}; invoke(t227345, NM(1152), SITE(142047), t227346, uint32_t(4)); }); });
} }
return undefined;
}
// paint_ 128644
Value w15976(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value at19_95545 = c[0]; Box* draw5_95546 = box(c[1]); 
Box* run__95560 = box();
Value c2_95547 = get(self, NM(256), SITE(142767)); double W9_95548 = 512.0; double H7_95549 = 384.0;
Box* m3_95550 = box(get(at19_95545, NM(302), SITE(142768))); Value box11_95551 = null; double up6_95552 = 0.82;
Box* notes_95553 = box(null); Box* tone3_95554 = box(null); Box* hue3_95555 = box(null); Box* leaf4_95556 = box(null); Box* plumes_95557 = box(null);
Value draw__95558 = draw5_95546->v;
(void)(draw5_95546->v = Value(function(w15977, "draw5", 1, {at19_95545, draw__95558, self}, 2)));
Value run9_95559 = Value(function(w15979, "run9", 0, {at19_95545, Value(reinterpret_cast<uint64_t>(run__95560), 0), Value(reinterpret_cast<uint64_t>(plumes_95557), 0)}, 2)); run__95560->v = Value(function(w15982, "run_", 7, {at19_95545, Value(reinterpret_cast<uint64_t>(leaf4_95556), 0), Value(reinterpret_cast<uint64_t>(hue3_95555), 0), Value(reinterpret_cast<uint64_t>(tone3_95554), 0), Value(reinterpret_cast<uint64_t>(draw5_95546), 0), Value(reinterpret_cast<uint64_t>(notes_95553), 0), self}, 2));
if (truthy(get(at19_95545, NM(476), SITE(142769)))) {
{
(void)(box11_95551 = get(get(at19_95545, NM(476), SITE(142770)), NM(129), SITE(142771)));
(void)(m3_95550->v = get(get(at19_95545, NM(476), SITE(142772)), NM(302), SITE(142773)));
}
} else {
if (truthy(get(at19_95545, NM(111), SITE(142774)))) {
{
const Value t228618 = listOf(get(at19_95545, NM(111), SITE(142775))); Value a2_95624 = element(t228618, 0.0); Value b_95625 = element(t228618, 1.0); Value q2_95626 = element(t228618, 2.0);
(void)(m3_95550->v = q2_95626);
(void)(box11_95551 = ({ const Value t228621 = listed({Value(((W9_95548 / 2.0) - ({ double t228619 = (num(a2_95624) / 2.0); (t228619 * num(m3_95550->v)); }))), Value(((H7_95549 * up6_95552) - (num(b_95625) * num(m3_95550->v)))), Value(((W9_95548 / 2.0) + ({ double t228620 = (num(a2_95624) / 2.0); (t228620 * num(m3_95550->v)); }))), Value(((H7_95549 * up6_95552) + (5.0 * num(m3_95550->v))))}); ({ const Value t228622[] = {get(global(NM(14), SITE(142776)), NM(15), SITE(142777))}; invoke(t228621, NM(16), SITE(142778), t228622, uint32_t(1)); }); }));
}
} else {
{ double i_95627 = 0.0;
for (; (i_95627 < 4.0); (i_95627 = (i_95627 + 1.0))) {
{
(void)({ const Value t228624 = self; ({ const Value t228625[] = {Value(true)}; invoke(t228624, NM(121), SITE(142779), t228625, uint32_t(1)); }); });
{ Finally fin_228626([&] {
(void)({ const Value t228627 = self; ({ const Value t228628[] = {Value(false)}; invoke(t228627, NM(121), SITE(142780), t228628, uint32_t(1)); }); });
});
{
(void)({ const Value t228629[] = {c2_95547, Value(W9_95548), Value(H7_95549), m3_95550->v, Value((W9_95548 / 2.0)), Value((H7_95549 * up6_95552)), Value(1.0)}; call(run9_95559, undefined, t228629, uint32_t(7)); });
}
}
(void)(box11_95551 = f4021(c2_95547, W9_95548, H7_95549, (truthy(get(self, NM(607), SITE(142781))) ? 4.0 : 24.0)));
if (!truthy(box11_95551)) {
return null;
}
if (truthy(get(at19_95545, NM(295), SITE(142782)))) {
{
(void)({ Value t228632 = box11_95551; ({ const double t228631 = Jround(((W9_95548 / 2.0) - ({ Value t228630 = get(at19_95545, NM(295), SITE(142783)); (num(t228630) * num(m3_95550->v)); }))); put(t228632, Value(0.0), Value(t228631)); t228631; }); });
(void)({ Value t228635 = box11_95551; ({ const double t228634 = Jround(((W9_95548 / 2.0) + ({ Value t228633 = get(at19_95545, NM(295), SITE(142784)); (num(t228633) * num(m3_95550->v)); }))); put(t228635, Value(2.0), Value(t228634)); t228634; }); });
break;
}
}
bool edge7_95628 = ((less(element(box11_95551, 0.0), Value(1.0), 2) || less(element(box11_95551, 2.0), Value((W9_95548 - 2.0)), 3)) || less(element(box11_95551, 1.0), Value(1.0), 2));
if ((!edge7_95628 || ({ Value t228636 = m3_95550->v; less(t228636, Value((num(get(at19_95545, NM(302), SITE(142785))) * 0.13)), 0); }))) {
break;
}
(void)(m3_95550->v = Value((num(m3_95550->v) * 0.55)));
}
} }
}
}
if (truthy(get(at19_95545, NM(64), SITE(142786)))) {
(void)({ Value t228640 = box11_95551; ({ const double t228639 = ({ Value t228638 = element(box11_95551, 3.0); Jmin(num(t228638), Jround(((H7_95549 * up6_95552) + ({ Value t228637 = get(at19_95545, NM(64), SITE(142787)); (num(t228637) * num(m3_95550->v)); })))); }); put(t228640, Value(3.0), Value(t228639)); t228639; }); });
}
double w_95561 = (({ Value t228641 = element(box11_95551, 2.0); (num(t228641) - num(element(box11_95551, 0.0))); }) + 3.0); double h4_95562 = (({ Value t228642 = element(box11_95551, 3.0); (num(t228642) - num(element(box11_95551, 1.0))); }) + 3.0); double broad2_95563 = (truthy(({ const Value t228644 = get(at19_95545, NM(1587), SITE(142789)); !truthy(t228644) ? t228644 : Value(((w_95561 / num(m3_95550->v)) > 90.0)); })) ? ({ Value t228643 = get(at19_95545, NM(1587), SITE(142788)); (num(t228643) / num(m3_95550->v)); }) : 0.0); Value long4_95564 = ({ const Value t228646 = ({ const double t228645 = broad2_95563; !truthy(t228645) ? Value(t228645) : Value(((w_95561 / num(m3_95550->v)) > 500.0)); }); !truthy(t228646) ? t228646 : Value(((h4_95562 / num(m3_95550->v)) < 40.0)); }); Value most2_95565 = (truthy(broad2_95563) ? Value((truthy(long4_95564) ? 4096.0 : (((w_95561 / num(m3_95550->v)) > 220.0) ? 2048.0 : 1024.0))) : ({ const Value t228647 = get(at19_95545, NM(3), SITE(142790)); truthy(t228647) ? t228647 : Value(512.0); })); Value tall2_95566 = ({ const Value t228648 = get(at19_95545, NM(226), SITE(142791)); truthy(t228648) ? t228648 : (truthy(broad2_95563) ? Value(Jmin(1024.0, (num(most2_95565) / 2.0))) : most2_95565); }); Value k_95567 = ({ const Value t228649 = get(at19_95545, NM(152), SITE(142792)); truthy(t228649) ? t228649 : Value(3.0); }); double TW_95569 = Jround(Jmin(num(most2_95565), num(f15988(std::ceil((w_95561 * Jmax((num(k_95567) * 0.8), broad2_95563))), most2_95565)))); double TH2_95570 = Jround(Jmin(num(tall2_95566), num(f15988(std::ceil((h4_95562 * Jmax((num(k_95567) * 0.8), broad2_95563))), most2_95565)))); double kx2_95571 = Jmin((TW_95569 / w_95561), Jmax((num(k_95567) * 1.5), broad2_95563)); double ky2_95572 = Jmin((TH2_95570 / h4_95562), Jmax((num(k_95567) * 1.5), broad2_95563)); Value keep4_95573 = made(SHAPE(2235), {box11_95551, m3_95550->v}); Value out10_95574 = ({ const Value t228650 = self; ({ const Value t228651[] = {Value(TW_95569), Value(TH2_95570)}; invoke(t228650, NM(3380), SITE(142793), t228651, uint32_t(2)); }); }); double ox_95575 = (((W9_95548 / 2.0) - num(element(box11_95551, 0.0))) + 1.5); double oy_95576 = (((H7_95549 * up6_95552) - num(element(box11_95551, 1.0))) + 1.5);
Value j_95577 = (!truthy(broad2_95563) ? Value(1.0) : ({ const Value t228652[] = {Value(({ Value t228653 = get(at19_95545, NM(302), SITE(142794)); (num(t228653) / num(m3_95550->v)); })), Value(1.0), Value(Jmax(1.0, Jmin(kx2_95571, ky2_95572)))}; call(G.clamp4_264, undefined, t228652, uint32_t(3)); }));
Box* text2_95578 = box(Value(false));
Value go4_95579 = Value(function(w15990, "go4", 1, {out10_95574, at19_95545, Value(reinterpret_cast<uint64_t>(text2_95578), 0), run9_95559, Value(w_95561), j_95577, Value(h4_95562), Value(reinterpret_cast<uint64_t>(m3_95550), 0), Value(ox_95575), Value(oy_95576), Value(kx2_95571), Value(ky2_95572), self}, 2));
Box* form2_95580 = box(null);
Value noon2_95581 = Value(function(w15993, "noon2", 0, {go4_95579, at19_95545, Value(reinterpret_cast<uint64_t>(notes_95553), 0), out10_95574, Value(reinterpret_cast<uint64_t>(m3_95550), 0), Value(ox_95575), Value(TW_95569), Value(kx2_95571), Value(oy_95576), Value(TH2_95570), Value(ky2_95572), Value(reinterpret_cast<uint64_t>(form2_95580), 0), self}, 2)); Value fresh5_95582 = ({ const Value t228654 = get(at19_95545, NM(3381), SITE(142795)); !truthy(t228654) ? t228654 : get(at19_95545, NM(1390), SITE(142796)); }); Value first4_95583 = ({ const Value t228655 = fresh5_95582; !truthy(t228655) ? t228655 : get(self, NM(215), SITE(142797)); });
if (truthy(first4_95583)) {
(void)call(noon2_95581, undefined, nullptr, uint32_t(0));
}
(void)call(go4_95579, undefined, nullptr, uint32_t(0));
if (truthy(({ const Value t228656 = fresh5_95582; !truthy(t228656) ? t228656 : leaf4_95556->v; }))) {
{
(void)({ const Value t228659 = ({ const Value t228657 = self; ({ const Value t228658[] = {leaf4_95556->v}; invoke(t228657, NM(3382), SITE(142798), t228658, uint32_t(1)); }); }); set(self, NM(215), t228659, SITE(142799)); t228659; });
if (truthy(({ const Value t228660 = get(self, NM(215), SITE(142800)); !truthy(t228660) ? t228660 : Value(!truthy(first4_95583)); }))) {
{
(void)call(noon2_95581, undefined, nullptr, uint32_t(0));
(void)call(go4_95579, undefined, nullptr, uint32_t(0));
}
}
}
}
if (truthy(({ const Value t228661 = get(at19_95545, NM(111), SITE(142801)); !truthy(t228661) ? t228661 : Value(!truthy(f4021(out10_95574, TW_95569, TH2_95570, MISSING))); }))) {
return null;
}
Value t_95584 = ({ const Value t228662 = get(self, NM(522), SITE(142802)); ({ const Value t228663[] = {Value(TW_95569), Value(TH2_95570)}; invoke(t228662, NM(1434), SITE(142803), t228663, uint32_t(2)); }); });
(void)({ const Value t228664 = get(self, NM(522), SITE(142804)); ({ const Value t228665[] = {t_95584, get(out10_95574, NM(1618), SITE(142805))}; invoke(t228664, NM(204), SITE(142806), t228665, uint32_t(2)); }); });
double X0_95585 = ((-ox_95575) / num(m3_95550->v)); double Y1_95586 = (oy_95576 / num(m3_95550->v)); double sx_95587 = (kx2_95571 * num(m3_95550->v)); double sy_95588 = (ky2_95572 * num(m3_95550->v));
return made(SHAPE(2236), {t_95584, text2_95578->v, notes_95553->v, plumes_95557->v, tone3_95554->v, hue3_95555->v, form2_95580->v, Value(!!truthy(broad2_95563)), m3_95550->v, out10_95574, Value(function(w15994, "pick", 2, {out10_95574, Value(TW_95569), Value(TH2_95570), Value(X0_95585), Value(sx_95587), Value(Y1_95586), Value(sy_95588), Value(reinterpret_cast<uint64_t>(tone3_95554), 0), self}, 2)), keep4_95573, Value(((-ox_95575) / num(m3_95550->v))), Value((((TW_95569 / kx2_95571) - ox_95575) / num(m3_95550->v))), Value((oy_95576 / num(m3_95550->v))), Value(((oy_95576 - (TH2_95570 / ky2_95572)) / num(m3_95550->v))), (truthy(get(at19_95545, NM(621), SITE(142807))) ? f4022(out10_95574, TW_95569, TH2_95570, kx2_95571, ky2_95572, m3_95550->v, ox_95575, oy_95576) : null), Value(function(w15995, "again", 1, {go4_95579, t_95584, out10_95574, self}, 2)), Value(function(w15996, "free", 0, {t_95584, self}, 2))});
}
// dim4 129325
Value w16032(const Call& c) { (void)c;     Value c2_95779 = c[0]; Value k_95780 = c[1]; 
return listed({Value((num(element(c2_95779, 0.0)) * num(k_95780))), Value((num(element(c2_95779, 1.0)) * num(k_95780))), Value((num(element(c2_95779, 2.0)) * num(k_95780)))});
}
// function 131650
Value w16187(const Call& c) { (void)c;      
return Value(0.0);
}
// face 132660
Value w16223(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_96818 = c[0]; Value c2_96819 = c[1]; Value t230397 = c[2]; if (t230397.undef()) t230397 = Value(3.0); Value k_96820 = t230397; Value t230398 = c[3]; if (t230398.undef()) t230398 = Value(0.0); Value t_96821 = t230398; 
(void)({ const Value t230399 = get(self, NM(116), SITE(143951)); ({ const Value t230400[] = {made(SHAPE(2250), {p_96818, c2_96819, k_96820, t_96821, get(self, NM(127), SITE(143952)), Value(({ Value t230401 = element(element(p_96818, 0.0), 2.0); Value t230402 = element(element(p_96818, 1.0), 2.0); Value t230403 = element(element(p_96818, 2.0), 2.0); Jmin(Jmin(Jmin(num(t230401), num(t230402)), num(t230403)), num(element(element(p_96818, 3.0), 2.0))); }))})}; invoke(t230399, NM(2), SITE(143953), t230400, uint32_t(1)); }); });
return undefined;
}
// up 133677
Value w16337(const Call& c) { (void)c;     Value X_97649 = c[0]; 
return (less(X_97649, Value(100.0), 0) ? TX(13860) : TX(2598));
}
// up 134010
Value w16349(const Call& c) { (void)c;      
return TX(13863);
}
// h4 134011
Value w16352(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_97736 = c.fn->held_()[0]; const Value s2_97735 = c.fn->held_()[1];  Value e_97753 = restArgs(c, 0); 
return ({ Arr* t232751 = array(4); t232751->push(Value(88.0)); t232751->push(n3_97736); t232751->push(add(s2_97735, Value(2.0))); spread(t232751, e_97753); const Value t232751r = call(G.hash_268, undefined, t232751->a, uint32_t(t232751->n)); keep(t232751); t232751r; });
}
// RING 136064
Value w16505(const Call& c) { (void)c;     Value P15_98439 = c[0]; Value top3_98440 = c[1]; Value put7_98441 = c[2]; 
{ double j_98442 = 1.0;
for (; ({ double t234054 = (j_98442 + 2.0); less(Value(t234054), lengthOf(P15_98439, SITE(145990)), 0); }); (j_98442 = (j_98442 + 1.0))) {
(void)({ const Value t234055[] = {element(P15_98439, j_98442), element(P15_98439, (j_98442 + 1.0)), listed({element(element(P15_98439, (j_98442 + 1.0)), 0.0), top3_98440}), listed({element(element(P15_98439, j_98442), 0.0), top3_98440})}; call(put7_98441, undefined, t234055, uint32_t(4)); });
} }
return undefined;
}
// Q6 136341
Value f16568(Value A3_98814, Value B14_98815, Value col_98816, Value L5_98710, Value pt_98712, double h1_98807) { 
return ({ const Value t234671 = L5_98710; ({ const Value t234672[] = {({ const Value t234673[] = {element(A3_98814, 0.0), element(A3_98814, 1.0), element(A3_98814, 2.0)}; call(pt_98712, undefined, t234673, uint32_t(3)); }), ({ const Value t234674[] = {element(B14_98815, 0.0), element(B14_98815, 1.0), element(A3_98814, 2.0)}; call(pt_98712, undefined, t234674, uint32_t(3)); }), ({ const Value t234675[] = {element(B14_98815, 0.0), element(B14_98815, 1.0), Value(h1_98807)}; call(pt_98712, undefined, t234675, uint32_t(3)); }), ({ const Value t234676[] = {element(A3_98814, 0.0), element(A3_98814, 1.0), Value(h1_98807)}; call(pt_98712, undefined, t234676, uint32_t(3)); }), col_98816, Value(3.0)}; invoke(t234671, NM(1749), SITE(146227), t234672, uint32_t(6)); }); });
}
// function 136552
Value w16639(const Call& c) { (void)c;   const Value o_99142 = c.fn->held_()[0];  Value f3_99147 = c[0]; 
return add(({ const Value t235089[] = {f3_99147}; call(o_99142, undefined, t235089, uint32_t(1)); }), Value(3.0));
}
// v 137060
Value w16734(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value d_99629 = c.fn->held_()[0];  Value h4_99640 = c[0]; 
return Value(({ Value t235766 = ({ Value t235765 = get(d_99629, NM(8), SITE(147169)); add(t235765, Value(({ double t235764 = (num(element(get(d_99629, NM(476), SITE(147170)), 3.0)) - num(h4_99640)); (t235764 * num(get(d_99629, NM(806), SITE(147171)))); }))); }); (num(t235766) / num(get(self, NM(3438), SITE(147172)))); }));
}
// free 140888
Value w16904(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_100164 = c[0]; 
(void)({ const Value t236980 = get(self, NM(522), SITE(148053)); ({ const Value t236981[] = {get(q2_100164, NM(104), SITE(148054))}; invoke(t236980, NM(735), SITE(148055), t236981, uint32_t(1)); }); });
if (truthy(get(q2_100164, NM(1813), SITE(148056)))) {
(void)({ const Value t236982 = get(self, NM(522), SITE(148057)); ({ const Value t236983[] = {get(q2_100164, NM(1813), SITE(148058))}; invoke(t236982, NM(735), SITE(148059), t236983, uint32_t(1)); }); });
}
(void)({ const Value t236984 = get(self, NM(522), SITE(148060)); ({ const Value t236985[] = {get(q2_100164, NM(695), SITE(148061))}; invoke(t236984, NM(735), SITE(148062), t236985, uint32_t(1)); }); });
(void)({ const Value t236986 = get(self, NM(522), SITE(148063)); ({ const Value t236987[] = {get(q2_100164, NM(2621), SITE(148064))}; invoke(t236986, NM(735), SITE(148065), t236987, uint32_t(1)); }); });
(void)({ const Value t236988 = get(self, NM(522), SITE(148066)); ({ const Value t236989[] = {get(q2_100164, NM(552), SITE(148067))}; invoke(t236988, NM(735), SITE(148068), t236989, uint32_t(1)); }); });
(void)({ const Value t236990 = get(self, NM(522), SITE(148069)); ({ const Value t236991[] = {get(q2_100164, NM(1049), SITE(148070))}; invoke(t236990, NM(735), SITE(148071), t236991, uint32_t(1)); }); });
(void)({ const Value t236992 = get(self, NM(522), SITE(148072)); ({ const Value t236993[] = {get(q2_100164, NM(54), SITE(148073))}; invoke(t236992, NM(735), SITE(148074), t236993, uint32_t(1)); }); });
for (Walk t236994(get(q2_100164, NM(663), SITE(148075))); t236994.next();) { Value i_100165 = t236994.now();
{
(void)({ const Value t236995 = get(self, NM(522), SITE(148076)); ({ const Value t236996[] = {get(i_100165, NM(302), SITE(148077))}; invoke(t236995, NM(735), SITE(148078), t236996, uint32_t(1)); }); });
(void)({ const Value t236997 = get(self, NM(522), SITE(148079)); ({ const Value t236998[] = {get(i_100165, NM(713), SITE(148080))}; invoke(t236997, NM(735), SITE(148081), t236998, uint32_t(1)); }); });
(void)({ const Value t236999 = get(self, NM(522), SITE(148082)); ({ const Value t237000[] = {get(i_100165, NM(568), SITE(148083))}; invoke(t236999, NM(735), SITE(148084), t237000, uint32_t(1)); }); });
(void)({ const Value t237001 = get(self, NM(522), SITE(148085)); ({ const Value t237002[] = {get(i_100165, NM(234), SITE(148086))}; invoke(t237001, NM(735), SITE(148087), t237002, uint32_t(1)); }); });
(void)({ Value t237004; t237004 = ({ const Value t237005 = get(i_100165, NM(1820), SITE(148088)); if (t237005.none()) goto L237003; invoke(t237005, NM(735), SITE(148089), nullptr, uint32_t(0)); }); L237003: t237004; });
}
}
(void)({ Value t237007; t237007 = ({ const Value t237008 = get(self, NM(606), SITE(148090)); if (t237008.none()) goto L237006; ({ const Value t237009[] = {q2_100164}; invoke(t237008, NM(1140), SITE(148091), t237009, uint32_t(1)); }); }); L237006: t237007; });
(void)({ const bool t237010 = true; set(q2_100164, NM(1135), Value(t237010), SITE(148092)); t237010; });
return undefined;
}
// finer 141465
Value w16980(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_100674 = c[0]; 
if (truthy(({ const bool t237965 = !truthy(get(get(self, NM(174), SITE(148800)), NM(1746), SITE(148801))); t237965 ? Value(t237965) : get(get(self, NM(4), SITE(148802)), NM(482), SITE(148803)); }))) {
return Value(1.0);
}
Value M7_100675 = ({ const Value t237967 = self; Value t237966 = get(t237967, NM(3483), SITE(148804)); if (!truthy(t237966)) { t237966 = construct(global(NM(679), SITE(148806)), nullptr, uint32_t(0)); set(t237967, NM(3483), t237966, SITE(148805)); } t237966; });
Value n3_100676 = ({ const Value t237968 = M7_100675; ({ const Value t237969[] = {k_100674}; invoke(t237968, NM(75), SITE(148807), t237969, uint32_t(1)); }); });
if (({ Value t237970 = n3_100676; equal(t237970, ({ 0.0; undefined; })); })) {
{
double c2_100677 = 0.0;
{ double s2_100678 = ((num(k_100674) * G.PIECE_4679) - 10.0);
for (; ({ double t237973 = s2_100678; (t237973 <= (({ Value t237972 = add(k_100674, Value(1.0)); (num(t237972) * G.PIECE_4679); }) + 10.0)); }); (void)(s2_100678 = (s2_100678 + 5.0))) {
(void)(c2_100677 = ({ double t237976 = c2_100677; Jmax(t237976, std::fabs(num(get(({ const Value t237974 = get(self, NM(174), SITE(148808)); ({ const Value t237975[] = {Value(s2_100678), G.PT4_4716}; invoke(t237974, NM(81), SITE(148809), t237975, uint32_t(2)); }); }), NM(152), SITE(148810))))); }));
} }
if (less(get(M7_100675, NM(111), SITE(148811)), Value(400.0), 1)) {
(void)({ const Value t237977 = M7_100675; invoke(t237977, NM(530), SITE(148812), nullptr, uint32_t(0)); });
}
(void)({ const Value t237978 = M7_100675; ({ const Value t237979[] = {k_100674, (n3_100676 = ({ const Value t237980[] = {Value(c2_100677)}; call(G.manyOf_4718, undefined, t237980, uint32_t(1)); }))}; invoke(t237978, NM(76), SITE(148813), t237979, uint32_t(2)); }); });
}
}
return n3_100676;
}
// blown 141873
Value w17066(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value all6_101024 = c[0]; 
if (truthy(get(self, NM(606), SITE(149581)))) {
return undefined;
}
Value N8_101025 = construct(global(NM(679), SITE(149582)), nullptr, uint32_t(0));
for (Walk t238737(({ const Value t238738 = get(get(get(self, NM(268), SITE(149583)), NM(552), SITE(149584)), NM(16), SITE(149585)); invoke(t238738, NM(1411), SITE(149586), nullptr, uint32_t(0)); })); t238737.next();) { Value q2_101026 = t238737.now();
(void)({ const Value t238739 = N8_101025; ({ const Value t238740[] = {get(q2_101026, NM(126), SITE(149587)), ({ const Value t238744 = ({ Value t238741 = G.SWINGS_4706; element(t238741, get(q2_101026, NM(91), SITE(149588))); }); !t238744.none() ? t238744 : Value((less(({ const Value t238742 = get(self, NM(268), SITE(149589)); ({ const Value t238743[] = {get(q2_101026, NM(91), SITE(149590))}; invoke(t238742, NM(3383), SITE(149591), t238743, uint32_t(1)); }); }), Value(0.5), 0) ? 3.0 : 1.0)); })}; invoke(t238739, NM(76), SITE(149592), t238740, uint32_t(2)); }); });
}
for (Walk t238745(all6_101024); t238745.next();) { const Value t238746 = listOf(t238745.now()); Value v_101027 = element(t238746, 1.0);
{ double i_101028 = 0.0;
for (; ({ double t238748 = (i_101028 + 29.0); less(Value(t238748), lengthOf(v_101027, SITE(149593)), 0); }); (void)(i_101028 = (i_101028 + 30.0))) {
{
double u_101029 = Jmod(num(element(v_101027, (i_101028 + 3.0))), 2.0); Value kind3_101030 = ({ const Value t238751 = ({ const Value t238749 = N8_101025; ({ const Value t238750[] = {Value((std::floor((u_101029 * 8.0)) + (8.0 * std::floor((num(element(v_101027, (i_101028 + 4.0))) * 8.0)))))}; invoke(t238749, NM(75), SITE(149594), t238750, uint32_t(1)); }); }); !t238751.none() ? t238751 : Value((-1.0)); });
if ((less(kind3_101030, Value(0.0), 0) || less(element(v_101027, (i_101028 + 4.0)), Value(1.0), 3))) {
continue;
}
double W9_101031 = ({ Value t238752 = element(v_101027, (i_101028 + 11.0)); (num(t238752) - num(element(v_101027, (i_101028 + 1.0)))); }); Value size2_101032 = ({ const Value t238753[] = {Value(Jround((std::log((Jmax(1.0, W9_101031) / 1.2)) / std::log(1.13)))), Value(1.0), Value(31.0)}; call(G.clamp4_264, undefined, t238753, uint32_t(3)); }); double code_101033 = ({ double t238756 = ({ double t238755 = (({ Value t238754 = element(v_101027, (i_101028 + 3.0)); less(t238754, element(v_101027, (i_101028 + 8.0)), 1); }) ? 1.0 : 0.0); (t238755 + (2.0 * num(kind3_101030))); }); (t238756 + (8.0 * num(size2_101032))); }); double dice6_101034 = (4.0 * double(i32((num(({ const Value t238757[] = {get(get(self, NM(4), SITE(149595)), NM(492), SITE(149596)), Value(91.0), Value(Jround((num(({ Value t238758 = element(v_101027, i_101028); add(t238758, element(v_101027, (i_101028 + 5.0))); })) * 8.0))), Value(Jround((num(({ Value t238759 = element(v_101027, (i_101028 + 2.0)); add(t238759, element(v_101027, (i_101028 + 7.0))); })) * 8.0)))}; call(G.hash_268, undefined, t238757, uint32_t(4)); })) * 32.0)) | i32(0.0)));
{ double e_101035 = i_101028;
for (; ({ double t238761 = e_101035; (t238761 < (i_101028 + 30.0)); }); (void)(e_101035 = (e_101035 + 5.0))) {
{
(void)({ const Value t238762 = v_101027; const Value t238763 = Value((e_101035 + 3.0)); const Value t238764 = element(t238762, t238763); const Value t238765 = add(t238764, Value(dice6_101034)); put(t238762, t238763, t238765); t238765; });
(void)({ const Value t238766 = v_101027; const Value t238767 = Value((e_101035 + 4.0)); const Value t238768 = element(t238766, t238767); const Value t238769 = add(t238768, Value((2.0 * code_101033))); put(t238766, t238767, t238769); t238769; });
}
} }
}
} }
}
return undefined;
}
// function 142288
Value w17141(const Call& c) { (void)c;     Value q2_101451 = c[0]; 
return Value((truthy(get(q2_101451, NM(138), SITE(150229))) ? 1.0 : 0.0));
}
// shade10 143008
Value f17231(Value q3_102176, double f3_102177) { 
return listed({Value((num(element(q3_102176, 0.0)) * f3_102177)), Value((num(element(q3_102176, 1.0)) * f3_102177)), Value((num(element(q3_102176, 2.0)) * f3_102177))});
}
// wrap 143158
Value w17246(const Call& c) { (void)c;     Value d_102254 = c[0]; 
return Value((num(d_102254) - ((2.0 * M_PI) * Jround(((num(d_102254) / 2.0) / M_PI)))));
}
// lb 143654
Value w17292(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_102467 = c[0]; Value t241962 = c[1]; if (t241962.undef()) t241962 = Value(0.5); Value w_102468 = t241962; Value t241963 = c[2]; if (t241963.undef()) t241963 = TX(123); Value col_102469 = t241963; Value t241964 = c[3]; if (t241964.undef()) t241964 = Value(0.8); Value a2_102470 = t241964; 
(void)({ const Value t241965 = self; ({ const Value t241966[] = {element(({ const Value t241967[] = {d_102467}; call(G.path3_4737, undefined, t241967, uint32_t(1)); }), 1.0), w_102468, col_102469, a2_102470}; invoke(t241965, NM(49), SITE(152838), t241966, uint32_t(4)); }); });
return undefined;
}
// raw 143689
Value f17300(Value c2_102508) { 
return glue({TX(470), ({ const Value t242041 = c2_102508; ({ const Value t242042[] = {Value(function(w17301, "", 1, {}, 2))}; invoke(t242041, NM(16), SITE(152905), t242042, uint32_t(1)); }); }), TX(22)});
}
// plate 143762
Value w17311(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_102552 = c[0]; Value y_102553 = c[1]; Value w_102554 = c[2]; Value h4_102555 = c[3]; 
Value d_102556 = glue({TX(89), Value((num(x_102552) - (num(w_102554) / 2.0))), TX(1), Value((num(y_102553) - (num(h4_102555) / 2.0))), TX(2725), w_102554, TX(2726), h4_102555, TX(2725), Value((-num(w_102554))), TX(91)});
(void)({ const Value t242136 = self; ({ const Value t242137[] = {d_102556, TX(2611)}; invoke(t242136, NM(116), SITE(152973), t242137, uint32_t(2)); }); });
(void)({ const Value t242138 = self; ({ const Value t242139[] = {d_102556, Value(0.5), TX(70), Value(0.7)}; invoke(t242138, NM(117), SITE(152974), t242139, uint32_t(4)); }); });
return undefined;
}
// tell 145491
Value w17413(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_102930 = c[0]; 
Value T6_102931 = ({ const Value t242771 = self; Value t242770 = get(t242771, NM(2319), SITE(153422)); if (!truthy(t242770)) { t242770 = construct(global(NM(679), SITE(153424)), nullptr, uint32_t(0)); set(t242771, NM(2319), t242770, SITE(153423)); } t242770; }); Value seen4_102932 = construct(global(NM(306), SITE(153425)), nullptr, uint32_t(0));
for (Walk t242772(listed({TX(1125), TX(4835), TX(2054)})); t242772.next();) { Value map_102935 = t242772.now();
for (Walk t242773(element(sc_102930, map_102935)); t242773.next();) { const Value t242774 = listOf(t242773.now()); Value k_102936 = element(t242774, 0.0); Value q2_102937 = element(t242774, 1.0);
{
Value key7_102938 = add(map_102935, k_102936);
(void)({ const Value t242775 = seen4_102932; ({ const Value t242776[] = {key7_102938}; invoke(t242775, NM(307), SITE(153426), t242776, uint32_t(1)); }); });
Box* e_102939 = box(({ const Value t242777 = T6_102931; ({ const Value t242778[] = {key7_102938}; invoke(t242777, NM(75), SITE(153427), t242778, uint32_t(1)); }); }));
if ((!truthy(e_102939->v) || !equal(get(e_102939->v, NM(806), SITE(153428)), q2_102937))) {
{
(void)({ const Value t242779 = T6_102931; ({ const Value t242780[] = {key7_102938, (e_102939->v = made(SHAPE(2372), {q2_102937, map_102935, k_102936, construct(global(NM(679), SITE(153429)), nullptr, uint32_t(0))}))}; invoke(t242779, NM(76), SITE(153430), t242780, uint32_t(2)); }); });
(void)({ const Value t242781 = self; ({ const Value t242782[] = {TX(13942), get(self, NM(1973), SITE(153431)), map_102935, k_102936, made(SHAPE(2373), {get(q2_102937, NM(103), SITE(153432)), get(q2_102937, NM(85), SITE(153433)), get(q2_102937, NM(7), SITE(153434)), get(q2_102937, NM(8), SITE(153435)), get(q2_102937, NM(493), SITE(153436)), f17414(get(q2_102937, NM(104), SITE(153437))), f17414(get(q2_102937, NM(695), SITE(153438))), f17414(get(q2_102937, NM(2621), SITE(153439))), f17414(get(q2_102937, NM(552), SITE(153440))), ({ const Value t242783 = get(q2_102937, NM(802), SITE(153441)); truthy(t242783) ? t242783 : Value(0.0); }), ({ const Value t242784 = get(q2_102937, NM(424), SITE(153442)); truthy(t242784) ? t242784 : Value(0.0); }), ({ const Value t242785 = get(q2_102937, NM(1985), SITE(153443)); truthy(t242785) ? t242785 : Value(0.0); }), f17414(get(q2_102937, NM(1813), SITE(153444))), lengthOf(({ const Value t242786 = get(q2_102937, NM(663), SITE(153445)); ({ const Value t242787[] = {Value(function(w17415, "", 1, {self}, 2))}; invoke(t242786, NM(70), SITE(153446), t242787, uint32_t(1)); }); }), SITE(153447)), ({ const Value t242788 = get(q2_102937, NM(197), SITE(153448)); truthy(t242788) ? t242788 : Value(array()); }), ({ const Value t242789 = get(q2_102937, NM(1088), SITE(153449)); truthy(t242789) ? t242789 : Value(array()); }), ({ const Value t242791 = ({ const Value t242790 = get(q2_102937, NM(3500), SITE(153450)); truthy(t242790) ? t242790 : Value(array()); }); ({ const Value t242792[] = {Value(function(w17416, "", 1, {}, 2))}; invoke(t242791, NM(16), SITE(153451), t242792, uint32_t(1)); }); })})}; invoke(t242781, NM(1173), SITE(153452), t242782, uint32_t(5)); }); });
}
}
if (truthy(({ const Value t242793 = get(q2_102937, NM(1049), SITE(153453)); !truthy(t242793) ? t242793 : Value(!truthy(get(e_102939->v, NM(1049), SITE(153454)))); }))) {
{
(void)({ const bool t242794 = true; set(e_102939->v, NM(1049), Value(t242794), SITE(153455)); t242794; });
(void)({ const Value t242795 = self; ({ const Value t242796[] = {TX(5330), get(self, NM(1973), SITE(153456)), k_102936, f17414(get(q2_102937, NM(1049), SITE(153457))), f17414(get(get(sc_102930, NM(1049), SITE(153458)), NM(1434), SITE(153459)))}; invoke(t242795, NM(1173), SITE(153460), t242796, uint32_t(5)); }); });
}
}
if (truthy(({ const Value t242797 = get(q2_102937, NM(54), SITE(153461)); !truthy(t242797) ? t242797 : Value(!truthy(get(e_102939->v, NM(54), SITE(153462)))); }))) {
{
(void)({ const bool t242798 = true; set(e_102939->v, NM(54), Value(t242798), SITE(153463)); t242798; });
(void)({ const Value t242799 = self; ({ const Value t242800[] = {TX(27), get(self, NM(1973), SITE(153464)), k_102936, f17414(get(q2_102937, NM(54), SITE(153465))), f17414(get(sc_102930, NM(3459), SITE(153466)))}; invoke(t242799, NM(1173), SITE(153467), t242800, uint32_t(5)); }); });
}
}
(void)({ const Value t242801 = get(q2_102937, NM(663), SITE(153468)); ({ const Value t242802[] = {Value(function(w17417, "", 2, {Value(reinterpret_cast<uint64_t>(e_102939), 0), map_102935, k_102936, self}, 2))}; invoke(t242801, NM(21), SITE(153469), t242802, uint32_t(1)); }); });
}
}
}
for (Walk t242803(get(sc_102930, NM(721), SITE(153470))); t242803.next();) { const Value t242804 = listOf(t242803.now()); Value k_102945 = element(t242804, 0.0); Value q2_102946 = element(t242804, 1.0);
{
Value key7_102947 = add(TX(2688), k_102945); Value c2_102948 = get(q2_102946, NM(1820), SITE(153471));
if (!truthy(c2_102948)) {
continue;
}
(void)({ const Value t242805 = seen4_102932; ({ const Value t242806[] = {key7_102947}; invoke(t242805, NM(307), SITE(153472), t242806, uint32_t(1)); }); });
if (!equal(({ Value t242808; t242808 = ({ const Value t242811 = ({ const Value t242809 = T6_102931; ({ const Value t242810[] = {key7_102947}; invoke(t242809, NM(75), SITE(153473), t242810, uint32_t(1)); }); }); if (t242811.none()) goto L242807; get(t242811, NM(186), SITE(153474)); }); L242807: t242808; }), c2_102948)) {
{
(void)({ const Value t242812 = T6_102931; ({ const Value t242813[] = {key7_102947, made(SHAPE(2374), {c2_102948, TX(2688), k_102945})}; invoke(t242812, NM(76), SITE(153475), t242813, uint32_t(2)); }); });
(void)({ const Value t242814 = self; ({ const Value t242815[] = {TX(13943), get(self, NM(1973), SITE(153476)), k_102945, made(SHAPE(2375), {get(q2_102946, NM(477), SITE(153477)), get(q2_102946, NM(493), SITE(153478)), get(q2_102946, NM(542), SITE(153479)), get(q2_102946, NM(212), SITE(153480)), get(c2_102948, NM(321), SITE(153481)), get(c2_102948, NM(322), SITE(153482)), get(c2_102948, NM(368), SITE(153483)), get(c2_102948, NM(369), SITE(153484)), get(get(c2_102948, NM(174), SITE(153485)), NM(80), SITE(153486)), get(c2_102948, NM(66), SITE(153487)), get(q2_102946, NM(1185), SITE(153488)), f17414(get(q2_102946, NM(713), SITE(153489))), f17414(get(q2_102946, NM(302), SITE(153490)))})}; invoke(t242814, NM(1173), SITE(153491), t242815, uint32_t(4)); }); });
}
}
}
}
for (Walk t242816(T6_102931); t242816.next();) { const Value t242817 = listOf(t242816.now()); Value key7_102949 = element(t242817, 0.0); Value e_102950 = element(t242817, 1.0);
if (!truthy(({ const Value t242818 = seen4_102932; ({ const Value t242819[] = {key7_102949}; invoke(t242818, NM(84), SITE(153492), t242819, uint32_t(1)); }); }))) {
{
(void)({ const Value t242820 = T6_102931; ({ const Value t242821[] = {key7_102949}; invoke(t242820, NM(115), SITE(153493), t242821, uint32_t(1)); }); });
(void)({ const Value t242822 = self; ({ const Value t242823[] = {TX(13944), get(self, NM(1973), SITE(153494)), get(e_102950, NM(16), SITE(153495)), get(e_102950, NM(152), SITE(153496))}; invoke(t242822, NM(1173), SITE(153497), t242823, uint32_t(4)); }); });
}
}
}
(void)({ const Value t242824 = get(self, NM(522), SITE(153498)); invoke(t242824, NM(172), SITE(153499), nullptr, uint32_t(0)); });
return undefined;
}
// function 145901
Value w17454(const Call& c) { (void)c;   const double way4_103046 = num(c.fn->held_()[0]); const Value chute2_103042 = c.fn->held_()[1]; const double v0_103045 = num(c.fn->held_()[2]);  Value v_103047 = c[0]; 
return Value(({ double t243242 = (less(v_103047, Value(30.0), 0) ? ((num(v_103047) * num(v_103047)) / 24.0) : 0.0); Jmax(t243242, (way4_103046 * (truthy(({ const Value t243241 = chute2_103042; !truthy(t243241) ? t243241 : Value(less(v_103047, Value(v0_103045), 0)); })) ? (num(v_103047) / v0_103045) : (((num(v_103047) * num(v_103047)) / v0_103045) / v0_103045)))); }));
}
// function 147647
Value w17584(const Call& c) { (void)c;   const Value o_103866 = c.fn->held_()[0];  Value p_103868 = c[0]; 
return listed({glue({TX(72), get(o_103866, NM(152), SITE(155495)), TX(115), get(p_103868, NM(126), SITE(155496)), get(p_103868, NM(186), SITE(155497)), (truthy(get(o_103866, NM(680), SITE(155498))) ? TX(246) : TX(2))}), made(SHAPE(2400), {get(o_103866, NM(152), SITE(155499)), Value(!!truthy(get(o_103866, NM(680), SITE(155500)))), ({ Obj* t245174 = object(1); copyInto(t245174, p_103868); Value{t245174}; })})});
}
// constructor 147654
Value w17586(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t245186 = Value(array()); set(self, NM(117), t245186, SITE(155515)); t245186; });
(void)({ const Value t245187 = null; set(self, NM(1062), t245187, SITE(155516)); t245187; });
(void)({ const double t245188 = 0.0; set(self, NM(374), Value(t245188), SITE(155517)); t245188; });
(void)({ const double t245189 = 0.0; set(self, NM(849), Value(t245189), SITE(155518)); t245189; });
(void)({ const Value t245190 = null; set(self, NM(296), t245190, SITE(155519)); t245190; });
(void)({ const double t245191 = 0.0; set(self, NM(171), Value(t245191), SITE(155520)); t245191; });
(void)({ const double t245192 = 0.0; set(self, NM(791), Value(t245192), SITE(155521)); t245192; });
(void)({ const double t245193 = 0.0; set(self, NM(271), Value(t245193), SITE(155522)); t245193; });
(void)({ const double t245196 = ({ const double t245195 = ({ const double t245194 = 0.0; set(self, NM(619), Value(t245194), SITE(155523)); t245194; }); set(self, NM(1058), Value(t245195), SITE(155524)); t245195; }); set(self, NM(3012), Value(t245196), SITE(155525)); t245196; });
(void)({ const double t245198 = ({ const double t245197 = 0.0; set(self, NM(3605), Value(t245197), SITE(155526)); t245197; }); set(self, NM(3606), Value(t245198), SITE(155527)); t245198; });
(void)({ const Value t245199 = G.LEVEL7_4896; set(self, NM(3179), t245199, SITE(155528)); t245199; });
return self;
}
// put5 148533
Value w17643(const Call& c) { (void)c;     Value o_104288 = c[0]; Value k_104289 = c[1]; 
double g_104290 = (num(({ Value t246252 = ({ Value t246251 = element(o_104288, 0.0); add(t246251, element(o_104288, 1.0)); }); add(t246252, element(o_104288, 2.0)); })) / 3.0);
return listed({Value((((((num(element(o_104288, 0.0)) * 0.9) + (g_104290 * 0.1)) * num(k_104289)) * 0.99) + 5.0)), Value(((((num(element(o_104288, 1.0)) * 0.9) + (g_104290 * 0.1)) * num(k_104289)) + 6.0)), Value((((((num(element(o_104288, 2.0)) * 0.9) + (g_104290 * 0.1)) * num(k_104289)) * 0.97) + 6.0))});
}
// function 149497
Value w17749(const Call& c) { (void)c;     Value q2_104876 = c[0]; 
return ({ const Value t248162 = ({ const Value t248160 = ({ const Value t248159 = ({ const bool t248158 = equal(get(q2_104876, NM(126), SITE(158191)), Value(0.0)); !t248158 ? Value(t248158) : get(q2_104876, NM(171), SITE(158192)); }); !truthy(t248159) ? t248159 : Value(!truthy(get(get(q2_104876, NM(171), SITE(158193)), NM(780), SITE(158194)))); }); !truthy(t248160) ? t248160 : Value(less(get(q2_104876, NM(550), SITE(158195)), Value(0.0), 1)); }); !truthy(t248162) ? t248162 : Value(({ Value t248161 = get(q2_104876, NM(550), SITE(158196)); less(t248161, Value((less(get(get(q2_104876, NM(171), SITE(158197)), NM(370), SITE(158198)), Value(0.0), 0) ? 320.0 : 90.0)), 0); })); });
}
// kneel 151298
Value w17904(const Call& c) { Globals& G = *now_; (void)c;     Value o_105863 = c[0]; Value u_105864 = c[1]; 
(void)({ const Value t250251[] = {o_105863, Value(0.5), Value(16.0), Value(24.0), TX(14026), TX(117)}; call(G.pose3_5048, undefined, t250251, uint32_t(6)); });
(void)({ const double t250252 = 0.28; put(o_105863, Value(3.0), Value(t250252)); t250252; });
(void)({ const double t250253 = (-0.3); put(o_105863, Value(6.0), Value(t250253)); t250253; });
(void)({ const double t250254 = 0.165; put(o_105863, Value(7.0), Value(t250254)); t250254; });
(void)({ const double t250255 = ((-62.0) * G.D6_5009); put(o_105863, Value(8.0), Value(t250255)); t250255; });
(void)({ const Value t250256 = o_105863; const Value t250257 = Value(11.0); const Value t250258 = element(t250256, t250257); const Value t250259 = add(t250258, Value((0.05 * std::sin((num(u_105864) * 2.2))))); put(t250256, t250257, t250259); t250259; });
return undefined;
}
// thumb 151313
Value w17906(const Call& c) { Globals& G = *now_; (void)c;     Value o_105869 = c[0]; Value u_105870 = c[1]; 
(void)({ const Value t250270[] = {o_105869, Value(G.STAND2_5032), Value((-1.0)), Value((-3.0)), TX(1209), TX(2299)}; call(G.pose3_5048, undefined, t250270, uint32_t(6)); });
Value s2_105871 = ({ const Value t250271[] = {Value((num(u_105870) * 4.0))}; call(G.ease10_5015, undefined, t250271, uint32_t(1)); });
(void)({ const Value t250273 = ({ const Value t250272[] = {Value(0.05), Value(0.5), s2_105871}; call(G.mix12_5014, undefined, t250272, uint32_t(3)); }); put(o_105869, Value(11.0), t250273); t250273; });
(void)({ const Value t250275 = ({ const Value t250274[] = {Value((-0.62)), Value(0.04), s2_105871}; call(G.mix12_5014, undefined, t250274, uint32_t(3)); }); put(o_105869, Value(12.0), t250275); t250275; });
return undefined;
}
// sit 151422
Value w17923(const Call& c) { Globals& G = *now_; (void)c;     Value o_105919 = c[0]; Value u_105920 = c[1]; 
(void)({ const Value t250402[] = {o_105919, Value(0.16), Value((-14.0)), Value((8.0 + ({ double t250403 = (9.0 * std::sin((num(u_105920) * 3.4))); (t250403 * ((less(u_105920, Value(0.5), 1) && less(u_105920, Value(1.8), 0)) ? 1.0 : 0.0)); }))), TX(14030), TX(14030)}; call(G.pose3_5048, undefined, t250402, uint32_t(6)); });
(void)({ const double t250404 = 0.62; put(o_105919, Value(3.0), Value(t250404)); t250404; });
(void)({ const double t250405 = G.AN_5028; put(o_105919, Value(4.0), Value(t250405)); t250405; });
(void)({ const double t250406 = (34.0 * G.D6_5009); put(o_105919, Value(5.0), Value(t250406)); t250406; });
(void)({ const double t250407 = 0.44; put(o_105919, Value(6.0), Value(t250407)); t250407; });
(void)({ const double t250408 = G.AN_5028; put(o_105919, Value(7.0), Value(t250408)); t250408; });
(void)({ const double t250409 = (6.0 * G.D6_5009); put(o_105919, Value(8.0), Value(t250409)); t250409; });
return undefined;
}
// marshal 152251
Value w17972(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_106133 = c[0]; 
Value a2_106134 = ({ const Value t251139[] = {TX(2775), x_106133, Value(1.0)}; construct(G.Actor2_5053, t251139, uint32_t(3)); });
(void)({ const Value t251140 = get(self, NM(200), SITE(160681)); ({ const Value t251141[] = {a2_106134}; invoke(t251140, NM(2), SITE(160682), t251141, uint32_t(1)); }); });
return a2_106134;
}
// function 153331
Value w18030(const Call& c) { (void)c;   const Value q2_106684 = c.fn->held_()[0];  Value p_106714 = c[0]; 
return Value(({ Value t253074 = element(p_106714, 1.0); less(t253074, add(get(q2_106684, NM(138), SITE(162320)), Value(0.01)), 1); }));
}
// over_ 154015
Value w18078(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value h4_107031 = c[0]; Value L5_107032 = c[1]; 
Value m3_107033 = get(self, NM(302), SITE(163174)); Value C7_107034 = get(self, NM(186), SITE(163175)); double x12_107035 = (num(get(C7_107034, NM(85), SITE(163176))) / 2.0); double hc_107036 = (num(get(C7_107034, NM(140), SITE(163177))) * 0.42); double R22_107037 = (({ double t254048 = Jpow(num(get(C7_107034, NM(85), SITE(163178))), 2.0); (t254048 + Jpow(num(get(C7_107034, NM(140), SITE(163179))), 2.0)); }) / 12.0); Value box11_107038 = listed({listed({Value((-x12_107035)), Value(0.25)}), listed({get(C7_107034, NM(148), SITE(163180)), Value(0.0)}), listed({get(C7_107034, NM(149), SITE(163181)), Value(0.0)}), listed({Value(x12_107035), Value(0.3)}), listed({Value(((-x12_107035) * 0.72)), Value((num(get(C7_107034, NM(140), SITE(163182))) * 0.72))}), listed({Value(((-x12_107035) * 0.25)), get(C7_107034, NM(140), SITE(163183))}), listed({Value((x12_107035 * 0.2)), get(C7_107034, NM(140), SITE(163184))}), listed({Value((x12_107035 * 0.8)), Value((num(get(C7_107034, NM(140), SITE(163185))) * 0.62))})}); double S44_107039 = std::sin(num(get(m3_107033, NM(787), SITE(163186)))); double K2_107040 = std::cos(num(get(m3_107033, NM(787), SITE(163187))));
double low9_107041 = 1000000000.0; double at19_107042 = 0.0;
for (Walk t254049(box11_107038); t254049.next();) { const Value t254050 = listOf(t254049.now()); Value a2_107046 = element(t254050, 0.0); Value b_107047 = element(t254050, 1.0);
{
double y_107048 = ({ double t254051 = (num(a2_107046) * S44_107039); (t254051 + (num(b_107047) * K2_107040)); });
if ((y_107048 < low9_107041)) {
{
(void)(low9_107041 = y_107048);
(void)(at19_107042 = ({ double t254052 = (num(a2_107046) * K2_107040); (t254052 - (num(b_107047) * S44_107039)); }));
}
}
}
}
double cx_107043 = ((-hc_107036) * S44_107039); double d_107044 = (cx_107043 - at19_107042); Value was_107045 = get(self, NM(191), SITE(163188));
(void)({ const double t254053 = (-low9_107041); set(self, NM(882), Value(t254053), SITE(163189)); t254053; });
(void)({ const Value t254054 = m3_107033; const Value t254056 = get(t254054, NM(3815), SITE(163190)); const Value t254057 = add(t254056, Value(((((-G.G17_5091) * d_107044) / ((R22_107037 + (d_107044 * d_107044)) + ((hc_107036 * hc_107036) * 0.5))) * num(h4_107031)))); set(t254054, NM(3815), t254057, SITE(163191)); t254057; });
if ((!truthy(get(self, NM(993), SITE(163192))) && less(get(m3_107033, NM(787), SITE(163193)), Value(1.35), 0))) {
(void)({ const Value t254058 = m3_107033; const Value t254060 = get(t254058, NM(3815), SITE(163194)); const Value t254061 = add(t254060, Value((6.5 * num(h4_107031)))); set(t254058, NM(3815), t254061, SITE(163195)); t254061; });
}
if ((!equal(was_107045, ({ 0.0; undefined; })) && (std::fabs((at19_107042 - num(was_107045))) > 0.5))) {
{
(void)({ const Value t254062 = m3_107033; const Value t254064 = get(t254062, NM(3815), SITE(163196)); const double t254065 = (num(t254064) * 0.52); set(t254062, NM(3815), Value(t254065), SITE(163197)); t254065; });
if (less(get(m3_107033, NM(787), SITE(163198)), Value(1.2), 1)) {
{
(void)({ const double t254066 = 1.0; set(self, NM(993), Value(t254066), SITE(163199)); t254066; });
{ double i_107049 = 0.0;
for (; (i_107049 < 6.0); (i_107049 = (i_107049 + 1.0))) {
(void)({ const Value t254068 = L5_107032; ({ const Value t254069[] = {Value(5.0), ({ Value t254070 = get(m3_107033, NM(7), SITE(163200)); add(t254070, Value(at19_107042)); }), Value(0.05), Value((num(get(m3_107033, NM(2863), SITE(163201))) * 0.5)), Value(0.6), Value(1.4), Value(1.2)}; invoke(t254068, NM(1018), SITE(163202), t254069, uint32_t(7)); }); });
} }
{ double i_107050 = 0.0;
for (; (i_107050 < 5.0); (i_107050 = (i_107050 + 1.0))) {
(void)({ const Value t254072 = L5_107032; ({ const Value t254073[] = {((i_107050 < 3.0) ? get(G.BIT_4571, NM(3446), SITE(163203)) : get(G.BIT_4571, NM(228), SITE(163204))), ({ Value t254074 = get(m3_107033, NM(7), SITE(163205)); add(t254074, Value(at19_107042)); }), Value(0.3), Value(({ Value t254076 = get(m3_107033, NM(2863), SITE(163206)); (num(t254076) * (0.4 + (0.5 * num(({ const Value t254075[] = {Value(i_107050)}; call(G.rand_5092, undefined, t254075, uint32_t(1)); }))))); })), Value((1.5 + (2.0 * num(({ const Value t254077[] = {Value((i_107050 + 3.0))}; call(G.rand_5092, undefined, t254077, uint32_t(1)); }))))), Value((0.06 + (0.1 * num(({ const Value t254078[] = {Value(i_107050)}; call(G.rand_5092, undefined, t254078, uint32_t(1)); }))))), Value(0.04)}; invoke(t254072, NM(3449), SITE(163207), t254073, uint32_t(7)); }); });
} }
}
}
}
}
(void)({ const double t254079 = at19_107042; set(self, NM(191), Value(t254079), SITE(163208)); t254079; });
(void)({ const Value t254080 = m3_107033; const Value t254082 = get(t254080, NM(787), SITE(163209)); const Value t254083 = add(t254082, Value((num(get(m3_107033, NM(3815), SITE(163210))) * num(h4_107031)))); set(t254080, NM(787), t254083, SITE(163211)); t254083; });
(void)({ const Value t254084 = m3_107033; const Value t254086 = get(t254084, NM(3815), SITE(163212)); const double t254087 = (num(t254086) * (1.0 - (0.6 * num(h4_107031)))); set(t254084, NM(3815), Value(t254087), SITE(163213)); t254087; });
(void)({ const double t254090 = Jmax(0.0, ({ Value t254089 = get(m3_107033, NM(2863), SITE(163214)); (num(t254089) - (({ double t254088 = (truthy(get(self, NM(993), SITE(163215))) ? 0.42 : 0.05); (t254088 * G.G17_5091); }) * num(h4_107031))); })); set(m3_107033, NM(2863), Value(t254090), SITE(163216)); t254090; });
(void)({ const Value t254091 = m3_107033; const Value t254093 = get(t254091, NM(7), SITE(163217)); const Value t254094 = add(t254093, Value((num(get(m3_107033, NM(2863), SITE(163218))) * num(h4_107031)))); set(t254091, NM(7), t254094, SITE(163219)); t254094; });
return undefined;
}
// bits 154165
Value w18087(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_107147 = c[0]; Value q2_107148 = c[1]; 
Value f3_107149 = get(self, NM(767), SITE(163377)); Value B14_107150 = ({ Value t254287; t254287 = ({ const Value t254288 = f3_107149; if (t254288.none()) goto L254286; get(t254288, NM(365), SITE(163378)); }); L254286: t254287; });
if (!truthy(B14_107150)) {
return undefined;
}
Value H7_107151 = ({ const Value t254290 = self; Value t254289 = get(t254290, NM(1803), SITE(163379)); if (!truthy(t254289)) { t254289 = ({ const Value t254291[] = {Value(1500.0)}; construct(G.Heap_4714, t254291, uint32_t(1)); }); set(t254290, NM(1803), t254289, SITE(163380)); } t254289; }); Value e_107152 = get(A3_107147, NM(287), SITE(163381));
(void)({ const double t254292 = 0.0; set(H7_107151, NM(126), Value(t254292), SITE(163382)); t254292; });
Value body3_107153 = get(self, NM(193), SITE(163383)); Value COL2_107154 = made(SHAPE(2483), {listed({Value(196.0), Value(214.0), Value(222.0)}), listed({Value(128.0), Value(138.0), Value(146.0)}), listed({Value(30.0), Value(33.0), Value(36.0)}), listed({Value(160.0), Value(170.0), Value(176.0)}), listed({Value(186.0), Value(194.0), Value(198.0)}), listed({Value(24.0), Value(27.0), Value(30.0)}), listed({Value(190.0), Value(198.0), Value(203.0)}), listed({Value(116.0), Value(126.0), Value(134.0)}), null, listed({Value(40.0), Value(48.0), Value(56.0)}), listed({Value(150.0), Value(160.0), Value(166.0)}), listed({Value(168.0), Value(178.0), Value(184.0)}), listed({Value(30.0), Value(33.0), Value(36.0)})});
{ double i_107155 = 0.0;
for (; ({ double t254294 = i_107155; less(Value(t254294), lengthOf(B14_107150, SITE(163384)), 0); }); (void)(i_107155 = (i_107155 + 11.0))) {
if (less(element(B14_107150, (i_107155 + 9.0)), Value(0.0), 1)) {
{
double j_107156 = ((i_107155 / 11.0) * 3.0); Value ty_107157 = element(B14_107150, (i_107155 + 8.0)); Value o_107158 = ({ const Value t254295 = self; ({ const Value t254296[] = {A3_107147, q2_107148, element(B14_107150, i_107155), element(get(f3_107149, NM(867), SITE(163385)), j_107156), element(B14_107150, (i_107155 + 1.0))}; invoke(t254295, NM(81), SITE(163386), t254296, uint32_t(5)); }); }); double dx_107159 = ({ Value t254297 = element(o_107158, 0.0); (num(t254297) - num(element(e_107152, 0.0))); }); double dy_107160 = ({ Value t254298 = element(o_107158, 1.0); (num(t254298) - num(element(e_107152, 1.0))); }); double dz_107161 = ({ Value t254299 = element(o_107158, 2.0); (num(t254299) - num(element(e_107152, 2.0))); }); double d_107162 = ((dx_107159 * dx_107159) + (dz_107161 * dz_107161));
if (((d_107162 > 14400.0) || (d_107162 < 1.4))) {
continue;
}
Value a2_107163 = element(B14_107150, (i_107155 + 6.0)); Value b_107164 = element(B14_107150, (i_107155 + 7.0)); Value c2_107165 = ({ const Value t254300 = element(COL2_107154, ty_107157); truthy(t254300) ? t254300 : body3_107153; }); Value h4_107166 = get(({ const Value t254301 = get(A3_107147, NM(1556), SITE(163387)); ({ const Value t254302[] = {({ Value t254303 = get(q2_107148, NM(81), SITE(163388)); add(t254303, element(B14_107150, i_107155)); }), Value(object())}; invoke(t254301, NM(81), SITE(163389), t254302, uint32_t(2)); }); }), NM(60), SITE(163390)); Value y_107167 = add(h4_107166, ((equal(ty_107157, get(G.BIT_4571, NM(150), SITE(163395))) || equal(ty_107157, get(G.BIT_4571, NM(979), SITE(163396)))) ? Value(({ double t254305 = (0.25 * std::sin(num(element(get(f3_107149, NM(867), SITE(163391)), (j_107156 + 2.0))))); (t254305 + (equal(ty_107157, get(G.BIT_4571, NM(979), SITE(163393))) ? (0.6 * std::sin(num(({ double t254304 = (num(element(B14_107150, (i_107155 + 4.0))) * 0.35); add(Value(t254304), element(get(f3_107149, NM(867), SITE(163392)), (j_107156 + 2.0))); })))) : 0.0)); })) : element(get(f3_107149, NM(867), SITE(163394)), (j_107156 + 2.0)))); Value F6_107168 = listed({Value(std::sin(num(y_107167))), Value(0.0), Value((-std::cos(num(y_107167))))}); Value R6_107169 = listed({Value(std::cos(num(y_107167))), Value(0.0), Value(std::sin(num(y_107167)))});
Value st6_107170 = element(B14_107150, (i_107155 + 9.0)); bool lying5_107171 = less(st6_107170, Value(1.0), 1); bool disc2_107172 = (((equal(ty_107157, get(G.BIT_4571, NM(150), SITE(163397))) || equal(ty_107157, get(G.BIT_4571, NM(979), SITE(163398)))) || equal(ty_107157, get(G.BIT_4571, NM(440), SITE(163399)))) || equal(ty_107157, get(G.BIT_4571, NM(38), SITE(163400))));

if (disc2_107172) {
{
double wide4_107193 = ((equal(ty_107157, get(G.BIT_4571, NM(440), SITE(163402))) || equal(ty_107157, get(G.BIT_4571, NM(38), SITE(163403)))) ? 0.015 : (equal(ty_107157, get(G.BIT_4571, NM(150), SITE(163401))) ? 0.1 : 0.08)); double N8_107194 = 10.0; Value E12_107195 = F6_107168; Value E2_107196 = (lying5_107171 ? R6_107169 : listed({Value(0.0), Value(1.0), Value(0.0)})); Value E32_107197 = (lying5_107171 ? listed({Value(0.0), Value(1.0), Value(0.0)}) : R6_107169); Value rim4_107198 = (equal(ty_107157, get(G.BIT_4571, NM(150), SITE(163405))) ? listed({Value(150.0), Value(158.0), Value(164.0)}) : (equal(ty_107157, get(G.BIT_4571, NM(979), SITE(163404))) ? null : c2_107165));
{ double n3_107199 = 0.0;
for (; (n3_107199 < N8_107194); (n3_107199 = (n3_107199 + 1.0))) {
{
double t0_107200 = ({ double t254308 = (-num(element(B14_107150, (i_107155 + 4.0)))); (t254308 + (({ double t254307 = n3_107199; (t254307 * G.TAU64_5089); }) / N8_107194)); }); double t1_107201 = (t0_107200 + (G.TAU64_5089 / N8_107194)); double c0_107202 = (std::cos(t0_107200) * num(a2_107163)); double s0_107203 = (std::sin(t0_107200) * num(a2_107163)); double c1_107204 = (std::cos(t1_107201) * num(a2_107163)); double s1_107205 = (std::sin(t1_107201) * num(a2_107163));
(void)({ const Value t254309 = H7_107151; ({ const Value t254310[] = {f18088(c0_107202, s0_107203, (-wide4_107193), E12_107195, E2_107196, E32_107197, dx_107159, dy_107160, dz_107161), f18088(c1_107204, s1_107205, (-wide4_107193), E12_107195, E2_107196, E32_107197, dx_107159, dy_107160, dz_107161), f18088(c1_107204, s1_107205, wide4_107193, E12_107195, E2_107196, E32_107197, dx_107159, dy_107160, dz_107161), f18088(c0_107202, s0_107203, wide4_107193, E12_107195, E2_107196, E32_107197, dx_107159, dy_107160, dz_107161), f18089(c2_107165, Value((0.75 + (0.4 * Jmax(0.0, std::sin(t0_107200))))))}; invoke(t254309, NM(1749), SITE(163406), t254310, uint32_t(5)); }); });
double m3_107206 = (equal(ty_107157, get(G.BIT_4571, NM(979), SITE(163408))) ? 0.58 : (equal(ty_107157, get(G.BIT_4571, NM(150), SITE(163407))) ? 0.66 : 0.02));
for (Walk t254311(listed({Value((-1.0)), Value(1.0)})); t254311.next();) { Value s2_107207 = t254311.now();
{
(void)({ const Value t254312 = H7_107151; ({ const Value t254313[] = {f18088(c0_107202, s0_107203, (num(s2_107207) * wide4_107193), E12_107195, E2_107196, E32_107197, dx_107159, dy_107160, dz_107161), f18088(c1_107204, s1_107205, (num(s2_107207) * wide4_107193), E12_107195, E2_107196, E32_107197, dx_107159, dy_107160, dz_107161), f18088((c1_107204 * m3_107206), (s1_107205 * m3_107206), (num(s2_107207) * wide4_107193), E12_107195, E2_107196, E32_107197, dx_107159, dy_107160, dz_107161), f18088((c0_107202 * m3_107206), (s0_107203 * m3_107206), (num(s2_107207) * wide4_107193), E12_107195, E2_107196, E32_107197, dx_107159, dy_107160, dz_107161), f18089(c2_107165, Value(((equal(ty_107157, get(G.BIT_4571, NM(440), SITE(163409))) || equal(ty_107157, get(G.BIT_4571, NM(38), SITE(163410)))) ? (truthy(double(i32(n3_107199) & i32(1.0))) ? 0.8 : 1.05) : 0.9)))}; invoke(t254312, NM(1749), SITE(163411), t254313, uint32_t(5)); }); });
if (truthy(({ const Value t254314 = rim4_107198; !truthy(t254314) ? t254314 : Value(equal(ty_107157, get(G.BIT_4571, NM(150), SITE(163412)))); }))) {
(void)({ const Value t254315 = H7_107151; ({ const Value t254316[] = {f18088((c0_107202 * m3_107206), (s0_107203 * m3_107206), (num(s2_107207) * wide4_107193), E12_107195, E2_107196, E32_107197, dx_107159, dy_107160, dz_107161), f18088((c1_107204 * m3_107206), (s1_107205 * m3_107206), (num(s2_107207) * wide4_107193), E12_107195, E2_107196, E32_107197, dx_107159, dy_107160, dz_107161), f18088((c1_107204 * 0.05), (s1_107205 * 0.05), ((num(s2_107207) * wide4_107193) * 0.7), E12_107195, E2_107196, E32_107197, dx_107159, dy_107160, dz_107161), f18088((c0_107202 * 0.05), (s0_107203 * 0.05), ((num(s2_107207) * wide4_107193) * 0.7), E12_107195, E2_107196, E32_107197, dx_107159, dy_107160, dz_107161), f18089(rim4_107198, Value((truthy(double(i32(n3_107199) & i32(1.0))) ? 0.5 : 1.0)))}; invoke(t254315, NM(1749), SITE(163413), t254316, uint32_t(5)); }); });
}
}
}
}
} }
continue;
}
}
double S44_107175 = std::sin(num(element(B14_107150, (i_107155 + 4.0)))); double K2_107176 = std::cos(num(element(B14_107150, (i_107155 + 4.0)))); Value E1_107177 = listed({Value((num(element(F6_107168, 0.0)) * K2_107176)), Value(S44_107175), Value((num(element(F6_107168, 2.0)) * K2_107176))}); Value E3_107178 = listed({Value(((-num(element(F6_107168, 0.0))) * S44_107175)), Value(K2_107176), Value(((-num(element(F6_107168, 2.0))) * S44_107175))}); double across4_107179 = (equal(ty_107157, get(G.BIT_4571, NM(3451), SITE(163422))) ? (num(get(get(self, NM(186), SITE(163414)), NM(4), SITE(163415))) * 0.46) : (equal(ty_107157, get(G.BIT_4571, NM(390), SITE(163421))) ? 0.8 : ((((equal(ty_107157, get(G.BIT_4571, NM(945), SITE(163417))) || equal(ty_107157, get(G.BIT_4571, NM(3450), SITE(163418)))) || equal(ty_107157, get(G.BIT_4571, NM(3767), SITE(163419)))) || equal(ty_107157, get(G.BIT_4571, NM(1529), SITE(163420)))) ? (num(b_107164) * 0.7) : (equal(ty_107157, get(G.BIT_4571, NM(1266), SITE(163416))) ? 0.07 : (num(a2_107163) * 0.42))))); double L1_107180 = (equal(ty_107157, get(G.BIT_4571, NM(3451), SITE(163423))) ? 0.1 : (num(a2_107163) * 0.5)); double t_107181 = (equal(ty_107157, get(G.BIT_4571, NM(228), SITE(163425))) ? 0.003 : (equal(ty_107157, get(G.BIT_4571, NM(3446), SITE(163424))) ? 0.008 : Jmin(0.05, (num(b_107164) * 0.5)))); Value tone3_107182 = ({ const Value t254317[] = {Value((0.86 + (0.2 * num(element(E3_107178, 1.0))))), Value(0.6), Value(1.08)}; call(G.clamp20_5086, undefined, t254317, uint32_t(3)); });
double skew_107183 = ((equal(ty_107157, get(G.BIT_4571, NM(3446), SITE(163426))) || equal(ty_107157, get(G.BIT_4571, NM(228), SITE(163427)))) ? 0.45 : 0.0);
(void)({ const Value t254318 = H7_107151; ({ const Value t254319[] = {f18088((-L1_107180), (-across4_107179), t_107181, E1_107177, R6_107169, E3_107178, dx_107159, dy_107160, dz_107161), f18088(L1_107180, ((-across4_107179) * (1.0 - skew_107183)), t_107181, E1_107177, R6_107169, E3_107178, dx_107159, dy_107160, dz_107161), f18088((L1_107180 * (1.0 - skew_107183)), across4_107179, t_107181, E1_107177, R6_107169, E3_107178, dx_107159, dy_107160, dz_107161), f18088(((-L1_107180) * 0.8), (across4_107179 * 0.8), t_107181, E1_107177, R6_107169, E3_107178, dx_107159, dy_107160, dz_107161), f18089(c2_107165, tone3_107182)}; invoke(t254318, NM(1749), SITE(163428), t254319, uint32_t(5)); }); });
if (!equal(ty_107157, get(G.BIT_4571, NM(228), SITE(163429)))) {
{
(void)({ const Value t254320 = H7_107151; ({ const Value t254321[] = {f18088((-L1_107180), (-across4_107179), (-t_107181), E1_107177, R6_107169, E3_107178, dx_107159, dy_107160, dz_107161), f18088(L1_107180, ((-across4_107179) * (1.0 - skew_107183)), (-t_107181), E1_107177, R6_107169, E3_107178, dx_107159, dy_107160, dz_107161), f18088((L1_107180 * (1.0 - skew_107183)), across4_107179, (-t_107181), E1_107177, R6_107169, E3_107178, dx_107159, dy_107160, dz_107161), f18088(((-L1_107180) * 0.8), (across4_107179 * 0.8), (-t_107181), E1_107177, R6_107169, E3_107178, dx_107159, dy_107160, dz_107161), ({ Value t254322 = (equal(ty_107157, get(G.BIT_4571, NM(3446), SITE(163430))) ? listed({Value(70.0), Value(74.0), Value(78.0)}) : c2_107165); f18089(t254322, Value((num(tone3_107182) * 0.7))); })}; invoke(t254320, NM(1749), SITE(163431), t254321, uint32_t(5)); }); });
if ((t_107181 > 0.01)) {
{
(void)({ const Value t254323 = H7_107151; ({ const Value t254324[] = {f18088((-L1_107180), (-across4_107179), (-t_107181), E1_107177, R6_107169, E3_107178, dx_107159, dy_107160, dz_107161), f18088((-L1_107180), (-across4_107179), t_107181, E1_107177, R6_107169, E3_107178, dx_107159, dy_107160, dz_107161), f18088(((-L1_107180) * 0.8), (across4_107179 * 0.8), t_107181, E1_107177, R6_107169, E3_107178, dx_107159, dy_107160, dz_107161), f18088(((-L1_107180) * 0.8), (across4_107179 * 0.8), (-t_107181), E1_107177, R6_107169, E3_107178, dx_107159, dy_107160, dz_107161), f18089(c2_107165, Value(0.8))}; invoke(t254323, NM(1749), SITE(163432), t254324, uint32_t(5)); }); });
(void)({ const Value t254325 = H7_107151; ({ const Value t254326[] = {f18088(L1_107180, ((-across4_107179) * (1.0 - skew_107183)), (-t_107181), E1_107177, R6_107169, E3_107178, dx_107159, dy_107160, dz_107161), f18088(L1_107180, ((-across4_107179) * (1.0 - skew_107183)), t_107181, E1_107177, R6_107169, E3_107178, dx_107159, dy_107160, dz_107161), f18088((L1_107180 * (1.0 - skew_107183)), across4_107179, t_107181, E1_107177, R6_107169, E3_107178, dx_107159, dy_107160, dz_107161), f18088((L1_107180 * (1.0 - skew_107183)), across4_107179, (-t_107181), E1_107177, R6_107169, E3_107178, dx_107159, dy_107160, dz_107161), f18089(c2_107165, Value(0.7))}; invoke(t254325, NM(1749), SITE(163433), t254326, uint32_t(5)); }); });
}
}
}
}
}
}
} }
if (!truthy(get(H7_107151, NM(126), SITE(163434)))) {
return undefined;
}
(void)({ const Value t254327 = get(A3_107147, NM(522), SITE(163435)); ({ const Value t254328[] = {TX(1968)}; invoke(t254327, NM(839), SITE(163436), t254328, uint32_t(1)); }); });
(void)({ const Value t254329 = get(A3_107147, NM(522), SITE(163437)); ({ const Value t254330[] = {TX(759), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t254329, NM(76), SITE(163438), t254330, uint32_t(2)); }); });
(void)({ const Value t254331 = get(A3_107147, NM(522), SITE(163439)); ({ const Value t254332[] = {TX(2687), Value(1.0)}; invoke(t254331, NM(76), SITE(163440), t254332, uint32_t(2)); }); });
(void)({ const Value t254333 = get(A3_107147, NM(522), SITE(163441)); ({ const Value t254334[] = {TX(1968), get(H7_107151, NM(116), SITE(163442)), Value((num(get(H7_107151, NM(126), SITE(163443))) * 7.0))}; invoke(t254333, NM(1015), SITE(163444), t254334, uint32_t(3)); }); });
return undefined;
}
// clamp21 154470
Value w18106(const Call& c) { (void)c;     Value x_107340 = c[0]; Value t254622 = c[1]; if (t254622.undef()) t254622 = Value(0.0); Value a2_107341 = t254622; Value t254623 = c[2]; if (t254623.undef()) t254623 = Value(1.0); Value b_107342 = t254623; 
return (less(x_107340, a2_107341, 0) ? a2_107341 : (less(x_107340, b_107342, 1) ? b_107342 : x_107340));
}
// function 155281
Value w18179(const Call& c) { (void)c;   const Value cab3_107727 = c.fn->held_()[0];  Value q3_107742 = c[0]; 
return ({ const Value t256154 = cab3_107727; truthy(t256154) ? t256154 : Value(equal(element(q3_107742, 0.0), TX(5198))); });
}
// function 155586
Value w18202(const Call& c) { (void)c;     Value c2_107855 = c[0]; 
return Value(equal(get(get(c2_107855, NM(1266), SITE(165553)), NM(3859), SITE(165554)), Value(2.0)));
}
// use 155641
Value w18230(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value id_107886 = c[0]; 
if (!truthy(({ const Value t256512 = get(G.D8_5143, NM(100), SITE(165603)); ({ const Value t256513[] = {Value(function(w18231, "", 1, {id_107886}, 2))}; invoke(t256512, NM(73), SITE(165604), t256513, uint32_t(1)); }); }))) {
return Value(false);
}
(void)({ const Value t256514 = id_107886; set(G.D8_5143, NM(219), t256514, SITE(165605)); t256514; });
(void)({ Value t256517 = get(self, NM(219), SITE(165608)); ({ const Value t256516 = ({ const Value t256515 = global(NM(768), SITE(165606)); invoke(t256515, NM(219), SITE(165607), nullptr, uint32_t(0)); }); set(t256517, NM(81), t256516, SITE(165609)); t256516; }); });
return ({ const Value t256518 = self; invoke(t256518, NM(35), SITE(165610), nullptr, uint32_t(0)); });
}
// function 155942
Value w18272(const Call& c) { (void)c;   const Value t_107971 = c.fn->held_()[0]; const Value open11_107974 = c.fn->held_()[1];  const Value t256911 = listOf(c[0]); Value n3_107993 = element(t256911, 0.0); Value k_107994 = c[1]; 
return glue({TX(14233), k_107994, TX(5155), (equal(k_107994, ({ const Value t256912 = get(t_107971, NM(979), SITE(166015)); truthy(t256912) ? t256912 : Value(0.0); })) ? TX(2612) : TX(2)), TX(14229), (truthy(open11_107974) ? TX(2) : TX(2957)), TX(5143), n3_107993, TX(5149)});
}
// states 156735
Value w18340(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value H7_108169 = c[0]; Value a2_108170 = c[1]; 
if (({ Value t257385 = element(a2_108170, 0.0); !equal(t257385, get(self, NM(80), SITE(166477))); })) {
return undefined;
}
Value age2_108171 = ({ const Value t257386 = self; ({ const Value t257387[] = {element(a2_108170, 1.0)}; invoke(t257386, NM(1236), SITE(166478), t257387, uint32_t(1)); }); }); Value go4_108172 = ({ const Value t257388 = self; invoke(t257388, NM(174), SITE(166479), nullptr, uint32_t(0)); });
if (((equal(go4_108172, null) || less(go4_108172, Value(1.5), 0)) || !equal(element(a2_108170, 2.0), Value(0.0)))) {
for (Walk t257389(get(H7_108169, NM(200), SITE(166480))); t257389.next();) { Value b_108173 = t257389.now();
(void)({ const Value t257390 = get(get(self, NM(153), SITE(166481)), NM(2212), SITE(166482)); set(b_108173, NM(3908), t257390, SITE(166483)); t257390; });
}
}
if ((!less(age2_108171, Value(5.0), 0) || less(age2_108171, Value((-0.5)), 0))) {
return undefined;
}
{ double i_108174 = 4.0; double n3_108175 = 0.0;
for (; ((({ double t257392 = n3_108175; less(Value(t257392), element(a2_108170, 3.0), 0); }) && (n3_108175 < 6.0)) && ({ double t257393 = (i_108174 + 13.0); less(Value(t257393), lengthOf(a2_108170, SITE(166484)), 2); })); (n3_108175 = (n3_108175 + 1.0)), (void)(i_108174 = (i_108174 + 13.0))) {
{
Value b_108176 = ({ const Value t257394 = self; ({ const Value t257395[] = {element(a2_108170, i_108174)}; invoke(t257394, NM(425), SITE(166485), t257395, uint32_t(1)); }); });
if (!truthy(({ Value t257397; t257397 = ({ const Value t257398 = b_108176; if (t257398.none()) goto L257396; get(t257398, NM(2038), SITE(166486)); }); L257396: t257397; }))) {
continue;
}
if (truthy(({ const Value t257400 = ({ const Value t257399 = get(b_108176, NM(1606), SITE(166487)); !truthy(t257399) ? t257399 : Value(equal(element(a2_108170, 2.0), Value(0.0))); }); !truthy(t257400) ? t257400 : Value(less(go4_108172, Value(1.5), 1)); }))) {
continue;
}
if (truthy(({ const Value t257401 = get(b_108176, NM(143), SITE(166488)); truthy(t257401) ? t257401 : Value(!equal(get(b_108176, NM(502), SITE(166489)), null)); }))) {
{
Value h4_108177 = get(b_108176, NM(2033), SITE(166490));
(void)({ const Value t257402 = b_108176; ({ const Value t257403[] = {age2_108171, ({ const Value t257404 = self; ({ const Value t257405[] = {a2_108170, Value(i_108174)}; invoke(t257404, NM(1137), SITE(166491), t257405, uint32_t(2)); }); })}; invoke(t257402, NM(304), SITE(166492), t257403, uint32_t(2)); }); });
(void)({ const Value t257406 = h4_108177; set(b_108176, NM(2033), t257406, SITE(166493)); t257406; });
}
} else {
(void)({ const Value t257407 = b_108176; ({ const Value t257408[] = {age2_108171, ({ const Value t257409 = self; ({ const Value t257410[] = {a2_108170, Value(i_108174)}; invoke(t257409, NM(1137), SITE(166494), t257410, uint32_t(2)); }); })}; invoke(t257407, NM(304), SITE(166495), t257408, uint32_t(2)); }); });
}
}
} }
return undefined;
}
// struck 156761
Value w18343(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value H7_108185 = c[0]; Value a2_108186 = c[1]; 
Value by3_108187 = ({ const Value t257438 = self; ({ const Value t257439[] = {element(a2_108186, 2.0)}; invoke(t257438, NM(425), SITE(166506), t257439, uint32_t(1)); }); }); bool me_108188 = ({ Value t257440 = element(a2_108186, 3.0); equal(t257440, get(self, NM(1283), SITE(166507))); }); Value o_108189 = (me_108188 ? get(H7_108185, NM(1062), SITE(166508)) : (truthy(get(self, NM(2415), SITE(166513))) ? (({ Value t257445 = element(a2_108186, 3.0); less(t257445, Value(G.CAR0_5203), 3); }) ? ({ const Value t257441 = get(get(H7_108185, NM(1186), SITE(166509)), NM(117), SITE(166510)); ({ const Value t257442[] = {Value(function(w18344, "", 1, {a2_108186}, 2))}; invoke(t257441, NM(208), SITE(166511), t257442, uint32_t(1)); }); }) : ({ const Value t257443 = self; ({ const Value t257444[] = {element(a2_108186, 3.0)}; invoke(t257443, NM(425), SITE(166512), t257444, uint32_t(1)); }); })) : null));
if (truthy(({ const Value t257451 = ({ const Value t257450 = ({ const bool t257449 = (!truthy(({ Value t257447; t257447 = ({ const Value t257448 = by3_108187; if (t257448.none()) goto L257446; get(t257448, NM(2038), SITE(166514)); }); L257446: t257447; })) || !truthy(o_108189)); t257449 ? Value(t257449) : get(o_108189, NM(2038), SITE(166515)); }); truthy(t257450) ? t257450 : Value(equal(get(get(H7_108185, NM(219), SITE(166516)), NM(1912), SITE(166517)), TX(2396))); }); truthy(t257451) ? t257451 : Value(equal(get(get(H7_108185, NM(219), SITE(166518)), NM(1912), SITE(166519)), TX(644))); }))) {
return undefined;
}
bool side8_108190 = equal(element(a2_108186, 4.0), Value(1.0)); double sign4_108191 = (less(element(a2_108186, 5.0), Value(0.0), 0) ? (-1.0) : 1.0); Value u_108192 = ({ const Value t257452[] = {a2_108186, Value(6.0), Value(0.0), Value(60.0), Value(100.0)}; call(G.num5_5219, undefined, t257452, uint32_t(5)); }); Value all6_108193 = ({ Value t257453 = get(by3_108187, NM(2010), SITE(166520)); add(t257453, get(o_108189, NM(2010), SITE(166521))); }); Value seen4_108194 = ({ const Value t257454[] = {o_108189, by3_108187}; call(G.recent_5197, undefined, t257454, uint32_t(2)); }); bool late3_108195 = less(({ const Value t257455 = self; ({ const Value t257456[] = {element(a2_108186, 7.0)}; invoke(t257455, NM(1236), SITE(166522), t257456, uint32_t(1)); }); }), Value(0.6), 1);
if (truthy(get(o_108189, NM(3909), SITE(166523)))) {
{
if (truthy(({ const Value t257459 = ({ const Value t257458 = ({ const bool t257457 = less(u_108192, get(H7_108185, NM(735), SITE(166524)), 3); !t257457 ? Value(t257457) : get(H7_108185, NM(1127), SITE(166525)); }); !truthy(t257458) ? t257458 : Value(f5430(o_108189, by3_108187, u_108192, get(H7_108185, NM(3877), SITE(166526)))); }); !truthy(t257459) ? t257459 : Value(me_108188); }))) {
({ const Value t257460 = get(H7_108185, NM(1070), SITE(166527)); const Value t257462 = get(t257460, NM(126), SITE(166528)); const double t257463 = (num(t257462) + 1.0); set(t257460, NM(126), Value(t257463), SITE(166529)); t257463; });
}
}
} else {
(void)({ const Value t257464 = o_108189; const Value t257466 = get(t257464, NM(3786), SITE(166530)); const Value t257467 = add(t257466, Value((truthy(seen4_108194) ? 0.0 : (2.0 * Jpow(((num(u_108192) * num(get(by3_108187, NM(2010), SITE(166531)))) / num(all6_108193)), 2.0))))); set(t257464, NM(3786), t257467, SITE(166532)); t257467; });
}
if (me_108188) {
(void)({ const Value t257468 = made(SHAPE(2532), {by3_108187, get(get(self, NM(153), SITE(166533)), NM(2212), SITE(166534))}); set(self, NM(2254), t257468, SITE(166535)); t257468; });
}
if (truthy(({ const Value t257469 = seen4_108194; truthy(t257469) ? t257469 : Value(late3_108195); }))) {
return undefined;
}
if (!me_108188) {
(void)({ const Value t257470[] = {o_108189, by3_108187}; call(G.mark2_5198, undefined, t257470, uint32_t(2)); });
}
double dv3_108196 = (side8_108190 ? 0.0 : (sign4_108191 * ({ double t257472 = G.FULL2_5210; Jmin(t257472, (({ double t257471 = ((1.0 + (less(u_108192, Value(1.0), 1) ? G.BOUNCE2_5186 : 0.0)) * num(u_108192)); (t257471 * num(get(by3_108187, NM(2010), SITE(166536)))); }) / num(all6_108193))); }))); double dvy_108197 = (side8_108190 ? (sign4_108191 * ({ double t257474 = G.SIDE6_5211; Jmin(t257474, (({ double t257473 = ((1.0 + (less(u_108192, Value(0.6), 1) ? 0.22 : 0.0)) * num(u_108192)); (t257473 * num(get(by3_108187, NM(2010), SITE(166537)))); }) / num(all6_108193))); })) : 0.0);
if (me_108188) {
(void)({ const Value t257475 = get(self, NM(2), SITE(166538)); ({ const Value t257476[] = {made(SHAPE(2533), {Value(dv3_108196), Value(dvy_108197), Value(G.OVER4_5212), u_108192, Value((side8_108190 ? (-sign4_108191) : 0.0)), by3_108187, get(by3_108187, NM(91), SITE(166539))})}; invoke(t257475, NM(2), SITE(166540), t257476, uint32_t(1)); }); });
} else {
{
(void)({ const double t257477 = Jmax(0.0, num(add(get(o_108189, NM(296), SITE(166541)), Value(dv3_108196)))); set(o_108189, NM(296), Value(t257477), SITE(166542)); t257477; });
(void)({ const Value t257478 = o_108189; const Value t257480 = get(t257478, NM(850), SITE(166543)); const Value t257481 = add(t257480, Value(dvy_108197)); set(t257478, NM(850), t257481, SITE(166544)); t257481; });
}
}
return undefined;
}
// acrossOf 157205
Value w18376(const Call& c) { Globals& G = *now_; (void)c;     Value q2_108355 = c[0]; 
return Value(({ Value t258046 = ({ const Value t258045 = ({ Value t258044 = G.SIDE7_5225; element(t258044, get(q2_108355, NM(495), SITE(167052))); }); !t258045.none() ? t258045 : Value(0.85); }); (num(t258046) * G.G20_5236); }));
}
// want 157910
Value w18432(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value yes_108705 = c[0]; 
Value n3_108706 = get(get(self, NM(549), SITE(167838)), NM(1392), SITE(167839));
if ((!truthy(n3_108706) || equal(get(self, NM(1891), SITE(167840)), yes_108705))) {
return undefined;
}
if (truthy(yes_108705)) {
{
Value no_108707 = ({ const Value t258830 = self; ({ const Value t258831[] = {n3_108706}; invoke(t258830, NM(1156), SITE(167841), t258831, uint32_t(1)); }); });
if (truthy(no_108707)) {
return ({ const Value t258832 = get(self, NM(60), SITE(167842)); ({ const Value t258833[] = {no_108707, TX(5301), Value(4000.0)}; invoke(t258832, NM(1173), SITE(167843), t258833, uint32_t(3)); }); });
}
}
}
(void)({ const Value t258834 = yes_108705; set(self, NM(1891), t258834, SITE(167844)); t258834; });
(void)({ const Value t258835 = n3_108706; ({ const Value t258836[] = {listed({get(G.SAY4_5201, NM(3935), SITE(167845)), Value(0.0), Value((truthy(yes_108705) ? 1.0 : 0.0))})}; invoke(t258835, NM(2343), SITE(167846), t258836, uint32_t(1)); }); });
(void)({ const Value t258837 = get(self, NM(60), SITE(167847)); invoke(t258837, NM(3936), SITE(167848), nullptr, uint32_t(0)); });
(void)({ const Value t258838 = self; invoke(t258838, NM(1820), SITE(167849), nullptr, uint32_t(0)); });
if (truthy(get(n3_108706, NM(3933), SITE(167850)))) {
(void)({ const Value t258839 = self; ({ const Value t258840[] = {n3_108706}; invoke(t258839, NM(99), SITE(167851), t258840, uint32_t(1)); }); });
}
return undefined;
}
// function 157941
Value w18436(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_108709 = c.fn->held_()[0]; const double id_108713 = num(c.fn->held_()[1]); const Value H7_108717 = c.fn->held_()[2];  Value p_108719 = c[0]; Value k_108720 = c[1]; 
return ({ const Value t258876 = n3_108709; ({ const Value t258877[] = {({ Arr* t258878 = array(8); t258878->push(get(G.SAY4_5201, NM(3939), SITE(167885))); t258878->push(Value(id_108713)); t258878->push(k_108720); t258878->push(get(p_108719, NM(495), SITE(167886))); t258878->push(Value(Jround(num(get(p_108719, NM(2010), SITE(167887)))))); t258878->push(Value(Jround((num(({ const Value t258879 = get(p_108719, NM(449), SITE(167888)); truthy(t258879) ? t258879 : Value(1.0); })) * 10000.0)))); t258878->push(({ const Value t258880 = G.DRIVERS_5256; ({ const Value t258881[] = {get(p_108719, NM(425), SITE(167889))}; invoke(t258880, NM(229), SITE(167890), t258881, uint32_t(1)); }); })); spread(t258878, ({ const Value t258882[] = {({ Value t258885 = add(({ const Value t258883[] = {(truthy(get(element(get(H7_108717, NM(984), SITE(167895)), k_108720), NM(110), SITE(167896))) ? add(TX(4767), get(element(get(H7_108717, NM(984), SITE(167891)), k_108720), NM(110), SITE(167892))) : get(element(get(H7_108717, NM(984), SITE(167893)), k_108720), NM(186), SITE(167894)))}; call(G.coatText_5177, undefined, t258883, uint32_t(1)); }), TX(254)); add(t258885, ({ const Value t258884 = get(p_108719, NM(742), SITE(167897)); truthy(t258884) ? t258884 : TX(2); })); })}; call(G.spell2_5216, undefined, t258882, uint32_t(1)); })); Value{t258878}; })}; invoke(t258876, NM(2343), SITE(167898), t258877, uint32_t(1)); }); });
}
// choices 158118
Value w18456(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value n3_108761 = call(G.net3_5174, undefined, nullptr, uint32_t(0));
return (truthy(n3_108761) ? ({ Arr* t259086 = array(2); t259086->push(listed({TX(14297), TX(14298)})); spread(t259086, (truthy(get(n3_108761, NM(3943), SITE(168121))) ? listed({listed({TX(14299), TX(14300)})}) : Value(array()))); Value{t259086}; }) : Value(array()));
}
// field 158261
Value w18473(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t259251 = get(self, NM(60), SITE(168324)); needObject(t259251); Value line10_108808 = get(t259251, NM(49), SITE(168325)); Value esc4_108809 = get(t259251, NM(3942), SITE(168326));
return (truthy(({ const Value t259263 = ({ const Value t259255 = regex(TX(14339), ""); ({ const Value t259256[] = {({ const Value t259257 = get(self, NM(60), SITE(168329)); invoke(t259257, NM(3944), SITE(168330), nullptr, uint32_t(0)); })}; invoke(t259255, NM(72), SITE(168331), t259256, uint32_t(1)); }); }); !truthy(t259263) ? t259263 : Value(!truthy(({ const Value t259258 = listed({Value(G.VISITED_5288), Value(G.KNOCKING_5289), Value(G.TOGETHER_5290)}); ({ const Value t259259[] = {({ Value t259261; t259261 = ({ const Value t259262 = get(self, NM(1392), SITE(168332)); if (t259262.none()) goto L259260; get(t259262, NM(1136), SITE(168333)); }); L259260: t259261; })}; invoke(t259258, NM(443), SITE(168334), t259259, uint32_t(1)); }); }))); })) ? ({ const Value t259252[] = {TX(14336), TX(14337), glue({TX(14338), ({ const Value t259253[] = {({ const Value t259254 = get(self, NM(60), SITE(168327)); invoke(t259254, NM(3944), SITE(168328), nullptr, uint32_t(0)); })}; call(esc4_108809, undefined, t259253, uint32_t(1)); }), TX(5097)})}; call(line10_108808, undefined, t259252, uint32_t(3)); }) : TX(2));
}
// constructor 158470
Value w18495(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value host5_108904 = c[0]; Value t259504 = c[1]; if (t259504.undef()) t259504 = Value(object()); const Value t259505 = t259504; needObject(t259505); Value t259506 = get(t259505, NM(1384), SITE(168712)); if (t259506.undef()) t259506 = get(global(NM(14), SITE(168713)), NM(1384), SITE(168714)); Value random_108905 = t259506; Value t259507 = get(t259505, NM(2089), SITE(168715)); if (t259507.undef()) t259507 = null; Value log_108906 = t259507; 
(void)({ const Value t259508 = host5_108904; set(self, NM(140), t259508, SITE(168716)); t259508; });
(void)({ const Value t259509 = random_108905; set(self, NM(1383), t259509, SITE(168717)); t259509; });
(void)({ const Value t259510 = log_108906; set(self, NM(2089), t259510, SITE(168718)); t259510; });
(void)({ const Value t259511 = Value(array()); set(self, NM(3976), t259511, SITE(168719)); t259511; });
(void)({ const Value t259512 = Value(object()); set(self, NM(1625), t259512, SITE(168720)); t259512; });
(void)({ const Value t259513 = construct(global(NM(679), SITE(168721)), nullptr, uint32_t(0)); set(self, NM(3246), t259513, SITE(168722)); t259513; });
(void)({ const Value t259514 = Value(object()); set(self, NM(1512), t259514, SITE(168723)); t259514; });
(void)({ const double t259515 = 0.7; set(self, NM(2539), Value(t259515), SITE(168724)); t259515; });
(void)({ const double t259516 = 0.6; set(self, NM(3977), Value(t259516), SITE(168725)); t259516; });
(void)({ const double t259517 = 0.5; set(self, NM(110), Value(t259517), SITE(168726)); t259517; });
(void)({ const Value t259518 = TX(3560); set(self, NM(1221), t259518, SITE(168727)); t259518; });
(void)({ const double t259519 = 0.0; set(self, NM(3978), Value(t259519), SITE(168728)); t259519; });
(void)({ const double t259520 = 0.0; set(self, NM(1137), Value(t259520), SITE(168729)); t259520; });
(void)({ const double t259521 = 402.0; set(self, NM(1852), Value(t259521), SITE(168730)); t259521; });
(void)({ const double t259522 = 0.0; set(self, NM(956), Value(t259522), SITE(168731)); t259522; });
(void)({ const double t259523 = 0.0; set(self, NM(174), Value(t259523), SITE(168732)); t259523; });
(void)({ const double t259524 = 0.0; set(self, NM(617), Value(t259524), SITE(168733)); t259524; });
(void)({ const Value t259525 = Value(object()); set(self, NM(3166), t259525, SITE(168734)); t259525; });
(void)({ const Value t259526 = Value(object()); set(self, NM(723), t259526, SITE(168735)); t259526; });
(void)({ const Value t259527 = Value(object()); set(self, NM(3979), t259527, SITE(168736)); t259527; });
(void)({ const Value t259528 = Value(array()); set(self, NM(3980), t259528, SITE(168737)); t259528; });
(void)({ const Value t259529 = Value(object()); set(self, NM(801), t259529, SITE(168738)); t259529; });
(void)({ const Value t259530 = Value(object()); set(self, NM(2238), t259530, SITE(168739)); t259530; });
(void)({ const Value t259531 = Value(object()); set(self, NM(756), t259531, SITE(168740)); t259531; });
(void)({ const Value t259532 = Value(array()); set(self, NM(1474), t259532, SITE(168741)); t259532; });
(void)({ const Value t259533 = Value(array()); set(self, NM(142), t259533, SITE(168742)); t259533; });
(void)({ const double t259534 = 0.2; set(self, NM(3981), Value(t259534), SITE(168743)); t259534; });
(void)({ const double t259535 = 0.0; set(self, NM(3982), Value(t259535), SITE(168744)); t259535; });
(void)({ const double t259536 = 0.0; set(self, NM(2366), Value(t259536), SITE(168745)); t259536; });
(void)({ const double t259537 = 0.0; set(self, NM(3983), Value(t259537), SITE(168746)); t259537; });
(void)({ const Value t259538 = made(SHAPE(2559), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value((-9.0)), Value((-999.0))}); set(self, NM(3015), t259538, SITE(168747)); t259538; });
(void)({ const Value t259539 = self; invoke(t259539, NM(1390), SITE(168748), nullptr, uint32_t(0)); });
(void)({ const double t259540 = 6.0; set(self, NM(3988), Value(t259540), SITE(168749)); t259540; });
return self;
}
// stir 159063
Value w18533(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_109014 = c[0]; 
(void)({ const Value t260257 = ({ const Value t260256[] = {add(get(self, NM(3981), SITE(169411)), x_109014)}; call(G.lim2_5316, undefined, t260256, uint32_t(1)); }); set(self, NM(3981), t260257, SITE(169412)); t260257; });
return undefined;
}
// function 159159
Value w18559(const Call& c) { (void)c;   const Value young2_109089 = c.fn->held_()[0];  Value o_109101 = c[0]; 
return ({ const Value t260546[] = {element(o_109101, 0.0)}; call(young2_109089, undefined, t260546, uint32_t(1)); });
}
// function 159214
Value w18566(const Call& c) { (void)c;     Value r4_109120 = c[0]; 
return ({ const Value t260618 = r4_109120; invoke(t260618, NM(1329), SITE(169753), nullptr, uint32_t(0)); });
}
// function 159232
Value w18569(const Call& c) { (void)c;     Value r4_109134 = c[0]; 
return (truthy(get(r4_109134, NM(1328), SITE(169779))) ? ({ const Value t260643 = r4_109134; invoke(t260643, NM(4028), SITE(169778), nullptr, uint32_t(0)); }) : null);
}
// function 159572
Value w18668(const Call& c) { (void)c;     Value e_109304 = c[0]; 
return Value((({ double t261553 = ({ Value t261550 = ({ const Value t261546 = e_109304; ({ const Value t261547[] = {TX(646)}; invoke(t261546, NM(81), SITE(170422), t261547, uint32_t(1)); }); }); (num(t261550) * num(({ const Value t261548 = e_109304; ({ const Value t261549[] = {Value((-1.0)), Value(4.0)}; invoke(t261548, NM(651), SITE(170423), t261549, uint32_t(2)); }); }))); }); (t261553 * num(({ const Value t261551 = e_109304; ({ const Value t261552[] = {Value(100.0), Value(222.0), Value(8.0)}; invoke(t261551, NM(678), SITE(170424), t261552, uint32_t(3)); }); }))); }) * 0.7));
}
// function 159586
Value w18681(const Call& c) { Globals& G = *now_; (void)c;     Value e_109317 = c[0]; 
return Value((({ Value t261632 = ({ Value t261629 = ({ const Value t261627[] = {e_109317, TX(622), TX(492), TX(11591), TX(14455), TX(14456)}; call(G.at16_5324, undefined, t261627, uint32_t(6)); }); add(t261629, Value((0.4 * num(({ const Value t261628[] = {e_109317, TX(14453), TX(11671)}; call(G.at16_5324, undefined, t261628, uint32_t(3)); }))))); }); (num(t261632) * num(({ const Value t261630 = e_109317; ({ const Value t261631[] = {Value((-1.0)), Value(4.0)}; invoke(t261630, NM(651), SITE(170461), t261631, uint32_t(2)); }); }))); }) * 0.9));
}
// function 159715
Value w18801(const Call& c) { Globals& G = *now_; (void)c;     Value e_109440 = c[0]; 
return ({ const Value t262449[] = {get(e_109440, NM(490), SITE(170848)), Value(0.0), Value(4.0)}; call(G.up3_5322, undefined, t262449, uint32_t(3)); });
}
// function 159813
Value w18842(const Call& c) { (void)c;     Value e_109486 = c[0]; 
return Value(({ Value t262624 = ({ const Value t262620 = e_109486; ({ const Value t262621[] = {TX(600)}; invoke(t262620, NM(81), SITE(170916), t262621, uint32_t(1)); }); }); (num(t262624) * num(add(({ const Value t262622 = e_109486; ({ const Value t262623[] = {Value((-8.0)), Value(0.0)}; invoke(t262622, NM(651), SITE(170917), t262623, uint32_t(2)); }); }), Value(0.25)))); }));
}
// function 159877
Value w18902(const Call& c) { (void)c;     Value e_109546 = c[0]; 
return Value((({ Value t263039 = ({ const Value t263035 = e_109546; ({ const Value t263036[] = {TX(34), TX(628), TX(492), TX(3653)}; invoke(t263035, NM(81), SITE(171150), t263036, uint32_t(4)); }); }); (num(t263039) * num(({ const Value t263037 = e_109546; ({ const Value t263038[] = {Value(3.0), Value(9.0)}; invoke(t263037, NM(651), SITE(171151), t263038, uint32_t(2)); }); }))); }) * 1.1));
}
// function 159912
Value w18934(const Call& c) { (void)c;     Value e_109578 = c[0]; 
return Value((({ Value t263253 = ({ const Value t263249 = e_109578; ({ const Value t263250[] = {TX(646), TX(14446), TX(492)}; invoke(t263249, NM(81), SITE(171270), t263250, uint32_t(3)); }); }); (num(t263253) * num(({ const Value t263251 = e_109578; ({ const Value t263252[] = {Value(0.0), Value(5.0)}; invoke(t263251, NM(651), SITE(171271), t263252, uint32_t(2)); }); }))); }) * 0.7));
}
// function 160041
Value w18985(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value r4_109655 = c.fn->held_()[0];  Value i_109656 = c[0]; 
return Value(less(Value(({ double t263698 = ({ Value t263697 = get(i_109656, NM(103), SITE(171560)); (num(t263697) - num(get(self, NM(1911), SITE(171561)))); }); Jhypot(t263698, num(get(i_109656, NM(493), SITE(171562)))); })), r4_109655, 0));
}
// cast 160147
Value w18992(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kmh_109688 = c[0]; 
Value e_109689 = get(self, NM(549), SITE(171723)); Value t_109690 = get(self, NM(174), SITE(171724)); Value far8_109691 = Value(function(w18993, "far8", 1, {self}, 2));
(void)({ const Value t263865 = ({ const Value t263863 = get(self, NM(1015), SITE(171725)); ({ const Value t263864[] = {Value(function(w18994, "", 1, {far8_109691, t_109690, self}, 2))}; invoke(t263863, NM(70), SITE(171726), t263864, uint32_t(1)); }); }); set(self, NM(1015), t263865, SITE(171727)); t263865; });
double rich_109692 = (less(get(e_109689, NM(489), SITE(171731)), Value(0.25), 1) ? 2.0 : (less(get(e_109689, NM(607), SITE(171730)), Value(0.5), 1) ? 3.0 : ((less(get(e_109689, NM(4061), SITE(171728)), Value(0.5), 1) || less(get(e_109689, NM(426), SITE(171729)), Value(0.5), 1)) ? 6.0 : 4.0))); double want_109693 = Jround(({ double t263874 = ({ double t263873 = (rich_109692 * (truthy(({ const Value t263871 = ({ const Value t263870 = ({ const Value t263869 = ({ const Value t263868 = ({ const Value t263866 = e_109689; ({ const Value t263867[] = {Value(70.0), Value(200.0)}; invoke(t263866, NM(678), SITE(171732), t263867, uint32_t(2)); }); }); truthy(t263868) ? t263868 : Value(equal(get(e_109689, NM(104), SITE(171733)), TX(493))); }); truthy(t263869) ? t263869 : Value(equal(get(e_109689, NM(104), SITE(171734)), TX(2599))); }); truthy(t263870) ? t263870 : Value(equal(get(e_109689, NM(104), SITE(171735)), TX(560))); }); truthy(t263871) ? t263871 : Value(equal(get(e_109689, NM(104), SITE(171736)), TX(47))); })) ? 1.25 : 0.9)); (t263873 * (truthy(({ const Value t263872 = get(e_109689, NM(1885), SITE(171737)); !truthy(t263872) ? t263872 : Value(less(get(e_109689, NM(490), SITE(171738)), Value(26.0), 1)); })) ? 0.7 : 1.0)); }); (t263874 * (1.0 - (0.65 * num(get(e_109689, NM(172), SITE(171739)))))); }));
(void)({ const double t263875 = want_109693; set(self, NM(2526), Value(t263875), SITE(171740)); t263875; });
if (((less(lengthOf(get(self, NM(1015), SITE(171741)), SITE(171742)), Value(want_109693), 3) || less(t_109690, get(self, NM(113), SITE(171743)), 0)) || less(kmh_109688, Value(62.0), 1))) {
return undefined;
}
Value W9_109694 = Value(array());
Value sum5_109695 = Value(0.0);
Value busy3_109696 = ({ const bool t263878 = less(t_109690, get(self, NM(4068), SITE(171744)), 0); t263878 ? Value(t263878) : ({ const Value t263876 = get(self, NM(1015), SITE(171745)); ({ const Value t263877[] = {Value(function(w18995, "", 1, {}, 2))}; invoke(t263876, NM(73), SITE(171746), t263877, uint32_t(1)); }); }); });
for (Keys t263879(G.VOX_5350); t263879.next();) { Value v_109701 = t263879.now();
{
Value V5_109702 = element(G.VOX_5350, v_109701);
if (truthy(({ const Value t263881 = get(element(V5_109702, 7.0), NM(4080), SITE(171747)); truthy(t263881) ? t263881 : ({ const Value t263880 = get(element(V5_109702, 7.0), NM(2133), SITE(171748)); !truthy(t263880) ? t263880 : busy3_109696; }); }))) {
continue;
}
Value n3_109703 = lengthOf(({ const Value t263882 = get(self, NM(1015), SITE(171749)); ({ const Value t263883[] = {Value(function(w18996, "", 1, {v_109701}, 2))}; invoke(t263882, NM(70), SITE(171750), t263883, uint32_t(1)); }); }), SITE(171751));
if (less(n3_109703, ({ const Value t263884 = get(element(V5_109702, 7.0), NM(3), SITE(171752)); !t263884.none() ? t263884 : Value(2.0); }), 3)) {
continue;
}
Value w_109704 = ({ const Value t263885 = self; ({ const Value t263886[] = {v_109701}; invoke(t263885, NM(2109), SITE(171753), t263886, uint32_t(1)); }); });
if (!truthy(w_109704)) {
continue;
}
double ago_109705 = (num(t_109690) - num(({ const Value t263889 = ({ const Value t263887 = get(self, NM(12), SITE(171754)); ({ const Value t263888[] = {v_109701}; invoke(t263887, NM(75), SITE(171755), t263888, uint32_t(1)); }); }); !t263889.none() ? t263889 : Value((-1000000000.0)); })));
if (truthy(({ const Value t263892 = ({ const Value t263890 = get(element(V5_109702, 7.0), NM(1554), SITE(171756)); !truthy(t263890) ? t263890 : Value(less(Value(ago_109705), get(element(V5_109702, 7.0), NM(1554), SITE(171757)), 0)); }); truthy(t263892) ? t263892 : ({ const Value t263891 = get(element(V5_109702, 7.0), NM(1554), SITE(171758)); !truthy(t263891) ? t263891 : Value(less(t_109690, Value(25.0), 0)); }); }))) {
continue;
}
(void)(w_109704 = Value(({ Value t263894 = w_109704; (num(t263894) * (0.06 + (0.94 * num(({ const Value t263893[] = {Value((ago_109705 / 260.0))}; call(G.lim4_5343, undefined, t263893, uint32_t(1)); }))))); })));
(void)(w_109704 = Value(({ Value t263895 = w_109704; (num(t263895) * (truthy(n3_109703) ? (truthy(get(element(V5_109702, 7.0), NM(4082), SITE(171759))) ? 0.55 : 0.25) : 1.0)); })));
(void)({ const Value t263896 = W9_109694; ({ const Value t263897[] = {listed({v_109701, w_109704})}; invoke(t263896, NM(2), SITE(171760), t263897, uint32_t(1)); }); });
(void)(sum5_109695 = ({ Value t263898 = sum5_109695; add(t263898, w_109704); }));
}
}
(void)({ const Value t263900 = add(t_109690, Value((less(lengthOf(get(self, NM(1015), SITE(171762)), SITE(171763)), Value(2.0), 0) ? 1.5 : (3.0 + (7.0 * num(({ const Value t263899 = self; invoke(t263899, NM(1383), SITE(171761), nullptr, uint32_t(0)); }))))))); set(self, NM(113), t263900, SITE(171764)); t263900; });
if (less(sum5_109695, Value(0.05), 0)) {
return undefined;
}
if (truthy(({ const bool t263903 = ({ Value t263902 = ({ const Value t263901 = self; invoke(t263901, NM(1383), SITE(171765), nullptr, uint32_t(0)); }); less(t263902, Value((num(sum5_109695) * 1.6)), 1); }); !t263903 ? Value(t263903) : lengthOf(get(self, NM(1015), SITE(171766)), SITE(171767)); }))) {
return undefined;
}
double q2_109697 = ({ Value t263905 = ({ const Value t263904 = self; invoke(t263904, NM(1383), SITE(171768), nullptr, uint32_t(0)); }); (num(t263905) * num(sum5_109695)); });
for (Walk t263906(W9_109694); t263906.next();) { const Value t263907 = listOf(t263906.now()); Value v_109707 = element(t263907, 0.0); Value w_109708 = element(t263907, 1.0);
if (((q2_109697 = (q2_109697 - num(w_109708))) <= 0.0)) {
{
(void)({ const Value t263908 = self; ({ const Value t263909[] = {v_109707}; invoke(t263908, NM(17), SITE(171769), t263909, uint32_t(1)); }); });
break;
}
}
}
return undefined;
}
// function 160523
Value w19041(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    const Value t264626 = listOf(c[0]); Value k_109902 = element(t264626, 0.0); 
return lengthOf(({ const Value t264627 = self; ({ const Value t264628[] = {k_109902}; invoke(t264627, NM(4086), SITE(172454), t264628, uint32_t(1)); }); }), SITE(172455));
}
// function 161704
Value w19163(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value k_110418 = c.fn->held_()[0]; const Value b_110419 = c.fn->held_()[1]; const Value a2_110403 = c.fn->held_()[2];  Value q3_110425 = c[0]; Value i_110426 = c[1]; 
return ({ const Value t266463 = get(q3_110425, NM(870), SITE(174235)); ({ const Value t266464[] = {Value((equal(k_110418, TX(1262)) ? (0.8 + (0.3 * num(({ const Value t266465[] = {Value(31.0), i_110426, Value((num(get(self, NM(174), SITE(174236))) / 19.0))}; call(G.noise_269, undefined, t266465, uint32_t(3)); })))) : Jpow(10.0, Jmin(0.2, ({ double t266473 = ((-0.12) + (0.5 * num(({ const Value t266466[] = {add(Value(31.0), lengthOf(k_110418, SITE(174237))), i_110426, Value(({ double t266468 = (700.0 * num(get(b_110419, NM(2346), SITE(174238)))); (t266468 + ({ Value t266467 = get(self, NM(174), SITE(174239)); (num(t266467) / (6.5 + (2.0 * num(i_110426)))); })); }))}; call(G.noise_269, undefined, t266466, uint32_t(3)); })))); (t266473 - (1.6 * num(({ const Value t266469[] = {Value(((num(({ const Value t266470[] = {add(Value(57.0), lengthOf(k_110418, SITE(174240))), i_110426, Value(({ double t266472 = (900.0 * num(get(b_110419, NM(2346), SITE(174241)))); (t266472 + ({ Value t266471 = get(self, NM(174), SITE(174242)); (num(t266471) / (23.0 + (6.0 * num(i_110426)))); })); }))}; call(G.noise_269, undefined, t266470, uint32_t(3)); })) - 0.12) / 0.3))}; call(G.lim5_5356, undefined, t266469, uint32_t(1)); })))); }))))), a2_110403, Value(0.7)}; invoke(t266463, NM(4025), SITE(174243), t266464, uint32_t(3)); }); });
}
// function 162181
Value w19246(const Call& c) { (void)c;   const Value lim9_110650 = c.fn->held_()[0];  Value w2_110671 = c[0]; 
return Value(less(w2_110671, add(lim9_110650, Value(0.001)), 2));
}
// function 162337
Value w19299(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value who3_110794 = c.fn->held_()[0];  Value x_110798 = c[0]; 
return (equal(Value(kindOf(x_110798)), TX(1960)) ? x_110798 : ({ Value t267542; t267542 = ({ const Value t267544 = ({ const Value t267543 = element(get(self, NM(219), SITE(175091)), who3_110794); if (t267543.none()) goto L267541; element(t267543, x_110798); }); if (t267544.none()) goto L267541; element(t267544, 0.0); }); L267541: t267542; }));
}
// hose 163178
Value w19355(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_111138 = c[0]; Value before2_111139 = c[1]; 
const Value t268570 = get(self, NM(296), SITE(175991)); needObject(t268570); Value k_111140 = get(t268570, NM(152), SITE(175992)); Value X_111141 = get(t268570, NM(477), SITE(175993)); Value g_111142 = get(get(self, NM(296), SITE(175994)), NM(8), SITE(175995)); Value A3_111143 = ({ Value t268571 = G.ART2_708; element(t268571, get(self, NM(495), SITE(175996))); }); Value E2_111144 = ({ Value t268573; t268573 = ({ const Value t268574 = get(A3_111143, NM(313), SITE(175997)); if (t268574.none()) goto L268572; element(t268574, 0.0); }); L268572: t268573; });
if ((!truthy(E2_111144) || equal(get(get(self, NM(2202), SITE(175998)), NM(83), SITE(175999)), TX(558)))) {
return undefined;
}
bool tall2_111145 = less(get(E2_111144, NM(8), SITE(176000)), Value(1.6), 1); bool side8_111146 = (!tall2_111145 && ({ Value t268575 = get(E2_111144, NM(7), SITE(176001)); less(t268575, add(get(A3_111143, NM(394), SITE(176002)), Value(0.5)), 1); })); double shake_111147 = (({ double t268576 = std::sin((num(get(self, NM(502), SITE(176003))) * 47.0)); (t268576 * num(get(self, NM(818), SITE(176004)))); }) * 0.5); double r4_111149 = Jmax(5.0, (0.17 * num(k_111140)));
if (truthy(({ const Value t268577[] = {get(self, NM(495), SITE(176005))}; call(G.stubs_2499, undefined, t268577, uint32_t(1)); }))) {
{
if (truthy(before2_111139)) {
return undefined;
}
Value l_111161 = ({ const Value t268578[] = {get(self, NM(495), SITE(176006))}; call(G.pipesOf2_2498, undefined, t268578, uint32_t(1)); }); Value m3_111162 = ({ const Value t268579[] = {Value((num(({ Value t268582 = get(element(l_111161, 0.0), NM(7), SITE(176007)); add(t268582, get(({ const Value t268580 = l_111161; ({ const Value t268581[] = {Value((-1.0))}; invoke(t268580, NM(81), SITE(176008), t268581, uint32_t(1)); }); }), NM(7), SITE(176009))); })) / 2.0))}; call(X_111141, undefined, t268579, uint32_t(1)); }); double y2_111163 = (num(g_111142) - (1.36 * num(k_111140))); double b2_111164 = ({ double t268586 = ((({ Value t268585 = get(({ const Value t268583 = l_111161; ({ const Value t268584[] = {Value((-1.0))}; invoke(t268583, NM(81), SITE(176010), t268584, uint32_t(1)); }); }), NM(7), SITE(176011)); (num(t268585) - num(get(element(l_111161, 0.0), NM(7), SITE(176012)))); }) / 2.0) * num(k_111140)); (t268586 + (0.16 * num(k_111140))); });
(void)f19356(Value(function(w19358, "", 0, {x_111138, m3_111162, Value(y2_111163), k_111140, Value(shake_111147)}, 2)), (r4_111149 * 1.3), x_111138, k_111140);
(void)({ const Value t268587 = TX(4198); set(x_111138, NM(27), t268587, SITE(176013)); t268587; });
(void)({ const Value t268588 = G.INK8_5402; set(x_111138, NM(289), t268588, SITE(176014)); t268588; });
(void)({ const double t268589 = 1.0; set(x_111138, NM(290), Value(t268589), SITE(176015)); t268589; });
(void)({ const Value t268590 = x_111138; invoke(t268590, NM(119), SITE(176016), nullptr, uint32_t(0)); });
(void)({ const Value t268591 = x_111138; ({ const Value t268592[] = {Value((num(m3_111162) - b2_111164)), Value(y2_111163)}; invoke(t268591, NM(326), SITE(176017), t268592, uint32_t(2)); }); });
(void)({ const Value t268593 = x_111138; ({ const Value t268594[] = {Value((num(m3_111162) - b2_111164)), Value((y2_111163 - (0.06 * num(k_111140))))}; invoke(t268593, NM(276), SITE(176018), t268594, uint32_t(2)); }); });
(void)({ const Value t268595 = x_111138; ({ const Value t268596[] = {Value((num(m3_111162) - (0.14 * num(k_111140)))), Value((y2_111163 - (0.36 * num(k_111140))))}; invoke(t268595, NM(276), SITE(176019), t268596, uint32_t(2)); }); });
(void)({ const Value t268597 = x_111138; ({ const Value t268598[] = {add(m3_111162, Value((0.14 * num(k_111140)))), Value((y2_111163 - (0.36 * num(k_111140))))}; invoke(t268597, NM(276), SITE(176020), t268598, uint32_t(2)); }); });
(void)({ const Value t268599 = x_111138; ({ const Value t268600[] = {add(m3_111162, Value(b2_111164)), Value((y2_111163 - (0.06 * num(k_111140))))}; invoke(t268599, NM(276), SITE(176021), t268600, uint32_t(2)); }); });
(void)({ const Value t268601 = x_111138; ({ const Value t268602[] = {add(m3_111162, Value(b2_111164)), Value(y2_111163)}; invoke(t268601, NM(276), SITE(176022), t268602, uint32_t(2)); }); });
(void)({ const Value t268603 = x_111138; invoke(t268603, NM(277), SITE(176023), nullptr, uint32_t(0)); });
(void)({ const Value t268604 = x_111138; invoke(t268604, NM(204), SITE(176024), nullptr, uint32_t(0)); });
(void)({ const Value t268605 = x_111138; invoke(t268605, NM(291), SITE(176025), nullptr, uint32_t(0)); });
(void)({ const Value t268606 = TX(14599); set(x_111138, NM(27), t268606, SITE(176026)); t268606; });
(void)({ const Value t268607 = x_111138; ({ const Value t268608[] = {Value((num(m3_111162) - b2_111164)), Value((y2_111163 - (0.06 * num(k_111140)))), Value((2.0 * b2_111164)), Value((0.06 * num(k_111140)))}; invoke(t268607, NM(46), SITE(176027), t268608, uint32_t(4)); }); });
return undefined;
}
}
if (equal(Value(side8_111146), before2_111139)) {
return undefined;
}
if (side8_111146) {
{
double d_111165 = (({ Value t268609 = get(E2_111144, NM(7), SITE(176028)); less(t268609, add(get(element(get(A3_111143, NM(236), SITE(176029)), 0.0), NM(61), SITE(176030)), Value(0.62)), 0); }) ? (-1.0) : 1.0); double a3_111166 = ({ Value t268611 = ({ const Value t268610[] = {get(E2_111144, NM(7), SITE(176031))}; call(X_111141, undefined, t268610, uint32_t(1)); }); (num(t268611) - ((0.1 * d_111165) * num(k_111140))); }); double y2_111167 = (num(g_111142) - (num(get(E2_111144, NM(8), SITE(176032))) * num(k_111140)));
(void)f19356(Value(function(w19359, "", 0, {x_111138, Value(a3_111166), Value(d_111165), k_111140, Value(y2_111167), Value(shake_111147), g_111142}, 2)), (r4_111149 * 0.85), x_111138, k_111140);
(void)f19357(Value(a3_111166), y2_111167, ((d_111165 > 0.0) ? 0.0 : M_PI), x_111138, k_111140, r4_111149);
(void)({ const Value t268612 = TX(14067); set(x_111138, NM(27), t268612, SITE(176033)); t268612; });
(void)({ const Value t268613 = G.INK8_5402; set(x_111138, NM(289), t268613, SITE(176034)); t268613; });
(void)({ const Value t268614 = x_111138; invoke(t268614, NM(119), SITE(176035), nullptr, uint32_t(0)); });
(void)({ const Value t268615 = x_111138; ({ const Value t268616[] = {Value((a3_111166 - (((d_111165 > 0.0) ? 0.5 : (-0.22)) * num(k_111140)))), Value((num(g_111142) - (0.05 * num(k_111140)))), Value((0.28 * num(k_111140))), Value((0.06 * num(k_111140)))}; invoke(t268615, NM(120), SITE(176036), t268616, uint32_t(4)); }); });
(void)({ const Value t268617 = x_111138; invoke(t268617, NM(204), SITE(176037), nullptr, uint32_t(0)); });
(void)({ const Value t268618 = x_111138; invoke(t268618, NM(291), SITE(176038), nullptr, uint32_t(0)); });
return undefined;
}
}
if (tall2_111145) {
{
Value a3_111168 = ({ const Value t268619[] = {get(E2_111144, NM(7), SITE(176039))}; call(X_111141, undefined, t268619, uint32_t(1)); }); double y2_111169 = (num(g_111142) - (num(add(get(E2_111144, NM(8), SITE(176040)), Value(0.14))) * num(k_111140)));
(void)f19356(Value(function(w19360, "", 0, {x_111138, a3_111168, Value(y2_111169), k_111140, Value(shake_111147)}, 2)), (r4_111149 * 1.3), x_111138, k_111140);
(void)f19357(a3_111168, y2_111169, ((-M_PI) / 2.0), x_111138, k_111140, r4_111149);
return undefined;
}
}
double a2_111151 = ({ Value t268622 = ({ const Value t268620[] = {Value(({ Value t268621 = get(E2_111144, NM(7), SITE(176041)); Jmin(num(t268621), num(get(A3_111143, NM(394), SITE(176042)))); }))}; call(X_111141, undefined, t268620, uint32_t(1)); }); (num(t268622) - (0.1 * num(k_111140))); }); double y_111152 = (num(g_111142) - (num(get(E2_111144, NM(8), SITE(176043))) * num(k_111140))); double b_111153 = (a2_111151 - (0.72 * num(k_111140)));
(void)f19356(Value(function(w19361, "", 0, {x_111138, Value(a2_111151), k_111140, Value(y_111152), Value(b_111153), Value(shake_111147)}, 2)), r4_111149, x_111138, k_111140);
(void)({ const Value t268623 = G.STEEL12_5405; set(x_111138, NM(289), t268623, SITE(176044)); t268623; });
(void)({ const double t268624 = Jmax(1.2, (0.035 * num(k_111140))); set(x_111138, NM(290), Value(t268624), SITE(176045)); t268624; });
(void)({ const Value t268625 = x_111138; invoke(t268625, NM(119), SITE(176046), nullptr, uint32_t(0)); });
(void)({ const Value t268626 = x_111138; ({ const Value t268627[] = {Value((a2_111151 - (0.17 * num(k_111140)))), Value((y_111152 + (0.05 * num(k_111140))))}; invoke(t268626, NM(326), SITE(176047), t268627, uint32_t(2)); }); });
(void)({ const Value t268628 = x_111138; ({ const Value t268629[] = {Value((a2_111151 - (0.17 * num(k_111140)))), Value((num(g_111142) - 1.0))}; invoke(t268628, NM(276), SITE(176048), t268629, uint32_t(2)); }); });
(void)({ const Value t268630 = x_111138; ({ const Value t268631[] = {Value((a2_111151 - (0.32 * num(k_111140)))), Value((num(g_111142) - 1.0))}; invoke(t268630, NM(326), SITE(176049), t268631, uint32_t(2)); }); });
(void)({ const Value t268632 = x_111138; ({ const Value t268633[] = {Value((a2_111151 - (0.02 * num(k_111140)))), Value((num(g_111142) - 1.0))}; invoke(t268632, NM(276), SITE(176050), t268633, uint32_t(2)); }); });
(void)({ const Value t268634 = x_111138; invoke(t268634, NM(291), SITE(176051), nullptr, uint32_t(0)); });
(void)f19357(Value(a2_111151), y_111152, 0.0, x_111138, k_111140, r4_111149);
return undefined;
}
// air 165303
Value w19571(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_112232 = c[0]; 
double q2_112233 = (num(v_112232) / Jmax(6.0, num(({ const Value t271268 = get(self, NM(4180), SITE(178400)); truthy(t271268) ? t271268 : Value(20.0); }))));
return Value(({ double t271271 = ({ double t271270 = Jmin(num(get(self, NM(2055), SITE(178401))), 0.35); (t271270 * num(({ const Value t271269[] = {Value((num(v_112232) / 6.0))}; call(G.clamp29_5477, undefined, t271269, uint32_t(1)); }))); }); (t271271 + (Jmax(0.0, (num(get(self, NM(2055), SITE(178402))) - 0.35)) * Jmin(1.2, (q2_112233 * q2_112233)))); }));
}
// lefty 166960
Value w19706(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((((!!truthy(get(self, NM(1849), SITE(180695))) && !!truthy(get(self, NM(500), SITE(180696)))) && equal(get(get(get(self, NM(500), SITE(180697)), NM(104), SITE(180698)), NM(271), SITE(180699)), TX(13))) && !truthy(get(get(self, NM(500), SITE(180700)), NM(482), SITE(180701)))));
}
// above 167472
Value w19745(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_113024 = c[0]; Value e_113025 = c[1]; Value y_113026 = c[2]; 
Value cab3_113027 = ({ const Value t274443 = ({ const Value t274438 = get(get(global(NM(5), SITE(181802)), NM(6), SITE(181803)), NM(18), SITE(181804)); ({ const Value t274439[] = {TX(5117)}; invoke(t274438, NM(2082), SITE(181805), t274439, uint32_t(1)); }); }); !truthy(t274443) ? t274443 : ({ Value t274441; t274441 = ({ const Value t274442 = get(self, NM(1595), SITE(181806)); if (t274442.none()) goto L274440; get(t274442, NM(2630), SITE(181807)); }); L274440: t274441; }); });
if (!truthy(cab3_113027)) {
return made(SHAPE(2511), {l_113024, Value((num(e_113025) - num(l_113024))), y_113026, Value((num(e_113025) - num(l_113024)))});
}
Value near15_113028 = ({ const Value t274444 = get(self, NM(1595), SITE(181808)); ({ const Value t274445[] = {l_113024, Value((num(y_113026) - 38.0)), e_113025, y_113026, Value(1.0)}; invoke(t274444, NM(735), SITE(181809), t274445, uint32_t(5)); }); }); Value x_113029 = (less(near15_113028, l_113024, 1) ? add(near15_113028, Value(6.0)) : l_113024);
if ((((num(e_113025) - num(x_113029)) >= 200.0) && !truthy(get(self, NM(2529), SITE(181810))))) {
return made(SHAPE(2511), {x_113029, Value((num(e_113025) - num(x_113029))), y_113026, Value((num(e_113025) - num(x_113029)))});
}
return made(SHAPE(2511), {l_113024, Value((num(e_113025) - num(l_113024))), Value(Jmin(num(y_113026), (num(({ const Value t274446[] = {get(self, NM(1595), SITE(181811)), l_113024, e_113025}; call(G.crest_47, undefined, t274446, uint32_t(3)); })) - 8.0))), Value((num(e_113025) - num(l_113024)))});
}
// draw 167595
Value w19756(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_113092 = c[0]; 
if (!truthy(get(self, NM(2529), SITE(182037)))) {
(void)({ const Value t274631 = null; set(G.HUD_71, NM(2529), t274631, SITE(182038)); t274631; });
}
(void)({ const Value t274632 = get(self, NM(103), SITE(182039)); ({ const Value t274633[] = {Value(!truthy(({ const Value t274637 = get(self, NM(1849), SITE(182040)); !truthy(t274637) ? t274637 : ({ Value t274635; t274635 = ({ const Value t274636 = get(self, NM(1595), SITE(182041)); if (t274636.none()) goto L274634; get(t274636, NM(280), SITE(182042)); }); L274634: t274635; }); })))}; invoke(t274632, NM(2638), SITE(182043), t274633, uint32_t(1)); }); });
{ Finally fin_274638([&] {
(void)({ const Value t274639 = get(self, NM(103), SITE(182044)); invoke(t274639, NM(101), SITE(182045), nullptr, uint32_t(0)); });
});
{
(void)({ const Value t274640 = self; ({ const Value t274641[] = {t_113092}; invoke(t274640, NM(193), SITE(182046), t274641, uint32_t(1)); }); });
}
}
return undefined;
}
// on14 167735
Value w19777(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value inside13_113123 = c.fn->held_()[0]; const Value y2_113227 = c.fn->held_()[1];  Value X_113246 = c[0]; 
return ({ const Value t275369 = inside13_113123; !truthy(t275369) ? t275369 : ({ const Value t275367 = get(self, NM(1595), SITE(182965)); ({ const Value t275368[] = {element(X_113246, 0.0), Value((num(y2_113227) - 10.0)), element(X_113246, 1.0), add(y2_113227, Value(1.0))}; invoke(t275367, NM(176), SITE(182966), t275368, uint32_t(4)); }); }); });
}
// rest 168559
Value w19871(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t276079 = TX(767); set(self, NM(1221), t276079, SITE(183539)); t276079; });
(void)({ const double t276080 = 0.0; set(self, NM(174), Value(t276080), SITE(183540)); t276080; });
(void)({ const Value t276081 = self; ({ const Value t276082[] = {TX(767)}; invoke(t276081, NM(2343), SITE(183541), t276082, uint32_t(1)); }); });
(void)({ const bool t276085 = true; set(({ const Value t276083 = get(self, NM(605), SITE(183542)); ({ const Value t276084[] = {TX(14831)}; invoke(t276083, NM(2575), SITE(183543), t276084, uint32_t(1)); }); }), NM(1158), Value(t276085), SITE(183544)); t276085; });
(void)({ const bool t276088 = false; set(({ const Value t276086 = get(self, NM(605), SITE(183545)); ({ const Value t276087[] = {TX(14810)}; invoke(t276086, NM(2575), SITE(183546), t276087, uint32_t(1)); }); }), NM(1158), Value(t276088), SITE(183547)); t276088; });
(void)({ const Value t276091 = get(({ const Value t276089 = get(self, NM(605), SITE(183548)); ({ const Value t276090[] = {TX(14832)}; invoke(t276089, NM(2575), SITE(183549), t276090, uint32_t(1)); }); }), NM(18), SITE(183550)); ({ const Value t276092[] = {TX(5130)}; invoke(t276091, NM(2582), SITE(183551), t276092, uint32_t(1)); }); });
return undefined;
}
// function 168601
Value w19877(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_113602 = c[0]; 
return ({ const Value t276136 = ({ Value t276135 = get(self, NM(4257), SITE(183595)); element(t276135, get(self, NM(2125), SITE(183596))); }); ({ const Value t276137[] = {glue({TX(14836), element(q2_113602, 0.0), TX(14272)})}; invoke(t276136, NM(2575), SITE(183597), t276137, uint32_t(1)); }); });
}
// function 169384
Value w19952(const Call& c) { (void)c;      
return undefined;
}
// only 171604
Value w20203(const Call& c) { (void)c;     Value x_114481 = c[0]; 
return Value(equal(get(get(x_114481, NM(116), SITE(186115)), NM(142), SITE(186116)), TX(3238)));
}
// none 171851
Value w20264(const Call& c) { (void)c;      
return TX(15846);
}
// tease 171857
Value w20265(const Call& c) { (void)c;      
return TX(15847);
}
// function 171969
Value w20314(const Call& c) { (void)c;     Value x_114594 = c[0]; 
return Value(!truthy(({ Value t278623; t278623 = ({ const Value t278624 = get(x_114594, NM(116), SITE(186344)); if (t278624.none()) goto L278622; get(t278624, NM(2215), SITE(186345)); }); L278622: t278623; })));
}
// function 172613
Value w20365(const Call& c) { Globals& G = *now_; (void)c;   const Value i_114684 = c.fn->held_()[0];  Value f3_114685 = c[0]; 
return Value((((!equal(f3_114685, TX(3543)) && !truthy(({ const Value t278733 = ({ const Value t278732 = get(element(G.FAULTS_5740, f3_114685), NM(1156), SITE(186401)); truthy(t278732) ? t278732 : Value(array()); }); ({ const Value t278734[] = {({ const Value t278735[] = {i_114684, f3_114685}; call(G.whose_5741, undefined, t278735, uint32_t(2)); })}; invoke(t278733, NM(443), SITE(186402), t278734, uint32_t(1)); }); }))) && !truthy(({ const Value t278739 = get(element(G.FAULTS_5740, f3_114685), NM(382), SITE(186403)); !truthy(t278739) ? t278739 : Value(!truthy(({ const Value t278736 = get(element(G.FAULTS_5740, f3_114685), NM(382), SITE(186404)); ({ const Value t278737[] = {({ const Value t278738[] = {i_114684, f3_114685}; call(G.whose_5741, undefined, t278738, uint32_t(2)); })}; invoke(t278736, NM(443), SITE(186405), t278737, uint32_t(1)); }); }))); }))) && !(equal(get(element(G.FAULTS_5740, f3_114685), NM(1945), SITE(186406)), TX(3028)) && !truthy(get(element(G.CARS6_5718, i_114684), NM(2136), SITE(186407))))));
}
// useLands 173234
Value w20493(const Call& c) { Globals& G = *now_; (void)c;     Value l_114912 = c[0]; Value now4_114913 = c[1]; 
Value k_114914 = ({ const Value t279177 = ({ Arr* t279172 = array(1); spread(t279172, ({ const Value t279173[] = {({ const Value t279175 = ({ const Value t279174 = l_114912; truthy(t279174) ? t279174 : Value(array()); }); ({ const Value t279176[] = {G.landOf3_5854}; invoke(t279175, NM(16), SITE(186722), t279176, uint32_t(1)); }); })}; construct(global(NM(306), SITE(186723)), t279173, uint32_t(1)); })); Value{t279172}; }); ({ const Value t279178[] = {Value(function(w20494, "", 1, {}, 2))}; invoke(t279177, NM(70), SITE(186724), t279178, uint32_t(1)); }); });
if (truthy(lengthOf(k_114914, SITE(186725)))) {
(void)(G.lands2_5878 = k_114914);
}
(void)(G.here_5879 = ({ const Value t279179[] = {now4_114913}; call(G.landOf3_5854, undefined, t279179, uint32_t(1)); }));
return undefined;
}
// riskOf 174400
Value w20718(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115337 = c[0]; Value car3_115338 = c[1]; 
return ({ const Value t280599[] = {Value(Jmax(250.0, ({ double t280600 = f5767(car3_115338); (t280600 * (0.1 + (0.05 * num(get(s2_115337, NM(2271), SITE(187821)))))); })))}; call(G.round52_5708, undefined, t280599, uint32_t(1)); });
}
// function 175508
Value w20788(const Call& c) { Globals& G = *now_; (void)c;     Value c2_115483 = c[0]; 
return ({ const Value t280986[] = {glue({TX(16309), ({ const Value t280987[] = {get(c2_115483, NM(495), SITE(188237))}; call(G.the_5728, undefined, t280987, uint32_t(1)); })}), listed({TX(3139), get(c2_115483, NM(80), SITE(188238))}), made(SHAPE(2845), {glue({get(get(c2_115483, NM(2133), SITE(188239)), NM(12), SITE(188240)), TX(3222), (less(get(get(c2_115483, NM(2133), SITE(188241)), NM(12), SITE(188242)), Value(1.0), 1) ? TX(295) : TX(2)), TX(3137)}), Value(1.0)})}; call(G.ch_5964, undefined, t280986, uint32_t(3)); });
}
// function 175514
Value w20795(const Call& c) { (void)c;     Value x_115492 = c[0]; 
return element(x_115492, 1.0);
}
// road 175573
Value w20805(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115536 = c[0]; Value id_115537 = c[1]; 
Value cars6_115538 = ({ const Value t281323 = get(s2_115536, NM(1508), SITE(188606)); ({ const Value t281324[] = {Value(function(w20806, "", 1, {}, 2))}; invoke(t281323, NM(70), SITE(188607), t281324, uint32_t(1)); }); }); Value c2_115539 = ({ const Value t281332 = ({ const Value t281331 = ({ const Value t281325 = cars6_115538; ({ const Value t281326[] = {Value(function(w20807, "", 1, {id_115537}, 2))}; invoke(t281325, NM(208), SITE(188608), t281326, uint32_t(1)); }); }); truthy(t281331) ? t281331 : element(({ const Value t281329 = ({ const Value t281327 = cars6_115538; ({ const Value t281328[] = {Value(function(w20808, "", 1, {s2_115536}, 2))}; invoke(t281327, NM(70), SITE(188609), t281328, uint32_t(1)); }); }); ({ const Value t281330[] = {Value(function(w20809, "", 2, {}, 2))}; invoke(t281329, NM(78), SITE(188610), t281330, uint32_t(1)); }); }), 0.0); }); truthy(t281332) ? t281332 : element(cars6_115538, 0.0); }); Value g_115540 = Value(array()); Value no_115541 = (truthy(get(s2_115536, NM(2173), SITE(188611))) ? TX(2) : TX(3199)); Value stand9_115542 = (!truthy(c2_115539) ? TX(16452) : (({ Value t281335 = get(c2_115539, NM(143), SITE(188613)); less(t281335, ({ const Value t281334[] = {s2_115536}; call(G.stamp2_5821, undefined, t281334, uint32_t(1)); }), 1); }) ? TX(3140) : (truthy(get(c2_115539, NM(2133), SITE(188612))) ? TX(3287) : (truthy(({ const Value t281333[] = {s2_115536, c2_115539}; call(G.ready6_5819, undefined, t281333, uint32_t(2)); })) ? TX(2) : TX(3219)))));
for (Walk t281336(get(s2_115536, NM(695), SITE(188614))); t281336.next();) { Value j_115551 = t281336.now();
{
Value bulky_115552 = ({ const Value t281342 = ({ const Value t281339 = ({ const bool t281337 = equal(get(j_115551, NM(152), SITE(188615)), TX(2687)); !t281337 ? Value(t281337) : c2_115539; }); !truthy(t281339) ? t281339 : Value(equal(get(({ Value t281338 = G.CARS6_5718; element(t281338, get(c2_115539, NM(495), SITE(188616))); }), NM(83), SITE(188617)), TX(772))); }); !truthy(t281342) ? t281342 : ({ const Value t281340 = G.LOADS3_5862; ({ const Value t281341[] = {get(j_115551, NM(478), SITE(188618))}; invoke(t281340, NM(443), SITE(188619), t281341, uint32_t(1)); }); }); });
(void)({ const Value t281343 = g_115540; ({ const Value t281344[] = {made(SHAPE(845), {TX(2), listed({made(SHAPE(2866), {({ const Value t281345[] = {j_115551}; call(G.jobName_5868, undefined, t281345, uint32_t(1)); }), (equal(get(j_115551, NM(152), SITE(188621)), TX(2743)) ? Value(0.0) : ({ Value t281347; t281347 = ({ const Value t281348 = c2_115539; if (t281348.none()) goto L281346; get(t281348, NM(80), SITE(188620)); }); L281346: t281347; })), get(j_115551, NM(80), SITE(188622)), get(j_115551, NM(1075), SITE(188623)), Value(1.0), Value(false), glue({({ const Value t281349[] = {get(j_115551, NM(2297), SITE(188624))}; call(G.kms_5962, undefined, t281349, uint32_t(1)); }), TX(16453), ({ const Value t281350[] = {get(j_115551, NM(1620), SITE(188625))}; call(G.kms_5962, undefined, t281350, uint32_t(1)); }), TX(16454), (equal(get(j_115551, NM(152), SITE(188628)), TX(2743)) ? glue({TX(16455), ({ const Value t281351[] = {get(get(j_115551, NM(1137), SITE(188626)), NM(2271), SITE(188627))}; call(G.money_5707, undefined, t281351, uint32_t(1)); }), TX(16456)}) : TX(16457))}), ({ const Value t281353 = no_115541; truthy(t281353) ? t281353 : (equal(get(j_115551, NM(152), SITE(188629)), TX(2743)) ? TX(2) : ({ const Value t281352 = stand9_115542; truthy(t281352) ? t281352 : (truthy(bulky_115552) ? TX(16458) : TX(2)); })); })})})})}; invoke(t281343, NM(2), SITE(188630), t281344, uint32_t(1)); }); });
}
}
Value doit_115543 = ({ const Value t281356 = ({ const Value t281354 = g_115540; ({ const Value t281355[] = {Value(function(w20810, "", 1, {}, 2))}; invoke(t281354, NM(16), SITE(188631), t281355, uint32_t(1)); }); }); ({ const Value t281357[] = {Value(function(w20811, "", 1, {}, 2))}; invoke(t281356, NM(208), SITE(188632), t281357, uint32_t(1)); }); });
if (truthy(doit_115543)) {
(void)({ const bool t281358 = true; set(doit_115543, NM(2176), Value(t281358), SITE(188633)); t281358; });
}
Value look7_115544 = (truthy(c2_115539) ? ({ const Value t281359 = get(c2_115539, NM(2132), SITE(188634)); ({ const Value t281360[] = {Value(function(w20812, "", 1, {}, 2))}; invoke(t281359, NM(70), SITE(188635), t281360, uint32_t(1)); }); }) : Value(array())); Value how_115545 = ({ const Value t281365 = ({ Arr* t281361 = array(1); spread(t281361, ({ const Value t281362[] = {({ const Value t281363 = look7_115544; ({ const Value t281364[] = {Value(function(w20813, "", 1, {}, 2))}; invoke(t281363, NM(206), SITE(188636), t281364, uint32_t(1)); }); })}; construct(global(NM(306), SITE(188637)), t281362, uint32_t(1)); })); Value{t281361}; }); ({ const Value t281366[] = {Value(function(w20814, "", 1, {}, 2))}; invoke(t281365, NM(16), SITE(188638), t281366, uint32_t(1)); }); });
if (truthy(lengthOf(look7_115544, SITE(188639)))) {
(void)({ const Value t281367 = g_115540; ({ const Value t281368[] = {made(SHAPE(848), {TX(16459), ({ Value t281375 = ({ const Value t281371 = ({ const Value t281369 = look7_115544; ({ const Value t281370[] = {Value(function(w20816, "", 1, {s2_115536, c2_115539}, 2))}; invoke(t281369, NM(16), SITE(188640), t281370, uint32_t(1)); }); }); ({ const Value t281372[] = {TX(67)}; invoke(t281371, NM(17), SITE(188641), t281372, uint32_t(1)); }); }); add(t281375, (truthy(lengthOf(how_115545, SITE(188643))) ? glue({TX(16460), ({ const Value t281373 = how_115545; ({ const Value t281374[] = {TX(2834)}; invoke(t281373, NM(17), SITE(188642), t281374, uint32_t(1)); }); }), TX(2883)}) : TX(2))); }), Value(array())})}; invoke(t281367, NM(2), SITE(188644), t281368, uint32_t(1)); }); });
}
if (truthy(({ const Value t281376 = c2_115539; !truthy(t281376) ? t281376 : Value(less(get(c2_115539, NM(1620), SITE(188645)), Value(800.0), 0)); }))) {
(void)({ const Value t281377 = g_115540; ({ const Value t281378[] = {made(SHAPE(848), {TX(16461), glue({({ const Value t281379[] = {Value((800.0 - num(get(c2_115539, NM(1620), SITE(188646)))))}; call(G.kms_5962, undefined, t281379, uint32_t(1)); }), TX(16462), ({ const Value t281380[] = {get(c2_115539, NM(495), SITE(188647)), TX(16463), TX(16464)}; call(G.by2_5735, undefined, t281380, uint32_t(3)); }), TX(16465)}), Value(array())})}; invoke(t281377, NM(2), SITE(188648), t281378, uint32_t(1)); }); });
}
(void)({ const Value t281381 = g_115540; ({ const Value t281382[] = {made(SHAPE(845), {TX(2), ({ Arr* t281383 = array(2); t281383->push(made(SHAPE(2867), {(truthy(doit_115543) ? TX(16466) : TX(5295)), ({ Value t281385; t281385 = ({ const Value t281386 = c2_115539; if (t281386.none()) goto L281384; get(t281386, NM(80), SITE(188649)); }); L281384: t281385; }), Value(!truthy(doit_115543)), Value(1.0), (truthy(({ const Value t281390 = c2_115539; !truthy(t281390) ? t281390 : Value(!truthy(stand9_115542)); })) ? glue({TX(16467), Value(G.STAND3_5858), TX(16468), ({ const Value t281387[] = {Value(250.0)}; call(G.kms_5962, undefined, t281387, uint32_t(1)); }), TX(16469), ({ const Value t281388[] = {({ const Value t281389[] = {s2_115536, c2_115539, Value(250.0), G.here_5879}; call(G.fuelBill_5861, undefined, t281389, uint32_t(4)); })}; call(G.money_5707, undefined, t281388, uint32_t(1)); }), TX(16470)}) : TX(2)), ({ const Value t281391 = no_115541; truthy(t281391) ? t281391 : stand9_115542; })})); spread(t281383, ({ const Value t281394 = ({ const Value t281392 = cars6_115538; ({ const Value t281393[] = {Value(function(w20817, "", 1, {c2_115539}, 2))}; invoke(t281392, NM(70), SITE(188650), t281393, uint32_t(1)); }); }); ({ const Value t281395[] = {Value(function(w20818, "", 1, {}, 2))}; invoke(t281394, NM(16), SITE(188651), t281395, uint32_t(1)); }); })); Value{t281383}; })})}; invoke(t281381, NM(2), SITE(188652), t281382, uint32_t(1)); }); });
return made(SHAPE(2868), {TX(3062), ({ Value t281397; t281397 = ({ const Value t281398 = c2_115539; if (t281398.none()) goto L281396; get(t281398, NM(495), SITE(188653)); }); L281396: t281397; }), (truthy(c2_115539) ? ({ const Value t281399[] = {c2_115539}; call(G.coatOf2_5797, undefined, t281399, uint32_t(1)); }) : Value(0.0)), (truthy(c2_115539) ? made(SHAPE(119), {({ const Value t281400 = get(c2_115539, NM(2186), SITE(188654)); truthy(t281400) ? t281400 : Value(0.0); })}) : null), TX(3174), (truthy(c2_115539) ? ({ const Value t281401[] = {get(c2_115539, NM(495), SITE(188655))}; call(G.ours2_5727, undefined, t281401, uint32_t(1)); }) : TX(2)), (truthy(c2_115539) ? glue({TX(16471), Value(G.STAND3_5858), TX(2883)}) : TX(16472)), ({ Arr* t281402 = array(2); t281402->push(listed({TX(16473), glue({TX(15909), ({ const Value t281404 = ({ const Value t281403[] = {s2_115536, G.here_5879}; call(G.fuelPrice_5855, undefined, t281403, uint32_t(2)); }); ({ const Value t281405[] = {Value(2.0)}; invoke(t281404, NM(437), SITE(188656), t281405, uint32_t(1)); }); }), TX(16474)})})); spread(t281402, (truthy(c2_115539) ? listed({listed({TX(16475), ({ const Value t281406[] = {({ const Value t281407 = get(c2_115539, NM(2149), SITE(188657)); truthy(t281407) ? t281407 : Value(0.0); })}; call(G.kms_5962, undefined, t281406, uint32_t(1)); })}), listed({TX(2846), add(Value(Jround(num(get(get(c2_115539, NM(1844), SITE(188658)), NM(12), SITE(188659))))), TX(5113))}), listed({TX(16476), (truthy(get(c2_115539, NM(328), SITE(188661))) ? glue({get(c2_115539, NM(328), SITE(188660)), TX(16477)}) : TX(16478))})}) : Value(array()))); Value{t281402}; }), g_115540, (truthy(c2_115539) ? ({ const Value t281408 = G.ROADDO_5848; ({ const Value t281409[] = {Value(function(w20819, "", 1, {look7_115544}, 2))}; invoke(t281408, NM(16), SITE(188662), t281409, uint32_t(1)); }); }) : Value(array())), listed({TX(3166)})});
}
// function 175600
Value w20841(const Call& c) { Globals& G = *now_; (void)c;     Value k2_115607 = c[0]; 
return ({ const Value t281821[] = {get(element(G.GEAR_5823, k2_115607), NM(91), SITE(189025)), listed({TX(2784), k2_115607}), made(SHAPE(2853), {get(element(G.GEAR_5823, k2_115607), NM(743), SITE(189026)), ({ const Value t281822 = get(element(G.GEAR_5823, k2_115607), NM(2173), SITE(189027)); truthy(t281822) ? t281822 : Value(0.0); }), glue({TX(16352), get(element(G.GEAR_5823, k2_115607), NM(2292), SITE(189028)), TX(2883)})})}; call(G.ch_5964, undefined, t281821, uint32_t(3)); });
}
// function 175614
Value w20849(const Call& c) { (void)c;     Value x_115617 = c[0]; 
return get(get(x_115617, NM(806), SITE(189050)), NM(781), SITE(189051));
}
// sum5 175964
bool f20973(Value k_115869, bool yes_115870, double need3_115871, Value n3_115859, double q2_115860) { 
if (yes_115870) {
(void)({ const Value t282637 = add(({ const Value t282636 = element(n3_115859, k_115869); truthy(t282636) ? t282636 : Value(0.0); }), Value(q2_115860)); put(n3_115859, k_115869, t282637); t282637; });
}
return less(element(n3_115859, k_115869), Value(need3_115871), 3);
}
// reach7 177412
Value w21170(const Call& c) { Globals& G = *now_; (void)c;     Value m3_116286 = c[0]; Value X_116287 = c[1]; Value Y_116288 = c[2]; Value both2_116289 = c[3]; 
Value d_116290 = ({ const Value t283654 = get(m3_116286, NM(370), SITE(191137)); truthy(t283654) ? t283654 : Value(1.0); }); Value q2_116291 = listed({Value((num(Y_116288) - G.LIE_6042)), ({ const Value t283655[] = {Value(((num(d_116290) * (num(get(m3_116286, NM(7), SITE(191138))) - num(X_116287))) - 0.52)), Value((-0.42)), Value(0.42)}; call(G.clamp45_6038, undefined, t283655, uint32_t(3)); })});
double n3_116292 = num(({ const Value t283656 = global(NM(14), SITE(191139)); ({ Arr* t283657 = array(1); spread(t283657, q2_116291); const Value t283657r = invoke(t283656, NM(1881), SITE(191140), t283657->a, uint32_t(t283657->n)); keep(t283657); t283657r; }); })); double f3_116293 = ((n3_116292 > 0.53) ? (0.53 / n3_116292) : 1.0);
(void)({ const Value t283659 = ({ Obj* t283658 = object(3); copyInto(t283658, get(m3_116286, NM(876), SITE(191141))); t283658->put(NM(329), listed({Value((num(element(q2_116291, 0.0)) * f3_116293)), Value((num(element(q2_116291, 1.0)) * f3_116293))})); copyInto(t283658, (truthy(both2_116289) ? made(SHAPE(1002), {listed({Value((num(element(q2_116291, 0.0)) * f3_116293)), Value(((num(element(q2_116291, 1.0)) * f3_116293) - 0.16))})}) : Value(0.0))); Value{t283658}; }); set(m3_116286, NM(876), t283659, SITE(191142)); t283659; });
return m3_116286;
}
// ALWAYS 178594
Value w21336(const Call& c) { Globals& G = *now_; (void)c;      
return G.ALWAYS2_6187;
}
// css 178629
Value w21366(const Call& c) { Globals& G = *now_; (void)c;      
return G.css11_6129;
}
// rng4 178640
Value w21375(const Call& c) { (void)c;     Box* s2_116728 = box(c[0]); 
return Value(function(w21376, "", 0, {Value(reinterpret_cast<uint64_t>(s2_116728), 0)}, 2));
}
// function 179019
Value w21391(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_116759 = c.fn->held_()[0];  Value p_116760 = c[0]; 
Value s2_116761 = get(c2_116759, NM(103), SITE(191998)); Value d_116762 = ({ const Value t284878[] = {({ const Value t284879 = get(s2_116761, NM(488), SITE(191999)); !t284879.none() ? t284879 : Value(14.0); })}; call(G.dayOf4_5993, undefined, t284878, uint32_t(1)); }); Value lit8_116763 = ({ const bool t284880 = less(d_116762, Value(0.5), 0); t284880 ? Value(t284880) : get(s2_116761, NM(754), SITE(192000)); }); double j_116764 = (truthy(get(s2_116761, NM(496), SITE(192002))) ? (std::sin((num(get(c2_116759, NM(174), SITE(192001))) * 47.0)) * 0.006) : 0.0);
(void)({ const Value t284881 = p_116760; ({ const Value t284882[] = {Value(0.0), Value(0.0), Value(1.25), Value(1.0), (truthy(lit8_116763) ? TX(16950) : TX(16951))}; invoke(t284881, NM(61), SITE(192003), t284882, uint32_t(5)); }); });
(void)({ const Value t284883 = p_116760; ({ const Value t284884[] = {Value(0.0), Value(0.52), Value(1.25), Value(0.025), (truthy(lit8_116763) ? TX(4916) : TX(16952)), Value(0.0)}; invoke(t284883, NM(61), SITE(192004), t284884, uint32_t(6)); }); });
(void)({ const Value t284885 = listed({listed({TX(4382), Value(0.16)}), listed({TX(4165), Value(0.36)}), listed({TX(4140), Value(0.56)}), listed({TX(4587), Value(0.78)}), listed({TX(16869), Value(1.0)})}); ({ const Value t284886[] = {Value(function(w21392, "", 2, {s2_116761, p_116760, Value(j_116764)}, 2))}; invoke(t284885, NM(21), SITE(192005), t284886, uint32_t(1)); }); });
(void)({ const Value t284887 = p_116760; ({ const Value t284888[] = {Value(0.1), Value(0.0), Value(0.3), Value(0.2), (truthy(lit8_116763) ? TX(16953) : TX(16954)), Value(0.0)}; invoke(t284887, NM(61), SITE(192006), t284888, uint32_t(6)); }); });
(void)({ const Value t284889 = p_116760; ({ const Value t284890[] = {Value(0.92), Value(0.12), Value(0.1), (truthy(lit8_116763) ? TX(16869) : TX(16955)), Value(0.0)}; invoke(t284889, NM(171), SITE(192007), t284890, uint32_t(5)); }); });
(void)({ const Value t284891 = p_116760; ({ const Value t284892[] = {glue({TX(16956), Value(0.3), TX(16957), Value((0.18 + (truthy(get(s2_116761, NM(2455), SITE(192008))) ? 0.1 : 0.0))), TX(16958)}), TX(16959), Value(0.0)}; invoke(t284891, NM(550), SITE(192009), t284892, uint32_t(3)); }); });
(void)({ const Value t284893 = p_116760; ({ const Value t284894[] = {TX(16960), TX(16959), Value(0.0)}; invoke(t284893, NM(550), SITE(192010), t284894, uint32_t(3)); }); });
if (truthy(get(s2_116761, NM(2455), SITE(192011)))) {
{
(void)({ const Value t284895 = p_116760; ({ const Value t284896[] = {TX(16961), TX(4578), G.INK12_6122, Value(0.01)}; invoke(t284895, NM(550), SITE(192012), t284896, uint32_t(4)); }); });
(void)({ const Value t284897 = p_116760; ({ const Value t284898[] = {Value(0.36), Value(0.38), Value(0.1), TX(4449), G.INK12_6122, Value(0.01)}; invoke(t284897, NM(171), SITE(192013), t284898, uint32_t(6)); }); });
(void)({ const Value t284899 = p_116760; ({ const Value t284900[] = {TX(16962), TX(6533), Value(0.0)}; invoke(t284899, NM(550), SITE(192014), t284900, uint32_t(3)); }); });
}
}
(void)({ const Value t284901 = p_116760; ({ const Value t284902[] = {Value(0.61), Value(0.0), Value(0.03), Value(1.0), TX(4425), Value(0.0)}; invoke(t284901, NM(61), SITE(192015), t284902, uint32_t(6)); }); });
(void)({ const Value t284903 = p_116760; ({ const Value t284904[] = {listed({listed({Value(0.1), Value(0.92)}), listed({Value(0.3), Value(0.5)})}), TX(4774), Value(0.05)}; invoke(t284903, NM(117), SITE(192016), t284904, uint32_t(3)); }); });
return undefined;
}
// key6 179705
Value w21452(const Call& c) { (void)c;     Value s2_116932 = c[0]; 
return ({ const Value t285438 = listed({get(s2_116932, NM(2399), SITE(192393)), get(s2_116932, NM(2447), SITE(192394)), get(s2_116932, NM(2448), SITE(192395)), get(s2_116932, NM(4374), SITE(192396)), get(s2_116932, NM(4375), SITE(192397)), get(s2_116932, NM(2443), SITE(192398))}); invoke(t285438, NM(17), SITE(192399), nullptr, uint32_t(0)); });
}
// at 182402
Value w21801(const Call& c) { (void)c;   const Value h4_117854 = c.fn->held_()[0]; const Value k_117853 = c.fn->held_()[1];  Value t_117857 = c[0]; 
return made(SHAPE(2943), {({ const Value t287681 = h4_117854; ({ const Value t287682[] = {t_117857}; invoke(t287681, NM(81), SITE(193938), t287682, uint32_t(1)); }); }), listed({({ const Value t287683 = k_117853; ({ const Value t287684[] = {t_117857}; invoke(t287683, NM(81), SITE(193939), t287684, uint32_t(1)); }); })})});
}
// echoOf 182619
Value w21858(const Call& c) { Globals& G = *now_; (void)c;     Value kind3_117976 = c[0]; 
return (truthy(element(G.ROOMS4_6295, kind3_117976)) ? kind3_117976 : ({ const Value t287938 = element(G.SAME2_6293, kind3_117976); truthy(t287938) ? t287938 : TX(3122); }));
}
// room 182780
Value w21875(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Box* kind3_118043 = box(c[0]); 
Value x_118044 = get(self, NM(2205), SITE(194357));
if (!truthy(get(self, NM(143), SITE(194358)))) {
{
(void)({ const Value t288182 = ({ const Value t288181 = x_118044; invoke(t288181, NM(4041), SITE(194359), nullptr, uint32_t(0)); }); set(self, NM(143), t288182, SITE(194360)); t288182; });
(void)({ Value t288185 = get(get(self, NM(143), SITE(194362)), NM(870), SITE(194363)); ({ const Value t288184 = ({ const Value t288183 = self; invoke(t288183, NM(870), SITE(194361), nullptr, uint32_t(0)); }); set(t288185, NM(114), t288184, SITE(194364)); t288184; }); });
(void)({ const Value t288186 = get(self, NM(143), SITE(194365)); ({ const Value t288187[] = {get(x_118044, NM(4031), SITE(194366))}; invoke(t288186, NM(4033), SITE(194367), t288187, uint32_t(1)); }); });
(void)({ const Value t288188 = get(self, NM(143), SITE(194368)); set(self, NM(829), t288188, SITE(194369)); t288188; });
if (truthy(get(x_118044, NM(4034), SITE(194370)))) {
{
Value m3_118045 = ({ const Value t288190 = ({ const Value t288189 = x_118044; invoke(t288189, NM(4034), SITE(194371), nullptr, uint32_t(0)); }); set(self, NM(829), t288190, SITE(194372)); t288190; });
(void)({ const double t288191 = (-14.0); set(get(m3_118045, NM(4035), SITE(194373)), NM(114), Value(t288191), SITE(194374)); t288191; });
(void)({ const double t288192 = 8.0; set(get(m3_118045, NM(250), SITE(194375)), NM(114), Value(t288192), SITE(194376)); t288192; });
(void)({ const double t288193 = 2.5; set(get(m3_118045, NM(2025), SITE(194377)), NM(114), Value(t288193), SITE(194378)); t288193; });
(void)({ const double t288194 = 0.004; set(get(m3_118045, NM(4036), SITE(194379)), NM(114), Value(t288194), SITE(194380)); t288194; });
(void)({ const double t288195 = 0.16; set(get(m3_118045, NM(4037), SITE(194381)), NM(114), Value(t288195), SITE(194382)); t288195; });
(void)({ const Value t288196 = m3_118045; ({ const Value t288197[] = {get(self, NM(143), SITE(194383))}; invoke(t288196, NM(4033), SITE(194384), t288197, uint32_t(1)); }); });
}
}
}
}
(void)(kind3_118043->v = ({ const Value t288198[] = {kind3_118043->v}; call(G.echoOf_6296, undefined, t288198, uint32_t(1)); }));
return ({ const Value t288200 = get(self, NM(1711), SITE(194385)); const Value t288201 = kind3_118043->v; Value t288199 = element(t288200, t288201); if (!truthy(t288199)) { t288199 = ({ const Value t288202 = Value(function(w21876, "", 0, {x_118044, Value(reinterpret_cast<uint64_t>(kind3_118043), 0), self}, 2)); call(t288202, undefined, nullptr, uint32_t(0)); }); put(t288200, t288201, t288199); } t288199; });
}
// gain 182968
Value w21890(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((truthy(get(self, NM(268), SITE(194462))) ? ({ double t288280 = (num(get(get(self, NM(268), SITE(194458)), NM(500), SITE(194459))) / 0.8); (t288280 * num(get(get(self, NM(268), SITE(194460)), NM(2539), SITE(194461)))); }) : 0.0));
}
// function 183233
Value w21924(const Call& c) { (void)c;      
return Value(0.22);
}
// function 183533
Value w21973(const Call& c) { (void)c;   const double m3_118288 = num(c.fn->held_()[0]);  Value q2_118293 = c[0]; 
return Value(less(element(q2_118293, 2.0), Value(m3_118288), 0));
}
// layer 183646
Value f21992(Value n3_118380, Value a2_118359, Value live3_118369, Value run9_118348, bool marta_118358, Value c2_118370) { 
if (!truthy(get(a2_118359, NM(2202), SITE(195846)))) {
{
for (Keys t289689(live3_118369); t289689.next();) { Value id_118381 = t289689.now();
if ((equal(element(element(live3_118369, id_118381), 0.0), n3_118380) && !truthy(({ const Value t289691 = ({ const Value t289690 = run9_118348; !truthy(t289690) ? t289690 : Value(marta_118358); }); !truthy(t289691) ? t289691 : Value(equal(id_118381, TX(17309))); })))) {
(void)({ const Value t289692 = element(live3_118369, id_118381); const Value t289693 = element(t289692, Value(1.0)); ({ const Value t289694[] = {c2_118370}; call(t289693, t289692, t289694, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// function 183714
Value w22008(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value G22_118355 = c.fn->held_()[0]; const Value car3_118362 = c.fn->held_()[1];  Value p2_118416 = c[0]; 
Value q2_118417 = get(G22_118355, NM(158), SITE(195866));
if (equal(get(self, NM(673), SITE(195867)), TX(2385))) {
{
if ((!truthy(get(car3_118362, NM(362), SITE(195868))) && !truthy(get(car3_118362, NM(557), SITE(195869))))) {
(void)({ const Value t289722 = p2_118416; ({ const Value t289723[] = {listed({listed({({ const Value t289724[] = {get(q2_118417, NM(7), SITE(195870)), get(get(G22_118355, NM(149), SITE(195871)), NM(7), SITE(195872)), Value(0.42)}; call(G.mix28_6317, undefined, t289724, uint32_t(3)); }), Value(0.1)}), listed({({ const Value t289725[] = {get(q2_118417, NM(7), SITE(195873)), get(get(G22_118355, NM(149), SITE(195874)), NM(7), SITE(195875)), Value(0.37)}; call(G.mix28_6317, undefined, t289725, uint32_t(3)); }), Value(0.012)})}), TX(652), Value(0.02)}; invoke(t289722, NM(570), SITE(195876), t289723, uint32_t(3)); }); });
}
return undefined;
}
}
for (Walk t289726(listed({Value((-1.0)), Value(1.0)})); t289726.next();) { Value d2_118418 = t289726.now();
(void)({ const Value t289727 = p2_118416; ({ const Value t289728[] = {listed({listed({get(q2_118417, NM(7), SITE(195877)), Value((num(get(q2_118417, NM(8), SITE(195878))) * 0.95))}), listed({Value((num(({ Value t289729 = get(q2_118417, NM(7), SITE(195879)); add(t289729, Value((num(d2_118418) * 0.16))); })) - 0.02)), Value(0.02)})}), TX(12076), Value(0.024)}; invoke(t289727, NM(570), SITE(195880), t289728, uint32_t(3)); }); });
}
(void)({ const Value t289730 = p2_118416; ({ const Value t289731[] = {listed({listed({Value((num(get(q2_118417, NM(7), SITE(195881))) - 0.22)), Value(0.015)}), listed({add(get(q2_118417, NM(7), SITE(195882)), Value(0.18)), Value(0.015)})}), TX(12076), Value(0.026)}; invoke(t289730, NM(570), SITE(195883), t289731, uint32_t(3)); }); });
return undefined;
}
// function 183876
Value w22032(const Call& c) { Globals& G = *now_; (void)c;     Value p2_118521 = c[0]; 
return ({ const Value t289933[] = {p2_118521, made(SHAPE(3029), {Value(1.0)})}; call(G.mug_2441, undefined, t289933, uint32_t(2)); });
}
// save 183918
Value w22040(const Call& c) { (void)c;   const Value app_118530 = c.fn->held_()[0];  Value m3_118533 = c[0]; 
return ({ const Value t289983 = get(app_118530, NM(1637), SITE(196147)); ({ const Value t289984[] = {TX(1589), m3_118533}; invoke(t289983, NM(76), SITE(196148), t289984, uint32_t(2)); }); });
}
// hourOf2 184587
Value w22157(const Call& c) { (void)c;     Value e_118823 = c[0]; 
Value k_118824 = get(e_118823, NM(602), SITE(196708));
return (truthy(k_118824) ? Value(Jmod(num(({ Value t290633 = get(k_118824, NM(140), SITE(196709)); add(t290633, Value(({ Value t290632 = get(k_118824, NM(681), SITE(196710)); (num(t290632) * (truthy(get(e_118823, NM(1168), SITE(196714))) ? (Jmax(0.0, (num(get(e_118823, NM(15), SITE(196711))) - 1.0)) + 0.4) : Jmax(0.0, (num(lengthOf(get(e_118823, NM(2089), SITE(196712)), SITE(196713))) - 1.0)))); }))); })), 24.0)) : ({ 0.0; undefined; }));
}
// pools4 184859
Value w22210(const Call& c) { (void)c;     Value p_118948 = c[0]; Value l_118949 = c[1]; 
for (Walk t290998(l_118949); t290998.next();) { const Value t290999 = listOf(t290998.now()); Value a2_118950 = element(t290999, 0.0); Value y_118951 = element(t290999, 1.0); Value r4_118952 = element(t290999, 2.0);
(void)({ const Value t291000 = p_118948; ({ const Value t291001[] = {Value(0.5), Value(function(w22211, "", 0, {p_118948, r4_118952, a2_118950, y_118951}, 2))}; invoke(t291000, NM(1191), SITE(197008), t291001, uint32_t(2)); }); });
}
return undefined;
}
// text 186710
Value w22442(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_119972 = c[0]; Value s2_119973 = c[1]; Value a2_119974 = c[2]; Value b_119975 = c[3]; Value size2_119976 = c[4]; Value w_119977 = c[5]; Value col_119978 = c[6]; Value t293637 = c[7]; if (t293637.undef()) t293637 = Value(600.0); Value bold_119979 = t293637; 
Value x_119980 = get(p_119972, NM(7), SITE(198968));
(void)({ const Value t293638 = glue({bold_119979, TX(12070)}); set(x_119980, NM(26), t293638, SITE(198969)); t293638; });
double wide4_119981 = ((num(get(({ const Value t293639 = x_119980; ({ const Value t293640[] = {s2_119973}; invoke(t293639, NM(28), SITE(198970), t293640, uint32_t(1)); }); }), NM(29), SITE(198971))) / 20.0) * num(size2_119976));
(void)({ const Value t293641 = p_119972; ({ const Value t293642[] = {s2_119973, a2_119974, b_119975, (less(Value(wide4_119981), w_119977, 1) ? Value(((num(size2_119976) * num(w_119977)) / wide4_119981)) : size2_119976), col_119978, TX(11), bold_119979}; invoke(t293641, NM(174), SITE(198972), t293642, uint32_t(7)); }); });
return undefined;
}
// burst 187229
Value w22510(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_120266 = c[0]; Value u_120267 = c[1]; const Value t294447 = listOf(c[2]); Value at19_120268 = element(t294447, 0.0); Value a2_120269 = element(t294447, 1.0); Value b_120270 = element(t294447, 2.0); Value r4_120271 = element(t294447, 3.0); Value col_120272 = element(t294447, 4.0); 
double n3_120273 = 38.0; Value c2_120274 = glue({TX(470), col_120272, TX(22)});
if (less(u_120267, Value(0.5), 0)) {
(void)({ const Value t294448 = p_120266; ({ const Value t294449[] = {a2_120269, b_120270, Value(({ double t294450 = (num(r4_120271) * 0.7); (t294450 * num(add(Value(0.4), u_120267))); })), col_120272, Value((0.5 * (1.0 - (num(u_120267) / 0.5))))}; invoke(t294448, NM(524), SITE(199512), t294449, uint32_t(5)); }); });
}
{ double i_120275 = 0.0;
for (; (i_120275 < n3_120273); (i_120275 = (i_120275 + 1.0))) {
{
double e_120276 = ({ double t294454 = ({ double t294452 = (i_120275 / n3_120273); (t294452 * num(G.TAU86_6495)); }); (t294454 + (num(({ const Value t294453[] = {Value(double(i32((num(at19_120268) * 10.0)) | i32(0.0))), Value(i_120275)}; call(G.hash_268, undefined, t294453, uint32_t(2)); })) * 0.2)); }); double v_120277 = (num(r4_120271) * (0.62 + (0.42 * num(({ const Value t294455[] = {Value(51.0), Value(i_120275), Value(double(i32((num(at19_120268) * 10.0)) | i32(0.0)))}; call(G.hash_268, undefined, t294455, uint32_t(3)); }))))); double life_120278 = (1.35 + (0.7 * num(({ const Value t294456[] = {Value(52.0), Value(i_120275)}; call(G.hash_268, undefined, t294456, uint32_t(2)); })))); double q2_120279 = (num(u_120267) / life_120278);
if ((q2_120279 >= 1.0)) {
continue;
}

(void)({ const Value t294457 = p_120266; ({ const Value t294458[] = {Value(Jpow((1.0 - q2_120279), 0.8)), Value(function(w22512, "", 1, {u_120267, c2_120274, a2_120269, Value(e_120276), Value(v_120277), b_120270}, 2))}; invoke(t294457, NM(1191), SITE(199513), t294458, uint32_t(2)); }); });
}
} }
return undefined;
}
// heardshop 187783
Value w22588(const Call& c) { (void)c;     Value q2_120587 = c[0]; 
return made(SHAPE(3089), {Value(6.4), Value((-0.02)), Value(8.0), listed({Value(228.0), Value(230.0), Value(232.0)}), listed({listed({Value(3.0), Value(1.8), Value(3.6), Value(1.4), listed({Value(255.0), Value(250.0), Value(236.0)}), Value(0.3)})}), listed({listed({Value(0.8), TX(4713), Value((-4.0)), Value(0.3)}), listed({Value(2.4), TX(3139), Value((-5.0)), Value(0.3)}), listed({Value(5.0), TX(1139), Value((-3.0)), Value(0.3)})}), Value(function(w22589, "back", 3, {}, 2)), Value(function(w22592, "live", 2, {q2_120587}, 2))});
}
// function 188294
Value w22677(const Call& c) { (void)c;     Value p2_120809 = c[0]; 
return ({ const Value t295793 = p2_120809; ({ const Value t295794[] = {listed({listed({Value((-0.3)), Value(0.0)}), listed({Value(0.3), Value(0.0)})}), TX(17990), Value(0.06)}; invoke(t295793, NM(117), SITE(200095), t295794, uint32_t(3)); }); });
}
// FACE4 188768
Value w22757(const Call& c) { (void)c;     Value f3_121034 = c[0]; 
double n3_121035 = (0.115 + ((0.035 * (num(get(f3_121034, NM(166), SITE(200426))) - 1.0)) * 4.0)); double b_121036 = (truthy(get(f3_121034, NM(116), SITE(200427))) ? 0.37 : 0.39); Value s2_121037 = get(f3_121034, NM(1236), SITE(200428)); double j_121038 = (truthy(get(f3_121034, NM(507), SITE(200430))) ? (0.05 * num(get(f3_121034, NM(507), SITE(200429)))) : 0.0);
return glue({TX(18073), Value((b_121036 + 0.01)), TX(1857), Value(b_121036), TX(18074), Value((b_121036 - 0.045)), TX(18075), Value((b_121036 - 0.02)), TX(18076), Value((b_121036 + (n3_121035 * 0.55))), TX(18077), Value((b_121036 + n3_121035)), TX(67), Value(((-0.115) - (0.025 * num(s2_121037)))), TX(393), Value(((b_121036 + n3_121035) + 0.005)), TX(67), Value(((-0.16) - (0.02 * num(s2_121037)))), TX(67), Value((b_121036 + 0.015)), TX(67), Value(((-0.165) - (0.008 * num(s2_121037)))), TX(393), Value((b_121036 + 0.028)), TX(18078), Value(((b_121036 + 0.042) - (0.02 * num(s2_121037)))), TX(18079), Value((b_121036 + 0.02)), TX(18080), Value((b_121036 - 0.002)), TX(18081), Value(((b_121036 + 0.04) - (0.016 * num(s2_121037)))), TX(18082), Value(((b_121036 + 0.02) - (0.015 * num(s2_121037)))), TX(18083), Value((b_121036 - 0.025)), TX(18084), Value((b_121036 - 0.008)), TX(18085), Value((b_121036 + 0.03)), TX(18086), Value((b_121036 - 0.03)), TX(67), Value(((-0.5) - (0.01 * num(s2_121037)))), TX(18087), Value(((-0.54) - j_121038)), TX(18088), Value((((-0.485) - j_121038) - (0.03 * num(s2_121037)))), TX(393), Value((0.09 + (0.03 * num(s2_121037)))), TX(67), Value(((-0.5) - j_121038)), TX(67), Value((0.12 + (0.02 * num(s2_121037)))), TX(18089)});
}
// function 189249
Value w22804(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121258 = c[0]; 
return ({ const Value t296872[] = {p2_121258}; call(G.bench_2437, undefined, t296872, uint32_t(1)); });
}
// function 189441
Value w22839(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121346 = c[0]; 
(void)({ const Value t297096 = p2_121346; ({ const Value t297097[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.32), TX(18196), G.INK22_6573, Value(0.002), Value(0.0016)}; invoke(t297096, NM(61), SITE(200754), t297097, uint32_t(8)); }); });
{ double i_121347 = 0.0;
for (; (i_121347 < 14.0); (i_121347 = (i_121347 + 1.0))) {
(void)({ const Value t297099 = p2_121346; ({ const Value t297100[] = {listed({listed({Value(0.01), Value((0.285 - (i_121347 * 0.02)))}), listed({Value(0.29), Value((0.285 - (i_121347 * 0.02)))})}), TX(18197), Value(0.0008)}; invoke(t297099, NM(117), SITE(200755), t297100, uint32_t(3)); }); });
} }
(void)({ const Value t297101 = p2_121346; ({ const Value t297102[] = {listed({listed({Value(0.04), Value(0.0)}), listed({Value(0.04), Value(0.32)})}), TX(18198), Value(0.001)}; invoke(t297101, NM(117), SITE(200756), t297102, uint32_t(3)); }); });
for (Walk t297103(listed({Value(0.1), Value(0.2)})); t297103.next();) { Value a2_121348 = t297103.now();
(void)({ const Value t297104 = p2_121346; ({ const Value t297105[] = {listed({listed({a2_121348, Value(0.0)}), listed({a2_121348, Value(0.32)})}), TX(18199), Value(0.0016)}; invoke(t297104, NM(117), SITE(200757), t297105, uint32_t(3)); }); });
}
(void)({ const Value t297106 = p2_121346; ({ const Value t297107[] = {listed({listed({Value(0.0), Value(0.16)}), listed({Value(0.3), Value(0.16)})}), TX(18199), Value(0.0016)}; invoke(t297106, NM(117), SITE(200758), t297107, uint32_t(3)); }); });
(void)({ const Value t297108[] = {p2_121346, TX(18200), Value(0.048), Value(0.292), Value(0.0165)}; call(G.hand5_6617, undefined, t297108, uint32_t(5)); });
(void)({ const Value t297109[] = {p2_121346, TX(18201), Value(0.048), Value(0.246), Value(0.019)}; call(G.hand5_6617, undefined, t297109, uint32_t(5)); });
(void)({ const Value t297110[] = {p2_121346, TX(18202), Value(0.048), Value(0.222), Value(0.019)}; call(G.hand5_6617, undefined, t297110, uint32_t(5)); });
(void)({ const Value t297111[] = {p2_121346, TX(18203), Value(0.048), Value(0.176), Value(0.0205)}; call(G.hand5_6617, undefined, t297111, uint32_t(5)); });
(void)({ const Value t297112[] = {p2_121346, TX(18204), Value(0.048), Value(0.13), Value(0.017)}; call(G.hand5_6617, undefined, t297112, uint32_t(5)); });
(void)({ const Value t297113[] = {p2_121346, TX(18205), Value(0.048), Value(0.106), Value(0.017)}; call(G.hand5_6617, undefined, t297113, uint32_t(5)); });
(void)({ const Value t297114 = p2_121346; ({ const Value t297115[] = {listed({listed({Value(0.255), Value(0.172)}), listed({Value(0.278), Value(0.197)})}), TX(18206), Value(0.003)}; invoke(t297114, NM(117), SITE(200759), t297115, uint32_t(3)); }); });
(void)({ const Value t297116 = p2_121346; ({ const Value t297117[] = {listed({listed({Value(0.278), Value(0.172)}), listed({Value(0.255), Value(0.197)})}), TX(18206), Value(0.003)}; invoke(t297116, NM(117), SITE(200760), t297117, uint32_t(3)); }); });
return undefined;
}
// function 190200
Value w22969(const Call& c) { (void)c;   const Value p_121642 = c.fn->held_()[0]; const Value C7_121647 = c.fn->held_()[1]; const Value q3_121644 = c.fn->held_()[2]; const Value t_121643 = c.fn->held_()[3]; const Value back6_121645 = c.fn->held_()[4];  Value who3_121650 = c[0]; Value i_121651 = c[1]; 
(void)({ const Value t298186 = p_121642; ({ const Value t298187[] = {Value((num(f22968(i_121651, back6_121645)) - 0.03)), Value(0.16), Value(function(w22970, "", 1, {i_121651, C7_121647}, 2))}; invoke(t298186, NM(664), SITE(201206), t298187, uint32_t(3)); }); });
(void)({ const Value t298188 = q3_121644; ({ const Value t298189[] = {p_121642, t_121643, who3_121650, f22968(i_121651, back6_121645), ({ Obj* t298190 = object(6); t298190->put(NM(370), Value((truthy(Jmod(num(i_121651), 2.0)) ? (-1.0) : 1.0))); t298190->put(NM(801), Value(1.0)); t298190->put(NM(361), ({ Value t298191 = listed({TX(1463), TX(1619), TX(1464)}); element(t298191, Jmod(num(i_121651), 3.0)); })); copyInto(t298190, (truthy(Jmod(num(i_121651), 3.0)) ? Value(object()) : made(SHAPE(181), {TX(1074)}))); t298190->put(NM(1832), Value(1.0)); t298190->put(NM(239), Value(0.0)); Value{t298190}; }), Value(0.16)}; invoke(t298188, NM(2190), SITE(201207), t298189, uint32_t(6)); }); });
return undefined;
}
// bracket 190628
Value w23048(const Call& c) { Globals& G = *now_; (void)c;     Value q2_121907 = c[0]; 
return ({ const Value t298789[] = {Value(0.74), Value(0.0), Value(function(w23049, "", 3, {}, 2)), made(SHAPE(3176), {listed({Value(118.0), Value(120.0), Value(116.0)}), listed({listed({Value(0.44), Value(0.3), Value(0.44), Value(0.36), listed({Value(226.0), Value(240.0), Value(206.0)}), Value(0.7)})}), listed({listed({Value(0.6), TX(2108), Value((-20.0)), Value(0.5)}), listed({Value(1.4), TX(4246), Value((-16.0)), Value(0.5)})}), Value(function(w23050, "live", 3, {}, 2))})}; call(G.FLAT3_6616, undefined, t298789, uint32_t(4)); });
}
// teonear 190845
Value w23098(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122065 = c[0]; 
return ({ const Value t299132[] = {Value(1.7), Value(0.0), Value(function(w23099, "", 3, {}, 2)), made(SHAPE(3187), {listed({Value(86.0), Value(90.0), Value(108.0)}), listed({listed({Value(0.6), Value(0.9), Value(0.9), Value(0.8), listed({Value(255.0), Value(222.0), Value(160.0)}), Value(0.85)})}), listed({listed({Value(0.8), TX(4709), Value((-18.0)), Value(0.5)}), listed({Value(2.4), TX(18341), Value((-18.0)), Value(0.9), Value(0.9)})}), Value(function(w23100, "live", 3, {}, 2)), Value(function(w23102, "over", 3, {}, 2))})}; call(G.FLAT3_6616, undefined, t299132, uint32_t(4)); });
}
// function 191026
Value w23136(const Call& c) { Globals& G = *now_; (void)c;     Value p3_122183 = c[0]; 
(void)({ const Value t299414 = p3_122183; ({ const Value t299415[] = {Value((-0.036)), Value((-0.008)), Value(0.07), Value(0.016), TX(18594), G.INK22_6573, Value(0.004), Value(0.0016)}; invoke(t299414, NM(61), SITE(201780), t299415, uint32_t(8)); }); });
(void)({ const Value t299416 = p3_122183; ({ const Value t299417[] = {Value((-0.026)), Value(0.0), Value(0.015), TX(18464), G.INK22_6573, Value(0.0016)}; invoke(t299416, NM(171), SITE(201781), t299417, uint32_t(6)); }); });
(void)({ const Value t299418 = p3_122183; ({ const Value t299419[] = {Value((-0.026)), Value(0.0), Value(0.006), TX(18463), Value(0.0)}; invoke(t299418, NM(171), SITE(201782), t299419, uint32_t(5)); }); });
(void)({ const Value t299420 = p3_122183; ({ const Value t299421[] = {Value(0.018), Value((-0.006)), Value(0.02), Value(0.012), TX(18595), G.INK22_6573, Value(0.002), Value(0.0012)}; invoke(t299420, NM(61), SITE(201783), t299421, uint32_t(8)); }); });
return undefined;
}
// function 191095
Value w23149(const Call& c) { Globals& G = *now_; (void)c;     Value p_122221 = c[0]; Value w_122222 = c[1]; Value h4_122223 = c[2]; 
(void)({ const Value t299501[] = {p_122221, w_122222, h4_122223, made(SHAPE(3207), {Value(0.42), listed({TX(18363), TX(18364)}), listed({TX(18365), TX(18366)}), TX(18367), TX(18368), TX(18369)})}; call(G.FAR15_6625, undefined, t299501, uint32_t(4)); });
(void)({ const Value t299502 = p_122221; ({ const Value t299503[] = {Value(1.42), Value(((num(h4_122223) * 0.42) - 0.02)), Value(function(w23150, "", 1, {}, 2)), Value(0.0), Value(1.0)}; invoke(t299502, NM(664), SITE(201829), t299503, uint32_t(5)); }); });
for (Walk t299504(listed({listed({Value(0.2), Value(0.72)}), listed({Value(1.12), Value(0.74)})})); t299504.next();) { const Value t299505 = listOf(t299504.now()); Value a2_122225 = element(t299505, 0.0); Value b_122226 = element(t299505, 1.0);
(void)({ const Value t299506 = p_122221; ({ const Value t299507[] = {a2_122225, Value((num(h4_122223) * num(b_122226))), Value(0.03), TX(18117), Value(0.0)}; invoke(t299506, NM(171), SITE(201830), t299507, uint32_t(5)); }); });
}
return undefined;
}
// line 191448
Value w23203(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_122383 = c[0]; 
(void)({ const Value t300022 = ({ const Value t300020 = get(self, NM(2323), SITE(202300)); ({ const Value t300021[] = {TX(18634)}; invoke(t300020, NM(2579), SITE(202301), t300021, uint32_t(1)); }); }); ({ const Value t300023[] = {Value(function(w23204, "", 1, {}, 2))}; invoke(t300022, NM(21), SITE(202302), t300023, uint32_t(1)); }); });
Value p_122384 = ({ const Value t300024 = global(NM(5), SITE(202303)); ({ const Value t300025[] = {TX(2592)}; invoke(t300024, NM(41), SITE(202304), t300025, uint32_t(1)); }); });
(void)({ const Value t300027 = glue({TX(5283), (truthy(element(q2_122383, 0.0)) ? (({ Value t300026 = element(q2_122383, 0.0); equal(t300026, get(self, NM(1305), SITE(202305))); }) ? TX(14329) : TX(2)) : (equal(element(q2_122383, 3.0), TX(16054)) ? TX(18635) : TX(18636)))}); set(p_122384, NM(2555), t300027, SITE(202306)); t300027; });
(void)({ const Value t300035 = glue({(truthy(({ const Value t300032 = element(q2_122383, 0.0); !truthy(t300032) ? t300032 : Value(({ Value t300031 = element(q2_122383, 0.0); !equal(t300031, get(self, NM(1305), SITE(202308))); })); })) ? glue({TX(14161), ({ const Value t300028 = self; ({ const Value t300029[] = {({ const Value t300030[] = {element(q2_122383, 0.0)}; call(G.NAME3_6641, undefined, t300030, uint32_t(1)); })}; invoke(t300028, NM(140), SITE(202307), t300029, uint32_t(1)); }); }), TX(6835)}) : TX(2)), ({ const Value t300033 = self; ({ const Value t300034[] = {element(q2_122383, 1.0)}; invoke(t300033, NM(140), SITE(202309), t300034, uint32_t(1)); }); })}); set(p_122384, NM(108), t300035, SITE(202310)); t300035; });
(void)({ const Value t300036 = get(self, NM(2323), SITE(202311)); ({ const Value t300037[] = {p_122384}; invoke(t300036, NM(2554), SITE(202312), t300037, uint32_t(1)); }); });
(void)({ const Value t300038 = element(q2_122383, 0.0); set(self, NM(1305), t300038, SITE(202313)); t300038; });
if (!truthy(get(self, NM(845), SITE(202314)))) {
(void)({ Value t300040; t300040 = ({ const Value t300041 = get(get(self, NM(3849), SITE(202315)), NM(2385), SITE(202316)); if (t300041.none()) goto L300039; ({ const Value t300042[] = {get(self, NM(80), SITE(202317)), element(q2_122383, 0.0), element(q2_122383, 1.0), get(self, NM(76), SITE(202318))}; invoke(t300041, NM(1173), SITE(202319), t300042, uint32_t(4)); }); }); L300039: t300040; });
}
(void)({ const Value t300043 = get(self, NM(1510), SITE(202320)); ({ const Value t300044[] = {element(q2_122383, 0.0), Value((1.0 + (num(lengthOf(element(q2_122383, 1.0), SITE(202321))) * 0.055)))}; invoke(t300043, NM(1173), SITE(202322), t300044, uint32_t(2)); }); });
if (truthy(({ const bool t300045 = !truthy(element(q2_122383, 0.0)); !t300045 ? Value(t300045) : element(q2_122383, 2.0); }))) {
(void)({ const Value t300046 = get(self, NM(1510), SITE(202323)); ({ const Value t300047[] = {element(q2_122383, 2.0)}; invoke(t300046, NM(1833), SITE(202324), t300047, uint32_t(1)); }); });
}
(void)({ Value t300049 = get(self, NM(2323), SITE(202327)); ({ const Value t300048 = get(get(self, NM(2323), SITE(202325)), NM(4450), SITE(202326)); set(t300049, NM(2576), t300048, SITE(202328)); t300048; }); });
return undefined;
}
// europe 191896
Value w23283(const Call& c) { Globals& G = *now_; (void)c;     Value p_122683 = c[0]; 
(void)({ const Value t300804 = p_122683; ({ const Value t300805[] = {TX(18807), TX(18808), G.INK23_6656, Value(0.006)}; invoke(t300804, NM(550), SITE(202954), t300805, uint32_t(4)); }); });
(void)({ const Value t300806 = p_122683; ({ const Value t300807[] = {Value((-0.045)), Value(0.07), Value(0.09), Value(0.09), TX(18809), Value(0.0)}; invoke(t300806, NM(61), SITE(202955), t300807, uint32_t(6)); }); });
return undefined;
}
// way 192010
Value w23314(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122778 = c[0]; 
double W9_122779 = 8.4;
return ({ const Value t300996[] = {q2_122778, Value(W9_122779), made(SHAPE(3229), {Value(6.5), listed({listed({Value(0.5), TX(4704), Value((-16.0)), Value(0.2), Value(0.6)}), listed({Value(1.0), TX(1139), Value((-8.0)), Value(0.6)})}), Value(function(w23315, "back", 1, {}, 2)), Value(function(w23316, "live", 2, {q2_122778, Value(W9_122779)}, 2))})}; call(G.base10_6707, undefined, t300996, uint32_t(3)); });
}
// back 192321
Value w23370(const Call& c) { Globals& G = *now_; (void)c;     Value p_122925 = c[0]; Value w_122926 = c[1]; Value h4_122927 = c[2]; 
(void)({ const Value t301318[] = {p_122925, Value((-0.1)), add(w_122926, Value(0.2)), add(h4_122927, Value(0.2)), TX(18853)}; call(G.block7_6540, undefined, t301318, uint32_t(5)); });
(void)({ const Value t301319 = p_122925; ({ const Value t301320[] = {Value((-0.1)), Value((-2.0)), add(w_122926, Value(0.2)), Value(2.0), ({ const Value t301321 = p_122925; ({ const Value t301322[] = {Value(0.0), Value(0.0), Value(0.0), Value((-0.5)), listed({Value(0.0), TX(18854)}), listed({Value(1.0), TX(18855)})}; invoke(t301321, NM(127), SITE(203166), t301322, uint32_t(6)); }); }), Value(0.0)}; invoke(t301319, NM(61), SITE(203167), t301320, uint32_t(6)); }); });
(void)({ const Value t301323 = p_122925; ({ const Value t301324[] = {Value((-0.1)), Value(0.0), add(w_122926, Value(0.2)), Value(0.1), TX(18155), Value(0.0)}; invoke(t301323, NM(61), SITE(203168), t301324, uint32_t(6)); }); });
for (Walk t301325(listed({Value(1.95), Value(5.45)})); t301325.next();) { Value a2_122928 = t301325.now();
(void)({ const Value t301326 = p_122925; ({ const Value t301327[] = {a2_122928, Value((-0.5)), Value(0.05), Value(0.5), TX(18856), Value(0.0)}; invoke(t301326, NM(61), SITE(203169), t301327, uint32_t(6)); }); });
}
(void)({ const Value t301328 = p_122925; ({ const Value t301329[] = {Value(3.9), Value((-0.2)), Value(0.55), Value(0.1), TX(18857), Value(0.0)}; invoke(t301328, NM(549), SITE(203170), t301329, uint32_t(6)); }); });
(void)({ const Value t301330 = p_122925; ({ const Value t301331[] = {Value(4.5), Value((-0.27)), Value(0.2), Value(0.04), TX(18858), Value(0.0)}; invoke(t301330, NM(549), SITE(203171), t301331, uint32_t(6)); }); });
(void)({ const Value t301332 = p_122925; ({ const Value t301333[] = {Value(3.3), Value((-0.15)), Value(0.14), Value(0.03), TX(18859), Value(0.0)}; invoke(t301332, NM(549), SITE(203172), t301333, uint32_t(6)); }); });
(void)({ const Value t301334 = p_122925; ({ const Value t301335[] = {Value(0.3), Value(1.35), Value(1.5), Value(0.05), TX(17849), G.INK23_6656, Value(0.01)}; invoke(t301334, NM(61), SITE(203173), t301335, uint32_t(7)); }); });
for (Walk t301336(listed({listed({Value(0.45), TX(17836)}), listed({Value(0.75), TX(18816)}), listed({Value(1.05), TX(4161)}), listed({Value(1.4), TX(1840)})})); t301336.next();) { const Value t301337 = listOf(t301336.now()); Value a2_122929 = element(t301337, 0.0); Value c2_122930 = element(t301337, 1.0);
(void)({ const Value t301338 = p_122925; ({ const Value t301339[] = {a2_122929, Value(1.4), Value(0.2), Value(0.28), c2_122930, G.INK23_6656, Value(0.01)}; invoke(t301338, NM(61), SITE(203174), t301339, uint32_t(7)); }); });
}
if (truthy(G.lying_2414)) { (void)({ const Value t301340 = p_122925; ({ const Value t301341[] = {Value(0.95), Value(0.0), Value(function(w23371, "", 1, {}, 2))}; invoke(t301340, NM(664), SITE(203175), t301341, uint32_t(3)); }); });
 }
(void)({ const Value t301342 = p_122925; ({ const Value t301343[] = {Value(5.95), Value(0.95), Value(1.1), Value(1.15), TX(17859), G.INK23_6656, Value(0.016)}; invoke(t301342, NM(61), SITE(203176), t301343, uint32_t(7)); }); });
for (Walk t301344(listed({listed({Value(6.15), Value(1.2)}), listed({Value(6.35), Value(1.2)}), listed({Value(6.6), Value(1.15)})})); t301344.next();) { const Value t301345 = listOf(t301344.now()); Value a2_122932 = element(t301345, 0.0); Value b_122933 = element(t301345, 1.0);
(void)({ const Value t301346 = p_122925; ({ const Value t301347[] = {listed({listed({a2_122932, b_122933}), listed({a2_122932, add(b_122933, Value(0.55))})}), TX(12078), Value(0.04)}; invoke(t301346, NM(117), SITE(203177), t301347, uint32_t(3)); }); });
}
(void)({ const Value t301348 = p_122925; ({ const Value t301349[] = {Value(2.9), Value(1.5), Value(0.62), Value(0.22), TX(17859), G.INK23_6656, Value(0.012)}; invoke(t301348, NM(61), SITE(203178), t301349, uint32_t(7)); }); });
(void)({ const Value t301350 = p_122925; ({ const Value t301351[] = {TX(4564), Value(3.21), Value(1.64), Value(0.07), TX(18122)}; invoke(t301350, NM(174), SITE(203179), t301351, uint32_t(5)); }); });
for (Walk t301352(listed({Value(3.0), Value(3.2), Value(3.4)})); t301352.next();) { Value a2_122934 = t301352.now();
(void)({ const Value t301353 = p_122925; ({ const Value t301354[] = {listed({listed({a2_122934, Value(1.58)}), listed({a2_122934, Value(1.52)}), listed({add(a2_122934, Value(0.03)), Value(1.53)})}), TX(4161), Value(0.014)}; invoke(t301353, NM(117), SITE(203180), t301354, uint32_t(3)); }); });
}
return undefined;
}
// draw 192379
Value w23382(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(481), SITE(203239)))) {
(void)({ const Value t301426 = self; invoke(t301426, NM(4435), SITE(203240), nullptr, uint32_t(0)); });
}
Value E2_122962 = get(self, NM(704), SITE(203241)); Value x_122963 = get(self, NM(7), SITE(203242)); Value t_122964 = ({ const Value t301427 = self; invoke(t301427, NM(219), SITE(203243), nullptr, uint32_t(0)); }); Value p_122965 = ({ const Value t301428[] = {x_122963, get(self, NM(1416), SITE(203244))}; construct(G.Pen10_6654, t301428, uint32_t(2)); }); Value at19_122966 = Value(function(w23383, "at19", 1, {p_122965, self}, 2));
(void)({ const Value t301429 = x_122963; ({ const Value t301430[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t301429, NM(118), SITE(203245), t301430, uint32_t(6)); }); });
(void)({ const Value t301431 = TX(524); set(x_122963, NM(517), t301431, SITE(203246)); t301431; });
(void)({ const double t301432 = 1.0; set(x_122963, NM(30), Value(t301432), SITE(203247)); t301432; });
(void)({ const Value t301433 = x_122963; ({ const Value t301434[] = {get(self, NM(481), SITE(203248)), Value(0.0), Value(0.0)}; invoke(t301433, NM(47), SITE(203249), t301434, uint32_t(3)); }); });
(void)({ const Value t301435[] = {Value(function(w23384, "", 1, {E2_122962, t_122964}, 2))}; call(at19_122966, undefined, t301435, uint32_t(1)); });
(void)({ const Value t301436 = TX(2067); set(x_122963, NM(517), t301436, SITE(203250)); t301436; });
(void)({ const Value t301437 = x_122963; ({ const Value t301438[] = {get(self, NM(189), SITE(203251)), Value(0.0), Value(0.0)}; invoke(t301437, NM(47), SITE(203252), t301438, uint32_t(3)); }); });
(void)({ const Value t301439 = TX(524); set(x_122963, NM(517), t301439, SITE(203253)); t301439; });
if (truthy(get(E2_122962, NM(159), SITE(203254)))) {
(void)({ const Value t301440[] = {Value(function(w23385, "", 1, {E2_122962, t_122964}, 2))}; call(at19_122966, undefined, t301440, uint32_t(1)); });
}
return undefined;
}
// count 192489
Value w23407(const Call& c) { Globals& G = *now_; (void)c;   const Value el2_122991 = c.fn->held_()[0];  Value v_122997 = c[0]; 
Value b_122998 = ({ const Value t301563 = el2_122991; ({ const Value t301564[] = {TX(18884)}; invoke(t301563, NM(2575), SITE(203355), t301564, uint32_t(1)); }); });
if (truthy(b_122998)) {
{
(void)({ const Value t301566 = ({ const Value t301565[] = {v_122997}; call(G.__2_6721, undefined, t301565, uint32_t(1)); }); set(b_122998, NM(109), t301566, SITE(203356)); t301566; });
(void)({ const Value t301567 = get(b_122998, NM(18), SITE(203357)); ({ const Value t301568[] = {TX(18885), Value(less(v_122997, Value(0.0), 0))}; invoke(t301567, NM(19), SITE(203358), t301568, uint32_t(2)); }); });
}
}
return undefined;
}
// function 192908
Value w23465(const Call& c) { Globals& G = *now_; (void)c;     Value c2_123104 = c[0]; 
return Value((less(get(get(c2_123104, NM(1844), SITE(204100)), NM(12), SITE(204101)), Value(40.0), 1) && equal(get(({ Value t302178 = G.CARS6_5718; element(t302178, get(c2_123104, NM(495), SITE(204102))); }), NM(83), SITE(204103)), TX(2743))));
}
// line 193057
Value w23544(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_123266 = c[0]; 
Value r4_123267 = get(v_123266, NM(617), SITE(204635)); Value t_123268 = get(r4_123267, NM(2196), SITE(204636)); Value me_123269 = get(get(r4_123267, NM(1137), SITE(204637)), NM(495), SITE(204638)); Value side8_123270 = Value(function(w23545, "side8", 5, {r4_123267}, 2));
double lead_123271 = (truthy(t_123268) ? ({ Value t302741 = get(get(r4_123267, NM(1069), SITE(204639)), NM(2296), SITE(204640)); (num(t302741) - num(get(get(r4_123267, NM(1069), SITE(204641)), NM(2196), SITE(204642)))); }) : 0.0);
bool help_123273 = (!truthy(t_123268) && !truthy(({ const Value t302742 = self; invoke(t302742, NM(817), SITE(204643), nullptr, uint32_t(0)); })));
return made(SHAPE(3223), {(truthy(t_123268) ? TX(16419) : (help_123273 ? TX(19011) : TX(16445))), get(get(get(self, NM(103), SITE(204644)), NM(2240), SITE(204645)), NM(91), SITE(204646)), glue({(help_123273 ? TX(2) : ({ const Value t302743 = self; invoke(t302743, NM(2308), SITE(204647), nullptr, uint32_t(0)); })), (truthy(t_123268) ? glue({TX(19012), ({ const Value t302744[] = {get(r4_123267, NM(1137), SITE(204648)), TX(2624), get(r4_123267, NM(2291), SITE(204649)), ((lead_123271 > 0.0) ? glue({TX(19013), ({ const Value t302745 = Value(lead_123271); ({ const Value t302746[] = {Value(2.0)}; invoke(t302745, NM(437), SITE(204650), t302746, uint32_t(1)); }); }), TX(19014)}) : ((lead_123271 < 0.0) ? glue({TX(19015), ({ const Value t302747 = Value((-lead_123271)); ({ const Value t302748[] = {Value(2.0)}; invoke(t302747, NM(437), SITE(204651), t302748, uint32_t(1)); }); }), TX(19016)}) : TX(19017))), get(get(r4_123267, NM(1137), SITE(204652)), NM(91), SITE(204653))}; call(side8_123270, undefined, t302744, uint32_t(5)); }), ({ const Value t302749[] = {made(SHAPE(3262), {get(t_123268, NM(495), SITE(204654)), get(t_123268, NM(91), SITE(204655))}), get(t_123268, NM(91), SITE(204656)), get(t_123268, NM(2291), SITE(204657)), ({ Value t302750 = get(get(r4_123267, NM(1069), SITE(204658)), NM(2196), SITE(204659)); f23546(t302750, get(get(r4_123267, NM(1069), SITE(204660)), NM(2296), SITE(204661)), lead_123271); }), ({ const Value t302751[] = {get(t_123268, NM(495), SITE(204662))}; call(G.carName_5724, undefined, t302751, uint32_t(1)); })}; call(side8_123270, undefined, t302749, uint32_t(5)); }), TX(2848)}) : (help_123273 ? glue({TX(19018), ({ const Value t302752[] = {get(r4_123267, NM(1137), SITE(204663))}; call(G.pic3_6713, undefined, t302752, uint32_t(1)); }), TX(2848), ({ const Value t302753 = self; ({ const Value t302754[] = {r4_123267}; invoke(t302753, NM(869), SITE(204664), t302754, uint32_t(1)); }); }), TX(18673), ({ const Value t302755[] = {({ const Value t302756[] = {get(self, NM(103), SITE(204665)), r4_123267}; call(G.briefing_5960, undefined, t302756, uint32_t(2)); })}; call(G.h3_6720, undefined, t302755, uint32_t(1)); }), TX(18660)}) : glue({TX(19019), ({ const Value t302757[] = {get(r4_123267, NM(1137), SITE(204666))}; call(G.pic3_6713, undefined, t302757, uint32_t(1)); }), TX(2848)}))), (help_123273 ? TX(2) : glue({TX(18673), ({ const Value t302758[] = {({ const Value t302759[] = {get(self, NM(103), SITE(204667)), r4_123267}; call(G.briefing_5960, undefined, t302759, uint32_t(2)); })}; call(G.h3_6720, undefined, t302758, uint32_t(1)); }), TX(2803)})), (truthy(t_123268) ? ({ const Value t302760 = self; invoke(t302760, NM(2596), SITE(204668), nullptr, uint32_t(0)); }) : TX(2))}), TX(19020)});
}
// function 193125
Value w23582(const Call& c) { Globals& G = *now_; (void)c;     Value x_123364 = c[0]; 
return glue({TX(2861), ({ const Value t302970[] = {x_123364}; call(G.h3_6720, undefined, t302970, uint32_t(1)); }), TX(2803)});
}
// function 193132
Value w23590(const Call& c) { (void)c;     Value g_123384 = c[0]; 
return Value(equal(get(g_123384, NM(107), SITE(204974)), TX(16459)));
}
// over 193231
Value w23617(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_123432 = c[0]; Value again4_123433 = c[1]; 
if (((!truthy(again4_123433) && ({ Value t303260 = get(self, NM(2116), SITE(205155)); equal(t303260, get(q2_123432, NM(80), SITE(205156))); })) || !truthy(({ const Value t303261 = self; invoke(t303261, NM(123), SITE(205157), nullptr, uint32_t(0)); })))) {
return undefined;
}
(void)({ const Value t303262 = self; invoke(t303262, NM(1150), SITE(205158), nullptr, uint32_t(0)); });
Value me_123434 = get(self, NM(639), SITE(205159)); Value room9_123435 = ({ const Value t303263[] = {get(q2_123432, NM(2222), SITE(205160))}; call(G.hall4_6731, undefined, t303263, uint32_t(1)); }); Value l_123436 = ({ const Value t303264 = get(q2_123432, NM(210), SITE(205161)); ({ const Value t303265[] = {Value(function(w23618, "", 1, {}, 2))}; invoke(t303264, NM(70), SITE(205162), t303265, uint32_t(1)); }); });
(void)({ const Value t303271 = ({ const Value t303266 = self; ({ const Value t303267[] = {({ const Value t303268[] = {({ const Value t303269 = l_123436; ({ const Value t303270[] = {Value(function(w23619, "", 1, {}, 2))}; invoke(t303269, NM(16), SITE(205163), t303270, uint32_t(1)); }); })}; construct(global(NM(306), SITE(205164)), t303268, uint32_t(1)); })}; invoke(t303266, NM(818), SITE(205165), t303267, uint32_t(1)); }); }); ({ const Value t303272[] = {Value(function(w23620, "", 1, {me_123434, l_123436, q2_123432, room9_123435, again4_123433, self}, 2))}; invoke(t303271, NM(1332), SITE(205166), t303272, uint32_t(1)); }); });
return undefined;
}
// function 193268
Value w23629(const Call& c) { Globals& G = *now_; (void)c;     Value c2_123450 = c[0]; 
return ({ const Value t303318 = ({ const Value t303317 = ({ const Value t303316 = ({ Value t303315 = G.cars5_6739; element(t303315, get(c2_123450, NM(495), SITE(205199))); }); !truthy(t303316) ? t303316 : Value(less(get(c2_123450, NM(495), SITE(205200)), Value((-10.0)), 0)); }); !truthy(t303317) ? t303317 : Value(!truthy(get(c2_123450, NM(2146), SITE(205201)))); }); !truthy(t303318) ? t303318 : Value(!truthy(get(c2_123450, NM(2133), SITE(205202)))); });
}
// rivalData 193659
Value w23669(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.S43_6761, NM(2551), SITE(205404));
}
// over24 194131
Value w23696(const Call& c) { Globals& G = *now_; (void)c;      
Value q2_123552 = ({ const Value t303889 = listed({({ const Value t303887[] = {TX(5106)}; call(G.__6734, undefined, t303887, uint32_t(1)); }), ({ const Value t303888[] = {TX(5107)}; call(G.__6734, undefined, t303888, uint32_t(1)); })}); ({ const Value t303890[] = {Value(function(w23697, "", 1, {}, 2))}; invoke(t303889, NM(16), SITE(205742), t303890, uint32_t(1)); }); }); double foot8_123553 = ({ Value t303892 = global(NM(10), SITE(205743)); (num(t303892) - ({ Value t303891 = get(element(q2_123552, 0.0), NM(2081), SITE(205744)); Jmax(num(t303891), num(get(element(q2_123552, 1.0), NM(2081), SITE(205745)))); })); }); double top3_123554 = ({ Value t303894 = global(NM(10), SITE(205746)); (num(t303894) - ({ Value t303893 = get(element(q2_123552, 0.0), NM(13), SITE(205747)); Jmax(num(t303893), num(get(element(q2_123552, 1.0), NM(13), SITE(205748)))); })); });
return (truthy(({ const Value t303896 = ({ const Value t303895 = call(G.unseen_6823, undefined, nullptr, uint32_t(0)); !truthy(t303895) ? t303895 : Value((foot8_123553 > 90.0)); }); !truthy(t303896) ? t303896 : Value(((top3_123554 - foot8_123553) > 30.0)); })) ? made(SHAPE(1504), {Value(foot8_123553), Value(top3_123554)}) : null);
}
// keyDown 194627
Value w23760(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.keyAt_6910 = ({ const Value t304293 = global(NM(218), SITE(206143)); invoke(t304293, NM(219), SITE(206144), nullptr, uint32_t(0)); }));
Value t_123639 = get(G.host4_6742, NM(219), SITE(206145));
(void)({ const Value t304294[] = {G.keyT_6908}; call(global(NM(1327), SITE(206146)), undefined, t304294, uint32_t(1)); });
(void)(G.keyT_6908 = Value(0.0));
if (((less(get(t_123639, NM(2000), SITE(206147)), Value(0.0), 2) && !truthy(get(G.S43_6761, NM(680), SITE(206148)))) && !truthy(get(G.tour_7079, NM(2529), SITE(206149))))) {
{
(void)(G.keyIs_6909 = TX(2));
bool st6_123640 = equal(get(G.S43_6761, NM(1221), SITE(206150)), TX(52));
if ((!st6_123640 || less(get(get(G.S43_6761, NM(2537), SITE(206151)), NM(2538), SITE(206152)), Value(1.0), 1))) {
(void)f6819();
}
if (st6_123640) {
(void)f6839();
}
return undefined;
}
}
(void)(G.keyIs_6909 = (!less(get(t_123639, NM(449), SITE(206154)), Value(0.0), 1) ? TX(2612) : (less(get(t_123639, NM(2532), SITE(206153)), Value(0.0), 1) ? TX(3560) : TX(3026))));
if (equal(G.keyIs_6909, TX(2612))) {
{
(void)({ const Value t304295[] = {Value(true)}; call(G.power_6914, undefined, t304295, uint32_t(1)); });
if (truthy(call(G.easy_6932, undefined, nullptr, uint32_t(0)))) {
(void)({ const Value t304296[] = {Value(true)}; call(G.crank7_6922, undefined, t304296, uint32_t(1)); });
} else {
(void)(G.keyT_6908 = ({ const Value t304297[] = {Value(function(w23761, "", 0, {}, 2)), Value(650.0)}; call(global(NM(223), SITE(206155)), undefined, t304297, uint32_t(2)); }));
}
}
} else {
if (equal(G.keyIs_6909, TX(3026))) {
{
if (truthy(G.cranking_6921)) {
return undefined;
}
(void)(G.keyT_6908 = (truthy(call(G.easy_6932, undefined, nullptr, uint32_t(0))) ? ({ const Value t304298[] = {Value(function(w23762, "", 0, {}, 2)), Value(600.0)}; call(global(NM(223), SITE(206156)), undefined, t304298, uint32_t(2)); }) : ({ const Value t304299[] = {Value(function(w23763, "", 0, {}, 2)), Value(280.0)}; call(global(NM(223), SITE(206157)), undefined, t304299, uint32_t(2)); })));
}
} else {
if (less(get(t_123639, NM(1991), SITE(206158)), Value(3.0), 0)) {
(void)({ const Value t304300[] = {Value(false)}; call(G.power_6914, undefined, t304300, uint32_t(1)); });
} else {
(void)(G.keyT_6908 = ({ const Value t304301[] = {Value(function(w23764, "", 0, {}, 2)), Value(350.0)}; call(global(NM(223), SITE(206159)), undefined, t304301, uint32_t(2)); }));
}
}
}
return undefined;
}
// walk5 194727
Value w23779(const Call& c) { Globals& G = *now_; (void)c;     Value v_123646 = c[0]; 
(void)({ const Value t304359[] = {G.backT_6925}; call(global(NM(1327), SITE(206207)), undefined, t304359, uint32_t(1)); });
if (truthy(v_123646)) {
{
(void)(G.backAt_6924 = ({ const Value t304360 = global(NM(218), SITE(206208)); invoke(t304360, NM(219), SITE(206209), nullptr, uint32_t(0)); }));
(void)({ const Value t304361[] = {Value(true)}; call(G.walks_6927, undefined, t304361, uint32_t(1)); });
}
} else {
if (truthy(G.back5_6923)) {
(void)(G.backT_6925 = ({ const Value t304362[] = {Value(function(w23780, "", 0, {}, 2)), Value(Jmax(0.0, num(({ double t304365 = ({ double t304364 = G.STEP19_6926; (t304364 - num(({ const Value t304363 = global(NM(218), SITE(206211)); invoke(t304363, NM(219), SITE(206212), nullptr, uint32_t(0)); }))); }); add(Value(t304365), G.backAt_6924); }))))}; call(global(NM(223), SITE(206210)), undefined, t304362, uint32_t(2)); }));
}
}
return undefined;
}
// togAbs 195051
Value w23830(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t304627[] = {TX(5169)}; call(G.flip3_6965, undefined, t304627, uint32_t(1)); });
}
// function 195684
Value w24016(const Call& c) { (void)c;   const Value code_123953 = c.fn->held_()[0];  Value c2_123957 = c[0]; 
return Value(!equal(c2_123957, code_123953));
}
// levelName 196132
Value w24061(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t305971[] = {get(G.S43_6761, NM(702), SITE(207591)), call(G.ruled2_6845, undefined, nullptr, uint32_t(0))}; call(G.levelName_4797, undefined, t305971, uint32_t(2)); });
}
// function 196388
Value w24115(const Call& c) { Globals& G = *now_; (void)c;   const Value i_124051 = c.fn->held_()[0];  Value c2_124054 = c[0]; 
return Value(({ Value t306156 = get(c2_124054, NM(104), SITE(207784)); equal(t306156, get(element(G.COURSES_5282, i_124051), NM(104), SITE(207785))); }));
}
// function 196651
Value w24175(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.upDown_6855, undefined, nullptr, uint32_t(0));
}
// function 196656
Value w24185(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.togLights_6903, undefined, nullptr, uint32_t(0));
}
// bottled 197046
Value w24230(const Call& c) { Globals& G = *now_; (void)c;     Value t_124181 = c[0]; 
bool kit5_124182 = less(get(get(get(G.S43_6761, NM(1137), SITE(208240)), NM(2346), SITE(208241)), NM(2289), SITE(208242)), Value(0.0), 1); Value now4_124183 = ({ const Value t306753 = global(NM(218), SITE(208243)); invoke(t306753, NM(219), SITE(208244), nullptr, uint32_t(0)); }); Value u_124184 = ({ const Value t306754[] = {TX(19817)}; call(G.__6734, undefined, t306754, uint32_t(1)); }); Value hands2_124185 = ({ const Value t306755 = get(G.body2_6735, NM(18), SITE(208245)); ({ const Value t306756[] = {TX(5058)}; invoke(t306755, NM(2082), SITE(208246), t306756, uint32_t(1)); }); });
if ((kit5_124182 && less(get(t_124181, NM(2289), SITE(208247)), Value(0.1), 1))) {
(void)(G.shotAt_7178 = now4_124183);
}
(void)({ Value t306758 = G.HUD_71; ({ const bool t306757 = (kit5_124182 && (((num(now4_124183) - num(G.shotAt_7178)) < 4000.0) || !less(get(t_124181, NM(908), SITE(208248)), Value(0.0), 1))); set(t306758, NM(2289), Value(t306757), SITE(208249)); t306757; }); });
Value w_124186 = (kit5_124182 ? add(Value(Jround(num(({ const Value t306759 = get(t_124181, NM(908), SITE(208250)); truthy(t306759) ? t306759 : Value(0.0); })))), TX(5113)) : TX(10));
if (!equal(get(get(u_124184, NM(22), SITE(208251)), NM(29), SITE(208252)), w_124186)) {
(void)({ const Value t306760 = w_124186; set(get(u_124184, NM(22), SITE(208253)), NM(29), t306760, SITE(208254)); t306760; });
}
if (truthy(({ const Value t306773 = ({ const Value t306768 = ({ const Value t306767 = ({ const Value t306766 = ({ const Value t306765 = ({ const Value t306764 = ({ const Value t306763 = ({ const Value t306762 = ({ const bool t306761 = ((G.shotTold_7179 || !kit5_124182) || less(get(G.HUD_71, NM(551), SITE(208255)), Value(2.0), 1)); t306761 ? Value(t306761) : G.sheet9_6985; }); truthy(t306762) ? t306762 : call(G.away2_7076, undefined, nullptr, uint32_t(0)); }); truthy(t306763) ? t306763 : Value(!less(get(t_124181, NM(908), SITE(208256)), Value(0.0), 1)); }); truthy(t306764) ? t306764 : Value(less(get(t_124181, NM(2289), SITE(208257)), Value(0.1), 1)); }); truthy(t306765) ? t306765 : Value(less(get(G.S43_6761, NM(2026), SITE(208258)), Value(0.6), 0)); }); truthy(t306766) ? t306766 : Value(less(now4_124183, G.sayT_6799, 0)); }); truthy(t306767) ? t306767 : Value(!truthy(call(G.nosOn_6826, undefined, nullptr, uint32_t(0)))); }); truthy(t306768) ? t306768 : Value(!(equal(get(G.S43_6761, NM(1221), SITE(208260)), TX(52)) ? equal(call(G.phase_6940, undefined, nullptr, uint32_t(0)), Value(2.0)) : less(get(t_124181, NM(1991), SITE(208259)), Value(25.0), 1))); }); truthy(t306773) ? t306773 : Value(((!truthy(hands2_124185) && !truthy(({ const Value t306769 = get(G.body2_6735, NM(18), SITE(208261)); ({ const Value t306770[] = {TX(1949)}; invoke(t306769, NM(2082), SITE(208262), t306770, uint32_t(1)); }); }))) && !truthy(({ const Value t306771 = get(G.body2_6735, NM(18), SITE(208263)); ({ const Value t306772[] = {TX(2594)}; invoke(t306771, NM(2082), SITE(208264), t306772, uint32_t(1)); }); })))); }))) {
return undefined;
}
(void)(G.shotTold_7179 = true);
Value n3_124187 = ({ const Value t306774 = G.store4_5144; ({ const Value t306775[] = {TX(19818), Value(0.0)}; invoke(t306774, NM(75), SITE(208265), t306775, uint32_t(2)); }); }); Value b_124188 = (truthy(hands2_124185) ? ({ const Value t306776 = G.pad2_7150; ({ const Value t306777[] = {element(({ const Value t306778[] = {get(get(G.pad2_7150, NM(16), SITE(208266)), NM(2054), SITE(208267))}; call(G.codes_5584, undefined, t306778, uint32_t(1)); }), 0.0)}; invoke(t306776, NM(91), SITE(208268), t306777, uint32_t(1)); }); }) : TX(2));
if (truthy(({ const bool t306780 = less(n3_124187, Value(4.0), 3); t306780 ? Value(t306780) : ({ const Value t306779 = hands2_124185; !truthy(t306779) ? t306779 : Value(!truthy(b_124188)); }); }))) {
return undefined;
}
(void)({ const Value t306781 = G.store4_5144; ({ const Value t306782[] = {TX(19818), add(n3_124187, Value(1.0))}; invoke(t306781, NM(76), SITE(208269), t306782, uint32_t(2)); }); });
(void)({ const Value t306783[] = {(truthy(hands2_124185) ? glue({b_124188, TX(19819)}) : TX(5270)), TX(4932), Value(3500.0)}; call(G.say4_8456, undefined, t306783, uint32_t(3)); });
return undefined;
}
void endOf5() {}
extern const Place PLACES5[] = {{(const void*)w26, "leafwork.js:46 function"},
{(const void*)w72, "loads.js:46 function"},
{(const void*)w87, "traffic.js:25 lam"},
{(const void*)w137, "traffic.js:520 function"},
{(const void*)w169, "carforms.js:393 function"},
{(const void*)f172, "bodylight.js:18 make6"}, {(const void*)w172, "bodylight.js:18 make6"},
{(const void*)w302, "carart.js:1511 function"},
{(const void*)f341, "carart.js:1596 grad"},
{(const void*)w359, "carart.js:1644 function"},
{(const void*)f411, "form.js:11 line3"},
{(const void*)f417, "flow.js:8 stream"},
{(const void*)f753, "road.js:32 next3"},
{(const void*)f808, "road.js:206 windAt"}, {(const void*)w808, "road.js:206 windAt"},
{(const void*)w937, "figure.js:156 function"},
{(const void*)f1125, "wildkin.js:53 neck"},
{(const void*)f1153, "nature.js:19 tameLeaves"},
{(const void*)f1225, "roadstop.js:16 trace5"},
{(const void*)w1244, "roadstop.js:38 disc"},
{(const void*)w1321, "restplace.js:89 function"},
{(const void*)w1351, "stationlocal.js:64 when"},
{(const void*)g1429, "stationlocal.js:116 function"}, {(const void*)w1429, "stationlocal.js:116 function"},
{(const void*)g1467, "stationlocal.js:134 function"}, {(const void*)w1467, "stationlocal.js:134 function"},
{(const void*)g1522, "stationwild.js:10 function"}, {(const void*)w1522, "stationwild.js:10 function"},
{(const void*)g1548, "stationwild.js:20 function"}, {(const void*)w1548, "stationwild.js:20 function"},
{(const void*)g1652, "stationwild.js:62 function"}, {(const void*)w1652, "stationwild.js:62 function"},
{(const void*)w1725, "stationrest.js:63 function"},
{(const void*)g1849, "stationmoon.js:25 function"}, {(const void*)w1849, "stationmoon.js:25 function"},
{(const void*)f1894, "stationway.js:22 r4"},
{(const void*)f1980, "clouds.js:105 h4"},
{(const void*)f2054, "shopwrecks.js:94 plane"}, {(const void*)w2054, "shopwrecks.js:94 plane"},
{(const void*)f2198, "roadpaint.js:87 done2"},
{(const void*)f2415, "roadview.js:588 thing2"},
{(const void*)f2456, "roadview.js:664 dust2"}, {(const void*)w2456, "roadview.js:664 dust2"},
{(const void*)f2465, "roadview.js:724 banks2"},
{(const void*)w2494, "roadview.js:750 function"},
{(const void*)f2660, "roadview.js:689 RZ"},
{(const void*)w2848, "nevadaland.js:68 function"},
{(const void*)w2879, "nevadaland.js:136 function"},
{(const void*)w2916, "nevadacanyon.js:46 function"},
{(const void*)w2994, "africalittles.js:106 function"},
{(const void*)w3066, "africamarket.js:67 function"},
{(const void*)f3130, "asiaview.js:197 ok2"},
{(const void*)w3208, "asiaplaces.js:138 function"},
{(const void*)f3243, "africaplaces.js:106 street3"},
{(const void*)w3331, "floridaplaces.js:73 function"},
{(const void*)w3343, "floridaplaces.js:104 function"},
{(const void*)f3378, "moonlock.js:43 visit3"},
{(const void*)w3379, "moonlock.js:46 function"},
{(const void*)w3475, "mooncity.js:108 function"},
{(const void*)w3506, "mooncity.js:129 function"},
{(const void*)f3573, "mooncity.js:212 front7"},
{(const void*)w3611, "moonsky.js:16 function"},
{(const void*)w3634, "moonsky.js:80 function"},
{(const void*)w3676, "moonlockview.js:127 function"},
{(const void*)f3784, "japankit.js:183 mist3"},
{(const void*)f3869, "japantokyo.js:174 wall6"}, {(const void*)w3869, "japantokyo.js:174 wall6"},
{(const void*)f3960, "japansights.js:58 zojo"}, {(const void*)w3960, "japansights.js:58 zojo"},
{(const void*)f3983, "japanplaces.js:6 hut7"}, {(const void*)w3983, "japanplaces.js:6 hut7"},
{(const void*)f4002, "japanroad.js:27 ring7"},
{(const void*)f4097, "bridges.js:48 P15"},
{(const void*)w4175, "earth.js:93 function"},
{(const void*)f4178, "earth.js:100 fan2"},
{(const void*)w4201, "gorge.js:13 function"},
{(const void*)f4236, "gorge.js:81 r4"}, {(const void*)w4236, "gorge.js:81 r4"},
{(const void*)w4407, "borewall.js:37 function"},
{(const void*)f4446, "sites.js:300 layout2"},
{(const void*)w4466, "sites.js:320 function"},
{(const void*)w4478, "sites.js:335 function"},
{(const void*)f4633, "form3.js:152 hw"},
{(const void*)f4785, "lineup.js:51 aside2"},
{(const void*)f4814, "cast.js:52 box11"},
{(const void*)f4854, "meet.js:19 box11"},
{(const void*)f4873, "meet.js:102 steam2"}, {(const void*)w4873, "meet.js:102 steam2"},
{(const void*)f4965, "cliffs.js:13 out10"},
{(const void*)f5019, "skin.js:20 bare6"},
{(const void*)f5176, "solid.js:88 flip4"}, {(const void*)w5176, "solid.js:88 flip4"},
{(const void*)w5187, "solid.js:98 function"},
{(const void*)f5240, "solid.js:147 pic4"}, {(const void*)w5240, "solid.js:147 pic4"},
{(const void*)w5265, "out.js:79 at19"},
{(const void*)f5278, "rows.js:8 even"},
{(const void*)w5299, "gl.js:342 function"},
{(const void*)f5332, "rear.js:71 X"}, {(const void*)w5332, "rear.js:71 X"},
{(const void*)w5347, "fork.js:28 function"},
{(const void*)f5354, "scene.js:202 arm2"},
{(const void*)f5356, "scene.js:213 person4"}, {(const void*)w5356, "scene.js:213 person4"},
{(const void*)f5424, "rival.js:27 voice"},
{(const void*)f5486, "board.js:67 lines5"}, {(const void*)w5486, "board.js:67 lines5"},
{(const void*)w5504, "board.js:122 function"},
{(const void*)w5627, "builder.js:47 step"},
{(const void*)f5649, "builder.js:98 ev"},
{(const void*)f5837, "career.js:449 driveOffers"},
{(const void*)f5915, "career.js:811 verdict2"},
{(const void*)f5917, "career.js:814 recordRun"},
{(const void*)w5924, "career.js:846 function"},
{(const void*)w5984, "career.js:935 function"},
{(const void*)w6092, "shopmarta.js:18 function"},
{(const void*)w6138, "shopunder.js:49 view"},
{(const void*)w6153, "shopollie.js:62 function"},
{(const void*)w6200, "shopollie.js:132 function"},
{(const void*)w6209, "shopollie.js:144 function"},
{(const void*)w6245, "shopdrive.js:42 function"},
{(const void*)w6375, "shopshed.js:143 at"},
{(const void*)w6613, "shopacts.js:111 at"},
{(const void*)f6803, "main.js:19 byPlace"},
{(const void*)w6967, "draw.js:43 function"},
{(const void*)w7011, "draw.js:178 lens"},
{(const void*)w7025, "draw.js:195 byKey"},
{(const void*)w7042, "draw.js:221 function"},
{(const void*)w7046, "draw.js:225 function"},
{(const void*)w7047, "draw.js:227 glare"},
{(const void*)f7191, "dials2.js:98 part3"},
{(const void*)w7238, "dials2.js:225 back"},
{(const void*)w7316, "dials2.js:413 function"},
{(const void*)w7379, "dials.js:83 path"},
{(const void*)w7389, "dials.js:90 wood"},
{(const void*)w7455, "dials.js:193 function"},
{(const void*)w7581, "dials.js:430 back"},
{(const void*)w7582, "dials.js:433 X"},
{(const void*)w7618, "dials.js:500 squat"},
{(const void*)w7768, "clocks.js:278 depth"},
{(const void*)w7784, "clocks.js:323 needle"},
{(const void*)w7919, "motion.js:102 line"},
{(const void*)w7951, "paint.js:78 draw"},
{(const void*)w8062, "threewheel.js:67 function"},
{(const void*)w8129, "traffic.js:141 lid"},
{(const void*)w8144, "traffic.js:178 nose"},
{(const void*)w8179, "traffic.js:253 back"},
{(const void*)w8237, "traffic.js:345 nose"},
{(const void*)w8245, "traffic.js:360 back"},
{(const void*)w8326, "traffic.js:500 nose"},
{(const void*)w8571, "bones.js:40 function"},
{(const void*)w8596, "dusk.js:26 function"},
{(const void*)w8623, "carart.js:1318 num3"},
{(const void*)w8765, "young.js:515 front"},
{(const void*)w8847, "street.js:13 under2"},
{(const void*)w8891, "street.js:416 function"},
{(const void*)w8990, "tells.js:5 heat"},
{(const void*)w8997, "cars3.js:19 mesh"},
{(const void*)w9025, "cars3.js:238 front"},
{(const void*)w9041, "cars3.js:382 function"},
{(const void*)w9072, "cars2.js:190 dash"},
{(const void*)w9100, "groupc.js:9 T44"},
{(const void*)w9114, "groupc.js:122 dash"},
{(const void*)w9176, "hoods.js:84 draw"},
{(const void*)w9283, "street.js:61 door"},
{(const void*)w9384, "peoples.js:44 pickOf"},
{(const void*)w9410, "form.js:18 solid"},
{(const void*)w9512, "trains.js:8 n"},
{(const void*)w9519, "sightnames.js:46 sightOf"},
{(const void*)f9661, "germanchurches.js:62 age2"},
{(const void*)w9687, "germanydom.js:45 sure"},
{(const void*)w9715, "germanydom.js:101 warm2"},
{(const void*)w9932, "alpsview.js:158 market"},
{(const void*)w9996, "germanysights.js:99 function"},
{(const void*)w10034, "germanysights.js:180 function"},
{(const void*)w10111, "germanyland.js:169 move"},
{(const void*)w10145, "germanylittles.js:4 out"},
{(const void*)w10182, "germanylittles.js:67 storknest"},
{(const void*)w10234, "europe.js:56 species"},
{(const void*)w10301, "roadfine.js:56 row2"},
{(const void*)w10358, "roadhorn.js:43 mind"},
{(const void*)w10364, "roadhorn.js:61 flash"},
{(const void*)w10389, "roadfast.js:12 in"},
{(const void*)w10517, "roadroom.js:50 list"},
{(const void*)w10533, "roadhand.js:13 function"},
{(const void*)w10640, "roadcount.js:55 weekday"},
{(const void*)w10871, "figure.js:22 thumb"},
{(const void*)w10895, "figure.js:47 doze"},
{(const void*)w10909, "figure.js:61 fiddle"},
{(const void*)w10952, "figure.js:104 golf"},
{(const void*)w10957, "figure.js:109 jack"},
{(const void*)w10990, "fauna.js:10 function"},
{(const void*)w11045, "roadbeasts.js:63 own4"},
{(const void*)w11051, "roadside.js:14 paved"},
{(const void*)w11174, "stationroom.js:54 function"},
{(const void*)f11273, "roadstop.js:164 past"},
{(const void*)w11323, "stationlocal.js:33 table3"},
{(const void*)w11353, "stationrest.js:37 function"},
{(const void*)w11399, "stationplays.js:98 function"},
{(const void*)w11594, "stationlife.js:195 behind"},
{(const void*)w11689, "stationlife.js:267 smoke"},
{(const void*)w11927, "clouds.js:147 lot"},
{(const void*)w12035, "wild.js:70 tiles"},
{(const void*)w12064, "wild.js:118 pieces"},
{(const void*)w12074, "wild.js:136 function"},
{(const void*)w12197, "shopthings.js:85 clutch"},
{(const void*)f12276, "shopwrecks.js:67 turn8"},
{(const void*)w12386, "roadpaint.js:13 tarCol"},
{(const void*)w12505, "roadview.js:159 function"},
{(const void*)f12656, "alpsland.js:22 mat5"}, {(const void*)w12656, "alpsland.js:22 mat5"},
{(const void*)w12866, "nevadaview.js:157 people2"},
{(const void*)w12951, "nevadaview.js:293 photo"},
{(const void*)w12964, "nevadaview.js:317 function"},
{(const void*)w13002, "nevadaland.js:26 stem"},
{(const void*)w13053, "nevadaregions.js:6 night"},
{(const void*)w13081, "nevadacanyon.js:10 dip"},
{(const void*)w13095, "nevadathird.js:10 species"},
{(const void*)w13143, "nevadasights.js:44 silvercamp"},
{(const void*)w13173, "nevadasights.js:79 localcasino"},
{(const void*)w13193, "nevadasights.js:100 fireview"},
{(const void*)w13218, "nevadasights.js:130 function"},
{(const void*)w13264, "nevadalittles.js:14 tint"},
{(const void*)w13306, "nevadalittles.js:70 condor"},
{(const void*)f13499, "africaplants.js:9 h4"},
{(const void*)w13524, "africaplants.js:32 quiver"},
{(const void*)w13595, "africalittles.js:37 buffalos"},
{(const void*)w13648, "africalittles.js:76 footballkids"},
{(const void*)w13680, "africaview.js:10 dam"},
{(const void*)f13697, "africaview.js:30 herd"},
{(const void*)w13704, "africaview.js:33 function"},
{(const void*)w13706, "africaview.js:34 shops"},
{(const void*)w13754, "africaview.js:79 shipwreck"},
{(const void*)f13764, "africaview.js:152 r4"},
{(const void*)w13856, "africamarket.js:44 function"},
{(const void*)w13942, "asiaview.js:65 wetbush"},
{(const void*)w14058, "asiaview.js:412 liondance"},
{(const void*)w14134, "asiaplaces.js:193 brickshrines"},
{(const void*)w14427, "asiabazaar.js:53 function"},
{(const void*)w14451, "asiabazaar.js:80 function"},
{(const void*)w14560, "floridaview.js:148 function"},
{(const void*)w14676, "floridaview.js:282 function"},
{(const void*)w14713, "floridaplaces.js:20 roll4"},
{(const void*)w14730, "floridaplaces.js:89 person2"},
{(const void*)w14734, "floridaplaces.js:145 starisle"},
{(const void*)w14818, "floridaplaces.js:229 assembly"},
{(const void*)w15027, "moonstamp.js:11 q"},
{(const void*)w15058, "moonstamp.js:64 stack"},
{(const void*)f15094, "moontown.js:36 r4"},
{(const void*)w15128, "moontown.js:72 flight2"},
{(const void*)w15155, "moontown.js:106 pong"},
{(const void*)f15183, "mooncity.js:15 wall6"},
{(const void*)w15258, "moonlockview.js:11 role"},
{(const void*)w15333, "mooncars.js:4 add6"},
{(const void*)f15386, "dreamview.js:95 f3"}, {(const void*)w15386, "dreamview.js:95 f3"},
{(const void*)w15470, "japankit.js:16 maple"},
{(const void*)w15482, "japankit.js:20 rgb9"},
{(const void*)w15501, "japankit.js:71 chigi"},
{(const void*)w15593, "japantokyo.js:160 townhouse2"},
{(const void*)f15617, "japansights.js:7 at19"},
{(const void*)w15737, "japanlittles.js:30 mast3"},
{(const void*)w15801, "japanlittles.js:101 yatai"},
{(const void*)w15833, "japanlittles.js:133 function"},
{(const void*)w15976, "stamps.js:20 paint_"},
{(const void*)w16032, "bridges.js:5 dim4"},
{(const void*)w16187, "rails.js:70 function"},
{(const void*)w16223, "sites.js:23 face"},
{(const void*)w16337, "sites.js:178 up"},
{(const void*)w16349, "sites.js:213 up"},
{(const void*)w16352, "sites.js:214 h4"},
{(const void*)w16505, "moon.js:67 RING"},
{(const void*)f16568, "moon.js:120 Q6"},
{(const void*)w16639, "moon.js:158 function"},
{(const void*)w16734, "moon.js:244 v"},
{(const void*)w16904, "scene.js:42 free"},
{(const void*)w16980, "scene.js:179 finer"},
{(const void*)w17066, "scene.js:239 blown"},
{(const void*)w17141, "scene.js:316 function"},
{(const void*)f17231, "scene.js:450 shade10"},
{(const void*)w17246, "sky.js:6 wrap"},
{(const void*)w17292, "pen.js:28 lb"},
{(const void*)f17300, "pen.js:37 raw"},
{(const void*)w17311, "pen.js:49 plate"},
{(const void*)w17413, "maker.js:30 tell"},
{(const void*)w17454, "rules.js:45 function"},
{(const void*)w17584, "others.js:19 function"},
{(const void*)w17586, "others.js:23 constructor"},
{(const void*)w17643, "hall.js:3 put5"},
{(const void*)w17749, "view.js:165 function"},
{(const void*)w17904, "scene.js:134 kneel"},
{(const void*)w17906, "scene.js:136 thumb"},
{(const void*)w17923, "scene.js:153 sit"},
{(const void*)w17972, "scene.js:357 marshal"},
{(const void*)w18030, "scene.js:605 function"},
{(const void*)w18078, "crash.js:63 over_"},
{(const void*)w18087, "crash.js:92 bits"},
{(const void*)w18106, "ride.js:6 clamp21"},
{(const void*)w18179, "strip.js:89 function"},
{(const void*)w18202, "order.js:4 function"},
{(const void*)w18230, "profile.js:14 use"},
{(const void*)w18272, "garage.js:57 function"},
{(const void*)w18340, "link.js:35 states"},
{(const void*)w18343, "link.js:42 struck"},
{(const void*)w18376, "pace.js:21 acrossOf"},
{(const void*)w18432, "eveningroad.js:15 want"},
{(const void*)w18436, "eveningroad.js:20 function"},
{(const void*)w18456, "evening.js:25 choices"},
{(const void*)w18473, "evening.js:65 field"},
{(const void*)w18495, "crowd.js:32 constructor"},
{(const void*)w18533, "crowd.js:207 stir"},
{(const void*)w18559, "crowd.js:245 function"},
{(const void*)w18566, "crowd.js:256 function"},
{(const void*)w18569, "crowd.js:260 function"},
{(const void*)w18668, "surroundlife.js:78 function"},
{(const void*)w18681, "surroundlife.js:92 function"},
{(const void*)w18801, "surroundlife.js:208 function"},
{(const void*)w18842, "surround.js:51 function"},
{(const void*)w18902, "surround.js:114 function"},
{(const void*)w18934, "surround.js:148 function"},
{(const void*)w18985, "surround.js:190 function"},
{(const void*)w18992, "surround.js:215 cast"},
{(const void*)w19041, "surround.js:288 function"},
{(const void*)w19163, "station.js:240 function"},
{(const void*)w19246, "announcer.js:82 function"},
{(const void*)w19299, "announcer.js:128 function"},
{(const void*)w19355, "stage.js:142 hose"},
{(const void*)w19571, "roadaid.js:15 air"},
{(const void*)w19706, "tour.js:79 lefty"},
{(const void*)w19745, "tour.js:208 above"},
{(const void*)w19756, "tour.js:231 draw"},
{(const void*)w19777, "tour.js:256 on14"},
{(const void*)w19871, "hello.js:48 rest"},
{(const void*)w19877, "hello.js:54 function"},
{(const void*)w19952, "rumble.js:41 function"},
{(const void*)w20203, "story.js:326 only"},
{(const void*)w20264, "story.js:427 none"},
{(const void*)w20265, "story.js:430 tease"},
{(const void*)w20314, "story.js:516 function"},
{(const void*)w20365, "career.js:115 function"},
{(const void*)w20493, "career.js:418 useLands"},
{(const void*)w20718, "career.js:676 riskOf"},
{(const void*)w20788, "career.js:974 function"},
{(const void*)w20795, "career.js:977 function"},
{(const void*)w20805, "career.js:1006 road"},
{(const void*)w20841, "career.js:1017 function"},
{(const void*)w20849, "career.js:1024 function"},
{(const void*)f20973, "careerrun.js:76 sum5"},
{(const void*)w21170, "shopunder.js:7 reach7"},
{(const void*)w21336, "shophome.js:1 ALWAYS"},
{(const void*)w21366, "shopdrive.js:1 css"},
{(const void*)w21375, "shopdrive.js:4 rng4"},
{(const void*)w21391, "shopdrive.js:60 function"},
{(const void*)w21452, "shophome.js:74 key6"},
{(const void*)w21801, "shoplife.js:39 at"},
{(const void*)w21858, "shopvoice.js:28 echoOf"},
{(const void*)w21875, "shopvoice.js:66 room"},
{(const void*)w21890, "shopsound.js:22 gain"},
{(const void*)w21924, "shopsound.js:66 function"},
{(const void*)w21973, "shop.js:59 function"},
{(const void*)f21992, "shop.js:83 layer"},
{(const void*)w22008, "shop.js:93 function"},
{(const void*)w22032, "shop.js:116 function"},
{(const void*)w22040, "shopview.js:18 save"},
{(const void*)w22157, "shopbig.js:61 hourOf2"},
{(const void*)w22210, "firstplaces.js:17 pools4"},
{(const void*)w22442, "tin.js:59 text"},
{(const void*)w22510, "lastweek.js:77 burst"},
{(const void*)w22588, "weekcard.js:100 heardshop"},
{(const void*)w22677, "weekcard.js:156 function"},
{(const void*)w22757, "storynear.js:26 FACE4"},
{(const void*)w22804, "storyart.js:60 function"},
{(const void*)w22839, "storyart.js:91 function"},
{(const void*)w22969, "storyart.js:147 function"},
{(const void*)w23048, "storyart.js:193 bracket"},
{(const void*)w23098, "storyart.js:210 teonear"},
{(const void*)w23136, "storyart.js:222 function"},
{(const void*)w23149, "storyart.js:229 function"},
{(const void*)w23203, "storyview.js:45 line"},
{(const void*)w23283, "roadcards.js:45 europe"},
{(const void*)w23314, "roadcards.js:64 way"},
{(const void*)w23370, "roadcards.js:105 back"},
{(const void*)w23382, "roadcards.js:118 draw"},
{(const void*)w23407, "careerview.js:72 count"},
{(const void*)w23465, "careerview.js:146 function"},
{(const void*)w23544, "careerview.js:220 line"},
{(const void*)w23582, "careerview.js:264 function"},
{(const void*)w23590, "careerview.js:268 function"},
{(const void*)w23617, "storyvoice.js:22 over"},
{(const void*)w23629, "main.js:21 function"},
{(const void*)w23669, "main.js:114 rivalData"},
{(const void*)w23696, "main.js:221 over24"},
{(const void*)w23760, "main.js:293 keyDown"},
{(const void*)w23779, "main.js:303 walk5"},
{(const void*)w23830, "main.js:348 togAbs"},
{(const void*)w24016, "main.js:501 function"},
{(const void*)w24061, "main.js:552 levelName"},
{(const void*)w24115, "main.js:591 function"},
{(const void*)w24175, "main.js:638 function"},
{(const void*)w24185, "main.js:638 function"},
{(const void*)w24230, "main.js:696 bottled"},
{(const void*)endOf5, nullptr}};
extern const size_t PLACED5 = sizeof PLACES5 / sizeof(Place);
