#include "game.hpp"
// ground 611
Value f7(Value x_7054, double l_7055, double t_7056, Value r_7057, Value b_7058, double a2_7059) { Globals& G = *now_; if (missing(a2_7059)) a2_7059 = 0.6; 
double R3_7060 = 14.0; double q2_7061 = 2.0; double s2_7062 = (((R3_7060 * 2.0) * q2_7061) + 2.0);
if ((((num(r_7057) - l_7055) < (2.0 * R3_7060)) || ((num(b_7058) - t_7056) < (2.0 * R3_7060)))) {
return undefined;
}
if (!truthy(G.pad_58)) {
{
(void)(G.pad_58 = ({ const Value t75 = global(NM(5), SITE(64)); ({ const Value t76[] = {TX(18)}; invoke(t75, NM(39), SITE(65), t76, uint32_t(1)); }); }));
(void)({ Value t79 = G.pad_58; ({ const double t78 = ({ const double t77 = s2_7062; set(G.pad_58, NM(40), Value(t77), SITE(66)); t77; }); set(t79, NM(27), Value(t78), SITE(67)); t78; }); });
Value c2_7065 = ({ const Value t80 = G.pad_58; ({ const Value t81[] = {TX(19)}; invoke(t80, NM(41), SITE(68), t81, uint32_t(1)); }); }); double m3_7066 = (R3_7060 * q2_7061);
for (Walk t82(listed({listed({Value(0.0), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(1.0)})})); t82.next();) { const Value t83 = listOf(t82.now()); Value X2_7067 = element(t83, 0.0); Value Y2_7068 = element(t83, 1.0);
{
Value g_7069 = ({ const Value t84 = c2_7065; ({ const Value t85[] = {Value((m3_7066 + (num(X2_7067) * 2.0))), Value((m3_7066 + (num(Y2_7068) * 2.0))), Value(0.0), Value((m3_7066 + (num(X2_7067) * 2.0))), Value((m3_7066 + (num(Y2_7068) * 2.0))), Value(m3_7066)}; invoke(t84, NM(42), SITE(69), t85, uint32_t(6)); }); });
for (Walk t86(listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.25), Value(0.93)}), listed({Value(0.5), Value(0.62)}), listed({Value(0.75), Value(0.2)}), listed({Value(1.0), Value(0.0)})})); t86.next();) { const Value t87 = listOf(t86.now()); Value f3_7070 = element(t87, 0.0); Value v_7071 = element(t87, 1.0);
(void)({ const Value t88 = g_7069; ({ const Value t89[] = {f3_7070, glue({TX(20), v_7071, TX(21)})}; invoke(t88, NM(43), SITE(70), t89, uint32_t(2)); }); });
}
(void)({ const Value t90 = g_7069; set(c2_7065, NM(25), t90, SITE(71)); t90; });
(void)({ const Value t91 = c2_7065; ({ const Value t92[] = {Value((num(X2_7067) * (m3_7066 + 1.0))), Value((num(Y2_7068) * (m3_7066 + 1.0))), Value((m3_7066 + 1.0)), Value((m3_7066 + 1.0))}; invoke(t91, NM(44), SITE(72), t92, uint32_t(4)); }); });
}
}
}
}
Value X_7063 = listed({listed({Value(0.0), Value((R3_7060 * q2_7061)), Value(l_7055), Value(R3_7060)}), listed({Value((R3_7060 * q2_7061)), Value(2.0), Value((l_7055 + R3_7060)), Value(((num(r_7057) - l_7055) - (2.0 * R3_7060)))}), listed({Value(((R3_7060 * q2_7061) + 2.0)), Value((R3_7060 * q2_7061)), Value((num(r_7057) - R3_7060)), Value(R3_7060)})}); Value Y_7064 = listed({listed({Value(0.0), Value((R3_7060 * q2_7061)), Value(t_7056), Value(R3_7060)}), listed({Value((R3_7060 * q2_7061)), Value(2.0), Value((t_7056 + R3_7060)), Value(((num(b_7058) - t_7056) - (2.0 * R3_7060)))}), listed({Value(((R3_7060 * q2_7061) + 2.0)), Value((R3_7060 * q2_7061)), Value((num(b_7058) - R3_7060)), Value(R3_7060)})});
(void)({ const Value t93 = x_7054; invoke(t93, NM(31), SITE(73), nullptr, uint32_t(0)); });
(void)({ const Value t94 = x_7054; const Value t96 = get(t94, NM(45), SITE(74)); const double t97 = (num(t96) * a2_7059); set(t94, NM(45), Value(t97), SITE(75)); t97; });
for (Walk t98(Y_7064); t98.next();) { const Value t99 = listOf(t98.now()); Value sy_7072 = element(t99, 0.0); Value sh3_7073 = element(t99, 1.0); Value dy_7074 = element(t99, 2.0); Value dh_7075 = element(t99, 3.0);
for (Walk t100(X_7063); t100.next();) { const Value t101 = listOf(t100.now()); Value sx_7076 = element(t101, 0.0); Value sw_7077 = element(t101, 1.0); Value dx_7078 = element(t101, 2.0); Value dw_7079 = element(t101, 3.0);
(void)({ const Value t102 = x_7054; ({ const Value t103[] = {G.pad_58, sx_7076, sy_7072, sw_7077, sh3_7073, dx_7078, dy_7074, dw_7079, dh_7075}; invoke(t102, NM(46), SITE(76), t103, uint32_t(9)); }); });
}
}
(void)({ const Value t104 = x_7054; invoke(t104, NM(38), SITE(77), nullptr, uint32_t(0)); });
return undefined;
}
// function 8554
Value w12(const Call& c) { Globals& G = *now_; (void)c;   const bool all6_7108 = truthy(c.fn->held_()[0]); const Value b_7107 = c.fn->held_()[1]; const Value a2_7106 = c.fn->held_()[2];  Value i_7109 = c[0]; 
return ({ const Value t160 = ({ const Value t152 = G.HARD_252; ({ const Value t153[] = {get(i_7109, NM(56), SITE(95))}; invoke(t152, NM(57), SITE(96), t153, uint32_t(1)); }); }); !truthy(t160) ? t160 : (all6_7108 ? Value((({ Value t154 = get(i_7109, NM(7), SITE(97)); less(t154, add(b_7107, Value(260.0)), 0); }) && ({ Value t157 = ({ Value t156 = get(i_7109, NM(7), SITE(98)); add(t156, ({ const Value t155 = get(i_7109, NM(58), SITE(99)); truthy(t155) ? t155 : Value(0.0); })); }); less(t157, Value((num(a2_7106) - 260.0)), 1); }))) : ({ const Value t158 = listed({a2_7106, b_7107}); ({ const Value t159[] = {Value(function(w13, "", 1, {i_7109}, 2))}; invoke(t158, NM(55), SITE(100), t159, uint32_t(1)); }); })); });
}
// arm3 9442
Value f55(double d_7386, double s2_7350, Value o_7344, double fat_7359, double sh3_7353, double sway2_7358, Value L3_7354) { 
double swing3_7387 = ((d_7386 > 0.0) ? (-s2_7350) : s2_7350); Value held5_7388 = ({ const bool t537 = (d_7386 > 0.0); !t537 ? Value(t537) : get(o_7344, NM(148), SITE(433)); }); Value e_7389 = listed({Value(((d_7386 * 0.265) * fat_7359)), Value((sh3_7353 - 0.27))}); Value q2_7390 = (truthy(held5_7388) ? listed({Value((d_7386 * 0.16)), Value((sh3_7353 - 0.06))}) : listed({Value(((d_7386 * (0.25 - (0.03 * std::fabs(swing3_7387)))) * fat_7359)), Value(((sh3_7353 - 0.5) + (0.07 * Jmax(0.0, swing3_7387))))}));
(void)({ Value t538 = listed({listed({Value((((d_7386 * 0.185) * fat_7359) + sway2_7358)), Value((sh3_7353 - 0.04))}), e_7389, q2_7390}); f51(t538, 0.085, (truthy(get(o_7344, NM(140), SITE(436))) ? get(o_7344, NM(133), SITE(434)) : get(o_7344, NM(130), SITE(435))), L3_7354); });
if (truthy(get(o_7344, NM(140), SITE(437)))) {
(void)({ Value t539 = listed({listed({Value((((d_7386 * 0.185) * fat_7359) + sway2_7358)), Value((sh3_7353 - 0.04))}), listed({Value(((d_7386 * 0.235) * fat_7359)), Value((sh3_7353 - 0.18))})}); f51(t539, 0.1, get(o_7344, NM(130), SITE(438)), L3_7354); });
}
(void)({ Value t540 = element(q2_7390, 0.0); Value t541 = element(q2_7390, 1.0); f52(t540, t541, 0.042, 0.042, get(o_7344, NM(133), SITE(439)), L3_7354); });
if (truthy(({ const bool t542 = (d_7386 < 0.0); !t542 ? Value(t542) : get(o_7344, NM(145), SITE(440)); }))) {
{
(void)f51(listed({q2_7390, listed({element(q2_7390, 0.0), Value((num(element(q2_7390, 1.0)) - 0.1))})}), 0.02, TX(83), L3_7354);
(void)({ Value t544 = listed({listed({Value((num(element(q2_7390, 0.0)) - 0.11)), Value((num(element(q2_7390, 1.0)) - 0.1))}), listed({add(element(q2_7390, 0.0), Value(0.11)), Value((num(element(q2_7390, 1.0)) - 0.1))}), listed({add(element(q2_7390, 0.0), Value(0.12)), Value((num(element(q2_7390, 1.0)) - 0.34))}), listed({Value((num(element(q2_7390, 0.0)) - 0.12)), Value((num(element(q2_7390, 1.0)) - 0.34))})}); f53(t544, ({ const Value t543 = get(o_7344, NM(146), SITE(441)); truthy(t543) ? t543 : TX(84); }), L3_7354); });
}
}
return q2_7390;
}
// u 9814
double f70(Value x_7488, double a3_7489, double b_7490) { 
double t_7491 = Jmax(0.0, Jmin(1.0, ((num(x_7488) - a3_7489) / (b_7490 - a3_7489))));
return ((t_7491 * t_7491) * (3.0 - (2.0 * t_7491)));
}
// h4 10020
Value f91(Value i_7625, double k_7626, double s2_7602) { Globals& G = *now_; 
return ({ const Value t923[] = {add(Value((s2_7602 * 131.0)), i_7625), Value(k_7626)}; call(G.hash_226, undefined, t923, uint32_t(2)); });
}
// function 19021
Value w365(const Call& c) { (void)c;     Value __9815 = c[0]; Value i_9816 = c[1]; 
return i_9816;
}
// steer 22114
Value f501(Value g_10539, Value S37_10540, Value Y_10541, Value dir_10542, double b_10543, Value dt_10544, double pull2_10545, Value a2_10546, Value two7_10547, Value trailer2_10548) { Globals& G = *now_; if (missing(pull2_10545)) pull2_10545 = 0.0; if (missing(a2_10546)) a2_10546 = Value(0.0); if (missing(two7_10547)) two7_10547 = Value(false); if (missing(trailer2_10548)) trailer2_10548 = null; 
double ds_10549 = ((num(S37_10540) - num(get(g_10539, NM(601), SITE(4361)))) * num(dir_10542)); double dy_10550 = ((num(Y_10541) - num(get(g_10539, NM(241), SITE(4362)))) * num(dir_10542));
if (!((std::fabs(ds_10549) < 8.0) && (std::fabs(dy_10550) < 1.6))) {
(void)({ const Value t6510 = global(NM(50), SITE(4363)); ({ const Value t6511[] = {g_10539, made(SHAPE(80), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)})}; invoke(t6510, NM(427), SITE(4364), t6511, uint32_t(2)); }); });
} else {
if (less(dt_10544, Value(0.0), 1)) {
{
if ((ds_10549 >= 0.0)) {
(void)({ const Value t6514 = ({ const Value t6512[] = {Value(({ double t6513 = ((b_10543 * std::sin(num(get(g_10539, NM(602), SITE(4365))))) + dy_10550); std::atan2(t6513, ((b_10543 * std::cos(num(get(g_10539, NM(602), SITE(4366))))) + ds_10549)); })), Value((-0.6)), Value(0.6)}; call(G.clamp4_222, undefined, t6512, uint32_t(3)); }); set(g_10539, NM(602), t6514, SITE(4367)); t6514; });
} else {
(void)({ const Value t6515 = g_10539; const Value t6517 = get(t6515, NM(602), SITE(4368)); const double t6518 = (num(t6517) * std::exp((ds_10549 / 2.0))); set(t6515, NM(602), Value(t6518), SITE(4369)); t6518; });
}
Value vy_10551 = ({ const Value t6519[] = {Value((dy_10550 / num(dt_10544))), Value((-9.0)), Value(9.0)}; call(G.clamp4_222, undefined, t6519, uint32_t(3)); }); Value v2_10552 = ({ Value t6521 = get(g_10539, NM(605), SITE(4370)); add(t6521, Value(({ double t6520 = (num(vy_10551) - num(get(g_10539, NM(605), SITE(4371)))); (t6520 * Jmin(1.0, (num(dt_10544) * 12.0))); }))); });
(void)({ const Value t6522 = g_10539; const Value t6524 = get(t6522, NM(606), SITE(4372)); const Value t6525 = add(t6524, Value(({ double t6528 = ({ Value t6527 = ({ const Value t6526[] = {Value(((num(v2_10552) - num(get(g_10539, NM(605), SITE(4373)))) / num(dt_10544))), Value((-9.0)), Value(9.0)}; call(G.clamp4_222, undefined, t6526, uint32_t(3)); }); (num(t6527) - num(get(g_10539, NM(606), SITE(4374)))); }); (t6528 * Jmin(1.0, (num(dt_10544) * 10.0))); }))); set(t6522, NM(606), t6525, SITE(4375)); t6525; });
(void)({ const Value t6529 = v2_10552; set(g_10539, NM(605), t6529, SITE(4376)); t6529; });
Value side7_10553 = ({ Value t6531 = get(g_10539, NM(606), SITE(4377)); add(t6531, ({ const Value t6530[] = {Value(pull2_10545), Value((-8.0)), Value(8.0)}; call(G.clamp4_222, undefined, t6530, uint32_t(3)); })); });
(void)({ const Value t6532 = g_10539; const Value t6534 = get(t6532, NM(544), SITE(4378)); const Value t6535 = add(t6534, Value(({ double t6539 = ({ Value t6538 = (truthy(two7_10547) ? Value((-num(({ const Value t6536[] = {Value(std::atan((num(side7_10553) / 9.8))), Value((-0.6)), Value(0.6)}; call(G.clamp4_222, undefined, t6536, uint32_t(3)); })))) : ({ const Value t6537[] = {Value((num(side7_10553) * 0.0052)), Value((-0.05)), Value(0.05)}; call(G.clamp4_222, undefined, t6537, uint32_t(3)); })); (num(t6538) - num(get(g_10539, NM(544), SITE(4379)))); }); (t6539 * Jmin(1.0, (num(dt_10544) * (truthy(two7_10547) ? 9.0 : 7.0)))); }))); set(t6532, NM(544), t6535, SITE(4380)); t6535; });
(void)({ const Value t6540 = g_10539; const Value t6542 = get(t6540, NM(604), SITE(4381)); const Value t6543 = add(t6542, Value(({ double t6547 = ({ double t6546 = ({ Value t6545 = ({ const Value t6544[] = {Value((num(a2_10546) * 0.0034)), Value((-0.034)), Value(0.02)}; call(G.clamp4_222, undefined, t6544, uint32_t(3)); }); (num(t6545) * (truthy(two7_10547) ? 0.6 : 1.0)); }); (t6546 - num(get(g_10539, NM(604), SITE(4382)))); }); (t6547 * Jmin(1.0, (num(dt_10544) * 6.0))); }))); set(t6540, NM(604), t6543, SITE(4383)); t6543; });
if (truthy(trailer2_10548)) {
{
double h4_10554 = Jmax(1.0, (b_10543 * 1.8)); double L3_10555 = (num(get(trailer2_10548, NM(58), SITE(4384))) * 0.75); double y12_10556 = ((-std::sin(num(get(g_10539, NM(602), SITE(4385))))) * h4_10554); Value y02_10557 = ({ const Value t6548 = get(g_10539, NM(607), SITE(4386)); !t6548.none() ? t6548 : Value(y12_10556); }); double dh_10558 = ((dy_10550 + y12_10556) - num(y02_10557));
(void)({ const double t6549 = y12_10556; set(g_10539, NM(607), Value(t6549), SITE(4387)); t6549; });
if ((ds_10549 >= 0.0)) {
(void)({ const Value t6552 = ({ const Value t6550[] = {Value(({ double t6551 = ((L3_10555 * std::sin(num(get(g_10539, NM(603), SITE(4388))))) + dh_10558); std::atan2(t6551, ((L3_10555 * std::cos(num(get(g_10539, NM(603), SITE(4389))))) + ds_10549)); })), Value((-0.6)), Value(0.6)}; call(G.clamp4_222, undefined, t6550, uint32_t(3)); }); set(g_10539, NM(603), t6552, SITE(4390)); t6552; });
} else {
(void)({ const Value t6553 = g_10539; const Value t6555 = get(t6553, NM(603), SITE(4391)); const double t6556 = (num(t6555) * std::exp((ds_10549 / 4.0))); set(t6553, NM(603), Value(t6556), SITE(4392)); t6556; });
}
(void)({ const double t6558 = (y12_10556 - (({ double t6557 = std::sin(num(get(g_10539, NM(603), SITE(4393)))); (t6557 * num(get(trailer2_10548, NM(58), SITE(4394)))); }) / 2.0)); set(g_10539, NM(534), Value(t6558), SITE(4395)); t6558; });
}
}
}
}
}
(void)({ const Value t6559 = S37_10540; set(g_10539, NM(601), t6559, SITE(4396)); t6559; });
(void)({ const Value t6560 = Y_10541; set(g_10539, NM(241), t6560, SITE(4397)); t6560; });
return g_10539;
}
// camera 25696
Value w577(const Call& c) { (void)c;   const Value x_10991 = c.fn->held_()[0]; const Value y_10992 = c.fn->held_()[1]; const Value tint4_10983 = c.fn->held_()[2]; const Value area5_10986 = c.fn->held_()[3];   
(void)({ double t7864 = (num(x_10991) - 0.02); double t7865 = (num(y_10992) - 0.02); f555(Value(t7864), Value(t7865), 0.13, 0.09, ({ const Value t7863[] = {TX(75)}; call(tint4_10983, undefined, t7863, uint32_t(1)); }), undefined, area5_10986); });
(void)({ Value t7867 = add(x_10991, Value(0.11)); f555(t7867, y_10992, 0.05, 0.05, ({ const Value t7866[] = {TX(361)}; call(tint4_10983, undefined, t7866, uint32_t(1)); }), Value(false), area5_10986); });
return undefined;
}
// hump2 26707
Value f677(Value q2_11078, Box* c2_11072) { 
if ((!truthy(get(q2_11078, NM(62), SITE(5907))) && !truthy(get(q2_11078, NM(798), SITE(5908))))) {
return undefined;
}
(void)({ const Value t9122 = c2_11072->v; invoke(t9122, NM(159), SITE(5909), nullptr, uint32_t(0)); });
if (truthy(get(q2_11078, NM(62), SITE(5910)))) {
{
(void)({ const Value t9123 = c2_11072->v; ({ const Value t9124[] = {Value(0.16), Value(0.94)}; invoke(t9123, NM(166), SITE(5911), t9124, uint32_t(2)); }); });
(void)({ const Value t9125 = c2_11072->v; ({ const Value t9126[] = {Value(0.24), Value(1.2), Value(0.4), Value(1.2)}; invoke(t9125, NM(212), SITE(5912), t9126, uint32_t(4)); }); });
(void)({ const Value t9127 = c2_11072->v; ({ const Value t9128[] = {Value(0.54), Value(1.18), Value(0.56), Value(0.96)}; invoke(t9127, NM(212), SITE(5913), t9128, uint32_t(4)); }); });
(void)({ const Value t9129 = c2_11072->v; invoke(t9129, NM(164), SITE(5914), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_11078, NM(798), SITE(5915)))) {
{
(void)({ const Value t9130 = c2_11072->v; ({ const Value t9131[] = {Value(0.4), Value(0.62)}; invoke(t9130, NM(166), SITE(5916), t9131, uint32_t(2)); }); });
(void)({ const Value t9132 = c2_11072->v; ({ const Value t9133[] = {Value(0.62), Value(0.36), Value(0.78), Value(0.7)}; invoke(t9132, NM(212), SITE(5917), t9133, uint32_t(4)); }); });
(void)({ const Value t9134 = c2_11072->v; invoke(t9134, NM(164), SITE(5918), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 29606
Value w764(const Call& c) { (void)c;     Value u_12146 = c[0]; 
return Value(!equal(get(u_12146, NM(135), SITE(7778)), TX(638)));
}
// function 30013
Value w790(const Call& c) { (void)c;   const Value x_12292 = c.fn->held_()[0]; const double w_12294 = num(c.fn->held_()[1]);  Value y_12295 = c[0]; 
return listed({listed({x_12292, y_12295}), listed({add(x_12292, Value(w_12294)), y_12295})});
}
// trace3 30891
Value f843(Value z_12602, Value back5_12603, double n3_12585, Value XS_12584, Value c2_12572, Value PX_12577, Value PY_12578, Value world_12573) { 
{ double q2_12604 = 0.0;
for (; (q2_12604 <= n3_12585); (q2_12604 = (q2_12604 + 1.0))) {
{
Value X_12605 = element(XS_12584, (truthy(back5_12603) ? (n3_12585 - q2_12604) : q2_12604));
(void)({ const Value t13219 = c2_12572; ({ Arr* t13220 = array(1); spread(t13220, f842(X_12605, ({ const Value t13221[] = {X_12605}; call(z_12602, undefined, t13221, uint32_t(1)); }), PX_12577, PY_12578, world_12573)); const Value t13220r = invoke(t13219, NM(165), SITE(8509), t13220->a, uint32_t(t13220->n)); keep(t13220); t13220r; }); });
}
} }
return undefined;
}
// function 31557
Value w910(const Call& c) { (void)c;   const Value S37_12889 = c.fn->held_()[0];  Value a2_12892 = c[0]; Value i_12893 = c[1]; 
return ({ const Value t14165 = a2_12892; ({ const Value t14166[] = {Value(({ Value t14167 = get(S37_12889, NM(7), SITE(8992)); (num(t14167) - (num(i_12893) * 0.9)); })), get(S37_12889, NM(108), SITE(8993)), made(SHAPE(181), {Value(1.7)})}; invoke(t14165, NM(918), SITE(8994), t14166, uint32_t(3)); }); });
}
// when 31641
Value w923(const Call& c) { (void)c;     Value N8_12928 = c[0]; 
return Value((less(get(N8_12928, NM(263), SITE(9115)), Value(325.0), 1) || less(get(N8_12928, NM(263), SITE(9116)), Value(10.0), 0)));
}
// function 32530
Value w1086(const Call& c) { (void)c;     Value a2_13250 = c[0]; 
return ({ const Value t16345 = a2_13250; ({ const Value t16346[] = {Value(1.0)}; invoke(t16345, NM(924), SITE(10476), t16346, uint32_t(1)); }); });
}
// function 32736
Value w1113(const Call& c) { (void)c;   const Value S37_13307 = c.fn->held_()[0];  Value b_13310 = c[0]; Value i_13311 = c[1]; 
return ({ const Value t16813 = b_13310; ({ const Value t16814[] = {({ Value t16815 = add(get(S37_13307, NM(7), SITE(10752)), Value(1.5)); add(t16815, Value((num(i_13311) * 0.7))); }), get(S37_13307, NM(108), SITE(10753))}; invoke(t16813, NM(918), SITE(10754), t16814, uint32_t(2)); }); });
}
// when 32748
Value w1120(const Call& c) { (void)c;     Value N8_13318 = c[0]; 
return Value(less(get(N8_13318, NM(273), SITE(10762)), Value(9.0), 0));
}
// function 33528
Value w1194(const Call& c) { (void)c;   const Value S37_13501 = c.fn->held_()[0];   
return ({ const bool t18497 = less(get(get(S37_13501, NM(939), SITE(11939)), NM(947), SITE(11940)), Value(0.4), 1); t18497 ? Value(t18497) : get(get(S37_13501, NM(939), SITE(11941)), NM(787), SITE(11942)); });
}
// function 33705
static Sleeper g1217(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13547 = c[0]; 
Value c2_13548 = ({ const Value t18830 = S37_13547; ({ const Value t18831[] = {TX(1159), add(get(S37_13547, NM(7), SITE(12196)), Value(0.6)), add(get(S37_13547, NM(108), SITE(12197)), Value(0.06)), made(SHAPE(244), {TX(835), Value(2.0), listed({TX(837), TX(838), TX(839)})})}; invoke(t18830, NM(927), SITE(12198), t18831, uint32_t(4)); }); }); Value a2_13549 = ({ const Value t18832 = S37_13547; ({ const Value t18833[] = {TX(671), TX(12)}; invoke(t18832, NM(920), SITE(12199), t18833, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t18834 = a2_13549; ({ const Value t18835[] = {Value((num(get(S37_13547, NM(7), SITE(12200))) - 0.8)), get(S37_13547, NM(108), SITE(12201))}; invoke(t18834, NM(918), SITE(12202), t18835, uint32_t(2)); }); })});
(void)({ const double t18836 = 1.0; set(a2_13549, NM(114), Value(t18836), SITE(12203)); t18836; });
(void)(co_await Each{({ const Value t18837 = a2_13549; ({ const Value t18838[] = {TX(180), Value(4.0)}; invoke(t18837, NM(922), SITE(12204), t18838, uint32_t(2)); }); })});
Value l_13550 = Value(array());
{ double i_13551 = 0.0;
for (; (i_13551 < 6.0); (i_13551 = (i_13551 + 1.0))) {
(void)({ const Value t18840 = l_13550; ({ const Value t18841[] = {({ const Value t18842 = S37_13547; ({ const Value t18843[] = {TX(1037), null, made(SHAPE(185), {({ Value t18844 = add(element(get(S37_13547, NM(322), SITE(12205)), 1.0), Value(1.0)); add(t18844, Value((i_13551 * 0.9))); }), Value(({ double t18845 = (num(get(S37_13547, NM(108), SITE(12206))) - 0.2); (t18845 + (i_13551 * 0.06)); })), ({ const Value t18846 = S37_13547; ({ const Value t18847[] = {Value(0.8), Value(1.15)}; invoke(t18846, NM(115), SITE(12207), t18847, uint32_t(2)); }); })})}; invoke(t18842, NM(921), SITE(12208), t18843, uint32_t(3)); }); })}; invoke(t18840, NM(2), SITE(12209), t18841, uint32_t(1)); }); });
} }
(void)({ const Value t18848 = S37_13547; ({ const Value t18849[] = {TX(580), Value((-6.0)), element(l_13550, 0.0)}; invoke(t18848, NM(902), SITE(12210), t18849, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18850 = S37_13547; ({ Arr* t18851 = array(1); spread(t18851, ({ const Value t18852 = l_13550; ({ const Value t18853[] = {Value(function(w1218, "", 2, {S37_13547}, 2))}; invoke(t18852, NM(16), SITE(12211), t18853, uint32_t(1)); }); })); const Value t18851r = invoke(t18850, NM(270), SITE(12212), t18851->a, uint32_t(t18851->n)); keep(t18851); t18851r; }); })});
(void)({ const Value t18854 = l_13550; ({ const Value t18855[] = {Value(function(w1219, "", 2, {S37_13547}, 2))}; invoke(t18854, NM(21), SITE(12213), t18855, uint32_t(1)); }); });
(void)({ const Value t18856 = S37_13547; ({ const Value t18857[] = {TX(986), Value((-10.0)), a2_13549}; invoke(t18856, NM(902), SITE(12214), t18857, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18858 = a2_13549; ({ const Value t18859[] = {TX(926), Value(1.5)}; invoke(t18858, NM(922), SITE(12215), t18859, uint32_t(2)); }); })});
(void)({ const Value t18860 = TX(626); set(a2_13549, NM(57), t18860, SITE(12216)); t18860; });
{ double i_13556 = 0.0;
for (; (i_13556 < 3.0); (i_13556 = (i_13556 + 1.0))) {
{
(void)(co_await Each{({ const Value t18862 = a2_13549; ({ const Value t18863[] = {Value(({ double t18864 = (num(get(S37_13547, NM(7), SITE(12217))) - 0.8); (t18864 + (i_13556 * 0.9)); })), get(S37_13547, NM(108), SITE(12218)), made(SHAPE(191), {Value(true)})}; invoke(t18862, NM(918), SITE(12219), t18863, uint32_t(3)); }); })});
(void)({ const Value t18865 = S37_13547; ({ const Value t18866[] = {TX(580), Value((-8.0)), element(l_13550, i_13556)}; invoke(t18865, NM(902), SITE(12220), t18866, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18867 = a2_13549; ({ const Value t18868[] = {TX(627), Value(1.6)}; invoke(t18867, NM(922), SITE(12221), t18868, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18869 = S37_13547; ({ const Value t18870[] = {Value(1.0)}; invoke(t18869, NM(856), SITE(12222), t18870, uint32_t(1)); }); })});
}
} }
(void)({ const Value t18871 = l_13550; ({ const Value t18872[] = {Value(function(w1220, "", 1, {}, 2))}; invoke(t18871, NM(21), SITE(12223), t18872, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18873 = S37_13547; ({ Arr* t18874 = array(1); spread(t18874, ({ const Value t18875 = l_13550; ({ const Value t18876[] = {Value(function(w1221, "", 2, {S37_13547}, 2))}; invoke(t18875, NM(16), SITE(12224), t18876, uint32_t(1)); }); })); const Value t18874r = invoke(t18873, NM(270), SITE(12225), t18874->a, uint32_t(t18874->n)); keep(t18874); t18874r; }); })});
(void)({ const Value t18877 = ({ 0.0; undefined; }); set(a2_13549, NM(57), t18877, SITE(12226)); t18877; });
(void)(co_await Each{({ const Value t18878 = a2_13549; ({ const Value t18879[] = {TX(762), Value(3.0)}; invoke(t18878, NM(922), SITE(12227), t18879, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18880 = a2_13549; ({ const Value t18881[] = {TX(731), Value(2.0)}; invoke(t18880, NM(922), SITE(12228), t18881, uint32_t(2)); }); })});
(void)({ const bool t18882 = true; set(c2_13548, NM(928), Value(t18882), SITE(12229)); t18882; });
(void)(co_await Each{({ const Value t18883 = a2_13549; ({ const Value t18884[] = {Value((-1.0))}; invoke(t18883, NM(924), SITE(12230), t18884, uint32_t(1)); }); })});
co_return undefined;
}
Value w1217(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1217(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33831
static Sleeper g1237(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_13585 = c[0]; 
Value l_13586 = ({ const Value t19092[] = {S37_13585, TX(672), Value(3.0)}; call(G.group2_1112, undefined, t19092, uint32_t(3)); }); Value f3_13587 = ({ const Value t19093 = S37_13585; ({ const Value t19094[] = {TX(51), get(S37_13585, NM(7), SITE(12372)), get(S37_13585, NM(108), SITE(12373))}; invoke(t19093, NM(927), SITE(12374), t19094, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19095 = S37_13585; ({ Arr* t19096 = array(1); spread(t19096, ({ const Value t19097 = l_13586; ({ const Value t19098[] = {Value(function(w1238, "", 2, {S37_13585}, 2))}; invoke(t19097, NM(16), SITE(12375), t19098, uint32_t(1)); }); })); const Value t19096r = invoke(t19095, NM(270), SITE(12376), t19096->a, uint32_t(t19096->n)); keep(t19096); t19096r; }); })});
(void)(co_await Each{({ const Value t19099 = S37_13585; ({ Arr* t19100 = array(1); spread(t19100, ({ const Value t19101 = l_13586; ({ const Value t19102[] = {Value(function(w1239, "", 1, {}, 2))}; invoke(t19101, NM(16), SITE(12377), t19102, uint32_t(1)); }); })); const Value t19100r = invoke(t19099, NM(270), SITE(12378), t19100->a, uint32_t(t19100->n)); keep(t19100); t19100r; }); })});
double t_13588 = 0.0;
(void)({ const Value t19103 = S37_13585; ({ const Value t19104[] = {TX(1130), Value((-12.0)), f3_13587}; invoke(t19103, NM(902), SITE(12379), t19104, uint32_t(3)); }); });
while ((t_13588 < 1.0)) {
{
(void)(t_13588 = ({ double t19105 = t_13588; (t19105 + (num((co_await Rest{undefined})) / 6.0)); }));
(void)({ const double t19107 = ({ double t19106 = (11.0 * t_13588); (t19106 * t_13588); }); set(f3_13587, NM(635), Value(t19107), SITE(12380)); t19107; });
(void)({ const Value t19108 = l_13586; ({ const Value t19109[] = {Value(function(w1240, "", 1, {}, 2))}; invoke(t19108, NM(21), SITE(12381), t19109, uint32_t(1)); }); });
}
}
(void)({ const bool t19110 = true; set(f3_13587, NM(928), Value(t19110), SITE(12382)); t19110; });
(void)(co_await Each{({ const Value t19111 = S37_13585; ({ const Value t19112[] = {({ const Value t19113 = element(l_13586, 0.0); ({ const Value t19114[] = {TX(926), Value(2.0)}; invoke(t19113, NM(922), SITE(12383), t19114, uint32_t(2)); }); }), ({ const Value t19115 = element(l_13586, 1.0); ({ const Value t19116[] = {TX(792), Value(2.0)}; invoke(t19115, NM(922), SITE(12384), t19116, uint32_t(2)); }); }), ({ const Value t19117 = element(l_13586, 2.0); ({ const Value t19118[] = {TX(731), Value(2.0)}; invoke(t19117, NM(922), SITE(12385), t19118, uint32_t(2)); }); })}; invoke(t19111, NM(270), SITE(12386), t19112, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t19119 = S37_13585; ({ Arr* t19120 = array(1); spread(t19120, ({ const Value t19121 = l_13586; ({ const Value t19122[] = {Value(function(w1241, "", 1, {}, 2))}; invoke(t19121, NM(16), SITE(12387), t19122, uint32_t(1)); }); })); const Value t19120r = invoke(t19119, NM(270), SITE(12388), t19120->a, uint32_t(t19120->n)); keep(t19120); t19120r; }); })});
co_return undefined;
}
Value w1237(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1237(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34154
static Sleeper g1273(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13687 = c[0]; 
Value l_13688 = listed({({ const Value t19665 = S37_13687; ({ const Value t19666[] = {({ const Value t19667 = S37_13687; ({ const Value t19668[] = {TX(672), TX(39), TX(886)}; invoke(t19667, NM(919), SITE(12702), t19668, uint32_t(3)); }); }), ({ const Value t19669 = S37_13687; ({ const Value t19670[] = {TX(12), TX(9)}; invoke(t19669, NM(919), SITE(12703), t19670, uint32_t(2)); }); })}; invoke(t19665, NM(920), SITE(12704), t19666, uint32_t(2)); }); }), ({ const Value t19671 = S37_13687; ({ const Value t19672[] = {({ const Value t19673 = S37_13687; ({ const Value t19674[] = {TX(886), TX(671), TX(718)}; invoke(t19673, NM(919), SITE(12705), t19674, uint32_t(3)); }); }), TX(12)}; invoke(t19671, NM(920), SITE(12706), t19672, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19675 = S37_13687; ({ const Value t19676[] = {({ const Value t19677 = element(l_13688, 0.0); ({ const Value t19678[] = {Value((num(get(S37_13687, NM(7), SITE(12707))) - 0.4)), get(S37_13687, NM(108), SITE(12708))}; invoke(t19677, NM(918), SITE(12709), t19678, uint32_t(2)); }); }), ({ const Value t19679 = element(l_13688, 1.0); ({ const Value t19680[] = {add(get(S37_13687, NM(7), SITE(12710)), Value(0.5)), get(S37_13687, NM(108), SITE(12711))}; invoke(t19679, NM(918), SITE(12712), t19680, uint32_t(2)); }); })}; invoke(t19675, NM(270), SITE(12713), t19676, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19681 = S37_13687; ({ const Value t19682[] = {({ const Value t19683 = element(l_13688, 0.0); ({ const Value t19684[] = {TX(470), Value(3.0), made(SHAPE(183), {Value(1.0)})}; invoke(t19683, NM(922), SITE(12714), t19684, uint32_t(3)); }); }), ({ const Value t19685 = element(l_13688, 1.0); ({ const Value t19686[] = {TX(762), Value(3.0), made(SHAPE(183), {Value(1.0)})}; invoke(t19685, NM(922), SITE(12715), t19686, uint32_t(3)); }); })}; invoke(t19681, NM(270), SITE(12716), t19682, uint32_t(2)); }); })});
(void)({ const Value t19687 = S37_13687; ({ const Value t19688[] = {TX(1212), Value((-26.0)), element(l_13688, 1.0), Value(1.0)}; invoke(t19687, NM(902), SITE(12717), t19688, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t19689 = S37_13687; ({ const Value t19690[] = {({ const Value t19691 = element(l_13688, 0.0); ({ const Value t19692[] = {TX(730), Value(3.4)}; invoke(t19691, NM(922), SITE(12718), t19692, uint32_t(2)); }); }), ({ const Value t19693 = element(l_13688, 1.0); ({ const Value t19694[] = {TX(620), Value(4.0), made(SHAPE(104), {TX(624)})}; invoke(t19693, NM(922), SITE(12719), t19694, uint32_t(3)); }); })}; invoke(t19689, NM(270), SITE(12720), t19690, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19695[] = {S37_13687, element(l_13688, 0.0), element(l_13688, 1.0), ({ const Value t19696 = S37_13687; ({ const Value t19697[] = {Value(8.0), Value(20.0)}; invoke(t19696, NM(115), SITE(12721), t19697, uint32_t(2)); }); })}; call(G.chat_6079, undefined, t19695, uint32_t(4)); })});
(void)(co_await Each{({ const Value t19698 = S37_13687; ({ Arr* t19699 = array(1); spread(t19699, ({ const Value t19700 = l_13688; ({ const Value t19701[] = {Value(function(w1274, "", 1, {}, 2))}; invoke(t19700, NM(16), SITE(12722), t19701, uint32_t(1)); }); })); const Value t19699r = invoke(t19698, NM(270), SITE(12723), t19699->a, uint32_t(t19699->n)); keep(t19699); t19699r; }); })});
co_return undefined;
}
Value w1273(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1273(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34210
static Sleeper g1285(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_13714 = c[0]; 
Value a2_13715 = ({ const Value t19823 = S37_13714; ({ const Value t19824[] = {TX(718), TX(12)}; invoke(t19823, NM(920), SITE(12798), t19824, uint32_t(2)); }); }); Value b_13716 = ({ const Value t19825 = S37_13714; ({ const Value t19826[] = {({ const Value t19827 = S37_13714; ({ const Value t19828[] = {TX(718), TX(672)}; invoke(t19827, NM(919), SITE(12799), t19828, uint32_t(2)); }); }), TX(9)}; invoke(t19825, NM(920), SITE(12800), t19826, uint32_t(2)); }); }); Value d_13717 = (truthy(({ const Value t19832 = S37_13714; ({ const Value t19833[] = {Value(0.5)}; invoke(t19832, NM(221), SITE(12802), t19833, uint32_t(1)); }); })) ? ({ const Value t19829 = S37_13714; ({ const Value t19830[] = {({ const Value t19831[] = {S37_13714}; call(G.breed_1130, undefined, t19831, uint32_t(1)); }), a2_13715}; invoke(t19829, NM(921), SITE(12801), t19830, uint32_t(2)); }); }) : null);
(void)(co_await Each{({ const Value t19834 = S37_13714; ({ const Value t19835[] = {({ const Value t19836 = a2_13715; ({ const Value t19837[] = {Value((num(get(S37_13714, NM(7), SITE(12803))) - 3.4)), get(S37_13714, NM(108), SITE(12804))}; invoke(t19836, NM(918), SITE(12805), t19837, uint32_t(2)); }); }), ({ const Value t19838 = b_13716; ({ const Value t19839[] = {add(get(S37_13714, NM(7), SITE(12806)), Value(3.4)), get(S37_13714, NM(108), SITE(12807))}; invoke(t19838, NM(918), SITE(12808), t19839, uint32_t(2)); }); })}; invoke(t19834, NM(270), SITE(12809), t19835, uint32_t(2)); }); })});
(void)({ const double t19840 = 1.0; set(a2_13715, NM(114), Value(t19840), SITE(12810)); t19840; });
(void)({ const double t19841 = (-1.0); set(b_13716, NM(114), Value(t19841), SITE(12811)); t19841; });
Value f3_13718 = ({ const Value t19842 = S37_13714; ({ const Value t19843[] = {TX(1219), add(get(a2_13715, NM(7), SITE(12812)), Value(0.4)), Value((num(get(S37_13714, NM(108), SITE(12813))) - 0.05)), made(SHAPE(247), {Value(1.1)})}; invoke(t19842, NM(927), SITE(12814), t19843, uint32_t(4)); }); });
if (truthy(d_13717)) {
(void)({ const bool t19844 = true; set(d_13717, NM(923), Value(t19844), SITE(12815)); t19844; });
}
{ double i_13719 = 0.0;
for (; ({ double t19848 = i_13719; less(Value(t19848), ({ const Value t19846 = S37_13714; ({ const Value t19847[] = {Value(5.0), Value(7.0)}; invoke(t19846, NM(919), SITE(12816), t19847, uint32_t(2)); }); }), 0); }); (i_13719 = (i_13719 + 1.0))) {
{
const Value t19849 = listOf((truthy(double(i32(i_13719) & i32(1.0))) ? listed({b_13716, a2_13715}) : listed({a2_13715, b_13716}))); Value p_13720 = element(t19849, 0.0); Value q2_13721 = element(t19849, 1.0); Value from3_13722 = ({ Value t19850 = get(p_13720, NM(7), SITE(12817)); add(t19850, Value((num(get(p_13720, NM(114), SITE(12818))) * 0.4))); }); Value to_13723 = ({ Value t19851 = get(q2_13721, NM(7), SITE(12819)); add(t19851, Value((num(get(q2_13721, NM(114), SITE(12820))) * 0.4))); });
(void)({ const Value t19852 = S37_13714; ({ const Value t19853[] = {({ const Value t19854 = p_13720; ({ const Value t19855[] = {TX(935), Value(1.3)}; invoke(t19854, NM(922), SITE(12821), t19855, uint32_t(2)); }); })}; invoke(t19852, NM(317), SITE(12822), t19853, uint32_t(1)); }); });
(void)({ const Value t19856 = TX(1032); set(q2_13721, NM(113), t19856, SITE(12823)); t19856; });
(void)(co_await Each{({ const Value t19857 = S37_13714; ({ const Value t19858[] = {Value(1.0)}; invoke(t19857, NM(856), SITE(12824), t19858, uint32_t(1)); }); })});
double u_13724 = 0.0;
while ((u_13724 < 1.0)) {
{
(void)(u_13724 = Jmin(1.0, ({ double t19859 = u_13724; (t19859 + (num((co_await Rest{undefined})) / 1.1)); })));
(void)({ const Value t19861 = add(from3_13722, Value(({ double t19860 = (num(to_13723) - num(from3_13722)); (t19860 * u_13724); }))); set(f3_13718, NM(7), t19861, SITE(12825)); t19861; });
(void)({ const double t19863 = (1.1 + (({ double t19862 = (1.5 * u_13724); (t19862 * (1.0 - u_13724)); }) * 2.0)); set(f3_13718, NM(635), Value(t19863), SITE(12826)); t19863; });
}
}
(void)({ const Value t19864 = TX(61); set(q2_13721, NM(113), t19864, SITE(12827)); t19864; });
if (truthy(d_13717)) {
{
(void)({ const Value t19865 = S37_13714; ({ const Value t19866[] = {({ const Value t19867 = d_13717; ({ const Value t19868[] = {Value((num(to_13723) - (num(get(q2_13721, NM(114), SITE(12828))) * (-0.6)))), Value((num(get(S37_13714, NM(108), SITE(12829))) - 0.1)), made(SHAPE(181), {Value(4.0)})}; invoke(t19867, NM(918), SITE(12830), t19868, uint32_t(3)); }); })}; invoke(t19865, NM(317), SITE(12831), t19866, uint32_t(1)); }); });
if (truthy(({ const Value t19869 = S37_13714; ({ const Value t19870[] = {Value(0.6)}; invoke(t19869, NM(221), SITE(12832), t19870, uint32_t(1)); }); }))) {
(void)({ const Value t19871[] = {S37_13714, d_13717, Value((-18.0))}; call(G.bark_1131, undefined, t19871, uint32_t(3)); });
}
}
}
(void)(co_await Each{({ const Value t19872 = S37_13714; ({ const Value t19873[] = {Value(0.6)}; invoke(t19872, NM(856), SITE(12833), t19873, uint32_t(1)); }); })});
}
} }
(void)({ const bool t19874 = true; set(f3_13718, NM(928), Value(t19874), SITE(12834)); t19874; });
if (truthy(d_13717)) {
(void)({ const bool t19875 = false; set(d_13717, NM(923), Value(t19875), SITE(12835)); t19875; });
}
(void)(co_await Each{({ const Value t19876 = S37_13714; ({ const Value t19877[] = {({ const Value t19878 = a2_13715; ({ const Value t19879[] = {Value((-1.0))}; invoke(t19878, NM(924), SITE(12836), t19879, uint32_t(1)); }); }), ({ const Value t19880 = b_13716; ({ const Value t19881[] = {Value(1.0)}; invoke(t19880, NM(924), SITE(12837), t19881, uint32_t(1)); }); })}; invoke(t19876, NM(270), SITE(12838), t19877, uint32_t(2)); }); })});
co_return undefined;
}
Value w1285(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1285(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34881
static Sleeper g1354(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13939 = c[0]; 
Value l_13940 = ({ const Value t21297[] = {S37_13939, listed({TX(944), TX(721)}), Value(3.0)}; call(G.group3_1123, undefined, t21297, uint32_t(3)); });
(void)(co_await Each{({ const Value t21298 = S37_13939; ({ Arr* t21299 = array(1); spread(t21299, ({ const Value t21300 = l_13940; ({ const Value t21301[] = {Value(function(w1355, "", 2, {S37_13939}, 2))}; invoke(t21300, NM(16), SITE(13753), t21301, uint32_t(1)); }); })); const Value t21299r = invoke(t21298, NM(270), SITE(13754), t21299->a, uint32_t(t21299->n)); keep(t21299); t21299r; }); })});
{ double r_13944 = 0.0;
for (; (r_13944 < 4.0); (r_13944 = (r_13944 + 1.0))) {
{
Value at14_13945 = ({ Value t21305 = get(S37_13939, NM(7), SITE(13755)); add(t21305, ({ const Value t21303 = S37_13939; ({ const Value t21304[] = {Value((-2.2)), Value(2.2)}; invoke(t21303, NM(115), SITE(13756), t21304, uint32_t(2)); }); })); });
(void)(co_await Each{({ const Value t21306 = S37_13939; ({ Arr* t21307 = array(1); spread(t21307, ({ const Value t21308 = l_13940; ({ const Value t21309[] = {Value(function(w1356, "", 2, {S37_13939, at14_13945}, 2))}; invoke(t21308, NM(16), SITE(13757), t21309, uint32_t(1)); }); })); const Value t21307r = invoke(t21306, NM(270), SITE(13758), t21307->a, uint32_t(t21307->n)); keep(t21307); t21307r; }); })});
if (truthy(({ const Value t21310 = S37_13939; ({ const Value t21311[] = {Value(0.5)}; invoke(t21310, NM(221), SITE(13759), t21311, uint32_t(1)); }); }))) {
(void)({ const Value t21312 = S37_13939; ({ const Value t21313[] = {TX(958), Value((-21.0)), element(l_13940, Jmod(r_13944, 3.0))}; invoke(t21312, NM(902), SITE(13760), t21313, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t21314 = S37_13939; ({ const Value t21315[] = {({ const Value t21316 = element(l_13940, Jmod(r_13944, 3.0)); ({ const Value t21317[] = {TX(791), Value(1.4)}; invoke(t21316, NM(922), SITE(13761), t21317, uint32_t(2)); }); }), ({ const Value t21318 = element(l_13940, Jmod((r_13944 + 1.0), 3.0)); ({ const Value t21319[] = {TX(731), Value(1.4)}; invoke(t21318, NM(922), SITE(13762), t21319, uint32_t(2)); }); })}; invoke(t21314, NM(270), SITE(13763), t21315, uint32_t(2)); }); })});
}
} }
Value m3_13941 = ({ const Value t21320 = S37_13939; ({ const Value t21321[] = {TX(886), TX(12)}; invoke(t21320, NM(920), SITE(13764), t21321, uint32_t(2)); }); });
(void)({ const Value t21322 = ({ 0.0; undefined; }); set(m3_13941, NM(57), t21322, SITE(13765)); t21322; });
(void)(co_await Each{({ const Value t21323 = m3_13941; ({ const Value t21324[] = {Value((num(get(S37_13939, NM(7), SITE(13766))) - 4.0)), get(S37_13939, NM(108), SITE(13767)), G.slow2_1121}; invoke(t21323, NM(918), SITE(13768), t21324, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21325 = m3_13941; ({ const Value t21326[] = {TX(959), Value(1.8)}; invoke(t21325, NM(922), SITE(13769), t21326, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21327 = S37_13939; ({ Arr* t21328 = array(2); t21328->push(({ const Value t21329 = m3_13941; ({ const Value t21330[] = {Value((-1.0)), G.slow2_1121}; invoke(t21329, NM(924), SITE(13770), t21330, uint32_t(2)); }); })); spread(t21328, ({ const Value t21331 = l_13940; ({ const Value t21332[] = {Value(function(w1357, "", 1, {}, 2))}; invoke(t21331, NM(16), SITE(13771), t21332, uint32_t(1)); }); })); const Value t21328r = invoke(t21327, NM(270), SITE(13772), t21328->a, uint32_t(t21328->n)); keep(t21328); t21328r; }); })});
co_return undefined;
}
Value w1354(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1354(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// ahead 36929
Value w1478(const Call& c) { Globals& G = *now_; (void)c;     Value L3_14354 = c[0]; Value a2_14355 = c[1]; Value X_14356 = c[2]; Value Z6_14357 = c[3]; Value step4_14358 = c[4]; Value t23315 = c[5]; if (t23315.undef()) t23315 = Value(object()); const Value t23316 = t23315; needObject(t23316); Value t23317 = get(t23316, NM(344), SITE(15093)); if (t23317.undef()) t23317 = Value(1.0); Value thin2_14359 = t23317; Value t23318 = get(t23316, NM(861), SITE(15094)); if (t23318.undef()) t23318 = Value(false); Value door4_14360 = t23318; Value t23319 = get(t23316, NM(982), SITE(15095)); if (t23319.undef()) t23319 = Value(false); Value ghost2_14361 = t23319; 
double dx_14362 = (num(X_14356) - num(get(a2_14355, NM(7), SITE(15096)))); double dz_14363 = (num(Z6_14357) - num(get(a2_14355, NM(108), SITE(15097)))); Value D9_14364 = ({ const Value t23321 = ({ const Value t23320[] = {Value(dx_14362), Value(dz_14363)}; call(G.hypot4_1147, undefined, t23320, uint32_t(2)); }); truthy(t23321) ? t23321 : Value(0.000001); }); double ux_14365 = (dx_14362 / num(D9_14364)); double uz_14366 = (dz_14363 / num(D9_14364)); const Value t23323 = listOf(({ const Value t23322 = f1462(a2_14355); truthy(t23322) ? t23322 : listed({Value(0.2), Value(0.15)}); })); Value w_14367 = element(t23323, 0.0); Value d_14368 = element(t23323, 1.0); Value near13_14369 = Value(array()); bool rest5_14370 = equal(({ Value t23325; t23325 = ({ const Value t23326 = get(L3_14354, NM(929), SITE(15098)); if (t23326.none()) goto L23324; get(t23326, NM(56), SITE(15099)); }); L23324: t23325; }), TX(41));
if (!truthy(ghost2_14361)) {
for (Walk t23327(f1474(L3_14354)); t23327.next();) { Value b_14380 = t23327.now();
{
Value o_14381 = get(b_14380, NM(95), SITE(15100));
if (truthy(({ const bool t23331 = equal(o_14381, a2_14355); t23331 ? Value(t23331) : ({ const Value t23330 = ({ const Value t23329 = get(o_14381, NM(957), SITE(15101)); !truthy(t23329) ? t23329 : Value(({ Value t23328 = get(o_14381, NM(957), SITE(15102)); equal(t23328, get(a2_14355, NM(957), SITE(15103))); })); }); !truthy(t23330) ? t23330 : Value(!truthy(get(a2_14355, NM(923), SITE(15104)))); }); }))) {
continue;
}
Value mine5_14382 = ({ const Value t23332[] = {a2_14355, o_14381}; call(G.own3_1156, undefined, t23332, uint32_t(2)); });
if (truthy(({ const Value t23343 = ({ const Value t23340 = ({ const Value t23338 = ({ const Value t23336 = ({ const Value t23333 = mine5_14382; !truthy(t23333) ? t23333 : get(o_14381, NM(936), SITE(15105)); }); !truthy(t23336) ? t23336 : ({ const Value t23334 = G.WHEELS2_1152; ({ const Value t23335[] = {get(o_14381, NM(936), SITE(15106))}; invoke(t23334, NM(57), SITE(15107), t23335, uint32_t(1)); }); }); }); truthy(t23338) ? t23338 : Value((({ Value t23337 = get(o_14381, NM(7), SITE(15108)); (num(t23337) - num(get(a2_14355, NM(7), SITE(15109)))); }) > 3.0)); }); truthy(t23340) ? t23340 : Value((({ Value t23339 = get(a2_14355, NM(7), SITE(15110)); (num(t23339) - num(get(o_14381, NM(7), SITE(15111)))); }) > 3.0)); }); truthy(t23343) ? t23343 : Value(less(({ const Value t23341[] = {Value(({ Value t23342 = get(o_14381, NM(108), SITE(15112)); (num(t23342) - num(get(a2_14355, NM(108), SITE(15113)))); }))}; call(G.abs6_1144, undefined, t23341, uint32_t(1)); }), Value(2.2), 1)); }))) {
continue;
}
double W8_14383 = (num(({ Value t23344 = add(w_14367, get(b_14380, NM(4), SITE(15114))); add(t23344, Value((truthy(mine5_14382) ? 0.02 : G.AIR4_1155))); })) * num(thin2_14359)); double G16_14384 = (num(({ Value t23345 = add(d_14368, get(b_14380, NM(217), SITE(15115))); add(t23345, Value((truthy(mine5_14382) ? 0.03 : G.AIR4_1155))); })) * num(thin2_14359));
if (truthy(({ const Value t23346 = mine5_14382; !truthy(t23346) ? t23346 : Value(!truthy(get(o_14381, NM(936), SITE(15116)))); }))) {
{
(void)(W8_14383 = (W8_14383 * 0.86));
(void)(G16_14384 = (G16_14384 * 0.86));
}
}
Value goal_14385 = ({ const Value t23347[] = {X_14356, Z6_14357, b_14380, get(o_14381, NM(7), SITE(15117)), get(o_14381, NM(108), SITE(15118)), Value(W8_14383), Value(G16_14384)}; call(G.deep_1157, undefined, t23347, uint32_t(7)); });
if (less(goal_14385, Value(1.05), 0)) {
{
double k_14388 = std::sqrt((num(goal_14385) / 1.08));
if ((k_14388 < 0.25)) {
continue;
}
(void)(W8_14383 = (W8_14383 * k_14388));
(void)(G16_14384 = (G16_14384 * k_14388));
}
}
Value now4_14386 = ({ const Value t23348[] = {get(a2_14355, NM(7), SITE(15119)), get(a2_14355, NM(108), SITE(15120)), b_14380, get(o_14381, NM(7), SITE(15121)), get(o_14381, NM(108), SITE(15122)), Value(W8_14383), Value(G16_14384)}; call(G.deep_1157, undefined, t23348, uint32_t(7)); });
Value v2_14387 = (truthy(({ const bool t23350 = ({ Value t23349 = get(o_14381, NM(111), SITE(15124)); equal(t23349, ({ 0.0; undefined; })); }); t23350 ? Value(t23350) : get(o_14381, NM(936), SITE(15125)); })) ? null : get(o_14381, NM(983), SITE(15123)));
(void)({ const Value t23351 = near13_14369; ({ const Value t23352[] = {listed({get(o_14381, NM(7), SITE(15126)), get(o_14381, NM(108), SITE(15127)), Value(W8_14383), Value(G16_14384), now4_14386, v2_14387})}; invoke(t23351, NM(2), SITE(15128), t23352, uint32_t(1)); }); });
}
}
}
for (Walk t23353(({ const Value t23354 = L3_14354; invoke(t23354, NM(980), SITE(15129), nullptr, uint32_t(0)); })); t23353.next();) { Value s2_14389 = t23353.now();
{
if ((({ Value t23357 = ({ const Value t23355[] = {Value(({ Value t23356 = get(s2_14389, NM(7), SITE(15130)); (num(t23356) - num(get(a2_14355, NM(7), SITE(15131)))); }))}; call(G.abs6_1144, undefined, t23355, uint32_t(1)); }); less(t23357, add(Value(3.0), get(s2_14389, NM(4), SITE(15132))), 1); }) || ({ Value t23360 = ({ const Value t23358[] = {Value(({ Value t23359 = get(s2_14389, NM(108), SITE(15133)); (num(t23359) - num(get(a2_14355, NM(108), SITE(15134)))); }))}; call(G.abs6_1144, undefined, t23358, uint32_t(1)); }); less(t23360, add(Value(2.5), get(s2_14389, NM(217), SITE(15135))), 1); }))) {
continue;
}
Value W8_14390 = ({ Value t23361 = get(s2_14389, NM(4), SITE(15136)); add(t23361, Value(((num(w_14367) * 0.85) * num(thin2_14359)))); }); Value G16_14391 = ({ Value t23362 = get(s2_14389, NM(217), SITE(15137)); add(t23362, Value(((num(d_14368) * 0.85) * num(thin2_14359)))); });
if (truthy(({ const bool t23363 = equal(get(s2_14389, NM(64), SITE(15138)), TX(660)); t23363 ? Value(t23363) : door4_14360; }))) {
{
if (truthy(door4_14360)) {
continue;
}
}
}
if ((less(({ const Value t23364[] = {Value((num(X_14356) - num(get(s2_14389, NM(7), SITE(15139)))))}; call(G.abs6_1144, undefined, t23364, uint32_t(1)); }), W8_14390, 0) && less(({ const Value t23365[] = {Value((num(Z6_14357) - num(get(s2_14389, NM(108), SITE(15140)))))}; call(G.abs6_1144, undefined, t23365, uint32_t(1)); }), G16_14391, 0))) {
{
if (!equal(get(s2_14389, NM(64), SITE(15141)), TX(660))) {
continue;
}
}
}
(void)({ const Value t23366 = near13_14369; ({ const Value t23367[] = {listed({get(s2_14389, NM(7), SITE(15142)), get(s2_14389, NM(108), SITE(15143)), W8_14390, G16_14391, Value(0.0), null, Value(((less(({ const Value t23368[] = {Value(({ Value t23369 = get(a2_14355, NM(7), SITE(15144)); (num(t23369) - num(get(s2_14389, NM(7), SITE(15145)))); }))}; call(G.abs6_1144, undefined, t23368, uint32_t(1)); }), W8_14390, 0) && less(({ const Value t23370[] = {Value(({ Value t23371 = get(a2_14355, NM(108), SITE(15146)); (num(t23371) - num(get(s2_14389, NM(108), SITE(15147)))); }))}; call(G.abs6_1144, undefined, t23370, uint32_t(1)); }), G16_14391, 0)) ? 2.0 : 1.0))})}; invoke(t23366, NM(2), SITE(15148), t23367, uint32_t(1)); }); });
}
}
if (!truthy(lengthOf(near13_14369, SITE(15149)))) {
{
(void)({ const double t23372 = 0.0; set(a2_14355, NM(84), Value(t23372), SITE(15150)); t23372; });
return listed({Value(ux_14365), Value(uz_14366), Value(0.0)});
}
}

Value v_14372 = ({ const Value t23373 = get(step4_14358, NM(167), SITE(15151)); truthy(t23373) ? t23373 : Value(1.2); }); double lo_14373 = (rest5_14370 ? 9.6 : 9.7); Value hi_14374 = ({ const Value t23374[] = {Value((rest5_14370 ? 28.0 : 24.32)), get(a2_14355, NM(108), SITE(15152)), Z6_14357}; call(G.max7_1146, undefined, t23374, uint32_t(3)); }); Value last4_14375 = ({ const Value t23375 = get(a2_14355, NM(84), SITE(15153)); truthy(t23375) ? t23375 : Value(0.0); }); Value order3_14376 = (truthy(last4_14375) ? ({ Arr* t23376 = array(3); t23376->push(Value(0.0)); spread(t23376, ({ const Value t23377 = G.TRY_1160; ({ const Value t23378[] = {Value(function(w1480, "", 1, {last4_14375}, 2))}; invoke(t23377, NM(52), SITE(15154), t23378, uint32_t(1)); }); })); spread(t23376, ({ const Value t23379 = G.TRY_1160; ({ const Value t23380[] = {Value(function(w1481, "", 1, {last4_14375}, 2))}; invoke(t23379, NM(52), SITE(15155), t23380, uint32_t(1)); }); })); Value{t23376}; }) : G.TRY_1160);
Value R3_14378 = ({ const bool t23384 = (!rest5_14370 && !truthy(door4_14360)); !t23384 ? Value(t23384) : ({ Value t23382; t23382 = ({ const Value t23383 = get(L3_14354, NM(929), SITE(15156)); if (t23383.none()) goto L23381; get(t23383, NM(419), SITE(15157)); }); L23381: t23382; }); });
for (Walk t23385(order3_14376); t23385.next();) { Value q2_14407 = t23385.now();
{
Value c2_14408 = ({ const Value t23386[] = {q2_14407}; call(G.cos7_1149, undefined, t23386, uint32_t(1)); }); double s2_14409 = (-num(({ const Value t23387[] = {q2_14407}; call(G.sin7_1148, undefined, t23387, uint32_t(1)); }))); double vx_14410 = ((ux_14365 * num(c2_14408)) - (uz_14366 * s2_14409)); double vz_14411 = ((ux_14365 * s2_14409) + (uz_14366 * num(c2_14408)));
bool ok2_14412 = true;
for (Walk t23388(G.FAR4_1161); t23388.next();) { Value f3_14413 = t23388.now();
{
Value r_14414 = ({ const Value t23389[] = {f3_14413, D9_14364}; call(G.min7_1145, undefined, t23389, uint32_t(2)); });
if (truthy(({ const Value t23390 = q2_14407; !truthy(t23390) ? t23390 : Value(less(f3_14413, Value(0.8), 1)); }))) {
break;
}
Value px3_14415 = ({ Value t23391 = get(a2_14355, NM(7), SITE(15158)); add(t23391, Value((vx_14410 * num(r_14414)))); }); Value pz_14416 = ({ Value t23392 = get(a2_14355, NM(108), SITE(15159)); add(t23392, Value((vz_14411 * num(r_14414)))); });
if (truthy(({ const Value t23395 = ({ const Value t23394 = f1483(px3_14415, pz_14416, R3_14378, L3_14354); !truthy(t23394) ? t23394 : Value(!truthy(({ Value t23393 = get(a2_14355, NM(7), SITE(15160)); f1483(t23393, get(a2_14355, NM(108), SITE(15161)), R3_14378, L3_14354); }))); }); !truthy(t23395) ? t23395 : Value(!truthy(f1483(X_14356, Z6_14357, R3_14378, L3_14354))); }))) {
{
(void)(ok2_14412 = false);
break;
}
}
if ((((less(pz_14416, Value(lo_14373), 0) && less(pz_14416, get(a2_14355, NM(108), SITE(15162)), 0)) || (less(pz_14416, hi_14374, 1) && less(pz_14416, get(a2_14355, NM(108), SITE(15163)), 1))) || !f1479(px3_14415, pz_14416, (num(r_14414) / num(v_14372)), near13_14369, a2_14355))) {
{
(void)(ok2_14412 = false);
break;
}
}
if (truthy(({ const Value t23399 = ({ const Value t23398 = ({ const bool t23396 = !truthy(q2_14407); !t23396 ? Value(t23396) : f1482(px3_14415, pz_14416, L3_14354, w_14367, d_14368); }); !truthy(t23398) ? t23398 : Value(!truthy(({ Value t23397 = get(a2_14355, NM(7), SITE(15164)); f1482(t23397, get(a2_14355, NM(108), SITE(15165)), L3_14354, w_14367, d_14368); }))); }); !truthy(t23399) ? t23399 : Value(!truthy(f1482(X_14356, Z6_14357, L3_14354, w_14367, d_14368))); }))) {
{
(void)(ok2_14412 = false);
break;
}
}
if (truthy(({ const Value t23409 = q2_14407; !truthy(t23409) ? t23409 : ({ const Value t23408 = ({ const Value t23404 = ({ const Value t23400 = L3_14354; ({ const Value t23401[] = {px3_14415, pz_14416, get(a2_14355, NM(7), SITE(15166)), get(a2_14355, NM(108), SITE(15167))}; invoke(t23400, NM(941), SITE(15168), t23401, uint32_t(4)); }); }); truthy(t23404) ? t23404 : ({ const Value t23402 = L3_14354; ({ const Value t23403[] = {px3_14415, pz_14416}; invoke(t23402, NM(981), SITE(15169), t23403, uint32_t(2)); }); }); }); truthy(t23408) ? t23408 : ({ const Value t23407 = ({ const Value t23405[] = {L3_14354, px3_14415, pz_14416}; call(G.ours_1159, undefined, t23405, uint32_t(3)); }); !truthy(t23407) ? t23407 : Value(!truthy(({ const Value t23406[] = {L3_14354, get(a2_14355, NM(7), SITE(15170)), get(a2_14355, NM(108), SITE(15171))}; call(G.ours_1159, undefined, t23406, uint32_t(3)); }))); }); }); }))) {
{
(void)(ok2_14412 = false);
break;
}
}
if (equal(r_14414, D9_14364)) {
break;
}
}
}
if (ok2_14412) {
{
(void)({ const Value t23413 = (truthy(q2_14407) ? Value(Jsign(num(q2_14407))) : (truthy(({ const Value t23412 = last4_14375; !truthy(t23412) ? t23412 : ({ const Value t23410 = near13_14369; ({ const Value t23411[] = {Value(function(w1484, "", 1, {a2_14355}, 2))}; invoke(t23410, NM(55), SITE(15172), t23411, uint32_t(1)); }); }); })) ? last4_14375 : Value(0.0))); set(a2_14355, NM(84), t23413, SITE(15173)); t23413; });
return listed({Value(vx_14410), Value(vz_14411), q2_14407});
}
}
}
}
return null;
}
// function 37010
Value w1484(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_14355 = c.fn->held_()[0];  Value n3_14417 = c[0]; 
return Value((less(({ const Value t23441[] = {Value(({ Value t23442 = element(n3_14417, 0.0); (num(t23442) - num(get(a2_14355, NM(7), SITE(15180)))); }))}; call(G.abs6_1144, undefined, t23441, uint32_t(1)); }), Value(1.2), 0) && less(({ const Value t23443[] = {Value(({ Value t23444 = element(n3_14417, 1.0); (num(t23444) - num(get(a2_14355, NM(108), SITE(15181)))); }))}; call(G.abs6_1144, undefined, t23443, uint32_t(1)); }), Value(0.9), 0)));
}
// function 41749
Value w1562(const Call& c) { (void)c;   const double x12_15072 = num(c.fn->held_()[0]); const double yc_15085 = num(c.fn->held_()[1]);  Value e_15103 = c[0]; 
return listed({listed({Value((x12_15072 - 1.5)), Value(yc_15085)}), listed({Value((x12_15072 + (num(e_15103) / 3.0))), Value((yc_15085 + 0.6))}), listed({add(Value(x12_15072), e_15103), Value((yc_15085 + (num(e_15103) / 3.0)))})});
}
// limb3 44613
Value f1608(Value s2_15474) { Globals& G = *now_; 
Value P14_15475 = ({ const Value t25718 = ({ const Value t25716 = s2_15474; ({ const Value t25717[] = {TX(197)}; invoke(t25716, NM(20), SITE(16835), t25717, uint32_t(1)); }); }); ({ const Value t25719[] = {G.num3_1295}; invoke(t25718, NM(16), SITE(16836), t25719, uint32_t(1)); }); }); Value n3_15476 = lengthOf(P14_15475, SITE(16837)); Value q2_15477 = Value(array()); Value p_15479 = construct(global(NM(369), SITE(16838)), nullptr, uint32_t(0));
{ double i_15484 = 0.0;
for (; ({ double t25721 = i_15484; (t25721 < (num(n3_15476) - 1.0)); }); (i_15484 = (i_15484 + 1.0))) {
{ double k_15485 = 0.0;
for (; (k_15485 < 8.0); (k_15485 = (k_15485 + 1.0))) {
{
double t_15486 = (k_15485 / 8.0); Value a2_15487 = f1609((i_15484 - 1.0), P14_15475, n3_15476); Value b_15488 = f1609(i_15484, P14_15475, n3_15476); Value c2_15489 = f1609((i_15484 + 1.0), P14_15475, n3_15476); Value d_15490 = f1609((i_15484 + 2.0), P14_15475, n3_15476);
(void)({ const Value t25723 = q2_15477; ({ const Value t25724[] = {({ const Value t25725 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t25726[] = {Value(function(w1610, "", 1, {b_15488, c2_15489, a2_15487, Value(t_15486), d_15490}, 2))}; invoke(t25725, NM(16), SITE(16839), t25726, uint32_t(1)); }); })}; invoke(t25723, NM(2), SITE(16840), t25724, uint32_t(1)); }); });
}
} }
} }
(void)({ const Value t25727 = q2_15477; ({ const Value t25728[] = {element(P14_15475, (num(n3_15476) - 1.0))}; invoke(t25727, NM(2), SITE(16841), t25728, uint32_t(1)); }); });
double e_15481 = (num(lengthOf(q2_15477, SITE(16842))) - 1.0); double H6_15482 = (M_PI / 2.0);
(void)({ const Value t25729 = q2_15477; ({ const Value t25730[] = {Value(function(w1612, "", 2, {p_15479, Value(H6_15482), q2_15477}, 2))}; invoke(t25729, NM(21), SITE(16843), t25730, uint32_t(1)); }); });
(void)({ const Value t25731 = p_15479; ({ const Value t25732[] = {element(element(q2_15477, e_15481), 0.0), element(element(q2_15477, e_15481), 1.0), element(element(q2_15477, e_15481), 2.0), Value((f1611(Value(e_15481), q2_15477) + H6_15482)), Value((f1611(Value(e_15481), q2_15477) - H6_15482)), Value(true)}; invoke(t25731, NM(175), SITE(16844), t25732, uint32_t(6)); }); });
{ double i_15499 = e_15481;
for (; (i_15499 >= 0.0); (i_15499 = (i_15499 - 1.0))) {
{
const Value t25734 = listOf(element(q2_15477, i_15499)); Value x_15500 = element(t25734, 0.0); Value y_15501 = element(t25734, 1.0); Value r_15502 = element(t25734, 2.0);
(void)({ const Value t25735 = p_15479; ({ const Value t25736[] = {add(x_15500, Value((num(r_15502) * std::cos((f1611(Value(i_15499), q2_15477) - H6_15482))))), add(y_15501, Value((num(r_15502) * std::sin((f1611(Value(i_15499), q2_15477) - H6_15482)))))}; invoke(t25735, NM(165), SITE(16845), t25736, uint32_t(2)); }); });
}
} }
(void)({ const Value t25737 = p_15479; ({ const Value t25738[] = {element(element(q2_15477, 0.0), 0.0), element(element(q2_15477, 0.0), 1.0), element(element(q2_15477, 0.0), 2.0), Value((f1611(Value(0.0), q2_15477) - H6_15482)), Value((f1611(Value(0.0), q2_15477) + H6_15482)), Value(true)}; invoke(t25737, NM(175), SITE(16846), t25738, uint32_t(6)); }); });
(void)({ const Value t25739 = p_15479; invoke(t25739, NM(164), SITE(16847), nullptr, uint32_t(0)); });
return p_15479;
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
// f3 49124
double f1754(double h4_16950, Value world_16945, double day17_16946, double el2_16947) { Globals& G = *now_; 
return (({ Value t29099 = get(get(({ const Value t29097 = world_16945; ({ const Value t29098[] = {Value(((day17_16946 * 24.0) + h4_16950))}; invoke(t29097, NM(321), SITE(19052), t29098, uint32_t(1)); }); }), NM(262), SITE(19053)), NM(324), SITE(19054)); (num(t29099) / G.RAD5_1441); }) - el2_16947);
}
// function 52436
Value w1807(const Call& c) { Globals& G = *now_; (void)c;   const double side7_17164 = num(c.fn->held_()[0]); const double see3_17165 = num(c.fn->held_()[1]); const Value c2_17132 = c.fn->held_()[2]; const Value css12_17133 = c.fn->held_()[3]; const Value mixc16_17134 = c.fn->held_()[4]; const Value col_17147 = c.fn->held_()[5];  Value l_17252 = c[0]; Value o2_17253 = c[1]; 
double lit6_17254 = ({ double t29955 = ((side7_17164 * (truthy(o2_17253) ? 1.0 : (-1.0))) * 0.7); (t29955 + (truthy(o2_17253) ? (-0.55) : 0.45)); }); double al_17255 = ((std::fabs(lit6_17254) * 0.19) * see3_17165);
if (((al_17255 < 0.01) || !truthy(lengthOf(l_17252, SITE(19442))))) {
return undefined;
}
(void)({ const Value t29956 = c2_17132; invoke(t29956, NM(159), SITE(19443), nullptr, uint32_t(0)); });
for (Walk t29957(l_17252); t29957.next();) { Value p_17256 = t29957.now();
{
(void)f1800(p_17256, c2_17132);
(void)({ const Value t29958 = c2_17132; invoke(t29958, NM(164), SITE(19444), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t29962 = ({ const Value t29959[] = {((lit6_17254 > 0.0) ? ({ const Value t29960[] = {col_17147, listed({Value(240.0), Value(222.0), Value(190.0)}), Value(0.55)}; call(mixc16_17134, undefined, t29960, uint32_t(3)); }) : ({ const Value t29961[] = {col_17147, G.BLACK6_1594, Value(0.5)}; call(mixc16_17134, undefined, t29961, uint32_t(3)); })), Value(Jmin(0.5, (al_17255 * 1.5)))}; call(css12_17133, undefined, t29959, uint32_t(2)); }); set(c2_17132, NM(25), t29962, SITE(19445)); t29962; });
(void)({ const Value t29963 = c2_17132; invoke(t29963, NM(161), SITE(19446), nullptr, uint32_t(0)); });
return undefined;
}
// function 53114
Value w1865(const Call& c) { (void)c;   const Value z_17697 = c.fn->held_()[0]; const Value w_17698 = c.fn->held_()[1]; const Value noise3_17670 = c.fn->held_()[2]; const Value sd_17674 = c.fn->held_()[3];  Value X_17700 = c[0]; 
return Value(({ double t30612 = (num(z_17697) - num(w_17698)); (t30612 + (0.16 * num(({ const Value t30611[] = {sd_17674, Value((1746.0 + double(i32(num(z_17697)) | i32(0.0)))), Value((num(X_17700) / 23.0))}; call(noise3_17670, undefined, t30611, uint32_t(3)); })))); }));
}
// function 53219
Value w1882(const Call& c) { (void)c;   const Value M7_17734 = c.fn->held_()[0]; const Value f3_17819 = c.fn->held_()[1];  Value q2_17820 = c[0]; Value i_17821 = c[1]; 
return ({ const bool t30795 = less(i_17821, M7_17734, 2); !t30795 ? Value(t30795) : ({ const Value t30794[] = {q2_17820}; call(f3_17819, undefined, t30794, uint32_t(1)); }); });
}
// function 53252
Value w1903(const Call& c) { (void)c;     Value q2_17858 = c[0]; 
return Value(less(get(q2_17858, NM(505), SITE(20044)), Value(0.02), 1));
}
// drifts 55899
Value f1996(double n3_19041, Value z_19042, Box* f3_18594, Box* dz_18586, Box* s2_18596, Box* carX_18604, Value box10_18574, Box* right_18608, Box* c2_18573, Value world_18575, Box* PY_18610, Box* land_18591, Box* PX_18609, Box* L3_18630, Box* white2_18624, Box* yh_18606, Box* H0_18603) { Globals& G = *now_; 
double m3_19043 = (num(f3_18594->v) / num(add(z_19042, dz_18586->v))); Value z2_19044 = element(G.Z3_1696, (n3_19041 + 1.0)); double G16_19045 = 34.0; double a2_19046 = (std::floor(((num(s2_18596->v) - ((num(carX_18604->v) - num(get(box10_18574, NM(7), SITE(21918)))) / m3_19043)) / G16_19045)) - 1.0); double b_19047 = (std::ceil((num(add(s2_18596->v, Value(((num(right_18608->v) - num(carX_18604->v)) / m3_19043)))) / G16_19045)) + 1.0);
(void)({ const Value t33905 = c2_18573->v; invoke(t33905, NM(159), SITE(21919), nullptr, uint32_t(0)); });
{ double i_19048 = a2_19046;
for (; (i_19048 <= b_19047); (i_19048 = (i_19048 + 1.0))) {
{
if (less(({ const Value t33907[] = {get(world_18575, NM(106), SITE(21920)), Value((840.0 + n3_19041)), Value(i_19048)}; call(G.hash_226, undefined, t33907, uint32_t(3)); }), Value(0.5), 1)) {
continue;
}
double X_19049 = (num(({ double t33909 = i_19048; add(Value(t33909), ({ const Value t33908[] = {get(world_18575, NM(106), SITE(21921)), Value((841.0 + n3_19041)), Value(i_19048)}; call(G.hash_226, undefined, t33908, uint32_t(3)); })); })) * G16_19045); double u_19050 = (0.15 + (0.7 * num(({ const Value t33910[] = {get(world_18575, NM(106), SITE(21922)), Value((842.0 + n3_19041)), Value(i_19048)}; call(G.hash_226, undefined, t33910, uint32_t(3)); })))); double w2_19051 = (7.0 + (20.0 * num(({ const Value t33911[] = {get(world_18575, NM(106), SITE(21923)), Value((843.0 + n3_19041)), Value(i_19048)}; call(G.hash_226, undefined, t33911, uint32_t(3)); })))); Value x_19053 = f2216(Value(X_19049), ({ const Value t33912[] = {z_19042, z2_19044, Value(u_19050)}; call(G.mix3_223, undefined, t33912, uint32_t(3)); }), carX_18604, s2_18596, f3_18594, dz_18586); Value y_19054 = f1997(X_19049, PY_18610, land_18591, z_19042, z2_19044, u_19050, yh_18606, H0_18603, f3_18594, dz_18586); Value y12_19055 = f1997((X_19049 + w2_19051), PY_18610, land_18591, z_19042, z2_19044, u_19050, yh_18606, H0_18603, f3_18594, dz_18586); double mm_19056 = (num(f3_18594->v) / num(add(({ const Value t33913[] = {z_19042, z2_19044, Value(u_19050)}; call(G.mix3_223, undefined, t33913, uint32_t(3)); }), dz_18586->v)));
if ((less(y12_19055, Value((num(y_19054) - 30.0)), 0) || less(y12_19055, add(y_19054, Value(30.0)), 1))) {
continue;
}
(void)({ const Value t33914 = c2_18573->v; ({ const Value t33915[] = {x_19053, y_19054}; invoke(t33914, NM(166), SITE(21924), t33915, uint32_t(2)); }); });
(void)({ const Value t33916 = c2_18573->v; ({ const Value t33917[] = {add(x_19053, Value(((w2_19051 * 0.4) * mm_19056))), Value(((num(add(y_19054, y12_19055)) / 2.0) - (0.5 * mm_19056))), add(x_19053, Value((w2_19051 * mm_19056))), y12_19055}; invoke(t33916, NM(212), SITE(21925), t33917, uint32_t(4)); }); });
(void)({ const Value t33918 = c2_18573->v; ({ const Value t33919[] = {add(x_19053, Value(((w2_19051 * 0.5) * mm_19056))), Value(((num(add(y_19054, y12_19055)) / 2.0) + (0.45 * mm_19056))), x_19053, y_19054}; invoke(t33918, NM(212), SITE(21926), t33919, uint32_t(4)); }); });
}
} }
(void)({ Value t33923 = c2_18573->v; ({ const Value t33922 = ({ const Value t33920[] = {({ const Value t33921[] = {get(L3_18630->v, NM(78), SITE(21927)), get(L3_18630->v, NM(13), SITE(21928)), Value(0.5)}; call(G.mixc2_1629, undefined, t33921, uint32_t(3)); }), Value(((0.15 * num(get(L3_18630->v, NM(263), SITE(21929)))) * num(white2_18624->v)))}; call(G.css2_1628, undefined, t33920, uint32_t(2)); }); set(t33923, NM(25), t33922, SITE(21930)); t33922; }); });
(void)({ const Value t33924 = c2_18573->v; invoke(t33924, NM(161), SITE(21931), nullptr, uint32_t(0)); });
(void)({ const Value t33925 = c2_18573->v; invoke(t33925, NM(159), SITE(21932), nullptr, uint32_t(0)); });
{ double i_19058 = double(i32(a2_19046) >> (u32(2.0) & 31));
for (; (i_19058 <= double(i32(b_19047) >> (u32(2.0) & 31))); (i_19058 = (i_19058 + 1.0))) {
if (less(({ const Value t33927[] = {get(world_18575, NM(106), SITE(21933)), Value((845.0 + n3_19041)), Value(i_19058)}; call(G.hash_226, undefined, t33927, uint32_t(3)); }), Value(0.3), 0)) {
{
double X_19059 = ((i_19058 * G16_19045) * 4.0); double up6_19060 = ((1.5 * num(({ const Value t33928[] = {get(world_18575, NM(106), SITE(21934)), Value((846.0 + n3_19041)), Value(i_19058)}; call(G.hash_226, undefined, t33928, uint32_t(3)); }))) - 0.75);
{ double q2_19061 = 0.0;
for (; (q2_19061 < 22.0); (q2_19061 = (q2_19061 + 1.0))) {
{
double X13_19062 = (X_19059 + (q2_19061 * 1.5)); Value k2_19063 = ({ const Value t33930[] = {Value(({ double t33931 = (0.5 + (up6_19060 * ((q2_19061 / 22.0) - 0.5))); (t33931 + (0.06 * std::sin((q2_19061 * 0.7)))); })), Value(0.05), Value(0.95)}; call(G.clamp4_222, undefined, t33930, uint32_t(3)); }); Value x_19064 = f2216(Value(X13_19062), ({ const Value t33932[] = {z_19042, z2_19044, k2_19063}; call(G.mix3_223, undefined, t33932, uint32_t(3)); }), carX_18604, s2_18596, f3_18594, dz_18586);
if ((less(x_19064, get(box10_18574, NM(7), SITE(21935)), 0) || less(x_19064, right_18608->v, 1))) {
continue;
}
Value y_19065 = ({ const Value t33933[] = {Value(f2217(({ const Value t33934 = land_18591->v; ({ const Value t33935[] = {Value(X13_19062), z_19042}; invoke(t33934, NM(53), SITE(21936), t33935, uint32_t(2)); }); }), z_19042, yh_18606, H0_18603, f3_18594, dz_18586)), Value(f2217(({ const Value t33936 = land_18591->v; ({ const Value t33937[] = {Value(X13_19062), z2_19044}; invoke(t33936, NM(53), SITE(21937), t33937, uint32_t(2)); }); }), z2_19044, yh_18606, H0_18603, f3_18594, dz_18586)), k2_19063}; call(G.mix3_223, undefined, t33933, uint32_t(3)); });
(void)({ const Value t33938 = c2_18573->v; ({ const Value t33939[] = {x_19064, add(y_19065, Value(double(i32(q2_19061) & i32(1.0)))), Value(1.3), Value(0.9)}; invoke(t33938, NM(214), SITE(21938), t33939, uint32_t(4)); }); });
}
} }
}
}
} }
(void)({ Value t33943 = c2_18573->v; ({ const Value t33942 = ({ const Value t33940[] = {({ const Value t33941[] = {get(L3_18630->v, NM(78), SITE(21939)), get(L3_18630->v, NM(13), SITE(21940)), Value(0.4)}; call(G.mixc2_1629, undefined, t33941, uint32_t(3)); }), Value(((0.35 * num(get(L3_18630->v, NM(263), SITE(21941)))) * num(white2_18624->v)))}; call(G.css2_1628, undefined, t33940, uint32_t(2)); }); set(t33943, NM(25), t33942, SITE(21942)); t33942; }); });
(void)({ const Value t33944 = c2_18573->v; invoke(t33944, NM(161), SITE(21943), nullptr, uint32_t(0)); });
return undefined;
}
// bed3 58000
double f2152(double y_20167, double X_20168, Box* PY_18610, Value world_18575, double TZ2_20140, Value a2_20141, Box* yh_18606, Box* H0_18603, Box* f3_18594, Box* dz_18586) { Globals& G = *now_; 
return f2217(Value(({ double t37168 = ({ double t37166 = ((f2153(Value(X_20168), world_18575, a2_20141) - 7.0) + (y_20167 * 1.15)); (t37166 + (1.9 * num(({ const Value t37165[] = {get(world_18575, NM(106), SITE(23775)), Value(680.0), Value(((X_20168 / 60.0) + (y_20167 * 0.13)))}; call(G.noise_227, undefined, t37165, uint32_t(3)); })))); }); (t37168 + (0.5 * num(({ const Value t37167[] = {get(world_18575, NM(106), SITE(23776)), Value((684.0 + y_20167)), Value((X_20168 / 11.0))}; call(G.noise_227, undefined, t37167, uint32_t(3)); })))); })), Value(TZ2_20140), yh_18606, H0_18603, f3_18594, dz_18586);
}
// span7 58667
Value f2202(double z2_20531, Box* s2_18596, Box* carX_18604, Value box10_18574, Box* dz_18586, Box* f3_18594, Box* right_18608) { 
return listed({Value(((num(s2_18596->v) - (({ double t38448 = (num(carX_18604->v) - num(get(box10_18574, NM(7), SITE(24546)))); (t38448 * num(add(Value(z2_20531), dz_18586->v))); }) / num(f3_18594->v))) - 1.0)), add(add(s2_18596->v, Value((({ double t38449 = (num(right_18608->v) - num(carX_18604->v)); (t38449 * num(add(Value(z2_20531), dz_18586->v))); }) / num(f3_18594->v)))), Value(1.0))});
}
// house2 63647
Value f2445(Value K_21899, Value P14_21900, Value r_21901, Value mat5_21902, double i_21903) { Globals& G = *now_; 
const Value t40488 = K_21899; needObject(t40488); Value L3_21904 = get(t40488, NM(171), SITE(25950)); Value c2_21905 = get(t40488, NM(128), SITE(25951)); double W8_21906 = (9.5 + (4.6 * num(({ const Value t40489[] = {Value(1.0)}; call(r_21901, undefined, t40489, uint32_t(1)); })))); Value k_21907 = ({ const Value t40490[] = {Value(2.0)}; call(r_21901, undefined, t40490, uint32_t(1)); }); Value wood4_21908 = ({ const Value t40491[] = {({ Value t40493 = listed({listed({Value(176.0), Value(152.0), Value(118.0)}), listed({Value(150.0), Value(78.0), Value(60.0)}), listed({Value(118.0), Value(138.0), Value(132.0)}), listed({Value(206.0), Value(192.0), Value(162.0)}), listed({Value(150.0), Value(122.0), Value(92.0)}), listed({Value(184.0), Value(142.0), Value(88.0)})}); element(t40493, double(i32((num(({ const Value t40492[] = {Value(3.0)}; call(r_21901, undefined, t40492, uint32_t(1)); })) * 6.0)) | i32(0.0))); })}; call(mat5_21902, undefined, t40491, uint32_t(1)); }); Value trim_21909 = ({ const Value t40494[] = {({ Value t40496 = listed({listed({Value(92.0), Value(66.0), Value(50.0)}), listed({Value(214.0), Value(204.0), Value(182.0)}), listed({Value(70.0), Value(88.0), Value(88.0)})}); element(t40496, double(i32((num(({ const Value t40495[] = {Value(4.0)}; call(r_21901, undefined, t40495, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_21902, undefined, t40494, uint32_t(1)); }); Value dark5_21910 = ({ const Value t40497[] = {listed({Value(52.0), Value(40.0), Value(36.0)})}; call(mat5_21902, undefined, t40497, uint32_t(1)); }); bool all6_21911 = less(get(P14_21900, NM(235), SITE(25952)), Value(3.4), 1);


if (less(k_21907, Value(0.3), 0)) {
{
double H6_21934 = 3.3; double top2_21935 = (5.6 + (1.2 * num(({ const Value t40498[] = {Value(5.0)}; call(r_21901, undefined, t40498, uint32_t(1)); })))); Value n3_21936 = ({ Value t40501 = get(G.NAMES5_1921, NM(1519), SITE(25953)); element(t40501, double(i32(({ Value t40500 = ({ const Value t40499[] = {Value(6.0)}; call(r_21901, undefined, t40499, uint32_t(1)); }); (num(t40500) * num(lengthOf(get(G.NAMES5_1921, NM(1519), SITE(25954)), SITE(25955)))); })) | i32(0.0))); }); Value cut3_21937 = ({ const Value t40502[] = {Value(7.0)}; call(r_21901, undefined, t40502, uint32_t(1)); });
(void)({ const Value t40503 = P14_21900; ({ const Value t40504[] = {Value(0.0), Value(0.0), Value(W8_21906), Value(H6_21934), wood4_21908}; invoke(t40503, NM(82), SITE(25956), t40504, uint32_t(5)); }); });
(void)({ const Value t40505 = P14_21900; ({ const Value t40506[] = {(less(cut3_21937, Value(0.34), 0) ? listed({listed({Value(0.0), Value(H6_21934)}), listed({Value(0.0), Value(top2_21935)}), listed({Value(W8_21906), Value(top2_21935)}), listed({Value(W8_21906), Value(H6_21934)})}) : (less(cut3_21937, Value(0.67), 0) ? listed({listed({Value(0.0), Value(H6_21934)}), listed({Value(0.0), Value((top2_21935 - 0.8))}), listed({Value((W8_21906 * 0.22)), Value((top2_21935 - 0.8))}), listed({Value((W8_21906 * 0.22)), Value(top2_21935)}), listed({Value((W8_21906 * 0.78)), Value(top2_21935)}), listed({Value((W8_21906 * 0.78)), Value((top2_21935 - 0.8))}), listed({Value(W8_21906), Value((top2_21935 - 0.8))}), listed({Value(W8_21906), Value(H6_21934)})}) : listed({listed({Value(0.0), Value(H6_21934)}), listed({Value(0.0), Value((top2_21935 - 0.5))}), listed({Value((W8_21906 * 0.3)), Value((top2_21935 - 0.5))}), listed({Value((W8_21906 * 0.5)), Value((top2_21935 + 0.4))}), listed({Value((W8_21906 * 0.7)), Value((top2_21935 - 0.5))}), listed({Value(W8_21906), Value((top2_21935 - 0.5))}), listed({Value(W8_21906), Value(H6_21934)})}))), wood4_21908}; invoke(t40505, NM(245), SITE(25957), t40506, uint32_t(2)); }); });
(void)f2446(0.0, W8_21906, 0.0, (top2_21935 - 0.8), all6_21911, P14_21900, K_21899);
(void)f2449(0.8, (W8_21906 * 0.34), 8.0, P14_21900, K_21899, L3_21904, r_21901, all6_21911);
(void)f2449(((W8_21906 - 0.8) - (W8_21906 * 0.34)), (W8_21906 * 0.34), 9.0, P14_21900, K_21899, L3_21904, r_21901, all6_21911);
(void)({ const Value t40507 = P14_21900; ({ const Value t40508[] = {Value(((W8_21906 / 2.0) - 0.6)), Value(0.25), Value(1.2), Value(2.15), dark5_21910}; invoke(t40507, NM(82), SITE(25958), t40508, uint32_t(5)); }); });
(void)({ const Value t40509 = P14_21900; ({ const Value t40510[] = {Value((W8_21906 * 0.12)), Value((H6_21934 + 0.75)), Value((W8_21906 * 0.76)), Value(1.15), trim_21909}; invoke(t40509, NM(82), SITE(25959), t40510, uint32_t(5)); }); });
(void)({ const Value t40511 = P14_21900; ({ const Value t40512[] = {n3_21936, Value((W8_21906 / 2.0)), Value((H6_21934 + 1.03)), Value(Jmin(0.86, (((W8_21906 * 0.76) / num(lengthOf(n3_21936, SITE(25960)))) * 1.6))), ({ const Value t40513 = K_21899; ({ const Value t40514[] = {(truthy(({ const Value t40515[] = {trim_21909}; call(G.cutColor_1943, undefined, t40515, uint32_t(1)); })) ? G.BLACK8_1887 : G.WHITE9_1885), Value(0.9)}; invoke(t40513, NM(233), SITE(25961), t40514, uint32_t(2)); }); })}; invoke(t40511, NM(37), SITE(25962), t40512, uint32_t(5)); }); });
(void)f2448(2.75, ({ const Value t40516[] = {listed({Value(128.0), Value(88.0), Value(66.0)})}; call(mat5_21902, undefined, t40516, uint32_t(1)); }), P14_21900, W8_21906, trim_21909, mat5_21902, L3_21904, K_21899, c2_21905);
if (less(({ const Value t40517[] = {Value(10.0)}; call(r_21901, undefined, t40517, uint32_t(1)); }), Value(0.4), 0)) {
(void)({ const Value t40518[] = {K_21899, ({ Obj* t40519 = object(3); copyInto(t40519, P14_21900); t40519->put(NM(83), Value(function(w2450, "X", 1, {P14_21900}, 2))); t40519->put(NM(241), Value(function(w2451, "Y", 1, {P14_21900}, 2))); Value{t40519}; }), Value((W8_21906 * 0.28)), Value(double(i32(i_21903) & i32(63.0)))}; call(G.sleeper_1933, undefined, t40518, uint32_t(4)); });
}
}
} else {
if (less(k_21907, Value(0.46), 0)) {
{
double H6_21940 = 6.6; Value n3_21941 = ({ Value t40521 = get(G.NAMES5_1921, NM(592), SITE(25963)); element(t40521, double(i32((num(({ const Value t40520[] = {Value(6.0)}; call(r_21901, undefined, t40520, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); Value on13_21942 = ({ const Value t40522[] = {K_21899, Value(i_21903)}; call(G.flick_1896, undefined, t40522, uint32_t(2)); });
(void)({ const Value t40523 = P14_21900; ({ const Value t40524[] = {Value(0.0), Value(0.0), Value(W8_21906), Value(H6_21940), wood4_21908}; invoke(t40523, NM(82), SITE(25964), t40524, uint32_t(5)); }); });
(void)f2446(0.0, W8_21906, 3.6, H6_21940, all6_21911, P14_21900, K_21899);
(void)({ const Value t40525 = P14_21900; ({ const Value t40526[] = {listed({listed({Value((-0.3)), Value(H6_21940)}), listed({Value((-0.3)), Value((H6_21940 + 0.5))}), listed({Value((W8_21906 * 0.3)), Value((H6_21940 + 0.5))}), listed({Value((W8_21906 * 0.5)), Value((H6_21940 + 1.6))}), listed({Value((W8_21906 * 0.7)), Value((H6_21940 + 0.5))}), listed({Value((W8_21906 + 0.3)), Value((H6_21940 + 0.5))}), listed({Value((W8_21906 + 0.3)), Value(H6_21940)})}), trim_21909}; invoke(t40525, NM(245), SITE(25965), t40526, uint32_t(2)); }); });
{ double e_21944 = 0.0;
for (; (e_21944 < 3.0); (e_21944 = (e_21944 + 1.0))) {
(void)({ double t40528 = (W8_21906 * (0.14 + (0.29 * e_21944))); f2447(t40528, 3.95, 1.25, 1.9, (11.0 + e_21944), P14_21900, K_21899, r_21901, all6_21911); });
} }
(void)f2449(0.7, (W8_21906 * 0.28), 8.0, P14_21900, K_21899, L3_21904, r_21901, all6_21911);
(void)f2449(((W8_21906 - 0.7) - (W8_21906 * 0.28)), (W8_21906 * 0.28), 9.0, P14_21900, K_21899, L3_21904, r_21901, all6_21911);
(void)({ const Value t40529 = P14_21900; ({ const Value t40530[] = {Value(((W8_21906 / 2.0) - 0.8)), Value(0.25), Value(1.6), Value(2.4), ({ const Value t40531 = K_21899; ({ const Value t40532[] = {({ const Value t40533 = K_21899; ({ const Value t40534[] = {({ const Value t40535 = L3_21904; ({ const Value t40536[] = {listed({Value(60.0), Value(42.0), Value(34.0)})}; invoke(t40535, NM(267), SITE(25966), t40536, uint32_t(1)); }); }), G.WARM9_1886, Value((0.75 * num(get(L3_21904, NM(203), SITE(25967)))))}; invoke(t40533, NM(234), SITE(25968), t40534, uint32_t(3)); }); })}; invoke(t40531, NM(233), SITE(25969), t40532, uint32_t(1)); }); })}; invoke(t40529, NM(82), SITE(25970), t40530, uint32_t(5)); }); });
(void)({ const Value t40537 = P14_21900; ({ const Value t40538[] = {listed({listed({Value(((W8_21906 / 2.0) - 0.8)), Value(0.9)}), listed({Value(((W8_21906 / 2.0) - 0.8)), Value(1.9)}), listed({Value(((W8_21906 / 2.0) - 0.05)), Value(1.7)}), listed({Value(((W8_21906 / 2.0) - 0.05)), Value(1.0)})}), ({ const Value t40539[] = {listed({Value(142.0), Value(92.0), Value(62.0)})}; call(mat5_21902, undefined, t40539, uint32_t(1)); })}; invoke(t40537, NM(245), SITE(25971), t40538, uint32_t(2)); }); });
(void)({ const Value t40540 = P14_21900; ({ const Value t40541[] = {listed({listed({Value(((W8_21906 / 2.0) + 0.8)), Value(0.9)}), listed({Value(((W8_21906 / 2.0) + 0.8)), Value(1.9)}), listed({Value(((W8_21906 / 2.0) + 0.05)), Value(1.7)}), listed({Value(((W8_21906 / 2.0) + 0.05)), Value(1.0)})}), ({ const Value t40542[] = {listed({Value(142.0), Value(92.0), Value(62.0)})}; call(mat5_21902, undefined, t40542, uint32_t(1)); })}; invoke(t40540, NM(245), SITE(25972), t40541, uint32_t(2)); }); });
(void)f2448(3.0, ({ const Value t40543[] = {listed({Value(116.0), Value(82.0), Value(64.0)})}; call(mat5_21902, undefined, t40543, uint32_t(1)); }), P14_21900, W8_21906, trim_21909, mat5_21902, L3_21904, K_21899, c2_21905);
Value l_21943 = Value(array());
{ double e_21945 = 0.0;
for (; (e_21945 <= 14.0); (e_21945 = (e_21945 + 1.0))) {
(void)({ const Value t40545 = l_21943; ({ const Value t40546[] = {listed({listed({Value(((W8_21906 * e_21945) / 14.0)), Value(3.75)}), listed({Value(((W8_21906 * e_21945) / 14.0)), Value(4.6)})})}; invoke(t40545, NM(2), SITE(25973), t40546, uint32_t(1)); }); });
} }
(void)({ const Value t40547 = P14_21900; ({ const Value t40548[] = {({ Arr* t40549 = array(2); spread(t40549, l_21943); t40549->push(listed({listed({Value(0.0), Value(4.62)}), listed({Value(W8_21906), Value(4.62)})})); Value{t40549}; }), trim_21909, Value(0.9)}; invoke(t40547, NM(246), SITE(25974), t40548, uint32_t(3)); }); });
(void)({ const Value t40550 = P14_21900; ({ const Value t40551[] = {Value((W8_21906 * 0.2)), Value(5.98), Value((W8_21906 * 0.6)), Value(0.82), ({ const Value t40552[] = {listed({Value(64.0), Value(40.0), Value(36.0)})}; call(mat5_21902, undefined, t40552, uint32_t(1)); })}; invoke(t40550, NM(82), SITE(25975), t40551, uint32_t(5)); }); });
(void)({ const Value t40553[] = {K_21899, P14_21900, n3_21941, Value((W8_21906 / 2.0)), Value(6.14), Value(Jmin(0.72, (((W8_21906 * 0.6) / num(lengthOf(n3_21941, SITE(25976)))) * 1.6))), get(G.NEON2_1889, NM(1097), SITE(25977)), on13_21942}; call(G.neonText_1895, undefined, t40553, uint32_t(8)); });
if (less(get(L3_21904, NM(203), SITE(25978)), Value(0.01), 1)) {
(void)({ const Value t40554[] = {K_21899, ({ const Value t40555 = P14_21900; ({ const Value t40556[] = {Value((W8_21906 / 2.0))}; invoke(t40555, NM(83), SITE(25979), t40556, uint32_t(1)); }); }), ({ const Value t40557 = P14_21900; ({ const Value t40558[] = {Value(6.0)}; invoke(t40557, NM(241), SITE(25980), t40558, uint32_t(1)); }); }), Value((5.0 * num(get(P14_21900, NM(235), SITE(25981))))), get(G.NEON2_1889, NM(1097), SITE(25982)), Value(((0.22 * num(get(L3_21904, NM(203), SITE(25983)))) * num(on13_21942)))}; call(G.glow_1893, undefined, t40554, uint32_t(6)); });
}
}
} else {
if (less(k_21907, Value(0.62), 0)) {
{
double fl_21946 = (2.0 + (less(({ const Value t40559[] = {Value(5.0)}; call(r_21901, undefined, t40559, uint32_t(1)); }), Value(0.35), 0) ? 1.0 : 0.0)); double H6_21947 = (3.3 + ((fl_21946 - 1.0) * 2.9)); Value brick2_21948 = ({ const Value t40560[] = {({ Value t40562 = listed({listed({Value(142.0), Value(78.0), Value(62.0)}), listed({Value(156.0), Value(98.0), Value(74.0)}), listed({Value(128.0), Value(84.0), Value(74.0)})}); element(t40562, double(i32((num(({ const Value t40561[] = {Value(6.0)}; call(r_21901, undefined, t40561, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_21902, undefined, t40560, uint32_t(1)); });
(void)({ const Value t40563 = P14_21900; ({ const Value t40564[] = {Value(0.0), Value(0.0), Value(W8_21906), Value(H6_21947), brick2_21948}; invoke(t40563, NM(82), SITE(25984), t40564, uint32_t(5)); }); });
(void)({ const Value t40565 = P14_21900; ({ const Value t40566[] = {Value((-0.2)), Value((H6_21947 - 0.1)), Value((W8_21906 + 0.4)), Value(0.7), trim_21909}; invoke(t40565, NM(82), SITE(25985), t40566, uint32_t(5)); }); });
{ double u_21949 = 1.0;
for (; (u_21949 < fl_21946); (u_21949 = (u_21949 + 1.0))) {
{ double e_21950 = 0.0;
for (; (e_21950 < 4.0); (e_21950 = (e_21950 + 1.0))) {
(void)({ double t40570 = (W8_21906 * (0.08 + (0.235 * e_21950))); double t40571 = (3.7 + ((u_21949 - 1.0) * 2.9)); f2447(t40570, t40571, 1.15, 1.7, ({ double t40569 = (12.0 + (u_21949 * 5.0)); (t40569 + e_21950); }), P14_21900, K_21899, r_21901, all6_21911); });
} }
} }
(void)f2449(0.6, (W8_21906 * 0.36), 8.0, P14_21900, K_21899, L3_21904, r_21901, all6_21911);
(void)f2449((W8_21906 * 0.56), (W8_21906 * 0.36), 9.0, P14_21900, K_21899, L3_21904, r_21901, all6_21911);
(void)({ const Value t40572 = P14_21900; ({ const Value t40573[] = {Value((W8_21906 * 0.44)), Value(0.0), Value(1.1), Value(2.4), dark5_21910}; invoke(t40572, NM(82), SITE(25986), t40573, uint32_t(5)); }); });
(void)({ const Value t40574 = P14_21900; ({ const Value t40575[] = {listed({listed({Value(0.3), Value(2.6)}), listed({Value(0.3), Value(3.0)}), listed({Value((W8_21906 - 0.3)), Value(3.0)}), listed({Value((W8_21906 - 0.3)), Value(2.6)})}), ({ const Value t40576[] = {listed({Value(92.0), Value(108.0), Value(100.0)})}; call(mat5_21902, undefined, t40576, uint32_t(1)); })}; invoke(t40574, NM(245), SITE(25987), t40575, uint32_t(2)); }); });
if (less(({ const Value t40577[] = {Value(7.0)}; call(r_21901, undefined, t40577, uint32_t(1)); }), Value(0.7), 0)) {
{
double a2_21951 = (W8_21906 + 0.25); Value on13_21952 = ({ const Value t40578[] = {K_21899, Value(i_21903)}; call(G.flick_1896, undefined, t40578, uint32_t(2)); }); Value w_21953 = listed({TX(1891), TX(1892), TX(1526), TX(1893), TX(1894)});
(void)({ const Value t40579 = P14_21900; ({ const Value t40580[] = {Value(a2_21951), Value((H6_21947 - 4.6)), Value(1.15), Value(4.9), ({ const Value t40581[] = {listed({Value(48.0), Value(58.0), Value(72.0)})}; call(mat5_21902, undefined, t40581, uint32_t(1)); })}; invoke(t40579, NM(82), SITE(25988), t40580, uint32_t(5)); }); });
(void)({ const Value t40582 = w_21953; ({ const Value t40583[] = {Value(function(w2452, "", 2, {K_21899, P14_21900, Value(a2_21951), Value(H6_21947), Value(i_21903), on13_21952}, 2))}; invoke(t40582, NM(21), SITE(25989), t40583, uint32_t(1)); }); });
if (less(get(L3_21904, NM(203), SITE(25990)), Value(0.01), 1)) {
(void)({ const Value t40584[] = {K_21899, ({ const Value t40585 = P14_21900; ({ const Value t40586[] = {Value((a2_21951 + 0.5))}; invoke(t40585, NM(83), SITE(25991), t40586, uint32_t(1)); }); }), ({ const Value t40587 = P14_21900; ({ const Value t40588[] = {Value((H6_21947 - 2.0))}; invoke(t40587, NM(241), SITE(25992), t40588, uint32_t(1)); }); }), Value((4.0 * num(get(P14_21900, NM(235), SITE(25993))))), ({ Value t40589 = G.NEON2_1889; element(t40589, element(G.COLS2_1922, 0.0)); }), Value(((0.2 * num(get(L3_21904, NM(203), SITE(25994)))) * num(on13_21952)))}; call(G.glow_1893, undefined, t40584, uint32_t(6)); });
}
}
}
}
} else {
if (less(k_21907, Value(0.74), 0)) {
{
double H6_21956 = (3.6 + (0.6 * num(({ const Value t40590[] = {Value(5.0)}; call(r_21901, undefined, t40590, uint32_t(1)); })))); Value wall4_21957 = ({ const Value t40591[] = {({ Value t40593 = listed({listed({Value(206.0), Value(160.0), Value(118.0)}), listed({Value(190.0), Value(138.0), Value(104.0)}), listed({Value(216.0), Value(184.0), Value(146.0)})}); element(t40593, double(i32((num(({ const Value t40592[] = {Value(6.0)}; call(r_21901, undefined, t40592, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_21902, undefined, t40591, uint32_t(1)); });
(void)({ const Value t40594 = P14_21900; ({ const Value t40595[] = {listed({listed({Value((-0.2)), Value(0.0)}), listed({Value(0.0), Value(H6_21956)}), listed({Value((W8_21906 * 0.3)), Value((H6_21956 + 0.5))}), listed({Value((W8_21906 * 0.7)), Value((H6_21956 + 0.5))}), listed({Value(W8_21906), Value(H6_21956)}), listed({Value((W8_21906 + 0.2)), Value(0.0)})}), wall4_21957}; invoke(t40594, NM(245), SITE(25995), t40595, uint32_t(2)); }); });
{ double e_21958 = 0.0;
for (; (e_21958 < 7.0); (e_21958 = (e_21958 + 1.0))) {
(void)({ const Value t40597 = P14_21900; ({ const Value t40598[] = {Value((W8_21906 * (0.08 + (0.14 * e_21958)))), Value((H6_21956 - 0.55)), Value(0.13), ({ const Value t40599[] = {listed({Value(104.0), Value(74.0), Value(54.0)})}; call(mat5_21902, undefined, t40599, uint32_t(1)); }), Value(true)}; invoke(t40597, NM(231), SITE(25996), t40598, uint32_t(5)); }); });
} }
(void)f2447(1.1, 0.95, 1.3, 1.3, 11.0, P14_21900, K_21899, r_21901, all6_21911);
(void)f2447((W8_21906 - 2.4), 0.95, 1.3, 1.3, 12.0, P14_21900, K_21899, r_21901, all6_21911);
(void)({ const Value t40600 = P14_21900; ({ const Value t40601[] = {Value(((W8_21906 / 2.0) - 0.6)), Value(0.0), Value(1.2), Value(2.2), ({ const Value t40602[] = {listed({Value(58.0), Value(118.0), Value(124.0)})}; call(mat5_21902, undefined, t40602, uint32_t(1)); })}; invoke(t40600, NM(82), SITE(25997), t40601, uint32_t(5)); }); });
{ double e_21959 = 0.0;
for (; (e_21959 < 5.0); (e_21959 = (e_21959 + 1.0))) {
(void)({ const Value t40604 = P14_21900; ({ const Value t40605[] = {Value(((W8_21906 / 2.0) + 0.9)), Value((1.1 + (e_21959 * 0.16))), Value(0.22), Value(0.18), ({ const Value t40606[] = {listed({Value(176.0), Value(48.0), Value(40.0)})}; call(mat5_21902, undefined, t40606, uint32_t(1)); }), Value(false)}; invoke(t40604, NM(82), SITE(25998), t40605, uint32_t(6)); }); });
} }
(void)({ const Value t40607 = P14_21900; ({ const Value t40608[] = {({ Value t40610 = listed({TX(1895), TX(1896), TX(1897), TX(1898)}); element(t40610, double(i32((num(({ const Value t40609[] = {Value(7.0)}; call(r_21901, undefined, t40609, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), Value((W8_21906 / 2.0)), Value((H6_21956 - 0.15)), Value(0.62), ({ const Value t40611 = K_21899; ({ const Value t40612[] = {G.BLACK8_1887, Value(0.6)}; invoke(t40611, NM(233), SITE(25999), t40612, uint32_t(2)); }); })}; invoke(t40607, NM(37), SITE(26000), t40608, uint32_t(5)); }); });
(void)({ const Value t40613 = P14_21900; ({ const Value t40614[] = {listed({listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.5)), Value(1.5)}), listed({Value((-1.9)), Value(1.3)}), listed({Value((-1.9)), Value(0.9)})}), listed({listed({Value((-1.5)), Value(0.8)}), listed({Value((-1.1)), Value(1.0)}), listed({Value((-1.1)), Value(1.5)})})}), ({ const Value t40615[] = {listed({Value(101.0), Value(119.0), Value(80.0)})}; call(mat5_21902, undefined, t40615, uint32_t(1)); }), Value(Jmax(2.0, (0.26 * num(get(P14_21900, NM(235), SITE(26001))))))}; invoke(t40613, NM(246), SITE(26002), t40614, uint32_t(3)); }); });
}
} else {
if (less(k_21907, Value(0.88), 0)) {
{
bool cafe_21960 = less(({ const Value t40616[] = {Value(5.0)}; call(r_21901, undefined, t40616, uint32_t(1)); }), Value(0.6), 0); double H6_21961 = 3.5; Value wall4_21962 = ({ const Value t40617[] = {(cafe_21960 ? ({ Value t40619 = listed({listed({Value(222.0), Value(214.0), Value(192.0)}), listed({Value(164.0), Value(196.0), Value(188.0)}), listed({Value(220.0), Value(168.0), Value(148.0)})}); element(t40619, double(i32((num(({ const Value t40618[] = {Value(6.0)}; call(r_21901, undefined, t40618, uint32_t(1)); })) * 3.0)) | i32(0.0))); }) : listed({Value(206.0), Value(200.0), Value(184.0)}))}; call(mat5_21902, undefined, t40617, uint32_t(1)); }); Value n3_21963 = (cafe_21960 ? ({ Value t40621 = get(G.NAMES5_1921, NM(1520), SITE(26003)); element(t40621, double(i32((num(({ const Value t40620[] = {Value(7.0)}; call(r_21901, undefined, t40620, uint32_t(1)); })) * 4.0)) | i32(0.0))); }) : TX(1899)); Value on13_21964 = ({ const Value t40622[] = {K_21899, Value(i_21903)}; call(G.flick_1896, undefined, t40622, uint32_t(2)); }); Value col_21965 = ({ Value t40625 = G.NEON2_1889; element(t40625, ({ Value t40624 = G.COLS2_1922; element(t40624, double(i32((num(({ const Value t40623[] = {Value(8.0)}; call(r_21901, undefined, t40623, uint32_t(1)); })) * 6.0)) | i32(0.0))); })); });
(void)({ const Value t40626 = P14_21900; ({ const Value t40627[] = {Value(0.0), Value(0.0), Value(W8_21906), Value(H6_21961), wall4_21962}; invoke(t40626, NM(82), SITE(26004), t40627, uint32_t(5)); }); });
(void)({ const Value t40628 = P14_21900; ({ const Value t40629[] = {Value((-0.2)), Value(H6_21961), Value((W8_21906 + 0.4)), Value(0.35), ({ const Value t40630[] = {listed({Value(164.0), Value(58.0), Value(48.0)})}; call(mat5_21902, undefined, t40630, uint32_t(1)); })}; invoke(t40628, NM(82), SITE(26005), t40629, uint32_t(5)); }); });
if (cafe_21960) {
{
(void)f2449(0.6, (W8_21906 * 0.55), 8.0, P14_21900, K_21899, L3_21904, r_21901, all6_21911);
(void)({ const Value t40631 = P14_21900; ({ const Value t40632[] = {Value((W8_21906 * 0.7)), Value(0.0), Value(1.1), Value(2.2), ({ const Value t40633[] = {listed({Value(164.0), Value(58.0), Value(48.0)})}; call(mat5_21902, undefined, t40633, uint32_t(1)); })}; invoke(t40631, NM(82), SITE(26006), t40632, uint32_t(5)); }); });
(void)({ const Value t40634 = P14_21900; ({ const Value t40635[] = {listed({listed({Value(0.3), Value(2.5)}), listed({Value(0.0), Value(2.1)}), listed({Value((W8_21906 * 0.62)), Value(2.1)}), listed({Value((W8_21906 * 0.6)), Value(2.5)})}), ({ const Value t40636[] = {listed({Value(170.0), Value(62.0), Value(50.0)})}; call(mat5_21902, undefined, t40636, uint32_t(1)); })}; invoke(t40634, NM(245), SITE(26007), t40635, uint32_t(2)); }); });
}
} else {
{
{ double e_21966 = 0.0;
for (; (e_21966 < 2.0); (e_21966 = (e_21966 + 1.0))) {
{
(void)({ const Value t40638 = P14_21900; ({ const Value t40639[] = {Value((0.6 + (e_21966 * 3.7))), Value(0.0), Value(3.2), Value(2.8), ({ const Value t40640 = K_21899; ({ const Value t40641[] = {({ const Value t40642 = K_21899; ({ const Value t40643[] = {({ const Value t40644 = L3_21904; ({ const Value t40645[] = {listed({Value(46.0), Value(46.0), Value(48.0)})}; invoke(t40644, NM(267), SITE(26008), t40645, uint32_t(1)); }); }), G.WARM9_1886, Value((0.3 * num(get(L3_21904, NM(203), SITE(26009)))))}; invoke(t40642, NM(234), SITE(26010), t40643, uint32_t(3)); }); })}; invoke(t40640, NM(233), SITE(26011), t40641, uint32_t(1)); }); })}; invoke(t40638, NM(82), SITE(26012), t40639, uint32_t(5)); }); });
}
} }
(void)({ const Value t40646 = P14_21900; ({ const Value t40647[] = {Value((W8_21906 - 2.1)), Value(0.9), Value(1.5), Value(1.3), ({ const Value t40648[] = {K_21899, ({ const Value t40649[] = {Value(9.0)}; call(r_21901, undefined, t40649, uint32_t(1)); })}; call(G.pane2_1891, undefined, t40648, uint32_t(2)); })}; invoke(t40646, NM(82), SITE(26013), t40647, uint32_t(5)); }); });
{ double e_21967 = 0.0;
for (; (e_21967 < 4.0); (e_21967 = (e_21967 + 1.0))) {
(void)({ const Value t40651 = P14_21900; ({ const Value t40652[] = {Value((W8_21906 + 0.2)), Value((e_21967 * 0.22)), Value(0.74), Value(0.22), ({ const Value t40653[] = {listed({Value(36.0), Value(36.0), Value(38.0)})}; call(mat5_21902, undefined, t40653, uint32_t(1)); })}; invoke(t40651, NM(82), SITE(26014), t40652, uint32_t(5)); }); });
} }
}
}
(void)({ const Value t40654 = P14_21900; ({ const Value t40655[] = {listed({listed({listed({Value((W8_21906 * 0.22)), Value((H6_21961 + 0.3))}), listed({Value((W8_21906 * 0.22)), Value((H6_21961 + 1.0))})}), listed({listed({Value((W8_21906 * 0.78)), Value((H6_21961 + 0.3))}), listed({Value((W8_21906 * 0.78)), Value((H6_21961 + 1.0))})})})}; invoke(t40654, NM(246), SITE(26015), t40655, uint32_t(1)); }); });
(void)({ const Value t40656 = P14_21900; ({ const Value t40657[] = {Value((W8_21906 * 0.1)), Value((H6_21961 + 0.9)), Value((W8_21906 * 0.8)), Value(1.3), ({ const Value t40658[] = {listed({Value(44.0), Value(50.0), Value(58.0)})}; call(mat5_21902, undefined, t40658, uint32_t(1)); })}; invoke(t40656, NM(82), SITE(26016), t40657, uint32_t(5)); }); });
(void)({ const Value t40659[] = {K_21899, P14_21900, n3_21963, Value((W8_21906 / 2.0)), Value((H6_21961 + 1.2)), Value(Jmin(1.0, (((W8_21906 * 0.8) / num(lengthOf(n3_21963, SITE(26017)))) * 1.5))), col_21965, on13_21964}; call(G.neonText_1895, undefined, t40659, uint32_t(8)); });
if (less(get(L3_21904, NM(203), SITE(26018)), Value(0.01), 1)) {
(void)({ const Value t40660[] = {K_21899, ({ const Value t40661 = P14_21900; ({ const Value t40662[] = {Value((W8_21906 / 2.0))}; invoke(t40661, NM(83), SITE(26019), t40662, uint32_t(1)); }); }), ({ const Value t40663 = P14_21900; ({ const Value t40664[] = {Value((H6_21961 + 1.4))}; invoke(t40663, NM(241), SITE(26020), t40664, uint32_t(1)); }); }), Value((6.0 * num(get(P14_21900, NM(235), SITE(26021))))), col_21965, Value(((0.26 * num(get(L3_21904, NM(203), SITE(26022)))) * num(on13_21964)))}; call(G.glow_1893, undefined, t40660, uint32_t(6)); });
}
}
} else {
if (less(k_21907, Value(0.94), 0)) {
{
Value white2_21968 = ({ const Value t40665[] = {listed({Value(222.0), Value(216.0), Value(202.0)})}; call(mat5_21902, undefined, t40665, uint32_t(1)); });
(void)({ const Value t40666 = P14_21900; ({ const Value t40667[] = {Value(1.0), Value(0.0), Value(8.0), Value(4.0), white2_21968}; invoke(t40666, NM(82), SITE(26023), t40667, uint32_t(5)); }); });
(void)({ const Value t40668 = P14_21900; ({ const Value t40669[] = {listed({listed({Value(0.5), Value(3.9)}), listed({Value(5.0), Value(7.4)}), listed({Value(9.5), Value(3.9)})}), ({ const Value t40670[] = {listed({Value(112.0), Value(96.0), Value(90.0)})}; call(mat5_21902, undefined, t40670, uint32_t(1)); })}; invoke(t40668, NM(245), SITE(26024), t40669, uint32_t(2)); }); });
(void)({ const Value t40671 = P14_21900; ({ const Value t40672[] = {listed({listed({Value(1.2), Value(4.0)}), listed({Value(5.0), Value(6.9)}), listed({Value(8.8), Value(4.0)})}), white2_21968}; invoke(t40671, NM(245), SITE(26025), t40672, uint32_t(2)); }); });
(void)f2446(1.0, 9.0, 0.0, 4.0, all6_21911, P14_21900, K_21899);
(void)({ const Value t40673 = P14_21900; ({ const Value t40674[] = {Value(3.8), Value(6.0), Value(2.4), Value(3.0), white2_21968}; invoke(t40673, NM(82), SITE(26026), t40674, uint32_t(5)); }); });
(void)({ const Value t40675 = P14_21900; ({ const Value t40676[] = {listed({listed({Value(3.5), Value(9.0)}), listed({Value(5.0), Value(12.6)}), listed({Value(6.5), Value(9.0)})}), ({ const Value t40677[] = {listed({Value(112.0), Value(96.0), Value(90.0)})}; call(mat5_21902, undefined, t40677, uint32_t(1)); })}; invoke(t40675, NM(245), SITE(26027), t40676, uint32_t(2)); }); });
(void)({ const Value t40678 = P14_21900; ({ const Value t40679[] = {listed({listed({listed({Value(5.0), Value(12.6)}), listed({Value(5.0), Value(13.8)})}), listed({listed({Value(4.55), Value(13.3)}), listed({Value(5.45), Value(13.3)})})})}; invoke(t40678, NM(246), SITE(26028), t40679, uint32_t(1)); }); });
(void)({ const Value t40680 = P14_21900; ({ const Value t40681[] = {Value(4.3), Value(0.0), Value(1.4), Value(2.4), ({ const Value t40682[] = {listed({Value(112.0), Value(72.0), Value(54.0)})}; call(mat5_21902, undefined, t40682, uint32_t(1)); })}; invoke(t40680, NM(82), SITE(26029), t40681, uint32_t(5)); }); });
(void)f2447(1.8, 1.1, 0.9, 1.9, 11.0, P14_21900, K_21899, r_21901, all6_21911);
(void)f2447(7.3, 1.1, 0.9, 1.9, 12.0, P14_21900, K_21899, r_21901, all6_21911);
(void)({ const Value t40683 = P14_21900; ({ const Value t40684[] = {Value(5.0), Value(7.6), Value(0.5), ({ const Value t40685[] = {K_21899, Value(0.2)}; call(G.pane2_1891, undefined, t40685, uint32_t(2)); }), Value(true)}; invoke(t40683, NM(231), SITE(26030), t40684, uint32_t(5)); }); });
}
} else {
{
Value Q2_21969 = ({ const Value t40686[] = {K_21899, ({ const Value t40687 = P14_21900; ({ const Value t40688[] = {Value(6.0)}; invoke(t40687, NM(83), SITE(26031), t40688, uint32_t(1)); }); }), ({ const Value t40689 = P14_21900; ({ const Value t40690[] = {Value(0.0)}; invoke(t40689, NM(241), SITE(26032), t40690, uint32_t(1)); }); }), get(P14_21900, NM(235), SITE(26033)), get(P14_21900, NM(239), SITE(26034))}; call(G.pen4_1892, undefined, t40686, uint32_t(5)); }); Value rust2_21970 = ({ const Value t40691[] = {listed({Value(146.0), Value(88.0), Value(62.0)})}; call(mat5_21902, undefined, t40691, uint32_t(1)); });
(void)({ const Value t40692 = Q2_21969; ({ const Value t40693[] = {listed({listed({Value((-3.0)), Value(0.5)}), listed({Value((-3.0)), Value(1.1)}), listed({Value((-0.6)), Value(1.1)}), listed({Value((-0.6)), Value(1.9)}), listed({Value(0.7), Value(1.9)}), listed({Value(1.0), Value(1.3)}), listed({Value(2.3), Value(1.2)}), listed({Value(2.6), Value(0.9)}), listed({Value(2.6), Value(0.5)})}), rust2_21970}; invoke(t40692, NM(245), SITE(26035), t40693, uint32_t(2)); }); });
(void)({ const Value t40694 = Q2_21969; ({ const Value t40695[] = {listed({listed({Value((-0.4)), Value(1.2)}), listed({Value((-0.4)), Value(1.7)}), listed({Value(0.55), Value(1.7)}), listed({Value(0.75), Value(1.2)})}), dark5_21910}; invoke(t40694, NM(245), SITE(26036), t40695, uint32_t(2)); }); });
for (Walk t40696(listed({Value((-1.9)), Value(1.6)})); t40696.next();) { Value a2_21971 = t40696.now();
{
(void)({ const Value t40697 = Q2_21969; ({ const Value t40698[] = {a2_21971, Value(0.42), Value(0.42), ({ const Value t40699[] = {listed({Value(40.0), Value(40.0), Value(42.0)})}; call(mat5_21902, undefined, t40699, uint32_t(1)); }), Value(true)}; invoke(t40697, NM(231), SITE(26037), t40698, uint32_t(5)); }); });
(void)({ const Value t40700 = Q2_21969; ({ const Value t40701[] = {a2_21971, Value(0.42), Value(0.18), rust2_21970}; invoke(t40700, NM(231), SITE(26038), t40701, uint32_t(4)); }); });
}
}
(void)({ const Value t40702 = Q2_21969; ({ const Value t40703[] = {Value((-5.0)), Value(0.7), Value(0.7), null, Value(true)}; invoke(t40702, NM(231), SITE(26039), t40703, uint32_t(5)); }); });
(void)({ const Value t40704 = Q2_21969; ({ const Value t40705[] = {({ const Value t40706 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t40707[] = {Value(function(w2453, "", 1, {}, 2))}; invoke(t40706, NM(16), SITE(26040), t40707, uint32_t(1)); }); })}; invoke(t40704, NM(246), SITE(26041), t40705, uint32_t(1)); }); });
}
}
}
}
}
}
}
return undefined;
}
// strata 63981
Value f2457(Value K_21982, Value z_21983, Value i0_21984, Value N8_21985, Value x02_21986, Value dx_21987, Value SP_21988, Value Y_21989, Value want_21990, Value bands_21991, double al_21992, double wave_21993) { Globals& G = *now_; if (missing(al_21992)) al_21992 = 1.0; if (missing(wave_21993)) wave_21993 = 1.0; 
const Value t40780 = K_21982; needObject(t40780); Value c2_21994 = get(t40780, NM(128), SITE(26078)); Value css12_21995 = get(t40780, NM(233), SITE(26079)); Value sd_21996 = get(get(K_21982, NM(119), SITE(26080)), NM(106), SITE(26081)); Value W8_21997 = get(K_21982, NM(119), SITE(26082)); double m3_21998 = ({ Value t40781 = get(K_21982, NM(181), SITE(26083)); (num(t40781) / num(add(z_21983, get(K_21982, NM(285), SITE(26084))))); });
(void)({ const Value t40782[] = {N8_21985, Value(function(w2458, "", 1, {W8_21997, i0_21984, dx_21987, want_21990}, 2)), Value(function(w2459, "", 2, {c2_21994, x02_21986, SP_21988, Y_21989, K_21982, bands_21991, z_21983, Value(wave_21993), Value(m3_21998), sd_21996, i0_21984, dx_21987, css12_21995, Value(al_21992)}, 2))}; call(G.runs_1972, undefined, t40782, uint32_t(3)); });
return undefined;
}
// function 64341
Value w2495(const Call& c) { (void)c;     Value v_22302 = c[0]; 
return Value((num(v_22302) * 0.8));
}
// flush2 65438
Value f2553(Value l_22666, Value c2_22653, Value css12_22654, Value mixc16_22655, Value col_22665, Value L3_22656, Value K_22652, double m3_22660, Value sd_22658) { Globals& G = *now_; 
if (less(lengthOf(l_22666, SITE(26898)), Value(3.0), 0)) {
{
(void)({ const double t42131 = 0.0; set(l_22666, NM(54), Value(t42131), SITE(26899)); t42131; });
return undefined;
}
}
(void)({ const Value t42132 = c2_22653; invoke(t42132, NM(159), SITE(26900), nullptr, uint32_t(0)); });
for (Walk t42133(l_22666); t42133.next();) { const Value t42134 = listOf(t42133.now()); Value x_22668 = element(t42134, 0.0); Value y_22669 = element(t42134, 1.0); Value h4_22670 = element(t42134, 2.0);
(void)({ const Value t42135 = c2_22653; ({ const Value t42136[] = {x_22668, Value((num(y_22669) - num(h4_22670)))}; invoke(t42135, NM(165), SITE(26901), t42136, uint32_t(2)); }); });
}
{ double i_22671 = (num(lengthOf(l_22666, SITE(26902))) - 1.0);
for (; (i_22671 >= 0.0); (i_22671 = (i_22671 - 1.0))) {
(void)({ const Value t42138 = c2_22653; ({ const Value t42139[] = {element(element(l_22666, i_22671), 0.0), add(element(element(l_22666, i_22671), 1.0), Value(1.0))}; invoke(t42138, NM(165), SITE(26903), t42139, uint32_t(2)); }); });
} }
(void)({ const Value t42140 = c2_22653; invoke(t42140, NM(164), SITE(26904), nullptr, uint32_t(0)); });
(void)({ const Value t42143 = ({ const Value t42141[] = {({ const Value t42142[] = {col_22665, get(L3_22656, NM(78), SITE(26905)), Value((0.3 * num(get(L3_22656, NM(203), SITE(26906)))))}; call(mixc16_22655, undefined, t42142, uint32_t(3)); })}; call(css12_22654, undefined, t42141, uint32_t(1)); }); set(c2_22653, NM(25), t42143, SITE(26907)); t42143; });
(void)({ const Value t42144 = c2_22653; invoke(t42144, NM(161), SITE(26908), nullptr, uint32_t(0)); });
(void)({ const Value t42147 = ({ const Value t42145[] = {({ const Value t42146[] = {col_22665, G.BLACK2_395, Value(0.45)}; call(mixc16_22655, undefined, t42146, uint32_t(3)); }), Value(0.75)}; call(css12_22654, undefined, t42145, uint32_t(2)); }); set(c2_22653, NM(158), t42147, SITE(26909)); t42147; });
(void)({ const double t42148 = 1.0; set(c2_22653, NM(162), Value(t42148), SITE(26910)); t42148; });
(void)({ const Value t42149 = c2_22653; invoke(t42149, NM(163), SITE(26911), nullptr, uint32_t(0)); });
if (less(get(K_22652, NM(370), SITE(26912)), Value(1.2), 0)) {
{
(void)({ const Value t42150 = c2_22653; invoke(t42150, NM(159), SITE(26913), nullptr, uint32_t(0)); });
for (Walk t42151(l_22666); t42151.next();) { const Value t42152 = listOf(t42151.now()); Value x_22672 = element(t42152, 0.0); Value y_22673 = element(t42152, 1.0); Value h4_22674 = element(t42152, 2.0); Value j_22675 = element(t42152, 3.0);
{
double w_22676 = (1.6 * m3_22660);
(void)({ const Value t42153 = c2_22653; ({ const Value t42154[] = {x_22672, Value((num(y_22673) - (num(h4_22674) * 0.52)))}; invoke(t42153, NM(166), SITE(26914), t42154, uint32_t(2)); }); });
(void)({ const Value t42155 = c2_22653; ({ const Value t42156[] = {add(x_22672, Value(w_22676)), Value((num(y_22673) - (num(h4_22674) * (0.46 + (0.1 * num(({ const Value t42157[] = {sd_22658, Value(1.0), j_22675}; call(G.hash_226, undefined, t42157, uint32_t(3)); })))))))}; invoke(t42155, NM(165), SITE(26915), t42156, uint32_t(2)); }); });
(void)({ const Value t42158 = c2_22653; ({ const Value t42159[] = {add(x_22672, Value((w_22676 * (0.2 + (0.5 * num(({ const Value t42160[] = {sd_22658, Value(2.0), j_22675}; call(G.hash_226, undefined, t42160, uint32_t(3)); }))))))), Value((num(y_22673) - num(h4_22674)))}; invoke(t42158, NM(166), SITE(26916), t42159, uint32_t(2)); }); });
(void)({ const Value t42161 = c2_22653; ({ const Value t42162[] = {add(x_22672, Value((w_22676 * (0.24 + (0.5 * num(({ const Value t42163[] = {sd_22658, Value(2.0), j_22675}; call(G.hash_226, undefined, t42163, uint32_t(3)); }))))))), Value((num(y_22673) - (num(h4_22674) * 0.5)))}; invoke(t42161, NM(165), SITE(26917), t42162, uint32_t(2)); }); });
(void)({ const Value t42164 = c2_22653; ({ const Value t42165[] = {add(x_22672, Value((w_22676 * (0.1 + (0.7 * num(({ const Value t42166[] = {sd_22658, Value(3.0), j_22675}; call(G.hash_226, undefined, t42166, uint32_t(3)); }))))))), Value((num(y_22673) - (num(h4_22674) * 0.5)))}; invoke(t42164, NM(166), SITE(26918), t42165, uint32_t(2)); }); });
(void)({ const Value t42167 = c2_22653; ({ const Value t42168[] = {add(x_22672, Value((w_22676 * (0.1 + (0.7 * num(({ const Value t42169[] = {sd_22658, Value(3.0), j_22675}; call(G.hash_226, undefined, t42169, uint32_t(3)); }))))))), y_22673}; invoke(t42167, NM(165), SITE(26919), t42168, uint32_t(2)); }); });
}
}
(void)({ const Value t42172 = ({ const Value t42170[] = {({ const Value t42171[] = {col_22665, G.BLACK2_395, Value(0.5)}; call(mixc16_22655, undefined, t42171, uint32_t(3)); }), Value((0.4 * (1.0 - (num(get(K_22652, NM(370), SITE(26920))) / 1.2))))}; call(css12_22654, undefined, t42170, uint32_t(2)); }); set(c2_22653, NM(158), t42172, SITE(26921)); t42172; });
(void)({ const double t42173 = 0.8; set(c2_22653, NM(162), Value(t42173), SITE(26922)); t42173; });
(void)({ const Value t42174 = c2_22653; invoke(t42174, NM(163), SITE(26923), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t42175 = c2_22653; invoke(t42175, NM(159), SITE(26924), nullptr, uint32_t(0)); });
for (Walk t42176(l_22666); t42176.next();) { const Value t42177 = listOf(t42176.now()); Value x_22677 = element(t42177, 0.0); Value y_22678 = element(t42177, 1.0); Value h4_22679 = element(t42177, 2.0);
(void)({ const Value t42178 = c2_22653; ({ const Value t42179[] = {x_22677, Value(((num(y_22678) - num(h4_22679)) + 1.2))}; invoke(t42178, NM(165), SITE(26925), t42179, uint32_t(2)); }); });
}
(void)({ const Value t42182 = ({ const Value t42180[] = {({ const Value t42181[] = {col_22665, G.WHITE2_393, Value(0.4)}; call(mixc16_22655, undefined, t42181, uint32_t(3)); }), Value((0.35 * num(get(L3_22656, NM(263), SITE(26926)))))}; call(css12_22654, undefined, t42180, uint32_t(2)); }); set(c2_22653, NM(158), t42182, SITE(26927)); t42182; });
(void)({ const Value t42183 = c2_22653; invoke(t42183, NM(163), SITE(26928), nullptr, uint32_t(0)); });
(void)({ const double t42184 = 0.0; set(l_22666, NM(54), Value(t42184), SITE(26929)); t42184; });
return undefined;
}
// hi 73125
Value f2704(double X_23747, Value dx_23724, Value i0_23721, Value N8_23722, Value Y_23726) { Globals& G = *now_; 
Value u_23748 = ({ const Value t44491[] = {Value(((X_23747 / num(dx_23724)) - num(i0_23721))), Value(0.0), Value((num(N8_23722) - 1.001))}; call(G.clamp4_222, undefined, t44491, uint32_t(3)); }); double j_23749 = double(i32(num(u_23748)) | i32(0.0));
return ({ const Value t44492[] = {element(Y_23726, j_23749), element(Y_23726, (j_23749 + 1.0)), Value((num(u_23748) - j_23749))}; call(G.mix3_223, undefined, t44492, uint32_t(3)); });
}
// ranks 75577
Value f2793(Value K_24513, Value z_24514, Value i0_24515, Value N8_24516, Value x02_24517, Value dx_24518, Value SP_24519, Value Y_24520) { Globals& G = *now_; 
const Value t46096 = K_24513; needObject(t46096); Value c2_24521 = get(t46096, NM(128), SITE(29323)); Value L3_24522 = get(t46096, NM(171), SITE(29324)); Value css12_24523 = get(t46096, NM(233), SITE(29325)); Value mixc16_24524 = get(t46096, NM(234), SITE(29326)); Value tone3_24525 = get(t46096, NM(284), SITE(29327)); Value world_24526 = get(t46096, NM(119), SITE(29328)); Value PX_24527 = get(t46096, NM(296), SITE(29329)); Value PY_24528 = get(t46096, NM(297), SITE(29330)); Value sd_24529 = get(world_24526, NM(106), SITE(29331)); Value sets2_24530 = element(made(SHAPE(445), {listed({Value(140.0), Value(128.0), Value(117.0), Value(107.0)}), listed({Value(97.0), Value(88.6), Value(81.0)}), listed({Value(74.0), Value(67.6), Value(61.8)})}), z_24514);

for (Walk t46097(sets2_24530); t46097.next();) { Value zz_24541 = t46097.now();
{
double m3_24542 = ({ Value t46098 = get(K_24513, NM(181), SITE(29332)); (num(t46098) / num(add(zz_24541, get(K_24513, NM(285), SITE(29333))))); }); double G16_24543 = 6.6; double a2_24544 = (std::floor((num(({ Value t46101 = get(K_24513, NM(77), SITE(29334)); add(t46101, Value((({ Value t46100 = get(get(K_24513, NM(82), SITE(29335)), NM(7), SITE(29336)); (num(t46100) - num(({ const Value t46099[] = {get(K_24513, NM(77), SITE(29337)), zz_24541}; call(PX_24527, undefined, t46099, uint32_t(2)); }))); }) / m3_24542))); })) / G16_24543)) - 1.0); double b_24545 = (std::ceil((num(({ Value t46104 = get(K_24513, NM(77), SITE(29338)); add(t46104, Value((({ Value t46103 = get(K_24513, NM(300), SITE(29339)); (num(t46103) - num(({ const Value t46102[] = {get(K_24513, NM(77), SITE(29340)), zz_24541}; call(PX_24527, undefined, t46102, uint32_t(2)); }))); }) / m3_24542))); })) / G16_24543)) + 1.0); Value crowns2_24546 = Value(array()); Value palms2_24547 = Value(array()); Value bark2_24548 = Value(array()); Value cups2_24549 = Value(array());
{ double i_24554 = a2_24544;
for (; (i_24554 <= b_24545); (i_24554 = (i_24554 + 1.0))) {
{
double X_24555 = ({ double t46106 = (i_24554 * G16_24543); (t46106 + Jmod((num(zz_24541) * 1.7), G16_24543)); });
if (!truthy(f2796(X_24555, world_24526, sd_24529, K_24513, z_24514))) {
continue;
}
Value x_24556 = ({ const Value t46107[] = {Value(X_24555), zz_24541}; call(PX_24527, undefined, t46107, uint32_t(2)); }); Value y_24557 = (equal(zz_24541, z_24514) ? f2794(X_24555, dx_24518, i0_24515, N8_24516, Y_24520) : ({ Value t46115 = f2794(X_24555, dx_24518, i0_24515, N8_24516, Y_24520); add(t46115, Value(({ Value t46114 = ({ const Value t46108[] = {({ const Value t46109 = get(K_24513, NM(119), SITE(29341)); ({ const Value t46110[] = {Value(X_24555)}; invoke(t46109, NM(40), SITE(29342), t46110, uint32_t(1)); }); }), zz_24541}; call(PY_24528, undefined, t46108, uint32_t(2)); }); (num(t46114) - num(({ const Value t46111[] = {({ const Value t46112 = get(K_24513, NM(119), SITE(29343)); ({ const Value t46113[] = {Value(X_24555)}; invoke(t46112, NM(40), SITE(29344), t46113, uint32_t(1)); }); }), z_24514}; call(PY_24528, undefined, t46111, uint32_t(2)); }))); }))); })); double k_24558 = f2795(X_24555, sd_24529); double t_24559 = (0.92 + (0.16 * num(({ const Value t46116[] = {sd_24529, Value(2322.0), Value(i_24554), Value(double(i32(num(zz_24541)) | i32(0.0)))}; call(G.hash_226, undefined, t46116, uint32_t(4)); }))));
(void)({ const Value t46117 = ((k_24558 == 1.0) ? crowns2_24546 : palms2_24547); ({ const Value t46118[] = {listed({x_24556, y_24557, Value(t_24559), Value(i_24554)})}; invoke(t46117, NM(2), SITE(29345), t46118, uint32_t(1)); }); });
if ((k_24558 == 1.0)) {
{
(void)({ const Value t46119 = bark2_24548; ({ const Value t46120[] = {listed({x_24556, y_24557, Value(t_24559)})}; invoke(t46119, NM(2), SITE(29346), t46120, uint32_t(1)); }); });
if (less(({ const Value t46121[] = {sd_24529, Value(2323.0), Value(i_24554)}; call(G.hash_226, undefined, t46121, uint32_t(3)); }), Value(0.8), 0)) {
(void)({ const Value t46122 = cups2_24549; ({ const Value t46123[] = {listed({x_24556, y_24557})}; invoke(t46122, NM(2), SITE(29347), t46123, uint32_t(1)); }); });
}
}
}
}
} }
double deep4_24550 = ({ double t46124 = (equal(z_24514, Value(150.0)) ? 0.5 : (equal(z_24514, Value(95.0)) ? 0.3 : 0.12)); (t46124 + (0.3 * (1.0 - num(get(L3_24522, NM(263), SITE(29348)))))); }); Value leaf4_24551 = ({ const Value t46125[] = {({ const Value t46126[] = {({ const Value t46127[] = {z_24514, ({ const Value t46128 = L3_24522; ({ const Value t46129[] = {listed({Value(83.0), Value(100.0), Value(61.0)})}; invoke(t46128, NM(267), SITE(29349), t46129, uint32_t(1)); }); })}; call(tone3_24525, undefined, t46127, uint32_t(2)); }), get(L3_24522, NM(78), SITE(29350)), Value(deep4_24550)}; call(mixc16_24524, undefined, t46126, uint32_t(3)); })}; call(css12_24523, undefined, t46125, uint32_t(1)); }); Value stem2_24552 = ({ const Value t46130[] = {({ const Value t46131[] = {({ const Value t46132[] = {z_24514, ({ const Value t46133 = L3_24522; ({ const Value t46134[] = {listed({Value(156.0), Value(146.0), Value(126.0)})}; invoke(t46133, NM(267), SITE(29351), t46134, uint32_t(1)); }); })}; call(tone3_24525, undefined, t46132, uint32_t(2)); }), get(L3_24522, NM(78), SITE(29352)), Value(deep4_24550)}; call(mixc16_24524, undefined, t46131, uint32_t(3)); })}; call(css12_24523, undefined, t46130, uint32_t(1)); }); Value frondy_24553 = ({ const Value t46135[] = {({ const Value t46136[] = {({ const Value t46137[] = {z_24514, ({ const Value t46138 = L3_24522; ({ const Value t46139[] = {listed({Value(95.0), Value(114.0), Value(69.0)})}; invoke(t46138, NM(267), SITE(29353), t46139, uint32_t(1)); }); })}; call(tone3_24525, undefined, t46137, uint32_t(2)); }), get(L3_24522, NM(78), SITE(29354)), Value(deep4_24550)}; call(mixc16_24524, undefined, t46136, uint32_t(3)); })}; call(css12_24523, undefined, t46135, uint32_t(1)); });
if (truthy(lengthOf(crowns2_24546, SITE(29355)))) {
{
(void)({ const Value t46140 = c2_24521; invoke(t46140, NM(159), SITE(29356), nullptr, uint32_t(0)); });
for (Walk t46141(bark2_24548); t46141.next();) { const Value t46142 = listOf(t46141.now()); Value x_24560 = element(t46142, 0.0); Value y_24561 = element(t46142, 1.0); Value t_24562 = element(t46142, 2.0);
{
(void)({ const Value t46143 = c2_24521; ({ const Value t46144[] = {Value((num(x_24560) - (0.17 * m3_24542))), add(y_24561, Value(1.0))}; invoke(t46143, NM(166), SITE(29357), t46144, uint32_t(2)); }); });
(void)({ const Value t46145 = c2_24521; ({ const Value t46146[] = {Value((num(x_24560) - (0.1 * m3_24542))), Value((num(y_24561) - ((9.0 * m3_24542) * num(t_24562))))}; invoke(t46145, NM(165), SITE(29358), t46146, uint32_t(2)); }); });
(void)({ const Value t46147 = c2_24521; ({ const Value t46148[] = {add(x_24560, Value((0.1 * m3_24542))), Value((num(y_24561) - ((9.0 * m3_24542) * num(t_24562))))}; invoke(t46147, NM(165), SITE(29359), t46148, uint32_t(2)); }); });
(void)({ const Value t46149 = c2_24521; ({ const Value t46150[] = {add(x_24560, Value((0.19 * m3_24542))), add(y_24561, Value(1.0))}; invoke(t46149, NM(165), SITE(29360), t46150, uint32_t(2)); }); });
(void)({ const Value t46151 = c2_24521; ({ const Value t46152[] = {x_24560, Value((num(y_24561) - (6.4 * m3_24542)))}; invoke(t46151, NM(166), SITE(29361), t46152, uint32_t(2)); }); });
(void)({ const Value t46153 = c2_24521; ({ const Value t46154[] = {Value((num(x_24560) - (1.7 * m3_24542))), Value((num(y_24561) - (9.6 * m3_24542)))}; invoke(t46153, NM(165), SITE(29362), t46154, uint32_t(2)); }); });
(void)({ const Value t46155 = c2_24521; ({ const Value t46156[] = {Value((num(x_24560) - (1.5 * m3_24542))), Value((num(y_24561) - (9.7 * m3_24542)))}; invoke(t46155, NM(165), SITE(29363), t46156, uint32_t(2)); }); });
(void)({ const Value t46157 = c2_24521; ({ const Value t46158[] = {add(x_24560, Value((0.1 * m3_24542))), Value((num(y_24561) - (6.8 * m3_24542)))}; invoke(t46157, NM(165), SITE(29364), t46158, uint32_t(2)); }); });
(void)({ const Value t46159 = c2_24521; ({ const Value t46160[] = {x_24560, Value((num(y_24561) - (6.9 * m3_24542)))}; invoke(t46159, NM(166), SITE(29365), t46160, uint32_t(2)); }); });
(void)({ const Value t46161 = c2_24521; ({ const Value t46162[] = {add(x_24560, Value((1.6 * m3_24542))), Value((num(y_24561) - (10.0 * m3_24542)))}; invoke(t46161, NM(165), SITE(29366), t46162, uint32_t(2)); }); });
(void)({ const Value t46163 = c2_24521; ({ const Value t46164[] = {add(x_24560, Value((1.8 * m3_24542))), Value((num(y_24561) - (9.9 * m3_24542)))}; invoke(t46163, NM(165), SITE(29367), t46164, uint32_t(2)); }); });
(void)({ const Value t46165 = c2_24521; ({ const Value t46166[] = {add(x_24560, Value((0.1 * m3_24542))), Value((num(y_24561) - (6.3 * m3_24542)))}; invoke(t46165, NM(165), SITE(29368), t46166, uint32_t(2)); }); });
}
}
(void)({ const Value t46167 = stem2_24552; set(c2_24521, NM(25), t46167, SITE(29369)); t46167; });
(void)({ const Value t46168 = c2_24521; invoke(t46168, NM(161), SITE(29370), nullptr, uint32_t(0)); });
(void)({ const Value t46169 = c2_24521; invoke(t46169, NM(159), SITE(29371), nullptr, uint32_t(0)); });
for (Walk t46170(crowns2_24546); t46170.next();) { const Value t46171 = listOf(t46170.now()); Value x_24563 = element(t46171, 0.0); Value y_24564 = element(t46171, 1.0); Value t_24565 = element(t46171, 2.0); Value i_24566 = element(t46171, 3.0);
{ double e_24567 = 0.0;
for (; (e_24567 < 5.0); (e_24567 = (e_24567 + 1.0))) {
{
Value px3_24568 = ({ Value t46174 = add(x_24563, Value((((e_24567 - 2.0) * 1.7) * m3_24542))); add(t46174, Value(((0.8 * m3_24542) * (num(({ const Value t46173[] = {sd_24529, i_24566, Value(e_24567)}; call(G.hash_226, undefined, t46173, uint32_t(3)); })) - 0.5)))); }); double py2_24569 = (num(y_24564) - ((({ double t46176 = (10.6 + (1.5 * (1.0 - (std::fabs((e_24567 - 2.0)) / 2.0)))); (t46176 + (0.8 * num(({ const Value t46175[] = {sd_24529, i_24566, Value(e_24567), Value(3.0)}; call(G.hash_226, undefined, t46175, uint32_t(4)); })))); }) * m3_24542) * num(t_24565))); double w_24570 = ((1.7 + (0.5 * num(({ const Value t46177[] = {sd_24529, i_24566, Value(e_24567), Value(5.0)}; call(G.hash_226, undefined, t46177, uint32_t(4)); })))) * m3_24542);
(void)({ const Value t46178 = c2_24521; ({ const Value t46179[] = {add(px3_24568, Value(w_24570)), Value(py2_24569)}; invoke(t46178, NM(166), SITE(29372), t46179, uint32_t(2)); }); });
(void)({ const Value t46180 = c2_24521; ({ const Value t46181[] = {px3_24568, Value(py2_24569), Value(w_24570), Value((1.45 * m3_24542)), Value(0.0), Value(0.0), Value(G.TAU40_2307)}; invoke(t46180, NM(160), SITE(29373), t46181, uint32_t(7)); }); });
}
} }
}
(void)({ const Value t46182 = leaf4_24551; set(c2_24521, NM(25), t46182, SITE(29374)); t46182; });
(void)({ const Value t46183 = c2_24521; invoke(t46183, NM(161), SITE(29375), nullptr, uint32_t(0)); });
if (less(z_24514, Value(150.0), 0)) {
{
(void)({ const Value t46184 = c2_24521; invoke(t46184, NM(159), SITE(29376), nullptr, uint32_t(0)); });
for (Walk t46185(crowns2_24546); t46185.next();) { const Value t46186 = listOf(t46185.now()); Value x_24571 = element(t46186, 0.0); Value y_24572 = element(t46186, 1.0); Value t_24573 = element(t46186, 2.0); Value i_24574 = element(t46186, 3.0);
{ double e_24575 = 0.0;
for (; (e_24575 < 5.0); (e_24575 = (e_24575 + 1.0))) {
{
Value px3_24576 = ({ Value t46189 = add(x_24571, Value((((e_24575 - 2.0) * 1.7) * m3_24542))); add(t46189, Value(((0.8 * m3_24542) * (num(({ const Value t46188[] = {sd_24529, i_24574, Value(e_24575)}; call(G.hash_226, undefined, t46188, uint32_t(3)); })) - 0.5)))); }); double py2_24577 = (num(y_24572) - ((({ double t46191 = (10.6 + (1.5 * (1.0 - (std::fabs((e_24575 - 2.0)) / 2.0)))); (t46191 + (0.8 * num(({ const Value t46190[] = {sd_24529, i_24574, Value(e_24575), Value(3.0)}; call(G.hash_226, undefined, t46190, uint32_t(4)); })))); }) * m3_24542) * num(t_24573))); double w_24578 = ((1.7 + (0.5 * num(({ const Value t46192[] = {sd_24529, i_24574, Value(e_24575), Value(5.0)}; call(G.hash_226, undefined, t46192, uint32_t(4)); })))) * m3_24542);
(void)({ const Value t46193 = c2_24521; ({ const Value t46194[] = {Value((num(px3_24576) - (w_24578 * 0.7))), Value((py2_24577 - (1.03 * m3_24542)))}; invoke(t46193, NM(166), SITE(29377), t46194, uint32_t(2)); }); });
(void)({ const Value t46195 = c2_24521; ({ const Value t46196[] = {px3_24576, Value(py2_24577), Value(w_24578), Value((1.45 * m3_24542)), Value(0.0), Value((M_PI * 1.25)), Value((M_PI * 1.75))}; invoke(t46195, NM(160), SITE(29378), t46196, uint32_t(7)); }); });
}
} }
}
(void)({ const Value t46198 = ({ const Value t46197[] = {get(K_24513, NM(48), SITE(29379)), Value(0.3)}; call(css12_24523, undefined, t46197, uint32_t(2)); }); set(c2_24521, NM(158), t46198, SITE(29380)); t46198; });
(void)({ const double t46199 = 0.7; set(c2_24521, NM(162), Value(t46199), SITE(29381)); t46199; });
(void)({ const Value t46200 = c2_24521; invoke(t46200, NM(163), SITE(29382), nullptr, uint32_t(0)); });
}
}
if (equal(z_24514, Value(68.0))) {
{
(void)({ const Value t46201 = c2_24521; invoke(t46201, NM(159), SITE(29383), nullptr, uint32_t(0)); });
for (Walk t46202(cups2_24549); t46202.next();) { const Value t46203 = listOf(t46202.now()); Value x_24579 = element(t46203, 0.0); Value y_24580 = element(t46203, 1.0);
(void)({ const Value t46204 = c2_24521; ({ const Value t46205[] = {add(x_24579, Value((0.1 * m3_24542))), Value((num(y_24580) - (1.35 * m3_24542))), Value((0.26 * m3_24542)), Value((0.2 * m3_24542))}; invoke(t46204, NM(214), SITE(29384), t46205, uint32_t(4)); }); });
}
(void)({ const Value t46209 = ({ const Value t46206[] = {({ const Value t46207 = L3_24522; ({ const Value t46208[] = {listed({Value(214.0), Value(208.0), Value(192.0)})}; invoke(t46207, NM(267), SITE(29385), t46208, uint32_t(1)); }); }), Value(0.9)}; call(css12_24523, undefined, t46206, uint32_t(2)); }); set(c2_24521, NM(25), t46209, SITE(29386)); t46209; });
(void)({ const Value t46210 = c2_24521; invoke(t46210, NM(161), SITE(29387), nullptr, uint32_t(0)); });
(void)({ const Value t46211 = c2_24521; invoke(t46211, NM(159), SITE(29388), nullptr, uint32_t(0)); });
for (Walk t46212(cups2_24549); t46212.next();) { const Value t46213 = listOf(t46212.now()); Value x_24581 = element(t46213, 0.0); Value y_24582 = element(t46213, 1.0);
{
(void)({ const Value t46214 = c2_24521; ({ const Value t46215[] = {Value((num(x_24581) - (0.14 * m3_24542))), Value((num(y_24582) - (1.9 * m3_24542)))}; invoke(t46214, NM(166), SITE(29389), t46215, uint32_t(2)); }); });
(void)({ const Value t46216 = c2_24521; ({ const Value t46217[] = {add(x_24581, Value((0.14 * m3_24542))), Value((num(y_24582) - (1.4 * m3_24542)))}; invoke(t46216, NM(165), SITE(29390), t46217, uint32_t(2)); }); });
}
}
(void)({ const Value t46221 = ({ const Value t46218[] = {({ const Value t46219 = L3_24522; ({ const Value t46220[] = {listed({Value(232.0), Value(224.0), Value(204.0)})}; invoke(t46219, NM(267), SITE(29391), t46220, uint32_t(1)); }); }), Value(0.8)}; call(css12_24523, undefined, t46218, uint32_t(2)); }); set(c2_24521, NM(158), t46221, SITE(29392)); t46221; });
(void)({ const double t46222 = 0.9; set(c2_24521, NM(162), Value(t46222), SITE(29393)); t46222; });
(void)({ const Value t46223 = c2_24521; invoke(t46223, NM(163), SITE(29394), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(lengthOf(palms2_24547, SITE(29395)))) {
{
Value SH3_24583 = get(get(K_24513, NM(275), SITE(29396)), NM(1568), SITE(29397));
for (Walk t46224(palms2_24547); t46224.next();) { const Value t46225 = listOf(t46224.now()); Value x_24584 = element(t46225, 0.0); Value y_24585 = element(t46225, 1.0); Value t_24586 = element(t46225, 2.0); Value i_24587 = element(t46225, 3.0);
if (truthy(({ const double t46226 = Jmod(num(i_24587), 9.0); !truthy(t46226) ? Value(t46226) : Value((Jmod(num(add(i_24587, Value(double(i32(num(zz_24541)) | i32(0.0))))), 2.0) == 0.0)); }))) {
{
Value g_24588 = element(SH3_24583, Jmod((Jmod(num(i_24587), 6.0) + 6.0), 6.0)); Value q2_24589 = (truthy(({ const bool t46227 = less(z_24514, Value(68.0), 1); !t46227 ? Value(t46227) : get(g_24588, NM(553), SITE(29399)); })) ? get(g_24588, NM(553), SITE(29398)) : g_24588); double H6_24590 = ((10.4 * m3_24542) * num(t_24586));
(void)({ const Value t46228 = c2_24521; invoke(t46228, NM(159), SITE(29400), nullptr, uint32_t(0)); });
(void)({ const Value t46229 = K_24513; ({ const Value t46230[] = {c2_24521, q2_24589, x_24584, add(y_24585, Value(1.0)), Value(H6_24590)}; invoke(t46229, NM(278), SITE(29401), t46230, uint32_t(5)); }); });
(void)({ const Value t46231 = frondy_24553; set(c2_24521, NM(25), t46231, SITE(29402)); t46231; });
(void)({ const Value t46232 = c2_24521; invoke(t46232, NM(161), SITE(29403), nullptr, uint32_t(0)); });
(void)({ const Value t46234 = ({ const Value t46233[] = {get(K_24513, NM(48), SITE(29404)), Value((equal(z_24514, Value(68.0)) ? 0.34 : 0.16))}; call(css12_24523, undefined, t46233, uint32_t(2)); }); set(c2_24521, NM(158), t46234, SITE(29405)); t46234; });
(void)({ const double t46235 = 0.6; set(c2_24521, NM(162), Value(t46235), SITE(29406)); t46235; });
(void)({ const Value t46236 = c2_24521; invoke(t46236, NM(163), SITE(29407), nullptr, uint32_t(0)); });
if (truthy(get(g_24588, NM(209), SITE(29408)))) {
{
(void)({ const Value t46237 = c2_24521; invoke(t46237, NM(159), SITE(29409), nullptr, uint32_t(0)); });
(void)({ const Value t46238 = K_24513; ({ const Value t46239[] = {c2_24521, get(g_24588, NM(209), SITE(29410)), x_24584, add(y_24585, Value(1.0)), Value(H6_24590)}; invoke(t46238, NM(278), SITE(29411), t46239, uint32_t(5)); }); });
(void)({ const Value t46245 = ({ const Value t46240[] = {({ const Value t46241[] = {({ const Value t46242[] = {z_24514, ({ const Value t46243 = L3_24522; ({ const Value t46244[] = {listed({Value(128.0), Value(114.0), Value(92.0)})}; invoke(t46243, NM(267), SITE(29412), t46244, uint32_t(1)); }); })}; call(tone3_24525, undefined, t46242, uint32_t(2)); }), get(L3_24522, NM(78), SITE(29413)), Value((deep4_24550 * 0.6))}; call(mixc16_24524, undefined, t46241, uint32_t(3)); })}; call(css12_24523, undefined, t46240, uint32_t(1)); }); set(c2_24521, NM(25), t46245, SITE(29414)); t46245; });
if (equal(z_24514, Value(68.0))) {
(void)({ const Value t46246 = c2_24521; invoke(t46246, NM(161), SITE(29415), nullptr, uint32_t(0)); });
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
return undefined;
}
// over12 77434
Value f2852(Value K_25090, Value n3_25091, Value z_25092, Value i0_25093, Value N8_25094, Value x02_25095, Value dx_25096, Value SP_25097, Value Y_25098) { Globals& G = *now_; 
(void)({ const Value t47295 = G.view4_2198; ({ const Value t47296[] = {K_25090, n3_25091, z_25092, i0_25093, N8_25094, x02_25095, dx_25096, SP_25097, Y_25098}; invoke(t47295, NM(479), SITE(29972), t47296, uint32_t(9)); }); });
(void)f2697(K_25090, z_25092, i0_25093, N8_25094, dx_25096, G.backhouse_2381);
Value A3_25099 = ({ Value t47297 = get(K_25090, NM(372), SITE(29973)); element(t47297, get(K_25090, NM(373), SITE(29974))); }); Value B12_25100 = ({ Value t47298 = get(K_25090, NM(372), SITE(29975)); element(t47298, get(K_25090, NM(375), SITE(29976))); });
if (truthy(({ const bool t47299 = less(z_25092, Value(7000.0), 3); !t47299 ? Value(t47299) : f2853(TX(2021), A3_25099, B12_25100); }))) {
(void)f2841(K_25090, n3_25091, z_25092, i0_25093, N8_25094, x02_25095, dx_25096, SP_25097, Y_25098);
}
if (truthy(({ const bool t47300 = equal(z_25092, Value(1800.0)); !t47300 ? Value(t47300) : f2853(TX(2022), A3_25099, B12_25100); }))) {
(void)f2837(K_25090);
}
if (truthy(({ const bool t47301 = less(z_25092, Value(260.0), 2); !t47301 ? Value(t47301) : f2853(TX(2023), A3_25099, B12_25100); }))) {
(void)f2848(K_25090, z_25092, i0_25093, N8_25094, x02_25095, dx_25096, SP_25097, Y_25098);
}
if (truthy(({ const bool t47302 = (equal(z_25092, Value(95.0)) || equal(z_25092, Value(68.0))); !t47302 ? Value(t47302) : f2853(TX(2024), A3_25099, B12_25100); }))) {
(void)f2750(K_25090, z_25092, i0_25093, N8_25094, x02_25095, dx_25096, SP_25097, Y_25098, undefined);
}
if (truthy(({ const bool t47303 = (((equal(z_25092, Value(1800.0)) || equal(z_25092, Value(900.0))) || equal(z_25092, Value(480.0))) || equal(z_25092, Value(260.0))); !t47303 ? Value(t47303) : f2853(TX(1783), A3_25099, B12_25100); }))) {
(void)({ const Value t47304[] = {K_25090, z_25092, i0_25093, N8_25094, x02_25095, dx_25096, SP_25097, Y_25098}; call(G.skyline3_6293, undefined, t47304, uint32_t(8)); });
}
return undefined;
}
Value w2852(const Call& c) { (void)c;  return Value(f2852(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// robed 78375
Value f2883(Value K_25320, Value X_25321, Value z_25322, Value i_25323, Value dir_25324, Value walk5_25325) { Globals& G = *now_; if (missing(dir_25324)) dir_25324 = Value(1.0); 
double s2_25326 = (equal(walk5_25325, ({ 0.0; undefined; })) ? 0.0 : (std::sin(num(walk5_25325)) * 0.07)); Value q2_25327 = ({ Value t47853 = listed({listed({Value(214.0), Value(206.0), Value(186.0)}), listed({Value(96.0), Value(116.0), Value(150.0)}), listed({Value(150.0), Value(104.0), Value(74.0)}), listed({Value(226.0), Value(222.0), Value(210.0)}), listed({Value(112.0), Value(84.0), Value(96.0)}), listed({Value(124.0), Value(134.0), Value(104.0)})}); element(t47853, Jmod(double(i32(num(i_25323)) & i32(255.0)), 6.0)); });
(void)({ const Value t47854 = K_25320; ({ const Value t47855[] = {X_25321, z_25322, ({ Obj* t47856 = object(4); copyInto(t47856, ({ const Value t47857 = K_25320; ({ const Value t47858[] = {i_25323}; invoke(t47857, NM(353), SITE(30224), t47858, uint32_t(1)); }); })); t47856->put(NM(114), dir_25324); t47856->put(NM(111), walk5_25325); t47856->put(NM(131), TX(2042)); Value{t47856}; })}; invoke(t47854, NM(125), SITE(30225), t47855, uint32_t(3)); }); });
Value P14_25328 = ({ const Value t47859[] = {K_25320, X_25321, z_25322, dir_25324, listed({listed({Value(((-0.27) - s2_25326)), Value(0.1)}), listed({Value((-0.2)), Value(1.44)}), listed({Value(0.08), Value(1.5)}), listed({Value(0.2), Value(1.4)}), listed({Value((0.27 + s2_25326)), Value(0.1)})}), q2_25327}; call(G.cloth_2375, undefined, t47859, uint32_t(6)); });
if ((!(Jmod(double(i32(num(i_25323)) & i32(255.0)), 3.0) == 1.0) && less(get(P14_25328, NM(235), SITE(30226)), Value(3.0), 1))) {
(void)({ const Value t47860 = P14_25328; ({ const Value t47861[] = {listed({listed({Value((-0.16)), Value(1.52)}), listed({Value((-0.17)), Value(1.74)}), listed({Value(0.0), Value(1.86)}), listed({Value(0.15), Value(1.76)}), listed({Value(0.14), Value(1.66)}), listed({Value((-0.02)), Value(1.62)})}), ({ const Value t47862 = K_25320; ({ const Value t47863[] = {({ const Value t47864 = K_25320; ({ const Value t47865[] = {({ const Value t47866 = get(K_25320, NM(171), SITE(30227)); ({ const Value t47867[] = {(truthy(Jmod(double(i32(num(i_25323)) & i32(255.0)), 2.0)) ? listed({Value(236.0), Value(232.0), Value(220.0)}) : q2_25327)}; invoke(t47866, NM(267), SITE(30228), t47867, uint32_t(1)); }); }), get(get(K_25320, NM(171), SITE(30229)), NM(78), SITE(30230)), Value((0.3 * num(get(get(K_25320, NM(171), SITE(30231)), NM(203), SITE(30232)))))}; invoke(t47864, NM(234), SITE(30233), t47865, uint32_t(3)); }); })}; invoke(t47862, NM(233), SITE(30234), t47863, uint32_t(1)); }); })}; invoke(t47860, NM(245), SITE(30235), t47861, uint32_t(2)); }); });
}
return undefined;
}
// function 84329
Value w2985(const Call& c) { (void)c;   const Value K_26340 = c.fn->held_()[0];  Value q2_26343 = c[0]; 
return Value(((equal(get(q2_26343, NM(56), SITE(31402)), TX(52)) && ({ double t50024 = (num(get(q2_26343, NM(77), SITE(31403))) - 700.0); less(Value(t50024), get(K_26340, NM(77), SITE(31404)), 0); })) && ({ Value t50025 = add(get(q2_26343, NM(75), SITE(31405)), Value(700.0)); less(t50025, get(K_26340, NM(77), SITE(31406)), 1); })));
}
// seacow 84349
Value f2987(Value K_26360, Value x_26361, Value y_26362, double m3_26363, Value dir_26364, double k_26365, Value T4_26366) { Globals& G = *now_; 
Value f3_26367 = ({ const Value t50055 = get(T4_26366, NM(240), SITE(31419)); truthy(t50055) ? t50055 : get(T4_26366, NM(161), SITE(31420)); }); Value P14_26368 = ({ const Value t50056[] = {K_26360, x_26361, y_26362, Value((m3_26363 * k_26365)), TX(1443), dir_26364}; call(G.pen5_2241, undefined, t50056, uint32_t(6)); }); const Value t50057 = K_26360; needObject(t50057); Value c2_26369 = get(t50057, NM(128), SITE(31421)); double a2_26370 = (num(get(K_26360, NM(123), SITE(31422))) * 0.8); Value g0_26371 = get(c2_26369, NM(45), SITE(31423));
(void)({ const double t50058 = (num(g0_26371) * 0.85); set(c2_26369, NM(45), Value(t50058), SITE(31424)); t50058; });
(void)({ const Value t50059 = P14_26368; ({ const Value t50060[] = {listed({listed({Value(1.6), Value((-0.1))}), listed({Value(1.5), Value(0.3), Value(0.8), Value(0.32)}), listed({Value((-0.6)), Value(0.42), Value((-1.2)), Value(0.06)}), listed({Value((-1.7)), Value((0.3 + (0.1 * std::sin(a2_26370)))), Value((-2.0)), Value(0.02)}), listed({Value((-1.8)), Value((-0.28)), Value((-1.2)), Value((-0.12))}), listed({Value((-0.4)), Value((-0.5)), Value(0.8), Value((-0.36))}), listed({Value(1.5), Value((-0.34)), Value(1.6), Value((-0.1))})}), ({ const Value t50061[] = {listed({Value(104.0), Value(104.0), Value(98.0)})}; call(f3_26367, undefined, t50061, uint32_t(1)); }), Value(false)}; invoke(t50059, NM(481), SITE(31425), t50060, uint32_t(3)); }); });
(void)({ const Value t50062 = P14_26368; ({ const Value t50063[] = {listed({listed({Value(0.5), Value((-0.2))}), listed({Value(0.2), Value((-0.6)), Value((-0.1)), Value((-0.62))}), listed({Value(0.1), Value((-0.3)), Value(0.3), Value((-0.2))})}), ({ const Value t50064[] = {listed({Value(84.0), Value(86.0), Value(82.0)})}; call(f3_26367, undefined, t50064, uint32_t(1)); }), Value(false)}; invoke(t50062, NM(481), SITE(31426), t50063, uint32_t(3)); }); });
(void)({ const Value t50065 = g0_26371; set(c2_26369, NM(45), t50065, SITE(31427)); t50065; });
if ((std::sin(((num(get(K_26360, NM(123), SITE(31428))) * 0.4) + (k_26365 * 9.0))) > 0.5)) {
{
(void)({ const Value t50066 = P14_26368; ({ const Value t50067[] = {listed({listed({Value(1.2), Value(0.06)}), listed({Value(1.4), Value(0.4), Value(1.7), Value(0.3)}), listed({Value(1.86), Value(0.16), Value(1.7), Value(0.04)})}), ({ const Value t50068[] = {listed({Value(128.0), Value(124.0), Value(114.0)})}; call(f3_26367, undefined, t50068, uint32_t(1)); }), Value(false)}; invoke(t50066, NM(481), SITE(31429), t50067, uint32_t(3)); }); });
(void)({ const Value t50073 = ({ const Value t50069 = K_26360; ({ const Value t50070[] = {({ const Value t50071 = K_26360; ({ const Value t50072[] = {get(get(K_26360, NM(171), SITE(31430)), NM(274), SITE(31431)), G.WHITE16_2535, Value(0.4)}; invoke(t50071, NM(234), SITE(31432), t50072, uint32_t(3)); }); }), Value(((0.5 * num(get(get(K_26360, NM(171), SITE(31433)), NM(263), SITE(31434)))) + 0.1))}; invoke(t50069, NM(233), SITE(31435), t50070, uint32_t(2)); }); }); set(c2_26369, NM(25), t50073, SITE(31436)); t50073; });
(void)({ const Value t50074 = c2_26369; invoke(t50074, NM(159), SITE(31437), nullptr, uint32_t(0)); });
(void)({ const Value t50075 = c2_26369; ({ const Value t50076[] = {({ const Value t50077 = P14_26368; ({ const Value t50078[] = {Value(1.6)}; invoke(t50077, NM(83), SITE(31438), t50078, uint32_t(1)); }); }), ({ const Value t50079 = P14_26368; ({ const Value t50080[] = {Value(0.02)}; invoke(t50079, NM(241), SITE(31439), t50080, uint32_t(1)); }); }), Value((0.9 * m3_26363)), Value((0.14 * m3_26363)), Value(0.0), Value(0.0), Value(G.TAU43_2534)}; invoke(t50075, NM(160), SITE(31440), t50076, uint32_t(7)); }); });
(void)({ const Value t50081 = c2_26369; invoke(t50081, NM(161), SITE(31441), nullptr, uint32_t(0)); });
(void)({ const Value t50082 = P14_26368; ({ const Value t50083[] = {listed({listed({Value(1.2), Value(0.06)}), listed({Value(1.4), Value(0.4), Value(1.7), Value(0.3)}), listed({Value(1.86), Value(0.16), Value(1.7), Value(0.04)})}), ({ const Value t50084[] = {listed({Value(128.0), Value(124.0), Value(114.0)})}; call(f3_26367, undefined, t50084, uint32_t(1)); }), Value(false)}; invoke(t50082, NM(481), SITE(31442), t50083, uint32_t(3)); }); });
}
}
return undefined;
}
// scene 88775
Value f3027(Value K_26690, Value Q2_26691, Value U2_26692, Value what_26693, double X_26694, double z_26695, Value r_26696, Value i_26697, Value kiosk2_26698) { Globals& G = *now_; 
double m3_26699 = ({ Value t50934 = get(K_26690, NM(181), SITE(32029)); (num(t50934) / num(add(Value(z_26695), get(K_26690, NM(285), SITE(32030))))); }); Value P14_26700 = ({ const Value t50935[] = {K_26690, ({ const Value t50936 = K_26690; ({ const Value t50937[] = {Value(X_26694), Value(z_26695)}; invoke(t50936, NM(296), SITE(32031), t50937, uint32_t(2)); }); }), ({ const Value t50938 = K_26690; ({ const Value t50939[] = {add(({ const Value t50940 = Q2_26691; ({ const Value t50941[] = {Value(X_26694)}; invoke(t50940, NM(364), SITE(32032), t50941, uint32_t(1)); }); }), Value(0.3)), Value(z_26695)}; invoke(t50938, NM(297), SITE(32033), t50939, uint32_t(2)); }); }), Value(m3_26699), ({ const Value t50942 = K_26690; ({ const Value t50943[] = {({ const Value t50944 = K_26690; ({ const Value t50945[] = {listed({Value(30.0), Value(32.0), Value(36.0)}), listed({Value(70.0), Value(66.0), Value(62.0)}), get(get(K_26690, NM(171), SITE(32034)), NM(203), SITE(32035))}; invoke(t50944, NM(234), SITE(32036), t50945, uint32_t(3)); }); }), Value(0.6)}; invoke(t50942, NM(233), SITE(32037), t50943, uint32_t(2)); }); })}; call(G.pen5_2241, undefined, t50935, uint32_t(5)); });
(void)({ const double t50946 = 0.8; set(get(K_26690, NM(128), SITE(32038)), NM(162), Value(t50946), SITE(32039)); t50946; });
Value col_26702 = Value(function(w3029, "col", 1, {K_26690}, 2));
Value E2_26703 = made(SHAPE(462), {K_26690, Q2_26691, U2_26692, Value(X_26694), Value(z_26695), r_26696, i_26697, get(K_26690, NM(123), SITE(32040)), get(U2_26692, NM(923), SITE(32041)), Value((less(get(K_26690, NM(102), SITE(32042)), Value(6.8), 1) && less(get(K_26690, NM(102), SITE(32043)), Value(21.2), 0))), Value(m3_26699), P14_26700, col_26702, Value(function(w3031, "who", 2, {K_26690, Value(X_26694), Value(z_26695), Q2_26691, i_26697}, 2)), Value(function(w3032, "fig", 3, {K_26690, Value(z_26695), Q2_26691, i_26697}, 2)), Value(function(w3033, "put", 5, {U2_26692, Value(X_26694), Value(z_26695)}, 2)), Value(function(w3035, "tree", 5, {U2_26692, Value(X_26694), Value(z_26695)}, 2)), Value(function(w3036, "kiosk", 1, {U2_26692, Value(X_26694), Value(z_26695), kiosk2_26698}, 2))});
(void)({ const Value t50947 = G.ITEMS_2730; const Value t50948 = element(t50947, what_26693); ({ const Value t50949[] = {E2_26703}; call(t50948, t50947, t50949, uint32_t(1)); }); });
return undefined;
}
// col 88778
Value f3029(Value q2_26705, Value K_26690) { 
double n3_26706 = (0.5 * num(get(get(K_26690, NM(171), SITE(32045)), NM(203), SITE(32046))));
return ({ const Value t50951 = K_26690; ({ const Value t50952[] = {({ const Value t50953 = K_26690; ({ const Value t50954[] = {({ const Value t50955 = get(K_26690, NM(171), SITE(32047)); ({ const Value t50956[] = {q2_26705}; invoke(t50955, NM(267), SITE(32048), t50956, uint32_t(1)); }); }), ({ const Value t50957 = q2_26705; ({ const Value t50958[] = {Value(function(w3030, "", 1, {}, 2))}; invoke(t50957, NM(16), SITE(32049), t50958, uint32_t(1)); }); }), Value(n3_26706)}; invoke(t50953, NM(234), SITE(32050), t50954, uint32_t(3)); }); })}; invoke(t50951, NM(233), SITE(32051), t50952, uint32_t(1)); }); });
}
Value w3029(const Call& c) { (void)c; const Value K_26690 = c.fn->held_()[0]; return Value(f3029(c[0], K_26690)); }
// function 89004
Value w3056(const Call& c) { (void)c;   const Value c2_26872 = c.fn->held_()[0];   
return ({ const Value t51301 = c2_26872; invoke(t51301, NM(161), SITE(32286), nullptr, uint32_t(0)); });
}
// r 91628
Value f3294(double k_28526, double sd_28522, Box* e_28523) { Globals& G = *now_; 
return ({ const Value t55133[] = {Value(sd_28522), add(Value(40.0), e_28523->v), Value(k_28526)}; call(G.hash_226, undefined, t55133, uint32_t(3)); });
}
// function 92586
Value w3318(const Call& c) { (void)c;   const double N8_28676 = num(c.fn->held_()[0]); const Value x_28672 = c.fn->held_()[1];  Value __28679 = c[0]; Value q2_28680 = c[1]; 
double u_28681 = (((num(q2_28680) / (N8_28676 - 1.0)) * 2.0) - 1.0);
return listed({add(x_28672, Value((u_28681 * 1.95))), Value((2.22 + (0.42 * (1.0 - (u_28681 * u_28681)))))});
}
// cornershrine 95415
Value f3479(Value K_29911, Value P14_29912, double a2_29913, double w_29914, double s2_29915) { Globals& G = *now_; 
Value f3_29916 = ({ const Value t58173[] = {K_29911}; call(G.near6_2238, undefined, t58173, uint32_t(1)); }); const Value t58174 = K_29911; needObject(t58174); Value L3_29917 = get(t58174, NM(171), SITE(36377));
(void)({ const Value t58175 = P14_29912; ({ const Value t58176[] = {Value(a2_29913), Value(0.0), Value(w_29914), Value(0.25), ({ const Value t58177[] = {listed({Value(160.0), Value(158.0), Value(150.0)})}; call(f3_29916, undefined, t58177, uint32_t(1)); })}; invoke(t58175, NM(82), SITE(36378), t58176, uint32_t(5)); }); });
(void)({ const Value t58178[] = {K_29911, P14_29912, Value(((a2_29913 + w_29914) - 2.0)), Value((11.0 + (3.0 * num(({ const Value t58179[] = {Value(s2_29915), Value(1.0)}; call(G.hash_226, undefined, t58179, uint32_t(2)); }))))), TX(2246), ({ const Value t58180[] = {Value(s2_29915), Value(6.0)}; call(G.mod2_3019, undefined, t58180, uint32_t(2)); })}; call(G.grow2_3006, undefined, t58178, uint32_t(6)); });
(void)({ const Value t58181 = P14_29912; ({ const Value t58182[] = {Value((a2_29913 + (w_29914 * 0.42))), Value(0.25), Value(3.0), Value(2.3), ({ const Value t58183[] = {listed({Value(176.0), Value(60.0), Value(44.0)})}; call(f3_29916, undefined, t58183, uint32_t(1)); })}; invoke(t58181, NM(82), SITE(36379), t58182, uint32_t(5)); }); });
(void)({ const Value t58184 = P14_29912; ({ const Value t58185[] = {Value(((a2_29913 + (w_29914 * 0.42)) + 0.6)), Value(0.4), Value(1.8), Value(1.5), ({ const Value t58186 = K_29911; ({ const Value t58187[] = {({ const Value t58188 = K_29911; ({ const Value t58189[] = {({ const Value t58190 = L3_29917; ({ const Value t58191[] = {listed({Value(70.0), Value(54.0), Value(46.0)})}; invoke(t58190, NM(267), SITE(36380), t58191, uint32_t(1)); }); }), listed({Value(255.0), Value(210.0), Value(140.0)}), Value((0.8 * num(({ const Value t58192[] = {K_29911}; call(G.eve3_2965, undefined, t58192, uint32_t(1)); }))))}; invoke(t58188, NM(234), SITE(36381), t58189, uint32_t(3)); }); })}; invoke(t58186, NM(233), SITE(36382), t58187, uint32_t(1)); }); })}; invoke(t58184, NM(82), SITE(36383), t58185, uint32_t(5)); }); });
(void)({ const Value t58193[] = {K_29911, P14_29912, Value(((a2_29913 + (w_29914 * 0.42)) + 1.5)), Value(3.0), Value(2.5), Value(1.7), ({ const Value t58194[] = {listed({Value(84.0), Value(110.0), Value(100.0)})}; call(f3_29916, undefined, t58194, uint32_t(1)); }), made(SHAPE(538), {Value(0.8)})}; call(G.roof2_2974, undefined, t58193, uint32_t(8)); });
(void)({ const Value t58195[] = {K_29911, P14_29912, Value((a2_29913 + (w_29914 * 0.3))), Value(3.6), G.VERM_2950, made(SHAPE(49), {TX(2247)})}; call(G.torii_2976, undefined, t58195, uint32_t(6)); });
for (Walk t58196(listed({Value(1.2), Value((w_29914 * 0.56))})); t58196.next();) { Value d_29918 = t58196.now();
{
(void)({ const Value t58197 = P14_29912; ({ const Value t58198[] = {Value((num(add(Value(a2_29913), d_29918)) - 0.2)), Value(0.0), Value(0.4), Value(1.0), ({ const Value t58199[] = {listed({Value(168.0), Value(166.0), Value(158.0)})}; call(f3_29916, undefined, t58199, uint32_t(1)); })}; invoke(t58197, NM(82), SITE(36384), t58198, uint32_t(5)); }); });
(void)({ const Value t58200 = P14_29912; ({ const Value t58201[] = {listed({listed({Value((num(add(Value(a2_29913), d_29918)) - 0.28)), Value(1.0)}), listed({Value((num(add(Value(a2_29913), d_29918)) - 0.1)), Value(1.5)}), listed({Value((num(add(Value(a2_29913), d_29918)) - 0.16)), Value(1.75)}), listed({add(add(Value(a2_29913), d_29918), Value(0.02)), Value(1.6)}), listed({add(add(Value(a2_29913), d_29918), Value(0.22)), Value(1.7)}), listed({add(add(Value(a2_29913), d_29918), Value(0.1)), Value(1.3)}), listed({add(add(Value(a2_29913), d_29918), Value(0.26)), Value(1.0)})}), ({ const Value t58202[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; call(f3_29916, undefined, t58202, uint32_t(1)); })}; invoke(t58200, NM(245), SITE(36385), t58201, uint32_t(2)); }); });
}
}
{ double e_29919 = 0.0;
for (; (e_29919 < 5.0); (e_29919 = (e_29919 + 1.0))) {
(void)({ const Value t58204[] = {K_29911, P14_29912, Value(((a2_29913 + 0.8) + ((e_29919 * (w_29914 - 1.6)) / 4.0))), Value(2.9), Value(0.34), Value(0.5), TX(2), (truthy(double(i32(e_29919) & i32(1.0))) ? listed({Value(240.0), Value(236.0), Value(224.0)}) : listed({Value(216.0), Value(48.0), Value(40.0)}))}; call(G.chochin_2978, undefined, t58204, uint32_t(8)); });
} }
(void)({ const Value t58205 = P14_29912; ({ const Value t58206[] = {listed({listed({listed({Value(a2_29913), Value(0.0)}), listed({Value(a2_29913), Value(1.1)}), listed({Value((a2_29913 + (w_29914 * 0.12))), Value(1.1)})}), listed({listed({Value((a2_29913 + w_29914)), Value(0.0)}), listed({Value((a2_29913 + w_29914)), Value(1.1)})})}), ({ const Value t58207[] = {G.VERM_2950}; call(f3_29916, undefined, t58207, uint32_t(1)); }), Value(1.4)}; invoke(t58205, NM(246), SITE(36386), t58206, uint32_t(3)); }); });
return undefined;
}
// function 96200
Value w3558(const Call& c) { (void)c;   const double a2_30412 = num(c.fn->held_()[0]); const double w_30413 = num(c.fn->held_()[1]);  Value __30434 = c[0]; Value e_30435 = c[1]; 
return listed({listed({Value(((a2_30412 + 0.5) + ((num(e_30435) * w_30413) * 0.055))), Value(0.0)}), listed({Value(((a2_30412 + 0.62) + ((num(e_30435) * w_30413) * 0.055))), Value(1.0)})});
}
// function 100942
Value w3659(const Call& c) { (void)c;     Value q2_31305 = c[0]; 
return Value((truthy(get(q2_31305, NM(1555), SITE(38186))) ? 1.0 : 0.0));
}
// V3 102025
Value f3747(Value p_31995, Value u_31996, Value d_31997, Value out10_31889) { 
double r_31998 = f3746(p_31995); double k_31999 = (M_PI * num(u_31996));
return ({ double t63300 = ({ double t63299 = f3745(p_31995); (t63299 - ((r_31998 - num(d_31997)) * std::cos(k_31999))); }); f3734(p_31995, Value(t63300), Value((2.75 + ((2.95 - num(d_31997)) * Jpow(Jmax(0.0, std::sin(k_31999)), 0.92)))), out10_31889); });
}
// function 102082
Value w3752(const Call& c) { (void)c;     Value u_32053 = c[0]; 
return Value((1.0 - num(u_32053)));
}
// marks3 102312
Value f3770(Value w_32251, Value a2_32252, Value b_32253) { Globals& G = *now_; 
Value l_32254 = Value(array());
for (Walk t63347((truthy(get(w_32251, NM(92), SITE(38886))) ? G.NONE4_3275 : ({ const Value t63348 = w_32251; ({ const Value t63349[] = {Value((num(a2_32252) - 90.0)), add(b_32253, Value(90.0)), TX(56)}; invoke(t63348, NM(74), SITE(38885), t63349, uint32_t(3)); }); }))); t63347.next();) { Value q2_32255 = t63347.now();
{
for (Walk t63350(listed({listed({get(q2_32255, NM(77), SITE(38887)), Value(1.0)}), listed({get(q2_32255, NM(75), SITE(38888)), Value((-1.0))})})); t63350.next();) { const Value t63351 = listOf(t63350.now()); Value m3_32256 = element(t63351, 0.0); Value dir_32257 = element(t63351, 1.0);
for (Walk t63352(listed({Value((-0.01)), Value(0.01), Value(1.99), Value(2.01), Value(7.0), Value(15.0), Value(25.0)})); t63352.next();) { Value e_32258 = t63352.now();
(void)({ const Value t63353 = l_32254; ({ const Value t63354[] = {add(m3_32256, Value((num(dir_32257) * num(e_32258))))}; invoke(t63353, NM(2), SITE(38889), t63354, uint32_t(1)); }); });
}
}
if ((({ Value t63355 = get(q2_32255, NM(75), SITE(38890)); (num(t63355) - num(get(q2_32255, NM(77), SITE(38891)))); }) < 160.0)) {
{ Value X_32259 = add(get(q2_32255, NM(77), SITE(38892)), Value(10.0));
for (; ({ Value t63357 = X_32259; less(t63357, Value((num(get(q2_32255, NM(75), SITE(38893))) - 5.0)), 0); }); (void)(X_32259 = add(X_32259, Value(5.0)))) {
(void)({ const Value t63358 = l_32254; ({ const Value t63359[] = {X_32259}; invoke(t63358, NM(2), SITE(38894), t63359, uint32_t(1)); }); });
} }
}
}
}
return l_32254;
}
// function 105022
Value w3885(const Call& c) { (void)c;     Value x_33012 = c[0]; Value y_33013 = c[1]; 
return Value((num(x_33012) - num(y_33013)));
}
// bf 107545
double f3963(Value y_33628, Box* B12_33600, Value o_33615, Value r4_33609, Value rise_33616, Value back5_33617) { Globals& G = *now_; 
return ({ double t65972 = (num(B12_33600->v) - num(o_33615)); (t65972 + (num(({ const Value t65971[] = {Value(((num(y_33628) - num(get(r4_33609, NM(224), SITE(40671)))) / num(rise_33616)))}; call(G.clamp4_222, undefined, t65971, uint32_t(1)); })) * num(back5_33617))); });
}
Value w3963(const Call& c) { (void)c; Box* B12_33600 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value o_33615 = c.fn->held_()[1]; const Value r4_33609 = c.fn->held_()[2]; const Value rise_33616 = c.fn->held_()[3]; const Value back5_33617 = c.fn->held_()[4]; return Value(f3963(c[0], B12_33600, o_33615, r4_33609, rise_33616, back5_33617)); }
// from3 107841
Value f4042(Value q2_34002, double y_34003, Value o_34004) { Globals& G = *now_; 
return (truthy(get(q2_34002, NM(235), SITE(40970))) ? get(get(q2_34002, NM(235), SITE(40958)), NM(96), SITE(40959)) : Value(({ double t66362 = ({ Value t66361 = (equal(get(get(q2_34002, NM(77), SITE(40962)), NM(56), SITE(40963)), TX(631)) ? Value(1000000000.0) : get(get(q2_34002, NM(77), SITE(40960)), NM(96), SITE(40961))); Jmin(num(t66361), num(({ const Value t66359[] = {get(q2_34002, NM(77), SITE(40964)), ({ const Value t66360[] = {Value(y_34003), element(get(q2_34002, NM(7), SITE(40965)), 1.0), element(get(q2_34002, NM(7), SITE(40966)), 3.0)}; call(G.clamp4_222, undefined, t66360, uint32_t(3)); })}; call(G.lean2_3419, undefined, t66359, uint32_t(2)); }))); }); (t66362 - (truthy(get(o_34004, NM(77), SITE(40969))) ? 0.0 : (truthy(get(get(q2_34002, NM(77), SITE(40967)), NM(249), SITE(40968))) ? 1.5 : 0.2))); })));
}
// P14 109012
Value f4138(double a2_34634, double b_34635, double h0_34636, double h1_34637, Value c2_34638, double z_34639, Value K_34621, Value x_34631, Value e_34632) { if (missing(z_34639)) z_34639 = 0.0; 
return ({ const Value t67396 = K_34621; ({ const Value t67397[] = {add(x_34631, Value(a2_34634)), add(x_34631, Value(b_34635)), Value(h0_34636), Value(h1_34637), Value((num(e_34632) - z_34639)), c2_34638}; invoke(t67396, NM(341), SITE(41768), t67397, uint32_t(6)); }); });
}
// P14 109073
Value f4147(Value X_34683, Value d_34684, Value V3_34661, Value q2_34674) { 
return ({ Value t67478 = ({ const Value t67474 = V3_34661; ({ const Value t67475[] = {get(q2_34674, NM(83), SITE(41836))}; invoke(t67474, NM(83), SITE(41837), t67475, uint32_t(1)); }); }); add(t67478, Value(({ double t67477 = ({ double t67476 = (num(X_34683) - num(get(q2_34674, NM(83), SITE(41838)))); (t67476 * num(get(V3_34661, NM(235), SITE(41839)))); }); (t67477 * f4145(d_34684)); }))); });
}
// places2 109465
Value f4170(Value S37_34780, Value E2_34778, double a2_34767, Value b_34768, Value L3_34763, Value F6_34779, bool home2_34781, Value m3_34765, Value sc_34762, Value S03_34766, Value seats2_34782, Value out10_34764, Value cache2_34769) { Globals& G = *now_; 
if (truthy(get(S37_34780, NM(249), SITE(42021)))) {
(void)f4171(S37_34780, E2_34778, a2_34767, b_34768, L3_34763, out10_34764, cache2_34769, sc_34762, S03_34766);
}
Value wide4_34787 = ({ const Value t67901 = get(S37_34780, NM(299), SITE(42022)); truthy(t67901) ? t67901 : Value(12.1); });
{ double X_34803 = a2_34767;
for (; less(Value(X_34803), b_34768, 0); (void)(X_34803 = (X_34803 + 20.0))) {
if ((({ double t67903 = X_34803; less(Value(t67903), add(E2_34778, Value(40.0)), 0); }) && ({ double t67904 = X_34803; (t67904 > ((-G.BACK2_3509) - 20.0)); }))) {
for (Walk t67905(listed({Value((-1.0)), Value(1.0)})); t67905.next();) { Value s2_34804 = t67905.now();
{
double o_34805 = (less(s2_34804, Value(0.0), 0) ? G.EL2_3504 : G.ER2_3505);
(void)({ double t67906 = X_34803; double t67907 = (X_34803 + 20.0); double t67908 = (o_34805 + (num(s2_34804) * (truthy(get(S37_34780, NM(249), SITE(42023))) ? 17.2 : 12.2))); f4193(Value(t67906), Value(t67907), o_34805, Value(t67908), Value((-0.005)), f4172(X_34803, S37_34780, sc_34762), 0.0, L3_34763, out10_34764, cache2_34769, sc_34762, S03_34766); });
}
}
}
} }
(void)({ wide4_34787; undefined; });
for (Walk t67909(listed({Value((-1.0)), Value(1.0)})); t67909.next();) { Value s2_34806 = t67909.now();
{ Box* n3_34807 = box(Value(std::floor(((a2_34767 - 45.0) / G.G12_3512))));
for (bool t67910 = false;; t67910 = true) { if (t67910) { n3_34807 = box(n3_34807->v); (n3_34807->v = Value((num(n3_34807->v) + 1.0)));
 } if (!less(Value((({ Value t67911 = n3_34807->v; (num(t67911) * G.G12_3512); }) - 10.0)), b_34768, 0)) break;
{
Value K_34808 = f3824(S37_34780, n3_34807->v, s2_34806, F6_34779, 1.0);
if (truthy(({ const bool t67912 = home2_34781; !t67912 ? Value(t67912) : get(m3_34765, NM(909), SITE(42024)); }))) {
{
if ((less(s2_34806, Value(0.0), 0) && equal(n3_34807->v, Value(1.0)))) {
{
(void)({ const Value t67915 = ({ const Value t67913 = get(K_34808, NM(181), SITE(42025)); ({ const Value t67914[] = {Value(function(w4173, "", 1, {}, 2))}; invoke(t67913, NM(52), SITE(42026), t67914, uint32_t(1)); }); }); set(K_34808, NM(181), t67915, SITE(42027)); t67915; });
(void)({ const double t67916 = 0.0; set(get(K_34808, NM(125), SITE(42028)), NM(54), Value(t67916), SITE(42029)); t67916; });
}
}
(void)f4131(K_34808, f4130(m3_34765, get(m3_34765, NM(909), SITE(42030))));
}
}
Value low9_34810 = construct(global(NM(396), SITE(42031)), nullptr, uint32_t(0));
for (Walk t67917(get(K_34808, NM(181), SITE(42032))); t67917.next();) { Value f3_34819 = t67917.now();
{
double X_34820 = (num(({ Value t67918 = element(element(get(f3_34819, NM(221), SITE(42033)), 0.0), 0.0); add(t67918, element(element(get(f3_34819, NM(221), SITE(42034)), 2.0), 0.0)); })) / 2.0);
if (!f4190(Value(X_34820), a2_34767, b_34768)) {
continue;
}
Value y_34821 = f4175(get(f3_34819, NM(236), SITE(42035)), S37_34780, low9_34810, a2_34767, b_34768, sc_34762, s2_34806, S03_34766, cache2_34769, out10_34764); Value q2_34822 = ({ const Value t67919 = get(f3_34819, NM(221), SITE(42036)); ({ const Value t67920[] = {Value(function(w4176, "", 1, {y_34821, s2_34806, out10_34764, cache2_34769, sc_34762, S03_34766}, 2))}; invoke(t67919, NM(16), SITE(42037), t67920, uint32_t(1)); }); });
(void)({ const Value t67921 = L3_34763; ({ const Value t67922[] = {element(q2_34822, 0.0), element(q2_34822, 1.0), element(q2_34822, 2.0), element(q2_34822, 3.0), (truthy(get(f3_34819, NM(122), SITE(42046))) ? f4191(get(f3_34819, NM(128), SITE(42038)), sc_34762) : (((equal(get(f3_34819, NM(135), SITE(42041)), Value(2.0)) && (std::fabs(({ Value t67925 = element(element(get(f3_34819, NM(221), SITE(42042)), 1.0), 0.0); (num(t67925) - num(element(element(get(f3_34819, NM(221), SITE(42043)), 0.0), 0.0))); })) > 0.5)) && (({ Value t67926 = element(element(get(f3_34819, NM(221), SITE(42044)), 2.0), 1.0); (num(t67926) - num(element(element(get(f3_34819, NM(221), SITE(42045)), 1.0), 1.0))); }) > 0.5)) ? ({ const Value t67923 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t67924[] = {Value(function(w4177, "", 1, {f3_34819}, 2))}; invoke(t67923, NM(16), SITE(42039), t67924, uint32_t(1)); }); }) : get(f3_34819, NM(128), SITE(42040)))), get(f3_34819, NM(135), SITE(42047))}; invoke(t67921, NM(1626), SITE(42048), t67922, uint32_t(6)); }); });
}
}
(void)({ const Value t67927 = get(K_34808, NM(125), SITE(42049)); ({ const Value t67928[] = {Value(function(w4178, "", 1, {seats2_34782, Value(a2_34767), b_34768, s2_34806, S37_34780, low9_34810, sc_34762, S03_34766, cache2_34769, out10_34764}, 2))}; invoke(t67927, NM(21), SITE(42050), t67928, uint32_t(1)); }); });
(void)({ const Value t67929 = get(K_34808, NM(258), SITE(42051)); ({ const Value t67930[] = {Value(function(w4179, "", 2, {S37_34780, out10_34764, Value(reinterpret_cast<uint64_t>(n3_34807), 0), s2_34806, Value(a2_34767), b_34768, cache2_34769, sc_34762, S03_34766}, 2))}; invoke(t67929, NM(21), SITE(42052), t67930, uint32_t(1)); }); });
}
} }
}
{
double n3_34834 = 0.0;
for (Walk t67931(f3825(S37_34780, Value(a2_34767), Value(Jmin(num(b_34768), num(E2_34778))), F6_34779)); t67931.next();) { Value q2_34835 = t67931.now();
if (truthy(({ const Value t67934 = ({ const Value t67932 = get(q2_34835, NM(128), SITE(42053)); !truthy(t67932) ? t67932 : Value(f4190(element(element(get(q2_34835, NM(221), SITE(42054)), 0.0), 0.0), a2_34767, b_34768)); }); !truthy(t67934) ? t67934 : Value(({ Value t67933 = element(element(get(q2_34835, NM(221), SITE(42055)), 1.0), 0.0); less(t67933, Value((-G.BACK2_3509)), 1); })); }))) {
{
double h4_34836 = (truthy(get(q2_34835, NM(108), SITE(42057))) ? (0.01 + (0.004 * num(get(q2_34835, NM(108), SITE(42056))))) : (0.008 + (0.004 * Jmod(({ const double t67935 = n3_34834; n3_34834 = (t67935 + 1.0); t67935; }), 3.0))));
(void)({ const Value t67936 = L3_34763; ({ Arr* t67937 = array(3); spread(t67937, ({ const Value t67938 = get(q2_34835, NM(221), SITE(42058)); ({ const Value t67939[] = {Value(function(w4180, "", 2, {Value(h4_34836), q2_34835, out10_34764, cache2_34769, sc_34762, S03_34766}, 2))}; invoke(t67938, NM(16), SITE(42059), t67939, uint32_t(1)); }); })); t67937->push(f4191(get(q2_34835, NM(128), SITE(42060)), sc_34762)); t67937->push(Value(0.0)); const Value t67937r = invoke(t67936, NM(1626), SITE(42061), t67937->a, uint32_t(t67937->n)); keep(t67937); t67937r; }); });
}
}
}
}
if (equal(get(S37_34780, NM(66), SITE(42062)), Value(1.0))) {
{
Value lime_34840 = listed({Value(226.0), Value(224.0), Value(216.0)});
for (Walk t67940(listed({Value((G.EL2_3504 + 0.2)), Value((G.ER2_3505 - 0.2)), Value(G.MID2_3510)})); t67940.next();) { Value o_34841 = t67940.now();
{ double X_34842 = (std::ceil((a2_34767 / 5.0)) * 5.0);
for (; less(Value(X_34842), b_34768, 0); (void)(X_34842 = (X_34842 + 5.0))) {
if ((({ double t67942 = X_34842; (t67942 > (-G.BACK2_3509)); }) && less(Value(X_34842), E2_34778, 0))) {
(void)({ double t67944 = X_34842; double t67945 = ({ double t67943 = X_34842; (t67943 + (equal(o_34841, Value(G.MID2_3510)) ? 2.4 : 5.0)); }); double t67946 = (num(o_34841) - 0.05); f4193(Value(t67944), Value(t67945), t67946, add(o_34841, Value(0.05)), Value(0.012), lime_34840, 3.0, L3_34763, out10_34764, cache2_34769, sc_34762, S03_34766); });
}
} }
}
if (f4190(Value(0.0), a2_34767, b_34768)) {
{
(void)({ double t67947 = (G.EL2_3504 + 0.2); f4193(Value((-0.1)), Value(0.1), t67947, Value((G.ER2_3505 - 0.2)), Value(0.014), lime_34840, 3.0, L3_34763, out10_34764, cache2_34769, sc_34762, S03_34766); });
(void)({ double t67948 = (G.EL2_3504 + 0.2); f4193(Value((-0.4)), Value((-0.34)), t67948, Value((G.ER2_3505 - 0.2)), Value(0.014), lime_34840, 3.0, L3_34763, out10_34764, cache2_34769, sc_34762, S03_34766); });
}
}
if (f4190(F6_34779, a2_34767, b_34768)) {
{ double i_34843 = 0.0;
for (; (i_34843 < 16.0); (i_34843 = (i_34843 + 1.0))) {
for (Walk t67950(listed({Value(0.0), Value(1.0)})); t67950.next();) { Value j_34844 = t67950.now();
(void)({ Value t67953 = add(F6_34779, Value((num(j_34844) * 0.6))); Value t67954 = add(add(F6_34779, Value((num(j_34844) * 0.6))), Value(0.6)); double t67955 = ({ double t67951 = (G.EL2_3504 + 0.2); (t67951 + (i_34843 * 0.62)); }); double t67956 = (({ double t67952 = (G.EL2_3504 + 0.2); (t67952 + (i_34843 * 0.62)); }) + 0.62); f4193(t67953, t67954, t67955, Value(t67956), Value(0.014), (truthy(double(i32(num(add(Value(i_34843), j_34844))) & i32(1.0))) ? lime_34840 : listed({Value(52.0), Value(50.0), Value(48.0)})), 3.0, L3_34763, out10_34764, cache2_34769, sc_34762, S03_34766); });
}
} }
}
}
}
return undefined;
}
// on13 109727
Value f4208(Value e_35077, double i_35078, Value c2_35079, Value A3_35060, double X_35065) { 
Value p_35080 = f4207(e_35077, i_35078, A3_35060, X_35065);
(void)({ const Value t68243 = A3_35060; ({ const Value t68244[] = {p_35080, Value(0.38), c2_35079, Value(0.95)}; invoke(t68243, NM(826), SITE(42223), t68244, uint32_t(4)); }); });
(void)({ const Value t68245 = A3_35060; ({ const Value t68246[] = {p_35080, Value(0.14), listed({Value(1.0), Value(1.0), Value(0.92)}), Value(0.8)}; invoke(t68245, NM(826), SITE(42224), t68246, uint32_t(4)); }); });
return undefined;
}
// sy 112763
double f4331(Value y_35810, Value A3_35777) { 
return ({ Value t69444 = get(A3_35777, NM(8), SITE(43003)); (num(t69444) - (num(y_35810) * num(get(A3_35777, NM(135), SITE(43004))))); });
}
// full 112763
Value f4332(Value p_35811) { 
double q2_35812 = (({ double t69449 = ({ double t69447 = ({ Value t69445 = element(p_35811, 0.0); (num(t69445) * num(element(p_35811, 0.0))); }); (t69447 + ({ Value t69446 = element(p_35811, 1.0); (num(t69446) * num(element(p_35811, 1.0))); })); }); (t69449 + ({ Value t69448 = element(p_35811, 2.0); (num(t69448) * num(element(p_35811, 2.0))); })); }) + 1.0);
return ({ Arr* t69450 = array(3); spread(t69450, p_35811); t69450->push(Value(q2_35812)); t69450->push(Value(std::sqrt(q2_35812))); Value{t69450}; });
}
// smooth3 112795
Value f4337(Value l_35845, double r_35846) { 
Value have2_35847 = ({ const Value t69472 = ({ const Value t69470 = l_35845; ({ const Value t69471[] = {Value(function(w4338, "", 2, {}, 2))}; invoke(t69470, NM(16), SITE(43006), t69471, uint32_t(1)); }); }); ({ const Value t69473[] = {Value(function(w4339, "", 1, {}, 2))}; invoke(t69472, NM(52), SITE(43007), t69473, uint32_t(1)); }); });
if (!truthy(lengthOf(have2_35847, SITE(43008)))) {
return null;
}
return ({ const Value t69474 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t69475[] = {Value(function(w4340, "", 1, {l_35845, have2_35847, Value(r_35846)}, 2))}; invoke(t69474, NM(16), SITE(43009), t69475, uint32_t(1)); }); });
}
// tone 112983
Value w4371(const Call& c) { (void)c;     Value q2_36032 = c[0]; 
return q2_36032;
}
// f3 113031
Value f4380(double i2_36072, double H6_36044, Value top2_36047, double k_36042, Value d_36045, double W8_36043) { 
double y_36073 = Jround(((H6_36044 - 2.0) - (num(element(top2_36047, i2_36072)) * k_36042)));
return ({ Value t69632 = element(top2_36047, i2_36072); add(t69632, Value((({ double t69631 = (f4381(y_36073, H6_36044, d_36045, W8_36043, i2_36072) - 1.0); (t69631 + f4381((y_36073 - 1.0), H6_36044, d_36045, W8_36043, i2_36072)); }) / k_36042))); });
}
// wide 113506
Value w4478(const Call& c) { (void)c;   const Value X__36367 = c.fn->held_()[0]; const Value skin3_36368 = c.fn->held_()[1]; const Value W8_36343 = c.fn->held_()[2]; const Value E2_36100 = c.fn->held_()[3]; const Value len2_36112 = c.fn->held_()[4];  Value y_36564 = c[0]; 
return f4452(y_36564, ({ const Value t70941 = skin3_36368; ({ const Value t70942[] = {y_36564}; invoke(t70941, NM(359), SITE(43843), t70942, uint32_t(1)); }); }), W8_36343, E2_36100, len2_36112);
}
// function 113574
Value w4491(const Call& c) { (void)c;   const Value a2_36645 = c.fn->held_()[0];  Value q2_36653 = c[0]; 
return Value(std::fabs(({ Value t70995 = element(q2_36653, 1.0); (num(t70995) - num(get(a2_36645, NM(126), SITE(43861)))); })));
}
// at14 113659
Value f4509(double e_36806, Value r_36807, double x_36808, Value G16_36800, double N8_36802, Value a2_36801) { 
double t_36809 = ((num(({ Value t71049 = element(get(G16_36800, NM(95), SITE(43886)), 0.0); add(t71049, Value(((({ Value t71048 = element(get(G16_36800, NM(95), SITE(43887)), 1.0); (num(t71048) - num(element(get(G16_36800, NM(95), SITE(43888)), 0.0))); }) * e_36806) / N8_36802))); })) * M_PI) / 180.0);
return listed({listed({Value(x_36808), ({ Value t71050 = get(a2_36801, NM(126), SITE(43889)); add(t71050, Value((num(r_36807) * std::sin(t_36809)))); }), ({ Value t71051 = get(a2_36801, NM(7), SITE(43890)); add(t71051, Value((num(r_36807) * std::cos(t_36809)))); })}), listed({Value(0.0), Value(std::sin(t_36809)), Value(std::cos(t_36809))})});
}
// round9 113948
Value f4551(Value P14_37067, Value s2_37068, Value k_37069) { Globals& G = *now_; if (missing(k_37069)) k_37069 = Value(1.0); 
Value d_37070 = ({ const Value t71148[] = {s2_37068}; call(G.shell2_3633, undefined, t71148, uint32_t(1)); }); Value h4_37071 = element(element(s2_37068, (num(lengthOf(s2_37068, SITE(43931))) - 1.0)), 1.0); Value y_37072 = element(element(s2_37068, 0.0), 1.0); double w_37073 = num(({ const Value t71149 = global(NM(14), SITE(43932)); ({ Arr* t71150 = array(1); spread(t71150, ({ const Value t71151 = s2_37068; ({ const Value t71152[] = {Value(function(w4552, "", 1, {}, 2))}; invoke(t71151, NM(16), SITE(43933), t71152, uint32_t(1)); }); })); const Value t71150r = invoke(t71149, NM(288), SITE(43934), t71150->a, uint32_t(t71150->n)); keep(t71150); t71150r; }); }));
(void)({ const Value t71153 = P14_37067; ({ const Value t71154[] = {d_37070, y_37072, h4_37071, listed({listed({Value(0.0), G.SH_3636, Value(0.55)}), listed({Value(0.14), G.SH_3636, Value(0.27)}), listed({Value(0.4), G.SH_3636, Value(0.0)})})}; invoke(t71153, NM(236), SITE(43935), t71154, uint32_t(4)); }); });
(void)({ const Value t71155 = P14_37067; ({ const Value t71156[] = {d_37070, y_37072, h4_37071, listed({listed({Value(0.7), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value((0.25 + (0.2 * num(k_37069))))})})}; invoke(t71155, NM(236), SITE(43936), t71156, uint32_t(4)); }); });
double a2_37074 = (0.15 + (0.2 * num(k_37069)));
(void)({ const Value t71157 = P14_37067; ({ const Value t71158[] = {d_37070, Value((-w_37073)), Value(w_37073), listed({listed({Value(0.0), G.SH_3636, Value(a2_37074)}), listed({Value(0.05), G.SH_3636, Value((a2_37074 * 0.45))}), listed({Value((0.05 + (0.1 * num(k_37069)))), G.SH_3636, Value(0.0)}), listed({Value((0.95 - (0.1 * num(k_37069)))), G.SH_3636, Value(0.0)}), listed({Value(0.95), G.SH_3636, Value((a2_37074 * 0.45))}), listed({Value(1.0), G.SH_3636, Value(a2_37074)})})}; invoke(t71157, NM(1804), SITE(43937), t71158, uint32_t(4)); }); });
return undefined;
}
// rack 116403
Value f4599(Value P14_37263, double back5_37264) { Globals& G = *now_; 
(void)({ const Value t71805[] = {P14_37263, ({ const Value t71806[] = {Value((-125.0)), Value(100.0), Value(125.0), Value(400.0)}; call(G.bx_3628, undefined, t71806, uint32_t(4)); }), Value(function(w4600, "", 0, {P14_37263}, 2))}; call(G.inside9_3635, undefined, t71805, uint32_t(3)); });
Value B12_37265 = (truthy(back5_37264) ? listed({listed({Value(138.0), Value(42.0), Value(38.0)}), listed({Value(58.0), Value(88.0), Value(132.0)})}) : listed({listed({Value(176.0), Value(182.0), Value(184.0)}), listed({Value(184.0), Value(138.0), Value(52.0)})}));
(void)f4591(P14_37263, (truthy(back5_37264) ? TX(2255) : TX(2057)), 0.0, 112.0, 1.0, element(B12_37265, 0.0), !truthy(back5_37264));
(void)({ const Value t71807[] = {P14_37263, Value(262.0), Value(122.0), TX(1446)}; call(G.deck3_3712, undefined, t71807, uint32_t(4)); });
(void)f4591(P14_37263, (truthy(back5_37264) ? TX(1959) : TX(2255)), 0.0, 270.0, 0.84, element(B12_37265, 1.0), !truthy(back5_37264));
(void)({ const Value t71808[] = {P14_37263, Value(104.0), Value(124.0), TX(1446)}; call(G.deck3_3712, undefined, t71808, uint32_t(4)); });
for (Walk t71809(listed({listed({Value(106.0), Value(396.0)})})); t71809.next();) { const Value t71810 = listOf(t71809.now()); Value y02_37266 = element(t71810, 0.0); Value y12_37267 = element(t71810, 1.0);
{
Value p_37268 = ({ const Value t71811[] = {Value(112.0), y02_37266, Value(125.0), y12_37267, Value(2.0)}; call(G.bx_3628, undefined, t71811, uint32_t(5)); });
(void)({ const Value t71812 = P14_37263; ({ const Value t71813[] = {p_37268, TX(1446)}; invoke(t71812, NM(96), SITE(44220), t71813, uint32_t(2)); }); });
(void)({ const Value t71814 = P14_37263; ({ const Value t71815[] = {p_37268, y02_37266, y12_37267, listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.5), TX(1424), Value(0.05)}), listed({Value(1.0), TX(1575), Value(0.14)})})}; invoke(t71814, NM(1806), SITE(44221), t71815, uint32_t(4)); }); });
(void)({ const Value t71816 = P14_37263; ({ const Value t71817[] = {p_37268, Value(0.6), TX(2505), Value(0.7)}; invoke(t71816, NM(1805), SITE(44222), t71817, uint32_t(4)); }); });
{ double y_37269 = 128.0;
for (; (y_37269 < 390.0); (void)(y_37269 = (y_37269 + 18.0))) {
(void)({ const Value t71819 = P14_37263; ({ const Value t71820[] = {({ const Value t71821[] = {Value(118.4), Value(y_37269), Value(3.2)}; call(G.ov_3629, undefined, t71821, uint32_t(3)); }), TX(1424), Value(0.8)}; invoke(t71819, NM(96), SITE(44223), t71820, uint32_t(3)); }); });
} }
}
}
(void)({ const Value t71822 = P14_37263; ({ const Value t71823[] = {TX(2540), Value(4.0), TX(2531), Value(1.0)}; invoke(t71822, NM(1805), SITE(44224), t71823, uint32_t(4)); }); });
if (truthy(back5_37264)) {
for (Walk t71824(listed({Value(58.0)})); t71824.next();) { Value x_37270 = t71824.now();
{
Value r_37271 = ({ const Value t71825[] = {Value((num(x_37270) - 20.0)), Value(92.0), add(x_37270, Value(20.0)), Value(118.0), Value(1.0)}; call(G.bx_3628, undefined, t71825, uint32_t(5)); });
(void)({ const Value t71826 = P14_37263; ({ const Value t71827[] = {r_37271, TX(2532)}; invoke(t71826, NM(96), SITE(44225), t71827, uint32_t(2)); }); });
{ double q2_37272 = (-14.0);
for (; (q2_37272 < 18.0); (void)(q2_37272 = (q2_37272 + 8.0))) {
(void)({ const Value t71829 = P14_37263; ({ const Value t71830[] = {glue({TX(1643), add(x_37270, Value(q2_37272)), TX(2541), add(x_37270, Value(q2_37272)), TX(2542)}), Value(2.0), TX(1424), Value(0.7)}; invoke(t71829, NM(1805), SITE(44226), t71830, uint32_t(4)); }); });
} }
}
}
}
return undefined;
}
// function 140920
Value w4733(const Call& c) { (void)c;     Value v_38229 = c[0]; 
return Value(((num(v_38229) * 0.98) + 6.0));
}
// function 151459
Value w4838(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_38748 = c.fn->held_()[0];  Value k_38754 = c[0]; 
return Value(({ Value t74937 = get(element(G.KITS_92, k_38754), NM(6), SITE(46353)); equal(t74937, get(c2_38748, NM(110), SITE(46354))); }));
}
// function 151201
Value w4893(const Call& c) { (void)c;     Value x_38893 = c[0]; 
return Value(!equal(x_38893, TX(2750)));
}
// stepOf 151503
Value w4927(const Call& c) { Globals& G = *now_; (void)c;     Value c2_38971 = c[0]; 
return ({ const Value t75531 = get(c2_38971, NM(449), SITE(46930)); !truthy(t75531) ? t75531 : ({ const Value t75529 = get(({ Value t75528 = G.KITS_92; element(t75528, get(get(c2_38971, NM(449), SITE(46931)), NM(135), SITE(46932))); }), NM(626), SITE(46933)); ({ const Value t75530[] = {Value(function(w4928, "", 1, {c2_38971}, 2))}; invoke(t75529, NM(355), SITE(46934), t75530, uint32_t(1)); }); }); });
}
// winter2 155462
Value f5160(Value s2_39847, Value k_39848) { Globals& G = *now_; 
Value w_39849 = element(made(SHAPE(822), {Value(function(w5161, "work", 0, {s2_39847}, 2)), Value(function(w5162, "build", 0, {s2_39847}, 2)), Value(function(w5165, "south", 0, {s2_39847}, 2))}), k_39848);
(void)({ const Value t78633[] = {w_39849, TX(3597)}; call(G.need2_4791, undefined, t78633, uint32_t(2)); });
(void)call(w_39849, undefined, nullptr, uint32_t(0));
(void)({ const Value t78634 = null; set(s2_39847, NM(479), t78634, SITE(49959)); t78634; });
({ const Value t78635 = s2_39847; const Value t78637 = get(t78635, NM(395), SITE(49960)); const double t78638 = (num(t78637) + 1.0); set(t78635, NM(395), Value(t78638), SITE(49961)); t78638; });
(void)({ const double t78639 = 1.0; set(s2_39847, NM(1901), Value(t78639), SITE(49962)); t78639; });
(void)({ const Value t78640 = Value(object()); set(s2_39847, NM(1949), t78640, SITE(49963)); t78640; });
(void)({ const Value t78643 = ({ const Value t78641 = global(NM(50), SITE(49964)); ({ const Value t78642[] = {G.CLASSES_4651}; invoke(t78641, NM(442), SITE(49965), t78642, uint32_t(1)); }); }); ({ const Value t78644[] = {Value(function(w5167, "", 1, {s2_39847}, 2))}; invoke(t78643, NM(21), SITE(49966), t78644, uint32_t(1)); }); });
for (Keys t78645(get(s2_39847, NM(1951), SITE(49967))); t78645.next();) { Value id_39863 = t78645.now();
{
Value m3_39864 = element(get(s2_39847, NM(1951), SITE(49968)), id_39863);
(void)({ const Value t78646 = get(element(G.RIVALS_4668, id_39863), NM(2019), SITE(49969)); set(m3_39864, NM(2019), t78646, SITE(49970)); t78646; });
(void)({ const double t78647 = 0.0; set(m3_39864, NM(924), Value(t78647), SITE(49971)); t78647; });
(void)({ const double t78648 = 0.0; set(m3_39864, NM(2044), Value(t78648), SITE(49972)); t78648; });
(void)({ const double t78649 = 0.0; set(m3_39864, NM(2148), Value(t78649), SITE(49973)); t78649; });
(void)({ const double t78650 = Jmax(0.0, (num(get(m3_39864, NM(2042), SITE(49974))) - 1.0)); set(m3_39864, NM(2042), Value(t78650), SITE(49975)); t78650; });
}
}
(void)({ const double t78651 = Jmax(0.0, (num(get(s2_39847, NM(2028), SITE(49976))) - 1.0)); set(s2_39847, NM(2028), Value(t78651), SITE(49977)); t78651; });
(void)({ const double t78652 = 0.0; set(s2_39847, NM(2029), Value(t78652), SITE(49978)); t78652; });
(void)({ const Value t78653 = Value(array()); set(s2_39847, NM(1928), t78653, SITE(49979)); t78653; });
(void)({ const Value t78654 = Value(array()); set(s2_39847, NM(1927), t78654, SITE(49980)); t78654; });
(void)({ const double t78655 = 0.0; set(s2_39847, NM(2034), Value(t78655), SITE(49981)); t78655; });
for (Walk t78656(get(s2_39847, NM(1391), SITE(49982))); t78656.next();) { Value c2_39865 = t78656.now();
{
(void)({ const double t78657 = 0.0; set(c2_39865, NM(924), Value(t78657), SITE(49983)); t78657; });
(void)({ const Value t78658 = null; set(c2_39865, NM(1879), t78658, SITE(49984)); t78658; });
(void)eraseName(c2_39865, NM(2084));
if (truthy(({ const Value t78659 = get(c2_39865, NM(1915), SITE(49985)); !truthy(t78659) ? t78659 : Value(!equal(get(get(c2_39865, NM(1915), SITE(49986)), NM(85), SITE(49987)), TX(2742))); }))) {
(void)({ Value t78661 = get(c2_39865, NM(1915), SITE(49990)); ({ const double t78660 = Jmax(1.0, num(get(get(c2_39865, NM(1915), SITE(49988)), NM(12), SITE(49989)))); set(t78661, NM(12), Value(t78660), SITE(49991)); t78660; }); });
}
}
}
for (Walk t78662(({ const Value t78663 = global(NM(50), SITE(49992)); ({ const Value t78664[] = {get(s2_39847, NM(1926), SITE(49993))}; invoke(t78663, NM(442), SITE(49994), t78664, uint32_t(1)); }); })); t78662.next();) { Value x_39866 = t78662.now();
if (truthy(({ const Value t78667 = ({ const Value t78665 = x_39866; ({ const Value t78666[] = {TX(2783)}; invoke(t78665, NM(354), SITE(49995), t78666, uint32_t(1)); }); }); !truthy(t78667) ? t78667 : Value(!equal(x_39866, TX(3598))); }))) {
(void)eraseAt(get(s2_39847, NM(1926), SITE(49996)), x_39866);
}
}
(void)f5040(s2_39847);
(void)({ const Value t78668[] = {s2_39847, glue({TX(3599), get(s2_39847, NM(395), SITE(49997)), TX(2762), ({ const Value t78669[] = {s2_39847, TX(2710), listed({TX(3600), TX(3601), TX(3602)})}; call(G.say2_4613, undefined, t78669, uint32_t(3)); })})}; call(G.note_4681, undefined, t78668, uint32_t(2)); });
return undefined;
}
// function 155467
Value w5164(const Call& c) { (void)c;     Value x_39853 = c[0]; Value y_39854 = c[1]; 
return Value(({ double t78698 = f4985(y_39854); (t78698 - f4985(x_39853)); }));
}
// function 157627
Value w5345(const Call& c) { Globals& G = *now_; (void)c;   const double X_40458 = num(c.fn->held_()[0]); const double fl_40462 = num(c.fn->held_()[1]); const Value t_40464 = c.fn->held_()[2]; const Value y_40468 = c.fn->held_()[3]; const Value f3_40465 = c.fn->held_()[4]; const Value HITS_40463 = c.fn->held_()[5];  Value p_40469 = c[0]; 
Value old3_40470 = ({ const Value t80183[] = {Value((X_40458 + 0.1)), Value(fl_40462), ({ const Value t80184[] = {t_40464, Value(1.15), Value(1.75)}; call(G.S16_4935, undefined, t80184, uint32_t(3)); })}; call(G.mix21_4932, undefined, t80183, uint32_t(3)); });
if (less(t_40464, Value(1.15), 0)) {
(void)({ const Value t80185 = p_40469; ({ const Value t80186[] = {old3_40470, y_40468, Value(function(w5346, "", 1, {}, 2)), Value((less(t_40464, Value(0.75), 1) ? ((-0.08) * num(f3_40465)) : ({ double t80191 = (0.03 * std::sin(((num(t_40464) - 0.16) * 60.0))); (t80191 * num(({ const Value t80187 = global(NM(14), SITE(51072)); ({ Arr* t80188 = array(1); spread(t80188, ({ const Value t80189 = HITS_40463; ({ const Value t80190[] = {Value(function(w5347, "", 1, {t_40464}, 2))}; invoke(t80189, NM(16), SITE(51073), t80190, uint32_t(1)); }); })); const Value t80188r = invoke(t80187, NM(288), SITE(51074), t80188->a, uint32_t(t80188->n)); keep(t80188); t80188r; }); }))); })))}; invoke(t80185, NM(431), SITE(51075), t80186, uint32_t(4)); }); });
} else {
(void)({ const Value t80192 = p_40469; ({ const Value t80193[] = {old3_40470, Value(0.02), Value(function(w5348, "", 1, {}, 2)), Value((-0.08))}; invoke(t80192, NM(431), SITE(51076), t80193, uint32_t(4)); }); });
}
if (less(t_40464, Value(1.7), 1)) {
(void)({ const Value t80194 = p_40469; ({ const Value t80195[] = {Value((X_40458 + 0.1)), y_40468, Value(function(w5349, "", 1, {}, 2))}; invoke(t80194, NM(431), SITE(51077), t80195, uint32_t(3)); }); });
}
return undefined;
}
// function 157918
Value w5366(const Call& c) { (void)c;   const Value w_40536 = c.fn->held_()[0]; const Value k_40533 = c.fn->held_()[1]; const Value X_40534 = c.fn->held_()[2]; const Value P14_40531 = c.fn->held_()[3];  Value p2_40560 = c[0]; 
double L3_40561 = (num(w_40536) / num(k_40533));
(void)({ const Value t80398 = p2_40560; ({ const Value t80399[] = {Value(0.0), Value(0.0), Value(L3_40561), Value(0.2), TX(3976)}; invoke(t80398, NM(126), SITE(51187), t80399, uint32_t(5)); }); });
(void)({ const Value t80400 = p2_40560; ({ const Value t80401[] = {listed({listed({Value(0.0), Value(0.02)}), listed({Value(L3_40561), Value(0.02)})}), TX(3977), Value(0.012)}; invoke(t80400, NM(183), SITE(51188), t80401, uint32_t(3)); }); });
{ double a2_40562 = (Jmod((num(({ const Value t80403[] = {get(P14_40531, NM(128), SITE(51189))}; call(X_40534, undefined, t80403, uint32_t(1)); })) / num(k_40533)), 1.5) - 1.5);
for (; (a2_40562 < L3_40561); (void)(a2_40562 = (a2_40562 + 1.5))) {
{
(void)({ const Value t80404 = p2_40560; ({ const Value t80405[] = {Value((a2_40562 + 0.02)), Value((-0.42)), Value(0.14), Value(0.5), TX(3978)}; invoke(t80404, NM(126), SITE(51190), t80405, uint32_t(5)); }); });
(void)({ const Value t80406 = p2_40560; ({ const Value t80407[] = {listed({listed({Value((a2_40562 + 0.16)), Value((-0.4))}), listed({Value((a2_40562 + 0.52)), Value(0.02)})}), TX(3978), Value(0.07)}; invoke(t80406, NM(183), SITE(51191), t80407, uint32_t(3)); }); });
(void)({ const Value t80408 = p2_40560; ({ const Value t80409[] = {listed({listed({Value((a2_40562 + 0.02)), Value((-0.4))}), listed({Value((a2_40562 - 0.34)), Value(0.02)})}), TX(3978), Value(0.07)}; invoke(t80408, NM(183), SITE(51192), t80409, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 158842
Value w5444(const Call& c) { (void)c;   const Value R3_40816 = c.fn->held_()[0];  Value q2_40847 = c[0]; 
return Value((num(q2_40847) * (0.68 + (0.4 * num(call(R3_40816, undefined, nullptr, uint32_t(0)))))));
}
// function 158970
Value w5465(const Call& c) { (void)c;   const Value dim12_40819 = c.fn->held_()[0];  Value p3_40904 = c[0]; 
(void)({ const Value t81321 = p3_40904; ({ const Value t81322[] = {Value((-0.06)), Value(0.0), Value(0.12), Value(0.92), ({ const Value t81323[] = {TX(4137)}; call(dim12_40819, undefined, t81323, uint32_t(1)); }), Value(1.0), Value(0.03)}; invoke(t81321, NM(126), SITE(51669), t81322, uint32_t(7)); }); });
(void)({ const Value t81324 = p3_40904; ({ const Value t81325[] = {Value((-0.06)), Value(0.62), Value(0.12), Value(0.1), ({ const Value t81326[] = {TX(4138)}; call(dim12_40819, undefined, t81326, uint32_t(1)); })}; invoke(t81324, NM(126), SITE(51670), t81325, uint32_t(5)); }); });
return undefined;
}
// function 159571
Value w5487(const Call& c) { (void)c;     Value p3_41002 = c[0]; 
return Value(0.0);
}
// function 160873
Value w5598(const Call& c) { (void)c;   const Value u_41247 = c.fn->held_()[0]; const Value t_41246 = c.fn->held_()[1];  Value p2_41253 = c[0]; 
return f5564(p2_41253, Value(0.42), Value(0.96), u_41247, 0.84, 0.75, t_41246);
}
// function 161329
Value w5725(const Call& c) { (void)c;   const Value d_41638 = c.fn->held_()[0]; const Value G16_41640 = c.fn->held_()[1]; const Value v_41641 = c.fn->held_()[2]; const Value m3_41643 = c.fn->held_()[3]; const Value t_41651 = c.fn->held_()[4]; const Value run9_41652 = c.fn->held_()[5]; const double c22_41646 = num(c.fn->held_()[6]); const Value X_41644 = c.fn->held_()[7];  Value p_41655 = c[0]; 
if (equal(get(d_41638, NM(135), SITE(52772)), TX(2585))) {
(void)({ const Value t83225 = p_41655; ({ const Value t83226[] = {Value((num(get(G16_41640, NM(534), SITE(52773))) - 0.32)), Value(0.0), Value(function(w5726, "", 1, {}, 2))}; invoke(t83225, NM(431), SITE(52774), t83226, uint32_t(3)); }); });
}
if (truthy(v_41641)) {
{
(void)({ const Value t83227 = p_41655; ({ const Value t83228[] = {element(m3_41643, 0.0), element(m3_41643, 1.0), Value(function(w5727, "", 1, {}, 2)), Value(({ double t83229 = (0.05 * std::sin((num(t_41651) * 1.7))); (t83229 + (truthy(run9_41652) ? (0.04 * std::sin((num(t_41651) * 41.0))) : 0.0)); }))}; invoke(t83227, NM(431), SITE(52775), t83228, uint32_t(4)); }); });
}
} else {
if (equal(get(d_41638, NM(135), SITE(52776)), TX(4394))) {
(void)({ const Value t83230 = p_41655; ({ const Value t83231[] = {Value((num(get(G16_41640, NM(128), SITE(52777))) - 0.02)), Value(0.92), Value(function(w5728, "", 1, {}, 2))}; invoke(t83230, NM(431), SITE(52778), t83231, uint32_t(3)); }); });
} else {
{
(void)({ const Value t83232 = p_41655; ({ const Value t83233[] = {Value((num(get(G16_41640, NM(128), SITE(52779))) - 0.02)), Value(0.9), Value(function(w5729, "", 1, {}, 2))}; invoke(t83232, NM(431), SITE(52780), t83233, uint32_t(3)); }); });
if (less(t_41651, Value(c22_41646), 1)) {
(void)({ const Value t83234 = p_41655; ({ const Value t83235[] = {Value((num(add(X_41644, Value(0.7))) - 0.3)), Value(1.24), Value(function(w5730, "", 1, {}, 2))}; invoke(t83234, NM(431), SITE(52781), t83235, uint32_t(3)); }); });
}
}
}
}
(void)({ const Value t83236 = p_41655; ({ const Value t83237[] = {listed({listed({Value((num(get(G16_41640, NM(532), SITE(52782))) - 0.02)), Value(0.52)}), listed({Value((num(get(G16_41640, NM(532), SITE(52783))) - 0.1)), Value(0.6)}), listed({Value((num(get(G16_41640, NM(532), SITE(52784))) - 0.16)), Value(0.56)})}), TX(4451), Value(0.0)}; invoke(t83236, NM(221), SITE(52785), t83237, uint32_t(3)); }); });
return undefined;
}
// function 161674
Value w5788(const Call& c) { (void)c;   const Value c2_41910 = c.fn->held_()[0];  Value p2_41937 = c[0]; 
(void)({ const Value t83766 = p2_41937; ({ const Value t83767[] = {listed({listed({Value((-0.07)), Value((-0.2))}), listed({Value(0.08), Value((-0.2))}), listed({Value(0.08), Value(0.04)}), listed({Value(0.02), Value(0.1)}), listed({Value((-0.07)), Value(0.1)})}), (equal(get(c2_41910, NM(909), SITE(53107)), TX(2886)) ? TX(1661) : TX(3838))}; invoke(t83766, NM(221), SITE(53108), t83767, uint32_t(2)); }); });
(void)({ const Value t83768 = p2_41937; ({ const Value t83769[] = {Value((-0.045)), Value(0.1), Value(0.05), Value(0.035), TX(4509)}; invoke(t83768, NM(126), SITE(53109), t83769, uint32_t(5)); }); });
(void)({ const Value t83770 = p2_41937; ({ const Value t83771[] = {Value((-0.045)), Value((-0.14)), Value(0.1), Value(0.1), TX(3856), Value(0.0)}; invoke(t83770, NM(126), SITE(53110), t83771, uint32_t(6)); }); });
(void)({ const Value t83772 = p2_41937; ({ const Value t83773[] = {TX(3837), Value(0.005), Value((-0.115)), Value(0.055), TX(4000)}; invoke(t83772, NM(122), SITE(53111), t83773, uint32_t(5)); }); });
return undefined;
}
// T4 169074
Value f5994(Value q2_42822, double W8_42823, double w_42818, Value p_42809, Value k_42816) { if (missing(W8_42823)) W8_42823 = w_42818; 
return ({ const Value t85402 = p_42809; ({ const Value t85403[] = {q2_42822, k_42816, Value(W8_42823)}; invoke(t85402, NM(255), SITE(54311), t85403, uint32_t(3)); }); });
}
// function 172487
Value w6009(const Call& c) { (void)c;   const Value l_42867 = c.fn->held_()[0];   
return ({ const Value t85520 = l_42867; const Value t85521 = element(t85520, get(global(NM(2304), SITE(54359)), NM(2305), SITE(54360))); call(t85521, t85520, nullptr, uint32_t(0)); });
}
// function 175729
Value w6096(const Call& c) { Globals& G = *now_; (void)c;   Box* t_43163 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double dt_43162 = num(c.fn->held_()[1]);   
return ({ const Value t87362 = G.strip4_5576; ({ const Value t87363[] = {t_43163->v, f6035(t_43163->v), Value(dt_43162)}; invoke(t87362, NM(307), SITE(56467), t87363, uint32_t(3)); }); });
}
// flanks 655
Value w6190(const Call& c) { Globals& G = *now_; (void)c;     Value w_43400 = c[0]; 
return (truthy(get(G.HUD_63, NM(218), SITE(57119))) ? listed({Value(0.0), Value(0.0)}) : listed({({ const Value t87999[] = {w_43400}; call(G.flank_71, undefined, t87999, uint32_t(1)); }), (truthy(({ const Value t88001 = get(G.low_60, NM(2365), SITE(57118)); !truthy(t88001) ? t88001 : Value(!truthy(call(G.roomy_65, undefined, nullptr, uint32_t(0)))); })) ? Value(0.0) : ({ const Value t88000[] = {w_43400}; call(G.flank_71, undefined, t88000, uint32_t(1)); }))}));
}
// pos 745
double f6212(Value q2_43478, Value low9_43466, Value top2_43463, Value cw_43435) { Globals& G = *now_; 
return (num(({ const Value t88153[] = {Value(({ double t88154 = (num(q2_43478) - num(low9_43466)); (t88154 / (num(top2_43463) - num(low9_43466))); }))}; call(G.clamp_34, undefined, t88153, uint32_t(1)); })) * num(cw_43435));
}
// function 990
Value w6242(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const double H6_43626 = num(c.fn->held_()[0]); const Value b_43633 = c.fn->held_()[1]; const Value w_43623 = c.fn->held_()[2]; const Value X_43627 = c.fn->held_()[3]; const Value hi_43628 = c.fn->held_()[4]; const Value best2_43629 = c.fn->held_()[5];  Value n3_43637 = c[0]; Value k_43638 = c[1]; 
double y02_43639 = (H6_43626 * num(add(k_43638, Value(1.0)))); Value Y_43640 = Value(function(w6243, "Y", 1, {Value(y02_43639), k_43638, Value(H6_43626), self}, 2));
(void)({ const Value t88536 = get(G.C_30, NM(48), SITE(57597)); set(b_43633, NM(25), t88536, SITE(57598)); t88536; });
(void)({ const Value t88537 = b_43633; ({ const Value t88538[] = {Value(0.0), Value(y02_43639), w_43623, Value(1.0)}; invoke(t88537, NM(44), SITE(57599), t88538, uint32_t(4)); }); });


if (truthy(get(self, NM(2312), SITE(57600)))) {
(void)({ Value t88539 = get(self, NM(2478), SITE(57601)); Value t88540 = f6246(get(self, NM(2478), SITE(57602)), k_43638); f6244(t88539, t88540, TX(5121), 1.2, listed({Value(3.0), Value(3.0)}), b_43633, X_43627, Y_43640); });
}
Value ys_43643 = f6246(hi_43628, k_43638);
(void)({ Value t88541 = (truthy(k_43638) ? get(G.C_30, NM(899), SITE(57603)) : get(G.C_30, NM(1509), SITE(57604))); f6244(hi_43628, ys_43643, t88541, 2.0, Value(array()), b_43633, X_43627, Y_43640); });
(void)({ const Value t88542[] = {b_43633, n3_43637, Value(0.0), Value(((H6_43626 * num(k_43638)) + 14.0)), Value(12.5)}; call(G.label_52, undefined, t88542, uint32_t(5)); });
(void)({ const Value t88543[] = {b_43633, glue({({ const Value t88544 = G.U_21; ({ const Value t88545[] = {(truthy(k_43638) ? TX(2672) : TX(2669)), element(element(best2_43629, k_43638), 1.0)}; invoke(t88544, NM(77), SITE(57605), t88545, uint32_t(2)); }); }), TX(2706), element(element(best2_43629, k_43638), 0.0)}), Value(44.0), Value(((H6_43626 * num(k_43638)) + 14.0)), Value(13.0), get(G.C_30, NM(37), SITE(57606)), TX(12), Value(600.0)}; call(G.label_52, undefined, t88543, uint32_t(8)); });
return undefined;
}
// live 1724
Value w6310(const Call& c) { (void)c;   const Value clk2_43698 = c.fn->held_()[0]; const Value clamp52_43700 = c.fn->held_()[1]; const Value water5_43703 = c.fn->held_()[2]; const Value fuel2_43704 = c.fn->held_()[3]; const Value LEAN4_43714 = c.fn->held_()[4]; const Value SOFT8_43716 = c.fn->held_()[5]; const Value TOP13_43720 = c.fn->held_()[6]; const Value bodyOf3_43710 = c.fn->held_()[7]; const Value U2_43709 = c.fn->held_()[8];  Value p_44065 = c[0]; Value S37_44066 = c[1]; Value D9_44067 = c[2]; Value v_44068 = c[3]; 
Value t_44069 = get(v_44068, NM(122), SITE(58207)); Value R3_44070 = TX(5409);
(void)({ const Value t89555 = p_44065; ({ const Value t89556[] = {Value(120.0), Value((-17.0)), ({ const Value t89557[] = {Value(((-52.0) + (104.0 * num(({ const Value t89558[] = {({ const Value t89559[] = {t_44069}; call(water5_43703, undefined, t89559, uint32_t(1)); })}; call(clamp52_43700, undefined, t89558, uint32_t(1)); })))))}; call(clk2_43698, undefined, t89557, uint32_t(1)); }), TX(934), Value(25.0), Value(2.0), R3_44070, Value(0.0), made(SHAPE(1124), {Value(1.0)})}; invoke(t89555, NM(552), SITE(58208), t89556, uint32_t(9)); }); });
(void)({ const Value t89560 = p_44065; ({ const Value t89561[] = {Value(120.0), Value((-17.0)), Value(4.6), TX(5396)}; invoke(t89560, NM(231), SITE(58209), t89561, uint32_t(4)); }); });
(void)({ const Value t89562 = p_44065; ({ const Value t89563[] = {Value(120.0), Value(36.0), ({ const Value t89564[] = {Value(((-52.0) + (104.0 * num(({ const Value t89565[] = {t_44069, D9_44067}; call(fuel2_43704, undefined, t89565, uint32_t(2)); })))))}; call(clk2_43698, undefined, t89564, uint32_t(1)); }), TX(934), Value(25.0), Value(2.0), R3_44070, Value(0.0), made(SHAPE(1124), {Value(1.0)})}; invoke(t89562, NM(552), SITE(58210), t89563, uint32_t(9)); }); });
(void)({ const Value t89566 = p_44065; ({ const Value t89567[] = {Value(120.0), Value(36.0), Value(4.6), TX(5396)}; invoke(t89566, NM(231), SITE(58211), t89567, uint32_t(4)); }); });
if (truthy(get(v_44068, NM(101), SITE(58212)))) {
{
(void)({ const Value t89568 = p_44065; ({ const Value t89569[] = {Value((-125.5)), Value(75.0), Value(15.0), Value(11.0), TX(5410)}; invoke(t89568, NM(214), SITE(58213), t89569, uint32_t(5)); }); });
(void)({ const Value t89570 = get(p_44065, NM(7), SITE(58214)); invoke(t89570, NM(31), SITE(58215), nullptr, uint32_t(0)); });
(void)({ const Value t89571 = get(p_44065, NM(7), SITE(58216)); ({ const Value t89572[] = {Value((-118.0)), Value(80.5)}; invoke(t89571, NM(180), SITE(58217), t89572, uint32_t(2)); }); });
(void)({ const Value t89573 = get(p_44065, NM(7), SITE(58218)); ({ const Value t89574[] = {Value((-0.16))}; invoke(t89573, NM(556), SITE(58219), t89574, uint32_t(1)); }); });
(void)({ const Value t89575 = p_44065; ({ const Value t89576[] = {Value((-11.0)), Value((-4.6)), Value(22.0), Value(9.2), TX(5411)}; invoke(t89575, NM(214), SITE(58220), t89576, uint32_t(5)); }); });
(void)({ const Value t89577 = get(p_44065, NM(7), SITE(58221)); invoke(t89577, NM(38), SITE(58222), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t89578 = p_44065; ({ const Value t89579[] = {Value((-138.0)), Value(80.5), Value(3.4), TX(5231), ({ const Value t89580 = get(v_44068, NM(101), SITE(58223)); !truthy(t89580) ? t89580 : Value(!truthy(get(t_44069, NM(2322), SITE(58224)))); }), TX(5232)}; invoke(t89578, NM(257), SITE(58225), t89579, uint32_t(6)); }); });
(void)f6257(p_44065, get(v_44068, NM(899), SITE(58226)), Value(28.0), Value(30.0), 14.0, 3.0, TX(5158), TX(5165), SOFT8_43716);
(void)({ const Value t89581 = p_44065; ({ const Value t89582[] = {get(v_44068, NM(35), SITE(58227)), Value((-89.0)), Value(30.0), Value(16.0), ({ const Value t89583 = v_44068; ({ const Value t89584[] = {TX(5396), TX(5412)}; invoke(t89583, NM(239), SITE(58228), t89584, uint32_t(2)); }); }), ({ Obj* t89585 = object(2); copyInto(t89585, LEAN4_43714); t89585->put(NM(2461), Value(20.0)); Value{t89585}; })}; invoke(t89581, NM(2508), SITE(58229), t89582, uint32_t(6)); }); });
for (Walk t89586(listed({listed({Value(28.0), Value((-2.0)), ({ const Value t89588[] = {Value(((-126.0) + (252.0 * num(f6262(v_44068, f6258(D9_44067, TOP13_43720, bodyOf3_43710), clamp52_43700, U2_43709)))))}; call(clk2_43698, undefined, t89588, uint32_t(1)); })}), listed({Value((-89.0)), Value((-4.0)), ({ const Value t89589 = p_44065; ({ const Value t89590[] = {S37_44066, get(v_44068, NM(0), SITE(58230))}; invoke(t89589, NM(1385), SITE(58231), t89590, uint32_t(2)); }); })})})); t89586.next();) { const Value t89587 = listOf(t89586.now()); Value x_44071 = element(t89587, 0.0); Value y_44072 = element(t89587, 1.0); Value w_44073 = element(t89587, 2.0);
{
(void)({ const Value t89591 = p_44065; ({ const Value t89592[] = {x_44071, y_44072, w_44073, TX(5180), Value(51.0), Value(4.0), R3_44070, Value(0.0)}; invoke(t89591, NM(552), SITE(58232), t89592, uint32_t(8)); }); });
(void)({ const Value t89593 = p_44065; ({ const Value t89594[] = {x_44071, y_44072, Value(9.5), TX(1538)}; invoke(t89593, NM(231), SITE(58233), t89594, uint32_t(4)); }); });
(void)({ const Value t89595 = p_44065; ({ const Value t89596[] = {x_44071, y_44072, Value(9.5), Value(1.0), TX(5413)}; invoke(t89595, NM(47), SITE(58234), t89596, uint32_t(5)); }); });
}
}
return undefined;
}
// live 1960
Value w6327(const Call& c) { (void)c; Value self = c.self;  const Value water5_43703 = c.fn->held_()[0]; const Value fuel2_43704 = c.fn->held_()[1]; const Value clk2_43698 = c.fn->held_()[2]; const Value clamp52_43700 = c.fn->held_()[3]; const Value SANS3_43712 = c.fn->held_()[4]; const Value SOFT8_43716 = c.fn->held_()[5]; const Value TOP13_43720 = c.fn->held_()[6]; const Value bodyOf3_43710 = c.fn->held_()[7]; const Value U2_43709 = c.fn->held_()[8];  Value p_44187 = c[0]; Value S37_44188 = c[1]; Value D9_44189 = c[2]; Value v_44190 = c[3]; 
Value t_44191 = get(v_44190, NM(122), SITE(58402)); Value N8_44192 = TX(5473); Value hub2_44193 = TX(5474);
(void)({ const Value t89875 = listed({({ const Value t89873[] = {t_44191}; call(water5_43703, undefined, t89873, uint32_t(1)); }), ({ const Value t89874[] = {t_44191, D9_44189}; call(fuel2_43704, undefined, t89874, uint32_t(2)); })}); ({ const Value t89876[] = {Value(function(w6328, "", 2, {p_44187, clk2_43698, clamp52_43700, N8_44192, hub2_44193, self}, 2))}; invoke(t89875, NM(21), SITE(58403), t89876, uint32_t(1)); }); });
(void)({ const Value t89882 = listed({listed({TX(5475), ({ const Value t89877 = get(v_44190, NM(101), SITE(58404)); !truthy(t89877) ? t89877 : Value(!truthy(get(t_44191, NM(2322), SITE(58405)))); })}), listed({TX(5475), ({ const Value t89880 = ({ const Value t89878 = get(v_44190, NM(101), SITE(58406)); !truthy(t89878) ? t89878 : get(t_44191, NM(2322), SITE(58407)); }); !truthy(t89880) ? t89880 : Value(less(({ const Value t89879 = get(t_44191, NM(2481), SITE(58408)); truthy(t89879) ? t89879 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5200), ({ const Value t89881 = get(v_44190, NM(101), SITE(58409)); !truthy(t89881) ? t89881 : Value(!!truthy(get(t_44191, NM(2522), SITE(58410)))); })}), listed({TX(5475), Value(!!truthy(get(t_44191, NM(552), SITE(58411))))})}); ({ const Value t89883[] = {Value(function(w6329, "", 2, {p_44187}, 2))}; invoke(t89882, NM(21), SITE(58412), t89883, uint32_t(1)); }); });
(void)f6257(p_44187, get(v_44190, NM(899), SITE(58413)), Value(28.0), Value(38.0), 12.0, 3.0, undefined, undefined, SOFT8_43716);
(void)({ const Value t89884 = p_44187; ({ const Value t89885[] = {get(v_44190, NM(35), SITE(58414)), Value((-98.0)), Value(28.0), Value(12.0), ({ const Value t89886 = v_44190; ({ const Value t89887[] = {TX(5464), TX(5476)}; invoke(t89886, NM(239), SITE(58415), t89887, uint32_t(2)); }); }), ({ Obj* t89888 = object(2); copyInto(t89888, SANS3_43712); t89888->put(NM(2461), Value(14.0)); Value{t89888}; })}; invoke(t89884, NM(2508), SITE(58416), t89885, uint32_t(6)); }); });
for (Walk t89889(listed({listed({Value((-98.0)), Value(6.0), Value(51.0), ({ const Value t89891 = p_44187; ({ const Value t89892[] = {S37_44188, get(v_44190, NM(0), SITE(58417))}; invoke(t89891, NM(1385), SITE(58418), t89892, uint32_t(2)); }); })}), listed({Value(28.0), Value(2.0), Value(51.0), ({ const Value t89893[] = {Value(((-126.0) + (252.0 * num(f6262(v_44190, f6258(D9_44189, TOP13_43720, bodyOf3_43710), clamp52_43700, U2_43709)))))}; call(clk2_43698, undefined, t89893, uint32_t(1)); })})})); t89889.next();) { const Value t89890 = listOf(t89889.now()); Value X_44201 = element(t89890, 0.0); Value y_44202 = element(t89890, 1.0); Value L3_44203 = element(t89890, 2.0); Value w_44204 = element(t89890, 3.0);
{
(void)({ const Value t89894 = p_44187; ({ const Value t89895[] = {X_44201, y_44202, w_44204, TX(5180), L3_44203, Value(4.0), N8_44192, Value(6.0)}; invoke(t89894, NM(552), SITE(58419), t89895, uint32_t(8)); }); });
(void)({ const Value t89896 = p_44187; ({ const Value t89897[] = {X_44201, y_44202, Value(11.0), hub2_44193}; invoke(t89896, NM(231), SITE(58420), t89897, uint32_t(4)); }); });
(void)({ const Value t89898 = p_44187; ({ const Value t89899[] = {X_44201, y_44202, Value(11.0), Value(0.9), TX(4529)}; invoke(t89898, NM(47), SITE(58421), t89899, uint32_t(5)); }); });
}
}
return undefined;
}
// max 2412
Value w6365(const Call& c) { (void)c;     Value r_44473 = c[0]; 
return Value((std::ceil(((num(r_44473) * 1.1) / 1000.0)) * 1000.0));
}
// function 2935
Value w6414(const Call& c) { (void)c;   const Value p_44806 = c.fn->held_()[0];  const Value t91409 = listOf(c[0]); Value c2_44817 = element(t91409, 0.0); Value on13_44818 = element(t91409, 1.0); Value i_44819 = c[1]; 
return ({ const Value t91410 = p_44806; ({ const Value t91411[] = {Value((-4.6)), Value((6.0 + (num(i_44819) * 14.0))), Value(9.2), Value(9.0), Value(1.6), (truthy(on13_44818) ? c2_44817 : TX(5710))}; invoke(t91410, NM(82), SITE(59287), t91411, uint32_t(6)); }); });
}
// z 4057
Value f6472(Value k_45211, double ax2_45212, double ay2_45213, double bx2_45214, double by3_45215, Value lit6_45198, Value x_45191, Value ch2_45201) { 
if (equal(Value(f6471(k_45211, ch2_45201)), lit6_45198)) {
{
(void)({ const Value t92137 = x_45191; ({ const Value t92138[] = {Value(ax2_45212), Value(ay2_45213)}; invoke(t92137, NM(166), SITE(59736), t92138, uint32_t(2)); }); });
(void)({ const Value t92139 = x_45191; ({ const Value t92140[] = {Value(bx2_45214), Value(by3_45215)}; invoke(t92139, NM(165), SITE(59737), t92140, uint32_t(2)); }); });
}
}
return undefined;
}
// line 4123
Value w6477(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_45248 = c[0]; Value w_45249 = c[1]; Value q2_45250 = restArgs(c, 2); 
if (truthy(({ const Value t92199 = ({ const Value t92195 = self; ({ const Value t92196[] = {element(q2_45250, 0.0), element(q2_45250, 1.0), Value(1.0), Value(0.5)}; invoke(t92195, NM(928), SITE(59773), t92196, uint32_t(4)); }); }); truthy(t92199) ? t92199 : ({ const Value t92197 = self; ({ const Value t92198[] = {element(q2_45250, (num(lengthOf(q2_45250, SITE(59774))) - 2.0)), element(q2_45250, (num(lengthOf(q2_45250, SITE(59775))) - 1.0)), Value(1.0), Value(0.5)}; invoke(t92197, NM(928), SITE(59776), t92198, uint32_t(4)); }); }); }))) {
return undefined;
}
Value x_45251 = get(self, NM(7), SITE(59777));
(void)({ const Value t92200 = c2_45248; set(x_45251, NM(158), t92200, SITE(59778)); t92200; });
(void)({ const Value t92201 = w_45249; set(x_45251, NM(162), t92201, SITE(59779)); t92201; });
(void)({ const Value t92202 = x_45251; invoke(t92202, NM(159), SITE(59780), nullptr, uint32_t(0)); });
(void)({ const Value t92203 = x_45251; ({ const Value t92204[] = {element(q2_45250, 0.0), element(q2_45250, 1.0)}; invoke(t92203, NM(166), SITE(59781), t92204, uint32_t(2)); }); });
{ double i_45252 = 2.0;
for (; ({ double t92206 = i_45252; less(Value(t92206), lengthOf(q2_45250, SITE(59782)), 0); }); (void)(i_45252 = (i_45252 + 2.0))) {
(void)({ const Value t92207 = x_45251; ({ const Value t92208[] = {element(q2_45250, i_45252), element(q2_45250, (i_45252 + 1.0))}; invoke(t92207, NM(165), SITE(59783), t92208, uint32_t(2)); }); });
} }
(void)({ const Value t92209 = x_45251; invoke(t92209, NM(163), SITE(59784), nullptr, uint32_t(0)); });
return undefined;
}
// small 4382
Value w6506(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_45429 = c[0]; Value py2_45430 = c[1]; Value r_45431 = c[2]; Value a0_45432 = c[3]; Value a1_45433 = c[4]; Value t92539 = c[5]; if (t92539.undef()) t92539 = Value(object()); Value o_45434 = t92539; 
Value n3_45435 = ({ const Value t92540 = get(o_45434, NM(115), SITE(60021)); truthy(t92540) ? t92540 : Value(4.0); });
(void)({ const Value t92541 = self; ({ const Value t92542[] = {px3_45429, py2_45430, r_45431, ({ const Value t92543 = get(o_45434, NM(206), SITE(60022)); truthy(t92543) ? t92543 : TX(5161); })}; invoke(t92541, NM(231), SITE(60023), t92542, uint32_t(4)); }); });
(void)({ const Value t92544 = self; ({ Arr* t92545 = array(4); t92545->push(px3_45429); t92545->push(py2_45430); t92545->push(Value((num(r_45431) - num(({ const Value t92546 = get(o_45434, NM(2512), SITE(60024)); truthy(t92546) ? t92546 : Value(1.6); }))))); spread(t92545, ({ const Value t92547 = get(o_45434, NM(644), SITE(60025)); truthy(t92547) ? t92547 : listed({TX(5182), TX(5170)}); })); const Value t92545r = invoke(t92544, NM(683), SITE(60026), t92545->a, uint32_t(t92545->n)); keep(t92545); t92545r; }); });
{ double i_45436 = 0.0;
for (; less(Value(i_45436), n3_45435, 2); (i_45436 = (i_45436 + 1.0))) {
{
Value a2_45437 = ({ const Value t92549[] = {({ const Value t92550[] = {a0_45432, a1_45433, Value((i_45436 / num(n3_45435)))}; call(G.mix_100, undefined, t92550, uint32_t(3)); })}; call(G.clk_99, undefined, t92549, uint32_t(1)); }); double c2_45438 = std::cos(num(a2_45437)); double s2_45439 = std::sin(num(a2_45437)); double R3_45440 = ({ double t92552 = (num(r_45431) - num(({ const Value t92551 = get(o_45434, NM(2512), SITE(60027)); truthy(t92551) ? t92551 : Value(1.6); }))); (t92552 - (num(r_45431) * 0.07)); });
(void)({ const Value t92553 = self; ({ const Value t92554[] = {(truthy(({ const Value t92558 = get(o_45434, NM(1275), SITE(60030)); !truthy(t92558) ? t92558 : Value(({ double t92557 = i_45436; (t92557 >= (num(n3_45435) - num(({ const Value t92556 = get(o_45434, NM(2535), SITE(60031)); !t92556.none() ? t92556 : Value(1.0); })))); })); })) ? get(o_45434, NM(1275), SITE(60028)) : ({ const Value t92555 = get(o_45434, NM(239), SITE(60029)); truthy(t92555) ? t92555 : TX(5782); })), Value((truthy(Jmod(i_45436, 2.0)) ? (num(r_45431) * 0.035) : (num(r_45431) * 0.06))), add(px3_45429, Value((c2_45438 * R3_45440))), add(py2_45430, Value((s2_45439 * R3_45440))), add(px3_45429, Value(((c2_45438 * R3_45440) * 0.8))), add(py2_45430, Value(((s2_45439 * R3_45440) * 0.8)))}; invoke(t92553, NM(48), SITE(60032), t92554, uint32_t(6)); }); });
}
} }
if (truthy(get(o_45434, NM(64), SITE(60033)))) {
(void)({ const Value t92559 = self; ({ const Value t92560[] = {get(o_45434, NM(64), SITE(60034)), px3_45429, add(py2_45430, Value((num(r_45431) * num(({ const Value t92561 = get(o_45434, NM(1053), SITE(60035)); truthy(t92561) ? t92561 : Value(0.52); }))))), ({ const Value t92562 = get(o_45434, NM(2513), SITE(60036)); truthy(t92562) ? t92562 : Value((num(r_45431) * 0.34)); }), ({ const Value t92564 = ({ const Value t92563 = get(o_45434, NM(1517), SITE(60037)); truthy(t92563) ? t92563 : get(o_45434, NM(239), SITE(60038)); }); truthy(t92564) ? t92564 : TX(5166); }), made(SHAPE(108), {Value(6.6)})}; invoke(t92559, NM(596), SITE(60039), t92560, uint32_t(6)); }); });
}
return undefined;
}
// back 4872
Value w6570(const Call& c) { Globals& G = *now_; (void)c;     Value p_45699 = c[0]; Value S37_45700 = c[1]; Value D9_45701 = c[2]; 
Value x_45702 = get(p_45699, NM(7), SITE(60494));
(void)({ const Value t93284 = p_45699; ({ const Value t93285[] = {Value((-131.0)), Value((-99.0)), Value(262.0), Value(198.0), Value(12.0), TX(1710), TX(5490), Value(1.4)}; invoke(t93284, NM(82), SITE(60495), t93285, uint32_t(8)); }); });
(void)({ const Value t93286 = p_45699; ({ const Value t93287[] = {Value((-131.0)), Value((-99.0)), Value(262.0), Value(198.0), TX(5910)}; invoke(t93286, NM(2520), SITE(60496), t93287, uint32_t(5)); }); });
for (Walk t93288(listed({listed({Value((-122.0)), Value((-90.0))}), listed({Value(122.0), Value((-90.0))}), listed({Value((-122.0)), Value(90.0)}), listed({Value(122.0), Value(90.0)})})); t93288.next();) { const Value t93289 = listOf(t93288.now()); Value a2_45703 = element(t93289, 0.0); Value b_45704 = element(t93289, 1.0);
(void)({ const Value t93290 = p_45699; ({ const Value t93291[] = {a2_45703, b_45704, Value(4.6), Value((num(a2_45703) * num(b_45704)))}; invoke(t93290, NM(2523), SITE(60497), t93291, uint32_t(4)); }); });
}
for (Walk t93292(listed({listed({Value((-101.0)), Value((-48.0)), TX(5911), Value(1.0)}), listed({Value((-101.0)), Value(24.0), TX(5129), Value(1.0)}), listed({Value(101.0), Value((-48.0)), ({ const Value t93294[] = {D9_45701}; call(G.two_122, undefined, t93294, uint32_t(1)); }), Value(0.0)}), listed({Value(101.0), Value(24.0), TX(5137), Value(0.0)})})); t93292.next();) { const Value t93293 = listOf(t93292.now()); Value px3_45705 = element(t93293, 0.0); Value py2_45706 = element(t93293, 1.0); Value name_45707 = element(t93293, 2.0); Value yel_45708 = element(t93293, 3.0);
{
(void)({ const Value t93295 = p_45699; ({ const Value t93296[] = {px3_45705, py2_45706, Value(26.0), TX(5368)}; invoke(t93295, NM(231), SITE(60498), t93296, uint32_t(4)); }); });
(void)({ const Value t93297 = p_45699; ({ const Value t93298[] = {px3_45705, py2_45706, Value(25.4), Value(1.4), TX(5912)}; invoke(t93297, NM(47), SITE(60499), t93298, uint32_t(5)); }); });
(void)({ const Value t93299 = p_45699; ({ const Value t93300[] = {px3_45705, py2_45706, Value(23.4), TX(5913)}; invoke(t93299, NM(231), SITE(60500), t93300, uint32_t(4)); }); });
if (truthy(yel_45708)) {
{
(void)({ const Value t93301 = TX(5914); set(x_45702, NM(25), t93301, SITE(60501)); t93301; });
(void)({ const Value t93302 = x_45702; invoke(t93302, NM(159), SITE(60502), nullptr, uint32_t(0)); });
(void)({ const Value t93303 = x_45702; ({ const Value t93304[] = {px3_45705, py2_45706, Value(23.4), ({ const Value t93305[] = {Value(118.0)}; call(G.clk_99, undefined, t93305, uint32_t(1)); }), ({ const Value t93306[] = {Value(242.0)}; call(G.clk_99, undefined, t93306, uint32_t(1)); })}; invoke(t93303, NM(175), SITE(60503), t93304, uint32_t(5)); }); });
(void)({ const Value t93307 = x_45702; invoke(t93307, NM(161), SITE(60504), nullptr, uint32_t(0)); });
}
}
{ double i_45709 = 0.0;
for (; (i_45709 <= 6.0); (i_45709 = (i_45709 + 1.0))) {
{
Value a2_45710 = ({ const Value t93309[] = {Value(((-116.0) + (i_45709 * 38.7)))}; call(G.clk_99, undefined, t93309, uint32_t(1)); }); double c2_45711 = std::cos(num(a2_45710)); double s2_45712 = std::sin(num(a2_45710));
(void)({ const Value t93310 = p_45699; ({ const Value t93311[] = {TX(5189), Value((truthy(Jmod(i_45709, 2.0)) ? 1.2 : 2.2)), add(px3_45705, Value((c2_45711 * 22.0))), add(py2_45706, Value((s2_45712 * 22.0))), add(px3_45705, Value((c2_45711 * 16.5))), add(py2_45706, Value((s2_45712 * 16.5)))}; invoke(t93310, NM(48), SITE(60505), t93311, uint32_t(6)); }); });
}
} }
(void)({ const Value t93312 = p_45699; ({ const Value t93313[] = {name_45707, px3_45705, add(py2_45706, Value(15.5)), Value(7.0), (truthy(yel_45708) ? TX(537) : TX(5915)), made(SHAPE(1162), {Value(5.4), Value(600.0), Value(27.0)})}; invoke(t93312, NM(596), SITE(60506), t93313, uint32_t(6)); }); });
}
}
(void)({ const Value t93314 = p_45699; ({ const Value t93315[] = {Value(0.0), Value((-8.0)), Value(86.0), TX(4548)}; invoke(t93314, NM(231), SITE(60507), t93315, uint32_t(4)); }); });
(void)({ const Value t93316 = p_45699; ({ const Value t93317[] = {Value(0.0), Value((-8.0)), Value(85.0), Value(1.6), TX(5916)}; invoke(t93316, NM(47), SITE(60508), t93317, uint32_t(5)); }); });
(void)({ const Value t93318 = p_45699; ({ const Value t93319[] = {Value(0.0), Value((-8.0)), Value(81.0), TX(5917), TX(5918)}; invoke(t93318, NM(683), SITE(60509), t93319, uint32_t(5)); }); });
(void)({ const Value t93320 = p_45699; ({ const Value t93321[] = {S37_45700, Value(78.0), made(SHAPE(1111), {listed({Value(11.0), Value(7.0), Value(5.0)}), listed({Value(3.4), Value(1.8), Value(1.1)}), listed({TX(5323), TX(5323), TX(5919)}), TX(5920)})}; invoke(t93320, NM(2509), SITE(60510), t93321, uint32_t(3)); }); });
(void)({ const Value t93322 = p_45699; ({ const Value t93323[] = {S37_45700, get(S37_45700, NM(1097), SITE(60511)), get(S37_45700, NM(288), SITE(60512)), Value(79.4), Value(3.4), TX(5920)}; invoke(t93322, NM(901), SITE(60513), t93323, uint32_t(6)); }); });
(void)({ const Value t93324 = p_45699; ({ const Value t93325[] = {S37_45700, Value(56.0), Value(14.5), TX(5323), made(SHAPE(1112), {G.WERKS_127, TX(5920)})}; invoke(t93324, NM(2510), SITE(60514), t93325, uint32_t(5)); }); });
(void)({ const Value t93326 = p_45699; ({ const Value t93327[] = {add(add(TX(5177), get(S37_45700, NM(2511), SITE(60515))), TX(5921)), Value(0.0), Value(21.0), Value(7.6), TX(5544), made(SHAPE(1155), {TX(5620), Value(700.0), Value(60.0)})}; invoke(t93326, NM(37), SITE(60516), t93327, uint32_t(6)); }); });
(void)({ const Value t93328 = p_45699; ({ const Value t93329[] = {Value((-43.0)), Value(74.0), Value(86.0), Value(21.0), Value(3.0), TX(5922), TX(5923), Value(1.4)}; invoke(t93328, NM(269), SITE(60517), t93329, uint32_t(8)); }); });
return undefined;
}
// function 5826
Value w6645(const Call& c) { Globals& G = *now_; (void)c;   const Value p_46110 = c.fn->held_()[0];  Value f3_46115 = c[0]; Value i_46116 = c[1]; 
Value a2_46117 = ({ const Value t94725[] = {Value(((-76.0) + (num(i_46116) * 38.0)))}; call(G.clk_99, undefined, t94725, uint32_t(1)); });
(void)({ const Value t94726 = p_46110; ({ const Value t94727[] = {Value((std::cos(num(a2_46117)) * 68.0)), Value((4.0 + (std::sin(num(a2_46117)) * 68.0))), Value(11.6), Value((-120.0)), Value(120.0), f3_46115, TX(5205), Value(0.12)}; invoke(t94726, NM(2514), SITE(61390), t94727, uint32_t(8)); }); });
return undefined;
}
// function 6205
Value w6692(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_46288 = c.fn->held_()[0]; const Value S37_46289 = c.fn->held_()[1];  Value i_46293 = c[0]; Value f3_46294 = c[1]; 
return ({ const Value t95278 = self; ({ const Value t95279[] = {p_46288, f3_46294, (({ double t95280 = (num(f3_46294) * num(get(S37_46289, NM(288), SITE(61759)))); less(Value(t95280), get(S37_46289, NM(1097), SITE(61760)), 3); }) ? TX(6271) : TX(6272))}; invoke(t95278, NM(1602), SITE(61761), t95279, uint32_t(3)); }); });
}
// back 6290
Value w6704(const Call& c) { Globals& G = *now_; (void)c;     Value p_46339 = c[0]; Value S37_46340 = c[1]; 
Value x_46341 = get(p_46339, NM(7), SITE(61851));
(void)({ const Value t95395 = x_46341; invoke(t95395, NM(159), SITE(61852), nullptr, uint32_t(0)); });
(void)({ const Value t95396 = x_46341; ({ const Value t95397[] = {Value(0.0), Value(4.0), Value(161.0), Value(84.0), Value(0.0), Value(0.0), Value(G.TAU2_97)}; invoke(t95396, NM(160), SITE(61853), t95397, uint32_t(7)); }); });
(void)({ const Value t95400 = ({ const Value t95398 = p_46339; ({ const Value t95399[] = {Value(0.0), Value((-80.0)), Value(0.0), Value(88.0), TX(5598), TX(5162)}; invoke(t95398, NM(1062), SITE(61854), t95399, uint32_t(6)); }); }); set(x_46341, NM(25), t95400, SITE(61855)); t95400; });
(void)({ const Value t95401 = x_46341; invoke(t95401, NM(161), SITE(61856), nullptr, uint32_t(0)); });
(void)({ const Value t95402 = TX(5837); set(x_46341, NM(158), t95402, SITE(61857)); t95402; });
(void)({ const double t95403 = 1.4; set(x_46341, NM(162), Value(t95403), SITE(61858)); t95403; });
(void)({ const Value t95404 = x_46341; invoke(t95404, NM(163), SITE(61859), nullptr, uint32_t(0)); });
(void)({ const Value t95405 = x_46341; invoke(t95405, NM(159), SITE(61860), nullptr, uint32_t(0)); });
(void)({ const Value t95406 = x_46341; ({ const Value t95407[] = {Value(0.0), Value(4.0), Value(150.0), Value(74.0), Value(0.0), Value(0.0), Value(G.TAU2_97)}; invoke(t95406, NM(160), SITE(61861), t95407, uint32_t(7)); }); });
(void)({ const Value t95408 = TX(5441); set(x_46341, NM(25), t95408, SITE(61862)); t95408; });
(void)({ const Value t95409 = x_46341; invoke(t95409, NM(161), SITE(61863), nullptr, uint32_t(0)); });
for (Walk t95410(listed({Value((-1.0)), Value(1.0)})); t95410.next();) { Value m3_46342 = t95410.now();
{
(void)({ const Value t95411 = p_46339; ({ const Value t95412[] = {Value(((num(m3_46342) * 146.0) - 15.0)), Value((-46.0)), Value(30.0), Value(92.0), Value(13.0), TX(6295), TX(5525), Value(1.2)}; invoke(t95411, NM(82), SITE(61864), t95412, uint32_t(8)); }); });
{ double i_46343 = 0.0;
for (; (i_46343 < 3.0); (i_46343 = (i_46343 + 1.0))) {
(void)({ const Value t95414 = p_46339; ({ const Value t95415[] = {Value(((num(m3_46342) * 146.0) - 8.0)), Value(((-34.0) + (i_46343 * 25.0))), Value(16.0), Value(18.0), Value(3.0), ((i_46343 == 1.0) ? TX(6296) : TX(3708))}; invoke(t95414, NM(82), SITE(61865), t95415, uint32_t(6)); }); });
} }
}
}
(void)({ const Value t95416 = p_46339; ({ const Value t95417[] = {Value((-50.0)), Value(2.0), Value(60.0), TX(5160)}; invoke(t95416, NM(231), SITE(61866), t95417, uint32_t(4)); }); });
(void)({ const Value t95418 = p_46339; ({ const Value t95419[] = {Value((-50.0)), Value(2.0), Value(60.0), Value(3.0), ({ const Value t95420 = p_46339; ({ const Value t95421[] = {Value((-50.0)), Value(2.0), Value(60.0)}; invoke(t95420, NM(1047), SITE(61867), t95421, uint32_t(3)); }); })}; invoke(t95418, NM(47), SITE(61868), t95419, uint32_t(5)); }); });
(void)({ const Value t95422 = p_46339; ({ const Value t95423[] = {Value(66.0), Value((-2.0)), Value(44.0), TX(5160)}; invoke(t95422, NM(231), SITE(61869), t95423, uint32_t(4)); }); });
(void)({ const Value t95424 = p_46339; ({ const Value t95425[] = {Value(66.0), Value((-2.0)), Value(44.0), Value(2.4), ({ const Value t95426 = p_46339; ({ const Value t95427[] = {Value(66.0), Value((-2.0)), Value(44.0)}; invoke(t95426, NM(1047), SITE(61870), t95427, uint32_t(3)); }); })}; invoke(t95424, NM(47), SITE(61871), t95425, uint32_t(5)); }); });
(void)({ const Value t95428 = p_46339; ({ const Value t95429[] = {add(TX(5270), get(S37_46340, NM(2511), SITE(61872))), Value((-50.0)), Value(45.0), Value(7.4), TX(6297)}; invoke(t95428, NM(596), SITE(61873), t95429, uint32_t(5)); }); });
return undefined;
}
// v 6932
Value w6767(const Call& c) { (void)c;     Value t_46670 = c[0]; 
return ({ const Value t96231 = get(t_46670, NM(1914), SITE(62678)); truthy(t96231) ? t96231 : Value(0.0); });
}
// lcd 7780
Value w6870(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_47129 = c[0]; Value c2_47130 = c[1]; Value ink_47131 = c[2]; Value on13_47132 = c[3]; 
const Value t97144 = c2_47130; needObject(t97144); Value X_47133 = get(t97144, NM(7), SITE(63509)); Value Y_47134 = get(t97144, NM(241), SITE(63510)); Value w_47135 = get(t97144, NM(4), SITE(63511)); Value h4_47136 = get(t97144, NM(182), SITE(63512));
(void)({ const Value t97145 = p_47129; ({ const Value t97146[] = {Value((num(X_47133) - (num(w_47135) / 2.0))), Value((num(Y_47134) - (num(h4_47136) / 2.0))), w_47135, h4_47136, Value(0.3), (truthy(get(c2_47130, NM(204), SITE(63516))) ? ({ const Value t97147[] = {get(c2_47130, NM(1507), SITE(63513))}; call(ink_47131, undefined, t97147, uint32_t(1)); }) : (truthy(on13_47132) ? ({ const Value t97148[] = {get(c2_47130, NM(1507), SITE(63514)), get(c2_47130, NM(2560), SITE(63515))}; call(ink_47131, undefined, t97148, uint32_t(2)); }) : ({ const Value t97149[] = {TX(6418)}; call(ink_47131, undefined, t97149, uint32_t(1)); })))}; invoke(t97145, NM(82), SITE(63517), t97146, uint32_t(6)); }); });
(void)({ Value t97152 = get(p_47129, NM(7), SITE(63518)); ({ const Value t97151 = ({ const Value t97150[] = {TX(5160)}; call(ink_47131, undefined, t97150, uint32_t(1)); }); set(t97152, NM(158), t97151, SITE(63519)); t97151; }); });
(void)({ const double t97153 = 0.2; set(get(p_47129, NM(7), SITE(63520)), NM(162), Value(t97153), SITE(63521)); t97153; });
(void)({ const Value t97154 = get(p_47129, NM(7), SITE(63522)); invoke(t97154, NM(163), SITE(63523), nullptr, uint32_t(0)); });
(void)({ const Value t97158 = (truthy(get(c2_47130, NM(204), SITE(63526))) ? ({ const Value t97155[] = {({ const Value t97156[] = {get(c2_47130, NM(204), SITE(63524))}; call(G.rgb_154, undefined, t97156, uint32_t(1)); })}; call(G.css_155, undefined, t97155, uint32_t(1)); }) : ({ const Value t97157[] = {get(c2_47130, NM(2566), SITE(63525))}; call(ink_47131, undefined, t97157, uint32_t(1)); })); set(c2_47130, NM(173), t97158, SITE(63527)); t97158; });
return undefined;
}
// speedSet 8650
Value w6983(const Call& c) { Globals& G = *now_; (void)c;     Value o_47528 = c[0]; 
for (Keys t98252(G.SPEED2_267); t98252.next();) { Value k_47529 = t98252.now();
if (!looseEqual(element(o_47528, k_47529), null)) {
(void)({ Value t98254 = G.set_269; ({ const double t98253 = num(element(o_47528, k_47529)); put(t98254, k_47529, Value(t98253)); t98253; }); });
}
}
return undefined;
}
// function 9820
Value w7060(const Call& c) { (void)c;     Value __48062 = c[0]; Value n3_48063 = c[1]; 
return ({ const Value t99205 = global(NM(154), SITE(65314)); ({ const Value t99206[] = {made(SHAPE(11), {n3_48063}), Value(function(w7061, "", 2, {n3_48063}, 2))}; invoke(t99205, NM(100), SITE(65315), t99206, uint32_t(2)); }); });
}
// span2 10001
Value w7073(const Call& c) { (void)c;     Value L3_48108 = c[0]; Value v_48109 = c[1]; Value way3_48110 = c[2]; 
double a2_48111 = 9.0; double b_48112 = (-9.0);
for (Walk t99253(L3_48108); t99253.next();) { Value l_48113 = t99253.now();
{ double i_48114 = 0.0; double j_48115 = (num(lengthOf(l_48113, SITE(65338))) - 1.0);
for (; ({ double t99256 = i_48114; less(Value(t99256), lengthOf(l_48113, SITE(65339)), 0); }); (void)(j_48115 = ({ const double t99254 = i_48114; i_48114 = (t99254 + 1.0); t99254; }))) {
{
Value p_48116 = element(l_48113, j_48115); Value q2_48117 = element(l_48113, i_48114);
if (({ bool t99257 = less(element(p_48116, way3_48110), v_48109, 1); !(t99257 == less(element(q2_48117, way3_48110), v_48109, 1)); })) {
{
Value x_48118 = ({ Value t99262 = element(p_48116, (1.0 - num(way3_48110))); add(t99262, Value(({ double t99261 = ({ double t99259 = ({ Value t99258 = element(q2_48117, (1.0 - num(way3_48110))); (num(t99258) - num(element(p_48116, (1.0 - num(way3_48110))))); }); (t99259 * (num(v_48109) - num(element(p_48116, way3_48110)))); }); (t99261 / ({ Value t99260 = element(q2_48117, way3_48110); (num(t99260) - num(element(p_48116, way3_48110))); })); }))); });
(void)(a2_48111 = Jmin(a2_48111, num(x_48118)));
(void)(b_48112 = Jmax(b_48112, num(x_48118)));
}
}
}
} }
}
return (({ double t99263 = b_48112; (t99263 > a2_48111); }) ? listed({Value(a2_48111), Value(b_48112)}) : null);
}
// function 10222
Value w7077(const Call& c) { (void)c;   const Value f3_48127 = c.fn->held_()[0];  Value i_48129 = c[0]; 
return ({ const Value t99304[] = {({ const Value t99305 = f3_48127; ({ const Value t99306[] = {i_48129, add(i_48129, Value(2.0))}; invoke(t99305, NM(211), SITE(65363), t99306, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1106), SITE(65362)), undefined, t99304, uint32_t(2)); });
}
// toFro 10681
Value w7083(const Call& c) { (void)c;     Value K_48148 = c[0]; Value reach7_48149 = c[1]; Value speed_48150 = c[2]; Value t99316 = c[3]; if (t99316.undef()) t99316 = Value(0.0); Value ph_48151 = t99316; 
double T4_48152 = ((num(reach7_48149) * 2.0) / num(speed_48150)); double u_48153 = Jmod(num(add(Value((num(get(K_48148, NM(123), SITE(65372))) / T4_48152)), ph_48151)), 2.0); double go4_48154 = ((u_48153 < 1.0) ? u_48153 : (2.0 - u_48153));
return made(SHAPE(1228), {Value((((go4_48154 - 0.5) * 2.0) * num(reach7_48149))), Value(((u_48153 < 1.0) ? 1.0 : (-1.0))), Value(((go4_48154 * num(reach7_48149)) * 2.0))});
}
// function 11382
Value w7141(const Call& c) { (void)c;     Value q2_48384 = c[0]; 
return Value(less(get(q2_48384, NM(197), SITE(65723)), Value(1200.0), 0));
}
// winevillage 11715
Value w7158(const Call& c) { Globals& G = *now_; (void)c;     Value K_48439 = c[0]; Value i_48440 = c[1]; Value T4_48441 = c[2]; 
const Value t99793 = T4_48441; needObject(t99793); Value r_48442 = get(t99793, NM(126), SITE(65778)); Value R3_48443 = ({ const Value t99794[] = {K_48439}; call(G.river_469, undefined, t99794, uint32_t(1)); }); double g_48444 = ({ double t99795 = Jmax(num(get(T4_48441, NM(235), SITE(65779))), 1.05); (t99795 / num(get(T4_48441, NM(235), SITE(65780)))); }); double m3_48445 = (num(get(T4_48441, NM(235), SITE(65781))) * g_48444); Value X02_48446 = get(T4_48441, NM(83), SITE(65782)); double y02_48447 = ({ Value t99798 = get(T4_48441, NM(8), SITE(65783)); Jmin(num(t99798), num(({ const Value t99796 = K_48439; ({ const Value t99797[] = {(truthy(R3_48443) ? add(get(R3_48443, NM(422), SITE(65784)), Value(2.0)) : Value((-9.0))), get(i_48440, NM(108), SITE(65785))}; invoke(t99796, NM(297), SITE(65786), t99797, uint32_t(2)); }); }))); }); double n3_48448 = (9.0 + double(i32((num(({ const Value t99799[] = {Value(1.0)}; call(r_48442, undefined, t99799, uint32_t(1)); })) * 5.0)) | i32(0.0))); Value l_48449 = Value(array());
{ double j_48453 = 0.0;
for (; (j_48453 < n3_48448); (j_48453 = (j_48453 + 1.0))) {
{
double a2_48454 = ({ double t99802 = ((j_48453 - (n3_48448 / 2.0)) * 10.4); (t99802 + (num(({ const Value t99801[] = {Value(2.0), Value(j_48453)}; call(r_48442, undefined, t99801, uint32_t(2)); })) * 4.0)); });
if ((std::fabs((a2_48454 + 1.0)) < 8.0)) {
continue;
}
(void)({ const Value t99803 = l_48449; ({ const Value t99804[] = {listed({Value(a2_48454), Value((truthy(Jmod(j_48453, 2.0)) ? (5.0 + (3.0 * num(({ const Value t99805[] = {Value(3.0), Value(j_48453)}; call(r_48442, undefined, t99805, uint32_t(2)); })))) : 0.0)), Value(j_48453)})}; invoke(t99803, NM(2), SITE(65787), t99804, uint32_t(1)); }); });
}
} }
(void)({ const Value t99806 = l_48449; ({ const Value t99807[] = {Value(function(w7159, "", 2, {}, 2))}; invoke(t99806, NM(67), SITE(65788), t99807, uint32_t(1)); }); });
Value P14_48450 = ({ const Value t99808[] = {K_48439, X02_48446, Value(y02_48447), Value(m3_48445), get(T4_48441, NM(48), SITE(65789))}; call(G.pen_465, undefined, t99808, uint32_t(5)); }); Value wall4_48451 = listed({({ const Value t99809 = T4_48441; ({ const Value t99810[] = {listed({Value(212.0), Value(200.0), Value(176.0)})}; invoke(t99809, NM(240), SITE(65790), t99810, uint32_t(1)); }); }), ({ const Value t99811 = K_48439; ({ const Value t99812[] = {listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.42 * num(({ const Value t99813 = get(K_48439, NM(171), SITE(65791)); ({ const Value t99814[] = {({ const Value t99815[] = {Value(8.0)}; call(r_48442, undefined, t99815, uint32_t(1)); })}; invoke(t99813, NM(264), SITE(65792), t99814, uint32_t(1)); }); }))))}; invoke(t99811, NM(233), SITE(65793), t99812, uint32_t(2)); }); })}); Value slate_48452 = (less(get(K_48439, NM(332), SITE(65796)), Value(0.4), 1) ? ({ const Value t99816 = T4_48441; ({ const Value t99817[] = {listed({Value(206.0), Value(213.0), Value(221.0)})}; invoke(t99816, NM(240), SITE(65794), t99817, uint32_t(1)); }); }) : ({ const Value t99818 = T4_48441; ({ const Value t99819[] = {listed({Value(84.0), Value(88.0), Value(98.0)})}; invoke(t99818, NM(240), SITE(65795), t99819, uint32_t(1)); }); }));
(void)({ const double t99820 = 0.8; set(get(K_48439, NM(128), SITE(65797)), NM(162), Value(t99820), SITE(65798)); t99820; });
for (Walk t99821(l_48449); t99821.next();) { const Value t99822 = listOf(t99821.now()); Value a2_48457 = element(t99822, 0.0); Value up6_48458 = element(t99822, 1.0); Value j_48459 = element(t99822, 2.0);
if (truthy(up6_48458)) {
(void)({ Value t99825 = add(X02_48446, Value((num(a2_48457) * m3_48445))); double t99826 = (y02_48447 - (num(up6_48458) * m3_48445)); f190(K_48439, t99825, Value(t99826), Value((m3_48445 * 0.95)), made(SHAPE(1231), {Value((7.5 + (3.0 * num(({ const Value t99823[] = {Value(4.0), j_48459}; call(r_48442, undefined, t99823, uint32_t(2)); }))))), Value(2.0), add(get(i_48440, NM(106), SITE(65799)), j_48459), get(T4_48441, NM(240), SITE(65800)), get(T4_48441, NM(48), SITE(65801)), Value(less(({ const Value t99824[] = {Value(6.0), j_48459}; call(r_48442, undefined, t99824, uint32_t(2)); }), Value(0.75), 0))})); });
}
}
(void)({ const Value t99827 = P14_48450; ({ const Value t99828[] = {Value((-2.0)), Value(0.0), Value(15.0), Value(8.4), wall4_48451}; invoke(t99827, NM(82), SITE(65802), t99828, uint32_t(5)); }); });
(void)({ const Value t99829 = P14_48450; ({ const Value t99830[] = {listed({listed({Value((-2.4)), Value(8.2)}), listed({Value((-1.0)), Value(13.6)}), listed({Value(12.0), Value(13.6)}), listed({Value(13.4), Value(8.2)})}), slate_48452}; invoke(t99829, NM(245), SITE(65803), t99830, uint32_t(2)); }); });
(void)({ const Value t99831 = P14_48450; ({ const Value t99832[] = {Value((-7.0)), Value(0.0), Value(5.4), Value(18.0), wall4_48451}; invoke(t99831, NM(82), SITE(65804), t99832, uint32_t(5)); }); });
(void)({ const Value t99833 = P14_48450; ({ const Value t99834[] = {listed({listed({Value((-7.6)), Value(18.0)}), listed({Value((-6.0)), Value(21.0)}), listed({Value((-4.3)), Value(34.0)}), listed({Value((-2.6)), Value(21.0)}), listed({Value((-1.0)), Value(18.0)})}), slate_48452}; invoke(t99833, NM(245), SITE(65805), t99834, uint32_t(2)); }); });
(void)({ const Value t99835 = P14_48450; ({ const Value t99836[] = {Value((-5.0)), Value(13.6), Value(1.4), Value(2.2), ({ const Value t99837[] = {K_48439, Value(0.1)}; call(G.pane_466, undefined, t99837, uint32_t(2)); }), Value(false)}; invoke(t99835, NM(82), SITE(65806), t99836, uint32_t(6)); }); });
for (Walk t99838(l_48449); t99838.next();) { const Value t99839 = listOf(t99838.now()); Value a2_48460 = element(t99839, 0.0); Value up6_48461 = element(t99839, 1.0); Value j_48462 = element(t99839, 2.0);
if (!truthy(up6_48461)) {
(void)({ Value t99843 = add(X02_48446, Value((num(a2_48460) * m3_48445))); f190(K_48439, t99843, Value(y02_48447), Value(m3_48445), made(SHAPE(1231), {Value((7.5 + (3.0 * num(({ const Value t99840[] = {Value(4.0), j_48462}; call(r_48442, undefined, t99840, uint32_t(2)); }))))), Value((2.0 + (less(({ const Value t99841[] = {Value(5.0), j_48462}; call(r_48442, undefined, t99841, uint32_t(2)); }), Value(0.3), 0) ? 1.0 : 0.0))), add(get(i_48440, NM(106), SITE(65807)), j_48462), get(T4_48441, NM(240), SITE(65808)), get(T4_48441, NM(48), SITE(65809)), Value(less(({ const Value t99842[] = {Value(6.0), j_48462}; call(r_48442, undefined, t99842, uint32_t(2)); }), Value(0.75), 0))})); });
}
}
(void)({ const Value t99844 = P14_48450; ({ const Value t99845[] = {Value((((-(n3_48448 / 2.0)) * 10.4) - 8.0)), Value((-3.0)), Value(((n3_48448 * 10.4) + 16.0)), Value(3.1), ({ const Value t99846 = T4_48441; ({ const Value t99847[] = {listed({Value(128.0), Value(122.0), Value(112.0)})}; invoke(t99846, NM(240), SITE(65810), t99847, uint32_t(1)); }); })}; invoke(t99844, NM(82), SITE(65811), t99845, uint32_t(5)); }); });
return undefined;
}
// function 12852
Value w7265(const Call& c) { Globals& G = *now_; (void)c;   const Value K_49076 = c.fn->held_()[0]; const Value i_49077 = c.fn->held_()[1];  Value z_49078 = c[0]; 
(void)({ const Value t101449[] = {K_49076, add(get(i_49077, NM(77), SITE(66820)), Value(40.0)), z_49078, TX(946), TX(6479)}; call(G.cab_529, undefined, t101449, uint32_t(5)); });
for (Walk t101450(listed({Value(0.0), Value(1.0)})); t101450.next();) { Value e_49079 = t101450.now();
{
Value P14_49080 = f126(K_49076, made(SHAPE(33), {({ const Value t101451 = K_49076; ({ const Value t101452[] = {Value(({ double t101453 = (num(get(i_49077, NM(77), SITE(66821))) - 40.0); (t101453 + (num(e_49079) * 26.0)); })), z_49078}; invoke(t101451, NM(296), SITE(66822), t101452, uint32_t(2)); }); }), add(({ const Value t101454 = K_49076; ({ const Value t101455[] = {({ const Value t101456 = get(K_49076, NM(78), SITE(66823)); ({ const Value t101457[] = {Value(({ double t101458 = (num(get(i_49077, NM(77), SITE(66824))) - 40.0); (t101458 + (num(e_49079) * 26.0)); })), z_49078}; invoke(t101456, NM(53), SITE(66825), t101457, uint32_t(2)); }); }), z_49078}; invoke(t101454, NM(297), SITE(66826), t101455, uint32_t(2)); }); }), Value(1.0)), Value(({ Value t101459 = get(K_49076, NM(181), SITE(66827)); (num(t101459) / num(add(z_49078, get(K_49076, NM(285), SITE(66828))))); })), ({ const Value t101460[] = {K_49076, z_49078}; call(G.matAt_513, undefined, t101460, uint32_t(2)); }), ({ const Value t101461 = K_49076; ({ const Value t101462[] = {get(K_49076, NM(48), SITE(66829)), Value(0.5)}; invoke(t101461, NM(233), SITE(66830), t101462, uint32_t(2)); }); }), Value(function(w7266, "r", 1, {i_49077, e_49079}, 2))}), undefined);
(void)({ const Value t101463 = P14_49080; ({ const Value t101464[] = {Value((-2.2)), Value(0.0), Value(4.4), Value(1.1), listed({Value(186.0), Value(50.0), Value(46.0)})}; invoke(t101463, NM(82), SITE(66831), t101464, uint32_t(5)); }); });
(void)({ const Value t101465 = P14_49080; ({ const Value t101466[] = {Value((-2.0)), Value(1.1), Value(4.0), Value(1.2), ({ const Value t101467 = K_49076; ({ const Value t101468[] = {({ const Value t101469 = K_49076; ({ const Value t101470[] = {({ const Value t101471 = get(K_49076, NM(171), SITE(66832)); ({ const Value t101472[] = {listed({Value(70.0), Value(66.0), Value(60.0)})}; invoke(t101471, NM(267), SITE(66833), t101472, uint32_t(1)); }); }), G.WARM4_394, Value((0.8 * num(({ const Value t101473 = get(K_49076, NM(171), SITE(66834)); ({ const Value t101474[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t101473, NM(101), SITE(66835), t101474, uint32_t(4)); }); }))))}; invoke(t101469, NM(234), SITE(66836), t101470, uint32_t(3)); }); })}; invoke(t101467, NM(233), SITE(66837), t101468, uint32_t(1)); }); })}; invoke(t101465, NM(82), SITE(66838), t101466, uint32_t(5)); }); });
(void)({ const Value t101475 = P14_49080; ({ const Value t101476[] = {listed({listed({Value((-2.7)), Value(2.3)}), listed({Value((-2.4)), Value(3.0)}), listed({Value(2.4), Value(3.0)}), listed({Value(2.7), Value(2.3)})}), listed({Value(232.0), Value(230.0), Value(222.0)})}; invoke(t101475, NM(245), SITE(66839), t101476, uint32_t(2)); }); });
(void)({ const Value t101477 = P14_49080; ({ const Value t101478[] = {(truthy(e_49079) ? TX(6480) : TX(6481)), Value(0.0), Value(0.28), Value(0.95)}; invoke(t101477, NM(37), SITE(66840), t101478, uint32_t(4)); }); });
}
}
return undefined;
}
// alpvillage 13506
Value w7299(const Call& c) { (void)c;     Value K_49335 = c[0]; Value i_49336 = c[1]; Value T4_49337 = c[2]; 
const Value t102102 = T4_49337; needObject(t102102); Value m3_49338 = get(t102102, NM(235), SITE(67230)); Value r_49339 = get(t102102, NM(126), SITE(67231)); Value g_49340 = ({ const Value t102103 = K_49335; ({ const Value t102104[] = {Value(0.55), m3_49338}; invoke(t102103, NM(30), SITE(67232), t102104, uint32_t(2)); }); }); double mm_49341 = (num(m3_49338) * num(g_49340)); double n3_49342 = (8.0 + double(i32((num(({ const Value t102105[] = {Value(1.0)}; call(r_49339, undefined, t102105, uint32_t(1)); })) * 7.0)) | i32(0.0))); Value l_49344 = Value(array());
{ double j_49346 = 0.0;
for (; (j_49346 < n3_49342); (j_49346 = (j_49346 + 1.0))) {
{
double a2_49347 = ({ double t102108 = ((j_49346 - (n3_49342 / 2.0)) * 12.5); (t102108 + (num(({ const Value t102107[] = {Value(2.0), Value(j_49346)}; call(r_49339, undefined, t102107, uint32_t(2)); })) * 7.0)); });
if ((std::fabs((a2_49347 - 2.0)) < 10.0)) {
continue;
}
(void)({ const Value t102109 = l_49344; ({ const Value t102110[] = {listed({Value(a2_49347), Value(((num(({ const Value t102111[] = {Value(3.0), Value(j_49346)}; call(r_49339, undefined, t102111, uint32_t(2)); })) * 8.0) - 1.0)), Value(j_49346)})}; invoke(t102109, NM(2), SITE(67233), t102110, uint32_t(1)); }); });
}
} }
(void)({ const Value t102112 = l_49344; ({ const Value t102113[] = {Value(function(w7301, "", 2, {}, 2))}; invoke(t102112, NM(67), SITE(67234), t102113, uint32_t(1)); }); });
(void)({ double t102114 = (num(get(T4_49337, NM(83), SITE(67235))) - (4.0 * mm_49341)); double t102115 = (f7300(0.0, T4_49337) - (3.0 * mm_49341)); f237(K_49335, Value(t102114), Value(t102115), Value((mm_49341 * 1.12)), made(SHAPE(1248), {get(i_49336, NM(106), SITE(67236)), get(T4_49337, NM(240), SITE(67237)), get(T4_49337, NM(48), SITE(67238))})); });
for (Walk t102116(l_49344); t102116.next();) { const Value t102117 = listOf(t102116.now()); Value a2_49350 = element(t102117, 0.0); Value up6_49351 = element(t102117, 1.0); Value j_49352 = element(t102117, 2.0);
(void)({ Value t102123 = ({ Value t102118 = get(T4_49337, NM(83), SITE(67239)); add(t102118, Value((num(a2_49350) * mm_49341))); }); double t102124 = (({ Value t102119 = get(T4_49337, NM(8), SITE(67240)); (num(t102119) - (num(up6_49351) * mm_49341)); }) + 1.5); double t102125 = (mm_49341 * (0.92 + (0.16 * num(({ const Value t102120[] = {Value(5.0), j_49352}; call(r_49339, undefined, t102120, uint32_t(2)); }))))); f231(K_49335, t102123, Value(t102124), Value(t102125), made(SHAPE(1249), {Value((8.0 + (6.0 * num(({ const Value t102121[] = {Value(4.0), j_49352}; call(r_49339, undefined, t102121, uint32_t(2)); }))))), Value((1.0 + double(i32((num(({ const Value t102122[] = {Value(6.0), j_49352}; call(r_49339, undefined, t102122, uint32_t(2)); })) * 1.6)) | i32(0.0)))), add(Value((num(get(i_49336, NM(106), SITE(67241))) * 7.0)), j_49352), get(T4_49337, NM(240), SITE(67242)), get(T4_49337, NM(48), SITE(67243))})); });
}
return undefined;
}
// alpchurch 13517
Value w7302(const Call& c) { (void)c;     Value K_49353 = c[0]; Value i_49354 = c[1]; Value T4_49355 = c[2]; 
(void)({ Value t102127 = get(T4_49355, NM(83), SITE(67245)); Value t102128 = add(get(T4_49355, NM(8), SITE(67246)), Value(1.0)); Value t102129 = get(T4_49355, NM(235), SITE(67247)); f237(K_49353, t102127, t102128, t102129, made(SHAPE(1248), {get(i_49354, NM(106), SITE(67248)), get(T4_49355, NM(240), SITE(67249)), get(T4_49355, NM(48), SITE(67250))})); });
if (truthy(get(i_49354, NM(276), SITE(67251)))) {
return undefined;
}
Value P14_49356 = f126(K_49353, T4_49355, undefined); Value kind3_49357 = (less(({ const Value t102130 = T4_49355; ({ const Value t102131[] = {Value(3.0)}; invoke(t102130, NM(126), SITE(67252), t102131, uint32_t(1)); }); }), Value(0.5), 0) ? TX(82) : TX(105));
(void)({ const Value t102132 = P14_49356; ({ const Value t102133[] = {Value((-5.4)), Value(0.0), Value(13.0), kind3_49357, Value(Jmod(num(get(i_49354, NM(106), SITE(67253))), 5.0))}; invoke(t102132, NM(261), SITE(67254), t102133, uint32_t(5)); }); });
if (less(({ const Value t102134 = T4_49355; ({ const Value t102135[] = {Value(4.0)}; invoke(t102134, NM(126), SITE(67255), t102135, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t102136 = P14_49356; ({ const Value t102137[] = {Value(23.0), Value(0.0), Value(11.0), kind3_49357, Value((Jmod(num(get(i_49354, NM(106), SITE(67256))), 5.0) + 1.0))}; invoke(t102136, NM(261), SITE(67257), t102137, uint32_t(5)); }); });
}
return undefined;
}
// alphut 13539
Value w7304(const Call& c) { Globals& G = *now_; (void)c;     Value K_49364 = c[0]; Value i_49365 = c[1]; Value T4_49366 = c[2]; 
Value w_49367 = ({ const Value t102161[] = {K_49364, get(T4_49366, NM(83), SITE(67283)), add(get(T4_49366, NM(8), SITE(67284)), Value(1.0)), get(T4_49366, NM(235), SITE(67285)), get(i_49365, NM(106), SITE(67286)), get(T4_49366, NM(240), SITE(67287)), Value(less(({ const Value t102162 = T4_49366; ({ const Value t102163[] = {Value(1.0)}; invoke(t102162, NM(126), SITE(67288), t102163, uint32_t(1)); }); }), Value(0.4), 0))}; call(G.hut_551, undefined, t102161, uint32_t(7)); });
if (less(({ const Value t102164 = T4_49366; ({ const Value t102165[] = {Value(2.0)}; invoke(t102164, NM(126), SITE(67289), t102165, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t102166[] = {K_49364, ({ Value t102168 = get(T4_49366, NM(83), SITE(67290)); add(t102168, Value(({ Value t102167 = add(w_49367, Value(5.0)); (num(t102167) * num(get(T4_49366, NM(235), SITE(67291)))); }))); }), add(get(T4_49366, NM(8), SITE(67292)), Value(1.0)), Value((num(get(T4_49366, NM(235), SITE(67293))) * 0.8)), add(get(i_49365, NM(106), SITE(67294)), Value(3.0)), get(T4_49366, NM(240), SITE(67295)), Value(less(({ const Value t102169 = T4_49366; ({ const Value t102170[] = {Value(1.0)}; invoke(t102169, NM(126), SITE(67296), t102170, uint32_t(1)); }); }), Value(0.4), 0))}; call(G.hut_551, undefined, t102166, uint32_t(7)); });
}
if (less(({ const Value t102171 = T4_49366; ({ const Value t102172[] = {Value(3.0)}; invoke(t102171, NM(126), SITE(67297), t102172, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t102173[] = {K_49364, ({ Value t102175 = get(T4_49366, NM(83), SITE(67298)); add(t102175, Value(({ double t102174 = (num(w_49367) * 0.7); (t102174 * num(get(T4_49366, NM(235), SITE(67299)))); }))); }), Value(({ Value t102176 = get(T4_49366, NM(8), SITE(67300)); (num(t102176) - (4.6 * num(get(T4_49366, NM(235), SITE(67301))))); })), get(T4_49366, NM(235), SITE(67302)), ({ const Value t102177 = T4_49366; ({ const Value t102178[] = {Value(4.0)}; invoke(t102177, NM(126), SITE(67303), t102178, uint32_t(1)); }); })}; call(G.smoke_550, undefined, t102173, uint32_t(5)); });
}
if ((less(({ const Value t102179 = T4_49366; ({ const Value t102180[] = {Value(5.0)}; invoke(t102179, NM(126), SITE(67304), t102180, uint32_t(1)); }); }), Value(0.5), 0) && less(get(T4_49366, NM(235), SITE(67305)), Value(0.8), 1))) {
(void)({ double t102182 = ({ Value t102181 = get(T4_49366, NM(83), SITE(67306)); (num(t102181) - (2.5 * num(get(T4_49366, NM(235), SITE(67307))))); }); Value t102183 = get(T4_49366, NM(8), SITE(67308)); Value t102184 = get(T4_49366, NM(235), SITE(67309)); f230(K_49364, Value(t102182), t102183, t102184, 6.0, get(i_49365, NM(106), SITE(67310))); });
}
return undefined;
}
// share 16468
Value w7493(const Call& c) { Globals& G = *now_; (void)c;     Value sd_50837 = c[0]; Value X_50838 = c[1]; Value z_50839 = c[2]; 
return ({ const Value t106829[] = {sd_50837, X_50838, z_50839}; call(G.mesa_589, undefined, t106829, uint32_t(3)); });
}
// area2 18987
Value w7685(const Call& c) { (void)c;     Value t_51853 = c[0]; 
return Value(({ double t109158 = ((num(t_51853) * num(t_51853)) * num(t_51853)); (t109158 * (1.0 - (num(t_51853) / 2.0))); }));
}
// pick2 20793
Value w7736(const Call& c) { (void)c;     Value list5_51985 = c[0]; Value r_51986 = c[1]; 
double a2_51987 = (num(r_51986) * num(({ const Value t109385 = list5_51985; ({ const Value t109386[] = {Value(function(w7737, "", 2, {}, 2)), Value(0.0)}; invoke(t109385, NM(498), SITE(71980), t109386, uint32_t(2)); }); })));
for (Walk t109387(list5_51985); t109387.next();) { Value e_51990 = t109387.now();
if (((a2_51987 = ({ double t109388 = a2_51987; (t109388 - num(element(e_51990, 1.0))); })) <= 0.0)) {
return e_51990;
}
}
return element(list5_51985, 0.0);
}
// function 21808
Value w7840(const Call& c) { (void)c;     Value i_52431 = c[0]; 
return Value(((equal(get(i_52431, NM(56), SITE(73333)), TX(40)) || equal(get(i_52431, NM(56), SITE(73334)), TX(41))) || equal(get(i_52431, NM(56), SITE(73335)), TX(173))));
}
// partsOf 22139
Value w7865(const Call& c) { Globals& G = *now_; (void)c;     Value o_52555 = c[0]; 
if (truthy(get(o_52555, NM(1393), SITE(73707)))) {
return null;
}
Value id_52556 = ({ Value t110996 = get(o_52555, NM(135), SITE(73708)); add(t110996, ({ const Value t110995 = get(o_52555, NM(555), SITE(73709)); truthy(t110995) ? t110995 : TX(2); })); });
Value p_52557 = ({ const Value t110997 = G.kinds2_788; ({ const Value t110998[] = {id_52556}; invoke(t110997, NM(176), SITE(73710), t110998, uint32_t(1)); }); });
if (!truthy(p_52557)) {
(void)({ const Value t110999 = G.kinds2_788; ({ const Value t111000[] = {id_52556, (p_52557 = ({ const Value t111002 = get(({ Value t111001 = get(o_52555, NM(135), SITE(73711)); f470(t111001, get(o_52555, NM(555), SITE(73712))); }), NM(531), SITE(73713)); ({ const Value t111003[] = {Value(function(w7866, "", 3, {}, 2))}; invoke(t111002, NM(16), SITE(73714), t111003, uint32_t(1)); }); }))}; invoke(t110999, NM(179), SITE(73715), t111000, uint32_t(2)); }); });
}
return p_52557;
}
// z 22381
Value w7891(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52686 = c[0]; 
return ({ const Value t111259 = get(get(self, NM(830), SITE(73979)), NM(4), SITE(73980)); ({ const Value t111260[] = {get(o_52686, NM(77), SITE(73981)), get(o_52686, NM(53), SITE(73982)), get(o_52686, NM(114), SITE(73983))}; invoke(t111259, NM(108), SITE(73984), t111260, uint32_t(3)); }); });
}
// P4 24467
Value w8031(const Call& c) { (void)c;     Value t_53685 = c[0]; 
return ({ const Value t114490[] = {t_53685}; construct(global(NM(369), SITE(77637)), t114490, uint32_t(1)); });
}
// cross 24849
Value w8044(const Call& c) { Globals& G = *now_; (void)c;     Value t_53738 = c[0]; 
return made(SHAPE(1364), {Value((-0.03)), listed({Value(0.2), Value((-0.22))}), listed({Value(0.24), Value((-0.26))}), Value((0.06 * num(({ const Value t114551[] = {Value((num(t_53738) * 0.6))}; call(G.sin2_846, undefined, t114551, uint32_t(1)); }))))});
}
// sitdrink 24911
Value w8072(const Call& c) { Globals& G = *now_; (void)c;     Value t_53778 = c[0]; 
Value u_53779 = ({ const Value t114624[] = {t_53778, Value(6.0), Value(1.4)}; call(G.tog_857, undefined, t114624, uint32_t(3)); });
return made(SHAPE(1374), {Value(0.47), Value(0.0), ({ const Value t114625[] = {listed({Value(0.34), Value((-0.26))}), listed({Value(0.17), Value(0.1)}), u_53779}; call(G.mid2_858, undefined, t114625, uint32_t(3)); }), listed({Value(0.24), Value((-0.36))}), listed({listed({Value(0.46), Value(0.0)}), listed({Value(0.38), Value(0.0)})}), Value(((-0.35) * num(u_53779)))});
}
// squeeze 24956
Value w8092(const Call& c) { Globals& G = *now_; (void)c;     Value t_53806 = c[0]; 
double u_53807 = (0.5 + (0.5 * num(({ const Value t114680[] = {Value((num(t_53806) * 2.6))}; call(G.sin2_846, undefined, t114680, uint32_t(1)); }))));
return made(SHAPE(1384), {listed({Value(0.16), Value((-0.3))}), listed({Value((0.3 + (0.14 * u_53807))), Value((-0.26))}), Value((0.08 * num(({ const Value t114681[] = {Value((num(t_53806) * 5.0))}; call(G.sin2_846, undefined, t114681, uint32_t(1)); })))), Value((0.03 * num(({ const Value t114682[] = {Value((num(t_53806) * 2.6))}; call(G.sin2_846, undefined, t114682, uint32_t(1)); }))))});
}
// cuffed 24979
Value w8106(const Call& c) { Globals& G = *now_; (void)c;     Value t_53823 = c[0]; 
return made(SHAPE(1387), {listed({Value((-0.17)), Value((-0.4))}), listed({Value((-0.16)), Value((-0.42))}), Value(1.0), Value(0.1), Value((0.35 + (0.04 * num(({ const Value t114710[] = {t_53823}; call(G.sin2_846, undefined, t114710, uint32_t(1)); })))))});
}
// shoulder 24989
Value w8113(const Call& c) { Globals& G = *now_; (void)c;      
return made(SHAPE(608), {listed({Value(0.08), Value(0.2)}), G.E_860, Value(0.06)});
}
// tree 25017
Value w8135(const Call& c) { Globals& G = *now_; (void)c;     Value t_53851 = c[0]; 
return made(SHAPE(1395), {listed({Value(0.05), Value(0.54)}), listed({Value((-0.02)), Value(0.54)}), listed({listed({Value(0.03), Value(0.45)}), listed({Value(0.0), Value(0.0)})}), Value(1.0), Value((0.02 * num(({ const Value t114747[] = {Value((num(t_53851) * 1.7))}; call(G.sin2_846, undefined, t114747, uint32_t(1)); }))))});
}
// f3 26016
double f8176(Value v_53922) { 
return num(({ const Value t114878 = v_53922; ({ const Value t114879[] = {Value(4.0)}; invoke(t114878, NM(174), SITE(77722), t114879, uint32_t(1)); }); }));
}
// build 26218
Value w8192(const Call& c) { Globals& G = *now_; (void)c;     Value q2_54004 = c[0]; 
if (truthy(get(q2_54004, NM(1215), SITE(77776)))) {
return q2_54004;
}
(void)({ const Value t115000 = ({ const Value t114998[] = {({ const Value t114999[] = {get(q2_54004, NM(6), SITE(77777)), Value(0.55)}; call(G.smooth_883, undefined, t114999, uint32_t(2)); })}; call(G.P5_884, undefined, t114998, uint32_t(1)); }); set(q2_54004, NM(799), t115000, SITE(77778)); t115000; });
if (truthy(get(q2_54004, NM(778), SITE(77779)))) {
{
Value l_54005 = Value(array()); Value n3_54006 = lengthOf(get(q2_54004, NM(6), SITE(77780)), SITE(77781));
{ double i_54008 = 0.0;
for (; less(Value(i_54008), n3_54006, 0); (i_54008 = (i_54008 + 1.0))) {
{
Value a2_54009 = ({ Value t115002 = get(q2_54004, NM(6), SITE(77782)); element(t115002, i_54008); }); Value b_54010 = ({ Value t115003 = get(q2_54004, NM(6), SITE(77783)); element(t115003, Jmod((i_54008 + 1.0), num(n3_54006))); }); Value d_54011 = ({ const Value t115004[] = {Value(({ Value t115005 = element(b_54010, 0.0); (num(t115005) - num(element(a2_54009, 0.0))); })), Value(({ Value t115006 = element(b_54010, 1.0); (num(t115006) - num(element(a2_54009, 1.0))); }))}; call(G.hypot3_875, undefined, t115004, uint32_t(2)); }); Value k_54012 = ({ const Value t115007[] = {Value(1.0), Value(Jround((num(d_54011) / (0.115 / (less(get(q2_54004, NM(778), SITE(77784)), Value(0.8), 1) ? 1.0 : 1.2)))))}; call(G.max3_871, undefined, t115007, uint32_t(2)); });
{ double e_54013 = 0.0;
for (; less(Value(e_54013), k_54012, 0); (e_54013 = (e_54013 + 1.0))) {
(void)({ const Value t115009 = l_54005; ({ const Value t115010[] = {listed({({ const Value t115011[] = {element(a2_54009, 0.0), element(b_54010, 0.0), Value((e_54013 / num(k_54012)))}; call(G.mix3_223, undefined, t115011, uint32_t(3)); }), ({ const Value t115012[] = {element(a2_54009, 1.0), element(b_54010, 1.0), Value((e_54013 / num(k_54012)))}; call(G.mix3_223, undefined, t115012, uint32_t(3)); })})}; invoke(t115009, NM(2), SITE(77785), t115010, uint32_t(1)); }); });
} }
}
} }
Value s2_54007 = glue({TX(1643), ({ const Value t115013 = element(element(l_54005, 0.0), 0.0); ({ const Value t115014[] = {Value(3.0)}; invoke(t115013, NM(174), SITE(77786), t115014, uint32_t(1)); }); }), TX(197), ({ const Value t115015 = element(element(l_54005, 0.0), 1.0); ({ const Value t115016[] = {Value(3.0)}; invoke(t115015, NM(174), SITE(77787), t115016, uint32_t(1)); }); })});
{ double i_54014 = 0.0;
for (; ({ double t115018 = i_54014; less(Value(t115018), lengthOf(l_54005, SITE(77788)), 0); }); (i_54014 = (i_54014 + 1.0))) {
{
Value a2_54015 = element(l_54005, i_54014); Value b_54016 = element(l_54005, ({ double t115019 = (i_54014 + 1.0); Jmod(t115019, num(lengthOf(l_54005, SITE(77789)))); })); double r_54017 = (num(({ const Value t115020[] = {Value(({ Value t115021 = element(b_54016, 0.0); (num(t115021) - num(element(a2_54015, 0.0))); })), Value(({ Value t115022 = element(b_54016, 1.0); (num(t115022) - num(element(a2_54015, 1.0))); }))}; call(G.hypot3_875, undefined, t115020, uint32_t(2)); })) * 0.62);
(void)(s2_54007 = ({ Value t115031 = s2_54007; add(t115031, glue({TX(6698), ({ const Value t115023 = Value(r_54017); ({ const Value t115024[] = {Value(3.0)}; invoke(t115023, NM(174), SITE(77790), t115024, uint32_t(1)); }); }), TX(197), ({ const Value t115025 = Value(r_54017); ({ const Value t115026[] = {Value(3.0)}; invoke(t115025, NM(174), SITE(77791), t115026, uint32_t(1)); }); }), TX(6699), ({ const Value t115027 = element(b_54016, 0.0); ({ const Value t115028[] = {Value(3.0)}; invoke(t115027, NM(174), SITE(77792), t115028, uint32_t(1)); }); }), TX(197), ({ const Value t115029 = element(b_54016, 1.0); ({ const Value t115030[] = {Value(3.0)}; invoke(t115029, NM(174), SITE(77793), t115030, uint32_t(1)); }); })})); }));
}
} }
(void)({ const Value t115033 = ({ const Value t115032[] = {add(s2_54007, TX(3696))}; call(G.P5_884, undefined, t115032, uint32_t(1)); }); set(q2_54004, NM(799), t115033, SITE(77794)); t115033; });
}
}
(void)({ const Value t115036 = ({ const Value t115034[] = {({ const Value t115035[] = {get(q2_54004, NM(183), SITE(77795)), Value(0.55)}; call(G.smooth_883, undefined, t115035, uint32_t(2)); })}; call(G.P5_884, undefined, t115034, uint32_t(1)); }); set(q2_54004, NM(200), t115036, SITE(77796)); t115036; });
return ({ ({ const bool t115037 = true; set(q2_54004, NM(1215), Value(t115037), SITE(77797)); t115037; }); (q2_54004); });
}
// x 29177
double f8246(Value i_54243, Value n3_54235, double m3_54237) { Globals& G = *now_; 
return ({ double t115406 = (({ Value t115405 = add(Value((num(n3_54235) * m3_54237)), i_54243); (num(t115405) - G.PAD_976); }) + 0.5); (t115406 * G.STEP3_975); });
}
// at14 29505
Value f8297(Value l_54453, Value q3_54443, double mid5_54436, Value T4_54442, double far7_54444) { Globals& G = *now_; 
return f757(q3_54443, element(G.YARD_1002, l_54453), Value(mid5_54436), T4_54442, Value(far7_54444), MISSING, undefined, undefined, undefined);
}
// function 29637
Value w8320(const Call& c) { (void)c;     Value a2_54500 = c[0]; 
return Value((equal(get(a2_54500, NM(977), SITE(78433)), Value(2.0)) && !truthy(get(a2_54500, NM(928), SITE(78434)))));
}
// function 33918
Value w8466(const Call& c) { (void)c;   const Value Q2_55007 = c.fn->held_()[0];  Value a2_55015 = c[0]; Value i_55016 = c[1]; 
return ({ const Value t118085 = Value(function(w8467, "", 0, {a2_55015, Q2_55007, i_55016}, 0)); call(t118085, undefined, nullptr, uint32_t(0)); });
}
// function 35824
static Sleeper g8517(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55163 = c[0]; 
Value l_55164 = listed({({ const Value t119086 = S37_55163; ({ const Value t119087[] = {TX(684), TX(12)}; invoke(t119086, NM(920), SITE(80993), t119087, uint32_t(2)); }); }), ({ const Value t119088 = S37_55163; ({ const Value t119089[] = {TX(684), TX(12)}; invoke(t119088, NM(920), SITE(80994), t119089, uint32_t(2)); }); })});
(void)({ const Value t119090 = element(l_55164, 1.0); const Value t119092 = get(t119090, NM(7), SITE(80995)); const double t119093 = (num(t119092) - 1.2); set(t119090, NM(7), Value(t119093), SITE(80996)); t119093; });
(void)(co_await Each{({ const Value t119094 = S37_55163; ({ Arr* t119095 = array(1); spread(t119095, ({ const Value t119096 = l_55164; ({ const Value t119097[] = {Value(function(w8518, "", 2, {S37_55163}, 2))}; invoke(t119096, NM(16), SITE(80997), t119097, uint32_t(1)); }); })); const Value t119095r = invoke(t119094, NM(270), SITE(80998), t119095->a, uint32_t(t119095->n)); keep(t119095); t119095r; }); })});
for (Walk t119098(listed({TX(730), TX(1054), ({ const Value t119099 = S37_55163; ({ const Value t119100[] = {TX(1040), TX(1035)}; invoke(t119099, NM(919), SITE(80999), t119100, uint32_t(2)); }); }), TX(730)})); t119098.next();) { Value p_55167 = t119098.now();
(void)(co_await Each{({ const Value t119101 = S37_55163; ({ Arr* t119102 = array(1); spread(t119102, ({ const Value t119103 = l_55164; ({ const Value t119104[] = {Value(function(w8519, "", 1, {p_55167}, 2))}; invoke(t119103, NM(16), SITE(81000), t119104, uint32_t(1)); }); })); const Value t119102r = invoke(t119101, NM(270), SITE(81001), t119102->a, uint32_t(t119102->n)); keep(t119102); t119102r; }); })});
}
(void)(co_await Each{({ const Value t119105 = S37_55163; ({ Arr* t119106 = array(1); spread(t119106, ({ const Value t119107 = l_55164; ({ const Value t119108[] = {Value(function(w8520, "", 1, {}, 2))}; invoke(t119107, NM(16), SITE(81002), t119108, uint32_t(1)); }); })); const Value t119106r = invoke(t119105, NM(270), SITE(81003), t119106->a, uint32_t(t119106->n)); keep(t119106); t119106r; }); })});
co_return undefined;
}
Value w8517(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8517(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36102
static Sleeper g8552(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_55254 = c[0]; 
Value a2_55255 = ({ const Value t119681 = S37_55254; ({ const Value t119682[] = {TX(684), ({ const Value t119683 = S37_55254; ({ const Value t119684[] = {TX(12), TX(9)}; invoke(t119683, NM(919), SITE(81400), t119684, uint32_t(2)); }); })}; invoke(t119681, NM(920), SITE(81401), t119682, uint32_t(2)); }); });
(void)({ const Value t119685 = TX(780); set(a2_55255, NM(458), t119685, SITE(81402)); t119685; });
(void)({ const Value t119686 = TX(780); set(a2_55255, NM(113), t119686, SITE(81403)); t119686; });
(void)({ const Value t119689 = (truthy(({ const Value t119687 = S37_55254; ({ const Value t119688[] = {Value(0.5)}; invoke(t119687, NM(221), SITE(81404), t119688, uint32_t(1)); }); })) ? TX(693) : ({ 0.0; undefined; })); set(a2_55255, NM(57), t119689, SITE(81405)); t119689; });
(void)({ const Value t119690 = S37_55254; ({ const Value t119691[] = {TX(1162), Value((-24.0)), a2_55255}; invoke(t119690, NM(902), SITE(81406), t119691, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t119692 = a2_55255; ({ const Value t119693[] = {get(get(S37_55254, NM(929), SITE(81407)), NM(861), SITE(81408)), get(G.Z_1127, NM(341), SITE(81409)), made(SHAPE(216), {Value(true), Value(true)})}; invoke(t119692, NM(918), SITE(81410), t119693, uint32_t(3)); }); })});
(void)({ const double t119694 = 0.0; set(a2_55255, NM(458), Value(t119694), SITE(81411)); t119694; });
(void)(co_await Each{({ const Value t119695 = a2_55255; ({ const Value t119696[] = {TX(686), Value(2.6)}; invoke(t119695, NM(922), SITE(81412), t119696, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119697 = a2_55255; invoke(t119697, NM(447), SITE(81413), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w8552(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8552(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// deep 36895
Value w8582(const Call& c) { (void)c;     Value x_55340 = c[0]; Value z_55341 = c[1]; Value b_55342 = c[2]; Value X_55343 = c[3]; Value Z6_55344 = c[4]; Value w_55345 = c[5]; Value d_55346 = c[6]; 
double u_55347 = ((num(x_55340) - num(X_55343)) / num(w_55345)); double v_55348 = ((num(z_55341) - num(Z6_55344)) / num(d_55346));
return Value(((u_55347 * u_55347) + (v_55348 * v_55348)));
}
// solids 37972
Value w8721(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value P14_55812 = get(self, NM(929), SITE(83148));
if (!truthy(P14_55812)) {
return Value(array());
}
if (({ Value t121687 = ({ Value t121685; t121685 = ({ const Value t121686 = get(self, NM(978), SITE(83149)); if (t121686.none()) goto L121684; get(t121686, NM(633), SITE(83150)); }); L121684: t121685; }); !equal(t121687, get(P14_55812, NM(77), SITE(83151))); })) {
(void)({ const Value t121688 = made(SHAPE(1476), {get(P14_55812, NM(77), SITE(83152)), f1463(P14_55812, get(get(self, NM(4), SITE(83153)), NM(78), SITE(83154)))}); set(self, NM(978), t121688, SITE(83155)); t121688; });
}
return get(get(self, NM(978), SITE(83156)), NM(183), SITE(83157));
}
// covered 38234
Value w8768(const Call& c) { Globals& G = *now_; (void)c;     Value K_55999 = c[0]; Value a2_56000 = c[1]; Value x_56001 = c[2]; Value y_56002 = c[3]; Value m3_56003 = c[4]; Value t_56004 = c[5]; Value line8_56005 = c[6]; 
Value P14_56006 = ({ const Value t122066[] = {K_55999, a2_56000, x_56001, y_56002, m3_56003, line8_56005}; call(G.pen2_1186, undefined, t122066, uint32_t(6)); }); double u_56007 = (truthy(get(a2_56000, NM(204), SITE(83403))) ? 0.75 : 0.22);
(void)({ const Value t122067 = P14_56006; ({ const Value t122068[] = {Value(0.05), Value(0.3), Value(0.9), Value(0.34), glue({TX(6794), ({ const Value t122069 = Value((u_56007 * 0.3)); ({ const Value t122070[] = {Value(3.0)}; invoke(t122069, NM(174), SITE(83404), t122070, uint32_t(1)); }); }), TX(21)})}; invoke(t122067, NM(248), SITE(83405), t122068, uint32_t(5)); }); });
(void)({ const Value t122071 = P14_56006; ({ const Value t122072[] = {listed({listed({Value((-0.72)), Value(0.0)}), listed({Value((-0.66)), Value(0.34)}), listed({Value((-0.3)), Value(0.52)}), listed({Value(0.1), Value(0.66)}), listed({Value(0.5), Value(0.4)}), listed({Value(0.7), Value(0.26)}), listed({Value(0.74), Value(0.0)})}), ({ const Value t122073[] = {TX(6795)}; call(t_56004, undefined, t122073, uint32_t(1)); })}; invoke(t122071, NM(278), SITE(83406), t122072, uint32_t(2)); }); });
(void)({ const Value t122074 = P14_56006; ({ const Value t122075[] = {listed({listed({Value((-0.5)), Value(0.4)}), listed({Value((-0.42)), Value(0.0)})}), ({ const Value t122076[] = {TX(6796)}; call(t_56004, undefined, t122076, uint32_t(1)); }), Value(0.02)}; invoke(t122074, NM(48), SITE(83407), t122075, uint32_t(3)); }); });
(void)({ const Value t122077 = P14_56006; ({ const Value t122078[] = {listed({listed({Value(0.24), Value(0.56)}), listed({Value(0.2), Value(0.0)})}), ({ const Value t122079[] = {TX(6796)}; call(t_56004, undefined, t122079, uint32_t(1)); }), Value(0.02)}; invoke(t122077, NM(48), SITE(83408), t122078, uint32_t(3)); }); });
(void)({ const Value t122080 = P14_56006; ({ const Value t122081[] = {listed({listed({Value((-0.72)), Value(0.03)}), listed({Value(0.74), Value(0.03)})}), glue({TX(6797), ({ const Value t122082 = Value(u_56007); ({ const Value t122083[] = {Value(2.0)}; invoke(t122082, NM(174), SITE(83409), t122083, uint32_t(1)); }); }), TX(21)}), Value(0.035)}; invoke(t122080, NM(48), SITE(83410), t122081, uint32_t(3)); }); });
return undefined;
}
// closePath 40103
Value w8890(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ Value t123711; t123711 = ({ const Value t123712 = get(self, NM(554), SITE(84602)); if (t123712.none()) goto L123710; lengthOf(t123712, SITE(84603)); }); L123710: t123711; }))) {
(void)({ const Value t123713 = get(self, NM(554), SITE(84604)); ({ const Value t123714[] = {({ Arr* t123715 = array(1); spread(t123715, element(get(self, NM(554), SITE(84605)), 0.0)); Value{t123715}; })}; invoke(t123713, NM(2), SITE(84606), t123714, uint32_t(1)); }); });
}
return undefined;
}
// function 41712
Value w8943(const Call& c) { (void)c;     Value q2_57036 = c[0]; 
return ({ const Value t124175 = ({ const Value t124173 = q2_57036; ({ const Value t124174[] = {TX(1)}; invoke(t124173, NM(20), SITE(84810), t124174, uint32_t(1)); }); }); ({ const Value t124176[] = {global(NM(1043), SITE(84811))}; invoke(t124175, NM(16), SITE(84812), t124176, uint32_t(1)); }); });
}
// f3 44641
Value f8964(Value r_57131, double e_57132, Box* l_57127, double t_57129, Value R3_57124) { 
return ({ const Value t124344 = l_57127->v; ({ const Value t124345[] = {listed({Value((num(r_57131) * std::cos((t_57129 + (e_57132 / num(R3_57124)))))), Value((num(r_57131) * std::sin((t_57129 + (e_57132 / num(R3_57124))))))})}; invoke(t124344, NM(2), SITE(84882), t124345, uint32_t(1)); }); });
}
// star 46142
Value w9031(const Call& c) { Globals& G = *now_; (void)c;      
return G.star_6157;
}
// boxjack 46159
Value w9043(const Call& c) { Globals& G = *now_; (void)c;      
return G.boxjack_1524;
}
// function 46313
Value w9118(const Call& c) { (void)c;   const double x_57309 = num(c.fn->held_()[0]);  Value t_57328 = c[0]; 
return Value((less(Value(x_57309), get(t_57328, NM(77), SITE(85172)), 1) && less(Value(x_57309), get(t_57328, NM(75), SITE(85173)), 0)));
}
// function 46529
Value w9163(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const double S03_57399 = num(c.fn->held_()[0]); const Value on13_57422 = c.fn->held_()[1]; const Value near13_57408 = c.fn->held_()[2]; const Value far7_57409 = c.fn->held_()[3]; const Value j_57395 = c.fn->held_()[4]; const Value area5_57405 = c.fn->held_()[5]; const Value rubble2_57494 = c.fn->held_()[6]; const Value free4_57407 = c.fn->held_()[7]; const Value N8_57400 = c.fn->held_()[8]; const Value out10_57396 = c.fn->held_()[9];  Value h4_57556 = c[0]; 
double X_57557 = (S03_57399 + ({ Value t125235 = ({ const Value t125234[] = {Value(0.0)}; call(h4_57556, undefined, t125234, uint32_t(1)); }); (num(t125235) * G.CELL7_1340); })); double l_57558 = (2.5 + (9.0 * Jpow(num(({ const Value t125236[] = {Value(1.0)}; call(h4_57556, undefined, t125236, uint32_t(1)); })), 1.5))); double side7_57559 = (less(({ const Value t125237[] = {Value(2.0)}; call(h4_57556, undefined, t125237, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); double d_57560 = (0.16 + (0.36 * num(({ const Value t125238[] = {Value(3.0)}; call(h4_57556, undefined, t125238, uint32_t(1)); }))));
if (truthy(f9150(Value(X_57557), Value((X_57557 + l_57558)), free4_57407, N8_57400))) {
(void)({ const Value t125239 = self; ({ const Value t125240[] = {Value(X_57557), Value(l_57558), Value(d_57560), Value(side7_57559), near13_57408, far7_57409, j_57395, ({ const Value t125241[] = {Value(4.0)}; call(h4_57556, undefined, t125241, uint32_t(1)); }), Value(function(w9164, "", 1, {area5_57405, rubble2_57494, out10_57396}, 2))}; invoke(t125239, NM(2863), SITE(85366), t125240, uint32_t(9)); }); });
}
return undefined;
}
// bumps 46668
Value w9189(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_57707 = c[0]; Value b_57708 = c[1]; 
Value out10_57709 = Value(array());
{ Box* j_57710 = box(({ const Value t125502[] = {Value((num(a2_57707) / G.CELL7_1340))}; call(G.floor4_1344, undefined, t125502, uint32_t(1)); }));
for (bool t125501 = false;; t125501 = true) { if (t125501) { j_57710 = box(j_57710->v); (j_57710->v = Value((num(j_57710->v) + 1.0)));
 } if (!less(Value(({ Value t125503 = j_57710->v; (num(t125503) * G.CELL7_1340); })), b_57708, 0)) break;
for (Walk t125504(({ const Value t125505 = self; ({ const Value t125506[] = {get(self, NM(799), SITE(85437)), j_57710->v, Value(function(w9190, "", 0, {Value(reinterpret_cast<uint64_t>(j_57710), 0), self}, 2)), Value(200.0)}; invoke(t125505, NM(638), SITE(85438), t125506, uint32_t(4)); }); })); t125504.next();) { Value s2_57718 = t125504.now();
if (((less(s2_57718, a2_57707, 3) && less(s2_57718, b_57708, 0)) && (!truthy(lengthOf(out10_57709, SITE(85439))) || ((num(s2_57718) - num(({ const Value t125507 = out10_57709; ({ const Value t125508[] = {Value((-1.0))}; invoke(t125507, NM(53), SITE(85440), t125508, uint32_t(1)); }); }))) > 70.0)))) {
(void)({ const Value t125509 = out10_57709; ({ const Value t125510[] = {s2_57718}; invoke(t125509, NM(2), SITE(85441), t125510, uint32_t(1)); }); });
}
}
} }
return out10_57709;
}
// o 51148
Value w9502(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_60072 = c[0]; Value b_60073 = c[1]; Value r_60074 = c[2]; Value f3_60075 = c[3]; Value t130757 = c[4]; if (t130757.undef()) t130757 = Value(1.0); Value s2_60076 = t130757; Value lw_60077 = c[5]; 
Value x_60078 = get(self, NM(7), SITE(89386));
(void)({ const Value t130758 = x_60078; invoke(t130758, NM(159), SITE(89387), nullptr, uint32_t(0)); });
(void)({ const Value t130759 = x_60078; ({ const Value t130760[] = {a2_60072, b_60073, r_60074, Value(0.0), Value(G.TAU28_1488)}; invoke(t130759, NM(175), SITE(89388), t130760, uint32_t(5)); }); });
if (truthy(f3_60075)) {
{
(void)({ const Value t130761 = f3_60075; set(x_60078, NM(25), t130761, SITE(89389)); t130761; });
(void)({ const Value t130762 = x_60078; invoke(t130762, NM(161), SITE(89390), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t130763 = self; ({ const Value t130764[] = {s2_60076, lw_60077}; invoke(t130763, NM(239), SITE(89391), t130764, uint32_t(2)); }); });
return undefined;
}
// d 51174
Value w9505(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_60095 = c[0]; Value f3_60096 = c[1]; Value t130778 = c[2]; if (t130778.undef()) t130778 = Value(1.0); Value s2_60097 = t130778; Value lw_60098 = c[3]; 
Value x_60099 = get(self, NM(7), SITE(89402)); Value q2_60100 = ({ const Value t130779[] = {d_60095}; call(G.P22_1495, undefined, t130779, uint32_t(1)); });
if (truthy(f3_60096)) {
{
(void)({ const Value t130780 = f3_60096; set(x_60099, NM(25), t130780, SITE(89403)); t130780; });
(void)({ const Value t130781 = x_60099; ({ const Value t130782[] = {q2_60100}; invoke(t130781, NM(161), SITE(89404), t130782, uint32_t(1)); }); });
}
}
if (truthy(s2_60097)) {
{
(void)({ const Value t130783 = (equal(s2_60097, Value(1.0)) ? G.INK3_1492 : s2_60097); set(x_60099, NM(158), t130783, SITE(89405)); t130783; });
(void)({ const Value t130786 = ({ const Value t130784 = self; ({ const Value t130785[] = {lw_60098}; invoke(t130784, NM(4), SITE(89406), t130785, uint32_t(1)); }); }); set(x_60099, NM(162), t130786, SITE(89407)); t130786; });
(void)({ const Value t130787 = x_60099; ({ const Value t130788[] = {q2_60100}; invoke(t130787, NM(163), SITE(89408), t130788, uint32_t(1)); }); });
}
}
return undefined;
}
// car 51215
Value w9511(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_60129 = c[0]; Value a2_60130 = c[1]; Value b_60131 = c[2]; Value s2_60132 = c[3]; Value t130817 = c[4]; if (t130817.undef()) t130817 = Value(object()); Value o_60133 = t130817; 
Value x_60134 = get(self, NM(7), SITE(89429));
(void)({ const Value t130818 = x_60134; invoke(t130818, NM(31), SITE(89430), nullptr, uint32_t(0)); });
(void)({ const Value t130819 = x_60134; ({ const Value t130820[] = {a2_60130, b_60131}; invoke(t130819, NM(180), SITE(89431), t130820, uint32_t(2)); }); });
(void)({ const Value t130821 = x_60134; ({ const Value t130822[] = {Value((1.0 / num(get(self, NM(135), SITE(89432))))), Value(((-1.0) / num(get(self, NM(135), SITE(89433)))))}; invoke(t130821, NM(155), SITE(89434), t130822, uint32_t(2)); }); });
(void)({ double t130826 = (num(get(self, NM(135), SITE(89435))) * num(s2_60132)); f1633(x_60134, i_60129, Value(0.0), Value(0.0), Value(t130826), ({ Obj* t130823 = object(3); t130823->put(NM(1102), Value(false)); copyInto(t130823, o_60133); copyInto(t130823, (({ Value t130825 = get(o_60133, NM(1021), SITE(89437)); !equal(t130825, ({ 0.0; undefined; })); }) ? made(SHAPE(1565), {({ const Value t130824[] = {i_60129, get(o_60133, NM(1021), SITE(89436))}; call(G.paintOf2_1263, undefined, t130824, uint32_t(2)); })}) : Value(object()))); Value{t130823}; })); });
(void)({ const Value t130827 = x_60134; invoke(t130827, NM(38), SITE(89438), nullptr, uint32_t(0)); });
return undefined;
}
// pan 51850
Value w9585(const Call& c) { (void)c;     Value p_60390 = c[0]; Value t131679 = c[1]; if (t131679.undef()) t131679 = Value(object()); Value s2_60391 = t131679; 
(void)({ const Value t131680 = p_60390; ({ const Value t131681[] = {Value(0.23), Value(0.28), Value(0.4)}; invoke(t131680, NM(315), SITE(89907), t131681, uint32_t(3)); }); });
(void)({ const Value t131682 = p_60390; ({ const Value t131683[] = {listed({listed({Value(0.03), Value(0.0)}), listed({Value(0.43), Value(0.0)}), listed({Value(0.46), Value(0.1)}), listed({Value(0.0), Value(0.1)})}), TX(1629)}; invoke(t131682, NM(221), SITE(89908), t131683, uint32_t(2)); }); });
if (truthy(get(s2_60391, NM(2196), SITE(89909)))) {
(void)({ const Value t131684 = p_60390; ({ const Value t131685[] = {Value(0.23), Value(0.1), Value(0.2), Value(0.012), TX(7134), Value(0.0)}; invoke(t131684, NM(216), SITE(89910), t131685, uint32_t(6)); }); });
}
return undefined;
}
// fetchOut 52284
Value w9647(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t132061 = G.asked3_1586; if (!truthy(t132061)) { t132061 = ({ const Value t132064 = ({ const Value t132062 = global(NM(2949), SITE(90116)); ({ const Value t132063[] = {G.shopwrecks_exports_1338}; invoke(t132062, NM(2950), SITE(90117), t132063, uint32_t(1)); }); }); ({ const Value t132065[] = {Value(function(w9648, "", 1, {}, 2))}; invoke(t132064, NM(1219), SITE(90118), t132065, uint32_t(1)); }); }); G.asked3_1586 = t132061; } t132061; });
}
// piece 52937
Value w9683(const Call& c) { Globals& G = *now_; (void)c;     Value K_60775 = c[0]; Value R3_60776 = c[1]; Value a2_60777 = c[2]; Value b_60778 = c[3]; Value o0_60779 = c[4]; Value o1_60780 = c[5]; 
const Value t132433 = K_60775; needObject(t132433); Value c2_60781 = get(t132433, NM(128), SITE(90428)); Value PX_60782 = get(t132433, NM(296), SITE(90429)); Value PY_60783 = get(t132433, NM(297), SITE(90430)); Value world_60784 = get(t132433, NM(119), SITE(90431)); Value XS_60785 = ({ const Value t132434 = K_60775; ({ const Value t132435[] = {a2_60777, b_60778, get(R3_60776, NM(1299), SITE(90432))}; invoke(t132434, NM(366), SITE(90433), t132435, uint32_t(3)); }); }); double n3_60786 = (num(lengthOf(XS_60785, SITE(90434))) - 1.0);
{ double k_60787 = 0.0;
for (; (k_60787 <= n3_60786); (k_60787 = (k_60787 + 1.0))) {
{
Value X_60788 = element(XS_60785, k_60787); Value z_60789 = ({ double t132438 = G.OURS_230; add(Value(t132438), ({ const Value t132437[] = {X_60788}; call(o0_60779, undefined, t132437, uint32_t(1)); })); });
(void)({ const Value t132439 = c2_60781; const Value t132440 = element(t132439, (truthy(k_60787) ? TX(102) : TX(103))); ({ const Value t132441[] = {({ const Value t132442[] = {X_60788, z_60789}; call(PX_60782, undefined, t132442, uint32_t(2)); }), ({ const Value t132443[] = {({ const Value t132444 = world_60784; ({ const Value t132445[] = {X_60788}; invoke(t132444, NM(40), SITE(90435), t132445, uint32_t(1)); }); }), z_60789}; call(PY_60783, undefined, t132443, uint32_t(2)); })}; call(t132440, t132439, t132441, uint32_t(2)); }); });
}
} }
{ double k_60790 = n3_60786;
for (; (k_60790 >= 0.0); (k_60790 = (k_60790 - 1.0))) {
{
Value X_60791 = element(XS_60785, k_60790); Value z_60792 = ({ double t132448 = G.OURS_230; add(Value(t132448), ({ const Value t132447[] = {X_60791}; call(o1_60780, undefined, t132447, uint32_t(1)); })); });
(void)({ const Value t132449 = c2_60781; ({ const Value t132450[] = {({ const Value t132451[] = {X_60791, z_60792}; call(PX_60782, undefined, t132451, uint32_t(2)); }), ({ const Value t132452[] = {({ const Value t132453 = world_60784; ({ const Value t132454[] = {X_60791}; invoke(t132453, NM(40), SITE(90436), t132454, uint32_t(1)); }); }), z_60792}; call(PY_60783, undefined, t132452, uint32_t(2)); })}; invoke(t132449, NM(165), SITE(90437), t132450, uint32_t(2)); }); });
}
} }
(void)({ const Value t132455 = c2_60781; invoke(t132455, NM(164), SITE(90438), nullptr, uint32_t(0)); });
return undefined;
}
// hex3 53494
Value w9688(const Call& c) { (void)c;     Value s2_60809 = c[0]; 
return ({ const Value t132477 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t132478[] = {Value(function(w9689, "", 1, {s2_60809}, 2))}; invoke(t132477, NM(16), SITE(90458), t132478, uint32_t(1)); }); });
}
// function 53612
Value w9707(const Call& c) { (void)c;     Value r_60892 = c[0]; 
return element(r_60892, 0.0);
}
// wagons 63569
Value w10234(const Call& c) { Globals& G = *now_; (void)c;     Value K_63697 = c[0]; Value q2_63698 = c[1]; Value T4_63699 = c[2]; 
{ double j_63700 = 0.0;
for (; (j_63700 < 3.0); (j_63700 = (j_63700 + 1.0))) {
{
Value X_63701 = ({ Value t139607 = ({ Value t139606 = get(q2_63698, NM(77), SITE(94855)); add(t139606, Value((j_63700 * 9.0))); }); add(t139607, Value((3.0 * std::sin((num(get(K_63697, NM(123), SITE(94856))) * 0.01))))); }); const Value t139610 = listOf(({ const Value t139608 = T4_63699; ({ const Value t139609[] = {X_63701}; invoke(t139608, NM(53), SITE(94857), t139609, uint32_t(1)); }); })); Value x_63702 = element(t139610, 0.0); Value y_63703 = element(t139610, 1.0); Value P14_63704 = ({ const Value t139611[] = {K_63697, x_63702, y_63703, get(T4_63699, NM(235), SITE(94858)), get(T4_63699, NM(239), SITE(94859))}; call(G.pen4_1892, undefined, t139611, uint32_t(5)); });
(void)({ const Value t139612 = P14_63704; ({ const Value t139613[] = {listed({listed({Value((-1.9)), Value(0.9)}), listed({Value((-2.1)), Value(1.7)}), listed({Value(1.9), Value(1.7)}), listed({Value(1.7), Value(0.9)})}), ({ const Value t139614 = T4_63699; ({ const Value t139615[] = {listed({Value(142.0), Value(100.0), Value(70.0)})}; invoke(t139614, NM(161), SITE(94860), t139615, uint32_t(1)); }); })}; invoke(t139612, NM(245), SITE(94861), t139613, uint32_t(2)); }); });
(void)({ const Value t139616 = P14_63704; ({ const Value t139617[] = {listed({listed({Value((-2.2)), Value(1.7)}), listed({Value((-2.3)), Value(3.0)}), listed({Value((-1.6)), Value(3.4)}), listed({Value(0.0), Value(3.1)}), listed({Value(1.5), Value(3.4)}), listed({Value(2.2), Value(3.0)}), listed({Value(2.0), Value(1.7)})}), ({ const Value t139618 = T4_63699; ({ const Value t139619[] = {listed({Value(224.0), Value(214.0), Value(192.0)})}; invoke(t139618, NM(161), SITE(94862), t139619, uint32_t(1)); }); })}; invoke(t139616, NM(245), SITE(94863), t139617, uint32_t(2)); }); });
(void)({ const Value t139620 = P14_63704; ({ const Value t139621[] = {listed({listed({listed({Value((-0.8)), Value(1.7)}), listed({Value((-0.9)), Value(3.2)})}), listed({listed({Value(0.6), Value(1.7)}), listed({Value(0.6), Value(3.2)})})}), ({ const Value t139622 = K_63697; ({ const Value t139623[] = {G.BLACK8_1887, Value(0.25)}; invoke(t139622, NM(233), SITE(94864), t139623, uint32_t(2)); }); }), Value(0.8)}; invoke(t139620, NM(246), SITE(94865), t139621, uint32_t(3)); }); });
for (Walk t139624(listed({Value((-1.3)), Value(1.2)})); t139624.next();) { Value a2_63705 = t139624.now();
{
(void)({ const Value t139625 = P14_63704; ({ const Value t139626[] = {a2_63705, Value(0.6), Value(0.6), null, Value(true)}; invoke(t139625, NM(231), SITE(94866), t139626, uint32_t(5)); }); });
(void)({ const Value t139627 = P14_63704; ({ const Value t139628[] = {({ const Value t139629 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t139630[] = {Value(function(w10235, "", 1, {a2_63705}, 2))}; invoke(t139629, NM(16), SITE(94867), t139630, uint32_t(1)); }); }), get(T4_63699, NM(239), SITE(94868)), Value(0.7)}; invoke(t139627, NM(246), SITE(94869), t139628, uint32_t(3)); }); });
}
}
(void)({ const Value t139631 = K_63697; ({ const Value t139632[] = {TX(977), add(X_63701, Value(3.9)), get(q2_63698, NM(108), SITE(94870)), made(SHAPE(1621), {Value(1.0), Value((truthy(j_63700) ? 1.0 : 0.0)), TX(7444), TX(570), ({ Value t139633 = get(K_63697, NM(123), SITE(94871)); add(t139633, Value(j_63700)); })})}; invoke(t139631, NM(946), SITE(94872), t139632, uint32_t(4)); }); });
(void)({ const Value t139634 = P14_63704; ({ const Value t139635[] = {listed({listed({listed({Value(1.7), Value(0.85)}), listed({Value(3.3), Value(0.9)}), listed({Value(4.5), Value(1.05)})})}), ({ const Value t139636 = T4_63699; ({ const Value t139637[] = {listed({Value(112.0), Value(82.0), Value(60.0)})}; invoke(t139636, NM(161), SITE(94873), t139637, uint32_t(1)); }); }), Value(Jmax(1.2, (0.07 * num(get(T4_63699, NM(235), SITE(94874))))))}; invoke(t139634, NM(246), SITE(94875), t139635, uint32_t(3)); }); });
}
} }
(void)({ const Value t139638 = K_63697; ({ const Value t139639[] = {Value((num(get(q2_63698, NM(77), SITE(94876))) - 4.0)), Value((num(get(q2_63698, NM(108), SITE(94877))) - 1.0)), ({ Obj* t139640 = object(2); copyInto(t139640, ({ const Value t139641[] = {K_63697, Value(Jmod(num(get(q2_63698, NM(110), SITE(94878))), 50.0))}; call(G.cowboy_1931, undefined, t139641, uint32_t(2)); })); t139640->put(NM(113), TX(959)); Value{t139640}; })}; invoke(t139638, NM(125), SITE(94879), t139639, uint32_t(3)); }); });
return undefined;
}
// signName 64539
Value w10318(const Call& c) { Globals& G = *now_; (void)c;     Value n3_64056 = c[0]; 
(void)(n3_64056 = Value(Jmod((Jmod(num(n3_64056), 144.0) + 144.0), 144.0)));
return ({ Value t140210 = add(({ Value t140207 = G.FIRST2_1990; element(t140207, Jmod(num(n3_64056), 12.0)); }), TX(197)); add(t140210, ({ Value t140209 = G.SECOND_1991; element(t140209, Jmod(({ double t140208 = (num(n3_64056) * 5.0); (t140208 + double(i32((num(n3_64056) / 12.0)) | i32(0.0))); }), 12.0)); })); });
}
// atSign 64545
Value w10320(const Call& c) { Globals& G = *now_; (void)c;     Value K_64059 = c[0]; Value X_64060 = c[1]; 
double i_64061 = Jround(((num(X_64060) - 10.0) / 24.0));
return Value(((std::fabs(((num(X_64060) - (i_64061 * 24.0)) - 10.0)) < 9.0) && equal(({ const Value t140215[] = {K_64059, Value(i_64061)}; call(G.kindOf3_1994, undefined, t140215, uint32_t(2)); }), Value(0.3))));
}
// function 65794
Value w10397(const Call& c) { (void)c;   const Value R3_64304 = c.fn->held_()[0];  Value p_64311 = c[0]; 
return ({ Arr* t140593 = array(1); spread(t140593, p_64311); const Value t140593r = call(R3_64304, undefined, t140593->a, uint32_t(t140593->n)); keep(t140593); t140593r; });
}
// silvercamp 65964
Value w10415(const Call& c) { Globals& G = *now_; (void)c;     Value K_64427 = c[0]; Value i_64428 = c[1]; Value T4_64429 = c[2]; 
Value P14_64430 = ({ const Value t140902[] = {K_64427, T4_64429}; call(G.kit3_2042, undefined, t140902, uint32_t(2)); });
(void)({ const Value t140903 = P14_64430; ({ const Value t140904[] = {listed({listed({listed({Value((-20.0)), Value(0.0)}), listed({Value((-20.0)), Value(4.4)})}), listed({listed({Value((-4.0)), Value(0.0)}), listed({Value((-4.0)), Value(4.4)})}), listed({listed({Value(12.0), Value(0.0)}), listed({Value(12.0), Value(4.4)})})}), get(P14_64430, NM(239), SITE(95563)), Value(1.2)}; invoke(t140903, NM(246), SITE(95564), t140904, uint32_t(3)); }); });
{ double j_64432 = 0.0;
for (; (j_64432 < 2.0); (j_64432 = (j_64432 + 1.0))) {
{ double e_64433 = 0.0;
for (; (e_64433 <= 10.0); (e_64433 = (e_64433 + 1.0))) {
{
double u_64434 = (e_64433 / 10.0); double a2_64435 = (((-20.0) + (j_64432 * 16.0)) + (16.0 * u_64434)); double b_64436 = (4.3 - (1.1 * std::sin((M_PI * u_64434))));
(void)({ const Value t140907 = P14_64430; ({ const Value t140908[] = {Value(a2_64435), Value(b_64436), Value(1.8), listed({Value(255.0), Value(214.0), Value(140.0)}), Value(0.95), Value(0.5)}; invoke(t140907, NM(257), SITE(95565), t140908, uint32_t(6)); }); });
}
} }
} }
{ double e_64437 = 0.0;
for (; (e_64437 < 3.0); (e_64437 = (e_64437 + 1.0))) {
{
Value a2_64438 = ({ Value t140910 = listed({Value((-19.0)), Value((-4.0)), Value(9.6)}); element(t140910, e_64437); }); Value w_64439 = ({ Value t140911 = listed({Value(7.6), Value(6.4), Value(8.4)}); element(t140911, e_64437); }); Value q2_64440 = listed({Value(198.0), Value(204.0), Value(208.0)});
(void)({ const Value t140912 = P14_64430; ({ const Value t140913[] = {listed({listed({a2_64438, Value(0.6)}), listed({Value((num(a2_64438) - 0.1)), Value(1.8)}), listed({add(a2_64438, Value(0.7)), Value(2.7)}), listed({add(a2_64438, Value(1.8)), Value(2.95)}), listed({Value((num(add(a2_64438, w_64439)) - 1.6)), Value(2.95)}), listed({Value((num(add(a2_64438, w_64439)) - 0.5)), Value(2.6)}), listed({add(a2_64438, w_64439), Value(1.6)}), listed({Value((num(add(a2_64438, w_64439)) - 0.2)), Value(0.6)})}), q2_64440}; invoke(t140912, NM(245), SITE(95566), t140913, uint32_t(2)); }); });
(void)({ const Value t140914 = P14_64430; ({ const Value t140915[] = {listed({listed({add(a2_64438, Value(0.5)), Value(2.4)}), listed({add(a2_64438, Value(1.6)), Value(2.8)}), listed({Value((num(add(a2_64438, w_64439)) - 1.6)), Value(2.8)}), listed({Value((num(add(a2_64438, w_64439)) - 0.7)), Value(2.4)})}), listed({Value(230.0), Value(234.0), Value(236.0)}), Value(false)}; invoke(t140914, NM(245), SITE(95567), t140915, uint32_t(3)); }); });
(void)({ const Value t140916 = P14_64430; ({ const Value t140917[] = {listed({listed({listed({a2_64438, Value(1.1)}), listed({add(a2_64438, w_64439), Value(1.1)})}), listed({listed({add(a2_64438, Value(2.4)), Value(0.6)}), listed({add(a2_64438, Value(2.4)), Value(2.4)})}), listed({listed({add(a2_64438, Value(3.4)), Value(0.6)}), listed({add(a2_64438, Value(3.4)), Value(2.4)})}), listed({listed({add(a2_64438, Value(2.4)), Value(2.4)}), listed({add(a2_64438, Value(3.4)), Value(2.4)})})}), listed({Value(140.0), Value(146.0), Value(150.0)}), Value(0.8)}; invoke(t140916, NM(246), SITE(95568), t140917, uint32_t(3)); }); });
(void)({ const Value t140918 = P14_64430; ({ const Value t140919[] = {add(a2_64438, Value(0.8)), Value(1.4), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.2), Value(0.8), ({ Value t140920 = get(i_64428, NM(106), SITE(95569)); add(t140920, Value(e_64437)); })}; invoke(t140918, NM(254), SITE(95570), t140919, uint32_t(9)); }); });
(void)({ const Value t140921 = P14_64430; ({ const Value t140922[] = {add(a2_64438, Value(4.0)), Value(1.4), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.6), Value(0.8), add(({ Value t140923 = get(i_64428, NM(106), SITE(95571)); add(t140923, Value(e_64437)); }), Value(5.0))}; invoke(t140921, NM(254), SITE(95572), t140922, uint32_t(9)); }); });
(void)({ const Value t140924 = P14_64430; ({ const Value t140925[] = {add(a2_64438, Value((num(w_64439) * 0.5))), Value(0.4), Value(0.4), listed({Value(46.0), Value(46.0), Value(48.0)})}; invoke(t140924, NM(231), SITE(95573), t140925, uint32_t(4)); }); });
(void)({ const Value t140926 = P14_64430; ({ const Value t140927[] = {listed({listed({listed({add(a2_64438, w_64439), Value(0.7)}), listed({add(add(a2_64438, w_64439), Value(1.3)), Value(0.6)})})}), get(P14_64430, NM(239), SITE(95574)), Value(1.0)}; invoke(t140926, NM(246), SITE(95575), t140927, uint32_t(3)); }); });
}
} }
(void)({ const Value t140928 = P14_64430; ({ const Value t140929[] = {Value(3.8), Value(0.2), Value(0.8), listed({Value(120.0), Value(108.0), Value(98.0)})}; invoke(t140928, NM(231), SITE(95576), t140929, uint32_t(4)); }); });
Value fire4_64431 = ({ const Value t140930 = get(K_64427, NM(171), SITE(95577)); ({ const Value t140931[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t140930, NM(101), SITE(95578), t140931, uint32_t(4)); }); });
if (less(fire4_64431, Value(0.02), 1)) {
{
(void)({ const Value t140932 = P14_64430; ({ const Value t140933[] = {Value(3.8), Value(0.6), Value(5.0), listed({Value(255.0), Value(150.0), Value(70.0)}), Value(0.5)}; invoke(t140932, NM(259), SITE(95579), t140933, uint32_t(5)); }); });
(void)({ const Value t140934 = P14_64430; ({ const Value t140935[] = {listed({listed({Value(3.3), Value(0.3)}), listed({Value(3.6), Value((1.3 + (0.2 * std::sin((num(get(K_64427, NM(123), SITE(95580))) * 7.0)))))}), listed({Value(4.0), Value(0.8)}), listed({Value(4.3), Value((1.1 + (0.2 * std::sin((num(get(K_64427, NM(123), SITE(95581))) * 9.0)))))}), listed({Value(4.4), Value(0.3)})}), ({ const Value t140936 = K_64427; ({ const Value t140937[] = {listed({Value(255.0), Value(176.0), Value(80.0)}), Value((0.9 * num(fire4_64431)))}; invoke(t140936, NM(233), SITE(95582), t140937, uint32_t(2)); }); }), Value(false)}; invoke(t140934, NM(245), SITE(95583), t140935, uint32_t(3)); }); });
}
}
for (Walk t140938(listed({listed({Value(2.2), made(SHAPE(4), {TX(866), Value(1.0)})}), listed({Value(5.6), made(SHAPE(4), {TX(866), Value((-1.0))})})})); t140938.next();) { const Value t140939 = listOf(t140938.now()); Value d_64441 = element(t140939, 0.0); Value o_64442 = element(t140939, 1.0);
if (less(get(get(K_64427, NM(120), SITE(95584)), NM(103), SITE(95585)), Value(0.2), 0)) {
{
(void)({ const Value t140940[] = {K_64427, add(get(i_64428, NM(77), SITE(95586)), d_64441), Value((num(get(i_64428, NM(108), SITE(95587))) - 1.0)), get(o_64442, NM(114), SITE(95588)), get(i_64428, NM(106), SITE(95589))}; call(G.chair_2062, undefined, t140940, uint32_t(5)); });
(void)({ const Value t140941 = K_64427; ({ const Value t140942[] = {add(get(i_64428, NM(77), SITE(95590)), d_64441), Value((num(get(i_64428, NM(108), SITE(95591))) - 1.0)), ({ Obj* t140943 = object(2); copyInto(t140943, ({ const Value t140944 = K_64427; ({ const Value t140945[] = {Value(double(i32(num(({ Value t140946 = get(i_64428, NM(106), SITE(95592)); add(t140946, Value((num(d_64441) * 3.0))); }))) | i32(0.0)))}; invoke(t140944, NM(353), SITE(95593), t140945, uint32_t(1)); }); })); copyInto(t140943, o_64442); Value{t140943}; })}; invoke(t140941, NM(125), SITE(95594), t140942, uint32_t(3)); }); });
}
}
}
(void)({ const Value t140947[] = {K_64427, i_64428, Value((num(get(i_64428, NM(108), SITE(95595))) - 1.0)), listed({listed({Value((-12.0)), TX(1959), element(G.PAINT_2052, 1.0)}), listed({Value(20.0), TX(2056), element(G.PAINT_2052, 5.0), Value((-1.0))})})}; call(G.cars2_2049, undefined, t140947, uint32_t(4)); });
return undefined;
}
// function 66329
Value w10444(const Call& c) { Globals& G = *now_; (void)c;   const Value i_64635 = c.fn->held_()[0];  Value __64643 = c[0]; Value e_64644 = c[1]; 
return listed({Value(((-32.0) + (num(e_64644) * 8.6))), ({ Value t141561 = listed({TX(1959), TX(1284), TX(2056), TX(2057)}); element(t141561, double(i32(num(add(e_64644, get(i_64635, NM(106), SITE(95981))))) & i32(3.0))); }), ({ Value t141563 = G.PAINT_2052; element(t141563, Jmod(num(({ double t141562 = (num(e_64644) * 3.0); add(Value(t141562), get(i_64635, NM(106), SITE(95982))); })), 7.0)); }), Value((truthy(double(i32(num(e_64644)) & i32(1.0))) ? 1.0 : (-1.0)))});
}
// granitecape 66706
Value w10477(const Call& c) { Globals& G = *now_; (void)c;     Value K_64846 = c[0]; Value i_64847 = c[1]; Value T4_64848 = c[2]; 
Value o_64849 = ({ const Value t142186[] = {K_64846, i_64847, T4_64848, Value(10.0)}; call(G.across_1769, undefined, t142186, uint32_t(4)); });
if (!truthy(o_64849)) {
return undefined;
}
Value P14_64850 = ({ const Value t142187[] = {K_64846, get(o_64849, NM(830), SITE(96391)), made(SHAPE(1274), {Value(Jmax(1.0, (0.85 / num(get(get(o_64849, NM(830), SITE(96392)), NM(235), SITE(96393)))))), Value((less(({ const Value t142188 = T4_64848; ({ const Value t142189[] = {Value(1.0)}; invoke(t142188, NM(126), SITE(96394), t142189, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2042, undefined, t142187, uint32_t(3)); }); Value s2_64851 = get(i_64847, NM(106), SITE(96395));
(void)({ const Value t142190 = P14_64850; ({ const Value t142191[] = {listed({listed({Value((-80.0)), Value((-5.0))}), listed({Value((-60.0)), Value(4.0)}), listed({Value((-30.0)), Value(13.0)}), listed({Value(10.0), Value(16.0)}), listed({Value(46.0), Value(8.0)}), listed({Value(74.0), Value((-5.0))})}), listed({Value(150.0), Value(146.0), Value(134.0)})}; invoke(t142190, NM(245), SITE(96396), t142191, uint32_t(2)); }); });
{ double e_64852 = 0.0;
for (; (e_64852 < 16.0); (e_64852 = (e_64852 + 1.0))) {
(void)({ const Value t142193[] = {K_64846, P14_64850, Value(({ double t142195 = ((-70.0) + (e_64852 * 9.0)); (t142195 + (4.0 * num(({ const Value t142194[] = {s2_64851, Value(e_64852)}; call(G.hash_226, undefined, t142194, uint32_t(2)); })))); })), Value(((-5.0) + ({ double t142197 = (9.0 * num(({ const Value t142196[] = {s2_64851, Value(e_64852), Value(1.0)}; call(G.hash_226, undefined, t142196, uint32_t(3)); }))); (t142197 * std::sin(((M_PI * e_64852) / 15.0))); }))), Value((10.0 + (8.0 * num(({ const Value t142198[] = {s2_64851, Value(e_64852), Value(2.0)}; call(G.hash_226, undefined, t142198, uint32_t(3)); }))))), Value((7.0 + (6.0 * num(({ const Value t142199[] = {s2_64851, Value(e_64852), Value(3.0)}; call(G.hash_226, undefined, t142199, uint32_t(3)); }))))), add(s2_64851, Value(e_64852)), listed({Value(206.0), Value(200.0), Value(188.0)})}; call(G.block3_2053, undefined, t142193, uint32_t(8)); });
} }
{ double e_64853 = 0.0;
for (; (e_64853 < 8.0); (e_64853 = (e_64853 + 1.0))) {
(void)({ const Value t142201 = P14_64850; ({ const Value t142202[] = {Value(((-40.0) + (e_64853 * 12.0))), Value((8.0 * std::sin(((M_PI * (e_64853 + 1.0)) / 9.0)))), Value((20.0 + (9.0 * num(({ const Value t142203[] = {s2_64851, Value(e_64853), Value(4.0)}; call(G.hash_226, undefined, t142203, uint32_t(3)); }))))), TX(105), Value(e_64853)}; invoke(t142201, NM(261), SITE(96397), t142202, uint32_t(5)); }); });
} }
(void)({ const Value t142204[] = {K_64846, P14_64850, Value((-72.0)), Value(70.0), Value(5.0), Value((-4.0))}; call(G.mirror_405, undefined, t142204, uint32_t(6)); });
return undefined;
}
// lakeanglers 67794
Value w10602(const Call& c) { Globals& G = *now_; (void)c;     Value K_65562 = c[0]; Value q2_65563 = c[1]; Value T4_65564 = c[2]; 
if (!truthy(({ const Value t144004[] = {K_65562, q2_65563}; call(G.byWater_2063, undefined, t144004, uint32_t(2)); }))) {
return undefined;
}
Value P14_65565 = f126(K_65562, T4_65564, undefined); double n3_65566 = (2.0 + double(i32((num(({ const Value t144005 = T4_65564; ({ const Value t144006[] = {Value(1.0)}; invoke(t144005, NM(126), SITE(97509), t144006, uint32_t(1)); }); })) * 2.0)) | i32(0.0)));
{ double e_65567 = 0.0;
for (; (e_65567 < n3_65566); (e_65567 = (e_65567 + 1.0))) {
{
double a2_65568 = (((e_65567 - (n3_65566 / 2.0)) + 0.5) * 3.4);
if (truthy(double(i32(e_65567) & i32(1.0)))) {
(void)({ const Value t144008[] = {K_65562, add(get(q2_65563, NM(77), SITE(97510)), Value(a2_65568)), get(q2_65563, NM(108), SITE(97511)), Value(1.0), ({ Value t144009 = get(q2_65563, NM(110), SITE(97512)); add(t144009, Value(e_65567)); })}; call(G.chair_2062, undefined, t144008, uint32_t(5)); });
}
double y12_65569 = (truthy(double(i32(e_65567) & i32(1.0))) ? 0.82 : 1.3);
(void)({ const Value t144010[] = {K_65562, q2_65563, Value(a2_65568), ({ Obj* t144011 = object(5); t144011->put(NM(113), (truthy(double(i32(e_65567) & i32(1.0))) ? TX(2201) : TX(61))); t144011->put(NM(114), Value(1.0)); t144011->put(NM(143), Value(2.0)); t144011->put(NM(144), TX(7361)); copyInto(t144011, (truthy(double(i32(e_65567) & i32(1.0))) ? Value(object()) : made(SHAPE(883), {made(SHAPE(85), {listed({Value(0.36), Value((-0.14))}), listed({Value(0.3), Value((-0.2))})})}))); Value{t144011}; }), Value(e_65567)}; call(G.doer_2070, undefined, t144010, uint32_t(5)); });
Value at14_65570 = ({ const Value t144012[] = {K_65562, add(add(get(q2_65563, NM(77), SITE(97513)), Value(a2_65568)), Value(2.6)), T4_65564, P14_65565}; call(G.shore3_2064, undefined, t144012, uint32_t(4)); });
if (!truthy(at14_65570)) {
continue;
}
(void)({ const Value t144013 = P14_65565; ({ const Value t144014[] = {listed({listed({listed({Value((a2_65568 + 0.3)), Value(y12_65569)}), listed({Value((a2_65568 + 1.9)), Value((2.8 + (0.1 * std::sin(num(({ Value t144015 = get(K_65562, NM(123), SITE(97514)); add(t144015, Value(e_65567)); }))))))})}), listed({listed({Value((a2_65568 + 1.9)), Value((2.8 + (0.1 * std::sin(num(({ Value t144016 = get(K_65562, NM(123), SITE(97515)); add(t144016, Value(e_65567)); }))))))}), at14_65570})}), listed({Value(120.0), Value(104.0), Value(84.0)}), Value(0.8)}; invoke(t144013, NM(246), SITE(97516), t144014, uint32_t(3)); }); });
}
} }
(void)({ const Value t144017 = P14_65565; ({ const Value t144018[] = {Value((-5.4)), Value(0.0), Value(0.8), Value(0.5), listed({Value(206.0), Value(60.0), Value(50.0)})}; invoke(t144017, NM(82), SITE(97517), t144018, uint32_t(5)); }); });
return undefined;
}
// ditchkids 68282
Value w10661(const Call& c) { Globals& G = *now_; (void)c;     Value K_65879 = c[0]; Value q2_65880 = c[1]; Value T4_65881 = c[2]; 
if (!truthy(({ const Value t144755[] = {K_65879}; call(G.out5_2065, undefined, t144755, uint32_t(1)); }))) {
return undefined;
}
Value P14_65882 = f126(K_65879, T4_65881, undefined);
(void)({ const Value t144756 = P14_65882; ({ const Value t144757[] = {listed({listed({Value((-5.6)), Value(0.02)}), listed({Value((-3.9)), Value(0.2)}), listed({Value((-1.0)), Value(0.26)}), listed({Value(2.2), Value(0.2)}), listed({Value(4.1), Value(0.1)}), listed({Value(3.2), Value((-0.12))}), listed({Value(0.4), Value((-0.2))}), listed({Value((-2.6)), Value((-0.14))})}), ({ const Value t144758 = K_65879; ({ const Value t144759[] = {({ const Value t144760 = K_65879; ({ const Value t144761[] = {get(get(K_65879, NM(171), SITE(97957)), NM(274), SITE(97958)), get(get(K_65879, NM(171), SITE(97959)), NM(78), SITE(97960)), Value(0.4)}; invoke(t144760, NM(234), SITE(97961), t144761, uint32_t(3)); }); })}; invoke(t144758, NM(233), SITE(97962), t144759, uint32_t(1)); }); }), Value(false)}; invoke(t144756, NM(245), SITE(97963), t144757, uint32_t(3)); }); });
{ double e_65883 = 0.0;
for (; (e_65883 < 2.0); (e_65883 = (e_65883 + 1.0))) {
{
double a2_65884 = ({ double t144764 = ((-1.6) + (e_65883 * 2.6)); (t144764 + (0.5 * std::sin(({ double t144763 = (num(get(K_65879, NM(123), SITE(97964))) * 0.3); (t144763 + e_65883); })))); });
(void)({ const Value t144765 = P14_65882; ({ const Value t144766[] = {Value(a2_65884), Value(0.28), Value(0.62), Value(0.2), listed({Value(48.0), Value(48.0), Value(50.0)})}; invoke(t144765, NM(248), SITE(97965), t144766, uint32_t(5)); }); });
(void)({ const Value t144767 = K_65879; ({ const Value t144768[] = {add(get(q2_65880, NM(77), SITE(97966)), Value(a2_65884)), get(q2_65880, NM(108), SITE(97967)), ({ const Value t144769[] = {K_65879, ({ Value t144770 = get(q2_65880, NM(110), SITE(97968)); add(t144770, Value(e_65883)); }), made(SHAPE(1307), {TX(866), Value((truthy(e_65883) ? (-1.0) : 1.0)), TX(7826)})}; call(G.kids_403, undefined, t144769, uint32_t(3)); })}; invoke(t144767, NM(125), SITE(97969), t144768, uint32_t(3)); }); });
}
} }
(void)({ const Value t144771 = K_65879; ({ const Value t144772[] = {add(get(q2_65880, NM(77), SITE(97970)), Value(4.6)), get(q2_65880, NM(108), SITE(97971)), ({ const Value t144773[] = {K_65879, add(get(q2_65880, NM(110), SITE(97972)), Value(4.0)), made(SHAPE(4), {TX(959), Value((-1.0))})}; call(G.kids_403, undefined, t144773, uint32_t(3)); })}; invoke(t144771, NM(125), SITE(97973), t144772, uint32_t(3)); }); });
return undefined;
}
// window2 69975
Value w10823(const Call& c) { Globals& G = *now_; (void)c;     Value K_66700 = c[0]; Value P14_66701 = c[1]; Value x_66702 = c[2]; Value y_66703 = c[3]; Value w_66704 = c[4]; Value h4_66705 = c[5]; Value col_66706 = c[6]; Value s2_66707 = c[7]; Value lit6_66708 = c[8]; Value line8_66709 = c[9]; 
(void)({ const Value t146574 = P14_66701; ({ const Value t146575[] = {x_66702, y_66703, w_66704, h4_66705, col_66706, line8_66709}; invoke(t146574, NM(82), SITE(98967), t146575, uint32_t(6)); }); });
double a2_66710 = (less(lit6_66708, Value(0.0), 1) ? (num(lit6_66708) * num(({ const Value t146576 = get(K_66700, NM(171), SITE(98968)); ({ const Value t146577[] = {({ const Value t146578[] = {s2_66707, Value(773.0)}; call(G.hash_226, undefined, t146578, uint32_t(2)); }), ({ const Value t146579[] = {s2_66707, Value(774.0)}; call(G.hash_226, undefined, t146579, uint32_t(2)); })}; invoke(t146576, NM(269), SITE(98969), t146577, uint32_t(2)); }); }))) : 0.0);
if ((a2_66710 > 0.01)) {
(void)({ const Value t146580 = P14_66701; ({ const Value t146581[] = {x_66702, y_66703, w_66704, h4_66705, ({ const Value t146582 = K_66700; ({ const Value t146583[] = {G.WARM10_2150, Value((0.92 * a2_66710))}; invoke(t146582, NM(233), SITE(98970), t146583, uint32_t(2)); }); }), Value(false)}; invoke(t146580, NM(82), SITE(98971), t146581, uint32_t(6)); }); });
}
return undefined;
}
// warthogs 70310
Value w10856(const Call& c) { (void)c;     Value K_66860 = c[0]; Value q2_66861 = c[1]; Value T4_66862 = c[2]; 
double t_66863 = Jmod(num(({ double t146790 = (num(get(K_66860, NM(123), SITE(99078))) * 0.06); add(Value(t146790), ({ const Value t146788 = T4_66862; ({ const Value t146789[] = {Value(1.0)}; invoke(t146788, NM(126), SITE(99079), t146789, uint32_t(1)); }); })); })), 1.0);
if ((t_66863 < 0.42)) {
(void)({ Value t146792 = ({ Obj* t146791 = object(2); copyInto(t146791, q2_66861); t146791->put(NM(77), get(q2_66861, NM(77), SITE(99080))); Value{t146791}; }); Value t146793 = made(SHAPE(1719), {Value(function(w10857, "r", 1, {T4_66862}, 2))}); f2611(K_66860, t146792, t146793, TX(873), Value(4.0), 1.3, 2.6, 60.0, made(SHAPE(1720), {Value(1.0), Value(function(w10858, "each", 1, {}, 2))})); });
} else {
(void)f2609(K_66860, q2_66861, T4_66862, TX(873), Value(3.0), 5.0, made(SHAPE(1721), {Value(0.8), Value(0.4)}));
}
return undefined;
}
// pan 71089
Value w10976(const Call& c) { Globals& G = *now_; (void)c;     Value K_67447 = c[0]; Value i_67448 = c[1]; Value T4_67449 = c[2]; 
const Value t148439 = K_67447; needObject(t148439); Value c2_67450 = get(t148439, NM(128), SITE(100141)); Value PX_67451 = get(t148439, NM(296), SITE(100142)); Value PY_67452 = get(t148439, NM(297), SITE(100143)); Value L3_67453 = get(t148439, NM(171), SITE(100144)); Value y_67454 = ({ const Value t148440 = get(K_67447, NM(78), SITE(100145)); ({ const Value t148441[] = {get(i_67448, NM(77), SITE(100146)), get(i_67448, NM(108), SITE(100147))}; invoke(t148440, NM(53), SITE(100148), t148441, uint32_t(2)); }); });
if (!truthy(({ const Value t148442[] = {K_67447, i_67448, Value((-240.0)), Value(240.0)}; call(G.wide2_2182, undefined, t148442, uint32_t(4)); }))) {
return undefined;
}
(void)({ const Value t148443 = c2_67450; invoke(t148443, NM(159), SITE(100149), nullptr, uint32_t(0)); });
{ double e_67455 = 0.0;
for (; (e_67455 <= 20.0); (e_67455 = (e_67455 + 1.0))) {
{
double a2_67456 = ({ double t148445 = (e_67455 / 20.0); (t148445 * G.TAU37_2148); });
(void)({ const Value t148446 = c2_67450; const Value t148447 = element(t148446, (truthy(e_67455) ? TX(102) : TX(103))); ({ const Value t148448[] = {({ const Value t148449[] = {add(get(i_67448, NM(77), SITE(100150)), Value((std::cos(a2_67456) * 230.0))), add(get(i_67448, NM(108), SITE(100151)), Value((std::sin(a2_67456) * 70.0)))}; call(PX_67451, undefined, t148449, uint32_t(2)); }), Value((num(({ const Value t148450[] = {Value((num(y_67454) - 0.5)), add(get(i_67448, NM(108), SITE(100152)), Value((std::sin(a2_67456) * 70.0)))}; call(PY_67452, undefined, t148450, uint32_t(2)); })) - 1.0))}; call(t148447, t148446, t148448, uint32_t(2)); }); });
}
} }
(void)({ const Value t148451 = c2_67450; invoke(t148451, NM(164), SITE(100153), nullptr, uint32_t(0)); });
(void)({ const Value t148458 = ({ const Value t148452 = K_67447; ({ const Value t148453[] = {({ const Value t148454 = K_67447; ({ const Value t148455[] = {get(i_67448, NM(108), SITE(100154)), ({ const Value t148456 = L3_67453; ({ const Value t148457[] = {listed({Value(228.0), Value(218.0), Value(200.0)})}; invoke(t148456, NM(267), SITE(100155), t148457, uint32_t(1)); }); })}; invoke(t148454, NM(284), SITE(100156), t148455, uint32_t(2)); }); }), Value(0.92)}; invoke(t148452, NM(233), SITE(100157), t148453, uint32_t(2)); }); }); set(c2_67450, NM(25), t148458, SITE(100158)); t148458; });
(void)({ const Value t148459 = c2_67450; invoke(t148459, NM(161), SITE(100159), nullptr, uint32_t(0)); });
if (less(({ const Value t148460[] = {K_67447}; call(G.green_2191, undefined, t148460, uint32_t(1)); }), Value(0.6), 1)) {
(void)({ const Value t148461[] = {K_67447, i_67448, Value((-120.0)), Value(110.0), Value((num(get(i_67448, NM(108), SITE(100160))) - 24.0)), add(get(i_67448, NM(108), SITE(100161)), Value(24.0)), Value((num(y_67454) - 0.4)), Value(0.8)}; call(G.flatWater_2187, undefined, t148461, uint32_t(8)); });
} else {
if ((less(get(get(K_67447, NM(120), SITE(100162)), NM(104), SITE(100163)), Value(27.0), 1) && less(get(L3_67453, NM(263), SITE(100164)), Value(0.5), 1))) {
{
(void)({ const Value t148464 = ({ const Value t148462 = K_67447; ({ const Value t148463[] = {get(L3_67453, NM(274), SITE(100165)), Value(0.5)}; invoke(t148462, NM(233), SITE(100166), t148463, uint32_t(2)); }); }); set(c2_67450, NM(25), t148464, SITE(100167)); t148464; });
{ double e_67457 = 0.0;
for (; (e_67457 < 6.0); (e_67457 = (e_67457 + 1.0))) {
(void)({ const Value t148466 = c2_67450; ({ const Value t148467[] = {({ const Value t148468[] = {Value(({ double t148471 = ({ double t148469 = (num(get(i_67448, NM(77), SITE(100168))) - 160.0); (t148469 + (e_67457 * 60.0)); }); (t148471 + (8.0 * std::sin(({ double t148470 = (num(get(K_67447, NM(123), SITE(100169))) * 0.4); (t148470 + e_67457); })))); })), get(i_67448, NM(108), SITE(100170))}; call(PX_67451, undefined, t148468, uint32_t(2)); }), ({ Value t148473 = add(({ const Value t148472[] = {y_67454, add(get(i_67448, NM(108), SITE(100171)), Value(40.0))}; call(PY_67452, undefined, t148472, uint32_t(2)); }), Value(1.0)); add(t148473, Value(double(i32(e_67457) & i32(1.0)))); }), Value((50.0 * num(get(T4_67449, NM(235), SITE(100172))))), Value(1.2)}; invoke(t148466, NM(44), SITE(100173), t148467, uint32_t(4)); }); });
} }
}
}
}
{ double j_67458 = 0.0;
for (; (j_67458 < 6.0); (j_67458 = (j_67458 + 1.0))) {
(void)({ const Value t148475 = K_67447; ({ const Value t148476[] = {((j_67458 < 4.0) ? TX(7958) : TX(7957)), Value(({ double t148477 = (num(get(i_67448, NM(77), SITE(100174))) - 40.0); (t148477 + (j_67458 * 15.0)); })), get(i_67448, NM(108), SITE(100175)), made(SHAPE(1730), {Value((truthy(double(i32(j_67458) & i32(1.0))) ? 1.0 : (-1.0))), get(K_67447, NM(123), SITE(100176))})}; invoke(t148475, NM(946), SITE(100177), t148476, uint32_t(4)); }); });
} }
return undefined;
}
// function 72145
Value w11061(const Call& c) { (void)c;   const Value K2_67916 = c.fn->held_()[0]; const Value n3_67912 = c.fn->held_()[1]; const Value X_67913 = c.fn->held_()[2]; const Value z_67914 = c.fn->held_()[3]; const Value o_67915 = c.fn->held_()[4];   
return ({ const Value t149919 = K2_67916; ({ const Value t149920[] = {n3_67912, X_67913, z_67914, o_67915}; invoke(t149919, NM(946), SITE(101171), t149920, uint32_t(4)); }); });
}
// B3 75338
Value w11308(const Call& c) { (void)c;     Value w_69454 = c[0]; Value d_69455 = c[1]; Value h4_69456 = c[2]; Value m3_69457 = restArgs(c, 3); 
return made(SHAPE(1785), {listed({w_69454, d_69455, h4_69456}), m3_69457});
}
// tinlake 76624
Value w11382(const Call& c) { Globals& G = *now_; (void)c;     Value K_69976 = c[0]; Value i_69977 = c[1]; Value T4_69978 = c[2]; 
const Value t155786 = K_69976; needObject(t155786); Value c2_69979 = get(t155786, NM(128), SITE(104829)); Value L3_69980 = get(t155786, NM(171), SITE(104830)); Value css12_69981 = get(t155786, NM(233), SITE(104831)); Value mixc16_69982 = get(t155786, NM(234), SITE(104832)); const Value t155787 = T4_69978; needObject(t155787); Value r_69983 = get(t155787, NM(126), SITE(104833)); Value X_69984 = get(i_69977, NM(77), SITE(104834)); double zf_69985 = 118.0; double zn_69986 = 57.0; Value H6_69987 = ({ const Value t155788 = get(K_69976, NM(78), SITE(104835)); ({ const Value t155789[] = {X_69984, Value(72.0)}; invoke(t155788, NM(53), SITE(104836), t155789, uint32_t(2)); }); }); Value sd_69988 = get(get(K_69976, NM(119), SITE(104837)), NM(106), SITE(104838)); Value pale2_69991 = ({ const Value t155790 = T4_69978; ({ const Value t155791[] = {listed({Value(228.0), Value(220.0), Value(200.0)})}; invoke(t155790, NM(240), SITE(104839), t155791, uint32_t(1)); }); }); Value y02_69992 = element(f11383(0.0, Value(zf_69985), K_69976, X_69984, H6_69987), 1.0); Value y12_69993 = element(f11383(0.0, Value(zn_69986), K_69976, X_69984, H6_69987), 1.0); double m3_69994 = ({ Value t155792 = get(K_69976, NM(181), SITE(104840)); (num(t155792) / num(add(Value(zf_69985), get(K_69976, NM(285), SITE(104841))))); });
{
Value Q2_70010 = ({ const Value t155793[] = {K_69976, ({ const Value t155794 = K_69976; ({ const Value t155795[] = {X_69984, Value(zf_69985)}; invoke(t155794, NM(296), SITE(104842), t155795, uint32_t(2)); }); }), y02_69992, Value(m3_69994), get(T4_69978, NM(48), SITE(104843))}; call(G.pen5_2241, undefined, t155793, uint32_t(5)); });
(void)({ const double t155796 = 0.8; set(c2_69979, NM(162), Value(t155796), SITE(104844)); t155796; });
for (Walk t155797(listed({listed({Value((-46.0)), Value(15.0), Value(6.0)}), listed({Value((-26.0)), Value(19.0), Value(9.5)}), listed({Value((-2.0)), Value(14.0), Value(5.0)}), listed({Value(23.0), Value(21.0), Value(8.5)}), listed({Value(45.0), Value(14.0), Value(5.0)})})); t155797.next();) { const Value t155798 = listOf(t155797.now()); Value a2_70011 = element(t155798, 0.0); Value w_70012 = element(t155798, 1.0); Value h4_70013 = element(t155798, 2.0);
{
double h1_70014 = (num(h4_70013) * (0.7 + (0.5 * num(({ const Value t155799[] = {add(a2_70011, Value(90.0))}; call(r_69983, undefined, t155799, uint32_t(1)); })))));
(void)({ const Value t155800 = Q2_70010; ({ const Value t155801[] = {listed({listed({Value((num(a2_70011) - num(w_70012))), Value((-1.0))}), listed({Value((num(a2_70011) - (num(w_70012) * 0.3))), Value((h1_70014 * 0.8))}), listed({a2_70011, Value(h1_70014)}), listed({add(a2_70011, Value((num(w_70012) * 0.4))), Value((h1_70014 * 0.7))}), listed({add(a2_70011, w_70012), Value((-1.0))})}), pale2_69991}; invoke(t155800, NM(245), SITE(104845), t155801, uint32_t(2)); }); });
(void)({ const Value t155802 = Q2_70010; ({ const Value t155803[] = {listed({listed({a2_70011, Value(h1_70014)}), listed({add(a2_70011, Value((num(w_70012) * 0.4))), Value((h1_70014 * 0.7))}), listed({add(a2_70011, w_70012), Value((-1.0))}), listed({add(a2_70011, Value((num(w_70012) * 0.3))), Value((-1.0))}), listed({add(a2_70011, Value((num(w_70012) * 0.16))), Value((h1_70014 * 0.5))})}), ({ const Value t155804[] = {K_69976, Value(0.1)}; call(G.shade5_2313, undefined, t155804, uint32_t(2)); }), Value(false)}; invoke(t155802, NM(245), SITE(104846), t155803, uint32_t(3)); }); });
(void)({ const Value t155805 = Q2_70010; ({ const Value t155806[] = {listed({listed({listed({Value((num(a2_70011) - (num(w_70012) * 0.2))), Value((h1_70014 * 0.7))}), listed({Value((num(a2_70011) - (num(w_70012) * 0.4))), Value((h1_70014 * 0.2))})}), listed({listed({add(a2_70011, Value((num(w_70012) * 0.1))), Value((h1_70014 * 0.75))}), listed({a2_70011, Value((h1_70014 * 0.25))})})}), ({ const Value t155807[] = {K_69976, Value(0.16)}; call(G.shade5_2313, undefined, t155807, uint32_t(2)); }), Value(0.7)}; invoke(t155805, NM(246), SITE(104847), t155806, uint32_t(3)); }); });
}
}
}
(void)f11384(1.1, c2_69979, sd_69988, i_69977, zn_69986, zf_69985, K_69976, X_69984, H6_69987);
(void)({ const Value t155808 = pale2_69991; set(c2_69979, NM(25), t155808, SITE(104848)); t155808; });
(void)({ const Value t155809 = c2_69979; invoke(t155809, NM(161), SITE(104849), nullptr, uint32_t(0)); });
(void)f11384(1.0, c2_69979, sd_69988, i_69977, zn_69986, zf_69985, K_69976, X_69984, H6_69987);
Value g_69995 = ({ const Value t155810 = c2_69979; ({ const Value t155811[] = {Value(0.0), y02_69992, Value(0.0), y12_69993}; invoke(t155810, NM(265), SITE(104850), t155811, uint32_t(4)); }); }); Value deep4_69996 = ({ const Value t155812[] = {({ const Value t155813 = L3_69980; ({ const Value t155814[] = {listed({Value(58.0), Value(178.0), Value(176.0)})}; invoke(t155813, NM(267), SITE(104851), t155814, uint32_t(1)); }); }), get(L3_69980, NM(78), SITE(104852)), Value((0.1 + (0.6 * (1.0 - num(get(L3_69980, NM(263), SITE(104853)))))))}; call(mixc16_69982, undefined, t155812, uint32_t(3)); });
(void)({ const Value t155815 = g_69995; ({ const Value t155816[] = {Value(0.0), ({ const Value t155817[] = {({ const Value t155818[] = {deep4_69996, get(L3_69980, NM(274), SITE(104854)), Value(0.4)}; call(mixc16_69982, undefined, t155818, uint32_t(3)); })}; call(css12_69981, undefined, t155817, uint32_t(1)); })}; invoke(t155815, NM(43), SITE(104855), t155816, uint32_t(2)); }); });
(void)({ const Value t155819 = g_69995; ({ const Value t155820[] = {Value(1.0), ({ const Value t155821[] = {deep4_69996}; call(css12_69981, undefined, t155821, uint32_t(1)); })}; invoke(t155819, NM(43), SITE(104856), t155820, uint32_t(2)); }); });
(void)({ const Value t155822 = g_69995; set(c2_69979, NM(25), t155822, SITE(104857)); t155822; });
(void)({ const Value t155823 = c2_69979; invoke(t155823, NM(161), SITE(104858), nullptr, uint32_t(0)); });
(void)({ const Value t155825 = ({ const Value t155824[] = {get(K_69976, NM(48), SITE(104859)), Value(0.4)}; call(css12_69981, undefined, t155824, uint32_t(2)); }); set(c2_69979, NM(158), t155825, SITE(104860)); t155825; });
(void)({ const Value t155826 = c2_69979; invoke(t155826, NM(163), SITE(104861), nullptr, uint32_t(0)); });
{ double e_70015 = 0.0;
for (; (e_70015 < 14.0); (e_70015 = (e_70015 + 1.0))) {
{
const Value t155832 = listOf(({ double t155831 = ((num(({ const Value t155828[] = {Value(e_70015)}; call(r_69983, undefined, t155828, uint32_t(1)); })) - 0.5) * 80.0); f11383(t155831, ({ const Value t155829[] = {Value((zn_69986 + 9.0)), Value((zf_69985 - 16.0)), ({ const Value t155830[] = {Value((e_70015 + 10.0))}; call(r_69983, undefined, t155830, uint32_t(1)); })}; call(G.mix3_223, undefined, t155829, uint32_t(3)); }), K_69976, X_69984, H6_69987); })); Value px4_70016 = element(t155832, 0.0); Value py3_70017 = element(t155832, 1.0);
(void)({ const Value t155835 = ({ const Value t155833[] = {({ const Value t155834[] = {get(L3_69980, NM(48), SITE(104862)), G.WHITE13_2308, Value((0.5 * num(get(L3_69980, NM(263), SITE(104863)))))}; call(mixc16_69982, undefined, t155834, uint32_t(3)); }), Value(0.34)}; call(css12_69981, undefined, t155833, uint32_t(2)); }); set(c2_69979, NM(25), t155835, SITE(104864)); t155835; });
(void)({ const Value t155836 = c2_69979; ({ const Value t155837[] = {add(px4_70016, Value((2.0 * std::sin(({ double t155838 = (num(get(K_69976, NM(123), SITE(104865))) * 0.6); (t155838 + e_70015); }))))), py3_70017, Value((6.0 + (9.0 * num(({ const Value t155839[] = {Value((e_70015 + 20.0))}; call(r_69983, undefined, t155839, uint32_t(1)); }))))), Value(0.9)}; invoke(t155836, NM(44), SITE(104866), t155837, uint32_t(4)); }); });
}
} }
double zz_69997 = 84.0; const Value t155841 = listOf(f11383(((num(({ const Value t155840[] = {Value(30.0)}; call(r_69983, undefined, t155840, uint32_t(1)); })) - 0.5) * 56.0), Value(zz_69997), K_69976, X_69984, H6_69987)); Value px3_69998 = element(t155841, 0.0); Value py2_69999 = element(t155841, 1.0); Value P14_70000 = ({ const Value t155842[] = {K_69976, px3_69998, py2_69999, Value(({ Value t155843 = get(K_69976, NM(181), SITE(104867)); (num(t155843) / num(add(Value(zz_69997), get(K_69976, NM(285), SITE(104868))))); })), get(T4_69978, NM(48), SITE(104869)), Value((less(({ const Value t155844[] = {Value(31.0)}; call(r_69983, undefined, t155844, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen5_2241, undefined, t155842, uint32_t(6)); }); Value rust2_70001 = ({ const Value t155845 = T4_69978; ({ const Value t155846[] = {listed({Value(156.0), Value(96.0), Value(70.0)})}; invoke(t155845, NM(240), SITE(104870), t155846, uint32_t(1)); }); });
(void)({ const Value t155847[] = {K_69976, px3_69998, py2_69999, Value((10.0 * num(get(P14_70000, NM(235), SITE(104871))))), Value((1.6 * num(get(P14_70000, NM(235), SITE(104872)))))}; call(G.mirrorOf_2289, undefined, t155847, uint32_t(5)); });
(void)({ const Value t155848 = P14_70000; ({ const Value t155849[] = {Value((-9.0)), Value((-0.2)), Value(18.0), Value(1.5), rust2_70001}; invoke(t155848, NM(82), SITE(104873), t155849, uint32_t(5)); }); });
(void)({ const Value t155850 = P14_70000; ({ const Value t155851[] = {Value((-6.0)), Value(1.3), Value(10.0), Value(5.0), ({ const Value t155852 = T4_69978; ({ const Value t155853[] = {listed({Value(150.0), Value(142.0), Value(130.0)})}; invoke(t155852, NM(240), SITE(104874), t155853, uint32_t(1)); }); })}; invoke(t155850, NM(82), SITE(104875), t155851, uint32_t(5)); }); });
(void)({ const Value t155854 = P14_70000; ({ const Value t155855[] = {listed({listed({Value((-6.7)), Value(6.2)}), listed({Value((-1.0)), Value(8.4)}), listed({Value(4.7), Value(6.2)})}), rust2_70001}; invoke(t155854, NM(245), SITE(104876), t155855, uint32_t(2)); }); });
(void)({ const Value t155856 = P14_70000; ({ const Value t155857[] = {listed({listed({listed({Value(6.4), Value(1.3)}), listed({Value(12.4), Value(7.6)}), listed({Value(5.0), Value(5.4)})}), listed({listed({Value(6.4), Value(1.3)}), listed({Value(5.0), Value(7.2)})}), listed({listed({Value(12.4), Value(7.6)}), listed({Value(13.8), Value((-0.2))})}), listed({listed({Value((-6.0)), Value(4.0)}), listed({Value((-12.0)), Value(6.8)}), listed({Value((-12.8)), Value(0.2)})})}), rust2_70001, Value(Jmax(1.1, (0.36 * num(get(P14_70000, NM(235), SITE(104877))))))}; invoke(t155856, NM(246), SITE(104878), t155857, uint32_t(3)); }); });
{ double e_70018 = 0.0;
for (; (e_70018 < 4.0); (e_70018 = (e_70018 + 1.0))) {
(void)({ const Value t155859 = P14_70000; ({ const Value t155860[] = {Value(((-5.0) + (e_70018 * 2.3))), Value(3.2), Value(1.2), Value(1.2), ({ const Value t155861[] = {K_69976, Value(0.5)}; call(G.shade5_2313, undefined, t155861, uint32_t(2)); }), Value(false)}; invoke(t155859, NM(82), SITE(104879), t155860, uint32_t(6)); }); });
} }
if (less(get(L3_69980, NM(203), SITE(104880)), Value(0.01), 1)) {
(void)({ const Value t155862[] = {K_69976, P14_70000, listed({listed({Value(0.0), Value(6.0)})}), G.WARM13_2309, Value(0.7), Value(2.0)}; call(G.lampRow_2292, undefined, t155862, uint32_t(6)); });
}
return undefined;
}
// nightmarket 76724
Value w11388(const Call& c) { Globals& G = *now_; (void)c;     Value K_70052 = c[0]; Value i_70053 = c[1]; Value T4_70054 = c[2]; 
const Value t155995 = T4_70054; needObject(t155995); Value r_70055 = get(t155995, NM(126), SITE(104940)); Value P14_70056 = ({ const Value t155996[] = {K_70052, i_70053, T4_70054}; call(G.PT_2314, undefined, t155996, uint32_t(3)); }); const Value t155997 = K_70052; needObject(t155997); Value L3_70057 = get(t155997, NM(171), SITE(104941)); Value c2_70058 = get(t155997, NM(128), SITE(104942)); Value time_70059 = get(t155997, NM(123), SITE(104943)); double t_70060 = Jmod((Jmod(num(get(get(K_70052, NM(121), SITE(104944)), NM(122), SITE(104945))), 24.0) + 24.0), 24.0); Value open11_70061 = ({ Value t156000 = ({ const Value t155998[] = {Value(t_70060), Value(16.2), Value(17.6)}; call(G.ease_225, undefined, t155998, uint32_t(3)); }); add(t156000, Value(((1.0 - num(({ const Value t155999[] = {Value(t_70060), Value(1.0), Value(2.4)}; call(G.ease_225, undefined, t155999, uint32_t(3)); }))) * ((t_70060 < 12.0) ? 1.0 : 0.0)))); }); Value q2_70062 = listed({listed({Value(206.0), Value(70.0), Value(58.0)}), listed({Value(70.0), Value(122.0), Value(176.0)}), listed({Value(226.0), Value(180.0), Value(76.0)}), listed({Value(92.0), Value(150.0), Value(104.0)}), listed({Value(222.0), Value(214.0), Value(198.0)})});
{ double y_70063 = 2.0;
for (; (y_70063 >= 0.0); (y_70063 = (y_70063 - 1.0))) {
{ double e_70064 = 0.0;
for (; (e_70064 < 11.0); (e_70064 = (e_70064 + 1.0))) {
{
double a2_70065 = ({ double t156003 = ((-24.0) + (e_70064 * 4.4)); (t156003 + (double(i32(y_70063) & i32(1.0)) * 2.2)); }); double b_70066 = (y_70063 * 0.5);
(void)({ const Value t156004 = P14_70056; ({ const Value t156005[] = {listed({listed({Value(a2_70065), Value((b_70066 + 2.1))}), listed({Value((a2_70065 + 2.0)), Value((b_70066 + 3.3))}), listed({Value((a2_70065 + 4.0)), Value((b_70066 + 2.1))})}), ({ const Value t156006 = T4_70054; ({ const Value t156007[] = {element(q2_70062, Jmod(num(({ double t156009 = ({ double t156008 = (e_70064 * 3.0); (t156008 + y_70063); }); add(Value(t156009), get(i_70053, NM(106), SITE(104946))); })), 5.0))}; invoke(t156006, NM(240), SITE(104947), t156007, uint32_t(1)); }); })}; invoke(t156004, NM(245), SITE(104948), t156005, uint32_t(2)); }); });
(void)({ const Value t156010 = P14_70056; ({ const Value t156011[] = {listed({listed({listed({Value((a2_70065 + 0.1)), Value(b_70066)}), listed({Value((a2_70065 + 0.1)), Value((b_70066 + 2.1))})}), listed({listed({Value((a2_70065 + 3.9)), Value(b_70066)}), listed({Value((a2_70065 + 3.9)), Value((b_70066 + 2.1))})})}), ({ const Value t156012 = T4_70054; ({ const Value t156013[] = {listed({Value(190.0), Value(188.0), Value(180.0)})}; invoke(t156012, NM(240), SITE(104949), t156013, uint32_t(1)); }); }), Value(Jmax(1.0, (0.09 * num(get(T4_70054, NM(235), SITE(104950))))))}; invoke(t156010, NM(246), SITE(104951), t156011, uint32_t(3)); }); });
if ((y_70063 == 0.0)) {
{
(void)({ const Value t156014 = P14_70056; ({ const Value t156015[] = {Value((a2_70065 + 0.4)), Value(0.0), Value(3.2), Value(0.95), ({ const Value t156016 = T4_70054; ({ const Value t156017[] = {listed({Value(176.0), Value(150.0), Value(116.0)})}; invoke(t156016, NM(240), SITE(104952), t156017, uint32_t(1)); }); })}; invoke(t156014, NM(82), SITE(104953), t156015, uint32_t(5)); }); });
if (less(open11_70061, Value(0.5), 1)) {
{ double k_70067 = 0.0;
for (; (k_70067 < 6.0); (k_70067 = (k_70067 + 1.0))) {
(void)({ const Value t156019 = P14_70056; ({ const Value t156020[] = {Value(((a2_70065 + 0.7) + (k_70067 * 0.5))), Value(1.05), Value(0.18), ({ const Value t156021 = T4_70054; ({ const Value t156022[] = {({ Value t156024 = G.FRUIT3_2294; element(t156024, Jmod(({ double t156023 = e_70064; (t156023 + k_70067); }), 5.0)); })}; invoke(t156021, NM(240), SITE(104954), t156022, uint32_t(1)); }); }), Value(false)}; invoke(t156019, NM(231), SITE(104955), t156020, uint32_t(5)); }); });
} }
}
}
}
if ((less(open11_70061, Value(0.02), 1) && less(get(L3_70057, NM(203), SITE(104956)), Value(0.01), 1))) {
{
(void)({ const Value t156028 = ({ const Value t156025 = K_70052; ({ const Value t156026[] = {G.WARM13_2309, Value(({ double t156027 = (0.34 * num(open11_70061)); (t156027 * num(get(L3_70057, NM(203), SITE(104957)))); }))}; invoke(t156025, NM(233), SITE(104958), t156026, uint32_t(2)); }); }); set(c2_70058, NM(25), t156028, SITE(104959)); t156028; });
(void)({ const Value t156029 = c2_70058; invoke(t156029, NM(159), SITE(104960), nullptr, uint32_t(0)); });
(void)({ const Value t156030 = c2_70058; ({ const Value t156031[] = {({ const Value t156032 = P14_70056; ({ const Value t156033[] = {Value(a2_70065)}; invoke(t156032, NM(83), SITE(104961), t156033, uint32_t(1)); }); }), ({ const Value t156034 = P14_70056; ({ const Value t156035[] = {Value((b_70066 + 2.1))}; invoke(t156034, NM(241), SITE(104962), t156035, uint32_t(1)); }); })}; invoke(t156030, NM(166), SITE(104963), t156031, uint32_t(2)); }); });
(void)({ const Value t156036 = c2_70058; ({ const Value t156037[] = {({ const Value t156038 = P14_70056; ({ const Value t156039[] = {Value((a2_70065 + 4.0))}; invoke(t156038, NM(83), SITE(104964), t156039, uint32_t(1)); }); }), ({ const Value t156040 = P14_70056; ({ const Value t156041[] = {Value((b_70066 + 2.1))}; invoke(t156040, NM(241), SITE(104965), t156041, uint32_t(1)); }); })}; invoke(t156036, NM(165), SITE(104966), t156037, uint32_t(2)); }); });
(void)({ const Value t156042 = c2_70058; ({ const Value t156043[] = {({ const Value t156044 = P14_70056; ({ const Value t156045[] = {Value((a2_70065 + 4.0))}; invoke(t156044, NM(83), SITE(104967), t156045, uint32_t(1)); }); }), ({ const Value t156046 = P14_70056; ({ const Value t156047[] = {Value(b_70066)}; invoke(t156046, NM(241), SITE(104968), t156047, uint32_t(1)); }); })}; invoke(t156042, NM(165), SITE(104969), t156043, uint32_t(2)); }); });
(void)({ const Value t156048 = c2_70058; ({ const Value t156049[] = {({ const Value t156050 = P14_70056; ({ const Value t156051[] = {Value(a2_70065)}; invoke(t156050, NM(83), SITE(104970), t156051, uint32_t(1)); }); }), ({ const Value t156052 = P14_70056; ({ const Value t156053[] = {Value(b_70066)}; invoke(t156052, NM(241), SITE(104971), t156053, uint32_t(1)); }); })}; invoke(t156048, NM(165), SITE(104972), t156049, uint32_t(2)); }); });
(void)({ const Value t156054 = c2_70058; invoke(t156054, NM(161), SITE(104973), nullptr, uint32_t(0)); });
}
}
}
} }
} }
if (less(open11_70061, Value(0.3), 1)) {
{
{ double e_70068 = 0.0;
for (; (e_70068 < 9.0); (e_70068 = (e_70068 + 1.0))) {
(void)({ const Value t156056 = K_70052; ({ const Value t156057[] = {Value(({ double t156060 = ({ double t156058 = (num(get(i_70053, NM(77), SITE(104974))) - 22.0); (t156058 + (e_70068 * 5.2)); }); (t156060 + (2.0 * std::sin(({ double t156059 = (num(time_70059) * 0.15); (t156059 + (e_70068 * 2.0)); })))); })), Value((num(get(i_70053, NM(108), SITE(104975))) - 1.8)), ({ Obj* t156061 = object(5); copyInto(t156061, ({ const Value t156062 = K_70052; ({ const Value t156063[] = {Value(({ double t156064 = Jmod(num(get(i_70053, NM(106), SITE(104976))), 60.0); (t156064 + e_70068); }))}; invoke(t156062, NM(353), SITE(104977), t156063, uint32_t(1)); }); })); t156061->put(NM(114), Value(((std::cos(({ double t156065 = (num(time_70059) * 0.15); (t156065 + (e_70068 * 2.0)); })) > 0.0) ? 1.0 : (-1.0)))); t156061->put(NM(111), (truthy(Jmod(e_70068, 3.0)) ? Value(({ double t156066 = (num(time_70059) * 2.4); (t156066 + e_70068); })) : ({ 0.0; undefined; }))); t156061->put(NM(57), ((Jmod(e_70068, 4.0) == 0.0) ? TX(623) : ({ 0.0; undefined; }))); t156061->put(NM(135), Value(((Jmod(e_70068, 5.0) == 4.0) ? 0.66 : 1.0))); Value{t156061}; })}; invoke(t156056, NM(125), SITE(104978), t156057, uint32_t(3)); }); });
} }
{ double j_70069 = 0.0;
for (; (j_70069 < 3.0); (j_70069 = (j_70069 + 1.0))) {
{ double e_70070 = 0.0;
for (; (e_70070 < 4.0); (e_70070 = (e_70070 + 1.0))) {
{
Value u_70071 = ({ double t156069 = e_70070; f58(time_70059, 0.2, t156069, Value(4.0), Value((j_70069 * 0.1))); });
(void)({ Value t156078 = ({ const Value t156070 = P14_70056; ({ const Value t156071[] = {add(Value(((-15.0) + (j_70069 * 14.0))), u_70071)}; invoke(t156070, NM(83), SITE(104979), t156071, uint32_t(1)); }); }); Value t156079 = ({ const Value t156072 = P14_70056; ({ const Value t156073[] = {Value((1.4 + (4.4 * num(u_70071))))}; invoke(t156072, NM(241), SITE(104980), t156073, uint32_t(1)); }); }); double t156080 = ({ double t156074 = (0.3 + (1.2 * num(u_70071))); (t156074 * num(get(T4_70054, NM(235), SITE(104981)))); }); Value t156081 = ({ const Value t156075 = K_70052; ({ const Value t156076[] = {get(L3_70057, NM(274), SITE(104982)), G.WARM13_2309, Value((0.3 * num(get(L3_70057, NM(203), SITE(104983)))))}; invoke(t156075, NM(234), SITE(104984), t156076, uint32_t(3)); }); }); double t156082 = ({ double t156077 = (0.34 * num(open11_70061)); (t156077 * (1.0 - num(u_70071))); }); f66(c2_70058, t156078, t156079, t156080, t156081, Value(t156082), Value(e_70070)); });
}
} }
} }
if (less(get(L3_70057, NM(203), SITE(104985)), Value(0.01), 1)) {
{
(void)({ const Value t156083[] = {K_70052, P14_70056, ({ const Value t156084 = global(NM(154), SITE(104986)); ({ const Value t156085[] = {made(SHAPE(11), {Value(11.0)}), Value(function(w11389, "", 2, {}, 2))}; invoke(t156084, NM(100), SITE(104987), t156085, uint32_t(2)); }); }), G.WARM13_2309, open11_70061, Value(2.2)}; call(G.lampRow_2292, undefined, t156083, uint32_t(6)); });
(void)({ const Value t156086[] = {K_70052, ({ const Value t156087 = P14_70056; ({ const Value t156088[] = {Value(0.0)}; invoke(t156087, NM(83), SITE(104988), t156088, uint32_t(1)); }); }), ({ const Value t156089 = P14_70056; ({ const Value t156090[] = {Value(3.0)}; invoke(t156089, NM(241), SITE(104989), t156090, uint32_t(1)); }); }), Value((27.0 * num(get(T4_70054, NM(235), SITE(104990))))), G.WARM13_2309, Value(((0.3 * num(get(L3_70057, NM(203), SITE(104991)))) * num(open11_70061)))}; call(G.glow2_2242, undefined, t156086, uint32_t(6)); });
}
}
}
}
(void)({ r_70055; undefined; });
return undefined;
}
// noviceride 77082
Value w11417(const Call& c) { Globals& G = *now_; (void)c;     Value K_70308 = c[0]; Value q2_70309 = c[1]; Value T4_70310 = c[2]; 
double dir_70311 = (less(({ const Value t156774 = T4_70310; ({ const Value t156775[] = {Value(1.0)}; invoke(t156774, NM(126), SITE(105454), t156775, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_70312 = (Jmod((Jmod(({ double t156778 = (num(get(K_70308, NM(123), SITE(105455))) * 0.7); (t156778 + (num(({ const Value t156776 = T4_70310; ({ const Value t156777[] = {Value(2.0)}; invoke(t156776, NM(126), SITE(105456), t156777, uint32_t(1)); }); })) * 50.0)); }), 70.0) + 70.0), 70.0) - 35.0); Value f3_70313 = get(T4_70310, NM(161), SITE(105457)); Value a2_70314 = get(get(K_70308, NM(128), SITE(105458)), NM(45), SITE(105459));
(void)({ Value t156781 = get(K_70308, NM(128), SITE(105460)); ({ const double t156780 = (num(a2_70314) * num(({ const Value t156779[] = {Value(std::fabs(u_70312)), Value(35.0), Value(30.0)}; call(G.ease_225, undefined, t156779, uint32_t(3)); }))); set(t156781, NM(45), Value(t156780), SITE(105461)); t156780; }); });
{ double j_70315 = 0.0;
for (; (j_70315 < 3.0); (j_70315 = (j_70315 + 1.0))) {
{
Value X_70316 = ({ Value t156783 = get(q2_70309, NM(77), SITE(105462)); add(t156783, Value((dir_70311 * (u_70312 - (j_70315 * 4.0))))); }); const Value t156785 = listOf(({ const Value t156784[] = {K_70308, X_70316, get(q2_70309, NM(108), SITE(105463))}; call(G.foot4_2283, undefined, t156784, uint32_t(3)); })); Value x_70317 = element(t156785, 0.0); Value y_70318 = element(t156785, 1.0); Value m3_70319 = element(t156785, 2.0); Value P14_70320 = ({ const Value t156786[] = {K_70308, x_70317, y_70318, m3_70319, get(T4_70310, NM(239), SITE(105464)), Value(dir_70311)}; call(G.pen5_2241, undefined, t156786, uint32_t(6)); });
(void)({ const Value t156787 = K_70308; ({ const Value t156788[] = {TX(977), X_70316, get(q2_70309, NM(108), SITE(105465)), made(SHAPE(1789), {Value(dir_70311), Value(((u_70312 * 1.5) + j_70315)), ({ Value t156789 = listed({TX(1033), TX(7444), TX(8103)}); element(t156789, j_70315); }), ({ Value t156790 = get(K_70308, NM(123), SITE(105466)); add(t156790, Value(j_70315)); }), Value(0.84)})}; invoke(t156787, NM(946), SITE(105467), t156788, uint32_t(4)); }); });
(void)({ const Value t156791 = P14_70320; ({ const Value t156792[] = {listed({listed({Value((-0.4)), Value(1.3)}), listed({Value(0.0), Value(1.16), Value(0.4), Value(1.3)}), listed({Value(0.34), Value(0.74)}), listed({Value((-0.34)), Value(0.74)})}), ({ const Value t156793[] = {listed({Value(196.0), Value(58.0), Value(96.0)})}; call(f3_70313, undefined, t156793, uint32_t(1)); })}; invoke(t156791, NM(481), SITE(105468), t156792, uint32_t(2)); }); });
(void)({ const Value t156794 = P14_70320; ({ const Value t156795[] = {listed({listed({Value((-0.18)), Value(1.28)}), listed({Value((-0.16)), Value(1.76)}), listed({Value(0.12), Value(1.76)}), listed({Value(0.18), Value(1.28)})}), ({ const Value t156796[] = {listed({Value(232.0), Value(190.0), Value(84.0)})}; call(f3_70313, undefined, t156796, uint32_t(1)); })}; invoke(t156794, NM(245), SITE(105469), t156795, uint32_t(2)); }); });
(void)({ const Value t156797 = P14_70320; ({ const Value t156798[] = {Value((-0.02)), Value(1.9), Value(0.12), ({ const Value t156799[] = {listed({Value(170.0), Value(128.0), Value(96.0)})}; call(f3_70313, undefined, t156799, uint32_t(1)); })}; invoke(t156797, NM(231), SITE(105470), t156798, uint32_t(4)); }); });
(void)({ const Value t156800 = P14_70320; ({ const Value t156801[] = {listed({listed({Value((-0.13)), Value(1.96)}), listed({Value((-0.02)), Value(2.3)}), listed({Value(0.11), Value(1.96)})}), ({ const Value t156802[] = {listed({Value(232.0), Value(190.0), Value(84.0)})}; call(f3_70313, undefined, t156802, uint32_t(1)); })}; invoke(t156800, NM(245), SITE(105471), t156801, uint32_t(2)); }); });
(void)({ const Value t156803 = K_70308; ({ const Value t156804[] = {Value((num(X_70316) - (dir_70311 * 0.9))), Value((num(get(q2_70309, NM(108), SITE(105472))) - 0.3)), ({ Obj* t156805 = object(3); copyInto(t156805, ({ const Value t156806 = K_70308; ({ const Value t156807[] = {({ Value t156808 = get(q2_70309, NM(110), SITE(105473)); add(t156808, Value(j_70315)); })}; invoke(t156806, NM(353), SITE(105474), t156807, uint32_t(1)); }); })); t156805->put(NM(111), Value(((u_70312 * 4.2) + j_70315))); t156805->put(NM(114), Value(dir_70311)); Value{t156805}; })}; invoke(t156803, NM(125), SITE(105475), t156804, uint32_t(3)); }); });
(void)({ const Value t156809 = P14_70320; ({ const Value t156810[] = {listed({listed({listed({Value((-0.8)), Value(1.2)}), listed({Value((-0.5)), Value(3.0)})})}), get(T4_70310, NM(239), SITE(105476)), Value(1.2)}; invoke(t156809, NM(246), SITE(105477), t156810, uint32_t(3)); }); });
(void)({ const Value t156811 = P14_70320; ({ const Value t156812[] = {listed({listed({Value((-1.3)), Value(2.9)}), listed({Value((-1.1)), Value(3.5), Value((-0.5)), Value(3.5)}), listed({Value(0.1), Value(3.5), Value(0.3), Value(2.9)})}), ({ const Value t156813[] = {listed({Value(236.0), Value(188.0), Value(70.0)})}; call(f3_70313, undefined, t156813, uint32_t(1)); })}; invoke(t156811, NM(481), SITE(105478), t156812, uint32_t(2)); }); });
}
} }
{ double j_70321 = 0.0;
for (; (j_70321 < 3.0); (j_70321 = (j_70321 + 1.0))) {
{
(void)({ const Value t156815 = K_70308; ({ const Value t156816[] = {({ Value t156817 = get(q2_70309, NM(77), SITE(105479)); add(t156817, Value((dir_70311 * ((u_70312 + 3.4) + (j_70321 * 1.2))))); }), get(q2_70309, NM(108), SITE(105480)), ({ Obj* t156818 = object(3); copyInto(t156818, ({ const Value t156819 = K_70308; ({ const Value t156820[] = {({ Value t156821 = add(get(q2_70309, NM(110), SITE(105481)), Value(5.0)); add(t156821, Value(j_70321)); })}; invoke(t156819, NM(353), SITE(105482), t156820, uint32_t(1)); }); })); t156818->put(NM(111), Value(((u_70312 * 4.2) + j_70321))); t156818->put(NM(114), Value(dir_70311)); Value{t156818}; })}; invoke(t156815, NM(125), SITE(105483), t156816, uint32_t(3)); }); });
const Value t156824 = listOf(({ const Value t156822[] = {K_70308, ({ Value t156823 = get(q2_70309, NM(77), SITE(105484)); add(t156823, Value((dir_70311 * ((u_70312 + 3.4) + (j_70321 * 1.2))))); }), get(q2_70309, NM(108), SITE(105485))}; call(G.foot4_2283, undefined, t156822, uint32_t(3)); })); Value x_70322 = element(t156824, 0.0); Value y_70323 = element(t156824, 1.0); Value m3_70324 = element(t156824, 2.0); Value P14_70325 = ({ const Value t156825[] = {K_70308, x_70322, y_70323, m3_70324, get(T4_70310, NM(239), SITE(105486)), Value(dir_70311)}; call(G.pen5_2241, undefined, t156825, uint32_t(6)); });
if ((j_70321 < 2.0)) {
(void)({ const Value t156826 = P14_70325; ({ const Value t156827[] = {Value(0.36), Value(1.1), Value(0.24), ({ const Value t156828[] = {(truthy(j_70321) ? listed({Value(214.0), Value(170.0), Value(80.0)}) : listed({Value(176.0), Value(70.0), Value(58.0)}))}; call(f3_70313, undefined, t156828, uint32_t(1)); })}; invoke(t156826, NM(231), SITE(105487), t156827, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t156829 = a2_70314; set(get(K_70308, NM(128), SITE(105488)), NM(45), t156829, SITE(105489)); t156829; });
return undefined;
}
// sand2 78700
Value w11566(const Call& c) { Globals& G = *now_; (void)c;     Value X_71291 = c[0]; Value z_71292 = c[1]; Value base10_71293 = c[2]; Value k_71294 = c[3]; Value sd_71295 = c[4]; 
Value n3_71296 = ({ const Value t159359[] = {sd_71295, k_71294, X_71291, z_71292}; call(G.roll2_2393, undefined, t159359, uint32_t(4)); }); double off3_71297 = Jmax(0.0, (num(z_71292) - 45.0)); Value low9_71298 = add(add(base10_71293, Value(((num(({ const Value t159360[] = {Value(off3_71297), Value(10.0), Value(200.0)}; call(G.ease_225, undefined, t159360, uint32_t(3)); })) * 1.2) * num(n3_71296)))), Value((off3_71297 * 0.003)));
if (less(z_71292, Value(420.0), 0)) {
return low9_71298;
}
double w_71299 = ((num(z_71292) * 0.2) + 260.0); double a2_71300 = (1.0 - std::fabs(num(({ const Value t159361[] = {sd_71295, add(k_71294, Value(100.0)), Value((num(X_71291) / w_71299))}; call(G.noise_227, undefined, t159361, uint32_t(3)); })))); double b_71301 = (1.0 - std::fabs(num(({ const Value t159362[] = {sd_71295, add(k_71294, Value(120.0)), Value((num(X_71291) / (w_71299 * 0.42)))}; call(G.noise_227, undefined, t159362, uint32_t(3)); })))); Value on13_71302 = ({ const Value t159363[] = {({ const Value t159364[] = {sd_71295, add(k_71294, Value(160.0)), Value((num(X_71291) / 5200.0))}; call(G.noise_227, undefined, t159364, uint32_t(3)); }), Value((-0.45)), Value(0.1)}; call(G.ease_225, undefined, t159363, uint32_t(3)); }); double tall2_71303 = (less(z_71292, Value(700.0), 0) ? 26.0 : (less(z_71292, Value(1300.0), 0) ? 70.0 : (less(z_71292, Value(2600.0), 0) ? 130.0 : (less(z_71292, Value(5000.0), 0) ? 200.0 : (less(z_71292, Value(9000.0), 0) ? 250.0 : 290.0)))));
return add(low9_71298, Value(({ double t159365 = ((tall2_71303 * num(on13_71302)) * ((0.1 + (0.66 * Jpow(a2_71300, 2.2))) + (((0.26 * b_71301) * b_71301) * a2_71300))); (t159365 * (less(z_71292, Value(20000.0), 1) ? 0.6 : 1.0)); })));
}
// lorry 80170
Value w11648(const Call& c) { Globals& G = *now_; (void)c;     Value S37_71463 = c[0]; 
const Value t159774 = S37_71463; needObject(t159774); Value K_71464 = get(t159774, NM(988), SITE(107178)); Value P14_71465 = get(t159774, NM(633), SITE(107179));
(void)({ const Value t159775 = K_71464; ({ const Value t159776[] = {made(SHAPE(434), {TX(1284), get(S37_71463, NM(83), SITE(107180)), Value((less(({ const Value t159777 = S37_71463; ({ const Value t159778[] = {Value(4.0)}; invoke(t159777, NM(126), SITE(107181), t159778, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.0), Value(5.0), ({ Value t159779 = listed({TX(8042), TX(8135), TX(8053)}); element(t159779, Jmod(num(get(S37_71463, NM(110), SITE(107182))), 3.0)); }), Value(0.0), Value(1.0), Value(true)}), get(S37_71463, NM(108), SITE(107183)), get(get(K_71464, NM(119), SITE(107184)), NM(40), SITE(107185))}; invoke(t159775, NM(1476), SITE(107186), t159776, uint32_t(3)); }); });
double d_71466 = (less(({ const Value t159780 = S37_71463; ({ const Value t159781[] = {Value(4.0)}; invoke(t159780, NM(126), SITE(107187), t159781, uint32_t(1)); }); }), Value(0.5), 0) ? (-1.0) : 1.0);
(void)({ const Value t159782 = S37_71463; ({ const Value t159783[] = {Value(function(w11649, "", 0, {S37_71463, Value(d_71466)}, 2))}; invoke(t159782, NM(1034), SITE(107188), t159783, uint32_t(1)); }); });
(void)({ const Value t159784[] = {S37_71463, listed({Value((d_71466 * 1.6))})}; call(G.buyers2_2419, undefined, t159784, uint32_t(2)); });
(void)({ P14_71465; undefined; });
return undefined;
}
// function 80281
Value w11665(const Call& c) { (void)c;   const Value f3_71514 = c.fn->held_()[0];  Value S37_71515 = c[0]; 
(void)({ const bool t159880 = true; set(S37_71515, NM(3030), Value(t159880), SITE(107262)); t159880; });
(void)({ const Value t159881[] = {S37_71515}; call(f3_71514, undefined, t159881, uint32_t(1)); });
return undefined;
}
// r 80407
Value f11680(double n3_71607, Value sd_71596, Box* f3_71602, Box* e_71603) { Globals& G = *now_; 
return ({ const Value t160192[] = {sd_71596, ({ double t160193 = (num(f3_71602->v) * 20.0); add(Value(t160193), e_71603->v); }), Value(n3_71607)}; call(G.hash_226, undefined, t160192, uint32_t(3)); });
}
// sabal 81493
Value w11758(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t160543[] = {Value(6.0), ({ const Value t160544[] = {G.sabal_2488}; call(G.mid3_2266, undefined, t160544, uint32_t(1)); })}; call(G.set6_2249, undefined, t160543, uint32_t(2)); });
}
// rocket2 82116
Value f11795(double y_72119, Value al_72120, double x_72121, Value c2_72101, Value P14_72107, Value T4_72100) { if (missing(x_72121)) x_72121 = 0.0; 
(void)({ const Value t161197 = c2_72101; invoke(t161197, NM(31), SITE(107983), nullptr, uint32_t(0)); });
(void)({ const Value t161198 = al_72120; set(c2_72101, NM(45), t161198, SITE(107984)); t161198; });
(void)({ const Value t161199 = P14_72107; ({ const Value t161200[] = {listed({listed({Value((x_72121 - 2.2)), Value(y_72119)}), listed({Value((x_72121 - 2.2)), Value((y_72119 + 26.0))}), listed({Value(x_72121), Value((y_72119 + 32.0))}), listed({Value((x_72121 + 2.2)), Value((y_72119 + 26.0))}), listed({Value((x_72121 + 2.2)), Value(y_72119)})}), ({ const Value t161201 = T4_72100; ({ const Value t161202[] = {listed({Value(238.0), Value(238.0), Value(234.0)})}; invoke(t161201, NM(240), SITE(107985), t161202, uint32_t(1)); }); })}; invoke(t161199, NM(245), SITE(107986), t161200, uint32_t(2)); }); });
(void)({ const Value t161203 = P14_72107; ({ const Value t161204[] = {listed({listed({Value((x_72121 - 4.0)), Value(y_72119)}), listed({Value((x_72121 - 4.0)), Value((y_72119 + 15.0))}), listed({Value((x_72121 - 3.1)), Value((y_72119 + 17.0))}), listed({Value((x_72121 - 2.2)), Value((y_72119 + 15.0))}), listed({Value((x_72121 - 2.2)), Value(y_72119)})}), ({ const Value t161205 = T4_72100; ({ const Value t161206[] = {listed({Value(224.0), Value(224.0), Value(218.0)})}; invoke(t161205, NM(240), SITE(107987), t161206, uint32_t(1)); }); })}; invoke(t161203, NM(245), SITE(107988), t161204, uint32_t(2)); }); });
(void)({ const Value t161207 = P14_72107; ({ const Value t161208[] = {listed({listed({Value((x_72121 + 4.0)), Value(y_72119)}), listed({Value((x_72121 + 4.0)), Value((y_72119 + 15.0))}), listed({Value((x_72121 + 3.1)), Value((y_72119 + 17.0))}), listed({Value((x_72121 + 2.2)), Value((y_72119 + 15.0))}), listed({Value((x_72121 + 2.2)), Value(y_72119)})}), ({ const Value t161209 = T4_72100; ({ const Value t161210[] = {listed({Value(224.0), Value(224.0), Value(218.0)})}; invoke(t161209, NM(240), SITE(107989), t161210, uint32_t(1)); }); })}; invoke(t161207, NM(245), SITE(107990), t161208, uint32_t(2)); }); });
(void)({ const Value t161211 = c2_72101; invoke(t161211, NM(38), SITE(107991), nullptr, uint32_t(0)); });
return undefined;
}
// condos 82153
Value w11796(const Call& c) { Globals& G = *now_; (void)c;     Value K_72133 = c[0]; Value i_72134 = c[1]; Value T4_72135 = c[2]; 
const Value t161212 = T4_72135; needObject(t161212); Value r_72136 = get(t161212, NM(126), SITE(107992)); const Value t161213 = K_72133; needObject(t161213); Value c2_72137 = get(t161213, NM(128), SITE(107993)); Value css12_72138 = get(t161213, NM(233), SITE(107994)); Value L3_72139 = get(t161213, NM(171), SITE(107995)); Value m3_72140 = get(T4_72135, NM(235), SITE(107996)); Value P14_72141 = ({ const Value t161214[] = {K_72133, i_72134, T4_72135}; call(G.begin_2479, undefined, t161214, uint32_t(3)); }); Value l_72142 = Value(array());
{ double e_72143 = 0.0;
for (; (e_72143 < 11.0); (e_72143 = (e_72143 + 1.0))) {
{
double h4_72144 = ({ double t161217 = (26.0 + (92.0 * Jpow(num(({ const Value t161216[] = {get(i_72134, NM(106), SITE(107997)), Value(e_72143), Value(1.0)}; call(G.hash_226, undefined, t161216, uint32_t(3)); })), 1.4))); (t161217 * (1.0 - (0.05 * std::fabs((e_72143 - 5.0))))); }); double w_72145 = (14.0 + (12.0 * num(({ const Value t161218[] = {get(i_72134, NM(106), SITE(107998)), Value(e_72143), Value(2.0)}; call(G.hash_226, undefined, t161218, uint32_t(3)); })))); double x_72146 = ({ double t161220 = ((e_72143 - 5.5) * 21.0); (t161220 + (9.0 * num(({ const Value t161219[] = {get(i_72134, NM(106), SITE(107999)), Value(e_72143), Value(3.0)}; call(G.hash_226, undefined, t161219, uint32_t(3)); })))); });
(void)({ const Value t161221 = l_72142; ({ const Value t161222[] = {listed({({ const Value t161223[] = {get(i_72134, NM(106), SITE(108000)), Value(e_72143), Value(4.0)}; call(G.hash_226, undefined, t161223, uint32_t(3)); }), Value(x_72146), Value(w_72145), Value(h4_72144), Value(e_72143)})}; invoke(t161221, NM(2), SITE(108001), t161222, uint32_t(1)); }); });
}
} }
(void)({ const Value t161224 = l_72142; ({ const Value t161225[] = {Value(function(w11797, "", 2, {}, 2))}; invoke(t161224, NM(67), SITE(108002), t161225, uint32_t(1)); }); });
for (Walk t161226(l_72142); t161226.next();) { const Value t161227 = listOf(t161226.now()); Value k_72149 = element(t161227, 0.0); Value x_72150 = element(t161227, 1.0); Value w_72151 = element(t161227, 2.0); Value h4_72152 = element(t161227, 3.0); Value e_72153 = element(t161227, 4.0);
{
bool glass3_72154 = less(k_72149, Value(0.4), 0); Value q2_72155 = ({ const Value t161228 = T4_72135; ({ const Value t161229[] = {(glass3_72154 ? listed({Value(132.0), Value(166.0), Value(178.0)}) : ({ Value t161230 = G.PASTEL_2472; element(t161230, Jmod(num(e_72153), 8.0)); }))}; invoke(t161228, NM(240), SITE(108003), t161229, uint32_t(1)); }); });
(void)({ const Value t161231 = P14_72141; ({ const Value t161232[] = {x_72150, Value((-2.0)), w_72151, add(h4_72152, Value(2.0)), q2_72155}; invoke(t161231, NM(82), SITE(108004), t161232, uint32_t(5)); }); });
if (less(k_72149, Value(0.7), 1)) {
(void)({ const Value t161233 = P14_72141; ({ const Value t161234[] = {add(x_72150, Value((num(w_72151) * 0.25))), h4_72152, Value((num(w_72151) * 0.5)), Value(5.0), q2_72155}; invoke(t161233, NM(82), SITE(108005), t161234, uint32_t(5)); }); });
} else {
if (less(k_72149, Value(0.5), 1)) {
(void)({ const Value t161235 = P14_72141; ({ const Value t161236[] = {listed({listed({x_72150, h4_72152}), listed({add(x_72150, Value((num(w_72151) * 0.5))), add(h4_72152, Value(9.0))}), listed({add(x_72150, w_72151), h4_72152})}), q2_72155}; invoke(t161235, NM(245), SITE(108006), t161236, uint32_t(2)); }); });
}
}
if (less(m3_72140, Value(0.5), 1)) {
(void)({ const Value t161237 = P14_72141; ({ const Value t161238[] = {({ const Value t161239 = global(NM(154), SITE(108007)); ({ const Value t161240[] = {made(SHAPE(11), {Value(Jmin(12.0, double(i32((num(h4_72152) / 6.0)) | i32(0.0))))}), Value(function(w11798, "", 2, {x_72150, w_72151}, 2))}; invoke(t161239, NM(100), SITE(108008), t161240, uint32_t(2)); }); }), ({ const Value t161241[] = {get(K_72133, NM(48), SITE(108009)), Value(0.28)}; call(css12_72138, undefined, t161241, uint32_t(2)); }), Value(0.7)}; invoke(t161237, NM(246), SITE(108010), t161238, uint32_t(3)); }); });
}
if (less(get(L3_72139, NM(203), SITE(108011)), Value(0.01), 1)) {
{
double n3_72158 = Jmin(46.0, double(i32(((num(h4_72152) * num(w_72151)) / 26.0)) | i32(0.0)));
{ double v_72159 = 0.0;
for (; (v_72159 < n3_72158); (v_72159 = (v_72159 + 1.0))) {
{
Value on13_72160 = ({ const Value t161243 = L3_72139; ({ const Value t161244[] = {({ const Value t161245[] = {e_72153, Value(v_72159), Value(1.0)}; call(G.hash_226, undefined, t161245, uint32_t(3)); }), ({ const Value t161246[] = {e_72153, Value(v_72159), Value(2.0)}; call(G.hash_226, undefined, t161246, uint32_t(3)); })}; invoke(t161243, NM(269), SITE(108012), t161244, uint32_t(2)); }); });
if (less(on13_72160, Value(0.03), 0)) {
continue;
}
(void)({ const Value t161249 = ({ const Value t161247[] = {(less(({ const Value t161248[] = {e_72153, Value(v_72159), Value(5.0)}; call(G.hash_226, undefined, t161248, uint32_t(3)); }), Value(0.2), 0) ? listed({Value(170.0), Value(214.0), Value(255.0)}) : G.WARM15_2469), Value((0.85 * num(on13_72160)))}; call(css12_72138, undefined, t161247, uint32_t(2)); }); set(c2_72137, NM(25), t161249, SITE(108013)); t161249; });
(void)({ const Value t161250 = c2_72137; ({ const Value t161251[] = {({ const Value t161252 = P14_72141; ({ const Value t161253[] = {({ Value t161256 = add(x_72150, Value(1.5)); add(t161256, Value(({ double t161255 = (num(w_72151) - 3.0); (t161255 * num(({ const Value t161254[] = {e_72153, Value(v_72159), Value(3.0)}; call(G.hash_226, undefined, t161254, uint32_t(3)); }))); }))); })}; invoke(t161252, NM(83), SITE(108014), t161253, uint32_t(1)); }); }), ({ const Value t161257 = P14_72141; ({ const Value t161258[] = {Value((4.0 + ({ double t161260 = (num(h4_72152) - 6.0); (t161260 * num(({ const Value t161259[] = {e_72153, Value(v_72159), Value(4.0)}; call(G.hash_226, undefined, t161259, uint32_t(3)); }))); })))}; invoke(t161257, NM(241), SITE(108015), t161258, uint32_t(1)); }); }), Value(1.4), Value(1.4)}; invoke(t161250, NM(44), SITE(108016), t161251, uint32_t(4)); }); });
}
} }
if (less(k_72149, Value(0.5), 1)) {
(void)({ const Value t161261[] = {K_72133, P14_72141, listed({listed({listed({x_72150, h4_72152}), listed({add(x_72150, w_72151), h4_72152})})}), ({ Value t161263 = G.NEON3_2236; element(t161263, ({ Value t161262 = G.TUBES_2474; element(t161262, Jmod(num(e_72153), 7.0)); })); }), Value(1.2)}; call(G.tube4_2243, undefined, t161261, uint32_t(5)); });
}
}
}
}
}
(void)({ r_72136; undefined; });
return undefined;
}
// function 82278
Value w11810(const Call& c) { (void)c;   const double w_72232 = num(c.fn->held_()[0]);  Value __72235 = c[0]; Value e_72236 = c[1]; 
return listed({listed({Value(((((-w_72232) / 2.0) - 2.0) + ((num(e_72236) * (w_72232 + 4.0)) / 6.0))), Value((-0.6))}), listed({Value(((((-w_72232) / 2.0) - 2.0) + ((num(e_72236) * (w_72232 + 4.0)) / 6.0))), Value(3.4)})});
}
// speedway 82599
Value w11834(const Call& c) { Globals& G = *now_; (void)c;     Value K_72445 = c[0]; Value i_72446 = c[1]; Value T4_72447 = c[2]; 
const Value t162397 = T4_72447; needObject(t162397); Value r_72448 = get(t162397, NM(126), SITE(108676)); const Value t162398 = K_72445; needObject(t162398); Value c2_72449 = get(t162398, NM(128), SITE(108677)); Value css12_72450 = get(t162398, NM(233), SITE(108678)); Value L3_72451 = get(t162398, NM(171), SITE(108679)); Value time_72452 = get(t162398, NM(123), SITE(108680)); Value P14_72453 = ({ const Value t162399[] = {K_72445, i_72446, T4_72447}; call(G.begin_2479, undefined, t162399, uint32_t(3)); }); Value q2_72454 = ({ const Value t162400 = T4_72447; ({ const Value t162401[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; invoke(t162400, NM(240), SITE(108681), t162401, uint32_t(1)); }); });
(void)({ const Value t162402 = P14_72453; ({ const Value t162403[] = {listed({listed({Value((-92.0)), Value(0.0)}), listed({Value((-96.0)), Value(26.0)}), listed({Value(96.0), Value(26.0)}), listed({Value(92.0), Value(0.0)})}), q2_72454}; invoke(t162402, NM(245), SITE(108682), t162403, uint32_t(2)); }); });
Value rows3_72455 = Value(array());
{ double e_72456 = 1.0;
for (; (e_72456 < 8.0); (e_72456 = (e_72456 + 1.0))) {
(void)({ const Value t162405 = rows3_72455; ({ const Value t162406[] = {listed({listed({Value(((-92.0) - (e_72456 * 0.5))), Value((e_72456 * 3.2))}), listed({Value((92.0 + (e_72456 * 0.5))), Value((e_72456 * 3.2))})})}; invoke(t162405, NM(2), SITE(108683), t162406, uint32_t(1)); }); });
} }
(void)({ const Value t162407 = P14_72453; ({ const Value t162408[] = {rows3_72455, ({ const Value t162409[] = {get(K_72445, NM(48), SITE(108684)), Value(0.4)}; call(css12_72450, undefined, t162409, uint32_t(2)); }), Value(0.7)}; invoke(t162407, NM(246), SITE(108685), t162408, uint32_t(3)); }); });
if (less(get(P14_72453, NM(235), SITE(108686)), Value(0.4), 1)) {
{ double e_72457 = 0.0;
for (; (e_72457 < 130.0); (e_72457 = (e_72457 + 1.0))) {
{
(void)({ const Value t162414 = ({ const Value t162411 = T4_72447; ({ const Value t162412[] = {({ Value t162413 = G.SHADE_2475; element(t162413, Jmod(e_72457, 6.0)); })}; invoke(t162411, NM(240), SITE(108687), t162412, uint32_t(1)); }); }); set(c2_72449, NM(25), t162414, SITE(108688)); t162414; });
(void)({ const Value t162415 = c2_72449; ({ const Value t162416[] = {({ const Value t162417 = P14_72453; ({ const Value t162418[] = {Value(((-88.0) + (176.0 * num(({ const Value t162419[] = {Value(e_72457), Value(1.0)}; call(G.hash_226, undefined, t162419, uint32_t(2)); })))))}; invoke(t162417, NM(83), SITE(108689), t162418, uint32_t(1)); }); }), ({ const Value t162420 = P14_72453; ({ const Value t162421[] = {Value((2.0 + (21.0 * num(({ const Value t162422[] = {Value(e_72457), Value(2.0)}; call(G.hash_226, undefined, t162422, uint32_t(2)); })))))}; invoke(t162420, NM(241), SITE(108690), t162421, uint32_t(1)); }); }), Value(1.3), Value(1.3)}; invoke(t162415, NM(44), SITE(108691), t162416, uint32_t(4)); }); });
}
} }
}
(void)({ const Value t162423 = P14_72453; ({ const Value t162424[] = {Value((-40.0)), Value(26.0), Value(80.0), Value(7.0), ({ const Value t162425 = T4_72447; ({ const Value t162426[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; invoke(t162425, NM(240), SITE(108692), t162426, uint32_t(1)); }); })}; invoke(t162423, NM(82), SITE(108693), t162424, uint32_t(5)); }); });
(void)({ const Value t162427 = P14_72453; ({ const Value t162428[] = {Value((-38.0)), Value(27.6), Value(76.0), Value(3.4), ({ const Value t162429[] = {K_72445, ({ const Value t162430[] = {Value(1.0)}; call(r_72448, undefined, t162430, uint32_t(1)); }), listed({Value(190.0), Value(220.0), Value(255.0)})}; call(G.pane3_2240, undefined, t162429, uint32_t(3)); }), Value(false)}; invoke(t162427, NM(82), SITE(108694), t162428, uint32_t(6)); }); });
(void)({ const Value t162431 = P14_72453; ({ const Value t162432[] = {TX(8275), Value(0.0), Value(34.0), Value(5.0), ({ const Value t162433[] = {({ const Value t162434 = K_72445; ({ const Value t162435[] = {({ const Value t162436 = L3_72451; ({ const Value t162437[] = {listed({Value(180.0), Value(56.0), Value(52.0)})}; invoke(t162436, NM(267), SITE(108695), t162437, uint32_t(1)); }); }), get(L3_72451, NM(78), SITE(108696)), Value(0.05)}; invoke(t162434, NM(234), SITE(108697), t162435, uint32_t(3)); }); })}; call(css12_72450, undefined, t162433, uint32_t(1)); })}; invoke(t162431, NM(37), SITE(108698), t162432, uint32_t(5)); }); });
for (Walk t162438(listed({Value((-78.0)), Value((-30.0)), Value(30.0), Value(78.0)})); t162438.next();) { Value x_72458 = t162438.now();
{
(void)({ const Value t162439 = P14_72453; ({ const Value t162440[] = {listed({listed({listed({x_72458, Value(26.0)}), listed({x_72458, Value(48.0)})})}), ({ const Value t162441 = T4_72447; ({ const Value t162442[] = {listed({Value(170.0), Value(176.0), Value(178.0)})}; invoke(t162441, NM(240), SITE(108699), t162442, uint32_t(1)); }); }), Value(1.1)}; invoke(t162439, NM(246), SITE(108700), t162440, uint32_t(3)); }); });
(void)({ const Value t162443 = P14_72453; ({ const Value t162444[] = {Value((num(x_72458) - 4.0)), Value(47.0), Value(8.0), Value(3.0), ({ const Value t162445 = T4_72447; ({ const Value t162446[] = {listed({Value(190.0), Value(194.0), Value(196.0)})}; invoke(t162445, NM(240), SITE(108701), t162446, uint32_t(1)); }); })}; invoke(t162443, NM(82), SITE(108702), t162444, uint32_t(5)); }); });
if (less(get(L3_72451, NM(203), SITE(108703)), Value(0.02), 1)) {
{
(void)({ const Value t162447[] = {K_72445, ({ const Value t162448 = P14_72453; ({ const Value t162449[] = {x_72458}; invoke(t162448, NM(83), SITE(108704), t162449, uint32_t(1)); }); }), ({ const Value t162450 = P14_72453; ({ const Value t162451[] = {Value(48.0)}; invoke(t162450, NM(241), SITE(108705), t162451, uint32_t(1)); }); }), Value(((40.0 * num(get(P14_72453, NM(235), SITE(108706)))) + 8.0)), listed({Value(236.0), Value(244.0), Value(255.0)}), Value((0.5 * num(get(L3_72451, NM(203), SITE(108707)))))}; call(G.glow2_2242, undefined, t162447, uint32_t(6)); });
(void)({ const Value t162453 = ({ const Value t162452[] = {listed({Value(246.0), Value(250.0), Value(255.0)}), get(L3_72451, NM(203), SITE(108708))}; call(css12_72450, undefined, t162452, uint32_t(2)); }); set(c2_72449, NM(25), t162453, SITE(108709)); t162453; });
(void)({ const Value t162454 = c2_72449; ({ const Value t162455[] = {({ const Value t162456 = P14_72453; ({ const Value t162457[] = {Value((num(x_72458) - 3.6))}; invoke(t162456, NM(83), SITE(108710), t162457, uint32_t(1)); }); }), ({ const Value t162458 = P14_72453; ({ const Value t162459[] = {Value(49.4)}; invoke(t162458, NM(241), SITE(108711), t162459, uint32_t(1)); }); }), Value((7.2 * num(get(P14_72453, NM(235), SITE(108712))))), Value((1.8 * num(get(P14_72453, NM(235), SITE(108713)))))}; invoke(t162454, NM(44), SITE(108714), t162455, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t162460 = P14_72453; ({ const Value t162461[] = {Value((-110.0)), Value(0.0), Value(220.0), Value(3.4), ({ const Value t162462 = T4_72447; ({ const Value t162463[] = {listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t162462, NM(240), SITE(108715), t162463, uint32_t(1)); }); })}; invoke(t162460, NM(82), SITE(108716), t162461, uint32_t(5)); }); });
{ double e_72459 = 0.0;
for (; (e_72459 < 7.0); (e_72459 = (e_72459 + 1.0))) {
{
double x_72460 = (Jmod(({ double t162470 = ({ double t162468 = ({ double t162466 = (num(time_72452) * (59.0 + (6.0 * num(({ const Value t162465[] = {Value(e_72459), Value(61.0)}; call(G.hash_226, undefined, t162465, uint32_t(2)); }))))); (t162466 + (e_72459 * 17.0)); }); (t162468 + (12.0 * num(({ const Value t162467[] = {Value(e_72459), Value(62.0)}; call(G.hash_226, undefined, t162467, uint32_t(2)); })))); }); (t162470 + (num(({ const Value t162469[] = {Value(3.0)}; call(r_72448, undefined, t162469, uint32_t(1)); })) * 100.0)); }), 260.0) - 130.0);
if ((std::fabs(x_72460) < 108.0)) {
(void)({ const Value t162471 = P14_72453; ({ const Value t162472[] = {listed({listed({Value((x_72460 - 2.4)), Value(3.4)}), listed({Value((x_72460 - 2.0)), Value(4.3)}), listed({Value((x_72460 - 0.6)), Value(5.0)}), listed({Value((x_72460 + 0.9)), Value(4.9)}), listed({Value((x_72460 + 2.4)), Value(4.2)}), listed({Value((x_72460 + 2.6)), Value(3.4)})}), ({ const Value t162473 = T4_72447; ({ const Value t162474[] = {({ Value t162475 = G.SHADE_2475; element(t162475, Jmod(e_72459, 6.0)); })}; invoke(t162473, NM(240), SITE(108717), t162474, uint32_t(1)); }); }), Value(false)}; invoke(t162471, NM(245), SITE(108718), t162472, uint32_t(3)); }); });
}
}
} }
{ double e_72461 = 0.0;
for (; (e_72461 < 8.0); (e_72461 = (e_72461 + 1.0))) {
{
double x_72462 = ((-90.0) + (e_72461 * 25.6));
(void)({ const Value t162477 = P14_72453; ({ const Value t162478[] = {listed({listed({listed({Value(x_72462), Value(33.0)}), listed({Value(x_72462), Value(38.0)})})}), ({ const Value t162479[] = {get(K_72445, NM(48), SITE(108719)), Value(0.5)}; call(css12_72450, undefined, t162479, uint32_t(2)); }), Value(0.7)}; invoke(t162477, NM(246), SITE(108720), t162478, uint32_t(3)); }); });
(void)({ const Value t162480 = P14_72453; ({ const Value t162481[] = {listed({listed({Value(x_72462), Value(38.0)}), listed({Value((x_72462 + 4.0)), Value((37.4 + (0.5 * std::sin(({ double t162482 = (num(time_72452) * 4.0); (t162482 + e_72461); })))))}), listed({Value(x_72462), Value(35.6)})}), ({ const Value t162483 = T4_72447; ({ const Value t162484[] = {({ Value t162485 = G.SHADE_2475; element(t162485, Jmod(e_72461, 6.0)); })}; invoke(t162483, NM(240), SITE(108721), t162484, uint32_t(1)); }); }), Value(false)}; invoke(t162480, NM(245), SITE(108722), t162481, uint32_t(3)); }); });
}
} }
return undefined;
}
// PT3 83719
Value w11929(const Call& c) { Globals& G = *now_; (void)c;     Value K_73063 = c[0]; Value i_73064 = c[1]; Value T4_73065 = c[2]; Value t164244 = c[3]; if (t164244.undef()) t164244 = Value(1.0); Value dir_73066 = t164244; 
(void)({ const double t164245 = 0.9; set(get(K_73063, NM(128), SITE(109911)), NM(162), Value(t164245), SITE(109912)); t164245; });
return ({ const Value t164246[] = {K_73063, get(T4_73065, NM(83), SITE(109913)), add(({ const Value t164247 = K_73063; ({ const Value t164248[] = {({ const Value t164249 = get(K_73063, NM(119), SITE(109914)); ({ const Value t164250[] = {get(i_73064, NM(77), SITE(109915))}; invoke(t164249, NM(40), SITE(109916), t164250, uint32_t(1)); }); }), get(i_73064, NM(108), SITE(109917))}; invoke(t164247, NM(297), SITE(109918), t164248, uint32_t(2)); }); }), Value(2.0)), get(T4_73065, NM(235), SITE(109919)), get(T4_73065, NM(48), SITE(109920)), dir_73066}; call(G.pen5_2241, undefined, t164246, uint32_t(6)); });
}
// megayacht 84406
Value w11963(const Call& c) { Globals& G = *now_; (void)c;     Value K_73243 = c[0]; Value i_73244 = c[1]; Value T4_73245 = c[2]; 
Value P14_73246 = ({ const Value t164557[] = {K_73243, i_73244, T4_73245}; call(G.float_2481, undefined, t164557, uint32_t(3)); }); const Value t164558 = T4_73245; needObject(t164558); Value mat5_73247 = get(t164558, NM(240), SITE(110053)); Value r_73248 = get(t164558, NM(126), SITE(110054)); Value q2_73249 = ({ const Value t164559[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(mat5_73247, undefined, t164559, uint32_t(1)); }); Value g_73250 = ({ const Value t164560 = K_73243; ({ const Value t164561[] = {({ const Value t164562 = K_73243; ({ const Value t164563[] = {({ const Value t164564 = get(K_73243, NM(171), SITE(110055)); ({ const Value t164565[] = {listed({Value(44.0), Value(56.0), Value(66.0)})}; invoke(t164564, NM(267), SITE(110056), t164565, uint32_t(1)); }); }), G.WARM16_2536, Value((0.8 * num(({ const Value t164566 = get(K_73243, NM(171), SITE(110057)); ({ const Value t164567[] = {Value(0.4), Value(0.5)}; invoke(t164566, NM(269), SITE(110058), t164567, uint32_t(2)); }); }))))}; invoke(t164562, NM(234), SITE(110059), t164563, uint32_t(3)); }); })}; invoke(t164560, NM(233), SITE(110060), t164561, uint32_t(1)); }); }); Value hull6_73251 = ((Jmod(num(get(i_73244, NM(106), SITE(110061))), 3.0) == 1.0) ? ({ const Value t164568[] = {listed({Value(48.0), Value(66.0), Value(96.0)})}; call(mat5_73247, undefined, t164568, uint32_t(1)); }) : q2_73249); double k_73252 = (less(({ const Value t164569[] = {Value(1.0)}; call(r_73248, undefined, t164569, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : 1.16);
Value Q2_73253 = ({ const Value t164570[] = {K_73243, ({ const Value t164571 = P14_73246; ({ const Value t164572[] = {Value(0.0)}; invoke(t164571, NM(83), SITE(110062), t164572, uint32_t(1)); }); }), ({ const Value t164573 = P14_73246; ({ const Value t164574[] = {Value(0.0)}; invoke(t164573, NM(241), SITE(110063), t164574, uint32_t(1)); }); }), Value((num(get(P14_73246, NM(235), SITE(110064))) * k_73252)), get(P14_73246, NM(239), SITE(110065)), Value((less(({ const Value t164575[] = {Value(2.0)}; call(r_73248, undefined, t164575, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen5_2241, undefined, t164570, uint32_t(6)); });
if (less(get(get(K_73243, NM(171), SITE(110066)), NM(203), SITE(110067)), Value(0.02), 1)) {
(void)({ const Value t164576[] = {K_73243, ({ const Value t164577 = Q2_73253; ({ const Value t164578[] = {Value(0.0)}; invoke(t164577, NM(83), SITE(110068), t164578, uint32_t(1)); }); }), ({ const Value t164579 = Q2_73253; ({ const Value t164580[] = {Value(0.0)}; invoke(t164579, NM(241), SITE(110069), t164580, uint32_t(1)); }); }), Value((26.0 * num(get(Q2_73253, NM(235), SITE(110070))))), listed({Value(70.0), Value(190.0), Value(230.0)}), Value((0.5 * num(get(get(K_73243, NM(171), SITE(110071)), NM(203), SITE(110072)))))}; call(G.glow2_2242, undefined, t164576, uint32_t(6)); });
}
(void)({ const Value t164581 = Q2_73253; ({ const Value t164582[] = {listed({listed({Value((-29.0)), Value(0.0)}), listed({Value((-31.0)), Value(1.2)}), listed({Value((-30.0)), Value(4.2)}), listed({Value(6.0), Value(4.6)}), listed({Value(22.0), Value(5.0), Value(32.0), Value(7.0)}), listed({Value(28.0), Value(3.0), Value(25.0), Value(0.0)})}), hull6_73251}; invoke(t164581, NM(481), SITE(110073), t164582, uint32_t(2)); }); });
(void)({ const Value t164583 = Q2_73253; ({ const Value t164584[] = {Value((-29.0)), Value(4.2), Value(40.0), Value(0.5), q2_73249}; invoke(t164583, NM(82), SITE(110074), t164584, uint32_t(5)); }); });
(void)({ const Value t164585 = Q2_73253; ({ const Value t164586[] = {listed({listed({Value((-22.0)), Value(4.6)}), listed({Value((-22.0)), Value(7.2)}), listed({Value(13.0), Value(7.2)}), listed({Value(18.0), Value(4.9)})}), q2_73249}; invoke(t164585, NM(245), SITE(110075), t164586, uint32_t(2)); }); });
(void)({ const Value t164587 = Q2_73253; ({ const Value t164588[] = {listed({listed({Value((-20.0)), Value(7.2)}), listed({Value((-20.0)), Value(9.8)}), listed({Value(7.0), Value(9.8)}), listed({Value(11.0), Value(7.2)})}), q2_73249}; invoke(t164587, NM(245), SITE(110076), t164588, uint32_t(2)); }); });
(void)({ const Value t164589 = Q2_73253; ({ const Value t164590[] = {listed({listed({Value((-14.0)), Value(9.8)}), listed({Value((-14.0)), Value(12.0)}), listed({Value(2.0), Value(12.0)}), listed({Value(5.0), Value(9.8)})}), q2_73249}; invoke(t164589, NM(245), SITE(110077), t164590, uint32_t(2)); }); });
for (Walk t164591(listed({listed({Value((-21.0)), Value(5.3), Value(33.0)}), listed({Value((-19.0)), Value(7.9), Value(25.0)}), listed({Value((-13.0)), Value(10.4), Value(14.0)})})); t164591.next();) { const Value t164592 = listOf(t164591.now()); Value a2_73254 = element(t164592, 0.0); Value b_73255 = element(t164592, 1.0); Value w_73256 = element(t164592, 2.0);
(void)({ const Value t164593 = Q2_73253; ({ const Value t164594[] = {listed({listed({a2_73254, b_73255}), listed({a2_73254, add(b_73255, Value(1.2))}), listed({Value((num(add(a2_73254, w_73256)) - 1.0)), add(b_73255, Value(1.2))}), listed({add(add(a2_73254, w_73256), Value(1.0)), b_73255})}), g_73250, Value(false)}; invoke(t164593, NM(245), SITE(110078), t164594, uint32_t(3)); }); });
}
(void)({ const Value t164595 = Q2_73253; ({ const Value t164596[] = {listed({listed({Value((-8.0)), Value(12.0)}), listed({Value((-7.0)), Value(14.8)}), listed({Value((-3.0)), Value(14.8)}), listed({Value((-3.6)), Value(12.0)})}), q2_73249}; invoke(t164595, NM(245), SITE(110079), t164596, uint32_t(2)); }); });
(void)({ const Value t164597 = Q2_73253; ({ const Value t164598[] = {listed({listed({listed({Value((-5.0)), Value(14.8)}), listed({Value((-5.0)), Value(18.0)})}), listed({listed({Value((-6.4)), Value(16.4)}), listed({Value((-3.6)), Value(16.4)})})}), ({ const Value t164599[] = {listed({Value(206.0), Value(208.0), Value(206.0)})}; call(mat5_73247, undefined, t164599, uint32_t(1)); }), Value(1.2)}; invoke(t164597, NM(246), SITE(110080), t164598, uint32_t(3)); }); });
(void)({ const Value t164600 = Q2_73253; ({ const Value t164601[] = {Value((-5.0)), Value(15.4), Value(0.7), q2_73249}; invoke(t164600, NM(231), SITE(110081), t164601, uint32_t(4)); }); });
(void)({ const Value t164602 = Q2_73253; ({ const Value t164603[] = {({ Arr* t164604 = array(3); t164604->push(listed({listed({Value((-30.0)), Value(5.6)}), listed({Value((-22.0)), Value(5.6)})})); spread(t164604, ({ const Value t164605[] = {Q2_73253, Value((-30.0)), Value((-22.0)), Value(6.0), Value(4.6), Value(5.6)}; call(G.rows__2583, undefined, t164605, uint32_t(6)); })); t164604->push(listed({listed({Value(14.0), Value(6.6)}), listed({Value(30.0), Value(7.9)})})); Value{t164604}; }), ({ const Value t164606[] = {listed({Value(200.0), Value(202.0), Value(200.0)})}; call(mat5_73247, undefined, t164606, uint32_t(1)); }), Value(0.9)}; invoke(t164602, NM(246), SITE(110082), t164603, uint32_t(3)); }); });
{ double e_73257 = 0.0;
for (; (e_73257 < 3.0); (e_73257 = (e_73257 + 1.0))) {
(void)({ const Value t164608[] = {K_73243, Q2_73253, Value(((-28.0) + (e_73257 * 2.4))), Value(4.7), ({ const Value t164609[] = {({ Value t164611 = G.SHADE_2475; element(t164611, Jmod(num(({ double t164610 = e_73257; add(Value(t164610), get(i_73244, NM(106), SITE(110083))); })), 6.0)); })}; call(mat5_73247, undefined, t164609, uint32_t(1)); }), ({ const Value t164612[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_73247, undefined, t164612, uint32_t(1)); }), Value(double(i32(e_73257) & i32(1.0)))}; call(G.body_2553, undefined, t164608, uint32_t(7)); });
} }
(void)({ const Value t164613[] = {K_73243, Q2_73253, listed({listed({Value((-29.0)), Value(5.8)}), listed({Value((-20.0)), Value(10.0)}), listed({Value(6.0), Value(10.0)}), listed({Value(28.0), Value(8.0)}), listed({Value((-5.0)), Value(18.0)})}), G.WARM16_2536}; call(G.lampRow_2292, undefined, t164613, uint32_t(4)); });
return undefined;
}
// dominopark 84547
Value w11976(const Call& c) { Globals& G = *now_; (void)c;     Value K_73352 = c[0]; Value i_73353 = c[1]; Value T4_73354 = c[2]; 
Value P14_73355 = ({ const Value t164894[] = {K_73352, i_73353, T4_73354}; call(G.PT3_2544, undefined, t164894, uint32_t(3)); }); Value mat5_73356 = ({ const Value t164895[] = {K_73352}; call(G.near6_2238, undefined, t164895, uint32_t(1)); }); Value post2_73357 = ({ const Value t164896[] = {listed({Value(104.0), Value(72.0), Value(60.0)})}; call(mat5_73356, undefined, t164896, uint32_t(1)); }); Value tile_73358 = ({ const Value t164897[] = {listed({Value(182.0), Value(96.0), Value(68.0)})}; call(mat5_73356, undefined, t164897, uint32_t(1)); });
(void)({ const Value t164898 = P14_73355; ({ const Value t164899[] = {Value((-21.0)), Value(0.1), Value(42.0), Value(0.3), ({ const Value t164900[] = {listed({Value(196.0), Value(128.0), Value(96.0)})}; call(mat5_73356, undefined, t164900, uint32_t(1)); })}; invoke(t164898, NM(82), SITE(110259), t164899, uint32_t(5)); }); });
(void)({ const Value t164901 = P14_73355; ({ const Value t164902[] = {Value((-20.0)), Value(0.3), Value(40.0), Value(3.4), ({ const Value t164903[] = {listed({Value(226.0), Value(196.0), Value(146.0)})}; call(mat5_73356, undefined, t164903, uint32_t(1)); })}; invoke(t164901, NM(82), SITE(110260), t164902, uint32_t(5)); }); });
(void)({ const Value t164904 = P14_73355; ({ const Value t164905[] = {Value((-14.0)), Value(2.0), Value(1.1), ({ const Value t164906[] = {listed({Value(240.0), Value(186.0), Value(76.0)})}; call(mat5_73356, undefined, t164906, uint32_t(1)); }), Value(false)}; invoke(t164904, NM(231), SITE(110261), t164905, uint32_t(5)); }); });
(void)({ const Value t164907 = P14_73355; ({ const Value t164908[] = {({ const Value t164909 = global(NM(154), SITE(110262)); ({ const Value t164910[] = {made(SHAPE(11), {Value(10.0)}), Value(function(w11977, "", 2, {}, 2))}; invoke(t164909, NM(100), SITE(110263), t164910, uint32_t(2)); }); }), ({ const Value t164911[] = {listed({Value(240.0), Value(186.0), Value(76.0)})}; call(mat5_73356, undefined, t164911, uint32_t(1)); }), Value(1.4)}; invoke(t164907, NM(246), SITE(110264), t164908, uint32_t(3)); }); });
(void)({ const Value t164912 = P14_73355; ({ const Value t164913[] = {listed({listed({Value((-9.0)), Value(1.0)}), listed({Value((-8.6)), Value(2.1), Value((-7.8)), Value(1.8)}), listed({Value((-7.0)), Value(2.3), Value((-6.8)), Value(1.5)}), listed({Value((-7.0)), Value(0.7), Value((-7.8)), Value(1.0)}), listed({Value((-8.6)), Value(0.5), Value((-9.0)), Value(1.0)})}), ({ const Value t164914[] = {listed({Value(150.0), Value(84.0), Value(54.0)})}; call(mat5_73356, undefined, t164914, uint32_t(1)); })}; invoke(t164912, NM(481), SITE(110265), t164913, uint32_t(2)); }); });
(void)({ const Value t164915 = P14_73355; ({ const Value t164916[] = {listed({listed({listed({Value((-7.0)), Value(1.6)}), listed({Value((-4.8)), Value(2.4)})})}), ({ const Value t164917[] = {listed({Value(92.0), Value(62.0), Value(48.0)})}; call(mat5_73356, undefined, t164917, uint32_t(1)); }), Value(2.4)}; invoke(t164915, NM(246), SITE(110266), t164916, uint32_t(3)); }); });
{ double e_73364 = 0.0;
for (; (e_73364 < 6.0); (e_73364 = (e_73364 + 1.0))) {
(void)({ const Value t164919 = P14_73355; ({ const Value t164920[] = {listed({listed({Value((2.0 + (e_73364 * 2.4))), Value(0.5)}), listed({Value((2.4 + (e_73364 * 2.4))), Value((2.2 + double(i32(e_73364) & i32(1.0)))), Value((4.4 + (e_73364 * 2.4))), Value(0.5)})}), ({ const Value t164921[] = {({ Value t164922 = listed({listed({Value(72.0), Value(140.0), Value(158.0)}), listed({Value(134.0), Value(162.0), Value(112.0)})}); element(t164922, double(i32(e_73364) & i32(1.0))); })}; call(mat5_73356, undefined, t164921, uint32_t(1)); }), Value(false)}; invoke(t164919, NM(481), SITE(110267), t164920, uint32_t(3)); }); });
} }
for (Walk t164923(listed({Value((-20.0)), Value((-10.0)), Value(0.0), Value(10.0), Value(20.0)})); t164923.next();) { Value a2_73365 = t164923.now();
(void)({ const Value t164924 = P14_73355; ({ const Value t164925[] = {listed({listed({listed({a2_73365, Value(0.3)}), listed({a2_73365, Value(4.0)})})}), post2_73357, Value(Jmax(1.6, (0.34 * num(get(P14_73355, NM(235), SITE(110268))))))}; invoke(t164924, NM(246), SITE(110269), t164925, uint32_t(3)); }); });
}
(void)({ const Value t164926 = P14_73355; ({ const Value t164927[] = {listed({listed({Value((-22.0)), Value(3.9)}), listed({Value((-20.0)), Value(5.8)}), listed({Value(20.0), Value(5.8)}), listed({Value(22.0), Value(3.9)})}), tile_73358}; invoke(t164926, NM(245), SITE(110270), t164927, uint32_t(2)); }); });
if (less(get(P14_73355, NM(235), SITE(110271)), Value(3.0), 1)) {
(void)({ const Value t164928 = P14_73355; ({ const Value t164929[] = {({ const Value t164930 = global(NM(154), SITE(110272)); ({ const Value t164931[] = {made(SHAPE(11), {Value(27.0)}), Value(function(w11978, "", 2, {}, 2))}; invoke(t164930, NM(100), SITE(110273), t164931, uint32_t(2)); }); }), ({ const Value t164932[] = {K_73352, Value(0.14)}; call(G.dark2_2545, undefined, t164932, uint32_t(2)); }), Value(0.8)}; invoke(t164928, NM(246), SITE(110274), t164929, uint32_t(3)); }); });
}
double H6_73359 = 58.4; bool on13_73360 = ((less(get(get(K_73352, NM(121), SITE(110275)), NM(122), SITE(110276)), Value(8.0), 1) && less(get(get(K_73352, NM(121), SITE(110277)), NM(122), SITE(110278)), Value(21.0), 0)) && less(get(get(K_73352, NM(120), SITE(110279)), NM(103), SITE(110280)), Value(0.4), 0));
{ double e_73368 = 0.0;
for (; (e_73368 < 5.0); (e_73368 = (e_73368 + 1.0))) {
{
double a2_73369 = ((-16.0) + (e_73368 * 8.0));
(void)({ const Value t164934 = P14_73355; ({ const Value t164935[] = {Value((a2_73369 - 0.8)), Value(0.9), Value(1.6), Value(0.12), ({ const Value t164936[] = {listed({Value(92.0), Value(128.0), Value(96.0)})}; call(mat5_73356, undefined, t164936, uint32_t(1)); })}; invoke(t164934, NM(82), SITE(110281), t164935, uint32_t(5)); }); });
(void)({ const Value t164937 = P14_73355; ({ const Value t164938[] = {listed({listed({listed({Value(a2_73369), Value(0.2)}), listed({Value(a2_73369), Value(0.9)})})}), post2_73357, Value(2.0)}; invoke(t164937, NM(246), SITE(110282), t164938, uint32_t(3)); }); });
if (on13_73360) {
{
(void)({ const Value t164939[] = {K_73352, P14_73355, Value((num(add(get(i_73353, NM(77), SITE(110283)), Value(a2_73369))) - 1.15)), Value(H6_73359), ({ Obj* t164940 = object(6); copyInto(t164940, ({ const Value t164941 = K_73352; ({ const Value t164942[] = {({ Value t164943 = get(i_73353, NM(106), SITE(110284)); add(t164943, Value((e_73368 * 4.0))); })}; invoke(t164941, NM(353), SITE(110285), t164942, uint32_t(1)); }); })); t164940->put(NM(113), TX(866)); t164940->put(NM(538), TX(928)); t164940->put(NM(114), Value(1.0)); t164940->put(NM(143), Value(double(i32(e_73368) & i32(1.0)))); t164940->put(NM(144), TX(8345)); Value{t164940}; })}; call(G.folkAt_2550, undefined, t164939, uint32_t(5)); });
(void)({ const Value t164944[] = {K_73352, P14_73355, add(add(get(i_73353, NM(77), SITE(110286)), Value(a2_73369)), Value(1.15)), Value(H6_73359), ({ Obj* t164945 = object(6); copyInto(t164945, ({ const Value t164946 = K_73352; ({ const Value t164947[] = {add(({ Value t164948 = get(i_73353, NM(106), SITE(110287)); add(t164948, Value((e_73368 * 4.0))); }), Value(1.0))}; invoke(t164946, NM(353), SITE(110288), t164947, uint32_t(1)); }); })); t164945->put(NM(113), TX(866)); t164945->put(NM(538), TX(928)); t164945->put(NM(114), Value((-1.0))); t164945->put(NM(143), Value(1.0)); t164945->put(NM(144), TX(7810)); Value{t164945}; })}; call(G.folkAt_2550, undefined, t164944, uint32_t(5)); });
if (truthy(Jmod(e_73368, 2.0))) {
(void)({ const Value t164949[] = {K_73352, P14_73355, add(add(get(i_73353, NM(77), SITE(110289)), Value(a2_73369)), Value(2.6)), Value((H6_73359 + 0.4)), ({ Obj* t164950 = object(2); copyInto(t164950, ({ const Value t164951 = K_73352; ({ const Value t164952[] = {add(({ Value t164953 = get(i_73353, NM(106), SITE(110290)); add(t164953, Value((e_73368 * 4.0))); }), Value(2.0))}; invoke(t164951, NM(353), SITE(110291), t164952, uint32_t(1)); }); })); t164950->put(NM(114), Value((-1.0))); Value{t164950}; })}; call(G.folkAt_2550, undefined, t164949, uint32_t(5)); });
}
}
}
}
} }
(void)({ const Value t164954 = P14_73355; ({ const Value t164955[] = {TX(8346), Value(0.0), Value(4.5), Value(0.8), ({ const Value t164956 = K_73352; ({ const Value t164957[] = {listed({Value(250.0), Value(238.0), Value(214.0)}), Value(0.95)}; invoke(t164956, NM(233), SITE(110292), t164957, uint32_t(2)); }); })}; invoke(t164954, NM(37), SITE(110293), t164955, uint32_t(5)); }); });
(void)({ const Value t164958[] = {K_73352, P14_73355, ({ const Value t164959 = listed({Value((-16.0)), Value((-8.0)), Value(0.0), Value(8.0), Value(16.0)}); ({ const Value t164960[] = {Value(function(w11979, "", 1, {}, 2))}; invoke(t164959, NM(16), SITE(110294), t164960, uint32_t(1)); }); }), G.WARM16_2536, Value(1.0), Value(3.0)}; call(G.lampRow_2292, undefined, t164958, uint32_t(6)); });
return undefined;
}
// w 85037
Value f12016(double y_73686, double H6_73684) { Globals& G = *now_; 
return ({ const Value t166042[] = {Value(4.4), Value(1.7), Value((y_73686 / H6_73684))}; call(G.mix3_223, undefined, t166042, uint32_t(3)); });
}
// glades 86237
Value w12151(const Call& c) { Globals& G = *now_; (void)c;     Value X_74443 = c[0]; Value z_74444 = c[1]; Value base10_74445 = c[2]; Value k_74446 = c[3]; Value sd_74447 = c[4]; 
Value q2_74448 = ({ const Value t168272[] = {sd_74447, add(Value(1440.0), k_74446), Value((num(X_74443) / ((num(z_74444) * 0.22) + 90.0)))}; call(G.noise_227, undefined, t168272, uint32_t(3)); }); double up6_74449 = Jmax(0.0, (num(base10_74445) - 5.5));
if (less(z_74444, Value(58.0), 0)) {
return Value(({ double t168273 = ((G.CANAL_2622 + 1.0) + up6_74449); Jmax(t168273, ((num(base10_74445) - 1.0) - (up6_74449 * 0.2))); }));
}
if (less(z_74444, Value(78.0), 0)) {
return Value(((G.CANAL_2622 + up6_74449) - 1.5));
}
return Value(({ double t168276 = (({ double t168275 = G.CANAL_2622; (t168275 + (up6_74449 * num(({ const Value t168274[] = {z_74444, Value(700.0), Value(90.0)}; call(G.ease_225, undefined, t168274, uint32_t(3)); })))); }) + 0.5); (t168276 + (0.22 * num(q2_74448))); }));
}
// palms 86250
Value w12155(const Call& c) { (void)c;     Value r_74458 = c[0]; 
return (less(r_74458, Value(0.5), 0) ? listed({TX(2048), Value(7.0), Value(13.0)}) : (less(r_74458, Value(0.72), 0) ? listed({TX(2059), Value(5.0), Value(10.0)}) : (less(r_74458, Value(0.84), 0) ? listed({TX(2049), Value(11.0), Value(17.0)}) : (less(r_74458, Value(0.94), 0) ? listed({TX(2095), Value(1.6), Value(3.4)}) : listed({TX(8399), Value(0.9), Value(1.8)})))));
}
// boatup 88686
Value w12384(const Call& c) { (void)c;     Value E2_75386 = c[0]; 
(void)({ const Value t170107 = E2_75386; ({ const Value t170108[] = {TX(8501), Value(0.0), Value(0.0), Value(8.0), Value(6.4), Value(double(i32(num(get(E2_75386, NM(110), SITE(113115)))) & i32(3.0)))}; invoke(t170107, NM(448), SITE(113116), t170108, uint32_t(6)); }); });
if (less(get(E2_75386, NM(923), SITE(113117)), Value(0.3), 1)) {
(void)({ const Value t170109 = E2_75386; ({ const Value t170110[] = {Value(1.0), Value((-1.6)), made(SHAPE(1840), {TX(180), Value(1.0), Value(0.0)}), Value(0.0), Value((-0.7))}; invoke(t170109, NM(909), SITE(113118), t170110, uint32_t(5)); }); });
}
return undefined;
}
// hallPlace 88911
Value w12407(const Call& c) { Globals& G = *now_; (void)c;     Value w_75464 = c[0]; Value h4_75465 = c[1]; 
return ({ const Value t170265[] = {w_75464, add(TX(522), Value(Jround(num(get(h4_75465, NM(95), SITE(113219)))))), Value(function(w12408, "", 0, {h4_75465, w_75464}, 2))}; call(G.remember_2746, undefined, t170265, uint32_t(3)); });
}
// ground 88913
Value w12411(const Call& c) { Globals& G = *now_; (void)c;   const Value w_75464 = c.fn->held_()[0]; const Value h4_75465 = c.fn->held_()[1];  Value X_75469 = c[0]; 
return Value((num(({ const Value t170268 = w_75464; ({ const Value t170269[] = {({ const Value t170270[] = {X_75469, get(h4_75465, NM(95), SITE(113225)), get(h4_75465, NM(96), SITE(113226))}; call(G.clamp4_222, undefined, t170270, uint32_t(3)); })}; invoke(t170268, NM(40), SITE(113227), t170269, uint32_t(1)); }); })) - 0.3));
}
// choose 88926
Value w12422(const Call& c) { (void)c;     Value l_75484 = c[0]; Value r_75485 = c[1]; 
double q2_75486 = (num(r_75485) * num(({ const Value t170283 = l_75484; ({ const Value t170284[] = {Value(function(w12423, "", 2, {}, 2)), Value(0.0)}; invoke(t170283, NM(498), SITE(113247), t170284, uint32_t(2)); }); })));
for (Walk t170285(l_75484); t170285.next();) { Value e_75489 = t170285.now();
if (((q2_75486 = ({ double t170286 = q2_75486; (t170286 - num(element(e_75489, 1.0))); })) < 0.0)) {
return element(e_75489, 0.0);
}
}
return element(element(l_75484, 0.0), 0.0);
}
// lampPost 89348
Value w12435(const Call& c) { Globals& G = *now_; (void)c;     Value K_75522 = c[0]; Value X_75523 = c[1]; Value z_75524 = c[2]; Value o_75525 = c[3]; 
const Value t170369 = K_75522; needObject(t170369); Value c2_75526 = get(t170369, NM(128), SITE(113300)); Value f3_75527 = get(t170369, NM(181), SITE(113301)); Value dz_75528 = get(t170369, NM(285), SITE(113302)); Value L3_75529 = get(t170369, NM(171), SITE(113303)); double m3_75530 = (num(f3_75527) / num(add(z_75524, dz_75528))); Value x_75531 = ({ const Value t170370 = K_75522; ({ const Value t170371[] = {X_75523, z_75524}; invoke(t170370, NM(296), SITE(113304), t170371, uint32_t(2)); }); }); Value y_75532 = ({ const Value t170372 = K_75522; ({ const Value t170373[] = {({ const Value t170374 = get(K_75522, NM(119), SITE(113305)); ({ const Value t170375[] = {X_75523}; invoke(t170374, NM(40), SITE(113306), t170375, uint32_t(1)); }); }), z_75524}; invoke(t170372, NM(297), SITE(113307), t170373, uint32_t(2)); }); }); Value n3_75533 = ({ const Value t170376[] = {Value((num(get(L3_75529, NM(203), SITE(113308))) * 1.1))}; call(G.clamp4_222, undefined, t170376, uint32_t(1)); }); Value st4_75534 = ({ const Value t170377 = K_75522; ({ const Value t170378[] = {({ const Value t170379 = K_75522; ({ const Value t170380[] = {({ const Value t170381 = L3_75529; ({ const Value t170382[] = {listed({Value(150.0), Value(158.0), Value(162.0)})}; invoke(t170381, NM(267), SITE(113309), t170382, uint32_t(1)); }); }), get(L3_75529, NM(78), SITE(113310)), Value(0.2)}; invoke(t170379, NM(234), SITE(113311), t170380, uint32_t(3)); }); })}; invoke(t170377, NM(233), SITE(113312), t170378, uint32_t(1)); }); });
if ((less(x_75531, Value((num(get(get(K_75522, NM(82), SITE(113313)), NM(7), SITE(113314))) - 90.0)), 0) || less(x_75531, add(get(K_75522, NM(300), SITE(113315)), Value(90.0)), 1))) {
return undefined;
}
(void)({ const Value t170383 = st4_75534; set(c2_75526, NM(158), t170383, SITE(113316)); t170383; });
(void)({ const double t170384 = Jmax(1.2, (0.14 * m3_75530)); set(c2_75526, NM(162), Value(t170384), SITE(113317)); t170384; });
(void)({ const Value t170385 = c2_75526; invoke(t170385, NM(159), SITE(113318), nullptr, uint32_t(0)); });
(void)({ const Value t170386 = c2_75526; ({ const Value t170387[] = {x_75531, y_75532}; invoke(t170386, NM(166), SITE(113319), t170387, uint32_t(2)); }); });
(void)({ const Value t170388 = c2_75526; ({ const Value t170389[] = {x_75531, Value((num(y_75532) - (5.4 * m3_75530)))}; invoke(t170388, NM(165), SITE(113320), t170389, uint32_t(2)); }); });
(void)({ const Value t170390 = c2_75526; ({ const Value t170391[] = {x_75531, Value((num(y_75532) - (6.6 * m3_75530))), add(x_75531, Value((1.7 * m3_75530))), Value((num(y_75532) - (6.6 * m3_75530)))}; invoke(t170390, NM(212), SITE(113321), t170391, uint32_t(4)); }); });
(void)({ const Value t170392 = c2_75526; invoke(t170392, NM(163), SITE(113322), nullptr, uint32_t(0)); });
(void)({ const Value t170399 = ({ const Value t170393 = K_75522; ({ const Value t170394[] = {({ const Value t170395 = K_75522; ({ const Value t170396[] = {({ const Value t170397 = L3_75529; ({ const Value t170398[] = {listed({Value(226.0), Value(226.0), Value(220.0)})}; invoke(t170397, NM(267), SITE(113323), t170398, uint32_t(1)); }); }), get(o_75525, NM(173), SITE(113324)), Value((0.3 + (0.7 * num(n3_75533))))}; invoke(t170395, NM(234), SITE(113325), t170396, uint32_t(3)); }); })}; invoke(t170393, NM(233), SITE(113326), t170394, uint32_t(1)); }); }); set(c2_75526, NM(25), t170399, SITE(113327)); t170399; });
(void)({ const Value t170400 = c2_75526; ({ const Value t170401[] = {add(x_75531, Value((0.5 * m3_75530))), Value((num(y_75532) - (6.7 * m3_75530))), Value((1.5 * m3_75530)), Value(Jmax(1.6, (0.18 * m3_75530)))}; invoke(t170400, NM(44), SITE(113328), t170401, uint32_t(4)); }); });
if (less(n3_75533, Value(0.02), 1)) {
{
(void)({ const Value t170402[] = {K_75522, add(x_75531, Value((1.2 * m3_75530))), Value((num(y_75532) - (6.5 * m3_75530))), Value((4.2 * m3_75530)), get(o_75525, NM(173), SITE(113329)), Value((0.6 * num(n3_75533)))}; call(G.glow2_2242, undefined, t170402, uint32_t(6)); });
(void)({ const Value t170403 = c2_75526; invoke(t170403, NM(31), SITE(113330), nullptr, uint32_t(0)); });
(void)({ const Value t170404 = c2_75526; ({ const Value t170405[] = {Value(0.0), y_75532}; invoke(t170404, NM(180), SITE(113331), t170405, uint32_t(2)); }); });
(void)({ const Value t170406 = c2_75526; ({ const Value t170407[] = {Value(1.0), Value(0.2)}; invoke(t170406, NM(155), SITE(113332), t170407, uint32_t(2)); }); });
(void)({ const Value t170408 = c2_75526; ({ const Value t170409[] = {Value(0.0), Value((-num(y_75532)))}; invoke(t170408, NM(180), SITE(113333), t170409, uint32_t(2)); }); });
(void)({ const Value t170410[] = {K_75522, add(x_75531, Value((1.2 * m3_75530))), y_75532, Value((8.0 * m3_75530)), get(o_75525, NM(173), SITE(113334)), Value((0.34 * num(n3_75533)))}; call(G.glow2_2242, undefined, t170410, uint32_t(6)); });
(void)({ const Value t170411 = c2_75526; invoke(t170411, NM(38), SITE(113335), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// stage 91078
Value w12493(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75675 = c[0]; Value w_75676 = c[1]; Value h4_75677 = c[2]; Value sd_75678 = c[3]; 
(void)({ const Value t170625[] = {B12_75675, G.HULL2_2823, G.DADO_2824}; call(G.base5_2822, undefined, t170625, uint32_t(3)); });
(void)({ const Value t170626[] = {B12_75675, Value((-6.0)), Value(0.9), Value(12.0), Value(0.3)}; call(G.hazard_2826, undefined, t170626, uint32_t(5)); });
(void)({ const Value t170627 = B12_75675; ({ const Value t170628[] = {add(TX(8510), Value((Jmod(num(sd_75678), 8.0) + 1.0))), Value((-3.7)), Value(1.9), Value(1.3), listed({Value(58.0), Value(66.0), Value(74.0)}), Value(700.0), TX(12)}; invoke(t170627, NM(37), SITE(113488), t170628, uint32_t(7)); }); });
(void)({ const Value t170629 = B12_75675; ({ const Value t170630[] = {Value(0.9), Value(1.6), Value(4.5), Value(3.1), listed({Value(44.0), Value(50.0), Value(56.0)}), Value(0.5)}; invoke(t170629, NM(82), SITE(113489), t170630, uint32_t(6)); }); });
(void)({ const Value t170631[] = {B12_75675, listed({Value(142.0), Value(148.0), Value(154.0)})}; call(G.ribs_2821, undefined, t170631, uint32_t(2)); });
(void)({ const Value t170632[] = {B12_75675, Value(5.4), listed({Value(96.0), Value(132.0), Value(150.0)}), Value(0.34)}; call(G.pipe_2825, undefined, t170632, uint32_t(4)); });
return undefined;
}
// vine 92240
Value w12563(const Call& c) { Globals& G = *now_; (void)c;     Value K_76074 = c[0]; Value P14_76075 = c[1]; Value x_76076 = c[2]; Value y_76077 = c[3]; Value l_76078 = c[4]; Value sd_76079 = c[5]; Value mat5_76080 = c[6]; 
const Value t171737 = K_76074; needObject(t171737); Value c2_76081 = get(t171737, NM(128), SITE(114116));
(void)({ const Value t171740 = ({ const Value t171738[] = {({ Value t171739 = G.LEAF4_2863; element(t171739, Jmod(num(sd_76079), 3.0)); })}; call(mat5_76080, undefined, t171738, uint32_t(1)); }); set(c2_76081, NM(25), t171740, SITE(114117)); t171740; });
(void)({ const Value t171741 = c2_76081; invoke(t171741, NM(159), SITE(114118), nullptr, uint32_t(0)); });
{ double e_76082 = 0.0;
for (; ({ double t171743 = e_76082; (t171743 < (num(l_76078) / 0.24)); }); (e_76082 = (e_76082 + 1.0))) {
{
Value u_76083 = add(x_76076, Value((0.12 * std::sin(num(add(Value((e_76082 * 1.3)), sd_76079)))))); double v_76084 = (num(y_76077) - (e_76082 * 0.24)); double r_76085 = (0.15 - (0.02 * double(i32(e_76082) & i32(1.0))));
(void)({ const Value t171744 = c2_76081; ({ const Value t171745[] = {({ Value t171748 = ({ const Value t171746 = P14_76075; ({ const Value t171747[] = {u_76083}; invoke(t171746, NM(83), SITE(114119), t171747, uint32_t(1)); }); }); add(t171748, Value((r_76085 * num(get(P14_76075, NM(235), SITE(114120)))))); }), ({ const Value t171749 = P14_76075; ({ const Value t171750[] = {Value(v_76084)}; invoke(t171749, NM(241), SITE(114121), t171750, uint32_t(1)); }); })}; invoke(t171744, NM(166), SITE(114122), t171745, uint32_t(2)); }); });
(void)({ const Value t171751 = c2_76081; ({ const Value t171752[] = {({ const Value t171753 = P14_76075; ({ const Value t171754[] = {u_76083}; invoke(t171753, NM(83), SITE(114123), t171754, uint32_t(1)); }); }), ({ const Value t171755 = P14_76075; ({ const Value t171756[] = {Value(v_76084)}; invoke(t171755, NM(241), SITE(114124), t171756, uint32_t(1)); }); }), Value((r_76085 * num(get(P14_76075, NM(235), SITE(114125))))), Value(0.0), Value(G.TAU51_2855)}; invoke(t171751, NM(175), SITE(114126), t171752, uint32_t(5)); }); });
}
} }
(void)({ const Value t171757 = c2_76081; invoke(t171757, NM(161), SITE(114127), nullptr, uint32_t(0)); });
return undefined;
}
// lampsUnder 92474
Value w12577(const Call& c) { Globals& G = *now_; (void)c;     Value K_76210 = c[0]; Value B12_76211 = c[1]; Value H6_76212 = c[2]; Value w_76213 = c[3]; Value t172269 = c[4]; if (t172269.undef()) t172269 = G.COOL3_2857; Value q2_76214 = t172269; 
if (less(get(get(K_76210, NM(171), SITE(114388)), NM(203), SITE(114389)), Value(0.01), 0)) {
return undefined;
}
const Value t172270 = K_76210; needObject(t172270); Value c2_76215 = get(t172270, NM(128), SITE(114390));
(void)({ const Value t172276 = ({ const Value t172271 = K_76210; ({ const Value t172272[] = {({ const Value t172273 = K_76210; ({ const Value t172274[] = {q2_76214, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.4)}; invoke(t172273, NM(234), SITE(114391), t172274, uint32_t(3)); }); }), Value((0.9 * num(({ const Value t172275[] = {get(get(K_76210, NM(171), SITE(114392)), NM(203), SITE(114393)), Value(0.0), Value(0.5)}; call(G.ease_225, undefined, t172275, uint32_t(3)); }))))}; invoke(t172271, NM(233), SITE(114394), t172272, uint32_t(2)); }); }); set(c2_76215, NM(25), t172276, SITE(114395)); t172276; });
{ double e_76216 = (-10.0);
for (; (e_76216 <= 10.0); (void)(e_76216 = (e_76216 + 4.0))) {
(void)({ const Value t172278 = c2_76215; ({ const Value t172279[] = {({ const Value t172280 = B12_76211; ({ const Value t172281[] = {Value(e_76216)}; invoke(t172280, NM(83), SITE(114396), t172281, uint32_t(1)); }); }), ({ const Value t172282 = B12_76211; ({ const Value t172283[] = {Value((num(({ const Value t172284[] = {Value((e_76216 / num(w_76213)))}; call(H6_76212, undefined, t172284, uint32_t(1)); })) - 0.12))}; invoke(t172282, NM(241), SITE(114397), t172283, uint32_t(1)); }); }), Value((1.7 * num(get(B12_76211, NM(235), SITE(114398))))), Value(1.7)}; invoke(t172278, NM(44), SITE(114399), t172279, uint32_t(4)); }); });
} }
return undefined;
}
// massdriver 93130
Value w12621(const Call& c) { Globals& G = *now_; (void)c;     Value K_76384 = c[0]; Value i_76385 = c[1]; Value T4_76386 = c[2]; 
Value P14_76387 = ({ const Value t172640[] = {K_76384, i_76385, T4_76386}; call(G.begin2_2900, undefined, t172640, uint32_t(3)); }); Value mat5_76388 = ({ const Value t172641[] = {K_76384, T4_76386}; call(G.matOf_2917, undefined, t172641, uint32_t(2)); }); const Value t172642 = K_76384; needObject(t172642); Value L3_76389 = get(t172642, NM(171), SITE(114639)); Value c2_76390 = get(t172642, NM(128), SITE(114640)); double W8_76391 = 360.0; Value l_76393 = ({ const Value t172643 = global(NM(154), SITE(114641)); ({ const Value t172644[] = {made(SHAPE(11), {Value(31.0)}), Value(function(w12623, "", 2, {Value(W8_76391)}, 2))}; invoke(t172643, NM(100), SITE(114642), t172644, uint32_t(2)); }); });
(void)({ const Value t172645 = P14_76387; ({ const Value t172646[] = {({ const Value t172649 = ({ const Value t172647 = l_76393; ({ const Value t172648[] = {Value(function(w12624, "", 2, {}, 2))}; invoke(t172647, NM(52), SITE(114643), t172648, uint32_t(1)); }); }); ({ const Value t172650[] = {Value(function(w12625, "", 1, {}, 2))}; invoke(t172649, NM(472), SITE(114644), t172650, uint32_t(1)); }); }), null, Value(0.8)}; invoke(t172645, NM(246), SITE(114645), t172646, uint32_t(3)); }); });
(void)({ const Value t172651 = P14_76387; ({ const Value t172652[] = {listed({l_76393}), ({ const Value t172653 = T4_76386; ({ const Value t172654[] = {listed({Value(190.0), Value(194.0), Value(200.0)})}; invoke(t172653, NM(240), SITE(114646), t172654, uint32_t(1)); }); }), Value(Jmax(2.4, (5.0 * num(get(P14_76387, NM(235), SITE(114647))))))}; invoke(t172651, NM(246), SITE(114648), t172652, uint32_t(3)); }); });
(void)({ const Value t172655 = P14_76387; ({ const Value t172656[] = {listed({l_76393}), null, Value(0.8)}; invoke(t172655, NM(246), SITE(114649), t172656, uint32_t(3)); }); });
for (Walk t172657(l_76393); t172657.next();) { const Value t172658 = listOf(t172657.now()); Value x_76403 = element(t172658, 0.0); Value y_76404 = element(t172658, 1.0);
{
(void)({ const Value t172659 = P14_76387; ({ const Value t172660[] = {Value((num(x_76403) - 1.4)), Value((num(y_76404) - 4.6)), Value(2.8), Value(9.2), ({ const Value t172661[] = {listed({Value(150.0), Value(154.0), Value(164.0)})}; call(mat5_76388, undefined, t172661, uint32_t(1)); })}; invoke(t172659, NM(82), SITE(114650), t172660, uint32_t(5)); }); });
}
}
double u_76394 = (truthy(get(K_76384, NM(523), SITE(114653))) ? 9.0 : (Jmod(num(({ Value t172662 = get(K_76384, NM(123), SITE(114651)); add(t172662, Value(Jmod(num(get(i_76385, NM(106), SITE(114652))), 17.0))); })), 17.0) / 2.4));
if ((u_76394 < 1.0)) {
{
double x_76405 = ((-W8_76391) + (((2.0 * W8_76391) * u_76394) * u_76394)); double y_76406 = f12622(x_76405, W8_76391);
(void)({ const Value t172665 = ({ const Value t172663 = K_76384; ({ const Value t172664[] = {G.CYAN2_2892, Value(0.95)}; invoke(t172663, NM(233), SITE(114654), t172664, uint32_t(2)); }); }); set(c2_76390, NM(25), t172665, SITE(114655)); t172665; });
(void)({ const Value t172666 = c2_76390; ({ const Value t172667[] = {Value((num(({ const Value t172668 = P14_76387; ({ const Value t172669[] = {Value(x_76405)}; invoke(t172668, NM(83), SITE(114656), t172669, uint32_t(1)); }); })) - 3.0)), Value((num(({ const Value t172670 = P14_76387; ({ const Value t172671[] = {Value(y_76406)}; invoke(t172670, NM(241), SITE(114657), t172671, uint32_t(1)); }); })) - 1.0)), Value(6.0), Value(2.0)}; invoke(t172666, NM(44), SITE(114658), t172667, uint32_t(4)); }); });
(void)({ const Value t172672[] = {K_76384, ({ const Value t172673 = P14_76387; ({ const Value t172674[] = {Value(x_76405)}; invoke(t172673, NM(83), SITE(114659), t172674, uint32_t(1)); }); }), ({ const Value t172675 = P14_76387; ({ const Value t172676[] = {Value(y_76406)}; invoke(t172675, NM(241), SITE(114660), t172676, uint32_t(1)); }); }), Value(16.0), G.CYAN2_2892, Value(0.7)}; call(G.glow2_2242, undefined, t172672, uint32_t(6)); });
}
} else {
if ((u_76394 < 1.9)) {
{
double q2_76407 = (u_76394 - 1.0); double x_76408 = (W8_76391 + (q2_76407 * 900.0)); double y_76409 = (f12622(W8_76391, W8_76391) + (q2_76407 * 420.0));
(void)({ const Value t172679 = ({ const Value t172677 = K_76384; ({ const Value t172678[] = {G.WHITE22_2890, Value((1.0 - q2_76407))}; invoke(t172677, NM(233), SITE(114661), t172678, uint32_t(2)); }); }); set(c2_76390, NM(25), t172679, SITE(114662)); t172679; });
(void)({ const Value t172680 = c2_76390; ({ const Value t172681[] = {Value((num(({ const Value t172682 = P14_76387; ({ const Value t172683[] = {Value(x_76408)}; invoke(t172682, NM(83), SITE(114663), t172683, uint32_t(1)); }); })) - 1.0)), Value((num(({ const Value t172684 = P14_76387; ({ const Value t172685[] = {Value(y_76409)}; invoke(t172684, NM(241), SITE(114664), t172685, uint32_t(1)); }); })) - 1.0)), Value(2.0), Value(2.0)}; invoke(t172680, NM(44), SITE(114665), t172681, uint32_t(4)); }); });
}
}
}
(void)({ const Value t172686 = P14_76387; ({ const Value t172687[] = {Value(((-W8_76391) - 26.0)), Value(0.0), Value(40.0), Value(14.0), ({ const Value t172688[] = {listed({Value(180.0), Value(182.0), Value(180.0)})}; call(mat5_76388, undefined, t172688, uint32_t(1)); })}; invoke(t172686, NM(82), SITE(114666), t172687, uint32_t(5)); }); });
(void)({ L3_76389; undefined; });
return undefined;
}
// greenhouse 93297
Value w12637(const Call& c) { Globals& G = *now_; (void)c;     Value K_76518 = c[0]; Value i_76519 = c[1]; Value T4_76520 = c[2]; 
Value P14_76521 = ({ const Value t172988[] = {K_76518, i_76519, T4_76520}; call(G.begin2_2900, undefined, t172988, uint32_t(3)); }); Value mat5_76522 = ({ const Value t172989[] = {K_76518, T4_76520}; call(G.matOf_2917, undefined, t172989, uint32_t(2)); }); Value k_76523 = get(get(K_76518, NM(171), SITE(114821)), NM(203), SITE(114822));
for (Walk t172990(listed({listed({Value((-19.0)), Value(11.0)}), listed({Value(16.0), Value(9.0)}), listed({Value(0.0), Value(14.0)})})); t172990.next();) { const Value t172991 = listOf(t172990.now()); Value x_76524 = element(t172991, 0.0); Value R3_76525 = element(t172991, 1.0);
(void)f3349(K_76518, P14_76521, x_76524, R3_76525, made(SHAPE(1890), {mat5_76522, add(get(i_76519, NM(106), SITE(114823)), x_76524), listed({Value(255.0), Value(150.0), Value(196.0)}), listed({Value(150.0), Value(160.0), Value(120.0)})}));
}
(void)({ const Value t172992 = P14_76521; ({ const Value t172993[] = {Value(26.0), Value(0.0), Value(8.0), Value(4.0), ({ const Value t172994[] = {listed({Value(172.0), Value(104.0), Value(72.0)})}; call(mat5_76522, undefined, t172994, uint32_t(1)); })}; invoke(t172992, NM(82), SITE(114824), t172993, uint32_t(5)); }); });
(void)({ const Value t172995 = P14_76521; ({ const Value t172996[] = {Value(36.5), Value(3.0), Value(2.6), ({ const Value t172997[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(mat5_76522, undefined, t172997, uint32_t(1)); }), Value(true)}; invoke(t172995, NM(231), SITE(114825), t172996, uint32_t(5)); }); });
(void)({ const Value t172998 = P14_76521; ({ const Value t172999[] = {TX(8541), Value(30.0), Value(1.6), Value(1.3), ({ const Value t173000 = K_76518; ({ const Value t173001[] = {({ const Value t173002 = K_76518; ({ const Value t173003[] = {({ const Value t173004 = mat5_76522; ({ const Value t173005[] = {G.WHITE22_2890}; invoke(t173004, NM(1631), SITE(114826), t173005, uint32_t(1)); }); }), G.MINT2_2896, Value((0.7 * num(k_76523)))}; invoke(t173002, NM(234), SITE(114827), t173003, uint32_t(3)); }); }), Value(0.95)}; invoke(t173000, NM(233), SITE(114828), t173001, uint32_t(2)); }); })}; invoke(t172998, NM(37), SITE(114829), t172999, uint32_t(5)); }); });
(void)({ const Value t173006[] = {K_76518, add(get(i_76519, NM(77), SITE(114830)), Value(24.0)), Value((num(get(i_76519, NM(108), SITE(114831))) - 2.0)), made(SHAPE(1877), {Value((-1.0)), TX(625), listed({Value(110.0), Value(150.0), Value(104.0)})})}; call(G.who_2910, undefined, t173006, uint32_t(4)); });
return undefined;
}
// function 93637
Value w12666(const Call& c) { (void)c;   const Value g_76697 = c.fn->held_()[0];  Value q2_76698 = c[0]; 
return ({ const Value t173474[] = {q2_76698}; call(g_76697, undefined, t173474, uint32_t(1)); });
}
// can3 94861
Value w12783(const Call& c) { (void)c;     Value w_77280 = c[0]; Value h4_77281 = c[1]; 
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return null;
}
Value o_77282 = ({ const Value t174451 = global(NM(5), SITE(115594)); ({ const Value t174452[] = {TX(18)}; invoke(t174451, NM(39), SITE(115595), t174452, uint32_t(1)); }); });
(void)({ const Value t174453 = w_77280; set(o_77282, NM(27), t174453, SITE(115596)); t174453; });
(void)({ const Value t174454 = h4_77281; set(o_77282, NM(40), t174454, SITE(115597)); t174454; });
return o_77282;
}
// function 97108
Value w12856(const Call& c) { (void)c;   const Value k_77695 = c.fn->held_()[0];  Value q2_77697 = c[0]; Value e_77698 = c[1]; 
return Value(((num(q2_77697) - ((num(k_77695) * (num(e_77698) - 15.0)) * 100.0)) - 2.0));
}
// function 98348
Value w12975(const Call& c) { Globals& G = *now_; (void)c;   const Value K_78514 = c.fn->held_()[0]; const Value q2_78515 = c.fn->held_()[1]; const Value C5_78518 = c.fn->held_()[2]; Box* e_78520 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value X_78522 = c[0]; Value d_78523 = c[1]; Value u_78524 = c[2]; 
return ({ const Value t177567 = K_78514; ({ const Value t177568[] = {TX(910), X_78522, get(q2_78515, NM(108), SITE(117183)), made(SHAPE(1608), {d_78523, Value((num(u_78524) * 9.0)), element(C5_78518, ({ const Value t177569[] = {({ Value t177570 = get(q2_78515, NM(110), SITE(117184)); add(t177570, e_78520->v); }), Value(5.0)}; call(G.mod2_3019, undefined, t177569, uint32_t(2)); }))})}; invoke(t177567, NM(946), SITE(117185), t177568, uint32_t(4)); }); });
}
// draw 99600
Value w13094(const Call& c) { (void)c;     Value K_79277 = c[0]; 
(void)f3563(K_79277);
(void)f3533(K_79277, Value(true));
(void)f3539(K_79277);
return undefined;
}
// softly2 99681
Value w13121(const Call& c) { (void)c;     Value z_79382 = c[0]; Value f3_79383 = c[1]; 
if (less(z_79382, Value(100.0), 0)) {
return ({ const Value t179836[] = {Value(0.0)}; call(f3_79383, undefined, t179836, uint32_t(1)); });
}
double r_79384 = Jmin((num(z_79382) * 0.42), 520.0);
return Value((num(({ Value t179847 = ({ Value t179845 = ({ Value t179843 = ({ Value t179841 = ({ Value t179839 = ({ const Value t179837[] = {Value((-r_79384))}; call(f3_79383, undefined, t179837, uint32_t(1)); }); add(t179839, ({ const Value t179838[] = {Value(((-r_79384) * 0.6))}; call(f3_79383, undefined, t179838, uint32_t(1)); })); }); add(t179841, ({ const Value t179840[] = {Value(((-r_79384) * 0.2))}; call(f3_79383, undefined, t179840, uint32_t(1)); })); }); add(t179843, ({ const Value t179842[] = {Value((r_79384 * 0.2))}; call(f3_79383, undefined, t179842, uint32_t(1)); })); }); add(t179845, ({ const Value t179844[] = {Value((r_79384 * 0.6))}; call(f3_79383, undefined, t179844, uint32_t(1)); })); }); add(t179847, ({ const Value t179846[] = {Value(r_79384)}; call(f3_79383, undefined, t179846, uint32_t(1)); })); })) / 6.0));
}
// species 100048
Value w13134(const Call& c) { (void)c;     Value r_79409 = c[0]; 
return (less(r_79409, Value(0.74), 0) ? listed({TX(2254), Value(5.0), Value(12.0)}) : (less(r_79409, Value(0.88), 0) ? listed({TX(2261), Value(5.0), Value(9.0)}) : listed({TX(8547), Value(5.0), Value(9.0)})));
}
// mix33 101548
Value w13247(const Call& c) { (void)c;     Value a2_79912 = c[0]; Value b_79913 = c[1]; Value t_79914 = c[2]; 
return ({ const Value t180735 = a2_79912; ({ const Value t180736[] = {Value(function(w13248, "", 2, {b_79913, t_79914}, 2))}; invoke(t180735, NM(16), SITE(119134), t180736, uint32_t(1)); }); });
}
// across2 105908
Value f13549(Value s2_81673, Value a2_81674, Value b_81675, Value y02_81676, Value y12_81677, Value col_81678, Value k_81679, Value y2_81680, Value y3_81681, Value F6_81639, Value L3_81630, Value pt_81641, Value cache2_81638, Value sc_81629, Value out10_81631) { if (missing(y2_81680)) y2_81680 = y02_81676; if (missing(y3_81681)) y3_81681 = y12_81677; 
Value f3_81682 = f13544(s2_81673, cache2_81638, sc_81629, out10_81631);
(void)({ const Value t184518 = L3_81630; ({ Arr* t184519 = array(7); t184519->push(f13545(f3_81682, a2_81674, y02_81676, out10_81631)); t184519->push(f13545(f3_81682, b_81675, y2_81680, out10_81631)); t184519->push(f13545(f3_81682, b_81675, y3_81681, out10_81631)); t184519->push(f13545(f3_81682, a2_81674, y12_81677, out10_81631)); t184519->push(col_81678); t184519->push(k_81679); spread(t184519, (equal(k_81679, Value(18.0)) ? Value(array()) : listed({listed({a2_81674, y02_81676}), listed({b_81675, y2_81680}), listed({b_81675, y3_81681}), listed({a2_81674, y12_81677})}))); const Value t184519r = invoke(t184518, NM(1626), SITE(121296), t184519->a, uint32_t(t184519->n)); keep(t184519); t184519r; }); });
return undefined;
}
Value w13549(const Call& c) { (void)c; const Value F6_81639 = c.fn->held_()[0]; const Value L3_81630 = c.fn->held_()[1]; const Value pt_81641 = c.fn->held_()[2]; const Value cache2_81638 = c.fn->held_()[3]; const Value sc_81629 = c.fn->held_()[4]; const Value out10_81631 = c.fn->held_()[5]; return Value(f13549(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8], F6_81639, L3_81630, pt_81641, cache2_81638, sc_81629, out10_81631)); }
// function 106115
Value w13601(const Call& c) { (void)c;     Value p_81933 = c[0]; Value q2_81934 = c[1]; 
return Value((num(p_81933) - num(q2_81934)));
}
// dome 106278
Value w13629(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_82124 = c[0]; Value d_82125 = c[1]; 
const Value t185210 = k_82124; needObject(t185210); Value sc_82126 = get(t185210, NM(1146), SITE(121574)); Value L3_82127 = get(t185210, NM(171), SITE(121575)); Value F6_82128 = get(t185210, NM(283), SITE(121576)); Value pt_82129 = get(t185210, NM(3137), SITE(121577)); Value band5_82130 = get(t185210, NM(568), SITE(121578)); Value line8_82131 = get(t185210, NM(48), SITE(121579)); Value fine_82132 = get(t185210, NM(832), SITE(121580)); Value out10_82133 = get(t185210, NM(924), SITE(121581)); Value S03_82134 = get(t185210, NM(3138), SITE(121582)); Value S110_82135 = get(t185210, NM(3139), SITE(121583)); Value M7_82136 = get(t185210, NM(1302), SITE(121584)); Value w_82137 = get(self, NM(4), SITE(121585)); double a2_82138 = Jmax(num(S03_82134), (({ Value t185211 = get(d_82125, NM(1058), SITE(121586)); (num(t185211) - num(get(d_82125, NM(90), SITE(121587)))); }) + 1.0)); double b_82139 = Jmin(num(S110_82135), (num(({ Value t185212 = get(d_82125, NM(1058), SITE(121588)); add(t185212, get(d_82125, NM(90), SITE(121589))); })) - 1.0)); Value G16_82140 = ({ const Value t185213 = w_82137; ({ const Value t185214[] = {get(d_82125, NM(1058), SITE(121590))}; invoke(t185213, NM(40), SITE(121591), t185214, uint32_t(1)); }); }); double nu_82141 = 40.0; double nv_82142 = 7.0; Value stops2_82143 = ({ const Value t185215 = get(out10_82133, NM(74), SITE(121592)); ({ const Value t185216[] = {Value(function(w13630, "", 1, {}, 2))}; invoke(t185215, NM(52), SITE(121593), t185216, uint32_t(1)); }); }); Value stopNear_82144 = Value(function(w13631, "stopNear", 1, {stops2_82143}, 2));
if ((b_82139 > a2_82138)) {
{
Value l_82158 = ({ const Value t185217[] = {Value(a2_82138), Value(b_82139), Value((truthy(fine_82132) ? 10.0 : 40.0)), ({ const Value t185218 = get(M7_82136, NM(3039), SITE(121594)); ({ const Value t185219[] = {Value(function(w13633, "", 1, {}, 2))}; invoke(t185218, NM(472), SITE(121595), t185219, uint32_t(1)); }); })}; call(line8_82131, undefined, t185217, uint32_t(4)); }); Value Z6_82160 = row({1250.0, 960.0, 730.0, 550.0, 410.0, 300.0, 215.0, 150.0, 104.0}); Value rows3_82161 = ({ const Value t185222 = ({ const Value t185220 = Z6_82160; ({ const Value t185221[] = {Value(function(w13635, "", 2, {}, 2))}; invoke(t185220, NM(16), SITE(121596), t185221, uint32_t(1)); }); }); invoke(t185222, NM(201), SITE(121597), nullptr, uint32_t(0)); });
(void)({ const Value t185223 = rows3_82161; ({ const Value t185224[] = {listed({Value(2600.0), listed({Value(112.0), Value(118.0), Value(104.0)})})}; invoke(t185223, NM(2), SITE(121598), t185224, uint32_t(1)); }); });
(void)({ const Value t185225 = self; ({ const Value t185226[] = {k_82124, l_82158, ({ const Value t185227[] = {made(SHAPE(1634), {w_82137}), ({ const Value t185228[] = {w_82137, d_82125, Value((-1.0))}; call(G.place32_2782, undefined, t185228, uint32_t(3)); })}; call(G.lookAt_2784, undefined, t185227, uint32_t(2)); }), rows3_82161, Value(2600.0), Value(0.0), stopNear_82144, Value(function(w13636, "", 3, {d_82125}, 2))}; invoke(t185225, NM(364), SITE(121599), t185226, uint32_t(8)); }); });
double p_82162 = Jmax(a2_82138, num(get(d_82125, NM(77), SITE(121600)))); double q2_82163 = Jmin(b_82139, num(get(d_82125, NM(75), SITE(121601))));
if ((q2_82163 > p_82162)) {
(void)({ const Value t185229 = self; ({ const Value t185230[] = {k_82124, d_82125, Value(p_82162), Value(q2_82163), Value(0.0), stopNear_82144}; invoke(t185229, NM(3142), SITE(121602), t185230, uint32_t(6)); }); });
}
(void)({ const Value t185231 = self; ({ const Value t185232[] = {k_82124, d_82125, l_82158, Value(a2_82138), Value(b_82139), Value(3.0)}; invoke(t185231, NM(94), SITE(121603), t185232, uint32_t(6)); }); });
}
}
Value C5_82146 = ({ const Value t185233[] = {({ const Value t185234[] = {get(d_82125, NM(1058), SITE(121604))}; call(F6_82128, undefined, t185234, uint32_t(1)); }), Value((30.0 - num(get(d_82125, NM(1622), SITE(121605))))), Value(0.0)}; call(pt_82129, undefined, t185233, uint32_t(3)); }); Value pts3_82152 = construct(global(NM(396), SITE(121606)), nullptr, uint32_t(0));

{ double i_82209 = 0.0;
for (; (i_82209 < nu_82141); (i_82209 = (i_82209 + 1.0))) {
{
double u_82210 = ((((i_82209 + 0.5) / nu_82141) * M_PI) * 2.0);
if ((!f13643(({ Value t185236 = get(d_82125, NM(1058), SITE(121607)); add(t185236, Value((num(get(d_82125, NM(90), SITE(121608))) * std::cos(u_82210)))); }), S03_82134, S110_82135) && ({ double t185238 = std::fabs(({ Value t185237 = get(d_82125, NM(1058), SITE(121609)); (num(t185237) - (num(add(S03_82134, S110_82135)) / 2.0)); })); less(Value(t185238), add(get(d_82125, NM(90), SITE(121610)), Value(500.0)), 1); }))) {
continue;
}
{ double j_82211 = 0.0;
for (; (j_82211 < nv_82142); (j_82211 = (j_82211 + 1.0))) {
{
Value p_82212 = ({ double t185240 = i_82209; f13644(t185240, j_82211, nu_82141, pts3_82152, nv_82142, d_82125, F6_82128, pt_82129, G16_82140, out10_82133); }); Value q2_82213 = ({ double t185241 = (i_82209 + 1.0); f13644(t185241, j_82211, nu_82141, pts3_82152, nv_82142, d_82125, F6_82128, pt_82129, G16_82140, out10_82133); }); Value r_82214 = ({ double t185242 = (i_82209 + 1.0); f13644(t185242, (j_82211 + 1.0), nu_82141, pts3_82152, nv_82142, d_82125, F6_82128, pt_82129, G16_82140, out10_82133); }); Value g_82215 = ({ double t185243 = i_82209; f13644(t185243, (j_82211 + 1.0), nu_82141, pts3_82152, nv_82142, d_82125, F6_82128, pt_82129, G16_82140, out10_82133); }); double X_82216 = (num(({ Value t185246 = ({ Value t185245 = ({ Value t185244 = element(p_82212, 3.0); add(t185244, element(q2_82213, 3.0)); }); add(t185245, element(r_82214, 3.0)); }); add(t185246, element(g_82215, 3.0)); })) / 4.0);
if (!f13643(Value(X_82216), S03_82134, S110_82135)) {
continue;
}
bool main_82217 = !truthy(Jmod(i_82209, 4.0)); Value st4_82218 = listed({Value(206.0), Value(212.0), Value(214.0)}); Value die2_82219 = ({ const Value t185247[] = {get(d_82125, NM(106), SITE(121611)), Value(i_82209), Value(j_82211)}; call(G.hash_226, undefined, t185247, uint32_t(3)); });
if (truthy(({ const bool t185248 = main_82217; t185248 ? Value(t185248) : fine_82132; }))) {
(void)f13645(p_82212, g_82215, (main_82217 ? (truthy(fine_82132) ? 2.4 : 3.4) : 1.1), st4_82218, C5_82146, d_82125, L3_82127);
}
bool cut3_82221 = (((j_82211 == 0.0) && (({ Value t185249 = element(p_82212, 4.0); Jmin(num(t185249), num(element(q2_82213, 4.0))); }) < 4.6)) && (({ Value t185250 = element(p_82212, 4.0); Jmax(num(t185250), num(element(q2_82213, 4.0))); }) > (-9.6))); Value ts_82222 = (cut3_82221 ? ({ const Value t185253 = ({ const Value t185251 = listed({Value((-9.6)), Value(4.6)}); ({ const Value t185252[] = {Value(function(w13648, "", 1, {p_82212, q2_82213}, 2))}; invoke(t185251, NM(16), SITE(121612), t185252, uint32_t(1)); }); }); ({ const Value t185254[] = {Value(function(w13649, "", 2, {}, 2))}; invoke(t185253, NM(67), SITE(121613), t185254, uint32_t(1)); }); }) : null); Value runs5_82223 = (cut3_82221 ? ({ const Value t185255 = listed({listed({Value(0.0), element(ts_82222, 0.0)}), listed({element(ts_82222, 1.0), Value(1.0)})}); ({ const Value t185256[] = {Value(function(w13650, "", 1, {}, 2))}; invoke(t185255, NM(52), SITE(121614), t185256, uint32_t(1)); }); }) : listed({listed({Value(0.0), Value(1.0)})}));
if (truthy(({ const Value t185258 = ({ const bool t185257 = (j_82211 == 0.0); t185257 ? Value(t185257) : fine_82132; }); truthy(t185258) ? t185258 : Value((Jmod(j_82211, 2.0) == 0.0)); }))) {
for (Walk t185259(runs5_82223); t185259.next();) { const Value t185260 = listOf(t185259.now()); Value t0_82231 = element(t185260, 0.0); Value t1_82232 = element(t185260, 1.0);
(void)({ Value t185261 = f13647(p_82212, q2_82213, t0_82231); Value t185262 = f13647(p_82212, q2_82213, t1_82232); f13645(t185261, t185262, ((j_82211 == 0.0) ? 3.0 : (truthy(fine_82132) ? 1.1 : 1.8)), st4_82218, C5_82146, d_82125, L3_82127); });
}
}
if (truthy(get(self, NM(857), SITE(121615)))) {
{
Value c2_82233 = listed({Value(160.0), Value(192.0), Value(224.0)}); double al_82234 = (0.035 + ((0.075 * num(die2_82219)) * num(die2_82219)));
if (!cut3_82221) {
(void)({ const Value t185263 = self; ({ const Value t185264[] = {p_82212, q2_82213, r_82214, g_82215, c2_82233, Value(al_82234)}; invoke(t185263, NM(836), SITE(121616), t185264, uint32_t(6)); }); });
} else {
{
for (Walk t185265(runs5_82223); t185265.next();) { const Value t185266 = listOf(t185265.now()); Value t02_82242 = element(t185266, 0.0); Value t12_82243 = element(t185266, 1.0);
(void)({ const Value t185267 = self; ({ const Value t185268[] = {f13647(p_82212, q2_82213, t02_82242), f13647(p_82212, q2_82213, t12_82243), f13647(g_82215, r_82214, t12_82243), f13647(g_82215, r_82214, t02_82242), c2_82233, Value(al_82234)}; invoke(t185267, NM(836), SITE(121617), t185268, uint32_t(6)); }); });
}
const Value t185269 = listOf(ts_82222); Value t0_82235 = element(t185269, 0.0); Value t1_82236 = element(t185269, 1.0); Value A3_82237 = f13647(p_82212, q2_82213, t0_82235); Value B12_82238 = f13647(p_82212, q2_82213, t1_82236); Value C22_82239 = f13647(g_82215, r_82214, t1_82236); Value D22_82240 = f13647(g_82215, r_82214, t0_82235); double h4_82241 = (9.9 / Jmax(10.0, ({ Value t185270 = element(D22_82240, 1.0); (num(t185270) - num(element(A3_82237, 1.0))); })));
(void)({ const Value t185271 = self; ({ const Value t185272[] = {f13647(A3_82237, D22_82240, Value(h4_82241)), f13647(B12_82238, C22_82239, Value(h4_82241)), C22_82239, D22_82240, c2_82233, Value(al_82234)}; invoke(t185271, NM(836), SITE(121618), t185272, uint32_t(6)); }); });
}
}
}
}
if ((main_82217 && (j_82211 < nv_82142))) {
(void)({ const Value t185273 = get(out10_82133, NM(258), SITE(121619)); ({ const Value t185274[] = {made(SHAPE(1977), {({ const Value t185275 = g_82215; ({ const Value t185276[] = {Value(0.0), Value(3.0)}; invoke(t185275, NM(211), SITE(121620), t185276, uint32_t(2)); }); }), Value(7.0), listed({Value(1.0), Value(0.85), Value(0.62)}), Value(0.5), Value(({ double t185277 = (i_82209 * 9.0); (t185277 + j_82211); }))})}; invoke(t185273, NM(2), SITE(121621), t185274, uint32_t(1)); }); });
}
if ((j_82211 == 0.0)) {
for (Walk t185278(runs5_82223); t185278.next();) { const Value t185279 = listOf(t185278.now()); Value t0_82244 = element(t185279, 0.0); Value t1_82245 = element(t185279, 1.0);
{
Value p__82246 = p_82212; Value q__82247 = q2_82213;
{
Value p2_82248 = f13647(p__82246, q__82247, t0_82244); Value q3_82249 = f13647(p__82246, q__82247, t1_82245);

(void)({ const Value t185280 = L3_82127; ({ const Value t185281[] = {f13651(p2_82248), f13651(q3_82249), f13652(q3_82249), f13652(p2_82248), listed({Value(158.0), Value(160.0), Value(160.0)}), Value(3.0)}; invoke(t185280, NM(1626), SITE(121622), t185281, uint32_t(6)); }); });
Value o_82252 = f13642(p2_82248, f13640(f13638(p2_82248, C5_82146)), 6.0); Value e_82253 = f13642(q3_82249, f13640(f13638(q3_82249, C5_82146)), 6.0);
(void)({ const Value t185282 = L3_82127; ({ const Value t185283[] = {f13652(p2_82248), f13652(q3_82249), listed({element(e_82253, 0.0), Value((num(element(e_82253, 1.0)) - 3.0)), element(e_82253, 2.0)}), listed({element(o_82252, 0.0), Value((num(element(o_82252, 1.0)) - 3.0)), element(o_82252, 2.0)}), listed({Value(176.0), Value(176.0), Value(172.0)}), Value(3.0)}; invoke(t185282, NM(1626), SITE(121623), t185283, uint32_t(6)); }); });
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
// front 106399
Value w13663(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_82319 = c[0]; Value i_82320 = c[1]; Value out10_82321 = c[2]; Value paint4_82322 = c[3]; 
Value Q2_82323 = ({ const Value t185429[] = {get(get(self, NM(121), SITE(121713)), NM(4), SITE(121714)), get(i_82320, NM(554), SITE(121715)), get(i_82320, NM(84), SITE(121716))}; call(G.place32_2782, undefined, t185429, uint32_t(3)); }); Value sum5_82324 = (({ Value t185431 = get(get(i_82320, NM(554), SITE(121723)), NM(95), SITE(121724)); !equal(t185431, ({ 0.0; undefined; })); }) ? ({ Value t185430 = get(get(i_82320, NM(554), SITE(121717)), NM(95), SITE(121718)); add(t185430, get(get(i_82320, NM(554), SITE(121719)), NM(96), SITE(121720))); }) : Value((2.0 * num(get(get(i_82320, NM(554), SITE(121721)), NM(1058), SITE(121722)))))); Value X2_82325 = add((less(get(i_82320, NM(84), SITE(121727)), Value(0.0), 0) ? get(i_82320, NM(83), SITE(121725)) : Value(((num(sum5_82324) - num(get(i_82320, NM(83), SITE(121726)))) - 50.0))), Value(25.0)); Value g_82326 = ({ const Value t185432 = get(get(self, NM(121), SITE(121728)), NM(4), SITE(121729)); ({ const Value t185433[] = {({ const Value t185434 = Q2_82323; ({ const Value t185435[] = {X2_82325}; invoke(t185434, NM(77), SITE(121730), t185435, uint32_t(1)); }); })}; invoke(t185432, NM(40), SITE(121731), t185433, uint32_t(1)); }); }); Value flat10_82327 = ({ const Value t185436 = global(NM(50), SITE(121732)); ({ const Value t185437[] = {({ const Value t185438 = global(NM(50), SITE(121733)); ({ const Value t185439[] = {Q2_82323}; invoke(t185438, NM(1488), SITE(121734), t185439, uint32_t(1)); }); }), made(SHAPE(1979), {Value(function(w13664, "ground", 0, {g_82326}, 2))})}; invoke(t185436, NM(427), SITE(121735), t185437, uint32_t(2)); }); });
(void)({ const Value t185441 = ({ const Value t185440[] = {made(SHAPE(1980), {X2_82325, Value(60.0), add(g_82326, Value(0.2)), Value(8.5), Value(2.2), Value(1024.0), Value(512.0), Value(!truthy(get(i_82320, NM(1824), SITE(121736)))), Value(25.2)}), Value(function(w13665, "", 1, {g_82326, flat10_82327, X2_82325, self}, 2))}; call(paint4_82322, undefined, t185440, uint32_t(2)); }); set(i_82320, NM(1729), t185441, SITE(121737)); t185441; });
if (!truthy(get(i_82320, NM(1729), SITE(121738)))) {
return undefined;
}
Value T4_82328 = ({ const Value t185448 = ({ Value t185443; t185443 = ({ const Value t185444 = get(get(i_82320, NM(1729), SITE(121739)), NM(341), SITE(121740)); if (t185444.none()) goto L185442; get(t185444, NM(404), SITE(121741)); }); L185442: t185443; }); truthy(t185448) ? t185448 : ({ Value t185446; t185446 = ({ const Value t185447 = get(i_82320, NM(1824), SITE(121742)); if (t185447.none()) goto L185445; get(t185447, NM(404), SITE(121743)); }); L185445: t185446; }); });
if (truthy(({ const Value t185453 = ({ const Value t185449 = T4_82328; !truthy(t185449) ? t185449 : Value(!truthy(lengthOf(get(T4_82328, NM(344), SITE(121744)), SITE(121745)))); }); !truthy(t185453) ? t185453 : Value((({ Value t185452 = lengthOf(({ const Value t185450 = get(T4_82328, NM(182), SITE(121746)); ({ const Value t185451[] = {Value(function(w13667, "", 1, {}, 2))}; invoke(t185450, NM(52), SITE(121747), t185451, uint32_t(1)); }); }), SITE(121748)); (num(t185452) * num(get(T4_82328, NM(397), SITE(121749)))); }) < 3.0)); }))) {
{
(void)({ const Value t185454 = get(i_82320, NM(1729), SITE(121750)); invoke(t185454, NM(470), SITE(121751), nullptr, uint32_t(0)); });
(void)({ const Value t185455 = null; set(i_82320, NM(1729), t185455, SITE(121752)); t185455; });
(void)({ const bool t185456 = true; set(i_82320, NM(1734), Value(t185456), SITE(121753)); t185456; });
return undefined;
}
}
(void)({ const Value t185457 = get(self, NM(203), SITE(121754)); set(i_82320, NM(115), t185457, SITE(121755)); t185457; });
(void)({ Value t185459 = get(i_82320, NM(1729), SITE(121756)); ({ const Value t185458 = listed({Value((-1.0)), Value((-1.0)), Value((-1.0))}); set(t185459, NM(204), t185458, SITE(121757)); t185458; }); });
if (truthy(get(get(i_82320, NM(1729), SITE(121758)), NM(341), SITE(121759)))) {
(void)({ const Value t185460 = get(get(i_82320, NM(1729), SITE(121760)), NM(341), SITE(121761)); set(i_82320, NM(1824), t185460, SITE(121762)); t185460; });
}
(void)({ Value t185462 = get(i_82320, NM(1729), SITE(121764)); ({ const Value t185461 = get(i_82320, NM(1824), SITE(121763)); set(t185462, NM(341), t185461, SITE(121765)); t185461; }); });
(void)({ const Value t185463 = sc_82319; ({ const Value t185464[] = {i_82320, out10_82321}; invoke(t185463, NM(1380), SITE(121766), t185464, uint32_t(2)); }); });
return undefined;
}
// function 106423
Value w13673(const Call& c) { (void)c;   const Value o_82345 = c.fn->held_()[0]; const Value e_82354 = c.fn->held_()[1];  Value f3_82359 = c[0]; 
return add(({ const Value t185519[] = {f3_82359}; call(o_82345, undefined, t185519, uint32_t(1)); }), e_82354);
}
// P14 106542
Value f13727(double e_82579, double r_82580, Value pt_82575, Value f3_82576, Value o_82577, Value wd_82569) { 
Value p_82581 = ({ const Value t185741[] = {f3_82576, add(o_82577, Value(((std::sin(e_82579) * r_82580) * 34.0))), Value((-0.18))}; call(pt_82575, undefined, t185741, uint32_t(3)); }); double d_82582 = (((std::cos(e_82579) * r_82580) * num(wd_82569)) * 0.8);
return listed({({ Value t185742 = element(p_82581, 0.0); add(t185742, Value((num(get(f3_82576, NM(115), SITE(121947))) * d_82582))); }), element(p_82581, 1.0), Value(({ Value t185743 = element(p_82581, 2.0); (num(t185743) - (num(get(f3_82576, NM(128), SITE(121948))) * d_82582)); }))});
}
// r 106740
Value f13757(double n4_82716, Value sd_82706, Value side7_82710, Box* i_82711) { Globals& G = *now_; 
return ({ const Value t186005[] = {sd_82706, add(Value(7801.0), side7_82710), i_82711->v, Value(n4_82716)}; call(G.hash_226, undefined, t186005, uint32_t(4)); });
}
// P14 106936
Value f13785(Value f3_82879, Value o_82880, Value u_82881, Value out10_82866) { 
return listed({({ Value t186270 = get(f3_82879, NM(7), SITE(122491)); add(t186270, Value((num(get(f3_82879, NM(128), SITE(122492))) * num(o_82880)))); }), add(Value(({ Value t186271 = get(f3_82879, NM(200), SITE(122493)); (num(t186271) - num(get(out10_82866, NM(8), SITE(122494)))); })), u_82881), ({ Value t186272 = get(f3_82879, NM(108), SITE(122495)); add(t186272, Value((num(get(f3_82879, NM(115), SITE(122496))) * num(o_82880)))); })});
}
// lean2 107343
Value w13810(const Call& c) { Globals& G = *now_; (void)c;     Value s2_83005 = c[0]; Value y_83006 = c[1]; 
return (equal(get(s2_83005, NM(56), SITE(122599)), TX(631)) ? ({ Value t186398 = get(s2_83005, NM(96), SITE(122581)); add(t186398, Value(({ Value t186397 = ({ const Value t186393[] = {Value(({ double t186394 = (num(y_83006) - num(get(s2_83005, NM(224), SITE(122582)))); (t186394 / num(get(s2_83005, NM(182), SITE(122583)))); }))}; call(G.clamp4_222, undefined, t186393, uint32_t(1)); }); (num(t186397) * num(({ const Value t186395[] = {Value((({ Value t186396 = get(s2_83005, NM(4), SITE(122584)); (num(t186396) - num(get(s2_83005, NM(13), SITE(122585)))); }) / 2.0)), Value(0.0), Value((num(get(s2_83005, NM(862), SITE(122586))) / 2.0))}; call(G.clamp4_222, undefined, t186395, uint32_t(3)); }))); }))); }) : (truthy(({ const Value t186404 = ({ const Value t186403 = get(s2_83005, NM(249), SITE(122594)); !truthy(t186403) ? t186403 : Value(!equal(get(get(s2_83005, NM(249), SITE(122595)), NM(56), SITE(122596)), TX(1857))); }); !truthy(t186404) ? t186404 : Value(less(y_83006, get(get(s2_83005, NM(249), SITE(122597)), NM(224), SITE(122598)), 1)); })) ? ({ Value t186402 = get(s2_83005, NM(96), SITE(122587)); add(t186402, Value((({ Value t186401 = ({ const Value t186399[] = {Value(({ double t186400 = (num(y_83006) - num(get(get(s2_83005, NM(249), SITE(122588)), NM(224), SITE(122589)))); (t186400 / num(get(get(s2_83005, NM(249), SITE(122590)), NM(182), SITE(122591)))); }))}; call(G.clamp4_222, undefined, t186399, uint32_t(1)); }); (num(t186401) * num(get(s2_83005, NM(862), SITE(122592)))); }) / 2.0))); }) : get(s2_83005, NM(96), SITE(122593))));
}
// pieces2 107471
Value w13816(const Call& c) { Globals& G = *now_; (void)c;     Value p_83034 = c[0]; 
(void)(p_83034 = ({ const Value t186448[] = {p_83034}; call(G.ccw_3420, undefined, t186448, uint32_t(1)); }));
return (truthy(({ const Value t186449[] = {p_83034}; call(G.convex_3421, undefined, t186449, uint32_t(1)); })) ? listed({p_83034}) : f3954(p_83034));
}
// function 110944
Value w14039(const Call& c) { (void)c;   const Value X2_83876 = c.fn->held_()[0]; const Value r_83877 = c.fn->held_()[1];  Value q2_83879 = c[0]; 
return Value((less(X2_83876, Value((num(get(q2_83879, NM(77), SITE(124251))) - num(r_83877))), 1) && less(X2_83876, add(get(q2_83879, NM(75), SITE(124252)), r_83877), 0)));
}
// function 111018
Value w14062(const Call& c) { (void)c;     Value a2_83940 = c[0]; Value b_83941 = c[1]; 
return Value(({ Value t188474 = element(b_83941, 0.0); (num(t188474) - num(element(a2_83940, 0.0))); }));
}
// g 111129
Value f14082(Value q3_84090, double j2_84091, Value m3_84055) { Globals& G = *now_; 
double e_84092 = (M_PI * num(({ const Value t188824[] = {Value(((j2_84091 - 1.0) / (num(lengthOf(m3_84055, SITE(124593))) - 3.0)))}; call(G.clamp4_222, undefined, t188824, uint32_t(1)); })));
return listed({Value((num(element(q3_84090, 0.0)) - (0.6 * std::cos(e_84092)))), add(element(q3_84090, 1.0), Value((0.6 * std::sin(e_84092))))});
}
// run9 111861
double f14190(double d_84796) { 
return (1.0 + (d_84796 * 1.5));
}
// pipe 112693
Value w14292(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_85374 = c[0]; Value y_85375 = c[1]; Value r_85376 = c[2]; Value t191571 = c[3]; if (t191571.undef()) t191571 = r_85376; Value ry_85377 = t191571; Value t191572 = c[4]; if (t191572.undef()) t191572 = Value(true); Value both_85378 = t191572; 
Value F6_85380 = (truthy(both_85378) ? TX(572) : TX(1346));
(void)({ const Value t191573 = self; const Value t191574 = element(t191573, F6_85380); ({ const Value t191575[] = {f14293(r_85376, ry_85377, x_85374, y_85375), TX(2531)}; call(t191574, t191573, t191575, uint32_t(2)); }); });
(void)({ const Value t191576 = self; const Value t191577 = element(t191576, F6_85380); ({ const Value t191578[] = {({ double t191579 = (num(r_85376) * 0.82); f14293(Value(t191579), Value((num(ry_85377) * 0.82)), x_85374, y_85375); }), TX(1424)}; call(t191577, t191576, t191578, uint32_t(2)); }); });
(void)({ const Value t191580 = self; const Value t191581 = element(t191580, (truthy(both_85378) ? TX(8824) : TX(3343))); ({ const Value t191582[] = {f14293(r_85376, ry_85377, x_85374, y_85375), Value(0.4), TX(1424), Value(0.8)}; call(t191581, t191580, t191582, uint32_t(4)); }); });
return undefined;
}
// hex6 112956
Value w14301(const Call& c) { (void)c;     Value s2_85401 = c[0]; 
return ({ const Value t191608 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t191609[] = {Value(function(w14302, "", 1, {s2_85401}, 2))}; invoke(t191608, NM(16), SITE(127480), t191609, uint32_t(1)); }); });
}
// over 114660
Value w14377(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85626 = c[0]; 
(void)({ const Value t192297 = P14_85626; ({ const Value t192298[] = {({ const Value t192299[] = {Value((-32.0)), Value(147.0), Value(32.0), Value(151.0), Value(1.0)}; call(G.bx_3628, undefined, t192299, uint32_t(5)); }), TX(2549)}; invoke(t192297, NM(181), SITE(127692), t192298, uint32_t(2)); }); });
(void)({ Arr* t192300 = array(5); t192300->push(P14_85626); t192300->push(Value(50.0)); t192300->push(Value(152.0)); t192300->push(Value(163.0)); spread(t192300, get(G.LTS_3665, NM(3240), SITE(127693))); const Value t192300r = call(G.beam_3662, undefined, t192300->a, uint32_t(t192300->n)); keep(t192300); t192300r; });
return undefined;
}
// lid 114887
Value w14392(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85679 = c[0]; 
(void)({ const Value t192489 = P14_85679; ({ const Value t192490[] = {({ const Value t192491[] = {Value((-115.0)), Value(112.0), Value(115.0), Value(130.0)}; call(G.bx_3628, undefined, t192491, uint32_t(4)); }), TX(2562), Value(0.9)}; invoke(t192489, NM(181), SITE(127745), t192490, uint32_t(3)); }); });
(void)({ const Value t192492 = P14_85679; ({ const Value t192493[] = {({ const Value t192494[] = {Value((-115.0)), Value(134.0), Value(115.0), Value(137.0)}; call(G.bx_3628, undefined, t192494, uint32_t(4)); }), TX(2562), Value(0.6)}; invoke(t192492, NM(181), SITE(127746), t192493, uint32_t(3)); }); });
return undefined;
}
// function 115357
Value w14424(const Call& c) { (void)c;   const Value P14_85757 = c.fn->held_()[0];   
for (Walk t193107(listed({Value((-34.0)), Value((-2.0)), Value(24.0), Value(46.0)})); t193107.next();) { Value x_85758 = t193107.now();
(void)f4554(P14_85757, x_85758, Value((152.0 + Jmod(num(x_85758), 3.0))), Value(0.62), 0.4);
}
return undefined;
}
// lid 115716
Value w14451(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85822 = c[0]; 
(void)({ const Value t193534 = P14_85822; ({ const Value t193535[] = {({ const Value t193536[] = {Value((-125.0)), Value(72.0), Value(125.0), Value(106.0)}; call(G.bx_3628, undefined, t193536, uint32_t(4)); }), TX(2562)}; invoke(t193534, NM(181), SITE(128032), t193535, uint32_t(2)); }); });
(void)({ const Value t193537 = P14_85822; ({ const Value t193538[] = {({ const Value t193539[] = {Value((-125.0)), Value(110.0), Value(125.0), Value(114.0)}; call(G.bx_3628, undefined, t193539, uint32_t(4)); }), TX(2562), Value(0.8)}; invoke(t193537, NM(181), SITE(128033), t193538, uint32_t(3)); }); });
return undefined;
}
// nose 115794
Value w14461(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85834 = c[0]; 
Value v_85835 = listed({Value(120.0), Value(117.0), Value(290.0), Value(104.0), Value(30.0), Value(0.0), Value(3.0)});
(void)f4585(P14_85834, v_85835, TX(12), made(SHAPE(2055), {Value(186.0), Value(58.0), Value(1.2), Value(3.0), Value(0.0)}));
(void)({ const Value t193650[] = {P14_85834, ({ Arr* t193651 = array(1); spread(t193651, v_85835); const Value t193651r = call(G.pan2_3630, undefined, t193651->a, uint32_t(t193651->n)); keep(t193651); t193651r; }), Value(function(w14462, "", 0, {P14_85834}, 2))}; call(G.inside9_3635, undefined, t193650, uint32_t(3)); });
(void)({ const Value t193652 = P14_85834; ({ const Value t193653[] = {({ const Value t193654[] = {Value((-52.0)), Value(266.0), Value(52.0), Value(278.0), Value(2.0)}; call(G.bx_3628, undefined, t193654, uint32_t(5)); }), listed({Value(150.0), Value(220.0), Value(200.0)}), Value(0.3)}; invoke(t193652, NM(181), SITE(128065), t193653, uint32_t(3)); }); });
(void)({ Value t193656 = ({ const Value t193655[] = {Value(62.0), Value(96.0), Value(118.0), Value(106.0), Value(5.0)}; call(G.bx_3628, undefined, t193655, uint32_t(5)); }); f4565(P14_85834, t193656, Value(96.0), Value(106.0), Value(78.0), Value(101.0), 3.6, listed({Value(160.0), Value(172.0), Value(178.0)})); });
(void)({ const Value t193657 = P14_85834; ({ const Value t193658[] = {TX(1857), ({ const Value t193659[] = {Value(108.0), Value(88.0), Value(118.0), Value(93.0), Value(2.0)}; call(G.bx_3628, undefined, t193659, uint32_t(5)); })}; invoke(t193657, NM(257), SITE(128066), t193658, uint32_t(2)); }); });
(void)({ const Value t193660 = P14_85834; ({ const Value t193661[] = {TX(8954), Value(0.6), TX(2505), Value(0.4)}; invoke(t193660, NM(183), SITE(128067), t193661, uint32_t(4)); }); });
(void)({ const Value t193662[] = {P14_85834, ({ const Value t193663[] = {Value(38.0), Value(66.0), Value(54.0), Value(72.0), Value(6.0)}; call(G.pan2_3630, undefined, t193663, uint32_t(5)); }), Value(38.0), Value(54.0)}; call(G.hole2_3653, undefined, t193662, uint32_t(4)); });
(void)({ const Value t193664[] = {P14_85834, Value(124.0), Value(106.0), Value(false)}; call(G.wipe2_3645, undefined, t193664, uint32_t(4)); });
return undefined;
}
// nose 116603
Value w14521(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85958 = c[0]; 
(void)({ const Value t194323 = P14_85958; ({ const Value t194324[] = {({ const Value t194325[] = {Value((-125.0)), Value(106.0), Value(125.0), Value(300.0)}; call(G.bx_3628, undefined, t194325, uint32_t(4)); }), TX(1424), Value(0.12)}; invoke(t194323, NM(181), SITE(128253), t194324, uint32_t(3)); }); });
(void)f4601(P14_85958, made(SHAPE(2061), {Value(121.0), Value(48.0), Value(296.0), TX(2562), listed({Value(186.0), Value(108.0), Value(258.0), Value(104.0), Value(8.0), Value((-1.4)), Value(1.4)}), Value(222.0), listed({Value(116.0), Value(164.0), Value(70.0), Value(76.0), Value(4.0)}), listed({Value(48.0), Value(100.0), TX(2510)}), ({ const Value t194326[] = {Value(70.0), Value(114.0), Value(66.0), Value(88.0), Value(3.0)}; call(G.pair2_3713, undefined, t194326, uint32_t(5)); }), Value(1.0)}));
(void)({ const Value t194327[] = {P14_85958, Value(92.0), Value(284.0), TX(1426)}; call(G.tops_3707, undefined, t194327, uint32_t(4)); });
return undefined;
}
// back 117127
Value w14564(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86074 = c[0]; 
(void)({ const Value t194859 = P14_86074; ({ const Value t194860[] = {({ const Value t194861[] = {Value((-122.0)), Value(130.0), Value(122.0), Value(397.0)}; call(G.bx_3628, undefined, t194861, uint32_t(4)); }), Value((-122.0)), Value(122.0), listed({listed({Value(0.0), TX(1424), Value(0.22)}), listed({Value(0.12), TX(1575), Value(0.1)}), listed({Value(0.5), TX(1424), Value(0.12)}), listed({Value(0.9), TX(1424), Value(0.04)}), listed({Value(1.0), TX(1424), Value(0.24)})})}; invoke(t194859, NM(1804), SITE(128424), t194860, uint32_t(4)); }); });
(void)f4588(P14_86074, 121.0, 132.0, 395.0, made(SHAPE(2056), {listed({Value(30.0), Value(74.0)})}));
{ double y_86075 = 150.0;
for (; (y_86075 < 390.0); (void)(y_86075 = (y_86075 + 22.0))) {
(void)({ const Value t194863 = P14_86074; ({ const Value t194864[] = {glue({TX(8968), Value(y_86075), TX(8969), Value((y_86075 - 3.0))}), Value(1.6), TX(2510), Value(0.8)}; invoke(t194863, NM(1805), SITE(128425), t194864, uint32_t(4)); }); });
} }
(void)f4589(P14_86074, 128.0, undefined);
(void)({ const Value t194865[] = {P14_86074, Value(138.0)}; call(G.sheets_3705, undefined, t194865, uint32_t(2)); });
(void)({ const Value t194866[] = {P14_86074, Value(118.0), Value(398.6)}; call(G.tops_3707, undefined, t194866, uint32_t(3)); });
return undefined;
}
// face 118637
Value w14674(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86368 = c[0]; 
(void)({ const Value t196735 = P14_86368; ({ const Value t196736[] = {({ const Value t196737[] = {Value((-28.0)), Value(60.0), Value(28.0), Value(65.0)}; call(G.bx_3628, undefined, t196737, uint32_t(4)); }), TX(2562), Value(0.9)}; invoke(t196735, NM(181), SITE(129036), t196736, uint32_t(3)); }); });
return undefined;
}
// q2 119921
Value f14744(Value t_86682, Value k_86680) { Globals& G = *now_; 
return ({ const Value t199152[] = {({ const Value t199157 = ({ const Value t199155 = ({ const Value t199153 = t_86682; ({ const Value t199154[] = {TX(197)}; invoke(t199153, NM(20), SITE(129845), t199154, uint32_t(1)); }); }); ({ const Value t199156[] = {Value(function(w14745, "", 1, {k_86680}, 2))}; invoke(t199155, NM(16), SITE(129846), t199156, uint32_t(1)); }); }); ({ const Value t199158[] = {TX(197)}; invoke(t199157, NM(17), SITE(129847), t199158, uint32_t(1)); }); })}; call(G.s_3757, undefined, t199152, uint32_t(1)); });
}
// tan 121106
Value f14784(Value i_86989, Value shut3_86980, Value n3_86981, Value a2_86979) { 
Value p_86990 = f14782(i_86989, shut3_86980, a2_86979, n3_86981); Value u_86991 = f14782(Value((num(i_86989) - 1.0)), shut3_86980, a2_86979, n3_86981); Value v_86992 = f14782(add(i_86989, Value(1.0)), shut3_86980, a2_86979, n3_86981); double l_86993 = ({ double t201512 = f14783(p_86990, u_86991); (t201512 + f14783(v_86992, p_86990)); });
return (truthy(({ const Value t201515 = element(p_86990, 2.0); truthy(t201515) ? t201515 : Value((!truthy(shut3_86980) && (equal(i_86989, Value(0.0)) || equal(i_86989, Value((num(n3_86981) - 1.0)))))); })) ? null : listed({Value((({ Value t201513 = element(v_86992, 0.0); (num(t201513) - num(element(u_86991, 0.0))); }) / l_86993)), Value((({ Value t201514 = element(v_86992, 1.0); (num(t201514) - num(element(u_86991, 1.0))); }) / l_86993))}));
}
// draw 123314
Value w14884(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87503 = c[0]; 
for (Walk t206010(listed({listed({Value(8.0), Value((-2.0))}), listed({Value(11.0), Value(0.0)})})); t206010.next();) { const Value t206011 = listOf(t206010.now()); Value x_87504 = element(t206011, 0.0); Value y_87505 = element(t206011, 1.0);
(void)({ const Value t206012 = P14_87503; ({ const Value t206013[] = {({ const Value t206014[] = {glue({x_87504, TX(1), y_87505, TX(10893)})}; call(G.run4_3785, undefined, t206014, uint32_t(1)); }), Value(0.8), TX(1424), Value(0.9)}; invoke(t206012, NM(1805), SITE(132170), t206013, uint32_t(4)); }); });
}
(void)({ const Value t206015[] = {P14_87503, ({ const Value t206016[] = {TX(10894)}; call(G.run4_3785, undefined, t206016, uint32_t(1)); }), Value(2.8), TX(2531)}; call(G.tube6_3808, undefined, t206015, uint32_t(4)); });
(void)({ const Value t206017 = P14_87503; ({ const Value t206018[] = {TX(10895), Value(2.0), TX(1424), Value(0.8)}; invoke(t206017, NM(183), SITE(132171), t206018, uint32_t(4)); }); });
(void)({ const Value t206019 = P14_87503; ({ const Value t206020[] = {TX(10895), Value(1.5), TX(2531), Value(1.0)}; invoke(t206019, NM(183), SITE(132172), t206020, uint32_t(4)); }); });
(void)({ const Value t206021[] = {P14_87503, ({ const Value t206022[] = {TX(10896)}; call(G.run4_3785, undefined, t206022, uint32_t(1)); }), Value(1.2), TX(2531), Value(0.4)}; call(G.tube6_3808, undefined, t206021, uint32_t(5)); });
(void)({ const Value t206023 = P14_87503; ({ const Value t206024[] = {({ const Value t206025[] = {Value(28.4), Value(3.4), Value(5.6), Value(6.4), Value(1.2)}; call(G.box6_3787, undefined, t206025, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t206023, NM(96), SITE(132173), t206024, uint32_t(2)); }); });
(void)({ const Value t206026 = P14_87503; ({ const Value t206027[] = {({ const Value t206028[] = {Value(36.4), Value(5.0), Value(1.0)}; call(G.ov2_3786, undefined, t206028, uint32_t(3)); }), TX(45)}; invoke(t206026, NM(96), SITE(132174), t206027, uint32_t(2)); }); });
(void)({ const Value t206029[] = {P14_87503, TX(10897), Value(5.2), TX(1424), Value(0.1)}; call(G.tube6_3808, undefined, t206029, uint32_t(5)); });
{ double x_87506 = 41.0;
for (; (x_87506 < 57.0); (void)(x_87506 = (x_87506 + 2.0))) {
(void)({ const Value t206031 = P14_87503; ({ const Value t206032[] = {glue({TX(1643), Value(x_87506), TX(1), ({ const Value t206033[] = {Value((6.2 - ((x_87506 - 39.0) * 0.21)))}; call(G.R_3778, undefined, t206033, uint32_t(1)); }), TX(10898)}), Value(0.4), listed({Value(52.0), Value(56.0), Value(59.0)}), Value(0.8)}; invoke(t206031, NM(1805), SITE(132175), t206032, uint32_t(4)); }); });
} }
return undefined;
}
// draw 123467
Value w14889(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87527 = c[0]; 
(void)({ const Value t206301 = P14_87527; ({ const Value t206302[] = {TX(10943), Value(1.6), TX(1424), Value(1.0)}; invoke(t206301, NM(1805), SITE(132267), t206302, uint32_t(4)); }); });
(void)({ const Value t206303 = P14_87527; ({ const Value t206304[] = {({ const Value t206305[] = {Value(56.0), Value(13.6), Value(9.0), Value(5.6)}; call(G.ov2_3786, undefined, t206305, uint32_t(4)); }), TX(1424)}; invoke(t206303, NM(96), SITE(132268), t206304, uint32_t(2)); }); });
(void)({ const Value t206306 = P14_87527; ({ const Value t206307[] = {({ const Value t206308[] = {Value(56.0), Value(13.6), Value(7.8), Value(4.5)}; call(G.ov2_3786, undefined, t206308, uint32_t(4)); }), Value(9.0), Value(18.0), Value(1.0)}; invoke(t206306, NM(555), SITE(132269), t206307, uint32_t(4)); }); });
(void)({ const Value t206309[] = {P14_87527, ({ const Value t206310[] = {TX(10944)}; call(G.run4_3785, undefined, t206310, uint32_t(1)); }), Value(2.9), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(0.22)}; call(G.tube6_3808, undefined, t206309, uint32_t(5)); });
(void)({ const Value t206311[] = {P14_87527, ({ const Value t206312[] = {TX(10945)}; call(G.run4_3785, undefined, t206312, uint32_t(1)); }), Value(1.2), listed({Value(60.0), Value(65.0), Value(69.0)}), Value(0.3)}; call(G.tube6_3808, undefined, t206311, uint32_t(5)); });
(void)({ const Value t206313 = P14_87527; ({ const Value t206314[] = {({ const Value t206315[] = {Value(26.4), Value(1.6), Value(7.0), Value(7.4), Value(1.4)}; call(G.box6_3787, undefined, t206315, uint32_t(5)); }), listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t206313, NM(96), SITE(132270), t206314, uint32_t(2)); }); });
(void)({ const Value t206316 = P14_87527; ({ const Value t206317[] = {({ const Value t206318[] = {Value(30.0), Value(4.4), Value(1.1)}; call(G.ov2_3786, undefined, t206318, uint32_t(3)); }), TX(45), Value(0.8)}; invoke(t206316, NM(96), SITE(132271), t206317, uint32_t(3)); }); });
(void)({ const Value t206319 = P14_87527; ({ const Value t206320[] = {({ const Value t206321[] = {Value(21.0), Value(6.4), Value(5.4), Value(4.6), Value(1.2)}; call(G.box6_3787, undefined, t206321, uint32_t(5)); }), listed({Value(36.0), Value(40.0), Value(43.0)})}; invoke(t206319, NM(96), SITE(132272), t206320, uint32_t(2)); }); });
(void)({ const Value t206322[] = {P14_87527, TX(10946), Value(5.4), TX(1424), Value(0.1)}; call(G.tube6_3808, undefined, t206322, uint32_t(5)); });
return undefined;
}
// bonnet 124021
Value w14918(const Call& c) { (void)c;     Value P14_87697 = c[0]; 
(void)({ const Value t207136 = P14_87697; ({ const Value t207137[] = {TX(11122), Value((-20.0)), Value((-12.0)), listed({listed({Value(0.0), TX(1416)}), listed({Value(0.6), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t207136, NM(236), SITE(132603), t207137, uint32_t(4)); }); });
(void)({ const Value t207138 = P14_87697; ({ const Value t207139[] = {TX(11123), Value(0.4), TX(2505), Value(0.6)}; invoke(t207138, NM(183), SITE(132604), t207139, uint32_t(4)); }); });
(void)({ const Value t207140 = P14_87697; ({ const Value t207141[] = {TX(11124), Value(0.9), TX(1424), Value(1.0)}; invoke(t207140, NM(183), SITE(132605), t207141, uint32_t(4)); }); });
(void)({ const Value t207142 = P14_87697; ({ const Value t207143[] = {TX(11125), Value(0.9), TX(1424), Value(1.0)}; invoke(t207142, NM(183), SITE(132606), t207143, uint32_t(4)); }); });
return undefined;
}
// function 124397
Value w14934(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_87762 = c.fn->held_()[0]; const double c2_87764 = num(c.fn->held_()[1]); const double s2_87765 = num(c.fn->held_()[2]);  const Value t207814 = listOf(c[0]); Value r_87770 = element(t207814, 0.0); Value q2_87771 = element(t207814, 1.0); 
return ({ const Value t207815 = P14_87762; ({ const Value t207816[] = {({ Arr* t207817 = array(2); spread(t207817, ({ const Value t207820 = ({ const Value t207818 = f14933(r_87770, 0.0, c2_87764, s2_87765); ({ const Value t207819[] = {TX(1)}; invoke(t207818, NM(20), SITE(132870), t207819, uint32_t(1)); }); }); ({ const Value t207821[] = {global(NM(1043), SITE(132871))}; invoke(t207820, NM(16), SITE(132872), t207821, uint32_t(1)); }); })); t207817->push(q2_87771); const Value t207817r = call(G.ell_3835, undefined, t207817->a, uint32_t(t207817->n)); keep(t207817); t207817r; }), TX(1424)}; invoke(t207815, NM(181), SITE(132873), t207816, uint32_t(2)); }); });
}
// sec3 125074
Value w14964(const Call& c) { (void)c;     Value p_87955 = c[0]; 
return ({ const Value t208952 = p_87955; ({ const Value t208953[] = {Value(function(w14965, "", 1, {}, 2))}; invoke(t208952, NM(16), SITE(133330), t208953, uint32_t(1)); }); });
}
// front 126710
Value w15035(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88361 = c[0]; 
(void)({ const Value t211816 = P14_88361; ({ const Value t211817[] = {Value(76.8), Value(33.0), Value(24.0)}; invoke(t211816, NM(539), SITE(134439), t211817, uint32_t(3)); }); });
(void)({ const Value t211818 = P14_88361; ({ const Value t211819[] = {TX(12069), TX(1424)}; invoke(t211818, NM(181), SITE(134440), t211819, uint32_t(2)); }); });
Value O2_88362 = ({ const Value t211820[] = {listed({listed({Value(0.0), Value(16.2)}), listed({Value(34.0), Value(17.0)}), listed({Value(60.0), Value(19.4), Value(1.0)}), listed({Value(74.0), Value(20.6)}), listed({Value(81.0), Value(22.8)}), listed({Value(86.4), Value(27.4)}), listed({Value(89.4), Value(38.0)}), listed({Value(90.4), Value(49.0)}), listed({Value(90.75), Value(57.0)}), listed({Value(89.8), Value(69.0)}), listed({Value(86.6), Value(77.4)}), listed({Value(80.6), Value(83.2)}), listed({Value(74.6), Value(87.6)}), listed({Value(69.4), Value(96.0), Value(1.0)}), listed({Value(65.0), Value(105.0)}), listed({Value(59.4), Value(115.0)}), listed({Value(54.0), Value(122.4)}), listed({Value(48.6), Value(127.4)}), listed({Value(40.0), Value(130.0)}), listed({Value(0.0), Value(131.5)})})}; call(G.hull5_3865, undefined, t211820, uint32_t(1)); });
(void)({ const Value t211821[] = {P14_88361, O2_88362, Value(90.75), Value(131.5), made(SHAPE(2079), {Value(0.45), Value(0.3)})}; call(G.shell3_3869, undefined, t211821, uint32_t(5)); });
(void)({ const Value t211822[] = {P14_88361, ({ const Value t211823[] = {listed({listed({Value(0.0), Value(94.6)}), listed({Value(58.0), Value(94.2)}), listed({Value(67.0), Value(95.4), Value(1.0)}), listed({Value(61.6), Value(106.4)}), listed({Value(55.8), Value(116.6)}), listed({Value(50.8), Value(123.0)}), listed({Value(46.0), Value(125.0)}), listed({Value(24.0), Value(126.4)}), listed({Value(0.0), Value(127.0)})})}; call(G.hull5_3865, undefined, t211823, uint32_t(1)); }), ({ const Value t211824[] = {listed({listed({Value(0.0), Value(97.0)}), listed({Value(56.0), Value(96.6)}), listed({Value(63.6), Value(97.4), Value(1.0)}), listed({Value(59.0), Value(106.4)}), listed({Value(53.4), Value(116.0)}), listed({Value(48.8), Value(121.6)}), listed({Value(44.6), Value(123.4)}), listed({Value(24.0), Value(124.8)}), listed({Value(0.0), Value(125.4)})})}; call(G.hull5_3865, undefined, t211824, uint32_t(1)); }), Value(97.0), Value(125.0), listed({listed({Value(16.0), Value(97.0), Value(22.0), Value(15.0)})})}; call(G.pane7_3870, undefined, t211822, uint32_t(6)); });
(void)({ const Value t211825 = P14_88361; ({ const Value t211826[] = {TX(12070), Value(1.0), TX(1424)}; invoke(t211825, NM(183), SITE(134441), t211826, uint32_t(3)); }); });
(void)({ const Value t211827 = P14_88361; ({ const Value t211828[] = {TX(12071), Value(1.0), TX(1424)}; invoke(t211827, NM(183), SITE(134442), t211828, uint32_t(3)); }); });
(void)({ const Value t211829 = P14_88361; ({ const Value t211830[] = {({ const Value t211831[] = {listed({listed({Value(0.0), Value(65.0)}), listed({Value(30.0), Value(65.2)}), listed({Value(52.0), Value(67.4), Value(1.0)}), listed({Value(58.0), Value(81.0), Value(1.0)}), listed({Value(64.0), Value(83.0)}), listed({Value(66.4), Value(92.4), Value(1.0)}), listed({Value(57.0), Value(95.0)}), listed({Value(0.0), Value(95.6)})})}; call(G.hull5_3865, undefined, t211831, uint32_t(1)); }), Value(65.0), Value(95.6), listed({listed({Value(0.0), TX(1355), Value(0.75)}), listed({Value(0.45), TX(1355), Value(0.35)}), listed({Value(1.0), TX(1416), Value(0.15)})})}; invoke(t211829, NM(236), SITE(134443), t211830, uint32_t(4)); }); });
(void)({ const Value t211832[] = {P14_88361, TX(12072), Value((-24.0)), Value((-15.6)), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(0.6), TX(1355), Value(0.6)}), listed({Value(1.0), TX(1416), Value(0.35)})})}; call(G.side4_3873, undefined, t211832, uint32_t(5)); });
for (Walk t211833(listed({Value(1.0)})); t211833.next();) { Value x_88368 = t211833.now();
(void)({ const Value t211834 = P14_88361; ({ const Value t211835[] = {TX(12073), Value(0.5), TX(1416), Value(0.7)}; invoke(t211834, NM(1805), SITE(134444), t211835, uint32_t(4)); }); });
}
(void)({ const Value t211836 = P14_88361; ({ const Value t211837[] = {TX(12074), Value(0.95), TX(1424), Value(0.85)}; invoke(t211836, NM(183), SITE(134445), t211837, uint32_t(4)); }); });
(void)({ const Value t211838 = P14_88361; ({ const Value t211839[] = {TX(12075), Value(0.6), TX(1424), Value(0.75)}; invoke(t211838, NM(1805), SITE(134446), t211839, uint32_t(4)); }); });
(void)({ const Value t211840 = P14_88361; ({ const Value t211841[] = {TX(12076), Value(0.4), TX(2505), Value(0.55)}; invoke(t211840, NM(1805), SITE(134447), t211841, uint32_t(4)); }); });
(void)({ const Value t211842[] = {P14_88361, TX(12077), Value(66.0), Value(90.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(0.35), TX(1355), Value(0.5)}), listed({Value(0.7), TX(1416), Value(0.1)}), listed({Value(1.0), TX(1766), Value(0.4)})})}; call(G.side4_3873, undefined, t211842, uint32_t(5)); });
Value L3_88363 = TX(12078);
(void)({ const Value t211843 = P14_88361; ({ const Value t211844[] = {TX(12079), TX(1355), Value(0.45)}; invoke(t211843, NM(96), SITE(134448), t211844, uint32_t(3)); }); });
(void)({ const Value t211845 = P14_88361; ({ const Value t211846[] = {TX(12080), Value(0.4), TX(1416), Value(0.5)}; invoke(t211845, NM(1805), SITE(134449), t211846, uint32_t(4)); }); });
(void)({ const Value t211847 = P14_88361; ({ const Value t211848[] = {L3_88363, listed({Value(30.0), Value(32.0), Value(35.0)})}; invoke(t211847, NM(96), SITE(134450), t211848, uint32_t(2)); }); });
Value i_88364 = TX(12081);
(void)({ const Value t211849 = P14_88361; ({ const Value t211850[] = {i_88364, listed({Value(118.0), Value(124.0), Value(128.0)})}; invoke(t211849, NM(96), SITE(134451), t211850, uint32_t(2)); }); });
(void)({ const Value t211851 = P14_88361; ({ const Value t211852[] = {i_88364, Value(59.0), Value(81.0), listed({listed({Value(0.0), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.7)}), listed({Value(0.4), listed({Value(170.0), Value(176.0), Value(180.0)}), Value(0.4)}), listed({Value(0.7), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(190.0), Value(194.0), Value(196.0)}), Value(0.6)})})}; invoke(t211851, NM(1806), SITE(134452), t211852, uint32_t(4)); }); });
(void)({ const Value t211853 = P14_88361; ({ const Value t211854[] = {TX(12082), listed({Value(52.0), Value(57.0), Value(61.0)})}; invoke(t211853, NM(96), SITE(134453), t211854, uint32_t(2)); }); });
(void)({ const Value t211855 = P14_88361; ({ const Value t211856[] = {({ const Value t211857[] = {Value(59.0), Value(67.6), Value(9.6), Value(8.6), Value(3.6)}; call(G.rr_3867, undefined, t211857, uint32_t(5)); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t211855, NM(96), SITE(134454), t211856, uint32_t(2)); }); });
(void)({ const Value t211858 = P14_88361; ({ const Value t211859[] = {({ const Value t211860[] = {Value(59.0), Value(67.6), Value(9.6), Value(8.6), Value(3.6)}; call(G.rr_3867, undefined, t211860, uint32_t(5)); }), Value(0.35), TX(1424), Value(0.6)}; invoke(t211858, NM(1805), SITE(134455), t211859, uint32_t(4)); }); });
(void)({ const Value t211861 = P14_88361; ({ const Value t211862[] = {({ const Value t211863[] = {Value(63.8), Value(71.6), Value(3.6)}; call(G.el_3868, undefined, t211863, uint32_t(3)); }), TX(1424)}; invoke(t211861, NM(96), SITE(134456), t211862, uint32_t(2)); }); });
(void)({ const Value t211864 = P14_88361; ({ const Value t211865[] = {TX(180), ({ const Value t211866[] = {Value(63.8), Value(71.6), Value(3.1)}; call(G.el_3868, undefined, t211866, uint32_t(3)); }), listed({Value(138.0), Value(150.0), Value(158.0)})}; invoke(t211864, NM(257), SITE(134457), t211865, uint32_t(3)); }); });
if (!truthy(({ const Value t211867[] = {P14_88361, TX(180)}; call(G.on2_3871, undefined, t211867, uint32_t(2)); }))) {
(void)({ const Value t211868 = P14_88361; ({ const Value t211869[] = {({ const Value t211870[] = {Value(63.0), Value(72.6), Value(1.0)}; call(G.el_3868, undefined, t211870, uint32_t(3)); }), TX(1575), Value(0.7)}; invoke(t211868, NM(96), SITE(134458), t211869, uint32_t(3)); }); });
}
(void)({ const Value t211871 = P14_88361; ({ const Value t211872[] = {TX(8818), ({ const Value t211873[] = {Value(63.6), Value(64.4), Value(1.9)}; call(G.el_3868, undefined, t211873, uint32_t(3)); }), listed({Value(196.0), Value(202.0), Value(204.0)})}; invoke(t211871, NM(257), SITE(134459), t211872, uint32_t(3)); }); });
(void)({ const Value t211874 = P14_88361; ({ const Value t211875[] = {({ const Value t211876[] = {Value(63.6), Value(64.4), Value(0.8)}; call(G.el_3868, undefined, t211876, uint32_t(3)); }), TX(1424), Value(0.5)}; invoke(t211874, NM(96), SITE(134460), t211875, uint32_t(3)); }); });
(void)({ const Value t211877 = P14_88361; ({ const Value t211878[] = {TX(1857), TX(12083), listed({Value(168.0), Value(152.0), Value(128.0)})}; invoke(t211877, NM(257), SITE(134461), t211878, uint32_t(3)); }); });
for (Walk t211879(listed({Value(55.4), Value(57.2), Value(59.0), Value(60.8)})); t211879.next();) { Value x_88369 = t211879.now();
(void)({ const Value t211880 = P14_88361; ({ const Value t211881[] = {glue({TX(1643), x_88369, TX(10981), add(x_88369, Value(0.6)), TX(12084)}), Value(0.25), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.6)}; invoke(t211880, NM(1805), SITE(134462), t211881, uint32_t(4)); }); });
}
(void)({ const Value t211882 = P14_88361; ({ const Value t211883[] = {TX(12085), Value(0.9), listed({Value(206.0), Value(112.0), Value(40.0)}), Value(0.9)}; invoke(t211882, NM(1805), SITE(134463), t211883, uint32_t(4)); }); });
(void)({ const Value t211884 = P14_88361; ({ const Value t211885[] = {TX(12086), TX(1575), Value(0.22)}; invoke(t211884, NM(96), SITE(134464), t211885, uint32_t(3)); }); });
(void)({ const Value t211886 = P14_88361; ({ const Value t211887[] = {L3_88363, Value(0.5), TX(1424), Value(0.85)}; invoke(t211886, NM(1805), SITE(134465), t211887, uint32_t(4)); }); });
(void)({ const Value t211888 = P14_88361; ({ const Value t211889[] = {({ const Value t211890[] = {listed({listed({Value(0.0), Value(40.0)}), listed({Value(89.0), Value(40.0), Value(1.0)}), listed({Value(90.6), Value(57.0), Value(1.0)}), listed({Value(76.0), Value(60.0), Value(1.0)}), listed({Value(51.0), Value(57.0), Value(1.0)}), listed({Value(51.0), Value(65.0), Value(1.0)}), listed({Value(0.0), Value(65.0)})})}; call(G.hull5_3865, undefined, t211890, uint32_t(1)); }), Value(40.0), Value(65.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(0.45), TX(1355), Value(0.25)}), listed({Value(0.8), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.0)})})}; invoke(t211888, NM(236), SITE(134466), t211889, uint32_t(4)); }); });
(void)({ const Value t211891 = P14_88361; ({ const Value t211892[] = {TX(12087), TX(1416), Value(0.55)}; invoke(t211891, NM(96), SITE(134467), t211892, uint32_t(3)); }); });
(void)({ const Value t211893 = P14_88361; ({ const Value t211894[] = {TX(12087), Value(28.0), Value(50.0), listed({listed({Value(0.0), TX(1355), Value(0.5)}), listed({Value(1.0), TX(1766), Value(0.3)})})}; invoke(t211893, NM(1806), SITE(134468), t211894, uint32_t(4)); }); });
(void)({ const Value t211895 = P14_88361; ({ const Value t211896[] = {TX(12088), Value(0.7), listed({Value(196.0), Value(112.0), Value(60.0)}), Value(0.95)}; invoke(t211895, NM(1805), SITE(134469), t211896, uint32_t(4)); }); });
Value e_88365 = TX(12089);
(void)({ const Value t211897 = P14_88361; ({ const Value t211898[] = {e_88365, Value(20.0), Value(41.0), listed({listed({Value(0.0), TX(1416), Value(0.05)}), listed({Value(0.8), TX(1416), Value(0.3)}), listed({Value(1.0), TX(1766), Value(0.7)})})}; invoke(t211897, NM(236), SITE(134470), t211898, uint32_t(4)); }); });
(void)({ const Value t211899 = P14_88361; ({ const Value t211900[] = {TX(12090), Value(0.4), TX(2505), Value(0.5)}; invoke(t211899, NM(1805), SITE(134471), t211900, uint32_t(4)); }); });
Value m3_88366 = TX(12091);
(void)({ const Value t211901 = P14_88361; ({ const Value t211902[] = {m3_88366, TX(1424)}; invoke(t211901, NM(181), SITE(134472), t211902, uint32_t(2)); }); });
for (Walk t211903(listed({listed({Value(28.4), Value(46.4)}), listed({Value(31.2), Value(47.0)}), listed({Value(34.0), Value(47.4)}), listed({Value(36.6), Value(47.6)})})); t211903.next();) { const Value t211904 = listOf(t211903.now()); Value y_88370 = element(t211904, 0.0); Value x_88371 = element(t211904, 1.0);
(void)({ const Value t211905 = P14_88361; ({ const Value t211906[] = {glue({TX(1643), Value((-num(x_88371))), TX(1), add(y_88370, Value(0.4)), TX(12092), Value((num(y_88370) - 0.4)), TX(9006), Value((num(y_88370) - 0.4)), TX(197), x_88371, TX(1), add(y_88370, Value(0.4))}), Value(0.75), listed({Value(82.0), Value(87.0), Value(91.0)}), Value(0.9)}; invoke(t211905, NM(183), SITE(134473), t211906, uint32_t(4)); }); });
}
(void)({ const Value t211907 = P14_88361; ({ const Value t211908[] = {TX(12093), Value(0.6), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.9)}; invoke(t211907, NM(1805), SITE(134474), t211908, uint32_t(4)); }); });
(void)({ const Value t211909 = P14_88361; ({ const Value t211910[] = {TX(12094), Value(0.6), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.9)}; invoke(t211909, NM(1805), SITE(134475), t211910, uint32_t(4)); }); });
(void)({ const Value t211911 = P14_88361; ({ const Value t211912[] = {m3_88366, Value(0.5), TX(1424), Value(0.8)}; invoke(t211911, NM(183), SITE(134476), t211912, uint32_t(4)); }); });
Value b_88367 = TX(12095);
(void)({ const Value t211913 = P14_88361; ({ const Value t211914[] = {b_88367, Value(17.4), Value(25.0), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(0.6), TX(1355), Value(0.6)}), listed({Value(1.0), TX(1416), Value(0.3)})})}; invoke(t211913, NM(236), SITE(134477), t211914, uint32_t(4)); }); });
(void)({ const Value t211915 = P14_88361; ({ const Value t211916[] = {TX(12096), Value(0.35), TX(2505), Value(0.4)}; invoke(t211915, NM(183), SITE(134478), t211916, uint32_t(4)); }); });
(void)({ const Value t211917 = P14_88361; ({ const Value t211918[] = {Value(0.0), Value(47.6), Value(33.0), Value(16.4)}; invoke(t211917, NM(573), SITE(134479), t211918, uint32_t(4)); }); });
return undefined;
}
// p 127352
Value f15069(double r_88575, double t_88576, double c2_88571, double s2_88572) { 
return glue({({ const Value t212876 = Value(((r_88575 * c2_88571) - (t_88576 * s2_88572))); ({ const Value t212877[] = {Value(2.0)}; invoke(t212876, NM(174), SITE(134852), t212877, uint32_t(1)); }); }), TX(1), ({ const Value t212878 = Value(((r_88575 * s2_88572) + (t_88576 * c2_88571))); ({ const Value t212879[] = {Value(2.0)}; invoke(t212878, NM(174), SITE(134853), t212879, uint32_t(1)); }); })});
}
// bonnet 128799
Value w15111(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88940 = c[0]; 
Value d_88941 = ({ const Value t215438[] = {TX(12790)}; call(G.shut_3784, undefined, t215438, uint32_t(1)); });
(void)({ const Value t215439 = P14_88940; ({ const Value t215440[] = {d_88941}; invoke(t215439, NM(181), SITE(135828), t215440, uint32_t(1)); }); });
(void)({ const Value t215441 = P14_88940; ({ const Value t215442[] = {d_88941, Value((-34.0)), Value((-15.0)), listed({listed({Value(0.0), TX(1416), Value(0.5)}), listed({Value(0.55), TX(1355), Value(0.06)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t215441, NM(236), SITE(135829), t215442, uint32_t(4)); }); });
(void)({ const Value t215443 = P14_88940; ({ const Value t215444[] = {({ const Value t215445[] = {TX(12791)}; call(G.run4_3785, undefined, t215445, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.55)}; invoke(t215443, NM(183), SITE(135830), t215444, uint32_t(4)); }); });
(void)({ const Value t215446 = P14_88940; ({ const Value t215447[] = {({ const Value t215448[] = {TX(12792)}; call(G.run4_3785, undefined, t215448, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.55)}; invoke(t215446, NM(183), SITE(135831), t215447, uint32_t(4)); }); });
(void)({ const Value t215449 = P14_88940; ({ const Value t215450[] = {({ const Value t215451[] = {TX(12793)}; call(G.run4_3785, undefined, t215451, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.4)}; invoke(t215449, NM(183), SITE(135832), t215450, uint32_t(4)); }); });
return undefined;
}
// bonnet 129713
Value w15143(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89129 = c[0]; 
Value d_89130 = ({ const Value t217314[] = {TX(13139)}; call(G.shut_3784, undefined, t217314, uint32_t(1)); });
(void)({ const Value t217315 = P14_89129; ({ const Value t217316[] = {d_89130}; invoke(t217315, NM(181), SITE(136460), t217316, uint32_t(1)); }); });
(void)({ const Value t217317 = P14_89129; ({ const Value t217318[] = {d_89130, Value((-34.0)), Value((-19.0)), listed({listed({Value(0.0), TX(1416), Value(0.5)}), listed({Value(0.55), TX(1355), Value(0.06)}), listed({Value(1.0), TX(1355), Value(0.6)})})}; invoke(t217317, NM(236), SITE(136461), t217318, uint32_t(4)); }); });
(void)({ const Value t217319 = P14_89129; ({ const Value t217320[] = {({ const Value t217321[] = {TX(13140)}; call(G.run4_3785, undefined, t217321, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.5)}; invoke(t217319, NM(183), SITE(136462), t217320, uint32_t(4)); }); });
(void)({ const Value t217322 = P14_89129; ({ const Value t217323[] = {({ const Value t217324[] = {TX(13141)}; call(G.run4_3785, undefined, t217324, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.5)}; invoke(t217322, NM(183), SITE(136463), t217323, uint32_t(4)); }); });
return undefined;
}
// hump 131120
Value w15292(const Call& c) { (void)c;     Value s2_89890 = c[0]; const Value t219714 = c[1]; needObject(t219714); Value top2_89891 = get(t219714, NM(13), SITE(137210)); Value tail3_89892 = c[2]; 
Value Z6_89893 = ({ const Value t219715 = listed({Value(1.84), Value(1.9), Value(1.98), Value(2.17), Value(2.25), Value(2.33)}); ({ const Value t219716[] = {Value(function(w15293, "", 1, {tail3_89892}, 2))}; invoke(t219715, NM(16), SITE(137211), t219716, uint32_t(1)); }); }); Value H6_89894 = listed({Value(1.0), Value(8.5), Value(9.6), Value(10.4), Value(9.6), Value(1.0)}); Value W8_89895 = listed({Value(31.0), Value(30.5), Value(30.0), Value(28.5), Value(27.5), Value(27.0)});
(void)({ const Value t219717 = s2_89890; ({ const Value t219718[] = {({ const Value t219719 = Z6_89893; ({ const Value t219720[] = {Value(function(w15294, "", 2, {W8_89895, top2_89891, H6_89894}, 2))}; invoke(t219719, NM(16), SITE(137212), t219720, uint32_t(1)); }); }), TX(13378)}; invoke(t219717, NM(3248), SITE(137213), t219718, uint32_t(2)); }); });
for (Walk t219721(listed({Value((-15.0)), Value(0.0), Value(15.0)})); t219721.next();) { Value x_89899 = t219721.now();
(void)({ const Value t219722 = s2_89890; ({ const Value t219723[] = {Value((num(x_89899) - 5.0)), add(x_89899, Value(5.0)), add(({ const Value t219724[] = {element(Z6_89893, 3.0)}; call(top2_89891, undefined, t219724, uint32_t(1)); }), Value(9.0)), add(({ const Value t219725[] = {element(Z6_89893, 3.0)}; call(top2_89891, undefined, t219725, uint32_t(1)); }), Value(11.2)), add(element(Z6_89893, 2.0), Value(2.0)), Value((num(element(Z6_89893, 3.0)) - 1.0)), TX(1424)}; invoke(t219722, NM(82), SITE(137214), t219723, uint32_t(7)); }); });
}
return undefined;
}
// drop 132483
Value w15453(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(122), SITE(138683)))) {
(void)({ const Value t221433 = get(self, NM(312), SITE(138684)); ({ const Value t221434[] = {get(self, NM(122), SITE(138685))}; invoke(t221433, NM(928), SITE(138686), t221434, uint32_t(1)); }); });
}
(void)({ const Value t221435 = null; set(self, NM(122), t221435, SITE(138687)); t221435; });
(void)({ const Value t221436 = TX(2); set(self, NM(193), t221436, SITE(138688)); t221436; });
(void)({ const Value t221437 = null; set(self, NM(128), t221437, SITE(138689)); t221437; });
return undefined;
}
// VS 132824
Value w15473(const Call& c) { (void)c;     Value attr_90853 = c[0]; Value out10_90854 = c[1]; Value body3_90855 = c[2]; 
return glue({TX(13407), attr_90853, TX(13408), ({ const Value t221986 = out10_90854; ({ const Value t221987[] = {regex(TX(13409), "g"), TX(2743)}; invoke(t221986, NM(1537), SITE(139184), t221987, uint32_t(2)); }); }), TX(13410), body3_90855, TX(13411)});
}
// draw 133416
Value w15521(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_91145 = c[0]; Value K_91146 = c[1]; Value L3_91147 = c[2]; const Value t222846 = c[3]; needObject(t222846); Value E2_91148 = get(t222846, NM(426), SITE(140042)); Value V3_91149 = get(t222846, NM(2206), SITE(140043)); Value wind_91150 = get(t222846, NM(273), SITE(140044)); Value dt_91151 = get(t222846, NM(2413), SITE(140045)); Value px3_91152 = get(t222846, NM(1819), SITE(140046)); Value fw_91153 = get(t222846, NM(1670), SITE(140047)); Value y02_91154 = get(t222846, NM(224), SITE(140048)); Value grade_91155 = get(t222846, NM(391), SITE(140049)); 
Value h4_91156 = get(K_91146, NM(120), SITE(140050)); Value gl_91157 = get(self, NM(312), SITE(140051)); Value l_91158 = Value(array()); double r_91159 = ({ Value t222847 = get(h4_91156, NM(103), SITE(140052)); (num(t222847) * (1.0 - num(get(h4_91156, NM(889), SITE(140053))))); }); double q2_91160 = ({ Value t222848 = get(h4_91156, NM(103), SITE(140054)); (num(t222848) * num(get(h4_91156, NM(889), SITE(140055)))); }); Value WHITE32_91161 = listed({Value(255.0), Value(255.0), Value(255.0)}); Value sky2_91162 = ({ const Value t222849 = K_91146; ({ const Value t222850[] = {get(L3_91147, NM(274), SITE(140056)), WHITE32_91161, Value((0.08 + (0.27 * num(get(L3_91147, NM(263), SITE(140057))))))}; invoke(t222849, NM(234), SITE(140058), t222850, uint32_t(3)); }); }); double day17_91163 = (0.35 + (0.65 * num(get(L3_91147, NM(263), SITE(140059)))));
if (truthy(({ const Value t222851 = get(K_91146, NM(124), SITE(140060)); truthy(t222851) ? t222851 : get(h4_91156, NM(249), SITE(140061)); }))) {
return Value(0.0);
}
(void)({ const Value t222854 = ({ const Value t222852[] = {({ Value t222853 = get(self, NM(895), SITE(140062)); add(t222853, Value(((less(dt_91151, Value(0.0215), 1) ? (-0.3) : 0.1) * num(dt_91151)))); }), Value(0.4), Value(1.0)}; call(G.clamp4_222, undefined, t222852, uint32_t(3)); }); set(self, NM(895), t222854, SITE(140063)); t222854; });
if ((r_91159 > 0.015)) {
{
Value c2_91170 = ({ const Value t222855 = K_91146; ({ const Value t222856[] = {sky2_91162, WHITE32_91161, Value((0.05 + (0.25 * num(get(L3_91147, NM(263), SITE(140064))))))}; invoke(t222855, NM(234), SITE(140065), t222856, uint32_t(3)); }); });
(void)({ const Value t222857 = l_91158; ({ const Value t222858[] = {listed({TX(13427), Value((0.12 + (0.7 * r_91159))), listed({Value(18.0), Value(11.0), Value(18.0)}), Value(8.6), Value(1.0), Value(0.0045), Value((1.0 / 38.0)), c2_91170, Value(0.62)}), listed({TX(13428), Value((0.15 + (0.85 * r_91159))), listed({Value(64.0), Value(26.0), Value(64.0)}), Value(8.0), Value(1.0), Value(0.012), Value((1.0 / 30.0)), c2_91170, Value(0.5)}), listed({TX(13429), Value((0.1 + (0.7 * r_91159))), listed({Value(190.0), Value(60.0), Value(190.0)}), Value(7.5), Value(1.0), Value(0.034), Value((1.0 / 24.0)), c2_91170, Value(0.34)})}; invoke(t222857, NM(2), SITE(140066), t222858, uint32_t(3)); }); });
}
}
if ((q2_91160 > 0.02)) {
{
Value c2_91171 = ({ const Value t222863 = ({ const Value t222859 = K_91146; ({ const Value t222860[] = {({ const Value t222861 = K_91146; ({ const Value t222862[] = {get(L3_91147, NM(274), SITE(140067)), WHITE32_91161, Value((0.12 + (0.43 * num(get(L3_91147, NM(263), SITE(140068))))))}; invoke(t222861, NM(234), SITE(140069), t222862, uint32_t(3)); }); }), WHITE32_91161, Value((0.08 + (0.67 * num(get(L3_91147, NM(263), SITE(140070))))))}; invoke(t222859, NM(234), SITE(140071), t222860, uint32_t(3)); }); }); ({ const Value t222864[] = {Value(function(w15522, "", 1, {Value(day17_91163)}, 2))}; invoke(t222863, NM(16), SITE(140072), t222864, uint32_t(1)); }); }); Value st4_91172 = ({ const Value t222865 = get(h4_91156, NM(1181), SITE(140073)); truthy(t222865) ? t222865 : Value(0.0); }); double f3_91173 = (1.15 + (1.1 * num(st4_91172)));
(void)({ const Value t222866 = l_91158; ({ const Value t222867[] = {listed({TX(13430), Value((0.08 + (0.5 * q2_91160))), listed({Value(14.0), Value(8.0), Value(14.0)}), Value(f3_91173), Value(1.0), Value(0.0075), Value((1.0 / 60.0)), c2_91171, Value(0.92), Value(0.5)}), listed({TX(13431), Value((0.2 + (0.8 * q2_91160))), listed({Value(46.0), Value(22.0), Value(46.0)}), Value((f3_91173 * 0.95)), Value(1.0), Value(0.014), Value((1.0 / 60.0)), c2_91171, Value(0.9), Value(0.4)}), listed({TX(13432), Value((0.2 + (0.8 * q2_91160))), listed({Value(150.0), Value(50.0), Value(150.0)}), Value((f3_91173 * 0.9)), Value(1.0), Value(0.034), Value((1.0 / 60.0)), c2_91171, Value(0.75), Value(0.3)})}; invoke(t222866, NM(2), SITE(140074), t222867, uint32_t(3)); }); });
}
}
if (less(get(h4_91156, NM(1255), SITE(140075)), Value(0.03), 1)) {
{
Value c2_91175 = ({ const Value t222870 = ({ const Value t222868 = K_91146; ({ const Value t222869[] = {get(L3_91147, NM(48), SITE(140076)), WHITE32_91161, Value(0.75)}; invoke(t222868, NM(234), SITE(140077), t222869, uint32_t(3)); }); }); ({ const Value t222871[] = {Value(function(w15523, "", 1, {Value(day17_91163)}, 2))}; invoke(t222870, NM(16), SITE(140078), t222871, uint32_t(1)); }); });
(void)({ const Value t222872 = l_91158; ({ const Value t222873[] = {listed({TX(13433), Value((0.05 + (0.16 * num(get(h4_91156, NM(1255), SITE(140079)))))), listed({Value(16.0), Value(10.0), Value(16.0)}), Value(14.0), Value(0.5), Value(0.008), Value((1.0 / 70.0)), c2_91175, Value(0.95)}), listed({TX(13434), Value((0.1 + (0.4 * num(get(h4_91156, NM(1255), SITE(140080)))))), listed({Value(50.0), Value(24.0), Value(50.0)}), Value(14.0), Value(0.5), Value(0.014), Value((1.0 / 60.0)), c2_91175, Value(0.85)})}; invoke(t222872, NM(2), SITE(140081), t222873, uint32_t(2)); }); });
}
}
if (less(get(h4_91156, NM(189), SITE(140082)), Value(0.06), 1)) {
{
Value c2_91177 = ({ const Value t222874 = L3_91147; ({ const Value t222875[] = {listed({Value(206.0), Value(164.0), Value(112.0)})}; invoke(t222874, NM(267), SITE(140083), t222875, uint32_t(1)); }); });
(void)({ const Value t222876 = l_91158; ({ const Value t222877[] = {listed({TX(13435), Value((0.1 + (0.5 * num(get(h4_91156, NM(189), SITE(140084)))))), listed({Value(26.0), Value(9.0), Value(26.0)}), Value(0.25), Value(1.05), Value(0.004), Value((1.0 / 45.0)), c2_91177, Value(0.55), Value(0.5)}), listed({TX(13436), Value((0.2 + (0.7 * num(get(h4_91156, NM(189), SITE(140085)))))), listed({Value(90.0), Value(22.0), Value(90.0)}), Value(0.2), Value(1.0), Value(0.016), Value((1.0 / 40.0)), c2_91177, Value(0.4), Value(0.6)})}; invoke(t222876, NM(2), SITE(140086), t222877, uint32_t(2)); }); });
}
}
Value blow3_91164 = ({ const Value t222878[] = {Value(({ Value t222879 = element(wind_91150, 0.0); Jhypot(num(t222879), num(element(wind_91150, 2.0))); })), Value(6.0), Value(24.0)}; call(G.ease_225, undefined, t222878, uint32_t(3)); }); Value R3_91165 = ({ Value t222881; t222881 = ({ const Value t222882 = get(K_91146, NM(372), SITE(140087)); if (t222882.none()) goto L222880; element(t222882, get(h4_91156, NM(376), SITE(140088))); }); L222880: t222881; }); double green4_91166 = (truthy(({ const Value t222890 = ({ Value t222885; t222885 = ({ const Value t222886 = R3_91165; if (t222886.none()) goto L222884; get(t222886, NM(478), SITE(140091)); }); L222884: t222885; }); truthy(t222890) ? t222890 : ({ Value t222888; t222888 = ({ const Value t222889 = R3_91165; if (t222889.none()) goto L222887; get(t222889, NM(1409), SITE(140092)); }); L222887: t222888; }); })) ? 0.0 : (less(get(K_91146, NM(280), SITE(140090)), Value(0.2), 1) ? 1.0 : (1.0 - num(({ const Value t222883 = get(K_91146, NM(276), SITE(140089)); truthy(t222883) ? t222883 : Value(0.0); })))));
if (((less(blow3_91164, Value(0.03), 1) && (green4_91166 > 0.05)) && !less(get(h4_91156, NM(2906), SITE(140093)), Value(0.4), 1))) {
{
Value C5_91178 = (less(get(K_91146, NM(280), SITE(140094)), Value(0.2), 1) ? G.GOLD4_4080 : G.LEAF5_4079);
(void)({ const Value t222891 = C5_91178; ({ const Value t222892[] = {Value(function(w15524, "", 2, {l_91158, blow3_91164, Value(green4_91166), L3_91147}, 2))}; invoke(t222891, NM(21), SITE(140095), t222892, uint32_t(1)); }); });
}
}
if (!truthy(lengthOf(l_91158, SITE(140096)))) {
return Value(0.0);
}
Value g_91167 = get(gl_91157, NM(236), SITE(140097));
double n3_91168 = 0.0;
(void)({ const Value t222893 = gl_91157; ({ const Value t222894[] = {TX(13391), made(SHAPE(2062), {px3_91152})}; invoke(t222893, NM(599), SITE(140098), t222894, uint32_t(2)); }); });
(void)({ const Value t222895 = g_91167; ({ const Value t222896[] = {Value(false)}; invoke(t222895, NM(1675), SITE(140099), t222896, uint32_t(1)); }); });
for (Walk t222897(l_91158); t222897.next();) { const Value t222898 = listOf(t222897.now()); Value id_91181 = element(t222898, 0.0); Value share6_91182 = element(t222898, 1.0); Value box10_91183 = element(t222898, 2.0); Value fall3_91184 = element(t222898, 3.0); Value take3_91185 = element(t222898, 4.0); Value size2_91186 = element(t222898, 5.0); Value expo_91187 = element(t222898, 6.0); Value col_91188 = element(t222898, 7.0); Value a2_91189 = element(t222898, 8.0); Value t222899 = element(t222898, 9.0); if (t222899.undef()) t222899 = Value(0.0); Value wander2_91190 = t222899; Value t222900 = element(t222898, 10.0); if (t222900.undef()) t222900 = Value(0.0); Value leaf4_91191 = t222900;
{
Value w_91192 = ({ const Value t222902 = get(self, NM(80), SITE(140100)); const Value t222903 = id_91181; Value t222901 = element(t222902, t222903); if (!truthy(t222901)) { t222901 = made(SHAPE(2153), {Value(0.0), Value(0.0), Value(0.0)}); put(t222902, t222903, t222901); } t222901; }); Value v_91193 = listed({Value((num(element(wind_91150, 0.0)) * num(take3_91185))), Value((-num(fall3_91184))), Value((num(element(wind_91150, 2.0)) * num(take3_91185)))});
(void)({ const Value t222906 = ({ const Value t222904[] = {({ Value t222905 = get(w_91192, NM(7), SITE(140101)); add(t222905, Value((num(element(v_91193, 0.0)) * num(dt_91151)))); }), element(box10_91183, 0.0)}; call(G.mod3_4077, undefined, t222904, uint32_t(2)); }); set(w_91192, NM(7), t222906, SITE(140102)); t222906; });
(void)({ const Value t222909 = ({ const Value t222907[] = {({ Value t222908 = get(w_91192, NM(8), SITE(140103)); add(t222908, Value((num(element(v_91193, 1.0)) * num(dt_91151)))); }), element(box10_91183, 1.0)}; call(G.mod3_4077, undefined, t222907, uint32_t(2)); }); set(w_91192, NM(8), t222909, SITE(140104)); t222909; });
(void)({ const Value t222912 = ({ const Value t222910[] = {({ Value t222911 = get(w_91192, NM(108), SITE(140105)); add(t222911, Value((num(element(v_91193, 2.0)) * num(dt_91151)))); }), element(box10_91183, 2.0)}; call(G.mod3_4077, undefined, t222910, uint32_t(2)); }); set(w_91192, NM(108), t222912, SITE(140106)); t222912; });
double m3_91194 = Jround(({ double t222915 = ({ Value t222914 = ({ const Value t222913[] = {share6_91182}; call(G.clamp4_222, undefined, t222913, uint32_t(1)); }); (num(t222914) * G.MOST14_4078); }); (t222915 * num(get(self, NM(895), SITE(140107)))); }));
if ((m3_91194 < 4.0)) {
continue;
}
(void)(n3_91168 = (n3_91168 + m3_91194));
double ahead3_91195 = 0.36; Value C5_91196 = listed({Value((({ Value t222916 = element(fw_91153, 0.0); (num(t222916) * num(element(box10_91183, 0.0))); }) * ahead3_91195)), Value((num(element(box10_91183, 1.0)) * 0.22)), Value((({ Value t222917 = element(fw_91153, 2.0); (num(t222917) * num(element(box10_91183, 2.0))); }) * ahead3_91195))});
(void)({ const Value t222918 = gl_91157; ({ const Value t222919[] = {TX(51), box10_91183}; invoke(t222918, NM(179), SITE(140108), t222919, uint32_t(2)); }); });
(void)({ const Value t222920 = gl_91157; ({ const Value t222921[] = {TX(4889), listed({({ const Value t222922[] = {Value(({ Value t222923 = get(w_91192, NM(7), SITE(140109)); (num(t222923) - num(element(E2_91148, 0.0))); })), element(box10_91183, 0.0)}; call(G.mod3_4077, undefined, t222922, uint32_t(2)); }), ({ const Value t222924[] = {Value(({ Value t222925 = get(w_91192, NM(8), SITE(140110)); (num(t222925) - num(element(E2_91148, 1.0))); })), element(box10_91183, 1.0)}; call(G.mod3_4077, undefined, t222924, uint32_t(2)); }), ({ const Value t222926[] = {Value(({ Value t222927 = get(w_91192, NM(108), SITE(140111)); (num(t222927) - num(element(E2_91148, 2.0))); })), element(box10_91183, 2.0)}; call(G.mod3_4077, undefined, t222926, uint32_t(2)); })})}; invoke(t222920, NM(179), SITE(140112), t222921, uint32_t(2)); }); });
(void)({ const Value t222928 = gl_91157; ({ const Value t222929[] = {TX(1421), C5_91196}; invoke(t222928, NM(179), SITE(140113), t222929, uint32_t(2)); }); });
(void)({ const Value t222930 = gl_91157; ({ const Value t222931[] = {TX(13437), listed({Value((({ Value t222932 = element(v_91193, 0.0); (num(t222932) - num(element(V3_91149, 0.0))); }) * num(expo_91187))), Value((({ Value t222933 = element(v_91193, 1.0); (num(t222933) - num(element(V3_91149, 1.0))); }) * num(expo_91187))), Value((({ Value t222934 = element(v_91193, 2.0); (num(t222934) - num(element(V3_91149, 2.0))); }) * num(expo_91187)))})}; invoke(t222930, NM(179), SITE(140114), t222931, uint32_t(2)); }); });
(void)({ const Value t222935 = gl_91157; ({ const Value t222936[] = {TX(13438), listed({Value((num(element(col_91188, 0.0)) / 255.0)), Value((num(element(col_91188, 1.0)) / 255.0)), Value((num(element(col_91188, 2.0)) / 255.0)), a2_91189})}; invoke(t222935, NM(179), SITE(140115), t222936, uint32_t(2)); }); });
(void)({ const Value t222937 = gl_91157; ({ const Value t222938[] = {TX(13403), listed({size2_91186, wander2_91190, leaf4_91191, Value(0.0)})}; invoke(t222937, NM(179), SITE(140116), t222938, uint32_t(2)); }); });
(void)({ const Value t222939 = gl_91157; ({ const Value t222940[] = {get(self, NM(1733), SITE(140117)), Value(0.0), Value((m3_91194 * 6.0))}; invoke(t222939, NM(307), SITE(140118), t222940, uint32_t(3)); }); });
}
}
Value hit2_91169 = ((r_91159 > 0.05) ? ({ const Value t222941[] = {Value((r_91159 * 1.1))}; call(G.clamp4_222, undefined, t222941, uint32_t(1)); }) : (less(get(h4_91156, NM(1255), SITE(140120)), Value(0.05), 1) ? get(h4_91156, NM(1255), SITE(140119)) : Value(0.0)));
if (truthy(hit2_91169)) {
{
bool hail_91197 = (r_91159 <= 0.05); Value box10_91198 = listed({Value(26.0), Value(1.0), Value(26.0)}); double m3_91199 = Jround(({ double t222942 = (num(hit2_91169) * 1500.0); (t222942 * num(get(self, NM(895), SITE(140121)))); })); Value c2_91200 = ({ const Value t222943 = K_91146; ({ const Value t222944[] = {sky2_91162, WHITE32_91161, Value((0.03 + (0.45 * num(get(L3_91147, NM(263), SITE(140122))))))}; invoke(t222943, NM(234), SITE(140123), t222944, uint32_t(3)); }); });
(void)({ const Value t222945 = gl_91157; ({ const Value t222946[] = {TX(51), box10_91198}; invoke(t222945, NM(179), SITE(140124), t222946, uint32_t(2)); }); });
(void)({ const Value t222947 = gl_91157; ({ const Value t222948[] = {TX(4889), listed({({ const Value t222949[] = {Value((-num(element(E2_91148, 0.0)))), Value(26.0)}; call(G.mod3_4077, undefined, t222949, uint32_t(2)); }), Value(0.0), ({ const Value t222950[] = {Value((-num(element(E2_91148, 2.0)))), Value(26.0)}; call(G.mod3_4077, undefined, t222950, uint32_t(2)); })})}; invoke(t222947, NM(179), SITE(140125), t222948, uint32_t(2)); }); });
(void)({ const Value t222951 = gl_91157; ({ const Value t222952[] = {TX(1421), listed({Value((num(element(fw_91153, 0.0)) * 11.0)), Value(0.0), Value((num(element(fw_91153, 2.0)) * 11.0))})}; invoke(t222951, NM(179), SITE(140126), t222952, uint32_t(2)); }); });
(void)({ const Value t222953 = gl_91157; ({ const Value t222954[] = {TX(13437), listed({Value((num(element(fw_91153, 0.0)) * num(grade_91155))), y02_91154, Value((num(element(fw_91153, 2.0)) * num(grade_91155)))})}; invoke(t222953, NM(179), SITE(140127), t222954, uint32_t(2)); }); });
(void)({ const Value t222955 = gl_91157; ({ const Value t222956[] = {TX(13438), listed({Value((num(element(c2_91200, 0.0)) / 255.0)), Value((num(element(c2_91200, 1.0)) / 255.0)), Value((num(element(c2_91200, 2.0)) / 255.0)), Value((hail_91197 ? 0.9 : 0.5))})}; invoke(t222955, NM(179), SITE(140128), t222956, uint32_t(2)); }); });
(void)({ const Value t222957 = gl_91157; ({ const Value t222958[] = {TX(13403), listed({Value((hail_91197 ? 0.012 : 0.03)), Value(0.0), Value((hail_91197 ? 3.0 : 2.0)), Value(0.0)})}; invoke(t222957, NM(179), SITE(140129), t222958, uint32_t(2)); }); });
(void)({ const Value t222959 = gl_91157; ({ const Value t222960[] = {get(self, NM(1733), SITE(140130)), Value(0.0), Value((m3_91199 * 6.0))}; invoke(t222959, NM(307), SITE(140131), t222960, uint32_t(3)); }); });
}
}
(void)({ const Value t222961 = g_91167; ({ const Value t222962[] = {Value(true)}; invoke(t222961, NM(1675), SITE(140132), t222962, uint32_t(1)); }); });
(void)({ G.mix3_223; undefined; });
return Value(n3_91168);
}
// function 134403
Value w15609(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value st4_91490 = c.fn->held_()[0]; const Value lit6_91533 = c.fn->held_()[1];   
return f3692(self, st4_91490, lit6_91533);
}
// lights 134606
Value w15627(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value near13_91718 = c[0]; Value K_91719 = c[1]; Value L3_91720 = c[2]; Value s2_91721 = c[3]; Value time_91722 = c[4]; 
Value dark5_91723 = get(L3_91720, NM(203), SITE(141554)); Value T4_91724 = get(self, NM(1433), SITE(141555));
for (Walk t224600(near13_91718); t224600.next();) { Value q2_91725 = t224600.now();
{
Value O2_91726 = listed({get(q2_91725, NM(7), SITE(141556)), get(q2_91725, NM(8), SITE(141557)), get(q2_91725, NM(108), SITE(141558))});
Value Q0_91728 = null;
for (Walk t224601(get(q2_91725, NM(258), SITE(141559))); t224601.next();) { Value l_91730 = t224601.now();
{
Value on13_91731 = (truthy(get(l_91730, NM(1682), SITE(141560))) ? Value(1.0) : ({ const Value t224602[] = {dark5_91723, Value(0.25), Value(0.6)}; call(G.ease_225, undefined, t224602, uint32_t(3)); }));
if (less(on13_91731, Value(0.02), 0)) {
continue;
}
(void)({ const Value t224603 = self; ({ const Value t224604[] = {f15628(get(l_91730, NM(221), SITE(141561)), O2_91726), get(l_91730, NM(126), SITE(141562)), get(l_91730, NM(128), SITE(141563)), Value((num(get(l_91730, NM(95), SITE(141564))) * num(on13_91731)))}; invoke(t224603, NM(259), SITE(141565), t224604, uint32_t(4)); }); });
if (truthy(get(self, NM(824), SITE(141566)))) {
(void)({ const Value t224605 = self; ({ const Value t224606[] = {f15628(get(l_91730, NM(221), SITE(141567)), O2_91726), Value(Jmin(0.34, (num(get(l_91730, NM(126), SITE(141568))) * 0.3))), get(l_91730, NM(128), SITE(141569)), Value(((num(get(l_91730, NM(95), SITE(141570))) * num(on13_91731)) * 0.75)), get(self, NM(824), SITE(141571))}; invoke(t224605, NM(1458), SITE(141572), t224606, uint32_t(5)); }); });
}
if (truthy(get(l_91730, NM(1677), SITE(141573)))) {
{
Value S37_91732 = ({ Value t224607 = Q0_91728; if (!truthy(t224607)) { t224607 = ({ const Value t224608 = T4_91724; ({ const Value t224609[] = {get(q2_91725, NM(77), SITE(141574)), Value(object())}; invoke(t224608, NM(53), SITE(141575), t224609, uint32_t(2)); }); }); Q0_91728 = t224607; } t224607; }); Value sl_91733 = ({ const Value t224611 = l_91730; Value t224610 = get(t224611, NM(639), SITE(141576)); if (!truthy(t224610)) { t224610 = ({ const Value t224612 = Value(function(w15629, "", 0, {l_91730, S37_91732, T4_91724, q2_91725}, 2)); call(t224612, undefined, nullptr, uint32_t(0)); }); set(t224611, NM(639), t224610, SITE(141577)); } t224610; }); Value y_91734 = f15628(get(l_91730, NM(1677), SITE(141578)), O2_91726);
(void)({ const Value t224613 = y_91734; const Value t224614 = Value(1.0); const Value t224615 = element(t224613, t224614); const Value t224616 = add(t224615, Value(0.05)); put(t224613, t224614, t224616); t224616; });
(void)({ const Value t224617 = self; ({ const Value t224618[] = {y_91734, Value((truthy(get(l_91730, NM(3123), SITE(141579))) ? 4.6 : 9.0)), get(l_91730, NM(128), SITE(141580)), Value((num(({ const Value t224619 = get(l_91730, NM(3123), SITE(141581)); !t224619.none() ? t224619 : Value(0.34); })) * num(on13_91731))), sl_91733}; invoke(t224617, NM(826), SITE(141582), t224618, uint32_t(5)); }); });
if (truthy(get(l_91730, NM(266), SITE(141583)))) {
(void)({ const Value t224620 = self; ({ const Value t224621[] = {f15628(get(l_91730, NM(221), SITE(141584)), O2_91726), y_91734, get(l_91730, NM(128), SITE(141585)), on13_91731}; invoke(t224620, NM(1026), SITE(141586), t224621, uint32_t(4)); }); });
}
}
}
}
}
for (Walk t224622(get(q2_91725, NM(881), SITE(141587))); t224622.next();) { Value p_91738 = t224622.now();
if ((less(get(K_91719, NM(1314), SITE(141588)), Value(0.1), 1) && less(dark5_91723, Value(0.2), 1))) {
{
Value e_91739 = f15628(get(p_91738, NM(221), SITE(141589)), O2_91726); double d_91740 = ({ double t224625 = ({ Value t224623 = element(e_91739, 0.0); (num(t224623) - num(element(get(self, NM(805), SITE(141590)), 0.0))); }); Jhypot(t224625, ({ Value t224624 = element(e_91739, 2.0); (num(t224624) - num(element(get(self, NM(805), SITE(141591)), 2.0))); })); });
if (((d_91740 > 8.0) && (d_91740 < 260.0))) {
{
double a2_91741 = ({ double t224628 = ({ double t224626 = (0.9 * num(dark5_91723)); (t224626 * num(get(K_91719, NM(1314), SITE(141592)))); }); (t224628 * (1.0 - num(({ const Value t224627[] = {Value(d_91740), Value(120.0), Value(260.0)}; call(G.ease_225, undefined, t224627, uint32_t(3)); })))); });
(void)({ const Value t224629 = self; ({ const Value t224630[] = {e_91739, Value((0.16 + (d_91740 * 0.0028))), listed({Value(1.0), Value(0.96), Value(0.88)}), Value(a2_91741)}; invoke(t224629, NM(826), SITE(141593), t224630, uint32_t(4)); }); });
if (truthy(get(self, NM(824), SITE(141594)))) {
(void)({ const Value t224631 = self; ({ const Value t224632[] = {e_91739, Value((0.05 + (d_91740 * 0.0008))), listed({Value(1.0), Value(0.96), Value(0.88)}), Value((a2_91741 * 0.6)), get(self, NM(824), SITE(141595))}; invoke(t224631, NM(1458), SITE(141596), t224632, uint32_t(5)); }); });
}
}
}
}
}
}
for (Walk t224633(({ const Value t224634 = get(q2_91725, NM(3188), SITE(141597)); truthy(t224634) ? t224634 : Value(array()); })); t224633.next();) { Value m3_91742 = t224633.now();
{
Value n3_91743 = ({ const Value t224640 = ({ Value t224636; t224636 = ({ const Value t224637 = get(self, NM(4), SITE(141598)); const Value t224638 = get(t224637, NM(1655), SITE(141599)); if (t224638.none()) goto L224635; ({ const Value t224639[] = {get(m3_91742, NM(77), SITE(141600))}; call(t224638, t224637, t224639, uint32_t(1)); }); }); L224635: t224636; }); !t224640.none() ? t224640 : Value(0.0); });
(void)({ const Value t224641 = self; ({ const Value t224642[] = {f15628(element(get(m3_91742, NM(221), SITE(141601)), n3_91743), O2_91726), Value(0.55), ({ Value t224643 = listed({listed({Value(1.0), Value(0.22), Value(0.16)}), listed({Value(1.0), Value(0.7), Value(0.2)}), listed({Value(0.25), Value(1.0), Value(0.55)})}); element(t224643, (equal(n3_91743, Value(2.0)) ? 0.0 : (equal(n3_91743, Value(1.0)) ? 1.0 : 2.0))); }), Value(0.95)}; invoke(t224641, NM(259), SITE(141602), t224642, uint32_t(4)); }); });
}
}
}
}
(void)({ s2_91721; undefined; });
(void)({ time_91722; undefined; });
return undefined;
}
// ln 135019
Value w15694(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value a2_92131 = c[0]; 
return ({ const Value t225407[] = {({ const Value t225408 = a2_92131; ({ const Value t225409[] = {Value(function(w15695, "", 1, {self}, 2))}; invoke(t225408, NM(16), SITE(142110), t225409, uint32_t(1)); }); }), Value(false)}; call(G.curve3_4127, undefined, t225407, uint32_t(2)); });
}
// speaker2 135373
Value w15719(const Call& c) { (void)c;     Value D9_92249 = c[0]; Value b_92250 = c[1]; Value h4_92251 = c[2]; Value r_92252 = c[3]; Value t225869 = c[4]; if (t225869.undef()) t225869 = listed({Value(16.0), Value(18.0), Value(19.0)}); Value col_92253 = t225869; 
(void)({ const Value t225870 = D9_92249; ({ const Value t225871[] = {({ const Value t225872 = D9_92249; ({ const Value t225873[] = {b_92250, h4_92251, r_92252}; invoke(t225872, NM(15), SITE(142367), t225873, uint32_t(3)); }); }), col_92253}; invoke(t225870, NM(181), SITE(142368), t225871, uint32_t(2)); }); });
(void)({ const Value t225874 = D9_92249; ({ const Value t225875[] = {({ const Value t225876 = D9_92249; ({ const Value t225877[] = {b_92250, h4_92251, r_92252}; invoke(t225876, NM(15), SITE(142369), t225877, uint32_t(3)); }); }), Value(0.45), listed({Value(90.0), Value(95.0), Value(99.0)}), Value(0.55)}; invoke(t225874, NM(47), SITE(142370), t225875, uint32_t(4)); }); });
(void)({ const Value t225878 = D9_92249; ({ const Value t225879[] = {({ const Value t225880 = D9_92249; ({ const Value t225881[] = {b_92250, h4_92251, Value((num(r_92252) * 0.72))}; invoke(t225880, NM(15), SITE(142371), t225881, uint32_t(3)); }); }), Value(0.3), TX(1424), Value(0.8)}; invoke(t225878, NM(47), SITE(142372), t225879, uint32_t(4)); }); });
return undefined;
}
// door 135394
Value w15721(const Call& c) { Globals& G = *now_; (void)c;     Value D9_92259 = c[0]; 
(void)({ const Value t225894 = D9_92259; ({ const Value t225895[] = {TX(13504), Value(0.5), TX(1424), Value(0.7)}; invoke(t225894, NM(183), SITE(142378), t225895, uint32_t(4)); }); });
Value I2_92260 = TX(13505);
(void)({ const Value t225896 = D9_92259; ({ const Value t225897[] = {I2_92260, listed({Value(62.0), Value(66.0), Value(70.0)})}; invoke(t225896, NM(181), SITE(142379), t225897, uint32_t(2)); }); });
(void)({ const Value t225898 = D9_92259; ({ const Value t225899[] = {I2_92260, listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1424), Value(0.1)})})}; invoke(t225898, NM(236), SITE(142380), t225899, uint32_t(2)); }); });
(void)({ const Value t225900 = D9_92259; ({ const Value t225901[] = {I2_92260, Value(0.4), TX(1424), Value(0.7)}; invoke(t225900, NM(47), SITE(142381), t225901, uint32_t(4)); }); });
(void)({ const Value t225902[] = {D9_92259, Value(5.0), Value(10.0)}; call(G.opener_4135, undefined, t225902, uint32_t(3)); });
(void)({ const Value t225903 = D9_92259; ({ const Value t225904[] = {TX(13506), listed({Value(30.0), Value(33.0), Value(36.0)}), Value(1.0), Value(5.0)}; invoke(t225903, NM(181), SITE(142382), t225904, uint32_t(4)); }); });
(void)({ const Value t225905 = D9_92259; ({ const Value t225906[] = {TX(13507), Value(0.6), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.55), Value(5.0)}; invoke(t225905, NM(183), SITE(142383), t225906, uint32_t(5)); }); });
(void)({ const Value t225907 = D9_92259; ({ const Value t225908[] = {({ const Value t225909 = D9_92259; ({ const Value t225910[] = {Value(24.0), Value(20.6), Value(34.0), Value(22.6), Value(0.8)}; invoke(t225909, NM(82), SITE(142384), t225910, uint32_t(5)); }); }), TX(1424), Value(0.8), Value(5.4)}; invoke(t225907, NM(181), SITE(142385), t225908, uint32_t(4)); }); });
(void)({ const Value t225911[] = {D9_92259, Value(9.0), Value(31.0), Value(7.0)}; call(G.speaker2_4134, undefined, t225911, uint32_t(4)); });
return undefined;
}
// door 135629
Value w15734(const Call& c) { (void)c;     Value D9_92298 = c[0]; 
Value I2_92299 = TX(13546);
(void)({ const Value t226163 = D9_92298; ({ const Value t226164[] = {I2_92299, listed({Value(104.0), Value(109.0), Value(113.0)})}; invoke(t226163, NM(181), SITE(142500), t226164, uint32_t(2)); }); });
(void)({ const Value t226165 = D9_92298; ({ const Value t226166[] = {I2_92299, listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.6), TX(1424), Value(0.1)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t226165, NM(236), SITE(142501), t226166, uint32_t(2)); }); });
(void)({ const Value t226167 = D9_92298; ({ const Value t226168[] = {I2_92299, Value(0.45), TX(1424), Value(0.8)}; invoke(t226167, NM(47), SITE(142502), t226168, uint32_t(4)); }); });
(void)({ const Value t226169 = D9_92298; ({ const Value t226170[] = {TX(13547), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t226169, NM(181), SITE(142503), t226170, uint32_t(2)); }); });
for (Walk t226171(listed({listed({Value(6.0), Value(13.0)}), listed({Value(9.4), Value(15.2)})})); t226171.next();) { const Value t226172 = listOf(t226171.now()); Value b_92300 = element(t226172, 0.0); Value h4_92301 = element(t226172, 1.0);
{
(void)({ const Value t226173 = D9_92298; ({ const Value t226174[] = {({ const Value t226175 = D9_92298; ({ const Value t226176[] = {b_92300, h4_92301, add(b_92300, Value(2.6)), add(h4_92301, Value(3.0)), Value(0.5)}; invoke(t226175, NM(82), SITE(142504), t226176, uint32_t(5)); }); }), TX(1424)}; invoke(t226173, NM(181), SITE(142505), t226174, uint32_t(2)); }); });
(void)({ const Value t226177 = D9_92298; ({ const Value t226178[] = {({ const Value t226179 = D9_92298; ({ const Value t226180[] = {b_92300, h4_92301, add(b_92300, Value(2.6)), add(h4_92301, Value(3.0)), Value(0.5)}; invoke(t226179, NM(82), SITE(142506), t226180, uint32_t(5)); }); }), Value(0.25), TX(2532), Value(0.6)}; invoke(t226177, NM(47), SITE(142507), t226178, uint32_t(4)); }); });
}
}
(void)({ const Value t226181 = D9_92298; ({ const Value t226182[] = {({ const Value t226183 = D9_92298; ({ const Value t226184[] = {Value(6.0), Value(22.0), Value(17.0), Value(28.0), Value(2.8)}; invoke(t226183, NM(82), SITE(142508), t226184, uint32_t(5)); }); }), TX(2549)}; invoke(t226181, NM(181), SITE(142509), t226182, uint32_t(2)); }); });
(void)({ const Value t226185 = D9_92298; ({ const Value t226186[] = {({ const Value t226187 = D9_92298; ({ const Value t226188[] = {Value(7.0), Value(23.0), Value(16.0), Value(27.0), Value(2.0)}; invoke(t226187, NM(82), SITE(142510), t226188, uint32_t(5)); }); }), TX(1424)}; invoke(t226185, NM(181), SITE(142511), t226186, uint32_t(2)); }); });
(void)({ const Value t226189 = D9_92298; ({ const Value t226190[] = {({ const Value t226191 = D9_92298; ({ const Value t226192[] = {Value(9.6), Value(23.4), Value(14.8), Value(25.6), Value(0.8)}; invoke(t226191, NM(82), SITE(142512), t226192, uint32_t(5)); }); }), TX(1423), Value(0.85), Value(1.0)}; invoke(t226189, NM(181), SITE(142513), t226190, uint32_t(4)); }); });
(void)({ const Value t226193 = D9_92298; ({ const Value t226194[] = {TX(13548), Value(0.7), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.7), Value(3.0)}; invoke(t226193, NM(183), SITE(142514), t226194, uint32_t(5)); }); });
(void)({ const Value t226195 = D9_92298; ({ const Value t226196[] = {TX(13549), listed({Value(24.0), Value(26.0), Value(28.0)}), Value(1.0), Value(3.0)}; invoke(t226195, NM(181), SITE(142515), t226196, uint32_t(4)); }); });
return undefined;
}
// after 135863
Value w15751(const Call& c) { (void)c;     Value D9_92349 = c[0]; Value P14_92350 = c[1]; Value far7_92351 = c[2]; 

if (truthy(far7_92351)) {
return f15752(listed({listed({Value(108.0), Value(34.0)}), listed({Value(92.0), Value(8.0)}), listed({Value(79.0), Value((-17.2))}), listed({Value(81.0), Value((-64.0))})}), 2.8, P14_92350, D9_92349);
}
(void)f15752(listed({({ const Value t226494 = D9_92349; ({ const Value t226495[] = {Value((-1.0)), Value(16.0), Value(9.0)}; invoke(t226494, NM(53), SITE(142661), t226495, uint32_t(3)); }); }), ({ const Value t226496 = D9_92349; ({ const Value t226497[] = {Value(54.0), Value(25.0), Value(9.0)}; invoke(t226496, NM(53), SITE(142662), t226497, uint32_t(3)); }); })}), 3.4, P14_92350, D9_92349);
(void)f15752(listed({listed({Value(96.0), Value(42.0)}), listed({Value(75.0), Value(12.0)}), listed({Value(62.0), Value((-6.0))}), listed({Value(51.0), Value((-17.6))}), listed({Value(56.0), Value((-64.0))})}), 3.6, P14_92350, D9_92349);
return undefined;
}
// has5 138345
Value w15946(const Call& c) { Globals& G = *now_; (void)c;     Value w_93130 = c[0]; 
return ({ const Value t228886[] = {Value(function(w15947, "", 1, {w_93130}, 2))}; call(G.call2_4264, undefined, t228886, uint32_t(1)); });
}
// Y 139847
double f16046(Value m3_93900, Value y_93871, Value k_93872) { 
return (num(y_93871) - (num(m3_93900) * num(k_93872)));
}
// flat10 141421
Value w16180(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[27];  const Value x_94708 = c.fn->held_()[0]; const Value dt_94707 = c.fn->held_()[1]; const Value mo_94734 = c.fn->held_()[2]; const double k_94739 = num(c.fn->held_()[3]); const double high4_94726 = num(c.fn->held_()[4]); const Value w_94709 = c.fn->held_()[5]; const Value h4_94710 = c.fn->held_()[6]; const Value lane3_94743 = c.fn->held_()[7]; const Value ve_94745 = c.fn->held_()[8]; const Value t_94705 = c.fn->held_()[9]; const Value top2_94725 = c.fn->held_()[10]; const double eye4_94740 = num(c.fn->held_()[11]); const bool on13_94732 = truthy(c.fn->held_()[12]); const Value cam_94733 = c.fn->held_()[13]; const double k0_94730 = num(c.fn->held_()[14]); const Value FIN_94711 = c.fn->held_()[15]; const Value X_94741 = c.fn->held_()[16]; const Value end_94712 = c.fn->held_()[17]; const Value sky2_94729 = c.fn->held_()[18]; const Value wide4_94715 = c.fn->held_()[19]; const Value f3_94714 = c.fn->held_()[20]; const double H6_94727 = num(c.fn->held_()[21]); const Value rival_94706 = c.fn->held_()[22]; const Value pos_94713 = c.fn->held_()[23]; const Value sc_94731 = c.fn->held_()[24]; const bool help_94744 = truthy(c.fn->held_()[25]); const Value a2_94735 = c.fn->held_()[26];   
if (less(get(self, NM(2217), SITE(148853)), Value(0.01), 1)) {
{
(void)({ const Value t233930 = x_94708; invoke(t233930, NM(31), SITE(148854), nullptr, uint32_t(0)); });
(void)({ const Value t233931 = x_94708; ({ const Value t233932[] = {Value((({ double t233934 = std::sin((num(({ const Value t233933 = G.TICK_206; invoke(t233933, NM(939), SITE(148855), nullptr, uint32_t(0)); })) * 0.09)); (t233934 * num(get(self, NM(2217), SITE(148856)))); }) * 7.0)), Value((({ double t233936 = std::cos((num(({ const Value t233935 = G.TICK_206; invoke(t233935, NM(939), SITE(148857), nullptr, uint32_t(0)); })) * 0.13)); (t233936 * num(get(self, NM(2217), SITE(148858)))); }) * 5.0))}; invoke(t233931, NM(180), SITE(148859), t233932, uint32_t(2)); }); });
(void)({ const Value t233937 = self; const Value t233939 = get(t233937, NM(2217), SITE(148860)); const double t233940 = (num(t233939) * (1.0 - (num(dt_94707) * 3.0))); set(t233937, NM(2217), Value(t233940), SITE(148861)); t233940; });
}
} else {
{
(void)({ const Value t233941 = x_94708; invoke(t233941, NM(31), SITE(148862), nullptr, uint32_t(0)); });
if (truthy(get(mo_94734, NM(101), SITE(148863)))) {
(void)({ const Value t233942 = x_94708; ({ const Value t233943[] = {get(mo_94734, NM(237), SITE(148864)), get(mo_94734, NM(238), SITE(148865))}; invoke(t233942, NM(180), SITE(148866), t233943, uint32_t(2)); }); });
}
}
}
Value smear_94768 = ({ const Value t233944 = mo_94734; ({ const Value t233945[] = {Value(k_94739)}; invoke(t233944, NM(370), SITE(148867), t233945, uint32_t(1)); }); }); double thin2_94769 = (1.0 / (1.0 + (num(smear_94768) / 9.0)));
(void)({ const Value t233946 = x_94708; invoke(t233946, NM(159), SITE(148868), nullptr, uint32_t(0)); });
(void)({ const Value t233947 = x_94708; ({ const Value t233948[] = {Value(0.0), Value(high4_94726), w_94709, Value((num(h4_94710) - high4_94726))}; invoke(t233947, NM(214), SITE(148869), t233948, uint32_t(4)); }); });
(void)({ const Value t233949 = x_94708; invoke(t233949, NM(290), SITE(148870), nullptr, uint32_t(0)); });
double foot8_94770 = (num(element(lane3_94743, 0.0)) - (0.85 * k_94739));
if (truthy(ve_94745)) {
{
(void)({ const Value t233951 = ({ const Value t233950 = get(t_94705, NM(1402), SITE(148871)); !t233950.none() ? t233950 : Value((num(get(t_94705, NM(1830), SITE(148872))) / 3.6)); }); set(ve_94745, NM(167), t233951, SITE(148873)); t233951; });
Value b_94775 = made(SHAPE(1927), {Value(0.0), Value(high4_94726), w_94709, Value((num(h4_94710) - high4_94726))}); double ms_94776 = Jmin(1.0, ((0.5 * (foot8_94770 - num(top2_94725))) / (1.92 * k_94739)));
(void)({ const Value t233952 = ve_94745; ({ const Value t233953[] = {x_94708, b_94775, made(SHAPE(2248), {element(lane3_94743, 1.0), Value((foot8_94770 - (0.25 * k_94739))), Value(k_94739), Value(eye4_94740), (on13_94732 ? get(cam_94733, NM(53), SITE(148874)) : Value(0.36)), Value(k0_94730)})}; invoke(t233952, NM(533), SITE(148875), t233953, uint32_t(3)); }); });
(void)({ const Value t233954 = ve_94745; ({ const Value t233955[] = {Value(foot8_94770), FIN_94711, Value((k_94739 * ms_94776))}; invoke(t233954, NM(1702), SITE(148876), t233955, uint32_t(3)); }); });
(void)({ const Value t233956 = ve_94745; ({ const Value t233957[] = {Value(foot8_94770), h4_94710}; invoke(t233956, NM(423), SITE(148877), t233957, uint32_t(2)); }); });
(void)({ const Value t233958 = ve_94745; ({ const Value t233959[] = {FIN_94711, Value(k_94739)}; invoke(t233958, NM(1012), SITE(148878), t233959, uint32_t(2)); }); });
(void)({ const Value t233960 = ve_94745; ({ const Value t233961[] = {listed({listed({element(lane3_94743, 0.0), Value(5.0)}), listed({element(lane3_94743, 1.0), Value(6.0)})}), Value(k_94739)}; invoke(t233960, NM(2650), SITE(148879), t233961, uint32_t(2)); }); });
(void)({ const Value t233962 = ve_94745; ({ const Value t233963[] = {x_94708, Value(0.0), Value(k_94739), Value(foot8_94770)}; invoke(t233962, NM(1494), SITE(148880), t233963, uint32_t(4)); }); });
}
}
double m0_94771 = (std::floor((eye4_94740 / 5.0)) * 5.0);
if (truthy(get(mo_94734, NM(101), SITE(148881)))) {
{
(void)({ const Value t233964 = mo_94734; ({ const Value t233965[] = {x_94708, X_94741, Value(eye4_94740), Value(k_94739), w_94709, add(element(lane3_94743, 0.0), Value(9.0)), Value((num(element(lane3_94743, 1.0)) - 9.0)), (truthy(ve_94745) ? get(ve_94745, NM(955), SITE(148882)) : TX(13791)), Value(7.0)}; invoke(t233964, NM(364), SITE(148883), t233965, uint32_t(9)); }); });
(void)({ const Value t233966 = mo_94734; ({ const Value t233967[] = {x_94708, X_94741, Value(eye4_94740), Value(k_94739), w_94709, add(element(lane3_94743, 1.0), Value(9.0)), add(h4_94710, Value(4.0)), (truthy(ve_94745) ? get(ve_94745, NM(955), SITE(148884)) : TX(13791)), Value(3.0)}; invoke(t233966, NM(364), SITE(148885), t233967, uint32_t(9)); }); });
}
}
Value plain11_94772 = ({ const Value t233972 = ({ Value t233969; t233969 = ({ const Value t233971 = get(({ const Value t233970 = ve_94745; if (t233970.none()) goto L233968; get(t233970, NM(988), SITE(148886)); }), NM(1746), SITE(148887)); if (t233971.none()) goto L233968; get(t233971, NM(552), SITE(148888)); }); L233968: t233969; }); !truthy(t233972) ? t233972 : get(get(ve_94745, NM(988), SITE(148889)), NM(1746), SITE(148890)); });
(void)({ const Value t233973 = lane3_94743; ({ const Value t233974[] = {Value(function(w16181, "", 2, {ve_94745, x_94708, plain11_94772, X_94741, w_94709, end_94712, Value(k_94739), Value(m0_94771), Value(eye4_94740), Value(thin2_94769), smear_94768, FIN_94711}, 2))}; invoke(t233973, NM(21), SITE(148891), t233974, uint32_t(1)); }); });

(void)({ Value t233975 = get(G.C_30, NM(250), SITE(148892)); f16182(Value(0.0), t233975, TX(13792), listed({Value(2.0), Value(3.0)}), X_94741, w_94709, x_94708, sky2_94729, ve_94745, foot8_94770, wide4_94715, h4_94710, lane3_94743, f3_94714, t_94705, eye4_94740, k_94739); });
(void)({ Value t233976 = get(G.C_30, NM(37), SITE(148893)); f16182(FIN_94711, t233976, TX(13793), listed({Value(5.0), Value(4.0)}), X_94741, w_94709, x_94708, sky2_94729, ve_94745, foot8_94770, wide4_94715, h4_94710, lane3_94743, f3_94714, t_94705, eye4_94740, k_94739); });
(void)({ Value t233977 = add(FIN_94711, Value((num(get(get(self, NM(1433), SITE(148894)), NM(1863), SITE(148895))) * 0.6))); Value t233978 = get(G.C_30, NM(36), SITE(148896)); f16182(t233977, t233978, TX(13794), listed({Value(2.0), Value(5.0)}), X_94741, w_94709, x_94708, sky2_94729, ve_94745, foot8_94770, wide4_94715, h4_94710, lane3_94743, f3_94714, t_94705, eye4_94740, k_94739); });
if (({ double t233979 = f16179(end_94712, eye4_94740, k_94739); less(Value(t233979), add(w_94709, Value(40.0)), 0); })) {
{
double p_94787 = f16179(end_94712, eye4_94740, k_94739); Value low9_94788 = (on13_94732 ? add(element(lane3_94743, 0.0), Value(1.0)) : h4_94710); Value under12_94789 = ({ const Value t233980 = wide4_94715; !truthy(t233980) ? t233980 : Value(((p_94787 + 14.0) > (num(w_94709) - num(get(f3_94714, NM(3530), SITE(148897)))))); });
if (!truthy(ve_94745)) {
{
(void)({ const Value t233981 = get(G.C_30, NM(1507), SITE(148898)); set(x_94708, NM(25), t233981, SITE(148899)); t233981; });
(void)({ const Value t233982 = x_94708; ({ const Value t233983[] = {Value(p_94787), Value((num(top2_94725) - 4.0)), w_94709, Value((H6_94727 + 8.0))}; invoke(t233982, NM(44), SITE(148900), t233983, uint32_t(4)); }); });
}
}
if (on13_94732) {
{
(void)({ const Value t233984 = TX(333); set(x_94708, NM(25), t233984, SITE(148901)); t233984; });
(void)({ const Value t233985 = x_94708; ({ const Value t233986[] = {Value(p_94787), element(lane3_94743, 1.0), w_94709, Value(1.0)}; invoke(t233985, NM(44), SITE(148902), t233986, uint32_t(4)); }); });
}
}
(void)({ const Value t233987 = get(G.C_30, NM(1097), SITE(148903)); set(x_94708, NM(158), t233987, SITE(148904)); t233987; });
(void)({ const double t233988 = 2.0; set(x_94708, NM(162), Value(t233988), SITE(148905)); t233988; });
if (truthy(under12_94789)) {
(void)({ const double t233989 = 0.25; set(x_94708, NM(45), Value(t233989), SITE(148906)); t233989; });
}
(void)({ const Value t233990 = x_94708; invoke(t233990, NM(159), SITE(148907), nullptr, uint32_t(0)); });
(void)({ const Value t233991 = x_94708; ({ const Value t233992[] = {Value(p_94787), sky2_94729}; invoke(t233991, NM(166), SITE(148908), t233992, uint32_t(2)); }); });
(void)({ const Value t233993 = x_94708; ({ const Value t233994[] = {Value(p_94787), low9_94788}; invoke(t233993, NM(165), SITE(148909), t233994, uint32_t(2)); }); });
{ Value y_94791 = sky2_94729;
for (; ({ Value t233996 = y_94791; less(t233996, Value((num(low9_94788) - 8.0)), 0); }); (void)(y_94791 = add(y_94791, Value(9.0)))) {
{
(void)({ const Value t233997 = x_94708; ({ const Value t233998[] = {Value(p_94787), add(y_94791, Value(9.0))}; invoke(t233997, NM(166), SITE(148910), t233998, uint32_t(2)); }); });
(void)({ const Value t233999 = x_94708; ({ const Value t234000[] = {Value((p_94787 + 9.0)), y_94791}; invoke(t233999, NM(165), SITE(148911), t234000, uint32_t(2)); }); });
}
} }
(void)({ const Value t234001 = x_94708; invoke(t234001, NM(163), SITE(148912), nullptr, uint32_t(0)); });
(void)({ const double t234002 = 1.0; set(x_94708, NM(45), Value(t234002), SITE(148913)); t234002; });
(void)({ const Value t234004 = ({ const Value t234003[] = {Value(12.0), Value(600.0)}; call(G.F_31, undefined, t234003, uint32_t(2)); }); set(x_94708, NM(24), t234004, SITE(148914)); t234004; });
(void)({ const Value t234005 = get(G.C_30, NM(1097), SITE(148915)); set(x_94708, NM(25), t234005, SITE(148916)); t234005; });
bool late3_94790 = ((p_94787 + 62.0) > (num(w_94709) - num(get(f3_94714, NM(126), SITE(148917)))));
if (late3_94790) {
(void)({ const Value t234006 = TX(9); set(x_94708, NM(28), t234006, SITE(148918)); t234006; });
}
if (truthy(under12_94789)) { (void)0.0;
 } else { if (truthy(ve_94745)) { (void)({ const Value t234007 = ve_94745; ({ const Value t234008[] = {x_94708, TX(13795), Value((late3_94790 ? (p_94787 - 6.0) : (p_94787 + 14.0))), add(sky2_94729, Value(12.0)), get(G.C_30, NM(1097), SITE(148919))}; invoke(t234007, NM(37), SITE(148920), t234008, uint32_t(5)); }); });
 } else { (void)({ const Value t234009 = x_94708; ({ const Value t234010[] = {TX(13795), Value((late3_94790 ? (p_94787 - 6.0) : (p_94787 + 14.0))), add(sky2_94729, Value(12.0))}; invoke(t234009, NM(29), SITE(148921), t234010, uint32_t(3)); }); });
 }
 }
(void)({ const Value t234011 = TX(12); set(x_94708, NM(28), t234011, SITE(148922)); t234011; });
}
}
if ((f16179(Value((-G.BACK4_4308)), eye4_94740, k_94739) > (-40.0))) {
{
double p_94792 = f16179(Value((-G.BACK4_4308)), eye4_94740, k_94739); Value low9_94793 = (on13_94732 ? element(lane3_94743, 1.0) : h4_94710);
if (!truthy(ve_94745)) {
{
(void)({ const Value t234012 = get(G.C_30, NM(1507), SITE(148923)); set(x_94708, NM(25), t234012, SITE(148924)); t234012; });
(void)({ const Value t234013 = x_94708; ({ const Value t234014[] = {Value(0.0), Value((num(top2_94725) - 4.0)), Value(Jmax(0.0, p_94792)), Value((H6_94727 + 8.0))}; invoke(t234013, NM(44), SITE(148925), t234014, uint32_t(4)); }); });
}
}
(void)({ const Value t234015 = get(G.C_30, NM(1097), SITE(148926)); set(x_94708, NM(158), t234015, SITE(148927)); t234015; });
(void)({ const double t234016 = 2.0; set(x_94708, NM(162), Value(t234016), SITE(148928)); t234016; });
(void)({ const Value t234017 = x_94708; invoke(t234017, NM(159), SITE(148929), nullptr, uint32_t(0)); });
(void)({ const Value t234018 = x_94708; ({ const Value t234019[] = {Value(p_94792), sky2_94729}; invoke(t234018, NM(166), SITE(148930), t234019, uint32_t(2)); }); });
(void)({ const Value t234020 = x_94708; ({ const Value t234021[] = {Value(p_94792), low9_94793}; invoke(t234020, NM(165), SITE(148931), t234021, uint32_t(2)); }); });
{ Value y_94794 = sky2_94729;
for (; ({ Value t234023 = y_94794; less(t234023, Value((num(low9_94793) - 8.0)), 0); }); (void)(y_94794 = add(y_94794, Value(9.0)))) {
{
(void)({ const Value t234024 = x_94708; ({ const Value t234025[] = {Value(p_94792), y_94794}; invoke(t234024, NM(166), SITE(148932), t234025, uint32_t(2)); }); });
(void)({ const Value t234026 = x_94708; ({ const Value t234027[] = {Value((p_94792 - 9.0)), add(y_94794, Value(9.0))}; invoke(t234026, NM(165), SITE(148933), t234027, uint32_t(2)); }); });
}
} }
(void)({ const Value t234028 = x_94708; invoke(t234028, NM(163), SITE(148934), nullptr, uint32_t(0)); });
(void)({ const Value t234030 = ({ const Value t234029[] = {Value(12.0), Value(600.0)}; call(G.F_31, undefined, t234029, uint32_t(2)); }); set(x_94708, NM(24), t234030, SITE(148935)); t234030; });
(void)({ const Value t234031 = get(G.C_30, NM(1097), SITE(148936)); set(x_94708, NM(25), t234031, SITE(148937)); t234031; });
if (truthy(ve_94745)) { (void)({ const Value t234032 = ve_94745; ({ const Value t234033[] = {x_94708, TX(13796), Value((p_94792 + 6.0)), add(sky2_94729, Value(12.0)), get(G.C_30, NM(1097), SITE(148938))}; invoke(t234032, NM(37), SITE(148939), t234033, uint32_t(5)); }); });
 } else { (void)({ const Value t234034 = x_94708; ({ const Value t234035[] = {TX(13796), Value((p_94792 + 6.0)), add(sky2_94729, Value(12.0))}; invoke(t234034, NM(29), SITE(148940), t234035, uint32_t(3)); }); });
 }
}
}
if (truthy(rival_94706)) {
{
(void)({ Value t234052 = get(rival_94706, NM(56), SITE(148941)); double t234053 = f16179(get(rival_94706, NM(1755), SITE(148942)), eye4_94740, k_94739); Value t234054 = element(lane3_94743, 0.0); Value t234055 = get(rival_94706, NM(1755), SITE(148943)); f4737(x_94708, t234052, t234053, t234054, k_94739, t234055, made(SHAPE(2249), {Value(true), ({ const Value t234037 = rival_94706; Value t234036 = get(t234037, NM(3481), SITE(148944)); if (!truthy(t234036)) { t234036 = ({ const Value t234038[] = {get(rival_94706, NM(56), SITE(148946)), get(({ const Value t234040 = rival_94706; Value t234039 = get(t234040, NM(1021), SITE(148947)); if (!truthy(t234039)) { t234039 = ({ const Value t234041[] = {get(rival_94706, NM(56), SITE(148949)), ({ const Value t234042[] = {get(rival_94706, NM(64), SITE(148950))}; call(G.idOf_1269, undefined, t234042, uint32_t(1)); })}; call(G.other_1272, undefined, t234041, uint32_t(2)); }); set(t234040, NM(1021), t234039, SITE(148948)); } t234039; }), NM(128), SITE(148951))}; call(G.racer_1336, undefined, t234038, uint32_t(2)); }); set(t234037, NM(3481), t234036, SITE(148945)); } t234036; }), (truthy(ve_94745) ? ({ 0.0; undefined; }) : TX(13797)), ({ const Value t234044 = rival_94706; Value t234043 = get(t234044, NM(1021), SITE(148952)); if (!truthy(t234043)) { t234043 = ({ const Value t234045[] = {get(rival_94706, NM(56), SITE(148954)), ({ const Value t234046[] = {get(rival_94706, NM(64), SITE(148955))}; call(G.idOf_1269, undefined, t234046, uint32_t(1)); })}; call(G.other_1272, undefined, t234045, uint32_t(2)); }); set(t234044, NM(1021), t234043, SITE(148953)); } t234043; }), (truthy(get(mo_94734, NM(101), SITE(148962))) ? ({ const Value t234047 = mo_94734; ({ const Value t234048[] = {({ const Value t234049 = mo_94734; ({ const Value t234050[] = {get(rival_94706, NM(1755), SITE(148956)), dt_94707}; invoke(t234049, NM(480), SITE(148957), t234050, uint32_t(2)); }); }), get(element(get(({ Value t234051 = G.ART_1315; element(t234051, get(rival_94706, NM(56), SITE(148958))); }), NM(583), SITE(148959)), 0.0), NM(126), SITE(148960))}; invoke(t234047, NM(1459), SITE(148961), t234048, uint32_t(2)); }); }) : Value(0.0))})); });
(void)({ const Value t234057 = ({ const Value t234056[] = {Value(12.0)}; call(G.F_31, undefined, t234056, uint32_t(1)); }); set(x_94708, NM(24), t234057, SITE(148963)); t234057; });
(void)({ const Value t234058 = get(G.C_30, NM(250), SITE(148964)); set(x_94708, NM(25), t234058, SITE(148965)); t234058; });
double rx_94795 = f16179(get(rival_94706, NM(1755), SITE(148966)), eye4_94740, k_94739);
if ((((rx_94795 < 0.0) || less(Value(rx_94795), add(w_94709, Value(60.0)), 1)) && less(get(t_94705, NM(1756), SITE(148967)), Value(3.0), 0))) {
{
(void)({ const Value t234059 = ((rx_94795 < 0.0) ? TX(12) : TX(9)); set(x_94708, NM(28), t234059, SITE(148968)); t234059; });
if (truthy(ve_94745)) {
(void)({ const Value t234060 = ve_94745; ({ const Value t234061[] = {x_94708, glue({get(rival_94706, NM(64), SITE(148969)), TX(197), ({ const Value t234062 = Value(std::fabs((num(get(rival_94706, NM(1755), SITE(148970))) - num(pos_94713)))); ({ const Value t234063[] = {Value(0.0)}; invoke(t234062, NM(174), SITE(148971), t234063, uint32_t(1)); }); }), TX(13786), ((rx_94795 < 0.0) ? TX(4923) : TX(4859))}), Value(({ Value t234065 = ((rx_94795 < 0.0) ? get(f3_94714, NM(3529), SITE(148972)) : Value(({ double t234064 = (num(w_94709) - ((less(get(t_94705, NM(1756), SITE(148973)), Value(2.0), 2) && less(pos_94713, Value(40.0), 0)) ? (truthy(wide4_94715) ? 70.0 : 90.0) : 0.0)); (t234064 - num(get(f3_94714, NM(3530), SITE(148974)))); }))); (num(t234065) - num((truthy(get(mo_94734, NM(101), SITE(148976))) ? get(mo_94734, NM(237), SITE(148975)) : Value(0.0)))); })), Value(({ double t234066 = (num(element(lane3_94743, 0.0)) - 8.0); (t234066 - num((truthy(get(mo_94734, NM(101), SITE(148978))) ? get(mo_94734, NM(238), SITE(148977)) : Value(0.0)))); })), get(G.C_30, NM(37), SITE(148979))}; invoke(t234060, NM(37), SITE(148980), t234061, uint32_t(5)); }); });
} else {
(void)({ const Value t234067 = x_94708; ({ const Value t234068[] = {glue({get(rival_94706, NM(64), SITE(148981)), TX(197), ({ const Value t234069 = Value(std::fabs((num(get(rival_94706, NM(1755), SITE(148982))) - num(pos_94713)))); ({ const Value t234070[] = {Value(0.0)}; invoke(t234069, NM(174), SITE(148983), t234070, uint32_t(1)); }); }), TX(13786), ((rx_94795 < 0.0) ? TX(4923) : TX(4859))}), Value(({ Value t234072 = ((rx_94795 < 0.0) ? get(f3_94714, NM(3529), SITE(148984)) : Value(({ double t234071 = (num(w_94709) - ((less(get(t_94705, NM(1756), SITE(148985)), Value(2.0), 2) && less(pos_94713, Value(40.0), 0)) ? (truthy(wide4_94715) ? 70.0 : 90.0) : 0.0)); (t234071 - num(get(f3_94714, NM(3530), SITE(148986)))); }))); (num(t234072) - num((truthy(get(mo_94734, NM(101), SITE(148988))) ? get(mo_94734, NM(237), SITE(148987)) : Value(0.0)))); })), Value(({ double t234073 = (num(element(lane3_94743, 0.0)) - 8.0); (t234073 - num((truthy(get(mo_94734, NM(101), SITE(148990))) ? get(mo_94734, NM(238), SITE(148989)) : Value(0.0)))); }))}; invoke(t234067, NM(29), SITE(148991), t234068, uint32_t(3)); }); });
}
(void)({ const Value t234074 = TX(12); set(x_94708, NM(28), t234074, SITE(148992)); t234074; });
}
}
}
}
Value v_94774 = get(self, NM(322), SITE(148993));
(void)({ const double t234075 = eye4_94740; set(self, NM(805), Value(t234075), SITE(148994)); t234075; });
(void)({ const double t234076 = k_94739; set(v_94774, NM(135), Value(t234076), SITE(148995)); t234076; });
(void)({ const Value t234077 = element(lane3_94743, 1.0); set(v_94774, NM(8), t234077, SITE(148996)); t234077; });
(void)({ const Value t234078 = w_94709; set(v_94774, NM(4), t234078, SITE(148997)); t234078; });
(void)({ const Value t234079 = h4_94710; set(v_94774, NM(182), t234079, SITE(148998)); t234079; });
(void)({ const Value t234080 = sc_94731; ({ const Value t234081[] = {x_94708, v_94774}; invoke(t234080, NM(542), SITE(148999), t234081, uint32_t(2)); }); });
(void)({ const Value t234082 = sc_94731; ({ const Value t234083[] = {x_94708, v_94774, made(SHAPE(2250), {get(mo_94734, NM(1127), SITE(149000)), get(mo_94734, NM(458), SITE(149001))})}; invoke(t234082, NM(930), SITE(149002), t234083, uint32_t(3)); }); });
(void)({ const Value t234084 = sc_94731; ({ const Value t234085[] = {x_94708, v_94774}; invoke(t234084, NM(359), SITE(149003), t234085, uint32_t(2)); }); });
if (help_94744) {
{
(void)({ const Value t234086 = x_94708; invoke(t234086, NM(31), SITE(149004), nullptr, uint32_t(0)); });
(void)({ double t234088 = f16179(get(get(self, NM(1767), SITE(149005)), NM(77), SITE(149006)), eye4_94740, k_94739); Value t234089 = ({ Value t234087 = element(lane3_94743, 1.0); add(t234087, Value((truthy(wide4_94715) ? 15.0 : 9.0))); }); f4125(x_94708, t234088, t234089, (k_94739 * 1.1), get(self, NM(1767), SITE(149007)), undefined); });
(void)({ const Value t234090 = x_94708; invoke(t234090, NM(38), SITE(149008), nullptr, uint32_t(0)); });
}
}
if (truthy(ve_94745)) {
(void)({ const Value t234091 = ve_94745; ({ const Value t234092[] = {Value(({ double t234093 = f16179(pos_94713, eye4_94740, k_94739); (t234093 - ((num(lengthOf(a2_94735, SITE(149009))) / 2.0) * k_94739)); })), element(lane3_94743, 1.0), Value(k_94739), lengthOf(a2_94735, SITE(149010)), Value((less(get(get(ve_94745, NM(988), SITE(149011)), NM(204), SITE(149012)), Value(0.5), 1) ? 1.0 : 0.0))}; invoke(t234091, NM(359), SITE(149013), t234092, uint32_t(5)); }); });
}
(void)({ const Value t234094 = x_94708; invoke(t234094, NM(38), SITE(149014), nullptr, uint32_t(0)); });
return Value(true);
}
// use 141971
Value w16232(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value id_94951 = c[0]; 
if (!truthy(({ const Value t234465 = get(G.D7_4338, NM(74), SITE(149331)); ({ const Value t234466[] = {Value(function(w16233, "", 1, {id_94951}, 2))}; invoke(t234465, NM(55), SITE(149332), t234466, uint32_t(1)); }); }))) {
return Value(false);
}
(void)({ const Value t234467 = id_94951; set(G.D7_4338, NM(939), t234467, SITE(149333)); t234467; });
(void)({ Value t234470 = get(self, NM(939), SITE(149336)); ({ const Value t234469 = ({ const Value t234468 = global(NM(511), SITE(149334)); invoke(t234468, NM(939), SITE(149335), nullptr, uint32_t(0)); }); set(t234470, NM(53), t234469, SITE(149337)); t234469; }); });
return ({ const Value t234471 = self; invoke(t234471, NM(31), SITE(149338), nullptr, uint32_t(0)); });
}
// function 142119
Value w16249(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value app_94978 = c.fn->held_()[0];  Value e_94979 = c[0]; 
Value b_94980 = ({ const Value t234579 = get(e_94979, NM(3548), SITE(149436)); ({ const Value t234580[] = {TX(13840)}; invoke(t234579, NM(3549), SITE(149437), t234580, uint32_t(1)); }); });
if (truthy(({ Value t234582; t234582 = get(({ const Value t234583 = b_94980; if (t234583.none()) goto L234581; get(t234583, NM(2362), SITE(149438)); }), NM(67), SITE(149439)); L234581: t234582; }))) {
{
(void)({ const Value t234584 = get(app_94978, NM(1519), SITE(149440)); ({ const Value t234585[] = {TX(13841), get(get(b_94980, NM(2362), SITE(149441)), NM(67), SITE(149442))}; invoke(t234584, NM(179), SITE(149443), t234585, uint32_t(2)); }); });
(void)({ const Value t234586 = self; ({ const Value t234587[] = {get(self, NM(110), SITE(149444))}; invoke(t234586, NM(371), SITE(149445), t234587, uint32_t(1)); }); });
}
} else {
if (truthy(b_94980)) {
{
(void)({ const Value t234588 = app_94978; ({ const Value t234589[] = {Value(num(get(get(b_94980, NM(2362), SITE(149446)), NM(110), SITE(149447))))}; invoke(t234588, NM(919), SITE(149448), t234589, uint32_t(1)); }); });
(void)({ const Value t234590 = self; ({ const Value t234591[] = {Value(num(get(get(b_94980, NM(2362), SITE(149449)), NM(110), SITE(149450))))}; invoke(t234590, NM(371), SITE(149451), t234591, uint32_t(1)); }); });
}
}
}
return undefined;
}
// move3 142177
Value f16256(double px3_95013, double ms_95014, Value at14_94999) { if (missing(ms_95014)) ms_95014 = 0.0; 
Value t_95015 = call(at14_94999, undefined, nullptr, uint32_t(0));
if (!truthy(t_95015)) {
return undefined;
}
for (Walk t234654(get(t_95015, NM(3553), SITE(149533))); t234654.next();) { Value c2_95016 = t234654.now();
{
(void)({ Value t234656 = get(c2_95016, NM(22), SITE(149534)); ({ const Value t234655 = (truthy(ms_95014) ? glue({TX(13845), Value(ms_95014), TX(13846)}) : TX(203)); set(t234656, NM(3554), t234655, SITE(149535)); t234655; }); });
(void)({ Value t234658 = get(c2_95016, NM(22), SITE(149536)); ({ const Value t234657 = (truthy(px3_95013) ? glue({TX(13847), Value(px3_95013), TX(13848)}) : TX(203)); set(t234658, NM(1499), t234657, SITE(149537)); t234657; }); });
}
}
return undefined;
}
// constructor 142691
Value w16315(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value host4_95170 = c[0]; Value t235139 = c[1]; if (t235139.undef()) t235139 = Value(object()); const Value t235140 = t235139; needObject(t235140); Value t235141 = get(t235140, NM(1270), SITE(150047)); if (t235141.undef()) t235141 = get(global(NM(14), SITE(150048)), NM(1270), SITE(150049)); Value random_95171 = t235141; Value t235142 = get(t235140, NM(1913), SITE(150050)); if (t235142.undef()) t235142 = null; Value log_95172 = t235142; 
(void)({ const Value t235143 = host4_95170; set(self, NM(182), t235143, SITE(150051)); t235143; });
(void)({ const Value t235144 = random_95171; set(self, NM(1269), t235144, SITE(150052)); t235144; });
(void)({ const Value t235145 = log_95172; set(self, NM(1913), t235145, SITE(150053)); t235145; });
(void)({ const Value t235146 = Value(array()); set(self, NM(3577), t235146, SITE(150054)); t235146; });
(void)({ const Value t235147 = Value(object()); set(self, NM(1506), t235147, SITE(150055)); t235147; });
(void)({ const Value t235148 = construct(global(NM(396), SITE(150056)), nullptr, uint32_t(0)); set(self, NM(2955), t235148, SITE(150057)); t235148; });
(void)({ const Value t235149 = Value(object()); set(self, NM(552), t235149, SITE(150058)); t235149; });
(void)({ const double t235150 = 0.7; set(self, NM(2329), Value(t235150), SITE(150059)); t235150; });
(void)({ const double t235151 = 0.6; set(self, NM(3578), Value(t235151), SITE(150060)); t235151; });
(void)({ const double t235152 = 0.5; set(self, NM(1041), Value(t235152), SITE(150061)); t235152; });
(void)({ const Value t235153 = TX(3235); set(self, NM(1019), t235153, SITE(150062)); t235153; });
(void)({ const double t235154 = 0.0; set(self, NM(3579), Value(t235154), SITE(150063)); t235154; });
(void)({ const double t235155 = 0.0; set(self, NM(930), Value(t235155), SITE(150064)); t235155; });
(void)({ const double t235156 = 402.0; set(self, NM(1704), Value(t235156), SITE(150065)); t235156; });
(void)({ const double t235157 = 0.0; set(self, NM(726), Value(t235157), SITE(150066)); t235157; });
(void)({ const double t235158 = 0.0; set(self, NM(122), Value(t235158), SITE(150067)); t235158; });
(void)({ const double t235159 = 0.0; set(self, NM(336), Value(t235159), SITE(150068)); t235159; });
(void)({ const Value t235160 = Value(object()); set(self, NM(2876), t235160, SITE(150069)); t235160; });
(void)({ const Value t235161 = Value(object()); set(self, NM(458), t235161, SITE(150070)); t235161; });
(void)({ const Value t235162 = Value(object()); set(self, NM(3580), t235162, SITE(150071)); t235162; });
(void)({ const Value t235163 = Value(array()); set(self, NM(3581), t235163, SITE(150072)); t235163; });
(void)({ const Value t235164 = Value(object()); set(self, NM(538), t235164, SITE(150073)); t235164; });
(void)({ const Value t235165 = Value(object()); set(self, NM(2039), t235165, SITE(150074)); t235165; });
(void)({ const Value t235166 = Value(object()); set(self, NM(490), t235166, SITE(150075)); t235166; });
(void)({ const Value t235167 = Value(array()); set(self, NM(1358), t235167, SITE(150076)); t235167; });
(void)({ const Value t235168 = Value(array()); set(self, NM(445), t235168, SITE(150077)); t235168; });
(void)({ const double t235169 = 0.2; set(self, NM(3582), Value(t235169), SITE(150078)); t235169; });
(void)({ const double t235170 = 0.0; set(self, NM(3583), Value(t235170), SITE(150079)); t235170; });
(void)({ const double t235171 = 0.0; set(self, NM(2138), Value(t235171), SITE(150080)); t235171; });
(void)({ const double t235172 = 0.0; set(self, NM(3584), Value(t235172), SITE(150081)); t235172; });
(void)({ const Value t235173 = made(SHAPE(2263), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value((-9.0)), Value((-999.0))}); set(self, NM(2757), t235173, SITE(150082)); t235173; });
(void)({ const Value t235174 = self; invoke(t235174, NM(1273), SITE(150083), nullptr, uint32_t(0)); });
(void)({ const double t235175 = 6.0; set(self, NM(3589), Value(t235175), SITE(150084)); t235175; });
return self;
}
// tick 143152
Value w16346(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_95241 = c[0]; Value dt_95242 = c[1]; Value t235678 = c[2]; if (t235678.undef()) t235678 = null; Value gap3_95243 = t235678; 
Value wall4_95244 = (truthy(get(self, NM(341), SITE(150542))) ? ({ const Value t235679 = self; invoke(t235679, NM(341), SITE(150539), nullptr, uint32_t(0)); }) : (!equal(Value(kindOf(globalOr(NM(1028)))), TX(0)) ? ({ const Value t235680 = global(NM(1028), SITE(150540)); invoke(t235680, NM(939), SITE(150541), nullptr, uint32_t(0)); }) : Value(0.0)));
if (truthy(({ const Value t235682 = ({ const Value t235681 = get(self, NM(1125), SITE(150543)); !truthy(t235681) ? t235681 : Value(((num(wall4_95244) - num(get(self, NM(1125), SITE(150544)))) > 1500.0)); }); !truthy(t235682) ? t235682 : Value(!truthy(get(self, NM(1913), SITE(150545)))); }))) {
(void)({ const Value t235683 = self; invoke(t235683, NM(2377), SITE(150546), nullptr, uint32_t(0)); });
}
(void)({ const Value t235684 = wall4_95244; set(self, NM(1125), t235684, SITE(150547)); t235684; });
(void)({ const Value t235685 = self; const Value t235687 = get(t235685, NM(122), SITE(150548)); const Value t235688 = add(t235687, dt_95242); set(t235685, NM(122), t235688, SITE(150549)); t235688; });
if (!truthy(({ const Value t235689 = self; invoke(t235689, NM(3592), SITE(150550), nullptr, uint32_t(0)); }))) {
return undefined;
}
Value n3_95245 = get(self, NM(939), SITE(150551)); Value here3_95246 = ({ const Value t235690 = self; invoke(t235690, NM(120), SITE(150552), nullptr, uint32_t(0)); }); double ph_95247 = Jround(num(({ const Value t235691 = get(t_95241, NM(1756), SITE(150553)); truthy(t235691) ? t235691 : Value(0.0); })));
{ Value i_95248 = lengthOf(get(self, NM(1358), SITE(150554)), SITE(150555));
for (; truthy(({ const double t235693 = num(i_95248); i_95248 = Value((t235693 - 1.0)); t235693; })); ) {
if (({ Value t235695 = get(({ Value t235694 = get(self, NM(1358), SITE(150556)); element(t235694, i_95248); }), NM(504), SITE(150557)); less(t235695, get(self, NM(122), SITE(150558)), 2); })) {
(void)({ const Value t235696 = get(self, NM(1358), SITE(150559)); ({ const Value t235697[] = {i_95248, Value(1.0)}; invoke(t235696, NM(318), SITE(150560), t235697, uint32_t(2)); }); });
}
} }
if (truthy(here3_95246)) {
(void)({ const Value t235698 = self; ({ const Value t235699[] = {t_95241, dt_95242, gap3_95243, Value(ph_95247), n3_95245}; invoke(t235698, NM(3459), SITE(150561), t235699, uint32_t(5)); }); });
}
(void)({ const double t235700 = ph_95247; set(self, NM(2645), Value(t235700), SITE(150562)); t235700; });
(void)({ const Value t235701 = self; ({ const Value t235702[] = {t_95241, dt_95242, Value(ph_95247)}; invoke(t235701, NM(3616), SITE(150563), t235702, uint32_t(3)); }); });
{ Value i_95249 = lengthOf(get(self, NM(445), SITE(150564)), SITE(150565));
for (; truthy(({ const double t235704 = num(i_95249); i_95249 = Value((t235704 - 1.0)); t235704; })); ) {
if (({ Value t235706 = get(({ Value t235705 = get(self, NM(445), SITE(150566)); element(t235705, i_95249); }), NM(53), SITE(150567)); less(t235706, get(self, NM(122), SITE(150568)), 2); })) {
(void)({ const Value t235707 = self; ({ const Value t235708[] = {element(({ const Value t235709 = get(self, NM(445), SITE(150569)); ({ const Value t235710[] = {i_95249, Value(1.0)}; invoke(t235709, NM(318), SITE(150570), t235710, uint32_t(2)); }); }), 0.0)}; invoke(t235707, NM(932), SITE(150571), t235708, uint32_t(1)); }); });
}
} }
if (truthy(get(self, NM(182), SITE(150572)))) {
(void)({ const Value t235711 = self; ({ const Value t235712[] = {t_95241, dt_95242}; invoke(t235711, NM(588), SITE(150573), t235712, uint32_t(2)); }); });
}
(void)({ const Value t235713 = self; ({ const Value t235714[] = {dt_95242}; invoke(t235713, NM(3617), SITE(150574), t235714, uint32_t(1)); }); });
return undefined;
}
// may 143341
Value w16365(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_95320 = c[0]; Value t236020 = c[1]; if (t236020.undef()) t236020 = Value(0.0); Value pri_95321 = t236020; 
Value k_95322 = element(G.KIND12_4375, g_95320);
return ({ const Value t236026 = ({ const Value t236023 = ({ const Value t236021 = k_95322; !truthy(t236021) ? t236021 : element(get(self, NM(1506), SITE(150830)), g_95320); }); !truthy(t236023) ? t236023 : Value(({ Value t236022 = get(self, NM(1041), SITE(150831)); less(t236022, element(k_95322, 2.0), 3); })); }); !truthy(t236026) ? t236026 : Value((less(pri_95321, Value(1.0), 1) || ({ Value t236025 = get(self, NM(122), SITE(150832)); less(t236025, ({ const Value t236024 = element(get(self, NM(458), SITE(150833)), g_95320); !t236024.none() ? t236024 : Value((-1.0)); }), 3); }))); });
}
// function 143368
Value w16373(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value t_95358 = c[0]; 
return Value(((num(get(self, NM(122), SITE(151012))) - num(t_95358)) < 60.0));
}
// function 143453
Value w16390(const Call& c) { (void)c;      
return null;
}
// function 143810
Value w16504(const Call& c) { Globals& G = *now_; (void)c;     Value e_95586 = c[0]; 
return Value((({ Value t237286 = ({ Value t237283 = ({ const Value t237281[] = {e_95586, TX(1903)}; call(G.at12_4391, undefined, t237281, uint32_t(2)); }); add(t237283, Value((0.6 * num(({ const Value t237282[] = {e_95586, TX(7995), TX(14028), TX(14025), TX(7991)}; call(G.at12_4391, undefined, t237282, uint32_t(5)); }))))); }); (num(t237286) * num(({ Value t237285 = ({ Value t237284 = get(e_95586, NM(263), SITE(151800)); add(t237284, get(e_95586, NM(3664), SITE(151801))); }); add(t237285, Value((0.35 * num(get(e_95586, NM(326), SITE(151802)))))); }))); }) * 0.7));
}
// function 143820
Value w16513(const Call& c) { Globals& G = *now_; (void)c;     Value e_95595 = c[0]; 
return Value((({ Value t237335 = ({ const Value t237332[] = {e_95595, TX(14025), TX(1903), TX(7991), TX(175)}; call(G.at12_4391, undefined, t237332, uint32_t(5)); }); (num(t237335) * num(({ const Value t237333 = e_95595; ({ const Value t237334[] = {Value((-3.0)), Value(2.0)}; invoke(t237333, NM(377), SITE(151831), t237334, uint32_t(2)); }); }))); }) * 0.8));
}
// function 143834
Value w16526(const Call& c) { (void)c;     Value e_95608 = c[0]; 
return Value((({ Value t237412 = ({ const Value t237408 = e_95608; ({ const Value t237409[] = {TX(3334), TX(57)}; invoke(t237408, NM(53), SITE(151868), t237409, uint32_t(2)); }); }); (num(t237412) * num(({ const Value t237410 = e_95608; ({ const Value t237411[] = {Value(0.0), Value(5.0)}; invoke(t237410, NM(377), SITE(151869), t237411, uint32_t(2)); }); }))); }) * 0.8));
}
// function 143868
Value w16556(const Call& c) { Globals& G = *now_; (void)c;     Value e_95638 = c[0]; 
return Value((({ double t237649 = ({ Value t237647 = ({ Value t237645 = ({ const Value t237641 = e_95638; ({ const Value t237642[] = {Value(1800.0)}; invoke(t237641, NM(197), SITE(151973), t237642, uint32_t(1)); }); }); add(t237645, Value((0.5 * num(({ const Value t237643 = e_95638; ({ const Value t237644[] = {TX(52)}; invoke(t237643, NM(53), SITE(151974), t237644, uint32_t(1)); }); }))))); }); (num(t237647) * num(({ const Value t237646[] = {e_95638}; call(G.work_4394, undefined, t237646, uint32_t(1)); }))); }); (t237649 * num(({ const Value t237648[] = {get(e_95638, NM(104), SITE(151975)), Value((-4.0)), Value(3.0)}; call(G.up3_4389, undefined, t237648, uint32_t(3)); }))); }) * 0.5));
}
// function 143970
Value w16643(const Call& c) { Globals& G = *now_; (void)c;     Value e_95728 = c[0]; 
return ({ const Value t238116 = ({ const Value t238115[] = {Value(18.0), Value(22.5)}; call(G.run6_4408, undefined, t238115, uint32_t(2)); }); ({ const Value t238117[] = {e_95728}; call(t238116, undefined, t238117, uint32_t(1)); }); });
}
// function 144111
Value w16734(const Call& c) { (void)c;     Value e_95824 = c[0]; 
return Value(({ double t238738 = ({ double t238736 = (0.4 * num(({ const Value t238732 = e_95824; ({ const Value t238733[] = {TX(182), TX(52), TX(3334)}; invoke(t238732, NM(53), SITE(152525), t238733, uint32_t(3)); }); }))); (t238736 + (0.7 * num(({ const Value t238734 = e_95824; ({ const Value t238735[] = {Value(1500.0)}; invoke(t238734, NM(197), SITE(152526), t238735, uint32_t(1)); }); })))); }); (t238738 * ({ double t238737 = (0.4 + (0.8 * num(get(e_95824, NM(3664), SITE(152527))))); (t238737 + (0.9 * num(get(e_95824, NM(326), SITE(152528))))); })); }));
}
// function 144244
Value w16797(const Call& c) { (void)c;   const Value tags_95895 = c.fn->held_()[0];  Value q2_95907 = c[0]; 
return ({ const Value t239315 = tags_95895; ({ const Value t239316[] = {q2_95907}; invoke(t239315, NM(57), SITE(152884), t239316, uint32_t(1)); }); });
}
// function 144527
Value w16838(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value v2_96059 = c[0]; 
return ({ const Value t239887 = element(element(G.VOX_4417, v2_96059), 0.0); ({ const Value t239888[] = {get(get(self, NM(216), SITE(153435)), NM(78), SITE(153436))}; invoke(t239887, NM(277), SITE(153437), t239888, uint32_t(1)); }); });
}
// function 144556
Value w16845(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_96084 = c[0]; Value b_96085 = c[1]; 
return Value(({ double t239952 = ({ double t239949 = ({ Value t239948 = get(a2_96084, NM(77), SITE(153485)); (num(t239948) - num(get(self, NM(1755), SITE(153486)))); }); Jhypot(t239949, num(get(a2_96084, NM(108), SITE(153487)))); }); (t239952 - ({ double t239951 = ({ Value t239950 = get(b_96085, NM(77), SITE(153488)); (num(t239950) - num(get(self, NM(1755), SITE(153489)))); }); Jhypot(t239951, num(get(b_96085, NM(108), SITE(153490)))); })); }));
}
// db2 144790
Value w16869(const Call& c) { (void)c;     Value x_96205 = c[0]; 
return Value(Jpow(10.0, (num(x_96205) / 20.0)));
}
// function 144924
Value w16886(const Call& c) { (void)c;     const Value t240472 = c[0]; needObject(t240472); Value title_96233 = get(t240472, NM(1939), SITE(154005)); Value by3_96234 = get(t240472, NM(1506), SITE(154006)); Value land_96235 = get(t240472, NM(78), SITE(154007)); 
return made(SHAPE(2319), {title_96233, by3_96234, land_96235});
}
// guests 145158
Value w16907(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value list5_96339 = c[0]; Value state4_96340 = c[1]; 
if (truthy(({ const Value t240903 = get(self, NM(917), SITE(154391)); truthy(t240903) ? t240903 : Value(less(get(self, NM(197), SITE(154392)), Value(0.1), 0)); }))) {
{
(void)({ const Value t240904 = get(self, NM(1391), SITE(154393)); invoke(t240904, NM(178), SITE(154394), nullptr, uint32_t(0)); });
(void)({ const Value t240905 = null; set(self, NM(94), t240905, SITE(154395)); t240905; });
return undefined;
}
}
if (truthy(list5_96339)) {
{
for (Walk t240906(list5_96339); t240906.next();) { Value g_96346 = t240906.now();
{
Box* q2_96347 = box(({ const Value t240907 = get(self, NM(1391), SITE(154396)); ({ const Value t240908[] = {g_96346}; invoke(t240907, NM(176), SITE(154397), t240908, uint32_t(1)); }); }));
if (!truthy(q2_96347->v)) {
(void)({ const Value t240909 = get(self, NM(1391), SITE(154398)); ({ const Value t240910[] = {g_96346, (q2_96347->v = made(SHAPE(2330), {Value((less(({ const Value t240911 = self; invoke(t240911, NM(1269), SITE(154399), nullptr, uint32_t(0)); }), Value(0.5), 0) ? (-0.45) : 0.45)), Value((6.0 * num(({ const Value t240912 = self; invoke(t240912, NM(1269), SITE(154400), nullptr, uint32_t(0)); }))))}))}; invoke(t240909, NM(179), SITE(154401), t240910, uint32_t(2)); }); });
}
Value C6_96348 = Value(function(w16908, "C6", 3, {Value(reinterpret_cast<uint64_t>(q2_96347), 0), self}, 2));
if (((!truthy(get(q2_96347->v, NM(431), SITE(154402))) && less(get(g_96346, NM(167), SITE(154403)), Value(9.0), 0)) && less(get(g_96346, NM(122), SITE(154404)), Value(0.0), 0))) {
{
(void)({ const bool t240913 = true; set(q2_96347->v, NM(431), Value(t240913), SITE(154405)); t240913; });
(void)({ const Value t240914[] = {TX(4749), Value(0.0), Value((-13.0))}; call(C6_96348, undefined, t240914, uint32_t(3)); });
}
}
if (truthy(get(g_96346, NM(1989), SITE(154406)))) {
(void)({ Value t240919 = q2_96347->v; ({ const bool t240918 = ({ Value t240917 = q2_96347->v; ({ const bool t240916 = ({ const bool t240915 = true; set(q2_96347->v, NM(854), Value(t240915), SITE(154407)); t240915; }); set(t240917, NM(360), Value(t240916), SITE(154408)); t240916; }); }); set(t240919, NM(924), Value(t240918), SITE(154409)); t240918; }); });
}
if (((!truthy(get(q2_96347->v, NM(924), SITE(154410))) && less(get(g_96346, NM(122), SITE(154411)), Value(0.6), 1)) && !truthy(get(g_96346, NM(928), SITE(154412))))) {
{
(void)({ const bool t240920 = true; set(q2_96347->v, NM(924), Value(t240920), SITE(154413)); t240920; });
(void)({ const Value t240921[] = {TX(1127), Value(0.0), Value((-14.0))}; call(C6_96348, undefined, t240921, uint32_t(3)); });
(void)({ const Value t240922[] = {(less(({ const Value t240923 = self; invoke(t240923, NM(1269), SITE(154414), nullptr, uint32_t(0)); }), Value(0.5), 0) ? TX(1066) : TX(1165)), add(Value(1.4), ({ const Value t240924 = self; invoke(t240924, NM(1269), SITE(154415), nullptr, uint32_t(0)); })), Value((-12.0))}; call(C6_96348, undefined, t240922, uint32_t(3)); });
}
}
if (truthy(({ const Value t240928 = ({ const Value t240927 = ({ const Value t240925 = get(q2_96347->v, NM(924), SITE(154416)); !truthy(t240925) ? t240925 : Value(!truthy(get(q2_96347->v, NM(360), SITE(154417)))); }); !truthy(t240927) ? t240927 : Value(({ Value t240926 = get(g_96346, NM(122), SITE(154418)); less(t240926, add(Value(24.0), get(q2_96347->v, NM(217), SITE(154419))), 1); })); }); !truthy(t240928) ? t240928 : Value(!truthy(get(g_96346, NM(928), SITE(154420)))); }))) {
{
(void)({ const bool t240929 = true; set(q2_96347->v, NM(360), Value(t240929), SITE(154421)); t240929; });
if (less(({ const Value t240930 = self; invoke(t240930, NM(1269), SITE(154422), nullptr, uint32_t(0)); }), Value(0.7), 0)) {
(void)({ const Value t240931 = self; ({ const Value t240932[] = {TX(1136), Value(0.0), Value((-20.0)), made(SHAPE(2278), {Value(0.5), Value(0.3)})}; invoke(t240931, NM(3622), SITE(154423), t240932, uint32_t(4)); }); });
}
}
}
if (truthy(({ const bool t240933 = !truthy(get(q2_96347->v, NM(854), SITE(154424))); !t240933 ? Value(t240933) : get(g_96346, NM(928), SITE(154425)); }))) {
{
(void)({ const bool t240934 = true; set(q2_96347->v, NM(854), Value(t240934), SITE(154426)); t240934; });
(void)({ const Value t240935[] = {(less(({ const Value t240936 = self; invoke(t240936, NM(1269), SITE(154427), nullptr, uint32_t(0)); }), Value(0.5), 0) ? TX(1066) : TX(1165)), Value(0.0), Value((-12.0))}; call(C6_96348, undefined, t240935, uint32_t(3)); });
(void)({ const Value t240937[] = {TX(1144), Value(0.9), Value((-14.0))}; call(C6_96348, undefined, t240937, uint32_t(3)); });
(void)({ const Value t240938[] = {TX(4726), Value(2.6), Value((-14.0))}; call(C6_96348, undefined, t240938, uint32_t(3)); });
}
}
}
}
for (Walk t240939(({ const Value t240940 = get(self, NM(1391), SITE(154428)); invoke(t240940, NM(442), SITE(154429), nullptr, uint32_t(0)); })); t240939.next();) { Value g_96352 = t240939.now();
if (!truthy(({ const Value t240941 = list5_96339; ({ const Value t240942[] = {g_96352}; invoke(t240941, NM(277), SITE(154430), t240942, uint32_t(1)); }); }))) {
(void)({ const Value t240943 = get(self, NM(1391), SITE(154431)); ({ const Value t240944[] = {g_96352}; invoke(t240943, NM(496), SITE(154432), t240944, uint32_t(1)); }); });
}
}
return undefined;
}
}
bool busy3_96341 = (equal(state4_96340, TX(657)) || equal(state4_96340, TX(658)));
if ((busy3_96341 && !truthy(get(self, NM(94), SITE(154433))))) {
(void)({ const Value t240947 = made(SHAPE(2331), {({ Value t240946 = add(get(self, NM(122), SITE(154434)), Value(6.0)); add(t240946, Value((6.0 * num(({ const Value t240945 = self; invoke(t240945, NM(1269), SITE(154435), nullptr, uint32_t(0)); }))))); }), Value(0.0)}); set(self, NM(94), t240947, SITE(154436)); t240947; });
}
Value o_96342 = get(self, NM(94), SITE(154437));
if ((((!truthy(o_96342) || !busy3_96341) || ({ Value t240948 = get(self, NM(122), SITE(154438)); less(t240948, get(o_96342, NM(494), SITE(154439)), 0); })) || less(get(o_96342, NM(115), SITE(154440)), Value(3.0), 1))) {
return undefined;
}
({ const Value t240949 = o_96342; const Value t240951 = get(t240949, NM(115), SITE(154441)); const double t240952 = (num(t240951) + 1.0); set(t240949, NM(115), Value(t240952), SITE(154442)); t240952; });
(void)({ const Value t240955 = ({ Value t240954 = add(get(self, NM(122), SITE(154443)), Value(16.0)); add(t240954, Value((30.0 * num(({ const Value t240953 = self; invoke(t240953, NM(1269), SITE(154444), nullptr, uint32_t(0)); }))))); }); set(o_96342, NM(494), t240955, SITE(154445)); t240955; });
double side7_96343 = (less(({ const Value t240956 = self; invoke(t240956, NM(1269), SITE(154446), nullptr, uint32_t(0)); }), Value(0.5), 0) ? (-0.5) : 0.5); Value C5_96344 = Value(function(w16909, "C5", 3, {Value(side7_96343), self}, 2)); double stay_96345 = (18.0 + (40.0 * num(({ const Value t240957 = self; invoke(t240957, NM(1269), SITE(154447), nullptr, uint32_t(0)); }))));
(void)({ const Value t240958[] = {TX(4749), Value(0.0), Value((-13.0))}; call(C5_96344, undefined, t240958, uint32_t(3)); });
(void)({ const Value t240959[] = {TX(1127), Value(6.6), Value((-14.0))}; call(C5_96344, undefined, t240959, uint32_t(3)); });
(void)({ const Value t240960[] = {TX(1066), Value(8.4), Value((-12.0))}; call(C5_96344, undefined, t240960, uint32_t(3)); });
if (less(({ const Value t240961 = self; invoke(t240961, NM(1269), SITE(154448), nullptr, uint32_t(0)); }), Value(0.6), 0)) {
(void)({ const Value t240962 = self; ({ const Value t240963[] = {TX(1136), Value(14.0), Value((-20.0)), made(SHAPE(2332), {Value(0.5), Value(0.3), TX(3315)})}; invoke(t240962, NM(3622), SITE(154449), t240963, uint32_t(4)); }); });
}
(void)({ const Value t240964[] = {TX(1165), Value(stay_96345), Value((-12.0))}; call(C5_96344, undefined, t240964, uint32_t(3)); });
(void)({ const Value t240965[] = {TX(1144), Value((stay_96345 + 0.9)), Value((-14.0))}; call(C5_96344, undefined, t240965, uint32_t(3)); });
(void)({ const Value t240966[] = {TX(4726), Value((stay_96345 + 2.6)), Value((-14.0))}; call(C5_96344, undefined, t240966, uint32_t(3)); });
return undefined;
}
// function 145246
Value w16912(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k2_96373 = c[0]; 
return Value(({ Value t241061 = get(element(get(self, NM(3707), SITE(154530)), k2_96373), NM(78), SITE(154531)); equal(t241061, get(self, NM(78), SITE(154532))); }));
}
// of3 146313
Value f17039(Value n3_96859, Value all6_96857) { 
return ({ const Value t242649 = all6_96857; ({ const Value t242650[] = {Value(function(w17040, "", 1, {n3_96859}, 2))}; invoke(t242649, NM(52), SITE(156047), t242650, uint32_t(1)); }); });
}
// function 146459
Value w17086(const Call& c) { (void)c;     Value c2_96978 = c[0]; 
return Value(!equal(Value(kindOf(c2_96978)), TX(1754)));
}
// function 146559
Value w17120(const Call& c) { (void)c;     Value x_97065 = c[0]; 
return Value(!equal(x_97065, ({ 0.0; undefined; })));
}
// says 146877
Value w17143(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_97163 = c[0]; Value w_97164 = c[1]; 
Value T4_97165 = get(self, NM(2286), SITE(156838));
if (truthy(T4_97165)) {
(void)({ Value t243510 = get(T4_97165, NM(77), SITE(156839)); Value t243511 = ({ const Value t243504 = get(self, NM(167), SITE(156840)); ({ const Value t243505[] = {get(get(self, NM(1659), SITE(156841)), NM(7), SITE(156842))}; invoke(t243504, NM(83), SITE(156843), t243505, uint32_t(1)); }); }); double t243512 = ({ Value t243506 = get(get(self, NM(167), SITE(156844)), NM(8), SITE(156845)); (num(t243506) - (1.92 * num(get(get(self, NM(167), SITE(156846)), NM(135), SITE(156847))))); }); f4795(x_97163, t243510, t243511, t243512, w_97164, ({ Value t243509 = ({ const Value t243507[] = {Value((num(get(T4_97165, NM(122), SITE(156848))) * 4.0))}; call(G.clamp22_4466, undefined, t243507, uint32_t(1)); }); (num(t243509) * num(({ const Value t243508[] = {Value(((3.4 - num(get(T4_97165, NM(122), SITE(156849)))) * 6.0))}; call(G.clamp22_4466, undefined, t243508, uint32_t(1)); }))); }), undefined); });
}
return undefined;
}
// function 148062
Value w17238(const Call& c) { (void)c;   const Value q2_97695 = c.fn->held_()[0]; const double e_97699 = num(c.fn->held_()[1]);  Value v_97703 = c[0]; Value i_97704 = c[1]; 
return Value(Jmin(255.0, num(add(v_97703, Value(({ double t245239 = (({ Value t245238 = element(q2_97695, i_97704); (num(t245238) * num(element(listed({Value(1.0), Value(0.93), Value(0.8)}), i_97704))); }) * e_97699); (t245239 * (1.0 - ((num(v_97703) / 255.0) * 0.75))); }))))));
}
// tone3 148115
Value f17245(Value q2_97775, Value a2_97776, Value L3_97751, Value lit6_97755, double hazy2_97759) { Globals& G = *now_; if (missing(a2_97776)) a2_97776 = Value(0.0); 
return ({ const Value t245501[] = {({ const Value t245502[] = {({ const Value t245503[] = {({ const Value t245504 = L3_97751; ({ const Value t245505[] = {q2_97775}; invoke(t245504, NM(267), SITE(158432), t245505, uint32_t(1)); }); }), q2_97775, Value((0.42 * num(lit6_97755)))}; call(G.mixc2_1629, undefined, t245503, uint32_t(3)); }), get(L3_97751, NM(274), SITE(158433)), ({ const Value t245506[] = {add(Value(hazy2_97759), a2_97776)}; call(G.clamp4_222, undefined, t245506, uint32_t(1)); })}; call(G.mixc2_1629, undefined, t245502, uint32_t(3)); })}; call(G.css2_1628, undefined, t245501, uint32_t(1)); });
}
Value w17245(const Call& c) { (void)c; const Value L3_97751 = c.fn->held_()[0]; const Value lit6_97755 = c.fn->held_()[1]; const double hazy2_97759 = num(c.fn->held_()[2]); return Value(f17245(c[0], c[1], L3_97751, lit6_97755, hazy2_97759)); }
// function 148563
Value w17308(const Call& c) { (void)c;   const Value c2_98119 = c.fn->held_()[0]; const Value finish2_98116 = c.fn->held_()[1]; const double m3_98136 = num(c.fn->held_()[2]); const double foot8_98135 = num(c.fn->held_()[3]); const Value box10_98120 = c.fn->held_()[4]; const Value K_98118 = c.fn->held_()[5]; const Value s2_98122 = c.fn->held_()[6]; const Value k_98117 = c.fn->held_()[7];  const Value t246156 = listOf(c[0]); Value a2_98163 = element(t246156, 0.0); Value b_98164 = element(t246156, 1.0); Value i_98165 = c[1]; 
return (truthy(i_98165) ? ({ const Value t246157 = c2_98119; ({ Arr* t246158 = array(1); spread(t246158, f17306(a2_98163, b_98164, finish2_98116, m3_98136, foot8_98135, box10_98120, K_98118, s2_98122, k_98117)); const Value t246158r = invoke(t246157, NM(165), SITE(158972), t246158->a, uint32_t(t246158->n)); keep(t246158); t246158r; }); }) : ({ const Value t246159 = c2_98119; ({ Arr* t246160 = array(1); spread(t246160, f17306(a2_98163, b_98164, finish2_98116, m3_98136, foot8_98135, box10_98120, K_98118, s2_98122, k_98117)); const Value t246160r = invoke(t246159, NM(166), SITE(158973), t246160->a, uint32_t(t246160->n)); keep(t246160); t246160r; }); }));
}
// outside 149571
Value w17396(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value T4_98523 = ({ const Value t247358 = get(self, NM(119), SITE(160270)); !truthy(t247358) ? t247358 : get(({ const Value t247357[] = {get(self, NM(119), SITE(160271))}; call(G.liveOf_1740, undefined, t247357, uint32_t(1)); }), NM(586), SITE(160272)); });
return ({ const bool t247361 = !!truthy(T4_98523); !t247361 ? Value(t247361) : ({ const Value t247360 = ({ const Value t247359 = get(T4_98523, NM(12), SITE(160273)); truthy(t247359) ? t247359 : Value(less(get(T4_98523, NM(918), SITE(160274)), Value(0.0), 1)); }); truthy(t247360) ? t247360 : get(T4_98523, NM(1735), SITE(160275)); }); });
}
// settle 149624
Value w17405(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_98540 = c[0]; Value dt_98541 = c[1]; 
(void)({ const bool t247404 = ((!!truthy(({ Value t247402; t247402 = ({ const Value t247403 = get(self, NM(883), SITE(160330)); if (t247403.none()) goto L247401; get(t247403, NM(431), SITE(160331)); }); L247401: t247402; })) && (std::fabs(num(v_98540)) < 0.3)) && less(get(get(self, NM(883), SITE(160332)), NM(854), SITE(160333)), Value(9.0), 1)); set(self, NM(2823), Value(t247404), SITE(160334)); t247404; });
if (!truthy(get(self, NM(2823), SITE(160335)))) {
{
(void)({ const double t247405 = 0.0; set(self, NM(3798), Value(t247405), SITE(160336)); t247405; });
(void)({ const double t247406 = 0.0; set(self, NM(1096), Value(t247406), SITE(160337)); t247406; });
}
}
{
Value o_98543 = get(self, NM(924), SITE(160338)); Value a2_98544 = ({ Value t247408; t247408 = ({ const Value t247409 = o_98543; if (t247409.none()) goto L247407; get(t247409, NM(95), SITE(160339)); }); L247407: t247408; }); Value V3_98545 = ({ Value t247411; t247411 = ({ const Value t247412 = get(self, NM(873), SITE(160340)); if (t247412.none()) goto L247410; get(t247412, NM(322), SITE(160341)); }); L247410: t247411; });
if (truthy(({ const Value t247416 = ({ const Value t247413 = a2_98544; !truthy(t247413) ? t247413 : V3_98545; }); !truthy(t247416) ? t247416 : ({ const bool t247415 = ({ Value t247414 = get(a2_98544, NM(111), SITE(160342)); !equal(t247414, ({ 0.0; undefined; })); }); t247415 ? Value(t247415) : get(a2_98544, NM(952), SITE(160343)); }); }))) {
{
Value lo_98546 = add(element(V3_98545, 0.0), Value(4.5)); double hi_98547 = (num(element(V3_98545, 1.0)) - 4.5); double d_98548 = (less(get(a2_98544, NM(7), SITE(160347)), lo_98546, 0) ? (num(get(a2_98544, NM(7), SITE(160344))) - num(lo_98546)) : (less(get(a2_98544, NM(7), SITE(160346)), Value(hi_98547), 1) ? (num(get(a2_98544, NM(7), SITE(160345))) - hi_98547) : 0.0));
(void)({ const Value t247420 = ({ const Value t247417[] = {({ Value t247419 = get(self, NM(3798), SITE(160348)); add(t247419, Value(((num(({ const Value t247418[] = {Value(d_98548), Value((-3.0)), Value(3.0)}; call(G.clamp26_4535, undefined, t247418, uint32_t(3)); })) * num(dt_98541)) * 1.4))); }), Value((-34.0)), Value(34.0)}; call(G.clamp26_4535, undefined, t247417, uint32_t(3)); }); set(self, NM(3798), t247420, SITE(160349)); t247420; });
(void)({ const bool t247421 = true; set(self, NM(3802), Value(t247421), SITE(160350)); t247421; });
}
} else {
if (truthy(({ const bool t247422 = !truthy(o_98543); !t247422 ? Value(t247422) : get(self, NM(3802), SITE(160351)); }))) {
{
(void)({ const bool t247423 = false; set(self, NM(3802), Value(t247423), SITE(160352)); t247423; });
(void)({ const double t247424 = 0.0; set(self, NM(3798), Value(t247424), SITE(160353)); t247424; });
}
}
}
}

(void)({ const Value t247426 = (truthy(get(self, NM(2823), SITE(160355))) ? add(({ const Value t247425 = get(self, NM(523), SITE(160354)); truthy(t247425) ? t247425 : Value(0.0); }), dt_98541) : Value(0.0)); set(self, NM(523), t247426, SITE(160356)); t247426; });
(void)({ const Value t247434 = ({ Value t247432 = get(self, NM(833), SITE(160357)); double t247433 = (less(get(self, NM(523), SITE(160362)), Value(0.8), 1) ? (truthy(({ const Value t247431 = ({ const Value t247430 = ({ Value t247428; t247428 = ({ const Value t247429 = get(self, NM(873), SITE(160358)); if (t247429.none()) goto L247427; get(t247429, NM(299), SITE(160359)); }); L247427: t247428; }); !truthy(t247430) ? t247430 : Value(!truthy(get(self, NM(1096), SITE(160360)))); }); !truthy(t247431) ? t247431 : Value((std::fabs(num(get(self, NM(91), SITE(160361)))) < 4.0)); })) ? 0.12 : 1.0) : 0.0); f17406(t247432, Value(t247433), (truthy(get(self, NM(2823), SITE(160363))) ? 1.3 : 0.9), dt_98541); }); set(self, NM(833), t247434, SITE(160364)); t247434; });
(void)({ const Value t247437 = ({ Value t247435 = get(self, NM(91), SITE(160365)); Value t247436 = get(self, NM(3798), SITE(160366)); f17406(t247435, t247436, (truthy(get(self, NM(2823), SITE(160367))) ? 0.12 : 0.6), dt_98541); }); set(self, NM(91), t247437, SITE(160368)); t247437; });
return undefined;
}
// note2 149814
Value w17416(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_98613 = c[0]; Value long5_98614 = c[1]; 
(void)({ const Value t247782 = made(SHAPE(2429), {k_98613, get(self, NM(123), SITE(160795)), long5_98614}); set(self, NM(79), t247782, SITE(160796)); t247782; });
return undefined;
}
// layout 150601
Value w17504(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value id_98994 = ({ const Value t248958 = get(self, NM(49), SITE(162082)); truthy(t248958) ? t248958 : TX(2); });
return ({ const Value t248964 = ({ Value t248959 = G.NAMES10_4549; element(t248959, get(self, NM(387), SITE(162083))); }); truthy(t248964) ? t248964 : (truthy(({ const Value t248962 = regex(TX(14343), "i"); ({ const Value t248963[] = {id_98994}; invoke(t248962, NM(210), SITE(162088), t248963, uint32_t(1)); }); })) ? get(G.NAMES10_4549, NM(3847), SITE(162084)) : (truthy(({ const Value t248960 = regex(TX(14342), "i"); ({ const Value t248961[] = {id_98994}; invoke(t248960, NM(210), SITE(162087), t248961, uint32_t(1)); }); })) ? get(G.NAMES10_4549, NM(3848), SITE(162085)) : get(G.NAMES10_4549, NM(3847), SITE(162086)))); });
}
// then 151563
Value w17563(const Call& c) { (void)c;     Value x_99127 = c[0]; Value k_99128 = c[1]; 
return (equal(k_99128, TX(9)) ? listed({listed({TX(1392), TX(14377)}), listed({TX(2), TX(14378)})}) : listed({listed({TX(1392), TX(14377)}), listed({TX(2), TX(14379)})}));
}
// none 151618
Value w17579(const Call& c) { (void)c;      
return TX(14444);
}
// ask 151784
Value w17628(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(662), TX(14632), TX(14633)}), listed({TX(663), TX(14634), TX(14635)})})});
}
// tease 151874
Value w17654(const Call& c) { (void)c;      
return TX(14776);
}
// lines 152291
Value w17773(const Call& c) { Globals& G = *now_; (void)c;     Value x_99335 = c[0]; 
return listed({listed({TX(2), (equal(get(get(x_99335, NM(181), SITE(162709)), NM(1982), SITE(162710)), TX(2959)) ? TX(15230) : (truthy(({ const Value t249527[] = {x_99335}; call(G.told2_4579, undefined, t249527, uint32_t(1)); })) ? TX(15231) : TX(15232)))}), listed({TX(2960), TX(15233), TX(15234)}), listed({TX(2), (truthy(get(get(x_99335, NM(181), SITE(162711)), NM(3868), SITE(162712))) ? TX(15235) : TX(15236))}), listed({TX(2480), (equal(get(get(x_99335, NM(181), SITE(162715)), NM(3868), SITE(162716)), TX(3680)) ? TX(15237) : (equal(get(get(x_99335, NM(181), SITE(162713)), NM(3868), SITE(162714)), TX(14906)) ? TX(15238) : TX(15239))), TX(15240)})});
}
// function 153603
Value w18038(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_99738 = c.fn->held_()[0];  Value c2_99739 = c[0]; 
return ({ const Value t250171 = ({ const Value t250170[] = {s2_99738, c2_99739}; call(G.fit_4783, undefined, t250170, uint32_t(2)); }); !truthy(t250171) ? t250171 : Value((f4985(c2_99739) > 1200.0)); });
}
// function 153615
Value w18071(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_99756 = c.fn->held_()[0];  Value c2_99757 = c[0]; 
return ({ const Value t250208 = ({ const Value t250207 = ({ const Value t250205[] = {s2_99756, c2_99757}; call(G.fit_4783, undefined, t250205, uint32_t(2)); }); !truthy(t250207) ? t250207 : Value(equal(get(({ Value t250206 = G.CARS4_4615; element(t250206, get(c2_99757, NM(110), SITE(163263))); }), NM(56), SITE(163264)), TX(2525))); }); !truthy(t250208) ? t250208 : Value(less(get(get(c2_99757, NM(1696), SITE(163265)), NM(12), SITE(163266)), Value(20.0), 1)); });
}
// testdrive 153763
Value w18110(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99799 = c[0]; Value id_99800 = c[1]; 
(void)({ const Value t250290[] = {s2_99799}; call(G.free2_4792, undefined, t250290, uint32_t(1)); });
Value l_99801 = ({ const Value t250291 = get(s2_99799, NM(1730), SITE(163333)); ({ const Value t250292[] = {Value(function(w18111, "", 1, {id_99800}, 2))}; invoke(t250291, NM(355), SITE(163334), t250292, uint32_t(1)); }); });
(void)({ const Value t250293[] = {({ const Value t250294 = l_99801; !truthy(t250294) ? t250294 : Value(!truthy(get(l_99801, NM(2080), SITE(163335)))); }), TX(15434)}; call(G.need2_4791, undefined, t250293, uint32_t(2)); });
(void)({ const Value t250295[] = {s2_99799}; call(G.evening_4793, undefined, t250295, uint32_t(1)); });
(void)({ const Value t250296 = G.A2_4795; ({ const Value t250297[] = {s2_99799, id_99800}; invoke(t250296, NM(1969), SITE(163336), t250297, uint32_t(2)); }); });
(void)({ const bool t250298 = true; set(l_99801, NM(2080), Value(t250298), SITE(163337)); t250298; });
(void)({ const Value t250306 = ({ Arr* t250299 = array(1); spread(t250299, ({ const Value t250300[] = {({ Arr* t250301 = array(2); spread(t250301, get(l_99801, NM(1896), SITE(163338))); spread(t250301, ({ const Value t250304 = ({ const Value t250302 = get(get(l_99801, NM(930), SITE(163339)), NM(1912), SITE(163340)); ({ const Value t250303[] = {Value(function(w18112, "", 1, {}, 2))}; invoke(t250302, NM(52), SITE(163341), t250303, uint32_t(1)); }); }); ({ const Value t250305[] = {Value(function(w18113, "", 1, {}, 2))}; invoke(t250304, NM(16), SITE(163342), t250305, uint32_t(1)); }); })); Value{t250301}; })}; construct(global(NM(454), SITE(163343)), t250300, uint32_t(1)); })); Value{t250299}; }); set(l_99801, NM(1896), t250306, SITE(163344)); t250306; });
return undefined;
}
// check 153962
Value w18140(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99887 = c[0]; Value id_99888 = c[1]; Value who4_99889 = c[2]; 
(void)({ const Value t250648[] = {s2_99887}; call(G.free2_4792, undefined, t250648, uint32_t(1)); });
Value c2_99890 = ({ const Value t250649[] = {s2_99887, id_99888}; call(G.own7_4719, undefined, t250649, uint32_t(2)); }); double p_99891 = (equal(who4_99889, TX(2884)) ? 50.0 : 140.0);
(void)({ const Value t250650[] = {({ const Value t250654 = ({ const Value t250651 = c2_99890; !truthy(t250651) ? t250651 : Value(!truthy(get(c2_99890, NM(1915), SITE(163597)))); }); !truthy(t250654) ? t250654 : Value(({ Value t250653 = get(c2_99890, NM(924), SITE(163598)); less(t250653, ({ const Value t250652[] = {s2_99887}; call(G.stamp2_4718, undefined, t250652, uint32_t(1)); }), 2); })); }), TX(2811)}; call(G.need2_4791, undefined, t250650, uint32_t(2)); });
(void)({ const Value t250655[] = {s2_99887, Value(p_99891)}; call(G.cash_4794, undefined, t250655, uint32_t(2)); });
(void)f4981(s2_99887, Value((-p_99891)), TX(2931));
(void)({ const Value t250656[] = {c2_99890, Value(0.03)}; call(G.learn_4737, undefined, t250656, uint32_t(2)); });
Value found2_99892 = Value(array());
for (Walk t250657(get(c2_99890, NM(1912), SITE(163599))); t250657.next();) { Value x_99893 = t250657.now();
if ((!truthy(get(x_99893, NM(1877), SITE(163600))) && !truthy(({ const Value t250658[] = {s2_99887, get(element(G.HANDS_4649, who4_99889), NM(2760), SITE(163601))}; call(G.hit_4611, undefined, t250658, uint32_t(2)); })))) {
{
(void)({ const bool t250660 = ({ const bool t250659 = true; set(x_99893, NM(1896), Value(t250659), SITE(163602)); t250659; }); set(x_99893, NM(1877), Value(t250660), SITE(163603)); t250660; });
(void)({ const Value t250661 = found2_99892; ({ const Value t250662[] = {get(({ const Value t250663[] = {get(x_99893, NM(181), SITE(163604)), get(c2_99890, NM(110), SITE(163605))}; call(G.faultOf_4647, undefined, t250663, uint32_t(2)); }), NM(64), SITE(163606))}; invoke(t250661, NM(2), SITE(163607), t250662, uint32_t(1)); }); });
}
}
}
(void)({ const Value t250665 = ({ const Value t250664[] = {s2_99887}; call(G.stamp2_4718, undefined, t250664, uint32_t(1)); }); set(c2_99890, NM(1924), t250665, SITE(163608)); t250665; });
(void)({ const Value t250666[] = {s2_99887, (truthy(lengthOf(found2_99892, SITE(163615))) ? glue({get(element(G.HANDS_4649, who4_99889), NM(64), SITE(163609)), TX(3412), ({ const Value t250667[] = {get(c2_99890, NM(110), SITE(163610))}; call(G.the_4625, undefined, t250667, uint32_t(1)); }), TX(2765), ({ const Value t250670 = ({ const Value t250668 = found2_99892; ({ const Value t250669[] = {TX(15487)}; invoke(t250668, NM(17), SITE(163611), t250669, uint32_t(1)); }); }); invoke(t250670, NM(1980), SITE(163612), nullptr, uint32_t(0)); }), TX(2801)}) : glue({get(element(G.HANDS_4649, who4_99889), NM(64), SITE(163613)), TX(15488), ({ const Value t250671[] = {get(c2_99890, NM(110), SITE(163614))}; call(G.the_4625, undefined, t250671, uint32_t(1)); }), TX(2762), (equal(who4_99889, TX(2884)) ? TX(15489) : TX(15490))}))}; call(G.note_4681, undefined, t250666, uint32_t(2)); });
return undefined;
}
// function 154251
Value w18171(const Call& c) { (void)c;   const Value c2_99992 = c.fn->held_()[0];  Value x_99995 = c[0]; 
return Value(!equal(x_99995, c2_99992));
}
// mixJob 154535
Value w18204(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100074 = c[0]; Value c2_100075 = c[1]; Value who4_100076 = c[2]; 
return made(SHAPE(2478), {(equal(who4_100076, TX(2880)) ? Value(0.0) : ({ const Value t251458[] = {Value((1.6 * num(get(element(G.HANDS_4649, who4_100076), NM(1590), SITE(164212)))))}; call(G.round52_4605, undefined, t251458, uint32_t(1)); })), (equal(who4_100076, TX(2880)) ? (truthy(({ Value t251461; t251461 = ({ const Value t251462 = c2_100075; if (t251462.none()) goto L251460; get(t251462, NM(1923), SITE(164214)); }); L251460: t251461; })) ? Value(0.03) : ({ const Value t251459[] = {Value((0.4 * (1.0 - (num(get(s2_100074, NM(1972), SITE(164213))) / 100.0)))), Value(0.04), Value(0.4)}; call(G.clamp29_4600, undefined, t251459, uint32_t(3)); })) : Value((equal(who4_100076, TX(2886)) ? 0.01 : 0.2)))});
}
// function 155769
Value w18323(const Call& c) { (void)c;   const Value c2_100314 = c.fn->held_()[0];  Value x_100335 = c[0]; 
return Value(!equal(x_100335, c2_100314));
}
// function 155846
Value w18386(const Call& c) { (void)c;   const Value c2_100436 = c.fn->held_()[0]; const Value now4_100437 = c.fn->held_()[1]; const Value s2_100434 = c.fn->held_()[2];  Value p_100445 = c[0]; 
return ({ Value t252869 = get(p_100445, NM(128), SITE(165635)); f18383(t252869, get(p_100445, NM(115), SITE(165636)), c2_100436, now4_100437, s2_100434); });
}
// function 156172
Value w18472(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t253518 = self; ({ const Value t253519[] = {Value(0.0)}; invoke(t253518, NM(2683), SITE(166406), t253519, uint32_t(1)); }); });
}
// hear 156229
Value w18485(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_100688 = c[0]; Value broke_100689 = c[1]; Value hand7_100690 = c[2]; 
const Value t253645 = get(self, NM(3526), SITE(166593)); needObject(t253645); Value S37_100691 = get(t253645, NM(601), SITE(166594)); Value host4_100692 = get(t253645, NM(2192), SITE(166595));
if (!truthy(car3_100688)) {
return ({ const Value t253646 = self; invoke(t253646, NM(2103), SITE(166596), nullptr, uint32_t(0)); });
}
if (truthy(get(S37_100691, NM(1784), SITE(166597)))) {
return undefined;
}
if (!truthy(get(self, NM(1379), SITE(166598)))) {
(void)({ const Value t253647 = self; ({ const Value t253648[] = {made(SHAPE(2563), {Value(true), car3_100688, Value(true)})}; invoke(t253647, NM(371), SITE(166599), t253648, uint32_t(1)); }); });
}
(void)({ const Value t253649 = car3_100688; set(get(S37_100691, NM(1784), SITE(166600)), NM(930), t253649, SITE(166601)); t253649; });
(void)({ const Value t253650 = get(car3_100688, NM(110), SITE(166602)); set(S37_100691, NM(110), t253650, SITE(166603)); t253650; });
(void)({ const Value t253651 = ({ 0.0; undefined; }); set(S37_100691, NM(2321), t253651, SITE(166604)); t253651; });
(void)({ const Value t253652 = TX(2201); set(S37_100691, NM(1019), t253652, SITE(166605)); t253652; });
if (truthy(hand7_100690)) {
(void)({ const Value t253654 = ({ Obj* t253653 = object(2); copyInto(t253653, get(S37_100691, NM(2327), SITE(166606))); t253653->put(NM(508), Value(2.0)); Value{t253653}; }); set(S37_100691, NM(2327), t253654, SITE(166607)); t253654; });
}
(void)({ const Value t253655 = get(self, NM(3526), SITE(166608)); invoke(t253655, NM(3904), SITE(166609), nullptr, uint32_t(0)); });
(void)({ const Value t253656[] = {get(self, NM(193), SITE(166611))}; call(global(NM(2335), SITE(166610)), undefined, t253656, uint32_t(1)); });
(void)({ const Value t253657 = host4_100692; ({ const Value t253658[] = {TX(2669), made(SHAPE(61), {Value(true)})}; invoke(t253657, NM(2318), SITE(166612), t253658, uint32_t(2)); }); });
if (truthy(hand7_100690)) {
{
(void)({ const Value t253659 = host4_100692; ({ const Value t253660[] = {TX(2732), made(SHAPE(1052), {Value(72.0), Value(0.0)})}; invoke(t253659, NM(2318), SITE(166613), t253660, uint32_t(2)); }); });
return Value(true);
}
}
Value t0_100693 = ({ const Value t253661 = global(NM(1028), SITE(166614)); invoke(t253661, NM(939), SITE(166615), nullptr, uint32_t(0)); });
(void)({ const Value t253662 = host4_100692; ({ const Value t253663[] = {TX(2732), made(SHAPE(1052), {Value(72.0), Value(0.0)})}; invoke(t253662, NM(2318), SITE(166616), t253663, uint32_t(2)); }); });
(void)({ const Value t253664[] = {Value(function(w18486, "", 0, {host4_100692, self}, 2)), Value(500.0)}; call(global(NM(1030), SITE(166617)), undefined, t253664, uint32_t(2)); });
(void)({ const Value t253666 = ({ const Value t253665[] = {Value(function(w18487, "", 0, {host4_100692, t0_100693, broke_100689, S37_100691, car3_100688, self}, 2)), Value(60.0)}; call(global(NM(2338), SITE(166618)), undefined, t253665, uint32_t(2)); }); set(self, NM(193), t253666, SITE(166619)); t253666; });
return undefined;
}
// state 157521
Value w18651(const Call& c) { Globals& G = *now_; (void)c;      
return G.state_4997;
}
// function 158181
Value w18707(const Call& c) { (void)c;   const Value up6_101177 = c.fn->held_()[0]; const Value deck4_101179 = c.fn->held_()[1]; const Value G16_101176 = c.fn->held_()[2];  Value p2_101181 = c[0]; 
Value h4_101182 = ({ double t254917 = (num(up6_101177) - num(deck4_101179)); add(Value(t254917), get(G16_101176, NM(528), SITE(167667))); });
(void)({ const Value t254918 = p2_101181; ({ const Value t254919[] = {Value((-0.13)), Value((-0.01)), Value(0.26), Value(0.05), TX(16342)}; invoke(t254918, NM(126), SITE(167668), t254919, uint32_t(5)); }); });
(void)({ const Value t254920 = p2_101181; ({ const Value t254921[] = {Value((-0.035)), Value(0.03), Value(0.07), Value((num(h4_101182) * 0.55)), TX(3980)}; invoke(t254920, NM(126), SITE(167669), t254921, uint32_t(5)); }); });
(void)({ const Value t254922 = p2_101181; ({ const Value t254923[] = {Value((-0.02)), Value((num(h4_101182) * 0.5)), Value(0.04), Value(((num(h4_101182) * 0.5) - 0.03)), TX(16343)}; invoke(t254922, NM(126), SITE(167670), t254923, uint32_t(5)); }); });
(void)({ const Value t254924 = p2_101181; ({ const Value t254925[] = {Value((-0.06)), Value((num(h4_101182) - 0.035)), Value(0.12), Value(0.035), TX(1485)}; invoke(t254924, NM(126), SITE(167671), t254925, uint32_t(5)); }); });
return undefined;
}
// at 158688
Value w18812(const Call& c) { (void)c;   const Value w_101455 = c.fn->held_()[0];  Value t_101456 = c[0]; 
return made(SHAPE(2584), {({ const Value t255602 = w_101455; ({ const Value t255603[] = {t_101456}; invoke(t255602, NM(53), SITE(168207), t255603, uint32_t(1)); }); })});
}
// function 160484
Value w19070(const Call& c) { Globals& G = *now_; (void)c;     Value p3_101980 = c[0]; 
(void)({ const Value t257183 = p3_101980; ({ const Value t257184[] = {Value(0.0), Value(0.45), Value(0.5)}; invoke(t257183, NM(315), SITE(169328), t257184, uint32_t(3)); }); });
(void)({ const Value t257185 = p3_101980; ({ const Value t257186[] = {TX(16595), TX(1720), G.INK13_5087, Value(0.012)}; invoke(t257185, NM(217), SITE(169329), t257186, uint32_t(4)); }); });
{ double n3_101981 = 0.0;
for (; (n3_101981 < 11.0); (n3_101981 = (n3_101981 + 1.0))) {
(void)({ const Value t257188 = p3_101980; ({ const Value t257189[] = {glue({TX(1643), Value(((-0.42) + (n3_101981 * 0.08))), TX(16596), Value((0.05 * std::sin((n3_101981 * 3.0)))), TX(16597), Value((0.1 * std::cos((n3_101981 * 2.0)))), TX(197), Value((0.24 + (0.08 * std::sin(n3_101981))))}), Value(0.0), (truthy(double(i32(n3_101981) & i32(1.0))) ? TX(16598) : TX(1719)), Value(0.014)}; invoke(t257188, NM(217), SITE(169330), t257189, uint32_t(4)); }); });
} }
(void)({ const Value t257190 = p3_101980; ({ const Value t257191[] = {TX(16599), Value(0.0), TX(1719), Value(0.02)}; invoke(t257190, NM(217), SITE(169331), t257191, uint32_t(4)); }); });
return undefined;
}
// view 160786
Value w19125(const Call& c) { Globals& G = *now_; (void)c;   const double a2_102160 = num(c.fn->held_()[0]);  Value t_102166 = c[0]; 
return listed({Value((a2_102160 + 0.9)), Value(1.15), ({ const Value t257651[] = {Value(1.35), Value(1.6), ({ const Value t257652[] = {t_102166, Value(0.0), Value(5.0)}; call(G.S19_5088, undefined, t257652, uint32_t(3)); })}; call(G.mix25_5083, undefined, t257651, uint32_t(3)); })});
}
// at 160786
Value w19127(const Call& c) { (void)c;   const Value out10_102164 = c.fn->held_()[0]; const Value z_102162 = c.fn->held_()[1];  Value t_102169 = c[0]; 
return made(SHAPE(1028), {listed({({ const Value t257653 = out10_102164; ({ const Value t257654[] = {t_102169}; invoke(t257653, NM(53), SITE(169611), t257654, uint32_t(1)); }); }), ({ const Value t257655 = z_102162; ({ const Value t257656[] = {t_102169}; invoke(t257655, NM(53), SITE(169612), t257656, uint32_t(1)); }); })})});
}
// eased 161155
Value w19170(const Call& c) { (void)c;     Value d_102264 = c[0]; 
return Value((equal(get(d_102264, NM(135), SITE(169710)), TX(1285)) || equal(get(d_102264, NM(135), SITE(169711)), TX(4394))));
}
// function 162296
Value w19220(const Call& c) { (void)c;     Value p2_102398 = c[0]; 
return ({ const Value t257990 = p2_102398; ({ const Value t257991[] = {Value(0.0), Value(0.004), Value(0.035), Value(0.016), TX(7123), Value(1.0), Value(0.004)}; invoke(t257990, NM(126), SITE(169826), t257991, uint32_t(7)); }); });
}
// at 162433
Value w19265(const Call& c) { Globals& G = *now_; (void)c;   const Value w_102514 = c.fn->held_()[0]; const Value t0_102515 = c.fn->held_()[1]; const double x_102513 = num(c.fn->held_()[2]);  Value t_102517 = c[0]; 
return made(SHAPE(2627), {({ const Value t258281 = w_102514; ({ const Value t258282[] = {t_102517}; invoke(t258281, NM(53), SITE(170073), t258282, uint32_t(1)); }); }), made(SHAPE(2636), {(less(t_102517, add(t0_102515, Value(1.39)), 1) ? Value(1.0) : ({ 0.0; undefined; })), Value((less(t_102517, add(t0_102515, Value(1.7)), 1) ? 0.05 : 1.0))}), (truthy(({ const Value t258283[] = {t_102517, t0_102515, add(t0_102515, Value(1.8))}; call(G.on9_5174, undefined, t258283, uint32_t(3)); })) ? listed({Value(function(w19266, "", 1, {t_102517, t0_102515, Value(x_102513)}, 2))}) : Value(array()))});
}
// S37 163682
Value w19468(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_103045 = c[0]; Value t260097 = c[1]; if (t260097.undef()) t260097 = Value(0.0); Value dB_103046 = t260097; Value t260098 = c[2]; if (t260098.undef()) t260098 = Value(function(w19469, "due2", 0, {}, 2)); Value due2_103047 = t260098; 
return ({ Value t260100; t260100 = ({ const Value t260101 = get(self, NM(2192), SITE(171747)); const Value t260102 = get(t260101, NM(2116), SITE(171748)); if (t260102.none()) goto L260099; ({ const Value t260103[] = {k_103045, dB_103046, ({ const Value t260104 = self; ({ const Value t260105[] = {get(self, NM(3979), SITE(171749))}; invoke(t260104, NM(2011), SITE(171750), t260105, uint32_t(1)); }); }), due2_103047, null, Value(object())}; call(t260102, t260101, t260103, uint32_t(6)); }); }); L260099: t260100; });
}
// function 164110
Value w19554(const Call& c) { (void)c;   const Value id_103304 = c.fn->held_()[0];  Value q2_103315 = c[0]; 
return Value(({ Value t260960 = get(q2_103315, NM(49), SITE(172611)); equal(t260960, Value(num(id_103304))); }));
}
// topAt 165071
Value w19711(const Call& c) { Globals& G = *now_; (void)c;     Value a2_103737 = c[0]; 
double i_103738 = 0.0;
while ((({ double t261930 = i_103738; (t261930 < (num(lengthOf(G.TOP10_5306, SITE(173356))) - 2.0)); }) && less(element(({ Value t261931 = G.TOP10_5306; element(t261931, (i_103738 + 1.0)); }), 0.0), a2_103737, 0))) {
(i_103738 = (i_103738 + 1.0));
}
const Value t261934 = listOf(listed({({ Value t261932 = G.TOP10_5306; element(t261932, i_103738); }), ({ Value t261933 = G.TOP10_5306; element(t261933, (i_103738 + 1.0)); })})); Value p_103739 = element(t261934, 0.0); Value q2_103740 = element(t261934, 1.0);
return ({ const Value t261935[] = {element(p_103739, 1.0), element(q2_103740, 1.0), ({ const Value t261936[] = {Value(({ double t261938 = (num(a2_103737) - num(element(p_103739, 0.0))); (t261938 / ({ Value t261937 = element(q2_103740, 0.0); (num(t261937) - num(element(p_103739, 0.0))); })); }))}; call(G.clamp46_5285, undefined, t261936, uint32_t(1)); })}; call(G.mix34_5286, undefined, t261935, uint32_t(3)); });
}
// rng8 165659
Value w19785(const Call& c) { (void)c;     Box* s2_104095 = box(c[0]); 
return Value(function(w19786, "", 0, {Value(reinterpret_cast<uint64_t>(s2_104095), 0)}, 2));
}
// spot 166431
Value w19859(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_104469 = c[0]; Value u_104470 = c[1]; Value v_104471 = c[2]; Value z_104472 = c[3]; 
const Value t263974 = self; needObject(t263974); Value L3_104473 = get(t263974, NM(171), SITE(174948)); Value k_104474 = get(L3_104473, NM(135), SITE(174949)); Value cx_104475 = element(get(L3_104473, NM(1058), SITE(174950)), n3_104469); double sh3_104476 = ({ double t263978 = ({ double t263977 = ({ double t263975 = G.F5_5345; (t263975 * ((num(get(self, NM(4), SITE(174951))) / 2.0) - num(cx_104475))); }); (t263977 / Jmax(60.0, ({ Value t263976 = get(L3_104473, NM(1057), SITE(174952)); (num(t263976) - num(get(L3_104473, NM(2466), SITE(174953)))); }))); }); (t263978 * num(get(L3_104473, NM(639), SITE(174954)))); });
return listed({add(cx_104475, Value((num(k_104474) * num(add(u_104470, Value((sh3_104476 * num(v_104471)))))))), Value(({ double t263981 = ({ Value t263979 = get(L3_104473, NM(1057), SITE(174955)); (num(t263979) - ((num(k_104474) * G.F5_5345) * num(v_104471))); }); (t263981 - ({ double t263980 = (num(z_104472) * num(k_104474)); (t263980 * G.UP2_5346); })); }))});
}
// outside 167281
Value w19991(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_104935 = c[0]; 
const Value t265139 = self; needObject(t265139); Value k_104936 = get(t265139, NM(135), SITE(175721)); Value g_104937 = get(t265139, NM(236), SITE(175722)); Value t_104938 = get(t265139, NM(122), SITE(175723)); Value P14_104939 = get(t265139, NM(633), SITE(175724)); const Value t265140 = listOf(G.PANE3_5396); Value a2_104940 = element(t265140, 0.0); Value y02_104941 = element(t265140, 1.0); Value pw_104942 = element(t265140, 2.0); Value ph_104943 = element(t265140, 3.0); double X_104944 = Jround((num(a2_104940) * num(k_104936))); double Y_104945 = Jround(({ Value t265141 = get(self, NM(224), SITE(175725)); (num(t265141) - (num(add(y02_104941, ph_104943)) * num(k_104936))); })); Value w_104946 = get(get(self, NM(276), SITE(175726)), NM(27), SITE(175727)); Value h4_104947 = get(get(self, NM(276), SITE(175728)), NM(40), SITE(175729)); Value fall3_104948 = (truthy(({ const Value t265143 = get(self, NM(523), SITE(175730)); truthy(t265143) ? t265143 : Value(!truthy(get(self, NM(923), SITE(175731)))); })) ? Value(1.0) : ({ const Value t265142[] = {t_104938, Value(1.6), Value(7.6)}; call(G.st3_5370, undefined, t265142, uint32_t(3)); })); double X02_104949 = (X_104944 + (num(w_104946) / 2.0)); double Y02_104950 = ({ Value t265144 = add(Value(Y_104945), h4_104947); (num(t265144) - (G.DOWN3_5398 * num(g_104937))); }); Value live3_104951 = get(self, NM(923), SITE(175732));
(void)({ const Value t265145 = x_104935; invoke(t265145, NM(31), SITE(175733), nullptr, uint32_t(0)); });
(void)({ const Value t265146 = x_104935; invoke(t265146, NM(159), SITE(175734), nullptr, uint32_t(0)); });
(void)({ const Value t265147 = x_104935; ({ const Value t265148[] = {Value(X_104944), Value(Y_104945), w_104946, h4_104947}; invoke(t265147, NM(214), SITE(175735), t265148, uint32_t(4)); }); });
(void)({ const Value t265149 = x_104935; invoke(t265149, NM(290), SITE(175736), nullptr, uint32_t(0)); });
(void)({ const Value t265150 = x_104935; ({ const Value t265151[] = {get(self, NM(276), SITE(175737)), Value(X_104944), Value(Y_104945)}; invoke(t265150, NM(46), SITE(175738), t265151, uint32_t(3)); }); });
(void)({ const Value t265152 = fall3_104948; set(x_104935, NM(45), t265152, SITE(175739)); t265152; });
(void)({ const Value t265153 = x_104935; ({ const Value t265154[] = {get(self, NM(243), SITE(175740)), Value(X_104944), Value(Y_104945)}; invoke(t265153, NM(46), SITE(175741), t265154, uint32_t(3)); }); });
(void)({ const double t265155 = 1.0; set(x_104935, NM(45), Value(t265155), SITE(175742)); t265155; });
double n3_104952 = 6.0; double W8_104953 = (std::ceil((num(w_104946) / n3_104952)) + 3.0); double H6_104954 = (std::ceil((num(h4_104947) / n3_104952)) + 3.0); Value m3_104955 = ({ const Value t265157 = self; Value t265156 = get(t265157, NM(203), SITE(175743)); if (!truthy(t265156)) { t265156 = ({ const Value t265158 = global(NM(5), SITE(175745)); ({ const Value t265159[] = {TX(18)}; invoke(t265158, NM(39), SITE(175746), t265159, uint32_t(1)); }); }); set(t265157, NM(203), t265156, SITE(175744)); } t265156; });
if ((!equal(get(m3_104955, NM(27), SITE(175747)), Value(W8_104953)) || !equal(get(m3_104955, NM(40), SITE(175748)), Value(H6_104954)))) {
{
(void)({ const double t265160 = W8_104953; set(m3_104955, NM(27), Value(t265160), SITE(175749)); t265160; });
(void)({ const double t265161 = H6_104954; set(m3_104955, NM(40), Value(t265161), SITE(175750)); t265161; });
}
}
Value y_104956 = ({ const Value t265162 = m3_104955; ({ const Value t265163[] = {TX(19)}; invoke(t265162, NM(41), SITE(175751), t265163, uint32_t(1)); }); }); Value e_104957 = (truthy(live3_104951) ? ({ const Value t265164[] = {t_104938, Value(0.2), Value(5.0)}; call(G.st3_5370, undefined, t265164, uint32_t(3)); }) : Value(1.0)); Value on13_104958 = (truthy(live3_104951) ? ({ const Value t265165[] = {t_104938, Value(2.2), Value(2.9)}; call(G.st3_5370, undefined, t265165, uint32_t(3)); }) : Value(1.0));
(void)({ const Value t265166 = TX(97); set(y_104956, NM(220), t265166, SITE(175752)); t265166; });
(void)({ const Value t265169 = glue({TX(2404), ({ const Value t265167 = listed({listed({Value(176.0), Value(74.0)}), listed({Value(166.0), Value(90.0)}), listed({Value(178.0), Value(146.0)})}); ({ const Value t265168[] = {Value(function(w19992, "", 1, {e_104957}, 2))}; invoke(t265167, NM(16), SITE(175753), t265168, uint32_t(1)); }); }), TX(21)}); set(y_104956, NM(25), t265169, SITE(175754)); t265169; });
(void)({ const Value t265170 = y_104956; ({ const Value t265171[] = {Value(0.0), Value(0.0), Value(W8_104953), Value(H6_104954)}; invoke(t265170, NM(44), SITE(175755), t265171, uint32_t(4)); }); });
(void)({ const Value t265172 = TX(296); set(y_104956, NM(220), t265172, SITE(175756)); t265172; });

for (Walk t265173(({ const Value t265175 = get(G.PLACES7_5335, NM(2924), SITE(175757)); ({ const Value t265176[] = {Value(object())}; invoke(t265175, NM(258), SITE(175758), t265176, uint32_t(1)); }); })); t265173.next();) { const Value t265174 = listOf(t265173.now()); Value u_104970 = element(t265174, 0.0); Value v_104971 = element(t265174, 1.0); Value rx_104972 = element(t265174, 2.0); Value ry_104973 = element(t265174, 3.0); Value col_104974 = element(t265174, 4.0); Value al_104975 = element(t265174, 5.0);
(void)f19993(u_104970, v_104971, rx_104972, ry_104973, col_104974, ((num(al_104975) * num(on13_104958)) * 0.9), y_104956, X02_104949, g_104937, X_104944, n3_104952, Y02_104950, Y_104945);
}
Value fire4_104960 = (truthy(({ const Value t265181 = live3_104951; !truthy(t265181) ? t265181 : Value(!looseEqual(get(P14_104939, NM(1206), SITE(175761)), null)); })) ? ({ const Value t265179 = ({ const Value t265177 = G.FIRE_5409; ({ const Value t265178[] = {Value(function(w19994, "", 1, {t_104938, P14_104939}, 2))}; invoke(t265177, NM(16), SITE(175759), t265178, uint32_t(1)); }); }); ({ const Value t265180[] = {Value(function(w19995, "", 1, {}, 2))}; invoke(t265179, NM(52), SITE(175760), t265180, uint32_t(1)); }); }) : Value(array()));
for (Walk t265182(fire4_104960); t265182.next();) { const Value t265183 = listOf(t265182.now()); Value u_104978 = element(t265183, 0.0); const Value t265184 = listOf(element(t265183, 1.0)); Value fx2_104979 = element(t265184, 1.0); Value fy2_104980 = element(t265184, 2.0); Value r_104981 = element(t265184, 3.0); Value col_104982 = element(t265184, 4.0);
{
double q2_104983 = ({ Value t265187 = ({ const Value t265185[] = {u_104978, Value(0.0), Value(0.14)}; call(G.st3_5370, undefined, t265185, uint32_t(3)); }); (num(t265187) * (1.0 - num(({ const Value t265186[] = {u_104978, Value(0.3), Value(2.1)}; call(G.st3_5370, undefined, t265186, uint32_t(3)); })))); });
(void)({ double t265188 = (3.4 * num(r_104981)); f19993(fx2_104979, fy2_104980, Value(t265188), Value((3.0 * num(r_104981))), col_104982, (0.4 * q2_104983), y_104956, X02_104949, g_104937, X_104944, n3_104952, Y02_104950, Y_104945); });
(void)f19993(fx2_104979, Value(0.0), Value((4.0 * num(r_104981))), Value(0.9), col_104982, (0.3 * q2_104983), y_104956, X02_104949, g_104937, X_104944, n3_104952, Y02_104950, Y_104945);
}
}
(void)({ const Value t265189 = TX(1868); set(x_104935, NM(220), t265189, SITE(175762)); t265189; });
(void)({ const Value t265190 = x_104935; ({ const Value t265191[] = {m3_104955, Value(0.0), Value(0.0), Value(W8_104953), Value(H6_104954), Value((X_104944 - n3_104952)), Value((Y_104945 - n3_104952)), Value((W8_104953 * n3_104952)), Value((H6_104954 * n3_104952))}; invoke(t265190, NM(46), SITE(175763), t265191, uint32_t(9)); }); });
(void)({ const Value t265192 = TX(97); set(x_104935, NM(220), t265192, SITE(175764)); t265192; });
Value p_104961 = ({ const Value t265193[] = {x_104935, g_104937}; construct(G.Pen7_5389, t265193, uint32_t(2)); });
(void)({ const Value t265194 = p_104961; ({ const Value t265195[] = {Value(X02_104949), Value(Y02_104950), Value(function(w19996, "", 1, {on13_104958}, 2))}; invoke(t265194, NM(53), SITE(175765), t265195, uint32_t(3)); }); });
if (truthy(lengthOf(fire4_104960, SITE(175766)))) {
{
Value c2_104986 = ({ const Value t265197 = self; Value t265196 = get(t265197, NM(3348), SITE(175767)); if (!truthy(t265196)) { t265196 = ({ const Value t265198 = global(NM(5), SITE(175769)); ({ const Value t265199[] = {TX(18)}; invoke(t265198, NM(39), SITE(175770), t265199, uint32_t(1)); }); }); set(t265197, NM(3348), t265196, SITE(175768)); } t265196; });
if ((!equal(get(c2_104986, NM(27), SITE(175771)), w_104946) || !equal(get(c2_104986, NM(40), SITE(175772)), h4_104947))) {
{
(void)({ const Value t265200 = w_104946; set(c2_104986, NM(27), t265200, SITE(175773)); t265200; });
(void)({ const Value t265201 = h4_104947; set(c2_104986, NM(40), t265201, SITE(175774)); t265201; });
}
}
Value y2_104987 = ({ const Value t265202 = c2_104986; ({ const Value t265203[] = {TX(19)}; invoke(t265202, NM(41), SITE(175775), t265203, uint32_t(1)); }); });
(void)({ const Value t265204 = y2_104987; ({ const Value t265205[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t265204, NM(1039), SITE(175776), t265205, uint32_t(6)); }); });
(void)({ const Value t265206 = TX(97); set(y2_104987, NM(220), t265206, SITE(175777)); t265206; });
(void)({ const Value t265207 = y2_104987; ({ const Value t265208[] = {Value(0.0), Value(0.0), w_104946, h4_104947}; invoke(t265207, NM(1771), SITE(175778), t265208, uint32_t(4)); }); });
(void)({ const Value t265210 = ({ const Value t265209[] = {y2_104987, g_104937}; construct(G.Pen7_5389, t265209, uint32_t(2)); }); ({ const Value t265211[] = {Value((num(w_104946) / 2.0)), Value((num(h4_104947) - (G.DOWN3_5398 * num(g_104937)))), Value(function(w19998, "", 1, {fire4_104960, self}, 2))}; invoke(t265210, NM(53), SITE(175779), t265211, uint32_t(3)); }); });
(void)({ const Value t265212 = y2_104987; ({ const Value t265213[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t265212, NM(1039), SITE(175780), t265213, uint32_t(6)); }); });
(void)({ const Value t265214 = TX(2419); set(y2_104987, NM(220), t265214, SITE(175781)); t265214; });
(void)({ const Value t265215 = y2_104987; ({ const Value t265216[] = {get(self, NM(359), SITE(175782)), Value(0.0), Value(0.0)}; invoke(t265215, NM(46), SITE(175783), t265216, uint32_t(3)); }); });
(void)({ const Value t265217 = x_104935; ({ const Value t265218[] = {c2_104986, Value(X_104944), Value(Y_104945)}; invoke(t265217, NM(46), SITE(175784), t265218, uint32_t(3)); }); });
}
}
if (truthy(live3_104951)) {
{
double many4_104991 = 74.0; double come_104992 = ({ Value t265221 = ({ const Value t265219[] = {t_104938, Value(1.1), Value(3.6)}; call(G.st3_5370, undefined, t265219, uint32_t(3)); }); (num(t265221) * (1.0 - num(({ const Value t265220[] = {t_104938, Value((num(get(P14_104939, NM(75), SITE(175785))) - 2.2)), Value((num(get(P14_104939, NM(75), SITE(175786))) - 0.2))}; call(G.st3_5370, undefined, t265220, uint32_t(3)); })))); });
(void)({ const Value t265222 = TX(17256); set(x_104935, NM(25), t265222, SITE(175787)); t265222; });
{ double j_104993 = 0.0;
for (; (j_104993 < many4_104991); (j_104993 = (j_104993 + 1.0))) {
{
bool near13_104994 = (Jmod(j_104993, 3.0) == 0.0); const Value t265224 = listOf(f59(t_104938, Value((near13_104994 ? 0.2 : 0.13)), Value(j_104993), Value(71.0))); Value u_104995 = element(t265224, 0.0); Value r_104996 = element(t265224, 1.0); double size2_104997 = ((((near13_104994 ? 1.5 : 0.9) * (0.7 + (0.6 * num(({ const Value t265225[] = {Value(3.0)}; call(r_104996, undefined, t265225, uint32_t(1)); }))))) * num(w_104946)) / 200.0); Value show4_104998 = ({ const Value t265226[] = {Value(((come_104992 * many4_104991) - Jmod((j_104993 * 29.0), many4_104991)))}; call(G.clamp49_5392, undefined, t265226, uint32_t(1)); });
if (less(show4_104998, Value(0.0), 2)) {
continue;
}
(void)({ const double t265228 = ({ double t265227 = ((near13_104994 ? 0.95 : 0.7) * num(show4_104998)); (t265227 * Jmin(1.0, ((1.0 - num(u_104995)) * 9.0))); }); set(x_104935, NM(45), Value(t265228), SITE(175788)); t265228; });
(void)({ const Value t265229 = x_104935; invoke(t265229, NM(159), SITE(175789), nullptr, uint32_t(0)); });
(void)({ const Value t265230 = x_104935; ({ const Value t265231[] = {Value(({ double t265237 = (X_104944 + (((num(({ const Value t265232[] = {Value(1.0)}; call(r_104996, undefined, t265232, uint32_t(1)); })) * 1.1) - 0.05) * num(w_104946))); (t265237 + ({ double t265236 = (((4.0 + (5.0 * num(({ const Value t265233[] = {Value(2.0)}; call(r_104996, undefined, t265233, uint32_t(1)); })))) * num(w_104946)) / 200.0); (t265236 * std::sin(({ double t265235 = (num(t_104938) * num(add(Value(0.8), ({ const Value t265234[] = {Value(4.0)}; call(r_104996, undefined, t265234, uint32_t(1)); })))); (t265235 + j_104993); }))); })); })), Value(((Y_104945 + (num(u_104995) * (num(h4_104947) * (near13_104994 ? 1.02 : 0.86)))) - 3.0)), Value(size2_104997), Value(0.0), G.TAU84_5390}; invoke(t265230, NM(175), SITE(175790), t265231, uint32_t(5)); }); });
(void)({ const Value t265238 = x_104935; invoke(t265238, NM(161), SITE(175791), nullptr, uint32_t(0)); });
}
} }
(void)({ const double t265239 = 1.0; set(x_104935, NM(45), Value(t265239), SITE(175792)); t265239; });
}
}
(void)({ const Value t265240 = x_104935; invoke(t265240, NM(38), SITE(175793), nullptr, uint32_t(0)); });
return undefined;
}
// over 167737
Value w20050(const Call& c) { Globals& G = *now_; (void)c;   const double V3_105239 = num(c.fn->held_()[0]);  Value p_105260 = c[0]; Value t_105261 = c[1]; 
double g_105262 = (0.35 + (0.65 * num(({ const Value t265833[] = {Value((0.5 + (0.5 * num(({ const Value t265834[] = {Value(((num(t_105261) * 6.2) - 1.2))}; call(G.sin9_5418, undefined, t265834, uint32_t(1)); }))))), Value(1.0), ({ const Value t265835[] = {t_105261, Value(8.0), Value(8.55)}; call(G.st3_5370, undefined, t265835, uint32_t(3)); })}; call(G.mix38_5415, undefined, t265833, uint32_t(3)); }))));
(void)({ const Value t265836 = p_105260; ({ const Value t265837[] = {Value((V3_105239 + 0.03)), Value(1.21), Value(0.055), glue({TX(17338), Value(g_105262), TX(21)}), Value(0.0)}; invoke(t265836, NM(112), SITE(176076), t265837, uint32_t(5)); }); });
(void)({ const Value t265838 = p_105260; ({ const Value t265839[] = {Value((V3_105239 + 0.03)), Value(1.21), Value(0.75), listed({Value(255.0), Value(168.0), Value(60.0)}), Value((0.5 * g_105262))}; invoke(t265838, NM(314), SITE(176077), t265839, uint32_t(5)); }); });
(void)({ const Value t265840 = p_105260; ({ const Value t265841[] = {Value(V3_105239), Value(0.74), Value(0.07), Value(0.36), TX(17339), Value(0.0)}; invoke(t265840, NM(126), SITE(176078), t265841, uint32_t(6)); }); });
(void)({ const Value t265842 = p_105260; ({ const Value t265843[] = {Value(V3_105239), Value(0.92), Value(0.7), listed({Value(255.0), Value(60.0), Value(40.0)}), Value(0.4)}; invoke(t265842, NM(314), SITE(176079), t265843, uint32_t(5)); }); });
for (Walk t265844(listed({listed({Value(1.6), Value(1.0)}), listed({Value(5.9), Value((-1.0))})})); t265844.next();) { const Value t265845 = listOf(t265844.now()); Value a2_105263 = element(t265845, 0.0); Value b_105264 = element(t265845, 1.0);
{
double u_105265 = ((num(t_105261) - num(a2_105263)) / 1.5);
if (((u_105265 > 0.0) && (u_105265 < 1.0))) {
{
Value x_105266 = (less(b_105264, Value(0.0), 1) ? ({ const Value t265846[] = {Value((-3.0)), Value(14.0), Value(u_105265)}; call(G.mix38_5415, undefined, t265846, uint32_t(3)); }) : ({ const Value t265847[] = {Value(14.0), Value((-3.0)), Value(u_105265)}; call(G.mix38_5415, undefined, t265847, uint32_t(3)); }));
double z_105267 = (1.0 - num(({ const Value t265848[] = {Value((((num(add(x_105266, Value((num(b_105264) * 2.2)))) - V3_105239) + 0.7) / 0.6))}; call(G.clamp50_5414, undefined, t265848, uint32_t(1)); })));
(void)({ const Value t265849 = p_105260; ({ const Value t265850[] = {add(x_105266, Value((num(b_105264) * 2.4))), Value(0.85), Value(2.6), listed({Value(255.0), Value(244.0), Value(214.0)}), Value((0.3 * z_105267)), Value(1.0)}; invoke(t265849, NM(314), SITE(176080), t265850, uint32_t(6)); }); });
(void)({ const Value t265851 = p_105260; ({ const Value t265852[] = {add(x_105266, Value((num(b_105264) * 1.9))), Value(0.85), Value(0.5), listed({Value(255.0), Value(250.0), Value(232.0)}), Value((0.6 * z_105267))}; invoke(t265851, NM(314), SITE(176081), t265852, uint32_t(5)); }); });
}
}
}
}
return undefined;
}
// doomshed 168610
Value w20198(const Call& c) { Globals& G = *now_; (void)c;     Value q2_105628 = c[0]; 
bool T4_105629 = equal(get(q2_105628, NM(1929), SITE(176476)), TX(1285)); const Value t266897 = listOf(({ const Value t266896 = ({ Value t266895 = made(SHAPE(2761), {listed({G.star_6157, Value(0.74), Value(1.0), Value(0.62), Value(1.42)}), listed({G.blown_6159, Value(0.13), Value(1.3), Value(0.42), Value(0.96)})}); element(t266895, get(q2_105628, NM(1929), SITE(176477))); }); truthy(t266896) ? t266896 : listed({G.v10_6873, Value(0.13), Value(1.35), Value(0.42), Value(0.62)}); })); Value draw4_105630 = element(t266897, 0.0); Value y02_105631 = element(t266897, 1.0); Value big3_105632 = element(t266897, 2.0); Value bw_105633 = element(t266897, 3.0); Value bh_105634 = element(t266897, 4.0); double foot8_105635 = (equal(get(q2_105628, NM(1929), SITE(176478)), TX(2585)) ? 0.02 : 0.13);
return made(SHAPE(2762), {Value(7.6), Value(0.22), Value(8.8), listed({Value(124.0), Value(116.0), Value(116.0)}), listed({listed({Value(3.5), Value(1.4), Value(3.4), Value(2.2), listed({Value(255.0), Value(218.0), Value(158.0)}), Value(0.9)})}), (T4_105629 ? listed({listed({Value(0.6), TX(6827), Value((-15.0)), Value(0.1), Value(0.8)}), listed({Value(3.2), TX(3937), Value((-8.0)), Value(0.5)}), listed({Value(5.0), TX(4404), Value((-8.0)), Value(0.2)})}) : listed({listed({Value(0.8), TX(4404), Value((-8.0)), Value(0.2)}), listed({Value(2.6), TX(468), Value((-2.0)), Value(0.5)}), listed({Value(3.6), TX(468), Value((-5.0)), Value(0.6)})})), Value(function(w20199, "back", 3, {Value(T4_105629)}, 2)), Value(function(w20200, "live", 2, {q2_105628, Value(T4_105629), y02_105631, draw4_105630, big3_105632, Value(foot8_105635), bw_105633, bh_105634}, 2)), Value(function(w20206, "over", 1, {}, 2))});
}
// lamp 168838
Value w20238(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_105732 = c[0]; Value more7_105733 = c[1]; 
Value E2_105734 = get(self, NM(426), SITE(176667)); Value y_105735 = ({ const Value t267186 = l_105732; ({ const Value t267187[] = {TX(19)}; invoke(t267186, NM(41), SITE(176668), t267187, uint32_t(1)); }); }); Value M7_105736 = get(self, NM(1302), SITE(176669));
(void)({ const Value t267188 = TX(97); set(y_105735, NM(220), t267188, SITE(176670)); t267188; });
(void)({ const Value t267189 = glue({TX(2404), get(E2_105734, NM(1144), SITE(176671)), TX(21)}); set(y_105735, NM(25), t267189, SITE(176672)); t267189; });
(void)({ const Value t267190 = y_105735; ({ const Value t267191[] = {Value(0.0), Value(0.0), get(l_105732, NM(27), SITE(176673)), get(l_105732, NM(40), SITE(176674))}; invoke(t267190, NM(44), SITE(176675), t267191, uint32_t(4)); }); });
(void)({ const Value t267192 = TX(296); set(y_105735, NM(220), t267192, SITE(176676)); t267192; });
for (Walk t267193(({ Arr* t267195 = array(2); spread(t267195, ({ const Value t267196 = get(E2_105734, NM(258), SITE(176677)); truthy(t267196) ? t267196 : Value(array()); })); spread(t267195, more7_105733); Value{t267195}; })); t267193.next();) { const Value t267194 = listOf(t267193.now()); Value a2_105737 = element(t267194, 0.0); Value b_105738 = element(t267194, 1.0); Value r_105739 = element(t267194, 2.0); Value q2_105740 = element(t267194, 3.0); Value c2_105741 = element(t267194, 4.0); Value al_105742 = element(t267194, 5.0);
(void)({ double t267198 = (num(a2_105737) * num(M7_105736)); double t267199 = ({ Value t267197 = get(self, NM(224), SITE(176678)); (num(t267197) - (num(b_105738) * num(M7_105736))); }); double t267200 = (num(r_105739) * num(M7_105736)); f1760(y_105735, Value(t267198), Value(t267199), Value(t267200), Value((num(q2_105740) * num(M7_105736))), c2_105741, al_105742); });
}
return undefined;
}
// chair2 169283
Value w20278(const Call& c) { (void)c;     Value p_105930 = c[0]; Value a2_105931 = c[1]; Value t267501 = c[2]; if (t267501.undef()) t267501 = Value(1.0); Value dir_105932 = t267501; Value t267502 = c[3]; if (t267502.undef()) t267502 = TX(17305); Value c2_105933 = t267502; 
(void)({ const Value t267503 = p_105930; ({ const Value t267504[] = {Value((num(a2_105931) - 0.2)), Value(0.42), Value(0.44), Value(0.05), c2_105933}; invoke(t267503, NM(126), SITE(176822), t267504, uint32_t(5)); }); });
for (Walk t267505(listed({Value((-0.18)), Value(0.2)})); t267505.next();) { Value x_105934 = t267505.now();
(void)({ const Value t267506 = p_105930; ({ const Value t267507[] = {Value((num(add(a2_105931, x_105934)) - 0.02)), Value(0.0), Value(0.04), Value(0.43), c2_105933}; invoke(t267506, NM(126), SITE(176823), t267507, uint32_t(5)); }); });
}
(void)({ const Value t267508 = p_105930; ({ const Value t267509[] = {Value(((num(a2_105931) - (num(dir_105932) * 0.22)) - 0.02)), Value(0.42), Value(0.045), Value(0.5), c2_105933}; invoke(t267508, NM(126), SITE(176824), t267509, uint32_t(5)); }); });
return undefined;
}
// back 169389
Value w20296(const Call& c) { Globals& G = *now_; (void)c;   const Value wet7_105993 = c.fn->held_()[0];  Value p_105994 = c[0]; Value w_105995 = c[1]; Value h4_105996 = c[2]; 
return ({ const Value t267688[] = {p_105994, w_105995, h4_105996, wet7_105993}; call(G.shed3_5499, undefined, t267688, uint32_t(4)); });
}
// function 169391
Value w20298(const Call& c) { Globals& G = *now_; (void)c;   const Value t_105998 = c.fn->held_()[0];  Value p2_106000 = c[0]; 
return ({ const Value t267714[] = {p2_106000, t_105998, Value(1.8), Value(2.5), Value(26.0), Value(2.0)}; call(G.rain_5428, undefined, t267714, uint32_t(6)); });
}
// glass 170653
Value w20517(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106578 = c[0]; 
return ({ const Value t269406[] = {Value(0.98), Value(0.0), Value(function(w20518, "", 4, {}, 2)), made(SHAPE(2824), {(less(({ Value t269408; t269408 = ({ const Value t269409 = get(q2_106578, NM(302), SITE(177691)); if (t269409.none()) goto L269407; get(t269409, NM(115), SITE(177692)); }); L269407: t269408; }), Value(20.0), 1) ? listed({Value(238.0), Value(230.0), Value(214.0)}) : listed({Value(150.0), Value(146.0), Value(144.0)})), (less(({ Value t269411; t269411 = ({ const Value t269412 = get(q2_106578, NM(302), SITE(177693)); if (t269412.none()) goto L269410; get(t269412, NM(115), SITE(177694)); }); L269410: t269411; }), Value(20.0), 1) ? Value(array()) : listed({listed({Value(0.6), Value(0.4), Value(0.6), Value(0.45), listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.55)})})), listed({listed({Value(0.8), TX(4408), Value((-18.0)), Value(0.5)})}), Value(function(w20519, "live", 3, {}, 2))})}; call(G.FLAT2_5511, undefined, t269406, uint32_t(4)); });
}
// live 170922
Value w20578(const Call& c) { Globals& G = *now_; (void)c;     Value p_106765 = c[0]; Value t_106766 = c[1]; Value q3_106767 = c[2]; 
double y_106768 = (num(get(q3_106767, NM(200), SITE(177915))) / 2.0);
{ double i_106769 = 0.0;
for (; (i_106769 < 16.0); (i_106769 = (i_106769 + 1.0))) {
{
double a2_106770 = ((-0.04) + (i_106769 * 0.062)); double b_106771 = (((y_106768 + 0.22) + (0.012 * num(({ const Value t269881[] = {Value((i_106769 * 1.7))}; call(G.sin11_5471, undefined, t269881, uint32_t(1)); })))) - (((a2_106770 > 0.4) && (a2_106770 < 0.56)) ? 0.0 : 0.0));
(void)({ const Value t269882 = p_106765; ({ const Value t269883[] = {Value(a2_106770), Value(b_106771), Value(0.036), Value((truthy(Jmod(i_106769, 2.0)) ? 0.008 : 0.015)), Value(0.0), G.INK21_5468, Value(0.013)}; invoke(t269882, NM(216), SITE(177916), t269883, uint32_t(7)); }); });
(void)({ const Value t269884 = p_106765; ({ const Value t269885[] = {Value(a2_106770), Value(b_106771), Value(0.036), Value((truthy(Jmod(i_106769, 2.0)) ? 0.008 : 0.015)), Value(0.0), TX(4044), Value(0.008)}; invoke(t269884, NM(216), SITE(177917), t269885, uint32_t(7)); }); });
}
} }
(void)({ double t269888 = (0.72 - (0.02 * num(({ const Value t269886[] = {q3_106767, t_106766, Value(0.4), Value(1.2)}; call(G.since_5516, undefined, t269886, uint32_t(4)); })))); f5993(p_106765, TX(470), Value(t269888), Value((y_106768 - 0.09)), Value((-0.42)), 1.0, ({ Obj* t269887 = object(2); copyInto(t269887, get(G.CUFF_5520, NM(3868), SITE(177918))); t269887->put(NM(114), Value((-1.0))); Value{t269887}; })); });
(void)({ const Value t269889 = p_106765; ({ const Value t269890[] = {Value((0.18 + (0.02 * num(({ const Value t269891[] = {Value((num(t_106766) * 0.4))}; call(G.sin11_5471, undefined, t269891, uint32_t(1)); }))))), Value((y_106768 - 0.2)), Value(0.008), Value(0.005), TX(5342), Value(0.0)}; invoke(t269889, NM(216), SITE(177919), t269890, uint32_t(6)); }); });
return undefined;
}
// function 171463
Value w20678(const Call& c) { (void)c;      
return Value(0.0);
}
// deal 172200
Value w20803(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_107313 = c[0]; 
return ({ const Value t271782[] = {get(self, NM(106), SITE(179646)), made(SHAPE(2880), {id_107313, ({ const Value t271787 = ({ Value t271784; t271784 = ({ const Value t271785 = get(self, NM(3526), SITE(179647)); const Value t271786 = get(t271785, NM(422), SITE(179648)); if (t271786.none()) goto L271783; call(t271786, t271785, nullptr, uint32_t(0)); }); L271783: t271784; }); !t271787.none() ? t271787 : Value(2.0); })})}; call(G.newCareer_6766, undefined, t271782, uint32_t(2)); });
}
// function 172263
Value w20841(const Call& c) { (void)c;     Value c2_107394 = c[0]; 
return get(c2_107394, NM(1962), SITE(179980));
}
// function 173424
Value w21008(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_107705 = c.fn->held_()[0];  Value e_107706 = c[0]; 
if (G.passing_5645) {
return undefined;
}
if (truthy(({ const Value t273311 = G.eaten_5648; ({ const Value t273312[] = {get(e_107706, NM(2358), SITE(181122))}; invoke(t273311, NM(57), SITE(181123), t273312, uint32_t(1)); }); }))) {
(void)(G.upAt_5654 = ({ const Value t273313 = global(NM(1028), SITE(181124)); invoke(t273313, NM(939), SITE(181125), nullptr, uint32_t(0)); }));
}
Value l_107707 = G.late2_5650;
(void)(G.late2_5650 = null);
if (truthy(({ const Value t273321 = ({ const Value t273317 = ({ const Value t273315 = ({ const Value t273314 = l_107707; !truthy(t273314) ? t273314 : Value(!truthy(G.maybe_5649)); }); !truthy(t273315) ? t273315 : Value(equal(n3_107705, TX(4812))); }); !truthy(t273317) ? t273317 : Value(({ Value t273316 = get(e_107706, NM(2358), SITE(181126)); equal(t273316, get(get(l_107707, NM(216), SITE(181127)), NM(2358), SITE(181128))); })); }); !truthy(t273321) ? t273321 : Value(({ double t273320 = ({ Value t273319 = ({ const Value t273318[] = {e_107706}; call(G.fingerTime_46, undefined, t273318, uint32_t(1)); }); (num(t273319) - num(get(l_107707, NM(53), SITE(181129)))); }); (t273320 <= G.HELD2_5647); })); }))) {
{
(void)({ const Value t273322 = G.eaten_5648; ({ const Value t273323[] = {get(e_107706, NM(2358), SITE(181130))}; invoke(t273322, NM(496), SITE(181131), t273323, uint32_t(1)); }); });
(void)(G.passing_5645 = true);
(void)({ const Value t273324 = get(l_107707, NM(504), SITE(181132)); ({ const Value t273325[] = {({ const Value t273326[] = {TX(4812), made(SHAPE(2898), {get(e_107706, NM(2358), SITE(181133))})}; construct(global(NM(2454), SITE(181134)), t273326, uint32_t(2)); })}; invoke(t273324, NM(2456), SITE(181135), t273325, uint32_t(1)); }); });
(void)(G.passing_5645 = false);
(void)(G.upAt_5654 = Value((-9000000000.0)));
if (equal(get(get(l_107707, NM(96), SITE(181136)), NM(49), SITE(181137)), TX(657))) {
{
(void)({ const Value t273327[] = {get(l_107707, NM(96), SITE(181138)), get(l_107707, NM(216), SITE(181139))}; call(G.handTo_5646, undefined, t273327, uint32_t(2)); });
(void)(G.passing_5645 = true);
(void)({ const Value t273328 = get(l_107707, NM(96), SITE(181140)); ({ const Value t273329[] = {({ const Value t273330[] = {TX(4812), made(SHAPE(2898), {get(e_107706, NM(2358), SITE(181141))})}; construct(global(NM(2454), SITE(181142)), t273330, uint32_t(2)); })}; invoke(t273328, NM(2456), SITE(181143), t273329, uint32_t(1)); }); });
(void)(G.passing_5645 = false);
}
} else {
(void)({ const Value t273331[] = {get(l_107707, NM(96), SITE(181144))}; call(G.owe_5655, undefined, t273331, uint32_t(1)); });
}
return undefined;
}
}
Value m3_107708 = G.maybe_5649;
if ((!truthy(m3_107708) || ({ Value t273332 = get(e_107706, NM(2358), SITE(181145)); !equal(t273332, get(get(m3_107708, NM(216), SITE(181146)), NM(2358), SITE(181147))); }))) {
return undefined;
}
(void)(G.maybe_5649 = null);
(void)({ const Value t273333[] = {get(m3_107708, NM(122), SITE(181149))}; call(global(NM(1214), SITE(181148)), undefined, t273333, uint32_t(1)); });
(void)({ const Value t273334 = get(get(m3_107708, NM(96), SITE(181150)), NM(18), SITE(181151)); ({ const Value t273335[] = {TX(2958)}; invoke(t273334, NM(2375), SITE(181152), t273335, uint32_t(1)); }); });
if (equal(n3_107705, TX(4813))) {
return undefined;
}
if (({ double t273338 = ({ Value t273337 = ({ const Value t273336[] = {e_107706}; call(G.fingerTime_46, undefined, t273336, uint32_t(1)); }); (num(t273337) - num(get(m3_107708, NM(53), SITE(181153)))); }); (t273338 > G.HELD2_5647); })) {
{
(void)({ const Value t273339 = G.eaten_5648; ({ const Value t273340[] = {get(e_107706, NM(2358), SITE(181154))}; invoke(t273339, NM(232), SITE(181155), t273340, uint32_t(1)); }); });
(void)(G.upAt_5654 = ({ const Value t273341 = global(NM(1028), SITE(181156)); invoke(t273341, NM(939), SITE(181157), nullptr, uint32_t(0)); }));
return undefined;
}
}
if (equal(get(get(m3_107708, NM(96), SITE(181158)), NM(49), SITE(181159)), TX(657))) {
{
(void)({ const Value t273342[] = {get(m3_107708, NM(96), SITE(181160)), get(m3_107708, NM(216), SITE(181161))}; call(G.handTo_5646, undefined, t273342, uint32_t(2)); });
(void)(G.passing_5645 = true);
(void)({ const Value t273343 = get(m3_107708, NM(96), SITE(181162)); ({ const Value t273344[] = {({ const Value t273345[] = {TX(4812), made(SHAPE(2898), {get(e_107706, NM(2358), SITE(181163))})}; construct(global(NM(2454), SITE(181164)), t273345, uint32_t(2)); })}; invoke(t273343, NM(2456), SITE(181165), t273344, uint32_t(1)); }); });
(void)(G.passing_5645 = false);
}
} else {
(void)({ const Value t273346[] = {get(m3_107708, NM(96), SITE(181166))}; call(G.owe_5655, undefined, t273346, uint32_t(1)); });
}
return undefined;
}
// setHand 173561
Value w21025(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.handSelf_5676 = true);
(void)(G.heldIn_5693 = get(get(G.host3_5565, NM(939), SITE(181264)), NM(35), SITE(181265)));
(void)({ const Value t273423[] = {Value(true)}; call(G.hand6_5677, undefined, t273423, uint32_t(1)); });
(void)({ const Value t273424[] = {glue({call(G.handName_5672, undefined, nullptr, uint32_t(0)), TX(18478)}), TX(2), Value(1800.0)}; call(G.say3_6976, undefined, t273424, uint32_t(3)); });
return undefined;
}
// talks 174218
Value w21140(const Call& c) { Globals& G = *now_; (void)c;      
return glue({({ const Value t273906[] = {TX(18531), TX(18532), G.TALK_4448, get(get(G.S36_5584, NM(2286), SITE(181733)), NM(2286), SITE(181734))}; call(G.ask_5792, undefined, t273906, uint32_t(4)); }), (truthy(get(get(G.S36_5584, NM(2286), SITE(181741)), NM(2286), SITE(181742))) ? ({ Value t273909 = (truthy(lengthOf(get(G.pa_5566, NM(979), SITE(181737)), SITE(181738))) ? ({ const Value t273907[] = {TX(18533), TX(18534), G.WHO_4450, get(get(G.S36_5584, NM(2286), SITE(181735)), NM(909), SITE(181736))}; call(G.ask_5792, undefined, t273907, uint32_t(4)); }) : TX(2)); add(t273909, ({ const Value t273908[] = {TX(18535), TX(18536), G.WILD4_4449, get(get(G.S36_5584, NM(2286), SITE(181739)), NM(1041), SITE(181740))}; call(G.ask_5792, undefined, t273908, uint32_t(4)); })); }) : TX(2)), ({ const Value t273910[] = {TX(18537), TX(18538), listed({TX(18539), TX(18540), TX(18541), TX(18542)}), get(get(G.S36_5584, NM(2286), SITE(181743)), NM(1689), SITE(181744))}; call(G.ask_5792, undefined, t273910, uint32_t(4)); })});
}
// function 174224
Value w21147(const Call& c) { Globals& G = *now_; (void)c;     Value d_107826 = c[0]; 
return glue({TX(18580), get(d_107826, NM(49), SITE(181785)), TX(4840), (truthy(get(d_107826, NM(939), SITE(181786))) ? TX(2415) : TX(2)), TX(18073), ({ const Value t273945[] = {get(d_107826, NM(64), SITE(181787))}; call(G.esc2_5795, undefined, t273945, uint32_t(1)); }), TX(14319), (truthy(get(d_107826, NM(3543), SITE(181795))) ? ({ const Value t273946[] = {({ const Value t273951 = ({ Value t273948; t273948 = ({ const Value t273950 = ({ const Value t273949[] = {get(d_107826, NM(3543), SITE(181788))}; call(G.summary2_5539, undefined, t273949, uint32_t(1)); }); if (t273950.none()) goto L273947; get(t273950, NM(48), SITE(181789)); }); L273947: t273948; }); truthy(t273951) ? t273951 : TX(2); })}; call(G.esc2_5795, undefined, t273946, uint32_t(1)); }) : (truthy(get(d_107826, NM(939), SITE(181794))) ? TX(18581) : add(TX(18582), (truthy(get(d_107826, NM(53), SITE(181793))) ? ({ const Value t273953 = ({ const Value t273952[] = {get(d_107826, NM(53), SITE(181790))}; construct(global(NM(511), SITE(181791)), t273952, uint32_t(1)); }); ({ const Value t273954[] = {TX(1615), made(SHAPE(2900), {TX(18583), TX(18584)})}; invoke(t273953, NM(4057), SITE(181792), t273954, uint32_t(2)); }); }) : TX(15588))))), TX(18207)});
}
// function 175827
Value w21388(const Call& c) { (void)c;     Value e_108075 = c[0]; 
return ({ const Value t275107 = e_108075; invoke(t275107, NM(2357), SITE(182868), nullptr, uint32_t(0)); });
}
// say4 175847
Value w21391(const Call& c) { Globals& G = *now_; (void)c;     Value q2_108077 = restArgs(c, 0); 
(void)({ const Value t275112 = G.buf_5890; ({ const Value t275113[] = {q2_108077}; invoke(t275112, NM(2), SITE(182873), t275113, uint32_t(1)); }); });
for (Walk t275114(q2_108077); t275114.next();) { Value d_108078 = t275114.now();
if (truthy(({ Value t275116; t275116 = ({ const Value t275117 = d_108078; if (t275117.none()) goto L275115; get(t275117, NM(1662), SITE(182874)); }); L275115: t275116; }))) {
{
(void)({ const Value t275118 = G.move2_5891; ({ const Value t275119[] = {get(d_108078, NM(1662), SITE(182875))}; invoke(t275118, NM(2), SITE(182876), t275119, uint32_t(1)); }); });
(void)(G.open10_5888 = ({ Value t275120 = G.open10_5888; add(t275120, get(d_108078, NM(3127), SITE(182877))); }));
}
}
}
return undefined;
}
void endOf39() {}
extern const Place PLACES39[] = {{(const void*)f7, "draw.js:153 ground"},
{(const void*)w12, "roadshape.js:52 function"},
{(const void*)f55, "townfolk.js:67 arm3"},
{(const void*)f70, "shadows.js:6 u"},
{(const void*)f91, "leafwork.js:18 h4"},
{(const void*)w365, "road.js:23 function"},
{(const void*)f501, "roadsolid.js:9 steer"},
{(const void*)w577, "figure.js:208 camera"},
{(const void*)f677, "fauna.js:194 hump2"},
{(const void*)w764, "stationroom.js:15 function"},
{(const void*)w790, "stationroom.js:97 function"},
{(const void*)f843, "restplace.js:20 trace3"},
{(const void*)w910, "stationlocal.js:57 function"},
{(const void*)w923, "stationlocal.js:63 when"},
{(const void*)w1086, "stationlocal.js:161 function"},
{(const void*)w1113, "stationwild.js:19 function"},
{(const void*)w1120, "stationwild.js:20 when"},
{(const void*)w1194, "stationwild.js:55 function"},
{(const void*)g1217, "stationwild.js:61 function"}, {(const void*)w1217, "stationwild.js:61 function"},
{(const void*)g1237, "stationwild.js:65 function"}, {(const void*)w1237, "stationwild.js:65 function"},
{(const void*)g1273, "stationrest.js:56 function"}, {(const void*)w1273, "stationrest.js:56 function"},
{(const void*)g1285, "stationrest.js:60 function"}, {(const void*)w1285, "stationrest.js:60 function"},
{(const void*)g1354, "stationmoonrest.js:38 function"}, {(const void*)w1354, "stationmoonrest.js:38 function"},
{(const void*)w1478, "stationway.js:51 ahead"},
{(const void*)w1484, "stationway.js:58 function"},
{(const void*)w1562, "carpipes.js:26 function"},
{(const void*)f1608, "carart.js:1286 limb3"},
{(const void*)f1705, "cloudpaint.js:73 mass"},
{(const void*)f1754, "weather.js:219 f3"},
{(const void*)w1807, "roadcut.js:33 function"},
{(const void*)w1865, "roadpaint.js:48 function"},
{(const void*)w1882, "roadpaint.js:64 function"},
{(const void*)w1903, "roadpaint.js:80 function"},
{(const void*)f1996, "roadview.js:328 drifts"},
{(const void*)f2152, "roadview.js:614 bed3"},
{(const void*)f2202, "roadview.js:727 span7"},
{(const void*)f2445, "nevadaview.js:316 house2"},
{(const void*)f2457, "nevadaland.js:40 strata"},
{(const void*)w2495, "nevadaland.js:108 function"},
{(const void*)f2553, "nevadacanyon.js:55 flush2"},
{(const void*)f2704, "asiaview.js:81 hi"},
{(const void*)f2793, "asiaplaces.js:57 ranks"},
{(const void*)f2852, "africaplaces.js:61 over12"}, {(const void*)w2852, "africaplaces.js:61 over12"},
{(const void*)f2883, "africaplaces.js:197 robed"},
{(const void*)w2985, "floridaplaces.js:133 function"},
{(const void*)f2987, "floridaplaces.js:140 seacow"},
{(const void*)f3027, "moontown.js:136 scene"},
{(const void*)f3029, "moontown.js:138 col"}, {(const void*)w3029, "moontown.js:138 col"},
{(const void*)w3056, "mooncity.js:42 function"},
{(const void*)f3294, "moonlockview.js:107 r"},
{(const void*)w3318, "moonrest.js:31 function"},
{(const void*)f3479, "japantokyo.js:144 cornershrine"},
{(const void*)w3558, "japantowns.js:30 function"},
{(const void*)w3659, "coarse.js:23 function"},
{(const void*)f3747, "borewall.js:28 V3"},
{(const void*)w3752, "borewall.js:36 function"},
{(const void*)f3770, "bridges.js:10 marks3"},
{(const void*)w3885, "mend.js:20 function"},
{(const void*)f3963, "form3.js:137 bf"}, {(const void*)w3963, "form3.js:137 bf"},
{(const void*)f4042, "form3.js:170 from3"},
{(const void*)f4138, "storypeople.js:24 P14"},
{(const void*)f4147, "storypeople.js:36 P14"},
{(const void*)f4170, "meet.js:38 places2"},
{(const void*)f4208, "meet.js:93 on13"},
{(const void*)f4331, "skin.js:18 sy"},
{(const void*)f4332, "skin.js:18 full"},
{(const void*)f4337, "skin.js:22 smooth3"},
{(const void*)w4371, "solid.js:12 tone"},
{(const void*)f4380, "solid.js:20 f3"},
{(const void*)w4478, "solid.js:79 wide"},
{(const void*)w4491, "solid.js:93 function"},
{(const void*)f4509, "solid.js:114 at14"},
{(const void*)f4551, "traffic.js:19 round9"},
{(const void*)f4599, "traffic.js:380 rack"},
{(const void*)w4733, "crash.js:143 function"},
{(const void*)w4838, "builder.js:111 function"},
{(const void*)w4893, "builder.js:46 function"},
{(const void*)w4927, "builder.js:136 stepOf"},
{(const void*)f5160, "career.js:885 winter2"},
{(const void*)w5164, "career.js:886 function"},
{(const void*)w5345, "shopunder.js:39 function"},
{(const void*)w5366, "shopollie.js:56 function"},
{(const void*)w5444, "shopdrive.js:33 function"},
{(const void*)w5465, "shopdrive.js:42 function"},
{(const void*)w5487, "shophome.js:48 function"},
{(const void*)w5598, "shopshed.js:145 function"},
{(const void*)w5725, "shopshed.js:296 function"},
{(const void*)w5788, "shopacts.js:48 function"},
{(const void*)f5994, "storynear.js:89 T4"},
{(const void*)w6009, "main.js:19 function"},
{(const void*)w6096, "main.js:651 function"},
{(const void*)w6190, "draw.js:170 flanks"},
{(const void*)f6212, "draw.js:192 pos"},
{(const void*)w6242, "draw.js:257 function"},
{(const void*)w6310, "dials2.js:133 live"},
{(const void*)w6327, "dials2.js:182 live"},
{(const void*)w6365, "dials2.js:280 max"},
{(const void*)w6414, "dials2.js:389 function"},
{(const void*)f6472, "dials.js:68 z"},
{(const void*)w6477, "dials.js:79 line"},
{(const void*)w6506, "dials.js:124 small"},
{(const void*)w6570, "dials.js:232 back"},
{(const void*)w6645, "dials.js:396 function"},
{(const void*)w6692, "dials.js:443 function"},
{(const void*)w6704, "dials.js:455 back"},
{(const void*)w6767, "clocks.js:20 v"},
{(const void*)w6870, "clocks.js:292 lcd"},
{(const void*)w6983, "motion.js:20 speedSet"},
{(const void*)w7060, "shadows.js:10 function"},
{(const void*)w7073, "leafwork.js:14 span2"},
{(const void*)w7077, "mould.js:8 function"},
{(const void*)w7083, "germanykit.js:42 toFro"},
{(const void*)w7141, "water.js:86 function"},
{(const void*)w7158, "germanyview.js:27 winevillage"},
{(const void*)w7265, "germanydom.js:58 function"},
{(const void*)w7299, "alpsview.js:37 alpvillage"},
{(const void*)w7302, "alpsview.js:38 alpchurch"},
{(const void*)w7304, "alpsview.js:40 alphut"},
{(const void*)w7493, "germanyland.js:11 share"},
{(const void*)w7685, "road.js:5 area2"},
{(const void*)w7736, "roadcars.js:171 pick2"},
{(const void*)w7840, "roadclose.js:49 function"},
{(const void*)w7865, "roadsolid.js:17 partsOf"},
{(const void*)w7891, "roadroom.js:23 z"},
{(const void*)w8031, "roadlife.js:4 P4"},
{(const void*)w8044, "figure.js:12 cross"},
{(const void*)w8072, "figure.js:41 sitdrink"},
{(const void*)w8092, "figure.js:62 squeeze"},
{(const void*)w8106, "figure.js:76 cuffed"},
{(const void*)w8113, "figure.js:83 shoulder"},
{(const void*)w8135, "figure.js:105 tree"},
{(const void*)f8176, "fauna.js:13 f3"},
{(const void*)w8192, "fauna.js:122 build"},
{(const void*)f8246, "roadside.js:48 x"},
{(const void*)f8297, "roadyard.js:64 at14"},
{(const void*)w8320, "stationroom.js:24 function"},
{(const void*)w8466, "stationrest.js:30 function"},
{(const void*)g8517, "stationplays.js:92 function"}, {(const void*)w8517, "stationplays.js:92 function"},
{(const void*)g8552, "stationplays.js:109 function"}, {(const void*)w8552, "stationplays.js:109 function"},
{(const void*)w8582, "stationway.js:36 deep"},
{(const void*)w8721, "stationlife.js:203 solids"},
{(const void*)w8768, "stationlife.js:256 covered"},
{(const void*)w8890, "carlines.js:71 closePath"},
{(const void*)w8943, "carpipes.js:18 function"},
{(const void*)f8964, "carart.js:1294 f3"},
{(const void*)w9031, "shopwrecks.js:1 star"},
{(const void*)w9043, "shopthings.js:1 boxjack"},
{(const void*)w9118, "roadage.js:59 function"},
{(const void*)w9163, "roadage.js:120 function"},
{(const void*)w9189, "roadage.js:157 bumps"},
{(const void*)w9502, "shopthings.js:29 o"},
{(const void*)w9505, "shopthings.js:32 d"},
{(const void*)w9511, "shopthings.js:37 car"},
{(const void*)w9585, "shopthings.js:136 pan"},
{(const void*)w9647, "outside.js:8 fetchOut"},
{(const void*)w9683, "roadpaint.js:13 piece"},
{(const void*)w9688, "light.js:10 hex3"},
{(const void*)w9707, "light.js:51 function"},
{(const void*)w10234, "nevadaview.js:297 wagons"},
{(const void*)w10318, "nevadaland.js:151 signName"},
{(const void*)w10320, "nevadaland.js:155 atSign"},
{(const void*)w10397, "nevadasights.js:22 function"},
{(const void*)w10415, "nevadasights.js:44 silvercamp"},
{(const void*)w10444, "nevadasights.js:79 function"},
{(const void*)w10477, "nevadasights.js:119 granitecape"},
{(const void*)w10602, "nevadalittles.js:104 lakeanglers"},
{(const void*)w10661, "nevadalittles.js:172 ditchkids"},
{(const void*)w10823, "africahouses.js:7 window2"},
{(const void*)w10856, "africalittles.js:36 warthogs"},
{(const void*)w10976, "africaview.js:37 pan"},
{(const void*)w11061, "stalls.js:22 function"},
{(const void*)w11308, "asiaview.js:427 B3"},
{(const void*)w11382, "asiaplaces.js:203 tinlake"},
{(const void*)w11388, "asiaplaces.js:212 nightmarket"},
{(const void*)w11417, "asiaplaces.js:250 noviceride"},
{(const void*)w11566, "africa.js:29 sand2"},
{(const void*)w11648, "asiabazaar.js:34 lorry"},
{(const void*)w11665, "asiabazaar.js:55 function"},
{(const void*)f11680, "asiabazaar.js:76 r"},
{(const void*)w11758, "floridaview.js:31 sabal"},
{(const void*)f11795, "floridaview.js:158 rocket2"},
{(const void*)w11796, "floridaview.js:166 condos"},
{(const void*)w11810, "floridaview.js:178 function"},
{(const void*)w11834, "floridaview.js:209 speedway"},
{(const void*)w11929, "floridaplaces.js:7 PT3"},
{(const void*)w11963, "floridaplaces.js:147 megayacht"},
{(const void*)w11976, "floridaplaces.js:161 dominopark"},
{(const void*)f12016, "floridaplaces.js:206 w"},
{(const void*)w12151, "florida.js:16 glades"},
{(const void*)w12155, "florida.js:23 palms"},
{(const void*)w12384, "moontown.js:109 boatup"},
{(const void*)w12407, "mooncity.js:15 hallPlace"},
{(const void*)w12411, "mooncity.js:15 ground"},
{(const void*)w12422, "mooncity.js:24 choose"},
{(const void*)w12435, "mooncity.js:91 lampPost"},
{(const void*)w12493, "moonlockview.js:21 stage"},
{(const void*)w12563, "moonstation.js:16 vine"},
{(const void*)w12577, "moonstation.js:68 lampsUnder"},
{(const void*)w12621, "dreamview.js:111 massdriver"},
{(const void*)w12637, "dreamview.js:125 greenhouse"},
{(const void*)w12666, "dreamview.js:192 function"},
{(const void*)w12783, "japantokyo.js:25 can3"},
{(const void*)w12856, "japanplaces.js:22 function"},
{(const void*)w12975, "japanlittles.js:59 function"},
{(const void*)w13094, "japanview.js:37 draw"},
{(const void*)w13121, "japan.js:30 softly2"},
{(const void*)w13134, "japan.js:77 species"},
{(const void*)w13247, "rails.js:51 mix33"},
{(const void*)f13549, "moon.js:50 across2"}, {(const void*)w13549, "moon.js:50 across2"},
{(const void*)w13601, "moon.js:96 function"},
{(const void*)w13629, "moon.js:125 dome"},
{(const void*)w13663, "moon.js:150 front"},
{(const void*)w13673, "moon.js:152 function"},
{(const void*)f13727, "moon.js:166 P14"},
{(const void*)f13757, "moon.js:202 r"},
{(const void*)f13785, "moon.js:238 P14"},
{(const void*)w13810, "form3.js:73 lean2"},
{(const void*)w13816, "form3.js:93 pieces2"},
{(const void*)w14039, "scene.js:124 function"},
{(const void*)w14062, "scene.js:139 function"},
{(const void*)f14082, "scene.js:161 g"},
{(const void*)f14190, "scene.js:294 run9"},
{(const void*)w14292, "pen.js:46 pipe"},
{(const void*)w14301, "solid.js:4 hex6"},
{(const void*)w14377, "traffic.js:144 over"},
{(const void*)w14392, "traffic.js:185 lid"},
{(const void*)w14424, "traffic.js:249 function"},
{(const void*)w14451, "traffic.js:283 lid"},
{(const void*)w14461, "traffic.js:290 nose"},
{(const void*)w14521, "traffic.js:411 nose"},
{(const void*)w14564, "traffic.js:475 back"},
{(const void*)w14674, "traffic.js:657 face"},
{(const void*)f14744, "eight.js:378 q2"},
{(const void*)f14784, "young.js:8 tan"},
{(const void*)w14884, "young.js:721 draw"},
{(const void*)w14889, "young.js:761 draw"},
{(const void*)w14918, "street.js:197 bonnet"},
{(const void*)w14934, "street.js:318 function"},
{(const void*)w14964, "icons.js:5 sec3"},
{(const void*)w15035, "icons.js:686 front"},
{(const void*)f15069, "cars3.js:161 p"},
{(const void*)w15111, "cars2.js:122 bonnet"},
{(const void*)w15143, "cars2.js:428 bonnet"},
{(const void*)w15292, "out.js:40 hump"},
{(const void*)w15453, "folk.js:7 drop"},
{(const void*)w15473, "gl.js:51 VS"},
{(const void*)w15521, "fall.js:10 draw"},
{(const void*)w15609, "view.js:73 function"},
{(const void*)w15627, "view.js:106 lights"},
{(const void*)w15694, "room.js:52 ln"},
{(const void*)w15719, "street.js:4 speaker2"},
{(const void*)w15721, "street.js:11 door"},
{(const void*)w15734, "eight.js:9 door"},
{(const void*)w15751, "eight.js:94 after"},
{(const void*)w15946, "scene.js:252 has5"},
{(const void*)f16046, "scene.js:617 Y"},
{(const void*)w16180, "strip.js:46 flat10"},
{(const void*)w16232, "profile.js:14 use"},
{(const void*)w16249, "garage.js:20 function"},
{(const void*)f16256, "garage.js:34 move3"},
{(const void*)w16315, "crowd.js:32 constructor"},
{(const void*)w16346, "crowd.js:164 tick"},
{(const void*)w16365, "crowd.js:228 may"},
{(const void*)w16373, "crowd.js:240 function"},
{(const void*)w16390, "crowd.js:260 function"},
{(const void*)w16504, "surroundlife.js:95 function"},
{(const void*)w16513, "surroundlife.js:104 function"},
{(const void*)w16526, "surroundlife.js:118 function"},
{(const void*)w16556, "surroundlife.js:151 function"},
{(const void*)w16643, "surroundlife.js:212 function"},
{(const void*)w16734, "surround.js:126 function"},
{(const void*)w16797, "surround.js:186 function"},
{(const void*)w16838, "surround.js:246 function"},
{(const void*)w16845, "surround.js:252 function"},
{(const void*)w16869, "station.js:9 db2"},
{(const void*)w16886, "station.js:47 function"},
{(const void*)w16907, "station.js:104 guests"},
{(const void*)w16912, "station.js:126 function"},
{(const void*)f17039, "announcer.js:62 of3"},
{(const void*)w17086, "announcer.js:98 function"},
{(const void*)w17120, "announcer.js:128 function"},
{(const void*)w17143, "stage.js:72 says"},
{(const void*)w17238, "venue.js:89 function"},
{(const void*)f17245, "venue.js:103 tone3"}, {(const void*)w17245, "venue.js:103 tone3"},
{(const void*)w17308, "venue.js:168 function"},
{(const void*)w17396, "tour.js:66 outside"},
{(const void*)w17405, "tour.js:82 settle"},
{(const void*)w17416, "tour.js:112 note2"},
{(const void*)w17504, "pad.js:28 layout"},
{(const void*)w17563, "story.js:38 then"},
{(const void*)w17579, "story.js:70 none"},
{(const void*)w17628, "story.js:160 ask"},
{(const void*)w17654, "story.js:216 tease"},
{(const void*)w17773, "story.js:411 lines"},
{(const void*)w18038, "career.js:490 function"},
{(const void*)w18071, "career.js:499 function"},
{(const void*)w18110, "career.js:553 testdrive"},
{(const void*)w18140, "career.js:570 check"},
{(const void*)w18171, "career.js:602 function"},
{(const void*)w18204, "career.js:640 mixJob"},
{(const void*)w18323, "career.js:1003 function"},
{(const void*)w18386, "career.js:1036 function"},
{(const void*)w18472, "careerrun.js:85 function"},
{(const void*)w18485, "careerrun.js:112 hear"},
{(const void*)w18651, "shopollie.js:1 state"},
{(const void*)w18707, "shopollie.js:85 function"},
{(const void*)w18812, "shopollie.js:187 at"},
{(const void*)w19070, "shopshed.js:52 function"},
{(const void*)w19125, "shopshed.js:109 view"},
{(const void*)w19127, "shopshed.js:109 at"},
{(const void*)w19170, "shopshed.js:244 eased"},
{(const void*)w19220, "shoplife.js:20 function"},
{(const void*)w19265, "shoplife.js:32 at"},
{(const void*)w19468, "shop.js:64 S37"},
{(const void*)w19554, "shopview.js:37 function"},
{(const void*)w19711, "firstplaces.js:43 topAt"},
{(const void*)w19785, "firstevening.js:7 rng8"},
{(const void*)w19859, "firstevening.js:162 spot"},
{(const void*)w19991, "lastweek.js:62 outside"},
{(const void*)w20050, "weekcard.js:73 over"},
{(const void*)w20198, "weekcard.js:180 doomshed"},
{(const void*)w20238, "weekcard.js:212 lamp"},
{(const void*)w20278, "storyart.js:41 chair2"},
{(const void*)w20296, "storyart.js:63 back"},
{(const void*)w20298, "storyart.js:63 function"},
{(const void*)w20517, "storyart.js:187 glass"},
{(const void*)w20578, "storyart.js:206 live"},
{(const void*)w20678, "storyart.js:273 function"},
{(const void*)w20803, "careerview.js:168 deal"},
{(const void*)w20841, "careerview.js:201 function"},
{(const void*)w21008, "main.js:233 function"},
{(const void*)w21025, "main.js:261 setHand"},
{(const void*)w21140, "main.js:355 talks"},
{(const void*)w21147, "main.js:361 function"},
{(const void*)w21388, "main.js:661 function"},
{(const void*)w21391, "makerwork.js:3 say4"},
{(const void*)endOf39, nullptr}};
extern const size_t PLACED39 = sizeof PLACES39 / sizeof(Place);
