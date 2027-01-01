#include "game.hpp"
// free4 9011
bool f11(Value a2_8248, Value b_8249, bool all6_8250, Value items_8240) { 
return !truthy(({ const Value t157 = items_8240; ({ const Value t158[] = {Value(function(w12, "", 1, {Value(all6_8250), b_8249, a2_8248}, 2))}; invoke(t157, NM(56), SITE(99), t158, uint32_t(1)); }); }));
}
// surfaces 9044
Value f15(Value top3_8271, Value land2_8272, Value R5_8273, Value road7_8274, Value seed2_8275, Value id_8276, Value L5_8277, Value items_8278) { Globals& G = *now_; 
Value out10_8279 = Value(array());
(void)({ const Value t173 = top3_8271; ({ const Value t174[] = {Value(function(w16, "", 2, {seed2_8275, id_8276, top3_8271, L5_8277, out10_8279, land2_8272}, 2))}; invoke(t173, NM(21), SITE(109), t174, uint32_t(1)); }); });
Value D10_8280 = ({ Value t175 = G.DIRT_291; element(t175, get(land2_8272, NM(50), SITE(110))); }); Value share9_8281 = ({ const Value t180 = get(R5_8273, NM(60), SITE(111)); !t180.none() ? t180 : (truthy(({ const Value t179 = ({ const Value t178 = ({ const Value t177 = ({ const bool t176 = equal(road7_8274, TX(28)); !t176 ? Value(t176) : D10_8280; }); !truthy(t177) ? t177 : Value(!truthy(get(R5_8273, NM(62), SITE(113)))); }); !truthy(t178) ? t178 : Value(!truthy(get(R5_8273, NM(63), SITE(114)))); }); !truthy(t179) ? t179 : Value(!truthy(get(R5_8273, NM(64), SITE(115)))); })) ? get(D10_8280, NM(61), SITE(112)) : Value(0.0)); });
if ((less(share9_8281, Value(0.0), 1) && less(L5_8277, Value(6000.0), 1))) {
{ Box* k_8295 = box(Value(0.0));
for (bool t181 = false;; t181 = true) { if (t181) { k_8295 = box(k_8295->v); (k_8295->v = Value((num(k_8295->v) + 1.0)));
 } if (!({ double t182 = (num(add(k_8295->v, Value(0.5))) * 9000.0); (t182 < (num(L5_8277) - 2000.0)); })) break;
{

if (({ Value t183 = f18(0.0, seed2_8275, id_8276, k_8295); less(t183, Value((num(share9_8281) * 4.2)), 1); })) {
continue;
}
double a2_8297 = Jmax(1800.0, ({ double t184 = (num(k_8295->v) * 9000.0); (t184 + (5200.0 * num(f18(1.0, seed2_8275, id_8276, k_8295)))); })); double b_8298 = ({ double t185 = (num(L5_8277) - 1800.0); Jmin(t185, ((a2_8297 + 1200.0) + (1700.0 * num(f18(2.0, seed2_8275, id_8276, k_8295))))); });
if (truthy(({ const bool t188 = ((b_8298 - a2_8297) < 700.0); t188 ? Value(t188) : ({ const Value t186 = items_8278; ({ const Value t187[] = {Value(function(w19, "", 1, {Value(b_8298), Value(a2_8297)}, 2))}; invoke(t186, NM(56), SITE(116), t187, uint32_t(1)); }); }); }))) {
continue;
}
Value after_8300 = f20(b_8298, out10_8279); Value keep4_8301 = ({ const Value t189 = out10_8279; ({ const Value t190[] = {Value(function(w21, "", 1, {Value(a2_8297), Value(b_8298)}, 2))}; invoke(t189, NM(53), SITE(117), t190, uint32_t(1)); }); });
(void)({ const double t191 = 0.0; set(out10_8279, NM(55), Value(t191), SITE(118)); t191; });
(void)({ const Value t192 = out10_8279; ({ Arr* t193 = array(3); spread(t193, keep4_8301); t193->push(made(SHAPE(1), {Value(a2_8297), TX(29), Value(0.7), TX(29)})); t193->push(({ Obj* t194 = object(2); copyInto(t194, after_8300); t194->put(NM(7), Value(b_8298)); Value{t194}; })); const Value t193r = invoke(t192, NM(2), SITE(119), t193->a, uint32_t(t193->n)); keep(t193); t193r; }); });
(void)({ const Value t195 = out10_8279; ({ const Value t196[] = {Value(function(w22, "", 2, {}, 2))}; invoke(t195, NM(68), SITE(120), t196, uint32_t(1)); }); });
}
} }
}
return out10_8279;
}
// poly2 10095
Value f56(Value p_8539, Value col_8540, Value L5_8517) { 
return ({ const Value t622 = L5_8517; ({ const Value t623[] = {listed({Value(2.0), p_8539, Value(0.0), col_8540})}; invoke(t622, NM(2), SITE(508), t623, uint32_t(1)); }); });
}
// function 10196
Value w63(const Call& c) { Globals& G = *now_; (void)c;   const Value seed2_8582 = c.fn->held_()[0]; const Value j_8581 = c.fn->held_()[1]; const double k_8584 = num(c.fn->held_()[2]);  Value e_8585 = c[0]; 
return ({ const Value t647[] = {Value((({ double t648 = double(i32(num(seed2_8582)) | i32(0.0)); (t648 + (97.0 * num(e_8585))); }) + 33.0)), j_8581, Value(k_8584)}; call(G.hash_264, undefined, t647, uint32_t(3)); });
}
// note2 10993
Value f120(Value l_9019, Value c2_9020, Value X_8978, Value Y_8979, Value out10_8981, Box* n3_8987) { Globals& G = *now_; 
if (truthy(({ const Value t1200 = ({ const Value t1199 = ({ const Value t1198 = G.quiet2_457; truthy(t1198) ? t1198 : Value(!truthy(l_9019)); }); truthy(t1199) ? t1199 : get(l_9019, NM(249), SITE(832)); }); truthy(t1200) ? t1200 : Value(less(lengthOf(l_9019, SITE(833)), Value(3.0), 0)); }))) {
return undefined;
}
const Value t1202 = listOf(({ const Value t1201[] = {get(c2_9020, NM(27), SITE(834))}; call(G.colourOf_455, undefined, t1201, uint32_t(1)); })); Value q2_9021 = element(t1202, 0.0); Value a2_9022 = element(t1202, 1.0); double al_9023 = (num(a2_9022) * num(get(c2_9020, NM(30), SITE(835))));
if (((al_9023 < 0.6) || !equal(get(c2_9020, NM(238), SITE(836)), TX(110)))) {
return undefined;
}
Value x02_9024 = Value(1000000000.0); Value x12_9025 = Value((-1000000000.0)); Value y02_9026 = Value(1000000000.0); Value y12_9027 = Value((-1000000000.0));
{ double i_9029 = 0.0;
for (; ({ double t1204 = i_9029; less(Value(t1204), lengthOf(l_9019, SITE(837)), 0); }); (i_9029 = (i_9029 + 1.0))) {
{
Value X__9030 = ({ const Value t1205[] = {element(element(l_9019, i_9029), 0.0)}; call(X_8978, undefined, t1205, uint32_t(1)); }); Value Y__9031 = ({ const Value t1206[] = {element(element(l_9019, i_9029), 1.0)}; call(Y_8979, undefined, t1206, uint32_t(1)); });
if (less(X__9030, x02_9024, 0)) {
(void)(x02_9024 = X__9030);
}
if (less(X__9030, x12_9025, 1)) {
(void)(x12_9025 = X__9030);
}
if (less(Y__9031, y02_9026, 0)) {
(void)(y02_9026 = Y__9031);
}
if (less(Y__9031, y12_9027, 1)) {
(void)(y12_9027 = Y__9031);
}
}
} }
if ((({ double t1209 = ({ Value t1207 = x12_9025; (num(t1207) - num(x02_9024)); }); (t1209 * ({ Value t1208 = y12_9027; (num(t1208) - num(y02_9026)); })); }) < 0.06)) {
return undefined;
}
Value p_9028 = Value(array());
for (Walk t1210(l_9019); t1210.next();) { const Value t1211 = listOf(t1210.now()); Value x_9032 = element(t1211, 0.0); Value y_9033 = element(t1211, 1.0);
{
Value X__9034 = ({ const Value t1212[] = {x_9032}; call(X_8978, undefined, t1212, uint32_t(1)); }); Value Y__9035 = ({ const Value t1213[] = {y_9033}; call(Y_8979, undefined, t1213, uint32_t(1)); }); Value o_9036 = element(p_9028, (num(lengthOf(p_9028, SITE(838))) - 1.0));
if ((!truthy(o_9036) || (({ double t1214 = std::fabs((num(element(o_9036, 0.0)) - num(X__9034))); (t1214 + std::fabs((num(element(o_9036, 1.0)) - num(Y__9035)))); }) > 0.02))) {
(void)({ const Value t1215 = p_9028; ({ const Value t1216[] = {listed({X__9034, Y__9035})}; invoke(t1215, NM(2), SITE(839), t1216, uint32_t(1)); }); });
}
}
}
if (less(lengthOf(p_9028, SITE(840)), Value(3.0), 0)) {
return undefined;
}
(void)({ const Value t1217 = out10_8981; ({ const Value t1218[] = {made(SHAPE(20), {p_9028, q2_9021, Value(al_9023), Value(({ const double t1219 = num(n3_8987->v); n3_8987->v = Value((t1219 + 1.0)); t1219; })), get(l_9019, NM(15), SITE(841)), x02_9024, x12_9025, y02_9026, y12_9027})}; invoke(t1217, NM(2), SITE(842), t1218, uint32_t(1)); }); });
return undefined;
}
// tube 11271
Value w158(const Call& c) { Globals& G = *now_; (void)c;   Box* P15_9138 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double m3_9125 = num(c.fn->held_()[1]); const Value css12_9121 = c.fn->held_()[2]; const Value L5_9123 = c.fn->held_()[3]; const Value c2_9120 = c.fn->held_()[4];  Value a2_9238 = c[0]; Value b_9239 = c[1]; Value w_9240 = c[2]; Value h4_9241 = c[3]; Value q2_9242 = c[4]; Value t1486 = c[5]; if (t1486.undef()) t1486 = w_9240; Value w1_9243 = t1486; 
double e_9244 = ((num(w_9240) - num(w1_9243)) / 2.0);
(void)({ const Value t1487 = P15_9138->v; ({ const Value t1488[] = {f159(0.0, 1.0, a2_9238, w_9240, b_9239, e_9244, w1_9243, h4_9241), q2_9242, Value(false)}; invoke(t1487, NM(275), SITE(991), t1488, uint32_t(3)); }); });
if (((m3_9125 * num(w_9240)) > 2.0)) {
{
(void)({ const Value t1489 = P15_9138->v; ({ const Value t1490[] = {f159(0.62, 1.0, a2_9238, w_9240, b_9239, e_9244, w1_9243, h4_9241), Value(0.16)}; invoke(t1489, NM(280), SITE(992), t1490, uint32_t(2)); }); });
(void)({ const Value t1491 = P15_9138->v; ({ const Value t1492[] = {f159(0.84, 1.0, a2_9238, w_9240, b_9239, e_9244, w1_9243, h4_9241), Value(0.16)}; invoke(t1491, NM(280), SITE(993), t1492, uint32_t(2)); }); });
(void)({ const Value t1493 = P15_9138->v; ({ const Value t1494[] = {f159(0.1, 0.28, a2_9238, w_9240, b_9239, e_9244, w1_9243, h4_9241)}; invoke(t1493, NM(274), SITE(994), t1494, uint32_t(1)); }); });
(void)({ const Value t1496 = ({ const Value t1495[] = {G.WHITE2_465, Value((0.12 * num(get(L5_9123, NM(293), SITE(995)))))}; call(css12_9121, undefined, t1495, uint32_t(2)); }); set(c2_9120, NM(27), t1496, SITE(996)); t1496; });
(void)({ const Value t1497 = c2_9120; invoke(t1497, NM(182), SITE(997), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t1498 = P15_9138->v; ({ const Value t1499[] = {listed({listed({listed({a2_9238, b_9239}), listed({add(a2_9238, Value(e_9244)), add(b_9239, h4_9241)}), listed({Value((num(add(a2_9238, w_9240)) - e_9244)), add(b_9239, h4_9241)}), listed({add(a2_9238, w_9240), b_9239})})})}; invoke(t1498, NM(276), SITE(998), t1499, uint32_t(1)); }); });
return undefined;
}
// r 13444
Value f238(double n4_9995, double i_9987) { Globals& G = *now_; 
return ({ const Value t2980[] = {Value(i_9987), Value(n4_9995), Value(31.0)}; call(G.hash_264, undefined, t2980, uint32_t(3)); });
}
// form2 15421
Value f268(Value l_10227, Value q2_10228, Value c2_10169, Value at18_10221) { 
(void)({ const Value t3648 = c2_10169; invoke(t3648, NM(180), SITE(2361), nullptr, uint32_t(0)); });
for (Walk t3649(l_10227); t3649.next();) { Value p_10229 = t3649.now();
(void)({ const Value t3650 = c2_10169; ({ Arr* t3651 = array(1); spread(t3651, ({ Arr* t3652 = array(1); spread(t3652, p_10229); const Value t3652r = call(at18_10221, undefined, t3652->a, uint32_t(t3652->n)); keep(t3652); t3652r; })); const Value t3651r = invoke(t3650, NM(186), SITE(2362), t3651->a, uint32_t(t3651->n)); keep(t3651); t3651r; }); });
}
(void)({ const Value t3653 = c2_10169; invoke(t3653, NM(185), SITE(2363), nullptr, uint32_t(0)); });
(void)({ const Value t3654 = q2_10228; set(c2_10169, NM(27), t3654, SITE(2364)); t3654; });
(void)({ const Value t3655 = c2_10169; invoke(t3655, NM(182), SITE(2365), nullptr, uint32_t(0)); });
return undefined;
}
// gallery 16310
Value f271(Value K2_10261, Value g_10262, Value after_10263) { Globals& G = *now_; 
const Value t3699 = K2_10261; needObject(t3699); Value c2_10264 = get(t3699, NM(160), SITE(2411)); Value css12_10265 = get(t3699, NM(263), SITE(2412)); Value mixc17_10266 = get(t3699, NM(264), SITE(2413)); Value L5_10267 = get(t3699, NM(192), SITE(2414)); Value world_10268 = get(t3699, NM(150), SITE(2415)); Value PX_10269 = get(t3699, NM(323), SITE(2416)); Value PY_10270 = get(t3699, NM(324), SITE(2417)); Value f3_10271 = get(t3699, NM(202), SITE(2418)); Value dz_10272 = get(t3699, NM(314), SITE(2419)); double a2_10273 = ({ Value t3700 = get(g_10262, NM(78), SITE(2420)); Jmax(num(t3700), num(get(K2_10261, NM(148), SITE(2421)))); }); double b_10274 = ({ Value t3701 = get(g_10262, NM(76), SITE(2422)); Jmin(num(t3701), num(get(K2_10261, NM(149), SITE(2423)))); }); Value XS_10275 = ((b_10274 > a2_10273) ? ({ const Value t3702 = K2_10261; ({ const Value t3703[] = {Value(a2_10273), Value(b_10274), Value(4.0)}; invoke(t3702, NM(394), SITE(2424), t3703, uint32_t(3)); }); }) : Value(array())); double n3_10276 = (num(lengthOf(XS_10275, SITE(2425))) - 1.0); Value con_10278 = ({ const Value t3704 = L5_10267; ({ const Value t3705[] = {listed({Value(146.0), Value(144.0), Value(138.0)})}; invoke(t3704, NM(297), SITE(2426), t3705, uint32_t(1)); }); });
if (truthy(({ const bool t3706 = (b_10274 <= a2_10273); !t3706 ? Value(t3706) : after_10263; }))) {
return undefined;
}

if (!truthy(after_10263)) {
{
double z_10293 = 80.0; double m4_10294 = (num(f3_10271) / num(add(Value(z_10293), dz_10272))); double A3_10295 = (num(get(g_10262, NM(78), SITE(2427))) - 110.0); Value B13_10296 = add(get(g_10262, NM(76), SITE(2428)), Value(110.0)); Value sd_10297 = get(world_10268, NM(137), SITE(2429)); double xa_10299 = Jmax(A3_10295, (({ Value t3708 = get(K2_10261, NM(78), SITE(2430)); (num(t3708) - (({ Value t3707 = get(K2_10261, NM(78), SITE(2431)); (num(t3707) - num(get(K2_10261, NM(148), SITE(2432)))); }) * 1.7)); }) - 30.0)); double xb_10300 = Jmin(num(B13_10296), num(add(({ Value t3710 = get(K2_10261, NM(78), SITE(2433)); add(t3710, Value((({ Value t3709 = get(K2_10261, NM(149), SITE(2434)); (num(t3709) - num(get(K2_10261, NM(78), SITE(2435)))); }) * 1.7))); }), Value(30.0)))); double nn_10301 = Jmax(4.0, std::ceil(((xb_10300 - xa_10299) / 5.0)));
if ((xb_10300 <= xa_10299)) {
return undefined;
}
(void)({ const Value t3711 = c2_10264; invoke(t3711, NM(180), SITE(2436), nullptr, uint32_t(0)); });
{ double i_10305 = 0.0;
for (; (i_10305 <= nn_10301); (i_10305 = (i_10305 + 1.0))) {
{
double X_10306 = (xa_10299 + (((xb_10300 - xa_10299) * i_10305) / nn_10301));
(void)({ const Value t3713 = c2_10264; ({ const Value t3714[] = {({ const Value t3715[] = {Value(X_10306), Value(z_10293)}; call(PX_10269, undefined, t3715, uint32_t(2)); }), ({ const Value t3716[] = {({ Value t3717 = f272(Value(X_10306), world_10268); add(t3717, Value(f274(X_10306, A3_10295, g_10262, B13_10296, sd_10297))); }), Value(z_10293)}; call(PY_10270, undefined, t3716, uint32_t(2)); })}; invoke(t3713, NM(186), SITE(2437), t3714, uint32_t(2)); }); });
}
} }
for (Walk t3718(listed({Value(xb_10300), Value(xa_10299)})); t3718.next();) { Value X_10307 = t3718.now();
(void)({ const Value t3719 = c2_10264; ({ const Value t3720[] = {({ const Value t3721[] = {X_10307, Value(z_10293)}; call(PX_10269, undefined, t3721, uint32_t(2)); }), ({ const Value t3722[] = {Value((num(f272(X_10307, world_10268)) - 4.4)), Value(z_10293)}; call(PY_10270, undefined, t3722, uint32_t(2)); })}; invoke(t3719, NM(186), SITE(2438), t3720, uint32_t(2)); }); });
}
(void)({ const Value t3723 = c2_10264; invoke(t3723, NM(185), SITE(2439), nullptr, uint32_t(0)); });
(void)({ const Value t3725 = ({ const Value t3724[] = {get(K2_10261, NM(392), SITE(2440))}; call(css12_10265, undefined, t3724, uint32_t(1)); }); set(c2_10264, NM(27), t3725, SITE(2441)); t3725; });
(void)({ const Value t3726 = c2_10264; invoke(t3726, NM(182), SITE(2442), nullptr, uint32_t(0)); });
(void)({ const Value t3729 = ({ const Value t3727[] = {({ const Value t3728[] = {get(K2_10261, NM(49), SITE(2443)), get(K2_10261, NM(392), SITE(2444)), Value(0.35)}; call(mixc17_10266, undefined, t3728, uint32_t(3)); }), Value(0.8)}; call(css12_10265, undefined, t3727, uint32_t(2)); }); set(c2_10264, NM(179), t3729, SITE(2445)); t3729; });
(void)({ const double t3730 = 0.9; set(c2_10264, NM(183), Value(t3730), SITE(2446)); t3730; });
(void)({ const Value t3731 = c2_10264; invoke(t3731, NM(184), SITE(2447), nullptr, uint32_t(0)); });
Value S37_10302 = made(SHAPE(37), {listed({construct(global(NM(397), SITE(2448)), nullptr, uint32_t(0)), (less(get(K2_10261, NM(358), SITE(2449)), Value(0.3), 1) ? listed({Value(92.0), Value(112.0), Value(104.0)}) : listed({Value(42.0), Value(68.0), Value(50.0)}))}), listed({construct(global(NM(397), SITE(2450)), nullptr, uint32_t(0)), listed({Value(118.0), Value(116.0), Value(112.0)})})}); double G21_10303 = 6.5;
{ double i_10308 = std::floor((xa_10299 / G21_10303));
for (; ((i_10308 * G21_10303) < xb_10300); (i_10308 = (i_10308 + 1.0))) {
{
double X_10309 = (({ double t3734 = i_10308; (t3734 + (0.7 * num(({ const Value t3733[] = {sd_10297, Value(852.0), Value(i_10308)}; call(G.hash_264, undefined, t3733, uint32_t(3)); })))); }) * G21_10303); double up6_10310 = f274(X_10309, A3_10295, g_10262, B13_10296, sd_10297); Value q2_10311 = ({ const Value t3735[] = {sd_10297, Value(853.0), Value(i_10308)}; call(G.hash_264, undefined, t3735, uint32_t(3)); });
if (((up6_10310 < 5.0) || less(q2_10311, Value(0.62), 1))) {
continue;
}
Value k_10312 = (less(q2_10311, Value(0.42), 0) ? TX(119) : TX(124)); Value l_10313 = ({ Value t3737 = ({ Value t3736 = get(K2_10261, NM(304), SITE(2451)); element(t3736, (equal(k_10312, TX(119)) ? TX(181) : k_10312)); }); element(t3737, double(i32(i_10308) & i32(3.0))); }); double T6_10314 = ((equal(k_10312, TX(119)) ? (5.0 + (5.0 * num(({ const Value t3738[] = {sd_10297, Value(854.0), Value(i_10308)}; call(G.hash_264, undefined, t3738, uint32_t(3)); })))) : (1.0 + (1.4 * num(({ const Value t3739[] = {sd_10297, Value(854.0), Value(i_10308)}; call(G.hash_264, undefined, t3739, uint32_t(3)); }))))) * m4_10294); double u_10315 = (0.45 + (0.55 * num(({ const Value t3740[] = {sd_10297, Value(855.0), Value(i_10308)}; call(G.hash_264, undefined, t3740, uint32_t(3)); }))));
(void)({ const Value t3741 = K2_10261; ({ const Value t3742[] = {element(element(S37_10302, k_10312), 0.0), l_10313, ({ const Value t3743[] = {Value(X_10309), Value(z_10293)}; call(PX_10269, undefined, t3743, uint32_t(2)); }), add(({ const Value t3744[] = {add(f272(Value(X_10309), world_10268), Value((up6_10310 * u_10315))), Value(z_10293)}; call(PY_10270, undefined, t3744, uint32_t(2)); }), Value(2.0)), Value(T6_10314)}; invoke(t3741, NM(307), SITE(2452), t3742, uint32_t(5)); }); });
}
} }
for (Keys t3745(S37_10302); t3745.next();) { Value k_10316 = t3745.now();
{
(void)({ const Value t3750 = ({ const Value t3746[] = {({ const Value t3747[] = {({ const Value t3748 = L5_10267; ({ const Value t3749[] = {element(element(S37_10302, k_10316), 1.0)}; invoke(t3748, NM(297), SITE(2453), t3749, uint32_t(1)); }); }), get(L5_10267, NM(79), SITE(2454)), Value((0.5 * (1.0 - num(get(L5_10267, NM(293), SITE(2455))))))}; call(mixc17_10266, undefined, t3747, uint32_t(3)); })}; call(css12_10265, undefined, t3746, uint32_t(1)); }); set(c2_10264, NM(27), t3750, SITE(2456)); t3750; });
(void)({ const Value t3751 = c2_10264; ({ const Value t3752[] = {element(element(S37_10302, k_10316), 0.0)}; invoke(t3751, NM(182), SITE(2457), t3752, uint32_t(1)); }); });
(void)({ const double t3753 = 0.7; set(c2_10264, NM(183), Value(t3753), SITE(2458)); t3753; });
(void)({ const Value t3755 = ({ const Value t3754[] = {get(K2_10261, NM(49), SITE(2459)), Value(0.3)}; call(css12_10265, undefined, t3754, uint32_t(2)); }); set(c2_10264, NM(179), t3755, SITE(2460)); t3755; });
(void)({ const Value t3756 = c2_10264; ({ const Value t3757[] = {element(element(S37_10302, k_10316), 0.0)}; invoke(t3756, NM(184), SITE(2461), t3757, uint32_t(1)); }); });
}
}
if ((b_10274 <= a2_10273)) {
return undefined;
}
(void)f273(37.0, 0.0, 37.0, 5.4, ({ const Value t3758[] = {con_10278, listed({Value(10.0), Value(12.0), Value(14.0)}), Value(0.55)}; call(mixc17_10266, undefined, t3758, uint32_t(3)); }), undefined, c2_10264, n3_10276, XS_10275, PX_10269, PY_10270, css12_10265, K2_10261, world_10268);
(void)f273(37.0, 5.4, 27.6, 5.3, ({ const Value t3759[] = {con_10278, listed({Value(10.0), Value(12.0), Value(14.0)}), Value(0.68)}; call(mixc17_10266, undefined, t3759, uint32_t(3)); }), Value(false), c2_10264, n3_10276, XS_10275, PX_10269, PY_10270, css12_10265, K2_10261, world_10268);
if (less(get(L5_10267, NM(224), SITE(2462)), Value(0.01), 1)) {
{
(void)({ const Value t3761 = ({ const Value t3760[] = {listed({Value(255.0), Value(206.0), Value(130.0)}), Value((0.8 * num(get(L5_10267, NM(224), SITE(2463)))))}; call(css12_10265, undefined, t3760, uint32_t(2)); }); set(c2_10264, NM(27), t3761, SITE(2464)); t3761; });
{ double X_10317 = (std::ceil((a2_10273 / 12.0)) * 12.0);
for (; (X_10317 < b_10274); (void)(X_10317 = (X_10317 + 12.0))) {
(void)({ const Value t3763 = c2_10264; ({ const Value t3764[] = {({ const Value t3765[] = {Value(X_10317), Value(34.0)}; call(PX_10269, undefined, t3765, uint32_t(2)); }), ({ const Value t3766[] = {add(f272(Value(X_10317), world_10268), Value(5.1)), Value(34.0)}; call(PY_10270, undefined, t3766, uint32_t(2)); }), Value(5.0), Value(1.4)}; invoke(t3763, NM(46), SITE(2465), t3764, uint32_t(4)); }); });
} }
}
}
return undefined;
}
}
(void)f273(27.4, 5.3, 27.4, 6.3, con_10278, undefined, c2_10264, n3_10276, XS_10275, PX_10269, PY_10270, css12_10265, K2_10261, world_10268);
(void)f273(27.4, 6.3, 40.0, 8.2, (less(get(K2_10261, NM(358), SITE(2469)), Value(0.2), 1) ? ({ const Value t3767[] = {get(L5_10267, NM(79), SITE(2466)), listed({Value(218.0), Value(226.0), Value(234.0)}), Value((0.2 + (0.62 * num(get(L5_10267, NM(293), SITE(2467))))))}; call(mixc17_10266, undefined, t3767, uint32_t(3)); }) : ({ const Value t3768 = L5_10267; ({ const Value t3769[] = {listed({Value(105.0), Value(115.0), Value(77.0)})}; invoke(t3768, NM(297), SITE(2468), t3769, uint32_t(1)); }); })), undefined, c2_10264, n3_10276, XS_10275, PX_10269, PY_10270, css12_10265, K2_10261, world_10268);
double m3_10280 = (num(f3_10271) / num(add(Value(27.4), dz_10272))); double blur3_10281 = ((num(get(K2_10261, NM(398), SITE(2470))) * m3_10280) * 0.5);
(void)({ const Value t3773 = ({ const Value t3770[] = {({ const Value t3771[] = {con_10278, listed({Value(10.0), Value(12.0), Value(14.0)}), Value(0.1)}; call(mixc17_10266, undefined, t3771, uint32_t(3)); }), Value((1.0 - (0.45 * num(({ const Value t3772[] = {Value((blur3_10281 / 20.0))}; call(G.clamp4_260, undefined, t3772, uint32_t(1)); })))))}; call(css12_10265, undefined, t3770, uint32_t(2)); }); set(c2_10264, NM(27), t3773, SITE(2471)); t3773; });
(void)({ const Value t3774 = get(K2_10261, NM(269), SITE(2472)); set(c2_10264, NM(179), t3774, SITE(2473)); t3774; });
(void)({ const double t3775 = 0.8; set(c2_10264, NM(183), Value(t3775), SITE(2474)); t3775; });
{ double X_10318 = (std::ceil((a2_10273 / 7.0)) * 7.0);
for (; (X_10318 <= b_10274); (void)(X_10318 = (X_10318 + 7.0))) {
{
Value x_10319 = ({ const Value t3777[] = {Value(X_10318), Value(27.4)}; call(PX_10269, undefined, t3777, uint32_t(2)); }); Value y_10320 = ({ const Value t3778[] = {f272(Value(X_10318), world_10268), Value(27.4)}; call(PY_10270, undefined, t3778, uint32_t(2)); }); double w_10321 = ((0.42 * m3_10280) + blur3_10281);
(void)({ const Value t3779 = c2_10264; invoke(t3779, NM(180), SITE(2475), nullptr, uint32_t(0)); });
(void)({ const Value t3780 = c2_10264; ({ const Value t3781[] = {Value((num(x_10319) - (w_10321 / 2.0))), Value((num(y_10320) - (5.3 * m3_10280))), Value(w_10321), Value((5.3 * m3_10280))}; invoke(t3780, NM(245), SITE(2476), t3781, uint32_t(4)); }); });
(void)({ const Value t3782 = c2_10264; invoke(t3782, NM(182), SITE(2477), nullptr, uint32_t(0)); });
if ((blur3_10281 < 5.0)) {
(void)({ const Value t3783 = c2_10264; invoke(t3783, NM(184), SITE(2478), nullptr, uint32_t(0)); });
}
}
} }
return undefined;
}
Value w271(const Call& c) { (void)c;  return Value(f271(c[0], c[1], c[2])); }
// Yb 18215
double f295(Value b_10456, Value y_10428, Value m3_10429) { 
return (num(y_10428) - (num(b_10456) * num(m3_10429)));
}
Value w295(const Call& c) { (void)c; const Value y_10428 = c.fn->held_()[0]; const Value m3_10429 = c.fn->held_()[1]; return Value(f295(c[0], y_10428, m3_10429)); }
// function 20797
Value w385(const Call& c) { (void)c;   const double y_11036 = num(c.fn->held_()[0]);  Value t_11039 = c[0]; 
return Value((less(Value((y_11036 + 300.0)), element(t_11039, 0.0), 1) && less(Value((y_11036 - 300.0)), element(t_11039, 1.0), 0)));
}
// prev 20469
Value f421(Value c2_11166, Box* journeys9_10716, Box* JOURNEYS_10710, Box* seed2_10706) { 
return (truthy(get(c2_11166, NM(141), SITE(3494))) ? ({ Value t5459 = f413(get(c2_11166, NM(382), SITE(3490)), journeys9_10716, JOURNEYS_10710, seed2_10706); element(t5459, (num(get(c2_11166, NM(141), SITE(3491))) - 1.0)); }) : ({ const Value t5460 = f413(Value((num(get(c2_11166, NM(382), SITE(3492))) - 1.0)), journeys9_10716, JOURNEYS_10710, seed2_10706); ({ const Value t5461[] = {Value((-1.0))}; invoke(t5460, NM(54), SITE(3493), t5461, uint32_t(1)); }); }));
}
// blend4 20900
Value f453(Value s2_11233, Box* find2_10747, Box* EDGE7_10750, Box* here3_10746, Box* journeys9_10716, Box* JOURNEYS_10710, Box* seed2_10706, Box* N9_10724, Box* chapters_10718, Box* build9_10742) { Globals& G = *now_; 
Value c2_11234 = f450(s2_11233, here3_10746, journeys9_10716, JOURNEYS_10710, seed2_10706, N9_10724, chapters_10718, build9_10742); double a2_11235 = (num(s2_11233) - num(get(c2_11234, NM(129), SITE(3560)))); double b_11236 = (num(get(c2_11234, NM(76), SITE(3561))) - num(s2_11233)); double E2_11237 = Jmin(num(EDGE7_10750->v), ((a2_11235 + b_11236) / 2.0));
if ((a2_11235 < E2_11237)) {
return listed({get(c2_11234, NM(120), SITE(3562)), get(f421(c2_11234, journeys9_10716, JOURNEYS_10710, seed2_10706), NM(120), SITE(3563)), Value((0.5 - (0.5 * num(({ const Value t5558[] = {Value((a2_11235 / E2_11237))}; call(G.S2_262, undefined, t5558, uint32_t(1)); })))))});
}
if ((b_11236 < E2_11237)) {
return listed({get(c2_11234, NM(120), SITE(3564)), get(f420(c2_11234, journeys9_10716, JOURNEYS_10710, seed2_10706), NM(120), SITE(3565)), Value((0.5 - (0.5 * num(({ const Value t5559[] = {Value((b_11236 / E2_11237))}; call(G.S2_262, undefined, t5559, uint32_t(1)); })))))});
}
return listed({get(c2_11234, NM(120), SITE(3566)), get(c2_11234, NM(120), SITE(3567)), Value(0.0)});
}
Value w453(const Call& c) { (void)c; Box* find2_10747 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* EDGE7_10750 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_10746 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_10716 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_10710 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_10706 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* N9_10724 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* chapters_10718 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* build9_10742 = reinterpret_cast<Box*>(c.fn->held_()[8].b); return Value(f453(c[0], find2_10747, EDGE7_10750, here3_10746, journeys9_10716, JOURNEYS_10710, seed2_10706, N9_10724, chapters_10718, build9_10742)); }
// function 21135
Value w498(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_11432 = c.fn->held_()[0];  Value i_11446 = c[0]; 
return Value(less(({ Value t5770 = get(i_11446, NM(78), SITE(3742)); add(t5770, get(G.FUEL_831, NM(558), SITE(3743))); }), a2_11432, 1));
}
// t 21513
Value f511(double x_11584, double y_11585, double z_11586, double X_11578, double c2_11581, double Z6_11579, double s2_11580) { 
return listed({Value(((X_11578 + ((x_11584 - X_11578) * c2_11581)) + ((z_11586 - Z6_11579) * s2_11580))), Value(y_11585), Value(((Z6_11579 - ((x_11584 - X_11578) * s2_11580)) + ((z_11586 - Z6_11579) * c2_11581)))});
}
// function 21782
Value w528(const Call& c) { (void)c;   const Value f3_11713 = c.fn->held_()[0];  Value L5_11714 = c[0]; 
return made(SHAPE(83), {(({ Value t6201 = element(element(L5_11714, 0.0), 0.0); less(t6201, element(element(L5_11714, (num(lengthOf(L5_11714, SITE(3980))) - 1.0)), 0.0), 1); }) ? ({ const Value t6200 = ({ Arr* t6199 = array(1); spread(t6199, L5_11714); Value{t6199}; }); invoke(t6200, NM(222), SITE(3979), nullptr, uint32_t(0)); }) : L5_11714), get(f3_11713, NM(164), SITE(3981)), get(f3_11713, NM(580), SITE(3982))});
}
// go4 26280
Value w617(const Call& c) { (void)c;   Box* open11_12440 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value p_12433 = c.fn->held_()[1];  Value x_12491 = c[0]; Value y_12492 = c[1]; 
if (truthy(open11_12440->v)) {
(void)({ const Value t7474 = p_12433; ({ const Value t7475[] = {x_12491, y_12492}; invoke(t7474, NM(186), SITE(4744), t7475, uint32_t(2)); }); });
} else {
{
(void)({ const Value t7476 = p_12433; ({ const Value t7477[] = {x_12491, y_12492}; invoke(t7476, NM(187), SITE(4745), t7477, uint32_t(2)); }); });
(void)(open11_12440->v = Value(true));
}
}
return undefined;
}
// eye 37571
Value w1004(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;  const double m3_14836 = num(c.fn->held_()[0]); Box* c2_14831 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const bool close3_14846 = truthy(c.fn->held_()[2]);  Value X_14857 = c[0]; Value Y_14858 = c[1]; Value r_14859 = c[2]; Value iris_14860 = c[3]; 
if (((num(r_14859) * m3_14836) < 0.2)) {
return undefined;
}
Value R5_14861 = ({ const Value t15023[] = {Value((num(r_14859) * 1.5)), ({ const Value t15024[] = {r_14859, Value((0.5 / m3_14836))}; call(G.max4_1375, undefined, t15024, uint32_t(2)); })}; call(G.min4_1376, undefined, t15023, uint32_t(2)); });
(void)({ const Value t15025 = c2_14831->v; invoke(t15025, NM(180), SITE(9822), nullptr, uint32_t(0)); });
if (truthy(get(self, NM(1012), SITE(9823)))) {
{
(void)({ const Value t15026 = c2_14831->v; ({ const Value t15027[] = {Value((num(X_14857) - num(R5_14861))), Y_14858}; invoke(t15026, NM(187), SITE(9824), t15027, uint32_t(2)); }); });
(void)({ const Value t15028 = c2_14831->v; ({ const Value t15029[] = {X_14857, Value((num(Y_14858) - (num(R5_14861) * 0.7))), add(X_14857, R5_14861), Y_14858}; invoke(t15028, NM(243), SITE(9825), t15029, uint32_t(4)); }); });
(void)({ const Value t15030 = self; ({ const Value t15031[] = {TX(923), Value((num(R5_14861) * 0.5))}; invoke(t15030, NM(334), SITE(9826), t15031, uint32_t(2)); }); });
return undefined;
}
}
(void)({ const Value t15032 = c2_14831->v; ({ const Value t15033[] = {X_14857, Y_14858, R5_14861, Value(0.0), Value(G.TAU18_1372)}; invoke(t15032, NM(196), SITE(9827), t15033, uint32_t(5)); }); });
if (truthy(({ const Value t15034 = iris_14860; !truthy(t15034) ? t15034 : Value(close3_14846); }))) {
{
(void)({ const Value t15035 = self; ({ const Value t15036[] = {iris_14860}; invoke(t15035, NM(182), SITE(9828), t15036, uint32_t(1)); }); });
(void)({ const Value t15037 = c2_14831->v; invoke(t15037, NM(180), SITE(9829), nullptr, uint32_t(0)); });
(void)({ const Value t15038 = c2_14831->v; ({ const Value t15039[] = {add(X_14857, Value((num(r_14859) * 0.12))), Y_14858, Value((num(r_14859) * 0.62)), Value(0.0), Value(G.TAU18_1372)}; invoke(t15038, NM(196), SITE(9830), t15039, uint32_t(5)); }); });
}
}
(void)({ const Value t15040 = self; ({ const Value t15041[] = {TX(923)}; invoke(t15040, NM(182), SITE(9831), t15041, uint32_t(1)); }); });
if (((num(r_14859) * m3_14836) > 1.1)) {
{
(void)({ const Value t15042 = c2_14831->v; invoke(t15042, NM(180), SITE(9832), nullptr, uint32_t(0)); });
(void)({ const Value t15043 = c2_14831->v; ({ const Value t15044[] = {add(X_14857, Value((num(r_14859) * 0.3))), add(Y_14858, Value((num(r_14859) * 0.36))), Value((num(r_14859) * 0.28)), Value(0.0), Value(G.TAU18_1372)}; invoke(t15043, NM(196), SITE(9833), t15044, uint32_t(5)); }); });
(void)({ const Value t15045 = self; ({ const Value t15046[] = {TX(924)}; invoke(t15045, NM(182), SITE(9834), t15046, uint32_t(1)); }); });
}
}
return undefined;
}
// function 37712
Value w1012(const Call& c) { (void)c;   const Value base11_14872 = c.fn->held_()[0]; Box* c2_14862 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value body3_14896 = c.fn->held_()[2]; const Value fine2_14875 = c.fn->held_()[3]; const double walks2_14868 = num(c.fn->held_()[4]);   
(void)({ const Value t15282 = base11_14872; set(c2_14862->v, NM(27), t15282, SITE(9945)); t15282; });
(void)({ const Value t15283 = c2_14862->v; ({ const Value t15284[] = {body3_14896}; invoke(t15283, NM(182), SITE(9946), t15284, uint32_t(1)); }); });
if (truthy(fine2_14875)) {
{
Value g_14944 = ({ const Value t15285 = c2_14862->v; ({ const Value t15286[] = {Value(0.0), Value(0.46), Value(0.0), Value((truthy(walks2_14868) ? 0.24 : 0.0))}; invoke(t15285, NM(295), SITE(9947), t15286, uint32_t(4)); }); });
(void)({ const Value t15287 = g_14944; ({ const Value t15288[] = {Value(0.0), TX(936)}; invoke(t15287, NM(45), SITE(9948), t15288, uint32_t(2)); }); });
(void)({ const Value t15289 = g_14944; ({ const Value t15290[] = {Value(0.4), TX(856)}; invoke(t15289, NM(45), SITE(9949), t15290, uint32_t(2)); }); });
(void)({ const Value t15291 = g_14944; ({ const Value t15292[] = {Value(1.0), TX(937)}; invoke(t15291, NM(45), SITE(9950), t15292, uint32_t(2)); }); });
(void)({ const Value t15293 = g_14944; set(c2_14862->v, NM(27), t15293, SITE(9951)); t15293; });
(void)({ const Value t15294 = c2_14862->v; ({ const Value t15295[] = {body3_14896}; invoke(t15294, NM(182), SITE(9952), t15295, uint32_t(1)); }); });
}
}
return undefined;
}
// near14 39271
bool f1055(Value v_15361, double r_15362, Value p_15350) { Globals& G = *now_; 
return less(({ const Value t16555[] = {Value((num(v_15361) - num(get(p_15350, NM(1037), SITE(10781)))))}; call(G.abs5_1505, undefined, t16555, uint32_t(1)); }), Value(r_15362), 0);
}
// function 39585
Value w1072(const Call& c) { (void)c;      
return Value(array());
}
// function 42044
static Sleeper g1269(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_16333 = c[0]; 
Value o_16334 = ({ const Value t19391 = S37_16333; ({ const Value t19392[] = {TX(1110), TX(13)}; invoke(t19391, NM(1091), SITE(12526), t19392, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t19393 = o_16334; ({ const Value t19394[] = {Value((num(get(S37_16333, NM(7), SITE(12527))) - 2.0)), get(S37_16333, NM(139), SITE(12528))}; invoke(t19393, NM(1089), SITE(12529), t19394, uint32_t(2)); }); })});
(void)({ const double t19395 = 1.0; set(o_16334, NM(145), Value(t19395), SITE(12530)); t19395; });
Value c2_16335 = ({ const Value t19396 = S37_16333; ({ const Value t19397[] = {TX(901), add(get(S37_16333, NM(7), SITE(12531)), Value(1.4)), get(S37_16333, NM(139), SITE(12532))}; invoke(t19396, NM(719), SITE(12533), t19397, uint32_t(3)); }); });
{ double i_16336 = 0.0;
for (; (i_16336 < 3.0); (i_16336 = (i_16336 + 1.0))) {
{
(void)(co_await Each{({ const Value t19399 = o_16334; ({ const Value t19400[] = {TX(1317), Value(3.0), made(SHAPE(169), {TX(1031)})}; invoke(t19399, NM(1093), SITE(12534), t19400, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t19401 = o_16334; ({ const Value t19402[] = {TX(1294), Value(1.2), made(SHAPE(169), {TX(1031)})}; invoke(t19401, NM(1093), SITE(12535), t19402, uint32_t(3)); }); })});
if ((i_16336 == 2.0)) {
{
(void)({ const Value t19403 = S37_16333; ({ const Value t19404[] = {TX(1140), Value((-20.0)), o_16334}; invoke(t19403, NM(1075), SITE(12536), t19404, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19405 = o_16334; ({ const Value t19406[] = {TX(1140), Value(2.0)}; invoke(t19405, NM(1093), SITE(12537), t19406, uint32_t(2)); }); })});
}
} else {
(void)(co_await Each{({ const Value t19407 = o_16334; ({ const Value t19408[] = {TX(1286), Value(1.3)}; invoke(t19407, NM(1093), SITE(12538), t19408, uint32_t(2)); }); })});
}
}
} }
(void)({ const bool t19409 = true; set(c2_16335, NM(1097), Value(t19409), SITE(12539)); t19409; });
(void)(co_await Each{({ const Value t19410 = o_16334; ({ const Value t19411[] = {Value((-1.0))}; invoke(t19410, NM(590), SITE(12540), t19411, uint32_t(1)); }); })});
co_return undefined;
}
Value w1269(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1269(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 43079
static Sleeper g1436(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_16684 = c[0]; 
Value a2_16685 = ({ const Value t21709 = S37_16684; ({ const Value t21710[] = {TX(1069), TX(13)}; invoke(t21709, NM(1091), SITE(14078), t21710, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t21711 = a2_16685; ({ const Value t21712[] = {get(S37_16684, NM(7), SITE(14079)), get(S37_16684, NM(139), SITE(14080))}; invoke(t21711, NM(1089), SITE(14081), t21712, uint32_t(2)); }); })});
(void)({ const Value t21713 = S37_16684; ({ const Value t21714[] = {({ const Value t21715 = a2_16685; ({ const Value t21716[] = {TX(1331), Value(26.0)}; invoke(t21715, NM(1093), SITE(14082), t21716, uint32_t(2)); }); })}; invoke(t21713, NM(343), SITE(14083), t21714, uint32_t(1)); }); });
Value l_16686 = Value(array());
{ double i_16687 = 0.0;
for (; (i_16687 < 5.0); (i_16687 = (i_16687 + 1.0))) {
{
Value b_16688 = ({ const Value t21718 = S37_16684; ({ const Value t21719[] = {TX(1035), ({ const Value t21720 = S37_16684; ({ const Value t21721[] = {TX(13), TX(9)}; invoke(t21720, NM(1090), SITE(14084), t21721, uint32_t(2)); }); })}; invoke(t21718, NM(1091), SITE(14085), t21719, uint32_t(2)); }); });
(void)({ const Value t21722 = l_16686; ({ const Value t21723[] = {b_16688}; invoke(t21722, NM(2), SITE(14086), t21723, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21724 = b_16688; ({ const Value t21725[] = {({ Value t21727 = get(S37_16684, NM(7), SITE(14087)); add(t21727, Value(({ double t21726 = (truthy(double(i32(i_16687) & i32(1.0))) ? 1.0 : (-1.0)); (t21726 * (0.9 + (double(i32(i_16687) >> (u32(1.0) & 31)) * 0.85))); }))); }), get(S37_16684, NM(139), SITE(14088))}; invoke(t21724, NM(1089), SITE(14089), t21725, uint32_t(2)); }); })});
(void)({ const double t21728 = 1.0; set(b_16688, NM(145), Value(t21728), SITE(14090)); t21728; });
(void)({ const Value t21729 = S37_16684; ({ const Value t21730[] = {({ const Value t21731 = b_16688; ({ const Value t21732[] = {TX(1331), Value((26.0 - (i_16687 * 3.0)))}; invoke(t21731, NM(1093), SITE(14091), t21732, uint32_t(2)); }); })}; invoke(t21729, NM(343), SITE(14092), t21730, uint32_t(1)); }); });
}
} }
(void)(co_await Each{({ const Value t21733 = S37_16684; ({ const Value t21734[] = {Value(4.0)}; invoke(t21733, NM(1030), SITE(14093), t21734, uint32_t(1)); }); })});
for (Walk t21735(listed({TX(1333), TX(1332), TX(376)})); t21735.next();) { Value p_16689 = t21735.now();
(void)(co_await Each{({ const Value t21736 = S37_16684; ({ Arr* t21737 = array(1); spread(t21737, ({ const Value t21738 = l_16686; ({ const Value t21739[] = {Value(function(w1437, "", 1, {p_16689}, 2))}; invoke(t21738, NM(16), SITE(14094), t21739, uint32_t(1)); }); })); const Value t21737r = invoke(t21736, NM(300), SITE(14095), t21737->a, uint32_t(t21737->n)); keep(t21737); t21737r; }); })});
}
(void)({ const Value t21740 = S37_16684; ({ const Value t21741[] = {TX(1140), Value((-14.0)), a2_16685}; invoke(t21740, NM(1075), SITE(14096), t21741, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21742 = S37_16684; ({ Arr* t21743 = array(2); t21743->push(({ const Value t21744 = a2_16685; ({ const Value t21745[] = {TX(1268), Value(2.0)}; invoke(t21744, NM(1093), SITE(14097), t21745, uint32_t(2)); }); })); spread(t21743, ({ const Value t21746 = l_16686; ({ const Value t21747[] = {Value(function(w1438, "", 1, {}, 2))}; invoke(t21746, NM(16), SITE(14098), t21747, uint32_t(1)); }); })); const Value t21743r = invoke(t21742, NM(300), SITE(14099), t21743->a, uint32_t(t21743->n)); keep(t21743); t21743r; }); })});
(void)(co_await Each{({ const Value t21748 = S37_16684; ({ Arr* t21749 = array(2); t21749->push(({ const Value t21750 = a2_16685; ({ const Value t21751[] = {Value(1.0)}; invoke(t21750, NM(590), SITE(14100), t21751, uint32_t(1)); }); })); spread(t21749, ({ const Value t21752 = l_16686; ({ const Value t21753[] = {Value(function(w1439, "", 1, {}, 2))}; invoke(t21752, NM(16), SITE(14101), t21753, uint32_t(1)); }); })); const Value t21749r = invoke(t21748, NM(300), SITE(14102), t21749->a, uint32_t(t21749->n)); keep(t21749); t21749r; }); })});
co_return undefined;
}
Value w1436(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1436(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 43337
Value w1469(const Call& c) { (void)c;   const Value S37_16754 = c.fn->held_()[0]; const Value D10_16756 = c.fn->held_()[1];  Value a2_16772 = c[0]; Value i_16773 = c[1]; 
return ({ const Value t22406 = Value(function(w1470, "", 0, {S37_16754, i_16773, a2_16772, D10_16756}, 0)); call(t22406, undefined, nullptr, uint32_t(0)); });
}
// function 43995
static Sleeper g1533(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_16906 = c[0]; 
Value v_16907 = (co_await Each{({ const Value t23596 = S37_16906; ({ const Value t23597[] = {made(SHAPE(321), {TX(1465), TX(1518)})}; invoke(t23596, NM(1099), SITE(15425), t23597, uint32_t(1)); }); })});
if (!truthy(v_16907)) {
co_return undefined;
}
Value l_16908 = Value(array());
{ Box* i_16909 = box(Value(0.0));
for (bool t23598 = false;; t23598 = true) { if (t23598) { i_16909 = box(i_16909->v); (i_16909->v = Value((num(i_16909->v) + 1.0)));
 } if (!less(i_16909->v, Value(7.0), 0)) break;
{
Value a2_16910 = ({ const Value t23599 = S37_16906; ({ const Value t23600[] = {({ const Value t23601 = S37_16906; ({ const Value t23602[] = {({ const Value t23603 = S37_16906; ({ const Value t23604[] = {TX(1303), TX(1072), TX(1069), TX(1023), TX(1246), TX(1022)}; invoke(t23603, NM(1090), SITE(15426), t23604, uint32_t(6)); }); })}; invoke(t23601, NM(731), SITE(15427), t23602, uint32_t(1)); }); }), Value(({ Value t23605 = add(get(v_16907, NM(7), SITE(15428)), Value(0.1)); (num(t23605) - (num(i_16909->v) * 0.08)); })), get(v_16907, NM(115), SITE(15429))}; invoke(t23599, NM(486), SITE(15430), t23600, uint32_t(3)); }); });
(void)({ const Value t23606 = l_16908; ({ const Value t23607[] = {a2_16910}; invoke(t23606, NM(2), SITE(15431), t23607, uint32_t(1)); }); });
(void)({ const Value t23608 = S37_16906; ({ const Value t23609[] = {({ const Value t23610 = Value(function(w1534, "", 0, {a2_16910, v_16907, Value(reinterpret_cast<uint64_t>(i_16909), 0), S37_16906}, 0)); call(t23610, undefined, nullptr, uint32_t(0)); })}; invoke(t23608, NM(343), SITE(15432), t23609, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23611 = S37_16906; ({ const Value t23612[] = {Value(0.8)}; invoke(t23611, NM(1030), SITE(15433), t23612, uint32_t(1)); }); })});
}
} }
(void)({ const Value t23613 = S37_16906; ({ const Value t23614[] = {TX(1316), Value((-14.0)), element(l_16908, 1.0)}; invoke(t23613, NM(1075), SITE(15434), t23614, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23615 = S37_16906; ({ const Value t23616[] = {Value(17.0)}; invoke(t23615, NM(1030), SITE(15435), t23616, uint32_t(1)); }); })});
for (Walk t23617(l_16908); t23617.next();) { Value a2_16911 = t23617.now();
(void)({ const Value t23618 = S37_16906; ({ const Value t23619[] = {({ const Value t23620 = Value(function(w1535, "", 0, {a2_16911, v_16907}, 0)); call(t23620, undefined, nullptr, uint32_t(0)); })}; invoke(t23618, NM(343), SITE(15436), t23619, uint32_t(1)); }); });
}
(void)(co_await Each{({ const Value t23621 = S37_16906; ({ const Value t23622[] = {Value(function(w1536, "", 0, {l_16908}, 2)), Value(20.0)}; invoke(t23621, NM(1104), SITE(15437), t23622, uint32_t(2)); }); })});
(void)({ const Value t23623 = v_16907; invoke(t23623, NM(1101), SITE(15438), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t23624 = S37_16906; ({ const Value t23625[] = {Value(1.2)}; invoke(t23624, NM(1030), SITE(15439), t23625, uint32_t(1)); }); })});
(void)({ const Value t23626 = v_16907; invoke(t23626, NM(1102), SITE(15440), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1533(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1533(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 44325
static Sleeper g1569(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_17003 = c[0]; 
Value n3_17004 = ({ const Value t24177 = S37_17003; ({ const Value t24178[] = {Value(2.0), Value(3.0), Value(4.0)}; invoke(t24177, NM(1090), SITE(15767), t24178, uint32_t(3)); }); }); Value l_17005 = ({ const Value t24179 = global(NM(175), SITE(15768)); ({ const Value t24180[] = {made(SHAPE(12), {n3_17004}), Value(function(w1570, "", 2, {S37_17003}, 2))}; invoke(t24179, NM(131), SITE(15769), t24180, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t24181 = S37_17003; ({ Arr* t24182 = array(1); spread(t24182, ({ const Value t24183 = l_17005; ({ const Value t24184[] = {Value(function(w1571, "", 2, {l_17005, S37_17003}, 2))}; invoke(t24183, NM(16), SITE(15770), t24184, uint32_t(1)); }); })); const Value t24182r = invoke(t24181, NM(300), SITE(15771), t24182->a, uint32_t(t24182->n)); keep(t24182); t24182r; }); })});
co_return undefined;
}
Value w1569(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1569(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 44690
static Sleeper g1616(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_17129 = c[0]; 
Value T6_17130 = ({ const Value t24999 = get(S37_17129, NM(1044), SITE(16306)); ({ const Value t25000[] = {S37_17129, get(S37_17129, NM(7), SITE(16307))}; invoke(t24999, NM(1127), SITE(16308), t25000, uint32_t(2)); }); });
if (!truthy(T6_17130)) {
co_return undefined;
}
Value L5_17131 = get(get(S37_17129, NM(586), SITE(16309)), NM(79), SITE(16310)); Value k_17132 = (equal(L5_17131, TX(62)) ? TX(1506) : (equal(L5_17131, TX(79)) ? TX(1395) : (equal(L5_17131, TX(34)) ? TX(1492) : (equal(L5_17131, TX(35)) ? TX(1127) : TX(817))))); const Value t25002 = listOf(({ const Value t25001[] = {T6_17130}; call(G.seats2_1595, undefined, t25001, uint32_t(1)); })); Value p_17133 = element(t25002, 0.0); Value q2_17134 = element(t25002, 1.0); Value a2_17135 = ({ const Value t25003 = S37_17129; ({ const Value t25004[] = {({ const Value t25005 = S37_17129; ({ const Value t25006[] = {TX(1023), TX(1246)}; invoke(t25005, NM(1090), SITE(16311), t25006, uint32_t(2)); }); }), TX(13)}; invoke(t25003, NM(1091), SITE(16312), t25004, uint32_t(2)); }); }); Value b_17136 = ({ const Value t25007 = S37_17129; ({ const Value t25008[] = {TX(1246), TX(13)}; invoke(t25007, NM(1091), SITE(16313), t25008, uint32_t(2)); }); });
(void)({ const Value t25009 = b_17136; const Value t25011 = get(t25009, NM(7), SITE(16314)); const double t25012 = (num(t25011) - 0.9); set(t25009, NM(7), Value(t25012), SITE(16315)); t25012; });
(void)(co_await Each{({ const Value t25013 = S37_17129; ({ const Value t25014[] = {({ const Value t25015 = a2_17135; ({ const Value t25016[] = {element(p_17133, 0.0), element(p_17133, 1.0)}; invoke(t25015, NM(1089), SITE(16316), t25016, uint32_t(2)); }); }), ({ const Value t25017 = b_17136; ({ const Value t25018[] = {element(q2_17134, 0.0), element(q2_17134, 1.0)}; invoke(t25017, NM(1089), SITE(16317), t25018, uint32_t(2)); }); })}; invoke(t25013, NM(300), SITE(16318), t25014, uint32_t(2)); }); })});
(void)({ const Value t25019 = element(p_17133, 2.0); set(a2_17135, NM(145), t25019, SITE(16319)); t25019; });
(void)({ const Value t25020 = element(q2_17134, 2.0); set(b_17136, NM(145), t25020, SITE(16320)); t25020; });
(void)({ const Value t25024 = ({ const Value t25023 = ({ const Value t25022 = ({ const Value t25021 = TX(1523); set(b_17136, NM(144), t25021, SITE(16321)); t25021; }); set(b_17136, NM(496), t25022, SITE(16322)); t25022; }); set(a2_17135, NM(144), t25023, SITE(16323)); t25023; }); set(a2_17135, NM(496), t25024, SITE(16324)); t25024; });
Value f3_17137 = ({ const Value t25025 = S37_17129; ({ const Value t25026[] = {TX(683), get(T6_17130, NM(7), SITE(16325)), Value((G.TZ_1562 - 0.06)), made(SHAPE(282), {Value(0.77), TX(1524)})}; invoke(t25025, NM(719), SITE(16326), t25026, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t25027 = S37_17129; ({ const Value t25028[] = {({ const Value t25029 = a2_17135; ({ const Value t25030[] = {TX(1523), Value(9.0), made(SHAPE(172), {TX(1027), TX(1524)})}; invoke(t25029, NM(1093), SITE(16327), t25030, uint32_t(3)); }); }), ({ const Value t25031 = b_17136; ({ const Value t25032[] = {TX(1368), Value(9.0)}; invoke(t25031, NM(1093), SITE(16328), t25032, uint32_t(2)); }); })}; invoke(t25027, NM(300), SITE(16329), t25028, uint32_t(2)); }); })});
Value d_17138 = ({ const Value t25033 = S37_17129; ({ const Value t25034[] = {k_17132, null, made(SHAPE(275), {Value(Jmin(40.0, num(add(element(get(S37_17129, NM(348), SITE(16330)), 1.0), Value(2.0))))), get(G.Z_1607, NM(694), SITE(16331))})}; invoke(t25033, NM(1092), SITE(16332), t25034, uint32_t(3)); }); });
(void)({ const double t25035 = (-1.0); set(d_17138, NM(145), Value(t25035), SITE(16333)); t25035; });
(void)(co_await Each{({ const Value t25036 = d_17138; ({ const Value t25037[] = {add(get(T6_17130, NM(7), SITE(16334)), Value(3.0)), get(G.Z_1607, NM(694), SITE(16335)), made(SHAPE(258), {Value(1.2)})}; invoke(t25036, NM(1089), SITE(16336), t25037, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t25038 = S37_17129; ({ const Value t25039[] = {Value(1.6)}; invoke(t25038, NM(1030), SITE(16337), t25039, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t25040 = d_17138; ({ const Value t25041[] = {add(get(T6_17130, NM(7), SITE(16338)), Value(0.5)), Value((G.TZ_1562 + 0.35)), made(SHAPE(258), {Value(3.4)})}; invoke(t25040, NM(1089), SITE(16339), t25041, uint32_t(3)); }); })});
(void)({ const bool t25042 = true; set(f3_17137, NM(1097), Value(t25042), SITE(16340)); t25042; });
(void)({ const double t25043 = 0.4; set(d_17138, NM(950), Value(t25043), SITE(16341)); t25043; });
(void)({ const Value t25044 = S37_17129; ({ const Value t25045[] = {TX(1344), Value((-18.0)), b_17136}; invoke(t25044, NM(1075), SITE(16342), t25045, uint32_t(3)); }); });
(void)({ const double t25046 = 0.0; set(a2_17135, NM(496), Value(t25046), SITE(16343)); t25046; });
(void)({ const Value t25047 = TX(1224); set(b_17136, NM(496), t25047, SITE(16344)); t25047; });
(void)({ const Value t25048 = S37_17129; ({ const Value t25049[] = {({ const Value t25050 = b_17136; ({ const Value t25051[] = {TX(1368), Value(3.0)}; invoke(t25050, NM(1093), SITE(16345), t25051, uint32_t(2)); }); })}; invoke(t25048, NM(343), SITE(16346), t25049, uint32_t(1)); }); });
(void)({ const Value t25052 = S37_17129; ({ const Value t25053[] = {({ const Value t25054 = d_17138; ({ const Value t25055[] = {Value(1.0), made(SHAPE(258), {Value(5.0)})}; invoke(t25054, NM(590), SITE(16347), t25055, uint32_t(2)); }); })}; invoke(t25052, NM(343), SITE(16348), t25053, uint32_t(1)); }); });
(void)({ const Value t25056 = a2_17135; ({ const Value t25057[] = {TX(1410), Value((-16.0))}; invoke(t25056, NM(1135), SITE(16349), t25057, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t25058 = a2_17135; ({ const Value t25059[] = {add(get(T6_17130, NM(7), SITE(16350)), Value(4.0)), Value(24.4), made(SHAPE(269), {Value(true)})}; invoke(t25058, NM(1089), SITE(16351), t25059, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t25060 = a2_17135; ({ const Value t25061[] = {TX(1283), Value(2.0)}; invoke(t25060, NM(1093), SITE(16352), t25061, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25062 = a2_17135; ({ const Value t25063[] = {TX(1113), Value(2.0)}; invoke(t25062, NM(1093), SITE(16353), t25063, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25064 = a2_17135; ({ const Value t25065[] = {Value((num(get(T6_17130, NM(7), SITE(16354))) - 1.4)), Value(24.3)}; invoke(t25064, NM(1089), SITE(16355), t25065, uint32_t(2)); }); })});
(void)({ const Value t25066 = S37_17129; ({ const Value t25067[] = {TX(1392), Value((-20.0)), b_17136}; invoke(t25066, NM(1075), SITE(16356), t25067, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t25068 = S37_17129; ({ const Value t25069[] = {({ const Value t25070 = b_17136; ({ const Value t25071[] = {TX(1368), Value(3.0)}; invoke(t25070, NM(1093), SITE(16357), t25071, uint32_t(2)); }); }), ({ const Value t25072 = a2_17135; ({ const Value t25073[] = {TX(1141), Value(3.0)}; invoke(t25072, NM(1093), SITE(16358), t25073, uint32_t(2)); }); })}; invoke(t25068, NM(300), SITE(16359), t25069, uint32_t(2)); }); })});
(void)({ const double t25074 = 0.0; set(b_17136, NM(496), Value(t25074), SITE(16360)); t25074; });
(void)({ const Value t25075 = TX(70); set(b_17136, NM(144), t25075, SITE(16361)); t25075; });
(void)(co_await Each{({ const Value t25076 = S37_17129; ({ const Value t25077[] = {({ const Value t25078 = a2_17135; ({ const Value t25079[] = {Value((-1.0))}; invoke(t25078, NM(590), SITE(16362), t25079, uint32_t(1)); }); }), ({ const Value t25080 = b_17136; ({ const Value t25081[] = {Value((-1.0))}; invoke(t25080, NM(590), SITE(16363), t25081, uint32_t(1)); }); })}; invoke(t25076, NM(300), SITE(16364), t25077, uint32_t(2)); }); })});
co_return undefined;
}
Value w1616(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1616(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// sniff 45309
static Sleeper g1684(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_17341 = c[0]; Value d_17342 = c[1]; Value t26320 = c[2]; if (t26320.undef()) t26320 = Value(2.0); Value n3_17343 = t26320; 
(void)({ const bool t26321 = true; set(d_17342, NM(1094), Value(t26321), SITE(17150)); t26321; });
{ double i_17344 = 0.0;
for (; less(Value(i_17344), n3_17343, 0); (i_17344 = (i_17344 + 1.0))) {
{
(void)(co_await Each{({ const Value t26323 = d_17342; ({ const Value t26324[] = {({ Value t26327 = get(d_17342, NM(7), SITE(17151)); add(t26327, ({ const Value t26325 = S37_17341; ({ const Value t26326[] = {Value((-0.9)), Value(0.9)}; invoke(t26325, NM(146), SITE(17152), t26326, uint32_t(2)); }); })); }), ({ Value t26330 = get(d_17342, NM(139), SITE(17153)); add(t26330, ({ const Value t26328 = S37_17341; ({ const Value t26329[] = {Value((-0.2)), Value(0.2)}; invoke(t26328, NM(146), SITE(17154), t26329, uint32_t(2)); }); })); }), made(SHAPE(258), {Value(0.7)})}; invoke(t26323, NM(1089), SITE(17155), t26324, uint32_t(3)); }); })});
(void)({ const double t26331 = 1.0; set(d_17342, NM(950), Value(t26331), SITE(17156)); t26331; });
(void)(co_await Each{({ const Value t26332 = S37_17341; ({ const Value t26333[] = {({ const Value t26334 = S37_17341; ({ const Value t26335[] = {Value(0.8), Value(2.2)}; invoke(t26334, NM(146), SITE(17157), t26335, uint32_t(2)); }); })}; invoke(t26332, NM(1030), SITE(17158), t26333, uint32_t(1)); }); })});
(void)({ const double t26336 = 0.0; set(d_17342, NM(950), Value(t26336), SITE(17159)); t26336; });
}
} }
co_return undefined;
}
Value w1684(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1684(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 46728
Value w1716(const Call& c) { (void)c;   const Value S37_17480 = c.fn->held_()[0];  Value a2_17487 = c[0]; Value i_17488 = c[1]; 
return listed({a2_17487, ({ Value t27153 = ({ Value t27152 = add(get(S37_17480, NM(7), SITE(17686)), Value(0.4)); add(t27152, ({ const Value t27150 = S37_17480; ({ const Value t27151[] = {Value(0.0), Value(2.4)}; invoke(t27150, NM(146), SITE(17687), t27151, uint32_t(2)); }); })); }); add(t27153, Value((num(i_17488) * 0.1))); })});
}
// function 46779
Value w1724(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_17502 = c.fn->held_()[0];  Value a2_17504 = c[0]; Value i_17505 = c[1]; 
return ({ const Value t27265 = a2_17504; ({ const Value t27266[] = {Value(({ double t27267 = (num(get(S37_17502, NM(7), SITE(17759))) - 1.4); (t27267 + (num(i_17505) * 1.4)); })), get(S37_17502, NM(139), SITE(17760)), G.slow3_1619}; invoke(t27265, NM(1089), SITE(17761), t27266, uint32_t(3)); }); });
}
// function 46781
Value w1725(const Call& c) { (void)c;     Value a2_17506 = c[0]; 
return ({ const Value t27268 = a2_17506; ({ const Value t27269[] = {TX(1033), Value(6.0), made(SHAPE(260), {Value(1.0)})}; invoke(t27268, NM(1093), SITE(17762), t27269, uint32_t(3)); }); });
}
// function 53034
Value w1885(const Call& c) { (void)c;   const Value z2_18940 = c.fn->held_()[0]; const Value f3_18761 = c.fn->held_()[1]; const Value dz_18762 = c.fn->held_()[2]; const Value id_18934 = c.fn->held_()[3]; const Value stay_18775 = c.fn->held_()[4]; const Value X_18936 = c.fn->held_()[5]; const Value m4_18939 = c.fn->held_()[6]; const Value carX_18768 = c.fn->held_()[7]; const Value S37_18932 = c.fn->held_()[8]; const double come_18945 = num(c.fn->held_()[9]); const Value H6_18769 = c.fn->held_()[10]; const double on13_18946 = num(c.fn->held_()[11]); const bool swift_18788 = truthy(c.fn->held_()[12]); const Value r_18915 = c.fn->held_()[13]; const double seed2_18943 = num(c.fn->held_()[14]); const double half0_18789 = num(c.fn->held_()[15]); const Value box11_18757 = c.fn->held_()[16]; const Value right2_18758 = c.fn->held_()[17]; const Value yh_18760 = c.fn->held_()[18]; const double soon2_18781 = num(c.fn->held_()[19]); const Value here3_18766 = c.fn->held_()[20]; const double clear2_18773 = num(c.fn->held_()[21]); const Value L5_18756 = c.fn->held_()[22]; const Value K2_18754 = c.fn->held_()[23]; const Value cx_18771 = c.fn->held_()[24]; const Value rain2_18774 = c.fn->held_()[25]; Box* SPOT2_18797 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* drawn2_18785 = reinterpret_cast<Box*>(c.fn->held_()[27].b); const Value time_18765 = c.fn->held_()[28]; const Value c2_18755 = c.fn->held_()[29];  Value q2_18964 = c[0]; Value n3_18965 = c[1]; 
if (less(element(q2_18964, 2.0), Value(0.0), 2)) {
(void)f1883(q2_18964, n3_18965, z2_18940, f3_18761, dz_18762, id_18934, stay_18775, X_18936, m4_18939, carX_18768, S37_18932, come_18945, H6_18769, on13_18946, swift_18788, r_18915, seed2_18943, half0_18789, box11_18757, right2_18758, yh_18760, soon2_18781, here3_18766, clear2_18773, L5_18756, K2_18754, cx_18771, rain2_18774, SPOT2_18797, drawn2_18785, time_18765, c2_18755);
}
return undefined;
}
// hourAt 53915
Value f1902(Value tz_19162, Value when2_19163) { if (missing(when2_19163)) when2_19163 = construct(global(NM(550), SITE(20306)), nullptr, uint32_t(0)); 
{ try {
Value p_19164 = ({ const Value t30886 = global(NM(51), SITE(20307)); ({ const Value t30887[] = {({ const Value t30891 = ({ const Value t30889 = ({ const Value t30888[] = {TX(1722), made(SHAPE(386), {tz_19162, TX(1723), TX(1723), TX(1724)})}; construct(get(global(NM(1341), SITE(20308)), NM(1342), SITE(20309)), t30888, uint32_t(2)); }); ({ const Value t30890[] = {when2_19163}; invoke(t30889, NM(1343), SITE(20310), t30890, uint32_t(1)); }); }); ({ const Value t30892[] = {Value(function(w1903, "", 1, {}, 2))}; invoke(t30891, NM(16), SITE(20311), t30892, uint32_t(1)); }); })}; invoke(t30886, NM(1344), SITE(20312), t30887, uint32_t(1)); }); });
return Value(({ double t30893 = num(get(p_19164, NM(133), SITE(20313))); (t30893 + (num(get(p_19164, NM(1339), SITE(20314))) / 60.0)); }));
}
 catch (Thrown& t30885) { (void)t30885; 
return ({ Value t30896 = ({ const Value t30894 = when2_19163; invoke(t30894, NM(1345), SITE(20315), nullptr, uint32_t(0)); }); add(t30896, Value((num(({ const Value t30895 = when2_19163; invoke(t30895, NM(1346), SITE(20316), nullptr, uint32_t(0)); })) / 60.0))); });
} }
}
// pace 53945
Value f1909(Value world_19186, Value kind3_19187, Value t_19188) { Globals& G = *now_; 
if (!equal(kind3_19187, Value(4.0))) {
return ({ const Value t30919 = element(G.RATES_1851, kind3_19187); !t30919.none() ? t30919 : Value(1.0); });
}
double day17_19189 = std::floor((num(t_19188) / 24.0)); double h4_19190 = (num(t_19188) - (day17_19189 * 24.0)); Value m3_19191 = ({ const Value t30920 = G.SUNS_1852; ({ const Value t30921[] = {world_19186}; invoke(t30920, NM(197), SITE(20329), t30921, uint32_t(1)); }); }); const Value t30927 = listOf((equal(({ Value t30925; t30925 = ({ const Value t30926 = m3_19191; if (t30926.none()) goto L30924; get(t30926, NM(293), SITE(20331)); }); L30924: t30925; }), Value(day17_19189)) ? get(m3_19191, NM(204), SITE(20330)) : ({ const Value t30922 = Value(function(w1910, "", 1, {world_19186, Value(day17_19189)}, 2)); ({ const Value t30923[] = {f1904(world_19186, day17_19189, 2.0)}; call(t30922, undefined, t30923, uint32_t(1)); }); }))); Value a2_19192 = element(t30927, 0.0); Value b_19193 = element(t30927, 1.0);
if ((equal(a2_19192, null) || equal(b_19193, null))) {
return Value(72.0);
}
Value night11_19194 = add(Value((24.0 - num(b_19193))), a2_19192);
return Value(((less(Value(h4_19190), b_19193, 1) || less(Value(h4_19190), a2_19192, 0)) ? (num(night11_19194) * 6.0) : 30.0));
}
// function 57254
Value w1946(const Call& c) { (void)c;   const Value c2_19390 = c.fn->held_()[0]; const Value Yb_19430 = c.fn->held_()[1];  Value p_19433 = c[0]; Value i_19434 = c[1]; 
return ({ const Value t31781 = c2_19390; const Value t31782 = element(t31781, (truthy(i_19434) ? TX(116) : TX(117))); ({ const Value t31783[] = {element(p_19433, 0.0), ({ const Value t31784[] = {p_19433}; call(Yb_19430, undefined, t31784, uint32_t(1)); })}; call(t31782, t31781, t31783, uint32_t(2)); }); });
}
// solid3 58231
Value f2033(Value z_20050, Value k_20051, double a2_20052, double W9_20053, Value on13_20054, double w_20055, Value parts5_20025, Value c2_19997, Value M7_20010, Value bare6_20023, Value Q6_20009, Value PX_19998, Value PY_19999, Value H6_20015, Value X02_20011, Value dX_20013, Value css12_20001, Value smear_20006, Value A_3_20024, Value mixc17_20002, Value WHITE36_20004, Value L5_20003, Value BLACK23_20005, Value white2_20020) { Globals& G = *now_; if (missing(w_20055)) w_20055 = 1.0; 
for (Walk t32661(parts5_20025); t32661.next();) { Value q2_20056 = t32661.now();
{
if (equal(get(get(q2_20056, NM(164), SITE(21331)), NM(57), SITE(21332)), TX(29))) {
continue;
}
Value l_20057 = ({ Value t32662 = get(q2_20056, NM(126), SITE(21333)); f2032(w_20055, t32662, get(q2_20056, NM(127), SITE(21334)), smear_20006, A_3_20024); });
Value from3_20058 = get(q2_20056, NM(126), SITE(21335)); Box* any2_20059 = box(Value(false));
(void)({ const Value t32663 = c2_19997; invoke(t32663, NM(180), SITE(21336), nullptr, uint32_t(0)); });
for (Walk t32664(({ Arr* t32666 = array(2); spread(t32666, l_20057); t32666->push(listed({get(q2_20056, NM(127), SITE(21337)), get(q2_20056, NM(127), SITE(21338))})); Value{t32666}; })); t32664.next();) { const Value t32665 = listOf(t32664.now()); Value g0_20060 = element(t32665, 0.0); Value g1_20061 = element(t32665, 1.0);
{
if (less(g0_20060, add(from3_20058, Value(0.05)), 1)) {
{
Box* pen7_20062 = box(Value(false));
double i0_20064 = (std::floor(((num(from3_20058) - num(X02_20011)) / num(dX_20013))) + 1.0); double i1_20065 = (std::ceil(((num(g0_20060) - num(X02_20011)) / num(dX_20013))) - 1.0);
(void)({ Value t32668 = from3_20058; f2034(t32668, ({ const Value t32667[] = {Value((i0_20064 - 1.0)), Value(0.0), M7_20010}; call(G.clamp11_2004, undefined, t32667, uint32_t(3)); }), M7_20010, bare6_20023, on13_20054, Q6_20009, pen7_20062, z_20050, PX_19998, PY_19999, H6_20015, c2_19997, any2_20059); });
{ double i_20071 = i0_20064;
for (; (i_20071 <= i1_20065); (i_20071 = (i_20071 + 1.0))) {
(void)({ Value t32670 = add(X02_20011, Value((i_20071 * num(dX_20013)))); f2034(t32670, Value(i_20071), M7_20010, bare6_20023, on13_20054, Q6_20009, pen7_20062, z_20050, PX_19998, PY_19999, H6_20015, c2_19997, any2_20059); });
} }
(void)f2034(g0_20060, ({ const Value t32671[] = {Value((i1_20065 + 1.0)), Value(0.0), M7_20010}; call(G.clamp11_2004, undefined, t32671, uint32_t(3)); }), M7_20010, bare6_20023, on13_20054, Q6_20009, pen7_20062, z_20050, PX_19998, PY_19999, H6_20015, c2_19997, any2_20059);
}
}
(void)(from3_20058 = Value(Jmax(num(from3_20058), num(g1_20061))));
}
}
if (!truthy(any2_20059->v)) {
continue;
}
(void)({ const Value t32673 = ({ const Value t32672[] = {f2029(k_20051, mixc17_20002, WHITE36_20004, L5_20003, BLACK23_20005, white2_20020), Value((a2_20052 * f2031(get(get(q2_20056, NM(164), SITE(21339)), NM(297), SITE(21340)))))}; call(css12_20001, undefined, t32672, uint32_t(2)); }); set(c2_19997, NM(179), t32673, SITE(21341)); t32673; });
(void)({ const double t32674 = W9_20053; set(c2_19997, NM(183), Value(t32674), SITE(21342)); t32674; });
(void)({ const Value t32675 = c2_19997; invoke(t32675, NM(184), SITE(21343), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 59027
Value w2122(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_20376 = c.fn->held_()[0];  Value r_20622 = c[0]; 
return Value(({ Value t33701 = ({ const Value t33696 = L5_20376; ({ const Value t33697[] = {r_20622, Value((-1.2)), Value((-4.0)), Value(0.8)}; invoke(t33696, NM(132), SITE(21731), t33697, uint32_t(4)); }); }); (num(t33701) * (1.0 - ({ double t33700 = (0.75 * num(({ const Value t33698[] = {get(L5_20376, NM(133), SITE(21732)), Value((0.5 + (num(r_20622) * 0.3))), Value((0.6 + (num(r_20622) * 0.3)))}; call(G.ease_263, undefined, t33698, uint32_t(3)); }))); (t33700 * (1.0 - num(({ const Value t33699[] = {get(L5_20376, NM(133), SITE(21733)), Value(4.9), Value(5.0)}; call(G.ease_263, undefined, t33699, uint32_t(3)); })))); }))); }));
}
// lightning 62936
Value f2244(Value world_21651, Value land2_21652, Value time_21653, Value here3_21654) { 
double often3_21655 = (({ Value t35183 = get(here3_21654, NM(1226), SITE(22491)); !equal(t35183, ({ 0.0; undefined; })); }) ? (0.75 * num(get(here3_21654, NM(1226), SITE(22487)))) : ((less(get(here3_21654, NM(134), SITE(22489)), Value(0.75), 0) || less(get(here3_21654, NM(135), SITE(22490)), Value(7.0), 0)) ? 0.0 : (0.5 * (num(get(here3_21654, NM(134), SITE(22488))) - 0.55))));
if ((often3_21655 <= 0.0)) {
return null;
}
double n3_21656 = std::floor((num(time_21653) / 11.0));
if (less(f2245(1300.0, world_21651, n3_21656), Value(often3_21655), 1)) {
return null;
}
double u_21658 = ({ double t35184 = (num(time_21653) - (n3_21656 * 11.0)); (t35184 - (9.0 * num(f2245(1301.0, world_21651, n3_21656)))); });
if (((u_21658 < 0.0) || (u_21658 > 0.55))) {
return null;
}
double dist_21659 = (700.0 + (7000.0 * Jpow(num(f2245(1302.0, world_21651, n3_21656)), 1.4)));
if (!equal(get(land2_21652, NM(1450), SITE(22492)), Value(n3_21656))) {
{
(void)({ const double t35185 = n3_21656; set(land2_21652, NM(1450), Value(t35185), SITE(22493)); t35185; });
(void)({ const Value t35188 = ({ const Value t35187 = land2_21652; Value t35186 = get(t35187, NM(1449), SITE(22494)); if (!truthy(t35186)) { t35186 = Value(array()); set(t35187, NM(1449), t35186, SITE(22495)); } t35186; }); ({ const Value t35189[] = {made(SHAPE(418), {TX(1907), Value(dist_21659), Value(((num(f2245(1303.0, world_21651, n3_21656)) * 1.6) - 0.8))})}; invoke(t35188, NM(2), SITE(22496), t35189, uint32_t(1)); }); });
}
}
return made(SHAPE(419), {f2245(1303.0, world_21651, n3_21656), Value(dist_21659), Value((std::exp(((-u_21658) * 7.0)) * (((u_21658 > 0.12) && (u_21658 < 0.2)) ? 0.25 : 1.0))), Value(n3_21656)});
}
// hi 64230
Value f2303(Value X_22406, double dx_22397, double i0_22394, double N9_22395, Box* Y_21821) { Globals& G = *now_; 
Value j_22407 = ({ const Value t37597[] = {Value(((num(X_22406) / dx_22397) - i0_22394)), Value(0.0), Value((N9_22395 - 1.0))}; call(G.clamp4_260, undefined, t37597, uint32_t(3)); });
return element(Y_21821->v, double(i32(num(j_22407)) | i32(0.0)));
}
// function 64593
Value w2339(const Call& c) { (void)c;   Box* c2_21661 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t38151 = c2_21661->v; invoke(t38151, NM(182), SITE(24308), nullptr, uint32_t(0)); });
}
// z 66252
double f2447(Value X_23472, Value world_21663) { 
return (num(f2572(X_23472, world_21663)) - 0.02);
}
// signAt 63527
Value f2574(Value X_24248, Value world_21663, Box* land2_21679) { Globals& G = *now_; 
Value q2_24249 = ({ const Value t42368 = world_21663; ({ const Value t42369[] = {X_24248}; invoke(t42368, NM(147), SITE(26789), t42369, uint32_t(1)); }); });
return ({ Value t42374 = ({ const Value t42370[] = {q2_24249}; call(G.farOf_279, undefined, t42370, uint32_t(1)); }); add(t42374, ({ const Value t42371[] = {q2_24249, Value((-1.0)), ({ const Value t42372 = get(land2_21679->v, NM(115), SITE(26790)); ({ const Value t42373[] = {X_24248, Value((-1.0))}; invoke(t42372, NM(544), SITE(26791), t42373, uint32_t(2)); }); })}; call(G.signOff_1439, undefined, t42371, uint32_t(3)); })); });
}
// little 63625
Value w2596(const Call& c) { (void)c;   Box* rests_21665 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* f3_21682 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* dz_21674 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* PX_21697 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* PY_21698 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value world_21663 = c.fn->held_()[5]; Box* land2_21679 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* line10_21757 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* airy2_21759 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* tone3_21761 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* L5_21718 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* c2_21661 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* SOFT10_21721 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* herd_21876 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* time_21676 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* here3_21689 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* dust2_21877 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* veh_21919 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* turn7_21678 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* white2_21712 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* blinkOn_21878 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* folk4_21872 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* looks_21871 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* RG_21675 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* v_21671 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* s2_21684 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* frost_21751 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* LEAFS2_21746 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* stroll2_21873 = reinterpret_cast<Box*>(c.fn->held_()[28].b); const Value st6_21664 = c.fn->held_()[29]; Box* carX_21692 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* yh_21694 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* H0_21691 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* keep4_21772 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* big4_21765 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* sunX_21703 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* view10_21699 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* along4_21879 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* inTunnel_21778 = reinterpret_cast<Box*>(c.fn->held_()[38].b); const Value box11_21662 = c.fn->held_()[39]; Box* right2_21696 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* vel_21670 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* k_21681 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* bot_21695 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* X02_21796 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* X12_21797 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* pale2_21756 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* here__21716 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* sky3_21700 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* lamps4_21731 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* lampK_21728 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* glare2_21735 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* thick_21737 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* win3_21740 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* hour_21736 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* dew_21764 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* doy_21707 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* sunEl_21701 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* bare6_21709 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* autumn2_21708 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* snow2_21710 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* ra_21713 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* rb_21714 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* rt_21715 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* now4_21743 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* own9_21669 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* len3_21680 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* water5_21777 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* seaNow_21786 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* FARS2_21791 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* motor_21792 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* across3_21837 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* dry6_21752 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* ground7_21754 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* rock3_21755 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* smear_21762 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* ride6_21917 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* lives_21868 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* animal_21874 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* headlamp_21921 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* near14_21805 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* clearOf_21812 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* kit__21768 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* WX_21719 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* note2_21766 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* gone__21677 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* snowy7_21750 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* mo_21668 = reinterpret_cast<Box*>(c.fn->held_()[87].b); Box* need3_21726 = reinterpret_cast<Box*>(c.fn->held_()[88].b); Box* facing_21705 = reinterpret_cast<Box*>(c.fn->held_()[89].b); Box* w_21666 = reinterpret_cast<Box*>(c.fn->held_()[90].b);  Value q2_24309 = c[0]; 
return f2399(q2_24309, rests_21665, f3_21682, dz_21674, PX_21697, PY_21698, world_21663, land2_21679, line10_21757, airy2_21759, tone3_21761, L5_21718, c2_21661, SOFT10_21721, herd_21876, time_21676, here3_21689, dust2_21877, veh_21919, turn7_21678, white2_21712, blinkOn_21878, folk4_21872, looks_21871, RG_21675, v_21671, s2_21684, frost_21751, LEAFS2_21746, stroll2_21873, st6_21664, carX_21692, yh_21694, H0_21691, keep4_21772, big4_21765, sunX_21703, view10_21699, along4_21879, inTunnel_21778, box11_21662, right2_21696, vel_21670, k_21681, bot_21695, X02_21796, X12_21797, pale2_21756, here__21716, sky3_21700, lamps4_21731, lampK_21728, glare2_21735, thick_21737, win3_21740, hour_21736, dew_21764, doy_21707, sunEl_21701, bare6_21709, autumn2_21708, snow2_21710, ra_21713, rb_21714, rt_21715, now4_21743, own9_21669, len3_21680, water5_21777, seaNow_21786, FARS2_21791, motor_21792, across3_21837, dry6_21752, ground7_21754, rock3_21755, smear_21762, ride6_21917, lives_21868, animal_21874, headlamp_21921, near14_21805, clearOf_21812, kit__21768, WX_21719, note2_21766, gone__21677, snowy7_21750, mo_21668, need3_21726, facing_21705, w_21666);
}
// wetter 63731
Value f2605(Value k2_24365, Value R5_24323, Box* land2_21679, Box* n3_24317, Box* f3_21682, double i0_24320, Value R22_24353, double u2_24357, double q2_24358) { 
return ({ const Value t42479 = f2603(k2_24365, R5_24323, land2_21679, n3_24317, f3_21682, i0_24320); truthy(t42479) ? t42479 : f2604(k2_24365, R22_24353, land2_21679, n3_24317, f3_21682, u2_24357, q2_24358); });
}
Value w2605(const Call& c) { (void)c; const Value R5_24323 = c.fn->held_()[0]; Box* land2_21679 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* n3_24317 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* f3_21682 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double i0_24320 = num(c.fn->held_()[4]); const Value R22_24353 = c.fn->held_()[5]; const double u2_24357 = num(c.fn->held_()[6]); const double q2_24358 = num(c.fn->held_()[7]); return Value(f2605(c[0], R5_24323, land2_21679, n3_24317, f3_21682, i0_24320, R22_24353, u2_24357, q2_24358)); }
// function 67370
Value w2648(const Call& c) { (void)c;   const double y_24557 = num(c.fn->held_()[0]); const double up6_24567 = num(c.fn->held_()[1]); const Value a2_24589 = c.fn->held_()[2];  Value b_24590 = c[0]; 
return add(Value((y_24557 + (up6_24567 * num(a2_24589)))), b_24590);
}
// at18 67433
Value f2651(double i_24664, Value H6_24628, double i0_24625, double R5_24624) { 
return element(H6_24628, ((i_24664 - i0_24625) + R5_24624));
}
// key7 67484
double f2665(Value q2_24699) { 
return ({ double t42967 = (Jround(num(get(q2_24699, NM(78), SITE(27286)))) * 10.0); (t42967 + std::floor(num(get(q2_24699, NM(146), SITE(27287))))); });
}
// shop2 72067
Value f2764(double a2_25315, double w_25316, double u_25317, Value P15_25284, Value K2_25283, Value L5_25288, Value r_25285, bool all6_25295) { Globals& G = *now_; 
(void)({ const Value t44364 = P15_25284; ({ const Value t44365[] = {Value(a2_25315), Value(0.7), Value(w_25316), Value(1.7), ({ const Value t44366 = K2_25283; ({ const Value t44367[] = {({ const Value t44368 = K2_25283; ({ const Value t44369[] = {({ const Value t44370 = L5_25288; ({ const Value t44371[] = {listed({Value(72.0), Value(84.0), Value(90.0)})}; invoke(t44370, NM(297), SITE(28156), t44371, uint32_t(1)); }); }), G.WARM11_2353, Value(({ double t44373 = (less(({ const Value t44372[] = {Value(u_25317)}; call(r_25285, undefined, t44372, uint32_t(1)); }), Value(0.7), 0) ? 0.6 : 0.1); (t44373 * num(get(L5_25288, NM(224), SITE(28157)))); }))}; invoke(t44368, NM(264), SITE(28158), t44369, uint32_t(3)); }); })}; invoke(t44366, NM(263), SITE(28159), t44367, uint32_t(1)); }); })}; invoke(t44364, NM(113), SITE(28160), t44365, uint32_t(5)); }); });
if (all6_25295) {
(void)({ const Value t44374 = P15_25284; ({ const Value t44375[] = {listed({listed({listed({Value((a2_25315 + (w_25316 / 2.0))), Value(0.7)}), listed({Value((a2_25315 + (w_25316 / 2.0))), Value(2.4)})})}), ({ const Value t44376 = K2_25283; ({ const Value t44377[] = {G.BLACK9_2354, Value(0.35)}; invoke(t44376, NM(263), SITE(28161), t44377, uint32_t(2)); }); }), Value(0.7)}; invoke(t44374, NM(276), SITE(28162), t44375, uint32_t(3)); }); });
}
return undefined;
}
// function 72499
Value w2786(const Call& c) { (void)c;   const Value c2_25473 = c.fn->held_()[0]; const Value x02_25468 = c.fn->held_()[1]; const Value SP_25470 = c.fn->held_()[2]; const Value Y_25471 = c.fn->held_()[3]; const Value K2_25465 = c.fn->held_()[4]; const Value css12_25474 = c.fn->held_()[5]; const Value L5_25475 = c.fn->held_()[6]; const Value z_25472 = c.fn->held_()[7]; const double wet__25476 = num(c.fn->held_()[8]);  Value a2_25479 = c[0]; Value b_25480 = c[1]; 
(void)({ const Value t44580 = c2_25473; invoke(t44580, NM(180), SITE(28295), nullptr, uint32_t(0)); });
{ Value i_25481 = a2_25479;
for (; less(i_25481, b_25480, 2); (i_25481 = Value((num(i_25481) + 1.0)))) {
(void)({ const Value t44582 = c2_25473; ({ const Value t44583[] = {add(x02_25468, Value((num(i_25481) * num(SP_25470)))), element(Y_25471, i_25481)}; invoke(t44582, NM(186), SITE(28296), t44583, uint32_t(2)); }); });
} }
(void)({ const Value t44584 = c2_25473; ({ const Value t44585[] = {add(x02_25468, Value((num(b_25480) * num(SP_25470)))), get(K2_25465, NM(321), SITE(28297))}; invoke(t44584, NM(186), SITE(28298), t44585, uint32_t(2)); }); });
(void)({ const Value t44586 = c2_25473; ({ const Value t44587[] = {add(x02_25468, Value((num(a2_25479) * num(SP_25470)))), get(K2_25465, NM(321), SITE(28299))}; invoke(t44586, NM(186), SITE(28300), t44587, uint32_t(2)); }); });
(void)({ const Value t44588 = c2_25473; invoke(t44588, NM(185), SITE(28301), nullptr, uint32_t(0)); });
(void)({ const Value t44592 = ({ const Value t44589[] = {({ const Value t44590 = K2_25465; ({ const Value t44591[] = {get(L5_25475, NM(303), SITE(28302)), get(L5_25475, NM(13), SITE(28303)), Value((less(z_25472, Value(400.0), 1) ? 0.15 : 0.4))}; invoke(t44590, NM(264), SITE(28304), t44591, uint32_t(3)); }); }), Value((0.55 * wet__25476))}; call(css12_25474, undefined, t44589, uint32_t(2)); }); set(c2_25473, NM(27), t44592, SITE(28305)); t44592; });
(void)({ const Value t44593 = c2_25473; invoke(t44593, NM(182), SITE(28306), nullptr, uint32_t(0)); });
return undefined;
}
// r 72764
Value f2809(double n3_25685, double s2_25675) { Globals& G = *now_; 
return ({ const Value t44991[] = {Value(s2_25675), Value(n3_25685)}; call(G.hash_264, undefined, t44991, uint32_t(2)); });
}
// on13 77730
double f2898(double X_26265, Value K2_26246) { 
return (equal(get(({ const Value t46321 = get(K2_26246, NM(150), SITE(29361)); ({ const Value t46322[] = {Value(X_26265)}; invoke(t46321, NM(118), SITE(29362), t46322, uint32_t(1)); }); }), NM(120), SITE(29363)), TX(39)) ? 1.0 : 0.0);
}
// function 81151
Value w3005(const Call& c) { (void)c;   const Value w_26995 = c.fn->held_()[0];  Value __27023 = c[0]; Value e_27024 = c[1]; 
return listed({listed({Value(((num(w_26995) * num(e_27024)) / 15.0)), Value(3.4)}), listed({Value(((num(w_26995) * num(e_27024)) / 15.0)), Value(4.5)})});
}
// path4 82137
Value f3075(double up6_27516, Value c2_27508, Value N9_27499, Value i0_27498, Value dx_27501, Value x02_27500, Value SP_27502, Value Y_27503, double m3_27511, Value K2_27495) { 
bool p_27517 = false;
(void)({ const Value t48885 = c2_27508; invoke(t48885, NM(180), SITE(30926), nullptr, uint32_t(0)); });
{ double i_27518 = 0.0;
for (; less(Value(i_27518), N9_27499, 0); (i_27518 = (i_27518 + 1.0))) {
{
if (!f3073((num(add(i0_27498, Value(i_27518))) * num(dx_27501)), K2_27495)) {
{
(void)(p_27517 = false);
continue;
}
}
(void)({ const Value t48887 = c2_27508; const Value t48888 = element(t48887, (p_27517 ? TX(116) : TX(117))); ({ const Value t48889[] = {add(x02_27500, Value((i_27518 * num(SP_27502)))), Value((num(element(Y_27503, i_27518)) - (up6_27516 * m3_27511)))}; call(t48888, t48887, t48889, uint32_t(2)); }); });
(void)(p_27517 = true);
}
} }
return undefined;
}
// tar 82160
Value f3076(Value K2_27519) { Globals& G = *now_; 
const Value t48890 = K2_27519; needObject(t48890); Value c2_27520 = get(t48890, NM(160), SITE(30927)); Value L5_27521 = get(t48890, NM(192), SITE(30928)); Value css12_27522 = get(t48890, NM(263), SITE(30929)); Value mixc17_27523 = get(t48890, NM(264), SITE(30930)); Value world_27524 = get(t48890, NM(150), SITE(30931)); Value PX_27525 = get(t48890, NM(323), SITE(30932)); Value PY_27526 = get(t48890, NM(324), SITE(30933)); Value X02_27527 = get(t48890, NM(148), SITE(30934)); Value X12_27528 = get(t48890, NM(149), SITE(30935)); Value FARS2_27529 = get(t48890, NM(1580), SITE(30936)); Value f3_27530 = get(t48890, NM(202), SITE(30937)); Value dz_27531 = get(t48890, NM(314), SITE(30938)); Value here3_27532 = get(t48890, NM(151), SITE(30939)); Value sd_27533 = get(world_27524, NM(137), SITE(30940));
if (truthy(get(here3_27532, NM(491), SITE(30941)))) {
return undefined;
}
Value b0_27535 = f3077(get(K2_27519, NM(78), SITE(30942)), world_27524);
if (less(b0_27535, Value(0.05), 0)) {
return undefined;
}
Value fast_27536 = ({ const Value t48891[] = {Value((num(get(K2_27519, NM(398), SITE(30943))) / 1.3))}; call(G.clamp4_260, undefined, t48891, uint32_t(1)); }); double calm2_27537 = (1.0 - (0.8 * num(fast_27536))); double sm_27538 = (num(get(K2_27519, NM(398), SITE(30944))) * 0.45); Value wet7_27540 = get(here3_27532, NM(529), SITE(30945));
if (less(b0_27535, Value(0.25), 1)) {
for (Walk t48892(listed({listed({add(FARS2_27529, Value(0.15)), Value(1.0), Value(0.55)}), listed({Value(28.35), Value((-1.0)), Value(0.42)})})); t48892.next();) { const Value t48893 = listOf(t48892.now()); Value z_27544 = element(t48893, 0.0); Value dir_27545 = element(t48893, 1.0); Value w_27546 = element(t48893, 2.0);
{
if (less(FARS2_27529, Value(40.0), 1)) {
break;
}
Value a2_27547 = Value(array()); double n0_27548 = std::floor((num(X02_27527) / 1.1)); double n12_27549 = std::ceil((num(X12_27528) / 1.1));
(void)({ const Value t48894 = c2_27520; invoke(t48894, NM(180), SITE(30946), nullptr, uint32_t(0)); });
{ double i_27550 = n0_27548;
for (; (i_27550 <= n12_27549); (i_27550 = (i_27550 + 1.0))) {
{
double X_27551 = (i_27550 * 1.1); double q2_27552 = (Jmax(0.0, ({ double t48899 = (num(w_27546) * num(f3077(Value(X_27551), world_27524))); (t48899 * ({ double t48898 = ((1.1 * num(({ const Value t48896[] = {sd_27533, Value(1320.0), Value(((X_27551 / 6.0) + (num(dir_27545) * 40.0)))}; call(G.noise_265, undefined, t48896, uint32_t(3)); }))) + 0.5); (t48898 + ((0.7 * num(({ const Value t48897[] = {sd_27533, Value(1321.0), Value((X_27551 / 1.7))}; call(G.noise_265, undefined, t48897, uint32_t(3)); }))) * calm2_27537)); })); })) * 1.7); double zz_27553 = (num(z_27544) - (num(dir_27545) * q2_27552));
(void)({ const Value t48900 = c2_27520; const Value t48901 = element(t48900, ((i_27550 > n0_27548) ? TX(116) : TX(117))); ({ const Value t48902[] = {({ const Value t48903[] = {Value(X_27551), Value(zz_27553)}; call(PX_27525, undefined, t48903, uint32_t(2)); }), ({ const Value t48904[] = {f3079(Value(X_27551), world_27524), Value(zz_27553)}; call(PY_27526, undefined, t48904, uint32_t(2)); })}; call(t48901, t48900, t48902, uint32_t(2)); }); });
(void)({ const Value t48905 = a2_27547; ({ const Value t48906[] = {Value(X_27551)}; invoke(t48905, NM(2), SITE(30947), t48906, uint32_t(1)); }); });
}
} }
for (Walk t48907(({ const Value t48908 = a2_27547; invoke(t48908, NM(222), SITE(30948), nullptr, uint32_t(0)); })); t48907.next();) { Value X_27554 = t48907.now();
(void)({ const Value t48909 = c2_27520; ({ const Value t48910[] = {({ const Value t48911[] = {X_27554, add(z_27544, Value((num(dir_27545) * 0.5)))}; call(PX_27525, undefined, t48911, uint32_t(2)); }), ({ const Value t48912[] = {f3079(X_27554, world_27524), add(z_27544, Value((num(dir_27545) * 0.5)))}; call(PY_27526, undefined, t48912, uint32_t(2)); })}; invoke(t48909, NM(186), SITE(30949), t48910, uint32_t(2)); }); });
}
(void)({ const Value t48913 = c2_27520; invoke(t48913, NM(185), SITE(30950), nullptr, uint32_t(0)); });
(void)({ const Value t48921 = ({ const Value t48914[] = {({ const Value t48915[] = {({ const Value t48916 = K2_27519; ({ const Value t48917[] = {({ const Value t48918 = L5_27521; ({ const Value t48919[] = {({ const Value t48920[] = {G.RUST3_2746, listed({Value(84.0), Value(54.0), Value(42.0)}), Value((0.6 * num(wet7_27540)))}; call(mixc17_27523, undefined, t48920, uint32_t(3)); })}; invoke(t48918, NM(297), SITE(30951), t48919, uint32_t(1)); }); })}; invoke(t48916, NM(310), SITE(30952), t48917, uint32_t(1)); }); }), get(K2_27519, NM(392), SITE(30953)), Value(0.25)}; call(mixc17_27523, undefined, t48915, uint32_t(3)); })}; call(css12_27522, undefined, t48914, uint32_t(1)); }); set(c2_27520, NM(27), t48921, SITE(30954)); t48921; });
(void)({ const Value t48922 = c2_27520; invoke(t48922, NM(182), SITE(30955), nullptr, uint32_t(0)); });
if ((calm2_27537 > 0.4)) {
{
(void)({ const Value t48924 = ({ const Value t48923[] = {G.BLACK12_2699, Value((0.3 * calm2_27537))}; call(css12_27522, undefined, t48923, uint32_t(2)); }); set(c2_27520, NM(179), t48924, SITE(30956)); t48924; });
(void)({ const double t48925 = 0.7; set(c2_27520, NM(183), Value(t48925), SITE(30957)); t48925; });
(void)({ const Value t48926 = c2_27520; invoke(t48926, NM(184), SITE(30958), nullptr, uint32_t(0)); });
}
}
}
}
}
if (((less(b0_27535, Value(0.5), 1) && (calm2_27537 > 0.35)) && less(FARS2_27529, Value(40.0), 0))) {
{
(void)({ const Value t48927 = c2_27520; invoke(t48927, NM(180), SITE(30959), nullptr, uint32_t(0)); });
{ double i_27555 = std::floor((num(X02_27527) / 1.3));
for (; ({ double t48929 = i_27555; (t48929 < (num(X12_27528) / 1.3)); }); (i_27555 = (i_27555 + 1.0))) {
{
if (({ Value t48931 = ({ const Value t48930[] = {sd_27533, Value(1350.0), Value(i_27555)}; call(G.hash_264, undefined, t48930, uint32_t(3)); }); less(t48931, Value((num(f3077(Value((i_27555 * 1.3)), world_27524)) * 0.5)), 1); })) {
continue;
}
double X_27556 = (num(({ double t48933 = i_27555; add(Value(t48933), ({ const Value t48932[] = {sd_27533, Value(1351.0), Value(i_27555)}; call(G.hash_264, undefined, t48932, uint32_t(3)); })); })) * 1.3); double z_27557 = ({ double t48935 = (num(FARS2_27529) - 0.1); (t48935 - (0.7 * num(({ const Value t48934[] = {sd_27533, Value(1352.0), Value(i_27555)}; call(G.hash_264, undefined, t48934, uint32_t(3)); })))); }); double m3_27558 = (num(f3_27530) / num(add(Value(z_27557), dz_27531))); Value x_27559 = ({ const Value t48936[] = {Value(X_27556), Value(z_27557)}; call(PX_27525, undefined, t48936, uint32_t(2)); }); Value y_27560 = ({ const Value t48937[] = {f3079(Value(X_27556), world_27524), Value(z_27557)}; call(PY_27526, undefined, t48937, uint32_t(2)); }); double t_27561 = ((0.12 + (0.4 * num(({ const Value t48938[] = {sd_27533, Value(1353.0), Value(i_27555)}; call(G.hash_264, undefined, t48938, uint32_t(3)); })))) * m3_27558);
{ double e_27562 = (-2.0);
for (; (e_27562 < 3.0); (e_27562 = (e_27562 + 1.0))) {
{
(void)({ const Value t48940 = c2_27520; ({ const Value t48941[] = {x_27559, y_27560}; invoke(t48940, NM(187), SITE(30960), t48941, uint32_t(2)); }); });
(void)({ const Value t48942 = c2_27520; ({ const Value t48943[] = {add(x_27559, Value((e_27562 * 1.2))), Value((num(y_27560) - (t_27561 * 0.7))), ({ Value t48945 = add(x_27559, Value((e_27562 * 2.4))); add(t48945, Value((std::sin(({ double t48944 = (num(get(K2_27519, NM(154), SITE(30961))) * 1.4); (t48944 + i_27555); })) * 0.5))); }), Value((num(y_27560) - (t_27561 * (1.0 - (0.1 * std::fabs(e_27562))))))}; invoke(t48942, NM(243), SITE(30962), t48943, uint32_t(4)); }); });
}
} }
}
} }
(void)({ const Value t48950 = ({ const Value t48946[] = {({ const Value t48947[] = {({ const Value t48948 = L5_27521; ({ const Value t48949[] = {listed({Value(118.0), Value(141.0), Value(82.0)})}; invoke(t48948, NM(297), SITE(30963), t48949, uint32_t(1)); }); }), get(L5_27521, NM(79), SITE(30964)), Value(0.1)}; call(mixc17_27523, undefined, t48947, uint32_t(3)); }), Value((0.9 * calm2_27537))}; call(css12_27522, undefined, t48946, uint32_t(2)); }); set(c2_27520, NM(179), t48950, SITE(30965)); t48950; });
(void)({ const double t48951 = 1.0; set(c2_27520, NM(183), Value(t48951), SITE(30966)); t48951; });
(void)({ const Value t48952 = c2_27520; invoke(t48952, NM(184), SITE(30967), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w3076(const Call& c) { (void)c;  return Value(f3076(c[0])); }
// r 83652
Value f3090(Value n3_27676, Value world_27653, Box* i_27672) { Globals& G = *now_; 
return ({ const Value t49247[] = {get(world_27653, NM(137), SITE(31129)), add(Value(2100.0), n3_27676), i_27672->v}; call(G.hash_264, undefined, t49247, uint32_t(3)); });
}
Value w3090(const Call& c) { (void)c; const Value world_27653 = c.fn->held_()[0]; Box* i_27672 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f3090(c[0], world_27653, i_27672)); }
// function 85837
Value w3159(const Call& c) { (void)c;   const Value c2_28303 = c.fn->held_()[0];   
return ({ const Value t50721 = c2_28303; invoke(t50721, NM(182), SITE(31924), nullptr, uint32_t(0)); });
}
// clayhouse 86153
Value f3190(Value K2_28622, Value P15_28623, Value r_28624, Value mat5_28625, Value i_28626, Value W9_28627, Value X_28628) { Globals& G = *now_; 
if (less(({ const Value t51303[] = {Value(1.0)}; call(r_28624, undefined, t51303, uint32_t(1)); }), Value(0.9), 1)) {
{
(void)({ Value t51308 = (less(({ const Value t51304[] = {Value(2.0)}; call(r_28624, undefined, t51304, uint32_t(1)); }), Value(0.5), 0) ? TX(2175) : TX(2122)); Value t51309 = add(X_28628, Value(4.0)); double t51310 = (6.0 + (2.0 * num(({ const Value t51305[] = {Value(3.0)}; call(r_28624, undefined, t51305, uint32_t(1)); })))); double t51311 = double(i32(num(i_28626)) & i32(15.0)); Value t51312 = ({ 0.0; undefined; }); f2923(K2_28622, t51308, t51309, Value(61.0), Value(t51310), Value(t51311), mat5_28625, t51312, ({ const Value t51306 = P15_28623; ({ const Value t51307[] = {Value(0.0)}; invoke(t51306, NM(271), SITE(32201), t51307, uint32_t(1)); }); })); });
return undefined;
}
}
Value w_28629 = (less(({ const Value t51315[] = {Value(4.0)}; call(r_28624, undefined, t51315, uint32_t(1)); }), Value(0.6), 0) ? add(W9_28627, Value(0.03)) : Value(({ double t51314 = (num(W9_28627) - 0.6); (t51314 - (1.4 * num(({ const Value t51313[] = {Value(4.0)}; call(r_28624, undefined, t51313, uint32_t(1)); })))); }))); Value h4_28630 = (truthy(({ const double t51319 = double(i32(num(i_28626)) & i32(1.0)); !truthy(t51319) ? Value(t51319) : Value(less(({ const Value t51318[] = {Value(5.0)}; call(r_28624, undefined, t51318, uint32_t(1)); }), Value(0.56), 0)); })) ? add(Value(6.4), ({ const Value t51316[] = {Value(6.0)}; call(r_28624, undefined, t51316, uint32_t(1)); })) : Value((3.6 + (0.7 * num(({ const Value t51317[] = {Value(6.0)}; call(r_28624, undefined, t51317, uint32_t(1)); })))))); Value Q6_28631 = ({ Obj* t51320 = object(3); copyInto(t51320, P15_28623); t51320->put(NM(114), Value(function(w3191, "X", 1, {P15_28623, w_28629}, 2))); t51320->put(NM(271), get(P15_28623, NM(271), SITE(32202))); Value{t51320}; });
(void)({ Q6_28631; undefined; });
if (less(({ const Value t51321[] = {Value(7.0)}; call(r_28624, undefined, t51321, uint32_t(1)); }), Value(0.42), 0)) {
{
(void)f2998(K2_28622, P15_28623, Value(function(w3192, "", 1, {r_28624}, 2)), mat5_28625, i_28626, w_28629, X_28628, TX(2176));
return undefined;
}
}
Value q2_28632 = ({ const Value t51322[] = {K2_28622, ({ const Value t51323 = P15_28623; ({ const Value t51324[] = {Value((num(w_28629) / 2.0))}; invoke(t51323, NM(114), SITE(32203), t51324, uint32_t(1)); }); }), ({ const Value t51325 = P15_28623; ({ const Value t51326[] = {Value(0.0)}; invoke(t51325, NM(271), SITE(32204), t51326, uint32_t(1)); }); }), get(P15_28623, NM(265), SITE(32205)), get(P15_28623, NM(269), SITE(32206))}; call(G.pen5_2707, undefined, t51322, uint32_t(5)); });
(void)({ Value t51329 = ({ Value t51328 = G.MUD_2838; element(t51328, double(i32((num(({ const Value t51327[] = {Value(20.0)}; call(r_28624, undefined, t51327, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); f3169(K2_28622, q2_28632, mat5_28625, r_28624, w_28629, h4_28630, t51329, less(get(P15_28623, NM(265), SITE(32207)), Value(3.0), 1)); });
if (less(h4_28630, Value(6.0), 1)) {
{
{ double e_28635 = 0.0;
for (; (e_28635 < 4.0); (e_28635 = (e_28635 + 1.0))) {
{
(void)({ const Value t51331 = q2_28632; ({ const Value t51332[] = {listed({listed({Value(({ double t51334 = (((-num(w_28629)) / 2.0) + 0.5); (t51334 + (({ double t51333 = e_28635; (t51333 * (num(w_28629) - 1.4)); }) / 3.0)); })), Value(0.0)}), listed({Value(({ double t51336 = (((-num(w_28629)) / 2.0) + 0.6); (t51336 + (({ double t51335 = e_28635; (t51335 * (num(w_28629) - 1.4)); }) / 3.0)); })), add(h4_28630, Value(0.9))}), listed({Value(({ double t51338 = (((-num(w_28629)) / 2.0) + 0.9); (t51338 + (({ double t51337 = e_28635; (t51337 * (num(w_28629) - 1.4)); }) / 3.0)); })), add(h4_28630, Value(1.2))}), listed({Value(({ double t51340 = (((-num(w_28629)) / 2.0) + 1.0); (t51340 + (({ double t51339 = e_28635; (t51339 * (num(w_28629) - 1.4)); }) / 3.0)); })), add(h4_28630, Value(0.9))}), listed({Value(({ double t51342 = (((-num(w_28629)) / 2.0) + 1.1); (t51342 + (({ double t51341 = e_28635; (t51341 * (num(w_28629) - 1.4)); }) / 3.0)); })), Value(0.0)})}), ({ const Value t51343[] = {({ const Value t51346 = ({ Value t51345 = G.MUD_2838; element(t51345, double(i32((num(({ const Value t51344[] = {Value(20.0)}; call(r_28624, undefined, t51344, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); ({ const Value t51347[] = {Value(function(w3193, "", 1, {}, 2))}; invoke(t51346, NM(16), SITE(32208), t51347, uint32_t(1)); }); })}; call(mat5_28625, undefined, t51343, uint32_t(1)); }), Value(less(get(P15_28623, NM(265), SITE(32209)), Value(3.0), 1))}; invoke(t51331, NM(275), SITE(32210), t51332, uint32_t(3)); }); });
{ double k_28637 = 0.0;
for (; (k_28637 < 2.0); (k_28637 = (k_28637 + 1.0))) {
(void)({ const Value t51349 = q2_28632; ({ const Value t51350[] = {listed({listed({listed({Value(({ double t51352 = (((-num(w_28629)) / 2.0) + 0.5); (t51352 + (({ double t51351 = e_28635; (t51351 * (num(w_28629) - 1.4)); }) / 3.0)); })), Value((num(h4_28630) * (0.5 + (0.3 * k_28637))))}), listed({Value(({ double t51354 = (((-num(w_28629)) / 2.0) + 1.5); (t51354 + (({ double t51353 = e_28635; (t51353 * (num(w_28629) - 1.4)); }) / 3.0)); })), Value((num(h4_28630) * (0.5 + (0.3 * k_28637))))})})}), ({ const Value t51355[] = {listed({Value(112.0), Value(84.0), Value(64.0)})}; call(mat5_28625, undefined, t51355, uint32_t(1)); }), Value(1.3)}; invoke(t51349, NM(276), SITE(32211), t51350, uint32_t(3)); }); });
} }
}
} }
}
}
return undefined;
}
Value w3190(const Call& c) { (void)c;  return Value(f3190(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// fronts9 86173
Value f3194(Value K2_28638) { Globals& G = *now_; 
Value t_28639 = ({ const Value t51359 = get(K2_28638, NM(218), SITE(32213)); ({ const Value t51360[] = {Value(function(w3195, "", 1, {K2_28638}, 2))}; invoke(t51359, NM(381), SITE(32214), t51360, uint32_t(1)); }); }); Value look7_28640 = ({ const Value t51364 = t_28639; !truthy(t51364) ? t51364 : get(get(({ const Value t51361 = get(K2_28638, NM(150), SITE(32215)); ({ const Value t51362[] = {Value((num(({ Value t51363 = get(t_28639, NM(78), SITE(32216)); add(t51363, get(t_28639, NM(76), SITE(32217))); })) / 2.0))}; invoke(t51361, NM(118), SITE(32218), t51362, uint32_t(1)); }); }), NM(121), SITE(32219)), NM(122), SITE(32220)); });
if (equal(look7_28640, TX(2177))) {
(void)f3185(K2_28638, 7.4, G.medinahouse_7371, 0.95, G.ROOM6_2844);
} else {
if (equal(look7_28640, TX(2178))) {
(void)f3185(K2_28638, 8.2, G.coralhouse_7372, 0.94, G.ROOM6_2844);
} else {
if (equal(look7_28640, TX(188))) {
(void)f3185(K2_28638, 25.0, G.cityblock_7373, 0.97, G.ROOM6_2844);
} else {
if (equal(look7_28640, TX(2124))) {
(void)f3185(K2_28638, 10.4, G.bazaar_7333, 0.97, G.ROOM6_2844);
} else {
if (equal(look7_28640, TX(2125))) {
(void)f3185(K2_28638, 8.6, G.clayhouse_7375, 0.95, G.ROOM6_2844);
} else {
(void)({ const Value t51365 = G.view4_2665; ({ const Value t51366[] = {K2_28638}; invoke(t51365, NM(1479), SITE(32221), t51366, uint32_t(1)); }); });
}
}
}
}
}
return undefined;
}
Value w3194(const Call& c) { (void)c;  return Value(f3194(c[0])); }
// function 98051
Value w3434(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_30560 = c.fn->held_()[0]; const double n3_30574 = num(c.fn->held_()[1]);  Value q2_30577 = c[0]; 
Value h4_30578 = ({ const Value t55700[] = {q2_30577}; call(G.hx5_3212, undefined, t55700, uint32_t(1)); });
return ({ const Value t55701 = K2_30560; ({ const Value t55702[] = {({ const Value t55703 = K2_30560; ({ const Value t55704[] = {({ const Value t55705 = K2_30560; ({ const Value t55706[] = {({ const Value t55707 = get(K2_30560, NM(192), SITE(34851)); ({ const Value t55708[] = {h4_30578}; invoke(t55707, NM(297), SITE(34852), t55708, uint32_t(1)); }); }), listed({Value(((num(element(h4_30578, 0.0)) * 0.86) + 8.0)), Value(((num(element(h4_30578, 1.0)) * 0.78) + 5.0)), Value(((num(element(h4_30578, 2.0)) * 0.68) + 3.0))}), Value(n3_30574)}; invoke(t55705, NM(264), SITE(34853), t55706, uint32_t(3)); }); }), get(get(K2_30560, NM(192), SITE(34854)), NM(79), SITE(34855)), Value(0.06)}; invoke(t55703, NM(264), SITE(34856), t55704, uint32_t(3)); }); })}; invoke(t55701, NM(263), SITE(34857), t55702, uint32_t(1)); }); });
}
// r 98454
Value f3475(double n3_30828, Value Q6_30816, double z_30817, Box* i_30822) { Globals& G = *now_; 
return ({ const Value t56374[] = {get(Q6_30816, NM(137), SITE(35201)), Value((7600.0 + n3_30828)), Value(double(i32(z_30817) | i32(0.0))), i_30822->v}; call(G.hash_264, undefined, t56374, uint32_t(4)); });
}
// fb2 99291
double f3568(double k_31432, double x_31433, double y_31434, Value sd_31425) { Globals& G = *now_; 
double v_31435 = 0.0; double a2_31436 = 0.55;
{ double o_31437 = 0.0;
for (; (o_31437 < 4.0); (o_31437 = (o_31437 + 1.0))) {
{
double q3_31438 = Jpow(2.0, o_31437); double u_31439 = ((std::cos(x_31433) * 2.1) * q3_31438); double z_31440 = ((std::sin(x_31433) * 2.1) * q3_31438);
(void)(v_31435 = ({ double t57781 = v_31435; (t57781 + (({ double t57780 = a2_31436; (t57780 * num(({ Value t57779 = ({ const Value t57777[] = {sd_31425, Value((k_31432 + o_31437)), Value(((u_31439 * 1.7) + ((y_31434 * 2.3) * q3_31438)))}; call(G.noise_265, undefined, t57777, uint32_t(3)); }); add(t57779, ({ const Value t57778[] = {sd_31425, Value(((k_31432 + o_31437) + 9.0)), Value((((z_31440 * 1.9) - ((y_31434 * 1.7) * q3_31438)) + 40.0))}; call(G.noise_265, undefined, t57778, uint32_t(3)); })); }))); }) * 0.7)); }));
(void)(a2_31436 = (a2_31436 * 0.5));
}
} }
return v_31435;
}
// rockRoof 99910
Value f3588(Value K2_31706, Value q2_31707, double a2_31708, double b_31709) { Globals& G = *now_; 
const Value t58270 = K2_31706; needObject(t58270); Value c2_31710 = get(t58270, NM(160), SITE(36425)); Value f3_31711 = get(t58270, NM(202), SITE(36426)); Value dz_31712 = get(t58270, NM(314), SITE(36427)); Value PX_31713 = get(t58270, NM(323), SITE(36428)); Value PY_31714 = get(t58270, NM(324), SITE(36429)); double m3_31715 = (num(f3_31711) / num(add(G.Z0_3279, dz_31712)));
(void)({ const Value t58271 = c2_31710; invoke(t58271, NM(180), SITE(36430), nullptr, uint32_t(0)); });
(void)({ const Value t58272 = c2_31710; ({ const Value t58273[] = {({ const Value t58274[] = {Value(a2_31708), G.Z0_3279}; call(PX_31713, undefined, t58274, uint32_t(2)); }), ({ const Value t58275[] = {({ Value t58276 = f3589(a2_31708, K2_31706); add(t58276, Value(G.H3_3281)); }), G.Z0_3279}; call(PY_31714, undefined, t58275, uint32_t(2)); })}; invoke(t58272, NM(187), SITE(36431), t58273, uint32_t(2)); }); });
(void)({ const Value t58277 = c2_31710; ({ const Value t58278[] = {({ const Value t58279[] = {Value(b_31709), G.Z0_3279}; call(PX_31713, undefined, t58279, uint32_t(2)); }), ({ const Value t58280[] = {({ Value t58281 = f3589(b_31709, K2_31706); add(t58281, Value(G.H3_3281)); }), G.Z0_3279}; call(PY_31714, undefined, t58280, uint32_t(2)); })}; invoke(t58277, NM(186), SITE(36432), t58278, uint32_t(2)); }); });
(void)({ const Value t58282 = c2_31710; ({ const Value t58283[] = {({ const Value t58284[] = {Value(b_31709), G.Z0_3279}; call(PX_31713, undefined, t58284, uint32_t(2)); }), ({ const Value t58285[] = {add(({ Value t58286 = f3589(b_31709, K2_31706); add(t58286, Value(G.H3_3281)); }), Value(1.0)), G.Z0_3279}; call(PY_31714, undefined, t58285, uint32_t(2)); })}; invoke(t58282, NM(186), SITE(36433), t58283, uint32_t(2)); }); });
(void)({ const Value t58287 = c2_31710; ({ const Value t58288[] = {({ const Value t58289[] = {Value(a2_31708), G.Z0_3279}; call(PX_31713, undefined, t58289, uint32_t(2)); }), ({ const Value t58290[] = {add(({ Value t58291 = f3589(a2_31708, K2_31706); add(t58291, Value(G.H3_3281)); }), Value(1.0)), G.Z0_3279}; call(PY_31714, undefined, t58290, uint32_t(2)); })}; invoke(t58287, NM(186), SITE(36434), t58288, uint32_t(2)); }); });
(void)({ const Value t58292 = c2_31710; invoke(t58292, NM(185), SITE(36435), nullptr, uint32_t(0)); });
(void)({ const Value t58294 = ({ const Value t58293[] = {K2_31706, listed({Value(150.0), Value(146.0), Value(138.0)}), Value(0.46)}; call(G.lit5_3289, undefined, t58293, uint32_t(3)); }); set(c2_31710, NM(27), t58294, SITE(36436)); t58294; });
(void)({ const Value t58295 = c2_31710; invoke(t58295, NM(182), SITE(36437), nullptr, uint32_t(0)); });
(void)({ const Value t58298 = ({ const Value t58296 = K2_31706; ({ const Value t58297[] = {listed({Value(200.0), Value(198.0), Value(190.0)}), Value(0.3)}; invoke(t58296, NM(263), SITE(36438), t58297, uint32_t(2)); }); }); set(c2_31710, NM(179), t58298, SITE(36439)); t58298; });
(void)({ const double t58299 = 1.0; set(c2_31710, NM(183), Value(t58299), SITE(36440)); t58299; });
(void)({ const Value t58300 = c2_31710; invoke(t58300, NM(184), SITE(36441), nullptr, uint32_t(0)); });
(void)({ const Value t58301 = c2_31710; invoke(t58301, NM(180), SITE(36442), nullptr, uint32_t(0)); });
{ double X_31718 = (std::ceil((a2_31708 / 3.0)) * 3.0);
for (; (X_31718 < b_31709); (void)(X_31718 = (X_31718 + 3.0))) {
{
(void)({ const Value t58303 = c2_31710; ({ const Value t58304[] = {({ const Value t58305[] = {Value(X_31718), G.Z0_3279}; call(PX_31713, undefined, t58305, uint32_t(2)); }), ({ const Value t58306[] = {add(({ Value t58307 = f3589(X_31718, K2_31706); add(t58307, Value(G.H3_3281)); }), Value(0.5)), G.Z0_3279}; call(PY_31714, undefined, t58306, uint32_t(2)); })}; invoke(t58303, NM(187), SITE(36443), t58304, uint32_t(2)); }); });
(void)({ const Value t58308 = c2_31710; ({ const Value t58309[] = {({ const Value t58310[] = {Value((X_31718 + 0.6)), G.Z0_3279}; call(PX_31713, undefined, t58310, uint32_t(2)); }), ({ const Value t58311[] = {add(({ Value t58312 = f3589(X_31718, K2_31706); add(t58312, Value(G.H3_3281)); }), Value(2.4)), G.Z0_3279}; call(PY_31714, undefined, t58311, uint32_t(2)); })}; invoke(t58308, NM(186), SITE(36444), t58309, uint32_t(2)); }); });
}
} }
(void)({ const Value t58315 = ({ const Value t58313 = K2_31706; ({ const Value t58314[] = {listed({Value(170.0), Value(172.0), Value(172.0)}), Value(0.34)}; invoke(t58313, NM(263), SITE(36445), t58314, uint32_t(2)); }); }); set(c2_31710, NM(179), t58315, SITE(36446)); t58315; });
(void)({ const double t58316 = Jmax(1.0, (0.07 * m3_31715)); set(c2_31710, NM(183), Value(t58316), SITE(36447)); t58316; });
(void)({ const Value t58317 = c2_31710; invoke(t58317, NM(184), SITE(36448), nullptr, uint32_t(0)); });
return undefined;
}
// function 103142
Value w3716(const Call& c) { (void)c;   const Value z_32636 = c.fn->held_()[0]; const Value world_32647 = c.fn->held_()[1];  Value q2_32687 = c[0]; 
return Value(((((equal(get(q2_32687, NM(57), SITE(37733)), TX(204)) && ({ Value t60471 = get(q2_32687, NM(139), SITE(37734)); less(t60471, Value((num(z_32636) * 0.8)), 3); })) && less(get(q2_32687, NM(139), SITE(37735)), Value(2000.0), 0)) && !truthy(({ const Value t60472 = get(get(world_32647, NM(79), SITE(37736)), NM(1540), SITE(37737)); ({ const Value t60473[] = {get(q2_32687, NM(116), SITE(37738))}; invoke(t60472, NM(58), SITE(37739), t60473, uint32_t(1)); }); }))) && !equal(get(q2_32687, NM(116), SITE(37740)), TX(2337))));
}
// function 104088
Value w3812(const Call& c) { (void)c;   const Value c2_33314 = c.fn->held_()[0]; const Value PX_33319 = c.fn->held_()[1]; const Value za_33360 = c.fn->held_()[2]; const Value ha_33361 = c.fn->held_()[3]; const Value PY_33320 = c.fn->held_()[4]; const Value world_33318 = c.fn->held_()[5];  Value X_33365 = c[0]; Value i_33366 = c[1]; 
return ({ const Value t62087 = c2_33314; const Value t62088 = element(t62087, (truthy(i_33366) ? TX(116) : TX(117))); ({ const Value t62089[] = {({ const Value t62090[] = {X_33365, ({ const Value t62091[] = {X_33365}; call(za_33360, undefined, t62091, uint32_t(1)); })}; call(PX_33319, undefined, t62090, uint32_t(2)); }), ({ Value t62094 = ({ const Value t62092[] = {X_33365}; call(za_33360, undefined, t62092, uint32_t(1)); }); f3808(X_33365, t62094, ({ const Value t62093[] = {X_33365}; call(ha_33361, undefined, t62093, uint32_t(1)); }), PY_33320, world_33318); })}; call(t62088, t62087, t62089, uint32_t(2)); }); });
}
// function 104671
Value w3869(const Call& c) { (void)c;   const double a2_33728 = num(c.fn->held_()[0]); const double w_33729 = num(c.fn->held_()[1]);  Value __33750 = c[0]; Value e_33751 = c[1]; 
return listed({listed({Value(((a2_33728 + 0.5) + ((num(e_33751) * w_33729) * 0.055))), Value(0.0)}), listed({Value(((a2_33728 + 0.62) + ((num(e_33751) * w_33729) * 0.055))), Value(1.0)})});
}
// most2 109562
Value f3961(double x_34557, Value s2_34558, double h0_34559, double h1_34560, double k_34528, Value m3_34530, double k2_34529, double foot8_34535, double W9_34526, Value d_34533) { 
if ((h1_34560 <= h0_34559)) {
return null;
}
Value n4_34561 = construct(global(NM(439), SITE(40128)), nullptr, uint32_t(0)); double dx_34562 = Jmax(1.0, double(i32(((k_34528 * num(m3_34530)) * 0.22)) | i32(0.0))); double dy_34563 = Jmax(1.0, double(i32(((k2_34529 * num(m3_34530)) * 0.16)) | i32(0.0)));
Value best2_34564 = null;
{ double y_34565 = Jmax(0.0, (foot8_34535 - Jround(((h1_34560 * k2_34529) * num(m3_34530)))));
for (; ({ double t65310 = y_34565; (t65310 < (foot8_34535 - ((h0_34559 * k2_34529) * num(m3_34530)))); }); (void)(y_34565 = (y_34565 + dy_34563))) {
{ double e_34566 = 0.0;
for (; ({ double t65312 = e_34566; (t65312 < ((5.0 * k_34528) * num(m3_34530))); }); (void)(e_34566 = (e_34566 + dx_34562))) {
{
double X_34567 = (x_34557 + (num(s2_34558) * e_34566));
if (((X_34567 < 0.0) || (X_34567 >= W9_34526))) {
break;
}
double q2_34568 = (((y_34565 * W9_34526) + X_34567) * 4.0);
if ((less(element(d_34533, (q2_34568 + 3.0)), Value(200.0), 0) || (({ Value t65313 = element(d_34533, (q2_34568 + 2.0)); less(t65313, Value((num(element(d_34533, q2_34568)) - 8.0)), 1); }) && less(({ Value t65315 = ({ Value t65314 = element(d_34533, q2_34568); add(t65314, element(d_34533, (q2_34568 + 1.0))); }); add(t65315, element(d_34533, (q2_34568 + 2.0))); }), Value(290.0), 0)))) {
continue;
}
double id_34569 = ({ double t65317 = ({ double t65316 = double(int32_t(u32(double(i32(num(element(d_34533, q2_34568))) >> (u32(4.0) & 31))) << (u32(8.0) & 31))); double(i32(t65316) | i32(double(int32_t(u32(double(i32(num(element(d_34533, (q2_34568 + 1.0)))) >> (u32(4.0) & 31))) << (u32(4.0) & 31))))); }); double(i32(t65317) | i32(double(i32(num(element(d_34533, (q2_34568 + 2.0)))) >> (u32(4.0) & 31)))); });
Value v_34570 = ({ const Value t65318 = n4_34561; ({ const Value t65319[] = {Value(id_34569)}; invoke(t65318, NM(197), SITE(40129), t65319, uint32_t(1)); }); });
if (!truthy(v_34570)) {
(void)({ const Value t65320 = n4_34561; ({ const Value t65321[] = {Value(id_34569), (v_34570 = listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0)}))}; invoke(t65320, NM(200), SITE(40130), t65321, uint32_t(2)); }); });
}
(void)({ const Value t65322 = v_34570; const Value t65323 = Value(0.0); const Value t65324 = element(t65322, t65323); const Value t65325 = add(t65324, element(d_34533, q2_34568)); put(t65322, t65323, t65325); t65325; });
(void)({ const Value t65326 = v_34570; const Value t65327 = Value(1.0); const Value t65328 = element(t65326, t65327); const Value t65329 = add(t65328, element(d_34533, (q2_34568 + 1.0))); put(t65326, t65327, t65329); t65329; });
(void)({ const Value t65330 = v_34570; const Value t65331 = Value(2.0); const Value t65332 = element(t65330, t65331); const Value t65333 = add(t65332, element(d_34533, (q2_34568 + 2.0))); put(t65330, t65331, t65333); t65333; });
({ const Value t65334 = v_34570; const Value t65335 = Value(3.0); const Value t65336 = element(t65334, t65335); const double t65337 = (num(t65336) + 1.0); put(t65334, t65335, Value(t65337)); t65337; });
if ((!truthy(best2_34564) || ({ Value t65338 = element(v_34570, 3.0); less(t65338, element(best2_34564, 3.0), 1); }))) {
(void)(best2_34564 = v_34570);
}
}
} }
} }
return ({ const Value t65342 = best2_34564; !truthy(t65342) ? t65342 : listed({Value(({ Value t65339 = element(best2_34564, 0.0); (num(t65339) / num(element(best2_34564, 3.0))); })), Value(({ Value t65340 = element(best2_34564, 1.0); (num(t65340) / num(element(best2_34564, 3.0))); })), Value(({ Value t65341 = element(best2_34564, 2.0); (num(t65341) / num(element(best2_34564, 3.0))); }))}); });
}
// tri2 109936
Value w4011(const Call& c) { (void)c;   const Value L5_34935 = c.fn->held_()[0]; const Value w_34952 = c.fn->held_()[1];  Value l_34975 = restArgs(c, 0); 
(void)({ const Value t65865 = l_34975; ({ const Value t65866[] = {Value(function(w4012, "", 2, {L5_34935, w_34952}, 2))}; invoke(t65865, NM(21), SITE(40385), t65866, uint32_t(1)); }); });
return undefined;
}
// function 109977
Value w4015(const Call& c) { Globals& G = *now_; (void)c;   const double key7_34994 = num(c.fn->held_()[0]); Box* m3_35018 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* i_34995 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value e_35020 = c[0]; 
return ({ const Value t65932[] = {Value(key7_34994), ({ Value t65933 = add(Value(1850.0), e_35020); add(t65933, Value((50.0 * num(m3_35018->v)))); }), i_34995->v}; call(G.hash_264, undefined, t65932, uint32_t(3)); });
}
// function 110072
Value w4024(const Call& c) { (void)c;   const double X_35146 = num(c.fn->held_()[0]);  Value q2_35164 = c[0]; 
return Value((std::fabs((X_35146 - num(get(q2_35164, NM(78), SITE(40602))))) < 150.0));
}
// function 110091
Value w4030(const Call& c) { (void)c;   const Value m3_35179 = c.fn->held_()[0]; const Value z_35180 = c.fn->held_()[1];  Value q2_35182 = c[0]; 
return listed({Value((num(m3_35179) - num(get(q2_35182, NM(78), SITE(40622))))), Value(({ Value t66236 = get(q2_35182, NM(139), SITE(40623)); (num(t66236) - num(element(z_35180, 1.0))); })), Value(1.0)});
}
// F7 110176
Value f4051(Value s2_35342, Value C7_35338, Value sc_35329, Value out10_35333) { 
Value p_35343 = ({ const Value t66505 = C7_35338; ({ const Value t66506[] = {s2_35342}; invoke(t66505, NM(197), SITE(40788), t66506, uint32_t(1)); }); });
if (!truthy(p_35343)) {
(void)({ const Value t66507 = C7_35338; ({ const Value t66508[] = {s2_35342, (p_35343 = ({ const Value t66509 = sc_35329; ({ const Value t66510[] = {s2_35342, out10_35333}; invoke(t66509, NM(194), SITE(40789), t66510, uint32_t(2)); }); }))}; invoke(t66507, NM(200), SITE(40790), t66508, uint32_t(2)); }); });
}
return p_35343;
}
Value w4051(const Call& c) { (void)c; const Value C7_35338 = c.fn->held_()[0]; const Value sc_35329 = c.fn->held_()[1]; const Value out10_35333 = c.fn->held_()[2]; return Value(f4051(c[0], C7_35338, sc_35329, out10_35333)); }
// roof3 111192
bool f4187(Value T6_36120, Value sc_36121, Value L5_36122, Value i_36123, Value out10_36124, Value acc_36125) { Globals& G = *now_; 
Value k_36126 = ({ const Value t67757[] = {get(get(get(sc_36121, NM(4), SITE(41805)), NM(79), SITE(41806)), NM(50), SITE(41807)), i_36123}; call(G.kindOf_647, undefined, t67757, uint32_t(2)); }); Value S37_36127 = element(G.SLABS_612, k_36126); Value f3_36128 = (truthy(S37_36127) ? Value(function(w4188, "", 0, {T6_36120, sc_36121, L5_36122, i_36123, S37_36127}, 2)) : element(G.BUILD2_3788, k_36126));
(void)({ Value t67759; t67759 = ({ const Value t67760 = G.BESIDE3_3791; const Value t67761 = element(t67760, k_36126); if (t67761.none()) goto L67758; ({ const Value t67762[] = {T6_36120, sc_36121, L5_36122, i_36123}; call(t67761, t67760, t67762, uint32_t(4)); }); }); L67758: t67759; });
if (equal(k_36126, TX(141))) {
{ Value s2_36132 = add(get(i_36123, NM(78), SITE(41808)), Value(17.0));
for (; ({ Value t67764 = s2_36132; less(t67764, add(get(i_36123, NM(78), SITE(41809)), Value(80.0)), 0); }); (void)(s2_36132 = add(s2_36132, Value(7.875)))) {
{ double o_36133 = 28.5;
for (; (o_36133 < 50.0); (void)(o_36133 = (o_36133 + 5.5))) {
{

(void)({ const Value t67766 = L5_36122; ({ const Value t67767[] = {({ Value t67768 = s2_36132; f4189(t67768, o_36133, T6_36120); }), ({ Value t67769 = s2_36132; f4189(t67769, (o_36133 + 5.5), T6_36120); }), ({ Value t67770 = add(s2_36132, Value(7.875)); f4189(t67770, (o_36133 + 5.5), T6_36120); }), ({ Value t67771 = add(s2_36132, Value(7.875)); f4189(t67771, o_36133, T6_36120); }), ({ const Value t67772 = sc_36121; ({ const Value t67773[] = {listed({Value(104.0), Value(106.0), Value(108.0)})}; invoke(t67772, NM(310), SITE(41810), t67773, uint32_t(1)); }); }), Value(3.0)}; invoke(t67766, NM(1437), SITE(41811), t67767, uint32_t(6)); }); });
}
} }
} }
}
if (!truthy(f3_36128)) {
return false;
}
Value y_36129 = ({ const Value t67774[] = {T6_36120, sc_36121, L5_36122, i_36123, acc_36125}; call(f3_36128, undefined, t67774, uint32_t(5)); }); const Value t67775 = T6_36120; needObject(t67775); Value a2_36130 = get(t67775, NM(126), SITE(41812)); Value m3_36131 = get(i_36123, NM(78), SITE(41813));
for (Walk t67776((truthy(S37_36127) ? listed({add(get(S37_36127, NM(126), SITE(41814)), Value(2.0)), Value((num(get(S37_36127, NM(127), SITE(41815))) - 2.0))}) : (equal(k_36126, TX(149)) ? listed({Value((-4.0)), Value(4.0)}) : (equal(k_36126, TX(139)) ? listed({Value((-3.6)), Value(3.6)}) : (equal(k_36126, TX(148)) ? listed({Value((-5.2)), Value((-1.2))}) : listed({Value((-10.0)), Value(0.0), Value(10.0)})))))); t67776.next();) { Value s2_36137 = t67776.now();
for (Walk t67777((truthy(S37_36127) ? listed({Value(9.6), Value(14.0)}) : listed({Value(9.4), Value(14.6)}))); t67777.next();) { Value o_36138 = t67777.now();
{
if ((equal(k_36126, TX(144)) && !truthy(s2_36137))) {
continue;
}
double h4_36139 = (num((truthy(S37_36127) ? ({ const Value t67778 = S37_36127; ({ const Value t67779[] = {o_36138}; invoke(t67778, NM(203), SITE(41816), t67779, uint32_t(1)); }); }) : (equal(k_36126, TX(149)) ? ({ const Value t67780 = G.FLYING_632; ({ const Value t67781[] = {o_36138}; invoke(t67780, NM(203), SITE(41817), t67781, uint32_t(1)); }); }) : (equal(k_36126, TX(148)) ? ({ const Value t67782 = G.FAMILY_634; ({ const Value t67783[] = {o_36138}; invoke(t67782, NM(203), SITE(41818), t67783, uint32_t(1)); }); }) : ({ const Value t67786 = y_36129; !t67786.none() ? t67786 : ({ const Value t67784 = G.SWEPT_648; ({ const Value t67785[] = {s2_36137, o_36138}; invoke(t67784, NM(203), SITE(41819), t67785, uint32_t(2)); }); }); }))))) - 0.02);
if (!equal(k_36126, TX(145))) {
(void)({ const Value t67787[] = {L5_36122, listed({({ const Value t67788[] = {add(add(m3_36131, s2_36137), Value(0.8)), Value((num(o_36138) - 0.3)), Value(h4_36139)}; call(a2_36130, undefined, t67788, uint32_t(3)); }), ({ const Value t67789[] = {add(add(m3_36131, s2_36137), Value(0.8)), add(o_36138, Value(0.3)), Value(h4_36139)}; call(a2_36130, undefined, t67789, uint32_t(3)); }), ({ const Value t67790[] = {Value((num(add(m3_36131, s2_36137)) - 0.8)), add(o_36138, Value(0.3)), Value(h4_36139)}; call(a2_36130, undefined, t67790, uint32_t(3)); }), ({ const Value t67791[] = {Value((num(add(m3_36131, s2_36137)) - 0.8)), Value((num(o_36138) - 0.3)), Value(h4_36139)}; call(a2_36130, undefined, t67791, uint32_t(3)); })})}; call(G.pane4_3786, undefined, t67787, uint32_t(2)); });
}
(void)({ const Value t67792 = get(out10_36124, NM(288), SITE(41820)); ({ const Value t67793[] = {made(SHAPE(417), {({ const Value t67794[] = {add(m3_36131, s2_36137), o_36138, Value((h4_36139 - 0.08))}; call(a2_36130, undefined, t67794, uint32_t(3)); }), Value(2.8), listed({Value(1.0), Value(0.95), Value(0.84)}), Value(0.5), Value(7.0), ({ const Value t67795[] = {add(m3_36131, s2_36137), o_36138, Value(0.06)}; call(a2_36130, undefined, t67795, uint32_t(3)); })})}; invoke(t67792, NM(2), SITE(41821), t67793, uint32_t(1)); }); });
}
}
}
return true;
}
// tone3 111984
Value f4226(Value c2_36429, Value i_36430, double j_36431, double y_36432, Value B13_36393, double sd_36397) { Globals& G = *now_; 
return ({ const Value t68349[] = {c2_36429, Value(({ double t68353 = ({ double t68352 = (1.0 - (num(get(B13_36393, NM(1806), SITE(42135))) / 2.0)); (t68352 + ({ Value t68351 = get(B13_36393, NM(1806), SITE(42136)); (num(t68351) * num(({ const Value t68350[] = {Value(sd_36397), add(Value(1211.0), i_36430), Value(j_36431)}; call(G.hash_264, undefined, t68350, uint32_t(3)); }))); })); }); (t68353 * f4225(y_36432, B13_36393)); }))}; call(G.dim7_3843, undefined, t68349, uint32_t(2)); });
}
// r4 115426
Value f4459(double k_38132, Value s2_37829, Value sx_38121) { Globals& G = *now_; 
return ({ const Value t71214[] = {add(get(s2_37829, NM(146), SITE(44177)), Value(k_38132)), Value(({ double t71215 = Jround((num(get(s2_37829, NM(4), SITE(44178))) * 9.0)); (t71215 + (less(sx_38121, Value(0.0), 1) ? 5.0 : 0.0)); }))}; call(G.hash_264, undefined, t71214, uint32_t(2)); });
}
// function 115791
Value w4509(const Call& c) { (void)c;     Value s2_38406 = c[0]; Value i_38407 = c[1]; 
(void)({ const Value t71649 = i_38407; set(s2_38406, NM(1274), t71649, SITE(44550)); t71649; });
return undefined;
}
// at18 115876
Value f4523(Value x_38515, Value y_38516, Value b_38517, Value ex_38512, Value eb_38513) { 
return listed({Value(({ double t71781 = (num(element(ex_38512, 0.0)) * num(x_38515)); (t71781 + (num(element(eb_38513, 0.0)) * num(b_38517))); })), y_38516, Value(({ double t71782 = (num(element(ex_38512, 1.0)) * num(x_38515)); (t71782 + (num(element(eb_38513, 1.0)) * num(b_38517))); }))});
}
Value w4523(const Call& c) { (void)c; const Value ex_38512 = c.fn->held_()[0]; const Value eb_38513 = c.fn->held_()[1]; return Value(f4523(c[0], c[1], c[2], ex_38512, eb_38513)); }
// flanks3 115996
Value f4548(Value l_38656, Value f3_38657, Value c2_38658, Value P15_38659, Value V5_38660) { Globals& G = *now_; 
for (Walk t71916(l_38656); t71916.next();) { Value q2_38661 = t71916.now();
{
Value x_38662 = get(q2_38661, NM(7), SITE(44792)); Value m3_38663 = ({ Value t71917 = get(q2_38661, NM(127), SITE(44793)); add(t71917, Value((num(get(q2_38661, NM(4), SITE(44794))) / 2.0))); }); Value y_38664 = ({ Value t71918 = get(q2_38661, NM(8), SITE(44795)); add(t71918, Value((num(get(q2_38661, NM(203), SITE(44796))) / 2.0))); });
Value s2_38665 = null; double d_38666 = 1.5;
for (Walk t71919(get(f3_38657, NM(204), SITE(44797))); t71919.next();) { Value e_38674 = t71919.now();
{
double g_38675 = std::fabs((num(get(e_38674, NM(256), SITE(44798))) - num(x_38662)));
if (((((((g_38675 < d_38666) && equal(get(e_38674, NM(57), SITE(44799)), TX(2520))) && less(m3_38663, Value((num(get(e_38674, NM(127), SITE(44800))) - 0.3)), 1)) && less(m3_38663, add(({ Value t71920 = get(e_38674, NM(127), SITE(44801)); add(t71920, get(e_38674, NM(1035), SITE(44802))); }), Value(0.3)), 0)) && less(y_38664, Value((num(get(e_38674, NM(257), SITE(44803))) - 0.3)), 1)) && less(y_38664, add((truthy(get(e_38674, NM(279), SITE(44807))) ? get(get(e_38674, NM(279), SITE(44804)), NM(258), SITE(44805)) : get(e_38674, NM(258), SITE(44806))), Value(0.3)), 0))) {
{
(void)(d_38666 = g_38675);
(void)(s2_38665 = e_38674);
}
}
}
}
if (!truthy(s2_38665)) {
continue;
}
const Value t71923 = ({ const Value t71921 = P15_38659; ({ const Value t71922[] = {s2_38665}; invoke(t71921, NM(6), SITE(44808), t71922, uint32_t(1)); }); }); needObject(t71923); Value at18_38667 = get(t71923, NM(54), SITE(44809)); Value ex_38668 = get(t71923, NM(1835), SITE(44810)); Value a2_38669 = ({ const Value t71924[] = {s2_38665, c2_38658, get(c2_38658, NM(313), SITE(44811))}; call(G.lamplit_3977, undefined, t71924, uint32_t(3)); }); Value o_38670 = ({ const Value t71928 = ({ const Value t71925 = get(get(c2_38658, NM(313), SITE(44812)), NM(352), SITE(44813)); !truthy(t71925) ? t71925 : get(s2_38665, NM(1841), SITE(44814)); }); !truthy(t71928) ? t71928 : ({ const Value t71926 = c2_38658; ({ const Value t71927[] = {get(s2_38665, NM(1841), SITE(44815))}; invoke(t71926, NM(1159), SITE(44816), t71927, uint32_t(1)); }); }); }); Value n3_38671 = listed({element(ex_38668, 0.0), Value(0.0), element(ex_38668, 1.0)}); Value col_38672 = ({ const Value t71931 = ({ const Value t71929 = c2_38658; ({ const Value t71930[] = {get(q2_38661, NM(160), SITE(44817))}; invoke(t71929, NM(1159), SITE(44818), t71930, uint32_t(1)); }); }); ({ const Value t71932[] = {Value(function(w4549, "", 2, {a2_38669, o_38670}, 2))}; invoke(t71931, NM(16), SITE(44819), t71932, uint32_t(1)); }); }); Value p_38673 = ({ const Value t71939 = (truthy(get(q2_38661, NM(283), SITE(44839))) ? listed({listed({get(q2_38661, NM(127), SITE(44820)), get(q2_38661, NM(8), SITE(44821))}), listed({({ Value t71933 = get(q2_38661, NM(127), SITE(44822)); add(t71933, get(q2_38661, NM(4), SITE(44823))); }), get(q2_38661, NM(8), SITE(44824))}), listed({m3_38663, ({ Value t71934 = get(q2_38661, NM(8), SITE(44825)); add(t71934, get(q2_38661, NM(203), SITE(44826))); })})}) : listed({listed({get(q2_38661, NM(127), SITE(44827)), get(q2_38661, NM(8), SITE(44828))}), listed({({ Value t71935 = get(q2_38661, NM(127), SITE(44829)); add(t71935, get(q2_38661, NM(4), SITE(44830))); }), get(q2_38661, NM(8), SITE(44831))}), listed({({ Value t71936 = get(q2_38661, NM(127), SITE(44832)); add(t71936, get(q2_38661, NM(4), SITE(44833))); }), ({ Value t71937 = get(q2_38661, NM(8), SITE(44834)); add(t71937, get(q2_38661, NM(203), SITE(44835))); })}), listed({get(q2_38661, NM(127), SITE(44836)), ({ Value t71938 = get(q2_38661, NM(8), SITE(44837)); add(t71938, get(q2_38661, NM(203), SITE(44838))); })})})); ({ const Value t71940[] = {Value(function(w4550, "", 1, {at18_38667, x_38662, q2_38661}, 2))}; invoke(t71939, NM(16), SITE(44840), t71940, uint32_t(1)); }); });
for (Walk t71941((truthy(get(q2_38661, NM(283), SITE(44841))) ? listed({Value(0.0), Value(1.0), Value(2.0)}) : listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)}))); t71941.next();) { Value k_38680 = t71941.now();
(void)({ const Value t71942 = V5_38660; ({ const Value t71943[] = {element(p_38673, k_38680), listed({Value(0.0), Value(0.0)}), col_38672, Value(G.PLAIN6_3982), n3_38671}; invoke(t71942, NM(486), SITE(44842), t71943, uint32_t(5)); }); });
}
}
}
return undefined;
}
// w 116039
Value f4556(Value x_38717, Value P15_38684, Value mid5_38705, Value b_38704, Box* x02_38700, Box* x12_38702, Value g_38708) { 
if (truthy(({ const Value t72015 = get(P15_38684, NM(1005), SITE(44912)); !truthy(t72015) ? t72015 : Value(equal(mid5_38705, null)); }))) {
return ({ const Value t72016 = P15_38684; ({ const Value t72017[] = {x_38717, b_38704}; invoke(t72016, NM(1005), SITE(44913), t72017, uint32_t(2)); }); });
}
Value m3_38718 = ({ const Value t72019 = mid5_38705; !t72019.none() ? t72019 : Value((num(({ Value t72018 = x02_38700->v; add(t72018, x12_38702->v); })) / 2.0)); });
return listed({({ Value t72021 = element(g_38708, 0.0); add(t72021, Value(({ Value t72020 = element(get(P15_38684, NM(1835), SITE(44914)), 0.0); (num(t72020) * (num(x_38717) - num(m3_38718))); }))); }), ({ Value t72023 = element(g_38708, 2.0); add(t72023, Value(({ Value t72022 = element(get(P15_38684, NM(1835), SITE(44915)), 1.0); (num(t72022) * (num(x_38717) - num(m3_38718))); }))); })});
}
// w 116755
Value f4584(double a2_38913, double b_38914, double y02_38915, double y12_38916, Value c2_38917, double z_38918, Value K2_38907, Value X_38908, Value e_38910) { if (missing(z_38918)) z_38918 = 0.0; 
return ({ const Value t72513 = K2_38907; ({ const Value t72514[] = {add(X_38908, Value(a2_38913)), add(X_38908, Value(b_38914)), Value(y02_38915), Value(y12_38916), Value((num(e_38910) - z_38918)), c2_38917}; invoke(t72513, NM(367), SITE(45245), t72514, uint32_t(6)); }); });
}
// up6 117691
Value f4688(Value p_39531, double h4_39532) { 
return listed({element(p_39531, 0.0), add(element(p_39531, 1.0), Value(h4_39532)), element(p_39531, 2.0)});
}
// function 121131
Value w4770(const Call& c) { (void)c;   const Value poly2_40029 = c.fn->held_()[0]; const Value v_40031 = c.fn->held_()[1]; const Value a2_40032 = c.fn->held_()[2]; const Value b_40033 = c.fn->held_()[3];  Value q2_40037 = c[0]; Value i_40038 = c[1]; 
Value r_40039 = element(poly2_40029, ({ Value t74324 = add(i_40038, Value(1.0)); Jmod(num(t74324), num(lengthOf(poly2_40029, SITE(46337)))); })); Value s2_40040 = element(v_40031, i_40038); Value t_40041 = element(v_40031, ({ Value t74325 = add(i_40038, Value(1.0)); Jmod(num(t74325), num(lengthOf(poly2_40029, SITE(46338)))); }));
if (less(s2_40040, Value(0.0), 2)) {
(void)({ const Value t74326 = a2_40032; ({ const Value t74327[] = {q2_40037}; invoke(t74326, NM(2), SITE(46339), t74327, uint32_t(1)); }); });
}
if (less(s2_40040, Value(0.0), 3)) {
(void)({ const Value t74328 = b_40033; ({ const Value t74329[] = {q2_40037}; invoke(t74328, NM(2), SITE(46340), t74329, uint32_t(1)); }); });
}
if (((num(s2_40040) * num(t_40041)) < 0.0)) {
{
double k_40042 = (num(s2_40040) / (num(s2_40040) - num(t_40041))); Value m3_40043 = made(SHAPE(707), {({ const Value t74330 = get(q2_40037, NM(254), SITE(46341)); ({ const Value t74331[] = {Value(function(w4771, "", 2, {r_40039, Value(k_40042)}, 2))}; invoke(t74330, NM(16), SITE(46342), t74331, uint32_t(1)); }); }), ({ const Value t74332 = get(q2_40037, NM(146), SITE(46343)); ({ const Value t74333[] = {Value(function(w4772, "", 2, {r_40039, Value(k_40042)}, 2))}; invoke(t74332, NM(16), SITE(46344), t74333, uint32_t(1)); }); })});
(void)({ const Value t74334 = a2_40032; ({ const Value t74335[] = {m3_40043}; invoke(t74334, NM(2), SITE(46345), t74335, uint32_t(1)); }); });
(void)({ const Value t74336 = b_40033; ({ const Value t74337[] = {m3_40043}; invoke(t74336, NM(2), SITE(46346), t74337, uint32_t(1)); }); });
}
}
return undefined;
}
// function 121369
Value w4822(const Call& c) { (void)c;      
return Value(0.0);
}
// shape10 121452
Value w4839(const Call& c) { Globals& G = *now_; (void)c;     Value gl_40387 = c[0]; const Value t74843 = c[1]; needObject(t74843); Value side8_40388 = get(t74843, NM(115), SITE(46655)); Value E2_40389 = get(t74843, NM(542), SITE(46656)); Value body3_40390 = get(t74843, NM(6), SITE(46657)); Box* trim_40391 = box(get(t74843, NM(652), SITE(46658))); Value big4_40392 = get(t74843, NM(34), SITE(46659)); Box* more8_40393 = box(get(t74843, NM(143), SITE(46660))); 
Value at18_40394 = ({ const Value t74849 = get(side8_40388, NM(732), SITE(46661)); !truthy(t74849) ? t74849 : ({ const Value t74848 = ({ const Value t74847 = ({ Value t74845; t74845 = ({ const Value t74846 = get(E2_40389, NM(1560), SITE(46662)); if (t74846.none()) goto L74844; get(t74846, NM(115), SITE(46663)); }); L74844: t74845; }); truthy(t74847) ? t74847 : get(get(side8_40388, NM(732), SITE(46664)), NM(115), SITE(46665)); }); truthy(t74848) ? t74848 : get(E2_40389, NM(115), SITE(46666)); }); }); Value dusk5_40395 = ({ const Value t74852 = get(side8_40388, NM(732), SITE(46667)); !truthy(t74852) ? t74852 : ({ Obj* t74850 = object(2); copyInto(t74850, get(side8_40388, NM(732), SITE(46668))); t74850->put(NM(54), Value(({ Value t74851 = element(get(get(side8_40388, NM(732), SITE(46669)), NM(804), SITE(46670)), 5.0); (num(t74851) * (equal(at18_40394, TX(9)) ? 1.0 : (equal(at18_40394, TX(377)) ? 0.0 : (-1.0)))); }))); Value{t74850}; }); }); Value crew3_40396 = get(side8_40388, NM(1892), SITE(46671));
if (truthy(crew3_40396)) {
(void)(more8_40393->v = ({ Obj* t74853 = object(2); copyInto(t74853, more8_40393->v); t74853->put(NM(757), Value(true)); Value{t74853}; }));
}
if (truthy(({ const Value t74854 = get(side8_40388, NM(682), SITE(46672)); truthy(t74854) ? t74854 : get(side8_40388, NM(1900), SITE(46673)); }))) {
(void)(more8_40393->v = ({ Obj* t74855 = object(2); copyInto(t74855, more8_40393->v); t74855->put(NM(757), Value(true)); Value{t74855}; }));
}
if (truthy(({ const Value t74856 = get(E2_40389, NM(725), SITE(46674)); !truthy(t74856) ? t74856 : trim_40391->v; }))) {
{
(void)(more8_40393->v = ({ Obj* t74857 = object(2); copyInto(t74857, more8_40393->v); t74857->put(NM(725), trim_40391->v); Value{t74857}; }));
(void)(trim_40391->v = null);
}
}
(void)({ Value t74858 = trim_40391->v; if (!truthy(t74858)) { t74858 = get(E2_40389, NM(652), SITE(46675)); trim_40391->v = t74858; } t74858; });
Value ink2_40397 = trim_40391->v;
if (((!truthy(get(side8_40388, NM(125), SITE(46676))) && !truthy(get(E2_40389, NM(538), SITE(46677)))) && !truthy(get(E2_40389, NM(652), SITE(46678))))) {
(void)(trim_40391->v = null);
}
double S37_40398 = (truthy(big4_40392) ? 2048.0 : 1024.0); Value own9_40399 = ({ const Value t74860 = ({ const Value t74859 = big4_40392; !truthy(t74859) ? t74859 : get(E2_40389, NM(1359), SITE(46679)); }); !truthy(t74860) ? t74860 : Value(!truthy(get(E2_40389, NM(582), SITE(46680)))); }); double TT_40400 = (truthy(own9_40399) ? (S37_40398 * 1.5) : S37_40398); Value atlas2_40401 = ({ const Value t74861[] = {Value(S37_40398), Value(TT_40400)}; call(G.sheet5_4184, undefined, t74861, uint32_t(2)); }); Value w_40402 = get(E2_40389, NM(4), SITE(46681)); double h4_40403 = ({ Value t74863 = get(E2_40389, NM(203), SITE(46682)); Jmax(num(t74863), num(({ const Value t74862 = get(side8_40388, NM(471), SITE(46683)); truthy(t74862) ? t74862 : Value(0.0); }))); }); Value len3_40404 = get(side8_40388, NM(59), SITE(46684)); double half6_40405 = (S37_40398 / 2.0); double kS_40406 = Jmin((S37_40398 / num(add(len3_40404, Value(6.0)))), ((S37_40398 * 0.3) / ((h4_40403 * 1.06) + 4.0))); double sideY_40407 = (S37_40398 * 0.32); double tw_40408 = (S37_40398 / 3.0); double th2_40409 = (S37_40398 * 0.33); double kE_40410 = Jmin((tw_40408 / ((num(w_40402) * 1.08) + 4.0)), (th2_40409 / ((h4_40403 * 1.05) + 3.0))); Value c2_40411 = atlas2_40401;
(void)({ half6_40405; undefined; });
(void)({ const Value t74864 = c2_40411; invoke(t74864, NM(35), SITE(46685), nullptr, uint32_t(0)); });
(void)({ const Value t74865 = c2_40411; invoke(t74865, NM(180), SITE(46686), nullptr, uint32_t(0)); });
(void)({ const Value t74866 = c2_40411; ({ const Value t74867[] = {Value(0.0), Value(0.0), Value(S37_40398), Value(sideY_40407)}; invoke(t74866, NM(245), SITE(46687), t74867, uint32_t(4)); }); });
(void)({ const Value t74868 = c2_40411; invoke(t74868, NM(317), SITE(46688), nullptr, uint32_t(0)); });
(void)({ const Value t74869 = c2_40411; ({ const Value t74870[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value((3.0 * kS_40406)), Value((sideY_40407 - 3.0))}; invoke(t74869, NM(577), SITE(46689), t74870, uint32_t(6)); }); });
(void)({ const Value t74871 = side8_40388; ({ const Value t74872[] = {c2_40411, Value(kS_40406)}; invoke(t74871, NM(334), SITE(46690), t74872, uint32_t(2)); }); });
if (truthy(({ const Value t74876 = get(E2_40389, NM(582), SITE(46691)); !truthy(t74876) ? t74876 : ({ Value t74874; t74874 = ({ const Value t74875 = more8_40393->v; if (t74875.none()) goto L74873; get(t74875, NM(1902), SITE(46692)); }); L74873: t74874; }); }))) {
{
(void)({ const Value t74877 = c2_40411; ({ const Value t74878[] = {Value(kS_40406), Value(0.0), Value(0.0), Value((-kS_40406)), Value((3.0 * kS_40406)), Value((sideY_40407 - 3.0))}; invoke(t74877, NM(577), SITE(46693), t74878, uint32_t(6)); }); });
(void)({ Value t74881 = ({ const Value t74879[] = {c2_40411, ({ Obj* t74880 = object(3); copyInto(t74880, more8_40393->v); t74880->put(NM(6), body3_40390); t74880->put(NM(652), ink2_40397); Value{t74880}; })}; construct(G.Pen3_4180, t74879, uint32_t(2)); }); f519(t74881, get(more8_40393->v, NM(1902), SITE(46694)), TX(255)); });
}
}
(void)({ const Value t74882 = c2_40411; invoke(t74882, NM(40), SITE(46695), nullptr, uint32_t(0)); });
Value Ol_40412 = (truthy(({ const Value t74884 = get(E2_40389, NM(582), SITE(46697)); truthy(t74884) ? t74884 : get(E2_40389, NM(1903), SITE(46698)); })) ? null : f4823(side8_40388, h4_40403, c2_40411, S37_40398, kS_40406, (sideY_40407 - 3.0), element(({ const Value t74883 = get(E2_40389, NM(932), SITE(46696)); truthy(t74883) ? t74883 : listed({Value(17.0), Value(33.0)}); }), 1.0)));
if ((!truthy(get(E2_40389, NM(582), SITE(46699))) && !truthy(get(E2_40389, NM(1903), SITE(46700))))) {
{
(void)({ const Value t74885 = c2_40411; invoke(t74885, NM(35), SITE(46701), nullptr, uint32_t(0)); });
(void)({ const Value t74886 = TX(2636); set(c2_40411, NM(238), t74886, SITE(46702)); t74886; });
(void)({ const Value t74887 = c2_40411; ({ const Value t74888[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t74887, NM(577), SITE(46703), t74888, uint32_t(6)); }); });
Value g_40454 = ({ const Value t74889 = c2_40411; ({ const Value t74890[] = {Value(0.0), Value(0.0), Value(0.0), Value(sideY_40407)}; invoke(t74889, NM(295), SITE(46704), t74890, uint32_t(4)); }); });
(void)({ const Value t74891 = g_40454; ({ const Value t74892[] = {Value(0.0), ({ const Value t74893[] = {body3_40390}; call(G.css5_4185, undefined, t74893, uint32_t(1)); })}; invoke(t74891, NM(45), SITE(46705), t74892, uint32_t(2)); }); });
(void)({ const Value t74894 = g_40454; ({ const Value t74895[] = {Value(0.6), ({ const Value t74896[] = {body3_40390}; call(G.css5_4185, undefined, t74896, uint32_t(1)); })}; invoke(t74894, NM(45), SITE(46706), t74895, uint32_t(2)); }); });
(void)({ const Value t74897 = g_40454; ({ const Value t74898[] = {Value(1.0), ({ const Value t74899[] = {({ const Value t74900 = body3_40390; ({ const Value t74901[] = {Value(function(w4840, "", 1, {}, 2))}; invoke(t74900, NM(16), SITE(46707), t74901, uint32_t(1)); }); })}; call(G.css5_4185, undefined, t74899, uint32_t(1)); })}; invoke(t74897, NM(45), SITE(46708), t74898, uint32_t(2)); }); });
if (truthy(get(E2_40389, NM(1904), SITE(46709)))) {
{
(void)({ const Value t74903 = ({ const Value t74902[] = {get(E2_40389, NM(1904), SITE(46710))}; call(G.css5_4185, undefined, t74902, uint32_t(1)); }); set(c2_40411, NM(27), t74903, SITE(46711)); t74903; });
(void)({ const Value t74904 = c2_40411; ({ const Value t74905[] = {Value(0.0), Value(0.0), Value(S37_40398), Value(((sideY_40407 - 3.0) - (num(get(E2_40389, NM(849), SITE(46712))) * kS_40406)))}; invoke(t74904, NM(46), SITE(46713), t74905, uint32_t(4)); }); });
}
}
(void)({ const Value t74906 = g_40454; set(c2_40411, NM(27), t74906, SITE(46714)); t74906; });
double y02_40455 = (truthy(get(E2_40389, NM(614), SITE(46717))) ? ((sideY_40407 - 3.0) - (num(element(({ const Value t74907 = get(E2_40389, NM(1901), SITE(46715)); ({ const Value t74908[] = {Value((-1.0))}; invoke(t74907, NM(54), SITE(46716), t74908, uint32_t(1)); }); }), 1.0)) * kS_40406)) : 0.0);
(void)({ const Value t74909 = c2_40411; ({ const Value t74910[] = {Value(0.0), Value(y02_40455), Value(S37_40398), Value((sideY_40407 - y02_40455))}; invoke(t74909, NM(46), SITE(46718), t74910, uint32_t(4)); }); });
(void)({ const Value t74911 = c2_40411; invoke(t74911, NM(40), SITE(46719), nullptr, uint32_t(0)); });
}
}
bool hang2_40413 = (((!truthy(get(E2_40389, NM(582), SITE(46720))) && !truthy(get(E2_40389, NM(1903), SITE(46721)))) && !truthy(get(E2_40389, NM(1905), SITE(46722)))) && less(element(element(get(E2_40389, NM(1901), SITE(46723)), 0.0), 1.0), Value(45.0), 1)); Value cut3_40414 = ({ const Value t74915 = ({ const bool t74914 = (!truthy(get(E2_40389, NM(582), SITE(46724))) && !truthy(get(E2_40389, NM(1903), SITE(46725)))); !t74914 ? Value(t74914) : ({ const Value t74913 = ({ const Value t74912 = get(E2_40389, NM(614), SITE(46726)); truthy(t74912) ? t74912 : Value(hang2_40413); }); truthy(t74913) ? t74913 : get(E2_40389, NM(1905), SITE(46727)); }); }); !truthy(t74915) ? t74915 : Value(!truthy(get(E2_40389, NM(701), SITE(46728)))); });
Value feet4_40415 = Value(array()); Value note2_40416 = Value(array()); Value notef_40417 = Value(array()); Value wheels2_40418 = Value(array()); Value wheelsF_40419 = Value(array()); Value pipes_40420 = Value(array()); double kA_40421 = (truthy(({ const Value t74916 = crew3_40396; !truthy(t74916) ? t74916 : get(E2_40389, NM(582), SITE(46729)); })) ? Jmin(kE_40410, ((sideY_40407 - 2.0) / ((h4_40403 * 1.05) + 3.0))) : 0.0); double xA_40422 = (S37_40398 - tw_40408);
(void)f4841(0.0, 0.0, get(E2_40389, NM(758), SITE(46730)), null, note2_40416, undefined, xA_40422, tw_40408, sideY_40407, th2_40409, c2_40411, E2_40389, body3_40390, cut3_40414, kE_40410, kA_40421, more8_40393, ink2_40397, dusk5_40395, side8_40388, note2_40416, wheels2_40418, wheelsF_40419, pipes_40420);
(void)({ Value t74917 = get(E2_40389, NM(758), SITE(46731)); f4841(1.0, 0.0, t74917, made(SHAPE(728), {Value(1.0)}), undefined, undefined, xA_40422, tw_40408, sideY_40407, th2_40409, c2_40411, E2_40389, body3_40390, cut3_40414, kE_40410, kA_40421, more8_40393, ink2_40397, dusk5_40395, side8_40388, note2_40416, wheels2_40418, wheelsF_40419, pipes_40420); });
(void)({ Value t74918 = get(E2_40389, NM(758), SITE(46732)); f4841(2.0, 0.0, t74918, made(SHAPE(729), {Value(1.0), Value(1.0)}), undefined, undefined, xA_40422, tw_40408, sideY_40407, th2_40409, c2_40411, E2_40389, body3_40390, cut3_40414, kE_40410, kA_40421, more8_40393, ink2_40397, dusk5_40395, side8_40388, note2_40416, wheels2_40418, wheelsF_40419, pipes_40420); });
(void)f4841(0.0, 1.0, get(E2_40389, NM(387), SITE(46733)), null, notef_40417, undefined, xA_40422, tw_40408, sideY_40407, th2_40409, c2_40411, E2_40389, body3_40390, cut3_40414, kE_40410, kA_40421, more8_40393, ink2_40397, dusk5_40395, side8_40388, note2_40416, wheels2_40418, wheelsF_40419, pipes_40420);
(void)({ Value t74919 = get(E2_40389, NM(387), SITE(46734)); f4841(1.0, 1.0, t74919, made(SHAPE(730), {Value(1.0)}), undefined, undefined, xA_40422, tw_40408, sideY_40407, th2_40409, c2_40411, E2_40389, body3_40390, cut3_40414, kE_40410, kA_40421, more8_40393, ink2_40397, dusk5_40395, side8_40388, note2_40416, wheels2_40418, wheelsF_40419, pipes_40420); });
if (truthy(kA_40421)) {
(void)f4841(0.0, 0.0, get(E2_40389, NM(758), SITE(46735)), null, null, Value(true), xA_40422, tw_40408, sideY_40407, th2_40409, c2_40411, E2_40389, body3_40390, cut3_40414, kE_40410, kA_40421, more8_40393, ink2_40397, dusk5_40395, side8_40388, note2_40416, wheels2_40418, wheelsF_40419, pipes_40420);
}
if (truthy(get(E2_40389, NM(253), SITE(46736)))) {
for (Walk t74920(get(E2_40389, NM(253), SITE(46737))); t74920.next();) { Value t_40490 = t74920.now();
(void)({ const Value t74921 = pipes_40420; ({ const Value t74922[] = {t_40490}; invoke(t74921, NM(2), SITE(46738), t74922, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t74924 = ({ const Value t74923 = get(E2_40389, NM(1795), SITE(46739)); truthy(t74923) ? t74923 : get(E2_40389, NM(1050), SITE(46740)); }); truthy(t74924) ? t74924 : lengthOf(pipes_40420, SITE(46741)); }))) {
{
(void)({ const Value t74925 = c2_40411; ({ const Value t74926[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t74925, NM(577), SITE(46742), t74926, uint32_t(6)); }); });
(void)({ const Value t74927 = TX(2637); set(c2_40411, NM(27), t74927, SITE(46743)); t74927; });
(void)({ const Value t74928 = c2_40411; ({ const Value t74929[] = {Value(13.0), Value((S37_40398 - 12.0)), Value(12.0), Value(12.0)}; invoke(t74928, NM(46), SITE(46744), t74929, uint32_t(4)); }); });
(void)({ const Value t74930 = TX(2638); set(c2_40411, NM(27), t74930, SITE(46745)); t74930; });
(void)({ const Value t74931 = c2_40411; ({ const Value t74932[] = {Value(26.0), Value((S37_40398 - 12.0)), Value(12.0), Value(12.0)}; invoke(t74931, NM(46), SITE(46746), t74932, uint32_t(4)); }); });
if (truthy(({ Value t74934; t74934 = ({ const Value t74935 = get(E2_40389, NM(1795), SITE(46747)); if (t74935.none()) goto L74933; get(t74935, NM(160), SITE(46748)); }); L74933: t74934; }))) {
{
(void)({ const Value t74936 = get(get(E2_40389, NM(1795), SITE(46749)), NM(160), SITE(46750)); set(c2_40411, NM(27), t74936, SITE(46751)); t74936; });
(void)({ const Value t74937 = c2_40411; ({ const Value t74938[] = {Value(39.0), Value((S37_40398 - 12.0)), Value(12.0), Value(12.0)}; invoke(t74937, NM(46), SITE(46752), t74938, uint32_t(4)); }); });
}
}
Value g_40491 = ({ const Value t74939 = c2_40411; ({ const Value t74940[] = {Value(0.0), Value((S37_40398 - 12.0)), Value(0.0), Value(S37_40398)}; invoke(t74939, NM(295), SITE(46753), t74940, uint32_t(4)); }); });
(void)({ const Value t74941 = g_40491; ({ const Value t74942[] = {Value(0.0), TX(2639)}; invoke(t74941, NM(45), SITE(46754), t74942, uint32_t(2)); }); });
(void)({ const Value t74943 = g_40491; ({ const Value t74944[] = {Value(1.0), TX(2640)}; invoke(t74943, NM(45), SITE(46755), t74944, uint32_t(2)); }); });
(void)({ const Value t74945 = g_40491; set(c2_40411, NM(27), t74945, SITE(46756)); t74945; });
(void)({ const Value t74946 = c2_40411; ({ const Value t74947[] = {Value(0.0), Value((S37_40398 - 12.0)), Value(12.0), Value(12.0)}; invoke(t74946, NM(46), SITE(46757), t74947, uint32_t(4)); }); });
Value g1_40492 = ({ const Value t74948 = c2_40411; ({ const Value t74949[] = {Value(0.0), Value((S37_40398 - 12.0)), Value(0.0), Value(S37_40398)}; invoke(t74948, NM(295), SITE(46758), t74949, uint32_t(4)); }); });
(void)({ const Value t74950 = g1_40492; ({ const Value t74951[] = {Value(0.0), TX(2641)}; invoke(t74950, NM(45), SITE(46759), t74951, uint32_t(2)); }); });
(void)({ const Value t74952 = g1_40492; ({ const Value t74953[] = {Value(0.42), TX(2642)}; invoke(t74952, NM(45), SITE(46760), t74953, uint32_t(2)); }); });
(void)({ const Value t74954 = g1_40492; ({ const Value t74955[] = {Value(0.58), TX(2643)}; invoke(t74954, NM(45), SITE(46761), t74955, uint32_t(2)); }); });
(void)({ const Value t74956 = g1_40492; ({ const Value t74957[] = {Value(1.0), TX(2644)}; invoke(t74956, NM(45), SITE(46762), t74957, uint32_t(2)); }); });
(void)({ const Value t74958 = g1_40492; set(c2_40411, NM(27), t74958, SITE(46763)); t74958; });
(void)({ const Value t74959 = c2_40411; ({ const Value t74960[] = {Value(52.0), Value((S37_40398 - 12.0)), Value(12.0), Value(12.0)}; invoke(t74959, NM(46), SITE(46764), t74960, uint32_t(4)); }); });
Value g2_40493 = ({ const Value t74961 = c2_40411; ({ const Value t74962[] = {Value(0.0), Value((S37_40398 - 12.0)), Value(0.0), Value(S37_40398)}; invoke(t74961, NM(295), SITE(46765), t74962, uint32_t(4)); }); });
(void)({ const Value t74963 = g2_40493; ({ const Value t74964[] = {Value(0.0), TX(2645)}; invoke(t74963, NM(45), SITE(46766), t74964, uint32_t(2)); }); });
(void)({ const Value t74965 = g2_40493; ({ const Value t74966[] = {Value(0.5), TX(2646)}; invoke(t74965, NM(45), SITE(46767), t74966, uint32_t(2)); }); });
(void)({ const Value t74967 = g2_40493; ({ const Value t74968[] = {Value(1.0), TX(2647)}; invoke(t74967, NM(45), SITE(46768), t74968, uint32_t(2)); }); });
(void)({ const Value t74969 = g2_40493; set(c2_40411, NM(27), t74969, SITE(46769)); t74969; });
(void)({ const Value t74970 = c2_40411; ({ const Value t74971[] = {Value(65.0), Value((S37_40398 - 12.0)), Value(12.0), Value(12.0)}; invoke(t74970, NM(46), SITE(46770), t74971, uint32_t(4)); }); });
}
}
Box* hood_40424 = box(null);
if (truthy(Ol_40412)) {
{

double m3_40495 = (num(len3_40404) * 0.3);
{ double q2_40498 = m3_40495;
for (; ({ double t74973 = q2_40498; (t74973 < (num(len3_40404) * 0.7)); }); (void)(q2_40498 = (q2_40498 + 2.0))) {
if (({ Value t74974 = f4849(q2_40498, Ol_40412, len3_40404); less(t74974, add(f4849(m3_40495, Ol_40412, len3_40404), Value(0.5)), 1); })) {
(void)(m3_40495 = q2_40498);
}
} }

while ((({ double t74975 = m3_40495; (t74975 > (num(len3_40404) * 0.12)); }) && (f4850(m3_40495, Ol_40412, len3_40404) < 0.32))) {
(void)(m3_40495 = (m3_40495 - 2.0));
}
while ((({ double t74976 = m3_40495; (t74976 > (num(len3_40404) * 0.1)); }) && (f4850(m3_40495, Ol_40412, len3_40404) > 0.26))) {
(void)(m3_40495 = (m3_40495 - 2.0));
}
(void)(hood_40424->v = made(SHAPE(731), {({ const Value t74980 = ({ Value t74978; t74978 = ({ const Value t74979 = get(E2_40389, NM(1359), SITE(46771)); if (t74979.none()) goto L74977; get(t74979, NM(265), SITE(46772)); }); L74977: t74978; }); truthy(t74980) ? t74980 : Value(m3_40495); })}));
}
}
Value Hd_40425 = ({ const Value t74981 = hood_40424->v; !truthy(t74981) ? t74981 : get(E2_40389, NM(1359), SITE(46773)); }); Value Lh_40426 = (truthy(hood_40424->v) ? add(get(hood_40424->v, NM(265), SITE(46774)), Value(14.0)) : Value(0.0)); double zH_40427 = (num(len3_40404) - num(Lh_40426)); Value HB_40428 = (truthy(own9_40399) ? listed({Value(0.0), Value(S37_40398), Value(1400.0), Value((S37_40398 / 2.0))}) : listed({Value((tw_40408 * 2.0)), Value((sideY_40407 + th2_40409)), Value(tw_40408), Value(th2_40409)})); double kH_40429 = ({ double t74984 = ({ Value t74982 = element(HB_40428, 2.0); (num(t74982) / ((num(w_40402) * 1.04) + 4.0)); }); Jmin(t74984, ({ Value t74983 = element(HB_40428, 3.0); (num(t74983) / num(add(Lh_40426, Value(8.0)))); })); }); Value xH_40430 = ({ Value t74985 = element(HB_40428, 0.0); add(t74985, Value((num(element(HB_40428, 2.0)) / 2.0))); }); double yH_40431 = (num(({ Value t74986 = element(HB_40428, 1.0); add(t74986, element(HB_40428, 3.0)); })) - 3.0); Value uH_40432 = Value(function(w4851, "uH", 1, {xH_40430, Value(kH_40429), Value(S37_40398), Value(yH_40431), Value(zH_40427), Value(TT_40400)}, 2)); Value wideH_40434 = Value(function(w4853, "wideH", 1, {Value(zH_40427), E2_40389, w_40402, len3_40404, Ol_40412}, 2)); Value form2_40435 = Value(array());
if (truthy(Hd_40425)) {
{
(void)({ const Value t74987 = c2_40411; invoke(t74987, NM(35), SITE(46775), nullptr, uint32_t(0)); });
(void)({ const Value t74988 = c2_40411; ({ const Value t74989[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t74988, NM(577), SITE(46776), t74989, uint32_t(6)); }); });
(void)({ const Value t74990 = c2_40411; invoke(t74990, NM(180), SITE(46777), nullptr, uint32_t(0)); });
(void)({ const Value t74991 = c2_40411; ({ Arr* t74992 = array(1); spread(t74992, HB_40428); const Value t74992r = invoke(t74991, NM(245), SITE(46778), t74992->a, uint32_t(t74992->n)); keep(t74992); t74992r; }); });
(void)({ const Value t74993 = c2_40411; invoke(t74993, NM(317), SITE(46779), nullptr, uint32_t(0)); });
(void)({ const Value t74994 = c2_40411; ({ const Value t74995[] = {Value(kH_40429), Value(0.0), Value(0.0), Value((-kH_40429)), xH_40430, Value(yH_40431)}; invoke(t74994, NM(577), SITE(46780), t74995, uint32_t(6)); }); });
Value P15_40508 = ({ const Value t74996[] = {c2_40411, ({ Obj* t74997 = object(3); copyInto(t74997, more8_40393->v); t74997->put(NM(6), body3_40390); t74997->put(NM(652), ink2_40397); Value{t74997}; })}; construct(G.Pen3_4180, t74996, uint32_t(2)); });
(void)({ const Value t74998 = null; set(get(P15_40508, NM(143), SITE(46781)), NM(225), t74998, SITE(46782)); t74998; });
if (truthy(own9_40399)) {
(void)({ const Value t74999 = form2_40435; set(get(P15_40508, NM(143), SITE(46783)), NM(409), t74999, SITE(46784)); t74999; });
}
if (truthy(({ const Value t75000 = trim_40391->v; !truthy(t75000) ? t75000 : get(E2_40389, NM(538), SITE(46785)); }))) {
(void)({ Value t75002 = get(P15_40508, NM(164), SITE(46786)); ({ const Value t75001 = trim_40391->v; set(t75002, NM(6), t75001, SITE(46787)); t75001; }); });
}
(void)({ Value t75004; t75004 = ({ const Value t75005 = get(E2_40389, NM(1359), SITE(46788)); const Value t75006 = get(t75005, NM(334), SITE(46789)); if (t75006.none()) goto L75003; ({ const Value t75007[] = {P15_40508, Lh_40426, wideH_40434}; call(t75006, t75005, t75007, uint32_t(3)); }); }); L75003: t75004; });
(void)({ const Value t75008 = c2_40411; invoke(t75008, NM(40), SITE(46790), nullptr, uint32_t(0)); });
}
}
Value wide0_40437 = (truthy(({ const Value t75011 = own9_40399; !truthy(t75011) ? t75011 : Hd_40425; })) ? ({ const Value t75009 = global(NM(175), SITE(46791)); ({ const Value t75010[] = {made(SHAPE(12), {Value((std::ceil(num(Lh_40426)) + 2.0))}), Value(function(w4855, "", 2, {wideH_40434, Lh_40426, Value(zH_40427), E2_40389, w_40402, len3_40404, Ol_40412}, 2))}; invoke(t75009, NM(131), SITE(46792), t75010, uint32_t(2)); }); }) : null); Value wideOf4_40438 = ({ const Value t75014 = wide0_40437; !truthy(t75014) ? t75014 : ({ const Value t75012 = wide0_40437; ({ const Value t75013[] = {Value(function(w4856, "", 2, {wide0_40437}, 2))}; invoke(t75012, NM(16), SITE(46793), t75013, uint32_t(1)); }); }); }); Value liftH_40439 = (!truthy(wideOf4_40438) ? null : Value(function(w4857, "", 2, {Lh_40426, wideOf4_40438, form2_40435, E2_40389}, 2)));
Value lid6_40440 = null; Box* topH_40441 = box(null); double lineAt_40442 = 0.0;
if (truthy(liftH_40439)) {
{
double xN_40528 = 1424.0; double wN_40529 = (S37_40398 - xN_40528); double kN_40530 = ({ double t75015 = (wN_40529 / ((num(w_40402) * 1.04) + 4.0)); Jmin(t75015, (((S37_40398 / 2.0) - 6.0) / num(add(Lh_40426, Value(8.0))))); }); double cN_40531 = (xN_40528 + (wN_40529 / 2.0)); double yN_40532 = (TT_40400 - 3.0); double hN_40533 = std::ceil((num(add(Lh_40426, Value(8.0))) * kN_40530)); Value im_40534 = ({ const Value t75016 = c2_40411; ({ const Value t75017[] = {Value(wN_40529), Value((S37_40398 / 2.0))}; invoke(t75016, NM(829), SITE(46794), t75017, uint32_t(2)); }); }); Value D10_40535 = get(im_40534, NM(596), SITE(46795));
(void)({ const Value t75018 = D10_40535; ({ const Value t75019[] = {Value(255.0)}; invoke(t75018, NM(182), SITE(46796), t75019, uint32_t(1)); }); });
{ double i_40543 = 0.0;
for (; ({ double t75021 = i_40543; less(Value(t75021), lengthOf(D10_40535, SITE(46797)), 0); }); (void)(i_40543 = (i_40543 + 4.0))) {
(void)({ double t75024 = i_40543; ({ const double t75023 = ({ const double t75022 = 128.0; put(D10_40535, Value((i_40543 + 1.0)), Value(t75022)); t75022; }); put(D10_40535, Value(t75024), Value(t75023)); t75023; }); });
} }
double nx_40536 = std::ceil((wN_40529 / 2.0)); Value l_40537 = ({ const Value t75025[] = {Value(((nx_40536 + 2.0) * (hN_40533 + 2.0)))}; construct(global(NM(549), SITE(46798)), t75025, uint32_t(1)); });
{ double j_40544 = 0.0;
for (; (j_40544 < (hN_40533 + 2.0)); (j_40544 = (j_40544 + 1.0))) {
{ double i_40545 = 0.0;
for (; (i_40545 < (nx_40536 + 2.0)); (i_40545 = (i_40545 + 1.0))) {
(void)({ double t75031 = ({ double t75029 = (j_40544 * (nx_40536 + 2.0)); (t75029 + i_40545); }); ({ const Value t75030 = ({ const Value t75028[] = {Value(((i_40545 - 1.0) / kN_40530)), Value(((j_40544 - 1.0) / kN_40530))}; call(liftH_40439, undefined, t75028, uint32_t(2)); }); put(l_40537, Value(t75031), t75030); t75030; }); });
} }
} }

{ double j_40551 = 1.0;
for (; (j_40551 <= hN_40533); (j_40551 = (j_40551 + 1.0))) {
{ double i_40552 = 1.0;
for (; (i_40552 <= nx_40536); (i_40552 = (i_40552 + 1.0))) {
{
double q2_40553 = ({ double t75034 = (j_40551 * (nx_40536 + 2.0)); (t75034 + i_40552); }); double a3_40554 = ((({ Value t75035 = element(l_40537, (q2_40553 + 1.0)); (num(t75035) - num(element(l_40537, (q2_40553 - 1.0)))); }) * kN_40530) / 2.0); double b_40555 = ((({ Value t75036 = element(l_40537, ((q2_40553 + nx_40536) + 2.0)); (num(t75036) - num(element(l_40537, ((q2_40553 - nx_40536) - 2.0)))); }) * kN_40530) / 2.0); double Y_40556 = Jround((((S37_40398 / 2.0) - 3.0) - (j_40551 - 1.0))); double X_40557 = (i_40552 - 1.0);
if (((Y_40556 < 0.0) || (Y_40556 >= (S37_40398 / 2.0)))) {
continue;
}
if ((((cN_40531 - xN_40528) + X_40557) < wN_40529)) {
(void)f4858((std::floor((wN_40529 / 2.0)) + X_40557), Y_40556, a3_40554, b_40555, wN_40529, D10_40535);
}
if (truthy(({ const double t75037 = X_40557; !truthy(t75037) ? Value(t75037) : Value((((wN_40529 / 2.0) - X_40557) >= 0.0)); }))) {
(void)f4858((std::floor((wN_40529 / 2.0)) - X_40557), Y_40556, (-a3_40554), b_40555, wN_40529, D10_40535);
}
}
} }
} }
(void)({ const Value t75038 = c2_40411; ({ const Value t75039[] = {im_40534, Value(xN_40528), Value(S37_40398)}; invoke(t75038, NM(602), SITE(46799), t75039, uint32_t(3)); }); });
double k_40539 = (kN_40530 / kH_40429);
(void)(lid6_40440 = listed({Value(((cN_40531 - (num(xH_40430) * k_40539)) / S37_40398)), Value(((yN_40532 - (yH_40431 * k_40539)) / TT_40400)), Value(k_40539), Value(k_40539)}));
Box* z0_40540 = box(Value((num(len3_40404) - num(get(hood_40424->v, NM(265), SITE(46800))))));
while ((less(z0_40540->v, Value((zH_40427 + 1.0)), 1) && (({ Value t75040 = f4852(Value((num(z0_40540->v) - 3.0)), Ol_40412, len3_40404); (num(t75040) - num(f4852(z0_40540->v, Ol_40412, len3_40404))); }) < 0.9))) {
(z0_40540->v = Value((num(z0_40540->v) - 1.0)));
}
(void)(lineAt_40442 = num(z0_40540->v));
double n3_40541 = (std::floor((num(len3_40404) - num(z0_40540->v))) - 1.0);
Box* a2_40542 = box(({ const Value t75041 = global(NM(175), SITE(46801)); ({ const Value t75042[] = {made(SHAPE(12), {Value((n3_40541 + 1.0))}), Value(function(w4859, "", 2, {Ol_40412, Value(reinterpret_cast<uint64_t>(z0_40540), 0)}, 2))}; invoke(t75041, NM(131), SITE(46802), t75042, uint32_t(2)); }); }));
{ double p_40560 = 0.0;
for (; (p_40560 < 2.0); (p_40560 = (p_40560 + 1.0))) {
(void)(a2_40542->v = ({ const Value t75044 = a2_40542->v; ({ const Value t75045[] = {Value(function(w4860, "", 2, {Value(n3_40541), Value(reinterpret_cast<uint64_t>(a2_40542), 0)}, 2))}; invoke(t75044, NM(16), SITE(46803), t75045, uint32_t(1)); }); }));
} }
(void)(topH_40441->v = Value(function(w4861, "topH", 1, {Value(reinterpret_cast<uint64_t>(z0_40540), 0), Value(n3_40541), Value(zH_40427), Ol_40412, Value(reinterpret_cast<uint64_t>(a2_40542), 0)}, 2)));
}
}
if (truthy(({ const Value t75049 = ({ const Value t75048 = ({ const Value t75047 = ({ const Value t75046 = Ol_40412; !truthy(t75046) ? t75046 : Value(!equal(get(E2_40389, NM(1906), SITE(46804)), Value(0.0))); }); !truthy(t75047) ? t75047 : Value(!truthy(get(E2_40389, NM(614), SITE(46805)))); }); !truthy(t75048) ? t75048 : Value(!truthy(get(E2_40389, NM(1907), SITE(46806)))); }); !truthy(t75049) ? t75049 : Value(less(element(element(get(E2_40389, NM(1901), SITE(46807)), 0.0), 1.0), Value(45.0), 0)); }))) {
{
Value d_40571 = ({ const Value t75050 = get(E2_40389, NM(1906), SITE(46808)); truthy(t75050) ? t75050 : Value(11.0); }); Value over24_40574 = ({ const Value t75051 = get(E2_40389, NM(849), SITE(46809)); truthy(t75051) ? t75051 : Value(90.0); }); Value runs5_40575 = listed({Value(array())}); Value P05_40576 = ({ const Value t75052 = trim_40391->v; truthy(t75052) ? t75052 : body3_40390; }); double wide4_40577 = std::ceil(((num(len3_40404) * 0.5) * kS_40406)); double y02_40578 = Jmax(0.0, std::floor(((sideY_40407 - 3.0) - ((h4_40403 * 1.06) * kS_40406)))); Value seen2_40579 = get(({ const Value t75053 = c2_40411; ({ const Value t75054[] = {Value(0.0), Value(y02_40578), Value(wide4_40577), Value((std::ceil(((sideY_40407 - 3.0) - ((num(over24_40574) - 4.0) * kS_40406))) - y02_40578))}; invoke(t75053, NM(601), SITE(46810), t75054, uint32_t(4)); }); }), NM(596), SITE(46811));
{ double z_40589 = (num(len3_40404) * 0.02);
for (; ({ double t75056 = z_40589; (t75056 < (num(len3_40404) * 0.48)); }); (void)(z_40589 = (z_40589 + 2.0))) {
{
Value y_40590 = f4863(z_40589, E2_40389, Ol_40412, len3_40404); double k_40591 = (({ Value t75057 = f4863((z_40589 + 5.0), E2_40389, Ol_40412, len3_40404); (num(t75057) - num(f4863((z_40589 - 5.0), E2_40389, Ol_40412, len3_40404))); }) / 10.0);
if ((less(y_40590, add(over24_40574, Value(1.0)), 1) && (k_40591 > 0.13))) {
(void)({ const Value t75060 = ({ const Value t75058 = runs5_40575; ({ const Value t75059[] = {Value((-1.0))}; invoke(t75058, NM(54), SITE(46812), t75059, uint32_t(1)); }); }); ({ const Value t75061[] = {listed({Value(z_40589), y_40590, Value(((num(d_40571) * f4862(z_40589, E2_40389)) * Jhypot(1.0, k_40591)))})}; invoke(t75060, NM(2), SITE(46813), t75061, uint32_t(1)); }); });
} else {
if (truthy(lengthOf(({ const Value t75062 = runs5_40575; ({ const Value t75063[] = {Value((-1.0))}; invoke(t75062, NM(54), SITE(46814), t75063, uint32_t(1)); }); }), SITE(46815)))) {
(void)({ const Value t75064 = runs5_40575; ({ const Value t75065[] = {Value(array())}; invoke(t75064, NM(2), SITE(46816), t75065, uint32_t(1)); }); });
}
}
}
} }
(void)({ const Value t75066 = c2_40411; invoke(t75066, NM(35), SITE(46817), nullptr, uint32_t(0)); });
(void)({ const Value t75067 = c2_40411; ({ const Value t75068[] = {Value(kS_40406), Value(0.0), Value(0.0), Value((-kS_40406)), Value((3.0 * kS_40406)), Value((sideY_40407 - 3.0))}; invoke(t75067, NM(577), SITE(46818), t75068, uint32_t(6)); }); });
for (Walk t75069(runs5_40575); t75069.next();) { Value l_40592 = t75069.now();
if (less(lengthOf(l_40592, SITE(46819)), Value(6.0), 1)) {
{
const Value t75072 = listOf(({ const Value t75070 = l_40592; ({ const Value t75071[] = {Value((-1.0))}; invoke(t75070, NM(54), SITE(46820), t75071, uint32_t(1)); }); })); Value z_40593 = element(t75072, 0.0); Value y_40594 = element(t75072, 1.0); Value v_40595 = element(t75072, 2.0);
(void)({ const Value t75073 = l_40592; ({ const Value t75074[] = {listed({add(z_40593, Value(7.0)), f4852(add(z_40593, Value(7.0)), Ol_40412, len3_40404), Value((num(v_40595) * 0.8))})}; invoke(t75073, NM(2), SITE(46821), t75074, uint32_t(1)); }); });
Value col_40596 = P05_40576;
{ double i_40597 = 0.0;
for (; ({ double t75076 = i_40597; (t75076 < (num(lengthOf(l_40592, SITE(46822))) - 1.0)); }); (i_40597 = (i_40597 + 1.0))) {
{
const Value t75077 = listOf(element(l_40592, i_40597)); Value a2_40598 = element(t75077, 0.0); Value b_40599 = element(t75077, 1.0); Value e_40600 = element(t75077, 2.0); const Value t75078 = listOf(element(l_40592, (i_40597 + 1.0))); Value a1_40601 = element(t75078, 0.0); Value b1_40602 = element(t75078, 1.0); Value e1_40603 = element(t75078, 2.0); double lo_40604 = ({ double t75079 = (num(b_40599) - num(e_40600)); Jmax(t75079, num(add(over24_40574, Value(0.5)))); }); double lo1_40605 = ({ double t75080 = (num(b1_40602) - num(e1_40603)); Jmax(t75080, num(add(over24_40574, Value(0.5)))); });
(void)(col_40596 = ({ const Value t75081 = f4864(a2_40598, (lo_40604 - 2.0), sideY_40407, kS_40406, y02_40578, wide4_40577, seen2_40579, P05_40576); truthy(t75081) ? t75081 : col_40596; }));
(void)({ const Value t75083 = ({ const Value t75082[] = {col_40596}; call(G.css5_4185, undefined, t75082, uint32_t(1)); }); set(c2_40411, NM(27), t75083, SITE(46823)); t75083; });
(void)({ const Value t75084 = c2_40411; invoke(t75084, NM(180), SITE(46824), nullptr, uint32_t(0)); });
(void)({ const Value t75085 = c2_40411; ({ const Value t75086[] = {a2_40598, add(b_40599, Value(3.0))}; invoke(t75085, NM(187), SITE(46825), t75086, uint32_t(2)); }); });
(void)({ const Value t75087 = c2_40411; ({ const Value t75088[] = {add(a1_40601, Value(0.4)), add(b1_40602, Value(3.0))}; invoke(t75087, NM(186), SITE(46826), t75088, uint32_t(2)); }); });
(void)({ const Value t75089 = c2_40411; ({ const Value t75090[] = {add(a1_40601, Value(0.4)), Value(lo1_40605)}; invoke(t75089, NM(186), SITE(46827), t75090, uint32_t(2)); }); });
(void)({ const Value t75091 = c2_40411; ({ const Value t75092[] = {a2_40598, Value(lo_40604)}; invoke(t75091, NM(186), SITE(46828), t75092, uint32_t(2)); }); });
(void)({ const Value t75093 = c2_40411; invoke(t75093, NM(185), SITE(46829), nullptr, uint32_t(0)); });
(void)({ const Value t75094 = c2_40411; invoke(t75094, NM(182), SITE(46830), nullptr, uint32_t(0)); });
}
} }
}
}
}
(void)({ const Value t75095 = c2_40411; invoke(t75095, NM(40), SITE(46831), nullptr, uint32_t(0)); });
}
}
Value V5_40445 = Value(array()); Value put7_40446 = Value(function(w4868, "put7", 5, {V5_40445, len3_40404}, 2));
if (truthy(get(E2_40389, NM(1903), SITE(46832)))) {
{
}
} else {
if (truthy(get(E2_40389, NM(582), SITE(46833)))) {
{
double X_40616 = ((num(w_40402) * 0.54) + 1.0); double Y_40617 = (h4_40403 * 1.04);

if (!truthy(crew3_40396)) {
{
(void)f4869(Value((num(len3_40404) * 0.42)), 0.0, 1.0, X_40616, Y_40617, put7_40446, V5_40445, len3_40404, tw_40408, kE_40410, S37_40398, sideY_40407, th2_40409, TT_40400);
(void)f4869(Value((num(len3_40404) * 0.58)), 1.0, (-1.0), X_40616, Y_40617, put7_40446, V5_40445, len3_40404, tw_40408, kE_40410, S37_40398, sideY_40407, th2_40409, TT_40400);
}
} else {
{
Value J4_40632 = get(element(crew3_40396, 0.0), NM(755), SITE(46834)); double grip_40633 = ({ Value t75096 = element(get(element(get(J4_40632, NM(617), SITE(46835)), 0.0), NM(620), SITE(46836)), 0.0); (num(t75096) - num(get(side8_40388, NM(131), SITE(46837)))); }); double hip_40634 = ({ Value t75097 = element(get(J4_40632, NM(606), SITE(46838)), 0.0); (num(t75097) - num(get(side8_40388, NM(131), SITE(46839)))); });
(void)f4869(({ const Value t75098[] = {Value((hip_40634 - 17.0)), Value(3.0), len3_40404}; call(G.clamp4_260, undefined, t75098, uint32_t(3)); }), 0.0, 1.0, X_40616, Y_40617, put7_40446, V5_40445, len3_40404, tw_40408, kE_40410, S37_40398, sideY_40407, th2_40409, TT_40400);
(void)f4869(Value((grip_40633 + 1.5)), 1.0, (-1.0), X_40616, Y_40617, put7_40446, V5_40445, len3_40404, tw_40408, kE_40410, S37_40398, sideY_40407, th2_40409, TT_40400);
double z_40635 = (grip_40633 - 1.0); Value a2_40637 = listed({Value((-X_40616)), Value(0.0), Value(z_40635)}); Value b_40638 = listed({Value(X_40616), Value(0.0), Value(z_40635)}); Value d_40639 = listed({Value(X_40616), Value(Y_40617), Value(z_40635)}); Value e_40640 = listed({Value((-X_40616)), Value(Y_40617), Value(z_40635)});
for (Walk t75099(listed({a2_40637, b_40638, d_40639, a2_40637, d_40639, e_40640})); t75099.next();) { Value p_40642 = t75099.now();
(void)({ Value t75100 = f4871(p_40642, xA_40422, tw_40408, kA_40421, S37_40398, sideY_40407, TT_40400); f4868(p_40642, t75100, Value(6.0), Value(0.0), listed({Value(0.0), Value(0.0), Value((-1.0))}), V5_40445, len3_40404); });
}
}
}
Value l_40619 = listed({listed({Value(0.0), Value(0.0), Value(0.0)}), listed({Value(0.0), Value(0.0), len3_40404}), listed({Value(0.0), Value(Y_40617), len3_40404}), listed({Value(0.0), Value(0.0), Value(0.0)}), listed({Value(0.0), Value(Y_40617), len3_40404}), listed({Value(0.0), Value(Y_40617), Value(0.0)})});
for (Walk t75101(l_40619); t75101.next();) { Value p_40643 = t75101.now();
(void)({ Value t75103 = ({ Value t75102 = element(p_40643, 2.0); f4866(t75102, element(p_40643, 1.0), kS_40406, S37_40398, sideY_40407, TT_40400); }); f4868(p_40643, t75103, Value(7.0), Value(0.0), listed({Value(1.0), Value(0.0), Value(0.0)}), V5_40445, len3_40404); });
}
if (truthy(({ const Value t75104[] = {({ Value t75106; t75106 = ({ const Value t75107 = more8_40393->v; if (t75107.none()) goto L75105; get(t75107, NM(1902), SITE(46840)); }); L75105: t75106; })}; call(G.has3_883, undefined, t75104, uint32_t(1)); }))) {
{
Value T6_40644 = listed({Value((tw_40408 * 2.0)), Value((sideY_40407 + th2_40409)), Value((tw_40408 - 6.0))});
(void)({ const Value t75108[] = {get(more8_40393->v, NM(1902), SITE(46841)), c2_40411, T6_40644, ({ const Value t75109[] = {c2_40411, ({ Obj* t75110 = object(3); copyInto(t75110, more8_40393->v); t75110->put(NM(6), body3_40390); t75110->put(NM(652), ink2_40397); Value{t75110}; })}; construct(G.Pen3_4180, t75109, uint32_t(2)); })}; call(G.paintLoad_6991, undefined, t75108, uint32_t(4)); });
(void)({ const Value t75111[] = {get(more8_40393->v, NM(1902), SITE(46842)), put7_40446, ({ Arr* t75112 = array(3); spread(t75112, T6_40644); t75112->push(Value(S37_40398)); t75112->push(Value(TT_40400)); Value{t75112}; })}; call(G.haul_6992, undefined, t75111, uint32_t(3)); });
}
}
}
} else {
{
Value O2_40645 = Ol_40412; Value W9_40646 = Value(function(w4872, "W9", 1, {E2_40389}, 2)); Value shut3_40647 = ({ const Value t75118 = ({ const Value t75115 = ({ const Value t75114 = ({ const Value t75113 = get(side8_40388, NM(125), SITE(46843)); !truthy(t75113) ? t75113 : Value(!truthy(get(E2_40389, NM(614), SITE(46844)))); }); !truthy(t75114) ? t75114 : Value(!truthy(get(E2_40389, NM(1907), SITE(46845)))); }); !truthy(t75115) ? t75115 : Value(!truthy(get(E2_40389, NM(1905), SITE(46846)))); }); !truthy(t75118) ? t75118 : Value(!truthy(({ const Value t75116 = get(side8_40388, NM(597), SITE(46847)); ({ const Value t75117[] = {Value(function(w4873, "", 1, {E2_40389, len3_40404}, 2))}; invoke(t75116, NM(56), SITE(46848), t75117, uint32_t(1)); }); }))); }); Value sill3_40648 = (truthy(shut3_40647) ? element(({ const Value t75121 = ({ const Value t75119 = global(NM(175), SITE(46849)); ({ const Value t75120[] = {made(SHAPE(12), {Value(24.0)}), Value(function(w4874, "", 2, {O2_40645, len3_40404}, 2))}; invoke(t75119, NM(131), SITE(46850), t75120, uint32_t(2)); }); }); ({ const Value t75122[] = {Value(function(w4875, "", 2, {}, 2))}; invoke(t75121, NM(68), SITE(46851), t75122, uint32_t(1)); }); }), 6.0) : Value(0.0)); Value base11_40649 = (truthy(shut3_40647) ? Value(Jmin(num(element(element(get(E2_40389, NM(1901), SITE(46852)), 0.0), 1.0)), Jmax(12.0, num(sill3_40648)))) : element(element(get(E2_40389, NM(1901), SITE(46853)), 0.0), 1.0)); Value roof6_40650 = element(({ const Value t75123 = get(E2_40389, NM(1901), SITE(46854)); ({ const Value t75124[] = {Value((-1.0))}; invoke(t75123, NM(54), SITE(46855), t75124, uint32_t(1)); }); }), 1.0); Value bay4_40651 = ({ Value t75126; t75126 = ({ const Value t75127 = get(E2_40389, NM(1907), SITE(46856)); if (t75127.none()) goto L75125; get(t75127, NM(7), SITE(46857)); }); L75125: t75126; }); Value xs_40652 = listed({Value(0.0), Value(0.003), Value(0.01), Value(0.022), Value(0.04), Value(0.06)});
{ double i_40692 = 1.0;
for (; (i_40692 < 36.0); (i_40692 = (i_40692 + 1.0))) {
(void)({ const Value t75129 = xs_40652; ({ const Value t75130[] = {Value((0.06 + ((0.88 * i_40692) / 36.0)))}; invoke(t75129, NM(2), SITE(46858), t75130, uint32_t(1)); }); });
} }
(void)({ const Value t75131 = xs_40652; ({ const Value t75132[] = {Value(0.94), Value(0.96), Value(0.978), Value(0.99), Value(0.997), Value(1.0)}; invoke(t75131, NM(2), SITE(46859), t75132, uint32_t(6)); }); });
Value tub_40653 = get(E2_40389, NM(1908), SITE(46860));
if (truthy(tub_40653)) {
{
Value b_40693 = ({ const Value t75133 = get(E2_40389, NM(131), SITE(46861)); truthy(t75133) ? t75133 : Value(0.0); });
for (Walk t75134(listed({Value((num(element(get(tub_40653, NM(139), SITE(46862)), 0.0)) - 0.6)), add(element(get(tub_40653, NM(139), SITE(46863)), 0.0), Value(0.6)), Value((num(element(get(tub_40653, NM(139), SITE(46864)), 1.0)) - 0.6)), add(element(get(tub_40653, NM(139), SITE(46865)), 1.0), Value(0.6))})); t75134.next();) { Value z_40694 = t75134.now();
(void)({ const Value t75135 = xs_40652; ({ const Value t75136[] = {Value(({ double t75137 = (num(z_40694) - num(b_40693)); (t75137 / (num(len3_40404) - num(b_40693))); }))}; invoke(t75135, NM(2), SITE(46866), t75136, uint32_t(1)); }); });
}
(void)({ const Value t75138 = xs_40652; ({ const Value t75139[] = {Value(function(w4876, "", 2, {}, 2))}; invoke(t75138, NM(68), SITE(46867), t75139, uint32_t(1)); }); });
}
}
if (truthy(liftH_40439)) {
{
Value b_40697 = ({ const Value t75140 = get(E2_40389, NM(131), SITE(46868)); truthy(t75140) ? t75140 : Value(0.0); }); Value l_40698 = Value(array());
{ double z_40699 = (zH_40427 + 2.0);
for (; ({ double t75143 = z_40699; (t75143 < (num(len3_40404) - 6.0)); }); (void)(z_40699 = ({ double t75141 = z_40699; (t75141 + ((z_40699 < (zH_40427 + 34.0)) ? 2.5 : 5.0)); }))) {
(void)({ const Value t75144 = l_40698; ({ const Value t75145[] = {Value(({ double t75146 = (z_40699 - num(b_40697)); (t75146 / (num(len3_40404) - num(b_40697))); }))}; invoke(t75144, NM(2), SITE(46869), t75145, uint32_t(1)); }); });
} }
for (Walk t75147(l_40698); t75147.next();) { Value u_40700 = t75147.now();
if (truthy(({ const Value t75148 = xs_40652; ({ const Value t75149[] = {Value(function(w4877, "", 1, {u_40700}, 2))}; invoke(t75148, NM(331), SITE(46870), t75149, uint32_t(1)); }); }))) {
(void)({ const Value t75150 = xs_40652; ({ const Value t75151[] = {u_40700}; invoke(t75150, NM(2), SITE(46871), t75151, uint32_t(1)); }); });
}
}
(void)({ const Value t75152 = xs_40652; ({ const Value t75153[] = {Value(function(w4878, "", 2, {}, 2))}; invoke(t75152, NM(68), SITE(46872), t75153, uint32_t(1)); }); });
}
}

Box* hem_40655 = box(null);
if (truthy(({ const Value t75154 = shut3_40647; !truthy(t75154) ? t75154 : Value(!truthy(get(E2_40389, NM(846), SITE(46873)))); }))) {
{
double b_40709 = 1000000000.0;
{ double z_40710 = 1.0;
for (; (z_40710 < 18.0); (z_40710 = (z_40710 + 1.0))) {
(void)(b_40709 = ({ double t75160 = b_40709; Jmin(t75160, num(element(({ const Value t75156 = O2_40645; ({ const Value t75157[] = {({ Value t75159 = ({ const Value t75158 = get(E2_40389, NM(131), SITE(46874)); truthy(t75158) ? t75158 : Value(0.0); }); add(t75159, Value(z_40710)); })}; invoke(t75156, NM(54), SITE(46875), t75157, uint32_t(1)); }); }), 1.0))); }));
} }
(void)(hem_40655->v = listed({add(({ const Value t75161 = get(E2_40389, NM(131), SITE(46876)); truthy(t75161) ? t75161 : Value(0.0); }), Value(18.0)), Value(Jmax(num(base11_40649), b_40709))}));
}
}
double M7_40656 = 12.0; Value TOP16_40657 = (truthy(liftH_40439) ? row({0.97, 0.94, 0.91, 0.88, 0.85, 0.82, 0.79, 0.76, 0.73, 0.7, 0.67, 0.64, 0.61, 0.58, 0.55, 0.52, 0.49, 0.46, 0.43, 0.4, 0.37, 0.34, 0.31, 0.28, 0.25, 0.22, 0.19, 0.16, 0.13, 0.1, 0.07, 0.035, 0.0}) : (truthy(get(E2_40389, NM(1908), SITE(46877))) ? listed({Value(0.9), Value(0.86), Value(0.5), Value(0.0)}) : listed({Value(0.86), Value(0.62), Value(0.32), Value(0.0)}))); Value back0_40658 = ({ const Value t75162 = get(E2_40389, NM(131), SITE(46878)); truthy(t75162) ? t75162 : Value(0.0); }); Value ring7_40660 = ({ const Value t75163 = xs_40652; ({ const Value t75164[] = {Value(function(w4881, "", 1, {back0_40658, len3_40404, E2_40389, Value(M7_40656), W9_40646, TOP16_40657, tub_40653, O2_40645, Value(reinterpret_cast<uint64_t>(topH_40441), 0), base11_40649, Value(reinterpret_cast<uint64_t>(hem_40655), 0), roof6_40650, bay4_40651}, 2))}; invoke(t75163, NM(16), SITE(46879), t75164, uint32_t(1)); }); });
Value n3_40662 = lengthOf(ring7_40660, SITE(46880)); Value m3_40663 = lengthOf(element(ring7_40660, 0.0), SITE(46881)); Value nor_40664 = ({ const Value t75165 = ring7_40660; ({ const Value t75166[] = {Value(function(w4883, "", 2, {ring7_40660, n3_40662, m3_40663, Value(M7_40656)}, 2))}; invoke(t75165, NM(16), SITE(46882), t75166, uint32_t(1)); }); });
const Value t75168 = listOf(({ const Value t75167 = get(E2_40389, NM(932), SITE(46883)); truthy(t75167) ? t75167 : listed({Value(17.0), Value(33.0)}); })); Value pz_40665 = element(t75168, 0.0); Value py2_40666 = element(t75168, 1.0);
Value open11_40668 = ({ const Value t75169 = get(side8_40388, NM(597), SITE(46884)); ({ const Value t75170[] = {Value(function(w4888, "", 1, {E2_40389, len3_40404}, 2))}; invoke(t75169, NM(53), SITE(46885), t75170, uint32_t(1)); }); });
Value face7_40670 = Value(function(w4891, "face7", 9, {open11_40668, E2_40389, tub_40653, len3_40404, w_40402, big4_40392, side8_40388, Value(reinterpret_cast<uint64_t>(trim_40391), 0), bay4_40651, Hd_40425, Value(zH_40427), uH_40432, put7_40446, pz_40665, py2_40666, V5_40445, Value(tw_40408), Value(kE_40410), Value(S37_40398), Value(sideY_40407), Value(th2_40409), Value(TT_40400), Value(kS_40406)}, 2));
if ((!truthy(lengthOf(open11_40668, SITE(46886))) && !truthy(get(side8_40388, NM(305), SITE(46887))))) {
{ double i_40778 = 0.0;
for (; less(Value(i_40778), n3_40662, 0); (i_40778 = (i_40778 + 1.0))) {
{ double j_40779 = 1.0;
for (; (j_40779 < M7_40656); (j_40779 = (j_40779 + 1.0))) {
{
const Value t75174 = listOf(({ Value t75173 = element(ring7_40660, i_40778); element(t75173, j_40779); })); Value x_40780 = element(t75174, 0.0); Value y_40781 = element(t75174, 1.0); Value z_40782 = element(t75174, 2.0);
if (less(x_40780, Value(1.0), 1)) {
(void)({ Value t75183 = element(nor_40664, i_40778); double t75184 = j_40779; ({ const Value t75182 = ({ const Value t75175[] = {listed({Value(1.0), ({ const Value t75176[] = {Value((({ Value t75177 = f4901(Value((num(y_40781) - 2.0)), z_40782, W9_40646, E2_40389, len3_40404); (num(t75177) - num(f4901(add(y_40781, Value(2.0)), z_40782, W9_40646, E2_40389, len3_40404))); }) / 4.0)), Value((-2.0)), Value(2.0)}; call(G.clamp4_260, undefined, t75176, uint32_t(3)); }), Value(({ Value t75181 = ({ const Value t75178[] = {Value((({ Value t75179 = f4901(y_40781, Value((num(z_40782) - 2.0)), W9_40646, E2_40389, len3_40404); (num(t75179) - num(f4901(y_40781, add(z_40782, Value(2.0)), W9_40646, E2_40389, len3_40404))); }) / 4.0)), Value((-2.0)), Value(2.0)}; call(G.clamp4_260, undefined, t75178, uint32_t(3)); }); (num(t75181) - (truthy(i_40778) ? (({ double t75180 = i_40778; (t75180 == (num(n3_40662) - 1.0)); }) ? (-0.3) : 0.0) : 0.3)); }))})}; call(G.norm2_4188, undefined, t75175, uint32_t(1)); }); put(t75183, Value(t75184), t75182); t75182; }); });
}
}
} }
} }
}
Value X__40672 = Value(function(w4903, "X_", 2, {W9_40646, E2_40389, len3_40404}, 2)); Value skin4_40673 = (truthy(({ const Value t75187 = lengthOf(open11_40668, SITE(46890)); truthy(t75187) ? t75187 : get(side8_40388, NM(305), SITE(46891)); })) ? null : ({ const Value t75185[] = {made(SHAPE(732), {W9_40646, X__40672, Value(function(w4904, "plan", 1, {E2_40389, len3_40404}, 2)), len3_40404, back0_40658, base11_40649, roof6_40650, ({ const Value t75186 = get(E2_40389, NM(849), SITE(46888)); truthy(t75186) ? t75186 : Value(90.0); }), get(E2_40389, NM(1890), SITE(46889))})}; call(G.seams_7754, undefined, t75185, uint32_t(1)); })); Value kind3_40674 = Value(array());
if (truthy(skin4_40673)) {
{ double i_40790 = 0.0;
for (; ({ double t75189 = i_40790; (t75189 < (num(n3_40662) - 1.0)); }); (i_40790 = (i_40790 + 1.0))) {
{
Value a2_40791 = ({ Value t75190 = element(nor_40664, i_40790); element(t75190, (num(m3_40663) - 1.0)); }); Value b_40792 = ({ Value t75191 = element(nor_40664, (i_40790 + 1.0)); element(t75191, (num(m3_40663) - 1.0)); }); Value N9_40793 = ({ const Value t75192[] = {listed({Value(0.0), ({ Value t75193 = element(a2_40791, 1.0); add(t75193, element(b_40792, 1.0)); }), ({ Value t75194 = element(a2_40791, 2.0); add(t75194, element(b_40792, 2.0)); })})}; call(G.norm2_4188, undefined, t75192, uint32_t(1)); }); double y_40794 = (num(({ Value t75197 = element(({ Value t75195 = element(ring7_40660, i_40790); element(t75195, (num(m3_40663) - 1.0)); }), 1.0); add(t75197, element(({ Value t75196 = element(ring7_40660, (i_40790 + 1.0)); element(t75196, (num(m3_40663) - 1.0)); }), 1.0)); })) / 2.0); bool over24_40795 = less(Value(y_40794), add(({ const Value t75198 = get(E2_40389, NM(849), SITE(46892)); truthy(t75198) ? t75198 : Value(90.0); }), Value(3.0)), 1);
(void)({ const Value t75199 = kind3_40674; ({ const Value t75200[] = {Value((({ double t75204 = (-num(element(N9_40793, 2.0))); less(Value(t75204), (over24_40795 ? ({ const Value t75202 = get(E2_40389, NM(605), SITE(46893)); truthy(t75202) ? t75202 : Value(0.2); }) : ({ const Value t75203 = get(E2_40389, NM(462), SITE(46894)); truthy(t75203) ? t75203 : Value(0.5); })), 1); }) ? 1.0 : ((less(element(N9_40793, 2.0), Value((over24_40795 ? 0.16 : 0.5)), 1) && (({ Value t75201 = element(N9_40793, 2.0); less(t75201, Value((num(element(N9_40793, 1.0)) * 0.9)), 1); }) || over24_40795)) ? 2.0 : 0.0)))}; invoke(t75199, NM(2), SITE(46895), t75200, uint32_t(1)); }); });
}
} }
}
if (truthy(({ const Value t75205 = skin4_40673; !truthy(t75205) ? t75205 : tub_40653; }))) {
{
{ double i_40796 = 0.0;
for (; ({ double t75207 = i_40796; (t75207 < (num(n3_40662) - 1.0)); }); (i_40796 = (i_40796 + 1.0))) {
if ((({ Value t75208 = f4902(Value(i_40796), ring7_40660); less(t75208, Value((num(element(get(tub_40653, NM(139), SITE(46896)), 0.0)) - 3.0)), 1); }) && ({ Value t75209 = f4902(Value(i_40796), ring7_40660); less(t75209, add(element(get(tub_40653, NM(139), SITE(46897)), 1.0), Value(3.0)), 0); }))) {
(void)({ const double t75210 = 0.0; put(kind3_40674, Value(i_40796), Value(t75210)); t75210; });
}
} }
}
}
if (truthy(skin4_40673)) {
{
Value e_40797 = ({ const Value t75211 = kind3_40674; ({ const Value t75212[] = {Value(0.0)}; invoke(t75211, NM(383), SITE(46898), t75212, uint32_t(1)); }); }); Value g_40798 = ({ const Value t75213 = kind3_40674; ({ const Value t75214[] = {Value(1.0), e_40797}; invoke(t75213, NM(383), SITE(46899), t75214, uint32_t(2)); }); });
if (((less(e_40797, Value(0.0), 1) && less(g_40798, Value(0.0), 1)) && ({ Value t75215 = f4902(g_40798, ring7_40660); less(t75215, Value((num(len3_40404) / 2.0)), 0); }))) {
{ double i_40799 = 0.0;
for (; less(Value(i_40799), e_40797, 0); (i_40799 = (i_40799 + 1.0))) {
{
Value a2_40800 = ({ Value t75217 = element(nor_40664, i_40799); element(t75217, (num(m3_40663) - 1.0)); }); Value b_40801 = ({ Value t75218 = element(nor_40664, (i_40799 + 1.0)); element(t75218, (num(m3_40663) - 1.0)); }); Value N9_40802 = ({ const Value t75219[] = {listed({Value(0.0), ({ Value t75220 = element(a2_40800, 1.0); add(t75220, element(b_40801, 1.0)); }), ({ Value t75221 = element(a2_40800, 2.0); add(t75221, element(b_40801, 2.0)); })})}; call(G.norm2_4188, undefined, t75219, uint32_t(1)); });
if (({ double t75223 = (-num(element(N9_40802, 2.0))); less(Value(t75223), ({ const Value t75222 = get(E2_40389, NM(462), SITE(46900)); truthy(t75222) ? t75222 : Value(0.6); }), 0); })) {
(void)({ const double t75224 = 0.0; put(kind3_40674, Value(i_40799), Value(t75224)); t75224; });
}
}
} }
}
}
}
if (truthy(liftH_40439)) {
{

double i_40804 = (num(n3_40662) - 1.0);
while (((i_40804 > 0.0) && ({ Value t75225 = f4902(Value(i_40804), ring7_40660); less(t75225, Value((num(len3_40404) - (num(get(hood_40424->v, NM(265), SITE(46901))) * 0.55))), 1); }))) {
(i_40804 = (i_40804 - 1.0));
}
while ((((i_40804 > 0.0) && !f4905(i_40804, skin4_40673, kind3_40674, nor_40664, m3_40663, ring7_40660, E2_40389)) && less(f4902(Value(i_40804), ring7_40660), Value((zH_40427 - 6.0)), 1))) {
(i_40804 = (i_40804 - 1.0));
}
(void)({ Value t75229 = hood_40424->v; ({ const double t75228 = ({ double t75227 = ({ Value t75226 = f4902(Value((i_40804 + 1.0)), ring7_40660); Jmax(num(t75226), (lineAt_40442 + 4.0)); }); (t75227 - (num(len3_40404) - num(get(hood_40424->v, NM(265), SITE(46902))))); }); set(t75229, NM(209), Value(t75228), SITE(46903)); t75228; }); });
for (Walk t75230(ring7_40660); t75230.next();) { Value l_40810 = t75230.now();
{ double j_40811 = (M7_40656 + 1.0);
for (; less(Value(j_40811), m3_40663, 0); (j_40811 = (j_40811 + 1.0))) {
if (({ Value t75232 = element(element(l_40810, j_40811), 2.0); less(t75232, Value((num(f4902(Value((i_40804 + 1.0)), ring7_40660)) - 0.1)), 1); })) {
(void)({ const Value t75233 = element(l_40810, j_40811); const Value t75234 = Value(1.0); const Value t75235 = element(t75233, t75234); const Value t75236 = add(t75235, ({ const Value t75237[] = {element(element(l_40810, j_40811), 0.0), Value((num(element(element(l_40810, j_40811), 2.0)) - zH_40427))}; call(liftH_40439, undefined, t75237, uint32_t(2)); })); put(t75233, t75234, t75236); t75236; });
}
} }
}
}
}


if (truthy(skin4_40673)) {
{
Value us_40845 = ({ const Value t75238 = xs_40652; ({ const Value t75239[] = {Value(function(w4920, "", 1, {back0_40658, len3_40404}, 2))}; invoke(t75238, NM(16), SITE(46904), t75239, uint32_t(1)); }); }); Value edge7_40846 = Value(function(w4921, "edge7", 1, {n3_40662, us_40845, kind3_40674, Hd_40425, Value(zH_40427), own9_40399, bay4_40651, skin4_40673, O2_40645, len3_40404, Value(reinterpret_cast<uint64_t>(topH_40441), 0), base11_40649, E2_40389, Value(reinterpret_cast<uint64_t>(hem_40655), 0), roof6_40650}, 2));
(void)({ const Value t75240 = get(skin4_40673, NM(13), SITE(46905)); set(edge7_40846, NM(471), t75240, SITE(46906)); t75240; });
Value Y_40847 = ({ const Value t75241 = global(NM(175), SITE(46907)); ({ const Value t75242[] = {made(SHAPE(12), {Value((std::ceil((num(roof6_40650) - num(base11_40649))) + 1.0))}), Value(function(w4922, "", 2, {base11_40649}, 2))}; invoke(t75241, NM(131), SITE(46908), t75242, uint32_t(2)); }); }); Value fst_40849 = f4923(1.0, Y_40847, len3_40404, back0_40658, base11_40649, O2_40645, topH_40441, E2_40389, hem_40655, roof6_40650, bay4_40651); Value lst_40850 = f4923((-1.0), Y_40847, len3_40404, back0_40658, base11_40649, O2_40645, topH_40441, E2_40389, hem_40655, roof6_40650, bay4_40651);
Value joints_40852 = Value(array());
{ double i_40875 = 1.0;
for (; ({ double t75244 = i_40875; (t75244 < (num(n3_40662) - 1.0)); }); (i_40875 = (i_40875 + 1.0))) {
if (((({ Value t75245 = element(us_40845, i_40875); less(t75245, Value((num(len3_40404) / 2.0)), 0); }) && ({ Value t75246 = element(kind3_40674, i_40875); !equal(t75246, element(kind3_40674, (i_40875 - 1.0))); })) && equal(({ Value t75247 = element(kind3_40674, i_40875); add(t75247, element(kind3_40674, (i_40875 - 1.0))); }), Value(1.0)))) {
(void)({ const Value t75248 = joints_40852; ({ const Value t75249[] = {listed({element(({ Value t75250 = element(ring7_40660, i_40875); element(t75250, (num(m3_40663) - 1.0)); }), 1.0), Value((truthy(element(kind3_40674, i_40875)) ? (-1.0) : 1.0))})}; invoke(t75248, NM(2), SITE(46909), t75249, uint32_t(1)); }); });
}
} }
(void)({ const Value t75251[] = {c2_40411, made(SHAPE(733), {get(side8_40388, NM(125), SITE(46910)), Value(S37_40398), Value(std::floor((sideY_40407 + (2.0 * th2_40409)))), made(SHAPE(734), {Value(kS_40406), Value((3.0 * kS_40406)), Value((sideY_40407 - 3.0))}), len3_40404, base11_40649, ({ const Value t75252 = get(E2_40389, NM(849), SITE(46911)); truthy(t75252) ? t75252 : Value(90.0); }), body3_40390, trim_40391->v, ({ const Value t75254 = ({ const Value t75253 = get(E2_40389, NM(538), SITE(46912)); truthy(t75253) ? t75253 : get(E2_40389, NM(849), SITE(46913)); }); truthy(t75254) ? t75254 : Value(90.0); }), edge7_40846, f4925(fst_40849, base11_40649), f4925(lst_40850, base11_40649), ({ const Value t75255 = get(E2_40389, NM(932), SITE(46914)); truthy(t75255) ? t75255 : listed({Value(17.0), Value(33.0)}); }), ({ const Value t75256 = get(E2_40389, NM(128), SITE(46915)); truthy(t75256) ? t75256 : Value(array()); }), joints_40852, (truthy(get(E2_40389, NM(846), SITE(46916))) ? Value(function(w4927, "", 1, {E2_40389, O2_40645}, 2)) : (truthy(hem_40655->v) ? Value(function(w4928, "", 1, {O2_40645, Value(reinterpret_cast<uint64_t>(hem_40655), 0)}, 2)) : null)), listed({made(SHAPE(735), {Value(kE_40410), Value(((sideY_40407 + th2_40409) - 2.0)), Value((tw_40408 / 2.0)), Value(1.0), listed({Value((tw_40408 / 2.0)), Value((tw_40408 * 1.5)), Value((tw_40408 * 2.5))}), get(skin4_40673, NM(758), SITE(46917)), Value(function(w4929, "wide", 1, {X__40672, skin4_40673, W9_40646, E2_40389, len3_40404}, 2))}), made(SHAPE(735), {Value(kE_40410), Value(((sideY_40407 + (2.0 * th2_40409)) - 2.0)), Value((tw_40408 / 2.0)), Value((-1.0)), listed({Value((tw_40408 / 2.0)), Value((tw_40408 * 1.5))}), get(skin4_40673, NM(387), SITE(46918)), Value(function(w4930, "wide", 1, {X__40672, skin4_40673, W9_40646, E2_40389, len3_40404}, 2))})})})}; call(G.weld_7756, undefined, t75251, uint32_t(2)); });
for (Walk t75257(({ const Value t75258 = get(E2_40389, NM(1909), SITE(46919)); truthy(t75258) ? t75258 : Value(array()); })); t75257.next();) { Value g_40880 = t75257.now();
{
(void)({ const Value t75259 = c2_40411; ({ const Value t75260[] = {Value(kS_40406), Value(0.0), Value(0.0), Value((-kS_40406)), Value((3.0 * kS_40406)), Value((sideY_40407 - 3.0))}; invoke(t75259, NM(577), SITE(46920), t75260, uint32_t(6)); }); });
(void)({ const Value t75263 = ({ const Value t75261[] = {({ const Value t75262[] = {get(g_40880, NM(160), SITE(46921)), body3_40390}; call(G.ruby_942, undefined, t75262, uint32_t(2)); })}; call(G.css5_4185, undefined, t75261, uint32_t(1)); }); set(c2_40411, NM(27), t75263, SITE(46922)); t75263; });
(void)({ const Value t75264 = c2_40411; invoke(t75264, NM(180), SITE(46923), nullptr, uint32_t(0)); });
for (Walk t75265(get(g_40880, NM(54), SITE(46924))); t75265.next();) { const Value t75266 = listOf(t75265.now()); Value z_40881 = element(t75266, 0.0); Value y_40882 = element(t75266, 1.0);
(void)({ const Value t75267 = c2_40411; ({ const Value t75268[] = {z_40881, y_40882}; invoke(t75267, NM(186), SITE(46925), t75268, uint32_t(2)); }); });
}
(void)({ const Value t75269 = c2_40411; invoke(t75269, NM(185), SITE(46926), nullptr, uint32_t(0)); });
(void)({ const Value t75270 = c2_40411; invoke(t75270, NM(182), SITE(46927), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const Value t75271 = trim_40391->v; !truthy(t75271) ? t75271 : get(E2_40389, NM(1001), SITE(46928)); }))) {
{
{ double e_40883 = 1.0;
for (; ({ double t75273 = e_40883; less(Value(t75273), lengthOf(get(E2_40389, NM(1001), SITE(46929)), SITE(46930)), 0); }); (e_40883 = (e_40883 + 1.0))) {
if (less(element(({ Value t75274 = get(E2_40389, NM(1001), SITE(46931)); element(t75274, e_40883); }), 1.0), Value(60.0), 0)) {
{
const Value t75276 = listOf(({ Value t75275 = get(E2_40389, NM(1001), SITE(46932)); element(t75275, (e_40883 - 1.0)); })); Value z0_40884 = element(t75276, 0.0); Value x02_40885 = element(t75276, 1.0); const Value t75278 = listOf(({ Value t75277 = get(E2_40389, NM(1001), SITE(46933)); element(t75277, e_40883); })); Value z1_40886 = element(t75278, 0.0); Value x12_40887 = element(t75278, 1.0); double L5_40888 = ({ double t75279 = (num(z1_40886) - num(z0_40884)); Jhypot(t75279, (num(x12_40887) - num(x02_40885))); }); double N9_40889 = std::floor((L5_40888 / 9.0)); double dz_40890 = ((num(z1_40886) - num(z0_40884)) / L5_40888); double dx_40891 = ((num(x12_40887) - num(x02_40885)) / L5_40888);
{ double q2_40900 = 0.0;
for (; (q2_40900 < N9_40889); (q2_40900 = (q2_40900 + 1.0))) {
for (Walk t75281(listed({Value(1.0), Value((-1.0))})); t75281.next();) { Value s2_40901 = t75281.now();
{
Value a2_40902 = listed({add(z0_40884, Value((dz_40890 * ((q2_40900 * 9.0) + 2.0)))), add(x02_40885, Value((dx_40891 * ((q2_40900 * 9.0) + 2.0))))}); Value b_40903 = listed({add(element(a2_40902, 0.0), Value((dz_40890 * 5.0))), add(element(a2_40902, 1.0), Value((dx_40891 * 5.0)))}); Value l_40904 = ({ const Value t75282 = listed({listed({a2_40902, Value((-1.2))}), listed({b_40903, Value((-1.2))}), listed({b_40903, Value(1.2)}), listed({a2_40902, Value(1.2)})}); ({ const Value t75283[] = {Value(function(w4933, "", 1, {Value(dx_40891), Value(dz_40890), s2_40901, n3_40662, m3_40663, Value(M7_40656), ring7_40660}, 2))}; invoke(t75282, NM(16), SITE(46934), t75283, uint32_t(1)); }); }); Value g_40905 = s2_40901;
for (Walk t75284((less(g_40905, Value(0.0), 1) ? listed({Value(0.0), Value(2.0), Value(1.0), Value(0.0), Value(3.0), Value(2.0)}) : listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)}))); t75284.next();) { Value i_40910 = t75284.now();
(void)({ Value t75285 = element(l_40904, i_40910); Value t75286 = listed({Value((18.0 / S37_40398)), Value(((S37_40398 - 6.0) / TT_40400))}); f4868(t75285, t75286, Value(0.0), Value(0.0), listed({Value(0.0), Value(1.0), Value(0.0)}), V5_40445, len3_40404); });
}
}
}
} }
}
}
} }
}
}
Value flip4_40677 = Value(function(w4934, "flip4", 1, {}, 2));
for (Walk t75287(listed({Value(1.0), Value((-1.0))})); t75287.next();) { Value sx_40912 = t75287.now();
{
Value q2_40913 = (less(sx_40912, Value(0.0), 1) ? Value(function(w4935, "", 1, {}, 2)) : flip4_40677);
{ double i_40915 = 0.0;
for (; ({ double t75289 = i_40915; (t75289 < (num(n3_40662) - 1.0)); }); (i_40915 = (i_40915 + 1.0))) {
{ double j_40916 = 0.0;
for (; ({ double t75291 = j_40916; (t75291 < (num(m3_40663) - 1.0)); }); (j_40916 = (j_40916 + 1.0))) {
{
Value l_40917 = listed({listed({Value(i_40915), Value(j_40916)}), listed({Value(i_40915), Value((j_40916 + 1.0))}), listed({Value((i_40915 + 1.0)), Value((j_40916 + 1.0))}), listed({Value((i_40915 + 1.0)), Value(j_40916)})});
if (truthy(skin4_40673)) {
(void)({ Value t75294 = ({ const Value t75292 = l_40917; ({ const Value t75293[] = {Value(function(w4936, "", 1, {q2_40913, ring7_40660, nor_40664}, 2))}; invoke(t75292, NM(16), SITE(46935), t75293, uint32_t(1)); }); }); double t75295 = i_40915; f4913(t75294, sx_40912, t75295, j_40916, trim_40391, E2_40389, kind3_40674, M7_40656, tub_40653, skin4_40673, own9_40399, zH_40427, bay4_40651, Hd_40425, uH_40432, put7_40446, V5_40445, len3_40404, kS_40406, S37_40398, sideY_40407, TT_40400, tw_40408, kE_40410, th2_40409); });
} else {
(void)({ Arr* t75296 = array(3); spread(t75296, ({ const Value t75297 = l_40917; ({ const Value t75298[] = {Value(function(w4937, "", 1, {q2_40913, ring7_40660}, 2))}; invoke(t75297, NM(16), SITE(46936), t75298, uint32_t(1)); }); })); spread(t75296, ({ const Value t75299 = l_40917; ({ const Value t75300[] = {Value(function(w4938, "", 1, {q2_40913, nor_40664}, 2))}; invoke(t75299, NM(16), SITE(46937), t75300, uint32_t(1)); }); })); t75296->push(sx_40912); const Value t75296r = call(face7_40670, undefined, t75296->a, uint32_t(t75296->n)); keep(t75296); t75296r; });
}
}
} }
} }
if (truthy(({ const Value t75301 = own9_40399; !truthy(t75301) ? t75301 : Hd_40425; }))) {
{
{ double i_40924 = 0.0;
for (; ({ double t75303 = i_40924; (t75303 < (num(n3_40662) - 1.0)); }); (i_40924 = (i_40924 + 1.0))) {
if (less(f4902(Value(i_40924), ring7_40660), Value(zH_40427), 1)) {
{ double j_40925 = (M7_40656 - 2.0);
for (; (j_40925 < (M7_40656 + 2.0)); (j_40925 = (j_40925 + 1.0))) {
{
Value l_40926 = ({ const Value t75305 = listed({listed({Value(i_40924), Value(j_40925)}), listed({Value(i_40924), Value((j_40925 + 1.0))}), listed({Value((i_40924 + 1.0)), Value((j_40925 + 1.0))}), listed({Value((i_40924 + 1.0)), Value(j_40925)})}); ({ const Value t75306[] = {Value(function(w4939, "", 1, {q2_40913, ring7_40660, nor_40664}, 2))}; invoke(t75305, NM(16), SITE(46938), t75306, uint32_t(1)); }); });
(void)f4906(l_40926, Value(0.0), sx_40912, undefined, E2_40389, trim_40391, bay4_40651, Hd_40425, zH_40427, uH_40432, put7_40446, V5_40445, len3_40404, kS_40406, S37_40398, sideY_40407, TT_40400, tw_40408, kE_40410, th2_40409);
}
} }
}
} }
}
}
for (Walk t75307(listed({listed({Value(0.0), Value(0.0), Value((-1.0))}), listed({Value((num(n3_40662) - 1.0)), Value(1.0), Value(1.0)})})); t75307.next();) { const Value t75308 = listOf(t75307.now()); Value i_40930 = element(t75308, 0.0); Value r_40931 = element(t75308, 1.0); Value dir_40932 = element(t75308, 2.0);
{ double j_40933 = 0.0;
for (; ({ double t75310 = j_40933; (t75310 < (num(m3_40663) - 1.0)); }); (j_40933 = (j_40933 + 1.0))) {
{
Value a2_40934 = ({ const Value t75311[] = {({ Value t75312 = element(ring7_40660, i_40930); element(t75312, j_40933); })}; call(q2_40913, undefined, t75311, uint32_t(1)); }); Value b_40935 = ({ const Value t75313[] = {({ Value t75314 = element(ring7_40660, i_40930); element(t75314, (j_40933 + 1.0)); })}; call(q2_40913, undefined, t75313, uint32_t(1)); }); Value e_40936 = listed({Value(0.0), element(b_40935, 1.0), element(a2_40934, 2.0)}); Value g_40937 = listed({Value(0.0), element(a2_40934, 1.0), element(a2_40934, 2.0)}); Value l_40939 = listed({a2_40934, b_40935, e_40936, a2_40934, e_40936, g_40937}); bool bent2_40940 = less(({ const Value t75315[] = {get(E2_40389, NM(483), SITE(46939)), Value((truthy(i_40930) ? 1.0 : 0.0))}; call(G.line4_4187, undefined, t75315, uint32_t(2)); }), Value(0.975), 0); Value na_40941 = ({ const Value t75316[] = {({ Value t75317 = element(nor_40664, i_40930); element(t75317, j_40933); })}; call(q2_40913, undefined, t75316, uint32_t(1)); }); Value nb_40942 = ({ const Value t75318[] = {({ Value t75319 = element(nor_40664, i_40930); element(t75319, (j_40933 + 1.0)); })}; call(q2_40913, undefined, t75318, uint32_t(1)); });
if (((num(sx_40912) * num(dir_40932)) > 0.0)) {
(void)({ const Value t75320 = l_40939; invoke(t75320, NM(222), SITE(46940), nullptr, uint32_t(0)); });
}
for (Walk t75321(l_40939); t75321.next();) { Value p_40944 = t75321.now();
(void)({ Value t75323 = f4940(p_40944, r_40931, tw_40408, kE_40410, S37_40398, sideY_40407, th2_40409, TT_40400); double t75324 = (truthy(r_40931) ? 2.0 : 1.0); f4868(p_40944, t75323, Value(0.0), Value(t75324), ((bent2_40940 && equal(p_40944, a2_40934)) ? na_40941 : ((bent2_40940 && equal(p_40944, b_40935)) ? nb_40942 : ({ const Value t75322[] = {listed({Value((num(element(p_40944, 0.0)) * 0.004)), Value(0.0), dir_40932})}; call(G.norm2_4188, undefined, t75322, uint32_t(1)); }))), V5_40445, len3_40404); });
}
}
} }
}
{ double i_40945 = 0.0;
for (; ({ double t75326 = i_40945; (t75326 < (num(n3_40662) - 1.0)); }); (i_40945 = (i_40945 + 1.0))) {
{
Value a2_40946 = ({ const Value t75327[] = {element(element(ring7_40660, i_40945), 0.0)}; call(q2_40913, undefined, t75327, uint32_t(1)); }); Value b_40947 = ({ const Value t75328[] = {element(element(ring7_40660, (i_40945 + 1.0)), 0.0)}; call(q2_40913, undefined, t75328, uint32_t(1)); }); Value l_40948 = listed({a2_40946, b_40947, listed({Value(0.0), element(b_40947, 1.0), element(b_40947, 2.0)}), a2_40946, listed({Value(0.0), element(b_40947, 1.0), element(b_40947, 2.0)}), listed({Value(0.0), element(a2_40946, 1.0), element(a2_40946, 2.0)})});
if (less(sx_40912, Value(0.0), 0)) {
(void)({ const Value t75329 = l_40948; invoke(t75329, NM(222), SITE(46941), nullptr, uint32_t(0)); });
}
double wall6_40949 = (({ double t75333 = std::fabs(({ Value t75331 = element(b_40947, 1.0); (num(t75331) - num(element(a2_40946, 1.0))); })); (t75333 > (std::fabs(({ Value t75332 = element(b_40947, 2.0); (num(t75332) - num(element(a2_40946, 2.0))); })) * 0.8)); }) ? (({ double t75330 = i_40945; (t75330 < (num(n3_40662) / 2.0)); }) ? 1.0 : 2.0) : 0.0);
for (Walk t75334(l_40948); t75334.next();) { Value p_40950 = t75334.now();
if (truthy(wall6_40949)) {
(void)({ Value t75336 = ({ Value t75335 = ((wall6_40949 == 2.0) ? Value((-num(element(p_40950, 0.0)))) : element(p_40950, 0.0)); f4867(t75335, element(p_40950, 1.0), Value((wall6_40949 - 1.0)), tw_40408, kE_40410, S37_40398, sideY_40407, th2_40409, TT_40400); }); f4868(p_40950, t75336, Value(0.0), Value(wall6_40949), listed({Value(0.0), Value(0.0), Value(((wall6_40949 == 2.0) ? 1.0 : (-1.0)))}), V5_40445, len3_40404); });
} else {
(void)({ Value t75337 = listed({Value(0.0), Value(0.0)}); f4868(p_40950, t75337, Value(4.0), Value(0.0), listed({Value(0.0), Value((-1.0)), Value(0.0)}), V5_40445, len3_40404); });
}
}
}
} }
}
}
if (truthy(({ const Value t75338 = shut3_40647; !truthy(t75338) ? t75338 : get(E2_40389, NM(846), SITE(46942)); }))) {
{
double last4_40951 = num(({ const Value t75339 = global(NM(14), SITE(46943)); ({ Arr* t75340 = array(2); t75340->push(add(back0_40658, Value(38.0))); spread(t75340, ({ const Value t75341 = get(side8_40388, NM(597), SITE(46944)); ({ const Value t75342[] = {Value(function(w4941, "", 1, {}, 2))}; invoke(t75341, NM(16), SITE(46945), t75342, uint32_t(1)); }); })); const Value t75340r = invoke(t75339, NM(252), SITE(46946), t75340->a, uint32_t(t75340->n)); keep(t75340); t75340r; }); }));
{ double i_40953 = 0.0;
for (; (({ double t75344 = i_40953; (t75344 < (num(n3_40662) - 1.0)); }) && less(element(element(element(ring7_40660, i_40953), 0.0), 2.0), Value(last4_40951), 0)); (i_40953 = (i_40953 + 1.0))) {
{
const Value t75345 = listOf(listed({element(element(ring7_40660, i_40953), 0.0), element(element(ring7_40660, (i_40953 + 1.0)), 0.0)})); Value a2_40954 = element(t75345, 0.0); Value b_40955 = element(t75345, 1.0); double g_40956 = ({ Value t75346 = element(b_40955, 2.0); (num(t75346) - num(element(a2_40954, 2.0))); }); Value v_40957 = ({ const Value t75347[] = {listed({Value(0.0), Value((-g_40956)), Value((({ Value t75348 = element(b_40955, 1.0); (num(t75348) - num(element(a2_40954, 1.0))); }) - 0.2))})}; call(G.norm2_4188, undefined, t75347, uint32_t(1)); }); Value l_40958 = listed({listed({Value((-num(element(a2_40954, 0.0)))), element(a2_40954, 1.0), element(a2_40954, 2.0)}), a2_40954, b_40955, listed({Value((-num(element(b_40955, 0.0)))), element(b_40955, 1.0), element(b_40955, 2.0)})});
for (Walk t75349(listed({Value(2.0), Value(1.0), Value(0.0), Value(3.0), Value(2.0), Value(0.0)})); t75349.next();) { Value e_40959 = t75349.now();
(void)({ Value t75351 = element(l_40958, e_40959); f4868(t75351, ({ Value t75350 = element(element(l_40958, e_40959), 0.0); f4867(t75350, element(element(l_40958, e_40959), 1.0), Value(0.0), tw_40408, kE_40410, S37_40398, sideY_40407, th2_40409, TT_40400); }), Value(0.0), Value(1.0), v_40957, V5_40445, len3_40404); });
}
}
} }
}
}
(void)({ const Value t75352 = get(side8_40388, NM(597), SITE(46947)); ({ const Value t75353[] = {Value(function(w4942, "", 1, {len3_40404, E2_40389, wheelsF_40419, wheels2_40418, w_40402, skin4_40673, X__40672, big4_40392, feet4_40415, put7_40446, W9_40646, V5_40445, Value(kS_40406), Value(S37_40398), Value(sideY_40407), Value(TT_40400)}, 2))}; invoke(t75352, NM(21), SITE(46948), t75353, uint32_t(1)); }); });
if (truthy(get(E2_40389, NM(1907), SITE(46949)))) {
for (Walk t75354(get(get(E2_40389, NM(1907), SITE(46950)), NM(751), SITE(46951))); t75354.next();) { Value p_40992 = t75354.now();
for (Walk t75355((truthy(get(p_40992, NM(54), SITE(46952))) ? listed({Value(1.0), Value((-1.0))}) : listed({Value(1.0)}))); t75355.next();) { Value m4_40993 = t75355.now();
{
double X_40994 = (num(({ const Value t75356 = get(p_40992, NM(54), SITE(46953)); truthy(t75356) ? t75356 : Value(0.0); })) * num(m4_40993)); const Value t75357 = listOf(get(p_40992, NM(4), SITE(46954))); Value w0_40995 = element(t75357, 0.0); Value w1_40996 = element(t75357, 1.0); Value l_40997 = get(p_40992, NM(49), SITE(46955)); Value tex3_40999 = Value(function(w4949, "tex3", 1, {Value(kS_40406), Value(S37_40398), Value(sideY_40407), Value(TT_40400)}, 2));
if (truthy(get(p_40992, NM(158), SITE(46956)))) {
{
Value rings4_41011 = ({ const Value t75358 = l_40997; ({ const Value t75359[] = {Value(function(w4950, "", 2, {l_40997, Value(X_40994), w0_40995, p_40992, w1_40996}, 2))}; invoke(t75358, NM(16), SITE(46957), t75359, uint32_t(1)); }); });
{ double i_41028 = 0.0;
for (; ({ double t75361 = i_41028; (t75361 < (num(lengthOf(rings4_41011, SITE(46958))) - 1.0)); }); (i_41028 = (i_41028 + 1.0))) {
{ double j_41029 = 0.0;
for (; ({ double t75363 = j_41029; (t75363 < (num(lengthOf(element(rings4_41011, i_41028), SITE(46959))) - 1.0)); }); (j_41029 = (j_41029 + 1.0))) {
(void)f4951(listed({({ Value t75364 = element(rings4_41011, i_41028); element(t75364, j_41029); }), ({ Value t75365 = element(rings4_41011, (i_41028 + 1.0)); element(t75365, j_41029); }), ({ Value t75366 = element(rings4_41011, (i_41028 + 1.0)); element(t75366, (j_41029 + 1.0)); }), ({ Value t75367 = element(rings4_41011, i_41028); element(t75367, (j_41029 + 1.0)); })}), put7_40446, V5_40445, len3_40404);
} }
} }
Value e0_41013 = element(rings4_41011, 0.0); Value n0_41014 = listed({Value(0.0), Value(0.2), Value((-1.0))});
{ double j_41030 = 0.0;
for (; ({ double t75369 = j_41030; (t75369 < (num(lengthOf(e0_41013, SITE(46960))) - 1.0)); }); (j_41030 = (j_41030 + 1.0))) {
for (Walk t75370(listed({listed({Value(X_40994), get(p_40992, NM(8), SITE(46961)), element(element(l_40997, 0.0), 0.0)}), element(element(e0_41013, j_41030), 0.0), element(element(e0_41013, (j_41030 + 1.0)), 0.0)})); t75370.next();) { Value v_41031 = t75370.now();
(void)f4868(v_41031, listed({Value(0.0), Value(0.0)}), Value(1.0), Value(0.0), n0_41014, V5_40445, len3_40404);
}
} }
Value e1_41015 = ({ const Value t75371 = rings4_41011; ({ const Value t75372[] = {Value((-1.0))}; invoke(t75371, NM(54), SITE(46962), t75372, uint32_t(1)); }); });
{ double j_41032 = 0.0;
for (; ({ double t75374 = j_41032; (t75374 < (num(lengthOf(e1_41015, SITE(46963))) - 1.0)); }); (j_41032 = (j_41032 + 1.0))) {
for (Walk t75375(listed({element(element(e1_41015, (j_41032 + 1.0)), 0.0), element(element(e1_41015, j_41032), 0.0), listed({Value(X_40994), get(p_40992, NM(8), SITE(46964)), element(({ const Value t75376 = l_40997; ({ const Value t75377[] = {Value((-1.0))}; invoke(t75376, NM(54), SITE(46965), t75377, uint32_t(1)); }); }), 0.0)})})); t75375.next();) { Value v_41033 = t75375.now();
(void)({ Value t75379 = ({ double t75378 = (-num(element(v_41033, 0.0))); f4867(Value(t75378), element(v_41033, 1.0), Value(1.0), tw_40408, kE_40410, S37_40398, sideY_40407, th2_40409, TT_40400); }); f4868(v_41033, t75379, Value(0.0), Value(2.0), listed({Value(0.0), Value(0.0), Value(1.0)}), V5_40445, len3_40404); });
}
} }
continue;
}
}
{ double i_41034 = 0.0;
for (; ({ double t75381 = i_41034; (t75381 < (num(lengthOf(l_40997, SITE(46966))) - 1.0)); }); (i_41034 = (i_41034 + 1.0))) {
{
const Value t75382 = listOf(element(l_40997, i_41034)); Value a3_41035 = element(t75382, 0.0); Value ta2_41036 = element(t75382, 1.0); const Value t75383 = listOf(element(l_40997, (i_41034 + 1.0))); Value b2_41037 = element(t75383, 0.0); Value tb2_41038 = element(t75383, 1.0); Value slope2_41039 = ({ const Value t75384[] = {listed({Value(0.0), Value((num(b2_41037) - num(a3_41035))), Value((equal(a3_41035, b2_41037) ? 0.0 : (num(ta2_41036) - num(tb2_41038))))})}; call(G.norm2_4188, undefined, t75384, uint32_t(1)); });
for (Walk t75385(listed({Value(1.0), Value((-1.0))})); t75385.next();) { Value s2_41040 = t75385.now();
(void)({ Value t75387 = listed({listed({Value((X_40994 + (num(s2_41040) * num(w0_40995)))), get(p_40992, NM(8), SITE(46967)), a3_41035}), listed({Value((X_40994 + (num(s2_41040) * num(w0_40995)))), get(p_40992, NM(8), SITE(46968)), b2_41037}), listed({Value((X_40994 + (num(s2_41040) * num(w1_40996)))), tb2_41038, b2_41037}), listed({Value((X_40994 + (num(s2_41040) * num(w1_40996)))), ta2_41036, a3_41035})}); f4948(t75387, tex3_40999, 0.0, 0.0, ({ const Value t75386[] = {listed({s2_41040, Value(0.25), Value(0.0)})}; call(G.norm2_4188, undefined, t75386, uint32_t(1)); }), put7_40446, V5_40445, len3_40404); });
}
(void)({ Value t75388 = listed({listed({Value((X_40994 - num(w1_40996))), ta2_41036, a3_41035}), listed({add(Value(X_40994), w1_40996), ta2_41036, a3_41035}), listed({add(Value(X_40994), w1_40996), tb2_41038, b2_41037}), listed({Value((X_40994 - num(w1_40996))), tb2_41038, b2_41037})}); Value t75389 = Value(function(w4952, "", 1, {p_40992, Value(X_40994), w1_40996, Value(kS_40406), Value(S37_40398), Value(sideY_40407), Value(TT_40400)}, 2)); f4948(t75388, t75389, (truthy(get(p_40992, NM(614), SITE(46969))) ? 0.0 : 1.0), 0.0, slope2_41039, put7_40446, V5_40445, len3_40404); });
}
} }
const Value t75390 = listOf(element(l_40997, 0.0)); Value a2_41000 = element(t75390, 0.0); Value ta_41001 = element(t75390, 1.0); const Value t75393 = listOf(({ const Value t75391 = l_40997; ({ const Value t75392[] = {Value((-1.0))}; invoke(t75391, NM(54), SITE(46970), t75392, uint32_t(1)); }); })); Value b_41002 = element(t75393, 0.0); Value tb_41003 = element(t75393, 1.0);
(void)({ Value t75394 = listed({listed({Value((X_40994 - num(w0_40995))), get(p_40992, NM(8), SITE(46971)), a2_41000}), listed({add(Value(X_40994), w0_40995), get(p_40992, NM(8), SITE(46972)), a2_41000}), listed({add(Value(X_40994), w1_40996), ta_41001, a2_41000}), listed({Value((X_40994 - num(w1_40996))), ta_41001, a2_41000})}); Value t75395 = Value(function(w4953, "", 1, {p_40992, a2_41000, Value(kS_40406), Value(S37_40398), Value(sideY_40407), Value(TT_40400)}, 2)); double t75396 = (truthy(get(p_40992, NM(614), SITE(46973))) ? 0.0 : 1.0); f4948(t75394, t75395, t75396, 0.0, listed({Value(0.0), Value(0.0), Value((-1.0))}), put7_40446, V5_40445, len3_40404); });
(void)({ Value t75397 = listed({listed({Value((X_40994 - num(w0_40995))), get(p_40992, NM(8), SITE(46974)), b_41002}), listed({add(Value(X_40994), w0_40995), get(p_40992, NM(8), SITE(46975)), b_41002}), listed({add(Value(X_40994), w1_40996), tb_41003, b_41002}), listed({Value((X_40994 - num(w1_40996))), tb_41003, b_41002})}); Value t75398 = Value(function(w4954, "", 1, {Value(tw_40408), Value(kE_40410), Value(S37_40398), Value(sideY_40407), Value(th2_40409), Value(TT_40400)}, 2)); f4948(t75397, t75398, 0.0, 2.0, listed({Value(0.0), Value(0.0), Value(1.0)}), put7_40446, V5_40445, len3_40404); });
}
}
}
}
if (truthy(({ const Value t75399 = Hd_40425; !truthy(t75399) ? t75399 : Value(!truthy(own9_40399)); }))) {
for (Walk t75400(({ const Value t75401 = get(get(E2_40389, NM(1359), SITE(46976)), NM(1910), SITE(46977)); truthy(t75401) ? t75401 : Value(array()); })); t75400.next();) { Value g_41044 = t75400.now();
for (Walk t75402((truthy(get(g_41044, NM(54), SITE(46978))) ? listed({Value(1.0), Value((-1.0))}) : listed({Value(1.0)}))); t75402.next();) { Value m4_41045 = t75402.now();
{
double X_41046 = (num(({ const Value t75403 = get(g_41044, NM(54), SITE(46979)); truthy(t75403) ? t75403 : Value(0.0); })) * num(m4_41045)); Value l_41047 = ({ const Value t75404 = get(g_41044, NM(49), SITE(46980)); ({ const Value t75405[] = {Value(function(w4955, "", 1, {Value(zH_40427), Ol_40412, len3_40404}, 2))}; invoke(t75404, NM(16), SITE(46981), t75405, uint32_t(1)); }); }); const Value t75406 = listOf(get(g_41044, NM(4), SITE(46982))); Value w0_41049 = element(t75406, 0.0); Value w1_41050 = element(t75406, 1.0);
{ double i_41057 = 0.0;
for (; ({ double t75408 = i_41057; (t75408 < (num(lengthOf(l_41047, SITE(46983))) - 1.0)); }); (i_41057 = (i_41057 + 1.0))) {
{
const Value t75409 = listOf(element(l_41047, i_41057)); Value a2_41058 = element(t75409, 0.0); Value ta_41059 = element(t75409, 1.0); Value fa_41060 = element(t75409, 2.0); const Value t75410 = listOf(element(l_41047, (i_41057 + 1.0))); Value b_41061 = element(t75410, 0.0); Value tb_41062 = element(t75410, 1.0); Value fb2_41063 = element(t75410, 2.0);
for (Walk t75411(listed({Value(1.0), Value((-1.0))})); t75411.next();) { Value s2_41064 = t75411.now();
(void)({ Value t75413 = listed({listed({Value((X_41046 + (num(s2_41064) * num(w0_41049)))), fa_41060, a2_41058}), listed({Value((X_41046 + (num(s2_41064) * num(w0_41049)))), fb2_41063, b_41061}), listed({Value((X_41046 + (num(s2_41064) * num(w1_41050)))), tb_41062, b_41061}), listed({Value((X_41046 + (num(s2_41064) * num(w1_41050)))), ta_41059, a2_41058})}); f4956(t75413, 1.0, ({ const Value t75412[] = {listed({s2_41064, Value(0.7), Value(0.0)})}; call(G.norm2_4188, undefined, t75412, uint32_t(1)); }), put7_40446, V5_40445, len3_40404); });
}
(void)({ Value t75415 = listed({listed({Value((X_41046 - num(w1_41050))), ta_41059, a2_41058}), listed({add(Value(X_41046), w1_41050), ta_41059, a2_41058}), listed({add(Value(X_41046), w1_41050), tb_41062, b_41061}), listed({Value((X_41046 - num(w1_41050))), tb_41062, b_41061})}); f4956(t75415, 1.0, ({ const Value t75414[] = {listed({Value(0.0), Value((num(b_41061) - num(a2_41058))), Value((num(ta_41059) - num(tb_41062)))})}; call(G.norm2_4188, undefined, t75414, uint32_t(1)); }), put7_40446, V5_40445, len3_40404); });
}
} }
for (Walk t75416(listed({listed({element(l_41047, 0.0), Value((-1.0))}), listed({({ const Value t75418 = l_41047; ({ const Value t75419[] = {Value((-1.0))}; invoke(t75418, NM(54), SITE(46984), t75419, uint32_t(1)); }); }), Value(1.0)})})); t75416.next();) { const Value t75417 = listOf(t75416.now()); Value e_41065 = element(t75417, 0.0); Value n4_41066 = element(t75417, 1.0);
{
const Value t75420 = listOf(e_41065); Value z_41067 = element(t75420, 0.0); Value t_41068 = element(t75420, 1.0); Value f3_41069 = element(t75420, 2.0);
(void)({ Value t75421 = listed({listed({Value((X_41046 - num(w0_41049))), f3_41069, z_41067}), listed({add(Value(X_41046), w0_41049), f3_41069, z_41067}), listed({add(Value(X_41046), w1_41050), t_41068, z_41067}), listed({Value((X_41046 - num(w1_41050))), t_41068, z_41067})}); f4956(t75421, 1.0, listed({Value(0.0), Value(0.2), n4_41066}), put7_40446, V5_40445, len3_40404); });
if (truthy(({ const bool t75422 = less(n4_41066, Value(0.0), 1); !t75422 ? Value(t75422) : get(g_41044, NM(989), SITE(46985)); }))) {
(void)({ Value t75423 = listed({listed({Value((X_41046 - (num(w0_41049) * 0.9))), add(f3_41069, Value(2.5)), add(z_41067, Value(0.4))}), listed({Value((X_41046 + (num(w0_41049) * 0.9))), add(f3_41069, Value(2.5)), add(z_41067, Value(0.4))}), listed({Value((X_41046 + (num(w1_41050) * 0.9))), Value((num(t_41068) - 1.4)), add(z_41067, Value(0.4))}), listed({Value((X_41046 - (num(w1_41050) * 0.9))), Value((num(t_41068) - 1.4)), add(z_41067, Value(0.4))})}); f4956(t75423, 4.0, listed({Value(0.0), Value(0.0), Value(1.0)}), put7_40446, V5_40445, len3_40404); });
}
}
}
}
}
}
}
for (Walk t75424(({ const Value t75426 = get(E2_40389, NM(1905), SITE(46986)); truthy(t75426) ? t75426 : Value(array()); })); t75424.next();) { const Value t75425 = listOf(t75424.now()); Value z_41070 = element(t75425, 0.0); Value x02_41071 = element(t75425, 1.0); Value x12_41072 = element(t75425, 2.0); Value y02_41073 = element(t75425, 3.0); Value y12_41074 = element(t75425, 4.0);
for (Walk t75427(listed({Value(1.0), Value((-1.0))})); t75427.next();) { Value s2_41075 = t75427.now();
{
Value q2_41076 = listed({listed({Value((num(s2_41075) * num(x02_41071))), y02_41073, z_41070}), listed({Value((num(s2_41075) * num(x12_41072))), y02_41073, z_41070}), listed({Value((num(s2_41075) * num(x12_41072))), y12_41074, z_41070}), listed({Value((num(s2_41075) * num(x02_41071))), y12_41074, z_41070})});
for (Walk t75428(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t75428.next();) { Value i_41077 = t75428.now();
(void)({ Value t75430 = element(q2_41076, i_41077); Value t75431 = ({ Value t75429 = element(element(q2_41076, i_41077), 0.0); f4867(t75429, element(element(q2_41076, i_41077), 1.0), Value(0.0), tw_40408, kE_40410, S37_40398, sideY_40407, th2_40409, TT_40400); }); f4868(t75430, t75431, Value(0.25), Value(1.0), listed({Value(0.0), Value(0.0), Value((-1.0))}), V5_40445, len3_40404); });
}
}
}
}
if (truthy(get(E2_40389, NM(473), SITE(46987)))) {
{
Value G21_41078 = get(E2_40389, NM(473), SITE(46988)); Value a2_41079 = ({ const Value t75432 = get(side8_40388, NM(597), SITE(46989)); ({ const Value t75433[] = {Value(function(w4957, "", 2, {}, 2))}; invoke(t75432, NM(429), SITE(46990), t75433, uint32_t(1)); }); }); double N9_41080 = 12.0;
for (Walk t75434(listed({Value(1.0), Value((-1.0))})); t75434.next();) { Value s2_41088 = t75434.now();
{ double e_41089 = 0.0;
for (; (e_41089 < N9_41080); (e_41089 = (e_41089 + 1.0))) {
for (Walk t75436(listed({listed({get(G21_41078, NM(158), SITE(46991)), get(G21_41078, NM(158), SITE(46992)), element(get(G21_41078, NM(7), SITE(46993)), 0.0), element(get(G21_41078, NM(7), SITE(46994)), 1.0), Value(1.0), null}), listed({Value((num(get(G21_41078, NM(158), SITE(46995))) - 7.0)), Value((num(get(G21_41078, NM(158), SITE(46996))) - 7.0)), element(get(G21_41078, NM(7), SITE(46997)), 0.0), element(get(G21_41078, NM(7), SITE(46998)), 1.0), Value(4.0), null}), listed({get(G21_41078, NM(158), SITE(46999)), Value((num(get(G21_41078, NM(158), SITE(47000))) - 7.0)), element(get(G21_41078, NM(7), SITE(47001)), 1.0), element(get(G21_41078, NM(7), SITE(47002)), 1.0), Value(1.0), listed({s2_41088, Value(0.25), Value(0.0)})})})); t75436.next();) { const Value t75437 = listOf(t75436.now()); Value r0_41090 = element(t75437, 0.0); Value r12_41091 = element(t75437, 1.0); Value x02_41092 = element(t75437, 2.0); Value x12_41093 = element(t75437, 3.0); Value k_41094 = element(t75437, 4.0); Value n4_41095 = element(t75437, 5.0);
{
Value q2_41096 = listed({({ double t75438 = e_41089; f4958(t75438, r0_41090, (num(s2_41088) * num(x02_41092)), G21_41078, N9_41080, a2_41079); }), ({ double t75439 = (e_41089 + 1.0); f4958(t75439, r0_41090, (num(s2_41088) * num(x02_41092)), G21_41078, N9_41080, a2_41079); }), ({ double t75440 = (e_41089 + 1.0); f4958(t75440, r12_41091, (num(s2_41088) * num(x12_41093)), G21_41078, N9_41080, a2_41079); }), ({ double t75441 = e_41089; f4958(t75441, r12_41091, (num(s2_41088) * num(x12_41093)), G21_41078, N9_41080, a2_41079); })});
for (Walk t75442(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t75442.next();) { Value i_41097 = t75442.now();
(void)({ Value t75444 = element(element(q2_41096, i_41097), 0.0); Value t75445 = listed({Value(0.0), Value(0.0)}); f4868(t75444, t75445, k_41094, Value(0.0), ({ const Value t75443 = n4_41095; truthy(t75443) ? t75443 : element(element(q2_41096, i_41097), 1.0); }), V5_40445, len3_40404); });
}
}
}
} }
}
}
}

if (hang2_40413) {
for (Walk t75446(listed({listed({Value(0.0), note2_40416, wheels2_40418, Value(2.0)}), listed({Value(1.0), notef_40417, wheelsF_40419, Value((num(len3_40404) - 2.0))})})); t75446.next();) { const Value t75447 = listOf(t75446.now()); Value r_41106 = element(t75447, 0.0); Value l_41107 = element(t75447, 1.0); Value ws_41108 = element(t75447, 2.0); Value z_41109 = element(t75447, 3.0);
{
Value y12_41110 = add(element(element(get(E2_40389, NM(1901), SITE(47003)), 0.0), 1.0), Value(1.0)); double in__41111 = num(({ const Value t75448 = global(NM(14), SITE(47004)); ({ Arr* t75449 = array(2); t75449->push(Value((num(w_40402) / 2.0))); spread(t75449, ({ const Value t75450 = ws_41108; ({ const Value t75451[] = {Value(function(w4960, "", 1, {}, 2))}; invoke(t75450, NM(16), SITE(47005), t75451, uint32_t(1)); }); })); const Value t75449r = invoke(t75448, NM(252), SITE(47006), t75449->a, uint32_t(t75449->n)); keep(t75449); t75449r; }); })); double top3_41112 = num(({ const Value t75452 = global(NM(14), SITE(47007)); ({ Arr* t75453 = array(2); t75453->push(Value(0.0)); spread(t75453, ({ const Value t75454 = ws_41108; ({ const Value t75455[] = {Value(function(w4961, "", 1, {}, 2))}; invoke(t75454, NM(16), SITE(47008), t75455, uint32_t(1)); }); })); const Value t75453r = invoke(t75452, NM(251), SITE(47009), t75453->a, uint32_t(t75453->n)); keep(t75453); t75453r; }); }));
(void)f4959(z_41109, (-in__41111), in__41111, Jmax(24.0, (num(y12_41110) * (truthy(r_41106) ? 0.62 : 0.45))), y12_41110, r_41106, put7_40446, tw_40408, kE_40410, S37_40398, sideY_40407, th2_40409, TT_40400, V5_40445, len3_40404);
if ((top3_41112 < (num(y12_41110) - 8.0))) {
for (Walk t75456(listed({Value(1.0), Value((-1.0))})); t75456.next();) { Value s2_41115 = t75456.now();
(void)({ double t75457 = (num(s2_41115) * in__41111); f4959(z_41109, t75457, ((num(s2_41115) * num(w_40402)) / 2.0), top3_41112, y12_41110, r_41106, put7_40446, tw_40408, kE_40410, S37_40398, sideY_40407, th2_40409, TT_40400, V5_40445, len3_40404); });
}
} else {
for (Walk t75458(l_41107); t75458.next();) { Value q2_41116 = t75458.now();
{
const Value t75459 = listOf(get(q2_41116, NM(113), SITE(47010))); Value a2_41117 = element(t75459, 0.0); Value b_41118 = element(t75459, 1.0); Value d_41119 = element(t75459, 2.0); Value e_41120 = element(t75459, 3.0);
if ((less(b_41118, y12_41110, 0) && less(d_41119, Value(in__41111), 1))) {
for (Walk t75460(listed({Value(1.0), Value((-1.0))})); t75460.next();) { Value s2_41121 = t75460.now();
(void)({ double t75461 = (num(s2_41121) * Jmax(in__41111, (num(a2_41117) - 3.0))); double t75462 = (num(s2_41121) * num(add(d_41119, Value(3.0)))); double t75463 = (num(b_41118) - 3.0); f4959(z_41109, t75461, t75462, t75463, Value(Jmin(num(y12_41110), num(add(e_41120, Value(3.0))))), r_41106, put7_40446, tw_40408, kE_40410, S37_40398, sideY_40407, th2_40409, TT_40400, V5_40445, len3_40404); });
}
}
}
}
}
}
}
}
if (truthy(({ const Value t75464 = get(E2_40389, NM(614), SITE(47011)); !truthy(t75464) ? t75464 : Value(!truthy(tub_40653)); }))) {
{
double y02_41122 = (num(roof6_40650) - 1.5); double Y12_41123 = (h4_40403 * 1.02); double N9_41124 = std::ceil(((Y12_41123 - y02_41122) * kS_40406)); Value d_41125 = get(({ const Value t75465 = c2_40411; ({ const Value t75466[] = {Value(0.0), Value(0.0), Value(S37_40398), Value(std::ceil(sideY_40407))}; invoke(t75465, NM(601), SITE(47012), t75466, uint32_t(4)); }); }), NM(596), SITE(47013)); Value top3_41126 = Value(array());
double z0_41128 = 1000000000.0; double z1_41129 = (-1.0);
double dz_41130 = 4.0;
(void)({ N9_41124; undefined; });
{ double z_41133 = 0.0;
for (; less(Value(z_41133), len3_40404, 2); (void)(z_41133 = (z_41133 + dz_41130))) {
{
double t_41134 = 0.0;
{ double y_41135 = Jmin(Y12_41123, ((sideY_40407 - 6.0) / kS_40406));
for (; ({ double t75469 = y_41135; less(Value(t75469), add(roof6_40650, Value(5.0)), 1); }); (void)(y_41135 = (y_41135 - 1.5))) {
if (({ double t75470 = z_41133; f4962(t75470, y_41135, d_41125, sideY_40407, kS_40406, S37_40398); })) {
{
(void)(t_41134 = y_41135);
break;
}
}
} }
(void)({ const Value t75471 = top3_41126; ({ const Value t75472[] = {Value(t_41134)}; invoke(t75471, NM(2), SITE(47014), t75472, uint32_t(1)); }); });
if (truthy(t_41134)) {
{
(void)(z0_41128 = ({ double t75473 = z0_41128; Jmin(t75473, z_41133); }));
(void)(z1_41129 = ({ double t75474 = z1_41129; Jmax(t75474, z_41133); }));
}
}
}
} }
if ((z1_41129 >= 0.0)) {
{
Value e_41136 = get(({ const Value t75475 = c2_40411; ({ const Value t75476[] = {Value(0.0), Value(std::floor(sideY_40407)), Value(std::floor(tw_40408)), Value(std::floor(th2_40409))}; invoke(t75475, NM(601), SITE(47015), t75476, uint32_t(4)); }); }), NM(596), SITE(47016)); double W_2_41137 = std::floor(tw_40408);
double X_41138 = 0.0;
{ Value y_41145 = add(roof6_40650, Value(8.0));
for (; less(y_41145, Value(Y12_41123), 0); (void)(y_41145 = add(y_41145, Value(3.0)))) {
{
double py3_41146 = Jround(((th2_40409 - 2.0) - (num(y_41145) * kE_40410)));
if ((py3_41146 < 0.0)) {
break;
}
{ double x_41147 = std::floor((num(w_40402) * 0.54));
for (; ({ double t75479 = x_41147; (t75479 > X_41138); }); (x_41147 = (x_41147 - 1.0))) {
{
double px3_41148 = Jround(((tw_40408 / 2.0) + (x_41147 * kE_40410)));
if (((px3_41148 < W_2_41137) && less(element(e_41136, ((((py3_41146 * W_2_41137) + px3_41148) * 4.0) + 3.0)), Value(120.0), 1))) {
{
(void)(X_41138 = x_41147);
break;
}
}
}
} }
}
} }
(void)(X_41138 = ({ double t75481 = ({ const double t75480 = X_41138; truthy(t75480) ? t75480 : (num(w_40402) * 0.3); }); Jmin(t75481, (num(w_40402) * 0.5)); }));
double H6_41139 = num(({ const Value t75482 = global(NM(14), SITE(47017)); ({ Arr* t75483 = array(1); spread(t75483, top3_41126); const Value t75483r = invoke(t75482, NM(251), SITE(47018), t75483->a, uint32_t(t75483->n)); keep(t75483); t75483r; }); }));
Box* run9_41140 = box(Value(0.0)); Box* best2_41141 = box(Value(0.0)); Box* end2_41142 = box(Value(0.0));
(void)({ const Value t75484 = top3_41126; ({ const Value t75485[] = {Value(function(w4963, "", 2, {roof6_40650, Value(H6_41139), Value(reinterpret_cast<uint64_t>(run9_41140), 0), top3_41126, Value(dz_41130), Value(reinterpret_cast<uint64_t>(best2_41141), 0), Value(reinterpret_cast<uint64_t>(end2_41142), 0)}, 2))}; invoke(t75484, NM(21), SITE(47019), t75485, uint32_t(1)); }); });
bool covered2_41143 = less(best2_41141->v, Value(70.0), 1); double wide4_41144 = (num(w_40402) * 0.54);
(void)f4959(Value((z0_41128 + 1.0)), (-wide4_41144), wide4_41144, y02_41122, Value(Y12_41123), Value(0.0), put7_40446, tw_40408, kE_40410, S37_40398, sideY_40407, th2_40409, TT_40400, V5_40445, len3_40404);
if (truthy(get(E2_40389, NM(1911), SITE(47020)))) {
for (Walk t75486(get(get(E2_40389, NM(1911), SITE(47021)), NM(1028), SITE(47022))); t75486.next();) { const Value t75487 = listOf(t75486.now()); Value a2_41151 = element(t75487, 0.0); Value b_41152 = element(t75487, 1.0); Value z_41153 = element(t75487, 2.0); Value zt_41154 = element(t75487, 3.0); Value t75488 = element(t75487, 4.0); if (t75488.undef()) t75488 = a2_41151; Value A3_41155 = t75488; Value t75489 = element(t75487, 5.0); if (t75489.undef()) t75489 = b_41152; Value B13_41156 = t75489;
{
Value q2_41157 = listed({listed({Value((-wide4_41144)), a2_41151, z_41153, A3_41155}), listed({Value(wide4_41144), a2_41151, z_41153, A3_41155}), listed({Value(wide4_41144), b_41152, zt_41154, B13_41156}), listed({Value((-wide4_41144)), b_41152, zt_41154, B13_41156})});
for (Walk t75490(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t75490.next();) { Value i_41158 = t75490.now();
(void)({ Value t75493 = listed({element(element(q2_41157, i_41158), 0.0), element(element(q2_41157, i_41158), 3.0), element(element(q2_41157, i_41158), 2.0)}); Value t75494 = ({ double t75491 = (-num(element(element(q2_41157, i_41158), 0.0))); f4867(Value(t75491), element(element(q2_41157, i_41158), 1.0), Value(1.0), tw_40408, kE_40410, S37_40398, sideY_40407, th2_40409, TT_40400); }); f4868(t75493, t75494, Value(0.25), Value(2.0), ({ const Value t75492[] = {listed({Value(0.0), Value((num(z_41153) - num(zt_41154))), Value((num(B13_41156) - num(A3_41155)))})}; call(G.norm2_4188, undefined, t75492, uint32_t(1)); }), V5_40445, len3_40404); });
}
}
}
} else {
(void)f4959(Value((z1_41129 - 1.0)), (-wide4_41144), wide4_41144, y02_41122, Value(Y12_41123), Value(1.0), put7_40446, tw_40408, kE_40410, S37_40398, sideY_40407, th2_40409, TT_40400, V5_40445, len3_40404);
}
if (truthy(({ Value t75496; t75496 = ({ const Value t75497 = get(E2_40389, NM(1911), SITE(47023)); if (t75497.none()) goto L75495; get(t75497, NM(861), SITE(47024)); }); L75495: t75496; }))) {
{
const Value t75498 = listOf(get(get(E2_40389, NM(1911), SITE(47025)), NM(861), SITE(47026))); Value a2_41159 = element(t75498, 0.0); Value b_41160 = element(t75498, 1.0); Value x_41161 = element(t75498, 2.0);
{ double i_41162 = std::ceil((num(a2_41159) / dz_41130));
for (; less(Value((i_41162 * dz_41130)), b_41160, 0); (i_41162 = (i_41162 + 1.0))) {
{
Value s2_41163 = element(top3_41126, i_41162); Value t_41164 = element(top3_41126, (i_41162 + 1.0)); Value n4_41165 = ({ const Value t75500[] = {listed({Value(0.0), Value(dz_41130), Value((num(s2_41163) - num(t_41164)))})}; call(G.norm2_4188, undefined, t75500, uint32_t(1)); }); Value l_41166 = listed({listed({Value((-num(x_41161))), s2_41163, Value((i_41162 * dz_41130))}), listed({x_41161, s2_41163, Value((i_41162 * dz_41130))}), listed({x_41161, t_41164, Value(((i_41162 * dz_41130) + dz_41130))}), listed({Value((-num(x_41161))), s2_41163, Value((i_41162 * dz_41130))}), listed({x_41161, t_41164, Value(((i_41162 * dz_41130) + dz_41130))}), listed({Value((-num(x_41161))), t_41164, Value(((i_41162 * dz_41130) + dz_41130))})});
if (truthy(({ const Value t75501 = s2_41163; !truthy(t75501) ? t75501 : t_41164; }))) {
for (Walk t75502(l_41166); t75502.next();) { Value p_41167 = t75502.now();
(void)f4868(p_41167, listed({Value(0.0), Value(0.0)}), Value(1.0), Value(0.0), n4_41165, V5_40445, len3_40404);
}
}
}
} }
}
}
if (truthy(({ Value t75504; t75504 = ({ const Value t75505 = get(E2_40389, NM(1911), SITE(47027)); if (t75505.none()) goto L75503; get(t75505, NM(367), SITE(47028)); }); L75503: t75504; }))) {
{
const Value t75506 = listOf(get(get(E2_40389, NM(1911), SITE(47029)), NM(367), SITE(47030))); Value z_41168 = element(t75506, 0.0); Value x_41169 = element(t75506, 1.0); Value a2_41170 = element(t75506, 2.0); Value b_41171 = element(t75506, 3.0); Value q2_41172 = listed({listed({Value((-num(x_41169))), a2_41170, z_41168}), listed({x_41169, a2_41170, z_41168}), listed({x_41169, b_41171, z_41168}), listed({Value((-num(x_41169))), b_41171, z_41168})});
for (Walk t75507(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t75507.next();) { Value i_41173 = t75507.now();
(void)({ Value t75508 = element(q2_41172, i_41173); Value t75509 = listed({Value(0.0), Value(0.0)}); f4868(t75508, t75509, Value(4.0), Value(0.0), listed({Value(0.0), Value(0.0), Value((-1.0))}), V5_40445, len3_40404); });
}
}
}
for (Walk t75510((covered2_41143 ? listed({Value(1.0), Value((-1.0))}) : listed({Value(0.0)}))); t75510.next();) { Value s2_41174 = t75510.now();
{
double x_41175 = (num(s2_41174) * (X_41138 - 2.0)); Value q2_41176 = listed({listed({Value(x_41175), Value(y02_41122), Value(0.0)}), listed({Value(x_41175), Value(y02_41122), len3_40404}), listed({Value(x_41175), Value(Y12_41123), len3_40404}), listed({Value(x_41175), Value(Y12_41123), Value(0.0)})});
for (Walk t75511(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t75511.next();) { Value i_41177 = t75511.now();
(void)({ Value t75514 = element(q2_41176, i_41177); Value t75515 = ({ Value t75512 = element(element(q2_41176, i_41177), 2.0); f4866(t75512, element(element(q2_41176, i_41177), 1.0), kS_40406, S37_40398, sideY_40407, TT_40400); }); f4868(t75514, t75515, Value(0.25), Value(0.0), listed({({ const Value t75513 = s2_41174; truthy(t75513) ? t75513 : Value(1.0); }), Value(0.0), Value(0.0)}), V5_40445, len3_40404); });
}
}
}
if (covered2_41143) {
{ double i_41178 = (({ Value t75517 = end2_41142->v; (num(t75517) - (num(best2_41141->v) / dz_41130)); }) + 1.0);
for (; ({ double t75518 = i_41178; less(Value(t75518), end2_41142->v, 0); }); (i_41178 = (i_41178 + 1.0))) {
{
Value a2_41179 = element(top3_41126, i_41178); Value b_41180 = element(top3_41126, (i_41178 + 1.0)); Value l_41181 = listed({listed({Value((-X_41138)), a2_41179, Value((i_41178 * dz_41130))}), listed({Value(X_41138), a2_41179, Value((i_41178 * dz_41130))}), listed({Value(X_41138), b_41180, Value(((i_41178 * dz_41130) + dz_41130))}), listed({Value((-X_41138)), a2_41179, Value((i_41178 * dz_41130))}), listed({Value(X_41138), b_41180, Value(((i_41178 * dz_41130) + dz_41130))}), listed({Value((-X_41138)), b_41180, Value(((i_41178 * dz_41130) + dz_41130))})});
for (Walk t75519(l_41181); t75519.next();) { Value p_41182 = t75519.now();
(void)({ Value t75521 = ({ Value t75520 = element(p_41182, 2.0); f4866(t75520, Value((num(element(p_41182, 1.0)) - 2.5)), kS_40406, S37_40398, sideY_40407, TT_40400); }); f4868(p_41182, t75521, Value(0.25), Value(0.0), listed({Value(0.0), Value(1.0), Value(0.0)}), V5_40445, len3_40404); });
}
}
} }
}
}
}
}
}
Value shine5_40679 = listed({Value((18.0 / S37_40398)), Value(((S37_40398 - 6.0) / TT_40400))}); Value rod4_40680 = listed({Value((32.0 / S37_40398)), Value(((S37_40398 - 6.0) / TT_40400))}); Value out__40681 = Value(function(w4964, "out_", 4, {}, 2)); Value back6_40683 = Value(function(w4968, "back6", 1, {Value(tw_40408), Value(kE_40410), Value(S37_40398), Value(sideY_40407), Value(th2_40409), Value(TT_40400)}, 2));
for (Walk t75522(({ const Value t75523 = get(E2_40389, NM(1050), SITE(47031)); truthy(t75523) ? t75523 : Value(array()); })); t75522.next();) { Value g_41200 = t75522.now();
for (Walk t75524((truthy(get(g_41200, NM(802), SITE(47032))) ? listed({Value(1.0)}) : listed({Value(1.0), Value((-1.0))}))); t75524.next();) { Value s2_41201 = t75524.now();
{
Value k_41202 = ({ const Value t75525 = get(g_41200, NM(164), SITE(47033)); !t75525.none() ? t75525 : Value(1.0); }); Value R5_41203 = ({ const Value t75526 = get(g_41200, NM(54), SITE(47034)); ({ const Value t75527[] = {Value(function(w4969, "", 1, {s2_41201}, 2))}; invoke(t75526, NM(16), SITE(47035), t75527, uint32_t(1)); }); });
{ double i_41209 = 0.0;
for (; ({ double t75529 = i_41209; (t75529 < (num(lengthOf(R5_41203, SITE(47036))) - 1.0)); }); (i_41209 = (i_41209 + 1.0))) {
for (Walk t75530(listed({listed({Value(0.0), Value(1.0), listed({Value(0.0), Value(0.0), Value((-1.0))})}), listed({Value(1.0), Value(2.0), listed({s2_41201, Value(0.0), Value(0.0)})}), listed({Value(2.0), Value(3.0), listed({Value(0.0), Value(0.0), Value(1.0)})}), listed({Value(3.0), Value(0.0), listed({Value((-num(s2_41201))), Value(0.0), Value(0.0)})})})); t75530.next();) { const Value t75531 = listOf(t75530.now()); Value a2_41210 = element(t75531, 0.0); Value b_41211 = element(t75531, 1.0); Value n4_41212 = element(t75531, 2.0);
{
Value q2_41213 = listed({element(element(R5_41203, i_41209), a2_41210), element(element(R5_41203, i_41209), b_41211), element(element(R5_41203, (i_41209 + 1.0)), b_41211), element(element(R5_41203, (i_41209 + 1.0)), a2_41210)}); double u_41214 = ({ Value t75532 = element(element(q2_41213, 3.0), 2.0); (num(t75532) - num(element(element(q2_41213, 0.0), 2.0))); }); double y_41215 = ({ Value t75533 = element(element(q2_41213, 3.0), 1.0); (num(t75533) - num(element(element(q2_41213, 0.0), 1.0))); });
if (truthy(({ const Value t75534 = get(g_41200, NM(758), SITE(47037)); !truthy(t75534) ? t75534 : Value(!truthy(a2_41210)); }))) {
(void)f4967(q2_41213, Value(0.0), n4_41212, back6_40683, 1.0, out__40681, put7_40446, shine5_40679, V5_40445, len3_40404);
} else {
(void)({ Value t75539 = (truthy(get(g_41200, NM(904), SITE(47038))) ? Value(0.25) : k_41202); Value t75540 = (truthy(get(g_41200, NM(904), SITE(47040))) ? ({ const Value t75535 = n4_41212; ({ const Value t75536[] = {Value(function(w4970, "", 1, {}, 2))}; invoke(t75535, NM(16), SITE(47039), t75536, uint32_t(1)); }); }) : (truthy(element(n4_41212, 2.0)) ? ({ const Value t75537[] = {listed({Value(0.0), Value(((-u_41214) * num(element(n4_41212, 2.0)))), Value((y_41215 * num(element(n4_41212, 2.0))))})}; call(G.norm2_4188, undefined, t75537, uint32_t(1)); }) : n4_41212)); f4967(q2_41213, t75539, t75540, ({ const Value t75538 = get(g_41200, NM(904), SITE(47041)); !truthy(t75538) ? t75538 : Value(function(w4971, "", 0, {rod4_40680}, 2)); }), MISSING, out__40681, put7_40446, shine5_40679, V5_40445, len3_40404); });
}
}
}
} }
(void)({ Value t75544 = ({ const Value t75541 = R5_41203; ({ const Value t75542[] = {Value((-1.0))}; invoke(t75541, NM(54), SITE(47042), t75542, uint32_t(1)); }); }); Value t75545 = (truthy(get(g_41200, NM(904), SITE(47043))) ? Value(0.25) : k_41202); Value t75546 = listed({Value(0.0), Value((truthy(get(g_41200, NM(904), SITE(47044))) ? 0.001 : 1.0)), Value(0.0)}); f4967(t75544, t75545, t75546, ({ const Value t75543 = get(g_41200, NM(904), SITE(47045)); !truthy(t75543) ? t75543 : Value(function(w4972, "", 0, {rod4_40680}, 2)); }), MISSING, out__40681, put7_40446, shine5_40679, V5_40445, len3_40404); });
}
}
}
if ((!truthy(get(E2_40389, NM(614), SITE(47046))) && !truthy(get(side8_40388, NM(305), SITE(47047))))) {
for (Walk t75547(pipes_40420); t75547.next();) { const Value t75548 = listOf(t75547.now()); Value x_41217 = element(t75548, 0.0); Value y_41218 = element(t75548, 1.0); Value r_41219 = element(t75548, 2.0); Value ry_41220 = element(t75548, 3.0); Value both2_41221 = element(t75548, 4.0);
for (Walk t75549((truthy(both2_41221) ? listed({Value(1.0), Value((-1.0))}) : listed({Value(1.0)}))); t75549.next();) { Value s2_41222 = t75549.now();
{
Value T6_41223 = ({ const Value t75550 = get(E2_40389, NM(110), SITE(47048)); truthy(t75550) ? t75550 : Value(object()); }); double N9_41224 = 14.0; double X_41225 = (num(x_41217) * num(s2_41222)); double yy_41226 = Jmax(num(y_41218), num(add(base11_40649, Value(1.0))));
Value z_41227 = back0_40658;
if (({ Value t75551 = get(T6_41223, NM(139), SITE(47049)); !equal(t75551, ({ 0.0; undefined; })); })) {
(void)(z_41227 = get(T6_41223, NM(139), SITE(47050)));
} else {
{
while ((({ Value t75552 = z_41227; less(t75552, add(back0_40658, Value(60.0)), 0); }) && ({ Value t75553 = f4903(Value(yy_41226), z_41227, W9_40646, E2_40389, len3_40404); less(t75553, Value((std::fabs(num(x_41217)) + (num(r_41219) * 0.6))), 0); }))) {
(void)(z_41227 = add(z_41227, Value(0.5)));
}
Value e_41232 = add(z_41227, Value(24.0));
Value q2_41233 = z_41227;
while ((less(q2_41233, e_41232, 0) && ({ Value t75554 = element(f4880(q2_41233, O2_40645, len3_40404, topH_40441, base11_40649, E2_40389, hem_40655, roof6_40650, bay4_40651), 1.0); less(t75554, add(y_41218, Value((num(ry_41220) * 0.5))), 1); }))) {
(void)(q2_41233 = add(q2_41233, Value(0.5)));
}
if (less(q2_41233, e_41232, 0)) {
(void)(z_41227 = q2_41233);
}
(void)(z_41227 = Value(({ Value t75556 = z_41227; (num(t75556) - num(({ const Value t75555 = get(T6_41223, NM(590), SITE(47051)); !t75555.none() ? t75555 : Value(2.0); }))); })));
}
}
Value z1_41228 = ({ Value t75558 = z_41227; add(t75558, ({ const Value t75557 = get(T6_41223, NM(59), SITE(47052)); truthy(t75557) ? t75557 : Value(26.0); })); }); bool dark5_41231 = equal(get(T6_41223, NM(164), SITE(47053)), Value(3.0));
{ double t_41238 = 0.0;
for (; (t_41238 < N9_41224); (t_41238 = (t_41238 + 1.0))) {
{
Value n0_41239 = listed({Value(std::cos((((t_41238 / N9_41224) * 2.0) * M_PI))), Value(std::sin((((t_41238 / N9_41224) * 2.0) * M_PI))), Value(0.0)}); Value n12_41240 = listed({Value(std::cos(((((t_41238 + 1.0) / N9_41224) * 2.0) * M_PI))), Value(std::sin(((((t_41238 + 1.0) / N9_41224) * 2.0) * M_PI))), Value(0.0)}); Value a2_41242 = f4974(t_41238, T6_41223, S37_40398, N9_41224, TT_40400); Value b_41243 = f4974((t_41238 + 1.0), T6_41223, S37_40398, N9_41224, TT_40400); Value B13_41244 = listed({Value(0.0), Value(0.0), Value((-1.0))});
(void)({ Value t75562 = listed({({ double t75560 = t_41238; f4973(t75560, 1.0, z_41227, X_41225, N9_41224, r_41219, y_41218, ry_41220); }), ({ double t75561 = (t_41238 + 1.0); f4973(t75561, 1.0, z_41227, X_41225, N9_41224, r_41219, y_41218, ry_41220); }), f4973((t_41238 + 1.0), 1.0, z1_41228, X_41225, N9_41224, r_41219, y_41218, ry_41220), f4973(t_41238, 1.0, z1_41228, X_41225, N9_41224, r_41219, y_41218, ry_41220)}); Value t75563 = (dark5_41231 ? null : listed({a2_41242, b_41243, b_41243, a2_41242})); f4975(t75562, t75563, (dark5_41231 ? 3.0 : 0.0), listed({n0_41239, n12_41240, n12_41240, n0_41239}), out__40681, put7_40446, V5_40445, len3_40404); });
(void)({ Value t75568 = listed({({ double t75564 = t_41238; f4973(t75564, 1.0, z_41227, X_41225, N9_41224, r_41219, y_41218, ry_41220); }), ({ double t75565 = (t_41238 + 1.0); f4973(t75565, 1.0, z_41227, X_41225, N9_41224, r_41219, y_41218, ry_41220); }), ({ double t75566 = (t_41238 + 1.0); f4973(t75566, 0.84, z_41227, X_41225, N9_41224, r_41219, y_41218, ry_41220); }), ({ double t75567 = t_41238; f4973(t75567, 0.84, z_41227, X_41225, N9_41224, r_41219, y_41218, ry_41220); })}); Value t75569 = (dark5_41231 ? null : listed({shine5_40679, shine5_40679, shine5_40679, shine5_40679})); f4975(t75568, t75569, (dark5_41231 ? 3.0 : 0.0), listed({B13_41244, B13_41244, B13_41244, B13_41244}), out__40681, put7_40446, V5_40445, len3_40404); });
Value l_41245 = listed({listed({Value(X_41225), y_41218, add(z_41227, Value(0.5))}), ({ double t75570 = t_41238; f4973(t75570, 0.86, add(z_41227, Value(0.5)), X_41225, N9_41224, r_41219, y_41218, ry_41220); }), ({ double t75571 = (t_41238 + 1.0); f4973(t75571, 0.86, add(z_41227, Value(0.5)), X_41225, N9_41224, r_41219, y_41218, ry_41220); })});
for (Walk t75572((truthy(({ const Value t75573[] = {element(l_41245, 0.0), element(l_41245, 1.0), element(l_41245, 2.0), B13_41244}; call(out__40681, undefined, t75573, uint32_t(4)); })) ? listed({Value(0.0), Value(1.0), Value(2.0)}) : listed({Value(2.0), Value(1.0), Value(0.0)}))); t75572.next();) { Value i_41251 = t75572.now();
(void)({ Value t75574 = element(l_41245, i_41251); f4868(t75574, listed({Value(0.0), Value(0.0)}), Value(4.0), Value(0.0), B13_41244, V5_40445, len3_40404); });
}
}
} }
}
}
}
}
if (truthy(get(E2_40389, NM(1795), SITE(47054)))) {
{
Value M_2_41252 = ({ Obj* t75575 = object(3); t75575->put(NM(4), Value(20.0)); t75575->put(NM(203), Value(13.0)); copyInto(t75575, get(E2_40389, NM(1795), SITE(47055))); Value{t75575}; });
(void)({ const Value t75577 = M_2_41252; Value t75576 = get(t75577, NM(7), SITE(47056)); if (t75576.none()) { t75576 = Value((({ double t75581 = ({ Value t75580 = f4872(Value(({ Value t75578 = get(M_2_41252, NM(8), SITE(47058)); (num(t75578) - (num(get(M_2_41252, NM(203), SITE(47059))) * 0.3)); })), E2_40389); (num(t75580) * num(({ const Value t75579[] = {get(E2_40389, NM(483), SITE(47060)), Value((num(get(M_2_41252, NM(139), SITE(47061))) / num(len3_40404)))}; call(G.line4_4187, undefined, t75579, uint32_t(2)); }))); }); (t75581 + (num(get(M_2_41252, NM(4), SITE(47062))) / 2.0)); }) + 2.0)); set(t75577, NM(7), t75576, SITE(47057)); } t75576; });
double N9_41253 = 14.0; Value own10_41254 = ({ const Value t75582 = get(M_2_41252, NM(160), SITE(47063)); !truthy(t75582) ? t75582 : listed({Value((45.0 / S37_40398)), Value(((S37_40398 - 6.0) / TT_40400))}); }); Value k_41255 = (truthy(own10_41254) ? Value(5.0) : ({ const Value t75583 = get(M_2_41252, NM(164), SITE(47064)); !t75583.none() ? t75583 : Value(1.0); })); Value d_41256 = ({ const Value t75584 = get(M_2_41252, NM(248), SITE(47065)); truthy(t75584) ? t75584 : Value(9.0); }); Value foot8_41257 = ({ const Value t75586 = get(M_2_41252, NM(209), SITE(47066)); !t75586.none() ? t75586 : Value(({ Value t75585 = get(M_2_41252, NM(8), SITE(47067)); (num(t75585) - (num(get(M_2_41252, NM(203), SITE(47068))) * 0.3)); })); }); Value rim4_41258 = Value(function(w4976, "rim4", 3, {Value(N9_41253), M_2_41252}, 2)); double in__41259 = (({ Value t75588 = f4872(foot8_41257, E2_40389); (num(t75588) * num(({ const Value t75587[] = {get(E2_40389, NM(483), SITE(47069)), Value((num(get(M_2_41252, NM(139), SITE(47070))) / num(len3_40404)))}; call(G.line4_4187, undefined, t75587, uint32_t(2)); }))); }) - 3.0);
for (Walk t75589(listed({Value(1.0), Value((-1.0))})); t75589.next();) { Value s2_41268 = t75589.now();
{
Value m4_41269 = Value(function(w4978, "m4", 1, {s2_41268}, 2)); Value L5_41270 = listed({listed({Value(1.0), Value(0.0)}), listed({Value(1.0), Value((num(d_41256) * 0.35))}), listed({Value(0.86), Value((num(d_41256) * 0.75))}), listed({Value(0.55), d_41256})});
{ double t_41274 = 0.0;
for (; (t_41274 < N9_41253); (t_41274 = (t_41274 + 1.0))) {
{

{ double i_41278 = 0.0;
for (; (i_41278 < 3.0); (i_41278 = (i_41278 + 1.0))) {
{
Value l_41279 = listed({listed({Value(t_41274), Value(i_41278)}), listed({Value((t_41274 + 1.0)), Value(i_41278)}), listed({Value((t_41274 + 1.0)), Value((i_41278 + 1.0))}), listed({Value(t_41274), Value((i_41278 + 1.0))})}); Value q2_41280 = ({ const Value t75592 = l_41279; ({ const Value t75593[] = {Value(function(w4980, "", 1, {m4_41269, rim4_41258, L5_41270, s2_41268}, 2))}; invoke(t75592, NM(16), SITE(47071), t75593, uint32_t(1)); }); }); Value ns_41281 = ({ const Value t75594 = l_41279; ({ const Value t75595[] = {Value(function(w4981, "", 1, {s2_41268, Value(N9_41253)}, 2))}; invoke(t75594, NM(16), SITE(47072), t75595, uint32_t(1)); }); });
for (Walk t75596((truthy(({ const Value t75597[] = {element(q2_41280, 0.0), element(q2_41280, 1.0), element(q2_41280, 2.0), ({ double t75598 = (t_41274 + 0.5); f4979(Value(t75598), Value(i_41278), s2_41268, N9_41253); })}; call(out__40681, undefined, t75597, uint32_t(4)); })) ? listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)}) : listed({Value(2.0), Value(1.0), Value(0.0), Value(3.0), Value(2.0), Value(0.0)}))); t75596.next();) { Value e_41286 = t75596.now();
(void)({ Value t75600 = element(q2_41280, e_41286); Value t75601 = (equal(k_41255, Value(5.0)) ? ({ const Value t75599 = own10_41254; truthy(t75599) ? t75599 : shine5_40679; }) : listed({Value(0.0), Value(0.0)})); Value t75602 = (equal(k_41255, Value(5.0)) ? Value(0.0) : k_41255); f4868(t75600, t75601, t75602, Value(0.0), element(ns_41281, e_41286), V5_40445, len3_40404); });
}
}
} }
for (Walk t75603(listed({listed({Value(1.0), Value(0.0), k_41255, listed({Value(0.0), Value(0.0), Value((-1.0))})}), listed({Value(0.84), Value((-0.4)), Value(0.0), listed({Value(0.0), Value(0.1), Value((-1.0))}), Value(function(w4982, "", 1, {s2_41268, M_2_41252, Value(S37_40398), Value(TT_40400)}, 2))}), listed({Value(0.55), d_41256, k_41255, listed({Value(0.0), Value(0.0), Value(1.0)})})})); t75603.next();) { const Value t75604 = listOf(t75603.now()); Value f3_41288 = element(t75604, 0.0); Value dz_41289 = element(t75604, 1.0); Value kk_41290 = element(t75604, 2.0); Value n4_41291 = element(t75604, 3.0); Value uv_41292 = element(t75604, 4.0);
{
Value q2_41293 = ({ const Value t75607 = listed({listed({get(M_2_41252, NM(7), SITE(47073)), get(M_2_41252, NM(8), SITE(47074)), add(get(M_2_41252, NM(139), SITE(47075)), dz_41289)}), ({ const Value t75605[] = {f3_41288, dz_41289, Value(t_41274)}; call(rim4_41258, undefined, t75605, uint32_t(3)); }), ({ const Value t75606[] = {f3_41288, dz_41289, Value((t_41274 + 1.0))}; call(rim4_41258, undefined, t75606, uint32_t(3)); })}); ({ const Value t75608[] = {m4_41269}; invoke(t75607, NM(16), SITE(47076), t75608, uint32_t(1)); }); }); Value e_41294 = (equal(f3_41288, Value(0.84)) ? null : Value((equal(f3_41288, Value(1.0)) ? 0.0 : 3.0))); Value ns_41295 = listed({n4_41291, (equal(e_41294, null) ? n4_41291 : f4979(Value(t_41274), e_41294, s2_41268, N9_41253)), (equal(e_41294, null) ? n4_41291 : f4979(Value((t_41274 + 1.0)), e_41294, s2_41268, N9_41253))}); Value w3_41296 = (truthy(({ Arr* t75609 = array(2); spread(t75609, q2_41293); t75609->push(n4_41291); const Value t75609r = call(out__40681, undefined, t75609->a, uint32_t(t75609->n)); keep(t75609); t75609r; })) ? listed({Value(0.0), Value(1.0), Value(2.0)}) : listed({Value(2.0), Value(1.0), Value(0.0)}));
for (Walk t75610(w3_41296); t75610.next();) { Value i_41297 = t75610.now();
(void)({ Value t75613 = element(q2_41293, i_41297); Value t75614 = (truthy(uv_41292) ? ({ const Value t75611[] = {element(q2_41293, i_41297)}; call(uv_41292, undefined, t75611, uint32_t(1)); }) : (equal(kk_41290, Value(5.0)) ? ({ const Value t75612 = own10_41254; truthy(t75612) ? t75612 : shine5_40679; }) : listed({Value(0.0), Value(0.0)}))); Value t75615 = (equal(kk_41290, Value(5.0)) ? Value(0.0) : kk_41290); f4868(t75613, t75614, t75615, Value(0.0), element(ns_41295, i_41297), V5_40445, len3_40404); });
}
}
}
}
} }
double x12_41271 = ({ Value t75616 = get(M_2_41252, NM(7), SITE(47077)); (num(t75616) - (num(get(M_2_41252, NM(4), SITE(47078))) * 0.3)); }); Value th__41272 = ({ const Value t75617 = get(M_2_41252, NM(627), SITE(47079)); truthy(t75617) ? t75617 : Value(3.0); });
if ((x12_41271 > in__41259)) {
(void)({ Value t75618 = listed({f4978(listed({Value(in__41259), foot8_41257, add(get(M_2_41252, NM(139), SITE(47080)), Value(1.0))}), s2_41268), f4978(listed({Value(x12_41271), foot8_41257, add(get(M_2_41252, NM(139), SITE(47081)), Value(1.0))}), s2_41268), f4978(listed({Value(x12_41271), add(foot8_41257, th__41272), add(get(M_2_41252, NM(139), SITE(47082)), Value(1.0))}), s2_41268), f4978(listed({Value(in__41259), add(foot8_41257, th__41272), add(get(M_2_41252, NM(139), SITE(47083)), Value(1.0))}), s2_41268)}); Value t75619 = (truthy(own10_41254) ? Value(3.0) : k_41255); f4967(t75618, t75619, listed({Value(0.0), Value(0.0), Value((-1.0))}), undefined, MISSING, out__40681, put7_40446, shine5_40679, V5_40445, len3_40404); });
(void)({ Value t75622 = listed({f4978(listed({Value(in__41259), add(foot8_41257, th__41272), add(get(M_2_41252, NM(139), SITE(47084)), Value(1.0))}), s2_41268), f4978(listed({Value(x12_41271), add(foot8_41257, th__41272), add(get(M_2_41252, NM(139), SITE(47085)), Value(1.0))}), s2_41268), f4978(listed({Value(x12_41271), add(foot8_41257, th__41272), ({ Value t75620 = get(M_2_41252, NM(139), SITE(47086)); add(t75620, Value((num(d_41256) * 0.7))); })}), s2_41268), f4978(listed({Value(in__41259), add(foot8_41257, th__41272), ({ Value t75621 = get(M_2_41252, NM(139), SITE(47087)); add(t75621, Value((num(d_41256) * 0.7))); })}), s2_41268)}); Value t75623 = (truthy(own10_41254) ? Value(3.0) : k_41255); f4967(t75622, t75623, listed({Value(0.0), Value(1.0), Value(0.0)}), undefined, MISSING, out__40681, put7_40446, shine5_40679, V5_40445, len3_40404); });
(void)({ Value t75628 = listed({f4978(listed({Value(in__41259), foot8_41257, ({ Value t75624 = get(M_2_41252, NM(139), SITE(47088)); add(t75624, Value((num(d_41256) * 0.7))); })}), s2_41268), f4978(listed({Value(x12_41271), foot8_41257, ({ Value t75625 = get(M_2_41252, NM(139), SITE(47089)); add(t75625, Value((num(d_41256) * 0.7))); })}), s2_41268), f4978(listed({Value(x12_41271), add(foot8_41257, th__41272), ({ Value t75626 = get(M_2_41252, NM(139), SITE(47090)); add(t75626, Value((num(d_41256) * 0.7))); })}), s2_41268), f4978(listed({Value(in__41259), add(foot8_41257, th__41272), ({ Value t75627 = get(M_2_41252, NM(139), SITE(47091)); add(t75627, Value((num(d_41256) * 0.7))); })}), s2_41268)}); Value t75629 = (truthy(own10_41254) ? Value(3.0) : k_41255); f4967(t75628, t75629, listed({Value(0.0), Value(0.0), Value(1.0)}), undefined, MISSING, out__40681, put7_40446, shine5_40679, V5_40445, len3_40404); });
}
}
}
}
}
for (Walk t75630(({ Arr* t75631 = array(2); t75631->push(get(E2_40389, NM(701), SITE(47092))); spread(t75631, ({ const Value t75632 = get(E2_40389, NM(69), SITE(47093)); truthy(t75632) ? t75632 : Value(array()); })); Value{t75631}; })); t75630.next();) { Value g_41298 = t75630.now();
if (truthy(g_41298)) {
{
const Value t75635 = listOf(({ const Value t75633 = get(g_41298, NM(7), SITE(47094)); ({ const Value t75634[] = {Value(function(w4983, "", 1, {side8_40388}, 2))}; invoke(t75633, NM(16), SITE(47095), t75634, uint32_t(1)); }); })); Value z0_41299 = element(t75635, 0.0); Value z1_41300 = element(t75635, 1.0); double X_41301 = (num(get(g_41298, NM(4), SITE(47096))) / 2.0); Value y02_41302 = get(g_41298, NM(8), SITE(47097)); Value y12_41303 = ({ Value t75636 = get(g_41298, NM(8), SITE(47098)); add(t75636, get(g_41298, NM(153), SITE(47099))); }); Value box11_41304 = listed({listed({listed({Value((-X_41301)), y02_41302, z0_41299}), listed({Value(X_41301), y02_41302, z0_41299}), listed({Value(X_41301), y12_41303, z0_41299}), listed({Value((-X_41301)), y12_41303, z0_41299}), listed({Value(0.0), Value(0.0), Value((-1.0))}), Value(1.0)}), listed({listed({Value((-X_41301)), y12_41303, z0_41299}), listed({Value(X_41301), y12_41303, z0_41299}), listed({Value(X_41301), y12_41303, z1_41300}), listed({Value((-X_41301)), y12_41303, z1_41300}), listed({Value(0.0), Value(1.0), Value(0.0)}), Value(0.0)}), listed({listed({Value(X_41301), y02_41302, z1_41300}), listed({Value((-X_41301)), y02_41302, z1_41300}), listed({Value((-X_41301)), y12_41303, z1_41300}), listed({Value(X_41301), y12_41303, z1_41300}), listed({Value(0.0), Value(0.0), Value(1.0)}), Value(2.0)}), listed({listed({Value(X_41301), y02_41302, z0_41299}), listed({Value(X_41301), y02_41302, z1_41300}), listed({Value(X_41301), y12_41303, z1_41300}), listed({Value(X_41301), y12_41303, z0_41299}), listed({Value(1.0), Value(0.0), Value(0.0)}), Value(3.0)}), listed({listed({Value((-X_41301)), y02_41302, z1_41300}), listed({Value((-X_41301)), y02_41302, z0_41299}), listed({Value((-X_41301)), y12_41303, z0_41299}), listed({Value((-X_41301)), y12_41303, z1_41300}), listed({Value((-1.0)), Value(0.0), Value(0.0)}), Value(3.0)})});
for (Walk t75637(box11_41304); t75637.next();) { const Value t75638 = listOf(t75637.now()); Value a2_41306 = element(t75638, 0.0); Value b_41307 = element(t75638, 1.0); Value e_41308 = element(t75638, 2.0); Value d_41309 = element(t75638, 3.0); Value nn_41310 = element(t75638, 4.0); Value how_41311 = element(t75638, 5.0);
for (Walk t75639(listed({a2_41306, b_41307, e_41308, a2_41306, e_41308, d_41309})); t75639.next();) { Value p_41312 = t75639.now();
if (({ Value t75640 = get(g_41298, NM(164), SITE(47100)); !equal(t75640, ({ 0.0; undefined; })); })) {
(void)({ Value t75641 = listed({Value(0.0), Value(0.0)}); f4868(p_41312, t75641, get(g_41298, NM(164), SITE(47101)), Value(0.0), nn_41310, V5_40445, len3_40404); });
} else {
(void)({ Value t75644 = (equal(how_41311, Value(1.0)) ? ({ Value t75642 = element(p_41312, 0.0); f4867(t75642, element(p_41312, 1.0), Value(0.0), tw_40408, kE_40410, S37_40398, sideY_40407, th2_40409, TT_40400); }) : (equal(how_41311, Value(2.0)) ? ({ double t75643 = (-num(element(p_41312, 0.0))); f4867(Value(t75643), element(p_41312, 1.0), Value(1.0), tw_40408, kE_40410, S37_40398, sideY_40407, th2_40409, TT_40400); }) : listed({Value(0.0), Value(0.0)}))); double t75645 = ((equal(how_41311, Value(1.0)) || equal(how_41311, Value(2.0))) ? 0.0 : 1.0); f4868(p_41312, t75644, Value(t75645), Value((equal(how_41311, Value(1.0)) ? 1.0 : (equal(how_41311, Value(2.0)) ? 2.0 : 0.0))), nn_41310, V5_40445, len3_40404); });
}
}
}
}
}
}
}
}
}
Value man4_40447 = get(side8_40388, NM(682), SITE(47102)); Value fit5_40448 = ({ const Value t75649 = ({ Value t75647; t75647 = ({ const Value t75648 = get(E2_40389, NM(1908), SITE(47103)); if (t75648.none()) goto L75646; get(t75648, NM(1912), SITE(47104)); }); L75646: t75647; }); truthy(t75649) ? t75649 : get(E2_40389, NM(1912), SITE(47105)); });
if (truthy(({ const Value t75653 = ({ const Value t75652 = ({ const Value t75651 = ({ const Value t75650 = crew3_40396; truthy(t75650) ? t75650 : man4_40447; }); truthy(t75651) ? t75651 : fit5_40448; }); truthy(t75652) ? t75652 : get(side8_40388, NM(1900), SITE(47106)); }); truthy(t75653) ? t75653 : get(E2_40389, NM(1903), SITE(47107)); }))) {
{
Value names6_41313 = Value(array());
(void)({ const Value t75654 = c2_40411; ({ const Value t75655[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t75654, NM(577), SITE(47108), t75655, uint32_t(6)); }); });

double x02_41315 = ({ const double t75670 = ({ Value t75669 = ({ Value t75664 = made(SHAPE(736), {Value((-1.0)), Value(1.0)}); element(t75664, ({ const Value t75663 = ({ const Value t75662 = ({ Value t75657; t75657 = ({ const Value t75658 = get(E2_40389, NM(1560), SITE(47109)); if (t75658.none()) goto L75656; get(t75658, NM(115), SITE(47110)); }); L75656: t75657; }); truthy(t75662) ? t75662 : ({ Value t75660; t75660 = ({ const Value t75661 = get(E2_40389, NM(1908), SITE(47111)); if (t75661.none()) goto L75659; get(t75661, NM(115), SITE(47112)); }); L75659: t75660; }); }); truthy(t75663) ? t75663 : TX(13); })); }); (num(t75669) * num(({ const Value t75668 = ({ Value t75666; t75666 = ({ const Value t75667 = get(E2_40389, NM(1908), SITE(47113)); if (t75667.none()) goto L75665; get(t75667, NM(7), SITE(47114)); }); L75665: t75666; }); truthy(t75668) ? t75668 : Value(0.0); }))); }); truthy(t75670) ? t75670 : 0.0; }); Value from3_41316 = ({ const Value t75671 = get(side8_40388, NM(131), SITE(47115)); !t75671.none() ? t75671 : Value(((-num(len3_40404)) / 2.0)); }); Value at__41317 = Value(object()); Value V32_41318 = Value(function(w4986, "V32", 1, {from3_41316}, 2)); Value N35_41319 = Value(function(w4987, "N35", 1, {}, 2));
for (Walk t75672(({ const Value t75673 = crew3_40396; truthy(t75673) ? t75673 : Value(array()); })); t75672.next();) { Value q2_41352 = t75672.now();
(void)({ Value t75674 = get(q2_41352, NM(755), SITE(47116)); f573(t75674, f4988(get(q2_41352, NM(156), SITE(47117)), Value(0.0), at__41317, V32_41318, N35_41319, put7_40446, names6_41313, c2_40411, S37_40398, TT_40400, V5_40445, len3_40404), q2_41352); });
}
for (Walk t75675(({ const Value t75676 = get(side8_40388, NM(1900), SITE(47118)); truthy(t75676) ? t75676 : Value(array()); })); t75675.next();) { Value q2_41353 = t75675.now();
(void)({ Value t75678 = get(q2_41353, NM(755), SITE(47119)); f573(t75678, ({ Value t75677 = get(q2_41353, NM(156), SITE(47120)); f4988(t75677, get(q2_41353, NM(139), SITE(47121)), at__41317, V32_41318, N35_41319, put7_40446, names6_41313, c2_40411, S37_40398, TT_40400, V5_40445, len3_40404); }), q2_41353); });
}
if (truthy(({ const Value t75679 = man4_40447; !truthy(t75679) ? t75679 : Value(!truthy(get(man4_40447, NM(757), SITE(47122)))); }))) {
{
if (truthy(get(E2_40389, NM(1908), SITE(47123)))) {
(void)({ Value t75680 = get(man4_40447, NM(755), SITE(47124)); f573(t75680, f4988(get(man4_40447, NM(156), SITE(47125)), Value(x02_41315), at__41317, V32_41318, N35_41319, put7_40446, names6_41313, c2_40411, S37_40398, TT_40400, V5_40445, len3_40404), man4_40447); });
} else {
(void)({ Value t75681 = get(man4_40447, NM(755), SITE(47126)); f582(t75681, f4988(get(man4_40447, NM(156), SITE(47127)), Value(0.0), at__41317, V32_41318, N35_41319, put7_40446, names6_41313, c2_40411, S37_40398, TT_40400, V5_40445, len3_40404), man4_40447); });
}
}
}
Value tube8_41321 = Value(function(w4994, "tube8", 5, {at__41317, V32_41318, N35_41319, put7_40446, names6_41313, c2_40411, Value(S37_40398), Value(TT_40400), V5_40445, len3_40404}, 2)); Value wheel6_41322 = Value(function(w4995, "wheel6", 0, {at__41317, V32_41318, N35_41319, put7_40446, names6_41313, c2_40411, Value(S37_40398), Value(TT_40400), V5_40445, len3_40404}, 2));
if (truthy(fit5_40448)) {
(void)({ const Value t75682[] = {tube8_41321, wheel6_41322, Value(x02_41315)}; call(fit5_40448, undefined, t75682, uint32_t(3)); });
}
if (truthy(get(E2_40389, NM(1903), SITE(47128)))) {
{
Value F7_41361 = f4988(Value(object()), Value(0.0), at__41317, V32_41318, N35_41319, put7_40446, names6_41313, c2_40411, S37_40398, TT_40400, V5_40445, len3_40404);
(void)({ const Value t75683 = E2_40389; ({ const Value t75684[] = {made(SHAPE(737), {tube8_41321, wheel6_41322, Value(function(w4998, "sheet", 3, {F7_41361}, 2)), Value(function(w5002, "pic", 3, {N35_41319, V32_41318, put7_40446, Value(tw_40408), Value(kE_40410), Value(S37_40398), Value(sideY_40407), Value(th2_40409), Value(TT_40400), V5_40445, len3_40404}, 2)), Value(function(w5003, "feet", 0, {feet4_40415, len3_40404}, 2))})}; invoke(t75683, NM(1903), SITE(47129), t75684, uint32_t(1)); }); });
}
}
}
}
if (truthy(({ const Value t75686 = ({ const Value t75685 = hood_40424->v; !truthy(t75685) ? t75685 : Hd_40425; }); !truthy(t75686) ? t75686 : liftH_40439; }))) {
{
Value m3_41392 = get(hood_40424->v, NM(265), SITE(47130));
(void)(hood_40424->v = made(SHAPE(738), {Value(((-((num(len3_40404) / 2.0) - num(m3_41392))) / 100.0)), Value((num(get(hood_40424->v, NM(209), SITE(47131))) / 100.0)), ({ const Value t75687 = get(get(E2_40389, NM(1359), SITE(47132)), NM(694), SITE(47133)); !t75687.none() ? t75687 : Value(0.24); }), ({ const Value t75688 = get(get(E2_40389, NM(1359), SITE(47134)), NM(614), SITE(47135)); truthy(t75688) ? t75688 : Value(0.0); }), ({ const Value t75689 = global(NM(175), SITE(47136)); ({ const Value t75690[] = {made(SHAPE(12), {Value(std::floor(((num(m3_41392) - 2.0) / 5.0)))}), Value(function(w5006, "", 2, {Value(reinterpret_cast<uint64_t>(topH_40441), 0), len3_40404, m3_41392, liftH_40439, Ol_40412}, 2))}; invoke(t75689, NM(131), SITE(47137), t75690, uint32_t(2)); }); })}));
}
} else {
if (truthy(hood_40424->v)) {
{
double m3_41399 = (num(get(hood_40424->v, NM(265), SITE(47138))) / 100.0); double y02_41400 = f5007(get(hood_40424->v, NM(265), SITE(47139)), len3_40404, Ol_40412);
double a2_41402 = 0.34;
while (((a2_41402 > 0.15) && (f5008(a2_41402, m3_41399, y02_41400, hood_40424, len3_40404, Ol_40412) > 0.37))) {
(void)(a2_41402 = (a2_41402 - 0.02));
}
while (((a2_41402 < 1.3) && (f5008(a2_41402, m3_41399, y02_41400, hood_40424, len3_40404, Ol_40412) < 0.13))) {
(void)(a2_41402 = (a2_41402 + 0.03));
}
(void)(hood_40424->v = made(SHAPE(739), {Value((-((num(len3_40404) / 200.0) - m3_41399))), Value(((y02_41400 + a2_41402) - 0.34))}));
}
}
}
if (truthy(({ Value t75692; t75692 = ({ const Value t75693 = get(E2_40389, NM(1907), SITE(47140)); if (t75693.none()) goto L75691; get(t75693, NM(633), SITE(47141)); }); L75691: t75692; }))) {
(void)(hood_40424->v = made(SHAPE(740), {Value((({ Value t75694 = element(get(get(E2_40389, NM(1907), SITE(47142)), NM(633), SITE(47143)), 0.0); (num(t75694) - (num(len3_40404) / 2.0)); }) / (-100.0))), Value(((num(element(get(get(E2_40389, NM(1907), SITE(47144)), NM(633), SITE(47145)), 1.0)) / 100.0) - 0.34)), Value((num(({ const Value t75695 = element(get(get(E2_40389, NM(1907), SITE(47146)), NM(633), SITE(47147)), 2.0); truthy(t75695) ? t75695 : Value(0.0); })) / 100.0))}));
}
if (truthy(({ Value t75697; t75697 = ({ const Value t75698 = more8_40393->v; if (t75698.none()) goto L75696; get(t75698, NM(590), SITE(47148)); }); L75696: t75697; }))) {
(void)({ const Value t75699 = more8_40393->v; ({ const Value t75700[] = {made(SHAPE(741), {put7_40446, c2_40411, Value(S37_40398), Value(TT_40400), len3_40404, Value(function(w5009, "top", 1, {Ol_40412, Value(h4_40403), len3_40404}, 2))})}; invoke(t75699, NM(590), SITE(47149), t75700, uint32_t(1)); }); });
}
Value tex2_40449 = ({ const Value t75701 = gl_40387; ({ const Value t75702[] = {Value(S37_40398), Value(TT_40400)}; invoke(t75701, NM(1397), SITE(47150), t75702, uint32_t(2)); }); });
(void)({ const Value t75703 = gl_40387; ({ const Value t75704[] = {tex2_40449, get(c2_40411, NM(1419), SITE(47151))}; invoke(t75703, NM(182), SITE(47152), t75704, uint32_t(2)); }); });

Value tails2_40452 = f5011(note2_40416, 1.0, V5_40445, len3_40404, E2_40389); Value high4_40453 = ({ const Value t75705 = tails2_40452; ({ const Value t75706[] = {Value(function(w5013, "", 1, {}, 2))}; invoke(t75705, NM(53), SITE(47153), t75706, uint32_t(1)); }); });
if (truthy(({ const Value t75710 = ({ const Value t75707 = lengthOf(high4_40453, SITE(47154)); !truthy(t75707) ? t75707 : Value(!truthy(get(E2_40389, NM(582), SITE(47155)))); }); !truthy(t75710) ? t75710 : Value(!truthy(({ const Value t75708 = tails2_40452; ({ const Value t75709[] = {Value(function(w5014, "", 1, {}, 2))}; invoke(t75708, NM(56), SITE(47156), t75709, uint32_t(1)); }); }))); }))) {
{
Value o_41437 = ({ const Value t75711 = high4_40453; ({ const Value t75712[] = {Value(function(w5015, "", 2, {}, 2))}; invoke(t75711, NM(429), SITE(47157), t75712, uint32_t(1)); }); }); const Value t75716 = listOf(({ double t75715 = ({ double t75713 = std::fabs(num(get(o_41437, NM(7), SITE(47158)))); (t75713 - Jmin(0.05, (num(get(o_41437, NM(158), SITE(47159))) * 0.5))); }); f5010(t75715, ({ Value t75714 = get(o_41437, NM(8), SITE(47160)); (num(t75714) - (num(get(o_41437, NM(158), SITE(47161))) * 0.45)); }), 1.0, undefined, V5_40445, len3_40404, E2_40389); })); Value x_41438 = element(t75716, 0.0); Value y_41439 = element(t75716, 1.0); Value z_41440 = element(t75716, 2.0);
(void)({ const Value t75717 = tails2_40452; ({ const Value t75718[] = {made(SHAPE(742), {TX(2648), x_41438, y_41439, Value(Jmin(0.05, (num(get(o_41437, NM(158), SITE(47162))) * 0.5))), z_41440})}; invoke(t75717, NM(2), SITE(47163), t75718, uint32_t(1)); }); });
}
}
return made(SHAPE(743), {({ const Value t75719 = gl_40387; ({ const Value t75720[] = {TX(2649), ({ const Value t75721[] = {V5_40445}; construct(global(NM(549), SITE(47164)), t75721, uint32_t(1)); })}; invoke(t75719, NM(1440), SITE(47165), t75720, uint32_t(2)); }); }), tex2_40449, listed({Value((1.0 / 3.0)), Value(0.0)}), Value((num(len3_40404) / 100.0)), Value((num(w_40402) / 100.0)), Value((h4_40403 / 100.0)), Value(!!truthy(get(E2_40389, NM(582), SITE(47166)))), Value(!!truthy(crew3_40396)), Value((num(({ const Value t75727 = ({ const Value t75726 = get(E2_40389, NM(582), SITE(47167)); !truthy(t75726) ? t75726 : ({ Value t75725 = G.LONG_871; element(t75725, ({ Value t75723; t75723 = ({ const Value t75724 = more8_40393->v; if (t75724.none()) goto L75722; get(t75724, NM(1902), SITE(47168)); }); L75722: t75723; })); }); }); truthy(t75727) ? t75727 : Value(0.0); })) / 100.0)), hood_40424->v, lid6_40440, ({ const Value t75728 = body3_40390; ({ const Value t75729[] = {Value(function(w5016, "", 1, {}, 2))}; invoke(t75728, NM(16), SITE(47169), t75729, uint32_t(1)); }); }), ({ const Value t75731 = ({ const Value t75730 = trim_40391->v; truthy(t75730) ? t75730 : body3_40390; }); ({ const Value t75732[] = {Value(function(w5017, "", 1, {}, 2))}; invoke(t75731, NM(16), SITE(47170), t75732, uint32_t(1)); }); }), tails2_40452, f5011(notef_40417, (-1.0), V5_40445, len3_40404, E2_40389), ({ const Value t75733 = get(side8_40388, NM(597), SITE(47171)); ({ const Value t75734[] = {Value(function(w5018, "", 1, {len3_40404}, 2))}; invoke(t75733, NM(16), SITE(47172), t75734, uint32_t(1)); }); }), feet4_40415, Value(function(w5019, "free", 0, {gl_40387, tex2_40449}, 2))});
}
// up6 122273
Value f5004(double d_41394, Box* topH_40441, Value len3_40404, Value m3_41392, Value liftH_40439, Value Ol_40412) { 
return ({ Value t76435 = ({ const Value t76430 = ({ const Value t76429[] = {Value(((num(len3_40404) - num(m3_41392)) + d_41394))}; call(topH_40441->v, undefined, t76429, uint32_t(1)); }); !t76430.none() ? t76430 : f4852(Value(((num(len3_40404) - num(m3_41392)) + d_41394)), Ol_40412, len3_40404); }); add(t76435, ({ const Value t76431 = global(NM(14), SITE(47493)); ({ Arr* t76432 = array(1); spread(t76432, ({ const Value t76433 = listed({Value(0.0), Value(15.0), Value(30.0), Value(45.0)}); ({ const Value t76434[] = {Value(function(w5005, "", 1, {liftH_40439, Value(d_41394)}, 2))}; invoke(t76433, NM(16), SITE(47494), t76434, uint32_t(1)); }); })); const Value t76432r = invoke(t76431, NM(251), SITE(47495), t76432->a, uint32_t(t76432->n)); keep(t76432); t76432r; }); })); });
}
// folk2 123273
Value f5044(Value P15_41551, Value x_41552, Value y_41553, double s2_41554, Value coat3_41555, Value skin4_41556, Value hair_41557, Value face7_41558) { Globals& G = *now_; if (missing(s2_41554)) s2_41554 = 1.0; if (missing(coat3_41555)) coat3_41555 = TX(2634); if (missing(skin4_41556)) skin4_41556 = listed({Value(150.0), Value(112.0), Value(88.0)}); if (missing(hair_41557)) hair_41557 = listed({Value(44.0), Value(34.0), Value(28.0)}); if (missing(face7_41558)) face7_41558 = Value(false); 
if (truthy(get(get(P15_41551, NM(143), SITE(47655)), NM(757), SITE(47656)))) {
return undefined;
}
Value d_41559 = glue({TX(264), ({ const Value t76754[] = {Value((num(x_41552) - (22.0 * s2_41554)))}; call(G.N4_4220, undefined, t76754, uint32_t(1)); }), TX(1), ({ const Value t76755[] = {Value((num(y_41553) - (38.0 * s2_41554)))}; call(G.N4_4220, undefined, t76755, uint32_t(1)); }), TX(2652), ({ const Value t76756[] = {Value((num(x_41552) - (23.0 * s2_41554)))}; call(G.N4_4220, undefined, t76756, uint32_t(1)); }), TX(1), ({ const Value t76757[] = {Value((num(y_41553) - (20.0 * s2_41554)))}; call(G.N4_4220, undefined, t76757, uint32_t(1)); }), TX(235), ({ const Value t76758[] = {Value((num(x_41552) - (12.0 * s2_41554)))}; call(G.N4_4220, undefined, t76758, uint32_t(1)); }), TX(1), ({ const Value t76759[] = {Value((num(y_41553) - (16.0 * s2_41554)))}; call(G.N4_4220, undefined, t76759, uint32_t(1)); }), TX(235), x_41552, TX(1), ({ const Value t76760[] = {Value((num(y_41553) - (15.0 * s2_41554)))}; call(G.N4_4220, undefined, t76760, uint32_t(1)); }), TX(2652), ({ const Value t76761[] = {add(x_41552, Value((12.0 * s2_41554)))}; call(G.N4_4220, undefined, t76761, uint32_t(1)); }), TX(1), ({ const Value t76762[] = {Value((num(y_41553) - (16.0 * s2_41554)))}; call(G.N4_4220, undefined, t76762, uint32_t(1)); }), TX(235), ({ const Value t76763[] = {add(x_41552, Value((23.0 * s2_41554)))}; call(G.N4_4220, undefined, t76763, uint32_t(1)); }), TX(1), ({ const Value t76764[] = {Value((num(y_41553) - (20.0 * s2_41554)))}; call(G.N4_4220, undefined, t76764, uint32_t(1)); }), TX(235), ({ const Value t76765[] = {add(x_41552, Value((22.0 * s2_41554)))}; call(G.N4_4220, undefined, t76765, uint32_t(1)); }), TX(1), ({ const Value t76766[] = {Value((num(y_41553) - (38.0 * s2_41554)))}; call(G.N4_4220, undefined, t76766, uint32_t(1)); }), TX(266)});
(void)({ const Value t76767 = P15_41551; ({ const Value t76768[] = {d_41559, coat3_41555}; invoke(t76767, NM(202), SITE(47657), t76768, uint32_t(2)); }); });
(void)({ const Value t76769 = P15_41551; ({ const Value t76770[] = {d_41559, Value((num(y_41553) - (38.0 * s2_41554))), Value((num(y_41553) - (14.0 * s2_41554))), listed({listed({Value(0.0), TX(246), Value(0.4)}), listed({Value(1.0), TX(267), Value(0.12)})})}; invoke(t76769, NM(266), SITE(47658), t76770, uint32_t(4)); }); });
(void)({ const Value t76771 = P15_41551; ({ const Value t76772[] = {({ const Value t76773[] = {Value((num(x_41552) - (4.0 * s2_41554))), Value((num(y_41553) - (18.0 * s2_41554))), add(x_41552, Value((4.0 * s2_41554))), Value((num(y_41553) - (8.0 * s2_41554))), Value(2.0)}; call(G.bx3_4223, undefined, t76773, uint32_t(5)); }), skin4_41556}; invoke(t76771, NM(202), SITE(47659), t76772, uint32_t(2)); }); });
(void)({ const Value t76774 = P15_41551; ({ const Value t76775[] = {({ const Value t76776[] = {x_41552, y_41553, Value((8.0 * s2_41554)), Value((10.6 * s2_41554))}; call(G.ov3_4224, undefined, t76776, uint32_t(4)); }), (truthy(face7_41558) ? skin4_41556 : hair_41557)}; invoke(t76774, NM(202), SITE(47660), t76775, uint32_t(2)); }); });
if (truthy(face7_41558)) {
(void)({ const Value t76777 = P15_41551; ({ const Value t76778[] = {glue({TX(264), ({ const Value t76779[] = {Value((num(x_41552) - (8.4 * s2_41554)))}; call(G.N4_4220, undefined, t76779, uint32_t(1)); }), TX(1), ({ const Value t76780[] = {add(y_41553, Value((1.0 * s2_41554)))}; call(G.N4_4220, undefined, t76780, uint32_t(1)); }), TX(2652), ({ const Value t76781[] = {Value((num(x_41552) - (9.0 * s2_41554)))}; call(G.N4_4220, undefined, t76781, uint32_t(1)); }), TX(1), ({ const Value t76782[] = {add(y_41553, Value((14.0 * s2_41554)))}; call(G.N4_4220, undefined, t76782, uint32_t(1)); }), TX(235), ({ const Value t76783[] = {add(x_41552, Value((9.0 * s2_41554)))}; call(G.N4_4220, undefined, t76783, uint32_t(1)); }), TX(1), ({ const Value t76784[] = {add(y_41553, Value((14.0 * s2_41554)))}; call(G.N4_4220, undefined, t76784, uint32_t(1)); }), TX(235), ({ const Value t76785[] = {add(x_41552, Value((8.4 * s2_41554)))}; call(G.N4_4220, undefined, t76785, uint32_t(1)); }), TX(1), ({ const Value t76786[] = {add(y_41553, Value((1.0 * s2_41554)))}; call(G.N4_4220, undefined, t76786, uint32_t(1)); }), TX(2652), ({ const Value t76787[] = {add(x_41552, Value((5.0 * s2_41554)))}; call(G.N4_4220, undefined, t76787, uint32_t(1)); }), TX(1), ({ const Value t76788[] = {add(y_41553, Value((6.0 * s2_41554)))}; call(G.N4_4220, undefined, t76788, uint32_t(1)); }), TX(235), ({ const Value t76789[] = {Value((num(x_41552) - (5.0 * s2_41554)))}; call(G.N4_4220, undefined, t76789, uint32_t(1)); }), TX(1), ({ const Value t76790[] = {add(y_41553, Value((6.0 * s2_41554)))}; call(G.N4_4220, undefined, t76790, uint32_t(1)); }), TX(235), ({ const Value t76791[] = {Value((num(x_41552) - (8.4 * s2_41554)))}; call(G.N4_4220, undefined, t76791, uint32_t(1)); }), TX(1), ({ const Value t76792[] = {add(y_41553, Value((1.0 * s2_41554)))}; call(G.N4_4220, undefined, t76792, uint32_t(1)); }), TX(266)}), hair_41557}; invoke(t76777, NM(202), SITE(47661), t76778, uint32_t(2)); }); });
} else {
(void)({ const Value t76793 = P15_41551; ({ const Value t76794[] = {({ const Value t76795[] = {x_41552, Value((num(y_41553) - (8.6 * s2_41554))), Value((4.6 * s2_41554)), Value((3.0 * s2_41554))}; call(G.ov3_4224, undefined, t76795, uint32_t(4)); }), skin4_41556}; invoke(t76793, NM(202), SITE(47662), t76794, uint32_t(2)); }); });
}
return undefined;
}
// h4 147541
double f5193(double n3_42687, double seed2_42675) { 
double q2_42688 = (std::sin(((seed2_42675 * 12.9) + (n3_42687 * 78.2))) * 43758.5);
return (q2_42688 - std::floor(q2_42688));
}
// wonder 165111
Value f5412(Value s2_43979, Value c2_43980, Box* stamp3_43753, Box* ours3_43764, Value K2_43740, Box* ch2_43760) { Globals& G = *now_; 
Value D10_43981 = ({ Value t81704 = G.DOOMED_127; element(t81704, get(c2_43980, NM(2105), SITE(51214))); }); bool dead2_43982 = (less(get(c2_43980, NM(1968), SITE(51215)), Value(0.0), 2) || less(get(c2_43980, NM(1975), SITE(51216)), Value(0.0), 2)); Value off3_43983 = (({ Value t81706 = get(c2_43980, NM(590), SITE(51217)); less(t81706, ({ const Value t81705[] = {s2_43979}; call(stamp3_43753->v, undefined, t81705, uint32_t(1)); }), 1); }) ? TX(3127) : (dead2_43982 ? TX(3128) : TX(2)));
return made(SHAPE(828), {TX(227), ({ const Value t81707[] = {get(c2_43980, NM(141), SITE(51218))}; call(ours3_43764->v, undefined, t81707, uint32_t(1)); }), get(c2_43980, NM(141), SITE(51219)), ({ const Value t81708 = K2_43740; ({ const Value t81709[] = {c2_43980}; invoke(t81708, NM(2131), SITE(51220), t81709, uint32_t(1)); }); }), listed({TX(3129)}), (dead2_43982 ? glue({get(D10_43981, NM(2106), SITE(51221)), TX(3130)}) : (truthy(off3_43983) ? TX(3131) : get(D10_43981, NM(586), SITE(51222)))), (truthy(({ const bool t81712 = dead2_43982; t81712 ? Value(t81712) : off3_43983; })) ? null : ({ const Value t81710 = K2_43740; ({ const Value t81711[] = {s2_43979, c2_43980}; invoke(t81710, NM(2141), SITE(51223), t81711, uint32_t(2)); }); })), (truthy(({ const bool t81713 = dead2_43982; t81713 ? Value(t81713) : off3_43983; })) ? null : get(c2_43980, NM(50), SITE(51224))), get(D10_43981, NM(2142), SITE(51225)), listed({listed({TX(2786), ((dead2_43982 && less(get(c2_43980, NM(1968), SITE(51226)), Value(0.0), 2)) ? TX(3132) : TX(3133))}), listed({TX(2804), (less(get(c2_43980, NM(1975), SITE(51227)), Value(0.0), 2) ? TX(3134) : TX(3135))}), listed({TX(3136), TX(241)})}), listed({made(SHAPE(814), {TX(2), listed({made(SHAPE(815), {TX(3137), listed({TX(3025), get(c2_43980, NM(50), SITE(51228))}), TX(3138), off3_43983}), ({ const Value t81714[] = {TX(3139), listed({TX(2973), get(c2_43980, NM(50), SITE(51229))}), made(SHAPE(829), {Value(200.0), Value(1.0), off3_43983})}; call(ch2_43760->v, undefined, t81714, uint32_t(3)); }), ({ const Value t81715[] = {TX(3140), listed({TX(3141), get(c2_43980, NM(50), SITE(51230))}), made(SHAPE(827), {TX(3142), off3_43983})}; call(ch2_43760->v, undefined, t81715, uint32_t(3)); })})}), made(SHAPE(817), {TX(3143), TX(3144), Value(array())})})});
}
Value w5412(const Call& c) { (void)c; Box* stamp3_43753 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* ours3_43764 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value K2_43740 = c.fn->held_()[2]; Box* ch2_43760 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f5412(c[0], c[1], stamp3_43753, ours3_43764, K2_43740, ch2_43760)); }
// ev 165051
Value f5475(Value n3_44128) { 
return glue({n3_44128, TX(3185), (less(n3_44128, Value(1.0), 1) ? TX(387) : TX(2))});
}
// standing 166262
Value w5527(const Call& c) { Globals& G = *now_; (void)c;   Box* ctx_44161 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* n3_44160 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value D10_44159 = c.fn->held_()[2];  Value s2_44299 = c[0]; Value o_44300 = c[1]; 
return ({ const Value t82466[] = {f5510(s2_44299, n3_44160, D10_44159), o_44300}; call(G.standing2_7891, undefined, t82466, uint32_t(2)); });
}
// grudgeOffers 167377
Value f5660(Value s2_44777) { Globals& G = *now_; 
Value car3_44778 = element(({ const Value t83893 = ({ const Value t83891 = get(s2_44777, NM(1503), SITE(53200)); ({ const Value t83892[] = {Value(function(w5661, "", 1, {s2_44777}, 2))}; invoke(t83891, NM(53), SITE(53201), t83892, uint32_t(1)); }); }); ({ const Value t83894[] = {Value(function(w5662, "", 2, {}, 2))}; invoke(t83893, NM(68), SITE(53202), t83894, uint32_t(1)); }); }), 0.0);
if (!truthy(car3_44778)) {
return Value(array());
}
Value now4_44779 = ({ const Value t83895[] = {s2_44777}; call(G.stamp2_5566, undefined, t83895, uint32_t(1)); }); Value out10_44780 = Value(array());
for (Walk t83896(({ const Value t83897[] = {s2_44777, ({ const Value t83898 = global(NM(51), SITE(53203)); ({ const Value t83899[] = {G.RIVALS_5516}; invoke(t83898, NM(479), SITE(53204), t83899, uint32_t(1)); }); })}; call(G.shuffle_5460, undefined, t83897, uint32_t(2)); })); t83896.next();) { Value id_44784 = t83896.now();
{
Value r_44785 = element(G.RIVALS_5516, id_44784); Value m3_44786 = element(get(s2_44777, NM(2125), SITE(53205)), id_44784);
if ((((less(lengthOf(out10_44780, SITE(53206)), Value(2.0), 3) || less(get(m3_44786, NM(590), SITE(53207)), now4_44779, 1)) || less(get(m3_44786, NM(2193), SITE(53208)), Value(50.0), 0)) || less(get(m3_44786, NM(2246), SITE(53209)), now4_44779, 1))) {
continue;
}
double theirs2_44787 = ({ Value t83901 = element(get(({ Value t83900 = G.T5_5468; element(t83900, get(r_44785, NM(141), SITE(53210))); }), NM(1989), SITE(53211)), 0.0); (num(t83901) * num(get(r_44785, NM(742), SITE(53212)))); }); double mine6_44788 = f5594(car3_44778, Value(0.0), undefined); double gap3_44789 = (theirs2_44787 - mine6_44788);
if (((std::fabs(gap3_44789) > 1.6) && ({ Value t83902 = get(r_44785, NM(141), SITE(53213)); !equal(t83902, get(car3_44778, NM(141), SITE(53214))); }))) {
continue;
}
if (!truthy(({ const Value t83903[] = {s2_44777, Value(({ double t83906 = ({ double t83904 = (0.06 + (0.12 * Jmin(4.0, num(get(m3_44786, NM(2244), SITE(53215)))))); (t83904 + (num(get(s2_44777, NM(65), SITE(53216))) / 500.0)); }); (t83906 + (((num(now4_44779) - num(({ const Value t83905 = get(get(s2_44777, NM(2102), SITE(53217)), NM(745), SITE(53218)); truthy(t83905) ? t83905 : Value((-9.0)); }))) < 3.0) ? 0.1 : 0.0)); }))}; call(G.hit_5459, undefined, t83903, uint32_t(2)); }))) {
continue;
}
(void)({ const Value t83907 = out10_44780; ({ const Value t83908[] = {f5659(s2_44777, id_44784, car3_44778)}; invoke(t83907, NM(2), SITE(53219), t83908, uint32_t(1)); }); });
}
}
return out10_44780;
}
// mayEnter 168543
Value f5694(Value s2_44904, Value key7_44905, Value ref_44906) { Globals& G = *now_; 
Value q2_44907 = f5686(s2_44904, key7_44905);
if (!truthy(q2_44907)) {
return made(SHAPE(912), {TX(3576)});
}
if (truthy(get(q2_44907, NM(1081), SITE(53542)))) {
return made(SHAPE(913), {TX(2), null, q2_44907, Value(array())});
}
Value drive3_44908 = (truthy(({ const Value t84280 = Value(toStr(ref_44906)); ({ const Value t84281[] = {TX(2335)}; invoke(t84280, NM(380), SITE(53545), t84281, uint32_t(1)); }); })) ? ({ Value t84279 = get(s2_44904, NM(2237), SITE(53543)); element(t84279, num(element(({ const Value t84277 = Value(toStr(ref_44906)); ({ const Value t84278[] = {TX(129)}; invoke(t84277, NM(20), SITE(53544), t84278, uint32_t(1)); }); }), 1.0))); }) : null);
if (truthy(({ const Value t84282 = drive3_44908; !truthy(t84282) ? t84282 : Value(!equal(get(drive3_44908, NM(214), SITE(53546)), key7_44905)); }))) {
return made(SHAPE(912), {TX(3577)});
}
Value car3_44909 = (truthy(drive3_44908) ? ({ const Value t84283[] = {s2_44904, drive3_44908}; call(G.lent_5674, undefined, t84283, uint32_t(2)); }) : (equal(ref_44906, TX(3578)) ? get(s2_44904, NM(2231), SITE(53547)) : ({ const Value t84284[] = {s2_44904, ref_44906}; call(G.own8_5567, undefined, t84284, uint32_t(2)); })));
if (!truthy(car3_44909)) {
return made(SHAPE(912), {TX(3579)});
}
double et_44910 = ({ Value t84286 = ({ const Value t84285[] = {car3_44909}; call(G.expected_5560, undefined, t84285, uint32_t(1)); }); Jmin(num(t84286), (f5594(car3_44909, undefined, undefined) * 1.0)); }); Value all6_44911 = ({ Arr* t84287 = array(2); t84287->push(Value(et_44910)); spread(t84287, ({ const Value t84292 = ({ const Value t84290 = ({ const Value t84288 = get(car3_44909, NM(2091), SITE(53548)); ({ const Value t84289[] = {Value(function(w5695, "", 1, {}, 2))}; invoke(t84288, NM(53), SITE(53549), t84289, uint32_t(1)); }); }); ({ const Value t84291[] = {Value(function(w5696, "", 1, {}, 2))}; invoke(t84290, NM(16), SITE(53550), t84291, uint32_t(1)); }); }); ({ const Value t84293[] = {Value((-8.0))}; invoke(t84292, NM(232), SITE(53551), t84293, uint32_t(1)); }); })); Value{t84287}; }); double quick2_44912 = (num(({ const Value t84294 = global(NM(14), SITE(53552)); ({ Arr* t84295 = array(1); spread(t84295, all6_44911); const Value t84295r = invoke(t84294, NM(252), SITE(53553), t84295->a, uint32_t(t84295->n)); keep(t84295); t84295r; }); })) * 0.997);
Value off3_44913 = TX(2);
if (less(get(s2_44904, NM(2064), SITE(53554)), Value(0.0), 0)) {
(void)(off3_44913 = TX(3259));
} else {
if ((equal(get(q2_44907, NM(293), SITE(53555)), TX(3199)) && less(get(s2_44904, NM(2132), SITE(53556)), Value(1.0), 0))) {
(void)(off3_44913 = TX(3162));
} else {
if (truthy(({ const bool t84297 = equal(get(q2_44907, NM(293), SITE(53557)), TX(3199)); !t84297 ? Value(t84297) : ({ const Value t84296 = get(s2_44904, NM(2229), SITE(53558)); truthy(t84296) ? t84296 : get(s2_44904, NM(2230), SITE(53559)); }); }))) {
(void)(off3_44913 = TX(3580));
} else {
if (truthy(({ const bool t84298 = !equal(get(q2_44907, NM(293), SITE(53560)), TX(3199)); !t84298 ? Value(t84298) : get(s2_44904, NM(2230), SITE(53561)); }))) {
(void)(off3_44913 = TX(3581));
} else {
if (!truthy(({ const Value t84299[] = {s2_44904, car3_44909}; call(G.ready6_5564, undefined, t84299, uint32_t(2)); }))) {
(void)(off3_44913 = (({ Value t84301 = get(car3_44909, NM(590), SITE(53563)); less(t84301, ({ const Value t84300[] = {s2_44904}; call(G.stamp2_5566, undefined, t84300, uint32_t(1)); }), 1); }) ? TX(3103) : (truthy(get(car3_44909, NM(2092), SITE(53562))) ? TX(3250) : TX(3182))));
} else {
if (less(get(get(car3_44909, NM(1422), SITE(53564)), NM(12), SITE(53565)), Value(4.0), 2)) {
(void)(off3_44913 = TX(3582));
} else {
if (truthy(({ const Value t84304 = get(q2_44907, NM(1503), SITE(53566)); !truthy(t84304) ? t84304 : Value(!truthy(({ const Value t84302 = get(q2_44907, NM(1503), SITE(53567)); ({ const Value t84303[] = {get(car3_44909, NM(141), SITE(53568))}; invoke(t84302, NM(306), SITE(53569), t84303, uint32_t(1)); }); }))); }))) {
(void)(off3_44913 = TX(3583));
} else {
if (truthy(({ const Value t84305 = get(q2_44907, NM(432), SITE(53570)); !truthy(t84305) ? t84305 : Value(less(Value(quick2_44912), get(q2_44907, NM(432), SITE(53571)), 0)); }))) {
(void)(off3_44913 = glue({TX(3584)}));
} else {
if (truthy(({ const Value t84306 = get(q2_44907, NM(431), SITE(53572)); !truthy(t84306) ? t84306 : Value(less(Value(quick2_44912), get(q2_44907, NM(431), SITE(53573)), 1)); }))) {
(void)(off3_44913 = TX(3585));
} else {
if (truthy(({ const Value t84311 = ({ const Value t84310 = get(q2_44907, NM(2258), SITE(53574)); !truthy(t84310) ? t84310 : ({ Value t84308; t84308 = ({ const Value t84309 = get(get(s2_44904, NM(2102), SITE(53575)), NM(614), SITE(53576)); if (t84309.none()) goto L84307; element(t84309, get(q2_44907, NM(2258), SITE(53577))); }); L84307: t84308; }); }); !truthy(t84311) ? t84311 : Value(!truthy(drive3_44908)); }))) {
(void)(off3_44913 = TX(3586));
} else {
if (truthy(({ const Value t84315 = ({ const Value t84313 = ({ const Value t84312 = get(q2_44907, NM(266), SITE(53578)); !truthy(t84312) ? t84312 : Value(!truthy(drive3_44908)); }); !truthy(t84313) ? t84313 : Value(!equal(ref_44906, TX(3578))); }); !truthy(t84315) ? t84315 : Value(({ Value t84314 = get(get(q2_44907, NM(266), SITE(53579)), NM(1099), SITE(53580)); !equal(t84314, get(car3_44909, NM(50), SITE(53581))); })); }))) {
(void)(off3_44913 = TX(3587));
} else {
if (truthy(({ const Value t84316 = get(q2_44907, NM(266), SITE(53582)); !truthy(t84316) ? t84316 : Value(equal(ref_44906, TX(3578))); }))) {
(void)(off3_44913 = TX(3588));
} else {
if (truthy(({ const bool t84318 = equal(get(q2_44907, NM(1856), SITE(53583)), TX(227)); !t84318 ? Value(t84318) : ({ const Value t84317[] = {get(car3_44909, NM(141), SITE(53584))}; call(G.noRoof_5670, undefined, t84317, uint32_t(1)); }); }))) {
(void)(off3_44913 = (equal(get(({ Value t84319 = G.CARS6_5463; element(t84319, get(car3_44909, NM(141), SITE(53585))); }), NM(57), SITE(53586)), TX(3318)) ? TX(3589) : TX(3590)));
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
Value miss_44914 = ({ Value t84321 = ({ const Value t84320[] = {car3_44909, Value(quick2_44912)}; call(G.trapOf_5550, undefined, t84320, uint32_t(2)); }); f5595(s2_44904, car3_44909, Value(quick2_44912), t84321, Value((!truthy(get(car3_44909, NM(2126), SITE(53587))) && !truthy(drive3_44908)))); }); Value parts5_44915 = (truthy(drive3_44908) ? Value(array()) : ({ const Value t84326 = listed({listed({TX(3591), get(q2_44907, NM(2194), SITE(53588))}), listed({TX(3267), (truthy(({ const Value t84323[] = {s2_44904, q2_44907, car3_44909}; call(G.isThere_5671, undefined, t84323, uint32_t(3)); })) ? Value(0.0) : ({ const Value t84322 = get(q2_44907, NM(2215), SITE(53589)); truthy(t84322) ? t84322 : Value(0.0); }))}), listed({TX(41), (truthy(({ const Value t84325[] = {s2_44904, q2_44907, car3_44909}; call(G.isThere_5671, undefined, t84325, uint32_t(3)); })) ? Value(0.0) : ({ const Value t84324[] = {q2_44907, car3_44909}; call(G.tripFuel_5672, undefined, t84324, uint32_t(2)); }))})}); ({ const Value t84327[] = {Value(function(w5697, "", 1, {}, 2))}; invoke(t84326, NM(53), SITE(53590), t84327, uint32_t(1)); }); })); Value fee_44916 = ({ const Value t84328[] = {({ const Value t84329 = parts5_44915; ({ const Value t84330[] = {Value(function(w5698, "", 1, {}, 2))}; invoke(t84329, NM(16), SITE(53591), t84330, uint32_t(1)); }); })}; call(G.sum3_5451, undefined, t84328, uint32_t(1)); });
if (truthy(({ const bool t84331 = !truthy(off3_44913); !t84331 ? Value(t84331) : lengthOf(miss_44914, SITE(53592)); }))) {
(void)(off3_44913 = glue({get(({ Value t84332 = G.GEAR_5568; element(t84332, element(miss_44914, 0.0)); }), NM(65), SITE(53593)), TX(3592), get(({ Value t84333 = G.GEAR_5568; element(t84333, element(miss_44914, 0.0)); }), NM(2255), SITE(53594)), TX(3593)}));
}
if ((!truthy(off3_44913) && less(get(s2_44904, NM(2064), SITE(53595)), fee_44916, 0))) {
(void)(off3_44913 = TX(3490));
}
bool must_44917 = ((!!truthy(({ Value t84335; t84335 = ({ const Value t84336 = get(s2_44904, NM(2134), SITE(53596)); if (t84336.none()) goto L84334; get(t84336, NM(132), SITE(53597)); }); L84334: t84335; })) && ({ Value t84337 = get(get(s2_44904, NM(2134), SITE(53598)), NM(132), SITE(53599)); equal(t84337, get(car3_44909, NM(50), SITE(53600))); })) && equal(get(q2_44907, NM(293), SITE(53601)), TX(3198)));
if (((!truthy(off3_44913) && must_44917) && ({ Value t84339 = get(s2_44904, NM(2234), SITE(53602)); less(t84339, ({ const Value t84338[] = {s2_44904}; call(G.stamp2_5566, undefined, t84338, uint32_t(1)); }), 1); }))) {
(void)(off3_44913 = TX(3594));
}
if (truthy(({ const Value t84343 = ({ const Value t84342 = ({ const bool t84340 = !truthy(off3_44913); !t84340 ? Value(t84340) : get(q2_44907, NM(266), SITE(53603)); }); !truthy(t84342) ? t84342 : Value(({ Value t84341 = get(s2_44904, NM(2064), SITE(53604)); less(t84341, get(get(q2_44907, NM(266), SITE(53605)), NM(2267), SITE(53606)), 0); })); }); !truthy(t84343) ? t84343 : Value(!truthy(get(get(q2_44907, NM(266), SITE(53607)), NM(988), SITE(53608)))); }))) {
(void)(off3_44913 = TX(3595));
}
return made(SHAPE(914), {off3_44913, q2_44907, car3_44909, drive3_44908, miss_44914, fee_44916, parts5_44915, Value(must_44917)});
}
// function 168566
Value w5697(const Call& c) { (void)c;     Value x_44920 = c[0]; 
return element(x_44920, 1.0);
}
// function 169164
Value w5746(const Call& c) { (void)c;     Value x_45133 = c[0]; 
return Value(!looseEqual(get(x_45133, NM(2252), SITE(54846)), null));
}
// function 170631
Value w5874(const Call& c) { (void)c;     Value p2_45554 = c[0]; 
return ({ const Value t86716 = p2_45554; ({ const Value t86717[] = {Value(0.26), Value(0.72), Value(function(w5875, "", 1, {}, 2)), Value(0.05)}; invoke(t86716, NM(419), SITE(55857), t86717, uint32_t(4)); }); });
}
// function 171920
Value w5978(const Call& c) { Globals& G = *now_; (void)c;     Value p2_45939 = c[0]; 
for (Walk t87520(listed({listed({Value((-0.09)), Value(0.0), Value(0.055), Value(12.0)}), listed({Value(0.02), Value(0.02), Value(0.042), Value(9.0)}), listed({Value(0.095), Value((-0.015)), Value(0.028), Value(7.0)})})); t87520.next();) { const Value t87521 = listOf(t87520.now()); Value a2_45940 = element(t87521, 0.0); Value b_45941 = element(t87521, 1.0); Value r_45942 = element(t87521, 2.0); Value n3_45943 = element(t87521, 3.0);
{
{ double q3_45944 = 0.0;
for (; less(Value(q3_45944), n3_45943, 0); (q3_45944 = (q3_45944 + 1.0))) {
(void)({ const Value t87523 = p2_45939; ({ const Value t87524[] = {a2_45940, b_45941, Value(function(w5979, "", 1, {r_45942}, 2)), Value((({ double t87525 = q3_45944; (t87525 * num(G.TAU72_5795)); }) / num(n3_45943)))}; invoke(t87523, NM(419), SITE(56361), t87524, uint32_t(4)); }); });
} }
(void)({ const Value t87526 = p2_45939; ({ const Value t87527[] = {a2_45940, b_45941, r_45942, TX(4258), TX(4148), Value(0.006)}; invoke(t87526, NM(143), SITE(56362), t87527, uint32_t(6)); }); });
(void)({ const Value t87528 = p2_45939; ({ const Value t87529[] = {a2_45940, b_45941, Value((num(r_45942) * 0.3)), TX(4259), Value(0.0)}; invoke(t87528, NM(143), SITE(56363), t87529, uint32_t(5)); }); });
}
}
return undefined;
}
// function 172858
Value w6063(const Call& c) { (void)c;   const Value dim15_46179 = c.fn->held_()[0]; const Value D10_46177 = c.fn->held_()[1];  Value p2_46236 = c[0]; 
(void)({ const Value t88305 = p2_46236; ({ const Value t88306[] = {Value(0.0), Value(0.0), Value(0.2), Value(0.16), ({ const Value t88307[] = {TX(4389)}; call(dim15_46179, undefined, t88307, uint32_t(1)); }), Value(1.0), Value(0.02)}; invoke(t88305, NM(158), SITE(56788), t88306, uint32_t(7)); }); });
(void)({ const Value t88308 = p2_46236; ({ const Value t88309[] = {get(D10_46177, NM(1247), SITE(56789)), Value(0.1), Value(0.035), Value(0.12), TX(4390)}; invoke(t88308, NM(153), SITE(56790), t88309, uint32_t(5)); }); });
return undefined;
}
// hang2 173602
Value f6103(Value id_46378, Value f3_46379, Value p_46336, Value X_46331, Value B13_46335, Value k_46330, Value P15_46327) { 
Value q2_46380 = f6102(id_46378, P15_46327);
if (truthy(q2_46380)) {
(void)({ const Value t88907 = p_46336; ({ const Value t88908[] = {({ const Value t88909[] = {get(q2_46380, NM(7), SITE(57078))}; call(X_46331, undefined, t88909, uint32_t(1)); }), Value((num(B13_46335) - (num(get(q2_46380, NM(8), SITE(57079))) * num(k_46330)))), f3_46379}; invoke(t88907, NM(54), SITE(57080), t88908, uint32_t(3)); }); });
}
return undefined;
}
// landed 175149
Value f6288(Value c2_46886) { 
const Value t90096 = c2_46886; needObject(t90096); Value P15_46887 = get(t90096, NM(832), SITE(57784)); Value G21_46888 = get(t90096, NM(468), SITE(57785)); Value X_46889 = add(get(P15_46887, NM(160), SITE(57786)), Value(1.0)); double hit3_46890 = 2.6; double half__46891 = 7.4; double len3_46892 = 14.4;
return made(SHAPE(1011), {Value(len3_46892), listed({Value(half__46891)}), Value(function(w6290, "view", 1, {Value(half__46891), P15_46887}, 2)), Value(array()), listed({listed({Value(0.0), TX(4686), Value(0.0), Value(0.6), Value(hit3_46890)}), listed({Value(hit3_46890), TX(4687), Value(3.0), Value(0.15)}), listed({Value(4.9), TX(1323), Value(3.0)}), listed({Value((half__46891 + 0.3)), TX(4691), Value(0.0), Value(0.5), Value(len3_46892)}), listed({Value((half__46891 + 2.28)), TX(4692), Value(0.0), Value(0.7), Value((half__46891 + 4.2))})}), Value(function(w6291, "at", 1, {Value(half__46891), P15_46887, X_46889, Value(hit3_46890)}, 0))});
}
Value w6288(const Call& c) { (void)c;  return Value(f6288(c[0])); }
// function 175305
Value w6343(const Call& c) { (void)c;   const Value c2_47030 = c.fn->held_()[0];  Value q2_47035 = c[0]; 
return Value(({ Value t90430 = get(q2_47035, NM(50), SITE(57995)); equal(t90430, ({ Value t90428; t90428 = ({ const Value t90429 = c2_47030; if (t90429.none()) goto L90427; get(t90429, NM(50), SITE(57996)); }); L90427: t90428; })); }));
}
// function 175711
Value w6416(const Call& c) { (void)c;   const bool engine3_47357 = truthy(c.fn->held_()[0]); const Value G21_47353 = c.fn->held_()[1]; const double down5_47365 = num(c.fn->held_()[2]);  Value p2_47373 = c[0]; 
return (engine3_47357 ? ({ Value t90980 = get(G21_47353, NM(141), SITE(58335)); f1921(p2_47373, t90980, made(SHAPE(960), {Value(0.0)})); }) : ({ const Value t90981 = p2_47373; ({ const Value t90982[] = {Value(0.0), Value(0.0), Value(function(w6417, "", 1, {G21_47353, Value(down5_47365)}, 2)), Value(0.0), get(G21_47353, NM(2368), SITE(58336)), Value(1.0)}; invoke(t90981, NM(419), SITE(58337), t90982, uint32_t(6)); }); }));
}
// fit3 175762
Value f6434(Value c2_47422) { Globals& G = *now_; 
const Value t91072 = c2_47422; needObject(t91072); Value G21_47423 = get(t91072, NM(468), SITE(58375)); Value d_47424 = ({ const Value t91073[] = {G21_47423}; call(G.side7_6003, undefined, t91073, uint32_t(1)); }); Value mx_47425 = ({ const Value t91074[] = {G21_47423}; call(G.lean4_6004, undefined, t91074, uint32_t(1)); }); bool gas_47426 = equal(get(c2_47422, NM(1354), SITE(58376)), TX(4785)); Value y_47427 = get(G21_47423, NM(2369), SITE(58377));
if (truthy(({ const bool t91075 = gas_47426; !t91075 ? Value(t91075) : get(G21_47423, NM(1034), SITE(58378)); }))) {
return f6430(c2_47422);
}
return made(SHAPE(973), {TX(4782), listed({Value((num(mx_47425) - (num(d_47424) * 0.2))), Value(1.1), Value(1.8)}), Value(4.0), listed({Value(0.6), Value(3.0)}), listed({listed({Value(1.0), get(c2_47422, NM(731), SITE(58379)), TX(4782)})}), ({ Arr* t91076 = array(3); t91076->push(listed({Value(0.06), TX(4781)})); spread(t91076, ({ const Value t91077[] = {({ const Value t91078[] = {Value(1.72), Value(3.2)}; call(G.backs2_5774, undefined, t91078, uint32_t(2)); }), TX(4206)}; call(G.cue_5778, undefined, t91077, uint32_t(2)); })); t91076->push(listed({Value(3.83), TX(4776)})); Value{t91076}; }), Value(function(w6435, "at", 1, {c2_47422, mx_47425, d_47424, y_47427, Value(gas_47426)}, 0))});
}
Value w6434(const Call& c) { (void)c;  return Value(f6434(c[0])); }
// rollbar 175786
Value f6438(Value c2_47435) { 
const Value t91104 = c2_47435; needObject(t91104); Value G21_47436 = get(t91104, NM(468), SITE(58390)); Value door4_47437 = ({ const Value t91105 = get(G21_47436, NM(1034), SITE(58391)); truthy(t91105) ? t91105 : listed({Value((num(get(G21_47436, NM(160), SITE(58392))) - 0.3)), add(get(G21_47436, NM(160), SITE(58393)), Value(0.5))}); }); double mx_47438 = (num(element(door4_47437, 0.0)) - 0.02); double wx_47439 = (mx_47438 + 0.7); double wy_47440 = 0.86; bool cage_47441 = equal(get(c2_47435, NM(1354), SITE(58394)), TX(3326));
return made(SHAPE(973), {TX(4787), listed({Value(wx_47439), Value(1.0), Value(1.5)}), Value(4.8), listed({Value(0.5), Value(2.9)}), listed({listed({Value(0.25), get(c2_47435, NM(731), SITE(58395)), TX(4787)})}), listed({listed({Value(0.5), TX(2277), Value(0.0), Value(0.5), Value(1.5)}), listed({Value(1.8), TX(2277), Value(0.0), Value(0.5), Value(3.0)}), listed({Value(3.27), TX(4206)})}), Value(function(w6439, "at", 1, {c2_47435, Value(mx_47438), Value(wx_47439), Value(wy_47440), Value(cage_47441)}, 0))});
}
Value w6438(const Call& c) { (void)c;  return Value(f6438(c[0])); }
// function 178455
Value w6526(const Call& c) { (void)c;   const Value l2_47856 = c.fn->held_()[0];  Value q2_47857 = c[0]; 
return Value(({ Value t91886 = get(q2_47857, NM(50), SITE(58964)); equal(t91886, get(l2_47856, NM(50), SITE(58965))); }));
}
// function 178523
Value w6546(const Call& c) { (void)c;   const Value a2_47898 = c.fn->held_()[0]; const Value t_47906 = c.fn->held_()[1];  const Value t91944 = listOf(c[0]); Value w_47909 = element(t91944, 0.0); Value q2_47910 = element(t91944, 1.0); Value n3_47911 = c[1]; 
return ({ Obj* t91945 = object(6); t91945->put(NM(731), w_47909); t91945->put(NM(7), add(a2_47898, q2_47910)); t91945->put(NM(145), Value((-1.0))); t91945->put(NM(144), (less(t_47906, Value(1.6), 0) ? TX(1300) : element(listed({TX(1332), TX(1165), TX(1317)}), n3_47911))); t91945->put(NM(153), add(t_47906, Value((num(n3_47911) * 0.3)))); copyInto(t91945, (equal(n3_47911, Value(1.0)) ? made(SHAPE(547), {Value(1.0)}) : Value(0.0))); Value{t91945}; });
}
// function 182979
Value w6600(const Call& c) { (void)c;   const Value f3_48144 = c.fn->held_()[0]; const Value o_48143 = c.fn->held_()[1];  Value p4_48166 = c[0]; 
return f6592(p4_48166, f3_48144, o_48143);
}
// near14 185631
Value f6620(Value k_48248, Value all6_48240, Value prices_48235, Value P15_48239) { 
return ({ const Value t92664 = all6_48240; ({ const Value t92665[] = {Value(function(w6621, "", 1, {prices_48235, P15_48239, k_48248}, 2))}; invoke(t92664, NM(53), SITE(59554), t92665, uint32_t(1)); }); });
}
// function 185631
Value w6621(const Call& c) { (void)c;   const Value prices_48235 = c.fn->held_()[0]; const Value P15_48239 = c.fn->held_()[1]; const Value k_48248 = c.fn->held_()[2];  Value i_48249 = c[0]; 
return Value((({ Value t92666 = element(prices_48235, i_48249); less(t92666, Value((num(P15_48239) * num(k_48248))), 2); }) && ({ Value t92667 = element(prices_48235, i_48249); less(t92667, Value((num(P15_48239) / (num(k_48248) * 2.0))), 3); })));
}
// function 188076
Value w6664(const Call& c) { (void)c;     const Value t93170 = listOf(c[0]); Value q2_48380 = element(t93170, 0.0); Value n3_48381 = element(t93170, 1.0); Value k_48382 = c[1]; 
return glue({TX(5057), q2_48380, TX(5058), add(k_48382, Value(1.0)), TX(3066), add(k_48382, Value(2.0)), TX(2807), element(listed({TX(5059), TX(3520), TX(3024), TX(5060)}), q2_48380), TX(235), Value(double(i32(num(n3_48381)) | i32(0.0))), TX(53)});
}
// querySelector 11
Value w6744(const Call& c) { (void)c;      
return null;
}
// begin 386
Value w6793(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(4), SITE(62383)))) {
return null;
}
if (truthy(({ const Value t95209 = get(G.CHIP_47, NM(312), SITE(62384)); !truthy(t95209) ? t95209 : Value(equal(get(get(G.CHIP_47, NM(312), SITE(62385)), NM(2378), SITE(62386)), self)); }))) {
{
Value x2_48725 = ({ const Value t95210 = get(G.CHIP_47, NM(312), SITE(62387)); ({ const Value t95211[] = {Value(Jround(({ Value t95212 = get(self, NM(4), SITE(62388)); (num(t95212) * num(get(self, NM(248), SITE(62389)))); }))), Value(Jround(({ Value t95214 = ({ Value t95213 = get(self, NM(203), SITE(62390)); add(t95213, get(self, NM(703), SITE(62391))); }); (num(t95214) * num(get(self, NM(248), SITE(62392)))); })))}; invoke(t95210, NM(1249), SITE(62393), t95211, uint32_t(2)); }); });
(void)({ const Value t95215 = x2_48725; ({ const Value t95216[] = {get(self, NM(248), SITE(62394)), Value(0.0), Value(0.0), get(self, NM(248), SITE(62395)), Value(0.0), Value(0.0)}; invoke(t95215, NM(577), SITE(62396), t95216, uint32_t(6)); }); });
return x2_48725;
}
}
Value x_48722 = get(self, NM(7), SITE(62397)); double W9_48723 = Jround(({ Value t95217 = get(self, NM(4), SITE(62398)); (num(t95217) * num(get(self, NM(248), SITE(62399)))); })); double H6_48724 = Jround(({ Value t95219 = ({ Value t95218 = get(self, NM(203), SITE(62400)); add(t95218, get(self, NM(703), SITE(62401))); }); (num(t95219) * num(get(self, NM(248), SITE(62402)))); }));
if ((!equal(get(get(self, NM(350), SITE(62403)), NM(29), SITE(62404)), Value(W9_48723)) || !equal(get(get(self, NM(350), SITE(62405)), NM(42), SITE(62406)), Value(H6_48724)))) {
{
(void)({ const double t95220 = W9_48723; set(get(self, NM(350), SITE(62407)), NM(29), Value(t95220), SITE(62408)); t95220; });
(void)({ const double t95221 = H6_48724; set(get(self, NM(350), SITE(62409)), NM(42), Value(t95221), SITE(62410)); t95221; });
}
}
(void)({ const Value t95222 = x_48722; ({ const Value t95223[] = {get(self, NM(248), SITE(62411)), Value(0.0), Value(0.0), get(self, NM(248), SITE(62412)), Value(0.0), Value(0.0)}; invoke(t95222, NM(577), SITE(62413), t95223, uint32_t(6)); }); });
(void)({ const Value t95224 = x_48722; ({ const Value t95225[] = {Value(0.0), Value(0.0), get(self, NM(4), SITE(62414)), ({ Value t95226 = get(self, NM(203), SITE(62415)); add(t95226, get(self, NM(703), SITE(62416))); })}; invoke(t95224, NM(1880), SITE(62417), t95225, uint32_t(4)); }); });
return x_48722;
}
// max 2636
Value w7057(const Call& c) { (void)c;      
return Value(10000.0);
}
// max 3289
Value w7114(const Call& c) { (void)c;     Value r_50523 = c[0]; 
return Value((std::ceil(((num(r_50523) * 1.1) / 1000.0)) * 1000.0));
}
// function 4197
Value w7149(const Call& c) { Globals& G = *now_; (void)c;   const Value place9_50742 = c.fn->held_()[0];  Value k_50743 = c[0]; 
return Value((equal(get(element(G.KITS_126, k_50743), NM(1098), SITE(65630)), place9_50742) || equal(get(element(G.KITS_126, k_50743), NM(1272), SITE(65631)), place9_50742)));
}
// box 4528
Value w7184(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_50992 = c[0]; Value t_50993 = c[1]; Value w_50994 = c[2]; Value h4_50995 = c[3]; Value r_50996 = c[4]; Value c2_50997 = c[5]; Value e_50998 = c[6]; Value t100302 = c[7]; if (t100302.undef()) t100302 = Value(1.0); Value ew_50999 = t100302; 
Value x_51000 = get(self, NM(7), SITE(65883));
(void)({ const Value t100303 = x_51000; invoke(t100303, NM(180), SITE(65884), nullptr, uint32_t(0)); });
if (truthy(({ const Value t100307 = ({ const Value t100304 = get(self, NM(322), SITE(65885)); !truthy(t100304) ? t100304 : Value(less(w_50994, element(get(self, NM(322), SITE(65886)), 2.0), 0)); }); !truthy(t100307) ? t100307 : ({ const Value t100305 = self; ({ const Value t100306[] = {add(l_50992, Value((num(w_50994) / 2.0))), add(t_50993, Value((num(h4_50995) / 2.0))), Value(0.9)}; invoke(t100305, NM(1097), SITE(65887), t100306, uint32_t(3)); }); }); }))) {
return undefined;
}
if (truthy(get(x_51000, NM(1613), SITE(65888)))) { (void)({ const Value t100308 = x_51000; ({ const Value t100309[] = {l_50992, t_50993, w_50994, h4_50995, r_50996}; invoke(t100308, NM(1613), SITE(65889), t100309, uint32_t(5)); }); });
 } else { (void)({ const Value t100310 = x_51000; ({ const Value t100311[] = {l_50992, t_50993, w_50994, h4_50995}; invoke(t100310, NM(245), SITE(65890), t100311, uint32_t(4)); }); });
 }
if (truthy(c2_50997)) {
{
(void)({ const Value t100312 = c2_50997; set(x_51000, NM(27), t100312, SITE(65891)); t100312; });
(void)({ const Value t100313 = x_51000; invoke(t100313, NM(182), SITE(65892), nullptr, uint32_t(0)); });
}
}
if (truthy(e_50998)) {
{
(void)({ const Value t100314 = e_50998; set(x_51000, NM(179), t100314, SITE(65893)); t100314; });
(void)({ const Value t100315 = ew_50999; set(x_51000, NM(183), t100315, SITE(65894)); t100315; });
(void)({ const Value t100316 = x_51000; invoke(t100316, NM(184), SITE(65895), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// side8 5739
Value f7309(double x02_51623, double y02_51624, double x12_51625, double y12_51626, double n3_51627, Value edge7_51619, Box* s2_51617) { Globals& G = *now_; 
{ double i_51628 = 0.0;
for (; (i_51628 < n3_51627); (i_51628 = (i_51628 + 1.0))) {
(void)({ const Value t102179 = edge7_51619; ({ const Value t102180[] = {({ Value t102182 = ({ const Value t102181[] = {Value(x02_51623), Value(x12_51625), Value((i_51628 / n3_51627))}; call(G.mix_134, undefined, t102181, uint32_t(3)); }); add(t102182, Value((f7308(s2_51617) * 5.0))); }), ({ Value t102184 = ({ const Value t102183[] = {Value(y02_51624), Value(y12_51626), Value((i_51628 / n3_51627))}; call(G.mix_134, undefined, t102183, uint32_t(3)); }); add(t102184, Value((f7308(s2_51617) * 5.0))); })}; invoke(t102179, NM(2), SITE(67091), t102180, uint32_t(2)); }); });
} }
return undefined;
}
// cell 6417
Value w7376(const Call& c) { (void)c; Value self = c.self;    Value p_51947 = c[0]; Value f3_51948 = c[1]; Value c2_51949 = c[2]; 
(void)({ const Value t103097 = p_51947; ({ const Value t103098[] = {Value((num(({ const Value t103099 = self; ({ const Value t103100[] = {f3_51948}; invoke(t103099, NM(114), SITE(67685), t103100, uint32_t(1)); }); })) - 1.9)), Value((num(({ const Value t103101 = self; ({ const Value t103102[] = {f3_51948}; invoke(t103101, NM(571), SITE(67686), t103102, uint32_t(1)); }); })) - 10.0)), Value(3.8), Value((20.0 + (16.0 * num(f3_51948)))), c2_51949}; invoke(t103097, NM(245), SITE(67687), t103098, uint32_t(5)); }); });
return undefined;
}
// X 6607
Value w7398(const Call& c) { (void)c;     Value f3_52033 = c[0]; 
return Value(((-140.0) + (280.0 * num(f3_52033))));
}
// bare 6855
Value w7423(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t103697 = ({ const Value t103696 = get(G.EYE_109, NM(440), SITE(68098)); !truthy(t103696) ? t103696 : Value(!truthy(get(self, NM(34), SITE(68099)))); }); !truthy(t103697) ? t103697 : Value(less(global(NM(10), SITE(68100)), Value(520.0), 2)); });
}
// at18 7131
Value f7446(Value r_52311, Value D10_52301, Value S37_52302, Value rpm_52305, Value p_52300, Value rim4_52307, double size2_52309) { 
if (truthy(get(D10_52301, NM(1864), SITE(68643)))) {
return ({ const Value t104146 = D10_52301; ({ const Value t104147[] = {S37_52302, r_52311, rpm_52305}; invoke(t104146, NM(1864), SITE(68644), t104147, uint32_t(3)); }); });
}
Value a2_52312 = ({ const Value t104148 = p_52300; ({ const Value t104149[] = {S37_52302, r_52311}; invoke(t104148, NM(1497), SITE(68645), t104149, uint32_t(2)); }); }); double c2_52313 = std::cos(num(a2_52312)); double s2_52314 = std::sin(num(a2_52312)); Value R5_52315 = (truthy(rim4_52307) ? Value(({ Value t104151 = ({ const Value t104150 = get(D10_52301, NM(946), SITE(68646)); truthy(t104150) ? t104150 : add(get(S37_52302, NM(158), SITE(68647)), Value(3.0)); }); Jmin(num(t104151), (num(rim4_52307) - (size2_52309 * 1.6))); })) : ({ const Value t104152 = get(D10_52301, NM(946), SITE(68648)); truthy(t104152) ? t104152 : add(get(S37_52302, NM(158), SITE(68649)), Value(3.0)); }));
return listed({({ Value t104153 = get(S37_52302, NM(7), SITE(68650)); add(t104153, Value((c2_52313 * num(R5_52315)))); }), ({ Value t104154 = get(S37_52302, NM(8), SITE(68651)); add(t104154, Value((s2_52314 * num(R5_52315)))); }), Value(c2_52313), Value(s2_52314)});
}
// v 7387
Value w7477(const Call& c) { (void)c;     Value t_52459 = c[0]; 
return Value((truthy(get(t_52459, NM(2498), SITE(68934))) ? 0.55 : 0.0));
}
// bar 7404
Value w7484(const Call& c) { Globals& G = *now_; (void)c;     Value p_52476 = c[0]; Value x_52477 = c[1]; Value y_52478 = c[2]; Value w_52479 = c[3]; Value h4_52480 = c[4]; Value f3_52481 = c[5]; Value on13_52482 = c[6]; Value t104436 = c[7]; if (t104436.undef()) t104436 = TX(2756); Value off3_52483 = t104436; 
(void)({ const Value t104437 = p_52476; ({ const Value t104438[] = {x_52477, y_52478, w_52479, h4_52480, off3_52483}; invoke(t104437, NM(245), SITE(68939), t104438, uint32_t(5)); }); });
(void)({ const Value t104439 = p_52476; ({ const Value t104440[] = {x_52477, y_52478, Value((num(w_52479) * num(({ const Value t104441[] = {f3_52481}; call(G.clamp3_184, undefined, t104441, uint32_t(1)); })))), h4_52480, on13_52482}; invoke(t104439, NM(245), SITE(68940), t104440, uint32_t(5)); }); });
return undefined;
}
// on 7607
Value w7505(const Call& c) { Globals& G = *now_; (void)c;     Value p_52578 = c[0]; Value v_52579 = c[1]; Value t_52580 = c[2]; Value c2_52581 = c[3]; Value D10_52582 = c[4]; 
Value I2_52583 = TX(6655); Value G21_52584 = TX(6656);
(void)({ const Value t104610 = p_52578; ({ const Value t104611[] = {get(v_52579, NM(1072), SITE(69083)), Value((-0.6)), Value((-2.0)), Value(6.0), I2_52583, G21_52584, made(SHAPE(1347), {Value(3.0), Value(0.06)})}; invoke(t104610, NM(2694), SITE(69084), t104611, uint32_t(7)); }); });
(void)({ const Value t104612 = p_52578; ({ const Value t104613[] = {get(G.U_21, NM(146), SITE(69085)), Value(6.6), Value(2.1), Value(1.1), I2_52583}; invoke(t104612, NM(2731), SITE(69086), t104613, uint32_t(5)); }); });
(void)({ const Value t104614 = D10_52582; ({ const Value t104615[] = {p_52578, TX(6657), Value((-4.0)), Value(4.6), Value(1.9), I2_52583}; invoke(t104614, NM(594), SITE(69087), t104615, uint32_t(6)); }); });
(void)({ const Value t104616 = D10_52582; ({ const Value t104617[] = {p_52578, TX(5375), Value(4.8), Value(4.6), Value(1.5), I2_52583}; invoke(t104616, NM(594), SITE(69088), t104617, uint32_t(6)); }); });
return undefined;
}
// sa 9686
Value w7753(const Call& c) { Globals& G = *now_; (void)c;     Value p_53748 = c[0]; 
return ({ const Value t107250[] = {Value((Jround((num(p_53748) * 43.6)) * 10.0)), TX(235)}; call(G.dots_345, undefined, t107250, uint32_t(2)); });
}
// function 13390
Value w7988(const Call& c) { (void)c;   const Value k_54850 = c.fn->held_()[0];  Value v_54852 = c[0]; 
return Value((num(v_54852) * num(k_54850)));
}
// larkOf 14046
Value w8059(const Call& c) { Globals& G = *now_; (void)c;     Value i_55190 = c[0]; 
return (equal(({ const Value t110425[] = {TX(146), i_55190}; call(G.kindOf_647, undefined, t110425, uint32_t(2)); }), TX(147)) ? TX(6827) : (truthy(Jmod(num(({ const Value t110424 = get(i_55190, NM(137), SITE(73566)); truthy(t110424) ? t110424 : Value(0.0); })), 2.0)) ? TX(6828) : TX(6829)));
}
// lorrymast 14426
Value w8131(const Call& c) { (void)c;     Value K2_55486 = c[0]; Value i_55487 = c[1]; Value T6_55488 = c[2]; 
if (!truthy(get(K2_55486, NM(562), SITE(74074)))) {
{
const Value t111279 = K2_55486; needObject(t111279); Value c2_55495 = get(t111279, NM(160), SITE(74075)); double a2_55496 = (num(get(i_55487, NM(78), SITE(74076))) - 25.0); Value b_55497 = add(get(i_55487, NM(78), SITE(74077)), Value(42.0)); Value l_55498 = ({ const Value t111280 = global(NM(175), SITE(74078)); ({ const Value t111281[] = {made(SHAPE(12), {Value(17.0)}), Value(function(w8132, "", 2, {Value(a2_55496), b_55497}, 2))}; invoke(t111280, NM(131), SITE(74079), t111281, uint32_t(2)); }); });
(void)({ const Value t111282 = c2_55495; invoke(t111282, NM(180), SITE(74080), nullptr, uint32_t(0)); });
(void)({ const Value t111283 = l_55498; ({ const Value t111284[] = {Value(function(w8134, "", 2, {c2_55495, K2_55486}, 2))}; invoke(t111283, NM(21), SITE(74081), t111284, uint32_t(1)); }); });
for (Walk t111285(({ const Value t111286 = l_55498; invoke(t111286, NM(222), SITE(74082), nullptr, uint32_t(0)); })); t111285.next();) { Value X_55507 = t111285.now();
(void)({ const Value t111287 = c2_55495; ({ Arr* t111288 = array(1); spread(t111288, f8133(X_55507, 68.2, 0.0, K2_55486)); const Value t111288r = invoke(t111287, NM(186), SITE(74083), t111288->a, uint32_t(t111288->n)); keep(t111288); t111288r; }); });
}
(void)({ const Value t111289 = c2_55495; invoke(t111289, NM(185), SITE(74084), nullptr, uint32_t(0)); });
(void)({ const Value t111294 = ({ const Value t111290 = K2_55486; ({ const Value t111291[] = {({ const Value t111292 = get(K2_55486, NM(192), SITE(74085)); ({ const Value t111293[] = {listed({Value(104.0), Value(106.0), Value(108.0)})}; invoke(t111292, NM(297), SITE(74086), t111293, uint32_t(1)); }); })}; invoke(t111290, NM(263), SITE(74087), t111291, uint32_t(1)); }); }); set(c2_55495, NM(27), t111294, SITE(74088)); t111294; });
(void)({ const Value t111295 = c2_55495; invoke(t111295, NM(182), SITE(74089), nullptr, uint32_t(0)); });
}
}
Value P15_55489 = f139(K2_55486, T6_55488, undefined); const Value t111296 = K2_55486; needObject(t111296); Value L5_55490 = get(t111296, NM(192), SITE(74090)); Value loud_55491 = (truthy(double(i32(num(get(i_55487, NM(137), SITE(74091)))) & i32(1.0))) ? listed({Value(63.0), Value(143.0), Value(138.0)}) : listed({Value(168.0), Value(68.0), Value(106.0)}));
(void)({ const Value t111297 = P15_55489; ({ const Value t111298[] = {Value((-21.0)), Value((-2.0)), Value(13.0), Value(12.0), listed({Value(206.0), Value(200.0), Value(188.0)})}; invoke(t111297, NM(113), SITE(74092), t111298, uint32_t(5)); }); });
(void)({ const Value t111299 = P15_55489; ({ const Value t111300[] = {Value((-21.2)), Value(10.0), Value(13.4), Value(0.35), listed({Value(92.0), Value(98.0), Value(102.0)})}; invoke(t111299, NM(113), SITE(74093), t111300, uint32_t(5)); }); });
(void)({ const Value t111301 = P15_55489; ({ const Value t111302[] = {Value((-21.0)), Value(8.6), Value(13.0), Value(0.75), loud_55491, Value(false)}; invoke(t111301, NM(113), SITE(74094), t111302, uint32_t(6)); }); });
for (Walk t111303(listed({Value(3.35), Value(6.35)})); t111303.next();) { Value y_55509 = t111303.now();
(void)({ const Value t111304 = P15_55489; ({ const Value t111305[] = {Value((-21.0)), y_55509, Value(13.0), Value(0.4), loud_55491, Value(false)}; invoke(t111304, NM(113), SITE(74095), t111305, uint32_t(6)); }); });
}
for (Walk t111306(listed({Value((-18.6)), Value((-10.4))})); t111306.next();) { Value x_55510 = t111306.now();
(void)({ const Value t111307 = P15_55489; ({ const Value t111308[] = {x_55510, Value(10.35), Value(0.16), Value(0.8), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(false)}; invoke(t111307, NM(113), SITE(74096), t111308, uint32_t(6)); }); });
}
(void)({ const Value t111309 = P15_55489; ({ const Value t111310[] = {TX(6833), Value((-14.5)), Value(11.0), Value(2.3), ({ const Value t111311 = loud_55491; ({ const Value t111312[] = {Value(function(w8136, "", 1, {L5_55490}, 2))}; invoke(t111311, NM(16), SITE(74097), t111312, uint32_t(1)); }); })}; invoke(t111309, NM(39), SITE(74098), t111310, uint32_t(5)); }); });
(void)({ const Value t111313 = P15_55489; ({ const Value t111314[] = {Value((-15.6)), Value(0.0), Value(2.2), Value(2.4), listed({Value(70.0), Value(84.0), Value(92.0)})}; invoke(t111313, NM(113), SITE(74099), t111314, uint32_t(5)); }); });
(void)({ const Value t111315 = P15_55489; ({ const Value t111316[] = {Value((-16.4)), Value(2.6), Value(3.8), Value(0.25), loud_55491, Value(false)}; invoke(t111315, NM(113), SITE(74100), t111316, uint32_t(6)); }); });
{ double y_55512 = 0.0;
for (; (y_55512 < 3.0); (y_55512 = (y_55512 + 1.0))) {
{
(void)({ const Value t111318 = P15_55489; ({ const Value t111319[] = {Value((-20.0)), Value((1.3 + (y_55512 * 3.0))), Value(6.0), Value(1.0), Value(2.0), Value(0.0), Value(1.1), Value(1.4), ({ Value t111320 = get(i_55487, NM(137), SITE(74101)); add(t111320, Value(y_55512)); })}; invoke(t111318, NM(284), SITE(74102), t111319, uint32_t(9)); }); });
if (less(get(P15_55489, NM(265), SITE(74103)), Value(3.0), 1)) {
{ double e_55513 = 0.0;
for (; (e_55513 < 6.0); (e_55513 = (e_55513 + 1.0))) {
{
double c2_55514 = Jmod(num(({ double t111323 = ({ double t111322 = (e_55513 * 5.0); (t111322 + (y_55512 * 3.0)); }); add(Value(t111323), get(i_55487, NM(137), SITE(74104))); })), 4.0);
if (truthy(({ const double t111324 = c2_55514; !truthy(t111324) ? Value(t111324) : Value(!((!truthy(y_55512) && (e_55513 > 1.0)) && (e_55513 < 5.0))); }))) {
(void)({ const Value t111325 = P15_55489; ({ const Value t111326[] = {Value((((-20.0) + (2.0 * e_55513)) + ((c2_55514 == 2.0) ? 0.7 : 0.0))), Value((1.3 + (y_55512 * 3.0))), Value(((c2_55514 == 3.0) ? 1.1 : 0.4)), Value(((c2_55514 == 3.0) ? 0.5 : 1.4)), f8135((truthy(double(i32(c2_55514) & i32(1.0))) ? listed({Value(226.0), Value(206.0), Value(160.0)}) : listed({Value(204.0), Value(130.0), Value(96.0)})), K2_55486, L5_55490), Value(false)}; invoke(t111325, NM(113), SITE(74105), t111326, uint32_t(6)); }); });
}
}
} }
}
}
} }
for (Walk t111327(listed({Value((-2.3)), Value((-0.2)), Value(1.9)})); t111327.next();) { Value x_55515 = t111327.now();
(void)({ const Value t111328 = P15_55489; ({ const Value t111329[] = {x_55515, Value((-2.0)), Value(0.42), Value(24.5), listed({Value(168.0), Value(172.0), Value(172.0)})}; invoke(t111328, NM(113), SITE(74106), t111329, uint32_t(5)); }); });
}

(void)f8137(30.2, 4.8, loud_55491, P15_55489, K2_55486, L5_55490);
(void)f8137(26.6, 3.4, listed({Value(238.0), Value(238.0), Value(230.0)}), P15_55489, K2_55486, L5_55490);
(void)f8137(23.4, 3.0, listed({Value(236.0), Value(196.0), Value(70.0)}), P15_55489, K2_55486, L5_55490);
(void)f8137(20.4, 2.8, listed({Value(58.0), Value(92.0), Value(140.0)}), P15_55489, K2_55486, L5_55490);
(void)({ const Value t111330 = P15_55489; ({ const Value t111331[] = {TX(134), Value(0.0), Value(31.9), Value(1.75), listed({Value(255.0), Value(252.0), Value(240.0)})}; invoke(t111330, NM(39), SITE(74107), t111331, uint32_t(5)); }); });
(void)({ const Value t111332 = P15_55489; ({ const Value t111333[] = {TX(6834), Value(0.0), Value(27.4), Value(2.0), listed({Value(54.0), Value(58.0), Value(62.0)})}; invoke(t111332, NM(39), SITE(74108), t111333, uint32_t(5)); }); });
(void)({ const Value t111334 = P15_55489; ({ const Value t111335[] = {Value(0.0), Value(35.4), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)}), Value(0.9), Value(0.2)}; invoke(t111334, NM(287), SITE(74109), t111335, uint32_t(6)); }); });
Value w_55494 = f8135(listed({Value(54.0), Value(50.0), Value(40.0)}), K2_55486, L5_55490);
(void)({ const Value t111336 = P15_55489; ({ const Value t111337[] = {Value((-2.5)), Value(24.0), Value(0.22), Value(1.8), w_55494, Value(false)}; invoke(t111336, NM(113), SITE(74110), t111337, uint32_t(6)); }); });
for (Walk t111338(listed({Value((-2.8)), Value((-2.5)), Value((-2.2))})); t111338.next();) { Value x_55519 = t111338.now();
(void)({ const Value t111339 = P15_55489; ({ const Value t111340[] = {x_55519, Value(24.9), Value(0.16), Value(0.9), w_55494, Value(false)}; invoke(t111339, NM(113), SITE(74111), t111340, uint32_t(6)); }); });
}
(void)({ const Value t111341 = P15_55489; ({ const Value t111342[] = {Value((-1.4)), Value(24.0), Value(0.24), Value(1.8), w_55494, Value(false)}; invoke(t111341, NM(113), SITE(74112), t111342, uint32_t(6)); }); });
(void)({ const Value t111343 = P15_55489; ({ const Value t111344[] = {Value((-1.28)), Value(25.3), Value(0.3), w_55494, Value(false)}; invoke(t111343, NM(262), SITE(74113), t111344, uint32_t(5)); }); });
(void)({ const Value t111345 = P15_55489; ({ const Value t111346[] = {Value(0.6), Value(24.3), Value(2.0), Value(0.5), w_55494, Value(false)}; invoke(t111345, NM(113), SITE(74114), t111346, uint32_t(6)); }); });
(void)({ const Value t111347 = P15_55489; ({ const Value t111348[] = {Value(0.6), Value(24.3), Value(0.18), Value(1.2), w_55494, Value(false)}; invoke(t111347, NM(113), SITE(74115), t111348, uint32_t(6)); }); });
(void)({ const Value t111349 = P15_55489; ({ const Value t111350[] = {Value(1.15), Value(25.05), Value(0.24), w_55494, Value(false)}; invoke(t111349, NM(262), SITE(74116), t111350, uint32_t(5)); }); });
(void)({ const Value t111351 = P15_55489; ({ const Value t111352[] = {TX(2332), Value(0.0), Value(21.0), Value(1.7), listed({Value(248.0), Value(248.0), Value(240.0)})}; invoke(t111351, NM(39), SITE(74117), t111352, uint32_t(5)); }); });
return undefined;
}
// function 14442
Value w8136(const Call& c) { (void)c;   const Value L5_55490 = c.fn->held_()[0];  Value v_55511 = c[0]; 
return (less(get(L5_55490, NM(224), SITE(74126)), Value(0.1), 1) ? add(v_55511, Value(((255.0 - num(v_55511)) * 0.45))) : Value((num(v_55511) * 0.55)));
}
// calves 15459
Value w8213(const Call& c) { (void)c;     Value K2_55962 = c[0]; Value q2_55963 = c[1]; 
(void)({ const Value t112443 = K2_55962; ({ const Value t112444[] = {q2_55963, TX(6840), made(SHAPE(1085), {Value(4.0)})}; invoke(t112443, NM(1557), SITE(74876), t112444, uint32_t(3)); }); });
return undefined;
}
// snowman 15753
Value w8230(const Call& c) { Globals& G = *now_; (void)c;     Value K2_56094 = c[0]; Value q2_56095 = c[1]; Value T6_56096 = c[2]; 
const Value t112920 = K2_56094; needObject(t112920); Value c2_56097 = get(t112920, NM(160), SITE(75249)); Value css12_56098 = get(t112920, NM(263), SITE(75250)); Value L5_56099 = get(t112920, NM(192), SITE(75251)); const Value t112921 = T6_56096; needObject(t112921); Value x_56100 = get(t112921, NM(7), SITE(75252)); Value y_56101 = get(t112921, NM(8), SITE(75253)); Value m3_56102 = get(t112921, NM(265), SITE(75254));
(void)({ const Value t112922 = T6_56096; ({ const Value t112923[] = {x_56100, y_56101, Value(0.7)}; invoke(t112922, NM(341), SITE(75255), t112923, uint32_t(3)); }); });
(void)({ const Value t112927 = ({ const Value t112924[] = {({ const Value t112925 = K2_56094; ({ const Value t112926[] = {get(L5_56099, NM(79), SITE(75256)), listed({Value(226.0), Value(232.0), Value(238.0)}), Value((0.22 + (0.7 * num(get(L5_56099, NM(293), SITE(75257))))))}; invoke(t112925, NM(264), SITE(75258), t112926, uint32_t(3)); }); })}; call(css12_56098, undefined, t112924, uint32_t(1)); }); set(c2_56097, NM(27), t112927, SITE(75259)); t112927; });
(void)({ const Value t112928 = get(T6_56096, NM(269), SITE(75260)); set(c2_56097, NM(179), t112928, SITE(75261)); t112928; });
(void)({ const double t112929 = 0.9; set(c2_56097, NM(183), Value(t112929), SITE(75262)); t112929; });
for (Walk t112930(listed({listed({Value(0.5), Value(0.55)}), listed({Value(1.25), Value(0.4)}), listed({Value(1.82), Value(0.27)})})); t112930.next();) { const Value t112931 = listOf(t112930.now()); Value b_56103 = element(t112931, 0.0); Value r_56104 = element(t112931, 1.0);
{
(void)({ const Value t112932 = c2_56097; invoke(t112932, NM(180), SITE(75263), nullptr, uint32_t(0)); });
(void)({ const Value t112933 = c2_56097; ({ const Value t112934[] = {x_56100, Value((num(y_56101) - (num(b_56103) * num(m3_56102)))), Value((num(r_56104) * num(m3_56102))), Value(0.0), Value(G.TAU11_682)}; invoke(t112933, NM(196), SITE(75264), t112934, uint32_t(5)); }); });
(void)({ const Value t112935 = c2_56097; invoke(t112935, NM(182), SITE(75265), nullptr, uint32_t(0)); });
(void)({ const Value t112936 = c2_56097; invoke(t112936, NM(184), SITE(75266), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t112939 = ({ const Value t112937 = T6_56096; ({ const Value t112938[] = {listed({Value(220.0), Value(116.0), Value(40.0)})}; invoke(t112937, NM(182), SITE(75267), t112938, uint32_t(1)); }); }); set(c2_56097, NM(27), t112939, SITE(75268)); t112939; });
(void)({ const Value t112940 = c2_56097; invoke(t112940, NM(180), SITE(75269), nullptr, uint32_t(0)); });
(void)({ const Value t112941 = c2_56097; ({ const Value t112942[] = {x_56100, Value((num(y_56101) - (1.86 * num(m3_56102))))}; invoke(t112941, NM(187), SITE(75270), t112942, uint32_t(2)); }); });
(void)({ const Value t112943 = c2_56097; ({ const Value t112944[] = {add(x_56100, Value((0.38 * num(m3_56102)))), Value((num(y_56101) - (1.8 * num(m3_56102))))}; invoke(t112943, NM(186), SITE(75271), t112944, uint32_t(2)); }); });
(void)({ const Value t112945 = c2_56097; ({ const Value t112946[] = {x_56100, Value((num(y_56101) - (1.77 * num(m3_56102))))}; invoke(t112945, NM(186), SITE(75272), t112946, uint32_t(2)); }); });
(void)({ const Value t112947 = c2_56097; invoke(t112947, NM(182), SITE(75273), nullptr, uint32_t(0)); });
(void)({ const Value t112948 = TX(619); set(c2_56097, NM(27), t112948, SITE(75274)); t112948; });
(void)({ const Value t112949 = c2_56097; ({ const Value t112950[] = {Value((num(x_56100) - (0.28 * num(m3_56102)))), Value((num(y_56101) - (2.14 * num(m3_56102)))), Value((0.56 * num(m3_56102))), Value((0.08 * num(m3_56102)))}; invoke(t112949, NM(46), SITE(75275), t112950, uint32_t(4)); }); });
(void)({ const Value t112951 = c2_56097; ({ const Value t112952[] = {Value((num(x_56100) - (0.2 * num(m3_56102)))), Value((num(y_56101) - (2.5 * num(m3_56102)))), Value((0.4 * num(m3_56102))), Value((0.38 * num(m3_56102)))}; invoke(t112951, NM(46), SITE(75276), t112952, uint32_t(4)); }); });
for (Walk t112953(listed({Value(1.15), Value(1.38)})); t112953.next();) { Value b_56105 = t112953.now();
(void)({ const Value t112954 = c2_56097; ({ const Value t112955[] = {add(x_56100, Value((0.02 * num(m3_56102)))), Value((num(y_56101) - (num(b_56105) * num(m3_56102)))), Value(1.5), Value(1.5)}; invoke(t112954, NM(46), SITE(75277), t112955, uint32_t(4)); }); });
}
if (less(get(get(K2_56094, NM(192), SITE(75278)), NM(378), SITE(75279)), Value((-2.0)), 1)) {
{
(void)({ const Value t112956 = K2_56094; ({ const Value t112957[] = {add(get(q2_56095, NM(78), SITE(75280)), Value(1.6)), get(q2_56095, NM(139), SITE(75281)), ({ const Value t112958[] = {K2_56094, get(q2_56095, NM(141), SITE(75282)), made(SHAPE(4), {TX(979), Value((-1.0))})}; call(G.kid_700, undefined, t112958, uint32_t(3)); })}; invoke(t112956, NM(157), SITE(75283), t112957, uint32_t(3)); }); });
(void)({ const Value t112959 = K2_56094; ({ const Value t112960[] = {Value((num(get(q2_56095, NM(78), SITE(75284))) - 1.5)), get(q2_56095, NM(139), SITE(75285)), ({ const Value t112961[] = {K2_56094, add(get(q2_56095, NM(141), SITE(75286)), Value(1.0)), made(SHAPE(4), {TX(1317), Value(1.0)})}; call(G.kid_700, undefined, t112961, uint32_t(3)); })}; invoke(t112959, NM(157), SITE(75287), t112960, uint32_t(3)); }); });
}
}
return undefined;
}
// anglers 16223
Value w8257(const Call& c) { Globals& G = *now_; (void)c;     Value K2_56321 = c[0]; Value q2_56322 = c[1]; Value T6_56323 = c[2]; 
const Value t113783 = K2_56321; needObject(t113783); Value c2_56324 = get(t113783, NM(160), SITE(75924)); Value css12_56325 = get(t113783, NM(263), SITE(75925)); Value L5_56326 = get(t113783, NM(192), SITE(75926)); const Value t113784 = T6_56323; needObject(t113784); Value m3_56327 = get(t113784, NM(265), SITE(75927));
{
const Value t113787 = listOf(({ const Value t113785 = T6_56323; ({ const Value t113786[] = {add(get(q2_56322, NM(78), SITE(75928)), Value(6.0))}; invoke(t113785, NM(54), SITE(75929), t113786, uint32_t(1)); }); })); Value x_56328 = element(t113787, 0.0); Value y_56329 = element(t113787, 1.0);
(void)({ const Value t113788 = c2_56324; invoke(t113788, NM(180), SITE(75930), nullptr, uint32_t(0)); });
(void)({ const Value t113789 = c2_56324; ({ const Value t113790[] = {x_56328, add(y_56329, Value((0.25 * num(m3_56327)))), Value((9.0 * num(m3_56327))), Value((1.15 * num(m3_56327))), Value(0.0), Value(0.0), Value(G.TAU11_682)}; invoke(t113789, NM(181), SITE(75931), t113790, uint32_t(7)); }); });
(void)({ const Value t113796 = ({ const Value t113791[] = {({ const Value t113792 = K2_56321; ({ const Value t113793[] = {get(L5_56326, NM(303), SITE(75932)), ({ const Value t113794 = L5_56326; ({ const Value t113795[] = {listed({Value(70.0), Value(104.0), Value(116.0)})}; invoke(t113794, NM(297), SITE(75933), t113795, uint32_t(1)); }); }), Value(0.5)}; invoke(t113792, NM(264), SITE(75934), t113793, uint32_t(3)); }); })}; call(css12_56325, undefined, t113791, uint32_t(1)); }); set(c2_56324, NM(27), t113796, SITE(75935)); t113796; });
(void)({ const Value t113797 = c2_56324; invoke(t113797, NM(182), SITE(75936), nullptr, uint32_t(0)); });
(void)({ const Value t113801 = ({ const Value t113798[] = {({ const Value t113799 = K2_56321; ({ const Value t113800[] = {get(L5_56326, NM(303), SITE(75937)), G.WHITE5_683, Value(0.3)}; invoke(t113799, NM(264), SITE(75938), t113800, uint32_t(3)); }); }), Value(0.5)}; call(css12_56325, undefined, t113798, uint32_t(2)); }); set(c2_56324, NM(179), t113801, SITE(75939)); t113801; });
(void)({ const double t113802 = 0.8; set(c2_56324, NM(183), Value(t113802), SITE(75940)); t113802; });
(void)({ const Value t113803 = c2_56324; invoke(t113803, NM(184), SITE(75941), nullptr, uint32_t(0)); });
}
for (Walk t113804(listed({Value(0.0), Value(5.0)})); t113804.next();) { Value e_56330 = t113804.now();
{
const Value t113807 = listOf(({ const Value t113805 = T6_56323; ({ const Value t113806[] = {add(get(q2_56322, NM(78), SITE(75942)), e_56330)}; invoke(t113805, NM(54), SITE(75943), t113806, uint32_t(1)); }); })); Value x_56331 = element(t113807, 0.0); Value y_56332 = element(t113807, 1.0);
(void)({ const Value t113808 = K2_56321; ({ const Value t113809[] = {add(get(q2_56322, NM(78), SITE(75944)), e_56330), get(q2_56322, NM(139), SITE(75945)), ({ Obj* t113810 = object(5); copyInto(t113810, ({ const Value t113811 = K2_56321; ({ const Value t113812[] = {add(get(q2_56322, NM(141), SITE(75946)), e_56330)}; invoke(t113811, NM(379), SITE(75947), t113812, uint32_t(1)); }); })); t113810->put(NM(144), TX(1224)); t113810->put(NM(756), TX(1401)); t113810->put(NM(104), Value(2.0)); t113810->put(NM(105), TX(6884)); Value{t113810}; })}; invoke(t113808, NM(157), SITE(75948), t113809, uint32_t(3)); }); });
(void)({ const Value t113813 = get(T6_56323, NM(269), SITE(75949)); set(c2_56324, NM(179), t113813, SITE(75950)); t113813; });
(void)({ const double t113814 = 0.8; set(c2_56324, NM(183), Value(t113814), SITE(75951)); t113814; });
(void)({ const Value t113815 = c2_56324; invoke(t113815, NM(180), SITE(75952), nullptr, uint32_t(0)); });
(void)({ const Value t113816 = c2_56324; ({ const Value t113817[] = {add(x_56331, Value((0.4 * num(m3_56327)))), Value((num(y_56332) - (0.8 * num(m3_56327))))}; invoke(t113816, NM(187), SITE(75953), t113817, uint32_t(2)); }); });
(void)({ const Value t113818 = c2_56324; ({ const Value t113819[] = {add(x_56331, Value((2.0 * num(m3_56327)))), Value((num(y_56332) - (2.2 * num(m3_56327)))), add(x_56331, Value((3.4 * num(m3_56327)))), Value((num(y_56332) - (2.0 * num(m3_56327))))}; invoke(t113818, NM(243), SITE(75954), t113819, uint32_t(4)); }); });
(void)({ const Value t113820 = c2_56324; ({ const Value t113821[] = {add(x_56331, Value((3.5 * num(m3_56327)))), y_56332}; invoke(t113820, NM(186), SITE(75955), t113821, uint32_t(2)); }); });
(void)({ const Value t113822 = c2_56324; invoke(t113822, NM(184), SITE(75956), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// boxship 16752
Value w8280(const Call& c) { Globals& G = *now_; (void)c;     Value K2_56516 = c[0]; Value i_56517 = c[1]; Value T6_56518 = c[2]; 
Value A3_56519 = ({ const Value t114296[] = {K2_56516, i_56517, T6_56518, Value(4.2), Value(2400.0)}; call(G.afloat_719, undefined, t114296, uint32_t(5)); });
if ((!truthy(A3_56519) || ({ double t114298 = std::fabs((({ Value t114297 = get(A3_56519, NM(114), SITE(76243)); (num(t114297) - num(get(get(K2_56516, NM(113), SITE(76244)), NM(7), SITE(76245)))); }) - 200.0)); (t114298 > (1100.0 + (240.0 * num(get(A3_56519, NM(265), SITE(76246)))))); }))) {
return undefined;
}
Value P15_56520 = ({ Value t114299 = get(A3_56519, NM(571), SITE(76247)); f139(K2_56516, t114299, made(SHAPE(260), {get(A3_56519, NM(145), SITE(76248))})); }); double len3_56521 = 366.0; Value col_56522 = ({ Value t114302 = listed({listed({Value(46.0), Value(88.0), Value(120.0)}), listed({Value(148.0), Value(50.0), Value(46.0)}), listed({Value(52.0), Value(96.0), Value(76.0)}), listed({Value(60.0), Value(62.0), Value(72.0)})}); element(t114302, double(i32((num(({ const Value t114300 = T6_56518; ({ const Value t114301[] = {Value(4.0)}; invoke(t114300, NM(158), SITE(76249), t114301, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); }); Value BOX6_56523 = listed({listed({Value(146.0), Value(66.0), Value(52.0)}), listed({Value(54.0), Value(92.0), Value(128.0)}), listed({Value(92.0), Value(120.0), Value(92.0)}), listed({Value(176.0), Value(146.0), Value(74.0)}), listed({Value(150.0), Value(154.0), Value(158.0)}), listed({Value(200.0), Value(196.0), Value(186.0)})});
(void)({ const Value t114303[] = {P15_56520, Value(len3_56521), Value(17.0), col_56522, listed({Value(128.0), Value(50.0), Value(44.0)})}; call(G.hull2_717, undefined, t114303, uint32_t(5)); });
(void)({ const Value t114304[] = {K2_56516, P15_56520, Value((-183.0)), Value(120.0), Value(1.2)}; call(G.wake2_718, undefined, t114304, uint32_t(5)); });
{ double e_56524 = 0.0;
for (; (e_56524 < 21.0); (e_56524 = (e_56524 + 1.0))) {
{
double a2_56525 = ((-168.0) + (e_56524 * 15.4));
if (((e_56524 == 4.0) || (e_56524 == 14.0))) {
{
(void)({ const Value t114306 = P15_56520; ({ const Value t114307[] = {Value(a2_56525), Value(17.0), Value(13.0), Value(((e_56524 == 14.0) ? 42.0 : 34.0)), listed({Value(216.0), Value(214.0), Value(206.0)})}; invoke(t114306, NM(113), SITE(76250), t114307, uint32_t(5)); }); });
if ((e_56524 == 14.0)) {
{
(void)({ const Value t114308 = P15_56520; ({ const Value t114309[] = {Value((a2_56525 - 4.0)), Value(52.0), Value(21.0), Value(4.0), listed({Value(216.0), Value(214.0), Value(206.0)})}; invoke(t114308, NM(113), SITE(76251), t114309, uint32_t(5)); }); });
(void)({ const Value t114310 = P15_56520; ({ const Value t114311[] = {Value((a2_56525 + 1.0)), Value(22.0), Value(3.0), Value(7.0), Value(4.0), Value(4.2), Value(2.0), Value(1.5), get(i_56517, NM(137), SITE(76252))}; invoke(t114310, NM(284), SITE(76253), t114311, uint32_t(9)); }); });
(void)({ const Value t114312 = P15_56520; ({ const Value t114313[] = {Value((a2_56525 - 3.0)), Value(53.0), Value(6.0), Value(1.0), Value(3.4), Value(0.0), Value(2.6), Value(1.6), add(get(i_56517, NM(137), SITE(76254)), Value(1.0))}; invoke(t114312, NM(284), SITE(76255), t114313, uint32_t(9)); }); });
}
}
continue;
}
}
double hh_56526 = (5.0 + double(i32((num(({ const Value t114314 = T6_56518; ({ const Value t114315[] = {Value(5.0), Value(e_56524)}; invoke(t114314, NM(158), SITE(76256), t114315, uint32_t(2)); }); })) * 5.0)) | i32(0.0)));
{ double q2_56527 = 0.0;
for (; (q2_56527 < hh_56526); (q2_56527 = (q2_56527 + 1.0))) {
(void)({ const Value t114317 = P15_56520; ({ const Value t114318[] = {Value(a2_56525), Value((17.4 + (q2_56527 * 2.6))), Value(14.0), Value(2.6), element(BOX6_56523, double(i32((num(({ const Value t114319 = T6_56518; ({ const Value t114320[] = {Value(6.0), Value(({ double t114321 = (e_56524 * 11.0); (t114321 + q2_56527); }))}; invoke(t114319, NM(158), SITE(76257), t114320, uint32_t(2)); }); })) * 6.0)) | i32(0.0))), Value(less(get(A3_56519, NM(265), SITE(76258)), Value(1.6), 1))}; invoke(t114317, NM(113), SITE(76259), t114318, uint32_t(6)); }); });
} }
}
} }
(void)({ const Value t114322 = P15_56520; ({ const Value t114323[] = {Value(180.0), Value(30.0), Value(2.0), G.WHITE2_465, Value(0.9)}; invoke(t114322, NM(287), SITE(76260), t114323, uint32_t(5)); }); });
(void)({ const Value t114324 = P15_56520; ({ const Value t114325[] = {Value((-178.0)), Value(26.0), Value(1.8), G.WHITE2_465, Value(0.9)}; invoke(t114324, NM(287), SITE(76261), t114325, uint32_t(5)); }); });
(void)({ const Value t114326[] = {K2_56516, P15_56520, Value((-183.0)), Value(183.0), Value(6.0)}; call(G.mirror_477, undefined, t114326, uint32_t(5)); });
for (Walk t114327(listed({Value(212.0), Value((-205.0))})); t114327.next();) { Value d_56528 = t114327.now();
{
(void)({ const Value t114328 = P15_56520; ({ const Value t114329[] = {listed({listed({Value((num(d_56528) - 14.0)), Value(0.0)}), listed({Value((num(d_56528) - 14.0)), Value(3.0)}), listed({add(d_56528, Value(9.0)), Value(3.0)}), listed({add(d_56528, Value(14.0)), Value(4.4)}), listed({add(d_56528, Value(12.0)), Value(0.0)})}), listed({Value(52.0), Value(60.0), Value(66.0)})}; invoke(t114328, NM(275), SITE(76262), t114329, uint32_t(2)); }); });
(void)({ const Value t114330 = P15_56520; ({ const Value t114331[] = {Value((num(d_56528) - 1.0)), Value(3.0), Value(9.0), Value(4.6), listed({Value(206.0), Value(74.0), Value(52.0)})}; invoke(t114330, NM(113), SITE(76263), t114331, uint32_t(5)); }); });
(void)({ const Value t114332 = P15_56520; ({ const Value t114333[] = {add(d_56528, Value(1.0)), Value(7.6), Value(5.0), Value(2.8), listed({Value(222.0), Value(220.0), Value(212.0)})}; invoke(t114332, NM(113), SITE(76264), t114333, uint32_t(5)); }); });
(void)({ const Value t114334 = P15_56520; ({ const Value t114335[] = {listed({listed({listed({Value((num(d_56528) - 2.0)), Value(3.0)}), listed({Value((num(d_56528) - 2.0)), Value(12.0)})})}), get(P15_56520, NM(269), SITE(76265)), Value(0.8)}; invoke(t114334, NM(276), SITE(76266), t114335, uint32_t(3)); }); });
}
}
(void)({ const Value t114336 = P15_56520; ({ const Value t114337[] = {listed({listed({listed({Value(200.0), Value(5.0)}), listed({Value(186.0), Value(15.0)})}), listed({listed({Value((-191.0)), Value(5.0)}), listed({Value((-184.0)), Value(14.0)})})}), get(P15_56520, NM(269), SITE(76267)), Value(0.7)}; invoke(t114336, NM(276), SITE(76268), t114337, uint32_t(3)); }); });
return undefined;
}
// function 21158
Value w8568(const Call& c) { Globals& G = *now_; (void)c;   const double sun_58179 = num(c.fn->held_()[0]); const Value a2_58175 = c.fn->held_()[1]; const Value b_58176 = c.fn->held_()[2]; const double t_58177 = num(c.fn->held_()[3]); const double grey2_58180 = num(c.fn->held_()[4]); const Value wet7_58178 = c.fn->held_()[5];  Value k_58181 = c[0]; 
return Value(({ double t118647 = (sun_58179 * num(({ const Value t118643[] = {element(a2_58175, k_58181), element(b_58176, k_58181), Value(t_58177)}; call(G.mix3_261, undefined, t118643, uint32_t(3)); }))); (t118647 + (grey2_58180 * num(({ const Value t118644[] = {({ Value t118645 = G.CLOUDY_834; element(t118645, (num(k_58181) - 1.0)); }), ({ Value t118646 = G.RAIN_835; element(t118646, (num(k_58181) - 1.0)); }), wet7_58178}; call(G.mix3_261, undefined, t118644, uint32_t(3)); })))); }));
}
// draw 23114
Value w8656(const Call& c) { (void)c;     Value x_58555 = c[0]; Value w_58556 = c[1]; Value h4_58557 = c[2]; 
Value g_58558 = ({ const Value t119232 = x_58555; ({ const Value t119233[] = {Value(0.0), Value(0.0), Value(0.0), h4_58557}; invoke(t119232, NM(295), SITE(79130), t119233, uint32_t(4)); }); });
(void)({ const Value t119234 = g_58558; ({ const Value t119235[] = {Value(0.0), TX(7031)}; invoke(t119234, NM(45), SITE(79131), t119235, uint32_t(2)); }); });
(void)({ const Value t119236 = g_58558; ({ const Value t119237[] = {Value(1.0), TX(7032)}; invoke(t119236, NM(45), SITE(79132), t119237, uint32_t(2)); }); });
(void)({ const Value t119238 = g_58558; set(x_58555, NM(27), t119238, SITE(79133)); t119238; });
(void)({ const Value t119239 = x_58555; ({ const Value t119240[] = {Value(0.0), Value(0.0), w_58556, h4_58557}; invoke(t119239, NM(46), SITE(79134), t119240, uint32_t(4)); }); });
(void)({ const double t119241 = 1.6; set(x_58555, NM(183), Value(t119241), SITE(79135)); t119241; });
(void)({ const Value t119242 = TX(7033); set(x_58555, NM(179), t119242, SITE(79136)); t119242; });
(void)({ const Value t119243 = x_58555; invoke(t119243, NM(180), SITE(79137), nullptr, uint32_t(0)); });
{ double i_58559 = (-14.0);
for (; (i_58559 <= 28.0); (i_58559 = (i_58559 + 1.0))) {
{
(void)({ const Value t119245 = x_58555; ({ const Value t119246[] = {Value(({ double t119247 = (num(w_58556) * 0.5); (t119247 + (((i_58559 - 7.0) * num(w_58556)) * 0.03)); })), Value((num(h4_58557) * 0.5))}; invoke(t119245, NM(187), SITE(79138), t119246, uint32_t(2)); }); });
(void)({ const Value t119248 = x_58555; ({ const Value t119249[] = {Value(({ double t119250 = (num(w_58556) * 0.5); (t119250 + (((i_58559 - 7.0) * num(w_58556)) * 0.13)); })), h4_58557}; invoke(t119248, NM(186), SITE(79139), t119249, uint32_t(2)); }); });
}
} }
{ double i_58560 = 0.0;
for (; (i_58560 < 9.0); (i_58560 = (i_58560 + 1.0))) {
{
double y_58561 = (num(h4_58557) * (0.5 + (0.5 * Jpow((i_58560 / 8.0), 1.8))));
(void)({ const Value t119252 = x_58555; ({ const Value t119253[] = {Value(0.0), Value(y_58561)}; invoke(t119252, NM(187), SITE(79140), t119253, uint32_t(2)); }); });
(void)({ const Value t119254 = x_58555; ({ const Value t119255[] = {w_58556, Value(y_58561)}; invoke(t119254, NM(186), SITE(79141), t119255, uint32_t(2)); }); });
}
} }
(void)({ const Value t119256 = x_58555; invoke(t119256, NM(184), SITE(79142), nullptr, uint32_t(0)); });
(void)({ const Value t119257 = TX(7034); set(x_58555, NM(179), t119257, SITE(79143)); t119257; });
(void)({ const double t119258 = 2.4; set(x_58555, NM(183), Value(t119258), SITE(79144)); t119258; });
(void)({ const Value t119259 = x_58555; invoke(t119259, NM(180), SITE(79145), nullptr, uint32_t(0)); });
(void)({ const Value t119260 = x_58555; ({ const Value t119261[] = {Value(0.0), Value((num(h4_58557) * 0.5))}; invoke(t119260, NM(187), SITE(79146), t119261, uint32_t(2)); }); });
(void)({ const Value t119262 = x_58555; ({ const Value t119263[] = {w_58556, Value((num(h4_58557) * 0.5))}; invoke(t119262, NM(186), SITE(79147), t119263, uint32_t(2)); }); });
(void)({ const Value t119264 = x_58555; invoke(t119264, NM(184), SITE(79148), nullptr, uint32_t(0)); });
return undefined;
}
// wait 29870
Value w8928(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_59323 = c[0]; 
return Value((3600.0 * num(({ Value t120902 = get(q2_59323, NM(1655), SITE(80274)); add(t120902, Value(({ double t120901 = ({ Value t120899 = get(q2_59323, NM(331), SITE(80275)); (num(t120899) - num(get(q2_59323, NM(1655), SITE(80276)))); }); (t120901 * (-std::log((1.0 - (0.985 * num(({ const Value t120900 = self; invoke(t120900, NM(1347), SITE(80277), nullptr, uint32_t(0)); }))))))); }))); }))));
}
// constructor 30796
Value w9020(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T6_59784 = c[0]; 
(void)({ const Value t122167 = T6_59784; set(self, NM(571), t122167, SITE(81618)); t122167; });
(void)({ const Value t122168 = null; set(self, NM(1031), t122168, SITE(81619)); t122168; });
(void)({ const double t122169 = (-9.0); set(self, NM(1494), Value(t122169), SITE(81620)); t122169; });
(void)({ const double t122170 = 0.0; set(self, NM(1940), Value(t122170), SITE(81621)); t122170; });
(void)({ const double t122171 = 0.0; set(self, NM(2932), Value(t122171), SITE(81622)); t122171; });
(void)({ const Value t122172 = null; set(self, NM(1430), t122172, SITE(81623)); t122172; });
(void)({ const double t122173 = 0.0; set(self, NM(2877), Value(t122173), SITE(81624)); t122173; });
(void)({ const double t122174 = 0.0; set(self, NM(1042), Value(t122174), SITE(81625)); t122174; });
return self;
}
// waits 31833
Value w9113(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_60375 = c[0]; Value t_60376 = c[1]; 
return ({ const bool t123556 = (less(t_60376, ({ const Value t123551 = self; ({ const Value t123552[] = {o_60375}; invoke(t123551, NM(1745), SITE(82967), t123552, uint32_t(1)); }); }), 1) && less(t_60376, Value(13.0), 0)); !t123556 ? Value(t123556) : ({ const Value t123554 = o_60375; Value t123553 = get(t123554, NM(2963), SITE(82968)); if (t123553.none()) { t123553 = Value(less(({ const Value t123555 = get(self, NM(571), SITE(82970)); invoke(t123555, NM(1347), SITE(82971), nullptr, uint32_t(0)); }), Value(0.8), 0)); set(t123554, NM(2963), t123553, SITE(82969)); } t123553; }); });
}
// secs 32419
Value w9153(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_60636 = c[0]; Value miss_60637 = c[1]; 
return Value((less(get(o_60636, NM(188), SITE(83948)), Value(4.0), 0) ? ({ double t124451 = ({ Value t124450 = ({ const Value t124448 = self; ({ const Value t124449[] = {o_60636, miss_60637}; invoke(t124448, NM(362), SITE(83941), t124449, uint32_t(2)); }); }); (num(t124450) / Jmax(1.0, num(get(o_60636, NM(188), SITE(83942))))); }); Jmax(t124451, (2.0 * std::sqrt((num(miss_60637) / 0.5)))); }) : ({ double t124456 = ((num(({ const Value t124452 = get(get(get(self, NM(571), SITE(83943)), NM(1508), SITE(83944)), NM(804), SITE(83945)); ({ const Value t124453[] = {o_60636, Value((num(miss_60637) * G.LANE4_1239))}; invoke(t124452, NM(752), SITE(83946), t124453, uint32_t(2)); }); })) * 1.4) + 0.2); (t124456 + (less(miss_60637, Value(0.03), 1) ? ({ Value t124455 = ({ const Value t124454[] = {o_60636}; call(G.tailWay_1207, undefined, t124454, uint32_t(1)); }); (num(t124455) / num(get(o_60636, NM(188), SITE(83947)))); }) : 0.0)); })));
}
// jack 34628
Value w9366(const Call& c) { Globals& G = *now_; (void)c;     Value t_61480 = c[0]; 
Value u_61481 = ({ const Value t127148[] = {({ const Value t127149[] = {Value((num(t_61480) * 4.0))}; call(G.sin2_1299, undefined, t127149, uint32_t(1)); })}; call(G.abs_1301, undefined, t127148, uint32_t(1)); });
return made(SHAPE(1598), {({ const Value t127150[] = {listed({Value(0.2), Value((-0.46))}), listed({Value(0.16), Value(0.52)}), u_61481}; call(G.mid2_1311, undefined, t127150, uint32_t(3)); }), ({ const Value t127151[] = {listed({Value((-0.16)), Value((-0.46))}), listed({Value((-0.14)), Value(0.52)}), u_61481}; call(G.mid2_1311, undefined, t127151, uint32_t(3)); }), listed({listed({Value((0.06 + (0.24 * num(u_61481)))), Value(0.0)}), listed({Value(((-0.04) - (0.24 * num(u_61481)))), Value(0.0)})}), Value((0.1 * num(({ const Value t127152[] = {({ const Value t127153[] = {Value((num(t_61480) * 8.0))}; call(G.sin2_1299, undefined, t127153, uint32_t(1)); })}; call(G.abs_1301, undefined, t127152, uint32_t(1)); }))))});
}
// sit 39390
static Sleeper g9571(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value a2_62200 = c[0]; Value secs2_62201 = c[1]; 
Value S37_62202 = get(a2_62200, NM(804), SITE(87939)); Value p_62203 = get(self, NM(254), SITE(87940));
if (looseEqual(get(p_62203, NM(571), SITE(87941)), null)) {
co_return Value(false);
}
Value n3_62204 = ({ const Value t128595 = get(self, NM(1127), SITE(87942)); ({ const Value t128596[] = {null}; invoke(t128595, NM(383), SITE(87943), t128596, uint32_t(1)); }); });
if (less(n3_62204, Value(0.0), 0)) {
co_return Value(false);
}
(void)({ const Value t128597 = a2_62200; put(get(self, NM(1127), SITE(87944)), n3_62204, t128597); t128597; });
(void)(co_await Each{({ const Value t128598 = a2_62200; ({ const Value t128599[] = {({ Value t128600 = get(p_62203, NM(571), SITE(87945)); add(t128600, Value((truthy(n3_62204) ? 0.62 : (-0.62)))); }), add(get(G.IN_1512, NM(387), SITE(87946)), Value(0.3)), made(SHAPE(1622), {Value(true)})}; invoke(t128598, NM(1089), SITE(87947), t128599, uint32_t(3)); }); })});
(void)({ const double t128601 = (truthy(n3_62204) ? (-1.0) : 1.0); set(a2_62200, NM(145), Value(t128601), SITE(87948)); t128601; });
(void)({ const Value t128603 = ({ const Value t128602 = TX(1224); set(a2_62200, NM(144), t128602, SITE(87949)); t128602; }); set(a2_62200, NM(496), t128603, SITE(87950)); t128603; });
Value T6_62205 = add(get(S37_62202, NM(153), SITE(87951)), secs2_62201);
while ((less(get(S37_62202, NM(153), SITE(87952)), T6_62205, 0) && !truthy(get(self, NM(3038), SITE(87953))))) {
{
Value two10_62206 = ({ const Value t128604 = get(self, NM(1127), SITE(87954)); ({ const Value t128605[] = {global(NM(540), SITE(87955))}; invoke(t128604, NM(331), SITE(87956), t128605, uint32_t(1)); }); }); Value k_62207 = (truthy(({ const Value t128610 = two10_62206; !truthy(t128610) ? t128610 : ({ const Value t128608 = S37_62202; ({ const Value t128609[] = {Value(0.6)}; invoke(t128608, NM(254), SITE(87958), t128609, uint32_t(1)); }); }); })) ? TX(1368) : ({ const Value t128606 = S37_62202; ({ const Value t128607[] = {TX(1367), TX(1523), TX(1224), TX(1367), TX(68), TX(1043)}; invoke(t128606, NM(1090), SITE(87957), t128607, uint32_t(6)); }); }));
if ((equal(k_62207, TX(68)) || equal(k_62207, TX(1043)))) {
(void)(co_await Each{({ const Value t128611 = a2_62200; ({ const Value t128612[] = {TX(1224), ({ const Value t128613 = S37_62202; ({ const Value t128614[] = {Value(5.0), Value(12.0)}; invoke(t128613, NM(146), SITE(87959), t128614, uint32_t(2)); }); }), made(SHAPE(169), {k_62207})}; invoke(t128611, NM(1093), SITE(87960), t128612, uint32_t(3)); }); })});
} else {
(void)(co_await Each{({ const Value t128615 = a2_62200; ({ const Value t128616[] = {k_62207, ({ const Value t128617 = S37_62202; ({ const Value t128618[] = {Value(4.0), Value(11.0)}; invoke(t128617, NM(146), SITE(87961), t128618, uint32_t(2)); }); }), made(SHAPE(169), {(equal(k_62207, TX(1367)) ? TX(977) : (equal(k_62207, TX(1523)) ? TX(1027) : ({ 0.0; undefined; })))})}; invoke(t128615, NM(1093), SITE(87962), t128616, uint32_t(3)); }); })});
}
}
}
(void)({ const double t128619 = 0.0; set(a2_62200, NM(496), Value(t128619), SITE(87963)); t128619; });
(void)({ const Value t128620 = TX(70); set(a2_62200, NM(144), t128620, SITE(87964)); t128620; });
(void)({ const Value t128621 = null; put(get(self, NM(1127), SITE(87965)), n3_62204, t128621); t128621; });
co_return Value(true);
}
Value w9571(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9571(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 39954
Value w9601(const Call& c) { (void)c;   const Value B13_62322 = c.fn->held_()[0]; const Value x_62344 = c.fn->held_()[1]; const double w_62338 = num(c.fn->held_()[2]); const Value P15_62324 = c.fn->held_()[3]; const double t_62339 = num(c.fn->held_()[4]); const Value n3_62346 = c.fn->held_()[5];  Value c2_62355 = c[0]; Value e_62356 = c[1]; 
return ({ double t129156 = (num(e_62356) * 0.6); f9600(t129156, ((num(e_62356) * 0.6) + 0.6), 6.05, 7.25, c2_62355, B13_62322, x_62344, w_62338, P15_62324, t_62339, n3_62346); });
}
// function 45858
static Sleeper g9789(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_63090 = c[0]; 
Value o_63091 = ({ const Value t132034 = S37_63090; ({ const Value t132035[] = {TX(1035)}; invoke(t132034, NM(1091), SITE(90470), t132035, uint32_t(1)); }); }); Value d_63092 = ({ const Value t132036 = S37_63090; ({ const Value t132037[] = {({ const Value t132038[] = {S37_63090}; call(G.breed_1610, undefined, t132038, uint32_t(1)); }), o_63091}; invoke(t132036, NM(1092), SITE(90471), t132037, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t132039 = o_63091; ({ const Value t132040[] = {get(S37_63090, NM(7), SITE(90472)), get(S37_63090, NM(139), SITE(90473))}; invoke(t132039, NM(1089), SITE(90474), t132040, uint32_t(2)); }); })});
Value b_63093 = ({ const Value t132041 = S37_63090; ({ const Value t132042[] = {TX(1183), add(get(S37_63090, NM(7), SITE(90475)), Value(0.8)), Value((num(get(S37_63090, NM(139), SITE(90476))) - 0.05))}; invoke(t132041, NM(719), SITE(90477), t132042, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t132043 = o_63091; ({ const Value t132044[] = {TX(1139), Value(1.6), made(SHAPE(286), {TX(1163), Value(1.0)})}; invoke(t132043, NM(1093), SITE(90478), t132044, uint32_t(3)); }); })});
(void)({ const bool t132045 = true; set(d_63092, NM(1094), Value(t132045), SITE(90479)); t132045; });
(void)(co_await Each{({ const Value t132046 = d_63092; ({ const Value t132047[] = {add(get(S37_63090, NM(7), SITE(90480)), Value(0.35)), Value((num(get(S37_63090, NM(139), SITE(90481))) - 0.06))}; invoke(t132046, NM(1089), SITE(90482), t132047, uint32_t(2)); }); })});
(void)({ const double t132048 = 1.0; set(d_63092, NM(145), Value(t132048), SITE(90483)); t132048; });
(void)({ const double t132049 = 0.9; set(d_63092, NM(950), Value(t132049), SITE(90484)); t132049; });
(void)({ const Value t132050 = S37_63090; ({ const Value t132051[] = {TX(1273), Value((-24.0)), d_63092}; invoke(t132050, NM(1075), SITE(90485), t132051, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t132052 = o_63091; ({ const Value t132053[] = {TX(1113), ({ const Value t132054 = S37_63090; ({ const Value t132055[] = {Value(5.0), Value(9.0)}; invoke(t132054, NM(146), SITE(90486), t132055, uint32_t(2)); }); })}; invoke(t132052, NM(1093), SITE(90487), t132053, uint32_t(2)); }); })});
(void)({ const double t132056 = 0.0; set(d_63092, NM(950), Value(t132056), SITE(90488)); t132056; });
(void)(co_await Each{({ const Value t132057 = o_63091; ({ const Value t132058[] = {TX(1138), Value(1.4)}; invoke(t132057, NM(1093), SITE(90489), t132058, uint32_t(2)); }); })});
(void)({ const bool t132059 = true; set(b_63093, NM(1097), Value(t132059), SITE(90490)); t132059; });
(void)({ const bool t132060 = false; set(d_63092, NM(1094), Value(t132060), SITE(90491)); t132060; });
(void)(co_await Each{({ const Value t132061 = o_63091; invoke(t132061, NM(590), SITE(90492), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w9789(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9789(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 46109
Value w9805(const Call& c) { (void)c;   const Value S37_63138 = c.fn->held_()[0];  Value a2_63140 = c[0]; Value i_63141 = c[1]; 
return ({ const Value t132532 = a2_63140; ({ const Value t132533[] = {Value(({ double t132534 = (num(get(S37_63138, NM(7), SITE(90823))) - 0.8); (t132534 + (num(i_63141) * 1.6)); })), get(S37_63138, NM(139), SITE(90824))}; invoke(t132532, NM(1089), SITE(90825), t132533, uint32_t(2)); }); });
}
// function 46249
Value w9821(const Call& c) { (void)c;     Value a2_63183 = c[0]; 
return Value(({ const double t132857 = 1.0; set(a2_63183, NM(145), Value(t132857), SITE(91044)); t132857; }));
}
// function 46475
static Sleeper g9848(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_63257 = c[0]; 
Value v_63258 = (co_await Each{({ const Value t133302 = S37_63257; ({ const Value t133303[] = {made(SHAPE(266), {TX(1291), (equal(get(get(S37_63257, NM(586), SITE(91359)), NM(79), SITE(91360)), TX(62)) ? TX(1639) : (equal(get(get(S37_63257, NM(586), SITE(91357)), NM(79), SITE(91358)), TX(79)) ? TX(2136) : TX(671))), Value((num(get(get(S37_63257, NM(1098), SITE(91361)), NM(1034), SITE(91362))) - 4.0))})}; invoke(t133302, NM(1099), SITE(91363), t133303, uint32_t(1)); }); })});
if (!truthy(v_63258)) {
co_return undefined;
}
Value a2_63259 = ({ const Value t133304 = v_63258; ({ const Value t133305[] = {TX(1030)}; invoke(t133304, NM(590), SITE(91364), t133305, uint32_t(1)); }); });
(void)({ const Value t133306 = S37_63257; ({ const Value t133307[] = {TX(1409), Value((-16.0)), a2_63259}; invoke(t133306, NM(1075), SITE(91365), t133307, uint32_t(3)); }); });
{ double i_63260 = 0.0;
for (; ({ double t133311 = i_63260; less(Value(t133311), ({ const Value t133309 = S37_63257; ({ const Value t133310[] = {Value(2.0), Value(3.0)}; invoke(t133309, NM(1090), SITE(91366), t133310, uint32_t(2)); }); }), 0); }); (i_63260 = (i_63260 + 1.0))) {
{
(void)(co_await Each{({ const Value t133312 = a2_63259; ({ const Value t133313[] = {Value((num(get(v_63258, NM(694), SITE(91367))) - 0.4)), get(v_63258, NM(115), SITE(91368))}; invoke(t133312, NM(1089), SITE(91369), t133313, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t133314 = a2_63259; ({ const Value t133315[] = {TX(216), Value(1.6), made(SHAPE(260), {Value(1.0)})}; invoke(t133314, NM(1093), SITE(91370), t133315, uint32_t(3)); }); })});
(void)({ const Value t133318 = ({ const Value t133316 = S37_63257; ({ const Value t133317[] = {TX(60), TX(1288), TX(7205)}; invoke(t133316, NM(1090), SITE(91371), t133317, uint32_t(3)); }); }); set(a2_63259, NM(58), t133318, SITE(91372)); t133318; });
(void)({ const Value t133320 = ({ const Value t133319 = (equal(get(a2_63259, NM(58), SITE(91373)), TX(7205)) ? TX(2279) : TX(1289)); set(a2_63259, NM(144), t133319, SITE(91374)); t133319; }); set(a2_63259, NM(496), t133320, SITE(91375)); t133320; });
(void)(co_await Each{({ const Value t133321 = a2_63259; ({ const Value t133322[] = {get(get(S37_63257, NM(1098), SITE(91376)), NM(1034), SITE(91377)), get(G.Z_1607, NM(367), SITE(91378)), made(SHAPE(263), {Value(true), Value(1.0)})}; invoke(t133321, NM(1089), SITE(91379), t133322, uint32_t(3)); }); })});
(void)({ const Value t133323 = ({ 0.0; undefined; }); set(a2_63259, NM(58), t133323, SITE(91380)); t133323; });
(void)({ const double t133324 = 0.0; set(a2_63259, NM(496), Value(t133324), SITE(91381)); t133324; });
(void)(co_await Each{({ const Value t133325 = a2_63259; ({ const Value t133326[] = {({ const Value t133327 = S37_63257; ({ const Value t133328[] = {Value(5.0), Value(9.0)}; invoke(t133327, NM(146), SITE(91382), t133328, uint32_t(2)); }); })}; invoke(t133325, NM(388), SITE(91383), t133326, uint32_t(1)); }); })});
if (truthy(({ const Value t133329 = S37_63257; ({ const Value t133330[] = {Value(0.3)}; invoke(t133329, NM(254), SITE(91384), t133330, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t133331 = a2_63259; ({ const Value t133332[] = {TX(1033), Value(2.4)}; invoke(t133331, NM(1093), SITE(91385), t133332, uint32_t(2)); }); })});
}
}
} }
(void)(co_await Each{({ const Value t133333 = a2_63259; ({ const Value t133334[] = {TX(1280), Value(3.0), made(SHAPE(169), {TX(1043)})}; invoke(t133333, NM(1093), SITE(91386), t133334, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t133335 = v_63258; ({ const Value t133336[] = {a2_63259}; invoke(t133335, NM(1100), SITE(91387), t133336, uint32_t(1)); }); })});
(void)({ const Value t133337 = v_63258; invoke(t133337, NM(1101), SITE(91388), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t133338 = S37_63257; ({ const Value t133339[] = {Value(1.5)}; invoke(t133338, NM(1030), SITE(91389), t133339, uint32_t(1)); }); })});
(void)({ const Value t133340 = v_63258; invoke(t133340, NM(1102), SITE(91390), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w9848(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9848(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// moonFits 46636
Value w9864(const Call& c) { Globals& G = *now_; (void)c;     Value p_63297 = c[0]; Value N9_63298 = c[1]; 
return (truthy(get(N9_63298, NM(531), SITE(91586))) ? ({ const bool t133625 = !truthy(get(p_63297, NM(1088), SITE(91573))); !t133625 ? Value(t133625) : ({ const Value t133624 = ({ const Value t133613 = get(p_63297, NM(351), SITE(91574)); truthy(t133613) ? t133613 : ({ Value t133610; t133610 = ({ const Value t133611 = get(p_63297, NM(1073), SITE(91575)); if (t133611.none()) goto L133609; ({ const Value t133612[] = {TX(64)}; invoke(t133611, NM(306), SITE(91576), t133612, uint32_t(1)); }); }); L133609: t133610; }); }); truthy(t133624) ? t133624 : ({ const bool t133623 = (!truthy(get(p_63297, NM(1073), SITE(91577))) && !truthy(({ const Value t133614 = G.AWAY_1617; ({ const Value t133615[] = {get(p_63297, NM(50), SITE(91578))}; invoke(t133614, NM(58), SITE(91579), t133615, uint32_t(1)); }); }))); !t133623 ? Value(t133623) : ({ const bool t133622 = !truthy(({ Value t133617; t133617 = ({ const Value t133618 = get(p_63297, NM(1118), SITE(91580)); if (t133618.none()) goto L133616; ({ const Value t133619[] = {TX(64)}; invoke(t133618, NM(306), SITE(91581), t133619, uint32_t(1)); }); }); L133616: t133617; })); t133622 ? Value(t133622) : ({ const Value t133620 = G.AIRY_1616; ({ const Value t133621[] = {get(p_63297, NM(50), SITE(91582))}; invoke(t133620, NM(58), SITE(91583), t133621, uint32_t(1)); }); }); }); }); }); }) : Value((!!truthy(get(p_63297, NM(351), SITE(91584))) && !truthy(get(p_63297, NM(531), SITE(91585))))));
}
// wait 47725
static Sleeper g9913(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value secs2_63498 = c[0]; 
Value t_63499 = Value(0.0);
while (less(t_63499, secs2_63498, 0)) {
(void)(t_63499 = ({ Value t134226 = t_63499; add(t134226, (co_await Rest{undefined})); }));
}
co_return undefined;
}
Value w9913(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9913(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// shut3 47864
Value f9941(Value x_63555, Value z_63556, Value L5_63544, Value a2_63541, Value w_63545, Value h4_63546) { Globals& G = *now_; 
return ({ const Value t134483 = ({ const Value t134481[] = {L5_63544, a2_63541, x_63555, z_63556, made(SHAPE(1641), {Value(false)})}; call(G.touch_7151, undefined, t134481, uint32_t(5)); }); truthy(t134483) ? t134483 : ({ const Value t134482[] = {L5_63544, x_63555, z_63556, Value((num(w_63545) * 0.8)), h4_63546}; call(G.deepIn_1640, undefined, t134482, uint32_t(5)); }); });
}
// function 48162
Value w9986(const Call& c) { (void)c;     Value a2_63695 = c[0]; Value b_63696 = c[1]; 
return Value(({ const double t134956 = ({ Value t134954 = element(get(a2_63695, NM(203), SITE(92813)), 0.0); (num(t134954) - num(element(get(b_63696, NM(203), SITE(92814)), 0.0))); }); truthy(t134956) ? t134956 : ({ Value t134955 = element(get(a2_63695, NM(203), SITE(92815)), 1.0); (num(t134955) - num(element(get(b_63696, NM(203), SITE(92816)), 1.0))); }); }));
}
// function 48280
Value w10011(const Call& c) { Globals& G = *now_; (void)c;   const Value x_63792 = c.fn->held_()[0]; const Value P15_63794 = c.fn->held_()[1]; const Value z_63793 = c.fn->held_()[2];  Value g_63795 = c[0]; 
return ({ const bool t135141 = less(get(g_63795, NM(153), SITE(93021)), Value(0.0), 3); !t135141 ? Value(t135141) : ({ const Value t135139[] = {g_63795, add(x_63792, P15_63794), z_63793, Value(((num(({ const Value t135140[] = {g_63795}; call(G.width_1471, undefined, t135140, uint32_t(1)); })) / 2.0) - 0.35)), Value((-0.15))}; call(G.near3_1662, undefined, t135139, uint32_t(5)); }); });
}
// pieces 48352
Value w10028(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_63854 = c[0]; 
Value out10_63855 = Value(array()); Value P15_63856 = get(self, NM(1098), SITE(93125));
if (!truthy(P15_63856)) {
return out10_63855;
}
Value at18_63857 = Value(function(w10029, "at18", 1, {P15_63856, K2_63854, out10_63855, self}, 2));
for (Walk t135298(get(self, NM(12), SITE(93126))); t135298.next();) { Value a2_63863 = t135298.now();
(void)({ const Value t135299[] = {a2_63863}; call(at18_63857, undefined, t135299, uint32_t(1)); });
}
for (Walk t135300(({ const Value t135301 = self; invoke(t135301, NM(300), SITE(93127), nullptr, uint32_t(0)); })); t135300.next();) { Value a2_63864 = t135300.now();
(void)({ const Value t135302[] = {a2_63864}; call(at18_63857, undefined, t135302, uint32_t(1)); });
}
for (Walk t135303(({ const Value t135304 = self; invoke(t135304, NM(300), SITE(93128), nullptr, uint32_t(0)); })); t135303.next();) { Value a2_63865 = t135303.now();
if (truthy(({ const Value t135309 = ({ const Value t135308 = ({ const Value t135307 = ({ const Value t135306 = ({ const Value t135305 = get(a2_63865, NM(1096), SITE(93129)); !truthy(t135305) ? t135305 : get(a2_63865, NM(1125), SITE(93130)); }); !truthy(t135306) ? t135306 : Value(!truthy(get(a2_63865, NM(1120), SITE(93131)))); }); !truthy(t135307) ? t135307 : Value(!truthy(get(a2_63865, NM(1097), SITE(93132)))); }); !truthy(t135308) ? t135308 : Value(!truthy(get(a2_63865, NM(508), SITE(93133)))); }); !truthy(t135309) ? t135309 : Value(!truthy(get(a2_63865, NM(419), SITE(93134)))); }))) {
(void)({ const Value t135310 = out10_63855; ({ const Value t135311[] = {listed({add(get(a2_63865, NM(139), SITE(93135)), Value(0.01)), Value(function(w10031, "", 0, {K2_63854, P15_63856, a2_63865}, 2))})}; invoke(t135310, NM(2), SITE(93136), t135311, uint32_t(1)); }); });
}
}
return out10_63855;
}
// outside 48371
Value w10035(const Call& c) { (void)c;     Value K2_63872 = c[0]; Value a2_63873 = c[1]; 
return Value(((equal(get(get(get(K2_63872, NM(150), SITE(93176)), NM(79), SITE(93177)), NM(50), SITE(93178)), TX(64)) && !truthy(get(a2_63873, NM(419), SITE(93179)))) && !truthy(({ Value t135353; t135353 = ({ const Value t135355 = ({ const Value t135354 = get(K2_63872, NM(1044), SITE(93180)); if (t135354.none()) goto L135352; get(t135354, NM(586), SITE(93181)); }); if (t135355.none()) goto L135352; get(t135355, NM(531), SITE(93182)); }); L135352: t135353; }))));
}
// guitarcase 48625
Value w10077(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64151 = c[0]; Value a2_64152 = c[1]; Value x_64153 = c[2]; Value y_64154 = c[3]; Value m3_64155 = c[4]; Value t_64156 = c[5]; Value line10_64157 = c[6]; 
Value P15_64158 = ({ const Value t135689[] = {K2_64151, a2_64152, x_64153, y_64154, m3_64155, line10_64157}; call(G.pen2_1668, undefined, t135689, uint32_t(6)); });
(void)({ const Value t135690 = P15_64158; ({ const Value t135691[] = {listed({listed({Value((-0.5)), Value(0.0)}), listed({Value(0.5), Value(0.0)}), listed({Value(0.45), Value(0.12)}), listed({Value((-0.5)), Value(0.12)})}), ({ const Value t135692[] = {TX(84)}; call(t_64156, undefined, t135692, uint32_t(1)); })}; invoke(t135690, NM(307), SITE(93333), t135691, uint32_t(2)); }); });
if (truthy(get(a2_64152, NM(3050), SITE(93334)))) {
{ double i_64159 = 0.0;
for (; ({ double t135695 = i_64159; less(Value(t135695), ({ const Value t135694[] = {Value(5.0), get(a2_64152, NM(3050), SITE(93335))}; call(G.min8_1644, undefined, t135694, uint32_t(2)); }), 0); }); (i_64159 = (i_64159 + 1.0))) {
(void)({ const Value t135696 = P15_64158; ({ const Value t135697[] = {Value(((-0.3) + (i_64159 * 0.14))), Value(0.13), Value(0.025), ({ const Value t135698[] = {TX(681)}; call(t_64156, undefined, t135698, uint32_t(1)); }), Value(false)}; invoke(t135696, NM(262), SITE(93336), t135697, uint32_t(5)); }); });
} }
}
return undefined;
}
// function 50199
Value w10160(const Call& c) { (void)c;     Value q2_64713 = c[0]; 
return get(q2_64713, NM(114), SITE(94357));
}
// net 50443
Value w10173(const Call& c) { Globals& G = *now_; (void)c;      
return G.net2_1971;
}
// lost 50596
Value w10245(const Call& c) { Globals& G = *now_; (void)c;     Value paint4_64743 = c[0]; 
return ({ const Value t137114[] = {Value(((0.72 - num(paint4_64743)) * 0.62)), Value(0.0), Value(0.34)}; call(G.clamp4_260, undefined, t137114, uint32_t(3)); });
}
// by3 50631
Value f10254(Value f3_64763, Value l_64761) { 
return ({ const Value t137155 = l_64761; ({ const Value t137156[] = {f3_64763}; invoke(t137155, NM(53), SITE(94470), t137156, uint32_t(1)); }); });
}
// marks 50713
Value w10283(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value j_64857 = c[0]; 
return ({ const Value t137331 = self; ({ const Value t137332[] = {get(self, NM(1379), SITE(94581)), j_64857, Value(function(w10284, "", 0, {j_64857, self}, 2)), Value(160.0)}; invoke(t137331, NM(710), SITE(94582), t137332, uint32_t(4)); }); });
}
// drip2 50888
Value w10318(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const double S03_64866 = num(c.fn->held_()[0]); const Value pit3_64881 = c.fn->held_()[1]; const bool slabs2_64885 = truthy(c.fn->held_()[2]);  Value X_65064 = c[0]; Value o_65065 = c[1]; Value u_65066 = c[2]; Value i_65067 = c[3]; 
if (((less(X_65064, Value(S03_64866), 0) || less(X_65064, Value((S03_64866 + G.CELL7_1708)), 3)) || !truthy(get(({ const Value t137752 = self; ({ const Value t137753[] = {X_65064}; invoke(t137752, NM(122), SITE(94727), t137753, uint32_t(1)); }); }), NM(1696), SITE(94728))))) {
return undefined;
}
Value h4_65068 = Value(function(w10319, "h4", 1, {X_65064, i_65067, self}, 2)); double r_65069 = (0.16 + (0.15 * num(({ const Value t137754[] = {Value(1.0)}; call(h4_65068, undefined, t137754, uint32_t(1)); }))));
if (less(({ const Value t137755[] = {Value(0.0)}; call(h4_65068, undefined, t137755, uint32_t(1)); }), u_65066, 0)) {
(void)({ const Value t137756[] = {Value(2.0), add(X_65064, Value((1.2 * (num(({ const Value t137757[] = {Value(2.0)}; call(h4_65068, undefined, t137757, uint32_t(1)); })) - 0.5)))), add(o_65065, Value(((num(({ const Value t137758[] = {Value(3.0)}; call(h4_65068, undefined, t137758, uint32_t(1)); })) - 0.5) * 0.34))), f10300(h4_65068, r_65069, (1.5 + (1.4 * num(({ const Value t137759[] = {Value(4.0)}; call(h4_65068, undefined, t137759, uint32_t(1)); }))))), made(SHAPE(1699), {Value(((slabs2_64885 ? 1.15 : 0.95) * (0.7 + (0.3 * num(({ const Value t137760[] = {Value(5.0)}; call(h4_65068, undefined, t137760, uint32_t(1)); }))))))})}; call(pit3_64881, undefined, t137756, uint32_t(5)); });
}
return undefined;
}
// h4 50890
Value w10319(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value X_65064 = c.fn->held_()[0]; const Value i_65067 = c.fn->held_()[1];  Value q2_65070 = c[0]; 
return ({ const Value t137761 = self; ({ const Value t137762[] = {add(Value(230.0), q2_65070), ({ const Value t137763[] = {Value((num(X_65064) * 2.0))}; call(G.round5_1714, undefined, t137763, uint32_t(1)); }), i_65067}; invoke(t137761, NM(203), SITE(94729), t137762, uint32_t(3)); }); });
}
// hook 51599
Value w10395(const Call& c) { Globals& G = *now_; (void)c;     Value W9_65654 = c[0]; Value seed2_65655 = c[1]; Value ph_65656 = c[2]; 
Value r_65657 = ({ const Value t138670[] = {seed2_65655, Value(19.0)}; call(G.dice3_1752, undefined, t138670, uint32_t(2)); }); Value l_65658 = Value(array()); double n3_65659 = Jround(((num(W9_65654) * 1.6) + 1.5)); double d_65660 = ({ call(r_65657, undefined, nullptr, uint32_t(0)); (1.0); });
{ double i_65661 = 0.0;
for (; (i_65661 < n3_65659); (i_65661 = (i_65661 + 1.0))) {
{
Value L5_65662 = ({ const Value t138672[] = {Value(0.5), Value(1.05)}; call(r_65657, undefined, t138672, uint32_t(2)); }); double hx7_65663 = (num(W9_65654) * (0.1 + ((0.62 * num(({ double t138674 = i_65661; add(Value(t138674), ({ const Value t138673[] = {Value(0.1), Value(0.9)}; call(r_65657, undefined, t138673, uint32_t(2)); })); }))) / n3_65659)));
(void)({ const Value t138675 = l_65658; ({ const Value t138676[] = {listed({Value(((d_65660 > 0.0) ? hx7_65663 : (num(W9_65654) - hx7_65663))), ({ const Value t138677[] = {Value(0.52), Value(0.82)}; call(r_65657, undefined, t138677, uint32_t(2)); }), L5_65662, Value(({ Value t138679 = ({ const Value t138678[] = {Value(0.26), Value(0.44)}; call(r_65657, undefined, t138678, uint32_t(2)); }); (num(t138679) * (0.5 + (0.5 * num(L5_65662)))); })), ({ const Value t138680[] = {Value(0.045), Value(0.085)}; call(r_65657, undefined, t138680, uint32_t(2)); }), ({ const Value t138681[] = {Value(0.0), Value(9.0)}; call(r_65657, undefined, t138681, uint32_t(2)); }), ({ const Value t138682[] = {Value(0.7), Value(1.0)}; call(r_65657, undefined, t138682, uint32_t(2)); })})}; invoke(t138675, NM(2), SITE(94892), t138676, uint32_t(1)); }); });
}
} }
return Value(function(w10396, "", 2, {l_65658, ph_65656, Value(d_65660)}, 2));
}
// when 54027
Value w10526(const Call& c) { Globals& G = *now_; (void)c;     Value q2_66444 = c[0]; 
return ({ const Value t140764[] = {get(q2_66444, NM(152), SITE(96645)), Value(0.28), Value(0.8)}; call(G.ease_263, undefined, t140764, uint32_t(3)); });
}
// fly 54113
Value w10543(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_66500 = c[0]; Value e_66501 = c[1]; 
Value R5_66502 = ({ Value t140892 = G.RATES2_1863; element(t140892, get(e_66501, NM(164), SITE(96787))); }); const Value t140893 = K2_66500; needObject(t140893); Value c2_66503 = get(t140893, NM(160), SITE(96788)); double m3_66504 = ({ Value t140895 = get(K2_66500, NM(202), SITE(96789)); (num(t140895) / num(({ Value t140894 = get(e_66501, NM(139), SITE(96790)); add(t140894, get(K2_66500, NM(314), SITE(96791))); }))); }); Value t_66505 = get(e_66501, NM(153), SITE(96792)); Value x_66506 = ({ const Value t140896 = K2_66500; ({ const Value t140897[] = {get(e_66501, NM(114), SITE(96793)), get(e_66501, NM(139), SITE(96794))}; invoke(t140896, NM(323), SITE(96795), t140897, uint32_t(2)); }); }); double hop2_66507 = (truthy(get(R5_66502, NM(999), SITE(96801))) ? ({ double t140899 = std::fabs(std::sin(num(({ double t140898 = (num(t_66505) * 2.6); add(Value(t140898), get(e_66501, NM(50), SITE(96796))); })))); (t140899 * num(get(R5_66502, NM(999), SITE(96797)))); }) : ({ double t140903 = ({ Value t140901 = get(e_66501, NM(203), SITE(96798)); (num(t140901) * (0.8 + (0.35 * num(({ const Value t140900[] = {get(e_66501, NM(50), SITE(96799)), Value(5.0), Value((num(t_66505) * 0.5))}; call(G.noise_265, undefined, t140900, uint32_t(3)); }))))); }); (t140903 + (0.5 * std::sin(num(({ double t140902 = (num(t_66505) * 1.4); add(Value(t140902), get(e_66501, NM(50), SITE(96800))); }))))); }));
if ((less(x_66506, Value((num(get(get(K2_66500, NM(113), SITE(96802)), NM(7), SITE(96803))) - (6.0 * m3_66504))), 0) || less(x_66506, add(get(K2_66500, NM(327), SITE(96804)), Value((6.0 * m3_66504))), 1))) {
return undefined;
}
Value y_66508 = ({ const Value t140904 = K2_66500; ({ const Value t140905[] = {add(({ const Value t140906 = self; ({ const Value t140907[] = {K2_66500, get(e_66501, NM(114), SITE(96805)), get(e_66501, NM(139), SITE(96806))}; invoke(t140906, NM(392), SITE(96807), t140907, uint32_t(3)); }); }), Value(Jmax(0.0, hop2_66507))), get(e_66501, NM(139), SITE(96808))}; invoke(t140904, NM(324), SITE(96809), t140905, uint32_t(2)); }); }); Value P15_66509 = Value(function(w10544, "P15", 1, {K2_66500, e_66501, self}, 2)); Value ink2_66510 = get(K2_66500, NM(269), SITE(96810));
if (equal(get(e_66501, NM(164), SITE(96811)), TX(902))) {
{
(void)({ const Value t140909 = ({ const Value t140908[] = {listed({Value(222.0), Value(226.0), Value(228.0)})}; call(P15_66509, undefined, t140908, uint32_t(1)); }); set(c2_66503, NM(179), t140909, SITE(96812)); t140909; });
(void)({ const double t140910 = 1.5; set(c2_66503, NM(183), Value(t140910), SITE(96813)); t140910; });
(void)({ const Value t140911 = c2_66503; invoke(t140911, NM(180), SITE(96814), nullptr, uint32_t(0)); });
(void)({ const Value t140912 = K2_66500; ({ const Value t140913[] = {c2_66503, x_66506, y_66508, Value(Jmax(4.0, (0.7 * m3_66504))), Value((num(t_66505) * 13.0)), Value(1.0), Value((0.5 * std::sin((num(t_66505) * 3.0)))), Value(1.0)}; invoke(t140912, NM(1591), SITE(96815), t140913, uint32_t(8)); }); });
(void)({ const Value t140914 = c2_66503; invoke(t140914, NM(184), SITE(96816), nullptr, uint32_t(0)); });
return undefined;
}
}
if (equal(get(e_66501, NM(164), SITE(96817)), TX(809))) {
{
(void)({ const Value t140915 = c2_66503; invoke(t140915, NM(35), SITE(96818), nullptr, uint32_t(0)); });
(void)({ const Value t140916 = c2_66503; ({ const Value t140917[] = {x_66506, y_66508}; invoke(t140916, NM(201), SITE(96819), t140917, uint32_t(2)); }); });
(void)({ const Value t140918 = c2_66503; ({ const Value t140919[] = {Value(({ double t140921 = (0.22 * std::sin(num(({ double t140920 = (num(t_66505) * 0.7); add(Value(t140920), get(e_66501, NM(50), SITE(96820))); })))); (t140921 + (0.1 * std::sin((num(t_66505) * 1.9)))); }))}; invoke(t140918, NM(629), SITE(96821), t140919, uint32_t(1)); }); });
(void)({ const Value t140922 = K2_66500; ({ const Value t140923[] = {c2_66503, TX(809), Value(0.0), Value((1.0 * m3_66504)), Value(m3_66504), made(SHAPE(1748), {Value((-num(get(e_66501, NM(838), SITE(96822))))), Value((std::sin((num(t_66505) * 0.8)) * 0.55)), Value((0.1 + (0.05 * std::sin((num(t_66505) * 7.5))))), ({ const Value t140924[] = {listed({Value(142.0), Value(100.0), Value(74.0)})}; call(P15_66509, undefined, t140924, uint32_t(1)); }), ({ const Value t140925[] = {listed({Value(96.0), Value(68.0), Value(50.0)})}; call(P15_66509, undefined, t140925, uint32_t(1)); }), ({ const Value t140926[] = {listed({Value(222.0), Value(216.0), Value(204.0)})}; call(P15_66509, undefined, t140926, uint32_t(1)); }), ({ const Value t140927[] = {listed({Value(216.0), Value(206.0), Value(184.0)})}; call(P15_66509, undefined, t140927, uint32_t(1)); }), ({ const Value t140928[] = {listed({Value(202.0), Value(162.0), Value(78.0)})}; call(P15_66509, undefined, t140928, uint32_t(1)); }), ink2_66510, Value((num(t_66505) * 1.6)), Value(0.8)})}; invoke(t140922, NM(1592), SITE(96823), t140923, uint32_t(6)); }); });
(void)({ const Value t140929 = c2_66503; invoke(t140929, NM(40), SITE(96824), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t140930 = c2_66503; invoke(t140930, NM(35), SITE(96825), nullptr, uint32_t(0)); });
(void)({ const Value t140931 = c2_66503; ({ const Value t140932[] = {x_66506, y_66508}; invoke(t140931, NM(201), SITE(96826), t140932, uint32_t(2)); }); });
{
Value b_66512 = ({ const Value t140934 = ({ Value t140933 = G.BIG3_1864; element(t140933, get(e_66501, NM(164), SITE(96827))); }); truthy(t140934) ? t140934 : Value(1.0); }); double M7_66513 = (m3_66504 * num(b_66512));
(void)({ const Value t140935 = c2_66503; ({ const Value t140936[] = {Value(M7_66513), Value((-M7_66513))}; invoke(t140935, NM(176), SITE(96828), t140936, uint32_t(2)); }); });
(void)({ const double t140937 = (Jmin(1.0, (M7_66513 / 22.0)) / M7_66513); set(c2_66503, NM(183), Value(t140937), SITE(96829)); t140937; });
}
(void)({ const Value t140939 = ({ const Value t140938 = TX(91); set(c2_66503, NM(178), t140938, SITE(96830)); t140938; }); set(c2_66503, NM(177), t140939, SITE(96831)); t140939; });
(void)({ const Value t140940 = ink2_66510; set(c2_66503, NM(179), t140940, SITE(96832)); t140940; });
(void)({ const Value t140941 = self; const Value t140942 = element(t140941, get(e_66501, NM(164), SITE(96833))); ({ const Value t140943[] = {K2_66500, e_66501, c2_66503, P15_66509, t_66505, Value(m3_66504)}; call(t140942, t140941, t140943, uint32_t(6)); }); });
(void)({ const Value t140944 = c2_66503; invoke(t140944, NM(40), SITE(96834), nullptr, uint32_t(0)); });
if (truthy(({ const Value t140945 = get(R5_66502, NM(2896), SITE(96835)); !truthy(t140945) ? t140945 : Value(less(get(e_66501, NM(139), SITE(96836)), Value(37.0), 1)); }))) {
(void)({ const Value t140946 = K2_66500; ({ const Value t140947[] = {Value(({ Value t140950 = get(e_66501, NM(114), SITE(96837)); (num(t140950) - ({ double t140949 = Jsign(num(({ const Value t140948 = get(e_66501, NM(3138), SITE(96838)); truthy(t140948) ? t140948 : Value(1.0); }))); (t140949 * (2.2 + (0.7 * std::sin((num(t_66505) * 0.8))))); })); })), get(e_66501, NM(139), SITE(96839)), ({ Obj* t140951 = object(5); copyInto(t140951, ({ const Value t140952 = K2_66500; ({ const Value t140953[] = {get(e_66501, NM(50), SITE(96840))}; invoke(t140952, NM(379), SITE(96841), t140953, uint32_t(1)); }); })); t140951->put(NM(142), Value((num(t_66505) * 9.5))); t140951->put(NM(362), Value(true)); t140951->put(NM(145), Value(Jsign(num(({ const Value t140954 = get(e_66501, NM(3138), SITE(96842)); truthy(t140954) ? t140954 : Value(1.0); }))))); t140951->put(NM(219), Value(true)); Value{t140951}; })}; invoke(t140946, NM(157), SITE(96843), t140947, uint32_t(3)); }); });
}
return undefined;
}
// r 54673
Value w10582(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value id_66683 = c.fn->held_()[0];  Value n4_66688 = c[0]; 
return ({ const Value t141763[] = {get(get(self, NM(4), SITE(97380)), NM(137), SITE(97381)), add(Value(1330.0), n4_66688), id_66683}; call(G.hash_264, undefined, t141763, uint32_t(3)); });
}
// ducks 54869
Value w10600(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_66794 = c[0]; Value q2_66795 = c[1]; 
if (less(({ const Value t142037[] = {get(get(self, NM(4), SITE(97655)), NM(137), SITE(97656)), Value(1350.0), Value(Jround(num(get(q2_66795, NM(78), SITE(97657)))))}; call(G.hash_264, undefined, t142037, uint32_t(3)); }), Value(0.4), 1)) {
return undefined;
}
const Value t142038 = K2_66794; needObject(t142038); Value c2_66796 = get(t142038, NM(160), SITE(97658)); Value time_66797 = get(t142038, NM(154), SITE(97659)); double z_66798 = 33.4; double m3_66799 = ({ Value t142039 = get(K2_66794, NM(202), SITE(97660)); (num(t142039) / num(add(Value(z_66798), get(K2_66794, NM(314), SITE(97661))))); }); double W9_66800 = ({ Value t142040 = get(q2_66795, NM(543), SITE(97662)); (num(t142040) - num(get(q2_66795, NM(131), SITE(97663)))); }); double A3_66801 = ({ Value t142043 = ({ const Value t142041[] = {Value(W9_66800), Value(14.0), Value(24.0)}; call(G.ease_263, undefined, t142041, uint32_t(3)); }); (num(t142043) * num(({ const Value t142042[] = {get(get(get(get(self, NM(4), SITE(97664)), NM(454), SITE(97665)), NM(392), SITE(97666)), NM(282), SITE(97667)), Value(3.0), Value(8.0)}; call(G.ease_263, undefined, t142042, uint32_t(3)); }))); });
if ((A3_66801 < 0.02)) {
return undefined;
}
Value was_66802 = get(c2_66796, NM(30), SITE(97668));
(void)({ const double t142044 = (num(was_66802) * A3_66801); set(c2_66796, NM(30), Value(t142044), SITE(97669)); t142044; });
double T6_66803 = (W9_66800 / 0.55); double u_66804 = Jmod(num(({ double t142046 = (num(time_66797) / T6_66803); add(Value(t142046), ({ const Value t142045[] = {Value(double(i32(num(get(q2_66795, NM(78), SITE(97670)))) | i32(0.0))), Value(5.0)}; call(G.hash_264, undefined, t142045, uint32_t(2)); })); })), 2.0); double dir_66805 = ((u_66804 < 1.0) ? 1.0 : (-1.0)); Value X_66806 = add(add(get(q2_66795, NM(131), SITE(97671)), Value(5.0)), Value(((W9_66800 - 10.0) * ((u_66804 < 1.0) ? u_66804 : (2.0 - u_66804)))));
(void)({ const Value t142047 = get(K2_66794, NM(269), SITE(97672)); set(c2_66796, NM(179), t142047, SITE(97673)); t142047; });
(void)({ const Value t142049 = ({ const Value t142048 = TX(91); set(c2_66796, NM(178), t142048, SITE(97674)); t142048; }); set(c2_66796, NM(177), t142049, SITE(97675)); t142049; });
{ double i_66807 = 0.0;
for (; (i_66807 < 6.0); (i_66807 = (i_66807 + 1.0))) {
{
double k_66808 = (truthy(i_66807) ? 0.5 : 1.0); Value x_66809 = ({ const Value t142051 = K2_66794; ({ const Value t142052[] = {Value((num(X_66806) - (dir_66805 * (truthy(i_66807) ? (0.7 + (i_66807 * 0.62)) : 0.0)))), Value(z_66798)}; invoke(t142051, NM(323), SITE(97676), t142052, uint32_t(2)); }); }); Value y_66810 = ({ Value t142056 = ({ const Value t142053 = K2_66794; ({ const Value t142054[] = {get(q2_66795, NM(13), SITE(97677)), Value(z_66798)}; invoke(t142053, NM(324), SITE(97678), t142054, uint32_t(2)); }); }); add(t142056, Value((0.5 * std::sin(({ double t142055 = (num(time_66797) * 2.4); (t142055 + i_66807); }))))); });
if ((less(x_66809, Value((num(get(get(K2_66794, NM(113), SITE(97679)), NM(7), SITE(97680))) - 10.0)), 0) || less(x_66809, add(get(K2_66794, NM(327), SITE(97681)), Value(10.0)), 1))) {
continue;
}
(void)({ const Value t142057 = c2_66796; invoke(t142057, NM(35), SITE(97682), nullptr, uint32_t(0)); });
(void)({ const Value t142058 = c2_66796; ({ const Value t142059[] = {x_66809, y_66810}; invoke(t142058, NM(201), SITE(97683), t142059, uint32_t(2)); }); });
(void)({ const Value t142060 = c2_66796; ({ const Value t142061[] = {Value((((dir_66805 * m3_66799) * k_66808) * 1.35)), Value((((-m3_66799) * k_66808) * 1.35))}; invoke(t142060, NM(176), SITE(97684), t142061, uint32_t(2)); }); });
(void)({ const double t142062 = ((0.7 / m3_66799) / k_66808); set(c2_66796, NM(183), Value(t142062), SITE(97685)); t142062; });
(void)({ const Value t142065 = ({ const Value t142063 = self; ({ const Value t142064[] = {K2_66794, Value(z_66798), (truthy(i_66807) ? listed({Value(206.0), Value(178.0), Value(84.0)}) : listed({Value(122.0), Value(92.0), Value(62.0)}))}; invoke(t142063, NM(297), SITE(97686), t142064, uint32_t(3)); }); }); set(c2_66796, NM(27), t142065, SITE(97687)); t142065; });
(void)({ const Value t142066 = c2_66796; invoke(t142066, NM(180), SITE(97688), nullptr, uint32_t(0)); });
(void)({ const Value t142067 = c2_66796; ({ const Value t142068[] = {Value((-0.32)), Value(0.16)}; invoke(t142067, NM(187), SITE(97689), t142068, uint32_t(2)); }); });
(void)({ const Value t142069 = c2_66796; ({ const Value t142070[] = {Value((-0.2)), Value((-0.02)), Value(0.06), Value(0.0)}; invoke(t142069, NM(243), SITE(97690), t142070, uint32_t(4)); }); });
(void)({ const Value t142071 = c2_66796; ({ const Value t142072[] = {Value(0.24), Value(0.02), Value(0.22), Value(0.16)}; invoke(t142071, NM(243), SITE(97691), t142072, uint32_t(4)); }); });
(void)({ const Value t142073 = c2_66796; ({ const Value t142074[] = {Value(0.2), Value(0.3)}; invoke(t142073, NM(186), SITE(97692), t142074, uint32_t(2)); }); });
(void)({ const Value t142075 = c2_66796; ({ const Value t142076[] = {Value(0.3), Value(0.42), Value(0.18), Value(0.46)}; invoke(t142075, NM(243), SITE(97693), t142076, uint32_t(4)); }); });
(void)({ const Value t142077 = c2_66796; ({ const Value t142078[] = {Value(0.06), Value(0.46), Value(0.08), Value(0.32)}; invoke(t142077, NM(243), SITE(97694), t142078, uint32_t(4)); }); });
(void)({ const Value t142079 = c2_66796; ({ const Value t142080[] = {Value(0.06), Value(0.2)}; invoke(t142079, NM(186), SITE(97695), t142080, uint32_t(2)); }); });
(void)({ const Value t142081 = c2_66796; ({ const Value t142082[] = {Value((-0.1)), Value(0.22), Value((-0.32)), Value(0.16)}; invoke(t142081, NM(243), SITE(97696), t142082, uint32_t(4)); }); });
(void)({ const Value t142083 = c2_66796; invoke(t142083, NM(185), SITE(97697), nullptr, uint32_t(0)); });
(void)({ const Value t142084 = c2_66796; invoke(t142084, NM(182), SITE(97698), nullptr, uint32_t(0)); });
(void)({ const Value t142085 = c2_66796; invoke(t142085, NM(184), SITE(97699), nullptr, uint32_t(0)); });
(void)({ const Value t142088 = ({ const Value t142086 = self; ({ const Value t142087[] = {K2_66794, Value(z_66798), listed({Value(214.0), Value(150.0), Value(50.0)})}; invoke(t142086, NM(297), SITE(97700), t142087, uint32_t(3)); }); }); set(c2_66796, NM(27), t142088, SITE(97701)); t142088; });
(void)({ const Value t142089 = c2_66796; invoke(t142089, NM(180), SITE(97702), nullptr, uint32_t(0)); });
(void)({ const Value t142090 = c2_66796; ({ const Value t142091[] = {Value(0.23), Value(0.42)}; invoke(t142090, NM(187), SITE(97703), t142091, uint32_t(2)); }); });
(void)({ const Value t142092 = c2_66796; ({ const Value t142093[] = {Value(0.37), Value(0.38)}; invoke(t142092, NM(186), SITE(97704), t142093, uint32_t(2)); }); });
(void)({ const Value t142094 = c2_66796; ({ const Value t142095[] = {Value(0.23), Value(0.36)}; invoke(t142094, NM(186), SITE(97705), t142095, uint32_t(2)); }); });
(void)({ const Value t142096 = c2_66796; invoke(t142096, NM(182), SITE(97706), nullptr, uint32_t(0)); });
(void)({ const Value t142097 = c2_66796; invoke(t142097, NM(40), SITE(97707), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t142098 = was_66802; set(c2_66796, NM(30), t142098, SITE(97708)); t142098; });
return undefined;
}
// between 55173
Value w10624(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_66987 = c[0]; Value was_66988 = c[1]; Value z_66989 = c[2]; 
if (less(get(get(K2_66987, NM(151), SITE(98000)), NM(205), SITE(98001)), Value(1800.0), 0)) {
{
for (Walk t142450(listed({Value(700.0), Value(150.0)})); t142450.next();) { Value q2_66991 = t142450.now();
if ((less(was_66988, q2_66991, 3) && less(z_66989, q2_66991, 0))) {
(void)({ const Value t142451 = self; ({ const Value t142452[] = {K2_66987, q2_66991}; invoke(t142451, NM(3155), SITE(98002), t142452, uint32_t(2)); }); });
}
}
}
}
Value t_66990 = get(get(self, NM(957), SITE(98003)), NM(3111), SITE(98004));
if (truthy(({ const Value t142454 = ({ const Value t142453 = t_66990; !truthy(t142453) ? t142453 : Value(less(was_66988, get(t_66990, NM(139), SITE(98005)), 3)); }); !truthy(t142454) ? t142454 : Value(less(z_66989, get(t_66990, NM(139), SITE(98006)), 0)); }))) {
(void)({ const Value t142455 = get(self, NM(604), SITE(98007)); ({ const Value t142456[] = {K2_66987}; invoke(t142455, NM(3108), SITE(98008), t142456, uint32_t(1)); }); });
}
(void)f1889(K2_66987, was_66988, z_66989);
return undefined;
}
// bottles 56456
Value w10731(const Call& c) { Globals& G = *now_; (void)c;     Value p_67997 = c[0]; 
(void)({ const Value t144277 = p_67997; ({ const Value t144278[] = {Value(0.0), Value(0.32), Value(0.45)}; invoke(t144277, NM(341), SITE(99430), t144278, uint32_t(3)); }); });
for (Walk t144279(listed({listed({Value((-0.13)), Value(1.3), TX(1741)}), listed({Value(0.12), Value(1.12), TX(4097)})})); t144279.next();) { const Value t144280 = listOf(t144279.now()); Value a2_67998 = element(t144280, 0.0); Value h4_67999 = element(t144280, 1.0); Value c2_68000 = element(t144280, 2.0);
{
(void)({ const Value t144281 = p_67997; ({ const Value t144282[] = {Value((num(a2_67998) - 0.105)), Value(0.1), Value(0.21), Value((num(h4_67999) - 0.25)), ({ const Value t144283 = p_67997; ({ const Value t144284[] = {Value((num(a2_67998) - 0.1)), Value(0.0), add(a2_67998, Value(0.1)), Value(0.0), listed({Value(0.0), TX(7383)}), listed({Value(0.35), c2_68000}), listed({Value(1.0), TX(7384)})}; invoke(t144283, NM(266), SITE(99431), t144284, uint32_t(7)); }); }), Value(1.0), Value(0.06)}; invoke(t144281, NM(158), SITE(99432), t144282, uint32_t(7)); }); });
(void)({ const Value t144285 = p_67997; ({ const Value t144286[] = {Value((num(a2_67998) - 0.03)), Value((num(h4_67999) - 0.15)), Value(0.06), Value(0.1), TX(4112)}; invoke(t144285, NM(158), SITE(99433), t144286, uint32_t(5)); }); });
(void)({ const Value t144287 = p_67997; ({ const Value t144288[] = {add(a2_67998, Value(0.05)), Value((num(h4_67999) - 0.08)), Value(0.035), TX(697)}; invoke(t144287, NM(143), SITE(99434), t144288, uint32_t(4)); }); });
}
}
(void)({ const Value t144289 = p_67997; ({ const Value t144290[] = {listed({listed({Value((-0.27)), Value(0.08)}), listed({Value(0.27), Value(0.08)})}), TX(5866), Value(0.04)}; invoke(t144289, NM(285), SITE(99435), t144290, uint32_t(3)); }); });
(void)({ const Value t144291 = p_67997; ({ const Value t144292[] = {Value(0.24), Value(0.1), Value(0.1), TX(552)}; invoke(t144291, NM(143), SITE(99436), t144292, uint32_t(4)); }); });
(void)({ const Value t144293 = p_67997; ({ const Value t144294[] = {listed({listed({Value((-0.26)), Value(0.75)}), listed({Value(0.26), Value(0.75)})}), TX(1742), Value(0.02)}; invoke(t144293, NM(204), SITE(99437), t144294, uint32_t(3)); }); });
(void)({ const Value t144295 = p_67997; ({ const Value t144296[] = {TX(7385), Value(0.0), G.RED7_1894, Value(0.018)}; invoke(t144295, NM(248), SITE(99438), t144296, uint32_t(4)); }); });
(void)({ const Value t144297 = p_67997; ({ const Value t144298[] = {TX(7386), Value(0.0), TX(4249), Value(0.018)}; invoke(t144297, NM(248), SITE(99439), t144298, uint32_t(4)); }); });
return undefined;
}
// stubs 57203
Value w10841(const Call& c) { Globals& G = *now_; (void)c;     Value place9_68326 = c[0]; 
return Value(!!truthy(({ const Value t145182 = element(G.OUT2_1974, place9_68326); !truthy(t145182) ? t145182 : ({ Value t145181 = G.STUBS_1979; element(t145181, element(element(G.OUT2_1974, place9_68326), 0.0)); }); })));
}
// function 57870
Value w10868(const Call& c) { (void)c;     Value q2_68524 = c[0]; Value i_68525 = c[1]; 
return Value(Jmin(255.0, (num(q2_68524) * num(element(listed({Value(1.28), Value(1.42), Value(1.4)}), i_68525)))));
}
// folkOf 62136
Value w11121(const Call& c) { Globals& G = *now_; (void)c;     Value w_69986 = c[0]; 
return ({ const Value t149068 = ({ Value t149065; t149065 = ({ const Value t149067 = ({ const Value t149066[] = {w_69986}; call(G.siteOf_2130, undefined, t149066, uint32_t(1)); }); if (t149067.none()) goto L149064; get(t149067, NM(157), SITE(102068)); }); L149064: t149065; }); truthy(t149068) ? t149068 : null; });
}
// hexOf2 62265
Value w11122(const Call& c) { Globals& G = *now_; (void)c;     Value c2_69987 = c[0]; 
return add(TX(1692), ({ const Value t149076 = ({ const Value t149074 = Value(({ double t149073 = ({ double t149071 = (double(int32_t(u32(1.0) << (u32(24.0) & 31))) + double(int32_t(u32(num(({ const Value t149069[] = {element(c2_69987, 0.0), Value(0.0), Value(255.0)}; call(G.clamp4_260, undefined, t149069, uint32_t(3)); }))) << (u32(16.0) & 31)))); (t149071 + double(int32_t(u32(num(({ const Value t149070[] = {element(c2_69987, 1.0), Value(0.0), Value(255.0)}; call(G.clamp4_260, undefined, t149070, uint32_t(3)); }))) << (u32(8.0) & 31)))); }); (t149073 + double(i32(num(({ const Value t149072[] = {element(c2_69987, 2.0), Value(0.0), Value(255.0)}; call(G.clamp4_260, undefined, t149072, uint32_t(3)); }))) | i32(0.0))); })); ({ const Value t149075[] = {Value(16.0)}; invoke(t149074, NM(1155), SITE(102069), t149075, uint32_t(1)); }); }); ({ const Value t149077[] = {Value(1.0)}; invoke(t149076, NM(232), SITE(102070), t149077, uint32_t(1)); }); }));
}
// front6 62464
double f11131(double q2_70083, Value free4_70077) { 
return ((q2_70083 > 0.0) ? ((q2_70083 * q2_70083) / (q2_70083 + (2.5 * num(free4_70077)))) : 0.0);
}
// at 62662
Value w11151(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_70225 = c[0]; Value z_70226 = c[1]; 
if (({ Value t149599 = get(self, NM(465), SITE(102407)); !equal(t149599, ({ 0.0; undefined; })); })) {
return get(self, NM(465), SITE(102408));
}
double n3_70227 = 0.0;
while ((({ double t149600 = n3_70227; (t149600 < (num(lengthOf(G.Z3_2159, SITE(102409))) - 1.0)); }) && less(({ Value t149601 = G.Z3_2159; element(t149601, (n3_70227 + 1.0)); }), z_70226, 3))) {
(n3_70227 = (n3_70227 + 1.0));
}
double u_70228 = (({ double t149607 = (n3_70227 + 1.0); less(Value(t149607), lengthOf(G.Z3_2159, SITE(102410)), 0); }) ? ({ double t149606 = (num(z_70226) - num(({ Value t149602 = G.Z3_2159; element(t149602, n3_70227); }))); (t149606 / ({ Value t149605 = ({ Value t149603 = G.Z3_2159; element(t149603, (n3_70227 + 1.0)); }); (num(t149605) - num(({ Value t149604 = G.Z3_2159; element(t149604, n3_70227); }))); })); }) : 0.0); Value a2_70229 = element(({ const Value t149608 = self; ({ const Value t149609[] = {X_70225, ({ Value t149610 = G.Z3_2159; element(t149610, n3_70227); }), Value((700.0 + n3_70227))}; invoke(t149608, NM(42), SITE(102411), t149609, uint32_t(3)); }); }), 0.0);
return ((u_70228 > 0.01) ? ({ const Value t149611[] = {a2_70229, element(({ const Value t149612 = self; ({ const Value t149613[] = {X_70225, ({ Value t149614 = G.Z3_2159; element(t149614, (n3_70227 + 1.0)); }), Value((701.0 + n3_70227))}; invoke(t149612, NM(42), SITE(102412), t149613, uint32_t(3)); }); }), 0.0), Value(u_70228)}; call(G.mix3_261, undefined, t149611, uint32_t(3)); }) : a2_70229);
}
// oldfort 68080
Value w11233(const Call& c) { Globals& G = *now_; (void)c;     Value K2_70774 = c[0]; Value i_70775 = c[1]; Value T6_70776 = c[2]; 
Value P15_70777 = f139(K2_70774, T6_70776, made(SHAPE(1428), {({ const Value t150837 = K2_70774; ({ const Value t150838[] = {Value(0.7), get(T6_70776, NM(265), SITE(103089))}; invoke(t150837, NM(34), SITE(103090), t150838, uint32_t(2)); }); }), Value((less(({ const Value t150839 = T6_70776; ({ const Value t150840[] = {Value(1.0)}; invoke(t150839, NM(158), SITE(103091), t150840, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value s2_70778 = listed({Value(150.0), Value(146.0), Value(136.0)});
(void)({ const Value t150841 = P15_70777; ({ const Value t150842[] = {listed({listed({Value((-46.0)), Value((-6.0))}), listed({Value((-44.0)), Value(9.0)}), listed({Value((-30.0)), Value(12.0)}), listed({Value((-22.0)), Value(9.0)}), listed({Value((-14.0)), Value(13.0)}), listed({Value(2.0), Value(12.0)}), listed({Value(8.0), Value(8.0)}), listed({Value(20.0), Value(11.0)}), listed({Value(38.0), Value(9.0)}), listed({Value(44.0), Value(3.0)}), listed({Value(50.0), Value((-6.0))})}), s2_70778}; invoke(t150841, NM(275), SITE(103092), t150842, uint32_t(2)); }); });
if (less(get(K2_70774, NM(358), SITE(103093)), Value(0.3), 1)) {
(void)({ const Value t150843[] = {K2_70774, P15_70777, listed({listed({Value((-46.0)), Value(4.0)}), listed({Value((-44.0)), Value(9.0)}), listed({Value((-30.0)), Value(12.0)}), listed({Value((-22.0)), Value(9.0)}), listed({Value((-14.0)), Value(13.0)}), listed({Value(2.0), Value(12.0)}), listed({Value(8.0), Value(8.0)}), listed({Value(20.0), Value(11.0)}), listed({Value(38.0), Value(9.0)}), listed({Value(44.0), Value(3.0)})}), Value(function(w11234, "", 1, {T6_70776}, 2))}; call(G.cap_697, undefined, t150843, uint32_t(4)); });
}
(void)({ const Value t150844 = P15_70777; ({ const Value t150845[] = {Value((-38.0)), Value(3.0), Value(9.0), Value(1.0), Value(8.0), Value(0.0), Value(3.0), Value(2.0), get(i_70775, NM(137), SITE(103094)), made(SHAPE(1433), {Value(1.0), Value(0.0), listed({Value(46.0), Value(44.0), Value(42.0)})})}; invoke(t150844, NM(284), SITE(103095), t150845, uint32_t(10)); }); });
for (Walk t150846(listed({Value((-34.0)), Value((-8.0)), Value(26.0)})); t150846.next();) { Value a2_70780 = t150846.now();
(void)({ const Value t150847 = P15_70777; ({ const Value t150848[] = {listed({listed({Value((num(a2_70780) - 4.0)), Value(11.0)}), listed({Value((num(a2_70780) - 3.0)), Value(14.0)}), listed({a2_70780, Value(15.0)}), listed({add(a2_70780, Value(3.0)), Value(14.0)}), listed({add(a2_70780, Value(4.0)), Value(11.0)})}), listed({Value(120.0), Value(88.0), Value(72.0)})}; invoke(t150847, NM(275), SITE(103096), t150848, uint32_t(2)); }); });
}
(void)({ const Value t150849 = P15_70777; ({ const Value t150850[] = {listed({listed({listed({Value((-44.0)), Value(5.0)}), listed({Value((-20.0)), Value(6.0)})}), listed({listed({Value((-10.0)), Value(5.0)}), listed({Value(30.0), Value(6.0)})}), listed({listed({Value(6.0), Value(8.0)}), listed({Value(10.0), Value((-2.0))})})}), get(P15_70777, NM(269), SITE(103097)), Value(0.8)}; invoke(t150849, NM(276), SITE(103098), t150850, uint32_t(3)); }); });
(void)({ const Value t150851 = P15_70777; ({ const Value t150852[] = {listed({listed({listed({Value(12.0), Value(9.0)}), listed({Value(12.0), Value(17.0)})}), listed({listed({Value(10.2), Value(14.8)}), listed({Value(13.8), Value(14.8)})})}), listed({Value(110.0), Value(90.0), Value(72.0)}), Value(1.4)}; invoke(t150851, NM(276), SITE(103099), t150852, uint32_t(3)); }); });
return undefined;
}
// function 68536
Value w11283(const Call& c) { (void)c;   const Value K2_71096 = c.fn->held_()[0]; const Value X_71099 = c.fn->held_()[1]; const Value i_71097 = c.fn->held_()[2]; const double dir_71098 = num(c.fn->held_()[3]);  const Value t151700 = listOf(c[0]); Value z_71102 = element(t151700, 0.0); Value h4_71103 = element(t151700, 1.0); 
return listed({z_71102, add(({ const Value t151701 = get(K2_71096, NM(79), SITE(103657)); ({ const Value t151702[] = {f11282(z_71102, i_71097, dir_71098), z_71102}; invoke(t151701, NM(54), SITE(103658), t151702, uint32_t(2)); }); }), h4_71103)});
}
// function 68586
Value w11288(const Call& c) { (void)c;     Value a2_71147 = c[0]; 
return listed({listed({a2_71147, Value((-2.9))}), listed({add(a2_71147, Value(0.04)), Value((-1.75))})});
}
// z 68756
double f11302(double u_71204) { 
return (96.0 + (280.0 * u_71204));
}
// shoreAt 68896
Value w11323(const Call& c) { Globals& G = *now_; (void)c;     Value w_71282 = c[0]; Value X_71283 = c[1]; 
if ((!equal(G.shoresOf_2285, w_71282) || less(get(G.SHORES_2284, NM(198), SITE(103985)), Value(4000.0), 1))) {
{
(void)({ const Value t152264 = G.SHORES_2284; invoke(t152264, NM(199), SITE(103986), nullptr, uint32_t(0)); });
(void)(G.shoresOf_2285 = w_71282);
}
}
Value v_71284 = ({ const Value t152265 = G.SHORES_2284; ({ const Value t152266[] = {X_71283}; invoke(t152265, NM(197), SITE(103987), t152266, uint32_t(1)); }); });
if (({ Value t152267 = v_71284; equal(t152267, ({ 0.0; undefined; })); })) {
(void)({ const Value t152268 = G.SHORES_2284; ({ const Value t152269[] = {X_71283, (v_71284 = ({ const Value t152270[] = {w_71282, X_71283}; call(G.far2_549, undefined, t152270, uint32_t(2)); }))}; invoke(t152268, NM(200), SITE(103988), t152269, uint32_t(2)); }); });
}
return v_71284;
}
// function 70549
Value w11504(const Call& c) { (void)c;   const Value f3_72040 = c.fn->held_()[0];  Value __72041 = c[0]; Value i_72042 = c[1]; 
return ({ const Value t153767[] = {add(i_72042, Value(1.0))}; call(f3_72040, undefined, t153767, uint32_t(1)); });
}
// function 71549
Value w11571(const Call& c) { (void)c;   const Value a2_72452 = c.fn->held_()[0]; const Value k_72453 = c.fn->held_()[1];  Value b_72454 = c[0]; 
return listed({listed({Value((num(a2_72452) - (3.3 * num(k_72453)))), Value((num(b_72454) * num(k_72453)))}), listed({add(a2_72452, Value((3.3 * num(k_72453)))), Value((num(b_72454) * num(k_72453)))})});
}
// vultures 71759
Value w11604(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72625 = c[0]; Value q2_72626 = c[1]; Value T6_72627 = c[2]; 
Value P15_72628 = ({ const Value t155530[] = {K2_72625, q2_72626, T6_72627}; call(G.straight_2396, undefined, t155530, uint32_t(3)); });
(void)({ const Value t155531 = P15_72628; ({ const Value t155532[] = {({ const Value t155533 = listed({Value((-0.9)), Value((-0.7)), Value((-0.5)), Value((-0.3)), Value((-0.1))}); ({ const Value t155534[] = {Value(function(w11605, "", 1, {}, 2))}; invoke(t155533, NM(16), SITE(106011), t155534, uint32_t(1)); }); }), ({ const Value t155535 = T6_72627; ({ const Value t155536[] = {listed({Value(226.0), Value(214.0), Value(190.0)})}; invoke(t155535, NM(182), SITE(106012), t155536, uint32_t(1)); }); }), Value(1.3)}; invoke(t155531, NM(276), SITE(106013), t155532, uint32_t(3)); }); });
(void)({ const Value t155537 = P15_72628; ({ const Value t155538[] = {listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.1)), Value(0.3)}), listed({Value(0.5), Value(0.4)}), listed({Value(0.9), Value(0.16)}), listed({Value(1.2), Value(0.1)}), listed({Value(1.2), Value(0.0)})}), ({ const Value t155539 = T6_72627; ({ const Value t155540[] = {listed({Value(128.0), Value(88.0), Value(62.0)})}; invoke(t155539, NM(182), SITE(106014), t155540, uint32_t(1)); }); })}; invoke(t155537, NM(275), SITE(106015), t155538, uint32_t(2)); }); });
bool near__72629 = ((std::fabs(({ Value t155541 = get(q2_72626, NM(78), SITE(106016)); (num(t155541) - num(get(K2_72625, NM(78), SITE(106017)))); })) < 45.0) && less(get(K2_72625, NM(188), SITE(106018)), Value(9.0), 1)); double n3_72630 = (3.0 + double(i32((num(({ const Value t155542 = T6_72627; ({ const Value t155543[] = {Value(1.0)}; invoke(t155542, NM(158), SITE(106019), t155543, uint32_t(1)); }); })) * 2.0)) | i32(0.0)));
{ double j_72632 = 0.0;
for (; (j_72632 < n3_72630); (j_72632 = (j_72632 + 1.0))) {
{
double a2_72633 = ({ double t155547 = ((-2.2) + (j_72632 * 1.5)); (t155547 + (0.6 * num(({ const Value t155545 = T6_72627; ({ const Value t155546[] = {Value((10.0 + j_72632))}; invoke(t155545, NM(158), SITE(106020), t155546, uint32_t(1)); }); })))); }); double fly3_72634 = (near__72629 ? 1.0 : 0.0);
if (truthy(fly3_72634)) {
{
double u_72635 = Jmod(({ double t155548 = (num(get(K2_72625, NM(154), SITE(106021))) * 0.5); (t155548 + (j_72632 * 0.3)); }), 1.0);
(void)({ const Value t155549 = get(K2_72625, NM(160), SITE(106022)); invoke(t155549, NM(180), SITE(106023), nullptr, uint32_t(0)); });
(void)({ const Value t155550 = K2_72625; ({ const Value t155551[] = {get(K2_72625, NM(160), SITE(106024)), ({ const Value t155552 = P15_72628; ({ const Value t155553[] = {Value((a2_72633 * 1.6))}; invoke(t155552, NM(114), SITE(106025), t155553, uint32_t(1)); }); }), ({ const Value t155554 = P15_72628; ({ const Value t155555[] = {Value(((2.2 + j_72632) + (2.0 * u_72635)))}; invoke(t155554, NM(271), SITE(106026), t155555, uint32_t(1)); }); }), Value((0.95 * num(get(T6_72627, NM(265), SITE(106027))))), Value(({ double t155556 = (num(get(K2_72625, NM(154), SITE(106028))) * 15.0); (t155556 + j_72632); })), Value(1.0), Value(0.0), Value(2.0)}; invoke(t155550, NM(1591), SITE(106029), t155551, uint32_t(8)); }); });
(void)({ Value t155560 = get(K2_72625, NM(160), SITE(106031)); ({ const Value t155559 = ({ const Value t155557 = K2_72625; ({ const Value t155558[] = {G.BLACK9_2354, Value(0.9)}; invoke(t155557, NM(263), SITE(106030), t155558, uint32_t(2)); }); }); set(t155560, NM(179), t155559, SITE(106032)); t155559; }); });
(void)({ Value t155562 = get(K2_72625, NM(160), SITE(106034)); ({ const double t155561 = Jmax(1.6, (0.16 * num(get(T6_72627, NM(265), SITE(106033))))); set(t155562, NM(183), Value(t155561), SITE(106035)); t155561; }); });
(void)({ const Value t155563 = get(K2_72625, NM(160), SITE(106036)); invoke(t155563, NM(184), SITE(106037), nullptr, uint32_t(0)); });
}
} else {
(void)({ const Value t155564 = K2_72625; ({ const Value t155565[] = {TX(1242), add(get(q2_72626, NM(78), SITE(106038)), Value(a2_72633)), Value((num(get(q2_72626, NM(139), SITE(106039))) - 0.5)), made(SHAPE(1844), {Value((truthy(double(i32(j_72632) & i32(1.0))) ? (-1.0) : 1.0)), Value(((std::sin(({ double t155566 = (num(get(K2_72625, NM(154), SITE(106040))) * 1.2); (t155566 + (j_72632 * 2.0)); })) > 0.2) ? 1.0 : 0.0)), TX(7884), ({ const Value t155567 = K2_72625; ({ const Value t155568[] = {({ const Value t155569 = get(K2_72625, NM(192), SITE(106041)); ({ const Value t155570[] = {listed({Value(176.0), Value(74.0), Value(62.0)})}; invoke(t155569, NM(297), SITE(106042), t155570, uint32_t(1)); }); })}; invoke(t155567, NM(263), SITE(106043), t155568, uint32_t(1)); }); })})}; invoke(t155564, NM(1114), SITE(106044), t155565, uint32_t(4)); }); });
}
}
} }
return undefined;
}
// function 72216
Value w11645(const Call& c) { (void)c;     Value a2_72859 = c[0]; 
return listed({listed({a2_72859, Value(0.0)}), listed({a2_72859, Value(2.7)})});
}
// placed4 73143
Value w11719(const Call& c) { (void)c;     Value things21_73171 = c[0]; 
return ({ const Value t156694 = global(NM(51), SITE(106717)); ({ const Value t156695[] = {({ const Value t156698 = ({ const Value t156696 = global(NM(51), SITE(106718)); ({ const Value t156697[] = {things21_73171}; invoke(t156696, NM(52), SITE(106719), t156697, uint32_t(1)); }); }); ({ const Value t156699[] = {Value(function(w11720, "", 1, {}, 2))}; invoke(t156698, NM(16), SITE(106720), t156699, uint32_t(1)); }); })}; invoke(t156694, NM(1344), SITE(106721), t156695, uint32_t(1)); }); });
}
// rockpile 74314
Value w11803(const Call& c) { Globals& G = *now_; (void)c;     Value K2_73479 = c[0]; Value i_73480 = c[1]; Value T6_73481 = c[2]; 
Value P15_73482 = ({ const Value t157233[] = {K2_73479, T6_73481, made(SHAPE(932), {Value(Jmax(1.0, ((1.5 / num(get(T6_73481, NM(265), SITE(107017)))) * 0.7)))})}; call(G.kit3_2511, undefined, t157233, uint32_t(3)); }); Value s2_73483 = get(i_73480, NM(137), SITE(107018)); Value l_73484 = Value(array());
{ double e_73485 = 0.0;
for (; (e_73485 < 15.0); (e_73485 = (e_73485 + 1.0))) {
{
double u_73486 = ((num(({ const Value t157235[] = {s2_73483, Value(e_73485)}; call(G.hash_264, undefined, t157235, uint32_t(2)); })) * 2.0) - 1.0); double v_73487 = Jpow(num(({ const Value t157236[] = {s2_73483, Value(e_73485), Value(1.0)}; call(G.hash_264, undefined, t157236, uint32_t(3)); })), 1.3); double w_73488 = (4.0 + (6.0 * num(({ const Value t157237[] = {s2_73483, Value(e_73485), Value(2.0)}; call(G.hash_264, undefined, t157237, uint32_t(3)); }))));
(void)({ const Value t157238 = l_73484; ({ const Value t157239[] = {listed({Value(((u_73486 * 20.0) * (1.0 - (0.5 * v_73487)))), Value((((v_73487 * 12.0) * (1.0 - (0.5 * std::fabs(u_73486)))) - 1.4)), Value(w_73488), Value((w_73488 * (0.6 + (0.35 * num(({ const Value t157240[] = {s2_73483, Value(e_73485), Value(3.0)}; call(G.hash_264, undefined, t157240, uint32_t(3)); })))))), Value(e_73485)})}; invoke(t157238, NM(2), SITE(107019), t157239, uint32_t(1)); }); });
}
} }
(void)({ const Value t157241 = l_73484; ({ const Value t157242[] = {listed({Value((-13.0)), Value((-1.6)), Value(9.0), Value(6.4), Value(40.0)}), listed({Value((-3.0)), Value((-1.6)), Value(11.0), Value(7.0), Value(41.0)}), listed({Value(8.0), Value((-1.6)), Value(10.0), Value(6.0), Value(42.0)}), listed({Value(16.0), Value((-1.4)), Value(7.0), Value(4.4), Value(43.0)})}; invoke(t157241, NM(2), SITE(107020), t157242, uint32_t(4)); }); });
(void)({ const Value t157243 = l_73484; ({ const Value t157244[] = {Value(function(w11804, "", 2, {}, 2))}; invoke(t157243, NM(68), SITE(107021), t157244, uint32_t(1)); }); });
(void)({ const Value t157245 = l_73484; ({ const Value t157246[] = {listed({Value(1.0), Value(9.0), Value(6.0), Value(6.4), Value(44.0)})}; invoke(t157245, NM(2), SITE(107022), t157246, uint32_t(1)); }); });
{ double n3_73491 = 0.0;
for (; ({ double t157248 = n3_73491; less(Value(t157248), lengthOf(l_73484, SITE(107023)), 0); }); (n3_73491 = (n3_73491 + 1.0))) {
{
Value q2_73492 = element(l_73484, n3_73491);
double top3_73493 = (-1.4);
{ double k_73494 = 0.0;
for (; ({ double t157250 = k_73494; (t157250 < n3_73491); }); (k_73494 = (k_73494 + 1.0))) {
{
Value o_73495 = element(l_73484, k_73494);
if (({ double t157253 = std::fabs(({ Value t157251 = element(o_73495, 0.0); (num(t157251) - num(element(q2_73492, 0.0))); })); (t157253 < (num(({ Value t157252 = element(o_73495, 2.0); add(t157252, element(q2_73492, 2.0)); })) * 0.2)); })) {
(void)(top3_73493 = ({ double t157255 = top3_73493; Jmax(t157255, num(({ Value t157254 = element(o_73495, 1.0); add(t157254, Value((num(element(o_73495, 3.0)) * 0.72))); }))); }));
}
}
} }
(void)({ const double t157257 = ({ Value t157256 = element(q2_73492, 1.0); Jmin(num(t157256), top3_73493); }); put(q2_73492, Value(1.0), Value(t157257)); t157257; });
}
} }
(void)({ const Value t157258 = l_73484; ({ const Value t157259[] = {Value(function(w11805, "", 2, {}, 2))}; invoke(t157258, NM(68), SITE(107024), t157259, uint32_t(1)); }); });
for (Walk t157260(l_73484); t157260.next();) { const Value t157261 = listOf(t157260.now()); Value a2_73498 = element(t157261, 0.0); Value b_73499 = element(t157261, 1.0); Value w_73500 = element(t157261, 2.0); Value h4_73501 = element(t157261, 3.0); Value e_73502 = element(t157261, 4.0);
(void)({ const Value t157262[] = {K2_73479, P15_73482, a2_73498, b_73499, w_73500, h4_73501, add(s2_73483, Value((num(e_73502) * 11.0))), ({ Value t157263 = listed({listed({Value(206.0), Value(170.0), Value(138.0)}), listed({Value(194.0), Value(158.0), Value(128.0)}), listed({Value(214.0), Value(180.0), Value(150.0)})}); element(t157263, Jmod(num(e_73502), 3.0)); })}; call(G.block3_2522, undefined, t157262, uint32_t(8)); });
}
return undefined;
}
// needle 74605
Value w11833(const Call& c) { Globals& G = *now_; (void)c;     Value K2_73681 = c[0]; Value i_73682 = c[1]; Value T6_73683 = c[2]; 
double g_73684 = Jmin(1.0, ((158.0 / num(get(T6_73683, NM(265), SITE(107327)))) / 260.0)); Value P15_73685 = ({ const Value t157773[] = {K2_73681, T6_73683, made(SHAPE(932), {Value(g_73684)})}; call(G.kit3_2511, undefined, t157773, uint32_t(3)); }); Value q2_73686 = listed({Value(212.0), Value(208.0), Value(200.0)});
(void)({ const Value t157774 = P15_73685; ({ const Value t157775[] = {listed({listed({Value((-15.0)), Value((-30.0))}), listed({Value((-6.0)), Value(60.0)}), listed({Value((-5.0)), Value(200.0)}), listed({Value(5.0), Value(200.0)}), listed({Value(6.0), Value(60.0)}), listed({Value(15.0), Value((-30.0))})}), q2_73686}; invoke(t157774, NM(275), SITE(107328), t157775, uint32_t(2)); }); });
(void)({ const Value t157776 = P15_73685; ({ const Value t157777[] = {listed({listed({Value(1.0), Value(200.0)}), listed({Value(5.0), Value(200.0)}), listed({Value(6.0), Value(60.0)}), listed({Value(15.0), Value((-30.0))}), listed({Value(4.0), Value((-30.0))})}), Value(0.18)}; invoke(t157776, NM(280), SITE(107329), t157777, uint32_t(2)); }); });
(void)({ const Value t157778 = P15_73685; ({ const Value t157779[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(200.0)})})}), listed({Value(170.0), Value(166.0), Value(160.0)}), Value(0.9)}; invoke(t157778, NM(276), SITE(107330), t157779, uint32_t(3)); }); });
(void)({ const Value t157780 = P15_73685; ({ const Value t157781[] = {listed({listed({Value((-5.0)), Value(196.0)}), listed({Value((-20.0)), Value(210.0)}), listed({Value((-21.0)), Value(222.0)}), listed({Value((-12.0)), Value(230.0)}), listed({Value(12.0), Value(230.0)}), listed({Value(21.0), Value(222.0)}), listed({Value(20.0), Value(210.0)}), listed({Value(5.0), Value(196.0)})}), listed({Value(190.0), Value(190.0), Value(190.0)})}; invoke(t157780, NM(275), SITE(107331), t157781, uint32_t(2)); }); });
(void)({ const Value t157782 = P15_73685; ({ const Value t157783[] = {Value((-19.0)), Value(212.0), Value(9.0), Value(2.0), Value(4.3), Value(5.0), Value(3.4), Value(3.0), get(i_73682, NM(137), SITE(107332)), made(SHAPE(497), {Value(1.0), Value(0.95)})}; invoke(t157782, NM(284), SITE(107333), t157783, uint32_t(10)); }); });
(void)({ const Value t157784 = P15_73685; ({ const Value t157785[] = {listed({listed({Value((-2.4)), Value(230.0)}), listed({Value((-0.8)), Value(262.0)}), listed({Value(0.8), Value(262.0)}), listed({Value(2.4), Value(230.0)})}), q2_73686}; invoke(t157784, NM(275), SITE(107334), t157785, uint32_t(2)); }); });
if (less(get(get(K2_73681, NM(192), SITE(107335)), NM(224), SITE(107336)), Value(0.02), 1)) {
{
Value C7_73687 = ({ const Value t157786[] = {K2_73681, Value(3.0), Value(18.0)}; call(G.hue2_2445, undefined, t157786, uint32_t(3)); });
(void)({ const Value t157787 = P15_73685; ({ const Value t157788[] = {listed({listed({listed({Value((-20.0)), Value(210.0)}), listed({Value(20.0), Value(210.0)})}), listed({listed({Value((-12.0)), Value(230.0)}), listed({Value(12.0), Value(230.0)})})}), ({ const Value t157789 = K2_73681; ({ const Value t157790[] = {C7_73687, Value((0.9 * num(get(get(K2_73681, NM(192), SITE(107337)), NM(224), SITE(107338)))))}; invoke(t157789, NM(263), SITE(107339), t157790, uint32_t(2)); }); }), Value(2.0)}; invoke(t157787, NM(276), SITE(107340), t157788, uint32_t(3)); }); });
(void)({ const Value t157791 = P15_73685; ({ const Value t157792[] = {Value(0.0), Value(218.0), Value(46.0), C7_73687, Value(0.24)}; invoke(t157791, NM(289), SITE(107341), t157792, uint32_t(5)); }); });
}
}
(void)({ const Value t157793 = P15_73685; ({ const Value t157794[] = {Value(0.0), Value(262.0), Value(2.6), listed({Value(255.0), Value(60.0), Value(50.0)}), Value(0.95)}; invoke(t157793, NM(287), SITE(107342), t157794, uint32_t(5)); }); });
return undefined;
}
// skihill 75028
Value w11868(const Call& c) { Globals& G = *now_; (void)c;     Value K2_73897 = c[0]; Value i_73898 = c[1]; Value T6_73899 = c[2]; 
Value P15_73900 = ({ const Value t158498[] = {K2_73897, T6_73899, made(SHAPE(1428), {({ const Value t158499 = K2_73897; ({ const Value t158500[] = {Value(0.55), get(T6_73899, NM(265), SITE(107799))}; invoke(t158499, NM(34), SITE(107800), t158500, uint32_t(2)); }); }), Value((less(({ const Value t158501 = T6_73899; ({ const Value t158502[] = {Value(1.0)}; invoke(t158501, NM(158), SITE(107801), t158502, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2511, undefined, t158498, uint32_t(3)); }); Value run__73901 = (less(get(K2_73897, NM(358), SITE(107808)), Value(0.3), 1) ? ({ const Value t158503 = K2_73897; ({ const Value t158504[] = {({ const Value t158505 = K2_73897; ({ const Value t158506[] = {get(get(K2_73897, NM(192), SITE(107802)), NM(79), SITE(107803)), listed({Value(226.0), Value(232.0), Value(238.0)}), Value((0.2 + (0.66 * num(get(get(K2_73897, NM(192), SITE(107804)), NM(293), SITE(107805))))))}; invoke(t158505, NM(264), SITE(107806), t158506, uint32_t(3)); }); })}; invoke(t158503, NM(263), SITE(107807), t158504, uint32_t(1)); }); }) : listed({Value(150.0), Value(158.0), Value(100.0)})); Value l_73902 = listed({listed({Value((-330.0)), Value((-120.0))})});
{ double e_73903 = 0.0;
for (; (e_73903 <= 26.0); (e_73903 = (e_73903 + 1.0))) {
{
double a2_73904 = ((-300.0) + (e_73903 * 24.0));
(void)({ const Value t158508 = l_73902; ({ const Value t158509[] = {listed({Value(a2_73904), Value((((((116.0 * std::exp((-Jpow(((a2_73904 - 14.0) / 118.0), 2.0)))) + (34.0 * std::exp((-Jpow(((a2_73904 + 170.0) / 80.0), 2.0))))) + (40.0 * std::exp((-Jpow(((a2_73904 - 215.0) / 84.0), 2.0))))) - 9.0) + (5.0 * num(({ const Value t158510[] = {get(i_73898, NM(137), SITE(107809)), Value(e_73903)}; call(G.hash_264, undefined, t158510, uint32_t(2)); })))))})}; invoke(t158508, NM(2), SITE(107810), t158509, uint32_t(1)); }); });
}
} }
(void)({ const Value t158511 = l_73902; ({ const Value t158512[] = {listed({Value(360.0), Value((-120.0))})}; invoke(t158511, NM(2), SITE(107811), t158512, uint32_t(1)); }); });
(void)({ const Value t158513 = P15_73900; ({ const Value t158514[] = {l_73902, ({ const Value t158515 = K2_73897; ({ const Value t158516[] = {listed({Value(76.0), Value(98.0), Value(72.0)}), Value(0.6)}; invoke(t158515, NM(310), SITE(107812), t158516, uint32_t(2)); }); })}; invoke(t158513, NM(275), SITE(107813), t158514, uint32_t(2)); }); });
(void)({ const Value t158517 = P15_73900; ({ const Value t158518[] = {listed({listed({Value((-36.0)), Value((-8.0))}), listed({Value((-12.0)), Value(40.0)}), listed({Value(2.0), Value(92.0)}), listed({Value(12.0), Value(96.0)}), listed({Value(10.0), Value(50.0)}), listed({Value(4.0), Value(10.0)}), listed({Value(6.0), Value((-8.0))})}), run__73901, Value(false)}; invoke(t158517, NM(275), SITE(107814), t158518, uint32_t(3)); }); });
(void)({ const Value t158519 = P15_73900; ({ const Value t158520[] = {listed({listed({Value(34.0), Value((-8.0))}), listed({Value(38.0), Value(30.0)}), listed({Value(22.0), Value(74.0)}), listed({Value(20.0), Value(98.0)}), listed({Value(30.0), Value(98.0)}), listed({Value(44.0), Value(60.0)}), listed({Value(66.0), Value(20.0)}), listed({Value(72.0), Value((-8.0))})}), run__73901, Value(false)}; invoke(t158519, NM(275), SITE(107815), t158520, uint32_t(3)); }); });
{ double e_73905 = 0.0;
for (; (e_73905 < 20.0); (e_73905 = (e_73905 + 1.0))) {
{
double a2_73906 = ((-88.0) + (e_73905 * 10.4));
(void)({ const Value t158522 = P15_73900; ({ const Value t158523[] = {Value(a2_73906), Value((4.0 + (14.0 * num(({ const Value t158524[] = {get(i_73898, NM(137), SITE(107816)), Value(e_73905), Value(2.0)}; call(G.hash_264, undefined, t158524, uint32_t(3)); }))))), Value(13.0), TX(119), Value(e_73905)}; invoke(t158522, NM(291), SITE(107817), t158523, uint32_t(5)); }); });
}
} }
(void)({ const Value t158525 = P15_73900; ({ const Value t158526[] = {listed({listed({listed({Value(14.0), Value((-2.0))}), listed({Value(22.0), Value(104.0)})}), listed({listed({Value(16.4), Value((-2.0))}), listed({Value(24.4), Value(104.0)})})}), get(P15_73900, NM(269), SITE(107818)), Value(0.7)}; invoke(t158525, NM(276), SITE(107819), t158526, uint32_t(3)); }); });
{ double e_73907 = 0.0;
for (; (e_73907 < 5.0); (e_73907 = (e_73907 + 1.0))) {
(void)({ const Value t158528 = P15_73900; ({ const Value t158529[] = {listed({listed({listed({Value((14.6 + (e_73907 * 1.7))), Value((2.0 + (e_73907 * 22.0)))}), listed({Value((14.6 + (e_73907 * 1.7))), Value((9.0 + (e_73907 * 22.0)))})})}), get(P15_73900, NM(269), SITE(107820)), Value(1.1)}; invoke(t158528, NM(276), SITE(107821), t158529, uint32_t(3)); }); });
} }
{ double e_73908 = 0.0;
for (; (e_73908 < 9.0); (e_73908 = (e_73908 + 1.0))) {
{
double u_73909 = Jmod(({ double t158531 = (num(get(K2_73897, NM(154), SITE(107822))) * 0.014); (t158531 + (e_73908 / 9.0)); }), 1.0);
(void)({ const Value t158532 = P15_73900; ({ const Value t158533[] = {Value((14.0 + (8.0 * u_73909))), Value(((-1.0) + (104.0 * u_73909))), Value(1.6), Value(1.4), listed({Value(196.0), Value(76.0), Value(56.0)}), Value(false)}; invoke(t158532, NM(113), SITE(107823), t158533, uint32_t(6)); }); });
}
} }
(void)({ const Value t158534 = P15_73900; ({ const Value t158535[] = {Value(4.0), Value((-8.0)), Value(26.0), Value(7.0), Value(5.0), listed({Value(134.0), Value(96.0), Value(68.0)}), listed({Value(104.0), Value(98.0), Value(92.0)}), Value(2.0)}; invoke(t158534, NM(96), SITE(107824), t158535, uint32_t(8)); }); });
(void)({ const Value t158536 = P15_73900; ({ const Value t158537[] = {Value(6.0), Value((-6.0)), Value(6.0), Value(1.0), Value(4.0), Value(0.0), Value(2.2), Value(2.4), get(i_73898, NM(137), SITE(107825))}; invoke(t158536, NM(284), SITE(107826), t158537, uint32_t(9)); }); });
if (less(get(K2_73897, NM(358), SITE(107827)), Value(0.4), 1)) {
{ double e_73910 = 0.0;
for (; (e_73910 < 5.0); (e_73910 = (e_73910 + 1.0))) {
(void)({ const Value t158539 = P15_73900; ({ const Value t158540[] = {Value((18.0 - (e_73910 * 8.0))), Value((90.0 - (e_73910 * 22.0))), Value(1.8), listed({Value(226.0), Value(236.0), Value(246.0)}), Value(0.9), Value(0.3)}; invoke(t158539, NM(287), SITE(107828), t158540, uint32_t(6)); }); });
} }
}
return undefined;
}
// bale 75472
Value f11909(double a2_74189, double b_74190, double w_74191, double H6_74192, Value P15_74186) { 
(void)({ const Value t159301 = P15_74186; ({ const Value t159302[] = {Value(a2_74189), Value(b_74190), Value(w_74191), Value(H6_74192), listed({Value(186.0), Value(170.0), Value(98.0)})}; invoke(t159301, NM(113), SITE(108248), t159302, uint32_t(5)); }); });
Value l_74193 = Value(array());
{ double y_74194 = (b_74190 + 1.2);
for (; (y_74194 < (b_74190 + H6_74192)); (void)(y_74194 = (y_74194 + 1.2))) {
(void)({ const Value t159304 = l_74193; ({ const Value t159305[] = {listed({listed({Value(a2_74189), Value(y_74194)}), listed({Value((a2_74189 + w_74191)), Value(y_74194)})})}; invoke(t159304, NM(2), SITE(108249), t159305, uint32_t(1)); }); });
} }
{ double x_74195 = (a2_74189 + 2.4);
for (; (x_74195 < (a2_74189 + w_74191)); (void)(x_74195 = (x_74195 + 2.4))) {
(void)({ const Value t159307 = l_74193; ({ const Value t159308[] = {listed({listed({Value(x_74195), Value(b_74190)}), listed({Value(x_74195), Value((b_74190 + H6_74192))})})}; invoke(t159307, NM(2), SITE(108250), t159308, uint32_t(1)); }); });
} }
(void)({ const Value t159309 = P15_74186; ({ const Value t159310[] = {l_74193, listed({Value(146.0), Value(130.0), Value(72.0)}), Value(0.8)}; invoke(t159309, NM(276), SITE(108251), t159310, uint32_t(3)); }); });
return undefined;
}
// snowy6 75640
Value w11929(const Call& c) { (void)c;     Value K2_74281 = c[0]; 
return Value(less(get(K2_74281, NM(358), SITE(108429)), Value(0.4), 1));
}
// function 78244
Value w12170(const Call& c) { (void)c;     const Value t162859 = listOf(c[0]); Value a2_75663 = element(t162859, 0.0); Value b_75664 = element(t162859, 1.0); 
return listed({a2_75663, Value((num(b_75664) - 0.008))});
}
// SKIRT 79312
Value w12341(const Call& c) { Globals& G = *now_; (void)c;     Value K2_76415 = c[0]; 
return ({ const Value t164447 = K2_76415; ({ const Value t164448[] = {G.BLACK10_2620, Value(0.22)}; invoke(t164447, NM(263), SITE(111326), t164448, uint32_t(2)); }); });
}
// taxirank 79904
Value w12408(const Call& c) { Globals& G = *now_; (void)c;     Value K2_76808 = c[0]; Value i_76809 = c[1]; Value T6_76810 = c[2]; 
if (!truthy(({ const Value t165697[] = {K2_76808, i_76809, Value((-30.0)), Value(30.0)}; call(G.wide2_2651, undefined, t165697, uint32_t(4)); }))) {
return undefined;
}
Value P15_76811 = ({ const Value t165698[] = {K2_76808, i_76809, T6_76810}; call(G.at8_2650, undefined, t165698, uint32_t(3)); }); Value n3_76812 = ({ const Value t165699[] = {K2_76808, get(i_76809, NM(137), SITE(112238))}; call(G.lamp4_2614, undefined, t165699, uint32_t(2)); });
{ double e_76813 = 0.0;
for (; (e_76813 < 7.0); (e_76813 = (e_76813 + 1.0))) {
(void)({ const Value t165701 = K2_76808; ({ const Value t165702[] = {made(SHAPE(1968), {TX(1408), Value(({ double t165704 = ({ double t165703 = (num(get(i_76809, NM(78), SITE(112239))) - 21.0); (t165703 + (e_76813 * 6.4)); }); (t165704 + double(i32(e_76813) & i32(1.0))); })), Value(((Jmod(e_76813, 3.0) == 1.0) ? (-1.0) : 1.0)), Value(0.0), Value(4.9), ({ Value t165707 = listed({TX(8149), TX(8149), TX(8404), TX(8405)}); element(t165707, double(i32((num(({ const Value t165705 = T6_76810; ({ const Value t165706[] = {Value(e_76813)}; invoke(t165705, NM(158), SITE(112240), t165706, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(true), (less(({ const Value t165708 = T6_76810; ({ const Value t165709[] = {Value((e_76813 + 10.0))}; invoke(t165708, NM(158), SITE(112241), t165709, uint32_t(1)); }); }), Value(0.6), 0) ? TX(8379) : null)}), ({ Value t165710 = add(get(i_76809, NM(139), SITE(112242)), Value(1.0)); add(t165710, Value((Jmod(e_76813, 2.0) * 3.0))); }), get(get(K2_76808, NM(150), SITE(112243)), NM(42), SITE(112244))}; invoke(t165701, NM(1583), SITE(112245), t165702, uint32_t(3)); }); });
} }
(void)({ const Value t165711 = P15_76811; ({ const Value t165712[] = {({ const Value t165713 = listed({Value((-24.0)), Value((-12.0)), Value(0.0), Value(12.0), Value(24.0)}); ({ const Value t165714[] = {Value(function(w12409, "", 1, {}, 2))}; invoke(t165713, NM(16), SITE(112246), t165714, uint32_t(1)); }); }), ({ const Value t165715 = T6_76810; ({ const Value t165716[] = {listed({Value(110.0), Value(124.0), Value(130.0)})}; invoke(t165715, NM(270), SITE(112247), t165716, uint32_t(1)); }); }), Value(Jmax(1.4, (0.2 * num(get(P15_76811, NM(265), SITE(112248))))))}; invoke(t165711, NM(276), SITE(112249), t165712, uint32_t(3)); }); });
(void)({ const Value t165717 = P15_76811; ({ const Value t165718[] = {listed({listed({Value((-26.0)), Value(4.3)}), listed({Value((-25.0)), Value(5.3)}), listed({Value(25.0), Value(5.3)}), listed({Value(26.0), Value(4.3)})}), ({ const Value t165719 = T6_76810; ({ const Value t165720[] = {listed({Value(172.0), Value(80.0), Value(60.0)})}; invoke(t165719, NM(270), SITE(112250), t165720, uint32_t(1)); }); })}; invoke(t165717, NM(275), SITE(112251), t165718, uint32_t(2)); }); });
if (less(n3_76812, Value(0.01), 1)) {
for (Walk t165721(listed({Value((-18.0)), Value((-6.0)), Value(6.0), Value(18.0)})); t165721.next();) { Value a2_76815 = t165721.now();
(void)({ const Value t165722[] = {K2_76808, ({ const Value t165723 = P15_76811; ({ const Value t165724[] = {a2_76815}; invoke(t165723, NM(114), SITE(112252), t165724, uint32_t(1)); }); }), ({ const Value t165725 = P15_76811; ({ const Value t165726[] = {Value(4.1)}; invoke(t165725, NM(271), SITE(112253), t165726, uint32_t(1)); }); }), Value((4.0 * num(get(P15_76811, NM(265), SITE(112254))))), G.WARM12_2619, Value((0.4 * num(n3_76812)))}; call(G.glow2_2360, undefined, t165722, uint32_t(6)); });
}
}
(void)({ const Value t165727 = P15_76811; ({ const Value t165728[] = {TX(8406), Value(0.0), Value(4.5), Value(0.66), ({ const Value t165729 = K2_76808; ({ const Value t165730[] = {G.WHITE13_2618, Value(0.9)}; invoke(t165729, NM(263), SITE(112255), t165730, uint32_t(2)); }); })}; invoke(t165727, NM(39), SITE(112256), t165728, uint32_t(5)); }); });
{ double j_76816 = 0.0;
for (; (j_76816 < 9.0); (j_76816 = (j_76816 + 1.0))) {
(void)({ const Value t165732 = K2_76808; ({ const Value t165733[] = {Value(({ double t165737 = ({ double t165734 = (num(get(i_76809, NM(78), SITE(112257))) - 22.0); (t165734 + (j_76816 * 5.2)); }); (t165737 + (num(({ const Value t165735 = T6_76810; ({ const Value t165736[] = {Value((30.0 + j_76816))}; invoke(t165735, NM(158), SITE(112258), t165736, uint32_t(1)); }); })) * 2.0)); })), Value((num(get(i_76809, NM(139), SITE(112259))) - 1.0)), ({ Obj* t165738 = object(4); copyInto(t165738, ({ const Value t165739 = K2_76808; ({ const Value t165740[] = {Value(Jmod(num(({ Value t165741 = get(i_76809, NM(137), SITE(112260)); add(t165741, Value(j_76816)); })), 97.0))}; invoke(t165739, NM(379), SITE(112261), t165740, uint32_t(1)); }); })); t165738->put(NM(144), ({ Value t165742 = listed({TX(70), TX(1317), TX(68), TX(70), TX(1224)}); element(t165742, Jmod(j_76816, 5.0)); })); t165738->put(NM(58), ((Jmod(j_76816, 4.0) == 3.0) ? TX(81) : ({ 0.0; undefined; }))); t165738->put(NM(145), Value((truthy(double(i32(j_76816) & i32(1.0))) ? (-1.0) : 1.0))); Value{t165738}; })}; invoke(t165732, NM(157), SITE(112262), t165733, uint32_t(3)); }); });
} }
return undefined;
}
// seals 80058
Value w12424(const Call& c) { Globals& G = *now_; (void)c;     Value K2_76922 = c[0]; Value i_76923 = c[1]; Value T03_76924 = c[2]; 
if (!truthy(({ const Value t166063[] = {K2_76922, i_76923, Value((-40.0)), Value(40.0)}; call(G.wide2_2651, undefined, t166063, uint32_t(4)); }))) {
return undefined;
}
Value T6_76925 = ({ const Value t166064[] = {K2_76922, i_76923, T03_76924, Value((-4.0))}; call(G.shoreline_2662, undefined, t166064, uint32_t(4)); }); Value y_76926 = ({ const Value t166065 = K2_76922; ({ const Value t166066[] = {Value(1.3), get(T6_76925, NM(139), SITE(112449))}; invoke(t166065, NM(324), SITE(112450), t166066, uint32_t(2)); }); }); Value P15_76927 = ({ const Value t166067[] = {K2_76922, get(T6_76925, NM(114), SITE(112451)), y_76926, get(T6_76925, NM(265), SITE(112452)), get(T6_76925, NM(49), SITE(112453))}; call(G.pen4_2359, undefined, t166067, uint32_t(5)); });
(void)({ const Value t166068 = P15_76927; ({ const Value t166069[] = {listed({listed({Value((-38.0)), Value((-1.4))}), listed({Value((-33.0)), Value(0.4)}), listed({Value((-12.0)), Value(1.1)}), listed({Value(10.0), Value(0.9)}), listed({Value(30.0), Value(1.3)}), listed({Value(37.0), Value((-1.4))})}), ({ const Value t166070 = T6_76925; ({ const Value t166071[] = {listed({Value(140.0), Value(116.0), Value(100.0)})}; invoke(t166070, NM(270), SITE(112454), t166071, uint32_t(1)); }); })}; invoke(t166068, NM(275), SITE(112455), t166069, uint32_t(2)); }); });
{ double j_76928 = 0.0;
for (; (j_76928 < 34.0); (j_76928 = (j_76928 + 1.0))) {
{
double x_76929 = ((-31.0) + (63.0 * num(({ const Value t166073 = T6_76925; ({ const Value t166074[] = {Value((j_76928 + 100.0))}; invoke(t166073, NM(158), SITE(112456), t166074, uint32_t(1)); }); })))); double b_76930 = (0.9 - (1.4 * num(({ const Value t166075 = T6_76925; ({ const Value t166076[] = {Value((j_76928 + 140.0))}; invoke(t166075, NM(158), SITE(112457), t166076, uint32_t(1)); }); })))); double d_76931 = (less(({ const Value t166077 = T6_76925; ({ const Value t166078[] = {Value((j_76928 + 180.0))}; invoke(t166077, NM(158), SITE(112458), t166078, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double up6_76932 = (less(({ const Value t166080 = T6_76925; ({ const Value t166081[] = {Value((j_76928 + 220.0))}; invoke(t166080, NM(158), SITE(112460), t166081, uint32_t(1)); }); }), Value(0.45), 0) ? (0.7 + (0.12 * std::sin(({ double t166079 = (num(get(K2_76922, NM(154), SITE(112459))) * 1.4); (t166079 + j_76928); })))) : 0.16); double k_76933 = (less(({ const Value t166082 = T6_76925; ({ const Value t166083[] = {Value((j_76928 + 260.0))}; invoke(t166082, NM(158), SITE(112461), t166083, uint32_t(1)); }); }), Value(0.25), 0) ? 1.35 : 0.9);
(void)({ const Value t166084 = P15_76927; ({ const Value t166085[] = {listed({f12425((-1.0), 0.0, x_76929, d_76931, k_76933, b_76930), f12425((-0.8), 0.3, x_76929, d_76931, k_76933, b_76930), f12425((-0.1), 0.5, x_76929, d_76931, k_76933, b_76930), f12425(0.3, (0.42 + (up6_76932 * 0.6)), x_76929, d_76931, k_76933, b_76930), f12425(0.42, (0.55 + up6_76932), x_76929, d_76931, k_76933, b_76930), f12425(0.62, (0.56 + up6_76932), x_76929, d_76931, k_76933, b_76930), f12425(0.8, (0.42 + up6_76932), x_76929, d_76931, k_76933, b_76930), f12425(0.62, (0.3 + (up6_76932 * 0.4)), x_76929, d_76931, k_76933, b_76930), f12425(0.7, 0.0, x_76929, d_76931, k_76933, b_76930)}), ({ const Value t166086 = T6_76925; ({ const Value t166087[] = {({ Value t166088 = listed({listed({Value(74.0), Value(60.0), Value(54.0)}), listed({Value(98.0), Value(78.0), Value(66.0)}), listed({Value(56.0), Value(46.0), Value(44.0)})}); element(t166088, Jmod(j_76928, 3.0)); })}; invoke(t166086, NM(270), SITE(112462), t166087, uint32_t(1)); }); }), Value(less(get(T6_76925, NM(265), SITE(112463)), Value(2.4), 1))}; invoke(t166084, NM(275), SITE(112464), t166085, uint32_t(3)); }); });
}
} }
return undefined;
}
// q2 80063
Value f12425(double a2_76935, double h4_76936, double x_76929, double d_76931, double k_76933, double b_76930) { 
return listed({Value((x_76929 + ((a2_76935 * d_76931) * k_76933))), Value((b_76930 + (h4_76936 * k_76933)))});
}
// function 80802
Value w12485(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_77137 = c.fn->held_()[0]; const Value P15_77138 = c.fn->held_()[1]; const Value mat5_77139 = c.fn->held_()[2];   
{ double e_77140 = 0.0;
for (; (e_77140 < 6.0); (e_77140 = (e_77140 + 1.0))) {
(void)({ double t166672 = ((-1.7) + (e_77140 * 0.68)); Value t166673 = ({ Value t166671 = G.GRAIN2_2682; element(t166671, Jmod(double(i32(num(({ double t166670 = e_77140; add(Value(t166670), get(S37_77137, NM(141), SITE(112822))); }))) & i32(7.0)), 5.0)); }); f2991(S37_77137, t166672, t166673, 0.62, (0.5 + (0.14 * double(i32(e_77140) & i32(1.0))))); });
} }
(void)({ const Value t166674 = P15_77138; ({ const Value t166675[] = {Value((-0.2)), Value(0.74), Value(0.2), Value(0.2), ({ const Value t166676[] = {listed({Value(176.0), Value(180.0), Value(178.0)})}; call(mat5_77139, undefined, t166676, uint32_t(1)); })}; invoke(t166674, NM(113), SITE(112823), t166675, uint32_t(5)); }); });
return undefined;
}
// function 80828
Value w12490(const Call& c) { (void)c;     Value v_77152 = c[0]; 
return Value((num(v_77152) * 0.88));
}
// curve 81293
Value w12551(const Call& c) { (void)c;   const Value c2_77336 = c.fn->held_()[0]; const Value X_77337 = c.fn->held_()[1]; const Value Y_77338 = c.fn->held_()[2]; const Value ink2_77334 = c.fn->held_()[3]; const Value x_77331 = c.fn->held_()[4]; const Value m3_77333 = c.fn->held_()[5]; const Value dir_77335 = c.fn->held_()[6]; const Value y_77332 = c.fn->held_()[7];  Value l_77351 = c[0]; Value f3_77352 = c[1]; Value t167336 = c[2]; if (t167336.undef()) t167336 = Value(true); Value s2_77353 = t167336; 
(void)({ const Value t167337 = c2_77336; invoke(t167337, NM(180), SITE(113228), nullptr, uint32_t(0)); });
(void)({ const Value t167338 = c2_77336; ({ const Value t167339[] = {f12547(element(element(l_77351, 0.0), 0.0), x_77331, m3_77333, dir_77335), Value(f12548(element(element(l_77351, 0.0), 1.0), y_77332, m3_77333))}; invoke(t167338, NM(187), SITE(113229), t167339, uint32_t(2)); }); });
{ double i_77354 = 1.0;
for (; ({ double t167341 = i_77354; less(Value(t167341), lengthOf(l_77351, SITE(113230)), 0); }); (i_77354 = (i_77354 + 1.0))) {
{
Value q2_77355 = element(l_77351, i_77354);
if (less(lengthOf(q2_77355, SITE(113231)), Value(2.0), 1)) { (void)({ const Value t167342 = c2_77336; ({ const Value t167343[] = {f12547(element(q2_77355, 0.0), x_77331, m3_77333, dir_77335), Value(f12548(element(q2_77355, 1.0), y_77332, m3_77333)), f12547(element(q2_77355, 2.0), x_77331, m3_77333, dir_77335), Value(f12548(element(q2_77355, 3.0), y_77332, m3_77333))}; invoke(t167342, NM(243), SITE(113232), t167343, uint32_t(4)); }); });
 } else { (void)({ const Value t167344 = c2_77336; ({ const Value t167345[] = {f12547(element(q2_77355, 0.0), x_77331, m3_77333, dir_77335), Value(f12548(element(q2_77355, 1.0), y_77332, m3_77333))}; invoke(t167344, NM(186), SITE(113233), t167345, uint32_t(2)); }); });
 }
}
} }
if (truthy(f3_77352)) {
{
(void)({ const Value t167346 = c2_77336; invoke(t167346, NM(185), SITE(113234), nullptr, uint32_t(0)); });
(void)({ const Value t167347 = f3_77352; set(c2_77336, NM(27), t167347, SITE(113235)); t167347; });
(void)({ const Value t167348 = c2_77336; invoke(t167348, NM(182), SITE(113236), nullptr, uint32_t(0)); });
}
}
if (truthy(s2_77353)) {
{
(void)({ const Value t167349 = (equal(s2_77353, Value(true)) ? ink2_77334 : s2_77353); set(c2_77336, NM(179), t167349, SITE(113237)); t167349; });
(void)({ const Value t167350 = c2_77336; invoke(t167350, NM(184), SITE(113238), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// bamboo 81464
Value w12575(const Call& c) { Globals& G = *now_; (void)c;     Value s2_77502 = c[0]; 
Value m3_77503 = Value(array());
{ double i_77505 = 0.0;
for (; (i_77505 < 9.0); (i_77505 = (i_77505 + 1.0))) {
{
double u_77506 = (((i_77505 / 8.0) * 2.0) - 1.0); double a2_77507 = ((u_77506 * 0.34) + (0.1 * (num(({ const Value t167575[] = {s2_77502, Value(i_77505)}; call(G.hash_264, undefined, t167575, uint32_t(2)); })) - 0.5))); double L5_77508 = (0.78 + (0.22 * num(({ const Value t167576[] = {s2_77502, Value(i_77505), Value(2.0)}; call(G.hash_264, undefined, t167576, uint32_t(3)); })))); double x12_77509 = ((std::sin(a2_77507) * L5_77508) * 0.7); double y12_77510 = ((std::cos(a2_77507) * L5_77508) * 0.78); double x2_77511 = ((x12_77509 + (u_77506 * 0.17)) + (0.06 * (num(({ const Value t167577[] = {s2_77502, Value(i_77505), Value(5.0)}; call(G.hash_264, undefined, t167577, uint32_t(3)); })) - 0.5))); double y2_77512 = (y12_77510 + 0.1);
(void)({ const Value t167578 = m3_77503; ({ const Value t167579[] = {({ const Value t167580[] = {Value((u_77506 * 0.06)), Value(0.0), Value(x12_77509), Value(y12_77510), Value(0.008), Value(0.006)}; call(G.stick3_2718, undefined, t167580, uint32_t(6)); }), ({ const Value t167581[] = {Value(x12_77509), Value(y12_77510), Value(x2_77511), Value(y2_77512), Value(0.006), Value(0.003)}; call(G.stick3_2718, undefined, t167581, uint32_t(6)); })}; invoke(t167578, NM(2), SITE(113343), t167579, uint32_t(2)); }); });
{ double e_77513 = 0.0;
for (; (e_77513 < 4.0); (e_77513 = (e_77513 + 1.0))) {
{
double v_77514 = (0.45 + (0.18 * e_77513)); Value px3_77515 = ({ const Value t167583[] = {Value((u_77506 * 0.06)), Value(x12_77509), Value(v_77514)}; call(G.mix3_261, undefined, t167583, uint32_t(3)); }); double py2_77516 = (y12_77510 * v_77514);
(void)({ const Value t167584 = m3_77503; ({ const Value t167585[] = {({ const Value t167586[] = {Value(({ double t167588 = ({ double t167587 = (num(s2_77502) * 9.0); (t167587 + (i_77505 * 5.0)); }); (t167588 + e_77513); })), add(px3_77515, Value((0.06 * (num(({ const Value t167589[] = {s2_77502, Value(i_77505), Value((e_77513 + 9.0))}; call(G.hash_264, undefined, t167589, uint32_t(3)); })) - 0.5)))), Value((py2_77516 + 0.03)), Value(0.075), Value(0.038), Value(7.0), Value(0.4)}; call(G.blob2_2721, undefined, t167586, uint32_t(7)); })}; invoke(t167584, NM(2), SITE(113344), t167585, uint32_t(1)); }); });
}
} }
(void)({ const Value t167590 = m3_77503; ({ const Value t167591[] = {({ const Value t167592[] = {Value(({ double t167593 = (num(s2_77502) * 7.0); (t167593 + i_77505); })), Value((x2_77511 * 0.95)), Value((y2_77512 - 0.03)), Value(0.1), Value(0.05), Value(8.0), Value(0.4)}; call(G.blob2_2721, undefined, t167592, uint32_t(7)); })}; invoke(t167590, NM(2), SITE(113345), t167591, uint32_t(1)); }); });
}
} }
Value g_77504 = ({ const Value t167594[] = {m3_77503}; call(G.many3_2717, undefined, t167594, uint32_t(1)); });
(void)({ const double t167595 = 14.0; set(g_77504, NM(1532), Value(t167595), SITE(113346)); t167595; });
(void)({ const Value t167596 = listed({listed({Value((-0.05)), Value(0.0)}), listed({Value((-0.3)), Value(0.55)}), listed({Value((-0.42)), Value(0.8)}), listed({Value((-0.2)), Value(0.92)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.24), Value(0.94)}), listed({Value(0.42), Value(0.76)}), listed({Value(0.28), Value(0.5)}), listed({Value(0.05), Value(0.0)})}); set(g_77504, NM(363), t167596, SITE(113347)); t167596; });
return g_77504;
}
// stool 82980
Value w12670(const Call& c) { (void)c;     Value P15_78213 = c[0]; Value a2_78214 = c[1]; Value q2_78215 = c[2]; 
(void)({ const Value t169592 = P15_78213; ({ const Value t169593[] = {listed({listed({Value((num(a2_78214) - 0.16)), Value(0.0)}), listed({Value((num(a2_78214) - 0.12)), Value(0.34)}), listed({add(a2_78214, Value(0.12)), Value(0.34)}), listed({add(a2_78214, Value(0.16)), Value(0.0)})}), q2_78215, Value(false)}; invoke(t169592, NM(275), SITE(114581), t169593, uint32_t(3)); }); });
(void)({ const Value t169594 = P15_78213; ({ const Value t169595[] = {Value((num(a2_78214) - 0.17)), Value(0.3), Value(0.34), Value(0.08), q2_78215, Value(false)}; invoke(t169594, NM(113), SITE(114582), t169595, uint32_t(6)); }); });
return undefined;
}
// glow 83286
Value w12696(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78448 = c[0]; Value q2_78449 = c[1]; Value T6_78450 = c[2]; 
const Value t170279 = K2_78448; needObject(t170279); Value c2_78451 = get(t170279, NM(160), SITE(115065)); Value css12_78452 = get(t170279, NM(263), SITE(115066)); Value L5_78453 = get(t170279, NM(192), SITE(115067)); Value time_78454 = get(t170279, NM(154), SITE(115068));
if (less(get(get(K2_78448, NM(151), SITE(115069)), NM(134), SITE(115070)), Value(0.3), 1)) {
return undefined;
}
{ double j_78455 = 0.0;
for (; (j_78455 < 26.0); (j_78455 = (j_78455 + 1.0))) {
{
double p_78456 = Jpow(Jmax(0.0, std::sin(({ double t170284 = ({ double t170281 = (num(time_78454) * 1.9); (t170281 + (truthy(Jmod(j_78455, 5.0)) ? 0.0 : 1.6)); }); (t170284 + (0.3 * num(({ const Value t170282 = T6_78450; ({ const Value t170283[] = {Value((60.0 + j_78455))}; invoke(t170282, NM(158), SITE(115071), t170283, uint32_t(1)); }); })))); }))), 3.0);
if ((p_78456 < 0.05)) {
continue;
}
const Value t170292 = listOf(({ const Value t170285 = T6_78450; ({ const Value t170286[] = {({ Value t170291 = ({ Value t170289 = get(q2_78449, NM(78), SITE(115072)); add(t170289, Value(((num(({ const Value t170287 = T6_78450; ({ const Value t170288[] = {Value((3.0 + j_78455))}; invoke(t170287, NM(158), SITE(115073), t170288, uint32_t(1)); }); })) - 0.5) * 34.0))); }); add(t170291, Value((0.8 * std::sin(({ double t170290 = (num(time_78454) * 0.3); (t170290 + j_78455); }))))); })}; invoke(t170285, NM(54), SITE(115074), t170286, uint32_t(1)); }); })); Value x_78457 = element(t170292, 0.0); Value y_78458 = element(t170292, 1.0); double h4_78459 = ({ double t170297 = ({ double t170295 = (0.6 + (5.5 * num(({ const Value t170293 = T6_78450; ({ const Value t170294[] = {Value((30.0 + j_78455))}; invoke(t170293, NM(158), SITE(115075), t170294, uint32_t(1)); }); })))); (t170295 * num(get(T6_78450, NM(265), SITE(115076)))); }); (t170297 + (std::sin(({ double t170296 = (num(time_78454) * 0.5); (t170296 + (j_78455 * 2.0)); })) * 2.0)); });
(void)({ const Value t170299 = ({ const Value t170298[] = {listed({Value(206.0), Value(255.0), Value(130.0)}), Value(((0.16 * p_78456) * num(get(L5_78453, NM(224), SITE(115077)))))}; call(css12_78452, undefined, t170298, uint32_t(2)); }); set(c2_78451, NM(27), t170299, SITE(115078)); t170299; });
(void)({ const Value t170300 = c2_78451; invoke(t170300, NM(180), SITE(115079), nullptr, uint32_t(0)); });
(void)({ const Value t170301 = c2_78451; ({ const Value t170302[] = {x_78457, Value((num(y_78458) - h4_78459)), Value(2.8), Value(0.0), Value(G.TAU41_2696)}; invoke(t170301, NM(196), SITE(115080), t170302, uint32_t(5)); }); });
(void)({ const Value t170303 = c2_78451; invoke(t170303, NM(182), SITE(115081), nullptr, uint32_t(0)); });
(void)({ const Value t170305 = ({ const Value t170304[] = {listed({Value(230.0), Value(255.0), Value(170.0)}), Value(((0.95 * p_78456) * num(get(L5_78453, NM(224), SITE(115082)))))}; call(css12_78452, undefined, t170304, uint32_t(2)); }); set(c2_78451, NM(27), t170305, SITE(115083)); t170305; });
(void)({ const Value t170306 = c2_78451; ({ const Value t170307[] = {Value((num(x_78457) - 0.7)), Value(((num(y_78458) - h4_78459) - 0.7)), Value(1.4), Value(1.4)}; invoke(t170306, NM(46), SITE(115084), t170307, uint32_t(4)); }); });
}
} }
return undefined;
}
// r 83788
Value f12723(Value n3_78666, Value i_78656) { Globals& G = *now_; 
return ({ const Value t170895[] = {get(i_78656, NM(137), SITE(115532)), n3_78666}; call(G.hash_264, undefined, t170895, uint32_t(2)); });
}
Value w12723(const Call& c) { (void)c; const Value i_78656 = c.fn->held_()[0]; return Value(f12723(c[0], i_78656)); }
// roof6 84776
Value f12769(double a2_78957, double w_78958, double y_78959, double h4_78960, Value P15_78947, Value green4_78950, Value T6_78946) { 
(void)({ const Value t171690 = P15_78947; ({ const Value t171691[] = {listed({listed({Value((a2_78957 - w_78958)), Value((y_78959 + 0.5))}), listed({Value((a2_78957 - (w_78958 * 0.9))), Value(y_78959), Value((a2_78957 - (w_78958 * 0.74))), Value((y_78959 + h4_78960))}), listed({Value((a2_78957 + (w_78958 * 0.74))), Value((y_78959 + h4_78960))}), listed({Value((a2_78957 + (w_78958 * 0.9))), Value(y_78959), Value((a2_78957 + w_78958)), Value((y_78959 + 0.5))}), listed({Value((a2_78957 + (w_78958 * 0.88))), Value((y_78959 - 0.3))}), listed({Value((a2_78957 - (w_78958 * 0.88))), Value((y_78959 - 0.3))})}), green4_78950}; invoke(t171690, NM(522), SITE(115982), t171691, uint32_t(2)); }); });
for (Walk t171692(listed({Value((-1.0)), Value(1.0)})); t171692.next();) { Value d_78961 = t171692.now();
(void)({ const Value t171693 = P15_78947; ({ const Value t171694[] = {listed({listed({Value((a2_78957 + ((num(d_78961) * w_78958) * 0.7))), Value((y_78959 + h4_78960))}), listed({Value((a2_78957 + ((num(d_78961) * w_78958) * 0.5))), Value(((y_78959 + h4_78960) + 1.2)), Value((a2_78957 + ((num(d_78961) * w_78958) * 0.3))), Value(((y_78959 + h4_78960) + 0.5))}), listed({Value((a2_78957 + ((num(d_78961) * w_78958) * 0.16))), Value((y_78959 + h4_78960)), Value((a2_78957 + ((num(d_78961) * w_78958) * 0.1))), Value(((y_78959 + h4_78960) + 0.7))})}), null, ({ const Value t171695 = T6_78946; ({ const Value t171696[] = {listed({Value(214.0), Value(120.0), Value(70.0)})}; invoke(t171695, NM(270), SITE(115983), t171696, uint32_t(1)); }); })}; invoke(t171693, NM(522), SITE(115984), t171694, uint32_t(3)); }); });
}
(void)({ const Value t171697 = P15_78947; ({ const Value t171698[] = {Value(a2_78957), Value(((y_78959 + h4_78960) + 0.7)), Value(0.32), ({ const Value t171699 = T6_78946; ({ const Value t171700[] = {listed({Value(236.0), Value(190.0), Value(80.0)})}; invoke(t171699, NM(270), SITE(115985), t171700, uint32_t(1)); }); })}; invoke(t171697, NM(262), SITE(115986), t171698, uint32_t(4)); }); });
return undefined;
}
// q2 84883
Value f12779(double e_79044, Value i_79029, Box* y_79037, Box* a2_79039) { Globals& G = *now_; 
return ({ const Value t171960[] = {get(i_79029, NM(137), SITE(116118)), Value(((num(y_79037->v) * 40.0) + e_79044)), Value(Jround((num(a2_79039->v) * 3.0)))}; call(G.hash_264, undefined, t171960, uint32_t(3)); });
}
// claymosque 86587
Value w12910(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80031 = c[0]; Value i_80032 = c[1]; Value T6_80033 = c[2]; 
const Value t174725 = T6_80033; needObject(t174725); Value r_80034 = get(t174725, NM(158), SITE(117741)); Value P15_80035 = ({ const Value t174726[] = {K2_80031, T6_80033, Value(1.0), Value(2.0)}; call(G.P02_2821, undefined, t174726, uint32_t(4)); }); Value q2_80036 = element(G.MUD_2838, 3.0); Value col_80037 = ({ const Value t174727 = T6_80033; ({ const Value t174728[] = {q2_80036}; invoke(t174727, NM(270), SITE(117742), t174728, uint32_t(1)); }); }); Value wood5_80038 = ({ const Value t174729 = T6_80033; ({ const Value t174730[] = {listed({Value(92.0), Value(70.0), Value(56.0)})}; invoke(t174729, NM(270), SITE(117743), t174730, uint32_t(1)); }); }); Value l_80039 = Value(array());
(void)({ const Value t174731 = P15_80035; ({ const Value t174732[] = {listed({listed({Value((-27.0)), Value((-1.0))}), listed({Value((-26.0)), Value(2.4)}), listed({Value(26.0), Value(2.4)}), listed({Value(27.0), Value((-1.0))})}), ({ const Value t174733 = T6_80033; ({ const Value t174734[] = {listed({Value(190.0), Value(140.0), Value(100.0)})}; invoke(t174733, NM(270), SITE(117744), t174734, uint32_t(1)); }); })}; invoke(t174731, NM(275), SITE(117745), t174732, uint32_t(2)); }); });
double w_80040 = 22.0;
(void)({ const Value t174735 = P15_80035; ({ const Value t174736[] = {Value((-w_80040)), Value(2.2), Value((2.0 * w_80040)), Value(8.0), col_80037}; invoke(t174735, NM(113), SITE(117746), t174736, uint32_t(5)); }); });
{ double e_80041 = 0.0;
for (; (e_80041 < 14.0); (e_80041 = (e_80041 + 1.0))) {
{
double a2_80042 = (((-w_80040) + 0.6) + (e_80041 * 3.3));
(void)({ const Value t174738 = P15_80035; ({ const Value t174739[] = {listed({listed({Value((a2_80042 - 0.7)), Value(2.2)}), listed({Value((a2_80042 - 0.5)), Value(9.0)}), listed({Value((a2_80042 - 0.5)), Value(11.6), Value(a2_80042), Value(12.2)}), listed({Value((a2_80042 + 0.5)), Value(11.6), Value((a2_80042 + 0.5)), Value(9.0)}), listed({Value((a2_80042 + 0.7)), Value(2.2)})}), col_80037}; invoke(t174738, NM(522), SITE(117747), t174739, uint32_t(2)); }); });
}
} }
for (Walk t174740(listed({listed({Value((-11.0)), Value(15.6), Value(2.7)}), listed({Value(0.0), Value(18.0), Value(3.1)}), listed({Value(11.0), Value(15.6), Value(2.7)})})); t174740.next();) { const Value t174741 = listOf(t174740.now()); Value a2_80043 = element(t174741, 0.0); Value h4_80044 = element(t174741, 1.0); Value u_80045 = element(t174741, 2.0);
{
(void)({ const Value t174742 = P15_80035; ({ const Value t174743[] = {listed({listed({Value((num(a2_80043) - num(u_80045))), Value(2.2)}), listed({Value((num(a2_80043) - (num(u_80045) * 0.8))), Value((num(h4_80044) - 3.0))}), listed({Value((num(a2_80043) - (num(u_80045) * 0.7))), Value((num(h4_80044) - 1.4)), Value((num(a2_80043) - 0.3)), h4_80044}), listed({add(a2_80043, Value(0.3)), h4_80044}), listed({add(a2_80043, Value((num(u_80045) * 0.7))), Value((num(h4_80044) - 1.4)), add(a2_80043, Value((num(u_80045) * 0.8))), Value((num(h4_80044) - 3.0))}), listed({add(a2_80043, u_80045), Value(2.2)})}), col_80037}; invoke(t174742, NM(522), SITE(117748), t174743, uint32_t(2)); }); });
(void)({ const Value t174744 = P15_80035; ({ const Value t174745[] = {listed({listed({listed({a2_80043, h4_80044}), listed({a2_80043, add(h4_80044, Value(1.0))})})}), wood5_80038, Value(1.2)}; invoke(t174744, NM(276), SITE(117749), t174745, uint32_t(3)); }); });
(void)({ const Value t174746 = P15_80035; ({ const Value t174747[] = {a2_80043, add(h4_80044, Value(1.2)), Value(0.28), ({ const Value t174748 = T6_80033; ({ const Value t174749[] = {listed({Value(236.0), Value(230.0), Value(214.0)})}; invoke(t174748, NM(270), SITE(117750), t174749, uint32_t(1)); }); })}; invoke(t174746, NM(262), SITE(117751), t174747, uint32_t(4)); }); });
{ double y_80046 = 0.0;
for (; (y_80046 < 4.0); (y_80046 = (y_80046 + 1.0))) {
for (Walk t174751(listed({Value((-0.55)), Value(0.0), Value(0.55)})); t174751.next();) { Value d_80047 = t174751.now();
(void)({ const Value t174752 = l_80039; ({ const Value t174753[] = {listed({listed({Value((num(add(a2_80043, Value((num(d_80047) * num(u_80045))))) - 0.1)), Value((5.0 + (y_80046 * 2.5)))}), listed({add(add(a2_80043, Value((num(d_80047) * num(u_80045)))), Value(0.75)), Value((5.1 + (y_80046 * 2.5)))})})}; invoke(t174752, NM(2), SITE(117752), t174753, uint32_t(1)); }); });
}
} }
(void)({ const Value t174754 = P15_80035; ({ const Value t174755[] = {Value((num(a2_80043) - 0.3)), Value((num(h4_80044) - 3.6)), Value(0.6), Value(0.9), ({ const Value t174756[] = {K2_80031, Value(0.5)}; call(G.shade7_2823, undefined, t174756, uint32_t(2)); })}; invoke(t174754, NM(113), SITE(117753), t174755, uint32_t(5)); }); });
(void)({ const Value t174757 = P15_80035; ({ const Value t174758[] = {Value((num(a2_80043) - 0.5)), Value(2.2), Value(1.0), Value(2.2), wood5_80038}; invoke(t174757, NM(113), SITE(117754), t174758, uint32_t(5)); }); });
}
}
{ double e_80048 = 0.0;
for (; (e_80048 < 11.0); (e_80048 = (e_80048 + 1.0))) {
if (!(Jmod(e_80048, 4.0) == 2.0)) {
(void)({ const Value t174760 = l_80039; ({ const Value t174761[] = {listed({listed({Value(((-19.0) + (e_80048 * 3.7))), Value(7.0)}), listed({Value(((-18.2) + (e_80048 * 3.7))), Value(7.1)})}), listed({listed({Value(((-19.0) + (e_80048 * 3.7))), Value(9.0)}), listed({Value(((-18.2) + (e_80048 * 3.7))), Value(9.1)})})}; invoke(t174760, NM(2), SITE(117755), t174761, uint32_t(2)); }); });
}
} }
(void)({ const Value t174762 = P15_80035; ({ const Value t174763[] = {l_80039, wood5_80038, Value(Jmax(1.0, (0.2 * num(get(T6_80033, NM(265), SITE(117756))))))}; invoke(t174762, NM(276), SITE(117757), t174763, uint32_t(3)); }); });
(void)({ const Value t174764[] = {K2_80031, P15_80035, listed({listed({Value(0.0), Value(2.2)}), listed({Value(0.0), Value(10.0)}), listed({Value(22.0), Value(10.0)}), listed({Value(22.0), Value(2.2)})}), Value(0.1)}; call(G.shadow2_2825, undefined, t174764, uint32_t(4)); });
(void)({ const Value t174765[] = {K2_80031, ({ const Value t174766[] = {K2_80031, get(i_80032, NM(137), SITE(117758))}; call(G.day10_2613, undefined, t174766, uint32_t(2)); }), Value(function(w12911, "", 0, {K2_80031, i_80032}, 2))}; call(G.show_2615, undefined, t174765, uint32_t(3)); });
if (less(get(get(K2_80031, NM(192), SITE(117759)), NM(224), SITE(117760)), Value(0.01), 1)) {
(void)({ const Value t174767[] = {K2_80031, P15_80035, listed({listed({Value((-5.5)), Value(4.4)}), listed({Value(5.5), Value(4.4)})}), G.OIL_2820, Value(1.0), Value(3.4)}; call(G.lampRow_2763, undefined, t174767, uint32_t(6)); });
}
(void)({ r_80034; undefined; });
return undefined;
}
// nightfood 86772
Value w12929(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80163 = c[0]; Value i_80164 = c[1]; Value T6_80165 = c[2]; 
Value P15_80166 = ({ const Value t175168[] = {K2_80163, i_80164, T6_80165}; call(G.PT2_2822, undefined, t175168, uint32_t(3)); }); const Value t175169 = K2_80163; needObject(t175169); Value L5_80167 = get(t175169, NM(192), SITE(118016)); Value c2_80168 = get(t175169, NM(160), SITE(118017)); Value time_80169 = get(t175169, NM(154), SITE(118018)); double t_80171 = Jmod((Jmod(num(get(get(K2_80163, NM(152), SITE(118019)), NM(153), SITE(118020))), 24.0) + 24.0), 24.0); Value eve6_80172 = ({ Value t175172 = ({ const Value t175170[] = {Value(t_80171), Value(16.8), Value(18.6)}; call(G.ease_263, undefined, t175170, uint32_t(3)); }); add(t175172, Value(((t_80171 < 6.0) ? (1.0 - num(({ const Value t175171[] = {Value(t_80171), Value(0.0), Value(1.4)}; call(G.ease_263, undefined, t175171, uint32_t(3)); }))) : 0.0))); });
{ double e_80176 = 0.0;
for (; (e_80176 < 9.0); (e_80176 = (e_80176 + 1.0))) {
{
double a2_80177 = ((-22.0) + (e_80176 * 5.0));
(void)({ const Value t175174 = P15_80166; ({ const Value t175175[] = {listed({listed({listed({Value((a2_80177 + 1.9)), Value(0.8)}), listed({Value((a2_80177 + 1.9)), Value(2.7)})})}), ({ const Value t175176 = T6_80165; ({ const Value t175177[] = {listed({Value(150.0), Value(140.0), Value(126.0)})}; invoke(t175176, NM(270), SITE(118021), t175177, uint32_t(1)); }); }), Value(Jmax(1.0, (0.1 * num(get(T6_80165, NM(265), SITE(118022))))))}; invoke(t175174, NM(276), SITE(118023), t175175, uint32_t(3)); }); });
(void)({ const Value t175178 = P15_80166; ({ const Value t175179[] = {listed({listed({Value((a2_80177 - 0.1)), Value(2.3)}), listed({Value((a2_80177 + 0.5)), Value(2.75)}), listed({Value((a2_80177 + 1.9)), Value(2.95)}), listed({Value((a2_80177 + 3.3)), Value(2.75)}), listed({Value((a2_80177 + 3.9)), Value(2.3)})}), ({ const Value t175180 = T6_80165; ({ const Value t175181[] = {({ Value t175182 = listed({listed({Value(230.0), Value(224.0), Value(206.0)}), listed({Value(196.0), Value(86.0), Value(66.0)}), listed({Value(230.0), Value(224.0), Value(206.0)}), listed({Value(90.0), Value(134.0), Value(128.0)})}); element(t175182, Jmod(e_80176, 4.0)); })}; invoke(t175180, NM(270), SITE(118024), t175181, uint32_t(1)); }); })}; invoke(t175178, NM(275), SITE(118025), t175179, uint32_t(2)); }); });
(void)({ const Value t175183 = P15_80166; ({ const Value t175184[] = {Value(a2_80177), Value(0.0), Value(3.8), Value(0.85), ({ const Value t175185 = T6_80165; ({ const Value t175186[] = {({ Value t175187 = listed({listed({Value(84.0), Value(128.0), Value(150.0)}), listed({Value(206.0), Value(96.0), Value(72.0)}), listed({Value(214.0), Value(176.0), Value(84.0)})}); element(t175187, Jmod(e_80176, 3.0)); })}; invoke(t175185, NM(270), SITE(118026), t175186, uint32_t(1)); }); })}; invoke(t175183, NM(113), SITE(118027), t175184, uint32_t(5)); }); });
if (less(eve6_80172, Value(0.3), 1)) {
{ double k_80178 = 0.0;
for (; (k_80178 < 8.0); (k_80178 = (k_80178 + 1.0))) {
(void)({ const Value t175189 = P15_80166; ({ const Value t175190[] = {Value(((a2_80177 + 0.3) + (k_80178 * 0.45))), Value(1.0), Value(0.16), ({ const Value t175191 = T6_80165; ({ const Value t175192[] = {({ Value t175194 = listed({listed({Value(214.0), Value(112.0), Value(62.0)}), listed({Value(196.0), Value(70.0), Value(52.0)}), listed({Value(226.0), Value(178.0), Value(84.0)})}); element(t175194, Jmod(({ double t175193 = e_80176; (t175193 + k_80178); }), 3.0)); })}; invoke(t175191, NM(270), SITE(118028), t175192, uint32_t(1)); }); }), Value(false)}; invoke(t175189, NM(262), SITE(118029), t175190, uint32_t(5)); }); });
} }
}
if (less(eve6_80172, Value(0.05), 1)) {
{
(void)({ const Value t175195 = P15_80166; ({ const Value t175196[] = {listed({listed({listed({Value((a2_80177 + 0.2)), Value(0.85)}), listed({Value((a2_80177 + 0.2)), Value(2.0)})})}), get(T6_80165, NM(49), SITE(118030)), Value(0.9)}; invoke(t175195, NM(276), SITE(118031), t175196, uint32_t(3)); }); });
(void)({ Value t175201 = add(add(get(i_80164, NM(78), SITE(118032)), Value(a2_80177)), Value(2.0)); Value t175202 = add(get(i_80164, NM(139), SITE(118033)), Value(0.5)); f12930(t175201, t175202, ({ Obj* t175197 = object(3); copyInto(t175197, ({ const Value t175198 = K2_80163; ({ const Value t175199[] = {({ Value t175200 = get(i_80164, NM(137), SITE(118034)); add(t175200, Value(e_80176)); })}; invoke(t175198, NM(379), SITE(118035), t175199, uint32_t(1)); }); })); t175197->put(NM(145), Value((truthy(double(i32(e_80176) & i32(1.0))) ? 1.0 : (-1.0)))); t175197->put(NM(92), TX(8243)); Value{t175197}; }), c2_80168, P15_80166, K2_80163); });
{ double q2_80179 = 0.0;
for (; (q2_80179 < 4.0); (q2_80179 = (q2_80179 + 1.0))) {
{
Value u_80180 = ({ double t175204 = q2_80179; f61(time_80169, 0.2, t175204, Value(4.0), Value((e_80176 * 0.13))); });
if ((Jmod(e_80176, 2.0) == 0.0)) {
(void)({ Value t175213 = ({ const Value t175205 = P15_80166; ({ const Value t175206[] = {add(Value((a2_80177 + 1.5)), u_80180)}; invoke(t175205, NM(114), SITE(118036), t175206, uint32_t(1)); }); }); Value t175214 = ({ const Value t175207 = P15_80166; ({ const Value t175208[] = {Value((1.2 + (4.6 * num(u_80180))))}; invoke(t175207, NM(271), SITE(118037), t175208, uint32_t(1)); }); }); double t175215 = ({ double t175209 = (0.3 + (1.3 * num(u_80180))); (t175209 * num(get(T6_80165, NM(265), SITE(118038)))); }); Value t175216 = ({ const Value t175210 = K2_80163; ({ const Value t175211[] = {get(L5_80167, NM(303), SITE(118039)), G.WARM16_2817, Value((0.4 * num(get(L5_80167, NM(224), SITE(118040)))))}; invoke(t175210, NM(264), SITE(118041), t175211, uint32_t(3)); }); }); double t175217 = ({ double t175212 = (0.36 * num(eve6_80172)); (t175212 * (1.0 - num(u_80180))); }); f69(c2_80168, t175213, t175214, t175215, t175216, Value(t175217), Value(q2_80179)); });
}
}
} }
}
}
}
} }
{ double e_80181 = 0.0;
for (; (e_80181 < 8.0); (e_80181 = (e_80181 + 1.0))) {
if ((less(eve6_80172, Value(0.3), 1) || (e_80181 < 2.0))) {
(void)({ double t175228 = ({ double t175221 = ({ double t175219 = (num(get(i_80164, NM(78), SITE(118042))) - 20.0); (t175219 + (e_80181 * 5.6)); }); (t175221 + (1.6 * std::sin(({ double t175220 = (num(time_80169) * 0.15); (t175220 + (e_80181 * 2.0)); })))); }); double t175229 = (num(get(i_80164, NM(139), SITE(118043))) - 1.8); f12930(Value(t175228), Value(t175229), ({ Obj* t175222 = object(3); copyInto(t175222, ({ const Value t175223 = K2_80163; ({ const Value t175224[] = {Value(({ double t175225 = Jmod(num(get(i_80164, NM(137), SITE(118044))), 50.0); (t175225 + e_80181); }))}; invoke(t175223, NM(379), SITE(118045), t175224, uint32_t(1)); }); })); t175222->put(NM(145), Value(((std::cos(({ double t175226 = (num(time_80169) * 0.15); (t175226 + (e_80181 * 2.0)); })) > 0.0) ? 1.0 : (-1.0)))); t175222->put(NM(142), (truthy(Jmod(e_80181, 3.0)) ? Value(({ double t175227 = (num(time_80169) * 2.4); (t175227 + e_80181); })) : ({ 0.0; undefined; }))); Value{t175222}; }), c2_80168, P15_80166, K2_80163); });
}
} }
for (Walk t175230(listed({Value((-26.0)), Value(25.0)})); t175230.next();) { Value a2_80182 = t175230.now();
(void)({ Value t175233 = add(get(i_80164, NM(78), SITE(118046)), a2_80182); Value t175234 = get(i_80164, NM(139), SITE(118047)); double t175235 = double(i32(num(a2_80182)) & i32(7.0)); Value t175236 = get(T6_80165, NM(270), SITE(118048)); Value t175237 = ({ 0.0; undefined; }); f2923(K2_80163, TX(2186), t175233, t175234, Value(10.0), Value(t175235), t175236, t175237, ({ const Value t175231 = P15_80166; ({ const Value t175232[] = {Value(0.0)}; invoke(t175231, NM(271), SITE(118049), t175232, uint32_t(1)); }); })); });
}
if (less(get(L5_80167, NM(224), SITE(118050)), Value(0.01), 1)) {
{
(void)({ const Value t175238[] = {K2_80163, P15_80166, ({ const Value t175239 = global(NM(175), SITE(118051)); ({ const Value t175240[] = {made(SHAPE(12), {Value(9.0)}), Value(function(w12931, "", 2, {}, 2))}; invoke(t175239, NM(131), SITE(118052), t175240, uint32_t(2)); }); }), G.OIL_2820, eve6_80172, Value(2.4)}; call(G.lampRow_2763, undefined, t175238, uint32_t(6)); });
(void)({ const Value t175241[] = {K2_80163, ({ const Value t175242 = P15_80166; ({ const Value t175243[] = {Value(0.0)}; invoke(t175242, NM(114), SITE(118053), t175243, uint32_t(1)); }); }), ({ const Value t175244 = P15_80166; ({ const Value t175245[] = {Value(2.0)}; invoke(t175244, NM(271), SITE(118054), t175245, uint32_t(1)); }); }), Value((25.0 * num(get(T6_80165, NM(265), SITE(118055))))), G.OIL_2820, Value(({ double t175246 = (0.3 * num(eve6_80172)); (t175246 * num(get(L5_80167, NM(224), SITE(118056)))); }))}; call(G.glow3_2708, undefined, t175241, uint32_t(6)); });
}
}
return undefined;
}
// bank 89099
Value w13139(const Call& c) { Globals& G = *now_; (void)c;     Value sd_80951 = c[0]; Value X_80952 = c[1]; 
return Value((214.0 + (34.0 * num(({ const Value t176974[] = {sd_80951, Value(1420.0), Value((num(X_80952) / 2600.0))}; call(G.noise_265, undefined, t176974, uint32_t(3)); })))));
}
// function 89741
Value w13156(const Call& c) { Globals& G = *now_; (void)c;     Value k_80969 = c[0]; 
return listed({k_80969, ({ const Value t176977 = G.TOWNS3_2936; const Value t176978 = element(t176977, ({ const Value t176979[] = {TX(79), k_80969}; call(G.peopleOf_337, undefined, t176979, uint32_t(2)); })); ({ const Value t176980[] = {k_80969}; call(t176978, t176977, t176980, uint32_t(1)); }); })});
}
// swim 89846
Value w13172(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81026 = c[0]; Value X_81027 = c[1]; Value z_81028 = c[2]; Value seed2_81029 = c[3]; Value t177069 = c[4]; if (t177069.undef()) t177069 = Value(object()); Value o_81030 = t177069; 
const Value t177071 = listOf(({ const Value t177070[] = {K2_81026, X_81027, z_81028}; call(G.foot4_2754, undefined, t177070, uint32_t(3)); })); Value x_81031 = element(t177071, 0.0); Value y_81032 = element(t177071, 1.0); Value m3_81033 = element(t177071, 2.0); double S37_81034 = Jmod(double(u32(num(seed2_81029)) >> (u32(0.0) & 31)), 64.0); double girl_81035 = double(i32(double(i32(S37_81034) >> (u32(2.0) & 31))) & i32(1.0)); Value skin4_81036 = element(listed({TX(8642), TX(8643), TX(8644), TX(8645)}), double(i32(S37_81034) & i32(3.0))); Value col_81037 = element(listed({TX(8646), TX(8647), TX(8648), TX(7207), TX(8649), TX(8650)}), Jmod(S37_81034, 6.0)); Value f3_81038 = ({ const Value t177072[] = {K2_81026}; call(G.near6_2704, undefined, t177072, uint32_t(1)); });
if (((less(x_81031, Value((num(get(get(K2_81026, NM(113), SITE(119134)), NM(7), SITE(119135))) - 30.0)), 0) || less(x_81031, add(get(K2_81026, NM(327), SITE(119136)), Value(30.0)), 1)) || less(get(get(K2_81026, NM(151), SITE(119137)), NM(134), SITE(119138)), Value(0.25), 1))) {
return undefined;
}
const Value t177073 = K2_81026; needObject(t177073); Value c2_81039 = get(t177073, NM(160), SITE(119139));
(void)({ const Value t177074 = c2_81039; invoke(t177074, NM(35), SITE(119140), nullptr, uint32_t(0)); });
if (less(get(get(K2_81026, NM(192), SITE(119141)), NM(292), SITE(119142)), Value(0.05), 1)) {
{
(void)({ const Value t177077 = ({ const Value t177075 = K2_81026; ({ const Value t177076[] = {G.BLACK15_2943, Value((0.28 * num(get(get(K2_81026, NM(192), SITE(119143)), NM(292), SITE(119144)))))}; invoke(t177075, NM(263), SITE(119145), t177076, uint32_t(2)); }); }); set(c2_81039, NM(27), t177077, SITE(119146)); t177077; });
(void)({ const Value t177078 = c2_81039; invoke(t177078, NM(180), SITE(119147), nullptr, uint32_t(0)); });
(void)({ const Value t177079 = c2_81039; ({ const Value t177080[] = {x_81031, y_81032, Value((0.35 * num(m3_81033))), Value(1.1), Value(0.0), Value(0.0), Value(G.TAU44_2940)}; invoke(t177079, NM(181), SITE(119148), t177080, uint32_t(7)); }); });
(void)({ const Value t177081 = c2_81039; invoke(t177081, NM(182), SITE(119149), nullptr, uint32_t(0)); });
}
}
(void)f815(c2_81039, x_81031, y_81032, m3_81033, ({ Obj* t177082 = object(12); copyInto(t177082, ({ const Value t177083 = K2_81026; ({ const Value t177084[] = {Value(S37_81034)}; invoke(t177083, NM(379), SITE(119150), t177084, uint32_t(1)); }); })); t177082->put(NM(90), skin4_81036); t177082->put(NM(305), Value(1.0)); t177082->put(NM(94), Value(1.0)); t177082->put(NM(92), (truthy(girl_81035) ? col_81037 : skin4_81036)); t177082->put(NM(98), col_81037); t177082->put(NM(96), Value(girl_81035)); t177082->put(NM(163), skin4_81036); t177082->put(NM(154), get(K2_81026, NM(154), SITE(119151))); t177082->put(NM(318), Value(function(w13173, "tint", 1, {f3_81038, K2_81026}, 2))); t177082->put(NM(49), ({ const Value t177085 = K2_81026; ({ const Value t177086[] = {get(K2_81026, NM(49), SITE(119152)), Value(0.7)}; invoke(t177085, NM(263), SITE(119153), t177086, uint32_t(2)); }); })); copyInto(t177082, o_81030); Value{t177082}; }));
(void)({ const Value t177087 = c2_81039; invoke(t177087, NM(40), SITE(119154), nullptr, uint32_t(0)); });
return undefined;
}
// function 90041
Value w13201(const Call& c) { (void)c;   const Value k_81144 = c.fn->held_()[0];  Value q2_81145 = c[0]; 
return Value((truthy(element(q2_81145, k_81144)) ? 1.0 : 0.0));
}
// truckstop 91155
Value w13266(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81719 = c[0]; Value i_81720 = c[1]; Value T6_81721 = c[2]; 
Value P15_81722 = ({ const Value t179223[] = {K2_81719, i_81720, T6_81721}; call(G.begin_2952, undefined, t179223, uint32_t(3)); }); Value q2_81723 = ({ const Value t179224 = T6_81721; ({ const Value t179225[] = {listed({Value(226.0), Value(222.0), Value(210.0)})}; invoke(t179224, NM(270), SITE(120351), t179225, uint32_t(1)); }); }); const Value t179226 = K2_81719; needObject(t179226); Value L5_81724 = get(t179226, NM(192), SITE(120352));
(void)({ const Value t179227 = P15_81722; ({ const Value t179228[] = {Value((-10.0)), Value(0.0), Value(24.0), Value(4.6), q2_81723}; invoke(t179227, NM(113), SITE(120353), t179228, uint32_t(5)); }); });
(void)({ const Value t179229 = P15_81722; ({ const Value t179230[] = {Value((-10.0)), Value(3.4), Value(24.0), Value(1.2), ({ const Value t179231 = T6_81721; ({ const Value t179232[] = {listed({Value(188.0), Value(66.0), Value(58.0)})}; invoke(t179231, NM(270), SITE(120354), t179232, uint32_t(1)); }); })}; invoke(t179229, NM(113), SITE(120355), t179230, uint32_t(5)); }); });
(void)({ const Value t179233 = P15_81722; ({ const Value t179234[] = {TX(8710), Value(2.0), Value(3.66), Value(0.8), ({ const Value t179235 = K2_81719; ({ const Value t179236[] = {G.WHITE18_2941, Value(0.95)}; invoke(t179235, NM(263), SITE(120356), t179236, uint32_t(2)); }); })}; invoke(t179233, NM(39), SITE(120357), t179234, uint32_t(5)); }); });
(void)({ const Value t179237 = P15_81722; ({ const Value t179238[] = {Value((-8.0)), Value(0.8), Value(14.0), Value(2.0), ({ const Value t179239 = K2_81719; ({ const Value t179240[] = {({ const Value t179241 = K2_81719; ({ const Value t179242[] = {({ const Value t179243 = L5_81724; ({ const Value t179244[] = {listed({Value(88.0), Value(106.0), Value(112.0)})}; invoke(t179243, NM(297), SITE(120358), t179244, uint32_t(1)); }); }), G.WARM17_2942, Value((0.85 * num(get(L5_81724, NM(224), SITE(120359)))))}; invoke(t179241, NM(264), SITE(120360), t179242, uint32_t(3)); }); })}; invoke(t179239, NM(263), SITE(120361), t179240, uint32_t(1)); }); })}; invoke(t179237, NM(113), SITE(120362), t179238, uint32_t(5)); }); });
(void)({ const Value t179245 = P15_81722; ({ const Value t179246[] = {listed({listed({listed({Value(24.0), Value(0.0)}), listed({Value(24.0), Value(25.0)})}), listed({listed({Value(27.0), Value(0.0)}), listed({Value(27.0), Value(25.0)})})}), ({ const Value t179247 = T6_81721; ({ const Value t179248[] = {listed({Value(170.0), Value(174.0), Value(176.0)})}; invoke(t179247, NM(270), SITE(120363), t179248, uint32_t(1)); }); }), Value(1.4)}; invoke(t179245, NM(276), SITE(120364), t179246, uint32_t(3)); }); });
(void)({ const Value t179249 = P15_81722; ({ const Value t179250[] = {Value(19.0), Value(22.0), Value(13.0), Value(8.0), ({ const Value t179251 = T6_81721; ({ const Value t179252[] = {listed({Value(52.0), Value(92.0), Value(128.0)})}; invoke(t179251, NM(270), SITE(120365), t179252, uint32_t(1)); }); })}; invoke(t179249, NM(113), SITE(120366), t179250, uint32_t(5)); }); });
(void)({ const Value t179253[] = {K2_81719, P15_81722, TX(7836), Value(25.5), Value(26.4), Value(2.6), get(G.NEON3_2702, NM(1069), SITE(120367))}; call(G.neonText2_2710, undefined, t179253, uint32_t(7)); });
(void)({ const Value t179254[] = {K2_81719, P15_81722, TX(8711), Value(25.5), Value(23.4), Value(1.9), get(G.NEON3_2702, NM(358), SITE(120368))}; call(G.neonText2_2710, undefined, t179254, uint32_t(7)); });
(void)({ const Value t179255[] = {K2_81719, i_81720, Value((num(get(i_81720, NM(139), SITE(120369))) - 5.0)), listed({listed({Value((-32.0)), TX(7839), TX(8380), Value(1.0)}), listed({Value((-52.0)), TX(2190), TX(8712), Value(1.0)}), listed({Value(38.0), TX(7839), TX(7262), Value((-1.0))})})}; call(G.cars4_2955, undefined, t179255, uint32_t(4)); });
(void)({ const Value t179256[] = {K2_81719, P15_81722, listed({listed({Value((-10.0)), Value(5.0)}), listed({Value(2.0), Value(5.0)}), listed({Value(14.0), Value(5.0)})}), G.WHITE18_2941}; call(G.lampRow_2763, undefined, t179256, uint32_t(4)); });
return undefined;
}
// roosters 91802
Value w13337(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82221 = c[0]; Value q2_82222 = c[1]; Value T6_82223 = c[2]; 
Value f3_82224 = get(T6_82223, NM(182), SITE(121323));
{ double j_82225 = 0.0;
for (; (j_82225 < 5.0); (j_82225 = (j_82225 + 1.0))) {
{
Value X_82226 = ({ Value t180667 = ({ Value t180665 = get(q2_82222, NM(78), SITE(121324)); add(t180665, Value(((num(({ const Value t180663 = T6_82223; ({ const Value t180664[] = {Value(j_82225)}; invoke(t180663, NM(158), SITE(121325), t180664, uint32_t(1)); }); })) - 0.5) * 7.0))); }); add(t180667, Value((0.4 * std::sin(({ double t180666 = (num(get(K2_82221, NM(154), SITE(121326))) * 0.7); (t180666 + (j_82225 * 2.0)); }))))); }); const Value t180669 = listOf(({ const Value t180668[] = {K2_82221, X_82226, get(q2_82222, NM(139), SITE(121327))}; call(G.foot4_2754, undefined, t180668, uint32_t(3)); })); Value x_82227 = element(t180669, 0.0); Value y_82228 = element(t180669, 1.0); Value m3_82229 = element(t180669, 2.0); Value P15_82230 = ({ const Value t180670[] = {K2_82221, x_82227, y_82228, m3_82229, get(T6_82223, NM(269), SITE(121328)), Value((less(({ const Value t180671 = T6_82223; ({ const Value t180672[] = {Value((10.0 + j_82225))}; invoke(t180671, NM(158), SITE(121329), t180672, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen5_2707, undefined, t180670, uint32_t(6)); }); double k_82231 = (truthy(j_82225) ? 0.8 : 1.15); double peck_82232 = (truthy(({ const double t180674 = j_82225; !truthy(t180674) ? Value(t180674) : Value((std::sin(({ double t180673 = (num(get(K2_82221, NM(154), SITE(121330))) * 2.2); (t180673 + j_82225); })) > 0.4)); })) ? 0.16 : 0.0);

(void)({ const Value t180675 = P15_82230; ({ const Value t180676[] = {listed({f13338(listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(0.18)})}), k_82231), f13338(listed({listed({Value(0.07), Value(0.0)}), listed({Value(0.07), Value(0.18)})}), k_82231)}), ({ const Value t180677[] = {listed({Value(214.0), Value(160.0), Value(70.0)})}; call(f3_82224, undefined, t180677, uint32_t(1)); }), Value(1.0)}; invoke(t180675, NM(276), SITE(121331), t180676, uint32_t(3)); }); });
(void)({ const Value t180678 = P15_82230; ({ const Value t180679[] = {f13338(listed({listed({Value((-0.26)), Value(0.3)}), listed({Value((-0.1)), Value(0.1), Value(0.1), Value(0.16)}), listed({Value(0.24), Value(0.26), Value(0.2), Value((0.42 - peck_82232))}), listed({Value(0.26), Value((0.54 - peck_82232))}), listed({Value(0.36), Value((0.48 - peck_82232))}), listed({Value(0.28), Value((0.6 - peck_82232))}), listed({Value(0.14), Value((0.62 - peck_82232)), Value(0.1), Value(0.42)}), listed({Value(0.0), Value(0.34), Value((-0.26)), Value(0.3)})}), k_82231), ({ const Value t180680[] = {(truthy(j_82225) ? listed({Value(176.0), Value(128.0), Value(82.0)}) : listed({Value(168.0), Value(78.0), Value(44.0)}))}; call(f3_82224, undefined, t180680, uint32_t(1)); }), Value(less(m3_82229, Value(5.0), 1))}; invoke(t180678, NM(522), SITE(121332), t180679, uint32_t(3)); }); });
if (!truthy(j_82225)) {
(void)({ const Value t180681 = P15_82230; ({ const Value t180682[] = {f13338(listed({listed({Value((-0.2)), Value(0.3)}), listed({Value((-0.5)), Value(0.4), Value((-0.44)), Value(0.7)}), listed({Value((-0.3)), Value(0.72), Value((-0.12)), Value(0.4)})}), k_82231), ({ const Value t180683[] = {listed({Value(44.0), Value(78.0), Value(74.0)})}; call(f3_82224, undefined, t180683, uint32_t(1)); })}; invoke(t180681, NM(522), SITE(121333), t180682, uint32_t(2)); }); });
}
(void)({ const Value t180684 = P15_82230; ({ const Value t180685[] = {listed({f13338(listed({listed({Value(0.2), Value((0.62 - peck_82232))}), listed({Value(0.28), Value((0.66 - peck_82232))})}), k_82231)}), ({ const Value t180686[] = {listed({Value(204.0), Value(52.0), Value(46.0)})}; call(f3_82224, undefined, t180686, uint32_t(1)); }), Value(Jmax(1.2, (0.1 * num(m3_82229))))}; invoke(t180684, NM(276), SITE(121334), t180685, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 92056
Value w13346(const Call& c) { (void)c;     const Value t180802 = listOf(c[0]); Value k_82266 = element(t180802, 0.0); Value g_82267 = element(t180802, 1.0); 
return listed({k_82266, Value(function(w13347, "", 0, {g_82267}, 2))});
}
// feedstore 93422
Value w13434(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82826 = c[0]; Value i_82827 = c[1]; Value T6_82828 = c[2]; 
Value P15_82829 = ({ const Value t182418[] = {K2_82826, T6_82828}; call(G.P04_3016, undefined, t182418, uint32_t(2)); }); const Value t182419 = T6_82828; needObject(t182419); Value mat5_82830 = get(t182419, NM(270), SITE(122284)); Value r_82831 = get(t182419, NM(158), SITE(122285)); double k_82832 = Jmod(num(get(i_82827, NM(137), SITE(122286))), 3.0); Value wall6_82833 = ({ const Value t182420[] = {element(listed({listed({Value(176.0), Value(84.0), Value(66.0)}), listed({Value(226.0), Value(214.0), Value(178.0)}), listed({Value(112.0), Value(136.0), Value(128.0)})}), k_82832)}; call(mat5_82830, undefined, t182420, uint32_t(1)); }); Value w_82834 = ({ const Value t182421[] = {listed({Value(240.0), Value(236.0), Value(224.0)})}; call(mat5_82830, undefined, t182421, uint32_t(1)); });
(void)({ const Value t182422 = P15_82829; ({ const Value t182423[] = {Value((-13.0)), Value(0.0), Value(26.0), Value(5.0), wall6_82833}; invoke(t182422, NM(113), SITE(122287), t182423, uint32_t(5)); }); });
(void)({ const Value t182424 = P15_82829; ({ const Value t182425[] = {Value((-10.0)), Value(4.8), Value(20.0), Value(3.0), wall6_82833}; invoke(t182424, NM(113), SITE(122288), t182425, uint32_t(5)); }); });
(void)({ const Value t182426 = P15_82829; ({ const Value t182427[] = {TX(8793), Value(0.0), Value(5.8), Value(1.5), w_82834}; invoke(t182426, NM(39), SITE(122289), t182427, uint32_t(5)); }); });
(void)({ const Value t182428 = P15_82829; ({ const Value t182429[] = {listed({listed({Value((-14.6)), Value(3.4)}), listed({Value((-13.0)), Value(4.2)}), listed({Value(13.0), Value(4.2)}), listed({Value(14.6), Value(3.4)})}), ({ const Value t182430[] = {G.TIN5_3014}; call(mat5_82830, undefined, t182430, uint32_t(1)); })}; invoke(t182428, NM(275), SITE(122290), t182429, uint32_t(2)); }); });
(void)({ const Value t182431 = P15_82829; ({ const Value t182432[] = {({ const Value t182433 = listed({Value((-14.0)), Value((-7.0)), Value(0.0), Value(7.0), Value(14.0)}); ({ const Value t182434[] = {Value(function(w13435, "", 1, {}, 2))}; invoke(t182433, NM(16), SITE(122291), t182434, uint32_t(1)); }); }), w_82834, Value(1.6)}; invoke(t182431, NM(276), SITE(122292), t182432, uint32_t(3)); }); });
for (Walk t182435(listed({Value((-11.0)), Value(4.4)})); t182435.next();) { Value x_82836 = t182435.now();
(void)({ const Value t182436 = P15_82829; ({ const Value t182437[] = {x_82836, Value(0.9), Value(5.0), Value(1.8), ({ const Value t182438[] = {K2_82826, ({ const Value t182439[] = {add(x_82836, Value(20.0))}; call(r_82831, undefined, t182439, uint32_t(1)); })}; call(G.pane3_2706, undefined, t182438, uint32_t(2)); })}; invoke(t182436, NM(113), SITE(122293), t182437, uint32_t(5)); }); });
}
(void)({ const Value t182440 = P15_82829; ({ const Value t182441[] = {Value((-1.6)), Value(0.0), Value(3.0), Value(2.7), ({ const Value t182442[] = {listed({Value(84.0), Value(74.0), Value(66.0)})}; call(mat5_82830, undefined, t182442, uint32_t(1)); })}; invoke(t182440, NM(113), SITE(122294), t182441, uint32_t(5)); }); });
{ double e_82837 = 0.0;
for (; (e_82837 < 6.0); (e_82837 = (e_82837 + 1.0))) {
(void)({ const Value t182444 = P15_82829; ({ const Value t182445[] = {Value((14.6 + (Jmod(e_82837, 3.0) * 1.5))), Value((double(i32((e_82837 / 3.0)) | i32(0.0)) * 0.9)), Value(1.4), Value(0.85), ({ const Value t182446[] = {listed({Value(206.0), Value(178.0), Value(104.0)})}; call(mat5_82830, undefined, t182446, uint32_t(1)); })}; invoke(t182444, NM(113), SITE(122295), t182445, uint32_t(5)); }); });
} }
{ double e_82838 = 0.0;
for (; (e_82838 < 4.0); (e_82838 = (e_82838 + 1.0))) {
(void)({ const Value t182448 = P15_82829; ({ const Value t182449[] = {Value(((-6.0) + (e_82838 * 0.9))), Value(0.0), Value(0.8), Value((0.5 + (0.2 * double(i32(e_82838) & i32(1.0))))), ({ const Value t182450[] = {(truthy(double(i32(e_82838) & i32(1.0))) ? listed({Value(214.0), Value(196.0), Value(160.0)}) : listed({Value(186.0), Value(160.0), Value(120.0)}))}; call(mat5_82830, undefined, t182450, uint32_t(1)); })}; invoke(t182448, NM(113), SITE(122296), t182449, uint32_t(5)); }); });
} }
(void)({ const Value t182451 = K2_82826; ({ const Value t182452[] = {TX(1335), get(i_82827, NM(78), SITE(122297)), get(i_82827, NM(139), SITE(122298)), made(SHAPE(2043), {({ const Value t182453 = P15_82829; ({ const Value t182454[] = {Value(7.8)}; invoke(t182453, NM(271), SITE(122299), t182454, uint32_t(1)); }); }), Value(1.0), Value(0.0), TX(7261), TX(8794), Value(0.8)})}; invoke(t182451, NM(1114), SITE(122300), t182452, uint32_t(4)); }); });
(void)({ const Value t182455[] = {K2_82826, made(SHAPE(507), {TX(1639), Value((num(get(i_82827, NM(78), SITE(122301))) - 19.0)), Value(1.0), Value(0.0), Value(5.0), ({ Value t182456 = G.COATS4_2957; element(t182456, Jmod(num(get(i_82827, NM(137), SITE(122302))), 8.0)); }), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_82827, NM(139), SITE(122303))) - 2.0)), Value(function(w13436, "", 1, {K2_82826, i_82827}, 2))}; call(G.park_2956, undefined, t182455, uint32_t(4)); });
if (truthy(({ const Value t182457[] = {K2_82826}; call(G.day13_3021, undefined, t182457, uint32_t(1)); }))) {
(void)({ const Value t182458 = K2_82826; ({ const Value t182459[] = {add(get(i_82827, NM(78), SITE(122304)), Value(13.6)), Value((num(get(i_82827, NM(139), SITE(122305))) - 1.6)), ({ Obj* t182460 = object(3); copyInto(t182460, ({ const Value t182461 = K2_82826; ({ const Value t182462[] = {get(i_82827, NM(137), SITE(122306))}; invoke(t182461, NM(379), SITE(122307), t182462, uint32_t(1)); }); })); t182460->put(NM(144), TX(979)); t182460->put(NM(145), Value(1.0)); Value{t182460}; })}; invoke(t182458, NM(157), SITE(122308), t182459, uint32_t(3)); }); });
}
(void)({ const Value t182463[] = {K2_82826, P15_82829, listed({listed({Value((-7.0)), Value(3.2)}), listed({Value(7.0), Value(3.2)})}), G.WARM18_3009, Value(1.0), Value(3.0)}; call(G.lampRow_2763, undefined, t182463, uint32_t(6)); });
return undefined;
}
// r 94580
Value f13559(Value n3_83599, Value K2_83591, Value i_83592) { Globals& G = *now_; 
return ({ const Value t184767[] = {get(get(K2_83591, NM(150), SITE(123574)), NM(137), SITE(123575)), add(Value(2780.0), n3_83599), i_83592}; call(G.hash_264, undefined, t184767, uint32_t(3)); });
}
// round 96146
Value w13692(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_83972 = c[0]; Value y_83973 = c[1]; Value w_83974 = c[2]; Value h4_83975 = c[3]; Value t185385 = c[4]; if (t185385.undef()) t185385 = Value(0.3); Value a2_83976 = t185385; 
const Value t185386 = self; needObject(t185386); Value c2_83977 = get(t185386, NM(160), SITE(124025)); Value g_83978 = ({ const Value t185387 = c2_83977; ({ const Value t185388[] = {x_83972, Value(0.0), add(x_83972, w_83974), Value(0.0)}; invoke(t185387, NM(295), SITE(124026), t185388, uint32_t(4)); }); });
(void)({ const Value t185389 = g_83978; ({ const Value t185390[] = {Value(0.0), ({ const Value t185391[] = {listed({Value(6.0), Value(10.0), Value(16.0)}), a2_83976}; call(G.css3_3154, undefined, t185391, uint32_t(2)); })}; invoke(t185389, NM(45), SITE(124027), t185390, uint32_t(2)); }); });
(void)({ const Value t185392 = g_83978; ({ const Value t185393[] = {Value(0.3), ({ const Value t185394[] = {listed({Value(255.0), Value(255.0), Value(255.0)}), Value((0.1 * (1.0 - (0.6 * num(get(self, NM(146), SITE(124028)))))))}; call(G.css3_3154, undefined, t185394, uint32_t(2)); })}; invoke(t185392, NM(45), SITE(124029), t185393, uint32_t(2)); }); });
(void)({ const Value t185395 = g_83978; ({ const Value t185396[] = {Value(0.62), ({ const Value t185397[] = {listed({Value(6.0), Value(10.0), Value(16.0)}), Value((num(a2_83976) * 0.15))}; call(G.css3_3154, undefined, t185397, uint32_t(2)); })}; invoke(t185395, NM(45), SITE(124030), t185396, uint32_t(2)); }); });
(void)({ const Value t185398 = g_83978; ({ const Value t185399[] = {Value(1.0), ({ const Value t185400[] = {listed({Value(6.0), Value(10.0), Value(16.0)}), Value((num(a2_83976) * 1.25))}; call(G.css3_3154, undefined, t185400, uint32_t(2)); })}; invoke(t185398, NM(45), SITE(124031), t185399, uint32_t(2)); }); });
(void)({ const Value t185401 = g_83978; set(c2_83977, NM(27), t185401, SITE(124032)); t185401; });
(void)({ const Value t185402 = c2_83977; ({ const Value t185403[] = {x_83972, y_83973, w_83974, h4_83975}; invoke(t185402, NM(46), SITE(124033), t185403, uint32_t(4)); }); });
return undefined;
}
// boat 96915
Value w13779(const Call& c) { Globals& G = *now_; (void)c;     Value B13_84473 = c[0]; Value w_84474 = c[1]; Value h4_84475 = c[2]; Value sd_84476 = c[3]; 
Value q2_84477 = ({ Value t186420 = listed({listed({Value(196.0), Value(84.0), Value(60.0)}), listed({Value(62.0), Value(116.0), Value(142.0)}), listed({Value(230.0), Value(224.0), Value(210.0)}), listed({Value(214.0), Value(164.0), Value(72.0)})}); element(t186420, double(i32(num(sd_84476)) & i32(3.0))); });
(void)({ const Value t186421 = B13_84473; ({ const Value t186422[] = {listed({listed({Value((-3.2)), Value(0.9)}), listed({Value((-2.7)), Value(0.1)}), listed({Value(2.4), Value(0.1)}), listed({Value(3.4), Value(1.15)})}), q2_84477}; invoke(t186421, NM(275), SITE(124443), t186422, uint32_t(2)); }); });
(void)({ const Value t186423 = B13_84473; ({ const Value t186424[] = {listed({listed({Value((-3.2)), Value(0.86)}), listed({Value(3.4), Value(1.1)})}), G.WHITE20_3176, Value(0.12)}; invoke(t186423, NM(49), SITE(124444), t186424, uint32_t(3)); }); });
(void)({ const Value t186425 = B13_84473; ({ const Value t186426[] = {listed({listed({Value(0.2), Value(0.9)}), listed({Value(0.2), Value(6.0)})}), G.POST2_3196, Value(0.11)}; invoke(t186425, NM(49), SITE(124445), t186426, uint32_t(3)); }); });
(void)({ const Value t186427 = B13_84473; ({ const Value t186428[] = {listed({listed({Value(0.35), Value(1.6)}), listed({Value(0.35), Value(5.8)}), listed({Value(2.6), Value(1.8)})}), listed({Value(240.0), Value(236.0), Value(224.0)}), Value(0.5)}; invoke(t186427, NM(275), SITE(124446), t186428, uint32_t(3)); }); });
return undefined;
}
// hazard 99561
Value w13921(const Call& c) { (void)c;     Value B13_84910 = c[0]; Value x_84911 = c[1]; Value y_84912 = c[2]; Value w_84913 = c[3]; Value h4_84914 = c[4]; 
const Value t187303 = B13_84910; needObject(t187303); Value c2_84915 = get(t187303, NM(160), SITE(125087));
(void)({ const Value t187304 = c2_84915; invoke(t187304, NM(35), SITE(125088), nullptr, uint32_t(0)); });
(void)({ const Value t187305 = c2_84915; invoke(t187305, NM(180), SITE(125089), nullptr, uint32_t(0)); });
(void)({ const Value t187306 = c2_84915; ({ const Value t187307[] = {x_84911, y_84912, w_84913, h4_84914}; invoke(t187306, NM(245), SITE(125090), t187307, uint32_t(4)); }); });
(void)({ const Value t187308 = c2_84915; invoke(t187308, NM(317), SITE(125091), nullptr, uint32_t(0)); });
(void)({ const Value t187309 = B13_84910; ({ const Value t187310[] = {x_84911, y_84912, w_84913, h4_84914, listed({Value(222.0), Value(172.0), Value(56.0)}), Value(0.0)}; invoke(t187309, NM(113), SITE(125092), t187310, uint32_t(6)); }); });
{ double e_84916 = (num(x_84911) - num(h4_84914));
for (; ({ double t187313 = e_84916; less(Value(t187313), add(x_84911, w_84913), 0); }); (void)(e_84916 = ({ double t187311 = e_84916; (t187311 + (num(h4_84914) * 1.4)); }))) {
(void)({ const Value t187314 = B13_84910; ({ const Value t187315[] = {listed({listed({Value(e_84916), y_84912}), listed({Value(({ double t187316 = e_84916; (t187316 + (num(h4_84914) * 0.7)); })), y_84912}), listed({Value(({ double t187317 = e_84916; (t187317 + (num(h4_84914) * 1.7)); })), add(y_84912, h4_84914)}), listed({add(Value(e_84916), h4_84914), add(y_84912, h4_84914)})}), listed({Value(32.0), Value(34.0), Value(38.0)}), Value(0.0)}; invoke(t187314, NM(275), SITE(125093), t187315, uint32_t(3)); }); });
} }
(void)({ const Value t187318 = c2_84915; invoke(t187318, NM(40), SITE(125094), nullptr, uint32_t(0)); });
return undefined;
}
// bright2 100677
Value w13989(const Call& c) { (void)c;     Value L5_85298 = c[0]; Value k_85299 = c[1]; 
return (less(get(L5_85298, NM(224), SITE(125709)), k_85299, 3) ? L5_85298 : ({ const Value t188403 = global(NM(51), SITE(125707)); ({ const Value t188404[] = {L5_85298, made(SHAPE(2102), {made(SHAPE(2103), {k_85299})})}; invoke(t188403, NM(1595), SITE(125708), t188404, uint32_t(2)); }); }));
}
// open 100857
Value w14001(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85402 = c[0]; Value i_85403 = c[1]; Value B13_85404 = c[2]; Value T6_85405 = c[3]; Value P15_85406 = c[4]; Value mat5_85407 = c[5]; Value F7_85408 = c[6]; 
const Value t188812 = K2_85402; needObject(t188812); Value c2_85409 = get(t188812, NM(160), SITE(125906)); Value L5_85410 = get(t188812, NM(192), SITE(125907)); Value H6_85411 = Value(function(w14002, "H6", 1, {}, 2));
for (Walk t188813(listed({Value((-9.0)), Value(9.0)})); t188813.next();) { Value a2_85413 = t188813.now();
{
(void)({ const Value t188814 = P15_85406; ({ const Value t188815[] = {Value((num(a2_85413) - 0.28)), Value(0.0), Value(0.56), Value((5.0 + ((0.7 * num(a2_85413)) / 14.0))), ({ const Value t188816[] = {listed({Value(206.0), Value(208.0), Value(206.0)})}; call(mat5_85407, undefined, t188816, uint32_t(1)); })}; invoke(t188814, NM(113), SITE(125908), t188815, uint32_t(5)); }); });
(void)({ const Value t188817 = P15_85406; ({ const Value t188818[] = {listed({listed({listed({a2_85413, Value(3.7)}), listed({Value((num(a2_85413) - 3.0)), Value(f14002(Value(((num(a2_85413) - 3.0) / 14.0))))})}), listed({listed({a2_85413, Value(3.7)}), listed({add(a2_85413, Value(3.0)), Value(f14002(Value((num(add(a2_85413, Value(3.0))) / 14.0))))})})}), null, Value(1.4)}; invoke(t188817, NM(276), SITE(125909), t188818, uint32_t(3)); }); });
}
}
(void)({ const Value t188819 = c2_85409; invoke(t188819, NM(180), SITE(125910), nullptr, uint32_t(0)); });
(void)({ const Value t188820 = c2_85409; ({ const Value t188821[] = {({ const Value t188822 = B13_85404; ({ const Value t188823[] = {Value((-14.0))}; invoke(t188822, NM(114), SITE(125911), t188823, uint32_t(1)); }); }), ({ const Value t188824 = B13_85404; ({ const Value t188825[] = {Value(f14002(Value((-1.0))))}; invoke(t188824, NM(271), SITE(125912), t188825, uint32_t(1)); }); })}; invoke(t188820, NM(187), SITE(125913), t188821, uint32_t(2)); }); });
(void)({ const Value t188826 = c2_85409; ({ const Value t188827[] = {({ const Value t188828 = B13_85404; ({ const Value t188829[] = {Value(14.0)}; invoke(t188828, NM(114), SITE(125914), t188829, uint32_t(1)); }); }), ({ const Value t188830 = B13_85404; ({ const Value t188831[] = {Value(f14002(Value(1.0)))}; invoke(t188830, NM(271), SITE(125915), t188831, uint32_t(1)); }); })}; invoke(t188826, NM(186), SITE(125916), t188827, uint32_t(2)); }); });
(void)({ const Value t188832 = c2_85409; ({ const Value t188833[] = {({ const Value t188834 = F7_85408; ({ const Value t188835[] = {Value(14.0)}; invoke(t188834, NM(114), SITE(125917), t188835, uint32_t(1)); }); }), ({ const Value t188836 = F7_85408; ({ const Value t188837[] = {Value(f14002(Value(1.0)))}; invoke(t188836, NM(271), SITE(125918), t188837, uint32_t(1)); }); })}; invoke(t188832, NM(186), SITE(125919), t188833, uint32_t(2)); }); });
(void)({ const Value t188838 = c2_85409; ({ const Value t188839[] = {({ const Value t188840 = F7_85408; ({ const Value t188841[] = {Value((-14.0))}; invoke(t188840, NM(114), SITE(125920), t188841, uint32_t(1)); }); }), ({ const Value t188842 = F7_85408; ({ const Value t188843[] = {Value(f14002(Value((-1.0))))}; invoke(t188842, NM(271), SITE(125921), t188843, uint32_t(1)); }); })}; invoke(t188838, NM(186), SITE(125922), t188839, uint32_t(2)); }); });
(void)({ const Value t188844 = c2_85409; invoke(t188844, NM(185), SITE(125923), nullptr, uint32_t(0)); });
(void)({ const Value t188851 = ({ const Value t188845 = K2_85402; ({ const Value t188846[] = {({ const Value t188847 = K2_85402; ({ const Value t188848[] = {({ const Value t188849 = T6_85405; ({ const Value t188850[] = {listed({Value(150.0), Value(154.0), Value(158.0)})}; invoke(t188849, NM(832), SITE(125924), t188850, uint32_t(1)); }); }), listed({Value(226.0), Value(238.0), Value(250.0)}), Value((0.55 * num(get(L5_85410, NM(224), SITE(125925)))))}; invoke(t188847, NM(264), SITE(125926), t188848, uint32_t(3)); }); })}; invoke(t188845, NM(263), SITE(125927), t188846, uint32_t(1)); }); }); set(c2_85409, NM(27), t188851, SITE(125928)); t188851; });
(void)({ const Value t188852 = c2_85409; invoke(t188852, NM(182), SITE(125929), nullptr, uint32_t(0)); });
(void)({ const Value t188853 = P15_85406; ({ const Value t188854[] = {listed({listed({Value((-14.4)), Value((f14002(Value((-1.0))) - 0.1))}), listed({Value(14.4), Value((f14002(Value(1.0)) - 0.1))}), listed({Value(14.4), Value((f14002(Value(1.0)) + 0.62))}), listed({Value((-14.4)), Value((f14002(Value((-1.0))) + 0.62))})}), ({ const Value t188855[] = {listed({Value(222.0), Value(222.0), Value(214.0)})}; call(mat5_85407, undefined, t188855, uint32_t(1)); })}; invoke(t188853, NM(275), SITE(125930), t188854, uint32_t(2)); }); });
(void)({ const Value t188856 = P15_85406; ({ const Value t188857[] = {listed({listed({Value((-14.4)), Value((f14002(Value((-1.0))) + 0.18))}), listed({Value(14.4), Value((f14002(Value(1.0)) + 0.18))}), listed({Value(14.4), Value((f14002(Value(1.0)) + 0.38))}), listed({Value((-14.4)), Value((f14002(Value((-1.0))) + 0.38))})}), ({ const Value t188858[] = {get(T6_85405, NM(1040), SITE(125931))}; call(mat5_85407, undefined, t188858, uint32_t(1)); })}; invoke(t188856, NM(275), SITE(125932), t188857, uint32_t(2)); }); });
{ double e_85414 = (-7.0);
for (; (e_85414 < 7.0); (e_85414 = (e_85414 + 1.0))) {
(void)({ const Value t188860 = P15_85406; ({ const Value t188861[] = {listed({listed({Value(((e_85414 * 2.0) + 0.1)), Value((f14002(Value((e_85414 / 7.0))) + 0.66))}), listed({Value(((e_85414 * 2.0) + 1.9)), Value((f14002(Value(((e_85414 + 1.0) / 7.0))) + 0.66))}), listed({Value(((e_85414 * 2.0) + 2.2)), Value((f14002(Value(((e_85414 + 1.0) / 7.0))) + 1.15))}), listed({Value(((e_85414 * 2.0) + 0.4)), Value((f14002(Value((e_85414 / 7.0))) + 1.15))})}), ({ const Value t188862[] = {listed({Value(44.0), Value(58.0), Value(92.0)})}; call(mat5_85407, undefined, t188862, uint32_t(1)); })}; invoke(t188860, NM(275), SITE(125933), t188861, uint32_t(2)); }); });
} }
(void)({ const Value t188863[] = {K2_85402, B13_85404, H6_85411, Value(14.0)}; call(G.lampsUnder_3344, undefined, t188863, uint32_t(4)); });
return undefined;
}
// hx6 101165
Value w14031(const Call& c) { (void)c;     Value v_85544 = c[0]; 
return (equal(Value(kindOf(v_85544)), TX(112)) ? ({ const Value t189120 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t189121[] = {Value(function(w14032, "", 1, {v_85544}, 2))}; invoke(t189120, NM(16), SITE(126106), t189121, uint32_t(1)); }); }) : v_85544);
}
// lander 101517
Value w14045(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85590 = c[0]; Value i_85591 = c[1]; Value T6_85592 = c[2]; 
Value P15_85593 = ({ const Value t189181[] = {K2_85590, i_85591, T6_85592}; call(G.begin2_3370, undefined, t189181, uint32_t(3)); }); Value mat5_85594 = ({ const Value t189182[] = {K2_85590, T6_85592}; call(G.matOf_3387, undefined, t189182, uint32_t(2)); }); const Value t189183 = K2_85590; needObject(t189183); Value c2_85595 = get(t189183, NM(160), SITE(126154)); Value r_85596 = get(T6_85592, NM(158), SITE(126155));
(void)({ const Value t189184 = P15_85593; ({ const Value t189185[] = {listed({listed({listed({Value((-2.0)), Value(2.6)}), listed({Value((-4.4)), Value(0.1)})}), listed({listed({Value((-2.0)), Value(1.4)}), listed({Value((-4.1)), Value(0.5)})}), listed({listed({Value(2.0), Value(2.6)}), listed({Value(4.4), Value(0.1)})}), listed({listed({Value(2.0), Value(1.4)}), listed({Value(4.1), Value(0.5)})}), listed({listed({Value((-0.9)), Value(1.4)}), listed({Value((-1.6)), Value(0.0)})}), listed({listed({Value(0.9), Value(1.4)}), listed({Value(1.6), Value(0.0)})})}), null, Value(1.4)}; invoke(t189184, NM(276), SITE(126156), t189185, uint32_t(3)); }); });
for (Walk t189186(listed({Value((-4.4)), Value((-1.6)), Value(1.6), Value(4.4)})); t189186.next();) { Value x_85597 = t189186.now();
(void)({ const Value t189187 = P15_85593; ({ const Value t189188[] = {listed({listed({Value((num(x_85597) - 0.5)), Value(0.12)}), listed({add(x_85597, Value(0.5)), Value(0.12)}), listed({add(x_85597, Value(0.3)), Value(0.0)}), listed({Value((num(x_85597) - 0.3)), Value(0.0)})}), ({ const Value t189189[] = {listed({Value(176.0), Value(176.0), Value(172.0)})}; call(mat5_85594, undefined, t189189, uint32_t(1)); })}; invoke(t189187, NM(275), SITE(126157), t189188, uint32_t(2)); }); });
}
(void)({ const Value t189190 = P15_85593; ({ const Value t189191[] = {listed({listed({Value((-2.1)), Value(1.3)}), listed({Value((-2.1)), Value(3.0)}), listed({Value(2.1), Value(3.0)}), listed({Value(2.1), Value(1.3)}), listed({Value(1.3), Value(1.1)}), listed({Value((-1.3)), Value(1.1)})}), ({ const Value t189192[] = {G.GOLD4_3368}; call(mat5_85594, undefined, t189192, uint32_t(1)); })}; invoke(t189190, NM(275), SITE(126158), t189191, uint32_t(2)); }); });
(void)({ const Value t189193 = P15_85593; ({ const Value t189194[] = {listed({listed({listed({Value((-1.2)), Value(1.2)}), listed({Value((-1.4)), Value(2.9)})}), listed({listed({Value((-0.2)), Value(1.15)}), listed({Value(0.1), Value(2.95)})}), listed({listed({Value(1.0), Value(1.2)}), listed({Value(0.9), Value(2.9)})}), listed({listed({Value((-2.0)), Value(2.1)}), listed({Value(2.0), Value(2.3)})})}), ({ const Value t189195 = T6_85592; ({ const Value t189196[] = {listed({Value(150.0), Value(106.0), Value(44.0)})}; invoke(t189195, NM(270), SITE(126159), t189196, uint32_t(1)); }); }), Value(0.8)}; invoke(t189193, NM(276), SITE(126160), t189194, uint32_t(3)); }); });
(void)({ const Value t189197 = P15_85593; ({ const Value t189198[] = {listed({listed({Value((-0.5)), Value(1.1)}), listed({Value(0.5), Value(1.1)}), listed({Value(0.75), Value(0.5)}), listed({Value((-0.75)), Value(0.5)})}), ({ const Value t189199[] = {listed({Value(96.0), Value(98.0), Value(100.0)})}; call(mat5_85594, undefined, t189199, uint32_t(1)); })}; invoke(t189197, NM(275), SITE(126161), t189198, uint32_t(2)); }); });
(void)({ const Value t189200 = P15_85593; ({ const Value t189201[] = {listed({listed({Value((-1.7)), Value(3.0)}), listed({Value((-2.0)), Value(3.9)}), listed({Value((-1.3)), Value(5.2)}), listed({Value((-0.2)), Value(5.7)}), listed({Value(1.3), Value(5.4)}), listed({Value(2.0), Value(4.4)}), listed({Value(1.6), Value(3.0)})}), ({ const Value t189202[] = {listed({Value(186.0), Value(186.0), Value(180.0)})}; call(mat5_85594, undefined, t189202, uint32_t(1)); })}; invoke(t189200, NM(275), SITE(126162), t189201, uint32_t(2)); }); });
(void)({ const Value t189203 = P15_85593; ({ const Value t189204[] = {listed({listed({Value((-0.9)), Value(4.2)}), listed({Value((-0.2)), Value(4.5)}), listed({Value((-0.9)), Value(4.9)})}), ({ const Value t189205[] = {listed({Value(44.0), Value(50.0), Value(56.0)})}; call(mat5_85594, undefined, t189205, uint32_t(1)); })}; invoke(t189203, NM(275), SITE(126163), t189204, uint32_t(2)); }); });
(void)({ const Value t189206 = P15_85593; ({ const Value t189207[] = {listed({listed({Value(0.9), Value(4.2)}), listed({Value(0.3), Value(4.5)}), listed({Value(0.95), Value(4.9)})}), ({ const Value t189208[] = {listed({Value(44.0), Value(50.0), Value(56.0)})}; call(mat5_85594, undefined, t189208, uint32_t(1)); })}; invoke(t189206, NM(275), SITE(126164), t189207, uint32_t(2)); }); });
(void)({ const Value t189209 = P15_85593; ({ const Value t189210[] = {listed({listed({listed({Value(0.0), Value(5.7)}), listed({Value(0.0), Value(6.6)})}), listed({listed({Value((-1.2)), Value(5.3)}), listed({Value((-1.6)), Value(6.1)})}), listed({listed({Value((-2.1)), Value(2.9)}), listed({Value((-3.6)), Value(0.5)})}), listed({listed({Value((-1.8)), Value(2.9)}), listed({Value((-3.3)), Value(0.5)})})})}; invoke(t189209, NM(276), SITE(126165), t189210, uint32_t(1)); }); });
(void)({ const Value t189211 = P15_85593; ({ const Value t189212[] = {Value(1.5), Value(5.8), Value(0.45), ({ const Value t189213[] = {listed({Value(200.0), Value(200.0), Value(194.0)})}; call(mat5_85594, undefined, t189213, uint32_t(1)); }), Value(true)}; invoke(t189211, NM(262), SITE(126166), t189212, uint32_t(5)); }); });
if (less(({ const Value t189214[] = {Value(1.0)}; call(r_85596, undefined, t189214, uint32_t(1)); }), Value(0.8), 0)) {
(void)({ const Value t189215 = G.littles11_3392; ({ const Value t189216[] = {K2_85590, made(SHAPE(2105), {Value(function(w14046, "r", 1, {r_85596}, 2)), get(i_85591, NM(137), SITE(126167))}), made(SHAPE(2106), {({ const Value t189217 = P15_85593; ({ const Value t189218[] = {Value(9.0)}; invoke(t189217, NM(114), SITE(126168), t189218, uint32_t(1)); }); }), ({ const Value t189219 = P15_85593; ({ const Value t189220[] = {Value(0.0)}; invoke(t189219, NM(271), SITE(126169), t189220, uint32_t(1)); }); }), get(P15_85593, NM(265), SITE(126170)), get(T6_85592, NM(49), SITE(126171))})}; invoke(t189215, NM(3299), SITE(126172), t189216, uint32_t(3)); }); });
}
for (Walk t189221(listed({listed({Value((-8.0)), Value(1.0)}), listed({Value(12.0), Value(2.0)})})); t189221.next();) { const Value t189222 = listOf(t189221.now()); Value x_85599 = element(t189222, 0.0); Value s2_85600 = element(t189222, 1.0);
(void)({ const Value t189223[] = {K2_85590, add(get(i_85591, NM(78), SITE(126173)), x_85599), ({ Value t189224 = get(i_85591, NM(139), SITE(126174)); add(t189224, Value((less(x_85599, Value(0.0), 1) ? 3.0 : (-3.0)))); }), ({ Obj* t189225 = object(2); t189225->put(NM(145), Value((truthy(double(i32(num(s2_85600)) & i32(1.0))) ? 1.0 : (-1.0)))); copyInto(t189225, ({ const Value t189226[] = {K2_85590, get(i_85591, NM(78), SITE(126175)), add(Value(Jmod(num(get(i_85591, NM(137), SITE(126176))), 7.0)), s2_85600)}; call(G.leap2_3381, undefined, t189226, uint32_t(3)); })); Value{t189225}; })}; call(G.who_3380, undefined, t189223, uint32_t(4)); });
}
(void)({ c2_85595; undefined; });
return undefined;
}
// bigflag 101872
Value w14076(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85841 = c[0]; Value q2_85842 = c[1]; Value T6_85843 = c[2]; 
Value P15_85844 = ({ const Value t189887[] = {K2_85841, T6_85843}; call(G.small8_3371, undefined, t189887, uint32_t(2)); }); Value c2_85845 = ({ Value t189888 = listed({listed({Value(196.0), Value(98.0), Value(62.0)}), listed({Value(84.0), Value(128.0), Value(156.0)}), listed({Value(208.0), Value(164.0), Value(82.0)})}); element(t189888, Jmod(num(get(q2_85842, NM(141), SITE(126562))), 3.0)); });
(void)({ const Value t189889 = P15_85844; ({ const Value t189890[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(3.1)})}), listed({listed({Value(0.0), Value(3.0)}), listed({Value(2.0), Value(3.0)})})}), null, Value(1.2)}; invoke(t189889, NM(276), SITE(126563), t189890, uint32_t(3)); }); });
(void)({ const Value t189891 = P15_85844; ({ const Value t189892[] = {listed({listed({Value(0.0), Value(3.0)}), listed({Value(0.5), Value(2.9), Value(1.0), Value(3.0)}), listed({Value(1.5), Value(3.06), Value(2.0), Value(3.0)}), listed({Value(1.95), Value(1.9)}), listed({Value(1.4), Value(1.75), Value(1.0), Value(1.86)}), listed({Value(0.5), Value(1.96), Value(0.0), Value(1.84)})}), ({ const Value t189894 = ({ const Value t189893 = get(T6_85843, NM(182), SITE(126564)); truthy(t189893) ? t189893 : Value(function(w14077, "", 1, {K2_85841}, 2)); }); ({ const Value t189895[] = {c2_85845}; call(t189894, undefined, t189895, uint32_t(1)); }); })}; invoke(t189891, NM(522), SITE(126565), t189892, uint32_t(2)); }); });
(void)({ const Value t189896 = P15_85844; ({ const Value t189897[] = {Value(1.0), Value(2.42), Value(0.3), ({ const Value t189898 = K2_85841; ({ const Value t189899[] = {G.WHITE25_3360, Value(0.9)}; invoke(t189898, NM(263), SITE(126566), t189899, uint32_t(2)); }); }), Value(false)}; invoke(t189896, NM(262), SITE(126567), t189897, uint32_t(5)); }); });
return undefined;
}
// higan 102754
Value w14181(const Call& c) { Globals& G = *now_; (void)c;     Value s2_86370 = c[0]; 
Value m3_86371 = Value(array());
{ double i_86372 = 0.0;
for (; (i_86372 < 5.0); (i_86372 = (i_86372 + 1.0))) {
{
double x_86373 = ((((i_86372 / 4.0) * 2.0) - 1.0) * 0.4); double y_86374 = (0.8 + (0.16 * num(({ const Value t190860[] = {s2_86370, Value(i_86372)}; call(G.hash_264, undefined, t190860, uint32_t(2)); }))));
(void)({ const Value t190861 = m3_86371; ({ const Value t190862[] = {({ const Value t190863[] = {Value((x_86373 * 0.8)), Value(0.0), Value(x_86373), Value(y_86374), Value(0.012), Value(0.01)}; call(G.stick3_2718, undefined, t190863, uint32_t(6)); })}; invoke(t190861, NM(2), SITE(127055), t190862, uint32_t(1)); }); });
{ double e_86375 = 0.0;
for (; (e_86375 < 5.0); (e_86375 = (e_86375 + 1.0))) {
{
double a2_86376 = ((-1.2) + ((2.4 * e_86375) / 4.0));
(void)({ const Value t190865 = m3_86371; ({ const Value t190866[] = {({ const Value t190867[] = {Value(x_86373), Value(y_86374), Value((x_86373 + (std::sin(a2_86376) * 0.16))), Value((y_86374 + (std::cos(a2_86376) * 0.12))), Value(0.012), Value(0.006)}; call(G.stick3_2718, undefined, t190867, uint32_t(6)); })}; invoke(t190865, NM(2), SITE(127056), t190866, uint32_t(1)); }); });
}
} }
}
} }
return ({ const Value t190868[] = {m3_86371}; call(G.many3_2717, undefined, t190868, uint32_t(1)); });
}
// function 106169
Value w14343(const Call& c) { (void)c;   const double w_87392 = num(c.fn->held_()[0]);  Value __87395 = c[0]; Value e_87396 = c[1]; 
return listed({listed({Value((((-w_87392) / 2.0) + ((num(e_87396) * w_87392) / 5.0))), Value(0.4)}), listed({Value((((-w_87392) / 2.0) + ((num(e_87396) * w_87392) / 5.0))), Value(3.8)})});
}
// reflect 106379
Value w14362(const Call& c) { (void)c;     Value K2_87531 = c[0]; Value P15_87532 = c[1]; Value l_87533 = c[2]; Value q2_87534 = c[3]; Value t193698 = c[4]; if (t193698.undef()) t193698 = Value(0.42); Value al_87535 = t193698; 
const Value t193699 = K2_87531; needObject(t193699); Value c2_87536 = get(t193699, NM(160), SITE(128480));
(void)({ const Value t193700 = c2_87536; invoke(t193700, NM(35), SITE(128481), nullptr, uint32_t(0)); });
(void)({ const Value t193707 = ({ const Value t193701 = K2_87531; ({ const Value t193702[] = {({ const Value t193703 = K2_87531; ({ const Value t193704[] = {({ const Value t193705 = get(K2_87531, NM(192), SITE(128482)); ({ const Value t193706[] = {q2_87534}; invoke(t193705, NM(297), SITE(128483), t193706, uint32_t(1)); }); }), get(get(K2_87531, NM(192), SITE(128484)), NM(303), SITE(128485)), Value(0.35)}; invoke(t193703, NM(264), SITE(128486), t193704, uint32_t(3)); }); }), al_87535}; invoke(t193701, NM(263), SITE(128487), t193702, uint32_t(2)); }); }); set(c2_87536, NM(27), t193707, SITE(128488)); t193707; });
(void)({ const Value t193708 = c2_87536; invoke(t193708, NM(180), SITE(128489), nullptr, uint32_t(0)); });
for (Walk t193709(l_87533); t193709.next();) { const Value t193710 = listOf(t193709.now()); Value a2_87537 = element(t193710, 0.0); Value w_87538 = element(t193710, 1.0); Value h4_87539 = element(t193710, 2.0);
{ double e_87540 = 0.0;
for (; (e_87540 < 7.0); (e_87540 = (e_87540 + 1.0))) {
{
double y_87541 = (({ double t193712 = ((-num(h4_87539)) * 0.5); (t193712 * (e_87540 + 0.4)); }) / 7.0); Value x_87542 = add(a2_87537, Value(({ double t193714 = (0.22 * num(w_87538)); (t193714 * std::sin(({ double t193713 = (num(get(K2_87531, NM(154), SITE(128490))) * 1.1); (t193713 + (e_87540 * 1.9)); }))); }))); double W9_87543 = (num(w_87538) * (1.0 - (e_87540 * 0.08)));
(void)({ const Value t193715 = c2_87536; ({ const Value t193716[] = {({ const Value t193717 = P15_87532; ({ const Value t193718[] = {Value((num(x_87542) - (W9_87543 / 2.0)))}; invoke(t193717, NM(114), SITE(128491), t193718, uint32_t(1)); }); }), ({ const Value t193719 = P15_87532; ({ const Value t193720[] = {Value(y_87541)}; invoke(t193719, NM(271), SITE(128492), t193720, uint32_t(1)); }); }), Value((W9_87543 * num(get(P15_87532, NM(265), SITE(128493))))), Value(Jmax(0.7, ({ double t193721 = (num(h4_87539) * 0.042); (t193721 * num(get(P15_87532, NM(265), SITE(128494)))); })))}; invoke(t193715, NM(245), SITE(128495), t193716, uint32_t(4)); }); });
}
} }
}
(void)({ const Value t193722 = c2_87536; invoke(t193722, NM(182), SITE(128496), nullptr, uint32_t(0)); });
(void)({ const Value t193723 = c2_87536; invoke(t193723, NM(40), SITE(128497), nullptr, uint32_t(0)); });
return undefined;
}
// add8 106596
Value w14376(const Call& c) { Globals& G = *now_; (void)c;     Value o_87630 = c[0]; 
for (Keys t193875(o_87630); t193875.next();) { Value k_87631 = t193875.now();
(void)({ const Value t193877 = G.BEASTS_1405; const Value t193878 = k_87631; Value t193876 = element(t193877, t193878); if (!truthy(t193876)) { t193876 = ({ const Value t193879[] = {element(o_87630, k_87631)}; call(G.P28_3579, undefined, t193879, uint32_t(1)); }); put(t193877, t193878, t193876); } t193876; });
}
return undefined;
}
// potplants 107210
Value w14451(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88082 = c[0]; Value q2_88083 = c[1]; Value T6_88084 = c[2]; 
Value P15_88085 = ({ const Value t195201[] = {K2_88082, T6_88084}; call(G.at10_3582, undefined, t195201, uint32_t(2)); }); Value f3_88086 = ({ const Value t195202[] = {K2_88082}; call(G.near6_2704, undefined, t195202, uint32_t(1)); }); double n3_88087 = 6.0; Value d_88088 = ({ const Value t195203[] = {K2_88082}; call(G.dayOf2_3424, undefined, t195203, uint32_t(1)); });
(void)({ const Value t195204 = T6_88084; ({ const Value t195205[] = {get(T6_88084, NM(7), SITE(129332)), get(T6_88084, NM(8), SITE(129333)), Value(1.7)}; invoke(t195204, NM(341), SITE(129334), t195205, uint32_t(3)); }); });
{ double e_88089 = 0.0;
for (; (e_88089 < n3_88087); (e_88089 = (e_88089 + 1.0))) {
{
double a2_88090 = ((e_88089 - ((n3_88087 - 1.0) / 2.0)) * 0.55); double h4_88091 = (0.5 + (0.6 * num(({ const Value t195207[] = {get(q2_88083, NM(141), SITE(129335)), Value(e_88089)}; call(G.hash_264, undefined, t195207, uint32_t(2)); }))));
(void)({ const Value t195208 = P15_88085; ({ const Value t195209[] = {Value((a2_88090 - 0.16)), Value(0.0), Value(0.32), Value(0.28), ({ const Value t195210[] = {({ Value t195213 = listed({listed({Value(170.0), Value(100.0), Value(72.0)}), listed({Value(110.0), Value(120.0), Value(130.0)}), listed({Value(206.0), Value(200.0), Value(188.0)})}); element(t195213, ({ const Value t195211[] = {({ Value t195212 = get(q2_88083, NM(141), SITE(129336)); add(t195212, Value(e_88089)); }), Value(3.0)}; call(G.mod2_3490, undefined, t195211, uint32_t(2)); })); })}; call(f3_88086, undefined, t195210, uint32_t(1)); })}; invoke(t195208, NM(113), SITE(129337), t195209, uint32_t(5)); }); });
(void)({ const Value t195214 = P15_88085; ({ const Value t195215[] = {({ const Value t195216[] = {({ Value t195217 = get(q2_88083, NM(141), SITE(129338)); add(t195217, Value(e_88089)); }), Value(a2_88090), Value((0.28 + (h4_88091 * 0.5))), Value(0.26), Value((h4_88091 * 0.5)), Value(10.0), Value(0.3)}; call(G.blob2_2721, undefined, t195216, uint32_t(7)); }), ({ const Value t195218[] = {({ Value t195219 = listed({listed({Value(97.0), Value(116.0), Value(72.0)}), listed({Value(113.0), Value(132.0), Value(84.0)}), listed({Value(83.0), Value(100.0), Value(64.0)})}); element(t195219, Jmod(e_88089, 3.0)); })}; call(f3_88086, undefined, t195218, uint32_t(1)); }), Value(less(get(P15_88085, NM(265), SITE(129339)), Value(12.0), 1))}; invoke(t195214, NM(275), SITE(129340), t195215, uint32_t(3)); }); });
if ((less(({ const Value t195220[] = {get(q2_88083, NM(141), SITE(129341)), Value(e_88089), Value(4.0)}; call(G.hash_264, undefined, t195220, uint32_t(3)); }), Value(0.6), 0) && less(get(K2_88082, NM(358), SITE(129342)), Value(0.3), 0))) {
{ double k_88092 = 0.0;
for (; (k_88092 < 4.0); (k_88092 = (k_88092 + 1.0))) {
(void)({ const Value t195222 = P15_88085; ({ const Value t195223[] = {Value((a2_88090 + (0.28 * (num(({ const Value t195224[] = {get(q2_88083, NM(141), SITE(129343)), Value(e_88089), Value((k_88092 + 5.0))}; call(G.hash_264, undefined, t195224, uint32_t(3)); })) - 0.5)))), Value((0.28 + (h4_88091 * (0.25 + (0.5 * num(({ const Value t195225[] = {get(q2_88083, NM(141), SITE(129344)), Value(e_88089), Value((k_88092 + 9.0))}; call(G.hash_264, undefined, t195225, uint32_t(3)); }))))))), Value(0.055), ({ const Value t195226[] = {((less(d_88088, Value(154.0), 1) && less(d_88088, Value(206.0), 0)) ? listed({Value(120.0), Value(130.0), Value(206.0)}) : ((less(d_88088, Value(200.0), 1) && less(d_88088, Value(260.0), 0)) ? listed({Value(140.0), Value(90.0), Value(190.0)}) : ({ Value t195227 = listed({listed({Value(226.0), Value(90.0), Value(120.0)}), listed({Value(240.0), Value(200.0), Value(80.0)}), listed({Value(240.0), Value(236.0), Value(230.0)})}); element(t195227, Jmod(k_88092, 3.0)); })))}; call(f3_88086, undefined, t195226, uint32_t(1)); }), Value(false)}; invoke(t195222, NM(262), SITE(129345), t195223, uint32_t(5)); }); });
} }
}
}
} }
return undefined;
}
// yatai 107230
Value w14453(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88098 = c[0]; Value q2_88099 = c[1]; Value T6_88100 = c[2]; 
Value P15_88101 = ({ const Value t195247[] = {K2_88098, T6_88100}; call(G.at10_3582, undefined, t195247, uint32_t(2)); }); Value f3_88102 = ({ const Value t195248[] = {K2_88098}; call(G.near6_2704, undefined, t195248, uint32_t(1)); }); Value red_88103 = ({ Value t195250 = listed({listed({Value(196.0), Value(48.0), Value(42.0)}), listed({Value(40.0), Value(66.0), Value(120.0)}), listed({Value(230.0), Value(150.0), Value(50.0)})}); element(t195250, ({ const Value t195249[] = {get(q2_88099, NM(141), SITE(129361)), Value(3.0)}; call(G.mod2_3490, undefined, t195249, uint32_t(2)); })); }); const Value t195253 = listOf(({ Value t195252 = listed({listed({TX(2349), Value(1.0)}), listed({TX(9105), Value(0.0)}), listed({TX(2351), Value(1.0)}), listed({TX(9106), Value(0.0)})}); element(t195252, ({ const Value t195251[] = {get(q2_88099, NM(141), SITE(129362)), Value(4.0)}; call(G.mod2_3490, undefined, t195251, uint32_t(2)); })); })); Value name_88104 = element(t195253, 0.0); Value big4_88105 = element(t195253, 1.0);
(void)({ const Value t195254 = T6_88100; ({ const Value t195255[] = {get(T6_88100, NM(7), SITE(129363)), get(T6_88100, NM(8), SITE(129364)), Value(2.4)}; invoke(t195254, NM(341), SITE(129365), t195255, uint32_t(3)); }); });
(void)({ const Value t195256 = P15_88101; ({ const Value t195257[] = {listed({listed({listed({Value((-2.1)), Value(0.0)}), listed({Value((-2.1)), Value(2.7)})}), listed({listed({Value(2.1), Value(0.0)}), listed({Value(2.1), Value(2.7)})})}), ({ const Value t195258[] = {listed({Value(150.0), Value(116.0), Value(80.0)})}; call(f3_88102, undefined, t195258, uint32_t(1)); }), Value(1.6)}; invoke(t195256, NM(276), SITE(129366), t195257, uint32_t(3)); }); });
(void)({ const Value t195259 = P15_88101; ({ const Value t195260[] = {Value((-2.1)), Value(0.1), Value(4.2), Value(0.85), ({ const Value t195261[] = {listed({Value(140.0), Value(100.0), Value(70.0)})}; call(f3_88102, undefined, t195261, uint32_t(1)); })}; invoke(t195259, NM(113), SITE(129367), t195260, uint32_t(5)); }); });
(void)({ const Value t195262 = P15_88101; ({ const Value t195263[] = {listed({listed({Value((-2.6)), Value(2.6)}), listed({Value((-2.3)), Value(3.1)}), listed({Value(2.3), Value(3.1)}), listed({Value(2.6), Value(2.6)})}), ({ const Value t195264[] = {listed({Value(110.0), Value(80.0), Value(62.0)})}; call(f3_88102, undefined, t195264, uint32_t(1)); })}; invoke(t195262, NM(275), SITE(129368), t195263, uint32_t(2)); }); });
(void)({ const Value t195265[] = {K2_88098, P15_88101, Value((-2.0)), Value(2.6), Value(4.0), Value(0.75), red_88103, name_88104}; call(G.noren_3450, undefined, t195265, uint32_t(8)); });
for (Walk t195266(listed({Value((-2.5)), Value(2.5)})); t195266.next();) { Value a2_88106 = t195266.now();
(void)({ const Value t195267[] = {K2_88098, P15_88101, a2_88106, Value(2.0), Value(0.5), Value(0.8), TX(2)}; call(G.chochin_3449, undefined, t195267, uint32_t(7)); });
}
if (less(({ const Value t195268[] = {K2_88098}; call(G.eve3_3436, undefined, t195268, uint32_t(1)); }), Value(0.04), 1)) {
(void)({ const Value t195269[] = {K2_88098, ({ const Value t195270 = P15_88101; ({ const Value t195271[] = {Value(0.0)}; invoke(t195270, NM(114), SITE(129369), t195271, uint32_t(1)); }); }), ({ const Value t195272 = P15_88101; ({ const Value t195273[] = {Value(1.5)}; invoke(t195272, NM(271), SITE(129370), t195273, uint32_t(1)); }); }), Value((3.6 * num(get(P15_88101, NM(265), SITE(129371))))), G.WARM24_3417, Value((0.75 * num(({ const Value t195274[] = {K2_88098}; call(G.eve3_3436, undefined, t195274, uint32_t(1)); }))))}; call(G.glow3_2708, undefined, t195269, uint32_t(6)); });
}
(void)({ const Value t195275[] = {K2_88098, P15_88101, Value(0.5), Value(1.2), Value(0.6), Value(2.2), Value(1.1), get(q2_88099, NM(141), SITE(129372))}; call(G.steam_3485, undefined, t195275, uint32_t(8)); });
(void)({ const Value t195276 = K2_88098; ({ const Value t195277[] = {add(get(q2_88099, NM(78), SITE(129373)), Value(0.4)), add(get(q2_88099, NM(139), SITE(129374)), Value(0.5)), ({ Obj* t195278 = object(6); copyInto(t195278, ({ const Value t195279 = K2_88098; ({ const Value t195280[] = {get(q2_88099, NM(141), SITE(129375))}; invoke(t195279, NM(379), SITE(129376), t195280, uint32_t(1)); }); })); t195278->put(NM(92), TX(7783)); t195278->put(NM(104), Value(1.0)); t195278->put(NM(105), TX(2235)); t195278->put(NM(144), TX(979)); t195278->put(NM(154), get(K2_88098, NM(154), SITE(129377))); Value{t195278}; })}; invoke(t195276, NM(157), SITE(129378), t195277, uint32_t(3)); }); });
{ double e_88107 = 0.0;
for (; (e_88107 < 3.0); (e_88107 = (e_88107 + 1.0))) {
(void)({ const Value t195282 = K2_88098; ({ const Value t195283[] = {Value(({ double t195284 = (num(get(q2_88099, NM(78), SITE(129379))) - 1.4); (t195284 + (e_88107 * 1.2)); })), Value((num(get(q2_88099, NM(139), SITE(129380))) - 0.35)), ({ Obj* t195285 = object(4); copyInto(t195285, ({ const Value t195286 = K2_88098; ({ const Value t195287[] = {({ Value t195288 = add(get(q2_88099, NM(141), SITE(129381)), Value(3.0)); add(t195288, Value(e_88107)); })}; invoke(t195286, NM(379), SITE(129382), t195287, uint32_t(1)); }); })); t195285->put(NM(144), (truthy(big4_88105) ? TX(1224) : TX(70))); t195285->put(NM(756), (truthy(big4_88105) ? TX(1401) : ({ 0.0; undefined; }))); t195285->put(NM(145), Value((truthy(double(i32(e_88107) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t195285}; })}; invoke(t195282, NM(157), SITE(129383), t195283, uint32_t(3)); }); });
} }
return undefined;
}
// alp 108171
Value w14557(const Call& c) { Globals& G = *now_; (void)c;     Value X_88658 = c[0]; Value z_88659 = c[1]; Value base11_88660 = c[2]; Value k_88661 = c[3]; Value sd_88662 = c[4]; 
Value n3_88663 = ({ const Value t196588[] = {sd_88662, k_88661, X_88658, Value(((num(z_88659) * 0.42) + 230.0)), Value(((num(z_88659) * 0.15) + 70.0)), Value(((num(z_88659) * 0.05) + 22.0))}; call(G.N34_3631, undefined, t196588, uint32_t(6)); }); double off3_88664 = Jmax(0.0, (num(z_88659) - 38.0)); Value open11_88665 = ({ const Value t196589[] = {z_88659, Value(function(w14558, "", 1, {sd_88662, X_88658}, 2))}; call(G.softly2_3646, undefined, t196589, uint32_t(2)); }); Value r_88666 = ({ const Value t196590[] = {sd_88662, add(k_88661, Value(100.0)), X_88658, Value(((num(z_88659) * 0.24) + 420.0))}; call(G.ribs2_3633, undefined, t196590, uint32_t(4)); });
if (less(z_88659, Value(60.0), 0)) {
return Value((num(base11_88660) - ((off3_88664 * 0.3) * num(open11_88665))));
}
Value hill2_88667 = add(base11_88660, Value(((Jmin(off3_88664, 1000.0) * 0.5) * ({ double t196591 = (0.45 + (0.8 * num(r_88666))); (t196591 + (0.3 * num(n3_88663))); })))); double out10_88668 = (less(z_88659, Value(1500.0), 0) ? (num(base11_88660) - (Jmin((off3_88664 * 0.5), 260.0) * (0.8 + (0.4 * num(n3_88663))))) : ({ double t196594 = ({ double t196593 = ({ double t196592 = (num(base11_88660) - 260.0); (t196592 + (640.0 * num(r_88666))); }); (t196593 + (less(z_88659, Value(5000.0), 1) ? (260.0 * num(r_88666)) : 0.0)); }); (t196594 + (less(z_88659, Value(12000.0), 1) ? (500.0 * num(r_88666)) : 0.0)); }));
return Value(Jmax(1.0, num(({ const Value t196595[] = {hill2_88667, Value(out10_88668), open11_88665}; call(G.mix3_261, undefined, t196595, uint32_t(3)); }))));
}
// species 108532
Value w14569(const Call& c) { (void)c;     Value r_88682 = c[0]; 
return (less(r_88682, Value(0.74), 0) ? listed({TX(2386), Value(5.0), Value(12.0)}) : (less(r_88682, Value(0.88), 0) ? listed({TX(2393), Value(5.0), Value(9.0)}) : listed({TX(8983), Value(5.0), Value(9.0)})));
}
// clip 109372
Value w14648(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value on13_89037 = c[0]; 
for (Walk t197326(({ Arr* t197327 = array(2); t197327->push(get(self, NM(122), SITE(130602))); spread(t197327, ({ const Value t197331 = ({ Value t197329; t197329 = ({ const Value t197330 = get(self, NM(2750), SITE(130603)); if (t197330.none()) goto L197328; invoke(t197330, NM(1374), SITE(130604), nullptr, uint32_t(0)); }); L197328: t197329; }); truthy(t197331) ? t197331 : Value(array()); })); Value{t197327}; })); t197326.next();) { Value c2_89038 = t197326.now();
if (truthy(on13_89037)) {
(void)({ const Value t197332 = Value(function(w14649, "", 0, {}, 2)); set(c2_89038, NM(317), t197332, SITE(130605)); t197332; });
} else {
(void)eraseName(c2_89038, NM(317));
}
}
return undefined;
}
// cross3 109636
Value w14677(const Call& c) { Globals& G = *now_; (void)c;     Value w_89141 = c[0]; Value i_89142 = c[1]; Value W9_89143 = c[2]; Value n3_89144 = c[3]; Value asia2_89145 = c[4]; Value k_89146 = c[5]; 
return Value((num(add(i_89142, Value(({ double t197522 = (truthy(asia2_89145) ? 0.22 : 0.1); (t197522 * num(({ const Value t197521[] = {get(w_89141, NM(137), SITE(130788)), Value((truthy(asia2_89145) ? 1409.0 : 3409.0)), add(i_89142, k_89146), n3_89144}; call(G.hash_264, undefined, t197521, uint32_t(4)); }))); })))) * num(W9_89143)));
}
// dim5 110778
Value w14716(const Call& c) { (void)c;     Value c2_89268 = c[0]; Value k_89269 = c[1]; 
return listed({Value((num(element(c2_89268, 0.0)) * num(k_89269))), Value((num(element(c2_89268, 1.0)) * num(k_89269))), Value((num(element(c2_89268, 2.0)) * num(k_89269)))});
}
// styleOf 111965
Value w14844(const Call& c) { Globals& G = *now_; (void)c;     Value w_90123 = c[0]; Value t_90124 = c[1]; 
Value id_90125 = get(get(w_90123, NM(79), SITE(131564)), NM(50), SITE(131565)); bool big4_90126 = less(get(({ const Value t198858 = w_90123; ({ const Value t198859[] = {get(t_90124, NM(78), SITE(131566))}; invoke(t198858, NM(147), SITE(131567), t198859, uint32_t(1)); }); }), NM(544), SITE(131568)), Value(0.5), 1);
return (equal(id_90125, TX(146)) ? get(G.BUILD3_3850, NM(1388), SITE(131569)) : (equal(id_90125, TX(35)) ? get(G.BUILD3_3850, NM(3343), SITE(131570)) : (equal(id_90125, TX(62)) ? get(G.BUILD3_3850, NM(3033), SITE(131571)) : (equal(id_90125, TX(79)) ? get(G.BUILD3_3850, NM(3344), SITE(131572)) : (big4_90126 ? get(G.BUILD3_3850, NM(3344), SITE(131573)) : (equal(id_90125, TX(43)) ? (less(({ const Value t198860[] = {get(w_90123, NM(137), SITE(131576)), Value(1210.0), Value(double(i32(num(get(t_90124, NM(78), SITE(131577)))) | i32(0.0)))}; call(G.hash_264, undefined, t198860, uint32_t(3)); }), Value(0.72), 0) ? get(G.BUILD3_3850, NM(3246), SITE(131574)) : get(G.BUILD3_3850, NM(3344), SITE(131575))) : (less(({ const Value t198861[] = {get(w_90123, NM(137), SITE(131580)), Value(1210.0), Value(double(i32(num(get(t_90124, NM(78), SITE(131581)))) | i32(0.0)))}; call(G.hash_264, undefined, t198861, uint32_t(3)); }), Value(0.6), 0) ? get(G.BUILD3_3850, NM(2835), SITE(131578)) : get(G.BUILD3_3850, NM(3344), SITE(131579)))))))));
}
// function 113230
Value w14895(const Call& c) { Globals& G = *now_; (void)c;     Value c2_90294 = c[0]; Value p_90295 = c[1]; 
double w_90296 = (0.75 + (0.5 * num(({ const Value t199118[] = {p_90295, Value(1.0), Value(31.0)}; call(G.hash_264, undefined, t199118, uint32_t(3)); })))); Value P15_90298 = listed({listed({Value((-w_90296)), Value(0.0)}), listed({Value((((-w_90296) * 0.92) * f14896(1.0, p_90295))), Value((0.42 * f14896(2.0, p_90295)))}), listed({Value(((-w_90296) * 0.45)), Value((0.86 * f14896(3.0, p_90295)))}), listed({Value((w_90296 * 0.25)), Value(0.98)}), listed({Value((w_90296 * 0.82)), Value((0.62 * f14896(4.0, p_90295)))}), listed({Value(w_90296), Value(0.16)}), listed({Value((w_90296 * 0.94)), Value(0.0)})});
(void)({ const Value t199119 = c2_90294; invoke(t199119, NM(180), SITE(131765), nullptr, uint32_t(0)); });
(void)({ const Value t199120 = P15_90298; ({ const Value t199121[] = {Value(function(w14897, "", 2, {c2_90294}, 2))}; invoke(t199120, NM(21), SITE(131766), t199121, uint32_t(1)); }); });
(void)({ const Value t199122 = c2_90294; invoke(t199122, NM(185), SITE(131767), nullptr, uint32_t(0)); });
(void)({ const Value t199123 = TX(9160); set(c2_90294, NM(27), t199123, SITE(131768)); t199123; });
(void)({ const Value t199124 = c2_90294; invoke(t199124, NM(182), SITE(131769), nullptr, uint32_t(0)); });
(void)({ const Value t199125 = c2_90294; invoke(t199125, NM(180), SITE(131770), nullptr, uint32_t(0)); });
(void)({ const Value t199126 = c2_90294; ({ Arr* t199127 = array(1); spread(t199127, element(P15_90298, 1.0)); const Value t199127r = invoke(t199126, NM(187), SITE(131771), t199127->a, uint32_t(t199127->n)); keep(t199127); t199127r; }); });
(void)({ const Value t199128 = c2_90294; ({ Arr* t199129 = array(1); spread(t199129, element(P15_90298, 2.0)); const Value t199129r = invoke(t199128, NM(186), SITE(131772), t199129->a, uint32_t(t199129->n)); keep(t199129); t199129r; }); });
(void)({ const Value t199130 = c2_90294; ({ Arr* t199131 = array(1); spread(t199131, element(P15_90298, 3.0)); const Value t199131r = invoke(t199130, NM(186), SITE(131773), t199131->a, uint32_t(t199131->n)); keep(t199131); t199131r; }); });
(void)({ const Value t199132 = c2_90294; ({ Arr* t199133 = array(1); spread(t199133, element(P15_90298, 4.0)); const Value t199133r = invoke(t199132, NM(186), SITE(131774), t199133->a, uint32_t(t199133->n)); keep(t199133); t199133r; }); });
(void)({ const Value t199134 = c2_90294; ({ const Value t199135[] = {Value((w_90296 * 0.3)), Value(0.62)}; invoke(t199134, NM(186), SITE(131775), t199135, uint32_t(2)); }); });
(void)({ const Value t199136 = c2_90294; ({ const Value t199137[] = {Value(((-w_90296) * 0.3)), Value(0.56)}; invoke(t199136, NM(186), SITE(131776), t199137, uint32_t(2)); }); });
(void)({ const Value t199138 = c2_90294; invoke(t199138, NM(185), SITE(131777), nullptr, uint32_t(0)); });
(void)({ const Value t199139 = TX(9161); set(c2_90294, NM(27), t199139, SITE(131778)); t199139; });
(void)({ const Value t199140 = c2_90294; invoke(t199140, NM(182), SITE(131779), nullptr, uint32_t(0)); });
(void)({ const Value t199141 = c2_90294; invoke(t199141, NM(180), SITE(131780), nullptr, uint32_t(0)); });
(void)({ const Value t199142 = c2_90294; ({ const Value t199143[] = {Value((w_90296 * 0.3)), Value(0.62)}; invoke(t199142, NM(187), SITE(131781), t199143, uint32_t(2)); }); });
(void)({ const Value t199144 = c2_90294; ({ Arr* t199145 = array(1); spread(t199145, element(P15_90298, 4.0)); const Value t199145r = invoke(t199144, NM(186), SITE(131782), t199145->a, uint32_t(t199145->n)); keep(t199145); t199145r; }); });
(void)({ const Value t199146 = c2_90294; ({ Arr* t199147 = array(1); spread(t199147, element(P15_90298, 5.0)); const Value t199147r = invoke(t199146, NM(186), SITE(131783), t199147->a, uint32_t(t199147->n)); keep(t199147); t199147r; }); });
(void)({ const Value t199148 = c2_90294; ({ Arr* t199149 = array(1); spread(t199149, element(P15_90298, 6.0)); const Value t199149r = invoke(t199148, NM(186), SITE(131784), t199149->a, uint32_t(t199149->n)); keep(t199149); t199149r; }); });
(void)({ const Value t199150 = c2_90294; ({ const Value t199151[] = {Value((w_90296 * 0.4)), Value(0.0)}; invoke(t199150, NM(186), SITE(131785), t199151, uint32_t(2)); }); });
(void)({ const Value t199152 = c2_90294; invoke(t199152, NM(185), SITE(131786), nullptr, uint32_t(0)); });
(void)({ const Value t199153 = TX(9162); set(c2_90294, NM(27), t199153, SITE(131787)); t199153; });
(void)({ const Value t199154 = c2_90294; invoke(t199154, NM(182), SITE(131788), nullptr, uint32_t(0)); });
return undefined;
}
// free4 113334
bool f14907(Value s2_90369, Value tun_90353, Value bri_90354) { 
return (!truthy(({ const Value t199388 = tun_90353; ({ const Value t199389[] = {Value(function(w14908, "", 1, {s2_90369}, 2))}; invoke(t199388, NM(56), SITE(131955), t199389, uint32_t(1)); }); })) && !truthy(({ const Value t199390 = bri_90354; ({ const Value t199391[] = {Value(function(w14909, "", 1, {s2_90369}, 2))}; invoke(t199390, NM(56), SITE(131956), t199391, uint32_t(1)); }); })));
}
// constructor 113456
Value w14924(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_90472 = c[0]; Value w_90473 = c[1]; Value st6_90474 = c[2]; 
(void)({ const Value t199453 = gl_90472; set(self, NM(339), t199453, SITE(132019)); t199453; });
(void)({ const Value t199454 = w_90473; set(self, NM(4), t199454, SITE(132020)); t199454; });
(void)({ const Value t199455 = st6_90474; set(self, NM(152), t199455, SITE(132021)); t199455; });
(void)({ const Value t199456 = construct(global(NM(439), SITE(132022)), nullptr, uint32_t(0)); set(self, NM(2750), t199456, SITE(132023)); t199456; });
(void)({ const Value t199461 = ({ const Value t199459 = ({ const Value t199457 = global(NM(5), SITE(132024)); ({ const Value t199458[] = {TX(19)}; invoke(t199457, NM(41), SITE(132025), t199458, uint32_t(1)); }); }); ({ const Value t199460[] = {TX(20), made(SHAPE(87), {Value(true)})}; invoke(t199459, NM(43), SITE(132026), t199460, uint32_t(2)); }); }); set(self, NM(160), t199461, SITE(132027)); t199461; });
(void)({ const Value t199466 = ({ const Value t199464 = ({ const Value t199462 = global(NM(5), SITE(132028)); ({ const Value t199463[] = {TX(19)}; invoke(t199462, NM(41), SITE(132029), t199463, uint32_t(1)); }); }); ({ const Value t199465[] = {TX(20), made(SHAPE(87), {Value(true)})}; invoke(t199464, NM(43), SITE(132030), t199465, uint32_t(2)); }); }); set(self, NM(1791), t199466, SITE(132031)); t199466; });
(void)({ const Value t199467 = null; set(self, NM(3352), t199467, SITE(132032)); t199467; });
return self;
}
// across3 113578
Value f14950(Value s2_90593, Value a2_90594, Value b_90595, Value y02_90596, Value y12_90597, Value col_90598, Value k_90599, Value y2_90600, Value y3_90601, Value F7_90559, Value L5_90550, Value pt_90561, Value cache2_90558, Value sc_90549, Value out10_90551) { if (missing(y2_90600)) y2_90600 = y02_90596; if (missing(y3_90601)) y3_90601 = y12_90597; 
Value f3_90602 = f14945(s2_90593, cache2_90558, sc_90549, out10_90551);
(void)({ const Value t199664 = L5_90550; ({ Arr* t199665 = array(7); t199665->push(f14946(f3_90602, a2_90594, y02_90596, out10_90551)); t199665->push(f14946(f3_90602, b_90595, y2_90600, out10_90551)); t199665->push(f14946(f3_90602, b_90595, y3_90601, out10_90551)); t199665->push(f14946(f3_90602, a2_90594, y12_90597, out10_90551)); t199665->push(col_90598); t199665->push(k_90599); spread(t199665, (equal(k_90599, Value(18.0)) ? Value(array()) : listed({listed({a2_90594, y02_90596}), listed({b_90595, y2_90600}), listed({b_90595, y3_90601}), listed({a2_90594, y12_90597})}))); const Value t199665r = invoke(t199664, NM(1437), SITE(132224), t199665->a, uint32_t(t199665->n)); keep(t199665); t199665r; }); });
return undefined;
}
Value w14950(const Call& c) { (void)c; const Value F7_90559 = c.fn->held_()[0]; const Value L5_90550 = c.fn->held_()[1]; const Value pt_90561 = c.fn->held_()[2]; const Value cache2_90558 = c.fn->held_()[3]; const Value sc_90549 = c.fn->held_()[4]; const Value out10_90551 = c.fn->held_()[5]; return Value(f14950(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8], F7_90559, L5_90550, pt_90561, cache2_90558, sc_90549, out10_90551)); }
// function 113757
Value w14997(const Call& c) { (void)c;   const Value lats_90792 = c.fn->held_()[0]; const Value R5_90801 = c.fn->held_()[1]; const Value l_90790 = c.fn->held_()[2]; const Value h4_90774 = c.fn->held_()[3]; const Value side8_90800 = c.fn->held_()[4]; const Value base11_90788 = c.fn->held_()[5];  Value s2_90805 = c[0]; Value i_90806 = c[1]; 
return ({ const Value t200129 = lats_90792; ({ const Value t200130[] = {Value(function(w14998, "", 2, {R5_90801, i_90806, lats_90792, l_90790, h4_90774, s2_90805, side8_90800, base11_90788}, 2))}; invoke(t200129, NM(16), SITE(132416), t200130, uint32_t(1)); }); });
}
// function 114049
Value w15062(const Call& c) { (void)c;   Box* s2_91230 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value e_91232 = c[0]; 
return Value((({ Value t200573 = s2_91230->v; less(t200573, Value((num(get(e_91232, NM(126), SITE(132639))) - 2.0)), 1); }) && ({ Value t200574 = s2_91230->v; less(t200574, add(get(e_91232, NM(127), SITE(132640)), Value(2.0)), 0); })));
}
// o 114106
Value w15078(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value Q6_91294 = c.fn->held_()[0]; const Value z_91296 = c.fn->held_()[1];  Value f3_91310 = c[0]; 
return ({ const Value t200700 = self; ({ const Value t200701[] = {get(Q6_91294, NM(115), SITE(132751)), f3_91310, z_91296}; invoke(t200700, NM(437), SITE(132752), t200701, uint32_t(3)); }); });
}
// function 114111
Value w15086(const Call& c) { (void)c;   const Value o_91305 = c.fn->held_()[0]; const double e_91309 = num(c.fn->held_()[1]);  Value f3_91320 = c[0]; 
return add(({ const Value t200708[] = {f3_91320}; call(o_91305, undefined, t200708, uint32_t(1)); }), Value(e_91309));
}
// avenue 114156
Value w15109(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// P15 114606
Value f15186(Value f3_91799, Value o_91800, Value u_91801, Value out10_91786) { 
return listed({({ Value t201416 = get(f3_91799, NM(7), SITE(133417)); add(t201416, Value((num(get(f3_91799, NM(160), SITE(133418))) * num(o_91800)))); }), add(Value(({ Value t201417 = get(f3_91799, NM(221), SITE(133419)); (num(t201417) - num(get(out10_91786, NM(8), SITE(133420)))); })), u_91801), ({ Value t201418 = get(f3_91799, NM(139), SITE(133421)); add(t201418, Value((num(get(f3_91799, NM(146), SITE(133422))) * num(o_91800)))); })});
}
// far4 114684
Value w15202(const Call& c) { Globals& G = *now_; (void)c;     Value a2_91892 = c[0]; Value b_91893 = c[1]; 
return (truthy(({ const Value t201483 = a2_91892; !truthy(t201483) ? t201483 : b_91893; })) ? ({ Value t201482 = ({ Value t201479 = ({ const Value t201475[] = {Value(({ Value t201476 = element(a2_91892, 0.0); (num(t201476) - num(element(b_91893, 0.0))); }))}; call(G.abs10_3952, undefined, t201475, uint32_t(1)); }); add(t201479, ({ const Value t201477[] = {Value(({ Value t201478 = element(a2_91892, 1.0); (num(t201478) - num(element(b_91893, 1.0))); }))}; call(G.abs10_3952, undefined, t201477, uint32_t(1)); })); }); add(t201482, ({ const Value t201480[] = {Value(({ Value t201481 = element(a2_91892, 2.0); (num(t201481) - num(element(b_91893, 2.0))); }))}; call(G.abs10_3952, undefined, t201480, uint32_t(1)); })); }) : Value(60.0));
}
// key2 115738
Value w15234(const Call& c) { (void)c;     Value q2_92014 = c[0]; 
return ({ const Value t201715 = ({ const Value t201713 = listed({get(q2_92014, NM(255), SITE(133629)), get(q2_92014, NM(257), SITE(133630)), get(q2_92014, NM(256), SITE(133631)), get(q2_92014, NM(258), SITE(133632))}); ({ const Value t201714[] = {Value(function(w15235, "", 1, {}, 2))}; invoke(t201713, NM(16), SITE(133633), t201714, uint32_t(1)); }); }); invoke(t201715, NM(17), SITE(133634), nullptr, uint32_t(0)); });
}
// mix8 116092
Value w15267(const Call& c) { (void)c;     Value a2_92039 = c[0]; Value b_92040 = c[1]; Value t_92041 = c[2]; 
return add(a2_92039, Value(((num(b_92040) - num(a2_92039)) * num(t_92041))));
}
// rightAt 118305
Value w15372(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_92413 = c[0]; Value z_92414 = c[1]; 
return (truthy(get(self, NM(351), SITE(134412))) ? ({ Value t202763 = get(self, NM(4), SITE(134407)); Value t202764 = get(self, NM(79), SITE(134408)); f1043(t202763, t202764, X_92413, z_92414, get(self, NM(351), SITE(134409))); }) : ({ const Value t202765 = get(self, NM(79), SITE(134410)); ({ const Value t202766[] = {X_92413, z_92414, Value(1.0), Value(function(w15373, "", 0, {X_92413, z_92414, self}, 2))}; invoke(t202765, NM(3397), SITE(134411), t202766, uint32_t(4)); }); }));
}
// line10 118641
Value w15414(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const double n3_92690 = num(c.fn->held_()[0]); const Value j_92686 = c.fn->held_()[1]; const Value v_92687 = c.fn->held_()[2]; const Value side8_92679 = c.fn->held_()[3];  Value q2_92695 = c[0]; Value w0_92696 = c[1]; Value w1_92697 = c[2]; 
Value y02_92698 = element(element(get(q2_92695, NM(203), SITE(134810)), n3_92690), j_92686); Value y12_92699 = ({ Value t203289 = element(get(q2_92695, NM(203), SITE(134811)), n3_92690); element(t203289, add(j_92686, Value(1.0))); });
if ((equal(w0_92696, null) && equal(w1_92697, null))) {
return ({ const Value t203290[] = {y02_92698, y12_92699, v_92687}; call(G.mix3_261, undefined, t203290, uint32_t(3)); });
}
if ((!equal(w0_92696, null) && !equal(w1_92697, null))) {
return null;
}
Value wet7_92700 = ({ const Value t203291 = w0_92696; !t203291.none() ? t203291 : w1_92697; }); Value dry6_92701 = (equal(w0_92696, null) ? y02_92698 : y12_92699); Value p2_92702 = get(q2_92695, NM(254), SITE(134812)); Value e_92703 = (less(side8_92679, Value(0.0), 0) ? get(p2_92702, NM(1764), SITE(134813)) : get(p2_92702, NM(1765), SITE(134814))); Value z_92704 = ({ Value t203297 = ({ const Value t203292 = self; ({ const Value t203293[] = {p2_92702, Value((num(side8_92679) * num(add(e_92703, element(get(q2_92695, NM(1035), SITE(134815)), j_92686)))))}; invoke(t203292, NM(1772), SITE(134816), t203293, uint32_t(2)); }); }); add(t203297, ({ const Value t203294 = self; ({ const Value t203295[] = {p2_92702, Value((num(side8_92679) * num(add(e_92703, ({ Value t203296 = get(q2_92695, NM(1035), SITE(134817)); element(t203296, add(j_92686, Value(1.0))); })))))}; invoke(t203294, NM(1772), SITE(134818), t203295, uint32_t(2)); }); })); }); Value at18_92705 = ({ const Value t203298[] = {get(get(self, NM(4), SITE(134819)), NM(137), SITE(134820)), Value((2.0 * num(get(q2_92695, NM(78), SITE(134821))))), z_92704, Value((num(dry6_92701) - num(wet7_92700)))}; call(G.edgeOf3_3767, undefined, t203298, uint32_t(4)); }); Value t_92706 = (equal(w0_92696, null) ? Value((1.0 - num(v_92687))) : v_92687);
return (less(t_92706, at18_92705, 2) ? null : ({ const Value t203299[] = {wet7_92700, dry6_92701, Value(({ double t203300 = (num(t_92706) - num(at18_92705)); (t203300 / (1.0 - num(at18_92705))); }))}; call(G.mix3_261, undefined, t203299, uint32_t(3)); }));
}
// inBri 118851
Value f15447(double s2_92950, Value bri_92924) { 
return ({ const Value t204089 = bri_92924; ({ const Value t204090[] = {Value(function(w15448, "", 1, {Value(s2_92950)}, 2))}; invoke(t204089, NM(381), SITE(135493), t204090, uint32_t(1)); }); });
}
// back 119448
Value w15554(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_93442 = c[0]; Value m3_93443 = c[1]; 
return ({ Obj* t204815 = object(3); copyInto(t204815, p_93442); t204815->put(NM(7), Value(({ Value t204816 = get(p_93442, NM(7), SITE(136132)); (num(t204816) - (num(get(p_93442, NM(146), SITE(136133))) * num(m3_93443))); }))); t204815->put(NM(139), ({ Value t204817 = get(p_93442, NM(139), SITE(136134)); add(t204817, Value((num(get(p_93442, NM(160), SITE(136135))) * num(m3_93443)))); })); Value{t204815}; });
}
// quad2 120173
Value f15661(Value a2_94160, Value b_94161, Value d_94162, Value e_94163, double k_94164, Value L5_94133, Value pt_94142, Value C7_94139, Value W9_94143) { 
return ({ const Value t206290 = L5_94133; ({ const Value t206291[] = {({ Arr* t206292 = array(1); spread(t206292, a2_94160); const Value t206292r = call(pt_94142, undefined, t206292->a, uint32_t(t206292->n)); keep(t206292); t206292r; }), ({ Arr* t206293 = array(1); spread(t206293, b_94161); const Value t206293r = call(pt_94142, undefined, t206293->a, uint32_t(t206293->n)); keep(t206293); t206293r; }), ({ Arr* t206294 = array(1); spread(t206294, d_94162); const Value t206294r = call(pt_94142, undefined, t206294->a, uint32_t(t206294->n)); keep(t206294); t206294r; }), ({ Arr* t206295 = array(1); spread(t206295, e_94163); const Value t206295r = call(pt_94142, undefined, t206295->a, uint32_t(t206295->n)); keep(t206295); t206295r; }), ({ const Value t206296 = C7_94139; ({ const Value t206297[] = {Value(function(w15662, "", 1, {Value(k_94164)}, 2))}; invoke(t206296, NM(16), SITE(137767), t206297, uint32_t(1)); }); }), Value(0.0), ({ Arr* t206298 = array(1); spread(t206298, a2_94160); const Value t206298r = call(W9_94143, undefined, t206298->a, uint32_t(t206298->n)); keep(t206298); t206298r; }), ({ Arr* t206299 = array(1); spread(t206299, b_94161); const Value t206299r = call(W9_94143, undefined, t206299->a, uint32_t(t206299->n)); keep(t206299); t206299r; }), ({ Arr* t206300 = array(1); spread(t206300, d_94162); const Value t206300r = call(W9_94143, undefined, t206300->a, uint32_t(t206300->n)); keep(t206300); t206300r; }), ({ Arr* t206301 = array(1); spread(t206301, e_94163); const Value t206301r = call(W9_94143, undefined, t206301->a, uint32_t(t206301->n)); keep(t206301); t206301r; })}; invoke(t206290, NM(1437), SITE(137768), t206291, uint32_t(10)); }); });
}
// u 120265
Value f15674(double m3_94285, Value c2_94273) { Globals& G = *now_; 
return ({ const Value t206488[] = {Value(({ double t206490 = (m3_94285 - num(get(c2_94273, NM(255), SITE(137921)))); (t206490 / ({ Value t206489 = get(c2_94273, NM(256), SITE(137922)); (num(t206489) - num(get(c2_94273, NM(255), SITE(137923)))); })); })), Value(0.0), Value(1.0)}; call(G.clamp4_260, undefined, t206488, uint32_t(3)); });
}
// step 120787
Value w15718(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st6_94543 = c[0]; Value a2_94544 = c[1]; Value dt_94545 = c[2]; 
(void)({ const Value t207245 = a2_94544; set(self, NM(122), t207245, SITE(138744)); t207245; });
(void)({ const bool t207246 = less(get(st6_94543, NM(1256), SITE(138745)), Value(0.0), 1); set(self, NM(1256), Value(t207246), SITE(138746)); t207246; });
(void)({ const Value t207247 = self; ({ const Value t207248[] = {get(st6_94543, NM(78), SITE(138747)), a2_94544, dt_94545}; invoke(t207247, NM(1976), SITE(138748), t207248, uint32_t(3)); }); });
Value p_94546 = element(get(self, NM(164), SITE(138749)), 0.0); double far8_94547 = (truthy(p_94546) ? std::fabs(num(({ const Value t207249[] = {Value((num(a2_94544) - num(get(p_94546, NM(126), SITE(138750)))))}; call(G.wrap_4158, undefined, t207249, uint32_t(1)); }))) : 9.0); double room9_94548 = (truthy(p_94546) ? Jmax(0.12, (({ double t207251 = ({ double t207250 = (num(get(p_94546, NM(957), SITE(138751))) / 2.0); (t207250 / num(get(p_94546, NM(312), SITE(138752)))); }); (t207251 - num(get(self, NM(371), SITE(138753)))); }) * 0.7)) : 0.0);
(void)({ const Value t207252 = self; const Value t207254 = get(t207252, NM(1198), SITE(138754)); const Value t207255 = add(t207254, dt_94545); set(t207252, NM(1198), t207255, SITE(138755)); t207255; });
Value goal_94549 = get(st6_94543, NM(573), SITE(138756));
if ((!equal(goal_94549, ({ 0.0; undefined; })) && !equal(goal_94549, get(self, NM(573), SITE(138757))))) {
(void)({ const bool t207256 = true; set(self, NM(3458), Value(t207256), SITE(138758)); t207256; });
}
if ((equal(goal_94549, ({ 0.0; undefined; })) && ({ Value t207257 = get(self, NM(573), SITE(138759)); !equal(t207257, ({ 0.0; undefined; })); }))) {
(void)({ const Value t207258 = get(st6_94543, NM(153), SITE(138760)); set(self, NM(1201), t207258, SITE(138761)); t207258; });
}
(void)({ const Value t207259 = goal_94549; set(self, NM(573), t207259, SITE(138762)); t207259; });
if (({ Value t207260 = get(self, NM(391), SITE(138763)); !equal(t207260, get(st6_94543, NM(391), SITE(138764))); })) {
{
if ((({ Value t207261 = get(self, NM(391), SITE(138765)); !equal(t207261, ({ 0.0; undefined; })); }) && less(get(st6_94543, NM(391), SITE(138766)), Value(0.0), 1))) {
(void)({ const bool t207262 = true; set(self, NM(237), Value(t207262), SITE(138767)); t207262; });
}
(void)({ const Value t207263 = get(st6_94543, NM(391), SITE(138768)); set(self, NM(391), t207263, SITE(138769)); t207263; });
}
}
bool jump_94550 = (((equal(goal_94549, ({ 0.0; undefined; })) && ({ Value t207264 = get(self, NM(1201), SITE(138770)); !equal(t207264, ({ 0.0; undefined; })); })) && ({ Value t207265 = get(st6_94543, NM(153), SITE(138771)); !equal(t207265, ({ 0.0; undefined; })); })) && ({ double t207269 = std::fabs(({ double t207268 = ({ Value t207266 = get(st6_94543, NM(153), SITE(138772)); (num(t207266) - num(get(self, NM(1201), SITE(138773)))); }); (t207268 - (24.0 * Jround((({ Value t207267 = get(st6_94543, NM(153), SITE(138774)); (num(t207267) - num(get(self, NM(1201), SITE(138775)))); }) / 24.0)))); })); (t207269 > (0.15 + (num(dt_94545) * 0.2))); }));
(void)({ const Value t207270 = get(st6_94543, NM(153), SITE(138776)); set(self, NM(1201), t207270, SITE(138777)); t207270; });
if (jump_94550) {
(void)({ const bool t207271 = true; set(self, NM(3458), Value(t207271), SITE(138778)); t207271; });
}
if (truthy(({ const Value t207272 = get(self, NM(3458), SITE(138779)); !truthy(t207272) ? t207272 : Value(less(get(self, NM(153), SITE(138780)), Value(1.0), 0)); }))) {
(void)({ const double t207273 = Jmin(num(get(self, NM(520), SITE(138781))), 1.0); set(self, NM(520), Value(t207273), SITE(138782)); t207273; });
}
if (less(get(self, NM(153), SITE(138783)), Value(1.0), 0)) {
{
(void)({ const double t207275 = Jmin(1.0, num(({ Value t207274 = get(self, NM(153), SITE(138784)); add(t207274, Value((num(dt_94545) / num(get(self, NM(520), SITE(138785)))))); }))); set(self, NM(153), Value(t207275), SITE(138786)); t207275; });
if (less(get(self, NM(153), SITE(138787)), Value(1.0), 3)) {
{
(void)({ const Value t207276 = listed({element(get(self, NM(164), SITE(138788)), 1.0), null}); set(self, NM(164), t207276, SITE(138789)); t207276; });
}
}
return undefined;
}
}
Value call3_94551 = ({ const Value t207279 = ({ const Value t207277 = get(self, NM(237), SITE(138790)); !truthy(t207277) ? t207277 : p_94546; }); !truthy(t207279) ? t207279 : Value((truthy(get(st6_94543, NM(2144), SITE(138793))) ? ({ Value t207278 = get(st6_94543, NM(578), SITE(138791)); less(t207278, Value((truthy(get(st6_94543, NM(3473), SITE(138792))) ? 0.3 : 0.0)), 1); }) : true)); }); Value soon2_94552 = ({ const Value t207281 = p_94546; !truthy(t207281) ? t207281 : ({ const Value t207280 = get(self, NM(3458), SITE(138794)); truthy(t207280) ? t207280 : Value((far8_94547 > room9_94548)); }); }); Value late3_94553 = ({ const Value t207287 = ({ const Value t207285 = ({ const Value t207283 = p_94546; !truthy(t207283) ? t207283 : Value(({ Value t207282 = get(st6_94543, NM(153), SITE(138795)); !equal(t207282, ({ 0.0; undefined; })); })); }); !truthy(t207285) ? t207285 : Value(({ Value t207284 = get(self, NM(1200), SITE(138796)); !equal(t207284, ({ 0.0; undefined; })); })); }); !truthy(t207287) ? t207287 : Value((std::fabs((Jmod((({ Value t207286 = get(st6_94543, NM(153), SITE(138797)); (num(t207286) - num(get(self, NM(1200), SITE(138798)))); }) + 36.0), 24.0) - 12.0)) > 0.3)); }); Value swift_94554 = ({ const Value t207294 = ({ const Value t207291 = ({ const Value t207289 = ({ const Value t207288 = p_94546; !truthy(t207288) ? t207288 : Value(!truthy(get(st6_94543, NM(2144), SITE(138799)))); }); !truthy(t207289) ? t207289 : Value(less(get(self, NM(2481), SITE(138800)), Value(4.0), 1)); }); !truthy(t207291) ? t207291 : Value(({ Value t207290 = get(st6_94543, NM(207), SITE(138801)); !equal(t207290, ({ 0.0; undefined; })); })); }); !truthy(t207294) ? t207294 : Value((std::fabs(({ Value t207293 = get(st6_94543, NM(207), SITE(138802)); (num(t207293) - num(({ const Value t207292 = get(self, NM(207), SITE(138803)); !t207292.none() ? t207292 : get(st6_94543, NM(207), SITE(138804)); }))); })) > 0.2)); }); double way4_94555 = std::fabs(({ Value t207296 = get(st6_94543, NM(78), SITE(138805)); (num(t207296) - num(({ const Value t207295 = get(self, NM(78), SITE(138806)); !t207295.none() ? t207295 : get(st6_94543, NM(78), SITE(138807)); }))); })); bool on13_94556 = (({ Value t207297 = get(self, NM(1198), SITE(138808)); less(t207297, Value((less(get(st6_94543, NM(1256), SITE(138809)), Value(0.0), 1) ? G.SOON3_4161 : G.GO2_4159)), 1); }) || ((way4_94555 > G.WAY4_4160) && ({ Value t207298 = get(self, NM(2481), SITE(138810)); less(t207298, Value(G.SOON3_4161), 1); })));
(void)({ const Value t207300 = add(({ const Value t207299 = get(self, NM(2481), SITE(138811)); !t207299.none() ? t207299 : Value(0.0); }), dt_94545); set(self, NM(2481), t207300, SITE(138812)); t207300; });
if (truthy(({ const bool t207306 = !truthy(get(self, NM(2892), SITE(138813))); !t207306 ? Value(t207306) : ({ const Value t207305 = ({ const Value t207304 = ({ const Value t207303 = ({ const Value t207302 = ({ const bool t207301 = !truthy(p_94546); t207301 ? Value(t207301) : soon2_94552; }); truthy(t207302) ? t207302 : call3_94551; }); truthy(t207303) ? t207303 : swift_94554; }); truthy(t207304) ? t207304 : late3_94553; }); truthy(t207305) ? t207305 : Value(on13_94556); }); }))) {
{
(void)({ const Value t207307 = get(st6_94543, NM(207), SITE(138814)); set(self, NM(207), t207307, SITE(138815)); t207307; });
(void)({ const Value t207309 = ({ const Value t207308 = goal_94549; !t207308.none() ? t207308 : get(st6_94543, NM(153), SITE(138816)); }); set(self, NM(1200), t207309, SITE(138817)); t207309; });
(void)({ const Value t207310 = goal_94549; set(self, NM(1929), t207310, SITE(138818)); t207310; });
if (truthy(call3_94551)) {
(void)({ const bool t207311 = false; set(self, NM(237), Value(t207311), SITE(138819)); t207311; });
}
double pace5_94557 = (way4_94555 / Jmax(0.1, num(get(self, NM(2481), SITE(138820)))));
(void)({ const double t207313 = (truthy(soon2_94552) ? 1.2 : (truthy(call3_94551) ? 4.5 : (truthy(late3_94553) ? 2.5 : (truthy(swift_94554) ? 4.0 : ({ double t207312 = (G.SOON3_4161 - 0.5); Jmax(t207312, Jmin(14.0, (G.WAY4_4160 / Jmax(1.0, pace5_94557)))); }))))); set(self, NM(520), Value(t207313), SITE(138821)); t207313; });
(void)({ const double t207314 = 0.0; set(self, NM(2481), Value(t207314), SITE(138822)); t207314; });
(void)({ const Value t207315 = get(st6_94543, NM(78), SITE(138823)); set(self, NM(78), t207315, SITE(138824)); t207315; });
(void)({ const double t207320 = ({ const Value t207316 = self; const Value t207318 = get(t207316, NM(146), SITE(138825)); const double t207319 = (num(t207318) + 1.0); set(t207316, NM(146), Value(t207319), SITE(138826)); t207319; }); set(self, NM(2892), Value(t207320), SITE(138827)); t207320; });
(void)({ const bool t207321 = false; set(self, NM(3458), Value(t207321), SITE(138828)); t207321; });
Value k_94558 = ({ const Value t207323 = ({ const bool t207322 = !truthy(p_94546); !t207322 ? Value(t207322) : get(self, NM(1400), SITE(138829)); }); set(self, NM(3468), t207323, SITE(138830)); t207323; });
(void)({ const Value t207324 = self; ({ const Value t207325[] = {made(SHAPE(2249), {get(self, NM(2892), SITE(138831)), a2_94544, (truthy(k_94558) ? Value(double(i32(num(get(self, NM(957), SITE(138832)))) >> (u32(1.0) & 31))) : get(self, NM(957), SITE(138833))), (truthy(k_94558) ? Value(double(i32(num(get(self, NM(221), SITE(138834)))) >> (u32(1.0) & 31))) : get(self, NM(221), SITE(138835))), (truthy(k_94558) ? Value(({ double t207327 = ({ Value t207326 = get(self, NM(312), SITE(138836)); (num(t207326) * double(i32(num(get(self, NM(957), SITE(138837)))) >> (u32(1.0) & 31))); }); (t207327 / num(get(self, NM(957), SITE(138838)))); })) : get(self, NM(312), SITE(138839))), get(self, NM(1354), SITE(138840)), ({ const Value t207333 = ({ Arr* t207328 = array(1); spread(t207328, ({ const Value t207332 = ({ Value t207330; t207330 = ({ const Value t207331 = get(self, NM(3457), SITE(138841)); if (t207331.none()) goto L207329; invoke(t207331, NM(1374), SITE(138842), nullptr, uint32_t(0)); }); L207329: t207330; }); truthy(t207332) ? t207332 : Value(array()); })); Value{t207328}; }); ({ const Value t207334[] = {Value(function(w15719, "", 1, {}, 2))}; invoke(t207333, NM(510), SITE(138843), t207334, uint32_t(1)); }); }), Value(!!truthy(get(st6_94543, NM(2144), SITE(138844)))), (equal(goal_94549, ({ 0.0; undefined; })) ? st6_94543 : ({ Obj* t207335 = object(2); copyInto(t207335, st6_94543); t207335->put(NM(153), goal_94549); Value{t207335}; }))})}; invoke(t207324, NM(556), SITE(138845), t207325, uint32_t(1)); }); });
(void)({ const bool t207336 = false; set(self, NM(1354), Value(t207336), SITE(138846)); t207336; });
}
}
return undefined;
}
// roof4 122484
Value w15798(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94921 = c[0]; Value x02_94922 = c[1]; Value x12_94923 = c[2]; Value y_94924 = c[3]; Value w_94925 = c[4]; Value up6_94926 = c[5]; Value k_94927 = c[6]; Value drop4_94928 = c[7]; Value k2_94929 = c[8]; 
double N9_94930 = 6.0; Value l_94932 = ({ const Value t207873 = global(NM(175), SITE(139219)); ({ const Value t207874[] = {made(SHAPE(12), {Value((N9_94930 + 1.0))}), Value(function(w15800, "", 2, {Value(N9_94930), w_94925, y_94924, up6_94926}, 2))}; invoke(t207873, NM(131), SITE(139220), t207874, uint32_t(2)); }); }); double mid5_94933 = (num(add(x02_94922, x12_94923)) / 2.0); double rise_94934 = 3.0;
(void)({ const Value t207875[] = {K2_94921, listed({listed({x02_94922, l_94932}), listed({Value(mid5_94933), ({ const Value t207876 = l_94932; ({ const Value t207877[] = {Value(function(w15801, "", 1, {Value(rise_94934)}, 2))}; invoke(t207876, NM(16), SITE(139221), t207877, uint32_t(1)); }); })}), listed({x12_94923, l_94932})}), k_94927, listed({Value(mid5_94933), Value((num(y_94924) - 60.0))})}; call(G.skin3_4214, undefined, t207875, uint32_t(4)); });
(void)({ const Value t207878[] = {Value(function(w15802, "", 1, {K2_94921, x02_94922, y_94924, drop4_94928, w_94925, x12_94923, Value(mid5_94933), Value(rise_94934), k2_94929}, 2))}; call(G.both_4212, undefined, t207878, uint32_t(1)); });
for (Walk t207879(listed({listed({x02_94922, Value((-1.0))}), listed({x12_94923, Value(1.0)})})); t207879.next();) { const Value t207880 = listOf(t207879.now()); Value x_94941 = element(t207880, 0.0); Value n3_94942 = element(t207880, 1.0);
{ double i_94943 = 0.0;
for (; (i_94943 < N9_94930); (i_94943 = (i_94943 + 1.0))) {
(void)({ const Value t207882[] = {K2_94921, listed({listed({x_94941, Value((num(y_94924) - num(drop4_94928))), element(element(l_94932, i_94943), 0.0)}), listed({x_94941, Value((num(y_94924) - num(drop4_94928))), element(element(l_94932, (i_94943 + 1.0)), 0.0)}), listed({x_94941, element(element(l_94932, (i_94943 + 1.0)), 1.0), element(element(l_94932, (i_94943 + 1.0)), 0.0)}), listed({x_94941, element(element(l_94932, i_94943), 1.0), element(element(l_94932, i_94943), 0.0)})}), k2_94929, listed({n3_94942, Value(0.0), Value(0.0)})}; call(G.flat8_4209, undefined, t207882, uint32_t(4)); });
} }
}
return undefined;
}
// function 122558
Value w15813(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_94961 = c.fn->held_()[0];  Value s2_94970 = c[0]; 
(void)({ const Value t207977[] = {K2_94961, Value((-146.0)), Value(38.0), Value((less(s2_94970, Value(0.0), 1) ? 60.0 : (-66.0))), Value((-40.0)), Value(98.0), Value((less(s2_94970, Value(0.0), 1) ? 66.0 : (-60.0))), TX(403)}; call(G.box5_4210, undefined, t207977, uint32_t(8)); });
(void)({ const Value t207978[] = {K2_94961, Value((-145.0)), Value(91.0), Value((less(s2_94970, Value(0.0), 1) ? 66.0 : (-67.0))), Value((-41.0)), Value(96.0), Value((less(s2_94970, Value(0.0), 1) ? 67.0 : (-66.0))), G.GOLD5_4199}; call(G.box5_4210, undefined, t207978, uint32_t(8)); });
return undefined;
}
// pipe2 122849
Value w15854(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95100 = c[0]; Value x_95101 = c[1]; Value y_95102 = c[2]; Value t208307 = c[3]; if (t208307.undef()) t208307 = Value(2.6); Value r_95103 = t208307; 
(void)({ const Value t208308 = P15_95100; ({ const Value t208309[] = {({ const Value t208310[] = {x_95101, y_95102, r_95103}; call(G.ov3_4224, undefined, t208310, uint32_t(3)); }), TX(2672)}; invoke(t208308, NM(202), SITE(139340), t208309, uint32_t(2)); }); });
(void)({ const Value t208311 = P15_95100; ({ const Value t208312[] = {({ const Value t208313[] = {x_95101, y_95102, Value((num(r_95103) * 0.74))}; call(G.ov3_4224, undefined, t208313, uint32_t(3)); }), TX(246)}; invoke(t208311, NM(202), SITE(139341), t208312, uint32_t(2)); }); });
(void)({ const Value t208314 = P15_95100; ({ const Value t208315[] = {({ const Value t208316[] = {x_95101, y_95102, r_95103}; call(G.ov3_4224, undefined, t208316, uint32_t(3)); }), Value(0.3), TX(246), Value(0.7)}; invoke(t208314, NM(204), SITE(139342), t208315, uint32_t(4)); }); });
return undefined;
}
// nose 123828
Value w15924(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95282 = c[0]; 
(void)({ const Value t209176 = P15_95282; ({ const Value t209177[] = {({ const Value t209178[] = {Value(240.0), Value(82.0), Value(276.0), Value(72.0), Value(14.0), Value(0.0), Value(3.0)}; call(G.pan2_4225, undefined, t209178, uint32_t(7)); }), Value(240.0), Value(280.0), listed({listed({Value(0.0), TX(371), Value(0.4)}), listed({Value(0.3), TX(293), Value(0.0)}), listed({Value(1.0), TX(293), Value(0.4)})})}; invoke(t209176, NM(266), SITE(139597), t209177, uint32_t(4)); }); });
(void)({ const Value t209179 = P15_95282; ({ const Value t209180[] = {({ const Value t209181[] = {Value(102.0), Value(66.0), Value(150.0), Value(86.0), Value(8.0), Value(2.0), Value(0.0)}; call(G.pan2_4225, undefined, t209181, uint32_t(7)); }), Value(102.0), Value(150.0), listed({listed({Value(0.0), TX(293), Value(0.1)}), listed({Value(0.5), TX(293), Value(0.45)}), listed({Value(1.0), TX(293), Value(0.1)})})}; invoke(t209179, NM(266), SITE(139598), t209180, uint32_t(4)); }); });
(void)({ const Value t209182[] = {P15_95282, TX(9308), TX(9309)}; call(G.line5_4246, undefined, t209182, uint32_t(3)); });
(void)f5051(P15_95282, listed({Value(154.0), Value(91.0), Value(236.0), Value(82.0), Value(9.0), Value((-1.4)), Value(2.0)}), undefined);
(void)({ const Value t209183[] = {P15_95282, Value(94.0)}; call(G.vanface_4276, undefined, t209183, uint32_t(2)); });
Value d_95283 = ({ const Value t209184[] = {Value(76.0), Value(50.0), Value(100.0), Value(56.0), Value(5.0), Value(0.0), Value(0.8)}; call(G.pan2_4225, undefined, t209184, uint32_t(7)); });
(void)({ const Value t209185[] = {P15_95282, d_95283, Value(76.0), Value(100.0)}; call(G.hole2_4248, undefined, t209185, uint32_t(4)); });
(void)({ const Value t209186[] = {P15_95282, Value(78.0), Value(99.0), Value(3.0), Value(49.0), Value(54.0), TX(2656), Value(0.8), Value(1.6)}; call(G.slats_4247, undefined, t209186, uint32_t(9)); });
(void)({ const Value t209187[] = {P15_95282, Value(36.0), Value(72.0), TX(2634), Value(101.0), Value(90.0), Value(1.0)}; call(G.bump2_7766, undefined, t209187, uint32_t(7)); });
(void)({ const Value t209188[] = {P15_95282, ({ const Value t209189[] = {Value(42.0), Value(46.0), Value(51.0), Value(50.0), Value(3.0)}; call(G.pan2_4225, undefined, t209189, uint32_t(5)); }), Value(42.0), Value(51.0)}; call(G.hole2_4248, undefined, t209188, uint32_t(4)); });
(void)({ const Value t209190 = P15_95282; ({ const Value t209191[] = {({ const Value t209192[] = {Value(76.0), Value(52.0), Value(6.4), Value(5.0)}; call(G.ov3_4224, undefined, t209192, uint32_t(4)); }), TX(246)}; invoke(t209190, NM(127), SITE(139599), t209191, uint32_t(2)); }); });
(void)({ const Value t209193[] = {P15_95282, Value(61.0), TX(2650)}; call(G.plate5_7767, undefined, t209193, uint32_t(3)); });
return undefined;
}
// lid 125579
Value w16051(const Call& c) { (void)c;     Value P15_95571 = c[0]; 
for (Walk t211001(listed({listed({Value(128.0), Value(196.0)}), listed({Value(188.0), Value(252.0)}), listed({Value(240.0), Value(296.0)})})); t211001.next();) { const Value t211002 = listOf(t211001.now()); Value a2_95572 = element(t211002, 0.0); Value b_95573 = element(t211002, 1.0);
{
(void)({ const Value t211003 = P15_95571; ({ const Value t211004[] = {glue({TX(9409), add(a2_95572, Value(9.0)), TX(9410), Value((num(a2_95572) - 6.0)), TX(9411), add(a2_95572, Value(20.0)), TX(9412), add(b_95573, Value(3.0))}), Value(6.0), TX(2685), Value(0.85)}; invoke(t211003, NM(204), SITE(140120), t211004, uint32_t(4)); }); });
(void)({ const Value t211005 = P15_95571; ({ const Value t211006[] = {glue({TX(9409), add(a2_95572, Value(6.0)), TX(9410), Value((num(a2_95572) - 9.0)), TX(9411), add(a2_95572, Value(17.0)), TX(9412), b_95573}), Value(1.0), TX(246), Value(0.3)}; invoke(t211005, NM(204), SITE(140121), t211006, uint32_t(4)); }); });
}
}
return undefined;
}
// back 125844
Value w16070(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95630 = c[0]; 
Value e_95631 = ({ const Value t211252[] = {Value(0.0), Value(240.0), Value(100.0), Value(96.0)}; call(G.ov3_4224, undefined, t211252, uint32_t(4)); });
(void)({ const Value t211253 = P15_95630; ({ const Value t211254[] = {e_95631, Value(0.9), TX(2629), Value(0.6)}; invoke(t211253, NM(204), SITE(140203), t211254, uint32_t(4)); }); });
(void)({ const Value t211255 = P15_95630; ({ const Value t211256[] = {e_95631, Value(144.0), Value(336.0), listed({listed({Value(0.0), TX(246), Value(0.28)}), listed({Value(0.4), TX(246), Value(0.0)}), listed({Value(0.7), TX(267), Value(0.08)}), listed({Value(1.0), TX(267), Value(0.34)})})}; invoke(t211255, NM(266), SITE(140204), t211256, uint32_t(4)); }); });
(void)({ const Value t211257 = P15_95630; ({ const Value t211258[] = {({ const Value t211259[] = {Value((-120.0)), Value(196.0), Value(120.0), Value(216.0)}; call(G.bx3_4223, undefined, t211259, uint32_t(4)); }), Value((-120.0)), Value(120.0), listed({listed({Value(0.0), TX(267), Value(0.0)}), listed({Value(0.4), TX(267), Value(0.3)}), listed({Value(1.0), TX(267), Value(0.0)})})}; invoke(t211257, NM(1922), SITE(140205), t211258, uint32_t(4)); }); });
(void)({ const Value t211260[] = {P15_95630, Value(40.0), Value(66.0), Value(116.0), Value(356.0), Value(9.0)}; call(G.rungs_4267, undefined, t211260, uint32_t(6)); });
(void)({ const Value t211261 = P15_95630; ({ const Value t211262[] = {({ const Value t211263[] = {listed({Value((-60.0)), Value(214.0), Value(1.0)}), listed({Value((-40.0)), Value(234.0), Value(1.0)}), listed({Value((-60.0)), Value(254.0), Value(1.0)}), listed({Value((-80.0)), Value(234.0), Value(1.0)})}; call(G.pp_4222, undefined, t211263, uint32_t(4)); }), listed({Value(190.0), Value(50.0), Value(38.0)})}; invoke(t211261, NM(202), SITE(140206), t211262, uint32_t(2)); }); });
(void)({ const Value t211264 = P15_95630; ({ const Value t211265[] = {({ const Value t211266[] = {listed({Value((-60.0)), Value(214.0), Value(1.0)}), listed({Value((-40.0)), Value(234.0), Value(1.0)}), listed({Value((-60.0)), Value(254.0), Value(1.0)}), listed({Value((-80.0)), Value(234.0), Value(1.0)})}; call(G.pp_4222, undefined, t211266, uint32_t(4)); }), Value(1.0), TX(267), Value(0.7)}; invoke(t211264, NM(204), SITE(140207), t211265, uint32_t(4)); }); });
(void)({ const Value t211267 = P15_95630; ({ const Value t211268[] = {({ const Value t211269[] = {Value((-46.0)), Value(122.0), Value(26.0), Value(154.0), Value(3.0)}; call(G.bx3_4223, undefined, t211269, uint32_t(5)); }), TX(2655)}; invoke(t211267, NM(202), SITE(140208), t211268, uint32_t(2)); }); });
(void)({ const Value t211270 = P15_95630; ({ const Value t211271[] = {({ const Value t211272[] = {Value((-46.0)), Value(122.0), Value(26.0), Value(154.0), Value(3.0)}; call(G.bx3_4223, undefined, t211272, uint32_t(5)); }), Value(122.0), Value(154.0), listed({listed({Value(0.0), TX(246), Value(0.4)}), listed({Value(1.0), TX(267), Value(0.15)})})}; invoke(t211270, NM(266), SITE(140209), t211271, uint32_t(4)); }); });
(void)({ const Value t211273 = P15_95630; ({ const Value t211274[] = {({ const Value t211275[] = {Value((-10.0)), Value(138.0), Value(9.0)}; call(G.ov3_4224, undefined, t211275, uint32_t(3)); }), TX(2656)}; invoke(t211273, NM(202), SITE(140210), t211274, uint32_t(2)); }); });
(void)({ const Value t211276 = P15_95630; ({ const Value t211277[] = {({ const Value t211278[] = {Value((-10.0)), Value(138.0), Value(9.0)}; call(G.ov3_4224, undefined, t211278, uint32_t(3)); }), Value(1.2), TX(246), Value(0.6)}; invoke(t211276, NM(204), SITE(140211), t211277, uint32_t(4)); }); });
(void)f5070(P15_95630, Value(112.0), MISSING);
return undefined;
}
// function 127138
Value w16167(const Call& c) { Globals& G = *now_; (void)c;   const Value w_95898 = c.fn->held_()[0]; const Value y_95899 = c.fn->held_()[1]; const Value h4_95900 = c.fn->held_()[2]; const Value P15_95897 = c.fn->held_()[3];   
{ double i_95902 = 0.0;
for (; (i_95902 < 60.0); (i_95902 = (i_95902 + 1.0))) {
{
double x_95903 = (((Jmod((i_95902 * 73.0), 199.0) / 100.0) - 1.0) * num(w_95898)); Value q2_95904 = add(y_95899, Value(((Jmod((i_95902 * 47.0), 97.0) / 97.0) * num(h4_95900)))); double e_95905 = (4.0 + (Jmod(i_95902, 5.0) * 2.2));
(void)({ const Value t212856 = P15_95897; ({ const Value t212857[] = {({ const Value t212858[] = {listed({Value((x_95903 - e_95905)), Value((num(q2_95904) - (e_95905 * 0.5))), Value(1.0)}), listed({Value((x_95903 + (e_95905 * 0.8))), Value((num(q2_95904) - (e_95905 * 0.6))), Value(1.0)}), listed({Value((x_95903 + e_95905)), add(q2_95904, Value((e_95905 * 0.3))), Value(2.0)}), listed({Value(x_95903), add(q2_95904, Value((e_95905 * 0.7))), Value(2.0)}), listed({Value((x_95903 - (e_95905 * 0.9))), add(q2_95904, Value((e_95905 * 0.2))), Value(1.0)})}; call(G.pp_4222, undefined, t212858, uint32_t(5)); }), (truthy(Jmod(i_95902, 3.0)) ? listed({Value(150.0), Value(148.0), Value(141.0)}) : listed({Value(96.0), Value(95.0), Value(92.0)})), Value(0.7)}; invoke(t212856, NM(202), SITE(140779), t212857, uint32_t(3)); }); });
}
} }
return undefined;
}
// back 127484
Value w16198(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95965 = c[0]; 
(void)({ const Value t213234 = P15_95965; ({ const Value t213235[] = {({ const Value t213236[] = {Value((-104.0)), Value(160.0), Value(104.0), Value(296.0), Value(14.0)}; call(G.bx3_4223, undefined, t213236, uint32_t(5)); }), Value(0.8), TX(2629), Value(0.6)}; invoke(t213234, NM(204), SITE(140889), t213235, uint32_t(4)); }); });
(void)({ const Value t213237[] = {P15_95965, ({ const Value t213238[] = {Value((-44.0)), Value(250.0), Value(44.0), Value(286.0), Value(9.0)}; call(G.bx3_4223, undefined, t213238, uint32_t(5)); }), Value(250.0), Value(286.0), Value(2.6)}; call(G.one6_4266, undefined, t213237, uint32_t(5)); });
(void)({ const Value t213239 = P15_95965; ({ const Value t213240[] = {({ const Value t213241[] = {Value((-110.0)), Value(74.0), Value(110.0), Value(120.0), Value(4.0)}; call(G.bx3_4223, undefined, t213241, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t213239, NM(202), SITE(140890), t213240, uint32_t(2)); }); });
(void)({ const Value t213242 = P15_95965; ({ const Value t213243[] = {({ const Value t213244[] = {Value(0.0), Value(126.0), Value(50.0), Value(11.0)}; call(G.ov3_4224, undefined, t213244, uint32_t(4)); }), TX(2656)}; invoke(t213242, NM(202), SITE(140891), t213243, uint32_t(2)); }); });
(void)({ const Value t213245 = P15_95965; ({ const Value t213246[] = {({ const Value t213247[] = {Value(0.0), Value(126.0), Value(50.0), Value(11.0)}; call(G.ov3_4224, undefined, t213247, uint32_t(4)); }), Value(115.0), Value(137.0), listed({listed({Value(0.0), TX(246), Value(0.4)}), listed({Value(1.0), TX(267), Value(0.1)})})}; invoke(t213245, NM(266), SITE(140892), t213246, uint32_t(4)); }); });
(void)({ const Value t213248 = P15_95965; ({ const Value t213249[] = {({ const Value t213250[] = {Value((-7.0)), Value(112.0), Value(7.0), Value(131.0)}; call(G.bx3_4223, undefined, t213250, uint32_t(4)); }), TX(246)}; invoke(t213248, NM(202), SITE(140893), t213249, uint32_t(2)); }); });
(void)({ const Value t213251[] = {P15_95965, Value((-88.0)), Value((-56.0)), Value(176.0), Value(236.0), Value(7.0)}; call(G.vents2_4286, undefined, t213251, uint32_t(6)); });
(void)({ const Value t213252[] = {P15_95965, Value(56.0), Value(88.0), Value(176.0), Value(236.0), Value(7.0)}; call(G.vents2_4286, undefined, t213252, uint32_t(6)); });
(void)({ const Value t213253[] = {P15_95965, Value((-124.0)), Value(74.0), Value(124.0), Value(110.0)}; call(G.dust_4347, undefined, t213253, uint32_t(5)); });
(void)({ const Value t213254[] = {P15_95965, Value(108.0), Value(82.0)}; call(G.moontail_4345, undefined, t213254, uint32_t(3)); });
return undefined;
}
// q2 128660
Value f16258(Value t_96256, Value k_96254) { Globals& G = *now_; 
return ({ const Value t215512[] = {({ const Value t215517 = ({ const Value t215515 = ({ const Value t215513 = t_96256; ({ const Value t215514[] = {TX(235)}; invoke(t215513, NM(20), SITE(141657), t215514, uint32_t(1)); }); }); ({ const Value t215516[] = {Value(function(w16259, "", 1, {k_96254}, 2))}; invoke(t215515, NM(16), SITE(141658), t215516, uint32_t(1)); }); }); ({ const Value t215518[] = {TX(235)}; invoke(t215517, NM(17), SITE(141659), t215518, uint32_t(1)); }); })}; call(G.s_4354, undefined, t215512, uint32_t(1)); });
}
// function 129934
Value w16323(const Call& c) { (void)c;   const Value L5_96683 = c.fn->held_()[0]; const Value u_96685 = c.fn->held_()[1]; const Value Q6_96684 = c.fn->held_()[2];  const Value t218034 = listOf(c[0]); Value x_96693 = element(t218034, 0.0); Value y_96694 = element(t218034, 1.0); Value r_96695 = element(t218034, 2.0); Value i_96696 = c[1]; 
(void)({ const Value t218035 = L5_96683; ({ const Value t218036[] = {listed({Value((num(x_96693) - (num(element(element(u_96685, i_96696), 1.0)) * num(r_96695)))), add(y_96694, Value((num(element(element(u_96685, i_96696), 0.0)) * num(r_96695))))})}; invoke(t218035, NM(2), SITE(142533), t218036, uint32_t(1)); }); });
(void)({ const Value t218037 = Q6_96684; ({ const Value t218038[] = {listed({add(x_96693, Value((num(element(element(u_96685, i_96696), 1.0)) * num(r_96695)))), Value((num(y_96694) - (num(element(element(u_96685, i_96696), 0.0)) * num(r_96695))))})}; invoke(t218037, NM(1143), SITE(142534), t218038, uint32_t(1)); }); });
return undefined;
}
// v 132454
Value f16426(double x_97225, double y_97226, double w_97227, double h4_97228, Value P15_97223) { Globals& G = *now_; 
(void)({ const Value t222994 = P15_97223; ({ const Value t222995[] = {({ const Value t222996[] = {Value(x_97225), Value(y_97226), Value(w_97227), Value(h4_97228), Value(1.0)}; call(G.box8_4433, undefined, t222996, uint32_t(5)); }), TX(246)}; invoke(t222994, NM(202), SITE(144202), t222995, uint32_t(2)); }); });
{ double i_97229 = 1.0;
for (; (i_97229 < 5.0); (i_97229 = (i_97229 + 1.0))) {
(void)({ const Value t222998 = P15_97223; ({ const Value t222999[] = {glue({TX(264), Value(((x_97225 - (w_97227 / 2.0)) + 1.0)), TX(1), Value(((y_97226 - (h4_97228 / 2.0)) + ((i_97229 * h4_97228) / 5.0))), TX(245), Value(((x_97225 + (w_97227 / 2.0)) - 1.0)), TX(1), Value(((y_97226 - (h4_97228 / 2.0)) + ((i_97229 * h4_97228) / 5.0)))}), Value(0.5), TX(2656), Value(0.55)}; invoke(t222998, NM(204), SITE(144203), t222999, uint32_t(4)); }); });
} }
(void)({ const Value t223000 = P15_97223; ({ const Value t223001[] = {glue({TX(264), Value(x_97225), TX(1), Value(((y_97226 - (h4_97228 / 2.0)) + 1.0)), TX(2631), Value((h4_97228 - 2.0))}), Value(0.5), TX(2656), Value(0.6)}; invoke(t223000, NM(204), SITE(144204), t223001, uint32_t(4)); }); });
return undefined;
}
// draw 134815
Value w16531(const Call& c) { Globals& G = *now_; (void)c;     Value P15_97789 = c[0]; 
Value c2_97790 = listed({Value(44.0), Value(47.0), Value(50.0)});
(void)f16532(TX(12229), P15_97789, c2_97790);
(void)f16532(TX(12230), P15_97789, c2_97790);
(void)({ const Value t227035 = P15_97789; ({ const Value t227036[] = {TX(12231), Value(1.8), c2_97790, Value(1.0)}; invoke(t227035, NM(579), SITE(145801), t227036, uint32_t(4)); }); });
(void)({ const Value t227037[] = {P15_97789, Value(18.2), Value(3.0), listed({Value(28.0), Value(30.0), Value(32.0)}), listed({Value(108.0), Value(112.0), Value(115.0)})}; call(G.rim3_4475, undefined, t227037, uint32_t(5)); });
(void)({ const Value t227038 = P15_97789; ({ const Value t227039[] = {({ const Value t227040[] = {Value(0.0), Value(0.0), Value(6.6)}; call(G.el_4465, undefined, t227040, uint32_t(3)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t227038, NM(202), SITE(145802), t227039, uint32_t(2)); }); });
(void)({ const Value t227041 = P15_97789; ({ const Value t227042[] = {({ const Value t227043[] = {Value(0.0), Value(0.0), Value(6.6)}; call(G.el_4465, undefined, t227043, uint32_t(3)); }), Value((-6.6)), Value(6.6), listed({listed({Value(0.0), TX(246), Value(0.4)}), listed({Value(1.0), listed({Value(110.0), Value(115.0), Value(119.0)}), Value(0.35)})})}; invoke(t227041, NM(266), SITE(145803), t227042, uint32_t(4)); }); });
(void)({ const Value t227044 = P15_97789; ({ const Value t227045[] = {({ const Value t227046[] = {Value(0.0), Value(0.0), Value(6.6)}; call(G.el_4465, undefined, t227046, uint32_t(3)); }), Value(0.35), TX(246), Value(0.8)}; invoke(t227044, NM(204), SITE(145804), t227045, uint32_t(4)); }); });
{ double i_97793 = 0.0;
for (; (i_97793 < 6.0); (i_97793 = (i_97793 + 1.0))) {
{
double q2_97794 = (((30.0 + (i_97793 * 60.0)) * M_PI) / 180.0);
(void)({ const Value t227048 = P15_97789; ({ const Value t227049[] = {({ const Value t227050[] = {Value((std::cos(q2_97794) * 5.0)), Value((std::sin(q2_97794) * 5.0)), Value(0.65)}; call(G.el_4465, undefined, t227050, uint32_t(3)); }), listed({Value(150.0), Value(140.0), Value(122.0)})}; invoke(t227048, NM(202), SITE(145805), t227049, uint32_t(2)); }); });
}
} }
(void)({ const Value t227051 = P15_97789; ({ const Value t227052[] = {({ const Value t227053[] = {Value(0.0), Value(0.0), Value(3.3)}; call(G.el_4465, undefined, t227053, uint32_t(3)); }), TX(246)}; invoke(t227051, NM(202), SITE(145806), t227052, uint32_t(2)); }); });
(void)({ const Value t227054 = P15_97789; ({ const Value t227055[] = {({ const Value t227056[] = {Value(0.0), Value(0.0), Value(3.3)}; call(G.el_4465, undefined, t227056, uint32_t(3)); }), Value(0.35), listed({Value(92.0), Value(96.0), Value(100.0)}), Value(0.7)}; invoke(t227054, NM(204), SITE(145807), t227055, uint32_t(4)); }); });
return undefined;
}
// q2 135762
Value f16575(double d_98061) { 
return glue({TX(264), Value((10.4 - d_98061)), TX(1), Value((65.6 - d_98061)), TX(2652), Value((10.4 - d_98061)), TX(1), Value((64.4 - d_98061)), TX(235), Value((11.0 - d_98061)), TX(1), Value((64.0 - d_98061)), TX(235), Value((12.4 - d_98061)), TX(1), Value((64.0 - d_98061)), TX(12538), Value((64.3 - d_98061)), TX(2652), Value((77.0 + d_98061)), TX(1), Value((64.4 - d_98061)), TX(235), Value((77.6 + d_98061)), TX(1), Value((65.4 - d_98061)), TX(235), Value((77.8 + d_98061)), TX(12539), Value((77.8 + d_98061)), TX(1), Value((76.8 + d_98061)), TX(235), Value((76.6 + d_98061)), TX(1), Value((77.4 + d_98061)), TX(12540), Value((77.6 + d_98061)), TX(12541), Value((78.0 + d_98061)), TX(2652), Value((11.0 - d_98061)), TX(1), Value((78.0 + d_98061)), TX(235), Value((10.4 - d_98061)), TX(1), Value((77.4 + d_98061)), TX(235), Value((10.4 - d_98061)), TX(1), Value((76.4 + d_98061)), TX(266)});
}
// dash 135811
Value w16577(const Call& c) { Globals& G = *now_; (void)c;     Value P15_98069 = c[0]; 
Value T6_98070 = TX(12550);
(void)({ const Value t228622 = P15_98069; ({ const Value t228623[] = {T6_98070, listed({Value(32.0), Value(34.0), Value(34.0)})}; invoke(t228622, NM(202), SITE(146432), t228623, uint32_t(2)); }); });
(void)({ const Value t228624 = P15_98069; ({ const Value t228625[] = {TX(12551), Value((-22.0)), Value((-15.6)), listed({listed({Value(0.0), TX(246), Value(0.1)}), listed({Value(0.4), listed({Value(60.0), Value(62.0), Value(62.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(112.0), Value(116.0), Value(115.0)}), Value(0.7)})})}; invoke(t228624, NM(266), SITE(146433), t228625, uint32_t(4)); }); });
Value A3_98071 = TX(12552);
(void)({ const Value t228626[] = {P15_98069, A3_98071, Value((-48.0)), Value(26.0), Value((-38.0)), Value((-20.6))}; call(G.wood2_4498, undefined, t228626, uint32_t(6)); });
(void)({ const Value t228627 = P15_98069; ({ const Value t228628[] = {A3_98071, Value(0.5), TX(2672), Value(0.85)}; invoke(t228627, NM(204), SITE(146434), t228628, uint32_t(4)); }); });
for (Walk t228629(listed({listed({Value((-32.6)), Value((-23.6))}), listed({Value((-15.0)), Value((-23.4))}), listed({Value(1.6), Value((-22.6))}), listed({Value((-15.4)), Value((-35.4))}), listed({Value(2.6), Value((-33.8))}), listed({Value(24.0), Value((-22.4))}), listed({Value(24.0), Value((-33.6))})})); t228629.next();) { const Value t228630 = listOf(t228629.now()); Value x_98074 = element(t228630, 0.0); Value y_98075 = element(t228630, 1.0);
{
(void)({ const Value t228631 = P15_98069; ({ const Value t228632[] = {({ const Value t228633[] = {x_98074, y_98075, Value(0.5)}; call(G.ell_4432, undefined, t228633, uint32_t(3)); }), listed({Value(40.0), Value(36.0), Value(34.0)})}; invoke(t228631, NM(202), SITE(146435), t228632, uint32_t(2)); }); });
(void)({ const Value t228634 = P15_98069; ({ const Value t228635[] = {({ const Value t228636[] = {x_98074, y_98075, Value(0.5)}; call(G.ell_4432, undefined, t228636, uint32_t(3)); }), Value(0.15), TX(2672), Value(0.7)}; invoke(t228634, NM(204), SITE(146436), t228635, uint32_t(4)); }); });
}
}
for (Walk t228637(listed({Value((-42.0)), Value((-37.2))})); t228637.next();) { Value x_98076 = t228637.now();
{
(void)({ const Value t228638[] = {P15_98069, x_98076, Value((-26.0))}; call(G.rocker_4499, undefined, t228638, uint32_t(3)); });
}
}
(void)({ const Value t228639 = P15_98069; ({ const Value t228640[] = {({ const Value t228641[] = {Value((-42.0)), Value((-32.6)), Value(3.2), Value(4.4), Value(0.3)}; call(G.box8_4433, undefined, t228641, uint32_t(5)); }), TX(246)}; invoke(t228639, NM(202), SITE(146437), t228640, uint32_t(2)); }); });
(void)({ const Value t228642 = P15_98069; ({ const Value t228643[] = {({ const Value t228644[] = {Value((-42.0)), Value((-32.6)), Value(2.5), Value(3.6), Value(0.2)}; call(G.box8_4433, undefined, t228644, uint32_t(5)); }), listed({Value(96.0), Value(20.0), Value(24.0)})}; invoke(t228642, NM(202), SITE(146438), t228643, uint32_t(2)); }); });
(void)({ const Value t228645 = P15_98069; ({ const Value t228646[] = {({ const Value t228647[] = {Value((-42.0)), Value((-32.6)), Value(3.2), Value(4.4), Value(0.3)}; call(G.box8_4433, undefined, t228647, uint32_t(5)); }), Value(0.3), TX(2672), Value(0.85)}; invoke(t228645, NM(204), SITE(146439), t228646, uint32_t(4)); }); });
(void)({ const Value t228648[] = {P15_98069, Value((-37.2)), Value((-32.6))}; call(G.rocker_4499, undefined, t228648, uint32_t(3)); });
(void)({ const Value t228649[] = {P15_98069, Value(13.6), Value((-31.6)), Value(2.4), Value(3.8)}; call(G.rocker_4499, undefined, t228649, uint32_t(5)); });
(void)({ const Value t228650[] = {P15_98069, Value(19.0), Value((-31.4)), Value(2.4), Value(3.8)}; call(G.rocker_4499, undefined, t228650, uint32_t(5)); });
Value B13_98072 = TX(12553); Value G21_98073 = TX(12554);
(void)({ const Value t228651[] = {P15_98069, B13_98072, Value(26.0), Value(45.0), Value((-27.0)), Value((-20.4))}; call(G.wood2_4498, undefined, t228651, uint32_t(6)); });
(void)({ const Value t228652[] = {P15_98069, G21_98073, Value(45.0), Value(140.0), Value((-31.0)), Value((-20.4))}; call(G.wood2_4498, undefined, t228652, uint32_t(6)); });
(void)({ const Value t228653 = P15_98069; ({ const Value t228654[] = {G21_98073, Value((-31.0)), Value((-20.4)), listed({listed({Value(0.0), TX(246), Value(0.25)}), listed({Value(0.6), TX(246), Value(0.0)}), listed({Value(1.0), listed({Value(220.0), Value(190.0), Value(160.0)}), Value(0.16)})})}; invoke(t228653, NM(266), SITE(146440), t228654, uint32_t(4)); }); });
(void)({ const Value t228655 = P15_98069; ({ const Value t228656[] = {TX(12555), Value(0.5), TX(2672), Value(0.8)}; invoke(t228655, NM(204), SITE(146441), t228656, uint32_t(4)); }); });
(void)({ const Value t228657 = P15_98069; ({ const Value t228658[] = {({ const Value t228659[] = {Value(34.4), Value((-23.7)), Value(10.4), Value(3.6), Value(0.3)}; call(G.box8_4433, undefined, t228659, uint32_t(5)); }), TX(246)}; invoke(t228657, NM(202), SITE(146442), t228658, uint32_t(2)); }); });
(void)({ const Value t228660 = P15_98069; ({ const Value t228661[] = {({ const Value t228662[] = {Value(34.4), Value((-23.7)), Value(10.4), Value(3.6), Value(0.3)}; call(G.box8_4433, undefined, t228662, uint32_t(5)); }), Value(0.3), TX(2672), Value(0.8)}; invoke(t228660, NM(204), SITE(146443), t228661, uint32_t(4)); }); });
(void)({ const Value t228663 = P15_98069; ({ const Value t228664[] = {({ const Value t228665[] = {Value(34.4), Value((-22.9)), Value(8.6), Value(1.1), Value(0.2)}; call(G.box8_4433, undefined, t228665, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(58.0)})}; invoke(t228663, NM(202), SITE(146444), t228664, uint32_t(2)); }); });
(void)({ const Value t228666 = P15_98069; ({ const Value t228667[] = {TX(12556), Value(0.25), listed({Value(214.0), Value(60.0), Value(40.0)}), Value(1.0)}; invoke(t228666, NM(204), SITE(146445), t228667, uint32_t(4)); }); });
{ double i_98077 = 0.0;
for (; (i_98077 < 5.0); (i_98077 = (i_98077 + 1.0))) {
(void)({ const Value t228669 = P15_98069; ({ const Value t228670[] = {({ const Value t228671[] = {Value((30.8 + (i_98077 * 1.8))), Value((-24.8)), Value(1.4), Value(0.8), Value(0.1)}; call(G.box8_4433, undefined, t228671, uint32_t(5)); }), listed({Value(88.0), Value(92.0), Value(94.0)})}; invoke(t228669, NM(202), SITE(146446), t228670, uint32_t(2)); }); });
} }
for (Walk t228672(listed({Value(27.8), Value(41.4)})); t228672.next();) { Value x_98078 = t228672.now();
{
(void)({ const Value t228673 = P15_98069; ({ const Value t228674[] = {({ const Value t228675[] = {x_98078, Value((-23.6)), Value(1.4), Value(3.2), Value(0.4)}; call(G.box8_4433, undefined, t228675, uint32_t(5)); }), TX(2672)}; invoke(t228673, NM(202), SITE(146447), t228674, uint32_t(2)); }); });
(void)({ const Value t228676 = P15_98069; ({ const Value t228677[] = {glue({TX(264), x_98078, TX(12557)}), Value(0.3), TX(246), Value(0.7)}; invoke(t228676, NM(204), SITE(146448), t228677, uint32_t(4)); }); });
}
}
(void)({ const Value t228678 = P15_98069; ({ const Value t228679[] = {TX(12558), listed({Value(44.0), Value(46.0), Value(47.0)})}; invoke(t228678, NM(202), SITE(146449), t228679, uint32_t(2)); }); });
(void)({ const Value t228680 = P15_98069; ({ const Value t228681[] = {TX(12559), Value(0.4), TX(246), Value(0.8)}; invoke(t228680, NM(204), SITE(146450), t228681, uint32_t(4)); }); });
(void)({ const Value t228682[] = {P15_98069, Value(31.0), Value((-31.0)), Value(8.4), Value(4.6), Value(2.0), TX(2672)}; call(G.slats2_4459, undefined, t228682, uint32_t(7)); });
(void)({ const Value t228683[] = {P15_98069, Value(40.0), Value((-30.9)), Value(8.4), Value(4.6), Value(2.0), TX(2672)}; call(G.slats2_4459, undefined, t228683, uint32_t(7)); });
(void)({ const Value t228684 = P15_98069; ({ const Value t228685[] = {TX(12560), listed({Value(30.0), Value(32.0), Value(32.0)})}; invoke(t228684, NM(202), SITE(146451), t228685, uint32_t(2)); }); });
(void)({ const Value t228686 = P15_98069; ({ const Value t228687[] = {TX(12561), Value((-42.0)), Value((-28.0)), listed({listed({Value(0.0), TX(246), Value(0.3)}), listed({Value(1.0), listed({Value(84.0), Value(87.0), Value(88.0)}), Value(0.5)})})}; invoke(t228686, NM(266), SITE(146452), t228687, uint32_t(4)); }); });
(void)({ const Value t228688 = P15_98069; ({ const Value t228689[] = {TX(12562), Value(0.4), TX(246), Value(0.8)}; invoke(t228688, NM(204), SITE(146453), t228689, uint32_t(4)); }); });
(void)({ const Value t228690 = P15_98069; ({ const Value t228691[] = {({ const Value t228692[] = {Value(68.0), Value((-35.0)), Value(1.1)}; call(G.ell_4432, undefined, t228692, uint32_t(3)); }), TX(2672)}; invoke(t228690, NM(202), SITE(146454), t228691, uint32_t(2)); }); });
(void)({ const Value t228693 = P15_98069; ({ const Value t228694[] = {({ const Value t228695[] = {Value(68.0), Value((-35.0)), Value(0.4)}; call(G.ell_4432, undefined, t228695, uint32_t(3)); }), TX(246)}; invoke(t228693, NM(202), SITE(146455), t228694, uint32_t(2)); }); });
(void)({ const Value t228696 = P15_98069; ({ const Value t228697[] = {TX(12563), Value((-42.0)), Value((-36.0)), listed({listed({Value(0.0), TX(246), Value(0.0)}), listed({Value(1.0), listed({Value(80.0), Value(83.0), Value(84.0)}), Value(0.55)})})}; invoke(t228696, NM(266), SITE(146456), t228697, uint32_t(4)); }); });
(void)({ const Value t228698 = P15_98069; ({ const Value t228699[] = {({ const Value t228700[] = {Value(7.6), Value((-39.4)), Value(1.5)}; call(G.ell_4432, undefined, t228700, uint32_t(3)); }), TX(246)}; invoke(t228698, NM(202), SITE(146457), t228699, uint32_t(2)); }); });
(void)({ const Value t228701 = P15_98069; ({ const Value t228702[] = {({ const Value t228703[] = {Value(7.6), Value((-39.4)), Value(1.1)}; call(G.ell_4432, undefined, t228703, uint32_t(3)); }), TX(2672)}; invoke(t228701, NM(202), SITE(146458), t228702, uint32_t(2)); }); });
(void)({ const Value t228704 = P15_98069; ({ const Value t228705[] = {TX(12564), Value(0.3), TX(246), Value(0.9)}; invoke(t228704, NM(204), SITE(146459), t228705, uint32_t(4)); }); });
(void)({ const Value t228706[] = {P15_98069, Value(52.0), Value(18.6), Value(25.0), Value(6.6)}; call(G.mirror7_4438, undefined, t228706, uint32_t(5)); });
return undefined;
}
// rear 138336
Value w16658(const Call& c) { Globals& G = *now_; (void)c;     Value P15_98684 = c[0]; 
(void)({ const Value t233307 = P15_98684; ({ const Value t233308[] = {({ const Value t233309[] = {Value((-64.0)), Value(17.0), Value(128.0), Value(24.0)}; call(G.box7_4384, undefined, t233309, uint32_t(4)); }), TX(246)}; invoke(t233307, NM(202), SITE(148148), t233308, uint32_t(2)); }); });
(void)({ const Value t233310 = P15_98684; ({ const Value t233311[] = {Value(77.4), Value(31.6), Value(22.5)}; invoke(t233310, NM(754), SITE(148149), t233311, uint32_t(3)); }); });
(void)({ const Value t233312[] = {P15_98684, ({ const Value t233313[] = {G.E54r_4527}; call(G.half2_4379, undefined, t233313, uint32_t(1)); }), Value(181.0), Value(22.0), Value(117.0), Value(86.0)}; call(G.paint2_4386, undefined, t233312, uint32_t(6)); });
Value T6_98685 = ({ const Value t233314[] = {TX(13434)}; call(G.half2_4379, undefined, t233314, uint32_t(1)); });
(void)({ const Value t233315 = P15_98684; ({ const Value t233316[] = {T6_98685, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t233315, NM(202), SITE(148150), t233316, uint32_t(2)); }); });
(void)({ const Value t233317 = P15_98684; ({ const Value t233318[] = {T6_98685, Value(88.0), Value(117.0), listed({listed({Value(0.0), TX(246), Value(0.4)}), listed({Value(0.6), listed({Value(46.0), Value(50.0), Value(53.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.9)})})}; invoke(t233317, NM(266), SITE(148151), t233318, uint32_t(4)); }); });
(void)({ const Value t233319[] = {P15_98684, ({ const Value t233320[] = {TX(13435)}; call(G.half2_4379, undefined, t233320, uint32_t(1)); }), ({ const Value t233321[] = {TX(13436)}; call(G.half2_4379, undefined, t233321, uint32_t(1)); }), Value(88.0), Value(111.0)}; call(G.pane6_4388, undefined, t233319, uint32_t(5)); });
for (Walk t233322(listed({Value(96.0), Value(101.0), Value(106.0)})); t233322.next();) { Value y_98689 = t233322.now();
(void)({ const Value t233323 = P15_98684; ({ const Value t233324[] = {({ const Value t233325[] = {glue({TX(9822), add(y_98689, Value(0.3)), TX(235), Value((66.0 - ((num(y_98689) - 80.0) * 0.74))), TX(1), y_98689})}; call(G.arch2_4380, undefined, t233325, uint32_t(1)); }), Value(0.2), TX(2656), Value(0.3)}; invoke(t233323, NM(204), SITE(148152), t233324, uint32_t(4)); }); });
}
Value H6_98686 = ({ const Value t233326[] = {TX(13437)}; call(G.half2_4379, undefined, t233326, uint32_t(1)); });
(void)({ const Value t233327 = P15_98684; ({ const Value t233328[] = {H6_98686, TX(1913)}; invoke(t233327, NM(202), SITE(148153), t233328, uint32_t(2)); }); });
(void)({ const Value t233329 = P15_98684; ({ const Value t233330[] = {({ const Value t233331[] = {TX(13438)}; call(G.half2_4379, undefined, t233331, uint32_t(1)); }), Value(79.0), Value(86.0), listed({listed({Value(0.0), TX(371), Value(0.3)}), listed({Value(1.0), TX(403), Value(0.9)})})}; invoke(t233329, NM(266), SITE(148154), t233330, uint32_t(4)); }); });
(void)({ const Value t233332 = P15_98684; ({ const Value t233333[] = {H6_98686, Value(84.0), Value(92.0), listed({listed({Value(0.0), TX(246), Value(0.0)}), listed({Value(1.0), TX(246), Value(0.55)})})}; invoke(t233332, NM(266), SITE(148155), t233333, uint32_t(4)); }); });
Value W9_98687 = ({ const Value t233334[] = {TX(13439)}; call(G.half2_4379, undefined, t233334, uint32_t(1)); });
(void)({ const Value t233335 = P15_98684; ({ const Value t233336[] = {W9_98687}; invoke(t233335, NM(202), SITE(148156), t233336, uint32_t(1)); }); });
(void)({ const Value t233337 = P15_98684; ({ const Value t233338[] = {W9_98687, Value(82.0), Value(93.0), listed({listed({Value(0.0), TX(371), Value(0.4)}), listed({Value(0.55), TX(371), Value(0.1)}), listed({Value(0.8), TX(293), Value(0.5)}), listed({Value(1.0), TX(293), Value(1.0)})})}; invoke(t233337, NM(266), SITE(148157), t233338, uint32_t(4)); }); });
(void)({ const Value t233339 = P15_98684; ({ const Value t233340[] = {({ const Value t233341[] = {TX(13440)}; call(G.half2_4379, undefined, t233341, uint32_t(1)); }), Value(0.5), TX(246), Value(0.85)}; invoke(t233339, NM(204), SITE(148158), t233340, uint32_t(4)); }); });
(void)({ const Value t233342 = P15_98684; ({ const Value t233343[] = {({ const Value t233344[] = {TX(13441)}; call(G.arch2_4380, undefined, t233344, uint32_t(1)); }), Value(0.4), TX(2629), Value(0.5)}; invoke(t233342, NM(204), SITE(148159), t233343, uint32_t(4)); }); });
Value B13_98688 = ({ const Value t233345[] = {TX(13442)}; call(G.half2_4379, undefined, t233345, uint32_t(1)); });
(void)({ const Value t233346 = P15_98684; ({ const Value t233347[] = {B13_98688, listed({Value(20.0), Value(10.0), Value(12.0)})}; invoke(t233346, NM(202), SITE(148160), t233347, uint32_t(2)); }); });
(void)({ const Value t233348 = P15_98684; ({ const Value t233349[] = {TX(192), ({ const Value t233350[] = {TX(13443)}; call(G.shut_4381, undefined, t233350, uint32_t(1)); }), listed({Value(150.0), Value(22.0), Value(26.0)})}; invoke(t233348, NM(287), SITE(148161), t233349, uint32_t(3)); }); });
(void)({ const Value t233351 = P15_98684; ({ const Value t233352[] = {TX(192), ({ const Value t233353[] = {TX(13444)}; call(G.shut_4381, undefined, t233353, uint32_t(1)); }), listed({Value(142.0), Value(20.0), Value(24.0)})}; invoke(t233351, NM(287), SITE(148162), t233352, uint32_t(3)); }); });
(void)({ const Value t233354 = P15_98684; ({ const Value t233355[] = {TX(47), ({ const Value t233356[] = {Value(34.0), Value(68.4), Value(26.4), Value(11.0), Value(0.4)}; call(G.box7_4384, undefined, t233356, uint32_t(5)); }), listed({Value(156.0), Value(22.0), Value(27.0)})}; invoke(t233354, NM(287), SITE(148163), t233355, uint32_t(3)); }); });
(void)({ const Value t233357 = P15_98684; ({ const Value t233358[] = {TX(1999), ({ const Value t233359[] = {Value(23.4), Value(68.4), Value(9.8), Value(11.0), Value(0.4)}; call(G.box7_4384, undefined, t233359, uint32_t(5)); }), listed({Value(150.0), Value(30.0), Value(26.0)})}; invoke(t233357, NM(287), SITE(148164), t233358, uint32_t(3)); }); });
(void)({ const Value t233360 = P15_98684; ({ const Value t233361[] = {TX(2648), ({ const Value t233362[] = {Value(13.8), Value(68.4), Value(8.8), Value(11.0), Value(0.4)}; call(G.box7_4384, undefined, t233362, uint32_t(5)); }), listed({Value(146.0), Value(34.0), Value(38.0)})}; invoke(t233360, NM(287), SITE(148165), t233361, uint32_t(3)); }); });
(void)({ const Value t233363 = P15_98684; ({ const Value t233364[] = {({ const Value t233365[] = {Value((-13.0)), Value(68.4), Value(26.0), Value(11.0), Value(0.4)}; call(G.box7_4384, undefined, t233365, uint32_t(5)); }), listed({Value(132.0), Value(18.0), Value(23.0)})}; invoke(t233363, NM(202), SITE(148166), t233364, uint32_t(2)); }); });
(void)({ const Value t233366 = P15_98684; ({ const Value t233367[] = {({ const Value t233368[] = {Value((-13.0)), Value(68.4), Value(26.0), Value(11.0), Value(0.4)}; call(G.box7_4384, undefined, t233368, uint32_t(5)); }), Value(0.4), TX(246), Value(0.8)}; invoke(t233366, NM(204), SITE(148167), t233367, uint32_t(4)); }); });
for (Walk t233369(listed({Value(13.4), Value(23.0), Value(33.6), Value(60.8)})); t233369.next();) { Value x_98690 = t233369.now();
(void)({ const Value t233370 = P15_98684; ({ const Value t233371[] = {glue({TX(264), x_98690, TX(13445)}), Value(0.6), TX(246), Value(0.85)}; invoke(t233370, NM(579), SITE(148168), t233371, uint32_t(4)); }); });
}
for (Walk t233372(listed({Value(71.0), Value(73.8), Value(76.6)})); t233372.next();) { Value y_98691 = t233372.now();
(void)({ const Value t233373 = P15_98684; ({ const Value t233374[] = {glue({TX(13446), y_98691, TX(13323)}), Value(0.22), TX(246), Value(0.45)}; invoke(t233373, NM(579), SITE(148169), t233374, uint32_t(4)); }); });
}
(void)({ const Value t233375 = P15_98684; ({ const Value t233376[] = {B13_98688, Value(67.0), Value(88.0), listed({listed({Value(0.0), TX(246), Value(0.28)}), listed({Value(0.4), TX(267), Value(0.0)}), listed({Value(0.62), TX(267), Value(0.22)}), listed({Value(1.0), TX(267), Value(0.12)})})}; invoke(t233375, NM(266), SITE(148170), t233376, uint32_t(4)); }); });
(void)({ const Value t233377 = P15_98684; ({ const Value t233378[] = {({ const Value t233379[] = {TX(13447)}; call(G.half2_4379, undefined, t233379, uint32_t(1)); }), Value(0.5), TX(246), Value(0.8)}; invoke(t233377, NM(204), SITE(148171), t233378, uint32_t(4)); }); });
(void)({ const Value t233380 = P15_98684; ({ const Value t233381[] = {({ const Value t233382[] = {TX(13448)}; call(G.half2_4379, undefined, t233382, uint32_t(1)); }), Value(59.0), Value(67.2), listed({listed({Value(0.0), TX(371), Value(0.3)}), listed({Value(0.6), TX(293), Value(0.28)}), listed({Value(1.0), TX(293), Value(0.1)})})}; invoke(t233380, NM(266), SITE(148172), t233381, uint32_t(4)); }); });
(void)({ const Value t233383 = P15_98684; ({ const Value t233384[] = {({ const Value t233385[] = {TX(13449)}; call(G.arch2_4380, undefined, t233385, uint32_t(1)); }), Value(0.55), TX(2629), Value(0.8)}; invoke(t233383, NM(204), SITE(148173), t233384, uint32_t(4)); }); });
(void)({ const Value t233386 = P15_98684; ({ const Value t233387[] = {({ const Value t233388[] = {TX(13450)}; call(G.half2_4379, undefined, t233388, uint32_t(1)); }), Value(51.0), Value(58.6), listed({listed({Value(0.0), TX(293), Value(0.0)}), listed({Value(0.7), TX(293), Value(0.42)}), listed({Value(1.0), TX(293), Value(0.7)})})}; invoke(t233386, NM(266), SITE(148174), t233387, uint32_t(4)); }); });
(void)({ const Value t233389 = P15_98684; ({ const Value t233390[] = {({ const Value t233391[] = {TX(13451)}; call(G.half2_4379, undefined, t233391, uint32_t(1)); }), Value(40.0), Value(50.0), listed({listed({Value(0.0), TX(1913), Value(0.55)}), listed({Value(1.0), TX(371), Value(0.1)})})}; invoke(t233389, NM(266), SITE(148175), t233390, uint32_t(4)); }); });
(void)({ const Value t233392 = P15_98684; ({ const Value t233393[] = {({ const Value t233394[] = {TX(13452)}; call(G.half2_4379, undefined, t233394, uint32_t(1)); }), TX(246)}; invoke(t233392, NM(202), SITE(148176), t233393, uint32_t(2)); }); });
(void)({ const Value t233395 = P15_98684; ({ const Value t233396[] = {({ const Value t233397[] = {Value((-38.6)), Value(24.0), Value(77.2), Value(13.0), Value(1.6)}; call(G.box7_4384, undefined, t233397, uint32_t(5)); }), Value(24.0), Value(37.0), listed({listed({Value(0.0), listed({Value(26.0), Value(28.0), Value(30.0)})}), listed({Value(0.7), listed({Value(56.0), Value(60.0), Value(63.0)})}), listed({Value(1.0), listed({Value(30.0), Value(33.0), Value(35.0)})})})}; invoke(t233395, NM(266), SITE(148177), t233396, uint32_t(4)); }); });
(void)({ const Value t233398 = P15_98684; ({ const Value t233399[] = {({ const Value t233400[] = {TX(13453)}; call(G.arch2_4380, undefined, t233400, uint32_t(1)); }), Value(0.5), TX(2629), Value(0.8)}; invoke(t233398, NM(204), SITE(148178), t233399, uint32_t(4)); }); });
(void)({ const Value t233401 = P15_98684; ({ const Value t233402[] = {Value(56.0), Value(28.6), Value(5.8), Value(3.8)}; invoke(t233401, NM(932), SITE(148179), t233402, uint32_t(4)); }); });
(void)({ const Value t233403 = P15_98684; ({ const Value t233404[] = {Value(0.0), Value(47.6), Value(33.0), Value(16.4)}; invoke(t233403, NM(670), SITE(148180), t233404, uint32_t(4)); }); });
(void)({ const Value t233405 = P15_98684; ({ const Value t233406[] = {({ const Value t233407[] = {TX(13454)}; call(G.run4_4382, undefined, t233407, uint32_t(1)); }), Value(0.5), TX(2629), Value(0.6)}; invoke(t233405, NM(579), SITE(148181), t233406, uint32_t(4)); }); });
return undefined;
}
// mips 140002
Value w16843(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_99611 = c[0]; 
(void)({ const Value t236143 = self; ({ const Value t236144[] = {TX(13726), get(t_99611, NM(50), SITE(149082))}; invoke(t236143, NM(1135), SITE(149083), t236144, uint32_t(2)); }); });
return undefined;
}
// function 140529
Value w16892(const Call& c) { Globals& G = *now_; (void)c;   const Value l_99750 = c.fn->held_()[0]; const Value r_99749 = c.fn->held_()[1];  Value k_99752 = c[0]; 
return Value(((!truthy(({ const Value t236736 = G.TASTE_4608; ({ const Value t236737[] = {k_99752}; invoke(t236736, NM(306), SITE(149749), t236737, uint32_t(1)); }); })) && !truthy(({ const Value t236738 = get(l_99750, NM(508), SITE(149750)); ({ const Value t236739[] = {k_99752}; invoke(t236738, NM(306), SITE(149751), t236739, uint32_t(1)); }); }))) && ({ Value t236741 = element(r_99749, k_99752); !equal(t236741, (truthy(({ const bool t236740 = equal(k_99752, TX(60)); !t236740 ? Value(t236740) : get(r_99749, NM(440), SITE(149755)); })) ? Value(Jmax(1.0, num(get(get(l_99750, NM(200), SITE(149752)), NM(113), SITE(149753))))) : element(get(l_99750, NM(200), SITE(149754)), k_99752))); })));
}
// function 140790
Value w16939(const Call& c) { (void)c;     Value c2_99995 = c[0]; 
return Value((num(c2_99995) / 255.0));
}
// function 141106
Value w16972(const Call& c) { (void)c;     Value a2_100222 = c[0]; Value b_100223 = c[1]; 
return Value(({ Value t237681 = get(b_100223, NM(78), SITE(150479)); (num(t237681) - num(get(a2_100222, NM(78), SITE(150480)))); }));
}
// trail 143250
Value w17115(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_101089 = c[0]; Value r_101090 = c[1]; Value c2_101091 = c[2]; Value a2_101092 = c[3]; Value d_101093 = c[4]; 
Value l_101094 = get(self, NM(3563), SITE(152480)); Value i_101095 = get(self, NM(3567), SITE(152481));
if ((({ Value t239972 = add(i_101095, Value(54.0)); less(t239972, lengthOf(l_101094, SITE(152482)), 1); }) || less(a2_101092, Value(0.01), 0))) {
return undefined;
}
Value e_101096 = get(self, NM(633), SITE(152483)); Value A3_101097 = listed({Value(({ Value t239973 = element(p_101089, 0.0); (num(t239973) - num(element(e_101096, 0.0))); })), Value(({ Value t239974 = element(p_101089, 1.0); (num(t239974) - num(element(e_101096, 1.0))); })), Value(({ Value t239975 = element(p_101089, 2.0); (num(t239975) - num(element(e_101096, 2.0))); }))}); double n3_101098 = ({ Value t239976 = element(d_101093, 0.0); Value t239977 = element(d_101093, 1.0); Jhypot({num(t239976), num(t239977), num(element(d_101093, 2.0))}); });
if (((n3_101098 < 0.3) || (({ double t239980 = ({ Value t239978 = element(A3_101097, 0.0); (num(t239978) * num(element(get(self, NM(1797), SITE(152484)), 0.0))); }); (t239980 + ({ Value t239979 = element(A3_101097, 2.0); (num(t239979) * num(element(get(self, NM(1797), SITE(152485)), 2.0))); })); }) < 0.5))) {
return undefined;
}
Value m3_101099 = listed({({ Value t239981 = element(A3_101097, 0.0); add(t239981, Value((num(element(d_101093, 0.0)) / 2.0))); }), ({ Value t239982 = element(A3_101097, 1.0); add(t239982, Value((num(element(d_101093, 1.0)) / 2.0))); }), ({ Value t239983 = element(A3_101097, 2.0); add(t239983, Value((num(element(d_101093, 2.0)) / 2.0))); })});
Value X_101100 = listed({Value(({ double t239986 = ({ Value t239984 = element(d_101093, 1.0); (num(t239984) * num(element(m3_101099, 2.0))); }); (t239986 - ({ Value t239985 = element(d_101093, 2.0); (num(t239985) * num(element(m3_101099, 1.0))); })); })), Value(({ double t239989 = ({ Value t239987 = element(d_101093, 2.0); (num(t239987) * num(element(m3_101099, 0.0))); }); (t239989 - ({ Value t239988 = element(d_101093, 0.0); (num(t239988) * num(element(m3_101099, 2.0))); })); })), Value(({ double t239992 = ({ Value t239990 = element(d_101093, 0.0); (num(t239990) * num(element(m3_101099, 1.0))); }); (t239992 - ({ Value t239991 = element(d_101093, 1.0); (num(t239991) * num(element(m3_101099, 0.0))); })); }))});
double q2_101101 = (num(r_101090) / Jmax(0.000001, ({ Value t239993 = element(X_101100, 0.0); Value t239994 = element(X_101100, 1.0); Jhypot({num(t239993), num(t239994), num(element(X_101100, 2.0))}); })));
(void)(X_101100 = ({ const Value t239995 = X_101100; ({ const Value t239996[] = {Value(function(w17116, "", 1, {Value(q2_101101)}, 2))}; invoke(t239995, NM(16), SITE(152486), t239996, uint32_t(1)); }); }));
Value j_101102 = i_101095;
for (Walk t239997(G.CORN2_4763); t239997.next();) { const Value t239998 = listOf(t239997.now()); Value u_101104 = element(t239998, 0.0); Value v_101105 = element(t239998, 1.0);
{
double t_101106 = (less(v_101105, Value(0.0), 1) ? 1.0 : 0.0);
{ double k_101107 = 0.0;
for (; (k_101107 < 3.0); (k_101107 = (k_101107 + 1.0))) {
(void)({ double t240005 = ({ const double t240003 = num(j_101102); j_101102 = Value((t240003 + 1.0)); t240003; }); ({ const Value t240004 = ({ Value t240002 = ({ Value t240001 = element(A3_101097, k_101107); add(t240001, Value((num(({ Value t240000 = X_101100; element(t240000, k_101107); })) * num(u_101104)))); }); add(t240002, Value((num(element(d_101093, k_101107)) * t_101106))); }); put(l_101094, Value(t240005), t240004); t240004; }); });
} }
(void)({ const Value t240007 = u_101104; put(l_101094, Value(({ const double t240006 = num(j_101102); j_101102 = Value((t240006 + 1.0)); t240006; })), t240007); t240007; });
(void)({ const double t240009 = 0.0; put(l_101094, Value(({ const double t240008 = num(j_101102); j_101102 = Value((t240008 + 1.0)); t240008; })), Value(t240009)); t240009; });
(void)({ double t240012 = ({ const double t240010 = num(j_101102); j_101102 = Value((t240010 + 1.0)); t240010; }); ({ const Value t240011 = element(c2_101091, 0.0); put(l_101094, Value(t240012), t240011); t240011; }); });
(void)({ double t240015 = ({ const double t240013 = num(j_101102); j_101102 = Value((t240013 + 1.0)); t240013; }); ({ const Value t240014 = element(c2_101091, 1.0); put(l_101094, Value(t240015), t240014); t240014; }); });
(void)({ double t240018 = ({ const double t240016 = num(j_101102); j_101102 = Value((t240016 + 1.0)); t240016; }); ({ const Value t240017 = element(c2_101091, 2.0); put(l_101094, Value(t240018), t240017); t240017; }); });
(void)({ const Value t240020 = (truthy(t_101106) ? Value(0.0) : a2_101092); put(l_101094, Value(({ const double t240019 = num(j_101102); j_101102 = Value((t240019 + 1.0)); t240019; })), t240020); t240020; });
}
}
(void)({ const Value t240021 = j_101102; set(self, NM(3567), t240021, SITE(152487)); t240021; });
return undefined;
}
// function 143420
Value w17125(const Call& c) { (void)c;     Value v2_101238 = c[0]; Value i_101239 = c[1]; 
return Value(std::floor((num(v2_101238) / num(element(listed({Value(9.0), Value(11.0), Value(13.0)}), i_101239)))));
}
// function 143633
Value w17150(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value K2_101191 = c.fn->held_()[0]; const Value st6_101156 = c.fn->held_()[1]; const Value s2_101160 = c.fn->held_()[2];   
return ({ const Value t240962 = get(self, NM(2297), SITE(153402)); ({ const Value t240963[] = {self, K2_101191, st6_101156, s2_101160}; invoke(t240962, NM(75), SITE(153403), t240963, uint32_t(4)); }); });
}
// door 144551
Value w17265(const Call& c) { Globals& G = *now_; (void)c;     Value D10_102005 = c[0]; 
(void)({ const Value t242499 = D10_102005; ({ const Value t242500[] = {({ const Value t242501 = D10_102005; ({ const Value t242502[] = {Value(0.0), Value(60.0)}; invoke(t242501, NM(1230), SITE(154511), t242502, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(246), Value(0.74)}), listed({Value(0.6), TX(246), Value(0.4)}), listed({Value(1.0), TX(246), Value(0.04)})})}; invoke(t242499, NM(266), SITE(154512), t242500, uint32_t(2)); }); });
(void)({ const Value t242503 = D10_102005; ({ const Value t242504[] = {TX(13820), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t242503, NM(202), SITE(154513), t242504, uint32_t(2)); }); });
(void)({ const Value t242505 = D10_102005; ({ const Value t242506[] = {TX(13821), Value(0.4), TX(246), Value(0.7)}; invoke(t242505, NM(204), SITE(154514), t242506, uint32_t(4)); }); });
(void)({ const Value t242507 = D10_102005; ({ const Value t242508[] = {({ const Value t242509 = D10_102005; ({ const Value t242510[] = {Value(4.0), Value(7.0), Value(13.0), Value(12.0), Value(1.0)}; invoke(t242509, NM(113), SITE(154515), t242510, uint32_t(5)); }); }), TX(246)}; invoke(t242507, NM(202), SITE(154516), t242508, uint32_t(2)); }); });
(void)({ const Value t242511 = D10_102005; ({ const Value t242512[] = {({ const Value t242513 = D10_102005; ({ const Value t242514[] = {Value(5.4), Value(8.2), Value(12.0), Value(10.2), Value(0.7)}; invoke(t242513, NM(113), SITE(154517), t242514, uint32_t(5)); }); }), TX(2672), Value(1.0), Value(1.3)}; invoke(t242511, NM(202), SITE(154518), t242512, uint32_t(4)); }); });
Value I2_102006 = TX(13822);
(void)({ const Value t242515 = D10_102005; ({ const Value t242516[] = {I2_102006, Value(0.4), TX(246), Value(0.6)}; invoke(t242515, NM(48), SITE(154519), t242516, uint32_t(4)); }); });
(void)({ const Value t242517 = D10_102005; ({ const Value t242518[] = {I2_102006, listed({listed({Value(0.0), TX(246), Value(0.3)}), listed({Value(1.0), TX(267), Value(0.08)})})}; invoke(t242517, NM(266), SITE(154520), t242518, uint32_t(2)); }); });
(void)({ const Value t242519 = D10_102005; ({ const Value t242520[] = {TX(13823), listed({Value(70.0), Value(73.0), Value(75.0)}), Value(1.0), Value(5.0)}; invoke(t242519, NM(202), SITE(154521), t242520, uint32_t(4)); }); });
(void)({ const Value t242521 = D10_102005; ({ const Value t242522[] = {TX(13824), Value(0.6), listed({Value(156.0), Value(161.0), Value(163.0)}), Value(0.55), Value(5.0)}; invoke(t242521, NM(204), SITE(154522), t242522, uint32_t(5)); }); });
(void)({ const Value t242523 = D10_102005; ({ const Value t242524[] = {TX(13825), Value(0.5), TX(246), Value(0.6)}; invoke(t242523, NM(204), SITE(154523), t242524, uint32_t(4)); }); });
(void)({ const Value t242525[] = {D10_102005, Value(5.0), Value(27.0), Value(6.6), listed({Value(34.0), Value(36.0), Value(38.0)})}; call(G.speaker_4772, undefined, t242525, uint32_t(5)); });
return undefined;
}
// door 144631
Value w17269(const Call& c) { Globals& G = *now_; (void)c;     Value D10_102015 = c[0]; 
(void)({ const Value t242589 = D10_102015; ({ const Value t242590[] = {TX(13835), TX(403)}; invoke(t242589, NM(202), SITE(154554), t242590, uint32_t(2)); }); });
(void)({ const Value t242591 = D10_102015; ({ const Value t242592[] = {({ const Value t242593 = D10_102015; ({ const Value t242594[] = {Value(0.0), Value(7.0)}; invoke(t242593, NM(1230), SITE(154555), t242594, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(246), Value(0.35)}), listed({Value(0.6), TX(246), Value(0.1)}), listed({Value(1.0), TX(267), Value(0.1)})})}; invoke(t242591, NM(266), SITE(154556), t242592, uint32_t(2)); }); });
(void)({ const Value t242595 = D10_102015; ({ const Value t242596[] = {TX(13836), Value(0.55), TX(246), Value(0.9)}; invoke(t242595, NM(204), SITE(154557), t242596, uint32_t(4)); }); });
(void)({ const Value t242597 = D10_102015; ({ const Value t242598[] = {TX(13837), Value(0.4), TX(246), Value(0.7)}; invoke(t242597, NM(48), SITE(154558), t242598, uint32_t(4)); }); });
(void)({ const Value t242599 = D10_102015; ({ const Value t242600[] = {({ const Value t242601 = D10_102015; ({ const Value t242602[] = {Value(10.0), Value(10.0), Value(2.2)}; invoke(t242601, NM(15), SITE(154559), t242602, uint32_t(3)); }); }), TX(378), Value(1.0), Value(1.0)}; invoke(t242599, NM(202), SITE(154560), t242600, uint32_t(4)); }); });
(void)({ const Value t242603 = D10_102015; ({ const Value t242604[] = {TX(13838), Value(1.6), TX(378), Value(1.0), Value(3.0)}; invoke(t242603, NM(204), SITE(154561), t242604, uint32_t(5)); }); });
(void)({ const Value t242605[] = {D10_102015, Value(9.0), Value(20.0), Value(4.6), Value(8.0), TX(378)}; call(G.crank2_4773, undefined, t242605, uint32_t(6)); });
(void)({ const Value t242606 = D10_102015; ({ const Value t242607[] = {TX(13839), listed({Value(34.0), Value(36.0), Value(38.0)}), Value(1.0), Value(6.0)}; invoke(t242606, NM(202), SITE(154562), t242607, uint32_t(4)); }); });
(void)({ const Value t242608 = D10_102015; ({ const Value t242609[] = {TX(13840), Value(0.6), listed({Value(116.0), Value(120.0), Value(122.0)}), Value(0.55), Value(6.0)}; invoke(t242608, NM(204), SITE(154563), t242609, uint32_t(5)); }); });
return undefined;
}
// function 145341
Value w17316(const Call& c) { (void)c;     const Value t243508 = listOf(c[0]); Value u_102163 = element(t243508, 0.0); Value v_102164 = element(t243508, 1.0); 
return listed({u_102163, Value((num(v_102164) - 0.9))});
}
// dial 146159
Value w17382(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_102394 = c[0]; Value K2_102395 = c[1]; Value cx_102396 = c[2]; Value cy_102397 = c[3]; Value r_102398 = c[4]; Value over24_102399 = c[5]; 
(void)({ const Value t244439 = x_102394; invoke(t244439, NM(35), SITE(155530), nullptr, uint32_t(0)); });
if (truthy(get(K2_102395, NM(15), SITE(155531)))) {
{
(void)({ const Value t244440 = x_102394; invoke(t244440, NM(180), SITE(155532), nullptr, uint32_t(0)); });
(void)({ const Value t244441 = x_102394; ({ const Value t244442[] = {cx_102396, cy_102397, r_102398, Value(0.0), Value(7.0)}; invoke(t244441, NM(196), SITE(155533), t244442, uint32_t(5)); }); });
(void)({ const Value t244443 = TX(14063); set(x_102394, NM(27), t244443, SITE(155534)); t244443; });
(void)({ const Value t244444 = x_102394; invoke(t244444, NM(182), SITE(155535), nullptr, uint32_t(0)); });
Value n3_102400 = ({ Value t244446 = G.CLEAN_176; element(t244446, ({ const Value t244445[] = {get(get(K2_102395, NM(1099), SITE(155536)), NM(141), SITE(155537))}; call(G.bodyOf_123, undefined, t244445, uint32_t(1)); })); });
if (truthy(n3_102400)) {
{
(void)({ const Value t244447 = x_102394; invoke(t244447, NM(180), SITE(155538), nullptr, uint32_t(0)); });
(void)({ const Value t244448 = x_102394; ({ const Value t244449[] = {cx_102396, cy_102397, Value((num(r_102398) * num(n3_102400))), Value(0.0), Value(7.0)}; invoke(t244448, NM(196), SITE(155539), t244449, uint32_t(5)); }); });
}
}
(void)({ const Value t244450 = x_102394; invoke(t244450, NM(317), SITE(155540), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t244451 = x_102394; ({ const Value t244452[] = {get(get(K2_102395, NM(78), SITE(155541)), NM(350), SITE(155542)), Value((num(cx_102396) - (num(r_102398) * num(over24_102399)))), Value((num(cy_102397) - (num(r_102398) * num(over24_102399)))), Value(((2.0 * num(r_102398)) * num(over24_102399))), Value(((2.0 * num(r_102398)) * num(over24_102399)))}; invoke(t244451, NM(47), SITE(155543), t244452, uint32_t(5)); }); });
(void)({ const Value t244453 = x_102394; invoke(t244453, NM(40), SITE(155544), nullptr, uint32_t(0)); });
return undefined;
}
// one 149201
Value w17594(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_103656 = c[0]; Value v_103657 = c[1]; Value a2_103658 = c[2]; 
Value T6_103659 = get(self, NM(313), SITE(158709)); Value B13_103660 = get(a2_103658, NM(119), SITE(158710));
(void)({ const Value t248210 = (truthy(({ const Value t248209 = T6_103659; truthy(t248209) ? t248209 : get(self, NM(2723), SITE(158716)); })) ? ({ Obj* t248203 = object(3); copyInto(t248203, B13_103660); t248203->put(NM(49), ({ const Value t248204 = get(self, NM(2723), SITE(158711)); truthy(t248204) ? t248204 : get(B13_103660, NM(49), SITE(158712)); })); copyInto(t248203, (truthy(T6_103659) ? ({ const Value t248205 = global(NM(51), SITE(158713)); ({ const Value t248206[] = {({ const Value t248207 = listed({TX(107), TX(2594), TX(263), TX(14103), TX(303), TX(304)}); ({ const Value t248208[] = {Value(function(w17595, "", 1, {T6_103659, B13_103660}, 2))}; invoke(t248207, NM(16), SITE(158714), t248208, uint32_t(1)); }); })}; invoke(t248205, NM(1344), SITE(158715), t248206, uint32_t(1)); }); }) : Value(0.0))); Value{t248203}; }) : B13_103660); set(a2_103658, NM(122), t248210, SITE(158717)); t248210; });
Value X_103661 = ({ const Value t248211 = v_103657; ({ const Value t248212[] = {get(a2_103658, NM(7), SITE(158718))}; invoke(t248211, NM(114), SITE(158719), t248212, uint32_t(1)); }); }); Value k_103662 = get(v_103657, NM(164), SITE(158720)); double late3_103663 = ({ Value t248214 = get(a2_103658, NM(1198), SITE(158721)); (num(t248214) - num(({ const Value t248213 = get(a2_103658, NM(1030), SITE(158722)); truthy(t248213) ? t248213 : Value(0.0); }))); });
if (((less(X_103661, Value((-40.0)), 0) || less(X_103661, add(get(v_103657, NM(4), SITE(158723)), Value(40.0)), 1)) || (late3_103663 < 0.0))) {
return undefined;
}
if (truthy(get(a2_103658, NM(3659), SITE(158724)))) {
(void)({ const Value t248216 = ({ const Value t248215[] = {Value((late3_103663 / num(get(a2_103658, NM(3659), SITE(158725)))))}; call(G.clamp19_4848, undefined, t248215, uint32_t(1)); }); set(a2_103658, NM(688), t248216, SITE(158726)); t248216; });
}
if (truthy(({ const Value t248219 = ({ const Value t248218 = get(a2_103658, NM(1150), SITE(158727)); !truthy(t248218) ? t248218 : Value(({ Value t248217 = get(a2_103658, NM(1198), SITE(158728)); less(t248217, get(a2_103658, NM(1150), SITE(158729)), 0); })); }); !truthy(t248219) ? t248219 : Value(!truthy(get(a2_103658, NM(1915), SITE(158730)))); }))) {
return undefined;
}
(void)({ const Value t248220 = x_103656; invoke(t248220, NM(35), SITE(158731), nullptr, uint32_t(0)); });
if (truthy(({ const Value t248222 = get(a2_103658, NM(1150), SITE(158732)); !truthy(t248222) ? t248222 : Value(({ Value t248221 = get(a2_103658, NM(1198), SITE(158733)); less(t248221, get(a2_103658, NM(1150), SITE(158734)), 0); })); }))) {
{
Value d_103665 = get(self, NM(1034), SITE(158735)); Value ox_103666 = ({ const Value t248223 = v_103657; ({ const Value t248224[] = {get(self, NM(255), SITE(158736))}; invoke(t248223, NM(114), SITE(158737), t248224, uint32_t(1)); }); });
(void)({ const Value t248225 = x_103656; invoke(t248225, NM(180), SITE(158738), nullptr, uint32_t(0)); });
if (truthy(({ const Value t248226 = get(self, NM(1028), SITE(158739)); !truthy(t248226) ? t248226 : get(a2_103658, NM(1915), SITE(158740)); }))) {
{
(void)({ const Value t248227 = self; ({ const Value t248228[] = {x_103656, ox_103666, get(v_103657, NM(8), SITE(158741)), k_103662}; invoke(t248227, NM(680), SITE(158742), t248228, uint32_t(4)); }); });
if (({ Value t248229 = get(a2_103658, NM(1198), SITE(158743)); less(t248229, Value((num(get(a2_103658, NM(1150), SITE(158744))) * 0.7)), 1); })) {
(void)({ const Value t248230 = x_103656; ({ const Value t248231[] = {add(ox_103666, Value((num(element(d_103665, 0.0)) * num(k_103662)))), Value(({ Value t248232 = get(v_103657, NM(8), SITE(158745)); (num(t248232) - (num(add(element(d_103665, 2.0), Value(0.02))) * num(k_103662))); })), Value((({ Value t248233 = element(d_103665, 1.0); (num(t248233) - num(element(d_103665, 0.0))); }) * num(k_103662))), Value((num(element(d_103665, 2.0)) * num(k_103662)))}; invoke(t248230, NM(245), SITE(158746), t248231, uint32_t(4)); }); });
}
}
} else {
(void)({ const Value t248234 = x_103656; ({ const Value t248235[] = {add(ox_103666, Value((num(element(d_103665, 0.0)) * num(k_103662)))), Value(({ Value t248236 = get(v_103657, NM(8), SITE(158747)); (num(t248236) - (num(element(d_103665, 3.0)) * num(k_103662))); })), Value((({ Value t248237 = element(d_103665, 1.0); (num(t248237) - num(element(d_103665, 0.0))); }) * num(k_103662))), Value((({ Value t248239 = element(d_103665, 3.0); (num(t248239) - num((({ Value t248238 = get(a2_103658, NM(1198), SITE(158748)); less(t248238, Value((num(get(a2_103658, NM(1150), SITE(158749))) * 0.75)), 1); }) ? Value(0.0) : element(d_103665, 2.0)))); }) * num(k_103662)))}; invoke(t248234, NM(245), SITE(158750), t248235, uint32_t(4)); }); });
}
(void)({ const Value t248240 = x_103656; invoke(t248240, NM(317), SITE(158751), nullptr, uint32_t(0)); });
}
}
(void)f5191(x_103656, X_103661, get(v_103657, NM(8), SITE(158752)), k_103662, a2_103658);
(void)({ const Value t248241 = x_103656; invoke(t248241, NM(40), SITE(158753), nullptr, uint32_t(0)); });
return undefined;
}
// function 151311
Value w17758(const Call& c) { (void)c;     Value h4_104723 = c[0]; 
return element(h4_104723, 0.0);
}
// function 151634
Value w17810(const Call& c) { (void)c;   Box* id_104785 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* last4_104790 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* vx_104789 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value end2_104802 = c.fn->held_()[3];  Value e_104824 = c[0]; 
if (({ Value t251643 = get(e_104824, NM(2531), SITE(162013)); !equal(t251643, id_104785->v); })) {
return undefined;
}
if ((({ Value t251644 = get(e_104824, NM(2627), SITE(162014)); (num(t251644) - num(last4_104790->v)); }) > 90.0)) {
(void)(vx_104789->v = Value(0.0));
}
(void)({ const Value t251645[] = {Value(true)}; call(end2_104802, undefined, t251645, uint32_t(1)); });
return undefined;
}
// slip 152340
Value w17894(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_105061 = c[0]; Value more8_105062 = c[1]; 
Value r_105063 = get(get(get(self, NM(126), SITE(162891)), NM(804), SITE(162892)), NM(362), SITE(162893));
(void)({ const Value t252424 = made(SHAPE(2474), {made(SHAPE(2475), {get(t_105061, NM(1578), SITE(162894)), Value(less(get(t_105061, NM(1863), SITE(162895)), Value(0.0), 1))}), r_105063, more8_105062, Value(false)}); set(self, NM(1794), t252424, SITE(162896)); t252424; });
if (equal(({ Value t252426; t252426 = ({ const Value t252427 = get(self, NM(2525), SITE(162897)); if (t252427.none()) goto L252425; get(t252427, NM(158), SITE(162898)); }); L252425: t252426; }), r_105063)) {
(void)({ const Value t252428 = global(NM(51), SITE(162899)); ({ const Value t252429[] = {get(self, NM(1794), SITE(162900)), get(get(self, NM(2525), SITE(162901)), NM(160), SITE(162902))}; invoke(t252428, NM(470), SITE(162903), t252429, uint32_t(2)); }); });
}
(void)({ const Value t252430 = null; set(self, NM(2525), t252430, SITE(162904)); t252430; });
(void)({ const Value t252431 = self; invoke(t252431, NM(594), SITE(162905), nullptr, uint32_t(0)); });
return undefined;
}
// maybe 153011
Value w17943(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_105198 = c[0]; Value pri_105199 = c[1]; Value g_105200 = c[2]; Value o_105201 = c[3]; 
if (({ Value t253230 = ({ const Value t253227 = self; invoke(t253227, NM(1347), SITE(163680), nullptr, uint32_t(0)); }); less(t253230, Value((1.0 - ({ double t253229 = (1.0 - num(({ const Value t253228[] = {p_105198, Value(0.0), Value(0.98)}; call(G.lim2_5046, undefined, t253228, uint32_t(3)); }))); Jpow(t253229, (2.0 * num(get(self, NM(3864), SITE(163681))))); }))), 0); })) {
return ({ const Value t253231 = self; ({ const Value t253232[] = {pri_105199, g_105200, o_105201}; invoke(t253231, NM(1065), SITE(163682), t253232, uint32_t(3)); }); });
}
return undefined;
}
// function 153479
Value w18043(const Call& c) { (void)c;     Value e_105453 = c[0]; 
return Value((({ double t254277 = ({ double t254274 = ({ bool t254272 = (less(get(e_105453, NM(203), SITE(164570)), Value(900.0), 1) && less(get(e_105453, NM(203), SITE(164571)), Value(1950.0), 0)); (double(t254272) * num(({ const Value t254270 = e_105453; ({ const Value t254271[] = {TX(1996)}; invoke(t254270, NM(54), SITE(164572), t254271, uint32_t(1)); }); }))); }); (t254274 * num(({ Value t254273 = get(e_105453, NM(3949), SITE(164573)); add(t254273, get(e_105453, NM(732), SITE(164574))); }))); }); (t254277 * num(add(Value(0.3), ({ const Value t254275 = e_105453; ({ const Value t254276[] = {Value(250.0), Value(125.0)}; invoke(t254275, NM(438), SITE(164575), t254276, uint32_t(2)); }); })))); }) * 0.8));
}
// wet4 153636
Value w18187(const Call& c) { (void)c;     Value e_105597 = c[0]; 
return Value((truthy(get(e_105597, NM(1404), SITE(165054))) ? 1.0 : 0.0));
}
// function 153812
Value w18303(const Call& c) { (void)c;     Value e_105721 = c[0]; 
return Value((({ double t255959 = ({ double t255957 = (num(({ const Value t255953 = e_105721; ({ const Value t255954[] = {TX(1908)}; invoke(t255953, NM(54), SITE(165384), t255954, uint32_t(1)); }); })) * 1.3); (t255957 + (0.3 * num(({ const Value t255955 = e_105721; ({ const Value t255956[] = {TX(2044), TX(97)}; invoke(t255955, NM(54), SITE(165385), t255956, uint32_t(2)); }); })))); }); (t255959 * num(({ Value t255958 = get(e_105721, NM(293), SITE(165386)); add(t255958, get(e_105721, NM(732), SITE(165387))); }))); }) * 0.7));
}
// function 153813
Value w18304(const Call& c) { (void)c;     Value e_105722 = c[0]; 
return Value((({ double t255966 = ({ double t255965 = ({ Value t255962 = ({ const bool t255960 = equal(get(e_105722, NM(404), SITE(165388)), TX(14459)); t255960 ? Value(t255960) : Value((0.8 * double(equal(get(e_105722, NM(404), SITE(165389)), TX(14474))))); }); (num(t255962) * ({ double t255961 = (num(get(e_105722, NM(732), SITE(165390))) * 2.2); (t255961 + (0.5 * num(get(e_105722, NM(352), SITE(165391))))); })); }); (t255965 * num(({ const Value t255963 = e_105722; ({ const Value t255964[] = {Value(255.0), Value(90.0), Value(20.0)}; invoke(t255963, NM(438), SITE(165392), t255964, uint32_t(3)); }); }))); }); (t255966 * double(less(get(e_105722, NM(135), SITE(165393)), Value(14.0), 1))); }) * 1.6));
}
// function 155076
Value w18521(const Call& c) { (void)c;   const Value p_106336 = c.fn->held_()[0];  Value v2_106341 = c[0]; 
return ({ const bool t258542 = !equal(get(get(v2_106341, NM(254), SITE(167624)), NM(2291), SITE(167625)), TX(242)); !t258542 ? Value(t258542) : ({ const Value t258541 = f18520(p_106336); truthy(t258541) ? t258541 : Value(!truthy(f18520(get(v2_106341, NM(254), SITE(167626))))); }); });
}
// puff3 155520
double f18561(double k_106527, double p_106528, Value t_106516) { Globals& G = *now_; 
double u_106529 = ({ double t259224 = (num(t_106516) / p_106528); (t259224 + (3.0 * num(({ const Value t259223[] = {Value(84.0), Value(k_106527), Value((num(t_106516) / 31.0))}; call(G.noise_265, undefined, t259223, uint32_t(3)); })))); }); double i_106530 = std::floor(u_106529); double f3_106531 = (u_106529 - i_106530); Value v_106532 = ({ const Value t259225[] = {Value(85.0), Value(k_106527), Value(i_106530)}; call(G.hash_264, undefined, t259225, uint32_t(3)); });
return ({ double t259227 = ((num(v_106532) * num(v_106532)) * ((f3_106531 < 0.22) ? (f3_106531 / 0.22) : Jpow(((1.0 - f3_106531) / 0.78), 1.6))); (t259227 * (1.0 + (0.35 * num(({ const Value t259226[] = {Value(86.0), Value(k_106527), Value((num(t_106516) / 0.42))}; call(G.noise_265, undefined, t259226, uint32_t(3)); }))))); });
}
// clock8 155708
Value w18577(const Call& c) { (void)c;      
return Value((num(({ const Value t259463 = global(NM(550), SITE(168521)); invoke(t259463, NM(586), SITE(168522), nullptr, uint32_t(0)); })) / 1000.0));
}
// function 155739
Value w18582(const Call& c) { (void)c;   const Value m3_106624 = c.fn->held_()[0];  const Value t259510 = listOf(c[0]); Value style_106628 = element(t259510, 0.0); Value l_106629 = element(t259510, 1.0); 
return ({ const Value t259515 = ({ const Value t259513 = ({ const Value t259511 = global(NM(51), SITE(168569)); ({ const Value t259512[] = {l_106629}; invoke(t259511, NM(479), SITE(168570), t259512, uint32_t(1)); }); }); ({ const Value t259514[] = {Value(function(w18583, "", 1, {m3_106624}, 2))}; invoke(t259513, NM(53), SITE(168571), t259514, uint32_t(1)); }); }); ({ const Value t259516[] = {Value(function(w18584, "", 1, {style_106628, m3_106624}, 2))}; invoke(t259515, NM(16), SITE(168572), t259516, uint32_t(1)); }); });
}
// side8 155830
Value f18596(Value n4_106674, Value p_106675, Value c2_106659) { 
if (!truthy(get(c2_106659, NM(3939), SITE(168716)))) {
return n4_106674;
}
Value s2_106676 = ({ const Value t259652 = c2_106659; invoke(t259652, NM(3939), SITE(168717), nullptr, uint32_t(0)); });
(void)({ const Value t259653 = p_106675; set(get(s2_106676, NM(930), SITE(168718)), NM(536), t259653, SITE(168719)); t259653; });
(void)({ const Value t259654 = n4_106674; ({ const Value t259655[] = {s2_106676}; invoke(t259654, NM(3921), SITE(168720), t259655, uint32_t(1)); }); });
return s2_106676;
}
// function 156129
Value w18660(const Call& c) { (void)c;     Value a2_106861 = c[0]; Value b_106862 = c[1]; 
return add(a2_106861, b_106862);
}
// function 156155
Value w18666(const Call& c) { (void)c;     Value w_106882 = c[0]; 
return Value(equal(Value(kindOf(w_106882)), TX(112)));
}
// function 156551
Value w18727(const Call& c) { (void)c;     Value a2_107049 = c[0]; 
return get(a2_107049, NM(1915), SITE(169715));
}
// function 157500
Value w18783(const Call& c) { (void)c;     Value h4_107466 = c[0]; 
return ({ const Value t262052 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t262053[] = {Value(function(w18784, "", 1, {h4_107466}, 2))}; invoke(t262052, NM(16), SITE(170670), t262053, uint32_t(1)); }); });
}
// yo 158262
Value f18893(double o_108066, Value far8_108046, double y02_108042, Value near14_108045) { 
return ((o_108066 < (-3.7)) ? add(far8_108046, Value((((o_108066 + 3.7) * (num(far8_108046) - y02_108042)) / 3.25))) : add(near14_108045, Value(((o_108066 * (num(near14_108045) - num(far8_108046))) / 3.7))));
}
// step 159611
Value w19003(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_108572 = c[0]; Value q2_108573 = c[1]; 
(void)({ const Value t264802 = ({ const Value t264801[] = {Value((num(add(get(self, NM(1494), SITE(173127)), q2_108573)) - num(dt_108572))), Value((-0.1)), Value(3.0)}; call(G.clamp27_5220, undefined, t264801, uint32_t(3)); }); set(self, NM(1494), t264802, SITE(173128)); t264802; });
Value pay3_108574 = (((less(dt_108572, Value(0.099), 1) && less(get(self, NM(1494), SITE(173131)), Value(0.0), 1)) || less(get(self, NM(1494), SITE(173132)), Value(0.1), 1)) ? Value(({ Value t264803 = get(self, NM(1494), SITE(173129)); Jmin(num(t264803), (1.8 - num(dt_108572))); })) : ({ const Value t264804[] = {get(self, NM(1494), SITE(173130)), Value(((-0.05) * num(dt_108572))), Value((0.05 * num(dt_108572)))}; call(G.clamp27_5220, undefined, t264804, uint32_t(3)); }));
(void)({ const Value t264805 = self; const Value t264807 = get(t264805, NM(1494), SITE(173133)); const double t264808 = (num(t264807) - num(pay3_108574)); set(t264805, NM(1494), Value(t264808), SITE(173134)); t264808; });
return add(dt_108572, pay3_108574);
}
// news 160609
Value w19087(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ const bool t266209 = ({ Value t266208 = get(get(self, NM(200), SITE(174582)), NM(454), SITE(174583)); equal(t266208, Value(G.LIVE2_1820)); }); !t266209 ? Value(t266209) : get(self, NM(2425), SITE(174584)); }))) {
{
Value w_108940 = get(self, NM(2425), SITE(174585));
(void)({ Value t266210 = get(w_108940, NM(1098), SITE(174586)); f1899(t266210, Value(function(w19088, "", 1, {w_108940}, 2)), undefined, undefined); });
}
}
return undefined;
}
// grips 160866
Value w19121(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side8_109011 = c[0]; 
Value w_109012 = get(self, NM(150), SITE(174890)); Value h4_109013 = ({ Value t266473; t266473 = ({ const Value t266474 = get(self, NM(2425), SITE(174891)); if (t266474.none()) goto L266472; get(t266474, NM(1250), SITE(174892)); }); L266472: t266473; }); Value s2_109014 = get(self, NM(1864), SITE(174893));
if (truthy(({ const bool t266475 = !truthy(w_109012); t266475 ? Value(t266475) : get(get(w_109012, NM(79), SITE(174894)), NM(1025), SITE(174895)); }))) {
return Value(0.0);
}
Value q2_109015 = ({ const Value t266476 = w_109012; ({ const Value t266477[] = {s2_109014}; invoke(t266476, NM(147), SITE(174896), t266477, uint32_t(1)); }); });
if (truthy(({ const bool t266487 = (less(side8_109011, Value((({ double t266479 = G.OURS_269; (t266479 - num(({ const Value t266478[] = {q2_109015}; call(G.nearOf_278, undefined, t266478, uint32_t(1)); }))); }) - 0.5)), 1) || less(side8_109011, Value((({ double t266481 = G.OURS_269; (t266481 - num(({ const Value t266480[] = {q2_109015}; call(G.farOf_279, undefined, t266480, uint32_t(1)); }))); }) + 0.5)), 0)); t266487 ? Value(t266487) : ({ const Value t266482 = regex(TX(14687), ""); ({ const Value t266483[] = {({ const Value t266486 = ({ const Value t266484 = w_109012; ({ const Value t266485[] = {s2_109014}; invoke(t266484, NM(67), SITE(174897), t266485, uint32_t(1)); }); }); truthy(t266486) ? t266486 : TX(2); })}; invoke(t266482, NM(231), SITE(174898), t266483, uint32_t(1)); }); }); }))) {
return Value(0.0);
}
return Value((truthy(h4_109013) ? ({ double t266497 = ({ double t266494 = ({ double t266491 = (1.0 - (0.55 * num(({ const Value t266488 = get(h4_109013, NM(529), SITE(174899)); truthy(t266488) ? t266488 : Value(0.0); })))); (t266491 * (1.0 - num(({ const Value t266489[] = {Value(((num(({ const Value t266490 = get(h4_109013, NM(1349), SITE(174900)); truthy(t266490) ? t266490 : Value(0.0); })) - 0.1) / 0.3))}; call(G.clamp32_5268, undefined, t266489, uint32_t(1)); })))); }); (t266494 * (1.0 - num(({ const Value t266492[] = {Value(((num(({ const Value t266493 = get(h4_109013, NM(3099), SITE(174901)); truthy(t266493) ? t266493 : Value(0.0); })) - 0.1) / 0.4))}; call(G.clamp32_5268, undefined, t266492, uint32_t(1)); })))); }); (t266497 * (1.0 - (0.8 * num(({ const Value t266495[] = {({ const Value t266496 = get(h4_109013, NM(210), SITE(174902)); truthy(t266496) ? t266496 : Value(0.0); })}; call(G.clamp32_5268, undefined, t266495, uint32_t(1)); }))))); }) : 1.0));
}
// beside 161207
Value w19143(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_109139 = c[0]; 
return ({ const Value t267102 = ({ const Value t267100 = ({ const Value t267099 = get(f3_109139, NM(326), SITE(175704)); !truthy(t267099) ? t267099 : Value(!truthy(get(f3_109139, NM(399), SITE(175705)))); }); !truthy(t267100) ? t267100 : get(self, NM(1428), SITE(175706)); }); !truthy(t267102) ? t267102 : Value(equal(get(({ const Value t267101 = get(self, NM(3778), SITE(175707)); invoke(t267101, NM(4077), SITE(175708), nullptr, uint32_t(0)); }), NM(915), SITE(175709)), Value(0.0))); });
}
// function 161657
Value w19198(const Call& c) { (void)c;   const Value x02_109433 = c.fn->held_()[0]; const double e_109260 = num(c.fn->held_()[1]); const double y_109255 = num(c.fn->held_()[2]); const Value soft9_109258 = c.fn->held_()[3]; const Value x_109233 = c.fn->held_()[4]; Box* pour_109275 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* fuel2_109276 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* level2_109278 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value L5_109457 = c[0]; Value k_109458 = c[1]; 
return f19191(x02_109433, e_109260, (y_109255 + (num(k_109458) * 18.0)), L5_109457, soft9_109258, x_109233, pour_109275, fuel2_109276, level2_109278);
}
// axis 162756
Value w19308(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_109932 = c[0]; Value name_109933 = c[1]; Value dt_109934 = c[2]; 
Value v_109935 = ({ const Value t269261 = self; ({ const Value t269262[] = {p_109932, element(get(self, NM(16), SITE(177907)), name_109933)}; invoke(t269261, NM(1731), SITE(177908), t269262, uint32_t(2)); }); });
if ((less(v_109935, Value(0.02), 1) && less(v_109935, Value(0.98), 0))) {
(void)({ const bool t269263 = false; put(get(self, NM(4149), SITE(177909)), name_109933, Value(t269263)); t269263; });
}
(void)(v_109935 = ({ const Value t269264[] = {Value(({ double t269266 = ({ Value t269265 = v_109935; (num(t269265) - num(get(self, NM(2323), SITE(177910)))); }); (t269266 / (1.0 - (num(get(self, NM(2323), SITE(177911))) * 1.6))); }))}; call(G.clamp34_5308, undefined, t269264, uint32_t(1)); }));
if (truthy(element(get(self, NM(4149), SITE(177912)), name_109933))) {
{
Value old3_109936 = ({ const Value t269267 = element(get(self, NM(188), SITE(177913)), name_109933); truthy(t269267) ? t269267 : Value(0.0); }); double on13_109937 = (less(v_109935, Value(0.3), 1) ? 1.0 : 0.0);
(void)(v_109935 = Value((less(Value(on13_109937), old3_109936, 1) ? Jmin(1.0, num(add(old3_109936, Value((num(dt_109934) / 0.16))))) : Jmax(on13_109937, (num(old3_109936) - (num(dt_109934) / 0.09))))));
return v_109935;
}
}
return ({ const Value t269270 = ({ Value t269269 = listed({Value(std::sqrt(num(v_109935))), v_109935, Value(({ Value t269268 = v_109935; (num(t269268) * num(v_109935)); }))}); element(t269269, get(self, NM(522), SITE(177914))); }); !t269270.none() ? t269270 : v_109935; });
}
// function 162871
Value w19323(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_109968 = c.fn->held_()[0];  Value c2_109974 = c[0]; 
return ({ const Value t269416 = self; ({ const Value t269417[] = {p_109968, c2_109974}; invoke(t269416, NM(1731), SITE(178063), t269417, uint32_t(2)); }); });
}
// on13 162894
bool f19326(Value i_109988, Value p_109979) { Globals& G = *now_; 
return (({ Value t269468 = ({ const Value t269467 = ({ Value t269465; t269465 = ({ const Value t269466 = element(get(p_109979, NM(2633), SITE(178113)), i_109988); if (t269466.none()) goto L269464; get(t269466, NM(536), SITE(178114)); }); L269464: t269465; }); truthy(t269467) ? t269467 : Value(0.0); }); less(t269468, Value(G.ON2_5307), 1); }) || !!truthy(({ Value t269470; t269470 = ({ const Value t269471 = element(get(p_109979, NM(2633), SITE(178115)), i_109988); if (t269471.none()) goto L269469; get(t269471, NM(2950), SITE(178116)); }); L269469: t269470; })));
}
// grid 163230
Value w19350(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_110057 = c.fn->held_()[0];  Value n3_110066 = c[0]; Value t269684 = c[1]; if (t269684.undef()) t269684 = Value(4.6); Value len3_110067 = t269684; Value t269685 = c[2]; if (t269685.undef()) t269685 = len3_110067; Value longest2_110068 = t269685; 
return made(SHAPE(2695), {Value(({ double t269689 = ({ double t269688 = (num(get(c2_110057, NM(78), SITE(178279))) - 0.6); (t269688 - ({ double t269687 = ({ double t269686 = G.ROW6_5317; Jmax(t269686, num(add(longest2_110068, Value(3.0)))); }); (t269687 * double(i32(num(n3_110066)) >> (u32(1.0) & 31))); })); }); (t269689 - (num(len3_110067) / 2.0)); })), Value((truthy(double(i32(num(n3_110066)) & i32(1.0))) ? G.LANE_268 : 0.0))});
}
// know 165156
Value w19438(const Call& c) { (void)c;     Value x_110610 = c[0]; 
return Value(!!truthy(get(get(x_110610, NM(202), SITE(179846)), NM(2173), SITE(179847))));
}
// lines 165462
Value w19528(const Call& c) { Globals& G = *now_; (void)c;     Value x_110695 = c[0]; 
return ({ Arr* t271197 = array(13); t271197->push(listed({TX(2), TX(15286)})); t271197->push(listed({TX(14919), TX(15287), TX(14085)})); t271197->push(listed({TX(342), TX(15288)})); t271197->push(listed({TX(2556), TX(15289), TX(15290)})); spread(t271197, (truthy(({ const Value t271198[] = {x_110695}; call(G.told2_5409, undefined, t271198, uint32_t(1)); })) ? listed({listed({TX(2556), TX(15291), TX(216)})}) : (equal(get(get(x_110695, NM(202), SITE(179926)), NM(2154), SITE(179927)), TX(3195)) ? listed({listed({TX(2556), TX(15292), TX(216)})}) : (truthy(get(get(x_110695, NM(202), SITE(179924)), NM(2154), SITE(179925))) ? listed({listed({TX(2556), TX(15293), TX(216)})}) : Value(array()))))); t271197->push(listed({TX(14919), TX(15294), TX(4801)})); spread(t271197, (truthy(get(get(x_110695, NM(202), SITE(179928)), NM(4192), SITE(179929))) ? listed({listed({TX(2), TX(15295)}), listed({TX(2556), TX(15296), TX(15297)}), listed({TX(2), TX(15298)}), listed({TX(2556), TX(15299), TX(15300)})}) : listed({listed({TX(342), TX(15301)}), listed({TX(2), TX(15302)}), listed({TX(2556), TX(15303), TX(15300)}), listed({TX(2556), TX(15304), TX(15300)}), listed({TX(2556), TX(15305), TX(6694)}), listed({TX(2556), TX(15306), TX(6694)})}))); t271197->push(listed({TX(342), TX(15307)})); t271197->push(listed({TX(2556), TX(15308), TX(216)})); t271197->push(listed({TX(2556), TX(15309), TX(216)})); t271197->push(listed({TX(342), TX(15310)})); t271197->push(listed({TX(2), TX(15311)})); t271197->push(listed({TX(2556), TX(15312), TX(216)})); Value{t271197}; });
}
// ask 165477
Value w19529(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(14985), TX(15313), TX(15314)}), listed({TX(1224), TX(15315), TX(15316)})})});
}
// act 165711
Value w19608(const Call& c) { (void)c;     Value x_110763 = c[0]; Value k_110764 = c[1]; Value D10_110765 = c[2]; 
(void)({ const Value t271246 = TX(3201); set(get(get(x_110763, NM(78), SITE(179989)), NM(2156), SITE(179990)), NM(76), t271246, SITE(179991)); t271246; });
(void)({ const double t271247 = 1.0; set(get(x_110763, NM(202), SITE(179992)), NM(287), Value(t271247), SITE(179993)); t271247; });
(void)({ const Value t271248 = D10_110765; ({ const Value t271249[] = {get(x_110763, NM(78), SITE(179994))}; invoke(t271248, NM(2684), SITE(179995), t271249, uint32_t(1)); }); });
if (equal(k_110764, TX(243))) {
{
(void)({ const double t271250 = 0.0; set(get(x_110763, NM(202), SITE(179996)), NM(1852), Value(t271250), SITE(179997)); t271250; });
(void)({ const double t271251 = 1.0; set(get(x_110763, NM(202), SITE(179998)), NM(4197), Value(t271251), SITE(179999)); t271251; });
(void)({ const Value t271252 = D10_110765; ({ const Value t271253[] = {get(x_110763, NM(78), SITE(180000)), TX(14966)}; invoke(t271252, NM(2212), SITE(180001), t271253, uint32_t(2)); }); });
}
}
return undefined;
}
// marked 166651
Value w19756(const Call& c) { Globals& G = *now_; (void)c;     Value i_110948 = c[0]; 
return ({ const Value t271425 = ({ Value t271424 = made(SHAPE(2722), {TX(7844), TX(15907)}); element(t271424, ({ const Value t271423[] = {i_110948}; call(G.kindOf7_5476, undefined, t271423, uint32_t(1)); })); }); truthy(t271425) ? t271425 : TX(4060); });
}
// a 166653
Value w19758(const Call& c) { Globals& G = *now_; (void)c;     Value i_110952 = c[0]; 
return ({ Value t271431 = (truthy(({ const Value t271427 = regex(TX(15908), ""); ({ const Value t271428[] = {({ const Value t271429[] = {i_110952}; call(G.carName_5469, undefined, t271429, uint32_t(1)); })}; invoke(t271427, NM(231), SITE(180256), t271428, uint32_t(1)); }); })) ? TX(15903) : TX(15904)); add(t271431, ({ const Value t271430[] = {i_110952}; call(G.carName_5469, undefined, t271430, uint32_t(1)); })); });
}
// note 166784
Value w19777(const Call& c) { (void)c;     Value s2_110980 = c[0]; Value text2_110981 = c[1]; Value t271484 = c[2]; if (t271484.undef()) t271484 = TX(2); Value tone3_110982 = t271484; 
(void)({ const Value t271485 = get(s2_110980, NM(2239), SITE(180292)); ({ const Value t271486[] = {made(SHAPE(2725), {get(s2_110980, NM(438), SITE(180293)), get(s2_110980, NM(2079), SITE(180294)), text2_110981, tone3_110982})}; invoke(t271485, NM(2), SITE(180295), t271486, uint32_t(1)); }); });
if (less(lengthOf(get(s2_110980, NM(2239), SITE(180296)), SITE(180297)), Value(900.0), 1)) {
(void)({ const Value t271487 = get(s2_110980, NM(2239), SITE(180298)); invoke(t271487, NM(272), SITE(180299), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 166798
Value w19780(const Call& c) { (void)c;     Value x_110987 = c[0]; 
return element(x_110987, 1.0);
}
// builtHorn 167029
Value w19846(const Call& c) { Globals& G = *now_; (void)c;     Value i_111124 = c[0]; 
return made(SHAPE(809), {(truthy(({ Value t271738; t271738 = ({ const Value t271739 = element(G.BUILT_5577, i_111124); if (t271739.none()) goto L271737; get(t271739, NM(146), SITE(180472)); }); L271737: t271738; })) ? ({ const Value t271736 = ({ Value t271733; t271733 = ({ const Value t271735 = ({ const Value t271734[] = {get(element(G.BUILT_5577, i_111124), NM(146), SITE(180470))}; call(G.hornAt_5579, undefined, t271734, uint32_t(1)); }); if (t271735.none()) goto L271732; get(t271735, NM(65), SITE(180471)); }); L271732: t271733; }); truthy(t271736) ? t271736 : TX(15927); }) : (truthy(element(G.BUILT_5577, i_111124)) ? TX(241) : TX(15927))), ({ const Value t271743 = ({ Value t271741; t271741 = ({ const Value t271742 = element(G.BUILT_5577, i_111124); if (t271742.none()) goto L271740; get(t271742, NM(39), SITE(180473)); }); L271740: t271741; }); truthy(t271743) ? t271743 : TX(15928); })});
}
// function 167470
Value w19912(const Call& c) { Globals& G = *now_; (void)c;     Value c2_111225 = c[0]; 
return Value((less(get(get(c2_111225, NM(1422), SITE(180627)), NM(12), SITE(180628)), Value(40.0), 1) && equal(get(({ Value t271940 = G.CARS6_5463; element(t271940, get(c2_111225, NM(141), SITE(180629))); }), NM(57), SITE(180630)), TX(2649))));
}
// function 167489
Value w19973(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_111258 = c.fn->held_()[0];  Value c2_111259 = c[0]; 
return ({ const Value t272003 = ({ const Value t272000[] = {s2_111258, c2_111259}; call(G.fit2_5631, undefined, t272000, uint32_t(2)); }); !truthy(t272003) ? t272003 : ({ const Value t272001 = get(c2_111259, NM(2090), SITE(180686)); ({ const Value t272002[] = {Value(function(w19974, "", 1, {}, 2))}; invoke(t272001, NM(56), SITE(180687), t272002, uint32_t(1)); }); }); });
}
// title 167490
Value w19979(const Call& c) { (void)c;      
return TX(15993);
}
// function 169636
Value w20203(const Call& c) { Globals& G = *now_; (void)c;     Value q2_111810 = c[0]; 
return ({ const Value t274036[] = {q2_111810}; call(G.sec5_5454, undefined, t274036, uint32_t(1)); });
}
// function 169706
Value w20267(const Call& c) { Globals& G = *now_; (void)c;     Value x_111920 = c[0]; 
return get(element(G.GEAR_5568, x_111920), NM(65), SITE(182987));
}
// lands 169795
Value w20317(const Call& c) { Globals& G = *now_; (void)c;      
return G.lands2_5623;
}
// Hall 170869
Value w20456(const Call& c) { Globals& G = *now_; (void)c;      
return G.Hall_5764;
}
// function 171441
Value w20532(const Call& c) { (void)c;     Value q2_112554 = c[0]; 
return get(q2_112554, NM(153), SITE(184993));
}
// reach7 171486
Value w20568(const Call& c) { Globals& G = *now_; (void)c;     Value m3_112561 = c[0]; Value X_112562 = c[1]; Value Y_112563 = c[2]; Value both2_112564 = c[3]; 
Value d_112565 = ({ const Value t276359 = get(m3_112561, NM(145), SITE(184994)); truthy(t276359) ? t276359 : Value(1.0); }); Value q2_112566 = listed({Value((num(Y_112563) - G.LIE_5787)), ({ const Value t276360[] = {Value(((num(d_112565) * (num(get(m3_112561, NM(7), SITE(184995))) - num(X_112562))) - 0.52)), Value((-0.42)), Value(0.42)}; call(G.clamp44_5783, undefined, t276360, uint32_t(3)); })});
double n3_112567 = num(({ const Value t276361 = global(NM(14), SITE(184996)); ({ Arr* t276362 = array(1); spread(t276362, q2_112566); const Value t276362r = invoke(t276361, NM(1837), SITE(184997), t276362->a, uint32_t(t276362->n)); keep(t276362); t276362r; }); })); double f3_112568 = ((n3_112567 > 0.53) ? (0.53 / n3_112567) : 1.0);
(void)({ const Value t276364 = ({ Obj* t276363 = object(3); copyInto(t276363, get(m3_112561, NM(832), SITE(184998))); t276363->put(NM(121), listed({Value((num(element(q2_112566, 0.0)) * f3_112568)), Value((num(element(q2_112566, 1.0)) * f3_112568))})); copyInto(t276363, (truthy(both2_112564) ? made(SHAPE(972), {listed({Value((num(element(q2_112566, 0.0)) * f3_112568)), Value(((num(element(q2_112566, 1.0)) * f3_112568) - 0.16))})}) : Value(0.0))); Value{t276363}; }); set(m3_112561, NM(832), t276364, SITE(184999)); t276364; });
return m3_112561;
}
// HALF 172698
Value w20759(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.HALF7_5872);
}
// function 172721
Value w20779(const Call& c) { (void)c;   const Value h4_113011 = c.fn->held_()[0];  Value n3_113012 = c[0]; 
return ({ const Value t277522[] = {({ const Value t277523 = h4_113011; ({ const Value t277524[] = {n3_113012, add(n3_113012, Value(2.0))}; invoke(t277523, NM(232), SITE(185795), t277524, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(722), SITE(185794)), undefined, t277522, uint32_t(2)); });
}
// function 173130
Value w20795(const Call& c) { (void)c;   const double S03_113054 = num(c.fn->held_()[0]); const Value u_113056 = c.fn->held_()[1]; const Value c2_113049 = c.fn->held_()[2];  Value p_113057 = c[0]; 
{ double r_113058 = 0.0;
for (; (r_113058 < 6.0); (r_113058 = (r_113058 + 1.0))) {
{ double n3_113059 = 0.0;
for (; (n3_113059 < 15.0); (n3_113059 = (n3_113059 + 1.0))) {
{
double a2_113060 = ({ double t277653 = ((S03_113054 + 0.45) + (r_113058 * 0.42)); (t277653 + (n3_113059 * 0.17)); }); double q2_113061 = (Jmod(({ double t277654 = (n3_113059 * 37.0); (t277654 + (r_113058 * 61.0)); }), 100.0) / 100.0);
if (((a2_113060 > (S03_113054 + 3.0)) || less(Value(q2_113061), u_113056, 1))) {
continue;
}
double y_113062 = ((0.95 + (r_113058 * 0.2)) + 0.2); double j_113063 = (0.05 * std::fabs(std::sin(((num(get(c2_113049, NM(153), SITE(185922))) * (6.0 + (q2_113061 * 4.0))) + (q2_113061 * 9.0)))));
(void)({ const Value t277655 = p_113057; ({ const Value t277656[] = {listed({listed({Value((a2_113060 - 0.03)), Value(((y_113062 - 0.06) + j_113063))}), listed({Value((a2_113060 - 0.05)), Value(((y_113062 + 0.05) + j_113063))})}), ({ Value t277657 = listed({TX(4414), TX(4415), TX(4108)}); element(t277657, Jmod(n3_113059, 3.0)); }), Value(0.02)}; invoke(t277655, NM(204), SITE(185923), t277656, uint32_t(3)); }); });
(void)({ const Value t277658 = p_113057; ({ const Value t277659[] = {listed({listed({Value((a2_113060 + 0.03)), Value(((y_113062 - 0.06) + j_113063))}), listed({Value((a2_113060 + 0.055)), Value(((y_113062 + 0.05) + j_113063))})}), ({ Value t277660 = listed({TX(4414), TX(4415), TX(4108)}); element(t277660, Jmod(n3_113059, 3.0)); }), Value(0.02)}; invoke(t277658, NM(204), SITE(185924), t277659, uint32_t(3)); }); });
(void)({ const Value t277661 = p_113057; ({ const Value t277662[] = {Value(a2_113060), Value(((y_113062 - 0.01) + j_113063)), Value(0.034), ({ Value t277663 = listed({TX(4414), TX(4415), TX(4108)}); element(t277663, Jmod(n3_113059, 3.0)); }), Value(0.0)}; invoke(t277661, NM(143), SITE(185925), t277662, uint32_t(5)); }); });
}
} }
} }
return undefined;
}
// function 173190
Value w20807(const Call& c) { (void)c;   const Value r_113098 = c.fn->held_()[0]; const Value c2_113092 = c.fn->held_()[1]; Box* n3_113096 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value p_113101 = c[0]; 
return ({ const Value t277747 = p_113101; ({ const Value t277748[] = {Value(0.0), Value(0.0), Value(function(w20808, "", 1, {r_113098}, 2)), ({ double t277751 = ({ Value t277750 = get(c2_113092, NM(153), SITE(186023)); (num(t277750) * (1.4 + (1.2 * num(({ const Value t277749[] = {Value(3.0)}; call(r_113098, undefined, t277749, uint32_t(1)); }))))); }); add(Value(t277751), n3_113096->v); })}; invoke(t277747, NM(419), SITE(186024), t277748, uint32_t(4)); }); });
}
// function 173190
Value w20808(const Call& c) { (void)c;   const Value r_113098 = c.fn->held_()[0];  Value p2_113102 = c[0]; 
return ({ const Value t277752 = p2_113102; ({ const Value t277753[] = {Value(0.0), Value(0.0), Value(0.035), Value(0.018), ({ Value t277755 = listed({TX(16967), TX(16968), TX(16964)}); element(t277755, double(i32((num(({ const Value t277754[] = {Value(2.0)}; call(r_113098, undefined, t277754, uint32_t(1)); })) * 3.0)) | i32(0.0))); }), Value(0.0)}; invoke(t277752, NM(247), SITE(186025), t277753, uint32_t(6)); }); });
}
// function 173828
Value w20860(const Call& c) { (void)c;     const Value t278222 = listOf(c[0]); Value k_113239 = element(t278222, 0.0); const Value t278223 = listOf(element(t278222, 1.0)); Value l_113240 = element(t278223, 0.0); Value f3_113241 = element(t278223, 1.0); 
return listed({add(TX(17055), k_113239), listed({l_113240, Value(function(w20861, "", 1, {f3_113241}, 2))})});
}
// function 174719
Value w21028(const Call& c) { (void)c;   const double top3_113674 = num(c.fn->held_()[0]);  Value q2_113684 = c[0]; 
return Value(less(element(q2_113684, 1.0), Value((top3_113674 - 0.06)), 1));
}
// close2 175326
Value w21083(const Call& c) { (void)c;     Value G21_113811 = c[0]; 
return Value(({ double t279733 = (Jmax(3.9, num(get(G21_113811, NM(59), SITE(187274)))) + 4.5); (t279733 / (({ Value t279732 = get(G21_113811, NM(59), SITE(187275)); Jmax(num(t279732), (num(get(G21_113811, NM(471), SITE(187276))) * 1.72)); }) + 1.75)); }));
}
// lean4 175607
Value w21096(const Call& c) { (void)c;     Value G21_113860 = c[0]; 
return (equal(get(G21_113860, NM(57), SITE(187334)), TX(675)) ? add(get(G21_113860, NM(2093), SITE(187325)), Value(0.5)) : Value((truthy(({ const Value t279802 = get(G21_113860, NM(758), SITE(187331)); !truthy(t279802) ? t279802 : ({ const Value t279801 = get(G21_113860, NM(1442), SITE(187332)); truthy(t279801) ? t279801 : Value(less(get(G21_113860, NM(2093), SITE(187333)), Value(0.4), 1)); }); })) ? (num(get(G21_113860, NM(703), SITE(187326))) - 0.2) : (truthy(get(G21_113860, NM(758), SITE(187330))) ? (num(get(G21_113860, NM(2093), SITE(187327))) - 0.55) : ({ double t279800 = (num(get(G21_113860, NM(752), SITE(187328))) - 0.15); Jmin(t279800, num(add(get(G21_113860, NM(2093), SITE(187329)), Value(0.62)))); })))));
}
// function 176421
Value w21182(const Call& c) { (void)c;   const Value front6_114079 = c.fn->held_()[0]; const Value gone2_114080 = c.fn->held_()[1];  Value q3_114083 = c[0]; 
return Value((({ Value t280251 = element(q3_114083, 0.0); less(t280251, Value((num(front6_114079) - 0.1)), 0); }) && ({ Value t280252 = element(q3_114083, 0.0); less(t280252, add(gone2_114080, Value(0.3)), 1); })));
}
// function 178241
Value w21488(const Call& c) { Globals& G = *now_; (void)c;   const Value w_114925 = c.fn->held_()[0]; const Value l_114926 = c.fn->held_()[1];  Value p2_114928 = c[0]; 
(void)({ const Value t283049 = p2_114928; ({ const Value t283050[] = {Value(((-num(w_114925)) / 2.0)), Value(0.0), w_114925, Value(0.3), TX(17337), G.INK15_6081, Value(0.01)}; invoke(t283049, NM(158), SITE(190368), t283050, uint32_t(7)); }); });
(void)({ const Value t283051 = l_114926; ({ const Value t283052[] = {Value(function(w21489, "", 2, {p2_114928}, 2))}; invoke(t283051, NM(21), SITE(190369), t283052, uint32_t(1)); }); });
return undefined;
}
// back 178263
Value w21495(const Call& c) { (void)c;     Value p_114945 = c[0]; Value P15_114946 = c[1]; 
(void)({ const Value t283077 = p_114945; ({ const Value t283078[] = {add(get(P15_114946, NM(158), SITE(190383)), Value(0.1)), Value(0.02), Value(function(w21496, "", 1, {}, 2))}; invoke(t283077, NM(419), SITE(190384), t283078, uint32_t(3)); }); });
return undefined;
}
// sign 179357
Value w21659(const Call& c) { (void)c;     Value l_115499 = c[0]; 
return Value(((num(({ Value t284319 = get(element(l_115499, 2.0), NM(265), SITE(191161)); add(t284319, get(element(l_115499, 3.0), NM(265), SITE(191162))); })) / 2.0) + 0.1));
}
// function 179696
Value w21708(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_115672 = c[0]; 
(void)({ const Value t284828 = e_115672; invoke(t284828, NM(3821), SITE(191486), nullptr, uint32_t(0)); });
Value q2_115673 = ({ const Value t284829 = get(e_115672, NM(3799), SITE(191487)); ({ const Value t284830[] = {TX(14183)}; invoke(t284829, NM(3800), SITE(191488), t284830, uint32_t(1)); }); });
if (truthy(q2_115673)) {
(void)({ const Value t284831 = self; ({ const Value t284832[] = {get(get(q2_115673, NM(80), SITE(191489)), NM(1249), SITE(191490))}; invoke(t284831, NM(4313), SITE(191491), t284832, uint32_t(1)); }); });
} else {
(void)({ const Value t284833 = self; invoke(t284833, NM(1738), SITE(191492), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 180185
Value w21749(const Call& c) { (void)c;   const Value q2_115856 = c.fn->held_()[0]; const Value c2_115859 = c.fn->held_()[1];  Value p2_115873 = c[0]; 
return ({ const Value t285603 = q2_115856; ({ const Value t285604[] = {p2_115873, c2_115859}; invoke(t285603, NM(975), SITE(192306), t285604, uint32_t(2)); }); });
}
// constructor 180656
Value w21824(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value app_116203 = c[0]; Value name_116204 = c[1]; Value heard_116205 = c[2]; 
(void)({ const Value t286191 = app_116203; set(self, NM(3778), t286191, SITE(192677)); t286191; });
(void)({ const Value t286192 = heard_116205; set(self, NM(2074), t286192, SITE(192678)); t286192; });
Value b_116206 = ({ const Value t286195 = ({ const Value t286193 = global(NM(5), SITE(192679)); ({ const Value t286194[] = {TX(14183)}; invoke(t286193, NM(41), SITE(192680), t286194, uint32_t(1)); }); }); set(self, NM(113), t286195, SITE(192681)); t286195; });
(void)({ const Value t286196 = TX(14183); set(b_116206, NM(120), t286196, SITE(192682)); t286196; });
(void)({ const Value t286197 = name_116204; set(b_116206, NM(2522), t286197, SITE(192683)); t286197; });
(void)({ const Value t286198 = TX(17708); set(b_116206, NM(83), t286198, SITE(192684)); t286198; });
(void)({ const Value t286199 = get(b_116206, NM(3796), SITE(192685)); set(self, NM(160), t286199, SITE(192686)); t286199; });
(void)({ const Value t286202 = ({ const Value t286200 = get(self, NM(160), SITE(192687)); ({ const Value t286201[] = {TX(20)}; invoke(t286200, NM(43), SITE(192688), t286201, uint32_t(1)); }); }); set(self, NM(7), t286202, SITE(192689)); t286202; });
(void)({ const double t286203 = 0.0; set(self, NM(153), Value(t286203), SITE(192690)); t286203; });
(void)({ Value t286205; t286205 = ({ const Value t286207 = ({ const Value t286206 = get(global(NM(728), SITE(192691)), NM(5), SITE(192692)); if (t286206.none()) goto L286204; get(t286206, NM(4312), SITE(192693)); }); if (t286207.none()) goto L286204; const Value t286208 = get(t286207, NM(2528), SITE(192694)); if (t286208.none()) goto L286204; ({ const Value t286209[] = {TX(17315), Value(function(w21825, "", 0, {self}, 2))}; call(t286208, t286207, t286209, uint32_t(2)); }); }); L286204: t286205; });
return self;
}
// function 180895
Value w21854(const Call& c) { (void)c;   const Value q2_116291 = c.fn->held_()[0];  Value o2_116298 = c[0]; 
return ({ const Value t286548 = o2_116298; ({ const Value t286549[] = {get(q2_116291, NM(141), SITE(192983)), Value(0.0), Value(0.0), Value(1.0), made(SHAPE(763), {get(q2_116291, NM(1185), SITE(192984))})}; invoke(t286548, NM(1099), SITE(192985), t286549, uint32_t(5)); }); });
}
// make6 181186
Value f21893(double w_116436, double h4_116437) { 
Value c2_116445 = ({ const Value t286967 = global(NM(5), SITE(193257)); ({ const Value t286968[] = {TX(19)}; invoke(t286967, NM(41), SITE(193258), t286968, uint32_t(1)); }); });
(void)({ const double t286969 = w_116436; set(c2_116445, NM(29), Value(t286969), SITE(193259)); t286969; });
(void)({ const double t286970 = h4_116437; set(c2_116445, NM(42), Value(t286970), SITE(193260)); t286970; });
return c2_116445;
}
// function 181422
Value w21922(const Call& c) { (void)c;   const Value q2_116598 = c.fn->held_()[0];  Value x_116599 = c[0]; Value k_116600 = c[1]; 
return f815(x_116599, Value(0.0), Value(0.0), k_116600, q2_116598);
}
// function 182181
Value w22042(const Call& c) { Globals& G = *now_; (void)c;     Value p3_117008 = c[0]; 
(void)({ const Value t288256[] = {p3_117008, made(SHAPE(1003), {TX(17941)})}; call(G.drum_1926, undefined, t288256, uint32_t(2)); });
(void)({ const Value t288257 = p3_117008; ({ const Value t288258[] = {Value(0.07), Value(0.3), Value(0.44), Value(0.3), TX(17942), G.INK21_6263, Value(0.01)}; invoke(t288257, NM(158), SITE(193867), t288258, uint32_t(7)); }); });
(void)({ const Value t288259 = p3_117008; ({ const Value t288260[] = {TX(17943), TX(7345), G.INK21_6263, Value(0.008)}; invoke(t288259, NM(248), SITE(193868), t288260, uint32_t(4)); }); });
(void)({ const Value t288261 = p3_117008; ({ const Value t288262[] = {Value(0.255), Value(0.465), Value(0.011), TX(17885), Value(0.0)}; invoke(t288261, NM(143), SITE(193869), t288262, uint32_t(5)); }); });
(void)({ const Value t288263 = p3_117008; ({ const Value t288264[] = {Value(0.325), Value(0.465), Value(0.011), TX(17885), Value(0.0)}; invoke(t288263, NM(143), SITE(193870), t288264, uint32_t(5)); }); });
(void)({ const Value t288265 = p3_117008; ({ const Value t288266[] = {Value(0.29), Value(0.37), Value(0.014), TX(1820), Value(0.0)}; invoke(t288265, NM(143), SITE(193871), t288266, uint32_t(5)); }); });
return undefined;
}
// function 182608
Value w22113(const Call& c) { (void)c;   const Value bw_117175 = c.fn->held_()[0]; const Value bh_117176 = c.fn->held_()[1]; const Value u_117194 = c.fn->held_()[2]; const Value big4_117174 = c.fn->held_()[3]; const Value t_117188 = c.fn->held_()[4];  Value p3_117196 = c[0]; 
return ({ double t288864 = (1.05 / num(big4_117174)); f6172(p3_117196, bw_117175, bh_117176, u_117194, t288864, (0.97 / num(big4_117174)), t_117188); });
}
// function 182645
Value w22120(const Call& c) { Globals& G = *now_; (void)c;     Value p3_117206 = c[0]; 
(void)({ const Value t288897 = p3_117206; ({ const Value t288898[] = {Value(0.0), Value((-0.02)), Value(0.024), Value(0.0), TX(4126), Value(0.01)}; invoke(t288897, NM(143), SITE(194086), t288898, uint32_t(6)); }); });
(void)({ const Value t288899 = p3_117206; ({ const Value t288900[] = {Value((-0.012)), Value((-0.13)), Value(0.024), Value(0.09), TX(1771), G.INK21_6263, Value(0.0), Value(0.005)}; invoke(t288899, NM(158), SITE(194087), t288900, uint32_t(8)); }); });
(void)({ const Value t288901 = p3_117206; ({ const Value t288902[] = {Value((-0.035)), Value((-0.17)), Value(0.07), Value(0.055), TX(4750), G.INK21_6263, Value(0.015), Value(0.005)}; invoke(t288901, NM(158), SITE(194088), t288902, uint32_t(8)); }); });
(void)({ const Value t288903 = p3_117206; ({ const Value t288904[] = {Value(0.02), Value((-0.12)), Value(0.034), Value(0.07), TX(4347), G.INK21_6263, Value(0.008), Value(0.005)}; invoke(t288903, NM(158), SITE(194089), t288904, uint32_t(8)); }); });
return undefined;
}
// LOOK8 183100
Value w22160(const Call& c) { Globals& G = *now_; (void)c;     Value who3_117333 = c[0]; 
return ({ const Value t289168 = ({ const Value t289167 = ({ const Value t289166 = ({ const Value t289165 = element(G.OWN10_6324, who3_117333); truthy(t289165) ? t289165 : element(made(SHAPE(3035), {get(G.LOOKS5_6025, NM(4333), SITE(194299)), get(G.LOOKS5_6025, NM(86), SITE(194300)), get(G.LOOKS5_6025, NM(2283), SITE(194301))}), who3_117333); }); truthy(t289166) ? t289166 : element(G.WHO2_6272, who3_117333); }); truthy(t289167) ? t289167 : element(G.LOOKS5_6025, who3_117333); }); truthy(t289168) ? t289168 : get(G.LOOKS5_6025, NM(1081), SITE(194302)); });
}
// chainlink 183156
Value w22170(const Call& c) { (void)c;     Value p_117397 = c[0]; Value a2_117398 = c[1]; Value b_117399 = c[2]; Value y_117400 = c[3]; Value t289268 = c[4]; if (t289268.undef()) t289268 = Value(1.7); Value h4_117401 = t289268; 
{ Value x_117402 = a2_117398;
for (; ({ Value t289270 = x_117402; less(t289270, add(b_117399, Value(0.01)), 2); }); (void)(x_117402 = add(x_117402, Value(1.6)))) {
(void)({ const Value t289271 = p_117397; ({ const Value t289272[] = {listed({listed({x_117402, y_117400}), listed({x_117402, add(y_117400, h4_117401)})}), TX(4435), Value(0.05)}; invoke(t289271, NM(285), SITE(194333), t289272, uint32_t(3)); }); });
} }
(void)({ const Value t289273 = p_117397; ({ const Value t289274[] = {a2_117398, y_117400, Value((num(b_117399) - num(a2_117398))), h4_117401, Value(function(w22171, "", 1, {a2_117398, h4_117401, b_117399, y_117400}, 2))}; invoke(t289273, NM(317), SITE(194334), t289274, uint32_t(5)); }); });
(void)({ const Value t289275 = p_117397; ({ const Value t289276[] = {listed({listed({a2_117398, add(y_117400, h4_117401)}), listed({b_117399, add(y_117400, h4_117401)})}), TX(4318), Value(0.035)}; invoke(t289275, NM(285), SITE(194335), t289276, uint32_t(3)); }); });
return undefined;
}
// drops 183216
Value w22183(const Call& c) { Globals& G = *now_; (void)c;     Value p_117455 = c[0]; Value t_117456 = c[1]; Value w_117457 = c[2]; Value h4_117458 = c[3]; Value n3_117459 = c[4]; 
(void)({ const Value t289371[] = {p_117455, t_117456, w_117457, h4_117458, n3_117459, Value(3.0)}; call(G.rain_6278, undefined, t289371, uint32_t(6)); });
(void)({ const Value t289372[] = {p_117455, t_117456, w_117457, Value(Jround((num(n3_117459) / 4.0)))}; call(G.splash_6279, undefined, t289372, uint32_t(4)); });
return undefined;
}
// function 185024
Value w22515(const Call& c) { Globals& G = *now_; (void)c;     Value p2_118405 = c[0]; 
return ({ const Value t292013 = p2_118405; ({ const Value t292014[] = {Value(0.0), Value(0.06), Value(0.012), Value(0.062), TX(1771), G.INK22_6318, Value(0.002)}; invoke(t292013, NM(247), SITE(195600), t292014, uint32_t(7)); }); });
}
// live 186115
Value w22717(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_119059 = c.fn->held_()[0]; const double W9_119064 = num(c.fn->held_()[1]); const double X_119065 = num(c.fn->held_()[2]); const double gap3_119063 = num(c.fn->held_()[3]);  Value p_119067 = c[0]; Value t_119068 = c[1]; 
if (truthy(get(({ Value t293717 = G.LAND3_6439; element(t293717, get(q2_119059, NM(79), SITE(196896))); }), NM(603), SITE(196897)))) {
(void)({ const Value t293718[] = {p_119067, Value(W9_119064), t_119068, Value(0.0)}; call(G.sitters_6448, undefined, t293718, uint32_t(4)); });
}
Value far8_119069 = listed({element(get(q2_119059, NM(2155), SITE(196898)), 0.0), element(get(q2_119059, NM(2155), SITE(196899)), 2.0)}); Value near14_119070 = listed({get(q2_119059, NM(1023), SITE(196900)), element(get(q2_119059, NM(2155), SITE(196901)), 1.0)});
(void)({ const Value t293719 = far8_119069; ({ const Value t293720[] = {Value(function(w22719, "", 2, {p_119067, Value(X_119065), Value(gap3_119063), t_119068}, 2))}; invoke(t293719, NM(21), SITE(196902), t293720, uint32_t(1)); }); });
(void)({ const Value t293721 = near14_119070; ({ const Value t293722[] = {Value(function(w22721, "", 2, {p_119067, Value(X_119065), Value(gap3_119063), t_119068}, 2))}; invoke(t293721, NM(21), SITE(196903), t293722, uint32_t(1)); }); });
Value u_119072 = ({ const Value t293723[] = {t_119068, Value(4.6), Value(5.4)}; call(G.st5_6220, undefined, t293723, uint32_t(3)); });
(void)({ const Value t293724[] = {p_119067, Value((W9_119064 - 1.0)), q2_119059, made(SHAPE(3009), {t_119068, Value((-1.0)), TX(70), made(SHAPE(1563), {Value((-0.02)), listed({({ const Value t293725[] = {Value(0.12), Value(0.2), u_119072}; call(G.mix40_6403, undefined, t293725, uint32_t(3)); }), ({ const Value t293726[] = {Value((-0.4)), Value(0.46), u_119072}; call(G.mix40_6403, undefined, t293726, uint32_t(3)); })}), listed({Value((-0.05)), Value((-0.5))})})})}; call(G.host3_6450, undefined, t293724, uint32_t(4)); });
if ((less(u_119072, Value(0.0), 1) || less(t_119068, Value(0.01), 0))) {
(void)({ const Value t293727 = p_119067; ({ const Value t293728[] = {u_119072, Value(function(w22722, "", 1, {Value(W9_119064), q2_119059, t_119068}, 2))}; invoke(t293727, NM(1153), SITE(196904), t293728, uint32_t(2)); }); });
}
return undefined;
}
// function 186203
Value w22736(const Call& c) { Globals& G = *now_; (void)c;     Value p3_119120 = c[0]; 
return ({ const Value t293821[] = {p3_119120, made(SHAPE(1003), {TX(18757)})}; call(G.mug_1923, undefined, t293821, uint32_t(2)); });
}
// scene 186573
Value w22807(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value id_119274 = c[0]; 
return ({ const Value t294271 = G.tale_5722; ({ const Value t294272[] = {get(self, NM(78), SITE(197219)), id_119274}; invoke(t294271, NM(2161), SITE(197220), t294272, uint32_t(2)); }); });
}
// function 187041
Value w22894(const Call& c) { Globals& G = *now_; (void)c;     const Value t295066 = listOf(c[0]); Value a2_119450 = element(t295066, 0.0); Value b_119451 = element(t295066, 1.0); 
return glue({TX(14815), ({ const Value t295067[] = {a2_119450}; call(G.h3_6465, undefined, t295067, uint32_t(1)); }), TX(14201), ({ const Value t295068[] = {b_119451}; call(G.h3_6465, undefined, t295068, uint32_t(1)); }), TX(18660)});
}
// feel 187163
Value w22953(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_119588 = c[0]; 
Value n3_119589 = ({ const Value t295532[] = {made(SHAPE(901), {get(f3_119588, NM(188), SITE(198572))})}; call(G.feelAt_5584, undefined, t295532, uint32_t(1)); }); Value l_119590 = element(G.FEEL2_5583, n3_119589); Value x_119591 = ({ Value t295533 = G.FEEL2_5583; element(t295533, add(n3_119589, Value(1.0))); }); double up6_119592 = (looseEqual(get(f3_119588, NM(1269), SITE(198575)), null) ? 0.0 : ({ double t295534 = std::floor(num(get(f3_119588, NM(188), SITE(198573)))); (t295534 - std::floor(num(get(f3_119588, NM(1269), SITE(198574))))); }));
return glue({TX(19061), ((up6_119592 > 0.0) ? glue({TX(19062), Value(up6_119592), TX(2927)}) : TX(2)), TX(19063), Value(std::floor(num(get(f3_119588, NM(188), SITE(198576))))), TX(19064), ({ const Value t295535[] = {get(l_119590, NM(441), SITE(198577))}; call(G.h3_6465, undefined, t295535, uint32_t(1)); }), TX(19065), (looseEqual(get(f3_119588, NM(1269), SITE(198578)), null) ? TX(2) : TX(3084)), TX(19066), get(f3_119588, NM(188), SITE(198579)), TX(19067), (looseEqual(get(f3_119588, NM(1269), SITE(198581)), null) ? TX(2) : glue({TX(19068), get(f3_119588, NM(1269), SITE(198580)), TX(19067)})), ({ const Value t295540 = ({ const Value t295538 = ({ const Value t295536 = G.FEEL2_5583; ({ const Value t295537[] = {Value(1.0)}; invoke(t295536, NM(232), SITE(198582), t295537, uint32_t(1)); }); }); ({ const Value t295539[] = {Value(function(w22954, "", 1, {}, 2))}; invoke(t295538, NM(16), SITE(198583), t295539, uint32_t(1)); }); }); ({ const Value t295541[] = {TX(2)}; invoke(t295540, NM(17), SITE(198584), t295541, uint32_t(1)); }); }), TX(19069), ({ const Value t295542[] = {get(l_119590, NM(2153), SITE(198585))}; call(G.h3_6465, undefined, t295542, uint32_t(1)); }), TX(2776), (truthy(x_119591) ? glue({TX(19070), get(x_119591, NM(54), SITE(198586)), TX(19071), ({ const Value t295543[] = {({ Value t295547 = ({ const Value t295544 = element(get(x_119591, NM(2153), SITE(198587)), 0.0); invoke(t295544, NM(2152), SITE(198588), nullptr, uint32_t(0)); }); add(t295547, ({ const Value t295545 = get(x_119591, NM(2153), SITE(198589)); ({ const Value t295546[] = {Value(1.0)}; invoke(t295545, NM(232), SITE(198590), t295546, uint32_t(1)); }); })); })}; call(G.h3_6465, undefined, t295543, uint32_t(1)); }), TX(2776)}) : TX(2)), TX(2821)});
}
// function 187257
Value w23004(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value l_119683 = c.fn->held_()[0];   
return ({ const Value t295917 = ({ const Value t295915 = l_119683; ({ const Value t295916[] = {Value(function(w23005, "", 1, {self}, 2))}; invoke(t295915, NM(16), SITE(198983), t295916, uint32_t(1)); }); }); ({ const Value t295918[] = {TX(2)}; invoke(t295917, NM(17), SITE(198984), t295918, uint32_t(1)); }); });
}
// $ 187330
Value w23021(const Call& c) { (void)c;     Value q2_119722 = c[0]; 
return ({ const Value t296002 = global(NM(5), SITE(199047)); ({ const Value t296003[] = {q2_119722}; invoke(t296002, NM(2542), SITE(199048), t296003, uint32_t(1)); }); });
}
// function 187570
Value w23046(const Call& c) { Globals& G = *now_; (void)c;      
(void)f6644();
(void)call(G.keepTank_6528, undefined, nullptr, uint32_t(0));
return undefined;
}
// upUp 188426
Value w23117(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t296746[] = {G.inT_6587}; call(global(NM(1291), SITE(199770)), undefined, t296746, uint32_t(1)); });
if (truthy(call(G.pro_6585, undefined, nullptr, uint32_t(0)))) {
{
if (truthy(({ const bool t296747 = !truthy(G.footOnly_6586); !t296747 ? Value(t296747) : Value(G.byUp_6589); }))) {
(void)({ const Value t296748 = G.host4_6487; ({ const Value t296749[] = {TX(5159), made(SHAPE(69), {Value(1.0)})}; invoke(t296748, NM(2494), SITE(199771), t296749, uint32_t(2)); }); });
}
(void)(G.footOnly_6586 = Value(false));
(void)(G.byUp_6589 = 0.0);
(void)call(G.foot7_6593, undefined, nullptr, uint32_t(0));
}
}
return undefined;
}
// togTc 188977
Value w23214(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t297163[] = {TX(5127)}; call(G.flip3_6691, undefined, t297163, uint32_t(1)); });
}
// function 189283
Value w23312(const Call& c) { (void)c;     Value e_120091 = c[0]; 
return glue({get(e_120091, NM(65), SITE(200627)), TX(2807), get(e_120091, NM(509), SITE(200628)), TX(235), get(e_120091, NM(438), SITE(200629))});
}
// sky 189438
Value w23365(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t297970 = G.SKYPAGE_6781; ({ const Value t297971[] = {Value(function(w23366, "", 1, {}, 2))}; invoke(t297970, NM(331), SITE(200832), t297971, uint32_t(1)); }); });
}
// function 189832
Value w23417(const Call& c) { Globals& G = *now_; (void)c;     Value e_120218 = c[0]; 
if (truthy(get(get(get(e_120218, NM(3799), SITE(201215)), NM(80), SITE(201216)), NM(1089), SITE(201217)))) {
(void)({ const Value t298416[] = {get(get(get(e_120218, NM(3799), SITE(201218)), NM(80), SITE(201219)), NM(1089), SITE(201220))}; call(G.toward2_6827, undefined, t298416, uint32_t(1)); });
}
return undefined;
}
// lit7 190214
Value w23491(const Call& c) { Globals& G = *now_; (void)c;      
return (equal(G.sheet9_6711, TX(2989)) ? TX(3318) : (truthy(get(G.S36_6506, NM(440), SITE(201420))) ? TX(5061) : (truthy(({ const Value t298614 = get(G.tour_6800, NM(2495), SITE(201418)); truthy(t298614) ? t298614 : Value(equal(get(G.S36_6506, NM(348), SITE(201419)), TX(39))); })) ? TX(3318) : (equal(get(G.S36_6506, NM(348), SITE(201417)), TX(2335)) ? TX(227) : get(G.S36_6506, NM(348), SITE(201416))))));
}
// go3 191415
Value w23611(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.on12_6884 = false);
if ((!truthy(G.m2_6882) || ({ Value t299106 = G.open10_6883; less(t299106, Value(G.MOST22_6887), 1); }))) {
return undefined;
}
Value more8_120399 = Value(false);
{ try {
(void)(more8_120399 = ({ const Value t299108 = G.m2_6882; ({ const Value t299109[] = {Value(12.0), Value(4.0)}; invoke(t299108, NM(441), SITE(201849), t299109, uint32_t(2)); }); }));
}
 catch (Thrown& t299107) { (void)t299107; Value e_120400 = t299107.v;
(void)({ const Value t299110[] = {listed({listed({TX(13729), ({ Value t299114 = add(get(e_120400, NM(2771), SITE(201851)), TX(235)); add(t299114, ({ const Value t299112 = ({ const Value t299111 = get(e_120400, NM(1599), SITE(201852)); truthy(t299111) ? t299111 : TX(2); }); ({ const Value t299113[] = {Value(0.0), Value(500.0)}; invoke(t299112, NM(232), SITE(201853), t299113, uint32_t(2)); }); })); })})})}; call(global(NM(2759), SITE(201850)), undefined, t299110, uint32_t(1)); });
} }
(void)call(G.send_6889, undefined, nullptr, uint32_t(0));
if (truthy(more8_120399)) {
(void)call(G.wake6_6891, undefined, nullptr, uint32_t(0));
}
return undefined;
}
void endOf1() {}
extern const Place PLACES1[] = {{(const void*)f11, "roadshape.js:46 free4"},
{(const void*)f15, "roadshape.js:63 surfaces"},
{(const void*)f56, "townfolk.js:66 poly2"},
{(const void*)w63, "flow.js:11 function"},
{(const void*)f120, "mould.js:32 note2"},
{(const void*)w158, "germanykit.js:26 tube"},
{(const void*)f238, "germanydom.js:35 r"},
{(const void*)f268, "alpsview.js:121 form2"},
{(const void*)f271, "alpsview.js:183 gallery"}, {(const void*)w271, "alpsview.js:183 gallery"},
{(const void*)f295, "germanyland.js:84 Yb"}, {(const void*)w295, "germanyland.js:84 Yb"},
{(const void*)w385, "road.js:144 function"},
{(const void*)f421, "road.js:32 prev"},
{(const void*)f453, "road.js:181 blend4"}, {(const void*)w453, "road.js:181 blend4"},
{(const void*)w498, "road.js:264 function"},
{(const void*)f511, "loads.js:42 t"},
{(const void*)w528, "carlines.js:78 function"},
{(const void*)w617, "carart.js:1190 go4"},
{(const void*)w1004, "wildkin.js:21 eye"},
{(const void*)w1012, "wildkin.js:56 function"},
{(const void*)f1055, "stationroom.js:14 near14"},
{(const void*)w1072, "stationroom.js:83 function"},
{(const void*)g1269, "stationlocal.js:85 function"}, {(const void*)w1269, "stationlocal.js:85 function"},
{(const void*)g1436, "stationwild.js:24 function"}, {(const void*)w1436, "stationwild.js:24 function"},
{(const void*)w1469, "stationwild.js:39 function"},
{(const void*)g1533, "stationwild.js:62 function"}, {(const void*)w1533, "stationwild.js:62 function"},
{(const void*)g1569, "stationrest.js:51 function"}, {(const void*)w1569, "stationrest.js:51 function"},
{(const void*)g1616, "stationrest.js:70 function"}, {(const void*)w1616, "stationrest.js:70 function"},
{(const void*)g1684, "stationplays.js:23 sniff"}, {(const void*)w1684, "stationplays.js:23 sniff"},
{(const void*)w1716, "stationmoon.js:17 function"},
{(const void*)w1724, "stationmoon.js:20 function"},
{(const void*)w1725, "stationmoon.js:20 function"},
{(const void*)w1885, "clouds.js:271 function"},
{(const void*)f1902, "weather.js:249 hourAt"},
{(const void*)f1909, "weather.js:262 pace"},
{(const void*)w1946, "roadcut.js:17 function"},
{(const void*)f2033, "roadpaint.js:63 solid3"},
{(const void*)w2122, "light.js:140 function"},
{(const void*)f2244, "roadview.js:169 lightning"},
{(const void*)f2303, "roadview.js:403 hi"},
{(const void*)w2339, "roadview.js:458 function"},
{(const void*)f2447, "roadview.js:682 z"},
{(const void*)f2574, "roadview.js:290 signAt"},
{(const void*)w2596, "roadview.js:313 little"},
{(const void*)f2605, "roadview.js:326 wetter"}, {(const void*)w2605, "roadview.js:326 wetter"},
{(const void*)w2648, "roadview.js:847 function"},
{(const void*)f2651, "roadview.js:868 at18"},
{(const void*)f2665, "roadview.js:882 key7"},
{(const void*)f2764, "nevadaview.js:320 shop2"},
{(const void*)w2786, "nevadaland.js:55 function"},
{(const void*)f2809, "nevadaland.js:108 r"},
{(const void*)f2898, "nevadacity.js:160 on13"},
{(const void*)w3005, "africamarket.js:65 function"},
{(const void*)f3075, "asiaview.js:176 path4"},
{(const void*)f3076, "asiaview.js:180 tar"}, {(const void*)w3076, "asiaview.js:180 tar"},
{(const void*)f3090, "asiaview.js:407 r"}, {(const void*)w3090, "asiaview.js:407 r"},
{(const void*)w3159, "africaplaces.js:45 function"},
{(const void*)f3190, "africaplaces.js:112 clayhouse"}, {(const void*)w3190, "africaplaces.js:112 clayhouse"},
{(const void*)f3194, "africaplaces.js:115 fronts9"}, {(const void*)w3194, "africaplaces.js:115 fronts9"},
{(const void*)w3434, "mooncity.js:115 function"},
{(const void*)f3475, "mooncity.js:172 r"},
{(const void*)f3568, "moonsky.js:56 fb2"},
{(const void*)f3588, "moonlockview.js:71 rockRoof"},
{(const void*)w3716, "japankit.js:170 function"},
{(const void*)w3812, "japantokyo.js:176 function"},
{(const void*)w3869, "japantowns.js:30 function"},
{(const void*)f3961, "stamps.js:70 most2"},
{(const void*)w4011, "gorge.js:16 tri2"},
{(const void*)w4015, "gorge.js:24 function"},
{(const void*)w4024, "gorge.js:56 function"},
{(const void*)w4030, "gorge.js:62 function"},
{(const void*)f4051, "bridges.js:12 F7"}, {(const void*)w4051, "bridges.js:12 F7"},
{(const void*)f4187, "roofs.js:128 roof3"},
{(const void*)f4226, "portal.js:33 tone3"},
{(const void*)f4459, "form3.js:136 r4"},
{(const void*)w4509, "houses.js:13 function"},
{(const void*)f4523, "houses.js:27 at18"}, {(const void*)w4523, "houses.js:27 at18"},
{(const void*)f4548, "houses.js:51 flanks3"},
{(const void*)f4556, "houses.js:58 w"},
{(const void*)f4584, "storypeople.js:29 w"},
{(const void*)f4688, "lines.js:17 up6"},
{(const void*)w4770, "skin.js:15 function"},
{(const void*)w4822, "solid.js:13 function"},
{(const void*)w4839, "solid.js:27 shape10"},
{(const void*)f5004, "solid.js:153 up6"},
{(const void*)f5044, "traffic.js:110 folk2"},
{(const void*)f5193, "scene.js:229 h4"},
{(const void*)f5412, "builder.js:134 wonder"}, {(const void*)w5412, "builder.js:134 wonder"},
{(const void*)f5475, "builder.js:98 ev"},
{(const void*)w5527, "story.js:588 standing"},
{(const void*)f5660, "career.js:438 grudgeOffers"},
{(const void*)f5694, "career.js:697 mayEnter"},
{(const void*)w5697, "career.js:702 function"},
{(const void*)w5746, "career.js:841 function"},
{(const void*)w5874, "shoprudy.js:36 function"},
{(const void*)w5978, "shopollie.js:62 function"},
{(const void*)w6063, "shopdrive.js:37 function"},
{(const void*)f6103, "shophome.js:53 hang2"},
{(const void*)f6288, "shopshed.js:257 landed"}, {(const void*)w6288, "shopshed.js:257 landed"},
{(const void*)w6343, "shopshed.js:301 function"},
{(const void*)w6416, "shopacts.js:76 function"},
{(const void*)f6434, "shopacts.js:101 fit3"}, {(const void*)w6434, "shopacts.js:101 fit3"},
{(const void*)f6438, "shopacts.js:109 rollbar"}, {(const void*)w6438, "shopacts.js:109 rollbar"},
{(const void*)w6526, "shopdeal.js:112 function"},
{(const void*)w6546, "shopbig.js:26 function"},
{(const void*)w6600, "storynear.js:75 function"},
{(const void*)f6620, "careerfield.js:12 near14"},
{(const void*)w6621, "careerfield.js:12 function"},
{(const void*)w6664, "main.js:192 function"},
{(const void*)w6744, "shim.js:2 querySelector"},
{(const void*)w6793, "draw.js:64 begin"},
{(const void*)w7057, "dials2.js:244 max"},
{(const void*)w7114, "dials2.js:380 max"},
{(const void*)w7149, "swaps.js:420 function"},
{(const void*)w7184, "dials.js:81 box"},
{(const void*)f7309, "dials.js:317 side8"},
{(const void*)w7376, "dials.js:421 cell"},
{(const void*)w7398, "dials.js:445 X"},
{(const void*)w7423, "dials.js:496 bare"},
{(const void*)f7446, "dials.js:567 at18"},
{(const void*)w7477, "clocks.js:21 v"},
{(const void*)w7484, "clocks.js:33 bar"},
{(const void*)w7505, "clocks.js:99 on"},
{(const void*)w7753, "peoples.js:21 sa"},
{(const void*)w7988, "germanydom.js:21 function"},
{(const void*)w8059, "pumproofs.js:37 larkOf"},
{(const void*)w8131, "germanystation.js:95 lorrymast"},
{(const void*)w8136, "germanystation.js:97 function"},
{(const void*)w8213, "alpsview.js:130 calves"},
{(const void*)w8230, "alpsview.js:145 snowman"},
{(const void*)w8257, "alpsview.js:171 anglers"},
{(const void*)w8280, "germanysights.js:53 boxship"},
{(const void*)w8568, "meadow.js:10 function"},
{(const void*)w8656, "paint.js:84 draw"},
{(const void*)w8928, "roadfast.js:13 wait"},
{(const void*)w9020, "roadsolid.js:35 constructor"},
{(const void*)w9113, "roadhand.js:112 waits"},
{(const void*)w9153, "roadpast.js:21 secs"},
{(const void*)w9366, "figure.js:109 jack"},
{(const void*)g9571, "stationroom.js:37 sit"}, {(const void*)w9571, "stationroom.js:37 sit"},
{(const void*)w9601, "stationkinds.js:59 function"},
{(const void*)g9789, "stationplays.js:88 function"}, {(const void*)w9789, "stationplays.js:88 function"},
{(const void*)w9805, "stationplays.js:98 function"},
{(const void*)w9821, "stationplays.js:107 function"},
{(const void*)g9848, "stationplays.js:122 function"}, {(const void*)w9848, "stationplays.js:122 function"},
{(const void*)w9864, "stationmoon.js:6 moonFits"},
{(const void*)g9913, "stationlife.js:97 wait"}, {(const void*)w9913, "stationlife.js:97 wait"},
{(const void*)f9941, "stationlife.js:115 shut3"},
{(const void*)w9986, "stationlife.js:177 function"},
{(const void*)w10011, "stationlife.js:205 function"},
{(const void*)w10028, "stationlife.js:223 pieces"},
{(const void*)w10035, "stationlife.js:231 outside"},
{(const void*)w10077, "stationlife.js:263 guitarcase"},
{(const void*)w10160, "roadherd.js:52 function"},
{(const void*)w10173, "shopwrecks.js:1 net"},
{(const void*)w10245, "roadage.js:44 lost"},
{(const void*)f10254, "roadage.js:53 by3"},
{(const void*)w10283, "roadage.js:85 marks"},
{(const void*)w10318, "roadage.js:130 drip2"},
{(const void*)w10319, "roadage.js:130 h4"},
{(const void*)w10395, "cloudpaint.js:161 hook"},
{(const void*)w10526, "wild.js:12 when"},
{(const void*)w10543, "wild.js:45 fly"},
{(const void*)w10582, "wild.js:103 r"},
{(const void*)w10600, "wild.js:141 ducks"},
{(const void*)w10624, "weatherview.js:60 between"},
{(const void*)w10731, "shopthings.js:97 bottles"},
{(const void*)w10841, "outside.js:12 stubs"},
{(const void*)w10868, "roaddust.js:73 function"},
{(const void*)w11121, "gate.js:48 folkOf"},
{(const void*)w11122, "roadview.js:21 hexOf2"},
{(const void*)f11131, "roadview.js:65 front6"},
{(const void*)w11151, "roadview.js:123 at"},
{(const void*)w11233, "alpssights.js:59 oldfort"},
{(const void*)w11283, "alpsvillage.js:18 function"},
{(const void*)w11288, "alpsvillage.js:26 function"},
{(const void*)f11302, "alpsvillage.js:67 z"},
{(const void*)w11323, "alpsland.js:11 shoreAt"},
{(const void*)w11504, "nevadaview.js:25 function"},
{(const void*)w11571, "nevadaview.js:230 function"},
{(const void*)w11604, "nevadaview.js:273 vultures"},
{(const void*)w11645, "nevadaview.js:346 function"},
{(const void*)w11719, "nevadaland.js:182 placed4"},
{(const void*)w11803, "nevadasights.js:36 rockpile"},
{(const void*)w11833, "nevadasights.js:64 needle"},
{(const void*)w11868, "nevadasights.js:108 skihill"},
{(const void*)f11909, "nevadasights.js:155 bale"},
{(const void*)w11929, "nevadalittles.js:12 snowy6"},
{(const void*)w12170, "africaplants.js:14 function"},
{(const void*)w12341, "africaview.js:6 SKIRT"},
{(const void*)w12408, "africaview.js:66 taxirank"},
{(const void*)w12424, "africaview.js:81 seals"},
{(const void*)f12425, "africaview.js:81 q2"},
{(const void*)w12485, "africamarket.js:15 function"},
{(const void*)w12490, "africamarket.js:19 function"},
{(const void*)w12551, "asiaview.js:14 curve"},
{(const void*)w12575, "asiaview.js:45 bamboo"},
{(const void*)w12670, "asiaview.js:311 stool"},
{(const void*)w12696, "asiaview.js:351 glow"},
{(const void*)f12723, "asiaview.js:431 r"}, {(const void*)w12723, "asiaview.js:431 r"},
{(const void*)f12769, "asiaplaces.js:170 roof6"},
{(const void*)f12779, "asiaplaces.js:181 q2"},
{(const void*)w12910, "africaplaces.js:164 claymosque"},
{(const void*)w12929, "africaplaces.js:184 nightfood"},
{(const void*)w13139, "asia.js:46 bank"},
{(const void*)w13156, "asia.js:128 function"},
{(const void*)w13172, "floridaview.js:17 swim"},
{(const void*)w13201, "floridaview.js:63 function"},
{(const void*)w13266, "floridaview.js:212 truckstop"},
{(const void*)w13337, "floridaview.js:293 roosters"},
{(const void*)w13346, "floridaview.js:350 function"},
{(const void*)w13434, "floridaplaces.js:194 feedstore"},
{(const void*)f13559, "floridacity.js:42 r"},
{(const void*)w13692, "moonstamp.js:21 round"},
{(const void*)w13779, "moontown.js:66 boat"},
{(const void*)w13921, "moonlockview.js:18 hazard"},
{(const void*)w13989, "moonstation.js:5 bright2"},
{(const void*)w14001, "moonstation.js:62 open"},
{(const void*)w14031, "dreamview.js:15 hx6"},
{(const void*)w14045, "dreamview.js:105 lander"},
{(const void*)w14076, "dreamview.js:145 bigflag"},
{(const void*)w14181, "japankit.js:101 higan"},
{(const void*)w14343, "japanplaces.js:74 function"},
{(const void*)w14362, "japanplaces.js:96 reflect"},
{(const void*)w14376, "japanlittles.js:5 add8"},
{(const void*)w14451, "japanlittles.js:98 potplants"},
{(const void*)w14453, "japanlittles.js:101 yatai"},
{(const void*)w14557, "japan.js:32 alp"},
{(const void*)w14569, "japan.js:77 species"},
{(const void*)w14648, "stamps.js:39 clip"},
{(const void*)w14677, "coarse.js:10 cross3"},
{(const void*)w14716, "roofs.js:6 dim5"},
{(const void*)w14844, "portal.js:28 styleOf"},
{(const void*)w14895, "close.js:17 function"},
{(const void*)f14907, "close.js:23 free4"},
{(const void*)w14924, "moon.js:21 constructor"},
{(const void*)f14950, "moon.js:50 across3"}, {(const void*)w14950, "moon.js:50 across3"},
{(const void*)w14997, "moon.js:91 function"},
{(const void*)w15062, "moon.js:146 function"},
{(const void*)w15078, "moon.js:155 o"},
{(const void*)w15086, "moon.js:155 function"},
{(const void*)w15109, "moon.js:160 avenue"},
{(const void*)f15186, "moon.js:238 P15"},
{(const void*)w15202, "form3.js:11 far4"},
{(const void*)w15234, "houses.js:4 key2"},
{(const void*)w15267, "lineup.js:5 mix8"},
{(const void*)w15372, "scene.js:53 rightAt"},
{(const void*)w15414, "scene.js:133 line10"},
{(const void*)f15447, "scene.js:185 inBri"},
{(const void*)w15554, "scene.js:281 back"},
{(const void*)f15661, "scene.js:412 quad2"},
{(const void*)f15674, "scene.js:434 u"},
{(const void*)w15718, "sky.js:59 step"},
{(const void*)w15798, "threewheel.js:21 roof4"},
{(const void*)w15813, "threewheel.js:38 function"},
{(const void*)w15854, "traffic.js:37 pipe2"},
{(const void*)w15924, "traffic.js:197 nose"},
{(const void*)w16051, "traffic.js:430 lid"},
{(const void*)w16070, "traffic.js:467 back"},
{(const void*)w16167, "traffic.js:629 function"},
{(const void*)w16198, "traffic.js:664 back"},
{(const void*)f16258, "eight.js:378 q2"},
{(const void*)w16323, "young.js:32 function"},
{(const void*)f16426, "street.js:97 v"},
{(const void*)w16531, "icons.js:441 draw"},
{(const void*)f16575, "cars3.js:70 q2"},
{(const void*)w16577, "cars3.js:83 dash"},
{(const void*)w16658, "cars2.js:395 rear"},
{(const void*)w16843, "maker.js:9 mips"},
{(const void*)w16892, "rules.js:39 function"},
{(const void*)w16939, "moonview.js:23 function"},
{(const void*)w16972, "moonview.js:99 function"},
{(const void*)w17115, "view.js:27 trail"},
{(const void*)w17125, "view.js:54 function"},
{(const void*)w17150, "view.js:80 function"},
{(const void*)w17265, "young.js:27 door"},
{(const void*)w17269, "young.js:47 door"},
{(const void*)w17316, "icons.js:40 function"},
{(const void*)w17382, "cab.js:59 dial"},
{(const void*)w17594, "scene.js:620 one"},
{(const void*)w17758, "order.js:5 function"},
{(const void*)w17810, "garage.js:41 function"},
{(const void*)w17894, "evening.js:96 slip"},
{(const void*)w17943, "crowd.js:210 maybe"},
{(const void*)w18043, "surroundlife.js:42 function"},
{(const void*)w18187, "surroundlife.js:197 wet4"},
{(const void*)w18303, "surround.js:105 function"},
{(const void*)w18304, "surround.js:106 function"},
{(const void*)w18521, "station.js:145 function"},
{(const void*)f18561, "station.js:218 puff3"},
{(const void*)w18577, "radio.js:28 clock8"},
{(const void*)w18582, "radio.js:34 function"},
{(const void*)f18596, "radio.js:53 side8"},
{(const void*)w18660, "announcer.js:82 function"},
{(const void*)w18666, "announcer.js:91 function"},
{(const void*)w18727, "stage.js:60 function"},
{(const void*)w18783, "venue.js:7 function"},
{(const void*)f18893, "venue.js:166 yo"},
{(const void*)w19003, "roadaid.js:82 step"},
{(const void*)w19087, "tour.js:51 news"},
{(const void*)w19121, "tour.js:108 grips"},
{(const void*)w19143, "tour.js:189 beside"},
{(const void*)w19198, "tour.js:286 function"},
{(const void*)w19308, "pad.js:35 axis"},
{(const void*)w19323, "pad.js:60 function"},
{(const void*)f19326, "pad.js:65 on13"},
{(const void*)w19350, "courses.js:44 grid"},
{(const void*)w19438, "story.js:24 know"},
{(const void*)w19528, "story.js:200 lines"},
{(const void*)w19529, "story.js:208 ask"},
{(const void*)w19608, "story.js:334 act"},
{(const void*)w19756, "career.js:81 marked"},
{(const void*)w19758, "career.js:82 a"},
{(const void*)w19777, "career.js:185 note"},
{(const void*)w19780, "career.js:189 function"},
{(const void*)w19846, "career.js:301 builtHorn"},
{(const void*)w19912, "career.js:485 function"},
{(const void*)w19973, "career.js:501 function"},
{(const void*)w19979, "career.js:502 title"},
{(const void*)w20203, "career.js:999 function"},
{(const void*)w20267, "career.js:1029 function"},
{(const void*)w20317, "career.js:1070 lands"},
{(const void*)w20456, "shopmarta.js:1 Hall"},
{(const void*)w20532, "shopway.js:28 function"},
{(const void*)w20568, "shopunder.js:7 reach7"},
{(const void*)w20759, "shopdrive.js:1 HALF"},
{(const void*)w20779, "shopdrive.js:7 function"},
{(const void*)w20795, "shopdrive.js:62 function"},
{(const void*)w20807, "shopdrive.js:67 function"},
{(const void*)w20808, "shopdrive.js:67 function"},
{(const void*)w20860, "shophome.js:85 function"},
{(const void*)w21028, "shopshed.js:101 function"},
{(const void*)w21083, "shoppaint.js:6 close2"},
{(const void*)w21096, "shopacts.js:43 lean4"},
{(const void*)w21182, "shoplife.js:35 function"},
{(const void*)w21488, "shopdeal.js:38 function"},
{(const void*)w21495, "shopdeal.js:43 back"},
{(const void*)w21659, "firstplaces.js:117 sign"},
{(const void*)w21708, "firstevening.js:40 function"},
{(const void*)w21749, "firstevening.js:128 function"},
{(const void*)w21824, "tin.js:39 constructor"},
{(const void*)w21854, "tin.js:87 function"},
{(const void*)f21893, "lastweek.js:51 make6"},
{(const void*)w21922, "weekcard.js:24 function"},
{(const void*)w22042, "weekcard.js:135 function"},
{(const void*)w22113, "weekcard.js:182 function"},
{(const void*)w22120, "weekcard.js:186 function"},
{(const void*)w22160, "storyart.js:18 LOOK8"},
{(const void*)w22170, "storyart.js:30 chainlink"},
{(const void*)w22183, "storyart.js:38 drops"},
{(const void*)w22515, "storyart.js:215 function"},
{(const void*)w22717, "roadcards.js:69 live"},
{(const void*)w22736, "roadcards.js:81 function"},
{(const void*)w22807, "careerview.js:72 scene"},
{(const void*)w22894, "careerview.js:176 function"},
{(const void*)w22953, "careerview.js:245 feel"},
{(const void*)w23004, "careerview.js:283 function"},
{(const void*)w23021, "main.js:14 $"},
{(const void*)w23046, "main.js:82 function"},
{(const void*)w23117, "main.js:259 upUp"},
{(const void*)w23214, "main.js:329 togTc"},
{(const void*)w23312, "main.js:415 function"},
{(const void*)w23365, "main.js:458 sky"},
{(const void*)w23417, "main.js:507 function"},
{(const void*)w23491, "main.js:563 lit7"},
{(const void*)w23611, "makerwork.js:4 go3"},
{(const void*)endOf1, nullptr}};
extern const size_t PLACED1 = sizeof PLACES1 / sizeof(Place);
