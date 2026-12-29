#include "game.hpp"
// leg3 7418
Value f41(double d_6460, double s2_6432, double co_6433, bool back4_6428, Value o_6426, double sway_6440, double hip_6434, Value L2_6436) { 
double swing3_6461 = ((d_6460 > 0.0) ? s2_6432 : (-s2_6432)); double lift6_6462 = (Jmax(0.0, ((d_6460 > 0.0) ? co_6433 : (-co_6433))) * 0.12); double X_6463 = (d_6460 * 0.09); double y_6464 = ((0.05 + lift6_6462) + (((back4_6428 ? 0.045 : (-0.02)) * swing3_6461) * 0.6)); double kx2_6465 = (X_6463 * 1.12); double ky2_6466 = (0.46 + (lift6_6462 * 0.55)); Value bare6_6467 = ({ const Value t392 = get(o_6426, NM(113), SITE(322)); truthy(t392) ? t392 : get(o_6426, NM(110), SITE(323)); });
(void)({ Value t393 = listed({listed({Value(((d_6460 * 0.085) + sway_6440)), Value((hip_6434 - 0.03))}), listed({Value(kx2_6465), Value(ky2_6466)}), listed({Value(X_6463), Value(y_6464)})}); f38(t393, 0.125, (truthy(bare6_6467) ? get(o_6426, NM(105), SITE(324)) : get(o_6426, NM(103), SITE(325))), L2_6436); });
if (truthy(get(o_6426, NM(113), SITE(326)))) {
(void)({ Value t394 = listed({listed({Value(((d_6460 * 0.085) + sway_6440)), Value((hip_6434 - 0.03))}), listed({Value(kx2_6465), Value((ky2_6466 + 0.05))})}); f38(t394, 0.15, get(o_6426, NM(103), SITE(327)), L2_6436); });
}
(void)({ Value t396 = listed({listed({Value(X_6463), Value((y_6464 - 0.005))}), listed({Value((X_6463 + (d_6460 * 0.02))), Value(((y_6464 - 0.02) - (back4_6428 ? 0.0 : 0.015)))})}); f38(t396, 0.085, ({ const Value t395 = get(o_6426, NM(106), SITE(328)); truthy(t395) ? t395 : TX(51); }), L2_6436); });
return undefined;
}
// text 8397
Value w119(const Call& c) { (void)c;   const double m3_6869 = num(c.fn->held_()[0]); const Value c2_6864 = c.fn->held_()[1]; const Value K_6861 = c.fn->held_()[2]; const Value css11_6865 = c.fn->held_()[3]; const Value mixc12_6866 = c.fn->held_()[4]; const Value L2_6867 = c.fn->held_()[5]; const Value X_6875 = c.fn->held_()[6]; const Value Y_6876 = c.fn->held_()[7]; const Value x_6871 = c.fn->held_()[8]; Box* ox_6881 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value dir_6870 = c.fn->held_()[10]; const double y_6872 = num(c.fn->held_()[11]);  Value t_7072 = c[0]; Value a2_7073 = c[1]; Value b_7074 = c[2]; Value size2_7075 = c[3]; Value t1218 = c[4]; if (t1218.undef()) t1218 = listed({Value(240.0), Value(234.0), Value(214.0)}); Value q2_7076 = t1218; Value t1219 = c[5]; if (t1219.undef()) t1219 = TX(34); Value align_7077 = t1219; Value t1220 = c[6]; if (t1220.undef()) t1220 = Value(1.0); Value al_7078 = t1220; 
double px3_7079 = (num(size2_7075) * m3_6869);
if ((px3_7079 < 5.0)) {
return undefined;
}
(void)({ const Value t1221 = c2_6864; invoke(t1221, NM(54), SITE(766), nullptr, uint32_t(0)); });
(void)({ const Value t1224 = ({ const Value t1222 = K_6861; ({ const Value t1223[] = {Value(px3_7079), Value(700.0)}; invoke(t1222, NM(247), SITE(767), t1223, uint32_t(2)); }); }); set(c2_6864, NM(48), t1224, SITE(768)); t1224; });
(void)({ const Value t1225 = align_7077; set(c2_6864, NM(52), t1225, SITE(769)); t1225; });
(void)({ const Value t1228 = ({ const Value t1226[] = {({ const Value t1227[] = {q2_7076, get(L2_6867, NM(62), SITE(770)), Value((0.25 * num(get(L2_6867, NM(179), SITE(771)))))}; call(mixc12_6866, undefined, t1227, uint32_t(3)); }), al_7078}; call(css11_6865, undefined, t1226, uint32_t(2)); }); set(c2_6864, NM(49), t1228, SITE(772)); t1228; });
(void)({ const Value t1229 = c2_6864; ({ const Value t1230[] = {t_7072, f90(a2_7073, x_6871, ox_6881, m3_6869, dir_6870), Value(f91(b_7074, y_6872, m3_6869))}; invoke(t1229, NM(53), SITE(773), t1230, uint32_t(3)); }); });
(void)({ const Value t1231 = c2_6864; invoke(t1231, NM(61), SITE(774), nullptr, uint32_t(0)); });
return undefined;
}
// f0 9794
Value f157(double X_7527, Value PY_7518, Value land_7516) { 
return ({ const Value t2148[] = {({ const Value t2149 = land_7516; ({ const Value t2150[] = {Value(X_7527), Value(112.0)}; invoke(t2149, NM(6), SITE(1425), t2150, uint32_t(2)); }); }), Value(112.0)}; call(PY_7518, undefined, t2148, uint32_t(2)); });
}
// rise 12730
double f219(double X_8022, double A3_8013, Value g_7980, Value B8_8014, Value sd_8015) { Globals& G = *now_; 
return ({ double t3256 = ({ Value t3252 = ({ const Value t3250[] = {Value(X_8022), Value(A3_8013), add(get(g_7980, NM(81), SITE(2113)), Value(10.0))}; call(G.ease_28, undefined, t3250, uint32_t(3)); }); (num(t3252) * (1.0 - num(({ const Value t3251[] = {Value(X_8022), Value((num(get(g_7980, NM(82), SITE(2114))) - 10.0)), B8_8014}; call(G.ease_28, undefined, t3251, uint32_t(3)); })))); }); (t3256 * ({ double t3255 = (12.0 + (3.4 * num(({ const Value t3253[] = {sd_8015, Value(850.0), Value((X_8022 / 60.0))}; call(G.noise_30, undefined, t3253, uint32_t(3)); })))); (t3255 + (1.1 * num(({ const Value t3254[] = {sd_8015, Value(851.0), Value((X_8022 / 13.0))}; call(G.noise_30, undefined, t3254, uint32_t(3)); })))); })); });
}
// function 16550
Value w249(const Call& c) { (void)c;   const Value s2_8242 = c.fn->held_()[0];  Value a2_8245 = c[0]; Value b_8246 = c[1]; 
return Value(({ double t3751 = std::fabs((num(get(a2_8245, NM(81), SITE(2422))) - num(s2_8242))); (t3751 - std::fabs((num(get(b_8246, NM(81), SITE(2423))) - num(s2_8242)))); }));
}
// room7 16611
double f334(Value c2_8694, Box* REG_8253) { 
Value R3_8695 = element(REG_8253->v, get(c2_8694, NM(67), SITE(2947)));
return (truthy(get(R3_8695, NM(390), SITE(2952))) ? 1000000000.0 : ({ double t4570 = ((num((truthy(get(R3_8695, NM(387), SITE(2950))) ? Value(Jmin(num(get(R3_8695, NM(252), SITE(2948))), 4.5)) : get(R3_8695, NM(252), SITE(2949)))) / 100.0) * 0.7); (t4570 * Jmax(200.0, (num(get(c2_8694, NM(190), SITE(2951))) - 1300.0))); }));
}
// list4 17171
Value f383(Value a2_8840, Value b_8841, Value kind4_8842, Box* find_8290, Box* here3_8289, Box* journeys9_8260, Box* JOURNEYS_8254, Box* seed2_8250, Box* N8_8268, Box* chapters_8262, Box* build7_8286) { 
Value out7_8843 = Value(array());
(void)({ double t4759 = Jmax((num(a2_8840) - 3000.0), (-1000000000000.0)); f382(t4759, b_8841, Value(function(w384, "", 1, {b_8841, a2_8840, kind4_8842, out7_8843}, 2)), find_8290, here3_8289, journeys9_8260, JOURNEYS_8254, seed2_8250, N8_8268, chapters_8262, build7_8286); });
return ({ const Value t4760 = out7_8843; ({ const Value t4761[] = {Value(function(w385, "", 2, {}, 2))}; invoke(t4760, NM(21), SITE(3125), t4761, uint32_t(1)); }); });
}
Value w383(const Call& c) { (void)c; Box* find_8290 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_8289 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_8260 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_8254 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_8250 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_8268 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_8262 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build7_8286 = reinterpret_cast<Box*>(c.fn->held_()[7].b); return Value(f383(c[0], c[1], c[2], find_8290, here3_8289, journeys9_8260, JOURNEYS_8254, seed2_8250, N8_8268, chapters_8262, build7_8286)); }
// lanesEach 17193
Value w391(const Call& c) { Globals& G = *now_; (void)c;   const Value across2_8297 = c.fn->held_()[0]; Box* find_8290 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_8289 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_8260 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_8254 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_8250 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* N8_8268 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* chapters_8262 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* build7_8286 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* land_8252 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* REG_8253 = reinterpret_cast<Box*>(c.fn->held_()[10].b);  Value s2_8867 = c[0]; 
return ({ const Value t4783[] = {f359(s2_8867, find_8290, here3_8289, journeys9_8260, JOURNEYS_8254, seed2_8250, N8_8268, chapters_8262, build7_8286, land_8252, REG_8253), Value(1.0)}; call(G.lanesOf_44, undefined, t4783, uint32_t(2)); });
}
// at11 17560
Value f414(double e_9071, Value R3_9053, double turn4_9055) { Globals& G = *now_; 
return (truthy(get(R3_9053, NM(517), SITE(3429))) ? listed({({ Value t5220 = element(get(R3_9053, NM(517), SITE(3424)), 0.0); add(t5220, Value(({ Value t5219 = ({ const Value t5218[] = {Value((turn4_9055 + e_9071))}; call(G.cos_540, undefined, t5218, uint32_t(1)); }); (num(t5219) * num(element(get(R3_9053, NM(517), SITE(3425)), 2.0))); }))); }), ({ Value t5223 = element(get(R3_9053, NM(517), SITE(3426)), 1.0); add(t5223, Value(({ Value t5222 = ({ const Value t5221[] = {Value((turn4_9055 + e_9071))}; call(G.sin_539, undefined, t5221, uint32_t(1)); }); (num(t5222) * num(element(get(R3_9053, NM(517), SITE(3427)), 2.0))); }))); })}) : get(R3_9053, NM(161), SITE(3428)));
}
// carried 18010
Value w432(const Call& c) { Globals& G = *now_; (void)c;     Value c2_9208 = c[0]; Value o_9209 = c[1]; const Value t5526 = listOf(c[2]); Value k_9210 = element(t5526, 0.0); Value x_9211 = element(t5526, 1.0); Value y_9212 = element(t5526, 2.0); Value i_9213 = c[3]; Value m3_9214 = c[4]; Value w_9215 = c[5]; Value T4_9216 = c[6]; 
Value q2_9217 = element(G.CARS_574, k_9210); Value col_9218 = ({ Value t5529 = G.LOTS_582; element(t5529, double(i32(({ Value t5528 = ({ const Value t5527[] = {add(Value((double(i32(num(get(o_9209, NM(1), SITE(3716)))) | i32(0.0)) * 9.0)), i_9213), Value(63.0)}; call(G.hashOf_564, undefined, t5527, uint32_t(2)); }); (num(t5528) * num(lengthOf(G.LOTS_582, SITE(3717)))); })) | i32(0.0))); });
(void)({ const Value t5530 = c2_9208; invoke(t5530, NM(54), SITE(3718), nullptr, uint32_t(0)); });
(void)({ const Value t5531 = c2_9208; ({ const Value t5532[] = {x_9211, y_9212}; invoke(t5531, NM(153), SITE(3719), t5532, uint32_t(2)); }); });
Value p_9219 = made(SHAPE(69), {k_9210, i_9213, Value(0.0)});
(void)f403(c2_9208, q2_9217, T4_9216, k_9210);
for (Walk t5533(get(q2_9217, NM(32), SITE(3720))); t5533.next();) { const Value t5534 = listOf(t5533.now()); Value a2_9220 = element(t5534, 0.0); Value r_9221 = element(t5534, 1.0);
(void)f404(c2_9208, p_9219, q2_9217, a2_9220, r_9221, m3_9214, w_9215, T4_9216, TX(256), Value(0.0));
}
(void)({ const Value t5536 = ({ const Value t5535[] = {col_9218}; call(T4_9216, undefined, t5535, uint32_t(1)); }); set(c2_9208, NM(49), t5536, SITE(3721)); t5536; });
(void)({ const Value t5537 = c2_9208; ({ const Value t5538[] = {get(q2_9217, NM(169), SITE(3722))}; invoke(t5537, NM(134), SITE(3723), t5538, uint32_t(1)); }); });
(void)({ const Value t5540 = ({ const Value t5539[] = {TX(236)}; call(T4_9216, undefined, t5539, uint32_t(1)); }); set(c2_9208, NM(131), t5540, SITE(3724)); t5540; });
(void)({ const double t5541 = (num(w_9215) * 0.7); set(c2_9208, NM(135), Value(t5541), SITE(3725)); t5541; });
(void)({ const Value t5542 = c2_9208; ({ const Value t5543[] = {get(q2_9217, NM(169), SITE(3726))}; invoke(t5542, NM(136), SITE(3727), t5543, uint32_t(1)); }); });
if (truthy(get(q2_9217, NM(192), SITE(3728)))) {
{
(void)({ const Value t5545 = ({ const Value t5544[] = {TX(257)}; call(T4_9216, undefined, t5544, uint32_t(1)); }); set(c2_9208, NM(49), t5545, SITE(3729)); t5545; });
(void)({ const Value t5546 = c2_9208; ({ const Value t5547[] = {get(q2_9217, NM(192), SITE(3730))}; invoke(t5546, NM(134), SITE(3731), t5547, uint32_t(1)); }); });
}
}
if (truthy(get(q2_9217, NM(92), SITE(3732)))) {
(void)f417(c2_9208, get(q2_9217, NM(92), SITE(3733)), T4_9216, TX(258), w_9215);
}
if (less(m3_9214, Value(8.0), 1)) {
(void)f406(c2_9208, q2_9217, T4_9216, p_9219);
}
(void)({ const Value t5548 = c2_9208; invoke(t5548, NM(61), SITE(3734), nullptr, uint32_t(0)); });
return undefined;
}
// bone0 21954
Value f478(Value p_9676, double T4_9677, Value col_9678, Value c2_9590, double w_9597) { Globals& G = *now_; 
(void)({ const Value t6659 = c2_9590; invoke(t6659, NM(132), SITE(4569), nullptr, uint32_t(0)); });
(void)({ const Value t6660 = p_9676; ({ const Value t6661[] = {Value(function(w479, "", 2, {c2_9590}, 2))}; invoke(t6660, NM(12), SITE(4570), t6661, uint32_t(1)); }); });
(void)({ const Value t6662 = col_9678; set(c2_9590, NM(131), t6662, SITE(4571)); t6662; });
(void)({ const Value t6664 = ({ const Value t6663[] = {Value(T4_9677), Value((0.8 * w_9597))}; call(G.max2_671, undefined, t6663, uint32_t(2)); }); set(c2_9590, NM(135), t6664, SITE(4572)); t6664; });
(void)({ const Value t6665 = c2_9590; invoke(t6665, NM(136), SITE(4573), nullptr, uint32_t(0)); });
return undefined;
}
// function 22068
Value w490(const Call& c) { (void)c;   const Value kit5_9624 = c.fn->held_()[0]; const Value Rh_9639 = c.fn->held_()[1];   
return f493(kit5_9624, TX(308), listed({Value((num(element(Rh_9639, 0.0)) - 0.02)), element(Rh_9639, 1.0)}), false, undefined);
}
// leg3 24102
Value f635(bool far6_10280, Value lx2_10242, Value bx2_10216, Value b_10219, Value H5_10193, Value legs_10228, Value q2_10190, Value a2_10218, Value heel_10243, double by2_10223, double hipY_10246, bool step3_10204, Value o_10189, double crouch_10221, Value LEG_10247, Value c2_10184, Value lt_10244, Value chick_10192, double m3_10191, bool fine_10197, Value ct_10225, Value st4_10226) { Globals& G = *now_; 
Value hip_10281 = ({ double t9385 = (num(lx2_10242) - num(bx2_10216)); f632(Value(t9385), Value(((-num(b_10219)) * 0.55)), bx2_10216, ct_10225, st4_10226, by2_10223); });
Value ft_10282 = undefined; Value k_10283 = undefined;
double e_10284 = (far6_10280 ? (0.035 * num(H5_10193)) : 0.0);
if (less(legs_10228, Value(0.5), 1)) {
{
if (!truthy(get(q2_10190, NM(123), SITE(6149)))) {
return undefined;
}
(void)(ft_10282 = listed({Value(({ double t9386 = (num(bx2_10216) - num(a2_10218)); (t9386 - (num(heel_10243) * 1.4)); })), Value(((by2_10223 - (num(b_10219) * 0.1)) - (far6_10280 ? 0.02 : 0.0)))}));
(void)(k_10283 = listed({Value((num(bx2_10216) - (num(a2_10218) * 0.7))), Value((by2_10223 - (num(b_10219) * 0.5)))}));
}
} else {
if (less(legs_10228, Value((-0.05)), 0)) {
{
double n3_10285 = (-num(legs_10228));
(void)(ft_10282 = listed({add(({ Value t9388 = element(hip_10281, 0.0); add(t9388, ({ const Value t9387[] = {Value(0.0), Value((hipY_10246 * 0.62)), Value(n3_10285)}; call(G.mix_26, undefined, t9387, uint32_t(3)); })); }), Value(e_10284)), Value(({ Value t9390 = element(hip_10281, 1.0); (num(t9390) - num(({ const Value t9389[] = {Value(hipY_10246), Value((hipY_10246 * 0.72)), Value(n3_10285)}; call(G.mix_26, undefined, t9389, uint32_t(3)); }))); }))}));
(void)(k_10283 = listed({Value(({ Value t9392 = ({ const Value t9391[] = {element(hip_10281, 0.0), element(ft_10282, 0.0), Value(0.5)}; call(G.mix_26, undefined, t9391, uint32_t(3)); }); (num(t9392) - (num(heel_10243) * 0.22)); })), ({ const Value t9393[] = {element(hip_10281, 1.0), element(ft_10282, 1.0), Value(0.45)}; call(G.mix_26, undefined, t9393, uint32_t(3)); })}));
}
} else {
{
Value sx_10286 = Value(0.0); Value up6_10287 = Value(0.0);
if (step3_10204) {
(void)({ const Value t9394 = ({ const Value t9396[] = {Value((({ Value t9397 = get(o_10189, NM(79), SITE(6150)); (num(t9397) / G.TAU15_687); }) + (far6_10280 ? 0.5 : 0.0))), Value((num(get(q2_10190, NM(370), SITE(6151))) * 0.5)), Value(0.6), Value((num(heel_10243) * 0.7))}; call(G.foot__726, undefined, t9396, uint32_t(4)); }); const Value t9395 = listOf(t9394); sx_10286 = element(t9395, 0.0); up6_10287 = element(t9395, 1.0); t9394; });
}
(void)(ft_10282 = listed({({ Value t9398 = add(lx2_10242, Value(e_10284)); add(t9398, sx_10286); }), up6_10287}));
(void)(k_10283 = listed({Value(({ double t9402 = ({ Value t9401 = ({ Value t9399 = add(lx2_10242, Value((e_10284 * 0.6))); add(t9399, Value((num(sx_10286) * 0.45))); }); (num(t9401) - (num(heel_10243) * (0.22 + (num(({ const Value t9400 = get(o_10189, NM(602), SITE(6152)); truthy(t9400) ? t9400 : Value(0.0); })) * 0.8)))); }); (t9402 - (num(up6_10287) * 0.4)); })), Value(({ double t9403 = (num(heel_10243) - (crouch_10221 * 0.6)); (t9403 + (num(up6_10287) * 0.75)); }))}));
}
}
}
(void)({ const Value t9405 = (far6_10280 ? ({ const Value t9404[] = {LEG_10247, TX(438), Value(0.3)}; call(G.blend2_702, undefined, t9404, uint32_t(3)); }) : LEG_10247); set(c2_10184, NM(131), t9405, SITE(6153)); t9405; });
(void)({ const Value t9407 = ({ const Value t9406[] = {Value((num(lt_10244) * (truthy(chick_10192) ? 1.4 : 1.0))), Value((0.8 / m3_10191))}; call(G.max3_691, undefined, t9406, uint32_t(2)); }); set(c2_10184, NM(135), t9407, SITE(6154)); t9407; });
(void)({ const Value t9408 = c2_10184; invoke(t9408, NM(132), SITE(6155), nullptr, uint32_t(0)); });
(void)({ const Value t9409 = c2_10184; ({ const Value t9410[] = {element(hip_10281, 0.0), element(hip_10281, 1.0)}; invoke(t9409, NM(139), SITE(6156), t9410, uint32_t(2)); }); });
(void)({ const Value t9411 = c2_10184; ({ const Value t9412[] = {element(k_10283, 0.0), element(k_10283, 1.0)}; invoke(t9411, NM(138), SITE(6157), t9412, uint32_t(2)); }); });
(void)({ const Value t9413 = c2_10184; ({ const Value t9414[] = {element(ft_10282, 0.0), ({ Value t9415 = element(ft_10282, 1.0); add(t9415, Value((num(lt_10244) * 0.3))); })}; invoke(t9413, NM(138), SITE(6158), t9414, uint32_t(2)); }); });
(void)({ const Value t9416 = c2_10184; invoke(t9416, NM(136), SITE(6159), nullptr, uint32_t(0)); });
if (fine_10197) {
{
Value t_10288 = add(Value((num(heel_10243) * 0.5)), lt_10244);
(void)({ const Value t9417 = c2_10184; invoke(t9417, NM(132), SITE(6160), nullptr, uint32_t(0)); });
if (less(legs_10228, Value(0.5), 1)) {
{
(void)({ const Value t9418 = c2_10184; ({ const Value t9419[] = {element(ft_10282, 0.0), element(ft_10282, 1.0)}; invoke(t9418, NM(139), SITE(6161), t9419, uint32_t(2)); }); });
(void)({ const Value t9420 = c2_10184; ({ const Value t9421[] = {Value((num(element(ft_10282, 0.0)) - num(t_10288))), add(element(ft_10282, 1.0), Value(0.01))}; invoke(t9420, NM(138), SITE(6162), t9421, uint32_t(2)); }); });
}
} else {
if (less(legs_10228, Value((-0.05)), 0)) {
{
for (Walk t9422(listed({Value(0.5), Value(1.0), Value(1.4)})); t9422.next();) { Value d_10289 = t9422.now();
{
(void)({ const Value t9423 = c2_10184; ({ const Value t9424[] = {element(ft_10282, 0.0), element(ft_10282, 1.0)}; invoke(t9423, NM(139), SITE(6163), t9424, uint32_t(2)); }); });
(void)({ const Value t9425 = c2_10184; ({ const Value t9426[] = {({ Value t9428 = element(ft_10282, 0.0); add(t9428, Value(((num(({ const Value t9427[] = {d_10289}; call(G.cos3_689, undefined, t9427, uint32_t(1)); })) * num(t_10288)) * 0.8))); }), ({ Value t9430 = element(ft_10282, 1.0); add(t9430, Value(((num(({ const Value t9429[] = {d_10289}; call(G.sin3_688, undefined, t9429, uint32_t(1)); })) * num(t_10288)) * 0.8))); })}; invoke(t9425, NM(138), SITE(6164), t9426, uint32_t(2)); }); });
}
}
}
} else {
{
double f4_10290 = (less(element(ft_10282, 1.0), Value(0.004), 1) ? (-0.7) : 0.0);
for (Walk t9431(listed({Value(f4_10290), Value((f4_10290 - 0.25))})); t9431.next();) { Value d_10291 = t9431.now();
{
(void)({ const Value t9432 = c2_10184; ({ const Value t9433[] = {element(ft_10282, 0.0), ({ Value t9434 = element(ft_10282, 1.0); add(t9434, Value((num(lt_10244) * 0.3))); })}; invoke(t9432, NM(139), SITE(6165), t9433, uint32_t(2)); }); });
(void)({ const Value t9435 = c2_10184; ({ const Value t9436[] = {({ Value t9438 = element(ft_10282, 0.0); add(t9438, Value((num(({ const Value t9437[] = {d_10291}; call(G.cos3_689, undefined, t9437, uint32_t(1)); })) * num(t_10288)))); }), ({ const Value t9439[] = {Value(0.0), ({ Value t9442 = ({ Value t9440 = element(ft_10282, 1.0); add(t9440, Value((num(lt_10244) * 0.3))); }); add(t9442, Value(((num(({ const Value t9441[] = {d_10291}; call(G.sin3_688, undefined, t9441, uint32_t(1)); })) * num(t_10288)) * 0.5))); })}; call(G.max3_691, undefined, t9439, uint32_t(2)); })}; invoke(t9435, NM(138), SITE(6166), t9436, uint32_t(2)); }); });
}
}
(void)({ const Value t9443 = c2_10184; ({ const Value t9444[] = {element(ft_10282, 0.0), ({ Value t9445 = element(ft_10282, 1.0); add(t9445, Value((num(lt_10244) * 0.3))); })}; invoke(t9443, NM(139), SITE(6167), t9444, uint32_t(2)); }); });
(void)({ const Value t9446 = c2_10184; ({ const Value t9447[] = {Value(({ Value t9448 = element(ft_10282, 0.0); (num(t9448) - (num(t_10288) * 0.4)); })), element(ft_10282, 1.0)}; invoke(t9446, NM(138), SITE(6168), t9447, uint32_t(2)); }); });
}
}
}
(void)({ const Value t9450 = ({ const Value t9449[] = {Value((num(lt_10244) * 0.75)), Value((0.7 / m3_10191))}; call(G.max3_691, undefined, t9449, uint32_t(2)); }); set(c2_10184, NM(135), t9450, SITE(6169)); t9450; });
(void)({ const Value t9451 = c2_10184; invoke(t9451, NM(136), SITE(6170), nullptr, uint32_t(0)); });
if (truthy(({ const Value t9452 = element(get(q2_10190, NM(781), SITE(6171)), 4.0); !truthy(t9452) ? t9452 : Value(less(legs_10228, Value(0.5), 2)); }))) {
{
(void)({ const Value t9453 = c2_10184; invoke(t9453, NM(132), SITE(6172), nullptr, uint32_t(0)); });
(void)({ const Value t9454 = c2_10184; ({ const Value t9455[] = {Value((num(element(ft_10282, 0.0)) - num(lt_10244))), ({ Value t9456 = element(ft_10282, 1.0); add(t9456, Value((num(lt_10244) * 0.8))); })}; invoke(t9454, NM(139), SITE(6173), t9455, uint32_t(2)); }); });
(void)({ const Value t9457 = c2_10184; ({ const Value t9458[] = {add(element(ft_10282, 0.0), t_10288), ({ Value t9459 = element(ft_10282, 1.0); add(t9459, Value((less(legs_10228, Value(0.0), 0) ? (num(t_10288) * 0.7) : 0.0))); })}; invoke(t9457, NM(138), SITE(6174), t9458, uint32_t(2)); }); });
(void)({ const Value t9460 = c2_10184; ({ const Value t9461[] = {({ Value t9462 = element(ft_10282, 0.0); add(t9462, Value((num(t_10288) * 0.2))); }), Value(({ Value t9463 = element(ft_10282, 1.0); (num(t9463) - (less(legs_10228, Value(0.0), 0) ? 0.0 : 0.002)); }))}; invoke(t9460, NM(138), SITE(6175), t9461, uint32_t(2)); }); });
(void)({ const Value t9464 = c2_10184; invoke(t9464, NM(137), SITE(6176), nullptr, uint32_t(0)); });
(void)({ const Value t9465 = get(c2_10184, NM(131), SITE(6177)); set(c2_10184, NM(49), t9465, SITE(6178)); t9465; });
(void)({ const Value t9466 = c2_10184; invoke(t9466, NM(134), SITE(6179), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// ring 24590
Value w644(const Call& c) { (void)c;   const bool fine_10376 = truthy(c.fn->held_()[0]); const Value al_10373 = c.fn->held_()[1]; const double edge5_10377 = num(c.fn->held_()[2]); Box* c2_10363 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value o_10367 = c.fn->held_()[4]; const double lw_10374 = num(c.fn->held_()[5]);   
if (!fine_10376) {
return undefined;
}
(void)({ Value t9729 = c2_10363->v; ({ const double t9728 = (num(al_10373) * edge5_10377); set(t9729, NM(151), Value(t9728), SITE(6282)); t9728; }); });
(void)({ Value t9732 = c2_10363->v; ({ const Value t9731 = ({ const Value t9730 = get(o_10367, NM(195), SITE(6283)); truthy(t9730) ? t9730 : TX(548); }); set(t9732, NM(131), t9731, SITE(6284)); t9731; }); });
(void)({ const double t9733 = (lw_10374 * 2.0); set(c2_10363->v, NM(135), Value(t9733), SITE(6285)); t9733; });
(void)({ const Value t9734 = c2_10363->v; invoke(t9734, NM(136), SITE(6286), nullptr, uint32_t(0)); });
(void)({ const Value t9735 = al_10373; set(c2_10363->v, NM(151), t9735, SITE(6287)); t9735; });
return undefined;
}
// function 27719
Value w812(const Call& c) { (void)c;     Value v_11495 = c[0]; 
return Value((num(v_11495) * 0.7));
}
// function 28672
Value w935(const Call& c) { (void)c;   const Value S37_11784 = c.fn->held_()[0];  Value i_11789 = c[0]; 
return ({ const Value t14513 = S37_11784; ({ const Value t14514[] = {TX(909), add(get(S37_11784, NM(0), SITE(9284)), Value(0.9)), Value(({ Value t14515 = get(S37_11784, NM(74), SITE(9285)); (num(t14515) - (0.02 * num(i_11789))); })), made(SHAPE(193), {Value((num(i_11789) * 0.36)), TX(1014)})}; invoke(t14513, NM(895), SITE(9286), t14514, uint32_t(4)); }); });
}
// function 28817
static Sleeper g963(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value d_11845 = c.fn->held_()[0]; const Value S37_11839 = c.fn->held_()[1];  
(void)({ const double t14799 = 1.0; set(d_11845, NM(727), Value(t14799), SITE(9482)); t14799; });
(void)(co_await Each{({ const Value t14800 = S37_11839; ({ const Value t14801[] = {({ const Value t14802 = S37_11839; ({ const Value t14803[] = {Value(3.0), Value(5.0)}; invoke(t14802, NM(86), SITE(9483), t14803, uint32_t(2)); }); })}; invoke(t14800, NM(822), SITE(9484), t14801, uint32_t(1)); }); })});
(void)({ const double t14804 = 0.0; set(d_11845, NM(727), Value(t14804), SITE(9485)); t14804; });
co_return undefined;
}
Value w963(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g963(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29300
Value w1042(const Call& c) { (void)c;     Value q2_12007 = c[0]; 
return Value(equal(get(q2_12007, NM(904), SITE(10196)), TX(1101)));
}
// function 30323
Value w1152(const Call& c) { (void)c;     Value a2_12258 = c[0]; 
return get(a2_12258, NM(896), SITE(11712));
}
// function 30635
Value w1185(const Call& c) { (void)c;   const Value S37_12347 = c.fn->held_()[0];  Value __12350 = c[0]; Value i_12351 = c[1]; 
Value a2_12352 = ({ const Value t18599 = S37_12347; ({ const Value t18600[] = {({ const Value t18601 = S37_12347; ({ const Value t18602[] = {TX(867), TX(652), TX(702), TX(867), TX(699)}; invoke(t18601, NM(887), SITE(12033), t18602, uint32_t(5)); }); }), TX(35)}; invoke(t18599, NM(888), SITE(12034), t18600, uint32_t(2)); }); });
(void)({ const Value t18603 = a2_12352; const Value t18605 = get(t18603, NM(0), SITE(12035)); const double t18606 = (num(t18605) - num(i_12351)); set(t18603, NM(0), Value(t18606), SITE(12036)); t18606; });
return a2_12352;
}
// R3 31172
Value f1252(Value id_12547, double r_12548, Value o_12549, Value f3_12550, Value P14_12539) { 
return f1251(id_12547, r_12548, ({ Obj* t19759 = object(2); t19759->put(NM(6), TX(18)); copyInto(t19759, o_12549); Value{t19759}; }), f3_12550, P14_12539);
}
// function 32993
Value w1324(const Call& c) { (void)c;   const Value S37_12806 = c.fn->held_()[0];  Value a2_12813 = c[0]; 
return ({ const Value t21492 = a2_12813; ({ const Value t21493[] = {({ const Value t21494 = S37_12806; ({ const Value t21495[] = {TX(940), TX(797), TX(743), TX(771)}; invoke(t21494, NM(887), SITE(13888), t21495, uint32_t(4)); }); }), Value(2.6)}; invoke(t21492, NM(890), SITE(13889), t21493, uint32_t(2)); }); });
}
// function 33208
Value w1359(const Call& c) { (void)c;     Value a2_12894 = c[0]; 
return Value(({ const double t22028 = 1.0; set(a2_12894, NM(85), Value(t22028), SITE(14253)); t22028; }));
}
// function 33308
Value w1384(const Call& c) { (void)c;     Value a2_12944 = c[0]; Value i_12945 = c[1]; 
return ({ const Value t22267 = a2_12944; ({ const Value t22268[] = {(truthy(i_12945) ? TX(47) : TX(452)), Value(3.0)}; invoke(t22267, NM(890), SITE(14404), t22268, uint32_t(2)); }); });
}
// foot 33349
Value f1387(Value a2_12948) { Globals& G = *now_; 
if (truthy(get(a2_12948, NM(904), SITE(14408)))) {
return ({ const Value t22276 = ({ Value t22275 = G.THING_962; element(t22275, get(a2_12948, NM(904), SITE(14409))); }); truthy(t22276) ? t22276 : null; });
}
Value k_12949 = ({ const Value t22277 = get(a2_12948, NM(107), SITE(14410)); truthy(t22277) ? t22277 : Value(1.0); });
if (truthy(get(a2_12948, NM(914), SITE(14411)))) {
{
Value B8_12950 = ({ Value t22278 = G.BEASTS_772; element(t22278, get(a2_12948, NM(914), SITE(14412))); }); double h4_12951 = (truthy(B8_12950) ? (num(({ const Value t22280 = get(B8_12950, NM(263), SITE(14413)); truthy(t22280) ? t22280 : ({ const Value t22279[] = {Value(0.2), Value((num(get(B8_12950, NM(401), SITE(14414))) * 0.62))}; call(G.max7_957, undefined, t22279, uint32_t(2)); }); })) * num(k_12949)) : 0.3);
return listed({Value(h4_12951), ({ const Value t22281[] = {Value(0.1), Value((h4_12951 * 0.3))}; call(G.max7_957, undefined, t22281, uint32_t(2)); })});
}
}
return (((equal(get(a2_12948, NM(84), SITE(14415)), TX(1199)) || equal(get(a2_12948, NM(433), SITE(14416)), TX(1199))) || equal(get(a2_12948, NM(84), SITE(14417)), TX(1130))) ? listed({Value((0.6 * num(k_12949))), Value(0.2)}) : listed({Value((0.22 * num(k_12949))), Value(0.16)}));
}
// shift 35919
Value f1424(Value f3_13243, Value c2_13187, double bob_13206) { 
(void)({ const Value t22938 = c2_13187; invoke(t22938, NM(54), SITE(14994), nullptr, uint32_t(0)); });
if (truthy(bob_13206)) {
(void)({ const Value t22939 = c2_13187; ({ const Value t22940[] = {Value(0.0), Value(bob_13206)}; invoke(t22939, NM(153), SITE(14995), t22940, uint32_t(2)); }); });
}
(void)call(f3_13243, undefined, nullptr, uint32_t(0));
(void)({ const Value t22941 = c2_13187; invoke(t22941, NM(61), SITE(14996), nullptr, uint32_t(0)); });
return undefined;
}
// function 36645
Value w1446(const Call& c) { (void)c;   const Value f3_13353 = c.fn->held_()[0];  Value L2_13354 = c[0]; 
return made(SHAPE(275), {(({ Value t23380 = element(element(L2_13354, 0.0), 0.0); less(t23380, element(element(L2_13354, (num(lengthOf(L2_13354, SITE(15448))) - 1.0)), 0.0), 1); }) ? ({ const Value t23379 = ({ Arr* t23378 = array(1); spread(t23378, L2_13354); Value{t23378}; }); invoke(t23379, NM(177), SITE(15447), nullptr, uint32_t(0)); }) : L2_13354), get(f3_13353, NM(107), SITE(15449)), get(f3_13353, NM(994), SITE(15450))});
}
// function 40897
Value w1517(const Call& c) { (void)c;     Value t_14054 = c[0]; 
return ({ const Value t24668 = t_14054; invoke(t24668, NM(1025), SITE(16192), nullptr, uint32_t(0)); });
}
// arc 40907
Value w1524(const Call& c) { (void)c;   const Value o_14066 = c.fn->held_()[0]; const double t_14060 = num(c.fn->held_()[1]); const double c2_14061 = num(c.fn->held_()[2]); const double d_14062 = num(c.fn->held_()[3]);  Value x_14078 = c[0]; Value y_14079 = c[1]; Value r_14080 = c[2]; Value a2_14081 = c[3]; Value b_14082 = c[4]; Value cc_14083 = c[5]; 
return ({ const Value t24679 = o_14066; ({ Arr* t24680 = array(5); spread(t24680, f1519(x_14078, y_14079, c2_14061, d_14062)); t24680->push(Value((num(r_14080) / 100.0))); t24680->push(add(a2_14081, Value(t_14060))); t24680->push(add(b_14082, Value(t_14060))); t24680->push(cc_14083); const Value t24680r = invoke(t24679, NM(146), SITE(16198), t24680->a, uint32_t(t24680->n)); keep(t24680); t24680r; }); });
}
// sweep 41463
Value f1577(Value q2_14400, double w_14401, double al_14402, double d2_14403, Value lit6_14290, Value ctx_14255, double u_14281, Value topL_14286, Value footL_14287, Value lum2_14276, Value fill_14275, Value d_14262, Value base9_14283) { 
for (Walk t25490(lit6_14290); t25490.next();) { Value l_14404 = t25490.now();
{
if (truthy(({ const Value t25491 = element(l_14404, 5.0); !truthy(t25491) ? t25491 : Value(less(element(l_14404, 2.0), Value(0.15), 0)); }))) {
continue;
}
(void)({ const Value t25492 = ctx_14255; invoke(t25492, NM(54), SITE(16847), nullptr, uint32_t(0)); });
(void)({ const Value t25493 = ctx_14255; ({ const Value t25494[] = {Value(((num(element(l_14404, 0.0)) * d2_14403) / u_14281)), Value(((num(element(l_14404, 1.0)) * d2_14403) / u_14281))}; invoke(t25493, NM(153), SITE(16848), t25494, uint32_t(2)); }); });
(void)({ const Value t25495 = f1564(l_14404, listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.35), Value(0.9)}), listed({Value(0.52), Value(0.55)}), listed({Value(0.68), Value(0.24)}), listed({Value(0.84), Value(0.05)}), listed({Value(1.0), Value(0.0)})}), ctx_14255, topL_14286, footL_14287, lum2_14276, fill_14275, d_14262); set(ctx_14255, NM(131), t25495, SITE(16849)); t25495; });
(void)f1560(Value(w_14401), Value(({ double t25496 = (al_14402 * num(element(l_14404, 2.0))); (t25496 * (truthy(element(l_14404, 5.0)) ? 0.55 : 1.0)); })), u_14281, ctx_14255, base9_14283);
(void)({ const Value t25497 = ctx_14255; ({ const Value t25498[] = {q2_14400}; invoke(t25497, NM(136), SITE(16850), t25498, uint32_t(1)); }); });
(void)({ const Value t25499 = ctx_14255; invoke(t25499, NM(61), SITE(16851), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// shine3 41549
Value f1582(Value S37_14423, Value c2_14424, Value night10_14307, Value ctx_14255, Value tone3_14273) { Globals& G = *now_; 
if (equal(get(c2_14424, NM(167), SITE(16912)), night10_14307)) {
return get(c2_14424, NM(192), SITE(16913));
}
Value g_14425 = ({ const Value t25576 = ctx_14255; ({ Arr* t25577 = array(2); spread(t25577, get(c2_14424, NM(127), SITE(16914))); spread(t25577, get(c2_14424, NM(479), SITE(16915))); const Value t25577r = invoke(t25576, NM(225), SITE(16916), t25577->a, uint32_t(t25577->n)); keep(t25577); t25577r; }); }); Value l_14426 = ({ const Value t25583 = ({ Value t25579; t25579 = ({ const Value t25580 = element(G.STUFF_1104, S37_14423); if (t25580.none()) goto L25578; element(t25580, 0.0); }); L25578: t25579; }); truthy(t25583) ? t25583 : listed({({ const Value t25581[] = {S37_14423, TX(252), Value(0.18)}; call(G.mix4_1122, undefined, t25581, uint32_t(3)); }), S37_14423, ({ const Value t25582[] = {S37_14423, TX(1476), Value(0.45)}; call(G.mix4_1122, undefined, t25582, uint32_t(3)); })}); });
(void)({ const Value t25584 = l_14426; ({ const Value t25585[] = {Value(function(w1583, "", 2, {g_14425, l_14426, tone3_14273}, 2))}; invoke(t25584, NM(12), SITE(16917), t25585, uint32_t(1)); }); });
(void)({ const Value t25586 = night10_14307; set(c2_14424, NM(167), t25586, SITE(16918)); t25586; });
return ({ const Value t25587 = g_14425; set(c2_14424, NM(192), t25587, SITE(16919)); t25587; });
}
// function 44204
Value w1764(const Call& c) { Globals& G = *now_; (void)c;     Value p_15573 = c[0]; 
return ({ const Value t28044[] = {p_15573, Value(71.0)}; call(G.perlin_1190, undefined, t28044, uint32_t(2)); });
}
// heaven 45717
Value f1790(Value K_16187) { Globals& G = *now_; 
const Value t29128 = K_16187; needObject(t29128); Value c2_16188 = get(t29128, NM(99), SITE(18937)); Value L2_16189 = get(t29128, NM(190), SITE(18938)); Value box10_16190 = get(t29128, NM(204), SITE(18939)); Value right_16191 = get(t29128, NM(264), SITE(18940)); Value w_16192 = get(t29128, NM(32), SITE(18941)); Value yh_16193 = get(t29128, NM(574), SITE(18942)); Value f3_16194 = get(t29128, NM(154), SITE(18943)); Value dz_16195 = get(t29128, NM(249), SITE(18944)); Value s2_16196 = get(t29128, NM(81), SITE(18945)); Value st4_16197 = get(t29128, NM(92), SITE(18946)); Value time_16198 = get(t29128, NM(94), SITE(18947)); Value here3_16199 = get(t29128, NM(91), SITE(18948)); Value world_16200 = get(t29128, NM(90), SITE(18949)); Value carX_16201 = get(t29128, NM(1102), SITE(18950)); Value H5_16202 = ({ const Value t29129[] = {world_16200}; call(G.heavenOf_1258, undefined, t29129, uint32_t(1)); });
(void)({ const Value t29131 = K_16187; Value t29130 = get(t29131, NM(288), SITE(18951)); if (t29130.none()) { t29130 = Value((num(({ const Value t29132 = world_16200; ({ const Value t29133[] = {s2_16196}; invoke(t29132, NM(384), SITE(18953), t29133, uint32_t(1)); }); })) - (M_PI / 2.0))); set(t29131, NM(288), t29130, SITE(18952)); } t29130; });
(void)({ const Value t29134 = H5_16202; ({ const Value t29135[] = {K_16187}; invoke(t29134, NM(1193), SITE(18954), t29135, uint32_t(1)); }); });
Value a2_16203 = get(get(H5_16202, NM(65), SITE(18955)), NM(100), SITE(18956)); Value cx_16204 = ({ Value t29136 = get(box10_16190, NM(0), SITE(18957)); add(t29136, Value((num(w_16192) / 2.0))); }); double sandy2_16205 = (1.0 - num(({ const Value t29137[] = {({ const Value t29138 = get(here3_16199, NM(163), SITE(18958)); truthy(t29138) ? t29138 : Value(0.0); }), Value(0.0), Value(0.5)}; call(G.ease_28, undefined, t29137, uint32_t(3)); }))); double clear_16206 = ((1.0 - num(get(L2_16189, NM(1154), SITE(18959)))) * sandy2_16205); Value rain2_16207 = ({ const Value t29139 = get(here3_16199, NM(69), SITE(18960)); truthy(t29139) ? t29139 : Value(0.0); });
if ((clear_16206 < 0.02)) {
{
(void)({ const Value t29140 = H5_16202; invoke(t29140, NM(1194), SITE(18961), nullptr, uint32_t(0)); });
return get(H5_16202, NM(65), SITE(18962));
}
}
if (less(get(get(H5_16202, NM(65), SITE(18963)), NM(1190), SITE(18964)), Value(0.02), 1)) {
(void)f1803(K_16187, (num(get(get(H5_16202, NM(65), SITE(18965)), NM(1190), SITE(18966))) * clear_16206));
}
Value stay_16208 = get(st4_16197, NM(882), SITE(18967)); Value S03_16209 = (truthy(stay_16208) ? get(stay_16208, NM(81), SITE(18968)) : s2_16196); Value da_16210 = (truthy(stay_16208) ? get(stay_16208, NM(1195), SITE(18969)) : Value(0.0)); Value STILL_16211 = made(SHAPE(311), {Value(0.0), Value(0.0), Value(0.0), Value(0.5), Value(1000000000.0)});

double soon2_16213 = (num(w_16192) * 0.3); double up6_16214 = (((num(yh_16193) - num(get(box10_16190, NM(33), SITE(18970)))) / num(f3_16194)) * 1.16); double tall_16216 = ({ const double t29144 = (({ double t29143 = f1792(up6_16214); less(Value(t29143), ({ const Value t29142 = get(H5_16202, NM(969), SITE(18972)); !t29142.none() ? t29142 : Value((-1.0)); }), 1); }) ? f1792(up6_16214) : ({ Value t29141 = get(H5_16202, NM(969), SITE(18971)); Jmin(num(t29141), f1792((up6_16214 * 1.15))); })); set(H5_16202, NM(969), Value(t29144), SITE(18973)); t29144; });
Box* drawn_16217 = box(Value(0.0));
(void)({ const Value t29145 = Value(array()); set(H5_16202, NM(1196), t29145, SITE(18974)); t29145; });
Value calm2_16218 = Value(array());
Value near11_16220 = ({ const Value t29148 = ({ const Value t29146 = G.ROWS2_1245; ({ const Value t29147[] = {Value(function(w1794, "", 1, {a2_16203}, 2))}; invoke(t29146, NM(4), SITE(18975), t29147, uint32_t(1)); }); }); ({ const Value t29149[] = {Value((-1.0))}; invoke(t29148, NM(6), SITE(18976), t29149, uint32_t(1)); }); });
(void)({ const Value t29150 = Value(array()); set(H5_16202, NM(1094), t29150, SITE(18977)); t29150; });
(void)f1781(K_16187, (num(({ const Value t29151[] = {Value(({ double t29153 = (({ Value t29152 = get(a2_16203, NM(1152), SITE(18978)); Jmax(num(t29152), num(get(a2_16203, NM(537), SITE(18979)))); }) * 1.1); (t29153 + (0.35 * num(get(a2_16203, NM(1153), SITE(18980))))); }))}; call(G.clamp_25, undefined, t29151, uint32_t(1)); })) * clear_16206), rain2_16207);
Box* SPOT2_16222 = box(STILL_16211);

for (Walk t29154(G.ROWS2_1245); t29154.next();) { Value r_16296 = t29154.now();
{ double gen_16297 = 0.0;
for (; ({ double t29157 = gen_16297; (t29157 < (truthy(({ const Value t29156 = stay_16208; !truthy(t29156) ? t29156 : Value(!truthy(get(r_16296, NM(1172), SITE(18981)))); })) ? 2.0 : 1.0)); }); (gen_16297 = (gen_16297 + 1.0))) {
{
Value am_16298 = element(a2_16203, get(r_16296, NM(9), SITE(18982)));
if (!less(am_16298, Value(0.015), 1)) {
continue;
}
bool plane2_16299 = !!truthy(get(r_16296, NM(1172), SITE(18983))); Value N8_16300 = (SPOT2_16222->v = f1791(r_16296, gen_16297, stay_16208, STILL_16211, da_16210, dz_16195, H5_16202));
if (truthy(({ const double t29159 = gen_16297; !truthy(t29159) ? Value(t29159) : Value((({ Value t29158 = get(N8_16300, NM(571), SITE(18984)); (num(t29158) * num(get(N8_16300, NM(142), SITE(18985)))); }) < (-1100.0))); }))) {
continue;
}
Value z_16301 = (plane2_16299 ? Value((num(get(r_16296, NM(1172), SITE(18986))) / 0.3)) : get(N8_16300, NM(585), SITE(18987))); double m3_16302 = (num(f3_16194) / num(add(z_16301, dz_16195))); Value gap3_16303 = (plane2_16299 ? Value((({ Value t29160 = get(r_16296, NM(263), SITE(18988)); (num(t29160) * num(get(r_16296, NM(370), SITE(18989)))); }) * num(z_16301))) : get(r_16296, NM(267), SITE(18990))); double t1_16304 = (plane2_16299 ? ({ Value t29161 = element(get(r_16296, NM(93), SITE(18991)), 1.0); Jmax(num(t29161), (equal(get(r_16296, NM(9), SITE(18992)), TX(1599)) ? 0.0 : tall_16216)); }) : 0.0); double wide3_16305 = (plane2_16299 ? ((num(get(r_16296, NM(263), SITE(18993))) * 2.0) * num(f3_16194)) : (num(element(get(r_16296, NM(32), SITE(18994)), 1.0)) * m3_16302)); double dr_16306 = ({ double t29170 = ({ double t29168 = ({ Value t29164 = ({ Value t29162 = get(H5_16202, NM(1197), SITE(18995)); element(t29162, get(r_16296, NM(1198), SITE(18996))); }); (num(t29164) * num(({ const Value t29163 = get(r_16296, NM(499), SITE(18997)); truthy(t29163) ? t29163 : Value(1.0); }))); }); (t29168 + ({ double t29167 = (({ Value t29166 = get(st4_16197, NM(93), SITE(18998)); (num(t29166) * num((truthy(({ const Value t29165 = stay_16208; !truthy(t29165) ? t29165 : Value(!plane2_16299); })) ? Value((num(get(r_16296, NM(74), SITE(18999))) * 0.12)) : z_16301))); }) * 0.5); (t29167 * (truthy(get(r_16296, NM(1198), SITE(19000))) ? 1.0 : 0.8)); })); }); (t29170 + (num(gap3_16303) * num(({ const Value t29169[] = {get(H5_16202, NM(72), SITE(19001)), add(Value(3100.0), get(r_16296, NM(1192), SITE(19002)))}; call(G.hash_29, undefined, t29169, uint32_t(2)); })))); }); double more7_16307 = (1.0 + std::ceil(((((wide3_16305 * 0.5) + soon2_16213) / m3_16302) / num(gap3_16303))));
Value s1_16308 = add(S03_16209, (plane2_16299 ? Value((num(da_16210) * num(add(z_16301, dz_16195)))) : get(N8_16300, NM(80), SITE(19003)))); double i0_16309 = (std::floor((({ Value t29171 = add(s1_16308, Value(dr_16306)); (num(t29171) - ((num(carX_16201) - num(get(box10_16190, NM(0), SITE(19004)))) / m3_16302)); }) / num(gap3_16303))) - more7_16307); double i1_16310 = (std::ceil((num(({ Value t29172 = add(s1_16308, Value(dr_16306)); add(t29172, Value(((num(right_16191) - num(carX_16201)) / m3_16302))); })) / num(gap3_16303))) + more7_16307);
{ double i_16311 = i0_16309;
for (; (i_16311 <= i1_16310); (i_16311 = (i_16311 + 1.0))) {
{
double I2_16312 = ({ double t29174 = i_16311; (t29174 + (num(get(N8_16300, NM(86), SITE(19005))) * 7919.0)); }); bool heap5_16314 = (equal(get(r_16296, NM(9), SITE(19006)), TX(1598)) || equal(get(r_16296, NM(9), SITE(19007)), TX(1597))); double at11_16315 = ({ double t29177 = (i_16311 * num(gap3_16303)); (t29177 + (plane2_16299 ? 0.0 : ({ double t29176 = ((num(f1799(1.0, H5_16202, r_16296, I2_16312)) - 0.5) * num(gap3_16303)); (t29176 * num(({ const Value t29175 = get(r_16296, NM(1199), SITE(19008)); truthy(t29175) ? t29175 : Value((truthy(get(r_16296, NM(1200), SITE(19009))) ? 0.42 : 0.85)); }))); }))); }); Value thick_16316 = (heap5_16314 ? ({ const Value t29178[] = {Value(0.35), Value(1.2), ({ const Value t29179[] = {({ const Value t29180[] = {get(H5_16202, NM(72), SITE(19010)), Value(3305.0), Value(((at11_16315 / 10500.0) + (num(z_16301) / 6100.0)))}; call(G.noise_30, undefined, t29180, uint32_t(3)); }), Value((-0.3)), Value(0.3)}; call(G.ease_28, undefined, t29179, uint32_t(3)); })}; call(G.mix_26, undefined, t29178, uint32_t(3)); }) : Value(1.0)); double die2_16317 = ({ Value t29182 = f1799(0.0, H5_16202, r_16296, I2_16312); (num(t29182) / (num(({ const Value t29181 = get(r_16296, NM(14), SITE(19011)); truthy(t29181) ? t29181 : Value(1.0); })) * num(thick_16316))); });
if ((die2_16317 > 1.0)) {
continue;
}
Value X_16318 = add(carX_16201, Value((((at11_16315 - dr_16306) - num(s1_16308)) * m3_16302))); double come_16319 = ({ Value t29186 = (plane2_16299 ? ({ const Value t29183[] = {am_16298, Value((die2_16317 * 0.28)), Value(((die2_16317 * 0.28) + 0.42))}; call(G.ease_28, undefined, t29183, uint32_t(3)); }) : ({ const Value t29184[] = {Value((((num(am_16298) * 1.12) - die2_16317) / 0.16))}; call(G.clamp_25, undefined, t29184, uint32_t(1)); })); (num(t29186) * (equal(get(r_16296, NM(9), SITE(19014)), TX(1587)) ? f1795(r_16296, X_16318, f1799(2.0, H5_16202, r_16296, I2_16312), near11_16220, f3_16194, dz_16195, H5_16202, st4_16197, stay_16208, S03_16209, carX_16201, a2_16203, STILL_16211, da_16210) : (truthy(({ const bool t29185 = heap5_16314; t29185 ? Value(t29185) : get(r_16296, NM(1200), SITE(19013)); })) ? f1793(X_16318, z_16301, get(r_16296, NM(9), SITE(19012)), calm2_16218, stay_16208) : 1.0))); });
if ((come_16319 <= 0.0)) {
continue;
}
double id_16320 = ((num(get(r_16296, NM(1192), SITE(19015))) * 1000000.0) + Jmod((Jmod(I2_16312, 100000.0) + 100000.0), 100000.0)); double seed2_16321 = double(i32((num(({ const Value t29187[] = {get(H5_16202, NM(72), SITE(19016)), add(Value(3190.0), get(r_16296, NM(1192), SITE(19017))), Value(I2_16312)}; call(G.hash_29, undefined, t29187, uint32_t(3)); })) * 60000.0)) | i32(0.0));
if (plane2_16299) {
{
(void)({ Value t29190 = get(r_16296, NM(9), SITE(19018)); Value t29191 = get(r_16296, NM(1201), SITE(19019)); f1797(r_16296, t29190, id_16320, seed2_16321, z_16301, m3_16302, X_16318, Value(0.0), Value(0.0), Value(0.0), come_16319, t29191, ({ Obj* t29188 = object(6); t29188->put(NM(1145), element(get(r_16296, NM(93), SITE(19020)), 0.0)); t29188->put(NM(1146), Value(t1_16304)); t29188->put(NM(263), get(r_16296, NM(263), SITE(19021))); t29188->put(NM(148), ({ const Value t29189 = get(r_16296, NM(148), SITE(19022)); truthy(t29189) ? t29189 : Value(1.0); })); t29188->put(NM(478), Value(0.2)); copyInto(t29188, get(r_16296, NM(571), SITE(19023))); Value{t29188}; }), Value(wide3_16305), Value(t1_16304), f3_16194, yh_16193, dz_16195, box10_16190, soon2_16213, right_16191, here3_16199, clear_16206, L2_16189, H5_16202, K_16187, cx_16204, stay_16208, rain2_16207, carX_16201, SPOT2_16222, drawn_16217, time_16198, c2_16188); });
continue;
}
}
Value u_16322 = f1799(2.0, H5_16202, r_16296, I2_16312); Value ww_16323 = ((heap5_16314 || equal(get(r_16296, NM(9), SITE(19029)), TX(1593))) ? Value(({ Value t29193 = element(get(r_16296, NM(32), SITE(19024)), 0.0); (num(t29193) / (1.0 - (num(u_16322) * (1.0 - ({ Value t29192 = element(get(r_16296, NM(32), SITE(19025)), 0.0); (num(t29192) / num(element(get(r_16296, NM(32), SITE(19026)), 1.0))); }))))); })) : ({ const Value t29194[] = {element(get(r_16296, NM(32), SITE(19027)), 0.0), element(get(r_16296, NM(32), SITE(19028)), 1.0), Value(Jpow(num(u_16322), 1.5))}; call(G.mix_26, undefined, t29194, uint32_t(3)); })); double hh_16324 = ({ Value t29197 = get(r_16296, NM(155), SITE(19030)); (num(t29197) * num((heap5_16314 ? ({ const Value t29195[] = {Value(0.72), Value(1.22), f1799(3.0, H5_16202, r_16296, I2_16312)}; call(G.mix_26, undefined, t29195, uint32_t(3)); }) : (equal(get(r_16296, NM(9), SITE(19031)), TX(1593)) ? ({ const Value t29196[] = {Value(0.78), Value(1.16), f1799(3.0, H5_16202, r_16296, I2_16312)}; call(G.mix_26, undefined, t29196, uint32_t(3)); }) : Value(1.0))))); }); Value alt_16325 = ({ const Value t29198[] = {element(get(r_16296, NM(1202), SITE(19032)), 0.0), element(get(r_16296, NM(1202), SITE(19033)), 1.0), f1799(4.0, H5_16202, r_16296, I2_16312)}; call(G.mix_26, undefined, t29198, uint32_t(3)); });
if (!truthy(get(r_16296, NM(1200), SITE(19034)))) {
{
(void)({ Value t29199 = get(r_16296, NM(9), SITE(19035)); double t29200 = (truthy(get(r_16296, NM(969), SITE(19037))) ? (num(get(r_16296, NM(969), SITE(19036))) / num(ww_16323)) : hh_16324); Value t29201 = get(r_16296, NM(1201), SITE(19038)); f1797(r_16296, t29199, id_16320, seed2_16321, z_16301, m3_16302, X_16318, ww_16323, Value(t29200), alt_16325, come_16319, t29201, ((equal(get(r_16296, NM(9), SITE(19039)), TX(1598)) && less(element(get(r_16296, NM(32), SITE(19040)), 0.0), Value(4000.0), 1)) ? made(SHAPE(312), {Value(1.0)}) : ({ 0.0; undefined; })), undefined, undefined, f3_16194, yh_16193, dz_16195, box10_16190, soon2_16213, right_16191, here3_16199, clear_16206, L2_16189, H5_16202, K_16187, cx_16204, stay_16208, rain2_16207, carX_16201, SPOT2_16222, drawn_16217, time_16198, c2_16188); });
continue;
}
}
bool cb_16326 = equal(get(r_16296, NM(9), SITE(19041)), TX(1587)); double half5_16327 = ((num(ww_16323) * m3_16302) * (cb_16326 ? 0.62 : 0.9));
if ((({ Value t29202 = add(X_16318, Value((half5_16327 * 4.0))); less(t29202, Value((num(get(box10_16190, NM(0), SITE(19042))) - soon2_16213)), 0); }) || ({ double t29203 = (num(X_16318) - (half5_16327 * 4.0)); less(Value(t29203), add(right_16191, Value(soon2_16213)), 1); }))) {
continue;
}
Value l_16328 = f1787(get(H5_16202, NM(72), SITE(19043)), r_16296, I2_16312, ww_16323);
Value old2_16330 = f1799(6.0, H5_16202, r_16296, I2_16312); double hour_16331 = Jmod((Jmod(num(get(st4_16197, NM(93), SITE(19044))), 24.0) + 24.0), 24.0); Value age2_16332 = (cb_16326 ? ({ const Value t29204[] = {({ Value t29210 = ({ const Value t29205[] = {Value(0.05), Value(1.15), ({ const Value t29206[] = {old2_16330, Value(0.05), Value((0.55 - (0.25 * num(({ const Value t29207[] = {Value(hour_16331), Value(13.0), Value(17.0)}; call(G.ease_28, undefined, t29207, uint32_t(3)); })))))}; call(G.ease_28, undefined, t29206, uint32_t(3)); })}; call(G.mix_26, undefined, t29205, uint32_t(3)); }); add(t29210, Value((0.85 * num(({ const Value t29208[] = {old2_16330, Value((0.97 - (0.3 * num(({ const Value t29209[] = {Value(hour_16331), Value(17.0), Value(20.5)}; call(G.ease_28, undefined, t29209, uint32_t(3)); }))))), Value(1.0)}; call(G.ease_28, undefined, t29208, uint32_t(3)); }))))); }), Value(0.0), Value(2.0)}; call(G.clamp_25, undefined, t29204, uint32_t(3)); }) : Value(0.0));
(void)({ const Value t29211 = l_16328; ({ const Value t29212[] = {Value(function(w1801, "", 2, {z_16301, f3_16194, dz_16195, r_16296, Value(id_16320), Value(seed2_16321), stay_16208, X_16318, Value(m3_16302), carX_16201, Value(at11_16315), Value(dr_16306), s2_16196, Value(come_16319), yh_16193, box10_16190, Value(soon2_16213), right_16191, here3_16199, Value(clear_16206), L2_16189, H5_16202, K_16187, cx_16204, rain2_16207, Value(reinterpret_cast<uint64_t>(SPOT2_16222), 0), Value(reinterpret_cast<uint64_t>(drawn_16217), 0), time_16198, c2_16188}, 2))}; invoke(t29211, NM(12), SITE(19045), t29212, uint32_t(1)); }); });
(void)({ Value t29213 = get(r_16296, NM(9), SITE(19046)); Value t29214 = get(r_16296, NM(1201), SITE(19047)); f1797(r_16296, t29213, id_16320, seed2_16321, z_16301, m3_16302, X_16318, ww_16323, Value(hh_16324), alt_16325, come_16319, t29214, (cb_16326 ? made(SHAPE(313), {Value(1.0), age2_16332}) : ({ 0.0; undefined; })), undefined, undefined, f3_16194, yh_16193, dz_16195, box10_16190, soon2_16213, right_16191, here3_16199, clear_16206, L2_16189, H5_16202, K_16187, cx_16204, stay_16208, rain2_16207, carX_16201, SPOT2_16222, drawn_16217, time_16198, c2_16188); });
(void)({ const Value t29215 = l_16328; ({ const Value t29216[] = {Value(function(w1802, "", 2, {z_16301, f3_16194, dz_16195, r_16296, Value(id_16320), Value(seed2_16321), stay_16208, X_16318, Value(m3_16302), carX_16201, Value(at11_16315), Value(dr_16306), s2_16196, Value(come_16319), yh_16193, box10_16190, Value(soon2_16213), right_16191, here3_16199, Value(clear_16206), L2_16189, H5_16202, K_16187, cx_16204, rain2_16207, Value(reinterpret_cast<uint64_t>(SPOT2_16222), 0), Value(reinterpret_cast<uint64_t>(drawn_16217), 0), time_16198, c2_16188}, 2))}; invoke(t29215, NM(12), SITE(19048), t29216, uint32_t(1)); }); });
(void)({ const Value t29217 = calm2_16218; ({ const Value t29218[] = {listed({add(X_16318, Value((cb_16326 ? ((num(ww_16323) * m3_16302) * 0.1) : 0.0))), Value((half5_16327 * (cb_16326 ? 1.25 : 1.5))), z_16301, Value((come_16319 * (cb_16326 ? 1.0 : 0.55)))})}; invoke(t29217, NM(5), SITE(19049), t29218, uint32_t(1)); }); });
}
} }
}
} }
}
(void)({ const double t29219 = 1.0; set(c2_16188, NM(151), Value(t29219), SITE(19050)); t29219; });
(void)({ const Value t29220 = drawn_16217->v; set(H5_16202, NM(1203), t29220, SITE(19051)); t29220; });
(void)({ const Value t29221 = H5_16202; invoke(t29221, NM(1194), SITE(19052), nullptr, uint32_t(0)); });
return get(H5_16202, NM(65), SITE(19053));
}
// rested 51957
Value f1978(Value a2_18219, Value b_18220, Value side7_18221, Box* land_17111, Box* L2_17146, Box* white2_17140, Box* here3_17117, Box* bare6_17137, Box* autumn2_17136, Box* sunEl_17129, Box* doy_17135) { 
Value out8_18222 = Value(array());
for (Walk t34395(({ const Value t34397 = get(land_17111->v, NM(77), SITE(22178)); ({ const Value t34398[] = {a2_18219, b_18220, side7_18221}; invoke(t34397, NM(1402), SITE(22179), t34398, uint32_t(3)); }); })); t34395.next();) { const Value t34396 = t34395.now(); needObject(t34396); Value q2_18223 = get(t34396, NM(524), SITE(22177));
if (truthy(({ const Value t34402 = q2_18223; !truthy(t34402) ? t34402 : ({ const bool t34401 = !truthy(get(q2_18223, NM(875), SITE(22180))); t34401 ? Value(t34401) : ({ const Value t34399 = q2_18223; ({ const Value t34400[] = {made(SHAPE(374), {get(L2_17146->v, NM(179), SITE(22181)), white2_17140->v, here3_17117->v, Value((1.0 - num(bare6_17137->v))), autumn2_17136->v, sunEl_17129->v, doy_17135->v})}; invoke(t34399, NM(875), SITE(22182), t34400, uint32_t(1)); }); }); }); }))) {
(void)({ const Value t34403 = out8_18222; ({ const Value t34404[] = {q2_18223}; invoke(t34403, NM(5), SITE(22183), t34404, uint32_t(1)); }); });
}
}
return out8_18222;
}
Value w1978(const Call& c) { (void)c; Box* land_17111 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* L2_17146 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* white2_17140 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* here3_17117 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* bare6_17137 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* autumn2_17136 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* sunEl_17129 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* doy_17135 = reinterpret_cast<Box*>(c.fn->held_()[7].b); return Value(f1978(c[0], c[1], c[2], land_17111, L2_17146, white2_17140, here3_17117, bare6_17137, autumn2_17136, sunEl_17129, doy_17135)); }
// dust2 52236
Value f2002(Value X_18403, Value H5_18404, Value z_18405, Value dir_18406, Value n3_18407, Value long3_18408, Value tall_18409, Value a0_18410, Value fast_18411, Box* f3_17114, Box* dz_17106, Box* time_17108, Box* c2_17093, Box* PX_17125, Box* PY_17126, Box* tone3_17186, Box* L2_17146, Box* here3_17117, Box* carX_17120, Box* s2_17116, Box* yh_17122, Box* H0_17119, Box* ground4_17179, Box* airy2_17184, Value st4_17096) { Globals& G = *now_; if (missing(fast_18411)) fast_18411 = Value(5.0); 
double m3_18412 = (num(f3_17114->v) / num(add(z_18405, dz_17106->v)));
{ double j_18413 = 0.0;
for (; less(Value(j_18413), n3_18407, 0); (j_18413 = (j_18413 + 1.0))) {
{
double go4_18414 = ({ double t34913 = ((num(time_17108->v) * num(fast_18411)) / num(long3_18408)); (t34913 + (j_18413 / num(n3_18407))); }); Value a2_18415 = ({ Value t34916 = ({ const Value t34914[] = {Value(go4_18414)}; call(G.frac__1436, undefined, t34914, uint32_t(1)); }); add(t34916, Value((((num(({ const Value t34915[] = {Value(j_18413), Value(78.0), Value(std::floor(go4_18414))}; call(G.hash_29, undefined, t34915, uint32_t(3)); })) - 0.5) * 0.8) / num(n3_18407)))); });
if ((less(a2_18415, Value(0.0), 0) || less(a2_18415, Value(1.0), 1))) {
continue;
}
double X13_18416 = (num(X_18403) - ((num(dir_18406) * num(a2_18415)) * num(long3_18408)));
double r_18417 = (({ double t34918 = Jmin(0.9, (0.12 + (num(tall_18409) * 0.5))); (t34918 + ({ double t34917 = (num(tall_18409) * 0.7); (t34917 * Jpow(num(a2_18415), 0.7)); })); }) * m3_18412);
for (Walk t34919(listed({Value(0.0), Value(1.0), Value(2.0)})); t34919.next();) { Value e_18418 = t34919.now();
(void)({ Value t34930 = c2_17093->v; double t34931 = ({ Value t34920 = f2094(Value(X13_18416), z_18405, carX_17120, s2_17116, f3_17114, dz_17106); (num(t34920) - (((((num(dir_18406) * num(e_18418)) * num(long3_18408)) / num(n3_18407)) / 3.0) * m3_18412)); }); double t34932 = ({ double t34924 = f2095(({ const Value t34921[] = {Value(X13_18416)}; call(H5_18404, undefined, t34921, uint32_t(1)); }), z_18405, yh_17122, H0_17119, f3_17114, dz_17106); (t34924 - Jmax((r_18417 * 0.72), ((0.35 + ({ double t34923 = (num(a2_18415) * num(tall_18409)); (t34923 * (0.55 + (0.5 * num(({ const Value t34922[] = {Value(j_18413), e_18418, Value(77.0)}; call(G.hash_29, undefined, t34922, uint32_t(3)); }))))); })) * m3_18412))); }); double t34933 = (r_18417 * (1.0 - (0.14 * num(e_18418)))); Value t34934 = ({ const Value t34925[] = {f2114(z_18405, undefined, ground4_17179, L2_17146, airy2_17184, st4_17096, here3_17117), ({ const Value t34926[] = {get(L2_17146->v, NM(238), SITE(22497)), G.WARM7_1385, Value(0.15)}; call(G.mixc_1313, undefined, t34926, uint32_t(3)); }), Value(0.55)}; call(G.mixc_1313, undefined, t34925, uint32_t(3)); }); double t34935 = ({ double t34929 = ({ double t34928 = ({ double t34927 = (num(a0_18410) * 0.85); (t34927 * (1.0 - num(a2_18415))); }); (t34928 * Jmin(1.0, (num(a2_18415) * 14.0))); }); (t34929 * (1.0 - num(get(here3_17117->v, NM(463), SITE(22498))))); }); f52(t34930, Value(t34931), Value(t34932), t34933, t34934, Value(t34935), add(Value(j_18413), e_18418)); });
}
}
} }
return undefined;
}
Value w2002(const Call& c) { (void)c; Box* f3_17114 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* dz_17106 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* time_17108 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* c2_17093 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* PX_17125 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* PY_17126 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* tone3_17186 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* L2_17146 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* here3_17117 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* carX_17120 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* s2_17116 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* yh_17122 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* H0_17119 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* ground4_17179 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* airy2_17184 = reinterpret_cast<Box*>(c.fn->held_()[14].b); const Value st4_17096 = c.fn->held_()[15]; return Value(f2002(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8], f3_17114, dz_17106, time_17108, c2_17093, PX_17125, PY_17126, tone3_17186, L2_17146, here3_17117, carX_17120, s2_17116, yh_17122, H0_17119, ground4_17179, airy2_17184, st4_17096)); }
// function 50415
Value w2151(const Call& c) { (void)c;   Box* land_17111 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* eye3_17118 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value i_19255 = c[0]; 
return ({ const Value t36962 = land_17111->v; ({ const Value t36963[] = {i_19255, eye3_17118->v}; invoke(t36962, NM(1459), SITE(23690), t36963, uint32_t(2)); }); });
}
// draw 50418
Value w2155(const Call& c) { (void)c;   const Value b_19260 = c.fn->held_()[0]; Box* keep4_17197 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* big3_17190 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* turn4_17110 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* sunX_17131 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* view10_17127 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* along3_17294 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* inTunnel_17203 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* c2_17093 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value box10_17094 = c.fn->held_()[9]; Box* right_17124 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value world_17095 = c.fn->held_()[11]; Box* land_17111 = reinterpret_cast<Box*>(c.fn->held_()[12].b); const Value st4_17096 = c.fn->held_()[13]; Box* s2_17116 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* v_17103 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* vel_17102 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* f3_17114 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* k_17113 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* dz_17106 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PX_17125 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PY_17126 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_17119 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_17122 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bot_17123 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X02_17221 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X12_17222 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* L2_17146 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* line8_17182 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* pale2_17181 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* white2_17140 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here3_17117 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* time_17108 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* sky2_17128 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* lamps3_17159 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lampK_17156 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* glare_17161 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* thick_17163 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* win3_17166 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* hour_17162 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* dew_17189 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* doy_17135 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* sunEl_17129 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* bare6_17137 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* autumn2_17136 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* snow2_17138 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* ra_17141 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* rb_17142 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rt_17143 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* RG_17107 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* now3_17168 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* own8_17101 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* len_17112 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* water5_17202 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* seaNow_17211 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* FARS2_17216 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* motor_17217 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* tone3_17186 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* across2_17255 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* airy2_17184 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* frost_17176 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* dry6_17177 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* ground4_17179 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* rock2_17180 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* smear_17187 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* ride4_17329 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* veh_17331 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* folk3_17287 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* lives_17283 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* herd_17291 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* animal_17289 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* stroll2_17288 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* looks_17286 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* dust2_17292 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* blinkOn_17293 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* headlamp_17333 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* near11_17229 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* clearOf_17236 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* kit__17193 = reinterpret_cast<Box*>(c.fn->held_()[78].b);   
return f143(f2116(keep4_17197, big3_17190, turn4_17110, sunX_17131, view10_17127, along3_17294, inTunnel_17203, c2_17093, box10_17094, right_17124, world_17095, land_17111, st4_17096, s2_17116, v_17103, vel_17102, f3_17114, k_17113, dz_17106, PX_17125, PY_17126, H0_17119, yh_17122, bot_17123, X02_17221, X12_17222, L2_17146, line8_17182, pale2_17181, white2_17140, here3_17117, time_17108, sky2_17128, lamps3_17159, lampK_17156, glare_17161, thick_17163, win3_17166, hour_17162, dew_17189, doy_17135, sunEl_17129, bare6_17137, autumn2_17136, snow2_17138, ra_17141, rb_17142, rt_17143, RG_17107, now3_17168, own8_17101, len_17112, water5_17202, seaNow_17211, FARS2_17216, motor_17217, tone3_17186, across2_17255, airy2_17184, frost_17176, dry6_17177, ground4_17179, rock2_17180, smear_17187, ride4_17329, veh_17331, folk3_17287, lives_17283, herd_17291, animal_17289, stroll2_17288, looks_17286, dust2_17292, blinkOn_17293, headlamp_17333, near11_17229, clearOf_17236, kit__17193), b_19260);
}
// function 50418
Value w2157(const Call& c) { (void)c;     Value p_19261 = c[0]; Value q2_19262 = c[1]; 
return Value(({ Value t36976 = get(q2_19262, NM(74), SITE(23705)); (num(t36976) - num(get(p_19261, NM(74), SITE(23706)))); }));
}
// function 52500
Value w2181(const Call& c) { (void)c;     Value a2_19419 = c[0]; Value b_19420 = c[1]; 
return add(a2_19419, b_19420);
}
// function 54787
Value w2217(const Call& c) { (void)c;   const Value K_19622 = c.fn->held_()[0]; const Value R3_19628 = c.fn->held_()[1]; const double d_19639 = num(c.fn->held_()[2]);  Value z_19640 = c[0]; 
return listed({({ const Value t37591 = K_19622; ({ const Value t37592[] = {({ Value t37597 = ({ const Value t37593 = R3_19628; ({ const Value t37594[] = {z_19640}; invoke(t37593, NM(76), SITE(24168), t37594, uint32_t(1)); }); }); add(t37597, Value(((d_19639 * num(({ const Value t37595 = R3_19628; ({ const Value t37596[] = {z_19640}; invoke(t37595, NM(32), SITE(24169), t37596, uint32_t(1)); }); }))) / 2.0))); }), z_19640}; invoke(t37591, NM(260), SITE(24170), t37592, uint32_t(2)); }); }), ({ const Value t37598 = K_19622; ({ const Value t37599[] = {({ const Value t37600 = get(K_19622, NM(62), SITE(24171)); ({ const Value t37601[] = {({ Value t37606 = ({ const Value t37602 = R3_19628; ({ const Value t37603[] = {z_19640}; invoke(t37602, NM(76), SITE(24172), t37603, uint32_t(1)); }); }); add(t37606, Value(((d_19639 * num(({ const Value t37604 = R3_19628; ({ const Value t37605[] = {z_19640}; invoke(t37604, NM(32), SITE(24173), t37605, uint32_t(1)); }); }))) / 2.0))); }), z_19640}; invoke(t37600, NM(6), SITE(24174), t37601, uint32_t(2)); }); }), z_19640}; invoke(t37598, NM(261), SITE(24175), t37599, uint32_t(2)); }); })});
}
// r 59115
Value f2379(double n4_20720, double s2_20710) { Globals& G = *now_; 
return ({ const Value t39751[] = {Value(s2_20710), Value(n4_20720)}; call(G.hash_29, undefined, t39751, uint32_t(2)); });
}
// on13 63749
double f2433(double X_21111, Value K_21092) { 
return (equal(get(({ const Value t40654 = get(K_21092, NM(90), SITE(26059)); ({ const Value t40655[] = {Value(X_21111)}; invoke(t40654, NM(64), SITE(26060), t40655, uint32_t(1)); }); }), NM(67), SITE(26061)), TX(15)) ? 1.0 : 0.0);
}
// function 66290
Value w2501(const Call& c) { (void)c;     Value R3_21570 = c[0]; 
return ({ const Value t41693 = get(R3_21570, NM(393), SITE(26694)); truthy(t41693) ? t41693 : Value(0.0); });
}
// water3 67825
Value f2579(Value K_22149) { Globals& G = *now_; 
const Value t42700 = K_22149; needObject(t42700); Value c2_22150 = get(t42700, NM(99), SITE(27330)); Value L2_22151 = get(t42700, NM(190), SITE(27331)); Value world_22152 = get(t42700, NM(90), SITE(27332)); Value PX_22153 = get(t42700, NM(260), SITE(27333)); Value PY_22154 = get(t42700, NM(261), SITE(27334)); Value css11_22155 = get(t42700, NM(188), SITE(27335)); Value mixc12_22156 = get(t42700, NM(189), SITE(27336)); Value tone3_22157 = get(t42700, NM(248), SITE(27337)); Value box10_22158 = get(t42700, NM(204), SITE(27338)); Value right_22159 = get(t42700, NM(264), SITE(27339)); Value f3_22160 = get(t42700, NM(154), SITE(27340)); Value dz_22161 = get(t42700, NM(249), SITE(27341)); Value R3_22162 = get((less(({ Value t42704; t42704 = ({ const Value t42706 = get(({ Value t42705 = get(K_22149, NM(344), SITE(27346)); element(t42705, get(K_22149, NM(345), SITE(27347))); }), NM(394), SITE(27348)); if (t42706.none()) goto L42703; get(t42706, NM(395), SITE(27349)); }); L42703: t42704; }), Value(1.0), 1) ? ({ Value t42701 = get(K_22149, NM(344), SITE(27342)); element(t42701, get(K_22149, NM(345), SITE(27343))); }) : ({ Value t42702 = get(K_22149, NM(344), SITE(27344)); element(t42702, get(K_22149, NM(347), SITE(27345))); })), NM(394), SITE(27350)); Value top2_22163 = Value(array()); double step3_22164 = 8.0;
bool any2_22165 = false;
{ double i_22174 = std::floor((num(({ Value t42711 = get(K_22149, NM(81), SITE(27351)); add(t42711, Value((({ double t42710 = ({ double t42709 = (num(get(box10_22158, NM(0), SITE(27352))) - 20.0); (t42709 - num(({ const Value t42708[] = {get(K_22149, NM(81), SITE(27353)), Value(300.0)}; call(PX_22153, undefined, t42708, uint32_t(2)); }))); }); (t42710 * num(add(Value(300.0), dz_22161))); }) / num(f3_22160)))); })) / step3_22164)); Value x_22175 = Value((-9000000000.0));
for (; ({ Value t42712 = x_22175; less(t42712, add(right_22159, Value(20.0)), 2); }); (i_22174 = (i_22174 + 1.0))) {
{
(void)(x_22175 = ({ const Value t42713[] = {Value((i_22174 * step3_22164)), Value(300.0)}; call(PX_22153, undefined, t42713, uint32_t(2)); }));
Value zf_22176 = Value(300.0);
{ double e_22177 = 0.0;
for (; (e_22177 < 2.0); (e_22177 = (e_22177 + 1.0))) {
(void)(zf_22176 = ({ const Value t42715[] = {world_22152, ({ Value t42719 = get(K_22149, NM(81), SITE(27354)); add(t42719, Value((({ double t42718 = ({ Value t42717 = x_22175; (num(t42717) - num(({ const Value t42716[] = {get(K_22149, NM(81), SITE(27355)), Value(30.0)}; call(PX_22153, undefined, t42716, uint32_t(2)); }))); }); (t42718 * num(add(zf_22176, dz_22161))); }) / num(f3_22160)))); })}; call(G.far2_345, undefined, t42715, uint32_t(2)); }));
} }
if (less(({ const Value t42720 = world_22152; ({ const Value t42721[] = {({ Value t42725 = get(K_22149, NM(81), SITE(27356)); add(t42725, Value((({ double t42724 = ({ Value t42723 = x_22175; (num(t42723) - num(({ const Value t42722[] = {get(K_22149, NM(81), SITE(27357)), Value(30.0)}; call(PX_22153, undefined, t42722, uint32_t(2)); }))); }); (t42724 * num(add(Value(120.0), dz_22161))); }) / num(f3_22160)))); })}; invoke(t42720, NM(338), SITE(27358), t42721, uint32_t(1)); }); }), Value(9.5), 1)) {
(void)(zf_22176 = Value(78.0));
}
if (less(zf_22176, Value(84.0), 1)) {
(void)(any2_22165 = true);
}
(void)({ const Value t42726 = top2_22163; ({ const Value t42727[] = {listed({x_22175, ({ const Value t42728[] = {get(R3_22162, NM(395), SITE(27359)), zf_22176}; call(PY_22154, undefined, t42728, uint32_t(2)); })})}; invoke(t42726, NM(5), SITE(27360), t42727, uint32_t(1)); }); });
}
} }
if (!any2_22165) {
return undefined;
}
Value y12_22166 = ({ const Value t42729[] = {get(R3_22162, NM(395), SITE(27361)), Value(78.0)}; call(PY_22154, undefined, t42729, uint32_t(2)); }); double y02_22167 = num(({ const Value t42730 = global(NM(39), SITE(27362)); ({ Arr* t42731 = array(1); spread(t42731, ({ const Value t42732 = top2_22163; ({ const Value t42733[] = {Value(function(w2580, "", 1, {}, 2))}; invoke(t42732, NM(41), SITE(27363), t42733, uint32_t(1)); }); })); const Value t42731r = invoke(t42730, NM(251), SITE(27364), t42731->a, uint32_t(t42731->n)); keep(t42731); t42731r; }); })); Value g_22168 = ({ const Value t42734 = c2_22150; ({ const Value t42735[] = {Value(0.0), Value(y02_22167), Value(0.0), Value(Jmax(num(y12_22166), (y02_22167 + 4.0)))}; invoke(t42734, NM(225), SITE(27365), t42735, uint32_t(4)); }); }); Value wood4_22169 = ({ const Value t42736[] = {({ const Value t42737[] = {Value(500.0), ({ const Value t42738 = L2_22151; ({ const Value t42739[] = {listed({Value(66.0), Value(92.0), Value(54.0)})}; invoke(t42738, NM(229), SITE(27366), t42739, uint32_t(1)); }); })}; call(tone3_22157, undefined, t42737, uint32_t(2)); }), get(L2_22151, NM(62), SITE(27367)), Value(0.3)}; call(mixc12_22156, undefined, t42736, uint32_t(3)); }); Value sky2_22170 = ({ const Value t42740[] = {get(L2_22151, NM(38), SITE(27368)), get(L2_22151, NM(238), SITE(27369)), Value(0.7)}; call(mixc12_22156, undefined, t42740, uint32_t(3)); }); Value deep4_22171 = ({ const Value t42741[] = {sky2_22170, ({ const Value t42742 = L2_22151; ({ const Value t42743[] = {listed({Value(150.0), Value(128.0), Value(92.0)})}; invoke(t42742, NM(229), SITE(27370), t42743, uint32_t(1)); }); }), Value(0.42)}; call(mixc12_22156, undefined, t42741, uint32_t(3)); });
(void)({ const Value t42744 = g_22168; ({ const Value t42745[] = {Value(0.0), ({ const Value t42746[] = {({ const Value t42747[] = {wood4_22169, deep4_22171, Value(0.3)}; call(mixc12_22156, undefined, t42747, uint32_t(3)); })}; call(css11_22155, undefined, t42746, uint32_t(1)); })}; invoke(t42744, NM(226), SITE(27371), t42745, uint32_t(2)); }); });
(void)({ const Value t42748 = g_22168; ({ const Value t42749[] = {Value(0.28), ({ const Value t42750[] = {({ const Value t42751[] = {wood4_22169, deep4_22171, Value(0.75)}; call(mixc12_22156, undefined, t42751, uint32_t(3)); })}; call(css11_22155, undefined, t42750, uint32_t(1)); })}; invoke(t42748, NM(226), SITE(27372), t42749, uint32_t(2)); }); });
(void)({ const Value t42752 = g_22168; ({ const Value t42753[] = {Value(0.7), ({ const Value t42754[] = {deep4_22171}; call(css11_22155, undefined, t42754, uint32_t(1)); })}; invoke(t42752, NM(226), SITE(27373), t42753, uint32_t(2)); }); });
(void)({ const Value t42755 = g_22168; ({ const Value t42756[] = {Value(1.0), ({ const Value t42757[] = {({ const Value t42758[] = {deep4_22171, get(L2_22151, NM(62), SITE(27374)), Value(0.3)}; call(mixc12_22156, undefined, t42758, uint32_t(3)); })}; call(css11_22155, undefined, t42757, uint32_t(1)); })}; invoke(t42755, NM(226), SITE(27375), t42756, uint32_t(2)); }); });
(void)f2581(c2_22150, top2_22163, y12_22166);
(void)({ const Value t42759 = g_22168; set(c2_22150, NM(49), t42759, SITE(27376)); t42759; });
(void)({ const Value t42760 = c2_22150; invoke(t42760, NM(134), SITE(27377), nullptr, uint32_t(0)); });
(void)f141(K_22149, 0.7);
(void)({ const Value t42761 = c2_22150; invoke(t42761, NM(132), SITE(27378), nullptr, uint32_t(0)); });
(void)({ const Value t42762 = top2_22163; ({ const Value t42763[] = {Value(function(w2582, "", 2, {c2_22150}, 2))}; invoke(t42762, NM(12), SITE(27379), t42763, uint32_t(1)); }); });
(void)({ const Value t42766 = ({ const Value t42764[] = {({ const Value t42765[] = {get(K_22149, NM(195), SITE(27380)), wood4_22169, Value(0.3)}; call(mixc12_22156, undefined, t42765, uint32_t(3)); }), Value(0.6)}; call(css11_22155, undefined, t42764, uint32_t(2)); }); set(c2_22150, NM(131), t42766, SITE(27381)); t42766; });
(void)({ const double t42767 = 0.9; set(c2_22150, NM(135), Value(t42767), SITE(27382)); t42767; });
(void)({ const Value t42768 = c2_22150; invoke(t42768, NM(136), SITE(27383), nullptr, uint32_t(0)); });
(void)({ const Value t42769 = c2_22150; invoke(t42769, NM(54), SITE(27384), nullptr, uint32_t(0)); });
(void)f2581(c2_22150, top2_22163, y12_22166);
(void)({ const Value t42770 = c2_22150; invoke(t42770, NM(254), SITE(27385), nullptr, uint32_t(0)); });
(void)({ const Value t42771[] = {K_22149, made(SHAPE(419), {get(R3_22162, NM(395), SITE(27386)), Value(80.0), Value(290.0), Value(92.0), listed({Value(150.0), Value(128.0), Value(92.0)})})}; call(G.waves_5232, undefined, t42771, uint32_t(2)); });
(void)({ const Value t42772 = c2_22150; invoke(t42772, NM(132), SITE(27387), nullptr, uint32_t(0)); });
double T4_22173 = (num(get(K_22149, NM(94), SITE(27388))) * 0.5);
for (Walk t42773(listed({Value(96.0), Value(118.0), Value(150.0), Value(190.0)})); t42773.next();) { Value zz_22184 = t42773.now();
{
double G14_22185 = (46.0 + (num(zz_22184) * 0.2)); double m3_22186 = (num(f3_22160) / num(add(zz_22184, dz_22161))); Value y_22187 = ({ const Value t42774[] = {get(R3_22162, NM(395), SITE(27389)), zz_22184}; call(PY_22154, undefined, t42774, uint32_t(2)); });
{ double i_22188 = (std::floor(((({ Value t42776 = get(K_22149, NM(81), SITE(27390)); (num(t42776) - ((40.0 * num(zz_22184)) / 30.0)); }) - T4_22173) / G14_22185)) - 1.0);
for (; ({ double t42778 = i_22188; (t42778 <= (std::ceil(((num(({ Value t42777 = get(K_22149, NM(81), SITE(27391)); add(t42777, Value(((60.0 * num(zz_22184)) / 30.0))); })) - T4_22173) / G14_22185)) + 1.0)); }); (i_22188 = (i_22188 + 1.0))) {
{
if (less(({ const Value t42779[] = {get(world_22152, NM(72), SITE(27392)), Value(1460.0), Value(i_22188), zz_22184}; call(G.hash_29, undefined, t42779, uint32_t(4)); }), Value(0.5), 1)) {
continue;
}
double X_22189 = ((num(({ double t42781 = i_22188; add(Value(t42781), ({ const Value t42780[] = {get(world_22152, NM(72), SITE(27393)), Value(1461.0), Value(i_22188), zz_22184}; call(G.hash_29, undefined, t42780, uint32_t(4)); })); })) * G14_22185) + T4_22173); Value x_22190 = ({ const Value t42782[] = {Value(X_22189), zz_22184}; call(PX_22153, undefined, t42782, uint32_t(2)); }); double w_22191 = ((1.6 + (5.0 * num(({ const Value t42783[] = {get(world_22152, NM(72), SITE(27394)), Value(1462.0), Value(i_22188), zz_22184}; call(G.hash_29, undefined, t42783, uint32_t(4)); })))) * m3_22186);
if ((less(x_22190, Value((num(get(box10_22158, NM(0), SITE(27395))) - 60.0)), 0) || less(x_22190, add(right_22159, Value(60.0)), 1))) {
continue;
}
(void)({ const Value t42784 = c2_22150; ({ const Value t42785[] = {add(x_22190, Value(w_22191)), y_22187}; invoke(t42784, NM(139), SITE(27396), t42785, uint32_t(2)); }); });
(void)({ const Value t42786 = c2_22150; ({ const Value t42787[] = {x_22190, y_22187, Value(w_22191), Value(Jmax(0.9, (0.2 * m3_22186))), Value(0.0), Value(0.0), Value(G.TAU36_1905)}; invoke(t42786, NM(133), SITE(27397), t42787, uint32_t(7)); }); });
}
} }
}
}
(void)({ const Value t42792 = ({ const Value t42788[] = {({ const Value t42789[] = {({ const Value t42790 = L2_22151; ({ const Value t42791[] = {listed({Value(84.0), Value(118.0), Value(56.0)})}; invoke(t42790, NM(229), SITE(27398), t42791, uint32_t(1)); }); }), get(L2_22151, NM(62), SITE(27399)), Value(0.25)}; call(mixc12_22156, undefined, t42789, uint32_t(3)); }), Value(0.9)}; call(css11_22155, undefined, t42788, uint32_t(2)); }); set(c2_22150, NM(49), t42792, SITE(27400)); t42792; });
(void)({ const Value t42793 = c2_22150; invoke(t42793, NM(134), SITE(27401), nullptr, uint32_t(0)); });
(void)({ const Value t42794 = c2_22150; invoke(t42794, NM(61), SITE(27402), nullptr, uint32_t(0)); });
return undefined;
}
// dress 69482
Value f2615(Value K_22472, Value o_22473, Value z_22474, Value H5_22475) { Globals& G = *now_; 
if (!truthy(({ const Value t43382 = G.DRESSED_1975; ({ const Value t43383[] = {get(o_22473, NM(107), SITE(27750))}; invoke(t43382, NM(10), SITE(27751), t43383, uint32_t(1)); }); }))) {
return undefined;
}
Value x_22476 = ({ const Value t43384 = K_22472; ({ const Value t43385[] = {get(o_22473, NM(81), SITE(27752)), z_22474}; invoke(t43384, NM(260), SITE(27753), t43385, uint32_t(2)); }); }); double m3_22477 = ({ Value t43386 = get(K_22472, NM(154), SITE(27754)); (num(t43386) / num(add(z_22474, get(K_22472, NM(249), SITE(27755))))); }); Value y_22478 = ({ const Value t43387 = K_22472; ({ const Value t43388[] = {({ const Value t43389[] = {get(o_22473, NM(81), SITE(27756))}; call(H5_22475, undefined, t43389, uint32_t(1)); }), z_22474}; invoke(t43387, NM(261), SITE(27757), t43388, uint32_t(2)); }); }); const Value t43390 = K_22472; needObject(t43390); Value c2_22479 = get(t43390, NM(99), SITE(27758)); Value L2_22480 = get(t43390, NM(190), SITE(27759)); Value time_22481 = get(t43390, NM(94), SITE(27760));
if (((less(x_22476, Value((num(get(get(K_22472, NM(204), SITE(27761)), NM(0), SITE(27762))) - (9.0 * m3_22477))), 0) || less(x_22476, add(get(K_22472, NM(264), SITE(27763)), Value((9.0 * m3_22477))), 1)) || (m3_22477 < 4.0))) {
return undefined;
}
double id_22482 = std::fabs(num(({ const Value t43391 = get(o_22473, NM(1), SITE(27764)); !t43391.none() ? t43391 : Value(Jround(num(get(o_22473, NM(81), SITE(27765))))); })));
(void)({ const Value t43392 = c2_22479; invoke(t43392, NM(54), SITE(27766), nullptr, uint32_t(0)); });
(void)({ const Value t43393 = c2_22479; ({ const Value t43394[] = {x_22476, y_22478}; invoke(t43393, NM(153), SITE(27767), t43394, uint32_t(2)); }); });
(void)({ const Value t43395 = c2_22479; ({ const Value t43396[] = {Value((-std::atan((({ Value t43399 = ({ const Value t43397[] = {add(get(o_22473, NM(81), SITE(27768)), Value(1.0))}; call(H5_22475, undefined, t43397, uint32_t(1)); }); (num(t43399) - num(({ const Value t43398[] = {Value((num(get(o_22473, NM(81), SITE(27769))) - 1.0))}; call(H5_22475, undefined, t43398, uint32_t(1)); }))); }) / 2.0))))}; invoke(t43395, NM(526), SITE(27770), t43396, uint32_t(1)); }); });
Value ink_22484 = ({ const Value t43400 = K_22472; ({ const Value t43401[] = {get(K_22472, NM(195), SITE(27771)), Value(0.85)}; invoke(t43400, NM(188), SITE(27772), t43401, uint32_t(2)); }); }); Value P14_22485 = ({ const Value t43402[] = {K_22472, Value(0.0), Value(0.0), Value(m3_22477), ink_22484, get(o_22473, NM(85), SITE(27773))}; call(G.pen4_1916, undefined, t43402, uint32_t(6)); }); Value on13_22487 = (truthy(get(o_22473, NM(820), SITE(27775))) ? Value(0.0) : get(L2_22480, NM(179), SITE(27774))); Value n1_22488 = ({ Value t43404 = G.NEON3_1911; element(t43404, ({ Value t43403 = G.COLS3_1912; element(t43403, double(i32((num(f2616(1.0, id_22482)) * 7.0)) | i32(0.0))); })); }); Value n22_22489 = ({ Value t43406 = G.NEON3_1911; element(t43406, ({ Value t43405 = G.COLS3_1912; element(t43405, double(i32((num(f2616(2.0, id_22482)) * 7.0)) | i32(0.0))); })); });
(void)({ const double t43407 = 0.9; set(c2_22479, NM(135), Value(t43407), SITE(27776)); t43407; });

if ((equal(get(o_22473, NM(107), SITE(27777)), TX(1851)) || equal(get(o_22473, NM(107), SITE(27778)), TX(1707)))) {
{
Value A3_22497 = (equal(get(o_22473, NM(107), SITE(27779)), TX(1707)) ? listed({Value((-5.6)), Value(5.4), Value(3.3), Value(0.5)}) : listed({Value((-2.5)), Value(1.2), Value(2.2), Value(0.46)}));
if ((less(f2616(3.0, id_22482), Value(0.8), 0) && less(on13_22487, Value(0.15), 1))) {
{
(void)({ double t43409 = (({ Value t43408 = element(A3_22497, 1.0); (num(t43408) - num(element(A3_22497, 0.0))); }) * 0.7); f2618(t43409, n22_22489, (0.7 * num(on13_22487)), c2_22479, K_22472, m3_22477); });
(void)({ const Value t43410[] = {K_22472, P14_22485, listed({listed({listed({element(A3_22497, 0.0), element(A3_22497, 2.0)}), listed({element(A3_22497, 1.0), element(A3_22497, 2.0)})})}), n1_22488, Value(1.2), on13_22487}; call(G.tube4_1918, undefined, t43410, uint32_t(6)); });
(void)({ const Value t43411[] = {K_22472, P14_22485, listed({listed({listed({element(A3_22497, 0.0), element(A3_22497, 3.0)}), listed({element(A3_22497, 1.0), element(A3_22497, 3.0)})})}), n22_22489, Value(1.2), on13_22487}; call(G.tube4_1918, undefined, t43411, uint32_t(6)); });
}
}
if (less(on13_22487, Value(0.15), 1)) {
{ double e_22498 = 0.0;
for (; (e_22498 < 7.0); (e_22498 = (e_22498 + 1.0))) {
{
(void)({ const Value t43418 = ({ const Value t43413 = K_22472; ({ const Value t43414[] = {({ Value t43417 = G.NEON3_1911; element(t43417, ({ Value t43416 = G.COLS3_1912; element(t43416, Jmod(({ double t43415 = e_22498; (t43415 + std::floor((num(time_22481) * 2.4))); }), 7.0)); })); }), Value((0.9 * num(on13_22487)))}; invoke(t43413, NM(188), SITE(27780), t43414, uint32_t(2)); }); }); set(c2_22479, NM(49), t43418, SITE(27781)); t43418; });
(void)({ const Value t43419 = c2_22479; ({ const Value t43420[] = {Value((num(({ const Value t43421 = P14_22485; ({ const Value t43422[] = {({ const Value t43423[] = {element(A3_22497, 0.0), element(A3_22497, 1.0), Value((e_22498 / 6.0))}; call(G.mix_26, undefined, t43423, uint32_t(3)); })}; invoke(t43421, NM(76), SITE(27782), t43422, uint32_t(1)); }); })) - 0.8)), Value((num(({ const Value t43424 = P14_22485; ({ const Value t43425[] = {add(element(A3_22497, 2.0), Value(0.1))}; invoke(t43424, NM(198), SITE(27783), t43425, uint32_t(1)); }); })) - 0.8)), Value(1.7), Value(1.7)}; invoke(t43419, NM(235), SITE(27784), t43420, uint32_t(4)); }); });
}
} }
}
if (equal(get(o_22473, NM(107), SITE(27785)), TX(1851))) {
{
(void)({ const Value t43426 = P14_22485; ({ const Value t43427[] = {listed({listed({Value((-2.5)), Value(1.02)}), listed({Value((-1.0)), Value(0.7), Value(0.2), Value(1.1)}), listed({Value(1.4), Value(1.4), Value(2.3), Value(0.98)})}), null, ({ const Value t43428 = K_22472; ({ const Value t43429[] = {({ const Value t43430 = K_22472; ({ const Value t43431[] = {({ const Value t43432 = L2_22480; ({ const Value t43433[] = {n1_22488}; invoke(t43432, NM(229), SITE(27786), t43433, uint32_t(1)); }); }), G.BLACK10_1908, Value(0.25)}; invoke(t43430, NM(189), SITE(27787), t43431, uint32_t(3)); }); }), Value(0.9)}; invoke(t43428, NM(188), SITE(27788), t43429, uint32_t(2)); }); })}; invoke(t43426, NM(456), SITE(27789), t43427, uint32_t(3)); }); });
if (less(f2616(4.0, id_22482), Value(0.45), 0)) {
{
for (Walk t43434(listed({listed({Value((-2.0)), Value(0.8), Value(0.42), listed({Value(150.0), Value(96.0), Value(66.0)})}), listed({Value((-1.1)), Value(0.6), Value(0.3), listed({Value(84.0), Value(112.0), Value(134.0)})}), listed({Value((-0.4)), Value(0.9), Value(0.5), listed({Value(176.0), Value(150.0), Value(96.0)})})})); t43434.next();) { const Value t43435 = listOf(t43434.now()); Value a2_22499 = element(t43435, 0.0); Value w_22500 = element(t43435, 1.0); Value h4_22501 = element(t43435, 2.0); Value q2_22502 = element(t43435, 3.0);
(void)({ const Value t43436 = P14_22485; ({ const Value t43437[] = {a2_22499, Value(2.34), w_22500, h4_22501, f2617(q2_22502, MISSING, K_22472)}; invoke(t43436, NM(204), SITE(27790), t43437, uint32_t(5)); }); });
}
(void)({ const Value t43438 = P14_22485; ({ const Value t43439[] = {listed({listed({listed({Value((-2.2)), Value(2.42)}), listed({Value(0.7), Value(2.42)})})})}; invoke(t43438, NM(205), SITE(27791), t43439, uint32_t(1)); }); });
}
} else {
if ((less(f2616(5.0, id_22482), Value(0.16), 0) && !truthy(get(o_22473, NM(820), SITE(27792))))) {
for (Walk t43440(listed({Value((-1.6)), Value((-0.7))})); t43440.next();) { Value a2_22503 = t43440.now();
{
(void)({ const Value t43441 = P14_22485; ({ const Value t43442[] = {listed({listed({Value((num(a2_22503) - 0.2)), Value(2.34)}), listed({Value((num(a2_22503) - 0.16)), Value(2.8)}), listed({add(a2_22503, Value(0.16)), Value(2.8)}), listed({add(a2_22503, Value(0.2)), Value(2.34)})}), f2617((less(a2_22503, Value((-1.0)), 0) ? listed({Value(170.0), Value(74.0), Value(60.0)}) : listed({Value(76.0), Value(112.0), Value(140.0)})), MISSING, K_22472)}; invoke(t43441, NM(203), SITE(27793), t43442, uint32_t(2)); }); });
(void)({ const Value t43443 = P14_22485; ({ const Value t43444[] = {a2_22503, Value(2.95), Value(0.12), f2617(listed({Value(160.0), Value(118.0), Value(88.0)}), MISSING, K_22472)}; invoke(t43443, NM(207), SITE(27794), t43444, uint32_t(4)); }); });
}
}
}
}
}
}
}
} else {
if (equal(get(o_22473, NM(107), SITE(27795)), TX(1852))) {
{
(void)({ const Value t43445 = P14_22485; ({ const Value t43446[] = {listed({listed({listed({Value((-2.7)), Value(2.16)}), listed({Value((-0.4)), Value(2.16)})})}), f2617(listed({Value(224.0), Value(190.0), Value(90.0)}), 0.15, K_22472), Value(Jmax(1.2, (0.1 * m3_22477)))}; invoke(t43445, NM(205), SITE(27796), t43446, uint32_t(3)); }); });
(void)({ const Value t43447 = P14_22485; ({ const Value t43448[] = {Value((-0.5)), Value(2.26), Value(0.9), Value(0.3), f2617(listed({Value(232.0), Value(226.0), Value(206.0)}), 0.1, K_22472)}; invoke(t43447, NM(204), SITE(27797), t43448, uint32_t(5)); }); });
if ((less(f2616(1.0, id_22482), Value(0.4), 0) && !truthy(get(o_22473, NM(514), SITE(27798))))) {
{
(void)({ const Value t43449 = P14_22485; ({ const Value t43450[] = {listed({listed({listed({Value((-2.86)), Value(0.56)}), listed({Value((-2.86)), Value(1.9)})})}), f2617(listed({Value(70.0), Value(74.0), Value(92.0)}), MISSING, K_22472), Value(Jmax(2.0, (0.2 * m3_22477)))}; invoke(t43449, NM(205), SITE(27799), t43450, uint32_t(3)); }); });
(void)({ const Value t43451 = P14_22485; ({ const Value t43452[] = {Value((-2.82)), Value(2.02), Value(0.12), f2617(listed({Value(160.0), Value(118.0), Value(88.0)}), MISSING, K_22472)}; invoke(t43451, NM(207), SITE(27800), t43452, uint32_t(4)); }); });
(void)({ const Value t43453 = P14_22485; ({ const Value t43454[] = {listed({listed({listed({Value((-2.86)), Value(1.6)}), listed({Value((-2.62)), Value(1.9)})})}), f2617(listed({Value(160.0), Value(118.0), Value(88.0)}), MISSING, K_22472), Value(Jmax(1.2, (0.09 * m3_22477)))}; invoke(t43453, NM(205), SITE(27801), t43454, uint32_t(3)); }); });
}
}
if (less(f2616(2.0, id_22482), Value(0.45), 0)) {
{ double e_22504 = 0.0;
for (; (e_22504 < 3.0); (e_22504 = (e_22504 + 1.0))) {
(void)({ const Value t43456 = P14_22485; ({ const Value t43457[] = {Value(((-2.3) + (e_22504 * 0.55))), Value(2.26), Value(0.5), Value((0.26 + (0.2 * num(({ const Value t43458[] = {Value(id_22482), Value(e_22504)}; call(G.hash_29, undefined, t43458, uint32_t(2)); }))))), f2617(({ Value t43459 = listed({listed({Value(176.0), Value(150.0), Value(96.0)}), listed({Value(96.0), Value(130.0), Value(88.0)}), listed({Value(150.0), Value(90.0), Value(70.0)})}); element(t43459, e_22504); }), MISSING, K_22472)}; invoke(t43456, NM(204), SITE(27802), t43457, uint32_t(5)); }); });
} }
}
if (less(on13_22487, Value(0.15), 1)) {
{
(void)({ const Value t43460[] = {K_22472, P14_22485, listed({listed({listed({Value((-2.6)), Value(2.04)}), listed({Value((-0.5)), Value(2.04)})})}), n1_22488, Value(1.2), on13_22487}; call(G.tube4_1918, undefined, t43460, uint32_t(6)); });
(void)({ const Value t43463 = ({ const Value t43461 = K_22472; ({ const Value t43462[] = {G.WARM11_1907, Value((0.2 * num(on13_22487)))}; invoke(t43461, NM(188), SITE(27803), t43462, uint32_t(2)); }); }); set(c2_22479, NM(49), t43463, SITE(27804)); t43463; });
(void)({ const Value t43464 = c2_22479; ({ const Value t43465[] = {Value(({ Value t43470 = ({ const Value t43466 = P14_22485; ({ const Value t43467[] = {Value((-2.5))}; invoke(t43466, NM(76), SITE(27805), t43467, uint32_t(1)); }); }); Jmin(num(t43470), num(({ const Value t43468 = P14_22485; ({ const Value t43469[] = {Value((-0.6))}; invoke(t43468, NM(76), SITE(27806), t43469, uint32_t(1)); }); }))); })), ({ const Value t43471 = P14_22485; ({ const Value t43472[] = {Value(2.05)}; invoke(t43471, NM(198), SITE(27807), t43472, uint32_t(1)); }); }), Value((1.9 * m3_22477)), Value(m3_22477)}; invoke(t43464, NM(235), SITE(27808), t43465, uint32_t(4)); }); });
}
}
}
} else {
if (equal(get(o_22473, NM(107), SITE(27809)), TX(1853))) {
{
(void)({ const Value t43473 = P14_22485; ({ const Value t43474[] = {listed({listed({Value((-2.1)), Value(1.88)}), listed({Value((-1.0)), Value(1.66), Value(0.1), Value(1.88)})}), null, f2617(listed({Value(214.0), Value(172.0), Value(84.0)}), 0.1, K_22472)}; invoke(t43473, NM(456), SITE(27810), t43474, uint32_t(3)); }); });
(void)({ const Value t43475 = P14_22485; ({ const Value t43476[] = {({ const Value t43477 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0), Value(6.0)}); ({ const Value t43478[] = {Value(function(w2619, "", 1, {}, 2))}; invoke(t43477, NM(41), SITE(27811), t43478, uint32_t(1)); }); }), f2617(listed({Value(206.0), Value(92.0), Value(66.0)}), 0.1, K_22472), Value(1.0)}; invoke(t43475, NM(205), SITE(27812), t43476, uint32_t(3)); }); });
if (less(on13_22487, Value(0.15), 1)) {
{
(void)({ const Value t43479[] = {K_22472, P14_22485, listed({listed({listed({Value((-2.0)), Value(1.98)}), listed({Value(0.1), Value(1.98)})})}), n1_22488, Value(1.2), on13_22487}; call(G.tube4_1918, undefined, t43479, uint32_t(6)); });
(void)f2618(2.6, n22_22489, (0.6 * num(on13_22487)), c2_22479, K_22472, m3_22477);
}
}
}
} else {
if (equal(get(o_22473, NM(107), SITE(27813)), TX(1854))) {
{
Value q1_22506 = ({ Value t43480 = listed({listed({Value(214.0), Value(172.0), Value(72.0)}), listed({Value(204.0), Value(80.0), Value(58.0)}), listed({Value(80.0), Value(138.0), Value(168.0)}), listed({Value(222.0), Value(214.0), Value(190.0)})}); element(t43480, double(i32((num(f2616(1.0, id_22482)) * 4.0)) | i32(0.0))); });
(void)({ const Value t43481 = P14_22485; ({ const Value t43482[] = {listed({listed({listed({Value((-4.1)), Value(1.24)}), listed({Value(1.8), Value(1.24)})}), listed({listed({Value((-4.1)), Value(2.32)}), listed({Value(1.8), Value(2.32)})})}), f2617(q1_22506, 0.15, K_22472), Value(Jmax(1.2, (0.13 * m3_22477)))}; invoke(t43481, NM(205), SITE(27814), t43482, uint32_t(3)); }); });
{ double e_22507 = 0.0;
for (; (e_22507 < 5.0); (e_22507 = (e_22507 + 1.0))) {
{
double a2_22508 = ((-3.6) + (e_22507 * 1.2));
(void)({ const Value t43484 = P14_22485; ({ const Value t43485[] = {listed({listed({Value((a2_22508 - 0.34)), Value(1.78)}), listed({Value(a2_22508), Value(2.16)}), listed({Value((a2_22508 + 0.34)), Value(1.78)}), listed({Value(a2_22508), Value(1.4)})}), f2617(({ Value t43486 = G.FRUIT3_1968; element(t43486, Jmod((id_22482 + e_22507), 5.0)); }), 0.15, K_22472), Value(false)}; invoke(t43484, NM(203), SITE(27815), t43485, uint32_t(3)); }); });
if ((m3_22477 > 8.0)) {
(void)({ const Value t43487 = P14_22485; ({ const Value t43488[] = {Value(a2_22508), Value(1.78), Value(0.1), f2617(listed({Value(240.0), Value(232.0), Value(206.0)}), 0.1, K_22472), Value(false)}; invoke(t43487, NM(207), SITE(27816), t43488, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t43489 = P14_22485; ({ const Value t43490[] = {Value(2.3), Value(2.76), Value(1.2), Value(0.34), f2617(q1_22506, 0.15, K_22472)}; invoke(t43489, NM(204), SITE(27817), t43490, uint32_t(5)); }); });
if (less(on13_22487, Value(0.15), 1)) {
{ double e_22509 = 0.0;
for (; (e_22509 < 5.0); (e_22509 = (e_22509 + 1.0))) {
{
(void)({ const Value t43495 = ({ const Value t43492 = K_22472; ({ const Value t43493[] = {({ Value t43494 = listed({get(G.NEON3_1911, NM(864), SITE(27818)), get(G.NEON3_1911, NM(1067), SITE(27819)), get(G.NEON3_1911, NM(25), SITE(27820))}); element(t43494, Jmod(e_22509, 3.0)); }), on13_22487}; invoke(t43492, NM(188), SITE(27821), t43493, uint32_t(2)); }); }); set(c2_22479, NM(49), t43495, SITE(27822)); t43495; });
(void)({ const Value t43496 = c2_22479; ({ const Value t43497[] = {Value((num(({ const Value t43498 = P14_22485; ({ const Value t43499[] = {Value((2.4 + (e_22509 * 0.26)))}; invoke(t43498, NM(76), SITE(27823), t43499, uint32_t(1)); }); })) - 0.8)), Value((num(({ const Value t43500 = P14_22485; ({ const Value t43501[] = {Value(3.02)}; invoke(t43500, NM(198), SITE(27824), t43501, uint32_t(1)); }); })) - 0.8)), Value(1.7), Value(1.7)}; invoke(t43496, NM(235), SITE(27825), t43497, uint32_t(4)); }); });
}
} }
}
}
} else {
if ((!truthy(get(o_22473, NM(514), SITE(27826))) && !truthy(get(o_22473, NM(820), SITE(27827))))) {
{
Value k_22510 = f2616(6.0, id_22482);
if (less(k_22510, Value(0.16), 0)) {
{
(void)({ const Value t43502 = P14_22485; ({ const Value t43503[] = {Value((-0.44)), Value(1.46), Value(0.13), f2617(listed({Value(200.0), Value(200.0), Value(196.0)}), 0.1, K_22472), Value(true)}; invoke(t43502, NM(207), SITE(27828), t43503, uint32_t(5)); }); });
(void)({ const Value t43504 = P14_22485; ({ const Value t43505[] = {listed({listed({Value((-0.62)), Value(0.8)}), listed({Value((-0.56)), Value(1.3)}), listed({Value((-0.36)), Value(1.32)}), listed({Value((-0.3)), Value(0.8)})}), f2617((less(f2616(7.0, id_22482), Value(0.5), 0) ? listed({Value(190.0), Value(84.0), Value(96.0)}) : listed({Value(96.0), Value(140.0), Value(120.0)})), MISSING, K_22472)}; invoke(t43504, NM(203), SITE(27829), t43505, uint32_t(2)); }); });
(void)({ const Value t43506 = P14_22485; ({ const Value t43507[] = {listed({listed({Value(0.2), Value(0.8)}), listed({Value(0.24), Value(1.12)}), listed({Value(0.4), Value(1.12)}), listed({Value(0.44), Value(0.8)})}), f2617(listed({Value(214.0), Value(176.0), Value(84.0)}), MISSING, K_22472)}; invoke(t43506, NM(203), SITE(27830), t43507, uint32_t(2)); }); });
(void)({ const Value t43508 = P14_22485; ({ const Value t43509[] = {Value(0.34), Value(1.24), Value(0.11), f2617(listed({Value(84.0), Value(60.0), Value(48.0)}), MISSING, K_22472), Value(true)}; invoke(t43508, NM(207), SITE(27831), t43509, uint32_t(5)); }); });
(void)({ const Value t43510 = P14_22485; ({ const Value t43511[] = {Value((-0.2)), Value(1.3), Value(0.1), f2617(listed({Value(60.0), Value(48.0), Value(42.0)}), MISSING, K_22472), Value(true)}; invoke(t43510, NM(207), SITE(27832), t43511, uint32_t(5)); }); });
}
} else {
if (less(k_22510, Value(0.28), 0)) {
for (Walk t43512(listed({listed({Value((-1.06)), Value(0.78), Value(0.62), Value(0.5), listed({Value(186.0), Value(154.0), Value(108.0)})}), listed({Value((-1.0)), Value(1.28), Value(0.5), Value(0.42), listed({Value(170.0), Value(134.0), Value(92.0)})}), listed({Value((-0.98)), Value(1.7), Value(0.46), Value(0.36), listed({Value(190.0), Value(160.0), Value(114.0)})})})); t43512.next();) { const Value t43513 = listOf(t43512.now()); Value a2_22511 = element(t43513, 0.0); Value b_22512 = element(t43513, 1.0); Value w_22513 = element(t43513, 2.0); Value h4_22514 = element(t43513, 3.0); Value q2_22515 = element(t43513, 4.0);
{
(void)({ const Value t43514 = P14_22485; ({ const Value t43515[] = {a2_22511, b_22512, w_22513, h4_22514, f2617(q2_22515, MISSING, K_22472)}; invoke(t43514, NM(204), SITE(27833), t43515, uint32_t(5)); }); });
(void)({ const Value t43516 = P14_22485; ({ const Value t43517[] = {listed({listed({listed({add(a2_22511, Value((num(w_22513) / 2.0))), b_22512}), listed({add(a2_22511, Value((num(w_22513) / 2.0))), add(b_22512, h4_22514)})})}), ({ const Value t43518 = K_22472; ({ const Value t43519[] = {G.BLACK10_1908, Value(0.4)}; invoke(t43518, NM(188), SITE(27834), t43519, uint32_t(2)); }); }), Value(0.7)}; invoke(t43516, NM(205), SITE(27835), t43517, uint32_t(3)); }); });
}
}
} else {
if (less(k_22510, Value(0.35), 0)) {
{
(void)({ const Value t43520 = P14_22485; ({ const Value t43521[] = {Value((-1.04)), Value(0.8), Value(0.7), Value(1.5), f2617(listed({Value(214.0), Value(218.0), Value(218.0)}), 0.1, K_22472)}; invoke(t43520, NM(204), SITE(27836), t43521, uint32_t(5)); }); });
(void)({ const Value t43522 = P14_22485; ({ const Value t43523[] = {listed({listed({listed({Value((-1.0)), Value(1.8)}), listed({Value((-0.38)), Value(1.8)})}), listed({listed({Value((-0.44)), Value(1.86)}), listed({Value((-0.44)), Value(2.16)})}), listed({listed({Value((-0.44)), Value(1.2)}), listed({Value((-0.44)), Value(1.6)})}), listed({listed({Value((-1.04)), Value(0.95)}), listed({Value((-0.3)), Value(1.05)})})}), ({ const Value t43524 = K_22472; ({ const Value t43525[] = {G.BLACK10_1908, Value(0.5)}; invoke(t43524, NM(188), SITE(27837), t43525, uint32_t(2)); }); }), Value(0.8)}; invoke(t43522, NM(205), SITE(27838), t43523, uint32_t(3)); }); });
}
} else {
if (less(k_22510, Value(0.43), 0)) {
{
(void)({ const Value t43526 = P14_22485; ({ const Value t43527[] = {Value((-1.16)), Value(0.72), Value(0.86), Value(0.52), f2617(listed({Value(150.0), Value(124.0), Value(88.0)}), 0.4, K_22472)}; invoke(t43526, NM(204), SITE(27839), t43527, uint32_t(5)); }); });
(void)({ const Value t43528 = P14_22485; ({ const Value t43529[] = {listed({listed({Value((-1.1)), Value(0.8)}), listed({Value((-1.08)), Value(1.12), Value((-0.7)), Value(1.1)}), listed({Value((-0.36)), Value(1.1), Value((-0.32)), Value(0.86)}), listed({Value((-0.7)), Value(0.76), Value((-1.1)), Value(0.8)})}), f2617(listed({Value(206.0), Value(150.0), Value(140.0)}), 0.15, K_22472)}; invoke(t43528, NM(456), SITE(27840), t43529, uint32_t(2)); }); });
(void)({ const Value t43530 = P14_22485; ({ const Value t43531[] = {({ const Value t43532 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t43533[] = {Value(function(w2620, "", 1, {}, 2))}; invoke(t43532, NM(41), SITE(27841), t43533, uint32_t(1)); }); }), f2617(listed({Value(190.0), Value(160.0), Value(112.0)}), 0.1, K_22472), Value(1.0)}; invoke(t43530, NM(205), SITE(27842), t43531, uint32_t(3)); }); });
}
} else {
if (less(k_22510, Value(0.49), 0)) {
{
Value l_22518 = Value(array());
{ double e_22520 = 0.0;
for (; (e_22520 < 15.0); (e_22520 = (e_22520 + 1.0))) {
{
const Value t43535 = listOf(f2621(e_22520, id_22482, time_22481)); Value a2_22521 = element(t43535, 0.0); Value b_22522 = element(t43535, 1.0);
(void)({ const Value t43536 = l_22518; ({ const Value t43537[] = {listed({listed({Value((-0.62)), Value(0.84)}), listed({a2_22521, Value((num(b_22522) - 0.16))})})}; invoke(t43536, NM(5), SITE(27843), t43537, uint32_t(1)); }); });
}
} }
(void)({ const Value t43538 = P14_22485; ({ const Value t43539[] = {l_22518, ink_22484, Value(0.5)}; invoke(t43538, NM(205), SITE(27844), t43539, uint32_t(3)); }); });
{ double e_22523 = 0.0;
for (; (e_22523 < 15.0); (e_22523 = (e_22523 + 1.0))) {
{
const Value t43541 = listOf(f2621(e_22523, id_22482, time_22481)); Value a2_22524 = element(t43541, 0.0); Value b_22525 = element(t43541, 1.0);
(void)({ const Value t43542 = P14_22485; ({ const Value t43543[] = {a2_22524, b_22525, Value(0.19), ({ const Value t43544 = K_22472; ({ const Value t43545[] = {({ const Value t43546 = K_22472; ({ const Value t43547[] = {({ const Value t43548 = L2_22480; ({ const Value t43549[] = {({ Value t43551 = G.NEON3_1911; element(t43551, ({ Value t43550 = G.COLS3_1912; element(t43550, Jmod(e_22523, 7.0)); })); })}; invoke(t43548, NM(229), SITE(27845), t43549, uint32_t(1)); }); }), G.BLACK10_1908, Value(0.1)}; invoke(t43546, NM(189), SITE(27846), t43547, uint32_t(3)); }); }), Value(0.95)}; invoke(t43544, NM(188), SITE(27847), t43545, uint32_t(2)); }); }), Value(true)}; invoke(t43542, NM(207), SITE(27848), t43543, uint32_t(5)); }); });
}
} }
}
} else {
if (less(k_22510, Value(0.58), 0)) {
{ double e_22526 = 0.0;
for (; (e_22526 < 12.0); (e_22526 = (e_22526 + 1.0))) {
{
double a2_22527 = ((-1.5) + (1.3 * num(({ const Value t43553[] = {Value(id_22482), Value(e_22526), Value(5.0)}; call(G.hash_29, undefined, t43553, uint32_t(3)); })))); double b_22528 = (0.62 + (0.75 * num(({ const Value t43554[] = {Value(id_22482), Value(e_22526), Value(6.0)}; call(G.hash_29, undefined, t43554, uint32_t(3)); }))));
(void)({ const Value t43555 = P14_22485; ({ const Value t43556[] = {listed({listed({Value(a2_22527), Value(b_22528)}), listed({Value((a2_22527 + 0.16)), Value((b_22528 + 0.3))}), listed({Value((a2_22527 + 0.34)), Value((b_22528 + 0.02))}), listed({Value((a2_22527 + 0.2)), Value((b_22528 + 0.1))})}), f2617((truthy(Jmod(e_22526, 3.0)) ? listed({Value(112.0), Value(156.0), Value(70.0)}) : listed({Value(214.0), Value(112.0), Value(122.0)})), 0.15, K_22472), Value(false)}; invoke(t43555, NM(203), SITE(27849), t43556, uint32_t(3)); }); });
}
} }
} else {
if (less(k_22510, Value(0.8), 0)) {
(void)({ const Value t43557[] = {K_22472, ({ const Value t43558 = P14_22485; ({ const Value t43559[] = {Value(0.06)}; invoke(t43558, NM(76), SITE(27850), t43559, uint32_t(1)); }); }), Value(0.0), Value(m3_22477), Value(1.68), Value(0.26), Value(30.0)}; call(G.cone4_1957, undefined, t43557, uint32_t(7)); });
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
(void)({ const Value t43560 = c2_22479; invoke(t43560, NM(61), SITE(27851), nullptr, uint32_t(0)); });
return undefined;
}
Value w2615(const Call& c) { (void)c;  return Value(f2615(c[0], c[1], c[2], c[3])); }
// function 83181
Value w2883(const Call& c) { Globals& G = *now_; (void)c;   const Value k_24900 = c.fn->held_()[0]; const Value w_24903 = c.fn->held_()[1]; const Value h4_24904 = c.fn->held_()[2]; const Value sd_24905 = c.fn->held_()[3];  Value B8_24906 = c[0]; 
return ({ const Value t48777 = G.S10_2398; const Value t48778 = element(t48777, k_24900); ({ const Value t48779[] = {B8_24906, w_24903, h4_24904, sd_24905}; call(t48778, t48777, t48779, uint32_t(4)); }); });
}
// function 83907
Value w2960(const Call& c) { (void)c;   const Value K_25295 = c.fn->held_()[0]; const Value Q_25296 = c.fn->held_()[1]; const Value st4_25297 = c.fn->held_()[2];   
return f2974(K_25295, Q_25296, 40.4, get(st4_25297, NM(1576), SITE(31568)));
}
// PY 84927
Value w3076(const Call& c) { (void)c;     Value h4_26132 = c[0]; 
return Value((-num(h4_26132)));
}
// mixc 84927
Value w3079(const Call& c) { (void)c;     Value p_26135 = c[0]; 
return p_26135;
}
// function 85885
Value w3128(const Call& c) { (void)c;   const Value K_26609 = c.fn->held_()[0]; const Value q2_26613 = c.fn->held_()[1]; const Value X_26616 = c.fn->held_()[2];   
return f3133(K_26609, q2_26613, X_26616);
}
// villa_ 89889
Value f3331(Value K_28104, Value P14_28105, Value a2_28106, Value w_28107, Value s2_28108, Value X_28109) { Globals& G = *now_; 
const Value t56082 = K_28104; needObject(t56082); Value L2_28110 = get(t56082, NM(190), SITE(35184)); Value f3_28111 = ({ const Value t56083[] = {K_28104}; call(G.near6_1913, undefined, t56083, uint32_t(1)); }); double b_28113 = (num(w_28107) * 0.62); Value ti_28114 = ({ Value t56084 = listed({listed({Value(222.0), Value(214.0), Value(196.0)}), listed({Value(208.0), Value(204.0), Value(194.0)}), listed({Value(196.0), Value(176.0), Value(146.0)}), listed({Value(226.0), Value(224.0), Value(216.0)})}); element(t56084, double(i32((num(f3332(1.0, s2_28108)) * 4.0)) | i32(0.0))); }); Value tile_28115 = ({ const Value t56085[] = {({ Value t56086 = listed({listed({Value(72.0), Value(92.0), Value(124.0)}), listed({Value(92.0), Value(98.0), Value(104.0)}), listed({Value(122.0), Value(78.0), Value(62.0)}), listed({Value(84.0), Value(104.0), Value(98.0)})}); element(t56086, double(i32((num(f3332(2.0, s2_28108)) * 4.0)) | i32(0.0))); })}; call(f3_28111, undefined, t56085, uint32_t(1)); }); Value x_28116 = ({ Value t56088 = add(a2_28106, Value(0.5)); add(t56088, Value(({ double t56087 = ((num(w_28107) - b_28113) - 1.0); (t56087 * (less(f3332(3.0, s2_28108), Value(0.5), 0) ? 1.0 : 0.0)); }))); }); double y_28117 = 2.9;
(void)({ const Value t56089[] = {K_28104, P14_28105, X_28109, x_28116, Value(b_28113), Value(5.7), Value(G.FZ_2692), Value(8.0), ({ const Value t56090[] = {({ const Value t56091 = ti_28114; ({ const Value t56092[] = {Value(function(w3333, "", 1, {}, 2))}; invoke(t56091, NM(41), SITE(35185), t56092, uint32_t(1)); }); })}; call(f3_28111, undefined, t56090, uint32_t(1)); })}; call(G.flank2_2700, undefined, t56089, uint32_t(9)); });
(void)({ const Value t56093 = P14_28105; ({ const Value t56094[] = {x_28116, Value(0.0), Value(b_28113), Value(5.7), ({ const Value t56095[] = {ti_28114}; call(f3_28111, undefined, t56095, uint32_t(1)); })}; invoke(t56093, NM(204), SITE(35186), t56094, uint32_t(5)); }); });
(void)({ const Value t56096 = P14_28105; ({ const Value t56097[] = {Value((num(x_28116) - 0.6)), Value((y_28117 - 0.1)), Value((b_28113 + 1.2)), Value(0.2), ({ const Value t56098[] = {({ const Value t56099 = ti_28114; ({ const Value t56100[] = {Value(function(w3334, "", 1, {}, 2))}; invoke(t56099, NM(41), SITE(35187), t56100, uint32_t(1)); }); })}; call(f3_28111, undefined, t56098, uint32_t(1)); })}; invoke(t56096, NM(204), SITE(35188), t56097, uint32_t(5)); }); });
(void)({ const Value t56101 = P14_28105; ({ const Value t56102[] = {listed({listed({Value((num(x_28116) - 0.8)), Value(y_28117)}), listed({Value((num(x_28116) - 0.1)), Value((y_28117 + 0.7))}), listed({add(add(x_28116, Value(b_28113)), Value(0.1)), Value((y_28117 + 0.7))}), listed({add(add(x_28116, Value(b_28113)), Value(0.8)), Value(y_28117)})}), tile_28115}; invoke(t56101, NM(203), SITE(35189), t56102, uint32_t(2)); }); });
(void)({ const Value t56103[] = {K_28104, P14_28105, add(x_28116, Value(0.5)), Value(0.2), Value((b_28113 - 1.0)), Value(2.7), Value(3.0), Value(1.0), s2_28108, made(SHAPE(512), {Value(0.7), Value(0.7), Value(0.4)})}; call(G.panes4_2646, undefined, t56103, uint32_t(10)); });
(void)({ const Value t56104[] = {K_28104, P14_28105, add(x_28116, Value(0.5)), Value(3.4), Value((b_28113 - 1.0)), Value(2.3), Value(3.0), Value(1.0), add(s2_28108, Value(1.0)), made(SHAPE(512), {Value(0.7), Value(0.62), Value(0.3)})}; call(G.panes4_2646, undefined, t56104, uint32_t(10)); });
(void)({ const Value t56105 = P14_28105; ({ const Value t56106[] = {add(x_28116, Value((b_28113 * 0.3))), Value((y_28117 + 0.7)), Value((b_28113 * 0.6)), Value(0.8), ({ const Value t56107[] = {listed({Value(232.0), Value(230.0), Value(224.0)})}; call(f3_28111, undefined, t56107, uint32_t(1)); })}; invoke(t56105, NM(204), SITE(35190), t56106, uint32_t(5)); }); });
if (((less(get(get(K_28104, NM(91), SITE(35191)), NM(69), SITE(35192)), Value(0.05), 0) && less(get(L2_28110, NM(223), SITE(35193)), Value(0.4), 1)) && less(f3332(4.0, s2_28108), Value(0.6), 0))) {
{
(void)({ const Value t56108 = P14_28105; ({ const Value t56109[] = {add(x_28116, Value((b_28113 * 0.36))), Value((y_28117 + 0.8)), Value(1.4), Value(1.0), ({ const Value t56110[] = {listed({Value(236.0), Value(220.0), Value(216.0)})}; call(f3_28111, undefined, t56110, uint32_t(1)); }), Value(false)}; invoke(t56108, NM(204), SITE(35194), t56109, uint32_t(6)); }); });
(void)({ const Value t56111 = P14_28105; ({ const Value t56112[] = {add(add(x_28116, Value((b_28113 * 0.36))), Value(1.6)), Value((y_28117 + 0.8)), Value(1.4), Value(1.0), ({ const Value t56113[] = {listed({Value(206.0), Value(216.0), Value(230.0)})}; call(f3_28111, undefined, t56113, uint32_t(1)); }), Value(false)}; invoke(t56111, NM(204), SITE(35195), t56112, uint32_t(6)); }); });
}
}
(void)({ const Value t56114[] = {K_28104, P14_28105, add(x_28116, Value((b_28113 / 2.0))), Value(b_28113), Value(5.6), Value(2.1), tile_28115, made(SHAPE(518), {(less(f3332(5.0, s2_28108), Value(0.6), 0) ? TX(145) : TX(140)), Value(0.8), Value(0.5)})}; call(G.roof2_2648, undefined, t56114, uint32_t(8)); });
Value cx_28118 = (less(f3332(3.0, s2_28108), Value(0.5), 0) ? add(a2_28106, Value(((num(w_28107) - b_28113) / 2.0))) : add(({ Value t56115 = add(a2_28106, Value(b_28113)); add(t56115, Value(((num(w_28107) - b_28113) / 2.0))); }), Value(0.3)));
if (less(f3332(6.0, s2_28108), Value(0.6), 0)) {
{
(void)({ const Value t56116 = K_28104; ({ const Value t56117[] = {made(SHAPE(457), {(less(f3332(7.0, s2_28108), Value(0.5), 0) ? TX(2109) : TX(2110)), s2_28108, add(X_28109, cx_28118), Value((less(f3332(8.0, s2_28108), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.0), Value(3.4), ({ Value t56118 = get(get(get(get(K_28104, NM(90), SITE(35196)), NM(62), SITE(35197)), NM(555), SITE(35198)), NM(229), SITE(35199)); element(t56118, double(i32((num(f3332(9.0, s2_28108)) * 14.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(true)}), Value((G.FZ_2692 - 0.4)), Value(function(w3335, "", 1, {K_28104}, 2))}; invoke(t56116, NM(1442), SITE(35200), t56117, uint32_t(3)); }); });
(void)({ const Value t56119 = P14_28105; ({ const Value t56120[] = {listed({listed({listed({Value((num(cx_28118) - 1.7)), Value(0.0)}), listed({Value((num(cx_28118) - 1.7)), Value(2.3)}), listed({add(cx_28118, Value(1.9)), Value(2.5)})})}), ({ const Value t56121[] = {listed({Value(170.0), Value(174.0), Value(176.0)})}; call(f3_28111, undefined, t56121, uint32_t(1)); }), Value(1.6)}; invoke(t56119, NM(205), SITE(35201), t56120, uint32_t(3)); }); });
}
} else {
(void)({ const Value t56122[] = {K_28104, P14_28105, cx_28118, Value(4.6), TX(2111), ({ const Value t56123[] = {s2_28108, Value(6.0)}; call(G.mod2_2693, undefined, t56123, uint32_t(2)); })}; call(G.grow2_2680, undefined, t56122, uint32_t(6)); });
}
Value l_28119 = ({ const Value t56124[] = {listed({Value(188.0), Value(186.0), Value(178.0)})}; call(f3_28111, undefined, t56124, uint32_t(1)); });
(void)({ const Value t56125 = P14_28105; ({ const Value t56126[] = {Value((num(a2_28106) - 0.2)), Value(0.0), Value((num(w_28107) * 0.4)), Value(1.2), l_28119}; invoke(t56125, NM(204), SITE(35202), t56126, uint32_t(5)); }); });
(void)({ const Value t56127 = P14_28105; ({ const Value t56128[] = {listed({listed({listed({Value((num(a2_28106) - 0.2)), Value(0.4)}), listed({Value(({ double t56129 = (num(a2_28106) - 0.2); (t56129 + (num(w_28107) * 0.4)); })), Value(0.4)})}), listed({listed({Value((num(a2_28106) - 0.2)), Value(0.8)}), listed({Value(({ double t56130 = (num(a2_28106) - 0.2); (t56130 + (num(w_28107) * 0.4)); })), Value(0.8)})})}), ({ const Value t56131[] = {K_28104, Value(0.16)}; call(G.shade7_2647, undefined, t56131, uint32_t(2)); }), Value(0.6)}; invoke(t56127, NM(205), SITE(35203), t56128, uint32_t(3)); }); });
{ double e_28124 = 0.0;
for (; (e_28124 < 3.0); (e_28124 = (e_28124 + 1.0))) {
(void)({ const Value t56133 = P14_28105; ({ const Value t56134[] = {({ const Value t56135[] = {Value(({ double t56136 = (num(s2_28108) * 5.0); (t56136 + e_28124); })), ({ Value t56137 = add(a2_28106, Value(0.5)); add(t56137, Value((e_28124 * 1.3))); }), Value(1.5), Value(0.8), Value(0.6), Value(9.0), Value(0.3)}; call(G.blob2_1930, undefined, t56135, uint32_t(7)); }), ({ const Value t56138[] = {listed({Value(74.0), Value(108.0), Value(58.0)})}; call(f3_28111, undefined, t56138, uint32_t(1)); }), Value(false)}; invoke(t56133, NM(203), SITE(35204), t56134, uint32_t(3)); }); });
} }
return undefined;
}
Value w3331(const Call& c) { (void)c;  return Value(f3331(c[0], c[1], c[2], c[3], c[4], c[5])); }
// H5 92431
Value f3473(Value X_29211, Value world_29202) { 
return ({ const Value t59231 = world_29202; ({ const Value t59232[] = {X_29211}; invoke(t59231, NM(338), SITE(36716), t59232, uint32_t(1)); }); });
}
// function 94957
Value w3507(const Call& c) { (void)c; Value self = c.self;  const Value only2_29340 = c.fn->held_()[0]; const Value was_29452 = c.fn->held_()[1]; const Value own__29453 = c.fn->held_()[2];   
return ({ const Value t59670 = (truthy(({ const Value t59669 = only2_29340; !truthy(t59669) ? t59669 : Value(!equal(self, only2_29340)); })) ? was_29452 : own__29453); ({ const Value t59671[] = {self, argumentsOf(c)}; invoke(t59670, NM(1624), SITE(36961), t59671, uint32_t(2)); }); });
}
// function 98526
Value w3685(const Call& c) { (void)c;   const Value g_30519 = c.fn->held_()[0]; const Value card2_30510 = c.fn->held_()[1]; const double k_30516 = num(c.fn->held_()[2]);  const Value t61771 = listOf(c[0]); Value x_30533 = element(t61771, 0.0); Value y_30534 = element(t61771, 1.0); Value i_30535 = c[1]; 
return ({ const Value t61772 = g_30519; const Value t61773 = element(t61772, (truthy(i_30535) ? TX(87) : TX(88))); ({ const Value t61774[] = {Value(((num(x_30533) - num(get(card2_30510, NM(297), SITE(38611)))) * k_30516)), Value(((num(get(card2_30510, NM(599), SITE(38612))) - num(y_30534)) * k_30516))}; call(t61773, t61772, t61774, uint32_t(2)); }); });
}
// function 101993
Value w3871(const Call& c) { (void)c;   const Value K_31660 = c.fn->held_()[0]; const Value k_31686 = c.fn->held_()[1];  Value X_31688 = c[0]; 
return Value(((num(add(X_31688, Value((num(get(K_31660, NM(11), SITE(39625))) / 2.0)))) * 100.0) * num(k_31686)));
}
// much2 135499
Value f4229(Value k_33751, Value said_33730) { 
return lengthOf(({ const Value t67632 = said_33730; ({ const Value t67633[] = {Value(function(w4230, "", 1, {k_33751}, 2))}; invoke(t67632, NM(4), SITE(41798), t67633, uint32_t(1)); }); }), SITE(41799));
}
// function 139129
Value w4255(const Call& c) { (void)c;   const Value f3_33941 = c.fn->held_()[0]; Box* FAULTS2_33826 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value b_33925 = c.fn->held_()[2];  Value x2_33942 = c[0]; 
return ({ const Value t67877 = ({ const bool t67876 = (equal(get(x2_33942, NM(154), SITE(42088)), f3_33941) && equal(get(element(FAULTS2_33826->v, f3_33941), NM(1693), SITE(42089)), TX(235))); !t67876 ? Value(t67876) : get(b_33925, NM(606), SITE(42090)); }); !truthy(t67877) ? t67877 : Value(!truthy(f4302(b_33925))); });
}
// page4 139461
Value f4275(Value s2_34003, Value arg_34004, Box* own8_33837, Value K_33823, Box* ours3_33847, Box* cap3_33854, Box* sec6_33859, Box* par_33860, Box* ch2_33843, Box* go4_33844, Box* money2_33856, Box* stamp3_33836, Box* low9_33855, Box* HANDS2_33825, Box* ready6_33838, Box* cond2_33845, Box* round53_33857, Box* clamp50_33858, Box* needs2_33861, Box* GEAR2_33827, Box* die2_33842) { Globals& G = *now_; 
const Value t68071 = listOf(({ const Value t68069 = Value(toStr(arg_34004)); ({ const Value t68070[] = {TX(102)}; invoke(t68069, NM(45), SITE(42303), t68070, uint32_t(1)); }); })); Value id_34005 = element(t68071, 0.0); Value key7_34006 = element(t68071, 1.0); Value c2_34007 = ({ const Value t68072[] = {s2_34003, id_34005}; call(own8_33837->v, undefined, t68072, uint32_t(2)); });
if (!truthy(c2_34007)) {
return null;
}
Value base9_34008 = made(SHAPE(633), {TX(1091), Value(1.0), get(c2_34007, NM(78), SITE(42304)), ({ const Value t68073 = K_33823; ({ const Value t68074[] = {c2_34007}; invoke(t68073, NM(1848), SITE(42305), t68074, uint32_t(1)); }); }), listed({TX(178), get(c2_34007, NM(1), SITE(42306))}), TX(2632), ({ const Value t68075[] = {get(c2_34007, NM(78), SITE(42307))}; call(ours3_33847->v, undefined, t68075, uint32_t(1)); }), Value(array()), Value(array())});
if (truthy(({ const Value t68079 = get(c2_34007, NM(422), SITE(42308)); !truthy(t68079) ? t68079 : Value(equal(({ Value t68077; t68077 = ({ const Value t68078 = get(c2_34007, NM(1804), SITE(42309)); if (t68078.none()) goto L68076; get(t68078, NM(140), SITE(42310)); }); L68076: t68077; }), TX(2562))); }))) {
return f4286(s2_34003, c2_34007, base9_34008, stamp3_33836, ch2_33843, low9_33855, HANDS2_33825, sec6_33859, par_33860, round53_33857, money2_33856, clamp50_33858);
}
if (truthy(({ const Value t68083 = ({ const Value t68081 = ({ const Value t68080 = key7_34006; !truthy(t68080) ? t68080 : element(G.KITS_161, key7_34006); }); !truthy(t68081) ? t68081 : element(f4299(s2_34003), key7_34006); }); !truthy(t68083) ? t68083 : Value(({ Value t68082 = get(c2_34007, NM(78), SITE(42311)); equal(t68082, get(element(G.KITS_161, key7_34006), NM(31), SITE(42312))); })); }))) {
return f4280(s2_34003, c2_34007, key7_34006, base9_34008, ready6_33838, ch2_33843, cap3_33854, cond2_33845, ours3_33847, sec6_33859, par_33860, money2_33856, stamp3_33836, needs2_33861, K_33823, GEAR2_33827);
}
if (truthy(({ const Value t68085 = ({ const Value t68084 = key7_34006; !truthy(t68084) ? t68084 : element(G.DOOMED_162, key7_34006); }); !truthy(t68085) ? t68085 : Value(equal(f4307(s2_34003, c2_34007, die2_33842), key7_34006)); }))) {
return f4290(s2_34003, c2_34007, key7_34006, base9_34008, HANDS2_33825, ch2_33843, stamp3_33836);
}
if (truthy(({ const Value t68087 = ({ const Value t68086 = get(c2_34007, NM(359), SITE(42313)); !truthy(t68086) ? t68086 : get(c2_34007, NM(422), SITE(42314)); }); !truthy(t68087) ? t68087 : Value(!truthy(get(c2_34007, NM(1818), SITE(42315)))); }))) {
{
Value k_34012 = get(get(c2_34007, NM(422), SITE(42316)), NM(107), SITE(42317));
return ({ Obj* t68088 = object(4); copyInto(t68088, base9_34008); t68088->put(NM(60), glue({({ const Value t68089[] = {get(element(G.KITS_161, k_34012), NM(112), SITE(42318))}; call(cap3_33854->v, undefined, t68089, uint32_t(1)); }), TX(2635), ({ const Value t68090[] = {get(element(G.KITS_161, k_34012), NM(1205), SITE(42319))}; call(cap3_33854->v, undefined, t68090, uint32_t(1)); }), TX(2636)})); t68088->put(NM(1846), listed({listed({TX(2637), glue({({ const Value t68091[] = {({ const Value t68092[] = {get(element(G.KITS_161, k_34012), NM(31), SITE(42320))}; call(par_33860->v, undefined, t68092, uint32_t(1)); })}; call(sec6_33859->v, undefined, t68091, uint32_t(1)); }), TX(2638)})}), listed({TX(2639), glue({({ const Value t68093[] = {({ const Value t68094[] = {get(c2_34007, NM(78), SITE(42321))}; call(par_33860->v, undefined, t68094, uint32_t(1)); })}; call(sec6_33859->v, undefined, t68093, uint32_t(1)); }), TX(2638)})})})); t68088->put(NM(1847), listed({made(SHAPE(634), {TX(2640), TX(2641), listed({({ const Value t68095[] = {TX(2642), listed({TX(2643), get(c2_34007, NM(1), SITE(42322))}), made(SHAPE(635), {Value(G.GASKETS_4121), Value(3.0), Value(1.0), glue({({ const Value t68096[] = {get(element(G.KITS_161, k_34012), NM(112), SITE(42323))}; call(cap3_33854->v, undefined, t68096, uint32_t(1)); }), TX(2644)}), (!truthy(f4296(s2_34003, c2_34007, stamp3_33836)) ? TX(2631) : (truthy(get(c2_34007, NM(1850), SITE(42325))) ? TX(2645) : (less(lengthOf(f4292(s2_34003), SITE(42324)), Value(1.0), 1) ? TX(2646) : TX(26))))})}; call(ch2_33843->v, undefined, t68095, uint32_t(3)); })})})})); Value{t68088}; });
}
}
Value l_34009 = ({ const Value t68099 = ({ const Value t68097 = global(NM(2), SITE(42326)); ({ const Value t68098[] = {G.KITS_161}; invoke(t68097, NM(415), SITE(42327), t68098, uint32_t(1)); }); }); ({ const Value t68100[] = {Value(function(w4276, "", 1, {c2_34007}, 2))}; invoke(t68099, NM(4), SITE(42328), t68100, uint32_t(1)); }); }); Value g_34010 = get(base9_34008, NM(1847), SITE(42329)); Value d_34011 = f4307(s2_34003, c2_34007, die2_33842);
for (Walk t68101(l_34009); t68101.next();) { Value k_34014 = t68101.now();
if (truthy(element(f4299(s2_34003), k_34014))) {
{
Value q2_34015 = element(G.KITS_161, k_34014); Value from3_34016 = ({ const Value t68106 = ({ const Value t68104 = ({ const Value t68102 = global(NM(2), SITE(42330)); ({ const Value t68103[] = {get(q2_34015, NM(127), SITE(42331))}; invoke(t68102, NM(1114), SITE(42332), t68103, uint32_t(1)); }); }); ({ const Value t68105[] = {Value(function(w4277, "", 1, {}, 2))}; invoke(t68104, NM(4), SITE(42333), t68105, uint32_t(1)); }); }); ({ const Value t68107[] = {Value(function(w4278, "", 1, {}, 2))}; invoke(t68106, NM(41), SITE(42334), t68107, uint32_t(1)); }); });
(void)({ const Value t68108 = g_34010; ({ const Value t68109[] = {made(SHAPE(634), {get(q2_34015, NM(18), SITE(42335)), get(q2_34015, NM(60), SITE(42336)), listed({({ const Value t68110[] = {TX(2647), listed({TX(1091), glue({get(c2_34007, NM(1), SITE(42337)), TX(102), k_34014})}), made(SHAPE(636), {glue({TX(2648), f4354(({ const Value t68111[] = {k_34014}; call(G.eveningsOf_4124, undefined, t68111, uint32_t(1)); })), TX(2649), ({ const Value t68112[] = {({ Value t68116 = ({ const Value t68113[] = {k_34014}; call(G.partsOf_4123, undefined, t68113, uint32_t(1)); }); add(t68116, ({ const Value t68114 = global(NM(39), SITE(42338)); ({ Arr* t68115 = array(1); spread(t68115, from3_34016); const Value t68115r = invoke(t68114, NM(251), SITE(42339), t68115->a, uint32_t(t68115->n)); keep(t68115); t68115r; }); })); })}; call(money2_33856->v, undefined, t68112, uint32_t(1)); }), TX(2650), ({ const Value t68117[] = {({ Value t68121 = ({ const Value t68118[] = {k_34014}; call(G.partsOf_4123, undefined, t68118, uint32_t(1)); }); add(t68121, ({ const Value t68119 = global(NM(39), SITE(42340)); ({ Arr* t68120 = array(1); spread(t68120, from3_34016); const Value t68120r = invoke(t68119, NM(252), SITE(42341), t68120->a, uint32_t(t68120->n)); keep(t68120); t68120r; }); })); })}; call(money2_33856->v, undefined, t68117, uint32_t(1)); }), TX(2621)})})}; call(go4_33844->v, undefined, t68110, uint32_t(3)); })})})}; invoke(t68108, NM(5), SITE(42342), t68109, uint32_t(1)); }); });
}
}
}
if (truthy(d_34011)) {
{
Value D9_34019 = element(G.DOOMED_162, d_34011); Value x_34020 = get(get(s2_34003, NM(1815), SITE(42343)), NM(1818), SITE(42344)); bool struck_34021 = (!!truthy(x_34020) && !equal(get(x_34020, NM(1459), SITE(42345)), TX(40)));
(void)({ const Value t68122 = g_34010; ({ const Value t68123[] = {made(SHAPE(637), {get(D9_34019, NM(18), SITE(42346)), Value(struck_34021), (struck_34021 ? TX(2651) : get(D9_34019, NM(492), SITE(42347))), listed({({ const Value t68124[] = {(struck_34021 ? TX(2652) : TX(2653)), listed({TX(1091), glue({get(c2_34007, NM(1), SITE(42348)), TX(102), d_34011})})}; call(go4_33844->v, undefined, t68124, uint32_t(2)); })})})}; invoke(t68122, NM(5), SITE(42349), t68123, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t68125 = l_34009; ({ const Value t68126[] = {Value(function(w4279, "", 1, {s2_34003}, 2))}; invoke(t68125, NM(8), SITE(42350), t68126, uint32_t(1)); }); }))) {
(void)({ const Value t68127 = g_34010; ({ const Value t68128[] = {made(SHAPE(634), {(truthy(({ const Value t68129 = f4299(s2_34003); !truthy(t68129) ? t68129 : lengthOf(g_34010, SITE(42351)); })) ? TX(2654) : TX(2655)), TX(2656), listed({({ const Value t68130[] = {TX(2657), listed({TX(2658), get(c2_34007, NM(1), SITE(42352))}), made(SHAPE(638), {Value(1.0), TX(2659)})}; call(ch2_33843->v, undefined, t68130, uint32_t(3)); })})})}; invoke(t68127, NM(5), SITE(42353), t68128, uint32_t(1)); }); });
}
return ({ Obj* t68131 = object(2); copyInto(t68131, base9_34008); t68131->put(NM(60), (truthy(lengthOf(g_34010, SITE(42354))) ? TX(2660) : TX(2661))); Value{t68131}; });
}
Value w4275(const Call& c) { (void)c; Box* own8_33837 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value K_33823 = c.fn->held_()[1]; Box* ours3_33847 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* cap3_33854 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* sec6_33859 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* par_33860 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* ch2_33843 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* go4_33844 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* money2_33856 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* stamp3_33836 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* low9_33855 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* HANDS2_33825 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* ready6_33838 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* cond2_33845 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* round53_33857 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* clamp50_33858 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* needs2_33861 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* GEAR2_33827 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* die2_33842 = reinterpret_cast<Box*>(c.fn->held_()[18].b); return Value(f4275(c[0], c[1], own8_33837, K_33823, ours3_33847, cap3_33854, sec6_33859, par_33860, ch2_33843, go4_33844, money2_33856, stamp3_33836, low9_33855, HANDS2_33825, ready6_33838, cond2_33845, round53_33857, clamp50_33858, needs2_33861, GEAR2_33827, die2_33842)); }
// function 139514
Value w4361(const Call& c) { (void)c;     Value t2_34226 = c[0]; 
return get(t2_34226, NM(18), SITE(42916));
}
// offer 140283
Value f4442(Value s2_34495, Value id_34496, Value car3_34497) { Globals& G = *now_; 
Value r_34498 = element(G.RIVALS_4186, id_34496); Value m3_34499 = element(get(s2_34495, NM(1841), SITE(43685)), id_34496); double theirs_34500 = ({ Value t69621 = element(get(({ Value t69620 = G.T3_4148; element(t69620, get(r_34498, NM(78), SITE(43686))); }), NM(1774), SITE(43687)), 0.0); (num(t69621) * num(get(r_34498, NM(820), SITE(43688)))); }); Value thinks_34501 = ({ const Value t69625 = ({ const Value t69622[] = {s2_34495, get(car3_34497, NM(78), SITE(43689)), Value(0.0)}; call(G.shownPace_4276, undefined, t69622, uint32_t(3)); }); !t69625.none() ? t69625 : Value(({ double t69624 = f4384(car3_34497, Value(0.0), undefined); (t69624 * num(({ const Value t69623[] = {s2_34495, Value(0.975), Value(1.03)}; call(G.between5_4138, undefined, t69623, uint32_t(3)); }))); })); }); Value start3_34502 = ({ const Value t69626[] = {({ const Value t69627[] = {Value(({ double t69631 = ({ double t69629 = (num(thinks_34501) - theirs_34500); (t69629 - num(({ const Value t69628[] = {id_34496, m3_34499, s2_34495}; call(G.edgeOf3_4188, undefined, t69628, uint32_t(3)); }))); }); (t69631 + (0.05 * num(({ const Value t69630[] = {s2_34495}; call(G.bell4_4136, undefined, t69630, uint32_t(1)); })))); })), Value((-1.6)), Value(1.6)}; call(G.clamp28_4128, undefined, t69627, uint32_t(3)); })}; call(G.r2_4129, undefined, t69626, uint32_t(1)); }); Value says_34503 = ({ const Value t69632[] = {({ double t69633 = (theirs_34500 - num(get(r_34498, NM(172), SITE(43690)))); add(Value(t69633), get(r_34498, NM(1954), SITE(43691))); })}; call(G.r2_4129, undefined, t69632, uint32_t(1)); });
double stake_34504 = Jmax(50.0, num(({ const Value t69634[] = {Value(({ Value t69638 = get(m3_34499, NM(1882), SITE(43692)); Jmin(num(t69638), ({ double t69637 = ({ Value t69636 = ({ const Value t69635[] = {s2_34495, listed({Value(50.0), Value(100.0), Value(200.0), Value(300.0), Value(500.0)})}; call(G.pick4_4137, undefined, t69635, uint32_t(2)); }); (num(t69636) * (1.0 + (num(get(s2_34495, NM(18), SITE(43693))) / 60.0))); }); (t69637 * (less(get(m3_34499, NM(1909), SITE(43694)), Value(2.0), 1) ? 1.6 : 1.0)); })); }))}; call(G.round52_4133, undefined, t69634, uint32_t(1)); }))); Value pink_34505 = ({ const Value t69646 = ({ const Value t69642 = ({ const bool t69641 = (((less(get(m3_34499, NM(1909), SITE(43695)), Value(4.0), 3) && less(get(m3_34499, NM(32), SITE(43696)), Value(2.0), 3)) && less(get(m3_34499, NM(156), SITE(43697)), Value(2.0), 3)) && !truthy(({ Value t69639 = get(s2_34495, NM(1815), SITE(43698)); element(t69639, add(TX(1924), get(s2_34495, NM(368), SITE(43699)))); }))); !t69641 ? Value(t69641) : ({ Value t69640 = G.CARS3_4143; element(t69640, get(r_34498, NM(78), SITE(43700))); }); }); !truthy(t69642) ? t69642 : Value(!truthy(get(car3_34497, NM(1955), SITE(43701)))); }); !truthy(t69646) ? t69646 : Value(({ double t69645 = std::fabs(({ double t69644 = f4383(car3_34497); (t69644 - num(get(({ Value t69643 = G.CARS3_4143; element(t69643, get(r_34498, NM(78), SITE(43702))); }), NM(1874), SITE(43703)))); })); (t69645 < (0.35 * f4383(car3_34497))); })); });
return made(SHAPE(694), {id_34496, get(car3_34497, NM(1), SITE(43704)), Value(stake_34504), Value((Jround((num(start3_34502) * 20.0)) / 20.0)), says_34503, Value(0.0), pink_34505, Value(0.0), ({ const Value t69647[] = {Value((0.1 * num(({ const Value t69648[] = {s2_34495}; call(G.bell4_4136, undefined, t69648, uint32_t(1)); }))))}; call(G.r3_4130, undefined, t69647, uint32_t(1)); })});
}
// function 141994
Value w4528(const Call& c) { (void)c;     Value x_34840 = c[0]; 
return ({ const Value t71053 = regex(TX(3228), ""); ({ const Value t71054[] = {x_34840}; invoke(t71053, NM(186), SITE(45174), t71054, uint32_t(1)); }); });
}
// function 142256
Value w4567(const Call& c) { (void)c;   const Value s2_34929 = c.fn->held_()[0]; const Value q2_34950 = c.fn->held_()[1];  Value r_34954 = c[0]; 
return f4474(s2_34929, get(q2_34950, NM(167), SITE(45673)), r_34954);
}
// function 143201
Value w4631(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_35158 = c.fn->held_()[0];  Value p2_35204 = c[0]; 
(void)({ const Value t72131[] = {p2_35204, listed({listed({TX(3533), Value(0.295), Value(0.052), TX(3534)}), listed({TX(3535), Value(0.242), Value(0.052), TX(3534)}), listed({Value(toStr(({ const Value t72132 = get(s2_35158, NM(1915), SITE(46046)); !t72132.none() ? t72132 : Value(3.0); }))), Value(0.045), Value(0.17), TX(3394)})}), made(SHAPE(750), {Value(0.62), Value(0.36), TX(3536), TX(3537)})}; call(G.plate4_3753, undefined, t72131, uint32_t(3)); });
(void)({ const Value t72133 = p2_35204; ({ const Value t72134[] = {listed({listed({Value(0.24), Value(0.025)}), listed({Value(0.38), Value(0.025)}), listed({Value(0.38), Value(0.2)}), listed({Value(0.24), Value(0.2)})}), Value(0.0), TX(3538)}; invoke(t72133, NM(571), SITE(46047), t72134, uint32_t(3)); }); });
return undefined;
}
// function 143225
Value w4641(const Call& c) { (void)c;     Value p2_35220 = c[0]; 
return ({ const Value t72163 = p2_35220; ({ const Value t72164[] = {Value(0.26), Value(0.72), Value(function(w4642, "", 1, {}, 2)), Value(0.05)}; invoke(t72163, NM(404), SITE(46063), t72164, uint32_t(4)); }); });
}
// function 143306
Value w4668(const Call& c) { Globals& G = *now_; (void)c;     Value p2_35273 = c[0]; 
return ({ const Value t72297[] = {p2_35273, Value(0.14), TX(2428)}; call(G.spanner_3742, undefined, t72297, uint32_t(3)); });
}
// at 144102
Value w4701(const Call& c) { Globals& G = *now_; (void)c;   const double y02_35432 = num(c.fn->held_()[0]); const double y12_35433 = num(c.fn->held_()[1]); const Value c2_35426 = c.fn->held_()[2]; const Value x_35434 = c.fn->held_()[3]; const double d_35431 = num(c.fn->held_()[4]); const Value X_35430 = c.fn->held_()[5]; const Value up6_35429 = c.fn->held_()[6]; const Value G14_35428 = c.fn->held_()[7]; const bool clu_35435 = truthy(c.fn->held_()[8]);  Value t_35437 = c[0]; 
double v_35438 = ({ Value t72625 = ({ const Value t72621[] = {t_35437, Value(0.85), Value(1.9)}; call(G.S16_4411, undefined, t72621, uint32_t(3)); }); (num(t72625) * ({ double t72624 = (1.0 - (0.5 * num(({ const Value t72622[] = {t_35437, Value(3.34), Value(3.66)}; call(G.S16_4411, undefined, t72622, uint32_t(3)); })))); (t72624 - (0.5 * num(({ const Value t72623[] = {t_35437, Value(3.78), Value(4.12)}; call(G.S16_4411, undefined, t72623, uint32_t(3)); })))); })); }); Value y_35439 = ({ const Value t72626[] = {Value(y02_35432), Value(y12_35433), Value(v_35438)}; call(G.mix20_4408, undefined, t72626, uint32_t(3)); }); Value show3_35440 = ({ const Value t72627[] = {t_35437, Value(1.95), Value(3.25)}; call(G.on3_4412, undefined, t72627, uint32_t(3)); }); Value m3_35441 = ({ const Value t72628[] = {t_35437, get(c2_35426, NM(877), SITE(46390)), x_35434, Value(d_35431), made(SHAPE(92), {((less(t_35437, Value(0.85), 0) || less(t_35437, Value(4.2), 1)) ? TX(3642) : ({ 0.0; undefined; }))})}; call(G.lies2_4418, undefined, t72628, uint32_t(5)); }); Value hx7_35442 = add(X_35430, Value((d_35431 * 0.2))); double hy2_35443 = 0.5;
if (truthy(show3_35440)) {
(void)({ const Value t72629[] = {m3_35441, Value((num(x_35434) - (d_35431 * 0.5))), Value((G.LIE_4413 + 0.34)), Value(1.0)}; call(G.reach4_4414, undefined, t72629, uint32_t(4)); });
} else {
if ((less(t_35437, Value(0.85), 0) || less(t_35437, Value(4.2), 1))) {
(void)({ const Value t72630[] = {m3_35441, add(X_35430, Value((d_35431 * 0.12))), Value(((y02_35432 + 0.06) + (0.03 * num(({ const Value t72631[] = {t_35437, Value((less(t_35437, Value(1.0), 0) ? 0.02 : 4.22))}; call(G.swing2_4399, undefined, t72631, uint32_t(2)); })))))}; call(G.reach4_4414, undefined, t72630, uint32_t(3)); });
} else {
(void)({ const Value t72632[] = {m3_35441, add(X_35430, Value((d_35431 * 0.22))), Value(({ Value t72633 = add(y_35439, Value(0.2)); Jmin(num(t72633), (G.LIE_4413 + 0.42)); })), Value(1.0)}; call(G.reach4_4414, undefined, t72632, uint32_t(4)); });
}
}
return made(SHAPE(759), {made(SHAPE(235), {up6_35429}), listed({m3_35441}), listed({({ const Value t72634[] = {x_35434, Value(d_35431)}; call(G.board7_4415, undefined, t72634, uint32_t(2)); })}), listed({Value(function(w4702, "", 1, {X_35430, y_35439, Value(v_35438), Value(d_35431), G14_35428, show3_35440, x_35434, Value(clu_35435), t_35437}, 2))})});
}
// function 144141
Value w4711(const Call& c) { Globals& G = *now_; (void)c;   const bool clu_35452 = truthy(c.fn->held_()[0]); const Value t_35454 = c.fn->held_()[1];  Value p2_35460 = c[0]; 
return (clu_35452 ? ({ const Value t72671[] = {p2_35460, made(SHAPE(761), {Value(less(t_35454, Value(2.5), 1))})}; call(G.clutch_3730, undefined, t72671, uint32_t(2)); }) : ({ const Value t72672[] = {p2_35460}; call(G.gears_3767, undefined, t72672, uint32_t(1)); }));
}
// function 144634
Value w4766(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_35558 = c.fn->held_()[0];  Value p2_35658 = c[0]; 
return ({ const Value t73152[] = {p2_35658, made(SHAPE(771), {get(s2_35558, NM(240), SITE(46654))})}; call(G.covered_4451, undefined, t73152, uint32_t(2)); });
}
// function 145444
Value w4829(const Call& c) { (void)c;   const Value dim6_35845 = c.fn->held_()[0];  Value p2_35901 = c[0]; 
(void)({ const Value t73743 = p2_35901; ({ const Value t73744[] = {Value(0.0), Value(0.0), Value(0.36), Value(0.46), ({ const Value t73745[] = {TX(3824)}; call(dim6_35845, undefined, t73745, uint32_t(1)); }), Value(1.0), Value(0.015)}; invoke(t73743, NM(97), SITE(46990), t73744, uint32_t(7)); }); });
(void)({ const Value t73746 = p2_35901; ({ const Value t73747[] = {Value(0.07), Value(0.22), Value(0.22), Value(0.14), ({ const Value t73748[] = {listed({Value(84.0), Value(96.0), Value(104.0)})}; call(dim6_35845, undefined, t73748, uint32_t(1)); })}; invoke(t73746, NM(97), SITE(46991), t73747, uint32_t(5)); }); });
(void)({ const Value t73749 = p2_35901; ({ const Value t73750[] = {TX(3825), Value(0.18), Value(0.1), Value(0.06), ({ const Value t73751[] = {TX(3826)}; call(dim6_35845, undefined, t73751, uint32_t(1)); })}; invoke(t73749, NM(93), SITE(46992), t73750, uint32_t(5)); }); });
return undefined;
}
// fx 147659
Value w5026(const Call& c) { Globals& G = *now_; (void)c;   const Value G14_36448 = c.fn->held_()[0]; const Value t_36456 = c.fn->held_()[1]; const double len_36451 = num(c.fn->held_()[2]); const double dx_36457 = num(c.fn->held_()[3]);  Value x__36460 = c[0]; Value V3_36461 = c[1]; 
return ({ const Value t75378[] = {x__36460, V3_36461, G14_36448, t_36456, Value((0.6 * (1.0 - (0.5 * num(({ const Value t75379[] = {t_36456, Value(6.0), Value(len_36451)}; call(G.S19_4564, undefined, t75379, uint32_t(3)); })))))), Value(dx_36457)}; call(G.fumes2_4597, undefined, t75378, uint32_t(6)); });
}
// function 148329
Value w5192(const Call& c) { (void)c;   const Value t_37066 = c.fn->held_()[0]; const double X_37062 = num(c.fn->held_()[1]); const Value y_37070 = c.fn->held_()[2]; const Value down5_37067 = c.fn->held_()[3]; const Value HITS_37065 = c.fn->held_()[4]; const double F6_37061 = num(c.fn->held_()[5]);  Value p_37071 = c[0]; 
if (less(t_37066, Value(1.7), 0)) {
(void)({ const Value t76479 = p_37071; ({ const Value t76480[] = {Value((X_37062 + 0.1)), y_37070, Value(function(w5193, "", 1, {}, 2)), Value((less(t_37066, Value(0.75), 1) ? ((-0.12) * num(down5_37067)) : ({ double t76485 = (0.035 * std::sin(((num(t_37066) - 0.16) * 60.0))); (t76485 * num(({ const Value t76481 = global(NM(39), SITE(48561)); ({ Arr* t76482 = array(1); spread(t76482, ({ const Value t76483 = HITS_37065; ({ const Value t76484[] = {Value(function(w5194, "", 1, {t_37066}, 2))}; invoke(t76483, NM(41), SITE(48562), t76484, uint32_t(1)); }); })); const Value t76482r = invoke(t76481, NM(252), SITE(48563), t76482->a, uint32_t(t76482->n)); keep(t76482); t76482r; }); }))); })))}; invoke(t76479, NM(404), SITE(48564), t76480, uint32_t(4)); }); });
} else {
{
(void)({ const Value t76486 = p_37071; ({ const Value t76487[] = {Value((X_37062 + 0.1)), Value((F6_37061 + 0.02)), Value(function(w5195, "", 1, {}, 2)), Value((-0.12))}; invoke(t76486, NM(404), SITE(48565), t76487, uint32_t(4)); }); });
(void)({ const Value t76488 = p_37071; ({ const Value t76489[] = {Value((X_37062 + 0.1)), y_37070, Value(function(w5196, "", 1, {}, 2))}; invoke(t76488, NM(404), SITE(48566), t76489, uint32_t(3)); }); });
}
}
return undefined;
}
// function 151047
Value w5295(const Call& c) { (void)c;   const Value q3_37527 = c.fn->held_()[0];  Value o2_37528 = c[0]; 
return Value(({ Value t77331 = get(o2_37528, NM(1), SITE(49170)); equal(t77331, get(q3_37527, NM(1), SITE(49171))); }));
}
// fx 151134
Value w5322(const Call& c) { Globals& G = *now_; (void)c;   const Value t_37594 = c.fn->held_()[0]; const Value shots_37590 = c.fn->held_()[1];  Value x_37619 = c[0]; Value V3_37620 = c[1]; 
return ({ const Value t77428[] = {x_37619, V3_37620, t_37594, shots_37590}; call(G.flash3_4741, undefined, t77428, uint32_t(4)); });
}
// no 9
Value f5439() { 
return undefined;
}
Value w5439(const Call& c) { (void)c;  return Value(f5439()); }
// function 12
Value w5446(const Call& c) { (void)c;   const Value no_38033 = c.fn->held_()[0];   
return made(SHAPE(969), {Value(false), no_38033, no_38033});
}
// noise 422
Value w5516(const Call& c) { Globals& G = *now_; (void)c;     Value seed2_38189 = c[0]; Value k_38190 = c[1]; Value x_38191 = c[2]; 
double i_38192 = std::floor(num(x_38191));
return Value(((num(({ const Value t79825[] = {({ const Value t79826[] = {seed2_38189, k_38190, Value(i_38192)}; call(G.hash_29, undefined, t79826, uint32_t(3)); }), ({ const Value t79827[] = {seed2_38189, k_38190, Value((i_38192 + 1.0))}; call(G.hash_29, undefined, t79827, uint32_t(3)); }), ({ const Value t79828[] = {Value((num(x_38191) - i_38192))}; call(G.S_27, undefined, t79828, uint32_t(1)); })}; call(G.mix_26, undefined, t79825, uint32_t(3)); })) * 2.0) - 1.0));
}
// v 1142
Value w5572(const Call& c) { (void)c; Value self = c.self;    Value kmh_38636 = c[0]; Value t80672 = c[1]; if (t80672.undef()) t80672 = Value(0.0); Value d_38637 = t80672; 
return ({ const Value t80673 = Value((num(kmh_38636) * num(get(self, NM(107), SITE(52469))))); ({ const Value t80674[] = {d_38637}; invoke(t80673, NM(145), SITE(52470), t80674, uint32_t(1)); }); });
}
// name 1149
Value w5574(const Call& c) { (void)c; Value self = c.self;    Value kind3_38642 = c[0]; 
return element(element(get(self, NM(524), SITE(52472)), kind3_38642), 1.0);
}
// X 2016
double f5689(double v_39101, double vmax_39094, Value w_39088) { 
return ((v_39101 / vmax_39094) * num(w_39088));
}
// classics 2049
Value w5692(const Call& c) { (void)c;     const Value t81786 = c[0]; needObject(t81786); Value clk2_39110 = get(t81786, NM(2418), SITE(53484)); Value mix38_39111 = get(t81786, NM(557), SITE(53485)); Value clamp50_39112 = get(t81786, NM(1448), SITE(53486)); Value oilP2_39113 = get(t81786, NM(2419), SITE(53487)); Value oilT2_39114 = get(t81786, NM(2179), SITE(53488)); Value water5_39115 = get(t81786, NM(1439), SITE(53489)); Value fuel2_39116 = get(t81786, NM(414), SITE(53490)); Value press3_39117 = get(t81786, NM(1978), SITE(53491)); Value volt2_39118 = get(t81786, NM(2420), SITE(53492)); Value num22_39119 = get(t81786, NM(2421), SITE(53493)); Value TAU83_39120 = get(t81786, NM(2422), SITE(53494)); Value U2_39121 = get(t81786, NM(824), SITE(53495)); 
Value DIN3_39122 = made(SHAPE(995), {Value(0.56), Value(0.13), Value(0.9)}); Value SANS3_39123 = made(SHAPE(995), {Value(0.6), Value(0.15), Value(1.0)}); Value TALL9_39124 = made(SHAPE(995), {Value(0.48), Value(0.16), Value(0.8)}); Value LEAN4_39125 = ({ Obj* t81787 = object(2); copyInto(t81787, SANS3_39123); t81787->put(NM(2423), Value(0.14)); Value{t81787}; }); Value ITAL_39126 = made(SHAPE(995), {Value(0.56), Value(0.12), Value(0.95)}); Value SOFT7_39127 = made(SHAPE(996), {Value(0.6), Value(0.13), Value(1.0), TX(70)}); Value WIDE12_39128 = made(SHAPE(995), {Value(0.74), Value(0.13), Value(0.5)}); Value LEAN0_39129 = made(SHAPE(997), {Value(0.52), Value(0.14), Value(0.9), Value(0.2)});


Value W0_39133 = TX(4741); double PI42_39134 = (M_PI / 4.0);

Value figured_39138 = Value(function(w5699, "figured", 6, {SANS3_39123, clk2_39110, mix38_39111, U2_39121}, 2));

return listed({made(SHAPE(998), {Value(1.5), TX(2984), TX(4742), made(SHAPE(999), {Value((-69.0)), Value(27.0), Value(58.0), Value((-128.0)), Value(128.0)}), Value(function(w5702, "back", 3, {DIN3_39122, U2_39121, figured_39138, LEAN0_39129}, 0)), Value(function(w5703, "live", 4, {fuel2_39116, oilP2_39113, water5_39115, num22_39119, clk2_39110, SOFT7_39127, clamp50_39112, U2_39121}, 0))}), made(SHAPE(1000), {Value(1.56), TX(2984), TX(4743), Value(function(w5705, "max", 1, {}, 2)), made(SHAPE(1001), {Value((-56.0)), Value(0.0), Value(86.0), Value((-140.0)), Value(118.0), Value(function(w5706, "bend", 1, {}, 2))}), Value(function(w5707, "back", 3, {LEAN4_39125}, 0)), Value(function(w5708, "live", 4, {clamp50_39112, press3_39117, U2_39121, oilT2_39114, oilP2_39113, water5_39115}, 0))}), made(SHAPE(1002), {Value(1.62), TX(2984), TX(4742), made(SHAPE(999), {Value(90.0), Value((-14.0)), Value(58.0), Value((-126.0)), Value(126.0)}), TX(4744), Value(function(w5710, "back", 3, {DIN3_39122, U2_39121, clk2_39110, figured_39138, LEAN0_39129}, 0)), Value(function(w5711, "live", 4, {fuel2_39116, water5_39115, DIN3_39122, num22_39119, U2_39121, clk2_39110, clamp50_39112}, 0))}), made(SHAPE(1003), {Value(1.46), TX(2984), TX(4745), TX(4742), Value(function(w5712, "max", 1, {}, 2)), made(SHAPE(999), {Value((-40.0)), Value(0.0), Value(84.0), Value((-140.0)), Value(128.0)}), listed({listed({Value(72.0), Value((-63.0))}), listed({Value(118.0), Value((-46.0))}), listed({Value(96.0), Value((-5.0))}), listed({Value(71.0), Value(47.0)}), listed({Value(118.0), Value(37.0)})}), Value(function(w5713, "back", 2, {ITAL_39126}, 0)), Value(function(w5715, "live", 4, {oilT2_39114, water5_39115, fuel2_39116, oilP2_39113, volt2_39118, ITAL_39126}, 0))}), made(SHAPE(998), {Value(1.5), TX(2984), TX(4743), made(SHAPE(999), {Value((-68.0)), Value((-12.0)), Value(62.0), Value((-132.0)), Value(118.0)}), Value(function(w5717, "back", 3, {TALL9_39124, U2_39121, figured_39138, LEAN0_39129}, 0)), Value(function(w5719, "live", 4, {press3_39117, oilP2_39113, water5_39115, fuel2_39116, clamp50_39112, TALL9_39124, num22_39119, clk2_39110, U2_39121}, 0))}), made(SHAPE(1004), {Value(1.66), TX(2984), TX(4742), made(SHAPE(999), {Value(0.0), Value((-8.0)), Value(70.0), Value((-135.0)), Value(120.0)}), listed({listed({Value((-101.0)), Value((-38.0))}), listed({Value((-101.0)), Value(12.0)}), listed({Value((-139.0)), Value((-38.0))}), listed({Value((-139.0)), Value(12.0)}), listed({Value(101.0), Value((-38.0))}), listed({Value(139.0), Value((-38.0))})}), Value(function(w5721, "back", 3, {ITAL_39126}, 0)), Value(function(w5723, "live", 4, {water5_39115, oilP2_39113, fuel2_39116, oilT2_39114, volt2_39118, num22_39119, ITAL_39126}, 0))}), made(SHAPE(1005), {Value(1.44), TX(2984), TX(4742), Value(1000.0), made(SHAPE(999), {Value((-34.0)), Value((-14.0)), Value(66.0), Value((-118.0)), Value(118.0)}), Value(function(w5725, "back", 2, {SOFT7_39127, clk2_39110}, 0)), Value(function(w5726, "live", 4, {fuel2_39116, clk2_39110, clamp50_39112, volt2_39118, SOFT7_39127}, 0))}), made(SHAPE(1006), {Value(1.62), TX(2984), TX(4746), made(SHAPE(999), {Value(60.0), Value((-14.0)), Value(55.0), Value((-112.0)), Value(112.0)}), listed({Value((-135.0)), Value(135.0)}), Value(function(w5727, "back", 3, {DIN3_39122, U2_39121, clk2_39110, figured_39138, LEAN0_39129}, 0)), Value(function(w5728, "live", 4, {fuel2_39116, water5_39115, clk2_39110, clamp50_39112, num22_39119, DIN3_39122, U2_39121}, 0))}), made(SHAPE(1007), {Value(1.62), TX(2984), TX(4743), made(SHAPE(999), {Value(97.0), Value((-38.0)), Value(52.0), Value((-124.0)), Value(124.0)}), listed({listed({Value((-62.0)), TX(4747)}), listed({Value(0.0), TX(4748)}), listed({Value(62.0), TX(4749)})}), Value(function(w5729, "back", 3, {SANS3_39123, U2_39121, clk2_39110, figured_39138, LEAN0_39129}, 0)), Value(function(w5731, "live", 4, {clk2_39110, clamp50_39112, water5_39115, fuel2_39116, oilP2_39113, oilT2_39114, volt2_39118, SANS3_39123, SOFT7_39127, U2_39121}, 0))}), made(SHAPE(1000), {Value(1.5), TX(2984), TX(2795), Value(function(w5733, "max", 0, {}, 2)), made(SHAPE(999), {Value(0.0), Value((-2.0)), Value(78.0), Value((-220.0)), Value(88.0)}), Value(function(w5734, "back", 3, {TAU83_39120}, 0)), Value(function(w5735, "live", 4, {U2_39121, oilT2_39114, water5_39115, fuel2_39116, clamp50_39112, num22_39119}, 0))}), made(SHAPE(1008), {Value(1.56), TX(2984), TX(4743), Value(1000.0), made(SHAPE(999), {Value(0.0), Value((-34.0)), Value(58.0), Value((-128.0)), Value(128.0)}), TX(4750), Value(function(w5737, "back", 3, {SANS3_39123, U2_39121, clk2_39110, figured_39138, LEAN0_39129}, 0)), Value(function(w5738, "live", 4, {clk2_39110, clamp50_39112, fuel2_39116, water5_39115, oilP2_39113, volt2_39118, U2_39121, num22_39119, SANS3_39123}, 0))}), made(SHAPE(1009), {Value(1.6), TX(2984), TX(4742), Value(1000.0), made(SHAPE(999), {Value((-89.0)), Value((-4.0)), Value(58.0), Value((-126.0)), Value(126.0)}), Value(113.0), Value(function(w5739, "back", 3, {LEAN4_39125, U2_39121, clk2_39110, figured_39138, LEAN0_39129}, 0)), Value(function(w5741, "live", 4, {clk2_39110, clamp50_39112, water5_39115, fuel2_39116, LEAN4_39125, SOFT7_39127, U2_39121}, 0))}), made(SHAPE(1010), {Value(1.96), TX(2984), TX(4742), Value(function(w5742, "max", 0, {}, 2)), made(SHAPE(999), {Value((-110.0)), Value(2.0), Value(64.0), Value((-125.0)), Value(125.0)}), listed({listed({Value(110.0), Value((-44.0)), TX(4751)}), listed({Value(154.0), Value((-44.0)), TX(4752)}), listed({Value(110.0), Value(22.0), TX(3546)}), listed({Value(154.0), Value(22.0), TX(4753)})}), Value(function(w5743, "back", 3, {TALL9_39124, TAU83_39120, U2_39121, figured_39138, LEAN0_39129}, 0)), Value(function(w5744, "live", 4, {fuel2_39116, water5_39115, oilP2_39113, clamp50_39112, TAU83_39120, clk2_39110, SOFT7_39127, U2_39121}, 0))}), made(SHAPE(1011), {Value(1.9), TX(2984), TX(4743), Value(100.0), Value(function(w5746, "max", 1, {}, 2)), made(SHAPE(999), {Value(40.0), Value((-6.0)), Value(56.0), Value((-132.0)), Value(132.0)}), listed({listed({Value(139.0), Value((-56.0)), TX(4751)}), listed({Value(139.0), Value((-6.0)), TX(4754)}), listed({Value(139.0), Value(44.0), TX(3546)})}), Value(function(w5747, "back", 3, {figured_39138, U2_39121, clk2_39110}, 0)), Value(function(w5750, "live", 4, {fuel2_39116, water5_39115, oilP2_39113, clk2_39110, clamp50_39112, SOFT7_39127, U2_39121}, 0))}), made(SHAPE(1012), {Value(1.5), TX(2984), TX(4742), Value(function(w5752, "max", 0, {}, 2)), Value(100.0), made(SHAPE(999), {Value(70.0), Value((-30.0)), Value(60.0), Value((-122.0)), Value(122.0)}), listed({listed({Value((-116.0)), Value(76.0), TX(4755)}), listed({Value((-62.0)), Value(76.0), TX(3546)}), listed({Value(62.0), Value(76.0), TX(4751)}), listed({Value(116.0), Value(76.0), TX(4756)})}), Value(function(w5753, "back", 3, {DIN3_39122, U2_39121, TAU83_39120, figured_39138, LEAN0_39129}, 0)), Value(function(w5754, "live", 4, {water5_39115, oilP2_39113, fuel2_39116, TAU83_39120, clk2_39110, SOFT7_39127, clamp50_39112, U2_39121}, 0))}), made(SHAPE(1011), {Value(1.86), TX(2984), TX(4746), Value(1000.0), Value(function(w5756, "max", 0, {}, 2)), made(SHAPE(999), {Value((-98.0)), Value(6.0), Value(58.0), Value((-126.0)), Value(126.0)}), listed({listed({Value(125.0), Value((-30.0)), TX(4752), TX(913), TX(1748)}), listed({Value(125.0), Value(48.0), TX(4751), TX(1750), TX(2391)})}), Value(function(w5757, "back", 3, {figured_39138, U2_39121, clk2_39110}, 0)), Value(function(w5758, "live", 4, {water5_39115, fuel2_39116, clk2_39110, clamp50_39112, SANS3_39123, SOFT7_39127, U2_39121}, 0))}), made(SHAPE(1011), {Value(2.0), TX(2984), TX(4746), Value(1000.0), Value(function(w5761, "max", 0, {}, 2)), made(SHAPE(999), {Value(104.0), Value((-8.0)), Value(58.0), Value((-122.0)), Value(122.0)}), listed({listed({Value((-164.0)), Value(14.0), TX(1750), TX(2391), TX(4751)}), listed({Value((-112.0)), Value(4.0), TX(913), TX(1748), TX(4752)})}), Value(function(w5762, "back", 3, {figured_39138, U2_39121, clk2_39110}, 0)), Value(function(w5763, "live", 4, {fuel2_39116, water5_39115, clk2_39110, clamp50_39112, SANS3_39123, SOFT7_39127, U2_39121}, 0))}), made(SHAPE(1013), {Value(1.46), TX(1823), listed({TX(4757), Value(9.0)}), TX(4746), Value(1000.0), made(SHAPE(999), {Value(38.0), Value(0.0), Value(82.0), Value((-128.0)), Value(128.0)}), Value(function(w5766, "back", 3, {DIN3_39122, clk2_39110}, 0)), Value(function(w5768, "live", 4, {num22_39119, U2_39121, DIN3_39122, fuel2_39116, water5_39115, clamp50_39112, clk2_39110}, 0))}), made(SHAPE(1014), {Value(1.8), TX(2984), TX(4746), Value(1000.0), Value(function(w5770, "max", 0, {}, 2)), made(SHAPE(999), {Value(0.0), Value((-8.0)), Value(66.0), Value((-128.0)), Value(128.0)}), listed({Value((-122.0)), Value(8.0), Value(43.0)}), listed({Value(122.0), Value(8.0), Value(43.0)}), Value(function(w5771, "back", 3, {figured_39138, U2_39121, clk2_39110}, 0)), Value(function(w5773, "live", 4, {water5_39115, fuel2_39116, oilP2_39113, clk2_39110, clamp50_39112, SANS3_39123, SOFT7_39127, U2_39121}, 0))}), made(SHAPE(1015), {Value(1.5), TX(2984), TX(2795), Value(1000.0), Value(function(w5776, "max", 0, {}, 2)), made(SHAPE(999), {Value(0.0), Value((-2.0)), Value(86.0), Value((-140.0)), Value(140.0)}), Value(function(w5777, "back", 3, {LEAN4_39125}, 0)), Value(function(w5778, "live", 4, {water5_39115, fuel2_39116, clamp50_39112, LEAN4_39125, num22_39119, U2_39121}, 0))}), made(SHAPE(1015), {Value(1.7), TX(2984), TX(4742), Value(1000.0), Value(function(w5780, "max", 0, {}, 2)), made(SHAPE(999), {Value((-48.0)), Value(0.0), Value(82.0), Value((-140.0)), Value(130.0)}), Value(function(w5781, "back", 3, {clk2_39110, SANS3_39123, U2_39121}, 0)), Value(function(w5782, "live", 4, {SANS3_39123, clk2_39110, clamp50_39112}, 0))}), made(SHAPE(1016), {Value(1.68), TX(2984), TX(4746), Value(1000.0), Value(function(w5783, "max", 0, {}, 2)), made(SHAPE(999), {Value((-76.0)), Value((-12.0)), Value(64.0), Value((-134.0)), Value(134.0)}), listed({Value(78.0), Value((-12.0)), Value(62.0)}), listed({Value(0.0), Value(72.0), Value(196.0), Value(27.0)}), Value(function(w5784, "back", 3, {figured_39138, U2_39121}, 0)), Value(function(w5785, "live", 4, {fuel2_39116, clamp50_39112, water5_39115, clk2_39110, U2_39121}, 0))}), made(SHAPE(1011), {Value(1.9), TX(2984), TX(4746), Value(1000.0), Value(function(w5787, "max", 0, {}, 2)), made(SHAPE(999), {Value((-66.0)), Value(6.0), Value(54.0), Value((-128.0)), Value(126.0)}), listed({listed({Value((-139.0)), Value(30.0)}), listed({Value(139.0), Value(30.0)}), listed({Value((-17.0)), Value((-66.0))}), listed({Value(17.0), Value((-66.0))})}), Value(function(w5788, "back", 3, {figured_39138, U2_39121, clk2_39110}, 0)), Value(function(w5790, "live", 4, {oilT2_39114, volt2_39118, water5_39115, fuel2_39116, clk2_39110, clamp50_39112, SANS3_39123, U2_39121}, 0))}), made(SHAPE(1014), {Value(1.76), TX(2984), TX(4742), Value(1000.0), Value(function(w5792, "max", 0, {}, 2)), made(SHAPE(999), {Value(0.0), Value((-4.0)), Value(70.0), Value((-162.0)), Value(118.0)}), listed({Value((-120.0)), Value(14.0), Value(46.0)}), listed({Value(126.0), Value(10.0), Value(48.0)}), Value(function(w5793, "back", 3, {SANS3_39123, figured_39138, U2_39121, clk2_39110}, 0)), Value(function(w5794, "live", 4, {clk2_39110, clamp50_39112, fuel2_39116, SOFT7_39127, U2_39121}, 0))}), made(SHAPE(1011), {Value(1.94), TX(2984), TX(4746), Value(1000.0), Value(function(w5796, "max", 1, {}, 2)), made(SHAPE(999), {Value(58.0), Value(2.0), Value(55.0), Value((-132.0)), Value(118.0)}), listed({listed({Value((-146.0)), Value(6.0)}), listed({Value(146.0), Value(6.0)})}), Value(function(w5797, "back", 3, {figured_39138, U2_39121, clk2_39110}, 0)), Value(function(w5798, "live", 4, {water5_39115, fuel2_39116, oilP2_39113, volt2_39118, clk2_39110, clamp50_39112, press3_39117, SANS3_39123, SOFT7_39127, U2_39121}, 0))}), made(SHAPE(1017), {Value(1.82), TX(2984), TX(4742), Value(1000.0), Value(function(w5801, "max", 1, {}, 2)), made(SHAPE(999), {Value(76.0), Value(2.0), Value(82.0), Value((-180.0)), Value(90.0)}), listed({listed({Value((-44.0)), Value((-20.0)), TX(4758), TX(4759)}), listed({Value((-44.0)), Value(12.0), TX(4760), TX(4755)}), listed({Value((-44.0)), Value(44.0), TX(4761), TX(3546)})}), Value(function(w5802, "back", 3, {U2_39121, clk2_39110, SANS3_39123}, 0)), Value(function(w5804, "live", 4, {water5_39115, clamp50_39112, clk2_39110}, 0))}), made(SHAPE(1015), {Value(1.74), TX(2984), TX(4742), Value(1000.0), Value(function(w5806, "max", 0, {}, 2)), made(SHAPE(999), {Value((-66.0)), Value((-2.0)), Value(82.0), Value((-135.0)), Value(135.0)}), Value(function(w5807, "back", 3, {clk2_39110, SANS3_39123, U2_39121}, 0)), Value(function(w5809, "live", 4, {clk2_39110, clamp50_39112}, 0))}), made(SHAPE(1011), {Value(1.92), TX(2984), TX(4746), Value(100.0), Value(function(w5811, "max", 0, {}, 2)), made(SHAPE(999), {Value(58.0), Value(4.0), Value(55.0), Value((-125.0)), Value(125.0)}), listed({listed({Value((-146.0)), Value((-28.0)), TX(3546), TX(3748), TX(4762), Value(26.0)}), listed({Value((-146.0)), Value(40.0), TX(4755), TX(3748), TX(4763), Value(26.0)}), listed({Value(146.0), Value((-28.0)), TX(3546), TX(33), TX(4764), Value(26.0)}), listed({Value(146.0), Value(40.0), TX(4765), TX(33), TX(4313), Value(26.0)}), listed({Value(0.0), Value(64.0), TX(26), TX(1750), TX(2391), Value(19.0)})}), Value(function(w5812, "back", 3, {figured_39138, U2_39121, clk2_39110}, 0)), Value(function(w5814, "live", 4, {oilT2_39114, water5_39115, oilP2_39113, clamp50_39112, press3_39117, fuel2_39116, clk2_39110, SANS3_39123, SOFT7_39127, U2_39121}, 0))}), made(SHAPE(1011), {Value(1.98), TX(2984), TX(4746), Value(100.0), Value(function(w5817, "max", 1, {}, 2)), made(SHAPE(999), {Value(57.0), Value(14.0), Value(53.0), Value((-118.0)), Value(118.0)}), listed({listed({Value((-146.0)), Value((-34.0)), TX(4749), TX(4764), TX(4766), Value(25.0)}), listed({Value((-146.0)), Value(32.0), TX(3546), TX(3748), TX(4762), Value(25.0)}), listed({Value(0.0), Value((-48.0)), TX(26), TX(33), TX(4764), Value(20.0)}), listed({Value(146.0), Value((-34.0)), TX(4755), TX(3748), TX(4763), Value(25.0)}), listed({Value(146.0), Value(32.0), TX(4751), TX(1750), TX(2391), Value(25.0)})}), Value(function(w5818, "back", 3, {figured_39138, U2_39121, clk2_39110}, 0)), Value(function(w5820, "live", 4, {volt2_39118, oilT2_39114, oilP2_39113, water5_39115, fuel2_39116, clk2_39110, clamp50_39112, SANS3_39123, SOFT7_39127, U2_39121}, 0))}), made(SHAPE(1010), {Value(1.98), TX(2984), TX(4746), Value(function(w5823, "max", 0, {}, 2)), made(SHAPE(999), {Value(74.0), Value(8.0), Value(50.0), Value(90.0), Value(360.0)}), listed({listed({Value(0.0), Value((-22.0)), TX(2805), TX(1686)}), listed({Value((-25.6)), Value(51.0), TX(2390), TX(4767)}), listed({Value(0.0), Value(51.0), TX(17), TX(4313)}), listed({Value(25.6), Value(51.0), TX(4754), TX(4763)}), listed({Value(150.0), Value((-23.0)), TX(4768), TX(4764)}), listed({Value(150.0), Value(37.0), TX(4769), TX(4770)})}), Value(function(w5824, "back", 3, {clk2_39110, U2_39121}, 0)), Value(function(w5827, "live", 4, {clamp50_39112, volt2_39118, fuel2_39116, water5_39115, clk2_39110, SANS3_39123, U2_39121}, 0))}), made(SHAPE(1011), {Value(1.92), TX(2984), TX(4746), Value(1000.0), Value(function(w5829, "max", 1, {}, 2)), made(SHAPE(999), {Value((-58.0)), Value(6.0), Value(56.0), Value((-140.0)), Value(116.0)}), listed({listed({Value((-146.0)), Value((-26.0)), TX(3546), TX(33), TX(4764)}), listed({Value((-146.0)), Value(40.0), TX(4749), TX(4764), TX(4766)}), listed({Value(146.0), Value((-26.0)), TX(4752), TX(913), TX(1748)}), listed({Value(146.0), Value(40.0), TX(4751), TX(1750), TX(2391)})}), Value(function(w5830, "back", 3, {figured_39138, U2_39121, clk2_39110}, 0)), Value(function(w5831, "live", 4, {oilP2_39113, volt2_39118, water5_39115, fuel2_39116, clk2_39110, clamp50_39112, SANS3_39123, SOFT7_39127, U2_39121}, 0))}), made(SHAPE(1011), {Value(1.9), TX(2984), TX(4746), Value(1000.0), Value(function(w5834, "max", 1, {}, 2)), made(SHAPE(999), {Value(54.0), Value(12.0), Value(52.0), Value((-112.0)), Value(112.0)}), listed({listed({Value((-104.0)), Value(64.0), Value(1.0), TX(1750), TX(2391)}), listed({Value(104.0), Value(64.0), Value((-1.0)), TX(913), TX(1748)})}), Value(function(w5835, "back", 3, {figured_39138, U2_39121, clk2_39110}, 0)), Value(function(w5837, "live", 4, {fuel2_39116, water5_39115, clk2_39110, clamp50_39112, SANS3_39123, SOFT7_39127, U2_39121}, 0))}), made(SHAPE(1010), {Value(1.72), TX(2984), TX(4746), Value(function(w5840, "max", 1, {}, 2)), made(SHAPE(999), {Value((-60.0)), Value(8.0), Value(58.0), Value((-146.0)), Value(146.0)}), listed({listed({Value((-138.0)), Value(34.0), TX(1750), TX(2391)}), listed({Value(138.0), Value(34.0), TX(913), TX(1748)}), listed({Value(0.0), Value((-52.0)), TX(33), TX(4771)})}), Value(function(w5841, "back", 3, {figured_39138, U2_39121, clk2_39110}, 0)), Value(function(w5843, "live", 4, {fuel2_39116, water5_39115, oilP2_39113, clk2_39110, clamp50_39112, SANS3_39123, SOFT7_39127, U2_39121}, 0))}), made(SHAPE(1011), {Value(1.86), TX(2984), TX(4746), Value(100.0), Value(function(w5846, "max", 1, {}, 2)), made(SHAPE(999), {Value(56.0), Value((-6.0)), Value(56.0), Value((-126.0)), Value(126.0)}), listed({listed({Value((-136.0)), Value(50.0)}), listed({Value(136.0), Value(50.0)})}), Value(function(w5847, "back", 3, {figured_39138, U2_39121, clk2_39110}, 0)), Value(function(w5849, "live", 4, {water5_39115, fuel2_39116, clk2_39110, clamp50_39112, SANS3_39123, U2_39121}, 0))}), made(SHAPE(1018), {Value(1.72), TX(2984), TX(4746), Value(100.0), made(SHAPE(999), {Value(60.0), Value((-4.0)), Value(54.0), Value((-106.0)), Value(126.0)}), listed({listed({Value((-133.0)), Value((-40.0))}), listed({Value((-133.0)), Value(28.0)}), listed({Value(133.0), Value((-40.0))}), listed({Value(133.0), Value(28.0)})}), Value(function(w5852, "back", 3, {figured_39138, U2_39121, clk2_39110}, 0)), Value(function(w5854, "live", 4, {oilP2_39113, fuel2_39116, oilT2_39114, water5_39115, clk2_39110, clamp50_39112, SANS3_39123, SOFT7_39127, U2_39121}, 0))}), made(SHAPE(1011), {Value(1.9), TX(2984), TX(4743), Value(1000.0), Value(function(w5857, "max", 1, {}, 2)), made(SHAPE(999), {Value((-67.0)), Value(6.0), Value(58.0), Value((-139.0)), Value(113.0)}), listed({listed({Value((-180.0)), Value((-38.0)), Value(1.0), TX(4772), TX(4764), TX(2390)}), listed({Value((-180.0)), Value(37.0), Value(1.0), TX(4773), TX(4774), TX(4775)}), listed({Value(180.0), Value((-38.0)), Value((-1.0)), TX(4774), TX(33), TX(3546)}), listed({Value(180.0), Value(37.0), Value((-1.0)), TX(2391), TX(1750), TX(4751)})}), Value(function(w5858, "back", 3, {clk2_39110}, 0)), Value(function(w5860, "live", 4, {volt2_39118, water5_39115, oilP2_39113, fuel2_39116, clk2_39110, clamp50_39112, U2_39121, SOFT7_39127}, 0))}), made(SHAPE(1011), {Value(1.86), TX(2984), TX(4746), Value(1000.0), Value(function(w5863, "max", 1, {}, 2)), made(SHAPE(999), {Value(62.0), Value(14.0), Value(57.0), Value((-110.0)), Value(110.0)}), listed({listed({Value((-150.0)), Value(30.0), Value(1.0), TX(1750), TX(2391), TX(4751)}), listed({Value(150.0), Value(30.0), Value((-1.0)), TX(913), TX(1748), TX(4752)})}), Value(function(w5864, "back", 3, {clk2_39110, figured_39138, U2_39121}, 0)), Value(function(w5866, "live", 4, {fuel2_39116, water5_39115, clk2_39110, clamp50_39112, SANS3_39123, SOFT7_39127, U2_39121}, 0))}), made(SHAPE(1005), {Value(1.58), TX(2984), TX(4742), Value(1000.0), made(SHAPE(999), {Value(72.0), Value(8.0), Value(52.0), Value((-132.0)), Value(132.0)}), Value(function(w5869, "back", 3, {figured_39138, SOFT7_39127, U2_39121, Value(PI42_39134)}, 0)), Value(function(w5870, "live", 4, {clamp50_39112, fuel2_39116, W0_39133, SOFT7_39127, clk2_39110, U2_39121}, 0))})});
}
// back 2793
Value w5753(const Call& c) { (void)c; Value self = c.self;  const Value DIN3_39122 = c.fn->held_()[0]; const Value U2_39121 = c.fn->held_()[1]; const Value TAU83_39120 = c.fn->held_()[2]; const Value figured_39138 = c.fn->held_()[3]; const Value LEAN0_39129 = c.fn->held_()[4];  Value p_39518 = c[0]; Value S37_39519 = c[1]; Value D9_39520 = c[2]; 
Value x_39521 = get(p_39518, NM(0), SITE(54120)); Value W6_39522 = TX(5062);
(void)({ const Value t82869 = p_39518; ({ const Value t82870[] = {row({-150.0, 104.0, -150.0, -60.0, -128.0, -98.0, -30.0, -104.0, 30.0, -104.0, 128.0, -98.0, 150.0, -60.0, 150.0, 104.0}), listed({Value(10.0), Value(40.0), Value(40.0), Value(60.0), Value(60.0), Value(40.0), Value(40.0), Value(10.0)}), ({ const Value t82871 = p_39518; ({ const Value t82872[] = {Value(0.0), Value((-104.0)), Value(0.0), Value(104.0), TX(4954), TX(5063), TX(5064)}; invoke(t82871, NM(1031), SITE(54121), t82872, uint32_t(7)); }); }), TX(4804), Value(1.4)}; invoke(t82869, NM(242), SITE(54122), t82870, uint32_t(5)); }); });
for (Walk t82873(listed({Value((-70.0)), Value(70.0)})); t82873.next();) { Value X_39523 = t82873.now();
{
(void)({ const Value t82874 = p_39518; ({ const Value t82875[] = {X_39523, Value((-30.0)), Value(68.0), TX(4262)}; invoke(t82874, NM(207), SITE(54123), t82875, uint32_t(4)); }); });
(void)({ const Value t82876 = p_39518; ({ const Value t82877[] = {X_39523, Value((-30.0)), Value(66.6), Value(2.0), TX(5065)}; invoke(t82876, NM(306), SITE(54124), t82877, uint32_t(5)); }); });
(void)({ const Value t82878 = p_39518; ({ const Value t82879[] = {X_39523, Value((-30.0)), Value(63.0), TX(5066), TX(4787)}; invoke(t82878, NM(650), SITE(54125), t82879, uint32_t(5)); }); });
}
}
(void)({ const Value t82880 = p_39518; ({ const Value t82881[] = {S37_39519, Value(59.0), made(SHAPE(1020), {listed({Value(9.0), Value(9.0), Value(4.5)}), listed({Value(2.4), Value(2.0), Value(1.0)}), listed({W6_39522, W6_39522, TX(5067)}), TX(4790)})}; invoke(t82880, NM(2431), SITE(54126), t82881, uint32_t(3)); }); });
(void)({ const Value t82882 = p_39518; ({ const Value t82883[] = {S37_39519, get(S37_39519, NM(1067), SITE(54127)), get(S37_39519, NM(252), SITE(54128)), Value(47.5), Value(7.0), TX(5068)}; invoke(t82882, NM(869), SITE(54129), t82883, uint32_t(6)); }); });
(void)({ const Value t82884 = p_39518; ({ const Value t82885[] = {S37_39519, Value(42.6), Value(9.6), W6_39522, made(SHAPE(1021), {DIN3_39122, TX(4791)})}; invoke(t82884, NM(2432), SITE(54130), t82885, uint32_t(5)); }); });
(void)({ const Value t82886 = p_39518; ({ const Value t82887[] = {add(TX(5041), get(S37_39519, NM(2433), SITE(54131))), Value(70.0), Value((-48.0)), Value(6.6), TX(4793), made(SHAPE(1024), {Value(40.0)})}; invoke(t82886, NM(565), SITE(54132), t82887, uint32_t(6)); }); });
(void)f5700(p_39518, (-70.0), (-30.0), 59.0, f5694(D9_39520), undefined, figured_39138, LEAN0_39129, U2_39121);
(void)({ const Value t82888 = p_39518; ({ const Value t82889[] = {get(U2_39121, NM(86), SITE(54133)), Value((-70.0)), Value((-48.0)), Value(7.0), TX(4793)}; invoke(t82888, NM(565), SITE(54134), t82889, uint32_t(5)); }); });
(void)({ const Value t82890 = p_39518; ({ const Value t82891[] = {Value(70.0), Value(6.0), Value(17.5), TX(4959)}; invoke(t82890, NM(207), SITE(54135), t82891, uint32_t(4)); }); });
(void)({ const Value t82892 = p_39518; ({ const Value t82893[] = {Value(70.0), Value(6.0), Value(17.0), Value(0.9), TX(5069)}; invoke(t82892, NM(306), SITE(54136), t82893, uint32_t(5)); }); });
{ double i_39524 = 0.0;
for (; (i_39524 < 12.0); (i_39524 = (i_39524 + 1.0))) {
{
double a2_39525 = ((i_39524 * num(TAU83_39120)) / 12.0); double c2_39526 = std::cos(a2_39525); double t_39527 = std::sin(a2_39525);
(void)({ const Value t82895 = p_39518; ({ const Value t82896[] = {W6_39522, Value((truthy(Jmod(i_39524, 3.0)) ? 0.8 : 1.6)), Value((70.0 + (c2_39526 * 15.6))), Value((6.0 + (t_39527 * 15.6))), Value((70.0 + (c2_39526 * (truthy(Jmod(i_39524, 3.0)) ? 13.0 : 11.6)))), Value((6.0 + (t_39527 * (truthy(Jmod(i_39524, 3.0)) ? 13.0 : 11.6))))}; invoke(t82895, NM(195), SITE(54137), t82896, uint32_t(6)); }); });
}
} }
(void)({ const Value t82897 = p_39518; ({ const Value t82898[] = {Value((-146.0)), Value(48.0), Value(292.0), Value(52.0), Value(3.0), ({ const Value t82899 = p_39518; ({ const Value t82900[] = {Value(0.0), Value(48.0), Value(0.0), Value(100.0), TX(5070), TX(5071), TX(5072)}; invoke(t82899, NM(1031), SITE(54138), t82900, uint32_t(7)); }); }), TX(4787), Value(1.2)}; invoke(t82897, NM(204), SITE(54139), t82898, uint32_t(8)); }); });
(void)({ const Value t82901 = x_39521; invoke(t82901, NM(54), SITE(54140), nullptr, uint32_t(0)); });
(void)({ const Value t82902 = x_39521; invoke(t82902, NM(254), SITE(54141), nullptr, uint32_t(0)); });
{ double i_39528 = 0.0;
for (; (i_39528 < 24.0); (i_39528 = (i_39528 + 1.0))) {
(void)({ const Value t82904 = p_39518; ({ const Value t82905[] = {TX(5073), Value(0.8), Value((-146.0)), Value((49.0 + (i_39528 * 2.2))), Value(146.0), Value((49.0 + (i_39528 * 2.2)))}; invoke(t82904, NM(195), SITE(54142), t82905, uint32_t(6)); }); });
} }
{ double i_39529 = 0.0;
for (; (i_39529 < 134.0); (i_39529 = (i_39529 + 1.0))) {
(void)({ const Value t82907 = p_39518; ({ const Value t82908[] = {TX(5074), Value(0.7), Value(((-146.0) + (i_39529 * 2.2))), Value(48.0), Value(((-146.0) + (i_39529 * 2.2))), Value(100.0)}; invoke(t82907, NM(195), SITE(54143), t82908, uint32_t(6)); }); });
} }
(void)({ const Value t82909 = x_39521; invoke(t82909, NM(61), SITE(54144), nullptr, uint32_t(0)); });
for (Walk t82910(get(self, NM(1121), SITE(54145))); t82910.next();) { const Value t82911 = listOf(t82910.now()); Value X_39530 = element(t82911, 0.0); Value y_39531 = element(t82911, 1.0); Value n3_39532 = element(t82911, 2.0);
{
(void)({ const Value t82912 = p_39518; ({ const Value t82913[] = {X_39530, y_39531, Value(22.6), TX(4787)}; invoke(t82912, NM(207), SITE(54146), t82913, uint32_t(4)); }); });
(void)({ const Value t82914 = p_39518; ({ const Value t82915[] = {X_39530, y_39531, Value(21.4), Value((-62.0)), Value(62.0), made(SHAPE(1022), {Value(4.0), n3_39532, TX(4787), Value(1.6), W6_39522, Value(7.2), Value(0.5), (equal(n3_39532, TX(4755)) ? TX(4790) : null)})}; invoke(t82914, NM(1140), SITE(54147), t82915, uint32_t(6)); }); });
}
}
(void)({ const Value t82916 = p_39518; ({ const Value t82917[] = {Value(0.0), Value(72.0), Value(13.0), TX(5033)}; invoke(t82916, NM(207), SITE(54148), t82917, uint32_t(4)); }); });
(void)({ const Value t82918 = p_39518; ({ const Value t82919[] = {Value(0.0), Value(72.0), Value(11.6), Value(1.2), TX(5075)}; invoke(t82918, NM(306), SITE(54149), t82919, uint32_t(5)); }); });
(void)({ const Value t82920 = p_39518; ({ const Value t82921[] = {TX(5076), Value(4.0), Value(0.0), Value(72.0), Value(5.0), Value(94.0)}; invoke(t82920, NM(195), SITE(54150), t82921, uint32_t(6)); }); });
return undefined;
}
// max 3692
Value w5829(const Call& c) { (void)c;     Value r_40091 = c[0]; 
return Value((std::ceil(((num(r_40091) * 1.1) / 1000.0)) * 1000.0));
}
// live 3931
Value w5854(const Call& c) { (void)c; Value self = c.self;  const Value oilP2_39113 = c.fn->held_()[0]; const Value fuel2_39116 = c.fn->held_()[1]; const Value oilT2_39114 = c.fn->held_()[2]; const Value water5_39115 = c.fn->held_()[3]; const Value clk2_39110 = c.fn->held_()[4]; const Value clamp50_39112 = c.fn->held_()[5]; const Value SANS3_39123 = c.fn->held_()[6]; const Value SOFT7_39127 = c.fn->held_()[7]; const Value U2_39121 = c.fn->held_()[8];  Value p_40247 = c[0]; Value S37_40248 = c[1]; Value D9_40249 = c[2]; Value v_40250 = c[3]; 
Value t_40251 = get(v_40250, NM(93), SITE(55132)); Value O2_40252 = TX(4822); Value hub2_40253 = TX(4855);
(void)({ const Value t84632 = listed({({ const Value t84628[] = {t_40251}; call(oilP2_39113, undefined, t84628, uint32_t(1)); }), ({ const Value t84629[] = {t_40251, D9_40249}; call(fuel2_39116, undefined, t84629, uint32_t(2)); }), ({ const Value t84630[] = {t_40251}; call(oilT2_39114, undefined, t84630, uint32_t(1)); }), ({ const Value t84631[] = {t_40251}; call(water5_39115, undefined, t84631, uint32_t(1)); })}); ({ const Value t84633[] = {Value(function(w5855, "", 2, {p_40247, clk2_39110, clamp50_39112, O2_40252, hub2_40253, self}, 2))}; invoke(t84632, NM(12), SITE(55133), t84633, uint32_t(1)); }); });
(void)({ const Value t84639 = listed({listed({TX(5092), ({ const Value t84634 = get(v_40250, NM(171), SITE(55134)); !truthy(t84634) ? t84634 : Value(!truthy(get(t_40251, NM(2178), SITE(55135)))); })}), listed({TX(5092), ({ const Value t84637 = ({ const Value t84635 = get(v_40250, NM(171), SITE(55136)); !truthy(t84635) ? t84635 : get(t_40251, NM(2178), SITE(55137)); }); !truthy(t84637) ? t84637 : Value(less(({ const Value t84636 = get(t_40251, NM(2419), SITE(55138)); truthy(t84636) ? t84636 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(4818), ({ const Value t84638 = get(v_40250, NM(171), SITE(55139)); !truthy(t84638) ? t84638 : Value(!!truthy(get(t_40251, NM(2445), SITE(55140)))); })}), listed({TX(5092), Value(!!truthy(get(t_40251, NM(522), SITE(55141))))})}); ({ const Value t84640[] = {Value(function(w5856, "", 2, {p_40247}, 2))}; invoke(t84639, NM(12), SITE(55142), t84640, uint32_t(1)); }); });
(void)({ const Value t84641 = p_40247; ({ const Value t84642[] = {get(v_40250, NM(57), SITE(55143)), Value(0.0), Value(40.0), Value(15.0), ({ const Value t84643 = v_40250; ({ const Value t84644[] = {TX(5341), TX(5347)}; invoke(t84643, NM(196), SITE(55144), t84644, uint32_t(2)); }); }), ({ Obj* t84645 = object(2); copyInto(t84645, SANS3_39123); t84645->put(NM(2400), Value(14.0)); Value{t84645}; })}; invoke(t84641, NM(2430), SITE(55145), t84642, uint32_t(6)); }); });
(void)f5693(p_40247, get(v_40250, NM(867), SITE(55146)), Value((-58.0)), Value(20.0), 13.0, 3.0, undefined, undefined, SOFT7_39127);
for (Walk t84646(listed({listed({Value((-58.0)), ({ const Value t84648[] = {Value(((-128.0) + (256.0 * num(f5698(v_40250, (less(({ const Value t84649 = get(get(D9_40249, NM(898), SITE(55147)), NM(2165), SITE(55148)); truthy(t84649) ? t84649 : Value(0.0); }), Value(215.0), 1) ? f5694(D9_40249) : 220.0), clamp50_39112, U2_39121)))))}; call(clk2_39110, undefined, t84648, uint32_t(1)); })}), listed({Value(60.0), ({ const Value t84650 = p_40247; ({ const Value t84651[] = {S37_40248, get(v_40250, NM(28), SITE(55149))}; invoke(t84650, NM(1353), SITE(55150), t84651, uint32_t(2)); }); })})})); t84646.next();) { const Value t84647 = listOf(t84646.now()); Value x_40261 = element(t84647, 0.0); Value w_40262 = element(t84647, 1.0);
{
(void)({ const Value t84652 = p_40247; ({ const Value t84653[] = {x_40261, Value((-4.0)), w_40262, TX(4797), Value(46.0), Value(4.2), O2_40252, Value(0.0)}; invoke(t84652, NM(522), SITE(55151), t84653, uint32_t(8)); }); });
(void)({ const Value t84654 = p_40247; ({ const Value t84655[] = {x_40261, Value((-4.0)), Value(9.5), hub2_40253}; invoke(t84654, NM(207), SITE(55152), t84655, uint32_t(4)); }); });
(void)({ const Value t84656 = p_40247; ({ const Value t84657[] = {x_40261, Value((-4.0)), Value(9.5), Value(1.0), TX(4996)}; invoke(t84656, NM(306), SITE(55153), t84657, uint32_t(5)); }); });
}
}
return undefined;
}
// front 5886
Value w5984(const Call& c) { Globals& G = *now_; (void)c;     Value p_41061 = c[0]; Value S37_41062 = c[1]; 
Value R3_41063 = get(S37_41062, NM(1067), SITE(56453));
(void)({ const double t86726 = 0.9; set(get(p_41061, NM(0), SITE(56454)), NM(151), Value(t86726), SITE(56455)); t86726; });
(void)({ const Value t86727 = p_41061; ({ const Value t86728[] = {S37_41062, Value((num(R3_41063) * 0.54)), Value((num(R3_41063) * 0.86)), Value(81.6), Value(4.4), TX(5647)}; invoke(t86727, NM(869), SITE(56456), t86728, uint32_t(6)); }); });
(void)({ const Value t86729 = p_41061; ({ const Value t86730[] = {S37_41062, Value((num(R3_41063) * 0.86)), R3_41063, Value(81.6), Value(4.4), TX(5648)}; invoke(t86729, NM(869), SITE(56457), t86730, uint32_t(6)); }); });
Value a2_41064 = ({ const Value t86731 = p_41061; ({ const Value t86732[] = {S37_41062, R3_41063}; invoke(t86731, NM(1353), SITE(56458), t86732, uint32_t(2)); }); }); double c2_41065 = std::cos(num(a2_41064)); double s2_41066 = std::sin(num(a2_41064));
(void)({ const Value t86733 = p_41061; ({ const Value t86734[] = {TX(5649), Value(4.4), Value((c2_41065 * 64.0)), Value((s2_41066 * 64.0)), Value((c2_41065 * 84.0)), Value((s2_41066 * 84.0))}; invoke(t86733, NM(195), SITE(56459), t86734, uint32_t(6)); }); });
Value b_41067 = ({ const Value t86735[] = {Value((-149.0))}; call(G.clk_168, undefined, t86735, uint32_t(1)); }); double d_41068 = std::cos(num(b_41067)); double e_41069 = std::sin(num(b_41067));
(void)({ const Value t86736 = p_41061; ({ const Value t86737[] = {TX(5650), Value(2.6), Value((d_41068 * 78.0)), Value((e_41069 * 78.0)), Value((d_41068 * 92.0)), Value((e_41069 * 92.0))}; invoke(t86736, NM(195), SITE(56460), t86737, uint32_t(6)); }); });
(void)({ const double t86738 = 1.0; set(get(p_41061, NM(0), SITE(56461)), NM(151), Value(t86738), SITE(56462)); t86738; });
return undefined;
}
// pos 6724
Value w6073(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_41454 = c[0]; Value r_41455 = c[1]; 
return listed({({ const Value t87906 = self; ({ const Value t87907[] = {({ const Value t87908[] = {Value((num(r_41455) / num(get(S37_41454, NM(252), SITE(57223)))))}; call(G.clamp3_167, undefined, t87908, uint32_t(1)); })}; invoke(t87906, NM(76), SITE(57224), t87907, uint32_t(1)); }); }), Value((-10.0)), Value(0.0), Value((-1.0))});
}
// frac 7511
Value w6124(const Call& c) { (void)c;     Value x_41745 = c[0]; 
return Value((num(x_41745) - std::floor(num(x_41745))));
}
// save 8791
Value w6188(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
if (G.held2_290) {
(void)call(G.flush_301, undefined, nullptr, uint32_t(0));
}
(void)({ const Value t88993 = G.stack_286; ({ const Value t88994[] = {G.kx_284, G.ky_285}; invoke(t88993, NM(5), SITE(58071), t88994, uint32_t(2)); }); });
(void)({ const Value t88995 = get(G.P_274, NM(54), SITE(58072)); ({ const Value t88996[] = {self}; invoke(t88995, NM(272), SITE(58073), t88996, uint32_t(1)); }); });
return undefined;
}
// draw 10082
Value w6291(const Call& c) { Globals& G = *now_; (void)c;     Value P14_42567 = c[0]; Value r_42568 = c[1]; Value s2_42569 = c[2]; 
(void)({ const Value t90421 = P14_42567; ({ const Value t90422[] = {Value(9.0), Value((-2.0)), Value(38.0), Value(15.0), G.RED_350}; invoke(t90421, NM(204), SITE(59078), t90422, uint32_t(5)); }); });
(void)({ const Value t90423 = P14_42567; ({ const Value t90424[] = {listed({listed({Value(8.6), Value(12.7)}), listed({Value(10.0), Value(25.0)}), listed({Value(46.0), Value(25.0)}), listed({Value(48.0), Value(12.7)})}), ({ const Value t90425 = P14_42567; ({ const Value t90426[] = {G.SLATE2_355}; invoke(t90425, NM(209), SITE(59079), t90426, uint32_t(1)); }); })}; invoke(t90423, NM(203), SITE(59080), t90424, uint32_t(2)); }); });
{ double e_42570 = 0.0;
for (; (e_42570 < 3.0); (e_42570 = (e_42570 + 1.0))) {
{
double a2_42571 = (13.0 + (e_42570 * 11.0));
(void)({ const Value t90428 = P14_42567; ({ const Value t90429[] = {listed({listed({Value(a2_42571), Value((-2.0))}), listed({Value(a2_42571), Value(13.0)}), listed({Value((a2_42571 + 4.6)), Value(21.5)}), listed({Value((a2_42571 + 9.2)), Value(13.0)}), listed({Value((a2_42571 + 9.2)), Value((-2.0))})}), G.RED_350}; invoke(t90428, NM(203), SITE(59081), t90429, uint32_t(2)); }); });
(void)({ const Value t90430 = P14_42567; ({ const Value t90431[] = {listed({listed({listed({Value(a2_42571), Value(13.0)}), listed({Value((a2_42571 + 4.6)), Value(21.5)}), listed({Value((a2_42571 + 9.2)), Value(13.0)})})}), listed({Value(206.0), Value(190.0), Value(168.0)}), Value(Jmax(1.0, (0.3 * num(get(P14_42567, NM(191), SITE(59082))))))}; invoke(t90430, NM(205), SITE(59083), t90431, uint32_t(3)); }); });
(void)({ const Value t90432[] = {P14_42567, listed({listed({Value((a2_42571 + 2.4)), Value(3.0), Value(4.4), Value(11.0)})}), G.DARK_365}; call(G.gothic_364, undefined, t90432, uint32_t(3)); });
(void)({ const Value t90433[] = {P14_42567, Value((a2_42571 + 2.8)), Value(4.0), Value(2.0), Value(2.0), Value(1.6), Value(7.0), add(s2_42569, Value(e_42570)), Value(0.3)}; call(G.win_359, undefined, t90433, uint32_t(9)); });
}
} }
(void)({ const Value t90434 = P14_42567; ({ const Value t90435[] = {Value(0.0), Value((-2.0)), Value(10.0), Value(38.0), G.RED_350}; invoke(t90434, NM(204), SITE(59084), t90435, uint32_t(5)); }); });
for (Walk t90436(listed({Value(12.0), Value(24.0), Value(35.0)})); t90436.next();) { Value b_42572 = t90436.now();
(void)({ const Value t90437 = P14_42567; ({ const Value t90438[] = {listed({listed({listed({Value(0.0), b_42572}), listed({Value(10.0), b_42572})})}), listed({Value(206.0), Value(190.0), Value(168.0)}), Value(Jmax(1.0, (0.4 * num(get(P14_42567, NM(191), SITE(59085))))))}; invoke(t90437, NM(205), SITE(59086), t90438, uint32_t(3)); }); });
}
(void)({ const Value t90439[] = {P14_42567, listed({listed({Value(2.0), Value(25.4), Value(2.4), Value(8.0)}), listed({Value(5.6), Value(25.4), Value(2.4), Value(8.0)}), listed({Value(3.2), Value(0.0), Value(3.6), Value(5.4)})}), G.DARK_365}; call(G.gothic_364, undefined, t90439, uint32_t(3)); });
(void)({ const Value t90440[] = {P14_42567, Value(5.0), Value(19.0), Value(1.8)}; call(G.clock_361, undefined, t90440, uint32_t(4)); });
(void)({ const Value t90441 = P14_42567; ({ const Value t90442[] = {listed({listed({Value(0.6), Value(35.7)}), listed({Value(5.0), Value(63.0)}), listed({Value(9.4), Value(35.7)})}), ({ const Value t90443 = P14_42567; ({ const Value t90444[] = {G.COPPER_354}; invoke(t90443, NM(209), SITE(59087), t90444, uint32_t(1)); }); })}; invoke(t90441, NM(203), SITE(59088), t90442, uint32_t(2)); }); });
for (Walk t90445(listed({Value((-0.4)), Value(8.2)})); t90445.next();) { Value a2_42573 = t90445.now();
{
(void)({ const Value t90446 = P14_42567; ({ const Value t90447[] = {a2_42573, Value(33.0), Value(2.2), Value(5.0), G.RED_350}; invoke(t90446, NM(204), SITE(59089), t90447, uint32_t(5)); }); });
(void)({ const Value t90448[] = {P14_42567, a2_42573, Value(38.0), Value(2.2), Value(6.4), G.COPPER_354, Value(0.2)}; call(G.tri_358, undefined, t90448, uint32_t(7)); });
}
}
(void)({ const Value t90449[] = {P14_42567, Value(5.0), Value(63.0)}; call(G.cross_360, undefined, t90449, uint32_t(3)); });
return undefined;
}
// balloonup 12319
Value w6453(const Call& c) { Globals& G = *now_; (void)c;     Value K_43607 = c[0]; Value q2_43608 = c[1]; Value T4_43609 = c[2]; 
const Value t93357 = K_43607; needObject(t93357); Value c2_43610 = get(t93357, NM(99), SITE(61103)); const Value t93358 = T4_43609; needObject(t93358); Value x_43611 = get(t93358, NM(0), SITE(61104)); Value y_43612 = get(t93358, NM(33), SITE(61105)); Value m3_43613 = get(t93358, NM(191), SITE(61106)); double up6_43614 = (4.0 + (3.0 * std::sin(num(({ double t93359 = (num(get(K_43607, NM(94), SITE(61107))) * 0.05); add(Value(t93359), get(q2_43608, NM(78), SITE(61108))); }))))); double R3_43615 = (8.5 * num(m3_43613)); double Y_43616 = (num(y_43612) - ((up6_43614 + 17.0) * num(m3_43613)));
{ double e_43617 = 0.0;
for (; (e_43617 < 7.0); (e_43617 = (e_43617 + 1.0))) {
{
(void)({ const Value t93363 = ({ const Value t93361 = T4_43609; ({ const Value t93362[] = {(truthy(double(i32(e_43617) & i32(1.0))) ? listed({Value(224.0), Value(200.0), Value(96.0)}) : listed({Value(184.0), Value(58.0), Value(48.0)}))}; invoke(t93361, NM(134), SITE(61109), t93362, uint32_t(1)); }); }); set(c2_43610, NM(49), t93363, SITE(61110)); t93363; });
(void)({ const Value t93364 = c2_43610; invoke(t93364, NM(132), SITE(61111), nullptr, uint32_t(0)); });
(void)({ const Value t93365 = c2_43610; ({ const Value t93366[] = {x_43611, Value(Y_43616), Value((R3_43615 * (1.0 - (e_43617 / 7.0)))), Value((R3_43615 * 1.06)), Value(0.0), Value(0.0), Value(G.TAU10_407)}; invoke(t93365, NM(133), SITE(61112), t93366, uint32_t(7)); }); });
(void)({ const Value t93367 = c2_43610; invoke(t93367, NM(134), SITE(61113), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t93368 = get(T4_43609, NM(196), SITE(61114)); set(c2_43610, NM(131), t93368, SITE(61115)); t93368; });
(void)({ const double t93369 = 0.8; set(c2_43610, NM(135), Value(t93369), SITE(61116)); t93369; });
(void)({ const Value t93370 = c2_43610; invoke(t93370, NM(132), SITE(61117), nullptr, uint32_t(0)); });
(void)({ const Value t93371 = c2_43610; ({ const Value t93372[] = {x_43611, Value(Y_43616), Value(R3_43615), Value((R3_43615 * 1.06)), Value(0.0), Value(0.0), Value(G.TAU10_407)}; invoke(t93371, NM(133), SITE(61118), t93372, uint32_t(7)); }); });
(void)({ const Value t93373 = c2_43610; ({ const Value t93374[] = {Value((num(x_43611) - (R3_43615 * 0.5))), Value((Y_43616 + (R3_43615 * 0.94)))}; invoke(t93373, NM(139), SITE(61119), t93374, uint32_t(2)); }); });
(void)({ const Value t93375 = c2_43610; ({ const Value t93376[] = {Value((num(x_43611) - (0.8 * num(m3_43613)))), Value((num(y_43612) - ((up6_43614 + 1.4) * num(m3_43613))))}; invoke(t93375, NM(138), SITE(61120), t93376, uint32_t(2)); }); });
(void)({ const Value t93377 = c2_43610; ({ const Value t93378[] = {add(x_43611, Value((R3_43615 * 0.5))), Value((Y_43616 + (R3_43615 * 0.94)))}; invoke(t93377, NM(139), SITE(61121), t93378, uint32_t(2)); }); });
(void)({ const Value t93379 = c2_43610; ({ const Value t93380[] = {add(x_43611, Value((0.8 * num(m3_43613)))), Value((num(y_43612) - ((up6_43614 + 1.4) * num(m3_43613))))}; invoke(t93379, NM(138), SITE(61122), t93380, uint32_t(2)); }); });
(void)({ const Value t93381 = c2_43610; invoke(t93381, NM(136), SITE(61123), nullptr, uint32_t(0)); });
(void)({ const Value t93384 = ({ const Value t93382 = T4_43609; ({ const Value t93383[] = {listed({Value(120.0), Value(84.0), Value(52.0)})}; invoke(t93382, NM(134), SITE(61124), t93383, uint32_t(1)); }); }); set(c2_43610, NM(49), t93384, SITE(61125)); t93384; });
(void)({ const Value t93385 = c2_43610; ({ const Value t93386[] = {Value((num(x_43611) - (0.8 * num(m3_43613)))), Value((num(y_43612) - ((up6_43614 + 1.4) * num(m3_43613)))), Value((1.6 * num(m3_43613))), Value((1.3 * num(m3_43613)))}; invoke(t93385, NM(235), SITE(61126), t93386, uint32_t(4)); }); });
for (Walk t93387(listed({Value((-6.0)), Value(5.0), Value(7.0)})); t93387.next();) { Value e_43618 = t93387.now();
(void)({ const Value t93388 = K_43607; ({ const Value t93389[] = {add(get(q2_43608, NM(81), SITE(61127)), e_43618), get(q2_43608, NM(74), SITE(61128)), ({ Obj* t93390 = object(3); copyInto(t93390, ({ const Value t93391 = K_43607; ({ const Value t93392[] = {add(get(q2_43608, NM(78), SITE(61129)), e_43618)}; invoke(t93391, NM(323), SITE(61130), t93392, uint32_t(1)); }); })); t93390->put(NM(84), TX(940)); t93390->put(NM(85), Value((less(e_43618, Value(0.0), 0) ? 1.0 : (-1.0)))); Value{t93390}; })}; invoke(t93388, NM(96), SITE(61131), t93389, uint32_t(3)); }); });
}
return undefined;
}
// has2 14407
Value w6601(const Call& c) { (void)c;     Value K_44818 = c[0]; Value k_44819 = c[1]; 
return ({ const Value t96935 = element(({ Value t96933 = get(K_44818, NM(344), SITE(63364)); element(t96933, get(K_44818, NM(345), SITE(63365))); }), k_44819); truthy(t96935) ? t96935 : element(({ Value t96934 = get(K_44818, NM(344), SITE(63366)); element(t96934, get(K_44818, NM(347), SITE(63367))); }), k_44819); });
}
// has 14411
Value w6604(const Call& c) { (void)c;     Value R3_44833 = c[0]; 
return get(R3_44833, NM(2480), SITE(63393));
}
// function 18953
Value w6859(const Call& c) { (void)c;   const Value prep_45903 = c.fn->held_()[0]; const Value L2_45894 = c.fn->held_()[1]; const Value V3_45888 = c.fn->held_()[2]; const Value moto2_45885 = c.fn->held_()[3];  Value o2_45905 = c[0]; 
(void)({ const Value t99579[] = {o2_45905}; call(prep_45903, undefined, t99579, uint32_t(1)); });
(void)({ const Value t99580 = L2_45894; set(o2_45905, NM(119), t99580, SITE(65282)); t99580; });
(void)({ const double t99581 = 1200.0; set(o2_45905, NM(305), Value(t99581), SITE(65283)); t99581; });
(void)({ const double t99582 = 9.0; set(o2_45905, NM(454), Value(t99582), SITE(65284)); t99582; });
(void)({ const double t99583 = 9.0; set(o2_45905, NM(1010), Value(t99583), SITE(65285)); t99583; });
(void)({ const Value t99585 = ({ const Value t99584 = V3_45888; set(o2_45905, NM(565), t99584, SITE(65286)); t99584; }); set(o2_45905, NM(445), t99585, SITE(65287)); t99585; });
(void)({ const double t99586 = 7.5; set(o2_45905, NM(77), Value(t99586), SITE(65288)); t99586; });
(void)({ const bool t99587 = !truthy(moto2_45885); set(o2_45905, NM(2534), Value(t99587), SITE(65289)); t99587; });
(void)({ const double t99588 = 3.4; set(o2_45905, NM(2535), Value(t99588), SITE(65290)); t99588; });
(void)({ const double t99589 = 3.4; set(o2_45905, NM(569), Value(t99589), SITE(65291)); t99589; });
(void)({ const double t99590 = 0.4; set(o2_45905, NM(267), Value(t99590), SITE(65292)); t99590; });
(void)({ const double t99591 = Jmax(num(get(o2_45905, NM(38), SITE(65293))), 72.0); set(o2_45905, NM(38), Value(t99591), SITE(65294)); t99591; });
(void)({ const double t99592 = Jmax(num(get(o2_45905, NM(563), SITE(65295))), 190.0); set(o2_45905, NM(563), Value(t99592), SITE(65296)); t99592; });
return undefined;
}
// constructor 19550
Value w6923(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T4_46215 = c[0]; 
(void)({ const Value t100372 = T4_46215; set(self, NM(798), t100372, SITE(66167)); t100372; });
(void)({ const Value t100373 = Value(array()); set(self, NM(156), t100373, SITE(66168)); t100373; });
(void)({ const Value t100374 = listed({Value(0.0), Value(0.0)}); set(self, NM(2564), t100374, SITE(66169)); t100374; });
(void)({ const double t100375 = 0.0; set(self, NM(508), Value(t100375), SITE(66170)); t100375; });
return self;
}
// edge 19748
Value w6944(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_46324 = c[0]; Value side7_46325 = c[1]; 
Value T4_46326 = get(self, NM(798), SITE(66386)); Value h4_46327 = ({ const Value t100610[] = {o_46324}; call(G.halfOf_635, undefined, t100610, uint32_t(1)); });
double free4_46328 = 9.0;
{ double k_46330 = 0.0;
for (; (k_46330 < 5.0); (k_46330 = (k_46330 + 1.0))) {
(void)(free4_46328 = ({ double t100617 = free4_46328; Jmin(t100617, num((truthy(get(T4_46326, NM(253), SITE(66392))) ? ({ const Value t100612 = get(T4_46326, NM(253), SITE(66387)); ({ const Value t100613[] = {({ Value t100616 = get(o_46324, NM(81), SITE(66388)); add(t100616, Value((({ double t100615 = ({ double t100614 = k_46330; (t100614 * num(get(o_46324, NM(141), SITE(66389)))); }); (t100615 * num(get(o_46324, NM(85), SITE(66390)))); }) * 0.7))); }), side7_46325}; invoke(t100612, NM(1109), SITE(66391), t100613, uint32_t(2)); }); }) : Value(9.0)))); }));
} }
Value q2_46329 = ({ const Value t100618 = get(T4_46326, NM(32), SITE(66393)); ({ const Value t100619[] = {get(o_46324, NM(81), SITE(66394))}; invoke(t100618, NM(87), SITE(66395), t100619, uint32_t(1)); }); });
return (less(side7_46325, Value(0.0), 1) ? add(Value(({ Value t100621 = ({ const Value t100620[] = {q2_46329}; call(G.nearOf_42, undefined, t100620, uint32_t(1)); }); (num(t100621) - free4_46328); })), h4_46327) : Value((num(({ Value t100623 = ({ const Value t100622[] = {q2_46329}; call(G.farOf_43, undefined, t100622, uint32_t(1)); }); add(t100623, Value(free4_46328)); })) - num(h4_46327))));
}
// band 20012
Value w6973(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_46464 = c[0]; 
Value w_46465 = ({ const Value t100944 = self; ({ const Value t100945[] = {o_46464}; invoke(t100944, NM(875), SITE(66697), t100945, uint32_t(1)); }); });
return (truthy(({ const Value t100949 = w_46465; !truthy(t100949) ? t100949 : Value(less(element(w_46465, 0.0), Value(4.0), 0)); })) ? ({ Obj* t100946 = object(4); t100946->put(NM(524), get(self, NM(798), SITE(66698))); copyInto(t100946, ({ const Value t100947 = self; ({ const Value t100948[] = {element(w_46465, 0.0), element(w_46465, 1.0)}; invoke(t100947, NM(1175), SITE(66699), t100948, uint32_t(2)); }); })); t100946->put(NM(1145), element(w_46465, 0.0)); t100946->put(NM(1146), element(w_46465, 1.0)); Value{t100946}; }) : null);
}
// room 20498
Value w7011(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_46691 = c[0]; 
Value E2_46692 = get(self, NM(253), SITE(67537));
if (!truthy(E2_46692)) {
return Value((-9.0));
}
bool me_46693 = equal(o_46691, self); Value X_46694 = (me_46693 ? get(self, NM(81), SITE(67538)) : get(o_46691, NM(81), SITE(67539))); Value dir_46695 = (me_46693 ? Value(1.0) : get(o_46691, NM(85), SITE(67540))); double v_46696 = ((num(({ const Value t101737 = get(o_46691, NM(141), SITE(67541)); truthy(t101737) ? t101737 : Value(0.0); })) * num(dir_46695)) * 0.6);
double free4_46697 = 9.0;
{ double k_46699 = 0.0;
for (; (k_46699 < 4.0); (k_46699 = (k_46699 + 1.0))) {
(void)(free4_46697 = ({ double t101741 = free4_46697; Jmin(t101741, num(({ const Value t101739 = E2_46692; ({ const Value t101740[] = {add(X_46694, Value((k_46699 * v_46696))), dir_46695}; invoke(t101739, NM(1109), SITE(67542), t101740, uint32_t(2)); }); }))); }));
} }
Value q2_46698 = ({ const Value t101742 = get(self, NM(32), SITE(67543)); ({ const Value t101743[] = {X_46694}; invoke(t101742, NM(87), SITE(67544), t101743, uint32_t(1)); }); });
return Value(((-Jmax(0.0, ({ Value t101745 = ({ Value t101744 = add(Value(1.9), (less(dir_46695, Value(0.0), 1) ? get(q2_46698, NM(1127), SITE(67545)) : get(q2_46698, NM(305), SITE(67546)))); add(t101744, Value(free4_46697)); }); (num(t101745) - (equal(get(o_46691, NM(107), SITE(67548)), TX(1826)) ? 0.3 : (truthy(get(o_46691, NM(562), SITE(67547))) ? 1.27 : 0.95))); }))) / (me_46693 ? 2.4 : 3.7)));
}
// lanes 21138
Value w7031(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_46960 = c[0]; Value dt_46961 = c[1]; Value s2_46962 = c[2]; Value v_46963 = c[3]; const Value t102676 = c[4]; needObject(t102676); Value want_46964 = get(t102676, NM(2169), SITE(68764)); Value lead_46965 = get(t102676, NM(894), SITE(68765)); Value lv_46966 = get(t102676, NM(1084), SITE(68766)); Value odd3_46967 = get(t102676, NM(2500), SITE(68767)); Value idler_46968 = get(t102676, NM(2501), SITE(68768)); Value inLane2_46969 = get(t102676, NM(2605), SITE(68769)); Value hold4_46970 = get(t102676, NM(474), SITE(68770)); Value m3_46971 = get(t102676, NM(191), SITE(68771)); Value me_46972 = get(t102676, NM(815), SITE(68772)); Value q2_46973 = get(t102676, NM(524), SITE(68773)); Value N8_46974 = get(t102676, NM(296), SITE(68774)); 
if (truthy(get(o_46960, NM(2554), SITE(68775)))) {
{
if (({ Value t102677 = get(o_46960, NM(1900), SITE(68776)); !equal(t102677, ({ 0.0; undefined; })); })) {
return undefined;
}
Value S37_46977 = ({ const Value t102678 = self; ({ const Value t102679[] = {o_46960, Value((-num(get(q2_46973, NM(191), SITE(68777))))), G.F2_651}; invoke(t102678, NM(351), SITE(68778), t102679, uint32_t(3)); }); });
if ((less(get(S37_46977, NM(330), SITE(68779)), Value(45.0), 1) && less(get(S37_46977, NM(508), SITE(68780)), Value(4.0), 1))) {
{
(void)({ const double t102680 = 0.0; set(o_46960, NM(2554), Value(t102680), SITE(68781)); t102680; });
(void)({ const double t102681 = 0.0; set(o_46960, NM(493), Value(t102681), SITE(68782)); t102681; });
(void)({ const Value t102682 = ({ 0.0; undefined; }); set(o_46960, NM(2552), t102682, SITE(68783)); t102682; });
}
}
return undefined;
}
}
if ((less(get(o_46960, NM(85), SITE(68784)), Value(0.0), 0) && !truthy(m3_46971))) {
{
(void)({ const double t102683 = 0.0; set(o_46960, NM(493), Value(t102683), SITE(68785)); t102683; });
return undefined;
}
}
if (!equal(get(o_46960, NM(2566), SITE(68786)), N8_46974)) {
{
(void)({ const Value t102684 = N8_46974; set(o_46960, NM(2566), t102684, SITE(68787)); t102684; });
if (({ Value t102685 = get(o_46960, NM(493), SITE(68788)); less(t102685, Value((num(N8_46974) - 1.0)), 1); })) {
{
(void)({ const double t102686 = Jmax(0.0, (num(N8_46974) - 1.0)); set(o_46960, NM(493), Value(t102686), SITE(68789)); t102686; });
(void)({ const double t102687 = 0.0; set(o_46960, NM(2561), Value(t102687), SITE(68790)); t102687; });
}
}
}
}
if (truthy(get(o_46960, NM(478), SITE(68791)))) {
{
if (((({ Value t102688 = get(o_46960, NM(493), SITE(68792)); less(t102688, get(o_46960, NM(1276), SITE(68793)), 1); }) && ({ Value t102694 = get(({ const Value t102689 = self; ({ const Value t102690[] = {o_46960, ({ const Value t102691 = self; ({ const Value t102692[] = {o_46960, Value((num(get(o_46960, NM(493), SITE(68794))) - 1.0)), q2_46973}; invoke(t102691, NM(420), SITE(68795), t102692, uint32_t(3)); }); }), G.F2_651}; invoke(t102689, NM(351), SITE(68796), t102690, uint32_t(3)); }); }), NM(330), SITE(68797)); less(t102694, Value((4.0 + (Jpow(Jmax(0.0, ({ Value t102693 = get(o_46960, NM(141), SITE(68798)); (num(t102693) - num(get(G.F2_651, NM(2595), SITE(68799)))); })), 2.0) / 5.0))), 1); })) && ({ Value t102696 = get(G.F2_651, NM(508), SITE(68800)); less(t102696, Value((3.0 + (Jpow(Jmax(0.0, ({ Value t102695 = get(G.F2_651, NM(2594), SITE(68801)); (num(t102695) - num(get(o_46960, NM(141), SITE(68802)))); })), 2.0) / 5.0))), 1); }))) {
{
({ const Value t102697 = o_46960; const Value t102699 = get(t102697, NM(493), SITE(68803)); const double t102700 = (num(t102699) - 1.0); set(t102697, NM(493), Value(t102700), SITE(68804)); t102700; });
(void)({ const double t102701 = 0.0; set(o_46960, NM(2561), Value(t102701), SITE(68805)); t102701; });
}
}
if (({ Value t102702 = get(o_46960, NM(493), SITE(68806)); less(t102702, get(o_46960, NM(1276), SITE(68807)), 3); })) {
return undefined;
}
}
}
if (({ Value t102703 = get(o_46960, NM(2546), SITE(68808)); !equal(t102703, ({ 0.0; undefined; })); })) {
return undefined;
}
double dv2_46975 = (num(get(o_46960, NM(141), SITE(68809))) - num(lv_46966)); bool ours3_46976 = less(get(o_46960, NM(85), SITE(68810)), Value(0.0), 1);
if (truthy(({ const Value t102711 = ({ const Value t102709 = ({ const Value t102708 = ({ const bool t102704 = !ours3_46976; !t102704 ? Value(t102704) : m3_46971; }); !truthy(t102708) ? t102708 : Value(({ Value t102707 = ({ const Value t102705 = self; ({ const Value t102706[] = {get(self, NM(892), SITE(68811))}; invoke(t102705, NM(454), SITE(68812), t102706, uint32_t(1)); }); }); less(t102707, Value((num(get(q2_46973, NM(86), SITE(68813))) - 0.6)), 1); })); }); !truthy(t102709) ? t102709 : Value(less(get(o_46960, NM(81), SITE(68814)), s2_46962, 1)); }); !truthy(t102711) ? t102711 : Value(({ double t102710 = (num(get(o_46960, NM(81), SITE(68815))) - num(s2_46962)); (t102710 < (60.0 + (num(add(get(o_46960, NM(141), SITE(68816)), Value(Jmax(0.0, num(v_46963))))) * 6.0))); })); }))) {
return undefined;
}
if (((({ Value t102712 = get(o_46960, NM(493), SITE(68817)); less(t102712, Value((num(N8_46974) - 1.0)), 0); }) && (equal(get(o_46960, NM(493), SITE(68818)), Value(0.0)) || ((equal(get(o_46960, NM(493), SITE(68819)), Value(1.0)) && !truthy(get(o_46960, NM(562), SITE(68820)))) && less(get(o_46960, NM(2561), SITE(68821)), Value(2.0), 1)))) || (!truthy(m3_46971) && equal(get(o_46960, NM(493), SITE(68822)), Value(0.0))))) {
{
Value L2_46978 = add(get(o_46960, NM(493), SITE(68823)), Value(1.0));
if (truthy(({ const Value t102715 = lengthOf(get(self, NM(2545), SITE(68824)), SITE(68825)); !truthy(t102715) ? t102715 : ({ const Value t102713 = get(self, NM(2545), SITE(68826)); ({ const Value t102714[] = {Value(function(w7032, "", 1, {m3_46971, o_46960}, 2))}; invoke(t102713, NM(8), SITE(68827), t102714, uint32_t(1)); }); }); }))) {
return undefined;
}
if (truthy(({ const Value t102722 = ({ const Value t102721 = ({ const bool t102720 = (!truthy(({ const bool t102716 = less(want_46964, add(lv_46966, Value(1.5)), 1); t102716 ? Value(t102716) : odd3_46967; })) || less(lead_46965, Value(((24.0 + (({ Value t102717 = get(o_46960, NM(141), SITE(68828)); (num(t102717) * num(get(o_46960, NM(267), SITE(68829)))); }) * 1.35)) + (Jmax(0.0, dv2_46975) * 7.0))), 1)); t102720 ? Value(t102720) : ({ const Value t102719 = ({ const Value t102718 = hold4_46970; !truthy(t102718) ? t102718 : Value(!truthy(odd3_46967)); }); !truthy(t102719) ? t102719 : Value(!truthy(get(o_46960, NM(2534), SITE(68830)))); }); }); truthy(t102721) ? t102721 : Value(less(get(o_46960, NM(2561), SITE(68831)), Value(1.5), 0)); }); truthy(t102722) ? t102722 : Value((less(get(o_46960, NM(2513), SITE(68832)), Value(0.0), 1) && !truthy(odd3_46967))); }))) {
{
if (less(L2_46978, Value(1.0), 1)) {
(void)({ const Value t102723 = self; ({ const Value t102724[] = {o_46960, dt_46961, s2_46962, v_46963, made(SHAPE(1227), {want_46964, odd3_46967, idler_46968, inLane2_46969, m3_46971, me_46972, q2_46973})}; invoke(t102723, NM(730), SITE(68833), t102724, uint32_t(5)); }); });
}
return undefined;
}
}
Value B8_46979 = ({ const Value t102725 = self; ({ const Value t102726[] = {o_46960, (truthy(m3_46971) ? ({ const Value t102727 = self; ({ const Value t102728[] = {o_46960, L2_46978, q2_46973}; invoke(t102727, NM(420), SITE(68834), t102728, uint32_t(3)); }); }) : Value(1.0)), G.F2_651}; invoke(t102725, NM(351), SITE(68835), t102726, uint32_t(3)); }); }); double dl_46980 = Jmax(1.5, (num(want_46964) - num(lv_46966))); double td_46981 = ((num(add(add(Value(Jmin(num(lead_46965), 60.0)), get(o_46960, NM(11), SITE(68836))), Value(25.0))) / dl_46980) + 3.0);
if (truthy(({ const Value t102730 = ({ const bool t102729 = ours3_46976; !t102729 ? Value(t102729) : inLane2_46969; }); !truthy(t102730) ? t102730 : Value(!truthy(odd3_46967)); }))) {
{
double ds_46983 = ({ double t102731 = ((num(get(o_46960, NM(81), SITE(68837))) - num(s2_46962)) - num(me_46972)); (t102731 - (num(get(o_46960, NM(11), SITE(68838))) / 2.0)); });
if ((((ds_46983 > (-2.0)) && less(v_46963, add(get(o_46960, NM(141), SITE(68839)), Value(0.5)), 1)) && ((ds_46983 / (num(v_46963) - num(get(o_46960, NM(141), SITE(68840))))) < (td_46981 + 2.5)))) {
return undefined;
}
}
}
if (truthy(m3_46971)) {
{
if (truthy(({ const bool t102736 = ((!ours3_46976 && less(get(q2_46973, NM(86), SITE(68841)), Value(2.0), 0)) && less(({ const Value t102732 = self; ({ const Value t102733[] = {o_46960, L2_46978, q2_46973}; invoke(t102732, NM(420), SITE(68842), t102733, uint32_t(3)); }); }), Value((-1.5)), 1)); !t102736 ? Value(t102736) : ({ const Value t102734 = get(self, NM(156), SITE(68843)); ({ const Value t102735[] = {Value(function(w7033, "", 1, {o_46960}, 2))}; invoke(t102734, NM(8), SITE(68844), t102735, uint32_t(1)); }); }); }))) {
return undefined;
}
if (((({ Value t102739 = get(B8_46979, NM(330), SITE(68845)); less(t102739, Value(({ double t102738 = (6.0 + (0.3 * num(get(o_46960, NM(141), SITE(68846))))); (t102738 + (Jmax(0.0, ({ Value t102737 = get(o_46960, NM(141), SITE(68847)); (num(t102737) - num(get(B8_46979, NM(2595), SITE(68848)))); })) * 5.0)); })), 0); }) || (({ Value t102740 = get(B8_46979, NM(2595), SITE(68849)); less(t102740, add(lv_46966, Value(0.8)), 0); }) && ({ Value t102741 = get(B8_46979, NM(330), SITE(68850)); less(t102741, add(lead_46965, Value(60.0)), 0); }))) || ({ Value t102747 = get(B8_46979, NM(508), SITE(68851)); less(t102747, Value(({ double t102746 = (5.0 + (0.25 * num(get(o_46960, NM(141), SITE(68852))))); (t102746 + (({ Value t102745 = get(B8_46979, NM(2594), SITE(68857)); less(t102745, get(o_46960, NM(141), SITE(68858)), 1); }) ? ({ double t102744 = (({ Value t102742 = get(B8_46979, NM(2594), SITE(68853)); (num(t102742) - num(get(o_46960, NM(141), SITE(68854)))); }) * 1.4); (t102744 + (Jpow(({ Value t102743 = get(B8_46979, NM(2594), SITE(68855)); (num(t102743) - num(get(o_46960, NM(141), SITE(68856)))); }), 2.0) / 3.6)); }) : 0.0)); })), 0); }))) {
{
if (less(L2_46978, Value(1.0), 1)) {
(void)({ const Value t102748 = self; ({ const Value t102749[] = {o_46960, dt_46961, s2_46962, v_46963, made(SHAPE(1227), {want_46964, odd3_46967, idler_46968, inLane2_46969, m3_46971, me_46972, q2_46973})}; invoke(t102748, NM(730), SITE(68859), t102749, uint32_t(5)); }); });
}
return undefined;
}
}
}
} else {
{
if (truthy(({ const bool t102751 = (!ours3_46976 || less(get(self, NM(892), SITE(68860)), Value(0.3), 1)); t102751 ? Value(t102751) : ({ const Value t102750 = get(get(self, NM(499), SITE(68861)), NM(2530), SITE(68862)); !truthy(t102750) ? t102750 : Value(!truthy(get(o_46960, NM(2534), SITE(68863)))); }); }))) {
return undefined;
}
double need3_46985 = (truthy(odd3_46967) ? (60.0 + (num(add(get(o_46960, NM(141), SITE(68864)), Value(25.0))) * 4.0)) : (truthy(get(o_46960, NM(2534), SITE(68866))) ? 90.0 : ((num(add(add(get(o_46960, NM(141), SITE(68865)), Value(dl_46980)), Value(25.0))) * Jmin(12.0, td_46981)) + 40.0)));
for (Walk t102752(get(self, NM(156), SITE(68867))); t102752.next();) { Value q3_46987 = t102752.now();
if (((!equal(q3_46987, o_46960) && !truthy(get(q3_46987, NM(497), SITE(68868)))) && (less(get(q3_46987, NM(85), SITE(68878)), Value(0.0), 0) ? (({ Value t102753 = get(q3_46987, NM(81), SITE(68869)); less(t102753, Value((num(get(o_46960, NM(81), SITE(68870))) - 8.0)), 1); }) && (({ Value t102754 = get(q3_46987, NM(81), SITE(68871)); (num(t102754) - num(get(o_46960, NM(81), SITE(68872)))); }) < need3_46985)) : ((less(get(q3_46987, NM(6), SITE(68873)), Value(0.3), 1) && (std::fabs(({ Value t102755 = get(q3_46987, NM(81), SITE(68874)); (num(t102755) - num(get(o_46960, NM(81), SITE(68875)))); })) < 40.0)) && !truthy(({ const Value t102756 = get(o_46960, NM(2534), SITE(68876)); !truthy(t102756) ? t102756 : get(q3_46987, NM(2534), SITE(68877)); })))))) {
return undefined;
}
}
if (((!truthy(odd3_46967) && less(get(o_46960, NM(81), SITE(68879)), s2_46962, 0)) && ((num(s2_46962) - num(get(o_46960, NM(81), SITE(68880)))) > (60.0 + (dv2_46975 * 9.0))))) {
return undefined;
}
Value c2_46986 = ({ const Value t102757 = get(self, NM(1204), SITE(68881)); ({ const Value t102758[] = {add(get(o_46960, NM(81), SITE(68882)), Value(120.0))}; invoke(t102757, NM(6), SITE(68883), t102758, uint32_t(1)); }); });
if (truthy(({ const bool t102763 = (!truthy(odd3_46967) && !truthy(get(o_46960, NM(2534), SITE(68884)))); !t102763 ? Value(t102763) : ({ const Value t102762 = ({ const Value t102761 = ({ const Value t102760 = ({ const bool t102759 = less(get(c2_46986, NM(456), SITE(68885)), Value((1.0 / 350.0)), 1); t102759 ? Value(t102759) : get(c2_46986, NM(376), SITE(68886)); }); truthy(t102760) ? t102760 : get(c2_46986, NM(427), SITE(68887)); }); truthy(t102761) ? t102761 : get(c2_46986, NM(66), SITE(68888)); }); truthy(t102762) ? t102762 : Value(less(get(c2_46986, NM(2515), SITE(68889)), Value(1.0), 1)); }); }))) {
return undefined;
}
}
}
(void)({ const Value t102764 = L2_46978; set(o_46960, NM(493), t102764, SITE(68890)); t102764; });
(void)({ const double t102765 = 0.0; set(o_46960, NM(2561), Value(t102765), SITE(68891)); t102765; });
(void)({ const double t102771 = (truthy(({ const Value t102770 = ({ const Value t102768 = ({ const Value t102767 = m3_46971; !truthy(t102767) ? t102767 : Value(!truthy(get(o_46960, NM(562), SITE(68893)))); }); !truthy(t102768) ? t102768 : Value(!truthy(get(o_46960, NM(499), SITE(68894)))); }); !truthy(t102770) ? t102770 : Value(less(({ const Value t102769 = self; invoke(t102769, NM(1274), SITE(68895), nullptr, uint32_t(0)); }), Value(0.12), 0)); })) ? (12.0 + (30.0 * num(({ const Value t102766 = self; invoke(t102766, NM(1274), SITE(68892), nullptr, uint32_t(0)); })))) : 0.0); set(o_46960, NM(2514), Value(t102771), SITE(68896)); t102771; });
}
} else {
if (truthy(get(o_46960, NM(493), SITE(68897)))) {
(void)({ const Value t102772 = self; ({ const Value t102773[] = {o_46960, dt_46961, s2_46962, v_46963, made(SHAPE(1227), {want_46964, odd3_46967, idler_46968, inLane2_46969, m3_46971, me_46972, q2_46973})}; invoke(t102772, NM(730), SITE(68898), t102773, uint32_t(5)); }); });
}
}
return undefined;
}
// cuffed 21761
Value w7110(const Call& c) { Globals& G = *now_; (void)c;     Value t_47149 = c[0]; 
return made(SHAPE(1253), {listed({Value((-0.17)), Value((-0.4))}), listed({Value((-0.16)), Value((-0.42))}), Value(1.0), Value(0.1), Value((0.35 + (0.04 * num(({ const Value t103093[] = {t_47149}; call(G.sin2_668, undefined, t103093, uint32_t(1)); })))))});
}
// over 21837
Value w7161(const Call& c) { Globals& G = *now_; (void)c;     Value t_47203 = c[0]; 
return made(SHAPE(1231), {Value((-0.06)), listed({Value((0.2 + (0.05 * num(({ const Value t103181[] = {Value((num(t_47203) * 6.0))}; call(G.sin2_668, undefined, t103181, uint32_t(1)); }))))), Value(0.46)}), listed({Value(0.06), Value(0.48)}), Value((-0.42))});
}
// sunbathe 21854
Value w7172(const Call& c) { (void)c;     Value t_47216 = c[0]; 
return made(SHAPE(1270), {Value(0.3), Value((-0.7)), Value((-0.1)), listed({Value(0.1), Value(0.22)}), listed({Value((-0.16)), Value(0.16)}), listed({listed({Value(0.9), Value(0.16)}), listed({Value(0.84), Value(0.18)})}), Value((-0.2))});
}
// reach 25366
Value w7226(const Call& c) { (void)c;     Value q2_47459 = c[0]; 
Value x_47460 = Value(0.0); Value y_47461 = Value(0.0); double low9_47462 = 9.0;
double s2_47463 = std::sin((-num(get(q2_47459, NM(727), SITE(69292))))); double k_47464 = std::cos(num(get(q2_47459, NM(727), SITE(69293))));
for (Walk t103604(({ const Value t103606 = get(q2_47459, NM(155), SITE(69294)); ({ const Value t103607[] = {regex(TX(6194), "g")}; invoke(t103606, NM(2138), SITE(69295), t103607, uint32_t(1)); }); })); t103604.next();) { const Value t103605 = listOf(t103604.now()); Value t_47467 = element(t103605, 1.0); Value n3_47468 = element(t103605, 2.0);
{
Value v_47469 = ({ const Value t103611 = ({ const Value t103610 = ({ const Value t103608 = n3_47468; ({ const Value t103609[] = {regex(TX(6193), "g")}; invoke(t103608, NM(1014), SITE(69296), t103609, uint32_t(1)); }); }); truthy(t103610) ? t103610 : Value(array()); }); ({ const Value t103612[] = {global(NM(1012), SITE(69297))}; invoke(t103611, NM(41), SITE(69298), t103612, uint32_t(1)); }); });
if (equal(t_47467, TX(1748))) {
(void)(x_47460 = element(v_47469, 0.0));
} else {
if (equal(t_47467, TX(2390))) {
(void)(y_47461 = element(v_47469, 0.0));
} else {
{
(void)(x_47460 = element(v_47469, (num(lengthOf(v_47469, SITE(69299))) - 2.0)));
(void)(y_47461 = element(v_47469, (num(lengthOf(v_47469, SITE(69300))) - 1.0)));
}
}
}
(void)(low9_47462 = ({ double t103614 = low9_47462; Jmin(t103614, ({ double t103613 = (num(x_47460) * s2_47463); (t103613 + (num(y_47461) * k_47464)); })); }));
}
}
double need3_47465 = Jmax(0.0, (num(({ double t103615 = low9_47462; add(Value(t103615), element(get(q2_47459, NM(571), SITE(69301)), 1.0)); })) - 0.05)); double dip2_47466 = Jmin((0.07 * num(get(q2_47459, NM(401), SITE(69302)))), need3_47465);
(void)({ const double t103616 = Jmin(0.45, ((need3_47465 - dip2_47466) / Jmax(0.1, (-low9_47462)))); set(q2_47459, NM(123), Value(t103616), SITE(69303)); t103616; });
return Value(dip2_47466);
}
// veil 25393
Value w7228(const Call& c) { (void)c;     Value c2_47475 = c[0]; Value q2_47476 = c[1]; 
if (!truthy(get(q2_47476, NM(805), SITE(69308)))) {
{
Value H5_47477 = get(q2_47476, NM(401), SITE(69309)); Value g_47478 = ({ const Value t103629 = ({ const Value t103627 = c2_47475; ({ const Value t103628[] = {Value(0.0), Value(0.0), Value(0.0), H5_47477}; invoke(t103627, NM(225), SITE(69310), t103628, uint32_t(4)); }); }); set(q2_47476, NM(805), t103629, SITE(69311)); t103629; });
(void)({ const Value t103630 = g_47478; ({ const Value t103631[] = {Value(0.0), TX(6195)}; invoke(t103630, NM(226), SITE(69312), t103631, uint32_t(2)); }); });
(void)({ const Value t103632 = g_47478; ({ const Value t103633[] = {Value(0.42), TX(6196)}; invoke(t103632, NM(226), SITE(69313), t103633, uint32_t(2)); }); });
(void)({ const Value t103634 = g_47478; ({ const Value t103635[] = {Value(0.62), TX(6197)}; invoke(t103634, NM(226), SITE(69314), t103635, uint32_t(2)); }); });
(void)({ const Value t103636 = g_47478; ({ const Value t103637[] = {Value(1.0), TX(6198)}; invoke(t103636, NM(226), SITE(69315), t103637, uint32_t(2)); }); });
}
}
return get(q2_47476, NM(805), SITE(69316));
}
// own2 25616
Value w7230(const Call& c) { (void)c;     Value o_47488 = c[0]; 
Value q2_47489 = glue({({ const Value t103659 = get(o_47488, NM(1), SITE(69332)); !t103659.none() ? t103659 : TX(26); }), get(o_47488, NM(102), SITE(69333)), get(o_47488, NM(103), SITE(69334)), get(o_47488, NM(105), SITE(69335))});
double h4_47490 = 7.0;
{ double i_47491 = 0.0;
for (; ({ double t103661 = i_47491; less(Value(t103661), lengthOf(q2_47489, SITE(69336)), 0); }); (i_47491 = (i_47491 + 1.0))) {
(void)(h4_47490 = double(i32(num(({ double t103664 = (h4_47490 * 31.0); add(Value(t103664), ({ const Value t103662 = q2_47489; ({ const Value t103663[] = {Value(i_47491)}; invoke(t103662, NM(122), SITE(69337), t103663, uint32_t(1)); }); })); }))) | i32(0.0)));
} }
return Value(Jmod(double(u32(h4_47490) >> (u32(0.0) & 31)), 997.0));
}
// grow3 25772
Value f7247(Value v2_47562, double r_47563, bool on13_47564) { 
return ({ const Value t103782 = v2_47562; ({ const Value t103783[] = {Value(function(w7248, "", 2, {Value(r_47563), v2_47562, Value(on13_47564)}, 2))}; invoke(t103782, NM(41), SITE(69441), t103783, uint32_t(1)); }); });
}
// leads 25843
Value w7259(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_47635 = c[0]; 
return ({ const Value t103935 = ({ const Value t103933 = G.TRACKS_803; ({ const Value t103934[] = {name_47635}; invoke(t103933, NM(10), SITE(69549), t103934, uint32_t(1)); }); }); !truthy(t103935) ? t103935 : Value(!(equal(name_47635, TX(6201)) && !equal(get(get(get(self, NM(32), SITE(69550)), NM(62), SITE(69551)), NM(1), SITE(69552)), TX(57)))); });
}
// function 26208
Value w7311(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value G14_47794 = c.fn->held_()[0];  Value x_47798 = c[0]; 
return Value((((less(x_47798, Value((num(element(G14_47794, 0.0)) - 0.3)), 0) || less(x_47798, add(element(G14_47794, 1.0), Value(0.3)), 1)) && less(x_47798, add(get(get(self, NM(2072), SITE(69791)), NM(100), SITE(69792)), Value(0.2)), 1)) && less(x_47798, Value((num(get(get(self, NM(2072), SITE(69793)), NM(169), SITE(69794))) - 0.2)), 0)));
}
// function 27113
Value w7370(const Call& c) { (void)c;     Value q2_47977 = c[0]; 
return Value(equal(Value(kindOf(element(q2_47977, 0.0))), TX(86)));
}
// function 30511
Value w7466(const Call& c) { (void)c;     Value a2_48323 = c[0]; 
(void)({ const double t106450 = 0.0; set(a2_48323, NM(433), Value(t106450), SITE(71656)); t106450; });
(void)({ const Value t106451 = TX(48); set(a2_48323, NM(84), t106451, SITE(71657)); t106451; });
return undefined;
}
// roll4 32223
static Sleeper g7504(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value a2_48434 = c.fn->held_()[0]; const Value b_48435 = c.fn->held_()[1]; const Value S37_48432 = c.fn->held_()[2]; Value x_48437 = c[0]; Value end_48438 = c[1]; 
(void)({ const Value t107147 = TX(1712); set(a2_48434, NM(433), t107147, SITE(72174)); t107147; });
(void)({ const Value t107148 = TX(1712); set(a2_48434, NM(84), t107148, SITE(72175)); t107148; });
double dir_48439 = (less(x_48437, get(a2_48434, NM(0), SITE(72176)), 0) ? (-1.0) : 1.0);
(void)({ const double t107150 = ({ const double t107149 = dir_48439; set(b_48435, NM(85), Value(t107149), SITE(72177)); t107149; }); set(a2_48434, NM(85), Value(t107150), SITE(72178)); t107150; });
while ((((num(x_48437) - num(get(a2_48434, NM(0), SITE(72179)))) * dir_48439) > 0.0)) {
{
Value dt_48440 = (co_await Rest{undefined});
if (truthy(({ const Value t107151 = get(S37_48432, NM(839), SITE(72180)); ({ const Value t107152[] = {add(get(a2_48434, NM(0), SITE(72181)), Value((dir_48439 * 1.2))), get(a2_48434, NM(74), SITE(72182)), get(a2_48434, NM(0), SITE(72183)), get(a2_48434, NM(74), SITE(72184))}; invoke(t107151, NM(909), SITE(72185), t107152, uint32_t(4)); }); }))) {
continue;
}
(void)({ const Value t107153 = a2_48434; const Value t107155 = get(t107153, NM(0), SITE(72186)); const Value t107156 = add(t107155, Value(((dir_48439 * 3.4) * num(dt_48440)))); set(t107153, NM(0), t107156, SITE(72187)); t107156; });
(void)({ const Value t107157 = add(get(a2_48434, NM(0), SITE(72188)), Value((dir_48439 * 0.1))); set(b_48435, NM(0), t107157, SITE(72189)); t107157; });
}
}
co_return undefined;
}
Value w7504(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7504(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// leave 33982
Value w7619(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_48812 = c[0]; Value x_48813 = c[1]; Value z_48814 = c[2]; Value t109129 = c[3]; if (t109129.undef()) t109129 = Value(60.0); Value secs_48815 = t109129; Value t109130 = c[4]; if (t109130.undef()) t109130 = Value(object()); Value o_48816 = t109130; 
Value a2_48817 = ({ const Value t109131[] = {self, ({ Obj* t109132 = object(3); t109132->put(NM(904), kind3_48812); t109132->put(NM(903), add(get(get(self, NM(839), SITE(73644)), NM(93), SITE(73645)), secs_48815)); copyInto(t109132, o_48816); Value{t109132}; }), x_48813, z_48814}; construct(G.Actor_988, t109131, uint32_t(4)); });
(void)({ const Value t109133 = get(get(self, NM(839), SITE(73646)), NM(37), SITE(73647)); ({ const Value t109134[] = {a2_48817}; invoke(t109133, NM(5), SITE(73648), t109134, uint32_t(1)); }); });
if (less(lengthOf(get(get(self, NM(839), SITE(73649)), NM(37), SITE(73650)), SITE(73651)), Value(14.0), 1)) {
(void)({ const Value t109135 = get(get(self, NM(839), SITE(73652)), NM(37), SITE(73653)); invoke(t109135, NM(200), SITE(73654), nullptr, uint32_t(0)); });
}
if ((equal(kind3_48812, TX(5)) && !equal(({ Value t109137; t109137 = ({ const Value t109138 = get(get(self, NM(839), SITE(73655)), NM(897), SITE(73656)); if (t109138.none()) goto L109136; get(t109138, NM(62), SITE(73657)); }); L109136: t109137; }), TX(40)))) {
(void)({ const Value t109139 = self; ({ const Value t109140[] = {TX(6265), Value((-30.0)), a2_48817, ({ const Value t109141 = self; ({ const Value t109142[] = {Value(4.0), Value(9.0)}; invoke(t109141, NM(86), SITE(73658), t109142, uint32_t(2)); }); })}; invoke(t109139, NM(870), SITE(73659), t109140, uint32_t(4)); }); });
}
return a2_48817;
}
// function 34596
Value w7739(const Call& c) { Globals& G = *now_; (void)c;   const Value K_49172 = c.fn->held_()[0]; const Value k_49173 = c.fn->held_()[1];  Value q2_49175 = c[0]; 
Value o_49176 = ({ const Value t110170[] = {q2_49175}; call(G.hx4_980, undefined, t110170, uint32_t(1)); }); Value d_49177 = ({ const Value t110171 = K_49172; ({ const Value t110172[] = {({ const Value t110173 = get(K_49172, NM(190), SITE(74630)); ({ const Value t110174[] = {o_49176}; invoke(t110173, NM(229), SITE(74631), t110174, uint32_t(1)); }); }), get(get(K_49172, NM(190), SITE(74632)), NM(62), SITE(74633)), Value((0.25 * num(get(get(K_49172, NM(190), SITE(74634)), NM(179), SITE(74635)))))}; invoke(t110171, NM(189), SITE(74636), t110172, uint32_t(3)); }); });
return ({ const Value t110175 = K_49172; ({ const Value t110176[] = {(truthy(k_49173) ? ({ const Value t110177 = K_49172; ({ const Value t110178[] = {d_49177, listed({Value((num(element(o_49176, 0.0)) * 0.7)), Value((num(element(o_49176, 1.0)) * 0.63)), Value((num(element(o_49176, 2.0)) * 0.52))}), Value(({ double t110179 = (0.8 * num(k_49173)); (t110179 * num(get(get(K_49172, NM(190), SITE(74637)), NM(179), SITE(74638)))); }))}; invoke(t110177, NM(189), SITE(74639), t110178, uint32_t(3)); }); }) : d_49177)}; invoke(t110175, NM(188), SITE(74640), t110176, uint32_t(1)); }); });
}
// wear2 38035
Value w7920(const Call& c) { Globals& G = *now_; (void)c;     Value i_50268 = c[0]; Value v_50269 = c[1]; 
(void)({ const Value t112332 = v_50269; put(G.mine_1076, i_50268, t112332); t112332; });
return undefined;
}
// function 43525
Value w8083(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value S03_50962 = c.fn->held_()[0]; const Value near11_50967 = c.fn->held_()[1]; const Value far6_50968 = c.fn->held_()[2]; const Value dirt2_50969 = c.fn->held_()[3]; const Value area5_50965 = c.fn->held_()[4]; const Value j_50961 = c.fn->held_()[5];  Value h4_50983 = c[0]; Value i_50984 = c[1]; 
Value X_50985 = add(S03_50962, Value(({ Value t113758 = ({ const Value t113757[] = {Value(0.0)}; call(h4_50983, undefined, t113757, uint32_t(1)); }); (num(t113758) * G.CELL7_1145); }))); Value o_50986 = ({ Value t113762 = listed({add(({ const Value t113759[] = {X_50985}; call(near11_50967, undefined, t113759, uint32_t(1)); }), Value(0.6)), Value(1.85), Value((num(({ const Value t113760[] = {X_50985}; call(far6_50968, undefined, t113760, uint32_t(1)); })) - 0.6))}); element(t113762, double(i32((num(({ const Value t113761[] = {Value(1.0)}; call(h4_50983, undefined, t113761, uint32_t(1)); })) * 3.0)) | i32(0.0))); });
if (truthy(({ const Value t113763[] = {X_50985}; call(dirt2_50969, undefined, t113763, uint32_t(1)); }))) {
{ double e_50987 = 0.0;
for (; (e_50987 < 3.0); (e_50987 = (e_50987 + 1.0))) {
(void)({ const Value t113765[] = {({ const Value t113766 = self; ({ const Value t113767[] = {add(X_50985, Value(({ double t113769 = (e_50987 - 1.0); (t113769 * (0.5 + (1.2 * num(({ const Value t113768[] = {Value(2.0)}; call(h4_50983, undefined, t113768, uint32_t(1)); }))))); }))), add(o_50986, Value(((num(({ const Value t113770 = self; ({ const Value t113771[] = {Value(210.0), add(Value((num(j_50961) * 8.0)), i_50984), Value(e_50987)}; invoke(t113770, NM(155), SITE(76871), t113771, uint32_t(3)); }); })) - 0.5) * 0.7))), Value((0.07 + (0.09 * num(({ const Value t113772 = self; ({ const Value t113773[] = {Value(211.0), add(Value((num(j_50961) * 8.0)), i_50984), Value(e_50987)}; invoke(t113772, NM(155), SITE(76872), t113773, uint32_t(3)); }); }))))), Value(1.2), Value(({ double t113775 = ({ double t113774 = (num(j_50961) * 64.0); (t113774 + (num(i_50984) * 4.0)); }); (t113775 + e_50987); }))}; invoke(t113766, NM(1701), SITE(76873), t113767, uint32_t(5)); }); }), Value((truthy(double(i32(e_50987) & i32(1.0))) ? 1.16 : 0.74)), made(SHAPE(184), {Value(0.3)})}; call(area5_50965, undefined, t113765, uint32_t(3)); });
} }
}
return undefined;
}
// bell2 45217
Value w8177(const Call& c) { (void)c;     Value x_51728 = c[0]; const Value t114749 = listOf(c[1]); Value m3_51729 = element(t114749, 0.0); Value w_51730 = element(t114749, 1.0); 
return Value(std::exp((-Jpow(((num(x_51728) - num(m3_51729)) / num(w_51730)), 2.0))));
}
// byHand 45408
Value w8192(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_51776 = c[0]; Value W6_51777 = c[1]; Value dt_51778 = c[2]; Value here3_51779 = c[3]; 
if ((equal(({ Value t114859; t114859 = ({ const Value t114860 = W6_51777; if (t114860.none()) goto L114858; get(t114860, NM(907), SITE(77139)); }); L114858: t114859; }), TX(6422)) && !truthy(kind3_51776))) {
{
Value e2_51787 = ({ const Value t114861[] = {Value(1.0), ({ const Value t114862[] = {get(get(W6_51777, NM(2675), SITE(77140)), NM(816), SITE(77141)), Value(0.0), Value(0.14)}; call(G.ease_28, undefined, t114862, uint32_t(3)); }), ({ const Value t114863 = get(W6_51777, NM(818), SITE(77142)); !t114863.none() ? t114863 : Value(1.0); })}; call(G.mix_26, undefined, t114861, uint32_t(3)); });
if (less(e2_51787, Value(1.0), 0)) {
for (Walk t114864(G.OF_1237); t114864.next();) { Value k_51788 = t114864.now();
(void)({ const Value t114865 = get(get(self, NM(65), SITE(77143)), NM(100), SITE(77144)); const Value t114866 = k_51788; const Value t114867 = element(t114865, t114866); const double t114868 = (num(t114867) * num(e2_51787)); put(t114865, t114866, Value(t114868)); t114868; });
}
}
}
}
Value q2_51780 = ({ const Value t114870 = self; Value t114869 = get(t114870, NM(522), SITE(77145)); if (!truthy(t114869)) { t114869 = made(SHAPE(1403), {Value(0.0), Value(object())}); set(t114870, NM(522), t114869, SITE(77146)); } t114869; }); bool first3_51781 = less(get(self, NM(86), SITE(77147)), Value(2.0), 0); double e_51782 = (first3_51781 ? 1.0 : (1.0 - std::exp(((-num(dt_51778)) / 1.6)))); Value to_51783 = (truthy(kind3_51776) ? element(G.SKIES_1235, kind3_51776) : null);
(void)({ const Value t114871 = q2_51780; const Value t114873 = get(t114871, NM(171), SITE(77148)); const Value t114874 = add(t114873, Value((({ double t114875 = (truthy(to_51783) ? 1.0 : 0.0); (t114875 - num(get(q2_51780, NM(171), SITE(77149)))); }) * e_51782))); set(t114871, NM(171), t114874, SITE(77150)); t114874; });
if (less(get(q2_51780, NM(171), SITE(77151)), Value(0.001), 0)) {
{
(void)({ const double t114876 = 0.0; set(q2_51780, NM(171), Value(t114876), SITE(77152)); t114876; });
(void)({ const Value t114877 = Value(object()); set(q2_51780, NM(100), t114877, SITE(77153)); t114877; });
return undefined;
}
}
Value size2_51784 = (truthy(({ const Value t114881 = ({ const Value t114880 = to_51783; !truthy(t114880) ? t114880 : Value(equal(get(W6_51777, NM(907), SITE(77157)), TX(6422))); }); !truthy(t114881) ? t114881 : Value(less(element(get(to_51783, NM(99), SITE(77158)), 0.0), Value(0.1), 1)); })) ? ({ const Value t114878[] = {Value((0.25 + ({ double t114879 = (0.75 * num(get(get(W6_51777, NM(2675), SITE(77154)), NM(816), SITE(77155)))); (t114879 / num(element(get(to_51783, NM(99), SITE(77156)), 0.0))); })))}; call(G.clamp_25, undefined, t114878, uint32_t(1)); }) : Value(1.0)); double on13_51785 = ({ double t114887 = ({ Value t114884 = get(q2_51780, NM(171), SITE(77159)); (num(t114884) * (1.0 - num(({ const Value t114882[] = {({ const Value t114883 = get(here3_51779, NM(69), SITE(77160)); truthy(t114883) ? t114883 : Value(0.0); }), Value(0.02), Value(0.3)}; call(G.ease_28, undefined, t114882, uint32_t(3)); })))); }); (t114887 * (1.0 - num(({ const Value t114885[] = {({ const Value t114886 = get(here3_51779, NM(163), SITE(77161)); truthy(t114886) ? t114886 : Value(0.0); }), Value(0.05), Value(0.3)}; call(G.ease_28, undefined, t114885, uint32_t(3)); })))); }); Value a2_51786 = get(get(self, NM(65), SITE(77162)), NM(100), SITE(77163));
for (Walk t114888(G.OF_1237); t114888.next();) { Value k_51789 = t114888.now();
{
if (truthy(to_51783)) {
(void)({ Value t114896 = get(q2_51780, NM(100), SITE(77167)); ({ const Value t114895 = ({ Value t114894 = ({ const Value t114889 = element(get(q2_51780, NM(100), SITE(77164)), k_51789); truthy(t114889) ? t114889 : Value(0.0); }); add(t114894, Value(({ double t114893 = ({ double t114892 = (num(({ const Value t114890 = element(to_51783, k_51789); truthy(t114890) ? t114890 : Value(0.0); })) * num(size2_51784)); (t114892 - num(({ const Value t114891 = element(get(q2_51780, NM(100), SITE(77165)), k_51789); truthy(t114891) ? t114891 : Value(0.0); }))); }); (t114893 * (less(get(q2_51780, NM(171), SITE(77166)), Value(0.02), 0) ? 1.0 : e_51782)); }))); }); put(t114896, k_51789, t114895); t114895; }); });
}
(void)({ const Value t114899 = ({ const Value t114897[] = {element(a2_51786, k_51789), ({ const Value t114898 = element(get(q2_51780, NM(100), SITE(77168)), k_51789); truthy(t114898) ? t114898 : Value(0.0); }), Value(on13_51785)}; call(G.mix_26, undefined, t114897, uint32_t(3)); }); put(a2_51786, k_51789, t114899); t114899; });
}
}
return undefined;
}
// work 45537
Value w8201(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Heaven_51756 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
if (!truthy(call(G.DOM8_1255, undefined, nullptr, uint32_t(0)))) {
return undefined;
}
Value rush2_51825 = get(_Heaven_51756->v, NM(916), SITE(77324));
double left_51826 = (truthy(rush2_51825) ? 300000.0 : (({ Value t115017 = get(self, NM(86), SITE(77325)); less(t115017, Value(G.WARM6_1253), 0); }) ? G.START2_1252 : G.STEADY_1251)); double guard2_51827 = 0.0;
while ((less(get(self, NM(2671), SITE(77326)), Value(0.0), 1) && (left_51826 > 0.0))) {
{
(void)call(G.tileRow_1194, undefined, nullptr, uint32_t(0));
({ const Value t115018 = self; const Value t115020 = get(t115018, NM(2671), SITE(77327)); const double t115021 = (num(t115020) - 1.0); set(t115018, NM(2671), Value(t115021), SITE(77328)); t115021; });
(void)(left_51826 = (left_51826 - 420.0));
}
}
if (truthy(get(self, NM(2671), SITE(77329)))) {
{
(void)({ const bool t115022 = true; set(self, NM(891), Value(t115022), SITE(77330)); t115022; });
return undefined;
}
}
if ((!truthy(get(self, NM(1804), SITE(77331))) && !truthy(get(self, NM(2670), SITE(77332))))) {
{
for (Walk t115023(({ const Value t115024 = get(self, NM(413), SITE(77333)); invoke(t115024, NM(1114), SITE(77334), nullptr, uint32_t(0)); })); t115023.next();) { Value q2_51828 = t115023.now();
if (truthy(({ const Value t115032 = ({ const Value t115030 = ({ const Value t115028 = ({ const Value t115026 = ({ const Value t115025 = get(q2_51828, NM(100), SITE(77335)); !truthy(t115025) ? t115025 : Value(!truthy(get(q2_51828, NM(169), SITE(77336)))); }); !truthy(t115026) ? t115026 : get(q2_51828, NM(642), SITE(77337)); }); !truthy(t115028) ? t115028 : Value(({ Value t115027 = get(q2_51828, NM(2676), SITE(77338)); less(t115027, Value((num(get(self, NM(86), SITE(77339))) - 1.0)), 3); })); }); !truthy(t115030) ? t115030 : Value((({ Value t115029 = get(self, NM(94), SITE(77340)); (num(t115029) - num(get(q2_51828, NM(1209), SITE(77341)))); }) > 1.5)); }); !truthy(t115032) ? t115032 : Value(({ Value t115031 = get(self, NM(1416), SITE(77342)); less(t115031, Value((G.MOST6_1254 * 0.8)), 0); })); }))) {
{
(void)({ const Value t115034 = made(SHAPE(1407), {q2_51828, Value(true), ({ const Value t115033[] = {get(q2_51828, NM(9), SITE(77343)), get(q2_51828, NM(581), SITE(77344)), get(q2_51828, NM(1160), SITE(77345)), get(q2_51828, NM(72), SITE(77346)), add(get(q2_51828, NM(2361), SITE(77347)), Value(1.0)), get(q2_51828, NM(571), SITE(77348))}; call(G.shape4_5412, undefined, t115033, uint32_t(6)); })}); set(self, NM(1804), t115034, SITE(77349)); t115034; });
break;
}
}
}
}
}
if (truthy(({ const bool t115035 = !truthy(get(self, NM(1804), SITE(77350))); !t115035 ? Value(t115035) : get(self, NM(2670), SITE(77351)); }))) {
{
Value q2_51829 = get(self, NM(2670), SITE(77352));
(void)({ const Value t115037 = made(SHAPE(1408), {q2_51829, ({ const Value t115036[] = {get(q2_51829, NM(9), SITE(77353)), get(q2_51829, NM(581), SITE(77354)), get(q2_51829, NM(1160), SITE(77355)), get(q2_51829, NM(72), SITE(77356)), get(q2_51829, NM(2361), SITE(77357)), get(q2_51829, NM(571), SITE(77358))}; call(G.shape4_5412, undefined, t115036, uint32_t(6)); })}); set(self, NM(1804), t115037, SITE(77359)); t115037; });
}
}
if (truthy(({ const bool t115038 = !truthy(get(self, NM(2669), SITE(77360))); !t115038 ? Value(t115038) : get(self, NM(359), SITE(77361)); }))) {
(void)({ const Value t115039 = made(SHAPE(1405), {get(self, NM(359), SITE(77362)), Value(0.0)}); set(self, NM(2669), t115039, SITE(77363)); t115039; });
}
if (truthy(get(self, NM(2669), SITE(77364)))) {
{
Value d_51830 = get(self, NM(2669), SITE(77365)); Value q2_51831 = get(d_51830, NM(524), SITE(77366)); double all6_51832 = ({ Value t115040 = get(q2_51831, NM(581), SITE(77367)); (num(t115040) * num(get(q2_51831, NM(1160), SITE(77368)))); });
if (!truthy(get(d_51830, NM(1156), SITE(77369)))) {
{
(void)({ const Value t115041 = self; ({ const Value t115042[] = {q2_51831}; invoke(t115041, NM(196), SITE(77370), t115042, uint32_t(1)); }); });
(void)({ const Value t115043 = get(self, NM(2672), SITE(77371)); set(d_51830, NM(2672), t115043, SITE(77372)); t115043; });
(void)({ const Value t115046 = ({ const Value t115044 = self; ({ const Value t115045[] = {q2_51831}; invoke(t115044, NM(666), SITE(77373), t115045, uint32_t(1)); }); }); set(d_51830, NM(1156), t115046, SITE(77374)); t115046; });
(void)({ const Value t115050 = (truthy(get(q2_51831, NM(169), SITE(77379))) ? ({ const Value t115047[] = {Value(({ double t115049 = ({ Value t115048 = get(self, NM(94), SITE(77375)); (num(t115048) - num(get(q2_51831, NM(127), SITE(77376)))); }); (t115049 / num(get(get(q2_51831, NM(810), SITE(77377)), NM(268), SITE(77378)))); }))}; call(G.clamp_25, undefined, t115047, uint32_t(1)); }) : Value(0.0)); set(d_51830, NM(818), t115050, SITE(77380)); t115050; });
}
}
double to_51833 = Jmin(all6_51832, num(({ Value t115053 = get(d_51830, NM(78), SITE(77381)); add(t115053, Value(({ double t115052 = (truthy(rush2_51825) ? all6_51832 : 0.0); Jmax(t115052, (({ Value t115051 = get(self, NM(86), SITE(77382)); less(t115051, Value(G.WARM6_1253), 0); }) ? 120000.0 : 34000.0)); }))); })));
if (truthy(get(d_51830, NM(1156), SITE(77383)))) {
(void)({ const Value t115054[] = {get(q2_51831, NM(100), SITE(77384)), get(q2_51831, NM(169), SITE(77385)), get(d_51830, NM(818), SITE(77386)), get(get(d_51830, NM(1156), SITE(77387)), NM(594), SITE(77388)), get(self, NM(2672), SITE(77389)), get(self, NM(1640), SITE(77390)), get(d_51830, NM(78), SITE(77391)), Value(to_51833)}; call(G.tint3_5413, undefined, t115054, uint32_t(8)); });
}
(void)(left_51826 = ({ double t115055 = left_51826; (t115055 - ((to_51833 - num(get(d_51830, NM(78), SITE(77392)))) * 0.012)); }));
(void)({ const double t115056 = to_51833; set(d_51830, NM(78), Value(t115056), SITE(77393)); t115056; });
if ((to_51833 >= all6_51832)) {
{
(void)({ const Value t115057 = self; ({ const Value t115058[] = {q2_51831, d_51830}; invoke(t115057, NM(1003), SITE(77394), t115058, uint32_t(2)); }); });
(void)({ const Value t115059 = null; set(self, NM(2669), t115059, SITE(77395)); t115059; });
}
}
}
}
while (truthy(({ const Value t115062 = ({ const Value t115060 = get(self, NM(1804), SITE(77396)); !truthy(t115060) ? t115060 : Value((left_51826 > 0.0)); }); !truthy(t115062) ? t115062 : Value((({ const double t115061 = guard2_51827; guard2_51827 = (t115061 + 1.0); t115061; }) < 4000.0)); }))) {
{
Value j_51834 = get(self, NM(1804), SITE(77397)); Value r_51835 = ({ const Value t115063 = get(j_51834, NM(192), SITE(77398)); invoke(t115063, NM(469), SITE(77399), nullptr, uint32_t(0)); });
if (!truthy(get(r_51835, NM(825), SITE(77400)))) {
{
(void)(left_51826 = ({ double t115065 = left_51826; (t115065 - ({ Value t115064 = get(r_51835, NM(470), SITE(77401)); (num(t115064) * num(get(get(get(j_51834, NM(524), SITE(77402)), NM(810), SITE(77403)), NM(500), SITE(77404)))); })); }));
continue;
}
}
Value q2_51836 = get(j_51834, NM(524), SITE(77405));
(void)({ const Value t115066 = self; const Value t115068 = get(t115066, NM(1416), SITE(77406)); const Value t115069 = add(t115068, Value(({ Value t115070 = get(q2_51836, NM(581), SITE(77407)); (num(t115070) * num(get(q2_51836, NM(1160), SITE(77408)))); }))); set(t115066, NM(1416), t115069, SITE(77409)); t115069; });
if (truthy(get(j_51834, NM(469), SITE(77410)))) {
{
(void)({ const Value t115071 = get(r_51835, NM(470), SITE(77411)); set(q2_51836, NM(169), t115071, SITE(77412)); t115071; });
(void)({ const Value t115072 = get(self, NM(94), SITE(77413)); set(q2_51836, NM(127), t115072, SITE(77414)); t115072; });
}
} else {
{
(void)({ const Value t115073 = get(r_51835, NM(470), SITE(77415)); set(q2_51836, NM(100), t115073, SITE(77416)); t115073; });
(void)({ const Value t115074 = get(self, NM(86), SITE(77417)); set(q2_51836, NM(6), t115074, SITE(77418)); t115074; });
}
}
(void)({ const Value t115075 = null; set(self, NM(1804), t115075, SITE(77419)); t115075; });
}
}
(void)({ const bool t115080 = !!truthy(({ const Value t115079 = ({ const Value t115077 = ({ const Value t115076 = get(self, NM(2670), SITE(77420)); truthy(t115076) ? t115076 : get(self, NM(2669), SITE(77421)); }); truthy(t115077) ? t115077 : get(self, NM(359), SITE(77422)); }); truthy(t115079) ? t115079 : ({ const Value t115078 = get(self, NM(1804), SITE(77423)); !truthy(t115078) ? t115078 : Value(!truthy(get(get(self, NM(1804), SITE(77424)), NM(469), SITE(77425)))); }); })); set(self, NM(891), Value(t115080), SITE(77426)); t115080; });
(void)({ const Value t115081 = null; set(self, NM(2670), t115081, SITE(77427)); t115081; });
(void)({ const double t115082 = 0.0; set(self, NM(2169), Value(t115082), SITE(77428)); t115082; });
(void)({ const Value t115083 = null; set(self, NM(359), t115083, SITE(77429)); t115083; });
(void)({ const double t115084 = 0.0; set(self, NM(1143), Value(t115084), SITE(77430)); t115084; });
if (((Jmod(num(get(self, NM(86), SITE(77431))), 40.0) == 0.0) || ({ Value t115085 = get(self, NM(1416), SITE(77432)); less(t115085, Value(G.MOST6_1254), 1); }))) {
{
for (Walk t115086(get(self, NM(413), SITE(77433))); t115086.next();) { const Value t115087 = listOf(t115086.now()); Value k_51837 = element(t115087, 0.0); Value q2_51838 = element(t115087, 1.0);
if (({ Value t115090 = get(q2_51838, NM(2676), SITE(77434)); less(t115090, Value(({ Value t115089 = get(self, NM(86), SITE(77435)); (num(t115089) - (({ Value t115088 = get(self, NM(1416), SITE(77436)); less(t115088, Value(G.MOST6_1254), 1); }) ? 2.0 : 260.0)); })), 0); })) {
(void)({ const Value t115091 = self; ({ const Value t115092[] = {k_51837, q2_51838}; invoke(t115091, NM(881), SITE(77437), t115092, uint32_t(2)); }); });
}
}
}
}
return undefined;
}
// function 47118
Value w8293(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value c2_52256 = c.fn->held_()[0]; const Value P14_52261 = c.fn->held_()[1]; const Value h4_52263 = c.fn->held_()[2];   
return ({ const Value t116885 = self; ({ const Value t116886[] = {c2_52256, P14_52261, ({ const Value t116887[] = {Value(7.0)}; call(h4_52263, undefined, t116887, uint32_t(1)); }), Value(0.0)}; invoke(t116885, NM(2066), SITE(78941), t116886, uint32_t(4)); }); });
}
// villa 53927
Value w8520(const Call& c) { Globals& G = *now_; (void)c;     Value K_54075 = c[0]; Value i_54076 = c[1]; Value T4_54077 = c[2]; 
Value A3_54078 = ({ const Value t120339[] = {K_54075, i_54076, T4_54077, Value(20.0)}; call(G.across_1448, undefined, t120339, uint32_t(4)); });
if (!truthy(A3_54078)) {
return undefined;
}
Value P14_54079 = ({ const Value t120340[] = {K_54075, ({ Obj* t120341 = object(2); copyInto(t120341, get(A3_54078, NM(798), SITE(81521))); t120341->put(NM(191), Value((num(get(get(A3_54078, NM(798), SITE(81522)), NM(191), SITE(81523))) * 1.15))); Value{t120341}; }), made(SHAPE(171), {Value((less(({ const Value t120342 = T4_54077; ({ const Value t120343[] = {Value(1.0)}; invoke(t120342, NM(97), SITE(81524), t120343, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit2_1453, undefined, t120340, uint32_t(3)); }); Value q2_54080 = ({ Value t120346 = G.SKIN3_1443; element(t120346, double(i32((num(({ const Value t120344 = T4_54077; ({ const Value t120345[] = {Value(2.0)}; invoke(t120344, NM(97), SITE(81525), t120345, uint32_t(1)); }); })) * 6.0)) | i32(0.0))); }); Value w_54081 = listed({Value(226.0), Value(220.0), Value(204.0)});
(void)({ const Value t120347 = P14_54079; ({ const Value t120348[] = {Value((-46.0)), Value((-2.0)), Value(92.0), Value(5.0), G.STONE2_1445}; invoke(t120347, NM(204), SITE(81526), t120348, uint32_t(5)); }); });
(void)({ const Value t120349 = P14_54079; ({ const Value t120350[] = {Value((-38.0)), Value(3.0), Value(76.0), Value(5.0), listed({Value(164.0), Value(158.0), Value(144.0)})}; invoke(t120349, NM(204), SITE(81527), t120350, uint32_t(5)); }); });
(void)({ const Value t120351 = P14_54079; ({ const Value t120352[] = {listed({listed({listed({Value((-7.0)), Value((-1.0))}), listed({Value(0.0), Value(8.0)}), listed({Value(7.0), Value((-1.0))})})}), w_54081, Value(Jmax(1.0, (0.8 * num(get(P14_54079, NM(191), SITE(81528))))))}; invoke(t120351, NM(205), SITE(81529), t120352, uint32_t(3)); }); });
(void)({ const Value t120353 = P14_54079; ({ const Value t120354[] = {Value((-20.0)), Value(8.0), Value(40.0), Value(13.0), q2_54080}; invoke(t120353, NM(204), SITE(81530), t120354, uint32_t(5)); }); });
(void)({ const Value t120355 = P14_54079; ({ const Value t120356[] = {Value((-18.0)), Value(13.4), Value(9.0), Value(2.0), Value(4.1), Value(4.0), Value(1.5), Value(2.4), get(i_54076, NM(72), SITE(81531))}; invoke(t120355, NM(214), SITE(81532), t120356, uint32_t(9)); }); });
(void)({ const Value t120357 = P14_54079; ({ const Value t120358[] = {Value((-18.0)), Value(9.4), Value(2.0), Value(1.0), Value(4.1), Value(0.0), Value(1.5), Value(2.4), add(get(i_54076, NM(72), SITE(81533)), Value(3.0))}; invoke(t120357, NM(214), SITE(81534), t120358, uint32_t(9)); }); });
(void)({ const Value t120359 = P14_54079; ({ const Value t120360[] = {Value(10.7), Value(9.4), Value(2.0), Value(1.0), Value(4.1), Value(0.0), Value(1.5), Value(2.4), add(get(i_54076, NM(72), SITE(81535)), Value(4.0))}; invoke(t120359, NM(214), SITE(81536), t120360, uint32_t(9)); }); });
(void)({ const Value t120361 = P14_54079; ({ const Value t120362[] = {listed({listed({Value((-21.0)), Value(21.0)}), listed({Value((-18.0)), Value(24.4)}), listed({Value(18.0), Value(24.4)}), listed({Value(21.0), Value(21.0)})}), ({ const Value t120363 = P14_54079; ({ const Value t120364[] = {G.TERRA_1444}; invoke(t120363, NM(209), SITE(81537), t120364, uint32_t(1)); }); })}; invoke(t120361, NM(203), SITE(81538), t120362, uint32_t(2)); }); });
(void)({ const Value t120365 = P14_54079; ({ const Value t120366[] = {Value((-6.0)), Value(24.0), Value(12.0), Value(4.0), q2_54080}; invoke(t120365, NM(204), SITE(81539), t120366, uint32_t(5)); }); });
(void)({ const Value t120367 = P14_54079; ({ const Value t120368[] = {listed({listed({Value((-7.0)), Value(28.0)}), listed({Value(0.0), Value(30.6)}), listed({Value(7.0), Value(28.0)})}), ({ const Value t120369 = P14_54079; ({ const Value t120370[] = {G.TERRA_1444}; invoke(t120369, NM(209), SITE(81540), t120370, uint32_t(1)); }); })}; invoke(t120367, NM(203), SITE(81541), t120368, uint32_t(2)); }); });
{ double e_54082 = 0.0;
for (; (e_54082 < 5.0); (e_54082 = (e_54082 + 1.0))) {
(void)({ const Value t120372 = P14_54079; ({ const Value t120373[] = {listed({listed({Value(((-7.0) + (e_54082 * 3.0))), Value(8.0)}), listed({Value(((-7.0) + (e_54082 * 3.0))), Value(10.6)}), listed({Value(((-5.8) + (e_54082 * 3.0))), Value(11.8)}), listed({Value(((-4.6) + (e_54082 * 3.0))), Value(10.6)}), listed({Value(((-4.6) + (e_54082 * 3.0))), Value(8.0)})}), listed({Value(92.0), Value(78.0), Value(68.0)}), Value(false)}; invoke(t120372, NM(203), SITE(81542), t120373, uint32_t(3)); }); });
} }
(void)({ const Value t120374 = P14_54079; ({ const Value t120375[] = {listed({listed({listed({Value((-46.0)), Value(4.2)}), listed({Value(46.0), Value(4.2)})}), listed({listed({Value((-38.0)), Value(9.0)}), listed({Value((-21.0)), Value(9.0)})}), listed({listed({Value(21.0), Value(9.0)}), listed({Value(38.0), Value(9.0)})})}), w_54081, Value(1.0)}; invoke(t120374, NM(205), SITE(81543), t120375, uint32_t(3)); }); });
for (Walk t120376(listed({listed({Value((-42.0)), Value(17.0)}), listed({Value((-36.0)), Value(20.0)}), listed({Value((-30.0)), Value(15.0)}), listed({Value(28.0), Value(18.0)}), listed({Value(33.0), Value(21.0)}), listed({Value(39.0), Value(15.0)})})); t120376.next();) { const Value t120377 = listOf(t120376.now()); Value a2_54083 = element(t120377, 0.0); Value h4_54084 = element(t120377, 1.0);
(void)({ const Value t120378[] = {P14_54079, a2_54083, Value(7.0), h4_54084, Value(double(i32(num(a2_54083)) & i32(3.0)))}; call(G.cypress_1451, undefined, t120378, uint32_t(5)); });
}
for (Walk t120379(listed({Value((-25.0)), Value(24.0)})); t120379.next();) { Value a2_54085 = t120379.now();
(void)({ const Value t120380[] = {P14_54079, a2_54085, Value(8.0), Value(9.0), Value(double(i32(num(a2_54085)) & i32(7.0)))}; call(G.palm_1452, undefined, t120380, uint32_t(5)); });
}
(void)({ const Value t120381 = P14_54079; ({ const Value t120382[] = {Value((-58.0)), Value(0.0), Value(20.0), TX(70), Value(1.0)}; invoke(t120381, NM(221), SITE(81544), t120382, uint32_t(5)); }); });
(void)({ const Value t120383 = P14_54079; ({ const Value t120384[] = {Value(56.0), Value(0.0), Value(23.0), TX(70), Value(3.0)}; invoke(t120383, NM(221), SITE(81545), t120384, uint32_t(5)); }); });
(void)({ const Value t120385 = P14_54079; ({ const Value t120386[] = {listed({listed({Value((-20.0)), Value(8.0)}), listed({Value((-20.0)), Value(21.0)}), listed({Value(20.0), Value(21.0)}), listed({Value(20.0), Value(8.0)})}), Value(0.42), Value(0.1)}; invoke(t120385, NM(212), SITE(81546), t120386, uint32_t(3)); }); });
{ double e_54086 = 0.0;
for (; (e_54086 < 8.0); (e_54086 = (e_54086 + 1.0))) {
(void)({ const Value t120388 = P14_54079; ({ const Value t120389[] = {Value(((-42.0) + (e_54086 * 12.0))), Value(6.0), Value(1.5), G.WARM3_262, Value(0.9)}; invoke(t120388, NM(217), SITE(81547), t120389, uint32_t(5)); }); });
} }
(void)({ const Value t120390[] = {K_54075, P14_54079, Value((-46.0)), Value(46.0), Value(9.0), Value((-2.0))}; call(G.mirror_273, undefined, t120390, uint32_t(6)); });
return undefined;
}
// function 54262
Value w8545(const Call& c) { (void)c;     const Value t121059 = listOf(c[0]); Value x_54284 = element(t121059, 0.0); Value y_54285 = element(t121059, 1.0); 
return listed({x_54284, y_54285});
}
// function 54656
Value w8574(const Call& c) { (void)c;   const Value K_54511 = c.fn->held_()[0]; const Value mat5_54517 = c.fn->held_()[1]; const Value css11_54513 = c.fn->held_()[2]; const Value mixc12_54514 = c.fn->held_()[3]; const Value z_54512 = c.fn->held_()[4]; const Value L2_54515 = c.fn->held_()[5]; const double dark4_54516 = num(c.fn->held_()[6]);  Value q2_54520 = c[0]; 
return (less(get(K_54511, NM(300), SITE(82360)), Value(0.3), 1) ? f8573(listed({Value(222.0), Value(229.0), Value(236.0)}), undefined, css11_54513, mixc12_54514, K_54511, z_54512, L2_54515, dark4_54516) : ({ const Value t121694[] = {({ const Value t121695[] = {({ const Value t121696 = K_54511; ({ const Value t121697[] = {z_54512, ({ const Value t121698 = L2_54515; ({ const Value t121699[] = {q2_54520}; invoke(t121698, NM(350), SITE(82357), t121699, uint32_t(1)); }); })}; invoke(t121696, NM(248), SITE(82358), t121697, uint32_t(2)); }); }), get(L2_54515, NM(62), SITE(82359)), Value(dark4_54516)}; call(mixc12_54514, undefined, t121695, uint32_t(3)); })}; call(css11_54513, undefined, t121694, uint32_t(1)); }));
}
// y 54693
Value w8592(const Call& c) { Globals& G = *now_; (void)c;   const Value l_54572 = c.fn->held_()[0];  Value z_54576 = c[0]; 
double e_54577 = 0.0;
while ((({ double t121764 = e_54577; (t121764 < (num(lengthOf(l_54572, SITE(82424))) - 2.0)); }) && less(z_54576, element(element(l_54572, (e_54577 + 1.0)), 0.0), 1))) {
(e_54577 = (e_54577 + 1.0));
}
const Value t121765 = listOf(element(l_54572, e_54577)); Value a2_54578 = element(t121765, 0.0); Value p_54579 = element(t121765, 1.0); const Value t121766 = listOf(element(l_54572, (e_54577 + 1.0))); Value b_54580 = element(t121766, 0.0); Value q2_54581 = element(t121766, 1.0); Value u_54582 = ({ const Value t121767[] = {Value(({ double t121768 = (num(z_54576) - num(a2_54578)); (t121768 / (num(b_54580) - num(a2_54578))); }))}; call(G.clamp_25, undefined, t121767, uint32_t(1)); });
return Value(({ Value t121772 = ({ const Value t121769[] = {p_54579, q2_54581, u_54582}; call(G.mix_26, undefined, t121769, uint32_t(3)); }); (num(t121772) - ({ double t121771 = ({ double t121770 = (4.0 * num(u_54582)); (t121770 * (1.0 - num(u_54582))); }); (t121771 * Jmin(7.0, ((num(b_54580) - num(a2_54578)) * 0.02))); })); }));
}
// wet3 55368
Value w8667(const Call& c) { (void)c;     Value K_54948 = c[0]; Value i_54949 = c[1]; 
Value R3_54950 = ({ const Value t122667 = get(({ Value t122665 = get(K_54948, NM(344), SITE(82960)); element(t122665, get(K_54948, NM(345), SITE(82961))); }), NM(394), SITE(82962)); truthy(t122667) ? t122667 : get(({ Value t122666 = get(K_54948, NM(344), SITE(82963)); element(t122666, get(K_54948, NM(347), SITE(82964))); }), NM(394), SITE(82965)); });
return ({ const Value t122672 = ({ const Value t122668 = R3_54950; !truthy(t122668) ? t122668 : Value(less(get(i_54949, NM(74), SITE(82966)), Value(70.0), 1)); }); !truthy(t122672) ? t122672 : Value(({ Value t122671 = ({ const Value t122669 = get(K_54948, NM(62), SITE(82967)); ({ const Value t122670[] = {get(i_54949, NM(81), SITE(82968)), get(i_54949, NM(74), SITE(82969))}; invoke(t122669, NM(6), SITE(82970), t122670, uint32_t(2)); }); }); less(t122671, add(get(R3_54950, NM(395), SITE(82971)), Value(0.3)), 0); })); });
}
// wineyard 55832
Value w8720(const Call& c) { Globals& G = *now_; (void)c;     Value K_55121 = c[0]; Value q2_55122 = c[1]; Value T4_55123 = c[2]; 
Value P14_55124 = f89(K_55121, T4_55123, undefined);
(void)({ const Value t122960 = P14_55124; ({ const Value t122961[] = {listed({listed({listed({Value((-3.4)), Value(0.0)}), listed({Value((-3.4)), Value(2.7)})}), listed({listed({Value(3.4), Value(0.0)}), listed({Value(3.4), Value(2.7)})}), listed({listed({Value((-3.8)), Value(2.7)}), listed({Value(3.8), Value(2.7)})})}), listed({Value(116.0), Value(90.0), Value(66.0)}), Value(1.5)}; invoke(t122960, NM(205), SITE(83161), t122961, uint32_t(3)); }); });
if (less(get(K_55121, NM(240), SITE(83162)), Value(0.6), 0)) {
{ double e_55125 = 0.0;
for (; (e_55125 < 44.0); (e_55125 = (e_55125 + 1.0))) {
(void)({ const Value t122963 = P14_55124; ({ const Value t122964[] = {Value(((-3.7) + ((7.4 * num(({ double t122966 = e_55125; add(Value(t122966), ({ const Value t122965[] = {Value(e_55125), get(q2_55122, NM(78), SITE(83163))}; call(G.hash_29, undefined, t122965, uint32_t(2)); })); }))) / 44.0))), Value((2.72 + (0.3 * (num(({ const Value t122967[] = {Value(e_55125), Value(3.0)}; call(G.hash_29, undefined, t122967, uint32_t(2)); })) - 0.4)))), Value((0.15 + (0.13 * num(({ const Value t122968[] = {Value(e_55125), Value(5.0)}; call(G.hash_29, undefined, t122968, uint32_t(2)); }))))), ({ const Value t122969 = K_55121; ({ const Value t122970[] = {({ Value t122971 = listed({listed({Value(92.0), Value(124.0), Value(60.0)}), listed({Value(78.0), Value(108.0), Value(54.0)}), listed({Value(104.0), Value(134.0), Value(66.0)})}); element(t122971, Jmod(e_55125, 3.0)); }), ({ Value t122972 = listed({listed({Value(186.0), Value(120.0), Value(54.0)}), listed({Value(168.0), Value(92.0), Value(46.0)}), listed({Value(196.0), Value(146.0), Value(62.0)})}); element(t122972, Jmod(e_55125, 3.0)); }), get(K_55121, NM(244), SITE(83164))}; invoke(t122969, NM(189), SITE(83165), t122970, uint32_t(3)); }); }), Value(false)}; invoke(t122963, NM(207), SITE(83166), t122964, uint32_t(5)); }); });
} }
}
(void)({ const Value t122973 = P14_55124; ({ const Value t122974[] = {Value((-3.0)), Value(0.0), Value(1.0), Value(1.1), listed({Value(134.0), Value(94.0), Value(62.0)})}; invoke(t122973, NM(215), SITE(83167), t122974, uint32_t(5)); }); });
(void)({ const Value t122975 = P14_55124; ({ const Value t122976[] = {listed({listed({listed({Value((-3.0)), Value(0.35)}), listed({Value((-2.0)), Value(0.35)})}), listed({listed({Value((-3.0)), Value(0.8)}), listed({Value((-2.0)), Value(0.8)})})}), get(P14_55124, NM(196), SITE(83168)), Value(1.0)}; invoke(t122975, NM(205), SITE(83169), t122976, uint32_t(3)); }); });
(void)({ const Value t122977[] = {P14_55124, Value((-0.8)), Value(2.4)}; call(G.table4_1538, undefined, t122977, uint32_t(3)); });
if (truthy(({ const Value t122980 = ({ const Value t122979 = ({ const Value t122978[] = {K_55121}; call(G.warm5_1534, undefined, t122978, uint32_t(1)); }); !truthy(t122979) ? t122979 : Value(less(get(get(K_55121, NM(91), SITE(83170)), NM(69), SITE(83171)), Value(0.2), 0)); }); !truthy(t122980) ? t122980 : Value(less(get(get(K_55121, NM(190), SITE(83172)), NM(321), SITE(83173)), Value((-10.0)), 1)); }))) {
{
{ double e_55126 = 0.0;
for (; (e_55126 < 4.0); (e_55126 = (e_55126 + 1.0))) {
(void)({ const Value t122982[] = {K_55121, q2_55122, Value(((-1.2) + (e_55126 * 1.05))), made(SHAPE(1116), {TX(847), TX(1025), Value(((e_55126 < 2.0) ? 1.0 : (-1.0))), (truthy(double(i32(e_55126) & i32(1.0))) ? TX(606) : ({ 0.0; undefined; }))}), Value(e_55126)}; call(G.one3_1536, undefined, t122982, uint32_t(5)); });
} }
}
}
(void)({ const Value t122983 = P14_55124; ({ const Value t122984[] = {Value(0.0), Value(2.5), Value(2.2), G.WARM3_262, Value(1.0), Value(0.5)}; invoke(t122983, NM(217), SITE(83174), t122984, uint32_t(6)); }); });
return undefined;
}
// loads 56429
Value w8774(const Call& c) { (void)c;     Value k_55350 = c[0]; Value e_55351 = c[1]; 
return element((less(get(e_55351, NM(300), SITE(83454)), Value(0.3), 1) ? made(SHAPE(1461), {listed({listed({listed({TX(611), Value(5.0)}), listed({TX(235), Value(4.0)}), listed({TX(6614), Value(1.0)}), listed({TX(243), Value((truthy(get(e_55351, NM(1369), SITE(83452))) ? 3.0 : 0.0))})}), Value(0.62)}), listed({listed({listed({TX(611), Value(4.0)}), listed({TX(235), Value(4.0)}), listed({TX(6614), Value(0.6)})}), Value(0.55)}), listed({listed({listed({TX(611), Value(5.0)}), listed({TX(235), Value(1.0)}), listed({TX(6614), Value(0.6)}), listed({TX(243), Value((truthy(get(e_55351, NM(1369), SITE(83453))) ? 2.0 : 0.0))})}), Value(0.42)}), listed({listed({listed({TX(611), Value(4.0)}), listed({TX(6614), Value(1.0)})}), Value(0.3)}), listed({listed({listed({TX(611), Value(4.0)}), listed({TX(6614), Value(1.0)})}), Value(0.5)}), listed({listed({listed({TX(611), Value(3.0)}), listed({TX(235), Value(2.0)})}), Value(0.35)}), listed({listed({listed({TX(611), Value(1.0)})}), Value(0.5)}), listed({listed({listed({TX(611), Value(1.0)}), listed({TX(235), Value(1.0)})}), Value(0.3)}), listed({listed({listed({TX(611), Value(1.0)})}), Value(0.5)})}) : made(SHAPE(1462), {listed({listed({listed({TX(2365), Value(4.0)}), listed({TX(235), Value(3.0)}), listed({TX(6615), Value(0.6)}), listed({TX(6616), Value(0.5)})}), Value(0.4)}), listed({listed({listed({TX(2365), Value(3.0)}), listed({TX(235), Value(3.0)}), listed({TX(6615), Value(0.5)})}), Value(0.35)}), listed({listed({listed({TX(2365), Value(3.0)}), listed({TX(235), Value(1.0)})}), Value(0.2)}), listed({listed({listed({TX(2365), Value(1.0)}), listed({TX(6616), Value(1.0)})}), Value(0.16)}), listed({listed({listed({TX(6616), Value(1.0)}), listed({TX(2365), Value(1.0)}), listed({TX(6615), Value(0.4)})}), Value(0.3)}), listed({listed({listed({TX(2365), Value(1.0)}), listed({TX(6616), Value(1.0)}), listed({TX(6615), Value(0.5)})}), Value(0.4)}), listed({listed({listed({TX(2365), Value(1.0)})}), Value(0.12)})})), k_55350);
}
// tiedhorse 57886
Value w8905(const Call& c) { Globals& G = *now_; (void)c;     Value K_56070 = c[0]; Value q2_56071 = c[1]; Value T4_56072 = c[2]; 
Value P14_56073 = ({ const Value t125555[] = {K_56070, q2_56071, T4_56072}; call(G.straight_1605, undefined, t125555, uint32_t(3)); }); Value wood4_56074 = ({ const Value t125556 = T4_56072; ({ const Value t125557[] = {listed({Value(128.0), Value(94.0), Value(66.0)})}; invoke(t125556, NM(134), SITE(84784), t125557, uint32_t(1)); }); });
(void)({ const Value t125558 = P14_56073; ({ const Value t125559[] = {listed({listed({listed({Value((-1.4)), Value(0.0)}), listed({Value((-1.4)), Value(1.1)})}), listed({listed({Value(1.6), Value(0.0)}), listed({Value(1.6), Value(1.1)})}), listed({listed({Value((-1.6)), Value(1.0)}), listed({Value(1.8), Value(1.0)})})}), wood4_56074, Value(Jmax(1.6, (0.1 * num(get(T4_56072, NM(191), SITE(84785))))))}; invoke(t125558, NM(205), SITE(84786), t125559, uint32_t(3)); }); });
{ double j_56075 = 0.0;
for (; ({ double t125563 = j_56075; (t125563 < (1.0 + double(i32((num(({ const Value t125561 = T4_56072; ({ const Value t125562[] = {Value(1.0)}; invoke(t125561, NM(97), SITE(84787), t125562, uint32_t(1)); }); })) * 1.6)) | i32(0.0)))); }); (j_56075 = (j_56075 + 1.0))) {
(void)({ const Value t125564 = K_56070; ({ const Value t125565[] = {TX(1799), Value(({ double t125566 = (num(get(q2_56071, NM(81), SITE(84788))) - 1.2); (t125566 + (j_56075 * 2.6)); })), add(get(q2_56071, NM(74), SITE(84789)), Value(0.4)), made(SHAPE(1470), {Value((truthy(j_56075) ? (-1.0) : 1.0)), Value(0.28), ({ Value t125569 = listed({TX(6663), TX(6664), TX(423)}); element(t125569, double(i32((num(({ const Value t125567 = T4_56072; ({ const Value t125568[] = {Value((2.0 + j_56075))}; invoke(t125567, NM(97), SITE(84790), t125568, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), TX(6666), Value(({ double t125570 = (num(get(K_56070, NM(94), SITE(84791))) * 1.6); (t125570 + j_56075); }))})}; invoke(t125564, NM(914), SITE(84792), t125565, uint32_t(4)); }); });
} }
if (less(({ const Value t125571 = T4_56072; ({ const Value t125572[] = {Value(5.0)}; invoke(t125571, NM(97), SITE(84793), t125572, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t125573 = K_56070; ({ const Value t125574[] = {add(get(q2_56071, NM(81), SITE(84794)), Value(3.0)), get(q2_56071, NM(74), SITE(84795)), ({ Obj* t125575 = object(3); copyInto(t125575, ({ const Value t125576[] = {K_56070, Value(Jmod(num(get(q2_56071, NM(78), SITE(84796))), 61.0))}; call(G.cowboy_1607, undefined, t125576, uint32_t(2)); })); t125575->put(NM(84), TX(48)); t125575->put(NM(85), Value((-1.0))); Value{t125575}; })}; invoke(t125573, NM(96), SITE(84797), t125574, uint32_t(3)); }); });
}
return undefined;
}
// photo 57984
Value w8919(const Call& c) { (void)c;     Value K_56143 = c[0]; Value q2_56144 = c[1]; Value T4_56145 = c[2]; 
double len_56146 = 5.0;
(void)({ const Value t125791 = K_56143; ({ const Value t125792[] = {made(SHAPE(415), {({ Value t125795 = listed({TX(1913), TX(299), TX(191), TX(6048)}); element(t125795, double(i32((num(({ const Value t125793 = T4_56145; ({ const Value t125794[] = {Value(1.0)}; invoke(t125793, NM(97), SITE(84928), t125794, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); }), Value((num(get(q2_56144, NM(81), SITE(84929))) - 6.0)), Value(1.0), Value(0.0), Value(len_56146), ({ Value t125798 = listed({TX(6716), TX(6717), TX(6718), TX(6719)}); element(t125798, double(i32((num(({ const Value t125796 = T4_56145; ({ const Value t125797[] = {Value(2.0)}; invoke(t125796, NM(97), SITE(84930), t125797, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(true)}), get(q2_56144, NM(74), SITE(84931)), get(get(K_56143, NM(90), SITE(84932)), NM(338), SITE(84933))}; invoke(t125791, NM(1442), SITE(84934), t125792, uint32_t(3)); }); });
{ double j_56147 = 0.0;
for (; ({ double t125802 = j_56147; (t125802 < (2.0 + double(i32((num(({ const Value t125800 = T4_56145; ({ const Value t125801[] = {Value(3.0)}; invoke(t125800, NM(97), SITE(84935), t125801, uint32_t(1)); }); })) * 2.0)) | i32(0.0)))); }); (j_56147 = (j_56147 + 1.0))) {
(void)({ const Value t125803 = K_56143; ({ const Value t125804[] = {({ Value t125805 = get(q2_56144, NM(81), SITE(84936)); add(t125805, Value((j_56147 * 1.5))); }), ({ Value t125806 = get(q2_56144, NM(74), SITE(84937)); add(t125806, Value((0.3 * j_56147))); }), ({ Obj* t125807 = object(6); copyInto(t125807, ({ const Value t125808 = K_56143; ({ const Value t125809[] = {({ Value t125810 = get(q2_56144, NM(78), SITE(84938)); add(t125810, Value(j_56147)); })}; invoke(t125808, NM(323), SITE(84939), t125809, uint32_t(1)); }); })); t125807->put(NM(115), Value((less(({ const Value t125811 = T4_56145; ({ const Value t125812[] = {Value((6.0 + j_56147))}; invoke(t125811, NM(97), SITE(84940), t125812, uint32_t(1)); }); }), Value(0.4), 0) ? 1.0 : 0.0))); t125807->put(NM(116), TX(6720)); t125807->put(NM(84), ((j_56147 == 1.0) ? TX(940) : TX(48))); t125807->put(NM(10), ((j_56147 == 0.0) ? TX(607) : ({ 0.0; undefined; }))); t125807->put(NM(85), Value((truthy(j_56147) ? (-1.0) : 1.0))); Value{t125807}; })}; invoke(t125803, NM(96), SITE(84941), t125804, uint32_t(3)); }); });
} }
return undefined;
}
// function 58080
Value w8929(const Call& c) { (void)c;   const Value a2_56228 = c.fn->held_()[0];  Value e_56229 = c[0]; 
return listed({listed({Value((num(a2_56228) - (std::cos((num(e_56229) * 0.785)) * 0.6))), Value((0.6 - (std::sin((num(e_56229) * 0.785)) * 0.6)))}), listed({add(a2_56228, Value((std::cos((num(e_56229) * 0.785)) * 0.6))), Value((0.6 + (std::sin((num(e_56229) * 0.785)) * 0.6)))})});
}
// function 58354
Value w8953(const Call& c) { Globals& G = *now_; (void)c;   const Value near__56315 = c.fn->held_()[0]; const Value far__56316 = c.fn->held_()[1]; const Value w_56317 = c.fn->held_()[2];  Value X_56318 = c[0]; Value z_56319 = c[1]; Value base9_56320 = c[2]; Value k_56321 = c[3]; Value sd_56322 = c[4]; 
Value top2_56323 = (less(z_56319, Value(9000.0), 0) ? near__56315 : (less(z_56319, Value(20000.0), 0) ? far__56316 : Value((num(far__56316) * 1.6)))); double u_56324 = ({ double t126255 = (num(w_56317) * 0.34); (t126255 + (num(z_56319) * 0.06)); }); double a2_56325 = (1.0 - std::fabs(num(({ const Value t126256[] = {sd_56322, add(k_56321, Value(100.0)), Value((num(X_56318) / u_56324))}; call(G.noise_30, undefined, t126256, uint32_t(3)); })))); double b_56326 = (1.0 - std::fabs(num(({ const Value t126257[] = {sd_56322, add(k_56321, Value(120.0)), Value((num(X_56318) / (u_56324 * 0.36)))}; call(G.noise_30, undefined, t126257, uint32_t(3)); })))); double d_56327 = (1.0 - std::fabs(num(({ const Value t126258[] = {sd_56322, add(k_56321, Value(140.0)), Value((num(X_56318) / (u_56324 * 0.13)))}; call(G.noise_30, undefined, t126258, uint32_t(3)); })))); Value on13_56328 = ({ const Value t126259[] = {({ const Value t126260[] = {sd_56322, add(k_56321, Value(160.0)), Value((num(X_56318) / (num(w_56317) * 1.4)))}; call(G.noise_30, undefined, t126260, uint32_t(3)); }), Value((-0.42)), Value((-0.02))}; call(G.ease_28, undefined, t126259, uint32_t(3)); });
return add(base9_56320, Value(((num(top2_56323) * num(on13_56328)) * (((0.16 + (0.58 * Jpow(a2_56325, 3.0))) + (((0.3 * b_56326) * b_56326) * a2_56325)) + ((0.13 * d_56327) * b_56326)))));
}
// summer2 59200
Value w9027(const Call& c) { Globals& G = *now_; (void)c;     Value e_56595 = c[0]; 
return ({ const bool t126633 = (less(get(e_56595, NM(301), SITE(85438)), Value(130.0), 1) && less(get(e_56595, NM(301), SITE(85439)), Value(270.0), 0)); !t126633 ? Value(t126633) : ({ const Value t126632[] = {e_56595}; call(G.dry_1679, undefined, t126632, uint32_t(1)); }); });
}
// species 59460
Value w9039(const Call& c) { (void)c;     Value r_56616 = c[0]; Value d_56617 = c[1]; Value H5_56618 = c[2]; 
return (less(r_56616, Value(0.66), 0) ? listed({TX(6945), Value(9.0), Value(19.0)}) : (less(r_56616, Value(0.84), 0) ? listed({TX(90), Value(9.0), Value(20.0)}) : (less(r_56616, Value(0.92), 0) ? listed({TX(1684), Value(0.4), Value(1.0)}) : listed({TX(95), Value(0.7), Value(2.6)}))));
}
// framing 60744
Value w9134(const Call& c) { Globals& G = *now_; (void)c;     Value K_57132 = c[0]; Value i_57133 = c[1]; Value T4_57134 = c[2]; 
Value P14_57135 = ({ const Value t127848[] = {K_57132, T4_57134}; call(G.kit3_1717, undefined, t127848, uint32_t(2)); }); Value w_57136 = listed({Value(214.0), Value(176.0), Value(116.0)});
{ double h4_57137 = 0.0;
for (; (h4_57137 < 2.0); (h4_57137 = (h4_57137 + 1.0))) {
{
double a2_57138 = ((-22.0) + (h4_57137 * 24.0)); Value l_57139 = Value(array()); bool done2_57140 = ({ double t127850 = h4_57137; (t127850 == Jmod(num(get(i_57133, NM(72), SITE(86143))), 2.0)); });
if (done2_57140) {
{
(void)({ const Value t127851 = P14_57135; ({ const Value t127852[] = {Value(a2_57138), Value(0.0), Value(17.0), Value(5.8), listed({Value(212.0), Value(214.0), Value(206.0)})}; invoke(t127851, NM(204), SITE(86144), t127852, uint32_t(5)); }); });
(void)({ const Value t127853 = P14_57135; ({ const Value t127854[] = {Value((a2_57138 + 2.0)), Value(3.6), Value(4.0), Value(1.0), Value(3.8), Value(0.0), Value(1.4), Value(1.4), Value(1.0), made(SHAPE(1153), {Value(1.0), Value(0.0), listed({Value(58.0), Value(56.0), Value(54.0)})})}; invoke(t127853, NM(214), SITE(86145), t127854, uint32_t(10)); }); });
(void)({ const Value t127855 = P14_57135; ({ const Value t127856[] = {Value((a2_57138 + 10.0)), Value(0.0), Value(5.0), Value(2.3), listed({Value(70.0), Value(62.0), Value(56.0)})}; invoke(t127855, NM(204), SITE(86146), t127856, uint32_t(5)); }); });
(void)({ const Value t127857 = P14_57135; ({ const Value t127858[] = {TX(6993), Value((a2_57138 + 5.0)), Value(1.6), Value(1.1), listed({Value(120.0), Value(150.0), Value(170.0)})}; invoke(t127857, NM(60), SITE(86147), t127858, uint32_t(5)); }); });
}
} else {
{
{ double e_57142 = 0.0;
for (; (e_57142 <= 12.0); (e_57142 = (e_57142 + 1.0))) {
(void)({ const Value t127860 = l_57139; ({ const Value t127861[] = {listed({listed({Value((a2_57138 + (e_57142 * 1.4))), Value(0.0)}), listed({Value((a2_57138 + (e_57142 * 1.4))), Value(5.8)})})}; invoke(t127860, NM(5), SITE(86148), t127861, uint32_t(1)); }); });
} }
(void)({ const Value t127862 = l_57139; ({ const Value t127863[] = {listed({listed({Value(a2_57138), Value(2.9)}), listed({Value((a2_57138 + 17.0)), Value(2.9)})}), listed({listed({Value(a2_57138), Value(5.8)}), listed({Value((a2_57138 + 17.0)), Value(5.8)})}), listed({listed({Value(a2_57138), Value(0.0)}), listed({Value((a2_57138 + 1.4)), Value(2.9)})}), listed({listed({Value((a2_57138 + 15.4)), Value(2.9)}), listed({Value((a2_57138 + 17.0)), Value(0.0)})})}; invoke(t127862, NM(5), SITE(86149), t127863, uint32_t(4)); }); });
(void)({ const Value t127864 = P14_57135; ({ const Value t127865[] = {l_57139, w_57136, Value(Jmax(1.1, (0.14 * num(get(P14_57135, NM(191), SITE(86150))))))}; invoke(t127864, NM(205), SITE(86151), t127865, uint32_t(3)); }); });
}
}
Value t_57141 = Value(array());
{ double e_57143 = 0.0;
for (; (e_57143 <= 6.0); (e_57143 = (e_57143 + 1.0))) {
(void)({ const Value t127867 = t_57141; ({ const Value t127868[] = {listed({listed({Value((a2_57138 + (e_57143 * 1.4))), Value(5.8)}), listed({Value((a2_57138 + 8.5)), Value(9.2)}), listed({Value(((a2_57138 + 17.0) - (e_57143 * 1.4))), Value(5.8)})})}; invoke(t127867, NM(5), SITE(86152), t127868, uint32_t(1)); }); });
} }
(void)({ const Value t127869 = P14_57135; ({ const Value t127870[] = {t_57141, w_57136, Value(Jmax(1.0, (0.12 * num(get(P14_57135, NM(191), SITE(86153))))))}; invoke(t127869, NM(205), SITE(86154), t127870, uint32_t(3)); }); });
}
} }
(void)({ const Value t127871 = P14_57135; ({ const Value t127872[] = {Value(28.0), Value(0.0), Value(5.0), Value(1.2), w_57136}; invoke(t127871, NM(204), SITE(86155), t127872, uint32_t(5)); }); });
(void)({ const Value t127873 = P14_57135; ({ const Value t127874[] = {Value(28.4), Value(1.2), Value(4.2), Value(0.8), w_57136}; invoke(t127873, NM(204), SITE(86156), t127874, uint32_t(5)); }); });
(void)({ const Value t127875 = P14_57135; ({ const Value t127876[] = {Value((-29.0)), Value(0.0), Value(1.2), Value(2.2), listed({Value(70.0), Value(130.0), Value(160.0)})}; invoke(t127875, NM(204), SITE(86157), t127876, uint32_t(5)); }); });
(void)({ const Value t127877[] = {K_57132, i_57133, Value((num(get(i_57133, NM(74), SITE(86158))) - 1.0)), listed({listed({Value((-10.0)), TX(1267), element(G.PAINT_1727, 2.0)}), listed({Value(20.0), TX(1267), element(G.PAINT_1727, 0.0), Value((-1.0))})})}; call(G.cars2_1724, undefined, t127877, uint32_t(4)); });
(void)({ const Value t127878[] = {K_57132, i_57133, Value((num(get(i_57133, NM(74), SITE(86159))) - 1.0)), listed({listed({Value(4.0), made(SHAPE(1172), {TX(608), Value(3.0), TX(6608), Value(1.0)})}), listed({Value(9.0), made(SHAPE(1172), {TX(608), Value(3.0), TX(6608), Value((-1.0))})}), listed({Value(26.0), made(SHAPE(1496), {TX(6994), Value(3.0), TX(6995), Value(1.0)})})})}; call(G.people3_1723, undefined, t127878, uint32_t(4)); });
return undefined;
}
// function 61431
Value w9196(const Call& c) { (void)c;   const Value K_57523 = c.fn->held_()[0]; const Value i_57524 = c.fn->held_()[1];  Value X_57531 = c[0]; 
return ({ const Value t129047 = get(K_57523, NM(62), SITE(86852)); ({ const Value t129048[] = {X_57531, Value((num(get(i_57524, NM(74), SITE(86853))) - 1.0))}; invoke(t129047, NM(6), SITE(86854), t129048, uint32_t(2)); }); });
}
// day7 61662
Value w9223(const Call& c) { (void)c;     Value K_57670 = c[0]; 
return Value(less(get(get(K_57670, NM(190), SITE(87113)), NM(321), SITE(87114)), Value((-2.0)), 1));
}
// yardsale 62190
Value w9289(const Call& c) { Globals& G = *now_; (void)c;     Value K_58039 = c[0]; Value q2_58040 = c[1]; Value T4_58041 = c[2]; 
Value P14_58042 = f89(K_58039, T4_58041, undefined);
(void)({ const Value t130251[] = {P14_58042, Value((-3.4)), Value(2.4)}; call(G.table5_1751, undefined, t130251, uint32_t(3)); });
(void)({ const Value t130252[] = {P14_58042, Value(0.2), Value(2.4)}; call(G.table5_1751, undefined, t130252, uint32_t(3)); });
{ double e_58043 = 0.0;
for (; (e_58043 < 9.0); (e_58043 = (e_58043 + 1.0))) {
(void)({ const Value t130254 = P14_58042; ({ const Value t130255[] = {Value(({ double t130256 = ((-3.3) + (Jmod(e_58043, 5.0) * 0.46)); (t130256 + ((e_58043 > 4.0) ? 3.7 : 0.0)); })), Value(0.8), Value(0.3), Value((0.2 + (0.3 * num(({ const Value t130257[] = {Value(e_58043), get(q2_58040, NM(78), SITE(87658))}; call(G.hash_29, undefined, t130257, uint32_t(2)); }))))), ({ Value t130258 = listed({listed({Value(190.0), Value(70.0), Value(60.0)}), listed({Value(80.0), Value(120.0), Value(150.0)}), listed({Value(220.0), Value(190.0), Value(100.0)}), listed({Value(120.0), Value(140.0), Value(90.0)}), listed({Value(180.0), Value(120.0), Value(160.0)})}); element(t130258, Jmod(e_58043, 5.0)); }), Value(false)}; invoke(t130254, NM(204), SITE(87659), t130255, uint32_t(6)); }); });
} }
(void)({ const Value t130259 = P14_58042; ({ const Value t130260[] = {listed({listed({listed({Value(3.4), Value(0.0)}), listed({Value(3.4), Value(1.6)}), listed({Value(5.6), Value(1.6)}), listed({Value(5.6), Value(0.0)})})}), get(P14_58042, NM(196), SITE(87660)), Value(1.0)}; invoke(t130259, NM(205), SITE(87661), t130260, uint32_t(3)); }); });
{ double e_58044 = 0.0;
for (; (e_58044 < 5.0); (e_58044 = (e_58044 + 1.0))) {
(void)({ const Value t130262 = P14_58042; ({ const Value t130263[] = {Value((3.6 + (e_58044 * 0.4))), Value(0.7), Value(0.32), Value(0.88), ({ Value t130264 = listed({listed({Value(150.0), Value(60.0), Value(60.0)}), listed({Value(60.0), Value(90.0), Value(130.0)}), listed({Value(210.0), Value(200.0), Value(180.0)}), listed({Value(90.0), Value(110.0), Value(80.0)}), listed({Value(200.0), Value(150.0), Value(80.0)})}); element(t130264, e_58044); }), Value(false)}; invoke(t130262, NM(204), SITE(87662), t130263, uint32_t(6)); }); });
} }
(void)({ const Value t130265[] = {P14_58042, TX(7046), Value((-5.4)), Value(0.7), Value(0.34), listed({Value(206.0), Value(80.0), Value(50.0)}), Value(0.0)}; call(G.board4_1749, undefined, t130265, uint32_t(7)); });
if (truthy(({ const Value t130266[] = {K_58039}; call(G.out4_1740, undefined, t130266, uint32_t(1)); }))) {
{ double e_58045 = 0.0;
for (; (e_58045 < 4.0); (e_58045 = (e_58045 + 1.0))) {
(void)({ const Value t130268[] = {K_58039, q2_58040, ({ Value t130269 = listed({Value((-4.0)), Value((-1.0)), Value(2.9), Value(6.2)}); element(t130269, e_58045); }), made(SHAPE(1455), {Value((truthy(double(i32(e_58045) & i32(1.0))) ? (-1.0) : 1.0)), ((e_58045 == 1.0) ? TX(608) : TX(48)), ((e_58045 == 3.0) ? TX(606) : ({ 0.0; undefined; }))}), Value(e_58045)}; call(G.one4_1743, undefined, t130268, uint32_t(5)); });
} }
}
return undefined;
}
// oldadit 62585
Value w9335(const Call& c) { Globals& G = *now_; (void)c;     Value K_58272 = c[0]; Value q2_58273 = c[1]; Value T4_58274 = c[2]; 
Value P14_58275 = f89(K_58272, T4_58274, undefined);
(void)({ const Value t130860 = P14_58275; ({ const Value t130861[] = {listed({listed({Value((-5.0)), Value((-0.3))}), listed({Value((-3.6)), Value(2.4)}), listed({Value((-1.4)), Value(4.0)}), listed({Value(1.6), Value(3.9)}), listed({Value(3.8), Value(2.2)}), listed({Value(5.2), Value((-0.3))})}), ({ const Value t130862 = K_58272; ({ const Value t130863[] = {({ const Value t130864 = get(K_58272, NM(190), SITE(88010)); ({ const Value t130865[] = {({ const Value t130870 = ({ Value t130867; t130867 = ({ const Value t130869 = ({ Value t130868 = get(K_58272, NM(344), SITE(88011)); element(t130868, get(get(K_58272, NM(91), SITE(88012)), NM(348), SITE(88013))); }); if (t130869.none()) goto L130866; get(t130869, NM(308), SITE(88014)); }); L130866: t130867; }); truthy(t130870) ? t130870 : listed({Value(176.0), Value(132.0), Value(104.0)}); })}; invoke(t130864, NM(229), SITE(88015), t130865, uint32_t(1)); }); }), Value(0.3)}; invoke(t130862, NM(245), SITE(88016), t130863, uint32_t(2)); }); })}; invoke(t130860, NM(203), SITE(88017), t130861, uint32_t(2)); }); });
(void)({ const Value t130871 = P14_58275; ({ const Value t130872[] = {listed({listed({Value((-1.4)), Value(0.0)}), listed({Value((-1.1)), Value(2.3)}), listed({Value(1.1), Value(2.3)}), listed({Value(1.4), Value(0.0)})}), listed({Value(34.0), Value(30.0), Value(30.0)})}; invoke(t130871, NM(203), SITE(88018), t130872, uint32_t(2)); }); });
(void)({ const Value t130873 = P14_58275; ({ const Value t130874[] = {listed({listed({listed({Value((-1.4)), Value(0.0)}), listed({Value((-1.1)), Value(2.4)})}), listed({listed({Value(1.4), Value(0.0)}), listed({Value(1.1), Value(2.4)})}), listed({listed({Value((-1.6)), Value(2.4)}), listed({Value(1.6), Value(2.4)})})}), listed({Value(140.0), Value(106.0), Value(76.0)}), Value(Jmax(2.0, (0.24 * num(get(T4_58274, NM(191), SITE(88019))))))}; invoke(t130873, NM(205), SITE(88020), t130874, uint32_t(3)); }); });
(void)({ const Value t130875 = P14_58275; ({ const Value t130876[] = {listed({listed({listed({Value((-1.2)), Value(0.4)}), listed({Value(1.2), Value(1.5)})}), listed({listed({Value((-1.2)), Value(1.5)}), listed({Value(1.2), Value(0.4)})})}), listed({Value(150.0), Value(118.0), Value(88.0)}), Value(Jmax(1.6, (0.18 * num(get(T4_58274, NM(191), SITE(88021))))))}; invoke(t130875, NM(205), SITE(88022), t130876, uint32_t(3)); }); });
(void)({ const Value t130877[] = {P14_58275, TX(7089), Value(0.0), Value(2.55), Value(0.32), listed({Value(150.0), Value(46.0), Value(40.0)})}; call(G.board4_1749, undefined, t130877, uint32_t(6)); });
(void)({ const Value t130878 = P14_58275; ({ const Value t130879[] = {listed({listed({Value(2.0), Value((-0.1))}), listed({Value(3.4), Value(0.9)}), listed({Value(4.8), Value((-0.1))})}), listed({Value(170.0), Value(146.0), Value(120.0)})}; invoke(t130878, NM(203), SITE(88023), t130879, uint32_t(2)); }); });
if (((less(({ const Value t130880 = T4_58274; ({ const Value t130881[] = {Value(3.0)}; invoke(t130880, NM(97), SITE(88024), t130881, uint32_t(1)); }); }), Value(0.4), 0) && less(get(get(K_58272, NM(190), SITE(88025)), NM(321), SITE(88026)), Value(2.0), 0)) && less(get(get(K_58272, NM(190), SITE(88027)), NM(321), SITE(88028)), Value((-7.0)), 1))) {
{ double e_58276 = 0.0;
for (; (e_58276 < 5.0); (e_58276 = (e_58276 + 1.0))) {
{
double t_58277 = ({ double t130883 = (num(get(K_58272, NM(94), SITE(88029))) * 1.4); (t130883 + (e_58276 * 1.3)); }); double a2_58278 = (2.6 * std::sin(((t_58277 * 0.7) + e_58276))); double b_58279 = ((3.0 + (1.6 * std::sin(t_58277))) + (e_58276 * 0.5)); double f3_58280 = (0.2 * std::sin(({ double t130884 = (num(get(K_58272, NM(94), SITE(88030))) * 16.0); (t130884 + e_58276); })));
(void)({ const Value t130885 = P14_58275; ({ const Value t130886[] = {listed({listed({Value((a2_58278 - 0.32)), Value((b_58279 + f3_58280))}), listed({Value(a2_58278), Value(b_58279)}), listed({Value((a2_58278 + 0.32)), Value((b_58279 + f3_58280))}), listed({Value(a2_58278), Value((b_58279 - 0.14))})}), listed({Value(44.0), Value(40.0), Value(44.0)}), Value(false)}; invoke(t130885, NM(203), SITE(88031), t130886, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// prospector 62598
Value w9336(const Call& c) { Globals& G = *now_; (void)c;     Value K_58281 = c[0]; Value q2_58282 = c[1]; Value T4_58283 = c[2]; 
Value P14_58284 = f89(K_58281, T4_58283, undefined);
(void)({ const Value t130887[] = {P14_58284, Value(5.0), Value(3.2), Value(1.9), listed({Value(214.0), Value(200.0), Value(164.0)})}; call(G.tent_1752, undefined, t130887, uint32_t(5)); });
(void)({ const Value t130888[] = {K_58281, P14_58284, Value((-4.6)), Value(1.4), get(q2_58282, NM(78), SITE(88032))}; call(G.creek_1746, undefined, t130888, uint32_t(5)); });
(void)({ const Value t130889[] = {K_58281, q2_58282, Value((-0.3)), made(SHAPE(1547), {TX(770), Value((-1.0)), Value(2.0), TX(6626), TX(7090)})}; call(G.doer_1745, undefined, t130889, uint32_t(4)); });
(void)({ const Value t130890 = P14_58284; ({ const Value t130891[] = {listed({listed({Value((-1.14)), Value(0.36)}), listed({Value((-0.62)), Value(0.36)}), listed({Value((-0.72)), Value(0.24)}), listed({Value((-1.04)), Value(0.24)})}), listed({Value(120.0), Value(116.0), Value(112.0)})}; invoke(t130890, NM(203), SITE(88033), t130891, uint32_t(2)); }); });
(void)({ const Value t130892 = K_58281; ({ const Value t130893[] = {TX(752), add(get(q2_58282, NM(81), SITE(88034)), Value(2.4)), get(q2_58282, NM(74), SITE(88035)), made(SHAPE(1548), {Value(1.0), TX(7091), Value(0.3), get(K_58281, NM(94), SITE(88036))})}; invoke(t130892, NM(914), SITE(88037), t130893, uint32_t(4)); }); });
(void)({ const Value t130894 = P14_58284; ({ const Value t130895[] = {Value(1.9), Value(1.0), Value(0.8), Value(0.4), listed({Value(176.0), Value(140.0), Value(96.0)})}; invoke(t130894, NM(204), SITE(88038), t130895, uint32_t(5)); }); });
(void)({ const Value t130896 = P14_58284; ({ const Value t130897[] = {listed({listed({listed({Value(1.8), Value(0.9)}), listed({Value(1.9), Value(1.7)})})}), get(P14_58284, NM(196), SITE(88039)), Value(1.0)}; invoke(t130896, NM(205), SITE(88040), t130897, uint32_t(3)); }); });
return undefined;
}
// irrigator 62736
Value w9353(const Call& c) { Globals& G = *now_; (void)c;     Value K_58384 = c[0]; Value q2_58385 = c[1]; Value T4_58386 = c[2]; 
Value P14_58387 = f89(K_58384, T4_58386, undefined);
(void)({ const Value t131117[] = {K_58384, P14_58387, Value((-7.6)), Value(7.6), get(q2_58385, NM(78), SITE(88167))}; call(G.creek_1746, undefined, t131117, uint32_t(5)); });
{ double e_58388 = 0.0;
for (; (e_58388 < 8.0); (e_58388 = (e_58388 + 1.0))) {
(void)({ const Value t131119 = P14_58387; ({ const Value t131120[] = {listed({listed({listed({Value(((-5.6) + (e_58388 * 1.6))), Value(0.08)}), listed({Value(((-5.4) + (e_58388 * 1.6))), Value(0.42)}), listed({Value(((-5.0) + (e_58388 * 1.6))), Value(0.3)}), listed({Value(((-4.8) + (e_58388 * 1.6))), Value(0.02)})})}), listed({Value(60.0), Value(62.0), Value(66.0)}), Value(1.6)}; invoke(t131119, NM(205), SITE(88168), t131120, uint32_t(3)); }); });
} }
if (truthy(({ const Value t131121[] = {K_58384}; call(G.out4_1740, undefined, t131121, uint32_t(1)); }))) {
(void)({ const Value t131122[] = {K_58384, q2_58385, Value(1.0), made(SHAPE(1552), {TX(608), Value((-1.0)), TX(609), Value(2.0), TX(6099), TX(7103)})}; call(G.one4_1743, undefined, t131122, uint32_t(4)); });
}
return undefined;
}
// protea 64404
Value w9512(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t132930[] = {Value(5.0), G.protea_1815}; call(G.set5_1792, undefined, t132930, uint32_t(2)); });
}
// rhinos 64847
Value w9572(const Call& c) { Globals& G = *now_; (void)c;     Value K_59453 = c[0]; Value q2_59454 = c[1]; Value T4_59455 = c[2]; 
(void)({ Value t133300 = ({ const Value t133299[] = {T4_59455, Value(1.0), Value(1.0), Value(3.0)}; call(G.some_1837, undefined, t133299, uint32_t(4)); }); f2459(K_59453, q2_59454, T4_59455, TX(7178), t133300, 11.0, made(SHAPE(1571), {Value(1.4), Value(0.3)})); });
return undefined;
}
// function 65006
Value w9601(const Call& c) { (void)c;   const Value K_59592 = c.fn->held_()[0]; const Value q2_59593 = c.fn->held_()[1];   
(void)({ const Value t133693 = K_59592; ({ const Value t133694[] = {add(get(q2_59593, NM(81), SITE(89625)), Value(13.0)), Value((num(get(q2_59593, NM(74), SITE(89626))) - 1.0)), ({ Obj* t133695 = object(5); copyInto(t133695, ({ const Value t133696 = K_59592; ({ const Value t133697[] = {get(q2_59593, NM(78), SITE(89627))}; invoke(t133696, NM(323), SITE(89628), t133697, uint32_t(1)); }); })); t133695->put(NM(10), TX(915)); t133695->put(NM(115), Value(2.0)); t133695->put(NM(116), TX(1834)); t133695->put(NM(85), Value((-1.0))); Value{t133695}; })}; invoke(t133693, NM(96), SITE(89629), t133694, uint32_t(3)); }); });
return undefined;
}
// camping 65735
Value w9688(const Call& c) { Globals& G = *now_; (void)c;     Value K_60074 = c[0]; Value i_60075 = c[1]; Value T4_60076 = c[2]; 
if (truthy(({ const Value t135247[] = {K_60074, i_60075, Value((-14.0)), Value(16.0)}; call(G.wide2_1857, undefined, t135247, uint32_t(4)); }))) {
(void)({ Value t135248 = get(i_60075, NM(81), SITE(90689)); Value t135249 = get(i_60075, NM(74), SITE(90690)); Value t135250 = get(i_60075, NM(72), SITE(90691)); f2470(K_60074, t135248, t135249, t135250, made(SHAPE(1607), {get(T4_60076, NM(197), SITE(90692)), get(T4_60076, NM(195), SITE(90693))})); });
}
return undefined;
}
// market 65739
Value w9689(const Call& c) { Globals& G = *now_; (void)c;     Value K_60077 = c[0]; Value i_60078 = c[1]; Value T4_60079 = c[2]; 
if (!truthy(({ const Value t135251[] = {K_60077, i_60078, Value((-26.0)), Value(26.0)}; call(G.wide2_1857, undefined, t135251, uint32_t(4)); }))) {
return undefined;
}
Value wood4_60080 = ({ const Value t135252 = T4_60079; ({ const Value t135253[] = {listed({Value(138.0), Value(104.0), Value(78.0)})}; invoke(t135252, NM(197), SITE(90694), t135253, uint32_t(1)); }); }); Value on13_60081 = ({ const Value t135254[] = {K_60077, get(i_60078, NM(72), SITE(90695)), Value((-2.0))}; call(G.day10_1819, undefined, t135254, uint32_t(3)); }); Value nite_60082 = ({ const Value t135255[] = {K_60077, get(i_60078, NM(72), SITE(90696))}; call(G.lamp3_1820, undefined, t135255, uint32_t(2)); });
for (Walk t135256(listed({Value((-23.0)), Value(24.0)})); t135256.next();) { Value a2_60083 = t135256.now();
(void)({ Value t135257 = add(get(i_60078, NM(81), SITE(90697)), a2_60083); Value t135258 = add(get(i_60078, NM(74), SITE(90698)), Value(1.0)); Value t135259 = add(get(i_60078, NM(72), SITE(90699)), a2_60083); f2458(K_60077, TX(1836), t135257, t135258, Value(8.0), t135259, get(T4_60079, NM(197), SITE(90700)), undefined, undefined); });
}
{ Box* e_60084 = box(Value(0.0));
for (bool t135260 = false;; t135260 = true) { if (t135260) { e_60084 = box(e_60084->v); (e_60084->v = Value((num(e_60084->v) + 1.0)));
 } if (!less(e_60084->v, Value(7.0), 0)) break;
{
Value P14_60085 = ({ const Value t135261[] = {K_60077, i_60078, T4_60079, Value(((-18.0) + (num(e_60084->v) * 5.6)))}; call(G.at5_1856, undefined, t135261, uint32_t(4)); }); double h4_60086 = (2.0 + (0.5 * num(({ const Value t135262 = T4_60079; ({ const Value t135263[] = {e_60084->v}; invoke(t135262, NM(97), SITE(90701), t135263, uint32_t(1)); }); })))); Value cl_60087 = ({ Value t135265 = G.STRONG_1827; element(t135265, Jmod(num(({ Value t135264 = get(i_60078, NM(72), SITE(90702)); add(t135264, Value((num(e_60084->v) * 4.0))); })), 9.0)); });
(void)({ const Value t135266 = P14_60085; ({ const Value t135267[] = {listed({listed({listed({Value((-2.1)), Value(0.0)}), listed({Value((-2.1)), Value(h4_60086)})}), listed({listed({Value(2.1), Value(0.0)}), listed({Value(2.1), Value((h4_60086 + 0.2))})})}), wood4_60080, Value(Jmax(1.1, (0.08 * num(get(P14_60085, NM(191), SITE(90703))))))}; invoke(t135266, NM(205), SITE(90704), t135267, uint32_t(3)); }); });
if (truthy(double(i32(num(e_60084->v)) & i32(1.0)))) {
{
Value l_60088 = listed({listed({Value((-2.6)), Value((h4_60086 - 0.1))}), listed({Value(0.0), Value((h4_60086 + 0.9))}), listed({Value(2.7), Value((h4_60086 + 0.1))})});
{ double q2_60089 = 6.0;
for (; (q2_60089 >= 0.0); (q2_60089 = (q2_60089 - 1.0))) {
(void)({ const Value t135269 = l_60088; ({ const Value t135270[] = {listed({Value(((-2.6) + (q2_60089 * 0.88))), Value(((h4_60086 - 0.3) + (truthy(double(i32(q2_60089) & i32(1.0))) ? 0.15 : 0.0)))})}; invoke(t135269, NM(5), SITE(90705), t135270, uint32_t(1)); }); });
} }
(void)({ const Value t135271 = P14_60085; ({ const Value t135272[] = {l_60088, ({ const Value t135273 = T4_60079; ({ const Value t135274[] = {cl_60087}; invoke(t135273, NM(197), SITE(90706), t135274, uint32_t(1)); }); })}; invoke(t135271, NM(203), SITE(90707), t135272, uint32_t(2)); }); });
}
} else {
(void)({ const Value t135275 = P14_60085; ({ const Value t135276[] = {listed({listed({Value((-2.5)), Value((h4_60086 - 0.15))}), listed({Value((-2.3)), Value((h4_60086 + 0.15))}), listed({Value(2.4), Value((h4_60086 + 0.35))}), listed({Value(2.6), Value(h4_60086)})}), ({ const Value t135277 = T4_60079; ({ const Value t135278[] = {cl_60087}; invoke(t135277, NM(197), SITE(90708), t135278, uint32_t(1)); }); })}; invoke(t135275, NM(203), SITE(90709), t135276, uint32_t(2)); }); });
}
(void)({ const Value t135279[] = {K_60077, on13_60081, Value(function(w9690, "", 0, {P14_60085, wood4_60080, T4_60079, Value(reinterpret_cast<uint64_t>(e_60084), 0)}, 2))}; call(G.show_1821, undefined, t135279, uint32_t(3)); });
if (less(nite_60082, Value(0.01), 1)) {
{
(void)({ const Value t135280 = P14_60085; ({ const Value t135281[] = {Value(0.0), Value((h4_60086 - 0.3)), Value(0.09), ({ const Value t135282 = K_60077; ({ const Value t135283[] = {G.WARM9_1825, Value((0.95 * num(nite_60082)))}; invoke(t135282, NM(188), SITE(90710), t135283, uint32_t(2)); }); })}; invoke(t135280, NM(207), SITE(90711), t135281, uint32_t(4)); }); });
(void)({ const Value t135284[] = {K_60077, ({ const Value t135285 = P14_60085; ({ const Value t135286[] = {Value(0.0)}; invoke(t135285, NM(76), SITE(90712), t135286, uint32_t(1)); }); }), ({ const Value t135287 = P14_60085; ({ const Value t135288[] = {Value((h4_60086 - 0.4))}; invoke(t135287, NM(198), SITE(90713), t135288, uint32_t(1)); }); }), Value((2.4 * num(get(P14_60085, NM(191), SITE(90714))))), G.WARM9_1825, Value((0.4 * num(nite_60082)))}; call(G.glow_1570, undefined, t135284, uint32_t(6)); });
}
}
}
} }
(void)({ const Value t135289[] = {K_60077, on13_60081, Value(function(w9691, "", 0, {K_60077, i_60078}, 2))}; call(G.show_1821, undefined, t135289, uint32_t(3)); });
return undefined;
}
// banana2 67426
Value w9863(const Call& c) { Globals& G = *now_; (void)c;     Value s2_60838 = c[0]; 
Value m3_60839 = Value(array()); double n3_60840 = (2.0 + double(i32((num(({ const Value t137342[] = {s2_60838, Value(1.0)}; call(G.hash_29, undefined, t137342, uint32_t(2)); })) * 2.0)) | i32(0.0)));
{ double q2_60842 = 0.0;
for (; (q2_60842 < n3_60840); (q2_60842 = (q2_60842 + 1.0))) {
{
double x_60843 = ((q2_60842 - ((n3_60840 - 1.0) / 2.0)) * 0.3); double h4_60844 = (0.42 + (0.16 * num(({ const Value t137344[] = {s2_60838, Value(q2_60842), Value(2.0)}; call(G.hash_29, undefined, t137344, uint32_t(3)); }))));
(void)({ const Value t137345 = m3_60839; ({ const Value t137346[] = {({ const Value t137347[] = {Value((x_60843 * 0.7)), Value(0.0), Value(x_60843), Value(h4_60844), Value(0.05), Value(0.035)}; call(G.stick3_1927, undefined, t137347, uint32_t(6)); })}; invoke(t137345, NM(5), SITE(91979), t137346, uint32_t(1)); }); });
{ double i_60845 = 0.0;
for (; (i_60845 < 6.0); (i_60845 = (i_60845 + 1.0))) {
{
Value a2_60846 = ({ Value t137351 = ({ const Value t137349[] = {Value(0.25), Value((M_PI - 0.25)), Value((i_60845 / 5.0))}; call(G.mix_26, undefined, t137349, uint32_t(3)); }); add(t137351, Value((0.2 * (num(({ const Value t137350[] = {s2_60838, Value(q2_60842), Value(i_60845)}; call(G.hash_29, undefined, t137350, uint32_t(3)); })) - 0.5)))); });
(void)({ const Value t137352 = m3_60839; ({ const Value t137353[] = {({ const Value t137354[] = {Value(x_60843), Value(h4_60844), a2_60846, Value((0.42 + (0.12 * num(({ const Value t137355[] = {s2_60838, Value(i_60845), Value((q2_60842 + 5.0))}; call(G.hash_29, undefined, t137355, uint32_t(3)); }))))), Value((0.16 + (0.14 * std::fabs(std::cos(num(a2_60846)))))), Value(0.1), Value(0.0)}; call(G.frond_1931, undefined, t137354, uint32_t(7)); })}; invoke(t137352, NM(5), SITE(91980), t137353, uint32_t(1)); }); });
}
} }
}
} }
Value g_60841 = ({ const Value t137356[] = {m3_60839}; call(G.many3_1926, undefined, t137356, uint32_t(1)); });
(void)({ const Value t137357 = listed({listed({Value((-0.05)), Value(0.0)}), listed({Value((-0.52)), Value(0.3)}), listed({Value((-0.24)), Value(0.5)}), listed({Value((-0.46)), Value(0.82)}), listed({Value((-0.1)), Value(0.66)}), listed({Value(0.02), Value(1.0)}), listed({Value(0.14), Value(0.68)}), listed({Value(0.46), Value(0.88)}), listed({Value(0.28), Value(0.52)}), listed({Value(0.56), Value(0.34)}), listed({Value(0.05), Value(0.0)})}); set(g_60841, NM(305), t137357, SITE(91981)); t137357; });
return g_60841;
}
// mat5 69750
Value f9999(Value q2_61959, Value K_61947, Value T4_61950) { 
return ({ const Value t140657 = K_61947; ({ const Value t140658[] = {({ const Value t140659 = T4_61950; ({ const Value t140660[] = {q2_61959}; invoke(t140659, NM(601), SITE(94188), t140660, uint32_t(1)); }); })}; invoke(t140657, NM(188), SITE(94189), t140658, uint32_t(1)); }); });
}
// date 71638
Value w10121(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t143291[] = {Value(6.0), ({ const Value t143292[] = {Value(function(w10122, "", 1, {}, 2))}; call(G.mid3_1941, undefined, t143292, uint32_t(1)); })}; call(G.set6_1924, undefined, t143291, uint32_t(2)); });
}
// faded 72785
Value w10209(const Call& c) { (void)c;     Value K_63500 = c[0]; Value a2_63501 = c[1]; Value f3_63502 = c[2]; 
Value g_63503 = get(get(K_63500, NM(99), SITE(96775)), NM(151), SITE(96776));
(void)({ Value t145100 = get(K_63500, NM(99), SITE(96777)); ({ const double t145099 = (num(g_63503) * num(a2_63501)); set(t145100, NM(151), Value(t145099), SITE(96778)); t145099; }); });
(void)call(f3_63502, undefined, nullptr, uint32_t(0));
(void)({ const Value t145101 = g_63503; set(get(K_63500, NM(99), SITE(96779)), NM(151), t145101, SITE(96780)); t145101; });
return undefined;
}
// species 74241
Value w10302(const Call& c) { (void)c;     Value r_63859 = c[0]; 
return (less(r_63859, Value(0.2), 0) ? listed({TX(7355), Value(1.2), Value(3.0)}) : (less(r_63859, Value(0.5), 0) ? listed({TX(1568), Value(0.5), Value(1.2)}) : (less(r_63859, Value(0.72), 0) ? listed({TX(7224), Value(9.0), Value(16.0)}) : (less(r_63859, Value(0.84), 0) ? listed({TX(7214), Value(1.4), Value(3.0)}) : listed({TX(95), Value(0.6), Value(2.4)})))));
}
// cart 74373
Value w10313(const Call& c) { Globals& G = *now_; (void)c;     Value S37_63887 = c[0]; Value x_63888 = c[1]; Value w_63889 = c[2]; Value q2_63890 = c[3]; 
const Value t145816 = S37_63887; needObject(t145816); Value P14_63891 = get(t145816, NM(601), SITE(97204)); Value mat5_63892 = get(t145816, NM(197), SITE(97205));
(void)({ const Value t145817 = P14_63891; ({ const Value t145818[] = {Value((num(x_63888) - (num(w_63889) / 2.0))), Value(0.5), w_63889, Value(0.62), ({ const Value t145819[] = {q2_63890}; call(mat5_63892, undefined, t145819, uint32_t(1)); })}; invoke(t145817, NM(204), SITE(97206), t145818, uint32_t(5)); }); });
if (truthy(get(S37_63887, NM(349), SITE(97207)))) {
(void)({ const Value t145820 = P14_63891; ({ const Value t145821[] = {listed({listed({listed({Value((num(x_63888) - (num(w_63889) / 2.0))), Value(0.8)}), listed({add(x_63888, Value((num(w_63889) / 2.0))), Value(0.8)})})}), ({ const Value t145822[] = {S37_63887, Value(0.2)}; call(G.K__1885, undefined, t145822, uint32_t(2)); }), Value(0.8)}; invoke(t145820, NM(205), SITE(97208), t145821, uint32_t(3)); }); });
}
for (Walk t145823(listed({Value((-0.32)), Value(0.32)})); t145823.next();) { Value a2_63893 = t145823.now();
{
(void)({ const Value t145824 = P14_63891; ({ const Value t145825[] = {add(x_63888, Value((num(a2_63893) * num(w_63889)))), Value(0.3), Value(0.3), get(S37_63887, NM(196), SITE(97209)), Value(false)}; invoke(t145824, NM(207), SITE(97210), t145825, uint32_t(5)); }); });
(void)({ const Value t145826 = P14_63891; ({ const Value t145827[] = {add(x_63888, Value((num(a2_63893) * num(w_63889)))), Value(0.3), Value(0.2), ({ const Value t145828[] = {listed({Value(170.0), Value(172.0), Value(170.0)})}; call(mat5_63892, undefined, t145828, uint32_t(1)); }), Value(false)}; invoke(t145826, NM(207), SITE(97211), t145827, uint32_t(5)); }); });
}
}
(void)({ const Value t145829 = P14_63891; ({ const Value t145830[] = {listed({listed({listed({add(x_63888, Value((num(w_63889) / 2.0))), Value(1.0)}), listed({add(add(x_63888, Value((num(w_63889) / 2.0))), Value(0.4)), Value(1.08)})})}), get(S37_63887, NM(196), SITE(97212)), Value(1.4)}; invoke(t145829, NM(205), SITE(97213), t145830, uint32_t(3)); }); });
return undefined;
}
// function 75670
Value w10421(const Call& c) { (void)c;   const Value K_64235 = c.fn->held_()[0];  Value q2_64238 = c[0]; 
return Value(((equal(get(q2_64238, NM(9), SITE(97648)), TX(97)) && ({ double t146648 = (num(get(q2_64238, NM(81), SITE(97649))) - 700.0); less(Value(t146648), get(K_64235, NM(81), SITE(97650)), 0); })) && ({ Value t146649 = add(get(q2_64238, NM(82), SITE(97651)), Value(700.0)); less(t146649, get(K_64235, NM(81), SITE(97652)), 1); })));
}
// function 76191
Value w10467(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_64411 = c.fn->held_()[0];  Value _2_64412 = c[0]; Value e_64413 = c[1]; 
double a2_64414 = ((((num(e_64413) / 14.0) * M_PI) * 1.24) - (0.12 * M_PI)); double k_64415 = ({ double t146934 = (1.0 + ((0.13 * (num(({ const Value t146933[] = {s2_64411, e_64413, Value(21.0)}; call(G.hash_29, undefined, t146933, uint32_t(3)); })) - 0.5)) * 2.0)); (t146934 - (truthy(double(i32(num(e_64413)) & i32(1.0))) ? 0.05 : 0.0)); });
return listed({Value(((std::cos(a2_64414) * 1.12) * k_64415)), Value((0.92 + ((std::sin(a2_64414) * 1.08) * k_64415)))});
}
// cruiser 76349
Value w10475(const Call& c) { Globals& G = *now_; (void)c;     Value K_64481 = c[0]; Value i_64482 = c[1]; Value T4_64483 = c[2]; 
const Value t147116 = T4_64483; needObject(t147116); Value r_64484 = get(t147116, NM(97), SITE(97912)); const Value t147120 = listOf(({ const Value t147117[] = {({ Value t147119 = get(K_64481, NM(94), SITE(97913)); add(t147119, Value((num(({ const Value t147118[] = {Value(2.0)}; call(r_64484, undefined, t147118, uint32_t(1)); })) * 1200.0))); }), Value(7.0), Value(1400.0), Value(300.0)}; call(G.lap_1712, undefined, t147117, uint32_t(4)); })); Value u_64485 = element(t147120, 0.0); Value off3_64486 = element(t147120, 1.0); Value h4_64487 = element(t147120, 2.0); Value z_64488 = add(get(i_64482, NM(74), SITE(97914)), off3_64486); double m3_64489 = Jmax(({ Value t147121 = get(K_64481, NM(154), SITE(97915)); (num(t147121) / num(add(z_64488, get(K_64481, NM(249), SITE(97916))))); }), 0.05); Value P14_64490 = ({ const Value t147122[] = {K_64481, ({ const Value t147123 = K_64481; ({ const Value t147124[] = {add(get(i_64482, NM(81), SITE(97917)), u_64485), z_64488}; invoke(t147123, NM(260), SITE(97918), t147124, uint32_t(2)); }); }), add(({ const Value t147125 = K_64481; ({ const Value t147126[] = {Value(0.0), z_64488}; invoke(t147125, NM(261), SITE(97919), t147126, uint32_t(2)); }); }), Value(0.5)), Value((m3_64489 * 1.25)), get(T4_64483, NM(195), SITE(97920)), ({ const Value t147127[] = {h4_64487, Value(0.14)}; call(G.broad_1713, undefined, t147127, uint32_t(2)); })}; call(G.pen4_1916, undefined, t147122, uint32_t(6)); }); const Value t147128 = K_64481; needObject(t147128); Value c2_64491 = get(t147128, NM(99), SITE(97921)); Value q2_64492 = ({ const Value t147129 = T4_64483; ({ const Value t147130[] = {listed({Value(236.0), Value(238.0), Value(236.0)})}; invoke(t147129, NM(197), SITE(97922), t147130, uint32_t(1)); }); });
if ((({ double t147136 = ({ Value t147135 = ({ const Value t147131 = P14_64490; ({ const Value t147132[] = {Value(170.0)}; invoke(t147131, NM(76), SITE(97923), t147132, uint32_t(1)); }); }); Jmax(num(t147135), num(({ const Value t147133 = P14_64490; ({ const Value t147134[] = {Value((-170.0))}; invoke(t147133, NM(76), SITE(97924), t147134, uint32_t(1)); }); }))); }); less(Value(t147136), get(get(K_64481, NM(204), SITE(97925)), NM(0), SITE(97926)), 0); }) || ({ double t147142 = ({ Value t147141 = ({ const Value t147137 = P14_64490; ({ const Value t147138[] = {Value(170.0)}; invoke(t147137, NM(76), SITE(97927), t147138, uint32_t(1)); }); }); Jmin(num(t147141), num(({ const Value t147139 = P14_64490; ({ const Value t147140[] = {Value((-170.0))}; invoke(t147139, NM(76), SITE(97928), t147140, uint32_t(1)); }); }))); }); less(Value(t147142), get(K_64481, NM(264), SITE(97929)), 1); }))) {
return undefined;
}
(void)({ const double t147143 = 0.8; set(c2_64491, NM(135), Value(t147143), SITE(97930)); t147143; });
(void)({ const Value t147144 = P14_64490; ({ const Value t147145[] = {listed({listed({Value((-150.0)), Value(0.0)}), listed({Value((-152.0)), Value(14.0)}), listed({Value(120.0), Value(14.0)}), listed({Value(168.0), Value(17.0)}), listed({Value(146.0), Value(0.0)})}), q2_64492}; invoke(t147144, NM(456), SITE(97931), t147145, uint32_t(2)); }); });
(void)({ const Value t147146 = P14_64490; ({ const Value t147147[] = {listed({listed({Value((-146.0)), Value(14.0)}), listed({Value((-140.0)), Value(40.0)}), listed({Value(60.0), Value(40.0)}), listed({Value(84.0), Value(32.0)}), listed({Value(96.0), Value(32.0)}), listed({Value(108.0), Value(22.0)}), listed({Value(124.0), Value(14.0)})}), q2_64492}; invoke(t147146, NM(203), SITE(97932), t147147, uint32_t(2)); }); });
(void)({ const Value t147148 = P14_64490; ({ const Value t147149[] = {Value((-120.0)), Value(40.0), Value(130.0), Value(6.0), q2_64492}; invoke(t147148, NM(204), SITE(97933), t147149, uint32_t(5)); }); });
(void)({ const Value t147150 = P14_64490; ({ const Value t147151[] = {listed({listed({Value((-70.0)), Value(46.0)}), listed({Value((-64.0)), Value(60.0)}), listed({Value((-44.0)), Value(60.0)}), listed({Value((-40.0)), Value(46.0)})}), ({ const Value t147152 = T4_64483; ({ const Value t147153[] = {listed({Value(196.0), Value(74.0), Value(66.0)})}; invoke(t147152, NM(197), SITE(97934), t147153, uint32_t(1)); }); })}; invoke(t147150, NM(203), SITE(97935), t147151, uint32_t(2)); }); });
(void)({ const Value t147154 = P14_64490; ({ const Value t147155[] = {Value(20.0), Value(46.0), Value(14.0), Value(4.0), q2_64492}; invoke(t147154, NM(204), SITE(97936), t147155, uint32_t(5)); }); });
(void)({ const Value t147156 = P14_64490; ({ const Value t147157[] = {({ const Value t147158 = listed({Value(18.0), Value(23.0), Value(28.0), Value(33.0)}); ({ const Value t147159[] = {Value(function(w10476, "", 1, {}, 2))}; invoke(t147158, NM(41), SITE(97937), t147159, uint32_t(1)); }); }), ({ const Value t147160 = K_64481; ({ const Value t147161[] = {get(K_64481, NM(195), SITE(97938)), Value(0.45)}; invoke(t147160, NM(188), SITE(97939), t147161, uint32_t(2)); }); }), Value(0.7)}; invoke(t147156, NM(205), SITE(97940), t147157, uint32_t(3)); }); });
(void)({ const Value t147162 = P14_64490; ({ const Value t147163[] = {Value((-148.0)), Value(3.0), Value(270.0), Value(1.6), ({ const Value t147164 = T4_64483; ({ const Value t147165[] = {listed({Value(58.0), Value(108.0), Value(146.0)})}; invoke(t147164, NM(197), SITE(97941), t147165, uint32_t(1)); }); }), Value(false)}; invoke(t147162, NM(204), SITE(97942), t147163, uint32_t(6)); }); });
if (less(get(get(K_64481, NM(190), SITE(97943)), NM(179), SITE(97944)), Value(0.01), 1)) {
{ double y_64494 = 0.0;
for (; (y_64494 < 6.0); (y_64494 = (y_64494 + 1.0))) {
{ double x_64495 = 0.0;
for (; (x_64495 < 34.0); (x_64495 = (x_64495 + 1.0))) {
{
double on13_64496 = ({ Value t147172 = ({ const Value t147168 = get(K_64481, NM(190), SITE(97945)); ({ const Value t147169[] = {({ const Value t147170[] = {get(i_64482, NM(72), SITE(97946)), Value(x_64495), Value(y_64494)}; call(G.hash_29, undefined, t147170, uint32_t(3)); }), Value(0.05), Value(0.5), Value(0.1)}; invoke(t147168, NM(171), SITE(97947), t147169, uint32_t(4)); }); }); (num(t147172) * (less(({ const Value t147171[] = {Value(x_64495), Value(y_64494), get(i_64482, NM(72), SITE(97948))}; call(G.hash_29, undefined, t147171, uint32_t(3)); }), Value(0.8), 0) ? 1.0 : 0.0)); });
if ((on13_64496 > 0.02)) {
{
(void)({ const Value t147175 = ({ const Value t147173 = K_64481; ({ const Value t147174[] = {G.WARM14_2143, Value((0.9 * on13_64496))}; invoke(t147173, NM(188), SITE(97949), t147174, uint32_t(2)); }); }); set(c2_64491, NM(49), t147175, SITE(97950)); t147175; });
(void)({ const Value t147176 = c2_64491; ({ const Value t147177[] = {({ const Value t147178 = P14_64490; ({ const Value t147179[] = {Value(((-136.0) + (x_64495 * 6.6)))}; invoke(t147178, NM(76), SITE(97951), t147179, uint32_t(1)); }); }), ({ const Value t147180 = P14_64490; ({ const Value t147181[] = {Value((17.0 + (y_64494 * 4.6)))}; invoke(t147180, NM(198), SITE(97952), t147181, uint32_t(1)); }); }), Value(1.1), Value(1.0)}; invoke(t147176, NM(235), SITE(97953), t147177, uint32_t(4)); }); });
}
}
}
} }
} }
}
if (less(get(get(K_64481, NM(190), SITE(97954)), NM(179), SITE(97955)), Value(0.2), 1)) {
(void)({ const Value t147182[] = {K_64481, ({ const Value t147183 = P14_64490; ({ const Value t147184[] = {Value(0.0)}; invoke(t147183, NM(76), SITE(97956), t147184, uint32_t(1)); }); }), ({ const Value t147185 = P14_64490; ({ const Value t147186[] = {Value(24.0)}; invoke(t147185, NM(198), SITE(97957), t147186, uint32_t(1)); }); }), Value((150.0 * m3_64489)), G.WARM14_2143, Value((0.22 * num(get(get(K_64481, NM(190), SITE(97958)), NM(179), SITE(97959)))))}; call(G.glow2_1917, undefined, t147182, uint32_t(6)); });
}
(void)({ const double t147187 = 1.0; set(c2_64491, NM(151), Value(t147187), SITE(97960)); t147187; });
return undefined;
}
// bannerplane 76443
Value w10481(const Call& c) { Globals& G = *now_; (void)c;     Value K_64553 = c[0]; Value i_64554 = c[1]; Value T4_64555 = c[2]; 
const Value t147358 = K_64553; needObject(t147358); Value c2_64556 = get(t147358, NM(99), SITE(98057)); Value css11_64557 = get(t147358, NM(188), SITE(98058)); Value L2_64558 = get(t147358, NM(190), SITE(98059)); Value time_64559 = get(t147358, NM(94), SITE(98060)); const Value t147362 = listOf(({ const Value t147359[] = {add(time_64559, Value((num(({ const Value t147360 = T4_64555; ({ const Value t147361[] = {Value(2.0)}; invoke(t147360, NM(97), SITE(98061), t147361, uint32_t(1)); }); })) * 200.0))), Value(19.0), Value(620.0), Value(110.0)}; call(G.lap_1712, undefined, t147359, uint32_t(4)); })); Value u_64560 = element(t147362, 0.0); Value off3_64561 = element(t147362, 1.0); Value h4_64562 = element(t147362, 2.0); double fade__64563 = ({ double t147365 = (1.0 - num(({ const Value t147363[] = {get(L2_64558, NM(179), SITE(98062)), Value(0.25), Value(0.7)}; call(G.ease_28, undefined, t147363, uint32_t(3)); }))); (t147365 * (1.0 - num(({ const Value t147364[] = {get(get(K_64553, NM(91), SITE(98063)), NM(69), SITE(98064)), Value(0.1), Value(0.4)}; call(G.ease_28, undefined, t147364, uint32_t(3)); })))); });
if ((fade__64563 < 0.02)) {
return undefined;
}
double dir_64564 = (less(h4_64562, Value(0.0), 0) ? (-1.0) : 1.0); Value z_64565 = add(get(i_64554, NM(74), SITE(98065)), off3_64561); double m3_64566 = ({ Value t147366 = get(K_64553, NM(154), SITE(98066)); (num(t147366) / num(add(z_64565, get(K_64553, NM(249), SITE(98067))))); }); Value x_64567 = ({ const Value t147367 = K_64553; ({ const Value t147368[] = {add(get(i_64554, NM(81), SITE(98068)), u_64560), z_64565}; invoke(t147367, NM(260), SITE(98069), t147368, uint32_t(2)); }); }); double y_64568 = ({ double t147374 = ({ Value t147373 = ({ const Value t147369 = K_64553; ({ const Value t147370[] = {add(({ const Value t147371 = get(K_64553, NM(90), SITE(98070)); ({ const Value t147372[] = {get(i_64554, NM(81), SITE(98071))}; invoke(t147371, NM(338), SITE(98072), t147372, uint32_t(1)); }); }), Value(13.0)), z_64565}; invoke(t147369, NM(261), SITE(98073), t147370, uint32_t(2)); }); }); (num(t147373) - Jmin(30.0, ((0.035 * num(get(i_64554, NM(74), SITE(98074)))) * m3_64566))); }); (t147374 + (1.2 * std::sin((num(time_64559) * 0.8)))); }); Value P14_64569 = ({ const Value t147375[] = {K_64553, Value(0.0), Value(0.0), Value((m3_64566 * 1.7)), get(T4_64555, NM(195), SITE(98075)), Value(dir_64564)}; call(G.pen4_1916, undefined, t147375, uint32_t(6)); }); Value t_64570 = ({ Value t147376 = listed({TX(7454), TX(7455), TX(7456), TX(7457), TX(7458)}); element(t147376, Jmod(num(get(i_64554, NM(72), SITE(98076))), 5.0)); });
if ((less(x_64567, Value((num(get(get(K_64553, NM(204), SITE(98077)), NM(0), SITE(98078))) - (60.0 * m3_64566))), 0) || less(x_64567, add(get(K_64553, NM(264), SITE(98079)), Value((60.0 * m3_64566))), 1))) {
return undefined;
}
(void)({ const Value t147377 = c2_64556; invoke(t147377, NM(54), SITE(98080), nullptr, uint32_t(0)); });
(void)({ const Value t147378 = c2_64556; ({ const Value t147379[] = {x_64567, Value(y_64568)}; invoke(t147378, NM(153), SITE(98081), t147379, uint32_t(2)); }); });
(void)({ const Value t147380 = c2_64556; ({ const Value t147381[] = {Value(Jmax(0.12, std::fabs(num(h4_64562)))), Value(1.0)}; invoke(t147380, NM(128), SITE(98082), t147381, uint32_t(2)); }); });
(void)({ const double t147382 = fade__64563; set(c2_64556, NM(151), Value(t147382), SITE(98083)); t147382; });
(void)({ const double t147383 = 0.9; set(c2_64556, NM(135), Value(t147383), SITE(98084)); t147383; });
(void)({ const Value t147384 = P14_64569; ({ const Value t147385[] = {listed({listed({Value((-3.4)), Value(0.0)}), listed({Value((-3.6)), Value(1.0)}), listed({Value((-3.1)), Value(1.0)}), listed({Value((-2.6)), Value(0.3)}), listed({Value(0.6), Value(0.8)}), listed({Value(1.6), Value(0.7), Value(2.2), Value(0.1)}), listed({Value(1.0), Value((-0.5)), Value((-3.4)), Value(0.0)})}), ({ const Value t147386 = T4_64555; ({ const Value t147387[] = {listed({Value(222.0), Value(176.0), Value(70.0)})}; invoke(t147386, NM(197), SITE(98085), t147387, uint32_t(1)); }); })}; invoke(t147384, NM(456), SITE(98086), t147385, uint32_t(2)); }); });
(void)({ const Value t147388 = P14_64569; ({ const Value t147389[] = {listed({listed({Value((-0.8)), Value(0.9)}), listed({Value(1.0), Value(1.1)}), listed({Value(1.1), Value(0.85)}), listed({Value((-0.8)), Value(0.7)})}), ({ const Value t147390 = T4_64555; ({ const Value t147391[] = {listed({Value(190.0), Value(74.0), Value(62.0)})}; invoke(t147390, NM(197), SITE(98087), t147391, uint32_t(1)); }); })}; invoke(t147388, NM(203), SITE(98088), t147389, uint32_t(2)); }); });
(void)({ const Value t147392 = P14_64569; ({ const Value t147393[] = {listed({listed({listed({Value(0.2), Value((-0.3))}), listed({Value(0.5), Value((-0.9))})}), listed({listed({Value(2.3), Value((-0.7))}), listed({Value(2.3), Value(0.9)})})}), ({ const Value t147394[] = {get(K_64553, NM(195), SITE(98089)), Value(0.7)}; call(css11_64557, undefined, t147394, uint32_t(2)); })}; invoke(t147392, NM(205), SITE(98090), t147393, uint32_t(2)); }); });
double w_64571 = (num(lengthOf(t_64570, SITE(98091))) * 1.25); double a2_64572 = ((-8.0) - w_64571);
(void)({ const Value t147395 = P14_64569; ({ const Value t147396[] = {listed({listed({listed({Value((-3.5)), Value(0.1)}), listed({Value((-8.0)), Value(0.0)})})}), ({ const Value t147397[] = {get(K_64553, NM(195), SITE(98092)), Value(0.5)}; call(css11_64557, undefined, t147397, uint32_t(2)); }), Value(0.7)}; invoke(t147395, NM(205), SITE(98093), t147396, uint32_t(3)); }); });
Value top2_64574 = Value(array()); Value bot_64575 = Value(array());
{ double e_64578 = 0.0;
for (; (e_64578 <= 12.0); (e_64578 = (e_64578 + 1.0))) {
{
double q2_64579 = (a2_64572 + ((w_64571 * e_64578) / 12.0));
(void)({ const Value t147399 = top2_64574; ({ const Value t147400[] = {listed({Value(q2_64579), Value((1.1 + f10482(q2_64579, time_64559)))})}; invoke(t147399, NM(5), SITE(98094), t147400, uint32_t(1)); }); });
(void)({ const Value t147401 = bot_64575; ({ const Value t147402[] = {listed({Value(q2_64579), Value(((-1.1) + f10482(q2_64579, time_64559)))})}; invoke(t147401, NM(5), SITE(98095), t147402, uint32_t(1)); }); });
}
} }
(void)({ const Value t147403 = P14_64569; ({ const Value t147404[] = {({ Arr* t147405 = array(2); spread(t147405, top2_64574); spread(t147405, ({ const Value t147406 = bot_64575; invoke(t147406, NM(177), SITE(98096), nullptr, uint32_t(0)); })); Value{t147405}; }), ({ const Value t147407[] = {({ const Value t147408 = K_64553; ({ const Value t147409[] = {({ const Value t147410 = L2_64558; ({ const Value t147411[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; invoke(t147410, NM(229), SITE(98097), t147411, uint32_t(1)); }); }), get(L2_64558, NM(238), SITE(98098)), Value(0.15)}; invoke(t147408, NM(189), SITE(98099), t147409, uint32_t(3)); }); }), Value(0.92)}; call(css11_64557, undefined, t147407, uint32_t(2)); })}; invoke(t147403, NM(203), SITE(98100), t147404, uint32_t(2)); }); });
Value n3_64576 = lengthOf(t_64570, SITE(98101));
{ double e_64580 = 0.0;
for (; less(Value(e_64580), n3_64576, 0); (e_64580 = (e_64580 + 1.0))) {
{
double q2_64581 = ((dir_64564 > 0.0) ? (a2_64572 + (((e_64580 + 0.5) * w_64571) / num(n3_64576))) : ((a2_64572 + w_64571) - (((e_64580 + 0.5) * w_64571) / num(n3_64576))));
(void)({ const Value t147413 = P14_64569; ({ const Value t147414[] = {element(t_64570, e_64580), Value(q2_64581), Value(((-0.62) + f10482(q2_64581, time_64559))), Value(1.55), ({ const Value t147415[] = {({ const Value t147416 = K_64553; ({ const Value t147417[] = {({ const Value t147418 = L2_64558; ({ const Value t147419[] = {listed({Value(184.0), Value(52.0), Value(50.0)})}; invoke(t147418, NM(229), SITE(98102), t147419, uint32_t(1)); }); }), get(L2_64558, NM(238), SITE(98103)), Value(0.15)}; invoke(t147416, NM(189), SITE(98104), t147417, uint32_t(3)); }); })}; call(css11_64557, undefined, t147415, uint32_t(1)); })}; invoke(t147413, NM(60), SITE(98105), t147414, uint32_t(5)); }); });
}
} }
(void)({ const Value t147420 = c2_64556; invoke(t147420, NM(61), SITE(98106), nullptr, uint32_t(0)); });
return undefined;
}
// beachcart 77258
Value w10548(const Call& c) { Globals& G = *now_; (void)c;     Value K_65120 = c[0]; Value q2_65121 = c[1]; Value T4_65122 = c[2]; 
Value P14_65123 = ({ const Value t149279[] = {K_65120, T4_65122}; call(G.small5_2154, undefined, t149279, uint32_t(2)); }); Value f3_65124 = get(T4_65122, NM(134), SITE(99196)); const Value t149280 = T4_65122; needObject(t149280); Value r_65125 = get(t149280, NM(97), SITE(99197));
(void)({ const Value t149281[] = {K_65120, P14_65123, Value(0.2), Value(3.0), ({ const Value t149282[] = {listed({Value(232.0), Value(190.0), Value(92.0)})}; call(f3_65124, undefined, t149282, uint32_t(1)); }), Value(0.0)}; call(G.parasol2_2190, undefined, t149281, uint32_t(6)); });
(void)({ const Value t149283 = P14_65123; ({ const Value t149284[] = {Value((-1.6)), Value(0.5), Value(3.2), Value(1.1), ({ const Value t149285[] = {listed({Value(238.0), Value(234.0), Value(222.0)})}; call(f3_65124, undefined, t149285, uint32_t(1)); })}; invoke(t149283, NM(204), SITE(99198), t149284, uint32_t(5)); }); });
(void)({ const Value t149286 = P14_65123; ({ const Value t149287[] = {Value((-1.6)), Value(0.9), Value(3.2), Value(0.3), ({ const Value t149288[] = {listed({Value(214.0), Value(100.0), Value(110.0)})}; call(f3_65124, undefined, t149288, uint32_t(1)); }), Value(false)}; invoke(t149286, NM(204), SITE(99199), t149287, uint32_t(6)); }); });
(void)({ const Value t149289 = P14_65123; ({ const Value t149290[] = {Value((-0.9)), Value(0.4), Value(0.4), ({ const Value t149291[] = {listed({Value(70.0), Value(70.0), Value(70.0)})}; call(f3_65124, undefined, t149291, uint32_t(1)); })}; invoke(t149289, NM(207), SITE(99200), t149290, uint32_t(4)); }); });
(void)({ const Value t149292 = P14_65123; ({ const Value t149293[] = {Value(0.9), Value(0.4), Value(0.4), ({ const Value t149294[] = {listed({Value(70.0), Value(70.0), Value(70.0)})}; call(f3_65124, undefined, t149294, uint32_t(1)); })}; invoke(t149292, NM(207), SITE(99201), t149293, uint32_t(4)); }); });
(void)({ const Value t149295 = P14_65123; ({ const Value t149296[] = {({ Value t149298 = listed({TX(7508), TX(7509), TX(7510)}); element(t149298, double(i32((num(({ const Value t149297[] = {Value(1.0)}; call(r_65125, undefined, t149297, uint32_t(1)); })) * 3.0)) | i32(0.0))); }), Value(0.0), Value(1.24), Value(0.34), ({ const Value t149299 = K_65120; ({ const Value t149300[] = {listed({Value(60.0), Value(80.0), Value(96.0)})}; invoke(t149299, NM(188), SITE(99202), t149300, uint32_t(1)); }); })}; invoke(t149295, NM(60), SITE(99203), t149296, uint32_t(5)); }); });
(void)({ const Value t149301 = K_65120; ({ const Value t149302[] = {Value((num(get(q2_65121, NM(81), SITE(99204))) - 2.2)), get(q2_65121, NM(74), SITE(99205)), ({ Obj* t149303 = object(3); copyInto(t149303, ({ const Value t149304 = K_65120; ({ const Value t149305[] = {get(q2_65121, NM(78), SITE(99206))}; invoke(t149304, NM(323), SITE(99207), t149305, uint32_t(1)); }); })); t149303->put(NM(115), Value(2.0)); t149303->put(NM(116), TX(7343)); Value{t149303}; })}; invoke(t149301, NM(96), SITE(99208), t149302, uint32_t(3)); }); });
(void)({ const Value t149306[] = {K_65120, add(get(q2_65121, NM(81), SITE(99209)), Value(2.4)), get(q2_65121, NM(74), SITE(99210)), add(get(q2_65121, NM(78), SITE(99211)), Value(7.0)), made(SHAPE(1500), {Value(0.7), Value((-1.0))})}; call(G.swim_2160, undefined, t149306, uint32_t(5)); });
return undefined;
}
// mat5 77955
Value f10614(Value q2_65542, Value K_65532, Value T4_65535) { 
return ({ const Value t150525 = K_65532; ({ const Value t150526[] = {({ const Value t150527 = T4_65535; ({ const Value t150528[] = {q2_65542}; invoke(t150527, NM(601), SITE(100074), t150528, uint32_t(1)); }); })}; invoke(t150525, NM(188), SITE(100075), t150526, uint32_t(1)); }); });
}
Value w10614(const Call& c) { (void)c; const Value K_65532 = c.fn->held_()[0]; const Value T4_65535 = c.fn->held_()[1]; return Value(f10614(c[0], K_65532, T4_65535)); }
// roof 77975
Value w10617(const Call& c) { Globals& G = *now_; (void)c;     Value K_65545 = c[0]; Value i_65546 = c[1]; Value B8_65547 = c[2]; Value T4_65548 = c[3]; Value box10_65549 = c[4]; 
Value P14_65550 = ({ const Value t150530[] = {K_65545, ({ const Value t150531 = B8_65547; ({ const Value t150532[] = {Value(0.0)}; invoke(t150531, NM(76), SITE(100077), t150532, uint32_t(1)); }); }), ({ const Value t150533 = B8_65547; ({ const Value t150534[] = {Value(0.0)}; invoke(t150533, NM(198), SITE(100078), t150534, uint32_t(1)); }); }), get(B8_65547, NM(191), SITE(100079)), get(T4_65548, NM(196), SITE(100080))}; call(G.pen4_1916, undefined, t150530, uint32_t(5)); }); Value F6_65551 = ({ const Value t150535[] = {Value(22.0)}; call(box10_65549, undefined, t150535, uint32_t(1)); }); double y_65552 = 4.9; const Value t150536 = K_65545; needObject(t150536); Value c2_65554 = get(t150536, NM(99), SITE(100081)); Value L2_65555 = get(t150536, NM(190), SITE(100082));
for (Walk t150537(listed({Value((-11.5)), Value(11.5)})); t150537.next();) { Value a2_65557 = t150537.now();
(void)({ const Value t150538 = P14_65550; ({ const Value t150539[] = {Value((num(a2_65557) - 0.3)), Value(0.0), Value(0.6), Value(y_65552), f10618(listed({Value(238.0), Value(236.0), Value(228.0)}), K_65545, T4_65548)}; invoke(t150538, NM(204), SITE(100083), t150539, uint32_t(5)); }); });
}
(void)({ const Value t150540 = c2_65554; invoke(t150540, NM(132), SITE(100084), nullptr, uint32_t(0)); });
(void)({ const Value t150541 = c2_65554; ({ const Value t150542[] = {({ const Value t150543 = B8_65547; ({ const Value t150544[] = {Value((-13.0))}; invoke(t150543, NM(76), SITE(100085), t150544, uint32_t(1)); }); }), ({ const Value t150545 = B8_65547; ({ const Value t150546[] = {Value(y_65552)}; invoke(t150545, NM(198), SITE(100086), t150546, uint32_t(1)); }); })}; invoke(t150541, NM(139), SITE(100087), t150542, uint32_t(2)); }); });
(void)({ const Value t150547 = c2_65554; ({ const Value t150548[] = {({ const Value t150549 = B8_65547; ({ const Value t150550[] = {Value(13.0)}; invoke(t150549, NM(76), SITE(100088), t150550, uint32_t(1)); }); }), ({ const Value t150551 = B8_65547; ({ const Value t150552[] = {Value(y_65552)}; invoke(t150551, NM(198), SITE(100089), t150552, uint32_t(1)); }); })}; invoke(t150547, NM(138), SITE(100090), t150548, uint32_t(2)); }); });
(void)({ const Value t150553 = c2_65554; ({ const Value t150554[] = {({ const Value t150555 = F6_65551; ({ const Value t150556[] = {Value(13.0)}; invoke(t150555, NM(76), SITE(100091), t150556, uint32_t(1)); }); }), ({ const Value t150557 = F6_65551; ({ const Value t150558[] = {Value(y_65552)}; invoke(t150557, NM(198), SITE(100092), t150558, uint32_t(1)); }); })}; invoke(t150553, NM(138), SITE(100093), t150554, uint32_t(2)); }); });
(void)({ const Value t150559 = c2_65554; ({ const Value t150560[] = {({ const Value t150561 = F6_65551; ({ const Value t150562[] = {Value((-13.0))}; invoke(t150561, NM(76), SITE(100094), t150562, uint32_t(1)); }); }), ({ const Value t150563 = F6_65551; ({ const Value t150564[] = {Value(y_65552)}; invoke(t150563, NM(198), SITE(100095), t150564, uint32_t(1)); }); })}; invoke(t150559, NM(138), SITE(100096), t150560, uint32_t(2)); }); });
(void)({ const Value t150565 = c2_65554; invoke(t150565, NM(137), SITE(100097), nullptr, uint32_t(0)); });
(void)({ const Value t150572 = ({ const Value t150566 = K_65545; ({ const Value t150567[] = {({ const Value t150568 = K_65545; ({ const Value t150569[] = {({ const Value t150570 = T4_65548; ({ const Value t150571[] = {listed({Value(204.0), Value(202.0), Value(194.0)})}; invoke(t150570, NM(601), SITE(100098), t150571, uint32_t(1)); }); }), listed({Value(244.0), Value(246.0), Value(250.0)}), Value((0.6 * num(get(L2_65555, NM(179), SITE(100099)))))}; invoke(t150568, NM(189), SITE(100100), t150569, uint32_t(3)); }); })}; invoke(t150566, NM(188), SITE(100101), t150567, uint32_t(1)); }); }); set(c2_65554, NM(49), t150572, SITE(100102)); t150572; });
(void)({ const Value t150573 = c2_65554; invoke(t150573, NM(134), SITE(100103), nullptr, uint32_t(0)); });
(void)({ const Value t150574 = P14_65550; ({ const Value t150575[] = {Value((-13.6)), Value((y_65552 - 0.1)), Value(27.2), Value(1.4), f10618(listed({Value(242.0), Value(240.0), Value(232.0)}), K_65545, T4_65548)}; invoke(t150574, NM(204), SITE(100104), t150575, uint32_t(5)); }); });
(void)({ const Value t150576 = P14_65550; ({ const Value t150577[] = {Value((-13.6)), Value((y_65552 + 0.1)), Value(27.2), Value(0.28), ({ const Value t150578 = K_65545; ({ const Value t150579[] = {({ const Value t150580 = T4_65548; ({ const Value t150581[] = {get(T4_65548, NM(833), SITE(100105))}; invoke(t150580, NM(601), SITE(100106), t150581, uint32_t(1)); }); })}; invoke(t150578, NM(188), SITE(100107), t150579, uint32_t(1)); }); }), Value(false)}; invoke(t150576, NM(204), SITE(100108), t150577, uint32_t(6)); }); });
(void)({ const Value t150582 = P14_65550; ({ const Value t150583[] = {Value((-13.6)), Value((y_65552 + 0.5)), Value(27.2), Value(0.28), f10618(listed({Value(92.0), Value(160.0), Value(164.0)}), K_65545, T4_65548), Value(false)}; invoke(t150582, NM(204), SITE(100109), t150583, uint32_t(6)); }); });
(void)({ const Value t150584 = P14_65550; ({ const Value t150585[] = {TX(3825), Value(0.0), Value((y_65552 + 0.16)), Value(0.9), ({ const Value t150586 = K_65545; ({ const Value t150587[] = {({ const Value t150588 = K_65545; ({ const Value t150589[] = {({ const Value t150590 = T4_65548; ({ const Value t150591[] = {listed({Value(60.0), Value(72.0), Value(84.0)})}; invoke(t150590, NM(601), SITE(100110), t150591, uint32_t(1)); }); }), listed({Value(255.0), Value(232.0), Value(190.0)}), ({ const Value t150592[] = {get(L2_65555, NM(179), SITE(100111)), Value(0.02), Value(0.5)}; call(G.ease_28, undefined, t150592, uint32_t(3)); })}; invoke(t150588, NM(189), SITE(100112), t150589, uint32_t(3)); }); })}; invoke(t150586, NM(188), SITE(100113), t150587, uint32_t(1)); }); })}; invoke(t150584, NM(60), SITE(100114), t150585, uint32_t(5)); }); });
(void)({ const Value t150593[] = {K_65545, P14_65550, listed({listed({listed({Value((-13.6)), Value((y_65552 + 1.32))}), listed({Value(13.6), Value((y_65552 + 1.32))})})}), ({ Value t150595 = G.NEON3_1911; element(t150595, ({ Value t150594 = G.TUBES_2148; element(t150594, Jmod(num(get(i_65546, NM(72), SITE(100115))), 3.0)); })); }), Value(1.3)}; call(G.tube4_1918, undefined, t150593, uint32_t(5)); });
if (less(get(L2_65555, NM(179), SITE(100116)), Value(0.01), 1)) {
{
(void)({ const Value t150599 = ({ const Value t150596 = K_65545; ({ const Value t150597[] = {listed({Value(244.0), Value(246.0), Value(250.0)}), Value((0.9 * num(({ const Value t150598[] = {get(L2_65555, NM(179), SITE(100117)), Value(0.0), Value(0.5)}; call(G.ease_28, undefined, t150598, uint32_t(3)); }))))}; invoke(t150596, NM(188), SITE(100118), t150597, uint32_t(2)); }); }); set(c2_65554, NM(49), t150599, SITE(100119)); t150599; });
{ double e_65558 = (-10.0);
for (; (e_65558 <= 10.0); (void)(e_65558 = (e_65558 + 4.0))) {
(void)({ const Value t150601 = c2_65554; ({ const Value t150602[] = {({ const Value t150603 = B8_65547; ({ const Value t150604[] = {Value(e_65558)}; invoke(t150603, NM(76), SITE(100120), t150604, uint32_t(1)); }); }), ({ const Value t150605 = B8_65547; ({ const Value t150606[] = {Value((y_65552 - 0.16))}; invoke(t150605, NM(198), SITE(100121), t150606, uint32_t(1)); }); }), Value((1.8 * num(get(B8_65547, NM(191), SITE(100122))))), Value(1.7)}; invoke(t150601, NM(235), SITE(100123), t150602, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// low5 78172
Value w10636(const Call& c) { Globals& G = *now_; (void)c;     Value w_65645 = c[0]; Value X_65646 = c[1]; 
if (!truthy(({ Value t150729; t150729 = ({ const Value t150730 = w_65645; if (t150730.none()) goto L150728; get(t150730, NM(83), SITE(100202)); }); L150728: t150729; }))) {
return Value(0.0);
}
Value m3_65647 = ({ const Value t150731 = G.LOW6_2233; ({ const Value t150732[] = {w_65645}; invoke(t150731, NM(147), SITE(100203), t150732, uint32_t(1)); }); });
if (!truthy(m3_65647)) {
(void)({ const Value t150733 = G.LOW6_2233; ({ const Value t150734[] = {w_65645, (m3_65647 = construct(global(NM(369), SITE(100204)), nullptr, uint32_t(0)))}; invoke(t150733, NM(150), SITE(100205), t150734, uint32_t(2)); }); });
}
double k_65648 = std::floor((num(X_65646) / 2000.0));
Value l_65649 = ({ const Value t150735 = m3_65647; ({ const Value t150736[] = {Value(k_65648)}; invoke(t150735, NM(147), SITE(100206), t150736, uint32_t(1)); }); });
if (!truthy(l_65649)) {
{
if (less(get(m3_65647, NM(148), SITE(100207)), Value(60.0), 1)) {
(void)({ const Value t150737 = m3_65647; invoke(t150737, NM(149), SITE(100208), nullptr, uint32_t(0)); });
}
(void)({ const Value t150738 = m3_65647; ({ const Value t150739[] = {Value(k_65648), (l_65649 = ({ const Value t150744 = ({ const Value t150742 = ({ const Value t150740 = w_65645; ({ const Value t150741[] = {Value(((k_65648 * 2000.0) - 300.0)), Value(((k_65648 * 2000.0) + 2300.0)), TX(159)}; invoke(t150740, NM(83), SITE(100209), t150741, uint32_t(3)); }); }); ({ const Value t150743[] = {Value(function(w10637, "", 1, {}, 2))}; invoke(t150742, NM(4), SITE(100210), t150743, uint32_t(1)); }); }); ({ const Value t150745[] = {Value(function(w10638, "", 1, {}, 2))}; invoke(t150744, NM(41), SITE(100211), t150745, uint32_t(1)); }); }))}; invoke(t150738, NM(150), SITE(100212), t150739, uint32_t(2)); }); });
}
}
double o_65650 = 0.0;
for (Walk t150746(l_65649); t150746.next();) { const Value t150747 = listOf(t150746.now()); Value s2_65653 = element(t150747, 0.0); Value W6_65654 = element(t150747, 1.0);
(void)(o_65650 = ({ double t150749 = o_65650; Jmax(t150749, (1.0 - num(({ const Value t150748[] = {Value(std::fabs((num(X_65646) - num(s2_65653)))), W6_65654, add(W6_65654, Value(55.0))}; call(G.ease_28, undefined, t150748, uint32_t(3)); })))); }));
}
return Value(o_65650);
}
// harbour 78201
Value w10641(const Call& c) { Globals& G = *now_; (void)c;     Value X_65672 = c[0]; Value z_65673 = c[1]; Value base9_65674 = c[2]; Value k_65675 = c[3]; Value sd_65676 = c[4]; Value w_65677 = c[5]; Value land_65678 = c[6]; 
(void)({ const Value t150782 = land_65678; ({ const Value t150783[] = {X_65672, Value(1000000000.0), Value(0.0)}; invoke(t150782, NM(311), SITE(100217), t150783, uint32_t(3)); }); });
Value shore5_65679 = ({ const Value t150784[] = {land_65678, X_65672, Value((num(({ const Value t150785[] = {sd_65676, X_65672}; call(G.SHORE_1921, undefined, t150785, uint32_t(2)); })) - 8.0)), Value(0.0)}; call(G.ends2_2230, undefined, t150784, uint32_t(4)); }); Value n3_65680 = ({ const Value t150786[] = {sd_65676, k_65675, X_65672, z_65673}; call(G.roll3_2228, undefined, t150786, uint32_t(4)); });
if (less(z_65673, shore5_65679, 0)) {
return ({ Value t150791 = ({ const Value t150787[] = {Value((num(base9_65674) - 0.6)), ({ const Value t150788[] = {Value(Jmax(2.2, (num(base9_65674) - 3.0))), Value(1.0), ({ const Value t150789[] = {z_65673, Value(58.0), shore5_65679}; call(G.ease_28, undefined, t150789, uint32_t(3)); })}; call(G.mix_26, undefined, t150788, uint32_t(3)); }), ({ const Value t150790[] = {z_65673, Value(40.0), Value(57.0)}; call(G.ease_28, undefined, t150790, uint32_t(3)); })}; call(G.mix_26, undefined, t150787, uint32_t(3)); }); add(t150791, Value((0.2 * num(n3_65680)))); });
}
return Value(((less(z_65673, Value(2600.0), 1) && less(({ const Value t150792[] = {sd_65676, add(k_65675, Value(200.0)), Value((num(X_65672) / ((num(z_65673) * 0.3) + 700.0)))}; call(G.noise_30, undefined, t150792, uint32_t(3)); }), Value((-0.3)), 1)) ? (2.6 + (0.0004 * num(z_65673))) : (-8.0)));
}
// function 79256
Value w10694(const Call& c) { (void)c;     Value x_66057 = c[0]; 
return listed({x_66057, Value(3.2)});
}
// canefire 79579
Value w10730(const Call& c) { Globals& G = *now_; (void)c;     Value K_66313 = c[0]; Value i_66314 = c[1]; Value T4_66315 = c[2]; 
Value P14_66316 = ({ const Value t152783[] = {K_66313, T4_66315}; call(G.P04_2217, undefined, t152783, uint32_t(2)); }); const Value t152784 = T4_66315; needObject(t152784); Value m3_66317 = get(t152784, NM(191), SITE(101269)); Value r_66318 = get(t152784, NM(97), SITE(101270)); double on13_66319 = ({ Value t152786 = ({ const Value t152785[] = {K_66313}; call(G.season2_2221, undefined, t152785, uint32_t(1)); }); (num(t152786) * (less(get(get(K_66313, NM(91), SITE(101271)), NM(69), SITE(101272)), Value(0.2), 0) ? 1.0 : 0.0)); });
(void)({ const Value t152787 = P14_66316; ({ const Value t152788[] = {listed({listed({Value((-130.0)), Value(0.0)}), listed({Value((-120.0)), Value(1.8)}), listed({Value(120.0), Value(1.8)}), listed({Value(130.0), Value(0.0)})}), ({ const Value t152789 = T4_66315; ({ const Value t152790[] = {listed({Value(74.0), Value(64.0), Value(56.0)})}; invoke(t152789, NM(197), SITE(101273), t152790, uint32_t(1)); }); }), Value(false)}; invoke(t152787, NM(203), SITE(101274), t152788, uint32_t(3)); }); });
if ((on13_66319 < 0.1)) {
return undefined;
}
double n3_66320 = 26.0;
{ double e_66322 = 0.0;
for (; (e_66322 < n3_66320); (e_66322 = (e_66322 + 1.0))) {
{
double x_66323 = ({ double t152793 = ((-100.0) + (e_66322 * 8.0)); (t152793 + ((num(({ const Value t152792[] = {Value((e_66322 + 80.0))}; call(r_66318, undefined, t152792, uint32_t(1)); })) - 0.5) * 18.0)); }); double g_66324 = (0.5 + (1.5 * num(({ const Value t152794[] = {Value((e_66322 + 120.0))}; call(r_66318, undefined, t152794, uint32_t(1)); })))); double lean5_66325 = (0.6 * std::sin(({ double t152795 = (num(get(K_66313, NM(94), SITE(101275))) * 2.1); (t152795 + (e_66322 * 2.3)); }))); double h4_66326 = ((({ double t152800 = (3.0 + (4.0 * num(({ const Value t152796[] = {Value(e_66322)}; call(r_66318, undefined, t152796, uint32_t(1)); })))); (t152800 + (2.4 * std::sin(({ double t152799 = ({ Value t152798 = get(K_66313, NM(94), SITE(101276)); (num(t152798) * (2.4 + (1.6 * num(({ const Value t152797[] = {Value((e_66322 + 60.0))}; call(r_66318, undefined, t152797, uint32_t(1)); }))))); }); (t152799 + (e_66322 * 1.7)); })))); }) * g_66324) * on13_66319);
(void)({ const Value t152801 = P14_66316; ({ const Value t152802[] = {listed({listed({Value((x_66323 - (3.4 * g_66324))), Value(1.0)}), listed({Value((x_66323 - (1.8 * g_66324))), Value(((h4_66326 * 0.45) + 1.0))}), listed({Value(((x_66323 + lean5_66325) - 0.8)), Value(((h4_66326 * 0.7) + 1.0))}), listed({Value((x_66323 + lean5_66325)), Value((h4_66326 + 1.0))}), listed({Value((x_66323 + (0.9 * g_66324))), Value(((h4_66326 * 0.55) + 1.0))}), listed({Value((x_66323 + (1.9 * g_66324))), Value(((h4_66326 * 0.72) + 1.0))}), listed({Value((x_66323 + (3.4 * g_66324))), Value(1.0)})}), ({ const Value t152803 = K_66313; ({ const Value t152804[] = {listed({Value(255.0), Value((150.0 + (60.0 * num(({ const Value t152805[] = {Value((e_66322 + 40.0))}; call(r_66318, undefined, t152805, uint32_t(1)); }))))), Value(60.0)}), Value(0.85)}; invoke(t152803, NM(188), SITE(101277), t152804, uint32_t(2)); }); }), Value(false)}; invoke(t152801, NM(203), SITE(101278), t152802, uint32_t(3)); }); });
}
} }
(void)({ const Value t152806[] = {K_66313, ({ const Value t152807 = P14_66316; ({ const Value t152808[] = {Value(0.0)}; invoke(t152807, NM(76), SITE(101279), t152808, uint32_t(1)); }); }), ({ const Value t152809 = P14_66316; ({ const Value t152810[] = {Value(4.0)}; invoke(t152809, NM(198), SITE(101280), t152810, uint32_t(1)); }); }), Value((90.0 * num(m3_66317))), listed({Value(255.0), Value(140.0), Value(60.0)}), Value(((0.2 + (0.5 * num(get(get(K_66313, NM(190), SITE(101281)), NM(179), SITE(101282))))) * on13_66319))}; call(G.glow2_1917, undefined, t152806, uint32_t(6)); });
Value far6_66321 = ({ const Value t152813 = ({ const Value t152811[] = {Value(((-num(({ const Value t152812 = get(get(K_66313, NM(91), SITE(101283)), NM(237), SITE(101284)); truthy(t152812) ? t152812 : Value(0.0); }))) * 22.0)), Value((-260.0)), Value(260.0)}; call(G.clamp_25, undefined, t152811, uint32_t(3)); }); truthy(t152813) ? t152813 : Value(90.0); });
{ double e_66327 = 0.0;
for (; (e_66327 < 60.0); (e_66327 = (e_66327 + 1.0))) {
{
const Value t152817 = listOf(({ Value t152815 = get(K_66313, NM(94), SITE(101285)); double t152816 = e_66327; f46(t152815, Value(0.012), Value(t152816), get(i_66314, NM(72), SITE(101286))); })); Value u_66328 = element(t152817, 0.0); Value f3_66329 = element(t152817, 1.0); double x_66330 = ({ double t152820 = ({ double t152819 = (num(({ const Value t152818[] = {Value(1.0)}; call(f3_66329, undefined, t152818, uint32_t(1)); })) - 0.5); (t152819 * (150.0 - (60.0 * num(u_66328)))); }); (t152820 + ((num(u_66328) * num(u_66328)) * num(far6_66321))); }); double y_66331 = (3.0 + (Jpow(num(u_66328), 0.85) * 230.0));
(void)({ Value t152832 = get(K_66313, NM(99), SITE(101287)); Value t152833 = ({ const Value t152821 = P14_66316; ({ const Value t152822[] = {Value(x_66330)}; invoke(t152821, NM(76), SITE(101288), t152822, uint32_t(1)); }); }); Value t152834 = ({ const Value t152823 = P14_66316; ({ const Value t152824[] = {Value(y_66331)}; invoke(t152823, NM(198), SITE(101289), t152824, uint32_t(1)); }); }); double t152835 = (({ double t152826 = (14.0 + (6.0 * num(({ const Value t152825[] = {Value(2.0)}; call(f3_66329, undefined, t152825, uint32_t(1)); })))); (t152826 + (44.0 * num(u_66328))); }) * num(m3_66317)); Value t152836 = ({ const Value t152827 = K_66313; ({ const Value t152828[] = {({ const Value t152829 = get(K_66313, NM(190), SITE(101290)); ({ const Value t152830[] = {listed({Value(112.0), Value(102.0), Value(96.0)})}; invoke(t152829, NM(229), SITE(101291), t152830, uint32_t(1)); }); }), get(get(K_66313, NM(190), SITE(101292)), NM(238), SITE(101293)), Value((0.25 + (0.55 * num(u_66328))))}; invoke(t152827, NM(189), SITE(101294), t152828, uint32_t(3)); }); }); double t152837 = ({ double t152831 = ((0.34 * on13_66319) * Jpow((1.0 - num(u_66328)), 1.2)); (t152831 * Jmin(1.0, (num(u_66328) * 14.0))); }); f52(t152832, t152833, t152834, t152835, t152836, Value(t152837), Value(e_66327)); });
}
} }
return undefined;
}
// minigolf 79820
Value w10758(const Call& c) { Globals& G = *now_; (void)c;     Value K_66488 = c[0]; Value i_66489 = c[1]; Value T4_66490 = c[2]; 
Value P14_66491 = ({ const Value t153378[] = {K_66488, T4_66490}; call(G.P04_2217, undefined, t153378, uint32_t(2)); }); const Value t153379 = T4_66490; needObject(t153379); Value mat5_66492 = get(t153379, NM(197), SITE(101579)); Value r_66493 = get(t153379, NM(97), SITE(101580)); Value rock2_66494 = ({ const Value t153380[] = {listed({Value(156.0), Value(124.0), Value(102.0)})}; call(mat5_66492, undefined, t153380, uint32_t(1)); }); double up6_66495 = Jmod(num(({ Value t153381 = get(K_66488, NM(94), SITE(101581)); add(t153381, Value(Jmod(num(get(i_66489, NM(72), SITE(101582))), 20.0))); })), 20.0);
(void)({ const Value t153382 = P14_66491; ({ const Value t153383[] = {listed({listed({Value((-20.0)), Value(0.0)}), listed({Value((-15.0)), Value(5.0)}), listed({Value((-12.0)), Value(5.6)}), listed({Value((-9.0)), Value(10.4)}), listed({Value((-6.4)), Value(13.0)}), listed({Value((-3.0)), Value(13.0)}), listed({Value(0.0), Value(9.6)}), listed({Value(3.0), Value(8.8)}), listed({Value(6.0), Value(4.0)}), listed({Value(11.0), Value(0.0)})}), rock2_66494}; invoke(t153382, NM(203), SITE(101583), t153383, uint32_t(2)); }); });
(void)({ const Value t153384 = P14_66491; ({ const Value t153385[] = {listed({listed({Value((-3.0)), Value(13.0)}), listed({Value(0.0), Value(9.6)}), listed({Value(3.0), Value(8.8)}), listed({Value(6.0), Value(4.0)}), listed({Value(11.0), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value((-1.0)), Value(6.0)})}), ({ const Value t153386[] = {K_66488, Value(0.12)}; call(G.dark2_2219, undefined, t153386, uint32_t(2)); }), Value(false)}; invoke(t153384, NM(203), SITE(101584), t153385, uint32_t(3)); }); });
Value wtr_66496 = ({ const Value t153387[] = {listed({Value(72.0), Value(172.0), Value(198.0)})}; call(mat5_66492, undefined, t153387, uint32_t(1)); });
(void)({ const Value t153388 = P14_66491; ({ const Value t153389[] = {listed({listed({Value((-5.8)), Value(13.0)}), listed({Value((-4.0)), Value(13.0)}), listed({Value((-4.6)), Value(8.4)}), listed({Value((-2.6)), Value(5.0)}), listed({Value((-3.4)), Value(0.0)}), listed({Value((-7.6)), Value(0.0)}), listed({Value((-6.8)), Value(5.0)}), listed({Value((-7.0)), Value(8.6)})}), wtr_66496, Value(false)}; invoke(t153388, NM(203), SITE(101585), t153389, uint32_t(3)); }); });
(void)({ const Value t153390 = P14_66491; ({ const Value t153391[] = {listed({listed({listed({Value((-5.2)), Value(12.4)}), listed({Value((-5.8)), Value(8.0)}), listed({Value((-4.6)), Value(4.0)}), listed({Value((-5.2)), Value(0.4)})}), listed({listed({Value((-4.4)), Value(12.0)}), listed({Value((-5.0)), Value(8.6)}), listed({Value((-3.8)), Value(4.4)}), listed({Value((-4.4)), Value(0.4)})})}), ({ const Value t153392 = K_66488; ({ const Value t153393[] = {({ const Value t153394 = K_66488; ({ const Value t153395[] = {get(get(K_66488, NM(190), SITE(101586)), NM(238), SITE(101587)), G.WHITE16_2209, Value(0.6)}; invoke(t153394, NM(189), SITE(101588), t153395, uint32_t(3)); }); }), Value(0.7)}; invoke(t153392, NM(188), SITE(101589), t153393, uint32_t(2)); }); }), Value(1.0)}; invoke(t153390, NM(205), SITE(101590), t153391, uint32_t(3)); }); });
if ((up6_66495 < 4.0)) {
{
{ double e_66499 = 0.0;
for (; (e_66499 < 7.0); (e_66499 = (e_66499 + 1.0))) {
{
Value u_66500 = ({ Value t153397 = get(K_66488, NM(94), SITE(101591)); f45(t153397, 1.2, e_66499, Value(7.0), undefined); });
(void)({ Value t153408 = get(K_66488, NM(99), SITE(101592)); Value t153409 = ({ const Value t153398 = P14_66491; ({ const Value t153399[] = {Value(((-4.7) + (((e_66499 - 3.0) * num(u_66500)) * 1.2)))}; invoke(t153398, NM(76), SITE(101593), t153399, uint32_t(1)); }); }); Value t153410 = ({ const Value t153400 = P14_66491; ({ const Value t153401[] = {Value(({ double t153402 = (13.0 + (7.0 * num(u_66500))); (t153402 - ((5.0 * num(u_66500)) * num(u_66500))); }))}; invoke(t153400, NM(198), SITE(101594), t153401, uint32_t(1)); }); }); double t153411 = ({ double t153403 = (0.5 + (1.3 * num(u_66500))); (t153403 * num(get(P14_66491, NM(191), SITE(101595)))); }); Value t153412 = ({ const Value t153404 = K_66488; ({ const Value t153405[] = {get(get(K_66488, NM(190), SITE(101596)), NM(238), SITE(101597)), G.WHITE16_2209, Value(0.7)}; invoke(t153404, NM(189), SITE(101598), t153405, uint32_t(3)); }); }); double t153413 = ({ double t153407 = (0.5 * (1.0 - num(u_66500))); (t153407 * num(({ const Value t153406[] = {Value(Jmin(up6_66495, (4.0 - up6_66495))), Value(0.0), Value(0.8)}; call(G.ease_28, undefined, t153406, uint32_t(3)); }))); }); f52(t153408, t153409, t153410, t153411, t153412, Value(t153413), Value(e_66499)); });
}
} }
}
}
(void)({ const Value t153414 = P14_66491; ({ const Value t153415[] = {Value((-26.0)), Value(0.0), Value(52.0), Value(0.5), ({ const Value t153416[] = {listed({Value(92.0), Value(158.0), Value(88.0)})}; call(mat5_66492, undefined, t153416, uint32_t(1)); })}; invoke(t153414, NM(204), SITE(101599), t153415, uint32_t(5)); }); });
for (Walk t153417(listed({listed({Value((-22.0)), listed({Value(206.0), Value(62.0), Value(56.0)})}), listed({Value(13.0), listed({Value(240.0), Value(200.0), Value(80.0)})}), listed({Value(23.0), listed({Value(72.0), Value(140.0), Value(158.0)})})})); t153417.next();) { const Value t153418 = listOf(t153417.now()); Value x_66501 = element(t153418, 0.0); Value q2_66502 = element(t153418, 1.0);
{
(void)({ const Value t153419 = P14_66491; ({ const Value t153420[] = {listed({listed({listed({x_66501, Value(0.4)}), listed({x_66501, Value(2.6)})})}), ({ const Value t153421[] = {G.CREAM3_2216}; call(mat5_66492, undefined, t153421, uint32_t(1)); }), Value(1.2)}; invoke(t153419, NM(205), SITE(101600), t153420, uint32_t(3)); }); });
(void)({ const Value t153422 = P14_66491; ({ const Value t153423[] = {listed({listed({x_66501, Value(2.6)}), listed({add(x_66501, Value(1.1)), Value(2.2)}), listed({x_66501, Value(1.8)})}), ({ const Value t153424[] = {q2_66502}; call(mat5_66492, undefined, t153424, uint32_t(1)); })}; invoke(t153422, NM(203), SITE(101601), t153423, uint32_t(2)); }); });
}
}
Value h4_66497 = ({ const Value t153425[] = {listed({Value(112.0), Value(76.0), Value(56.0)})}; call(mat5_66492, undefined, t153425, uint32_t(1)); });
(void)({ const Value t153426 = P14_66491; ({ const Value t153427[] = {listed({listed({Value(12.0), Value(0.5)}), listed({Value(10.6), Value(4.4), Value(13.0), Value(3.8)}), listed({Value(19.0), Value(3.2)}), listed({Value(23.0), Value(4.0), Value(22.0), Value(0.5)})}), h4_66497}; invoke(t153426, NM(456), SITE(101602), t153427, uint32_t(2)); }); });
(void)({ const Value t153428 = P14_66491; ({ const Value t153429[] = {listed({listed({listed({Value(16.0), Value(3.0)}), listed({Value(17.4), Value(9.6)})}), listed({listed({Value(14.0), Value(7.0)}), listed({Value(19.6), Value(6.2)})})}), h4_66497, Value(Jmax(1.4, (0.34 * num(get(P14_66491, NM(191), SITE(101603))))))}; invoke(t153428, NM(205), SITE(101604), t153429, uint32_t(3)); }); });
(void)({ const Value t153430 = P14_66491; ({ const Value t153431[] = {listed({listed({Value(14.2), Value(6.8)}), listed({Value(19.4), Value(6.0)}), listed({Value(19.0), Value(3.6)}), listed({Value(16.0), Value(4.6)}), listed({Value(14.8), Value(3.8)})}), ({ const Value t153432[] = {listed({Value(222.0), Value(212.0), Value(188.0)})}; call(mat5_66492, undefined, t153432, uint32_t(1)); })}; invoke(t153430, NM(203), SITE(101605), t153431, uint32_t(2)); }); });
Value b_66498 = ({ const Value t153433[] = {listed({Value(72.0), Value(62.0), Value(58.0)})}; call(mat5_66492, undefined, t153433, uint32_t(1)); });
(void)({ const Value t153434 = P14_66491; ({ const Value t153435[] = {listed({listed({Value((-13.6)), Value(0.5)}), listed({Value((-14.4)), Value(3.0), Value((-13.0)), Value(3.6)}), listed({Value((-12.0)), Value(4.4), Value((-11.0)), Value(3.6)}), listed({Value((-9.8)), Value(3.0), Value((-10.4)), Value(0.5)})}), b_66498}; invoke(t153434, NM(456), SITE(101606), t153435, uint32_t(2)); }); });
(void)({ const Value t153436 = P14_66491; ({ const Value t153437[] = {Value((-12.0)), Value(4.4), Value(0.8), b_66498}; invoke(t153436, NM(207), SITE(101607), t153437, uint32_t(4)); }); });
(void)({ const Value t153438 = P14_66491; ({ const Value t153439[] = {listed({listed({Value((-12.4)), Value(4.1)}), listed({Value((-12.0)), Value(3.7), Value((-11.6)), Value(4.1)})}), ({ const Value t153440[] = {listed({Value(196.0), Value(160.0), Value(130.0)})}; call(mat5_66492, undefined, t153440, uint32_t(1)); }), Value(false)}; invoke(t153438, NM(456), SITE(101608), t153439, uint32_t(3)); }); });
(void)({ const Value t153441 = P14_66491; ({ const Value t153442[] = {listed({listed({listed({Value((-10.6)), Value(3.4)}), listed({Value((-9.4)), Value(5.2)})})}), b_66498, Value(Jmax(1.8, (0.5 * num(get(P14_66491, NM(191), SITE(101609))))))}; invoke(t153441, NM(205), SITE(101610), t153442, uint32_t(3)); }); });
(void)({ const Value t153443 = P14_66491; ({ const Value t153444[] = {listed({listed({listed({Value((-22.0)), Value(0.0)}), listed({Value((-22.0)), Value(7.0)})}), listed({listed({Value((-12.4)), Value(0.0)}), listed({Value((-12.4)), Value(7.0)})})}), ({ const Value t153445[] = {listed({Value(150.0), Value(128.0), Value(102.0)})}; call(mat5_66492, undefined, t153445, uint32_t(1)); }), Value(1.5)}; invoke(t153443, NM(205), SITE(101611), t153444, uint32_t(3)); }); });
(void)({ const Value t153446 = P14_66491; ({ const Value t153447[] = {Value((-23.4)), Value(5.4), Value(12.4), Value(2.1), ({ const Value t153448[] = {listed({Value(240.0), Value(232.0), Value(206.0)})}; call(mat5_66492, undefined, t153448, uint32_t(1)); })}; invoke(t153446, NM(204), SITE(101612), t153447, uint32_t(5)); }); });
(void)({ const Value t153449 = P14_66491; ({ const Value t153450[] = {({ Value t153451 = listed({TX(7590), TX(7591), TX(7592)}); element(t153451, Jmod(num(get(i_66489, NM(72), SITE(101613))), 3.0)); }), Value((-17.2)), Value(6.0), Value(1.02), ({ const Value t153452[] = {listed({Value(200.0), Value(66.0), Value(56.0)})}; call(mat5_66492, undefined, t153452, uint32_t(1)); })}; invoke(t153449, NM(60), SITE(101614), t153450, uint32_t(5)); }); });
(void)({ const Value t153453[] = {K_66488, P14_66491, ({ Value t153454 = listed({TX(7590), TX(7591), TX(7592)}); element(t153454, Jmod(num(get(i_66489, NM(72), SITE(101615))), 3.0)); }), Value((-17.2)), Value(6.0), Value(1.02), get(G.NEON3_1911, NM(1067), SITE(101616)), Value((less(get(get(K_66488, NM(190), SITE(101617)), NM(179), SITE(101618)), Value(0.02), 1) ? 1.0 : 0.0))}; call(G.neonText2_1919, undefined, t153453, uint32_t(8)); });
if (less(get(get(K_66488, NM(92), SITE(101619)), NM(93), SITE(101620)), Value(9.0), 1)) {
{ double e_66503 = 0.0;
for (; (e_66503 < 4.0); (e_66503 = (e_66503 + 1.0))) {
(void)({ const Value t153456 = K_66488; ({ const Value t153457[] = {Value(({ double t153458 = (num(get(i_66489, NM(81), SITE(101621))) - 24.0); (t153458 + (e_66503 * 13.0)); })), Value((num(get(i_66489, NM(74), SITE(101622))) - 1.0)), ({ Obj* t153459 = object(4); copyInto(t153459, ({ const Value t153460 = K_66488; ({ const Value t153461[] = {({ Value t153462 = get(i_66489, NM(72), SITE(101623)); add(t153462, Value(e_66503)); })}; invoke(t153460, NM(323), SITE(101624), t153461, uint32_t(1)); }); })); t153459->put(NM(84), (truthy(double(i32(e_66503) & i32(1.0))) ? TX(608) : TX(48))); t153459->put(NM(85), Value((truthy(double(i32(e_66503) & i32(1.0))) ? 1.0 : (-1.0)))); t153459->put(NM(107), Value(((e_66503 == 2.0) ? 0.7 : 1.0))); Value{t153459}; })}; invoke(t153456, NM(96), SITE(101625), t153457, uint32_t(3)); }); });
} }
}
for (Walk t153463(listed({Value((-24.0)), Value(8.6), Value(25.0)})); t153463.next();) { Value x_66504 = t153463.now();
(void)({ double t153466 = (7.0 + (3.0 * num(({ const Value t153464[] = {add(x_66504, Value(30.0))}; call(r_66493, undefined, t153464, uint32_t(1)); })))); double t153467 = double(i32(num(add(get(i_66489, NM(72), SITE(101626)), x_66504))) & i32(1023.0)); f2761(K_66488, P14_66491, x_66504, Value(t153466), Value(t153467), ({ const Value t153465[] = {G.LEAF2_2213}; call(mat5_66492, undefined, t153465, uint32_t(1)); }), undefined); });
}
(void)({ const Value t153468[] = {K_66488, P14_66491, listed({listed({Value((-20.0)), Value(3.0)}), listed({Value((-8.0)), Value(3.0)}), listed({Value(6.0), Value(3.0)}), listed({Value(18.0), Value(3.0)})}), G.WARM15_2210, Value(1.0), Value(3.0)}; call(G.lampRow_1966, undefined, t153468, uint32_t(6)); });
if (less(get(get(K_66488, NM(190), SITE(101627)), NM(179), SITE(101628)), Value(0.01), 1)) {
(void)({ const Value t153469[] = {K_66488, ({ const Value t153470 = P14_66491; ({ const Value t153471[] = {Value((-5.0))}; invoke(t153470, NM(76), SITE(101629), t153471, uint32_t(1)); }); }), ({ const Value t153472 = P14_66491; ({ const Value t153473[] = {Value(7.0)}; invoke(t153472, NM(198), SITE(101630), t153473, uint32_t(1)); }); }), Value((11.0 * num(get(P14_66491, NM(191), SITE(101631))))), listed({Value(70.0), Value(190.0), Value(230.0)}), Value((0.4 * num(get(get(K_66488, NM(190), SITE(101632)), NM(179), SITE(101633)))))}; call(G.glow2_1917, undefined, t153469, uint32_t(6)); });
}
return undefined;
}
// coffeewindow 80055
Value w10782(const Call& c) { Globals& G = *now_; (void)c;     Value K_66665 = c[0]; Value q2_66666 = c[1]; Value T4_66667 = c[2]; 
Value P14_66668 = ({ const Value t153886[] = {K_66665, T4_66667}; call(G.S0_2259, undefined, t153886, uint32_t(2)); }); Value f3_66669 = get(T4_66667, NM(134), SITE(101869));
(void)({ const Value t153887 = P14_66668; ({ const Value t153888[] = {Value((-2.6)), Value(0.0), Value(5.2), Value(2.7), ({ const Value t153889[] = {listed({Value(232.0), Value(208.0), Value(168.0)})}; call(f3_66669, undefined, t153889, uint32_t(1)); })}; invoke(t153887, NM(204), SITE(101870), t153888, uint32_t(5)); }); });
(void)({ const Value t153890 = P14_66668; ({ const Value t153891[] = {Value((-2.0)), Value(1.1), Value(4.0), Value(1.2), ({ const Value t153892 = K_66665; ({ const Value t153893[] = {({ const Value t153894 = K_66665; ({ const Value t153895[] = {({ const Value t153896 = get(K_66665, NM(190), SITE(101871)); ({ const Value t153897[] = {listed({Value(92.0), Value(84.0), Value(76.0)})}; invoke(t153896, NM(229), SITE(101872), t153897, uint32_t(1)); }); }), listed({Value(255.0), Value(216.0), Value(150.0)}), Value((0.85 * num(get(get(K_66665, NM(190), SITE(101873)), NM(179), SITE(101874)))))}; invoke(t153894, NM(189), SITE(101875), t153895, uint32_t(3)); }); })}; invoke(t153892, NM(188), SITE(101876), t153893, uint32_t(1)); }); })}; invoke(t153890, NM(204), SITE(101877), t153891, uint32_t(5)); }); });
(void)({ const Value t153898 = P14_66668; ({ const Value t153899[] = {Value((-2.3)), Value(1.0), Value(4.6), Value(0.14), ({ const Value t153900[] = {listed({Value(240.0), Value(236.0), Value(224.0)})}; call(f3_66669, undefined, t153900, uint32_t(1)); })}; invoke(t153898, NM(204), SITE(101878), t153899, uint32_t(5)); }); });
(void)({ const Value t153901 = P14_66668; ({ const Value t153902[] = {listed({listed({Value((-2.7)), Value(2.9)}), listed({Value((-3.0)), Value(2.4)}), listed({Value(3.0), Value(2.4)}), listed({Value(2.7), Value(2.9)})}), ({ const Value t153903[] = {listed({Value(196.0), Value(72.0), Value(62.0)})}; call(f3_66669, undefined, t153903, uint32_t(1)); })}; invoke(t153901, NM(203), SITE(101879), t153902, uint32_t(2)); }); });
(void)({ const Value t153904 = P14_66668; ({ const Value t153905[] = {listed({listed({listed({Value((-1.1)), Value(2.8)}), listed({Value((-1.1)), Value(3.0)})}), listed({listed({Value(1.1), Value(2.8)}), listed({Value(1.1), Value(3.0)})})}), ({ const Value t153906[] = {listed({Value(112.0), Value(100.0), Value(88.0)})}; call(f3_66669, undefined, t153906, uint32_t(1)); }), Value(1.2)}; invoke(t153904, NM(205), SITE(101880), t153905, uint32_t(3)); }); });
(void)({ const Value t153907 = P14_66668; ({ const Value t153908[] = {Value((-1.5)), Value(2.98), Value(3.0), Value(0.58), ({ const Value t153909[] = {listed({Value(240.0), Value(230.0), Value(206.0)})}; call(f3_66669, undefined, t153909, uint32_t(1)); })}; invoke(t153907, NM(204), SITE(101881), t153908, uint32_t(5)); }); });
(void)({ const Value t153910 = P14_66668; ({ const Value t153911[] = {TX(7596), Value(0.0), Value(3.12), Value(0.42), ({ const Value t153912[] = {listed({Value(112.0), Value(52.0), Value(42.0)})}; call(f3_66669, undefined, t153912, uint32_t(1)); })}; invoke(t153910, NM(60), SITE(101882), t153911, uint32_t(5)); }); });
(void)({ const Value t153913[] = {K_66665, P14_66668, Value(0.4), Value(1.1), ({ const Value t153914[] = {listed({Value(240.0), Value(238.0), Value(230.0)})}; call(f3_66669, undefined, t153914, uint32_t(1)); }), ({ const Value t153915[] = {listed({Value(150.0), Value(108.0), Value(84.0)})}; call(f3_66669, undefined, t153915, uint32_t(1)); })}; call(G.body_2227, undefined, t153913, uint32_t(6)); });
{ double e_66670 = 0.0;
for (; (e_66670 < 3.0); (e_66670 = (e_66670 + 1.0))) {
(void)({ const Value t153917 = P14_66668; ({ const Value t153918[] = {Value(((-1.4) + (e_66670 * 0.5))), Value(1.14), Value(0.14), Value(0.16), ({ const Value t153919[] = {listed({Value(246.0), Value(244.0), Value(236.0)})}; call(f3_66669, undefined, t153919, uint32_t(1)); }), Value(false)}; invoke(t153917, NM(204), SITE(101883), t153918, uint32_t(6)); }); });
} }
{ double e_66671 = 0.0;
for (; (e_66671 < 4.0); (e_66671 = (e_66671 + 1.0))) {
(void)({ const Value t153921 = K_66665; ({ const Value t153922[] = {({ Value t153924 = get(q2_66666, NM(81), SITE(101884)); add(t153924, ({ Value t153923 = listed({Value((-1.6)), Value((-0.7)), Value(1.4), Value(3.4)}); element(t153923, e_66671); })); }), Value((num(get(q2_66666, NM(74), SITE(101885))) - 0.4)), ({ Obj* t153925 = object(6); copyInto(t153925, ({ const Value t153926 = K_66665; ({ const Value t153927[] = {({ Value t153928 = get(q2_66666, NM(78), SITE(101886)); add(t153928, Value(e_66671)); })}; invoke(t153926, NM(323), SITE(101887), t153927, uint32_t(1)); }); })); t153925->put(NM(85), ({ Value t153929 = listed({Value(1.0), Value((-1.0)), Value((-1.0)), Value(1.0)}); element(t153929, e_66671); })); t153925->put(NM(84), ((e_66671 == 1.0) ? TX(940) : TX(48))); t153925->put(NM(10), ((e_66671 == 2.0) ? TX(606) : ({ 0.0; undefined; }))); t153925->put(NM(115), Value(double(i32(e_66671) & i32(1.0)))); t153925->put(NM(116), TX(7597)); Value{t153925}; })}; invoke(t153921, NM(96), SITE(101888), t153922, uint32_t(3)); }); });
} }
if (less(({ const Value t153930 = T4_66667; ({ const Value t153931[] = {Value(5.0)}; invoke(t153930, NM(97), SITE(101889), t153931, uint32_t(1)); }); }), Value(0.6), 0)) {
{
(void)({ const Value t153932 = K_66665; ({ const Value t153933[] = {add(get(q2_66666, NM(81), SITE(101890)), Value(5.0)), get(q2_66666, NM(74), SITE(101891)), ({ Obj* t153934 = object(4); copyInto(t153934, ({ const Value t153935 = K_66665; ({ const Value t153936[] = {add(get(q2_66666, NM(78), SITE(101892)), Value(7.0))}; invoke(t153935, NM(323), SITE(101893), t153936, uint32_t(1)); }); })); t153934->put(NM(84), TX(847)); t153934->put(NM(512), TX(909)); t153934->put(NM(85), Value((-1.0))); Value{t153934}; })}; invoke(t153932, NM(96), SITE(101894), t153933, uint32_t(3)); }); });
for (Walk t153937(listed({Value(4.3), Value(4.62)})); t153937.next();) { Value a2_66672 = t153937.now();
(void)({ const Value t153938 = P14_66668; ({ const Value t153939[] = {listed({listed({a2_66672, Value(0.3)}), listed({Value((num(a2_66672) - 0.03)), Value(0.72)}), listed({add(a2_66672, Value(0.29)), Value(0.72)}), listed({add(a2_66672, Value(0.26)), Value(0.3)})}), ({ const Value t153940[] = {listed({Value(176.0), Value(92.0), Value(60.0)})}; call(f3_66669, undefined, t153940, uint32_t(1)); })}; invoke(t153938, NM(203), SITE(101895), t153939, uint32_t(2)); }); });
}
}
}
return undefined;
}
// mareandfoal 80158
Value w10793(const Call& c) { (void)c;     Value K_66734 = c[0]; Value q2_66735 = c[1]; Value T4_66736 = c[2]; 
double d_66737 = (less(({ const Value t154135 = T4_66736; ({ const Value t154136[] = {Value(1.0)}; invoke(t154135, NM(97), SITE(101996), t154136, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value c0_66738 = ({ Value t154137 = listed({TX(6640), TX(6641), TX(7481), TX(1946)}); element(t154137, Jmod(double(i32(num(get(q2_66735, NM(78), SITE(101997)))) & i32(1023.0)), 4.0)); });
(void)({ const Value t154138 = K_66734; ({ const Value t154139[] = {TX(958), get(q2_66735, NM(81), SITE(101998)), get(q2_66735, NM(74), SITE(101999)), made(SHAPE(1470), {Value(d_66737), Value(((std::sin((num(get(K_66734, NM(94), SITE(102000))) * 0.2)) > (-0.4)) ? 1.0 : 0.0)), c0_66738, TX(553), get(K_66734, NM(94), SITE(102001))})}; invoke(t154138, NM(914), SITE(102002), t154139, uint32_t(4)); }); });
(void)({ const Value t154140 = K_66734; ({ const Value t154141[] = {TX(958), add(get(q2_66735, NM(81), SITE(102003)), Value((2.8 * d_66737))), Value((num(get(q2_66735, NM(74), SITE(102004))) - 0.6)), made(SHAPE(1677), {Value((-d_66737)), Value(0.0), Value(0.56), TX(7600), TX(7601), Value((num(get(K_66734, NM(94), SITE(102005))) * 2.0))})}; invoke(t154140, NM(914), SITE(102006), t154141, uint32_t(4)); }); });
if (less(({ const Value t154142 = T4_66736; ({ const Value t154143[] = {Value(3.0)}; invoke(t154142, NM(97), SITE(102007), t154143, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t154144 = K_66734; ({ const Value t154145[] = {TX(958), Value((num(get(q2_66735, NM(81), SITE(102008))) - (6.0 * d_66737))), add(get(q2_66735, NM(74), SITE(102009)), Value(5.0)), made(SHAPE(1470), {Value(d_66737), Value(1.0), TX(365), TX(465), add(get(K_66734, NM(94), SITE(102010)), Value(2.0))})}; invoke(t154144, NM(914), SITE(102011), t154145, uint32_t(4)); }); });
}
return undefined;
}
// rest 81578
Value w10908(const Call& c) { (void)c;     Value q2_67064 = c[0]; Value i_67065 = c[1]; 
if (!truthy(get(q2_67064, NM(77), SITE(102399)))) {
return Value(1.0);
}
Value u_67066 = (less(get(q2_67064, NM(77), SITE(102401)), Value(0.0), 1) ? i_67065 : Value(((num(get(q2_67064, NM(1548), SITE(102400))) - 1.0) - num(i_67065))));
return ({ const Value t154747 = element(listed({Value(0.02), Value(0.34), Value(0.67), Value(1.0)}), u_67066); !t154747.none() ? t154747 : Value(1.0); });
}
// lockState 81591
Value w10917(const Call& c) { Globals& G = *now_; (void)c;     Value w_67076 = c[0]; Value q2_67077 = c[1]; 
return ({ const Value t154776 = ({ const Value t154774[] = {w_67076, q2_67077}; call(G.stateOf_2329, undefined, t154774, uint32_t(2)); }); truthy(t154776) ? t154776 : ({ const Value t154775[] = {q2_67077}; call(G.fresh2_2328, undefined, t154775, uint32_t(1)); }); });
}
// W6 82248
double f10980(double u_67384, Value w_67377) { 
return (num(w_67377) * ((0.34 + (0.16 * Jpow(((2.0 * u_67384) - 1.0), 2.0))) + ((0.5 * Jpow(Jmax(0.0, (std::fabs(((2.0 * u_67384) - 1.0)) - 0.62)), 1.4)) * 2.0)));
}
// line 82691
Value w11028(const Call& c) { Globals& G = *now_; (void)c;     Value B8_67690 = c[0]; Value w_67691 = c[1]; 
for (Walk t155933(listed({Value((-1.0)), Value(1.0)})); t155933.next();) { Value s2_67692 = t155933.now();
{
(void)({ const Value t155934 = B8_67690; ({ const Value t155935[] = {listed({listed({Value(((num(s2_67692) * num(w_67691)) / 2.0)), Value(0.0)}), listed({Value(((num(s2_67692) * num(w_67691)) / 2.0)), Value(2.1)})}), G.POST_2397, Value(0.1)}; invoke(t155934, NM(195), SITE(102993), t155935, uint32_t(3)); }); });
(void)({ const Value t155936 = B8_67690; ({ const Value t155937[] = {listed({listed({Value((((num(s2_67692) * num(w_67691)) / 2.0) - 0.4)), Value(2.0)}), listed({Value((((num(s2_67692) * num(w_67691)) / 2.0) + 0.4)), Value(2.0)})}), G.POST_2397, Value(0.08)}; invoke(t155936, NM(195), SITE(102994), t155937, uint32_t(3)); }); });
}
}
(void)({ const Value t155938 = B8_67690; ({ const Value t155939[] = {listed({listed({Value(((-num(w_67691)) / 2.0)), Value(2.0)}), listed({Value(0.0), Value(1.9)}), listed({Value((num(w_67691) / 2.0)), Value(2.0)})}), listed({Value(220.0), Value(220.0), Value(214.0)}), Value(0.03)}; invoke(t155938, NM(195), SITE(102995), t155939, uint32_t(3)); }); });
return undefined;
}
// lawn 82946
Value w11065(const Call& c) { (void)c;     Value E2_67829 = c[0]; 
if (less(get(E2_67829, NM(891), SITE(103217)), Value(0.25), 0)) {
return undefined;
}
Value p_67830 = listed({TX(1130), TX(906), TX(1199), TX(1130), TX(7719)});
{ double k_67831 = 0.0;
for (; (k_67831 < 4.0); (k_67831 = (k_67831 + 1.0))) {
if (less(({ const Value t156324 = E2_67829; ({ const Value t156325[] = {Value((5.0 + k_67831))}; invoke(t156324, NM(97), SITE(103218), t156325, uint32_t(1)); }); }), Value(0.8), 0)) {
(void)({ const Value t156326 = E2_67829; ({ const Value t156327[] = {Value((1.0 + k_67831)), Value(((-2.4) + (k_67831 * 1.5))), made(SHAPE(1700), {element(p_67830, Jmod((({ double t156328 = k_67831; (t156328 + Jmod(num(get(E2_67829, NM(78), SITE(103219))), 5.0)); }) + 5.0), 5.0)), Value((truthy(double(i32(k_67831) & i32(1.0))) ? (-1.0) : 1.0)), Value(0.0), Value(1.0)})}; invoke(t156326, NM(877), SITE(103220), t156327, uint32_t(3)); }); });
}
} }
return undefined;
}
// dive 83092
Value w11081(const Call& c) { Globals& G = *now_; (void)c;     Value E2_67902 = c[0]; 
(void)({ const Value t156513 = E2_67902; ({ const Value t156514[] = {TX(7730), Value(0.0), Value(0.0), Value(5.0), Value(8.8)}; invoke(t156513, NM(421), SITE(103366), t156514, uint32_t(5)); }); });
if ((!truthy(get(E2_67902, NM(223), SITE(103367))) || less(get(E2_67902, NM(891), SITE(103368)), Value(0.3), 0))) {
return undefined;
}
double T4_67903 = 9.0; double u_67904 = Jmod(num(({ Value t156517 = get(E2_67902, NM(93), SITE(103369)); add(t156517, Value((5.0 * num(({ const Value t156515 = E2_67902; ({ const Value t156516[] = {Value(4.0)}; invoke(t156515, NM(97), SITE(103370), t156516, uint32_t(1)); }); }))))); })), T4_67903); double F6_67905 = 3.9;
Value o_67906 = made(SHAPE(1714), {Value(1.0), TX(1988), Value(0.0), Value(0.0), Value(0.0), Value(0.0)});
if ((u_67904 < 2.4)) {
(void)({ const Value t156518 = E2_67902; ({ const Value t156519[] = {Value(1.0), ({ const Value t156520[] = {Value((-0.4)), Value(2.0), ({ const Value t156521[] = {Value((u_67904 / 1.6))}; call(G.clamp_25, undefined, t156521, uint32_t(1)); })}; call(G.mix_26, undefined, t156520, uint32_t(3)); }), ({ Obj* t156522 = object(5); copyInto(t156522, o_67906); t156522->put(NM(84), ((u_67904 < 1.6) ? ({ 0.0; undefined; }) : TX(771))); t156522->put(NM(79), ((u_67904 < 1.6) ? Value((u_67904 * 5.0)) : ({ 0.0; undefined; }))); t156522->put(NM(85), Value(1.0)); t156522->put(NM(603), Value(7.55)); Value{t156522}; })}; invoke(t156518, NM(877), SITE(103371), t156519, uint32_t(3)); }); });
} else {
if ((u_67904 < (2.4 + F6_67905))) {
{
double q2_67907 = (u_67904 - 2.4); double y_67908 = ((7.55 + (1.2 * q2_67907)) - (((G.G6_2376 / 2.0) * q2_67907) * q2_67907)); const Value t156523 = get(E2_67902, NM(956), SITE(103372)); needObject(t156523); Value c2_67909 = get(t156523, NM(99), SITE(103373));
if ((y_67908 > (-0.6))) {
{
(void)({ const Value t156524 = c2_67909; invoke(t156524, NM(54), SITE(103374), nullptr, uint32_t(0)); });
(void)({ const Value t156525 = c2_67909; ({ const Value t156526[] = {({ const Value t156527 = get(E2_67902, NM(601), SITE(103375)); ({ const Value t156528[] = {Value((2.1 + (0.5 * q2_67907)))}; invoke(t156527, NM(76), SITE(103376), t156528, uint32_t(1)); }); }), ({ const Value t156529 = get(E2_67902, NM(601), SITE(103377)); ({ const Value t156530[] = {Value((y_67908 + 0.9))}; invoke(t156529, NM(198), SITE(103378), t156530, uint32_t(1)); }); })}; invoke(t156525, NM(153), SITE(103379), t156526, uint32_t(2)); }); });
(void)({ const Value t156531 = c2_67909; ({ const Value t156532[] = {Value((((q2_67907 / F6_67905) * M_PI) * 3.0))}; invoke(t156531, NM(526), SITE(103380), t156532, uint32_t(1)); }); });
(void)({ const Value t156533 = E2_67902; ({ const Value t156534[] = {Value(1.0), Value(0.0), Value((0.9 * num(get(E2_67902, NM(191), SITE(103381))))), ({ Obj* t156535 = object(3); copyInto(t156535, o_67906); t156535->put(NM(84), TX(771)); t156535->put(NM(85), Value(1.0)); Value{t156535}; })}; invoke(t156533, NM(1558), SITE(103382), t156534, uint32_t(4)); }); });
(void)({ const Value t156536 = c2_67909; invoke(t156536, NM(61), SITE(103383), nullptr, uint32_t(0)); });
}
}
}
}
}
(void)({ const Value t156537 = E2_67902; ({ const Value t156538[] = {Value(2.0), Value((-1.6)), ({ Obj* t156539 = object(3); copyInto(t156539, o_67906); t156539->put(NM(84), TX(47)); t156539->put(NM(85), Value(1.0)); Value{t156539}; })}; invoke(t156537, NM(877), SITE(103384), t156538, uint32_t(3)); }); });
return undefined;
}
// icecream 83110
Value w11082(const Call& c) { Globals& G = *now_; (void)c;     Value E2_67910 = c[0]; 
(void)({ const Value t156540 = E2_67910; ({ const Value t156541[] = {Value(2.0)}; invoke(t156540, NM(1559), SITE(103385), t156541, uint32_t(1)); }); });
if (less(get(E2_67910, NM(891), SITE(103386)), Value(0.25), 1)) {
{
(void)({ const Value t156542 = E2_67910; ({ const Value t156543[] = {Value(1.0), Value((-2.1)), made(SHAPE(2), {TX(47), Value(1.0)})}; invoke(t156542, NM(877), SITE(103387), t156543, uint32_t(3)); }); });
(void)({ const Value t156544[] = {E2_67910, Value(2.0), Value((-2.9)), made(SHAPE(2), {TX(772), Value(1.0)})}; call(G.kid2_2403, undefined, t156544, uint32_t(4)); });
(void)({ const Value t156545 = E2_67910; ({ const Value t156546[] = {Value(3.0), Value(2.4), made(SHAPE(1693), {TX(936), TX(529), Value(1.0), Value(0.0)})}; invoke(t156545, NM(877), SITE(103388), t156546, uint32_t(3)); }); });
}
}
return undefined;
}
// dusty 84055
Value w11147(const Call& c) { Globals& G = *now_; (void)c;     Value K_68079 = c[0]; Value P14_68080 = c[1]; Value x_68081 = c[2]; Value y_68082 = c[3]; Value r_68083 = c[4]; Value m3_68084 = c[5]; Value k_68085 = c[6]; Value t156816 = c[7]; if (t156816.undef()) t156816 = Value(5.0); Value n3_68086 = t156816; 
({ const Value t156817 = G.fumes_2429; const Value t156819 = get(t156817, NM(86), SITE(103588)); const double t156820 = (num(t156819) + 1.0); set(t156817, NM(86), Value(t156820), SITE(103589)); t156820; });
{ double i_68087 = 0.0;
for (; less(Value(i_68087), n3_68086, 0); (i_68087 = (i_68087 + 1.0))) {
{
Value u_68088 = ({ Value t156823 = get(K_68079, NM(94), SITE(103590)); double t156824 = i_68087; f45(t156823, 0.12, t156824, n3_68086, ({ const Value t156822[] = {k_68085, Value(9.0)}; call(G.hash_29, undefined, t156822, uint32_t(2)); })); });
(void)({ const Value t156825[] = {K_68079, ({ const Value t156826 = P14_68080; ({ const Value t156827[] = {({ Value t156829 = add(x_68081, Value((((num(({ const Value t156828[] = {k_68085, Value(i_68087)}; call(G.hash_29, undefined, t156828, uint32_t(2)); })) - 0.5) * 2.0) * num(r_68083)))); add(t156829, Value((num(u_68088) * 1.6))); })}; invoke(t156826, NM(76), SITE(103591), t156827, uint32_t(1)); }); }), ({ const Value t156830 = P14_68080; ({ const Value t156831[] = {add(y_68082, Value(((num(u_68088) * num(r_68083)) * 1.6)))}; invoke(t156830, NM(198), SITE(103592), t156831, uint32_t(1)); }); }), Value((({ double t156832 = (num(r_68083) * 0.5); (t156832 + (num(r_68083) * num(u_68088))); }) * num(m3_68084))), ({ const Value t156833 = K_68079; ({ const Value t156834[] = {({ const Value t156835 = get(K_68079, NM(190), SITE(103593)); ({ const Value t156836[] = {listed({Value(176.0), Value(160.0), Value(142.0)})}; invoke(t156835, NM(229), SITE(103594), t156836, uint32_t(1)); }); }), get(get(K_68079, NM(190), SITE(103595)), NM(62), SITE(103596)), Value(0.15)}; invoke(t156833, NM(189), SITE(103597), t156834, uint32_t(3)); }); }), Value((0.34 * std::sin((M_PI * num(u_68088)))))}; call(G.glow2_1917, undefined, t156825, uint32_t(6)); });
}
} }
return undefined;
}
// b 84922
Value w11160(const Call& c) { (void)c;   const Value q2_68098 = c.fn->held_()[0];  Value z_68116 = c[0]; 
return Value((num(({ Value t156871 = get(q2_68098, NM(1027), SITE(103638)); add(t156871, Value(f11158(z_68116, q2_68098))); })) - 14.0));
}
// onto3 86049
Value w11215(const Call& c) { (void)c;     Value B8_68319 = c[0]; Value f3_68320 = c[1]; 
const Value t157328 = B8_68319; needObject(t157328); Value c2_68321 = get(t157328, NM(99), SITE(103849));
(void)({ const Value t157329 = c2_68321; invoke(t157329, NM(54), SITE(103850), nullptr, uint32_t(0)); });
(void)({ const Value t157330 = c2_68321; ({ const Value t157331[] = {Value((1.0 / 20.0)), Value(((-1.0) / 20.0))}; invoke(t157330, NM(128), SITE(103851), t157331, uint32_t(2)); }); });
{ Finally fin_157332([&] {
(void)({ const Value t157333 = c2_68321; invoke(t157333, NM(61), SITE(103852), nullptr, uint32_t(0)); });
});
{
(void)({ const Value t157334[] = {c2_68321}; call(f3_68320, undefined, t157334, uint32_t(1)); });
}
}
return undefined;
}
// function 87775
Value w11340(const Call& c) { Globals& G = *now_; (void)c;   const Value K_69103 = c.fn->held_()[0];  Value v_69108 = c[0]; 
return ({ const Value t159558 = ({ const Value t159557[] = {K_69103}; call(G.near6_1913, undefined, t159557, uint32_t(1)); }); ({ const Value t159559[] = {v_69108}; call(t159558, undefined, t159559, uint32_t(1)); }); });
}
// species 88185
Value w11372(const Call& c) { (void)c;     Value r_69263 = c[0]; 
return (less(r_69263, Value(0.8), 0) ? listed({TX(7771), Value(0.7), Value(3.4)}) : listed({TX(7772), Value(0.5), Value(1.6)}));
}
// grow2 88703
Value w11451(const Call& c) { Globals& G = *now_; (void)c;     Value K_69653 = c[0]; Value P14_69654 = c[1]; Value a2_69655 = c[2]; Value h4_69656 = c[3]; Value name_69657 = c[4]; Value s2_69658 = c[5]; Value q2_69659 = c[6]; Value t160590 = c[7]; if (t160590.undef()) t160590 = Value(0.0); Value y02_69660 = t160590; Value t160591 = c[8]; if (t160591.undef()) t160591 = Value(1.0); Value w_69661 = t160591; 
const Value t160592 = K_69653; needObject(t160592); Value c2_69662 = get(t160592, NM(99), SITE(105669)); Value g_69663 = ({ const Value t160593[] = {name_69657, s2_69658}; call(G.treeOf_2676, undefined, t160593, uint32_t(2)); }); Value l_69664 = (truthy(({ const Value t160595 = get(g_69663, NM(184), SITE(105674)); !truthy(t160595) ? t160595 : Value(((num(h4_69656) * num(get(P14_69654, NM(191), SITE(105675)))) > 16.0)); })) ? get(g_69663, NM(184), SITE(105670)) : (truthy(get(g_69663, NM(305), SITE(105673))) ? listed({get(g_69663, NM(305), SITE(105671))}) : ({ const Value t160594 = get(g_69663, NM(184), SITE(105672)); truthy(t160594) ? t160594 : listed({g_69663}); }))); Value at11_69665 = Value(function(w11452, "at11", 1, {P14_69654, a2_69655, h4_69656, w_69661, y02_69660}, 2));
Value col_69667 = ({ const Value t160603 = ({ const Value t160602 = ({ const Value t160599 = q2_69659; truthy(t160599) ? t160599 : ({ Value t160597; t160597 = ({ const Value t160598 = get(K_69653, NM(2851), SITE(105676)); if (t160598.none()) goto L160596; element(t160598, name_69657); }); L160596: t160597; }); }); truthy(t160602) ? t160602 : element(({ const Value t160600[] = {get(get(K_69653, NM(62), SITE(105677)), NM(841), SITE(105678)), ({ const Value t160601[] = {K_69653}; call(G.dayOf2_2627, undefined, t160601, uint32_t(1)); })}; call(G.season3_2679, undefined, t160600, uint32_t(2)); }), name_69657); }); truthy(t160603) ? t160603 : listed({Value(80.0), Value(110.0), Value(60.0)}); });
(void)({ const Value t160604 = c2_69662; invoke(t160604, NM(132), SITE(105679), nullptr, uint32_t(0)); });
for (Walk t160605(l_69664); t160605.next();) { Value e_69673 = t160605.now();
if (less(lengthOf(e_69673, SITE(105680)), Value(2.0), 1)) {
(void)f11453(e_69673, c2_69662, at11_69665);
}
}
(void)({ const Value t160611 = (equal(Value(kindOf(col_69667)), TX(86)) ? col_69667 : ({ const Value t160607 = ({ const Value t160606[] = {K_69653}; call(G.near6_1913, undefined, t160606, uint32_t(1)); }); ({ const Value t160608[] = {(truthy(get(K_69653, NM(245), SITE(105682))) ? ({ const Value t160609 = K_69653; ({ const Value t160610[] = {col_69667, Value(0.7)}; invoke(t160609, NM(245), SITE(105681), t160610, uint32_t(2)); }); }) : col_69667)}; call(t160607, undefined, t160608, uint32_t(1)); }); })); set(c2_69662, NM(49), t160611, SITE(105683)); t160611; });
(void)({ const Value t160612 = c2_69662; invoke(t160612, NM(134), SITE(105684), nullptr, uint32_t(0)); });
if (truthy(({ const Value t160613 = get(g_69663, NM(185), SITE(105685)); !truthy(t160613) ? t160613 : Value(((num(h4_69656) * num(get(P14_69654, NM(191), SITE(105686)))) > 16.0)); }))) {
{
(void)({ const Value t160614 = c2_69662; invoke(t160614, NM(132), SITE(105687), nullptr, uint32_t(0)); });
(void)f11453(get(g_69663, NM(185), SITE(105688)), c2_69662, at11_69665);
(void)({ const Value t160618 = ({ const Value t160616 = ({ const Value t160615[] = {K_69653}; call(G.near6_1913, undefined, t160615, uint32_t(1)); }); ({ const Value t160617[] = {listed({Value(96.0), Value(80.0), Value(66.0)})}; call(t160616, undefined, t160617, uint32_t(1)); }); }); set(c2_69662, NM(49), t160618, SITE(105689)); t160618; });
(void)({ const Value t160619 = c2_69662; invoke(t160619, NM(134), SITE(105690), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// flats2 89688
Value w11488(const Call& c) { Globals& G = *now_; (void)c;     Value l_69885 = restArgs(c, 0); 
return ({ Arr* t160956 = array(3); t160956->push(TX(2070)); t160956->push(G.flats__5752); spread(t160956, l_69885); const Value t160956r = call(G.whole_2697, undefined, t160956->a, uint32_t(t160956->n)); keep(t160956); t160956r; });
}
// konbini 90745
Value w11534(const Call& c) { Globals& G = *now_; (void)c;     Value K_70099 = c[0]; Value i_70100 = c[1]; Value T4_70101 = c[2]; 
const Value t161248 = T4_70101; needObject(t161248); Value r_70102 = get(t161248, NM(97), SITE(106015)); Value P14_70103 = ({ const Value t161249[] = {K_70099, T4_70101}; call(G.at6_2743, undefined, t161249, uint32_t(2)); }); Value f3_70104 = ({ const Value t161250[] = {K_70099}; call(G.near6_1913, undefined, t161250, uint32_t(1)); }); double w_70105 = (14.0 + (3.0 * num(({ const Value t161251[] = {Value(1.0)}; call(r_70102, undefined, t161251, uint32_t(1)); })))); Value s2_70106 = get(i_70100, NM(72), SITE(106016));
(void)({ const Value t161252 = P14_70103; ({ const Value t161253[] = {listed({listed({Value((-19.0)), Value((-0.1))}), listed({Value(19.0), Value((-0.1))}), listed({Value(20.6), Value((-1.3))}), listed({Value((-20.6)), Value((-1.3))})}), ({ const Value t161254[] = {listed({Value(104.0), Value(106.0), Value(108.0)})}; call(f3_70104, undefined, t161254, uint32_t(1)); }), Value(false)}; invoke(t161252, NM(203), SITE(106017), t161253, uint32_t(3)); }); });
(void)({ Value t161255 = get(i_70100, NM(81), SITE(106018)); f3409(K_70099, P14_70103, ((-w_70105) / 2.0), w_70105, s2_70106, t161255, get(i_70100, NM(74), SITE(106019))); });
const Value t161258 = listOf(({ Value t161257 = G.KONBINI_2750; element(t161257, ({ const Value t161256[] = {s2_70106, Value(4.0)}; call(G.mod2_2693, undefined, t161256, uint32_t(2)); })); })); Value st4_70107 = element(t161258, 1.0);
(void)({ const Value t161259 = P14_70103; ({ const Value t161260[] = {listed({listed({listed({Value(((w_70105 / 2.0) + 4.4)), Value(0.0)}), listed({Value(((w_70105 / 2.0) + 4.4)), Value(5.4)})})}), ({ const Value t161261[] = {listed({Value(180.0), Value(182.0), Value(184.0)})}; call(f3_70104, undefined, t161261, uint32_t(1)); }), Value(Jmax(1.6, (0.24 * num(get(P14_70103, NM(191), SITE(106020))))))}; invoke(t161259, NM(205), SITE(106021), t161260, uint32_t(3)); }); });
(void)({ const Value t161262 = st4_70107; ({ const Value t161263[] = {Value(function(w11535, "", 2, {P14_70103, Value(w_70105), K_70099}, 2))}; invoke(t161262, NM(12), SITE(106022), t161263, uint32_t(1)); }); });
(void)({ const Value t161264 = P14_70103; ({ const Value t161265[] = {Value(((w_70105 / 2.0) + 3.1)), Value(5.92), Value(2.6), Value(1.62), null}; invoke(t161264, NM(204), SITE(106023), t161265, uint32_t(5)); }); });
(void)({ const Value t161266 = P14_70103; ({ const Value t161267[] = {element(({ Value t161269 = G.KONBINI_2750; element(t161269, ({ const Value t161268[] = {s2_70106, Value(4.0)}; call(G.mod2_2693, undefined, t161268, uint32_t(2)); })); }), 0.0), Value(((w_70105 / 2.0) + 4.4)), Value(6.5), Value(0.52), ({ const Value t161270 = K_70099; ({ const Value t161271[] = {element(st4_70107, 0.0), Value(0.98)}; invoke(t161270, NM(188), SITE(106024), t161271, uint32_t(2)); }); })}; invoke(t161266, NM(60), SITE(106025), t161267, uint32_t(5)); }); });
(void)({ const Value t161272[] = {K_70099, P14_70103, Value(((w_70105 / 2.0) + 3.4)), Value(5.0), Value(2.0), Value(0.7), TX(7795), listed({Value(250.0), Value(250.0), Value(246.0)}), made(SHAPE(510), {Value(0.8), listed({Value(60.0), Value(60.0), Value(66.0)})})}; call(G.plate2_2645, undefined, t161272, uint32_t(9)); });
(void)({ const Value t161273[] = {K_70099, P14_70103, Value(((w_70105 / 2.0) + 3.1)), Value(5.0), Value(2.6), Value(2.6), element(st4_70107, 0.0), Value(0.5)}; call(G.halo4_2644, undefined, t161273, uint32_t(8)); });
for (Walk t161274(listed({listed({Value((((-w_70105) / 2.0) - 3.4)), Value(0.0)}), listed({Value(1.6), Value(1.0)}), listed({Value(((w_70105 / 2.0) + 1.0)), Value(2.0)})})); t161274.next();) { const Value t161275 = listOf(t161274.now()); Value a2_70110 = element(t161275, 0.0); Value k_70111 = element(t161275, 1.0);
if (less(({ const Value t161276[] = {add(Value(10.0), k_70111)}; call(r_70102, undefined, t161276, uint32_t(1)); }), Value(0.7), 0)) {
(void)({ const Value t161277[] = {K_70099, add(get(i_70100, NM(81), SITE(106026)), a2_70110), Value((num(get(i_70100, NM(74), SITE(106027))) - 3.2)), ({ Value t161279 = listed({TX(2109), TX(2110), TX(2113), TX(2203), TX(2112), TX(2166)}); element(t161279, double(i32((num(({ const Value t161278[] = {add(Value(14.0), k_70111)}; call(r_70102, undefined, t161278, uint32_t(1)); })) * 6.0)) | i32(0.0))); }), Value((less(({ const Value t161280[] = {add(Value(18.0), k_70111)}; call(r_70102, undefined, t161280, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), add(s2_70106, k_70111)}; call(G.park3_2746, undefined, t161277, uint32_t(6)); });
}
}
return undefined;
}
// oysterrafts 91912
Value w11587(const Call& c) { Globals& G = *now_; (void)c;     Value K_70542 = c[0]; Value i_70543 = c[1]; Value T4_70544 = c[2]; 
{ double e_70547 = 0.0;
for (; (e_70547 < 5.0); (e_70547 = (e_70547 + 1.0))) {
for (Walk t162573(listed({Value(0.0), Value(1.0)})); t162573.next();) { Value k_70548 = t162573.now();
{
Value z2_70549 = ({ Value t162574 = get(i_70543, NM(74), SITE(106703)); add(t162574, Value((16.0 * num(k_70548)))); }); Value P15_70550 = ({ const Value t162575[] = {K_70542, ({ const Value t162576 = K_70542; ({ const Value t162577[] = {Value(({ double t162579 = ({ double t162578 = (num(get(i_70543, NM(81), SITE(106704))) - 60.0); (t162578 + (e_70547 * 27.0)); }); (t162579 + (num(k_70548) * 12.0)); })), z2_70549}; invoke(t162576, NM(260), SITE(106705), t162577, uint32_t(2)); }); }), Value((num(({ const Value t162580 = K_70542; ({ const Value t162581[] = {Value(0.0), z2_70549}; invoke(t162580, NM(261), SITE(106706), t162581, uint32_t(2)); }); })) - 0.1)), Value(({ Value t162582 = get(K_70542, NM(154), SITE(106707)); (num(t162582) / num(add(z2_70549, get(K_70542, NM(249), SITE(106708))))); })), get(T4_70544, NM(195), SITE(106709))}; call(G.pen5_2630, undefined, t162575, uint32_t(5)); });
(void)({ const Value t162583 = P15_70550; ({ const Value t162584[] = {Value((-10.0)), Value(0.0), Value(20.0), Value(0.5), ({ const Value t162585 = T4_70544; ({ const Value t162586[] = {listed({Value(146.0), Value(120.0), Value(88.0)})}; invoke(t162585, NM(197), SITE(106710), t162586, uint32_t(1)); }); })}; invoke(t162583, NM(204), SITE(106711), t162584, uint32_t(5)); }); });
(void)({ const Value t162587 = P15_70550; ({ const Value t162588[] = {({ const Value t162589 = global(NM(126), SITE(106712)); ({ const Value t162590[] = {made(SHAPE(9), {Value(9.0)}), Value(function(w11588, "", 2, {}, 2))}; invoke(t162589, NM(127), SITE(106713), t162590, uint32_t(2)); }); }), ({ const Value t162591 = T4_70544; ({ const Value t162592[] = {listed({Value(120.0), Value(98.0), Value(74.0)})}; invoke(t162591, NM(197), SITE(106714), t162592, uint32_t(1)); }); }), Value(1.0)}; invoke(t162587, NM(205), SITE(106715), t162588, uint32_t(3)); }); });
}
}
} }
double z_70545 = (num(get(i_70543, NM(74), SITE(106716))) - 6.0); Value P14_70546 = ({ const Value t162593[] = {K_70542, ({ const Value t162594 = K_70542; ({ const Value t162595[] = {add(get(i_70543, NM(81), SITE(106717)), Value(8.0)), Value(z_70545)}; invoke(t162594, NM(260), SITE(106718), t162595, uint32_t(2)); }); }), ({ const Value t162596 = K_70542; ({ const Value t162597[] = {Value(0.0), Value(z_70545)}; invoke(t162596, NM(261), SITE(106719), t162597, uint32_t(2)); }); }), Value(({ Value t162598 = get(K_70542, NM(154), SITE(106720)); (num(t162598) / num(add(Value(z_70545), get(K_70542, NM(249), SITE(106721))))); })), get(T4_70544, NM(195), SITE(106722))}; call(G.pen5_2630, undefined, t162593, uint32_t(5)); });
(void)({ const Value t162599[] = {K_70542, P14_70546, get(i_70543, NM(72), SITE(106723)), get(T4_70544, NM(197), SITE(106724))}; call(G.boat3_2763, undefined, t162599, uint32_t(4)); });
if (less(get(get(K_70542, NM(190), SITE(106725)), NM(223), SITE(106726)), Value(0.3), 1)) {
(void)get(K_70542, NM(96), SITE(106727));
}
return undefined;
}
// function 91916
Value w11588(const Call& c) { (void)c;     Value __70551 = c[0]; Value q2_70552 = c[1]; 
return listed({listed({Value(((-10.0) + (num(q2_70552) * 2.5))), Value(0.5)}), listed({Value(((-9.4) + (num(q2_70552) * 2.5))), Value(0.9)})});
}
// blue 92549
Value w11647(const Call& c) { Globals& G = *now_; (void)c;     Value K_70937 = c[0]; Value P14_70938 = c[1]; Value a2_70939 = c[2]; Value b_70940 = c[3]; Value w_70941 = c[4]; Value h4_70942 = c[5]; Value t163625 = c[6]; if (t163625.undef()) t163625 = listed({Value(28.0), Value(82.0), Value(160.0)}); Value q2_70943 = t163625; 
(void)({ const Value t163626 = P14_70938; ({ const Value t163627[] = {a2_70939, b_70940, w_70941, h4_70942, ({ const Value t163629 = ({ const Value t163628[] = {K_70937}; call(G.near6_1913, undefined, t163628, uint32_t(1)); }); ({ const Value t163630[] = {listed({Value(236.0), Value(238.0), Value(236.0)})}; call(t163629, undefined, t163630, uint32_t(1)); }); })}; invoke(t163626, NM(204), SITE(107246), t163627, uint32_t(5)); }); });
(void)({ const Value t163631 = P14_70938; ({ const Value t163632[] = {add(a2_70939, Value(0.05)), add(b_70940, Value(0.05)), Value((num(w_70941) - 0.1)), Value((num(h4_70942) - 0.1)), ({ const Value t163633 = K_70937; ({ const Value t163634[] = {({ const Value t163635 = K_70937; ({ const Value t163636[] = {({ const Value t163637 = get(K_70937, NM(190), SITE(107247)); ({ const Value t163638[] = {q2_70943}; invoke(t163637, NM(229), SITE(107248), t163638, uint32_t(1)); }); }), q2_70943, Value(({ double t163641 = (0.5 * Jmax(0.0, num(({ const Value t163639 = get(K_70937, NM(218), SITE(107249)); truthy(t163639) ? t163639 : Value(0.0); })))); (t163641 * num(({ const Value t163640[] = {K_70937}; call(G.eve3_2639, undefined, t163640, uint32_t(1)); }))); }))}; invoke(t163635, NM(189), SITE(107250), t163636, uint32_t(3)); }); })}; invoke(t163633, NM(188), SITE(107251), t163634, uint32_t(1)); }); }), Value(false)}; invoke(t163631, NM(204), SITE(107252), t163632, uint32_t(6)); }); });
return undefined;
}
// policebox 93035
Value w11702(const Call& c) { Globals& G = *now_; (void)c;     Value K_71296 = c[0]; Value q2_71297 = c[1]; Value T4_71298 = c[2]; 
Value P14_71299 = ({ const Value t164701[] = {K_71296, T4_71298}; call(G.at7_2782, undefined, t164701, uint32_t(2)); }); Value f3_71300 = ({ const Value t164702[] = {K_71296}; call(G.near6_1913, undefined, t164702, uint32_t(1)); }); const Value t164703 = K_71296; needObject(t164703); Value L2_71301 = get(t164703, NM(190), SITE(107877));
(void)({ const Value t164704 = T4_71298; ({ const Value t164705[] = {get(T4_71298, NM(0), SITE(107878)), get(T4_71298, NM(33), SITE(107879)), Value(2.2)}; invoke(t164704, NM(281), SITE(107880), t164705, uint32_t(3)); }); });
(void)({ const Value t164706 = P14_71299; ({ const Value t164707[] = {Value((-2.0)), Value(0.0), Value(4.0), Value(3.0), ({ const Value t164708[] = {listed({Value(214.0), Value(208.0), Value(194.0)})}; call(f3_71300, undefined, t164708, uint32_t(1)); })}; invoke(t164706, NM(204), SITE(107881), t164707, uint32_t(5)); }); });
(void)({ const Value t164709 = P14_71299; ({ const Value t164710[] = {Value((-0.4)), Value(0.0), Value(1.2), Value(2.2), ({ const Value t164711 = K_71296; ({ const Value t164712[] = {({ const Value t164713 = K_71296; ({ const Value t164714[] = {({ const Value t164715 = L2_71301; ({ const Value t164716[] = {listed({Value(116.0), Value(130.0), Value(138.0)})}; invoke(t164715, NM(229), SITE(107882), t164716, uint32_t(1)); }); }), listed({Value(255.0), Value(246.0), Value(224.0)}), Value((0.3 + (0.6 * num(({ const Value t164717[] = {K_71296}; call(G.eve3_2639, undefined, t164717, uint32_t(1)); })))))}; invoke(t164713, NM(189), SITE(107883), t164714, uint32_t(3)); }); })}; invoke(t164711, NM(188), SITE(107884), t164712, uint32_t(1)); }); })}; invoke(t164709, NM(204), SITE(107885), t164710, uint32_t(5)); }); });
(void)({ const Value t164718 = P14_71299; ({ const Value t164719[] = {Value(1.0), Value(1.0), Value(0.8), Value(1.0), ({ const Value t164720 = K_71296; ({ const Value t164721[] = {({ const Value t164722 = K_71296; ({ const Value t164723[] = {({ const Value t164724 = L2_71301; ({ const Value t164725[] = {listed({Value(116.0), Value(130.0), Value(138.0)})}; invoke(t164724, NM(229), SITE(107886), t164725, uint32_t(1)); }); }), listed({Value(255.0), Value(246.0), Value(224.0)}), Value((0.3 + (0.6 * num(({ const Value t164726[] = {K_71296}; call(G.eve3_2639, undefined, t164726, uint32_t(1)); })))))}; invoke(t164722, NM(189), SITE(107887), t164723, uint32_t(3)); }); })}; invoke(t164720, NM(188), SITE(107888), t164721, uint32_t(1)); }); })}; invoke(t164718, NM(204), SITE(107889), t164719, uint32_t(5)); }); });
(void)({ const Value t164727 = P14_71299; ({ const Value t164728[] = {Value((-2.2)), Value(2.95), Value(4.4), Value(0.3), ({ const Value t164729[] = {listed({Value(110.0), Value(114.0), Value(118.0)})}; call(f3_71300, undefined, t164729, uint32_t(1)); })}; invoke(t164727, NM(204), SITE(107890), t164728, uint32_t(5)); }); });
(void)({ const Value t164730 = P14_71299; ({ const Value t164731[] = {Value((-1.9)), Value(2.3), Value(1.4), Value(0.5), ({ const Value t164732[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; call(f3_71300, undefined, t164732, uint32_t(1)); })}; invoke(t164730, NM(204), SITE(107891), t164731, uint32_t(5)); }); });
(void)({ const Value t164733 = P14_71299; ({ const Value t164734[] = {TX(7888), Value((-1.2)), Value(2.42), Value(0.34), ({ const Value t164735[] = {listed({Value(40.0), Value(44.0), Value(60.0)})}; call(f3_71300, undefined, t164735, uint32_t(1)); })}; invoke(t164733, NM(60), SITE(107892), t164734, uint32_t(5)); }); });
(void)({ const Value t164736 = P14_71299; ({ const Value t164737[] = {TX(7889), Value((-1.2)), Value(1.9), Value(0.2), ({ const Value t164738[] = {listed({Value(60.0), Value(64.0), Value(76.0)})}; call(f3_71300, undefined, t164738, uint32_t(1)); })}; invoke(t164736, NM(60), SITE(107893), t164737, uint32_t(5)); }); });
(void)({ const Value t164739 = P14_71299; ({ const Value t164740[] = {Value(0.2), Value(2.66), Value(0.15), ({ const Value t164741 = K_71296; ({ const Value t164742[] = {({ const Value t164743 = K_71296; ({ const Value t164744[] = {({ const Value t164745 = L2_71301; ({ const Value t164746[] = {listed({Value(206.0), Value(50.0), Value(44.0)})}; invoke(t164745, NM(229), SITE(107894), t164746, uint32_t(1)); }); }), G.RED12_2623, Value((0.4 + (0.6 * num(({ const Value t164747[] = {K_71296}; call(G.eve3_2639, undefined, t164747, uint32_t(1)); })))))}; invoke(t164743, NM(189), SITE(107895), t164744, uint32_t(3)); }); })}; invoke(t164741, NM(188), SITE(107896), t164742, uint32_t(1)); }); })}; invoke(t164739, NM(207), SITE(107897), t164740, uint32_t(4)); }); });
(void)({ const Value t164748[] = {K_71296, ({ const Value t164749 = P14_71299; ({ const Value t164750[] = {Value(0.2)}; invoke(t164749, NM(76), SITE(107898), t164750, uint32_t(1)); }); }), ({ const Value t164751 = P14_71299; ({ const Value t164752[] = {Value(2.66)}; invoke(t164751, NM(198), SITE(107899), t164752, uint32_t(1)); }); }), Value((1.6 * num(get(P14_71299, NM(191), SITE(107900))))), G.RED12_2623, Value((0.15 + (0.5 * num(({ const Value t164753[] = {K_71296}; call(G.eve3_2639, undefined, t164753, uint32_t(1)); })))))}; call(G.glow2_1917, undefined, t164748, uint32_t(6)); });
if (less(({ const Value t164754[] = {K_71296}; call(G.hourOf_2628, undefined, t164754, uint32_t(1)); }), Value(7.0), 1)) {
(void)({ const Value t164755 = K_71296; ({ const Value t164756[] = {Value((num(get(q2_71297, NM(81), SITE(107901))) - 1.1)), Value((num(get(q2_71297, NM(74), SITE(107902))) - 0.3)), ({ Obj* t164757 = object(5); copyInto(t164757, ({ const Value t164758 = K_71296; ({ const Value t164759[] = {get(q2_71297, NM(78), SITE(107903))}; invoke(t164758, NM(323), SITE(107904), t164759, uint32_t(1)); }); })); t164757->put(NM(102), TX(7890)); t164757->put(NM(103), TX(7891)); t164757->put(NM(115), Value(1.0)); t164757->put(NM(116), TX(7891)); Value{t164757}; })}; invoke(t164755, NM(96), SITE(107905), t164756, uint32_t(3)); }); });
}
(void)({ const Value t164760 = P14_71299; ({ const Value t164761[] = {Value(2.4), Value(0.0), Value(0.9), Value(0.9), ({ const Value t164762[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(f3_71300, undefined, t164762, uint32_t(1)); })}; invoke(t164760, NM(204), SITE(107906), t164761, uint32_t(5)); }); });
return undefined;
}
// softly2 94029
Value w11810(const Call& c) { (void)c;     Value z_71887 = c[0]; Value f3_71888 = c[1]; 
if (less(z_71887, Value(100.0), 0)) {
return ({ const Value t166188[] = {Value(0.0)}; call(f3_71888, undefined, t166188, uint32_t(1)); });
}
double r_71889 = Jmin((num(z_71887) * 0.42), 520.0);
return Value((num(({ Value t166199 = ({ Value t166197 = ({ Value t166195 = ({ Value t166193 = ({ Value t166191 = ({ const Value t166189[] = {Value((-r_71889))}; call(f3_71888, undefined, t166189, uint32_t(1)); }); add(t166191, ({ const Value t166190[] = {Value(((-r_71889) * 0.6))}; call(f3_71888, undefined, t166190, uint32_t(1)); })); }); add(t166193, ({ const Value t166192[] = {Value(((-r_71889) * 0.2))}; call(f3_71888, undefined, t166192, uint32_t(1)); })); }); add(t166195, ({ const Value t166194[] = {Value((r_71889 * 0.2))}; call(f3_71888, undefined, t166194, uint32_t(1)); })); }); add(t166197, ({ const Value t166196[] = {Value((r_71889 * 0.6))}; call(f3_71888, undefined, t166196, uint32_t(1)); })); }); add(t166199, ({ const Value t166198[] = {Value(r_71889)}; call(f3_71888, undefined, t166198, uint32_t(1)); })); })) / 6.0));
}
// constructor 95548
Value w11894(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value scene3_72168 = c[0]; 
(void)({ const Value t166726 = scene3_72168; set(self, NM(99), t166726, SITE(109117)); t166726; });
(void)({ const Value t166727 = construct(global(NM(369), SITE(109118)), nullptr, uint32_t(0)); set(self, NM(191), t166727, SITE(109119)); t166727; });
return self;
}
// wheels2 95750
Value f11934(double h4_72381, Value L2_72375, double near11_72383, Value m3_72380, Value U2_72378, Value V3_72379) { Globals& G = *now_; 
for (Walk t167107(listed({Value(((-h4_72381) * 0.64)), Value((h4_72381 * 0.64))})); t167107.next();) { Value u_72424 = t167107.now();
(void)({ double t167108 = (num(u_72424) - 1.5); Value t167109 = add(u_72424, Value(1.5)); f11932(t167108, t167109, 0.0, 1.0, 1.05, G.DARK4_2897, MISSING, MISSING, L2_72375, near11_72383, m3_72380, U2_72378, V3_72379); });
}
(void)f11932(((-h4_72381) * 0.9), Value((h4_72381 * 0.9)), 0.55, 1.0, 1.2, f11930(G.DARK4_2897, 0.8), MISSING, MISSING, L2_72375, near11_72383, m3_72380, U2_72378, V3_72379);
return undefined;
}
// near 96573
Value w12004(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_72786 = c[0]; Value b_72787 = c[1]; 
Value w_72788 = get(self, NM(32), SITE(109787)); Value T4_72789 = construct(global(NM(428), SITE(109788)), nullptr, uint32_t(0));
for (Walk t167667(listed({a2_72786, b_72787})); t167667.next();) { Value s2_72793 = t167667.now();
{
Value t2_72794 = get(({ const Value t167668 = w_72788; ({ const Value t167669[] = {s2_72793}; invoke(t167668, NM(64), SITE(109789), t167669, uint32_t(1)); }); }), NM(1108), SITE(109790));
if (truthy(({ const Value t167673 = ({ const Value t167671 = t2_72794; !truthy(t167671) ? t167671 : Value(({ Value t167670 = get(t2_72794, NM(82), SITE(109791)); less(t167670, Value((num(a2_72786) - 60.0)), 1); })); }); !truthy(t167673) ? t167673 : Value(({ Value t167672 = get(t2_72794, NM(81), SITE(109792)); less(t167672, add(b_72787, Value(60.0)), 0); })); }))) {
(void)({ const Value t167674 = T4_72789; ({ const Value t167675[] = {t2_72794}; invoke(t167674, NM(432), SITE(109793), t167675, uint32_t(1)); }); });
}
}
}
if (!truthy(get(T4_72789, NM(148), SITE(109794)))) {
{
for (Walk t167676(({ const Value t167677 = w_72788; ({ const Value t167678[] = {Value((num(a2_72786) - 60.0)), add(b_72787, Value(60.0)), TX(42)}; invoke(t167677, NM(83), SITE(109795), t167678, uint32_t(3)); }); })); t167676.next();) { Value t2_72795 = t167676.now();
if ((({ Value t167679 = get(t2_72795, NM(82), SITE(109796)); less(t167679, Value((num(a2_72786) - 60.0)), 1); }) && ({ Value t167680 = get(t2_72795, NM(81), SITE(109797)); less(t167680, add(b_72787, Value(60.0)), 0); }))) {
(void)({ const Value t167681 = T4_72789; ({ const Value t167682[] = {({ const Value t167683 = self; ({ const Value t167684[] = {t2_72795}; invoke(t167683, NM(73), SITE(109798), t167684, uint32_t(1)); }); })}; invoke(t167681, NM(432), SITE(109799), t167682, uint32_t(1)); }); });
}
}
}
}
Value domes2_72790 = ({ const Value t167686 = ({ const Value t167685[] = {w_72788, Value((num(a2_72786) - 60.0)), add(b_72787, Value(60.0))}; call(G.domesNear_2350, undefined, t167685, uint32_t(3)); }); ({ const Value t167687[] = {Value(function(w12005, "", 1, {a2_72786, b_72787}, 2))}; invoke(t167686, NM(4), SITE(109800), t167687, uint32_t(1)); }); }); Value locks2_72791 = ({ const Value t167688[] = {w_72788, Value((num(a2_72786) - 20.0)), add(b_72787, Value(20.0))}; call(G.locksNear_2323, undefined, t167688, uint32_t(3)); });
if (((!truthy(get(T4_72789, NM(148), SITE(109801))) && !truthy(lengthOf(domes2_72790, SITE(109802)))) && !truthy(lengthOf(locks2_72791, SITE(109803))))) {
return null;
}
Value t_72792 = ({ const Value t167690 = element(({ Arr* t167689 = array(1); spread(t167689, T4_72789); Value{t167689}; }), 0.0); truthy(t167690) ? t167690 : null; });
return made(SHAPE(1798), {t_72792, (truthy(t_72792) ? ({ const Value t167691 = get(t_72792, NM(1348), SITE(109804)); ({ const Value t167692[] = {Value(function(w12006, "", 1, {a2_72786, b_72787}, 2))}; invoke(t167691, NM(4), SITE(109805), t167692, uint32_t(1)); }); }) : Value(array())), domes2_72790, locks2_72791});
}
// sheet 96643
Value w12020(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_72847 = c[0]; 
Value id_72848 = (truthy(get(q2_72847, NM(1547), SITE(109895))) ? add(TX(1751), get(q2_72847, NM(1), SITE(109891))) : ({ double t167778 = Jround(num(({ const Value t167776 = get(q2_72847, NM(100), SITE(109892)); !t167776.none() ? t167776 : get(q2_72847, NM(81), SITE(109893)); }))); add(Value(t167778), (({ Value t167777 = get(q2_72847, NM(100), SITE(109894)); !equal(t167777, ({ 0.0; undefined; })); }) ? TX(504) : TX(5382))); }));
Value A3_72849 = ({ const Value t167779 = get(self, NM(2291), SITE(109896)); ({ const Value t167780[] = {id_72848}; invoke(t167779, NM(147), SITE(109897), t167780, uint32_t(1)); }); });
if (!truthy(A3_72849)) {
(void)({ const Value t167781 = get(self, NM(2291), SITE(109898)); ({ const Value t167782[] = {id_72848, (A3_72849 = (truthy(get(q2_72847, NM(1547), SITE(109899))) ? ({ const Value t167783[] = {self, id_72848, q2_72847}; construct(G.LockSheet_2977, t167783, uint32_t(3)); }) : ({ const Value t167784[] = {self, id_72848, q2_72847}; construct(G.Sheet_2976, t167784, uint32_t(3)); })))}; invoke(t167781, NM(150), SITE(109900), t167782, uint32_t(2)); }); });
}
return A3_72849;
}
// band5 96668
Value f12026(Value l_72880, Value oa_72881, Value ua_72882, Value ob_72883, Value ub_72884, Value col_72885, Value k_72886, Value F6_72862, Value L2_72853, Value pt_72864, Value W6_72865, Value cache2_72861, Value sc_72852, Value out7_72854, Value S03_72859) { 
{ double i_72887 = 0.0;
for (; ({ double t167844 = (i_72887 + 1.0); less(Value(t167844), lengthOf(l_72880, SITE(109972)), 0); }); (i_72887 = (i_72887 + 1.0))) {
{
Value a2_72888 = f12023(element(l_72880, i_72887), cache2_72861, sc_72852, out7_72854); Value b_72889 = f12023(element(l_72880, (i_72887 + 1.0)), cache2_72861, sc_72852, out7_72854); Value c2_72891 = (equal(Value(kindOf(col_72885)), TX(96)) ? ({ const Value t167845[] = {a2_72888, b_72889}; call(col_72885, undefined, t167845, uint32_t(2)); }) : col_72885);
if (!truthy(c2_72891)) {
continue;
}
Value va_72892 = ({ Value t167846 = f12027(oa_72881, a2_72888); add(t167846, Value((num(f12027(ua_72882, a2_72888)) * 0.7))); }); Value vb_72893 = ({ Value t167847 = f12027(ob_72883, a2_72888); add(t167847, Value((num(f12027(ub_72884, a2_72888)) * 0.7))); });
(void)({ const Value t167848 = L2_72853; ({ const Value t167849[] = {({ Value t167850 = f12027(oa_72881, a2_72888); f12024(a2_72888, t167850, f12027(ua_72882, a2_72888), out7_72854); }), ({ Value t167851 = f12027(oa_72881, b_72889); f12024(b_72889, t167851, f12027(ua_72882, b_72889), out7_72854); }), ({ Value t167852 = f12027(ob_72883, b_72889); f12024(b_72889, t167852, f12027(ub_72884, b_72889), out7_72854); }), ({ Value t167853 = f12027(ob_72883, a2_72888); f12024(a2_72888, t167853, f12027(ub_72884, a2_72888), out7_72854); }), c2_72891, k_72886, f12025(a2_72888, va_72892, S03_72859), f12025(b_72889, va_72892, S03_72859), f12025(b_72889, vb_72893, S03_72859), f12025(a2_72888, vb_72893, S03_72859)}; invoke(t167848, NM(1588), SITE(109973), t167849, uint32_t(10)); }); });
}
} }
return undefined;
}
Value w12026(const Call& c) { (void)c; const Value F6_72862 = c.fn->held_()[0]; const Value L2_72853 = c.fn->held_()[1]; const Value pt_72864 = c.fn->held_()[2]; const Value W6_72865 = c.fn->held_()[3]; const Value cache2_72861 = c.fn->held_()[4]; const Value sc_72852 = c.fn->held_()[5]; const Value out7_72854 = c.fn->held_()[6]; const Value S03_72859 = c.fn->held_()[7]; return Value(f12026(c[0], c[1], c[2], c[3], c[4], c[5], c[6], F6_72862, L2_72853, pt_72864, W6_72865, cache2_72861, sc_72852, out7_72854, S03_72859)); }
// wr 96799
Value f12077(Value e_73079, double o3_73080, Value r_73081, Value W6_73032) { 
Value v_73082 = ({ const Value t168260[] = {e_73079, Value(o3_73080)}; call(W6_73032, undefined, t168260, uint32_t(2)); });
return listed({({ Value t168261 = element(v_73082, 0.0); add(t168261, Value((num(r_73081) * 0.55))); }), ({ Value t168262 = element(v_73082, 1.0); add(t168262, Value((num(r_73081) * 0.5))); })});
}
// function 96898
Value w12100(const Call& c) { (void)c;   const Value r0_73194 = c.fn->held_()[0];  Value f3_73214 = c[0]; 
return add(f12090(f3_73214), Value(0.06));
}
// function 97020
Value w12126(const Call& c) { Globals& G = *now_; (void)c;   const Value p_73373 = c.fn->held_()[0]; const Value q2_73374 = c.fn->held_()[1];  Value o_73388 = c[0]; 
return ({ const Value t168582[] = {Value(({ double t168584 = (num(o_73388) - num(element(p_73373, 4.0))); (t168584 / ({ Value t168583 = element(q2_73374, 4.0); (num(t168583) - num(element(p_73373, 4.0))); })); }))}; call(G.clamp_25, undefined, t168582, uint32_t(1)); });
}
// function 97246
Value w12209(const Call& c) { (void)c;   const Value o_73759 = c.fn->held_()[0]; const Value e_73768 = c.fn->held_()[1];  Value f3_73769 = c[0]; 
return add(({ const Value t169022[] = {f3_73769}; call(o_73759, undefined, t169022, uint32_t(1)); }), e_73768);
}
// v 97581
double f12250(Value h4_73981, Value d_73959, Value NH2_73950) { 
return (num(({ Value t169425 = get(d_73959, NM(33), SITE(111041)); add(t169425, Value(({ double t169424 = (num(element(get(d_73959, NM(204), SITE(111042)), 3.0)) - num(h4_73981)); (t169424 * num(get(d_73959, NM(524), SITE(111043)))); }))); })) / num(NH2_73950));
}
// make4 97877
Value w12283(const Call& c) { (void)c;     Value q2_74148 = c[0]; Value roof4_74149 = c[1]; Value how_74150 = c[2]; 
return made(SHAPE(1815), {get(q2_74148, NM(1643), SITE(111167)), get(q2_74148, NM(571), SITE(111168)), get(q2_74148, NM(297), SITE(111169)), get(q2_74148, NM(597), SITE(111170)), get(q2_74148, NM(598), SITE(111171)), get(q2_74148, NM(599), SITE(111172)), get(q2_74148, NM(32), SITE(111173)), get(q2_74148, NM(155), SITE(111174)), get(q2_74148, NM(99), SITE(111175)), get(q2_74148, NM(616), SITE(111176)), get(q2_74148, NM(134), SITE(111177)), get(q2_74148, NM(38), SITE(111178)), get(q2_74148, NM(423), SITE(111179)), get(q2_74148, NM(40), SITE(111180)), get(q2_74148, NM(215), SITE(111181)), get(q2_74148, NM(86), SITE(111182)), ({ const Value t169604 = roof4_74149; truthy(t169604) ? t169604 : null; }), how_74150, Value(array()), Value(0.0), Value(0.0), Value(3.0)});
}
// bit 99438
Value w12358(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value type_74348 = c[0]; Value x_74349 = c[1]; Value y_74350 = c[2]; Value vx_74351 = c[3]; Value vy_74352 = c[4]; Value a2_74353 = c[5]; Value b_74354 = c[6]; Value t169958 = c[7]; if (t169958.undef()) t169958 = Value(0.0); Value spin_74355 = t169958; 
Value s2_74356 = get(self, NM(766), SITE(111440)); double i_74357 = (num(get(self, NM(2922), SITE(111441))) * 11.0);
(void)({ const double t169960 = ({ Value t169959 = add(get(self, NM(2922), SITE(111442)), Value(1.0)); Jmod(num(t169959), G.NB_3057); }); set(self, NM(2922), Value(t169960), SITE(111443)); t169960; });
(void)({ const Value t169961 = x_74349; put(s2_74356, Value(i_74357), t169961); t169961; });
(void)({ const Value t169962 = y_74350; put(s2_74356, Value((i_74357 + 1.0)), t169962); t169962; });
(void)({ const Value t169963 = vx_74351; put(s2_74356, Value((i_74357 + 2.0)), t169963); t169963; });
(void)({ const Value t169964 = vy_74352; put(s2_74356, Value((i_74357 + 3.0)), t169964); t169964; });
(void)({ const double t169966 = ({ Value t169965 = call(G.rnd2_3051, undefined, nullptr, uint32_t(0)); (num(t169965) * G.TAU53_3046); }); put(s2_74356, Value((i_74357 + 4.0)), Value(t169966)); t169966; });
(void)({ const Value t169968 = ({ const Value t169967 = spin_74355; truthy(t169967) ? t169967 : Value((num(call(G.bi_3052, undefined, nullptr, uint32_t(0))) * 14.0)); }); put(s2_74356, Value((i_74357 + 5.0)), t169968); t169968; });
(void)({ const Value t169969 = a2_74353; put(s2_74356, Value((i_74357 + 6.0)), t169969); t169969; });
(void)({ const Value t169970 = b_74354; put(s2_74356, Value((i_74357 + 7.0)), t169970); t169970; });
(void)({ const Value t169971 = type_74348; put(s2_74356, Value((i_74357 + 8.0)), t169971); t169971; });
(void)({ const double t169972 = 1.0; put(s2_74356, Value((i_74357 + 9.0)), Value(t169972)); t169972; });
(void)({ const double t169973 = 0.0; put(s2_74356, Value((i_74357 + 10.0)), Value(t169973)); t169973; });
{
Value Z5_74358 = get(self, NM(585), SITE(111444)); double j_74359 = ((i_74357 / 11.0) * 3.0); Value q2_74360 = ({ const Value t169974[] = {({ const Value t169976 = add(({ const Value t169975 = get(self, NM(2147), SITE(111445)); truthy(t169975) ? t169975 : Value(0.0); }), Value(1.0)); set(self, NM(2147), t169976, SITE(111446)); t169976; })}; call(G.aside2_3063, undefined, t169974, uint32_t(1)); });
(void)({ const Value t169977 = element(q2_74360, 0.0); put(Z5_74358, Value(j_74359), t169977); t169977; });
(void)({ const double t169980 = ({ Value t169979 = element(q2_74360, 1.0); (num(t169979) * num(({ const Value t169978 = element(G.WIDE8_3062, type_74348); truthy(t169978) ? t169978 : Value(1.0); }))); }); put(Z5_74358, Value((j_74359 + 1.0)), Value(t169980)); t169980; });
(void)({ const Value t169981 = element(q2_74360, 2.0); put(Z5_74358, Value((j_74359 + 2.0)), t169981); t169981; });
}
return Value(i_74357);
}
// f3 100161
Value f12393(Value X_74517, Value f0_74505, double out7_74509, Value H8_74510) { Globals& G = *now_; 
Value h4_74518 = ({ const Value t170492[] = {X_74517}; call(f0_74505, undefined, t170492, uint32_t(1)); });
return (((out7_74509 > 0.0) && less(h4_74518, H8_74510, 1)) ? ({ const Value t170493[] = {h4_74518, H8_74510, Value(out7_74509)}; call(G.mix_26, undefined, t170493, uint32_t(3)); }) : h4_74518);
}
// function 100235
Value w12406(const Call& c) { (void)c;     Value i_74634 = c[0]; 
return Value(equal(get(i_74634, NM(9), SITE(112077)), TX(41)));
}
// function 100353
Value w12433(const Call& c) { (void)c;     Value v_74736 = c[0]; Value i2_74737 = c[1]; 
return add(v_74736, Value((num(i2_74737) * 7.0)));
}
// put5 100382
Value f12439(Value p_74758, Value u_74759, Value lights3_74630, Value V3_74629, Value at11_74623, Value race_74751, double lap2_74753, Value off3_74627, Value w_74602, Value P14_74612, Box* i_74749, Value step3_74599, Value M6_74613, Value C3_74754, Value oy_74607) { Globals& G = *now_; 
double o_74760 = (less(u_74759, Value(0.0), 0) ? ({ double t170933 = (-num(get(p_74758, NM(1628), SITE(112199)))); (t170933 * (-num(u_74759))); }) : (num(get(p_74758, NM(1655), SITE(112200))) * num(u_74759))); double base9_74761 = (30.0 - num(({ const Value t170934[] = {get(p_74758, NM(524), SITE(112201))}; call(G.nearOf_42, undefined, t170934, uint32_t(1)); }))); Value li_74762 = ({ const Value t170935 = lights3_74630; ({ const Value t170936[] = {Value(function(w12440, "", 1, {p_74758}, 2))}; invoke(t170935, NM(326), SITE(112202), t170936, uint32_t(1)); }); });
(void)({ const Value t170937 = V3_74629; ({ Arr* t170938 = array(18); spread(t170938, f12415(p_74758, Value(o_74760), get(p_74758, NM(176), SITE(112203)), oy_74607)); t170938->push(Value(o_74760)); t170938->push(Value((truthy(race_74751) ? ({ Value t170939 = get(p_74758, NM(81), SITE(112204)); (num(t170939) - num(get(race_74751, NM(81), SITE(112205)))); }) : (num(get(p_74758, NM(81), SITE(112206))) - lap2_74753)))); t170938->push(get(get(p_74758, NM(524), SITE(112207)), NM(86), SITE(112208))); t170938->push(get(get(p_74758, NM(524), SITE(112209)), NM(191), SITE(112210))); t170938->push(get(get(p_74758, NM(524), SITE(112211)), NM(1128), SITE(112212))); t170938->push(get(get(p_74758, NM(524), SITE(112213)), NM(480), SITE(112214))); t170938->push(get(get(p_74758, NM(524), SITE(112215)), NM(1127), SITE(112216))); t170938->push(get(get(p_74758, NM(524), SITE(112217)), NM(305), SITE(112218))); t170938->push(get(get(p_74758, NM(524), SITE(112219)), NM(523), SITE(112220))); t170938->push((truthy(({ const Value t170940 = lengthOf(off3_74627, SITE(112223)); !truthy(t170940) ? t170940 : f12435(p_74758, off3_74627); })) ? Value(3.0) : get(get(p_74758, NM(524), SITE(112221)), NM(160), SITE(112222)))); t170938->push((truthy(race_74751) ? get(race_74751, NM(1668), SITE(112224)) : Value((truthy(({ const Value t170941 = w_74602; ({ const Value t170942[] = {get(p_74758, NM(81), SITE(112225))}; invoke(t170941, NM(376), SITE(112226), t170942, uint32_t(1)); }); })) ? 1.0 : 0.0)))); t170938->push(Value((truthy(race_74751) ? 3.0 : f12438(({ Value t170943 = get(element(P14_74612, i_74749->v), NM(81), SITE(112227)); add(t170943, Value((num(step3_74599) / 2.0))); }), w_74602)))); t170938->push(Value((truthy(li_74762) ? ({ Value t170944 = add(Value(50.0), get(p_74758, NM(81), SITE(112228))); (num(t170944) - num(get(li_74762, NM(81), SITE(112229)))); }) : 0.0))); t170938->push((truthy(get(p_74758, NM(2655), SITE(112237))) ? (truthy(({ Value t170947; t170947 = ({ const Value t170948 = M6_74613; if (t170948.none()) goto L170946; get(t170948, NM(93), SITE(112232)); }); L170946: t170947; })) ? ({ const Value t170945[] = {get(M6_74613, NM(93), SITE(112230)), get(p_74758, NM(81), SITE(112231))}; call(G.share5_2974, undefined, t170945, uint32_t(2)); }) : Value(1.0)) : Value((truthy(({ Value t170952; t170952 = ({ const Value t170954 = ({ const Value t170953 = M6_74613; if (t170953.none()) goto L170951; get(t170953, NM(2827), SITE(112235)); }); ({ const Value t170955[] = {Value(function(w12441, "", 1, {p_74758}, 2))}; invoke(t170954, NM(8), SITE(112236), t170955, uint32_t(1)); }); }); L170951: t170952; })) ? 0.5 : (truthy(({ const bool t170950 = !truthy(get(p_74758, NM(2655), SITE(112233))); !t170950 ? Value(t170950) : ({ const Value t170949[] = {w_74602, get(p_74758, NM(81), SITE(112234))}; call(G.roofed_2891, undefined, t170949, uint32_t(2)); }); })) ? 0.45 : 0.0))))); t170938->push(element(C3_74754, 0.0)); t170938->push(element(C3_74754, 1.0)); t170938->push(element(C3_74754, 2.0)); const Value t170938r = invoke(t170937, NM(5), SITE(112238), t170938->a, uint32_t(t170938->n)); keep(t170938); t170938r; }); });
(void)({ base9_74761; undefined; });
return undefined;
}
// function 100862
Value w12527(const Call& c) { (void)c;   const Value i_75174 = c.fn->held_()[0];  Value p2_75243 = c[0]; 
return (less(get(i_75174, NM(77), SITE(113365)), Value(0.0), 0) ? Value(({ double t172083 = (-num(get(p2_75243, NM(1628), SITE(113361)))); (t172083 - num(({ const Value t172082 = get(i_75174, NM(820), SITE(113362)); truthy(t172082) ? t172082 : Value(11.0); }))); })) : ({ Value t172085 = get(p2_75243, NM(1655), SITE(113363)); add(t172085, ({ const Value t172084 = get(i_75174, NM(820), SITE(113364)); truthy(t172084) ? t172084 : Value(11.0); })); }));
}
// paint 101249
Value w12583(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_75634 = c[0]; 
Value m3_75635 = ({ const Value t172690 = self; ({ const Value t172691[] = {q2_75634}; invoke(t172690, NM(2963), SITE(113970), t172691, uint32_t(1)); }); });
Value r_75636 = undefined;
do {
(void)(r_75636 = ({ const Value t172692 = m3_75635; invoke(t172692, NM(469), SITE(113971), nullptr, uint32_t(0)); }));
} while (!truthy(get(r_75636, NM(825), SITE(113972))));
return get(r_75636, NM(470), SITE(113973));
}
// lid 103293
Value w12702(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76108 = c[0]; 
(void)({ const Value t173905 = P14_76108; ({ const Value t173906[] = {({ const Value t173907[] = {Value(92.0), Value(87.0), Value(102.0), Value(76.0), Value(5.0), Value(1.0), Value(0.0)}; call(G.pan_3164, undefined, t173907, uint32_t(7)); }), Value(90.0), Value(102.0), listed({listed({Value(0.0), TX(1339), Value(0.1)}), listed({Value(0.4), TX(1339), Value(0.6)}), listed({Value(1.0), TX(1339), Value(0.15)})})}; invoke(t173905, NM(192), SITE(114798), t173906, uint32_t(4)); }); });
return undefined;
}
// lid 104237
Value w12771(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76274 = c[0]; 
(void)({ const Value t174950 = P14_76274; ({ const Value t174951[] = {({ const Value t174952[] = {Value((-101.0)), Value(74.0), Value(101.0), Value(100.0)}; call(G.bx_3162, undefined, t174952, uint32_t(4)); }), TX(2349)}; invoke(t174950, NM(154), SITE(115085), t174951, uint32_t(2)); }); });
(void)({ const Value t174953 = P14_76274; ({ const Value t174954[] = {({ const Value t174955[] = {Value((-101.0)), Value(240.0), Value(101.0), Value(246.0)}; call(G.bx_3162, undefined, t174955, uint32_t(4)); }), TX(2349), Value(0.8)}; invoke(t174953, NM(154), SITE(115086), t174954, uint32_t(3)); }); });
return undefined;
}
// face 104629
Value w12806(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76346 = c[0]; 
(void)({ const Value t175471 = P14_76346; ({ const Value t175472[] = {({ const Value t175473[] = {Value((-122.0)), Value(94.0), Value(122.0), Value(104.0)}; call(G.bx_3162, undefined, t175473, uint32_t(4)); }), TX(2349), Value(0.9)}; invoke(t175471, NM(154), SITE(115236), t175472, uint32_t(3)); }); });
return undefined;
}
// nose 104650
Value w12810(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76352 = c[0]; 
(void)({ const Value t175507[] = {P14_76352, ({ const Value t175508[] = {G.TROL_3231}; call(G.shell2_3167, undefined, t175508, uint32_t(1)); }), Value(function(w12811, "", 0, {P14_76352}, 2))}; call(G.inside7_3169, undefined, t175507, uint32_t(3)); });
(void)({ const Value t175509 = P14_76352; ({ const Value t175510[] = {({ const Value t175511[] = {Value((-52.0)), Value(266.0), Value(52.0), Value(284.0), Value(3.0)}; call(G.bx_3162, undefined, t175511, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t175509, NM(154), SITE(115245), t175510, uint32_t(2)); }); });
(void)({ const Value t175512 = P14_76352; ({ const Value t175513[] = {({ const Value t175514[] = {Value((-52.0)), Value(266.0), Value(52.0), Value(284.0), Value(3.0)}; call(G.bx_3162, undefined, t175514, uint32_t(5)); }), Value(1.2), TX(2349), Value(0.9)}; invoke(t175512, NM(156), SITE(115246), t175513, uint32_t(4)); }); });
(void)({ Value t175515 = listed({Value(146.0), Value(108.0), Value(250.0), Value(104.0), Value(10.0)}); f4056(P14_76352, t175515, TX(35), made(SHAPE(1863), {Value(194.0), Value(60.0), Value(1.1)})); });
(void)({ const Value t175516 = P14_76352; ({ const Value t175517[] = {({ const Value t175518[] = {Value(34.0), Value(144.0), Value(40.0), Value(252.0)}; call(G.bx_3162, undefined, t175518, uint32_t(4)); }), TX(1430)}; invoke(t175516, NM(169), SITE(115247), t175517, uint32_t(2)); }); });
(void)({ const Value t175519 = P14_76352; ({ const Value t175520[] = {({ const Value t175521[] = {Value(34.0), Value(144.0), Value(40.0), Value(252.0)}; call(G.bx_3162, undefined, t175521, uint32_t(4)); }), Value(0.6), TX(2299), Value(0.6)}; invoke(t175519, NM(1709), SITE(115248), t175520, uint32_t(4)); }); });
(void)({ const Value t175522 = P14_76352; ({ const Value t175523[] = {({ const Value t175524[] = {Value(0.0), Value(122.0), Value(13.0)}; call(G.ov_3163, undefined, t175524, uint32_t(3)); }), TX(2349)}; invoke(t175522, NM(154), SITE(115249), t175523, uint32_t(2)); }); });
(void)({ const Value t175525 = P14_76352; ({ const Value t175526[] = {({ const Value t175527[] = {Value(0.0), Value(122.0), Value(13.0)}; call(G.ov_3163, undefined, t175527, uint32_t(3)); }), Value(0.5), TX(1408), Value(0.6)}; invoke(t175525, NM(156), SITE(115250), t175526, uint32_t(4)); }); });
(void)({ const Value t175528 = P14_76352; ({ const Value t175529[] = {({ const Value t175530[] = {Value(0.0), Value(122.0), Value(10.0)}; call(G.ov_3163, undefined, t175530, uint32_t(3)); }), TX(1591)}; invoke(t175528, NM(154), SITE(115251), t175529, uint32_t(2)); }); });
(void)({ const Value t175531 = P14_76352; ({ const Value t175532[] = {({ const Value t175533[] = {Value(0.0), Value(122.0), Value(10.0)}; call(G.ov_3163, undefined, t175533, uint32_t(3)); }), Value(112.0), Value(132.0), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(1.0), TX(1551), Value(0.2)})})}; invoke(t175531, NM(192), SITE(115252), t175532, uint32_t(4)); }); });
(void)f4035(P14_76352, TX(166), Value(82.0), 80.0, 9.0, TX(1407), undefined);
(void)({ const Value t175534 = P14_76352; ({ const Value t175535[] = {TX(1711), ({ const Value t175536[] = {Value(104.0), Value(80.0), Value(5.0)}; call(G.ov_3163, undefined, t175536, uint32_t(3)); })}; invoke(t175534, NM(217), SITE(115253), t175535, uint32_t(2)); }); });
for (Walk t175537(listed({Value((-44.0)), Value((-15.0)), Value(15.0), Value(44.0)})); t175537.next();) { Value x_76353 = t175537.now();
(void)({ const Value t175538 = P14_76352; ({ const Value t175539[] = {({ const Value t175540[] = {Value((num(x_76353) - 12.0)), Value(56.0), add(x_76353, Value(12.0)), Value(90.0), Value(2.0)}; call(G.bx_3162, undefined, t175540, uint32_t(5)); }), Value(0.9), TX(2349), Value(0.6)}; invoke(t175538, NM(156), SITE(115254), t175539, uint32_t(4)); }); });
}
(void)({ const Value t175541 = P14_76352; ({ const Value t175542[] = {({ const Value t175543[] = {listed({Value((-104.0)), Value(26.0), Value(3.0)}), listed({Value(104.0), Value(26.0), Value(3.0)}), listed({Value(114.0), Value(50.0), Value(3.0)}), listed({Value((-114.0)), Value(50.0), Value(3.0)})}; call(G.pp_3161, undefined, t175543, uint32_t(4)); }), TX(2304)}; invoke(t175541, NM(154), SITE(115255), t175542, uint32_t(2)); }); });
{ double x_76354 = 8.0;
for (; (x_76354 < 100.0); (void)(x_76354 = (x_76354 + 14.0))) {
(void)({ const Value t175545 = P14_76352; ({ const Value t175546[] = {glue({TX(2295), Value(x_76354), TX(8138), Value((x_76354 + 1.0)), TX(8139)}), Value(2.0), TX(2349), Value(0.55)}; invoke(t175545, NM(1709), SITE(115256), t175546, uint32_t(4)); }); });
} }
(void)({ const Value t175547[] = {P14_76352, Value(114.0), Value(180.0), Value(20.0), Value(26.0), TX(2304)}; call(G.ears2_3178, undefined, t175547, uint32_t(6)); });
return undefined;
}
// flat7 106412
Value w12942(const Call& c) { (void)c;     Value q2_76697 = c[0]; 
return ({ Obj* t177260 = object(7); t177260->put(NM(32), get(q2_76697, NM(32), SITE(115783))); t177260->put(NM(155), get(q2_76697, NM(155), SITE(115784))); t177260->put(NM(625), ({ const Value t177261 = get(q2_76697, NM(625), SITE(115785)); truthy(t177261) ? t177261 : Value(100.0); })); t177260->put(NM(605), Value(true)); copyInto(t177260, ({ const Value t177262 = get(q2_76697, NM(1577), SITE(115786)); truthy(t177262) ? t177262 : Value(object()); })); t177260->put(NM(525), get(q2_76697, NM(525), SITE(115787))); t177260->put(NM(330), get(q2_76697, NM(330), SITE(115788))); Value{t177260}; });
}
// crowd2 106683
Value w12953(const Call& c) { (void)c;     Value P14_76731 = c[0]; Value l_76732 = c[1]; Value t177678 = c[2]; if (t177678.undef()) t177678 = Value(0.9); Value s2_76733 = t177678; 
return ({ const Value t177679 = l_76732; ({ const Value t177680[] = {Value(function(w12954, "", 1, {P14_76731, s2_76733}, 2))}; invoke(t177679, NM(12), SITE(115936), t177680, uint32_t(1)); }); });
}
// first 106704
Value w12955(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76738 = c[0]; Value back4_76739 = c[1]; 
Value r_76740 = ({ const Value t177704[] = {listed({Value((-64.0)), Value(186.0), Value(3.0)}), listed({Value(64.0), Value(186.0), Value(3.0)}), listed({Value(62.0), Value(204.0), Value(8.0)}), listed({Value(40.0), Value(211.0), Value(14.0)}), listed({Value((-40.0)), Value(211.0), Value(14.0)}), listed({Value((-62.0)), Value(204.0), Value(8.0)})}; call(G.pp_3161, undefined, t177704, uint32_t(6)); });
(void)({ const Value t177705 = P14_76738; ({ const Value t177706[] = {({ const Value t177707[] = {listed({Value((-60.0)), Value(96.0)}), listed({Value(60.0), Value(96.0)}), listed({Value(59.0), Value(190.0)}), listed({Value((-59.0)), Value(190.0)})}; call(G.pp_3161, undefined, t177707, uint32_t(4)); }), (truthy(back4_76739) ? listed({Value(26.0), Value(28.0), Value(30.0)}) : listed({Value(30.0), Value(33.0), Value(35.0)})), Value(0.96)}; invoke(t177705, NM(154), SITE(115942), t177706, uint32_t(3)); }); });
if (truthy(back4_76739)) {
{
(void)({ const Value t177708 = P14_76738; ({ const Value t177709[] = {({ const Value t177710[] = {Value((-54.0)), Value(96.0), Value(54.0), Value(140.0), Value(6.0)}; call(G.bx_3162, undefined, t177710, uint32_t(5)); }), listed({Value(92.0), Value(44.0), Value(40.0)})}; invoke(t177708, NM(154), SITE(115943), t177709, uint32_t(2)); }); });
(void)({ const Value t177711 = P14_76738; ({ const Value t177712[] = {({ const Value t177713[] = {Value((-54.0)), Value(96.0), Value(54.0), Value(140.0), Value(6.0)}; call(G.bx_3162, undefined, t177713, uint32_t(5)); }), Value(96.0), Value(140.0), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(1.0), TX(1408), Value(0.1)})})}; invoke(t177711, NM(192), SITE(115944), t177712, uint32_t(4)); }); });
(void)({ const Value t177714[] = {P14_76738, listed({listed({Value((-26.0)), Value(160.0), Value(0.0)}), listed({Value(24.0), Value(156.0), Value(1.0)})})}; call(G.crowd2_3275, undefined, t177714, uint32_t(2)); });
(void)({ const Value t177715 = P14_76738; ({ const Value t177716[] = {({ const Value t177717[] = {listed({Value((-60.0)), Value(96.0)}), listed({Value(60.0), Value(96.0)}), listed({Value(59.6), Value(128.0)}), listed({Value((-59.6)), Value(128.0)})}; call(G.pp_3161, undefined, t177717, uint32_t(4)); }), TX(2349)}; invoke(t177715, NM(154), SITE(115945), t177716, uint32_t(2)); }); });
(void)({ const Value t177718 = P14_76738; ({ const Value t177719[] = {({ const Value t177720[] = {listed({Value((-60.0)), Value(96.0)}), listed({Value(60.0), Value(96.0)}), listed({Value(59.6), Value(128.0)}), listed({Value((-59.6)), Value(128.0)})}; call(G.pp_3161, undefined, t177720, uint32_t(4)); }), Value(96.0), Value(128.0), listed({listed({Value(0.0), TX(1408), Value(0.35)}), listed({Value(1.0), TX(1551), Value(0.12)})})}; invoke(t177718, NM(192), SITE(115946), t177719, uint32_t(4)); }); });
{ double x_76741 = 0.0;
for (; (x_76741 < 60.0); (void)(x_76741 = (x_76741 + 12.0))) {
(void)({ const Value t177722 = P14_76738; ({ const Value t177723[] = {glue({TX(2295), Value(x_76741), TX(8280), Value(x_76741), TX(8281)}), Value(0.6), TX(1408), Value(0.4)}; invoke(t177722, NM(1709), SITE(115947), t177723, uint32_t(4)); }); });
} }
}
}
(void)({ const Value t177724 = P14_76738; ({ const Value t177725[] = {({ const Value t177726[] = {Value(57.0), Value(92.0), Value(61.0), Value(190.0), Value(1.4)}; call(G.bx_3162, undefined, t177726, uint32_t(5)); }), TX(1407)}; invoke(t177724, NM(169), SITE(115948), t177725, uint32_t(2)); }); });
(void)({ const Value t177727 = P14_76738; ({ const Value t177728[] = {TX(8282), Value(0.9), TX(1408), Value(0.45)}; invoke(t177727, NM(1709), SITE(115949), t177728, uint32_t(4)); }); });
(void)({ const Value t177729 = P14_76738; ({ const Value t177730[] = {r_76740, TX(1430)}; invoke(t177729, NM(154), SITE(115950), t177730, uint32_t(2)); }); });
(void)({ const Value t177731 = P14_76738; ({ const Value t177732[] = {r_76740, Value(186.0), Value(211.0), listed({listed({Value(0.0), G.SH_3170, Value(0.4)}), listed({Value(0.5), G.SH_3170, Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.26)})})}; invoke(t177731, NM(192), SITE(115951), t177732, uint32_t(4)); }); });
(void)({ const Value t177733 = P14_76738; ({ const Value t177734[] = {r_76740, Value(0.6), TX(2299), Value(0.7)}; invoke(t177733, NM(156), SITE(115952), t177734, uint32_t(4)); }); });
{ double x_76742 = 0.0;
for (; (x_76742 < 62.0); (void)(x_76742 = (x_76742 + 9.0))) {
(void)({ const Value t177736 = P14_76738; ({ const Value t177737[] = {glue({TX(2295), Value(x_76742), TX(8283), Value((x_76742 + 4.5)), TX(8284), Value((((x_76742 + 9.0) > 63.0) ? 63.0 : (x_76742 + 9.0))), TX(8285)}), Value(1.2), TX(2349), Value(1.0)}; invoke(t177736, NM(1709), SITE(115953), t177737, uint32_t(4)); }); });
} }
(void)({ const Value t177738 = P14_76738; ({ const Value t177739[] = {({ const Value t177740[] = {Value((-63.0)), Value(186.0), Value(63.0), Value(190.0), Value(1.0)}; call(G.bx_3162, undefined, t177740, uint32_t(5)); }), TX(2349)}; invoke(t177738, NM(154), SITE(115954), t177739, uint32_t(2)); }); });
(void)({ const Value t177741 = P14_76738; ({ const Value t177742[] = {({ const Value t177743[] = {Value((-17.0)), Value(193.0), Value(17.0), Value(204.0), Value(2.0)}; call(G.bx_3162, undefined, t177743, uint32_t(5)); }), listed({Value(206.0), Value(196.0), Value(120.0)})}; invoke(t177741, NM(154), SITE(115955), t177742, uint32_t(2)); }); });
(void)({ const Value t177744 = P14_76738; ({ const Value t177745[] = {({ const Value t177746[] = {Value((-14.0)), Value(197.0), Value(14.0), Value(200.0), Value(1.0)}; call(G.bx_3162, undefined, t177746, uint32_t(5)); }), listed({Value(60.0), Value(60.0), Value(56.0)}), Value(0.7)}; invoke(t177744, NM(154), SITE(115956), t177745, uint32_t(3)); }); });
if (!truthy(back4_76739)) {
(void)({ const Value t177747[] = {P14_76738, Value(24.0), Value(12.0)}; call(G.tyre_3263, undefined, t177747, uint32_t(3)); });
}
return undefined;
}
// nose 107408
Value w13011(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76870 = c[0]; 
(void)({ Value t178500 = listed({Value(106.0), Value(74.0), Value(196.0), Value(66.0), Value(14.0), Value((-2.0)), Value(2.0)}); f4056(P14_76870, t178500, TX(35), made(SHAPE(596), {Value(152.0), Value(30.0), Value(1.05), Value(1.0), Value(2.8)})); });
Value d_76871 = ({ const Value t178501[] = {Value(76.0), Value(74.0), Value(88.0), Value(76.0), Value(5.0)}; call(G.pan_3164, undefined, t178501, uint32_t(5)); });
(void)({ const Value t178502 = P14_76870; ({ const Value t178503[] = {d_76871, listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t178502, NM(154), SITE(116192), t178503, uint32_t(2)); }); });
(void)({ const Value t178504[] = {P14_76870, TX(166), ({ const Value t178505[] = {Value(42.0), Value(78.4), Value(68.0), Value(85.6), Value(3.0)}; call(G.bx_3162, undefined, t178505, uint32_t(5)); })}; call(G.strip2_3279, undefined, t178504, uint32_t(3)); });
(void)({ const Value t178506[] = {P14_76870, TX(1711), ({ const Value t178507[] = {Value(32.0), Value(78.4), Value(38.0), Value(85.6), Value(2.0)}; call(G.bx_3162, undefined, t178507, uint32_t(5)); })}; call(G.strip2_3279, undefined, t178506, uint32_t(3)); });
(void)({ const Value t178508[] = {P14_76870, ({ const Value t178509[] = {Value((-86.0)), Value(42.0), Value(86.0), Value(62.0)}; call(G.bx_3162, undefined, t178509, uint32_t(4)); }), Value(function(w13012, "", 0, {P14_76870}, 2))}; call(G.inside7_3169, undefined, t178508, uint32_t(3)); });
(void)({ const Value t178510 = P14_76870; ({ const Value t178511[] = {({ const Value t178512[] = {Value((-14.0)), Value(96.0), Value(14.0), Value(100.0), Value(1.4)}; call(G.bx_3162, undefined, t178512, uint32_t(5)); }), TX(2349)}; invoke(t178510, NM(154), SITE(116193), t178511, uint32_t(2)); }); });
for (Walk t178513(listed({Value(58.0)})); t178513.next();) { Value x_76872 = t178513.now();
(void)({ const Value t178514 = P14_76870; ({ const Value t178515[] = {glue({TX(2295), x_76872, TX(8221), add(x_76872, Value(18.0)), TX(8326)}), Value(5.0), TX(2318), Value(1.0)}; invoke(t178514, NM(1709), SITE(116194), t178515, uint32_t(4)); }); });
}
(void)f4090(P14_76870);
return undefined;
}
// CHROME 110081
Value w13158(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77662 = c[0]; Value x_77663 = c[1]; Value y_77664 = c[2]; Value w_77665 = c[3]; Value h4_77666 = c[4]; 
(void)({ const Value t183604 = P14_77662; ({ const Value t183605[] = {({ const Value t183606[] = {x_77663, y_77664, w_77665, h4_77666}; call(G.box5_3321, undefined, t183606, uint32_t(4)); }), x_77663, add(x_77663, w_77665), G.SHINE_3340}; invoke(t183604, NM(1708), SITE(117941), t183605, uint32_t(4)); }); });
(void)({ const Value t183607 = P14_77662; ({ const Value t183608[] = {({ const Value t183609[] = {Value(((-num(x_77663)) - num(w_77665))), y_77664, w_77665, h4_77666}; call(G.box5_3321, undefined, t183609, uint32_t(4)); }), Value(((-num(x_77663)) - num(w_77665))), Value((-num(x_77663))), G.SHINE_3340}; invoke(t183607, NM(1708), SITE(117942), t183608, uint32_t(4)); }); });
return undefined;
}
// dash 112530
Value w13252(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78162 = c[0]; 
(void)({ const Value t188484 = P14_78162; ({ const Value t188485[] = {TX(10192), listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t188484, NM(154), SITE(119567), t188485, uint32_t(2)); }); });
(void)({ const Value t188486 = P14_78162; ({ const Value t188487[] = {TX(10193), Value((-20.0)), Value((-12.0)), listed({listed({Value(0.0), TX(1408), Value(0.0)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.75)})})}; invoke(t188486, NM(192), SITE(119568), t188487, uint32_t(4)); }); });
(void)({ const Value t188488 = P14_78162; ({ const Value t188489[] = {TX(10194), TX(1408)}; invoke(t188488, NM(154), SITE(119569), t188489, uint32_t(2)); }); });
(void)({ const Value t188490 = P14_78162; ({ const Value t188491[] = {TX(10195), Value(0.6), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.6)}; invoke(t188490, NM(156), SITE(119570), t188491, uint32_t(4)); }); });

(void)f13253(30.0, (-24.0), 9.0, 8.0, P14_78162);
(void)({ const Value t188492 = P14_78162; ({ const Value t188493[] = {TX(10196), Value((-60.0)), Value((-18.0)), listed({listed({Value(0.0), listed({Value(104.0), Value(110.0), Value(114.0)})}), listed({Value(1.0), listed({Value(158.0), Value(164.0), Value(167.0)})})})}; invoke(t188492, NM(192), SITE(119571), t188493, uint32_t(4)); }); });
(void)({ const Value t188494 = P14_78162; ({ const Value t188495[] = {TX(10197), Value(0.5), TX(1408), Value(0.6)}; invoke(t188494, NM(156), SITE(119572), t188495, uint32_t(4)); }); });
(void)f13253((-47.0), (-22.0), 12.4, 5.0, P14_78162);
(void)f13253((-33.6), (-22.0), 12.4, 5.0, P14_78162);
(void)f13253((-73.0), (-22.6), 9.4, 5.6, P14_78162);
for (Walk t188496(listed({Value((-48.0)), Value((-40.4)), Value((-32.8))})); t188496.next();) { Value x_78169 = t188496.now();
{
(void)({ const Value t188497 = P14_78162; ({ const Value t188498[] = {({ const Value t188499[] = {x_78169, Value((-29.4)), Value(3.0)}; call(G.ell_3370, undefined, t188499, uint32_t(3)); }), TX(1408)}; invoke(t188497, NM(154), SITE(119573), t188498, uint32_t(2)); }); });
(void)({ const Value t188500 = P14_78162; ({ const Value t188501[] = {({ const Value t188502[] = {x_78169, Value((-29.4)), Value(2.1)}; call(G.ell_3370, undefined, t188502, uint32_t(3)); }), TX(2304)}; invoke(t188500, NM(154), SITE(119574), t188501, uint32_t(2)); }); });
(void)({ const Value t188503 = P14_78162; ({ const Value t188504[] = {glue({TX(2295), x_78169, TX(10198), add(x_78169, Value(0.9)), TX(10199)}), Value(0.4), TX(2336), Value(0.9)}; invoke(t188503, NM(156), SITE(119575), t188504, uint32_t(4)); }); });
}
}
(void)({ const Value t188505 = P14_78162; ({ const Value t188506[] = {({ const Value t188507[] = {Value((-40.4)), Value((-36.4)), Value(21.0), Value(5.0), Value(0.8)}; call(G.box6_3371, undefined, t188507, uint32_t(5)); }), TX(1408)}; invoke(t188505, NM(154), SITE(119576), t188506, uint32_t(2)); }); });
(void)({ const Value t188508 = P14_78162; ({ const Value t188509[] = {({ const Value t188510[] = {Value((-40.4)), Value((-42.4)), Value(21.0), Value(5.2), Value(0.8)}; call(G.box6_3371, undefined, t188510, uint32_t(5)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t188508, NM(154), SITE(119577), t188509, uint32_t(2)); }); });
(void)({ const Value t188511 = P14_78162; ({ const Value t188512[] = {({ const Value t188513[] = {Value((-40.4)), Value((-41.4)), Value(9.0), Value(1.8), Value(0.3)}; call(G.box6_3371, undefined, t188513, uint32_t(5)); }), TX(1408)}; invoke(t188511, NM(154), SITE(119578), t188512, uint32_t(2)); }); });
(void)({ const Value t188514 = P14_78162; ({ const Value t188515[] = {({ const Value t188516[] = {Value((-47.6)), Value((-48.0)), Value(1.8)}; call(G.ell_3370, undefined, t188516, uint32_t(3)); }), TX(22)}; invoke(t188514, NM(154), SITE(119579), t188515, uint32_t(2)); }); });
(void)({ const Value t188517 = P14_78162; ({ const Value t188518[] = {({ const Value t188519[] = {Value((-38.0)), Value((-52.0)), Value(6.6)}; call(G.ell_3370, undefined, t188519, uint32_t(3)); }), TX(1408)}; invoke(t188517, NM(154), SITE(119580), t188518, uint32_t(2)); }); });
(void)({ const Value t188520 = P14_78162; ({ const Value t188521[] = {({ const Value t188522[] = {Value((-38.0)), Value((-52.0)), Value(6.6)}; call(G.ell_3370, undefined, t188522, uint32_t(3)); }), Value(0.7), TX(2336), Value(0.9)}; invoke(t188520, NM(156), SITE(119581), t188521, uint32_t(4)); }); });
(void)({ const Value t188523 = P14_78162; ({ const Value t188524[] = {TX(10200), Value(1.4), TX(2317), Value(1.0)}; invoke(t188523, NM(156), SITE(119582), t188524, uint32_t(4)); }); });
(void)({ const Value t188525 = P14_78162; ({ const Value t188526[] = {({ const Value t188527[] = {Value((-39.6)), Value((-44.0)), Value(2.1), Value(3.0)}; call(G.ell_3370, undefined, t188527, uint32_t(4)); }), Value((-47.0)), Value((-41.0)), listed({listed({Value(0.0), TX(2318)}), listed({Value(1.0), TX(1407)})})}; invoke(t188525, NM(192), SITE(119583), t188526, uint32_t(4)); }); });
(void)({ const Value t188528 = P14_78162; ({ const Value t188529[] = {TX(10201), Value(0.5), TX(1408), Value(0.7)}; invoke(t188528, NM(156), SITE(119584), t188529, uint32_t(4)); }); });
(void)({ const Value t188530[] = {P14_78162, Value((-52.0)), Value(20.0)}; call(G.mirror7_3376, undefined, t188530, uint32_t(3)); });
return undefined;
}
// dash 114244
Value w13336(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78618 = c[0]; 
(void)({ const Value t191415[] = {P14_78618, TX(10826), Value((-28.0)), Value((-15.4))}; call(G.lid3_3414, undefined, t191415, uint32_t(4)); });
(void)({ const Value t191416 = P14_78618; ({ const Value t191417[] = {TX(10827), TX(1408)}; invoke(t191416, NM(154), SITE(120742), t191417, uint32_t(2)); }); });
(void)({ const Value t191418 = P14_78618; ({ const Value t191419[] = {TX(10828), Value((-39.0)), Value((-20.0)), listed({listed({Value(0.0), listed({Value(40.0), Value(43.0), Value(46.0)})}), listed({Value(1.0), listed({Value(22.0), Value(24.0), Value(26.0)})})})}; invoke(t191418, NM(192), SITE(120743), t191419, uint32_t(4)); }); });
(void)({ const Value t191420 = P14_78618; ({ const Value t191421[] = {TX(10829), listed({Value(24.0), Value(26.0), Value(29.0)})}; invoke(t191420, NM(154), SITE(120744), t191421, uint32_t(2)); }); });
(void)({ const Value t191422 = P14_78618; ({ const Value t191423[] = {({ const Value t191424[] = {Value(28.4), Value((-29.4)), Value(4.0), Value(2.6), Value(0.4)}; call(G.rr_3402, undefined, t191424, uint32_t(5)); }), listed({Value(128.0), Value(24.0), Value(22.0)})}; invoke(t191422, NM(154), SITE(120745), t191423, uint32_t(2)); }); });
(void)({ const Value t191425 = P14_78618; ({ const Value t191426[] = {({ const Value t191427[] = {Value(28.4), Value((-33.0)), Value(4.0), Value(2.6), Value(0.4)}; call(G.rr_3402, undefined, t191427, uint32_t(5)); }), TX(1408)}; invoke(t191425, NM(154), SITE(120746), t191426, uint32_t(2)); }); });
(void)({ const Value t191428 = P14_78618; ({ const Value t191429[] = {({ const Value t191430[] = {Value(34.0), Value((-28.6)), Value(7.4), Value(2.0), Value(0.3)}; call(G.rr_3402, undefined, t191430, uint32_t(5)); }), listed({Value(66.0), Value(18.0), Value(18.0)})}; invoke(t191428, NM(154), SITE(120747), t191429, uint32_t(2)); }); });
{ double i_78619 = 0.0;
for (; (i_78619 < 9.0); (i_78619 = (i_78619 + 1.0))) {
(void)({ const Value t191432 = P14_78618; ({ const Value t191433[] = {({ const Value t191434[] = {Value((34.0 + (Jmod(i_78619, 3.0) * 2.6))), Value(((-31.2) - (double(i32((i_78619 / 3.0)) | i32(0.0)) * 1.9))), Value(2.0), Value(1.3), Value(0.2)}; call(G.rr_3402, undefined, t191434, uint32_t(5)); }), listed({Value(70.0), Value(74.0), Value(78.0)})}; invoke(t191432, NM(154), SITE(120748), t191433, uint32_t(2)); }); });
} }
(void)({ const Value t191435[] = {P14_78618, Value(44.4), Value((-35.4)), Value(11.0), Value(7.6), Value(5.0), Value(1.0)}; call(G.vent4_3411, undefined, t191435, uint32_t(7)); });
(void)({ const Value t191436[] = {P14_78618, Value(57.0), Value((-35.6)), Value(11.0), Value(7.6), Value(5.0), Value(1.0)}; call(G.vent4_3411, undefined, t191436, uint32_t(7)); });
(void)({ const Value t191437 = P14_78618; ({ const Value t191438[] = {TX(10830), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t191437, NM(154), SITE(120749), t191438, uint32_t(2)); }); });
(void)({ const Value t191439 = P14_78618; ({ const Value t191440[] = {TX(10831), Value(0.5), listed({Value(74.0), Value(78.0), Value(82.0)}), Value(0.6)}; invoke(t191439, NM(156), SITE(120750), t191440, uint32_t(4)); }); });
(void)({ const Value t191441 = P14_78618; ({ const Value t191442[] = {({ const Value t191443[] = {Value(36.0), Value((-50.0)), Value(22.0), Value(6.4), Value(0.6)}; call(G.rr_3402, undefined, t191443, uint32_t(5)); }), TX(1408)}; invoke(t191441, NM(154), SITE(120751), t191442, uint32_t(2)); }); });
for (Walk t191444(listed({Value(38.0), Value(41.0), Value(44.0), Value(47.0)})); t191444.next();) { Value x_78620 = t191444.now();
(void)({ const Value t191445 = P14_78618; ({ const Value t191446[] = {({ const Value t191447[] = {x_78620, Value((-45.6)), Value(2.2), Value(0.9), Value(0.2)}; call(G.rr_3402, undefined, t191447, uint32_t(5)); }), listed({Value(120.0), Value(92.0), Value(40.0)})}; invoke(t191445, NM(154), SITE(120752), t191446, uint32_t(2)); }); });
}
(void)({ const Value t191448[] = {P14_78618, Value((-52.0)), Value((-35.0)), Value(16.0), Value(7.0), Value(5.0), Value(1.0)}; call(G.vent4_3411, undefined, t191448, uint32_t(7)); });
(void)({ const Value t191449 = P14_78618; ({ const Value t191450[] = {TX(10832), Value(0.5), TX(1408), Value(0.8)}; invoke(t191449, NM(156), SITE(120753), t191450, uint32_t(4)); }); });
(void)({ const Value t191451[] = {P14_78618, Value((-46.0)), Value((-43.6)), Value(2.6)}; call(G.knob_3412, undefined, t191451, uint32_t(4)); });
(void)({ const Value t191452 = P14_78618; ({ const Value t191453[] = {TX(10833), Value(0.5), TX(1408), Value(0.8)}; invoke(t191452, NM(156), SITE(120754), t191453, uint32_t(4)); }); });
(void)({ const Value t191454[] = {P14_78618, Value(71.4), Value((-39.4)), Value(8.6), Value(5.6), Value(4.0), Value(1.0)}; call(G.vent4_3411, undefined, t191454, uint32_t(7)); });
(void)({ const Value t191455 = P14_78618; ({ const Value t191456[] = {TX(10834), Value(0.5), TX(1408), Value(0.7)}; invoke(t191455, NM(156), SITE(120755), t191456, uint32_t(4)); }); });
(void)({ const Value t191457[] = {P14_78618, Value((-52.0)), Value((-24.0)), Value((-74.0)), Value(60.0), Value(9.0), Value(11.0)}; call(G.pillar_3416, undefined, t191457, uint32_t(7)); });
(void)({ const Value t191458[] = {P14_78618, Value(110.0), Value((-25.0)), Value(134.0), Value(60.0), Value(10.0), Value(14.0)}; call(G.pillar_3416, undefined, t191458, uint32_t(7)); });
(void)({ const Value t191459[] = {P14_78618, Value(36.0), Value(17.6), Value(26.0), Value(6.8)}; call(G.mirror8_3415, undefined, t191459, uint32_t(5)); });
return undefined;
}
// draw 114448
Value w13341(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78642 = c[0]; 
(void)({ const Value t191789[] = {P14_78642, Value(19.0), Value(3.2), listed({Value(34.0), Value(35.0), Value(37.0)}), listed({Value(104.0), Value(106.0), Value(108.0)})}; call(G.rim3_3413, undefined, t191789, uint32_t(5)); });
(void)({ const Value t191790 = P14_78642; ({ const Value t191791[] = {TX(10907), Value(0.22), listed({Value(150.0), Value(40.0), Value(36.0)}), Value(0.9)}; invoke(t191790, NM(1709), SITE(120887), t191791, uint32_t(4)); }); });
(void)({ const Value t191792 = P14_78642; ({ const Value t191793[] = {TX(10908), Value(0.22), listed({Value(150.0), Value(40.0), Value(36.0)}), Value(0.9)}; invoke(t191792, NM(1709), SITE(120888), t191793, uint32_t(4)); }); });
(void)({ const Value t191794 = P14_78642; ({ const Value t191795[] = {TX(10909), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t191794, NM(169), SITE(120889), t191795, uint32_t(2)); }); });
(void)({ const Value t191796 = P14_78642; ({ const Value t191797[] = {TX(10910), Value(0.45), listed({Value(92.0), Value(96.0), Value(100.0)}), Value(0.8)}; invoke(t191796, NM(1709), SITE(120890), t191797, uint32_t(4)); }); });
(void)({ const Value t191798 = P14_78642; ({ const Value t191799[] = {TX(10911), Value(0.4), TX(1408), Value(0.9)}; invoke(t191798, NM(1709), SITE(120891), t191799, uint32_t(4)); }); });
(void)({ const Value t191800 = P14_78642; ({ const Value t191801[] = {TX(10912), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t191800, NM(154), SITE(120892), t191801, uint32_t(2)); }); });
Value h4_78643 = TX(10913);
(void)({ const Value t191802 = P14_78642; ({ const Value t191803[] = {h4_78643, Value((-13.4)), Value(6.8), listed({listed({Value(0.0), listed({Value(27.0), Value(30.0), Value(33.0)})}), listed({Value(1.0), listed({Value(60.0), Value(64.0), Value(68.0)})})})}; invoke(t191802, NM(192), SITE(120893), t191803, uint32_t(4)); }); });
(void)({ const Value t191804 = P14_78642; ({ const Value t191805[] = {h4_78643, Value(0.4), TX(1408), Value(0.9)}; invoke(t191804, NM(156), SITE(120894), t191805, uint32_t(4)); }); });
(void)({ const Value t191806 = P14_78642; ({ const Value t191807[] = {({ const Value t191808[] = {Value(0.0), Value(1.2), Value(4.8)}; call(G.el_3403, undefined, t191808, uint32_t(3)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t191806, NM(154), SITE(120895), t191807, uint32_t(2)); }); });
(void)({ const Value t191809 = P14_78642; ({ const Value t191810[] = {({ const Value t191811[] = {Value(0.0), Value(1.2), Value(3.4)}; call(G.el_3403, undefined, t191811, uint32_t(3)); }), TX(2317)}; invoke(t191809, NM(154), SITE(120896), t191810, uint32_t(2)); }); });
(void)({ const Value t191812 = P14_78642; ({ const Value t191813[] = {({ const Value t191814[] = {Value(0.0), Value(1.2), Value(2.7)}; call(G.el_3403, undefined, t191814, uint32_t(3)); }), TX(1408)}; invoke(t191812, NM(154), SITE(120897), t191813, uint32_t(2)); }); });
return undefined;
}
// rear 118454
Value w13479(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79631 = c[0]; 
(void)({ const Value t199016 = P14_79631; ({ const Value t199017[] = {({ const Value t199018[] = {Value((-64.0)), Value(17.0), Value(128.0), Value(24.0)}; call(G.box5_3321, undefined, t199018, uint32_t(4)); }), TX(1408)}; invoke(t199016, NM(154), SITE(123577), t199017, uint32_t(2)); }); });
(void)({ const Value t199019 = P14_79631; ({ const Value t199020[] = {Value(77.4), Value(31.6), Value(22.5)}; invoke(t199019, NM(513), SITE(123578), t199020, uint32_t(3)); }); });
(void)({ const Value t199021[] = {P14_79631, ({ const Value t199022[] = {G.E54r_3460}; call(G.half2_3316, undefined, t199022, uint32_t(1)); }), Value(181.0), Value(22.0), Value(117.0), Value(86.0)}; call(G.paint2_3323, undefined, t199021, uint32_t(6)); });
Value T4_79632 = ({ const Value t199023[] = {TX(12296)}; call(G.half2_3316, undefined, t199023, uint32_t(1)); });
(void)({ const Value t199024 = P14_79631; ({ const Value t199025[] = {T4_79632, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t199024, NM(154), SITE(123579), t199025, uint32_t(2)); }); });
(void)({ const Value t199026 = P14_79631; ({ const Value t199027[] = {T4_79632, Value(88.0), Value(117.0), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(0.6), listed({Value(46.0), Value(50.0), Value(53.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.9)})})}; invoke(t199026, NM(192), SITE(123580), t199027, uint32_t(4)); }); });
(void)({ const Value t199028[] = {P14_79631, ({ const Value t199029[] = {TX(12297)}; call(G.half2_3316, undefined, t199029, uint32_t(1)); }), ({ const Value t199030[] = {TX(12298)}; call(G.half2_3316, undefined, t199030, uint32_t(1)); }), Value(88.0), Value(111.0)}; call(G.pane5_3325, undefined, t199028, uint32_t(5)); });
for (Walk t199031(listed({Value((-30.0)), Value(30.0)})); t199031.next();) { Value x_79636 = t199031.now();
(void)({ const Value t199032 = P14_79631; ({ const Value t199033[] = {({ const Value t199034[] = {glue({Value((num(x_79636) - 9.0)), TX(12299), Value((num(x_79636) - 8.0)), TX(12300), Value((num(x_79636) - 5.0)), TX(12301), add(x_79636, Value(5.0)), TX(12301), add(x_79636, Value(8.0)), TX(12300), add(x_79636, Value(9.0)), TX(12302)})}; call(G.shut_3318, undefined, t199034, uint32_t(1)); }), listed({Value(13.0), Value(16.0), Value(18.0)}), Value(0.55)}; invoke(t199032, NM(169), SITE(123581), t199033, uint32_t(3)); }); });
}
for (Walk t199035(listed({Value(96.0), Value(101.0), Value(106.0)})); t199035.next();) { Value y_79637 = t199035.now();
(void)({ const Value t199036 = P14_79631; ({ const Value t199037[] = {({ const Value t199038[] = {glue({TX(8615), add(y_79637, Value(0.3)), TX(183), Value((66.0 - ((num(y_79637) - 80.0) * 0.74))), TX(25), y_79637})}; call(G.arch_3317, undefined, t199038, uint32_t(1)); }), Value(0.2), TX(2318), Value(0.3)}; invoke(t199036, NM(156), SITE(123582), t199037, uint32_t(4)); }); });
}
Value H5_79633 = ({ const Value t199039[] = {TX(12303)}; call(G.half2_3316, undefined, t199039, uint32_t(1)); });
(void)({ const Value t199040 = P14_79631; ({ const Value t199041[] = {H5_79633, TX(1621)}; invoke(t199040, NM(154), SITE(123583), t199041, uint32_t(2)); }); });
(void)({ const Value t199042 = P14_79631; ({ const Value t199043[] = {({ const Value t199044[] = {TX(12304)}; call(G.half2_3316, undefined, t199044, uint32_t(1)); }), Value(79.0), Value(86.0), listed({listed({Value(0.0), TX(1400), Value(0.3)}), listed({Value(1.0), TX(1430), Value(0.9)})})}; invoke(t199042, NM(192), SITE(123584), t199043, uint32_t(4)); }); });
(void)({ const Value t199045 = P14_79631; ({ const Value t199046[] = {H5_79633, Value(84.0), Value(92.0), listed({listed({Value(0.0), TX(1408), Value(0.0)}), listed({Value(1.0), TX(1408), Value(0.55)})})}; invoke(t199045, NM(192), SITE(123585), t199046, uint32_t(4)); }); });
Value W6_79634 = ({ const Value t199047[] = {TX(12305)}; call(G.half2_3316, undefined, t199047, uint32_t(1)); });
(void)({ const Value t199048 = P14_79631; ({ const Value t199049[] = {W6_79634}; invoke(t199048, NM(154), SITE(123586), t199049, uint32_t(1)); }); });
(void)({ const Value t199050 = P14_79631; ({ const Value t199051[] = {W6_79634, Value(82.0), Value(93.0), listed({listed({Value(0.0), TX(1400), Value(0.4)}), listed({Value(0.55), TX(1400), Value(0.1)}), listed({Value(0.8), TX(1339), Value(0.5)}), listed({Value(1.0), TX(1339), Value(1.0)})})}; invoke(t199050, NM(192), SITE(123587), t199051, uint32_t(4)); }); });
(void)({ const Value t199052 = P14_79631; ({ const Value t199053[] = {({ const Value t199054[] = {TX(12306)}; call(G.half2_3316, undefined, t199054, uint32_t(1)); }), Value(0.5), TX(1408), Value(0.85)}; invoke(t199052, NM(156), SITE(123588), t199053, uint32_t(4)); }); });
(void)({ const Value t199055 = P14_79631; ({ const Value t199056[] = {({ const Value t199057[] = {TX(12307)}; call(G.arch_3317, undefined, t199057, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.5)}; invoke(t199055, NM(156), SITE(123589), t199056, uint32_t(4)); }); });
Value B8_79635 = ({ const Value t199058[] = {TX(12308)}; call(G.half2_3316, undefined, t199058, uint32_t(1)); });
(void)({ const Value t199059 = P14_79631; ({ const Value t199060[] = {B8_79635, listed({Value(20.0), Value(10.0), Value(12.0)})}; invoke(t199059, NM(154), SITE(123590), t199060, uint32_t(2)); }); });
(void)({ const Value t199061 = P14_79631; ({ const Value t199062[] = {TX(142), ({ const Value t199063[] = {TX(12309)}; call(G.shut_3318, undefined, t199063, uint32_t(1)); }), listed({Value(150.0), Value(22.0), Value(26.0)})}; invoke(t199061, NM(217), SITE(123591), t199062, uint32_t(3)); }); });
(void)({ const Value t199064 = P14_79631; ({ const Value t199065[] = {TX(142), ({ const Value t199066[] = {TX(12310)}; call(G.shut_3318, undefined, t199066, uint32_t(1)); }), listed({Value(142.0), Value(20.0), Value(24.0)})}; invoke(t199064, NM(217), SITE(123592), t199065, uint32_t(3)); }); });
(void)({ const Value t199067 = P14_79631; ({ const Value t199068[] = {TX(23), ({ const Value t199069[] = {Value(34.0), Value(68.4), Value(26.4), Value(11.0), Value(0.4)}; call(G.box5_3321, undefined, t199069, uint32_t(5)); }), listed({Value(156.0), Value(22.0), Value(27.0)})}; invoke(t199067, NM(217), SITE(123593), t199068, uint32_t(3)); }); });
(void)({ const Value t199070 = P14_79631; ({ const Value t199071[] = {TX(1711), ({ const Value t199072[] = {Value(23.4), Value(68.4), Value(9.8), Value(11.0), Value(0.4)}; call(G.box5_3321, undefined, t199072, uint32_t(5)); }), listed({Value(152.0), Value(48.0), Value(32.0)})}; invoke(t199070, NM(217), SITE(123594), t199071, uint32_t(3)); }); });
(void)({ const Value t199073 = P14_79631; ({ const Value t199074[] = {TX(2329), ({ const Value t199075[] = {Value(13.8), Value(68.4), Value(8.8), Value(11.0), Value(0.4)}; call(G.box5_3321, undefined, t199075, uint32_t(5)); }), listed({Value(190.0), Value(128.0), Value(124.0)})}; invoke(t199073, NM(217), SITE(123595), t199074, uint32_t(3)); }); });
(void)({ const Value t199076 = P14_79631; ({ const Value t199077[] = {({ const Value t199078[] = {Value((-13.0)), Value(68.4), Value(26.0), Value(11.0), Value(0.4)}; call(G.box5_3321, undefined, t199078, uint32_t(5)); }), listed({Value(70.0), Value(14.0), Value(18.0)})}; invoke(t199076, NM(154), SITE(123596), t199077, uint32_t(2)); }); });
(void)({ const Value t199079 = P14_79631; ({ const Value t199080[] = {({ const Value t199081[] = {Value((-13.0)), Value(68.4), Value(26.0), Value(11.0), Value(0.4)}; call(G.box5_3321, undefined, t199081, uint32_t(5)); }), Value(0.4), TX(1408), Value(0.8)}; invoke(t199079, NM(156), SITE(123597), t199080, uint32_t(4)); }); });
for (Walk t199082(listed({Value(13.4), Value(23.0), Value(33.6), Value(60.8)})); t199082.next();) { Value x_79638 = t199082.now();
(void)({ const Value t199083 = P14_79631; ({ const Value t199084[] = {glue({TX(2295), x_79638, TX(12311)}), Value(0.6), TX(1408), Value(0.85)}; invoke(t199083, NM(1709), SITE(123598), t199084, uint32_t(4)); }); });
}
for (Walk t199085(listed({Value(71.0), Value(73.8), Value(76.6)})); t199085.next();) { Value y_79639 = t199085.now();
(void)({ const Value t199086 = P14_79631; ({ const Value t199087[] = {glue({TX(12312), y_79639, TX(12178)}), Value(0.22), TX(1408), Value(0.45)}; invoke(t199086, NM(1709), SITE(123599), t199087, uint32_t(4)); }); });
}
(void)({ const Value t199088 = P14_79631; ({ const Value t199089[] = {B8_79635, Value(67.0), Value(88.0), listed({listed({Value(0.0), TX(1408), Value(0.28)}), listed({Value(0.4), TX(1551), Value(0.0)}), listed({Value(0.62), TX(1551), Value(0.22)}), listed({Value(1.0), TX(1551), Value(0.12)})})}; invoke(t199088, NM(192), SITE(123600), t199089, uint32_t(4)); }); });
(void)({ const Value t199090 = P14_79631; ({ const Value t199091[] = {({ const Value t199092[] = {TX(12313)}; call(G.half2_3316, undefined, t199092, uint32_t(1)); }), Value(0.5), TX(1408), Value(0.8)}; invoke(t199090, NM(156), SITE(123601), t199091, uint32_t(4)); }); });
(void)({ const Value t199093 = P14_79631; ({ const Value t199094[] = {({ const Value t199095[] = {TX(12314)}; call(G.half2_3316, undefined, t199095, uint32_t(1)); }), Value(59.0), Value(67.2), listed({listed({Value(0.0), TX(1400), Value(0.3)}), listed({Value(0.6), TX(1339), Value(0.28)}), listed({Value(1.0), TX(1339), Value(0.1)})})}; invoke(t199093, NM(192), SITE(123602), t199094, uint32_t(4)); }); });
(void)({ const Value t199096 = P14_79631; ({ const Value t199097[] = {({ const Value t199098[] = {TX(12315)}; call(G.arch_3317, undefined, t199098, uint32_t(1)); }), Value(0.55), TX(2299), Value(0.8)}; invoke(t199096, NM(156), SITE(123603), t199097, uint32_t(4)); }); });
(void)({ const Value t199099 = P14_79631; ({ const Value t199100[] = {({ const Value t199101[] = {TX(12316)}; call(G.half2_3316, undefined, t199101, uint32_t(1)); }), Value(51.0), Value(58.6), listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(0.7), TX(1339), Value(0.42)}), listed({Value(1.0), TX(1339), Value(0.7)})})}; invoke(t199099, NM(192), SITE(123604), t199100, uint32_t(4)); }); });
(void)({ const Value t199102 = P14_79631; ({ const Value t199103[] = {({ const Value t199104[] = {TX(12317)}; call(G.half2_3316, undefined, t199104, uint32_t(1)); }), Value(40.0), Value(50.0), listed({listed({Value(0.0), TX(1621), Value(0.55)}), listed({Value(1.0), TX(1400), Value(0.1)})})}; invoke(t199102, NM(192), SITE(123605), t199103, uint32_t(4)); }); });
(void)({ const Value t199105 = P14_79631; ({ const Value t199106[] = {({ const Value t199107[] = {TX(12318)}; call(G.half2_3316, undefined, t199107, uint32_t(1)); }), TX(1408)}; invoke(t199105, NM(154), SITE(123606), t199106, uint32_t(2)); }); });
(void)({ const Value t199108 = P14_79631; ({ const Value t199109[] = {({ const Value t199110[] = {Value((-38.6)), Value(24.0), Value(77.2), Value(13.0), Value(1.6)}; call(G.box5_3321, undefined, t199110, uint32_t(5)); }), Value(24.0), Value(37.0), listed({listed({Value(0.0), listed({Value(26.0), Value(28.0), Value(30.0)})}), listed({Value(0.7), listed({Value(56.0), Value(60.0), Value(63.0)})}), listed({Value(1.0), listed({Value(30.0), Value(33.0), Value(35.0)})})})}; invoke(t199108, NM(192), SITE(123607), t199109, uint32_t(4)); }); });
(void)({ const Value t199111 = P14_79631; ({ const Value t199112[] = {({ const Value t199113[] = {TX(12319)}; call(G.arch_3317, undefined, t199113, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.8)}; invoke(t199111, NM(156), SITE(123608), t199112, uint32_t(4)); }); });
(void)({ const Value t199114 = P14_79631; ({ const Value t199115[] = {Value(56.0), Value(28.6), Value(5.8), Value(3.8)}; invoke(t199114, NM(709), SITE(123609), t199115, uint32_t(4)); }); });
(void)({ const Value t199116 = P14_79631; ({ const Value t199117[] = {Value(0.0), Value(47.6), Value(33.0), Value(16.4)}; invoke(t199116, NM(542), SITE(123610), t199117, uint32_t(4)); }); });
(void)({ const Value t199118 = P14_79631; ({ const Value t199119[] = {({ const Value t199120[] = {TX(12320)}; call(G.run4_3319, undefined, t199120, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.6)}; invoke(t199118, NM(1709), SITE(123611), t199119, uint32_t(4)); }); });
return undefined;
}
// draw 119476
Value w13543(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80036 = c[0]; Value L2_80037 = c[1]; Value X_80038 = c[2]; 
Value q2_80039 = ({ const Value t200940[] = {Value((num(L2_80037) * 0.5))}; call(X_80038, undefined, t200940, uint32_t(1)); }); double y_80040 = (num(L2_80037) * 0.34);
(void)({ const Value t200941 = P14_80036; ({ const Value t200942[] = {({ const Value t200943[] = {Value(((-num(q2_80039)) * 0.52)), Value(y_80040), Value((num(q2_80039) * 0.52)), Value((y_80040 + (num(L2_80037) * 0.24))), Value(3.0)}; call(G.box7_3488, undefined, t200943, uint32_t(5)); }), TX(1408), Value(0.92)}; invoke(t200941, NM(154), SITE(124196), t200942, uint32_t(3)); }); });
{ double i_80041 = 0.0;
for (; (i_80041 < 6.0); (i_80041 = (i_80041 + 1.0))) {
(void)({ const Value t200945 = P14_80036; ({ const Value t200946[] = {glue({TX(2295), ({ const Value t200947[] = {Value(((-num(q2_80039)) * 0.5))}; call(G.N5_3479, undefined, t200947, uint32_t(1)); }), TX(25), ({ const Value t200948[] = {Value(((y_80040 + 3.0) + (({ double t200949 = i_80041; (t200949 * ((num(L2_80037) * 0.24) - 5.0)); }) / 5.4)))}; call(G.N5_3479, undefined, t200948, uint32_t(1)); }), TX(2296), ({ const Value t200950[] = {Value((num(q2_80039) * 0.5))}; call(G.N5_3479, undefined, t200950, uint32_t(1)); }), TX(25), ({ const Value t200951[] = {Value(((y_80040 + 3.0) + (({ double t200952 = i_80041; (t200952 * ((num(L2_80037) * 0.24) - 5.0)); }) / 5.4)))}; call(G.N5_3479, undefined, t200951, uint32_t(1)); })}), Value(1.5), TX(1430), Value(0.85)}; invoke(t200945, NM(156), SITE(124197), t200946, uint32_t(4)); }); });
} }
(void)({ const Value t200953[] = {P14_80036, Value((num(q2_80039) * 0.86)), Value((num(q2_80039) * 0.84)), Value(0.0), add(L2_80037, Value(20.0)), Value(6.0), Value(24.0), made(SHAPE(1892), {Value(3.0)})}; call(G.wing_3481, undefined, t200953, uint32_t(8)); });
(void)({ const Value t200954[] = {P14_80036, glue({TX(2295), ({ const Value t200955[] = {Value((num(q2_80039) * 0.74))}; call(G.N5_3479, undefined, t200955, uint32_t(1)); }), TX(8003), ({ const Value t200956[] = {Value((num(q2_80039) * 0.62))}; call(G.N5_3479, undefined, t200956, uint32_t(1)); }), TX(25), ({ const Value t200957[] = {Value((num(L2_80037) - 12.0))}; call(G.N5_3479, undefined, t200957, uint32_t(1)); })}), Value(0.34), Value(1.4)}; call(G.fold_3485, undefined, t200954, uint32_t(4)); });
(void)({ const Value t200958[] = {P14_80036, Value((num(q2_80039) * 0.44)), Value((num(q2_80039) * 0.8)), Value((num(L2_80037) * 0.7)), Value((num(L2_80037) * 0.9))}; call(G.lid4_3489, undefined, t200958, uint32_t(5)); });
return undefined;
}
// draw 119718
Value w13573(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80207 = c[0]; Value L2_80208 = c[1]; Value X_80209 = c[2]; 
double y_80210 = (num(L2_80208) - 4.0); double q2_80211 = (num(({ const Value t201394[] = {Value((y_80210 - 6.0))}; call(X_80209, undefined, t201394, uint32_t(1)); })) * 0.74);
(void)({ const Value t201395 = P14_80207; ({ const Value t201396[] = {glue({TX(2295), ({ const Value t201397[] = {Value((-q2_80211))}; call(G.N5_3479, undefined, t201397, uint32_t(1)); }), TX(25), ({ const Value t201398[] = {Value((y_80210 - 8.0))}; call(G.N5_3479, undefined, t201398, uint32_t(1)); }), TX(8002), ({ const Value t201399[] = {Value(((-q2_80211) * 0.5))}; call(G.N5_3479, undefined, t201399, uint32_t(1)); }), TX(25), ({ const Value t201400[] = {Value((y_80210 + 0.6))}; call(G.N5_3479, undefined, t201400, uint32_t(1)); }), TX(2344), ({ const Value t201401[] = {Value((y_80210 + 1.0))}; call(G.N5_3479, undefined, t201401, uint32_t(1)); }), TX(8002), ({ const Value t201402[] = {Value((q2_80211 * 0.5))}; call(G.N5_3479, undefined, t201402, uint32_t(1)); }), TX(25), ({ const Value t201403[] = {Value((y_80210 + 0.6))}; call(G.N5_3479, undefined, t201403, uint32_t(1)); }), TX(183), ({ const Value t201404[] = {Value(q2_80211)}; call(G.N5_3479, undefined, t201404, uint32_t(1)); }), TX(25), ({ const Value t201405[] = {Value((y_80210 - 8.0))}; call(G.N5_3479, undefined, t201405, uint32_t(1)); })}), Value(0.7), TX(1408), Value(0.85)}; invoke(t201395, NM(156), SITE(124252), t201396, uint32_t(4)); }); });
double e_80212 = (num(L2_80208) * 0.46);
for (Walk t201406(listed({Value((-1.0)), Value(1.0)})); t201406.next();) { Value s2_80213 = t201406.now();
{

(void)({ const Value t201407 = P14_80207; ({ const Value t201408[] = {glue({TX(2295), f13574(7.5, s2_80213), TX(8003), f13574(9.0, s2_80213), TX(25), ({ const Value t201409[] = {Value((e_80212 - 5.0))}; call(G.N5_3479, undefined, t201409, uint32_t(1)); }), TX(8002), f13574(10.5, s2_80213), TX(25), ({ const Value t201410[] = {Value(e_80212)}; call(G.N5_3479, undefined, t201410, uint32_t(1)); }), TX(183), f13574(14.0, s2_80213), TX(25), ({ const Value t201411[] = {Value((e_80212 - 5.0))}; call(G.N5_3479, undefined, t201411, uint32_t(1)); }), TX(2296), f13574(24.0, s2_80213), TX(8009)}), Value(0.0), Value(e_80212), (truthy(({ const Value t201412[] = {P14_80207}; call(G.pale_3484, undefined, t201412, uint32_t(1)); })) ? listed({listed({Value(0.0), TX(1551), Value(0.3)}), listed({Value(1.0), TX(1551), Value(0.12)})}) : listed({listed({Value(0.0), TX(1551), Value(0.15)}), listed({Value(1.0), TX(1551), Value(0.06)})}))}; invoke(t201407, NM(192), SITE(124253), t201408, uint32_t(4)); }); });
for (Walk t201413(listed({listed({Value(3.4), Value(0.06)}), listed({Value(2.0), Value(0.08)}), listed({Value(1.0), Value(0.08)})})); t201413.next();) { const Value t201414 = listOf(t201413.now()); Value w_80216 = element(t201414, 0.0); Value a2_80217 = element(t201414, 1.0);
(void)({ const Value t201415 = P14_80207; ({ const Value t201416[] = {glue({TX(2295), f13574(6.8, s2_80213), TX(8003), f13574(8.2, s2_80213), TX(25), ({ const Value t201417[] = {Value((e_80212 - 6.0))}; call(G.N5_3479, undefined, t201417, uint32_t(1)); })}), w_80216, TX(1408), a2_80217}; invoke(t201415, NM(156), SITE(124254), t201416, uint32_t(4)); }); });
}
(void)({ const Value t201418 = P14_80207; ({ const Value t201419[] = {glue({TX(2295), f13574(8.6, s2_80213), TX(8003), f13574(9.8, s2_80213), TX(25), ({ const Value t201420[] = {Value((e_80212 - 8.0))}; call(G.N5_3479, undefined, t201420, uint32_t(1)); })}), Value(0.7), TX(1551), Value((truthy(({ const Value t201421[] = {P14_80207}; call(G.pale_3484, undefined, t201421, uint32_t(1)); })) ? 0.3 : 0.16))}; invoke(t201418, NM(156), SITE(124255), t201419, uint32_t(4)); }); });
}
}
(void)({ const Value t201422[] = {P14_80207, Value(26.0), Value(3.0)}; call(G.jets_3490, undefined, t201422, uint32_t(3)); });
return undefined;
}
// mips 119912
Value w13591(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_80282 = c[0]; 
(void)({ const Value t201524 = self; ({ const Value t201525[] = {TX(12592), get(t_80282, NM(1), SITE(124318))}; invoke(t201524, NM(935), SITE(124319), t201525, uint32_t(2)); }); });
return undefined;
}
// throws 121086
Value w13719(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value eye3_80913 = c[0]; 
if ((!truthy(get(self, NM(3032), SITE(125754))) || !truthy(get(self, NM(93), SITE(125755))))) {
return undefined;
}
const Value t203157 = self; needObject(t203157); Value gl_80914 = get(t203157, NM(278), SITE(125756));
(void)({ const Value t203158 = gl_80914; ({ const Value t203159[] = {TX(2292), ({ const Value t203160 = get(self, NM(3033), SITE(125757)); ({ const Value t203161[] = {Value(function(w13720, "", 2, {eye3_80913}, 2))}; invoke(t203160, NM(41), SITE(125758), t203161, uint32_t(1)); }); })}; invoke(t203158, NM(150), SITE(125759), t203159, uint32_t(2)); }); });
(void)({ const Value t203162 = gl_80914; ({ const Value t203163[] = {get(self, NM(93), SITE(125760))}; invoke(t203162, NM(887), SITE(125761), t203163, uint32_t(1)); }); });
(void)({ const Value t203164 = gl_80914; ({ const Value t203165[] = {TX(1338), get(self, NM(81), SITE(125762)), get(self, NM(3032), SITE(125763))}; invoke(t203164, NM(757), SITE(125764), t203165, uint32_t(3)); }); });
return undefined;
}
// function 122342
Value w13820(const Call& c) { (void)c;     Value a2_81615 = c[0]; Value b_81616 = c[1]; 
return Value(({ Value t205346 = get(b_81616, NM(74), SITE(127778)); (num(t205346) - num(get(a2_81615, NM(74), SITE(127779)))); }));
}
// function 123247
Value w13914(const Call& c) { (void)c;     Value c2_82081 = c[0]; 
return ({ const Value t206260 = ({ const Value t206259 = get(c2_82081, NM(1852), SITE(128592)); truthy(t206259) ? t206259 : get(c2_82081, NM(843), SITE(128593)); }); !truthy(t206260) ? t206260 : Value(!truthy(get(c2_82081, NM(513), SITE(128594)))); });
}
// w 123556
double f13953(double q2_82306, Value r_82295, Value kc_82299) { 
return ({ double t206745 = (num(r_82295) * q2_82306); Jmax(t206745, (0.7 / num(kc_82299))); });
}
// stand5 126367
Value w14276(const Call& c) { Globals& G = *now_; (void)c;     Value p_83338 = c[0]; Value t210108 = c[1]; if (t210108.undef()) t210108 = Value(0.36); Value h4_83339 = t210108; 
(void)({ const Value t210109 = p_83338; ({ const Value t210110[] = {listed({listed({Value((-0.135)), Value(0.0)}), listed({Value(0.135), Value(0.0)}), listed({Value(0.045), Value(0.2)}), listed({Value((-0.045)), Value(0.2)})}), TX(13004)}; invoke(t210109, NM(571), SITE(131173), t210110, uint32_t(2)); }); });
(void)({ const Value t210111 = p_83338; ({ const Value t210112[] = {listed({listed({Value((-0.075)), Value(0.03)}), listed({Value(0.075), Value(0.03)}), listed({Value(0.02), Value(0.17)}), listed({Value((-0.02)), Value(0.17)})}), TX(13005), Value(0.0)}; invoke(t210111, NM(571), SITE(131174), t210112, uint32_t(3)); }); });
(void)({ const Value t210113 = p_83338; ({ const Value t210114[] = {Value((-0.022)), Value(0.18), Value(0.044), Value(Jmax(0.02, (num(h4_83339) - 0.2))), G.STEEL6_3709}; invoke(t210113, NM(97), SITE(131175), t210114, uint32_t(5)); }); });
(void)({ const Value t210115 = p_83338; ({ const Value t210116[] = {glue({TX(13017), h4_83339, TX(13018), Value((num(h4_83339) - 0.035)), TX(13019), h4_83339, TX(13020), Value((num(h4_83339) - 0.012)), TX(13021)}), TX(2404)}; invoke(t210115, NM(755), SITE(131176), t210116, uint32_t(2)); }); });
return undefined;
}
// function 126522
Value w14284(const Call& c) { Globals& G = *now_; (void)c;     Value p2_83366 = c[0]; 
{ double n3_83367 = 0.0;
for (; (n3_83367 < 6.0); (n3_83367 = (n3_83367 + 1.0))) {
(void)({ const Value t210202 = p2_83366; ({ const Value t210203[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value((std::cos((({ double t210204 = n3_83367; (t210204 * G.TAU58_3700); }) / 6.0)) * 0.04)), Value((std::sin((({ double t210205 = n3_83367; (t210205 * G.TAU58_3700); }) / 6.0)) * 0.04))})}), TX(3466), Value(0.008)}; invoke(t210202, NM(156), SITE(131217), t210203, uint32_t(3)); }); });
} }
return undefined;
}
// gears 126923
Value w14340(const Call& c) { Globals& G = *now_; (void)c;     Value p_83556 = c[0]; 
(void)({ const Value t210867 = p_83556; ({ const Value t210868[] = {listed({listed({Value((-0.13)), Value(0.0)}), listed({Value(0.13), Value(0.0)})}), G.STEEL6_3709, Value(0.02)}; invoke(t210867, NM(215), SITE(131579), t210868, uint32_t(3)); }); });
(void)({ const Value t210869 = listed({listed({Value((-0.09)), Value(0.035)}), listed({Value((-0.05)), Value(0.05)}), listed({Value((-0.01)), Value(0.06)}), listed({Value(0.03), Value(0.045)}), listed({Value(0.07), Value(0.055)})}); ({ const Value t210870[] = {Value(function(w14341, "", 1, {p_83556}, 2))}; invoke(t210869, NM(12), SITE(131580), t210870, uint32_t(1)); }); });
return undefined;
}
// shrug 127698
Value w14424(const Call& c) { Globals& G = *now_; (void)c;     Value o_83864 = c[0]; Value u_83865 = c[1]; 
double s2_83866 = ({ Value t211431 = ({ const Value t211429[] = {Value((num(u_83865) * 4.0))}; call(G.ease9_3812, undefined, t211429, uint32_t(1)); }); (num(t211431) * (1.0 - num(({ const Value t211430[] = {Value(((num(u_83865) * 4.0) - 4.4))}; call(G.ease9_3812, undefined, t211430, uint32_t(1)); })))); });
(void)({ const Value t211432[] = {o_83864, Value(G.STAND2_3829), Value((-2.0)), Value((6.0 - (10.0 * s2_83866))), TX(1968), TX(1968)}; call(G.pose2_3845, undefined, t211432, uint32_t(6)); });
{ double h4_83867 = 9.0;
for (; (h4_83867 < 13.0); (void)(h4_83867 = (h4_83867 + 2.0))) {
{
(void)({ double t211436 = h4_83867; ({ const Value t211435 = ({ const Value t211434[] = {element(o_83864, h4_83867), element(get(G.SPOTS_3843, NM(892), SITE(131921)), 0.0), Value(s2_83866)}; call(G.mix13_3811, undefined, t211434, uint32_t(3)); }); put(o_83864, Value(t211436), t211435); t211435; }); });
(void)({ double t211439 = (h4_83867 + 1.0); ({ const Value t211438 = ({ const Value t211437[] = {element(o_83864, (h4_83867 + 1.0)), Value((num(element(get(G.SPOTS_3843, NM(892), SITE(131922)), 1.0)) - 0.06)), Value(s2_83866)}; call(G.mix13_3811, undefined, t211437, uint32_t(3)); }); put(o_83864, Value(t211439), t211438); t211438; }); });
}
} }
(void)({ const double t211440 = (1.0 + s2_83866); put(o_83864, Value(13.0), Value(t211440)); t211440; });
return undefined;
}
// can 127793
Value w14440(const Call& c) { Globals& G = *now_; (void)c;     Value o_83910 = c[0]; Value u_83911 = c[1]; 
(void)({ const Value t211541[] = {o_83910, Value(G.STAND2_3829), Value(3.0), Value(16.0), TX(1968), TX(900)}; call(G.pose2_3845, undefined, t211541, uint32_t(6)); });
(void)({ const Value t211542 = o_83910; const Value t211543 = Value(12.0); const Value t211544 = element(t211542, t211543); const Value t211545 = add(t211544, Value((0.04 * std::sin(((num(u_83911) * G.TAU60_3804) * 2.4))))); put(t211542, t211543, t211545); t211545; });
return undefined;
}
// walk2 128328
Value w14462(const Call& c) { (void)c;     Value x_84006 = c[0]; Value o_84007 = c[1]; 
return ({ Obj* t211841 = object(3); t211841->put(NM(886), TX(49)); t211841->put(NM(0), x_84006); copyInto(t211841, o_84007); Value{t211841}; });
}
// options 128401
Value w14476(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_84047 = c[0]; 
if (({ Value t211894 = get(o_84047, NM(395), SITE(132159)); !equal(t211894, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t211895 = get(o_84047, NM(395), SITE(132160)); set(self, NM(395), t211895, SITE(132161)); t211895; });
if (!truthy(get(self, NM(395), SITE(132162)))) {
(void)({ const Value t211896 = self; invoke(t211896, NM(1600), SITE(132163), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// function 128762
Value w14508(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value s2_84236 = c[0]; 
return ({ const Value t212690 = self; ({ const Value t212691[] = {s2_84236}; invoke(t212690, NM(3223), SITE(132755), t212691, uint32_t(1)); }); });
}
// canopy 129084
Value w14528(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_84384 = c[0]; Value dt_84385 = c[1]; Value v_84386 = c[2]; 
Value c2_84387 = get(self, NM(1689), SITE(133327));
if (!truthy(c2_84387)) {
return undefined;
}
(void)({ const Value t213346 = c2_84387; const Value t213348 = get(t213346, NM(93), SITE(133328)); const Value t213349 = add(t213348, dt_84385); set(t213346, NM(93), t213349, SITE(133329)); t213349; });
if (truthy(get(c2_84387, NM(2664), SITE(133330)))) {
{
(void)({ const Value t213350 = c2_84387; const Value t213352 = get(t213350, NM(2365), SITE(133331)); const double t213353 = (num(t213352) - ({ Value t213354 = get(c2_84387, NM(2365), SITE(133332)); (num(t213354) * Jmin(1.0, (num(dt_84385) * 1.6))); })); set(t213350, NM(2365), Value(t213353), SITE(133333)); t213353; });
(void)({ const Value t213355 = c2_84387; const Value t213357 = get(t213355, NM(1730), SITE(133334)); const Value t213358 = add(t213357, Value((({ double t213359 = ((-G.G11_3806) * 0.22); (t213359 - (num(get(c2_84387, NM(1730), SITE(133335))) * 0.9)); }) * num(dt_84385)))); set(t213355, NM(1730), t213358, SITE(133336)); t213358; });
(void)({ const Value t213360 = c2_84387; const Value t213362 = get(t213360, NM(0), SITE(133337)); const Value t213363 = add(t213362, Value((num(({ Value t213364 = get(c2_84387, NM(2365), SITE(133338)); add(t213364, Value((num(get(self, NM(237), SITE(133339))) * 0.6))); })) * num(dt_84385)))); set(t213360, NM(0), t213363, SITE(133340)); t213363; });
(void)({ const double t213366 = Jmax(0.12, num(({ Value t213365 = get(c2_84387, NM(33), SITE(133341)); add(t213365, Value((num(get(c2_84387, NM(1730), SITE(133342))) * num(dt_84385)))); }))); set(c2_84387, NM(33), Value(t213366), SITE(133343)); t213366; });
(void)({ const Value t213367 = c2_84387; const Value t213369 = get(t213367, NM(100), SITE(133344)); const Value t213370 = add(t213369, Value((num(dt_84385) * (less(get(c2_84387, NM(33), SITE(133345)), Value(0.2), 1) ? 1.4 : 0.0)))); set(t213367, NM(100), t213370, SITE(133346)); t213370; });
return undefined;
}
}
double want_84388 = (truthy(get(self, NM(2003), SITE(133348))) ? 0.0 : ({ Value t213373 = ({ const Value t213371[] = {Value((num(get(c2_84387, NM(93), SITE(133347))) / 0.55))}; call(G.ease9_3812, undefined, t213371, uint32_t(1)); }); (num(t213373) * num(({ const Value t213372[] = {Value(((num(v_84386) - 4.0) / 7.0))}; call(G.clamp18_3810, undefined, t213372, uint32_t(1)); }))); })); double W6_84389 = 2.3; double size2_84390 = Jmin(2.7, (1.0 + (std::sqrt((num(({ const Value t213374 = get(get(self, NM(3178), SITE(133349)), NM(2382), SITE(133350)); truthy(t213374) ? t213374 : Value(900.0); })) / 900.0)) * 0.9))); Value y02_84391 = add(get(get(get(self, NM(2927), SITE(133351)), NM(1689), SITE(133352)), NM(33), SITE(133353)), Value(0.1));
(void)({ const Value t213375 = c2_84387; const Value t213377 = get(t213375, NM(1690), SITE(133354)); const Value t213378 = add(t213377, Value(({ double t213379 = (want_84388 - num(get(c2_84387, NM(1690), SITE(133355)))); (t213379 * Jmin(1.0, (num(dt_84385) * (less(Value(want_84388), get(c2_84387, NM(1690), SITE(133356)), 1) ? 14.0 : 2.2)))); }))); set(t213375, NM(1690), t213378, SITE(133357)); t213378; });
(void)({ const Value t213380 = c2_84387; const Value t213382 = get(t213380, NM(3204), SITE(133358)); const Value t213383 = add(t213382, Value((({ double t213388 = ({ double t213384 = (((-num(get(c2_84387, NM(100), SITE(133359)))) * W6_84389) * W6_84389); (t213384 - (num(get(c2_84387, NM(3204), SITE(133360))) * 0.35)); }); (t213388 + ({ double t213387 = ({ double t213386 = (num(call(G.bi_3052, undefined, nullptr, uint32_t(0))) * 7.0); (t213386 * num(({ const Value t213385[] = {Value((num(v_84386) / 30.0))}; call(G.clamp18_3810, undefined, t213385, uint32_t(1)); }))); }); (t213387 * num(get(c2_84387, NM(1690), SITE(133361)))); })); }) * num(dt_84385)))); set(t213380, NM(3204), t213383, SITE(133362)); t213383; });
(void)({ const Value t213391 = ({ const Value t213389[] = {({ Value t213390 = get(c2_84387, NM(100), SITE(133363)); add(t213390, Value((num(get(c2_84387, NM(3204), SITE(133364))) * num(dt_84385)))); }), Value((-0.17)), Value(0.17)}; call(G.clamp18_3810, undefined, t213389, uint32_t(3)); }); set(c2_84387, NM(100), t213391, SITE(133365)); t213391; });
(void)({ const double t213392 = (size2_84390 / 2.0); set(c2_84387, NM(97), Value(t213392), SITE(133366)); t213392; });
bool down5_84392 = (less(get(c2_84387, NM(1690), SITE(133367)), Value(0.35), 0) && less(get(c2_84387, NM(93), SITE(133368)), Value(0.6), 1));
(void)({ const double t213394 = Jmin((3.2 + (size2_84390 * 2.2)), (0.5 + ({ Value t213393 = get(c2_84387, NM(93), SITE(133369)); (num(t213393) * Jmax(8.0, (num(v_84386) * 0.7))); }))); set(c2_84387, NM(755), Value(t213394), SITE(133370)); t213394; });
(void)({ const double t213401 = (down5_84392 ? Jmax(0.1, ({ Value t213395 = get(c2_84387, NM(155), SITE(133371)); (num(t213395) - (num(dt_84385) * 1.1)); })) : ({ double t213400 = ((({ Value t213396 = get(c2_84387, NM(97), SITE(133372)); (num(t213396) * num(get(c2_84387, NM(1690), SITE(133373)))); }) * 0.9) + 0.05); Jmax(t213400, num(({ const Value t213397[] = {get(c2_84387, NM(155), SITE(133374)), ({ Value t213399 = add(y02_84391, Value(0.25)); add(t213399, Value(({ double t213398 = std::sin(num(get(c2_84387, NM(100), SITE(133375)))); (t213398 * num(get(c2_84387, NM(755), SITE(133376)))); }))); }), Value(Jmin(1.0, (num(dt_84385) * 9.0)))}; call(G.mix13_3811, undefined, t213397, uint32_t(3)); }))); })); set(c2_84387, NM(155), Value(t213401), SITE(133377)); t213401; });
return undefined;
}
// wall 129226
Value w14534(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_84434 = c[0]; Value v_84435 = c[1]; Value p_84436 = c[2]; 
Value k_84437 = get(v_84435, NM(107), SITE(133533)); Value y_84438 = get(v_84435, NM(33), SITE(133534)); Value c2_84439 = get(self, NM(2003), SITE(133535)); bool soft9_84440 = (equal(get(self, NM(9), SITE(133536)), TX(1209)) || equal(get(self, NM(9), SITE(133537)), TX(3597))); Value push_84441 = (truthy(c2_84439) ? get(c2_84439, NM(192), SITE(133538)) : Value(0.0)); double deep4_84442 = (soft9_84440 ? 2.6 : 3.7); double most_84443 = (soft9_84440 ? 0.9 : 0.55); double squeeze2_84444 = Jmin(num(push_84441), (deep4_84442 * most_84443)); double slide3_84445 = (num(push_84441) - squeeze2_84444); Value X02_84446 = add(p_84436, Value((num(push_84441) * num(k_84437)))); Value X12_84447 = add(p_84436, Value(((deep4_84442 + slide3_84445) * num(k_84437)))); Value Tn_84448 = ({ const Value t213528 = get(self, NM(248), SITE(133539)); truthy(t213528) ? t213528 : Value(function(w14535, "", 1, {}, 2)); });
(void)({ const double t213529 = 1.0; set(x_84434, NM(135), Value(t213529), SITE(133540)); t213529; });
(void)({ const Value t213530 = x_84434; invoke(t213530, NM(54), SITE(133541), nullptr, uint32_t(0)); });
if (soft9_84440) {
{
double h4_84450 = (1.25 * num(k_84437)); double after_84451 = (truthy(c2_84439) ? ({ Value t213531 = get(c2_84439, NM(93), SITE(133542)); (num(t213531) - num(get(c2_84439, NM(798), SITE(133543)))); }) : 0.0); double dent_84452 = (truthy(c2_84439) ? ((num(add(push_84441, Value((0.25 * num(({ const Value t213532[] = {Value((num(get(c2_84439, NM(141), SITE(133544))) / 15.0))}; call(G.clamp18_3810, undefined, t213532, uint32_t(1)); })))))) * num(k_84437)) * ((after_84451 < 0.0) ? 1.0 : Jmax(0.12, std::exp(((-after_84451) * 2.2))))) : 0.0); double wob_84453 = (truthy(c2_84439) ? ((({ double t213533 = std::sin((num(get(c2_84439, NM(93), SITE(133545))) * 21.0)); (t213533 * std::exp(((-num(get(c2_84439, NM(93), SITE(133546)))) * 2.4))); }) * 0.07) * num(k_84437)) : 0.0);
(void)({ const Value t213535 = ({ const Value t213534[] = {TX(3619)}; call(Tn_84448, undefined, t213534, uint32_t(1)); }); set(x_84434, NM(49), t213535, SITE(133547)); t213535; });
(void)({ const Value t213537 = ({ const Value t213536 = get(self, NM(3239), SITE(133548)); truthy(t213536) ? t213536 : G.EDGE2_3848; }); set(x_84434, NM(131), t213537, SITE(133549)); t213537; });
(void)({ const double t213538 = 1.2; set(x_84434, NM(135), Value(t213538), SITE(133550)); t213538; });
(void)({ const Value t213539 = x_84434; invoke(t213539, NM(132), SITE(133551), nullptr, uint32_t(0)); });
(void)({ const Value t213540 = x_84434; ({ const Value t213541[] = {p_84436, y_84438}; invoke(t213540, NM(139), SITE(133552), t213541, uint32_t(2)); }); });
(void)({ const Value t213542 = x_84434; ({ const Value t213543[] = {Value(({ Value t213544 = add(p_84436, Value((dent_84452 * 0.7))); (num(t213544) - (0.1 * num(k_84437))); })), Value((num(y_84438) - (h4_84450 * 0.25))), add(p_84436, Value(dent_84452)), Value((num(y_84438) - (h4_84450 * 0.4))), add(p_84436, Value((dent_84452 * 0.85))), Value((num(y_84438) - (h4_84450 * 0.62)))}; invoke(t213542, NM(334), SITE(133553), t213543, uint32_t(6)); }); });
(void)({ const Value t213545 = x_84434; ({ const Value t213546[] = {add(p_84436, Value((dent_84452 * 0.2))), Value(((num(y_84438) - (h4_84450 * 1.04)) - wob_84453)), add(add(p_84436, Value((0.3 * num(k_84437)))), Value((dent_84452 * 0.1))), Value(((num(y_84438) - h4_84450) - wob_84453))}; invoke(t213545, NM(322), SITE(133554), t213546, uint32_t(4)); }); });
(void)({ const Value t213547 = x_84434; ({ const Value t213548[] = {add(p_84436, Value((deep4_84442 * num(k_84437)))), Value(((num(y_84438) - h4_84450) + wob_84453))}; invoke(t213547, NM(138), SITE(133555), t213548, uint32_t(2)); }); });
(void)({ const Value t213549 = x_84434; ({ const Value t213550[] = {add(p_84436, Value((deep4_84442 * num(k_84437)))), y_84438}; invoke(t213549, NM(138), SITE(133556), t213550, uint32_t(2)); }); });
(void)({ const Value t213551 = x_84434; invoke(t213551, NM(137), SITE(133557), nullptr, uint32_t(0)); });
(void)({ const Value t213552 = x_84434; invoke(t213552, NM(134), SITE(133558), nullptr, uint32_t(0)); });
(void)({ const Value t213553 = x_84434; invoke(t213553, NM(136), SITE(133559), nullptr, uint32_t(0)); });
(void)({ const double t213554 = 0.45; set(x_84434, NM(151), Value(t213554), SITE(133560)); t213554; });
(void)({ const Value t213555 = x_84434; invoke(t213555, NM(132), SITE(133561), nullptr, uint32_t(0)); });
{ double n3_84454 = 1.0;
for (; (n3_84454 < 4.0); (n3_84454 = (n3_84454 + 1.0))) {
{
Value q2_84455 = ({ Value t213558 = add(p_84436, Value((({ double t213557 = (deep4_84442 * num(k_84437)); (t213557 * n3_84454); }) / 4.0))); add(t213558, Value((dent_84452 * (1.0 - (n3_84454 / 4.0))))); });
(void)({ const Value t213559 = x_84434; ({ const Value t213560[] = {q2_84455, y_84438}; invoke(t213559, NM(139), SITE(133562), t213560, uint32_t(2)); }); });
(void)({ const Value t213561 = x_84434; ({ const Value t213562[] = {add(add(q2_84455, Value((0.05 * num(k_84437)))), Value(wob_84453)), Value((num(y_84438) - (h4_84450 * 0.5))), q2_84455, Value(((num(y_84438) - h4_84450) + (wob_84453 * 0.5)))}; invoke(t213561, NM(322), SITE(133563), t213562, uint32_t(4)); }); });
}
} }
(void)({ const Value t213563 = x_84434; invoke(t213563, NM(136), SITE(133564), nullptr, uint32_t(0)); });
}
} else {
{
double rows2_84456 = 6.0; double cw_84457 = ((num(X12_84447) - num(X02_84446)) / rows2_84456); double th_84458 = (0.205 * num(k_84437)); double bulge_84459 = (1.0 + ((0.25 * squeeze2_84444) / (deep4_84442 * most_84443))); Value ink_84460 = ({ const Value t213564 = get(self, NM(3239), SITE(133565)); truthy(t213564) ? t213564 : G.EDGE2_3848; }); Value PAINT3_84461 = listed({({ const Value t213565[] = {TX(13245)}; call(Tn_84448, undefined, t213565, uint32_t(1)); }), ({ const Value t213566[] = {TX(3619)}; call(Tn_84448, undefined, t213566, uint32_t(1)); })}); Value BLACK22_84462 = listed({({ const Value t213567[] = {TX(204)}; call(Tn_84448, undefined, t213567, uint32_t(1)); }), ({ const Value t213568[] = {TX(2513)}; call(Tn_84448, undefined, t213568, uint32_t(1)); }), ({ const Value t213569[] = {TX(5599)}; call(Tn_84448, undefined, t213569, uint32_t(1)); })});

(void)({ const Value t213570 = ink_84460; set(x_84434, NM(131), t213570, SITE(133566)); t213570; });
(void)({ const double t213571 = (less(k_84437, Value(17.0), 1) ? 0.9 : 0.6); set(x_84434, NM(135), Value(t213571), SITE(133567)); t213571; });
{ double r_84468 = 0.0;
for (; (r_84468 < rows2_84456); (r_84468 = (r_84468 + 1.0))) {
{ double n3_84469 = 0.0;
for (; (n3_84469 < 5.0); (n3_84469 = (n3_84469 + 1.0))) {
{
if (truthy(({ double t213574 = r_84468; f14536(t213574, n3_84469, c2_84439); }))) {
continue;
}
double s2_84470 = (truthy(c2_84439) ? (((std::sin(({ double t213575 = (r_84468 * 2.1); (t213575 + (n3_84469 * 1.7)); })) * 0.05) * squeeze2_84444) * num(k_84437)) : 0.0); Value a2_84471 = add(add(add(X02_84446, Value((r_84468 * cw_84457))), Value(s2_84470)), Value(0.5)); double b_84472 = (num(y_84438) - (((n3_84469 + 1.0) * th_84458) * bulge_84459)); double w_84473 = Jmax(2.0, (cw_84457 - 1.0)); double h4_84474 = Jmax(1.0, (th_84458 * bulge_84459));
if ((less(a2_84471, get(v_84435, NM(32), SITE(133568)), 1) || less(add(a2_84471, Value(w_84473)), Value(0.0), 0))) {
continue;
}
(void)({ const Value t213577 = (truthy(r_84468) ? element(BLACK22_84462, Jmod(({ double t213576 = (r_84468 * 5.0); (t213576 + (n3_84469 * 7.0)); }), 3.0)) : element(PAINT3_84461, double(i32(n3_84469) & i32(1.0)))); set(x_84434, NM(49), t213577, SITE(133569)); t213577; });
(void)({ const Value t213578 = x_84434; invoke(t213578, NM(132), SITE(133570), nullptr, uint32_t(0)); });
if (less(k_84437, Value(12.0), 1)) {
(void)({ const Value t213579 = x_84434; ({ const Value t213580[] = {a2_84471, Value((b_84472 + 0.4)), Value(w_84473), Value((h4_84474 - 0.6)), Value((h4_84474 * 0.42))}; invoke(t213579, NM(1468), SITE(133571), t213580, uint32_t(5)); }); });
} else {
(void)({ const Value t213581 = x_84434; ({ const Value t213582[] = {a2_84471, Value(b_84472), Value(w_84473), Value((h4_84474 - 0.5))}; invoke(t213581, NM(227), SITE(133572), t213582, uint32_t(4)); }); });
}
(void)({ const Value t213583 = x_84434; invoke(t213583, NM(134), SITE(133573), nullptr, uint32_t(0)); });
(void)({ const Value t213584 = x_84434; invoke(t213584, NM(136), SITE(133574), nullptr, uint32_t(0)); });
if (less(k_84437, Value(17.0), 1)) {
{
(void)({ const Value t213585 = (truthy(r_84468) ? TX(13246) : TX(13247)); set(x_84434, NM(49), t213585, SITE(133575)); t213585; });
(void)({ const Value t213586 = x_84434; ({ const Value t213587[] = {add(a2_84471, Value((h4_84474 * 0.4))), Value((b_84472 + (h4_84474 * 0.18))), Value((w_84473 - (h4_84474 * 0.8))), Value(Jmax(0.7, (h4_84474 * 0.12)))}; invoke(t213586, NM(235), SITE(133576), t213587, uint32_t(4)); }); });
(void)({ const Value t213588 = (truthy(r_84468) ? TX(13000) : TX(3842)); set(x_84434, NM(131), t213588, SITE(133577)); t213588; });
(void)({ const Value t213589 = x_84434; invoke(t213589, NM(132), SITE(133578), nullptr, uint32_t(0)); });
{ double q2_84475 = 1.0;
for (; (q2_84475 < 7.0); (q2_84475 = (q2_84475 + 1.0))) {
{
Value u_84476 = add(a2_84471, Value(((w_84473 * q2_84475) / 7.0)));
(void)({ const Value t213591 = x_84434; ({ const Value t213592[] = {u_84476, Value((b_84472 + (h4_84474 * 0.3)))}; invoke(t213591, NM(139), SITE(133579), t213592, uint32_t(2)); }); });
(void)({ const Value t213593 = x_84434; ({ const Value t213594[] = {add(u_84476, Value((((truthy(double(i32(q2_84475) & i32(1.0))) ? 1.0 : (-1.0)) * h4_84474) * 0.12))), Value((b_84472 + (h4_84474 * 0.72)))}; invoke(t213593, NM(138), SITE(133580), t213594, uint32_t(2)); }); });
}
} }
(void)({ const Value t213595 = x_84434; invoke(t213595, NM(136), SITE(133581), nullptr, uint32_t(0)); });
(void)({ const Value t213596 = ink_84460; set(x_84434, NM(131), t213596, SITE(133582)); t213596; });
}
}
}
} }
} }
double bend3_84464 = (truthy(c2_84439) ? (num(({ const Value t213597[] = {({ Value t213598 = get(c2_84439, NM(1738), SITE(133583)); add(t213598, Value((num(push_84441) * 0.3))); }), Value(0.0), Value(0.35)}; call(G.clamp18_3810, undefined, t213597, uint32_t(3)); })) * num(k_84437)) : 0.0);
(void)({ const Value t213600 = ({ const Value t213599 = TX(70); set(x_84434, NM(130), t213599, SITE(133584)); t213599; }); set(x_84434, NM(129), t213600, SITE(133585)); t213600; });
for (Walk t213601(listed({listed({ink_84460, Value(Jmax(3.0, (0.085 * num(k_84437))))}), listed({({ const Value t213603[] = {TX(3603)}; call(Tn_84448, undefined, t213603, uint32_t(1)); }), Value(Jmax(1.6, (0.05 * num(k_84437))))})})); t213601.next();) { const Value t213602 = listOf(t213601.now()); Value col_84478 = element(t213602, 0.0); Value lw_84479 = element(t213602, 1.0);
{
(void)({ const Value t213604 = col_84478; set(x_84434, NM(131), t213604, SITE(133586)); t213604; });
(void)({ const Value t213605 = lw_84479; set(x_84434, NM(135), t213605, SITE(133587)); t213605; });
(void)({ const Value t213606 = x_84434; invoke(t213606, NM(132), SITE(133588), nullptr, uint32_t(0)); });
(void)({ const Value t213607 = x_84434; ({ const Value t213608[] = {Value((num(X02_84446) - (0.01 * num(k_84437)))), y_84438}; invoke(t213607, NM(139), SITE(133589), t213608, uint32_t(2)); }); });
(void)({ const Value t213609 = x_84434; ({ const Value t213610[] = {Value(f14537(4.0, X02_84446, k_84437, bend3_84464)), Value((num(y_84438) - (1.12 * num(k_84437))))}; invoke(t213609, NM(138), SITE(133590), t213610, uint32_t(2)); }); });
(void)({ const Value t213611 = x_84434; invoke(t213611, NM(136), SITE(133591), nullptr, uint32_t(0)); });
}
}
for (Walk t213612(listed({listed({ink_84460, Value(Jmax(3.0, (0.075 * num(k_84437))))}), listed({({ const Value t213614[] = {TX(13248)}; call(Tn_84448, undefined, t213614, uint32_t(1)); }), Value(Jmax(1.6, (0.042 * num(k_84437))))})})); t213612.next();) { const Value t213613 = listOf(t213612.now()); Value col_84480 = element(t213613, 0.0); Value lw_84481 = element(t213613, 1.0);
{
(void)({ const Value t213615 = col_84480; set(x_84434, NM(131), t213615, SITE(133592)); t213615; });
(void)({ const Value t213616 = lw_84481; set(x_84434, NM(135), t213616, SITE(133593)); t213616; });
(void)({ const Value t213617 = x_84434; invoke(t213617, NM(132), SITE(133594), nullptr, uint32_t(0)); });
{ double i_84482 = 0.0;
for (; (i_84482 < 6.0); (void)(i_84482 = (i_84482 + 2.0))) {
{
double q2_84483 = ({ double t213619 = f14537(i_84482, X02_84446, k_84437, bend3_84464); (t213619 - (0.04 * num(k_84437))); }); double b_84484 = (num(y_84438) - (num(({ Value t213620 = G.RAILS_3878; element(t213620, i_84482); })) * num(k_84437))); double s2_84485 = (0.145 * num(k_84437));
(void)({ const Value t213621 = x_84434; ({ const Value t213622[] = {Value(q2_84483), Value((b_84484 + s2_84485))}; invoke(t213621, NM(139), SITE(133595), t213622, uint32_t(2)); }); });
(void)({ const Value t213623 = x_84434; ({ const Value t213624[] = {Value((q2_84483 - (0.075 * num(k_84437)))), Value((b_84484 + (s2_84485 * 0.55)))}; invoke(t213623, NM(138), SITE(133596), t213624, uint32_t(2)); }); });
(void)({ const Value t213625 = x_84434; ({ const Value t213626[] = {Value(q2_84483), Value(b_84484)}; invoke(t213625, NM(138), SITE(133597), t213626, uint32_t(2)); }); });
(void)({ const Value t213627 = x_84434; ({ const Value t213628[] = {Value((q2_84483 - (0.075 * num(k_84437)))), Value((b_84484 - (s2_84485 * 0.55)))}; invoke(t213627, NM(138), SITE(133598), t213628, uint32_t(2)); }); });
(void)({ const Value t213629 = x_84434; ({ const Value t213630[] = {Value(q2_84483), Value((b_84484 - s2_84485))}; invoke(t213629, NM(138), SITE(133599), t213630, uint32_t(2)); }); });
}
} }
(void)({ const Value t213631 = x_84434; invoke(t213631, NM(136), SITE(133600), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t213632 = TX(647); set(x_84434, NM(130), t213632, SITE(133601)); t213632; });
(void)({ const Value t213633 = ink_84460; set(x_84434, NM(131), t213633, SITE(133602)); t213633; });
(void)({ const double t213634 = 1.1; set(x_84434, NM(135), Value(t213634), SITE(133603)); t213634; });
(void)({ const Value t213636 = ({ const Value t213635[] = {TX(1538)}; call(Tn_84448, undefined, t213635, uint32_t(1)); }); set(x_84434, NM(49), t213636, SITE(133604)); t213636; });
(void)({ const Value t213637 = x_84434; invoke(t213637, NM(132), SITE(133605), nullptr, uint32_t(0)); });
(void)({ const Value t213638 = x_84434; ({ const Value t213639[] = {X12_84447, y_84438}; invoke(t213638, NM(139), SITE(133606), t213639, uint32_t(2)); }); });
(void)({ const Value t213640 = x_84434; ({ const Value t213641[] = {add(X12_84447, Value((0.08 * num(k_84437)))), Value((num(y_84438) - (1.05 * num(k_84437))))}; invoke(t213640, NM(138), SITE(133607), t213641, uint32_t(2)); }); });
(void)({ const Value t213642 = x_84434; ({ const Value t213643[] = {add(X12_84447, Value((0.52 * num(k_84437)))), Value((num(y_84438) - (1.05 * num(k_84437))))}; invoke(t213642, NM(138), SITE(133608), t213643, uint32_t(2)); }); });
(void)({ const Value t213644 = x_84434; ({ const Value t213645[] = {add(X12_84447, Value((0.6 * num(k_84437)))), y_84438}; invoke(t213644, NM(138), SITE(133609), t213645, uint32_t(2)); }); });
(void)({ const Value t213646 = x_84434; invoke(t213646, NM(137), SITE(133610), nullptr, uint32_t(0)); });
(void)({ const Value t213647 = x_84434; invoke(t213647, NM(134), SITE(133611), nullptr, uint32_t(0)); });
(void)({ const Value t213648 = x_84434; invoke(t213648, NM(136), SITE(133612), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t213649 = x_84434; invoke(t213649, NM(61), SITE(133613), nullptr, uint32_t(0)); });
return undefined;
}
// spin 129399
Value f14540(Value q2_84527, Value a2_84528, Value x_84512, Value ox_84520, Value k_84516, Value y_84521) { 
(void)({ const Value t213822 = x_84512; ({ const Value t213823[] = {add(ox_84520, Value((num(q2_84527) * num(k_84516)))), y_84521}; invoke(t213822, NM(153), SITE(133814), t213823, uint32_t(2)); }); });
(void)({ const Value t213824 = x_84512; ({ const Value t213825[] = {a2_84528}; invoke(t213824, NM(526), SITE(133815), t213825, uint32_t(1)); }); });
(void)({ const Value t213826 = x_84512; ({ const Value t213827[] = {Value(({ double t213828 = (-num(ox_84520)); (t213828 - (num(q2_84527) * num(k_84516))); })), Value((-num(y_84521)))}; invoke(t213826, NM(153), SITE(133816), t213827, uint32_t(2)); }); });
return undefined;
}
// rand 130124
Value w14586(const Call& c) { (void)c;     Value n3_84888 = c[0]; 
double s2_84889 = (std::sin(((num(n3_84888) * 127.1) + 11.7)) * 43758.5453);
return Value((s2_84889 - std::floor(s2_84889)));
}
// function 131515
Value w14693(const Call& c) { (void)c;     Value c2_85643 = c[0]; 
return Value(equal(get(get(c2_85643, NM(1175), SITE(136701)), NM(3288), SITE(136702)), Value(2.0)));
}
// smile 132283
Value w14801(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t217605 = G.SMILE_3958; ({ const Value t217606[] = {({ const Value t217607[] = {get(self, NM(898), SITE(137531))}; call(G.bodyOf_158, undefined, t217607, uint32_t(1)); })}; invoke(t217605, NM(10), SITE(137532), t217606, uint32_t(1)); }); });
}
// drop 132918
Value w14861(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_86076 = c[0]; Value t218571 = c[1]; if (t218571.undef()) t218571 = Value(0.4); Value s2_86077 = t218571; 
(void)({ const double t218573 = ({ Value t218572 = get(v_86076, NM(479), SITE(138428)); Jmin(num(t218572), num(add(get(self, NM(93), SITE(138429)), s2_86077))); }); set(v_86076, NM(479), Value(t218573), SITE(138430)); t218573; });
(void)({ const Value t218578 = ({ Arr* t218574 = array(2); spread(t218574, ({ const Value t218576 = ({ const Value t218575 = get(self, NM(928), SITE(138431)); truthy(t218575) ? t218575 : Value(array()); }); ({ const Value t218577[] = {Value(function(w14862, "", 1, {v_86076, self}, 2))}; invoke(t218576, NM(4), SITE(138432), t218577, uint32_t(1)); }); })); t218574->push(v_86076); Value{t218574}; }); set(self, NM(928), t218578, SITE(138433)); t218578; });
(void)({ Value t218580; t218580 = ({ const Value t218581 = self; const Value t218582 = get(t218581, NM(1802), SITE(138434)); if (t218582.none()) goto L218579; ({ const Value t218583[] = {made(SHAPE(2079), {get(self, NM(93), SITE(138435)), get(v_86076, NM(1), SITE(138436)), s2_86077})}; call(t218582, t218581, t218583, uint32_t(1)); }); }); L218579: t218580; });
Value g_86078 = get(v_86076, NM(590), SITE(138437));
if (truthy(g_86078)) {
{
Value c2_86081 = get(self, NM(3375), SITE(138438)); Value a2_86082 = get(c2_86081, NM(3376), SITE(138439));
{ try {
(void)({ const Value t218585 = get(g_86078, NM(590), SITE(138440)); ({ const Value t218586[] = {a2_86082}; invoke(t218585, NM(3377), SITE(138441), t218586, uint32_t(1)); }); });
(void)({ const Value t218587 = get(g_86078, NM(590), SITE(138442)); ({ const Value t218588[] = {Value(0.0), a2_86082, Value((num(s2_86077) / 4.0))}; invoke(t218587, NM(3378), SITE(138443), t218588, uint32_t(3)); }); });
(void)({ const Value t218589 = get(v_86076, NM(814), SITE(138444)); ({ const Value t218590[] = {add(a2_86082, Value((num(s2_86077) * 1.2)))}; invoke(t218589, NM(912), SITE(138445), t218590, uint32_t(1)); }); });
}
 catch (Thrown& t218584) { (void)t218584; 
} }
}
} else {
(void)({ const bool t218591 = true; set(v_86076, NM(1993), Value(t218591), SITE(138446)); t218591; });
}
Value i_86079 = ({ const Value t218592 = get(self, NM(1323), SITE(138447)); ({ const Value t218593[] = {v_86076}; invoke(t218592, NM(328), SITE(138448), t218593, uint32_t(1)); }); });
if (less(i_86079, Value(0.0), 3)) {
(void)({ const Value t218594 = get(self, NM(1323), SITE(138449)); ({ const Value t218595[] = {i_86079, Value(1.0)}; invoke(t218594, NM(284), SITE(138450), t218595, uint32_t(2)); }); });
}
return undefined;
}
// function 133284
Value w14942(const Call& c) { Globals& G = *now_; (void)c;     Value e_86249 = c[0]; 
return Value(({ double t219378 = ({ Value t219375 = ({ const Value t219372[] = {e_86249, TX(1764), TX(1765), TX(13496)}; call(G.at9_3975, undefined, t219372, uint32_t(4)); }); (num(t219375) * num(({ const Value t219373 = e_86249; ({ const Value t219374[] = {Value((-1.0)), Value(4.0)}; invoke(t219373, NM(350), SITE(139068), t219374, uint32_t(2)); }); }))); }); (t219378 * (0.5 + (0.5 * num(({ const Value t219376 = e_86249; ({ const Value t219377[] = {Value(20.0), Value(190.0)}; invoke(t219376, NM(368), SITE(139069), t219377, uint32_t(2)); }); }))))); }));
}
// function 133286
Value w14944(const Call& c) { Globals& G = *now_; (void)c;     Value e_86251 = c[0]; 
return Value(({ double t219395 = ({ double t219393 = ({ double t219391 = ({ Value t219388 = ({ const Value t219386[] = {e_86251, TX(13497), TX(13498)}; call(G.at9_3975, undefined, t219386, uint32_t(3)); }); (num(t219388) * num(({ Value t219387 = get(e_86251, NM(292), SITE(139074)); add(t219387, Value((0.7 * num(get(e_86251, NM(3415), SITE(139075)))))); }))); }); (t219391 * num(({ const Value t219389 = e_86251; ({ const Value t219390[] = {Value(80.0), Value(235.0)}; invoke(t219389, NM(368), SITE(139076), t219390, uint32_t(2)); }); }))); }); (t219393 * num(({ const Value t219392[] = {get(e_86251, NM(70), SITE(139077)), Value(10.0), Value(16.0)}; call(G.up3_3973, undefined, t219392, uint32_t(3)); }))); }); (t219395 * (truthy(({ const bool t219394 = equal(get(e_86251, NM(348), SITE(139078)), TX(13497)); t219394 ? Value(t219394) : get(e_86251, NM(1290), SITE(139079)); })) ? 1.0 : 0.0)); }));
}
// function 133346
Value w14999(const Call& c) { Globals& G = *now_; (void)c;     Value e_86306 = c[0]; 
return Value((({ Value t219755 = ({ Value t219752 = ({ const Value t219749 = e_86306; ({ const Value t219750[] = {TX(7380)}; invoke(t219749, NM(6), SITE(139253), t219750, uint32_t(1)); }); }); add(t219752, Value((0.5 * num(({ const Value t219751[] = {e_86306, TX(1842), TX(7432)}; call(G.at9_3975, undefined, t219751, uint32_t(3)); }))))); }); (num(t219755) * num(({ const Value t219753 = e_86306; ({ const Value t219754[] = {Value((-4.0)), Value(1.0)}; invoke(t219753, NM(350), SITE(139254), t219754, uint32_t(2)); }); }))); }) * 0.9));
}
// function 133390
Value w15039(const Call& c) { Globals& G = *now_; (void)c;     Value e_86346 = c[0]; 
return Value((({ Value t220056 = ({ Value t220054 = ({ const Value t220048[] = {e_86346, TX(138), TX(104), TX(105), TX(148), TX(15), TX(13499), TX(1763), TX(13505), TX(1912), TX(13513), TX(13521), TX(1768), TX(301), TX(1942), TX(13534)}; call(G.at9_3975, undefined, t220048, uint32_t(16)); }); add(t220054, ({ const Value t220053 = ({ const Value t220049 = e_86346; ({ const Value t220050[] = {TX(13535), Value(1600.0)}; invoke(t220049, NM(2053), SITE(139386), t220050, uint32_t(2)); }); }); truthy(t220053) ? t220053 : ({ const Value t220051 = e_86346; ({ const Value t220052[] = {TX(6815), Value(1200.0)}; invoke(t220051, NM(2053), SITE(139387), t220052, uint32_t(2)); }); }); })); }); (num(t220056) * num(({ const Value t220055[] = {e_86346}; call(G.work_3978, undefined, t220055, uint32_t(1)); }))); }) * 0.7));
}
// function 133402
Value w15051(const Call& c) { Globals& G = *now_; (void)c;     Value e_86358 = c[0]; 
return Value((({ double t220194 = ({ double t220191 = ({ Value t220187 = ({ Value t220185 = ({ Value t220182 = ({ const Value t220178 = e_86358; ({ const Value t220179[] = {Value(1500.0)}; invoke(t220178, NM(173), SITE(139439), t220179, uint32_t(1)); }); }); add(t220182, Value((0.5 * num(({ const Value t220180 = e_86358; ({ const Value t220181[] = {TX(97)}; invoke(t220180, NM(6), SITE(139440), t220181, uint32_t(1)); }); }))))); }); add(t220185, ({ const Value t220183 = e_86358; ({ const Value t220184[] = {TX(6814), Value(1000.0)}; invoke(t220183, NM(2053), SITE(139441), t220184, uint32_t(2)); }); })); }); (num(t220187) * num(({ const Value t220186[] = {e_86358}; call(G.week_3977, undefined, t220186, uint32_t(1)); }))); }); (t220191 * num(({ Value t220190 = ({ const Value t220188[] = {e_86358, Value(9.4), Value(10.2), Value(0.1)}; call(G.hours_3976, undefined, t220188, uint32_t(4)); }); add(t220190, ({ const Value t220189[] = {e_86358, Value(11.7), Value(12.7), Value(0.1)}; call(G.hours_3976, undefined, t220189, uint32_t(4)); })); }))); }); (t220194 * ((equal(get(e_86358, NM(62), SITE(139443)), TX(12)) || equal(get(e_86358, NM(62), SITE(139444)), TX(19))) ? (1.0 - num(({ const Value t220192 = e_86358; ({ const Value t220193[] = {Value(205.0), Value(243.0), Value(1.0)}; invoke(t220192, NM(368), SITE(139442), t220193, uint32_t(3)); }); }))) : 1.0)); }) * 0.8));
}
// function 133412
Value w15061(const Call& c) { Globals& G = *now_; (void)c;     Value e_86368 = c[0]; 
return Value((({ Value t220264 = ({ const Value t220259 = ({ const Value t220252 = e_86368; ({ const Value t220253[] = {TX(13545), Value(800.0)}; invoke(t220252, NM(2053), SITE(139469), t220253, uint32_t(2)); }); }); truthy(t220259) ? t220259 : Value((0.5 * num(({ const Value t220258 = ({ const Value t220254 = e_86368; ({ const Value t220255[] = {TX(6812), Value(800.0)}; invoke(t220254, NM(2053), SITE(139470), t220255, uint32_t(2)); }); }); truthy(t220258) ? t220258 : ({ const Value t220256 = e_86368; ({ const Value t220257[] = {TX(995), Value(800.0)}; invoke(t220256, NM(2053), SITE(139471), t220257, uint32_t(2)); }); }); })))); }); (num(t220264) * num(({ Value t220263 = get(e_86368, NM(223), SITE(139472)); add(t220263, (equal(get(e_86368, NM(62), SITE(139475)), TX(634)) ? ({ Value t220262 = get(e_86368, NM(3415), SITE(139473)); add(t220262, Value(({ double t220261 = (0.7 * num(get(e_86368, NM(292), SITE(139474)))); (t220261 * num(({ const Value t220260[] = {e_86368, Value(18.0), Value(21.5)}; call(G.hours_3976, undefined, t220260, uint32_t(3)); }))); }))); }) : Value(0.0))); }))); }) * 0.8));
}
// dogs 134045
Value w15318(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value wait_86760 = c[0]; Value chance_86761 = c[1]; Value t222251 = c[2]; if (t222251.undef()) t222251 = Value(1.0); Value most_86762 = t222251; 
if (truthy(({ const Value t222253 = get(get(self, NM(586), SITE(140822)), NM(427), SITE(140823)); truthy(t222253) ? t222253 : Value(less(({ const Value t222252 = self; invoke(t222252, NM(1274), SITE(140824), nullptr, uint32_t(0)); }), chance_86761, 1)); }))) {
return undefined;
}
Value v_86763 = ({ const Value t222254 = listed({TX(495), TX(13554), TX(13555), TX(13556)}); ({ const Value t222255[] = {Value(function(w15319, "", 1, {self}, 2))}; invoke(t222254, NM(326), SITE(140825), t222255, uint32_t(1)); }); });
if (((!truthy(v_86763) || !truthy(lengthOf(({ const Value t222256 = self; ({ const Value t222257[] = {v_86763}; invoke(t222256, NM(3438), SITE(140826), t222257, uint32_t(1)); }); }), SITE(140827)))) || !truthy(({ const Value t222262 = ({ const Value t222258 = self; ({ const Value t222259[] = {Value(1500.0)}; invoke(t222258, NM(420), SITE(140828), t222259, uint32_t(1)); }); }); truthy(t222262) ? t222262 : ({ const Value t222260 = get(self, NM(757), SITE(140829)); ({ const Value t222261[] = {Value(function(w15320, "", 1, {v_86763}, 2))}; invoke(t222260, NM(8), SITE(140830), t222261, uint32_t(1)); }); }); })))) {
return undefined;
}
Value L2_86764 = ({ const Value t222263 = get(self, NM(757), SITE(140831)); ({ const Value t222264[] = {Value(function(w15321, "", 1, {v_86763}, 2))}; invoke(t222263, NM(4), SITE(140832), t222264, uint32_t(1)); }); });
if (!truthy(lengthOf(L2_86764, SITE(140833)))) {
(void)(L2_86764 = listed({({ const Value t222265 = self; ({ const Value t222266[] = {v_86763}; invoke(t222265, NM(42), SITE(140834), t222266, uint32_t(1)); }); })}));
}
for (Walk t222267(({ const Value t222268 = L2_86764; ({ const Value t222269[] = {Value(0.0), most_86762}; invoke(t222268, NM(187), SITE(140835), t222269, uint32_t(2)); }); })); t222267.next();) { Value r_86768 = t222267.now();
{
(void)({ const double t222271 = (2.0 + double(i32((3.0 * num(({ const Value t222270 = self; invoke(t222270, NM(1274), SITE(140836), nullptr, uint32_t(0)); })))) | i32(0.0))); set(r_86768, NM(86), Value(t222271), SITE(140837)); t222271; });
(void)({ const Value t222274 = ({ Value t222273 = get(self, NM(93), SITE(140838)); add(t222273, Value((num(wait_86760) * (0.7 + (0.8 * num(({ const Value t222272 = self; invoke(t222272, NM(1274), SITE(140839), nullptr, uint32_t(0)); }))))))); }); set(r_86768, NM(469), t222274, SITE(140840)); t222274; });
}
}
(void)({ const Value t222275 = null; put(get(self, NM(3422), SITE(140841)), v_86763, t222275); t222275; });
return undefined;
}
// live_ 134586
static Sleeper g15381(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value q2_87018 = c[0]; Value b_87019 = c[1]; 
Value all6_87020 = ({ const Value t223185 = self; ({ const Value t223186[] = {get(q2_87018, NM(107), SITE(141690))}; invoke(t223185, NM(872), SITE(141691), t223186, uint32_t(1)); }); });
if ((!truthy(lengthOf(all6_87020, SITE(141692))) || !truthy(({ const Value t223187 = self; invoke(t223187, NM(3380), SITE(141693), nullptr, uint32_t(0)); })))) {
co_return undefined;
}
(void)({ const Value t223188 = self; invoke(t223188, NM(3208), SITE(141694), nullptr, uint32_t(0)); });
Value c2_87021 = get(self, NM(3375), SITE(141695)); Value buf2_87022 = (co_await Wait{({ const Value t223189 = self; ({ const Value t223190[] = {element(all6_87020, double(i32(({ Value t223192 = ({ const Value t223191 = self; invoke(t223191, NM(1274), SITE(141696), nullptr, uint32_t(0)); }); (num(t223192) * num(lengthOf(all6_87020, SITE(141697)))); })) | i32(0.0)))}; invoke(t223189, NM(3398), SITE(141698), t223190, uint32_t(1)); }); })});
if (truthy(({ const Value t223194 = ({ const bool t223193 = !truthy(buf2_87022); t223193 ? Value(t223193) : get(b_87019, NM(1993), SITE(141699)); }); truthy(t223194) ? t223194 : Value(!equal(c2_87021, get(self, NM(3375), SITE(141700)))); }))) {
co_return undefined;
}
Value s2_87023 = ({ const Value t223195 = c2_87021; invoke(t223195, NM(3399), SITE(141701), nullptr, uint32_t(0)); }); Value g_87024 = ({ const Value t223196 = c2_87021; invoke(t223196, NM(3394), SITE(141702), nullptr, uint32_t(0)); });
(void)({ const Value t223197 = buf2_87022; set(s2_87023, NM(1626), t223197, SITE(141703)); t223197; });
(void)({ const bool t223198 = true; set(s2_87023, NM(905), Value(t223198), SITE(141704)); t223198; });
(void)({ const double t223199 = 0.0; set(get(g_87024, NM(590), SITE(141705)), NM(470), Value(t223199), SITE(141706)); t223199; });
(void)({ const Value t223200 = s2_87023; ({ const Value t223201[] = {g_87024}; invoke(t223200, NM(3386), SITE(141707), t223201, uint32_t(1)); }); });
if (truthy(get(c2_87021, NM(3404), SITE(141708)))) {
{
(void)({ const Value t223203 = ({ const Value t223202 = c2_87021; invoke(t223202, NM(3404), SITE(141709), nullptr, uint32_t(0)); }); set(b_87019, NM(707), t223203, SITE(141710)); t223203; });
(void)({ const Value t223204 = g_87024; ({ const Value t223205[] = {get(b_87019, NM(707), SITE(141711))}; invoke(t223204, NM(3386), SITE(141712), t223205, uint32_t(1)); }); });
(void)({ const Value t223206 = get(b_87019, NM(707), SITE(141713)); ({ const Value t223207[] = {get(self, NM(248), SITE(141714))}; invoke(t223206, NM(3386), SITE(141715), t223207, uint32_t(1)); }); });
}
} else {
(void)({ const Value t223208 = g_87024; ({ const Value t223209[] = {get(self, NM(248), SITE(141716))}; invoke(t223208, NM(3386), SITE(141717), t223209, uint32_t(1)); }); });
}
(void)({ const Value t223210 = s2_87023; invoke(t223210, NM(900), SITE(141718), nullptr, uint32_t(0)); });
(void)({ const Value t223211 = s2_87023; set(b_87019, NM(814), t223211, SITE(141719)); t223211; });
(void)({ const Value t223212 = g_87024; set(b_87019, NM(590), t223212, SITE(141720)); t223212; });
co_return undefined;
}
Value w15381(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g15381(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 134770
Value w15400(const Call& c) { (void)c;   const Value late_87073 = c.fn->held_()[0];  Value k2_87088 = c[0]; 
return Value(!truthy(({ const Value t223452 = late_87073; ({ const Value t223453[] = {k2_87088}; invoke(t223452, NM(241), SITE(141940), t223453, uint32_t(1)); }); })));
}
// out7 135357
Value w15459(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value g2_87357 = c[0]; 
return ({ ({ const Value t224338 = g2_87357; ({ const Value t224339[] = {get(self, NM(2012), SITE(142814))}; invoke(t224338, NM(3386), SITE(142815), t224339, uint32_t(1)); }); }); (g2_87357); });
}
// busy 135794
Value w15516(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(({ Value t224889 = ({ const Value t224888 = global(NM(997), SITE(143339)); invoke(t224888, NM(907), SITE(143340), nullptr, uint32_t(0)); }); less(t224889, get(self, NM(903), SITE(143341)), 0); }));
}
// reply 135846
Value w15534(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_87594 = c[0]; Value t225019 = c[1]; if (t225019.undef()) t225019 = Value(0.5); Value chance_87595 = t225019; 
Value l_87596 = ({ const Value t225020 = global(NM(2), SITE(143440)); ({ const Value t225021[] = {get(self, NM(141), SITE(143441))}; invoke(t225020, NM(415), SITE(143442), t225021, uint32_t(1)); }); });
if (((less(lengthOf(l_87596, SITE(143443)), Value(2.0), 0) || !truthy(get(get(self, NM(150), SITE(143444)), NM(2193), SITE(143445)))) || ({ Value t225024 = ({ const Value t225022 = self; invoke(t225022, NM(1274), SITE(143446), nullptr, uint32_t(0)); }); less(t225024, Value((num(chance_87595) * num(element(({ Value t225023 = G.CHANCE_4035; element(t225023, get(get(self, NM(150), SITE(143447)), NM(2193), SITE(143448))); }), 0.0)))), 1); }))) {
return Value(false);
}
Value who4_87597 = (equal(get(self, NM(877), SITE(143449)), TX(1475)) ? TX(1621) : TX(1475)); Value c2_87598 = ({ const Value t225025 = self; ({ const Value t225026[] = {who4_87597, g_87594}; invoke(t225025, NM(887), SITE(143450), t225026, uint32_t(2)); }); });
return (truthy(c2_87598) ? ({ const Value t225027 = self; ({ const Value t225028[] = {listed({Value(0.18), c2_87598}), Value(false), who4_87597}; invoke(t225027, NM(857), SITE(143451), t225028, uint32_t(3)); }); }) : Value(false));
}
// function 135889
Value w15548(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value who4_87635 = c.fn->held_()[0];  Value x_87639 = c[0]; 
return (equal(Value(kindOf(x_87639)), TX(1581)) ? x_87639 : ({ Value t225119; t225119 = ({ const Value t225121 = ({ const Value t225120 = element(get(self, NM(141), SITE(143521)), who4_87635); if (t225120.none()) goto L225118; element(t225120, x_87639); }); if (t225121.none()) goto L225118; element(t225121, 0.0); }); L225118: t225119; }));
}
// say5 136569
Value w15599(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value live3_87886 = c.fn->held_()[0]; const Value t_87865 = c.fn->held_()[1]; const Value tops2_87873 = c.fn->held_()[2]; const Value best2_87887 = c.fn->held_()[3]; const Value x_87864 = c.fn->held_()[4]; const Value Y02_87867 = c.fn->held_()[5];  Value n3_87916 = c[0]; Value at11_87917 = c[1]; 
Value kind3_87918 = (truthy(n3_87916) ? TX(4212) : TX(4351)); Value v_87919 = (truthy(live3_87886) ? ({ const Value t225972 = get(self, NM(726), SITE(144268)); ({ const Value t225973[] = {kind3_87918, Value(Jmax(0.0, num(({ const Value t225974 = G.U_107; ({ const Value t225975[] = {kind3_87918, ({ const Value t225976 = (less(get(t_87865, NM(2178), SITE(144271)), Value(0.0), 1) ? (truthy(n3_87916) ? get(t_87865, NM(29), SITE(144269)) : get(t_87865, NM(1741), SITE(144270))) : Value(0.0)); truthy(t225976) ? t225976 : Value(0.0); })}; invoke(t225974, NM(266), SITE(144272), t225975, uint32_t(2)); }); })))), element(tops2_87873, n3_87916), Value(0.0)}; invoke(t225972, NM(6), SITE(144273), t225973, uint32_t(4)); }); }) : ({ const Value t225977 = G.U_107; ({ const Value t225978[] = {kind3_87918, element(element(best2_87887, n3_87916), 1.0)}; invoke(t225977, NM(266), SITE(144274), t225978, uint32_t(2)); }); }));
(void)({ const Value t225979 = TX(35); set(x_87864, NM(52), t225979, SITE(144275)); t225979; });
(void)({ const Value t225980 = (truthy(n3_87916) ? TX(403) : TX(13654)); set(x_87864, NM(49), t225980, SITE(144276)); t225980; });
(void)({ const Value t225982 = ({ const Value t225981[] = {Value(14.0), Value(600.0)}; call(G.F_114, undefined, t225981, uint32_t(2)); }); set(x_87864, NM(48), t225982, SITE(144277)); t225982; });
Value s2_87920 = ({ const Value t225983 = v_87919; ({ const Value t225984[] = {Value(0.0)}; invoke(t225983, NM(145), SITE(144278), t225984, uint32_t(1)); }); }); double room7_87921 = ({ Value t225987 = get(({ const Value t225985 = x_87864; ({ const Value t225986[] = {TX(33)}; invoke(t225985, NM(50), SITE(144279), t225986, uint32_t(1)); }); }), NM(51), SITE(144280)); (num(t225987) * Jmax(3.0, num(lengthOf(s2_87920, SITE(144281))))); });
(void)({ const Value t225988 = TX(32); set(x_87864, NM(52), t225988, SITE(144282)); t225988; });
(void)({ const Value t225989 = x_87864; ({ const Value t225990[] = {s2_87920, add(at11_87917, Value(room7_87921)), add(Y02_87867, Value(15.0))}; invoke(t225989, NM(53), SITE(144283), t225990, uint32_t(3)); }); });
(void)({ const Value t225991 = TX(35); set(x_87864, NM(52), t225991, SITE(144284)); t225991; });
(void)({ const Value t225992 = get(G.C_113, NM(210), SITE(144285)); set(x_87864, NM(49), t225992, SITE(144286)); t225992; });
(void)({ const Value t225994 = ({ const Value t225993[] = {Value(11.0), Value(500.0)}; call(G.F_114, undefined, t225993, uint32_t(2)); }); set(x_87864, NM(48), t225994, SITE(144287)); t225994; });
(void)({ const Value t225995 = x_87864; ({ const Value t225996[] = {({ const Value t225997 = G.U_107; ({ const Value t225998[] = {kind3_87918}; invoke(t225997, NM(18), SITE(144288), t225998, uint32_t(1)); }); }), add(add(at11_87917, Value(room7_87921)), Value(3.0)), add(Y02_87867, Value(15.0))}; invoke(t225995, NM(53), SITE(144289), t225996, uint32_t(3)); }); });
return ({ Value t226003 = add(add(at11_87917, Value(room7_87921)), Value(6.0)); add(t226003, get(({ const Value t225999 = x_87864; ({ const Value t226000[] = {({ const Value t226001 = G.U_107; ({ const Value t226002[] = {kind3_87918}; invoke(t226001, NM(18), SITE(144290), t226002, uint32_t(1)); }); })}; invoke(t225999, NM(50), SITE(144291), t226000, uint32_t(1)); }); }), NM(51), SITE(144292))); });
}
// function 137289
Value w15645(const Call& c) { Globals& G = *now_; (void)c;   const Value L2_88251 = c.fn->held_()[0]; const double li_88298 = num(c.fn->held_()[1]); const double hz_88297 = num(c.fn->held_()[2]);  Value q2_88305 = c[0]; 
return ({ const Value t227074[] = {({ const Value t227075[] = {({ const Value t227076 = L2_88251; ({ const Value t227077[] = {q2_88305}; invoke(t227076, NM(229), SITE(145205), t227077, uint32_t(1)); }); }), q2_88305, Value((0.3 * li_88298))}; call(G.mixc_1313, undefined, t227075, uint32_t(3)); }), get(L2_88251, NM(238), SITE(145206)), Value(hz_88297)}; call(G.mixc_1313, undefined, t227074, uint32_t(3)); });
}
// out 138068
Value w15714(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t227874 = ({ Value t227872; t227872 = ({ const Value t227873 = get(self, NM(839), SITE(146107)); if (t227873.none()) goto L227871; get(t227873, NM(1661), SITE(146108)); }); L227871: t227872; }); truthy(t227874) ? t227874 : null; });
}
// q2 138242
Value f15731(Value text2_88632, Value cls_88633, Value first3_88634, bool rest5_88627, Value n3_88624) { if (missing(first3_88634)) first3_88634 = Value(true); 
return ({ const Value t228211 = global(NM(2), SITE(146523)); ({ const Value t228212[] = {listed({text2_88632, glue({cls_88633, TX(13710), ((rest5_88627 && !equal(({ Value t228214; t228214 = ({ const Value t228215 = n3_88624; if (t228215.none()) goto L228213; get(t228215, NM(107), SITE(146524)); }); L228213: t228214; }), TX(189))) ? TX(13711) : TX(26))})}), made(SHAPE(2207), {first3_88634})}; invoke(t228211, NM(400), SITE(146525), t228212, uint32_t(2)); }); });
}
// word 138278
Value w15733(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_88644 = c[0]; 
(void)({ const Value t228255 = get(t_88644, NM(1739), SITE(146561)); set(self, NM(3551), t228255, SITE(146562)); t228255; });
Value g_88645 = ({ const Value t228256 = self; ({ const Value t228257[] = {Value(function(w15734, "", 1, {}, 2))}; invoke(t228256, NM(3552), SITE(146563), t228257, uint32_t(1)); }); });
return (truthy(({ Value t228262; t228262 = ({ const Value t228263 = g_88645; if (t228263.none()) goto L228261; get(t228263, NM(431), SITE(146565)); }); L228261: t228262; })) ? g_88645 : ({ const Value t228260 = ({ const Value t228258 = self; ({ const Value t228259[] = {t_88644}; invoke(t228258, NM(3553), SITE(146564), t228259, uint32_t(1)); }); }); truthy(t228260) ? t228260 : g_88645; }));
}
// function 138551
Value w15768(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t228693 = self; invoke(t228693, NM(2869), SITE(147167), nullptr, uint32_t(0)); });
}
// carName 139632
Value w15840(const Call& c) { Globals& G = *now_; (void)c;     Value i_88975 = c[0]; 
return ({ const Value t229185 = ({ Value t229183; t229183 = ({ const Value t229184 = element(G.T3_4148, i_88975); if (t229184.none()) goto L229182; get(t229184, NM(18), SITE(147599)); }); L229182: t229183; }); truthy(t229185) ? t229185 : add(TX(13790), i_88975); });
}
// function 139969
Value w15912(const Call& c) { (void)c;     Value h4_89112 = c[0]; 
return ({ const bool t229417 = less(get(h4_89112, NM(86), SITE(147769)), Value(0.0), 1); !t229417 ? Value(t229417) : get(h4_89112, NM(18), SITE(147770)); });
}
// tellsOf 139997
Value w15929(const Call& c) { (void)c;     Value car3_89132 = c[0]; 
return ({ const Value t229468 = ({ const Value t229466 = get(car3_89132, NM(1801), SITE(147799)); ({ const Value t229467[] = {Value(function(w15930, "", 1, {car3_89132}, 2))}; invoke(t229466, NM(4), SITE(147800), t229467, uint32_t(1)); }); }); ({ const Value t229469[] = {Value(function(w15931, "", 1, {}, 2))}; invoke(t229468, NM(41), SITE(147801), t229469, uint32_t(1)); }); });
}
// title 140376
Value w15965(const Call& c) { (void)c;     Value r_89196 = c[0]; 
return glue({get(r_89196, NM(86), SITE(147909)), TX(13825)});
}
// text 140387
Value w15994(const Call& c) { (void)c;      
return TX(13848);
}
// roundPay 141893
Value w16166(const Call& c) { (void)c;     Value s2_89582 = c[0]; Value e_89583 = c[1]; 
double k_89584 = ({ Value t230926 = get(e_89583, NM(930), SITE(148937)); (num(t230926) - num(get(e_89583, NM(40), SITE(148938)))); });
return (truthy(({ const Value t230930 = ({ Value t230928; t230928 = ({ const Value t230929 = get(e_89583, NM(1882), SITE(148942)); if (t230929.none()) goto L230927; lengthOf(t230929, SITE(148943)); }); L230927: t230928; }); !truthy(t230930) ? t230930 : Value((k_89584 > 0.0)); })) ? glue({TX(14079), f16167(element(get(e_89583, NM(1882), SITE(148939)), (k_89584 - 1.0)), s2_89582, e_89583), TX(14080), f16167(element(get(e_89583, NM(1882), SITE(148940)), k_89584), s2_89582, e_89583), TX(2621), (truthy(get(e_89583, NM(1808), SITE(148941))) ? TX(14081) : TX(26))}) : TX(26));
}
// function 143347
Value w16396(const Call& c) { (void)c;     Value c2_90054 = c[0]; 
return ({ const Value t232687 = c2_90054; ({ const Value t232688[] = {TX(1212), Value(function(w16397, "", 1, {c2_90054}, 2))}; invoke(t232687, NM(2073), SITE(150974), t232688, uint32_t(2)); }); });
}
// function 143352
Value w16401(const Call& c) { (void)c;   const Value c2_90058 = c.fn->held_()[0];  Value p_90059 = c[0]; 
return ({ Value t232700 = get(c2_90058, NM(81), SITE(150982)); f4605(p_90059, Value(1.3), Value(0.95), t232700, get(c2_90058, NM(93), SITE(150983)), TX(2669)); });
}
// still 143469
Value w16440(const Call& c) { Globals& G = *now_; (void)c;      
return G.still6_6033;
}
// function 145055
Value w16657(const Call& c) { Globals& G = *now_; (void)c;   const Value t_90706 = c.fn->held_()[0]; const Value x_90704 = c.fn->held_()[1]; const Value a2_90705 = c.fn->held_()[2];  Value p_90707 = c[0]; 
double y_90708 = (1.42 + (0.24 * std::sin((num(t_90706) * 7.0))));
(void)({ const Value t234254[] = {p_90707, listed({x_90704, Value((G.BEAM2_4435 - 0.24))}), listed({a2_90705, Value(y_90708)})}; call(G.chain_3735, undefined, t234254, uint32_t(3)); });
(void)({ const Value t234255[] = {p_90707, listed({a2_90705, Value(y_90708)}), listed({add(a2_90705, Value(0.02)), Value((0.62 + (0.05 * std::sin((num(t_90706) * 7.0)))))})}; call(G.chain_3735, undefined, t234255, uint32_t(3)); });
return undefined;
}
// function 145721
Value w16773(const Call& c) { (void)c;   const double S03_90860 = num(c.fn->held_()[0]); const Value u_90862 = c.fn->held_()[1]; const Value c2_90855 = c.fn->held_()[2];  Value p_90863 = c[0]; 
{ double r_90864 = 0.0;
for (; (r_90864 < 6.0); (r_90864 = (r_90864 + 1.0))) {
{ double n3_90865 = 0.0;
for (; (n3_90865 < 15.0); (n3_90865 = (n3_90865 + 1.0))) {
{
double a2_90866 = ({ double t234739 = ((S03_90860 + 0.45) + (r_90864 * 0.42)); (t234739 + (n3_90865 * 0.17)); }); double q2_90867 = (Jmod(({ double t234740 = (n3_90865 * 37.0); (t234740 + (r_90864 * 61.0)); }), 100.0) / 100.0);
if (((a2_90866 > (S03_90860 + 3.0)) || less(Value(q2_90867), u_90862, 1))) {
continue;
}
double y_90868 = ((0.95 + (r_90864 * 0.2)) + 0.2); double j_90869 = (0.05 * std::fabs(std::sin(((num(get(c2_90855, NM(93), SITE(152663))) * (6.0 + (q2_90867 * 4.0))) + (q2_90867 * 9.0)))));
(void)({ const Value t234741 = p_90863; ({ const Value t234742[] = {listed({listed({Value((a2_90866 - 0.03)), Value(((y_90868 - 0.06) + j_90869))}), listed({Value((a2_90866 - 0.05)), Value(((y_90868 + 0.05) + j_90869))})}), ({ Value t234743 = listed({TX(3853), TX(3854), TX(3543)}); element(t234743, Jmod(n3_90865, 3.0)); }), Value(0.02)}; invoke(t234741, NM(156), SITE(152664), t234742, uint32_t(3)); }); });
(void)({ const Value t234744 = p_90863; ({ const Value t234745[] = {listed({listed({Value((a2_90866 + 0.03)), Value(((y_90868 - 0.06) + j_90869))}), listed({Value((a2_90866 + 0.055)), Value(((y_90868 + 0.05) + j_90869))})}), ({ Value t234746 = listed({TX(3853), TX(3854), TX(3543)}); element(t234746, Jmod(n3_90865, 3.0)); }), Value(0.02)}; invoke(t234744, NM(156), SITE(152665), t234745, uint32_t(3)); }); });
(void)({ const Value t234747 = p_90863; ({ const Value t234748[] = {Value(a2_90866), Value(((y_90868 - 0.01) + j_90869)), Value(0.034), ({ Value t234749 = listed({TX(3853), TX(3854), TX(3543)}); element(t234749, Jmod(n3_90865, 3.0)); }), Value(0.0)}; invoke(t234747, NM(80), SITE(152666), t234748, uint32_t(5)); }); });
}
} }
} }
return undefined;
}
// pinion 146012
Value w16821(const Call& c) { (void)c;     Value p_90991 = c[0]; 
(void)({ const Value t235142 = p_90991; ({ const Value t235143[] = {Value(0.0), Value(0.0), Value(0.34), Value(0.02), TX(3740)}; invoke(t235142, NM(97), SITE(152943), t235143, uint32_t(5)); }); });
(void)({ const Value t235144 = p_90991; ({ const Value t235145[] = {Value(0.03), Value(0.055), Value(0.13), Value(0.036), TX(14827)}; invoke(t235144, NM(97), SITE(152944), t235145, uint32_t(5)); }); });
(void)({ const Value t235146 = p_90991; ({ const Value t235147[] = {listed({listed({Value(0.13), Value(0.022)}), listed({Value(0.2), Value(0.035)}), listed({Value(0.2), Value(0.112)}), listed({Value(0.13), Value(0.125)})}), TX(14823)}; invoke(t235146, NM(571), SITE(152945), t235147, uint32_t(2)); }); });
for (Walk t235148(listed({listed({Value(0.03), Value(1.0)}), listed({Value(0.05), Value(1.0)}), listed({Value(0.112), Value(0.0)})})); t235148.next();) { const Value t235149 = listOf(t235148.now()); Value a2_90992 = element(t235149, 0.0); Value b_90993 = element(t235149, 1.0);
(void)({ const Value t235150 = p_90991; ({ const Value t235151[] = {(truthy(b_90993) ? listed({listed({Value(0.132), add(a2_90992, Value(0.004))}), listed({Value(0.2), add(a2_90992, Value(0.01))}), listed({Value(0.2), add(a2_90992, Value(0.02))}), listed({Value(0.132), add(a2_90992, Value(0.016))})}) : listed({listed({Value(0.15), Value((num(a2_90992) - 0.006))}), listed({Value(0.19), Value((num(a2_90992) - 0.008))}), listed({Value(0.16), add(a2_90992, Value(0.004))})})), (truthy(b_90993) ? TX(2428) : TX(3690)), Value(1.0), Value(0.003)}; invoke(t235150, NM(571), SITE(152946), t235151, uint32_t(4)); }); });
}
(void)({ const Value t235152 = p_90991; ({ const Value t235153[] = {listed({listed({Value(0.06), Value(0.02)}), listed({Value(0.06), Value(0.055)})}), TX(3941), Value(0.008)}; invoke(t235152, NM(156), SITE(152947), t235153, uint32_t(3)); }); });
(void)({ const Value t235154 = p_90991; ({ const Value t235155[] = {Value(0.215), Value(0.025), Value(0.115), Value(0.07), TX(3939), Value(1.0), Value(0.004)}; invoke(t235154, NM(97), SITE(152948), t235155, uint32_t(7)); }); });
(void)({ const Value t235156 = p_90991; ({ const Value t235157[] = {TX(14828), Value(0.272), Value(0.063), Value(0.022), TX(4022)}; invoke(t235156, NM(93), SITE(152949), t235157, uint32_t(5)); }); });
(void)({ const Value t235158 = p_90991; ({ const Value t235159[] = {TX(14829), Value(0.272), Value(0.036), Value(0.022), TX(4022)}; invoke(t235158, NM(93), SITE(152950), t235159, uint32_t(5)); }); });
return undefined;
}
// function 146497
Value w16866(const Call& c) { (void)c;   const Value c2_91096 = c.fn->held_()[0];  Value p2_91100 = c[0]; 
return ({ const Value t235438 = p2_91100; ({ const Value t235439[] = {Value(0.0), Value(0.0), Value(0.04), Value(0.018), (equal(get(get(c2_91096, NM(81), SITE(153164)), NM(1309), SITE(153165)), TX(3773)) ? TX(14870) : TX(14766)), Value(0.0)}; invoke(t235438, NM(586), SITE(153166), t235439, uint32_t(6)); }); });
}
// state 147191
Value w16983(const Call& c) { (void)c;      
return made(SHAPE(1983), {Value(0.0)});
}
// function 147203
Value w16985(const Call& c) { (void)c;     Value p2_91417 = c[0]; 
(void)({ const Value t236394 = p2_91417; ({ const Value t236395[] = {Value(0.0), Value(0.0), Value(0.7), listed({Value(230.0), Value(236.0), Value(250.0)}), Value(0.3)}; invoke(t236394, NM(280), SITE(153793), t236395, uint32_t(5)); }); });
(void)({ const Value t236396 = p2_91417; ({ const Value t236397[] = {Value(0.0), Value(0.0), Value(0.15), TX(3811), Value(0.0)}; invoke(t236396, NM(80), SITE(153794), t236397, uint32_t(5)); }); });
return undefined;
}
// function 147234
Value w16988(const Call& c) { (void)c;     Value c2_91426 = c[0]; 
{ double n3_91427 = 0.0;
for (; (n3_91427 < 4.0); (n3_91427 = (n3_91427 + 1.0))) {
{
double a2_91428 = (num(({ Value t236423 = get(get(c2_91426, NM(601), SITE(153804)), NM(37), SITE(153805)); add(t236423, Value(({ double t236422 = ({ double t236420 = (num(get(c2_91426, NM(93), SITE(153806))) * 0.12); (t236420 + (n3_91427 * 2.3)); }); Jmod(t236422, (({ Value t236421 = get(get(c2_91426, NM(601), SITE(153807)), NM(264), SITE(153808)); (num(t236421) - num(get(get(c2_91426, NM(601), SITE(153809)), NM(37), SITE(153810)))); }) + 2.0)); }))); })) - 1.0);
(void)({ const Value t236424 = get(c2_91426, NM(571), SITE(153811)); ({ const Value t236425[] = {({ const Value t236426 = c2_91426; ({ const Value t236427[] = {Value(a2_91428)}; invoke(t236426, NM(76), SITE(153812), t236427, uint32_t(1)); }); }), Value(({ Value t236428 = get(get(c2_91426, NM(2067), SITE(153813)), NM(33), SITE(153814)); (num(t236428) - (0.25 * num(get(get(c2_91426, NM(2067), SITE(153815)), NM(107), SITE(153816))))); })), Value(function(w16989, "", 1, {}, 2))}; invoke(t236424, NM(6), SITE(153817), t236425, uint32_t(3)); }); });
}
} }
return undefined;
}
// dead 147442
Value w17041(const Call& c) { Globals& G = *now_; (void)c;     Value d_91556 = c[0]; Value G14_91557 = c[1]; Value t236706 = c[2]; if (t236706.undef()) t236706 = Value(0.0); Value t_91558 = t236706; Value run9_91559 = c[3]; 
return made(SHAPE(2376), {({ const Value t236707[] = {d_91556, G14_91557}; call(G.wrecked_4599, undefined, t236707, uint32_t(2)); }), (equal(get(d_91556, NM(107), SITE(153965)), TX(4106)) ? listed({({ const Value t236708[] = {d_91556, G14_91557, Value(G.UP_4588), Value(0.0), Value(0.0), made(SHAPE(813), {Value(1.0)})}; call(G.ghost_4589, undefined, t236708, uint32_t(6)); }), Value(function(w17042, "", 1, {G14_91557, t_91558, run9_91559}, 2))}) : listed({({ const Value t236709[] = {d_91556, G14_91557, (equal(get(d_91556, NM(107), SITE(153964)), TX(4092)) ? get(({ const Value t236710[] = {d_91556}; call(G.low7_4586, undefined, t236710, uint32_t(1)); }), NM(143), SITE(153963)) : Value(G.CHIN_4585)), Value(0.0), Value(0.0), made(SHAPE(820), {Value(0.25)})}; call(G.ghost_4589, undefined, t236709, uint32_t(6)); })}))});
}
// function 148953
Value w17143(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91834 = c[0]; 
const Value t237196 = c2_91834; needObject(t237196); Value P14_91835 = get(t237196, NM(601), SITE(154320)); Value G14_91836 = get(t237196, NM(398), SITE(154321)); double d_91837 = (truthy(get(G14_91836, NM(525), SITE(154322))) ? (-1.0) : 1.0); double x_91838 = (truthy(get(G14_91836, NM(525), SITE(154327))) ? ({ double t237197 = (num(get(G14_91836, NM(1805), SITE(154323))) - 0.55); Jmax(t237197, num(get(P14_91835, NM(420), SITE(154324)))); }) : ({ double t237198 = (num(get(G14_91836, NM(507), SITE(154325))) - 0.15); Jmin(t237198, num(add(get(G14_91836, NM(1805), SITE(154326)), Value(0.62)))); })); Value w_91839 = ({ const Value t237199[] = {TX(2705), get(P14_91835, NM(420), SITE(154328))}; construct(G.Way2_4405, t237199, uint32_t(2)); });
(void)({ const Value t237202 = ({ const Value t237200 = w_91839; ({ const Value t237201[] = {Value(x_91838)}; invoke(t237200, NM(886), SITE(154329), t237201, uint32_t(1)); }); }); ({ const Value t237203[] = {Value((-d_91837))}; invoke(t237202, NM(613), SITE(154330), t237203, uint32_t(1)); }); });
Value t0_91840 = get(w_91839, NM(93), SITE(154331));
(void)({ const Value t237212 = ({ const Value t237210 = ({ const Value t237208 = ({ const Value t237206 = ({ const Value t237204 = w_91839; ({ const Value t237205[] = {TX(1091), Value(2.6), made(SHAPE(793), {made(SHAPE(889), {Value(0.62)})})}; invoke(t237204, NM(890), SITE(154332), t237205, uint32_t(3)); }); }); ({ const Value t237207[] = {TX(907), Value(1.8), made(SHAPE(793), {made(SHAPE(889), {Value(0.1)})})}; invoke(t237206, NM(890), SITE(154333), t237207, uint32_t(3)); }); }); ({ const Value t237209[] = {TX(969), Value(1.8)}; invoke(t237208, NM(890), SITE(154334), t237209, uint32_t(2)); }); }); ({ const Value t237211[] = {get(P14_91835, NM(420), SITE(154335))}; invoke(t237210, NM(886), SITE(154336), t237211, uint32_t(1)); }); }); invoke(t237212, NM(82), SITE(154337), nullptr, uint32_t(0)); });
return made(SHAPE(2340), {get(w_91839, NM(93), SITE(154338)), listed({listed({add(t0_91840, Value(2.9)), TX(2705), TX(15035)})}), listed({listed({add(t0_91840, Value(2.7)), TX(3647), Value(0.0), Value(0.6)})}), Value(function(w17144, "at", 1, {w_91839, t0_91840}, 2))});
}
// function 149185
Value w17217(const Call& c) { (void)c;     Value c2_92039 = c[0]; 
return Value(!looseEqual(get(c2_92039, NM(431), SITE(154737)), null));
}
// due2 149756
Value w17292(const Call& c) { (void)c;      
return Value(0.0);
}
// function 150490
Value w17397(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const double w_92559 = num(c.fn->held_()[0]);  Value p3_92562 = c[0]; 
(void)({ const Value t239627 = p3_92562; ({ const Value t239628[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.05), Value(0.0)}), listed({Value(0.05), Value(std::fabs(w_92559))}), listed({Value(0.02), Value((std::fabs(w_92559) + 0.02))}), listed({Value(0.0), Value((std::fabs(w_92559) - 0.04))})}), ({ const Value t239632 = ({ Value t239630; t239630 = ({ const Value t239631 = get(get(get(self, NM(898), SITE(156617)), NM(1153), SITE(156618)), NM(351), SITE(156619)); if (t239631.none()) goto L239629; get(t239631, NM(1852), SITE(156620)); }); L239629: t239630; }); truthy(t239632) ? t239632 : TX(3721); })}; invoke(t239627, NM(571), SITE(156621), t239628, uint32_t(2)); }); });
return undefined;
}
// function 150612
Value w17429(const Call& c) { (void)c;   const Value id_92625 = c.fn->held_()[0];  Value q2_92632 = c[0]; 
return Value(({ Value t239865 = get(q2_92632, NM(1), SITE(156830)); equal(t239865, ({ const Value t239864[] = {id_92625}; call(global(NM(1075), SITE(156831)), undefined, t239864, uint32_t(1)); })); }));
}
// engine 151407
Value w17563(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value q2_92945 = c.fn->held_()[0];  Value on13_92946 = c[0]; 
(void)({ const Value t240641 = ({ const Value t240640 = get(self, NM(1997), SITE(157489)); truthy(t240640) ? t240640 : on13_92946; }); set(self, NM(1997), t240641, SITE(157490)); t240641; });
(void)({ Value t240643; t240643 = ({ const Value t240644 = get(self, NM(3283), SITE(157491)); const Value t240645 = get(t240644, NM(1859), SITE(157492)); if (t240645.none()) goto L240642; ({ const Value t240646[] = {(truthy(on13_92946) ? ({ const Value t240652 = ({ const Value t240651 = ({ Value t240648; t240648 = ({ const Value t240649 = q2_92945; const Value t240650 = get(t240649, NM(2152), SITE(157493)); if (t240650.none()) goto L240647; call(t240650, t240649, nullptr, uint32_t(0)); }); L240647: t240648; }); truthy(t240651) ? t240651 : get(get(self, NM(154), SITE(157494)), NM(2152), SITE(157495)); }); truthy(t240652) ? t240652 : null; }) : null)}; call(t240645, t240644, t240646, uint32_t(1)); }); }); L240642: t240643; });
return undefined;
}
// box 151558
Value w17590(const Call& c) { (void)c;     Value v_93047 = c[0]; 
return listed({Value((((-num(v_93047)) / 2.0) - 0.4)), Value(((num(v_93047) / 2.0) + 0.4))});
}
// long2 153991
Value w17898(const Call& c) { Globals& G = *now_; (void)c;     Value q2_94398 = c[0]; 
return lengthOf(({ Value t244328 = G.ART_1119; element(t244328, get(q2_94398, NM(78), SITE(160149))); }), SITE(160150));
}
// function 154138
Value w17925(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_94539 = c.fn->held_()[0];  Value p2_94551 = c[0]; 
return ({ const Value t244637 = p2_94551; ({ const Value t244638[] = {get(q2_94539, NM(78), SITE(160271)), Value(((-num(({ const Value t244639[] = {q2_94539}; call(G.mid5_4899, undefined, t244639, uint32_t(1)); }))) * 1.05)), Value((-0.04)), Value(1.06), made(SHAPE(739), {Value(0.0), Value(1.0)})}; invoke(t244637, NM(898), SITE(160272), t244638, uint32_t(5)); }); });
}
// pjob 154522
Value w17984(const Call& c) { (void)c;     Value q2_94706 = c[0]; 
return made(SHAPE(2511), {Value(1.5), Value(0.0), Value(5.6), listed({Value(236.0), Value(222.0), Value(196.0)}), listed({listed({Value(0.4), Value(1.75), Value(0.3), Value(0.0)}), listed({Value(1.0), Value(0.98), Value(0.2), Value(0.0)}), listed({Value(1.15), Value(0.98), Value(0.2), Value(0.0)}), listed({Value(2.1), Value(0.9), Value(0.22), Value(0.0)}), listed({Value(2.6), Value(0.92), Value(0.24), Value(0.0)}), listed({Value(2.75), Value(0.9), Value(0.215), Value(0.0)}), listed({Value(2.95), Value(0.92), Value(0.24), Value(0.0)}), listed({Value(3.1), Value(0.9), Value(0.215), Value(0.0)}), listed({Value(4.2), Value(1.8), Value(0.3), Value(0.0)})}), TX(15727), listed({listed({Value(1.2), TX(674), Value(1.0), Value(0.6)}), listed({Value(2.75), TX(4120), Value((-5.0)), Value(0.6)}), listed({Value(3.1), TX(4120), Value((-5.0)), Value(0.6)})}), Value(function(w17985, "back", 1, {}, 2)), Value(function(w17988, "live", 2, {q2_94706}, 2))});
}
// back 154652
Value w18001(const Call& c) { Globals& G = *now_; (void)c;     Value p_94753 = c[0]; Value w_94754 = c[1]; Value h4_94755 = c[2]; 
return ({ const Value t245183[] = {p_94753, w_94754, h4_94755, made(SHAPE(2509), {Value(12.0), listed({listed({Value(7.0), Value(3.1)})}), listed({Value(0.9)})})}; call(G.fore_4910, undefined, t245183, uint32_t(4)); });
}
// live 154851
Value w18036(const Call& c) { Globals& G = *now_; (void)c;     Value p_94838 = c[0]; Value t_94839 = c[1]; 
bool kick_94840 = less(t_94839, Value(6.0), 0); double u_94841 = num(({ const Value t245432 = global(NM(39), SITE(160584)); ({ Arr* t245433 = array(2); t245433->push(Value(0.0)); spread(t245433, ({ const Value t245434 = listed({Value(1.3), Value(3.0), Value(4.7)}); ({ const Value t245435[] = {Value(function(w18037, "", 1, {t_94839}, 2))}; invoke(t245434, NM(41), SITE(160585), t245435, uint32_t(1)); }); })); const Value t245433r = invoke(t245432, NM(252), SITE(160586), t245433->a, uint32_t(t245433->n)); keep(t245433); t245433r; }); }));
(void)({ const Value t245436 = p_94838; ({ const Value t245437[] = {Value(3.5), Value(0.8), Value(0.5)}; invoke(t245436, NM(281), SITE(160587), t245437, uint32_t(3)); }); });
(void)({ const Value t245438 = p_94838; ({ const Value t245439[] = {Value(3.5), Value(0.0), Value(function(w18038, "", 1, {}, 2))}; invoke(t245438, NM(404), SITE(160588), t245439, uint32_t(3)); }); });
(void)({ const Value t245440 = p_94838; ({ const Value t245441[] = {Value(0.0), Value(((-0.02) * u_94841)), Value(function(w18039, "", 1, {}, 2))}; invoke(t245440, NM(404), SITE(160589), t245441, uint32_t(3)); }); });
if ((less(t_94839, Value(4.7), 1) && less(t_94839, Value(6.4), 0))) {
(void)({ const Value t245442[] = {p_94838, t_94839, Value(2.65), Value(0.75), Value(3.0), Value(0.5), Value(0.07), listed({Value(190.0), Value(192.0), Value(192.0)}), Value((0.4 * (1.0 - num(({ const Value t245443[] = {t_94839, Value(5.6), Value(6.4)}; call(G.st3_4843, undefined, t245443, uint32_t(3)); }))))), Value((-0.35)), Value(0.3)}; call(G.smoke5_4903, undefined, t245442, uint32_t(11)); });
}
(void)({ const Value t245444 = p_94838; ({ const Value t245445[] = {Value(1.5), Value(0.0), Value(function(w18040, "", 1, {}, 2))}; invoke(t245444, NM(404), SITE(160590), t245445, uint32_t(3)); }); });
(void)({ const Value t245446 = p_94838; ({ const Value t245447[] = {Value(0.62), Value(0.0), Value(function(w18041, "", 1, {}, 2))}; invoke(t245446, NM(404), SITE(160591), t245447, uint32_t(3)); }); });
if (kick_94840) {
(void)({ const Value t245448[] = {p_94838, Value(2.72), TX(15781), made(SHAPE(2519), {t_94839, made(SHAPE(2520), {listed({Value(0.42), Value((-0.26))}), listed({Value(0.4), Value((-0.28))}), Value((0.16 + (0.1 * u_94841))), Value((0.92 - (0.12 * u_94841))), Value((0.03 * (1.0 - u_94841))), listed({listed({Value(0.3), Value(((0.42 * (1.0 - u_94841)) + 0.06))}), listed({Value((-0.05)), Value(0.0)})}), Value((0.15 + (0.1 * u_94841)))})})}; call(G.man2_4896, undefined, t245448, uint32_t(4)); });
} else {
(void)({ const Value t245449[] = {p_94838, Value(2.2), TX(15781), made(SHAPE(2519), {t_94839, made(SHAPE(1240), {Value(0.47), Value(0.24), listed({Value(0.2), Value(0.06)}), listed({Value(0.18), Value(0.04)}), listed({listed({Value(0.42), Value(0.0)}), listed({Value(0.34), Value(0.0)})}), Value(0.34)})})}; call(G.man2_4896, undefined, t245449, uint32_t(4)); });
}
if (!kick_94840) {
(void)({ const Value t245450 = p_94838; ({ const Value t245451[] = {Value(2.0), Value(0.0), Value(function(w18042, "", 1, {}, 2))}; invoke(t245450, NM(404), SITE(160592), t245451, uint32_t(3)); }); });
}
return undefined;
}
// function 154852
Value w18037(const Call& c) { (void)c;   const Value t_94839 = c.fn->held_()[0];  Value a2_94842 = c[0]; 
return Value(((less(t_94839, Value((num(a2_94842) - 0.25)), 1) && less(t_94839, add(a2_94842, Value(0.5)), 0)) ? (1.0 - ({ double t245452 = std::fabs((num(t_94839) - num(a2_94842))); (t245452 * (less(t_94839, a2_94842, 0) ? 4.0 : 2.0)); })) : 0.0));
}
// live 154900
Value w18047(const Call& c) { Globals& G = *now_; (void)c;     Value p_94857 = c[0]; Value t_94858 = c[1]; 
(void)({ const Value t245501 = p_94857; ({ const Value t245502[] = {Value(4.35), Value(0.0), Value(function(w18048, "", 1, {}, 2))}; invoke(t245501, NM(404), SITE(160613), t245502, uint32_t(3)); }); });
(void)({ const Value t245503[] = {p_94857, Value(1.3), TX(3060), made(SHAPE(2522), {TX(15791), Value(1.0), TX(3778), t_94858, made(SHAPE(1244), {listed({Value(0.36), Value(0.0)}), listed({Value(0.3), Value((-0.1))}), Value(0.1), Value(0.1)})})}; call(G.man2_4896, undefined, t245503, uint32_t(4)); });
(void)({ const Value t245504 = p_94857; ({ const Value t245505[] = {Value(2.0), Value(0.0), Value(function(w18050, "", 1, {}, 2))}; invoke(t245504, NM(404), SITE(160614), t245505, uint32_t(3)); }); });
Value w_94859 = ({ const Value t245506[] = {t_94858, Value(4.2), Value(4.6)}; call(G.st3_4843, undefined, t245506, uint32_t(3)); });
(void)({ const Value t245507[] = {p_94857, Value(3.35), TX(15792), ({ Obj* t245508 = object(2); t245508->put(NM(93), t_94858); copyInto(t245508, (less(t_94858, Value(4.2), 0) ? made(SHAPE(793), {made(SHAPE(1233), {listed({Value(0.36), Value((0.12 + (0.02 * num(({ const Value t245509[] = {Value((num(t_94858) * 2.0))}; call(G.sin9_4891, undefined, t245509, uint32_t(1)); })))))}), listed({Value(0.34), Value((-0.06))}), Value((-0.03))})}) : (less(t_94858, Value(7.0), 0) ? made(SHAPE(793), {made(SHAPE(1233), {listed({({ const Value t245510[] = {Value(0.36), Value(0.05), w_94859}; call(G.mix37_4888, undefined, t245510, uint32_t(3)); }), ({ const Value t245511[] = {Value(0.12), Value(0.22), w_94859}; call(G.mix37_4888, undefined, t245511, uint32_t(3)); })}), listed({({ const Value t245512[] = {Value(0.34), Value((-0.04)), w_94859}; call(G.mix37_4888, undefined, t245512, uint32_t(3)); }), ({ const Value t245513[] = {Value((-0.06)), Value(0.22), w_94859}; call(G.mix37_4888, undefined, t245513, uint32_t(3)); })}), Value((0.06 + ({ double t245515 = (0.12 * num(({ const Value t245514[] = {Value((num(t_94858) * 5.0))}; call(G.sin9_4891, undefined, t245514, uint32_t(1)); }))); (t245515 * (less(t_94858, Value(6.8), 0) ? 1.0 : 0.0)); })))})}) : made(SHAPE(793), {made(SHAPE(73), {listed({({ const Value t245516[] = {Value(0.05), Value(0.42), ({ const Value t245517[] = {t_94858, Value(7.0), Value(7.5)}; call(G.st3_4843, undefined, t245517, uint32_t(3)); })}; call(G.mix37_4888, undefined, t245516, uint32_t(3)); }), ({ const Value t245518[] = {Value(0.22), Value((-0.05)), ({ const Value t245519[] = {t_94858, Value(7.0), Value(7.5)}; call(G.st3_4843, undefined, t245519, uint32_t(3)); })}; call(G.mix37_4888, undefined, t245518, uint32_t(3)); })}), listed({Value(0.1), Value((-0.42))})})})))); Value{t245508}; })}; call(G.man2_4896, undefined, t245507, uint32_t(4)); });
(void)({ const Value t245520 = p_94857; ({ const Value t245521[] = {Value(8.3), Value(0.0), Value(function(w18051, "", 1, {t_94858}, 2))}; invoke(t245520, NM(404), SITE(160615), t245521, uint32_t(3)); }); });
(void)({ const Value t245522[] = {p_94857, Value(9.35), TX(702), made(SHAPE(2503), {t_94858, Value((-1.0)), (less(t_94858, Value(3.6), 0) ? TX(743) : TX(773))})}; call(G.man2_4896, undefined, t245522, uint32_t(4)); });
for (Walk t245523(listed({listed({Value(2.4), Value(1.0)}), listed({Value(5.2), Value(0.55)})})); t245523.next();) { const Value t245524 = listOf(t245523.now()); Value a2_94867 = element(t245524, 0.0); Value k_94868 = element(t245524, 1.0);
{
double u_94869 = ((num(t_94858) - num(a2_94867)) / 2.8);
if (((u_94869 > 0.0) && (u_94869 < 1.0))) {
(void)({ const Value t245525[] = {p_94857, Value(7.8), Value(0.24), Value(function(w18052, "", 2, {Value(u_94869), k_94868}, 2))}; call(G.px2_4769, undefined, t245525, uint32_t(4)); });
}
}
}
return undefined;
}
// cousin 154997
Value w18063(const Call& c) { (void)c;     Value q2_94906 = c[0]; 
return made(SHAPE(2501), {Value(5.4), Value((-0.38)), Value(8.8), listed({Value(186.0), Value(166.0), Value(146.0)}), listed({listed({Value(2.7), Value(1.5), Value(2.6), Value(1.3), listed({Value(255.0), Value(220.0), Value(164.0)}), Value(0.7)})}), listed({listed({Value(0.5), TX(4115), Value((-6.0)), Value(0.4)}), listed({Value(2.2), TX(4234), Value((-5.0)), Value(0.6), Value(0.0), Value(4.4)}), listed({Value(5.2), TX(4234), Value((-5.0)), Value(0.5), Value(0.0), Value(6.6)}), listed({Value(6.8), TX(4120), Value((-5.0)), Value(0.5)})}), Value(function(w18064, "back", 3, {}, 2)), Value(function(w18067, "live", 2, {}, 2))});
}
// function 155865
Value w18248(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_95292 = c.fn->held_()[0];  Value c2_95297 = c[0]; 
return glue({TX(16013), get(c2_95297, NM(1921), SITE(161988)), TX(4448), ((std::fabs((num(get(c2_95297, NM(1921), SITE(161989))) - num(q2_95292))) < 0.005) ? TX(2241) : TX(26)), TX(4409), ({ const Value t247116[] = {element(({ const Value t247117 = get(c2_95297, NM(1844), SITE(161990)); ({ const Value t247118[] = {TX(25)}; invoke(t247117, NM(45), SITE(161991), t247118, uint32_t(1)); }); }), 0.0)}; call(G.h3_4931, undefined, t247116, uint32_t(1)); }), TX(13347), ({ const Value t247119 = get(c2_95297, NM(1921), SITE(161992)); ({ const Value t247120[] = {Value(2.0)}; invoke(t247119, NM(145), SITE(161993), t247120, uint32_t(1)); }); }), TX(16014)});
}
// function 155966
Value w18296(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value out7_95400 = c.fn->held_()[0]; const Value main_95401 = c.fn->held_()[1]; const Value v_95398 = c.fn->held_()[2];  Value g_95406 = c[0]; Value k_95407 = c[1]; 
if (!looseEqual(get(g_95406, NM(3630), SITE(162318)), null)) {
{
(void)({ const Value t247414 = out7_95400; ({ const Value t247415[] = {glue({(truthy(get(g_95406, NM(1829), SITE(162320))) ? glue({TX(16126), ({ const Value t247416[] = {get(g_95406, NM(1829), SITE(162319))}; call(G.h3_4931, undefined, t247416, uint32_t(1)); }), TX(4392)}) : TX(26)), TX(16127), ({ const Value t247419 = ({ const Value t247417 = get(g_95406, NM(1843), SITE(162321)); ({ const Value t247418[] = {Value(function(w18297, "", 1, {g_95406, self}, 2))}; invoke(t247417, NM(41), SITE(162322), t247418, uint32_t(1)); }); }); ({ const Value t247420[] = {TX(26)}; invoke(t247419, NM(42), SITE(162323), t247420, uint32_t(1)); }); }), TX(4392)})}; invoke(t247414, NM(5), SITE(162324), t247415, uint32_t(1)); }); });
return undefined;
}
}
Value l_95408 = ({ const Value t247421 = get(g_95406, NM(1843), SITE(162325)); ({ const Value t247422[] = {Value(function(w18298, "", 1, {main_95401}, 2))}; invoke(t247421, NM(4), SITE(162326), t247422, uint32_t(1)); }); });
if (equal(get(g_95406, NM(9), SITE(162327)), TX(2311))) {
{
Value c2_95412 = element(l_95408, 0.0);
(void)({ const Value t247423 = out7_95400; ({ const Value t247424[] = {glue({TX(16128), Value((num(({ const Value t247425 = get(self, NM(83), SITE(162328)); ({ const Value t247426[] = {c2_95412}; invoke(t247425, NM(5), SITE(162329), t247426, uint32_t(1)); }); })) - 1.0)), TX(15961), ({ const Value t247427[] = {get(g_95406, NM(1829), SITE(162330))}; call(G.h3_4931, undefined, t247427, uint32_t(1)); }), TX(14538), ({ const Value t247428[] = {g_95406}; call(G.pic_4924, undefined, t247428, uint32_t(1)); }), TX(15395), ({ const Value t247429[] = {get(g_95406, NM(60), SITE(162331))}; call(G.h3_4931, undefined, t247429, uint32_t(1)); }), TX(4413), (truthy(get(g_95406, NM(808), SITE(162333))) ? ({ const Value t247430[] = {get(g_95406, NM(808), SITE(162332))}; call(G.bars4_4937, undefined, t247430, uint32_t(1)); }) : TX(26)), TX(4396)})}; invoke(t247423, NM(5), SITE(162334), t247424, uint32_t(1)); }); });
return undefined;
}
}
if (equal(get(g_95406, NM(9), SITE(162335)), TX(4339))) {
{
(void)({ const Value t247431 = out7_95400; ({ const Value t247432[] = {glue({TX(16129), ({ const Value t247433[] = {get(g_95406, NM(1829), SITE(162336))}; call(G.h3_4931, undefined, t247433, uint32_t(1)); }), TX(16130), ({ const Value t247434[] = {get(g_95406, NM(898), SITE(162337))}; call(G.h3_4931, undefined, t247434, uint32_t(1)); }), TX(16131), ({ const Value t247435[] = {g_95406}; call(G.pic_4924, undefined, t247435, uint32_t(1)); }), TX(16132), ({ const Value t247436[] = {get(g_95406, NM(60), SITE(162338))}; call(G.h3_4931, undefined, t247436, uint32_t(1)); }), TX(16028)})}; invoke(t247431, NM(5), SITE(162339), t247432, uint32_t(1)); }); });
return undefined;
}
}
if (truthy(get(g_95406, NM(1738), SITE(162340)))) {
{
Value x_95413 = ({ const Value t247437 = self; ({ const Value t247438[] = {({ Value t247441 = ({ Value t247440 = get(v_95398, NM(1845), SITE(162341)); add(t247440, ({ const Value t247439 = get(v_95398, NM(78), SITE(162342)); !t247439.none() ? t247439 : TX(26); })); }); add(t247441, get(g_95406, NM(1829), SITE(162343))); }), get(g_95406, NM(1829), SITE(162344)), ({ const Value t247442 = get(g_95406, NM(264), SITE(162345)); truthy(t247442) ? t247442 : TX(26); }), get(g_95406, NM(60), SITE(162346)), Value(function(w18299, "", 0, {l_95408, self}, 2)), Value(true)}; invoke(t247437, NM(3768), SITE(162347), t247438, uint32_t(6)); }); });
if (truthy(({ Value t247444; t247444 = ({ const Value t247446 = ({ Value t247445 = get(v_95398, NM(1847), SITE(162348)); element(t247445, (num(k_95407) - 1.0)); }); if (t247446.none()) goto L247443; get(t247446, NM(1738), SITE(162349)); }); L247443: t247444; }))) {
(void)({ double t247452 = (num(lengthOf(out7_95400, SITE(162352))) - 1.0); ({ const Value t247451 = add(add(({ const Value t247449 = ({ const Value t247447 = out7_95400; ({ const Value t247448[] = {Value((-1.0))}; invoke(t247447, NM(6), SITE(162350), t247448, uint32_t(1)); }); }); ({ const Value t247450[] = {Value(0.0), Value((-6.0))}; invoke(t247449, NM(187), SITE(162351), t247450, uint32_t(2)); }); }), x_95413), TX(4392)); put(out7_95400, Value(t247452), t247451); t247451; }); });
} else {
(void)({ const Value t247453 = out7_95400; ({ const Value t247454[] = {glue({TX(15958), x_95413, TX(4392)})}; invoke(t247453, NM(5), SITE(162353), t247454, uint32_t(1)); }); });
}
}
} else {
if (truthy(({ const Value t247456 = ({ const Value t247455 = get(g_95406, NM(60), SITE(162354)); truthy(t247455) ? t247455 : lengthOf(l_95408, SITE(162355)); }); truthy(t247456) ? t247456 : get(g_95406, NM(589), SITE(162356)); }))) {
(void)({ const Value t247457 = out7_95400; ({ const Value t247458[] = {({ const Value t247459 = self; ({ const Value t247460[] = {g_95406, l_95408}; invoke(t247459, NM(204), SITE(162357), t247460, uint32_t(2)); }); })}; invoke(t247457, NM(5), SITE(162358), t247458, uint32_t(1)); }); });
}
}
return undefined;
}
// function 156007
Value w18304(const Call& c) { (void)c;      
return Value(array());
}
// function 156296
Value w18336(const Call& c) { Globals& G = *now_; (void)c;   const Value g_95452 = c.fn->held_()[0]; const Value k_95453 = c.fn->held_()[1];  Value __95454 = c[0]; Value n3_95455 = c[1]; 
return ({ const Value t247605[] = {g_95452, Value((num(n3_95455) * num(k_95453)))}; call(G.along2_3948, undefined, t247605, uint32_t(2)); });
}
// function 156956
Value w18411(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t248075 = get(G.body2_4940, NM(43), SITE(162921)); ({ const Value t248076[] = {TX(4428)}; invoke(t248075, NM(2240), SITE(162922), t248076, uint32_t(1)); }); });
}
// keep3 157896
Value w18612(const Call& c) { Globals& G = *now_; (void)c;     Value f3_95735 = c[0]; 
Value o_95736 = G.focusOn_5142; Value d_95737 = ({ const Value t249105 = o_95736; !truthy(t249105) ? t249105 : ({ Obj* t249104 = object(1); copyInto(t249104, get(o_95736, NM(2224), SITE(163881))); Value{t249104}; }); }); Value n3_95738 = ({ const Value t249106 = call(G.things19_5141, undefined, nullptr, uint32_t(0)); ({ const Value t249107[] = {o_95736}; invoke(t249106, NM(328), SITE(163882), t249107, uint32_t(1)); }); });
(void)call(f3_95735, undefined, nullptr, uint32_t(0));
if (!truthy(call(G.inMenu_5139, undefined, nullptr, uint32_t(0)))) {
return ({ const Value t249108[] = {null}; call(G.point_5143, undefined, t249108, uint32_t(1)); });
}
Value l_95739 = call(G.things19_5141, undefined, nullptr, uint32_t(0));
(void)({ const Value t249109[] = {(truthy(({ const Value t249114 = l_95739; ({ const Value t249115[] = {o_95736}; invoke(t249114, NM(241), SITE(163885), t249115, uint32_t(1)); }); })) ? o_95736 : ({ const Value t249113 = ({ const Value t249112 = ({ const Value t249110 = l_95739; ({ const Value t249111[] = {Value(function(w18613, "", 1, {d_95737}, 2))}; invoke(t249110, NM(326), SITE(163883), t249111, uint32_t(1)); }); }); truthy(t249112) ? t249112 : element(l_95739, Jmin(Jmax(0.0, num(n3_95738)), (num(lengthOf(l_95739, SITE(163884))) - 1.0))); }); truthy(t249113) ? t249113 : call(G.first2_5145, undefined, nullptr, uint32_t(0)); }))}; call(G.point_5143, undefined, t249109, uint32_t(1)); });
return undefined;
}
// function 158451
Value w18673(const Call& c) { Globals& G = *now_; (void)c;     Value e_95784 = c[0]; 
Value l_95785 = ({ const Value t249291 = get(e_95784, NM(395), SITE(164046)); truthy(t249291) ? t249291 : Value(0.0); }); Value k_95786 = element(listed({Value(1.0), Value(0.86), Value(0.74), Value(0.62)}), l_95785);
(void)({ const Value t249292[] = {get(G.WARM_120, NM(1837), SITE(164048))}; call(global(NM(1219), SITE(164047)), undefined, t249292, uint32_t(1)); });
if (less(k_95786, get(G.WARM_120, NM(107), SITE(164049)), 2)) {
(void)({ const Value t249293 = k_95786; set(G.WARM_120, NM(107), t249293, SITE(164050)); t249293; });
} else {
(void)({ Value t249296 = G.WARM_120; ({ const Value t249295 = ({ const Value t249294[] = {Value(function(w18674, "", 0, {k_95786}, 2)), Value(60000.0)}; call(global(NM(999), SITE(164051)), undefined, t249294, uint32_t(2)); }); set(t249296, NM(1837), t249295, SITE(164052)); t249295; }); });
}
return undefined;
}
void endOf53() {}
extern const Place PLACES53[] = {{(const void*)f41, "townfolk.js:63 leg3"},
{(const void*)w119, "germanykit.js:37 text"},
{(const void*)f157, "germanyview.js:106 f0"},
{(const void*)f219, "alpsview.js:181 rise"},
{(const void*)w249, "road.js:10 function"},
{(const void*)f334, "road.js:43 room7"},
{(const void*)f383, "road.js:208 list4"}, {(const void*)w383, "road.js:208 list4"},
{(const void*)w391, "road.js:211 lanesEach"},
{(const void*)f414, "roadfine.js:65 at11"},
{(const void*)w432, "roadcars.js:115 carried"},
{(const void*)f478, "figure.js:153 bone0"},
{(const void*)w490, "figure.js:167 function"},
{(const void*)f635, "fauna.js:283 leg3"},
{(const void*)w644, "wildkin.js:17 ring"},
{(const void*)w812, "restplace.js:75 function"},
{(const void*)w935, "stationlocal.js:121 function"},
{(const void*)g963, "stationlocal.js:131 function"}, {(const void*)w963, "stationlocal.js:131 function"},
{(const void*)w1042, "stationwild.js:19 function"},
{(const void*)w1152, "stationwild.js:62 function"},
{(const void*)w1185, "stationrest.js:51 function"},
{(const void*)f1252, "stationmoonrest.js:13 R3"},
{(const void*)w1324, "stationmoon.js:16 function"},
{(const void*)w1359, "stationmoon.js:30 function"},
{(const void*)w1384, "stationmoon.js:35 function"},
{(const void*)f1387, "stationway.js:13 foot"},
{(const void*)f1424, "africabeasts.js:94 shift"},
{(const void*)w1446, "carlines.js:78 function"},
{(const void*)w1517, "carart.js:1233 function"},
{(const void*)w1524, "carart.js:1235 arc"},
{(const void*)f1577, "carart.js:1368 sweep"},
{(const void*)f1582, "carart.js:1377 shine3"},
{(const void*)w1764, "cloudpaint.js:13 function"},
{(const void*)f1790, "clouds.js:179 heaven"},
{(const void*)f1978, "roadview.js:456 rested"}, {(const void*)w1978, "roadview.js:456 rested"},
{(const void*)f2002, "roadview.js:496 dust2"}, {(const void*)w2002, "roadview.js:496 dust2"},
{(const void*)w2151, "roadview.js:261 function"},
{(const void*)w2155, "roadview.js:261 draw"},
{(const void*)w2157, "roadview.js:261 function"},
{(const void*)w2181, "roadview.js:540 function"},
{(const void*)w2217, "alpsvillage.js:34 function"},
{(const void*)f2379, "nevadaland.js:165 r"},
{(const void*)f2433, "nevadacity.js:160 on13"},
{(const void*)w2501, "africaview.js:129 function"},
{(const void*)f2579, "asiaview.js:124 water3"},
{(const void*)f2615, "asiaview.js:374 dress"}, {(const void*)w2615, "asiaview.js:374 dress"},
{(const void*)w2883, "moontown.js:142 function"},
{(const void*)w2960, "mooncity.js:110 function"},
{(const void*)w3076, "mooncity.js:247 PY"},
{(const void*)w3079, "mooncity.js:247 mixc"},
{(const void*)w3128, "moonlockview.js:89 function"},
{(const void*)f3331, "japantokyo.js:163 villa_"}, {(const void*)w3331, "japantokyo.js:163 villa_"},
{(const void*)f3473, "japanroad.js:24 H5"},
{(const void*)w3507, "mould.js:24 function"},
{(const void*)w3685, "form3.js:175 function"},
{(const void*)w3871, "solid.js:11 function"},
{(const void*)f4229, "radio.js:24 much2"},
{(const void*)w4255, "builder.js:31 function"},
{(const void*)f4275, "builder.js:107 page4"}, {(const void*)w4275, "builder.js:107 page4"},
{(const void*)w4361, "builder.js:135 function"},
{(const void*)f4442, "career.js:395 offer"},
{(const void*)w4528, "career.js:774 function"},
{(const void*)w4567, "career.js:842 function"},
{(const void*)w4631, "shoprudy.js:32 function"},
{(const void*)w4641, "shoprudy.js:36 function"},
{(const void*)w4668, "shoprudy.js:50 function"},
{(const void*)w4701, "shopunder.js:17 at"},
{(const void*)w4711, "shopunder.js:28 function"},
{(const void*)w4766, "shopollie.js:72 function"},
{(const void*)w4829, "shopdrive.js:36 function"},
{(const void*)w5026, "shopshed.js:226 fx"},
{(const void*)w5192, "shopacts.js:91 function"},
{(const void*)w5295, "shopdeal.js:113 function"},
{(const void*)w5322, "shopbig.js:34 fx"},
{(const void*)f5439, "shim.js:2 no"}, {(const void*)w5439, "shim.js:2 no"},
{(const void*)w5446, "shim.js:2 function"},
{(const void*)w5516, "noise.js:7 noise"},
{(const void*)w5572, "units.js:18 v"},
{(const void*)w5574, "units.js:20 name"},
{(const void*)f5689, "draw.js:249 X"},
{(const void*)w5692, "dials2.js:3 classics"},
{(const void*)w5753, "dials2.js:157 back"},
{(const void*)w5829, "dials2.js:348 max"},
{(const void*)w5854, "dials2.js:404 live"},
{(const void*)w5984, "dials.js:263 front"},
{(const void*)w6073, "dials.js:386 pos"},
{(const void*)w6124, "flow.js:5 frac"},
{(const void*)w6188, "form.js:45 save"},
{(const void*)w6291, "germanchurches.js:26 draw"},
{(const void*)w6453, "alpsview.js:146 balloonup"},
{(const void*)w6601, "germanyland.js:55 has2"},
{(const void*)w6604, "germanyland.js:60 has"},
{(const void*)w6859, "roadfast.js:49 function"},
{(const void*)w6923, "roadknown.js:6 constructor"},
{(const void*)w6944, "roadroom.js:43 edge"},
{(const void*)w6973, "roadhand.js:40 band"},
{(const void*)w7011, "traffic.js:26 room"},
{(const void*)w7031, "traffic.js:142 lanes"},
{(const void*)w7110, "figure.js:74 cuffed"},
{(const void*)w7161, "figure.js:126 over"},
{(const void*)w7172, "figure.js:137 sunbathe"},
{(const void*)w7226, "roadbeasts.js:33 reach"},
{(const void*)w7228, "roadbeasts.js:40 veil"},
{(const void*)w7230, "roadbeasts.js:61 own2"},
{(const void*)f7247, "roadside.js:48 grow3"},
{(const void*)w7259, "roadside.js:75 leads"},
{(const void*)w7311, "stationroom.js:22 function"},
{(const void*)w7370, "roadstop.js:121 function"},
{(const void*)w7466, "stationrest.js:32 function"},
{(const void*)g7504, "stationplays.js:86 roll4"}, {(const void*)w7504, "stationplays.js:86 roll4"},
{(const void*)w7619, "stationlife.js:94 leave"},
{(const void*)w7739, "stationlife.js:222 function"},
{(const void*)w7920, "paint.js:94 wear2"},
{(const void*)w8083, "roadage.js:142 function"},
{(const void*)w8177, "clouds.js:50 bell2"},
{(const void*)w8192, "clouds.js:123 byHand"},
{(const void*)w8201, "clouds.js:146 work"},
{(const void*)w8293, "wild.js:96 function"},
{(const void*)w8520, "alpssights.js:29 villa"},
{(const void*)w8545, "alpssights.js:65 function"},
{(const void*)w8574, "alpsvillage.js:5 function"},
{(const void*)w8592, "alpsvillage.js:18 y"},
{(const void*)w8667, "alpsland.js:80 wet3"},
{(const void*)w8720, "alpslittles.js:36 wineyard"},
{(const void*)w8774, "alps.js:69 loads"},
{(const void*)w8905, "nevadaview.js:272 tiedhorse"},
{(const void*)w8919, "nevadaview.js:285 photo"},
{(const void*)w8929, "nevadaview.js:295 function"},
{(const void*)w8953, "nevadaland.js:8 function"},
{(const void*)w9027, "nevadaregions.js:6 summer2"},
{(const void*)w9039, "nevadaregions.js:40 species"},
{(const void*)w9134, "nevadasights.js:77 framing"},
{(const void*)w9196, "nevadasights.js:146 function"},
{(const void*)w9223, "nevadalittles.js:12 day7"},
{(const void*)w9289, "nevadalittles.js:98 yardsale"},
{(const void*)w9335, "nevadalittles.js:148 oldadit"},
{(const void*)w9336, "nevadalittles.js:149 prospector"},
{(const void*)w9353, "nevadalittles.js:171 irrigator"},
{(const void*)w9512, "africaplants.js:32 protea"},
{(const void*)w9572, "africalittles.js:47 rhinos"},
{(const void*)w9601, "africalittles.js:68 function"},
{(const void*)w9688, "africaview.js:55 camping"},
{(const void*)w9689, "africaview.js:57 market"},
{(const void*)w9863, "asiaview.js:44 banana2"},
{(const void*)f9999, "asiaview.js:420 mat5"},
{(const void*)w10121, "africaplaces.js:11 date"},
{(const void*)w10209, "africaplaces.js:196 faded"},
{(const void*)w10302, "africa.js:172 species"},
{(const void*)w10313, "asiabazaar.js:11 cart"},
{(const void*)w10421, "asia.js:143 function"},
{(const void*)w10467, "floridaview.js:114 function"},
{(const void*)w10475, "floridaview.js:145 cruiser"},
{(const void*)w10481, "floridaview.js:154 bannerplane"},
{(const void*)w10548, "floridaview.js:231 beachcart"},
{(const void*)f10614, "floridaview.js:350 mat5"}, {(const void*)w10614, "floridaview.js:350 mat5"},
{(const void*)w10617, "floridaview.js:351 roof"},
{(const void*)w10636, "floridaplaces.js:29 low5"},
{(const void*)w10641, "floridaplaces.js:34 harbour"},
{(const void*)w10694, "floridaplaces.js:188 function"},
{(const void*)w10730, "floridaplaces.js:220 canefire"},
{(const void*)w10758, "floridaplaces.js:242 minigolf"},
{(const void*)w10782, "floridaplaces.js:274 coffeewindow"},
{(const void*)w10793, "floridaplaces.js:286 mareandfoal"},
{(const void*)w10908, "moonlock.js:23 rest"},
{(const void*)w10917, "moonlock.js:30 lockState"},
{(const void*)f10980, "moonstamp.js:66 W6"},
{(const void*)w11028, "moontown.js:52 line"},
{(const void*)w11065, "moontown.js:94 lawn"},
{(const void*)w11081, "moontown.js:113 dive"},
{(const void*)w11082, "moontown.js:114 icecream"},
{(const void*)w11147, "mooncity.js:134 dusty"},
{(const void*)w11160, "mooncity.js:242 b"},
{(const void*)w11215, "moonlockview.js:119 onto3"},
{(const void*)w11340, "dreamview.js:143 function"},
{(const void*)w11372, "dream.js:34 species"},
{(const void*)w11451, "japankit.js:116 grow2"},
{(const void*)w11488, "japantokyo.js:133 flats2"},
{(const void*)w11534, "japansights.js:23 konbini"},
{(const void*)w11587, "japanplaces.js:62 oysterrafts"},
{(const void*)w11588, "japanplaces.js:62 function"},
{(const void*)w11647, "japanlittles.js:32 blue"},
{(const void*)w11702, "japanlittles.js:92 policebox"},
{(const void*)w11810, "japan.js:30 softly2"},
{(const void*)w11894, "rails.js:9 constructor"},
{(const void*)f11934, "rails.js:71 wheels2"},
{(const void*)w12004, "moon.js:23 near"},
{(const void*)w12020, "moon.js:39 sheet"},
{(const void*)f12026, "moon.js:46 band5"}, {(const void*)w12026, "moon.js:46 band5"},
{(const void*)f12077, "moon.js:80 wr"},
{(const void*)w12100, "moon.js:102 function"},
{(const void*)w12126, "moon.js:121 function"},
{(const void*)w12209, "moon.js:155 function"},
{(const void*)f12250, "moon.js:210 v"},
{(const void*)w12283, "form3.js:41 make4"},
{(const void*)w12358, "loose.js:45 bit"},
{(const void*)f12393, "scene.js:45 f3"},
{(const void*)w12406, "scene.js:70 function"},
{(const void*)w12433, "scene.js:84 function"},
{(const void*)f12439, "scene.js:91 put5"},
{(const void*)w12527, "scene.js:178 function"},
{(const void*)w12583, "sky.js:11 paint"},
{(const void*)w12702, "traffic.js:124 lid"},
{(const void*)w12771, "traffic.js:258 lid"},
{(const void*)w12806, "traffic.js:293 face"},
{(const void*)w12810, "traffic.js:295 nose"},
{(const void*)w12942, "traffic.js:542 flat7"},
{(const void*)w12953, "traffic.js:567 crowd2"},
{(const void*)w12955, "traffic.js:571 first"},
{(const void*)w13011, "traffic.js:654 nose"},
{(const void*)w13158, "young.js:44 CHROME"},
{(const void*)w13252, "street.js:90 dash"},
{(const void*)w13336, "icons.js:160 dash"},
{(const void*)w13341, "icons.js:241 draw"},
{(const void*)w13479, "cars2.js:396 rear"},
{(const void*)w13543, "hoods.js:61 draw"},
{(const void*)w13573, "hoods.js:97 draw"},
{(const void*)w13591, "maker.js:9 mips"},
{(const void*)w13719, "folk.js:26 throws"},
{(const void*)w13820, "view.js:63 function"},
{(const void*)w13914, "clocks.js:207 function"},
{(const void*)f13953, "clocks.js:279 w"},
{(const void*)w14276, "shopthings.js:58 stand5"},
{(const void*)w14284, "shopthings.js:86 function"},
{(const void*)w14340, "shopthings.js:138 gears"},
{(const void*)w14424, "scene.js:130 shrug"},
{(const void*)w14440, "scene.js:146 can"},
{(const void*)w14462, "scene.js:250 walk2"},
{(const void*)w14476, "scene.js:272 options"},
{(const void*)w14508, "scene.js:389 function"},
{(const void*)w14528, "scene.js:478 canopy"},
{(const void*)w14534, "scene.js:518 wall"},
{(const void*)f14540, "scene.js:543 spin"},
{(const void*)w14586, "crash.js:9 rand"},
{(const void*)w14693, "order.js:4 function"},
{(const void*)w14801, "crowd.js:56 smile"},
{(const void*)w14861, "crowd.js:249 drop"},
{(const void*)w14942, "surroundlife.js:50 function"},
{(const void*)w14944, "surroundlife.js:52 function"},
{(const void*)w14999, "surroundlife.js:110 function"},
{(const void*)w15039, "surroundlife.js:153 function"},
{(const void*)w15051, "surroundlife.js:165 function"},
{(const void*)w15061, "surroundlife.js:175 function"},
{(const void*)w15318, "surround.js:246 dogs"},
{(const void*)g15381, "station.js:87 live_"}, {(const void*)w15381, "station.js:87 live_"},
{(const void*)w15400, "station.js:127 function"},
{(const void*)w15459, "station.js:226 out7"},
{(const void*)w15516, "announcer.js:50 busy"},
{(const void*)w15534, "announcer.js:69 reply"},
{(const void*)w15548, "announcer.js:87 function"},
{(const void*)w15599, "stage.js:120 say5"},
{(const void*)w15645, "venue.js:63 function"},
{(const void*)w15714, "tour.js:65 out"},
{(const void*)f15731, "tour.js:101 q2"},
{(const void*)w15733, "tour.js:113 word"},
{(const void*)w15768, "tilt.js:10 function"},
{(const void*)w15840, "career.js:75 carName"},
{(const void*)w15912, "career.js:278 function"},
{(const void*)w15929, "career.js:299 tellsOf"},
{(const void*)w15965, "career.js:446 title"},
{(const void*)w15994, "career.js:454 text"},
{(const void*)w16166, "career.js:755 roundPay"},
{(const void*)w16396, "shoprudy.js:61 function"},
{(const void*)w16401, "shoprudy.js:62 function"},
{(const void*)w16440, "shopmarta.js:1 still"},
{(const void*)w16657, "shopollie.js:151 function"},
{(const void*)w16773, "shopdrive.js:61 function"},
{(const void*)w16821, "shophome.js:35 pinion"},
{(const void*)w16866, "shophome.js:98 function"},
{(const void*)w16983, "shopshed.js:80 state"},
{(const void*)w16985, "shopshed.js:82 function"},
{(const void*)w16988, "shopshed.js:85 function"},
{(const void*)w17041, "shopshed.js:161 dead"},
{(const void*)w17143, "shoplife.js:30 function"},
{(const void*)w17217, "shoplife.js:56 function"},
{(const void*)w17292, "shopsound.js:45 due2"},
{(const void*)w17397, "shop.js:107 function"},
{(const void*)w17429, "shopview.js:25 function"},
{(const void*)w17563, "shopfilm.js:44 engine"},
{(const void*)w17590, "firstplaces.js:29 box"},
{(const void*)w17898, "weekcard.js:27 long2"},
{(const void*)w17925, "weekcard.js:55 function"},
{(const void*)w17984, "weekcard.js:111 pjob"},
{(const void*)w18001, "weekcard.js:121 back"},
{(const void*)w18036, "weekcard.js:143 live"},
{(const void*)w18037, "weekcard.js:143 function"},
{(const void*)w18047, "weekcard.js:150 live"},
{(const void*)w18063, "weekcard.js:165 cousin"},
{(const void*)w18248, "careerview.js:191 function"},
{(const void*)w18296, "careerview.js:247 function"},
{(const void*)w18304, "main.js:20 function"},
{(const void*)w18336, "main.js:104 function"},
{(const void*)w18411, "main.js:237 function"},
{(const void*)w18612, "main.js:424 keep3"},
{(const void*)w18673, "main.js:540 function"},
{(const void*)endOf53, nullptr}};
extern const size_t PLACED53 = sizeof PLACES53 / sizeof(Place);
