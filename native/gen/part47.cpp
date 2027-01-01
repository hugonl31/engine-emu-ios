#include "game.hpp"
// function 9153
Value w22(const Call& c) { (void)c;   const Value cx_8665 = c.fn->held_()[0]; const Value cy_8666 = c.fn->held_()[1]; Box* y02_8650 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value leafy_8646 = c.fn->held_()[3];  const Value t382 = listOf(c[0]); Value x_8668 = element(t382, 0.0); Value y_8669 = element(t382, 1.0); 
{ double q2_8670 = 1.0;
for (; (q2_8670 > 0.3); (void)(q2_8670 = (q2_8670 - 0.22))) {
{
Value u_8671 = add(cx_8665, Value(({ double t384 = (num(x_8668) - num(cx_8665)); (t384 * q2_8670); }))); Value v_8672 = add(cy_8666, Value(({ double t385 = (num(y_8669) - num(cy_8666)); (t385 * q2_8670); })));
if (truthy(f18(u_8671, v_8672, y02_8650, leafy_8646))) {
return listed({u_8671, v_8672});
}
}
} }
return listed({cx_8665, cy_8666});
}
// free4 9588
bool f46(Value a2_8984, Value b_8985, bool all6_8986, Value items_8976) { 
return !truthy(({ const Value t617 = items_8976; ({ const Value t618[] = {Value(function(w47, "", 1, {Value(all6_8986), b_8985, a2_8984}, 2))}; invoke(t617, NM(73), SITE(288), t618, uint32_t(1)); }); }));
}
// ROUND2 10848
Value f76(double s2_9202, double u_9203) { 
return listed({Value(0.0), Value(u_9203), Value((s2_9202 * std::sqrt((1.0 - (u_9203 * u_9203)))))});
}
// function 11395
Value w95(const Call& c) { (void)c;     Value p_9290 = c[0]; 
return element(p_9290, 1.0);
}
// P15 19887
Value f204(Value r4_10061, double i_10062, double f3_10063, double d_10064, Value n3_10056) { Globals& G = *now_; if (missing(f3_10063)) f3_10063 = 1.0; if (missing(d_10064)) d_10064 = 0.0; 
double a2_10065 = (((i_10062 / num(n3_10056)) * 2.0) * M_PI); double c2_10066 = std::cos(a2_10065); double s2_10067 = std::sin(a2_10065); const Value t2845 = r4_10061; needObject(t2845); Value v_10068 = get(t2845, NM(296), SITE(1358)); Value w_10069 = get(t2845, NM(4), SITE(1359)); Value u_10070 = get(t2845, NM(125), SITE(1360)); Value t_10071 = get(t2845, NM(174), SITE(1361));
return listed({({ const Value t2846[] = {({ const Value t2847[] = {({ const Value t2848[] = {listed({element(v_10068, 0.0), element(v_10068, 1.0), element(v_10068, 2.0)}), w_10069, Value(((c2_10066 * num(element(v_10068, 4.0))) * f3_10063))}; call(G.add_626, undefined, t2848, uint32_t(3)); }), u_10070, Value(((s2_10067 * num(element(v_10068, 3.0))) * f3_10063))}; call(G.add_626, undefined, t2847, uint32_t(3)); }), t_10071, Value(d_10064)}; call(G.add_626, undefined, t2846, uint32_t(3)); }), ({ const Value t2849[] = {({ const Value t2850[] = {({ const Value t2851[] = {listed({Value(0.0), Value(0.0), Value(0.0)}), w_10069, Value((c2_10066 / num(element(v_10068, 4.0))))}; call(G.add_626, undefined, t2851, uint32_t(3)); }), u_10070, Value((s2_10067 / num(element(v_10068, 3.0))))}; call(G.add_626, undefined, t2850, uint32_t(3)); })}; call(G.unit2_630, undefined, t2849, uint32_t(1)); })});
}
// function 23934
Value w297(const Call& c) { (void)c;     Value f3_10710 = c[0]; 
return get(f3_10710, NM(314), SITE(2090));
}
// function 24882
Value w345(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_11008 = c.fn->held_()[0]; const double r4_11005 = num(c.fn->held_()[1]); const Value base11_10750 = c.fn->held_()[2]; const Value ctx_10722 = c.fn->held_()[3]; const Value lv_10735 = c.fn->held_()[4]; const Value tone3_10740 = c.fn->held_()[5]; const Value line10_11012 = c.fn->held_()[6]; const bool fine2_11013 = truthy(c.fn->held_()[7]); const Value P15_10739 = c.fn->held_()[8]; const double u_10748 = num(c.fn->held_()[9]);   
Value col_11042 = (truthy(get(m3_11008, NM(347), SITE(3184))) ? TX(423) : f350(P15_10739));
(void)f340(Value(r4_11005), Value((r4_11005 - num(get(m3_11008, NM(68), SITE(3185))))), ctx_10722);
(void)({ const Value t5347 = base11_10750; set(ctx_10722, NM(30), t5347, SITE(3186)); t5347; });
(void)({ const Value t5351 = f341(listed({({ const Value t5348[] = {col_11042, TX(309), Value(0.55)}; call(G.mix4_712, undefined, t5348, uint32_t(3)); }), col_11042, ({ const Value t5349[] = {col_11042, TX(365), Value(0.45)}; call(G.mix4_712, undefined, t5349, uint32_t(3)); }), ({ const Value t5350[] = {col_11042, TX(309), Value(0.1)}; call(G.mix4_712, undefined, t5350, uint32_t(3)); })}), Value(r4_11005), ctx_10722, tone3_10740); set(ctx_10722, NM(27), t5351, SITE(3187)); t5351; });
(void)({ const Value t5352 = ctx_10722; ({ const Value t5353[] = {TX(194)}; invoke(t5352, NM(204), SITE(3188), t5353, uint32_t(1)); }); });
if (truthy(({ const Value t5354 = get(m3_11008, NM(348), SITE(3189)); !truthy(t5354) ? t5354 : lv_10735; }))) {
{
(void)({ const Value t5355 = ctx_10722; invoke(t5355, NM(119), SITE(3190), nullptr, uint32_t(0)); });
(void)({ const Value t5356 = ctx_10722; ({ const Value t5357[] = {Value(0.0), Value(0.0), Value((r4_11005 - 0.55)), Value(0.0), Value(G.TAU6_678)}; invoke(t5356, NM(275), SITE(3191), t5357, uint32_t(5)); }); });
(void)({ const double t5358 = 0.7; set(ctx_10722, NM(290), Value(t5358), SITE(3192)); t5358; });
(void)({ const Value t5360 = ({ const Value t5359[] = {get(m3_11008, NM(348), SITE(3193))}; call(tone3_10740, undefined, t5359, uint32_t(1)); }); set(ctx_10722, NM(289), t5360, SITE(3194)); t5360; });
(void)({ const Value t5361 = ctx_10722; invoke(t5361, NM(291), SITE(3195), nullptr, uint32_t(0)); });
(void)f340(Value(r4_11005), Value((r4_11005 - num(get(m3_11008, NM(68), SITE(3196))))), ctx_10722);
}
}
(void)f303(Value(0.7), Value(0.8), u_10748, ctx_10722, base11_10750);
(void)({ const Value t5364 = (less(({ const Value t5363[] = {col_11042}; call(G.lumOf_722, undefined, t5363, uint32_t(1)); }), Value(0.2), 0) ? ({ const Value t5362[] = {TX(421)}; call(tone3_10740, undefined, t5362, uint32_t(1)); }) : line10_11012); set(ctx_10722, NM(289), t5364, SITE(3197)); t5364; });
(void)({ const Value t5365 = ctx_10722; invoke(t5365, NM(291), SITE(3198), nullptr, uint32_t(0)); });
(void)({ const Value t5366 = base11_10750; set(ctx_10722, NM(30), t5366, SITE(3199)); t5366; });
(void)({ const Value t5367 = ctx_10722; invoke(t5367, NM(119), SITE(3200), nullptr, uint32_t(0)); });
(void)({ const Value t5368 = ctx_10722; ({ const Value t5369[] = {Value(0.0), Value(0.0), get(m3_11008, NM(350), SITE(3201)), Value(0.0), Value(G.TAU6_678)}; invoke(t5368, NM(275), SITE(3202), t5369, uint32_t(5)); }); });
(void)({ const Value t5372 = ({ Value t5371 = element(({ Value t5370 = G.STUFF_691; element(t5370, get(m3_11008, NM(351), SITE(3203))); }), 0.0); f341(t5371, get(m3_11008, NM(350), SITE(3204)), ctx_10722, tone3_10740); }); set(ctx_10722, NM(27), t5372, SITE(3205)); t5372; });
(void)({ const Value t5373 = ctx_10722; invoke(t5373, NM(204), SITE(3206), nullptr, uint32_t(0)); });
(void)f303(Value(0.6), Value(0.8), u_10748, ctx_10722, base11_10750);
(void)({ const Value t5374 = line10_11012; set(ctx_10722, NM(289), t5374, SITE(3207)); t5374; });
(void)({ const Value t5375 = ctx_10722; invoke(t5375, NM(291), SITE(3208), nullptr, uint32_t(0)); });
if (fine2_11013) {
{
(void)({ const Value t5376 = ctx_10722; invoke(t5376, NM(119), SITE(3209), nullptr, uint32_t(0)); });
(void)({ const Value t5377 = ctx_10722; ({ const Value t5378[] = {Value(0.0), Value(0.0), Value(Jmin(1.5, (num(get(m3_11008, NM(350), SITE(3210))) * 0.4))), Value(0.0), Value(G.TAU6_678)}; invoke(t5377, NM(275), SITE(3211), t5378, uint32_t(5)); }); });
(void)({ const Value t5379 = base11_10750; set(ctx_10722, NM(30), t5379, SITE(3212)); t5379; });
(void)({ const Value t5381 = ({ const Value t5380[] = {TX(395)}; call(tone3_10740, undefined, t5380, uint32_t(1)); }); set(ctx_10722, NM(27), t5381, SITE(3213)); t5381; });
(void)({ const Value t5382 = ctx_10722; invoke(t5382, NM(204), SITE(3214), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// poolsIn 37958
Value f395(Value w_11385, double a2_11386, Value b_11387) { Globals& G = *now_; 
Value out10_11388 = Value(array()); double G22_11389 = 11.0;
if (truthy(({ const bool t6038 = equal(get(get(w_11385, NM(104), SITE(3712)), NM(80), SITE(3713)), TX(191)); t6038 ? Value(t6038) : get(w_11385, NM(482), SITE(3714)); }))) {
return out10_11388;
}
Value built3_11390 = f383(w_11385, Value((a2_11386 - 40.0)), add(b_11387, Value(40.0))); Value stops2_11391 = ({ const Value t6041 = ({ const Value t6039 = w_11385; ({ const Value t6040[] = {Value((a2_11386 - 200.0)), add(b_11387, Value(200.0))}; invoke(t6039, NM(100), SITE(3715), t6040, uint32_t(2)); }); }); ({ const Value t6042[] = {Value(function(w396, "", 1, {}, 2))}; invoke(t6041, NM(70), SITE(3716), t6042, uint32_t(1)); }); });
{ Box* i_11393 = box(Value(std::floor((a2_11386 / G22_11389))));
for (bool t6043 = false;; t6043 = true) { if (t6043) { i_11393 = box(i_11393->v); (i_11393->v = Value((num(i_11393->v) + 1.0)));
 } if (!({ Value t6044 = i_11393->v; less(t6044, Value(std::ceil((num(b_11387) / G22_11389))), 2); })) break;
{
double X_11394 = (num(i_11393->v) * G22_11389); Value c2_11395 = ({ const Value t6045 = w_11385; ({ const Value t6046[] = {Value(X_11394)}; invoke(t6045, NM(480), SITE(3717), t6046, uint32_t(1)); }); });
if ((!truthy(({ Value t6048; t6048 = ({ const Value t6049 = get(c2_11395, NM(329), SITE(3718)); if (t6049.none()) goto L6047; get(t6049, NM(487), SITE(3719)); }); L6047: t6048; })) || (X_11394 < 0.0))) {
continue;
}
Value T6_11396 = ({ const Value t6050[] = {c2_11395}; call(G.townOf_1045, undefined, t6050, uint32_t(1)); });
if (truthy(({ const Value t6051 = T6_11396; !truthy(t6051) ? t6051 : Value((less(Value(X_11394), add(get(T6_11396, NM(103), SITE(3720)), Value(8.0)), 0) || (X_11394 > (num(get(T6_11396, NM(101), SITE(3721))) - 8.0)))); }))) {
continue;
}
Value g_11397 = ({ const Value t6052[] = {w_11385, Value(X_11394)}; call(G.glowOf2_1039, undefined, t6052, uint32_t(2)); }); Value S44_11398 = ({ const Value t6053 = w_11385; ({ const Value t6054[] = {Value(X_11394)}; invoke(t6053, NM(497), SITE(3722), t6054, uint32_t(1)); }); });
for (Walk t6055(listed({Value((-1.0)), Value(1.0)})); t6055.next();) { Value side8_11399 = t6055.now();
{

if (truthy(({ const bool t6064 = (({ Value t6056 = f397(0.0, w_11385, side8_11399, i_11393); less(t6056, Value((0.35 + (0.6 * num(g_11397)))), 1); }) || !truthy(({ const Value t6057 = built3_11390; ({ const Value t6058[] = {Value(function(w398, "", 1, {Value(X_11394)}, 2))}; invoke(t6057, NM(73), SITE(3723), t6058, uint32_t(1)); }); }))); t6064 ? Value(t6064) : ({ const bool t6063 = less(side8_11399, Value(0.0), 1); !t6063 ? Value(t6063) : ({ const Value t6062 = ({ const Value t6059[] = {w_11385, Value((X_11394 - 8.0)), Value((X_11394 + 8.0))}; call(G.placeNear_1043, undefined, t6059, uint32_t(3)); }); truthy(t6062) ? t6062 : ({ const Value t6060 = stops2_11391; ({ const Value t6061[] = {Value(function(w399, "", 1, {Value(X_11394)}, 2))}; invoke(t6060, NM(73), SITE(3724), t6061, uint32_t(1)); }); }); }); }); }))) {
continue;
}
double kerb2_11401 = (less(side8_11399, Value(0.0), 0) ? (num(({ const Value t6065[] = {S44_11398}; call(G.farOf_299, undefined, t6065, uint32_t(1)); })) - 30.0) : (30.0 - num(({ const Value t6066[] = {S44_11398}; call(G.nearOf_298, undefined, t6066, uint32_t(1)); }))));
(void)({ const Value t6067 = out10_11388; ({ const Value t6068[] = {made(SHAPE(61), {Value((X_11394 + ((G22_11389 * (num(f397(1.0, w_11385, side8_11399, i_11393)) - 0.5)) * 0.7))), Value((num(side8_11399) * ((kerb2_11401 + 5.2) + (2.6 * num(f397(2.0, w_11385, side8_11399, i_11393)))))), Value((6.0 + (5.0 * num(f397(3.0, w_11385, side8_11399, i_11393))))), Value((5.4 + (3.0 * num(f397(4.0, w_11385, side8_11399, i_11393))))), ((less(g_11397, Value(1.0), 3) && less(f397(5.0, w_11385, side8_11399, i_11393), Value(0.55), 0)) ? ({ Value t6069 = G.NEON_1046; element(t6069, double(i32((num(f397(6.0, w_11385, side8_11399, i_11393)) * 6.0)) | i32(0.0))); }) : ({ Value t6070 = G.WARM3_1047; element(t6070, double(i32((num(f397(6.0, w_11385, side8_11399, i_11393)) * 3.0)) | i32(0.0))); })), Value(({ double t6071 = (0.3 + (0.3 * num(f397(7.0, w_11385, side8_11399, i_11393)))); (t6071 * (0.4 + (0.6 * num(g_11397)))); }))})}; invoke(t6067, NM(2), SITE(3725), t6068, uint32_t(1)); }); });
}
}
if ((Jmod(num(i_11393->v), 2.0) == 0.0)) {
(void)({ const Value t6072 = out10_11388; ({ const Value t6073[] = {made(SHAPE(61), {Value(X_11394), Value(((({ Value t6076 = ({ const Value t6074[] = {S44_11398}; call(G.nearOf_298, undefined, t6074, uint32_t(1)); }); (num(t6076) - num(({ const Value t6075[] = {S44_11398}; call(G.farOf_299, undefined, t6075, uint32_t(1)); }))); }) / 2.0) + 1.0)), Value(25.0), Value(((({ Value t6079 = ({ const Value t6077[] = {S44_11398}; call(G.farOf_299, undefined, t6077, uint32_t(1)); }); (num(t6079) - num(({ const Value t6078[] = {S44_11398}; call(G.nearOf_298, undefined, t6078, uint32_t(1)); }))); }) / 2.0) + 9.0)), listed({Value(255.0), Value(222.0), Value(178.0)}), Value((0.1 + (0.13 * num(g_11397))))})}; invoke(t6072, NM(2), SITE(3726), t6073, uint32_t(1)); }); });
}
}
} }
return out10_11388;
}
// line3 38158
Value f411(Value x_11485, Value y_11486) { Globals& G = *now_; 
if (!G.has2_1068) {
{
(void)(G.has2_1068 = true);
(void)(G.ax_1070 = x_11485);
(void)(G.ay_1071 = y_11486);
(void)({ const Value t6184 = get(G.P_1053, NM(276), SITE(3844)); ({ const Value t6185[] = {G.c_1055, x_11485, y_11486}; invoke(t6184, NM(516), SITE(3845), t6185, uint32_t(3)); }); });
return undefined;
}
}
double u_11487 = (num(x_11485) - num(G.ax_1070)); double v_11488 = (num(y_11486) - num(G.ay_1071)); double d_11489 = ({ double t6188 = ({ double t6186 = u_11487; (t6186 * u_11487); }); (t6188 + ({ double t6187 = v_11488; (t6187 * v_11488); })); });
if (((G.held_1069 && !G.open_1079) && ((({ double t6189 = d_11489; (t6189 < G.far2_1078); }) || (({ double t6192 = ({ double t6190 = G.lx_1074; (t6190 * v_11488); }); (t6192 - ({ double t6191 = G.ly_1075; (t6191 * u_11487); })); }) < 0.0)) || (({ double t6195 = ({ double t6193 = u_11487; (t6193 * G.hy_1077); }); (t6195 - ({ double t6194 = v_11488; (t6194 * G.hx_1076); })); }) < 0.0)))) {
{
(void)({ const Value t6196 = get(G.P_1053, NM(276), SITE(3846)); ({ const Value t6197[] = {G.c_1055, G.px_1072, G.py_1073}; invoke(t6196, NM(516), SITE(3847), t6197, uint32_t(3)); }); });
(void)(G.ax_1070 = G.px_1072);
(void)(G.ay_1071 = G.py_1073);
(void)(G.held_1069 = false);
(void)(u_11487 = (num(x_11485) - num(G.ax_1070)));
(void)(v_11488 = (num(y_11486) - num(G.ay_1071)));
(void)(d_11489 = ({ double t6200 = ({ double t6198 = u_11487; (t6198 * u_11487); }); (t6200 + ({ double t6199 = v_11488; (t6199 * v_11488); })); }));
}
}
double e_11490 = ({ double t6202 = G.THIN2_1067; (t6202 / ({ Value t6201 = (less(G.kx_1063, Value(0.0), 0) ? Value((-num(G.kx_1063))) : G.kx_1063); Jmax(num(t6201), num((less(G.ky_1064, Value(0.0), 0) ? Value((-num(G.ky_1064))) : G.ky_1064))); })); }); double q2_11491 = (e_11490 / ({ const double t6203 = std::sqrt(d_11489); truthy(t6203) ? t6203 : 1e-9; })); double a2_11492 = ({ double t6204 = u_11487; (t6204 + (q2_11491 * v_11488)); }); double b_11493 = ({ double t6205 = v_11488; (t6205 - (q2_11491 * u_11487)); }); double g_11494 = ({ double t6206 = u_11487; (t6206 - (q2_11491 * v_11488)); }); double h4_11495 = ({ double t6207 = v_11488; (t6207 + (q2_11491 * u_11487)); });
if ((!G.held_1069 || G.open_1079)) {
{
(void)(G.held_1069 = true);
(void)(G.open_1079 = (d_11489 <= (e_11490 * e_11490)));
(void)(G.lx_1074 = a2_11492);
(void)(G.ly_1075 = b_11493);
(void)(G.hx_1076 = g_11494);
(void)(G.hy_1077 = h4_11495);
}
} else {
{
if ((({ double t6208 = (G.lx_1074 * b_11493); (t6208 - (G.ly_1075 * a2_11492)); }) > 0.0)) {
{
(void)(G.lx_1074 = a2_11492);
(void)(G.ly_1075 = b_11493);
}
}
if ((({ double t6209 = (g_11494 * G.hy_1077); (t6209 - (h4_11495 * G.hx_1076)); }) > 0.0)) {
{
(void)(G.hx_1076 = g_11494);
(void)(G.hy_1077 = h4_11495);
}
}
}
}
(void)(G.far2_1078 = d_11489);
(void)(G.px_1072 = x_11485);
(void)(G.py_1073 = y_11486);
return undefined;
}
// dimBox 39692
Value w491(const Call& c) { (void)c;   Box* P15_11903 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a2_11948 = c[0]; Value b_11949 = c[1]; Value w_11950 = c[2]; Value h4_11951 = c[3]; Value t6792 = c[4]; if (t6792.undef()) t6792 = Value(0.2); Value q2_11952 = t6792; 
(void)({ const Value t6793 = P15_11903->v; ({ const Value t6794[] = {listed({listed({a2_11948, b_11949}), listed({add(a2_11948, w_11950), b_11949}), listed({add(a2_11948, w_11950), add(b_11949, h4_11951)}), listed({a2_11948, add(b_11949, h4_11951)})}), q2_11952}; invoke(t6793, NM(215), SITE(4249), t6794, uint32_t(2)); }); });
return undefined;
}
// function 41521
Value w567(const Call& c) { (void)c;     Value q2_12703 = c[0]; 
return Value(less(element(q2_12703, 1.0), Value(10.0), 0));
}
// function 46318
Value w623(const Call& c) { (void)c;     Value R6_13178 = c[0]; 
return Value((truthy(get(R6_13178, NM(648), SITE(5858))) ? 1.0 : 0.0));
}
// area6 46323
Value f629(Value l_13184, Value q2_13185, Value c2_13158, Value X_13168, Value Yb_13169, Value x_13154, Value m3_13156, Value y_13155) { 
(void)({ const Value t9431 = c2_13158; invoke(t9431, NM(119), SITE(5872), nullptr, uint32_t(0)); });
{ double i_13186 = 0.0;
for (; ({ double t9433 = i_13186; less(Value(t9433), lengthOf(l_13184, SITE(5873)), 0); }); (i_13186 = (i_13186 + 1.0))) {
(void)({ const Value t9434 = c2_13158; const Value t9435 = element(t9434, (truthy(i_13186) ? TX(257) : TX(258))); ({ const Value t9436[] = {f627(element(element(l_13184, i_13186), 0.0), x_13154, m3_13156), Value(f628(element(element(l_13184, i_13186), 1.0), y_13155, m3_13156))}; call(t9435, t9434, t9436, uint32_t(2)); }); });
} }
(void)({ const Value t9437 = c2_13158; invoke(t9437, NM(277), SITE(5874), nullptr, uint32_t(0)); });
(void)({ const Value t9438 = q2_13185; set(c2_13158, NM(27), t9438, SITE(5875)); t9438; });
(void)({ const Value t9439 = c2_13158; invoke(t9439, NM(204), SITE(5876), nullptr, uint32_t(0)); });
(void)({ const Value t9440 = c2_13158; invoke(t9440, NM(291), SITE(5877), nullptr, uint32_t(0)); });
return undefined;
}
// vary 48638
Value f677(Value x2_13588, Box* seed2_13433, Value id_13501) { Globals& G = *now_; 
return ({ const Value t10435[] = {Value(0.35), Value(1.55), ({ const Value t10436[] = {({ const Value t10437[] = {seed2_13433->v, add(Value(51.0), id_13501), Value((num(x2_13588) / 6500.0))}; call(G.noise_269, undefined, t10437, uint32_t(3)); }), Value((-0.7)), Value(0.7)}; call(G.ease_267, undefined, t10436, uint32_t(3)); })}; call(G.mix3_265, undefined, t10435, uint32_t(3)); });
}
// function 48746
Value w685(const Call& c) { (void)c;     Value o_13643 = c[0]; 
return get(o_13643, NM(418), SITE(6490));
}
// prev 48577
Value f754(Value c2_13893, Box* journeys9_13443, Box* JOURNEYS_13437, Box* seed2_13433) { 
return (truthy(get(c2_13893, NM(495), SITE(6723))) ? ({ Value t10767 = f746(get(c2_13893, NM(632), SITE(6719)), journeys9_13443, JOURNEYS_13437, seed2_13433); element(t10767, (num(get(c2_13893, NM(495), SITE(6720))) - 1.0)); }) : ({ const Value t10768 = f746(Value((num(get(c2_13893, NM(632), SITE(6721))) - 1.0)), journeys9_13443, JOURNEYS_13437, seed2_13433); ({ const Value t10769[] = {Value((-1.0))}; invoke(t10768, NM(81), SITE(6722), t10769, uint32_t(1)); }); }));
}
// function 48608
Value w777(const Call& c) { (void)c;   const Value q2_13943 = c.fn->held_()[0];  Value o_13944 = c[0]; 
return Value((({ double t10846 = ({ Value t10845 = get(q2_13943, NM(486), SITE(6772)); (num(t10845) - num(get(o_13944, NM(486), SITE(6773)))); }); (t10846 - num(get(o_13944, NM(207), SITE(6774)))); }) > 120000.0));
}
// function 49197
Value w823(const Call& c) { (void)c;   const double x_14097 = num(c.fn->held_()[0]);  Value w_14098 = c[0]; 
return Value((less(Value(x_14097), get(w_14098, NM(7), SITE(6948)), 3) && less(Value(x_14097), get(w_14098, NM(101), SITE(6949)), 0)));
}
// function 57014
Value w956(const Call& c) { (void)c;   const Value kit5_15196 = c.fn->held_()[0]; const Value o_15166 = c.fn->held_()[1]; const double R03_15209 = num(c.fn->held_()[2]); const Value skin4_15186 = c.fn->held_()[3]; const Value tint4_15171 = c.fn->held_()[4];   
return f961(kit5_15196, o_15166, R03_15209, skin4_15186, tint4_15171);
}
// tray 57551
Value w1029(const Call& c) { (void)c;   const Value x_15338 = c.fn->held_()[0]; const Value y_15339 = c.fn->held_()[1]; const Value tint4_15330 = c.fn->held_()[2]; const Value area6_15333 = c.fn->held_()[3];   
(void)({ double t14138 = (num(x_15338) - 0.1); Value t14139 = add(y_15339, Value(0.03)); f963(Value(t14138), t14139, 0.4, 0.03, ({ const Value t14137[] = {TX(520)}; call(tint4_15330, undefined, t14137, uint32_t(1)); }), undefined, area6_15333); });
for (Walk t14140(listed({Value((-0.04)), Value(0.08), Value(0.2)})); t14140.next();) { Value a2_15387 = t14140.now();
(void)({ Value t14142 = add(x_15338, a2_15387); Value t14143 = add(y_15339, Value(0.06)); f963(t14142, t14143, 0.06, 0.1, ({ const Value t14141[] = {TX(861)}; call(tint4_15330, undefined, t14141, uint32_t(1)); }), Value(false), area6_15333); });
}
return undefined;
}
// go4 59720
Value f1122(double off3_16042, double S44_16043, double up6_16044, Value going2_16013, Value f3_16030, double ph_16012) { Globals& G = *now_; 
if (!truthy(going2_16013)) {
return listed({Value((truthy(f3_16030) ? 0.05 : (-0.02))), Value(0.0)});
}
double p_16045 = Jmod((ph_16012 + off3_16042), 1.0); double d_16046 = 0.62;
if ((p_16045 < d_16046)) {
return listed({Value((S44_16043 * (1.0 - ((2.0 * p_16045) / d_16046)))), Value(0.0)});
}
double u_16047 = ((p_16045 - d_16046) / (1.0 - d_16046)); double v_16048 = ((u_16047 * u_16047) * (3.0 - (2.0 * u_16047)));
return listed({Value((S44_16043 * ((-1.0) + (2.0 * v_16048)))), Value((up6_16044 * Jpow(num(({ const Value t16917[] = {Value((u_16047 * num(G.PI5_1921)))}; call(G.sin5_1916, undefined, t16917, uint32_t(1)); })), 1.2)))});
}
// text 62561
Value w1245(const Call& c) { (void)c; Value self = c.self;  const Value K2_16870 = c.fn->held_()[0]; const double m3_16886 = num(c.fn->held_()[1]); const Value c2_16874 = c.fn->held_()[2];  Value t_16918 = c[0]; Value x_16919 = c[1]; Value y_16920 = c[2]; Value h4_16921 = c[3]; Value col_16922 = c[4]; Value t19207 = c[5]; if (t19207.undef()) t19207 = Value(600.0); Value w_16923 = t19207; Value t19208 = c[6]; if (t19208.undef()) t19208 = TX(13); Value al_16924 = t19208; 
(void)({ const Value t19211 = ({ const Value t19209 = K2_16870; ({ const Value t19210[] = {Value(Jmax(7.0, (num(h4_16921) * m3_16886))), w_16923}; invoke(t19209, NM(586), SITE(12183), t19210, uint32_t(2)); }); }); set(c2_16874, NM(26), t19211, SITE(12184)); t19211; });
(void)({ const Value t19212 = al_16924; set(c2_16874, NM(31), t19212, SITE(12185)); t19212; });
(void)({ const Value t19213 = col_16922; set(c2_16874, NM(27), t19213, SITE(12186)); t19213; });
(void)({ const Value t19214 = c2_16874; ({ const Value t19215[] = {t_16918, ({ const Value t19216 = self; ({ const Value t19217[] = {x_16919}; invoke(t19216, NM(477), SITE(12187), t19217, uint32_t(1)); }); }), ({ const Value t19218 = self; ({ const Value t19219[] = {y_16920, x_16919}; invoke(t19218, NM(560), SITE(12188), t19219, uint32_t(2)); }); })}; invoke(t19214, NM(33), SITE(12189), t19215, uint32_t(3)); }); });
(void)({ const Value t19220 = TX(13); set(c2_16874, NM(31), t19220, SITE(12190)); t19220; });
return undefined;
}
// board 63546
Value f1318(Value K2_17287, Value B14_17288, Value look7_17289, Value P15_17290, Value r4_17291) { Globals& G = *now_; 
double x_17292 = G.BOARD2_2110;
for (Walk t20032(listed({Value((-0.95)), Value(0.95)})); t20032.next();) { Value q2_17293 = t20032.now();
(void)({ const Value t20033 = B14_17288; ({ const Value t20034[] = {Value((num(add(Value(x_17292), q2_17293)) - 0.05)), Value(0.0), Value(0.1), Value(2.2), ({ const Value t20035[] = {({ const Value t20036 = get(look7_17289, NM(53), SITE(12751)); ({ const Value t20037[] = {Value(function(w1319, "", 1, {}, 2))}; invoke(t20036, NM(16), SITE(12752), t20037, uint32_t(1)); }); })}; call(P15_17290, undefined, t20035, uint32_t(1)); })}; invoke(t20033, NM(120), SITE(12753), t20034, uint32_t(5)); }); });
}
(void)({ const Value t20038 = B14_17288; ({ const Value t20039[] = {Value((x_17292 - 0.9)), Value(0.75), Value(1.8), Value(1.25), ({ const Value t20040[] = {listed({Value(214.0), Value(212.0), Value(196.0)})}; call(P15_17290, undefined, t20040, uint32_t(1)); })}; invoke(t20038, NM(120), SITE(12754), t20039, uint32_t(5)); }); });
(void)({ const Value t20041 = B14_17288; ({ const Value t20042[] = {listed({listed({Value((x_17292 - 0.8)), Value(0.85)}), listed({Value((x_17292 - 0.8)), Value(1.5)}), listed({Value((x_17292 - 0.3)), Value(1.72)}), listed({Value((x_17292 + 0.2)), Value(1.4)}), listed({Value((x_17292 + 0.8)), Value(1.6)}), listed({Value((x_17292 + 0.8)), Value(0.85)})}), ({ const Value t20043[] = {listed({Value(132.0), Value(158.0), Value(116.0)})}; call(P15_17290, undefined, t20043, uint32_t(1)); }), Value(false)}; invoke(t20041, NM(581), SITE(12755), t20042, uint32_t(3)); }); });
(void)({ const Value t20044 = B14_17288; ({ const Value t20045[] = {listed({listed({listed({Value((x_17292 - 0.8)), Value(1.2)}), listed({Value((x_17292 - 0.2)), Value(1.05)}), listed({Value((x_17292 + 0.3)), Value(1.3)}), listed({Value((x_17292 + 0.8)), Value(1.1)})})}), Value(1.4), Value(0.9), listed({Value(196.0), Value(74.0), Value(60.0)})}; invoke(t20044, NM(210), SITE(12756), t20045, uint32_t(4)); }); });
(void)({ const Value t20046 = B14_17288; ({ const Value t20047[] = {add(Value((x_17292 - 0.5)), ({ const Value t20048[] = {Value(12.0)}; call(r4_17291, undefined, t20048, uint32_t(1)); })), Value(1.18), Value(0.05), ({ const Value t20049 = K2_17287; ({ const Value t20050[] = {listed({Value(196.0), Value(74.0), Value(60.0)}), Value(1.0)}; invoke(t20049, NM(555), SITE(12757), t20050, uint32_t(2)); }); })}; invoke(t20046, NM(349), SITE(12758), t20047, uint32_t(4)); }); });
(void)({ const Value t20051 = B14_17288; ({ const Value t20052[] = {listed({listed({Value((x_17292 - 1.2)), Value(2.16)}), listed({Value(x_17292), Value(2.55)}), listed({Value((x_17292 + 1.2)), Value(2.16)})}), ({ const Value t20053[] = {get(look7_17289, NM(565), SITE(12759))}; call(P15_17290, undefined, t20053, uint32_t(1)); })}; invoke(t20051, NM(581), SITE(12760), t20052, uint32_t(2)); }); });
return undefined;
}
// function 63548
Value w1319(const Call& c) { (void)c;     Value v_17294 = c[0]; 
return Value((num(v_17294) * 0.75));
}
// function 63970
Value w1344(const Call& c) { (void)c;   const Value S44_17380 = c.fn->held_()[0];  Value a2_17382 = c[0]; Value i_17383 = c[1]; 
return ({ const Value t20686 = a2_17382; ({ const Value t20687[] = {add(Value((num(get(S44_17380, NM(7), SITE(13055))) - 1.5)), i_17383), get(S44_17380, NM(493), SITE(13056))}; invoke(t20686, NM(1127), SITE(13057), t20687, uint32_t(2)); }); });
}
// function 64058
Value w1366(const Call& c) { (void)c;   const Value S44_17422 = c.fn->held_()[0];  Value a2_17425 = c[0]; Value i_17426 = c[1]; 
return ({ const Value t20876 = a2_17425; ({ const Value t20877[] = {add(get(S44_17422, NM(7), SITE(13178)), i_17426), get(S44_17422, NM(493), SITE(13179))}; invoke(t20876, NM(1127), SITE(13180), t20877, uint32_t(2)); }); });
}
// function 64197
Value w1391(const Call& c) { (void)c;   const Value S44_17473 = c.fn->held_()[0];  Value a2_17475 = c[0]; Value i_17476 = c[1]; 
return ({ const Value t21157 = a2_17475; ({ const Value t21158[] = {add(Value((num(get(S44_17473, NM(7), SITE(13372))) - 1.0)), i_17476), get(S44_17473, NM(493), SITE(13373))}; invoke(t21157, NM(1127), SITE(13374), t21158, uint32_t(2)); }); });
}
// function 64211
Value w1395(const Call& c) { (void)c;   const Value S44_17480 = c.fn->held_()[0];  Value b_17483 = c[0]; Value i_17484 = c[1]; 
return ({ const Value t21204 = b_17483; ({ const Value t21205[] = {({ Value t21206 = add(get(S44_17480, NM(7), SITE(13399)), Value(0.8)); add(t21206, Value((num(i_17484) * 0.7))); }), get(S44_17480, NM(493), SITE(13400))}; invoke(t21204, NM(1127), SITE(13401), t21205, uint32_t(2)); }); });
}
// function 64360
Value w1416(const Call& c) { (void)c;     Value a2_17527 = c[0]; 
(void)({ const double t21511 = 1.0; set(a2_17527, NM(370), Value(t21511), SITE(13618)); t21511; });
(void)({ const Value t21512 = ({ 0.0; undefined; }); set(a2_17527, NM(84), t21512, SITE(13619)); t21512; });
(void)({ const Value t21513 = TX(1320); set(a2_17527, NM(723), t21513, SITE(13620)); t21513; });
return undefined;
}
// function 68826
Value w1826(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_18600 = c.fn->held_()[0];  Value a2_18603 = c[0]; Value i_18604 = c[1]; 
return ({ const Value t28764 = a2_18603; ({ const Value t28765[] = {Value(({ Value t28766 = get(S44_18600, NM(7), SITE(18436)); (num(t28766) - (truthy(i_18604) ? ((-0.4) - (num(i_18604) * 0.8)) : 1.6)); })), get(S44_18600, NM(493), SITE(18437)), G.slow3_2163}; invoke(t28764, NM(1127), SITE(18438), t28765, uint32_t(3)); }); });
}
// function 68955
Value w1853(const Call& c) { (void)c;   const Value S44_18648 = c.fn->held_()[0]; const Value p_18654 = c.fn->held_()[1];  Value a2_18655 = c[0]; Value i_18656 = c[1]; 
return ({ const Value t29078 = Value(function(w1854, "", 0, {S44_18648, i_18656, a2_18655, p_18654}, 0)); call(t29078, undefined, nullptr, uint32_t(0)); });
}
// function 72012
Value w1944(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_18987 = c.fn->held_()[0]; const Value o_18986 = c.fn->held_()[1]; const bool big4_18992 = truthy(c.fn->held_()[2]); const Value c2_18981 = c.fn->held_()[3]; const Value name_18982 = c.fn->held_()[4]; const Value C7_18990 = c.fn->held_()[5]; const double m3_18989 = num(c.fn->held_()[6]); const Value al_19002 = c.fn->held_()[7]; const double w_18991 = num(c.fn->held_()[8]); const Value wag_18993 = c.fn->held_()[9]; const double turn8_19006 = num(c.fn->held_()[10]); const bool moving_18994 = truthy(c.fn->held_()[11]); const double ph_18998 = num(c.fn->held_()[12]);   
if (truthy(({ const Value t30396 = ({ const Value t30395 = get(q2_18987, NM(1012), SITE(19739)); !truthy(t30395) ? t30395 : Value(!truthy(get(o_18986, NM(1217), SITE(19740)))); }); !truthy(t30396) ? t30396 : Value(big4_18992); }))) {
{
(void)({ const Value t30397 = c2_18981; invoke(t30397, NM(35), SITE(19741), nullptr, uint32_t(0)); });
(void)({ const Value t30398 = c2_18981; ({ const Value t30399[] = {Value((0.055 * num(get(q2_18987, NM(227), SITE(19742))))), Value(((-0.012) * num(get(q2_18987, NM(227), SITE(19743)))))}; invoke(t30398, NM(187), SITE(19744), t30399, uint32_t(2)); }); });
(void)({ const Value t30400 = c2_18981; ({ const Value t30401[] = {Value((-0.07))}; invoke(t30400, NM(279), SITE(19745), t30401, uint32_t(1)); }); });
(void)({ const Value t30402 = (equal(name_18982, TX(1610)) ? get(C7_18990, NM(1214), SITE(19746)) : get(C7_18990, NM(550), SITE(19747))); set(c2_18981, NM(289), t30402, SITE(19748)); t30402; });
(void)({ const double t30403 = Jmax((num(get(q2_18987, NM(227), SITE(19749))) * 0.032), (1.2 / m3_18989)); set(c2_18981, NM(290), Value(t30403), SITE(19750)); t30403; });
(void)f1934(c2_18981, q2_18987, turn8_19006);
(void)({ const Value t30404 = c2_18981; invoke(t30404, NM(40), SITE(19751), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t30405 = get(q2_18987, NM(1209), SITE(19752)); !truthy(t30405) ? t30405 : get(o_18986, NM(1210), SITE(19753)); }))) {
{
(void)({ const Value t30406 = get(C7_18990, NM(550), SITE(19754)); set(c2_18981, NM(27), t30406, SITE(19755)); t30406; });
(void)({ const Value t30407 = c2_18981; ({ const Value t30408[] = {get(q2_18987, NM(1209), SITE(19756))}; invoke(t30407, NM(204), SITE(19757), t30408, uint32_t(1)); }); });
}
}
if (truthy(get(q2_18987, NM(506), SITE(19758)))) {
{
(void)({ const Value t30409 = get(C7_18990, NM(550), SITE(19759)); set(c2_18981, NM(27), t30409, SITE(19760)); t30409; });
(void)({ const Value t30410 = c2_18981; ({ const Value t30411[] = {get(q2_18987, NM(506), SITE(19761))}; invoke(t30410, NM(204), SITE(19762), t30411, uint32_t(1)); }); });
}
}
(void)({ const Value t30412 = get(C7_18990, NM(116), SITE(19763)); set(c2_18981, NM(27), t30412, SITE(19764)); t30412; });
(void)({ const Value t30413 = c2_18981; ({ const Value t30414[] = {get(q2_18987, NM(140), SITE(19765))}; invoke(t30413, NM(204), SITE(19766), t30414, uint32_t(1)); }); });
if (truthy(get(q2_18987, NM(52), SITE(19767)))) {
{
(void)f1932(0.0, q2_18987, o_18986, wag_18993, moving_18994, ph_18998, c2_18981);
(void)({ const Value t30415 = c2_18981; invoke(t30415, NM(204), SITE(19768), nullptr, uint32_t(0)); });
}
}
(void)f1939(TX(975), q2_18987, big4_18992, name_18982, c2_18981, C7_18990);
if (truthy(({ const Value t30416 = get(q2_18987, NM(52), SITE(19769)); !truthy(t30416) ? t30416 : Value(big4_18992); }))) {
{
(void)({ const Value t30417 = get(C7_18990, NM(550), SITE(19770)); set(c2_18981, NM(289), t30417, SITE(19771)); t30417; });
(void)({ const double t30418 = 0.02; set(c2_18981, NM(290), Value(t30418), SITE(19772)); t30418; });
(void)({ const double t30419 = (num(al_19002) * 0.6); set(c2_18981, NM(30), Value(t30419), SITE(19773)); t30419; });
(void)({ const Value t30420 = c2_18981; invoke(t30420, NM(119), SITE(19774), nullptr, uint32_t(0)); });
{ double e_19096 = 0.0;
for (; (e_19096 < 5.0); (e_19096 = (e_19096 + 1.0))) {
{
double Y_19097 = ({ Value t30423 = element(get(q2_18987, NM(52), SITE(19775)), 1.0); (num(t30423) - ({ Value t30422 = element(get(q2_18987, NM(52), SITE(19776)), 3.0); (num(t30422) * (0.18 + (e_19096 * 0.1))); })); }); Value X_19098 = ({ Value t30424 = element(get(q2_18987, NM(52), SITE(19777)), 0.0); add(t30424, Value((num(element(get(q2_18987, NM(52), SITE(19778)), 2.0)) * 0.5))); });
(void)({ const Value t30425 = c2_18981; ({ const Value t30426[] = {Value((num(X_19098) - (num(element(get(q2_18987, NM(52), SITE(19779)), 2.0)) * 0.3))), Value(Y_19097)}; invoke(t30425, NM(326), SITE(19780), t30426, uint32_t(2)); }); });
(void)({ const Value t30427 = c2_18981; ({ const Value t30428[] = {add(X_19098, Value((num(element(get(q2_18987, NM(52), SITE(19781)), 2.0)) * 0.1))), Value((Y_19097 - 0.03))}; invoke(t30427, NM(276), SITE(19782), t30428, uint32_t(2)); }); });
}
} }
if (!truthy(get(o_18986, NM(990), SITE(19783)))) {
(void)({ const Value t30429 = c2_18981; invoke(t30429, NM(291), SITE(19784), nullptr, uint32_t(0)); });
}
(void)({ const Value t30430 = al_19002; set(c2_18981, NM(30), t30430, SITE(19785)); t30430; });
}
}
if (truthy(get(q2_18987, NM(1005), SITE(19786)))) {
{
(void)({ const Value t30431 = get(C7_18990, NM(550), SITE(19787)); set(c2_18981, NM(289), t30431, SITE(19788)); t30431; });
(void)({ const Value t30432 = element(get(q2_18987, NM(1005), SITE(19789)), 1.0); set(c2_18981, NM(290), t30432, SITE(19790)); t30432; });
(void)({ const Value t30433 = c2_18981; ({ const Value t30434[] = {element(get(q2_18987, NM(1005), SITE(19791)), 0.0)}; invoke(t30433, NM(291), SITE(19792), t30434, uint32_t(1)); }); });
}
}
if (truthy(get(q2_18987, NM(1208), SITE(19793)))) {
{
(void)({ const Value t30435 = (truthy(get(q2_18987, NM(52), SITE(19796))) ? get(C7_18990, NM(239), SITE(19794)) : get(C7_18990, NM(116), SITE(19795))); set(c2_18981, NM(27), t30435, SITE(19797)); t30435; });
(void)({ const Value t30436 = c2_18981; ({ const Value t30437[] = {get(q2_18987, NM(1208), SITE(19798))}; invoke(t30436, NM(204), SITE(19799), t30437, uint32_t(1)); }); });
if (big4_18992) {
{
(void)({ const Value t30438 = get(C7_18990, NM(550), SITE(19800)); set(c2_18981, NM(289), t30438, SITE(19801)); t30438; });
(void)({ const double t30439 = Jmax(0.012, (w_18991 * 0.7)); set(c2_18981, NM(290), Value(t30439), SITE(19802)); t30439; });
(void)({ const Value t30440 = c2_18981; ({ const Value t30441[] = {get(q2_18987, NM(1208), SITE(19803))}; invoke(t30440, NM(291), SITE(19804), t30441, uint32_t(1)); }); });
}
}
}
}
if (truthy(({ const Value t30442 = get(q2_18987, NM(1029), SITE(19805)); !truthy(t30442) ? t30442 : Value(!truthy(get(o_18986, NM(1217), SITE(19806)))); }))) {
{
(void)({ const Value t30443 = get(C7_18990, NM(140), SITE(19807)); set(c2_18981, NM(27), t30443, SITE(19808)); t30443; });
(void)({ const Value t30444 = c2_18981; ({ const Value t30445[] = {get(q2_18987, NM(1029), SITE(19809))}; invoke(t30444, NM(204), SITE(19810), t30445, uint32_t(1)); }); });
}
}
if (truthy(get(q2_18987, NM(144), SITE(19811)))) {
{
(void)({ const Value t30446 = c2_18981; invoke(t30446, NM(35), SITE(19812), nullptr, uint32_t(0)); });
(void)({ const Value t30447 = c2_18981; ({ const Value t30448[] = {Value(0.2), Value(0.0)}; invoke(t30447, NM(187), SITE(19813), t30448, uint32_t(2)); }); });
(void)({ const Value t30449 = c2_18981; ({ const Value t30450[] = {Value(({ double t30451 = (1.0 - (0.16 * Jmax(0.0, std::sin((num(wag_18993) * 1.9))))); (t30451 + (truthy(get(o_18986, NM(722), SITE(19814))) ? 0.12 : 0.0)); })), Value(1.0)}; invoke(t30449, NM(188), SITE(19815), t30450, uint32_t(2)); }); });
(void)({ const Value t30452 = c2_18981; ({ const Value t30453[] = {Value((-0.2)), Value(0.0)}; invoke(t30452, NM(187), SITE(19816), t30453, uint32_t(2)); }); });
(void)({ const Value t30454 = get(C7_18990, NM(239), SITE(19817)); set(c2_18981, NM(27), t30454, SITE(19818)); t30454; });
(void)({ const Value t30455 = c2_18981; ({ const Value t30456[] = {get(q2_18987, NM(144), SITE(19819))}; invoke(t30455, NM(204), SITE(19820), t30456, uint32_t(1)); }); });
(void)({ const Value t30458 = ({ const Value t30457 = get(C7_18990, NM(49), SITE(19821)); truthy(t30457) ? t30457 : get(C7_18990, NM(550), SITE(19822)); }); set(c2_18981, NM(289), t30458, SITE(19823)); t30458; });
(void)({ const double t30459 = (num(al_19002) * 0.5); set(c2_18981, NM(30), Value(t30459), SITE(19824)); t30459; });
(void)({ const double t30460 = (w_18991 * 0.9); set(c2_18981, NM(290), Value(t30460), SITE(19825)); t30460; });
(void)({ const Value t30461 = c2_18981; ({ const Value t30462[] = {get(q2_18987, NM(144), SITE(19826))}; invoke(t30461, NM(291), SITE(19827), t30462, uint32_t(1)); }); });
(void)({ const Value t30463 = al_19002; set(c2_18981, NM(30), t30463, SITE(19828)); t30463; });
(void)({ const Value t30464 = c2_18981; invoke(t30464, NM(40), SITE(19829), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_18987, NM(1218), SITE(19830)))) {
{
(void)({ const Value t30465 = get(C7_18990, NM(140), SITE(19831)); set(c2_18981, NM(27), t30465, SITE(19832)); t30465; });
(void)({ const Value t30466 = c2_18981; ({ const Value t30467[] = {get(q2_18987, NM(1218), SITE(19833))}; invoke(t30466, NM(204), SITE(19834), t30467, uint32_t(1)); }); });
(void)({ const Value t30468 = get(C7_18990, NM(550), SITE(19835)); set(c2_18981, NM(289), t30468, SITE(19836)); t30468; });
(void)({ const double t30469 = (w_18991 * 0.7); set(c2_18981, NM(290), Value(t30469), SITE(19837)); t30469; });
if (big4_18992) {
(void)({ const Value t30470 = c2_18981; ({ const Value t30471[] = {get(q2_18987, NM(1218), SITE(19838))}; invoke(t30470, NM(291), SITE(19839), t30471, uint32_t(1)); }); });
}
}
}
if (truthy(({ const Value t30472 = get(q2_18987, NM(1012), SITE(19840)); !truthy(t30472) ? t30472 : Value(!truthy(get(o_18986, NM(1217), SITE(19841)))); }))) {
{
(void)({ const Value t30473 = get(C7_18990, NM(140), SITE(19842)); set(c2_18981, NM(289), t30473, SITE(19843)); t30473; });
(void)({ const double t30474 = Jmax((num(get(q2_18987, NM(227), SITE(19844))) * 0.036), (1.3 / m3_18989)); set(c2_18981, NM(290), Value(t30474), SITE(19845)); t30474; });
(void)f1934(c2_18981, q2_18987, turn8_19006);
}
}
if (truthy(get(q2_18987, NM(996), SITE(19846)))) {
{
(void)({ const Value t30475 = get(C7_18990, NM(550), SITE(19847)); set(c2_18981, NM(289), t30475, SITE(19848)); t30475; });
(void)({ const double t30476 = Jmax(0.05, (1.2 / m3_18989)); set(c2_18981, NM(290), Value(t30476), SITE(19849)); t30476; });
(void)({ const Value t30477 = c2_18981; ({ const Value t30478[] = {get(q2_18987, NM(996), SITE(19850))}; invoke(t30477, NM(291), SITE(19851), t30478, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t30479 = get(q2_18987, NM(287), SITE(19852)); !truthy(t30479) ? t30479 : Value((m3_18989 > 7.0)); }))) {
{
(void)({ const Value t30480 = TX(1793); set(c2_18981, NM(27), t30480, SITE(19853)); t30480; });
double r4_19099 = Jmax((0.016 * std::sqrt(num(get(q2_18987, NM(227), SITE(19854))))), (0.7 / m3_18989));
(void)({ const Value t30481 = c2_18981; invoke(t30481, NM(119), SITE(19855), nullptr, uint32_t(0)); });
(void)({ const Value t30482 = c2_18981; ({ const Value t30483[] = {element(get(q2_18987, NM(287), SITE(19856)), 0.0), element(get(q2_18987, NM(287), SITE(19857)), 1.0), Value(r4_19099), Value(0.0), Value(G.TAU22_2222)}; invoke(t30482, NM(275), SITE(19858), t30483, uint32_t(5)); }); });
(void)({ const Value t30484 = c2_18981; invoke(t30484, NM(204), SITE(19859), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 78420
Value w2042(const Call& c) { Globals& G = *now_; (void)c;     Value p2_20423 = c[0]; 
return ({ const Value t32934[] = {p2_20423, Value(0.34)}; call(G.leaf_2480, undefined, t32934, uint32_t(2)); });
}
// function 78976
Value w2079(const Call& c) { (void)c;   const Value c2_20542 = c.fn->held_()[0]; Box* e_20617 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value m3_20553 = c.fn->held_()[2]; const Value q2_20540 = c.fn->held_()[3]; const double mid6_20566 = num(c.fn->held_()[4]); const Value dip2_20565 = c.fn->held_()[5]; const Value sd_20563 = c.fn->held_()[6];  Value p_20620 = c[0]; Value i_20621 = c[1]; 
return ({ const Value t33533 = c2_20542; const Value t33534 = element(t33533, (truthy(i_20621) ? TX(257) : TX(258))); ({ const Value t33535[] = {element(p_20620, 0.0), Value(({ Value t33537 = element(p_20620, 1.0); (num(t33537) - (({ Value t33536 = e_20617->v; f2077(t33536, element(p_20620, 3.0), q2_20540, mid6_20566, dip2_20565, sd_20563); }) * num(m3_20553))); }))}; call(t33534, t33533, t33535, uint32_t(2)); }); });
}
// function 79002
Value w2081(const Call& c) { (void)c;   const double w_20638 = num(c.fn->held_()[0]); const Value c2_20542 = c.fn->held_()[1]; const Value PX_20546 = c.fn->held_()[2]; const Value z_20552 = c.fn->held_()[3]; const Value m3_20553 = c.fn->held_()[4]; const Value PY_20547 = c.fn->held_()[5]; const Value world_20548 = c.fn->held_()[6];  const Value t33539 = listOf(c[0]); Value x_20642 = element(t33539, 0.0); Value v_20643 = element(t33539, 1.0); Value e_20644 = c[1]; 
Value g_20645 = f2074(Value((num(x_20642) - ((w_20638 * num(e_20644)) / 4.0))), v_20643, PX_20546, z_20552, m3_20553, PY_20547, world_20548);
(void)({ const Value t33540 = c2_20542; const Value t33541 = element(t33540, (truthy(e_20644) ? TX(257) : TX(258))); ({ const Value t33542[] = {element(g_20645, 0.0), element(g_20645, 1.0)}; call(t33541, t33540, t33542, uint32_t(2)); }); });
return undefined;
}
// function 80029
Value w2188(const Call& c) { (void)c;   Box* mid6_21189 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value Q6_21161 = c.fn->held_()[1]; const Value e_21299 = c.fn->held_()[2];  Value i_21300 = c[0]; 
return Value(({ double t34499 = f2179(element(Q6_21161, i_21300)); (t34499 + (num(e_21299) * Jmax(0.16, (num(get(element(Q6_21161, i_21300), NM(1422), SITE(22215))) * 0.36)))); }));
}
// wallOf 82870
Value f2285(Value id_22516, Box* rock3_22117, Box* ground8_22116) { Globals& G = *now_; 
return ((equal(id_22516, TX(509)) || equal(id_22516, TX(560))) ? ({ const Value t37677[] = {({ const Value t37678[] = {rock3_22117->v, listed({Value(94.0), Value(98.0), Value(88.0)}), Value(0.8)}; call(G.mixc3_2555, undefined, t37678, uint32_t(3)); }), ground8_22116->v, Value(0.3)}; call(G.mixc3_2555, undefined, t37677, uint32_t(3)); }) : (equal(id_22516, TX(493)) ? ({ const Value t37679[] = {rock3_22117->v, ground8_22116->v, Value(0.7)}; call(G.mixc3_2555, undefined, t37679, uint32_t(3)); }) : listed({Value((num(element(rock3_22117->v, 0.0)) * 1.05)), element(rock3_22117->v, 1.0), Value((num(element(rock3_22117->v, 2.0)) * 0.9))})));
}
// function 83101
Value w2309(const Call& c) { (void)c;   const double lit8_22653 = num(c.fn->held_()[0]);  Value v2_22727 = c[0]; 
return Value((num(v2_22727) * lit8_22653));
}
// function 85440
Value w2487(const Call& c) { (void)c;   Box* c2_22022 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* PX_22058 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* PY_22059 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value world_22024 = c.fn->held_()[3]; Box* carX_22053 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* s2_22045 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* f3_22043 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* dz_22035 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* yh_22055 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* H0_22052 = reinterpret_cast<Box*>(c.fn->held_()[9].b);  Value X_24027 = c[0]; Value i_24028 = c[1]; 
return ({ const Value t41483 = c2_22022->v; const Value t41484 = element(t41483, (truthy(i_24028) ? TX(257) : TX(258))); ({ const Value t41485[] = {f2571(X_24027, Value(f2485(X_24027, world_22024)), carX_22053, s2_22045, f3_22043, dz_22035), Value(({ Value t41488 = ({ const Value t41486 = world_22024; ({ const Value t41487[] = {X_24027}; invoke(t41486, NM(42), SITE(26261), t41487, uint32_t(1)); }); }); f2572(t41488, Value(f2485(X_24027, world_22024)), yh_22055, H0_22052, f3_22043, dz_22035); }))}; call(t41484, t41483, t41485, uint32_t(2)); }); });
}
// function 86033
Value w2540(const Call& c) { (void)c;   Box* PY_22059 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_24342 = c.fn->held_()[1]; Box* yh_22055 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* H0_22052 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* f3_22043 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* dz_22035 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value h5_24381 = c[0]; 
return Value(f2572(h5_24381, z_24342, yh_22055, H0_22052, f3_22043, dz_22035));
}
// low9 86382
Value f2564(Value X_24602, Value A4_24587, Value B15_24588, Value world_22024) { Globals& G = *now_; 
return ({ const Value t43039[] = {Value(({ double t43042 = ({ double t43040 = (num(X_24602) - num(A4_24587)); Jmin(t43040, (num(B15_24588) - num(X_24602))); }); (t43042 + (1.6 * num(({ const Value t43041[] = {get(world_22024, NM(492), SITE(27197)), Value(745.0), Value((num(X_24602) * 0.9))}; call(G.noise_269, undefined, t43041, uint32_t(3)); })))); })), Value(0.4), Value(9.0)}; call(G.ease_267, undefined, t43039, uint32_t(3)); });
}
// course2 86396
Value f2567(double u_24610, Value col_24611, double al_24612, double w2_24613, Box* c2_22022, Value XS_24600, Value world_22024, Value q2_24445, Value A4_24587, Value B15_24588, Box* PX_22058, double z_24466, Box* PY_22059, double m3_24467, Box* carX_22053, Box* s2_22045, Box* f3_22043, Box* dz_22035, Box* yh_22055, Box* H0_22052) { Globals& G = *now_; 
(void)({ const Value t43049 = c2_22022->v; invoke(t43049, NM(119), SITE(27200), nullptr, uint32_t(0)); });
bool on14_24614 = false;
for (Walk t43050(XS_24600); t43050.next();) { Value X_24615 = t43050.now();
{
if ((f2565(X_24615, world_22024, q2_24445, A4_24587, B15_24588) > (u_24610 + 0.07))) {
{
(void)({ const Value t43051 = c2_22022->v; const Value t43052 = element(t43051, (on14_24614 ? TX(257) : TX(258))); ({ Arr* t43053 = array(1); spread(t43053, f2566(X_24615, Value(u_24610), PX_22058, z_24466, PY_22059, m3_24467, carX_22053, s2_22045, f3_22043, dz_22035, world_22024, yh_22055, H0_22052)); const Value t43053r = call(t43052, t43051, t43053->a, uint32_t(t43053->n)); keep(t43053); t43053r; }); });
(void)(on14_24614 = true);
}
} else {
(void)(on14_24614 = false);
}
}
}
(void)({ Value t43056 = c2_22022->v; ({ const Value t43055 = ({ const Value t43054[] = {col_24611, Value(al_24612)}; call(G.css2_2554, undefined, t43054, uint32_t(2)); }); set(t43056, NM(289), t43055, SITE(27201)); t43055; }); });
(void)({ const double t43057 = w2_24613; set(c2_22022->v, NM(290), Value(t43057), SITE(27202)); t43057; });
(void)({ const Value t43058 = c2_22022->v; invoke(t43058, NM(291), SITE(27203), nullptr, uint32_t(0)); });
return undefined;
}
// part_ 82699
Value f2654(Value k2_24941, Value way4_24942, double u2_24932, double q2_24933) { Globals& G = *now_; 
double u_24943 = (u2_24932 + (num(k2_24941) * q2_24933)); double m3_24944 = Jround(u_24943);
return ({ const Value t43464[] = {Value(((less(way4_24942, Value(0.0), 1) ? ((u_24943 - m3_24944) + 0.5) : ((m3_24944 + 0.5) - u_24943)) / q2_24933)), Value(0.001), Value(1.0)}; call(G.clamp4_264, undefined, t43464, uint32_t(3)); });
}
// flood2 86469
Value f2689(Value X_25126, Value z_25127, Value dir_25128, double E2_25129, Value reach9_25130, Value hi_25131, double gap3_25132, Box* dz_22035, Box* f3_22043, Box* PX_22058, Box* PY_22059, Value world_22024, Box* right2_22057, Value box11_22023, Value pools5_22309, Box* c2_22022, Box* yh_22055, Box* white2_22074, Box* L5_22080, Box* carX_22053, Box* RG_22036, Box* here3_22050, Value edge7_22258, Value A3_22163, Value back6_22259, Value N__22164, Box* bot_22056, Box* s2_22045, Box* H0_22052, Box* ra_22075, Box* rt_22077, Box* rb_22076, double M7_22160, Box* X0_22158, double dX_22157, Value P15_22161) { Globals& G = *now_; if (missing(hi_25131)) hi_25131 = Value(0.0); if (missing(gap3_25132)) gap3_25132 = 0.55; 
Value Z7_25133 = add(z_25127, dz_22035->v); double m3_25134 = (num(f3_22043->v) / num(Z7_25133)); Value x_25135 = f2571(X_25126, z_25127, carX_22053, s2_22045, f3_22043, dz_22035); double y_25136 = f2572(({ const Value t43564 = world_22024; ({ const Value t43565[] = {X_25126}; invoke(t43564, NM(42), SITE(27498), t43565, uint32_t(1)); }); }), z_25127, yh_22055, H0_22052, f3_22043, dz_22035);
if (((E2_25129 < 0.02) || (less(dir_25128, Value(0.0), 1) ? (less(x_25135, right2_22057->v, 1) || less(x_25135, Value(({ Value t43566 = get(box11_22023, NM(7), SITE(27499)); (num(t43566) - ((num(reach9_25130) * m3_25134) * 1.2)); })), 0)) : (less(x_25135, get(box11_22023, NM(7), SITE(27500)), 0) || less(x_25135, add(right2_22057->v, Value(((num(reach9_25130) * m3_25134) * 1.2))), 1))))) {
return undefined;
}
Value mid6_25137 = add(X_25126, Value(((num(dir_25128) * num(reach9_25130)) * 0.3))); Value had_25138 = ({ const Value t43567 = pools5_22309; ({ const Value t43568[] = {Value(function(w2690, "", 2, {mid6_25137, reach9_25130}, 2)), Value(0.0)}; invoke(t43567, NM(132), SITE(27501), t43568, uint32_t(2)); }); });
(void)({ const Value t43569 = pools5_22309; ({ const Value t43570[] = {listed({mid6_25137, reach9_25130, Value(E2_25129)})}; invoke(t43569, NM(2), SITE(27502), t43570, uint32_t(1)); }); });
Value dodge_25139 = call(G.dodges_2687, undefined, nullptr, uint32_t(0)); double top3_25140 = 5.0; double steps3_25141 = (truthy(({ const Value t43571 = dodge_25139; !truthy(t43571) ? t43571 : Value(!equal(get(c2_22022->v, NM(522), SITE(27503)), Value(true))); })) ? 0.0 : 3.0); Value near__25142 = f2616(X_25126, world_22024); double tall2_25143 = Jmax(0.8, ((y_25136 - num(yh_22055->v)) / m3_25134)); Value T7_25144 = ({ const Value t43572[] = {made(SHAPE(497), {Z7_25133, Value(tall2_25143), f3_22043->v, dir_25128, hi_25131, reach9_25130, Value(gap3_25132), listed({Value((num((less(near__25142, Value(90.0), 0) ? near__25142 : Value((num(z_25127) - 2.0)))) - num(z_25127))), Value((num(f2615(X_25126, world_22024)) - num(z_25127)))}), Value(((less(f2576(TX(1799), RG_22036, ra_22075, rt_22077, rb_22076), Value(0.4), 1) || less(white2_22074->v, Value(0.4), 1)) ? 0.72 : 0.9)), Value(steps3_25141), get(L5_22080->v, NM(863), SITE(27504)), Value(top3_25140)})}; call(G.patch2_7427, undefined, t43572, uint32_t(1)); });
if (!truthy(T7_25144)) {
return undefined;
}
Value k2_25145 = ({ const Value t43573[] = {Value(((E2_25129 / num(add(Value(1.0), had_25138))) / top3_25140))}; call(G.clamp4_264, undefined, t43573, uint32_t(1)); }); double up6_25146 = (({ double t43578 = f2572(({ const Value t43574 = world_22024; ({ const Value t43575[] = {add(X_25126, Value((num(dir_25128) * 25.0)))}; invoke(t43574, NM(42), SITE(27505), t43575, uint32_t(1)); }); }), z_25127, yh_22055, H0_22052, f3_22043, dz_22035); (t43578 - f2572(({ const Value t43576 = world_22024; ({ const Value t43577[] = {X_25126}; invoke(t43576, NM(42), SITE(27506), t43577, uint32_t(1)); }); }), z_25127, yh_22055, H0_22052, f3_22043, dz_22035)); }) / (25.0 * m3_25134)); double lean6_25147 = ((num(x_25135) - num(carX_22053->v)) / (tall2_25143 * m3_25134));

(void)({ const Value t43579 = c2_22022->v; invoke(t43579, NM(35), SITE(27507), nullptr, uint32_t(0)); });
if (truthy(get(element(RG_22036->v, get(here3_22050->v, NM(650), SITE(27508))), NM(64), SITE(27509)))) {
{
(void)({ const Value t43580 = c2_22022->v; invoke(t43580, NM(119), SITE(27510), nullptr, uint32_t(0)); });
(void)f2661(A3_22163, undefined, M7_22160, PX_22058, X0_22158, dX_22157, PY_22059, P15_22161, c2_22022, carX_22053, s2_22045, f3_22043, dz_22035, yh_22055, H0_22052);
(void)f2662(N__22164, undefined, M7_22160, c2_22022, PX_22058, X0_22158, dX_22157, PY_22059, P15_22161, carX_22053, s2_22045, f3_22043, dz_22035, yh_22055, H0_22052);
(void)({ const Value t43581 = c2_22022->v; invoke(t43581, NM(121), SITE(27511), nullptr, uint32_t(0)); });
}
}
if (equal(get(c2_22022->v, NM(522), SITE(27512)), Value(true))) {
{
(void)({ const Value t43582 = TX(2065); set(c2_22022->v, NM(517), t43582, SITE(27513)); t43582; });
(void)({ Value t43584 = c2_22022->v; ({ const double t43583 = ((Jpow((1.0 + (num(k2_25145) * top3_25140)), (1.0 / steps3_25141)) - 1.0) / (Jpow((1.0 + top3_25140), (1.0 / steps3_25141)) - 1.0)); set(t43584, NM(30), Value(t43583), SITE(27514)); t43583; }); });
(void)f2691(c2_22022->v, dir_25128, up6_25146, lean6_25147, x_25135, y_25136);
{ double i_25165 = 0.0;
for (; (i_25165 < steps3_25141); (i_25165 = (i_25165 + 1.0))) {
(void)({ const Value t43586 = c2_22022->v; ({ const Value t43587[] = {get(T7_25144, NM(872), SITE(27515)), get(T7_25144, NM(321), SITE(27516)), get(T7_25144, NM(368), SITE(27517)), Value(({ Value t43588 = get(T7_25144, NM(322), SITE(27518)); (num(t43588) - num(get(T7_25144, NM(321), SITE(27519)))); })), Value(({ Value t43589 = get(T7_25144, NM(369), SITE(27520)); (num(t43589) - num(get(T7_25144, NM(368), SITE(27521)))); }))}; invoke(t43586, NM(47), SITE(27522), t43587, uint32_t(5)); }); });
} }
(void)({ const Value t43590 = c2_22022->v; invoke(t43590, NM(40), SITE(27523), nullptr, uint32_t(0)); });
return undefined;
}
}
if (truthy(dodge_25139)) {
{
(void)({ const Value t43591 = TX(2066); set(c2_22022->v, NM(517), t43591, SITE(27524)); t43591; });
(void)({ const Value t43592 = k2_25145; set(c2_22022->v, NM(30), t43592, SITE(27525)); t43592; });
(void)f2691(c2_22022->v, dir_25128, up6_25146, lean6_25147, x_25135, y_25136);
(void)({ const Value t43593 = c2_22022->v; ({ const Value t43594[] = {get(T7_25144, NM(872), SITE(27526)), get(T7_25144, NM(321), SITE(27527)), get(T7_25144, NM(368), SITE(27528)), Value(({ Value t43595 = get(T7_25144, NM(322), SITE(27529)); (num(t43595) - num(get(T7_25144, NM(321), SITE(27530)))); })), Value(({ Value t43596 = get(T7_25144, NM(369), SITE(27531)); (num(t43596) - num(get(T7_25144, NM(368), SITE(27532)))); }))}; invoke(t43593, NM(47), SITE(27533), t43594, uint32_t(5)); }); });
(void)({ const Value t43597 = c2_22022->v; invoke(t43597, NM(40), SITE(27534), nullptr, uint32_t(0)); });
return undefined;
}
}
if ((!truthy(get(c2_22022->v, NM(1618), SITE(27535))) || !truthy(get(c2_22022->v, NM(548), SITE(27536))))) {
{
(void)({ const Value t43598 = c2_22022->v; invoke(t43598, NM(40), SITE(27537), nullptr, uint32_t(0)); });
return undefined;
}
}
Value M_2_25149 = ({ const Value t43599 = c2_22022->v; invoke(t43599, NM(548), SITE(27538), nullptr, uint32_t(0)); }); Value xs_25150 = ({ const Value t43600 = listed({get(T7_25144, NM(321), SITE(27539)), get(T7_25144, NM(322), SITE(27540))}); ({ const Value t43601[] = {Value(function(w2692, "", 1, {T7_25144, x_25135, dir_25128, Value(lean6_25147)}, 2))}; invoke(t43600, NM(206), SITE(27541), t43601, uint32_t(1)); }); }); Value ys_25151 = ({ const Value t43602 = listed({get(T7_25144, NM(321), SITE(27542)), get(T7_25144, NM(322), SITE(27543))}); ({ const Value t43603[] = {Value(function(w2694, "", 1, {T7_25144, Value(y_25136), Value(up6_25146)}, 2))}; invoke(t43602, NM(206), SITE(27544), t43603, uint32_t(1)); }); }); double x02_25152 = std::floor(num(({ double t43608 = ({ Value t43607 = get(M_2_25149, NM(60), SITE(27545)); (num(t43607) * ({ Value t43606 = get(box11_22023, NM(7), SITE(27546)); Jmax(num(t43606), num(({ const Value t43604 = global(NM(14), SITE(27547)); ({ Arr* t43605 = array(1); spread(t43605, xs_25150); const Value t43605r = invoke(t43604, NM(134), SITE(27548), t43605->a, uint32_t(t43605->n)); keep(t43605); t43605r; }); }))); })); }); add(Value(t43608), get(M_2_25149, NM(549), SITE(27549))); }))); double x2_25153 = std::ceil(num(({ double t43612 = ({ Value t43611 = get(M_2_25149, NM(60), SITE(27550)); (num(t43611) * Jmin(num(right2_22057->v), num(({ const Value t43609 = global(NM(14), SITE(27551)); ({ Arr* t43610 = array(1); spread(t43610, xs_25150); const Value t43610r = invoke(t43609, NM(130), SITE(27552), t43610->a, uint32_t(t43610->n)); keep(t43610); t43610r; }); })))); }); add(Value(t43612), get(M_2_25149, NM(549), SITE(27553))); }))); double y02_25154 = std::floor(num(({ double t43617 = ({ Value t43616 = get(M_2_25149, NM(550), SITE(27554)); (num(t43616) * ({ Value t43615 = get(box11_22023, NM(8), SITE(27555)); Jmax(num(t43615), num(({ const Value t43613 = global(NM(14), SITE(27556)); ({ Arr* t43614 = array(1); spread(t43614, ys_25151); const Value t43614r = invoke(t43613, NM(134), SITE(27557), t43614->a, uint32_t(t43614->n)); keep(t43614); t43614r; }); }))); })); }); add(Value(t43617), get(M_2_25149, NM(116), SITE(27558))); }))); double y2_25155 = std::ceil(num(({ double t43621 = ({ Value t43620 = get(M_2_25149, NM(550), SITE(27559)); (num(t43620) * Jmin(num(bot_22056->v), num(({ const Value t43618 = global(NM(14), SITE(27560)); ({ Arr* t43619 = array(1); spread(t43619, ys_25151); const Value t43619r = invoke(t43618, NM(130), SITE(27561), t43619->a, uint32_t(t43619->n)); keep(t43619); t43619r; }); })))); }); add(Value(t43621), get(M_2_25149, NM(116), SITE(27562))); }))); double w0_25156 = (x2_25153 - x02_25152); double h0_25157 = (y2_25155 - y02_25154);
if (((w0_25156 < 2.0) || (h0_25157 < 2.0))) {
{
(void)({ const Value t43622 = c2_22022->v; invoke(t43622, NM(40), SITE(27563), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ Value t43623 = G.pool__2685; if (t43623.none()) { t43623 = ({ const Value t43624 = global(NM(5), SITE(27564)); ({ const Value t43625[] = {TX(19)}; invoke(t43624, NM(41), SITE(27565), t43625, uint32_t(1)); }); }); G.pool__2685 = t43623; } t43623; });
if ((less(get(G.pool__2685, NM(29), SITE(27566)), Value(w0_25156), 0) || less(get(G.pool__2685, NM(42), SITE(27567)), Value(h0_25157), 0))) {
{
(void)({ Value t43627 = G.pool__2685; ({ const double t43626 = Jmax(num(get(G.pool__2685, NM(29), SITE(27568))), w0_25156); set(t43627, NM(29), Value(t43626), SITE(27569)); t43626; }); });
(void)({ Value t43629 = G.pool__2685; ({ const double t43628 = Jmax(num(get(G.pool__2685, NM(42), SITE(27570))), h0_25157); set(t43629, NM(42), Value(t43628), SITE(27571)); t43628; }); });
}
}
Value p_25158 = ({ const Value t43630 = G.pool__2685; ({ const Value t43631[] = {TX(20)}; invoke(t43630, NM(43), SITE(27572), t43631, uint32_t(1)); }); });
(void)({ const Value t43632 = c2_22022->v; ({ const Value t43633[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t43632, NM(118), SITE(27573), t43633, uint32_t(6)); }); });
(void)({ const Value t43634 = TX(742); set(c2_22022->v, NM(517), t43634, SITE(27574)); t43634; });
double part__25159 = ((Jpow((1.0 + (num(k2_25145) * top3_25140)), (1.0 / steps3_25141)) - 1.0) / (Jpow((1.0 + top3_25140), (1.0 / steps3_25141)) - 1.0));
{ double i_25170 = 0.0;
for (; (i_25170 < steps3_25141); (i_25170 = (i_25170 + 1.0))) {
{
(void)({ const Value t43636 = p_25158; ({ const Value t43637[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t43636, NM(118), SITE(27575), t43637, uint32_t(6)); }); });
(void)({ const Value t43638 = TX(524); set(p_25158, NM(517), t43638, SITE(27576)); t43638; });
(void)({ const Value t43639 = p_25158; ({ const Value t43640[] = {get(c2_22022->v, NM(1618), SITE(27577)), Value(x02_25152), Value(y02_25154), Value(w0_25156), Value(h0_25157), Value(0.0), Value(0.0), Value(w0_25156), Value(h0_25157)}; invoke(t43639, NM(47), SITE(27578), t43640, uint32_t(9)); }); });
(void)({ const Value t43641 = TX(2067); set(p_25158, NM(517), t43641, SITE(27579)); t43641; });
(void)({ const Value t43642 = p_25158; ({ const Value t43643[] = {get(M_2_25149, NM(60), SITE(27580)), get(M_2_25149, NM(129), SITE(27581)), get(M_2_25149, NM(186), SITE(27582)), get(M_2_25149, NM(550), SITE(27583)), Value((num(get(M_2_25149, NM(549), SITE(27584))) - x02_25152)), Value((num(get(M_2_25149, NM(116), SITE(27585))) - y02_25154))}; invoke(t43642, NM(118), SITE(27586), t43643, uint32_t(6)); }); });
(void)f2691(p_25158, dir_25128, up6_25146, lean6_25147, x_25135, y_25136);
(void)({ const Value t43644 = p_25158; ({ const Value t43645[] = {get(T7_25144, NM(872), SITE(27587)), get(T7_25144, NM(321), SITE(27588)), get(T7_25144, NM(368), SITE(27589)), Value(({ Value t43646 = get(T7_25144, NM(322), SITE(27590)); (num(t43646) - num(get(T7_25144, NM(321), SITE(27591)))); })), Value(({ Value t43647 = get(T7_25144, NM(369), SITE(27592)); (num(t43647) - num(get(T7_25144, NM(368), SITE(27593)))); }))}; invoke(t43644, NM(47), SITE(27594), t43645, uint32_t(5)); }); });
(void)({ const Value t43648 = TX(2068); set(p_25158, NM(517), t43648, SITE(27595)); t43648; });
(void)({ const Value t43649 = TX(200); set(p_25158, NM(27), t43649, SITE(27596)); t43649; });
(void)({ const Value t43650 = p_25158; ({ const Value t43651[] = {add(get(T7_25144, NM(321), SITE(27597)), Value(2.0)), add(get(T7_25144, NM(368), SITE(27598)), Value(2.0)), Value((({ Value t43652 = get(T7_25144, NM(322), SITE(27599)); (num(t43652) - num(get(T7_25144, NM(321), SITE(27600)))); }) - 4.0)), Value((({ Value t43653 = get(T7_25144, NM(369), SITE(27601)); (num(t43653) - num(get(T7_25144, NM(368), SITE(27602)))); }) - 4.0))}; invoke(t43650, NM(46), SITE(27603), t43651, uint32_t(4)); }); });
(void)({ const double t43654 = part__25159; set(c2_22022->v, NM(30), Value(t43654), SITE(27604)); t43654; });
(void)({ const Value t43655 = c2_22022->v; ({ const Value t43656[] = {G.pool__2685, Value(0.0), Value(0.0), Value(w0_25156), Value(h0_25157), Value(x02_25152), Value(y02_25154), Value(w0_25156), Value(h0_25157)}; invoke(t43655, NM(47), SITE(27605), t43656, uint32_t(9)); }); });
}
} }
(void)({ const Value t43657 = c2_22022->v; invoke(t43657, NM(40), SITE(27606), nullptr, uint32_t(0)); });
return undefined;
}
// hut3 88207
Value f2732(Value K2_25389, Value x_25390, Value y_25391, Value m3_25392, Value o_25393) { Globals& G = *now_; 
const Value t44193 = K2_25389; needObject(t44193); Value c2_25394 = get(t44193, NM(186), SITE(28015)); Value css12_25395 = get(t44193, NM(555), SITE(28016)); Value mixc18_25396 = get(t44193, NM(556), SITE(28017)); Value L5_25397 = get(t44193, NM(207), SITE(28018)); Value type_25399 = get(({ const Value t44194 = get(K2_25389, NM(500), SITE(28019)); ({ const Value t44195[] = {get(o_25393, NM(477), SITE(28020)), Value(12.0)}; invoke(t44194, NM(81), SITE(28021), t44195, uint32_t(2)); }); }), NM(650), SITE(28022)); Value k_25400 = ({ const Value t44196 = element(G.HOUSE_2761, type_25399); !t44196.none() ? t44196 : Value(5.0); }); Value dim15_25401 = Value(function(w2734, "dim15", 1, {css12_25395, mixc18_25396, K2_25389, o_25393, L5_25397}, 2)); Value X_25403 = Value(function(w2736, "X", 1, {x_25390, m3_25392}, 2)); Value Yb_25404 = Value(function(w2737, "Yb", 1, {y_25391, m3_25392}, 2));
(void)({ const Value t44201 = ({ const Value t44197[] = {({ const Value t44198[] = {get(K2_25389, NM(49), SITE(28023)), get(L5_25397, NM(579), SITE(28024)), ({ const Value t44199 = K2_25389; ({ const Value t44200[] = {get(o_25393, NM(493), SITE(28025))}; invoke(t44199, NM(589), SITE(28026), t44200, uint32_t(1)); }); })}; call(mixc18_25396, undefined, t44198, uint32_t(3)); }), Value((less(get(o_25393, NM(493), SITE(28027)), Value(1000.0), 1) ? 0.0 : 0.5))}; call(css12_25395, undefined, t44197, uint32_t(2)); }); set(c2_25394, NM(289), t44201, SITE(28028)); t44201; });
(void)({ const double t44202 = 0.7; set(c2_25394, NM(290), Value(t44202), SITE(28029)); t44202; });
Value walls2_25406 = Value(array()); Value WOOD8_25409 = ({ Value t44203 = listed({listed({Value(122.0), Value(84.0), Value(56.0)}), listed({Value(104.0), Value(74.0), Value(52.0)}), listed({Value(146.0), Value(104.0), Value(70.0)}), listed({Value(92.0), Value(70.0), Value(54.0)})}); element(t44203, double(i32((num(f2733(3.0, K2_25389, o_25393)) * 4.0)) | i32(0.0))); }); double w_25410 = (9.0 + (4.0 * num(f2733(2.0, K2_25389, o_25393))));
double W9_25411 = w_25410;
if (equal(k_25400, Value(0.0))) {
{
Value q2_25433 = ({ Value t44204 = listed({listed({Value(222.0), Value(178.0), Value(120.0)}), listed({Value(226.0), Value(196.0), Value(150.0)}), listed({Value(206.0), Value(142.0), Value(112.0)}), listed({Value(232.0), Value(214.0), Value(180.0)}), listed({Value(214.0), Value(160.0), Value(104.0)})}); element(t44204, double(i32((num(f2733(4.0, K2_25389, o_25393)) * 5.0)) | i32(0.0))); });
(void)({ double t44205 = (W9_25411 = w_25410); double t44206 = (6.0 + (3.0 * double(less(f2733(5.0, K2_25389, o_25393), Value(0.4), 0)))); f2740(0.0, t44205, t44206, 1.8, q2_25433, listed({Value(166.0), Value(98.0), Value(72.0)}), walls2_25406, dim15_25401, css12_25395, mixc18_25396, K2_25389, o_25393, L5_25397, c2_25394, X_25403, Yb_25404, x_25390, m3_25392, y_25391); });
if (truthy(get(o_25393, NM(34), SITE(28030)))) {
{
(void)({ Value t44207 = listed({Value(226.0), Value(208.0), Value(196.0)}); f2740((w_25410 + 0.4), 7.0, 5.0, 1.4, t44207, listed({Value(166.0), Value(98.0), Value(72.0)}), walls2_25406, dim15_25401, css12_25395, mixc18_25396, K2_25389, o_25393, L5_25397, c2_25394, X_25403, Yb_25404, x_25390, m3_25392, y_25391); });
(void)(W9_25411 = (W9_25411 + 7.0));
}
}
if ((less(f2733(6.0, K2_25389, o_25393), Value(0.5), 0) && less(m3_25392, Value(0.5), 1))) {
(void)({ Value t44208 = listed({listed({Value((W9_25411 + 2.0)), Value(0.0)}), listed({Value((W9_25411 + 1.2)), Value(4.0)}), listed({Value((W9_25411 + 2.4)), Value(13.0)}), listed({Value((W9_25411 + 3.6)), Value(4.0)}), listed({Value((W9_25411 + 2.8)), Value(0.0)})}); f2738(t44208, f2734(listed({Value(48.0), Value(68.0), Value(48.0)}), css12_25395, mixc18_25396, K2_25389, o_25393, L5_25397), c2_25394, X_25403, Yb_25404, x_25390, m3_25392, y_25391); });
}
}
} else {
if (equal(k_25400, Value(1.0))) {
{
(void)({ double t44210 = (W9_25411 = (w_25410 + 3.0)); Value t44211 = ({ Value t44209 = listed({listed({Value(228.0), Value(222.0), Value(206.0)}), listed({Value(226.0), Value(206.0), Value(170.0)}), listed({Value(214.0), Value(190.0), Value(168.0)})}); element(t44209, double(i32((num(f2733(4.0, K2_25389, o_25393)) * 3.0)) | i32(0.0))); }); f2739(0.0, t44210, 7.4, 2.8, t44211, listed({Value(128.0), Value(118.0), Value(108.0)}), undefined, walls2_25406, dim15_25401, css12_25395, mixc18_25396, K2_25389, o_25393, L5_25397, c2_25394, X_25403, Yb_25404, x_25390, m3_25392, y_25391); });
if (truthy(get(o_25393, NM(34), SITE(28031)))) {
(void)({ double t44212 = W9_25411; f2740(t44212, 12.0, 6.0, 2.4, WOOD8_25409, listed({Value(128.0), Value(118.0), Value(108.0)}), walls2_25406, dim15_25401, css12_25395, mixc18_25396, K2_25389, o_25393, L5_25397, c2_25394, X_25403, Yb_25404, x_25390, m3_25392, y_25391); });
}
}
} else {
if (equal(k_25400, Value(2.0))) {
{
(void)({ double t44213 = (W9_25411 = (w_25410 * 0.7)); Value t44214 = listed({Value(150.0), Value(144.0), Value(134.0)}); f2739(0.0, t44213, 2.6, 2.0, t44214, listed({Value(116.0), Value(112.0), Value(108.0)}), undefined, walls2_25406, dim15_25401, css12_25395, mixc18_25396, K2_25389, o_25393, L5_25397, c2_25394, X_25403, Yb_25404, x_25390, m3_25392, y_25391); });
}
} else {
if (equal(k_25400, Value(3.0))) {
{
(void)({ double t44215 = (W9_25411 = (w_25410 * 0.85)); Value t44216 = listed({Value(214.0), Value(206.0), Value(188.0)}); f2739(0.0, t44215, 5.0, 2.4, t44216, listed({Value(128.0), Value(112.0), Value(98.0)}), WOOD8_25409, walls2_25406, dim15_25401, css12_25395, mixc18_25396, K2_25389, o_25393, L5_25397, c2_25394, X_25403, Yb_25404, x_25390, m3_25392, y_25391); });
if (truthy(get(o_25393, NM(34), SITE(28032)))) {
(void)({ double t44217 = (W9_25411 + 3.0); f2740(t44217, 11.0, 3.6, 2.6, WOOD8_25409, listed({Value(128.0), Value(112.0), Value(98.0)}), walls2_25406, dim15_25401, css12_25395, mixc18_25396, K2_25389, o_25393, L5_25397, c2_25394, X_25403, Yb_25404, x_25390, m3_25392, y_25391); });
}
}
} else {
if (equal(k_25400, Value(4.0))) {
{
if (less(f2733(4.0, K2_25389, o_25393), Value(0.5), 0)) {
(void)({ double t44218 = (W9_25411 = (w_25410 * 0.8)); Value t44219 = listed({Value(196.0), Value(184.0), Value(162.0)}); f2739(0.0, t44218, 7.0, 2.8, t44219, listed({Value(128.0), Value(118.0), Value(108.0)}), undefined, walls2_25406, dim15_25401, css12_25395, mixc18_25396, K2_25389, o_25393, L5_25397, c2_25394, X_25403, Yb_25404, x_25390, m3_25392, y_25391); });
} else {
(void)({ double t44220 = (W9_25411 = (w_25410 * 0.8)); Value t44221 = listed({Value(200.0), Value(192.0), Value(176.0)}); Value t44222 = listed({Value(128.0), Value(118.0), Value(108.0)}); f2739(0.0, t44220, 6.4, 2.8, t44221, t44222, listed({Value(104.0), Value(76.0), Value(56.0)}), walls2_25406, dim15_25401, css12_25395, mixc18_25396, K2_25389, o_25393, L5_25397, c2_25394, X_25403, Yb_25404, x_25390, m3_25392, y_25391); });
}
if (truthy(get(o_25393, NM(34), SITE(28033)))) {
(void)({ double t44223 = (W9_25411 + 1.0); Value t44224 = listed({Value(186.0), Value(174.0), Value(152.0)}); f2739(t44223, 6.0, 5.0, 2.4, t44224, listed({Value(128.0), Value(118.0), Value(108.0)}), undefined, walls2_25406, dim15_25401, css12_25395, mixc18_25396, K2_25389, o_25393, L5_25397, c2_25394, X_25403, Yb_25404, x_25390, m3_25392, y_25391); });
}
}
} else {
{
(void)({ double t44225 = (W9_25411 = (w_25410 + 1.0)); Value t44226 = listed({Value(224.0), Value(216.0), Value(198.0)}); f2739(0.0, t44225, 6.0, 3.2, t44226, listed({Value(118.0), Value(86.0), Value(68.0)}), WOOD8_25409, walls2_25406, dim15_25401, css12_25395, mixc18_25396, K2_25389, o_25393, L5_25397, c2_25394, X_25403, Yb_25404, x_25390, m3_25392, y_25391); });
if (truthy(get(o_25393, NM(34), SITE(28034)))) {
(void)({ double t44227 = W9_25411; f2740(t44227, 13.0, 4.8, 3.2, WOOD8_25409, listed({Value(118.0), Value(86.0), Value(68.0)}), walls2_25406, dim15_25401, css12_25395, mixc18_25396, K2_25389, o_25393, L5_25397, c2_25394, X_25403, Yb_25404, x_25390, m3_25392, y_25391); });
}
}
}
}
}
}
}
if (less(m3_25392, Value(0.6), 1)) {
(void)({ const Value t44228[] = {c2_25394, walls2_25406, X_25403, Yb_25404, m3_25392, dim15_25401}; call(G.panes2_1406, undefined, t44228, uint32_t(6)); });
}
if (less(get(o_25393, NM(66), SITE(28035)), Value(0.01), 1)) {
{
Value s2_25434 = ({ const Value t44229[] = {Value((1.5 * num(m3_25392))), Value(1.0), Value(2.2)}; call(G.clamp4_264, undefined, t44229, uint32_t(3)); });
(void)({ const Value t44231 = ({ const Value t44230[] = {G.WARM4_1157, get(o_25393, NM(66), SITE(28036))}; call(css12_25395, undefined, t44230, uint32_t(2)); }); set(c2_25394, NM(27), t44231, SITE(28037)); t44231; });
(void)({ const Value t44232 = c2_25394; ({ const Value t44233[] = {f2736(Value((W9_25411 * 0.2)), x_25390, m3_25392), Value(f2737(Value(2.6), y_25391, m3_25392)), s2_25434, Value((num(s2_25434) * 1.1))}; invoke(t44232, NM(46), SITE(28038), t44233, uint32_t(4)); }); });
if (less(f2733(8.0, K2_25389, o_25393), Value(0.6), 0)) {
(void)({ const Value t44234 = c2_25394; ({ const Value t44235[] = {f2736(Value((W9_25411 * 0.62)), x_25390, m3_25392), Value(f2737(Value(2.6), y_25391, m3_25392)), s2_25434, Value((num(s2_25434) * 1.1))}; invoke(t44234, NM(46), SITE(28039), t44235, uint32_t(4)); }); });
}
if (less(f2733(9.0, K2_25389, o_25393), Value(0.4), 0)) {
(void)({ const Value t44236 = c2_25394; ({ const Value t44237[] = {f2736(Value((W9_25411 * 0.4)), x_25390, m3_25392), Value(f2737(Value(5.0), y_25391, m3_25392)), s2_25434, s2_25434}; invoke(t44236, NM(46), SITE(28040), t44237, uint32_t(4)); }); });
}
}
}
return undefined;
}
Value w2732(const Call& c) { (void)c;  return Value(f2732(c[0], c[1], c[2], c[3], c[4])); }
// function 90140
Value w2788(const Call& c) { (void)c;   const Value K2_25674 = c.fn->held_()[0]; const Value n3_25675 = c.fn->held_()[1]; const Value z_25676 = c.fn->held_()[2]; const Value i0_25677 = c.fn->held_()[3]; const Value N8_25678 = c.fn->held_()[4]; const Value x02_25679 = c.fn->held_()[5]; const Value dx_25680 = c.fn->held_()[6]; const Value SP_25681 = c.fn->held_()[7]; const Value Y_25682 = c.fn->held_()[8];   
return f2789(K2_25674, n3_25675, z_25676, i0_25677, N8_25678, x02_25679, dx_25680, SP_25681, Y_25682);
}
// whitering 91601
Value f2826(Value K2_25982) { Globals& G = *now_; 
const Value t45449 = K2_25982; needObject(t45449); Value c2_25983 = get(t45449, NM(186), SITE(28795)); Value css12_25984 = get(t45449, NM(555), SITE(28796)); Value PX_25985 = get(t45449, NM(592), SITE(28797)); Value PY_25986 = get(t45449, NM(593), SITE(28798)); Value W9_25987 = get(K2_25982, NM(500), SITE(28799)); Value top3_25988 = get(G.LEVEL5_2882, NM(1642), SITE(28800)); double st6_25989 = 6.0; Value up6_25990 = Value(array()); Value low9_25991 = Value(array()); Value mid6_25992 = Value(array());

{ Box* x_26002 = box(Value((num(get(get(K2_25982, NM(476), SITE(28801)), NM(7), SITE(28802))) - 20.0)));
for (bool t45450 = false;; t45450 = true) { if (t45450) { x_26002 = box(x_26002->v); (void)(x_26002->v = add(x_26002->v, Value(st6_25989)));
 } if (!({ Value t45451 = x_26002->v; less(t45451, add(get(K2_25982, NM(595), SITE(28803)), Value(20.0)), 2); })) break;
{
Value z_26003 = Value(300.0);

{ double e_26009 = 0.0;
for (; (e_26009 < 3.0); (e_26009 = (e_26009 + 1.0))) {
(void)(z_26003 = ({ const Value t45453[] = {W9_25987, f2830(z_26003, K2_25982, x_26002, PX_25985)}; call(G.far3_1205, undefined, t45453, uint32_t(2)); }));
} }
Value X_26005 = f2830(z_26003, K2_25982, x_26002, PX_25985); Value on14_26006 = ({ const Value t45454 = W9_25987; ({ const Value t45455[] = {X_26005, Value(function(w2831, "", 1, {}, 2))}; invoke(t45454, NM(267), SITE(28804), t45455, uint32_t(2)); }); }); double h4_26007 = ({ double t45468 = ({ double t45464 = ({ double t45462 = ({ double t45460 = (num(({ const Value t45456 = get(K2_25982, NM(104), SITE(28805)); ({ const Value t45457[] = {X_26005, add(z_26003, Value(90.0))}; invoke(t45456, NM(81), SITE(28806), t45457, uint32_t(2)); }); })) - num(top3_25988)); Jmin(Jmin(10.0, t45460), ((num(({ const Value t45458 = get(K2_25982, NM(104), SITE(28807)); ({ const Value t45459[] = {X_26005, add(z_26003, Value(200.0))}; invoke(t45458, NM(81), SITE(28808), t45459, uint32_t(2)); }); })) - num(top3_25988)) + 3.0)); }); (t45462 * num(({ const Value t45461[] = {on14_26006, Value(0.3), Value(0.8)}; call(G.ease_267, undefined, t45461, uint32_t(3)); }))); }); (t45464 * num(({ const Value t45463[] = {z_26003, Value(90.0), Value(160.0)}; call(G.ease_267, undefined, t45463, uint32_t(3)); }))); }); (t45468 * ({ double t45467 = (0.8 + (0.25 * num(({ const Value t45465[] = {get(W9_25987, NM(492), SITE(28809)), Value(1782.0), Value((num(X_26005) / 60.0))}; call(G.noise_269, undefined, t45465, uint32_t(3)); })))); (t45467 + (0.14 * num(({ const Value t45466[] = {get(W9_25987, NM(492), SITE(28810)), Value(1783.0), Value((num(X_26005) / 17.0))}; call(G.noise_269, undefined, t45466, uint32_t(3)); })))); })); });
if ((h4_26007 < 0.4)) {
{
(void)f2827(up6_25990, c2_25983, low9_25991, css12_25984, K2_25982, mid6_25992);
continue;
}
}
(void)({ const Value t45469 = up6_25990; ({ const Value t45470[] = {listed({x_26002->v, ({ const Value t45471[] = {add(top3_25988, Value(h4_26007)), z_26003}; call(PY_25986, undefined, t45471, uint32_t(2)); })})}; invoke(t45469, NM(2), SITE(28811), t45470, uint32_t(1)); }); });
(void)({ const Value t45472 = mid6_25992; ({ const Value t45473[] = {listed({x_26002->v, ({ const Value t45474[] = {add(top3_25988, Value((h4_26007 * 0.5))), z_26003}; call(PY_25986, undefined, t45474, uint32_t(2)); })})}; invoke(t45472, NM(2), SITE(28812), t45473, uint32_t(1)); }); });
(void)({ const Value t45475 = low9_25991; ({ const Value t45476[] = {listed({x_26002->v, ({ const Value t45477[] = {Value((num(top3_25988) - 2.0)), z_26003}; call(PY_25986, undefined, t45477, uint32_t(2)); })})}; invoke(t45475, NM(2), SITE(28813), t45476, uint32_t(1)); }); });
}
} }
(void)f2827(up6_25990, c2_25983, low9_25991, css12_25984, K2_25982, mid6_25992);
return undefined;
}
// r 96987
Value w2960(const Call& c) { (void)c;      
return Value(0.0);
}
// h4 100938
Value f3077(double q2_27774, Value sd_27743, Box* i_27756, Value n3_27724) { Globals& G = *now_; 
return ({ const Value t49215[] = {sd_27743, Value((1400.0 + q2_27774)), i_27756->v, n3_27724}; call(G.hash_268, undefined, t49215, uint32_t(4)); });
}
// f3 102905
Value f3140(Value q2_28301, double d_28302, Value K2_28281) { Globals& G = *now_; if (missing(d_28302)) d_28302 = 0.3; 
return ({ const Value t50439 = K2_28281; ({ const Value t50440[] = {({ const Value t50441 = K2_28281; ({ const Value t50442[] = {({ const Value t50443 = get(K2_28281, NM(207), SITE(31784)); ({ const Value t50444[] = {q2_28301}; invoke(t50443, NM(193), SITE(31785), t50444, uint32_t(1)); }); }), G.BLACK12_3166, Value(d_28302)}; invoke(t50441, NM(556), SITE(31786), t50442, uint32_t(3)); }); })}; invoke(t50439, NM(555), SITE(31787), t50440, uint32_t(1)); }); });
}
// function 103342
Value w3154(const Call& c) { (void)c;     Value q2_28458 = c[0]; 
return ({ const Value t50755 = get(q2_28458, NM(1690), SITE(31956)); truthy(t50755) ? t50755 : Value(0.0); });
}
// shops 103740
Value f3191(double a2_28799, double w_28800, double h4_28801, double i_28772, Value P15_28769, Value K2_28768, Value L5_28775, bool big4_28778, double X_28774) { Globals& G = *now_; if (missing(h4_28801)) h4_28801 = 3.4; 
double n3_28802 = Jmax(2.0, double(i32((w_28800 / 4.6)) | i32(0.0)));
{ double e_28803 = 0.0;
for (; (e_28803 < n3_28802); (e_28803 = (e_28803 + 1.0))) {
{
double x_28804 = (a2_28799 + ((w_28800 * e_28803) / n3_28802)); double ww_28805 = ((w_28800 / n3_28802) - 0.15); Value q2_28806 = ({ Value t51545 = G.NEON3_3169; element(t51545, ({ Value t51544 = G.COLS3_3170; element(t51544, Jmod(double(i32((i_28772 + e_28803)) & i32(255.0)), 7.0)); })); });
(void)({ const Value t51546 = P15_28769; ({ const Value t51547[] = {Value(x_28804), Value(0.0), Value(ww_28805), Value(h4_28801), ({ const Value t51548 = K2_28768; ({ const Value t51549[] = {({ const Value t51550 = K2_28768; ({ const Value t51551[] = {({ const Value t51552 = L5_28775; ({ const Value t51553[] = {listed({Value(70.0), Value(74.0), Value(78.0)})}; invoke(t51552, NM(193), SITE(32347), t51553, uint32_t(1)); }); }), listed({Value(255.0), Value(222.0), Value(170.0)}), Value(({ double t51556 = (0.8 * num(get(L5_28775, NM(65), SITE(32348)))); (t51556 * num(({ const Value t51554 = L5_28775; ({ const Value t51555[] = {Value(0.3), Value(0.6)}; invoke(t51554, NM(154), SITE(32349), t51555, uint32_t(2)); }); }))); }))}; invoke(t51550, NM(556), SITE(32350), t51551, uint32_t(3)); }); })}; invoke(t51548, NM(555), SITE(32351), t51549, uint32_t(1)); }); })}; invoke(t51546, NM(476), SITE(32352), t51547, uint32_t(5)); }); });
(void)({ const Value t51557 = P15_28769; ({ const Value t51558[] = {Value(x_28804), Value((h4_28801 - 0.75)), Value(ww_28805), Value(0.75), ({ const Value t51559 = K2_28768; ({ const Value t51560[] = {({ const Value t51561 = K2_28768; ({ const Value t51562[] = {({ const Value t51563 = L5_28775; ({ const Value t51564[] = {({ const Value t51565 = K2_28768; ({ const Value t51566[] = {q2_28806, listed({Value(90.0), Value(90.0), Value(96.0)}), Value(0.45)}; invoke(t51565, NM(556), SITE(32353), t51566, uint32_t(3)); }); })}; invoke(t51563, NM(193), SITE(32354), t51564, uint32_t(1)); }); }), q2_28806, Value((0.55 * num(get(L5_28775, NM(65), SITE(32355)))))}; invoke(t51561, NM(556), SITE(32356), t51562, uint32_t(3)); }); })}; invoke(t51559, NM(555), SITE(32357), t51560, uint32_t(1)); }); })}; invoke(t51557, NM(476), SITE(32358), t51558, uint32_t(5)); }); });
if (big4_28778) {
{
Value name_28807 = ({ const Value t51567[] = {K2_28768, Value((X_28774 + x_28804)), Value(((i_28772 * 3.0) + e_28803))}; call(G.shopAt_3218, undefined, t51567, uint32_t(3)); });
(void)({ const Value t51568 = P15_28769; ({ const Value t51569[] = {name_28807, Value((x_28804 + (ww_28805 / 2.0))), Value((h4_28801 - 0.58)), ({ const Value t51570[] = {name_28807, Value((ww_28805 - 0.4)), Value(0.44)}; call(G.fitOf_1007, undefined, t51570, uint32_t(3)); }), ({ const Value t51571 = K2_28768; ({ const Value t51572[] = {G.WHITE15_3250, Value(0.95)}; invoke(t51571, NM(555), SITE(32359), t51572, uint32_t(2)); }); })}; invoke(t51568, NM(39), SITE(32360), t51569, uint32_t(5)); }); });
if (less(({ const Value t51573[] = {Value(i_28772), Value(e_28803), Value(4.0)}; call(G.hash_268, undefined, t51573, uint32_t(3)); }), Value(0.4), 0)) {
(void)({ const Value t51574 = K2_28768; ({ const Value t51575[] = {Value(((X_28774 + x_28804) + (ww_28805 * 0.5))), Value(60.0), ({ Obj* t51576 = object(3); copyInto(t51576, ({ const Value t51577 = K2_28768; ({ const Value t51578[] = {Value(((i_28772 * 5.0) + e_28803))}; invoke(t51577, NM(631), SITE(32361), t51578, uint32_t(1)); }); })); t51576->put(NM(361), (less(({ const Value t51579[] = {Value(i_28772), Value(e_28803), Value(5.0)}; call(G.hash_268, undefined, t51579, uint32_t(3)); }), Value(0.4), 0) ? TX(498) : TX(500))); t51576->put(NM(370), Value((truthy(double(i32(e_28803) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t51576}; })}; invoke(t51574, NM(505), SITE(32362), t51575, uint32_t(3)); }); });
}
}
}
}
} }
return undefined;
}
// r4 109565
Value f3277(double e_29617, Value world_29603, Value n3_29590, Box* i_29610) { Globals& G = *now_; 
return ({ const Value t53166[] = {get(world_29603, NM(492), SITE(33277)), Value(((1700.0 + e_29617) + (num(n3_29590) * 11.0))), i_29610->v}; call(G.hash_268, undefined, t53166, uint32_t(3)); });
}
// tube7 116937
Value f3434(Value K2_30973, Value Q6_30974, double z_30975, double H7_30976, Value o_30977) { Globals& G = *now_; if (missing(o_30977)) o_30977 = Value(object()); 
if (truthy(get(K2_30973, NM(1720), SITE(35083)))) {
{
(void)({ const Value t56220 = K2_30973; ({ const Value t56221[] = {TX(2302), made(SHAPE(554), {Value(z_30975), Value(H7_30976), ({ const Value t56222 = get(o_30977, NM(51), SITE(35084)); truthy(t56222) ? t56222 : Value(2.0); })})}; invoke(t56220, NM(1720), SITE(35085), t56221, uint32_t(2)); }); });
return undefined;
}
}
const Value t56223 = K2_30973; needObject(t56223); Value c2_30978 = get(t56223, NM(186), SITE(35086)); Value f3_30979 = get(t56223, NM(116), SITE(35087)); Value dz_30980 = get(t56223, NM(587), SITE(35088)); Value time_30981 = get(t56223, NM(502), SITE(35089)); const Value t56225 = listOf(({ const Value t56224[] = {K2_30973, Value(z_30975), Value(30.0)}; call(G.span3_3681, undefined, t56224, uint32_t(3)); })); Value x02_30982 = element(t56225, 0.0); Value x12_30983 = element(t56225, 1.0); double a2_30984 = Jmax(num(x02_30982), num(({ const Value t56226 = Q6_30974; ({ const Value t56227[] = {Value(z_30975)}; invoke(t56226, NM(60), SITE(35090), t56227, uint32_t(1)); }); }))); double b_30985 = Jmin(num(x12_30983), num(({ const Value t56228 = Q6_30974; ({ const Value t56229[] = {Value(z_30975)}; invoke(t56228, NM(129), SITE(35091), t56229, uint32_t(1)); }); })));
if ((b_30985 <= a2_30984)) {
return undefined;
}
double m3_30986 = (num(f3_30979) / num(add(Value(z_30975), dz_30980))); double G22_30987 = 46.0; Value st6_30990 = ({ const Value t56230 = K2_30973; ({ const Value t56231[] = {({ const Value t56232 = get(K2_30973, NM(207), SITE(35092)); ({ const Value t56233[] = {listed({Value(176.0), Value(180.0), Value(182.0)})}; invoke(t56232, NM(193), SITE(35093), t56233, uint32_t(1)); }); }), get(get(K2_30973, NM(207), SITE(35094)), NM(104), SITE(35095)), Value(0.15)}; invoke(t56230, NM(556), SITE(35096), t56231, uint32_t(3)); }); });
(void)({ const Value t56234 = c2_30978; invoke(t56234, NM(119), SITE(35097), nullptr, uint32_t(0)); });
{ double X_30997 = (std::ceil((a2_30984 / G22_30987)) * G22_30987);
for (; (X_30997 < b_30985); (void)(X_30997 = (X_30997 + G22_30987))) {
{
Value x_30998 = ({ const Value t56236 = K2_30973; ({ const Value t56237[] = {Value(X_30997), Value(z_30975)}; invoke(t56236, NM(592), SITE(35098), t56237, uint32_t(2)); }); }); Value Y_30999 = ({ const Value t56238 = K2_30973; ({ const Value t56239[] = {({ const Value t56240 = Q6_30974; ({ const Value t56241[] = {Value(X_30997)}; invoke(t56240, NM(640), SITE(35099), t56241, uint32_t(1)); }); }), Value(z_30975)}; invoke(t56238, NM(593), SITE(35100), t56239, uint32_t(2)); }); });
(void)({ const Value t56242 = c2_30978; ({ const Value t56243[] = {x_30998, f3435(X_30997, (-0.4), K2_30973, Q6_30974, H7_30976, z_30975)}; invoke(t56242, NM(326), SITE(35101), t56243, uint32_t(2)); }); });
(void)({ const Value t56244 = c2_30978; ({ const Value t56245[] = {x_30998, Y_30999}; invoke(t56244, NM(276), SITE(35102), t56245, uint32_t(2)); }); });
(void)({ const Value t56246 = c2_30978; ({ const Value t56247[] = {Value((num(x_30998) - (4.0 * m3_30986))), f3435(X_30997, (-0.4), K2_30973, Q6_30974, H7_30976, z_30975)}; invoke(t56246, NM(326), SITE(35103), t56247, uint32_t(2)); }); });
(void)({ const Value t56248 = c2_30978; ({ const Value t56249[] = {x_30998, f3435(X_30997, (-4.0), K2_30973, Q6_30974, H7_30976, z_30975)}; invoke(t56248, NM(276), SITE(35104), t56249, uint32_t(2)); }); });
(void)({ const Value t56250 = c2_30978; ({ const Value t56251[] = {add(x_30998, Value((4.0 * m3_30986))), f3435(X_30997, (-0.4), K2_30973, Q6_30974, H7_30976, z_30975)}; invoke(t56250, NM(276), SITE(35105), t56251, uint32_t(2)); }); });
}
} }
(void)({ const Value t56254 = ({ const Value t56252 = K2_30973; ({ const Value t56253[] = {st6_30990}; invoke(t56252, NM(555), SITE(35106), t56253, uint32_t(1)); }); }); set(c2_30978, NM(289), t56254, SITE(35107)); t56254; });
(void)({ const double t56255 = Jmax(1.0, (0.9 * m3_30986)); set(c2_30978, NM(290), Value(t56255), SITE(35108)); t56255; });
(void)({ const Value t56256 = c2_30978; invoke(t56256, NM(291), SITE(35109), nullptr, uint32_t(0)); });
(void)f3436(1.7, (4.4 * m3_30986), ({ const Value t56257 = K2_30973; ({ const Value t56258[] = {listed({Value(150.0), Value(200.0), Value(220.0)}), Value((0.16 + (0.1 * num(get(get(K2_30973, NM(207), SITE(35110)), NM(65), SITE(35111))))))}; invoke(t56257, NM(555), SITE(35112), t56258, uint32_t(2)); }); }), c2_30978, K2_30973, a2_30984, z_30975, G22_30987, b_30985, Q6_30974, H7_30976);
for (Walk t56259(({ const Value t56261[] = {Q6_30974, Value(z_30975), time_30981, ({ const Value t56262 = get(o_30977, NM(51), SITE(35115)); truthy(t56262) ? t56262 : Value(2.0); })}; call(G.tubesAt_3685, undefined, t56261, uint32_t(4)); })); t56259.next();) { const Value t56260 = t56259.now(); needObject(t56260); Value X_31000 = get(t56260, NM(477), SITE(35113)); Value d_31001 = get(t56260, NM(550), SITE(35114));
{
{ double e_31002 = 0.0;
for (; (e_31002 < 5.0); (e_31002 = (e_31002 + 1.0))) {
{
double xa_31003 = ((num(X_31000) - ((num(d_31001) * e_31002) * 13.4)) - 6.4); double xb_31004 = (xa_31003 + 12.8);
if (((xb_31004 < a2_30984) || (xa_31003 > b_30985))) {
continue;
}
Value p_31005 = ({ const Value t56264 = K2_30973; ({ const Value t56265[] = {Value(Jmax(a2_30984, xa_31003)), Value(z_30975)}; invoke(t56264, NM(592), SITE(35116), t56265, uint32_t(2)); }); }); Value q2_31006 = ({ const Value t56266 = K2_30973; ({ const Value t56267[] = {Value(Jmin(b_30985, xb_31004)), Value(z_30975)}; invoke(t56266, NM(592), SITE(35117), t56267, uint32_t(2)); }); }); Value Y_31007 = f3435(xa_31003, 0.2, K2_30973, Q6_30974, H7_30976, z_30975);
(void)({ const Value t56274 = ({ const Value t56268 = K2_30973; ({ const Value t56269[] = {({ const Value t56270 = K2_30973; ({ const Value t56271[] = {({ const Value t56272 = get(K2_30973, NM(207), SITE(35118)); ({ const Value t56273[] = {listed({Value(214.0), Value(218.0), Value(218.0)})}; invoke(t56272, NM(193), SITE(35119), t56273, uint32_t(1)); }); }), G.WHITE20_3678, Value(0.2)}; invoke(t56270, NM(556), SITE(35120), t56271, uint32_t(3)); }); })}; invoke(t56268, NM(555), SITE(35121), t56269, uint32_t(1)); }); }); set(c2_30978, NM(27), t56274, SITE(35122)); t56274; });
(void)({ const Value t56275 = c2_30978; ({ const Value t56276[] = {p_31005, Value((num(Y_31007) - (3.0 * m3_30986))), Value((num(q2_31006) - num(p_31005))), Value((3.0 * m3_30986))}; invoke(t56275, NM(46), SITE(35123), t56276, uint32_t(4)); }); });
(void)({ const Value t56279 = ({ const Value t56277 = K2_30973; ({ const Value t56278[] = {G.WARM21_3624, Value(0.95)}; invoke(t56277, NM(555), SITE(35124), t56278, uint32_t(2)); }); }); set(c2_30978, NM(27), t56279, SITE(35125)); t56279; });
(void)({ const Value t56280 = c2_30978; ({ const Value t56281[] = {add(p_31005, Value(1.0)), Value((num(Y_31007) - (2.3 * m3_30986))), Value(((num(q2_31006) - num(p_31005)) - 2.0)), Value((1.1 * m3_30986))}; invoke(t56280, NM(46), SITE(35126), t56281, uint32_t(4)); }); });
}
} }
}
}
(void)f3436(3.9, 0.9, ({ const Value t56282 = K2_30973; ({ const Value t56283[] = {({ const Value t56284 = K2_30973; ({ const Value t56285[] = {st6_30990, G.WHITE20_3678, Value(0.3)}; invoke(t56284, NM(556), SITE(35127), t56285, uint32_t(3)); }); }), Value(0.8)}; invoke(t56282, NM(555), SITE(35128), t56283, uint32_t(2)); }); }), c2_30978, K2_30973, a2_30984, z_30975, G22_30987, b_30985, Q6_30974, H7_30976);
(void)f3436((-0.3), Jmax(1.0, (0.8 * m3_30986)), ({ const Value t56286 = K2_30973; ({ const Value t56287[] = {st6_30990}; invoke(t56286, NM(555), SITE(35129), t56287, uint32_t(1)); }); }), c2_30978, K2_30973, a2_30984, z_30975, G22_30987, b_30985, Q6_30974, H7_30976);
return undefined;
}
// gems 117740
Value f3531(double z_31506, double cell3_31507, double a2_31508, double b_31509, double share9_31510, Value K2_31460, Value Q6_31461) { 
return f3417(K2_31460, Q6_31461, Value(z_31506), made(SHAPE(573), {TX(2295), Value(cell3_31507), Value(share9_31510), listed({Value(a2_31508), Value(b_31509)}), Value(8.0)}));
}
// at19 118155
Value f3570(Value X_31803, double z_31804, Value c2_31793, Value PX_31794, Value PY_31795, Value world_31796) { 
return ({ const Value t58425 = c2_31793; ({ const Value t58426[] = {({ const Value t58427[] = {X_31803, Value(z_31804)}; call(PX_31794, undefined, t58427, uint32_t(2)); }), ({ const Value t58428[] = {add(({ const Value t58429 = world_31796; ({ const Value t58430[] = {X_31803}; invoke(t58429, NM(42), SITE(36406), t58430, uint32_t(1)); }); }), Value(((z_31804 > 28.0) ? 0.06 : 0.0))), Value(z_31804)}; call(PY_31795, undefined, t58428, uint32_t(2)); })}; invoke(t58425, NM(276), SITE(36407), t58426, uint32_t(2)); }); });
}
// function 119553
Value w3676(const Call& c) { (void)c;     Value v_32619 = c[0]; 
return Value((num(v_32619) * 0.72));
}
// el2 120591
Value f3704(double k_32839, double ox_32840, double oy_32841, Value c2_32763, Value l_32821) { Globals& G = *now_; if (missing(ox_32840)) ox_32840 = 0.0; if (missing(oy_32841)) oy_32841 = 0.0; 
(void)({ const Value t60571 = c2_32763; invoke(t60571, NM(119), SITE(37718), nullptr, uint32_t(0)); });
for (Walk t60572(l_32821); t60572.next();) { const Value t60573 = listOf(t60572.now()); Value x_32842 = element(t60573, 0.0); Value y_32843 = element(t60573, 1.0); Value rx_32844 = element(t60573, 2.0); Value ry_32845 = element(t60573, 3.0);
{
(void)({ const Value t60574 = c2_32763; ({ const Value t60575[] = {({ Value t60576 = add(x_32842, Value((ox_32840 * num(rx_32844)))); add(t60576, Value((num(rx_32844) * k_32839))); }), add(y_32843, Value((oy_32841 * num(ry_32845))))}; invoke(t60574, NM(326), SITE(37719), t60575, uint32_t(2)); }); });
(void)({ const Value t60577 = c2_32763; ({ const Value t60578[] = {add(x_32842, Value((ox_32840 * num(rx_32844)))), add(y_32843, Value((oy_32841 * num(ry_32845)))), Value((num(rx_32844) * k_32839)), Value((num(ry_32845) * k_32839)), Value(0.0), Value(0.0), Value(G.TAU53_3826)}; invoke(t60577, NM(324), SITE(37720), t60578, uint32_t(7)); }); });
}
}
return undefined;
}
// function 121399
Value w3744(const Call& c) { (void)c;   const double h4_33104 = num(c.fn->held_()[0]);  Value __33105 = c[0]; Value e_33106 = c[1]; 
return listed({listed({Value((0.8 + (num(e_33106) * 0.12))), Value(((h4_33104 * num(add(e_33106, Value(1.0)))) / 9.0))}), listed({Value((17.4 - (num(e_33106) * 0.12))), Value(((h4_33104 * num(add(e_33106, Value(1.0)))) / 9.0))})});
}
// woods3 122472
Value f3770(Value K2_33332, Value n3_33333, Value z_33334, Value i0_33335, Value N8_33336, Value x02_33337, Value dx_33338, Value SP_33339, Value Y_33340) { Globals& G = *now_; 
const Value t61517 = K2_33332; needObject(t61517); Value c2_33341 = get(t61517, NM(186), SITE(38309)); Value L5_33342 = get(t61517, NM(207), SITE(38310)); Value css12_33343 = get(t61517, NM(555), SITE(38311)); Value mixc18_33344 = get(t61517, NM(556), SITE(38312)); Value world_33345 = get(t61517, NM(500), SITE(38313)); Value land2_33346 = get(t61517, NM(104), SITE(38314)); Value PY_33347 = get(t61517, NM(593), SITE(38315)); Value tone3_33348 = get(t61517, NM(372), SITE(38316)); Value G22_33349 = element(G.CROWN_3951, z_33334); double m3_33350 = ({ Value t61518 = get(K2_33332, NM(116), SITE(38317)); (num(t61518) / num(add(z_33334, get(K2_33332, NM(587), SITE(38318))))); }); Value sd_33351 = get(world_33345, NM(492), SITE(38319)); Value R6_33352 = element(get(land2_33346, NM(855), SITE(38320)), n3_33333); double a2_33353 = (std::floor(((num(i0_33335) * num(dx_33338)) / num(G22_33349))) - 13.0); double b_33354 = (std::ceil(((num(add(i0_33335, N8_33336)) * num(dx_33338)) / num(G22_33349))) + 13.0); Value W_2_33355 = construct(global(NM(679), SITE(38321)), nullptr, uint32_t(0)); Value fall3_33358 = ({ const Value t61519[] = {K2_33332}; call(G.seasonHue_3952, undefined, t61519, uint32_t(1)); }); Value top3_33359 = Value(array()); Value kind3_33360 = Value(array()); Value all6_33361 = Value(array()); Value TH2_33362 = Value(array()); Value low9_33363 = (truthy(({ const Value t61523 = get(({ Value t61521 = get(K2_33332, NM(646), SITE(38322)); element(t61521, get(K2_33332, NM(647), SITE(38323))); }), NM(724), SITE(38324)); truthy(t61523) ? t61523 : get(({ Value t61522 = get(K2_33332, NM(646), SITE(38325)); element(t61522, get(K2_33332, NM(649), SITE(38326))); }), NM(724), SITE(38327)); })) ? ({ const Value t61520[] = {Value(0.6), z_33334}; call(PY_33347, undefined, t61520, uint32_t(2)); }) : Value(1000000000.0)); Value B14_33364 = get(get(world_33345, NM(104), SITE(38328)), NM(1183), SITE(38329)); Value room9_33365 = ({ const Value t61528 = ({ const Value t61526 = ({ const Value t61524 = get(K2_33332, NM(450), SITE(38330)); ({ const Value t61525[] = {Value(function(w3775, "", 1, {z_33334, world_33345}, 2))}; invoke(t61524, NM(70), SITE(38331), t61525, uint32_t(1)); }); }); ({ const Value t61527[] = {Value(function(w3776, "", 1, {B14_33364, z_33334}, 2))}; invoke(t61526, NM(16), SITE(38332), t61527, uint32_t(1)); }); }); ({ const Value t61529[] = {({ const Value t61532 = ({ const Value t61530 = get(K2_33332, NM(450), SITE(38333)); ({ const Value t61531[] = {Value(function(w3777, "", 1, {}, 2))}; invoke(t61530, NM(70), SITE(38334), t61531, uint32_t(1)); }); }); ({ const Value t61533[] = {Value(function(w3778, "", 1, {z_33334}, 2))}; invoke(t61532, NM(16), SITE(38335), t61533, uint32_t(1)); }); })}; invoke(t61528, NM(358), SITE(38336), t61529, uint32_t(1)); }); });
bool any2_33366 = false; double left_33367 = 16.0;
{ double i_33389 = a2_33353;
for (; (i_33389 <= b_33354); (i_33389 = (i_33389 + 1.0))) {
{
double X_33390 = (i_33389 * num(G22_33349)); Value H7_33391 = f3773(((X_33390 / num(dx_33338)) - num(i0_33335)), R6_33352, land2_33346, n3_33333, K2_33332, i0_33335); double k0_33392 = std::floor((X_33390 / 160.0)); double up6_33393 = (num(H7_33391) - num(({ const Value t61535 = world_33345; ({ const Value t61536[] = {Value(X_33390)}; invoke(t61535, NM(42), SITE(38337), t61536, uint32_t(1)); }); }))); Value D11_33394 = f3769(world_33345, n3_33333, i_33389, X_33390); Value g_33395 = get(D11_33394, NM(127), SITE(38338)); Value p_33396 = ({ const Value t61537[] = {f3771(k0_33392, W_2_33355, world_33345), f3771((k0_33392 + 1.0), W_2_33355, world_33345), Value(((X_33390 / 160.0) - k0_33392))}; call(G.mix3_265, undefined, t61537, uint32_t(3)); });
(void)({ double t61542 = (i_33389 - a2_33353); ({ const double t61541 = (less(p_33396, Value(0.05), 0) ? 0.0 : ({ Value t61540 = ({ const Value t61538[] = {Value((up6_33393 + (7.0 * num(g_33395)))), Value(3.5), Value(9.0)}; call(G.ease_267, undefined, t61538, uint32_t(3)); }); (num(t61540) * num(({ const Value t61539[] = {add(p_33396, Value((num(g_33395) * 0.7))), Value(0.22), Value(0.4)}; call(G.ease_267, undefined, t61539, uint32_t(3)); }))); })); put(top3_33359, Value(t61542), Value(t61541)); t61541; }); });
for (Walk t61543(room9_33365); t61543.next();) { const Value t61544 = listOf(t61543.now()); Value S44_33397 = element(t61544, 0.0); Value W9_33398 = element(t61544, 1.0);
{
double e_33399 = (std::fabs((X_33390 - num(S44_33397))) - num(W9_33398));
if ((e_33399 < 14.0)) {
(void)({ const Value t61545 = top3_33359; const Value t61546 = Value((i_33389 - a2_33353)); const Value t61547 = element(t61545, t61546); const double t61548 = (num(t61547) * num(({ const Value t61549[] = {Value((e_33399 / 14.0))}; call(G.clamp4_264, undefined, t61549, uint32_t(1)); }))); put(t61545, t61546, Value(t61548)); t61548; });
}
}
}
(void)({ double t61551 = (i_33389 - a2_33353); ({ const Value t61550 = get(D11_33394, NM(83), SITE(38339)); put(kind3_33360, Value(t61551), t61550); t61550; }); });
(void)({ const Value t61552 = D11_33394; put(all6_33361, Value((i_33389 - a2_33353)), t61552); t61552; });
if (less(element(top3_33359, (i_33389 - a2_33353)), Value(0.1), 1)) {
(void)(any2_33366 = true);
}
}
} }
if (!any2_33366) {
return undefined;
}
Value z2_33368 = element(made(SHAPE(606), {Value(900.0), Value(480.0), Value(260.0), Value(150.0), Value(95.0), Value(68.0)}), z_33334); double dx2_33369 = ({ double t61553 = (5.0 * num(z2_33368)); (t61553 / num(get(K2_33332, NM(116), SITE(38340)))); }); Value n22_33370 = add(n3_33333, Value(1.0)); Value R22_33371 = element(get(land2_33346, NM(855), SITE(38341)), n22_33370); Value p0_33372 = ({ const Value t61554 = K2_33332; ({ const Value t61555[] = {get(K2_33332, NM(103), SITE(38342)), z2_33368}; invoke(t61554, NM(592), SITE(38343), t61555, uint32_t(2)); }); }); double bands_33375 = (less(z_33334, Value(1000.0), 1) ? 6.0 : (less(z_33334, Value(200.0), 1) ? 11.0 : 7.0)); Value base11_33376 = listed({({ const Value t61556[] = {z_33334, ({ const Value t61557 = K2_33332; ({ const Value t61558[] = {({ const Value t61559 = L5_33342; ({ const Value t61560[] = {listed({Value(56.0), Value(75.0), Value(48.0)})}; invoke(t61559, NM(193), SITE(38344), t61560, uint32_t(1)); }); }), Value(0.8)}; invoke(t61557, NM(584), SITE(38345), t61558, uint32_t(2)); }); })}; call(tone3_33348, undefined, t61556, uint32_t(2)); }), ({ const Value t61561[] = {z_33334, ({ const Value t61562 = K2_33332; ({ const Value t61563[] = {({ const Value t61564 = L5_33342; ({ const Value t61565[] = {listed({Value(66.0), Value(86.0), Value(55.0)})}; invoke(t61564, NM(193), SITE(38346), t61565, uint32_t(1)); }); }), Value(0.8)}; invoke(t61562, NM(584), SITE(38347), t61563, uint32_t(2)); }); })}; call(tone3_33348, undefined, t61561, uint32_t(2)); }), ({ const Value t61566[] = {z_33334, ({ const Value t61567 = K2_33332; ({ const Value t61568[] = {({ const Value t61569 = L5_33342; ({ const Value t61570[] = {element(fall3_33358, 0.0)}; invoke(t61569, NM(193), SITE(38348), t61570, uint32_t(1)); }); }), Value(0.9)}; invoke(t61567, NM(584), SITE(38349), t61568, uint32_t(2)); }); })}; call(tone3_33348, undefined, t61566, uint32_t(2)); }), ({ const Value t61571[] = {z_33334, ({ const Value t61572 = K2_33332; ({ const Value t61573[] = {({ const Value t61574 = L5_33342; ({ const Value t61575[] = {element(fall3_33358, 1.0)}; invoke(t61574, NM(193), SITE(38350), t61575, uint32_t(1)); }); }), Value(0.9)}; invoke(t61572, NM(584), SITE(38351), t61573, uint32_t(2)); }); })}; call(tone3_33348, undefined, t61571, uint32_t(2)); })});
(void)({ const Value t61576 = c2_33341; invoke(t61576, NM(35), SITE(38352), nullptr, uint32_t(0)); });
(void)({ const double t61577 = 0.7; set(c2_33341, NM(290), Value(t61577), SITE(38353)); t61577; });

{ Box* q2_33408 = box(Value(0.0));
for (bool t61578 = false;; t61578 = true) { if (t61578) { q2_33408 = box(q2_33408->v); (q2_33408->v = Value((num(q2_33408->v) + 1.0)));
 } if (!less(q2_33408->v, Value(bands_33375), 0)) break;
{
Value sets2_33409 = listed({Value(array()), Value(array()), Value(array()), Value(array())});
{ Box* i_33410 = box(Value(a2_33353));
for (bool t61579 = false;; t61579 = true) { if (t61579) { i_33410 = box(i_33410->v); (i_33410->v = Value((num(i_33410->v) + 1.0)));
 } if (!less(i_33410->v, Value(b_33354), 2)) break;
{
Value t_33411 = ({ Value t61580 = i_33410->v; f3781(num(t61580), num(q2_33408->v), a2_33353, b_33354, TH2_33362, all6_33361, sd_33351, n3_33333, top3_33359); });
if (less(t_33411, Value(0.1), 0)) {
continue;
}
Value H_3_33412 = get(element(all6_33361, (num(i_33410->v) - a2_33353)), NM(140), SITE(38354)); double X_33414 = (num(({ Value t61582 = ({ Value t61581 = i_33410->v; add(t61581, Value((0.5 * double(i32(num(q2_33408->v)) & i32(1.0))))); }); add(t61582, Value((0.5 * (num(f3782(0.0, sd_33351, n3_33333, i_33410, q2_33408, H_3_33412)) - 0.5)))); })) * num(G22_33349)); double u_33415 = ((X_33414 / num(dx_33338)) - num(i0_33335)); double j_33416 = std::floor(u_33415); Value y_33417 = ({ Value t61587 = (((j_33416 >= 0.0) && (j_33416 < (num(N8_33336) - 1.0))) ? ({ const Value t61583[] = {element(Y_33340, j_33416), element(Y_33340, (j_33416 + 1.0)), Value((u_33415 - j_33416))}; call(G.mix3_265, undefined, t61583, uint32_t(3)); }) : ({ const Value t61584[] = {f3773(u_33415, R6_33352, land2_33346, n3_33333, K2_33332, i0_33335), z_33334}; call(PY_33347, undefined, t61584, uint32_t(2)); })); add(t61587, Value(({ double t61586 = (({ double t61585 = (num(q2_33408->v) * num(G22_33349)); (t61585 * (0.8 + (0.28 * num(q2_33408->v)))); }) * m3_33350); (t61586 * (1.0 + (0.35 * (num(f3782(5.0, sd_33351, n3_33333, i_33410, q2_33408, H_3_33412)) - 0.5)))); }))); }); bool leafy_33418 = less(({ Value t61588 = element(kind3_33360, (num(i_33410->v) - a2_33353)); add(t61588, Value((0.5 * (num(f3782(7.0, sd_33351, n3_33333, i_33410, q2_33408, H_3_33412)) - 0.5)))); }), Value((-0.05)), 2); double T6_33419 = ({ double t61589 = (((!leafy_33418 ? (12.0 + (9.0 * num(f3782(1.0, sd_33351, n3_33333, i_33410, q2_33408, H_3_33412)))) : (8.0 + (5.0 * num(f3782(1.0, sd_33351, n3_33333, i_33410, q2_33408, H_3_33412))))) * m3_33350) * num(t_33411)); (t61589 * (0.86 + (0.05 * num(q2_33408->v)))); });
if (truthy(({ const Value t61600 = ({ const Value t61596 = ({ const Value t61593 = ({ const bool t61592 = ({ double t61590 = (num(y_33417) - T6_33419); less(Value(t61590), get(K2_33332, NM(591), SITE(38355)), 1); }); t61592 ? Value(t61592) : ({ const Value t61591 = q2_33408->v; !truthy(t61591) ? t61591 : Value(less(t_33411, Value(0.75), 0)); }); }); truthy(t61593) ? t61593 : Value(less(y_33417, low9_33363, 1)); }); truthy(t61596) ? t61596 : ({ const Value t61595 = q2_33408->v; !truthy(t61595) ? t61595 : Value(({ double t61594 = (num(y_33417) - T6_33419); less(Value(t61594), f3780(X_33414, PY_33347, R22_33371, land2_33346, n22_33370, K2_33332, dx2_33369, z2_33368, z_33334, p0_33372), 1); })); }); }); truthy(t61600) ? t61600 : Value((less(q2_33408->v, Value(3.0), 1) && less(y_33417, ({ const Value t61597[] = {add(({ const Value t61598 = world_33345; ({ const Value t61599[] = {Value(X_33414)}; invoke(t61598, NM(42), SITE(38356), t61599, uint32_t(1)); }); }), Value(2.0)), z_33334}; call(PY_33347, undefined, t61597, uint32_t(2)); }), 1))); }))) {
continue;
}
double k_33420 = (!leafy_33418 ? (less(f3782(2.0, sd_33351, n3_33333, i_33410, q2_33408, H_3_33412), Value(0.5), 0) ? 0.0 : 1.0) : (less(f3782(2.0, sd_33351, n3_33333, i_33410, q2_33408, H_3_33412), Value(0.55), 0) ? 2.0 : 3.0));
(void)({ const Value t61601 = element(sets2_33409, k_33420); ({ const Value t61602[] = {({ const Value t61603 = K2_33332; ({ const Value t61604[] = {Value(X_33414), z_33334}; invoke(t61603, NM(592), SITE(38357), t61604, uint32_t(2)); }); }), y_33417, Value(T6_33419), f3782(3.0, sd_33351, n3_33333, i_33410, q2_33408, H_3_33412), Value((((less(add(q2_33408->v, Value(1.0)), Value(bands_33375), 0) && less(add(y_33417, Value(((num(G22_33349) * (0.8 + (0.28 * num(q2_33408->v)))) * m3_33350))), low9_33363, 0)) && (({ Value t61608 = ({ double t61605 = (num(i_33410->v) - 1.0); f3781(t61605, num(add(q2_33408->v, Value(1.0))), a2_33353, b_33354, TH2_33362, all6_33361, sd_33351, n3_33333, top3_33359); }); Value t61609 = ({ Value t61606 = i_33410->v; f3781(num(t61606), num(add(q2_33408->v, Value(1.0))), a2_33353, b_33354, TH2_33362, all6_33361, sd_33351, n3_33333, top3_33359); }); Jmin(Jmin(num(t61608), num(t61609)), num(({ Value t61607 = add(i_33410->v, Value(1.0)); f3781(num(t61607), num(add(q2_33408->v, Value(1.0))), a2_33353, b_33354, TH2_33362, all6_33361, sd_33351, n3_33333, top3_33359); }))); }) >= 0.75)) ? 0.0 : 1.0)), get(element(all6_33361, (num(i_33410->v) - a2_33353)), NM(143), SITE(38358))}; invoke(t61601, NM(2), SITE(38359), t61602, uint32_t(6)); }); });
}
} }
{ double k_33422 = 0.0;
for (; (k_33422 < 4.0); (k_33422 = (k_33422 + 1.0))) {
{
Value l_33423 = element(sets2_33409, k_33422);
if (!truthy(lengthOf(l_33423, SITE(38360)))) {
continue;
}
Value S44_33424 = ({ const bool t61614 = less(z_33334, Value(480.0), 2); !t61614 ? Value(t61614) : ({ Value t61612; t61612 = ({ const Value t61613 = G.POOL3_3938; if (t61613.none()) goto L61611; element(t61613, ((k_33422 < 2.0) ? TX(2387) : TX(2388))); }); L61611: t61612; }); }); double low__33425 = (truthy(S44_33424) ? 0.74 : 1.0);
(void)({ const Value t61615 = c2_33341; invoke(t61615, NM(119), SITE(38361), nullptr, uint32_t(0)); });
{ double e_33426 = 0.0;
for (; ({ double t61617 = e_33426; less(Value(t61617), lengthOf(l_33423, SITE(38362)), 0); }); (void)(e_33426 = (e_33426 + 6.0))) {
{
Value x_33427 = element(l_33423, e_33426); Value y_33428 = element(l_33423, (e_33426 + 1.0)); double T6_33429 = (num(element(l_33423, (e_33426 + 2.0))) * low__33425); Value r4_33430 = element(l_33423, (e_33426 + 3.0)); Value foot8_33431 = element(l_33423, (e_33426 + 4.0)); double u_33432 = Jmax(0.35, (T6_33429 * 0.035)); double W9_33433 = ({ double t61619 = ({ double t61618 = (num(G22_33349) * m3_33350); (t61618 * ((k_33422 < 2.0) ? 0.56 : 0.78)); }); (t61619 * (0.9 + (0.3 * num(r4_33430)))); }); double F6_33434 = Jmin(num(low9_33363), num(add(y_33428, Value(((1.1 * num(G22_33349)) * m3_33350)))));
Value O2_33435 = null;
if (truthy(({ const bool t61620 = equal(get(c2_33341, NM(522), SITE(38363)), Value(true)); !t61620 ? Value(t61620) : get(G.KEPT_1128, NM(220), SITE(38364)); }))) {
{
Value out10_33436 = element(l_33423, (e_33426 + 5.0)); Value was_33437 = element(out10_33436, q2_33408->v);
if (truthy(({ const Value t61626 = ({ const Value t61625 = ({ const Value t61624 = ({ const Value t61623 = ({ const Value t61621 = was_33437; !truthy(t61621) ? t61621 : Value(equal(get(was_33437, NM(302), SITE(38365)), Value(m3_33350))); }); !truthy(t61623) ? t61623 : Value(({ Value t61622 = get(was_33437, NM(152), SITE(38366)); equal(t61622, Value(k_33422)); })); }); !truthy(t61624) ? t61624 : Value(equal(get(was_33437, NM(191), SITE(38367)), foot8_33431)); }); !truthy(t61625) ? t61625 : Value((std::fabs((num(get(was_33437, NM(790), SITE(38368))) - T6_33429)) < 0.02)); }); !truthy(t61626) ? t61626 : Value((std::fabs(num(add(Value((num(get(was_33437, NM(586), SITE(38369))) - F6_33434)), y_33428))) < 0.02)); }))) {
{
if (truthy(({ const Value t61629 = get(was_33437, NM(542), SITE(38370)); !truthy(t61629) ? t61629 : ({ const Value t61627 = c2_33341; ({ const Value t61628[] = {get(was_33437, NM(542), SITE(38371)), x_33427, y_33428}; invoke(t61627, NM(1756), SITE(38372), t61628, uint32_t(3)); }); }); }))) {
continue;
}
(void)(O2_33435 = was_33437);
}
} else {
(void)({ Value t61631 = q2_33408->v; ({ const Value t61630 = made(SHAPE(607), {Value(m3_33350), Value(k_33422), foot8_33431, Value(T6_33429), Value((F6_33434 - num(y_33428))), null}); put(out10_33436, t61631, t61630); t61630; }); });
}
}
}
if ((k_33422 < 2.0)) {
{
if (truthy(foot8_33431)) {
{
(void)({ const Value t61632 = c2_33341; ({ const Value t61633[] = {Value((num(x_33427) - u_33432)), y_33428}; invoke(t61632, NM(326), SITE(38373), t61633, uint32_t(2)); }); });
(void)({ const Value t61634 = c2_33341; ({ const Value t61635[] = {Value((num(x_33427) - u_33432)), Value((num(y_33428) - (T6_33429 * 0.1)))}; invoke(t61634, NM(276), SITE(38374), t61635, uint32_t(2)); }); });
(void)({ const Value t61636 = c2_33341; ({ const Value t61637[] = {Value((num(x_33427) - (W9_33433 * 0.55))), Value((num(y_33428) - (T6_33429 * 0.07)))}; invoke(t61636, NM(276), SITE(38375), t61637, uint32_t(2)); }); });
}
} else {
(void)({ const Value t61638 = c2_33341; ({ const Value t61639[] = {Value((num(x_33427) - W9_33433)), Value(F6_33434)}; invoke(t61638, NM(326), SITE(38376), t61639, uint32_t(2)); }); });
}
(void)({ const Value t61640 = c2_33341; ({ const Value t61641[] = {Value((num(x_33427) - (W9_33433 * 0.96))), Value((num(y_33428) - (T6_33429 * (truthy(foot8_33431) ? 0.13 : 0.3))))}; invoke(t61640, NM(276), SITE(38377), t61641, uint32_t(2)); }); });
(void)({ const Value t61642 = c2_33341; ({ const Value t61643[] = {Value((num(x_33427) - (W9_33433 * 0.5))), Value((num(y_33428) - (T6_33429 * 0.74)))}; invoke(t61642, NM(276), SITE(38378), t61643, uint32_t(2)); }); });
(void)({ const Value t61644 = c2_33341; ({ const Value t61645[] = {add(x_33427, Value(((W9_33433 * 0.1) * (num(r4_33430) - 0.5)))), Value((num(y_33428) - T6_33429))}; invoke(t61644, NM(276), SITE(38379), t61645, uint32_t(2)); }); });
(void)({ const Value t61646 = c2_33341; ({ const Value t61647[] = {add(x_33427, Value((W9_33433 * 0.52))), Value((num(y_33428) - (T6_33429 * 0.7)))}; invoke(t61646, NM(276), SITE(38380), t61647, uint32_t(2)); }); });
(void)({ const Value t61648 = c2_33341; ({ const Value t61649[] = {add(x_33427, Value(W9_33433)), Value((num(y_33428) - (T6_33429 * (truthy(foot8_33431) ? 0.11 : 0.26))))}; invoke(t61648, NM(276), SITE(38381), t61649, uint32_t(2)); }); });
if (truthy(foot8_33431)) {
{
(void)({ const Value t61650 = c2_33341; ({ const Value t61651[] = {add(x_33427, Value((W9_33433 * 0.5))), Value((num(y_33428) - (T6_33429 * 0.06)))}; invoke(t61650, NM(276), SITE(38382), t61651, uint32_t(2)); }); });
(void)({ const Value t61652 = c2_33341; ({ const Value t61653[] = {add(x_33427, Value(u_33432)), Value((num(y_33428) - (T6_33429 * 0.1)))}; invoke(t61652, NM(276), SITE(38383), t61653, uint32_t(2)); }); });
(void)({ const Value t61654 = c2_33341; ({ const Value t61655[] = {add(x_33427, Value(u_33432)), y_33428}; invoke(t61654, NM(276), SITE(38384), t61655, uint32_t(2)); }); });
}
} else {
(void)({ const Value t61656 = c2_33341; ({ const Value t61657[] = {add(x_33427, Value(W9_33433)), Value(F6_33434)}; invoke(t61656, NM(276), SITE(38385), t61657, uint32_t(2)); }); });
}
}
} else {
{
double o_33438 = (((num(r4_33430) - 0.5) * W9_33433) * 0.7); double H7_33439 = (T6_33429 * (0.86 + (0.3 * num(r4_33430))));
if (truthy(foot8_33431)) {
{
(void)({ const Value t61658 = c2_33341; ({ const Value t61659[] = {Value((num(x_33427) - u_33432)), y_33428}; invoke(t61658, NM(326), SITE(38386), t61659, uint32_t(2)); }); });
(void)({ const Value t61660 = c2_33341; ({ const Value t61661[] = {Value((num(x_33427) - u_33432)), Value((num(y_33428) - (T6_33429 * 0.16)))}; invoke(t61660, NM(276), SITE(38387), t61661, uint32_t(2)); }); });
(void)({ const Value t61662 = c2_33341; ({ const Value t61663[] = {Value((num(x_33427) - (W9_33433 * 0.95))), Value((num(y_33428) - (T6_33429 * 0.06))), Value((num(x_33427) - (W9_33433 * 1.02))), Value((num(y_33428) - (H7_33439 * 0.3)))}; invoke(t61662, NM(327), SITE(38388), t61663, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t61664 = c2_33341; ({ const Value t61665[] = {Value((num(x_33427) - (W9_33433 * 0.6))), Value(F6_33434)}; invoke(t61664, NM(326), SITE(38389), t61665, uint32_t(2)); }); });
(void)({ const Value t61666 = c2_33341; ({ const Value t61667[] = {Value((num(x_33427) - (W9_33433 * 1.12))), add(y_33428, Value((T6_33429 * 0.1))), Value((num(x_33427) - (W9_33433 * 1.02))), Value((num(y_33428) - (H7_33439 * 0.22)))}; invoke(t61666, NM(327), SITE(38390), t61667, uint32_t(4)); }); });
}
}
(void)({ const Value t61668 = c2_33341; ({ const Value t61669[] = {Value((num(x_33427) - (W9_33433 * 1.04))), Value((num(y_33428) - (H7_33439 * 0.56))), Value(((num(x_33427) - (W9_33433 * 0.62)) + (o_33438 * 0.4))), Value((num(y_33428) - (H7_33439 * 0.6)))}; invoke(t61668, NM(327), SITE(38391), t61669, uint32_t(4)); }); });
(void)({ const Value t61670 = c2_33341; ({ const Value t61671[] = {Value(((num(x_33427) - (W9_33433 * 0.6)) + o_33438)), Value((num(y_33428) - (H7_33439 * 0.96))), Value(((num(x_33427) - (W9_33433 * 0.12)) + o_33438)), Value((num(y_33428) - (H7_33439 * 0.98)))}; invoke(t61670, NM(327), SITE(38392), t61671, uint32_t(4)); }); });
(void)({ const Value t61672 = c2_33341; ({ const Value t61673[] = {add(add(x_33427, Value((W9_33433 * 0.38))), Value(o_33438)), Value((num(y_33428) - (H7_33439 * 1.02))), add(add(x_33427, Value((W9_33433 * 0.48))), Value((o_33438 * 0.5))), Value((num(y_33428) - (H7_33439 * 0.7)))}; invoke(t61672, NM(327), SITE(38393), t61673, uint32_t(4)); }); });
(void)({ const Value t61674 = c2_33341; ({ const Value t61675[] = {add(x_33427, Value((W9_33433 * 0.98))), Value((num(y_33428) - (H7_33439 * 0.68))), add(x_33427, Value((W9_33433 * 1.02))), Value((num(y_33428) - (H7_33439 * 0.26)))}; invoke(t61674, NM(327), SITE(38394), t61675, uint32_t(4)); }); });
if (truthy(foot8_33431)) {
{
(void)({ const Value t61676 = c2_33341; ({ const Value t61677[] = {add(x_33427, Value((W9_33433 * 0.95))), Value((num(y_33428) - (T6_33429 * 0.05))), add(x_33427, Value(u_33432)), Value((num(y_33428) - (T6_33429 * 0.16)))}; invoke(t61676, NM(327), SITE(38395), t61677, uint32_t(4)); }); });
(void)({ const Value t61678 = c2_33341; ({ const Value t61679[] = {add(x_33427, Value(u_33432)), y_33428}; invoke(t61678, NM(276), SITE(38396), t61679, uint32_t(2)); }); });
}
} else {
(void)({ const Value t61680 = c2_33341; ({ const Value t61681[] = {add(x_33427, Value((W9_33433 * 1.1))), add(y_33428, Value((T6_33429 * 0.08))), add(x_33427, Value((W9_33433 * 0.62))), Value(F6_33434)}; invoke(t61680, NM(327), SITE(38397), t61681, uint32_t(4)); }); });
}
}
}
if (truthy(({ const Value t61682 = O2_33435; !truthy(t61682) ? t61682 : Value((left_33367 > 0.0)); }))) {
{
(left_33367 = (left_33367 - 1.0));
(void)({ Value t61686 = O2_33435; ({ const Value t61685 = ({ const Value t61683 = c2_33341; ({ const Value t61684[] = {x_33427, y_33428}; invoke(t61683, NM(400), SITE(38398), t61684, uint32_t(2)); }); }); set(t61686, NM(542), t61685, SITE(38399)); t61685; }); });
}
}
}
} }
(void)({ const Value t61690 = ({ const Value t61687[] = {({ const Value t61688[] = {element(base11_33376, k_33422), G.BLACK21_3887, Value((truthy(S44_33424) ? 0.34 : (0.05 + (0.055 * Jmod(({ double t61689 = (num(q2_33408->v) * 2.0); (t61689 + k_33422); }), 3.0)))))}; call(mixc18_33344, undefined, t61688, uint32_t(3)); })}; call(css12_33343, undefined, t61687, uint32_t(1)); }); set(c2_33341, NM(27), t61690, SITE(38400)); t61690; });
(void)({ const Value t61691 = c2_33341; invoke(t61691, NM(204), SITE(38401), nullptr, uint32_t(0)); });
if (truthy(S44_33424)) {
{
Value col_33440 = ({ const Value t61692[] = {element(base11_33376, k_33422), G.BLACK21_3887, Value((0.04 * Jmod(({ double t61693 = (num(q2_33408->v) * 2.0); (t61693 + k_33422); }), 3.0)))}; call(mixc18_33344, undefined, t61692, uint32_t(3)); }); bool lit8_33441 = (less(z_33334, Value(300.0), 0) && less(get(L5_33342, NM(575), SITE(38402)), Value(0.1), 1));
if (lit8_33441) {
{
(void)({ const Value t61699 = ({ const Value t61694[] = {({ const Value t61695[] = {col_33440, ({ const Value t61696 = L5_33342; ({ const Value t61697[] = {({ const Value t61698[] = {listed({Value(78.0), Value(112.0), Value(62.0)}), listed({Value(104.0), Value(138.0), Value(72.0)}), Value(((k_33422 > 1.0) ? 1.0 : 0.0))}; call(mixc18_33344, undefined, t61698, uint32_t(3)); })}; invoke(t61696, NM(66), SITE(38403), t61697, uint32_t(1)); }); }), Value((0.45 * Jmin(1.0, (num(get(L5_33342, NM(575), SITE(38404))) * 1.5))))}; call(mixc18_33344, undefined, t61695, uint32_t(3)); })}; call(css12_33343, undefined, t61694, uint32_t(1)); }); set(c2_33341, NM(27), t61699, SITE(38405)); t61699; });
(void)f3783((0.016 * num(get(L5_33342, NM(271), SITE(38406)))), 0.012, c2_33341, l_33423, S44_33424, K2_33332, z_33334);
}
}
(void)({ const Value t61701 = ({ const Value t61700[] = {col_33440}; call(css12_33343, undefined, t61700, uint32_t(1)); }); set(c2_33341, NM(27), t61701, SITE(38407)); t61701; });
(void)f3783(0.0, 0.0, c2_33341, l_33423, S44_33424, K2_33332, z_33334);
}
}
if (((!truthy(S44_33424) && less(z_33334, Value(120.0), 0)) && less(get(L5_33342, NM(576), SITE(38408)), Value(0.3), 1))) {
{
(void)({ const Value t61704 = ({ const Value t61702[] = {({ const Value t61703[] = {element(base11_33376, k_33422), G.BLACK21_3887, Value(0.3)}; call(mixc18_33344, undefined, t61703, uint32_t(3)); }), Value(0.5)}; call(css12_33343, undefined, t61702, uint32_t(2)); }); set(c2_33341, NM(289), t61704, SITE(38409)); t61704; });
(void)({ const Value t61705 = c2_33341; invoke(t61705, NM(291), SITE(38410), nullptr, uint32_t(0)); });
}
}
}
} }
}
} }
(void)({ const Value t61706 = c2_33341; invoke(t61706, NM(40), SITE(38411), nullptr, uint32_t(0)); });
return undefined;
}
// function 122480
Value w3775(const Call& c) { (void)c;   const Value z_33334 = c.fn->held_()[0]; const Value world_33345 = c.fn->held_()[1];  Value q2_33385 = c[0]; 
return Value(((((equal(get(q2_33385, NM(83), SITE(38419)), TX(616)) && ({ Value t61719 = get(q2_33385, NM(493), SITE(38420)); less(t61719, Value((num(z_33334) * 0.8)), 3); })) && less(get(q2_33385, NM(493), SITE(38421)), Value(2000.0), 0)) && !truthy(({ const Value t61720 = get(get(world_33345, NM(104), SITE(38422)), NM(1552), SITE(38423)); ({ const Value t61721[] = {get(q2_33385, NM(478), SITE(38424))}; invoke(t61720, NM(84), SITE(38425), t61721, uint32_t(1)); }); }))) && !equal(get(q2_33385, NM(478), SITE(38426)), TX(2389))));
}
// function 122812
Value w3800(const Call& c) { (void)c;   Box* i_33547 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double W9_33561 = num(c.fn->held_()[1]);  Value q2_33579 = c[0]; 
return Value((({ Value t61958 = get(q2_33579, NM(495), SITE(38594)); equal(t61958, i_33547->v); }) && less(get(q2_33579, NM(997), SITE(38595)), Value((W9_33561 - 0.01)), 3)));
}
// townhouse_ 123361
Value f3852(Value K2_33965, Value P15_33966, Value a2_33967, Value w_33968, Value s2_33969, Value X_33970) { Globals& G = *now_; 
const Value t63042 = K2_33965; needObject(t63042); Value L5_33971 = get(t63042, NM(207), SITE(39095)); Value f3_33972 = ({ const Value t63043[] = {K2_33965}; call(G.near6_3171, undefined, t63043, uint32_t(1)); }); double fl_33974 = (2.0 + (less(f3853(1.0, s2_33969), Value(0.4), 0) ? 1.0 : 0.0)); double h4_33975 = 2.85; double top3_33976 = (fl_33974 * h4_33975); Value ti_33977 = ({ Value t63044 = listed({listed({Value(214.0), Value(208.0), Value(194.0)}), listed({Value(188.0), Value(184.0), Value(176.0)}), listed({Value(156.0), Value(138.0), Value(120.0)}), listed({Value(222.0), Value(220.0), Value(214.0)}), listed({Value(120.0), Value(118.0), Value(116.0)}), listed({Value(196.0), Value(178.0), Value(150.0)})}); element(t63044, double(i32((num(f3853(2.0, s2_33969)) * 6.0)) | i32(0.0))); }); Value tile2_33978 = ({ const Value t63045[] = {({ Value t63046 = listed({listed({Value(86.0), Value(92.0), Value(100.0)}), listed({Value(104.0), Value(84.0), Value(74.0)}), listed({Value(70.0), Value(78.0), Value(84.0)})}); element(t63046, double(i32((num(f3853(3.0, s2_33969)) * 3.0)) | i32(0.0))); })}; call(f3_33972, undefined, t63045, uint32_t(1)); });
(void)({ const Value t63047[] = {K2_33965, P15_33966, X_33970, add(a2_33967, Value(0.25)), Value((num(w_33968) - 0.5)), Value(top3_33976), Value(G.FZ_3957), Value(8.0), ({ const Value t63048[] = {({ const Value t63049 = ti_33977; ({ const Value t63050[] = {Value(function(w3854, "", 1, {}, 2))}; invoke(t63049, NM(16), SITE(39096), t63050, uint32_t(1)); }); })}; call(f3_33972, undefined, t63048, uint32_t(1)); })}; call(G.flank2_3965, undefined, t63047, uint32_t(9)); });
(void)({ const Value t63051 = P15_33966; ({ const Value t63052[] = {add(a2_33967, Value(0.25)), Value(0.0), Value((num(w_33968) - 0.5)), Value(top3_33976), ({ const Value t63053[] = {ti_33977}; call(f3_33972, undefined, t63053, uint32_t(1)); })}; invoke(t63051, NM(476), SITE(39097), t63052, uint32_t(5)); }); });
if (less(f3853(4.0, s2_33969), Value(0.5), 0)) {
(void)({ const Value t63054 = P15_33966; ({ const Value t63055[] = {add(a2_33967, Value(0.25)), Value(0.0), Value((num(w_33968) - 0.5)), Value(h4_33975), ({ const Value t63056[] = {({ const Value t63057 = ti_33977; ({ const Value t63058[] = {Value(function(w3855, "", 1, {}, 2))}; invoke(t63057, NM(16), SITE(39098), t63058, uint32_t(1)); }); })}; call(f3_33972, undefined, t63056, uint32_t(1)); })}; invoke(t63054, NM(476), SITE(39099), t63055, uint32_t(5)); }); });
}
(void)({ const Value t63059[] = {K2_33965, P15_33966, add(a2_33967, Value(0.6)), Value(h4_33975), Value((num(w_33968) - 1.2)), Value(((fl_33974 - 1.0) * h4_33975)), Value(2.0), Value((fl_33974 - 1.0)), s2_33969, made(SHAPE(615), {Value(0.56), Value(0.46), Value(0.3)})}; call(G.panes4_3911, undefined, t63059, uint32_t(10)); });
(void)({ const Value t63060 = P15_33966; ({ const Value t63061[] = {add(a2_33967, Value((num(w_33968) * 0.56))), Value(0.0), Value(1.0), Value(2.1), ({ const Value t63062[] = {listed({Value(92.0), Value(74.0), Value(62.0)})}; call(f3_33972, undefined, t63062, uint32_t(1)); })}; invoke(t63060, NM(476), SITE(39100), t63061, uint32_t(5)); }); });
(void)({ const Value t63063 = P15_33966; ({ const Value t63064[] = {add(add(a2_33967, Value((num(w_33968) * 0.56))), Value(1.1)), Value(1.3), Value(0.3), Value(0.4), ({ const Value t63065[] = {listed({Value(200.0), Value(60.0), Value(50.0)})}; call(f3_33972, undefined, t63065, uint32_t(1)); })}; invoke(t63063, NM(476), SITE(39101), t63064, uint32_t(5)); }); });
(void)({ const Value t63066 = P15_33966; ({ const Value t63067[] = {add(a2_33967, Value(0.5)), Value(0.0), Value((num(w_33968) * 0.42)), Value(2.2), ({ const Value t63068[] = {listed({Value(70.0), Value(72.0), Value(76.0)})}; call(f3_33972, undefined, t63068, uint32_t(1)); })}; invoke(t63066, NM(476), SITE(39102), t63067, uint32_t(5)); }); });
double y_33979 = (h4_33975 + 0.2);
if (less(f3853(5.0, s2_33969), Value(0.7), 0)) {
{
(void)({ const Value t63069 = P15_33966; ({ const Value t63070[] = {add(a2_33967, Value(0.5)), Value(y_33979), Value((num(w_33968) - 1.0)), Value(0.85), ({ const Value t63071[] = {({ const Value t63072 = ti_33977; ({ const Value t63073[] = {Value(function(w3856, "", 1, {}, 2))}; invoke(t63072, NM(16), SITE(39103), t63073, uint32_t(1)); }); })}; call(f3_33972, undefined, t63071, uint32_t(1)); })}; invoke(t63069, NM(476), SITE(39104), t63070, uint32_t(5)); }); });
if (((less(get(get(K2_33965, NM(501), SITE(39105)), NM(489), SITE(39106)), Value(0.05), 0) && less(get(L5_33971, NM(576), SITE(39107)), Value(0.4), 1)) && less(f3853(6.0, s2_33969), Value(0.7), 0))) {
{
{ double e_33984 = 0.0;
for (; (e_33984 < 5.0); (e_33984 = (e_33984 + 1.0))) {
if (less(({ const Value t63075[] = {s2_33969, Value(e_33984), Value(8.0)}; call(G.hash_268, undefined, t63075, uint32_t(3)); }), Value(0.7), 0)) {
(void)({ const Value t63076 = P15_33966; ({ const Value t63077[] = {({ Value t63079 = add(a2_33967, Value(0.8)); add(t63079, Value((({ double t63078 = e_33984; (t63078 * (num(w_33968) - 1.8)); }) / 5.0))); }), Value((y_33979 + 0.55)), Value(0.5), Value(0.9), ({ const Value t63080[] = {({ Value t63082 = G.BAND_3891; element(t63082, double(i32((num(({ const Value t63081[] = {s2_33969, Value(e_33984), Value(9.0)}; call(G.hash_268, undefined, t63081, uint32_t(3)); })) * 9.0)) | i32(0.0))); })}; call(f3_33972, undefined, t63080, uint32_t(1)); }), Value(false)}; invoke(t63076, NM(476), SITE(39108), t63077, uint32_t(6)); }); });
}
} }
}
}
}
}
if (less(f3853(7.0, s2_33969), Value(0.7), 0)) {
(void)({ const Value t63083[] = {K2_33965, P15_33966, add(a2_33967, Value((num(w_33968) / 2.0))), Value((num(w_33968) - 0.5)), Value(top3_33976), Value(1.7), tile2_33978, made(SHAPE(623), {(less(f3853(8.0, s2_33969), Value(0.5), 0) ? TX(603) : TX(607)), Value(0.4), Value(0.3), Value(false)})}; call(G.roof4_3913, undefined, t63083, uint32_t(8)); });
} else {
(void)({ const Value t63084 = P15_33966; ({ const Value t63085[] = {add(a2_33967, Value(0.15)), Value(top3_33976), Value((num(w_33968) - 0.3)), Value(0.6), ({ const Value t63086[] = {({ const Value t63087 = ti_33977; ({ const Value t63088[] = {Value(function(w3857, "", 1, {}, 2))}; invoke(t63087, NM(16), SITE(39109), t63088, uint32_t(1)); }); })}; call(f3_33972, undefined, t63086, uint32_t(1)); })}; invoke(t63084, NM(476), SITE(39110), t63085, uint32_t(5)); }); });
}
if (less(({ const Value t63089[] = {K2_33965}; call(G.eve3_3904, undefined, t63089, uint32_t(1)); }), Value(0.05), 1)) {
(void)({ const Value t63090[] = {K2_33965, P15_33966, listed({listed({add(add(a2_33967, Value((num(w_33968) * 0.56))), Value(0.5)), Value(2.3)})}), G.WARM25_3885, ({ const Value t63091[] = {K2_33965, f3853(9.0, s2_33969), Value(0.3)}; call(G.windows2_3905, undefined, t63091, uint32_t(3)); }), Value(1.4)}; call(G.lampRow_3234, undefined, t63090, uint32_t(6)); });
}
return undefined;
}
Value w3852(const Call& c) { (void)c;  return Value(f3852(c[0], c[1], c[2], c[3], c[4], c[5])); }
// function 124023
Value w3928(const Call& c) { (void)c;   const double a2_34436 = num(c.fn->held_()[0]); const double w_34437 = num(c.fn->held_()[1]); const double y12_34445 = num(c.fn->held_()[2]);  Value __34456 = c[0]; Value e_34457 = c[1]; 
return listed({listed({Value((a2_34436 + (w_34437 * (0.1 + (0.1 * num(e_34457)))))), Value((y12_34445 + 0.8))}), listed({Value((a2_34436 + (w_34437 * (0.1 + (0.1 * num(e_34457)))))), Value((y12_34445 + 1.15))})});
}
// function 129781
Value w4146(const Call& c) { (void)c;   const Value wall6_36146 = c.fn->held_()[0];  Value e_36150 = c[0]; 
return Value(Jmax(Jmax(0.004, num(wall6_36146)), num(get(get(e_36150, NM(1195), SITE(41852)), NM(61), SITE(41853)))));
}
// face5 129899
Value f4187(Value sc_36258, Value L5_36259, Value a2_36260, Value b_36261, Value c2_36262, Value d_36263, Value cut3_36264, Value o_36265, Value rough_36266, Value afar2_36267) { Globals& G = *now_; if (missing(rough_36266)) rough_36266 = listed({Value(1.0), Value(1.0)}); if (missing(afar2_36267)) afar2_36267 = Value(false); 
Value Q6_36268 = f4186(sc_36258, cut3_36264); Value sd_36269 = get(get(sc_36258, NM(4), SITE(42040)), NM(492), SITE(42041)); double len3_36270 = ({ Value t68149 = get(b_36261, NM(103), SITE(42042)); (num(t68149) - num(get(a2_36260, NM(103), SITE(42043)))); }); Value id_36271 = get(get(get(sc_36258, NM(4), SITE(42044)), NM(104), SITE(42045)), NM(80), SITE(42046)); Value base11_36272 = ({ const Value t68150 = sc_36258; ({ const Value t68151[] = {({ const Value t68153 = ({ const Value t68152[] = {id_36271, get(cut3_36264, NM(83), SITE(42047))}; call(G.soilOf2_2518, undefined, t68152, uint32_t(2)); }); truthy(t68153) ? t68153 : get(get(a2_36260, NM(1195), SITE(42048)), NM(619), SITE(42049)); })}; invoke(t68150, NM(219), SITE(42050), t68151, uint32_t(1)); }); }); double n3_36273 = Jmax(1.0, Jround((len3_36270 / (truthy(afar2_36267) ? 3.4 : 1.15)))); double high4_36274 = ({ double t68156 = ({ Value t68154 = get(d_36263, NM(140), SITE(42051)); (num(t68154) - num(get(a2_36260, NM(140), SITE(42052)))); }); Jmax(t68156, ({ Value t68155 = get(c2_36262, NM(140), SITE(42053)); (num(t68155) - num(get(b_36261, NM(140), SITE(42054)))); })); }); double mAll_36276 = f4188(high4_36274, afar2_36267); double mid6_36277 = (num(({ Value t68157 = get(cut3_36264, NM(60), SITE(42055)); add(t68157, get(cut3_36264, NM(129), SITE(42056))); })) / 2.0); Value G22_36278 = Value(array());
Value body3_36280 = ({ const Value t68158 = sc_36258; ({ const Value t68159[] = {base11_36272, Value(0.32)}; invoke(t68158, NM(584), SITE(42057), t68159, uint32_t(2)); }); }); Value pale2_36281 = ({ const Value t68160 = sc_36258; ({ const Value t68161[] = {({ const Value t68162[] = {base11_36272, listed({Value(222.0), Value(212.0), Value(190.0)}), Value(0.16)}; call(G.mixc7_4190, undefined, t68162, uint32_t(3)); }), Value(0.5)}; invoke(t68160, NM(584), SITE(42058), t68161, uint32_t(2)); }); }); Value dark5_36282 = ({ const Value t68163[] = {({ const Value t68164 = sc_36258; ({ const Value t68165[] = {base11_36272, Value(0.2)}; invoke(t68164, NM(584), SITE(42059), t68165, uint32_t(2)); }); }), Value(0.62)}; call(G.dim5_4191, undefined, t68163, uint32_t(2)); });


{ double i_36309 = (-1.0);
for (; (i_36309 <= (n3_36273 + 1.0)); (i_36309 = (i_36309 + 1.0))) {
{
bool whole3_36310 = ((i_36309 <= 0.0) || (i_36309 >= n3_36273)); Value X_36311 = ({ Value t68170 = get(a2_36260, NM(103), SITE(42060)); add(t68170, Value(((len3_36270 * ({ double t68169 = i_36309; (t68169 + (whole3_36310 ? 0.0 : (0.62 * (num(({ const Value t68167[] = {sd_36269, Value(995.0), Value(({ double t68168 = Jround((num(get(a2_36260, NM(103), SITE(42061))) * 2.0)); (t68168 + i_36309); }))}; call(G.hash_268, undefined, t68167, uint32_t(3)); })) - 0.5)))); })) / n3_36273))); }); double u_36312 = ((num(X_36311) - num(get(a2_36260, NM(103), SITE(42062)))) / len3_36270); Value F6_36313 = ({ const Value t68171[] = {get(a2_36260, NM(124), SITE(42063)), get(b_36261, NM(124), SITE(42064)), Value(u_36312)}; call(G.lerp32_4221, undefined, t68171, uint32_t(3)); }); Value K2_36314 = ({ const Value t68172[] = {get(d_36263, NM(124), SITE(42065)), get(c2_36262, NM(124), SITE(42066)), Value(u_36312)}; call(G.lerp32_4221, undefined, t68172, uint32_t(3)); }); double H7_36315 = ({ Value t68173 = element(K2_36314, 1.0); (num(t68173) - num(element(F6_36313, 1.0))); }); double ox_36316 = (({ Value t68174 = element(K2_36314, 0.0); (num(t68174) - num(element(F6_36313, 0.0))); }) / 2.5); double oz_36317 = (({ Value t68175 = element(K2_36314, 2.0); (num(t68175) - num(element(F6_36313, 2.0))); }) / 2.5); Value big4_36318 = ({ const Value t68176[] = {Value((H7_36315 / 3.5))}; call(G.clamp4_264, undefined, t68176, uint32_t(1)); }); double lip_36319 = (equal(get(Q6_36268, NM(152), SITE(42067)), Value(23.0)) ? 0.0 : ({ double t68178 = (num(big4_36318) * Jmin(1.7, (H7_36315 * 0.24))); (t68178 * num(({ Value t68177 = f4191(985.0, (num(X_36311) / 8.5), sd_36269); add(t68177, Value((0.7 * num(f4191(986.0, (num(X_36311) / 2.6), sd_36269))))); }))); })); double rib_36320 = Jpow((1.0 - std::fabs(num(f4191(987.0, (num(X_36311) / num(get(Q6_36268, NM(96), SITE(42068)))), sd_36269)))), 2.0); double rib2_36321 = std::fabs(num(f4191(988.0, (num(X_36311) / (num(get(Q6_36268, NM(96), SITE(42069))) * 0.32)), sd_36269))); double rub3_36322 = ({ double t68183 = ({ double t68181 = (num(get(Q6_36268, NM(191), SITE(42070))) * num(big4_36318)); (t68181 * num(({ const Value t68179[] = {Value(({ double t68180 = (0.2 + (1.2 * num(f4191(989.0, (num(X_36311) / 6.2), sd_36269)))); (t68180 + (0.6 * num(f4191(992.0, (num(X_36311) / 2.1), sd_36269)))); })), Value(0.0), Value(1.3)}; call(G.clamp4_264, undefined, t68179, uint32_t(3)); }))); }); (t68183 * (0.6 + (0.55 * num(({ const Value t68182[] = {sd_36269, Value(997.0), Value(Jround((num(X_36311) * 4.0)))}; call(G.hash_268, undefined, t68182, uint32_t(3)); }))))); }); Value l_36323 = Value(array()); double T03_36324 = Jmax(1.0, (H7_36315 / num(get(Q6_36268, NM(819), SITE(42071))))); Value end2_36325 = ((i_36309 <= 0.0) ? element(rough_36266, 0.0) : ((i_36309 >= n3_36273) ? element(rough_36266, 1.0) : Value(1.0))); double m3_36326 = (!truthy(end2_36325) ? 1.0 : (whole3_36310 ? f4188(H7_36315, afar2_36267) : mAll_36276));
(void)({ const Value t68184 = G22_36278; ({ const Value t68185[] = {l_36323}; invoke(t68184, NM(2), SITE(42072), t68185, uint32_t(1)); }); });
if (!truthy(end2_36325)) {
{
for (Walk t68186(listed({Value(0.0), Value(1.0)})); t68186.next();) { Value e_36327 = t68186.now();
(void)({ const Value t68187 = l_36323; ({ const Value t68188[] = {made(SHAPE(664), {(truthy(e_36327) ? K2_36314 : F6_36313), X_36311, Value((num(e_36327) * H7_36315)), Value(f4190(X_36311, (num(e_36327) * H7_36315), mid6_36277, Q6_36268, cut3_36264, sd_36269)), Value(0.5), Value(0.0), Value(H7_36315), null, Value(0.0), null, e_36327})}; invoke(t68187, NM(2), SITE(42073), t68188, uint32_t(1)); }); });
}
continue;
}
}
{ double e_36328 = 0.0;
for (; (e_36328 <= m3_36326); (e_36328 = (e_36328 + 1.0))) {
{
double v_36329 = (e_36328 / m3_36326); double y_36330 = ((e_36328 == m3_36326) ? H7_36315 : Jmax(0.0, (((H7_36315 * 0.985) + lip_36319) * (v_36329 + (((whole3_36310 || !truthy(e_36328)) || (e_36328 >= (m3_36326 - 1.0))) ? 0.0 : ((0.62 / m3_36326) * (num(({ const Value t68190[] = {sd_36269, Value(993.0), Value(Jround((num(X_36311) * 4.0))), Value(e_36328)}; call(G.hash_268, undefined, t68190, uint32_t(4)); })) - 0.5))))))); double bed3_36331 = f4190(X_36311, y_36330, mid6_36277, Q6_36268, cut3_36264, sd_36269); double k_36332 = std::floor(bed3_36331); Value t_36333 = ({ const Value t68191[] = {get(cut3_36264, NM(495), SITE(42074)), Value(k_36332), Value(2.0)}; call(G.hash_268, undefined, t68191, uint32_t(3)); }); Value block8_36334 = ({ const Value t68192[] = {Value(((num(get(cut3_36264, NM(495), SITE(42075))) * 31.0) + k_36332)), Value(std::floor(({ Value t68194 = add(X_36311, Value((3.0 * num(({ const Value t68193[] = {get(cut3_36264, NM(495), SITE(42076)), Value(k_36332), Value(9.0)}; call(G.hash_268, undefined, t68193, uint32_t(3)); }))))); (num(t68194) / ((num(get(Q6_36268, NM(819), SITE(42077))) * 1.3) + 1.1)); }))), Value(4.0)}; call(G.hash_268, undefined, t68192, uint32_t(3)); }); Value stair_36335 = (equal(get(Q6_36268, NM(152), SITE(42078)), Value(21.0)) ? ({ const Value t68195[] = {Value(v_36329), ({ const Value t68196[] = {Value((((k_36332 + 0.5) + (0.5 * num(t_36333))) / T03_36324))}; call(G.clamp4_264, undefined, t68196, uint32_t(1)); }), Value(0.75)}; call(G.mix3_265, undefined, t68195, uint32_t(3)); }) : Value(v_36329));
Value back6_36336 = Value(({ double t68201 = (0.12 + (num(get(Q6_36268, NM(245), SITE(42079))) * num(stair_36335))); (t68201 + (num(big4_36318) * ({ double t68200 = ({ double t68197 = ((num(get(Q6_36268, NM(339), SITE(42080))) * (1.0 - rib_36320)) * (0.45 + (0.4 * v_36329))); (t68197 + ((0.35 * num(get(Q6_36268, NM(339), SITE(42081)))) * rib2_36321)); }); (t68200 + ({ Value t68199 = get(Q6_36268, NM(143), SITE(42082)); (num(t68199) * (({ double t68198 = (0.55 * num(block8_36334)); (t68198 + (0.45 * num(t_36333))); }) - 0.3)); })); }))); }));
if ((e_36328 == 0.0)) {
(void)(back6_36336 = Value(((-0.12) - (0.75 * rub3_36322))));
} else {
if ((y_36330 < rub3_36322)) {
(void)(back6_36336 = Value(({ Value t68203 = back6_36336; Jmin(num(t68203), (((-0.05) - (0.75 * (rub3_36322 - y_36330))) + (0.32 * (num(({ const Value t68202[] = {sd_36269, Value(998.0), Value(Jround((num(X_36311) * 4.0))), Value(e_36328)}; call(G.hash_268, undefined, t68202, uint32_t(4)); })) - 0.5)))); })));
}
}
(void)(back6_36336 = ((e_36328 == m3_36326) ? Value(2.5) : ({ const Value t68204[] = {back6_36336, Value((-0.8)), Value(2.3)}; call(G.clamp4_264, undefined, t68204, uint32_t(3)); })));
if ((e_36328 == (m3_36326 - 1.0))) {
(void)(back6_36336 = ({ const Value t68205[] = {back6_36336, Value(1.0), Value(2.2)}; call(G.clamp4_264, undefined, t68205, uint32_t(3)); }));
}
(void)({ const Value t68206 = l_36323; ({ const Value t68207[] = {made(SHAPE(664), {listed({({ Value t68208 = element(F6_36313, 0.0); add(t68208, Value((ox_36316 * num(back6_36336)))); }), Value(({ Value t68209 = add(element(F6_36313, 1.0), Value(y_36330)); (num(t68209) - ((e_36328 == 0.0) ? 0.08 : 0.0)); })), ({ Value t68210 = element(F6_36313, 2.0); add(t68210, Value((oz_36317 * num(back6_36336)))); })}), X_36311, Value(y_36330), Value(bed3_36331), t_36333, Value(((y_36330 < (rub3_36322 * 1.05)) ? 1.0 : 0.0)), Value(H7_36315), null, Value(0.0), null, Value(v_36329)})}; invoke(t68206, NM(2), SITE(42083), t68207, uint32_t(1)); }); });
}
} }
}
} }
double ax2_36285 = ({ Value t68211 = element(get(b_36261, NM(124), SITE(42084)), 0.0); (num(t68211) - num(element(get(a2_36260, NM(124), SITE(42085)), 0.0))); }); double az_36286 = ({ Value t68212 = element(get(b_36261, NM(124), SITE(42086)), 2.0); (num(t68212) - num(element(get(a2_36260, NM(124), SITE(42087)), 2.0))); }); double al_36287 = ({ const double t68213 = Jhypot(ax2_36285, az_36286); truthy(t68213) ? t68213 : 1.0; }); double dx_36288 = (ax2_36285 / al_36287); double dz_36289 = (az_36286 / al_36287); double ux_36290 = ({ Value t68214 = element(get(d_36263, NM(124), SITE(42088)), 0.0); (num(t68214) - num(element(get(a2_36260, NM(124), SITE(42089)), 0.0))); }); double uz_36291 = ({ Value t68215 = element(get(d_36263, NM(124), SITE(42090)), 2.0); (num(t68215) - num(element(get(a2_36260, NM(124), SITE(42091)), 2.0))); }); double ul_36292 = ({ const double t68216 = Jhypot(ux_36290, uz_36291); truthy(t68216) ? t68216 : 1.0; }); double bx4_36293 = (ux_36290 / ul_36292); double bz_36294 = (uz_36291 / ul_36292);

{ double i_36339 = 1.0;
for (; ({ double t68218 = i_36339; (t68218 < (num(lengthOf(G22_36278, SITE(42092))) - 1.0)); }); (i_36339 = (i_36339 + 1.0))) {
{ double e_36340 = 0.0; double m3_36341 = (num(lengthOf(element(G22_36278, i_36339), SITE(42093))) - 1.0);
for (; (e_36340 <= m3_36341); (e_36340 = (e_36340 + 1.0))) {
{
Value q2_36342 = ({ Value t68220 = element(G22_36278, i_36339); element(t68220, e_36340); }); Value l_36343 = ({ Value t68221 = element(G22_36278, (i_36339 - 1.0)); f4192(t68221, (e_36340 / m3_36341)); }); Value r4_36344 = ({ Value t68222 = element(G22_36278, (i_36339 + 1.0)); f4192(t68222, (e_36340 / m3_36341)); }); Value up6_36345 = get(({ Value t68223 = element(G22_36278, i_36339); element(t68223, Jmin(m3_36341, (e_36340 + 1.0))); }), NM(124), SITE(42094)); Value lo_36346 = get(({ Value t68224 = element(G22_36278, i_36339); element(t68224, Jmax(0.0, (e_36340 - 1.0))); }), NM(124), SITE(42095)); double lean6_36349 = ({ double t68227 = ({ double t68225 = f4193(up6_36345, bx4_36293, bz_36294); (t68225 - f4193(lo_36346, bx4_36293, bz_36294)); }); (t68227 / Jmax(0.15, ({ Value t68226 = element(up6_36345, 1.0); (num(t68226) - num(element(lo_36346, 1.0))); }))); }); double deep4_36350 = ({ double t68231 = (({ double t68230 = ({ double t68229 = ({ double t68228 = f4193(l_36343, bx4_36293, bz_36294); (t68228 + f4193(r4_36344, bx4_36293, bz_36294)); }); (t68229 + f4193(up6_36345, bx4_36293, bz_36294)); }); (t68230 + f4193(lo_36346, bx4_36293, bz_36294)); }) / 4.0); (t68231 - f4193(get(q2_36342, NM(124), SITE(42096)), bx4_36293, bz_36294)); });
double k_36351 = ({ double t68238 = ({ double t68234 = (1.0 + (0.34 * num(({ const Value t68232[] = {Value(deep4_36350), Value((-0.6)), Value(0.5)}; call(G.clamp4_264, undefined, t68232, uint32_t(3)); })))); (t68234 * (1.0 + (({ Value t68233 = get(Q6_36268, NM(372), SITE(42097)); (num(t68233) * (num(get(q2_36342, NM(174), SITE(42098))) - 0.5)); }) * 2.0))); }); (t68238 * num(({ const Value t68235[] = {Value(0.86), Value(1.04), ({ const Value t68236[] = {get(q2_36342, NM(8), SITE(42099)), Value(0.0), ({ const Value t68237[] = {Value((num(get(q2_36342, NM(542), SITE(42100))) * 0.6)), Value(0.1), Value(3.5)}; call(G.clamp4_264, undefined, t68237, uint32_t(3)); })}; call(G.ease_267, undefined, t68236, uint32_t(3)); })}; call(G.mix3_265, undefined, t68235, uint32_t(3)); }))); });
if (truthy(get(q2_36342, NM(191), SITE(42101)))) {
{
Value h5_36354 = ({ const Value t68239[] = {sd_36269, Value(999.0), Value(Jround((num(get(q2_36342, NM(477), SITE(42102))) * 4.0))), Value(e_36340)}; call(G.hash_268, undefined, t68239, uint32_t(4)); });
(void)({ const Value t68242 = ({ const Value t68240[] = {({ const Value t68241[] = {body3_36280, pale2_36281, Value((0.7 * num(h5_36354)))}; call(G.mixc7_4190, undefined, t68241, uint32_t(3)); }), Value((k_36351 * (0.8 + (0.22 * num(h5_36354)))))}; call(G.dim5_4191, undefined, t68240, uint32_t(2)); }); set(q2_36342, NM(186), t68242, SITE(42103)); t68242; });
(void)({ const Value t68246 = ((less(h5_36354, Value(0.45), 0) && less(get(Q6_36268, NM(97), SITE(42106)), Value(0.2), 1)) ? ({ const Value t68243[] = {f4189(({ const Value t68244[] = {Value((({ Value t68245 = get(q2_36342, NM(477), SITE(42104)); (num(t68245) - num(get(a2_36260, NM(103), SITE(42105)))); }) / len3_36270))}; call(G.clamp4_264, undefined, t68244, uint32_t(1)); }), sc_36258, d_36263, c2_36262), Value(k_36351)}; call(G.dim5_4191, undefined, t68243, uint32_t(2)); }) : dark5_36282); set(q2_36342, NM(1801), t68246, SITE(42107)); t68246; });
(void)({ const double t68247 = (less(h5_36354, Value(0.45), 0) ? 0.36 : 0.2); set(q2_36342, NM(103), Value(t68247), SITE(42108)); t68247; });
}
} else {
{
(void)({ const Value t68250 = ({ const Value t68248[] = {({ const Value t68249[] = {body3_36280, pale2_36281, Value((0.5 * num(get(q2_36342, NM(174), SITE(42109)))))}; call(G.mixc7_4190, undefined, t68249, uint32_t(3)); }), Value(k_36351)}; call(G.dim5_4191, undefined, t68248, uint32_t(2)); }); set(q2_36342, NM(186), t68250, SITE(42110)); t68250; });
Value flat12_36355 = ({ const Value t68251[] = {Value(((lean6_36349 - 0.45) * 1.1))}; call(G.clamp4_264, undefined, t68251, uint32_t(1)); }); Value g_36356 = ((e_36340 >= (m3_36341 - 1.0)) ? Value(((e_36340 == m3_36341) ? 1.0 : 0.55)) : ({ const Value t68252[] = {Value(({ double t68255 = ({ Value t68253 = get(Q6_36268, NM(97), SITE(42111)); (num(t68253) * num(add(flat12_36355, Value((0.35 * num(get(q2_36342, NM(296), SITE(42112)))))))); }); (t68255 * (0.4 + (1.6 * num(({ const Value t68254[] = {sd_36269, Value(994.0), Value((num(get(q2_36342, NM(477), SITE(42113))) / 5.0)), Value((num(get(q2_36342, NM(8), SITE(42114))) / 3.0))}; call(G.noise2_270, undefined, t68254, uint32_t(4)); }))))); }))}; call(G.clamp4_264, undefined, t68252, uint32_t(1)); }));
(void)({ const Value t68256 = g_36356; set(q2_36342, NM(103), t68256, SITE(42115)); t68256; });
(void)({ const Value t68261 = (less(g_36356, Value(0.0), 1) ? ({ const Value t68257[] = {f4189(({ const Value t68258[] = {Value((({ Value t68259 = get(q2_36342, NM(477), SITE(42116)); (num(t68259) - num(get(a2_36260, NM(103), SITE(42117)))); }) / len3_36270))}; call(G.clamp4_264, undefined, t68258, uint32_t(1)); }), sc_36258, d_36263, c2_36262), ({ const Value t68260[] = {Value(k_36351), Value(0.8), Value(1.08)}; call(G.clamp4_264, undefined, t68260, uint32_t(3)); })}; call(G.dim5_4191, undefined, t68257, uint32_t(2)); }) : dark5_36282); set(q2_36342, NM(1801), t68261, SITE(42118)); t68261; });
}
}
}
} }
} }

Value S44_36297 = get(Q6_36268, NM(152), SITE(42119));
{ double i_36372 = 1.0;
for (; ({ double t68263 = i_36372; (t68263 < (num(lengthOf(G22_36278, SITE(42120))) - 2.0)); }); (i_36372 = (i_36372 + 1.0))) {
{
Value A3_36373 = element(G22_36278, i_36372); Value B14_36374 = element(G22_36278, (i_36372 + 1.0)); double ma_36375 = (num(lengthOf(A3_36373, SITE(42121))) - 2.0); double mb_36376 = (num(lengthOf(B14_36374, SITE(42122))) - 2.0);
if ((ma_36375 == mb_36376)) {
{
{ double e_36377 = 0.0;
for (; (e_36377 < ma_36375); (e_36377 = (e_36377 + 1.0))) {
{
Value p_36378 = element(A3_36373, e_36377); Value q2_36379 = element(B14_36374, e_36377); Value r4_36380 = element(B14_36374, (e_36377 + 1.0)); Value t_36381 = element(A3_36373, (e_36377 + 1.0));
if (less(({ const Value t68265[] = {sd_36269, Value(996.0), Value(Jround((num(get(p_36378, NM(477), SITE(42123))) * 4.0))), Value(e_36377)}; call(G.hash_268, undefined, t68265, uint32_t(4)); }), Value(0.5), 0)) {
{
(void)f4196(t_36381, p_36378, q2_36379, L5_36259, S44_36297, o_36265, bx4_36293, bz_36294, Q6_36268, dx_36288, dz_36289);
(void)f4196(t_36381, q2_36379, r4_36380, L5_36259, S44_36297, o_36265, bx4_36293, bz_36294, Q6_36268, dx_36288, dz_36289);
}
} else {
{
(void)f4196(p_36378, q2_36379, r4_36380, L5_36259, S44_36297, o_36265, bx4_36293, bz_36294, Q6_36268, dx_36288, dz_36289);
(void)f4196(p_36378, r4_36380, t_36381, L5_36259, S44_36297, o_36265, bx4_36293, bz_36294, Q6_36268, dx_36288, dz_36289);
}
}
}
} }
}
} else {
{ double x_36382 = 0.0; double y_36383 = 0.0;
for (; ((x_36382 < ma_36375) || (y_36383 < mb_36376)); ) {
if (((y_36383 >= mb_36376) || ((x_36382 < ma_36375) && ({ double t68267 = ((x_36382 + 1.0) / ma_36375); (t68267 <= ((y_36383 + 1.0) / mb_36376)); })))) {
{
(void)({ Value t68268 = element(A3_36373, (x_36382 + 1.0)); Value t68269 = element(A3_36373, x_36382); f4196(t68268, t68269, element(B14_36374, y_36383), L5_36259, S44_36297, o_36265, bx4_36293, bz_36294, Q6_36268, dx_36288, dz_36289); });
(x_36382 = (x_36382 + 1.0));
}
} else {
{
(void)({ Value t68270 = element(B14_36374, (y_36383 + 1.0)); Value t68271 = element(A3_36373, x_36382); f4196(t68270, t68271, element(B14_36374, y_36383), L5_36259, S44_36297, o_36265, bx4_36293, bz_36294, Q6_36268, dx_36288, dz_36289); });
(y_36383 = (y_36383 + 1.0));
}
}
} }
}
}
} }
Value D11_36299 = ({ Value t68272 = element(G22_36278, 1.0); element(t68272, (num(lengthOf(element(G22_36278, 1.0), SITE(42124))) - 1.0)); }); Value C7_36300 = ({ Value t68273 = element(G22_36278, (num(lengthOf(G22_36278, SITE(42125))) - 2.0)); element(t68273, (num(lengthOf(element(G22_36278, (num(lengthOf(G22_36278, SITE(42126))) - 2.0)), SITE(42127))) - 1.0)); }); Value top3_36301 = ({ const Value t68276 = ({ const Value t68274 = G22_36278; ({ const Value t68275[] = {Value(1.0), Value((-1.0))}; invoke(t68274, NM(74), SITE(42128), t68275, uint32_t(2)); }); }); ({ const Value t68277[] = {Value(function(w4197, "", 1, {}, 2))}; invoke(t68276, NM(16), SITE(42129), t68277, uint32_t(1)); }); }); double h4_36302 = double(i32(num(lengthOf(top3_36301, SITE(42130)))) >> (u32(1.0) & 31));
{ double i_36385 = 0.0;
for (; ({ double t68279 = (i_36385 + 1.0); less(Value(t68279), lengthOf(top3_36301, SITE(42131)), 0); }); (i_36385 = (i_36385 + 1.0))) {
(void)({ Value t68280 = ((i_36385 < h4_36302) ? D11_36299 : C7_36300); Value t68281 = element(top3_36301, i_36385); f4196(t68280, t68281, element(top3_36301, (i_36385 + 1.0)), L5_36259, S44_36297, o_36265, bx4_36293, bz_36294, Q6_36268, dx_36288, dz_36289); });
} }
(void)f4196(D11_36299, element(top3_36301, h4_36302), C7_36300, L5_36259, S44_36297, o_36265, bx4_36293, bz_36294, Q6_36268, dx_36288, dz_36289);
return undefined;
}
// grass4 129901
Value f4189(Value u_36304, Value sc_36258, Value d_36263, Value c2_36262) { Globals& G = *now_; 
return ({ const Value t68282 = sc_36258; ({ const Value t68283[] = {({ const Value t68284[] = {({ const Value t68285[] = {get(get(d_36263, NM(1195), SITE(42132)), NM(186), SITE(42133)), get(get(d_36263, NM(1195), SITE(42134)), NM(259), SITE(42135))}; call(G.dim5_4191, undefined, t68285, uint32_t(2)); }), ({ const Value t68286[] = {get(get(c2_36262, NM(1195), SITE(42136)), NM(186), SITE(42137)), get(get(c2_36262, NM(1195), SITE(42138)), NM(259), SITE(42139))}; call(G.dim5_4191, undefined, t68286, uint32_t(2)); }), u_36304}; call(G.mixc7_4190, undefined, t68284, uint32_t(3)); })}; invoke(t68282, NM(584), SITE(42140), t68283, uint32_t(1)); }); });
}
// tone3 130962
double f4323(Value e_37393) { 
return (0.9 + (0.2 * Jmod((num(e_37393) * 0.618), 1.0)));
}
// function 131983
Value w4383(const Call& c) { Globals& G = *now_; (void)c;   const Value r5_37893 = c.fn->held_()[0]; const double t2_37894 = num(c.fn->held_()[1]);  Value z2_37895 = c[0]; Value j2_37896 = c[1]; 
return ({ const Value t70795[] = {z2_37895, element(r5_37893, j2_37896), Value(t2_37894)}; call(G.mix3_265, undefined, t70795, uint32_t(3)); });
}
// P15 132394
Value f4434(double u_38344, double k_38345, double x02_38336, double r4_38338, double y02_38337) { 
return listed({Value((x02_38336 - (r4_38338 * std::cos((u_38344 * M_PI))))), Value((y02_38337 + ((0.27 * std::sin((u_38344 * M_PI))) * k_38345)))});
}
// crane2 134497
Value f4444(Value K2_38429, Value X_38430, double d_38431) { Globals& G = *now_; 
Value c2_38432 = listed({Value(92.0), Value(112.0), Value(124.0)}); Value c22_38433 = ({ const Value t71625[] = {c2_38432, Value(0.84)}; call(G.dim10_4378, undefined, t71625, uint32_t(2)); });
for (Walk t71626(listed({Value(0.0), Value(16.0)})); t71626.next();) { Value e_38434 = t71626.now();
{
(void)({ const Value t71627 = K2_38429; ({ const Value t71628[] = {add(X_38430, e_38434), add(add(X_38430, e_38434), Value(1.2)), Value(d_38431), Value((d_38431 + 1.2)), Value(0.0), Value(30.0), c2_38432}; invoke(t71627, NM(476), SITE(44102), t71628, uint32_t(7)); }); });
(void)({ const Value t71629 = K2_38429; ({ const Value t71630[] = {add(X_38430, e_38434), add(add(X_38430, e_38434), Value(1.2)), Value((d_38431 + 16.0)), Value((d_38431 + 17.2)), Value(0.0), Value(30.0), c22_38433}; invoke(t71629, NM(476), SITE(44103), t71630, uint32_t(7)); }); });
(void)({ const Value t71631 = K2_38429; ({ const Value t71632[] = {Value((num(add(X_38430, e_38434)) - 0.4)), add(add(X_38430, e_38434), Value(1.6)), Value((d_38431 - 0.6)), Value((d_38431 + 1.8)), Value(0.0), Value(1.1), get(G.C2_4379, NM(65), SITE(44104))}; invoke(t71631, NM(476), SITE(44105), t71632, uint32_t(7)); }); });
}
}
(void)({ const Value t71633 = K2_38429; ({ const Value t71634[] = {X_38430, add(X_38430, Value(17.2)), Value(10.0), Value(11.4), Value(d_38431), c2_38432}; invoke(t71633, NM(621), SITE(44106), t71634, uint32_t(6)); }); });
(void)({ const Value t71635 = K2_38429; ({ const Value t71636[] = {X_38430, add(X_38430, Value(17.2)), Value(28.6), Value(30.4), Value(d_38431), c2_38432}; invoke(t71635, NM(621), SITE(44107), t71636, uint32_t(6)); }); });
(void)({ const Value t71637 = K2_38429; ({ const Value t71638[] = {add(X_38430, Value(1.2)), Value(11.4), Value((d_38431 + 0.1)), add(X_38430, Value(16.0)), Value(28.0), Value((d_38431 + 0.1)), Value(0.5), c22_38433}; invoke(t71637, NM(146), SITE(44108), t71638, uint32_t(8)); }); });
(void)({ const Value t71639 = K2_38429; ({ const Value t71640[] = {add(X_38430, Value(6.6)), add(X_38430, Value(8.0)), Value((d_38431 - 6.0)), Value((d_38431 + 34.0)), Value(30.4), Value(32.0), c2_38432}; invoke(t71639, NM(476), SITE(44109), t71640, uint32_t(7)); }); });
(void)({ const Value t71641 = K2_38429; ({ const Value t71642[] = {add(X_38430, Value(9.2)), add(X_38430, Value(10.6)), Value((d_38431 - 6.0)), Value((d_38431 + 34.0)), Value(30.4), Value(32.0), c2_38432}; invoke(t71641, NM(476), SITE(44110), t71642, uint32_t(7)); }); });
(void)({ const Value t71643 = K2_38429; ({ const Value t71644[] = {add(X_38430, Value(7.0)), Value(32.0), Value(d_38431), add(X_38430, Value(8.4)), Value(42.0), Value((d_38431 + 8.0)), Value(0.5), c22_38433}; invoke(t71643, NM(146), SITE(44111), t71644, uint32_t(8)); }); });
(void)({ const Value t71645 = K2_38429; ({ const Value t71646[] = {add(X_38430, Value(6.8)), add(X_38430, Value(10.4)), Value((d_38431 + 2.0)), Value((d_38431 + 6.0)), Value(27.0), Value(29.4), get(G.C2_4379, NM(613), SITE(44112))}; invoke(t71645, NM(476), SITE(44113), t71646, uint32_t(7)); }); });
(void)({ const Value t71647 = K2_38429; ({ const Value t71648[] = {add(X_38430, Value(7.2)), add(X_38430, Value(10.0)), Value(27.6), Value(28.8), Value((d_38431 + 1.96)), get(G.C2_4379, NM(228), SITE(44114))}; invoke(t71647, NM(621), SITE(44115), t71648, uint32_t(6)); }); });
(void)({ const Value t71649 = K2_38429; ({ const Value t71650[] = {add(X_38430, Value(8.0)), add(X_38430, Value(8.4)), Value(41.6), Value(42.0), Value((d_38431 + 8.0)), listed({Value(226.0), Value(70.0), Value(50.0)}), Value(2.0)}; invoke(t71649, NM(621), SITE(44116), t71650, uint32_t(7)); }); });
{ double i_38435 = 0.0;
for (; (i_38435 < 3.0); (i_38435 = (i_38435 + 1.0))) {
(void)({ const Value t71652 = K2_38429; ({ const Value t71653[] = {add(X_38430, Value(2.4)), Value((d_38431 + 3.0)), Value((i_38435 * 2.6)), ({ const Value t71654 = K2_38429; ({ const Value t71655[] = {G.BOXES2_4381}; invoke(t71654, NM(1128), SITE(44117), t71655, uint32_t(1)); }); })}; invoke(t71652, NM(1848), SITE(44118), t71653, uint32_t(4)); }); });
} }
return undefined;
}
// layout2 134520
Value f4446(Value site_38448, Value n3_38449, Value s2_38450, Value finish2_38451, double three3_38452) { Globals& G = *now_; if (missing(three3_38452)) three3_38452 = 0.0; 
Value K2_38453 = ({ const Value t71662[] = {n3_38449, s2_38450, site_38448}; construct(G.Kit_4387, t71662, uint32_t(3)); });
(void)({ const double t71663 = three3_38452; set(K2_38453, NM(1849), Value(t71663), SITE(44122)); t71663; });
Value X_38454 = get(K2_38453, NM(477), SITE(44123)); double near15_38455 = (less(X_38454, Value(0.0), 0) ? 1.0 : (1.0 - (0.96 * Jpow(num(({ const Value t71664[] = {Value((num(X_38454) / Jmax(230.0, (num(finish2_38451) * 0.7))))}; call(G.clamp4_264, undefined, t71664, uint32_t(1)); })), 0.8))));
(void)({ const Value t71665 = finish2_38451; set(K2_38453, NM(586), t71665, SITE(44124)); t71665; });
if (less(n3_38449, Value((-2.0)), 0)) {
return K2_38453;
}
if (truthy(get(site_38448, NM(1850), SITE(44125)))) {
{
if (less(X_38454, add(finish2_38451, Value(40.0)), 0)) {
(void)({ const Value t71666 = site_38448; ({ const Value t71667[] = {K2_38453, X_38454, ({ const Value t71668[] = {Value(near15_38455)}; call(G.clamp4_264, undefined, t71668, uint32_t(1)); }), s2_38450}; invoke(t71666, NM(717), SITE(44126), t71667, uint32_t(4)); }); });
}
return K2_38453;
}
}
if (less(X_38454, add(finish2_38451, Value((truthy(get(site_38448, NM(565), SITE(44127))) ? 215.0 : 420.0))), 0)) {
{
(void)({ const Value t71669 = K2_38453; ({ const Value t71670[] = {add(X_38454, Value(12.0)), Value(0.0)}; invoke(t71669, NM(81), SITE(44128), t71670, uint32_t(2)); }); });
Value up6_38456 = ({ const Value t71671 = site_38448; ({ const Value t71672[] = {X_38454}; invoke(t71671, NM(145), SITE(44129), t71672, uint32_t(1)); }); });
(void)({ const bool t71673 = equal(up6_38456, TX(2600)); set(K2_38453, NM(137), Value(t71673), SITE(44130)); t71673; });
(void)({ const Value t71674 = G.FENCE_4390; const Value t71675 = element(t71674, up6_38456); ({ const Value t71676[] = {K2_38453, Value((num(X_38454) - 4.0)), add(X_38454, Value(30.0))}; call(t71675, t71674, t71676, uint32_t(3)); }); });
(void)({ const Value t71677 = K2_38453; ({ const Value t71678[] = {X_38454, Value(1.0)}; invoke(t71677, NM(81), SITE(44131), t71678, uint32_t(2)); }); });
if ((less(X_38454, Value((truthy(get(site_38448, NM(565), SITE(44132))) ? (-90.0) : (-40.0))), 1) && less(X_38454, add(finish2_38451, Value((truthy(get(site_38448, NM(565), SITE(44133))) ? 215.0 : 130.0))), 0))) {
(void)({ const Value t71679 = site_38448; ({ const Value t71680[] = {K2_38453, X_38454, ({ const Value t71681[] = {Value((near15_38455 * (less(X_38454, add(finish2_38451, Value(50.0)), 1) ? 0.5 : 1.0)))}; call(G.clamp4_264, undefined, t71681, uint32_t(1)); }), s2_38450}; invoke(t71679, NM(717), SITE(44134), t71680, uint32_t(4)); }); });
}
}
}
return K2_38453;
}
// function 134700
Value w4478(const Call& c) { Globals& G = *now_; (void)c;   const Value lime_38515 = c.fn->held_()[0]; const Value X_38647 = c.fn->held_()[1];  Value k_38650 = c[0]; 
return ({ Value t71953 = element(lime_38515, k_38650); add(t71953, Value(({ double t71952 = ((140.0 - num(element(lime_38515, k_38650))) * 0.5); (t71952 * num(({ const Value t71951[] = {Value((num(X_38647) / 90.0))}; call(G.clamp4_264, undefined, t71951, uint32_t(1)); }))); }))); });
}
// area6 134866
Value f4502(Value p_38782, Value f3_38783, Value lies3_38745, Value w_38740, Value A3_38746, double S03_38743, Value S110_38744, double step5_38748, Value P15_38741, Value at19_38742, Value V5_38747) { Globals& G = *now_; 
if ((less(({ Arr* t72165 = array(1); spread(t72165, f3_38783); const Value t72165r = call(G.max10_4406, undefined, t72165->a, uint32_t(t72165->n)); keep(t72165); t72165r; }), Value(1.02), 1) || (({ Value t72168 = ({ Arr* t72166 = array(1); spread(t72166, f3_38783); const Value t72166r = call(G.max10_4406, undefined, t72166->a, uint32_t(t72166->n)); keep(t72166); t72166r; }); (num(t72168) - num(({ Arr* t72167 = array(1); spread(t72167, f3_38783); const Value t72167r = call(G.min10_4405, undefined, t72167->a, uint32_t(t72167->n)); keep(t72167); t72167r; }))); }) > 0.06))) {
{
double s2_38784 = (num(({ Value t72169 = element(element(p_38782, 0.0), 0.0); add(t72169, element(element(p_38782, double(i32(num(lengthOf(p_38782, SITE(44276)))) >> (u32(1.0) & 31))), 0.0)); })) / 2.0); const Value t72170 = listOf(f4499(s2_38784, w_38740)); Value n3_38785 = element(t72170, 0.0); Value g_38786 = element(t72170, 1.0); Value dark5_38788 = (truthy(({ const Value t72178 = ({ const Value t72174 = lies3_38745; !truthy(t72174) ? t72174 : Value(less(({ Arr* t72173 = array(1); spread(t72173, f3_38783); const Value t72173r = call(G.max10_4406, undefined, t72173->a, uint32_t(t72173->n)); keep(t72173); t72173r; }), Value(1.12), 0)); }); !truthy(t72178) ? t72178 : Value((({ Value t72177 = ({ Arr* t72175 = array(1); spread(t72175, f3_38783); const Value t72175r = call(G.max10_4406, undefined, t72175->a, uint32_t(t72175->n)); keep(t72175); t72175r; }); (num(t72177) - num(({ Arr* t72176 = array(1); spread(t72176, f3_38783); const Value t72176r = call(G.min10_4405, undefined, t72176->a, uint32_t(t72176->n)); keep(t72176); t72176r; }))); }) < 0.02)); })) ? listed({Value(1.0), Value(1.0), Value(1.0)}) : ({ const Value t72171 = f4500(f3_38783, s2_38784, A3_38746, w_38740); ({ const Value t72172[] = {Value(function(w4506, "", 2, {f3_38783}, 2))}; invoke(t72171, NM(16), SITE(44277), t72172, uint32_t(1)); }); }));
for (Walk t72179(listed({listed({Value((-1000.0)), Value((num(n3_38785) - 0.069)), f3_38783}), listed({Value((num(n3_38785) - 0.069)), add(n3_38785, Value(0.069)), dark5_38788}), listed({add(n3_38785, Value(0.069)), Value((num(g_38786) - 0.069)), f3_38783}), listed({Value((num(g_38786) - 0.069)), add(g_38786, Value(0.069)), dark5_38788}), listed({add(g_38786, Value(0.069)), Value(1000.0), f3_38783})})); t72179.next();) { const Value t72180 = listOf(t72179.now()); Value lo_38803 = element(t72180, 0.0); Value hi_38804 = element(t72180, 1.0); Value c2_38805 = element(t72180, 2.0);
{
Value q2_38806 = f4503(lo_38803, hi_38804, p_38782);
if (less(lengthOf(q2_38806, SITE(44278)), Value(2.0), 1)) {
(void)f4507(q2_38806, c2_38805, S03_38743, S110_38744, step5_38748, P15_38741, at19_38742, V5_38747);
}
}
}
}
} else {
(void)f4507(p_38782, f3_38783, S03_38743, S110_38744, step5_38748, P15_38741, at19_38742, V5_38747);
}
return undefined;
}
// cut3 134896
Value f4509(Value s2_38819, Value p_38807) { Globals& G = *now_; 
Value lo_38820 = Value(1000000000.0); Value hi_38821 = Value((-1000000000.0));
{ double i_38822 = 0.0;
for (; ({ double t72225 = i_38822; less(Value(t72225), lengthOf(p_38807, SITE(44289)), 0); }); (i_38822 = (i_38822 + 1.0))) {
{
Value q2_38823 = element(p_38807, i_38822); Value r4_38824 = element(p_38807, ({ double t72226 = (i_38822 + 1.0); Jmod(t72226, num(lengthOf(p_38807, SITE(44290)))); })); double d_38825 = ({ Value t72227 = element(r4_38824, 0.0); (num(t72227) - num(element(q2_38823, 0.0))); });
if ((std::fabs(d_38825) < 0.000001)) {
{
if ((std::fabs((num(element(q2_38823, 0.0)) - num(s2_38819))) < 0.002)) {
{
(void)(lo_38820 = ({ const Value t72228[] = {lo_38820, element(q2_38823, 1.0), element(r4_38824, 1.0)}; call(G.min10_4405, undefined, t72228, uint32_t(3)); }));
(void)(hi_38821 = ({ const Value t72229[] = {hi_38821, element(q2_38823, 1.0), element(r4_38824, 1.0)}; call(G.max10_4406, undefined, t72229, uint32_t(3)); }));
}
}
continue;
}
}
double u_38826 = ((num(s2_38819) - num(element(q2_38823, 0.0))) / d_38825);
if (((u_38826 < (-0.000001)) || (u_38826 > (1.0 + 0.000001)))) {
continue;
}
Value o_38827 = ({ Value t72231 = element(q2_38823, 1.0); add(t72231, Value((({ Value t72230 = element(r4_38824, 1.0); (num(t72230) - num(element(q2_38823, 1.0))); }) * u_38826))); });
(void)(lo_38820 = ({ const Value t72232[] = {lo_38820, o_38827}; call(G.min10_4405, undefined, t72232, uint32_t(2)); }));
(void)(hi_38821 = ({ const Value t72233[] = {hi_38821, o_38827}; call(G.max10_4406, undefined, t72233, uint32_t(2)); }));
}
} }
return (({ Value t72234 = hi_38821; less(t72234, lo_38820, 3); }) ? listed({lo_38820, hi_38821}) : null);
}
// face7 135436
Value f4559(double s0_39369, Value s1_39370, double y02_39371, double y12_39372, Value c2_39373, double k_39374, double f3_39375, double P15_39351, Value e_39365, Value L5_39330, Value a2_39339) { if (missing(f3_39375)) f3_39375 = (P15_39351 + (num(e_39365) * 0.285)); 
return (less(e_39365, Value(0.0), 0) ? ({ const Value t73057 = L5_39330; ({ const Value t73058[] = {({ const Value t73059[] = {s1_39370, Value(f3_39375), Value(y02_39371)}; call(a2_39339, undefined, t73059, uint32_t(3)); }), ({ const Value t73060[] = {Value(s0_39369), Value(f3_39375), Value(y02_39371)}; call(a2_39339, undefined, t73060, uint32_t(3)); }), ({ const Value t73061[] = {Value(s0_39369), Value(f3_39375), Value(y12_39372)}; call(a2_39339, undefined, t73061, uint32_t(3)); }), ({ const Value t73062[] = {s1_39370, Value(f3_39375), Value(y12_39372)}; call(a2_39339, undefined, t73062, uint32_t(3)); }), c2_39373, Value(k_39374)}; invoke(t73057, NM(1749), SITE(44670), t73058, uint32_t(6)); }); }) : ({ const Value t73063 = L5_39330; ({ const Value t73064[] = {({ const Value t73065[] = {Value(s0_39369), Value(f3_39375), Value(y02_39371)}; call(a2_39339, undefined, t73065, uint32_t(3)); }), ({ const Value t73066[] = {s1_39370, Value(f3_39375), Value(y02_39371)}; call(a2_39339, undefined, t73066, uint32_t(3)); }), ({ const Value t73067[] = {s1_39370, Value(f3_39375), Value(y12_39372)}; call(a2_39339, undefined, t73067, uint32_t(3)); }), ({ const Value t73068[] = {Value(s0_39369), Value(f3_39375), Value(y12_39372)}; call(a2_39339, undefined, t73068, uint32_t(3)); }), c2_39373, Value(k_39374)}; invoke(t73063, NM(1749), SITE(44671), t73064, uint32_t(6)); }); }));
}
// function 137112
Value w4568(const Call& c) { Globals& G = *now_; (void)c;   const Value H7_39454 = c.fn->held_()[0];  Value q2_39462 = c[0]; 
if (truthy(({ const Value t73334 = get(H7_39454, NM(295), SITE(44970)); !truthy(t73334) ? t73334 : Value((({ Value t73332 = get(q2_39462, NM(321), SITE(44971)); less(t73332, add(get(H7_39454, NM(295), SITE(44972)), Value(1.0)), 1); }) || ({ Value t73333 = get(q2_39462, NM(322), SITE(44973)); less(t73333, Value(((-num(get(H7_39454, NM(295), SITE(44974)))) - 1.0)), 0); }))); }))) {
return Value(false);
}
(void)({ const double t73336 = ({ Value t73335 = get(q2_39462, NM(322), SITE(44975)); (num(t73335) - num(get(q2_39462, NM(321), SITE(44976)))); }); set(q2_39462, NM(4), Value(t73336), SITE(44977)); t73336; });
(void)({ const double t73338 = ({ Value t73337 = get(q2_39462, NM(369), SITE(44978)); (num(t73337) - num(get(q2_39462, NM(368), SITE(44979)))); }); set(q2_39462, NM(140), Value(t73338), SITE(44980)); t73338; });
(void)({ const Value t73341 = ({ const Value t73339[] = {({ const Value t73340[] = {get(q2_39462, NM(124), SITE(44981))}; call(G.area5_4497, undefined, t73340, uint32_t(1)); })}; call(G.abs10_4496, undefined, t73339, uint32_t(1)); }); set(q2_39462, NM(846), t73341, SITE(44982)); t73341; });
(void)({ const double t73344 = ({ Value t73343 = get(q2_39462, NM(846), SITE(44983)); (num(t73343) / Jmax(0.01, ({ Value t73342 = get(q2_39462, NM(4), SITE(44984)); (num(t73342) * num(get(q2_39462, NM(140), SITE(44985)))); }))); }); set(q2_39462, NM(204), Value(t73344), SITE(44986)); t73344; });
return Value((less(get(q2_39462, NM(4), SITE(44987)), Value(0.3), 1) && less(get(q2_39462, NM(140), SITE(44988)), Value(0.3), 1)));
}
// function 137388
Value w4592(const Call& c) { (void)c;   const Value l_39561 = c.fn->held_()[0];  Value a2_39577 = c[0]; Value b_39578 = c[1]; 
return Value(({ double t73610 = ({ Value t73608 = get(element(l_39561, b_39578), NM(4), SITE(45349)); (num(t73608) * num(get(element(l_39561, b_39578), NM(140), SITE(45350)))); }); (t73610 - ({ Value t73609 = get(element(l_39561, a2_39577), NM(4), SITE(45351)); (num(t73609) * num(get(element(l_39561, a2_39577), NM(140), SITE(45352)))); })); }));
}
// function 137607
Value w4615(const Call& c) { (void)c;   const Value st6_39632 = c.fn->held_()[0];  Value y_39654 = c[0]; Value i_39655 = c[1]; 
return Value((num(y_39654) - num(element(st6_39632, i_39655))));
}
// function 137857
Value w4678(const Call& c) { Globals& G = *now_; (void)c;   const Value x_39969 = c.fn->held_()[0]; const Value y_39978 = c.fn->held_()[1]; const Value e2_39980 = c.fn->held_()[2];  Value q2_39992 = c[0]; 
return Value(((((less(({ const Value t74292[] = {Value((num(get(q2_39992, NM(7), SITE(45937))) - num(x_39969)))}; call(G.abs10_4496, undefined, t74292, uint32_t(1)); }), Value(1.5), 0) && ({ Value t74293 = get(q2_39992, NM(8), SITE(45938)); less(t74293, add(y_39978, Value(2.6)), 0); })) && ({ Value t74295 = ({ Value t74294 = get(q2_39992, NM(8), SITE(45939)); add(t74294, get(q2_39992, NM(140), SITE(45940))); }); less(t74295, add(y_39978, Value(1.5)), 1); })) && ({ Value t74296 = get(q2_39992, NM(129), SITE(45941)); less(t74296, add(e2_39980, Value(1.7)), 0); })) && ({ Value t74298 = ({ Value t74297 = get(q2_39992, NM(129), SITE(45942)); add(t74297, get(q2_39992, NM(4), SITE(45943))); }); less(t74298, Value((num(e2_39980) - 0.5)), 1); })));
}
// yard 138356
Value f4751(Value sc_40426, Value i_40427, Value out10_40428, Value mid6_40429, Value off3_40430, double sg_40431, Value doors4_40432, Value walk6_40433) { Globals& G = *now_; 
Value f3_40434 = get(i_40427, NM(655), SITE(46471)); Value cols3_40435 = construct(global(NM(679), SITE(46472)), nullptr, uint32_t(0)); Value at19_40437 = Value(function(w4753, "at19", 2, {off3_40430, cols3_40435, sc_40426, mid6_40429, Value(sg_40431), out10_40428}, 2));
(void)f4722(f3_40434);
Value lots_40439 = construct(global(NM(679), SITE(46473)), nullptr, uint32_t(0));
for (Walk t74905(get(f3_40434, NM(117), SITE(46474))); t74905.next();) { Value s2_40451 = t74905.now();
if (!truthy(get(s2_40451, NM(176), SITE(46475)))) {
{
Value e_40452 = ({ const Value t74906 = lots_40439; ({ const Value t74907[] = {get(s2_40451, NM(1310), SITE(46476))}; invoke(t74906, NM(75), SITE(46477), t74907, uint32_t(1)); }); });
if (!truthy(e_40452)) {
(void)({ const Value t74908 = lots_40439; ({ const Value t74909[] = {get(s2_40451, NM(1310), SITE(46478)), (e_40452 = listed({Value(1000000000.0), Value((-1000000000.0)), Value(1000000000.0), Value(0.0)}))}; invoke(t74908, NM(76), SITE(46479), t74909, uint32_t(2)); }); });
}
(void)({ Value t74912 = e_40452; ({ const double t74911 = ({ Value t74910 = element(e_40452, 0.0); Jmin(num(t74910), num(get(s2_40451, NM(321), SITE(46480)))); }); put(t74912, Value(0.0), Value(t74911)); t74911; }); });
(void)({ Value t74915 = e_40452; ({ const double t74914 = ({ Value t74913 = element(e_40452, 1.0); Jmax(num(t74913), num(get(s2_40451, NM(322), SITE(46481)))); }); put(t74915, Value(1.0), Value(t74914)); t74914; }); });
for (Walk t74916(listed({Value(0.0), Value(0.5), Value(1.0)})); t74916.next();) { Value u_40453 = t74916.now();
for (Walk t74917(listed({Value(0.0), Value(0.5), Value(1.0)})); t74917.next();) { Value v_40454 = t74917.now();
{
Value x_40455 = ({ const Value t74918[] = {get(s2_40451, NM(321), SITE(46482)), get(s2_40451, NM(322), SITE(46483)), u_40453}; call(G.mix3_265, undefined, t74918, uint32_t(3)); }); Value b_40456 = ({ Value t74919 = get(s2_40451, NM(129), SITE(46484)); add(t74919, Value((num(get(s2_40451, NM(1074), SITE(46485))) * num(v_40454)))); }); Value p_40457 = f4752(x_40455, cols3_40435, sc_40426, mid6_40429, sg_40431, out10_40428);
(void)({ Value t74925 = e_40452; ({ const double t74924 = ({ Value t74922 = element(e_40452, 2.0); Value t74923 = f4754(x_40455, b_40456, walk6_40433, sc_40426, off3_40430, mid6_40429, sg_40431, cols3_40435, out10_40428); Jmin(Jmin(num(t74922), num(t74923)), num(({ const Value t74920 = sc_40426; ({ const Value t74921[] = {p_40457, Value(1.0), add(off3_40430, b_40456), Value((num(mid6_40429) - (sg_40431 * num(x_40455))))}; invoke(t74920, NM(1264), SITE(46486), t74921, uint32_t(4)); }); }))); }); put(t74925, Value(2.0), Value(t74924)); t74924; }); });
}
}
}
}
}
}
for (Walk t74926(({ const Value t74927 = lots_40439; invoke(t74927, NM(1411), SITE(46487), nullptr, uint32_t(0)); })); t74926.next();) { Value e_40458 = t74926.now();
{
Value d_40459 = ({ const Value t74928 = doors4_40432; ({ const Value t74929[] = {Value(function(w4755, "", 1, {e_40458}, 2))}; invoke(t74928, NM(208), SITE(46488), t74929, uint32_t(1)); }); });
(void)({ const Value t74932 = f4754(({ const Value t74931 = d_40459; !t74931.none() ? t74931 : Value((num(({ Value t74930 = element(e_40458, 0.0); add(t74930, element(e_40458, 1.0)); })) / 2.0)); }), Value(0.0), walk6_40433, sc_40426, off3_40430, mid6_40429, sg_40431, cols3_40435, out10_40428); put(e_40458, Value(3.0), t74932); t74932; });
}
}
Value p0_40440 = f4752(Value(0.0), cols3_40435, sc_40426, mid6_40429, sg_40431, out10_40428);
return made(SHAPE(712), {off3_40430, listed({get(p0_40440, NM(186), SITE(46489)), get(p0_40440, NM(126), SITE(46490))}), listed({Value(0.0), Value(0.0)}), listed({Value(((-sg_40431) * num(get(p0_40440, NM(126), SITE(46491))))), Value((sg_40431 * num(get(p0_40440, NM(186), SITE(46492)))))}), listed({get(p0_40440, NM(186), SITE(46493)), get(p0_40440, NM(126), SITE(46494))}), Value(function(w4756, "body", 1, {lots_40439, out10_40428, at19_40437, Value(sg_40431), walk6_40433, sc_40426, off3_40430, mid6_40429, cols3_40435}, 2)), at19_40437, Value(function(w4758, "sheet", 3, {at19_40437, f3_40434, lots_40439, out10_40428, off3_40430, cols3_40435, sc_40426, mid6_40429, Value(sg_40431), walk6_40433}, 2))});
}
// helper 139996
Value f4883(Value A3_41283, Value st6_41284, Value lit8_41285) { Globals& G = *now_; 
Value q2_41286 = get(st6_41284, NM(482), SITE(47631)); Value H7_41287 = ({ Value t76631; t76631 = ({ const Value t76632 = q2_41286; if (t76632.none()) goto L76630; get(t76632, NM(1923), SITE(47632)); }); L76630: t76631; });
if (!truthy(H7_41287)) {
return undefined;
}
Value gl_41288 = get(A3_41283, NM(522), SITE(47633)); Value g_41289 = get(gl_41288, NM(127), SITE(47634)); Value T6_41290 = ({ const Value t76634 = A3_41283; Value t76633 = get(t76634, NM(1924), SITE(47635)); if (!truthy(t76633)) { t76633 = ({ const Value t76635 = gl_41288; ({ const Value t76636[] = {Value(G.CW_4625), Value(G.CH_4626)}; invoke(t76635, NM(1434), SITE(47637), t76636, uint32_t(2)); }); }); set(t76634, NM(1924), t76633, SITE(47636)); } t76633; }); Value c2_41291 = ({ const Value t76638 = A3_41283; Value t76637 = get(t76638, NM(1925), SITE(47638)); if (!truthy(t76637)) { t76637 = ({ const Value t76643 = ({ const Value t76639 = global(NM(50), SITE(47640)); ({ const Value t76640[] = {({ const Value t76641 = global(NM(5), SITE(47641)); ({ const Value t76642[] = {TX(19)}; invoke(t76641, NM(41), SITE(47642), t76642, uint32_t(1)); }); }), made(SHAPE(726), {Value(G.CW_4625), Value(G.CH_4626)})}; invoke(t76639, NM(55), SITE(47643), t76640, uint32_t(2)); }); }); ({ const Value t76644[] = {TX(20), made(SHAPE(16), {Value(true)})}; invoke(t76643, NM(43), SITE(47644), t76644, uint32_t(2)); }); }); set(t76638, NM(1925), t76637, SITE(47639)); } t76637; }); double m3_41292 = ({ double t76645 = G.CH_4626; (t76645 / G.TALL9_4627); });
if ((!truthy(get(A3_41283, NM(1926), SITE(47645))) || (Jmod(({ const Value t76646 = A3_41283; const double t76648 = num(get(t76646, NM(1926), SITE(47646))); const double t76649 = (t76648 + 1.0); set(t76646, NM(1926), Value(t76649), SITE(47647)); t76648; }), 2.0) == 0.0))) {
{
(void)({ const Value t76651 = A3_41283; Value t76650 = get(t76651, NM(1926), SITE(47648)); if (!truthy(t76650)) { t76650 = Value(1.0); set(t76651, NM(1926), t76650, SITE(47649)); } t76650; });
(void)({ const Value t76652 = c2_41291; ({ const Value t76653[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t76652, NM(118), SITE(47650), t76653, uint32_t(6)); }); });
(void)({ const Value t76654 = c2_41291; ({ const Value t76655[] = {Value(0.0), Value(0.0), Value(G.CW_4625), Value(G.CH_4626)}; invoke(t76654, NM(1927), SITE(47651), t76655, uint32_t(4)); }); });
(void)({ const Value t76656 = c2_41291; ({ const Value t76657[] = {Value((G.CW_4625 / 2.0)), Value((G.CH_4626 - 6.0))}; invoke(t76656, NM(187), SITE(47652), t76657, uint32_t(2)); }); });
(void)f4781(c2_41291, m3_41292, H7_41287, undefined);
(void)({ const Value t76658 = gl_41288; ({ const Value t76659[] = {T6_41290, get(c2_41291, NM(1618), SITE(47653))}; invoke(t76658, NM(204), SITE(47654), t76659, uint32_t(2)); }); });
}
}
Value p_41293 = ({ const Value t76660 = get(A3_41283, NM(1556), SITE(47655)); ({ const Value t76661[] = {({ Value t76662 = get(get(get(A3_41283, NM(4), SITE(47656)), NM(482), SITE(47657)), NM(103), SITE(47658)); add(t76662, get(H7_41287, NM(103), SITE(47659))); }), get(H7_41287, NM(171), SITE(47660)), Value(0.0)}; invoke(t76660, NM(1044), SITE(47661), t76661, uint32_t(3)); }); }); Value e_41294 = get(A3_41283, NM(287), SITE(47662)); Value X_41295 = get(A3_41283, NM(1591), SITE(47663)); double w_41296 = (({ double t76664 = ({ double t76663 = G.TALL9_4627; (t76663 * G.CW_4625); }); (t76664 / G.CH_4626); }) / 2.0); Value d_41298 = Value(array());
for (Walk t76665(listed({listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t76665.next();) { const Value t76666 = listOf(t76665.now()); Value u_41304 = element(t76666, 0.0); Value v_41305 = element(t76666, 1.0);
(void)({ const Value t76667 = d_41298; ({ Arr* t76668 = array(1); spread(t76668, f4884(u_41304, v_41305, p_41293, e_41294, X_41295, w_41296, m3_41292)); const Value t76668r = invoke(t76667, NM(2), SITE(47664), t76668->a, uint32_t(t76668->n)); keep(t76668); t76668r; }); });
}
Value S44_41299 = ({ const Value t76670 = A3_41283; Value t76669 = get(t76670, NM(1928), SITE(47665)); if (!truthy(t76669)) { t76669 = ({ const Value t76671[] = {Value(54.0)}; construct(global(NM(205), SITE(47667)), t76671, uint32_t(1)); }); set(t76670, NM(1928), t76669, SITE(47666)); } t76669; }); Value k_41300 = listed({Value(({ Value t76672 = element(p_41293, 0.0); (num(t76672) - num(element(e_41294, 0.0))); })), Value((({ Value t76673 = element(p_41293, 1.0); (num(t76673) - num(element(e_41294, 1.0))); }) + 0.03)), Value(({ Value t76674 = element(p_41293, 2.0); (num(t76674) - num(element(e_41294, 2.0))); }))});
double j_41301 = 0.0;
for (Walk t76675(listed({listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t76675.next();) { const Value t76676 = listOf(t76675.now()); Value u_41306 = element(t76676, 0.0); Value v_41307 = element(t76676, 1.0);
{
(void)({ double t76680 = ({ const double t76678 = j_41301; j_41301 = (t76678 + 1.0); t76678; }); ({ const Value t76679 = ({ Value t76677 = element(k_41300, 0.0); add(t76677, Value((num(u_41306) * 0.34))); }); put(S44_41299, Value(t76680), t76679); t76679; }); });
(void)({ double t76683 = ({ const double t76681 = j_41301; j_41301 = (t76681 + 1.0); t76681; }); ({ const Value t76682 = element(k_41300, 1.0); put(S44_41299, Value(t76683), t76682); t76682; }); });
(void)({ double t76687 = ({ const double t76685 = j_41301; j_41301 = (t76685 + 1.0); t76685; }); ({ const Value t76686 = ({ Value t76684 = element(k_41300, 2.0); add(t76684, Value((num(v_41307) * 0.34))); }); put(S44_41299, Value(t76687), t76686); t76686; }); });
(void)({ const Value t76689 = u_41306; put(S44_41299, Value(({ const double t76688 = j_41301; j_41301 = (t76688 + 1.0); t76688; })), t76689); t76689; });
(void)({ const Value t76691 = v_41307; put(S44_41299, Value(({ const double t76690 = j_41301; j_41301 = (t76690 + 1.0); t76690; })), t76691); t76691; });
(void)({ const double t76693 = 0.02; put(S44_41299, Value(({ const double t76692 = j_41301; j_41301 = (t76692 + 1.0); t76692; })), Value(t76693)); t76693; });
(void)({ const double t76695 = 0.02; put(S44_41299, Value(({ const double t76694 = j_41301; j_41301 = (t76694 + 1.0); t76694; })), Value(t76695)); t76695; });
(void)({ const double t76697 = 0.025; put(S44_41299, Value(({ const double t76696 = j_41301; j_41301 = (t76696 + 1.0); t76696; })), Value(t76697)); t76697; });
(void)({ const double t76699 = 0.5; put(S44_41299, Value(({ const double t76698 = j_41301; j_41301 = (t76698 + 1.0); t76698; })), Value(t76699)); t76699; });
}
}
(void)({ const Value t76700 = g_41289; ({ const Value t76701[] = {get(g_41289, NM(1825), SITE(47668))}; invoke(t76700, NM(1826), SITE(47669), t76701, uint32_t(1)); }); });
(void)({ const Value t76702 = g_41289; ({ const Value t76703[] = {Value(false)}; invoke(t76702, NM(1827), SITE(47670), t76703, uint32_t(1)); }); });
(void)({ const Value t76704 = gl_41288; ({ const Value t76705[] = {TX(2575)}; invoke(t76704, NM(839), SITE(47671), t76705, uint32_t(1)); }); });
(void)({ const Value t76706 = g_41289; ({ const Value t76707[] = {element(get(get(get(get(gl_41288, NM(124), SITE(47672)), NM(211), SITE(47673)), NM(125), SITE(47674)), NM(81), SITE(47675)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t76706, NM(1828), SITE(47676), t76707, uint32_t(4)); }); });
(void)({ const Value t76708 = gl_41288; ({ const Value t76709[] = {TX(2575), S44_41299, Value(54.0)}; invoke(t76708, NM(1015), SITE(47677), t76709, uint32_t(3)); }); });
(void)({ const Value t76710 = g_41289; ({ const Value t76711[] = {Value(true)}; invoke(t76710, NM(1827), SITE(47678), t76711, uint32_t(1)); }); });
(void)({ const Value t76712 = gl_41288; ({ const Value t76713[] = {TX(2617), made(SHAPE(727), {Value(0.0), listed({Value(1.0), Value(0.0), Value(1000000.0), Value(0.0)}), ({ const Value t76714 = lit8_41285; ({ const Value t76715[] = {Value(function(w4885, "", 1, {A3_41283}, 2))}; invoke(t76714, NM(16), SITE(47679), t76715, uint32_t(1)); }); })})}; invoke(t76712, NM(839), SITE(47680), t76713, uint32_t(2)); }); });
(void)({ const Value t76716 = gl_41288; ({ const Value t76717[] = {T6_41290}; invoke(t76716, NM(1128), SITE(47681), t76717, uint32_t(1)); }); });
(void)({ const Value t76718 = g_41289; ({ const Value t76719[] = {element(get(get(get(get(gl_41288, NM(124), SITE(47682)), NM(1820), SITE(47683)), NM(125), SITE(47684)), NM(81), SITE(47685)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t76718, NM(1828), SITE(47686), t76719, uint32_t(4)); }); });
(void)({ const Value t76720 = gl_41288; ({ const Value t76721[] = {TX(2617), ({ const Value t76722[] = {d_41298}; construct(global(NM(205), SITE(47687)), t76722, uint32_t(1)); }), Value(30.0)}; invoke(t76720, NM(1015), SITE(47688), t76721, uint32_t(3)); }); });
return undefined;
}
Value w4883(const Call& c) { (void)c;  return Value(f4883(c[0], c[1], c[2])); }
// seg2 140419
Value f4937(Value a2_41668, Value b_41669, Value col_41670, Value x_41671, Value y02_41672, double z0_41673, Value y12_41674, double z1_41675, Value L5_41641, Value at19_41642) { 
Value oa_41676 = ({ const Value t77249[] = {a2_41668}; call(x_41671, undefined, t77249, uint32_t(1)); }); Value ob_41677 = ({ const Value t77250[] = {b_41669}; call(x_41671, undefined, t77250, uint32_t(1)); });
(void)({ const Value t77251 = L5_41641; ({ const Value t77252[] = {({ const Value t77253[] = {a2_41668, add(oa_41676, Value(z0_41673)), add(get(a2_41668, NM(542), SITE(48038)), y02_41672)}; call(at19_41642, undefined, t77253, uint32_t(3)); }), ({ const Value t77254[] = {b_41669, add(ob_41677, Value(z0_41673)), add(get(b_41669, NM(542), SITE(48039)), y02_41672)}; call(at19_41642, undefined, t77254, uint32_t(3)); }), ({ const Value t77255[] = {b_41669, add(ob_41677, Value(z1_41675)), add(get(b_41669, NM(542), SITE(48040)), y12_41674)}; call(at19_41642, undefined, t77255, uint32_t(3)); }), ({ const Value t77256[] = {a2_41668, add(oa_41676, Value(z1_41675)), add(get(a2_41668, NM(542), SITE(48041)), y12_41674)}; call(at19_41642, undefined, t77256, uint32_t(3)); }), col_41670, Value(3.0)}; invoke(t77251, NM(1749), SITE(48042), t77252, uint32_t(6)); }); });
return undefined;
}
// poles2 140521
Value f4951(Value sc_41758, Value L5_41759, Value at19_41760, Value out10_41761, Value q2_41762, Value V5_41763) { Globals& G = *now_; 
Value w_41764 = get(sc_41758, NM(4), SITE(48086)); double G22_41765 = 31.0; Value S03_41766 = get(out10_41761, NM(103), SITE(48087)); Value S110_41767 = add(S03_41766, get(out10_41761, NM(85), SITE(48088))); double H7_41768 = 10.4;
{ Box* i_41773 = box(Value((std::floor((num(S03_41766) / G22_41765)) - 1.0)));
for (bool t77328 = false;; t77328 = true) { if (t77328) { i_41773 = box(i_41773->v); (i_41773->v = Value((num(i_41773->v) + 1.0)));
 } if (!less(Value(((num(i_41773->v) * G22_41765) + 4.0)), S110_41767, 0)) break;
{
double X_41774 = ((num(i_41773->v) * G22_41765) + 4.0);
if ((less(Value(X_41774), S03_41766, 0) || !truthy(f4952(X_41774, q2_41762, out10_41761)))) {
continue;
}
Value p_41775 = ({ const Value t77329 = sc_41758; ({ const Value t77330[] = {Value(X_41774), out10_41761}; invoke(t77329, NM(178), SITE(48089), t77330, uint32_t(2)); }); }); double o_41776 = f4953(p_41775);
(void)({ const Value t77331 = sc_41758; ({ const Value t77332[] = {L5_41759, p_41775, at19_41760, Value(o_41776), Value(0.3), Value(H7_41768), Value(0.3), G.GREY4_4665}; invoke(t77331, NM(1097), SITE(48090), t77332, uint32_t(8)); }); });
(void)({ const Value t77333 = sc_41758; ({ const Value t77334[] = {L5_41759, p_41775, at19_41760, Value(o_41776), Value(1.8), Value(0.12), Value(0.12), listed({Value(120.0), Value(118.0), Value(112.0)}), Value(9.85)}; invoke(t77333, NM(1097), SITE(48091), t77334, uint32_t(9)); }); });
(void)({ const Value t77335 = sc_41758; ({ const Value t77336[] = {L5_41759, p_41775, at19_41760, Value(o_41776), Value(1.6), Value(0.12), Value(0.12), listed({Value(120.0), Value(118.0), Value(112.0)}), Value(9.4)}; invoke(t77335, NM(1097), SITE(48092), t77336, uint32_t(9)); }); });
(void)({ const Value t77337 = sc_41758; ({ const Value t77338[] = {L5_41759, p_41775, at19_41760, Value(o_41776), Value(1.2), Value(0.12), Value(0.12), listed({Value(120.0), Value(118.0), Value(112.0)}), Value(7.05)}; invoke(t77337, NM(1097), SITE(48093), t77338, uint32_t(9)); }); });
(void)({ const Value t77339 = sc_41758; ({ const Value t77340[] = {L5_41759, p_41775, at19_41760, Value(o_41776), Value(0.36), Value(1.5), Value(0.36), listed({Value(206.0), Value(188.0), Value(70.0)}), Value(1.4)}; invoke(t77339, NM(1097), SITE(48094), t77340, uint32_t(9)); }); });
if (less(f4954(2.0, w_41764, i_41773), Value(0.55), 0)) {
for (Walk t77341(listed({Value((-0.52)), Value(0.52)})); t77341.next();) { Value d_41780 = t77341.now();
(void)({ const Value t77342 = sc_41758; ({ const Value t77343[] = {L5_41759, p_41775, at19_41760, add(Value(o_41776), d_41780), Value(0.6), Value(1.05), Value(0.6), listed({Value(178.0), Value(180.0), Value(176.0)}), Value(7.6)}; invoke(t77342, NM(1097), SITE(48095), t77343, uint32_t(9)); }); });
}
}
if (less(f4954(5.0, w_41764, i_41773), Value(0.6), 0)) {
{
(void)({ const Value t77344 = sc_41758; ({ const Value t77345[] = {L5_41759, p_41775, at19_41760, Value((o_41776 + 0.7)), Value(1.2), Value(0.09), Value(0.09), G.GREY4_4665, Value(5.6)}; invoke(t77344, NM(1097), SITE(48096), t77345, uint32_t(9)); }); });
(void)({ const Value t77346 = get(out10_41761, NM(197), SITE(48097)); ({ const Value t77347[] = {made(SHAPE(659), {({ const Value t77348[] = {p_41775, Value((o_41776 + 1.2)), add(get(p_41775, NM(542), SITE(48098)), Value(5.5))}; call(at19_41760, undefined, t77348, uint32_t(3)); }), Value(2.4), listed({Value(0.92), Value(0.96), Value(1.0)}), Value(0.4)})}; invoke(t77346, NM(2), SITE(48099), t77347, uint32_t(1)); }); });
}
}
if (!truthy(f4952((X_41774 + G22_41765), q2_41762, out10_41761))) {
continue;
}
Value n3_41778 = ({ const Value t77349 = sc_41758; ({ const Value t77350[] = {Value((X_41774 + G22_41765)), out10_41761}; invoke(t77349, NM(178), SITE(48100), t77350, uint32_t(2)); }); });
for (Walk t77351(listed({listed({Value((-0.8)), Value(9.9), Value(0.5)}), listed({Value(0.8), Value(9.9), Value(0.55)}), listed({Value(0.6), Value(9.5), Value(0.6)}), listed({Value((-0.5)), Value(7.2), Value(0.7)}), listed({Value(0.5), Value(7.1), Value(0.8)}), listed({Value(0.0), Value(6.4), Value(0.6)})})); t77351.next();) { const Value t77352 = listOf(t77351.now()); Value d_41781 = element(t77352, 0.0); Value h4_41782 = element(t77352, 1.0); Value sag_41783 = element(t77352, 2.0);
(void)({ Value t77355 = ({ const Value t77353[] = {sc_41758, out10_41761, Value(X_41774), add(Value(o_41776), d_41781), add(get(p_41775, NM(542), SITE(48101)), h4_41782)}; call(G.place5_4656, undefined, t77353, uint32_t(5)); }); f4926(V5_41763, t77355, ({ const Value t77354[] = {sc_41758, out10_41761, Value((X_41774 + G22_41765)), add(Value(f4953(n3_41778)), d_41781), add(get(n3_41778, NM(542), SITE(48102)), h4_41782)}; call(G.place5_4656, undefined, t77354, uint32_t(5)); }), sag_41783, 5.0); });
}
}
} }
return undefined;
}
// function 143849
Value w5016(const Call& c) { Globals& G = *now_; (void)c;   const Value r4_42110 = c.fn->held_()[0]; const double k_42113 = num(c.fn->held_()[1]);  Value e_42117 = c[0]; Value j_42118 = c[1]; 
return ({ const Value t77727[] = {e_42117, element(get(r4_42110, NM(126), SITE(48296)), j_42118), Value(k_42113)}; call(G.mix3_265, undefined, t77727, uint32_t(3)); });
}
// function 143968
Value w5039(const Call& c) { (void)c;   const Value q2_42249 = c.fn->held_()[0];  Value x_42275 = c[0]; 
return Value((Jround((num(x_42275) - num(element(get(q2_42249, NM(7), SITE(48423)), 0.0)))) * 4.0));
}
// function 144059
Value w5050(const Call& c) { (void)c;   const Value A3_42361 = c.fn->held_()[0];  Value w_42363 = c[0]; 
return made(SHAPE(755), {get(w_42363, NM(204), SITE(48512)), (truthy(({ const Value t78078 = get(w_42363, NM(297), SITE(48514)); truthy(t78078) ? t78078 : get(A3_42361, NM(281), SITE(48515)); })) ? TX(376) : get(w_42363, NM(284), SITE(48513))), (truthy(({ const Value t78079 = get(w_42363, NM(297), SITE(48517)); truthy(t78079) ? t78079 : get(A3_42361, NM(281), SITE(48518)); })) ? TX(376) : get(w_42363, NM(284), SITE(48516))), get(w_42363, NM(284), SITE(48519)), get(w_42363, NM(283), SITE(48520)), ({ const Value t78081 = ({ const Value t78080 = get(A3_42361, NM(297), SITE(48521)); truthy(t78080) ? t78080 : get(w_42363, NM(297), SITE(48522)); }); truthy(t78081) ? t78081 : get(A3_42361, NM(1944), SITE(48523)); }), TX(2693), get(w_42363, NM(284), SITE(48524)), TX(2710), TX(448)});
}
// wing 144059
Value w5051(const Call& c) { (void)c;   const Value A3_42361 = c.fn->held_()[0];  Value v_42364 = c[0]; 
return Value((num(v_42364) - (num(get(A3_42361, NM(394), SITE(48525))) * 100.0)));
}
// lid7 144392
Value f5107(double z_42653, Value E2_42460, Value Ol_42483, Value len3_42475) { Globals& G = *now_; 
return (truthy(({ const Value t79268 = get(E2_42460, NM(1244), SITE(49215)); !truthy(t79268) ? t79268 : Value(less(Value(z_42653), element(({ const Value t79266 = get(E2_42460, NM(1244), SITE(49216)); ({ const Value t79267[] = {Value((-1.0))}; invoke(t79266, NM(81), SITE(49217), t79267, uint32_t(1)); }); }), 0.0), 0)); })) ? ({ const Value t79265[] = {get(E2_42460, NM(1244), SITE(49214)), Value(z_42653)}; call(G.line6_4752, undefined, t79265, uint32_t(2)); }) : f5096(Value(z_42653), Ol_42483, len3_42475));
}
// sheetOf3 144601
Value f5157(Value q2_42902, Value sx_42903, double i_42904, double j_42905, Box* trim2_42462, Value E2_42460, Value kind3_42745, double M7_42727, Value tub_42724, Value skin4_42744, Value own9_42470, double zH_42498, Value bay4_42722, Value Hd_42496, Value uH_42503, Value put7_42517, Value V5_42516, Value len3_42475, double kS_42477, double S44_42469, double sideY_42478, double TT_42471, double tw_42479, double kE_42481, double th2_42480) { 
if (truthy(({ const Value t79531 = ({ const Value t79518 = ({ const Value t79517 = trim2_42462->v; !truthy(t79517) ? t79517 : get(E2_42460, NM(1040), SITE(49329)); }); !truthy(t79518) ? t79518 : Value(!truthy(element(kind3_42745, i_42904))); }); !truthy(t79531) ? t79531 : Value(((j_42905 >= M7_42727) ? ({ Value t79521 = element(get(element(q2_42902, 0.0), NM(124), SITE(49330)), 2.0); less(t79521, element(({ const Value t79519 = get(E2_42460, NM(1040), SITE(49331)); ({ const Value t79520[] = {Value((-1.0))}; invoke(t79519, NM(81), SITE(49332), t79520, uint32_t(1)); }); }), 0.0), 0); }) : ((({ Value t79524 = element(get(element(q2_42902, 2.0), NM(124), SITE(49333)), 2.0); less(t79524, Value((num(element(({ const Value t79522 = get(E2_42460, NM(1040), SITE(49334)); ({ const Value t79523[] = {Value((-1.0))}; invoke(t79522, NM(81), SITE(49335), t79523, uint32_t(1)); }); }), 0.0)) - 20.0)), 0); }) && ({ Value t79527 = element(get(element(q2_42902, 0.0), NM(124), SITE(49336)), 1.0); less(t79527, Value((num(({ const Value t79526 = ({ const Value t79525 = get(E2_42460, NM(760), SITE(49337)); truthy(t79525) ? t79525 : get(E2_42460, NM(138), SITE(49338)); }); truthy(t79526) ? t79526 : Value(90.0); })) - 3.0)), 1); })) && ({ Value t79530 = element(get(element(q2_42902, 3.0), NM(124), SITE(49339)), 1.0); less(t79530, Value((num(({ const Value t79529 = ({ const Value t79528 = get(E2_42460, NM(760), SITE(49340)); truthy(t79528) ? t79528 : get(E2_42460, NM(138), SITE(49341)); }); truthy(t79529) ? t79529 : Value(90.0); })) - 3.0)), 1); })))); }))) {
{
const Value t79532 = listOf(f5010(q2_42902, Value(function(w5158, "", 1, {E2_42460}, 2)))); Value a3_42908 = element(t79532, 0.0); Value r5_42909 = element(t79532, 1.0);
(void)f5150(a3_42908, Value(0.0), sx_42903, Value(2.0), E2_42460, trim2_42462, bay4_42722, Hd_42496, zH_42498, uH_42503, put7_42517, V5_42516, len3_42475, kS_42477, S44_42469, sideY_42478, TT_42471, tw_42479, kE_42481, th2_42480);
return f5150(r5_42909, Value(0.0), sx_42903, Value(1.0), E2_42460, trim2_42462, bay4_42722, Hd_42496, zH_42498, uH_42503, put7_42517, V5_42516, len3_42475, kS_42477, S44_42469, sideY_42478, TT_42471, tw_42479, kE_42481, th2_42480);
}
}
if ((j_42905 >= M7_42727)) {
return (truthy(({ const Value t79535 = tub_42724; !truthy(t79535) ? t79535 : ({ const Value t79533 = q2_42902; ({ const Value t79534[] = {Value(function(w5159, "", 1, {tub_42724}, 2))}; invoke(t79533, NM(73), SITE(49342), t79534, uint32_t(1)); }); }); })) ? f5150(q2_42902, Value(0.0), sx_42903, Value(4.0), E2_42460, trim2_42462, bay4_42722, Hd_42496, zH_42498, uH_42503, put7_42517, V5_42516, len3_42475, kS_42477, S44_42469, sideY_42478, TT_42471, tw_42479, kE_42481, th2_42480) : f5150(q2_42902, element(kind3_42745, i_42904), sx_42903, undefined, E2_42460, trim2_42462, bay4_42722, Hd_42496, zH_42498, uH_42503, put7_42517, V5_42516, len3_42475, kS_42477, S44_42469, sideY_42478, TT_42471, tw_42479, kE_42481, th2_42480));
}
if (({ Value t79536 = element(get(element(q2_42902, 0.0), NM(124), SITE(49343)), 1.0); less(t79536, get(E2_42460, NM(681), SITE(49344)), 1); })) {
{
Value X_42912 = ({ const Value t79537 = q2_42902; ({ const Value t79538[] = {Value(function(w5160, "", 1, {}, 2))}; invoke(t79537, NM(16), SITE(49345), t79538, uint32_t(1)); }); }); Value Y_42913 = ({ const Value t79539 = q2_42902; ({ const Value t79540[] = {Value(function(w5161, "", 1, {}, 2))}; invoke(t79539, NM(16), SITE(49346), t79540, uint32_t(1)); }); }); double wide4_42914 = ({ Value t79545 = ({ const Value t79541 = global(NM(14), SITE(49347)); ({ Arr* t79542 = array(1); spread(t79542, X_42912); const Value t79542r = invoke(t79541, NM(130), SITE(49348), t79542->a, uint32_t(t79542->n)); keep(t79542); t79542r; }); }); (num(t79545) - num(({ const Value t79543 = global(NM(14), SITE(49349)); ({ Arr* t79544 = array(1); spread(t79544, X_42912); const Value t79544r = invoke(t79543, NM(134), SITE(49350), t79544->a, uint32_t(t79544->n)); keep(t79544); t79544r; }); }))); });
if (((wide4_42914 > 6.0) && (wide4_42914 > (2.5 * ({ Value t79550 = ({ const Value t79546 = global(NM(14), SITE(49351)); ({ Arr* t79547 = array(1); spread(t79547, Y_42913); const Value t79547r = invoke(t79546, NM(130), SITE(49352), t79547->a, uint32_t(t79547->n)); keep(t79547); t79547r; }); }); (num(t79550) - num(({ const Value t79548 = global(NM(14), SITE(49353)); ({ Arr* t79549 = array(1); spread(t79549, Y_42913); const Value t79549r = invoke(t79548, NM(134), SITE(49354), t79549->a, uint32_t(t79549->n)); keep(t79549); t79549r; }); }))); }))))) {
return f5150(q2_42902, Value(0.0), sx_42903, undefined, E2_42460, trim2_42462, bay4_42722, Hd_42496, zH_42498, uH_42503, put7_42517, V5_42516, len3_42475, kS_42477, S44_42469, sideY_42478, TT_42471, tw_42479, kE_42481, th2_42480);
}
}
}
const Value t79551 = listOf(f5010(q2_42902, Value(function(w5162, "", 1, {skin4_42744}, 2)))); Value a2_42906 = element(t79551, 0.0); Value r4_42907 = element(t79551, 1.0);
(void)f5150(a2_42906, Value(1.0), sx_42903, undefined, E2_42460, trim2_42462, bay4_42722, Hd_42496, zH_42498, uH_42503, put7_42517, V5_42516, len3_42475, kS_42477, S44_42469, sideY_42478, TT_42471, tw_42479, kE_42481, th2_42480);
if (!truthy(r4_42907)) {
return undefined;
}
(void)({ const Value t79552 = ({ Value t79554 = r4_42907; f5010(t79554, Value(function(w5163, "", 1, {skin4_42744}, 2))); }); const Value t79553 = listOf(t79552); a2_42906 = element(t79553, 0.0); r4_42907 = element(t79553, 1.0); t79552; });
(void)f5150(a2_42906, Value(2.0), sx_42903, undefined, E2_42460, trim2_42462, bay4_42722, Hd_42496, zH_42498, uH_42503, put7_42517, V5_42516, len3_42475, kS_42477, S44_42469, sideY_42478, TT_42471, tw_42479, kE_42481, th2_42480);
if (!truthy(r4_42907)) {
return undefined;
}
if (truthy(({ const Value t79557 = ({ const Value t79556 = ({ const Value t79555 = own9_42470; !truthy(t79555) ? t79555 : get(get(E2_42460, NM(164), SITE(49355)), NM(1969), SITE(49356)); }); !truthy(t79556) ? t79556 : Value((j_42905 >= (M7_42727 - num(get(get(E2_42460, NM(164), SITE(49357)), NM(1969), SITE(49358)))))); }); !truthy(t79557) ? t79557 : Value(less(element(get(element(r4_42907, 0.0), NM(124), SITE(49359)), 2.0), Value(zH_42498), 1)); }))) {
return f5150(r4_42907, Value(0.0), sx_42903, undefined, E2_42460, trim2_42462, bay4_42722, Hd_42496, zH_42498, uH_42503, put7_42517, V5_42516, len3_42475, kS_42477, S44_42469, sideY_42478, TT_42471, tw_42479, kE_42481, th2_42480);
}
(void)({ const Value t79558 = ({ Value t79560 = r4_42907; f5010(t79560, Value(function(w5164, "", 1, {skin4_42744}, 2))); }); const Value t79559 = listOf(t79558); a2_42906 = element(t79559, 0.0); r4_42907 = element(t79559, 1.0); t79558; });
(void)({ Value t79561 = a2_42906; f5150(t79561, element(kind3_42745, i_42904), sx_42903, undefined, E2_42460, trim2_42462, bay4_42722, Hd_42496, zH_42498, uH_42503, put7_42517, V5_42516, len3_42475, kS_42477, S44_42469, sideY_42478, TT_42471, tw_42479, kE_42481, th2_42480); });
(void)f5150(r4_42907, Value(3.0), sx_42903, undefined, E2_42460, trim2_42462, bay4_42722, Hd_42496, zH_42498, uH_42503, put7_42517, V5_42516, len3_42475, kS_42477, S44_42469, sideY_42478, TT_42471, tw_42479, kE_42481, th2_42480);
return undefined;
}
// function 144783
Value w5203(const Call& c) { (void)c;     Value p_43158 = c[0]; Value q2_43159 = c[1]; 
return (({ Value t79707 = get(q2_43159, NM(7), SITE(49422)); less(t79707, get(p_43158, NM(7), SITE(49423)), 1); }) ? q2_43159 : p_43158);
}
// see3 144994
double f5254(double a3_43481, double m3_43476, double y02_43477, Box* hood_42495, Value len3_42475, Value Ol_42483) { 
double q2_43482 = 9.0;
{ double d_43483 = 0.15;
for (; (d_43483 < (m3_43476 - 0.02)); (void)(d_43483 = (d_43483 + 0.05))) {
(void)(q2_43482 = ({ double t79845 = q2_43482; Jmin(t79845, ({ double t79844 = ((y02_43477 + a3_43481) - f5253(Value(({ Value t79843 = get(hood_42495->v, NM(302), SITE(49464)); (num(t79843) - (d_43483 * 100.0)); })), len3_42475, Ol_42483)); (t79844 / d_43483); })); }));
} }
return q2_43482;
}
// share9 147544
Value f5307(Value c2_43821, Value k_43792) { Globals& G = *now_; 
return ({ const Value t80361 = ({ const Value t80360 = element(G.PAINT3_4404, c2_43821); truthy(t80360) ? t80360 : get(G.PAINT3_4404, NM(613), SITE(49776)); }); ({ const Value t80362[] = {Value(function(w5308, "", 2, {k_43792}, 2))}; invoke(t80361, NM(16), SITE(49777), t80362, uint32_t(1)); }); });
}
// lean4 156596
Value f5441(Value m3_44850, Value o_44851, double ox_44852, double oy_44853, Value S44_44854) { 
if (truthy(S44_44854)) {
{
double d_44855 = (Jmin(0.1, ox_44852) * 0.6);
(void)({ const Value t82553 = m3_44850; const Value t82555 = get(t82553, NM(296), SITE(51325)); const Value t82556 = add(t82555, Value((({ Value t82557 = get(m3_44850, NM(103), SITE(51327)); less(t82557, get(o_44851, NM(103), SITE(51328)), 1); }) ? d_44855 : (-Jmin(d_44855, Jmax(0.0, num(get(m3_44850, NM(296), SITE(51326))))))))); set(t82553, NM(296), t82556, SITE(51329)); t82556; });
}
} else {
{
double x_44856 = (Jmin(0.03, (oy_44853 / 2.0)) * (({ Value t82558 = get(m3_44850, NM(8), SITE(51330)); less(t82558, get(o_44851, NM(8), SITE(51331)), 3); }) ? 1.0 : (-1.0)));
(void)({ const Value t82559 = m3_44850; const Value t82561 = get(t82559, NM(8), SITE(51332)); const Value t82562 = add(t82561, Value(x_44856)); set(t82559, NM(8), t82562, SITE(51333)); t82562; });
(void)({ const Value t82564 = add(({ const Value t82563 = get(m3_44850, NM(2047), SITE(51334)); truthy(t82563) ? t82563 : Value(0.0); }), Value(x_44856)); set(m3_44850, NM(2047), t82564, SITE(51335)); t82564; });
}
}
return undefined;
}
// card2 164967
Value w5505(const Call& c) { Globals& G = *now_; (void)c;     Value h4_45268 = c[0]; Value t83291 = c[1]; if (t83291.undef()) t83291 = Value(object()); const Value t83292 = t83291; needObject(t83292); Value next3_45269 = get(t83292, NM(113), SITE(51955)); Value t83293 = get(t83292, NM(702), SITE(51956)); if (t83293.undef()) t83293 = TX(2); Value level2_45270 = t83293; Value career2_45271 = get(t83292, NM(2070), SITE(51957)); Value best2_45272 = get(t83292, NM(2071), SITE(51958)); Value two11_45273 = get(t83292, NM(760), SITE(51959)); 
Value r4_45274 = get(get(h4_45268, NM(219), SITE(51960)), NM(2072), SITE(51961)); Value c2_45275 = get(h4_45268, NM(1830), SITE(51962)); Value me_45276 = ({ const Value t83296 = ({ const Value t83294 = get(r4_45274, NM(855), SITE(51963)); ({ const Value t83295[] = {Value(function(w5506, "", 1, {}, 2))}; invoke(t83294, NM(208), SITE(51964), t83295, uint32_t(1)); }); }); truthy(t83296) ? t83296 : Value(object()); }); bool out10_45277 = !!truthy(get(r4_45274, NM(143), SITE(51965))); Value km_45278 = ({ const Value t83297[] = {get(c2_45275, NM(85), SITE(51966))}; call(G.lengthOf_5439, undefined, t83297, uint32_t(1)); }); Value gone2_45279 = ({ const Value t83298[] = {Value(Jmax(0.0, ({ Value t83300 = get(c2_45275, NM(85), SITE(51967)); (num(t83300) - num(({ const Value t83299 = get(get(h4_45268, NM(219), SITE(51968)), NM(12), SITE(51969)); truthy(t83299) ? t83299 : Value(0.0); }))); })))}; call(G.lengthOf_5439, undefined, t83298, uint32_t(1)); }); Value win3_45281 = element(get(r4_45274, NM(855), SITE(51970)), 0.0); Value line10_45282 = ({ Value t83302; t83302 = ({ const Value t83305 = ({ const Value t83303 = get(get(h4_45268, NM(219), SITE(51971)), NM(1558), SITE(51972)); ({ const Value t83304[] = {Value(function(w5508, "", 1, {win3_45281}, 2))}; invoke(t83303, NM(208), SITE(51973), t83304, uint32_t(1)); }); }); if (t83305.none()) goto L83301; get(t83305, NM(49), SITE(51974)); }); L83301: t83302; });
Value sub3_45283 = ({ const Value t83315 = ({ const Value t83313 = listed({(out10_45277 ? glue({(equal(get(r4_45274, NM(143), SITE(51975)), TX(2935)) ? TX(2933) : TX(2934)), TX(2936), gone2_45279, TX(2937), km_45278, TX(2883)}) : glue({({ const Value t83306[] = {get(c2_45275, NM(91), SITE(51976))}; call(G.esc2_5456, undefined, t83306, uint32_t(1)); }), TX(2834), km_45278, TX(2883)})), (truthy(get(me_45276, NM(2073), SITE(51978))) ? glue({TX(2938), get(me_45276, NM(2073), SITE(51977)), TX(2939)}) : TX(2)), (truthy(get(r4_45274, NM(1984), SITE(51981))) ? glue({get(r4_45274, NM(1984), SITE(51979)), TX(67), (less(get(r4_45274, NM(1984), SITE(51980)), Value(1.0), 1) ? TX(2940) : TX(2941)), TX(2883)}) : TX(2)), (truthy(({ Value t83309; t83309 = ({ const Value t83310 = best2_45272; if (t83310.none()) goto L83308; get(t83310, NM(174), SITE(51984)); }); L83308: t83309; })) ? glue({(truthy(get(best2_45272, NM(1390), SITE(51982))) ? TX(2942) : TX(2943)), TX(67), ({ const Value t83307[] = {get(best2_45272, NM(174), SITE(51983))}; call(G.clock3_5457, undefined, t83307, uint32_t(1)); }), TX(2883)}) : TX(2)), (truthy(two11_45273) ? ({ const Value t83311[] = {get(two11_45273, NM(49), SITE(51985))}; call(G.esc2_5456, undefined, t83311, uint32_t(1)); }) : TX(2)), (truthy(two11_45273) ? ({ const Value t83312[] = {get(two11_45273, NM(1513), SITE(51986))}; call(G.esc2_5456, undefined, t83312, uint32_t(1)); }) : TX(2))}); ({ const Value t83314[] = {global(NM(332), SITE(51987))}; invoke(t83313, NM(70), SITE(51988), t83314, uint32_t(1)); }); }); ({ const Value t83316[] = {TX(67)}; invoke(t83315, NM(17), SITE(51989), t83316, uint32_t(1)); }); });
return glue({TX(2944), (out10_45277 ? TX(2945) : (equal(get(r4_45274, NM(1136), SITE(51992)), Value(1.0)) ? TX(2946) : glue({({ const Value t83317[] = {get(r4_45274, NM(1136), SITE(51990))}; call(G.NTH_5432, undefined, t83317, uint32_t(1)); }), TX(2937), get(r4_45274, NM(267), SITE(51991))}))), TX(2947), sub3_45283, TX(2948), level2_45270, TX(2949), get(G.U_21, NM(126), SITE(51993)), TX(2950), ({ const Value t83320 = ({ const Value t83318 = get(r4_45274, NM(855), SITE(51994)); ({ const Value t83319[] = {Value(function(w5509, "", 1, {win3_45281}, 2))}; invoke(t83318, NM(16), SITE(51995), t83319, uint32_t(1)); }); }); ({ const Value t83321[] = {TX(2)}; invoke(t83320, NM(17), SITE(51996), t83321, uint32_t(1)); }); }), TX(2951), (truthy(line10_45282) ? glue({TX(2952), ({ const Value t83322[] = {get(win3_45281, NM(91), SITE(51997))}; call(G.esc2_5456, undefined, t83322, uint32_t(1)); }), TX(2953), ({ const Value t83323[] = {line10_45282}; call(G.esc2_5456, undefined, t83323, uint32_t(1)); }), TX(2803)}) : TX(2)), TX(2954), (truthy(career2_45271) ? TX(2955) : (truthy(({ Value t83325; t83325 = ({ const Value t83326 = two11_45273; if (t83326.none()) goto L83324; get(t83326, NM(760), SITE(51999)); }); L83324: t83325; })) ? glue({TX(2956), (truthy(get(two11_45273, NM(1891), SITE(51998))) ? TX(2957) : TX(2)), TX(2958)}) : glue({TX(2959), (truthy(next3_45269) ? TX(2960) : TX(2961)), TX(2962)}))), TX(2848)});
}
// function 170657
Value w5544(const Call& c) { (void)c;   Box* FAULTS2_45481 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value o_45568 = c.fn->held_()[1]; const Value c2_45566 = c.fn->held_()[2];  Value x_45571 = c[0]; 
return ({ const bool t83771 = equal(get(element(FAULTS2_45481->v, get(x_45571, NM(116), SITE(52400))), NM(1945), SITE(52401)), TX(178)); !t83771 ? Value(t83771) : ({ const Value t83770 = ({ const Value t83766 = get(o_45568, NM(2132), SITE(52402)); ({ const Value t83767[] = {Value(function(w5545, "", 1, {x_45571}, 2))}; invoke(t83766, NM(73), SITE(52403), t83767, uint32_t(1)); }); }); truthy(t83770) ? t83770 : Value(!truthy(({ const Value t83768 = get(get(c2_45566, NM(717), SITE(52404)), NM(1683), SITE(52405)); ({ const Value t83769[] = {get(x_45571, NM(116), SITE(52406))}; invoke(t83768, NM(443), SITE(52407), t83769, uint32_t(1)); }); }))); }); });
}
// luck 170974
Value f5564(Value n3_45629, Box* die2_45497, Value s2_45623, Value now4_45624) { 
return ({ const Value t83994[] = {({ const Value t83995 = get(s2_45623, NM(492), SITE(52680)); truthy(t83995) ? t83995 : Value(1.0); }), now4_45624, n3_45629}; call(die2_45497->v, undefined, t83994, uint32_t(3)); });
}
// ok 170924
Value w5646(const Call& c) { (void)c;      
return Value(true);
}
// function 172297
Value w5720(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_46099 = c.fn->held_()[0]; const Value stamp3_46042 = c.fn->held_()[1]; const Value RIVALS2_46041 = c.fn->held_()[2]; const Value c2_46100 = c.fn->held_()[3]; const Value v_46102 = c.fn->held_()[4]; const Value CARS7_46040 = c.fn->held_()[5];  Value id_46104 = c[0]; 
return ({ const Value t85046 = ({ const Value t85044 = ({ const Value t85041 = ({ const Value t85039 = ({ const Value t85032 = element(G.MEET_5687, id_46104); !truthy(t85032) ? t85032 : Value(({ Value t85031 = get(element(get(s2_46099, NM(2166), SITE(53714)), id_46104), NM(143), SITE(53715)); less(t85031, ({ const Value t85030[] = {s2_46099}; call(stamp3_46042, undefined, t85030, uint32_t(1)); }), 2); })); }); !truthy(t85039) ? t85039 : Value(!truthy(({ const Value t85038 = ({ const bool t85037 = equal(id_46104, TX(3234)); !t85037 ? Value(t85037) : ({ Value t85034; t85034 = ({ const Value t85036 = ({ const Value t85035 = get(s2_46099, NM(2197), SITE(53716)); if (t85035.none()) goto L85033; get(t85035, NM(116), SITE(53717)); }); if (t85036.none()) goto L85033; get(t85036, NM(2195), SITE(53718)); }); L85033: t85034; }); }); !truthy(t85038) ? t85038 : Value(!equal(get(get(get(s2_46099, NM(2197), SITE(53719)), NM(116), SITE(53720)), NM(2195), SITE(53721)), TX(3232))); }))); }); !truthy(t85041) ? t85041 : Value(({ bool t85040 = f5712(get(element(RIVALS2_46041, id_46104), NM(495), SITE(53722)), CARS7_46040); (t85040 == f5712(get(c2_46100, NM(495), SITE(53723)), CARS7_46040)); })); }); !truthy(t85044) ? t85044 : Value(({ bool t85043 = equal(get(element(RIVALS2_46041, id_46104), NM(495), SITE(53724)), Value(15.0)); (t85043 == equal(({ const Value t85042[] = {get(c2_46100, NM(495), SITE(53725))}; call(G.bodyOf_127, undefined, t85042, uint32_t(1)); }), Value(15.0))); })); }); !truthy(t85046) ? t85046 : Value((std::fabs(((num(({ Value t85045 = G.SPEED3_5689; element(t85045, get(element(RIVALS2_46041, id_46104), NM(495), SITE(53726))); })) / num(v_46102)) - 1.0)) < 0.09)); });
}
// function 172456
Value w5747(const Call& c) { (void)c;   const Value ref_46196 = c.fn->held_()[0];  Value c3_46208 = c[0]; 
return Value(({ Value t85381 = get(c3_46208, NM(80), SITE(54038)); equal(t85381, Value(num(ref_46196))); }));
}
// out8 173115
Value f5808(Value s2_46400, Value id_46401, Value trip4_46402) { Globals& G = *now_; 
Value j_46403 = (!looseEqual(get(trip4_46402, NM(2133), SITE(54545)), null) ? ({ const Value t85974 = get(s2_46400, NM(695), SITE(54543)); ({ const Value t85975[] = {Value(function(w5809, "", 1, {trip4_46402}, 2))}; invoke(t85974, NM(208), SITE(54544), t85975, uint32_t(1)); }); }) : null); bool theirs2_46404 = equal(({ Value t85977; t85977 = ({ const Value t85978 = j_46403; if (t85978.none()) goto L85976; get(t85978, NM(152), SITE(54546)); }); L85976: t85977; }), TX(2743)); Value c2_46405 = (theirs2_46404 ? get(j_46403, NM(1137), SITE(54547)) : ({ const Value t85979[] = {s2_46400, id_46401}; call(G.own8_5824, undefined, t85979, uint32_t(2)); })); double far8_46406 = Jmax(0.0, ({ const double t85980 = num(get(trip4_46402, NM(1620), SITE(54548))); truthy(t85980) ? t85980 : 0.0; }));
(void)({ const Value t85981[] = {({ const Value t85984 = c2_46405; !truthy(t85984) ? t85984 : ({ const bool t85983 = theirs2_46404; t85983 ? Value(t85983) : ({ const Value t85982[] = {s2_46400, c2_46405}; call(G.ready6_5821, undefined, t85982, uint32_t(2)); }); }); }), TX(3421)}; call(G.need2_5896, undefined, t85981, uint32_t(2)); });
Value did_46407 = ({ const Value t85987 = ({ const Value t85985 = G.ROADDO_5850; ({ const Value t85986[] = {Value(function(w5810, "", 1, {}, 2))}; invoke(t85985, NM(16), SITE(54549), t85986, uint32_t(1)); }); }); ({ const Value t85988[] = {Value(function(w5811, "", 1, {trip4_46402}, 2))}; invoke(t85987, NM(70), SITE(54550), t85988, uint32_t(1)); }); }); Value at19_46408 = ({ const Value t85993 = get(trip4_46402, NM(1571), SITE(54551)); !truthy(t85993) ? t85993 : ({ Value t85990; t85990 = ({ const Value t85992 = ({ Value t85991 = G.LAND2_5854; element(t85991, get(trip4_46402, NM(1571), SITE(54552))); }); if (t85992.none()) goto L85989; get(t85992, NM(1571), SITE(54553)); }); L85989: t85990; }); }); Value land2_46409 = ({ const Value t85994[] = {(truthy(at19_46408) ? get(trip4_46402, NM(1571), SITE(54554)) : get(trip4_46402, NM(104), SITE(54555)))}; call(G.landOf3_5856, undefined, t85994, uint32_t(1)); }); Value price2_46410 = ({ const Value t85995[] = {s2_46400, land2_46409}; call(G.fuelPrice_5857, undefined, t85995, uint32_t(2)); }); bool there2_46411 = (!!truthy(at19_46408) && (far8_46406 >= 6.0)); Value done2_46412 = ({ const Value t85996 = j_46403; !truthy(t85996) ? t85996 : Value(less(Value(far8_46406), get(j_46403, NM(1620), SITE(54556)), 3)); }); bool short2_46413 = (far8_46406 < 2.0); Value feel0_46414 = ({ const Value t85997 = get(c2_46405, NM(2186), SITE(54557)); truthy(t85997) ? t85997 : Value(0.0); }); Value start3_46415 = f5900(s2_46400, c2_46405); double w0_46416 = f5771(c2_46405); Value odo0_46417 = ({ const Value t85998 = get(c2_46405, NM(2149), SITE(54558)); truthy(t85998) ? t85998 : Value(0.0); });
if (!short2_46413) {
{
(void)({ const Value t85999[] = {Value(less(get(s2_46400, NM(2173), SITE(54559)), Value(0.0), 1)), TX(3199)}; call(G.need2_5896, undefined, t85999, uint32_t(2)); });
(void)({ const Value t86000[] = {s2_46400}; call(G.evening_5898, undefined, t86000, uint32_t(1)); });
}
}
double pump_46418 = (Jmax(0.0, ({ const double t86001 = num(get(trip4_46402, NM(2306), SITE(54560))); truthy(t86001) ? t86001 : 0.0; })) * num(price2_46410)); double rate_46419 = (num(({ const Value t86002[] = {(((far8_46406 > 1.0) && less(get(trip4_46402, NM(2248), SITE(54563)), Value(0.0), 1)) ? Value(((num(get(trip4_46402, NM(2248), SITE(54561))) / far8_46406) * 100.0)) : ({ const Value t86003[] = {get(c2_46405, NM(495), SITE(54562))}; call(G.thirst2_5858, undefined, t86003, uint32_t(1)); })), Value((0.8 * num(({ const Value t86004[] = {get(c2_46405, NM(495), SITE(54564))}; call(G.thirst2_5858, undefined, t86004, uint32_t(1)); })))), Value((1.5 * num(({ const Value t86005[] = {get(c2_46405, NM(495), SITE(54565))}; call(G.thirst2_5858, undefined, t86005, uint32_t(1)); }))))}; call(G.clamp40_5705, undefined, t86002, uint32_t(3)); })) / 100.0);
Value way4_46420 = (short2_46413 ? Value(far8_46406) : (there2_46411 ? Value((num(get(at19_46408, NM(1620), SITE(54566))) * 2.0)) : (truthy(done2_46412) ? get(j_46403, NM(2297), SITE(54567)) : ({ const Value t86006[] = {Value(far8_46406)}; call(G.wayOf_5861, undefined, t86006, uint32_t(1)); })))); double rest5_46421 = Jmax(0.0, (num(way4_46420) - far8_46406)); double bill_46422 = 0.0;
if (!truthy(({ const bool t86007 = theirs2_46404; !t86007 ? Value(t86007) : done2_46412; }))) {
{
double room9_46436 = Jmax(0.0, (num(get(s2_46400, NM(2106), SITE(54568))) - pump_46418)); double cost_46437 = ((rest5_46421 * rate_46419) * num(price2_46410));
if ((cost_46437 > room9_46436)) {
(void)(rest5_46421 = std::floor((room9_46436 / (rate_46419 * num(price2_46410)))));
}
(void)(way4_46420 = Value((far8_46406 + rest5_46421)));
(void)(bill_46422 = Jround((pump_46418 + ((rest5_46421 * rate_46419) * num(price2_46410)))));
if (truthy(bill_46422)) {
(void)f5767(s2_46400, Value((-bill_46422)), TX(54));
}
}
}
if ((!looseEqual(get(trip4_46402, NM(775), SITE(54569)), null) && !theirs2_46404)) {
(void)({ const double t86009 = Jmax(0.0, num(({ const Value t86008[] = {Value(num(get(trip4_46402, NM(775), SITE(54570))))}; call(G.r2_5706, undefined, t86008, uint32_t(1)); }))); set(c2_46405, NM(710), Value(t86009), SITE(54571)); t86009; });
}
double k_46424 = ({ double t86012 = ({ Value t86010 = way4_46420; (num(t86010) / G.EVENINGKM_5859); }); (t86012 * num(({ Value t86011 = G.LEVELWEAR_5760; element(t86011, get(s2_46400, NM(702), SITE(54572))); }))); });
(void)f5813(TX(1563), ({ double t86019 = ({ double t86017 = ({ double t86015 = ((0.16 * k_46424) * num(({ const Value t86013[] = {c2_46405, TX(3027)}; call(G.wearOf_5792, undefined, t86013, uint32_t(2)); }))); (t86015 * num(({ const Value t86014[] = {c2_46405}; call(G.mixWear_5805, undefined, t86014, uint32_t(1)); }))); }); (t86017 * num(({ const Value t86016 = get(c2_46405, NM(2138), SITE(54573)); truthy(t86016) ? t86016 : Value(1.0); }))); }); (t86019 * num(({ const Value t86018[] = {c2_46405}; call(G.spare3_5845, undefined, t86018, uint32_t(1)); }))); }), c2_46405);
(void)f5813(TX(3005), ({ double t86022 = ((0.12 * k_46424) * num(({ const Value t86020[] = {c2_46405, TX(178)}; call(G.wearOf_5792, undefined, t86020, uint32_t(2)); }))); (t86022 * num(({ const Value t86021[] = {c2_46405}; call(G.spare3_5845, undefined, t86021, uint32_t(1)); }))); }), c2_46405);
(void)f5813(TX(3006), (0.2 * k_46424), c2_46405);
if (truthy(get(({ Value t86023 = G.CARS6_5720; element(t86023, get(c2_46405, NM(495), SITE(54574))); }), NM(2136), SITE(54575)))) {
(void)f5813(TX(2875), (0.15 * k_46424), c2_46405);
}
(void)({ const double t86025 = Jmax(0.0, ({ Value t86024 = get(c2_46405, NM(2000), SITE(54576)); (num(t86024) - f5812(TX(1563), get(trip4_46402, NM(2000), SITE(54577)), start3_46415)); })); set(c2_46405, NM(2000), Value(t86025), SITE(54578)); t86025; });
(void)({ const double t86027 = Jmax(0.0, ({ Value t86026 = get(c2_46405, NM(2007), SITE(54579)); (num(t86026) - f5812(TX(3005), get(trip4_46402, NM(2007), SITE(54580)), start3_46415)); })); set(c2_46405, NM(2007), Value(t86027), SITE(54581)); t86027; });
if (truthy(({ const Value t86029 = get(trip4_46402, NM(2139), SITE(54582)); !truthy(t86029) ? t86029 : get(({ Value t86028 = G.CARS6_5720; element(t86028, get(c2_46405, NM(495), SITE(54583))); }), NM(2136), SITE(54584)); }))) {
(void)({ const double t86030 = 0.0; set(c2_46405, NM(2139), Value(t86030), SITE(54585)); t86030; });
}
(void)({ Value t86037 = get(c2_46405, NM(1844), SITE(54594)); ({ const double t86036 = (truthy(get(trip4_46402, NM(2245), SITE(54593))) ? 0.0 : ({ double t86035 = Jmin(num(get(get(c2_46405, NM(1844), SITE(54586)), NM(12), SITE(54587))), 1.0); Jmax(t86035, ({ double t86034 = ({ Value t86033 = get(get(c2_46405, NM(1844), SITE(54588)), NM(12), SITE(54589)); (num(t86033) - (({ Value t86032 = way4_46420; (num(t86032) / num(({ Value t86031 = G.TYREKM2_5862; element(t86031, get(get(c2_46405, NM(1844), SITE(54590)), NM(83), SITE(54591))); }))); }) * 100.0)); }); (t86034 - (f5812(TX(3302), get(trip4_46402, NM(1844), SITE(54592)), start3_46415) * 0.5)); })); })); set(t86037, NM(12), Value(t86036), SITE(54595)); t86036; }); });
if (!looseEqual(get(c2_46405, NM(2149), SITE(54596)), null)) {
(void)({ const double t86039 = Jround(num(({ Value t86038 = get(c2_46405, NM(2149), SITE(54597)); add(t86038, way4_46420); }))); set(c2_46405, NM(2149), Value(t86039), SITE(54598)); t86039; });
}
Value fell_46426 = (truthy(({ const Value t86043 = ({ const bool t86042 = !theirs2_46404; !t86042 ? Value(t86042) : get(c2_46405, NM(2146), SITE(54600)); }); !truthy(t86043) ? t86043 : Value((((far8_46406 > 0.05) || less(get(c2_46405, NM(2000), SITE(54601)), Value(0.0), 2)) || less(get(c2_46405, NM(2007), SITE(54602)), Value(0.0), 2))); })) ? ({ const Value t86040 = G.W8_5975; ({ const Value t86041[] = {s2_46400, c2_46405, TX(3062)}; invoke(t86040, NM(2124), SITE(54599), t86041, uint32_t(3)); }); }) : TX(2)); Value broke_46427 = (truthy(fell_46426) ? ({ const Value t86046 = get(({ Value t86044 = G.DOOMED_131; element(t86044, get(c2_46405, NM(2146), SITE(54603))); }), NM(1945), SITE(54604)); truthy(t86046) ? t86046 : get(({ Value t86045 = G.DOOMED_131; element(t86045, get(c2_46405, NM(2146), SITE(54605))); }), NM(225), SITE(54606)); }) : (less(get(c2_46405, NM(2000), SITE(54608)), Value(0.0), 2) ? TX(1563) : (less(get(c2_46405, NM(2007), SITE(54607)), Value(0.0), 2) ? TX(3005) : TX(2)))); Value lines7_46428 = Value(array()); double q2_46429 = (1.0 - std::exp(((-far8_46406) / 5.0)));
if (!short2_46413) {
{
(void)({ const Value t86047[] = {c2_46405, Value((((0.16 * q2_46429) * (0.4 + (0.1 * num(lengthOf(did_46407, SITE(54609)))))) * (there2_46411 ? 1.5 : 1.0)))}; call(G.learn_5842, undefined, t86047, uint32_t(2)); });
if (!theirs2_46404) {
(void)f5788(s2_46400, c2_46405, Value(({ double t86048 = (1.5 * num(way4_46420)); (t86048 / G.EVENINGKM_5859); })));
}
}
}
if ((less(get(c2_46405, NM(1620), SITE(54610)), Value(800.0), 0) && !short2_46413)) {
{
double hard_46442 = ({ const double t86049 = num(get(trip4_46402, NM(203), SITE(54611))); truthy(t86049) ? t86049 : 0.0; });
(void)({ const Value t86050 = c2_46405; const Value t86052 = get(t86050, NM(1620), SITE(54612)); const Value t86053 = add(t86052, Value(({ Value t86055 = way4_46420; (num(t86055) * num(({ const Value t86054[] = {Value((1.0 - (hard_46442 * 1.5)))}; call(G.clamp40_5705, undefined, t86054, uint32_t(1)); }))); }))); set(t86050, NM(1620), t86053, SITE(54613)); t86053; });
if ((hard_46442 > 0.5)) {
{
(void)({ const double t86056 = Jmax(5.0, (num(get(c2_46405, NM(2000), SITE(54614))) - 6.0)); set(c2_46405, NM(2000), Value(t86056), SITE(54615)); t86056; });
(void)({ const Value t86057 = lines7_46428; ({ const Value t86058[] = {TX(3422)}; invoke(t86057, NM(2), SITE(54616), t86058, uint32_t(1)); }); });
}
} else {
if (((hard_46442 < 0.12) && less(lengthOf(did_46407, SITE(54617)), Value(2.0), 1))) {
(void)({ const Value t86060 = add(({ const Value t86059 = get(c2_46405, NM(211), SITE(54618)); truthy(t86059) ? t86059 : Value(0.0); }), Value(1.0)); set(c2_46405, NM(211), t86060, SITE(54619)); t86060; });
}
}
if (less(get(c2_46405, NM(1620), SITE(54620)), Value(800.0), 3)) {
{
(void)({ const double t86061 = 9999.0; set(c2_46405, NM(1620), Value(t86061), SITE(54621)); t86061; });
if (less(get(c2_46405, NM(211), SITE(54622)), Value(1.0), 1)) {
{
(void)({ const double t86063 = Jmin(num(({ const Value t86062 = get(c2_46405, NM(2138), SITE(54623)); truthy(t86062) ? t86062 : Value(1.0); })), 0.9); set(c2_46405, NM(2138), Value(t86063), SITE(54624)); t86063; });
(void)({ const Value t86064 = lines7_46428; ({ const Value t86065[] = {TX(3423)}; invoke(t86064, NM(2), SITE(54625), t86065, uint32_t(1)); }); });
}
} else {
(void)({ const Value t86066 = lines7_46428; ({ const Value t86067[] = {TX(3424)}; invoke(t86066, NM(2), SITE(54626), t86067, uint32_t(1)); }); });
}
(void)({ const double t86068 = 0.0; set(c2_46405, NM(211), Value(t86068), SITE(54627)); t86068; });
}
} else {
(void)({ const Value t86069 = lines7_46428; ({ const Value t86070[] = {glue({Value(Jround((800.0 - num(get(c2_46405, NM(1620), SITE(54628)))))), TX(3425)})}; invoke(t86069, NM(2), SITE(54629), t86070, uint32_t(1)); }); });
}
}
}
Value news2_46430 = Value(array());
if ((!theirs2_46404 && !short2_46413)) {
for (Walk t86071(get(c2_46405, NM(2132), SITE(54630))); t86071.next();) { Value x_46443 = t86071.now();
{
if (truthy(({ const Value t86073 = get(x_46443, NM(817), SITE(54631)); truthy(t86073) ? t86073 : Value(!truthy(({ const Value t86072[] = {c2_46405, x_46443}; call(G.plain11_5851, undefined, t86072, uint32_t(2)); }))); }))) {
continue;
}
Value shown3_46444 = ({ const Value t86075 = get(({ Value t86074 = G.FAULTS_5742; element(t86074, get(x_46443, NM(116), SITE(54632))); }), NM(1117), SITE(54633)); ({ const Value t86076[] = {Value(function(w5814, "", 1, {did_46407}, 2))}; invoke(t86075, NM(73), SITE(54634), t86076, uint32_t(1)); }); }); Value was_46445 = get(x_46443, NM(2116), SITE(54635));
if (truthy(shown3_46444)) {
{
(void)({ const bool t86077 = true; set(x_46443, NM(2116), Value(t86077), SITE(54636)); t86077; });
(void)({ const Value t86081 = ({ const Value t86078[] = {({ Value t86080 = ({ const Value t86079 = get(x_46443, NM(126), SITE(54637)); truthy(t86079) ? t86079 : Value(0.0); }); add(t86080, Value((less(get(c2_46405, NM(2186), SITE(54639)), Value(90.0), 3) ? 1.0 : ((0.2 + ((0.6 * num(get(c2_46405, NM(2186), SITE(54638)))) / 100.0)) * Jmin(1.0, (q2_46429 * 1.3)))))); })}; call(G.r2_5706, undefined, t86078, uint32_t(1)); }); set(x_46443, NM(126), t86081, SITE(54640)); t86081; });
if (less(get(x_46443, NM(126), SITE(54641)), Value(1.0), 3)) {
{
(void)({ const bool t86082 = true; set(x_46443, NM(817), Value(t86082), SITE(54642)); t86082; });
(void)({ const Value t86083 = news2_46430; ({ const Value t86084[] = {made(SHAPE(926), {({ const Value t86085[] = {s2_46400, c2_46405, x_46443}; call(G.spell3_5853, undefined, t86085, uint32_t(3)); }), Value(1.0)})}; invoke(t86083, NM(2), SITE(54643), t86084, uint32_t(1)); }); });
}
} else {
if (!truthy(was_46445)) {
(void)({ const Value t86086 = news2_46430; ({ const Value t86087[] = {made(SHAPE(927), {get(({ const Value t86088[] = {get(x_46443, NM(116), SITE(54644)), get(c2_46405, NM(495), SITE(54645))}; call(G.faultOf_5752, undefined, t86088, uint32_t(2)); }), NM(186), SITE(54646))})}; invoke(t86086, NM(2), SITE(54647), t86087, uint32_t(1)); }); });
}
}
}
} else {
if (((!truthy(was_46445) && !truthy(get(x_46443, NM(2308), SITE(54648)))) && less(get(c2_46405, NM(2186), SITE(54649)), Value(20.0), 3))) {
{
(void)({ const bool t86089 = true; set(x_46443, NM(2308), Value(t86089), SITE(54650)); t86089; });
(void)({ const Value t86090 = news2_46430; ({ const Value t86091[] = {made(SHAPE(927), {get(({ const Value t86092[] = {get(x_46443, NM(116), SITE(54651)), get(c2_46405, NM(495), SITE(54652))}; call(G.faultOf_5752, undefined, t86092, uint32_t(2)); }), NM(2309), SITE(54653))})}; invoke(t86090, NM(2), SITE(54654), t86091, uint32_t(1)); }); });
}
}
}
}
}
}
if (truthy(({ const Value t86097 = ({ const bool t86095 = ((((!theirs2_46404 && !truthy(broke_46427)) && less(get(c2_46405, NM(1620), SITE(54655)), Value(800.0), 3)) && less(get(c2_46405, NM(2186), SITE(54656)), Value(20.0), 3)) && (far8_46406 >= 5.0)); !t86095 ? Value(t86095) : ({ const Value t86093 = did_46407; ({ const Value t86094[] = {TX(3426)}; invoke(t86093, NM(443), SITE(54657), t86094, uint32_t(1)); }); }); }); !truthy(t86097) ? t86097 : Value(less(({ const Value t86096 = get(c2_46405, NM(328), SITE(54658)); truthy(t86096) ? t86096 : Value(0.0); }), Value(3.0), 0)); }))) {
{
(void)({ const Value t86099 = add(({ const Value t86098 = get(c2_46405, NM(328), SITE(54659)); truthy(t86098) ? t86098 : Value(0.0); }), Value(1.0)); set(c2_46405, NM(328), t86099, SITE(54660)); t86099; });
(void)({ const Value t86100 = lines7_46428; ({ const Value t86101[] = {glue({TX(3427), ({ const Value t86102[] = {Value(({ Value t86104 = element(get(({ Value t86103 = G.T5_5725; element(t86103, get(c2_46405, NM(495), SITE(54661))); }), NM(2021), SITE(54662)), 2.0); (num(t86104) * G.TRIM2_5844); })), Value(2.0)}; call(G.sec5_5711, undefined, t86102, uint32_t(2)); }), TX(2837), (less(get(c2_46405, NM(328), SITE(54663)), Value(2.0), 1) ? TX(3428) : TX(2883))})}; invoke(t86100, NM(2), SITE(54664), t86101, uint32_t(1)); }); });
}
}
Value deed_46431 = null;
if ((there2_46411 && !truthy(broke_46427))) {
{
(void)({ Value t86107 = get(s2_46400, NM(2143), SITE(54667)); ({ const Value t86106 = made(SHAPE(928), {({ const Value t86105[] = {s2_46400}; call(G.stamp2_5823, undefined, t86105, uint32_t(1)); }), get(trip4_46402, NM(1571), SITE(54665)), get(c2_46405, NM(80), SITE(54666))}); set(t86107, NM(2310), t86106, SITE(54668)); t86106; }); });
(void)(deed_46431 = made(SHAPE(929), {Value(true), glue({TX(3429), get(at19_46408, NM(91), SITE(54669)), TX(3430)})}));
(void)({ const Value t86108[] = {s2_46400, glue({({ const Value t86109[] = {get(c2_46405, NM(495), SITE(54670)), TX(3431), TX(3432)}; call(G.by2_5737, undefined, t86109, uint32_t(3)); }), TX(67), ({ const Value t86110[] = {get(c2_46405, NM(495), SITE(54671))}; call(G.the_5730, undefined, t86110, uint32_t(1)); }), TX(3103), get(at19_46408, NM(91), SITE(54672)), TX(2834), get(at19_46408, NM(1620), SITE(54673)), TX(3433), (equal(get(({ Value t86111 = G.CARS6_5720; element(t86111, get(c2_46405, NM(495), SITE(54674))); }), NM(83), SITE(54675)), TX(772)) ? TX(3434) : TX(1293)), TX(3435)})}; call(G.note_5786, undefined, t86108, uint32_t(2)); });
}
} else {
if (truthy(at19_46408)) {
(void)(deed_46431 = made(SHAPE(929), {Value(false), TX(3436)}));
}
}
if (truthy(j_46403)) {
{
(void)({ const Value t86114 = ({ const Value t86112 = get(s2_46400, NM(695), SITE(54676)); ({ const Value t86113[] = {Value(function(w5815, "", 1, {j_46403}, 2))}; invoke(t86112, NM(70), SITE(54677), t86113, uint32_t(1)); }); }); set(s2_46400, NM(695), t86114, SITE(54678)); t86114; });
if (truthy(({ const Value t86115 = done2_46412; !truthy(t86115) ? t86115 : Value(!truthy(broke_46427)); }))) {
{
double hurt_46448 = f5812(TX(1563), get(trip4_46402, NM(2000), SITE(54679)), start3_46415); double lost2_46449 = ((theirs2_46404 && (hurt_46448 > 5.0)) ? Jround(({ Value t86117 = get(c2_46405, NM(2271), SITE(54680)); Jmin(num(t86117), (((hurt_46448 / 100.0) * num(get(({ Value t86116 = G.CARS6_5720; element(t86116, get(c2_46405, NM(495), SITE(54681))); }), NM(2134), SITE(54682)))) * 0.5)); })) : 0.0);
(void)f5767(s2_46400, get(j_46403, NM(1075), SITE(54683)), TX(3437));
(void)({ const Value t86118[] = {s2_46400, Value(0.6)}; call(G.known3_5790, undefined, t86118, uint32_t(2)); });
(void)({ const Value t86120 = add(({ const Value t86119 = get(s2_46400, NM(2311), SITE(54684)); truthy(t86119) ? t86119 : Value(0.0); }), Value(1.0)); set(s2_46400, NM(2311), t86120, SITE(54685)); t86120; });
if (equal(get(s2_46400, NM(2311), SITE(54686)), Value(1.0))) {
(void)({ const Value t86121 = lines7_46428; ({ const Value t86122[] = {TX(3438)}; invoke(t86121, NM(2), SITE(54687), t86122, uint32_t(1)); }); });
}
if (equal(get(s2_46400, NM(2311), SITE(54688)), Value(4.0))) {
(void)({ const Value t86123 = lines7_46428; ({ const Value t86124[] = {TX(3439)}; invoke(t86123, NM(2), SITE(54689), t86124, uint32_t(1)); }); });
}
if ((lost2_46449 > 20.0)) {
{
(void)f5767(s2_46400, Value((-lost2_46449)), TX(3303));
(void)({ const Value t86125 = lines7_46428; ({ const Value t86126[] = {glue({TX(3440), ({ const Value t86127[] = {Value(lost2_46449)}; call(G.money_5709, undefined, t86127, uint32_t(1)); }), TX(2883)})}; invoke(t86125, NM(2), SITE(54690), t86126, uint32_t(1)); }); });
}
}
if (truthy(get(j_46403, NM(1913), SITE(54691)))) {
{
Value m3_46450 = ({ Value t86128 = get(s2_46400, NM(2166), SITE(54692)); element(t86128, get(j_46403, NM(1913), SITE(54693))); });
(void)({ const double t86129 = Jmax(0.0, (num(get(m3_46450, NM(2282), SITE(54694))) - 1.0)); set(m3_46450, NM(2282), Value(t86129), SITE(54695)); t86129; });
if (truthy(({ const Value t86130[] = {s2_46400, Value(0.25)}; call(G.hit_5716, undefined, t86130, uint32_t(2)); }))) {
{
(void)({ const bool t86131 = true; set(m3_46450, NM(2285), Value(t86131), SITE(54696)); t86131; });
(void)({ const Value t86132 = lines7_46428; ({ const Value t86133[] = {glue({get(({ Value t86134 = G.RIVALS_5773; element(t86134, get(j_46403, NM(1913), SITE(54697))); }), NM(126), SITE(54698)), TX(3441)})}; invoke(t86132, NM(2), SITE(54699), t86133, uint32_t(1)); }); });
}
}
}
}
(void)(deed_46431 = made(SHAPE(929), {Value(true), glue({TX(3442), ({ const Value t86135[] = {get(j_46403, NM(1075), SITE(54700))}; call(G.money_5709, undefined, t86135, uint32_t(1)); }), TX(2883)})}));
(void)({ const Value t86136[] = {s2_46400, (theirs2_46404 ? ({ const Value t86137[] = {s2_46400, TX(3443), listed({glue({TX(3444), ({ const Value t86138[] = {get(c2_46405, NM(495), SITE(54701))}; call(G.a_5738, undefined, t86138, uint32_t(1)); }), TX(3445), ({ const Value t86139[] = {get(j_46403, NM(1075), SITE(54702))}; call(G.money_5709, undefined, t86139, uint32_t(1)); }), TX(3446)}), glue({get(j_46403, NM(425), SITE(54703)), TX(3447), ({ const Value t86140[] = {get(c2_46405, NM(495), SITE(54704))}; call(G.a_5738, undefined, t86140, uint32_t(1)); }), TX(3448), get(j_46403, NM(2297), SITE(54705)), TX(3449), ({ const Value t86141[] = {get(j_46403, NM(1075), SITE(54706))}; call(G.money_5709, undefined, t86141, uint32_t(1)); }), TX(3450)}), glue({TX(3451), ({ const Value t86142[] = {get(c2_46405, NM(495), SITE(54707))}; call(G.a_5738, undefined, t86142, uint32_t(1)); }), TX(3452), ({ const Value t86143[] = {get(j_46403, NM(1075), SITE(54708))}; call(G.money_5709, undefined, t86143, uint32_t(1)); }), TX(3453)})})}; call(G.say3_5718, undefined, t86137, uint32_t(3)); }) : ({ const Value t86144[] = {s2_46400, TX(3454), listed({glue({TX(3455), get(j_46403, NM(478), SITE(54709)), TX(3448), get(({ Value t86145 = G.RIVALS_5773; element(t86145, get(j_46403, NM(1913), SITE(54710))); }), NM(126), SITE(54711)), TX(3038), ({ const Value t86146[] = {get(j_46403, NM(1075), SITE(54712))}; call(G.money_5709, undefined, t86146, uint32_t(1)); }), TX(3456)}), glue({({ const Value t86147[] = {get(j_46403, NM(478), SITE(54713))}; call(G.cap3_5783, undefined, t86147, uint32_t(1)); }), TX(67), ({ const Value t86150 = ({ Value t86149 = made(SHAPE(930), {TX(3457), TX(3458)}); element(t86149, ({ const Value t86148[] = {get(c2_46405, NM(495), SITE(54714))}; call(G.kindOf8_5733, undefined, t86148, uint32_t(1)); })); }); truthy(t86150) ? t86150 : TX(3459); }), TX(2834), get(j_46403, NM(2297), SITE(54715)), TX(3449), ({ const Value t86151[] = {get(j_46403, NM(1075), SITE(54716))}; call(G.money_5709, undefined, t86151, uint32_t(1)); }), TX(3460), get(({ Value t86152 = G.RIVALS_5773; element(t86152, get(j_46403, NM(1913), SITE(54717))); }), NM(126), SITE(54718)), TX(2883)})})}; call(G.say3_5718, undefined, t86144, uint32_t(3)); })), TX(3061)}; call(G.note_5786, undefined, t86136, uint32_t(3)); });
}
} else {
{
(void)({ const Value t86153[] = {s2_46400, Value((-1.5))}; call(G.known3_5790, undefined, t86153, uint32_t(2)); });
(void)({ const double t86155 = Jmax(0.0, (num(({ const Value t86154 = get(s2_46400, NM(2311), SITE(54719)); truthy(t86154) ? t86154 : Value(0.0); })) - 3.0)); set(s2_46400, NM(2311), Value(t86155), SITE(54720)); t86155; });
(void)(deed_46431 = made(SHAPE(929), {Value(false), glue({(theirs2_46404 ? TX(3461) : glue({get(({ Value t86156 = G.RIVALS_5773; element(t86156, get(j_46403, NM(1913), SITE(54721))); }), NM(126), SITE(54722)), TX(3462)})), TX(3463)})}));
if (truthy(({ const bool t86157 = theirs2_46404; !t86157 ? Value(t86157) : broke_46427; }))) {
{
double b_46451 = Jround(num(get(c2_46405, NM(2271), SITE(54723))));
(void)f5767(s2_46400, Value((-b_46451)), TX(3303));
(void)({ const Value t86158 = lines7_46428; ({ const Value t86159[] = {glue({TX(3209), broke_46427, TX(3464), ({ const Value t86160[] = {Value(b_46451)}; call(G.money_5709, undefined, t86160, uint32_t(1)); }), TX(3465)})}; invoke(t86158, NM(2), SITE(54724), t86159, uint32_t(1)); }); });
}
}
(void)({ const Value t86161[] = {s2_46400, (theirs2_46404 ? glue({TX(3466), ({ const Value t86162[] = {get(c2_46405, NM(495), SITE(54725))}; call(G.a_5738, undefined, t86162, uint32_t(1)); }), TX(3467)}) : glue({get(({ Value t86163 = G.RIVALS_5773; element(t86163, get(j_46403, NM(1913), SITE(54726))); }), NM(126), SITE(54727)), TX(3468), get(j_46403, NM(478), SITE(54728)), TX(2883)})), TX(3030)}; call(G.note_5786, undefined, t86161, uint32_t(3)); });
}
}
}
}
if ((!theirs2_46404 && !short2_46413)) {
{
Value t_46452 = ({ const Value t86164 = G.W8_5975; ({ const Value t86165[] = {s2_46400, c2_46405}; invoke(t86164, NM(446), SITE(54729), t86165, uint32_t(2)); }); });
if (truthy(t_46452)) {
(void)({ const Value t86166 = lines7_46428; ({ const Value t86167[] = {t_46452}; invoke(t86166, NM(2), SITE(54730), t86167, uint32_t(1)); }); });
}
}
}
if (truthy(({ const Value t86168 = broke_46427; !truthy(t86168) ? t86168 : Value(!theirs2_46404); }))) {
{
(void)f5767(s2_46400, Value((-G.TOW3_5769)), TX(3303));
(void)({ const Value t86169 = lines7_46428; ({ const Value t86170[] = {glue({({ const Value t86171 = fell_46426; truthy(t86171) ? t86171 : glue({TX(3209), broke_46427, TX(3469)}); }), TX(3470), ({ const Value t86172[] = {Value(G.TOW3_5769)}; call(G.money_5709, undefined, t86172, uint32_t(1)); }), TX(2883)})}; invoke(t86169, NM(2), SITE(54731), t86170, uint32_t(1)); }); });
if (!truthy(fell_46426)) {
(void)({ const Value t86173[] = {s2_46400, glue({TX(3209), broke_46427, TX(2937), ({ const Value t86174[] = {get(c2_46405, NM(495), SITE(54732))}; call(G.the_5730, undefined, t86174, uint32_t(1)); }), TX(3471), ({ const Value t86175[] = {Value(G.TOW3_5769)}; call(G.money_5709, undefined, t86175, uint32_t(1)); }), TX(3472)}), TX(3030)}; call(G.note_5786, undefined, t86173, uint32_t(3)); });
}
}
}
bool dog3_46432 = less(get(get(s2_46400, NM(2143), SITE(54733)), NM(2312), SITE(54734)), Value(0.0), 1);
if ((((!truthy(j_46403) && !truthy(broke_46427)) && !short2_46413) && !truthy(at19_46408))) {
{
Value named_46453 = ({ const Value t86176 = news2_46430; ({ const Value t86177[] = {Value(function(w5816, "", 1, {}, 2))}; invoke(t86176, NM(208), SITE(54735), t86177, uint32_t(1)); }); });
if (truthy(named_46453)) {
(void)({ const Value t86178[] = {s2_46400, glue({({ const Value t86179[] = {get(c2_46405, NM(495), SITE(54736)), TX(3431), TX(3432)}; call(G.by2_5737, undefined, t86179, uint32_t(3)); }), TX(67), Value(Jround(num(way4_46420))), TX(3473), get(named_46453, NM(174), SITE(54737))}), TX(3061)}; call(G.note_5786, undefined, t86178, uint32_t(3)); });
} else {
if (truthy(({ const Value t86180[] = {s2_46400, Value(0.4)}; call(G.hit_5716, undefined, t86180, uint32_t(2)); }))) {
(void)({ const Value t86181[] = {s2_46400, ({ const Value t86182[] = {s2_46400, TX(3062), ({ Arr* t86183 = array(4); t86183->push(glue({TX(3474), ({ const Value t86184[] = {get(c2_46405, NM(495), SITE(54738))}; call(G.the_5730, undefined, t86184, uint32_t(1)); }), TX(3475), Value(Jround(num(way4_46420))), TX(3476)})); t86183->push(glue({Value(Jround(num(way4_46420))), TX(3477)})); t86183->push(glue({TX(3478), ({ const Value t86185[] = {get(c2_46405, NM(495), SITE(54739))}; call(G.The_5731, undefined, t86185, uint32_t(1)); }), TX(3479), ({ const Value t86186[] = {get(c2_46405, NM(495), SITE(54740)), TX(3480), TX(3481)}; call(G.by2_5737, undefined, t86186, uint32_t(3)); }), TX(2883)})); spread(t86183, ((dog3_46432 && !truthy(({ const Value t86187[] = {get(c2_46405, NM(495), SITE(54741))}; call(G.bikey_5734, undefined, t86187, uint32_t(1)); }))) ? listed({TX(3482), TX(3483)}) : Value(array()))); Value{t86183}; })}; call(G.say3_5718, undefined, t86182, uint32_t(3)); })}; call(G.note_5786, undefined, t86181, uint32_t(2)); });
}
}
}
}
if (truthy(({ const bool t86189 = (((!short2_46413 && !truthy(broke_46427)) && !truthy(get(s2_46400, NM(244), SITE(54742)))) && less(get(trip4_46402, NM(2306), SITE(54743)), Value(1.0), 1)); !t86189 ? Value(t86189) : ({ const Value t86188[] = {s2_46400, Value(0.5)}; call(G.hit_5716, undefined, t86188, uint32_t(2)); }); }))) {
(void)f5796(s2_46400, c2_46405);
}
if ((((short2_46413 && !truthy(broke_46427)) && !truthy(bill_46422)) && !truthy(j_46403))) {
return undefined;
}
(void)({ const Value t86207 = made(SHAPE(931), {Value(1.0), get(c2_46405, NM(495), SITE(54744)), (truthy(({ const Value t86191 = j_46403; !truthy(t86191) ? t86191 : Value(!truthy(({ const Value t86190 = done2_46412; !truthy(t86190) ? t86190 : Value(!truthy(broke_46427)); }))); })) ? TX(3484) : (theirs2_46404 ? TX(3485) : (there2_46411 ? TX(3486) : TX(3487)))), ({ const Value t86192[] = {get(s2_46400, NM(2239), SITE(54745))}; call(G.added_5787, undefined, t86192, uint32_t(1)); }), ({ const Value t86193[] = {Value(far8_46406)}; call(G.r2_5706, undefined, t86193, uint32_t(1)); }), Value(Jround(num(way4_46420))), (truthy(({ const Value t86195 = j_46403; !truthy(t86195) ? t86195 : Value(!truthy(({ const Value t86194 = done2_46412; !truthy(t86194) ? t86194 : Value(!truthy(broke_46427)); }))); })) ? get(j_46403, NM(2297), SITE(54746)) : Value(0.0)), did_46407, feel0_46414, (theirs2_46404 ? null : get(c2_46405, NM(2186), SITE(54747))), news2_46430, lines7_46428, deed_46431, ({ const Value t86196 = get(c2_46405, NM(2149), SITE(54748)); truthy(t86196) ? t86196 : Value(0.0); }), Value(Jmax(0.0, Jround((w0_46416 - f5771(c2_46405))))), Value((({ Value t86199 = ({ const Value t86197[] = {c2_46405}; call(G.feelAt_5841, undefined, t86197, uint32_t(1)); }); less(t86199, ({ const Value t86198[] = {made(SHAPE(932), {feel0_46414})}; call(G.feelAt_5841, undefined, t86198, uint32_t(1)); }), 1); }) && !theirs2_46404)), Value(0.0), Value(array()), Value(array()), Value(equal(({ Value t86201; t86201 = ({ const Value t86206 = ({ Value t86205 = G.SITS4_5889; element(t86205, ({ Value t86203; t86203 = ({ const Value t86204 = get(s2_46400, NM(244), SITE(54749)); if (t86204.none()) goto L86202; get(t86204, NM(152), SITE(54750)); }); L86202: t86203; })); }); if (t86206.none()) goto L86200; get(t86206, NM(695), SITE(54751)); }); L86200: t86201; }), Value(1.0)))}); set(s2_46400, NM(2207), t86207, SITE(54752)); t86207; });
return undefined;
}
// driveOffers 173358
Value f5841(Value s2_46528) { Globals& G = *now_; 
if ((less(get(s2_46528, NM(91), SITE(54938)), Value(30.0), 0) || !truthy(({ const Value t86428[] = {s2_46528, Value((0.22 + (num(get(s2_46528, NM(91), SITE(54939))) / 300.0)))}; call(G.hit_5716, undefined, t86428, uint32_t(2)); })))) {
return Value(array());
}
Value sat_46529 = ({ const Value t86429[] = {get(s2_46528, NM(2121), SITE(54940))}; call(G.SATURDAY_5765, undefined, t86429, uint32_t(1)); }); Value o_46530 = Value(array());
if (truthy(({ const Value t86430 = sat_46529; ({ const Value t86431[] = {TX(3491)}; invoke(t86430, NM(443), SITE(54941), t86431, uint32_t(1)); }); }))) {
(void)({ const Value t86432 = o_46530; ({ Arr* t86433 = array(3); spread(t86433, (less(get(s2_46528, NM(91), SITE(54942)), Value(45.0), 3) ? listed({made(SHAPE(936), {({ const Value t86434[] = {s2_46528, listed({Value(2.0), Value(3.0), Value(4.0)})}; call(G.pick4_5714, undefined, t86434, uint32_t(2)); }), TX(3492), TX(3493)})}) : Value(array()))); spread(t86433, (less(get(s2_46528, NM(91), SITE(54943)), Value(38.0), 3) ? listed({made(SHAPE(936), {Value(1.0), TX(2649), TX(3494)})}) : Value(array()))); t86433->push(made(SHAPE(936), {Value(7.0), TX(3495), TX(3496)})); const Value t86433r = invoke(t86432, NM(2), SITE(54944), t86433->a, uint32_t(t86433->n)); keep(t86433); t86433r; }); });
}
if (truthy(({ const Value t86437 = ({ const Value t86435 = sat_46529; ({ const Value t86436[] = {TX(981)}; invoke(t86435, NM(443), SITE(54945), t86436, uint32_t(1)); }); }); !truthy(t86437) ? t86437 : Value(less(get(s2_46528, NM(91), SITE(54946)), Value(40.0), 3)); }))) {
(void)({ const Value t86438 = o_46530; ({ const Value t86439[] = {made(SHAPE(936), {Value(1.0), TX(2649), TX(3497)}), made(SHAPE(936), {Value(13.0), TX(2651), TX(3497)})}; invoke(t86438, NM(2), SITE(54947), t86439, uint32_t(2)); }); });
}
Value d_46531 = ({ const Value t86440[] = {s2_46528, (truthy(lengthOf(o_46530, SITE(54948))) ? o_46530 : listed({null}))}; call(G.pick4_5714, undefined, t86440, uint32_t(2)); });
if ((!truthy(d_46531) || ({ Value t86443 = get(({ Value t86441 = get(s2_46528, NM(2166), SITE(54949)); element(t86441, get(d_46531, NM(1913), SITE(54950))); }), NM(143), SITE(54951)); less(t86443, ({ const Value t86442[] = {s2_46528}; call(G.stamp2_5823, undefined, t86442, uint32_t(1)); }), 1); }))) {
return Value(array());
}
return listed({({ Obj* t86444 = object(3); copyInto(t86444, d_46531); t86444->put(NM(87), Value(0.4)); t86444->put(NM(2271), ({ const Value t86445[] = {Value(Jmin(2500.0, (num(get(({ Value t86446 = G.CARS6_5720; element(t86446, get(d_46531, NM(495), SITE(54952))); }), NM(2246), SITE(54953))) * 0.03)))}; call(G.round52_5710, undefined, t86445, uint32_t(1)); })); Value{t86444}; })});
}
// sponsorTick 173397
Value f5846(Value s2_46544, Value what_46545, Value d_46546) { Globals& G = *now_; if (missing(d_46546)) d_46546 = Value(object()); 

for (Walk t86464(({ Arr* t86465 = array(1); spread(t86465, get(s2_46544, NM(2145), SITE(54962))); Value{t86465}; })); t86464.next();) { Value p_46550 = t86464.now();
{
Value was_46551 = get(p_46550, NM(219), SITE(54963));
if (((equal(get(p_46550, NM(127), SITE(54964)), what_46545) && (!equal(get(p_46550, NM(127), SITE(54965)), TX(3501)) || ({ Value t86466 = get(d_46546, NM(425), SITE(54966)); equal(t86466, get(p_46550, NM(425), SITE(54967))); }))) && (!equal(get(p_46550, NM(127), SITE(54968)), TX(3502)) || (({ Value t86467 = get(d_46546, NM(495), SITE(54969)); equal(t86467, get(p_46550, NM(495), SITE(54970))); }) && ({ Value t86468 = get(d_46546, NM(2090), SITE(54971)); less(t86468, get(p_46550, NM(2090), SITE(54972)), 2); }))))) {
({ const Value t86469 = p_46550; const Value t86471 = get(t86469, NM(219), SITE(54973)); const double t86472 = (num(t86471) + 1.0); set(t86469, NM(219), Value(t86472), SITE(54974)); t86472; });
}
if ((equal(get(p_46550, NM(127), SITE(54975)), TX(3498)) && equal(what_46545, TX(3503)))) {
(void)({ const double t86473 = 0.0; set(p_46550, NM(219), Value(t86473), SITE(54976)); t86473; });
}
Value lost2_46552 = ({ const Value t86474 = get(p_46550, NM(1563), SITE(54977)); !truthy(t86474) ? t86474 : Value(equal(what_46545, TX(2016))); });
if ((({ Value t86475 = get(p_46550, NM(219), SITE(54978)); less(t86475, get(p_46550, NM(1320), SITE(54979)), 3); }) && less(was_46551, get(p_46550, NM(1320), SITE(54980)), 0))) {
{
(void)({ const Value t86476 = get(s2_46544, NM(2145), SITE(54981)); ({ const Value t86477[] = {({ const Value t86478 = get(s2_46544, NM(2145), SITE(54982)); ({ const Value t86479[] = {p_46550}; invoke(t86478, NM(229), SITE(54983), t86479, uint32_t(1)); }); }), Value(1.0)}; invoke(t86476, NM(526), SITE(54984), t86477, uint32_t(2)); }); });
(void)f5768(s2_46544, Value(({ Value t86480 = get(p_46550, NM(1075), SITE(54985)); (num(t86480) - num(get(p_46550, NM(145), SITE(54986)))); })), TX(3504), Value(false));
(void)({ const Value t86481[] = {s2_46544, Value(1.5)}; call(G.known3_5790, undefined, t86481, uint32_t(2)); });
(void)f5847(({ const Value t86482[] = {s2_46544, TX(3505), listed({glue({({ const Value t86483[] = {get(p_46550, NM(1625), SITE(54987))}; call(G.cap3_5783, undefined, t86483, uint32_t(1)); }), TX(3506), ({ const Value t86484[] = {Value(({ Value t86485 = get(p_46550, NM(1075), SITE(54988)); (num(t86485) - num(get(p_46550, NM(145), SITE(54989)))); }))}; call(G.money_5709, undefined, t86484, uint32_t(1)); }), TX(3507)}), glue({TX(3508), get(p_46550, NM(1625), SITE(54990)), TX(3509), ({ const Value t86486[] = {Value(({ Value t86487 = get(p_46550, NM(1075), SITE(54991)); (num(t86487) - num(get(p_46550, NM(145), SITE(54992)))); }))}; call(G.money_5709, undefined, t86486, uint32_t(1)); }), TX(3510)}), glue({({ const Value t86488[] = {get(p_46550, NM(1625), SITE(54993))}; call(G.cap3_5783, undefined, t86488, uint32_t(1)); }), TX(3511), ({ const Value t86489[] = {Value(({ Value t86490 = get(p_46550, NM(1075), SITE(54994)); (num(t86490) - num(get(p_46550, NM(145), SITE(54995)))); }))}; call(G.money_5709, undefined, t86489, uint32_t(1)); }), TX(2883)})})}; call(G.say3_5718, undefined, t86482, uint32_t(3)); }), TX(3061), s2_46544);
}
} else {
if (truthy(({ const Value t86492 = lost2_46552; truthy(t86492) ? t86492 : Value((equal(what_46545, TX(3166)) && ({ Value t86491 = get(s2_46544, NM(2121), SITE(54996)); less(t86491, get(p_46550, NM(1081), SITE(54997)), 3); }))); }))) {
{
(void)({ const Value t86493 = get(s2_46544, NM(2145), SITE(54998)); ({ const Value t86494[] = {({ const Value t86495 = get(s2_46544, NM(2145), SITE(54999)); ({ const Value t86496[] = {p_46550}; invoke(t86495, NM(229), SITE(55000), t86496, uint32_t(1)); }); }), Value(1.0)}; invoke(t86493, NM(526), SITE(55001), t86494, uint32_t(2)); }); });
(void)({ const Value t86497[] = {s2_46544, Value((-6.0))}; call(G.known3_5790, undefined, t86497, uint32_t(2)); });
(void)({ const Value t86499 = add(({ const Value t86498[] = {s2_46544}; call(G.stamp2_5823, undefined, t86498, uint32_t(1)); }), Value(6.0)); set(s2_46544, NM(2277), t86499, SITE(55002)); t86499; });
(void)({ Value t86501 = get(s2_46544, NM(2143), SITE(55003)); ({ const double t86500 = 1.0; put(t86501, add(TX(3058), get(p_46550, NM(1625), SITE(55004))), Value(t86500)); t86500; }); });
(void)f5847(({ const Value t86502[] = {s2_46544, TX(3512), listed({glue({({ const Value t86503[] = {get(p_46550, NM(1625), SITE(55005))}; call(G.cap3_5783, undefined, t86503, uint32_t(1)); }), TX(3513)}), glue({TX(3514), get(p_46550, NM(1625), SITE(55006)), TX(3515)}), glue({({ const Value t86504[] = {get(p_46550, NM(1625), SITE(55007))}; call(G.cap3_5783, undefined, t86504, uint32_t(1)); }), TX(3516)})})}; call(G.say3_5718, undefined, t86502, uint32_t(3)); }), TX(3030), s2_46544);
}
}
}
}
}
return undefined;
}
// function 175466
Value w5975(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_46981 = c.fn->held_()[0]; const Value q2_47003 = c.fn->held_()[1];  Value r4_47015 = c[0]; 
return ({ const Value t88599[] = {s2_46981, q2_47003, made(SHAPE(583), {r4_47015})}; call(G.isThere_5928, undefined, t88599, uint32_t(3)); });
}
// function 177524
Value w6121(const Call& c) { Globals& G = *now_; (void)c;   const Value G22_47523 = c.fn->held_()[0];  Value p2_47532 = c[0]; 
return ({ const Value t89739[] = {p2_47532, made(SHAPE(1005), {get(G22_47523, NM(497), SITE(57921)), Value(1.0)})}; call(G.gearbox_2426, undefined, t89739, uint32_t(2)); });
}
// pipe3 177546
Value f6129(Value c2_47554) { Globals& G = *now_; 
const Value t89774 = c2_47554; needObject(t89774); Value G22_47555 = get(t89774, NM(703), SITE(57941)); Value up6_47556 = ({ const Value t89775[] = {G22_47555}; call(G.heightFor_6047, undefined, t89775, uint32_t(1)); }); double X_47557 = ({ Value t89777 = add(get(G22_47555, NM(394), SITE(57942)), Value(0.5)); Jmax(num(t89777), (({ Value t89776 = get(get(G22_47555, NM(158), SITE(57943)), NM(7), SITE(57944)); (num(t89776) - num(get(get(G22_47555, NM(158), SITE(57945)), NM(61), SITE(57946)))); }) - 0.02)); }); double y02_47558 = (num(add(up6_47556, get(G22_47555, NM(796), SITE(57947)))) - 0.08); double d_47559 = 1.0; double x_47560 = (X_47557 + 0.86); double fl_47561 = (num(get(G22_47555, NM(394), SITE(57948))) - 0.5); Value HITS_47562 = listed({Value(0.16), Value(0.56)});
return made(SHAPE(1003), {TX(4240), listed({Value((X_47557 + 0.1)), Value(0.72), Value(1.8)}), Value(4.8), listed({Value(0.8), Value(3.6)}), listed({listed({Value(1.2), ({ const Value t89778 = get(c2_47554, NM(1473), SITE(57949)); truthy(t89778) ? t89778 : get(c2_47554, NM(425), SITE(57950)); }), TX(4240)})}), ({ Arr* t89779 = array(3); spread(t89779, ({ const Value t89780[] = {HITS_47562, TX(4245)}; call(G.cue_6035, undefined, t89780, uint32_t(2)); })); t89779->push(listed({Value(1.08), TX(4246)})); spread(t89779, ({ const Value t89781[] = {({ const Value t89782[] = {Value(2.95), Value(4.8)}; call(G.backs2_6031, undefined, t89782, uint32_t(2)); }), TX(4241)}; call(G.cue_6035, undefined, t89781, uint32_t(2)); })); Value{t89779}; }), Value(function(w6130, "at", 1, {c2_47554, Value(x_47560), Value(d_47559), Value(y02_47558), Value(X_47557), HITS_47562, up6_47556, Value(fl_47561)}, 0))});
}
// function 179654
Value w6300(const Call& c) { Globals& G = *now_; (void)c;     Value p2_48146 = c[0]; 
(void)({ const Value t91527 = p2_48146; ({ const Value t91528[] = {TX(4579), TX(4568)}; invoke(t91527, NM(550), SITE(58851), t91528, uint32_t(2)); }); });
(void)({ const Value t91529 = p2_48146; ({ const Value t91530[] = {listed({listed({Value(0.15), Value(0.02)}), listed({Value(0.15), Value(0.0)})}), G.INK13_6145, Value(0.005)}; invoke(t91529, NM(117), SITE(58852), t91530, uint32_t(3)); }); });
(void)({ const Value t91531 = p2_48146; ({ const Value t91532[] = {TX(4580), Value(0.15), Value(0.003), Value(0.017), TX(4550)}; invoke(t91531, NM(174), SITE(58853), t91532, uint32_t(5)); }); });
return undefined;
}
// function 180003
Value w6337(const Call& c) { (void)c;   const Value t_48203 = c.fn->held_()[0];  Value p3_48224 = c[0]; 
(void)({ const Value t91773 = p3_48224; ({ const Value t91774[] = {Value(9.0), Value((-0.07)), Value(0.0), Value(0.055), made(SHAPE(1036), {Value(1.0)})}; invoke(t91773, NM(1137), SITE(58993), t91774, uint32_t(5)); }); });
(void)({ const Value t91775 = p3_48224; ({ const Value t91776[] = {Value(0.0), Value(0.07), Value(function(w6338, "", 1, {t_48203}, 2)), Value(0.0), Value(0.7)}; invoke(t91775, NM(664), SITE(58994), t91776, uint32_t(5)); }); });
return undefined;
}
// function 180938
Value w6403(const Call& c) { Globals& G = *now_; (void)c;   const Value t_48412 = c.fn->held_()[0]; const double x02_48408 = num(c.fn->held_()[1]);  Value p_48421 = c[0]; 
if (less(t_48412, Value(6.6), 1)) {
{
Value q2_48422 = ({ const Value t92307[] = {t_48412, Value(6.6), Value(9.6)}; call(G.S37_6195, undefined, t92307, uint32_t(3)); });
(void)({ const Value t92308[] = {p_48421, Value(x02_48408), q2_48422, t_48412}; call(G.glitter_6226, undefined, t92308, uint32_t(4)); });
double f3_48423 = Jmod((num(t_48412) * 1.1), 1.0);
if (less(t_48412, Value(12.0), 0)) {
(void)({ const Value t92309 = p_48421; ({ const Value t92310[] = {Value((x02_48408 + 0.01)), ({ const Value t92311[] = {Value(0.21), Value(0.015), Value((f3_48423 * f3_48423))}; call(G.mix24_6190, undefined, t92311, uint32_t(3)); }), Value(0.007), Value(0.012), TX(4705), Value(0.0)}; invoke(t92309, NM(549), SITE(59263), t92310, uint32_t(6)); }); });
}
}
}
return undefined;
}
// rub2 181774
Value f6619(Value c2_49188) { 
const Value t93633 = c2_49188; needObject(t93633); Value G22_49189 = get(t93633, NM(703), SITE(60119)); Value bike3_49190 = get(G22_49189, NM(461), SITE(60120)); Value X_49191 = (truthy(bike3_49190) ? add(get(G22_49189, NM(2134), SITE(60121)), Value(0.12)) : Value((({ Value t93634 = get(get(G22_49189, NM(149), SITE(60122)), NM(7), SITE(60123)); (num(t93634) - num(get(get(G22_49189, NM(149), SITE(60124)), NM(61), SITE(60125)))); }) - 0.3))); double y_49192 = (truthy(bike3_49190) ? (num(get(G22_49189, NM(227), SITE(60126))) * 0.62) : Jmax(0.42, num(add(get(G22_49189, NM(796), SITE(60127)), Value(0.3))))); double mx_49193 = (num(X_49191) - 0.62);
return made(SHAPE(1003), {TX(913), listed({X_49191, Value(0.85), Value(1.8)}), Value(4.2), listed({Value(0.6), Value(2.9)}), listed({listed({Value(0.7), get(c2_49188, NM(425), SITE(60128)), TX(4245)})}), listed({listed({Value(0.0), TX(4824), Value(0.0), Value(0.5), Value(3.3)})}), Value(function(w6620, "at", 1, {c2_49188, Value(mx_49193), X_49191, Value(y_49192)}, 0))});
}
// view 181854
Value w6635(const Call& c) { (void)c;   const Value X_49261 = c.fn->held_()[0]; const double s2_49264 = num(c.fn->held_()[1]); const double up6_49259 = num(c.fn->held_()[2]); const Value G22_49257 = c.fn->held_()[3];  Value t_49268 = c[0]; 
return (less(t_49268, Value(8.7), 0) ? listed({add(X_49261, Value((s2_49264 * 0.35))), Value((truthy(up6_49259) ? 1.35 : (-0.05))), Value(1.5)}) : listed({get(G22_49257, NM(186), SITE(60200)), Value(1.2), Value(1.08)}));
}
// setRule 195183
Value f6857(Value k_50177, Value v_50178) { Globals& G = *now_; 
if (truthy(({ const Value t95928 = get(G.S43_6763, NM(680), SITE(62120)); !truthy(t95928) ? t95928 : Value(!truthy(({ const Value t95926 = G.OURS3_6976; ({ const Value t95927[] = {k_50177}; invoke(t95926, NM(443), SITE(62121), t95927, uint32_t(1)); }); }))); }))) {
return undefined;
}
if ((equal(k_50177, TX(178)) && equal(get(G.S43_6763, NM(1221), SITE(62122)), TX(52)))) {
{
if ((!truthy(v_50178) || equal(v_50178, call(G.boxNow_6846, undefined, nullptr, uint32_t(0))))) {
return undefined;
}
(void)({ const Value t95929 = v_50178; set(G.S43_6763, NM(2572), t95929, SITE(62123)); t95929; });
(void)({ const Value t95930 = G.store4_5146; ({ const Value t95931[] = {TX(5129), v_50178}; invoke(t95930, NM(76), SITE(62124), t95931, uint32_t(2)); }); });
if (truthy(get(G.S43_6763, NM(680), SITE(62125)))) {
{
(void)f6824();
(void)f6866();
}
} else {
(void)f6855(undefined);
}
return undefined;
}
}
if (equal(element(get(G.S43_6763, NM(2537), SITE(62126)), k_50177), v_50178)) {
return undefined;
}
(void)({ const Value t95932 = v_50178; put(get(G.S43_6763, NM(2537), SITE(62127)), k_50177, t95932); t95932; });
if (truthy(({ const Value t95935 = ({ const Value t95933 = G.TASTE_4794; ({ const Value t95934[] = {k_50177}; invoke(t95933, NM(443), SITE(62128), t95934, uint32_t(1)); }); }); !truthy(t95935) ? t95935 : Value(!equal(k_50177, TX(965))); }))) {
{
(void)({ const Value t95936 = G.store4_5146; ({ const Value t95937[] = {TX(5128), (truthy(get(G.S43_6763, NM(680), SITE(62134))) ? ({ Value t95940 = get(G.runs4_7089, NM(1308), SITE(62131)); ({ const Value t95939 = ({ Obj* t95938 = object(2); copyInto(t95938, get(get(G.runs4_7089, NM(1308), SITE(62129)), NM(2537), SITE(62130))); { const Name k_ = nameOf(k_50177); t95938->put(k_, v_50178); } Value{t95938}; }); set(t95940, NM(2537), t95939, SITE(62132)); t95939; }); }) : get(G.S43_6763, NM(2537), SITE(62133)))}; invoke(t95936, NM(76), SITE(62135), t95937, uint32_t(2)); }); });
if ((!truthy(v_50178) && equal(k_50177, TX(5130)))) {
(void)({ const Value t95941[] = {Value(false)}; call(G.hand6_6866, undefined, t95941, uint32_t(1)); });
}
(void)f6824();
(void)f6866();
return undefined;
}
}
(void)f6855(undefined);
return undefined;
}
Value w6857(const Call& c) { (void)c;  return Value(f6857(c[0], c[1])); }
// heatStep 196392
Value f6887(Value t_50240, double dt_50241) { Globals& G = *now_; 
Value h4_50242 = get(G.tour_7081, NM(2529), SITE(62614));
if (!truthy(h4_50242)) {
return undefined;
}
(void)({ const Value t96401 = h4_50242; const Value t96403 = get(t96401, NM(502), SITE(62615)); const Value t96404 = add(t96403, Value(dt_50241)); set(t96401, NM(502), t96404, SITE(62616)); t96404; });
if (!truthy(get(h4_50242, NM(1290), SITE(62617)))) {
{
(void)({ Value t96406 = G.tour_7081; ({ const Value t96405 = get(get(h4_50242, NM(1136), SITE(62618)), NM(103), SITE(62619)); set(t96406, NM(1911), t96405, SITE(62620)); t96405; }); });
if ((less(get(h4_50242, NM(502), SITE(62621)), Value(0.1), 1) && (std::fabs(num(({ const Value t96407 = get(t_50240, NM(1519), SITE(62622)); !t96407.none() ? t96407 : Value((num(get(t_50240, NM(1991), SITE(62623))) / 3.6)); }))) < 0.3))) {
(void)({ const bool t96408 = true; set(h4_50242, NM(1290), Value(t96408), SITE(62624)); t96408; });
}
}
}
(void)({ const Value t96409 = get(G.tour_7081, NM(1911), SITE(62625)); set(h4_50242, NM(81), t96409, SITE(62626)); t96409; });
(void)f6886(h4_50242, t_50240);
if (truthy(get(h4_50242, NM(2597), SITE(62627)))) {
(void)({ Value t96411 = get(h4_50242, NM(2597), SITE(62632)); ({ const Value t96410 = made(SHAPE(1237), {get(t_50240, NM(0), SITE(62628)), get(t_50240, NM(38), SITE(62629)), get(t_50240, NM(803), SITE(62630)), get(t_50240, NM(392), SITE(62631))}); set(t96411, NM(1891), t96410, SITE(62633)); t96410; }); });
}
if (!truthy(get(h4_50242, NM(2598), SITE(62634)))) {
(void)({ const Value t96412 = h4_50242; ({ const Value t96413[] = {Value(dt_50241), made(SHAPE(1238), {get(G.tour_7081, NM(1911), SITE(62635)), get(get(h4_50242, NM(1136), SITE(62636)), NM(8), SITE(62637)), Value(0.0), ({ const Value t96414 = get(t_50240, NM(1519), SITE(62638)); !t96414.none() ? t96414 : Value((num(get(t_50240, NM(1991), SITE(62639))) / 3.6)); }), Value(0.0)})}; invoke(t96412, NM(681), SITE(62640), t96413, uint32_t(2)); }); });
}
Value m3_50243 = ({ const Value t96415 = get(G.news_7105, NM(219), SITE(62641)); ({ const Value t96416[] = {h4_50242, get(h4_50242, NM(502), SITE(62642))}; invoke(t96415, NM(681), SITE(62643), t96416, uint32_t(2)); }); });
if (truthy(m3_50243)) {
(void)({ const Value t96417[] = {element(m3_50243, 0.0), element(m3_50243, 1.0), element(m3_50243, 2.0)}; call(G.say4_8459, undefined, t96417, uint32_t(3)); });
}
if ((!equal(get(get(h4_50242, NM(219), SITE(62644)), NM(1912), SITE(62645)), TX(2895)) || !truthy(get(get(h4_50242, NM(219), SITE(62646)), NM(2072), SITE(62647))))) {
return undefined;
}
(void)({ const Value t96419 = h4_50242; Value t96418 = get(t96419, NM(2599), SITE(62648)); if (t96418.none()) { t96418 = get(h4_50242, NM(502), SITE(62650)); set(t96419, NM(2599), t96418, SITE(62649)); } t96418; });
double wait_50244 = (truthy(get(get(h4_50242, NM(219), SITE(62651)), NM(143), SITE(62652))) ? 4.5 : 2.2);
if ((!truthy(get(h4_50242, NM(610), SITE(62653))) && (({ Value t96420 = get(h4_50242, NM(502), SITE(62654)); (num(t96420) - num(get(h4_50242, NM(2599), SITE(62655)))); }) > 1.0))) {
{
(void)({ const bool t96421 = true; set(h4_50242, NM(610), Value(t96421), SITE(62656)); t96421; });
(void)f6889();
(void)f6837(false, undefined);
}
}
if (truthy(({ const Value t96424 = ({ const Value t96422 = get(h4_50242, NM(610), SITE(62657)); !truthy(t96422) ? t96422 : Value(!truthy(get(h4_50242, NM(2600), SITE(62658)))); }); !truthy(t96424) ? t96424 : Value((({ Value t96423 = get(h4_50242, NM(502), SITE(62659)); (num(t96423) - num(get(h4_50242, NM(2599), SITE(62660)))); }) > wait_50244)); }))) {
{
(void)({ const bool t96425 = true; set(h4_50242, NM(2600), Value(t96425), SITE(62661)); t96425; });
(void)f6837(true, undefined);
}
}
if (truthy(({ const Value t96427 = get(h4_50242, NM(610), SITE(62662)); !truthy(t96427) ? t96427 : Value(({ Value t96426 = get(h4_50242, NM(1303), SITE(62663)); !equal(t96426, get(get(h4_50242, NM(219), SITE(62664)), NM(2072), SITE(62665))); })); }))) {
(void)f6889();
}
return undefined;
}
// ink 429
Value w6982(const Call& c) { Globals& G = *now_; (void)c;     Value x_50509 = c[0]; Value s2_50510 = c[1]; Value X_50511 = c[2]; Value y_50512 = c[3]; Value t98044 = c[4]; if (t98044.undef()) t98044 = Value(1.0); Value n3_50513 = t98044; 
(void)({ const Value t98045 = x_50509; ({ const Value t98046[] = {s2_50510, X_50511, y_50512}; invoke(t98045, NM(33), SITE(64447), t98046, uint32_t(3)); }); });
Value more8_50514 = ({ const Value t98047[] = {x_50509}; call(G.firm_54, undefined, t98047, uint32_t(1)); });
if (less(more8_50514, Value(0.0), 1)) {
{
Value a2_50515 = get(x_50509, NM(30), SITE(64448));
(void)({ const double t98048 = (num(a2_50515) * num(more8_50514)); set(x_50509, NM(30), Value(t98048), SITE(64449)); t98048; });
{ double i_50516 = 0.0;
for (; less(Value(i_50516), n3_50513, 0); (i_50516 = (i_50516 + 1.0))) {
(void)({ const Value t98050 = x_50509; ({ const Value t98051[] = {s2_50510, X_50511, y_50512}; invoke(t98050, NM(33), SITE(64450), t98051, uint32_t(3)); }); });
} }
(void)({ const Value t98052 = a2_50515; set(x_50509, NM(30), t98052, SITE(64451)); t98052; });
}
}
return undefined;
}
// back 1841
Value w7190(const Call& c) { (void)c;   const Value SOFT11_51236 = c.fn->held_()[0]; const Value clk2_51218 = c.fn->held_()[1];  Value p_51449 = c[0]; Value S44_51450 = c[1]; 
(void)({ const Value t100057 = p_51449; ({ const Value t100058[] = {Value((-142.0)), Value(40.0), Value(284.0), Value(46.0), Value(12.0), ({ const Value t100059 = p_51449; ({ const Value t100060[] = {Value(0.0), Value(40.0), Value(0.0), Value(86.0), TX(5657), TX(5658), TX(5659)}; invoke(t100059, NM(335), SITE(66094), t100060, uint32_t(7)); }); }), TX(5660), Value(1.2)}; invoke(t100057, NM(476), SITE(66095), t100058, uint32_t(8)); }); });
(void)({ const Value t100061 = p_51449; ({ const Value t100062[] = {Value((-136.0)), Value(46.0), Value(272.0), Value(8.0), Value(4.0), TX(4366)}; invoke(t100061, NM(476), SITE(66096), t100062, uint32_t(6)); }); });
{ double i_51451 = 0.0;
for (; (i_51451 < 16.0); (i_51451 = (i_51451 + 1.0))) {
(void)({ const Value t100064 = p_51449; ({ const Value t100065[] = {Value((66.0 + (i_51451 * 4.4))), Value(62.0), Value(1.8), Value(15.0), Value(0.9), TX(5660)}; invoke(t100064, NM(476), SITE(66097), t100065, uint32_t(6)); }); });
} }
(void)({ const Value t100066 = p_51449; ({ const Value t100067[] = {row({-124.0, -78.0, -106.0, -96.0, 38.0, -96.0, 56.0, -78.0, 56.0, 60.0, -124.0, 60.0}), listed({Value(16.0), Value(16.0), Value(16.0), Value(16.0), Value(7.0), Value(7.0)}), ({ const Value t100068 = p_51449; ({ const Value t100069[] = {Value(0.0), Value((-96.0)), Value(0.0), Value(60.0), TX(5661), TX(5662), TX(5663)}; invoke(t100068, NM(335), SITE(66098), t100069, uint32_t(7)); }); }), TX(5664), Value(1.4)}; invoke(t100066, NM(581), SITE(66099), t100067, uint32_t(5)); }); });
(void)({ const Value t100070 = p_51449; ({ const Value t100071[] = {Value((-34.0)), Value((-14.0)), Value(74.0), TX(5665)}; invoke(t100070, NM(349), SITE(66100), t100071, uint32_t(4)); }); });
(void)({ const Value t100072 = p_51449; ({ const Value t100073[] = {Value((-34.0)), Value((-14.0)), Value(72.0), TX(5666), TX(5667)}; invoke(t100072, NM(914), SITE(66101), t100073, uint32_t(5)); }); });
(void)({ const Value t100074 = p_51449; ({ const Value t100075[] = {S44_51450, Value(68.0), made(SHAPE(1295), {listed({Value(11.0), Value(7.0), Value(0.0)}), listed({Value(2.6), Value(1.4), Value(0.0)}), listed({TX(5668), TX(5668), TX(5669)}), TX(5670)})}; invoke(t100074, NM(2733), SITE(66102), t100075, uint32_t(3)); }); });
(void)({ const Value t100076 = p_51449; ({ const Value t100077[] = {S44_51450, get(S44_51450, NM(24), SITE(66103)), get(S44_51450, NM(130), SITE(66104)), Value(69.0), Value(2.6), TX(5670)}; invoke(t100076, NM(1112), SITE(66105), t100077, uint32_t(6)); }); });
(void)({ const Value t100078 = p_51449; ({ const Value t100079[] = {S44_51450, Value(49.0), Value(14.0), TX(5668), made(SHAPE(1296), {SOFT11_51236, TX(5670)})}; invoke(t100078, NM(2734), SITE(66106), t100079, uint32_t(5)); }); });
(void)({ const Value t100080 = p_51449; ({ const Value t100081[] = {add(TX(5628), get(S44_51450, NM(2735), SITE(66107))), Value((-34.0)), Value((-36.0)), Value(7.6), TX(5671)}; invoke(t100080, NM(440), SITE(66108), t100081, uint32_t(5)); }); });
(void)({ const Value t100082 = p_51449; ({ const Value t100083[] = {Value(70.0), Value((-76.0)), Value(62.0), Value(104.0), Value(8.0), ({ const Value t100084 = p_51449; ({ const Value t100085[] = {Value(0.0), Value((-76.0)), Value(0.0), Value(28.0), TX(5661), TX(5672)}; invoke(t100084, NM(335), SITE(66109), t100085, uint32_t(6)); }); }), TX(5664), Value(1.2)}; invoke(t100082, NM(476), SITE(66110), t100083, uint32_t(8)); }); });
(void)({ const Value t100086 = p_51449; ({ const Value t100087[] = {Value(80.0), Value((-68.0)), Value(14.0), Value(84.0), Value(2.0), TX(5666), TX(5664)}; invoke(t100086, NM(476), SITE(66111), t100087, uint32_t(7)); }); });
{ double i_51452 = 0.0;
for (; (i_51452 <= 4.0); (i_51452 = (i_51452 + 1.0))) {
(void)({ const Value t100089 = p_51449; ({ const Value t100090[] = {((i_51452 == 4.0) ? TX(5670) : TX(5668)), Value(1.4), Value(80.0), Value(((-64.0) + (i_51452 * 19.0))), Value(87.0), Value(((-64.0) + (i_51452 * 19.0)))}; invoke(t100089, NM(49), SITE(66112), t100090, uint32_t(6)); }); });
} }
(void)({ const Value t100091 = p_51449; ({ const Value t100092[] = {TX(5633), Value(87.0), Value(22.0), Value(7.0), TX(5673), made(SHAPE(1309), {Value(5.6), Value(28.0)})}; invoke(t100091, NM(440), SITE(66113), t100092, uint32_t(6)); }); });
(void)({ const Value t100093 = p_51449; ({ const Value t100094[] = {Value(103.0), Value((-68.0)), Value(22.0), Value(40.0), Value(2.0), TX(5666), TX(5664)}; invoke(t100093, NM(476), SITE(66114), t100094, uint32_t(7)); }); });
(void)({ const Value t100095 = p_51449; ({ const Value t100096[] = {TX(5610), Value(114.0), Value((-21.0)), Value(7.0), TX(5673), made(SHAPE(1309), {Value(5.6), Value(24.0)})}; invoke(t100095, NM(440), SITE(66115), t100096, uint32_t(6)); }); });
{ double i_51453 = 0.0;
for (; (i_51453 < 3.0); (i_51453 = (i_51453 + 1.0))) {
{
Value a2_51454 = ({ const Value t100098[] = {Value(((-38.0) + (i_51453 * 38.0)))}; call(clk2_51218, undefined, t100098, uint32_t(1)); });
(void)({ const Value t100099 = p_51449; ({ const Value t100100[] = {TX(5668), Value(1.4), Value((114.0 + (std::cos(num(a2_51454)) * 15.0))), Value(((-38.0) + (std::sin(num(a2_51454)) * 26.0))), Value((114.0 + (std::cos(num(a2_51454)) * 11.0))), Value(((-38.0) + (std::sin(num(a2_51454)) * 20.0)))}; invoke(t100099, NM(49), SITE(66116), t100100, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 3113
Value w7286(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_52177 = c.fn->held_()[0]; const Value clk2_51218 = c.fn->held_()[1]; const Value clamp64_51220 = c.fn->held_()[2]; const Value N8_52182 = c.fn->held_()[3]; const Value hub2_52183 = c.fn->held_()[4];  Value f3_52184 = c[0]; Value i_52185 = c[1]; 
const Value t101982 = listOf(element(get(self, NM(1253), SITE(67223)), i_52185)); Value X_52186 = element(t101982, 0.0); Value y_52187 = element(t101982, 1.0); Value r4_52188 = element(t101982, 5.0); double q2_52189 = (num(r4_52188) / 26.0);
(void)({ const Value t101983 = p_52177; ({ const Value t101984[] = {X_52186, y_52187, ({ const Value t101985[] = {Value(((-120.0) + (240.0 * num(({ const Value t101986[] = {f3_52184, Value((-0.02)), Value(1.02)}; call(clamp64_51220, undefined, t101986, uint32_t(3)); })))))}; call(clk2_51218, undefined, t101985, uint32_t(1)); }), TX(5566), Value((21.0 * q2_52189)), Value(2.2), N8_52182, Value(0.0), made(SHAPE(1310), {Value(1.0)})}; invoke(t101983, NM(1512), SITE(67224), t101984, uint32_t(9)); }); });
(void)({ const Value t101987 = p_52177; ({ const Value t101988[] = {X_52186, y_52187, Value((5.0 * q2_52189)), hub2_52183}; invoke(t101987, NM(349), SITE(67225), t101988, uint32_t(4)); }); });
(void)({ const Value t101989 = p_52177; ({ const Value t101990[] = {X_52186, y_52187, Value((5.0 * q2_52189)), Value(0.7), TX(6018)}; invoke(t101989, NM(48), SITE(67226), t101990, uint32_t(5)); }); });
return undefined;
}
// weave 4752
Value w7397(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_52903 = c[0]; Value t_52904 = c[1]; Value w_52905 = c[2]; Value h4_52906 = c[3]; Value t103395 = c[4]; if (t103395.undef()) t103395 = Value(4.0); Value k_52907 = t103395; 
Value x_52908 = get(self, NM(7), SITE(68080));
(void)({ const Value t103396 = x_52908; invoke(t103396, NM(35), SITE(68081), nullptr, uint32_t(0)); });
(void)({ const Value t103397 = x_52908; invoke(t103397, NM(121), SITE(68082), nullptr, uint32_t(0)); });
(void)({ const Value t103398 = self; ({ const Value t103399[] = {l_52903, t_52904, w_52905, h4_52906, TX(676)}; invoke(t103398, NM(120), SITE(68083), t103399, uint32_t(5)); }); });
{ double j_52909 = 0.0;
for (; less(Value((j_52909 * num(k_52907))), h4_52906, 0); (j_52909 = (j_52909 + 1.0))) {
{ double i_52910 = double(i32(j_52909) & i32(1.0));
for (; less(Value((i_52910 * num(k_52907))), w_52905, 0); (void)(i_52910 = (i_52910 + 2.0))) {
(void)({ const Value t103402 = self; ({ const Value t103403[] = {add(l_52903, Value((i_52910 * num(k_52907)))), add(t_52904, Value((j_52909 * num(k_52907)))), k_52907, k_52907, (truthy(double(i32(j_52909) & i32(2.0))) ? TX(6097) : TX(6156))}; invoke(t103402, NM(120), SITE(68084), t103403, uint32_t(5)); }); });
} }
} }
(void)({ const Value t103404 = x_52908; invoke(t103404, NM(40), SITE(68085), nullptr, uint32_t(0)); });
return undefined;
}
// live 6338
Value w7546(const Call& c) { Globals& G = *now_; (void)c;     Value p_53675 = c[0]; Value S44_53676 = c[1]; Value D11_53677 = c[2]; Value v_53678 = c[3]; 
Value t_53679 = get(v_53678, NM(174), SITE(69612));
(void)({ const Value t105789 = listed({({ const Value t105784[] = {t_53679, D11_53677}; call(G.press_158, undefined, t105784, uint32_t(2)); }), ({ const Value t105785[] = {t_53679}; call(G.oilP_154, undefined, t105785, uint32_t(1)); }), ({ const Value t105786[] = {t_53679}; call(G.volt_159, undefined, t105786, uint32_t(1)); }), ({ const Value t105787[] = {t_53679}; call(G.water_156, undefined, t105787, uint32_t(1)); }), ({ const Value t105788[] = {t_53679, D11_53677}; call(G.fuel_157, undefined, t105788, uint32_t(2)); })}); ({ const Value t105790[] = {Value(function(w7547, "", 2, {p_53675}, 2))}; invoke(t105789, NM(21), SITE(69613), t105790, uint32_t(1)); }); });
(void)({ const Value t105791 = p_53675; ({ const Value t105792[] = {get(v_53678, NM(38), SITE(69614)), Value((-25.0)), Value(68.8), Value(11.0), ({ const Value t105793 = v_53678; ({ const Value t105794[] = {TX(6017), TX(6397)}; invoke(t105793, NM(190), SITE(69615), t105794, uint32_t(2)); }); }), ({ Obj* t105795 = object(2); copyInto(t105795, G.SANS_166); t105795->put(NM(1960), Value(15.0)); Value{t105795}; })}; invoke(t105791, NM(2732), SITE(69616), t105792, uint32_t(6)); }); });
(void)({ const Value t105796 = p_53675; ({ const Value t105797[] = {get(v_53678, NM(1110), SITE(69617)), Value(1.0), Value(68.8), Value(10.5), TX(6017), ({ Obj* t105798 = object(2); copyInto(t105798, G.SANS_166); t105798->put(NM(1960), Value(21.0)); Value{t105798}; })}; invoke(t105796, NM(2732), SITE(69618), t105797, uint32_t(6)); }); });
(void)({ const Value t105799 = p_53675; ({ const Value t105800[] = {get(v_53678, NM(2740), SITE(69619)), Value(24.0), Value(69.2), Value(6.0), TX(6395), made(SHAPE(1299), {Value(19.0)})}; invoke(t105799, NM(39), SITE(69620), t105800, uint32_t(6)); }); });
(void)({ const Value t105801 = p_53675; ({ const Value t105802[] = {Value(0.0), Value(4.0), ({ const Value t105803 = p_53675; ({ const Value t105804[] = {S44_53676, get(v_53678, NM(0), SITE(69621))}; invoke(t105803, NM(1502), SITE(69622), t105804, uint32_t(2)); }); }), TX(5537), Value(47.0), Value(4.4), TX(5562), Value(9.0)}; invoke(t105801, NM(1512), SITE(69623), t105802, uint32_t(8)); }); });
(void)({ const Value t105805 = p_53675; ({ const Value t105806[] = {Value(0.0), Value(4.0), Value(7.0), ({ const Value t105807 = p_53675; ({ const Value t105808[] = {Value(0.0), Value(4.0), Value(7.0)}; invoke(t105807, NM(312), SITE(69624), t105808, uint32_t(3)); }); })}; invoke(t105805, NM(349), SITE(69625), t105806, uint32_t(4)); }); });
return undefined;
}
// function 6433
Value w7558(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value v_53717 = c.fn->held_()[0]; const Value S44_53715 = c.fn->held_()[1]; const Value p_53714 = c.fn->held_()[2];  Value i_53719 = c[0]; Value f4_53720 = c[1]; 
if (truthy(({ const Value t105948 = v_53717; ({ const Value t105949[] = {Value((num(f4_53720) * num(get(S44_53715, NM(130), SITE(69716)))))}; invoke(t105948, NM(66), SITE(69717), t105949, uint32_t(1)); }); }))) {
(void)({ const Value t105950 = self; ({ const Value t105951[] = {p_53714, f4_53720, (({ double t105952 = (num(f4_53720) * num(get(S44_53715, NM(130), SITE(69718)))); less(Value(t105952), get(S44_53715, NM(24), SITE(69719)), 3); }) ? TX(6563) : TX(6571))}; invoke(t105950, NM(1726), SITE(69720), t105951, uint32_t(3)); }); });
}
return undefined;
}
// small 6997
Value w7624(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t106708 = get(self, NM(103), SITE(70247)); needObject(t106708); Value w_53967 = get(t106708, NM(4), SITE(70248)); Value h4_53968 = get(t106708, NM(140), SITE(70249)); Value D11_53969 = get(self, NM(550), SITE(70250)); Value S44_53970 = get(self, NM(846), SITE(70251)); Value i_53971 = ({ const Value t106709[] = {get(get(self, NM(1137), SITE(70252)), NM(495), SITE(70253))}; call(G.bodyOf_127, undefined, t106709, uint32_t(1)); }); Value G22_53972 = ({ const Value t106710[] = {w_53967, h4_53968, get(G.HUD_71, NM(136), SITE(70254))}; call(G.group_96, undefined, t106710, uint32_t(3)); }); Value side8_53973 = made(SHAPE(1378), {Value(({ double t106711 = (num(get(G22_53972, NM(550), SITE(70255))) / 2.0); (t106711 + (truthy(get(G22_53972, NM(145), SITE(70256))) ? 6.0 : 2.0)); })), add(get(G22_53972, NM(550), SITE(70257)), Value(6.0)), Value((truthy(get(G22_53972, NM(145), SITE(70260))) ? 0.0 : (({ Value t106712 = get(G22_53972, NM(186), SITE(70258)); (num(t106712) - (num(get(G22_53972, NM(542), SITE(70259))) / 2.0)); }) - 17.0))), h4_53968, G22_53972});
if (truthy(get(G.HUD_71, NM(136), SITE(70261)))) {
{
double H7_53978 = std::floor(({ Value t106714 = get(G22_53972, NM(542), SITE(70262)); Jmin(num(t106714), ({ Value t106713 = get(G22_53972, NM(550), SITE(70263)); (num(t106713) / num(get(D11_53969, NM(2728), SITE(70264)))); })); })); double k2_53979 = (H7_53978 / 200.0); Value cy_53980 = get(G22_53972, NM(186), SITE(70265));
return ({ Obj* t106715 = object(7); t106715->put(NM(331), get(G22_53972, NM(302), SITE(70266))); t106715->put(NM(330), cy_53980); t106715->put(NM(152), Value(k2_53979)); t106715->put(NM(2767), listed({made(SHAPE(1379), {get(G22_53972, NM(302), SITE(70267)), cy_53980, Value(k2_53979)})})); t106715->put(NM(542), Value(H7_53978)); copyInto(t106715, side8_53973); t106715->put(NM(13), Value(((num(cy_53980) - (H7_53978 / 2.0)) - 17.0))); Value{t106715}; });
}
}
Value P15_53974 = element(G.PAIR_181, i_53971); Value q2_53975 = ({ const Value t106718 = P15_53974; truthy(t106718) ? t106718 : listed({get(S44_53970, NM(7), SITE(70268)), get(S44_53970, NM(8), SITE(70269)), Value(({ double t106717 = (num(get(S44_53970, NM(61), SITE(70270))) * 1.17); (t106717 * num(({ const Value t106716 = element(G.CLEAN_180, i_53971); truthy(t106716) ? t106716 : Value(1.0); }))); }))}); }); double d_53976 = ({ Value t106719 = get(G22_53972, NM(550), SITE(70271)); Jmin(num(t106719), num(get(G22_53972, NM(542), SITE(70272)))); }); double k_53977 = ((d_53976 / 2.0) / num(element(q2_53975, 2.0)));
return ({ Obj* t106720 = object(7); t106720->put(NM(331), get(G22_53972, NM(302), SITE(70273))); t106720->put(NM(330), get(G22_53972, NM(186), SITE(70274))); t106720->put(NM(152), Value(k_53977)); t106720->put(NM(2767), listed({made(SHAPE(1380), {Value(({ Value t106721 = get(G22_53972, NM(302), SITE(70275)); (num(t106721) - (num(element(q2_53975, 0.0)) * k_53977)); })), Value(({ Value t106722 = get(G22_53972, NM(186), SITE(70276)); (num(t106722) - (num(element(q2_53975, 1.0)) * k_53977)); })), Value(k_53977), get(G22_53972, NM(302), SITE(70277)), get(G22_53972, NM(186), SITE(70278)), Value((d_53976 / 2.0))})})); t106720->put(NM(542), Value(d_53976)); copyInto(t106720, side8_53973); t106720->put(NM(13), Value(((num(get(G22_53972, NM(186), SITE(70279))) - (d_53976 / 2.0)) - 16.0))); Value{t106720}; });
}
// function 8007
Value w7725(const Call& c) { (void)c;     Value c2_54498 = c[0]; 
return ({ Value t107789 = get(c2_54498, NM(7), SITE(71367)); add(t107789, f7723(c2_54498)); });
}
// function 8813
Value w7836(const Call& c) { (void)c;     Value q2_54979 = c[0]; 
return ({ const Value t109106 = global(NM(2604), SITE(72675)); ({ const Value t109107[] = {q2_54979}; invoke(t109106, NM(2605), SITE(72676), t109107, uint32_t(1)); }); });
}
// function 8959
Value w7857(const Call& c) { (void)c;     Value p_55031 = c[0]; 
return Value(less(element(p_55031, 1.0), Value(0.999), 0));
}
// road 9907
Value w7919(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_55314 = c[0]; 
(void)({ const Value t109848 = K2_55314; set(self, NM(1195), t109848, SITE(73190)); t109848; });
Value q2_55315 = ({ const Value t109849[] = {Value(std::fabs(num(get(K2_55314, NM(296), SITE(73191))))), Value(6.0), Value(26.0)}; call(G.ease_267, undefined, t109849, uint32_t(3)); });
if ((!truthy(get(self, NM(1579), SITE(73192))) || less(q2_55315, Value(0.02), 0))) {
return undefined;
}
const Value t109850 = K2_55314; needObject(t109850); Value c2_55316 = get(t109850, NM(186), SITE(73193)); Value PX_55317 = get(t109850, NM(592), SITE(73194)); Value PY_55318 = get(t109850, NM(593), SITE(73195)); Value world_55319 = get(t109850, NM(500), SITE(73196)); Value X0_55320 = get(t109850, NM(498), SITE(73197)); Value X1_55321 = get(t109850, NM(499), SITE(73198)); Value css12_55322 = get(t109850, NM(555), SITE(73199)); Value mixc18_55323 = get(t109850, NM(556), SITE(73200)); Value L5_55324 = get(t109850, NM(207), SITE(73201)); Value s0_55325 = get(t109850, NM(103), SITE(73202)); double sm_55326 = (std::fabs(num(get(K2_55314, NM(296), SITE(73203)))) * 0.034); Value q0_55327 = ({ const Value t109851 = world_55319; ({ const Value t109852[] = {s0_55325}; invoke(t109851, NM(497), SITE(73204), t109852, uint32_t(1)); }); }); Value Z7_55328 = ({ const Value t109853 = G.STREAKS_320; ({ const Value t109854[] = {Value(0.0), Value((2.0 + (2.0 * Jround(num(({ Value t109857 = ({ const Value t109855[] = {q0_55327, Value(1.0)}; call(G.lanesOf_300, undefined, t109855, uint32_t(2)); }); add(t109857, ({ const Value t109856[] = {q0_55327, Value((-1.0))}; call(G.lanesOf_300, undefined, t109856, uint32_t(2)); })); }))))))}; invoke(t109853, NM(74), SITE(73205), t109854, uint32_t(2)); }); });
for (Walk t109858(listed({Value(0.0), Value(1.0)})); t109858.next();) { Value two11_55329 = t109858.now();
{
(void)({ const Value t109859 = c2_55316; invoke(t109859, NM(119), SITE(73206), nullptr, uint32_t(0)); });
{ Value e_55330 = two11_55329;
for (; ({ Value t109861 = e_55330; less(t109861, lengthOf(Z7_55328, SITE(73207)), 0); }); (void)(e_55330 = add(e_55330, Value(2.0)))) {
{
const Value t109862 = listOf(element(Z7_55328, e_55330)); Value lane3_55331 = element(t109862, 0.0); Value side8_55332 = element(t109862, 1.0); double gap3_55333 = (9.0 + (3.0 * num(e_55330))); Value n__55334 = ({ const Value t109863[] = {q0_55327, Value(1.0)}; call(G.lanesOf_300, undefined, t109863, uint32_t(2)); });
{ double i_55335 = std::floor(((num(X0_55320) - 4.0) / gap3_55333));
for (; ({ double t109865 = (i_55335 * gap3_55333); less(Value(t109865), add(X1_55321, Value(4.0)), 0); }); (i_55335 = (i_55335 + 1.0))) {
{
Value r4_55336 = ({ const Value t109866[] = {get(world_55319, NM(492), SITE(73208)), add(Value(1500.0), e_55330), Value(i_55335)}; call(G.hash_268, undefined, t109866, uint32_t(3)); });
if (less(r4_55336, Value(0.72), 1)) {
continue;
}
double X_55337 = (({ double t109867 = i_55335; (t109867 + (num(r4_55336) / 0.72)); }) * gap3_55333); Value z_55338 = ({ const Value t109868[] = {({ const Value t109869 = world_55319; ({ const Value t109870[] = {Value(X_55337)}; invoke(t109869, NM(497), SITE(73209), t109870, uint32_t(1)); }); }), lane3_55331, side8_55332, n__55334}; call(G.streak_321, undefined, t109868, uint32_t(4)); }); double l_55339 = (0.25 + (sm_55326 * (0.6 + (0.72 * num(({ const Value t109871[] = {get(world_55319, NM(492), SITE(73210)), add(Value(1510.0), e_55330), Value(i_55335)}; call(G.hash_268, undefined, t109871, uint32_t(3)); })))))); Value a2_55340 = ({ const Value t109872[] = {Value((X_55337 - l_55339)), z_55338}; call(PX_55317, undefined, t109872, uint32_t(2)); }); Value b_55341 = ({ const Value t109873[] = {Value((X_55337 + l_55339)), z_55338}; call(PX_55317, undefined, t109873, uint32_t(2)); });
if ((less(b_55341, get(get(K2_55314, NM(476), SITE(73211)), NM(7), SITE(73212)), 0) || less(a2_55340, get(K2_55314, NM(595), SITE(73213)), 1))) {
continue;
}
(void)({ const Value t109874 = c2_55316; ({ const Value t109875[] = {a2_55340, ({ const Value t109876[] = {({ const Value t109877 = world_55319; ({ const Value t109878[] = {Value((X_55337 - l_55339))}; invoke(t109877, NM(42), SITE(73214), t109878, uint32_t(1)); }); }), z_55338}; call(PY_55318, undefined, t109876, uint32_t(2)); })}; invoke(t109874, NM(326), SITE(73215), t109875, uint32_t(2)); }); });
(void)({ const Value t109879 = c2_55316; ({ const Value t109880[] = {b_55341, ({ const Value t109881[] = {({ const Value t109882 = world_55319; ({ const Value t109883[] = {Value((X_55337 + l_55339))}; invoke(t109882, NM(42), SITE(73216), t109883, uint32_t(1)); }); }), z_55338}; call(PY_55318, undefined, t109881, uint32_t(2)); })}; invoke(t109879, NM(276), SITE(73217), t109880, uint32_t(2)); }); });
}
} }
}
} }
(void)({ const Value t109887 = ({ const Value t109884[] = {(truthy(two11_55329) ? ({ const Value t109885[] = {get(L5_55324, NM(49), SITE(73218)), G.WHITE_319, Value((0.3 * num(get(L5_55324, NM(576), SITE(73219)))))}; call(mixc18_55323, undefined, t109885, uint32_t(3)); }) : G.BLACK_318), Value(({ double t109886 = ((truthy(two11_55329) ? 0.13 : 0.3) * num(q2_55315)); (t109886 * (0.45 + (0.55 * Jmax(num(get(L5_55324, NM(576), SITE(73220))), 0.3)))); }))}; call(css12_55322, undefined, t109884, uint32_t(2)); }); set(c2_55316, NM(289), t109887, SITE(73221)); t109887; });
(void)({ const double t109888 = 1.1; set(c2_55316, NM(290), Value(t109888), SITE(73222)); t109888; });
(void)({ const Value t109889 = c2_55316; invoke(t109889, NM(291), SITE(73223), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t109890 = self; ({ const Value t109891[] = {K2_55314, q2_55315}; invoke(t109890, NM(1977), SITE(73224), t109891, uint32_t(2)); }); });
return undefined;
}
// glint 10149
Value w7935(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_55570 = c[0]; Value x_55571 = c[1]; Value y_55572 = c[2]; Value k_55573 = c[3]; Value len3_55574 = c[4]; Value high4_55575 = c[5]; Value s2_55576 = c[6]; 
double v_55577 = std::fabs(num(get(self, NM(296), SITE(73544))));
if (((!truthy(get(self, NM(1579), SITE(73545))) || (v_55577 < 2.0)) || !truthy(get(self, NM(1195), SITE(73546))))) {
return undefined;
}
const Value t110262 = get(self, NM(1195), SITE(73547)); needObject(t110262); Value css12_55578 = get(t110262, NM(555), SITE(73548)); Value WARM29_55579 = get(t110262, NM(866), SITE(73549)); double X_55580 = ((Jround((num(s2_55576) / 12.0)) * 12.0) - num(s2_55576)); double a2_55581 = ({ double t110265 = (0.5 * (1.0 - (0.55 * num(({ const Value t110263[] = {Value(v_55577), Value(10.0), Value(60.0)}; call(G.ease_267, undefined, t110263, uint32_t(3)); }))))); (t110265 * (1.0 - num(({ const Value t110264[] = {Value(std::fabs(X_55580)), Value((num(len3_55574) * 0.4)), Value(((num(len3_55574) * 0.5) + 1.4))}; call(G.ease_267, undefined, t110264, uint32_t(3)); })))); });
if ((a2_55581 < 0.02)) {
return undefined;
}
(void)({ const Value t110266 = c2_55570; invoke(t110266, NM(35), SITE(73550), nullptr, uint32_t(0)); });
(void)({ const Value t110267 = TX(742); set(c2_55570, NM(517), t110267, SITE(73551)); t110267; });
double w_55582 = ((0.8 + (v_55577 * 0.012)) * num(k_55573)); Value px3_55583 = add(x_55571, Value((num(({ const Value t110268[] = {Value(X_55580), Value(((-num(len3_55574)) * 0.46)), Value((num(len3_55574) * 0.46))}; call(G.clamp4_264, undefined, t110268, uint32_t(3)); })) * num(k_55573)))); Value g_55584 = ({ const Value t110269 = c2_55570; ({ const Value t110270[] = {Value((num(px3_55583) - w_55582)), Value(0.0), add(px3_55583, Value(w_55582)), Value(0.0)}; invoke(t110269, NM(301), SITE(73552), t110270, uint32_t(4)); }); });
(void)({ const Value t110271 = g_55584; ({ const Value t110272[] = {Value(0.0), ({ const Value t110273[] = {WARM29_55579, Value(0.0)}; call(css12_55578, undefined, t110273, uint32_t(2)); })}; invoke(t110271, NM(45), SITE(73553), t110272, uint32_t(2)); }); });
(void)({ const Value t110274 = g_55584; ({ const Value t110275[] = {Value(0.5), ({ const Value t110276[] = {WARM29_55579, Value(a2_55581)}; call(css12_55578, undefined, t110276, uint32_t(2)); })}; invoke(t110274, NM(45), SITE(73554), t110275, uint32_t(2)); }); });
(void)({ const Value t110277 = g_55584; ({ const Value t110278[] = {Value(1.0), ({ const Value t110279[] = {WARM29_55579, Value(0.0)}; call(css12_55578, undefined, t110279, uint32_t(2)); })}; invoke(t110277, NM(45), SITE(73555), t110278, uint32_t(2)); }); });
(void)({ const Value t110280 = g_55584; set(c2_55570, NM(27), t110280, SITE(73556)); t110280; });
(void)({ const Value t110281 = c2_55570; ({ const Value t110282[] = {Value((num(px3_55583) - w_55582)), Value((num(y_55572) - ({ double t110283 = (num(high4_55575) * num(k_55573)); (t110283 * ((std::fabs(X_55580) < (num(len3_55574) * 0.22)) ? 1.0 : 0.68)); }))), Value((w_55582 * 2.0)), Value(1.4)}; invoke(t110281, NM(46), SITE(73557), t110282, uint32_t(4)); }); });
(void)({ const Value t110284 = c2_55570; invoke(t110284, NM(40), SITE(73558), nullptr, uint32_t(0)); });
return undefined;
}
// function 10210
Value w7944(const Call& c) { Globals& G = *now_; (void)c;     const Value t110294 = listOf(c[0]); Value m3_55603 = element(t110294, 0.0); Value d_55604 = element(t110294, 1.0); 
return listed({add(TX(6836), m3_55603), ({ const Value t110295[] = {Value(34.0), glue({TX(6837), d_55604, TX(3001)})}; call(G.pic_352, undefined, t110295, uint32_t(2)); })});
}
// function 10766
Value w8011(const Call& c) { Globals& G = *now_; (void)c;   Box* e_55884 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value P15_55885 = c[0]; Value w_55886 = c[1]; Value h4_55887 = c[2]; 
Value q2_55888 = ({ const Value t110833 = ({ Value t110832 = G.TIN_402; element(t110832, e_55884->v); }); ({ const Value t110834[] = {Value(function(w8012, "", 1, {}, 2))}; invoke(t110833, NM(16), SITE(73839), t110834, uint32_t(1)); }); }); Value d_55889 = ({ const Value t110835[] = {Value((num(w_55886) / 2.0)), Value(((num(h4_55887) / 2.0) + 1.0)), Value(18.4)}; call(G.ov_401, undefined, t110835, uint32_t(3)); });
(void)({ const Value t110836 = P15_55885; ({ const Value t110837[] = {d_55889, q2_55888}; invoke(t110836, NM(116), SITE(73840), t110837, uint32_t(2)); }); });
(void)({ const Value t110838 = P15_55885; ({ const Value t110839[] = {d_55889, Value(2.0), Value((num(h4_55887) - 2.0)), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.5), TX(70), Value(0.04)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t110838, NM(127), SITE(73841), t110839, uint32_t(4)); }); });
(void)({ const Value t110840 = P15_55885; ({ const Value t110841[] = {({ const Value t110842[] = {Value((num(w_55886) * 0.36)), Value((num(h4_55887) * 0.68)), Value(3.6), Value(5.0)}; call(G.ov_401, undefined, t110842, uint32_t(4)); }), TX(92), Value(0.6)}; invoke(t110840, NM(116), SITE(73842), t110841, uint32_t(3)); }); });
(void)({ const Value t110843 = P15_55885; ({ const Value t110844[] = {glue({TX(89), Value(((num(w_55886) / 2.0) - 2.4)), TX(6916), Value(((num(w_55886) / 2.0) + 2.4)), TX(6916), Value((num(w_55886) / 2.0)), TX(6917)}), ({ const Value t110845 = q2_55888; ({ const Value t110846[] = {Value(function(w8013, "", 1, {}, 2))}; invoke(t110845, NM(16), SITE(73843), t110846, uint32_t(1)); }); })}; invoke(t110843, NM(116), SITE(73844), t110844, uint32_t(2)); }); });
return undefined;
}
// built 11189
Value w8051(const Call& c) { Globals& G = *now_; (void)c;     Value K2_56063 = c[0]; 

(void)({ const Value t111085 = K2_56063; ({ const Value t111086[] = {listed({Value(44.0), Value(53.0), Value(10.0)}), listed({Value(236.0), Value(0.0), Value(9.0)})}; invoke(t111085, NM(1853), SITE(73917), t111086, uint32_t(2)); }); });
(void)({ const Value t111087[] = {K2_56063, Value(100.0), Value(21.0), Value(0.0), Value(9.0), TX(6928)}; call(G.roll_435, undefined, t111087, uint32_t(6)); });
(void)({ const Value t111088[] = {Value(function(w8054, "", 1, {K2_56063}, 2))}; call(G.both_434, undefined, t111088, uint32_t(1)); });
(void)({ const Value t111089[] = {Value(function(w8055, "", 1, {K2_56063}, 2))}; call(G.both_434, undefined, t111089, uint32_t(1)); });
(void)({ const Value t111090 = K2_56063; ({ const Value t111091[] = {listed({listed({Value(78.0), Value(44.0), Value(0.0), Value(4.0), Value(8.0)}), listed({Value(100.0), Value(46.0), Value(0.0), Value(4.0), Value(8.0)}), listed({Value(118.0), Value(38.0), Value(0.0), Value(3.0), Value(8.0)})}), G.GREEN_424, Value(10.0), Value(1.0), Value(0.4)}; invoke(t111090, NM(570), SITE(73918), t111091, uint32_t(5)); }); });
(void)({ const Value t111092 = K2_56063; ({ const Value t111093[] = {listed({listed({Value(104.0), Value(44.0), Value(0.0), Value(14.0), Value(16.0)}), listed({Value(101.0), Value(56.0), Value(0.0), Value(20.0), Value(34.0)}), listed({Value(92.0), Value(74.0), Value(0.0), Value(24.0), Value(50.0)}), listed({Value(78.0), Value(94.0), Value(0.0), Value(18.0), Value(60.0)}), listed({Value(74.0), Value(100.0), Value(0.0), Value(14.0), Value(60.0)})}), G.GREEN_424, Value(18.0), Value(1.0), Value(0.25)}; invoke(t111092, NM(570), SITE(73919), t111093, uint32_t(5)); }); });
(void)({ const Value t111094 = K2_56063; ({ const Value t111095[] = {listed({listed({Value(112.0), Value(74.0), Value(0.0), Value(10.0), Value(10.0)}), listed({Value(121.0), Value(74.0), Value(0.0), Value(10.0), Value(10.0)})}), G.CHROME_417, Value(14.0), Value(1.0), Value(0.1)}; invoke(t111094, NM(570), SITE(73920), t111095, uint32_t(5)); }); });
(void)({ const Value t111096 = K2_56063; ({ const Value t111097[] = {listed({listed({Value(122.4), Value(65.0), Value((-9.0))}), listed({Value(122.4), Value(65.0), Value(9.0)}), listed({Value(122.4), Value(83.0), Value(9.0)}), listed({Value(122.4), Value(83.0), Value((-9.0))})}), TX(132), listed({Value(1.0), Value(0.0), Value(0.0)})}; invoke(t111096, NM(1961), SITE(73921), t111097, uint32_t(3)); }); });
(void)({ const Value t111098[] = {Value(function(w8056, "", 1, {K2_56063}, 2))}; call(G.both_434, undefined, t111098, uint32_t(1)); });
(void)({ const Value t111099 = K2_56063; ({ const Value t111100[] = {listed({listed({Value(86.0), Value(100.0), Value((-57.0))}), listed({Value(86.0), Value(100.0), Value(57.0)}), listed({Value(68.0), Value(152.0), Value(54.0)}), listed({Value(68.0), Value(152.0), Value((-54.0))})}), TX(132), ({ const Value t111101[] = {listed({Value(0.94), Value(0.33), Value(0.0)})}; call(G.unit_430, undefined, t111101, uint32_t(1)); })}; invoke(t111099, NM(1961), SITE(73922), t111100, uint32_t(3)); }); });
(void)({ const Value t111102[] = {Value(function(w8057, "", 1, {K2_56063}, 2))}; call(G.both_434, undefined, t111102, uint32_t(1)); });
(void)({ const Value t111103[] = {K2_56063, listed({Value(87.0), Value(100.0), Value((-58.0))}), listed({Value(87.0), Value(100.0), Value(58.0)}), Value(2.2), G.DARK3_418}; call(G.rod_433, undefined, t111103, uint32_t(5)); });
(void)({ const Value t111104[] = {K2_56063, Value((-132.0)), Value(30.0), Value((-56.0)), Value(78.0), Value(34.0), Value(56.0), G.FLOOR_422}; call(G.box2_432, undefined, t111104, uint32_t(8)); });
(void)({ const Value t111105[] = {Value(function(w8058, "", 1, {K2_56063}, 2))}; call(G.both_434, undefined, t111105, uint32_t(1)); });
(void)({ const Value t111106[] = {K2_56063, Value((-134.0)), Value(34.0), Value((-58.0)), Value((-130.0)), Value(92.0), Value(58.0), G.GREEN_424}; call(G.box2_432, undefined, t111106, uint32_t(8)); });
Value side8_56066 = f8059(171.0, 63.0);
(void)({ const Value t111107[] = {K2_56063, listed({listed({Value((-134.0)), f8059(166.0, 61.0)}), listed({Value((-120.0)), side8_56066}), listed({Value((-84.0)), side8_56066})}), G.YELLOW_425, listed({Value((-100.0)), Value(100.0)})}; call(G.skin_436, undefined, t111107, uint32_t(4)); });
(void)({ const Value t111108[] = {K2_56063, listed({listed({Value((-84.0)), ({ const Value t111109 = side8_56066; ({ const Value t111110[] = {Value(2.0), Value(12.0)}; invoke(t111109, NM(74), SITE(73923), t111110, uint32_t(2)); }); })}), listed({Value(40.0), ({ const Value t111111 = f8059(173.0, 62.0); ({ const Value t111112[] = {Value(2.0), Value(12.0)}; invoke(t111111, NM(74), SITE(73924), t111112, uint32_t(2)); }); })}), listed({Value(76.0), ({ const Value t111113 = f8059(163.0, 58.0); ({ const Value t111114[] = {Value(2.0), Value(12.0)}; invoke(t111113, NM(74), SITE(73925), t111114, uint32_t(2)); }); })})}), G.YELLOW_425, listed({Value(0.0), Value(100.0)})}; call(G.skin_436, undefined, t111108, uint32_t(4)); });
Value E2_56067 = f8059(166.0, 61.0); Value pc_56068 = listed({Value((-134.6)), Value(95.0), Value(0.0)});
{ double i_56085 = 0.0;
for (; ({ double t111116 = i_56085; (t111116 < ((num(lengthOf(E2_56067, SITE(73926))) / 2.0) - 1.0)); }); (i_56085 = (i_56085 + 1.0))) {
{
const Value t111117 = listOf(element(E2_56067, i_56085)); Value z_56086 = element(t111117, 0.0); Value y_56087 = element(t111117, 1.0); const Value t111118 = listOf(element(E2_56067, (i_56085 + 1.0))); Value z1_56088 = element(t111118, 0.0); Value y12_56089 = element(t111118, 1.0);
(void)({ const Value t111119 = K2_56063; ({ const Value t111120[] = {listed({listed({element(pc_56068, 0.0), y_56087, Value((-num(z_56086)))}), listed({element(pc_56068, 0.0), y_56087, z_56086}), listed({element(pc_56068, 0.0), y12_56089, z1_56088}), listed({element(pc_56068, 0.0), y12_56089, Value((-num(z1_56088)))})}), TX(104), listed({Value((-1.0)), Value(0.0), Value(0.0)})}; invoke(t111119, NM(1961), SITE(73927), t111120, uint32_t(3)); }); });
}
} }
(void)({ const Value t111121 = K2_56063; ({ const Value t111122[] = {listed({listed({Value((-134.6)), Value(35.0), Value((-64.0))}), listed({Value((-134.6)), Value(35.0), Value(64.0)}), listed({Value((-134.6)), Value(95.0), Value(64.0)}), listed({Value((-134.6)), Value(95.0), Value((-64.0))})}), TX(104), listed({Value((-1.0)), Value(0.0), Value(0.0)})}; invoke(t111121, NM(1961), SITE(73928), t111122, uint32_t(3)); }); });
(void)({ const Value t111123 = K2_56063; ({ const Value t111124[] = {listed({listed({Value((-52.0)), Value(60.0), Value((-56.0)), Value(6.0), Value(22.0)}), listed({Value((-52.0)), Value(60.0), Value(56.0), Value(6.0), Value(22.0)})}), G.DARK3_418, Value(10.0), Value(1.0), Value(0.1)}; invoke(t111123, NM(570), SITE(73929), t111124, uint32_t(5)); }); });
(void)({ const Value t111125 = K2_56063; ({ const Value t111126[] = {listed({listed({Value((-80.0)), Value(66.0), Value(0.0), Value(6.0), Value(54.0)}), listed({Value((-86.0)), Value(112.0), Value(0.0), Value(5.0), Value(54.0)})}), G.DARK3_418, Value(12.0), Value(1.0), Value(0.4)}; invoke(t111125, NM(570), SITE(73930), t111126, uint32_t(5)); }); });
(void)({ const Value t111127[] = {K2_56063, Value(8.0), Value(34.0), Value((-16.0)), Value(40.0), Value(58.0), Value(16.0), G.DARK3_418}; call(G.box2_432, undefined, t111127, uint32_t(8)); });
(void)({ const Value t111128 = K2_56063; ({ const Value t111129[] = {listed({listed({Value(4.0), Value(64.0), Value(0.0), Value(5.0), Value(24.0)}), listed({Value(42.0), Value(64.0), Value(0.0), Value(5.0), Value(22.0)})}), G.DARK3_418, Value(10.0), Value(1.0), Value(0.4)}; invoke(t111128, NM(570), SITE(73931), t111129, uint32_t(5)); }); });
(void)({ const Value t111130[] = {K2_56063, listed({Value(84.0), Value(74.0), Value(0.0)}), listed({Value(70.0), Value(97.0), Value(0.0)}), Value(2.0), G.DARK3_418}; call(G.rod_433, undefined, t111130, uint32_t(5)); });
(void)({ const Value t111131[] = {K2_56063, listed({Value(66.0), Value(97.0), Value((-30.0))}), listed({Value(66.0), Value(97.0), Value(30.0)}), Value(1.7), G.DARK3_418}; call(G.rod_433, undefined, t111131, uint32_t(5)); });
(void)({ const Value t111132[] = {K2_56063, listed({Value((-138.0)), Value(33.0), Value((-56.0))}), listed({Value((-138.0)), Value(33.0), Value(56.0)}), Value(2.6), G.DARK3_418, Value(8.0)}; call(G.rod_433, undefined, t111132, uint32_t(6)); });
return undefined;
}
// back 12521
Value w8167(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56396 = c[0]; 
(void)({ const Value t112369 = P15_56396; ({ const Value t112370[] = {({ const Value t112371[] = {Value((-73.0)), Value(176.0), Value(73.0), Value(180.0)}; call(G.bx3_445, undefined, t112371, uint32_t(4)); }), TX(70), Value(0.35)}; invoke(t112369, NM(116), SITE(74287), t112370, uint32_t(3)); }); });
(void)({ const Value t112372[] = {P15_56396, ({ const Value t112373[] = {Value(119.0), Value(58.0), Value(164.0), Value(54.0), Value(6.0)}; call(G.pan_447, undefined, t112373, uint32_t(5)); }), Value(119.0), Value(164.0), Value(1.6)}; call(G.one_488, undefined, t112372, uint32_t(5)); });
(void)({ const Value t112374 = P15_56396; ({ const Value t112375[] = {({ const Value t112376[] = {Value(148.0), Value(55.4), Value(164.0), Value(54.0), Value(5.0)}; call(G.pan_447, undefined, t112376, uint32_t(5)); }), listed({Value(196.0), Value(190.0), Value(170.0)}), Value(0.3)}; invoke(t112374, NM(116), SITE(74288), t112375, uint32_t(3)); }); });
(void)({ const Value t112377[] = {P15_56396, ({ const Value t112378[] = {Value((-34.0)), Value(186.0), Value(34.0), Value(197.0), Value(4.0)}; call(G.bx3_445, undefined, t112378, uint32_t(5)); }), Value(186.0), Value(197.0), Value(1.0)}; call(G.one_488, undefined, t112377, uint32_t(5)); });
(void)({ const Value t112379[] = {P15_56396, ({ const Value t112380[] = {Value((-34.0)), Value(213.0), Value(34.0), Value(230.0), Value(4.0)}; call(G.bx3_445, undefined, t112380, uint32_t(5)); }), Value(213.0), Value(230.0), Value(1.4)}; call(G.one_488, undefined, t112379, uint32_t(5)); });
(void)({ const Value t112381 = P15_56396; ({ const Value t112382[] = {({ const Value t112383[] = {Value((-64.0)), Value(47.0), Value(64.0), Value(172.0), Value(5.0)}; call(G.bx3_445, undefined, t112383, uint32_t(5)); }), Value(0.6), TX(123), Value(0.6)}; invoke(t112381, NM(117), SITE(74289), t112382, uint32_t(4)); }); });
(void)({ const Value t112384 = P15_56396; ({ const Value t112385[] = {({ const Value t112386[] = {Value((-8.0)), Value(96.0), Value(8.0), Value(99.4), Value(1.0)}; call(G.bx3_445, undefined, t112386, uint32_t(5)); }), TX(119)}; invoke(t112384, NM(116), SITE(74290), t112385, uint32_t(2)); }); });
(void)({ const Value t112387[] = {P15_56396, listed({listed({Value(60.0), Value(60.0)}), listed({Value(71.5), Value(60.0)}), listed({Value(71.5), Value(86.0)}), listed({Value(60.0), Value(86.0)})}), TX(7014), Value(true), Value(1.4)}; call(G.lam_7232, undefined, t112387, uint32_t(5)); });
(void)({ const Value t112388[] = {P15_56396, Value(34.0), Value(47.0), TX(129), Value(73.0), Value(64.0)}; call(G.bump_7235, undefined, t112388, uint32_t(6)); });
(void)({ const Value t112389 = P15_56396; ({ const Value t112390[] = {Value(0.0), Value(74.0), Value(33.0), Value(16.5)}; invoke(t112389, NM(136), SITE(74291), t112390, uint32_t(4)); }); });
(void)({ const Value t112391 = P15_56396; ({ const Value t112392[] = {({ const Value t112393[] = {Value((-15.8)), Value(66.4), Value(15.8), Value(81.6), Value(1.0)}; call(G.bx3_445, undefined, t112393, uint32_t(5)); }), G.KEI_464}; invoke(t112391, NM(116), SITE(74292), t112392, uint32_t(2)); }); });
(void)({ const Value t112394 = P15_56396; ({ const Value t112395[] = {TX(287), ({ const Value t112396[] = {Value((-8.0)), Value(237.0), Value(8.0), Value(239.4), Value(1.0)}; call(G.bx3_445, undefined, t112396, uint32_t(5)); })}; invoke(t112394, NM(133), SITE(74293), t112395, uint32_t(2)); }); });
return undefined;
}
// function 12648
Value w8174(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_56411 = c.fn->held_()[0];   
return ({ const Value t112597 = P15_56411; ({ const Value t112598[] = {({ const Value t112599[] = {Value((-114.0)), Value(60.0), Value(114.0), Value(254.0)}; call(G.bx3_445, undefined, t112599, uint32_t(4)); }), TX(70), Value(0.34)}; invoke(t112597, NM(116), SITE(74352), t112598, uint32_t(3)); }); });
}
// lid 12678
Value w8175(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56415 = c[0]; 
(void)({ const Value t112600 = P15_56415; ({ const Value t112601[] = {({ const Value t112602[] = {listed({Value((-128.0)), Value(96.0)}), listed({Value(128.0), Value(96.0)}), listed({Value(128.0), Value(150.0)}), listed({Value(60.0), Value(176.0)}), listed({Value((-128.0)), Value(120.0)})}; call(G.pp_444, undefined, t112602, uint32_t(5)); }), TX(165), Value(0.85)}; invoke(t112600, NM(116), SITE(74353), t112601, uint32_t(3)); }); });
return undefined;
}
// first 14442
Value w8307(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56719 = c[0]; 
(void)({ const Value t114347[] = {P15_56719, Value(108.0), Value(110.0), Value(370.0)}; call(G.stacks_536, undefined, t114347, uint32_t(4)); });
return undefined;
}
// back 14501
Value w8316(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56735 = c[0]; 
(void)({ const Value t114403 = P15_56735; ({ const Value t114404[] = {({ const Value t114405[] = {Value((-122.0)), Value(130.0), Value(122.0), Value(397.0)}; call(G.bx3_445, undefined, t114405, uint32_t(4)); }), Value((-122.0)), Value(122.0), listed({listed({Value(0.0), TX(70), Value(0.22)}), listed({Value(0.12), TX(92), Value(0.1)}), listed({Value(0.5), TX(70), Value(0.12)}), listed({Value(0.9), TX(70), Value(0.04)}), listed({Value(1.0), TX(70), Value(0.24)})})}; invoke(t114403, NM(131), SITE(74884), t114404, uint32_t(4)); }); });
(void)f117(P15_56735, 121.0, 132.0, 395.0, made(SHAPE(1418), {listed({Value(30.0), Value(74.0)})}));
{ double y_56736 = 150.0;
for (; (y_56736 < 390.0); (void)(y_56736 = (y_56736 + 22.0))) {
(void)({ const Value t114407 = P15_56735; ({ const Value t114408[] = {glue({TX(7074), Value(y_56736), TX(7075), Value((y_56736 - 3.0))}), Value(1.6), TX(119), Value(0.8)}; invoke(t114407, NM(128), SITE(74885), t114408, uint32_t(4)); }); });
} }
(void)f118(P15_56735, 128.0, undefined);
(void)({ const Value t114409[] = {P15_56735, Value(138.0)}; call(G.sheets_522, undefined, t114409, uint32_t(2)); });
(void)({ const Value t114410[] = {P15_56735, Value(118.0), Value(398.6)}; call(G.tops_524, undefined, t114410, uint32_t(3)); });
return undefined;
}
// face 14846
Value w8343(const Call& c) { (void)c;     Value P15_56798 = c[0]; 
(void)({ const Value t114853 = P15_56798; ({ const Value t114854[] = {TX(7156), TX(165), Value(0.9)}; invoke(t114853, NM(116), SITE(75025), t114854, uint32_t(3)); }); });
return undefined;
}
// rear 15148
Value w8363(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56878 = c[0]; 
(void)({ const Value t115268 = P15_56878; ({ const Value t115269[] = {TX(7180), Value(2.4), TX(119), Value(1.0)}; invoke(t115268, NM(117), SITE(75191), t115269, uint32_t(4)); }); });
if (truthy(get(get(P15_56878, NM(171), SITE(75192)), NM(172), SITE(75193)))) {
(void)({ const Value t115270 = P15_56878; ({ const Value t115271[] = {TX(7181), Value(3.0), TX(165), Value(1.0)}; invoke(t115270, NM(117), SITE(75194), t115271, uint32_t(4)); }); });
}
(void)({ const Value t115272[] = {P15_56878, Value(0.0), Value(0.0), Value(34.0)}; call(G.slim2_545, undefined, t115272, uint32_t(4)); });
(void)({ const Value t115273 = P15_56878; ({ const Value t115274[] = {TX(7182), Value(1.8), TX(165), Value(1.0)}; invoke(t115273, NM(128), SITE(75195), t115274, uint32_t(4)); }); });
(void)({ const Value t115275 = P15_56878; ({ const Value t115276[] = {({ const Value t115277[] = {Value(2.0), Value(32.0), Value(7.0), Value(36.0), Value(1.0)}; call(G.bx3_445, undefined, t115277, uint32_t(5)); }), TX(128)}; invoke(t115275, NM(129), SITE(75196), t115276, uint32_t(2)); }); });
Value sk_56879 = listed({Value(168.0), Value(124.0), Value(96.0)});
(void)({ const Value t115278 = P15_56878; ({ const Value t115279[] = {({ const Value t115280[] = {Value(8.0), Value(26.0), Value(20.0), Value(29.4), Value(1.0)}; call(G.bx3_445, undefined, t115280, uint32_t(5)); }), TX(119)}; invoke(t115278, NM(116), SITE(75197), t115279, uint32_t(2)); }); });
(void)({ const Value t115281 = P15_56878; ({ const Value t115282[] = {({ const Value t115283[] = {Value((-20.0)), Value(41.0), Value((-8.0)), Value(44.4), Value(1.0)}; call(G.bx3_445, undefined, t115283, uint32_t(5)); }), TX(119)}; invoke(t115281, NM(116), SITE(75198), t115282, uint32_t(2)); }); });
if (!truthy(({ const Value t115284 = P15_56878; invoke(t115284, NM(200), SITE(75199), nullptr, uint32_t(0)); }))) {
{
(void)({ const Value t115285 = P15_56878; ({ const Value t115286[] = {TX(7183), Value(10.4), sk_56879, Value(1.0)}; invoke(t115285, NM(117), SITE(75200), t115286, uint32_t(4)); }); });
(void)({ const Value t115287 = P15_56878; ({ const Value t115288[] = {TX(7184), Value(10.4), sk_56879, Value(1.0)}; invoke(t115287, NM(117), SITE(75201), t115288, uint32_t(4)); }); });
(void)({ const Value t115289 = P15_56878; ({ const Value t115290[] = {TX(7185), Value(3.0), TX(70), Value(0.16)}; invoke(t115289, NM(117), SITE(75202), t115290, uint32_t(4)); }); });
(void)({ const Value t115291 = P15_56878; ({ const Value t115292[] = {TX(7186), Value(3.0), TX(70), Value(0.16)}; invoke(t115291, NM(117), SITE(75203), t115292, uint32_t(4)); }); });
(void)({ const Value t115293 = P15_56878; ({ const Value t115294[] = {({ const Value t115295[] = {Value(8.0), Value(27.0), Value(19.0), Value(38.0), Value(3.0)}; call(G.bx3_445, undefined, t115295, uint32_t(5)); }), listed({Value(226.0), Value(226.0), Value(222.0)})}; invoke(t115293, NM(116), SITE(75204), t115294, uint32_t(2)); }); });
(void)({ const Value t115296 = P15_56878; ({ const Value t115297[] = {({ const Value t115298[] = {Value((-20.0)), Value(42.0), Value((-9.0)), Value(53.0), Value(3.0)}; call(G.bx3_445, undefined, t115298, uint32_t(5)); }), listed({Value(226.0), Value(226.0), Value(222.0)})}; invoke(t115296, NM(116), SITE(75205), t115297, uint32_t(2)); }); });
Value h4_56880 = ({ const Value t115299[] = {listed({Value((-16.0)), Value(86.0), Value(6.0)}), listed({Value(16.0), Value(86.0), Value(6.0)}), listed({Value(18.0), Value(104.0), Value(7.0)}), listed({Value((-18.0)), Value(104.0), Value(7.0)})}; call(G.pp_444, undefined, t115299, uint32_t(4)); });
(void)({ const Value t115300 = P15_56878; ({ const Value t115301[] = {h4_56880, listed({Value(30.0), Value(32.0), Value(35.0)})}; invoke(t115300, NM(116), SITE(75206), t115301, uint32_t(2)); }); });
(void)({ const Value t115302 = P15_56878; ({ const Value t115303[] = {TX(7187), Value(12.0), listed({Value(30.0), Value(32.0), Value(35.0)}), Value(1.0)}; invoke(t115302, NM(128), SITE(75207), t115303, uint32_t(4)); }); });
}
}
(void)({ const Value t115304 = P15_56878; ({ const Value t115305[] = {({ const Value t115306[] = {Value((-7.0)), Value(86.0), Value(7.0), Value(91.0), Value(2.4)}; call(G.bx3_445, undefined, t115306, uint32_t(5)); }), TX(119)}; invoke(t115304, NM(116), SITE(75208), t115305, uint32_t(2)); }); });
(void)({ const Value t115307[] = {P15_56878, listed({Value(18.0), Value(138.0)}), listed({Value(24.0), Value(120.0)}), listed({Value(21.0), Value(105.0)}), TX(120), Value(7.6), sk_56879}; call(G.arm_550, undefined, t115307, uint32_t(7)); });
(void)({ const Value t115308[] = {P15_56878, Value(98.0), Value(144.0), Value(15.0), Value(20.0), TX(120)}; call(G.trunk_551, undefined, t115308, uint32_t(6)); });
if (!truthy(get(get(P15_56878, NM(171), SITE(75209)), NM(172), SITE(75210)))) {
{
(void)({ const Value t115309 = P15_56878; ({ const Value t115310[] = {({ const Value t115311[] = {Value((-12.0)), Value(104.0), Value(12.0), Value(116.0), Value(2.0)}; call(G.bx3_445, undefined, t115311, uint32_t(5)); }), TX(70), Value(0.16)}; invoke(t115309, NM(116), SITE(75211), t115310, uint32_t(3)); }); });
(void)({ const Value t115312 = P15_56878; ({ const Value t115313[] = {TX(7188), Value(0.6), TX(70), Value(0.4)}; invoke(t115312, NM(117), SITE(75212), t115313, uint32_t(4)); }); });
}
}
(void)({ const Value t115314 = P15_56878; ({ const Value t115315[] = {TX(287), ({ const Value t115316[] = {Value((-2.4)), Value(78.0), Value(2.4), Value(84.0), Value(1.2)}; call(G.bx3_445, undefined, t115316, uint32_t(5)); })}; invoke(t115314, NM(133), SITE(75213), t115315, uint32_t(2)); }); });
if (!truthy(get(get(P15_56878, NM(171), SITE(75214)), NM(172), SITE(75215)))) {
(void)({ const Value t115317 = P15_56878; ({ const Value t115318[] = {({ const Value t115319[] = {Value((-5.0)), Value(144.0), Value(5.0), Value(152.0), Value(2.0)}; call(G.bx3_445, undefined, t115319, uint32_t(5)); }), sk_56879}; invoke(t115317, NM(116), SITE(75216), t115318, uint32_t(2)); }); });
}
(void)f141(P15_56878, 157.0, 0.0);
return undefined;
}
// front 15245
Value w8366(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56890 = c[0]; 
const Value t115415 = ({ const Value t115414[] = {P15_56890}; call(G.clad_554, undefined, t115414, uint32_t(1)); }); needObject(t115415); Value sk_56891 = get(t115415, NM(2876), SITE(75266)); Value jac_56892 = get(t115415, NM(406), SITE(75267)); Value legs_56893 = get(t115415, NM(407), SITE(75268)); Value helm_56894 = get(t115415, NM(281), SITE(75269));
(void)({ const Value t115416[] = {P15_56890, listed({Value(18.0), Value(126.0)}), listed({Value(30.0), Value(110.0)}), listed({Value(30.0), Value(98.0)}), sk_56891, Value(7.4), sk_56891}; call(G.arm_550, undefined, t115416, uint32_t(7)); });
(void)({ const Value t115417[] = {P15_56890, Value(74.0), Value(132.0), Value(16.0), Value(21.0), jac_56892}; call(G.trunk_551, undefined, t115417, uint32_t(6)); });
if (!truthy(get(get(P15_56890, NM(171), SITE(75270)), NM(172), SITE(75271)))) {
{
(void)({ const Value t115418 = P15_56890; ({ const Value t115419[] = {TX(7199), Value(10.4), jac_56892, Value(1.0)}; invoke(t115418, NM(128), SITE(75272), t115419, uint32_t(4)); }); });
(void)({ const Value t115420 = P15_56890; ({ const Value t115421[] = {TX(7200), Value(0.7), TX(70), Value(0.5)}; invoke(t115420, NM(117), SITE(75273), t115421, uint32_t(4)); }); });
}
}
(void)({ const Value t115422[] = {P15_56890, listed({Value(12.0), Value(76.0)}), listed({Value(23.0), Value(66.0)}), listed({Value(19.0), Value(30.0)}), legs_56893, Value(13.0)}; call(G.leg_549, undefined, t115422, uint32_t(6)); });
(void)({ const Value t115423[] = {P15_56890, Value(22.0), Value(11.0)}; call(G.tyre_546, undefined, t115423, uint32_t(3)); });
Value s2_56895 = ({ const Value t115424[] = {listed({Value((-13.0)), Value(34.0), Value(5.0)}), listed({Value(13.0), Value(34.0), Value(5.0)}), listed({Value(23.0), Value(56.0), Value(9.0)}), listed({Value(18.0), Value(86.0), Value(8.0)}), listed({Value(8.0), Value(93.0), Value(4.0)}), listed({Value((-8.0)), Value(93.0), Value(4.0)}), listed({Value((-18.0)), Value(86.0), Value(8.0)}), listed({Value((-23.0)), Value(56.0), Value(9.0)})}; call(G.pp_444, undefined, t115424, uint32_t(8)); });
(void)({ const Value t115425 = P15_56890; ({ const Value t115426[] = {s2_56895, TX(120)}; invoke(t115425, NM(116), SITE(75274), t115426, uint32_t(2)); }); });
(void)({ const Value t115427 = P15_56890; ({ const Value t115428[] = {s2_56895, Value(34.0), Value(93.0), listed({listed({Value(0.0), G.SH_453, Value(0.4)}), listed({Value(0.5), G.SH_453, Value(0.0)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t115427, NM(127), SITE(75275), t115428, uint32_t(4)); }); });
(void)({ const Value t115429 = P15_56890; ({ const Value t115430[] = {s2_56895, Value((-23.0)), Value(23.0), listed({listed({Value(0.0), G.SH_453, Value(0.34)}), listed({Value(0.3), G.SH_453, Value(0.0)}), listed({Value(0.7), G.SH_453, Value(0.0)}), listed({Value(1.0), G.SH_453, Value(0.34)})})}; invoke(t115429, NM(131), SITE(75276), t115430, uint32_t(4)); }); });
(void)({ const Value t115431 = P15_56890; ({ const Value t115432[] = {s2_56895, Value(0.6), TX(123), Value(0.7)}; invoke(t115431, NM(117), SITE(75277), t115432, uint32_t(4)); }); });
(void)({ const Value t115433 = P15_56890; ({ const Value t115434[] = {({ const Value t115435[] = {Value((-3.0)), Value(52.0), Value(3.0), Value(84.0), Value(2.0)}; call(G.bx3_445, undefined, t115435, uint32_t(5)); }), TX(165), Value(0.8)}; invoke(t115433, NM(116), SITE(75278), t115434, uint32_t(3)); }); });
(void)({ const Value t115436 = P15_56890; ({ const Value t115437[] = {({ const Value t115438[] = {Value(8.0), Value(60.0), Value(14.0), Value(63.0), Value(1.0)}; call(G.bx3_445, undefined, t115438, uint32_t(5)); }), TX(70), Value(0.5)}; invoke(t115436, NM(129), SITE(75279), t115437, uint32_t(3)); }); });
Value f3_56896 = TX(7201);
(void)({ const Value t115439 = P15_56890; ({ const Value t115440[] = {f3_56896, TX(120)}; invoke(t115439, NM(116), SITE(75280), t115440, uint32_t(2)); }); });
(void)({ const Value t115441 = P15_56890; ({ const Value t115442[] = {f3_56896, Value(0.5), TX(123), Value(0.7)}; invoke(t115441, NM(117), SITE(75281), t115442, uint32_t(4)); }); });
(void)({ const Value t115443 = P15_56890; ({ const Value t115444[] = {TX(7202), Value(2.6), TX(128), Value(1.0)}; invoke(t115443, NM(128), SITE(75282), t115444, uint32_t(4)); }); });
(void)({ const Value t115445[] = {P15_56890, Value(97.0), Value(32.0), Value(113.0)}; call(G.bars2_557, undefined, t115445, uint32_t(4)); });
Value h4_56897 = ({ const Value t115446[] = {listed({Value((-15.0)), Value(90.0), Value(5.0)}), listed({Value(15.0), Value(90.0), Value(5.0)}), listed({Value(13.0), Value(106.0), Value(6.0)}), listed({Value((-13.0)), Value(106.0), Value(6.0)})}; call(G.pp_444, undefined, t115446, uint32_t(4)); });
(void)({ const Value t115447 = P15_56890; ({ const Value t115448[] = {h4_56897, TX(120)}; invoke(t115447, NM(116), SITE(75283), t115448, uint32_t(2)); }); });
(void)({ const Value t115449 = P15_56890; ({ const Value t115450[] = {h4_56897, Value(90.0), Value(106.0), listed({listed({Value(0.0), G.SH_453, Value(0.3)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t115449, NM(127), SITE(75284), t115450, uint32_t(4)); }); });
(void)({ const Value t115451 = P15_56890; ({ const Value t115452[] = {h4_56897, Value(0.5), TX(123), Value(0.7)}; invoke(t115451, NM(117), SITE(75285), t115452, uint32_t(4)); }); });
(void)({ const Value t115453 = P15_56890; ({ const Value t115454[] = {({ const Value t115455[] = {Value(0.0), Value(97.0), Value(7.6)}; call(G.ov3_446, undefined, t115455, uint32_t(3)); }), TX(116)}; invoke(t115453, NM(116), SITE(75286), t115454, uint32_t(2)); }); });
(void)({ const Value t115456 = P15_56890; ({ const Value t115457[] = {({ const Value t115458[] = {Value(0.0), Value(97.0), Value(7.6)}; call(G.ov3_446, undefined, t115458, uint32_t(3)); }), Value(0.4), TX(70), Value(0.7)}; invoke(t115456, NM(117), SITE(75287), t115457, uint32_t(4)); }); });
(void)({ const Value t115459 = P15_56890; ({ const Value t115460[] = {TX(117), glue({TX(7203)}), listed({Value(184.0), Value(196.0), Value(202.0)})}; invoke(t115459, NM(133), SITE(75288), t115460, uint32_t(3)); }); });
(void)({ const Value t115461 = P15_56890; ({ const Value t115462[] = {TX(143), ({ const Value t115463[] = {Value(16.0), Value(74.0), Value(3.8), Value(3.0)}; call(G.ov3_446, undefined, t115463, uint32_t(4)); })}; invoke(t115461, NM(133), SITE(75289), t115462, uint32_t(2)); }); });
(void)({ const Value t115464[] = {P15_56890, Value(145.0), Value(1.0), sk_56891, helm_56894}; call(G.head_555, undefined, t115464, uint32_t(5)); });
(void)f78(P15_56890, get(get(P15_56890, NM(171), SITE(75290)), NM(1950), SITE(75291)), TX(132));
return undefined;
}
// nose 15461
Value w8378(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56938 = c[0]; 
(void)({ const Value t115669 = P15_56938; ({ const Value t115670[] = {({ const Value t115671[] = {({ const Value t115672[] = {listed({Value(42.0), Value(34.0)}), listed({Value(48.0), Value(37.0), Value(5.0)}), listed({Value(50.0), Value(56.0), Value(8.0)}), listed({Value(46.0), Value(84.0), Value(6.0)}), listed({Value(0.0), Value(87.0)})}; call(G.sec_448, undefined, t115672, uint32_t(5)); })}; call(G.shell_450, undefined, t115671, uint32_t(1)); }), TX(70), Value(0.34)}; invoke(t115669, NM(116), SITE(75363), t115670, uint32_t(3)); }); });
(void)({ const Value t115673 = P15_56938; ({ const Value t115674[] = {TX(7217), Value(3.6), TX(152), Value(1.0)}; invoke(t115673, NM(128), SITE(75364), t115674, uint32_t(4)); }); });
(void)({ const Value t115675[] = {P15_56938, Value(30.0), Value(12.0)}; call(G.tyre_546, undefined, t115675, uint32_t(3)); });
Value f3_56939 = ({ const Value t115676[] = {listed({Value((-13.0)), Value(58.0), Value(5.0)}), listed({Value(13.0), Value(58.0), Value(5.0)}), listed({Value(17.0), Value(84.0), Value(8.0)}), listed({Value(12.0), Value(104.0), Value(6.0)}), listed({Value((-12.0)), Value(104.0), Value(6.0)}), listed({Value((-17.0)), Value(84.0), Value(8.0)})}; call(G.pp_444, undefined, t115676, uint32_t(6)); });
(void)({ const Value t115677 = P15_56938; ({ const Value t115678[] = {f3_56939, TX(120)}; invoke(t115677, NM(116), SITE(75365), t115678, uint32_t(2)); }); });
(void)({ const Value t115679 = P15_56938; ({ const Value t115680[] = {f3_56939, Value(58.0), Value(104.0), listed({listed({Value(0.0), G.SH_453, Value(0.4)}), listed({Value(1.0), TX(92), Value(0.26)})})}; invoke(t115679, NM(127), SITE(75366), t115680, uint32_t(4)); }); });
(void)({ const Value t115681 = P15_56938; ({ const Value t115682[] = {f3_56939, Value(0.6), TX(123), Value(0.7)}; invoke(t115681, NM(117), SITE(75367), t115682, uint32_t(4)); }); });
(void)({ const Value t115683 = P15_56938; ({ const Value t115684[] = {({ const Value t115685[] = {Value(0.0), Value(82.0), Value(9.0), Value(6.0)}; call(G.ov3_446, undefined, t115685, uint32_t(4)); }), TX(70)}; invoke(t115683, NM(116), SITE(75368), t115684, uint32_t(2)); }); });
(void)({ const Value t115686 = P15_56938; ({ const Value t115687[] = {TX(117), ({ const Value t115688[] = {Value(1.0), Value(78.0), Value(8.0), Value(86.0), Value(3.0)}; call(G.bx3_445, undefined, t115688, uint32_t(5)); })}; invoke(t115686, NM(133), SITE(75369), t115687, uint32_t(2)); }); });
(void)({ const Value t115689 = P15_56938; ({ const Value t115690[] = {TX(143), ({ const Value t115691[] = {Value(19.0), Value(74.0), Value(3.4), Value(2.6)}; call(G.ov3_446, undefined, t115691, uint32_t(4)); })}; invoke(t115689, NM(133), SITE(75370), t115690, uint32_t(2)); }); });
(void)({ const Value t115692 = P15_56938; ({ const Value t115693[] = {TX(7218), Value(3.0), TX(119), Value(1.0)}; invoke(t115692, NM(117), SITE(75371), t115693, uint32_t(4)); }); });
if (!truthy(get(get(P15_56938, NM(171), SITE(75372)), NM(172), SITE(75373)))) {
{
(void)({ const Value t115694 = P15_56938; ({ const Value t115695[] = {TX(7219), Value(8.4), listed({Value(92.0), Value(124.0), Value(122.0)}), Value(1.0)}; invoke(t115694, NM(128), SITE(75374), t115695, uint32_t(4)); }); });
(void)({ const Value t115696 = P15_56938; ({ const Value t115697[] = {({ const Value t115698[] = {Value(28.0), Value(106.0), Value(4.4)}; call(G.ov3_446, undefined, t115698, uint32_t(3)); }), listed({Value(150.0), Value(108.0), Value(84.0)})}; invoke(t115696, NM(129), SITE(75375), t115697, uint32_t(2)); }); });
}
}
return undefined;
}
// dot 19682
Value w8550(const Call& c) { (void)c;     Value a2_57721 = c[0]; Value b_57722 = c[1]; 
return Value(({ double t121045 = ({ double t121043 = ({ Value t121041 = element(a2_57721, 0.0); (num(t121041) * num(element(b_57722, 0.0))); }); (t121043 + ({ Value t121042 = element(a2_57721, 1.0); (num(t121042) * num(element(b_57722, 1.0))); })); }); (t121045 + ({ Value t121044 = element(a2_57721, 2.0); (num(t121044) * num(element(b_57722, 2.0))); })); }));
}
// function 19843
Value w8582(const Call& c) { (void)c;   const double n3_57818 = num(c.fn->held_()[0]);  Value q2_57820 = c[0]; 
return ({ Value t121236 = ({ const Value t121234 = get(q2_57820, NM(268), SITE(77361)); ({ const Value t121235[] = {Value(function(w8583, "", 1, {Value(n3_57818)}, 2))}; invoke(t121234, NM(16), SITE(77362), t121235, uint32_t(1)); }); }); Value t121237 = get(q2_57820, NM(269), SITE(77363)); f191(t121236, 1.0, 0.0, 0.0, t121237, get(q2_57820, NM(302), SITE(77364))); });
}
// mix4 24003
Value w8662(const Call& c) { (void)c;     Value a2_58051 = c[0]; Value b_58052 = c[1]; Value t_58053 = c[2]; 
Value x_58055 = f8663(a2_58051); Value y_58056 = f8663(b_58052);
return add(TX(1788), ({ const Value t121718 = ({ const Value t121716 = x_58055; ({ const Value t121717[] = {Value(function(w8665, "", 2, {y_58056, t_58053}, 2))}; invoke(t121716, NM(16), SITE(77624), t121717, uint32_t(1)); }); }); ({ const Value t121719[] = {TX(2)}; invoke(t121718, NM(17), SITE(77625), t121719, uint32_t(1)); }); }));
}
// rear 25535
Value w8727(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58264 = c[0]; 
(void)({ const Value t122089 = P15_58264; ({ const Value t122090[] = {({ const Value t122091[] = {Value((-60.0)), Value(14.0), Value(120.0), Value(22.0)}; call(G.box4_742, undefined, t122091, uint32_t(4)); }), TX(70)}; invoke(t122089, NM(116), SITE(77765), t122090, uint32_t(2)); }); });
(void)({ const Value t122092 = P15_58264; ({ const Value t122093[] = {Value(70.2), Value(30.4), Value(21.5)}; invoke(t122092, NM(150), SITE(77766), t122093, uint32_t(3)); }); });
(void)({ const Value t122094[] = {P15_58264, ({ const Value t122095[] = {G.E41r_757}; call(G.half_737, undefined, t122095, uint32_t(1)); }), Value(164.7), Value(19.0), Value(147.2), Value(98.0)}; call(G.paint_744, undefined, t122094, uint32_t(6)); });
(void)({ const Value t122096 = P15_58264; ({ const Value t122097[] = {({ const Value t122098[] = {TX(8184)}; call(G.run2_740, undefined, t122098, uint32_t(1)); }), Value(0.4), TX(123), Value(0.5)}; invoke(t122096, NM(128), SITE(77767), t122097, uint32_t(4)); }); });
(void)({ const Value t122099 = P15_58264; ({ const Value t122100[] = {({ const Value t122101[] = {TX(8185)}; call(G.half_737, undefined, t122101, uint32_t(1)); }), TX(70)}; invoke(t122099, NM(116), SITE(77768), t122100, uint32_t(2)); }); });
(void)({ const Value t122102 = P15_58264; ({ const Value t122103[] = {({ const Value t122104[] = {TX(8186)}; call(G.half_737, undefined, t122104, uint32_t(1)); }), Value(107.0), Value(133.0), listed({listed({Value(0.0), listed({Value(54.0), Value(66.0), Value(74.0)})}), listed({Value(0.6), TX(273)}), listed({Value(1.0), listed({Value(16.0), Value(20.0), Value(23.0)})})})}; invoke(t122102, NM(127), SITE(77769), t122103, uint32_t(4)); }); });
Value S44_58265 = ({ const Value t122105[] = {TX(8187)}; call(G.half_737, undefined, t122105, uint32_t(1)); });
(void)({ const Value t122106 = P15_58264; ({ const Value t122107[] = {({ const Value t122108[] = {TX(8188)}; call(G.half_737, undefined, t122108, uint32_t(1)); }), TX(70), Value(0.8)}; invoke(t122106, NM(116), SITE(77770), t122107, uint32_t(3)); }); });
(void)({ const Value t122109 = P15_58264; ({ const Value t122110[] = {S44_58265}; invoke(t122109, NM(116), SITE(77771), t122110, uint32_t(1)); }); });
(void)({ const Value t122111 = P15_58264; ({ const Value t122112[] = {S44_58265, Value(128.0), Value(143.6), listed({listed({Value(0.0), TX(1971), Value(0.62)}), listed({Value(0.3), TX(281), Value(0.3)}), listed({Value(0.55), TX(113), Value(0.12)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t122111, NM(127), SITE(77772), t122112, uint32_t(4)); }); });
(void)({ const Value t122113 = P15_58264; ({ const Value t122114[] = {({ const Value t122115[] = {TX(8189)}; call(G.arch_738, undefined, t122115, uint32_t(1)); }), Value(0.4), TX(123), Value(0.7)}; invoke(t122113, NM(117), SITE(77773), t122114, uint32_t(4)); }); });
(void)({ const Value t122116 = P15_58264; ({ const Value t122117[] = {({ const Value t122118[] = {TX(8190)}; call(G.run2_740, undefined, t122118, uint32_t(1)); }), Value(0.35), TX(123), Value(0.35)}; invoke(t122116, NM(128), SITE(77774), t122117, uint32_t(4)); }); });
(void)({ const Value t122119 = P15_58264; ({ const Value t122120[] = {({ const Value t122121[] = {Value((-7.0)), Value(134.6), Value(14.0), Value(1.6), Value(0.7)}; call(G.box4_742, undefined, t122121, uint32_t(5)); }), TX(70), Value(0.7)}; invoke(t122119, NM(116), SITE(77775), t122120, uint32_t(3)); }); });
(void)({ const Value t122122 = P15_58264; ({ const Value t122123[] = {TX(287), ({ const Value t122124[] = {Value((-6.4)), Value(134.8), Value(12.8), Value(1.2), Value(0.5)}; call(G.box4_742, undefined, t122124, uint32_t(5)); }), TX(6947)}; invoke(t122122, NM(133), SITE(77776), t122123, uint32_t(3)); }); });
(void)({ const Value t122125 = P15_58264; ({ const Value t122126[] = {({ const Value t122127[] = {TX(8191)}; call(G.half_737, undefined, t122127, uint32_t(1)); }), Value(93.0), Value(107.0), listed({listed({Value(0.0), TX(113), Value(0.22)}), listed({Value(1.0), TX(113), Value(0.02)})})}; invoke(t122125, NM(127), SITE(77777), t122126, uint32_t(4)); }); });
(void)({ const Value t122128 = P15_58264; ({ const Value t122129[] = {({ const Value t122130[] = {TX(8192)}; call(G.arch_738, undefined, t122130, uint32_t(1)); }), Value(0.35), TX(113), Value(0.4)}; invoke(t122128, NM(117), SITE(77778), t122129, uint32_t(4)); }); });
(void)({ const Value t122131 = P15_58264; ({ const Value t122132[] = {({ const Value t122133[] = {TX(8193)}; call(G.run2_740, undefined, t122133, uint32_t(1)); }), Value(0.5), TX(123), Value(0.8)}; invoke(t122131, NM(128), SITE(77779), t122132, uint32_t(4)); }); });
(void)({ const Value t122134 = P15_58264; ({ const Value t122135[] = {({ const Value t122136[] = {TX(8194)}; call(G.run2_740, undefined, t122136, uint32_t(1)); }), Value(0.6), TX(123), Value(0.85)}; invoke(t122134, NM(128), SITE(77780), t122135, uint32_t(4)); }); });
Value H7_58266 = ({ const Value t122137[] = {TX(8195)}; call(G.half_737, undefined, t122137, uint32_t(1)); });
(void)({ const Value t122138 = P15_58264; ({ const Value t122139[] = {H7_58266, Value(71.0), Value(91.0), listed({listed({Value(0.0), TX(281), Value(0.1)}), listed({Value(0.6), TX(281), Value(0.4)}), listed({Value(1.0), TX(1971), Value(0.5)})})}; invoke(t122138, NM(127), SITE(77781), t122139, uint32_t(4)); }); });
(void)({ const Value t122140 = P15_58264; ({ const Value t122141[] = {H7_58266, Value(0.35), TX(123), Value(0.35)}; invoke(t122140, NM(117), SITE(77782), t122141, uint32_t(4)); }); });
(void)({ const Value t122142 = P15_58264; ({ const Value t122143[] = {({ const Value t122144[] = {TX(8196)}; call(G.arch_738, undefined, t122144, uint32_t(1)); }), Value(0.5), TX(113), Value(0.4)}; invoke(t122142, NM(117), SITE(77783), t122143, uint32_t(4)); }); });
(void)({ const Value t122145 = P15_58264; ({ const Value t122146[] = {Value(0.0), Value(78.4), Value(52.0), Value(11.0)}; invoke(t122145, NM(136), SITE(77784), t122146, uint32_t(4)); }); });
Value G22_58267 = ({ const Value t122147[] = {TX(8197)}; call(G.half_737, undefined, t122147, uint32_t(1)); });
(void)({ const Value t122148 = P15_58264; ({ const Value t122149[] = {G22_58267}; invoke(t122148, NM(116), SITE(77785), t122149, uint32_t(1)); }); });
(void)({ const Value t122150 = P15_58264; ({ const Value t122151[] = {G22_58267, Value(85.0), Value(91.0), listed({listed({Value(0.0), TX(281), Value(0.35)}), listed({Value(0.5), TX(113), Value(0.25)}), listed({Value(1.0), TX(113), Value(0.6)})})}; invoke(t122150, NM(127), SITE(77786), t122151, uint32_t(4)); }); });
(void)({ const Value t122152 = P15_58264; ({ const Value t122153[] = {({ const Value t122154[] = {TX(8198)}; call(G.arch_738, undefined, t122154, uint32_t(1)); }), Value(0.5), TX(70), Value(0.7)}; invoke(t122152, NM(117), SITE(77787), t122153, uint32_t(4)); }); });
Value L5_58268 = TX(8199);
(void)({ const Value t122155 = P15_58264; ({ const Value t122156[] = {({ const Value t122157[] = {TX(8200)}; call(G.shut_739, undefined, t122157, uint32_t(1)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t122155, NM(129), SITE(77788), t122156, uint32_t(2)); }); });
(void)({ const Value t122158 = P15_58264; ({ const Value t122159[] = {({ const Value t122160[] = {L5_58268}; call(G.shut_739, undefined, t122160, uint32_t(1)); }), listed({Value(186.0), Value(190.0), Value(190.0)})}; invoke(t122158, NM(129), SITE(77789), t122159, uint32_t(2)); }); });
(void)({ const Value t122161 = P15_58264; ({ const Value t122162[] = {({ const Value t122163[] = {L5_58268}; call(G.shut_739, undefined, t122163, uint32_t(1)); }), Value(71.0), Value(95.0), listed({listed({Value(0.0), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.5)}), listed({Value(0.5), TX(92), Value(0.05)}), listed({Value(1.0), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.5)})})}; invoke(t122161, NM(135), SITE(77790), t122162, uint32_t(4)); }); });
for (Walk t122164(listed({Value(80.6), Value(83.0), Value(85.4), Value(87.8), Value(90.2)})); t122164.next();) { Value y_58271 = t122164.now();
(void)({ const Value t122165 = P15_58264; ({ const Value t122166[] = {glue({TX(8201), y_58271, TX(8202)}), Value(0.3), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.6)}; invoke(t122165, NM(128), SITE(77791), t122166, uint32_t(4)); }); });
}
(void)({ const Value t122167 = P15_58264; ({ const Value t122168[] = {TX(60), ({ const Value t122169[] = {TX(8203)}; call(G.shut_739, undefined, t122169, uint32_t(1)); }), listed({Value(164.0), Value(20.0), Value(24.0)})}; invoke(t122167, NM(133), SITE(77792), t122168, uint32_t(3)); }); });
(void)({ const Value t122170 = P15_58264; ({ const Value t122171[] = {TX(143), ({ const Value t122172[] = {Value(53.2), Value(76.2), Value(3.7)}; call(G.ov4_741, undefined, t122172, uint32_t(3)); }), listed({Value(186.0), Value(142.0), Value(138.0)})}; invoke(t122170, NM(133), SITE(77793), t122171, uint32_t(3)); }); });
(void)({ const Value t122173 = P15_58264; ({ const Value t122174[] = {({ const Value t122175[] = {Value(53.2), Value(76.2), Value(3.7)}; call(G.ov4_741, undefined, t122175, uint32_t(3)); }), Value(0.4), listed({Value(104.0), Value(96.0), Value(96.0)}), Value(0.8)}; invoke(t122173, NM(128), SITE(77794), t122174, uint32_t(4)); }); });
(void)({ const Value t122176 = P15_58264; ({ const Value t122177[] = {({ const Value t122178[] = {Value(61.4), Value(81.6), Value(4.9), Value(5.3)}; call(G.ov4_741, undefined, t122178, uint32_t(4)); }), Value(0.5), listed({Value(96.0), Value(10.0), Value(14.0)}), Value(0.85)}; invoke(t122176, NM(128), SITE(77795), t122177, uint32_t(4)); }); });
(void)({ const Value t122179 = P15_58264; ({ const Value t122180[] = {({ const Value t122181[] = {Value(61.4), Value(81.6), Value(3.0)}; call(G.ov4_741, undefined, t122181, uint32_t(3)); }), Value(0.3), listed({Value(214.0), Value(70.0), Value(66.0)}), Value(0.7)}; invoke(t122179, NM(128), SITE(77796), t122180, uint32_t(4)); }); });
(void)({ const Value t122182 = P15_58264; ({ const Value t122183[] = {({ const Value t122184[] = {TX(8204)}; call(G.shut_739, undefined, t122184, uint32_t(1)); }), listed({Value(128.0), Value(14.0), Value(18.0)})}; invoke(t122182, NM(129), SITE(77797), t122183, uint32_t(2)); }); });
(void)({ const Value t122185 = P15_58264; ({ const Value t122186[] = {({ const Value t122187[] = {L5_58268}; call(G.shut_739, undefined, t122187, uint32_t(1)); }), Value(84.0), Value(95.0), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t122185, NM(135), SITE(77798), t122186, uint32_t(4)); }); });
(void)({ const Value t122188 = P15_58264; ({ const Value t122189[] = {({ const Value t122190[] = {TX(8205)}; call(G.run2_740, undefined, t122190, uint32_t(1)); }), Value(0.45), TX(123), Value(0.75)}; invoke(t122188, NM(128), SITE(77799), t122189, uint32_t(4)); }); });
(void)({ const Value t122191 = P15_58264; ({ const Value t122192[] = {({ const Value t122193[] = {TX(8206)}; call(G.half_737, undefined, t122193, uint32_t(1)); }), Value(56.0), Value(70.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.7), TX(113), Value(0.3)}), listed({Value(1.0), TX(113), Value(0.1)})})}; invoke(t122191, NM(127), SITE(77800), t122192, uint32_t(4)); }); });
(void)({ const Value t122194 = P15_58264; ({ const Value t122195[] = {({ const Value t122196[] = {TX(8207)}; call(G.half_737, undefined, t122196, uint32_t(1)); }), Value(40.0), Value(55.0), listed({listed({Value(0.0), TX(281), Value(0.36)}), listed({Value(1.0), TX(281), Value(0.0)})})}; invoke(t122194, NM(127), SITE(77801), t122195, uint32_t(4)); }); });
(void)({ const Value t122197 = P15_58264; ({ const Value t122198[] = {({ const Value t122199[] = {TX(8208)}; call(G.shut_739, undefined, t122199, uint32_t(1)); }), TX(70)}; invoke(t122197, NM(129), SITE(77802), t122198, uint32_t(2)); }); });
(void)({ const Value t122200 = P15_58264; ({ const Value t122201[] = {({ const Value t122202[] = {TX(8208)}; call(G.shut_739, undefined, t122202, uint32_t(1)); }), Value(34.0), Value(54.0), listed({listed({Value(0.0), listed({Value(40.0), Value(43.0), Value(46.0)}), Value(0.7)}), listed({Value(1.0), TX(70), Value(0.0)})})}; invoke(t122200, NM(135), SITE(77803), t122201, uint32_t(4)); }); });
(void)({ const Value t122203 = P15_58264; ({ const Value t122204[] = {({ const Value t122205[] = {TX(8209)}; call(G.run2_740, undefined, t122205, uint32_t(1)); }), Value(0.5), TX(113), Value(0.4)}; invoke(t122203, NM(128), SITE(77804), t122204, uint32_t(4)); }); });
Value D11_58269 = ({ const Value t122206[] = {TX(8210)}; call(G.half_737, undefined, t122206, uint32_t(1)); });
(void)({ const Value t122207 = P15_58264; ({ const Value t122208[] = {D11_58269, listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t122207, NM(116), SITE(77805), t122208, uint32_t(2)); }); });
(void)({ const Value t122209 = P15_58264; ({ const Value t122210[] = {D11_58269, Value(17.0), Value(39.0), listed({listed({Value(0.0), TX(70), Value(0.72)}), listed({Value(0.55), TX(70), Value(0.3)}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.5)})})}; invoke(t122209, NM(127), SITE(77806), t122210, uint32_t(4)); }); });
(void)({ const Value t122211 = P15_58264; ({ const Value t122212[] = {({ const Value t122213[] = {TX(8211)}; call(G.arch_738, undefined, t122213, uint32_t(1)); }), Value(0.6), TX(123), Value(0.8)}; invoke(t122211, NM(117), SITE(77807), t122212, uint32_t(4)); }); });
(void)({ const Value t122214 = P15_58264; ({ const Value t122215[] = {({ const Value t122216[] = {TX(8212)}; call(G.half_737, undefined, t122216, uint32_t(1)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t122214, NM(116), SITE(77808), t122215, uint32_t(2)); }); });
(void)({ const Value t122217 = P15_58264; ({ const Value t122218[] = {({ const Value t122219[] = {TX(8213)}; call(G.arch_738, undefined, t122219, uint32_t(1)); }), Value(0.7), listed({Value(104.0), Value(110.0), Value(115.0)}), Value(0.9)}; invoke(t122217, NM(117), SITE(77809), t122218, uint32_t(4)); }); });
(void)({ const Value t122220 = P15_58264; ({ const Value t122221[] = {({ const Value t122222[] = {TX(8214)}; call(G.half_737, undefined, t122222, uint32_t(1)); }), Value(19.0), Value(34.0), listed({listed({Value(0.0), TX(70), Value(0.9)}), listed({Value(1.0), TX(70), Value(0.15)})})}; invoke(t122220, NM(127), SITE(77810), t122221, uint32_t(4)); }); });
Value T6_58270 = ({ const Value t122223[] = {TX(8215)}; call(G.half_737, undefined, t122223, uint32_t(1)); });
(void)({ const Value t122224 = P15_58264; ({ const Value t122225[] = {T6_58270, listed({Value(48.0), Value(52.0), Value(55.0)})}; invoke(t122224, NM(116), SITE(77811), t122225, uint32_t(2)); }); });
(void)({ const Value t122226 = P15_58264; ({ const Value t122227[] = {T6_58270, Value(0.4), TX(70), Value(0.8)}; invoke(t122226, NM(117), SITE(77812), t122227, uint32_t(4)); }); });
(void)({ const Value t122228 = P15_58264; ({ const Value t122229[] = {({ const Value t122230[] = {TX(8216)}; call(G.half_737, undefined, t122230, uint32_t(1)); }), TX(70)}; invoke(t122228, NM(116), SITE(77813), t122229, uint32_t(2)); }); });
{ double y_58272 = 20.0;
for (; (y_58272 < 31.0); (void)(y_58272 = (y_58272 + 1.5))) {
(void)({ const Value t122232 = P15_58264; ({ const Value t122233[] = {glue({TX(89), ({ const Value t122234[] = {Value(((-16.4) - ((y_58272 - 20.0) * 0.3)))}; call(G.R_733, undefined, t122234, uint32_t(1)); }), TX(1), Value(y_58272), TX(7341), ({ const Value t122235[] = {Value((16.4 + ((y_58272 - 20.0) * 0.3)))}; call(G.R_733, undefined, t122235, uint32_t(1)); })}), Value(0.3), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.8)}; invoke(t122232, NM(117), SITE(77814), t122233, uint32_t(4)); }); });
} }
{ double x_58273 = (-15.0);
for (; (x_58273 <= 15.0); (void)(x_58273 = (x_58273 + 1.9))) {
(void)({ const Value t122237 = P15_58264; ({ const Value t122238[] = {glue({TX(89), Value(x_58273), TX(8217)}), Value(0.25), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.6)}; invoke(t122237, NM(117), SITE(77815), t122238, uint32_t(4)); }); });
} }
(void)({ const Value t122239 = P15_58264; ({ const Value t122240[] = {({ const Value t122241[] = {TX(8218)}; call(G.shut_739, undefined, t122241, uint32_t(1)); }), listed({Value(72.0), Value(77.0), Value(81.0)})}; invoke(t122239, NM(129), SITE(77816), t122240, uint32_t(2)); }); });
for (Walk t122242(listed({Value((-1.0)), Value(1.0)})); t122242.next();) { Value s2_58274 = t122242.now();
{
(void)({ const Value t122243 = P15_58264; ({ const Value t122244[] = {({ const Value t122245[] = {Value((num(s2_58274) * 46.0)), Value(23.8), Value(6.7)}; call(G.ov4_741, undefined, t122245, uint32_t(3)); }), TX(70), Value(0.8)}; invoke(t122243, NM(116), SITE(77817), t122244, uint32_t(3)); }); });
(void)({ const Value t122246 = P15_58264; ({ const Value t122247[] = {Value((num(s2_58274) * 46.0)), Value(23.6), Value(5.4), Value(5.4), Value(false)}; invoke(t122246, NM(153), SITE(77818), t122247, uint32_t(5)); }); });
(void)({ const Value t122248 = P15_58264; ({ const Value t122249[] = {({ const Value t122250[] = {Value((num(s2_58274) * 46.0)), Value(23.6), Value(5.3)}; call(G.ov4_741, undefined, t122250, uint32_t(3)); }), Value(0.8), listed({Value(196.0), Value(186.0), Value(164.0)}), Value(0.95)}; invoke(t122248, NM(117), SITE(77819), t122249, uint32_t(4)); }); });
}
}
(void)({ const Value t122251 = P15_58264; ({ const Value t122252[] = {({ const Value t122253[] = {TX(8219)}; call(G.run2_740, undefined, t122253, uint32_t(1)); }), Value(0.55), TX(123), Value(0.7)}; invoke(t122251, NM(128), SITE(77820), t122252, uint32_t(4)); }); });
return undefined;
}
// draw 25736
Value w8731(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58306 = c[0]; 
Value c2_58307 = listed({Value(44.0), Value(47.0), Value(50.0)}); Value e_58308 = listed({Value(32.0), Value(35.0), Value(37.0)});
(void)({ const Value t122571[] = {P15_58306, Value(3.6)}; call(G.stalks_751, undefined, t122571, uint32_t(2)); });
for (Walk t122572(listed({Value((-1.0)), Value(1.0)})); t122572.next();) { Value k_58309 = t122572.now();
{
(void)({ const Value t122573[] = {P15_58306, listed({listed({Value((num(k_58309) * 5.0)), Value(0.2)}), listed({Value((num(k_58309) * 16.4)), Value((-0.6))})}), Value(9.4), Value(6.6), c2_58307}; call(G.spoke2_749, undefined, t122573, uint32_t(5)); });
(void)({ const Value t122574 = P15_58306; ({ const Value t122575[] = {({ const Value t122576[] = {glue({Value((num(k_58309) * 8.4)), TX(8278), Value((num(k_58309) * 13.6)), TX(8279), Value((num(k_58309) * 13.4)), TX(8280), Value((num(k_58309) * 9.2)), TX(8281)})}; call(G.shut_739, undefined, t122576, uint32_t(1)); }), e_58308}; invoke(t122574, NM(116), SITE(77924), t122575, uint32_t(2)); }); });
}
}
(void)({ const Value t122577[] = {P15_58306, listed({listed({Value(0.0), Value((-5.0))}), listed({Value(0.0), Value((-16.8))})}), Value(12.0), Value(9.0), c2_58307}; call(G.spoke2_749, undefined, t122577, uint32_t(5)); });
(void)({ const Value t122578 = P15_58306; ({ const Value t122579[] = {({ const Value t122580[] = {TX(8282)}; call(G.shut_739, undefined, t122580, uint32_t(1)); }), TX(70), Value(0.75)}; invoke(t122578, NM(116), SITE(77925), t122579, uint32_t(3)); }); });
(void)({ const Value t122581[] = {P15_58306, Value(18.4), Value(3.6), listed({Value(38.0), Value(41.0), Value(43.0)})}; call(G.rim_748, undefined, t122581, uint32_t(4)); });
(void)({ const Value t122582 = P15_58306; ({ const Value t122583[] = {TX(8283), Value(0.3), listed({Value(190.0), Value(42.0), Value(36.0)}), Value(0.8)}; invoke(t122582, NM(117), SITE(77926), t122583, uint32_t(4)); }); });
(void)({ const Value t122584 = P15_58306; ({ const Value t122585[] = {({ const Value t122586[] = {Value(0.0), Value(0.0), Value(7.0)}; call(G.ov4_741, undefined, t122586, uint32_t(3)); }), listed({Value(54.0), Value(58.0), Value(61.0)})}; invoke(t122584, NM(116), SITE(77927), t122585, uint32_t(2)); }); });
(void)({ const Value t122587 = P15_58306; ({ const Value t122588[] = {({ const Value t122589[] = {Value(0.0), Value(0.0), Value(7.0)}; call(G.ov4_741, undefined, t122589, uint32_t(3)); }), Value((-7.0)), Value(7.0), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(1.0), TX(92), Value(0.14)})})}; invoke(t122587, NM(127), SITE(77928), t122588, uint32_t(4)); }); });
(void)({ const Value t122590 = P15_58306; ({ const Value t122591[] = {({ const Value t122592[] = {Value(0.0), Value(0.0), Value(6.2)}; call(G.ov4_741, undefined, t122592, uint32_t(3)); }), Value(0.9), TX(152), Value(0.95)}; invoke(t122590, NM(117), SITE(77929), t122591, uint32_t(4)); }); });
(void)({ const Value t122593 = P15_58306; ({ const Value t122594[] = {({ const Value t122595[] = {Value(0.0), Value(0.0), Value(7.0)}; call(G.ov4_741, undefined, t122595, uint32_t(3)); }), Value(0.35), TX(70), Value(0.7)}; invoke(t122593, NM(117), SITE(77930), t122594, uint32_t(4)); }); });
(void)({ const Value t122596 = P15_58306; ({ const Value t122597[] = {({ const Value t122598[] = {Value(0.0), Value(0.0), Value(3.0)}; call(G.ov4_741, undefined, t122598, uint32_t(3)); }), listed({Value(34.0), Value(37.0), Value(39.0)})}; invoke(t122596, NM(116), SITE(77931), t122597, uint32_t(2)); }); });
(void)({ const Value t122599 = P15_58306; ({ const Value t122600[] = {({ const Value t122601[] = {Value(0.0), Value(0.0), Value(3.0)}; call(G.ov4_741, undefined, t122601, uint32_t(3)); }), Value(0.4), TX(152), Value(0.7)}; invoke(t122599, NM(117), SITE(77932), t122600, uint32_t(4)); }); });
return undefined;
}
// bonnet 27256
Value w8786(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58559 = c[0]; 
Value g_58560 = ({ const Value t125688[] = {TX(8863)}; call(G.half_737, undefined, t125688, uint32_t(1)); });
(void)({ const Value t125689 = P15_58559; ({ const Value t125690[] = {g_58560}; invoke(t125689, NM(116), SITE(78955), t125690, uint32_t(1)); }); });
(void)({ const Value t125691 = P15_58559; ({ const Value t125692[] = {g_58560, Value((-30.0)), Value((-8.0)), listed({listed({Value(0.0), TX(1971), Value(0.6)}), listed({Value(0.6), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.7)})})}; invoke(t125691, NM(127), SITE(78956), t125692, uint32_t(4)); }); });
(void)({ const Value t125693 = P15_58559; ({ const Value t125694[] = {g_58560, Value(0.45), TX(123), Value(0.7)}; invoke(t125693, NM(117), SITE(78957), t125694, uint32_t(4)); }); });
(void)({ const Value t125695 = P15_58559; ({ const Value t125696[] = {TX(8864), Value(0.35), TX(123), Value(0.4)}; invoke(t125695, NM(128), SITE(78958), t125696, uint32_t(4)); }); });
return undefined;
}
// sec2 28237
Value w8844(const Call& c) { Globals& G = *now_; (void)c;     Value d_58781 = c[0]; Value n3_58782 = c[1]; 
Value s2_58783 = ({ const Value t126606[] = {d_58781}; call(G.cut_802, undefined, t126606, uint32_t(1)); }); Value out10_58784 = Value(array());
{ Value i_58785 = n3_58782;
for (; ({ Value t126608 = i_58785; less(t126608, lengthOf(s2_58783, SITE(79303)), 0); }); (i_58785 = Value((num(i_58785) + 1.0)))) {
{
Value p_58786 = ({ Arr* t126609 = array(2); spread(t126609, ({ const Value t126610 = element(element(s2_58783, (num(i_58785) - 1.0)), 1.0); ({ const Value t126611[] = {Value((-2.0))}; invoke(t126610, NM(74), SITE(79304), t126611, uint32_t(1)); }); })); spread(t126609, element(element(s2_58783, i_58785), 1.0)); Value{t126609}; }); Value c2_58787 = element(element(s2_58783, i_58785), 0.0); double N8_58788 = (equal(c2_58787, TX(473)) ? 1.0 : 4.0);
if (!truthy(lengthOf(out10_58784, SITE(79305)))) {
(void)({ const Value t126612 = out10_58784; ({ const Value t126613[] = {listed({element(p_58786, 0.0), element(p_58786, 1.0)})}; invoke(t126612, NM(2), SITE(79306), t126613, uint32_t(1)); }); });
}
{ double k_58789 = 1.0;
for (; (k_58789 <= N8_58788); (k_58789 = (k_58789 + 1.0))) {
{
double t_58790 = (k_58789 / N8_58788); double u_58791 = (1.0 - t_58790); Value w_58792 = (equal(c2_58787, TX(473)) ? listed({Value(u_58791), Value(t_58790)}) : (equal(c2_58787, TX(393)) ? listed({Value((u_58791 * u_58791)), Value(((2.0 * u_58791) * t_58790)), Value((t_58790 * t_58790))}) : listed({Value(((u_58791 * u_58791) * u_58791)), Value((((3.0 * u_58791) * u_58791) * t_58790)), Value((((3.0 * u_58791) * t_58790) * t_58790)), Value(((t_58790 * t_58790) * t_58790))})));
(void)({ const Value t126615 = out10_58784; ({ const Value t126616[] = {({ const Value t126617 = listed({Value(0.0), Value(1.0)}); ({ const Value t126618[] = {Value(function(w8845, "", 1, {w_58792, p_58786}, 2))}; invoke(t126617, NM(16), SITE(79307), t126618, uint32_t(1)); }); })}; invoke(t126615, NM(2), SITE(79308), t126616, uint32_t(1)); }); });
}
} }
}
} }
return out10_58784;
}
// rear 29568
Value w8902(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59103 = c[0]; 
Value D11_59104 = ({ const Value t128785[] = {G.B23_829}; call(G.sym_803, undefined, t128785, uint32_t(1)); }); Value T6_59105 = (truthy(get(get(P15_59103, NM(171), SITE(80176)), NM(328), SITE(80177))) ? TX(165) : TX(120));
(void)({ const Value t128786 = P15_59103; ({ const Value t128787[] = {Value(79.0), Value(35.5), Value(36.0)}; invoke(t128786, NM(150), SITE(80178), t128787, uint32_t(3)); }); });
(void)({ const Value t128788 = P15_59103; ({ const Value t128789[] = {TX(9469), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t128788, NM(116), SITE(80179), t128789, uint32_t(2)); }); });
(void)({ const Value t128790 = P15_59103; ({ const Value t128791[] = {TX(9470), Value(0.5), TX(129), Value(0.7)}; invoke(t128790, NM(117), SITE(80180), t128791, uint32_t(4)); }); });
(void)({ const Value t128792 = P15_59103; ({ const Value t128793[] = {D11_59104, T6_59105}; invoke(t128792, NM(116), SITE(80181), t128793, uint32_t(2)); }); });
(void)f8903(D11_59104, 30.0, 100.6, listed({listed({Value(0.0), Value(0.34)}), listed({Value(0.3), Value(0.1)}), listed({Value(0.55), Value(0.0)}), listed({Value(0.72), Value((-0.04))}), listed({Value(1.0), Value((-0.22))})}), P15_59103);
(void)({ const Value t128794 = P15_59103; ({ const Value t128795[] = {TX(9471), TX(70), Value(0.6)}; invoke(t128794, NM(116), SITE(80182), t128795, uint32_t(3)); }); });
(void)({ const Value t128796 = P15_59103; ({ const Value t128797[] = {TX(9472), TX(120)}; invoke(t128796, NM(129), SITE(80183), t128797, uint32_t(2)); }); });
(void)({ const Value t128798 = P15_59103; ({ const Value t128799[] = {TX(9472), Value(58.0), Value(78.0), listed({listed({Value(0.0), TX(281), Value(0.45)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t128798, NM(135), SITE(80184), t128799, uint32_t(4)); }); });
(void)({ const Value t128800 = P15_59103; ({ const Value t128801[] = {TX(9473), Value(0.4), TX(70), Value(0.4)}; invoke(t128800, NM(128), SITE(80185), t128801, uint32_t(4)); }); });
Value C7_59107 = TX(9474);
(void)({ const Value t128802 = P15_59103; ({ const Value t128803[] = {C7_59107, TX(120)}; invoke(t128802, NM(129), SITE(80186), t128803, uint32_t(2)); }); });
(void)({ const Value t128804 = P15_59103; ({ const Value t128805[] = {TX(9475), T6_59105}; invoke(t128804, NM(129), SITE(80187), t128805, uint32_t(2)); }); });
(void)({ const Value t128806 = P15_59103; ({ const Value t128807[] = {C7_59107, Value(30.0), Value(58.0), listed({listed({Value(0.0), TX(70), Value(0.34)}), listed({Value(0.5), TX(70), Value(0.05)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t128806, NM(135), SITE(80188), t128807, uint32_t(4)); }); });
(void)({ const Value t128808 = P15_59103; ({ const Value t128809[] = {TX(9476), TX(70)}; invoke(t128808, NM(129), SITE(80189), t128809, uint32_t(2)); }); });
{ double i_59115 = 0.0;
for (; (i_59115 < 4.0); (i_59115 = (i_59115 + 1.0))) {
(void)({ const Value t128811 = P15_59103; ({ const Value t128812[] = {glue({TX(89), Value((62.6 - i_59115)), TX(1), Value((55.6 - (i_59115 * 7.0))), TX(9477)}), Value(1.3), listed({Value(226.0), Value(224.0), Value(216.0)}), Value(0.95)}; invoke(t128811, NM(128), SITE(80190), t128812, uint32_t(4)); }); });
} }
(void)({ const Value t128813 = P15_59103; ({ const Value t128814[] = {C7_59107, Value(0.4), TX(123), Value(0.7)}; invoke(t128813, NM(128), SITE(80191), t128814, uint32_t(4)); }); });
Value O2_59108 = TX(9478);
(void)({ const Value t128815 = P15_59103; ({ const Value t128816[] = {O2_59108, listed({Value(13.0), Value(15.0), Value(17.0)})}; invoke(t128815, NM(116), SITE(80192), t128816, uint32_t(2)); }); });
(void)({ const Value t128817 = P15_59103; ({ const Value t128818[] = {O2_59108, Value(30.0), Value(58.0), listed({listed({Value(0.0), TX(129), Value(0.16)}), listed({Value(1.0), TX(70), Value(0.4)})})}; invoke(t128817, NM(127), SITE(80193), t128818, uint32_t(4)); }); });
(void)({ const Value t128819 = P15_59103; ({ const Value t128820[] = {TX(9479), listed({Value(36.0), Value(39.0), Value(43.0)})}; invoke(t128819, NM(116), SITE(80194), t128820, uint32_t(2)); }); });
(void)({ const Value t128821 = P15_59103; ({ const Value t128822[] = {({ const Value t128823[] = {Value(0.0), Value(40.0), Value(6.6)}; call(G.ell_805, undefined, t128823, uint32_t(3)); }), listed({Value(58.0), Value(62.0), Value(67.0)})}; invoke(t128821, NM(116), SITE(80195), t128822, uint32_t(2)); }); });
(void)({ const Value t128824 = P15_59103; ({ const Value t128825[] = {({ const Value t128826[] = {Value(0.0), Value(40.0), Value(6.6)}; call(G.ell_805, undefined, t128826, uint32_t(3)); }), Value(0.5), TX(70), Value(0.7)}; invoke(t128824, NM(117), SITE(80196), t128825, uint32_t(4)); }); });
(void)({ const Value t128827 = P15_59103; ({ const Value t128828[] = {({ const Value t128829[] = {Value(0.0), Value(27.6), Value(4.6)}; call(G.ell_805, undefined, t128829, uint32_t(3)); }), listed({Value(66.0), Value(71.0), Value(76.0)})}; invoke(t128827, NM(116), SITE(80197), t128828, uint32_t(2)); }); });
(void)({ const Value t128830 = P15_59103; ({ const Value t128831[] = {TX(9480), Value(1.3), listed({Value(74.0), Value(80.0), Value(86.0)}), Value(1.0)}; invoke(t128830, NM(128), SITE(80198), t128831, uint32_t(4)); }); });
(void)({ const Value t128832 = P15_59103; ({ const Value t128833[] = {TX(9481), Value(0.4), TX(152), Value(0.6)}; invoke(t128832, NM(128), SITE(80199), t128833, uint32_t(4)); }); });
(void)({ const Value t128834 = P15_59103; ({ const Value t128835[] = {TX(9482), Value(2.2), listed({Value(96.0), Value(74.0), Value(40.0)}), Value(1.0)}; invoke(t128834, NM(128), SITE(80200), t128835, uint32_t(4)); }); });
(void)({ const Value t128836 = P15_59103; ({ const Value t128837[] = {TX(9483), TX(152)}; invoke(t128836, NM(116), SITE(80201), t128837, uint32_t(2)); }); });
(void)({ const Value t128838 = P15_59103; ({ const Value t128839[] = {TX(9484), Value(0.4), TX(123), Value(0.7)}; invoke(t128838, NM(117), SITE(80202), t128839, uint32_t(4)); }); });
(void)({ const Value t128840 = P15_59103; ({ const Value t128841[] = {({ const Value t128842[] = {Value(36.0), Value(50.4), Value(6.8), Value(5.6), Value(0.6)}; call(G.box5_806, undefined, t128842, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t128840, NM(129), SITE(80203), t128841, uint32_t(2)); }); });
(void)({ const Value t128843 = P15_59103; ({ const Value t128844[] = {TX(143), ({ const Value t128845[] = {Value(36.0), Value(50.4), Value(5.6), Value(4.6), Value(0.5)}; call(G.box5_806, undefined, t128845, uint32_t(5)); })}; invoke(t128843, NM(133), SITE(80204), t128844, uint32_t(2)); }); });
(void)({ const Value t128846 = P15_59103; ({ const Value t128847[] = {({ const Value t128848[] = {Value(32.4), Value(42.6), Value(13.0), Value(4.6), Value(0.8)}; call(G.box5_806, undefined, t128848, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t128846, NM(129), SITE(80205), t128847, uint32_t(2)); }); });
(void)({ const Value t128849 = P15_59103; ({ const Value t128850[] = {TX(60), ({ const Value t128851[] = {Value(32.4), Value(42.6), Value(11.8), Value(3.6), Value(0.5)}; call(G.box5_806, undefined, t128851, uint32_t(5)); }), listed({Value(172.0), Value(24.0), Value(38.0)})}; invoke(t128849, NM(133), SITE(80206), t128850, uint32_t(3)); }); });
(void)({ const Value t128852 = P15_59103; ({ const Value t128853[] = {({ const Value t128854[] = {Value(0.0), Value(53.0), Value(12.4), Value(4.4), Value(0.6)}; call(G.box5_806, undefined, t128854, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t128852, NM(116), SITE(80207), t128853, uint32_t(2)); }); });
(void)({ const Value t128855 = P15_59103; ({ const Value t128856[] = {TX(287), ({ const Value t128857[] = {Value(0.0), Value(53.0), Value(11.2), Value(3.4), Value(0.5)}; call(G.box5_806, undefined, t128857, uint32_t(5)); }), listed({Value(150.0), Value(24.0), Value(30.0)})}; invoke(t128855, NM(133), SITE(80208), t128856, uint32_t(3)); }); });
if (!truthy(get(get(P15_59103, NM(171), SITE(80209)), NM(1185), SITE(80210)))) {
{
(void)({ const Value t128858 = P15_59103; ({ const Value t128859[] = {TX(9485), Value(1.6), TX(70), Value(1.0)}; invoke(t128858, NM(128), SITE(80211), t128859, uint32_t(4)); }); });
(void)({ const Value t128860 = P15_59103; ({ const Value t128861[] = {TX(9486), Value(0.35), TX(129), Value(0.8)}; invoke(t128860, NM(128), SITE(80212), t128861, uint32_t(4)); }); });
Value W9_59116 = TX(9487);
(void)({ const Value t128862 = P15_59103; ({ const Value t128863[] = {W9_59116, TX(120)}; invoke(t128862, NM(116), SITE(80213), t128863, uint32_t(2)); }); });
(void)({ const Value t128864 = P15_59103; ({ const Value t128865[] = {W9_59116, Value(71.0), Value(83.6), listed({listed({Value(0.0), TX(281), Value(0.85)}), listed({Value(0.45), TX(281), Value(0.3)}), listed({Value(0.8), TX(120), Value(0.0)}), listed({Value(0.9), TX(113), Value(0.5)}), listed({Value(1.0), TX(113), Value(0.9)})})}; invoke(t128864, NM(127), SITE(80214), t128865, uint32_t(4)); }); });
(void)({ const Value t128866 = P15_59103; ({ const Value t128867[] = {W9_59116, Value(0.4), TX(123), Value(0.7)}; invoke(t128866, NM(117), SITE(80215), t128867, uint32_t(4)); }); });
(void)({ const Value t128868 = P15_59103; ({ const Value t128869[] = {TX(9488), Value(0.4), TX(123), Value(0.4)}; invoke(t128868, NM(117), SITE(80216), t128869, uint32_t(4)); }); });
for (Walk t128870(listed({Value(1.0), Value((-1.0))})); t128870.next();) { Value s2_59117 = t128870.now();
{
(void)({ const Value t128871 = P15_59103; ({ const Value t128872[] = {glue({TX(89), Value((num(s2_59117) * 90.6)), TX(9489), Value((num(s2_59117) * 93.0)), TX(9489), Value((num(s2_59117) * 93.0)), TX(9490), Value((num(s2_59117) * 90.6)), TX(9491)}), TX(120)}; invoke(t128871, NM(116), SITE(80217), t128872, uint32_t(2)); }); });
(void)({ const Value t128873 = P15_59103; ({ const Value t128874[] = {glue({TX(89), Value((num(s2_59117) * 90.6)), TX(9489), Value((num(s2_59117) * 93.0)), TX(9489), Value((num(s2_59117) * 93.0)), TX(9490), Value((num(s2_59117) * 90.6)), TX(9491)}), TX(281), Value(0.3)}; invoke(t128873, NM(116), SITE(80218), t128874, uint32_t(3)); }); });
(void)({ const Value t128875 = P15_59103; ({ const Value t128876[] = {glue({TX(89), Value((num(s2_59117) * 90.6)), TX(9489), Value((num(s2_59117) * 93.0)), TX(9489), Value((num(s2_59117) * 93.0)), TX(9490), Value((num(s2_59117) * 90.6)), TX(9491)}), Value(0.35), TX(123), Value(0.7)}; invoke(t128875, NM(117), SITE(80219), t128876, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t128877 = P15_59103; ({ const Value t128878[] = {TX(9492), TX(120)}; invoke(t128877, NM(129), SITE(80220), t128878, uint32_t(2)); }); });
(void)({ const Value t128879 = P15_59103; ({ const Value t128880[] = {TX(9493), listed({Value(92.0), Value(106.0), Value(114.0)})}; invoke(t128879, NM(129), SITE(80221), t128880, uint32_t(2)); }); });
return undefined;
}
// one2 29794
Value w8926(const Call& c) { (void)c;     Value P15_59232 = c[0]; Value kind3_59233 = c[1]; Value d_59234 = c[2]; Value col_59235 = c[3]; Value t129179 = c[4]; if (t129179.undef()) t129179 = listed({Value(255.0), Value(250.0), Value(236.0)}); Value glow4_59236 = t129179; 
Value v_59237 = (equal(get(get(P15_59232, NM(171), SITE(80342)), NM(66), SITE(80343)), TX(8183)) ? Value(1.0) : ({ const Value t129183 = ({ Value t129181; t129181 = ({ const Value t129182 = get(get(P15_59232, NM(171), SITE(80340)), NM(66), SITE(80341)); if (t129182.none()) goto L129180; element(t129182, kind3_59233); }); L129180: t129181; }); truthy(t129183) ? t129183 : Value(0.0); }));
(void)({ const Value t129184 = P15_59232; ({ const Value t129185[] = {d_59234, col_59235}; invoke(t129184, NM(116), SITE(80344), t129185, uint32_t(2)); }); });
(void)({ const Value t129186 = P15_59232; ({ const Value t129187[] = {d_59234, Value(0.35), TX(70), Value(0.55)}; invoke(t129186, NM(117), SITE(80345), t129187, uint32_t(4)); }); });
if (less(v_59237, Value(0.01), 1)) {
{
(void)({ const Value t129188 = P15_59232; ({ const Value t129189[] = {d_59234, glow4_59236, v_59237}; invoke(t129188, NM(116), SITE(80346), t129189, uint32_t(3)); }); });
(void)({ const Value t129190 = P15_59232; ({ const Value t129191[] = {d_59234, TX(92), Value((0.3 * num(v_59237)))}; invoke(t129190, NM(116), SITE(80347), t129191, uint32_t(3)); }); });
}
}
return undefined;
}
// horn 31591
Value w9003(const Call& c) { (void)c;     Value P15_59676 = c[0]; Value x_59677 = c[1]; Value y02_59678 = c[2]; Value y12_59679 = c[3]; Value t132213 = c[4]; if (t132213.undef()) t132213 = Value(2.6); Value w_59680 = t132213; 
double m3_59681 = (num(add(y02_59678, y12_59679)) / 2.0); Value d_59682 = glue({TX(89), x_59677, TX(1), y12_59679, TX(124), add(x_59677, Value((num(w_59680) * 0.7))), TX(1), y12_59679, TX(67), add(x_59677, w_59680), TX(1), Value((m3_59681 + 4.0)), TX(67), add(x_59677, w_59680), TX(1), Value(m3_59681), TX(124), add(x_59677, w_59680), TX(1), Value((m3_59681 - 5.0)), TX(67), add(x_59677, Value((num(w_59680) * 0.7))), TX(1), y02_59678, TX(67), x_59677, TX(1), y02_59678, TX(124), Value((num(x_59677) - (num(w_59680) * 0.7))), TX(1), y02_59678, TX(67), Value((num(x_59677) - num(w_59680))), TX(1), Value((m3_59681 - 5.0)), TX(67), Value((num(x_59677) - num(w_59680))), TX(1), Value(m3_59681), TX(124), Value((num(x_59677) - num(w_59680))), TX(1), Value((m3_59681 + 4.0)), TX(67), Value((num(x_59677) - (num(w_59680) * 0.7))), TX(1), y12_59679, TX(67), x_59677, TX(1), y12_59679, TX(91)});
(void)({ const Value t132214 = P15_59676; ({ const Value t132215[] = {d_59682, TX(116)}; invoke(t132214, NM(129), SITE(81510), t132215, uint32_t(2)); }); });
(void)({ const Value t132216 = P15_59676; ({ const Value t132217[] = {d_59682, Value(0.4), TX(123), Value(0.75)}; invoke(t132216, NM(128), SITE(81511), t132217, uint32_t(4)); }); });
(void)({ const Value t132218 = P15_59676; ({ const Value t132219[] = {glue({TX(89), Value((num(x_59677) - (num(w_59680) * 0.3))), TX(1), add(y02_59678, Value(2.0)), TX(69), Value((num(x_59677) - (num(w_59680) * 0.3))), TX(1), Value((num(y12_59679) - 2.0))}), Value(0.7), TX(92), Value(0.75)}; invoke(t132218, NM(128), SITE(81512), t132219, uint32_t(4)); }); });
(void)({ const Value t132220 = P15_59676; ({ const Value t132221[] = {glue({TX(89), add(x_59677, Value((num(w_59680) * 0.5))), TX(1), add(y02_59678, Value(3.0)), TX(69), add(x_59677, Value((num(w_59680) * 0.5))), TX(1), Value((num(y12_59679) - 3.0))}), Value(0.6), TX(129), Value(0.7)}; invoke(t132220, NM(128), SITE(81513), t132221, uint32_t(4)); }); });
return undefined;
}
// function 33615
Value w9073(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_60195 = c.fn->held_()[0];   
Value c2_60198 = ({ const Value t135877[] = {TX(10850)}; call(G.shut_739, undefined, t135877, uint32_t(1)); });
(void)({ const Value t135878 = P15_60195; ({ const Value t135879[] = {c2_60198}; invoke(t135878, NM(129), SITE(82915), t135879, uint32_t(1)); }); });
(void)({ const Value t135880 = P15_60195; ({ const Value t135881[] = {c2_60198, Value(46.0), Value(55.0), listed({listed({Value(0.0), TX(281), Value(0.35)}), listed({Value(1.0), TX(113), Value(0.1)})})}; invoke(t135880, NM(135), SITE(82916), t135881, uint32_t(4)); }); });
return undefined;
}
// cut3 35088
Value f9136(double y_60612, Value pts3_60599) { 
Value c2_60613 = Value(array());
{ double i_60614 = 0.0;
for (; ({ double t138689 = i_60614; less(Value(t138689), lengthOf(pts3_60599, SITE(83911)), 0); }); (i_60614 = (i_60614 + 1.0))) {
{
Value a2_60615 = element(pts3_60599, i_60614); Value b_60616 = element(pts3_60599, ({ double t138690 = (i_60614 + 1.0); Jmod(t138690, num(lengthOf(pts3_60599, SITE(83912)))); }));
if (({ bool t138691 = less(element(a2_60615, 1.0), Value(y_60612), 2); !(t138691 == less(element(b_60616, 1.0), Value(y_60612), 2)); })) {
(void)({ const Value t138692 = c2_60613; ({ const Value t138693[] = {({ Value t138698 = element(a2_60615, 0.0); add(t138698, Value(({ double t138697 = ({ double t138695 = ({ Value t138694 = element(b_60616, 0.0); (num(t138694) - num(element(a2_60615, 0.0))); }); (t138695 * (y_60612 - num(element(a2_60615, 1.0)))); }); (t138697 / ({ Value t138696 = element(b_60616, 1.0); (num(t138696) - num(element(a2_60615, 1.0))); })); }))); })}; invoke(t138692, NM(2), SITE(83913), t138693, uint32_t(1)); }); });
}
}
} }
return (less(lengthOf(c2_60613, SITE(83918)), Value(2.0), 0) ? null : listed({({ const Value t138699 = global(NM(14), SITE(83914)); ({ Arr* t138700 = array(1); spread(t138700, c2_60613); const Value t138700r = invoke(t138699, NM(134), SITE(83915), t138700->a, uint32_t(t138700->n)); keep(t138700); t138700r; }); }), ({ const Value t138701 = global(NM(14), SITE(83916)); ({ Arr* t138702 = array(1); spread(t138702, c2_60613); const Value t138702r = invoke(t138701, NM(130), SITE(83917), t138702->a, uint32_t(t138702->n)); keep(t138702); t138702r; }); })}));
}
// plain 35138
Value w9145(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60670 = c[0]; Value L5_60671 = c[1]; Value X_60672 = c[2]; Value t138774 = c[3]; if (t138774.undef()) t138774 = Value(object()); Value o_60673 = t138774; 
const Value t138776 = listOf(({ const Value t138775[] = {P15_60670, L5_60671, X_60672, o_60673}; call(G.gap_926, undefined, t138775, uint32_t(4)); })); Value x_60674 = element(t138776, 0.0); Value y_60675 = element(t138776, 1.0); double a2_60676 = (num(x_60674) * num(({ const Value t138777 = get(o_60673, NM(2730), SITE(83924)); !t138777.none() ? t138777 : Value(0.66); }))); double b_60677 = (num(x_60674) * num(({ const Value t138778 = get(o_60673, NM(1871), SITE(83925)); !t138778.none() ? t138778 : Value(0.46); }))); Value q2_60678 = ({ const Value t138779 = get(o_60673, NM(368), SITE(83926)); !t138779.none() ? t138779 : Value(0.0); });
if (truthy(({ const Value t138780 = get(o_60673, NM(13), SITE(83927)); truthy(t138780) ? t138780 : get(get(P15_60670, NM(171), SITE(83928)), NM(655), SITE(83929)); }))) {
(void)({ const Value t138781[] = {P15_60670, ({ const Value t138782[] = {Value(a2_60676), q2_60678, Value(b_60677), Value((num(y_60675) - 2.0)), ({ const Value t138783 = get(o_60673, NM(2884), SITE(83930)); truthy(t138783) ? t138783 : Value(0.0); })}; call(G.between_937, undefined, t138782, uint32_t(5)); }), q2_60678, y_60675, ({ const Value t138784 = get(o_60673, NM(13), SITE(83931)); truthy(t138784) ? t138784 : Value(0.05); })}; call(G.raise_929, undefined, t138781, uint32_t(5)); });
}
(void)({ const Value t138785[] = {P15_60670, ({ const Value t138786[] = {Value(a2_60676), q2_60678, Value(b_60677), Value((num(y_60675) - 2.0)), ({ const Value t138787 = get(o_60673, NM(2884), SITE(83932)); truthy(t138787) ? t138787 : Value(0.0); })}; call(G.two3_935, undefined, t138786, uint32_t(5)); }), ({ const Value t138788 = get(o_60673, NM(116), SITE(83933)); !t138788.none() ? t138788 : Value(0.3); })}; call(G.fold_928, undefined, t138785, uint32_t(3)); });
if (truthy(get(o_60673, NM(2885), SITE(83934)))) {
(void)({ const Value t138789[] = {P15_60670, Value((num(x_60674) * 0.42)), get(o_60673, NM(2885), SITE(83935))}; call(G.jets_934, undefined, t138789, uint32_t(3)); });
}
return listed({x_60674, y_60675});
}
// at19 35445
Value f9182(Value l_60880, Value X_60876, Value L5_60875) { 
return add(add(TX(89), ({ const Value t139299 = ({ const Value t139297 = l_60880; ({ const Value t139298[] = {Value(function(w9183, "", 1, {X_60876, L5_60875}, 2))}; invoke(t139297, NM(16), SITE(83987), t139298, uint32_t(1)); }); }); ({ const Value t139300[] = {TX(69)}; invoke(t139299, NM(17), SITE(83988), t139300, uint32_t(1)); }); })), TX(91));
}
// function 35445
Value w9183(const Call& c) { Globals& G = *now_; (void)c;   const Value X_60876 = c.fn->held_()[0]; const Value L5_60875 = c.fn->held_()[1];  const Value t139301 = listOf(c[0]); Value x_60881 = element(t139301, 0.0); Value d_60882 = element(t139301, 1.0); 
return glue({({ const Value t139302[] = {Value(Jmin(num(x_60881), (num(({ const Value t139303[] = {Value((num(L5_60875) - num(d_60882)))}; call(X_60876, undefined, t139303, uint32_t(1)); })) * 0.97)))}; call(G.N3_922, undefined, t139302, uint32_t(1)); }), TX(1), ({ const Value t139304[] = {Value((num(L5_60875) - num(d_60882)))}; call(G.N3_922, undefined, t139304, uint32_t(1)); })});
}
// draw 35543
Value w9197(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60954 = c[0]; Value L5_60955 = c[1]; Value X_60956 = c[2]; 
const Value t139464 = listOf(({ const Value t139463[] = {P15_60954, L5_60955, X_60956, made(SHAPE(1477), {Value(0.82), Value(0.54), Value(14.0), Value(18.0), Value(7.0)})}; call(G.gap_926, undefined, t139463, uint32_t(4)); })); Value x_60957 = element(t139464, 0.0); Value y_60958 = element(t139464, 1.0);
(void)({ const Value t139465[] = {P15_60954, ({ const Value t139466[] = {Value((num(x_60957) * 0.66)), Value(0.0), Value((num(x_60957) * 0.34)), Value((num(y_60958) - 6.0)), Value(6.0)}; call(G.between_937, undefined, t139466, uint32_t(5)); }), Value(0.0), y_60958, Value(0.1)}; call(G.raise_929, undefined, t139465, uint32_t(5)); });
(void)({ const Value t139467[] = {P15_60954, ({ const Value t139468[] = {Value((num(x_60957) * 0.66)), Value(0.0), Value((num(x_60957) * 0.34)), Value((num(y_60958) - 6.0)), Value(6.0)}; call(G.two3_935, undefined, t139468, uint32_t(5)); }), Value(0.24), Value(2.0)}; call(G.fold_928, undefined, t139467, uint32_t(4)); });
Value q2_60959 = ({ const Value t139469[] = {Value((num(L5_60955) - 26.0))}; call(X_60956, undefined, t139469, uint32_t(1)); });
(void)({ const Value t139470[] = {P15_60954, Value((num(({ const Value t139471[] = {Value(4.0)}; call(X_60956, undefined, t139471, uint32_t(1)); })) * 0.86)), Value((num(q2_60959) * 0.76)), Value(0.0), add(L5_60955, Value(20.0)), Value(2.4), Value(26.0), made(SHAPE(1473), {Value(3.0)})}; call(G.wing2_924, undefined, t139470, uint32_t(8)); });
(void)({ const Value t139472[] = {P15_60954, Value((num(q2_60959) * 0.54)), Value((num(q2_60959) * 0.88)), Value((num(L5_60955) - 36.0)), Value((num(L5_60955) - 15.0))}; call(G.lid3_933, undefined, t139472, uint32_t(5)); });
return undefined;
}
// mirror 35803
Value w9255(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_61227 = c[0]; 
const Value t139930 = self; needObject(t139930); Value P15_61228 = get(t139930, NM(876), SITE(84234)); Value O2_61229 = get(t139930, NM(2886), SITE(84235)); Value s2_61230 = get(t139930, NM(103), SITE(84236)); const Value t139931 = listOf(get(q2_61227, NM(81), SITE(84237))); Value u_61231 = element(t139931, 0.0); Value v_61232 = element(t139931, 1.0); const Value t139932 = listOf(get(q2_61227, NM(111), SITE(84238))); Value w_61233 = element(t139932, 0.0); Value h4_61234 = element(t139932, 1.0); Value col_61235 = ({ const Value t139933 = get(q2_61227, NM(178), SITE(84239)); truthy(t139933) ? t139933 : TX(120); }); Value k_61236 = ({ const Value t139934 = get(q2_61227, NM(68), SITE(84240)); truthy(t139934) ? t139934 : Value(0.86); }); double e_61237 = (({ double t139935 = (1.0 - num(k_61236)); (t139935 * num(add(w_61233, h4_61234))); }) / 4.0); Value a2_61238 = ({ Value t139938 = ({ const Value t139936 = get(q2_61227, NM(655), SITE(84241)); truthy(t139936) ? t139936 : TX(178); }); f365(t139938, w_61233, h4_61234, ({ const Value t139937 = get(q2_61227, NM(639), SITE(84242)); truthy(t139937) ? t139937 : Value(0.0); })); }); Value S44_61239 = Value(function(w9256, "S44", 1, {a2_61238, u_61231, v_61232, self}, 2));
if (truthy(get(q2_61227, NM(191), SITE(84243)))) {
{
Value t_61251 = ({ const Value t139939[] = {get(q2_61227, NM(191), SITE(84244))}; call(G.list2_948, undefined, t139939, uint32_t(1)); }); double low9_61252 = num(add(({ const Value t139940 = global(NM(14), SITE(84245)); ({ Arr* t139941 = array(1); spread(t139941, ({ const Value t139942 = t_61251; ({ const Value t139943[] = {Value(function(w9258, "", 1, {}, 2))}; invoke(t139942, NM(16), SITE(84246), t139943, uint32_t(1)); }); })); const Value t139941r = invoke(t139940, NM(134), SITE(84247), t139941->a, uint32_t(t139941->n)); keep(t139941); t139941r; }); }), Value(2.3))); Value us_61253 = ({ const Value t139946 = ({ const Value t139944 = t_61251; ({ const Value t139945[] = {Value(function(w9259, "", 1, {Value(low9_61252)}, 2))}; invoke(t139944, NM(70), SITE(84248), t139945, uint32_t(1)); }); }); ({ const Value t139947[] = {Value(function(w9260, "", 1, {}, 2))}; invoke(t139946, NM(16), SITE(84249), t139947, uint32_t(1)); }); }); double b0_61254 = num(({ const Value t139948 = global(NM(14), SITE(84250)); ({ Arr* t139949 = array(1); spread(t139949, us_61253); const Value t139949r = invoke(t139948, NM(134), SITE(84251), t139949->a, uint32_t(t139949->n)); keep(t139949); t139949r; }); })); double b1_61255 = num(({ const Value t139950 = global(NM(14), SITE(84252)); ({ Arr* t139951 = array(1); spread(t139951, us_61253); const Value t139951r = invoke(t139950, NM(130), SITE(84253), t139951->a, uint32_t(t139951->n)); keep(t139951); t139951r; }); })); double n3_61256 = ((b1_61255 - b0_61254) * 0.36); Value m3_61257 = add(u_61231, Value((num(({ const Value t139952[] = {Value((-0.3)), Value(0.1), Value(Jmin(1.0, Jmax(0.0, ({ double t139954 = ({ double t139953 = (b0_61254 - num(u_61231)); (t139953 + (num(w_61233) * 0.7)); }); (t139954 / (num(w_61233) * 0.7)); }))))}; call(G.mix5_947, undefined, t139952, uint32_t(3)); })) * num(w_61233)))); double y_61258 = (num(v_61232) - (num(h4_61234) * 0.2)); Value g_61259 = ({ const Value t139955 = self; ({ const Value t139956[] = {Value(((b0_61254 + b1_61255) / 2.0))}; invoke(t139955, NM(13), SITE(84254), t139956, uint32_t(1)); }); });
Value sink_61260 = Value(function(w9261, "sink", 1, {self}, 2)); Value f3_61261 = ({ const Value t139957 = self; ({ const Value t139958[] = {listed({listed({Value(b0_61254), ({ const Value t139959[] = {Value(b0_61254)}; call(sink_61260, undefined, t139959, uint32_t(1)); }), Value(true)}), listed({Value((num(m3_61257) - n3_61256)), Value(y_61258), Value(true)}), listed({add(m3_61257, Value(n3_61256)), Value(y_61258), Value(true)}), listed({Value(b1_61255), ({ const Value t139960[] = {Value(b1_61255)}; call(sink_61260, undefined, t139960, uint32_t(1)); }), Value(true)})})}; invoke(t139957, NM(124), SITE(84255), t139958, uint32_t(1)); }); });
(void)({ const Value t139961 = O2_61229; ({ const Value t139962[] = {f3_61261, ({ const Value t139963 = get(q2_61227, NM(270), SITE(84256)); truthy(t139963) ? t139963 : col_61235; })}; invoke(t139961, NM(116), SITE(84257), t139962, uint32_t(2)); }); });
(void)({ const Value t139964 = O2_61229; ({ const Value t139965[] = {f3_61261, Value((num(g_61259) - 1.0)), Value(y_61258), listed({listed({Value(0.0), TX(70), Value(0.2)}), listed({Value(1.0), TX(70), Value(0.5)})})}; invoke(t139964, NM(127), SITE(84258), t139965, uint32_t(4)); }); });
(void)({ const Value t139966 = O2_61229; ({ const Value t139967[] = {f3_61261, Value(0.35), TX(70), Value(0.7)}; invoke(t139966, NM(117), SITE(84259), t139967, uint32_t(4)); }); });
}
}
Value shell5_61240 = ({ const Value t139968[] = {Value(0.0)}; call(S44_61239, undefined, t139968, uint32_t(1)); });
(void)({ const Value t139969 = O2_61229; ({ const Value t139970[] = {shell5_61240, col_61235}; invoke(t139969, NM(116), SITE(84260), t139970, uint32_t(2)); }); });
(void)({ const Value t139971 = O2_61229; ({ const Value t139972[] = {shell5_61240, Value((num(v_61232) - (num(h4_61234) / 2.0))), add(v_61232, Value((num(h4_61234) / 2.0))), listed({listed({Value(0.0), TX(70), Value(0.45)}), listed({Value(0.55), TX(70), Value(0.06)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t139971, NM(127), SITE(84261), t139972, uint32_t(4)); }); });
(void)({ const Value t139973 = O2_61229; ({ const Value t139974[] = {shell5_61240, Value(0.35), TX(70), Value(0.8)}; invoke(t139973, NM(117), SITE(84262), t139974, uint32_t(4)); }); });
Value glass3_61241 = ({ const Value t139975[] = {Value(e_61237)}; call(S44_61239, undefined, t139975, uint32_t(1)); }); double lo_61242 = ((num(v_61232) - (num(h4_61234) / 2.0)) + e_61237); double hi_61243 = (num(add(v_61232, Value((num(h4_61234) / 2.0)))) - e_61237);
(void)({ const Value t139976 = O2_61229; ({ const Value t139977[] = {({ const Value t139978[] = {Value((e_61237 - 0.4))}; call(S44_61239, undefined, t139978, uint32_t(1)); }), TX(70)}; invoke(t139976, NM(116), SITE(84263), t139977, uint32_t(2)); }); });
(void)({ const Value t139979 = O2_61229; ({ const Value t139980[] = {glass3_61241, Value(lo_61242), Value(hi_61243)}; invoke(t139979, NM(148), SITE(84264), t139980, uint32_t(3)); }); });
Value B14_61244 = get(get(O2_61229, NM(171), SITE(84265)), NM(1499), SITE(84266)); Value flank4_61245 = ({ const Value t139981 = self; ({ const Value t139982[] = {listed({listed({Value((num(u_61231) - (num(w_61233) * 0.6))), Value((lo_61242 - 1.0)), Value(true)}), listed({Value((num(u_61231) - (num(w_61233) * 0.6))), add(v_61232, Value((num(h4_61234) * 0.6))), Value(true)}), listed({Value((num(u_61231) - (num(w_61233) * 0.46))), add(v_61232, Value((num(h4_61234) * 0.6))), Value(true)}), listed({Value((num(u_61231) - (num(w_61233) * 0.3))), Value((num(v_61232) - (num(h4_61234) * 0.04))), Value(true)}), listed({Value((num(u_61231) - (num(w_61233) * 0.24))), Value((lo_61242 - 1.0)), Value(true)})})}; invoke(t139981, NM(124), SITE(84267), t139982, uint32_t(1)); }); });
(void)({ Value t139984; t139984 = ({ const Value t139985 = get(get(O2_61229, NM(171), SITE(84268)), NM(2505), SITE(84269)); if (t139985.none()) goto L139983; ({ const Value t139986[] = {made(SHAPE(1501), {glass3_61241, flank4_61245, Value((num(add(u_61231, Value((num(w_61233) * 0.1)))) * num(s2_61230))), Value((num(v_61232) - (num(h4_61234) * 0.04))), w_61233, s2_61230})}; invoke(t139985, NM(2), SITE(84270), t139986, uint32_t(1)); }); }); L139983: t139984; });
Value c2_61246 = get(O2_61229, NM(186), SITE(84271));
(void)({ const Value t139987 = c2_61246; invoke(t139987, NM(35), SITE(84272), nullptr, uint32_t(0)); });
(void)({ const Value t139988 = c2_61246; ({ const Value t139989[] = {({ const Value t139990[] = {glass3_61241}; construct(global(NM(274), SITE(84273)), t139990, uint32_t(1)); })}; invoke(t139988, NM(121), SITE(84274), t139989, uint32_t(1)); }); });
Value way4_61247 = ({ const Value t139991 = self; ({ const Value t139992[] = {listed({listed({add(u_61231, Value((num(w_61233) * 0.02))), Value((lo_61242 - 1.0)), Value(true)}), listed({add(u_61231, Value((num(w_61233) * 0.17))), Value((num(v_61232) - (num(h4_61234) * 0.03))), Value(true)}), listed({add(u_61231, Value((num(w_61233) * 0.21))), Value((num(v_61232) - (num(h4_61234) * 0.03))), Value(true)}), listed({add(u_61231, Value((num(w_61233) * 0.6))), Value((lo_61242 - 1.0)), Value(true)})})}; invoke(t139991, NM(124), SITE(84275), t139992, uint32_t(1)); }); });
if (truthy(({ Value t139994; t139994 = ({ const Value t139995 = B14_61244; if (t139995.none()) goto L139993; get(t139995, NM(1015), SITE(84276)); }); L139993: t139994; }))) {
{
}
} else {
if (truthy(({ const Value t139996 = B14_61244; !truthy(t139996) ? t139996 : Value(!truthy(get(B14_61244, NM(664), SITE(84277)))); }))) {
{
(void)({ const Value t139999 = glue({TX(470), ({ const Value t139997 = get(B14_61244, NM(695), SITE(84278)); ({ const Value t139998[] = {Value(function(w9262, "", 1, {}, 2))}; invoke(t139997, NM(16), SITE(84279), t139998, uint32_t(1)); }); }), TX(22)}); set(c2_61246, NM(27), t139999, SITE(84280)); t139999; });
(void)({ const Value t140000 = c2_61246; ({ const Value t140001[] = {({ const Value t140002[] = {way4_61247}; construct(global(NM(274), SITE(84281)), t140002, uint32_t(1)); })}; invoke(t140000, NM(204), SITE(84282), t140001, uint32_t(1)); }); });
}
} else {
(void)({ const Value t140003 = O2_61229; ({ const Value t140004[] = {way4_61247, listed({Value(84.0), Value(88.0), Value(92.0)}), Value(0.8)}; invoke(t140003, NM(116), SITE(84283), t140004, uint32_t(3)); }); });
}
}
if (truthy(({ Value t140006; t140006 = ({ const Value t140007 = B14_61244; if (t140007.none()) goto L140005; get(t140007, NM(664), SITE(84284)); }); L140005: t140006; }))) {
for (Walk t140008(listed({listed({Value(0.12), Value(0.008)}), listed({Value(0.24), Value(0.014)}), listed({Value(0.44), Value(0.024)}), listed({Value(0.76), Value(0.04)})})); t140008.next();) { const Value t140009 = listOf(t140008.now()); Value t_61267 = element(t140009, 0.0); Value r4_61268 = element(t140009, 1.0);
{
Value x_61269 = add(u_61231, Value((num(w_61233) * (0.19 + (0.13 * num(t_61267)))))); Value y_61270 = add(v_61232, Value((num(h4_61234) * (0.02 + (0.5 * num(t_61267)))))); double a3_61271 = ((num(w_61233) * num(r4_61268)) * 1.5); double b_61272 = ((num(w_61233) * num(r4_61268)) * 0.6);
(void)({ const Value t140010 = O2_61229; ({ const Value t140011[] = {({ const Value t140012 = self; ({ const Value t140013[] = {listed({listed({Value((num(x_61269) - a3_61271)), Value((num(y_61270) - b_61272)), Value(true)}), listed({add(x_61269, Value(a3_61271)), Value((num(y_61270) - b_61272)), Value(true)}), listed({add(x_61269, Value(a3_61271)), add(y_61270, Value(b_61272)), Value(true)}), listed({Value((num(x_61269) - a3_61271)), add(y_61270, Value(b_61272)), Value(true)})})}; invoke(t140012, NM(124), SITE(84285), t140013, uint32_t(1)); }); }), listed({Value(420.0), Value(400.0), Value(330.0)})}; invoke(t140010, NM(116), SITE(84286), t140011, uint32_t(2)); }); });
}
}
}
(void)({ const Value t140014 = O2_61229; ({ const Value t140015[] = {({ const Value t140016 = self; ({ const Value t140017[] = {listed({listed({Value((num(u_61231) - (num(w_61233) * 0.6))), Value((lo_61242 - 1.0)), Value(true)}), listed({Value((num(u_61231) - (num(w_61233) * 0.6))), add(v_61232, Value((num(h4_61234) * 0.24))), Value(true)}), listed({Value((num(u_61231) - (num(w_61233) * 0.3))), Value((num(v_61232) - (num(h4_61234) * 0.04))), Value(true)}), listed({Value((num(u_61231) - (num(w_61233) * 0.24))), Value((lo_61242 - 1.0)), Value(true)})})}; invoke(t140016, NM(124), SITE(84287), t140017, uint32_t(1)); }); }), ({ const Value t140018 = get(q2_61227, NM(2889), SITE(84288)); truthy(t140018) ? t140018 : TX(120); })}; invoke(t140014, NM(116), SITE(84289), t140015, uint32_t(2)); }); });
(void)({ const Value t140019 = O2_61229; ({ const Value t140020[] = {({ const Value t140021 = self; ({ const Value t140022[] = {listed({listed({Value((num(u_61231) - (num(w_61233) * 0.6))), add(v_61232, Value((num(h4_61234) * 0.24))), Value(true)}), listed({Value((num(u_61231) - (num(w_61233) * 0.6))), add(v_61232, Value((num(h4_61234) * 0.6))), Value(true)}), listed({Value((num(u_61231) - (num(w_61233) * 0.46))), add(v_61232, Value((num(h4_61234) * 0.6))), Value(true)}), listed({Value((num(u_61231) - (num(w_61233) * 0.3))), Value((num(v_61232) - (num(h4_61234) * 0.04))), Value(true)})})}; invoke(t140021, NM(124), SITE(84290), t140022, uint32_t(1)); }); }), listed({Value(36.0), Value(42.0), Value(48.0)})}; invoke(t140019, NM(116), SITE(84291), t140020, uint32_t(2)); }); });
(void)({ const Value t140023 = c2_61246; invoke(t140023, NM(40), SITE(84292), nullptr, uint32_t(0)); });
(void)({ P15_61228; undefined; });
(void)({ s2_61230; undefined; });
return undefined;
}
// door 35884
Value w9265(const Call& c) { (void)c;     Value D11_61284 = c[0]; 
(void)({ const Value t140066 = D11_61284; ({ const Value t140067[] = {TX(11339), Value(0.4), TX(70), Value(0.7)}; invoke(t140066, NM(117), SITE(84313), t140067, uint32_t(4)); }); });
Value I2_61285 = TX(11340);
(void)({ const Value t140068 = D11_61284; ({ const Value t140069[] = {I2_61285, listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t140068, NM(116), SITE(84314), t140069, uint32_t(2)); }); });
(void)({ const Value t140070 = D11_61284; ({ const Value t140071[] = {I2_61285, listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(0.5), TX(92), Value(0.06)}), listed({Value(1.0), TX(70), Value(0.2)})})}; invoke(t140070, NM(127), SITE(84315), t140071, uint32_t(2)); }); });
{ double b_61286 = 8.0;
for (; (b_61286 < 60.0); (void)(b_61286 = (b_61286 + 2.6))) {
(void)({ const Value t140073 = D11_61284; ({ const Value t140074[] = {listed({listed({Value(b_61286), Value(8.0)}), listed({Value((b_61286 + 9.0)), Value(27.0)})}), Value(0.3), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.16)}; invoke(t140073, NM(117), SITE(84316), t140074, uint32_t(4)); }); });
} }
(void)({ const Value t140075 = D11_61284; ({ const Value t140076[] = {I2_61285, Value(0.4), TX(70), Value(0.8)}; invoke(t140075, NM(48), SITE(84317), t140076, uint32_t(4)); }); });
(void)({ const Value t140077 = D11_61284; ({ const Value t140078[] = {({ const Value t140079 = D11_61284; ({ const Value t140080[] = {Value(12.0), Value(10.0), Value(23.0), Value(14.6), Value(2.2)}; invoke(t140079, NM(476), SITE(84318), t140080, uint32_t(5)); }); }), TX(70)}; invoke(t140077, NM(116), SITE(84319), t140078, uint32_t(2)); }); });
(void)({ const Value t140081 = D11_61284; ({ const Value t140082[] = {({ const Value t140083 = D11_61284; ({ const Value t140084[] = {Value(13.6), Value(11.2), Value(21.0), Value(13.2), Value(0.9)}; invoke(t140083, NM(476), SITE(84320), t140084, uint32_t(5)); }); }), TX(152), Value(1.0), Value(1.2)}; invoke(t140081, NM(116), SITE(84321), t140082, uint32_t(4)); }); });
(void)({ const Value t140085 = D11_61284; ({ const Value t140086[] = {TX(11341), Value(2.4), listed({Value(178.0), Value(32.0), Value(28.0)}), Value(1.0), Value(4.0)}; invoke(t140085, NM(117), SITE(84322), t140086, uint32_t(5)); }); });
(void)({ const Value t140087 = D11_61284; ({ const Value t140088[] = {TX(11342), Value(0.4), listed({Value(226.0), Value(96.0), Value(84.0)}), Value(0.7), Value(4.0)}; invoke(t140087, NM(117), SITE(84323), t140088, uint32_t(5)); }); });
for (Walk t140089(listed({Value(27.0), Value(45.0)})); t140089.next();) { Value b_61287 = t140089.now();
(void)({ const Value t140090 = D11_61284; ({ const Value t140091[] = {({ const Value t140092 = D11_61284; ({ const Value t140093[] = {b_61287, Value(12.8), Value(0.9)}; invoke(t140092, NM(15), SITE(84324), t140093, uint32_t(3)); }); }), TX(152), Value(1.0), Value(3.0)}; invoke(t140090, NM(116), SITE(84325), t140091, uint32_t(4)); }); });
}
(void)({ const Value t140094 = D11_61284; ({ const Value t140095[] = {TX(11343), Value(0.4), TX(70), Value(0.7)}; invoke(t140094, NM(48), SITE(84326), t140095, uint32_t(4)); }); });
return undefined;
}
// crank2 36101
Value w9275(const Call& c) { (void)c;     Value D11_61306 = c[0]; Value b_61307 = c[1]; Value h4_61308 = c[2]; Value t140322 = c[3]; if (t140322.undef()) t140322 = Value(4.0); Value x_61309 = t140322; Value t140323 = c[4]; if (t140323.undef()) t140323 = Value(8.6); Value y_61310 = t140323; 
double l_61311 = Jhypot(num(x_61309), num(y_61310)); Value e_61312 = listed({add(b_61307, Value((num(x_61309) * (1.0 + (0.6 / l_61311))))), add(h4_61308, Value((num(y_61310) * (1.0 + (0.6 / l_61311)))))});
(void)({ const Value t140324 = D11_61306; ({ const Value t140325[] = {({ const Value t140326 = D11_61306; ({ const Value t140327[] = {b_61307, h4_61308, Value(2.4)}; invoke(t140326, NM(15), SITE(84436), t140327, uint32_t(3)); }); }), TX(119), Value(1.0), Value(1.0)}; invoke(t140324, NM(116), SITE(84437), t140325, uint32_t(4)); }); });
(void)({ const Value t140328 = D11_61306; ({ const Value t140329[] = {({ const Value t140330 = D11_61306; ({ const Value t140331[] = {b_61307, h4_61308, Value(2.4)}; invoke(t140330, NM(15), SITE(84438), t140331, uint32_t(3)); }); }), Value(0.35), TX(152), Value(0.8), Value(1.0)}; invoke(t140328, NM(48), SITE(84439), t140329, uint32_t(5)); }); });
(void)({ const Value t140332 = D11_61306; ({ const Value t140333[] = {listed({listed({b_61307, h4_61308}), listed({add(b_61307, x_61309), add(h4_61308, y_61310)})}), Value(1.7), TX(152), Value(0.95), Value(3.0)}; invoke(t140332, NM(117), SITE(84440), t140333, uint32_t(5)); }); });
(void)({ const Value t140334 = D11_61306; ({ const Value t140335[] = {listed({listed({Value((num(b_61307) - 0.3)), h4_61308}), listed({Value((num(add(b_61307, x_61309)) - 0.3)), add(h4_61308, y_61310)})}), Value(0.35), TX(92), Value(0.4), Value(3.0)}; invoke(t140334, NM(117), SITE(84441), t140335, uint32_t(5)); }); });
(void)({ const Value t140336 = D11_61306; ({ const Value t140337[] = {({ const Value t140338 = D11_61306; ({ Arr* t140339 = array(2); spread(t140339, e_61312); t140339->push(Value(2.0)); const Value t140339r = invoke(t140338, NM(15), SITE(84442), t140339->a, uint32_t(t140339->n)); keep(t140339); t140339r; }); }), TX(70), Value(1.0), Value(6.0)}; invoke(t140336, NM(116), SITE(84443), t140337, uint32_t(4)); }); });
(void)({ const Value t140340 = D11_61306; ({ const Value t140341[] = {({ const Value t140342 = D11_61306; ({ Arr* t140343 = array(2); spread(t140343, e_61312); t140343->push(Value(2.0)); const Value t140343r = invoke(t140342, NM(15), SITE(84444), t140343->a, uint32_t(t140343->n)); keep(t140343); t140343r; }); }), Value(0.3), TX(129), Value(0.8), Value(6.0)}; invoke(t140340, NM(48), SITE(84445), t140341, uint32_t(5)); }); });
return undefined;
}
// speaker2 36110
Value w9276(const Call& c) { (void)c;     Value D11_61313 = c[0]; Value b_61314 = c[1]; Value h4_61315 = c[2]; Value r4_61316 = c[3]; Value t140344 = c[4]; if (t140344.undef()) t140344 = listed({Value(16.0), Value(18.0), Value(19.0)}); Value col_61317 = t140344; 
(void)({ const Value t140345 = D11_61313; ({ const Value t140346[] = {({ const Value t140347 = D11_61313; ({ const Value t140348[] = {b_61314, h4_61315, r4_61316}; invoke(t140347, NM(15), SITE(84446), t140348, uint32_t(3)); }); }), col_61317}; invoke(t140345, NM(116), SITE(84447), t140346, uint32_t(2)); }); });
(void)({ const Value t140349 = D11_61313; ({ const Value t140350[] = {({ const Value t140351 = D11_61313; ({ const Value t140352[] = {b_61314, h4_61315, r4_61316}; invoke(t140351, NM(15), SITE(84448), t140352, uint32_t(3)); }); }), Value(0.45), listed({Value(90.0), Value(95.0), Value(99.0)}), Value(0.55)}; invoke(t140349, NM(48), SITE(84449), t140350, uint32_t(4)); }); });
(void)({ const Value t140353 = D11_61313; ({ const Value t140354[] = {({ const Value t140355 = D11_61313; ({ const Value t140356[] = {b_61314, h4_61315, Value((num(r4_61316) * 0.72))}; invoke(t140355, NM(15), SITE(84450), t140356, uint32_t(3)); }); }), Value(0.3), TX(70), Value(0.8)}; invoke(t140353, NM(48), SITE(84451), t140354, uint32_t(4)); }); });
return undefined;
}
// dots 37611
Value w9371(const Call& c) { (void)c;     Value n3_61659 = c[0]; Value by3_61660 = c[1]; 
Value s2_61661 = Value(toStr(Value(Jround(num(n3_61659)))));
return (less(lengthOf(s2_61661, SITE(85275)), Value(3.0), 1) ? ({ Value t142038 = add(({ const Value t142034 = s2_61661; ({ const Value t142035[] = {Value(0.0), Value((num(lengthOf(s2_61661, SITE(85271))) - 3.0))}; invoke(t142034, NM(74), SITE(85272), t142035, uint32_t(2)); }); }), by3_61660); add(t142038, ({ const Value t142036 = s2_61661; ({ const Value t142037[] = {Value((num(lengthOf(s2_61661, SITE(85273))) - 3.0))}; invoke(t142036, NM(74), SITE(85274), t142037, uint32_t(1)); }); })); }) : s2_61661);
}
// function 38597
Value w9467(const Call& c) { (void)c;   Box* b_61923 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* a2_61922 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_61929 = c[0]; 
return Value((({ Value t142535 = b_61923->v; less(t142535, element(q2_61929, 0.0), 1); }) && ({ Value t142536 = a2_61922->v; less(t142536, element(q2_61929, 1.0), 0); })));
}
// mirror4 40783
Value w9609(const Call& c) { Globals& G = *now_; (void)c;     Value K2_62731 = c[0]; Value a2_62732 = c[1]; Value b_62733 = c[2]; Value y_62734 = c[3]; Value h4_62735 = c[4]; 
return ({ const Value t144054[] = {K2_62731, Value(Jmin(num(a2_62732), num(b_62733))), Value(Jmax(num(a2_62732), num(b_62733))), y_62734, Value(Jmax(1.0, num(h4_62735))), Value(Jmax(1.0, (num(h4_62735) / 5.0)))}; call(G.mirrorPx_1167, undefined, t144054, uint32_t(6)); });
}
// function 40787
Value w9612(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_62743 = c.fn->held_()[0]; const Value b_62744 = c.fn->held_()[1]; const Value go4_62737 = c.fn->held_()[2];  Value q2_62747 = c[0]; 
return ({ const Value t144063[] = {element(a2_62743, q2_62747), element(b_62744, q2_62747), go4_62737}; call(G.mix3_265, undefined, t144063, uint32_t(3)); });
}
// draw 41210
Value w9653(const Call& c) { Globals& G = *now_; (void)c;     Value P15_62974 = c[0]; Value r4_62975 = c[1]; Value s2_62976 = c[2]; 
(void)({ const Value t144558 = P15_62974; ({ const Value t144559[] = {Value(2.0), Value((-2.0)), Value(42.0), Value(17.0), G.CREAM2_1211}; invoke(t144558, NM(476), SITE(87101), t144559, uint32_t(5)); }); });
(void)({ const Value t144560 = P15_62974; ({ const Value t144561[] = {Value(1.4), Value(14.6), Value(43.2), Value(1.4), listed({Value(206.0), Value(188.0), Value(148.0)})}; invoke(t144560, NM(476), SITE(87102), t144561, uint32_t(5)); }); });
(void)({ const Value t144562 = P15_62974; ({ const Value t144563[] = {listed({listed({Value(1.4), Value(15.8)}), listed({Value(5.0), Value(20.0)}), listed({Value(41.0), Value(20.0)}), listed({Value(44.6), Value(15.8)})}), ({ const Value t144564 = P15_62974; ({ const Value t144565[] = {G.COPPER_1214}; invoke(t144564, NM(565), SITE(87103), t144565, uint32_t(1)); }); })}; invoke(t144562, NM(562), SITE(87104), t144563, uint32_t(2)); }); });
(void)({ const Value t144566[] = {P15_62974, Value(5.0), Value(3.0), Value(3.0), Value(4.0), Value(1.8), Value(7.0), s2_62976, Value(0.3)}; call(G.win_1219, undefined, t144566, uint32_t(9)); });
(void)({ const Value t144567[] = {P15_62974, Value(31.6), Value(3.0), Value(3.0), Value(4.0), Value(1.8), Value(7.0), add(s2_62976, Value(1.0)), Value(0.3)}; call(G.win_1219, undefined, t144567, uint32_t(9)); });
(void)({ const Value t144568 = P15_62974; ({ const Value t144569[] = {Value(12.0), Value(17.0), Value(22.0), Value(13.0), G.CREAM2_1211}; invoke(t144568, NM(476), SITE(87105), t144569, uint32_t(5)); }); });
(void)({ const Value t144570[] = {P15_62974, Value(14.0), Value(20.0), Value(6.0), Value(3.3), Value(1.6), Value(6.0), add(s2_62976, Value(2.0)), Value(0.3)}; call(G.win_1219, undefined, t144570, uint32_t(9)); });
(void)({ const Value t144571 = P15_62974; ({ const Value t144572[] = {Value(11.4), Value(28.6), Value(23.2), Value(1.2), listed({Value(206.0), Value(188.0), Value(148.0)})}; invoke(t144571, NM(476), SITE(87106), t144572, uint32_t(5)); }); });
Value l_62977 = Value(array());
{ double e_62978 = 0.0;
for (; (e_62978 <= 12.0); (e_62978 = (e_62978 + 1.0))) {
{
double t_62979 = (M_PI * (1.0 - (e_62978 / 12.0)));
(void)({ const Value t144574 = l_62977; ({ const Value t144575[] = {listed({Value((23.0 + (11.0 * std::cos(t_62979)))), Value((29.6 + (13.0 * std::sin(t_62979))))})}; invoke(t144574, NM(2), SITE(87107), t144575, uint32_t(1)); }); });
}
} }
(void)({ const Value t144576 = P15_62974; ({ const Value t144577[] = {l_62977, ({ const Value t144578 = P15_62974; ({ const Value t144579[] = {G.COPPER_1214}; invoke(t144578, NM(565), SITE(87108), t144579, uint32_t(1)); }); })}; invoke(t144576, NM(562), SITE(87109), t144577, uint32_t(2)); }); });
for (Walk t144580(listed({Value((-5.6)), Value(0.0), Value(5.6)})); t144580.next();) { Value a2_62980 = t144580.now();
(void)({ const Value t144581 = P15_62974; ({ const Value t144582[] = {listed({listed({listed({Value((23.0 + (num(a2_62980) * 1.5))), Value(31.0)}), listed({Value((23.0 + (num(a2_62980) * 0.5))), Value(42.0)})})}), listed({Value(92.0), Value(122.0), Value(108.0)}), Value(1.0)}; invoke(t144581, NM(210), SITE(87110), t144582, uint32_t(3)); }); });
}
(void)({ const Value t144583 = P15_62974; ({ const Value t144584[] = {Value(20.6), Value(41.6), Value(4.8), Value(5.0), G.CREAM2_1211}; invoke(t144583, NM(476), SITE(87111), t144584, uint32_t(5)); }); });
(void)({ const Value t144585[] = {P15_62974, Value(22.0), Value(42.6), Value(1.0), Value(0.0), Value(2.0), Value(2.8), s2_62976, Value(0.4)}; call(G.win_1219, undefined, t144585, uint32_t(9)); });
(void)({ const Value t144586[] = {P15_62974, Value(20.6), Value(46.4), Value(4.8), Value(4.6), G.COPPER_1214, Value(0.3)}; call(G.tri_1218, undefined, t144586, uint32_t(7)); });
(void)({ const Value t144587[] = {P15_62974, Value(23.0), Value(51.0)}; call(G.cross2_1220, undefined, t144587, uint32_t(3)); });
(void)({ const Value t144588 = P15_62974; ({ const Value t144589[] = {Value(14.0), Value((-2.0)), Value(18.0), Value(20.0), G.CREAM2_1211}; invoke(t144588, NM(476), SITE(87112), t144589, uint32_t(5)); }); });
(void)({ const Value t144590 = P15_62974; ({ const Value t144591[] = {listed({listed({Value(13.4), Value(17.8)}), listed({Value(23.0), Value(23.4)}), listed({Value(32.6), Value(17.8)})}), G.CREAM2_1211}; invoke(t144590, NM(562), SITE(87113), t144591, uint32_t(2)); }); });
for (Walk t144592(listed({Value(14.6), Value(19.0), Value(25.6), Value(30.0)})); t144592.next();) { Value a2_62981 = t144592.now();
(void)({ const Value t144593 = P15_62974; ({ const Value t144594[] = {a2_62981, Value(0.0), Value(1.4), Value(17.0), listed({Value(238.0), Value(228.0), Value(200.0)})}; invoke(t144593, NM(476), SITE(87114), t144594, uint32_t(5)); }); });
}
(void)({ const Value t144595 = P15_62974; ({ const Value t144596[] = {Value(21.0), Value(0.0), Value(4.0), Value(7.0), listed({Value(92.0), Value(66.0), Value(48.0)})}; invoke(t144595, NM(476), SITE(87115), t144596, uint32_t(5)); }); });
(void)({ const Value t144597[] = {P15_62974, Value(21.6), Value(9.4), Value(1.0), Value(0.0), Value(2.8), Value(5.0), add(s2_62976, Value(3.0)), Value(0.3)}; call(G.win_1219, undefined, t144597, uint32_t(9)); });
return undefined;
}
// function 41340
Value w9661(const Call& c) { Globals& G = *now_; (void)c;   const Value kind3_63012 = c.fn->held_()[0]; const Value P15_63011 = c.fn->held_()[1]; const Value r4_63014 = c.fn->held_()[2]; const Value seed2_63015 = c.fn->held_()[3];   
return ({ const Value t144733 = element(G.CHURCH_1226, kind3_63012); ({ const Value t144734[] = {P15_63011, r4_63014, seed2_63015}; invoke(t144733, NM(451), SITE(87173), t144734, uint32_t(3)); }); });
}
// function 41498
Value w9680(const Call& c) { (void)c;   const Value k_63103 = c.fn->held_()[0];  Value v_63105 = c[0]; 
return Value((num(v_63105) * num(k_63103)));
}
// domview 41696
Value w9704(const Call& c) { (void)c;     Value K2_63196 = c[0]; Value i_63197 = c[1]; Value T6_63198 = c[2]; 
Value P15_63199 = f477(K2_63196, T6_63198, made(SHAPE(1083), {Value((-72.0))}));
(void)({ const Value t145138 = P15_63199; ({ const Value t145139[] = {Value((-30.0)), Value((-3.0)), Value(210.0), Value(9.0), listed({Value(150.0), Value(142.0), Value(130.0)})}; invoke(t145138, NM(476), SITE(87456), t145139, uint32_t(5)); }); });
(void)({ Value t145143 = ({ Obj* t145140 = object(3); copyInto(t145140, T6_63198); t145140->put(NM(477), Value(({ Value t145141 = get(T6_63198, NM(477), SITE(87457)); (num(t145141) - (72.0 * num(get(T6_63198, NM(302), SITE(87458))))); }))); t145140->put(NM(8), Value(({ Value t145142 = get(T6_63198, NM(8), SITE(87459)); (num(t145142) - (6.0 * num(get(T6_63198, NM(302), SITE(87460))))); }))); Value{t145140}; }); f566(K2_63196, t145143, get(i_63197, NM(492), SITE(87461))); });
return undefined;
}
// edged 42189
Value w9770(const Call& c) { (void)c;     Value B14_63461 = c[0]; Value t_63462 = c[1]; Value x_63463 = c[2]; Value y_63464 = c[3]; Value h4_63465 = c[4]; Value col_63466 = c[5]; 
double e_63467 = (num(h4_63465) * 0.07);
for (Walk t145827(listed({listed({Value((-e_63467)), Value(0.0)}), listed({Value(e_63467), Value(0.0)}), listed({Value(0.0), Value((-e_63467))}), listed({Value(0.0), Value(e_63467)})})); t145827.next();) { const Value t145828 = listOf(t145827.now()); Value u_63468 = element(t145828, 0.0); Value v_63469 = element(t145828, 1.0);
(void)({ const Value t145829 = B14_63461; ({ const Value t145830[] = {t_63462, add(x_63463, u_63468), add(y_63464, v_63469), h4_63465, col_63466, Value(700.0), TX(11)}; invoke(t145829, NM(39), SITE(87919), t145830, uint32_t(7)); }); });
}
return undefined;
}
// tw 45143
Value f9989(double a2_64919, double b_64920, double d_64921, double h4_64922, double c2_64923, Value P15_64915, Value w_64916, Value s2_64917) { 
(void)({ const Value t150163 = P15_64915; ({ const Value t150164[] = {Value(a2_64919), Value(b_64920), Value(d_64921), Value(h4_64922), w_64916}; invoke(t150163, NM(570), SITE(90876), t150164, uint32_t(5)); }); });
(void)({ const Value t150165 = P15_64915; ({ const Value t150166[] = {listed({listed({Value((a2_64919 - 0.7)), Value((b_64920 + h4_64922))}), listed({Value((a2_64919 + (d_64921 / 2.0))), Value(((b_64920 + h4_64922) + c2_64923))}), listed({Value(((a2_64919 + d_64921) + 0.7)), Value((b_64920 + h4_64922))})}), ({ const Value t150167 = P15_64915; ({ const Value t150168[] = {s2_64917}; invoke(t150167, NM(565), SITE(90877), t150168, uint32_t(1)); }); })}; invoke(t150165, NM(562), SITE(90878), t150166, uint32_t(2)); }); });
return undefined;
}
// panes2 46293
Value w10097(const Call& c) { (void)c;     Value c2_65697 = c[0]; Value walls2_65698 = c[1]; Value X_65699 = c[2]; Value Y_65700 = c[3]; Value m3_65701 = c[4]; Value dim15_65702 = c[5]; Value t152279 = c[6]; if (t152279.undef()) t152279 = Value(true); Value barns_65703 = t152279; 
Value pane10_65704 = Value(array()); Value gate3_65705 = Value(array());
(void)({ const Value t152280 = walls2_65698; ({ const Value t152281[] = {Value(function(w10098, "", 2, {barns_65703, gate3_65705, pane10_65704}, 2))}; invoke(t152280, NM(21), SITE(92129), t152281, uint32_t(1)); }); });
for (Walk t152282(listed({listed({pane10_65704, listed({Value(70.0), Value(82.0), Value(92.0)})}), listed({gate3_65705, listed({Value(92.0), Value(72.0), Value(58.0)})})})); t152282.next();) { const Value t152283 = listOf(t152282.now()); Value l_65717 = element(t152283, 0.0); Value q2_65718 = element(t152283, 1.0);
{
(void)({ const Value t152284 = c2_65697; invoke(t152284, NM(119), SITE(92130), nullptr, uint32_t(0)); });
for (Walk t152285(l_65717); t152285.next();) { const Value t152286 = listOf(t152285.now()); Value a2_65719 = element(t152286, 0.0); Value b_65720 = element(t152286, 1.0); Value w_65721 = element(t152286, 2.0); Value H7_65722 = element(t152286, 3.0);
(void)({ const Value t152287 = c2_65697; ({ const Value t152288[] = {({ const Value t152289[] = {a2_65719}; call(X_65699, undefined, t152289, uint32_t(1)); }), ({ const Value t152290[] = {add(b_65720, H7_65722)}; call(Y_65700, undefined, t152290, uint32_t(1)); }), Value((num(w_65721) * num(m3_65701))), Value((num(H7_65722) * num(m3_65701)))}; invoke(t152287, NM(120), SITE(92131), t152288, uint32_t(4)); }); });
}
(void)({ const Value t152292 = ({ const Value t152291[] = {q2_65718}; call(dim15_65702, undefined, t152291, uint32_t(1)); }); set(c2_65697, NM(27), t152292, SITE(92132)); t152292; });
(void)({ const Value t152293 = c2_65697; invoke(t152293, NM(204), SITE(92133), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// wheelmonument 47809
Value w10204(const Call& c) { Globals& G = *now_; (void)c;     Value K2_66200 = c[0]; Value q2_66201 = c[1]; Value T6_66202 = c[2]; 
Value P15_66203 = f477(K2_66200, T6_66202, undefined); double R6_66204 = 4.6; Value q1_66205 = listed({Value(176.0), Value(84.0), Value(56.0)});
(void)({ const Value t153454 = T6_66202; ({ const Value t153455[] = {get(T6_66202, NM(7), SITE(92901)), get(T6_66202, NM(8), SITE(92902)), Value(4.0)}; invoke(t153454, NM(239), SITE(92903), t153455, uint32_t(3)); }); });
(void)({ const Value t153456 = P15_66203; ({ const Value t153457[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(0.8), listed({Value(150.0), Value(148.0), Value(142.0)})}; invoke(t153456, NM(476), SITE(92904), t153457, uint32_t(5)); }); });
(void)({ const Value t153458 = P15_66203; ({ const Value t153459[] = {Value(0.0), Value((R6_66204 + 0.7)), Value(R6_66204), null}; invoke(t153458, NM(349), SITE(92905), t153459, uint32_t(4)); }); });
(void)({ const Value t153460 = P15_66203; ({ const Value t153461[] = {Value(0.0), Value((R6_66204 + 0.7)), Value((R6_66204 * 0.86)), null}; invoke(t153460, NM(349), SITE(92906), t153461, uint32_t(4)); }); });
(void)({ const Value t153462 = P15_66203; ({ const Value t153463[] = {Value(0.0), Value((R6_66204 + 0.7)), Value(0.8), q1_66205}; invoke(t153462, NM(349), SITE(92907), t153463, uint32_t(4)); }); });
(void)({ const Value t153464 = P15_66203; ({ const Value t153465[] = {({ const Value t153466 = global(NM(122), SITE(92908)); ({ const Value t153467[] = {made(SHAPE(6), {Value(5.0)}), Value(function(w10205, "", 2, {Value(R6_66204)}, 2))}; invoke(t153466, NM(123), SITE(92909), t153467, uint32_t(2)); }); }), q1_66205, Value(Jmax(1.4, (0.2 * num(get(T6_66202, NM(302), SITE(92910))))))}; invoke(t153464, NM(210), SITE(92911), t153465, uint32_t(3)); }); });
{ double e_66209 = 0.0;
for (; (e_66209 < 10.0); (e_66209 = (e_66209 + 1.0))) {
{
double u_66210 = ((({ double t153469 = e_66209; (t153469 * G.TAU8_1155); }) / 10.0) + 0.3);
(void)({ const Value t153470 = P15_66203; ({ const Value t153471[] = {listed({listed({Value((std::cos(u_66210) * R6_66204)), Value(((R6_66204 + 0.7) + (std::sin(u_66210) * R6_66204)))}), listed({Value((std::cos(u_66210) * (R6_66204 + 1.1))), Value(((R6_66204 + 0.7) + (std::sin(u_66210) * (R6_66204 + 1.1))))}), listed({Value((std::cos((u_66210 + 0.22)) * (R6_66204 + 1.0))), Value(((R6_66204 + 0.7) + (std::sin((u_66210 + 0.22)) * (R6_66204 + 1.0))))}), listed({Value((std::cos((u_66210 + 0.24)) * R6_66204)), Value(((R6_66204 + 0.7) + (std::sin((u_66210 + 0.24)) * R6_66204)))})}), q1_66205}; invoke(t153470, NM(562), SITE(92912), t153471, uint32_t(2)); }); });
}
} }
if (truthy(({ const Value t153475 = ({ const Value t153472[] = {K2_66200}; call(G.out_1443, undefined, t153472, uint32_t(1)); }); !truthy(t153475) ? t153475 : Value(less(({ const Value t153473 = T6_66202; ({ const Value t153474[] = {Value(2.0)}; invoke(t153473, NM(61), SITE(92913), t153474, uint32_t(1)); }); }), Value(0.6), 0)); }))) {
{
(void)({ const Value t153476[] = {K2_66200, q2_66201, Value(6.0), made(SHAPE(276), {Value((-1.0)), TX(1075)})}; call(G.one5_1445, undefined, t153476, uint32_t(4)); });
(void)({ const Value t153477 = K2_66200; ({ const Value t153478[] = {Value((num(get(q2_66201, NM(103), SITE(92914))) - 2.4)), get(q2_66201, NM(493), SITE(92915)), ({ const Value t153479[] = {K2_66200, add(get(q2_66201, NM(495), SITE(92916)), Value(2.0)), made(SHAPE(635), {TX(1413)})}; call(G.kids_1166, undefined, t153479, uint32_t(3)); })}; invoke(t153477, NM(505), SITE(92917), t153478, uint32_t(3)); }); });
}
}
return undefined;
}
// boardsOf 49238
Value w10256(const Call& c) { Globals& G = *now_; (void)c;     Value land2_66417 = c[0]; 
return (truthy(({ const Value t153985[] = {land2_66417}; call(G.countsDown_1483, undefined, t153985, uint32_t(1)); })) ? G.STROKES_1481 : G.ARROW_1482);
}
// function 49913
Value w10317(const Call& c) { (void)c;     Value col_66605 = c[0]; Value n3_66606 = c[1]; 
return listed({({ const Value t154258 = ({ const Value t154256 = ({ const Value t154254 = ({ Arr* t154251 = array(1); spread(t154251, ({ const Value t154253 = ({ const Value t154252[] = {Value(12.0)}; call(global(NM(122), SITE(93313)), undefined, t154252, uint32_t(1)); }); invoke(t154253, NM(112), SITE(93314), nullptr, uint32_t(0)); })); Value{t154251}; }); ({ const Value t154255[] = {Value(function(w10318, "", 1, {n3_66606}, 2))}; invoke(t154254, NM(70), SITE(93315), t154255, uint32_t(1)); }); }); ({ const Value t154257[] = {Value(function(w10319, "", 1, {}, 2))}; invoke(t154256, NM(16), SITE(93316), t154257, uint32_t(1)); }); }); ({ const Value t154259[] = {TX(2)}; invoke(t154258, NM(17), SITE(93317), t154259, uint32_t(1)); }); }), col_66605});
}
// constructor 50637
Value w10353(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value traffic_66697 = c[0]; 
(void)({ const Value t154442 = traffic_66697; set(self, NM(790), t154442, SITE(93413)); t154442; });
(void)({ const Value t154443 = get(get(traffic_66697, NM(790), SITE(93414)), NM(2943), SITE(93415)); set(self, NM(1253), t154443, SITE(93416)); t154443; });
(void)({ const Value t154444 = TX(2); set(self, NM(1286), t154444, SITE(93417)); t154444; });
(void)({ const double t154445 = 0.0; set(self, NM(2335), Value(t154445), SITE(93418)); t154445; });
(void)({ const double t154446 = 0.0; set(self, NM(2247), Value(t154446), SITE(93419)); t154446; });
(void)({ const double t154447 = 0.0; set(self, NM(2414), Value(t154447), SITE(93420)); t154447; });
(void)({ const double t154448 = 0.0; set(self, NM(761), Value(t154448), SITE(93421)); t154448; });
(void)({ const Value t154449 = Value(array()); set(self, NM(2162), t154449, SITE(93422)); t154449; });
(void)({ const Value t154450 = Value(object()); set(self, NM(1972), t154450, SITE(93423)); t154450; });
(void)({ const Value t154453 = ({ const Value t154452 = ({ const Value t154451 = null; set(self, NM(2944), t154451, SITE(93424)); t154451; }); set(self, NM(2945), t154452, SITE(93425)); t154452; }); set(self, NM(2946), t154453, SITE(93426)); t154453; });
return self;
}
// function 51484
Value w10413(const Call& c) { (void)c;   const Value T6_66954 = c.fn->held_()[0];  Value o_66959 = c[0]; 
return ({ const Value t155242 = get(T6_66954, NM(117), SITE(94264)); ({ const Value t155243[] = {o_66959}; invoke(t155242, NM(443), SITE(94265), t155243, uint32_t(1)); }); });
}
// function 51590
Value w10429(const Call& c) { (void)c;   const Value used_67020 = c.fn->held_()[0];  Value i_67023 = c[0]; 
return Value(!truthy(({ const Value t155399 = used_67020; ({ const Value t155400[] = {i_67023}; invoke(t155399, NM(84), SITE(94417), t155400, uint32_t(1)); }); })));
}
// function 55907
Value w10735(const Call& c) { (void)c;     Value v_68876 = c[0]; 
return Value(Jround((num(v_68876) * 4.0)));
}
// function 56264
Value w10809(const Call& c) { Globals& G = *now_; (void)c;   const double S03_69025 = num(c.fn->held_()[0]); const Value on14_69051 = c.fn->held_()[1]; const Value w_69023 = c.fn->held_()[2]; const Value near15_69034 = c.fn->held_()[3]; const Value far8_69035 = c.fn->held_()[4]; const Value area6_69031 = c.fn->held_()[5]; const Value free4_69033 = c.fn->held_()[6]; const Value N8_69026 = c.fn->held_()[7]; const bool fresh5_69046 = truthy(c.fn->held_()[8]); const Value D11_69048 = c.fn->held_()[9]; const Value out10_69022 = c.fn->held_()[10];  Value h4_69157 = c[0]; 
double l_69158 = (0.55 + (0.7 * num(({ const Value t161456[] = {Value(0.0)}; call(h4_69157, undefined, t161456, uint32_t(1)); })))); double X_69159 = (S03_69025 + ({ Value t161458 = ({ const Value t161457[] = {Value(1.0)}; call(h4_69157, undefined, t161457, uint32_t(1)); }); (num(t161458) * G.CELL6_1813); }));
if (!truthy(f10805(Value((X_69159 - 3.0)), Value(((X_69159 + l_69158) + 3.0)), free4_69033, N8_69026))) {
return undefined;
}
Value Q6_69160 = ({ const Value t161459 = w_69023; ({ const Value t161460[] = {Value(X_69159)}; invoke(t161459, NM(497), SITE(100872), t161460, uint32_t(1)); }); }); bool all6_69161 = less(get(Q6_69160, NM(763), SITE(100873)), Value(0.5), 0); double n3_69162 = f10791(Value(X_69159), w_69023); double e_69163 = (all6_69161 ? (less(({ const Value t161462[] = {Value(2.0)}; call(h4_69157, undefined, t161462, uint32_t(1)); }), Value(0.3), 0) ? ({ double t161461 = G.LANE_288; (t161461 * (num(get(Q6_69160, NM(126), SITE(100874))) - 0.5)); }) : f10792(Value(X_69159), w_69023)) : ({ double t161463 = G.LANE_288; (t161463 * (num(get(Q6_69160, NM(126), SITE(100875))) - 0.5)); })); double k_69164 = ((num(({ const Value t161464[] = {Value(3.0)}; call(h4_69157, undefined, t161464, uint32_t(1)); })) - 0.5) * 1.4); Value f3_69165 = f10804(({ const Value t161465[] = {Value(4.0)}; call(h4_69157, undefined, t161465, uint32_t(1)); }), fresh5_69046, D11_69048);
(void)({ Value t161466 = listed({listed({Value(X_69159), Value(n3_69162)}), listed({Value((X_69159 + l_69158)), Value(n3_69162)}), listed({Value(((X_69159 + l_69158) + k_69164)), Value(e_69163)}), listed({Value((X_69159 + k_69164)), Value(e_69163)})}); f10788(t161466, f3_69165, made(SHAPE(1685), {Value(0.8), Value(1.0), Value(1.0), Value(1.0)}), out10_69022); });
return undefined;
}
// way 56486
Value w10845(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_69396 = c[0]; Value b_69397 = c[1]; Value side8_69398 = c[2]; 
return ({ const bool t161879 = less(side8_69398, Value(0.0), 1); !t161879 ? Value(t161879) : ({ const Value t161877 = get(({ const Value t161875 = self; ({ const Value t161876[] = {a2_69396}; invoke(t161875, NM(1477), SITE(100968), t161876, uint32_t(1)); }); }), NM(1150), SITE(100969)); ({ const Value t161878[] = {Value(function(w10846, "", 1, {b_69397, a2_69396}, 2))}; invoke(t161877, NM(73), SITE(100970), t161878, uint32_t(1)); }); }); });
}
// up 56676
Value w10926(const Call& c) { Globals& G = *now_; (void)c;     Value t_69547 = c[0]; 
return made(SHAPE(1046), {listed({Value(0.14), Value(0.5)}), listed({Value((-0.12)), Value(0.5)}), Value((-0.03)), Value((0.9 + (0.004 * num(({ const Value t162140[] = {Value((num(t_69547) * 20.0))}; call(G.sin3_1842, undefined, t162140, uint32_t(1)); })))))});
}
// build2 57917
Value w11014(const Call& c) { Globals& G = *now_; (void)c;     Value q2_69730 = c[0]; 
if (truthy(get(q2_69730, NM(1328), SITE(101112)))) {
return q2_69730;
}
(void)({ const Value t162432 = ({ const Value t162430[] = {({ const Value t162431[] = {get(q2_69730, NM(6), SITE(101113)), Value(0.55)}; call(G.smooth_1879, undefined, t162431, uint32_t(2)); })}; call(G.P5_1880, undefined, t162430, uint32_t(1)); }); set(q2_69730, NM(365), t162432, SITE(101114)); t162432; });
if (truthy(get(q2_69730, NM(1003), SITE(101115)))) {
{
Value l_69731 = Value(array()); Value n3_69732 = lengthOf(get(q2_69730, NM(6), SITE(101116)), SITE(101117));
{ double i_69734 = 0.0;
for (; less(Value(i_69734), n3_69732, 0); (i_69734 = (i_69734 + 1.0))) {
{
Value a2_69735 = ({ Value t162434 = get(q2_69730, NM(6), SITE(101118)); element(t162434, i_69734); }); Value b_69736 = ({ Value t162435 = get(q2_69730, NM(6), SITE(101119)); element(t162435, Jmod((i_69734 + 1.0), num(n3_69732))); }); Value d_69737 = ({ const Value t162436[] = {Value(({ Value t162437 = element(b_69736, 0.0); (num(t162437) - num(element(a2_69735, 0.0))); })), Value(({ Value t162438 = element(b_69736, 1.0); (num(t162438) - num(element(a2_69735, 1.0))); }))}; call(G.hypot3_1871, undefined, t162436, uint32_t(2)); }); Value k_69738 = ({ const Value t162439[] = {Value(1.0), Value(Jround((num(d_69737) / (0.115 / (less(get(q2_69730, NM(1003), SITE(101120)), Value(0.8), 1) ? 1.0 : 1.2)))))}; call(G.max4_1867, undefined, t162439, uint32_t(2)); });
{ double e_69739 = 0.0;
for (; less(Value(e_69739), k_69738, 0); (e_69739 = (e_69739 + 1.0))) {
(void)({ const Value t162441 = l_69731; ({ const Value t162442[] = {listed({({ const Value t162443[] = {element(a2_69735, 0.0), element(b_69736, 0.0), Value((e_69739 / num(k_69738)))}; call(G.mix3_265, undefined, t162443, uint32_t(3)); }), ({ const Value t162444[] = {element(a2_69735, 1.0), element(b_69736, 1.0), Value((e_69739 / num(k_69738)))}; call(G.mix3_265, undefined, t162444, uint32_t(3)); })})}; invoke(t162441, NM(2), SITE(101121), t162442, uint32_t(1)); }); });
} }
}
} }
Value s2_69733 = glue({TX(89), ({ const Value t162445 = element(element(l_69731, 0.0), 0.0); ({ const Value t162446[] = {Value(3.0)}; invoke(t162445, NM(437), SITE(101122), t162446, uint32_t(1)); }); }), TX(67), ({ const Value t162447 = element(element(l_69731, 0.0), 1.0); ({ const Value t162448[] = {Value(3.0)}; invoke(t162447, NM(437), SITE(101123), t162448, uint32_t(1)); }); })});
{ double i_69740 = 0.0;
for (; ({ double t162450 = i_69740; less(Value(t162450), lengthOf(l_69731, SITE(101124)), 0); }); (i_69740 = (i_69740 + 1.0))) {
{
Value a2_69741 = element(l_69731, i_69740); Value b_69742 = element(l_69731, ({ double t162451 = (i_69740 + 1.0); Jmod(t162451, num(lengthOf(l_69731, SITE(101125)))); })); double r4_69743 = (num(({ const Value t162452[] = {Value(({ Value t162453 = element(b_69742, 0.0); (num(t162453) - num(element(a2_69741, 0.0))); })), Value(({ Value t162454 = element(b_69742, 1.0); (num(t162454) - num(element(a2_69741, 1.0))); }))}; call(G.hypot3_1871, undefined, t162452, uint32_t(2)); })) * 0.62);
(void)(s2_69733 = ({ Value t162463 = s2_69733; add(t162463, glue({TX(11862), ({ const Value t162455 = Value(r4_69743); ({ const Value t162456[] = {Value(3.0)}; invoke(t162455, NM(437), SITE(101126), t162456, uint32_t(1)); }); }), TX(67), ({ const Value t162457 = Value(r4_69743); ({ const Value t162458[] = {Value(3.0)}; invoke(t162457, NM(437), SITE(101127), t162458, uint32_t(1)); }); }), TX(8180), ({ const Value t162459 = element(b_69742, 0.0); ({ const Value t162460[] = {Value(3.0)}; invoke(t162459, NM(437), SITE(101128), t162460, uint32_t(1)); }); }), TX(67), ({ const Value t162461 = element(b_69742, 1.0); ({ const Value t162462[] = {Value(3.0)}; invoke(t162461, NM(437), SITE(101129), t162462, uint32_t(1)); }); })})); }));
}
} }
(void)({ const Value t162465 = ({ const Value t162464[] = {add(s2_69733, TX(4007))}; call(G.P5_1880, undefined, t162464, uint32_t(1)); }); set(q2_69730, NM(365), t162465, SITE(101130)); t162465; });
}
}
(void)({ const Value t162468 = ({ const Value t162466[] = {({ const Value t162467[] = {get(q2_69730, NM(117), SITE(101131)), Value(0.55)}; call(G.smooth_1879, undefined, t162467, uint32_t(2)); })}; call(G.P5_1880, undefined, t162466, uint32_t(1)); }); set(q2_69730, NM(542), t162468, SITE(101132)); t162468; });
return ({ ({ const bool t162469 = true; set(q2_69730, NM(1328), Value(t162469), SITE(101133)); t162469; }); (q2_69730); });
}
// ready 59698
Value w11024(const Call& c) { Globals& G = *now_; (void)c;     Value q2_69799 = c[0]; 
if (!truthy(get(q2_69799, NM(1328), SITE(101154)))) {
{
(void)({ const double t162528 = 1.0; set(q2_69799, NM(1328), Value(t162528), SITE(101155)); t162528; });
(void)({ const Value t162532 = ({ const Value t162529[] = {(truthy(get(q2_69799, NM(1006), SITE(101158))) ? ({ const Value t162530[] = {get(q2_69799, NM(244), SITE(101156)), Value(1.0), Value(7.0), Value((-0.009)), Value(0.062)}; call(G.furry_1927, undefined, t162530, uint32_t(5)); }) : ({ const Value t162531[] = {get(q2_69799, NM(244), SITE(101157)), Value(0.55)}; call(G.smooth_1879, undefined, t162531, uint32_t(2)); }))}; call(G.P6_1924, undefined, t162529, uint32_t(1)); }); set(q2_69799, NM(846), t162532, SITE(101159)); t162532; });
(void)({ const Value t162536 = ({ const Value t162533[] = {(truthy(get(q2_69799, NM(1006), SITE(101162))) ? ({ const Value t162534[] = {get(q2_69799, NM(496), SITE(101160)), Value(1.0), Value(11.0), Value((-0.009)), Value(0.062)}; call(G.furry_1927, undefined, t162534, uint32_t(5)); }) : ({ const Value t162535[] = {get(q2_69799, NM(496), SITE(101161)), Value(0.55)}; call(G.smooth_1879, undefined, t162535, uint32_t(2)); }))}; call(G.P6_1924, undefined, t162533, uint32_t(1)); }); set(q2_69799, NM(997), t162536, SITE(101163)); t162536; });
(void)({ const Value t162539 = ({ const Value t162537[] = {({ const Value t162538[] = {get(q2_69799, NM(3110), SITE(101164)), Value(0.55)}; call(G.smooth_1879, undefined, t162538, uint32_t(2)); })}; call(G.P6_1924, undefined, t162537, uint32_t(1)); }); set(q2_69799, NM(542), t162539, SITE(101165)); t162539; });
(void)({ const Value t162541 = ({ const Value t162540[] = {get(q2_69799, NM(169), SITE(101166))}; call(G.P6_1924, undefined, t162540, uint32_t(1)); }); set(q2_69799, NM(586), t162541, SITE(101167)); t162541; });
(void)({ const Value t162544 = ({ const Value t162543 = get(q2_69799, NM(1006), SITE(101168)); !truthy(t162543) ? t162543 : ({ const Value t162542[] = {G.RUFF_1933}; call(G.P6_1924, undefined, t162542, uint32_t(1)); }); }); set(q2_69799, NM(329), t162544, SITE(101169)); t162544; });
}
}
return q2_69799;
}
// function 60411
Value w11042(const Call& c) { (void)c;     Value p_69857 = c[0]; 
return element(p_69857, 1.0);
}
// signOff 60787
Value w11058(const Call& c) { Globals& G = *now_; (void)c;     Value q2_69912 = c[0]; Value side8_69913 = c[1]; Value rail4_69914 = c[2]; 
return (truthy(rail4_69914) ? add(({ const Value t162732[] = {q2_69912, side8_69913}; call(G.railOff_1980, undefined, t162732, uint32_t(2)); }), Value(0.5)) : add(({ const Value t162733[] = {q2_69912, side8_69913}; call(G.postOff_1981, undefined, t162733, uint32_t(2)); }), Value(0.2)));
}
// q 61312
Value w11139(const Call& c) { Globals& G = *now_; (void)c;     Value l_70236 = c[0]; Value a2_70237 = restArgs(c, 1); 
return element(l_70236, std::floor(({ Value t163425 = ({ Arr* t163424 = array(1); spread(t163424, a2_70237); const Value t163424r = call(G.hash_268, undefined, t163424->a, uint32_t(t163424->n)); keep(t163424); t163424r; }); (num(t163425) * num(lengthOf(l_70236, SITE(101793)))); })));
}
// function 62792
Value w11242(const Call& c) { (void)c;     Value y_70705 = c[0]; 
return listed({listed({Value((-5.2)), y_70705}), listed({Value((-1.8)), y_70705})});
}
// function 62924
Value w11268(const Call& c) { (void)c;   const Value x_70780 = c.fn->held_()[0];  const Value t165267 = listOf(c[0]); Value s2_70782 = element(t165267, 0.0); 
return Value(less(s2_70782, x_70780, 1));
}
// function 66283
Value w11350(const Call& c) { (void)c;     Value a2_71092 = c[0]; 
(void)({ const Value t166555 = ({ const Value t166554 = TX(1619); set(a2_71092, NM(361), t166554, SITE(104136)); t166554; }); set(a2_71092, NM(723), t166555, SITE(104137)); t166555; });
return undefined;
}
// function 67928
Value w11383(const Call& c) { (void)c;   const Value q2_71184 = c.fn->held_()[0];   
return get(q2_71184, NM(1072), SITE(104493));
}
// function 68358
Value w11418(const Call& c) { (void)c;     Value a2_71287 = c[0]; 
return Value(({ const double t167905 = 1.0; set(a2_71287, NM(370), Value(t167905), SITE(105107)); t167905; }));
}
// constructor 70015
Value w11540(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_71680 = c[0]; Value guests2_71681 = c[1]; Value t169537 = c[2]; if (t169537.undef()) t169537 = Value(object()); const Value t169538 = t169537; needObject(t169538); Value t169539 = get(t169538, NM(1384), SITE(106380)); if (t169539.undef()) t169539 = get(global(NM(14), SITE(106381)), NM(1384), SITE(106382)); Value random_71682 = t169539; 
(void)({ const Value t169540 = w_71680; set(self, NM(4), t169540, SITE(106383)); t169540; });
(void)({ const Value t169541 = guests2_71681; set(self, NM(1516), t169541, SITE(106384)); t169541; });
(void)({ const Value t169542 = random_71682; set(self, NM(1383), t169542, SITE(106385)); t169542; });
(void)({ const Value t169543 = Value(array()); set(self, NM(3146), t169543, SITE(106386)); t169543; });
(void)({ const Value t169544 = Value(array()); set(self, NM(12), t169544, SITE(106387)); t169544; });
(void)({ const Value t169545 = Value(array()); set(self, NM(143), t169545, SITE(106388)); t169545; });
(void)({ const Value t169546 = construct(global(NM(306), SITE(106389)), nullptr, uint32_t(0)); set(self, NM(3143), t169546, SITE(106390)); t169546; });
(void)({ const double t169547 = 0.0; set(self, NM(3131), Value(t169547), SITE(106391)); t169547; });
(void)({ const double t169548 = 0.0; set(self, NM(174), Value(t169548), SITE(106392)); t169548; });
(void)({ const Value t169549 = listed({Value((-9.0)), Value(9.0)}); set(self, NM(603), t169549, SITE(106393)); t169549; });
(void)({ const Value t169550 = made(SHAPE(1790), {Value(18.0), TX(49)}); set(self, NM(219), t169550, SITE(106394)); t169550; });
(void)({ const Value t169551 = Value(function(w11541, "", 0, {self}, 2)); set(guests2_71681, NM(505), t169551, SITE(106395)); t169551; });
(void)({ const Value t169552 = Value(function(w11544, "", 4, {guests2_71681, self}, 2)); set(guests2_71681, NM(2454), t169552, SITE(106396)); t169552; });
(void)({ const Value t169553 = Value(object()); set(self, NM(2116), t169553, SITE(106397)); t169553; });
(void)({ const Value t169554 = null; set(self, NM(113), t169554, SITE(106398)); t169554; });
(void)({ const Value t169555 = null; set(self, NM(2089), t169555, SITE(106399)); t169555; });
return self;
}
// INK 72569
Value w11782(const Call& c) { Globals& G = *now_; (void)c;      
return G.INK4_2401;
}
// wo 72701
Value w11848(const Call& c) { Globals& G = *now_; (void)c;     Value x_72891 = c[0]; Value y_72892 = c[1]; 
return ({ const Value t172189[] = {G.G8_2257, x_72891, y_72892}; call(G.read3_2263, undefined, t172189, uint32_t(3)); });
}
// state 75612
Value w12020(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_74019 = c[0]; 
const Value t174850 = o_74019; needObject(t174850); Value t174851 = get(t174850, NM(1278), SITE(110313)); if (t174851.undef()) t174851 = Value(0.0); Value storm_74020 = t174851; Value t174852 = get(t174850, NM(1458), SITE(110314)); if (t174852.undef()) t174852 = Value(0.0); Value twister_74021 = t174852; Value t174853 = get(t174850, NM(489), SITE(110315)); if (t174853.undef()) t174853 = Value(0.0); Value rain2_74022 = t174853; Value t174854 = get(t174850, NM(1102), SITE(110316)); if (t174854.undef()) t174854 = Value(0.0); Value snowy7_74023 = t174854;
return made(SHAPE(1857), {({ const Value t174855[] = {Value(Jmax(num(storm_74020), (0.95 * num(({ const Value t174856[] = {twister_74021, Value(0.4), Value(1.0)}; call(G.ease_267, undefined, t174856, uint32_t(3)); })))))}; call(G.clamp4_264, undefined, t174855, uint32_t(1)); }), Value((num(rain2_74022) * (1.0 - num(snowy7_74023)))), Value((num(rain2_74022) * num(snowy7_74023))), Value(less(get(o_74019, NM(490), SITE(110317)), Value(3.0), 0))});
}
// function 76150
Value w12060(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_74187 = c.fn->held_()[0]; const double side8_74205 = num(c.fn->held_()[1]); const Value st6_74195 = c.fn->held_()[2]; const Value time_74190 = c.fn->held_()[3]; const Value P15_74192 = c.fn->held_()[4]; const Value snow2_74203 = c.fn->held_()[5];   
(void)({ const Value t175681 = c2_74187; ({ const Value t175682[] = {Value(({ double t175684 = ((side8_74205 * 0.35) * num(({ const Value t175683[] = {st6_74195, Value(0.42), Value(0.55)}; call(G.ease_267, undefined, t175683, uint32_t(3)); }))); (t175684 * std::fabs(std::sin((num(time_74190) * 2.2)))); }))}; invoke(t175681, NM(279), SITE(110917), t175682, uint32_t(1)); }); });
(void)({ const Value t175685 = c2_74187; invoke(t175685, NM(119), SITE(110918), nullptr, uint32_t(0)); });
for (Walk t175686(listed({Value((-1.6)), Value((-0.6)), Value(0.6), Value(1.6)})); t175686.next();) { Value X_74229 = t175686.now();
{
(void)({ const Value t175687 = c2_74187; ({ const Value t175688[] = {X_74229, Value(0.0)}; invoke(t175687, NM(326), SITE(110919), t175688, uint32_t(2)); }); });
(void)({ const Value t175689 = c2_74187; ({ const Value t175690[] = {Value((num(X_74229) * 0.95)), Value(0.82)}; invoke(t175689, NM(276), SITE(110920), t175690, uint32_t(2)); }); });
}
}
(void)({ const Value t175691 = c2_74187; invoke(t175691, NM(291), SITE(110921), nullptr, uint32_t(0)); });
(void)({ const Value t175693 = ({ const Value t175692[] = {listed({Value(64.0), Value(108.0), Value(160.0)})}; call(P15_74192, undefined, t175692, uint32_t(1)); }); set(c2_74187, NM(27), t175693, SITE(110922)); t175693; });
(void)({ const Value t175694 = c2_74187; invoke(t175694, NM(119), SITE(110923), nullptr, uint32_t(0)); });
(void)({ const Value t175695 = c2_74187; ({ const Value t175696[] = {Value(0.0), Value(0.86), Value(1.8), Value(0.12), Value(0.0), Value(0.0), Value(G.TAU27_2380)}; invoke(t175695, NM(324), SITE(110924), t175696, uint32_t(7)); }); });
(void)({ const Value t175697 = c2_74187; invoke(t175697, NM(204), SITE(110925), nullptr, uint32_t(0)); });
(void)({ const Value t175698 = snow2_74203; set(c2_74187, NM(27), t175698, SITE(110926)); t175698; });
(void)({ const Value t175699 = c2_74187; invoke(t175699, NM(204), SITE(110927), nullptr, uint32_t(0)); });
(void)({ const Value t175700 = c2_74187; invoke(t175700, NM(291), SITE(110928), nullptr, uint32_t(0)); });
return undefined;
}
// foot8 76497
Value w12091(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const Value q2_74371 = c.fn->held_()[0]; const double slim4_74386 = num(c.fn->held_()[1]); const Value time_74377 = c.fn->held_()[2]; const Value c2_74372 = c.fn->held_()[3]; const Value K2_74370 = c.fn->held_()[4]; const Value z_74379 = c.fn->held_()[5]; const double m3_74380 = num(c.fn->held_()[6]); const Value soil_74391 = c.fn->held_()[7]; const double dusty2_74397 = num(c.fn->held_()[8]); const Value G22_74381 = c.fn->held_()[9];  Value front7_74429 = c[0]; Value a2_74430 = c[1]; 
double R6_74431 = (num(get(q2_74371, NM(61), SITE(111437))) * slim4_74386);
{ double i_74432 = 0.0;
for (; (i_74432 < 14.0); (i_74432 = (i_74432 + 1.0))) {
{
const Value t176302 = listOf(f418(time_74377, Value(0.45), Value(i_74432), Value(86.0))); Value u_74433 = element(t176302, 0.0); Value r4_74434 = element(t176302, 1.0); double an2_74435 = ({ double t176305 = ({ Value t176304 = ({ const Value t176303[] = {Value(1.0)}; call(r4_74434, undefined, t176303, uint32_t(1)); }); (num(t176304) * G.TAU27_2380); }); (t176305 + (num(time_74377) * 1.7)); }); bool F6_74436 = (std::sin(an2_74435) > 0.0);
if (!equal(Value(F6_74436), front7_74429)) {
continue;
}
double d_74437 = ((R6_74431 * (1.1 + (1.6 * num(u_74433)))) + 6.0);
(void)({ const Value t176306 = get(self, NM(296), SITE(111438)); ({ const Value t176307[] = {c2_74372, add(({ const Value t176308 = K2_74370; ({ const Value t176309[] = {get(q2_74371, NM(477), SITE(111439)), z_74379}; invoke(t176308, NM(592), SITE(111440), t176309, uint32_t(2)); }); }), Value(((std::cos(an2_74435) * d_74437) * m3_74380))), f12085(Value((4.0 + ((34.0 * num(u_74433)) * (1.0 + (R6_74431 / 40.0))))), K2_74370, G22_74381, z_74379), Value(((((R6_74431 * 1.1) + 20.0) * m3_74380) * (0.7 + (0.8 * num(u_74433))))), Value((((15.0 + (R6_74431 * 0.7)) * m3_74380) * num(add(Value(0.6), u_74433)))), soil_74391, Value(((num(a2_74430) * (1.0 - num(u_74433))) * dusty2_74397))}; invoke(t176306, NM(211), SITE(111441), t176307, uint32_t(7)); }); });
}
} }
return undefined;
}
// cut2 76556
Value w12096(const Call& c) { (void)c;     Value dx_74465 = c[0]; Value dy_74466 = c[1]; Value max13_74467 = c[2]; 
return Value(Jmin(1.0, (num(max13_74467) / ({ const double t176323 = Jhypot(num(dx_74465), num(dy_74466)); truthy(t176323) ? t176323 : 1.0; }))));
}
// more 77240
Value w12150(const Call& c) { (void)c;   const Value box11_75015 = c.fn->held_()[0]; const Value f3_75016 = c.fn->held_()[1]; const double E2_75021 = num(c.fn->held_()[2]);  Value z_75036 = c[0]; 
return Value(({ double t177386 = ({ double t177384 = f12146(z_75036, box11_75015, E2_75021, f3_75016); (t177384 * f12147(z_75036, box11_75015, E2_75021, f3_75016)); }); (t177386 / ({ double t177385 = (((num(get(box11_75015, NM(4), SITE(112449))) * num(z_75036)) / num(f3_75016)) + 6.0); (t177385 * (((num(get(box11_75015, NM(140), SITE(112450))) * num(z_75036)) / num(f3_75016)) + 4.0)); })); }));
}
// drum 78082
Value w12223(const Call& c) { (void)c;     Value p_75588 = c[0]; Value t178451 = c[1]; if (t178451.undef()) t178451 = Value(object()); Value s2_75589 = t178451; 
(void)({ const Value t178452 = p_75588; ({ const Value t178453[] = {Value(0.29), Value(0.36), Value(0.55)}; invoke(t178452, NM(239), SITE(113132), t178453, uint32_t(3)); }); });
Value C7_75590 = ({ const Value t178454 = get(s2_75589, NM(186), SITE(113133)); truthy(t178454) ? t178454 : TX(12135); });
(void)({ const Value t178455 = p_75588; ({ const Value t178456[] = {Value(0.0), Value(0.0), Value(0.585), Value(0.88), ({ const Value t178457 = p_75588; ({ const Value t178458[] = {Value(0.0), Value(0.0), Value(0.585), Value(0.0), listed({Value(0.0), TX(12136)}), listed({Value(0.3), C7_75590}), listed({Value(0.42), TX(4164)}), listed({Value(1.0), TX(12137)})}; invoke(t178457, NM(127), SITE(113134), t178458, uint32_t(8)); }); }), Value(1.0), Value(0.015)}; invoke(t178455, NM(61), SITE(113135), t178456, uint32_t(7)); }); });
for (Walk t178459(listed({Value(0.29), Value(0.59)})); t178459.next();) { Value y_75591 = t178459.now();
{
(void)({ const Value t178460 = p_75588; ({ const Value t178461[] = {listed({listed({Value(0.0), y_75591}), listed({Value(0.585), y_75591})}), TX(12138), Value(0.022)}; invoke(t178460, NM(117), SITE(113136), t178461, uint32_t(3)); }); });
(void)({ const Value t178462 = p_75588; ({ const Value t178463[] = {listed({listed({Value(0.01), add(y_75591, Value(0.012))}), listed({Value(0.575), add(y_75591, Value(0.012))})}), TX(12139), Value(0.008)}; invoke(t178462, NM(117), SITE(113137), t178463, uint32_t(3)); }); });
}
}
if (truthy(get(s2_75589, NM(1283), SITE(113138)))) {
{
(void)({ const Value t178464 = p_75588; ({ const Value t178465[] = {TX(12140), Value(0.29), Value(0.5), Value(0.05), TX(12141), TX(11), Value(600.0)}; invoke(t178464, NM(174), SITE(113139), t178465, uint32_t(7)); }); });
double l_75592 = (less(lengthOf(get(s2_75589, NM(1283), SITE(113140)), SITE(113141)), Value(15.0), 1) ? 0.042 : 0.062);
(void)({ const Value t178466 = p_75588; ({ const Value t178467[] = {get(s2_75589, NM(1283), SITE(113142)), Value(0.29), Value(0.42), Value(l_75592), TX(12141)}; invoke(t178466, NM(174), SITE(113143), t178467, uint32_t(5)); }); });
}
}
(void)({ const Value t178468 = p_75588; ({ const Value t178469[] = {TX(12142), TX(12143), Value(0.0)}; invoke(t178468, NM(550), SITE(113144), t178469, uint32_t(3)); }); });
return undefined;
}
// function 78302
Value w12254(const Call& c) { (void)c;     Value p2_75704 = c[0]; 
return ({ const Value t178833 = p2_75704; ({ const Value t178834[] = {Value(0.0), Value(0.0), Value(0.56), Value(0.035), TX(12230), Value(1.0), Value(0.01)}; invoke(t178833, NM(61), SITE(113350), t178834, uint32_t(7)); }); });
}
// lamp3 78332
Value w12261(const Call& c) { Globals& G = *now_; (void)c;     Value p_75715 = c[0]; 
(void)({ const Value t178872 = p_75715; ({ const Value t178873[] = {Value((-0.03)), Value(0.0), Value(0.06), Value(0.1), TX(4381)}; invoke(t178872, NM(61), SITE(113369), t178873, uint32_t(5)); }); });
(void)({ const Value t178874 = p_75715; ({ const Value t178875[] = {TX(12234), TX(12235), TX(1840), Value(0.01)}; invoke(t178874, NM(550), SITE(113370), t178875, uint32_t(4)); }); });
(void)({ const Value t178876 = p_75715; ({ const Value t178877[] = {Value(0.0), Value(0.12), Value(0.02), Value(0.0), Value(G.TAU29_2397), G.STEEL4_2406, Value(0.008)}; invoke(t178876, NM(275), SITE(113371), t178877, uint32_t(7)); }); });
return undefined;
}
// function 79603
Value w12383(const Call& c) { (void)c;   const Value f3_76230 = c.fn->held_()[0]; const Value dz_76231 = c.fn->held_()[1]; const Value PX_76227 = c.fn->held_()[2]; const Value PY_76228 = c.fn->held_()[3]; const Value H7_76238 = c.fn->held_()[4]; const Value box11_76225 = c.fn->held_()[5]; const Value right2_76226 = c.fn->held_()[6]; const Value c2_76235 = c.fn->held_()[7]; const Value css12_76232 = c.fn->held_()[8]; const Value mixc18_76233 = c.fn->held_()[9]; const Value K2_76224 = c.fn->held_()[10]; const Value L5_76234 = c.fn->held_()[11]; const Value WHITE36_76236 = c.fn->held_()[12]; const Value BLACK23_76237 = c.fn->held_()[13];  const Value t179884 = listOf(c[0]); Value k_76242 = element(t179884, 0.0); Value l_76243 = element(t179884, 1.0); 
return listed({Value(((num(k_76242) * 1.2) - 0.3)), Value(function(w12384, "", 0, {l_76243, f3_76230, dz_76231, PX_76227, PY_76228, H7_76238, box11_76225, right2_76226, c2_76235, css12_76232, mixc18_76233, K2_76224, L5_76234, WHITE36_76236, BLACK23_76237}, 2))});
}
// afloat2 86787
Value w12527(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77024 = c[0]; Value i_77025 = c[1]; Value T6_77026 = c[2]; Value v_77027 = c[3]; Value way4_77028 = c[4]; Value t181433 = c[5]; if (t181433.undef()) t181433 = get(i_77025, NM(493), SITE(114943)); Value z_77029 = t181433; 
Value R6_77030 = ({ const Value t181434[] = {K2_77024}; call(G.river3_2693, undefined, t181434, uint32_t(1)); });
if (!truthy(R6_77030)) {
return null;
}
double dir_77031 = (less(({ const Value t181435 = T6_77026; ({ const Value t181436[] = {Value(2.0)}; invoke(t181435, NM(61), SITE(114944), t181436, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value x_77032 = ({ Value t181440 = get(i_77025, NM(103), SITE(114945)); add(t181440, (truthy(v_77027) ? ({ const Value t181437[] = {K2_77024, way4_77028, v_77027, ({ const Value t181438 = T6_77026; ({ const Value t181439[] = {Value(3.0)}; invoke(t181438, NM(61), SITE(114946), t181439, uint32_t(1)); }); }), Value(dir_77031)}; call(G.run3_1163, undefined, t181437, uint32_t(5)); }) : Value(0.0))); }); Value deep4_77033 = ({ const Value t181441[] = {Value(({ Value t181444 = get(R6_77030, NM(702), SITE(114947)); (num(t181444) - num(({ const Value t181442 = get(K2_77024, NM(104), SITE(114948)); ({ const Value t181443[] = {x_77032, z_77029}; invoke(t181442, NM(81), SITE(114949), t181443, uint32_t(2)); }); }))); })), Value(0.3), Value(1.6)}; call(G.ease_267, undefined, t181441, uint32_t(3)); }); double m3_77034 = ({ Value t181445 = get(K2_77024, NM(116), SITE(114950)); (num(t181445) / num(add(z_77029, get(K2_77024, NM(587), SITE(114951))))); }); Value X_77035 = ({ const Value t181446 = K2_77024; ({ const Value t181447[] = {x_77032, z_77029}; invoke(t181446, NM(592), SITE(114952), t181447, uint32_t(2)); }); });
if (less(deep4_77033, Value(0.03), 0)) {
return null;
}
(void)({ const Value t181448 = get(K2_77024, NM(186), SITE(114953)); const Value t181450 = get(t181448, NM(30), SITE(114954)); const double t181451 = (num(t181450) * num(deep4_77033)); set(t181448, NM(30), Value(t181451), SITE(114955)); t181451; });
return made(SHAPE(1886), {Value(dir_77031), X_77035, Value(m3_77034), ({ Obj* t181452 = object(4); copyInto(t181452, T6_77026); t181452->put(NM(477), X_77035); t181452->put(NM(8), ({ const Value t181453 = K2_77024; ({ const Value t181454[] = {get(R6_77030, NM(702), SITE(114956)), z_77029}; invoke(t181453, NM(593), SITE(114957), t181454, uint32_t(2)); }); })); t181452->put(NM(302), Value(m3_77034)); Value{t181452}; })});
}
// draw 87667
Value w12607(const Call& c) { Globals& G = *now_; (void)c;     Value K3_77642 = c[0]; Value l_77643 = c[1]; Value T6_77644 = c[2]; 
Value q2_77645 = ({ const Value t183062 = l_77643; ({ const Value t183063[] = {Value(function(w12608, "", 1, {K3_77642}, 2))}; invoke(t183062, NM(70), SITE(115943), t183063, uint32_t(1)); }); });
if (truthy(lengthOf(q2_77645, SITE(115944)))) {
(void)({ const Value t183064[] = {K3_77642, q2_77645, T6_77644}; call(G.terrace2_2722, undefined, t183064, uint32_t(3)); });
}
return undefined;
}
// near23 88083
Value w12659(const Call& c) { (void)c;     Value K2_77887 = c[0]; Value z_77888 = c[1]; 
const Value t183697 = K2_77887; needObject(t183697); Value css12_77889 = get(t183697, NM(555), SITE(116290)); Value mixc18_77890 = get(t183697, NM(556), SITE(116291)); Value L5_77891 = get(t183697, NM(207), SITE(116292)); double dark5_77892 = (0.5 * (1.0 - num(get(L5_77891, NM(576), SITE(116293))))); Value mat5_77893 = Value(function(w12660, "mat5", 1, {css12_77889, mixc18_77890, K2_77887, z_77888, L5_77891, Value(dark5_77892)}, 2));
(void)({ const Value t183698 = Value(function(w12661, "", 1, {K2_77887, mat5_77893, css12_77889, mixc18_77890, z_77888, L5_77891, Value(dark5_77892)}, 2)); set(mat5_77893, NM(575), t183698, SITE(116294)); t183698; });
return mat5_77893;
}
// up6 88187
Value f12682(double i_78000, Value Y_77932, Value D11_77983, Box* e_77995, double R6_77985) { 
return ({ Value t183919 = element(Y_77932, i_78000); add(t183919, Value((({ Value t183918 = element(D11_77983, i_78000); (num(t183918) * num(e_77995->v)); }) / R6_77985))); });
}
// wet3 88393
Value w12694(const Call& c) { (void)c;     Value K2_78059 = c[0]; Value i_78060 = c[1]; 
Value R6_78061 = ({ const Value t184031 = get(({ Value t184029 = get(K2_78059, NM(646), SITE(116516)); element(t184029, get(K2_78059, NM(647), SITE(116517))); }), NM(701), SITE(116518)); truthy(t184031) ? t184031 : get(({ Value t184030 = get(K2_78059, NM(646), SITE(116519)); element(t184030, get(K2_78059, NM(649), SITE(116520))); }), NM(701), SITE(116521)); });
return ({ const Value t184036 = ({ const Value t184032 = R6_78061; !truthy(t184032) ? t184032 : Value(less(get(i_78060, NM(493), SITE(116522)), Value(70.0), 1)); }); !truthy(t184036) ? t184036 : Value(({ Value t184035 = ({ const Value t184033 = get(K2_78059, NM(104), SITE(116523)); ({ const Value t184034[] = {get(i_78060, NM(103), SITE(116524)), get(i_78060, NM(493), SITE(116525))}; invoke(t184033, NM(81), SITE(116526), t184034, uint32_t(2)); }); }); less(t184035, add(get(R6_78061, NM(702), SITE(116527)), Value(0.3)), 0); })); });
}
// species 88455
Value w12711(const Call& c) { Globals& G = *now_; (void)c;     Value r4_78097 = c[0]; Value d_78098 = c[1]; Value H7_78099 = c[2]; 
return (less(r4_78097, Value(0.5), 0) ? listed({TX(225), Value(8.0), Value(16.0)}) : (less(r4_78097, Value(0.74), 0) ? (less(H7_78099, add(get(G.LEVEL4_2746, NM(1630), SITE(116579)), Value(110.0)), 1) ? listed({TX(537), Value(12.0), Value(22.0)}) : listed({TX(12454), Value(11.0), Value(19.0)})) : (less(r4_78097, Value(0.84), 0) ? (less(H7_78099, add(get(G.LEVEL4_2746, NM(1630), SITE(116580)), Value(110.0)), 1) ? listed({TX(225), Value(7.0), Value(13.0)}) : listed({TX(538), Value(10.0), Value(16.0)})) : listed({TX(24), Value(1.2), Value(3.0)}))));
}
// function 88784
Value w12742(const Call& c) { (void)c;     Value __78196 = c[0]; Value e_78197 = c[1]; 
return listed({add(Value((-4.0)), e_78197), Value((2.1 - (0.3 * std::sin(((num(e_78197) / 8.0) * M_PI)))))});
}
// skirack 89149
Value w12778(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78406 = c[0]; Value q2_78407 = c[1]; Value T6_78408 = c[2]; 
if (!truthy(({ const Value t184744[] = {K2_78406}; call(G.snowy3_2791, undefined, t184744, uint32_t(1)); }))) {
return undefined;
}
Value P15_78409 = f477(K2_78406, T6_78408, undefined);
(void)({ const Value t184745 = P15_78409; ({ const Value t184746[] = {listed({listed({listed({Value((-3.0)), Value(1.0)}), listed({Value(3.0), Value(1.0)})}), listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(1.1)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(1.1)})})}), listed({Value(130.0), Value(98.0), Value(68.0)}), Value(1.4)}; invoke(t184745, NM(210), SITE(116990), t184746, uint32_t(3)); }); });
{ double e_78410 = 0.0;
for (; (e_78410 < 11.0); (e_78410 = (e_78410 + 1.0))) {
(void)({ const Value t184748 = P15_78409; ({ const Value t184749[] = {listed({listed({listed({Value(((-2.7) + (e_78410 * 0.5))), Value(0.05)}), listed({Value(((-2.5) + (e_78410 * 0.5))), Value(1.75)}), listed({Value(((-2.4) + (e_78410 * 0.5))), Value(1.85)})})}), ({ Value t184750 = listed({listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(60.0), Value(110.0), Value(170.0)}), listed({Value(226.0), Value(190.0), Value(70.0)}), listed({Value(90.0), Value(160.0), Value(120.0)})}); element(t184750, double(i32(e_78410) & i32(3.0))); }), Value(1.6)}; invoke(t184748, NM(210), SITE(116991), t184749, uint32_t(3)); }); });
} }
if (truthy(({ const Value t184751[] = {K2_78406}; call(G.out4_2789, undefined, t184751, uint32_t(1)); }))) {
(void)({ const Value t184752[] = {K2_78406, q2_78407, Value(4.0), made(SHAPE(1595), {Value((-1.0)), TX(1078), Value(3.0), TX(11742)})}; call(G.one6_2792, undefined, t184752, uint32_t(4)); });
}
return undefined;
}
// roof 89508
Value w12805(const Call& c) { (void)c;     Value K2_78479 = c[0]; Value i_78480 = c[1]; Value B14_78481 = c[2]; Value T6_78482 = c[3]; Value box11_78483 = c[4]; 
const Value t184893 = K2_78479; needObject(t184893); Value c2_78484 = get(t184893, NM(186), SITE(117069)); Value css12_78485 = get(t184893, NM(555), SITE(117070)); Value L5_78486 = get(t184893, NM(207), SITE(117071)); Value F6_78487 = ({ const Value t184894[] = {Value(22.0)}; call(box11_78483, undefined, t184894, uint32_t(1)); }); double y_78488 = 4.5; Value wood5_78489 = ({ const Value t184895 = T6_78482; ({ const Value t184896[] = {listed({Value(128.0), Value(90.0), Value(60.0)})}; invoke(t184895, NM(876), SITE(117072), t184896, uint32_t(1)); }); }); Value snow2_78490 = get(K2_78479, NM(613), SITE(117073));
for (Walk t184897(listed({Value((-12.0)), Value(12.0)})); t184897.next();) { Value x_78492 = t184897.now();
{
(void)({ const Value t184898 = B14_78481; ({ const Value t184899[] = {Value((num(x_78492) - 0.16)), Value(0.0), Value(0.32), Value(y_78488), wood5_78489}; invoke(t184898, NM(120), SITE(117074), t184899, uint32_t(5)); }); });
(void)({ const Value t184900 = B14_78481; ({ const Value t184901[] = {listed({listed({listed({x_78492, Value(3.4)}), listed({add(x_78492, Value((less(x_78492, Value(0.0), 0) ? 1.4 : (-1.4)))), Value(y_78488)})})}), Value(2.2), Value(0.9), listed({Value(128.0), Value(90.0), Value(60.0)})}; invoke(t184900, NM(210), SITE(117075), t184901, uint32_t(4)); }); });
}
}
(void)({ const Value t184902 = c2_78484; invoke(t184902, NM(119), SITE(117076), nullptr, uint32_t(0)); });
(void)({ const Value t184903 = c2_78484; ({ const Value t184904[] = {({ const Value t184905 = B14_78481; ({ const Value t184906[] = {Value((-13.4))}; invoke(t184905, NM(477), SITE(117077), t184906, uint32_t(1)); }); }), ({ const Value t184907 = B14_78481; ({ const Value t184908[] = {Value(y_78488)}; invoke(t184907, NM(560), SITE(117078), t184908, uint32_t(1)); }); })}; invoke(t184903, NM(326), SITE(117079), t184904, uint32_t(2)); }); });
(void)({ const Value t184909 = c2_78484; ({ const Value t184910[] = {({ const Value t184911 = B14_78481; ({ const Value t184912[] = {Value(13.4)}; invoke(t184911, NM(477), SITE(117080), t184912, uint32_t(1)); }); }), ({ const Value t184913 = B14_78481; ({ const Value t184914[] = {Value(y_78488)}; invoke(t184913, NM(560), SITE(117081), t184914, uint32_t(1)); }); })}; invoke(t184909, NM(276), SITE(117082), t184910, uint32_t(2)); }); });
(void)({ const Value t184915 = c2_78484; ({ const Value t184916[] = {({ const Value t184917 = F6_78487; ({ const Value t184918[] = {Value(13.4)}; invoke(t184917, NM(477), SITE(117083), t184918, uint32_t(1)); }); }), ({ const Value t184919 = F6_78487; ({ const Value t184920[] = {Value(y_78488)}; invoke(t184919, NM(560), SITE(117084), t184920, uint32_t(1)); }); })}; invoke(t184915, NM(276), SITE(117085), t184916, uint32_t(2)); }); });
(void)({ const Value t184921 = c2_78484; ({ const Value t184922[] = {({ const Value t184923 = F6_78487; ({ const Value t184924[] = {Value((-13.4))}; invoke(t184923, NM(477), SITE(117086), t184924, uint32_t(1)); }); }), ({ const Value t184925 = F6_78487; ({ const Value t184926[] = {Value(y_78488)}; invoke(t184925, NM(560), SITE(117087), t184926, uint32_t(1)); }); })}; invoke(t184921, NM(276), SITE(117088), t184922, uint32_t(2)); }); });
(void)({ const Value t184927 = c2_78484; invoke(t184927, NM(277), SITE(117089), nullptr, uint32_t(0)); });
(void)({ const Value t184933 = ({ const Value t184928[] = {({ const Value t184929 = K2_78479; ({ const Value t184930[] = {({ const Value t184931 = T6_78482; ({ const Value t184932[] = {listed({Value(96.0), Value(70.0), Value(48.0)})}; invoke(t184931, NM(876), SITE(117090), t184932, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.5 * num(get(L5_78486, NM(65), SITE(117091)))))}; invoke(t184929, NM(556), SITE(117092), t184930, uint32_t(3)); }); })}; call(css12_78485, undefined, t184928, uint32_t(1)); }); set(c2_78484, NM(27), t184933, SITE(117093)); t184933; });
(void)({ const Value t184934 = c2_78484; invoke(t184934, NM(204), SITE(117094), nullptr, uint32_t(0)); });
(void)({ const Value t184935 = B14_78481; ({ const Value t184936[] = {listed({listed({Value((-14.0)), Value((y_78488 - 0.1))}), listed({Value((-12.6)), Value((y_78488 + 1.5))}), listed({Value(12.6), Value((y_78488 + 1.5))}), listed({Value(14.0), Value((y_78488 - 0.1))})}), ({ const Value t184937 = T6_78482; ({ const Value t184938[] = {listed({Value(112.0), Value(82.0), Value(62.0)})}; invoke(t184937, NM(876), SITE(117095), t184938, uint32_t(1)); }); })}; invoke(t184935, NM(581), SITE(117096), t184936, uint32_t(2)); }); });
Value l_78491 = Value(array());
{ double e_78493 = 1.0;
for (; (e_78493 < 4.0); (e_78493 = (e_78493 + 1.0))) {
(void)({ const Value t184940 = l_78491; ({ const Value t184941[] = {listed({listed({Value(((-14.0) + ((1.4 * e_78493) / 4.0))), Value(((y_78488 - 0.1) + ((1.6 * e_78493) / 4.0)))}), listed({Value((14.0 - ((1.4 * e_78493) / 4.0))), Value(((y_78488 - 0.1) + ((1.6 * e_78493) / 4.0)))})})}; invoke(t184940, NM(2), SITE(117097), t184941, uint32_t(1)); }); });
} }
(void)({ const Value t184942 = B14_78481; ({ const Value t184943[] = {l_78491, Value(0.8), Value(0.4)}; invoke(t184942, NM(210), SITE(117098), t184943, uint32_t(3)); }); });
if (less(snow2_78490, Value(0.3), 1)) {
(void)({ const Value t184944 = B14_78481; ({ const Value t184945[] = {listed({listed({Value((-14.0)), Value((y_78488 + 0.1))}), listed({Value((-12.7)), Value((y_78488 + 1.5))}), listed({Value((-12.4)), Value(((y_78488 + 1.5) + (0.4 * num(snow2_78490))))}), listed({Value(12.4), Value(((y_78488 + 1.5) + (0.4 * num(snow2_78490))))}), listed({Value(12.7), Value((y_78488 + 1.5))}), listed({Value(14.0), Value((y_78488 + 0.1))}), listed({Value(12.4), Value((y_78488 + 0.9))}), listed({Value(6.0), Value((y_78488 + 0.7))}), listed({Value(0.0), Value((y_78488 + 1.0))}), listed({Value((-7.0)), Value((y_78488 + 0.75))})}), ({ const Value t184946 = K2_78479; ({ const Value t184947[] = {get(L5_78486, NM(104), SITE(117099)), listed({Value(222.0), Value(228.0), Value(234.0)}), Value((0.22 + (0.64 * num(get(L5_78486, NM(576), SITE(117100))))))}; invoke(t184946, NM(556), SITE(117101), t184947, uint32_t(3)); }); }), Value(false)}; invoke(t184944, NM(581), SITE(117102), t184945, uint32_t(3)); }); });
}
(void)({ const Value t184948 = B14_78481; ({ const Value t184949[] = {Value((-13.8)), Value((y_78488 - 0.32)), Value(27.6), Value(0.3), wood5_78489}; invoke(t184948, NM(120), SITE(117103), t184949, uint32_t(5)); }); });
(void)({ const Value t184950 = B14_78481; ({ const Value t184951[] = {get(i_78480, NM(91), SITE(117104)), Value(0.0), Value((y_78488 + 0.45)), Value(0.74), ({ const Value t184952[] = {listed({Value(240.0), Value(230.0), Value(206.0)}), Value(0.92)}; call(css12_78485, undefined, t184952, uint32_t(2)); }), Value(700.0), TX(11)}; invoke(t184950, NM(39), SITE(117105), t184951, uint32_t(7)); }); });
if (less(get(L5_78486, NM(65), SITE(117106)), Value(0.01), 1)) {
{
(void)({ const Value t184956 = ({ const Value t184953[] = {listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.9 * num(({ const Value t184954 = L5_78486; ({ const Value t184955[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t184954, NM(220), SITE(117107), t184955, uint32_t(4)); }); }))))}; call(css12_78485, undefined, t184953, uint32_t(2)); }); set(c2_78484, NM(27), t184956, SITE(117108)); t184956; });
{ double e_78494 = (-10.0);
for (; (e_78494 <= 10.0); (void)(e_78494 = (e_78494 + 4.0))) {
(void)({ const Value t184958 = c2_78484; ({ const Value t184959[] = {({ const Value t184960 = B14_78481; ({ const Value t184961[] = {Value(e_78494)}; invoke(t184960, NM(477), SITE(117109), t184961, uint32_t(1)); }); }), ({ const Value t184962 = B14_78481; ({ const Value t184963[] = {Value((y_78488 - 0.34))}; invoke(t184962, NM(560), SITE(117110), t184963, uint32_t(1)); }); }), Value((1.4 * num(get(B14_78481, NM(302), SITE(117111))))), Value(1.6)}; invoke(t184958, NM(46), SITE(117112), t184959, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// text 89641
Value w12825(const Call& c) { (void)c;   const Value m3_78519 = c.fn->held_()[0]; const Value K2_78516 = c.fn->held_()[1]; const Value c2_78522 = c.fn->held_()[2]; const Value X_78523 = c.fn->held_()[3]; const Value Y_78524 = c.fn->held_()[4]; const Value x_78517 = c.fn->held_()[5]; const Value dir_78521 = c.fn->held_()[6]; const Value y_78518 = c.fn->held_()[7];  Value t_78548 = c[0]; Value a2_78549 = c[1]; Value b_78550 = c[2]; Value h4_78551 = c[3]; Value col_78552 = c[4]; Value t185040 = c[5]; if (t185040.undef()) t185040 = TX(11); Value al_78553 = t185040; Value t185041 = c[6]; if (t185041.undef()) t185041 = Value(700.0); Value w_78554 = t185041; 
if (((num(h4_78551) * num(m3_78519)) < 3.4)) {
return undefined;
}
(void)({ const Value t185044 = ({ const Value t185042 = K2_78516; ({ const Value t185043[] = {Value((num(h4_78551) * num(m3_78519))), w_78554}; invoke(t185042, NM(586), SITE(117162), t185043, uint32_t(2)); }); }); set(c2_78522, NM(26), t185044, SITE(117163)); t185044; });
(void)({ const Value t185045 = al_78553; set(c2_78522, NM(31), t185045, SITE(117164)); t185045; });
(void)({ const Value t185046 = col_78552; set(c2_78522, NM(27), t185046, SITE(117165)); t185046; });
(void)({ const Value t185047 = c2_78522; ({ const Value t185048[] = {t_78548, f12819(a2_78549, x_78517, m3_78519, dir_78521), Value(f12820(b_78550, y_78518, m3_78519))}; invoke(t185047, NM(33), SITE(117166), t185048, uint32_t(3)); }); });
(void)({ const Value t185049 = TX(13); set(c2_78522, NM(31), t185049, SITE(117167)); t185049; });
return undefined;
}
// sagebush 89793
Value w12847(const Call& c) { Globals& G = *now_; (void)c;     Value s2_78687 = c[0]; 
Value l_78688 = Value(array()); double n3_78689 = 52.0; double p_78690 = (6.0 * num(({ const Value t185238[] = {s2_78687, Value(70.0)}; call(G.hash_268, undefined, t185238, uint32_t(2)); }))); double wide4_78691 = (0.5 + (0.08 * num(({ const Value t185239[] = {s2_78687, Value(71.0)}; call(G.hash_268, undefined, t185239, uint32_t(2)); })))); double tilt2_78692 = (0.12 * (num(({ const Value t185240[] = {s2_78687, Value(72.0)}; call(G.hash_268, undefined, t185240, uint32_t(2)); })) - 0.5));
{ double e_78694 = 0.0;
for (; (e_78694 <= n3_78689); (e_78694 = (e_78694 + 1.0))) {
{
double a2_78695 = (M_PI * (1.1 - ((1.2 * e_78694) / n3_78689))); double k_78696 = (({ double t185243 = (truthy(double(i32(e_78694) & i32(1.0))) ? 0.88 : 1.05); (t185243 + (0.2 * (num(({ const Value t185242[] = {s2_78687, Value(e_78694), Value(24.0)}; call(G.hash_268, undefined, t185242, uint32_t(3)); })) - 0.5))); }) + (0.07 * std::sin(((3.0 * a2_78695) + p_78690))));
(void)({ const Value t185244 = l_78688; ({ const Value t185245[] = {listed({Value((((std::cos(a2_78695) * wide4_78691) * k_78696) + (tilt2_78692 * std::sin(a2_78695)))), Value(Jmax(0.03, (0.16 + ((std::sin(a2_78695) * 0.8) * k_78696))))})}; invoke(t185244, NM(2), SITE(117250), t185245, uint32_t(1)); }); });
}
} }
{ double e_78697 = 1.0;
for (; (e_78697 < 8.0); (e_78697 = (e_78697 + 1.0))) {
(void)({ const Value t185247 = l_78688; ({ const Value t185248[] = {listed({Value((num(({ const Value t185249[] = {element(element(l_78688, n3_78689), 0.0), element(element(l_78688, 0.0), 0.0), Value((e_78697 / 8.0))}; call(G.mix3_265, undefined, t185249, uint32_t(3)); })) * 0.9)), Value(({ double t185251 = (0.05 + (0.05 * num(({ const Value t185250[] = {s2_78687, Value(e_78697), Value(25.0)}; call(G.hash_268, undefined, t185250, uint32_t(3)); })))); (t185251 + (truthy(double(i32(e_78697) & i32(1.0))) ? 0.03 : 0.0)); }))})}; invoke(t185247, NM(2), SITE(117251), t185248, uint32_t(1)); }); });
} }
Value m3_78693 = listed({l_78688});
{ double i_78698 = 0.0;
for (; (i_78698 < 4.0); (i_78698 = (i_78698 + 1.0))) {
(void)({ const Value t185253 = m3_78693; ({ const Value t185254[] = {({ const Value t185255[] = {Value(0.0), Value(0.0), Value(((i_78698 - 1.5) * 0.15)), Value(0.2), Value(0.022), Value(0.014)}; call(G.stick_2833, undefined, t185255, uint32_t(6)); })}; invoke(t185253, NM(2), SITE(117252), t185254, uint32_t(1)); }); });
} }
return ({ const Value t185256[] = {({ const Value t185257[] = {m3_78693}; call(G.many_2831, undefined, t185257, uint32_t(1)); }), Value(0.95)}; call(G.low3_2832, undefined, t185256, uint32_t(2)); });
}
// hitch 91042
Value w12953(const Call& c) { (void)c;      
return undefined;
}
// river 92867
Value w13088(const Call& c) { Globals& G = *now_; (void)c;     Value X_79820 = c[0]; Value z_79821 = c[1]; Value base11_79822 = c[2]; Value k_79823 = c[3]; Value sd_79824 = c[4]; 
if (less(z_79821, Value(50.0), 0)) {
return base11_79822;
}
Value B14_79825 = ({ const Value t188202[] = {sd_79824, X_79820}; call(G.BANK4_2958, undefined, t188202, uint32_t(2)); });
if (less(z_79821, Value(60.0), 0)) {
return Value(({ double t188204 = (G.RIVER_2950 + 2.2); (t188204 + (0.5 * num(({ const Value t188203[] = {sd_79824, k_79823, Value((num(X_79820) / 30.0))}; call(G.noise_269, undefined, t188203, uint32_t(3)); })))); }));
}
if (less(z_79821, Value(72.0), 0)) {
return Value((G.RIVER_2950 + 0.7));
}
if (less(z_79821, B14_79825, 0)) {
return Value((G.RIVER_2950 - 3.0));
}
if (less(z_79821, Value(300.0), 0)) {
{
Value on14_79830 = ({ const Value t188205[] = {Value((num(z_79821) - num(B14_79825))), Value(0.0), Value(24.0)}; call(G.ease_267, undefined, t188205, uint32_t(3)); });
return Value(({ double t188209 = ({ double t188206 = (G.RIVER_2950 - 3.0); (t188206 + (6.0 * num(on14_79830))); }); (t188209 + (({ double t188208 = ((5.0 * (num(z_79821) - num(B14_79825))) / 40.0); (t188208 + (5.0 * num(({ const Value t188207[] = {sd_79824, k_79823, Value((num(X_79820) / 120.0))}; call(G.noise_269, undefined, t188207, uint32_t(3)); })))); }) * num(on14_79830))); }));
}
}
if (less(z_79821, Value(600.0), 0)) {
{
double q3_79831 = ({ double t188212 = (num(({ const Value t188210[] = {sd_79824, Value(1990.0), Value((num(X_79820) / 380.0))}; call(G.ridge3_2954, undefined, t188210, uint32_t(3)); })) * 0.7); (t188212 + (0.3 * num(({ const Value t188211[] = {sd_79824, Value(1991.0), Value((num(X_79820) / 110.0))}; call(G.ridge3_2954, undefined, t188211, uint32_t(3)); })))); });
return Value(({ double t188214 = (G.RIVER_2950 + 8.0); (t188214 + (100.0 * num(({ const Value t188213[] = {Value(q3_79831), Value(0.45), Value(0.95)}; call(G.ease_267, undefined, t188213, uint32_t(3)); })))); }));
}
}
double w_79826 = ((num(z_79821) * 0.5) + 260.0); double q2_79827 = ({ double t188219 = ({ double t188217 = (num(({ const Value t188215[] = {sd_79824, add(Value(1992.0), k_79823), Value((num(X_79820) / w_79826))}; call(G.ridge3_2954, undefined, t188215, uint32_t(3)); })) * 0.62); (t188217 + (0.34 * num(({ const Value t188216[] = {sd_79824, add(Value(1994.0), k_79823), Value((num(X_79820) / (w_79826 * 0.36)))}; call(G.ridge3_2954, undefined, t188216, uint32_t(3)); })))); }); (t188219 + (0.08 * num(({ const Value t188218[] = {sd_79824, add(Value(1996.0), k_79823), Value((num(X_79820) / (w_79826 * 0.1)))}; call(G.noise_269, undefined, t188218, uint32_t(3)); })))); }); const Value t188220 = listOf((less(z_79821, Value(1200.0), 0) ? listed({Value(0.06), Value(0.5)}) : (less(z_79821, Value(2400.0), 0) ? listed({Value(0.14), Value(0.72)}) : (less(z_79821, Value(5000.0), 0) ? listed({Value(0.26), Value(0.8)}) : (less(z_79821, Value(9000.0), 0) ? listed({Value(0.46), Value(0.7)}) : listed({Value(0.7), Value(0.5)})))))); Value lo_79828 = element(t188220, 0.0); Value up6_79829 = element(t188220, 1.0);
return ({ Value t188223 = ({ const Value t188221[] = {add(lo_79828, Value((num(up6_79829) * q2_79827)))}; call(G.strat_2953, undefined, t188221, uint32_t(1)); }); add(t188223, ({ const Value t188222[] = {z_79821}; call(G.dip_2955, undefined, t188222, uint32_t(1)); })); });
}
// regions6 93163
Value w13098(const Call& c) { Globals& G = *now_; (void)c;     Value R6_79843 = c[0]; Value plain12_79844 = c[1]; 
const Value t188231 = R6_79843; needObject(t188231); Value basin2_79845 = get(t188231, NM(3286), SITE(119087)); Value mojave_79846 = get(t188231, NM(1808), SITE(119088)); Value town2_79847 = get(t188231, NM(487), SITE(119089)); Value interstate_79848 = get(t188231, NM(3282), SITE(119090)); Value strip6_79849 = get(t188231, NM(1266), SITE(119091)); Value suburb_79850 = get(t188231, NM(1768), SITE(119092));
return made(SHAPE(1945), {({ Obj* t188232 = object(27); copyInto(t188232, interstate_79848); t188232->put(NM(91), TX(12815)); t188232->put(NM(702), Value(640.0)); t188232->put(NM(96), Value(9000.0)); t188232->put(NM(739), Value(30.0)); t188232->put(NM(681), listed({Value(700.0), Value(1100.0)})); t188232->put(NM(740), Value(3.0)); t188232->put(NM(130), Value(4.0)); t188232->put(NM(342), Value(false)); t188232->put(NM(710), Value(12.0)); t188232->put(NM(1657), Value(3600.0)); t188232->put(NM(192), get(G.SHAPE3_2891, NM(661), SITE(119093))); t188232->put(NM(640), listed({Value(170.0), Value(142.0), Value(106.0)})); t188232->put(NM(1066), listed({listed({Value(182.0), Value(154.0), Value(118.0)}), listed({Value(156.0), Value(130.0), Value(98.0)})})); t188232->put(NM(479), Value(0.16)); t188232->put(NM(552), Value(0.3)); t188232->put(NM(1472), Value(0.0)); t188232->put(NM(450), listed({listed({TX(12632), Value(0.5), Value(1.0), Value(0.12)})})); t188232->put(NM(359), Value(900.0)); t188232->put(NM(722), Value(1500.0)); t188232->put(NM(829), TX(621)); t188232->put(NM(717), listed({listed({TX(495), Value(0.5), Value(60.0), Value(140.0), Value(8.0), Value(18.0)})})); t188232->put(NM(1105), Value(function(w13099, "species", 1, {}, 2))); t188232->put(NM(721), listed({listed({TX(12816), Value(62.0), Value(66.0), Value(1.0)}), listed({TX(12685), Value(180.0), Value(320.0), Value(1.0)}), listed({TX(12817), Value(110.0), Value(170.0), Value(1.0)}), listed({TX(12617), Value(1700.0), Value(2700.0)}), listed({TX(12818), Value(100.0), Value(150.0), Value(1.0)}), listed({TX(12816), Value(62.0), Value(66.0), Value(1.0)}), listed({TX(12684), Value(80.0), Value(110.0), Value(1.0)})})); t188232->put(NM(756), listed({listed({TX(12009), Value(3.0)}), listed({TX(12010), Value(1.6)}), listed({TX(12367), Value(1.0)}), listed({TX(11643), Value(1.0)})})); t188232->put(NM(461), listed({listed({TX(2011), Value(5.0), Value(58.0), Value(64.0)}), listed({TX(1821), Value(0.6), Value(200.0), Value(360.0), Value(0.0), G.dry2_2963}), listed({TX(12593), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(2013), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(1421), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(12819), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(12820), Value(0.8), Value(0.0), Value(0.0)}), listed({TX(12821), Value(1.0), Value(0.0), Value(0.0)})})); t188232->put(NM(1554), listed({listed({TX(12754), Value(1.0), Value(60.0), Value(70.0), Value(0.0), G.day5_2960})})); Value{t188232}; }), ({ Obj* t188233 = object(14); copyInto(t188233, strip6_79849); t188233->put(NM(91), TX(12822)); t188233->put(NM(714), TX(52)); t188233->put(NM(3304), Value(true)); t188233->put(NM(821), Value(false)); t188233->put(NM(2390), Value(false)); t188233->put(NM(702), Value(610.0)); t188233->put(NM(707), Value(0.9)); t188233->put(NM(177), listed({Value(350.0), Value(600.0)})); t188233->put(NM(87), Value(1.7)); t188233->put(NM(1657), Value(480.0)); t188233->put(NM(721), listed({listed({TX(12823), Value(63.0), Value(68.0), Value(1.0)}), listed({TX(11737), Value(420.0), Value(470.0), Value(1.0)}), listed({TX(12824), Value(74.0), Value(90.0), Value(1.0)}), listed({TX(12825), Value(180.0), Value(240.0), Value(1.0)}), listed({TX(12823), Value(63.0), Value(68.0), Value(1.0)})})); t188233->put(NM(461), listed({listed({TX(4897), Value(7.0), Value(0.0), Value(0.0)}), listed({TX(12673), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(11651), Value(2.4), Value(0.0), Value(0.0)}), listed({TX(12675), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(12676), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(12677), Value(1.2), Value(0.0), Value(0.0)}), listed({TX(12678), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(2013), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(12593), Value(0.6), Value(0.0), Value(0.0)}), listed({TX(1071), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(12352), Value(1.4), Value(0.0), Value(0.0)})})); t188233->put(NM(1554), listed({listed({TX(12680), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(12679), Value(1.0), Value(0.0), Value(0.0)})})); Value{t188233}; }), ({ Obj* t188234 = object(53); t188234->put(NM(3258), Value(true)); copyInto(t188234, basin2_79845); t188234->put(NM(91), TX(12826)); t188234->put(NM(761), Value(0.2)); t188234->put(NM(744), Value(false)); t188234->put(NM(702), Value(G.RIM2_2949)); t188234->put(NM(96), Value(5200.0)); t188234->put(NM(739), Value(9.0)); t188234->put(NM(681), listed({Value(420.0), Value(640.0)})); t188234->put(NM(740), Value(2.0)); t188234->put(NM(130), Value(4.4)); t188234->put(NM(697), Value(60.0)); t188234->put(NM(698), Value(30.0)); t188234->put(NM(61), listed({Value(320.0), Value(1900.0)})); t188234->put(NM(707), Value(0.34)); t188234->put(NM(710), Value(16.0)); t188234->put(NM(578), Value(4.4)); t188234->put(NM(628), Value((-0.1))); t188234->put(NM(1588), Value(0.0)); t188234->put(NM(1633), TX(2137)); t188234->put(NM(192), get(G.SHAPE4_2957, NM(68), SITE(119094))); t188234->put(NM(733), Value(72.0)); t188234->put(NM(1088), TX(758)); t188234->put(NM(726), Value(false)); t188234->put(NM(1530), Value(false)); t188234->put(NM(1547), Value(true)); t188234->put(NM(342), Value(false)); t188234->put(NM(618), Value(false)); t188234->put(NM(175), Value(1500.0)); t188234->put(NM(701), made(SHAPE(1224), {Value(600.0)})); t188234->put(NM(1546), Value(3600.0)); t188234->put(NM(727), Value(true)); t188234->put(NM(138), Value(0.0)); t188234->put(NM(1461), listed({Value(128.0), Value(118.0), Value(92.0)})); t188234->put(NM(640), listed({Value(156.0), Value(142.0), Value(108.0)})); t188234->put(NM(1066), listed({listed({Value(146.0), Value(134.0), Value(100.0)}), listed({Value(166.0), Value(148.0), Value(112.0)})})); t188234->put(NM(1531), Value(0.0)); t188234->put(NM(619), listed({Value(206.0), Value(190.0), Value(160.0)})); t188234->put(NM(104), listed({Value(0.004), Value(60.0)})); t188234->put(NM(450), listed({listed({TX(26), Value(0.3), Value(0.7), Value(0.12)}), listed({TX(12633), Value(0.3), Value(0.6), Value(0.05)})})); t188234->put(NM(552), Value(1.15)); t188234->put(NM(479), Value(0.0)); t188234->put(NM(1472), Value(0.0)); t188234->put(NM(1529), listed({Value(170.0), Value(160.0), Value(108.0)})); t188234->put(NM(717), Value(array())); t188234->put(NM(1105), Value(function(w13100, "species", 3, {}, 2))); t188234->put(NM(756), ({ const Value t188235 = listed({listed({TX(12665), Value(0.0)}), listed({TX(12367), Value(2.0)}), listed({TX(12647), Value(1.6)}), listed({TX(11643), Value(2.0)}), listed({TX(12010), Value(0.6)}), listed({TX(11642), Value(1.4)})}); ({ const Value t188236[] = {Value(1.0)}; invoke(t188235, NM(74), SITE(119095), t188236, uint32_t(1)); }); })); t188234->put(NM(721), listed({listed({TX(12827), Value(41.0), Value(43.0), Value(1.0)}), listed({TX(12828), Value(42.0), Value(43.0), Value(1.0)}), listed({TX(12827), Value(41.0), Value(43.0), Value(1.0)}), listed({TX(12829), Value(42.0), Value(43.0), Value(1.0)}), listed({TX(12827), Value(41.0), Value(43.0), Value(1.0)}), listed({TX(12830), Value(42.0), Value(43.0), Value(1.0)})})); t188234->put(NM(177), listed({Value(900.0), Value(1500.0)})); t188234->put(NM(359), Value(1100.0)); t188234->put(NM(722), Value(1300.0)); t188234->put(NM(461), listed({listed({TX(12718), Value(2.4), Value(42.0), Value(43.0), Value(0.0), G.day5_2960}), listed({TX(12719), Value(1.4), Value(42.0), Value(43.0)}), listed({TX(12665), Value(2.0), Value(54.0), Value(64.0), Value(0.0), G.dry2_2963}), listed({TX(1071), Value(3.0), Value(0.0), Value(0.0), Value(1.0), G.dry2_2963}), listed({TX(12782), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.dry2_2963}), listed({TX(12352), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.day5_2960}), listed({TX(2013), Value(2.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(12626), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.night2_2961}), listed({TX(12821), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.dry2_2963}), listed({TX(12648), Value(0.5), Value(0.0), Value(0.0), Value(1.0), G.dry2_2963})})); t188234->put(NM(1554), listed({listed({TX(12675), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.dry2_2963})})); Value{t188234}; }), ({ Obj* t188237 = object(49); copyInto(t188237, mojave_79846); t188237->put(NM(91), TX(12831)); t188237->put(NM(761), Value(1.5)); t188237->put(NM(702), Value((G.RIVER_2950 + 5.4))); t188237->put(NM(96), Value(2400.0)); t188237->put(NM(739), Value(0.8)); t188237->put(NM(681), listed({Value(320.0), Value(460.0)})); t188237->put(NM(740), Value(1.6)); t188237->put(NM(130), Value(6.0)); t188237->put(NM(697), Value(50.0)); t188237->put(NM(698), Value(26.0)); t188237->put(NM(61), listed({Value(240.0), Value(1500.0)})); t188237->put(NM(707), Value(0.22)); t188237->put(NM(710), Value(20.0)); t188237->put(NM(578), Value(3.0)); t188237->put(NM(175), Value((G.RIVER_2950 + 4.5))); t188237->put(NM(628), Value((-0.5))); t188237->put(NM(701), made(SHAPE(1224), {Value(G.RIVER_2950)})); t188237->put(NM(620), G.BANK4_2958); t188237->put(NM(1633), TX(2100)); t188237->put(NM(192), get(G.SHAPE4_2957, NM(701), SITE(119096))); t188237->put(NM(733), Value(72.0)); t188237->put(NM(1088), TX(758)); t188237->put(NM(726), Value(false)); t188237->put(NM(342), Value(false)); t188237->put(NM(618), Value(false)); t188237->put(NM(727), Value(true)); t188237->put(NM(717), Value(array())); t188237->put(NM(530), listed({Value(50.0), Value(220.0)})); t188237->put(NM(1588), Value(0.0)); t188237->put(NM(1461), listed({Value(160.0), Value(100.0), Value(78.0)})); t188237->put(NM(1547), Value(true)); t188237->put(NM(359), Value(1000.0)); t188237->put(NM(722), Value(1500.0)); t188237->put(NM(640), listed({Value(178.0), Value(128.0), Value(98.0)})); t188237->put(NM(1066), listed({listed({Value(190.0), Value(142.0), Value(110.0)}), listed({Value(164.0), Value(112.0), Value(86.0)})})); t188237->put(NM(1531), Value(0.0)); t188237->put(NM(619), listed({Value(164.0), Value(96.0), Value(74.0)})); t188237->put(NM(104), listed({Value(0.01), Value(60.0)})); t188237->put(NM(450), listed({listed({TX(12632), Value(0.5), Value(1.1), Value(0.1)}), listed({TX(12634), Value(0.3), Value(0.7), Value(0.08)})})); t188237->put(NM(552), Value(0.5)); t188237->put(NM(479), Value(0.0)); t188237->put(NM(1472), Value(0.1)); t188237->put(NM(1529), listed({Value(170.0), Value(150.0), Value(96.0)})); t188237->put(NM(1105), Value(function(w13101, "species", 1, {}, 2))); t188237->put(NM(756), listed({listed({TX(12367), Value(2.0)}), listed({TX(12647), Value(1.4)}), listed({TX(11642), Value(2.0)}), listed({TX(11643), Value(1.0)})})); t188237->put(NM(721), listed({listed({TX(12832), Value(110.0), Value(130.0)}), listed({TX(12833), Value(43.0), Value(44.0)}), listed({TX(12832), Value(110.0), Value(130.0)}), listed({TX(12833), Value(43.0), Value(44.0)})})); t188237->put(NM(461), listed({listed({TX(12834), Value(4.0), Value(84.0), Value(120.0), Value(0.0), G.day5_2960}), listed({TX(12645), Value(1.8), Value(0.0), Value(0.0), Value(0.0), G.day5_2960}), listed({TX(12664), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.dry2_2963}), listed({TX(12705), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.day5_2960}), listed({TX(12659), Value(0.8), Value(0.0), Value(0.0)}), listed({TX(1071), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.dry2_2963}), listed({TX(12644), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.dusk4_2962}), listed({TX(12626), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.night2_2961}), listed({TX(2013), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1224), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.warm9_2964})})); t188237->put(NM(1554), listed({listed({TX(12665), Value(1.0), Value(60.0), Value(70.0), Value(0.0), G.dry2_2963})})); Value{t188237}; })});
}
// sternwheeler 94321
Value w13205(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80499 = c[0]; Value i_80500 = c[1]; Value T6_80501 = c[2]; 
Value o_80502 = ({ const Value t189962[] = {K2_80499, i_80500, T6_80501, Value(2.6), Value(900.0)}; call(G.afloat2_2700, undefined, t189962, uint32_t(5)); });
if (!truthy(o_80502)) {
return undefined;
}
Value P15_80503 = ({ const Value t189963[] = {K2_80499, get(o_80502, NM(790), SITE(120139)), made(SHAPE(1889), {get(o_80502, NM(370), SITE(120140)), Value(Jmax(1.0, (1.5 / num(get(o_80502, NM(302), SITE(120141))))))})}; call(G.kit3_2978, undefined, t189963, uint32_t(3)); }); Value W9_80504 = listed({Value(238.0), Value(236.0), Value(228.0)});
(void)({ const Value t189964 = P15_80503; ({ const Value t189965[] = {listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-17.0)), Value(1.5)}), listed({Value(17.0), Value(1.6)}), listed({Value(20.0), Value(2.0)}), listed({Value(18.0), Value(0.0)})}), W9_80504}; invoke(t189964, NM(562), SITE(120142), t189965, uint32_t(2)); }); });
(void)({ const Value t189966 = P15_80503; ({ const Value t189967[] = {Value((-15.0)), Value(1.5), Value(28.0), Value(2.6), W9_80504}; invoke(t189966, NM(476), SITE(120143), t189967, uint32_t(5)); }); });
(void)({ const Value t189968 = P15_80503; ({ const Value t189969[] = {Value((-13.0)), Value(4.1), Value(23.0), Value(2.4), W9_80504}; invoke(t189968, NM(476), SITE(120144), t189969, uint32_t(5)); }); });
(void)({ const Value t189970 = P15_80503; ({ const Value t189971[] = {Value((-3.0)), Value(6.5), Value(10.0), Value(2.2), W9_80504}; invoke(t189970, NM(476), SITE(120145), t189971, uint32_t(5)); }); });
for (Walk t189972(listed({listed({Value((-14.0)), Value(2.2), Value(10.0)}), listed({Value((-12.0)), Value(4.8), Value(8.0)}), listed({Value((-2.0)), Value(7.0), Value(4.0)})})); t189972.next();) { const Value t189973 = listOf(t189972.now()); Value a2_80506 = element(t189973, 0.0); Value b_80507 = element(t189973, 1.0); Value n3_80508 = element(t189973, 2.0);
(void)({ const Value t189974 = P15_80503; ({ const Value t189975[] = {a2_80506, b_80507, n3_80508, Value(1.0), Value(2.7), Value(0.0), Value(1.5), Value(1.2), add(get(i_80500, NM(492), SITE(120146)), n3_80508), made(SHAPE(518), {Value(0.95)})}; invoke(t189974, NM(569), SITE(120147), t189975, uint32_t(10)); }); });
}
for (Walk t189976(listed({Value(4.1), Value(6.5)})); t189976.next();) { Value b_80509 = t189976.now();
(void)({ const Value t189977 = P15_80503; ({ const Value t189978[] = {({ Arr* t189979 = array(3); t189979->push(listed({listed({Value((-16.0)), b_80509}), listed({Value(14.0), b_80509})})); t189979->push(listed({listed({Value((-16.0)), add(b_80509, Value(0.9))}), listed({Value(14.0), add(b_80509, Value(0.9))})})); spread(t189979, ({ const Value t189980 = global(NM(122), SITE(120148)); ({ const Value t189981[] = {made(SHAPE(6), {Value(11.0)}), Value(function(w13206, "", 2, {b_80509}, 2))}; invoke(t189980, NM(123), SITE(120149), t189981, uint32_t(2)); }); })); Value{t189979}; }), listed({Value(186.0), Value(60.0), Value(52.0)}), Value(1.0)}; invoke(t189977, NM(210), SITE(120150), t189978, uint32_t(3)); }); });
}
for (Walk t189982(listed({Value(1.0), Value(5.0)})); t189982.next();) { Value a2_80512 = t189982.now();
{
(void)({ const Value t189983 = P15_80503; ({ const Value t189984[] = {a2_80512, Value(8.7), Value(1.1), Value(5.4), listed({Value(54.0), Value(52.0), Value(54.0)})}; invoke(t189983, NM(570), SITE(120151), t189984, uint32_t(5)); }); });
(void)({ const Value t189985 = P15_80503; ({ const Value t189986[] = {listed({listed({Value((num(a2_80512) - 0.4)), Value(14.1)}), listed({Value((num(a2_80512) - 0.1)), Value(14.8)}), listed({add(a2_80512, Value(1.2)), Value(14.8)}), listed({add(a2_80512, Value(1.5)), Value(14.1)})}), listed({Value(54.0), Value(52.0), Value(54.0)})}; invoke(t189985, NM(562), SITE(120152), t189986, uint32_t(2)); }); });
}
}
if (less(get(get(K2_80499, NM(501), SITE(120153)), NM(489), SITE(120154)), Value(0.5), 0)) {
(void)({ const Value t189987 = P15_80503; ({ const Value t189988[] = {Value(3.0), Value(15.0), Value(0.4), Value(2.0), Value(9.0), Value(0.24), Value(9.0)}; invoke(t189987, NM(573), SITE(120155), t189988, uint32_t(7)); }); });
}
double w_80505 = (num(get(K2_80499, NM(502), SITE(120156))) * 1.3);
(void)({ const Value t189989 = P15_80503; ({ const Value t189990[] = {Value((-19.6)), Value(2.8), Value(3.1), null}; invoke(t189989, NM(349), SITE(120157), t189990, uint32_t(4)); }); });
(void)({ const Value t189991 = P15_80503; ({ const Value t189992[] = {({ const Value t189993 = global(NM(122), SITE(120158)); ({ const Value t189994[] = {made(SHAPE(6), {Value(6.0)}), Value(function(w13207, "", 2, {Value(w_80505)}, 2))}; invoke(t189993, NM(123), SITE(120159), t189994, uint32_t(2)); }); }), listed({Value(196.0), Value(56.0), Value(48.0)}), Value(1.6)}; invoke(t189991, NM(210), SITE(120160), t189992, uint32_t(3)); }); });
{ double e_80515 = 0.0;
for (; (e_80515 < 9.0); (e_80515 = (e_80515 + 1.0))) {
(void)({ const Value t189996 = P15_80503; ({ const Value t189997[] = {Value(((-14.0) + (e_80515 * 3.4))), Value(4.2), Value(1.5), listed({Value(255.0), Value(222.0), Value(150.0)})}; invoke(t189996, NM(133), SITE(120161), t189997, uint32_t(4)); }); });
} }
(void)({ const Value t189998[] = {K2_80499, P15_80503, Value((-22.0)), Value(26.0)}; call(G.wake3_2701, undefined, t189998, uint32_t(4)); });
(void)({ const Value t189999[] = {K2_80499, P15_80503, Value((-18.0)), Value(18.0), Value(3.0)}; call(G.mirror3_1168, undefined, t189999, uint32_t(5)); });
(void)({ const double t190000 = 1.0; set(get(K2_80499, NM(186), SITE(120162)), NM(30), Value(t190000), SITE(120163)); t190000; });
return undefined;
}
// showgirls 95260
Value w13315(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81139 = c[0]; Value q2_81140 = c[1]; Value T6_81141 = c[2]; 
if (less(get(get(K2_81139, NM(501), SITE(121124)), NM(489), SITE(121125)), Value(0.3), 1)) {
return undefined;
}
Value P15_81142 = f477(K2_81139, T6_81141, undefined); Value c2_81143 = ({ Value t191553 = listed({listed({Value(214.0), Value(60.0), Value(110.0)}), listed({Value(80.0), Value(150.0), Value(190.0)}), listed({Value(236.0), Value(190.0), Value(70.0)})}); element(t191553, Jmod(std::fabs(num(get(q2_81140, NM(495), SITE(121126)))), 3.0)); }); double sw_81144 = (0.1 * std::sin((num(get(K2_81139, NM(502), SITE(121127))) * 2.0)));
for (Walk t191554(listed({Value((-1.0)), Value(1.0)})); t191554.next();) { Value a2_81145 = t191554.now();
{
{ double e_81146 = 0.0;
for (; (e_81146 < 7.0); (e_81146 = (e_81146 + 1.0))) {
{
double u_81147 = ((-1.3) + ((e_81146 * 2.6) / 6.0));
(void)({ const Value t191556 = P15_81142; ({ const Value t191557[] = {listed({listed({listed({a2_81145, Value(1.4)}), listed({add(a2_81145, Value((std::sin(u_81147) * 0.62))), Value((1.45 + (std::cos(u_81147) * 0.72)))}), listed({add(a2_81145, Value((std::sin(u_81147) * (0.95 + (sw_81144 * 0.3))))), Value((1.35 + (std::cos(u_81147) * 1.1)))})})}), c2_81143, Value(Jmax(2.0, (0.22 * num(get(T6_81141, NM(302), SITE(121128))))))}; invoke(t191556, NM(210), SITE(121129), t191557, uint32_t(3)); }); });
}
} }
(void)({ const Value t191558 = K2_81139; ({ const Value t191559[] = {add(get(q2_81140, NM(103), SITE(121130)), a2_81145), get(q2_81140, NM(493), SITE(121131)), ({ Obj* t191560 = object(5); copyInto(t191560, ({ const Value t191561 = K2_81139; ({ const Value t191562[] = {add(get(q2_81140, NM(495), SITE(121132)), a2_81145)}; invoke(t191561, NM(631), SITE(121133), t191562, uint32_t(1)); }); })); t191560->put(NM(460), ({ const Value t191563 = K2_81139; ({ const Value t191564[] = {c2_81143}; invoke(t191563, NM(555), SITE(121134), t191564, uint32_t(1)); }); })); t191560->put(NM(258), TX(12897)); t191560->put(NM(361), ((std::sin(num(add(Value((num(get(K2_81139, NM(502), SITE(121135))) * 0.6)), a2_81145))) > 0.3) ? TX(1413) : TX(500))); t191560->put(NM(370), Value((-num(a2_81145)))); Value{t191560}; })}; invoke(t191558, NM(505), SITE(121136), t191559, uint32_t(3)); }); });
(void)({ const Value t191565 = P15_81142; ({ const Value t191566[] = {listed({listed({listed({a2_81145, Value(1.86)}), listed({Value((num(a2_81145) - 0.1)), Value(2.4)})}), listed({listed({a2_81145, Value(1.86)}), listed({add(a2_81145, Value(0.12)), Value(2.42)})}), listed({listed({a2_81145, Value(1.86)}), listed({add(a2_81145, Value(0.02)), Value(2.5)})})}), c2_81143, Value(Jmax(1.6, (0.1 * num(get(T6_81141, NM(302), SITE(121137))))))}; invoke(t191565, NM(210), SITE(121138), t191566, uint32_t(3)); }); });
}
}
(void)({ const Value t191567[] = {K2_81139, q2_81140, Value(4.0), made(SHAPE(298), {TX(1075), Value((-1.0))}), Value(3.0)}; call(G.one7_3004, undefined, t191567, uint32_t(5)); });
(void)({ const Value t191568[] = {K2_81139, q2_81140, Value(0.0), made(SHAPE(1579), {Value(1.0), TX(1413)}), Value(4.0)}; call(G.one7_3004, undefined, t191568, uint32_t(5)); });
return undefined;
}
// function 96625
Value w13458(const Call& c) { (void)c;     Value __81999 = c[0]; Value j_82000 = c[1]; 
return listed({listed({Value((-5.0)), Value((num(j_82000) * 0.52))}), listed({Value(5.0), Value((num(j_82000) * 0.52))})});
}
// raftcamp 96718
Value w13466(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82062 = c[0]; Value i_82063 = c[1]; Value T6_82064 = c[2]; 
Value P15_82065 = ({ const Value t194010[] = {K2_82062, ({ const Value t194011[] = {K2_82062, i_82063, T6_82064}; call(G.atRoad_3022, undefined, t194011, uint32_t(3)); })}; call(G.kit4_3020, undefined, t194010, uint32_t(2)); });
{
Value G22_82070 = get(({ Value t194014 = get(K2_82062, NM(646), SITE(122615)); element(t194014, get(({ const Value t194012 = get(K2_82062, NM(500), SITE(122616)); ({ const Value t194013[] = {get(i_82063, NM(103), SITE(122617)), Value(12.0)}; invoke(t194012, NM(81), SITE(122618), t194013, uint32_t(2)); }); }), NM(650), SITE(122619))); }), NM(640), SITE(122620));
(void)({ const Value t194015 = P15_82065; ({ const Value t194016[] = {listed({listed({Value((-3.4)), Value((-0.3))}), listed({Value((-1.6)), Value(0.12)}), listed({Value(2.0), Value(0.34)}), listed({Value(9.0), Value(0.42)}), listed({Value(17.0), Value(0.36)}), listed({Value(21.0), Value(0.16)}), listed({Value(23.0), Value((-0.3))})}), ({ const Value t194017 = K2_82062; ({ const Value t194018[] = {({ const Value t194019 = K2_82062; ({ const Value t194020[] = {Value(0.0), ({ const Value t194021 = get(K2_82062, NM(207), SITE(122621)); ({ const Value t194022[] = {(truthy(({ const Value t194023 = global(NM(122), SITE(122622)); ({ const Value t194024[] = {G22_82070}; invoke(t194023, NM(785), SITE(122623), t194024, uint32_t(1)); }); })) ? G22_82070 : listed({Value(178.0), Value(128.0), Value(98.0)}))}; invoke(t194021, NM(193), SITE(122624), t194022, uint32_t(1)); }); })}; invoke(t194019, NM(372), SITE(122625), t194020, uint32_t(2)); }); })}; invoke(t194017, NM(555), SITE(122626), t194018, uint32_t(1)); }); }), Value(false)}; invoke(t194015, NM(562), SITE(122627), t194016, uint32_t(3)); }); });
}
(void)f13467((-12.0), listed({Value(150.0), Value(156.0), Value(160.0)}), P15_82065);
(void)f13467((-4.4), listed({Value(196.0), Value(160.0), Value(62.0)}), P15_82065);
for (Walk t194025(listed({listed({Value(7.0), listed({Value(206.0), Value(110.0), Value(66.0)})}), listed({Value(12.4), listed({Value(84.0), Value(124.0), Value(92.0)})}), listed({Value(18.0), listed({Value(80.0), Value(112.0), Value(150.0)})})})); t194025.next();) { const Value t194026 = listOf(t194025.now()); Value a2_82071 = element(t194026, 0.0); Value q2_82072 = element(t194026, 1.0);
{
(void)({ const Value t194027 = P15_82065; ({ const Value t194028[] = {listed({listed({Value((num(a2_82071) - 1.7)), Value(0.0)}), listed({Value((num(a2_82071) - 0.3)), Value(1.3)}), listed({add(a2_82071, Value(0.4)), Value(1.3)}), listed({add(a2_82071, Value(1.7)), Value(0.0)})}), q2_82072}; invoke(t194027, NM(562), SITE(122628), t194028, uint32_t(2)); }); });
(void)({ const Value t194029 = P15_82065; ({ const Value t194030[] = {listed({listed({add(a2_82071, Value(0.4)), Value(1.3)}), listed({add(a2_82071, Value(1.7)), Value(0.0)}), listed({add(a2_82071, Value(0.2)), Value(0.0)})}), Value(0.2)}; invoke(t194029, NM(215), SITE(122629), t194030, uint32_t(2)); }); });
if (less(get(get(K2_82062, NM(207), SITE(122630)), NM(65), SITE(122631)), Value(0.3), 1)) {
(void)({ const Value t194031 = P15_82065; ({ const Value t194032[] = {a2_82071, Value(0.5), Value(2.0), G.WARM4_1157, Value(0.5)}; invoke(t194031, NM(572), SITE(122632), t194032, uint32_t(5)); }); });
}
}
}
(void)({ const Value t194033 = P15_82065; ({ const Value t194034[] = {Value(0.4), Value(0.7), Value(2.6), Value(0.1), listed({Value(186.0), Value(190.0), Value(190.0)})}; invoke(t194033, NM(476), SITE(122633), t194034, uint32_t(5)); }); });
(void)({ const Value t194035 = P15_82065; ({ const Value t194036[] = {listed({listed({listed({Value(0.6), Value(0.0)}), listed({Value(0.6), Value(0.7)})}), listed({listed({Value(2.8), Value(0.0)}), listed({Value(2.8), Value(0.7)})})}), get(P15_82065, NM(190), SITE(122634)), Value(1.0)}; invoke(t194035, NM(210), SITE(122635), t194036, uint32_t(3)); }); });
(void)({ const Value t194037 = P15_82065; ({ const Value t194038[] = {Value(0.7), Value(0.8), Value(0.5), Value(0.3), listed({Value(90.0), Value(94.0), Value(98.0)})}; invoke(t194037, NM(476), SITE(122636), t194038, uint32_t(5)); }); });
(void)({ const Value t194039 = P15_82065; ({ const Value t194040[] = {Value(1.0), Value(1.2), Value(0.1), Value(0.6), Value(4.0), Value(0.22), Value(5.0)}; invoke(t194039, NM(573), SITE(122637), t194040, uint32_t(7)); }); });
if (less(get(get(K2_82062, NM(207), SITE(122638)), NM(65), SITE(122639)), Value(0.3), 1)) {
(void)({ const Value t194041 = P15_82065; ({ const Value t194042[] = {Value(3.6), Value(0.4), Value(5.0), listed({Value(255.0), Value(160.0), Value(80.0)}), Value(0.5)}; invoke(t194041, NM(572), SITE(122640), t194042, uint32_t(5)); }); });
}
if (less(get(get(K2_82062, NM(501), SITE(122641)), NM(489), SITE(122642)), Value(0.3), 0)) {
(void)({ const Value t194043 = listed({listed({Value((-8.0)), made(SHAPE(1962), {Value((-1.0)), TX(1076), Value(2.0)})}), listed({Value(0.2), made(SHAPE(1579), {Value(1.0), TX(1076)})}), listed({Value(4.4), made(SHAPE(1579), {Value((-1.0)), TX(1320)})}), listed({Value(5.4), made(SHAPE(1579), {Value((-1.0)), TX(1320)})}), listed({Value(9.6), made(SHAPE(276), {Value((-1.0)), TX(1074)})})}); ({ const Value t194044[] = {Value(function(w13469, "", 2, {K2_82062, i_82063}, 2))}; invoke(t194043, NM(21), SITE(122643), t194044, uint32_t(1)); }); });
}
return undefined;
}
// sacks 97908
Value w13572(const Call& c) { (void)c;     Value c2_82498 = c[0]; Value a2_82499 = c[1]; Value b_82500 = c[2]; Value y_82501 = c[3]; 
{ double r4_82502 = 0.0;
for (; (r4_82502 < 3.0); (r4_82502 = (r4_82502 + 1.0))) {
{ Value x_82503 = add(a2_82499, Value((r4_82502 * 0.22)));
for (; ({ Value t194603 = x_82503; less(t194603, Value(({ double t194602 = (num(b_82500) - 0.4); (t194602 - (r4_82502 * 0.2)); })), 0); }); (void)(x_82503 = add(x_82503, Value(0.56)))) {
{
Value Y_82504 = add(y_82501, Value((r4_82502 * 0.24)));
(void)({ const Value t194604 = c2_82498; ({ const Value t194605[] = {add(x_82503, Value(0.06)), Y_82504}; invoke(t194604, NM(326), SITE(122846), t194605, uint32_t(2)); }); });
(void)({ const Value t194606 = c2_82498; ({ const Value t194607[] = {Value((num(x_82503) - 0.03)), add(Y_82504, Value(0.12)), add(x_82503, Value(0.08)), add(Y_82504, Value(0.24))}; invoke(t194606, NM(327), SITE(122847), t194607, uint32_t(4)); }); });
(void)({ const Value t194608 = c2_82498; ({ const Value t194609[] = {add(x_82503, Value(0.48)), add(Y_82504, Value(0.24))}; invoke(t194608, NM(276), SITE(122848), t194609, uint32_t(2)); }); });
(void)({ const Value t194610 = c2_82498; ({ const Value t194611[] = {add(x_82503, Value(0.58)), add(Y_82504, Value(0.12)), add(x_82503, Value(0.48)), Y_82504}; invoke(t194610, NM(327), SITE(122849), t194611, uint32_t(4)); }); });
(void)({ const Value t194612 = c2_82498; invoke(t194612, NM(277), SITE(122850), nullptr, uint32_t(0)); });
}
} }
} }
return Value(true);
}
// jackal 98083
Value w13610(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82655 = c[0]; Value q2_82656 = c[1]; Value T6_82657 = c[2]; 
(void)f2983(K2_82655, q2_82656, T6_82657, TX(13035), ({ const Value t194818[] = {T6_82657, Value(1.0), Value(1.0), Value(2.0)}; call(G.some_3098, undefined, t194818, uint32_t(4)); }), 2.4, 1.3, 70.0, undefined);
return undefined;
}
// function 98697
Value w13697(const Call& c) { Globals& G = *now_; (void)c;   const Value W9_83112 = c.fn->held_()[0]; const Value T6_83105 = c.fn->held_()[1]; const Value i_83104 = c.fn->held_()[2];   
(void)({ const Value t196122 = W9_83112; ({ const Value t196123[] = {listed({listed({listed({Value((-2.0)), Value(1.5)}), listed({Value(2.0), Value(1.5)})})}), get(T6_83105, NM(49), SITE(123808)), Value(0.7)}; invoke(t196122, NM(210), SITE(123809), t196123, uint32_t(3)); }); });
{ double e_83121 = 0.0;
for (; (e_83121 < 5.0); (e_83121 = (e_83121 + 1.0))) {
(void)({ const Value t196125 = W9_83112; ({ const Value t196126[] = {Value(((-1.8) + (e_83121 * 0.72))), Value(0.85), Value(0.5), Value(0.65), ({ const Value t196127 = T6_83105; ({ const Value t196128[] = {({ Value t196130 = G.STRONG_3088; element(t196130, Jmod(num(({ Value t196129 = get(i_83104, NM(492), SITE(123810)); add(t196129, Value((e_83121 * 3.0))); })), 9.0)); })}; invoke(t196127, NM(559), SITE(123811), t196128, uint32_t(1)); }); }), Value(false)}; invoke(t196125, NM(476), SITE(123812), t196126, uint32_t(6)); }); });
} }
return undefined;
}
// firewood 100098
Value w13827(const Call& c) { Globals& G = *now_; (void)c;     Value S44_83737 = c[0]; 
const Value t198112 = S44_83737; needObject(t198112); Value P15_83738 = get(t198112, NM(876), SITE(125141)); Value mat5_83739 = get(t198112, NM(559), SITE(125142)); Value r4_83740 = get(t198112, NM(61), SITE(125143)); Value K2_83741 = get(t198112, NM(1195), SITE(125144));
{ double e_83742 = 0.0;
for (; (e_83742 < 4.0); (e_83742 = (e_83742 + 1.0))) {
{
double x_83743 = ((-2.0) + (e_83742 * 0.92)); double y_83744 = ((e_83742 == 3.0) ? 0.5 : 0.0); double w_83745 = 0.8;
(void)({ const Value t198114 = P15_83738; ({ const Value t198115[] = {listed({listed({Value((x_83743 - (w_83745 / 2.0))), Value(y_83744)}), listed({Value(((x_83743 - (w_83745 / 2.0)) - 0.04)), Value((y_83744 + 0.5))}), listed({Value(((x_83743 + (w_83745 / 2.0)) + 0.04)), Value((y_83744 + 0.52))}), listed({Value((x_83743 + (w_83745 / 2.0))), Value(y_83744)})}), ({ const Value t198116[] = {listed({Value((142.0 + (10.0 * num(({ const Value t198117[] = {Value(e_83742)}; call(r4_83740, undefined, t198117, uint32_t(1)); }))))), Value(106.0), Value(78.0)})}; call(mat5_83739, undefined, t198116, uint32_t(1)); })}; invoke(t198114, NM(562), SITE(125145), t198115, uint32_t(2)); }); });
if (truthy(get(S44_83737, NM(34), SITE(125146)))) {
{
Value l_83746 = Value(array());
{ double k_83747 = 0.0;
for (; (k_83747 < 5.0); (k_83747 = (k_83747 + 1.0))) {
(void)({ const Value t198119 = l_83746; ({ const Value t198120[] = {listed({listed({Value((x_83743 - (w_83745 / 2.0))), Value(((y_83744 + 0.08) + (k_83747 * 0.09)))}), listed({Value((x_83743 + (w_83745 / 2.0))), Value(((y_83744 + 0.1) + (k_83747 * 0.085)))})})}; invoke(t198119, NM(2), SITE(125147), t198120, uint32_t(1)); }); });
} }
(void)({ const Value t198121 = P15_83738; ({ const Value t198122[] = {l_83746, ({ const Value t198123[] = {S44_83737, Value(0.28)}; call(G.K__3144, undefined, t198123, uint32_t(2)); }), Value(0.7)}; invoke(t198121, NM(210), SITE(125148), t198122, uint32_t(3)); }); });
(void)({ const Value t198124 = P15_83738; ({ const Value t198125[] = {listed({listed({listed({Value((x_83743 - 0.2)), Value(y_83744)}), listed({Value((x_83743 - 0.2)), Value((y_83744 + 0.5))})}), listed({listed({Value((x_83743 + 0.22)), Value(y_83744)}), listed({Value((x_83743 + 0.22)), Value((y_83744 + 0.5))})})}), ({ const Value t198126[] = {listed({Value(206.0), Value(186.0), Value(140.0)})}; call(mat5_83739, undefined, t198126, uint32_t(1)); }), Value(1.1)}; invoke(t198124, NM(210), SITE(125149), t198125, uint32_t(3)); }); });
}
}
}
} }
(void)({ const Value t198127 = S44_83737; ({ const Value t198128[] = {Value(function(w13828, "", 0, {P15_83738, mat5_83739}, 2))}; invoke(t198127, NM(233), SITE(125150), t198128, uint32_t(1)); }); });
(void)({ const Value t198129 = S44_83737; ({ const Value t198130[] = {Value(function(w13829, "", 0, {K2_83741, S44_83737}, 2))}; invoke(t198129, NM(233), SITE(125151), t198130, uint32_t(1)); }); });
return undefined;
}
// stemOf 100740
Value w13912(const Call& c) { Globals& G = *now_; (void)c;     Value x_84103 = c[0]; Value w_84104 = c[1]; Value top3_84105 = c[2]; Value lean6_84106 = c[3]; Value foot8_84107 = c[4]; Value s2_84108 = c[5]; Value t199004 = c[6]; if (t199004.undef()) t199004 = Value(0.12); Value tip2_84109 = t199004; 
double f3_84111 = (num(foot8_84107) * (0.8 + (0.5 * num(({ const Value t199005[] = {s2_84108, Value(91.0)}; call(G.hash_268, undefined, t199005, uint32_t(2)); }))))); double g_84112 = (num(foot8_84107) * (0.8 + (0.5 * num(({ const Value t199006[] = {s2_84108, Value(92.0)}; call(G.hash_268, undefined, t199006, uint32_t(2)); }))))); Value l_84113 = listed({listed({Value((num(x_84103) - f3_84111)), Value(0.0)}), listed({Value(((num(x_84103) - num(w_84104)) - (f3_84111 * 0.28))), Value(0.035)}), listed({Value((num(x_84103) - (num(w_84104) * 1.1))), Value(0.1)})}); Value r4_84114 = listed({listed({add(x_84103, Value((num(w_84104) * 1.1))), Value(0.1)}), listed({add(add(x_84103, w_84104), Value((g_84112 * 0.28))), Value(0.035)}), listed({add(x_84103, Value(g_84112)), Value(0.0)})});
{ double i_84116 = 1.0;
for (; (i_84116 <= 4.0); (i_84116 = (i_84116 + 1.0))) {
{
Value y_84117 = ({ const Value t199008[] = {Value(0.1), top3_84105, Value((i_84116 / 4.0))}; call(G.mix3_265, undefined, t199008, uint32_t(3)); }); double k_84118 = ((i_84116 > 3.0) ? (num(w_84104) * num(tip2_84109)) : (num(w_84104) * (1.0 - ((0.35 * i_84116) / 4.0))));
(void)({ const Value t199009 = l_84113; ({ const Value t199010[] = {listed({Value((num(f13913(y_84117, x_84103, lean6_84106)) - k_84118)), y_84117})}; invoke(t199009, NM(2), SITE(125640), t199010, uint32_t(1)); }); });
(void)({ const Value t199011 = r4_84114; ({ const Value t199012[] = {listed({add(f13913(y_84117, x_84103, lean6_84106), Value(k_84118)), y_84117})}; invoke(t199011, NM(1181), SITE(125641), t199012, uint32_t(1)); }); });
}
} }
return ({ Arr* t199013 = array(2); spread(t199013, l_84113); spread(t199013, r4_84114); Value{t199013}; });
}
// chir 100890
Value w13941(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t199218[] = {Value(6.0), ({ const Value t199219[] = {G.chir_3200}; call(G.mid3_3204, undefined, t199219, uint32_t(1)); })}; call(G.set7_3181, undefined, t199218, uint32_t(2)); });
}
// function 100890
Value w13948(const Call& c) { Globals& G = *now_; (void)c;     Value s2_84234 = c[0]; 
return ({ const Value t199229[] = {add(s2_84234, Value(17.0))}; call(G.thicket_3201, undefined, t199229, uint32_t(1)); });
}
// mirrorOf 101628
Value w13968(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84326 = c[0]; Value x_84327 = c[1]; Value y_84328 = c[2]; Value w_84329 = c[3]; Value h4_84330 = c[4]; Value t199390 = c[5]; if (t199390.undef()) t199390 = Value(0.3); Value a2_84331 = t199390; 
const Value t199391 = K2_84326; needObject(t199391); Value c2_84332 = get(t199391, NM(186), SITE(125812)); double r4_84333 = (num(w_84329) / 2.0);
(void)(h4_84330 = Value(Jmax(1.0, num(h4_84330))));
(void)({ const Value t199396 = ({ const Value t199392 = K2_84326; ({ const Value t199393[] = {({ const Value t199394 = K2_84326; ({ const Value t199395[] = {get(get(K2_84326, NM(207), SITE(125813)), NM(104), SITE(125814)), G.BLACK12_3166, Value(0.2)}; invoke(t199394, NM(556), SITE(125815), t199395, uint32_t(3)); }); }), a2_84331}; invoke(t199392, NM(555), SITE(125816), t199393, uint32_t(2)); }); }); set(c2_84332, NM(27), t199396, SITE(125817)); t199396; });
(void)({ const Value t199397 = c2_84332; invoke(t199397, NM(119), SITE(125818), nullptr, uint32_t(0)); });
(void)({ const Value t199398 = c2_84332; ({ const Value t199399[] = {Value((num(x_84327) - r4_84333)), y_84328}; invoke(t199398, NM(326), SITE(125819), t199399, uint32_t(2)); }); });
(void)({ const Value t199400 = c2_84332; ({ const Value t199401[] = {Value((num(x_84327) - (r4_84333 * 0.94))), add(y_84328, Value((num(h4_84330) * 0.9))), Value((num(x_84327) - (r4_84333 * 0.62))), add(y_84328, h4_84330)}; invoke(t199400, NM(327), SITE(125820), t199401, uint32_t(4)); }); });
(void)({ const Value t199402 = c2_84332; ({ const Value t199403[] = {add(x_84327, Value((r4_84333 * 0.62))), add(y_84328, h4_84330)}; invoke(t199402, NM(276), SITE(125821), t199403, uint32_t(2)); }); });
(void)({ const Value t199404 = c2_84332; ({ const Value t199405[] = {add(x_84327, Value((r4_84333 * 0.94))), add(y_84328, Value((num(h4_84330) * 0.9))), add(x_84327, Value(r4_84333)), y_84328}; invoke(t199404, NM(327), SITE(125822), t199405, uint32_t(4)); }); });
(void)({ const Value t199406 = c2_84332; invoke(t199406, NM(277), SITE(125823), nullptr, uint32_t(0)); });
(void)({ const Value t199407 = c2_84332; invoke(t199407, NM(204), SITE(125824), nullptr, uint32_t(0)); });
return undefined;
}
// function 101832
Value w13985(const Call& c) { (void)c;   const double a2_84497 = num(c.fn->held_()[0]);  Value y_84498 = c[0]; 
return listed({listed({Value(((a2_84497 - 4.1) + (num(y_84498) * 0.12))), y_84498}), listed({Value(a2_84497), Value((num(y_84498) - 0.4))}), listed({Value(((a2_84497 + 4.1) - (num(y_84498) * 0.12))), y_84498})});
}
// tapper 104839
Value w14176(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86114 = c[0]; Value q2_86115 = c[1]; Value T6_86116 = c[2]; 
Value f3_86117 = get(T6_86116, NM(204), SITE(129220)); const Value t204715 = K2_86114; needObject(t204715); Value L5_86118 = get(t204715, NM(207), SITE(129221)); const Value t204717 = listOf(({ const Value t204716[] = {K2_86114, get(q2_86115, NM(103), SITE(129222)), get(q2_86115, NM(493), SITE(129223))}; call(G.foot4_3225, undefined, t204716, uint32_t(3)); })); Value x_86119 = element(t204717, 0.0); Value y_86120 = element(t204717, 1.0); Value m3_86121 = element(t204717, 2.0); Value P15_86122 = ({ const Value t204718[] = {K2_86114, x_86119, y_86120, m3_86121, get(T6_86116, NM(190), SITE(129224))}; call(G.pen5_3174, undefined, t204718, uint32_t(5)); });
(void)({ const Value t204719 = K2_86114; ({ const Value t204720[] = {get(q2_86115, NM(103), SITE(129225)), get(q2_86115, NM(493), SITE(129226)), ({ Obj* t204721 = object(4); copyInto(t204721, ({ const Value t204722 = K2_86114; ({ const Value t204723[] = {get(q2_86115, NM(495), SITE(129227))}; invoke(t204722, NM(631), SITE(129228), t204723, uint32_t(1)); }); })); t204721->put(NM(361), TX(1076)); t204721->put(NM(370), Value(1.0)); t204721->put(NM(297), Value(1.0)); Value{t204721}; })}; invoke(t204719, NM(505), SITE(129229), t204720, uint32_t(3)); }); });
(void)({ const Value t204724 = P15_86122; ({ const Value t204725[] = {listed({listed({Value(0.62), Value(0.0)}), listed({Value(0.7), Value(9.4)}), listed({Value(0.94), Value(9.4)}), listed({Value(1.06), Value(0.0)})}), ({ const Value t204726[] = {listed({Value(156.0), Value(146.0), Value(126.0)})}; call(f3_86117, undefined, t204726, uint32_t(1)); })}; invoke(t204724, NM(562), SITE(129230), t204725, uint32_t(2)); }); });
(void)({ const Value t204727 = P15_86122; ({ const Value t204728[] = {listed({listed({listed({Value(0.8), Value(6.0)}), listed({Value((-0.9)), Value(9.6)})}), listed({listed({Value(0.84), Value(6.4)}), listed({Value(2.5), Value(9.8)})})}), ({ const Value t204729[] = {listed({Value(156.0), Value(146.0), Value(126.0)})}; call(f3_86117, undefined, t204729, uint32_t(1)); }), Value(Jmax(1.2, (0.17 * num(m3_86121))))}; invoke(t204727, NM(210), SITE(129231), t204728, uint32_t(3)); }); });
{ double e_86123 = 0.0;
for (; (e_86123 < 6.0); (e_86123 = (e_86123 + 1.0))) {
(void)({ const Value t204731 = P15_86122; ({ const Value t204732[] = {Value(((-1.7) + (e_86123 * 1.0))), Value(({ double t204735 = (9.9 + (1.5 * std::sin((((e_86123 + 0.5) / 6.0) * M_PI)))); (t204735 + (0.4 * num(({ const Value t204733 = T6_86116; ({ const Value t204734[] = {Value((20.0 + e_86123))}; invoke(t204733, NM(61), SITE(129232), t204734, uint32_t(1)); }); })))); })), Value((1.7 + (0.3 * num(({ const Value t204736 = T6_86116; ({ const Value t204737[] = {Value((30.0 + e_86123))}; invoke(t204736, NM(61), SITE(129233), t204737, uint32_t(1)); }); }))))), ({ const Value t204738[] = {listed({Value(83.0), Value(100.0), Value(61.0)})}; call(f3_86117, undefined, t204738, uint32_t(1)); }), Value(false)}; invoke(t204731, NM(349), SITE(129234), t204732, uint32_t(5)); }); });
} }
(void)({ const Value t204739 = P15_86122; ({ const Value t204740[] = {listed({listed({listed({Value(0.62), Value(1.5)}), listed({Value(1.02), Value(1.1)})})}), ({ const Value t204741[] = {listed({Value(236.0), Value(230.0), Value(214.0)})}; call(f3_86117, undefined, t204741, uint32_t(1)); }), Value(1.4)}; invoke(t204739, NM(210), SITE(129235), t204740, uint32_t(3)); }); });
(void)({ const Value t204742 = P15_86122; ({ const Value t204743[] = {Value(0.94), Value(0.8), Value(0.26), Value(0.2), ({ const Value t204744[] = {listed({Value(224.0), Value(218.0), Value(204.0)})}; call(f3_86117, undefined, t204744, uint32_t(1)); })}; invoke(t204742, NM(476), SITE(129236), t204743, uint32_t(5)); }); });
(void)({ const Value t204745 = P15_86122; ({ const Value t204746[] = {listed({listed({Value((-1.1)), Value(0.0)}), listed({Value((-1.18)), Value(0.42)}), listed({Value((-0.72)), Value(0.42)}), listed({Value((-0.8)), Value(0.0)})}), ({ const Value t204747[] = {listed({Value(90.0), Value(124.0), Value(150.0)})}; call(f3_86117, undefined, t204747, uint32_t(1)); })}; invoke(t204745, NM(562), SITE(129237), t204746, uint32_t(2)); }); });
if (less(({ const Value t204748 = T6_86116; ({ const Value t204749[] = {Value(1.0)}; invoke(t204748, NM(61), SITE(129238), t204749, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t204750 = K2_86114; ({ const Value t204751[] = {made(SHAPE(520), {TX(1614), Value((num(get(q2_86115, NM(103), SITE(129239))) - 3.4)), Value(1.0), Value(0.0), Value(1.84), ({ Value t204753 = G.BIKES_3237; element(t204753, ({ double t204752 = Jmod(num(get(q2_86115, NM(495), SITE(129240))), 7.0); (t204752 + ((Jmod(num(get(q2_86115, NM(495), SITE(129241))), 7.0) < 0.0) ? 7.0 : 0.0)); })); }), Value(0.0), Value(1.0), Value(true)}), get(q2_86115, NM(493), SITE(129242)), ({ const Value t204754[] = {K2_86114, q2_86115}; call(G.verge3_3278, undefined, t204754, uint32_t(2)); })}; invoke(t204750, NM(1596), SITE(129243), t204751, uint32_t(3)); }); });
}
if (less(get(L5_86118, NM(65), SITE(129244)), Value(0.01), 1)) {
{
(void)({ const Value t204755[] = {K2_86114, ({ const Value t204756 = P15_86122; ({ const Value t204757[] = {Value(0.55)}; invoke(t204756, NM(477), SITE(129245), t204757, uint32_t(1)); }); }), ({ const Value t204758 = P15_86122; ({ const Value t204759[] = {Value(1.3)}; invoke(t204758, NM(560), SITE(129246), t204759, uint32_t(1)); }); }), Value((1.9 * num(m3_86121))), listed({Value(255.0), Value(236.0), Value(190.0)}), Value((0.7 * num(get(L5_86118, NM(65), SITE(129247)))))}; call(G.glow3_3175, undefined, t204755, uint32_t(6)); });
(void)({ const Value t204760[] = {K2_86114, P15_86122, listed({listed({Value(0.2), Value(1.6)})}), listed({Value(255.0), Value(244.0), Value(214.0)}), Value(1.0), Value(0.6)}; call(G.lampRow_3234, undefined, t204760, uint32_t(6)); });
}
}
return undefined;
}
// seaglow 104953
Value w14188(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86201 = c[0]; Value q2_86202 = c[1]; Value T6_86203 = c[2]; 
const Value t204991 = K2_86201; needObject(t204991); Value c2_86204 = get(t204991, NM(186), SITE(129403)); Value css12_86205 = get(t204991, NM(555), SITE(129404)); Value L5_86206 = get(t204991, NM(207), SITE(129405)); Value time_86207 = get(t204991, NM(502), SITE(129406));
{ double j_86208 = 0.0;
for (; (j_86208 < 60.0); (j_86208 = (j_86208 + 1.0))) {
{
double z_86209 = (104.0 + (60.0 * Jpow(num(({ const Value t204993[] = {get(q2_86202, NM(495), SITE(129407)), Value(j_86208)}; call(G.hash_268, undefined, t204993, uint32_t(2)); })), 2.0))); Value X_86210 = ({ Value t204995 = get(q2_86202, NM(103), SITE(129408)); add(t204995, Value(((num(({ const Value t204994[] = {get(q2_86202, NM(495), SITE(129409)), Value(j_86208), Value(1.0)}; call(G.hash_268, undefined, t204994, uint32_t(3)); })) - 0.5) * 130.0))); }); double p_86211 = Jpow(Jmax(0.0, std::sin(({ double t204997 = ((num(time_86207) * 1.1) + (z_86209 * 0.3)); (t204997 + (2.0 * num(({ const Value t204996[] = {get(q2_86202, NM(495), SITE(129410)), Value(j_86208), Value(2.0)}; call(G.hash_268, undefined, t204996, uint32_t(3)); })))); }))), 3.0); Value x_86212 = ({ const Value t204998 = K2_86201; ({ const Value t204999[] = {X_86210, Value(z_86209)}; invoke(t204998, NM(592), SITE(129411), t204999, uint32_t(2)); }); }); Value y_86213 = ({ const Value t205000 = K2_86201; ({ const Value t205001[] = {Value(0.0), Value(z_86209)}; invoke(t205000, NM(593), SITE(129412), t205001, uint32_t(2)); }); });
if (((((p_86211 < 0.05) || less(x_86212, get(get(K2_86201, NM(476), SITE(129413)), NM(7), SITE(129414)), 0)) || less(x_86212, get(K2_86201, NM(595), SITE(129415)), 1)) || less(({ const Value t205002 = get(K2_86201, NM(104), SITE(129416)); ({ const Value t205003[] = {X_86210, Value(104.0)}; invoke(t205002, NM(81), SITE(129417), t205003, uint32_t(2)); }); }), Value(0.6), 1))) {
continue;
}
(void)({ const Value t205005 = ({ const Value t205004[] = {listed({Value(90.0), Value(200.0), Value(255.0)}), Value(((0.8 * p_86211) * num(get(L5_86206, NM(65), SITE(129418)))))}; call(css12_86205, undefined, t205004, uint32_t(2)); }); set(c2_86204, NM(27), t205005, SITE(129419)); t205005; });
(void)({ const Value t205006 = c2_86204; ({ const Value t205007[] = {Value(((num(x_86212) - 2.0) - (3.0 * p_86211))), y_86213, Value((4.0 + (7.0 * p_86211))), Value(1.1)}; invoke(t205006, NM(46), SITE(129420), t205007, uint32_t(4)); }); });
}
} }
(void)({ T6_86203; undefined; });
return undefined;
}
// side8 105671
Value f14230(double d_86463, Value a2_86457) { 
return ({ const Value t205561 = global(NM(122), SITE(129707)); ({ const Value t205562[] = {made(SHAPE(6), {Value(13.0)}), Value(function(w14231, "", 2, {a2_86457, Value(d_86463)}, 2))}; invoke(t205561, NM(123), SITE(129708), t205562, uint32_t(2)); }); });
}
// function 105957
Value w14259(const Call& c) { (void)c;   const Value K2_86667 = c.fn->held_()[0]; const Value i_86668 = c.fn->held_()[1];   
{ double e_86685 = 0.0;
for (; (e_86685 < 4.0); (e_86685 = (e_86685 + 1.0))) {
(void)({ double t206238 = ({ double t206236 = (num(get(i_86668, NM(103), SITE(130067))) - 20.0); (t206236 + (e_86685 * 13.0)); }); double t206239 = (num(get(i_86668, NM(493), SITE(130068))) - 2.0); Value t206240 = ({ Value t206237 = get(i_86668, NM(492), SITE(130069)); add(t206237, Value(e_86685)); }); f3255(K2_86667, Value(t206238), Value(t206239), t206240, Value((truthy(double(i32(e_86685) & i32(1.0))) ? 1.0 : (-1.0))), undefined); });
} }
return undefined;
}
// seaweed 106030
Value w14268(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86732 = c[0]; Value i_86733 = c[1]; Value T6_86734 = c[2]; 
const Value t206421 = K2_86732; needObject(t206421); Value c2_86735 = get(t206421, NM(186), SITE(130201));
{ double j_86736 = 0.0;
for (; (j_86736 < 4.0); (j_86736 = (j_86736 + 1.0))) {
{
Value z_86737 = ({ Value t206423 = get(i_86733, NM(493), SITE(130202)); add(t206423, Value((j_86736 * 9.0))); }); double m3_86738 = ({ Value t206424 = get(K2_86732, NM(116), SITE(130203)); (num(t206424) / num(add(z_86737, get(K2_86732, NM(587), SITE(130204))))); }); Value y_86739 = ({ const Value t206425 = K2_86732; ({ const Value t206426[] = {Value(0.0), z_86737}; invoke(t206425, NM(593), SITE(130205), t206426, uint32_t(2)); }); });
(void)({ const Value t206427 = c2_86735; invoke(t206427, NM(119), SITE(130206), nullptr, uint32_t(0)); });
{ double e_86740 = (-14.0);
for (; (e_86740 <= 14.0); (e_86740 = (e_86740 + 1.0))) {
{
Value x_86741 = ({ const Value t206429 = K2_86732; ({ const Value t206430[] = {({ Value t206432 = ({ Value t206431 = get(i_86733, NM(103), SITE(130207)); add(t206431, Value((e_86740 * 3.0))); }); add(t206432, Value((double(i32(j_86736) & i32(1.0)) * 1.5))); }), z_86737}; invoke(t206429, NM(592), SITE(130208), t206430, uint32_t(2)); }); });
(void)({ const Value t206433 = c2_86735; ({ const Value t206434[] = {x_86741, y_86739}; invoke(t206433, NM(326), SITE(130209), t206434, uint32_t(2)); }); });
(void)({ const Value t206435 = c2_86735; ({ const Value t206436[] = {x_86741, Value((num(y_86739) - (0.7 * m3_86738)))}; invoke(t206435, NM(276), SITE(130210), t206436, uint32_t(2)); }); });
}
} }
(void)({ const Value t206439 = ({ const Value t206437 = T6_86734; ({ const Value t206438[] = {listed({Value(110.0), Value(88.0), Value(70.0)})}; invoke(t206437, NM(559), SITE(130211), t206438, uint32_t(1)); }); }); set(c2_86735, NM(289), t206439, SITE(130212)); t206439; });
(void)({ const double t206440 = Jmax(0.8, (0.08 * m3_86738)); set(c2_86735, NM(290), Value(t206440), SITE(130213)); t206440; });
(void)({ const Value t206441 = c2_86735; invoke(t206441, NM(291), SITE(130214), nullptr, uint32_t(0)); });
(void)({ const Value t206442 = c2_86735; invoke(t206442, NM(119), SITE(130215), nullptr, uint32_t(0)); });
(void)({ const Value t206443 = c2_86735; ({ const Value t206444[] = {({ const Value t206445 = K2_86732; ({ const Value t206446[] = {Value((num(get(i_86733, NM(103), SITE(130216))) - 42.0)), z_86737}; invoke(t206445, NM(592), SITE(130217), t206446, uint32_t(2)); }); }), Value((num(y_86739) - (0.3 * m3_86738)))}; invoke(t206443, NM(326), SITE(130218), t206444, uint32_t(2)); }); });
(void)({ const Value t206447 = c2_86735; ({ const Value t206448[] = {({ const Value t206449 = K2_86732; ({ const Value t206450[] = {add(get(i_86733, NM(103), SITE(130219)), Value(42.0)), z_86737}; invoke(t206449, NM(592), SITE(130220), t206450, uint32_t(2)); }); }), Value((num(y_86739) - (0.3 * m3_86738)))}; invoke(t206447, NM(276), SITE(130221), t206448, uint32_t(2)); }); });
(void)({ const Value t206453 = ({ const Value t206451 = T6_86734; ({ const Value t206452[] = {listed({Value(117.0), Value(127.0), Value(83.0)})}; invoke(t206451, NM(559), SITE(130222), t206452, uint32_t(1)); }); }); set(c2_86735, NM(289), t206453, SITE(130223)); t206453; });
(void)({ const double t206454 = Jmax(1.0, (0.24 * m3_86738)); set(c2_86735, NM(290), Value(t206454), SITE(130224)); t206454; });
(void)({ const Value t206455 = c2_86735; invoke(t206455, NM(291), SITE(130225), nullptr, uint32_t(0)); });
if ((less(({ const Value t206456[] = {K2_86732, ({ Value t206457 = get(i_86733, NM(492), SITE(130226)); add(t206457, Value(j_86736)); })}; call(G.day10_3080, undefined, t206456, uint32_t(2)); }), Value(0.4), 1) && (m3_86738 > 2.0))) {
{
double X_86742 = ({ double t206458 = (num(get(i_86733, NM(103), SITE(130227))) - 24.0); (t206458 + (j_86736 * 15.0)); }); Value q2_86743 = ({ const Value t206459 = T6_86734; ({ const Value t206460[] = {({ Value t206462 = G.STRONG_3088; element(t206462, Jmod(num(({ double t206461 = (j_86736 * 2.0); add(Value(t206461), get(i_86733, NM(492), SITE(130228))); })), 7.0)); })}; invoke(t206459, NM(559), SITE(130229), t206460, uint32_t(1)); }); }); Value P15_86744 = ({ const Value t206463[] = {K2_86732, ({ const Value t206464 = K2_86732; ({ const Value t206465[] = {Value(X_86742), z_86737}; invoke(t206464, NM(592), SITE(130230), t206465, uint32_t(2)); }); }), y_86739, Value(m3_86738), get(T6_86734, NM(49), SITE(130231)), Value((truthy(double(i32(j_86736) & i32(1.0))) ? (-1.0) : 1.0))}; call(G.pen5_3174, undefined, t206463, uint32_t(6)); });
(void)({ const Value t206466 = P15_86744; ({ const Value t206467[] = {listed({listed({Value((-0.34)), Value(0.0)}), listed({Value((-0.24)), Value(0.8)}), listed({Value(0.22), Value(0.84)}), listed({Value(0.4), Value(0.0)})}), q2_86743}; invoke(t206466, NM(562), SITE(130232), t206467, uint32_t(2)); }); });
(void)({ const Value t206468 = P15_86744; ({ const Value t206469[] = {listed({listed({Value((-0.24)), Value(0.8)}), listed({Value(0.2), Value(1.24)}), listed({Value(0.5), Value(1.1)}), listed({Value(0.24), Value(0.74)})}), ({ const Value t206470 = T6_86734; ({ const Value t206471[] = {({ Value t206473 = G.STRONG_3088; element(t206473, Jmod(num(({ double t206472 = ((j_86736 * 2.0) + 3.0); add(Value(t206472), get(i_86733, NM(492), SITE(130233))); })), 7.0)); })}; invoke(t206470, NM(559), SITE(130234), t206471, uint32_t(1)); }); })}; invoke(t206468, NM(562), SITE(130235), t206469, uint32_t(2)); }); });
(void)({ const Value t206474 = P15_86744; ({ const Value t206475[] = {Value(0.5), Value(1.24), Value(0.15), ({ const Value t206476 = T6_86734; ({ const Value t206477[] = {({ Value t206478 = G.STRONG_3088; element(t206478, Jmod((j_86736 + 5.0), 7.0)); })}; invoke(t206476, NM(559), SITE(130236), t206477, uint32_t(1)); }); })}; invoke(t206474, NM(349), SITE(130237), t206475, uint32_t(4)); }); });
(void)({ const Value t206479 = P15_86744; ({ const Value t206480[] = {listed({listed({listed({Value(0.36), Value(1.06)}), listed({Value(0.66), Value(0.4)})})}), ({ const Value t206481 = T6_86734; ({ const Value t206482[] = {listed({Value(96.0), Value(68.0), Value(52.0)})}; invoke(t206481, NM(559), SITE(130238), t206482, uint32_t(1)); }); }), Value(1.2)}; invoke(t206479, NM(210), SITE(130239), t206480, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// snowline 107387
Value w14371(const Call& c) { Globals& G = *now_; (void)c;     Value d_87220 = c[0]; 
return Value((2600.0 + (1550.0 * num(({ const Value t207552[] = {Value(std::fabs((Jmod(num(add(d_87220, Value(145.0))), 365.0) - 182.5))), Value(20.0), Value(140.0)}; call(G.ease_267, undefined, t207552, uint32_t(3)); })))));
}
// function 110185
Value w14593(const Call& c) { (void)c;   const Value a2_88144 = c.fn->held_()[0]; const Value w_88145 = c.fn->held_()[1]; const Value h4_88146 = c.fn->held_()[2];  Value __88148 = c[0]; Value e_88149 = c[1]; 
return listed({listed({Value(({ double t209946 = (num(a2_88144) - (num(w_88145) * 0.5)); (t209946 + ((num(e_88149) * num(w_88145)) / 6.0)); })), Value((2.5 * num(h4_88146)))}), listed({Value(({ double t209947 = (num(a2_88144) - (num(w_88145) * 0.16)); (t209947 + (((num(e_88149) * num(w_88145)) * 0.32) / 6.0)); })), Value((5.4 * num(h4_88146)))})});
}
// function 110536
Value w14619(const Call& c) { (void)c;     Value __88376 = c[0]; Value e_88377 = c[1]; 
return listed({Value(((-9.6) + (num(e_88377) * 1.6))), Value((3.3 - (0.2 * double(i32(num(e_88377)) & i32(1.0)))))});
}
// iguana 110875
Value w14652(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88628 = c[0]; Value q2_88629 = c[1]; Value T6_88630 = c[2]; 
Value P15_88631 = ({ const Value t211452[] = {K2_88628, T6_88630}; call(G.small6_3422, undefined, t211452, uint32_t(2)); });
(void)({ const Value t211453 = P15_88631; ({ const Value t211454[] = {Value((-1.6)), Value(0.0), Value(3.2), Value(0.5), ({ const Value t211455 = T6_88630; ({ const Value t211456[] = {listed({Value(206.0), Value(200.0), Value(182.0)})}; invoke(t211455, NM(204), SITE(133169), t211456, uint32_t(1)); }); })}; invoke(t211453, NM(476), SITE(133170), t211454, uint32_t(5)); }); });
(void)({ const Value t211457 = K2_88628; ({ const Value t211458[] = {TX(1051), get(q2_88629, NM(103), SITE(133171)), get(q2_88629, NM(493), SITE(133172)), made(SHAPE(2123), {({ const Value t211459 = P15_88631; ({ const Value t211460[] = {Value(0.5)}; invoke(t211459, NM(560), SITE(133173), t211460, uint32_t(1)); }); }), Value((less(({ const Value t211461 = T6_88630; ({ const Value t211462[] = {Value(1.0)}; invoke(t211461, NM(61), SITE(133174), t211462, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), ({ const Value t211463 = get(q2_88629, NM(495), SITE(133175)); truthy(t211463) ? t211463 : Value(1.0); }), (less(({ const Value t211464 = T6_88630; ({ const Value t211465[] = {Value(2.0)}; invoke(t211464, NM(61), SITE(133176), t211465, uint32_t(1)); }); }), Value(0.5), 0) ? TX(13415) : TX(13416))})}; invoke(t211457, NM(1152), SITE(133177), t211458, uint32_t(4)); }); });
return undefined;
}
// bikesrow 111147
Value w14689(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88860 = c[0]; Value q2_88861 = c[1]; Value T6_88862 = c[2]; 
Value P15_88863 = ({ const Value t212142[] = {K2_88860, T6_88862}; call(G.small6_3422, undefined, t212142, uint32_t(2)); });
{ double e_88864 = 0.0;
for (; (e_88864 < 6.0); (e_88864 = (e_88864 + 1.0))) {
(void)({ const Value t212144[] = {({ const Value t212145[] = {K2_88860, ({ const Value t212146 = P15_88863; ({ const Value t212147[] = {Value(((-0.9) + (e_88864 * 0.92)))}; invoke(t212146, NM(477), SITE(133638), t212147, uint32_t(1)); }); }), ({ const Value t212148 = P15_88863; ({ const Value t212149[] = {Value(0.0)}; invoke(t212148, NM(560), SITE(133639), t212149, uint32_t(1)); }); }), get(P15_88863, NM(302), SITE(133640)), get(P15_88863, NM(190), SITE(133641))}; call(G.pen5_3174, undefined, t212145, uint32_t(5)); }), Value(std::fabs(num(({ Value t212150 = get(q2_88861, NM(495), SITE(133642)); add(t212150, Value((e_88864 * 2.0))); })))), get(T6_88862, NM(204), SITE(133643))}; call(G.rear_3240, undefined, t212144, uint32_t(3)); });
} }
(void)({ const Value t212151 = P15_88863; ({ const Value t212152[] = {Value((-2.6)), Value(0.0), Value(0.9), Value(1.4), ({ const Value t212153 = T6_88862; ({ const Value t212154[] = {listed({Value(236.0), Value(214.0), Value(96.0)})}; invoke(t212153, NM(204), SITE(133644), t212154, uint32_t(1)); }); })}; invoke(t212151, NM(476), SITE(133645), t212152, uint32_t(5)); }); });
(void)({ const Value t212155 = P15_88863; ({ const Value t212156[] = {TX(13445), Value((-2.15)), Value(0.8), Value(0.3), ({ const Value t212157 = K2_88860; ({ const Value t212158[] = {listed({Value(40.0), Value(52.0), Value(60.0)})}; invoke(t212157, NM(555), SITE(133646), t212158, uint32_t(1)); }); })}; invoke(t212155, NM(39), SITE(133647), t212156, uint32_t(5)); }); });
return undefined;
}
// function 113231
Value w14833(const Call& c) { Globals& G = *now_; (void)c;   const double H7_89808 = num(c.fn->held_()[0]); const double a0_89810 = num(c.fn->held_()[1]); const double R6_89807 = num(c.fn->held_()[2]);  Value __89816 = c[0]; Value e_89817 = c[1]; 
return listed({listed({Value(0.0), Value(H7_89808)}), f14832((a0_89810 + ({ double t215090 = (num(e_89817) / 24.0); (t215090 * G.TAU45_3475); })), MISSING, R6_89807, H7_89808)});
}
// raccoons 113643
Value w14881(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90123 = c[0]; Value q2_90124 = c[1]; Value T6_90125 = c[2]; 
Value P15_90126 = ({ const Value t215979[] = {K2_90123, T6_90125}; call(G.S02_3526, undefined, t215979, uint32_t(2)); }); Value f3_90127 = get(T6_90125, NM(204), SITE(135727));
(void)({ const Value t215980 = P15_90126; ({ const Value t215981[] = {listed({listed({Value((-0.36)), Value(0.0)}), listed({Value((-0.42)), Value(0.9)}), listed({Value(0.42), Value(0.9)}), listed({Value(0.36), Value(0.0)})}), ({ const Value t215982[] = {listed({Value(92.0), Value(112.0), Value(96.0)})}; call(f3_90127, undefined, t215982, uint32_t(1)); })}; invoke(t215980, NM(562), SITE(135728), t215981, uint32_t(2)); }); });
(void)({ const Value t215983 = P15_90126; ({ const Value t215984[] = {listed({listed({Value((-0.5)), Value(0.9)}), listed({Value((-0.3)), Value(1.1)}), listed({Value(0.5), Value(1.3)}), listed({Value(0.56), Value(1.16)})}), ({ const Value t215985[] = {listed({Value(82.0), Value(100.0), Value(88.0)})}; call(f3_90127, undefined, t215985, uint32_t(1)); })}; invoke(t215983, NM(562), SITE(135729), t215984, uint32_t(2)); }); });
{ double e_90128 = 0.0;
for (; (e_90128 < 3.0); (e_90128 = (e_90128 + 1.0))) {
{
Value a2_90129 = ({ Value t215987 = listed({Value((-1.1)), Value(0.06), Value(1.2)}); element(t215987, e_90128); }); double b_90130 = ((e_90128 == 1.0) ? 0.92 : 0.0); double d_90131 = ((e_90128 == 2.0) ? (-1.0) : 1.0); Value g_90132 = ({ const Value t215988[] = {listed({Value(122.0), Value(120.0), Value(114.0)})}; call(f3_90127, undefined, t215988, uint32_t(1)); });
(void)({ const Value t215989 = P15_90126; ({ const Value t215990[] = {listed({listed({Value((num(a2_90129) - (0.3 * d_90131))), Value(b_90130)}), listed({Value((num(a2_90129) - (0.36 * d_90131))), Value((b_90130 + 0.36)), a2_90129, Value((b_90130 + 0.34))}), listed({add(a2_90129, Value((0.3 * d_90131))), Value((b_90130 + 0.3)), add(a2_90129, Value((0.28 * d_90131))), Value(b_90130)})}), g_90132}; invoke(t215989, NM(747), SITE(135730), t215990, uint32_t(2)); }); });
double h4_90133 = ((b_90130 + 0.34) + (0.03 * std::sin(({ double t215991 = (num(get(K2_90123, NM(502), SITE(135731))) * 2.0); (t215991 + e_90128); })))); double W9_90134 = Jmax(1.6, (0.12 * num(get(T6_90125, NM(302), SITE(135732)))));
(void)({ const Value t215992 = P15_90126; ({ const Value t215993[] = {listed({listed({add(a2_90129, Value((0.2 * d_90131))), Value((h4_90133 + 0.06))}), listed({add(a2_90129, Value((0.22 * d_90131))), Value((h4_90133 + 0.2))}), listed({add(a2_90129, Value((0.3 * d_90131))), Value((h4_90133 + 0.1))})}), g_90132}; invoke(t215992, NM(562), SITE(135733), t215993, uint32_t(2)); }); });
(void)({ const Value t215994 = P15_90126; ({ const Value t215995[] = {listed({listed({add(a2_90129, Value((0.32 * d_90131))), Value((h4_90133 + 0.1))}), listed({add(a2_90129, Value((0.38 * d_90131))), Value((h4_90133 + 0.19))}), listed({add(a2_90129, Value((0.4 * d_90131))), Value((h4_90133 + 0.06))})}), g_90132}; invoke(t215994, NM(562), SITE(135734), t215995, uint32_t(2)); }); });
(void)({ const Value t215996 = P15_90126; ({ const Value t215997[] = {listed({listed({add(a2_90129, Value((0.18 * d_90131))), Value((h4_90133 + 0.02))}), listed({add(a2_90129, Value((0.28 * d_90131))), Value((h4_90133 + 0.12))}), listed({add(a2_90129, Value((0.4 * d_90131))), Value((h4_90133 + 0.08))}), listed({add(a2_90129, Value((0.52 * d_90131))), Value((h4_90133 - 0.06))}), listed({add(a2_90129, Value((0.34 * d_90131))), Value((h4_90133 - 0.11))}), listed({add(a2_90129, Value((0.2 * d_90131))), Value((h4_90133 - 0.08))})}), g_90132}; invoke(t215996, NM(562), SITE(135735), t215997, uint32_t(2)); }); });
(void)({ const Value t215998 = P15_90126; ({ const Value t215999[] = {listed({listed({add(a2_90129, Value((0.26 * d_90131))), Value((h4_90133 + 0.05))}), listed({add(a2_90129, Value((0.42 * d_90131))), Value((h4_90133 + 0.04))}), listed({add(a2_90129, Value((0.44 * d_90131))), Value((h4_90133 - 0.02))}), listed({add(a2_90129, Value((0.28 * d_90131))), Value((h4_90133 - 0.02))})}), ({ const Value t216000[] = {listed({Value(46.0), Value(44.0), Value(44.0)})}; call(f3_90127, undefined, t216000, uint32_t(1)); }), Value(false)}; invoke(t215998, NM(562), SITE(135736), t215999, uint32_t(3)); }); });
(void)({ const Value t216001 = P15_90126; ({ const Value t216002[] = {listed({listed({listed({Value((num(a2_90129) - (0.3 * d_90131))), Value((b_90130 + 0.1))}), listed({Value((num(a2_90129) - (0.68 * d_90131))), Value((b_90130 + 0.16))})})}), g_90132, Value(W9_90134)}; invoke(t216001, NM(210), SITE(135737), t216002, uint32_t(3)); }); });
(void)({ const Value t216003 = P15_90126; ({ const Value t216004[] = {({ const Value t216005 = listed({Value(0.38), Value(0.5), Value(0.62)}); ({ const Value t216006[] = {Value(function(w14882, "", 1, {a2_90129, Value(d_90131), Value(b_90130)}, 2))}; invoke(t216005, NM(16), SITE(135738), t216006, uint32_t(1)); }); }), ({ const Value t216007[] = {listed({Value(58.0), Value(56.0), Value(54.0)})}; call(f3_90127, undefined, t216007, uint32_t(1)); }), Value(W9_90134)}; invoke(t216003, NM(210), SITE(135739), t216004, uint32_t(3)); }); });
if (less(get(K2_90123, NM(1428), SITE(135740)), Value(0.3), 1)) {
{
(void)({ Value t216011 = get(K2_90123, NM(186), SITE(135742)); ({ const Value t216010 = ({ const Value t216008 = K2_90123; ({ const Value t216009[] = {listed({Value(220.0), Value(255.0), Value(190.0)}), Value(0.8)}; invoke(t216008, NM(555), SITE(135741), t216009, uint32_t(2)); }); }); set(t216011, NM(27), t216010, SITE(135743)); t216010; }); });
(void)({ const Value t216012 = get(K2_90123, NM(186), SITE(135744)); ({ const Value t216013[] = {({ const Value t216014 = P15_90126; ({ const Value t216015[] = {add(a2_90129, Value((0.32 * d_90131)))}; invoke(t216014, NM(477), SITE(135745), t216015, uint32_t(1)); }); }), ({ const Value t216016 = P15_90126; ({ const Value t216017[] = {Value((b_90130 + 0.37))}; invoke(t216016, NM(560), SITE(135746), t216017, uint32_t(1)); }); }), Value(1.4), Value(1.2)}; invoke(t216012, NM(46), SITE(135747), t216013, uint32_t(4)); }); });
}
}
}
} }
{ double e_90136 = 0.0;
for (; (e_90136 < 4.0); (e_90136 = (e_90136 + 1.0))) {
(void)({ const Value t216019 = P15_90126; ({ const Value t216020[] = {Value(((-1.8) + (e_90136 * 1.1))), Value(0.0), Value(0.2), Value(0.12), ({ const Value t216021[] = {({ Value t216022 = G.LOUD_3518; element(t216022, e_90136); })}; call(f3_90127, undefined, t216021, uint32_t(1)); }), Value(false)}; invoke(t216019, NM(476), SITE(135748), t216020, uint32_t(6)); }); });
} }
return undefined;
}
// function 114465
Value w14954(const Call& c) { (void)c;     Value e_90346 = c[0]; 
return Value(less(get(get(e_90346, NM(501), SITE(136003)), NM(489), SITE(136004)), Value(0.3), 0));
}
// spot2 115010
Value w14990(const Call& c) { (void)c;     Value w_90410 = c[0]; Value s2_90411 = c[1]; 
Value c2_90412 = ({ const Value t216515 = w_90410; ({ const Value t216516[] = {s2_90411}; invoke(t216515, NM(480), SITE(136079), t216516, uint32_t(1)); }); });
return ({ const Value t216524 = ({ const Value t216523 = ({ Value t216518; t216518 = ({ const Value t216519 = get(c2_90412, NM(176), SITE(136080)); if (t216519.none()) goto L216517; get(t216519, NM(3332), SITE(136081)); }); L216517: t216518; }); truthy(t216523) ? t216523 : ({ Value t216521; t216521 = ({ const Value t216522 = get(c2_90412, NM(1060), SITE(136082)); if (t216522.none()) goto L216520; get(t216522, NM(3332), SITE(136083)); }); L216520: t216521; }); }); truthy(t216524) ? t216524 : null; });
}
// stack 115694
Value w15062(const Call& c) { Globals& G = *now_; (void)c;     Value B14_90724 = c[0]; Value w_90725 = c[1]; Value h4_90726 = c[2]; Value sd_90727 = c[3]; 
double n3_90728 = Jmax(2.0, Jround((num(h4_90726) / 10.0))); double hh_90729 = (num(h4_90726) / n3_90728);
{ Box* i_90730 = box(Value(0.0));
for (bool t217055 = false;; t217055 = true) { if (t217055) { i_90730 = box(i_90730->v); (i_90730->v = Value((num(i_90730->v) + 1.0)));
 } if (!less(i_90730->v, Value(n3_90728), 0)) break;
{
double W9_90732 = (num(w_90725) * (0.66 + (0.3 * num(f15063(1.0, sd_90727, i_90730))))); double x_90733 = ({ double t217056 = (num(w_90725) - W9_90732); (t217056 * (num(f15063(2.0, sd_90727, i_90730)) - 0.5)); }); Value q2_90734 = ({ Value t217057 = listed({element(G.STONE3_3631, 0.0), element(G.STONE3_3631, 2.0), listed({Value(168.0), Value(122.0), Value(96.0)}), listed({Value(118.0), Value(140.0), Value(146.0)}), element(G.STONE3_3631, 4.0)}); element(t217057, double(i32((num(f15063(3.0, sd_90727, i_90730)) * 5.0)) | i32(0.0))); });
(void)({ const Value t217058 = B14_90724; ({ const Value t217059[] = {Value((x_90733 - (W9_90732 / 2.0))), Value((num(i_90730->v) * hh_90729)), Value(W9_90732), Value((hh_90729 - 0.7)), q2_90734}; invoke(t217058, NM(476), SITE(136423), t217059, uint32_t(5)); }); });
(void)({ const Value t217060 = B14_90724; ({ const Value t217061[] = {Value(((x_90733 - (W9_90732 / 2.0)) + 0.7)), Value(((x_90733 + (W9_90732 / 2.0)) - 0.7)), Value(((num(i_90730->v) * hh_90729) + 0.8)), Value(((num(add(i_90730->v, Value(1.0))) * hh_90729) - 1.4)), Value(3.3), Value(3.4), Value(0.68), Value(0.56), add(sd_90727, i_90730->v), Value(0.66)}; invoke(t217060, NM(1730), SITE(136424), t217061, uint32_t(10)); }); });
if (less(f15063(4.0, sd_90727, i_90730), Value(0.7), 0)) {
(void)({ const Value t217062 = B14_90724; ({ const Value t217063[] = {Value((x_90733 - (W9_90732 / 2.0))), Value(((num(add(i_90730->v, Value(1.0))) * hh_90729) - 0.8)), Value((W9_90732 * (0.4 + (0.6 * num(f15063(5.0, sd_90727, i_90730)))))), Value(1.5), add(sd_90727, i_90730->v)}; invoke(t217062, NM(97), SITE(136425), t217063, uint32_t(5)); }); });
}
if (less(f15063(6.0, sd_90727, i_90730), Value(0.3), 0)) {
(void)({ const Value t217064 = B14_90724; ({ const Value t217065[] = {Value((x_90733 + (W9_90732 * 0.2))), Value(((num(i_90730->v) * hh_90729) + 1.0)), Value((W9_90732 * 0.2)), Value((hh_90729 - 3.0)), ({ const Value t217066 = B14_90724; ({ const Value t217067[] = {G.ROSE_3626, Value(0.5), Value(0.3)}; invoke(t217066, NM(220), SITE(136426), t217067, uint32_t(3)); }); }), Value(0.0)}; invoke(t217064, NM(476), SITE(136427), t217065, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t217068[] = {B14_90724, Value((num(w_90725) * 0.5)), h4_90726, sd_90727}; call(G.roofing_3640, undefined, t217068, uint32_t(4)); });
return undefined;
}
// tank 115762
Value w15070(const Call& c) { Globals& G = *now_; (void)c;     Value B14_90772 = c[0]; Value w_90773 = c[1]; Value h4_90774 = c[2]; Value sd_90775 = c[3]; 
double n3_90776 = (2.0 + Jmod(num(sd_90775), 2.0)); double W9_90777 = (num(w_90773) / n3_90776);
{ double i_90778 = 0.0;
for (; (i_90778 < n3_90776); (i_90778 = (i_90778 + 1.0))) {
{
double x_90779 = ({ double t217140 = ((-num(w_90773)) / 2.0); (t217140 + (W9_90777 * (i_90778 + 0.5))); }); double H7_90780 = (num(h4_90774) * (0.7 + (0.3 * num(({ const Value t217141[] = {sd_90775, Value(i_90778)}; call(G.hash_268, undefined, t217141, uint32_t(2)); }))))); Value q2_90781 = ({ Value t217142 = listed({listed({Value(186.0), Value(182.0), Value(172.0)}), listed({Value(150.0), Value(158.0), Value(164.0)}), listed({Value(176.0), Value(150.0), Value(116.0)})}); element(t217142, Jmod(num(add(sd_90775, Value(i_90778))), 3.0)); }); double R6_90782 = (W9_90777 * 0.44);
(void)({ const Value t217143 = B14_90772; ({ const Value t217144[] = {listed({listed({Value((x_90779 - R6_90782)), Value(0.0)}), listed({Value((x_90779 - R6_90782)), Value((H7_90780 - (R6_90782 * 0.5)))}), listed({Value((x_90779 - R6_90782)), Value(H7_90780), Value(x_90779), Value(H7_90780)}), listed({Value((x_90779 + R6_90782)), Value(H7_90780), Value((x_90779 + R6_90782)), Value((H7_90780 - (R6_90782 * 0.5)))}), listed({Value((x_90779 + R6_90782)), Value(0.0)})}), q2_90781}; invoke(t217143, NM(562), SITE(136460), t217144, uint32_t(2)); }); });
(void)({ const Value t217145 = B14_90772; ({ const Value t217146[] = {Value((x_90779 - R6_90782)), Value(0.0), Value((2.0 * R6_90782)), Value((H7_90780 - (R6_90782 * 0.3))), Value(0.4)}; invoke(t217145, NM(15), SITE(136461), t217146, uint32_t(5)); }); });
{ double y_90783 = (H7_90780 * 0.2);
for (; (y_90783 < (H7_90780 * 0.9)); (void)(y_90783 = (y_90783 + (H7_90780 * 0.22)))) {
(void)({ const Value t217148 = B14_90772; ({ const Value t217149[] = {listed({listed({Value((x_90779 - R6_90782)), Value(y_90783)}), listed({Value((x_90779 + R6_90782)), Value(y_90783)})}), null, Value(0.0), Value(0.5)}; invoke(t217148, NM(49), SITE(136462), t217149, uint32_t(4)); }); });
} }
(void)({ const Value t217150 = B14_90772; ({ const Value t217151[] = {listed({listed({Value(((x_90779 + R6_90782) + 0.6)), Value(0.0)}), listed({Value(((x_90779 + R6_90782) + 0.6)), Value((H7_90780 * 0.9))})}), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.5)}; invoke(t217150, NM(49), SITE(136463), t217151, uint32_t(3)); }); });
(void)({ const Value t217152 = B14_90772; ({ const Value t217153[] = {Value((x_90779 - (R6_90782 * 0.7))), Value((H7_90780 * 0.52)), Value((R6_90782 * 1.4)), Value((H7_90780 * 0.07)), (truthy(Jmod(num(sd_90775), 2.0)) ? listed({Value(196.0), Value(98.0), Value(62.0)}) : listed({Value(92.0), Value(128.0), Value(148.0)})), Value(0.0)}; invoke(t217152, NM(476), SITE(136464), t217153, uint32_t(6)); }); });
}
} }
(void)({ const Value t217154 = B14_90772; ({ const Value t217155[] = {listed({listed({Value(((-num(w_90773)) / 2.0)), Value((num(h4_90774) * 0.3))}), listed({Value((num(w_90773) / 2.0)), Value((num(h4_90774) * 0.3))})}), listed({Value(140.0), Value(146.0), Value(150.0)}), Value(1.0)}; invoke(t217154, NM(49), SITE(136465), t217155, uint32_t(3)); }); });
return undefined;
}
// ground 118379
Value w15240(const Call& c) { Globals& G = *now_; (void)c;   const Value w_91457 = c.fn->held_()[0]; const Value s2_91463 = c.fn->held_()[1]; const Value q2_91458 = c.fn->held_()[2]; const Value sum5_91462 = c.fn->held_()[3];  Value X_91469 = c[0]; 
return Value((num(({ const Value t218653 = w_91457; ({ const Value t218654[] = {({ const Value t218655[] = {Value(f15239(X_91469, sum5_91462)), get(q2_91458, NM(60), SITE(137320)), get(q2_91458, NM(129), SITE(137321))}; call(G.clamp4_264, undefined, t218655, uint32_t(3)); })}; invoke(t218653, NM(42), SITE(137322), t218654, uint32_t(1)); }); })) - 0.3));
}
// kindOf7 120014
Value w15339(const Call& c) { (void)c;     Value i_91925 = c[0]; 
return ({ const Value t219858 = get(i_91925, NM(159), SITE(138011)); truthy(t219858) ? t219858 : TX(265); });
}
// function 120923
Value w15402(const Call& c) { (void)c;   const double W9_92261 = num(c.fn->held_()[0]);  Value __92266 = c[0]; Value e_92267 = c[1]; 
double x_92268 = ((-W9_92261) + (((2.0 * W9_92261) * num(e_92267)) / 30.0));
return listed({Value(x_92268), Value(f15401(x_92268, W9_92261))});
}
// function 121419
Value w15443(const Call& c) { (void)c;     Value s2_92565 = c[0]; 
return f3745(add(s2_92565, Value(60.0)), 1.05);
}
// at19 124156
Value f15621(double e_93430, Value z_93431, Value i_93421, Value x02_93422, Value x12_93423, double n3_93428, Value K2_93420) { Globals& G = *now_; 
Value X_93432 = ({ Value t223014 = get(i_93421, NM(103), SITE(139681)); add(t223014, ({ const Value t223013[] = {x02_93422, x12_93423, Value((e_93430 / n3_93428))}; call(G.mix3_265, undefined, t223013, uint32_t(3)); })); });
return listed({({ const Value t223015 = K2_93420; ({ const Value t223016[] = {X_93432, z_93431}; invoke(t223015, NM(592), SITE(139682), t223016, uint32_t(2)); }); }), add(({ const Value t223017 = K2_93420; ({ const Value t223018[] = {(less(z_93431, Value(52.0), 0) ? ({ const Value t223019 = get(K2_93420, NM(500), SITE(139683)); ({ const Value t223020[] = {X_93432}; invoke(t223019, NM(42), SITE(139684), t223020, uint32_t(1)); }); }) : ({ const Value t223021 = get(K2_93420, NM(104), SITE(139685)); ({ const Value t223022[] = {X_93432, z_93431}; invoke(t223021, NM(81), SITE(139686), t223022, uint32_t(2)); }); })), z_93431}; invoke(t223017, NM(593), SITE(139687), t223018, uint32_t(2)); }); }), Value(1.0))});
}
// runs2 125819
Value w15723(const Call& c) { (void)c;     Value K2_94226 = c[0]; Value S44_94227 = c[1]; Value ok2_94228 = c[2]; 
Value l_94229 = Value(array());
Value a2_94230 = null;
{ Value X_94231 = Value((std::floor(((num(get(K2_94226, NM(498), SITE(140852))) - 30.0) / num(S44_94227))) * num(S44_94227)));
for (; ({ Value t225286 = X_94231; less(t225286, add(add(get(K2_94226, NM(499), SITE(140853)), Value(30.0)), S44_94227), 2); }); (void)(X_94231 = add(X_94231, S44_94227))) {
{
Value q2_94232 = ({ const bool t225290 = ({ Value t225287 = X_94231; less(t225287, add(get(K2_94226, NM(499), SITE(140854)), Value(30.0)), 2); }); !t225290 ? Value(t225290) : ({ const Value t225288[] = {({ Value t225289 = X_94231; add(t225289, Value((num(S44_94227) / 2.0))); })}; call(ok2_94228, undefined, t225288, uint32_t(1)); }); });
if (truthy(({ const Value t225291 = q2_94232; !truthy(t225291) ? t225291 : Value(equal(a2_94230, null)); }))) {
(void)(a2_94230 = X_94231);
}
if ((!truthy(q2_94232) && !equal(a2_94230, null))) {
{
(void)({ const Value t225292 = l_94229; ({ const Value t225293[] = {listed({a2_94230, X_94231})}; invoke(t225292, NM(2), SITE(140855), t225293, uint32_t(1)); }); });
(void)(a2_94230 = null);
}
}
}
} }
return l_94229;
}
// lay_ 128462
Value w15954(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_95444 = c[0]; Value o_95445 = c[1]; 
double d_95446 = std::fabs(num(o_95445)); Value a2_95447 = ({ const Value t228472 = self; ({ const Value t228473[] = {s2_95444, Value(d_95446)}; invoke(t228472, NM(169), SITE(142640), t228473, uint32_t(2)); }); }); Value t_95448 = ({ const Value t228474 = self; ({ const Value t228475[] = {s2_95444, Value(d_95446), a2_95447}; invoke(t228474, NM(1175), SITE(142641), t228475, uint32_t(3)); }); }); double c2_95449 = std::cos(num(a2_95447)); double n3_95450 = std::sin(num(a2_95447));
return listed({Value(({ double t228476 = (c2_95449 * num(o_95445)); (t228476 + (n3_95450 * num(t_95448))); })), Value(({ double t228477 = (n3_95450 * num(o_95445)); (t228477 - (c2_95449 * num(t_95448))); }))});
}
// good 130331
Value w16078(const Call& c) { (void)c;     Value sc_95938 = c[0]; Value a2_95939 = c[1]; Value b_95940 = c[2]; Value X_95941 = c[3]; Value side8_95942 = c[4]; 
return Value((((std::fabs(({ Value t229201 = get(a2_95939, NM(140), SITE(143265)); (num(t229201) - num(get(b_95940, NM(140), SITE(143266)))); })) < 9.0) && less(({ const Value t229202 = get(sc_95938, NM(104), SITE(143267)); ({ const Value t229203[] = {X_95941, get(b_95940, NM(493), SITE(143268)), side8_95942}; invoke(t229202, NM(599), SITE(143269), t229203, uint32_t(3)); }); }), Value(1.0), 0)) && equal(({ const Value t229204 = sc_95938; ({ const Value t229205[] = {X_95941, get(b_95940, NM(493), SITE(143270)), get(b_95940, NM(140), SITE(143271))}; invoke(t229204, NM(1592), SITE(143272), t229205, uint32_t(3)); }); }), null)));
}
// function 130849
Value w16109(const Call& c) { (void)c;   const double o0_96179 = num(c.fn->held_()[0]); const double o1_96180 = num(c.fn->held_()[1]); const Value T6_96166 = c.fn->held_()[2];  Value s2_96187 = c[0]; 
return ({ const Value t229521 = listed({Value(o0_96179), Value(o1_96180)}); ({ const Value t229522[] = {Value(function(w16110, "", 1, {T6_96166, s2_96187}, 2))}; invoke(t229521, NM(16), SITE(143374), t229522, uint32_t(1)); }); });
}
// wing3 131833
Value w16209(const Call& c) { Globals& G = *now_; (void)c;     Value e_96800 = c[0]; 
return Value(({ double t230370 = G.WING_4333; (t230370 + (0.1 * Jmax(0.0, (-num(e_96800))))); }));
}
// disc 132685
Value w16233(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_96873 = c[0]; Value y_96874 = c[1]; Value r4_96875 = c[2]; Value d_96876 = c[3]; Value c2_96877 = c[4]; Value t230453 = c[5]; if (t230453.undef()) t230453 = Value(3.0); Value k_96878 = t230453; 
if (!truthy(get(self, NM(1849), SITE(143971)))) {
{
(void)({ const Value t230454 = self; ({ const Value t230455[] = {listed({listed({Value((num(X_96873) - num(r4_96875))), Value((num(y_96874) - num(r4_96875))), d_96876}), listed({add(X_96873, r4_96875), Value((num(y_96874) - num(r4_96875))), d_96876}), listed({add(X_96873, r4_96875), add(y_96874, r4_96875), d_96876}), listed({Value((num(X_96873) - num(r4_96875))), add(y_96874, r4_96875), d_96876})}), c2_96877, k_96878}; invoke(t230454, NM(169), SITE(143972), t230455, uint32_t(3)); }); });
(void)({ const double t230457 = 1.0; set(({ Value t230456 = get(self, NM(116), SITE(143973)); element(t230456, (num(lengthOf(get(self, NM(116), SITE(143974)), SITE(143975))) - 1.0)); }), NM(171), Value(t230457), SITE(143976)); t230457; });
return undefined;
}
}
double a2_96879 = (num(r4_96875) * 0.414);
(void)({ const Value t230458 = self; ({ const Value t230459[] = {listed({listed({Value((num(X_96873) - a2_96879)), Value((num(y_96874) - num(r4_96875))), d_96876}), listed({add(X_96873, Value(a2_96879)), Value((num(y_96874) - num(r4_96875))), d_96876}), listed({add(X_96873, r4_96875), Value((num(y_96874) - a2_96879)), d_96876}), listed({Value((num(X_96873) - num(r4_96875))), Value((num(y_96874) - a2_96879)), d_96876})}), c2_96877, k_96878}; invoke(t230458, NM(169), SITE(143977), t230459, uint32_t(3)); }); });
(void)({ const Value t230460 = self; ({ const Value t230461[] = {Value((num(X_96873) - num(r4_96875))), add(X_96873, r4_96875), Value((num(y_96874) - a2_96879)), add(y_96874, Value(a2_96879)), d_96876, c2_96877, k_96878}; invoke(t230460, NM(621), SITE(143978), t230461, uint32_t(7)); }); });
(void)({ const Value t230462 = self; ({ const Value t230463[] = {listed({listed({Value((num(X_96873) - num(r4_96875))), add(y_96874, Value(a2_96879)), d_96876}), listed({add(X_96873, r4_96875), add(y_96874, Value(a2_96879)), d_96876}), listed({add(X_96873, Value(a2_96879)), add(y_96874, r4_96875), d_96876}), listed({Value((num(X_96873) - a2_96879)), add(y_96874, r4_96875), d_96876})}), c2_96877, k_96878}; invoke(t230462, NM(169), SITE(143979), t230463, uint32_t(3)); }); });
return undefined;
}
// tank 133110
Value w16278(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97231 = c[0]; Value d_97232 = c[1]; Value t231135 = c[2]; if (t231135.undef()) t231135 = Value(13.0); Value h4_97233 = t231135; Value t231136 = c[3]; if (t231136.undef()) t231136 = listed({Value(176.0), Value(180.0), Value(174.0)}); Value c2_97234 = t231136; 
(void)({ const Value t231137 = self; ({ const Value t231138[] = {X_97231, d_97232}; invoke(t231137, NM(81), SITE(144303), t231138, uint32_t(2)); }); });
double r4_97235 = 2.6;
for (Walk t231139(listed({Value((-1.7)), Value(1.7)})); t231139.next();) { Value a2_97236 = t231139.now();
for (Walk t231140(listed({Value((-1.7)), Value(1.7)})); t231140.next();) { Value e_97237 = t231140.now();
(void)({ const Value t231141 = self; ({ const Value t231142[] = {Value((num(add(X_97231, a2_97236)) - 0.2)), add(add(X_97231, a2_97236), Value(0.2)), Value((num(add(d_97232, e_97237)) - 0.2)), add(add(d_97232, e_97237), Value(0.2)), Value(0.0), h4_97233, ({ const Value t231143[] = {c2_97234, Value(0.84)}; call(G.dim10_4378, undefined, t231143, uint32_t(2)); })}; invoke(t231141, NM(476), SITE(144304), t231142, uint32_t(7)); }); });
}
}
for (Walk t231144(listed({Value((num(h4_97233) * 0.33)), Value((num(h4_97233) * 0.66))})); t231144.next();) { Value y_97238 = t231144.now();
(void)({ const Value t231145 = self; ({ const Value t231146[] = {Value((num(X_97231) - 1.8)), add(X_97231, Value(1.8)), Value((num(d_97232) - 1.8)), add(d_97232, Value(1.8)), y_97238, add(y_97238, Value(0.25)), ({ const Value t231147[] = {c2_97234, Value(0.78)}; call(G.dim10_4378, undefined, t231147, uint32_t(2)); })}; invoke(t231145, NM(476), SITE(144305), t231146, uint32_t(7)); }); });
}
{ double i_97239 = 0.0;
for (; (i_97239 < 8.0); (i_97239 = (i_97239 + 1.0))) {
{
double a2_97240 = ((((i_97239 + 0.5) / 8.0) * M_PI) * 2.0); double b_97241 = (a2_97240 + (M_PI / 4.0)); double f3_97243 = (0.8 + (0.2 * Jmax(0.0, (-std::sin((a2_97240 + 0.4))))));
if ((!truthy(get(self, NM(1849), SITE(144306))) && (std::sin(((a2_97240 + b_97241) / 2.0)) > 0.3))) {
continue;
}
(void)({ const Value t231149 = self; ({ const Value t231150[] = {listed({f16279(a2_97240, r4_97235, h4_97233, X_97231, d_97232), f16279(b_97241, r4_97235, h4_97233, X_97231, d_97232), f16279(b_97241, r4_97235, add(h4_97233, Value(3.0)), X_97231, d_97232), f16279(a2_97240, r4_97235, add(h4_97233, Value(3.0)), X_97231, d_97232)}), ({ const Value t231151[] = {c2_97234, Value(f3_97243)}; call(G.dim10_4378, undefined, t231151, uint32_t(2)); })}; invoke(t231149, NM(169), SITE(144307), t231150, uint32_t(2)); }); });
(void)({ const Value t231152 = self; ({ const Value t231153[] = {listed({f16279(a2_97240, (r4_97235 + 0.02), add(h4_97233, Value(2.2)), X_97231, d_97232), f16279(b_97241, (r4_97235 + 0.02), add(h4_97233, Value(2.2)), X_97231, d_97232), f16279(b_97241, (r4_97235 + 0.02), add(h4_97233, Value(2.7)), X_97231, d_97232), f16279(a2_97240, (r4_97235 + 0.02), add(h4_97233, Value(2.7)), X_97231, d_97232)}), ({ const Value t231154[] = {listed({Value(70.0), Value(108.0), Value(134.0)}), Value(f3_97243)}; call(G.dim10_4378, undefined, t231154, uint32_t(2)); })}; invoke(t231152, NM(169), SITE(144308), t231153, uint32_t(2)); }); });
(void)({ const Value t231155 = self; ({ const Value t231156[] = {listed({f16279(a2_97240, r4_97235, add(h4_97233, Value(3.0)), X_97231, d_97232), f16279(b_97241, r4_97235, add(h4_97233, Value(3.0)), X_97231, d_97232), f16279(b_97241, 0.2, add(h4_97233, Value(4.0)), X_97231, d_97232), f16279(a2_97240, 0.2, add(h4_97233, Value(4.0)), X_97231, d_97232)}), ({ const Value t231157[] = {c2_97234, Value((f3_97243 * 1.05))}; call(G.dim10_4378, undefined, t231157, uint32_t(2)); }), Value(3.0), Value(1.0)}; invoke(t231155, NM(169), SITE(144309), t231156, uint32_t(4)); }); });
}
} }
for (Walk t231158(listed({Value((-0.2)), Value(0.2)})); t231158.next();) { Value e_97247 = t231158.now();
(void)({ const Value t231159 = self; ({ const Value t231160[] = {add(add(X_97231, Value(1.95)), e_97247), Value((num(d_97232) - 1.95)), Value(0.0), h4_97233, Value(0.05), get(G.C2_4379, NM(1847), SITE(144310))}; invoke(t231159, NM(725), SITE(144311), t231160, uint32_t(6)); }); });
}
{ double i_97248 = 0.0;
for (; ({ double t231162 = i_97248; (t231162 < (num(h4_97233) / 0.8)); }); (i_97248 = (i_97248 + 1.0))) {
(void)({ const Value t231163 = self; ({ const Value t231164[] = {add(X_97231, Value(1.75)), add(X_97231, Value(2.15)), Value((0.4 + (i_97248 * 0.8))), Value((0.45 + (i_97248 * 0.8))), Value((num(d_97232) - 1.95)), get(G.C2_4379, NM(1847), SITE(144312))}; invoke(t231163, NM(621), SITE(144313), t231164, uint32_t(6)); }); });
} }
return undefined;
}
// crowdOn 133349
Value w16297(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X0_97400 = c[0]; Value X1_97401 = c[1]; Value d_97402 = c[2]; Value y_97403 = c[3]; 
{ Value X_97404 = add(X0_97400, Value(0.3));
for (; less(X_97404, X1_97401, 0); (void)(X_97404 = add(X_97404, Value(0.62)))) {
if (({ Value t231515 = ({ const Value t231513 = self; invoke(t231513, NM(61), SITE(144479), nullptr, uint32_t(0)); }); less(t231515, Value((0.82 * num(({ const Value t231514 = get(self, NM(280), SITE(144480)); !t231514.none() ? t231514 : Value(1.0); })))), 0); })) {
(void)({ const Value t231516 = self; ({ const Value t231517[] = {({ Value t231519 = X_97404; add(t231519, Value((0.12 * (num(({ const Value t231518 = self; invoke(t231518, NM(61), SITE(144481), nullptr, uint32_t(0)); })) - 0.5)))); }), d_97402, y_97403, Value(1.0)}; invoke(t231516, NM(1778), SITE(144482), t231517, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 135629
Value w16436(const Call& c) { Globals& G = *now_; (void)c;     Value c2_98076 = c[0]; Value p_98077 = c[1]; 
{ double i_98078 = 0.0;
for (; (i_98078 < 9.0); (i_98078 = (i_98078 + 1.0))) {
{
double x_98079 = ((num(({ const Value t233414[] = {p_98077, Value(i_98078), Value(21.0)}; call(G.hash_268, undefined, t233414, uint32_t(3)); })) - 0.5) * 1.1); double y_98080 = (0.45 + (0.5 * num(({ const Value t233415[] = {p_98077, Value(i_98078), Value(22.0)}; call(G.hash_268, undefined, t233415, uint32_t(3)); })))); double r4_98081 = (0.035 + (0.03 * num(({ const Value t233416[] = {p_98077, Value(i_98078), Value(23.0)}; call(G.hash_268, undefined, t233416, uint32_t(3)); }))));
(void)({ const Value t233417 = c2_98076; invoke(t233417, NM(119), SITE(145480), nullptr, uint32_t(0)); });
(void)({ const Value t233418 = c2_98076; ({ const Value t233419[] = {Value(x_98079), Value(y_98080), Value((r4_98081 * 1.15)), Value((r4_98081 * 0.8)), Value(0.0), Value(0.0), Value(7.0)}; invoke(t233418, NM(324), SITE(145481), t233419, uint32_t(7)); }); });
(void)({ const Value t233420 = (truthy(Jmod(i_98078, 2.0)) ? TX(200) : TX(13873)); set(c2_98076, NM(27), t233420, SITE(145482)); t233420; });
(void)({ const Value t233421 = c2_98076; invoke(t233421, NM(204), SITE(145483), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// V5 136215
Value f16548(Value o_98668, Value y03_98669, double T6_98670, double u_98671, Value h4_98573, double into2_98665, Value F6_98578, Value s2_98643, Value pt_98579) { Globals& G = *now_; 
Value y_98672 = ({ const Value t234507[] = {y03_98669, Value(T6_98670), Value(u_98671)}; call(G.mix3_265, undefined, t234507, uint32_t(3)); }); double e_98673 = (({ double t234511 = (Jmax(0.0, (0.5 + (0.9 * num(({ const Value t234508[] = {get(h4_98573, NM(492), SITE(146159)), Value(76.0), Value(((num(o_98668) / 11.0) + 50.0)), Value(((num(y_98672) / 9.0) + ((into2_98665 > 0.0) ? 0.0 : 70.0)))}; call(G.noise_269, undefined, t234508, uint32_t(4)); }))))) * 5.0); (t234511 * num(({ const Value t234509[] = {Value(({ Value t234510 = add(o_98668, Value(2.3)); Jhypot(num(t234510), (num(y_98672) * 0.8)); })), Value(9.5), Value(22.0)}; call(G.ease_267, undefined, t234509, uint32_t(3)); }))); }) * Jmin(1.0, ((1.0 - u_98671) * 5.0))); Value g2_98674 = ({ const Value t234512[] = {add(s2_98643, Value((into2_98665 * e_98673)))}; call(F6_98578, undefined, t234512, uint32_t(1)); });
return listed({({ const Value t234513[] = {g2_98674, o_98668, y_98672}; call(pt_98579, undefined, t234513, uint32_t(3)); }), listed({add(o_98668, Value(e_98673)), y_98672}), Value(e_98673)});
}
// function 136286
Value w16564(const Call& c) { (void)c;   Box* s2_98765 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value g_98766 = c[0]; 
return Value((std::fabs((num(g_98766) - num(s2_98765->v))) < 1.1));
}
// at19 136469
Value f16605(Value p_99026, Value o_99027, Value h4_99028, Value pt_99014) { 
return ({ const Value t234922[] = {p_99026, o_99027, Value((num(h4_99028) - num(get(p_99026, NM(542), SITE(146374)))))}; call(pt_99014, undefined, t234922, uint32_t(3)); });
}
Value w16605(const Call& c) { (void)c; const Value pt_99014 = c.fn->held_()[0]; return Value(f16605(c[0], c[1], c[2], pt_99014)); }
// function 136533
Value w16629(const Call& c) { (void)c;   const Value o_99104 = c.fn->held_()[0]; const double e_99108 = num(c.fn->held_()[1]);  Value f3_99118 = c[0]; 
return Value((num(({ const Value t235057[] = {f3_99118}; call(o_99104, undefined, t235057, uint32_t(1)); })) - e_99108));
}
// belt 136544
Value w16631(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_99126 = c[0]; Value h4_99127 = c[1]; Value Q6_99128 = c[2]; Value l_99129 = c[3]; const Value t235059 = c[4]; needObject(t235059); Value z_99130 = get(t235059, NM(493), SITE(146492)); Value H7_99131 = get(t235059, NM(542), SITE(146493)); Value a2_99132 = c[5]; Value b_99133 = c[6]; 
const Value t235060 = k_99126; needObject(t235060); Value L5_99134 = get(t235060, NM(207), SITE(146494)); Value F6_99135 = get(t235060, NM(586), SITE(146495)); Value pt_99136 = get(t235060, NM(3428), SITE(146496)); Value band7_99137 = get(t235060, NM(417), SITE(146497)); Value fine2_99138 = get(t235060, NM(285), SITE(146498)); Value o_99139 = Value(function(w16632, "o", 1, {Q6_99128, z_99130, self}, 2)); Value m3_99140 = ({ const Value t235061 = l_99129; ({ const Value t235062[] = {Value(function(w16633, "", 1, {h4_99127}, 2))}; invoke(t235061, NM(70), SITE(146499), t235062, uint32_t(1)); }); });
if ((!truthy(fine2_99138) || less(lengthOf(m3_99140, SITE(146500)), Value(2.0), 0))) {
return undefined;
}
for (Walk t235063(listed({Value((-0.7)), Value(0.7)})); t235063.next();) { Value e_99143 = t235063.now();
(void)({ const Value t235064[] = {m3_99140, Value(function(w16634, "", 1, {o_99139, e_99143}, 2)), Value((num(H7_99131) - 0.3)), Value(function(w16635, "", 1, {o_99139, e_99143}, 2)), add(H7_99131, Value(0.3)), (((num(e_99143) * num(get(Q6_99128, NM(271), SITE(146501)))) < 0.0) ? listed({Value(214.0), Value(164.0), Value(62.0)}) : listed({Value(62.0), Value(66.0), Value(72.0)})), get(self, NM(3433), SITE(146502))}; call(band7_99137, undefined, t235064, uint32_t(7)); });
}
(void)({ const Value t235065[] = {m3_99140, Value(function(w16636, "", 1, {o_99139}, 2)), add(H7_99131, Value(0.1)), Value(function(w16637, "", 1, {o_99139}, 2)), add(H7_99131, Value(0.1)), listed({Value(92.0), Value(84.0), Value(78.0)}), get(self, NM(3433), SITE(146503))}; call(band7_99137, undefined, t235065, uint32_t(7)); });
(void)({ const Value t235066[] = {m3_99140, Value(function(w16638, "", 1, {o_99139}, 2)), Value((num(H7_99131) - 0.3)), Value(function(w16639, "", 1, {o_99139}, 2)), Value((num(H7_99131) - 0.3)), listed({Value(40.0), Value(42.0), Value(46.0)}), get(self, NM(3433), SITE(146504))}; call(band7_99137, undefined, t235066, uint32_t(7)); });
{ double s2_99150 = (std::ceil((num(a2_99132) / 9.0)) * 9.0);
for (; less(Value(s2_99150), b_99133, 0); (void)(s2_99150 = (s2_99150 + 9.0))) {
if ((({ double t235068 = s2_99150; less(Value(t235068), add(get(h4_99127, NM(60), SITE(146505)), Value(20.0)), 1); }) && ({ double t235069 = s2_99150; (t235069 < (num(get(h4_99127, NM(129), SITE(146506))) - 20.0)); }))) {
{
Value f3_99151 = ({ const Value t235070[] = {Value(s2_99150)}; call(F6_99135, undefined, t235070, uint32_t(1)); }); Value g_99152 = ({ const Value t235071[] = {Value((s2_99150 + 1.4))}; call(F6_99135, undefined, t235071, uint32_t(1)); }); Value e_99153 = ({ const Value t235072[] = {Value((s2_99150 - 1.4))}; call(F6_99135, undefined, t235072, uint32_t(1)); }); Value q2_99154 = listed({Value(112.0), Value(118.0), Value(124.0)});
for (Walk t235073(listed({g_99152, e_99153})); t235073.next();) { Value x_99155 = t235073.now();
(void)({ const Value t235074 = L5_99134; ({ const Value t235075[] = {({ const Value t235076[] = {x_99155, Value((num(({ const Value t235077[] = {x_99155}; call(o_99139, undefined, t235077, uint32_t(1)); })) - 0.1)), Value((-0.3))}; call(pt_99136, undefined, t235076, uint32_t(3)); }), ({ const Value t235078[] = {x_99155, add(({ const Value t235079[] = {x_99155}; call(o_99139, undefined, t235079, uint32_t(1)); }), Value(0.1)), Value((-0.3))}; call(pt_99136, undefined, t235078, uint32_t(3)); }), ({ const Value t235080[] = {f3_99151, add(({ const Value t235081[] = {f3_99151}; call(o_99139, undefined, t235081, uint32_t(1)); }), Value(0.1)), H7_99131}; call(pt_99136, undefined, t235080, uint32_t(3)); }), ({ const Value t235082[] = {f3_99151, Value((num(({ const Value t235083[] = {f3_99151}; call(o_99139, undefined, t235083, uint32_t(1)); })) - 0.1)), H7_99131}; call(pt_99136, undefined, t235082, uint32_t(3)); }), q2_99154, get(self, NM(3433), SITE(146507))}; invoke(t235074, NM(1749), SITE(146508), t235075, uint32_t(6)); }); });
}
}
}
} }
return undefined;
}
// drop 136765
Value w16694(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(174), SITE(146763)))) {
(void)({ const Value t235399 = get(get(self, NM(1416), SITE(146764)), NM(522), SITE(146765)); ({ const Value t235400[] = {get(self, NM(174), SITE(146766))}; invoke(t235399, NM(1135), SITE(146767), t235400, uint32_t(1)); }); });
}
(void)({ const Value t235401 = null; set(self, NM(174), t235401, SITE(146768)); t235401; });
return undefined;
}
// function 136981
Value w16716(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_99521 = c.fn->held_()[0];  Value q2_99540 = c[0]; 
return Value(({ double t235683 = std::fabs((num(get(q2_99540, NM(103), SITE(147075))) - num(s2_99521))); less(Value(t235683), add(get(G.STOP_1480, NM(123), SITE(147076)), Value(20.0)), 0); }));
}
// hintOf 138191
Value w16788(const Call& c) { Globals& G = *now_; (void)c;     Value what_99834 = c[0]; 
return ({ const Value t236101 = element(G.HINT_4300, what_99834); truthy(t236101) ? t236101 : Value(object()); });
}
// mix9 138518
Value w16811(const Call& c) { (void)c;     Value a2_99838 = c[0]; Value b_99839 = c[1]; Value t_99840 = c[2]; 
return add(a2_99838, Value(((num(b_99839) - num(a2_99838)) * num(t_99840))));
}
// bi 138797
Value w16826(const Call& c) { Globals& G = *now_; (void)c;      
return Value(((num(call(G.rnd2_4563, undefined, nullptr, uint32_t(0))) * 2.0) - 1.0));
}
// fly 139080
Value w16842(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_99981 = c[0]; 
Value g_99982 = get(self, NM(3448), SITE(147568)); double X_99983 = ({ Value t236441 = ({ Value t236439 = get(self, NM(166), SITE(147569)); add(t236439, get(self, NM(557), SITE(147570))); }); (num(t236441) - (num(({ const Value t236440 = get(c2_99981, NM(116), SITE(147571)); truthy(t236440) ? t236440 : Value(0.0); })) * 0.3)); }); Value h4_99984 = get(c2_99981, NM(203), SITE(147572)); Value k_99985 = get(self, NM(83), SITE(147573)); Value v_99986 = get(c2_99981, NM(296), SITE(147574)); double many4_99987 = Jmin(1.0, num(h4_99984)); bool boxy_99988 = (equal(k_99985, TX(769)) || equal(k_99985, TX(766)));
if ((less(get(c2_99981, NM(1991), SITE(147575)), Value(35.0), 1) && (((equal(k_99985, TX(2743)) || boxy_99988) || equal(k_99985, TX(13906))) || equal(k_99985, TX(13907))))) {
{ double n3_99989 = 0.0;
for (; (n3_99989 < ((16.0 * many4_99987) + 4.0)); (n3_99989 = (n3_99989 + 1.0))) {
(void)({ const Value t236443 = self; ({ const Value t236444[] = {get(G.BIT_4571, NM(228), SITE(147576)), Value(((X_99983 - 1.2) + (num(call(G.bi_4564, undefined, nullptr, uint32_t(0))) * 0.4))), Value(({ Value t236446 = get(g_99982, NM(227), SITE(147577)); (num(t236446) * num(({ const Value t236445[] = {Value(0.65), Value(0.95)}; call(G.between4_4565, undefined, t236445, uint32_t(2)); }))); })), Value((num(({ const Value t236447[] = {Value((-0.06)), Value(0.34)}; call(G.between4_4565, undefined, t236447, uint32_t(2)); })) * num(v_99986))), ({ const Value t236448[] = {Value(0.5), Value(4.5)}; call(G.between4_4565, undefined, t236448, uint32_t(2)); }), ({ const Value t236449[] = {Value(0.025), Value(0.06)}; call(G.between4_4565, undefined, t236449, uint32_t(2)); }), Value(0.02)}; invoke(t236443, NM(3449), SITE(147578), t236444, uint32_t(7)); }); });
} }
}
if (less(get(c2_99981, NM(1991), SITE(147579)), Value(12.0), 1)) {
{ double n3_99990 = 0.0;
for (; (n3_99990 < ((9.0 * many4_99987) + 1.0)); (n3_99990 = (n3_99990 + 1.0))) {
(void)({ const Value t236451 = self; ({ const Value t236452[] = {get(G.BIT_4571, NM(3446), SITE(147580)), Value(((X_99983 - 0.1) - (num(call(G.rnd2_4563, undefined, nullptr, uint32_t(0))) * 0.5))), ({ const Value t236453[] = {Value(0.2), Value(0.8)}; call(G.between4_4565, undefined, t236453, uint32_t(2)); }), Value((num(({ const Value t236454[] = {Value((-0.13)), Value(0.22)}; call(G.between4_4565, undefined, t236454, uint32_t(2)); })) * num(v_99986))), ({ const Value t236455[] = {Value(1.0), Value((3.0 + (4.0 * many4_99987)))}; call(G.between4_4565, undefined, t236455, uint32_t(2)); }), ({ const Value t236456[] = {Value(0.06), Value(0.26)}; call(G.between4_4565, undefined, t236456, uint32_t(2)); }), ({ const Value t236457[] = {Value(0.03), Value(0.1)}; call(G.between4_4565, undefined, t236457, uint32_t(2)); })}; invoke(t236451, NM(3449), SITE(147581), t236452, uint32_t(7)); }); });
} }
}
{ double n3_99991 = 0.0;
for (; (n3_99991 < (5.0 * many4_99987)); (n3_99991 = (n3_99991 + 1.0))) {
(void)({ const Value t236459 = self; ({ const Value t236460[] = {get(G.BIT_4571, NM(3450), SITE(147582)), Value((X_99983 - 0.2)), ({ const Value t236461[] = {Value(0.2), Value(0.6)}; call(G.between4_4565, undefined, t236461, uint32_t(2)); }), Value((num(({ const Value t236462[] = {Value((-0.4)), Value(0.1)}; call(G.between4_4565, undefined, t236462, uint32_t(2)); })) * num(v_99986))), ({ const Value t236463[] = {Value(0.5), Value(5.0)}; call(G.between4_4565, undefined, t236463, uint32_t(2)); }), ({ const Value t236464[] = {Value(0.02), Value(0.05)}; call(G.between4_4565, undefined, t236464, uint32_t(2)); }), Value(0.03)}; invoke(t236459, NM(3449), SITE(147583), t236460, uint32_t(7)); }); });
} }
if ((less(h4_99984, Value(0.3), 1) && (equal(k_99985, TX(2743)) || boxy_99988))) {
(void)({ const Value t236465 = self; ({ const Value t236466[] = {get(G.BIT_4571, NM(3451), SITE(147584)), Value((X_99983 - 0.1)), Value(0.45), Value((((-0.07) * num(v_99986)) - 0.5)), Value((2.2 + (2.0 * many4_99987))), Value((equal(k_99985, TX(766)) ? 1.2 : 0.9)), Value(0.1), Value((-4.0))}; invoke(t236465, NM(3449), SITE(147585), t236466, uint32_t(8)); }); });
}
if ((equal(k_99985, TX(13908)) && less(get(c2_99981, NM(1991), SITE(147586)), Value(20.0), 1))) {
{
(void)({ const Value t236467 = self; ({ const Value t236468[] = {get(G.BIT_4571, NM(471), SITE(147587)), Value((X_99983 - 0.1)), Value(0.3), Value(((-0.1) * num(v_99986))), Value((3.0 + (2.0 * many4_99987))), Value(0.75), Value(0.16), Value(5.0)}; invoke(t236467, NM(3449), SITE(147588), t236468, uint32_t(8)); }); });
(void)({ const Value t236469 = self; ({ const Value t236470[] = {get(G.BIT_4571, NM(390), SITE(147589)), Value((X_99983 - 0.1)), Value(0.2), Value(((-0.16) * num(v_99986))), Value((4.0 + (2.0 * many4_99987))), Value(0.5), Value(0.05), Value(9.0)}; invoke(t236469, NM(3449), SITE(147590), t236470, uint32_t(8)); }); });
}
}
if (equal(k_99985, TX(558))) {
{ double n3_99992 = 0.0;
for (; (n3_99992 < 3.0); (n3_99992 = (n3_99992 + 1.0))) {
(void)({ const Value t236472 = self; ({ const Value t236473[] = {get(G.BIT_4571, NM(1529), SITE(147591)), Value((X_99983 - 0.1)), Value((1.9 + (num(call(G.bi_4564, undefined, nullptr, uint32_t(0))) * 0.6))), Value((num(call(G.bi_4564, undefined, nullptr, uint32_t(0))) * 7.0)), ({ const Value t236474[] = {Value(3.0), Value(9.0)}; call(G.between4_4565, undefined, t236474, uint32_t(2)); }), Value(0.7), Value(0.09), Value((num(call(G.bi_4564, undefined, nullptr, uint32_t(0))) * 16.0))}; invoke(t236472, NM(3449), SITE(147592), t236473, uint32_t(8)); }); });
} }
}
if (((equal(get(c2_99981, NM(2163), SITE(147593)), Value(2.0)) && equal(k_99985, TX(2743))) && less(call(G.rnd2_4563, undefined, nullptr, uint32_t(0)), Value(0.55), 0))) {
{
(void)({ const double t236475 = 1.0; set(self, NM(441), Value(t236475), SITE(147594)); t236475; });
(void)({ const Value t236476 = self; ({ const Value t236477[] = {get(G.BIT_4571, NM(150), SITE(147595)), ({ Value t236478 = get(self, NM(321), SITE(147596)); add(t236478, get(g_99982, NM(149), SITE(147597))); }), add(get(g_99982, NM(3452), SITE(147598)), Value(0.1)), Value((-num(({ const Value t236479[] = {Value(3.0), Value(6.5)}; call(G.between4_4565, undefined, t236479, uint32_t(2)); })))), ({ const Value t236480[] = {Value(1.5), Value(3.2)}; call(G.between4_4565, undefined, t236480, uint32_t(2)); }), get(g_99982, NM(3452), SITE(147599)), get(g_99982, NM(3452), SITE(147600)), Value(1.0)}; invoke(t236476, NM(3449), SITE(147601), t236477, uint32_t(8)); }); });
}
}
if ((less(h4_99984, Value(0.75), 1) && !truthy(get(c2_99981, NM(211), SITE(147602))))) {
{ double n3_99993 = 0.0;
for (; (n3_99993 < 3.0); (n3_99993 = (n3_99993 + 1.0))) {
(void)({ const Value t236482 = self; ({ const Value t236483[] = {get(G.BIT_4571, NM(979), SITE(147603)), Value(((X_99983 + 0.6) + (n3_99993 * 0.5))), Value(1.1), Value((num(({ const Value t236484[] = {Value(0.05), Value(0.22)}; call(G.between4_4565, undefined, t236484, uint32_t(2)); })) * num(v_99986))), ({ const Value t236485[] = {Value(2.5), Value(6.0)}; call(G.between4_4565, undefined, t236485, uint32_t(2)); }), Value(0.31), Value(0.1), Value((num(call(G.bi_4564, undefined, nullptr, uint32_t(0))) * 6.0))}; invoke(t236482, NM(3449), SITE(147604), t236483, uint32_t(8)); }); });
} }
}
{ double n3_99994 = 0.0;
for (; (n3_99994 < ((12.0 * many4_99987) + 3.0)); (n3_99994 = (n3_99994 + 1.0))) {
(void)({ const Value t236487 = self; ({ const Value t236488[] = {Value(5.0), Value((X_99983 - num(call(G.rnd2_4563, undefined, nullptr, uint32_t(0))))), Value((0.1 + (num(call(G.rnd2_4563, undefined, nullptr, uint32_t(0))) * 0.5))), Value(((num(call(G.bi_4564, undefined, nullptr, uint32_t(0))) * 3.0) - 1.0)), Value((num(call(G.rnd2_4563, undefined, nullptr, uint32_t(0))) * 2.2)), ({ const Value t236489[] = {Value(1.2), Value(2.6)}; call(G.between4_4565, undefined, t236489, uint32_t(2)); }), Value(1.1)}; invoke(t236487, NM(1018), SITE(147605), t236488, uint32_t(7)); }); });
} }
{ double n3_99995 = 0.0;
for (; (n3_99995 < (16.0 * many4_99987)); (n3_99995 = (n3_99995 + 1.0))) {
(void)({ const Value t236491 = self; ({ const Value t236492[] = {Value((X_99983 - 0.1)), ({ const Value t236493[] = {Value(0.15), Value(0.7)}; call(G.between4_4565, undefined, t236493, uint32_t(2)); }), Value(((-num(({ const Value t236494[] = {Value(0.05), Value(0.35)}; call(G.between4_4565, undefined, t236494, uint32_t(2)); }))) * num(v_99986))), ({ const Value t236495[] = {Value(0.0), Value(5.0)}; call(G.between4_4565, undefined, t236495, uint32_t(2)); }), ({ const Value t236496[] = {Value(0.2), Value(0.6)}; call(G.between4_4565, undefined, t236496, uint32_t(2)); })}; invoke(t236491, NM(3453), SITE(147606), t236492, uint32_t(5)); }); });
} }
return Value(less(get(self, NM(441), SITE(147607)), Value(0.0), 1));
}
// japan 140545
Value w16872(const Call& c) { (void)c;     Value R6_100097 = c[0]; 
return (truthy(get(R6_100097, NM(1758), SITE(147851))) ? listed({listed({Value(900.0), Value(600.0), Value(330.0), Value(1.0)}), listed({Value(1800.0), Value(900.0), Value(330.0), Value(0.6)}), listed({Value(3600.0), Value(1800.0), Value(330.0), Value(0.34)})}) : null);
}
// function 142152
Value w17116(const Call& c) { (void)c;   const Value d_101300 = c.fn->held_()[0]; const Value s2_101299 = c.fn->held_()[1];  Value g_101302 = c[0]; 
return Value((less(d_101300, Value(0.0), 0) ? (({ Value t239385 = get(g_101302, NM(129), SITE(150038)); less(t239385, Value((num(s2_101299) - 32.0)), 1); }) && less(get(g_101302, NM(60), SITE(150039)), s2_101299, 0)) : (({ Value t239386 = get(g_101302, NM(60), SITE(150040)); less(t239386, add(s2_101299, Value(32.0)), 0); }) && less(get(g_101302, NM(129), SITE(150041)), s2_101299, 1))));
}
// work 142489
Value w17169(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_101689 = c[0]; Value most2_101690 = c[1]; Value t239981 = c[2]; if (t239981.undef()) t239981 = Value(7.0); Value budget_101691 = t239981; Value t239982 = c[3]; if (t239982.undef()) t239982 = Value(0.0); Value lead_101692 = t239982; 
Value t0_101693 = ({ const Value t239983 = global(NM(218), SITE(150585)); invoke(t239983, NM(219), SITE(150586), nullptr, uint32_t(0)); });
Value n3_101694 = ({ const Value t239984 = get(self, NM(268), SITE(150587)); ({ const Value t239985[] = {Value(8.0)}; invoke(t239984, NM(1544), SITE(150588), t239985, uint32_t(1)); }); });
if (truthy(get(self, NM(606), SITE(150589)))) {
{
(void)(n3_101694 = ({ Value t239988 = n3_101694; add(t239988, ({ const Value t239986 = get(self, NM(606), SITE(150590)); ({ const Value t239987[] = {self, s2_101689, Value((num(budget_101691) * 0.7))}; invoke(t239986, NM(1288), SITE(150591), t239987, uint32_t(3)); }); })); }));
if (less(Value((num(({ const Value t239989 = global(NM(218), SITE(150592)); invoke(t239989, NM(219), SITE(150593), nullptr, uint32_t(0)); })) - num(t0_101693))), budget_101691, 1)) {
return n3_101694;
}
}
}
for (Walk t239990(({ const Value t239991 = get(self, NM(450), SITE(150594)); invoke(t239991, NM(1411), SITE(150595), nullptr, uint32_t(0)); })); t239990.next();) { Value q2_101696 = t239990.now();
if ((((!truthy(get(q2_101696, NM(1815), SITE(150596))) && !truthy(({ const Value t239993 = get(get(self, NM(4), SITE(150597)), NM(482), SITE(150598)); !truthy(t239993) ? t239993 : ({ const Value t239992[] = {get(self, NM(4), SITE(150599)), add(get(q2_101696, NM(103), SITE(150600)), Value(50.0))}; call(G.near11_4615, undefined, t239992, uint32_t(2)); }); }))) && ({ Value t239995 = ({ Value t239994 = get(q2_101696, NM(103), SITE(150601)); add(t239994, Value(G.PIECE_4679)); }); less(t239995, Value(((num(s2_101689) - 10.0) + Jmin(0.0, num(lead_101692)))), 1); })) && ((num(get(q2_101696, NM(103), SITE(150602))) - num(s2_101689)) < (330.0 + Jmax(0.0, num(lead_101692)))))) {
{
(void)({ const bool t239996 = true; set(q2_101696, NM(1815), Value(t239996), SITE(150603)); t239996; });
(void)({ const Value t239997 = get(self, NM(1049), SITE(150604)); ({ const Value t239998[] = {self, q2_101696, G.NEARD_4694, made(SHAPE(2337), {({ const Value t240001 = ({ const Value t239999 = get(q2_101696, NM(100), SITE(150605)); ({ const Value t240000[] = {Value(function(w17170, "", 1, {}, 2))}; invoke(t239999, NM(70), SITE(150606), t240000, uint32_t(1)); }); }); ({ const Value t240002[] = {(truthy(get(self, NM(606), SITE(150611))) ? ({ const Value t240003 = get(self, NM(606), SITE(150607)); ({ const Value t240004[] = {get(q2_101696, NM(103), SITE(150608)), add(get(q2_101696, NM(103), SITE(150609)), Value(100.0))}; invoke(t240003, NM(1815), SITE(150610), t240004, uint32_t(2)); }); }) : Value(array()))}; invoke(t240001, NM(358), SITE(150612), t240002, uint32_t(1)); }); }), ({ const Value t240005 = get(q2_101696, NM(100), SITE(150613)); ({ const Value t240006[] = {Value(function(w17171, "", 1, {}, 2))}; invoke(t240005, NM(70), SITE(150614), t240006, uint32_t(1)); }); }), ({ const Value t240007 = get(q2_101696, NM(100), SITE(150615)); ({ const Value t240008[] = {Value(function(w17172, "", 1, {}, 2))}; invoke(t240007, NM(70), SITE(150616), t240008, uint32_t(1)); }); })})}; invoke(t239997, NM(222), SITE(150617), t239998, uint32_t(4)); }); });
if ((less((n3_101694 = Value((num(n3_101694) + 1.0))), Value(2.0), 1) && less(Value((num(({ const Value t240009 = global(NM(218), SITE(150618)); invoke(t240009, NM(219), SITE(150619), nullptr, uint32_t(0)); })) - num(t0_101693))), budget_101691, 1))) {
return n3_101694;
}
}
}
}
Value all6_101695 = Value(array());
for (Walk t240010(({ const Value t240011 = get(self, NM(450), SITE(150620)); invoke(t240011, NM(1411), SITE(150621), nullptr, uint32_t(0)); })); t240010.next();) { Value q2_101700 = t240010.now();
for (Walk t240012(get(q2_101700, NM(663), SITE(150622))); t240012.next();) { Value i_101701 = t240012.now();
{
if (truthy(get(i_101701, NM(1890), SITE(150623)))) {
continue;
}
double d_101702 = (num(get(i_101701, NM(477), SITE(150624))) - num(s2_101689)); Value want_101703 = (truthy(({ Value t240015; t240015 = ({ const Value t240016 = get(i_101701, NM(1820), SITE(150628)); if (t240016.none()) goto L240014; get(t240016, NM(3108), SITE(150629)); }); L240014: t240015; })) ? get(i_101701, NM(702), SITE(150625)) : ({ const Value t240013[] = {Value(Jmax(num((equal(get(i_101701, NM(83), SITE(150627)), TX(272)) ? get(i_101701, NM(493), SITE(150626)) : Value(0.0))), (d_101702 - Jmax(0.0, num(lead_101692)))))}; call(G.levelAt_4692, undefined, t240013, uint32_t(1)); }));
if (truthy(({ const bool t240020 = (d_101702 < Jmin((-60.0), num(lead_101692))); t240020 ? Value(t240020) : ({ const Value t240019 = ({ const Value t240017 = get(i_101701, NM(1072), SITE(150630)); !truthy(t240017) ? t240017 : Value(less(get(i_101701, NM(702), SITE(150631)), want_101703, 3)); }); !truthy(t240019) ? t240019 : Value(!truthy(({ const Value t240018 = get(i_101701, NM(456), SITE(150632)); !truthy(t240018) ? t240018 : Value((d_101702 < 700.0)); }))); }); }))) {
continue;
}
(void)({ const Value t240021 = all6_101695; ({ const Value t240022[] = {listed({Value(({ double t240025 = (truthy(get(i_101701, NM(1072), SITE(150635))) ? (less(get(i_101701, NM(702), SITE(150633)), want_101703, 0) ? 300.0 : 2500.0) : ({ double t240023 = (equal(get(i_101701, NM(83), SITE(150634)), TX(13921)) ? 60.0 : 0.0); (t240023 + (((d_101702 < 0.0) && less(lead_101692, Value(0.0), 3)) ? 90.0 : 0.0)); })); (t240025 + (std::fabs(d_101702) * (truthy(({ const Value t240024 = get(i_101701, NM(1072), SITE(150636)); !truthy(t240024) ? t240024 : Value(less(get(i_101701, NM(702), SITE(150637)), want_101703, 0)); })) ? 0.5 : 1.0))); })), i_101701, q2_101700, (truthy(get(i_101701, NM(1072), SITE(150639))) ? Value(Jmax(num(want_101703), num(get(i_101701, NM(702), SITE(150638))))) : want_101703)})}; invoke(t240021, NM(2), SITE(150640), t240022, uint32_t(1)); }); });
}
}
}
(void)({ const Value t240026 = all6_101695; ({ const Value t240027[] = {Value(function(w17173, "", 2, {}, 2))}; invoke(t240026, NM(78), SITE(150641), t240027, uint32_t(1)); }); });
for (Walk t240028(all6_101695); t240028.next();) { const Value t240029 = listOf(t240028.now()); Value i_101706 = element(t240029, 1.0); Value q2_101707 = element(t240029, 2.0); Value l_101708 = element(t240029, 3.0);
{
if ((less(n3_101694, most2_101690, 3) || less(Value((num(({ const Value t240030 = global(NM(218), SITE(150642)); invoke(t240030, NM(219), SITE(150643), nullptr, uint32_t(0)); })) - num(t0_101693))), budget_101691, 1))) {
break;
}
(void)({ const Value t240031 = self; ({ const Value t240032[] = {i_101706, q2_101707, l_101708}; invoke(t240031, NM(1455), SITE(150644), t240032, uint32_t(3)); }); });
(n3_101694 = Value((num(n3_101694) + 1.0)));
}
}
(void)({ const double t240034 = Jmax(0.0, ({ Value t240033 = lengthOf(all6_101695, SITE(150645)); (num(t240033) - num(n3_101694)); })); set(self, NM(1713), Value(t240034), SITE(150646)); t240034; });
return n3_101694;
}
// function 142557
Value w17181(const Call& c) { (void)c;   const Value i_101712 = c.fn->held_()[0];  Value K2_101753 = c[0]; 
return (truthy(get(i_101712, NM(776), SITE(151248))) ? ({ const Value t240470 = K2_101753; ({ const Value t240471[] = {get(i_101712, NM(495), SITE(151244))}; invoke(t240470, NM(1482), SITE(151245), t240471, uint32_t(1)); }); }) : ({ const Value t240472 = K2_101753; ({ const Value t240473[] = {get(i_101712, NM(495), SITE(151246)), Value(function(w17182, "", 0, {}, 2))}; invoke(t240472, NM(653), SITE(151247), t240473, uint32_t(2)); }); }));
}
// terrace 142878
Value w17210(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_101968 = c[0]; Value out10_101969 = c[1]; 
Value c2_101970 = get(i_101968, NM(1820), SITE(151577)); Value L5_101971 = ({ const Value t240717[] = {Value(60.0)}; construct(G.Heap_4714, t240717, uint32_t(1)); }); Value sg_101972 = get(i_101968, NM(271), SITE(151578)); Value F6_101973 = get(i_101968, NM(191), SITE(151579)); double x02_101974 = (num(({ Value t240718 = get(i_101968, NM(677), SITE(151580)); add(t240718, get(c2_101970, NM(321), SITE(151581))); })) - 0.5); Value x12_101975 = add(({ Value t240719 = get(i_101968, NM(677), SITE(151582)); add(t240719, get(c2_101970, NM(322), SITE(151583))); }), Value(0.5)); Value p0_101976 = ({ const Value t240720 = self; ({ const Value t240721[] = {get(i_101968, NM(477), SITE(151584)), out10_101969}; invoke(t240720, NM(178), SITE(151585), t240721, uint32_t(2)); }); }); Value C7_101977 = ({ const Value t240722 = self; ({ const Value t240723[] = {get(({ const Value t240724 = self; ({ const Value t240725[] = {get(i_101968, NM(477), SITE(151586)), ({ const Value t240726 = self; ({ const Value t240727[] = {p0_101976, get(i_101968, NM(677), SITE(151587))}; invoke(t240726, NM(1807), SITE(151588), t240727, uint32_t(2)); }); }), F6_101973, sg_101972}; invoke(t240724, NM(1787), SITE(151589), t240725, uint32_t(4)); }); }), NM(186), SITE(151590))}; invoke(t240722, NM(584), SITE(151591), t240723, uint32_t(1)); }); });
Value land2_101979 = Value(function(w17212, "land2", 2, {out10_101969, sg_101972, self}, 2)); Value pt_101980 = Value(function(w17213, "pt", 3, {out10_101969, self}, 2)); Value W9_101981 = Value(function(w17214, "W9", 2, {}, 2));
double n3_101983 = 6.0; double near15_101984 = (num(get(i_101968, NM(477), SITE(151592))) - 1.6); Value far8_101985 = add(get(i_101968, NM(477), SITE(151593)), Value(7.0));
{ double e_102011 = 0.0;
for (; (e_102011 < n3_101983); (e_102011 = (e_102011 + 1.0))) {
{
Value a2_102012 = ({ const Value t240729[] = {Value(x02_101974), x12_101975, Value((e_102011 / n3_101983))}; call(G.mix3_265, undefined, t240729, uint32_t(3)); }); Value b_102013 = ({ const Value t240730[] = {Value(x02_101974), x12_101975, Value(((e_102011 + 1.0) / n3_101983))}; call(G.mix3_265, undefined, t240730, uint32_t(3)); });
(void)({ Value t240731 = listed({Value(near15_101984), a2_102012, F6_101973}); Value t240732 = listed({Value(near15_101984), b_102013, F6_101973}); Value t240733 = listed({far8_101985, b_102013, F6_101973}); f17215(t240731, t240732, t240733, listed({far8_101985, a2_102012, F6_101973}), 1.03, L5_101971, pt_101980, C7_101977, W9_101981); });
(void)({ Value t240734 = f17217(Value(near15_101984), a2_102012, (-1.0), Value(0.0), F6_101973, land2_101979); Value t240735 = f17217(Value(near15_101984), b_102013, (-1.0), Value(0.0), F6_101973, land2_101979); Value t240736 = listed({Value(near15_101984), b_102013, F6_101973}); f17215(t240734, t240735, t240736, listed({Value(near15_101984), a2_102012, F6_101973}), 0.9, L5_101971, pt_101980, C7_101977, W9_101981); });
}
} }
for (Walk t240737(listed({listed({Value(x02_101974), Value((-1.0))}), listed({x12_101975, Value(1.0)})})); t240737.next();) { const Value t240738 = listOf(t240737.now()); Value x_102014 = element(t240738, 0.0); Value d_102015 = element(t240738, 1.0);
{
Value a2_102016 = f17217(Value(near15_101984), x_102014, 0.0, d_102015, F6_101973, land2_101979); Value b_102017 = f17217(far8_101985, x_102014, 0.0, d_102015, F6_101973, land2_101979);
(void)({ Value t240739 = listed({far8_101985, x_102014, F6_101973}); Value t240740 = listed({Value(near15_101984), x_102014, F6_101973}); f17215(a2_102016, b_102017, t240739, t240740, (less(d_102015, Value(0.0), 0) ? 0.84 : 0.98), L5_101971, pt_101980, C7_101977, W9_101981); });
Value q2_102018 = f17217(Value(near15_101984), x_102014, (-1.0), Value(0.0), F6_101973, land2_101979);
(void)({ Value t240741 = listed({Value(near15_101984), x_102014, F6_101973}); f17215(q2_102018, a2_102016, t240741, listed({Value(near15_101984), x_102014, F6_101973}), 0.88, L5_101971, pt_101980, C7_101977, W9_101981); });
}
}
(void)({ const Value t240745 = ({ const Value t240742 = get(self, NM(522), SITE(151594)); ({ const Value t240743[] = {TX(1968), ({ const Value t240744 = L5_101971; invoke(t240744, NM(235), SITE(151595), nullptr, uint32_t(0)); })}; invoke(t240742, NM(1889), SITE(151596), t240743, uint32_t(2)); }); }); set(i_101968, NM(568), t240745, SITE(151597)); t240745; });
return undefined;
}
// function 142886
Value w17216(const Call& c) { (void)c;   const double k_102002 = num(c.fn->held_()[0]);  Value v_102003 = c[0]; 
return Value((num(v_102003) * k_102002));
}
// function 146102
Value w17486(const Call& c) { (void)c;   const Value x_103185 = c.fn->held_()[0]; const Value PX_103189 = c.fn->held_()[1]; const double r4_103187 = num(c.fn->held_()[2]);  Value X__103191 = c[0]; Value z__103192 = c[1]; 
return add(x_103185, Value(((num(({ const Value t243590[] = {X__103191, z__103192}; call(PX_103189, undefined, t243590, uint32_t(2)); })) - num(x_103185)) * r4_103187)));
}
// function 147236
Value w17571(const Call& c) { (void)c;     Value i_103818 = c[0]; 
return Value(equal(get(i_103818, NM(83), SITE(155429)), TX(495)));
}
// function 148967
Value w17700(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value K2_104513 = c.fn->held_()[0]; const Value s2_104482 = c.fn->held_()[1]; const Value time_104487 = c.fn->held_()[2];   
return ({ const Value t247464 = get(self, NM(3604), SITE(157561)); ({ const Value t247465[] = {self, K2_104513, s2_104482, time_104487}; invoke(t247464, NM(451), SITE(157562), t247465, uint32_t(4)); }); });
}
// unlike 149854
Value w17806(const Call& c) { (void)c;     Value a2_105167 = c[0]; Value b_105168 = c[1]; 
if (({ Value t248661 = get(a2_105167, NM(664), SITE(158572)); !equal(t248661, get(b_105168, NM(664), SITE(158573))); })) {
return Value(true);
}
if (truthy(get(a2_105167, NM(664), SITE(158574)))) {
return Value(false);
}
double most2_105169 = 0.0;
for (Walk t248662(listed({TX(1718), TX(14021), TX(1968), TX(3062)})); t248662.next();) { Value k_105170 = t248662.now();
(void)(most2_105169 = ({ double t248668 = most2_105169; Jmax(t248668, ({ double t248667 = ({ double t248665 = std::fabs(({ Value t248663 = element(element(a2_105167, k_105170), 0.0); (num(t248663) - num(element(element(b_105168, k_105170), 0.0))); })); (t248665 + std::fabs(({ Value t248664 = element(element(a2_105167, k_105170), 1.0); (num(t248664) - num(element(element(b_105168, k_105170), 1.0))); }))); }); (t248667 + std::fabs(({ Value t248666 = element(element(a2_105167, k_105170), 2.0); (num(t248666) - num(element(element(b_105168, k_105170), 2.0))); }))); })); }));
}
return Value((most2_105169 > 24.0));
}
// layers 149907
Value w17812(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value W9_105189 = c[0]; Value H7_105190 = c[1]; Value k_105191 = c[2]; Value hy2_105192 = c[3]; Value i_105193 = c[4]; Value paint4_105194 = c[5]; Value L5_105195 = c[6]; Value own9_105196 = c[7]; Value t248706 = c[8]; if (t248706.undef()) t248706 = Value((num(W9_105189) / 2.0)); Value cx_105197 = t248706; Value t248707 = c[9]; if (t248707.undef()) t248707 = get(self, NM(158), SITE(158631)); Value back6_105198 = t248707; Value t248708 = c[10]; if (t248708.undef()) t248708 = get(self, NM(68), SITE(158632)); Value rim4_105199 = t248708; Value t248709 = c[11]; if (t248709.undef()) t248709 = get(self, NM(3705), SITE(158633)); Value behind6_105200 = t248709; 
Value E2_105201 = element(G.ENDS_940, i_105193); Value C7_105202 = get(E2_105201, NM(1573), SITE(158634)); Value drawn2_105203 = (truthy(get(C7_105202, NM(1304), SITE(158635))) ? ({ Obj* t248710 = object(2); copyInto(t248710, C7_105202); t248710->put(NM(271), TX(9)); Value{t248710}; }) : C7_105202); Value f3_105204 = ({ const Value t248711 = self; ({ const Value t248712[] = {L5_105195}; invoke(t248711, NM(372), SITE(158636), t248712, uint32_t(1)); }); }); Value out10_105205 = Value(function(w17813, "out10", 1, {L5_105195}, 2)); const Value t248717 = listOf((truthy(lengthOf(G.COLOUR_943, SITE(158640))) ? listed({({ const Value t248713[] = {get(paint4_105194, NM(186), SITE(158637))}; call(G.hex11_4965, undefined, t248713, uint32_t(1)); }), (truthy(({ const Value t248716[] = {paint4_105194, Value(!!truthy(get(E2_105201, NM(212), SITE(158639))))}; call(G.second2_942, undefined, t248716, uint32_t(2)); })) ? ({ const Value t248714[] = {({ const Value t248715[] = {paint4_105194, Value(!!truthy(get(E2_105201, NM(212), SITE(158638))))}; call(G.second2_942, undefined, t248715, uint32_t(2)); })}; call(G.hex11_4965, undefined, t248714, uint32_t(1)); }) : null)}) : Value(array()))); Value body3_105206 = element(t248717, 0.0); Value trim2_105207 = element(t248717, 1.0); Value o_105208 = made(SHAPE(2437), {body3_105206, trim2_105207, behind6_105200, Value(array())});
if (equal(back6_105198, get(self, NM(158), SITE(158641)))) {
(void)({ const Value t248718 = get(o_105208, NM(2505), SITE(158642)); set(self, NM(2505), t248718, SITE(158643)); t248718; });
}
(void)({ const Value t248719 = W9_105189; set(back6_105198, NM(29), t248719, SITE(158644)); t248719; });
(void)({ const Value t248720 = H7_105190; set(back6_105198, NM(42), t248720, SITE(158645)); t248720; });
Value c2_105209 = ({ const Value t248721[] = {back6_105198}; call(G.blank2_4964, undefined, t248721, uint32_t(1)); });
(void)({ const Value t248722 = c2_105209; ({ const Value t248723[] = {(truthy(get(C7_105202, NM(1304), SITE(158646))) ? Value((-num(k_105191))) : k_105191), Value(0.0), Value(0.0), Value((-num(k_105191))), cx_105197, hy2_105192}; invoke(t248722, NM(118), SITE(158647), t248723, uint32_t(6)); }); });
Value tall2_105210 = ({ const Value t248724[] = {made(SHAPE(618), {W9_105189, H7_105190})}; call(G.upright3_4966, undefined, t248724, uint32_t(1)); }); Value P15_105211 = ({ const Value t248725[] = {c2_105209, o_105208, f3_105204}; construct(G.Tinted_4974, t248725, uint32_t(3)); }); Value O2_105212 = ({ const Value t248726[] = {c2_105209, o_105208, out10_105205}; construct(G.Tinted_4974, t248726, uint32_t(3)); }); Value S44_105213 = (truthy(get(E2_105201, NM(212), SITE(158648))) ? null : f368(i_105193, drawn2_105203, P15_105211, O2_105212));
if (truthy(get(self, NM(434), SITE(158649)))) {
{
(void)({ const Value t248727 = c2_105209; invoke(t248727, NM(35), SITE(158650), nullptr, uint32_t(0)); });
(void)({ const Value t248728 = c2_105209; ({ const Value t248729[] = {Value(0.0), Value((-num(get(self, NM(434), SITE(158651)))))}; invoke(t248728, NM(187), SITE(158652), t248729, uint32_t(2)); }); });
}
}
(void)({ const Value t248730 = c2_105209; invoke(t248730, NM(35), SITE(158653), nullptr, uint32_t(0)); });
(void)({ Value t248732; t248732 = ({ const Value t248733 = S44_105213; if (t248733.none()) goto L248731; ({ const Value t248734[] = {c2_105209, TX(1562)}; invoke(t248733, NM(121), SITE(158654), t248734, uint32_t(2)); }); }); L248731: t248732; });
if (truthy(get(C7_105202, NM(2435), SITE(158655)))) {
{
(void)({ const bool t248735 = !truthy(get(E2_105201, NM(212), SITE(158656))); set(O2_105212, NM(1264), Value(t248735), SITE(158657)); t248735; });
(void)({ const Value t248736 = C7_105202; ({ const Value t248737[] = {O2_105212}; invoke(t248736, NM(2435), SITE(158658), t248737, uint32_t(1)); }); });
(void)({ const bool t248738 = false; set(O2_105212, NM(1264), Value(t248738), SITE(158659)); t248738; });
}
}
(void)f5266(O2_105212, get(own9_105196, NM(1136), SITE(158660)));
(void)({ const Value t248739 = c2_105209; invoke(t248739, NM(40), SITE(158661), nullptr, uint32_t(0)); });
if (!truthy(get(E2_105201, NM(212), SITE(158662)))) {
(void)({ const Value t248740 = P15_105211; ({ const Value t248741[] = {TX(14022), TX(70)}; invoke(t248740, NM(116), SITE(158663), t248741, uint32_t(2)); }); });
}
(void)({ const Value t248742 = c2_105209; invoke(t248742, NM(35), SITE(158664), nullptr, uint32_t(0)); });
(void)({ Value t248744; t248744 = ({ const Value t248745 = S44_105213; if (t248745.none()) goto L248743; ({ const Value t248746[] = {c2_105209, TX(14003)}; invoke(t248745, NM(121), SITE(158665), t248746, uint32_t(2)); }); }); L248743: t248744; });
{
Value up6_105217 = (truthy(({ const Value t248750 = ({ const Value t248748 = G.OWN7_4969; ({ const Value t248749[] = {i_105193}; invoke(t248748, NM(84), SITE(158666), t248749, uint32_t(1)); }); }); truthy(t248750) ? t248750 : get(E2_105201, NM(212), SITE(158667)); })) ? (truthy(tall2_105210) ? ({ const Value t248747 = element(G.TOP10_4970, i_105193); !t248747.none() ? t248747 : Value(90.0); }) : Value(90.0)) : Value(15.0));
(void)({ const Value t248751 = c2_105209; invoke(t248751, NM(119), SITE(158668), nullptr, uint32_t(0)); });
(void)({ const Value t248752 = c2_105209; ({ const Value t248753[] = {Value((-300.0)), Value((-300.0)), Value(600.0), add(Value(300.0), up6_105217)}; invoke(t248752, NM(120), SITE(158669), t248753, uint32_t(4)); }); });
(void)({ const Value t248754 = c2_105209; invoke(t248754, NM(121), SITE(158670), nullptr, uint32_t(0)); });
}
(void)({ const Value t248755 = C7_105202; ({ const Value t248756[] = {P15_105211}; invoke(t248755, NM(1161), SITE(158671), t248756, uint32_t(1)); }); });
(void)({ const Value t248757 = c2_105209; invoke(t248757, NM(40), SITE(158672), nullptr, uint32_t(0)); });
if (truthy(get(E2_105201, NM(212), SITE(158673)))) {
(void)({ const Value t248758[] = {P15_105211, i_105193}; call(G.seatOf2_4976, undefined, t248758, uint32_t(2)); });
} else {
(void)({ const Value t248759[] = {P15_105211, i_105193, C7_105202}; call(G.foot5_4975, undefined, t248759, uint32_t(3)); });
}
(void)({ Value t248761; t248761 = ({ const Value t248762 = S44_105213; if (t248762.none()) goto L248760; ({ const Value t248763[] = {tall2_105210}; invoke(t248762, NM(451), SITE(158674), t248763, uint32_t(1)); }); }); L248760: t248761; });
if (truthy(get(self, NM(434), SITE(158675)))) {
(void)({ const Value t248764 = c2_105209; invoke(t248764, NM(40), SITE(158676), nullptr, uint32_t(0)); });
}
if ((((!truthy(tall2_105210) && !truthy(get(E2_105201, NM(212), SITE(158677)))) && !truthy(({ Value t248766; t248766 = ({ const Value t248767 = element(G.ART2_708, i_105193); if (t248767.none()) goto L248765; get(t248767, NM(137), SITE(158678)); }); L248765: t248766; }))) && !truthy(get(C7_105202, NM(137), SITE(158679))))) {
(void)({ double t248768 = (num(hy2_105192) / num(k_105191)); f375(P15_105211, i_105193, t248768, get(drawn2_105203, NM(271), SITE(158680))); });
}
(void)({ const Value t248769 = c2_105209; ({ const Value t248770[] = {k_105191, Value(0.0), Value(0.0), k_105191, cx_105197, hy2_105192}; invoke(t248769, NM(118), SITE(158681), t248770, uint32_t(6)); }); });
(void)({ const Value t248771 = get(self, NM(2358), SITE(158682)); ({ const Value t248772[] = {c2_105209, get(own9_105196, NM(524), SITE(158683)), ({ const Value t248773[] = {i_105193, C7_105202}; call(G.chief_236, undefined, t248773, uint32_t(2)); })}; invoke(t248771, NM(572), SITE(158684), t248772, uint32_t(3)); }); });
(void)({ const Value t248774 = get(self, NM(2358), SITE(158685)); ({ const Value t248775[] = {c2_105209, ({ Obj* t248776 = object(3); t248776->put(NM(372), f3_105204); t248776->put(NM(152), k_105191); copyInto(t248776, own9_105196); Value{t248776}; })}; invoke(t248774, NM(193), SITE(158686), t248775, uint32_t(2)); }); });
(void)({ const Value t248777 = c2_105209; invoke(t248777, NM(40), SITE(158687), nullptr, uint32_t(0)); });
double R6_105214 = ({ const double t248778 = std::ceil((num((truthy(get(E2_105201, NM(212), SITE(158690))) ? Value(92.0) : add(get(get(C7_105202, NM(150), SITE(158688)), NM(61), SITE(158689)), Value(3.0)))) * num(k_105191))); set(self, NM(329), Value(t248778), SITE(158691)); t248778; });
(void)({ const double t248780 = ({ const double t248779 = (R6_105214 * 2.0); set(rim4_105199, NM(42), Value(t248779), SITE(158692)); t248779; }); set(rim4_105199, NM(29), Value(t248780), SITE(158693)); t248780; });
Value r4_105215 = ({ const Value t248781[] = {rim4_105199}; call(G.blank2_4964, undefined, t248781, uint32_t(1)); });
(void)({ const Value t248782 = r4_105215; ({ const Value t248783[] = {k_105191, Value(0.0), Value(0.0), Value((-num(k_105191))), Value(R6_105214), Value(R6_105214)}; invoke(t248782, NM(118), SITE(158694), t248783, uint32_t(6)); }); });
(void)({ const bool t248784 = true; set(o_105208, NM(1055), Value(t248784), SITE(158695)); t248784; });
(void)({ const Value t248785 = get(C7_105202, NM(150), SITE(158696)); ({ const Value t248786[] = {({ const Value t248787[] = {r4_105215, o_105208, f3_105204}; construct(G.Tinted_4974, t248787, uint32_t(3)); })}; invoke(t248785, NM(451), SITE(158697), t248786, uint32_t(1)); }); });
(void)({ const Value t248788 = r4_105215; invoke(t248788, NM(40), SITE(158698), nullptr, uint32_t(0)); });
return undefined;
}
// lump2 150473
Value w17851(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value A3_105479 = c.fn->held_()[0]; const double cb_105485 = num(c.fn->held_()[1]); const double sb_105486 = num(c.fn->held_()[2]);  Value r4_105510 = c[0]; Value off3_105511 = c[1]; 
double u_105512 = ({ Value t249674 = ({ Value t249673 = get(A3_105479, NM(125), SITE(159531)); add(t249673, Value((cb_105485 * num(r4_105510)))); }); (num(t249674) - (sb_105486 * num(off3_105511))); }); Value w_105513 = ({ Value t249676 = ({ Value t249675 = get(A3_105479, NM(4), SITE(159532)); add(t249675, Value((sb_105486 * num(r4_105510)))); }); add(t249676, Value((cb_105485 * num(off3_105511)))); });
if ((less(({ const Value t249677 = get(self, NM(124), SITE(159533)); ({ const Value t249678[] = {Value(u_105512), w_105513}; invoke(t249677, NM(673), SITE(159534), t249678, uint32_t(2)); }); }), Value(0.0), 1) && less(w_105513, get(get(self, NM(124), SITE(159535)), NM(703), SITE(159536)), 0))) {
(void)({ const Value t249679 = self; ({ const Value t249680[] = {Value(u_105512), w_105513, Value((0.2 + (0.25 * num(({ const Value t249681 = self; invoke(t249681, NM(1125), SITE(159537), nullptr, uint32_t(0)); }))))), Value(0.0)}; invoke(t249679, NM(3720), SITE(159538), t249680, uint32_t(4)); }); });
}
return undefined;
}
// clip 151957
Value w17951(const Call& c) { (void)c;     Value x_106040 = c[0]; Value keys4_106041 = c[1]; Value first4_106042 = c[2]; 
return made(SHAPE(2455), {TX(14032), x_106040, keys4_106041, get(element(keys4_106041, (num(lengthOf(keys4_106041, SITE(160208))) - 1.0)), NM(174), SITE(160209)), first4_106042});
}
// function 155985
Value w18280(const Call& c) { Globals& G = *now_; (void)c;   const Value i_108008 = c.fn->held_()[0];  Value p_108032 = c[0]; Value n3_108033 = c[1]; 
return glue({TX(14232), n3_108033, TX(2981), ({ const Value t256980[] = {get(p_108032, NM(126), SITE(166062))}; call(G.h_5154, undefined, t256980, uint32_t(1)); }), TX(2980), Value(equal(p_108032, ({ const Value t256981[] = {i_108008}; call(G.worn_383, undefined, t256981, uint32_t(1)); }))), TX(5155), (equal(p_108032, ({ const Value t256982[] = {i_108008}; call(G.worn_383, undefined, t256982, uint32_t(1)); })) ? TX(2612) : TX(2)), TX(5097), ({ const Value t256983[] = {p_108032}; call(G.chip2_5156, undefined, t256983, uint32_t(1)); }), TX(5149)});
}
// function 155995
Value w18284(const Call& c) { (void)c;     Value o_108040 = c[0]; 
return ({ const Value t256988 = get(o_108040, NM(2090), SITE(166064)); ({ const Value t256989[] = {Value(3.0)}; invoke(t256988, NM(437), SITE(166065), t256989, uint32_t(1)); }); });
}
// done2 156074
Value w18293(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  Box* over25_108059 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value c2_108055 = c.fn->held_()[1]; const Value f3_108058 = c.fn->held_()[2];  Value keep4_108061 = c[0]; 
if (truthy(over25_108059->v)) {
return undefined;
}
(void)(over25_108059->v = Value(true));
if (truthy(keep4_108061)) {
(void)f5404(c2_108055, get(f3_108058, NM(114), SITE(166161)));
}
(void)({ const Value t257083 = f3_108058; invoke(t257083, NM(1399), SITE(166162), nullptr, uint32_t(0)); });
(void)({ const Value t257084 = self; ({ const Value t257085[] = {get(self, NM(495), SITE(166163))}; invoke(t257084, NM(137), SITE(166164), t257085, uint32_t(1)); }); });
(void)({ Value t257087; t257087 = ({ const Value t257088 = get(self, NM(3851), SITE(166165)); const Value t257089 = get(t257088, NM(2307), SITE(166166)); if (t257089.none()) goto L257086; call(t257089, t257088, nullptr, uint32_t(0)); }); L257086: t257087; });
return undefined;
}
// word 158435
Value w18494(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_108918 = c[0]; 
if ((!truthy(get(self, NM(2526), SITE(168658))) || !truthy(get(self, NM(760), SITE(168659))))) {
return null;
}
Value n3_108919 = get(self, NM(1392), SITE(168660)); Value who3_108920 = get(self, NM(424), SITE(168661));
if (less(get(n3_108919, NM(2335), SITE(168662)), Value(1000.0), 1)) {
return listed({glue({TX(5144), who3_108920}), TX(5301)});
}
if (truthy(get(n3_108919, NM(3933), SITE(168663)))) {
return listed({glue({who3_108920, TX(14385)}), TX(5301)});
}
if (truthy(({ const bool t259527 = (equal(get(t_108918, NM(1912), SITE(168664)), Value(0.0)) && !equal(get(n3_108919, NM(2220), SITE(168665)), null)); !t259527 ? Value(t259527) : get(n3_108919, NM(3963), SITE(168666)); }))) {
return listed({glue({TX(5144), who3_108920}), TX(2)});
}
if (truthy(({ const bool t259528 = equal(get(t_108918, NM(1912), SITE(168667)), Value(1.0)); !t259528 ? Value(t259528) : get(n3_108919, NM(65), SITE(168668)); }))) {
return listed({((!truthy(get(n3_108919, NM(15), SITE(168670))) && !truthy(get(n3_108919, NM(3959), SITE(168671)))) ? glue({who3_108920, TX(14367)}) : (equal(get(n3_108919, NM(1912), SITE(168669)), Value(1.0)) ? TX(14386) : glue({TX(5144), who3_108920, TX(5291)}))), TX(2)});
}
return null;
}
// often 159165
Value w18551(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_109092 = c[0]; 
(void)({ const Value t260449 = ({ const Value t260447 = get(self, NM(3982), SITE(169531)); ({ const Value t260448[] = {Value(function(w18552, "", 1, {self}, 2))}; invoke(t260447, NM(70), SITE(169532), t260448, uint32_t(1)); }); }); set(self, NM(3982), t260449, SITE(169533)); t260449; });
return ({ const Value t260455 = ({ const Value t260450 = G.FEW3_5313; ({ const Value t260451[] = {Value(function(w18553, "", 1, {self}, 2))}; invoke(t260450, NM(73), SITE(169534), t260451, uint32_t(1)); }); }); truthy(t260455) ? t260455 : Value((({ Value t260454 = get(self, NM(174), SITE(169535)); (num(t260454) - num(({ const Value t260453 = ({ Value t260452 = get(self, NM(2238), SITE(169536)); element(t260452, get(c2_109092, NM(1173), SITE(169537))); }); !t260453.none() ? t260453 : Value((-99.0)); }))); }) < 30.0)); });
}
// function 159591
Value w18650(const Call& c) { Globals& G = *now_; (void)c;     Value e_109319 = c[0]; 
return Value((({ Value t261421 = ({ const Value t261418[] = {e_109319, TX(2104), TX(2105), TX(11887)}; call(G.at16_5326, undefined, t261418, uint32_t(4)); }); (num(t261421) * num(({ const Value t261419 = e_109319; ({ const Value t261420[] = {Value(0.0), Value(5.0)}; invoke(t261419, NM(651), SITE(170373), t261420, uint32_t(2)); }); }))); }) * 0.8));
}
// function 159610
Value w18667(const Call& c) { Globals& G = *now_; (void)c;     Value e_109336 = c[0]; 
return Value((({ Value t261556 = ({ const Value t261553[] = {e_109336, TX(12805), TX(14445), TX(2561), TX(14447), TX(1948)}; call(G.at16_5326, undefined, t261553, uint32_t(6)); }); (num(t261556) * num(({ Value t261555 = ({ Value t261554 = get(e_109336, NM(4063), SITE(170442)); add(t261554, Value((0.6 * num(get(e_109336, NM(576), SITE(170443)))))); }); add(t261555, Value((0.7 * num(get(e_109336, NM(426), SITE(170444)))))); }))); }) * 0.8));
}
// function 159635
Value w18691(const Call& c) { Globals& G = *now_; (void)c;     Value e_109360 = c[0]; 
return Value((({ Value t261706 = ({ Value t261703 = ({ const Value t261701[] = {e_109360, TX(622), TX(492), TX(11591), TX(14455), TX(14456)}; call(G.at16_5326, undefined, t261701, uint32_t(6)); }); add(t261703, Value((0.4 * num(({ const Value t261702[] = {e_109360, TX(14453), TX(11671)}; call(G.at16_5326, undefined, t261702, uint32_t(3)); }))))); }); (num(t261706) * num(({ const Value t261704 = e_109360; ({ const Value t261705[] = {Value((-1.0)), Value(4.0)}; invoke(t261704, NM(651), SITE(170509), t261705, uint32_t(2)); }); }))); }) * 0.9));
}
// function 159644
Value w18699(const Call& c) { Globals& G = *now_; (void)c;     Value e_109368 = c[0]; 
return Value(({ double t261751 = ({ double t261749 = ({ double t261748 = ({ Value t261745 = ({ const Value t261743[] = {e_109368, TX(492), TX(13074), TX(14456), TX(2100), TX(14451)}; call(G.at16_5326, undefined, t261743, uint32_t(6)); }); (num(t261745) * num(({ Value t261744 = get(e_109368, NM(607), SITE(170527)); add(t261744, Value((0.6 * num(get(e_109368, NM(426), SITE(170528)))))); }))); }); (t261748 * num(({ const Value t261746 = e_109368; ({ const Value t261747[] = {Value(235.0), Value(110.0)}; invoke(t261746, NM(678), SITE(170529), t261747, uint32_t(2)); }); }))); }); (t261749 * (truthy(get(e_109368, NM(1441), SITE(170530))) ? 1.5 : 0.5)); }); (t261751 * num(({ const Value t261750[] = {get(e_109368, NM(490), SITE(170531)), Value(12.0), Value(17.0)}; call(G.up3_5324, undefined, t261750, uint32_t(3)); }))); }));
}
// function 159645
Value w18700(const Call& c) { Globals& G = *now_; (void)c;     Value e_109369 = c[0]; 
return Value(({ double t261759 = ({ double t261756 = ({ Value t261754 = ({ const Value t261752[] = {e_109369, TX(14451), TX(2100), TX(13074), TX(14452), TX(14456)}; call(G.at16_5326, undefined, t261752, uint32_t(6)); }); (num(t261754) * (truthy(({ const Value t261753 = get(e_109369, NM(1441), SITE(170532)); truthy(t261753) ? t261753 : Value(less(get(e_109369, NM(489), SITE(170533)), Value(0.1), 1)); })) ? 1.4 : 0.25)); }); (t261756 * num(({ Value t261755 = get(e_109369, NM(607), SITE(170534)); add(t261755, Value((0.9 * num(get(e_109369, NM(426), SITE(170535)))))); }))); }); (t261759 * num((equal(get(e_109369, NM(650), SITE(170537)), TX(14452)) ? Value(1.0) : ({ const Value t261757 = e_109369; ({ const Value t261758[] = {Value(270.0), Value(95.0)}; invoke(t261757, NM(678), SITE(170536), t261758, uint32_t(2)); }); })))); }));
}
// function 159963
Value w18946(const Call& c) { (void)c;     Value e_109623 = c[0]; 
return Value(({ double t263343 = ({ Value t263340 = ({ const Value t263336 = e_109623; ({ const Value t263337[] = {TX(2238), TX(492), TX(14446)}; invoke(t263336, NM(81), SITE(171323), t263337, uint32_t(3)); }); }); (num(t263340) * num(({ const Value t263338 = e_109623; ({ const Value t263339[] = {Value((-3.0)), Value(2.0)}; invoke(t263338, NM(651), SITE(171324), t263339, uint32_t(2)); }); }))); }); (t263343 * num(add(Value(0.3), ({ const Value t263341 = e_109623; ({ const Value t263342[] = {Value(35.0), Value(230.0)}; invoke(t263341, NM(678), SITE(171325), t263342, uint32_t(2)); }); })))); }));
}
// function 159976
Value w18966(const Call& c) { (void)c;     Value e_109643 = c[0]; 
return Value(({ double t263502 = ({ Value t263499 = ({ const Value t263495 = e_109643; ({ const Value t263496[] = {Value(2.0), Value(10.0)}; invoke(t263495, NM(651), SITE(171409), t263496, uint32_t(2)); }); }); (num(t263499) * num(({ const Value t263497 = e_109643; ({ const Value t263498[] = {TX(34)}; invoke(t263497, NM(81), SITE(171410), t263498, uint32_t(1)); }); }))); }); (t263502 * num(({ const Value t263500 = e_109643; ({ const Value t263501[] = {Value(38.0)}; invoke(t263500, NM(96), SITE(171411), t263501, uint32_t(1)); }); }))); }));
}
// spread 160514
Value w19048(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value e_109926 = get(self, NM(549), SITE(172377)); Value S44_109927 = ({ const Value t264583 = construct(global(NM(306), SITE(172378)), nullptr, uint32_t(0)); set(self, NM(446), t264583, SITE(172379)); t264583; }); Value wind_109928 = ({ const Value t264584[] = {get(e_109926, NM(578), SITE(172380)), Value(1.8), Value(5.0)}; call(G.up4_5346, undefined, t264584, uint32_t(3)); });
for (Walk t264585(get(self, NM(4066), SITE(172381))); t264585.next();) { const Value t264586 = listOf(t264585.now()); Value id_109931 = element(t264586, 0.0);
if (truthy(({ const Value t264587 = regex(TX(14500), ""); ({ const Value t264588[] = {id_109931}; invoke(t264587, NM(72), SITE(172382), t264588, uint32_t(1)); }); }))) {
(void)({ const Value t264589 = S44_109927; ({ const Value t264590[] = {id_109931}; invoke(t264589, NM(307), SITE(172383), t264590, uint32_t(1)); }); });
}
}
for (Walk t264591(get(self, NM(721), SITE(172384))); t264591.next();) { Value i_109932 = t264591.now();
{
double d_109933 = ({ double t264593 = ({ Value t264592 = get(i_109932, NM(103), SITE(172385)); (num(t264592) - num(get(self, NM(1911), SITE(172386)))); }); Jhypot(t264593, num(get(i_109932, NM(493), SITE(172387)))); }); Value id_109934 = ({ Value t264594 = get(i_109932, NM(478), SITE(172388)); add(t264594, Value(double(i32(num(get(i_109932, NM(103), SITE(172389)))) | i32(0.0)))); });
if ((d_109933 > 3200.0)) {
continue;
}
{ const Value t264595 = get(i_109932, NM(478), SITE(172390)); int t264596 = -1; if (t264596 < 0 && equal(t264595, TX(1986))) t264596 = 0; if (t264596 < 0 && equal(t264595, TX(12329))) t264596 = 1; if (t264596 < 0 && equal(t264595, TX(14501))) t264596 = 2; if (t264596 < 0 && equal(t264595, TX(14502))) t264596 = 3; if (t264596 < 0 && equal(t264595, TX(14503))) t264596 = 4; if (t264596 < 0 && equal(t264595, TX(13496))) t264596 = 5; if (t264596 < 0 && equal(t264595, TX(14504))) t264596 = 6; if (t264596 < 0 && equal(t264595, TX(14505))) t264596 = 7; if (t264596 < 0 && equal(t264595, TX(11667))) t264596 = 8; if (t264596 < 0 && equal(t264595, TX(14506))) t264596 = 9; if (t264596 < 0 && equal(t264595, TX(12762))) t264596 = 10; if (t264596 < 0 && equal(t264595, TX(14507))) t264596 = 11; if (t264596 < 0 && equal(t264595, TX(12640))) t264596 = 12; if (t264596 < 0 && equal(t264595, TX(14508))) t264596 = 13; if (t264596 < 0 && equal(t264595, TX(632))) t264596 = 14; if (t264596 < 0 && equal(t264595, TX(633))) t264596 = 15; if (t264596 < 0 && equal(t264595, TX(14509))) t264596 = 16; if (t264596 < 0 && equal(t264595, TX(12700))) t264596 = 17; if (t264596 < 0 && equal(t264595, TX(14510))) t264596 = 18; switch (t264596) {
case 0: {
(void)({ const Value t264597 = self; ({ const Value t264598[] = {id_109934, TX(1997), get(i_109932, NM(103), SITE(172391)), get(i_109932, NM(493), SITE(172392)), Value(97.0), Value((num(wind_109928) * double(less(get(e_109926, NM(490), SITE(172393)), Value((-20.0)), 1)))), made(SHAPE(2604), {Value(90.0), Value(600.0), Value((0.9 + (0.2 * num(({ const Value t264599[] = {get(i_109932, NM(492), SITE(172394)), Value(50.0)}; call(G.hash_268, undefined, t264599, uint32_t(2)); })))))})}; invoke(t264597, NM(4096), SITE(172395), t264598, uint32_t(7)); }); });
break;
}
case 1: {
(void)({ const Value t264600 = self; ({ const Value t264601[] = {id_109934, TX(12329), get(i_109932, NM(103), SITE(172396)), get(i_109932, NM(493), SITE(172397)), Value(101.0), Value((less(get(e_109926, NM(490), SITE(172398)), Value((-6.0)), 0) ? 0.2 : 1.0))}; invoke(t264600, NM(4096), SITE(172399), t264601, uint32_t(6)); }); });
break;
}
case 2: {
break;
}
case 3: {
(void)({ const Value t264602 = self; ({ const Value t264603[] = {id_109934, TX(4091), get(i_109932, NM(103), SITE(172400)), get(i_109932, NM(493), SITE(172401)), Value(82.0), Value(({ Value t264605 = ({ Value t264604 = get(e_109926, NM(426), SITE(172402)); add(t264604, get(e_109926, NM(607), SITE(172403))); }); (num(t264605) * double((less(get(e_109926, NM(488), SITE(172404)), Value(4.0), 1) || less(get(e_109926, NM(488), SITE(172405)), Value(1.0), 0)))); })), made(SHAPE(303), {Value(2.0)})}; invoke(t264602, NM(4096), SITE(172406), t264603, uint32_t(7)); }); });
break;
}
case 4: {
}
case 5: {
(void)({ const Value t264606 = self; ({ const Value t264607[] = {id_109934, TX(2108), get(i_109932, NM(103), SITE(172407)), get(i_109932, NM(493), SITE(172408)), Value(78.0), get(e_109926, NM(607), SITE(172409)), made(SHAPE(303), {Value(5.0)})}; invoke(t264606, NM(4096), SITE(172410), t264607, uint32_t(7)); }); });
break;
}
case 6: {
}
case 7: {
}
case 8: {
(void)({ const Value t264608 = self; ({ const Value t264609[] = {id_109934, TX(2108), get(i_109932, NM(103), SITE(172411)), get(i_109932, NM(493), SITE(172412)), Value(78.0), get(e_109926, NM(607), SITE(172413)), made(SHAPE(303), {Value(5.0)})}; invoke(t264608, NM(4096), SITE(172414), t264609, uint32_t(7)); }); });
if (!equal(get(i_109932, NM(478), SITE(172415)), TX(14504))) {
(void)({ const Value t264610 = self; ({ const Value t264611[] = {add(id_109934, TX(246)), TX(4091), add(get(i_109932, NM(103), SITE(172416)), Value(14.0)), get(i_109932, NM(493), SITE(172417)), Value(80.0), Value(({ Value t264613 = ({ Value t264612 = get(e_109926, NM(607), SITE(172418)); add(t264612, get(e_109926, NM(426), SITE(172419))); }); (num(t264613) * double((less(get(e_109926, NM(488), SITE(172420)), Value(4.0), 1) || less(get(e_109926, NM(488), SITE(172421)), Value(1.0), 0)))); })), made(SHAPE(303), {Value(2.0)})}; invoke(t264610, NM(4096), SITE(172422), t264611, uint32_t(7)); }); });
}
break;
}
case 9: {
(void)({ const Value t264614 = self; ({ const Value t264615[] = {id_109934, TX(4091), get(i_109932, NM(103), SITE(172423)), get(i_109932, NM(493), SITE(172424)), Value(80.0), ({ const Value t264616[] = {({ Value t264619 = ({ Value t264617 = get(e_109926, NM(426), SITE(172425)); add(t264617, Value((num(get(e_109926, NM(576), SITE(172426))) * 0.8))); }); add(t264619, Value(({ Value t264618 = get(e_109926, NM(607), SITE(172427)); (num(t264618) * double(less(get(e_109926, NM(488), SITE(172428)), Value(18.0), 1))); }))); })}; call(G.lim4_5345, undefined, t264616, uint32_t(1)); }), made(SHAPE(303), {Value(2.0)})}; invoke(t264614, NM(4096), SITE(172429), t264615, uint32_t(7)); }); });
break;
}
case 10: {
}
case 11: {
}
case 12: {
}
case 13: {
(void)({ const Value t264620 = self; ({ const Value t264621[] = {id_109934, TX(4709), get(i_109932, NM(103), SITE(172430)), get(i_109932, NM(493), SITE(172431)), Value(84.0), Value((num(wind_109928) * (0.4 + (0.6 * num(({ const Value t264622 = e_109926; ({ const Value t264623[] = {Value(9.0)}; invoke(t264622, NM(96), SITE(172432), t264623, uint32_t(1)); }); })))))), made(SHAPE(2605), {Value(6.0), Value((0.85 + (0.3 * num(({ const Value t264624[] = {get(i_109932, NM(492), SITE(172433)), Value(51.0)}; call(G.hash_268, undefined, t264624, uint32_t(2)); })))))})}; invoke(t264620, NM(4096), SITE(172434), t264621, uint32_t(7)); }); });
break;
}
case 14: {
}
case 15: {
}
case 16: {
}
case 17: {
(void)({ const Value t264625 = self; ({ const Value t264626[] = {id_109934, TX(14511), get(i_109932, NM(103), SITE(172435)), get(i_109932, NM(493), SITE(172436)), Value(88.0), ({ const Value t264627[] = {get(e_109926, NM(578), SITE(172437)), Value(2.5), Value(6.0)}; call(G.up4_5346, undefined, t264627, uint32_t(3)); }), made(SHAPE(2606), {Value(8.0), Value(60.0)})}; invoke(t264625, NM(4096), SITE(172438), t264626, uint32_t(7)); }); });
break;
}
case 18: {
(void)({ const Value t264628 = self; ({ const Value t264629[] = {id_109934, TX(14510), get(i_109932, NM(103), SITE(172439)), get(i_109932, NM(493), SITE(172440)), Value(98.0), Value(1.0), made(SHAPE(324), {Value(80.0)})}; invoke(t264628, NM(4096), SITE(172441), t264629, uint32_t(7)); }); });
break;
}
} }
if (truthy(({ Value t264630 = G.SEEN9_5344; element(t264630, get(i_109932, NM(478), SITE(172442))); }))) {
for (Walk t264631(({ Value t264633 = G.SEEN9_5344; element(t264633, get(i_109932, NM(478), SITE(172443))); })); t264631.next();) { const Value t264632 = listOf(t264631.now()); Value k_109935 = element(t264632, 0.0); Value L5_109936 = element(t264632, 1.0); Value on14_109937 = element(t264632, 2.0); Value more8_109938 = element(t264632, 3.0);
(void)({ const Value t264634 = self; ({ const Value t264635[] = {add(add(TX(14512), k_109935), id_109934), k_109935, get(i_109932, NM(103), SITE(172444)), get(i_109932, NM(493), SITE(172445)), L5_109936, ({ const Value t264636[] = {({ const Value t264637[] = {e_109926}; call(on14_109937, undefined, t264637, uint32_t(1)); })}; call(G.lim4_5345, undefined, t264636, uint32_t(1)); }), ({ Obj* t264638 = object(3); t264638->put(NM(140), Value(3.0)); t264638->put(NM(13), Value(33.0)); copyInto(t264638, more8_109938); Value{t264638}; })}; invoke(t264634, NM(4096), SITE(172446), t264635, uint32_t(7)); }); });
}
}
}
}
Value see3_109929 = ({ const Value t264643 = ({ const Value t264641 = ({ Arr* t264639 = array(1); spread(t264639, ({ const Value t264640 = get(self, NM(4066), SITE(172447)); invoke(t264640, NM(1411), SITE(172448), nullptr, uint32_t(0)); })); Value{t264639}; }); ({ const Value t264642[] = {Value(function(w19049, "", 1, {}, 2))}; invoke(t264641, NM(70), SITE(172449), t264642, uint32_t(1)); }); }); ({ const Value t264644[] = {Value(function(w19050, "", 2, {}, 2))}; invoke(t264643, NM(78), SITE(172450), t264644, uint32_t(1)); }); }); Value kinds4_109930 = construct(global(NM(306), SITE(172451)), nullptr, uint32_t(0));
for (Walk t264645(see3_109929); t264645.next();) { Value d_109942 = t264645.now();
{
if (truthy(({ const bool t264648 = less(get(kinds4_109930, NM(111), SITE(172452)), Value(1.0), 1); t264648 ? Value(t264648) : ({ const Value t264646 = kinds4_109930; ({ const Value t264647[] = {get(d_109942, NM(152), SITE(172453))}; invoke(t264646, NM(84), SITE(172454), t264647, uint32_t(1)); }); }); }))) {
(void)({ const Value t264649 = S44_109927; ({ const Value t264650[] = {get(d_109942, NM(80), SITE(172455))}; invoke(t264649, NM(115), SITE(172456), t264650, uint32_t(1)); }); });
} else {
(void)({ const Value t264651 = kinds4_109930; ({ const Value t264652[] = {get(d_109942, NM(152), SITE(172457))}; invoke(t264651, NM(307), SITE(172458), t264652, uint32_t(1)); }); });
}
}
}
for (Walk t264653(({ const Value t264654 = get(self, NM(719), SITE(172459)); truthy(t264654) ? t264654 : Value(array()); })); t264653.next();) { Value i_109943 = t264653.now();
if ((equal(get(e_109926, NM(104), SITE(172460)), TX(49)) || equal(get(e_109926, NM(104), SITE(172461)), TX(56)))) {
(void)({ const Value t264655 = self; ({ const Value t264656[] = {add(TX(556), Value(double(i32(num(get(i_109943, NM(103), SITE(172462)))) | i32(0.0)))), TX(556), ({ const Value t264657[] = {get(self, NM(1911), SITE(172463)), get(i_109943, NM(103), SITE(172464)), get(i_109943, NM(101), SITE(172465))}; call(G.lim4_5345, undefined, t264657, uint32_t(3)); }), add(Value(30.0), ({ const Value t264658 = get(i_109943, NM(718), SITE(172466)); truthy(t264658) ? t264658 : Value(12.0); })), Value(84.0), Value((truthy(get(e_109926, NM(4074), SITE(172467))) ? 0.5 : 1.0))}; invoke(t264655, NM(4096), SITE(172468), t264656, uint32_t(6)); }); });
}
}
if (truthy(({ const Value t264661 = ({ const Value t264659 = get(e_109926, NM(4072), SITE(172469)); ({ const Value t264660[] = {TX(496)}; invoke(t264659, NM(84), SITE(172470), t264660, uint32_t(1)); }); }); !truthy(t264661) ? t264661 : Value(equal(get(e_109926, NM(104), SITE(172471)), TX(56))); }))) {
(void)({ const Value t264662 = self; ({ const Value t264663[] = {TX(556), TX(556), ({ const Value t264665 = self; Value t264664 = get(t264665, NM(3063), SITE(172472)); if (t264664.none()) { t264664 = get(self, NM(1911), SITE(172474)); set(t264665, NM(3063), t264664, SITE(172473)); } t264664; }), Value(60.0), Value(86.0), Value((truthy(get(e_109926, NM(4074), SITE(172475))) ? 0.5 : 1.0))}; invoke(t264662, NM(4096), SITE(172476), t264663, uint32_t(6)); }); });
}
if (truthy(({ const bool t264669 = (equal(get(e_109926, NM(650), SITE(172477)), TX(600)) && equal(get(e_109926, NM(104), SITE(172478)), TX(49))); t264669 ? Value(t264669) : ({ const bool t264668 = equal(get(e_109926, NM(104), SITE(172479)), TX(47)); !t264668 ? Value(t264668) : ({ const Value t264666 = e_109926; ({ const Value t264667[] = {TX(646)}; invoke(t264666, NM(81), SITE(172480), t264667, uint32_t(1)); }); }); }); }))) {
(void)({ const Value t264670 = self; ({ const Value t264671[] = {TX(14513), TX(14511), Value(((Jround((num(get(self, NM(1911), SITE(172481))) / 900.0)) * 900.0) + 260.0)), Value(210.0), Value(86.0), Value(({ Value t264674 = ({ const Value t264672[] = {get(e_109926, NM(578), SITE(172482)), Value(3.0), Value(7.0)}; call(G.up4_5346, undefined, t264672, uint32_t(3)); }); (num(t264674) * double(less(({ const Value t264673[] = {Value(Jround((num(get(self, NM(1911), SITE(172483))) / 900.0))), Value(7.0)}; call(G.hash_268, undefined, t264673, uint32_t(2)); }), Value(0.45), 0))); })), made(SHAPE(2606), {Value(8.0), Value(50.0)})}; invoke(t264670, NM(4096), SITE(172484), t264671, uint32_t(7)); }); });
}
for (Walk t264675(({ Arr* t264676 = array(1); spread(t264676, ({ const Value t264677 = get(self, NM(4066), SITE(172485)); invoke(t264677, NM(112), SITE(172486), nullptr, uint32_t(0)); })); Value{t264676}; })); t264675.next();) { Value id_109944 = t264675.now();
if (!truthy(({ const Value t264678 = S44_109927; ({ const Value t264679[] = {id_109944}; invoke(t264678, NM(84), SITE(172487), t264679, uint32_t(1)); }); }))) {
(void)({ const Value t264680 = get(self, NM(4066), SITE(172488)); ({ const Value t264681[] = {id_109944}; invoke(t264680, NM(115), SITE(172489), t264681, uint32_t(1)); }); });
}
}
(void)({ const Value t264696 = ({ const Value t264694 = ({ const Value t264692 = ({ const Value t264690 = ({ const Value t264688 = ({ const Value t264686 = ({ const Value t264684 = ({ const Value t264683 = ({ Value t264682 = G.CARPET_5353; element(t264682, get(e_109926, NM(104), SITE(172490))); }); truthy(t264683) ? t264683 : Value(array()); }); ({ const Value t264685[] = {Value(function(w19051, "", 1, {self}, 2))}; invoke(t264684, NM(70), SITE(172491), t264685, uint32_t(1)); }); }); ({ const Value t264687[] = {Value(function(w19052, "", 1, {e_109926}, 2))}; invoke(t264686, NM(16), SITE(172492), t264687, uint32_t(1)); }); }); ({ const Value t264689[] = {Value(function(w19053, "", 1, {}, 2))}; invoke(t264688, NM(70), SITE(172493), t264689, uint32_t(1)); }); }); ({ const Value t264691[] = {Value(function(w19054, "", 2, {}, 2))}; invoke(t264690, NM(78), SITE(172494), t264691, uint32_t(1)); }); }); ({ const Value t264693[] = {Value(0.0), Value(2.0)}; invoke(t264692, NM(74), SITE(172495), t264693, uint32_t(2)); }); }); ({ const Value t264695[] = {Value(function(w19055, "", 1, {}, 2))}; invoke(t264694, NM(16), SITE(172496), t264695, uint32_t(1)); }); }); set(self, NM(4067), t264696, SITE(172497)); t264696; });
return undefined;
}
// function 160563
Value w19050(const Call& c) { (void)c;     Value a2_109940 = c[0]; Value b_109941 = c[1]; 
return Value(({ Value t264699 = get(b_109941, NM(4087), SITE(172500)); (num(t264699) - num(get(a2_109940, NM(4087), SITE(172501)))); }));
}
// airs 161636
Value w19163(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_110393 = c[0]; 
Box* r4_110394 = box(Value(271.0));

Value out10_110399 = Value(function(w19168, "out10", 1, {self}, 2));
Value air_110400 = f19165(7.0, Value(function(w19169, "", 2, {Value(reinterpret_cast<uint64_t>(r4_110394), 0)}, 2)), c2_110393); Value dry6_110401 = f19165(11.3, Value(function(w19170, "", 2, {c2_110393, Value(reinterpret_cast<uint64_t>(r4_110394), 0)}, 2)), c2_110393);
Value hi_110402 = f19166(TX(14431), 260.0, c2_110393); Value lo_110403 = f19166(TX(14430), 1150.0, c2_110393); Value split4_110404 = ({ const Value t266333 = c2_110393; ({ const Value t266334[] = {Value(2.0)}; invoke(t266333, NM(4146), SITE(174084), t266334, uint32_t(1)); }); }); Value join2_110405 = ({ const Value t266335 = c2_110393; ({ const Value t266336[] = {Value(2.0)}; invoke(t266335, NM(4042), SITE(174085), t266336, uint32_t(1)); }); }); Value l_110406 = f19167(c2_110393); Value R6_110407 = f19167(c2_110393);
(void)({ const Value t266337 = air_110400; ({ const Value t266338[] = {hi_110402}; invoke(t266337, NM(4035), SITE(174086), t266338, uint32_t(1)); }); });
(void)({ const Value t266339 = hi_110402; ({ const Value t266340[] = {lo_110403}; invoke(t266339, NM(4035), SITE(174087), t266340, uint32_t(1)); }); });
(void)({ const Value t266341 = lo_110403; ({ const Value t266342[] = {split4_110404}; invoke(t266341, NM(4035), SITE(174088), t266342, uint32_t(1)); }); });
(void)({ const Value t266343 = split4_110404; ({ const Value t266344[] = {l_110406, Value(0.0)}; invoke(t266343, NM(4035), SITE(174089), t266344, uint32_t(2)); }); });
(void)({ const Value t266345 = split4_110404; ({ const Value t266346[] = {R6_110407, Value(1.0)}; invoke(t266345, NM(4035), SITE(174090), t266346, uint32_t(2)); }); });
(void)({ const Value t266347 = l_110406; ({ const Value t266348[] = {join2_110405, Value(0.0), Value(0.0)}; invoke(t266347, NM(4035), SITE(174091), t266348, uint32_t(3)); }); });
(void)({ const Value t266349 = R6_110407; ({ const Value t266350[] = {join2_110405, Value(0.0), Value(1.0)}; invoke(t266349, NM(4035), SITE(174092), t266350, uint32_t(3)); }); });
(void)({ const Value t266351 = join2_110405; ({ const Value t266352[] = {get(self, NM(2380), SITE(174093))}; invoke(t266351, NM(4035), SITE(174094), t266352, uint32_t(1)); }); });
Value deep4_110408 = f19166(TX(14431), 42.0, c2_110393); Value deeper_110409 = f19166(TX(14430), 150.0, c2_110393); Value low9_110410 = ({ const Value t266353[] = {f19167(c2_110393)}; call(out10_110399, undefined, t266353, uint32_t(1)); });
(void)({ const Value t266354 = air_110400; ({ const Value t266355[] = {deep4_110408}; invoke(t266354, NM(4035), SITE(174095), t266355, uint32_t(1)); }); });
(void)({ const Value t266356 = deep4_110408; ({ const Value t266357[] = {deeper_110409}; invoke(t266356, NM(4035), SITE(174096), t266357, uint32_t(1)); }); });
(void)({ const Value t266358 = deeper_110409; ({ const Value t266359[] = {low9_110410}; invoke(t266358, NM(4035), SITE(174097), t266359, uint32_t(1)); }); });
Value top3_110411 = f19166(TX(14431), 1900.0, c2_110393); Value soft9_110412 = f19166(TX(14430), 6200.0, c2_110393); Value g_110413 = ({ const Value t266360[] = {f19167(c2_110393)}; call(out10_110399, undefined, t266360, uint32_t(1)); });
(void)({ const Value t266361 = dry6_110401; ({ const Value t266362[] = {top3_110411}; invoke(t266361, NM(4035), SITE(174098), t266362, uint32_t(1)); }); });
(void)({ const Value t266363 = top3_110411; ({ const Value t266364[] = {soft9_110412}; invoke(t266363, NM(4035), SITE(174099), t266364, uint32_t(1)); }); });
(void)({ const Value t266365 = soft9_110412; ({ const Value t266366[] = {g_110413}; invoke(t266365, NM(4035), SITE(174100), t266366, uint32_t(1)); }); });
return made(SHAPE(2642), {c2_110393, hi_110402, lo_110403, l_110406, R6_110407, low9_110410, g_110413});
}
// function 162145
Value w19232(const Call& c) { (void)c;   const Value d_110632 = c.fn->held_()[0]; const Value more8_110608 = c.fn->held_()[1]; const Value who3_110629 = c.fn->held_()[2]; const Value all6_110634 = c.fn->held_()[3];  Value f3_110642 = c[0]; Value n3_110643 = c[1]; 
return ({ const Value t267104 = ({ const Value t267095 = ({ const Value t267094 = get(d_110632, NM(1832), SITE(174763)); truthy(t267094) ? t267094 : Value(array()); }); ({ const Value t267096[] = {add(n3_110643, Value(1.0))}; invoke(t267095, NM(443), SITE(174764), t267096, uint32_t(1)); }); }); truthy(t267104) ? t267104 : ({ const Value t267097 = more8_110608; ({ const Value t267098[] = {listed({who3_110629, f3_110642, f19229(add(n3_110643, Value(1.0)), all6_110634), ({ const Value t267099 = get(d_110632, NM(1715), SITE(174765)); truthy(t267099) ? t267099 : Value(24000.0); }), ({ Value t267101; t267101 = ({ const Value t267102 = get(d_110632, NM(844), SITE(174766)); if (t267102.none()) goto L267100; ({ const Value t267103[] = {add(n3_110643, Value(1.0))}; invoke(t267102, NM(443), SITE(174767), t267103, uint32_t(1)); }); }); L267100: t267101; })})}; invoke(t267097, NM(2), SITE(174768), t267098, uint32_t(1)); }); }); });
}
// function 162173
Value w19237(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value L5_110658 = c.fn->held_()[0];   
return ({ const Value t267151 = self; ({ Arr* t267152 = array(2); t267152->push(element(L5_110658, 1.0)); spread(t267152, element(L5_110658, 2.0)); const Value t267152r = invoke(t267151, NM(1173), SITE(174802), t267152->a, uint32_t(t267152->n)); keep(t267152); t267152r; }); });
}
// function 162287
Value w19276(const Call& c) { (void)c;     Value c2_110755 = c[0]; 
return Value(!equal(Value(kindOf(c2_110755)), TX(1960)));
}
// function 162361
Value w19300(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k2_110816 = c[0]; 
return ({ const Value t267580 = ({ const Value t267578 = global(NM(50), SITE(175114)); ({ const Value t267579[] = {get(self, NM(219), SITE(175115))}; invoke(t267578, NM(1411), SITE(175116), t267579, uint32_t(1)); }); }); ({ const Value t267581[] = {Value(function(w19301, "", 2, {k2_110816, self}, 2)), Value(0.5)}; invoke(t267580, NM(132), SITE(175117), t267581, uint32_t(2)); }); });
}
// function 163064
Value w19356(const Call& c) { (void)c;     Value q2_111114 = c[0]; 
return Value((({ Value t268480 = element(q2_111114, 1.0); !equal(t268480, ({ 0.0; undefined; })); }) && less(element(q2_111114, 0.0), Value(300.0), 1)));
}
// say6 163073
Value w19361(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value live3_111093 = c.fn->held_()[0]; const Value t_111072 = c.fn->held_()[1]; const Value tops2_111080 = c.fn->held_()[2]; const Value best2_111094 = c.fn->held_()[3]; const Value x_111071 = c.fn->held_()[4]; const Value Y0_111074 = c.fn->held_()[5];  Value n3_111123 = c[0]; Value at19_111124 = c[1]; 
Value kind3_111125 = (truthy(n3_111123) ? TX(2826) : TX(2823)); Value v_111126 = (truthy(live3_111093) ? ({ const Value t268484 = get(self, NM(989), SITE(175899)); ({ const Value t268485[] = {kind3_111125, Value(Jmax(0.0, num(({ const Value t268486 = G.U_21; ({ const Value t268487[] = {kind3_111125, ({ const Value t268488 = (less(get(t_111072, NM(2532), SITE(175902)), Value(0.0), 1) ? (truthy(n3_111123) ? get(t_111072, NM(1), SITE(175900)) : get(t_111072, NM(2002), SITE(175901))) : Value(0.0)); truthy(t268488) ? t268488 : Value(0.0); })}; invoke(t268486, NM(267), SITE(175903), t268487, uint32_t(2)); }); })))), element(tops2_111080, n3_111123), Value(0.0)}; invoke(t268484, NM(81), SITE(175904), t268485, uint32_t(4)); }); }) : ({ const Value t268489 = G.U_21; ({ const Value t268490[] = {kind3_111125, element(element(best2_111094, n3_111123), 1.0)}; invoke(t268489, NM(267), SITE(175905), t268490, uint32_t(2)); }); }));
(void)({ const Value t268491 = TX(13); set(x_111071, NM(31), t268491, SITE(175906)); t268491; });
(void)({ const Value t268492 = (truthy(n3_111123) ? TX(878) : TX(14590)); set(x_111071, NM(27), t268492, SITE(175907)); t268492; });
(void)({ const Value t268494 = ({ const Value t268493[] = {Value(14.0), Value(600.0)}; call(G.F_31, undefined, t268493, uint32_t(2)); }); set(x_111071, NM(26), t268494, SITE(175908)); t268494; });
Value s2_111127 = ({ const Value t268495 = v_111126; ({ const Value t268496[] = {Value(0.0)}; invoke(t268495, NM(437), SITE(175909), t268496, uint32_t(1)); }); }); double room9_111128 = ({ Value t268499 = get(({ const Value t268497 = x_111071; ({ const Value t268498[] = {TX(10)}; invoke(t268497, NM(28), SITE(175910), t268498, uint32_t(1)); }); }), NM(29), SITE(175911)); (num(t268499) * Jmax(3.0, num(lengthOf(s2_111127, SITE(175912))))); });
(void)({ const Value t268500 = TX(9); set(x_111071, NM(31), t268500, SITE(175913)); t268500; });
(void)({ const Value t268501 = x_111071; ({ const Value t268502[] = {s2_111127, add(at19_111124, Value(room9_111128)), add(Y0_111074, Value(15.0))}; invoke(t268501, NM(33), SITE(175914), t268502, uint32_t(3)); }); });
(void)({ const Value t268503 = TX(13); set(x_111071, NM(31), t268503, SITE(175915)); t268503; });
(void)({ const Value t268504 = get(G.C_30, NM(215), SITE(175916)); set(x_111071, NM(27), t268504, SITE(175917)); t268504; });
(void)({ const Value t268506 = ({ const Value t268505[] = {Value(11.0), Value(500.0)}; call(G.F_31, undefined, t268505, uint32_t(2)); }); set(x_111071, NM(26), t268506, SITE(175918)); t268506; });
(void)({ const Value t268507 = x_111071; ({ const Value t268508[] = {({ const Value t268509 = G.U_21; ({ const Value t268510[] = {kind3_111125}; invoke(t268509, NM(91), SITE(175919), t268510, uint32_t(1)); }); }), add(add(at19_111124, Value(room9_111128)), Value(3.0)), add(Y0_111074, Value(15.0))}; invoke(t268507, NM(33), SITE(175920), t268508, uint32_t(3)); }); });
return ({ Value t268515 = add(add(at19_111124, Value(room9_111128)), Value(6.0)); add(t268515, get(({ const Value t268511 = x_111071; ({ const Value t268512[] = {({ const Value t268513 = G.U_21; ({ const Value t268514[] = {kind3_111125}; invoke(t268513, NM(91), SITE(175921), t268514, uint32_t(1)); }); })}; invoke(t268511, NM(28), SITE(175922), t268512, uint32_t(1)); }); }), NM(29), SITE(175923))); });
}
// function 163741
Value w19400(const Call& c) { (void)c;     Value __111367 = c[0]; Value a2_111368 = c[1]; Value b_111369 = c[2]; Value c2_111370 = c[3]; 
return add(TX(1788), ({ const Value t269389 = ({ const Value t269387 = listed({a2_111368, b_111369, c2_111370}); ({ const Value t269388[] = {Value(function(w19401, "", 1, {}, 2))}; invoke(t269387, NM(16), SITE(176651), t269388, uint32_t(1)); }); }); ({ const Value t269390[] = {TX(2)}; invoke(t269389, NM(17), SITE(176652), t269390, uint32_t(1)); }); }));
}
// yo 164367
Value f19494(double o_111926, Value far8_111906, double y02_111902, Value near15_111905) { 
return ((o_111926 < (-3.7)) ? add(far8_111906, Value((((o_111926 + 3.7) * (num(far8_111906) - y02_111902)) / 3.25))) : add(near15_111905, Value(((o_111926 * (num(near15_111905) - num(far8_111906))) / 3.7))));
}
// w 164610
Value f19529(Value t_112079, Value f3_112080, double b_112081, Value x_112061) { Globals& G = *now_; 
(void)({ const Value t270791 = ({ const Value t270790[] = {f3_112080, Value(b_112081)}; call(G.F_31, undefined, t270790, uint32_t(2)); }); set(x_112061, NM(26), t270791, SITE(177816)); t270791; });
return get(({ const Value t270792 = x_112061; ({ const Value t270793[] = {t_112079}; invoke(t270792, NM(28), SITE(177817), t270793, uint32_t(1)); }); }), NM(29), SITE(177818));
}
// air 165812
Value w19607(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_112447 = c[0]; Value ours3_112448 = c[1]; 
Value P15_112449 = ({ const Value t271973 = self; Value t271972 = get(t271973, NM(876), SITE(179039)); if (!truthy(t271972)) { t271972 = construct(global(NM(679), SITE(179041)), nullptr, uint32_t(0)); set(t271973, NM(876), t271972, SITE(179040)); } t271972; }); Value out10_112450 = ({ const Value t271975 = self; Value t271974 = get(t271975, NM(1728), SITE(179042)); if (!truthy(t271974)) { t271974 = Value(array()); set(t271975, NM(1728), t271974, SITE(179043)); } t271974; });
(void)({ const double t271976 = 0.0; set(out10_112450, NM(82), Value(t271976), SITE(179044)); t271976; });

(void)f19608(TX(1083), get(ours3_112448, NM(83), SITE(179045)), TX(313), ours3_112448, P15_112449, dt_112447, out10_112450);
for (Walk t271977(get(self, NM(1508), SITE(179046))); t271977.next();) { Value o_112459 = t271977.now();
if (truthy(o_112459)) {
(void)({ Value t271980 = get(o_112459, NM(80), SITE(179047)); Value t271981 = get(o_112459, NM(152), SITE(179048)); Value t271982 = get(o_112459, NM(193), SITE(179049)); f19608(t271980, t271981, t271982, made(SHAPE(2704), {get(o_112459, NM(103), SITE(179050)), Value(({ Value t271978 = get(o_112459, NM(81), SITE(179051)); (num(t271978) * G.LANE_288); })), get(o_112459, NM(296), SITE(179052)), ({ const Value t271979 = get(o_112459, NM(1175), SITE(179053)); truthy(t271979) ? t271979 : Value(0.0); }), Value((less(get(o_112459, NM(2033), SITE(179055)), Value(30.0), 0) ? (1.0 - (num(get(o_112459, NM(2033), SITE(179054))) / 30.0)) : 0.0)), Value(equal(get(o_112459, NM(2360), SITE(179056)), TX(2935)))}), P15_112449, dt_112447, out10_112450); });
}
}
(void)({ const Value t271983 = out10_112450; set(get(self, NM(790), SITE(179057)), NM(756), t271983, SITE(179058)); t271983; });
return out10_112450;
}
// strike 166488
Value w19663(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_112714 = c[0]; Value side8_112715 = c[1]; const Value t272998 = c[2]; needObject(t272998); Value v_112716 = get(t272998, NM(296), SITE(180003)); Value t272999 = get(t272998, NM(2690), SITE(180004)); if (t272999.undef()) t272999 = Value(1.7); Value hz_112717 = t272999; Value t273000 = get(t272998, NM(435), SITE(180005)); if (t273000.undef()) t273000 = Value(2.6); Value wb_112718 = t273000; Value t273001 = get(t272998, NM(2894), SITE(180006)); if (t273001.undef()) t273001 = Value(true); Value felt_112719 = t273001; 
Value soft9_112720 = ({ const Value t273002[] = {hz_112717, Value(0.9), Value(5.0)}; call(G.clamp33_5517, undefined, t273002, uint32_t(3)); }); double g_112721 = (less(get(self, NM(2517), SITE(180007)), Value(1.0), 0) ? 0.5 : 1.0); double a2_112722 = (({ double t273007 = ({ double t273005 = ({ double t273003 = G.SINK2_5532; (t273003 * Jpow((1.7 / num(soft9_112720)), 0.45)); }); (t273005 * num(({ const Value t273004[] = {d_112714}; call(G.clamp33_5517, undefined, t273004, uint32_t(1)); }))); }); (t273007 * num(({ const Value t273006[] = {Value(std::fabs(num(v_112716)))}; call(G.force_5535, undefined, t273006, uint32_t(1)); }))); }) * g_112721);
(void)({ const double t273008 = 0.0; set(self, NM(2517), Value(t273008), SITE(180008)); t273008; });
(void)({ const Value t273010 = ({ const Value t273009[] = {Value(1.2), wb_112718}; call(G.max12_5523, undefined, t273009, uint32_t(2)); }); set(self, NM(435), t273010, SITE(180009)); t273010; });
(void)({ const double t273014 = ({ double t273013 = ({ double t273011 = ((2.0 * num(G.PI10_5527)) * 2.6); (t273011 * Jpow((num(soft9_112720) / 1.7), 0.55)); }); (t273013 * (1.0 + (0.8 * num(({ const Value t273012[] = {Value(std::fabs(num(v_112716))), Value(25.0), Value(41.7)}; call(G.ease15_5518, undefined, t273012, uint32_t(3)); }))))); }); set(self, NM(4), Value(t273014), SITE(180010)); t273014; });
(void)({ const Value t273015 = get(self, NM(113), SITE(180011)); ({ const Value t273016[] = {made(SHAPE(2722), {Value(0.0), Value(a2_112722), side8_112715, get(self, NM(116), SITE(180012)), Value((truthy(felt_112719) ? ((0.35 + (0.45 * num(({ const Value t273017[] = {d_112714}; call(G.clamp33_5517, undefined, t273017, uint32_t(1)); })))) * (0.6 + (0.4 * g_112721))) : 0.0))}), made(SHAPE(2722), {get(self, NM(435), SITE(180013)), Value((a2_112722 * 0.85)), side8_112715, get(self, NM(61), SITE(180014)), Value((truthy(felt_112719) ? (((0.35 + (0.45 * num(({ const Value t273018[] = {d_112714}; call(G.clamp33_5517, undefined, t273018, uint32_t(1)); })))) * (0.6 + (0.4 * g_112721))) * 0.75) : 0.0))})}; invoke(t273015, NM(2), SITE(180015), t273016, uint32_t(2)); }); });
if (less(lengthOf(get(self, NM(113), SITE(180016)), SITE(180017)), Value(24.0), 1)) {
(void)({ const Value t273019 = get(self, NM(113), SITE(180018)); ({ const Value t273020[] = {Value(0.0), Value(2.0)}; invoke(t273019, NM(526), SITE(180019), t273020, uint32_t(2)); }); });
}
return undefined;
}
// guests 167095
Value w19727(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(get(self, NM(500), SITE(180851))) ? ({ const Value t273729 = ({ Value t273726; t273726 = ({ const Value t273728 = get(({ const Value t273727[] = {get(self, NM(500), SITE(180848))}; call(G.liveOf_2669, undefined, t273727, uint32_t(1)); }), NM(1516), SITE(180849)); if (t273728.none()) goto L273725; get(t273728, NM(117), SITE(180850)); }); L273725: t273726; }); truthy(t273729) ? t273729 : Value(array()); }) : Value(array()));
}
// ahead_ 167560
Value w19759(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_113089 = c[0]; Value box11_113090 = c[1]; Value world_113091 = c[2]; Value st6_113092 = c[3]; 
if (truthy(({ const Value t274581 = ({ Value t274576; t274576 = ({ const Value t274577 = get(self, NM(2529), SITE(181938)); if (t274577.none()) goto L274575; get(t274577, NM(2600), SITE(181939)); }); L274575: t274576; }); !truthy(t274581) ? t274581 : ({ Value t274579; t274579 = ({ const Value t274580 = get(self, NM(3856), SITE(181940)); if (t274580.none()) goto L274578; get(t274580, NM(62), SITE(181941)); }); L274578: t274579; }); }))) {
return undefined;
}
if (!less(get(box11_113090, NM(4), SITE(181942)), Value(60.0), 1)) {
return undefined;
}
if (truthy(get(self, NM(2529), SITE(181943)))) {
return ({ Value t274596 = ({ Obj* t274582 = object(3); copyInto(t274582, box11_113090); t274582->put(NM(4), (truthy(({ const Value t274593 = ({ const Value t274590 = ({ const Value t274589 = ({ const Value t274588 = ({ Value t274586; t274586 = ({ const Value t274587 = get(self, NM(3856), SITE(181949)); if (t274587.none()) goto L274585; get(t274587, NM(62), SITE(181950)); }); L274585: t274586; }); !truthy(t274588) ? t274588 : Value(less(get(get(self, NM(103), SITE(181951)), NM(4), SITE(181952)), Value(700.0), 0)); }); !truthy(t274589) ? t274589 : Value(!truthy(get(get(self, NM(3856), SITE(181953)), NM(260), SITE(181954)))); }); !truthy(t274590) ? t274590 : Value(!truthy(get(self, NM(530), SITE(181955)))); }); !truthy(t274593) ? t274593 : ({ const Value t274591 = get(get(global(NM(5), SITE(181956)), NM(6), SITE(181957)), NM(18), SITE(181958)); ({ const Value t274592[] = {TX(1949)}; invoke(t274591, NM(2082), SITE(181959), t274592, uint32_t(1)); }); }); })) ? Value(({ Value t274584 = get(box11_113090, NM(4), SITE(181944)); Jmin(num(t274584), ({ double t274583 = (num(get(get(self, NM(103), SITE(181945)), NM(4), SITE(181946))) - 78.0); (t274583 - num(get(box11_113090, NM(7), SITE(181947)))); })); })) : get(box11_113090, NM(4), SITE(181948)))); t274582->put(NM(140), Value(({ Value t274595 = get(box11_113090, NM(140), SITE(181960)); Jmin(num(t274595), ({ Value t274594 = get(get(self, NM(103), SITE(181961)), NM(140), SITE(181962)); (num(t274594) - num(get(box11_113090, NM(8), SITE(181963)))); })); }))); Value{t274582}; }); Value t274597 = get(self, NM(2529), SITE(181964)); f5497(x_113089, t274596, t274597, world_113091, get(st6_113092, NM(756), SITE(181965))); });
}
return f2697(x_113089, box11_113090, world_113091, st6_113092);
}
// floor 167687
Value w19773(const Call& c) { (void)c;   const Value f3_113143 = c.fn->held_()[0];   
return Value((truthy(get(f3_113143, NM(260), SITE(182988))) ? 0.797 : 0.715));
}
// filling 167834
Value f19794(Value X_113308, double Y_113309, Value x_113137, Box* fuel2_113180, Box* level2_113182) { Globals& G = *now_; 
(void)({ const Value t275495 = TX(12); set(x_113137, NM(27), t275495, SITE(183042)); t275495; });
(void)({ const Value t275496[] = {x_113137, fuel2_113180->v, X_113308, Value(Y_113309)}; call(G.ink_55, undefined, t275496, uint32_t(4)); });
(void)({ const Value t275497[] = {X_113308, Value(Y_113309)}; call(level2_113182->v, undefined, t275497, uint32_t(2)); });
return undefined;
}
// function 168275
Value w19835(const Call& c) { (void)c;     Value q2_113466 = c[0]; 
return get(q2_113466, NM(140), SITE(183259));
}
// paints 168950
Value w19901(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_113792 = c[0]; Value w_113793 = c[1]; Value h4_113794 = c[2]; Value hy2_113795 = c[3]; Value vx_113796 = c[4]; 

Value zs_113799 = ({ const Value t276567 = Value(array()); set(self, NM(4265), t276567, SITE(183973)); t276567; });
{ double z_113814 = 1.3;
for (; (z_113814 < 420.0); (void)(z_113814 = (z_113814 * 1.17))) {
(void)({ const Value t276569 = zs_113799; ({ const Value t276570[] = {Value(z_113814)}; invoke(t276569, NM(2), SITE(183974), t276570, uint32_t(1)); }); });
} }
double s2_113800 = (Jmin(num(w_113793), num(h4_113794)) * 0.33);
return made(SHAPE(2770), {f19902(Value(0.0), hy2_113795, listed({listed({Value(0.0), TX(14860)}), listed({Value(0.42), TX(14861)}), listed({Value(0.76), TX(14862)}), listed({Value(0.92), TX(14863)}), listed({Value(1.0), TX(14864)})}), x_113792), ({ Value t276571 = add(vx_113796, Value((s2_113800 * 0.45))); double t276572 = (num(hy2_113795) - 4.0); f19903(t276571, t276572, (s2_113800 * 1.5), listed({listed({Value(0.0), TX(14865)}), listed({Value(0.16), TX(14866)}), listed({Value(1.0), TX(14867)})}), x_113792); }), listed({TX(14868), TX(14869), TX(14870)}), f19902(hy2_113795, h4_113794, listed({listed({Value(0.0), TX(14871)}), listed({Value(0.3), TX(14872)}), listed({Value(1.0), TX(14873)})}), x_113792), TX(14874), f19902(hy2_113795, h4_113794, listed({listed({Value(0.0), TX(14875)}), listed({Value(1.0), TX(14876)})}), x_113792), f19902(hy2_113795, h4_113794, listed({listed({Value(0.0), TX(14877)}), listed({Value(0.12), TX(14878)}), listed({Value(1.0), TX(14879)})}), x_113792), TX(14880), listed({TX(14881), TX(14882), TX(14883)}), f19903(Value(0.0), 0.0, (Jmin(num(w_113793), num(h4_113794)) * 0.055), listed({listed({Value(0.0), TX(14884)}), listed({Value(0.3), TX(14885)}), listed({Value(1.0), TX(14886)})}), x_113792), (less(w_113793, h4_113794, 1) ? null : ({ double t276573 = (num(h4_113794) * 0.9); f19902(Value(t276573), h4_113794, listed({listed({Value(0.0), TX(5445)}), listed({Value(1.0), TX(5620)})}), x_113792); }))});
}
// function 168997
Value w19907(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_113816 = c.fn->held_()[0]; const Value c2_113819 = c.fn->held_()[1];  Value a2_113820 = c[0]; 
return ({ const Value t276613 = ({ const Value t276606 = G.LONG11_5588; ({ const Value t276607[] = {a2_113820}; invoke(t276606, NM(84), SITE(183990), t276607, uint32_t(1)); }); }); !truthy(t276613) ? t276613 : ({ const Value t276609 = ({ const Value t276608[] = {element(m3_113816, a2_113820)}; call(G.codes_5586, undefined, t276608, uint32_t(1)); }); ({ const Value t276610[] = {({ const Value t276611 = c2_113819; ({ const Value t276612[] = {Value(0.0), Value((-1.0))}; invoke(t276611, NM(74), SITE(183991), t276612, uint32_t(2)); }); })}; invoke(t276609, NM(443), SITE(183992), t276610, uint32_t(1)); }); }); });
}
// get 169016
Value w19914(const Call& c) { (void)c;      
return ({ const Value t276638 = ({ Value t276635; t276635 = ({ const Value t276636 = global(NM(2651), SITE(184007)); const Value t276637 = get(t276636, NM(4269), SITE(184008)); if (t276637.none()) goto L276634; call(t276637, t276636, nullptr, uint32_t(0)); }); L276634: t276635; }); truthy(t276638) ? t276638 : Value(array()); });
}
// test 169326
Value w19954(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t277025 = Value(array()); set(self, NM(1984), t277025, SITE(184367)); t277025; });
(void)({ const Value t277026 = self; ({ const Value t277027[] = {Value(350.0), Value(0.8), Value(0.0)}; invoke(t277026, NM(1070), SITE(184368), t277027, uint32_t(3)); }); });
(void)({ const Value t277028 = self; ({ const Value t277029[] = {Value(350.0), Value(0.0), Value(0.8), Value(550.0)}; invoke(t277028, NM(1070), SITE(184369), t277029, uint32_t(4)); }); });
(void)({ const Value t277030 = self; ({ const Value t277031[] = {Value(80.0), Value(0.9), Value(0.5), Value(1100.0)}; invoke(t277030, NM(1070), SITE(184370), t277031, uint32_t(4)); }); });
(void)({ const Value t277032 = self; ({ const Value t277033[] = {Value(80.0), Value(0.9), Value(0.5), Value(1400.0)}; invoke(t277032, NM(1070), SITE(184371), t277033, uint32_t(4)); }); });
{ double i_113933 = 0.0;
for (; (i_113933 < 9.0); (i_113933 = (i_113933 + 1.0))) {
(void)({ const Value t277035 = self; ({ const Value t277036[] = {Value(45.0), Value(0.15), Value(0.7), Value((1750.0 + (i_113933 * 75.0)))}; invoke(t277035, NM(1070), SITE(184372), t277036, uint32_t(4)); }); });
} }
return undefined;
}
// tease 171250
Value w20085(const Call& c) { (void)c;      
return TX(15063);
}
// act 171315
Value w20105(const Call& c) { (void)c;     Value x_114427 = c[0]; Value k_114428 = c[1]; 
(void)({ const double t278530 = 1.0; set(get(x_114427, NM(116), SITE(186064)), NM(2206), Value(t278530), SITE(186065)); t278530; });
if (equal(k_114428, TX(13072))) {
(void)({ const double t278531 = 1.0; set(get(x_114427, NM(116), SITE(186066)), NM(150), Value(t278531), SITE(186067)); t278531; });
}
return undefined;
}
// act 171482
Value w20155(const Call& c) { (void)c;     Value x_114474 = c[0]; 
(void)({ const double t278562 = 1.0; set(get(x_114474, NM(116), SITE(186120)), NM(2215), Value(t278562), SITE(186121)); t278562; });
return undefined;
}
// function 171978
Value w20297(const Call& c) { (void)c;     Value x_114609 = c[0]; 
return get(get(x_114609, NM(116), SITE(186332)), NM(100), SITE(186333));
}
// wearOf 172803
Value w20397(const Call& c) { (void)c;     Value car3_114763 = c[0]; Value part3_114764 = c[1]; 
return ({ const Value t278867 = get(car3_114763, NM(2132), SITE(186489)); ({ const Value t278868[] = {Value(function(w20398, "", 2, {part3_114764}, 2)), Value(1.0)}; invoke(t278867, NM(132), SITE(186490), t278868, uint32_t(2)); }); });
}
// setting 172860
Value w20411(const Call& c) { (void)c;     Value car3_114796 = c[0]; 
return glue({({ const Value t278914 = ({ Value t278912; t278912 = ({ const Value t278913 = get(car3_114796, NM(76), SITE(186535)); if (t278913.none()) goto L278911; get(t278913, NM(2289), SITE(186536)); }); L278911: t278912; }); truthy(t278914) ? t278914 : Value(0.0); }), TX(255), ({ const Value t278918 = ({ Value t278916; t278916 = ({ const Value t278917 = get(car3_114796, NM(76), SITE(186537)); if (t278917.none()) goto L278915; get(t278917, NM(2054), SITE(186538)); }); L278915: t278916; }); truthy(t278918) ? t278918 : Value(1.0); }), TX(255), get(get(car3_114796, NM(1844), SITE(186539)), NM(83), SITE(186540))});
}
// function 173265
Value w20486(const Call& c) { (void)c;     Value q2_114935 = c[0]; 
return Value(!equal(get(q2_114935, NM(152), SITE(186726)), TX(766)));
}
// title 173441
Value w20535(const Call& c) { (void)c;     Value r4_114997 = c[0]; 
return glue({get(r4_114997, NM(126), SITE(186815)), TX(15965)});
}
// otherBuilder 174638
Value w20739(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115400 = c[0]; Value car3_115401 = c[1]; 
double mine7_115402 = f5772(car3_115401, undefined, undefined); Value near15_115403 = ({ const Value t280722 = ({ Arr* t280721 = array(10); spread(t280721, get(get(G.GROUPS2_5758, NM(2265), SITE(187906)), NM(1508), SITE(187907))); t280721->push(Value(0.0)); t280721->push(Value(1.0)); t280721->push(Value(6.0)); t280721->push(Value(7.0)); t280721->push(Value(9.0)); t280721->push(Value(10.0)); t280721->push(Value(11.0)); t280721->push(Value(21.0)); t280721->push(Value(22.0)); Value{t280721}; }); ({ const Value t280723[] = {Value(function(w20740, "", 1, {Value(mine7_115402)}, 2))}; invoke(t280722, NM(70), SITE(187908), t280723, uint32_t(1)); }); }); Value i_115404 = ({ const Value t280724[] = {s2_115400, (truthy(lengthOf(near15_115403, SITE(187910))) ? near15_115403 : listed({get(car3_115401, NM(495), SITE(187909))}))}; call(G.pick4_5714, undefined, t280724, uint32_t(2)); });
return made(SHAPE(948), {i_115404, ({ const Value t280725[] = {Value(({ double t280727 = (mine7_115402 * num(({ const Value t280726[] = {s2_115400, Value(0.965), Value(1.05)}; call(G.between5_5715, undefined, t280726, uint32_t(3)); }))); (t280727 / num(element(get(element(G.T5_5725, i_115404), NM(2021), SITE(187911)), 2.0))); }))}; call(G.r3_5707, undefined, t280725, uint32_t(1)); })});
}
// dials 175391
Value w20755(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115437 = c[0]; Value c2_115438 = c[1]; 
Value l_115439 = ({ const Value t280786[] = {c2_115438}; call(G.tuneLimits_5935, undefined, t280786, uint32_t(1)); }); Value o_115440 = Value(array());
for (Walk t280787(listed({listed({TX(4820), listed({Value(0.0), Value(0.1), Value(0.2), Value(0.3)}), TX(2915)}), listed({TX(5227), listed({Value(0.9), Value(1.0), Value(1.1), Value(1.2), Value(1.3), Value(1.4)}), TX(5403)})})); t280787.next();) { const Value t280788 = listOf(t280787.now()); Value k_115441 = element(t280788, 0.0); Value list5_115442 = element(t280788, 1.0); Value name_115443 = element(t280788, 2.0);
if (({ Value t280789 = element(element(l_115439, k_115441), 1.0); less(t280789, Value((equal(k_115441, TX(4820)) ? 0.0 : 1.0)), 1); })) {
{
for (Walk t280790(list5_115442); t280790.next();) { Value v_115444 = t280790.now();
if (!equal(({ const Value t280794 = ({ Value t280792; t280792 = ({ const Value t280793 = get(c2_115438, NM(76), SITE(187969)); if (t280793.none()) goto L280791; element(t280793, k_115441); }); L280791: t280792; }); !t280794.none() ? t280794 : Value((equal(k_115441, TX(4820)) ? 0.0 : 1.0)); }), v_115444)) {
(void)({ const Value t280795 = o_115440; ({ const Value t280796[] = {({ const Value t280797[] = {glue({name_115443, TX(67), ((equal(k_115441, TX(4820)) && !truthy(v_115444)) ? TX(3560) : add(Value(Jround((num(v_115444) * 100.0))), TX(5113)))}), listed({TX(3009), get(c2_115438, NM(80), SITE(187970)), k_115441, v_115444}), made(SHAPE(850), {(equal(k_115441, TX(4820)) ? (less(v_115444, Value(0.2), 1) ? TX(16250) : (truthy(v_115444) ? TX(16251) : TX(2))) : (less(v_115444, Value(1.1), 1) ? TX(16252) : TX(2)))})}; call(G.ch_5966, undefined, t280797, uint32_t(3)); })}; invoke(t280795, NM(2), SITE(187971), t280796, uint32_t(1)); }); });
}
}
}
}
}
return o_115440;
}
// function 175399
Value w20757(const Call& c) { (void)c;     Value t_115446 = c[0]; const Value t280811 = listOf(c[1]); Value a2_115447 = element(t280811, 0.0); Value b_115448 = element(t280811, 1.0); 
return ({ const Value t280812 = t_115446; ({ const Value t280813[] = {a2_115447, b_115448}; invoke(t280812, NM(1654), SITE(187981), t280813, uint32_t(2)); }); });
}
// function 175602
Value w20810(const Call& c) { Globals& G = *now_; (void)c;     Value x_115568 = c[0]; 
return ({ const Value t281381[] = {x_115568}; call(G.sec5_5711, undefined, t281381, uint32_t(1)); });
}
// function 175713
Value w20895(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115715 = c.fn->held_()[0];  Value k_115721 = c[0]; 
return made(SHAPE(2893), {TX(2743), k_115721, Value(0.0), ({ const Value t282052[] = {k_115721}; call(G.carName_5726, undefined, t282052, uint32_t(1)); }), glue({({ const Value t282053[] = {({ const Value t282054[] = {s2_115715, k_115721}; call(G.newPrice_5801, undefined, t282054, uint32_t(2)); })}; call(G.money_5709, undefined, t282053, uint32_t(1)); }), TX(3038), (({ Value t282056 = ({ const Value t282055[] = {s2_115715, k_115721}; call(G.newPrice_5801, undefined, t282055, uint32_t(2)); }); less(t282056, get(s2_115715, NM(2106), SITE(189256)), 1); }) ? TX(16610) : glue({lengthOf(element(G.PAINTS_371, k_115721), SITE(189255)), TX(16611)}))}), listed({({ const Value t282057[] = {({ const Value t282058[] = {k_115721}; call(G.carName_5726, undefined, t282058, uint32_t(1)); }), listed({TX(16605), k_115721})}; call(G.go_5967, undefined, t282057, uint32_t(2)); })})});
}
// after 175791
Value w20939(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115795 = c[0]; Value id_115796 = c[1]; Value k_115797 = c[2]; 
return ({ const Value t282298 = G.TALE_5978; ({ const Value t282299[] = {s2_115795, id_115796, k_115797}; invoke(t282298, NM(1441), SITE(189533), t282299, uint32_t(3)); }); });
}
// pumping 176214
Value w21020(const Call& c) { Globals& G = *now_; (void)c;      
return G.pumping_6008;
}
// function 177010
Value w21087(const Call& c) { (void)c;   const Value tape2_116143 = c.fn->held_()[0];  Value p2_116173 = c[0]; 
return ({ const Value t283393 = p2_116173; ({ const Value t283394[] = {Value((-0.04)), Value((-0.015)), Value(0.08), Value(0.03), tape2_116143, Value(0.0)}; invoke(t283393, NM(61), SITE(190850), t283394, uint32_t(6)); }); });
}
// kettle 177440
Value w21164(const Call& c) { Globals& G = *now_; (void)c;      
return G.kettle_6079;
}
// function 178228
Value w21252(const Call& c) { (void)c;   const Value c2_116535 = c.fn->held_()[0];  Value p_116537 = c[0]; 
(void)({ const Value t284305 = p_116537; ({ const Value t284306[] = {Value(0.02), Value(0.0), Value(function(w21253, "", 1, {}, 2))}; invoke(t284305, NM(664), SITE(191536), t284306, uint32_t(3)); }); });
{ double n3_116539 = 0.0;
for (; (n3_116539 < 3.0); (n3_116539 = (n3_116539 + 1.0))) {
{
Value f3_116540 = ({ Value t284308 = get(c2_116535, NM(174), SITE(191537)); f417(t284308, 0.3, n3_116539, Value(3.0), undefined); });
(void)({ const Value t284309 = p_116537; ({ const Value t284310[] = {Value((0.02 + (0.02 * std::sin(({ double t284311 = (num(get(c2_116535, NM(174), SITE(191538))) * 1.6); (t284311 + (n3_116539 * 2.0)); }))))), Value((0.11 + (num(f3_116540) * 0.3))), Value((0.025 + (num(f3_116540) * 0.05))), listed({Value(236.0), Value(238.0), Value(236.0)}), Value((0.3 * std::sin((num(f3_116540) * M_PI))))}; invoke(t284309, NM(524), SITE(191539), t284310, uint32_t(5)); }); });
}
} }
return undefined;
}
// lift 178681
Value w21379(const Call& c) { Globals& G = *now_; (void)c;      
return G.lift5_6137;
}
// function 178737
Value w21396(const Call& c) { (void)c;   const Value d_116784 = c.fn->held_()[0];  Value q2_116791 = c[0]; 
return Value((num(q2_116791) * (0.2 + (0.8 * num(d_116784)))));
}
// state3 179907
Value w21505(const Call& c) { Globals& G = *now_; (void)c;     Value shop2_117079 = c[0]; Value s2_117080 = c[1]; Value r4_117081 = c[2]; Value touch3_117082 = c[3]; Value n3_117083 = c[4]; 
Value H7_117084 = ({ const Value t285757 = get(get(shop2_117079, NM(806), SITE(192657)), NM(715), SITE(192658)); truthy(t285757) ? t285757 : G.NONE11_6157; });
if (truthy(({ Value t285759; t285759 = ({ const Value t285760 = get(shop2_117079, NM(142), SITE(192659)); if (t285760.none()) goto L285758; get(t285760, NM(143), SITE(192660)); }); L285758: t285759; }))) {
return ({ Obj* t285761 = object(2); copyInto(t285761, ({ const Value t285762[] = {shop2_117079, s2_117080}; call(G.state2_6140, undefined, t285762, uint32_t(2)); })); t285761->put(NM(4377), ({ const Value t285763[] = {({ Obj* t285764 = object(2); copyInto(t285764, s2_117080); t285764->put(NM(98), Value(1.0)); Value{t285764}; })}; call(G.key5_6134, undefined, t285763, uint32_t(1)); })); Value{t285761}; });
}
return made(SHAPE(2950), {Value((truthy(({ const bool t285767 = less(({ const Value t285765[] = {TX(4491)}; call(touch3_117082, undefined, t285765, uint32_t(1)); }), Value(8.0), 0); t285767 ? Value(t285767) : ({ const Value t285766 = get(s2_117080, NM(4384), SITE(192661)); !truthy(t285766) ? t285766 : Value((Jmod(std::floor((num(get(shop2_117079, NM(174), SITE(192662))) / 40.0)), 2.0) == 0.0)); }); })) ? 1.0 : 0.0)), Value(0.0), Value(less(({ const Value t285768[] = {TX(77)}; call(touch3_117082, undefined, t285768, uint32_t(1)); }), Value(5.0), 0)), Value(!truthy(double(i32(num(({ const Value t285769[] = {TX(4091)}; call(n3_117083, undefined, t285769, uint32_t(1)); }))) & i32(1.0)))), Value(equal(r4_117081, TX(17086))), (truthy(lengthOf(get(H7_117084, NM(2184), SITE(192667)), SITE(192668))) ? ({ const Value t285777 = ({ Value t285771; t285771 = ({ const Value t285772 = get(shop2_117079, NM(2415), SITE(192663)); const Value t285773 = get(t285772, NM(2131), SITE(192664)); if (t285773.none()) goto L285770; ({ const Value t285774[] = {({ const Value t285775 = get(H7_117084, NM(2184), SITE(192665)); ({ const Value t285776[] = {Value((-1.0))}; invoke(t285775, NM(81), SITE(192666), t285776, uint32_t(1)); }); })}; call(t285773, t285772, t285774, uint32_t(1)); }); }); L285770: t285771; }); !t285777.none() ? t285777 : Value(7.0); }) : ({ 0.0; undefined; })), ({ const Value t285782 = listed({Value(double(i32((num(get(H7_117084, NM(260), SITE(192669))) / 5.0)) | i32(0.0))), get(H7_117084, NM(2279), SITE(192670)), get(H7_117084, NM(1215), SITE(192671)), lengthOf(get(H7_117084, NM(2184), SITE(192672)), SITE(192673)), lengthOf(get(H7_117084, NM(1477), SITE(192674)), SITE(192675)), get(H7_117084, NM(1508), SITE(192676)), ({ const Value t285780 = ({ const Value t285778 = global(NM(50), SITE(192677)); ({ const Value t285779[] = {get(H7_117084, NM(38), SITE(192678))}; invoke(t285778, NM(112), SITE(192679), t285779, uint32_t(1)); }); }); ({ const Value t285781[] = {TX(2)}; invoke(t285780, NM(17), SITE(192680), t285781, uint32_t(1)); }); })}); ({ const Value t285783[] = {TX(2883)}; invoke(t285782, NM(17), SITE(192681), t285783, uint32_t(1)); }); }), Value(less(({ const Value t285784[] = {TX(1781)}; call(touch3_117082, undefined, t285784, uint32_t(1)); }), Value(0.5), 0)), Value((truthy(({ const double t285787 = double(i32(num(({ const Value t285785[] = {TX(1781)}; call(n3_117083, undefined, t285785, uint32_t(1)); }))) & i32(1.0)); !truthy(t285787) ? Value(t285787) : Value(less(({ const Value t285786[] = {TX(1781)}; call(touch3_117082, undefined, t285786, uint32_t(1)); }), Value(0.5), 1)); })) ? 1.0 : 0.0)), Value(Jmax(0.0, (1.0 - (num(({ const Value t285788[] = {TX(1781)}; call(touch3_117082, undefined, t285788, uint32_t(1)); })) / 4.0)))), Value((less(({ const Value t285789[] = {TX(4095)}; call(touch3_117082, undefined, t285789, uint32_t(1)); }), Value(6.0), 0) ? 1.0 : 0.0)), Value(equal(r4_117081, TX(17087))), Value(equal(r4_117081, TX(17088))), Value(equal(r4_117081, TX(1474))), Value(equal(r4_117081, TX(2617))), Value(equal(r4_117081, TX(17089))), Value(equal(r4_117081, TX(17090))), Value(equal(r4_117081, TX(17091))), Value(equal(r4_117081, TX(63))), Value(equal(r4_117081, TX(17092)))});
}
// function 180085
Value w21528(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117144 = c[0]; 
const Value t285954 = c2_117144; needObject(t285954); Value P15_117145 = get(t285954, NM(876), SITE(192797)); Value w_117146 = ({ const Value t285955[] = {TX(3154), get(P15_117145, NM(715), SITE(192798))}; construct(G.Way2_6036, t285955, uint32_t(2)); });
(void)({ const Value t285970 = ({ const Value t285968 = ({ const Value t285966 = ({ const Value t285964 = ({ const Value t285962 = ({ const Value t285960 = ({ const Value t285958 = ({ const Value t285956 = w_117146; ({ const Value t285957[] = {Value(1.0)}; invoke(t285956, NM(169), SITE(192799), t285957, uint32_t(1)); }); }); ({ const Value t285959[] = {TX(1381), Value(3.4), made(SHAPE(184), {TX(4620), TX(4377)})}; invoke(t285958, NM(1131), SITE(192800), t285959, uint32_t(3)); }); }); ({ const Value t285961[] = {TX(1442), Value(1.6)}; invoke(t285960, NM(1131), SITE(192801), t285961, uint32_t(2)); }); }); ({ const Value t285963[] = {TX(1381), Value(2.6), made(SHAPE(2957), {TX(4620), TX(4377), made(SHAPE(1063), {Value(0.6)})})}; invoke(t285962, NM(1131), SITE(192802), t285963, uint32_t(3)); }); }); ({ const Value t285965[] = {TX(1382), Value(1.4)}; invoke(t285964, NM(1131), SITE(192803), t285965, uint32_t(2)); }); }); ({ const Value t285967[] = {TX(1381), Value(2.4), made(SHAPE(184), {TX(4620), TX(4377)})}; invoke(t285966, NM(1131), SITE(192804), t285967, uint32_t(3)); }); }); ({ const Value t285969[] = {TX(1261), Value(1.4)}; invoke(t285968, NM(1131), SITE(192805), t285969, uint32_t(2)); }); }); invoke(t285970, NM(101), SITE(192806), nullptr, uint32_t(0)); });
return made(SHAPE(2932), {get(w_117146, NM(174), SITE(192807)), Value(array()), Value(array()), Value(function(w21529, "at", 1, {w_117146, P15_117145}, 2))});
}
// S39 181495
Value w21703(const Call& c) { Globals& G = *now_; (void)c;     Value t_117611 = c[0]; Value a2_117612 = c[1]; Value b_117613 = c[2]; 
return ({ const Value t287158[] = {Value(({ double t287159 = (num(t_117611) - num(a2_117612)); (t287159 / (num(b_117613) - num(a2_117612))); }))}; call(G.ease22_6251, undefined, t287158, uint32_t(1)); });
}
// function 182327
Value w21771(const Call& c) { (void)c;   const double x_117784 = num(c.fn->held_()[0]); const Value r4_117773 = c.fn->held_()[1]; const Value G22_117772 = c.fn->held_()[2]; const Value a2_117774 = c.fn->held_()[3]; const Value c2_117770 = c.fn->held_()[4];  Value p_117786 = c[0]; 
(void)({ const Value t287453 = p_117786; ({ const Value t287454[] = {Value(x_117784), Value(0.0), Value(function(w21772, "", 1, {}, 2))}; invoke(t287453, NM(664), SITE(193745), t287454, uint32_t(3)); }); });
(void)({ const Value t287455 = p_117786; ({ const Value t287456[] = {Value(x_117784), r4_117773, Value(function(w21773, "", 1, {G22_117772, Value(x_117784), a2_117774, r4_117773, c2_117770}, 2))}; invoke(t287455, NM(664), SITE(193746), t287456, uint32_t(3)); }); });
return undefined;
}
// function 182360
Value w21785(const Call& c) { (void)c;   const Value t0_117820 = c.fn->held_()[0];  Value q2_117821 = c[0]; 
return listed({add(t0_117820, q2_117821), TX(4246), Value((-9.0)), Value(0.3)});
}
// function 183518
Value w21967(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value s2_118302 = c.fn->held_()[0];   
return ({ Value t289175 = get(s2_118302, NM(174), SITE(195304)); add(t289175, get(self, NM(4407), SITE(195305))); });
}
// ctx 183528
Value w21969(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return made(SHAPE(3017), {get(self, NM(142), SITE(195312)), get(self, NM(703), SITE(195313)), get(get(self, NM(296), SITE(195314)), NM(126), SITE(195315)), ({ const Value t289181 = get(get(self, NM(806), SITE(195316)), NM(1223), SITE(195317)); truthy(t289181) ? t289181 : Value(0.0); }), get(get(self, NM(296), SITE(195318)), NM(1119), SITE(195319))});
}
// dataOf 184428
Value w22145(const Call& c) { Globals& G = *now_; (void)c;     Value s2_118794 = c[0]; Value l_118795 = c[1]; Value coat3_118796 = c[2]; 
return made(SHAPE(3042), {get(l_118795, NM(80), SITE(196670)), get(get(l_118795, NM(1137), SITE(196671)), NM(495), SITE(196672)), ({ const Value t290566[] = {get(l_118795, NM(1137), SITE(196673))}; call(coat3_118796, undefined, t290566, uint32_t(1)); }), ({ const Value t290567[] = {get(l_118795, NM(123), SITE(196674))}; call(G.sellerOf_5877, undefined, t290567, uint32_t(1)); }), ({ const Value t290568[] = {get(l_118795, NM(1137), SITE(196675))}; call(G.marks4_6341, undefined, t290568, uint32_t(1)); }), get(s2_118794, NM(2121), SITE(196676)), ({ double t290569 = ((num(get(s2_118794, NM(678), SITE(196677))) - 1.0) * 20.0); add(Value(t290569), get(s2_118794, NM(2121), SITE(196678))); })});
}
// over 184985
Value w22231(const Call& c) { Globals& G = *now_; (void)c;     Value p_119040 = c[0]; Value c2_119041 = c[1]; 
(void)({ const Value t291175 = p_119040; ({ const Value t291176[] = {Value(4.7), Value(0.83), Value(0.62), Value(0.76), TX(17442), Value(0.0)}; invoke(t291175, NM(61), SITE(197098), t291176, uint32_t(6)); }); });
(void)({ const Value t291177 = p_119040; ({ const Value t291178[] = {listed({listed({Value(5.01), Value(0.83)}), listed({Value(5.01), Value(1.59)})}), TX(17443), Value(0.04)}; invoke(t291177, NM(117), SITE(197099), t291178, uint32_t(3)); }); });
if (truthy(get(c2_119041, NM(433), SITE(197100)))) {
{
(void)({ const Value t291179 = p_119040; ({ const Value t291180[] = {Value((-8.95)), Value(0.86), Value(0.62), Value(0.76), TX(17444), Value(0.0)}; invoke(t291179, NM(61), SITE(197101), t291180, uint32_t(6)); }); });
(void)({ const Value t291181 = p_119040; ({ const Value t291182[] = {listed({listed({Value((-8.64)), Value(0.86)}), listed({Value((-8.64)), Value(1.62)})}), TX(17443), Value(0.04)}; invoke(t291181, NM(117), SITE(197102), t291182, uint32_t(3)); }); });
}
}
(void)({ const Value t291183 = p_119040; ({ const Value t291184[] = {Value(0.92), Value(4.23), Value(0.17), Value(0.05), TX(17445), Value(0.0)}; invoke(t291183, NM(549), SITE(197103), t291184, uint32_t(6)); }); });
(void)({ const Value t291185 = p_119040; ({ const Value t291186[] = {Value(0.92), Value(4.2), Value(1.1), G.WARM27_6400, Value(0.42)}; invoke(t291185, NM(524), SITE(197104), t291186, uint32_t(5)); }); });
(void)({ const Value t291187 = p_119040; ({ const Value t291188[] = {Value(0.92), Value(3.2), Value(1.5), G.WARM27_6400, Value(0.13), Value(2.2)}; invoke(t291187, NM(524), SITE(197105), t291188, uint32_t(6)); }); });
return undefined;
}
// lit 185334
Value w22273(const Call& c) { Globals& G = *now_; (void)c;     Value c2_119270 = c[0]; 
return ({ const Value t291692[] = {get(c2_119270, NM(174), SITE(197356)), Value(G.SIGN3_6430), Value((G.SIGN3_6430 + 0.3))}; call(G.st3_6395, undefined, t291692, uint32_t(3)); });
}
// function 185581
Value w22307(const Call& c) { (void)c;   Box* s2_119400 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_119400->v = Value(Jmod((num(s2_119400->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// box11 186002
Value f22355(Value a2_119570, Value b_119571, Value c3_119572, Value d_119573, Value col_119574, Value x_119552) { Globals& G = *now_; 
(void)({ const Value t292707 = col_119574; set(x_119552, NM(27), t292707, SITE(198233)); t292707; });
(void)({ const Value t292708 = x_119552; ({ const Value t292709[] = {a2_119570, b_119571, c3_119572, d_119573}; invoke(t292708, NM(46), SITE(198234), t292709, uint32_t(4)); }); });
(void)({ const Value t292710 = G.INK18_6447; set(x_119552, NM(289), t292710, SITE(198235)); t292710; });
(void)({ const double t292711 = 1.0; set(x_119552, NM(290), Value(t292711), SITE(198236)); t292711; });
(void)({ const Value t292712 = x_119552; ({ const Value t292713[] = {a2_119570, b_119571, c3_119572, d_119573}; invoke(t292712, NM(637), SITE(198237), t292713, uint32_t(4)); }); });
return undefined;
}
// function 186361
Value w22382(const Call& c) { Globals& G = *now_; (void)c;   const Value low9_119789 = c.fn->held_()[0]; const double H7_119796 = num(c.fn->held_()[1]);  Value p2_119797 = c[0]; 
Value A3_119798 = (truthy(low9_119789) ? listed({Value((-1.4)), Value(1.5)}) : listed({Value(1.64), Value(4.54)}));
(void)({ const Value t293257 = p2_119797; ({ Arr* t293258 = array(6); t293258->push(Value((0.05 * H7_119796))); t293258->push(Value(0.05)); t293258->push(Value(0.026)); spread(t293258, A3_119798); t293258->push(G.INK18_6447); t293258->push(Value(0.016)); const Value t293258r = invoke(t293257, NM(275), SITE(198722), t293258->a, uint32_t(t293258->n)); keep(t293258); t293258r; }); });
(void)({ const Value t293259 = p2_119797; ({ Arr* t293260 = array(6); t293260->push(Value((0.05 * H7_119796))); t293260->push(Value(0.05)); t293260->push(Value(0.026)); spread(t293260, A3_119798); t293260->push(TX(17669)); t293260->push(Value(0.01)); const Value t293260r = invoke(t293259, NM(275), SITE(198723), t293260->a, uint32_t(t293260->n)); keep(t293260); t293260r; }); });
(void)({ const Value t293261 = p2_119797; ({ const Value t293262[] = {TX(17670), ({ const Value t293263 = p2_119797; ({ const Value t293264[] = {Value((-0.041)), Value(0.0), Value(0.041), Value(0.0), listed({Value(0.0), TX(17671)}), listed({Value(0.45), TX(17672)}), listed({Value(1.0), TX(17673)})}; invoke(t293263, NM(127), SITE(198724), t293264, uint32_t(7)); }); })}; invoke(t293261, NM(550), SITE(198725), t293262, uint32_t(2)); }); });
(void)({ const Value t293265 = p2_119797; ({ const Value t293266[] = {Value(0.0), Value(0.095), Value(0.041), Value(0.015), TX(17674)}; invoke(t293265, NM(549), SITE(198726), t293266, uint32_t(5)); }); });
(void)({ const Value t293267 = p2_119797; ({ const Value t293268[] = {Value(0.0), Value(0.093), Value(0.035), Value(0.011), TX(17675), Value(0.0)}; invoke(t293267, NM(549), SITE(198727), t293268, uint32_t(6)); }); });
return undefined;
}
// M7 186502
Value f22419(Value a3_119937, Value b2_119938, Value up6_119910) { 
return ({ const Value t293519 = a3_119937; ({ const Value t293520[] = {Value(function(w22420, "", 2, {b2_119938, up6_119910}, 2))}; invoke(t293519, NM(16), SITE(198849), t293520, uint32_t(1)); }); });
}
// heapOf 186549
Value w22427(const Call& c) { Globals& G = *now_; (void)c;     Value v_119952 = c[0]; 
double n3_119953 = Jmax(0.0, std::floor((num(v_119952) / G.PACK_6478)));
return made(SHAPE(3070), {Value(n3_119953), Value(Jmax(0.0, (num(v_119952) - (n3_119953 * G.PACK_6478)))), v_119952});
}
// board 186743
Value w22450(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_120003 = c[0]; 
(void)({ const Value t293690 = p_120003; ({ const Value t293691[] = {Value((-0.01)), Value((-0.024)), Value(1.02), Value(0.024), ({ const Value t293692 = p_120003; ({ const Value t293693[] = {Value(0.0), Value(0.0), Value(0.0), Value((-0.024)), listed({Value(0.0), TX(17721)}), listed({Value(0.3), TX(17722)}), listed({Value(1.0), TX(17723)})}; invoke(t293692, NM(127), SITE(199005), t293693, uint32_t(7)); }); })}; invoke(t293690, NM(61), SITE(199006), t293691, uint32_t(5)); }); });
{ double i_120004 = 0.0;
for (; (i_120004 < 9.0); (i_120004 = (i_120004 + 1.0))) {
{
Value a2_120005 = ({ const Value t293695[] = {Value(5.0), Value(i_120004)}; call(G.hash_268, undefined, t293695, uint32_t(2)); }); double l_120006 = (0.05 + (0.12 * num(({ const Value t293696[] = {Value(6.0), Value(i_120004)}; call(G.hash_268, undefined, t293696, uint32_t(2)); }))));
(void)({ const Value t293697 = p_120003; ({ const Value t293698[] = {listed({listed({a2_120005, Value(((-0.006) - (0.013 * num(({ const Value t293699[] = {Value(7.0), Value(i_120004)}; call(G.hash_268, undefined, t293699, uint32_t(2)); })))))}), listed({add(a2_120005, Value(l_120006)), Value(((-0.006) - (0.013 * num(({ const Value t293700[] = {Value(7.0), Value(i_120004)}; call(G.hash_268, undefined, t293700, uint32_t(2)); })))))})}), TX(17724), Value(0.0016)}; invoke(t293697, NM(117), SITE(199007), t293698, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 187182
Value w22511(const Call& c) { Globals& G = *now_; (void)c;   const Value W9_120212 = c.fn->held_()[0]; const Value b_120210 = c.fn->held_()[1];  Value p_120234 = c[0]; 
for (Walk t294351(listed({listed({Value((-5.4)), Value(3.4), Value(2.3), Value(1.7)}), listed({Value(2.2), Value(4.0), Value(2.6), Value(1.8)})})); t294351.next();) { const Value t294352 = listOf(t294351.now()); Value a2_120235 = element(t294352, 0.0); Value W0_120236 = element(t294352, 1.0); Value H0_120237 = element(t294352, 2.0); Value r4_120238 = element(t294352, 3.0);
{
Value m3_120239 = add(a2_120235, Value((num(W0_120236) / 2.0)));
(void)({ const Value t294353 = p_120234; ({ const Value t294354[] = {listed({listed({Value((num(a2_120235) - 0.3)), Value((num(H0_120237) - 0.08))}), listed({m3_120239, add(add(H0_120237, r4_120238), Value(0.08))}), listed({add(add(a2_120235, W0_120236), Value(0.3)), Value((num(H0_120237) - 0.08))}), listed({add(add(a2_120235, W0_120236), Value(0.1)), Value((num(H0_120237) - 0.05))}), listed({m3_120239, Value((num(add(H0_120237, r4_120238)) - 0.5))}), listed({Value((num(a2_120235) - 0.1)), Value((num(H0_120237) - 0.05))})}), W9_120212, Value(0.0)}; invoke(t294353, NM(124), SITE(199456), t294354, uint32_t(3)); }); });
(void)({ const Value t294355 = p_120234; ({ const Value t294356[] = {Value((num(add(a2_120235, Value((num(W0_120236) * 0.68)))) - 0.04)), Value((num(add(H0_120237, Value((num(r4_120238) * 1.1)))) - 0.02)), Value(0.42), Value(0.12), W9_120212, Value(0.0), Value(0.05)}; invoke(t294355, NM(61), SITE(199457), t294356, uint32_t(7)); }); });
}
}
(void)({ const Value t294357 = get(p_120234, NM(7), SITE(199458)); invoke(t294357, NM(119), SITE(199459), nullptr, uint32_t(0)); });
(void)({ const Value t294358 = get(p_120234, NM(7), SITE(199460)); ({ const Value t294359[] = {element(b_120210, 0.0), Value((-4.0))}; invoke(t294358, NM(326), SITE(199461), t294359, uint32_t(2)); }); });
{ Value a2_120240 = element(b_120210, 0.0);
for (; ({ Value t294361 = a2_120240; less(t294361, element(b_120210, 1.0), 2); }); (void)(a2_120240 = add(a2_120240, Value(0.15)))) {
(void)({ const Value t294362 = get(p_120234, NM(7), SITE(199462)); ({ const Value t294363[] = {a2_120240, Value(({ double t294364 = (0.2 + (0.05 * std::sin((num(a2_120240) * 1.7)))); (t294364 + (0.03 * std::sin((num(a2_120240) * 4.1)))); }))}; invoke(t294362, NM(276), SITE(199463), t294363, uint32_t(2)); }); });
} }
(void)({ const Value t294365 = get(p_120234, NM(7), SITE(199464)); ({ const Value t294366[] = {element(b_120210, 1.0), Value((-4.0))}; invoke(t294365, NM(276), SITE(199465), t294366, uint32_t(2)); }); });
(void)({ const Value t294367 = get(p_120234, NM(7), SITE(199466)); invoke(t294367, NM(277), SITE(199467), nullptr, uint32_t(0)); });
(void)({ Value t294371 = get(p_120234, NM(7), SITE(199469)); ({ const Value t294370 = ({ const Value t294368 = p_120234; ({ const Value t294369[] = {Value(0.0), Value(0.2), Value(0.0), Value((-1.5)), listed({Value(0.0), TX(17805)}), listed({Value(1.0), TX(17806)})}; invoke(t294368, NM(127), SITE(199468), t294369, uint32_t(6)); }); }); set(t294371, NM(27), t294370, SITE(199470)); t294370; }); });
(void)({ const Value t294372 = get(p_120234, NM(7), SITE(199471)); invoke(t294372, NM(204), SITE(199472), nullptr, uint32_t(0)); });
{ double i_120241 = 0.0;
for (; (i_120241 < 26.0); (i_120241 = (i_120241 + 1.0))) {
(void)({ const Value t294374 = p_120234; ({ const Value t294375[] = {({ const Value t294376[] = {element(b_120210, 0.0), element(b_120210, 1.0), ({ const Value t294377[] = {Value(41.0), Value(i_120241)}; call(G.hash_268, undefined, t294377, uint32_t(2)); })}; call(G.mix36_6500, undefined, t294376, uint32_t(3)); }), Value(((-0.1) - (1.2 * num(({ const Value t294378[] = {Value(42.0), Value(i_120241)}; call(G.hash_268, undefined, t294378, uint32_t(2)); }))))), Value((0.25 + (0.3 * num(({ const Value t294379[] = {Value(43.0), Value(i_120241)}; call(G.hash_268, undefined, t294379, uint32_t(2)); }))))), Value(0.025), TX(17807), Value(0.0)}; invoke(t294374, NM(549), SITE(199473), t294375, uint32_t(6)); }); });
} }
{ Value a2_120242 = element(b_120210, 0.0);
for (; ({ Value t294381 = a2_120242; less(t294381, element(b_120210, 1.0), 0); }); (void)(a2_120242 = add(a2_120242, Value(0.16)))) {
if (((std::fabs(num(add(a2_120242, Value(1.55)))) > 0.16) && (std::fabs((num(a2_120242) - 1.55)) > 0.12))) {
(void)({ const Value t294382 = p_120234; ({ const Value t294383[] = {a2_120242, Value(({ double t294385 = (1.14 + (0.06 * std::sin((num(a2_120242) * 3.0)))); (t294385 + (0.03 * num(({ const Value t294384[] = {Value(44.0), Value(Jround((num(a2_120242) * 9.0)))}; call(G.hash_268, undefined, t294384, uint32_t(2)); })))); })), Value(0.11), W9_120212, Value(0.0)}; invoke(t294382, NM(171), SITE(199474), t294383, uint32_t(5)); }); });
}
} }
{ double a2_120243 = std::ceil(num(element(b_120210, 0.0)));
for (; ({ double t294387 = a2_120243; less(Value(t294387), element(b_120210, 1.0), 0); }); (void)(a2_120243 = (a2_120243 + 1.5))) {
(void)({ const Value t294388 = p_120234; ({ const Value t294389[] = {Value((a2_120243 - 0.02)), Value(1.04), Value(0.14), Value(0.08), W9_120212, Value(0.0), Value(0.04)}; invoke(t294388, NM(61), SITE(199475), t294389, uint32_t(7)); }); });
} }
for (Walk t294390(listed({Value(0.42), Value(0.92)})); t294390.next();) { Value y_120244 = t294390.now();
(void)({ const Value t294391 = p_120234; ({ const Value t294392[] = {listed({listed({element(b_120210, 0.0), y_120244}), listed({element(b_120210, 1.0), y_120244})}), W9_120212, Value(0.045)}; invoke(t294391, NM(117), SITE(199476), t294392, uint32_t(3)); }); });
}
(void)({ const Value t294393 = p_120234; ({ const Value t294394[] = {Value((-1.8)), Value(0.1), Value(0.5), Value(0.16), W9_120212, Value(0.0), Value(0.07)}; invoke(t294393, NM(61), SITE(199477), t294394, uint32_t(7)); }); });
(void)({ const Value t294395 = p_120234; ({ const Value t294396[] = {Value(1.42), Value(0.12), Value(0.27), Value(0.1), W9_120212, Value(0.0), Value(0.05)}; invoke(t294395, NM(61), SITE(199478), t294396, uint32_t(7)); }); });
(void)({ const Value t294397 = p_120234; ({ const Value t294398[] = {TX(17808), W9_120212, Value(0.0)}; invoke(t294397, NM(550), SITE(199479), t294398, uint32_t(3)); }); });
return undefined;
}
// function 187857
Value w22604(const Call& c) { (void)c;   const Value q2_120630 = c.fn->held_()[0];  Value p3_120641 = c[0]; 
return ({ Value t295299 = get(get(q2_120630, NM(1062), SITE(199914)), NM(495), SITE(199915)); f2035(p3_120641, t295299, made(SHAPE(1006), {Value(1.0)})); });
}
// back 188064
Value w22636(const Call& c) { Globals& G = *now_; (void)c;     Value p_120733 = c[0]; Value w_120734 = c[1]; Value h4_120735 = c[2]; 
return ({ const Value t295521[] = {p_120733, w_120734, h4_120735, made(SHAPE(3093), {listed({listed({Value(3.0), Value(2.6)})})})}; call(G.fore_6546, undefined, t295521, uint32_t(4)); });
}
// box 188237
Value w22666(const Call& c) { (void)c;     Value q2_120809 = c[0]; 
return made(SHAPE(3089), {Value(7.4), Value(0.24), Value(8.4), listed({Value(196.0), Value(192.0), Value(190.0)}), listed({listed({Value(6.4), Value(1.6), Value(4.4), Value(2.4), listed({Value(255.0), Value(238.0), Value(208.0)}), Value(0.45)})}), listed({listed({Value(1.4), TX(4721), Value((-10.0)), Value(0.6)}), listed({Value(4.0), TX(923), Value((-2.0)), Value(0.6)}), listed({Value(5.6), TX(4246), Value((-10.0)), Value(0.2)})}), Value(function(w22667, "back", 3, {}, 2)), Value(function(w22671, "live", 2, {}, 2))});
}
// table9 189211
Value w22800(const Call& c) { (void)c;     Value p_121245 = c[0]; Value a2_121246 = c[1]; Value w_121247 = c[2]; Value t296770 = c[3]; if (t296770.undef()) t296770 = Value(0.74); Value y_121248 = t296770; Value t296771 = c[4]; if (t296771.undef()) t296771 = TX(17859); Value c2_121249 = t296771; 
(void)({ const Value t296772 = p_121245; ({ const Value t296773[] = {a2_121246, Value((num(y_121248) - 0.05)), w_121247, Value(0.05), ({ const Value t296774 = p_121245; ({ const Value t296775[] = {Value(0.0), Value((num(y_121248) - 0.05)), Value(0.0), y_121248, listed({Value(0.0), TX(17723)}), listed({Value(1.0), TX(17721)})}; invoke(t296774, NM(127), SITE(200584), t296775, uint32_t(6)); }); })}; invoke(t296772, NM(61), SITE(200585), t296773, uint32_t(5)); }); });
for (Walk t296776(listed({Value(0.06), Value((num(w_121247) - 0.13))})); t296776.next();) { Value x_121250 = t296776.now();
(void)({ const Value t296777 = p_121245; ({ const Value t296778[] = {add(a2_121246, x_121250), Value(0.0), Value(0.07), Value((num(y_121248) - 0.05)), c2_121249}; invoke(t296777, NM(61), SITE(200586), t296778, uint32_t(5)); }); });
}
return undefined;
}
// village 189943
Value w22930(const Call& c) { (void)c;      
return made(SHAPE(1197), {Value(7.4), Value(0.6), listed({Value(246.0), Value(236.0), Value(212.0)}), listed({listed({Value(6.0), Value(3.4), Value(4.0), Value(3.0), listed({Value(255.0), Value(236.0), Value(180.0)}), Value(0.18)})}), listed({listed({Value(0.5), TX(18322), Value((-14.0)), Value(0.7), Value(0.8)}), listed({Value(1.6), TX(18323), Value((-15.0)), Value(0.1), Value(0.7)}), listed({Value(3.4), TX(18324), Value((-12.0)), Value(0.8), Value(0.4)})}), Value(function(w22931, "back", 3, {}, 2)), Value(function(w22932, "live", 3, {}, 2))});
}
// function 190743
Value w23074(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122006 = c[0]; 
(void)({ const Value t298970 = p2_122006; ({ const Value t298971[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.1), TX(18510), G.INK22_6575, Value(0.0), Value(0.003)}; invoke(t298970, NM(61), SITE(201582), t298971, uint32_t(8)); }); });
(void)({ const Value t298972 = p2_122006; ({ const Value t298973[] = {Value(0.1), Value(0.05), Value(0.05), Value(0.02), TX(18514), Value(0.0)}; invoke(t298972, NM(549), SITE(201583), t298973, uint32_t(6)); }); });
return undefined;
}
// ninety4 190776
Value w23081(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122028 = c[0]; 
return ({ const Value t299017[] = {Value(0.86), Value(0.0), Value(function(w23082, "", 3, {}, 2)), made(SHAPE(3176), {listed({Value(58.0), Value(66.0), Value(92.0)}), listed({listed({Value(0.42), Value(0.3), Value(0.4), Value(0.32), listed({Value(255.0), Value(232.0), Value(180.0)}), Value(1.0)})}), listed({listed({Value(0.0), TX(12054), Value((-8.0)), Value(0.5), Value(0.3)}), listed({Value(2.4), TX(1965), Value((-18.0)), Value(0.2), Value(0.9)})}), Value(function(w23083, "live", 3, {}, 2))})}; call(G.FLAT3_6618, undefined, t299017, uint32_t(4)); });
}
// function 191008
Value w23129(const Call& c) { Globals& G = *now_; (void)c;     Value p_122177 = c[0]; Value w_122178 = c[1]; Value h4_122179 = c[2]; 
(void)({ const Value t299385[] = {p_122177, w_122178, h4_122179, TX(18176), TX(18570)}; call(G.night10_6539, undefined, t299385, uint32_t(5)); });
(void)({ const Value t299386 = p_122177; ({ const Value t299387[] = {Value(0.13), Value(((num(h4_122179) / 2.0) - 0.15)), Value(function(w23130, "", 1, {}, 2)), Value(0.03)}; invoke(t299386, NM(664), SITE(201792), t299387, uint32_t(4)); }); });
return undefined;
}
// function 191038
Value w23136(const Call& c) { Globals& G = *now_; (void)c;   const Value who3_122193 = c.fn->held_()[0]; const Value a2_122194 = c.fn->held_()[1]; const Value o_122195 = c.fn->held_()[2];  Value p2_122196 = c[0]; 
return ({ const Value t299430[] = {p2_122196, Value(0.0), who3_122193, ({ Obj* t299431 = object(6); copyInto(t299431, ({ const Value t299432[] = {who3_122193}; call(G.LOOK9_6582, undefined, t299432, uint32_t(1)); })); t299431->put(NM(361), TX(499)); t299431->put(NM(174), Value((num(a2_122194) * 7.0))); t299431->put(NM(370), Value((less(a2_122194, Value(1.05), 0) ? 1.0 : (-1.0)))); t299431->put(NM(239), Value(0.0)); copyInto(t299431, o_122195); Value{t299431}; })}; call(G.man2_6530, undefined, t299430, uint32_t(4)); });
}
// frame 191592
Value w23226(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_122445 = c[0]; 
if (truthy(get(self, NM(220), SITE(202518)))) {
(void)({ const Value t300235 = get(self, NM(1510), SITE(202519)); ({ const Value t300236[] = {dt_122445}; invoke(t300235, NM(386), SITE(202520), t300236, uint32_t(1)); }); });
} else {
(void)({ const Value t300237 = get(self, NM(4235), SITE(202521)); ({ const Value t300238[] = {dt_122445}; invoke(t300237, NM(386), SITE(202522), t300238, uint32_t(1)); }); });
}
return undefined;
}
// function 192099
Value w23334(const Call& c) { Globals& G = *now_; (void)c;   const Value p_122836 = c.fn->held_()[0]; const double X_122834 = num(c.fn->held_()[1]); const double gap3_122832 = num(c.fn->held_()[2]); const Value t_122837 = c.fn->held_()[3];  Value c2_122846 = c[0]; Value k_122847 = c[1]; 
if (truthy(c2_122846)) {
{
(void)({ const Value t301114[] = {p_122836, c2_122846, Value(({ double t301116 = ((X_122834 - 0.1) - (num(k_122847) * gap3_122832)); (t301116 - (num(({ const Value t301115[] = {c2_122846}; call(G.long3_6532, undefined, t301115, uint32_t(1)); })) / 2.0)); })), Value(1.0), made(SHAPE(3149), {Value(true)}), Value((f23331(add(k_122847, Value(3.0)), t_122837) - 0.06))}; call(G.auto_6534, undefined, t301114, uint32_t(6)); });
(void)({ const Value t301117[] = {p_122836, add(t_122837, Value((num(k_122847) * 0.7))), Value(({ double t301119 = ((X_122834 - 0.15) - (num(k_122847) * gap3_122832)); (t301119 - num(({ const Value t301118[] = {c2_122846}; call(G.long3_6532, undefined, t301118, uint32_t(1)); }))); })), Value(0.24), Value(2.0)}; call(G.steam3_6538, undefined, t301117, uint32_t(5)); });
}
}
return undefined;
}
// function 192421
Value w23391(const Call& c) { (void)c;   const Value E2_122991 = c.fn->held_()[0]; const Value W9_122992 = c.fn->held_()[1]; const double h4_122996 = num(c.fn->held_()[2]);  Value p_122998 = c[0]; 
return ({ const Value t301498 = E2_122991; ({ const Value t301499[] = {p_122998, W9_122992, Value(h4_122996)}; invoke(t301498, NM(158), SITE(203286), t301499, uint32_t(3)); }); });
}
// function 193041
Value w23524(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_123254 = c[0]; 
return ({ const Value t302620 = self; ({ const Value t302621[] = {c2_123254}; invoke(t302620, NM(1494), SITE(204514), t302621, uint32_t(1)); }); });
}
// function 193140
Value w23567(const Call& c) { (void)c;     Value q2_123361 = c[0]; 
return glue({TX(19080), get(q2_123361, NM(81), SITE(204782)), TX(19081)});
}
// function 193146
Value w23569(const Call& c) { (void)c;     Value q2_123367 = c[0]; 
return element(q2_123367, 0.0);
}
// function 193439
Value w23650(const Call& c) { (void)c;      
return Value(1.0);
}
// muchKey 195019
Value w23832(const Call& c) { Globals& G = *now_; (void)c;      
return (equal(get(G.S43_6763, NM(603), SITE(206499)), TX(3062)) ? TX(19275) : (equal(get(G.S43_6763, NM(603), SITE(206498)), TX(52)) ? TX(19276) : TX(2)));
}
// flatWay 195278
Value w23861(const Call& c) { (void)c;      
return Value(less(global(NM(10), SITE(206605)), Value(520.0), 2));
}
// here3 195310
Value f23889(Value v_123811, bool many4_123803, Value q2_123802) { Globals& G = *now_; 
return (many4_123803 ? ({ const Value t304870 = get(q2_123802, NM(220), SITE(206644)); ({ const Value t304871[] = {v_123811}; invoke(t304870, NM(443), SITE(206645), t304871, uint32_t(1)); }); }) : ({ const Value t304872[] = {v_123811, get(q2_123802, NM(220), SITE(206646))}; call(G.isOn_7003, undefined, t304872, uint32_t(2)); }));
}
// function 195315
Value w23892(const Call& c) { Globals& G = *now_; (void)c;   const Value item_123806 = c.fn->held_()[0]; const Value q2_123802 = c.fn->held_()[1]; const Value k_123801 = c.fn->held_()[2]; const bool many4_123803 = truthy(c.fn->held_()[3]);  Value v_123815 = c[0]; 
return (!truthy(({ const Value t304893 = global(NM(122), SITE(206655)); ({ const Value t304894[] = {v_123815}; invoke(t304893, NM(785), SITE(206656), t304894, uint32_t(1)); }); })) ? f23890(f23887(v_123815, q2_123802), k_123801, many4_123803, q2_123802) : glue({TX(19326), element(v_123815, 0.0), TX(19327), (({ Value t304882 = G.openG_6993; equal(t304882, element(v_123815, 0.0)); }) ? TX(286) : TX(2)), TX(18956), Value(({ Value t304883 = G.openG_6993; equal(t304883, element(v_123815, 0.0)); })), TX(14159), element(v_123815, 0.0), TX(19328), ({ const Value t304886 = ({ const Value t304884 = element(v_123815, 1.0); ({ const Value t304885[] = {Value(function(w23893, "", 1, {q2_123802}, 2))}; invoke(t304884, NM(16), SITE(206651), t304885, uint32_t(1)); }); }); ({ const Value t304887[] = {TX(2834)}; invoke(t304886, NM(17), SITE(206652), t304887, uint32_t(1)); }); }), TX(2964), G.CHEV_6996, TX(5149), (({ Value t304892 = G.openG_6993; equal(t304892, element(v_123815, 0.0)); }) ? glue({TX(19329), ({ const Value t304890 = ({ const Value t304888 = element(v_123815, 1.0); ({ const Value t304889[] = {Value(function(w23894, "", 1, {item_123806, q2_123802, k_123801, Value(many4_123803)}, 2))}; invoke(t304888, NM(16), SITE(206653), t304889, uint32_t(1)); }); }); ({ const Value t304891[] = {TX(2)}; invoke(t304890, NM(17), SITE(206654), t304891, uint32_t(1)); }); }), TX(2848)}) : TX(2))}));
}
// function 195412
Value w23944(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_123894 = c.fn->held_()[0];  const Value t305248 = listOf(c[0]); Value a2_123895 = element(t305248, 0.0); 
return ({ const Value t305250 = ({ const Value t305249[] = {element(get(G.pad2_7152, NM(16), SITE(207001)), a2_123895)}; call(G.codes_5586, undefined, t305249, uint32_t(1)); }); ({ const Value t305251[] = {c2_123894}; invoke(t305250, NM(443), SITE(207002), t305251, uint32_t(1)); }); });
}
// function 195435
Value w23960(const Call& c) { Globals& G = *now_; (void)c;     Value p_123921 = c[0]; Value i_123922 = c[1]; 
return ({ const Value t305369[] = {p_123921, i_123922, TX(9)}; call(G.padPart_7030, undefined, t305369, uint32_t(3)); });
}
// function 195436
Value w23962(const Call& c) { Globals& G = *now_; (void)c;     const Value t305379 = listOf(c[0]); Value w2_123925 = element(t305379, 0.0); Value x_123926 = element(t305379, 1.0); Value d_123927 = element(t305379, 2.0); 
return listed({w2_123925, element(({ const Value t305380[] = {glue({TX(72), x_123926, d_123927})}; call(G.doing_7029, undefined, t305380, uint32_t(1)); }), 0.0)});
}
// function 195948
Value w24040(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t305979 = TX(5140); set(G.pick6_7091, NM(478), t305979, SITE(207580)); t305979; });
(void)call(G.keepPick_7092, undefined, nullptr, uint32_t(0));
(void)f6862(TX(3026), undefined);
return undefined;
}
// function 196652
Value w24166(const Call& c) { (void)c;   const Value d_124152 = c.fn->held_()[0];  Value e_124156 = c[0]; 
return ({ const Value t306530 = ({ const Value t306523 = d_124152; !truthy(t306523) ? t306523 : lengthOf(({ const Value t306521 = global(NM(50), SITE(208027)); ({ const Value t306522[] = {d_124152}; invoke(t306521, NM(112), SITE(208028), t306522, uint32_t(1)); }); }), SITE(208029)); }); !truthy(t306530) ? t306530 : Value(({ Value t306529 = ({ const Value t306524 = global(NM(2604), SITE(208030)); ({ const Value t306525[] = {({ Obj* t306526 = object(1); copyInto(t306526, get(e_124156, NM(105), SITE(208031))); Value{t306526}; })}; invoke(t306524, NM(2605), SITE(208032), t306525, uint32_t(1)); }); }); equal(t306529, ({ const Value t306527 = global(NM(2604), SITE(208033)); ({ const Value t306528[] = {d_124152}; invoke(t306527, NM(2605), SITE(208034), t306528, uint32_t(1)); }); })); })); });
}
// function 196703
Value w24191(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t306571[] = {Value(true)}; call(G.horn2_6889, undefined, t306571, uint32_t(1)); });
}
// function 196713
Value w24201(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.aUp_6920, undefined, nullptr, uint32_t(0));
(void)f6851(Value(false));
return undefined;
}
// function 197950
Value w24290(const Call& c) { (void)c;     Value w_124275 = c[0]; 
Value f3_124276 = ({ const Value t307049[] = {TX(19826), glue({TX(19827), ({ const Value t307050[] = {add(add(TX(19828), w_124275), TX(19829)), TX(13947)}; construct(global(NM(3560), SITE(208529)), t307050, uint32_t(2)); }), TX(22)}), made(SHAPE(3300), {w_124275})}; construct(global(NM(4522), SITE(208530)), t307049, uint32_t(3)); });
(void)({ const Value t307051 = get(global(NM(4521), SITE(208531)), NM(4423), SITE(208532)); ({ const Value t307052[] = {f3_124276}; invoke(t307051, NM(307), SITE(208533), t307052, uint32_t(1)); }); });
return ({ const Value t307053 = f3_124276; invoke(t307053, NM(818), SITE(208534), nullptr, uint32_t(0)); });
}
void endOf47() {}
extern const Place PLACES47[] = {{(const void*)w22, "leafwork.js:28 function"},
{(const void*)f46, "roadshape.js:46 free4"},
{(const void*)f76, "loads.js:51 ROUND2"},
{(const void*)w95, "traffic.js:27 function"},
{(const void*)f204, "bones.js:73 P15"},
{(const void*)w297, "carart.js:1462 function"},
{(const void*)w345, "carart.js:1602 function"},
{(const void*)f395, "townfolk.js:49 poolsIn"},
{(const void*)f411, "form.js:11 line3"},
{(const void*)w491, "germanykit.js:18 dimBox"},
{(const void*)w567, "germanydom.js:26 function"},
{(const void*)w623, "germanyland.js:82 function"},
{(const void*)f629, "germanyland.js:84 area6"},
{(const void*)f677, "road.js:67 vary"},
{(const void*)w685, "road.js:106 function"},
{(const void*)f754, "road.js:32 prev"},
{(const void*)w777, "road.js:50 function"},
{(const void*)w823, "road.js:222 function"},
{(const void*)w956, "figure.js:174 function"},
{(const void*)w1029, "figure.js:212 tray"},
{(const void*)f1122, "wildkin.js:38 go4"},
{(const void*)w1245, "roadstop.js:39 text"},
{(const void*)f1318, "restplace.js:84 board"},
{(const void*)w1319, "restplace.js:84 function"},
{(const void*)w1344, "stationlocal.js:61 function"},
{(const void*)w1366, "stationlocal.js:71 function"},
{(const void*)w1391, "stationlocal.js:92 function"},
{(const void*)w1395, "stationlocal.js:93 function"},
{(const void*)w1416, "stationlocal.js:110 function"},
{(const void*)w1826, "stationmoon.js:16 function"},
{(const void*)w1853, "stationmoon.js:25 function"},
{(const void*)w1944, "africabeasts.js:109 function"},
{(const void*)w2042, "shopwrecks.js:31 function"},
{(const void*)w2079, "roadcut.js:26 function"},
{(const void*)w2081, "roadcut.js:30 function"},
{(const void*)w2188, "roadpaint.js:80 function"},
{(const void*)f2285, "roadview.js:374 wallOf"},
{(const void*)w2309, "roadview.js:406 function"},
{(const void*)w2487, "roadview.js:745 function"},
{(const void*)w2540, "roadview.js:830 function"},
{(const void*)f2564, "roadview.js:893 low9"},
{(const void*)f2567, "roadview.js:894 course2"},
{(const void*)f2654, "roadview.js:344 part_"},
{(const void*)f2689, "roadview.js:904 flood2"},
{(const void*)f2732, "alpsland.js:49 hut3"}, {(const void*)w2732, "alpsland.js:49 hut3"},
{(const void*)w2788, "nevadaview.js:125 function"},
{(const void*)f2826, "nevadaland.js:44 whitering"},
{(const void*)w2960, "nevadacity.js:160 r"},
{(const void*)f3077, "asiaview.js:101 h4"},
{(const void*)f3140, "asiaview.js:418 f3"},
{(const void*)w3154, "asiaplaces.js:31 function"},
{(const void*)f3191, "asiaplaces.js:110 shops"},
{(const void*)f3277, "floridaview.js:99 r4"},
{(const void*)f3434, "mooncity.js:52 tube7"},
{(const void*)f3531, "mooncity.js:164 gems"},
{(const void*)f3570, "mooncity.js:205 at19"},
{(const void*)w3676, "moonlockview.js:127 function"},
{(const void*)f3704, "dreamview.js:39 el2"},
{(const void*)w3744, "dreamview.js:183 function"},
{(const void*)f3770, "japankit.js:169 woods3"},
{(const void*)w3775, "japankit.js:170 function"},
{(const void*)w3800, "japantokyo.js:53 function"},
{(const void*)f3852, "japantokyo.js:161 townhouse_"}, {(const void*)w3852, "japantokyo.js:161 townhouse_"},
{(const void*)w3928, "japantowns.js:30 function"},
{(const void*)w4146, "earth.js:77 function"},
{(const void*)f4187, "earth.js:114 face5"},
{(const void*)f4189, "earth.js:116 grass4"},
{(const void*)f4323, "roofs.js:87 tone3"},
{(const void*)w4383, "portal.js:54 function"},
{(const void*)f4434, "fans.js:35 P15"},
{(const void*)f4444, "sites.js:296 crane2"},
{(const void*)f4446, "sites.js:300 layout2"},
{(const void*)w4478, "sites.js:335 function"},
{(const void*)f4502, "mend.js:19 area6"},
{(const void*)f4509, "mend.js:21 cut3"},
{(const void*)f4559, "stop.js:66 face7"},
{(const void*)w4568, "form3.js:17 function"},
{(const void*)w4592, "form3.js:69 function"},
{(const void*)w4615, "form3.js:102 function"},
{(const void*)w4678, "form3.js:136 function"},
{(const void*)f4751, "houses.js:40 yard"},
{(const void*)f4883, "meet.js:118 helper"}, {(const void*)w4883, "meet.js:118 helper"},
{(const void*)f4937, "tokyo.js:16 seg2"},
{(const void*)f4951, "tokyo.js:40 poles2"},
{(const void*)w5016, "skin.js:15 function"},
{(const void*)w5039, "skin.js:30 function"},
{(const void*)w5050, "solid.js:8 function"},
{(const void*)w5051, "solid.js:8 wing"},
{(const void*)f5107, "solid.js:55 lid7"},
{(const void*)f5157, "solid.js:81 sheetOf3"},
{(const void*)w5203, "solid.js:114 function"},
{(const void*)f5254, "solid.js:155 see3"},
{(const void*)f5307, "pits.js:12 share9"},
{(const void*)f5441, "body.js:52 lean4"},
{(const void*)w5505, "board.js:121 card2"},
{(const void*)w5544, "builder.js:23 function"},
{(const void*)f5564, "builder.js:82 luck"},
{(const void*)w5646, "builder.js:69 ok"},
{(const void*)w5720, "careerroad.js:24 function"},
{(const void*)w5747, "careerroad.js:66 function"},
{(const void*)f5808, "career.js:369 out8"},
{(const void*)f5841, "career.js:449 driveOffers"},
{(const void*)f5846, "career.js:472 sponsorTick"},
{(const void*)w5975, "career.js:929 function"},
{(const void*)w6121, "shopunder.js:28 function"},
{(const void*)f6129, "shopunder.js:35 pipe3"},
{(const void*)w6300, "shophome.js:63 function"},
{(const void*)w6337, "shophome.js:116 function"},
{(const void*)w6403, "shopshed.js:186 function"},
{(const void*)f6619, "shopacts.js:119 rub2"},
{(const void*)w6635, "shopacts.js:158 view"},
{(const void*)f6857, "main.js:360 setRule"}, {(const void*)w6857, "main.js:360 setRule"},
{(const void*)f6887, "main.js:582 heatStep"},
{(const void*)w6982, "draw.js:75 ink"},
{(const void*)w7190, "dials2.js:75 back"},
{(const void*)w7286, "dials2.js:340 function"},
{(const void*)w7397, "dials.js:96 weave"},
{(const void*)w7546, "dials.js:396 live"},
{(const void*)w7558, "dials.js:408 function"},
{(const void*)w7624, "dials.js:504 small"},
{(const void*)w7725, "clocks.js:213 function"},
{(const void*)w7836, "report.js:46 function"},
{(const void*)w7857, "ready.js:22 function"},
{(const void*)w7919, "motion.js:86 road"},
{(const void*)w7935, "motion.js:142 glint"},
{(const void*)w7944, "keysigns.js:8 function"},
{(const void*)w8011, "loads.js:34 function"},
{(const void*)w8051, "threewheel.js:47 built"},
{(const void*)w8167, "traffic.js:222 back"},
{(const void*)w8174, "traffic.js:232 function"},
{(const void*)w8175, "traffic.js:235 lid"},
{(const void*)w8307, "traffic.js:469 first"},
{(const void*)w8316, "traffic.js:475 back"},
{(const void*)w8343, "traffic.js:516 face"},
{(const void*)w8363, "traffic.js:559 rear"},
{(const void*)w8366, "traffic.js:564 front"},
{(const void*)w8378, "traffic.js:594 nose"},
{(const void*)w8550, "bones.js:5 dot"},
{(const void*)w8582, "bones.js:60 function"},
{(const void*)w8662, "carart.js:1486 mix4"},
{(const void*)w8727, "young.js:52 rear"},
{(const void*)w8731, "young.js:118 draw"},
{(const void*)w8786, "young.js:643 bonnet"},
{(const void*)w8844, "street.js:5 sec2"},
{(const void*)w8902, "street.js:484 rear"},
{(const void*)w8926, "icons.js:17 one2"},
{(const void*)w9003, "cars3.js:28 horn"},
{(const void*)w9073, "cars2.js:182 function"},
{(const void*)f9136, "hoods.js:17 cut3"},
{(const void*)w9145, "hoods.js:31 plain"},
{(const void*)f9182, "hoods.js:87 at19"},
{(const void*)w9183, "hoods.js:87 function"},
{(const void*)w9197, "hoods.js:101 draw"},
{(const void*)w9255, "room.js:64 mirror"},
{(const void*)w9265, "young.js:9 door"},
{(const void*)w9275, "street.js:3 crank2"},
{(const void*)w9276, "street.js:4 speaker2"},
{(const void*)w9371, "peoples.js:20 dots"},
{(const void*)w9467, "townside.js:39 function"},
{(const void*)w9609, "germanyview.js:83 mirror4"},
{(const void*)w9612, "germanyview.js:86 function"},
{(const void*)w9653, "germanchurches.js:29 draw"},
{(const void*)w9661, "germanchurches.js:54 function"},
{(const void*)w9680, "germanydom.js:21 function"},
{(const void*)w9704, "germanydom.js:61 domview"},
{(const void*)w9770, "pumproofs.js:56 edged"},
{(const void*)f9989, "germanysights.js:83 tw"},
{(const void*)w10097, "germanyland.js:77 panes2"},
{(const void*)w10204, "germanylittles.js:96 wheelmonument"},
{(const void*)w10256, "road.js:258 boardsOf"},
{(const void*)w10317, "roadcars.js:10 function"},
{(const void*)w10353, "roadhorn.js:15 constructor"},
{(const void*)w10413, "roadfast.js:55 function"},
{(const void*)w10429, "roadfast.js:77 function"},
{(const void*)w10735, "townlight.js:17 function"},
{(const void*)w10809, "roadage.js:114 function"},
{(const void*)w10845, "roadage.js:168 way"},
{(const void*)w10926, "figure.js:74 up"},
{(const void*)w11014, "fauna.js:122 build2"},
{(const void*)w11024, "wildkin.js:30 ready"},
{(const void*)w11042, "roadbeasts.js:31 function"},
{(const void*)w11058, "roadside.js:16 signOff"},
{(const void*)w11139, "moonsuit.js:6 q"},
{(const void*)w11242, "roadstop.js:98 function"},
{(const void*)w11268, "roadstop.js:134 function"},
{(const void*)w11350, "stationrest.js:30 function"},
{(const void*)w11383, "stationplays.js:86 function"},
{(const void*)w11418, "stationplays.js:107 function"},
{(const void*)w11540, "stationlife.js:125 constructor"},
{(const void*)w11782, "shopthings.js:1 INK"},
{(const void*)w11848, "cloudpaint.js:19 wo"},
{(const void*)w12020, "wild.js:29 state"},
{(const void*)w12060, "wild.js:95 function"},
{(const void*)w12091, "wild.js:150 foot8"},
{(const void*)w12096, "weatherview.js:7 cut2"},
{(const void*)w12150, "weatherview.js:153 more"},
{(const void*)w12223, "shopthings.js:107 drum"},
{(const void*)w12254, "shopthings.js:134 function"},
{(const void*)w12261, "shopthings.js:139 lamp3"},
{(const void*)w12383, "roaddust.js:86 function"},
{(const void*)w12527, "alpssights.js:7 afloat2"},
{(const void*)w12607, "alpsvillage.js:16 draw"},
{(const void*)w12659, "alpsland.js:22 near23"},
{(const void*)f12682, "alpsland.js:42 up6"},
{(const void*)w12694, "alpsland.js:93 wet3"},
{(const void*)w12711, "alpsregions.js:14 species"},
{(const void*)w12742, "alpslittles.js:25 function"},
{(const void*)w12778, "alpslittles.js:85 skirack"},
{(const void*)w12805, "alps.js:81 roof"},
{(const void*)w12825, "nevadaview.js:17 text"},
{(const void*)w12847, "nevadaview.js:42 sagebush"},
{(const void*)w12953, "nevadaview.js:291 hitch"},
{(const void*)w13088, "nevadacanyon.js:21 river"},
{(const void*)w13098, "nevadathird.js:5 regions6"},
{(const void*)w13205, "nevadasights.js:112 sternwheeler"},
{(const void*)w13315, "nevadalittles.js:78 showgirls"},
{(const void*)w13458, "nevadacity.js:95 function"},
{(const void*)w13466, "nevadacity.js:113 raftcamp"},
{(const void*)w13572, "africahouses.js:59 sacks"},
{(const void*)w13610, "africalittles.js:44 jackal"},
{(const void*)w13697, "africaview.js:27 function"},
{(const void*)w13827, "africamarket.js:21 firewood"},
{(const void*)w13912, "asiaview.js:48 stemOf"},
{(const void*)w13941, "asiaview.js:65 chir"},
{(const void*)w13948, "asiaview.js:65 function"},
{(const void*)w13968, "asiaview.js:231 mirrorOf"},
{(const void*)w13985, "asiaview.js:274 function"},
{(const void*)w14176, "asiaplaces.js:237 tapper"},
{(const void*)w14188, "asiaplaces.js:250 seaglow"},
{(const void*)f14230, "africaplaces.js:134 side8"},
{(const void*)w14259, "africaplaces.js:164 function"},
{(const void*)w14268, "africaplaces.js:174 seaweed"},
{(const void*)w14371, "africa.js:134 snowline"},
{(const void*)w14593, "floridaview.js:184 function"},
{(const void*)w14619, "floridaview.js:213 function"},
{(const void*)w14652, "floridaview.js:253 iguana"},
{(const void*)w14689, "floridaview.js:293 bikesrow"},
{(const void*)w14833, "floridaplaces.js:238 function"},
{(const void*)w14881, "floridaplaces.js:292 raccoons"},
{(const void*)w14954, "florida.js:68 function"},
{(const void*)w14990, "moonlock.js:19 spot2"},
{(const void*)w15062, "moonstamp.js:64 stack"},
{(const void*)w15070, "moonstamp.js:72 tank"},
{(const void*)w15240, "mooncity.js:241 ground"},
{(const void*)w15339, "moonstation.js:6 kindOf7"},
{(const void*)w15402, "dreamview.js:111 function"},
{(const void*)w15443, "dreamview.js:188 function"},
{(const void*)f15621, "japansights.js:7 at19"},
{(const void*)w15723, "japanroad.js:11 runs2"},
{(const void*)w15954, "track.js:46 lay_"},
{(const void*)w16078, "sown.js:6 good"},
{(const void*)w16109, "roofs.js:53 function"},
{(const void*)w16209, "portal.js:8 wing3"},
{(const void*)w16233, "sites.js:29 disc"},
{(const void*)w16278, "sites.js:92 tank"},
{(const void*)w16297, "sites.js:119 crowdOn"},
{(const void*)w16436, "close.js:16 function"},
{(const void*)f16548, "moon.js:97 V5"},
{(const void*)w16564, "moon.js:113 function"},
{(const void*)f16605, "moon.js:145 at19"}, {(const void*)w16605, "moon.js:145 at19"},
{(const void*)w16629, "moon.js:155 function"},
{(const void*)w16631, "moon.js:157 belt"},
{(const void*)w16694, "moon.js:188 drop"},
{(const void*)w16716, "moon.js:222 function"},
{(const void*)w16788, "houses.js:9 hintOf"},
{(const void*)w16811, "lineup.js:5 mix9"},
{(const void*)w16826, "loose.js:5 bi"},
{(const void*)w16842, "loose.js:64 fly"},
{(const void*)w16872, "skyline.js:5 japan"},
{(const void*)w17116, "scene.js:294 function"},
{(const void*)w17169, "scene.js:364 work"},
{(const void*)w17181, "scene.js:373 function"},
{(const void*)w17210, "scene.js:422 terrace"},
{(const void*)w17216, "scene.js:424 function"},
{(const void*)w17486, "herd.js:42 function"},
{(const void*)w17571, "sunmap.js:25 function"},
{(const void*)w17700, "view.js:63 function"},
{(const void*)w17806, "cab.js:38 unlike"},
{(const void*)w17812, "cab.js:50 layers"},
{(const void*)w17851, "glass.js:61 lump2"},
{(const void*)w17951, "scene.js:250 clip"},
{(const void*)w18280, "garage.js:51 function"},
{(const void*)w18284, "garage.js:61 function"},
{(const void*)w18293, "garage.js:71 done2"},
{(const void*)w18494, "evening.js:109 word"},
{(const void*)w18551, "crowd.js:227 often"},
{(const void*)w18650, "surroundlife.js:49 function"},
{(const void*)w18667, "surroundlife.js:67 function"},
{(const void*)w18691, "surroundlife.js:92 function"},
{(const void*)w18699, "surroundlife.js:100 function"},
{(const void*)w18700, "surroundlife.js:101 function"},
{(const void*)w18946, "surround.js:150 function"},
{(const void*)w18966, "surround.js:164 function"},
{(const void*)w19048, "surround.js:279 spread"},
{(const void*)w19050, "surround.js:286 function"},
{(const void*)w19163, "station.js:224 airs"},
{(const void*)w19232, "announcer.js:62 function"},
{(const void*)w19237, "announcer.js:65 function"},
{(const void*)w19276, "announcer.js:98 function"},
{(const void*)w19300, "announcer.js:117 function"},
{(const void*)w19356, "stage.js:119 function"},
{(const void*)w19361, "stage.js:122 say6"},
{(const void*)w19400, "venue.js:43 function"},
{(const void*)f19494, "venue.js:166 yo"},
{(const void*)f19529, "board.js:43 w"},
{(const void*)w19607, "cast.js:10 air"},
{(const void*)w19663, "jolt.js:18 strike"},
{(const void*)w19727, "tour.js:100 guests"},
{(const void*)w19759, "tour.js:216 ahead_"},
{(const void*)w19773, "tour.js:240 floor"},
{(const void*)f19794, "tour.js:263 filling"},
{(const void*)w19835, "jpg.js:24 function"},
{(const void*)w19901, "hello.js:101 paints"},
{(const void*)w19907, "pad.js:16 function"},
{(const void*)w19914, "pad.js:31 get"},
{(const void*)w19954, "rumble.js:14 test"},
{(const void*)w20085, "story.js:100 tease"},
{(const void*)w20105, "story.js:134 act"},
{(const void*)w20155, "story.js:235 act"},
{(const void*)w20297, "story.js:475 function"},
{(const void*)w20397, "career.js:204 wearOf"},
{(const void*)w20411, "career.js:233 setting"},
{(const void*)w20486, "career.js:408 function"},
{(const void*)w20535, "career.js:491 title"},
{(const void*)w20739, "career.js:729 otherBuilder"},
{(const void*)w20755, "career.js:896 dials"},
{(const void*)w20757, "career.js:901 function"},
{(const void*)w20810, "career.js:997 function"},
{(const void*)w20895, "career.js:1047 function"},
{(const void*)w20939, "career.js:1075 after"},
{(const void*)w21020, "shoprudy.js:1 pumping"},
{(const void*)w21087, "shopcar.js:34 function"},
{(const void*)w21164, "shopollie.js:1 kettle"},
{(const void*)w21252, "shopollie.js:107 function"},
{(const void*)w21379, "shopdrive.js:1 lift"},
{(const void*)w21396, "shopdrive.js:27 function"},
{(const void*)w21505, "shophome.js:103 state3"},
{(const void*)w21528, "shophome.js:134 function"},
{(const void*)w21703, "shopacts.js:8 S39"},
{(const void*)w21771, "shoplife.js:28 function"},
{(const void*)w21785, "shoplife.js:32 function"},
{(const void*)w21967, "shop.js:48 function"},
{(const void*)w21969, "shop.js:51 ctx"},
{(const void*)w22145, "shopdeal.js:109 dataOf"},
{(const void*)w22231, "firstplaces.js:37 over"},
{(const void*)w22273, "firstplaces.js:118 lit"},
{(const void*)w22307, "firstevening.js:7 function"},
{(const void*)f22355, "firstevening.js:105 box11"},
{(const void*)w22382, "firstevening.js:163 function"},
{(const void*)f22419, "firstevening.js:189 M7"},
{(const void*)w22427, "tin.js:14 heapOf"},
{(const void*)w22450, "tin.js:56 board"},
{(const void*)w22511, "lastweek.js:55 function"},
{(const void*)w22604, "weekcard.js:102 function"},
{(const void*)w22636, "weekcard.js:124 back"},
{(const void*)w22666, "weekcard.js:145 box"},
{(const void*)w22800, "storyart.js:42 table9"},
{(const void*)w22930, "storyart.js:128 village"},
{(const void*)w23074, "storyart.js:197 function"},
{(const void*)w23081, "storyart.js:201 ninety4"},
{(const void*)w23129, "storyart.js:217 function"},
{(const void*)w23136, "storyart.js:219 function"},
{(const void*)w23226, "storyview.js:68 frame"},
{(const void*)w23334, "roadcards.js:72 function"},
{(const void*)w23391, "roadcards.js:115 function"},
{(const void*)w23524, "careerview.js:194 function"},
{(const void*)w23567, "careerview.js:247 function"},
{(const void*)w23569, "careerview.js:250 function"},
{(const void*)w23650, "main.js:43 function"},
{(const void*)w23832, "main.js:335 muchKey"},
{(const void*)w23861, "main.js:383 flatWay"},
{(const void*)f23889, "main.js:398 here3"},
{(const void*)w23892, "main.js:400 function"},
{(const void*)w23944, "main.js:438 function"},
{(const void*)w23960, "main.js:450 function"},
{(const void*)w23962, "main.js:451 function"},
{(const void*)w24040, "main.js:523 function"},
{(const void*)w24166, "main.js:630 function"},
{(const void*)w24191, "main.js:638 function"},
{(const void*)w24201, "main.js:638 function"},
{(const void*)w24290, "makerwork.js:6 function"},
{(const void*)endOf47, nullptr}};
extern const size_t PLACED47 = sizeof PLACES47 / sizeof(Place);
