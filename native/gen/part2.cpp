#include "game.hpp"
// stretches 519
Value f1(Value land_6188, Value R3_6189, Value road6_6190, Value seed2_6191, Value id_6192, Value L2_6193, Value items_6194) { Globals& G = *now_; 
Value first3_6195 = ({ const Value t1[] = {land_6188, R3_6189, road6_6190}; call(G.usual_54, undefined, t1, uint32_t(3)); }); Value out7_6196 = listed({made(SHAPE(0), {Value(0.0), first3_6195})}); Value q2_6197 = ({ const Value t5 = ({ const Value t2 = global(NM(2), SITE(0)); ({ const Value t3[] = {({ const Value t4[] = {land_6188, R3_6189, road6_6190}; call(G.wantOf_53, undefined, t4, uint32_t(3)); })}; invoke(t2, NM(3), SITE(1), t3, uint32_t(1)); }); }); ({ const Value t6[] = {Value(function(w2, "", 1, {}, 2))}; invoke(t5, NM(4), SITE(2), t6, uint32_t(1)); }); }); Value cell3_6198 = element(G.CELL_47, road6_6190);
if (((!truthy(lengthOf(q2_6197, SITE(3))) || !truthy(cell3_6198)) || less(L2_6193, Value(5000.0), 0))) {
return out7_6196;
}

{ Box* k_6207 = box(Value(0.0));
for (bool t7 = false;; t7 = true) { if (t7) { k_6207 = box(k_6207->v); (k_6207->v = Value((num(k_6207->v) + 1.0)));
 } if (!({ double t8 = (num(add(k_6207->v, Value(0.5))) * num(cell3_6198)); (t8 < (num(L2_6193) - 1500.0)); })) break;
{

Value u_6209 = f6(Value(0.0), seed2_6191, id_6192, k_6207); Value what_6210 = null;
for (Walk t9(q2_6197); t9.next();) { const Value t10 = listOf(t9.now()); Value name_6214 = element(t10, 0.0); Value p_6215 = element(t10, 1.0);
if (less((u_6209 = Value(({ Value t11 = u_6209; (num(t11) - (num(p_6215) * 1.25)); }))), Value(0.0), 0)) {
{
(void)(what_6210 = name_6214);
break;
}
}
}
if (!truthy(what_6210)) {
continue;
}
double from3_6211 = Jmax(1400.0, ({ double t12 = ((num(k_6207->v) * num(cell3_6198)) + 300.0); (t12 + (900.0 * num(f6(Value(1.0), seed2_6191, id_6192, k_6207)))); })); double to_6212 = ({ double t14 = (num(L2_6193) - 1400.0); Jmin(t14, ({ double t13 = (num(k_6207->v) * num(cell3_6198)); (t13 + (num(cell3_6198) * (0.72 + (0.24 * num(f6(Value(2.0), seed2_6191, id_6192, k_6207)))))); })); });
if (((to_6212 - from3_6211) < 1500.0)) {
continue;
}
if (equal(what_6210, TX(0))) {
{
Value x_6216 = Value(from3_6211); bool side7_6217 = less(f6(Value(3.0), seed2_6191, id_6192, k_6207), Value(0.5), 0);
Value l_6218 = Value(array());
while (less(x_6216, Value((to_6212 - 900.0)), 0)) {
{
double e_6219 = Jmin(to_6212, num(({ Value t15 = add(x_6216, Value(1500.0)); add(t15, Value((600.0 * num(f6(add(Value(4.0), lengthOf(l_6218, SITE(4))), seed2_6191, id_6192, k_6207))))); })));
(void)({ const Value t16 = l_6218; ({ const Value t17[] = {listed({x_6216, Value((((to_6212 - e_6219) < 900.0) ? to_6212 : e_6219)), (side7_6217 ? TX(0) : TX(1))})}; invoke(t16, NM(5), SITE(5), t17, uint32_t(1)); }); });
(void)(side7_6217 = !side7_6217);
(void)(x_6216 = element(({ const Value t18 = l_6218; ({ const Value t19[] = {Value((-1.0))}; invoke(t18, NM(6), SITE(6), t19, uint32_t(1)); }); }), 1.0));
}
}
for (Walk t20(l_6218); t20.next();) { const Value t21 = listOf(t20.now()); Value a2_6220 = element(t21, 0.0); Value b_6221 = element(t21, 1.0); Value n3_6222 = element(t21, 2.0);
if (!f3(a2_6220, b_6221, true, items_6194)) {
{
(void)({ const double t22 = 0.0; set(l_6218, NM(7), Value(t22), SITE(7)); t22; });
break;
}
} else {
(void)({ n3_6222; undefined; });
}
}
for (Walk t23(l_6218); t23.next();) { const Value t24 = listOf(t23.now()); Value a2_6223 = element(t24, 0.0); Value n3_6224 = element(t24, 2.0);
(void)({ const Value t25 = out7_6196; ({ const Value t26[] = {made(SHAPE(0), {a2_6223, n3_6224})}; invoke(t25, NM(5), SITE(8), t26, uint32_t(1)); }); });
}
if (truthy(lengthOf(l_6218, SITE(9)))) {
(void)({ const Value t27 = out7_6196; ({ const Value t28[] = {made(SHAPE(0), {element(({ const Value t29 = l_6218; ({ const Value t30[] = {Value((-1.0))}; invoke(t29, NM(6), SITE(10), t30, uint32_t(1)); }); }), 1.0), first3_6195})}; invoke(t27, NM(5), SITE(11), t28, uint32_t(1)); }); });
}
}
} else {
if (f3(Value(from3_6211), Value(to_6212), (!equal(what_6210, TX(2)) && !equal(what_6210, TX(3))), items_6194)) {
(void)({ const Value t31 = out7_6196; ({ const Value t32[] = {made(SHAPE(0), {Value(from3_6211), what_6210}), made(SHAPE(0), {Value(to_6212), first3_6195})}; invoke(t31, NM(5), SITE(12), t32, uint32_t(2)); }); });
}
}
}
} }
return out7_6196;
}
// icon 7708
Value f54(Value c2_6539, Value name_6540, Value x_6541, double y_6542, Value col_6543, Value back4_6544) { Globals& G = *now_; 
(void)({ const Value t462 = c2_6539; invoke(t462, NM(54), SITE(369), nullptr, uint32_t(0)); });
(void)({ const Value t463 = c2_6539; ({ const Value t464[] = {x_6541, Value(y_6542)}; invoke(t463, NM(153), SITE(370), t464, uint32_t(2)); }); });
if (equal(name_6540, TX(75))) {
{
(void)({ const Value t465 = col_6543; set(c2_6539, NM(49), t465, SITE(371)); t465; });
(void)({ const Value t466 = TX(34); set(c2_6539, NM(52), t466, SITE(372)); t466; });
(void)({ const Value t467 = c2_6539; ({ const Value t468[] = {TX(76), Value(0.0), Value((-1.0))}; invoke(t467, NM(53), SITE(373), t468, uint32_t(3)); }); });
(void)({ const Value t469 = c2_6539; invoke(t469, NM(61), SITE(374), nullptr, uint32_t(0)); });
return undefined;
}
}
Value I2_6545 = element(G.ICON_236, name_6540);
(void)({ const Value t471 = ({ const Value t470 = col_6543; set(c2_6539, NM(131), t470, SITE(375)); t470; }); set(c2_6539, NM(49), t471, SITE(376)); t471; });
(void)({ const double t472 = 1.2; set(c2_6539, NM(135), Value(t472), SITE(377)); t472; });
(void)({ const Value t474 = ({ const Value t473 = TX(70); set(c2_6539, NM(130), t473, SITE(378)); t473; }); set(c2_6539, NM(129), t474, SITE(379)); t474; });
if (truthy(get(I2_6545, NM(154), SITE(380)))) {
{
(void)({ const Value t476 = ({ const Value t475[] = {get(I2_6545, NM(154), SITE(381))}; call(G.say_234, undefined, t475, uint32_t(1)); }); ({ const Value t477[] = {c2_6539}; call(t476, undefined, t477, uint32_t(1)); }); });
(void)({ const Value t478 = c2_6539; invoke(t478, NM(134), SITE(382), nullptr, uint32_t(0)); });
}
}
if (truthy(get(I2_6545, NM(80), SITE(383)))) {
for (Walk t479(get(I2_6545, NM(80), SITE(384))); t479.next();) { const Value t480 = listOf(t479.now()); Value a2_6546 = element(t480, 0.0); Value b_6547 = element(t480, 1.0); Value r_6548 = element(t480, 2.0);
{
(void)({ const Value t481 = c2_6539; invoke(t481, NM(132), SITE(385), nullptr, uint32_t(0)); });
(void)({ const Value t482 = c2_6539; ({ const Value t483[] = {a2_6546, b_6547, r_6548, Value(0.0), Value(7.0)}; invoke(t482, NM(146), SITE(386), t483, uint32_t(5)); }); });
(void)({ const Value t484 = c2_6539; invoke(t484, NM(134), SITE(387), nullptr, uint32_t(0)); });
}
}
}
if (truthy(get(I2_6545, NM(97), SITE(388)))) {
for (Walk t485(get(I2_6545, NM(97), SITE(389))); t485.next();) { const Value t486 = listOf(t485.now()); Value a2_6549 = element(t486, 0.0); Value b_6550 = element(t486, 1.0); Value r_6551 = element(t486, 2.0);
{
(void)({ const Value t487 = c2_6539; invoke(t487, NM(132), SITE(390), nullptr, uint32_t(0)); });
(void)({ const Value t488 = c2_6539; ({ const Value t489[] = {a2_6549, b_6550, r_6551, Value(0.0), Value(7.0)}; invoke(t488, NM(146), SITE(391), t489, uint32_t(5)); }); });
(void)({ const Value t490 = c2_6539; invoke(t490, NM(136), SITE(392), nullptr, uint32_t(0)); });
}
}
}
if (truthy(get(I2_6545, NM(155), SITE(393)))) {
{
(void)({ const Value t491 = back4_6544; set(c2_6539, NM(49), t491, SITE(394)); t491; });
(void)({ const Value t493 = ({ const Value t492[] = {get(I2_6545, NM(155), SITE(395))}; call(G.say_234, undefined, t492, uint32_t(1)); }); ({ const Value t494[] = {c2_6539}; call(t493, undefined, t494, uint32_t(1)); }); });
(void)({ const Value t495 = c2_6539; invoke(t495, NM(134), SITE(396), nullptr, uint32_t(0)); });
}
}
if (truthy(get(I2_6545, NM(156), SITE(397)))) {
{
(void)({ const Value t497 = ({ const Value t496[] = {get(I2_6545, NM(156), SITE(398))}; call(G.say_234, undefined, t496, uint32_t(1)); }); ({ const Value t498[] = {c2_6539}; call(t497, undefined, t498, uint32_t(1)); }); });
(void)({ const Value t499 = c2_6539; invoke(t499, NM(136), SITE(399), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t500 = c2_6539; invoke(t500, NM(61), SITE(400), nullptr, uint32_t(0)); });
return undefined;
}
// function 8115
Value w88(const Call& c) { (void)c;     Value q2_6854 = c[0]; 
return Value((truthy(q2_6854) ? ({ Value t867 = element(q2_6854, 1.0); (num(t867) - num(element(q2_6854, 0.0))); }) : 1.0));
}
// nameOf2 16620
Value f340(Value t_8704) { Globals& G = *now_; 
return ({ const Value t4578 = element(G.SAME_248, t_8704); truthy(t4578) ? t4578 : t_8704; });
}
// squeegee 22385
Value w523(const Call& c) { (void)c;   const Value x_9750 = c.fn->held_()[0]; const Value y_9751 = c.fn->held_()[1]; const Value tint4_9742 = c.fn->held_()[2]; const Value line8_9743 = c.fn->held_()[3]; const Value c2_9739 = c.fn->held_()[4]; const Value w_9740 = c.fn->held_()[5];   
(void)({ Value t7084 = listed({listed({Value((num(x_9750) - 0.22)), Value((num(y_9751) - 0.16))}), listed({add(x_9750, Value(0.06)), add(y_9751, Value(0.05))})}); f495(t7084, 0.025, ({ const Value t7083[] = {TX(352)}; call(tint4_9742, undefined, t7083, uint32_t(1)); }), line8_9743, c2_9739, w_9740); });
(void)({ Value t7086 = listed({listed({add(x_9750, Value(0.04)), add(y_9751, Value(0.13))}), listed({add(x_9750, Value(0.1)), Value((num(y_9751) - 0.06))})}); f495(t7086, 0.05, ({ const Value t7085[] = {TX(353)}; call(tint4_9742, undefined, t7085, uint32_t(1)); }), line8_9743, c2_9739, w_9740); });
return undefined;
}
// paper 22407
Value w529(const Call& c) { (void)c;   const Value x_9750 = c.fn->held_()[0]; const Value y_9751 = c.fn->held_()[1]; const Value tint4_9742 = c.fn->held_()[2]; const Value area5_9745 = c.fn->held_()[3];   
return ({ double t7113 = (num(x_9750) - 0.02); double t7114 = (num(y_9751) - 0.04); f494(Value(t7113), Value(t7114), 0.2, 0.26, ({ const Value t7112[] = {TX(357)}; call(tint4_9742, undefined, t7112, uint32_t(1)); }), undefined, area5_9745); });
}
// sticks 22419
Value w534(const Call& c) { (void)c;   const Value L2_9738 = c.fn->held_()[0]; const Value x_9750 = c.fn->held_()[1]; const Value y_9751 = c.fn->held_()[2]; const Value tint4_9742 = c.fn->held_()[3]; const Value line8_9743 = c.fn->held_()[4]; const Value c2_9739 = c.fn->held_()[5]; const Value w_9740 = c.fn->held_()[6];   
const Value t7124 = listOf(L2_9738); Value a2_9782 = element(t7124, 0.0); Value b_9783 = element(t7124, 1.0);
(void)({ Value t7126 = listed({listed({Value((num(x_9750) - 0.02)), add(y_9751, Value(0.06))}), listed({add(x_9750, Value(0.1)), Value(0.02)})}); f495(t7126, 0.024, ({ const Value t7125[] = {TX(361)}; call(tint4_9742, undefined, t7125, uint32_t(1)); }), line8_9743, c2_9739, w_9740); });
(void)({ Value t7128 = listed({listed({Value((num(a2_9782) - 0.02)), add(b_9783, Value(0.06))}), listed({add(a2_9782, Value(0.08)), Value(0.02)})}); f495(t7128, 0.024, ({ const Value t7127[] = {TX(361)}; call(tint4_9742, undefined, t7127, uint32_t(1)); }), line8_9743, c2_9739, w_9740); });
return undefined;
}
// fish 22453
Value w543(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_9739 = c.fn->held_()[0]; const Value x_9750 = c.fn->held_()[1]; const Value y_9751 = c.fn->held_()[2]; const Value tint4_9742 = c.fn->held_()[3]; const Value area5_9745 = c.fn->held_()[4];   
(void)({ const Value t7158 = c2_9739; invoke(t7158, NM(132), SITE(4832), nullptr, uint32_t(0)); });
(void)({ const Value t7159 = c2_9739; ({ const Value t7160[] = {add(x_9750, Value(0.02)), Value((num(y_9751) - 0.22)), Value(0.07), Value(0.2), Value(0.0), Value(0.0), Value(G.TAU14_667)}; invoke(t7159, NM(133), SITE(4833), t7160, uint32_t(7)); }); });
(void)({ const Value t7162 = ({ const Value t7161[] = {TX(373)}; call(tint4_9742, undefined, t7161, uint32_t(1)); }); set(c2_9739, NM(49), t7162, SITE(4834)); t7162; });
(void)({ const Value t7163 = c2_9739; invoke(t7163, NM(134), SITE(4835), nullptr, uint32_t(0)); });
(void)({ const Value t7164[] = {listed({listed({Value((num(x_9750) - 0.05)), Value((num(y_9751) - 0.5))}), listed({add(x_9750, Value(0.09)), Value((num(y_9751) - 0.5))}), listed({add(x_9750, Value(0.02)), Value((num(y_9751) - 0.38))})}), ({ const Value t7165[] = {TX(373)}; call(tint4_9742, undefined, t7165, uint32_t(1)); })}; call(area5_9745, undefined, t7164, uint32_t(2)); });
return undefined;
}
// handfan 22463
Value w545(const Call& c) { (void)c;   const Value area5_9745 = c.fn->held_()[0]; const Value x_9750 = c.fn->held_()[1]; const Value y_9751 = c.fn->held_()[2]; const Value it_9752 = c.fn->held_()[3];   
(void)({ const Value t7168[] = {listed({listed({x_9750, y_9751}), listed({add(x_9750, Value(0.2)), add(y_9751, Value(0.14))}), listed({add(x_9750, Value(0.06)), add(y_9751, Value(0.24))}), listed({Value((num(x_9750) - 0.06)), add(y_9751, Value(0.2))})}), it_9752}; call(area5_9745, undefined, t7168, uint32_t(2)); });
return undefined;
}
// knife 22493
Value w552(const Call& c) { (void)c;   const Value x_9750 = c.fn->held_()[0]; const Value y_9751 = c.fn->held_()[1]; const Value tint4_9742 = c.fn->held_()[2]; const Value line8_9743 = c.fn->held_()[3]; const Value c2_9739 = c.fn->held_()[4]; const Value w_9740 = c.fn->held_()[5];   
return ({ Value t7201 = listed({listed({x_9750, y_9751}), listed({add(x_9750, Value(0.16)), add(y_9751, Value(0.02))})}); f495(t7201, 0.025, ({ const Value t7200[] = {TX(377)}; call(tint4_9742, undefined, t7200, uint32_t(1)); }), line8_9743, c2_9739, w_9740); });
}
// function 22908
Value w591(const Call& c) { Globals& G = *now_; (void)c;   const Value hip_9880 = c.fn->held_()[0]; const Value elb_9881 = c.fn->held_()[1]; const Value q2_9830 = c.fn->held_()[2]; const Value leap3_9865 = c.fn->held_()[3]; const bool step3_9838 = truthy(c.fn->held_()[4]); const double ph_9864 = num(c.fn->held_()[5]); const Value OFF5_9867 = c.fn->held_()[6]; const Value o_9829 = c.fn->held_()[7]; const Value duty_9868 = c.fn->held_()[8]; const double down5_9870 = num(c.fn->held_()[9]); const bool fine_9839 = truthy(c.fn->held_()[10]); const Value id_9836 = c.fn->held_()[11]; const double rise_9872 = num(c.fn->held_()[12]); const Value sit2_9873 = c.fn->held_()[13]; const Value itch_9856 = c.fn->held_()[14]; const Value T4_9837 = c.fn->held_()[15];  Value i_9922 = c[0]; 
bool hind_9923 = less(i_9922, Value(2.0), 0); bool far6_9924 = !truthy(double(i32(num(i_9922)) & i32(1.0)));
Value top2_9925 = (hind_9923 ? hip_9880 : elb_9881);
Value rest5_9926 = (hind_9923 ? get(q2_9830, NM(518), SITE(5072)) : get(q2_9830, NM(733), SITE(5073))); Value H5_9927 = element(rest5_9926, 1.0); Value X02_9928 = add(add(element(rest5_9926, 0.0), Value((hind_9923 ? (-0.05) : 0.01))), Value((far6_9924 ? (hind_9923 ? 0.07 : (-0.06)) : 0.0))); Value w_9929 = (hind_9923 ? get(q2_9830, NM(734), SITE(5074)) : get(q2_9830, NM(224), SITE(5075)));
Value fx2_9930 = X02_9928; Value fy2_9931 = Value(0.0);
if (truthy(leap3_9865)) {
{
double e_9938 = (far6_9924 ? 0.06 : 0.0);
if (hind_9923) {
{
(void)(fx2_9930 = ({ Value t7773 = fx2_9930; add(t7773, Value((num(({ const Value t7772[] = {Value((-0.36)), Value(0.16), leap3_9865}; call(G.mix_26, undefined, t7772, uint32_t(3)); })) - e_9938))); }));
(void)(fy2_9931 = Value((num(({ const Value t7774[] = {Value(0.04), Value(0.3), leap3_9865}; call(G.mix_26, undefined, t7774, uint32_t(3)); })) * num(H5_9927))));
}
} else {
{
(void)(fx2_9930 = ({ Value t7776 = fx2_9930; add(t7776, add(({ const Value t7775[] = {Value(0.02), Value(0.26), leap3_9865}; call(G.mix_26, undefined, t7775, uint32_t(3)); }), Value(e_9938))); }));
(void)(fy2_9931 = Value((num(({ const Value t7777[] = {Value(0.42), Value(0.06), leap3_9865}; call(G.mix_26, undefined, t7777, uint32_t(3)); })) * num(H5_9927))));
}
}
}
} else {
if (step3_9838) {
{
Value f3_9939 = ({ const Value t7778[] = {add(Value(ph_9864), element(OFF5_9867, i_9922)), ({ const Value t7779[] = {q2_9830, get(o_9829, NM(304), SITE(5076)), duty_9868}; call(G.reach__723, undefined, t7779, uint32_t(3)); }), duty_9868, Value(((hind_9923 ? 0.1 : 0.13) * (truthy(get(o_9829, NM(304), SITE(5077))) ? 1.7 : 1.0)))}; call(G.foot__726, undefined, t7778, uint32_t(4)); });
(void)(fx2_9930 = ({ Value t7780 = fx2_9930; add(t7780, element(f3_9939, 0.0)); }));
(void)(fy2_9931 = ({ Value t7781 = fy2_9931; add(t7781, element(f3_9939, 1.0)); }));
(void)(top2_9925 = listed({({ Value t7782 = element(top2_9925, 0.0); add(t7782, Value((num(element(f3_9939, 0.0)) * (hind_9923 ? 0.12 : 0.3)))); }), element(top2_9925, 1.0)}));
}
} else {
if ((!truthy(down5_9870) && fine_9839)) {
(void)(fx2_9930 = ({ Value t7784 = fx2_9930; add(t7784, Value(((num(({ const Value t7783[] = {id_9836, add(Value(60.0), i_9922)}; call(G.hash_29, undefined, t7783, uint32_t(2)); })) - 0.5) * 0.09))); }));
}
}
}
if (truthy(({ const bool t7785 = !hind_9923; !t7785 ? Value(t7785) : Value(rise_9872); }))) {
{
(void)(fy2_9931 = add(fy2_9931, Value(rise_9872)));
(void)(fx2_9930 = add(fx2_9930, Value(0.06)));
}
}
if (truthy(({ const Value t7786 = get(o_9829, NM(728), SITE(5078)); !truthy(t7786) ? t7786 : Value(hind_9923); }))) {
(void)(fx2_9930 = ({ Value t7787 = fx2_9930; add(t7787, Value((0.16 * num(get(o_9829, NM(728), SITE(5079)))))); }));
}
if (truthy(({ const Value t7788 = sit2_9873; !truthy(t7788) ? t7788 : Value(hind_9923); }))) {
{
Value hk_9940 = listed({add(add(element(top2_9925, 0.0), Value(0.06)), Value((far6_9924 ? 0.07 : 0.0))), Value((num(element(w_9929, 2.0)) * 1.3))}); Value kn2_9941 = listed({add(({ Value t7789 = element(top2_9925, 0.0); add(t7789, Value((0.36 * num(H5_9927)))); }), Value((far6_9924 ? 0.06 : 0.0))), ({ Value t7790 = element(top2_9925, 1.0); add(t7790, Value((0.28 * num(H5_9927)))); })});
return made(SHAPE(75), {Value(far6_9924), Value(hind_9923), listed({top2_9925, kn2_9941, hk_9940, listed({({ Value t7791 = element(hk_9940, 0.0); add(t7791, Value((0.14 * num(H5_9927)))); }), element(w_9929, 2.0)}), listed({({ Value t7792 = element(hk_9940, 0.0); add(t7792, Value((0.34 * num(H5_9927)))); }), Value((num(element(w_9929, 3.0)) * 0.8))})}), listed({Value((num(element(w_9929, 0.0)) * 1.15)), Value((num(element(w_9929, 1.0)) * 1.7)), Value((num(element(w_9929, 2.0)) * 1.2)), element(w_9929, 2.0), element(w_9929, 3.0)})});
}
}
if (truthy(down5_9870)) {
{
if (hind_9923) {
{
Value hk_9943 = listed({Value((num(add(element(get(q2_9830, NM(518), SITE(5080)), 0.0), Value(0.02))) - (far6_9924 ? (-0.08) : 0.0))), add(element(w_9929, 2.0), Value(0.01))});
return made(SHAPE(75), {Value(far6_9924), Value(hind_9923), listed({top2_9925, ({ const Value t7793[] = {element(top2_9925, 0.0), element(top2_9925, 1.0), element(hk_9943, 0.0), element(hk_9943, 1.0), Value(0.24), Value(0.26), Value(1.0)}; call(G.bend_720, undefined, t7793, uint32_t(7)); }), hk_9943, listed({({ Value t7794 = element(hk_9943, 0.0); add(t7794, Value((num(H5_9927) * 0.36))); }), element(w_9929, 2.0)}), listed({({ Value t7795 = element(hk_9943, 0.0); add(t7795, Value((num(H5_9927) * 0.42))); }), Value((num(element(w_9929, 3.0)) * 0.8))})}), listed({Value((num(element(w_9929, 0.0)) * 1.1)), Value((num(element(w_9929, 1.0)) * 1.2)), element(w_9929, 2.0), element(w_9929, 2.0), element(w_9929, 3.0)})});
}
}
Value kn2_9942 = listed({add(({ Value t7796 = element(get(q2_9830, NM(733), SITE(5081)), 0.0); add(t7796, Value((num(H5_9927) * 0.34))); }), Value((far6_9924 ? 0.1 : 0.0))), add(element(w_9929, 2.0), Value(0.01))});
return made(SHAPE(75), {Value(far6_9924), Value(hind_9923), listed({top2_9925, listed({({ const Value t7797[] = {element(top2_9925, 0.0), element(kn2_9942, 0.0), Value(0.55)}; call(G.mix_26, undefined, t7797, uint32_t(3)); }), ({ const Value t7798[] = {element(top2_9925, 1.0), element(kn2_9942, 1.0), Value(0.7)}; call(G.mix_26, undefined, t7798, uint32_t(3)); })}), kn2_9942, listed({Value(({ Value t7799 = element(kn2_9942, 0.0); (num(t7799) - (num(H5_9927) * 0.3)); })), Value((num(element(w_9929, 2.0)) * 0.9))}), listed({Value(({ Value t7800 = element(kn2_9942, 0.0); (num(t7800) - (num(H5_9927) * 0.36)); })), Value((num(element(w_9929, 3.0)) * 0.7))})}), listed({element(w_9929, 0.0), element(w_9929, 1.0), Value((num(element(w_9929, 1.0)) * 0.9)), element(w_9929, 2.0), element(w_9929, 3.0)})});
}
}
double turn4_9932 = 0.0;
if (truthy(({ const Value t7801 = get(o_9829, NM(614), SITE(5082)); !truthy(t7801) ? t7801 : Value(equal(i_9922, Value(1.0))); }))) {
{
(void)(fx2_9930 = Value(({ Value t7802 = element(get(q2_9830, NM(518), SITE(5083)), 0.0); (num(t7802) - (0.62 * num(H5_9927))); })));
(void)(fy2_9931 = Value((num(H5_9927) * 0.78)));
(void)(turn4_9932 = 1.35);
}
}
if (truthy(({ const Value t7803 = itch_9856; !truthy(t7803) ? t7803 : Value(equal(i_9922, Value(1.0))); }))) {
{
(void)(fx2_9930 = ({ const Value t7804[] = {fx2_9930, add(element(get(q2_9830, NM(733), SITE(5084)), 0.0), Value(0.12)), itch_9856}; call(G.mix_26, undefined, t7804, uint32_t(3)); }));
(void)(fy2_9931 = ({ const Value t7805[] = {fy2_9931, Value((0.86 + (0.05 * num(({ const Value t7806[] = {Value((num(T4_9837) * 40.0))}; call(G.sin3_688, undefined, t7806, uint32_t(1)); }))))), itch_9856}; call(G.mix_26, undefined, t7805, uint32_t(3)); }));
(void)(turn4_9932 = ((-1.2) * num(itch_9856)));
}
}
double pn_9933 = (truthy(get(q2_9830, NM(732), SITE(5085))) ? 0.085 : 0.075); double up6_9934 = ({ Value t7808 = fy2_9931; (num(t7808) - (truthy(({ const double t7807 = rise_9872; !truthy(t7807) ? Value(t7807) : Value(!hind_9923); })) ? rise_9872 : 0.0)); });
if (hind_9923) {
{
Value lean5_9944 = ({ Value t7810 = add(({ const Value t7809[] = {Value(((num(X02_9928) - num(fx2_9930)) * 0.85)), Value((-0.35)), Value(0.5)}; call(G.clamp_25, undefined, t7809, uint32_t(3)); }), Value((up6_9934 * 1.6))); add(t7810, Value(turn4_9932)); }); double Mt_9945 = (num(H5_9927) * (truthy(get(q2_9830, NM(732), SITE(5086))) ? 0.3 : 0.33)); Value ft2_9946 = listed({Value(((num(fx2_9930) - 0.02) - (0.25 * up6_9934))), add(fy2_9931, Value(pn_9933))}); Value hk_9947 = listed({Value(({ Value t7813 = ({ Value t7812 = element(ft2_9946, 0.0); add(t7812, Value((num(({ const Value t7811[] = {lean5_9944}; call(G.sin3_688, undefined, t7811, uint32_t(1)); })) * Mt_9945))); }); (num(t7813) - (truthy(get(q2_9830, NM(732), SITE(5087))) ? 0.045 : 0.02)); })), ({ Value t7815 = element(ft2_9946, 1.0); add(t7815, Value((num(({ const Value t7814[] = {lean5_9944}; call(G.cos3_689, undefined, t7814, uint32_t(1)); })) * Mt_9945))); })}); Value d2_9948 = ({ const Value t7816[] = {Value(((num(element(get(q2_9830, NM(518), SITE(5088)), 0.0)) - num(X02_9928)) + 0.02)), Value(((num(H5_9927) - pn_9933) - Mt_9945))}; call(G.hypot3_695, undefined, t7816, uint32_t(2)); }); double la_9949 = (num(d2_9948) * 0.56); double lb_9950 = (num(d2_9948) * 0.54);
return made(SHAPE(75), {Value(far6_9924), Value(hind_9923), listed({top2_9925, ({ const Value t7817[] = {element(top2_9925, 0.0), element(top2_9925, 1.0), element(hk_9947, 0.0), element(hk_9947, 1.0), Value(la_9949), Value(lb_9950), Value(1.0)}; call(G.bend_720, undefined, t7817, uint32_t(7)); }), hk_9947, ft2_9946, listed({({ Value t7818 = fx2_9930; add(t7818, Value((truthy(get(q2_9830, NM(732), SITE(5089))) ? 0.03 : 0.012))); }), add(fy2_9931, Value(0.02))})}), listed({element(w_9929, 0.0), Value((num(element(w_9929, 1.0)) * 1.45)), Value((num(element(w_9929, 1.0)) * 0.8)), element(w_9929, 2.0), element(w_9929, 3.0)})});
}
}
Value ft_9935 = listed({Value(((num(fx2_9930) - 0.012) - (0.5 * up6_9934))), add(fy2_9931, Value(pn_9933))}); double d_9936 = (num(H5_9927) - pn_9933); Value kn_9937 = ({ const Value t7819[] = {element(top2_9925, 0.0), element(top2_9925, 1.0), element(ft_9935, 0.0), element(ft_9935, 1.0), Value((d_9936 * 0.52)), Value((d_9936 * 0.492)), Value(1.0)}; call(G.bend_720, undefined, t7819, uint32_t(7)); });
return made(SHAPE(75), {Value(far6_9924), Value(hind_9923), listed({top2_9925, listed({({ const Value t7820[] = {element(top2_9925, 0.0), element(kn_9937, 0.0), Value(0.5)}; call(G.mix_26, undefined, t7820, uint32_t(3)); }), ({ const Value t7821[] = {element(top2_9925, 1.0), element(kn_9937, 1.0), Value(0.5)}; call(G.mix_26, undefined, t7821, uint32_t(3)); })}), kn_9937, ft_9935, listed({({ Value t7822 = fx2_9930; add(t7822, Value((truthy(get(q2_9830, NM(732), SITE(5090))) ? 0.03 : 0.012))); }), add(fy2_9931, Value(0.02))})}), listed({element(w_9929, 0.0), Value((num(element(w_9929, 1.0)) * 1.12)), Value((num(element(w_9929, 1.0)) * 0.88)), element(w_9929, 2.0), element(w_9929, 3.0)})});
}
// function 24071
Value w633(const Call& c) { (void)c;     Value p_10278 = c[0]; 
return Value((less(p_10278, Value(0.5), 0) ? (1.0 - (num(p_10278) * 4.0)) : ((-3.0) + (num(p_10278) * 4.0))));
}
// function 24561
Value w642(const Call& c) { Globals& G = *now_; (void)c;   const Value base9_10371 = c.fn->held_()[0];  Value h4_10380 = c[0]; 
return ({ const Value t9727[] = {base9_10371, h4_10380, Value(0.75)}; call(G.blend2_702, undefined, t9727, uint32_t(3)); });
}
// function 28705
Value w941(const Call& c) { (void)c;   const Value s2_11800 = c.fn->held_()[0]; const Value S37_11795 = c.fn->held_()[1];  Value a2_11801 = c[0]; 
return (equal(a2_11801, s2_11800) ? ({ const Value t14553 = a2_11801; ({ const Value t14554[] = {TX(717), Value(8.0), made(SHAPE(92), {TX(975)})}; invoke(t14553, NM(890), SITE(9311), t14554, uint32_t(3)); }); }) : ({ const Value t14555 = a2_11801; ({ const Value t14556[] = {({ const Value t14557 = S37_11795; ({ const Value t14558[] = {TX(955), TX(954), TX(712), TX(907)}; invoke(t14557, NM(887), SITE(9312), t14558, uint32_t(4)); }); }), Value(8.0)}; invoke(t14555, NM(890), SITE(9313), t14556, uint32_t(2)); }); }));
}
// n 28924
Value w978(const Call& c) { (void)c;     Value S37_11877 = c[0]; 
return ({ const Value t15031 = S37_11877; ({ const Value t15032[] = {Value(3.0), Value(4.0), Value(6.0)}; invoke(t15031, NM(887), SITE(9651), t15032, uint32_t(3)); }); });
}
// function 29673
Value w1091(const Call& c) { Globals& G = *now_; (void)c;   const Value D9_12103 = c.fn->held_()[0]; const Value n3_12107 = c.fn->held_()[1];  Value a2_12127 = c[0]; Value i_12128 = c[1]; 
(void)({ const bool t16841 = false; set(a2_12127, NM(919), Value(t16841), SITE(10839)); t16841; });
(void)({ const double t16842 = (num(D9_12103) - (num(i_12128) * 0.6)); set(a2_12127, NM(0), Value(t16842), SITE(10840)); t16842; });
(void)({ const Value t16843 = get(G.Z_938, NM(79), SITE(10841)); set(a2_12127, NM(74), t16843, SITE(10842)); t16843; });
(void)({ const Value t16845 = (truthy(({ const Value t16844 = i_12128; truthy(t16844) ? t16844 : Value(equal(n3_12107, Value(1.0))); })) ? TX(1123) : TX(1119)); set(a2_12127, NM(10), t16845, SITE(10843)); t16845; });
(void)({ const double t16846 = (-1.0); set(a2_12127, NM(85), Value(t16846), SITE(10844)); t16846; });
return undefined;
}
// function 30125
Value w1128(const Call& c) { (void)c;   const Value S37_12206 = c.fn->held_()[0];  Value a2_12212 = c[0]; 
return ({ const Value t17667 = Value(function(w1129, "", 0, {S37_12206, a2_12212}, 0)); call(t17667, undefined, nullptr, uint32_t(0)); });
}
// function 30303
static Sleeper g1148(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12252 = c[0]; 
Value v_12253 = (co_await Each{({ const Value t18010 = S37_12252; ({ const Value t18011[] = {made(SHAPE(233), {TX(1089), TX(1143)})}; invoke(t18010, NM(898), SITE(11684), t18011, uint32_t(1)); }); })});
if (!truthy(v_12253)) {
co_return undefined;
}
Value l_12254 = Value(array());
{ Box* i_12255 = box(Value(0.0));
for (bool t18012 = false;; t18012 = true) { if (t18012) { i_12255 = box(i_12255->v); (i_12255->v = Value((num(i_12255->v) + 1.0)));
 } if (!less(i_12255->v, Value(7.0), 0)) break;
{
Value a2_12256 = ({ const Value t18013 = S37_12252; ({ const Value t18014[] = {({ const Value t18015 = S37_12252; ({ const Value t18016[] = {({ const Value t18017 = S37_12252; ({ const Value t18018[] = {TX(925), TX(702), TX(699), TX(653), TX(867), TX(652)}; invoke(t18017, NM(887), SITE(11685), t18018, uint32_t(6)); }); })}; invoke(t18015, NM(877), SITE(11686), t18016, uint32_t(1)); }); }), Value(({ Value t18019 = add(get(v_12253, NM(0), SITE(11687)), Value(0.1)); (num(t18019) - (num(i_12255->v) * 0.08)); })), get(v_12253, NM(77), SITE(11688))}; invoke(t18013, NM(421), SITE(11689), t18014, uint32_t(3)); }); });
(void)({ const Value t18020 = l_12254; ({ const Value t18021[] = {a2_12256}; invoke(t18020, NM(5), SITE(11690), t18021, uint32_t(1)); }); });
(void)({ const Value t18022 = S37_12252; ({ const Value t18023[] = {({ const Value t18024 = Value(function(w1149, "", 0, {a2_12256, v_12253, Value(reinterpret_cast<uint64_t>(i_12255), 0), S37_12252}, 0)); call(t18024, undefined, nullptr, uint32_t(0)); })}; invoke(t18022, NM(283), SITE(11691), t18023, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18025 = S37_12252; ({ const Value t18026[] = {Value(0.8)}; invoke(t18025, NM(822), SITE(11692), t18026, uint32_t(1)); }); })});
}
} }
(void)({ const Value t18027 = S37_12252; ({ const Value t18028[] = {TX(939), Value((-14.0)), element(l_12254, 1.0)}; invoke(t18027, NM(870), SITE(11693), t18028, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18029 = S37_12252; ({ const Value t18030[] = {Value(17.0)}; invoke(t18029, NM(822), SITE(11694), t18030, uint32_t(1)); }); })});
for (Walk t18031(l_12254); t18031.next();) { Value a2_12257 = t18031.now();
(void)({ const Value t18032 = S37_12252; ({ const Value t18033[] = {({ const Value t18034 = Value(function(w1150, "", 0, {a2_12257, v_12253}, 0)); call(t18034, undefined, nullptr, uint32_t(0)); })}; invoke(t18032, NM(283), SITE(11695), t18033, uint32_t(1)); }); });
}
(void)(co_await Each{({ const Value t18035 = S37_12252; ({ const Value t18036[] = {Value(function(w1151, "", 0, {l_12254}, 2)), Value(20.0)}; invoke(t18035, NM(903), SITE(11696), t18036, uint32_t(2)); }); })});
(void)({ const Value t18037 = v_12253; invoke(t18037, NM(900), SITE(11697), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t18038 = S37_12252; ({ const Value t18039[] = {Value(1.2)}; invoke(t18038, NM(822), SITE(11698), t18039, uint32_t(1)); }); })});
(void)({ const Value t18040 = v_12253; invoke(t18040, NM(901), SITE(11699), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1148(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1148(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30430
Value w1170(const Call& c) { (void)c;   const Value S37_12286 = c.fn->held_()[0]; const Value t0_12301 = c.fn->held_()[1]; const Value secs_12299 = c.fn->held_()[2];   
return ({ const Value t18316 = get(S37_12286, NM(508), SITE(11896)); truthy(t18316) ? t18316 : Value(less(Value((num(get(S37_12286, NM(93), SITE(11897))) - num(t0_12301))), secs_12299, 1)); });
}
// function 30744
Value w1203(const Call& c) { (void)c;   const Value S37_12387 = c.fn->held_()[0];  Value a2_12392 = c[0]; 
return ({ const Value t18878 = a2_12392; ({ const Value t18879[] = {get(a2_12392, NM(479), SITE(12203)), get(S37_12387, NM(74), SITE(12204))}; invoke(t18878, NM(886), SITE(12205), t18879, uint32_t(2)); }); });
}
// wash 31731
static Sleeper g1308(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12725 = c[0]; Value a2_12726 = c[1]; Value car3_12727 = c[2]; 
(void)(co_await Each{({ const Value t20938 = a2_12726; ({ const Value t20939[] = {TX(673), ({ const Value t20940 = S37_12725; ({ const Value t20941[] = {Value(4.0), Value(9.0)}; invoke(t20940, NM(86), SITE(13546), t20941, uint32_t(2)); }); }), made(SHAPE(198), {TX(688), Value(1.0)})}; invoke(t20938, NM(890), SITE(13547), t20939, uint32_t(3)); }); })});
(void)({ const Value t20942 = S37_12725; ({ const Value t20943[] = {TX(688), Value((-24.0)), a2_12726}; invoke(t20942, NM(870), SITE(13548), t20943, uint32_t(3)); }); });
if (truthy(({ const Value t20944 = S37_12725; ({ const Value t20945[] = {Value(0.5)}; invoke(t20944, NM(571), SITE(13549), t20945, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t20946 = a2_12726; ({ const Value t20947[] = {TX(166), Value(3.0), made(SHAPE(92), {TX(762)})}; invoke(t20946, NM(890), SITE(13550), t20947, uint32_t(3)); }); })});
}
if (truthy(({ const Value t20948 = S37_12725; ({ const Value t20949[] = {Value(0.3)}; invoke(t20948, NM(571), SITE(13551), t20949, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t20950 = a2_12726; ({ const Value t20951[] = {TX(743), Value(2.0)}; invoke(t20950, NM(890), SITE(13552), t20951, uint32_t(2)); }); })});
}
co_return undefined;
}
Value w1308(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1308(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32997
static Sleeper g1327(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12816 = c[0]; 
Value l_12817 = ({ const Value t21500[] = {S37_12816, listed({TX(925), TX(702)}), Value(3.0)}; call(G.group4_949, undefined, t21500, uint32_t(3)); }); Value m3_12818 = ({ const Value t21501 = S37_12816; ({ const Value t21502[] = {TX(867), TX(35)}; invoke(t21501, NM(888), SITE(13892), t21502, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t21503 = S37_12816; ({ Arr* t21504 = array(2); t21504->push(({ const Value t21505 = m3_12818; ({ const Value t21506[] = {Value((num(get(S37_12816, NM(0), SITE(13893))) - 3.2)), get(S37_12816, NM(74), SITE(13894)), G.slow2_948}; invoke(t21505, NM(886), SITE(13895), t21506, uint32_t(3)); }); })); spread(t21504, ({ const Value t21507 = l_12817; ({ const Value t21508[] = {Value(function(w1328, "", 2, {S37_12816}, 2))}; invoke(t21507, NM(41), SITE(13896), t21508, uint32_t(1)); }); })); const Value t21504r = invoke(t21503, NM(232), SITE(13897), t21504->a, uint32_t(t21504->n)); keep(t21504); t21504r; }); })});
(void)({ const double t21509 = 1.0; set(m3_12818, NM(85), Value(t21509), SITE(13898)); t21509; });
Value far6_12819 = ({ const Value t21510 = l_12817; ({ const Value t21511[] = {Value(function(w1329, "", 2, {S37_12816}, 2))}; invoke(t21510, NM(41), SITE(13899), t21511, uint32_t(1)); }); });
for (Walk t21512(far6_12819); t21512.next();) { const Value t21513 = listOf(t21512.now()); Value a2_12825 = element(t21513, 0.0); Value x_12826 = element(t21513, 1.0);
{
(void)(co_await Each{({ const Value t21514[] = {S37_12816, a2_12825, x_12826, Value(0.5)}; call(G.bound_5355, undefined, t21514, uint32_t(4)); })});
(void)({ const double t21515 = (-1.0); set(a2_12825, NM(85), Value(t21515), SITE(13900)); t21515; });
(void)(co_await Each{({ const Value t21516 = a2_12825; ({ const Value t21517[] = {TX(772), Value(1.4)}; invoke(t21516, NM(890), SITE(13901), t21517, uint32_t(2)); }); })});
}
}
(void)(co_await Each{({ const Value t21518 = m3_12818; ({ const Value t21519[] = {TX(955), Value(2.0)}; invoke(t21518, NM(890), SITE(13902), t21519, uint32_t(2)); }); })});
const Value t21522 = listOf(element(({ const Value t21520 = far6_12819; ({ const Value t21521[] = {Value(function(w1330, "", 2, {}, 2))}; invoke(t21520, NM(21), SITE(13903), t21521, uint32_t(1)); }); }), 0.0)); Value w_12820 = element(t21522, 0.0);
(void)(co_await Each{({ const Value t21523 = S37_12816; ({ const Value t21524[] = {({ const Value t21525 = w_12820; ({ const Value t21526[] = {TX(771), Value(2.4)}; invoke(t21525, NM(890), SITE(13904), t21526, uint32_t(2)); }); }), ({ const Value t21527 = m3_12818; ({ const Value t21528[] = {TX(797), Value(2.0)}; invoke(t21527, NM(890), SITE(13905), t21528, uint32_t(2)); }); })}; invoke(t21523, NM(232), SITE(13906), t21524, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21529 = S37_12816; ({ Arr* t21530 = array(2); t21530->push(({ const Value t21531 = m3_12818; ({ const Value t21532[] = {Value(1.0), G.slow2_948}; invoke(t21531, NM(892), SITE(13907), t21532, uint32_t(2)); }); })); spread(t21530, ({ const Value t21533 = l_12817; ({ const Value t21534[] = {Value(function(w1331, "", 1, {}, 2))}; invoke(t21533, NM(41), SITE(13908), t21534, uint32_t(1)); }); })); const Value t21530r = invoke(t21529, NM(232), SITE(13909), t21530->a, uint32_t(t21530->n)); keep(t21530); t21530r; }); })});
co_return undefined;
}
Value w1327(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1327(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33119
static Sleeper g1350(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_12854 = c.fn->held_()[0]; const Value i_12862 = c.fn->held_()[1]; const Value a2_12861 = c.fn->held_()[2]; const Value p_12860 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t21803 = S37_12854; ({ const Value t21804[] = {Value((num(i_12862) * 0.3))}; invoke(t21803, NM(822), SITE(14092), t21804, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t21805 = a2_12861; ({ const Value t21806[] = {p_12860, Value((4.2 - (num(i_12862) * 0.3))), made(SHAPE(171), {Value(1.0)})}; invoke(t21805, NM(890), SITE(14093), t21806, uint32_t(3)); }); })});
co_return undefined;
}
Value w1350(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1350(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33294
static Sleeper g1379(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_12932 = c.fn->held_()[0]; const Value b_12934 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t22226 = S37_12932; ({ const Value t22227[] = {Value(1.6)}; invoke(t22226, NM(822), SITE(14383), t22227, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t22228 = b_12934; ({ const Value t22229[] = {Value((-1.0))}; invoke(t22228, NM(892), SITE(14384), t22229, uint32_t(1)); }); })});
co_return undefined;
}
Value w1379(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1379(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 40900
Value w1518(const Call& c) { (void)c;     Value x_14058 = c[0]; 
return (truthy(({ const Value t24669[] = {x_14058}; call(global(NM(1039), SITE(16193)), undefined, t24669, uint32_t(1)); })) ? x_14058 : Value(num(x_14058)));
}
// function 42409
Value w1615(const Call& c) { (void)c;   const Value g_14617 = c.fn->held_()[0]; const Value L2_14616 = c.fn->held_()[1]; const Value tone3_14273 = c.fn->held_()[2];  Value c2_14618 = c[0]; Value n3_14619 = c[1]; 
return ({ const Value t26534 = g_14617; ({ const Value t26535[] = {Value((num(n3_14619) / (num(lengthOf(L2_14616, SITE(17616))) - 1.0))), ({ const Value t26536[] = {c2_14618}; call(tone3_14273, undefined, t26536, uint32_t(1)); })}; invoke(t26534, NM(226), SITE(17617), t26535, uint32_t(2)); }); });
}
// dirt 43775
Value f1690(Value K_15182, Value R3_15183, Value t_15184, double a2_15185, double b_15186) { Globals& G = *now_; 
const Value t27430 = K_15182; needObject(t27430); Value c2_15187 = get(t27430, NM(99), SITE(18169)); Value PX_15188 = get(t27430, NM(260), SITE(18170)); Value PY_15189 = get(t27430, NM(261), SITE(18171)); Value world_15190 = get(t27430, NM(90), SITE(18172)); Value css11_15191 = get(t27430, NM(188), SITE(18173)); Value mixc12_15192 = get(t27430, NM(189), SITE(18174)); Value L2_15193 = get(t27430, NM(190), SITE(18175)); Value frost_15194 = get(t27430, NM(245), SITE(18176)); Value smear_15195 = get(t27430, NM(343), SITE(18177)); Value WHITE30_15196 = get(t27430, NM(992), SITE(18178)); Value BLACK22_15197 = get(t27430, NM(993), SITE(18179)); Value hash3_15198 = get(t27430, NM(1119), SITE(18180)); Value noise3_15199 = get(t27430, NM(1120), SITE(18181)); Value here3_15200 = get(t27430, NM(91), SITE(18182)); Value white2_15201 = get(t27430, NM(300), SITE(18183)); Value H5_15202 = get(world_15190, NM(338), SITE(18184)); Value sd_15203 = get(world_15190, NM(72), SITE(18185)); Value RR_15204 = ({ const Value t27431 = world_15190; ({ const Value t27432[] = {Value(a2_15185)}; invoke(t27431, NM(379), SITE(18186), t27432, uint32_t(1)); }); }); Value q2_15205 = ({ const Value t27433[] = {get(world_15190, NM(62), SITE(18187)), RR_15204}; call(G.soilOf_59, undefined, t27433, uint32_t(2)); }); Value soil_15206 = ({ const Value t27434[] = {({ const Value t27435[] = {({ const Value t27436 = L2_15193; ({ const Value t27437[] = {q2_15205}; invoke(t27436, NM(229), SITE(18188), t27437, uint32_t(1)); }); }), Value(0.7)}; call(frost_15194, undefined, t27435, uint32_t(2)); }), get(L2_15193, NM(62), SITE(18189)), Value((0.18 * num(get(L2_15193, NM(179), SITE(18190)))))}; call(mixc12_15192, undefined, t27434, uint32_t(3)); }); Value wet6_15207 = ({ const Value t27438[] = {({ const Value t27439 = get(here3_15200, NM(463), SITE(18191)); truthy(t27439) ? t27439 : Value(0.0); })}; call(G.clamp8_1173, undefined, t27438, uint32_t(1)); }); Value body3_15208 = ({ const Value t27440[] = {soil_15206, ({ const Value t27441[] = {({ const Value t27442[] = {soil_15206, listed({Value(96.0), Value(58.0), Value(34.0)}), Value(0.35)}; call(mixc12_15192, undefined, t27442, uint32_t(3)); }), BLACK22_15197, Value(0.3)}; call(mixc12_15192, undefined, t27441, uint32_t(3)); }), Value((0.75 * num(wet6_15207)))}; call(mixc12_15192, undefined, t27440, uint32_t(3)); }); Value calm2_15209 = ({ const Value t27443[] = {Value((1.0 - (num(smear_15195) / 2.0)))}; call(G.clamp8_1173, undefined, t27443, uint32_t(1)); }); Value e0_15210 = Value(function(w1691, "e0", 1, {world_15190, noise3_15199, sd_15203, calm2_15209}, 2)); Value e1_15211 = Value(function(w1692, "e1", 1, {world_15190, noise3_15199, sd_15203, calm2_15209}, 2));
Value g_15213 = Value(function(w1694, "g", 1, {t_15184}, 2));
(void)({ g_15213; undefined; });
(void)({ const Value t27444[] = {K_15182, R3_15183, e0_15210, e1_15211, Value(a2_15185), Value(b_15186)}; call(G.band_1175, undefined, t27444, uint32_t(6)); });
(void)({ const Value t27446 = ({ const Value t27445[] = {body3_15208}; call(css11_15191, undefined, t27445, uint32_t(1)); }); set(c2_15187, NM(49), t27446, SITE(18192)); t27446; });
(void)({ const Value t27447 = c2_15187; invoke(t27447, NM(134), SITE(18193), nullptr, uint32_t(0)); });
if ((({ Value t27448 = get(t_15184, NM(100), SITE(18194)); less(t27448, get(R3_15183, NM(88), SITE(18195)), 1); }) || ({ Value t27449 = get(t_15184, NM(169), SITE(18196)); less(t27449, get(R3_15183, NM(89), SITE(18197)), 0); }))) {
{
for (Walk t27450(listed({get(t_15184, NM(100), SITE(18198)), get(t_15184, NM(169), SITE(18199))})); t27450.next();) { Value e_15219 = t27450.now();
if ((less(e_15219, get(R3_15183, NM(88), SITE(18200)), 1) && less(e_15219, get(R3_15183, NM(89), SITE(18201)), 0))) {
{
double d_15220 = (equal(e_15219, get(t_15184, NM(100), SITE(18202))) ? (-1.0) : 1.0);
(void)({ const Value t27451 = c2_15187; invoke(t27451, NM(132), SITE(18203), nullptr, uint32_t(0)); });
Value l_15221 = Value(array());
{ double k_15222 = 0.0;
for (; (k_15222 <= 9.0); (k_15222 = (k_15222 + 1.0))) {
{
double z_15223 = (28.0 + ((8.0 * k_15222) / 9.0));
(void)({ const Value t27453 = l_15221; ({ const Value t27454[] = {listed({add(e_15219, Value((d_15220 * (1.2 + (3.4 * num(({ const Value t27455[] = {sd_15203, Value(1745.0), Value(Jround(num(e_15219))), Value(k_15222)}; call(hash3_15198, undefined, t27455, uint32_t(4)); }))))))), Value(z_15223)})}; invoke(t27453, NM(5), SITE(18204), t27454, uint32_t(1)); }); });
}
} }
(void)({ const Value t27456 = c2_15187; ({ const Value t27457[] = {({ const Value t27458[] = {Value((num(e_15219) - (d_15220 * 0.1))), Value(28.0)}; call(PX_15188, undefined, t27458, uint32_t(2)); }), ({ const Value t27459[] = {({ const Value t27460[] = {e_15219}; call(H5_15202, undefined, t27460, uint32_t(1)); }), Value(28.0)}; call(PY_15189, undefined, t27459, uint32_t(2)); })}; invoke(t27456, NM(139), SITE(18205), t27457, uint32_t(2)); }); });
for (Walk t27461(l_15221); t27461.next();) { const Value t27462 = listOf(t27461.now()); Value X_15224 = element(t27462, 0.0); Value z_15225 = element(t27462, 1.0);
(void)({ const Value t27463 = c2_15187; ({ const Value t27464[] = {({ const Value t27465[] = {X_15224, z_15225}; call(PX_15188, undefined, t27465, uint32_t(2)); }), ({ const Value t27466[] = {({ const Value t27467[] = {X_15224}; call(H5_15202, undefined, t27467, uint32_t(1)); }), z_15225}; call(PY_15189, undefined, t27466, uint32_t(2)); })}; invoke(t27463, NM(138), SITE(18206), t27464, uint32_t(2)); }); });
}
(void)({ const Value t27468 = c2_15187; ({ const Value t27469[] = {({ const Value t27470[] = {Value((num(e_15219) - (d_15220 * 0.1))), Value(36.0)}; call(PX_15188, undefined, t27470, uint32_t(2)); }), ({ const Value t27471[] = {({ const Value t27472[] = {e_15219}; call(H5_15202, undefined, t27472, uint32_t(1)); }), Value(36.0)}; call(PY_15189, undefined, t27471, uint32_t(2)); })}; invoke(t27468, NM(138), SITE(18207), t27469, uint32_t(2)); }); });
(void)({ const Value t27473 = c2_15187; invoke(t27473, NM(137), SITE(18208), nullptr, uint32_t(0)); });
(void)({ const Value t27475 = ({ const Value t27474[] = {body3_15208, Value(0.75)}; call(css11_15191, undefined, t27474, uint32_t(2)); }); set(c2_15187, NM(49), t27475, SITE(18209)); t27475; });
(void)({ const Value t27476 = c2_15187; invoke(t27476, NM(134), SITE(18210), nullptr, uint32_t(0)); });
}
}
}
}
}
for (Walk t27477(listed({listed({Value(29.2), Value(0.42), Value(0.16)}), listed({Value(30.8), Value(0.42), Value(0.16)}), listed({Value(32.9), Value(0.4), Value(0.13)}), listed({Value(34.5), Value(0.4), Value(0.13)})})); t27477.next();) { const Value t27478 = listOf(t27477.now()); Value z_15226 = element(t27478, 0.0); Value w_15227 = element(t27478, 1.0); Value k_15228 = element(t27478, 2.0);
{
(void)({ const Value t27479[] = {K_15182, R3_15183, Value(function(w1695, "", 1, {z_15226, w_15227, noise3_15199, sd_15203}, 2)), Value(function(w1696, "", 1, {z_15226, w_15227, noise3_15199, sd_15203}, 2)), Value(a2_15185), Value(b_15186)}; call(G.band_1175, undefined, t27479, uint32_t(6)); });
(void)({ const Value t27482 = ({ const Value t27480[] = {({ const Value t27481[] = {body3_15208, BLACK22_15197, Value(0.5)}; call(mixc12_15192, undefined, t27481, uint32_t(3)); }), add(k_15228, Value((0.12 * num(wet6_15207))))}; call(css11_15191, undefined, t27480, uint32_t(2)); }); set(c2_15187, NM(49), t27482, SITE(18211)); t27482; });
(void)({ const Value t27483 = c2_15187; invoke(t27483, NM(134), SITE(18212), nullptr, uint32_t(0)); });
}
}
for (Walk t27484(listed({Value(30.0), Value(31.9), Value(33.7)})); t27484.next();) { Value z_15231 = t27484.now();
{
(void)({ const Value t27485[] = {K_15182, R3_15183, Value(function(w1697, "", 1, {z_15231, noise3_15199, sd_15203}, 2)), Value(function(w1698, "", 1, {z_15231}, 2)), Value(a2_15185), Value(b_15186)}; call(G.band_1175, undefined, t27485, uint32_t(6)); });
(void)({ const Value t27488 = ({ const Value t27486[] = {({ const Value t27487[] = {body3_15208, WHITE30_15196, Value(0.35)}; call(mixc12_15192, undefined, t27487, uint32_t(3)); }), Value((0.22 * (1.0 - num(wet6_15207))))}; call(css11_15191, undefined, t27486, uint32_t(2)); }); set(c2_15187, NM(49), t27488, SITE(18213)); t27488; });
(void)({ const Value t27489 = c2_15187; invoke(t27489, NM(134), SITE(18214), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t27490 = c2_15187; invoke(t27490, NM(132), SITE(18215), nullptr, uint32_t(0)); });
{ double i_15234 = std::floor((a2_15185 / 0.8));
for (; ((i_15234 * 0.8) < b_15186); (i_15234 = (i_15234 + 1.0))) {
{
Value h4_15235 = ({ const Value t27492[] = {sd_15203, Value(1759.0), Value(i_15234)}; call(hash3_15198, undefined, t27492, uint32_t(3)); });
if (less(h4_15235, Value(0.62), 1)) {
continue;
}
double X_15236 = (({ double t27493 = i_15234; (t27493 + (num(h4_15235) / 0.62)); }) * 0.8); Value z_15237 = ({ Value t27498 = ({ const Value t27494[] = {({ const Value t27495 = world_15190; ({ const Value t27496[] = {Value(X_15236)}; invoke(t27495, NM(87), SITE(18216), t27496, uint32_t(1)); }); })}; call(G.nearOf_42, undefined, t27494, uint32_t(1)); }); add(t27498, Value((7.6 * num(({ const Value t27497[] = {sd_15203, Value(1760.0), Value(i_15234)}; call(hash3_15198, undefined, t27497, uint32_t(3)); }))))); }); double w_15238 = ({ double t27500 = (0.05 + ((0.12 * Jpow(num(({ const Value t27499[] = {sd_15203, Value(1761.0), Value(i_15234)}; call(hash3_15198, undefined, t27499, uint32_t(3)); })), 3.0)) * 2.0)); (t27500 + (num(smear_15195) * 0.16)); }); double m3_15239 = ({ Value t27501 = get(K_15182, NM(154), SITE(18217)); (num(t27501) / num(add(z_15237, get(K_15182, NM(249), SITE(18218))))); });
if (((X_15236 > a2_15185) && (X_15236 < b_15186))) {
(void)({ const Value t27502 = c2_15187; ({ const Value t27503[] = {Value((num(({ const Value t27504[] = {Value(X_15236), z_15237}; call(PX_15188, undefined, t27504, uint32_t(2)); })) - (w_15238 * m3_15239))), Value((num(({ const Value t27505[] = {({ const Value t27506[] = {Value(X_15236)}; call(H5_15202, undefined, t27506, uint32_t(1)); }), z_15237}; call(PY_15189, undefined, t27505, uint32_t(2)); })) - (0.05 * m3_15239))), Value(((2.0 * w_15238) * m3_15239)), Value(Jmax(0.7, (0.05 * m3_15239)))}; invoke(t27502, NM(227), SITE(18219), t27503, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t27509 = ({ const Value t27507[] = {({ const Value t27508[] = {body3_15208, (less(white2_15201, Value(0.3), 1) ? WHITE30_15196 : BLACK22_15197), Value(0.42)}; call(mixc12_15192, undefined, t27508, uint32_t(3)); }), Value((0.5 * (0.4 + (0.6 * num(calm2_15209)))))}; call(css11_15191, undefined, t27507, uint32_t(2)); }); set(c2_15187, NM(49), t27509, SITE(18220)); t27509; });
(void)({ const Value t27510 = c2_15187; invoke(t27510, NM(134), SITE(18221), nullptr, uint32_t(0)); });
if (truthy(({ const bool t27512 = less(wet6_15207, Value(0.25), 1); t27512 ? Value(t27512) : ({ const Value t27511[] = {world_15190}; call(G.soilWet_1181, undefined, t27511, uint32_t(1)); }); }))) {
{
double W6_15240 = Jmax(num(wet6_15207), 0.3);
(void)({ const Value t27513 = c2_15187; invoke(t27513, NM(132), SITE(18222), nullptr, uint32_t(0)); });
{ Box* i_15241 = box(Value(std::floor((a2_15185 / 21.0))));
for (bool t27514 = false;; t27514 = true) { if (t27514) { i_15241 = box(i_15241->v); (i_15241->v = Value((num(i_15241->v) + 1.0)));
 } if (!((num(i_15241->v) * 21.0) < b_15186)) break;
{

if (less(f1699(0.0, hash3_15198, sd_15203, i_15241), Value((0.25 + (0.6 * W6_15240))), 1)) {
continue;
}
double X_15243 = (num(({ Value t27515 = i_15241->v; add(t27515, f1699(1.0, hash3_15198, sd_15203, i_15241)); })) * 21.0); Value z_15244 = ({ Value t27516 = listed({Value(29.2), Value(30.8), Value(32.9), Value(34.5)}); element(t27516, double(i32((num(f1699(2.0, hash3_15198, sd_15203, i_15241)) * 4.0)) | i32(0.0))); }); double m3_15245 = ({ Value t27517 = get(K_15182, NM(154), SITE(18223)); (num(t27517) / num(add(z_15244, get(K_15182, NM(249), SITE(18224))))); }); double r_15246 = ((0.7 + (1.5 * num(f1699(3.0, hash3_15198, sd_15203, i_15241)))) * m3_15245);
if (((X_15243 < (a2_15185 + 2.0)) || (X_15243 > (b_15186 - 2.0)))) {
continue;
}
(void)({ const Value t27518 = c2_15187; ({ const Value t27519[] = {add(({ const Value t27520[] = {Value(X_15243), z_15244}; call(PX_15188, undefined, t27520, uint32_t(2)); }), Value(r_15246)), ({ const Value t27521[] = {({ const Value t27522[] = {Value(X_15243)}; call(H5_15202, undefined, t27522, uint32_t(1)); }), z_15244}; call(PY_15189, undefined, t27521, uint32_t(2)); })}; invoke(t27518, NM(139), SITE(18225), t27519, uint32_t(2)); }); });
(void)({ const Value t27523 = c2_15187; ({ const Value t27524[] = {({ const Value t27525[] = {Value(X_15243), z_15244}; call(PX_15188, undefined, t27525, uint32_t(2)); }), ({ const Value t27526[] = {({ const Value t27527[] = {Value(X_15243)}; call(H5_15202, undefined, t27527, uint32_t(1)); }), z_15244}; call(PY_15189, undefined, t27526, uint32_t(2)); }), Value((r_15246 + ((num(smear_15195) * m3_15245) * 0.3))), Value(Jmax(0.9, (r_15246 * 0.13))), Value(0.0), Value(0.0), Value(7.0)}; invoke(t27523, NM(133), SITE(18226), t27524, uint32_t(7)); }); });
}
} }
(void)({ const Value t27530 = ({ const Value t27528[] = {({ const Value t27529[] = {get(L2_15193, NM(238), SITE(18227)), body3_15208, Value(0.35)}; call(mixc12_15192, undefined, t27529, uint32_t(3)); }), Value(0.5)}; call(css11_15191, undefined, t27528, uint32_t(2)); }); set(c2_15187, NM(49), t27530, SITE(18228)); t27530; });
(void)({ const Value t27531 = c2_15187; invoke(t27531, NM(134), SITE(18229), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 43940
Value w1736(const Call& c) { (void)c;   const Value Q_15262 = c.fn->held_()[0];  Value i_15397 = c[0]; 
return Value(f1734(element(Q_15262, i_15397)));
}
// on13 44012
bool f1750(Value i_15437, Value R3_15430) { 
return (less(get(element(get(R3_15430, NM(1121), SITE(18394)), i_15437), NM(160), SITE(18395)), Value(0.5), 2) && less(get(element(get(R3_15430, NM(1121), SITE(18396)), i_15437), NM(1127), SITE(18397)), Value(0.4), 1));
}
Value w1750(const Call& c) { (void)c; const Value R3_15430 = c.fn->held_()[0]; return Value(f1750(c[0], R3_15430)); }
// tiles 44202
static Sleeper g1763(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;    
if (truthy(G.G4_1189)) {
co_return undefined;
}
Value f3_15569 = ({ const Value t28009 = listed({Value(4.0), Value(8.0), Value(16.0), Value(32.0), Value(64.0)}); ({ const Value t28010[] = {Value(function(w1764, "", 1, {}, 2))}; invoke(t28009, NM(41), SITE(18571), t28010, uint32_t(1)); }); }); Value g_15570 = ({ const Value t28011 = listed({Value(6.0), Value(13.0), Value(27.0)}); ({ const Value t28012[] = {Value(function(w1765, "", 1, {}, 2))}; invoke(t28011, NM(41), SITE(18572), t28012, uint32_t(1)); }); }); Value a2_15571 = ({ const Value t28013[] = {Value(({ double t28014 = G.N2_1184; (t28014 * G.N2_1184); }))}; construct(global(NM(485), SITE(18573)), t28013, uint32_t(1)); }); Value b_15572 = ({ const Value t28015[] = {Value(({ double t28016 = G.N2_1184; (t28016 * G.N2_1184); }))}; construct(global(NM(485), SITE(18574)), t28015, uint32_t(1)); });
{ double y_15575 = 0.0;
for (; ({ double t28018 = y_15575; (t28018 < G.N2_1184); }); (y_15575 = (y_15575 + 1.0))) {
{
{ double x_15576 = 0.0;
for (; ({ double t28020 = x_15576; (t28020 < G.N2_1184); }); (x_15576 = (x_15576 + 1.0))) {
{
double u_15577 = ({ double t28021 = x_15576; (t28021 / G.N2_1184); }); double v_15578 = ({ double t28022 = y_15575; (t28022 / G.N2_1184); }); double i_15579 = ({ double t28024 = ({ double t28023 = y_15575; (t28023 * G.N2_1184); }); (t28024 + x_15576); });
double s2_15580 = 0.0; double k_15581 = 1.0;
for (Walk t28025(f3_15569); t28025.next();) { Value q2_15582 = t28025.now();
{
(void)(s2_15580 = ({ double t28028 = s2_15580; (t28028 + ({ double t28027 = k_15581; (t28027 * num(({ const Value t28026[] = {Value(u_15577), Value(v_15578)}; call(q2_15582, undefined, t28026, uint32_t(2)); }))); })); }));
(void)(k_15581 = (k_15581 * 0.54));
}
}
(void)({ const double t28029 = (s2_15580 * 1.25); put(a2_15571, Value(i_15579), Value(t28029)); t28029; });
(void)({ const Value t28042 = ({ const Value t28030[] = {Value((1.0 - (({ double t28041 = ({ double t28037 = (0.56 * num(({ const Value t28031 = g_15570; const Value t28032 = element(t28031, Value(0.0)); ({ const Value t28033[] = {Value(u_15577), Value(v_15578)}; call(t28032, t28031, t28033, uint32_t(2)); }); }))); (t28037 + (0.29 * num(({ const Value t28034 = g_15570; const Value t28035 = element(t28034, Value(1.0)); ({ const Value t28036[] = {Value(u_15577), Value(v_15578)}; call(t28035, t28034, t28036, uint32_t(2)); }); })))); }); (t28041 + (0.15 * num(({ const Value t28038 = g_15570; const Value t28039 = element(t28038, Value(2.0)); ({ const Value t28040[] = {Value(u_15577), Value(v_15578)}; call(t28039, t28038, t28040, uint32_t(2)); }); })))); }) * 1.45)))}; call(G.clamp_25, undefined, t28030, uint32_t(1)); }); put(b_15572, Value(i_15579), t28042); t28042; });
}
} }
if (({ double t28043 = y_15575; (t28043 == (G.N2_1184 - 1.0)); })) {
{
(void)(G.F3_1188 = a2_15571);
(void)(G.G4_1189 = b_15572);
}
}
(void)(co_await Rest{Value(G.N2_1184)});
}
} }
co_return undefined;
}
Value w1763(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1763(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// lane_ 50326
Value f1888(Value o_17498, double a3_17499, Box* view10_17127, Value box10_17094, Box* w_17098, Box* f3_17114, Value st4_17096, Box* here3_17117) { Globals& G = *now_; 
double d_17500 = (num(get(o_17498, NM(293), SITE(21032))) - num(view10_17127->v));
(void)(d_17500 = ({ double t32374 = d_17500; (t32374 - ({ double t32373 = G.TAU30_1375; (t32373 * Jround(({ double t32372 = d_17500; (t32372 / G.TAU30_1375); }))); })); }));
return listed({({ Value t32377 = ({ Value t32375 = get(box10_17094, NM(0), SITE(21033)); add(t32375, Value((num(w_17098->v) * 0.5))); }); add(t32377, Value((num(f3_17114->v) * (truthy(get(st4_17096, NM(40), SITE(21034))) ? d_17500 : std::tan(num(({ const Value t32376[] = {Value(d_17500), Value((-1.4)), Value(1.4)}; call(G.clamp_25, undefined, t32376, uint32_t(3)); }))))))); }), Value(({ double t32379 = (a3_17499 * (1.0 - num(({ const Value t32378[] = {Value(std::fabs(d_17500)), Value(1.0), Value(1.3)}; call(G.ease_28, undefined, t32378, uint32_t(3)); })))); (t32379 * (1.0 - (num(get(here3_17117->v, NM(159), SITE(21035))) * 0.9))); }))});
}
// thing2 51467
Value f1962(Value i_18048, Box* f3_17114, Box* dz_17106, Box* PX_17125, Box* PY_17126, Value world_17095, Box* land_17111, Box* airy2_17184, Box* tone3_17186, Box* L2_17146, Value MATS_17173, Value line__17183, Box* win3_17166, Box* c2_17093, Box* time_17108, Box* bot_17123, Box* big3_17190, Box* here3_17117, Box* turn4_17110, Value box10_17094, Box* right_17124, Box* hour_17162, Box* k_17113, Box* carX_17120, Box* s2_17116, Box* yh_17122, Box* H0_17119, Value st4_17096, Box* ground4_17179, Box* gone__17109, Box* keep4_17197, Box* sunX_17131, Box* view10_17127, Box* along3_17294, Box* inTunnel_17203, Box* v_17103, Box* vel_17102, Box* X02_17221, Box* X12_17222, Box* line8_17182, Box* pale2_17181, Box* white2_17140, Box* sky2_17128, Box* lamps3_17159, Box* lampK_17156, Box* glare_17161, Box* thick_17163, Box* dew_17189, Box* doy_17135, Box* sunEl_17129, Box* bare6_17137, Box* autumn2_17136, Box* snow2_17138, Box* ra_17141, Box* rb_17142, Box* rt_17143, Box* RG_17107, Box* now3_17168, Box* own8_17101, Box* len_17112, Box* water5_17202, Box* seaNow_17211, Box* FARS2_17216, Box* motor_17217, Box* across2_17255, Box* frost_17176, Box* dry6_17177, Box* rock2_17180, Box* smear_17187, Box* ride4_17329, Box* veh_17331, Box* folk3_17287, Box* lives_17283, Box* herd_17291, Box* animal_17289, Box* stroll2_17288, Box* looks_17286, Box* dust2_17292, Box* blinkOn_17293, Box* headlamp_17333, Box* near11_17229, Box* clearOf_17236, Box* kit__17193) { Globals& G = *now_; 
double m3_18049 = (num(f3_17114->v) / num(add(get(i_18048, NM(74), SITE(21779)), dz_17106->v)));
Box* X_18050 = box(({ Value t33676 = get(i_18048, NM(81), SITE(21780)); f2094(t33676, get(i_18048, NM(74), SITE(21781)), carX_17120, s2_17116, f3_17114, dz_17106); })); Box* y_18051 = box(Value(({ Value t33685 = (truthy(({ Value t33682; t33682 = ({ const Value t33683 = get(get(world_17095, NM(62), SITE(21787)), NM(1397), SITE(21788)); if (t33683.none()) goto L33681; ({ const Value t33684[] = {get(i_18048, NM(140), SITE(21789))}; invoke(t33683, NM(10), SITE(21790), t33684, uint32_t(1)); }); }); L33681: t33682; })) ? ({ const Value t33677 = world_17095; ({ const Value t33678[] = {get(i_18048, NM(81), SITE(21782))}; invoke(t33677, NM(338), SITE(21783), t33678, uint32_t(1)); }); }) : ({ const Value t33679 = land_17111->v; ({ const Value t33680[] = {get(i_18048, NM(81), SITE(21784)), get(i_18048, NM(74), SITE(21785))}; invoke(t33679, NM(6), SITE(21786), t33680, uint32_t(2)); }); })); f2095(t33685, get(i_18048, NM(74), SITE(21791)), yh_17122, H0_17119, f3_17114, dz_17106); })));
Value r_18052 = Value(function(w1963, "r", 1, {i_18048}, 2)); double haze2_18053 = f2112(get(i_18048, NM(74), SITE(21792)), st4_17096, here3_17117); Value mat5_18054 = Value(function(w1964, "mat5", 1, {Value(reinterpret_cast<uint64_t>(tone3_17186), 0), i_18048, Value(reinterpret_cast<uint64_t>(L2_17146), 0), Value(reinterpret_cast<uint64_t>(ground4_17179), 0), Value(reinterpret_cast<uint64_t>(airy2_17184), 0), st4_17096, Value(reinterpret_cast<uint64_t>(here3_17117), 0)}, 2)); Value sunny_18055 = ({ const Value t33686 = Value(function(w1965, "", 1, {Value(reinterpret_cast<uint64_t>(tone3_17186), 0), i_18048, Value(reinterpret_cast<uint64_t>(L2_17146), 0), Value(reinterpret_cast<uint64_t>(ground4_17179), 0), Value(reinterpret_cast<uint64_t>(airy2_17184), 0), st4_17096, Value(reinterpret_cast<uint64_t>(here3_17117), 0)}, 2)); set(mat5_18054, NM(222), t33686, SITE(21793)); t33686; }); Value col_18056 = (truthy(element(MATS_17173, get(i_18048, NM(140), SITE(21797)))) ? f1964(element(MATS_17173, get(i_18048, NM(140), SITE(21794))), undefined, tone3_17186, i_18048, L2_17146, ground4_17179, airy2_17184, st4_17096, here3_17117) : ({ const Value t33687[] = {({ const Value t33688[] = {f2114(get(i_18048, NM(74), SITE(21795)), undefined, ground4_17179, L2_17146, airy2_17184, st4_17096, here3_17117), get(L2_17146->v, NM(62), SITE(21796)), Value(0.5)}; call(G.mixc_1313, undefined, t33688, uint32_t(3)); })}; call(G.css_1312, undefined, t33687, uint32_t(1)); })); Value soil_18057 = ({ const Value t33689[] = {f2114(get(i_18048, NM(74), SITE(21798)), undefined, ground4_17179, L2_17146, airy2_17184, st4_17096, here3_17117)}; call(G.css_1312, undefined, t33689, uint32_t(1)); }); Value line9_18058 = ({ const Value t33690[] = {({ const Value t33691[] = {line__17183, get(L2_17146->v, NM(238), SITE(21799)), Value(haze2_18053)}; call(G.mixc_1313, undefined, t33691, uint32_t(3)); }), Value((0.72 - (0.3 * haze2_18053)))}; call(G.css_1312, undefined, t33690, uint32_t(2)); }); Value lit6_18059 = Value(function(w1966, "lit6", 0, {Value(reinterpret_cast<uint64_t>(L2_17146), 0), r_18052, Value(reinterpret_cast<uint64_t>(win3_17166), 0), Value(haze2_18053), i_18048}, 2)); Value flood__18060 = ({ const Value t33692 = L2_17146->v; ({ const Value t33693[] = {f1963(Value(59.0), undefined, i_18048)}; invoke(t33692, NM(224), SITE(21800), t33693, uint32_t(1)); }); }); Value box__18061 = Value(function(w1967, "box_", 4, {Value(reinterpret_cast<uint64_t>(c2_17093), 0), Value(reinterpret_cast<uint64_t>(X_18050), 0), Value(m3_18049), Value(reinterpret_cast<uint64_t>(y_18051), 0)}, 2));
(void)({ const double t33694 = 0.8; set(c2_17093->v, NM(135), Value(t33694), SITE(21801)); t33694; });
(void)({ const Value t33695 = line9_18058; set(c2_17093->v, NM(131), t33695, SITE(21802)); t33695; });
(void)({ const Value t33696 = col_18056; set(c2_17093->v, NM(49), t33696, SITE(21803)); t33696; });
Value done2_18062 = Value(function(w1968, "done2", 0, {Value(reinterpret_cast<uint64_t>(c2_17093), 0)}, 2)); double blink2_18063 = ((std::sin(((num(time_17108->v) * G.TAU30_1375) / 3.0)) > 0.2) ? 1.0 : 0.15); Value red_18064 = Value(function(w1969, "red", 2, {Value(reinterpret_cast<uint64_t>(L2_17146), 0), Value(m3_18049), Value(haze2_18053), Value(reinterpret_cast<uint64_t>(c2_17093), 0), Value(reinterpret_cast<uint64_t>(X_18050), 0), Value(reinterpret_cast<uint64_t>(y_18051), 0)}, 2));
if ((({ Value t33697 = y_18051->v; less(t33697, add(bot_17123->v, Value(60.0)), 1); }) && !equal(get(i_18048, NM(140), SITE(21804)), TX(1630)))) {
return undefined;
}
{ const Value t33698 = get(i_18048, NM(140), SITE(21805)); int t33699 = -1; if (t33699 < 0 && equal(t33698, TX(168))) t33699 = 0; if (t33699 < 0 && equal(t33698, TX(1631))) t33699 = 1; if (t33699 < 0 && equal(t33698, TX(1632))) t33699 = 2; if (t33699 < 0 && equal(t33698, TX(170))) t33699 = 3; if (t33699 < 0 && equal(t33698, TX(1633))) t33699 = 4; if (t33699 < 0 && equal(t33698, TX(1634))) t33699 = 5; if (t33699 < 0 && equal(t33698, TX(1635))) t33699 = 6; if (t33699 < 0 && equal(t33698, TX(1636))) t33699 = 7; if (t33699 < 0 && equal(t33698, TX(1637))) t33699 = 8; if (t33699 < 0 && equal(t33698, TX(1274))) t33699 = 9; if (t33699 < 0 && equal(t33698, TX(1638))) t33699 = 10; if (t33699 < 0 && equal(t33698, TX(1639))) t33699 = 11; if (t33699 < 0 && equal(t33698, TX(1640))) t33699 = 12; if (t33699 < 0 && equal(t33698, TX(1630))) t33699 = 13; if (t33699 < 0 && equal(t33698, TX(172))) t33699 = 14; if (t33699 < 0 && equal(t33698, TX(1641))) t33699 = 15; if (t33699 < 0 && equal(t33698, TX(1642))) t33699 = 16; if (t33699 < 0 && equal(t33698, TX(1643))) t33699 = 17; if (t33699 < 0 && equal(t33698, TX(167))) t33699 = 18; if (t33699 < 0) t33699 = 19; switch (t33699) {
case 0: {
}
case 1: {
}
case 2: {
{
double n3_18080 = (equal(get(i_18048, NM(140), SITE(21807)), TX(168)) ? (9.0 + double(i32((num(f1963(Value(1.0), undefined, i_18048)) * 7.0)) | i32(0.0))) : (equal(get(i_18048, NM(140), SITE(21806)), TX(1632)) ? 2.0 : 1.0)); Value g_18081 = f2115(Value(0.42), Value(m3_18049), undefined, st4_17096, f3_17114); Value win4_18082 = Value(array());
{ double j_18083 = 0.0;
for (; (j_18083 < n3_18080); (j_18083 = (j_18083 + 1.0))) {
{
double a2_18084 = ({ double t33701 = (((j_18083 - (n3_18080 / 2.0)) * 15.0) * num(g_18081)); (t33701 + ((num(f1963(Value(2.0), Value(j_18083), i_18048)) * 9.0) * num(g_18081))); }); double W6_18085 = ((9.0 + (6.0 * num(f1963(Value(3.0), Value(j_18083), i_18048)))) * num(g_18081)); double hh_18086 = ((4.0 + (2.5 * num(f1963(Value(4.0), Value(j_18083), i_18048)))) * num(g_18081)); double rf_18087 = (3.2 * num(g_18081)); double up6_18088 = ((num(f1963(Value(5.0), Value(j_18083), i_18048)) * 5.0) * num(g_18081));
if (((std::fabs(a2_18084) < (9.0 * num(g_18081))) && (n3_18080 > 4.0))) {
continue;
}
(void)({ const Value t33702 = c2_17093->v; invoke(t33702, NM(132), SITE(21808), nullptr, uint32_t(0)); });
(void)({ const Value t33703 = c2_17093->v; ({ const Value t33704[] = {add(X_18050->v, Value((a2_18084 * m3_18049))), add(y_18051->v, Value(3.0))}; invoke(t33703, NM(139), SITE(21809), t33704, uint32_t(2)); }); });
(void)({ const Value t33705 = c2_17093->v; ({ const Value t33706[] = {add(X_18050->v, Value((a2_18084 * m3_18049))), Value((num(y_18051->v) - ((up6_18088 + hh_18086) * m3_18049)))}; invoke(t33705, NM(138), SITE(21810), t33706, uint32_t(2)); }); });
(void)({ const Value t33707 = c2_17093->v; ({ const Value t33708[] = {add(X_18050->v, Value(((a2_18084 + (W6_18085 * 0.5)) * m3_18049))), Value((num(y_18051->v) - (((up6_18088 + hh_18086) + rf_18087) * m3_18049)))}; invoke(t33707, NM(138), SITE(21811), t33708, uint32_t(2)); }); });
(void)({ const Value t33709 = c2_17093->v; ({ const Value t33710[] = {add(X_18050->v, Value(((a2_18084 + W6_18085) * m3_18049))), Value((num(y_18051->v) - ((up6_18088 + hh_18086) * m3_18049)))}; invoke(t33709, NM(138), SITE(21812), t33710, uint32_t(2)); }); });
(void)({ const Value t33711 = c2_17093->v; ({ const Value t33712[] = {add(X_18050->v, Value(((a2_18084 + W6_18085) * m3_18049))), add(y_18051->v, Value(3.0))}; invoke(t33711, NM(138), SITE(21813), t33712, uint32_t(2)); }); });
(void)f1968(c2_17093);
if (less(get(L2_17146->v, NM(223), SITE(21814)), Value(0.1), 1)) {
{
(void)({ const Value t33713 = c2_17093->v; invoke(t33713, NM(132), SITE(21815), nullptr, uint32_t(0)); });
(void)({ const Value t33714 = c2_17093->v; ({ const Value t33715[] = {add(X_18050->v, Value(((a2_18084 - 0.4) * m3_18049))), Value((num(y_18051->v) - ((up6_18088 + hh_18086) * m3_18049)))}; invoke(t33714, NM(139), SITE(21816), t33715, uint32_t(2)); }); });
(void)({ const Value t33716 = c2_17093->v; ({ const Value t33717[] = {add(X_18050->v, Value(((a2_18084 + (W6_18085 * 0.5)) * m3_18049))), Value((num(y_18051->v) - (((up6_18088 + hh_18086) + rf_18087) * m3_18049)))}; invoke(t33716, NM(138), SITE(21817), t33717, uint32_t(2)); }); });
(void)({ const Value t33718 = c2_17093->v; ({ const Value t33719[] = {add(X_18050->v, Value((((a2_18084 + W6_18085) + 0.4) * m3_18049))), Value((num(y_18051->v) - ((up6_18088 + hh_18086) * m3_18049)))}; invoke(t33718, NM(138), SITE(21818), t33719, uint32_t(2)); }); });
(void)({ const Value t33720 = c2_17093->v; invoke(t33720, NM(137), SITE(21819), nullptr, uint32_t(0)); });
(void)({ Value t33723 = c2_17093->v; ({ const Value t33722 = ({ const Value t33721[] = {(equal(get(i_18048, NM(140), SITE(21820)), TX(1632)) ? listed({Value(92.0), Value(84.0), Value(78.0)}) : (truthy(Jmod(j_18083, 3.0)) ? G.ROOF_1391 : listed({Value(120.0), Value(92.0), Value(80.0)})))}; call(sunny_18055, undefined, t33721, uint32_t(1)); }); set(t33723, NM(49), t33722, SITE(21821)); t33722; }); });
(void)f1968(c2_17093);
(void)({ const Value t33724 = col_18056; set(c2_17093->v, NM(49), t33724, SITE(21822)); t33724; });
}
}
if (less(f1963(Value(6.0), Value(j_18083), i_18048), Value(0.7), 0)) {
(void)({ const Value t33725 = win4_18082; ({ const Value t33726[] = {listed({Value((a2_18084 + (W6_18085 * (0.2 + (0.5 * num(f1963(Value(7.0), Value(j_18083), i_18048))))))), Value((up6_18088 + (hh_18086 * 0.45)))})}; invoke(t33725, NM(5), SITE(21823), t33726, uint32_t(1)); }); });
}
}
} }
if (!equal(get(i_18048, NM(140), SITE(21824)), TX(1632))) {
{
double q2_18089 = (equal(get(i_18048, NM(140), SITE(21825)), TX(168)) ? (num(g_18081) * (1.0 + (0.3 * num(f1963(Value(8.0), undefined, i_18048))))) : 1.1);
(void)({ const Value t33727 = c2_17093->v; invoke(t33727, NM(132), SITE(21826), nullptr, uint32_t(0)); });
(void)f1967(Value(0.0), Value(0.0), Value((13.0 * q2_18089)), Value((8.0 * q2_18089)), c2_17093, X_18050, m3_18049, y_18051);
(void)f1967(Value(((-5.0) * q2_18089)), Value(0.0), Value((5.0 * q2_18089)), Value((17.0 * q2_18089)), c2_17093, X_18050, m3_18049, y_18051);
(void)f1968(c2_17093);
(void)({ const Value t33728 = c2_17093->v; invoke(t33728, NM(132), SITE(21827), nullptr, uint32_t(0)); });
(void)({ Value t33730 = c2_17093->v; ({ const Value t33729 = f1964(listed({Value(96.0), Value(98.0), Value(104.0)}), undefined, tone3_17186, i_18048, L2_17146, ground4_17179, airy2_17184, st4_17096, here3_17117); set(t33730, NM(49), t33729, SITE(21828)); t33729; }); });
(void)({ const Value t33731 = c2_17093->v; ({ const Value t33732[] = {Value((num(X_18050->v) - ((5.6 * q2_18089) * m3_18049))), Value((num(y_18051->v) - ((17.0 * q2_18089) * m3_18049)))}; invoke(t33731, NM(139), SITE(21829), t33732, uint32_t(2)); }); });
(void)({ const Value t33733 = c2_17093->v; ({ const Value t33734[] = {Value((num(X_18050->v) - ((2.5 * q2_18089) * m3_18049))), Value(({ Value t33735 = y_18051->v; (num(t33735) - (((less(f1963(Value(9.0), undefined, i_18048), Value(0.6), 0) ? 33.0 : 25.0) * q2_18089) * m3_18049)); }))}; invoke(t33733, NM(138), SITE(21830), t33734, uint32_t(2)); }); });
(void)({ const Value t33736 = c2_17093->v; ({ const Value t33737[] = {add(X_18050->v, Value(((0.6 * q2_18089) * m3_18049))), Value((num(y_18051->v) - ((17.0 * q2_18089) * m3_18049)))}; invoke(t33736, NM(138), SITE(21831), t33737, uint32_t(2)); }); });
(void)f1968(c2_17093);
(void)({ Value t33739 = c2_17093->v; ({ const Value t33738 = f1964(G.ROOF_1391, undefined, tone3_17186, i_18048, L2_17146, ground4_17179, airy2_17184, st4_17096, here3_17117); set(t33739, NM(49), t33738, SITE(21832)); t33738; }); });
(void)({ const Value t33740 = c2_17093->v; invoke(t33740, NM(132), SITE(21833), nullptr, uint32_t(0)); });
(void)({ const Value t33741 = c2_17093->v; ({ const Value t33742[] = {X_18050->v, Value((num(y_18051->v) - ((8.0 * q2_18089) * m3_18049)))}; invoke(t33741, NM(139), SITE(21834), t33742, uint32_t(2)); }); });
(void)({ const Value t33743 = c2_17093->v; ({ const Value t33744[] = {add(X_18050->v, Value(((6.5 * q2_18089) * m3_18049))), Value((num(y_18051->v) - ((13.0 * q2_18089) * m3_18049)))}; invoke(t33743, NM(138), SITE(21835), t33744, uint32_t(2)); }); });
(void)({ const Value t33745 = c2_17093->v; ({ const Value t33746[] = {add(X_18050->v, Value(((13.0 * q2_18089) * m3_18049))), Value((num(y_18051->v) - ((8.0 * q2_18089) * m3_18049)))}; invoke(t33745, NM(138), SITE(21836), t33746, uint32_t(2)); }); });
(void)f1968(c2_17093);
(void)({ const Value t33747 = win4_18082; ({ const Value t33748[] = {listed({Value((5.0 * q2_18089)), Value((4.0 * q2_18089))})}; invoke(t33747, NM(5), SITE(21837), t33748, uint32_t(1)); }); });
}
}
(void)({ const Value t33749 = win4_18082; ({ const Value t33750[] = {Value(function(w1970, "", 2, {Value(m3_18049), lit6_18059, Value(reinterpret_cast<uint64_t>(c2_17093), 0), Value(reinterpret_cast<uint64_t>(X_18050), 0), Value(reinterpret_cast<uint64_t>(y_18051), 0), Value(reinterpret_cast<uint64_t>(L2_17146), 0), r_18052, Value(reinterpret_cast<uint64_t>(win3_17166), 0), Value(haze2_18053), i_18048}, 2))}; invoke(t33749, NM(12), SITE(21838), t33750, uint32_t(1)); }); });
break;
}
}
case 3: {
{
double q2_18094 = 1.5;
(void)({ const Value t33751 = soil_18057; set(c2_17093->v, NM(49), t33751, SITE(21839)); t33751; });
(void)({ const Value t33752 = c2_17093->v; invoke(t33752, NM(132), SITE(21840), nullptr, uint32_t(0)); });
(void)({ const Value t33753 = c2_17093->v; ({ const Value t33754[] = {Value((num(X_18050->v) - (95.0 * m3_18049))), add(y_18051->v, Value(4.0))}; invoke(t33753, NM(139), SITE(21841), t33754, uint32_t(2)); }); });
(void)({ const Value t33755 = c2_17093->v; ({ const Value t33756[] = {Value((num(X_18050->v) - (45.0 * m3_18049))), Value((num(y_18051->v) - (22.0 * m3_18049))), Value((num(X_18050->v) - (34.0 * m3_18049))), Value((num(y_18051->v) - (26.0 * m3_18049)))}; invoke(t33755, NM(322), SITE(21842), t33756, uint32_t(4)); }); });
(void)({ const Value t33757 = c2_17093->v; ({ const Value t33758[] = {add(X_18050->v, Value((40.0 * m3_18049))), Value((num(y_18051->v) - (26.0 * m3_18049)))}; invoke(t33757, NM(138), SITE(21843), t33758, uint32_t(2)); }); });
(void)({ const Value t33759 = c2_17093->v; ({ const Value t33760[] = {add(X_18050->v, Value((60.0 * m3_18049))), Value((num(y_18051->v) - (18.0 * m3_18049))), add(X_18050->v, Value((105.0 * m3_18049))), add(y_18051->v, Value(4.0))}; invoke(t33759, NM(322), SITE(21844), t33760, uint32_t(4)); }); });
(void)f1968(c2_17093);
(void)(y_18051->v = Value((num(y_18051->v) - (25.0 * m3_18049))));
(void)({ Value t33768 = c2_17093->v; ({ const Value t33767 = ({ const Value t33761[] = {({ const Value t33762[] = {({ const Value t33763[] = {({ Value t33766 = get(i_18048, NM(74), SITE(21845)); f2114(t33766, ({ const Value t33764 = L2_17146->v; ({ const Value t33765[] = {get(MATS_17173, NM(1398), SITE(21846))}; invoke(t33764, NM(229), SITE(21847), t33765, uint32_t(1)); }); }), ground4_17179, L2_17146, airy2_17184, st4_17096, here3_17117); }), get(L2_17146->v, NM(62), SITE(21848)), Value((0.5 * (1.0 - num(get(L2_17146->v, NM(223), SITE(21849))))))}; call(G.mixc_1313, undefined, t33763, uint32_t(3)); }), G.WARM7_1385, Value((0.16 * num(flood__18060)))}; call(G.mixc_1313, undefined, t33762, uint32_t(3)); })}; call(G.css_1312, undefined, t33761, uint32_t(1)); }); set(t33768, NM(49), t33767, SITE(21850)); t33767; }); });
(void)({ const Value t33769 = c2_17093->v; invoke(t33769, NM(132), SITE(21851), nullptr, uint32_t(0)); });
for (Walk t33770(listed({listed({Value((-30.0)), Value(11.0), Value(60.0)}), listed({Value((-34.0)), Value(22.0), Value(9.0)}), listed({Value(18.0), Value(17.0), Value(8.0)}), listed({Value((-8.0)), Value(30.0), Value(10.0)})})); t33770.next();) { const Value t33771 = listOf(t33770.now()); Value a2_18095 = element(t33771, 0.0); Value b_18096 = element(t33771, 1.0); Value W6_18097 = element(t33771, 2.0);
(void)({ double t33772 = ((num(a2_18095) * q2_18094) * 0.8); double t33773 = ((num(W6_18097) * q2_18094) * 0.8); f1967(Value(t33772), Value(0.0), Value(t33773), Value(((num(b_18096) * q2_18094) * 0.8)), c2_17093, X_18050, m3_18049, y_18051); });
}
(void)f1968(c2_17093);
(void)({ Value t33775 = c2_17093->v; ({ const Value t33774 = f1964(G.ROOF_1391, undefined, tone3_17186, i_18048, L2_17146, ground4_17179, airy2_17184, st4_17096, here3_17117); set(t33775, NM(49), t33774, SITE(21852)); t33774; }); });
(void)({ const Value t33776 = c2_17093->v; invoke(t33776, NM(132), SITE(21853), nullptr, uint32_t(0)); });
(void)({ const Value t33777 = c2_17093->v; ({ const Value t33778[] = {Value((num(X_18050->v) - ((34.5 * 1.2) * m3_18049))), Value((num(y_18051->v) - ((22.0 * 1.2) * m3_18049)))}; invoke(t33777, NM(139), SITE(21854), t33778, uint32_t(2)); }); });
(void)({ const Value t33779 = c2_17093->v; ({ const Value t33780[] = {Value((num(X_18050->v) - ((29.5 * 1.2) * m3_18049))), Value((num(y_18051->v) - ((32.0 * 1.2) * m3_18049)))}; invoke(t33779, NM(138), SITE(21855), t33780, uint32_t(2)); }); });
(void)({ const Value t33781 = c2_17093->v; ({ const Value t33782[] = {Value((num(X_18050->v) - ((24.5 * 1.2) * m3_18049))), Value((num(y_18051->v) - ((22.0 * 1.2) * m3_18049)))}; invoke(t33781, NM(138), SITE(21856), t33782, uint32_t(2)); }); });
(void)f1968(c2_17093);
(void)({ const Value t33783 = listed({listed({Value((-3.0)), Value(24.0)}), listed({Value((-31.0)), Value(16.0)}), listed({Value(6.0), Value(7.0)}), listed({Value(20.0), Value(11.0)})}); ({ const Value t33784[] = {Value(function(w1971, "", 2, {lit6_18059, Value(reinterpret_cast<uint64_t>(c2_17093), 0), Value(reinterpret_cast<uint64_t>(X_18050), 0), Value(m3_18049), Value(reinterpret_cast<uint64_t>(y_18051), 0), Value(reinterpret_cast<uint64_t>(L2_17146), 0), r_18052, Value(reinterpret_cast<uint64_t>(win3_17166), 0), Value(haze2_18053), i_18048}, 2))}; invoke(t33783, NM(12), SITE(21857), t33784, uint32_t(1)); }); });
break;
}
}
case 4: {
{
double n3_18101 = (3.0 + double(i32((num(f1963(Value(1.0), undefined, i_18048)) * 5.0)) | i32(0.0))); Value wind_18102 = get(here3_17117->v, NM(285), SITE(21858));
{ double j_18103 = 0.0;
for (; (j_18103 < n3_18101); (j_18103 = (j_18103 + 1.0))) {
{
double zz_18104 = ({ Value t33786 = get(i_18048, NM(74), SITE(21859)); (num(t33786) * (1.0 + (0.35 * num(f1963(Value(2.0), Value(j_18103), i_18048))))); }); double mm_18105 = (num(f3_17114->v) / num(add(Value(zz_18104), dz_17106->v))); Value gx_18106 = f2094(({ Value t33788 = ({ Value t33787 = get(i_18048, NM(81), SITE(21860)); add(t33787, Value(((j_18103 - (n3_18101 / 2.0)) * 430.0))); }); add(t33788, Value((num(f1963(Value(3.0), Value(j_18103), i_18048)) * 160.0))); }), Value(zz_18104), carX_17120, s2_17116, f3_17114, dz_17106); double gy_18107 = (less(get(i_18048, NM(74), SITE(21863)), Value(4500.0), 1) ? f2095(Value(0.0), Value(zz_18104), yh_17122, H0_17119, f3_17114, dz_17106) : f2095(({ const Value t33789 = land_17111->v; ({ const Value t33790[] = {({ Value t33791 = get(i_18048, NM(81), SITE(21861)); add(t33791, Value(((j_18103 - (n3_18101 / 2.0)) * 430.0))); }), Value(zz_18104)}; invoke(t33789, NM(6), SITE(21862), t33790, uint32_t(2)); }); }), Value(zz_18104), yh_17122, H0_17119, f3_17114, dz_17106)); double hub2_18108 = ((105.0 + (25.0 * num(f1963(Value(4.0), undefined, i_18048)))) * mm_18105); double R3_18109 = ((56.0 + (10.0 * num(f1963(Value(4.0), undefined, i_18048)))) * mm_18105); double a2_18110 = ({ double t33795 = ({ Value t33793 = f2093(TX(1644), Value((num(({ const Value t33792[] = {wind_18102, Value(3.0), Value(11.0)}; call(G.clamp_25, undefined, t33792, uint32_t(3)); })) * 0.115)), gone__17109); (num(t33793) * (0.9 + (0.2 * num(f1963(Value(6.0), Value(j_18103), i_18048))))); }); (t33795 + ({ Value t33794 = f1963(Value(5.0), Value(j_18103), i_18048); (num(t33794) * G.TAU30_1375); })); });
if ((less(gx_18106, Value((num(get(box10_17094, NM(0), SITE(21864))) - 60.0)), 0) || less(gx_18106, add(right_17124->v, Value(60.0)), 1))) {
continue;
}
(void)({ Value t33800 = c2_17093->v; ({ const Value t33799 = ({ const Value t33796[] = {({ const Value t33797[] = {({ const Value t33798[] = {get(L2_17146->v, NM(195), SITE(21865)), G.WHITE8_1386, Value(0.12)}; call(G.mixc_1313, undefined, t33798, uint32_t(3)); }), get(L2_17146->v, NM(238), SITE(21866)), Value(f2112(Value(zz_18104), st4_17096, here3_17117))}; call(G.mixc_1313, undefined, t33797, uint32_t(3)); }), Value(0.95)}; call(G.css_1312, undefined, t33796, uint32_t(2)); }); set(t33800, NM(131), t33799, SITE(21867)); t33799; }); });
(void)({ Value t33803 = c2_17093->v; ({ const Value t33802 = ({ const Value t33801[] = {Value((3.4 * mm_18105)), Value(0.9), Value(1.8)}; call(G.clamp_25, undefined, t33801, uint32_t(3)); }); set(t33803, NM(135), t33802, SITE(21868)); t33802; }); });
(void)({ const Value t33804 = c2_17093->v; invoke(t33804, NM(132), SITE(21869), nullptr, uint32_t(0)); });
(void)({ const Value t33805 = c2_17093->v; ({ const Value t33806[] = {gx_18106, Value((gy_18107 + 2.0))}; invoke(t33805, NM(139), SITE(21870), t33806, uint32_t(2)); }); });
(void)({ const Value t33807 = c2_17093->v; ({ const Value t33808[] = {gx_18106, Value((gy_18107 - hub2_18108))}; invoke(t33807, NM(138), SITE(21871), t33808, uint32_t(2)); }); });
(void)({ const Value t33809 = c2_17093->v; invoke(t33809, NM(136), SITE(21872), nullptr, uint32_t(0)); });
(void)({ Value t33812 = c2_17093->v; ({ const Value t33811 = ({ const Value t33810[] = {Value((2.0 * mm_18105)), Value(0.7), Value(1.3)}; call(G.clamp_25, undefined, t33810, uint32_t(3)); }); set(t33812, NM(135), t33811, SITE(21873)); t33811; }); });
(void)({ const Value t33813 = c2_17093->v; invoke(t33813, NM(132), SITE(21874), nullptr, uint32_t(0)); });
{ double b_18111 = 0.0;
for (; (b_18111 < 3.0); (b_18111 = (b_18111 + 1.0))) {
{
(void)({ const Value t33815 = c2_17093->v; ({ const Value t33816[] = {gx_18106, Value((gy_18107 - hub2_18108))}; invoke(t33815, NM(139), SITE(21875), t33816, uint32_t(2)); }); });
(void)({ const Value t33817 = c2_17093->v; ({ const Value t33818[] = {add(gx_18106, Value((std::sin((a2_18110 + (({ double t33819 = b_18111; (t33819 * G.TAU30_1375); }) / 3.0))) * R3_18109))), Value(((gy_18107 - hub2_18108) - (std::cos((a2_18110 + (({ double t33820 = b_18111; (t33820 * G.TAU30_1375); }) / 3.0))) * R3_18109)))}; invoke(t33817, NM(138), SITE(21876), t33818, uint32_t(2)); }); });
}
} }
(void)({ const Value t33821 = c2_17093->v; invoke(t33821, NM(136), SITE(21877), nullptr, uint32_t(0)); });
(void)(X_18050->v = gx_18106);
(void)(y_18051->v = Value(gy_18107));
if (less(get(L2_17146->v, NM(179), SITE(21878)), Value(0.02), 1)) {
{
(void)({ Value t33825 = c2_17093->v; ({ const Value t33824 = ({ const Value t33822[] = {G.RED4_1387, Value(({ double t33823 = (num(get(L2_17146->v, NM(179), SITE(21879))) * blink2_18063); (t33823 * (0.95 - (0.5 * f2112(Value(zz_18104), st4_17096, here3_17117)))); }))}; call(G.css_1312, undefined, t33822, uint32_t(2)); }); set(t33825, NM(49), t33824, SITE(21880)); t33824; }); });
(void)({ const Value t33826 = c2_17093->v; ({ const Value t33827[] = {Value((num(gx_18106) - 1.0)), Value(((gy_18107 - hub2_18108) - 1.0)), Value(2.2), Value(2.2)}; invoke(t33826, NM(235), SITE(21881), t33827, uint32_t(4)); }); });
}
}
}
} }
break;
}
}
case 5: {
{
double T5_18112 = (150.0 + (90.0 * num(f1963(Value(1.0), undefined, i_18048))));
(void)({ const Value t33828 = c2_17093->v; invoke(t33828, NM(132), SITE(21882), nullptr, uint32_t(0)); });
(void)({ const Value t33829 = c2_17093->v; ({ const Value t33830[] = {Value((num(X_18050->v) - (1.4 * m3_18049))), add(y_18051->v, Value(2.0))}; invoke(t33829, NM(139), SITE(21883), t33830, uint32_t(2)); }); });
(void)({ const Value t33831 = c2_17093->v; ({ const Value t33832[] = {X_18050->v, Value((num(y_18051->v) - (T5_18112 * m3_18049)))}; invoke(t33831, NM(138), SITE(21884), t33832, uint32_t(2)); }); });
(void)({ const Value t33833 = c2_17093->v; ({ const Value t33834[] = {add(X_18050->v, Value((1.4 * m3_18049))), add(y_18051->v, Value(2.0))}; invoke(t33833, NM(138), SITE(21885), t33834, uint32_t(2)); }); });
(void)({ const Value t33835 = c2_17093->v; ({ const Value t33836[] = {X_18050->v, Value((num(y_18051->v) - ((T5_18112 * 0.9) * m3_18049)))}; invoke(t33835, NM(139), SITE(21886), t33836, uint32_t(2)); }); });
(void)({ const Value t33837 = c2_17093->v; ({ const Value t33838[] = {Value((num(X_18050->v) - ((T5_18112 * 0.4) * m3_18049))), y_18051->v}; invoke(t33837, NM(138), SITE(21887), t33838, uint32_t(2)); }); });
(void)({ const Value t33839 = c2_17093->v; ({ const Value t33840[] = {X_18050->v, Value((num(y_18051->v) - ((T5_18112 * 0.9) * m3_18049)))}; invoke(t33839, NM(139), SITE(21888), t33840, uint32_t(2)); }); });
(void)({ const Value t33841 = c2_17093->v; ({ const Value t33842[] = {add(X_18050->v, Value(((T5_18112 * 0.4) * m3_18049))), y_18051->v}; invoke(t33841, NM(138), SITE(21889), t33842, uint32_t(2)); }); });
(void)({ const Value t33843 = c2_17093->v; invoke(t33843, NM(54), SITE(21890), nullptr, uint32_t(0)); });
(void)({ const double t33844 = 0.55; set(c2_17093->v, NM(151), Value(t33844), SITE(21891)); t33844; });
(void)({ const Value t33845 = c2_17093->v; invoke(t33845, NM(136), SITE(21892), nullptr, uint32_t(0)); });
(void)({ const Value t33846 = c2_17093->v; invoke(t33846, NM(61), SITE(21893), nullptr, uint32_t(0)); });
(void)({ const Value t33847 = c2_17093->v; invoke(t33847, NM(132), SITE(21894), nullptr, uint32_t(0)); });
(void)({ const Value t33848 = c2_17093->v; ({ const Value t33849[] = {X_18050->v, y_18051->v}; invoke(t33848, NM(139), SITE(21895), t33849, uint32_t(2)); }); });
(void)({ const Value t33850 = c2_17093->v; ({ const Value t33851[] = {X_18050->v, Value((num(y_18051->v) - (T5_18112 * m3_18049)))}; invoke(t33850, NM(138), SITE(21896), t33851, uint32_t(2)); }); });
(void)({ const Value t33852 = c2_17093->v; invoke(t33852, NM(136), SITE(21897), nullptr, uint32_t(0)); });
(void)f1969(Value(0.0), Value(T5_18112), Value(blink2_18063), L2_17146, m3_18049, haze2_18053, c2_17093, X_18050, y_18051);
(void)f1969(Value(0.0), Value((T5_18112 * 0.66)), undefined, L2_17146, m3_18049, haze2_18053, c2_17093, X_18050, y_18051);
(void)f1969(Value(0.0), Value((T5_18112 * 0.33)), undefined, L2_17146, m3_18049, haze2_18053, c2_17093, X_18050, y_18051);
break;
}
}
case 6: {
{
(void)({ const Value t33853 = c2_17093->v; invoke(t33853, NM(132), SITE(21898), nullptr, uint32_t(0)); });
{ double j_18113 = 0.0;
for (; (j_18113 < 5.0); (j_18113 = (j_18113 + 1.0))) {
(void)f1967(Value((j_18113 * 9.0)), Value(0.0), Value(8.4), Value(24.0), c2_17093, X_18050, m3_18049, y_18051);
} }
(void)f1967(Value(9.0), Value(24.0), Value(12.0), Value(8.0), c2_17093, X_18050, m3_18049, y_18051);
(void)f1967(Value(46.0), Value(0.0), Value(22.0), Value(9.0), c2_17093, X_18050, m3_18049, y_18051);
(void)f1968(c2_17093);
(void)({ Value t33856 = c2_17093->v; ({ const Value t33855 = f1966(Value(0.8), undefined, L2_17146, r_18052, win3_17166, haze2_18053, i_18048); set(t33856, NM(49), t33855, SITE(21899)); t33855; }); });
(void)({ const Value t33857 = c2_17093->v; ({ const Value t33858[] = {add(X_18050->v, Value((50.0 * m3_18049))), Value((num(y_18051->v) - (5.0 * m3_18049))), Value(1.6), Value(1.4)}; invoke(t33857, NM(235), SITE(21900), t33858, uint32_t(4)); }); });
(void)f1969(Value(15.0), Value(33.0), undefined, L2_17146, m3_18049, haze2_18053, c2_17093, X_18050, y_18051);
break;
}
}
case 7: {
{
(void)({ const Value t33859 = c2_17093->v; invoke(t33859, NM(132), SITE(21901), nullptr, uint32_t(0)); });
(void)({ const Value t33860 = c2_17093->v; ({ const Value t33861[] = {Value((num(X_18050->v) - (6.0 * m3_18049))), add(y_18051->v, Value(2.0))}; invoke(t33860, NM(139), SITE(21902), t33861, uint32_t(2)); }); });
(void)({ const Value t33862 = c2_17093->v; ({ const Value t33863[] = {Value((num(X_18050->v) - (4.5 * m3_18049))), Value((num(y_18051->v) - (24.0 * m3_18049)))}; invoke(t33862, NM(138), SITE(21903), t33863, uint32_t(2)); }); });
(void)({ const Value t33864 = c2_17093->v; ({ const Value t33865[] = {add(X_18050->v, Value((6.0 * m3_18049))), add(y_18051->v, Value(2.0))}; invoke(t33864, NM(139), SITE(21904), t33865, uint32_t(2)); }); });
(void)({ const Value t33866 = c2_17093->v; ({ const Value t33867[] = {add(X_18050->v, Value((4.5 * m3_18049))), Value((num(y_18051->v) - (24.0 * m3_18049)))}; invoke(t33866, NM(138), SITE(21905), t33867, uint32_t(2)); }); });
(void)({ const Value t33868 = c2_17093->v; ({ const Value t33869[] = {X_18050->v, add(y_18051->v, Value(2.0))}; invoke(t33868, NM(139), SITE(21906), t33869, uint32_t(2)); }); });
(void)({ const Value t33870 = c2_17093->v; ({ const Value t33871[] = {X_18050->v, Value((num(y_18051->v) - (24.0 * m3_18049)))}; invoke(t33870, NM(138), SITE(21907), t33871, uint32_t(2)); }); });
(void)({ const Value t33872 = c2_17093->v; ({ const Value t33873[] = {Value((num(X_18050->v) - (5.4 * m3_18049))), Value((num(y_18051->v) - (9.0 * m3_18049)))}; invoke(t33872, NM(139), SITE(21908), t33873, uint32_t(2)); }); });
(void)({ const Value t33874 = c2_17093->v; ({ const Value t33875[] = {add(X_18050->v, Value((5.4 * m3_18049))), Value((num(y_18051->v) - (9.0 * m3_18049)))}; invoke(t33874, NM(138), SITE(21909), t33875, uint32_t(2)); }); });
(void)({ const Value t33876 = c2_17093->v; invoke(t33876, NM(136), SITE(21910), nullptr, uint32_t(0)); });
(void)({ const Value t33877 = c2_17093->v; invoke(t33877, NM(132), SITE(21911), nullptr, uint32_t(0)); });
(void)({ const Value t33878 = c2_17093->v; ({ const Value t33879[] = {Value((num(X_18050->v) - (7.0 * m3_18049))), Value((num(y_18051->v) - (24.0 * m3_18049)))}; invoke(t33878, NM(139), SITE(21912), t33879, uint32_t(2)); }); });
(void)({ const Value t33880 = c2_17093->v; ({ const Value t33881[] = {Value((num(X_18050->v) - (7.0 * m3_18049))), Value((num(y_18051->v) - (33.0 * m3_18049)))}; invoke(t33880, NM(138), SITE(21913), t33881, uint32_t(2)); }); });
(void)({ const Value t33882 = c2_17093->v; ({ const Value t33883[] = {X_18050->v, Value((num(y_18051->v) - (38.0 * m3_18049)))}; invoke(t33882, NM(138), SITE(21914), t33883, uint32_t(2)); }); });
(void)({ const Value t33884 = c2_17093->v; ({ const Value t33885[] = {add(X_18050->v, Value((7.0 * m3_18049))), Value((num(y_18051->v) - (33.0 * m3_18049)))}; invoke(t33884, NM(138), SITE(21915), t33885, uint32_t(2)); }); });
(void)({ const Value t33886 = c2_17093->v; ({ const Value t33887[] = {add(X_18050->v, Value((7.0 * m3_18049))), Value((num(y_18051->v) - (24.0 * m3_18049)))}; invoke(t33886, NM(138), SITE(21916), t33887, uint32_t(2)); }); });
(void)({ const Value t33888 = c2_17093->v; ({ const Value t33889[] = {X_18050->v, Value((num(y_18051->v) - (20.0 * m3_18049))), Value((num(X_18050->v) - (7.0 * m3_18049))), Value((num(y_18051->v) - (24.0 * m3_18049)))}; invoke(t33888, NM(322), SITE(21917), t33889, uint32_t(4)); }); });
(void)f1968(c2_17093);
(void)f1969(Value(0.0), Value(39.0), undefined, L2_17146, m3_18049, haze2_18053, c2_17093, X_18050, y_18051);
break;
}
}
case 8: {
{
const Value t33890 = f50(i_18048, time_17108->v); needObject(t33890); Value X03_18114 = get(t33890, NM(0), SITE(21918)); Value dir_18115 = get(t33890, NM(85), SITE(21919)); Value n3_18116 = get(t33890, NM(86), SITE(21920)); double L1_18117 = 26.0;
{ double j_18118 = 0.0;
for (; less(Value(j_18118), n3_18116, 0); (j_18118 = (j_18118 + 1.0))) {
{
double wx_18119 = (num(X03_18114) - ((num(dir_18115) * j_18118) * (L1_18117 + 1.0))); double q2_18120 = (1.0 - num(({ const Value t33892[] = {Value(std::fabs((wx_18119 - num(get(i_18048, NM(81), SITE(21921)))))), Value(2500.0), Value(2900.0)}; call(G.ease_28, undefined, t33892, uint32_t(3)); }))); Value xa_18121 = f2094(Value(wx_18119), get(i_18048, NM(74), SITE(21922)), carX_17120, s2_17116, f3_17114, dz_17106); double W6_18122 = (L1_18117 * m3_18049);
if ((((q2_18120 <= 0.0) || less(xa_18121, Value((num(get(box10_17094, NM(0), SITE(21923))) - W6_18122)), 0)) || less(xa_18121, add(right_17124->v, Value(W6_18122)), 1))) {
continue;
}
double yy_18123 = (({ Value t33895 = ({ const Value t33893 = land_17111->v; ({ const Value t33894[] = {Value(wx_18119), get(i_18048, NM(74), SITE(21924))}; invoke(t33893, NM(6), SITE(21925), t33894, uint32_t(2)); }); }); f2095(t33895, get(i_18048, NM(74), SITE(21926)), yh_17122, H0_17119, f3_17114, dz_17106); }) - (2.2 * m3_18049)); double hh_18124 = (3.7 * m3_18049);
(void)({ const double t33896 = q2_18120; set(c2_17093->v, NM(151), Value(t33896), SITE(21927)); t33896; });
(void)({ const Value t33897 = col_18056; set(c2_17093->v, NM(49), t33897, SITE(21928)); t33897; });
(void)({ const Value t33898 = line9_18058; set(c2_17093->v, NM(131), t33898, SITE(21929)); t33898; });
(void)({ const Value t33899 = c2_17093->v; invoke(t33899, NM(132), SITE(21930), nullptr, uint32_t(0)); });
if (truthy(j_18118)) {
(void)({ const Value t33900 = c2_17093->v; ({ const Value t33901[] = {Value((num(xa_18121) - (W6_18122 / 2.0))), Value((yy_18123 - hh_18124)), Value(W6_18122), Value(hh_18124)}; invoke(t33900, NM(227), SITE(21931), t33901, uint32_t(4)); }); });
} else {
{
(void)({ const Value t33902 = c2_17093->v; ({ const Value t33903[] = {Value((num(xa_18121) - ((num(dir_18115) * W6_18122) / 2.0))), Value(yy_18123)}; invoke(t33902, NM(139), SITE(21932), t33903, uint32_t(2)); }); });
(void)({ const Value t33904 = c2_17093->v; ({ const Value t33905[] = {Value((num(xa_18121) - ((num(dir_18115) * W6_18122) / 2.0))), Value((yy_18123 - hh_18124))}; invoke(t33904, NM(138), SITE(21933), t33905, uint32_t(2)); }); });
(void)({ const Value t33906 = c2_17093->v; ({ const Value t33907[] = {add(xa_18121, Value(((num(dir_18115) * W6_18122) * 0.28))), Value((yy_18123 - hh_18124))}; invoke(t33906, NM(138), SITE(21934), t33907, uint32_t(2)); }); });
(void)({ const Value t33908 = c2_17093->v; ({ const Value t33909[] = {add(xa_18121, Value(((num(dir_18115) * W6_18122) / 2.0))), Value((yy_18123 - (hh_18124 * 0.25)))}; invoke(t33908, NM(138), SITE(21935), t33909, uint32_t(2)); }); });
(void)({ const Value t33910 = c2_17093->v; ({ const Value t33911[] = {add(xa_18121, Value(((num(dir_18115) * W6_18122) / 2.0))), Value(yy_18123)}; invoke(t33910, NM(138), SITE(21936), t33911, uint32_t(2)); }); });
(void)({ const Value t33912 = c2_17093->v; invoke(t33912, NM(137), SITE(21937), nullptr, uint32_t(0)); });
}
}
(void)f1968(c2_17093);
double wins2_18125 = Jmax(3.0, Jmin(8.0, double(i32((W6_18122 / 3.4)) | i32(0.0))));
(void)({ Value t33917 = c2_17093->v; ({ const Value t33916 = ({ const Value t33913[] = {({ const Value t33914[] = {get(L2_17146->v, NM(238), SITE(21938)), G.WARM7_1385, ({ const Value t33915[] = {get(L2_17146->v, NM(179), SITE(21939)), Value(0.15), Value(0.8)}; call(G.ease_28, undefined, t33915, uint32_t(3)); })}; call(G.mixc_1313, undefined, t33914, uint32_t(3)); }), Value((0.8 + (0.05 * num(get(L2_17146->v, NM(179), SITE(21940))))))}; call(G.css_1312, undefined, t33913, uint32_t(2)); }); set(t33917, NM(49), t33916, SITE(21941)); t33916; }); });
{ double e_18126 = 0.0;
for (; (e_18126 < wins2_18125); (e_18126 = (e_18126 + 1.0))) {
(void)({ const Value t33919 = c2_17093->v; ({ const Value t33920[] = {Value(({ double t33922 = (num(xa_18121) - (W6_18122 * 0.42)); (t33922 + ({ double t33921 = (((e_18126 * W6_18122) * 0.84) / wins2_18125); (t33921 * (truthy(j_18118) ? 1.0 : 0.7)); })); })), Value((yy_18123 - (hh_18124 * 0.72))), Value((((W6_18122 * 0.84) / wins2_18125) * 0.6)), Value(Jmax(1.0, (hh_18124 * 0.3)))}; invoke(t33919, NM(235), SITE(21942), t33920, uint32_t(4)); }); });
} }
if (!truthy(j_18118)) {
{
(void)({ Value t33925 = c2_17093->v; ({ const Value t33924 = ({ const Value t33923[] = {G.LAMP_1388, Value((0.4 + (0.5 * num(get(L2_17146->v, NM(179), SITE(21943))))))}; call(G.css_1312, undefined, t33923, uint32_t(2)); }); set(t33925, NM(49), t33924, SITE(21944)); t33924; }); });
(void)({ const Value t33926 = c2_17093->v; ({ const Value t33927[] = {Value((num(add(xa_18121, Value(((num(dir_18115) * W6_18122) / 2.0)))) - 1.0)), Value((yy_18123 - 1.6)), Value(2.0), Value(1.6)}; invoke(t33926, NM(235), SITE(21945), t33927, uint32_t(4)); }); });
}
}
}
} }
(void)({ const double t33928 = 1.0; set(c2_17093->v, NM(151), Value(t33928), SITE(21946)); t33928; });
break;
}
}
case 9: {
{
double float2_18127 = ({ double t33931 = (1.0 - num(({ const Value t33929[] = {get(L2_17146->v, NM(179), SITE(21947)), Value(0.35), Value(0.8)}; call(G.ease_28, undefined, t33929, uint32_t(3)); }))); (t33931 * (1.0 - num(({ const Value t33930[] = {get(here3_17117->v, NM(69), SITE(21948)), Value(0.05), Value(0.14)}; call(G.ease_28, undefined, t33930, uint32_t(3)); })))); });
if ((float2_18127 <= 0.0)) {
break;
}
(void)({ const double t33932 = float2_18127; set(c2_17093->v, NM(151), Value(t33932), SITE(21949)); t33932; });
double Y02_18128 = ({ double t33935 = ({ Value t33933 = y_18051->v; (num(t33933) - ((90.0 + (120.0 * num(f1963(Value(1.0), undefined, i_18048)))) * m3_18049)); }); (t33935 - (std::sin(num(({ double t33934 = (num(time_17108->v) * 0.07); add(Value(t33934), get(i_18048, NM(72), SITE(21950))); }))) * 6.0)); }); Value x12_18129 = ({ Value t33937 = X_18050->v; add(t33937, Value(((140.0 * std::sin(num(({ double t33936 = (num(time_17108->v) * 0.009); add(Value(t33936), get(i_18048, NM(72), SITE(21951))); })))) * m3_18049))); }); double R3_18130 = ((9.5 * m3_18049) * 1.4);
(void)({ const Value t33938 = c2_17093->v; invoke(t33938, NM(132), SITE(21952), nullptr, uint32_t(0)); });
(void)({ const Value t33939 = c2_17093->v; ({ const Value t33940[] = {x12_18129, Value(Y02_18128), Value(R3_18130), Value((M_PI * 0.88)), Value((M_PI * 0.12))}; invoke(t33939, NM(146), SITE(21953), t33940, uint32_t(5)); }); });
(void)({ const Value t33941 = c2_17093->v; ({ const Value t33942[] = {add(x12_18129, Value((R3_18130 * 0.5))), Value((Y02_18128 + (R3_18130 * 1.1))), add(x12_18129, Value((R3_18130 * 0.16))), Value((Y02_18128 + (R3_18130 * 1.45)))}; invoke(t33941, NM(322), SITE(21954), t33942, uint32_t(4)); }); });
(void)({ const Value t33943 = c2_17093->v; ({ const Value t33944[] = {Value((num(x12_18129) - (R3_18130 * 0.16))), Value((Y02_18128 + (R3_18130 * 1.45)))}; invoke(t33943, NM(138), SITE(21955), t33944, uint32_t(2)); }); });
(void)({ const Value t33945 = c2_17093->v; ({ const Value t33946[] = {Value((num(x12_18129) - (R3_18130 * 0.5))), Value((Y02_18128 + (R3_18130 * 1.1))), Value((num(x12_18129) - (R3_18130 * 0.93))), Value((Y02_18128 + (R3_18130 * 0.36)))}; invoke(t33945, NM(322), SITE(21956), t33946, uint32_t(4)); }); });
(void)f1968(c2_17093);
(void)({ const Value t33947 = c2_17093->v; invoke(t33947, NM(132), SITE(21957), nullptr, uint32_t(0)); });
(void)({ const Value t33948 = c2_17093->v; ({ const Value t33949[] = {x12_18129, Value(Y02_18128), Value((R3_18130 * 0.42)), Value(R3_18130), Value(0.0), Value(0.0), Value(G.TAU30_1375)}; invoke(t33948, NM(133), SITE(21958), t33949, uint32_t(7)); }); });
(void)({ Value t33951 = c2_17093->v; ({ const Value t33950 = f1964(listed({Value(222.0), Value(194.0), Value(104.0)}), undefined, tone3_17186, i_18048, L2_17146, ground4_17179, airy2_17184, st4_17096, here3_17117); set(t33951, NM(49), t33950, SITE(21959)); t33950; }); });
(void)({ const Value t33952 = c2_17093->v; invoke(t33952, NM(134), SITE(21960), nullptr, uint32_t(0)); });
(void)({ const Value t33953 = c2_17093->v; ({ const Value t33954[] = {x12_18129, Value((Y02_18128 - R3_18130))}; invoke(t33953, NM(139), SITE(21961), t33954, uint32_t(2)); }); });
(void)({ const Value t33955 = c2_17093->v; ({ const Value t33956[] = {x12_18129, Value((Y02_18128 + (R3_18130 * 1.4)))}; invoke(t33955, NM(138), SITE(21962), t33956, uint32_t(2)); }); });
(void)({ const Value t33957 = c2_17093->v; ({ const Value t33958[] = {Value((num(x12_18129) - 1.4)), Value((Y02_18128 + (R3_18130 * 1.75))), Value(2.8), Value(2.0)}; invoke(t33957, NM(227), SITE(21963), t33958, uint32_t(4)); }); });
(void)({ const Value t33959 = c2_17093->v; invoke(t33959, NM(136), SITE(21964), nullptr, uint32_t(0)); });
(void)({ const double t33960 = 1.0; set(c2_17093->v, NM(151), Value(t33960), SITE(21965)); t33960; });
break;
}
}
case 10: {
}
case 11: {
{
if (equal(get(i_18048, NM(140), SITE(21966)), TX(1639))) {
{
(void)({ const Value t33961 = c2_17093->v; invoke(t33961, NM(132), SITE(21967), nullptr, uint32_t(0)); });
(void)f1967(Value((-60.0)), Value(0.0), Value(70.0), Value(16.0), c2_17093, X_18050, m3_18049, y_18051);
(void)f1967(Value(10.0), Value(0.0), Value(45.0), Value(24.0), c2_17093, X_18050, m3_18049, y_18051);
(void)f1967(Value((-30.0)), Value(16.0), Value(16.0), Value(10.0), c2_17093, X_18050, m3_18049, y_18051);
(void)f1968(c2_17093);
for (Walk t33962(listed({listed({Value(62.0), Value(72.0)}), listed({Value(76.0), Value(88.0)})})); t33962.next();) { const Value t33963 = listOf(t33962.now()); Value a2_18134 = element(t33963, 0.0); Value T5_18135 = element(t33963, 1.0);
{
(void)({ const Value t33964 = col_18056; set(c2_17093->v, NM(49), t33964, SITE(21968)); t33964; });
(void)({ const Value t33965 = c2_17093->v; invoke(t33965, NM(132), SITE(21969), nullptr, uint32_t(0)); });
(void)({ const Value t33966 = c2_17093->v; ({ const Value t33967[] = {({ Value t33968 = X_18050->v; add(t33968, Value(((num(a2_18134) - 2.8) * m3_18049))); }), y_18051->v}; invoke(t33966, NM(139), SITE(21970), t33967, uint32_t(2)); }); });
(void)({ const Value t33969 = c2_17093->v; ({ const Value t33970[] = {({ Value t33971 = X_18050->v; add(t33971, Value(((num(a2_18134) - 1.7) * m3_18049))); }), Value(({ Value t33972 = y_18051->v; (num(t33972) - (num(T5_18135) * m3_18049)); }))}; invoke(t33969, NM(138), SITE(21971), t33970, uint32_t(2)); }); });
(void)({ const Value t33973 = c2_17093->v; ({ const Value t33974[] = {({ Value t33975 = X_18050->v; add(t33975, Value((num(add(a2_18134, Value(1.7))) * m3_18049))); }), Value(({ Value t33976 = y_18051->v; (num(t33976) - (num(T5_18135) * m3_18049)); }))}; invoke(t33973, NM(138), SITE(21972), t33974, uint32_t(2)); }); });
(void)({ const Value t33977 = c2_17093->v; ({ const Value t33978[] = {({ Value t33979 = X_18050->v; add(t33979, Value((num(add(a2_18134, Value(2.8))) * m3_18049))); }), y_18051->v}; invoke(t33977, NM(138), SITE(21973), t33978, uint32_t(2)); }); });
(void)f1968(c2_17093);
{ double e_18136 = 0.0;
for (; (e_18136 < 14.0); (e_18136 = (e_18136 + 1.0))) {
{
Value u_18137 = f45(time_17108->v, 0.05, e_18136, Value(14.0), undefined);
(void)({ Value t33988 = c2_17093->v; Value t33989 = ({ Value t33983 = ({ Value t33981 = X_18050->v; add(t33981, Value((num(a2_18134) * m3_18049))); }); add(t33983, Value(({ double t33982 = (num(u_18137) * 46.0); (t33982 * Jsign((num(get(here3_17117->v, NM(285), SITE(21974))) - 0.0))); }))); }); double t33990 = (({ double t33985 = ({ Value t33984 = y_18051->v; (num(t33984) - (num(T5_18135) * m3_18049)); }); (t33985 - (num(u_18137) * 13.0)); }) - 1.0); double t33991 = (1.6 + (num(u_18137) * 7.0)); Value t33992 = ({ const Value t33986[] = {get(L2_17146->v, NM(238), SITE(21975)), G.WHITE8_1386, Value(0.3)}; call(G.mixc_1313, undefined, t33986, uint32_t(3)); }); double t33993 = ({ double t33987 = (0.55 * (1.0 - num(u_18137))); (t33987 * Jmin(1.0, ((num(u_18137) * 9.0) + 0.4))); }); f52(t33988, t33989, Value(t33990), t33991, t33992, Value(t33993), Value(e_18136)); });
}
} }
(void)f1969(a2_18134, T5_18135, undefined, L2_17146, m3_18049, haze2_18053, c2_17093, X_18050, y_18051);
}
}
{ double e_18138 = 0.0;
for (; (e_18138 < 12.0); (e_18138 = (e_18138 + 1.0)), (void)({ Value t33995 = c2_17093->v; ({ const Value t33994 = f1966(Value((0.8 * (truthy(Jmod(e_18138, 3.0)) ? 1.0 : 0.8))), undefined, L2_17146, r_18052, win3_17166, haze2_18053, i_18048); set(t33995, NM(49), t33994, SITE(21976)); t33994; }); })) {
(void)({ const Value t33997 = c2_17093->v; ({ const Value t33998[] = {({ Value t33999 = X_18050->v; add(t33999, Value((((-55.0) + (e_18138 * 9.0)) * m3_18049))); }), Value(({ Value t34000 = y_18051->v; (num(t34000) - ((6.0 + (8.0 * num(f1963(Value(3.0), Value(e_18138), i_18048)))) * m3_18049)); })), Value(1.4), Value(1.2)}; invoke(t33997, NM(235), SITE(21977), t33998, uint32_t(4)); }); });
} }
break;
}
}
double n3_18131 = 22.0; Value q2_18132 = f2115(Value(0.17), Value(m3_18049), undefined, st4_17096, f3_17114); Value win4_18133 = Value(array());
(void)({ const Value t34001 = c2_17093->v; invoke(t34001, NM(132), SITE(21978), nullptr, uint32_t(0)); });
{ double j_18139 = 0.0;
for (; (j_18139 < n3_18131); (j_18139 = (j_18139 + 1.0))) {
{
double a2_18140 = ({ double t34003 = ((j_18139 - (n3_18131 / 2.0)) * 46.0); (t34003 + (num(f1963(Value(1.0), Value(j_18139), i_18048)) * 24.0)); }); double mid6_18141 = (1.0 - (std::fabs((j_18139 - (n3_18131 / 2.0))) / (n3_18131 / 2.0))); double hh_18142 = (({ double t34004 = (14.0 + (26.0 * num(f1963(Value(2.0), Value(j_18139), i_18048)))); (t34004 + (((90.0 * mid6_18141) * mid6_18141) * num(f1963(Value(3.0), Value(j_18139), i_18048)))); }) * num(q2_18132)); double W6_18143 = ((22.0 + (26.0 * num(f1963(Value(4.0), Value(j_18139), i_18048)))) * num(q2_18132));
(void)f1967(Value(a2_18140), Value(0.0), Value(W6_18143), Value(hh_18142), c2_17093, X_18050, m3_18049, y_18051);
{ double e_18144 = 0.0;
for (; (e_18144 < 9.0); (e_18144 = (e_18144 + 1.0))) {
if (less(({ double t34006 = (20.0 + e_18144); f1963(Value(t34006), Value(j_18139), i_18048); }), Value(0.55), 0)) {
(void)({ const Value t34007 = win4_18133; ({ const Value t34008[] = {listed({Value(((a2_18140 + ((W6_18143 * num(({ double t34009 = (30.0 + e_18144); f1963(Value(t34009), Value(j_18139), i_18048); }))) * 0.85)) + 2.0)), Value((hh_18142 * (0.12 + (0.8 * num(({ double t34010 = (40.0 + e_18144); f1963(Value(t34010), Value(j_18139), i_18048); }))))))})}; invoke(t34007, NM(5), SITE(21979), t34008, uint32_t(1)); }); });
}
} }
if ((hh_18142 > (85.0 * num(q2_18132)))) {
(void)f1969(Value((a2_18140 + (W6_18143 / 2.0))), Value((hh_18142 + 2.0)), Value(0.9), L2_17146, m3_18049, haze2_18053, c2_17093, X_18050, y_18051);
}
(void)({ const Value t34011 = col_18056; set(c2_17093->v, NM(49), t34011, SITE(21980)); t34011; });
}
} }
(void)f1968(c2_17093);
{ double e_18145 = 0.0;
for (; (e_18145 < 5.0); (e_18145 = (e_18145 + 1.0))) {
{
(void)({ Value t34017 = c2_17093->v; ({ const Value t34016 = ({ const Value t34013[] = {G.WARM7_1385, Value(((({ Value t34015 = ({ const Value t34014[] = {get(L2_17146->v, NM(321), SITE(21981)), Value(((e_18145 + 0.5) / 5.0)), Value(1.0), Value((-4.0)), Value(0.8)}; call(G.lampAt_1348, undefined, t34014, uint32_t(5)); }); (num(t34015) * (less(hour_17162->v, Value(5.0), 0) ? 0.6 : 1.0)); }) * (1.0 - (0.55 * haze2_18053))) * 0.8))}; call(G.css_1312, undefined, t34013, uint32_t(2)); }); set(t34017, NM(49), t34016, SITE(21982)); t34016; }); });
{ double j_18146 = e_18145;
for (; ({ double t34019 = j_18146; less(Value(t34019), lengthOf(win4_18133, SITE(21983)), 0); }); (void)(j_18146 = (j_18146 + 5.0))) {
(void)({ const Value t34020 = c2_17093->v; ({ const Value t34021[] = {({ Value t34022 = X_18050->v; add(t34022, Value((num(element(element(win4_18133, j_18146), 0.0)) * m3_18049))); }), Value(({ Value t34023 = y_18051->v; (num(t34023) - (num(element(element(win4_18133, j_18146), 1.0)) * m3_18049)); })), Value(1.1), Value(1.1)}; invoke(t34020, NM(235), SITE(21984), t34021, uint32_t(4)); }); });
} }
}
} }
break;
}
}
case 12: {
{
double gy_18147 = ({ Value t34024 = y_18051->v; Jmin(num(t34024), f2095(Value(6.0), get(i_18048, NM(74), SITE(21985)), yh_17122, H0_17119, f3_17114, dz_17106)); }); double T5_18148 = 34.0; Value tw_18149 = X_18050->v; double ty_18150 = gy_18147;
(void)(y_18051->v = Value(gy_18147));
(void)({ const Value t34025 = soil_18057; set(c2_17093->v, NM(49), t34025, SITE(21986)); t34025; });
(void)({ const Value t34026 = c2_17093->v; invoke(t34026, NM(132), SITE(21987), nullptr, uint32_t(0)); });
(void)({ const Value t34027 = c2_17093->v; ({ const Value t34028[] = {Value((num(X_18050->v) - (95.0 * m3_18049))), add(y_18051->v, Value((7.0 * m3_18049)))}; invoke(t34027, NM(139), SITE(21988), t34028, uint32_t(2)); }); });
(void)({ const Value t34029 = c2_17093->v; ({ const Value t34030[] = {Value((num(X_18050->v) - (40.0 * m3_18049))), Value((num(y_18051->v) - (1.0 * m3_18049))), X_18050->v, y_18051->v}; invoke(t34029, NM(322), SITE(21989), t34030, uint32_t(4)); }); });
(void)({ const Value t34031 = c2_17093->v; ({ const Value t34032[] = {add(X_18050->v, Value((60.0 * m3_18049))), y_18051->v, add(X_18050->v, Value((120.0 * m3_18049))), add(y_18051->v, Value((7.0 * m3_18049)))}; invoke(t34031, NM(322), SITE(21990), t34032, uint32_t(4)); }); });
(void)f1968(c2_17093);
(void)({ const Value t34033 = col_18056; set(c2_17093->v, NM(49), t34033, SITE(21991)); t34033; });
(void)({ const Value t34034 = c2_17093->v; invoke(t34034, NM(132), SITE(21992), nullptr, uint32_t(0)); });
(void)({ const Value t34035 = c2_17093->v; ({ const Value t34036[] = {Value((num(X_18050->v) - (3.6 * m3_18049))), y_18051->v}; invoke(t34035, NM(139), SITE(21993), t34036, uint32_t(2)); }); });
(void)({ const Value t34037 = c2_17093->v; ({ const Value t34038[] = {Value((num(X_18050->v) - (2.2 * m3_18049))), Value((num(y_18051->v) - (T5_18148 * m3_18049)))}; invoke(t34037, NM(138), SITE(21994), t34038, uint32_t(2)); }); });
(void)({ const Value t34039 = c2_17093->v; ({ const Value t34040[] = {add(X_18050->v, Value((2.2 * m3_18049))), Value((num(y_18051->v) - (T5_18148 * m3_18049)))}; invoke(t34039, NM(138), SITE(21995), t34040, uint32_t(2)); }); });
(void)({ const Value t34041 = c2_17093->v; ({ const Value t34042[] = {add(X_18050->v, Value((3.6 * m3_18049))), y_18051->v}; invoke(t34041, NM(138), SITE(21996), t34042, uint32_t(2)); }); });
(void)f1968(c2_17093);
(void)({ Value t34044 = c2_17093->v; ({ const Value t34043 = f1964(listed({Value(176.0), Value(58.0), Value(50.0)}), undefined, tone3_17186, i_18048, L2_17146, ground4_17179, airy2_17184, st4_17096, here3_17117); set(t34044, NM(49), t34043, SITE(21997)); t34043; }); });
(void)({ const Value t34045 = c2_17093->v; invoke(t34045, NM(132), SITE(21998), nullptr, uint32_t(0)); });
for (Walk t34046(listed({Value(0.24), Value(0.62)})); t34046.next();) { Value u_18151 = t34046.now();
{
double a2_18152 = (3.6 - (1.4 * num(u_18151))); double b_18153 = (3.6 - (1.4 * num(add(u_18151, Value(0.19)))));
(void)({ const Value t34047 = c2_17093->v; ({ const Value t34048[] = {Value((num(X_18050->v) - (a2_18152 * m3_18049))), Value(({ Value t34049 = y_18051->v; (num(t34049) - ((T5_18148 * num(u_18151)) * m3_18049)); }))}; invoke(t34047, NM(139), SITE(21999), t34048, uint32_t(2)); }); });
(void)({ const Value t34050 = c2_17093->v; ({ const Value t34051[] = {Value((num(X_18050->v) - (b_18153 * m3_18049))), Value(({ Value t34052 = y_18051->v; (num(t34052) - ((T5_18148 * num(add(u_18151, Value(0.19)))) * m3_18049)); }))}; invoke(t34050, NM(138), SITE(22000), t34051, uint32_t(2)); }); });
(void)({ const Value t34053 = c2_17093->v; ({ const Value t34054[] = {add(X_18050->v, Value((b_18153 * m3_18049))), Value(({ Value t34055 = y_18051->v; (num(t34055) - ((T5_18148 * num(add(u_18151, Value(0.19)))) * m3_18049)); }))}; invoke(t34053, NM(138), SITE(22001), t34054, uint32_t(2)); }); });
(void)({ const Value t34056 = c2_17093->v; ({ const Value t34057[] = {add(X_18050->v, Value((a2_18152 * m3_18049))), Value(({ Value t34058 = y_18051->v; (num(t34058) - ((T5_18148 * num(u_18151)) * m3_18049)); }))}; invoke(t34056, NM(138), SITE(22002), t34057, uint32_t(2)); }); });
}
}
(void)({ const Value t34059 = c2_17093->v; invoke(t34059, NM(134), SITE(22003), nullptr, uint32_t(0)); });
(void)({ const Value t34060 = c2_17093->v; invoke(t34060, NM(132), SITE(22004), nullptr, uint32_t(0)); });
(void)f1967(Value((-1.8)), Value(T5_18148), Value(3.6), Value(3.6), c2_17093, X_18050, m3_18049, y_18051);
(void)f1967(Value(5.0), Value(0.0), Value(12.0), Value(5.0), c2_17093, X_18050, m3_18049, y_18051);
(void)f1968(c2_17093);
if (less(get(L2_17146->v, NM(179), SITE(22005)), Value(0.02), 1)) {
{
Value a2_18154 = ({ double t34061 = ((num(time_17108->v) * G.TAU30_1375) / 10.0); add(Value(t34061), get(i_18048, NM(72), SITE(22006))); }); double A4_18155 = ({ Value t34063 = ({ const Value t34062[] = {get(L2_17146->v, NM(321), SITE(22007)), Value(0.5), Value(0.0), Value((-3.0)), Value(1.4)}; call(G.lampAt_1348, undefined, t34062, uint32_t(5)); }); (num(t34063) * (1.0 - (0.3 * num(get(here3_17117->v, NM(159), SITE(22008)))))); });
for (Walk t34064(listed({Value(0.0), Value(M_PI)})); t34064.next();) { Value q2_18157 = t34064.now();
{
double reach5_18158 = std::cos(num(add(a2_18154, q2_18157))); double len2_18159 = (((190.0 * std::fabs(reach5_18158)) * num(k_17113->v)) / 6.0); double to_18160 = std::sin(num(add(a2_18154, q2_18157)));
Value gg_18161 = ({ const Value t34065 = c2_17093->v; ({ const Value t34066[] = {tw_18149, Value(0.0), add(tw_18149, Value((Jsign(reach5_18158) * Jmax(8.0, len2_18159)))), Value(0.0)}; invoke(t34065, NM(225), SITE(22009), t34066, uint32_t(4)); }); });
(void)({ const Value t34067 = gg_18161; ({ const Value t34068[] = {Value(0.0), ({ const Value t34069[] = {G.LAMP_1388, Value(((A4_18155 * (0.1 + (0.62 * (1.0 - std::exp((((-3.912) / Jmax(60.0, num(get(here3_17117->v, NM(157), SITE(22010))))) * 900.0)))))) * (1.0 - (0.6 * std::fabs(to_18160)))))}; call(G.css_1312, undefined, t34069, uint32_t(2)); })}; invoke(t34067, NM(226), SITE(22011), t34068, uint32_t(2)); }); });
(void)({ const Value t34070 = gg_18161; ({ const Value t34071[] = {Value(1.0), ({ const Value t34072[] = {G.LAMP_1388, Value(0.0)}; call(G.css_1312, undefined, t34072, uint32_t(2)); })}; invoke(t34070, NM(226), SITE(22012), t34071, uint32_t(2)); }); });
(void)({ const Value t34073 = gg_18161; set(c2_17093->v, NM(49), t34073, SITE(22013)); t34073; });
(void)({ const Value t34074 = c2_17093->v; invoke(t34074, NM(132), SITE(22014), nullptr, uint32_t(0)); });
(void)({ const Value t34075 = c2_17093->v; ({ const Value t34076[] = {tw_18149, Value((ty_18150 - ((T5_18148 + 1.8) * m3_18049)))}; invoke(t34075, NM(139), SITE(22015), t34076, uint32_t(2)); }); });
(void)({ const Value t34077 = c2_17093->v; ({ const Value t34078[] = {add(tw_18149, Value((Jsign(reach5_18158) * len2_18159))), Value((((ty_18150 - ((T5_18148 + 1.8) * m3_18049)) - 5.0) - (to_18160 * 3.0)))}; invoke(t34077, NM(138), SITE(22016), t34078, uint32_t(2)); }); });
(void)({ const Value t34079 = c2_17093->v; ({ const Value t34080[] = {add(tw_18149, Value((Jsign(reach5_18158) * len2_18159))), Value((((ty_18150 - ((T5_18148 + 1.8) * m3_18049)) + 5.0) - (to_18160 * 3.0)))}; invoke(t34079, NM(138), SITE(22017), t34080, uint32_t(2)); }); });
(void)({ const Value t34081 = c2_17093->v; invoke(t34081, NM(134), SITE(22018), nullptr, uint32_t(0)); });
}
}
double flash4_18156 = (Jpow(Jmax(0.0, std::sin(num(a2_18154))), 24.0) + Jpow(Jmax(0.0, (-std::sin(num(a2_18154)))), 24.0));
(void)({ Value t34084 = c2_17093->v; ({ const Value t34083 = ({ const Value t34082[] = {G.LAMP_1388, Value((A4_18155 * (0.45 + (0.55 * flash4_18156))))}; call(G.css_1312, undefined, t34082, uint32_t(2)); }); set(t34084, NM(49), t34083, SITE(22019)); t34083; }); });
(void)({ const Value t34085 = c2_17093->v; invoke(t34085, NM(132), SITE(22020), nullptr, uint32_t(0)); });
(void)({ const Value t34086 = c2_17093->v; ({ const Value t34087[] = {tw_18149, Value((ty_18150 - ((T5_18148 + 1.8) * m3_18049))), Value((1.4 + (2.4 * flash4_18156))), Value(0.0), Value(G.TAU30_1375)}; invoke(t34086, NM(146), SITE(22021), t34087, uint32_t(5)); }); });
(void)({ const Value t34088 = c2_17093->v; invoke(t34088, NM(134), SITE(22022), nullptr, uint32_t(0)); });
}
}
break;
}
}
case 13: {
{
double u_18162 = ((less(f1963(Value(1.0), undefined, i_18048), Value(0.5), 0) ? 1.0 : (-1.0)) * 7.0); Value x12_18163 = ({ Value t34090 = ({ Value t34089 = get(i_18048, NM(81), SITE(22023)); add(t34089, Value(((Jmod(num(time_17108->v), 3600.0) * u_18162) * 0.5))); }); f2094(t34090, get(i_18048, NM(74), SITE(22024)), carX_17120, s2_17116, f3_17114, dz_17106); }); double W6_18164 = Jmax((210.0 * m3_18049), 13.0); double y02_18165 = f2095(Value(0.0), get(i_18048, NM(74), SITE(22025)), yh_17122, H0_17119, f3_17114, dz_17106); double d_18166 = Jsign(u_18162); double q2_18167 = (W6_18164 / 210.0);
if (less(Value(y02_18165), bot_17123->v, 1)) {
break;
}
(void)(X_18050->v = x12_18163);
(void)({ const Value t34091 = c2_17093->v; invoke(t34091, NM(132), SITE(22026), nullptr, uint32_t(0)); });
(void)({ const Value t34092 = c2_17093->v; ({ const Value t34093[] = {Value((num(X_18050->v) - ((d_18166 * W6_18164) / 2.0))), Value(y02_18165)}; invoke(t34092, NM(139), SITE(22027), t34093, uint32_t(2)); }); });
(void)({ const Value t34094 = c2_17093->v; ({ const Value t34095[] = {Value((num(X_18050->v) - ((d_18166 * W6_18164) * 0.53))), Value((y02_18165 - (14.0 * q2_18167)))}; invoke(t34094, NM(138), SITE(22028), t34095, uint32_t(2)); }); });
(void)({ const Value t34096 = c2_17093->v; ({ const Value t34097[] = {add(X_18050->v, Value(((d_18166 * W6_18164) * 0.56))), Value((y02_18165 - (16.0 * q2_18167)))}; invoke(t34096, NM(138), SITE(22029), t34097, uint32_t(2)); }); });
(void)({ const Value t34098 = c2_17093->v; ({ const Value t34099[] = {add(X_18050->v, Value(((d_18166 * W6_18164) / 2.0))), Value(y02_18165)}; invoke(t34098, NM(138), SITE(22030), t34099, uint32_t(2)); }); });
(void)({ const Value t34100 = c2_17093->v; invoke(t34100, NM(137), SITE(22031), nullptr, uint32_t(0)); });
(void)f1968(c2_17093);
(void)({ Value t34102 = c2_17093->v; ({ const Value t34101 = f1964(listed({Value(204.0), Value(204.0), Value(196.0)}), undefined, tone3_17186, i_18048, L2_17146, ground4_17179, airy2_17184, st4_17096, here3_17117); set(t34102, NM(49), t34101, SITE(22032)); t34101; }); });
(void)({ const Value t34103 = c2_17093->v; invoke(t34103, NM(132), SITE(22033), nullptr, uint32_t(0)); });
(void)({ const Value t34104 = c2_17093->v; ({ const Value t34105[] = {Value(({ double t34106 = (num(X_18050->v) - ((d_18166 * W6_18164) * 0.47)); Jmin(t34106, (num(X_18050->v) - ((d_18166 * W6_18164) * 0.36))); })), Value((y02_18165 - (38.0 * q2_18167))), Value((W6_18164 * 0.11)), Value((24.0 * q2_18167))}; invoke(t34104, NM(227), SITE(22034), t34105, uint32_t(4)); }); });
if (less(f1963(Value(2.0), undefined, i_18048), Value(0.6), 0)) {
{ double e_18168 = 0.0;
for (; (e_18168 < 6.0); (e_18168 = (e_18168 + 1.0))) {
(void)({ const Value t34108 = c2_17093->v; ({ const Value t34109[] = {Value((num(({ Value t34110 = X_18050->v; add(t34110, Value(((d_18166 * W6_18164) * ((-0.3) + (e_18168 * 0.125))))); })) - (W6_18164 * 0.05))), Value((y02_18165 - ((22.0 + (9.0 * num(f1963(Value(3.0), Value(e_18168), i_18048)))) * q2_18167))), Value((W6_18164 * 0.1)), Value(((8.0 + (9.0 * num(f1963(Value(3.0), Value(e_18168), i_18048)))) * q2_18167))}; invoke(t34108, NM(227), SITE(22035), t34109, uint32_t(4)); }); });
} }
}
(void)f1968(c2_17093);
(void)({ Value t34112 = c2_17093->v; ({ const Value t34111 = f1966(Value(0.9), undefined, L2_17146, r_18052, win3_17166, haze2_18053, i_18048); set(t34112, NM(49), t34111, SITE(22036)); t34111; }); });
(void)({ const Value t34113 = c2_17093->v; ({ const Value t34114[] = {Value((num(X_18050->v) - ((d_18166 * W6_18164) * 0.43))), Value((y02_18165 - (33.0 * q2_18167))), Value(1.4), Value(1.2)}; invoke(t34113, NM(235), SITE(22037), t34114, uint32_t(4)); }); });
(void)({ Value t34117 = c2_17093->v; ({ const Value t34116 = ({ const Value t34115[] = {G.WHITE8_1386, Value((num(get(L2_17146->v, NM(292), SITE(22038))) * 0.8))}; call(G.css_1312, undefined, t34115, uint32_t(2)); }); set(t34117, NM(49), t34116, SITE(22039)); t34116; }); });
(void)({ const Value t34118 = c2_17093->v; ({ const Value t34119[] = {add(X_18050->v, Value(((d_18166 * W6_18164) * 0.46))), Value((y02_18165 - (30.0 * q2_18167))), Value(1.2), Value(1.2)}; invoke(t34118, NM(235), SITE(22040), t34119, uint32_t(4)); }); });
break;
}
}
case 14: {
{
(void)(y_18051->v = Value(f2095(Value(3.0), get(i_18048, NM(74), SITE(22041)), yh_17122, H0_17119, f3_17114, dz_17106)));
(void)({ const double t34120 = Jmax(1.0, (1.5 * m3_18049)); set(c2_17093->v, NM(135), Value(t34120), SITE(22042)); t34120; });
(void)({ Value t34122 = c2_17093->v; ({ const Value t34121 = f1964(listed({Value(96.0), Value(128.0), Value(150.0)}), undefined, tone3_17186, i_18048, L2_17146, ground4_17179, airy2_17184, st4_17096, here3_17117); set(t34122, NM(131), t34121, SITE(22043)); t34121; }); });
(void)({ const Value t34123 = c2_17093->v; invoke(t34123, NM(132), SITE(22044), nullptr, uint32_t(0)); });
(void)f1967(Value((-160.0)), Value((-3.0)), Value(330.0), Value(4.0), c2_17093, X_18050, m3_18049, y_18051);
(void)f1968(c2_17093);
for (Walk t34124(listed({Value((-110.0)), Value((-40.0)), Value(45.0), Value(110.0)})); t34124.next();) { Value a2_18169 = t34124.now();
{
double up6_18170 = (less(f1963(Value(1.0), add(a2_18169, Value(200.0)), i_18048), Value(0.4), 0) ? 1.0 : 0.0);
(void)({ const Value t34125 = c2_17093->v; invoke(t34125, NM(132), SITE(22045), nullptr, uint32_t(0)); });
(void)({ const Value t34126 = c2_17093->v; ({ const Value t34127[] = {({ Value t34128 = X_18050->v; add(t34128, Value(((num(a2_18169) - 9.0) * m3_18049))); }), y_18051->v}; invoke(t34126, NM(139), SITE(22046), t34127, uint32_t(2)); }); });
(void)({ const Value t34129 = c2_17093->v; ({ const Value t34130[] = {({ Value t34131 = X_18050->v; add(t34131, Value(((num(a2_18169) - 7.0) * m3_18049))); }), Value((num(y_18051->v) - (42.0 * m3_18049)))}; invoke(t34129, NM(138), SITE(22047), t34130, uint32_t(2)); }); });
(void)({ const Value t34132 = c2_17093->v; ({ const Value t34133[] = {({ Value t34134 = X_18050->v; add(t34134, Value((num(add(a2_18169, Value(9.0))) * m3_18049))); }), Value((num(y_18051->v) - (42.0 * m3_18049)))}; invoke(t34132, NM(138), SITE(22048), t34133, uint32_t(2)); }); });
(void)({ const Value t34135 = c2_17093->v; ({ const Value t34136[] = {({ Value t34137 = X_18050->v; add(t34137, Value((num(add(a2_18169, Value(11.0))) * m3_18049))); }), y_18051->v}; invoke(t34135, NM(138), SITE(22049), t34136, uint32_t(2)); }); });
(void)({ const Value t34138 = c2_17093->v; ({ const Value t34139[] = {({ Value t34140 = X_18050->v; add(t34140, Value(((num(a2_18169) - 30.0) * m3_18049))); }), Value((num(y_18051->v) - (42.0 * m3_18049)))}; invoke(t34138, NM(139), SITE(22050), t34139, uint32_t(2)); }); });
(void)({ const Value t34141 = c2_17093->v; ({ const Value t34142[] = {({ Value t34143 = X_18050->v; add(t34143, Value((num(add(a2_18169, Value(9.0))) * m3_18049))); }), Value((num(y_18051->v) - (42.0 * m3_18049)))}; invoke(t34141, NM(138), SITE(22051), t34142, uint32_t(2)); }); });
(void)({ const Value t34144 = c2_17093->v; ({ const Value t34145[] = {({ Value t34146 = X_18050->v; add(t34146, Value((num(add(a2_18169, Value((truthy(up6_18170) ? 26.0 : 58.0)))) * m3_18049))); }), Value((num(y_18051->v) - ((truthy(up6_18170) ? 88.0 : 42.0) * m3_18049)))}; invoke(t34144, NM(138), SITE(22052), t34145, uint32_t(2)); }); });
(void)({ const Value t34147 = c2_17093->v; ({ const Value t34148[] = {({ Value t34149 = X_18050->v; add(t34149, Value((num(add(a2_18169, Value(1.0))) * m3_18049))); }), Value((num(y_18051->v) - (42.0 * m3_18049)))}; invoke(t34147, NM(139), SITE(22053), t34148, uint32_t(2)); }); });
(void)({ const Value t34150 = c2_17093->v; ({ const Value t34151[] = {({ Value t34152 = X_18050->v; add(t34152, Value((num(add(a2_18169, Value(3.0))) * m3_18049))); }), Value((num(y_18051->v) - (62.0 * m3_18049)))}; invoke(t34150, NM(138), SITE(22054), t34151, uint32_t(2)); }); });
(void)({ const Value t34153 = c2_17093->v; ({ const Value t34154[] = {({ Value t34155 = X_18050->v; add(t34155, Value((num(add(a2_18169, Value((truthy(up6_18170) ? 20.0 : 40.0)))) * m3_18049))); }), Value((num(y_18051->v) - ((truthy(up6_18170) ? 72.0 : 42.0) * m3_18049)))}; invoke(t34153, NM(138), SITE(22055), t34154, uint32_t(2)); }); });
(void)({ const Value t34156 = c2_17093->v; invoke(t34156, NM(136), SITE(22056), nullptr, uint32_t(0)); });
(void)f1969(add(a2_18169, Value(3.0)), Value(63.0), Value(0.8), L2_17146, m3_18049, haze2_18053, c2_17093, X_18050, y_18051);
}
}
(void)({ Value t34158 = c2_17093->v; ({ const Value t34157 = f1966(Value(0.85), undefined, L2_17146, r_18052, win3_17166, haze2_18053, i_18048); set(t34158, NM(49), t34157, SITE(22057)); t34157; }); });
{ double e_18171 = 0.0;
for (; (e_18171 < 16.0); (e_18171 = (e_18171 + 1.0))) {
(void)({ const Value t34160 = c2_17093->v; ({ const Value t34161[] = {({ Value t34162 = X_18050->v; add(t34162, Value((((-150.0) + (e_18171 * 20.0)) * m3_18049))); }), Value(({ Value t34163 = y_18051->v; (num(t34163) - ((4.0 + (9.0 * num(f1963(Value(5.0), Value(e_18171), i_18048)))) * m3_18049)); })), Value(1.3), Value(1.2)}; invoke(t34160, NM(235), SITE(22058), t34161, uint32_t(4)); }); });
} }
break;
}
}
case 15: {
{
Value M0_18172 = listed({Value((num(X_18050->v) - (130.0 * m3_18049))), Value((num(y_18051->v) - (20.0 * m3_18049)))}); double gy_18173 = ({ Value t34166 = ({ const Value t34164 = land_17111->v; ({ const Value t34165[] = {add(get(i_18048, NM(81), SITE(22059)), Value(190.0)), get(i_18048, NM(74), SITE(22060))}; invoke(t34164, NM(6), SITE(22061), t34165, uint32_t(2)); }); }); f2095(t34166, get(i_18048, NM(74), SITE(22062)), yh_17122, H0_17119, f3_17114, dz_17106); }); Value M1_18174 = listed({add(X_18050->v, Value((190.0 * m3_18049))), Value(Jmin((gy_18173 - (46.0 * m3_18049)), (num(y_18051->v) - (60.0 * m3_18049))))}); Value M22_18175 = listed({add(X_18050->v, Value((520.0 * m3_18049))), Value((num(element(M1_18174, 1.0)) - (250.0 * m3_18049)))}); Value ga0_18177 = get(c2_17093->v, NM(151), SITE(22063));
(void)({ const Value t34167 = c2_17093->v; invoke(t34167, NM(132), SITE(22064), nullptr, uint32_t(0)); });
for (Walk t34168(listed({Value((-3.4)), Value(3.4)})); t34168.next();) { Value e_18184 = t34168.now();
{
(void)({ const Value t34169 = c2_17093->v; ({ const Value t34170[] = {({ Value t34171 = element(M1_18174, 0.0); add(t34171, Value((num(e_18184) * m3_18049))); }), Value((gy_18173 + (2.0 * m3_18049)))}; invoke(t34169, NM(139), SITE(22065), t34170, uint32_t(2)); }); });
(void)({ const Value t34172 = c2_17093->v; ({ const Value t34173[] = {add(element(M1_18174, 0.0), Value(((Jsign(num(e_18184)) * 0.9) * m3_18049))), Value((num(element(M1_18174, 1.0)) - (2.0 * m3_18049)))}; invoke(t34172, NM(138), SITE(22066), t34173, uint32_t(2)); }); });
}
}
{ double e_18185 = 0.0;
for (; (e_18185 < 5.0); (e_18185 = (e_18185 + 1.0))) {
{
double k0_18188 = (e_18185 / 5.0); double k1_18189 = ((e_18185 + 1.0) / 5.0);
(void)({ const Value t34175 = c2_17093->v; ({ const Value t34176[] = {Value(({ Value t34177 = element(M1_18174, 0.0); (num(t34177) - f1973(k0_18188, m3_18049)); })), Value(f1974(k0_18188, gy_18173, M1_18174))}; invoke(t34175, NM(139), SITE(22067), t34176, uint32_t(2)); }); });
(void)({ const Value t34178 = c2_17093->v; ({ const Value t34179[] = {({ Value t34180 = element(M1_18174, 0.0); add(t34180, Value(f1973(k1_18189, m3_18049))); }), Value(f1974(k1_18189, gy_18173, M1_18174))}; invoke(t34178, NM(138), SITE(22068), t34179, uint32_t(2)); }); });
(void)({ const Value t34181 = c2_17093->v; ({ const Value t34182[] = {({ Value t34183 = element(M1_18174, 0.0); add(t34183, Value(f1973(k0_18188, m3_18049))); }), Value(f1974(k0_18188, gy_18173, M1_18174))}; invoke(t34181, NM(139), SITE(22069), t34182, uint32_t(2)); }); });
(void)({ const Value t34184 = c2_17093->v; ({ const Value t34185[] = {Value(({ Value t34186 = element(M1_18174, 0.0); (num(t34186) - f1973(k1_18189, m3_18049)); })), Value(f1974(k1_18189, gy_18173, M1_18174))}; invoke(t34184, NM(138), SITE(22070), t34185, uint32_t(2)); }); });
}
} }
(void)({ const Value t34187 = c2_17093->v; ({ const Value t34188[] = {Value((num(element(M1_18174, 0.0)) - (4.0 * m3_18049))), element(M1_18174, 1.0)}; invoke(t34187, NM(139), SITE(22071), t34188, uint32_t(2)); }); });
(void)({ const Value t34189 = c2_17093->v; ({ const Value t34190[] = {add(element(M1_18174, 0.0), Value((4.0 * m3_18049))), element(M1_18174, 1.0)}; invoke(t34189, NM(138), SITE(22072), t34190, uint32_t(2)); }); });
(void)({ const Value t34191 = c2_17093->v; invoke(t34191, NM(136), SITE(22073), nullptr, uint32_t(0)); });
(void)({ const Value t34192 = c2_17093->v; invoke(t34192, NM(132), SITE(22074), nullptr, uint32_t(0)); });
{ double e_18192 = 0.0;
for (; (e_18192 <= 10.0); (e_18192 = (e_18192 + 1.0))) {
(void)({ const Value t34194 = c2_17093->v; ({ Arr* t34195 = array(1); spread(t34195, f1972(M0_18172, M1_18174, 12.0, (e_18192 / 10.0), m3_18049)); const Value t34195r = invoke(t34194, NM(138), SITE(22075), t34195->a, uint32_t(t34195->n)); keep(t34195); t34195r; }); });
} }
(void)({ const Value t34196 = c2_17093->v; invoke(t34196, NM(136), SITE(22076), nullptr, uint32_t(0)); });
{ double e_18193 = 0.0;
for (; (e_18193 < 12.0); (e_18193 = (e_18193 + 1.0))) {
{
(void)({ Value t34199 = c2_17093->v; ({ const double t34198 = (num(ga0_18177) * (1.0 - ((e_18193 + 0.5) / 12.0))); set(t34199, NM(151), Value(t34198), SITE(22077)); t34198; }); });
(void)({ const Value t34200 = c2_17093->v; invoke(t34200, NM(132), SITE(22078), nullptr, uint32_t(0)); });
(void)({ const Value t34201 = c2_17093->v; ({ Arr* t34202 = array(1); spread(t34202, f1972(M1_18174, M22_18175, 20.0, (e_18193 / 12.0), m3_18049)); const Value t34202r = invoke(t34201, NM(139), SITE(22079), t34202->a, uint32_t(t34202->n)); keep(t34202); t34202r; }); });
(void)({ const Value t34203 = c2_17093->v; ({ Arr* t34204 = array(1); spread(t34204, f1972(M1_18174, M22_18175, 20.0, ((e_18193 + 1.0) / 12.0), m3_18049)); const Value t34204r = invoke(t34203, NM(138), SITE(22080), t34204->a, uint32_t(t34204->n)); keep(t34204); t34204r; }); });
(void)({ const Value t34205 = c2_17093->v; invoke(t34205, NM(136), SITE(22081), nullptr, uint32_t(0)); });
}
} }
for (Walk t34206(listed({Value(0.0), Value(0.5)})); t34206.next();) { Value p_18194 = t34206.now();
{
double u_18195 = std::fabs(((Jmod(num(add(Value((num(time_17108->v) / 240.0)), p_18194)), 1.0) * 2.0) - 1.0)); const Value t34207 = listOf(((u_18195 < 0.5) ? f1972(M0_18172, M1_18174, 12.0, (u_18195 * 2.0), m3_18049) : f1972(M1_18174, M22_18175, 20.0, ((u_18195 * 2.0) - 1.0), m3_18049))); Value gx_18196 = element(t34207, 0.0); Value g1_18197 = element(t34207, 1.0);
(void)({ Value t34210 = c2_17093->v; ({ const double t34209 = (num(ga0_18177) * (1.0 - num(({ const Value t34208[] = {Value(u_18195), Value(0.5), Value(0.9)}; call(G.ease_28, undefined, t34208, uint32_t(3)); })))); set(t34210, NM(151), Value(t34209), SITE(22082)); t34209; }); });
if (less(get(c2_17093->v, NM(151), SITE(22083)), Value(0.03), 0)) {
continue;
}
(void)({ const Value t34211 = col_18056; set(c2_17093->v, NM(49), t34211, SITE(22084)); t34211; });
(void)({ const Value t34212 = c2_17093->v; invoke(t34212, NM(132), SITE(22085), nullptr, uint32_t(0)); });
(void)({ const Value t34213 = c2_17093->v; ({ const Value t34214[] = {gx_18196, g1_18197}; invoke(t34213, NM(139), SITE(22086), t34214, uint32_t(2)); }); });
(void)({ const Value t34215 = c2_17093->v; ({ const Value t34216[] = {gx_18196, add(g1_18197, Value(4.0))}; invoke(t34215, NM(138), SITE(22087), t34216, uint32_t(2)); }); });
(void)({ const Value t34217 = c2_17093->v; ({ const Value t34218[] = {Value((num(gx_18196) - 3.0)), add(g1_18197, Value(4.0)), Value(6.0), Value(4.0)}; invoke(t34217, NM(227), SITE(22088), t34218, uint32_t(4)); }); });
(void)f1968(c2_17093);
(void)({ Value t34220 = c2_17093->v; ({ const Value t34219 = f1966(Value(0.9), undefined, L2_17146, r_18052, win3_17166, haze2_18053, i_18048); set(t34220, NM(49), t34219, SITE(22089)); t34219; }); });
(void)({ const Value t34221 = c2_17093->v; ({ const Value t34222[] = {Value((num(gx_18196) - 2.0)), add(g1_18197, Value(5.0)), Value(4.0), Value(1.4)}; invoke(t34221, NM(235), SITE(22090), t34222, uint32_t(4)); }); });
}
}
(void)({ const Value t34223 = ga0_18177; set(c2_17093->v, NM(151), t34223, SITE(22091)); t34223; });
{
double yb_18198 = (({ double t34227 = ({ Value t34226 = ({ const Value t34224 = land_17111->v; ({ const Value t34225[] = {Value((num(get(i_18048, NM(81), SITE(22092))) - 131.0)), get(i_18048, NM(74), SITE(22093))}; invoke(t34224, NM(6), SITE(22094), t34225, uint32_t(2)); }); }); f2095(t34226, get(i_18048, NM(74), SITE(22095)), yh_17122, H0_17119, f3_17114, dz_17106); }); (t34227 - num(y_18051->v)); }) + 2.0);
(void)({ const Value t34228 = c2_17093->v; invoke(t34228, NM(132), SITE(22096), nullptr, uint32_t(0)); });
(void)({ Value t34230 = c2_17093->v; ({ const Value t34229 = f1964(listed({Value(170.0), Value(164.0), Value(152.0)}), undefined, tone3_17186, i_18048, L2_17146, ground4_17179, airy2_17184, st4_17096, here3_17117); set(t34230, NM(49), t34229, SITE(22097)); t34229; }); });
(void)f1967(Value((-142.0)), Value(((-yb_18198) / m3_18049)), Value(24.0), Value((17.0 + (yb_18198 / m3_18049))), c2_17093, X_18050, m3_18049, y_18051);
(void)f1968(c2_17093);
(void)({ const Value t34231 = c2_17093->v; invoke(t34231, NM(132), SITE(22098), nullptr, uint32_t(0)); });
(void)({ const Value t34232 = c2_17093->v; ({ const Value t34233[] = {Value((num(X_18050->v) - (145.0 * m3_18049))), Value((num(y_18051->v) - (17.0 * m3_18049)))}; invoke(t34232, NM(139), SITE(22099), t34233, uint32_t(2)); }); });
(void)({ const Value t34234 = c2_17093->v; ({ const Value t34235[] = {Value((num(X_18050->v) - (139.0 * m3_18049))), Value((num(y_18051->v) - (24.0 * m3_18049)))}; invoke(t34234, NM(138), SITE(22100), t34235, uint32_t(2)); }); });
(void)({ const Value t34236 = c2_17093->v; ({ const Value t34237[] = {Value((num(X_18050->v) - (115.0 * m3_18049))), Value((num(y_18051->v) - (21.0 * m3_18049)))}; invoke(t34236, NM(138), SITE(22101), t34237, uint32_t(2)); }); });
(void)({ const Value t34238 = c2_17093->v; ({ const Value t34239[] = {Value((num(X_18050->v) - (115.0 * m3_18049))), Value((num(y_18051->v) - (17.0 * m3_18049)))}; invoke(t34238, NM(138), SITE(22102), t34239, uint32_t(2)); }); });
(void)({ Value t34241 = c2_17093->v; ({ const Value t34240 = f1964(get(G.MAT_1390, NM(1399), SITE(22103)), undefined, tone3_17186, i_18048, L2_17146, ground4_17179, airy2_17184, st4_17096, here3_17117); set(t34241, NM(49), t34240, SITE(22104)); t34240; }); });
(void)f1968(c2_17093);
(void)({ Value t34243 = c2_17093->v; ({ const Value t34242 = f1966(Value(0.8), undefined, L2_17146, r_18052, win3_17166, haze2_18053, i_18048); set(t34243, NM(49), t34242, SITE(22105)); t34242; }); });
{ double e_18199 = 0.0;
for (; (e_18199 < 4.0); (e_18199 = (e_18199 + 1.0))) {
(void)({ const Value t34245 = c2_17093->v; ({ const Value t34246[] = {Value(({ Value t34247 = X_18050->v; (num(t34247) - ((138.0 - (e_18199 * 5.0)) * m3_18049)); })), Value((num(y_18051->v) - (8.0 * m3_18049))), Value((2.6 * m3_18049)), Value((2.4 * m3_18049))}; invoke(t34245, NM(235), SITE(22106), t34246, uint32_t(4)); }); });
} }
}
break;
}
}
case 16: {
{
double W6_18200 = (260.0 + (420.0 * num(f1963(Value(1.0), undefined, i_18048)))); double T5_18201 = ({ double t34248 = (150.0 + (130.0 * num(f1963(Value(2.0), undefined, i_18048)))); (t34248 * (less(f1963(Value(3.0), undefined, i_18048), Value(0.5), 0) ? 1.0 : 0.8)); }); Value l_18202 = listed({listed({Value((-1.5)), Value((-0.05))}), listed({Value((-1.0)), Value(0.3)}), listed({Value((-0.86)), Value(0.42)}), listed({Value((-0.8)), Value(0.92)}), listed({Value((-0.55)), Value(1.0)}), listed({Value((-0.1)), Value(0.97)}), listed({Value(0.2), Value(1.0)}), listed({Value(0.62), Value(0.96)}), listed({Value(0.7), Value(0.62)}), listed({Value(0.8), Value(0.55)}), listed({Value(0.86), Value(0.36)}), listed({Value(1.1), Value(0.22)}), listed({Value(1.6), Value((-0.05))})});
(void)({ const Value t34249 = c2_17093->v; invoke(t34249, NM(132), SITE(22107), nullptr, uint32_t(0)); });
(void)({ const Value t34250 = l_18202; ({ const Value t34251[] = {Value(function(w1975, "", 2, {Value(reinterpret_cast<uint64_t>(c2_17093), 0), Value(reinterpret_cast<uint64_t>(X_18050), 0), Value(W6_18200), Value(m3_18049), Value(reinterpret_cast<uint64_t>(y_18051), 0), Value(T5_18201)}, 2))}; invoke(t34250, NM(12), SITE(22108), t34251, uint32_t(1)); }); });
(void)f1968(c2_17093);
(void)({ const Value t34252 = c2_17093->v; invoke(t34252, NM(54), SITE(22109), nullptr, uint32_t(0)); });
(void)({ const double t34253 = 0.4; set(c2_17093->v, NM(151), Value(t34253), SITE(22110)); t34253; });
(void)({ const Value t34254 = c2_17093->v; invoke(t34254, NM(132), SITE(22111), nullptr, uint32_t(0)); });
(void)({ const Value t34255 = c2_17093->v; ({ const Value t34256[] = {Value((num(X_18050->v) - (((0.8 * W6_18200) * 0.5) * m3_18049))), Value((num(y_18051->v) - ((0.8 * T5_18201) * m3_18049)))}; invoke(t34255, NM(139), SITE(22112), t34256, uint32_t(2)); }); });
(void)({ const Value t34257 = c2_17093->v; ({ const Value t34258[] = {add(X_18050->v, Value((((0.66 * W6_18200) * 0.5) * m3_18049))), Value((num(y_18051->v) - ((0.79 * T5_18201) * m3_18049)))}; invoke(t34257, NM(138), SITE(22113), t34258, uint32_t(2)); }); });
{ double e_18206 = 0.0;
for (; (e_18206 < 7.0); (e_18206 = (e_18206 + 1.0))) {
{
double a2_18207 = ((-0.7) + (1.3 * num(f1963(Value(5.0), Value(e_18206), i_18048))));
(void)({ const Value t34260 = c2_17093->v; ({ const Value t34261[] = {add(X_18050->v, Value((((a2_18207 * W6_18200) * 0.5) * m3_18049))), Value((num(y_18051->v) - ((0.78 * T5_18201) * m3_18049)))}; invoke(t34260, NM(139), SITE(22114), t34261, uint32_t(2)); }); });
(void)({ const Value t34262 = c2_17093->v; ({ const Value t34263[] = {add(X_18050->v, Value((((a2_18207 * W6_18200) * 0.5) * m3_18049))), Value(({ Value t34264 = y_18051->v; (num(t34264) - (((0.45 + (0.15 * num(f1963(Value(6.0), Value(e_18206), i_18048)))) * T5_18201) * m3_18049)); }))}; invoke(t34262, NM(138), SITE(22115), t34263, uint32_t(2)); }); });
}
} }
(void)({ const Value t34265 = c2_17093->v; invoke(t34265, NM(136), SITE(22116), nullptr, uint32_t(0)); });
(void)({ const Value t34266 = c2_17093->v; invoke(t34266, NM(61), SITE(22117), nullptr, uint32_t(0)); });
break;
}
}
case 17: {
{
{ double j_18208 = 0.0;
for (; (j_18208 < 4.0); (j_18208 = (j_18208 + 1.0))) {
{
double a2_18209 = ((j_18208 - 1.5) * 70.0); double R3_18210 = (12.5 * m3_18049);
(void)({ const Value t34268 = c2_17093->v; invoke(t34268, NM(132), SITE(22118), nullptr, uint32_t(0)); });
(void)({ const Value t34269 = c2_17093->v; ({ const Value t34270[] = {add(X_18050->v, Value(((a2_18209 - 5.0) * m3_18049))), add(y_18051->v, Value(2.0))}; invoke(t34269, NM(139), SITE(22119), t34270, uint32_t(2)); }); });
(void)({ const Value t34271 = c2_17093->v; ({ const Value t34272[] = {add(X_18050->v, Value((a2_18209 * m3_18049))), Value((num(y_18051->v) - (13.0 * m3_18049)))}; invoke(t34271, NM(138), SITE(22120), t34272, uint32_t(2)); }); });
(void)({ const Value t34273 = c2_17093->v; ({ const Value t34274[] = {add(X_18050->v, Value(((a2_18209 + 5.0) * m3_18049))), add(y_18051->v, Value(2.0))}; invoke(t34273, NM(138), SITE(22121), t34274, uint32_t(2)); }); });
(void)({ const Value t34275 = c2_17093->v; invoke(t34275, NM(136), SITE(22122), nullptr, uint32_t(0)); });
(void)({ const Value t34276 = c2_17093->v; invoke(t34276, NM(132), SITE(22123), nullptr, uint32_t(0)); });
(void)({ const Value t34277 = c2_17093->v; ({ const Value t34278[] = {add(X_18050->v, Value((a2_18209 * m3_18049))), Value((num(y_18051->v) - (17.0 * m3_18049))), Value(R3_18210), Value((R3_18210 * 0.42)), Value((-0.75)), Value(0.0), Value(M_PI)}; invoke(t34277, NM(133), SITE(22124), t34278, uint32_t(7)); }); });
(void)({ const Value t34279 = c2_17093->v; invoke(t34279, NM(137), SITE(22125), nullptr, uint32_t(0)); });
(void)f1968(c2_17093);
(void)({ const Value t34280 = c2_17093->v; invoke(t34280, NM(132), SITE(22126), nullptr, uint32_t(0)); });
(void)({ const Value t34281 = c2_17093->v; ({ const Value t34282[] = {add(X_18050->v, Value((a2_18209 * m3_18049))), Value((num(y_18051->v) - (17.0 * m3_18049)))}; invoke(t34281, NM(139), SITE(22127), t34282, uint32_t(2)); }); });
(void)({ const Value t34283 = c2_17093->v; ({ const Value t34284[] = {add(X_18050->v, Value(((a2_18209 - 7.0) * m3_18049))), Value((num(y_18051->v) - (25.0 * m3_18049)))}; invoke(t34283, NM(138), SITE(22128), t34284, uint32_t(2)); }); });
(void)({ const Value t34285 = c2_17093->v; invoke(t34285, NM(136), SITE(22129), nullptr, uint32_t(0)); });
}
} }
(void)f1969(Value((-105.0)), Value(30.0), undefined, L2_17146, m3_18049, haze2_18053, c2_17093, X_18050, y_18051);
break;
}
}
case 18: {
break;
}
case 19: {
(void)({ Value t34287; t34287 = ({ const Value t34288 = get(get(world_17095, NM(62), SITE(22130)), NM(1326), SITE(22131)); if (t34288.none()) goto L34286; const Value t34289 = element(t34288, get(i_18048, NM(140), SITE(22132))); if (t34289.none()) goto L34286; ({ const Value t34290[] = {f2116(keep4_17197, big3_17190, turn4_17110, sunX_17131, view10_17127, along3_17294, inTunnel_17203, c2_17093, box10_17094, right_17124, world_17095, land_17111, st4_17096, s2_17116, v_17103, vel_17102, f3_17114, k_17113, dz_17106, PX_17125, PY_17126, H0_17119, yh_17122, bot_17123, X02_17221, X12_17222, L2_17146, line8_17182, pale2_17181, white2_17140, here3_17117, time_17108, sky2_17128, lamps3_17159, lampK_17156, glare_17161, thick_17163, win3_17166, hour_17162, dew_17189, doy_17135, sunEl_17129, bare6_17137, autumn2_17136, snow2_17138, ra_17141, rb_17142, rt_17143, RG_17107, now3_17168, own8_17101, len_17112, water5_17202, seaNow_17211, FARS2_17216, motor_17217, tone3_17186, across2_17255, airy2_17184, frost_17176, dry6_17177, ground4_17179, rock2_17180, smear_17187, ride4_17329, veh_17331, folk3_17287, lives_17283, herd_17291, animal_17289, stroll2_17288, looks_17286, dust2_17292, blinkOn_17293, headlamp_17333, near11_17229, clearOf_17236, kit__17193), i_18048, made(SHAPE(373), {X_18050->v, y_18051->v, Value(m3_18049), r_18052, Value(haze2_18053), mat5_18054, line9_18058, soil_18057, lit6_18059, done2_18062, red_18064, box__18061, Value(blink2_18063)})}; call(t34289, t34288, t34290, uint32_t(3)); }); }); L34286: t34287; });
}
} }
return undefined;
}
// function 58469
Value w2312(const Call& c) { Globals& G = *now_; (void)c;   const Value w_20242 = c.fn->held_()[0]; const double bare6_20239 = num(c.fn->held_()[1]);  Value v_20243 = c[0]; Value i_20244 = c[1]; 
return ({ const Value t38824[] = {v_20243, element(w_20242, i_20244), Value(bare6_20239)}; call(G.mix_26, undefined, t38824, uint32_t(3)); });
}
// function 58599
Value w2326(const Call& c) { (void)c;     Value p_20398 = c[0]; Value q2_20399 = c[1]; 
return Value(({ Value t39051 = element(p_20398, 1.0); (num(t39051) - num(element(q2_20399, 1.0))); }));
}
// hut4 58712
Value f2336(Value K_20488, Value x_20489, Value y_20490, Value m3_20491, Value o_20492) { Globals& G = *now_; 
const Value t39185 = K_20488; needObject(t39185); Value c2_20493 = get(t39185, NM(99), SITE(25161)); Value css11_20494 = get(t39185, NM(188), SITE(25162)); Value mixc12_20495 = get(t39185, NM(189), SITE(25163)); Value L2_20496 = get(t39185, NM(190), SITE(25164)); Value R3_20498 = get(({ const Value t39186 = get(K_20488, NM(90), SITE(25165)); ({ const Value t39187[] = {get(o_20492, NM(76), SITE(25166)), Value(12.0)}; invoke(t39186, NM(6), SITE(25167), t39187, uint32_t(2)); }); }), NM(348), SITE(25168));
(void)({ const Value t39192 = ({ const Value t39188[] = {({ const Value t39189[] = {get(K_20488, NM(195), SITE(25169)), get(L2_20496, NM(238), SITE(25170)), ({ const Value t39190 = K_20488; ({ const Value t39191[] = {get(o_20492, NM(74), SITE(25171))}; invoke(t39190, NM(256), SITE(25172), t39191, uint32_t(1)); }); })}; call(mixc12_20495, undefined, t39189, uint32_t(3)); }), Value(0.5)}; call(css11_20494, undefined, t39188, uint32_t(2)); }); set(c2_20493, NM(131), t39192, SITE(25173)); t39192; });
(void)({ const double t39193 = 0.7; set(c2_20493, NM(135), Value(t39193), SITE(25174)); t39193; });
Value W6_20504 = undefined;
if ((equal(R3_20498, TX(1763)) || equal(R3_20498, TX(15)))) {
{
(void)(W6_20504 = Value((15.0 + (5.0 * num(f2337(2.0, K_20488, o_20492))))));
bool two6_20513 = less(f2337(3.0, K_20488, o_20492), Value(0.5), 0); double H5_20514 = (two6_20513 ? 5.8 : 3.0); Value wall4_20515 = ({ Value t39194 = listed({listed({Value(222.0), Value(200.0), Value(170.0)}), listed({Value(212.0), Value(184.0), Value(150.0)}), listed({Value(230.0), Value(214.0), Value(192.0)}), listed({Value(204.0), Value(172.0), Value(142.0)})}); element(t39194, double(i32((num(f2337(4.0, K_20488, o_20492)) * 4.0)) | i32(0.0))); }); Value tile_20516 = ({ Value t39195 = listed({listed({Value(172.0), Value(108.0), Value(82.0)}), listed({Value(156.0), Value(100.0), Value(80.0)}), listed({Value(148.0), Value(122.0), Value(102.0)})}); element(t39195, double(i32((num(f2337(5.0, K_20488, o_20492)) * 3.0)) | i32(0.0))); });
(void)({ Value t39196 = listed({listed({Value(0.0), Value((-1.0))}), listed({Value(0.0), Value(H5_20514)}), listed({W6_20504, Value(H5_20514)}), listed({W6_20504, Value((-1.0))})}); f2342(t39196, f2338(wall4_20515, css11_20494, mixc12_20495, K_20488, o_20492, L2_20496), c2_20493, o_20492, x_20489, m3_20491, y_20490); });
(void)({ Value t39197 = listed({listed({Value((-0.7)), Value(H5_20514)}), listed({Value(2.4), Value((H5_20514 + 2.0))}), listed({Value((num(W6_20504) - 2.4)), Value((H5_20514 + 2.0))}), listed({add(W6_20504, Value(0.7)), Value(H5_20514)})}); f2342(t39197, f2339(tile_20516, K_20488, css11_20494, mixc12_20495, o_20492, L2_20496), c2_20493, o_20492, x_20489, m3_20491, y_20490); });
if (two6_20513) {
{
(void)({ Value t39198 = listed({listed({W6_20504, Value((-1.0))}), listed({W6_20504, Value(2.8)}), listed({add(W6_20504, Value(6.0)), Value(2.8)}), listed({add(W6_20504, Value(6.0)), Value((-1.0))})}); f2342(t39198, f2338(wall4_20515, css11_20494, mixc12_20495, K_20488, o_20492, L2_20496), c2_20493, o_20492, x_20489, m3_20491, y_20490); });
(void)({ Value t39199 = listed({listed({W6_20504, Value(2.8)}), listed({W6_20504, Value(4.2)}), listed({add(W6_20504, Value(5.0)), Value(4.2)}), listed({add(W6_20504, Value(6.6)), Value(2.8)})}); f2342(t39199, f2339(tile_20516, K_20488, css11_20494, mixc12_20495, o_20492, L2_20496), c2_20493, o_20492, x_20489, m3_20491, y_20490); });
}
}
(void)({ Value t39200 = listed({listed({Value((-3.0)), Value((-1.0))}), listed({Value((-3.0)), Value(1.2)}), listed({add(W6_20504, Value(9.0)), Value(1.2)}), listed({add(W6_20504, Value(9.0)), Value((-1.0))})}); f2342(t39200, f2338(listed({Value(188.0), Value(164.0), Value(136.0)}), css11_20494, mixc12_20495, K_20488, o_20492, L2_20496), c2_20493, o_20492, x_20489, m3_20491, y_20490); });
}
} else {
if ((equal(R3_20498, TX(1764)) || equal(R3_20498, TX(1765)))) {
{
(void)(W6_20504 = Value((9.0 + (4.0 * num(f2337(2.0, K_20488, o_20492))))));
Value log_20517 = ({ Value t39201 = listed({listed({Value(128.0), Value(88.0), Value(60.0)}), listed({Value(108.0), Value(78.0), Value(58.0)}), listed({Value(146.0), Value(106.0), Value(74.0)})}); element(t39201, double(i32((num(f2337(3.0, K_20488, o_20492)) * 3.0)) | i32(0.0))); });
(void)({ Value t39202 = listed({listed({Value(0.0), Value((-1.0))}), listed({Value(0.0), Value(3.0)}), listed({Value((num(W6_20504) / 2.0)), Value((3.0 + (num(W6_20504) * 0.42)))}), listed({W6_20504, Value(3.0)}), listed({W6_20504, Value((-1.0))})}); f2342(t39202, f2338(log_20517, css11_20494, mixc12_20495, K_20488, o_20492, L2_20496), c2_20493, o_20492, x_20489, m3_20491, y_20490); });
(void)({ Value t39203 = listed({listed({Value((-1.0)), Value(2.4)}), listed({Value((num(W6_20504) / 2.0)), Value((3.9 + (num(W6_20504) * 0.42)))}), listed({add(W6_20504, Value(1.0)), Value(2.4)}), listed({Value((num(W6_20504) / 2.0)), Value((3.0 + (num(W6_20504) * 0.42)))})}); f2342(t39203, f2339(listed({Value(92.0), Value(104.0), Value(92.0)}), K_20488, css11_20494, mixc12_20495, o_20492, L2_20496), c2_20493, o_20492, x_20489, m3_20491, y_20490); });
(void)({ Value t39204 = listed({listed({Value((num(W6_20504) * 0.68)), Value(4.0)}), listed({Value((num(W6_20504) * 0.68)), Value((4.6 + (num(W6_20504) * 0.34)))}), listed({Value((num(W6_20504) * 0.8)), Value((4.6 + (num(W6_20504) * 0.34)))}), listed({Value((num(W6_20504) * 0.8)), Value(4.0)})}); f2342(t39204, f2338(listed({Value(140.0), Value(134.0), Value(126.0)}), css11_20494, mixc12_20495, K_20488, o_20492, L2_20496), c2_20493, o_20492, x_20489, m3_20491, y_20490); });
}
} else {
if (equal(R3_20498, TX(1766))) {
{
(void)(W6_20504 = Value((12.0 + (3.0 * num(f2337(2.0, K_20488, o_20492))))));
(void)({ Value t39206 = listed({listed({Value(0.0), Value((-0.6))}), listed({Value(0.0), Value(3.4)}), listed({W6_20504, Value(3.4)}), listed({W6_20504, Value((-0.6))})}); f2342(t39206, f2338(({ Value t39205 = listed({listed({Value(226.0), Value(220.0), Value(204.0)}), listed({Value(206.0), Value(196.0), Value(176.0)}), listed({Value(168.0), Value(176.0), Value(170.0)})}); element(t39205, double(i32((num(f2337(3.0, K_20488, o_20492)) * 3.0)) | i32(0.0))); }), css11_20494, mixc12_20495, K_20488, o_20492, L2_20496), c2_20493, o_20492, x_20489, m3_20491, y_20490); });
(void)({ Value t39208 = listed({listed({Value((-0.6)), Value(3.3)}), listed({Value(2.0), Value(6.0)}), listed({Value((num(W6_20504) - 2.0)), Value(6.0)}), listed({add(W6_20504, Value(0.6)), Value(3.3)})}); f2342(t39208, f2339(({ Value t39207 = listed({listed({Value(132.0), Value(92.0), Value(76.0)}), listed({Value(96.0), Value(112.0), Value(104.0)}), listed({Value(128.0), Value(122.0), Value(114.0)})}); element(t39207, double(i32((num(f2337(4.0, K_20488, o_20492)) * 3.0)) | i32(0.0))); }), K_20488, css11_20494, mixc12_20495, o_20492, L2_20496), c2_20493, o_20492, x_20489, m3_20491, y_20490); });
if (less(f2337(5.0, K_20488, o_20492), Value(0.7), 0)) {
{
(void)({ Value t39209 = listed({listed({add(W6_20504, Value(5.0)), Value((-0.6))}), listed({add(W6_20504, Value(5.0)), Value(5.0)}), listed({add(W6_20504, Value(11.0)), Value(8.6)}), listed({add(W6_20504, Value(17.0)), Value(5.0)}), listed({add(W6_20504, Value(17.0)), Value((-0.6))})}); f2342(t39209, f2338((less(f2337(6.0, K_20488, o_20492), Value(0.5), 0) ? listed({Value(158.0), Value(74.0), Value(58.0)}) : listed({Value(176.0), Value(172.0), Value(160.0)})), css11_20494, mixc12_20495, K_20488, o_20492, L2_20496), c2_20493, o_20492, x_20489, m3_20491, y_20490); });
(void)({ Value t39210 = listed({listed({add(W6_20504, Value(4.4)), Value(4.7)}), listed({add(W6_20504, Value(11.0)), Value(9.2)}), listed({add(W6_20504, Value(17.6)), Value(4.7)}), listed({add(W6_20504, Value(11.0)), Value(8.4)})}); f2342(t39210, f2339(listed({Value(150.0), Value(146.0), Value(138.0)}), K_20488, css11_20494, mixc12_20495, o_20492, L2_20496), c2_20493, o_20492, x_20489, m3_20491, y_20490); });
}
}
}
} else {
if (equal(R3_20498, TX(1767))) {
{
(void)(W6_20504 = Value((7.0 + (3.0 * num(f2337(2.0, K_20488, o_20492))))));
Value wall4_20518 = ({ Value t39211 = listed({listed({Value(206.0), Value(188.0), Value(160.0)}), listed({Value(150.0), Value(104.0), Value(84.0)}), listed({Value(142.0), Value(158.0), Value(148.0)}), listed({Value(198.0), Value(166.0), Value(112.0)})}); element(t39211, double(i32((num(f2337(3.0, K_20488, o_20492)) * 4.0)) | i32(0.0))); });
(void)({ Value t39212 = listed({listed({Value(0.0), Value((-2.0))}), listed({Value(0.0), Value(3.0)}), listed({Value((num(W6_20504) / 2.0)), Value(5.2)}), listed({W6_20504, Value(3.0)}), listed({W6_20504, Value((-2.0))})}); f2342(t39212, f2338(wall4_20518, css11_20494, mixc12_20495, K_20488, o_20492, L2_20496), c2_20493, o_20492, x_20489, m3_20491, y_20490); });
(void)({ Value t39213 = listed({listed({Value((-0.6)), Value(2.7)}), listed({Value((num(W6_20504) / 2.0)), Value(5.7)}), listed({add(W6_20504, Value(0.6)), Value(2.7)}), listed({Value((num(W6_20504) / 2.0)), Value(5.1)})}); f2342(t39213, f2339(listed({Value(134.0), Value(112.0), Value(98.0)}), K_20488, css11_20494, mixc12_20495, o_20492, L2_20496), c2_20493, o_20492, x_20489, m3_20491, y_20490); });
}
} else {
{
(void)(W6_20504 = Value((12.0 + (5.0 * num(f2337(2.0, K_20488, o_20492))))));
(void)({ Value t39215 = listed({listed({Value(0.0), Value((-0.6))}), listed({Value(0.0), Value(2.7)}), listed({W6_20504, Value(2.7)}), listed({W6_20504, Value((-0.6))})}); f2342(t39215, f2338(({ Value t39214 = listed({listed({Value(196.0), Value(170.0), Value(138.0)}), listed({Value(212.0), Value(196.0), Value(170.0)}), listed({Value(170.0), Value(142.0), Value(118.0)})}); element(t39214, double(i32((num(f2337(3.0, K_20488, o_20492)) * 3.0)) | i32(0.0))); }), css11_20494, mixc12_20495, K_20488, o_20492, L2_20496), c2_20493, o_20492, x_20489, m3_20491, y_20490); });
(void)({ Value t39217 = listed({listed({Value((-0.5)), Value(2.7)}), listed({Value(1.0), Value(3.6)}), listed({Value((num(W6_20504) - 1.0)), Value(3.6)}), listed({add(W6_20504, Value(0.5)), Value(2.7)})}); f2342(t39217, f2339(({ Value t39216 = listed({listed({Value(136.0), Value(108.0), Value(90.0)}), listed({Value(150.0), Value(140.0), Value(126.0)})}); element(t39216, double(i32((num(f2337(4.0, K_20488, o_20492)) * 2.0)) | i32(0.0))); }), K_20488, css11_20494, mixc12_20495, o_20492, L2_20496), c2_20493, o_20492, x_20489, m3_20491, y_20490); });
}
}
}
}
}
if (less(get(o_20492, NM(180), SITE(25175)), Value(0.01), 1)) {
{
Value s2_20519 = ({ const Value t39218[] = {Value((1.4 * num(m3_20491))), Value(1.0), Value(2.2)}; call(G.clamp_25, undefined, t39218, uint32_t(3)); });
(void)({ const Value t39220 = ({ const Value t39219[] = {G.WARM3_262, get(o_20492, NM(180), SITE(25176))}; call(css11_20494, undefined, t39219, uint32_t(2)); }); set(c2_20493, NM(49), t39220, SITE(25177)); t39220; });
(void)({ const Value t39221 = c2_20493; ({ const Value t39222[] = {f2340(Value((num(W6_20504) * 0.2)), x_20489, m3_20491), Value(f2341(Value(2.2), y_20490, m3_20491)), s2_20519, s2_20519}; invoke(t39221, NM(235), SITE(25178), t39222, uint32_t(4)); }); });
if (less(f2337(8.0, K_20488, o_20492), Value(0.6), 0)) {
(void)({ const Value t39223 = c2_20493; ({ const Value t39224[] = {f2340(Value((num(W6_20504) * 0.6)), x_20489, m3_20491), Value(f2341(Value(2.2), y_20490, m3_20491)), s2_20519, s2_20519}; invoke(t39223, NM(235), SITE(25179), t39224, uint32_t(4)); }); });
}
}
}
return undefined;
}
Value w2336(const Call& c) { (void)c;  return Value(f2336(c[0], c[1], c[2], c[3], c[4])); }
// r 67921
Value f2592(double n3_22254, Value sd_22206, Value q2_22248, Box* e_22249) { Globals& G = *now_; 
return ({ const Value t42977[] = {sd_22206, Value((1944.0 + n3_22254)), element(q2_22248, 3.0), e_22249->v}; call(G.hash_29, undefined, t42977, uint32_t(4)); });
}
// herder 72756
Value f2731(Value K_23497, Value X_23498, Value z_23499, Value i_23500, double dir_23501, Value walk4_23502) { Globals& G = *now_; if (missing(dir_23501)) dir_23501 = 1.0; 
double s2_23503 = (equal(walk4_23502, ({ 0.0; undefined; })) ? 0.0 : (std::sin(num(walk4_23502)) * 0.06)); Value q2_23504 = ({ Value t45666 = listed({listed({Value(186.0), Value(52.0), Value(44.0)}), listed({Value(160.0), Value(44.0), Value(62.0)}), listed({Value(66.0), Value(74.0), Value(140.0)})}); element(t45666, Jmod(double(i32(num(i_23500)) & i32(255.0)), 3.0)); });
(void)({ const Value t45667 = K_23497; ({ const Value t45668[] = {X_23498, z_23499, ({ Obj* t45669 = object(5); copyInto(t45669, ({ const Value t45670 = K_23497; ({ const Value t45671[] = {i_23500}; invoke(t45670, NM(323), SITE(28981), t45671, uint32_t(1)); }); })); t45669->put(NM(103), TX(1898)); t45669->put(NM(85), Value(dir_23501)); t45669->put(NM(79), walk4_23502); t45669->put(NM(107), Value(1.04)); Value{t45669}; })}; invoke(t45667, NM(96), SITE(28982), t45668, uint32_t(3)); }); });
Value P14_23505 = ({ const Value t45672[] = {K_23497, X_23498, z_23499, Value(dir_23501), listed({listed({Value(((-0.24) - s2_23503)), Value(0.5)}), listed({Value((-0.2)), Value(1.46)}), listed({Value(0.1), Value(1.54)}), listed({Value(0.24), Value(1.3)}), listed({Value((0.26 + s2_23503)), Value(0.56)})}), q2_23504}; call(G.cloth_2049, undefined, t45672, uint32_t(6)); });
if (less(get(P14_23505, NM(191), SITE(28983)), Value(5.0), 1)) {
(void)({ const Value t45673 = P14_23505; ({ const Value t45674[] = {listed({listed({listed({Value((-0.2)), Value(0.8)}), listed({Value(0.24), Value(0.86)})}), listed({listed({Value((-0.2)), Value(1.1)}), listed({Value(0.24), Value(1.14)})}), listed({listed({Value(0.0), Value(0.54)}), listed({Value(0.0), Value(1.5)})})}), ({ const Value t45675 = K_23497; ({ const Value t45676[] = {listed({Value(44.0), Value(34.0), Value(44.0)}), Value(0.4)}; invoke(t45675, NM(188), SITE(28984), t45676, uint32_t(2)); }); }), Value(0.7)}; invoke(t45673, NM(205), SITE(28985), t45674, uint32_t(3)); }); });
}
(void)({ const Value t45677 = P14_23505; ({ const Value t45678[] = {listed({listed({listed({Value(0.42), Value(0.0)}), listed({Value(0.36), Value(1.7)})})}), ({ const Value t45679 = K_23497; ({ const Value t45680[] = {({ const Value t45681 = K_23497; ({ const Value t45682[] = {({ const Value t45683 = get(K_23497, NM(190), SITE(28986)); ({ const Value t45684[] = {listed({Value(112.0), Value(84.0), Value(62.0)})}; invoke(t45683, NM(229), SITE(28987), t45684, uint32_t(1)); }); }), get(get(K_23497, NM(190), SITE(28988)), NM(62), SITE(28989)), Value(0.2)}; invoke(t45681, NM(189), SITE(28990), t45682, uint32_t(3)); }); })}; invoke(t45679, NM(188), SITE(28991), t45680, uint32_t(1)); }); }), Value(Jmax(1.0, (0.06 * num(get(P14_23505, NM(191), SITE(28992))))))}; invoke(t45677, NM(205), SITE(28993), t45678, uint32_t(3)); }); });
return undefined;
}
// mover 78673
Value f2831(Value K_24485, Value t_24486) { Globals& G = *now_; 
const Value t47754 = K_24485; needObject(t47754); Value PX_24487 = get(t47754, NM(260), SITE(30117)); Value PY_24488 = get(t47754, NM(261), SITE(30118)); Value f3_24489 = get(t47754, NM(154), SITE(30119)); Value dz_24490 = get(t47754, NM(249), SITE(30120)); Value s2_24491 = get(t47754, NM(81), SITE(30121)); Value box10_24492 = get(t47754, NM(204), SITE(30122)); Value right_24493 = get(t47754, NM(264), SITE(30123)); Value world_24494 = get(t47754, NM(90), SITE(30124)); double z_24495 = 58.0; double m3_24496 = (num(f3_24489) / num(add(Value(z_24495), dz_24490))); Value a2_24497 = add(get(t_24486, NM(81), SITE(30125)), Value(160.0)); double b_24498 = (num(get(t_24486, NM(82), SITE(30126))) - 180.0);
if (((b_24498 - num(a2_24497)) < 200.0)) {
return undefined;
}
Value mat5_24499 = ({ const Value t47755[] = {K_24485}; call(G.near6_1913, undefined, t47755, uint32_t(1)); }); Value con_24501 = ({ const Value t47756[] = {listed({Value(198.0), Value(196.0), Value(188.0)})}; call(mat5_24499, undefined, t47756, uint32_t(1)); }); double x02_24502 = Jmax(num(a2_24497), (num(add(s2_24491, Value((({ Value t47758 = get(box10_24492, NM(0), SITE(30127)); (num(t47758) - num(({ const Value t47757[] = {s2_24491, Value(z_24495)}; call(PX_24487, undefined, t47757, uint32_t(2)); }))); }) / m3_24496)))) - 10.0)); double x12_24503 = Jmin(b_24498, num(add(add(s2_24491, Value(((num(right_24493) - num(({ const Value t47759[] = {s2_24491, Value(z_24495)}; call(PX_24487, undefined, t47759, uint32_t(2)); }))) / m3_24496))), Value(10.0))));
if ((x12_24503 <= x02_24502)) {
return undefined;
}
(void)({ const double t47760 = 0.9; set(get(K_24485, NM(99), SITE(30128)), NM(135), Value(t47760), SITE(30129)); t47760; });
{ double i_24508 = std::ceil(((x02_24502 - 4.0) / 27.0));
for (; ((i_24508 * 27.0) < (x12_24503 + 4.0)); (i_24508 = (i_24508 + 1.0))) {
{
double X_24509 = (i_24508 * 27.0);
if (((less(Value(X_24509), a2_24497, 0) || (X_24509 > b_24498)) || !truthy(({ const Value t47762 = K_24485; ({ const Value t47763[] = {Value(X_24509), Value(6.0)}; invoke(t47762, NM(269), SITE(30130), t47763, uint32_t(2)); }); })))) {
continue;
}
Value P14_24510 = ({ const Value t47764[] = {K_24485, ({ const Value t47765[] = {Value(X_24509), Value(z_24495)}; call(PX_24487, undefined, t47765, uint32_t(2)); }), f2832(Value(X_24509), PY_24488, world_24494, z_24495), Value(m3_24496), ({ const Value t47766 = K_24485; ({ const Value t47767[] = {get(K_24485, NM(195), SITE(30131)), Value(0.7)}; invoke(t47766, NM(188), SITE(30132), t47767, uint32_t(2)); }); })}; call(G.pen4_1916, undefined, t47764, uint32_t(5)); });
(void)({ const Value t47768 = P14_24510; ({ const Value t47769[] = {listed({listed({Value((-0.55)), Value(0.0)}), listed({Value((-0.45)), Value((G.LINE_2253 - 1.3))}), listed({Value((-1.3)), Value((G.LINE_2253 - 0.2))}), listed({Value(1.3), Value((G.LINE_2253 - 0.2))}), listed({Value(0.45), Value((G.LINE_2253 - 1.3))}), listed({Value(0.55), Value(0.0)})}), con_24501}; invoke(t47768, NM(203), SITE(30133), t47769, uint32_t(2)); }); });
(void)({ const Value t47770 = P14_24510; ({ const Value t47771[] = {listed({listed({Value(0.1), Value(0.0)}), listed({Value(0.1), Value((G.LINE_2253 - 1.2))}), listed({Value(0.45), Value((G.LINE_2253 - 1.3))}), listed({Value(0.55), Value(0.0)})}), ({ const Value t47772[] = {K_24485, Value(0.13)}; call(G.dark2_2219, undefined, t47772, uint32_t(2)); }), Value(false)}; invoke(t47770, NM(203), SITE(30134), t47771, uint32_t(3)); }); });
}
} }
Value go4_24504 = ({ const Value t47773 = K_24485; ({ const Value t47774[] = {Value(x02_24502), Value(x12_24503), Value(12.0)}; invoke(t47773, NM(339), SITE(30135), t47774, uint32_t(3)); }); }); const Value t47775 = K_24485; needObject(t47775); Value c2_24505 = get(t47775, NM(99), SITE(30136));
for (Walk t47776(listed({Value(0.0), Value(1.0)})); t47776.next();) { Value k_24518 = t47776.now();
{
double L__24519 = ((b_24498 - num(a2_24497)) - 60.0); double u_24520 = Jmod(({ double t47778 = ({ double t47777 = (num(get(K_24485, NM(94), SITE(30137))) * 9.0); (t47777 + (Jmod(num(get(t_24486, NM(81), SITE(30138))), 97.0) * 7.0)); }); (t47778 + (num(k_24518) * L__24519)); }), (2.0 * L__24519)); Value on13_24521 = ({ const Value t47779[] = {Value(((Jmin(u_24520, ((2.0 * L__24519) - u_24520)) > L__24519) ? 0.0 : 1.0)), Value(0.0), Value(1.0)}; call(G.ease_28, undefined, t47779, uint32_t(3)); }); Value X_24522 = add(add(a2_24497, Value(30.0)), Value(((u_24520 < L__24519) ? u_24520 : (-1000000.0)))); Value ends4_24523 = ({ const Value t47780[] = {Value(({ double t47781 = ((num(X_24522) - num(a2_24497)) - 30.0); Jmin(t47781, ((b_24498 - 30.0) - num(X_24522))); })), Value(0.0), Value(60.0)}; call(G.ease_28, undefined, t47780, uint32_t(3)); });
if (((u_24520 > L__24519) || less(ends4_24523, Value(0.0), 2))) {
continue;
}
Value g_24524 = get(c2_24505, NM(151), SITE(30139));
(void)({ const double t47782 = ((num(g_24524) * num(ends4_24523)) * num(on13_24521)); set(c2_24505, NM(151), Value(t47782), SITE(30140)); t47782; });
for (Walk t47783(listed({Value((-6.1)), Value(6.1)})); t47783.next();) { Value d_24525 = t47783.now();
{
Value P14_24526 = ({ const Value t47784[] = {K_24485, ({ const Value t47785[] = {add(X_24522, d_24525), Value(z_24495)}; call(PX_24487, undefined, t47785, uint32_t(2)); }), f2832(add(X_24522, d_24525), PY_24488, world_24494, z_24495), Value(m3_24496), ({ const Value t47786 = K_24485; ({ const Value t47787[] = {get(K_24485, NM(195), SITE(30141)), Value(0.7)}; invoke(t47786, NM(188), SITE(30142), t47787, uint32_t(2)); }); })}; call(G.pen4_1916, undefined, t47784, uint32_t(5)); });
(void)({ const Value t47788 = P14_24526; ({ const Value t47789[] = {listed({listed({Value((-5.8)), Value((G.LINE_2253 + 0.3))}), listed({Value((-5.8)), Value((G.LINE_2253 + 2.9))}), listed({Value((-5.6)), Value((G.LINE_2253 + 3.5)), Value((-5.0)), Value((G.LINE_2253 + 3.5))}), listed({Value(5.0), Value((G.LINE_2253 + 3.5))}), listed({Value(5.6), Value((G.LINE_2253 + 3.5)), Value(5.8), Value((G.LINE_2253 + 2.9))}), listed({Value(5.8), Value((G.LINE_2253 + 0.3))})}), ({ const Value t47790[] = {listed({Value(236.0), Value(236.0), Value(230.0)})}; call(mat5_24499, undefined, t47790, uint32_t(1)); })}; invoke(t47788, NM(456), SITE(30143), t47789, uint32_t(2)); }); });
(void)({ const Value t47791 = P14_24526; ({ const Value t47792[] = {Value((-5.4)), Value((G.LINE_2253 + 1.4)), Value(10.8), Value(1.4), ({ const Value t47793 = K_24485; ({ const Value t47794[] = {({ const Value t47795 = K_24485; ({ const Value t47796[] = {({ const Value t47797 = get(K_24485, NM(190), SITE(30144)); ({ const Value t47798[] = {listed({Value(62.0), Value(80.0), Value(92.0)})}; invoke(t47797, NM(229), SITE(30145), t47798, uint32_t(1)); }); }), listed({Value(232.0), Value(238.0), Value(226.0)}), Value((0.85 * num(get(get(K_24485, NM(190), SITE(30146)), NM(179), SITE(30147)))))}; invoke(t47795, NM(189), SITE(30148), t47796, uint32_t(3)); }); })}; invoke(t47793, NM(188), SITE(30149), t47794, uint32_t(1)); }); })}; invoke(t47791, NM(204), SITE(30150), t47792, uint32_t(5)); }); });
(void)({ const Value t47799 = P14_24526; ({ const Value t47800[] = {Value((-5.8)), Value((G.LINE_2253 + 0.6)), Value(11.6), Value(0.35), ({ const Value t47801[] = {element(listed({listed({Value(72.0), Value(140.0), Value(158.0)}), listed({Value(226.0), Value(150.0), Value(74.0)})}), k_24518)}; call(mat5_24499, undefined, t47801, uint32_t(1)); }), Value(false)}; invoke(t47799, NM(204), SITE(30151), t47800, uint32_t(6)); }); });
{ double e_24527 = 0.0;
for (; (e_24527 < 4.0); (e_24527 = (e_24527 + 1.0))) {
if (less(({ const Value t47803[] = {Value(double(i32(num(get(t_24486, NM(81), SITE(30152)))) | i32(0.0))), k_24518, add(Value(e_24527), d_24525)}; call(G.hash_29, undefined, t47803, uint32_t(3)); }), Value(0.7), 0)) {
(void)({ const Value t47804[] = {K_24485, P14_24526, Value(((-4.0) + (e_24527 * 2.5))), Value((G.LINE_2253 + 1.3)), ({ const Value t47805[] = {({ Value t47807 = G.SHADE_2149; element(t47807, Jmod(({ double t47806 = e_24527; (t47806 + (num(k_24518) * 2.0)); }), 6.0)); })}; call(mat5_24499, undefined, t47805, uint32_t(1)); }), ({ const Value t47808[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_24499, undefined, t47808, uint32_t(1)); }), Value(true)}; call(G.body_2227, undefined, t47804, uint32_t(7)); });
}
} }
(void)({ const Value t47809 = P14_24526; ({ const Value t47810[] = {listed({listed({listed({Value((-1.8)), Value((G.LINE_2253 + 0.5))}), listed({Value((-1.8)), Value((G.LINE_2253 + 3.3))})}), listed({listed({Value(1.8), Value((G.LINE_2253 + 0.5))}), listed({Value(1.8), Value((G.LINE_2253 + 3.3))})})}), ({ const Value t47811[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(mat5_24499, undefined, t47811, uint32_t(1)); }), Value(1.4)}; invoke(t47809, NM(205), SITE(30153), t47810, uint32_t(3)); }); });
}
}
(void)({ const Value t47812 = g_24524; set(c2_24505, NM(151), t47812, SITE(30154)); t47812; });
}
}
(void)({ double t47813 = (G.LINE_2253 - 0.3); f2833(t47813, (G.LINE_2253 + 0.5), con_24501, Value(1.0), c2_24505, go4_24504, PX_24487, z_24495, m3_24496, K_24485, PY_24488, world_24494); });
(void)({ double t47815 = (G.LINE_2253 - 0.3); double t47816 = (G.LINE_2253 - 0.05); f2833(t47815, t47816, ({ const Value t47814[] = {K_24485, Value(0.16)}; call(G.dark2_2219, undefined, t47814, uint32_t(2)); }), undefined, c2_24505, go4_24504, PX_24487, z_24495, m3_24496, K_24485, PY_24488, world_24494); });
return undefined;
}
// tube5 83477
Value f2911(Value K_25127, Value Q_25128, double z_25129, double H5_25130, Value o_25131) { Globals& G = *now_; if (missing(o_25131)) o_25131 = Value(object()); 
if (truthy(get(K_25127, NM(1557), SITE(31137)))) {
{
(void)({ const Value t49255 = K_25127; ({ const Value t49256[] = {TX(1971), made(SHAPE(449), {Value(z_25129), Value(H5_25130), ({ const Value t49257 = get(o_25131, NM(184), SITE(31138)); truthy(t49257) ? t49257 : Value(2.0); })})}; invoke(t49255, NM(1557), SITE(31139), t49256, uint32_t(2)); }); });
return undefined;
}
}
const Value t49258 = K_25127; needObject(t49258); Value c2_25132 = get(t49258, NM(99), SITE(31140)); Value f3_25133 = get(t49258, NM(154), SITE(31141)); Value dz_25134 = get(t49258, NM(249), SITE(31142)); Value time_25135 = get(t49258, NM(94), SITE(31143)); const Value t49260 = listOf(({ const Value t49259[] = {K_25127, Value(z_25129), Value(30.0)}; call(G.span3_2414, undefined, t49259, uint32_t(3)); })); Value x02_25136 = element(t49260, 0.0); Value x12_25137 = element(t49260, 1.0); double a2_25138 = Jmax(num(x02_25136), num(({ const Value t49261 = Q_25128; ({ const Value t49262[] = {Value(z_25129)}; invoke(t49261, NM(100), SITE(31144), t49262, uint32_t(1)); }); }))); double b_25139 = Jmin(num(x12_25137), num(({ const Value t49263 = Q_25128; ({ const Value t49264[] = {Value(z_25129)}; invoke(t49263, NM(169), SITE(31145), t49264, uint32_t(1)); }); })));
if ((b_25139 <= a2_25138)) {
return undefined;
}
double m3_25140 = (num(f3_25133) / num(add(Value(z_25129), dz_25134))); double G14_25141 = 46.0; Value st4_25144 = ({ const Value t49265 = K_25127; ({ const Value t49266[] = {({ const Value t49267 = get(K_25127, NM(190), SITE(31146)); ({ const Value t49268[] = {listed({Value(176.0), Value(180.0), Value(182.0)})}; invoke(t49267, NM(229), SITE(31147), t49268, uint32_t(1)); }); }), get(get(K_25127, NM(190), SITE(31148)), NM(62), SITE(31149)), Value(0.15)}; invoke(t49265, NM(189), SITE(31150), t49266, uint32_t(3)); }); });
(void)({ const Value t49269 = c2_25132; invoke(t49269, NM(132), SITE(31151), nullptr, uint32_t(0)); });
{ double X_25151 = (std::ceil((a2_25138 / G14_25141)) * G14_25141);
for (; (X_25151 < b_25139); (void)(X_25151 = (X_25151 + G14_25141))) {
{
Value x_25152 = ({ const Value t49271 = K_25127; ({ const Value t49272[] = {Value(X_25151), Value(z_25129)}; invoke(t49271, NM(260), SITE(31152), t49272, uint32_t(2)); }); }); Value Y_25153 = ({ const Value t49273 = K_25127; ({ const Value t49274[] = {({ const Value t49275 = Q_25128; ({ const Value t49276[] = {Value(X_25151)}; invoke(t49275, NM(336), SITE(31153), t49276, uint32_t(1)); }); }), Value(z_25129)}; invoke(t49273, NM(261), SITE(31154), t49274, uint32_t(2)); }); });
(void)({ const Value t49277 = c2_25132; ({ const Value t49278[] = {x_25152, f2912(X_25151, (-0.4), K_25127, Q_25128, H5_25130, z_25129)}; invoke(t49277, NM(139), SITE(31155), t49278, uint32_t(2)); }); });
(void)({ const Value t49279 = c2_25132; ({ const Value t49280[] = {x_25152, Y_25153}; invoke(t49279, NM(138), SITE(31156), t49280, uint32_t(2)); }); });
(void)({ const Value t49281 = c2_25132; ({ const Value t49282[] = {Value((num(x_25152) - (4.0 * m3_25140))), f2912(X_25151, (-0.4), K_25127, Q_25128, H5_25130, z_25129)}; invoke(t49281, NM(139), SITE(31157), t49282, uint32_t(2)); }); });
(void)({ const Value t49283 = c2_25132; ({ const Value t49284[] = {x_25152, f2912(X_25151, (-4.0), K_25127, Q_25128, H5_25130, z_25129)}; invoke(t49283, NM(138), SITE(31158), t49284, uint32_t(2)); }); });
(void)({ const Value t49285 = c2_25132; ({ const Value t49286[] = {add(x_25152, Value((4.0 * m3_25140))), f2912(X_25151, (-0.4), K_25127, Q_25128, H5_25130, z_25129)}; invoke(t49285, NM(138), SITE(31159), t49286, uint32_t(2)); }); });
}
} }
(void)({ const Value t49289 = ({ const Value t49287 = K_25127; ({ const Value t49288[] = {st4_25144}; invoke(t49287, NM(188), SITE(31160), t49288, uint32_t(1)); }); }); set(c2_25132, NM(131), t49289, SITE(31161)); t49289; });
(void)({ const double t49290 = Jmax(1.0, (0.9 * m3_25140)); set(c2_25132, NM(135), Value(t49290), SITE(31162)); t49290; });
(void)({ const Value t49291 = c2_25132; invoke(t49291, NM(136), SITE(31163), nullptr, uint32_t(0)); });
(void)f2913(1.7, (4.4 * m3_25140), ({ const Value t49292 = K_25127; ({ const Value t49293[] = {listed({Value(150.0), Value(200.0), Value(220.0)}), Value((0.16 + (0.1 * num(get(get(K_25127, NM(190), SITE(31164)), NM(179), SITE(31165))))))}; invoke(t49292, NM(188), SITE(31166), t49293, uint32_t(2)); }); }), c2_25132, K_25127, a2_25138, z_25129, G14_25141, b_25139, Q_25128, H5_25130);
for (Walk t49294(({ const Value t49296[] = {Q_25128, Value(z_25129), time_25135, ({ const Value t49297 = get(o_25131, NM(184), SITE(31169)); truthy(t49297) ? t49297 : Value(2.0); })}; call(G.tubesAt_2418, undefined, t49296, uint32_t(4)); })); t49294.next();) { const Value t49295 = t49294.now(); needObject(t49295); Value X_25154 = get(t49295, NM(76), SITE(31167)); Value d_25155 = get(t49295, NM(755), SITE(31168));
{
{ double e_25156 = 0.0;
for (; (e_25156 < 5.0); (e_25156 = (e_25156 + 1.0))) {
{
double xa_25157 = ((num(X_25154) - ((num(d_25155) * e_25156) * 13.4)) - 6.4); double xb_25158 = (xa_25157 + 12.8);
if (((xb_25158 < a2_25138) || (xa_25157 > b_25139))) {
continue;
}
Value p_25159 = ({ const Value t49299 = K_25127; ({ const Value t49300[] = {Value(Jmax(a2_25138, xa_25157)), Value(z_25129)}; invoke(t49299, NM(260), SITE(31170), t49300, uint32_t(2)); }); }); Value q2_25160 = ({ const Value t49301 = K_25127; ({ const Value t49302[] = {Value(Jmin(b_25139, xb_25158)), Value(z_25129)}; invoke(t49301, NM(260), SITE(31171), t49302, uint32_t(2)); }); }); Value Y_25161 = f2912(xa_25157, 0.2, K_25127, Q_25128, H5_25130, z_25129);
(void)({ const Value t49309 = ({ const Value t49303 = K_25127; ({ const Value t49304[] = {({ const Value t49305 = K_25127; ({ const Value t49306[] = {({ const Value t49307 = get(K_25127, NM(190), SITE(31172)); ({ const Value t49308[] = {listed({Value(214.0), Value(218.0), Value(218.0)})}; invoke(t49307, NM(229), SITE(31173), t49308, uint32_t(1)); }); }), G.WHITE18_2411, Value(0.2)}; invoke(t49305, NM(189), SITE(31174), t49306, uint32_t(3)); }); })}; invoke(t49303, NM(188), SITE(31175), t49304, uint32_t(1)); }); }); set(c2_25132, NM(49), t49309, SITE(31176)); t49309; });
(void)({ const Value t49310 = c2_25132; ({ const Value t49311[] = {p_25159, Value((num(Y_25161) - (3.0 * m3_25140))), Value((num(q2_25160) - num(p_25159))), Value((3.0 * m3_25140))}; invoke(t49310, NM(235), SITE(31177), t49311, uint32_t(4)); }); });
(void)({ const Value t49314 = ({ const Value t49312 = K_25127; ({ const Value t49313[] = {G.WARM17_2357, Value(0.95)}; invoke(t49312, NM(188), SITE(31178), t49313, uint32_t(2)); }); }); set(c2_25132, NM(49), t49314, SITE(31179)); t49314; });
(void)({ const Value t49315 = c2_25132; ({ const Value t49316[] = {add(p_25159, Value(1.0)), Value((num(Y_25161) - (2.3 * m3_25140))), Value(((num(q2_25160) - num(p_25159)) - 2.0)), Value((1.1 * m3_25140))}; invoke(t49315, NM(235), SITE(31180), t49316, uint32_t(4)); }); });
}
} }
}
}
(void)f2913(3.9, 0.9, ({ const Value t49317 = K_25127; ({ const Value t49318[] = {({ const Value t49319 = K_25127; ({ const Value t49320[] = {st4_25144, G.WHITE18_2411, Value(0.3)}; invoke(t49319, NM(189), SITE(31181), t49320, uint32_t(3)); }); }), Value(0.8)}; invoke(t49317, NM(188), SITE(31182), t49318, uint32_t(2)); }); }), c2_25132, K_25127, a2_25138, z_25129, G14_25141, b_25139, Q_25128, H5_25130);
(void)f2913((-0.3), Jmax(1.0, (0.8 * m3_25140)), ({ const Value t49321 = K_25127; ({ const Value t49322[] = {st4_25144}; invoke(t49321, NM(188), SITE(31183), t49322, uint32_t(1)); }); }), c2_25132, K_25127, a2_25138, z_25129, G14_25141, b_25139, Q_25128, H5_25130);
return undefined;
}
// function 83850
Value w2947(const Call& c) { Globals& G = *now_; (void)c;   const Value K_25295 = c.fn->held_()[0]; const Value Q_25296 = c.fn->held_()[1]; const Value U2_25310 = c.fn->held_()[2]; const Value st4_25297 = c.fn->held_()[3]; const double C3_25388 = num(c.fn->held_()[4]); const Value r_25382 = c.fn->held_()[5]; const Value i_25381 = c.fn->held_()[6];   
return ({ Value t49886 = get(st4_25297, NM(349), SITE(31553)); f2876(K_25295, Q_25296, U2_25310, t49886, C3_25388, 54.0, r_25382, i_25381, G.KIOSK_2438); });
}
// drill 84062
Value f2991(Value K_25517, Value Q_25518, Value U2_25519, Value X_25520, Value i_25521) { Globals& G = *now_; 
if (truthy(get(K_25517, NM(1557), SITE(31709)))) {
return ({ const Value t50190[] = {K_25517, Q_25518, TX(1997), G.drill_5655, X_25520, Value(55.0), i_25521, Value(24.0), Value(9.0)}; call(G.still4_2447, undefined, t50190, uint32_t(9)); });
}
double z_25522 = 55.0; const Value t50192 = listOf(({ const Value t50191[] = {K_25517, Q_25518, U2_25519, X_25520, Value(z_25522)}; call(G.spot3_2448, undefined, t50191, uint32_t(5)); })); Value P14_25523 = element(t50192, 0.0); Value m3_25524 = element(t50192, 1.0); Value t_25525 = element(t50192, 2.0); const Value t50193 = K_25517; needObject(t50193); Value c2_25526 = get(t50193, NM(99), SITE(31710)); Value time_25527 = get(t50193, NM(94), SITE(31711));
(void)({ const Value t50194 = P14_25523; ({ const Value t50195[] = {listed({listed({Value(1.6), Value(0.0)}), listed({Value(2.2), Value(2.4), Value(2.0), Value(4.2)}), listed({Value(3.2), Value(6.4), Value(6.0), Value(6.8)}), listed({Value(9.6), Value(5.6), Value(9.8), Value(3.0)}), listed({Value(10.4), Value(1.4), Value(10.2), Value(0.0)})}), ({ const Value t50196[] = {listed({Value(96.0), Value(90.0), Value(86.0)})}; call(t_25525, undefined, t50196, uint32_t(1)); })}; invoke(t50194, NM(456), SITE(31712), t50195, uint32_t(2)); }); });
(void)({ const Value t50197 = P14_25523; ({ const Value t50198[] = {listed({listed({listed({Value(2.4), Value(1.4)}), listed({Value(4.6), Value(3.4)}), listed({Value(7.4), Value(3.0)}), listed({Value(9.4), Value(4.2)})}), listed({listed({Value(3.6), Value(5.2)}), listed({Value(5.4), Value(4.2)})})})}; invoke(t50197, NM(205), SITE(31713), t50198, uint32_t(1)); }); });
(void)({ const Value t50199 = P14_25523; ({ const Value t50200[] = {Value((-4.6)), Value(0.25), Value(4.4), Value(0.5), ({ const Value t50201[] = {listed({Value(44.0), Value(46.0), Value(50.0)})}; call(t_25525, undefined, t50201, uint32_t(1)); }), Value(true)}; invoke(t50199, NM(204), SITE(31714), t50200, uint32_t(6)); }); });
for (Walk t50202(listed({Value((-4.1)), Value((-2.4)), Value((-0.7))})); t50202.next();) { Value x_25531 = t50202.now();
(void)({ const Value t50203 = P14_25523; ({ const Value t50204[] = {x_25531, Value(0.42), Value(0.4), ({ const Value t50205[] = {listed({Value(70.0), Value(74.0), Value(80.0)})}; call(t_25525, undefined, t50205, uint32_t(1)); }), Value(true)}; invoke(t50203, NM(207), SITE(31715), t50204, uint32_t(5)); }); });
}
(void)({ const Value t50206 = P14_25523; ({ const Value t50207[] = {Value((-4.4)), Value(0.9), Value(2.2), Value(1.9), ({ const Value t50208[] = {listed({Value(226.0), Value(160.0), Value(50.0)})}; call(t_25525, undefined, t50208, uint32_t(1)); }), Value(true)}; invoke(t50206, NM(204), SITE(31716), t50207, uint32_t(6)); }); });
(void)({ const Value t50209 = P14_25523; ({ const Value t50210[] = {Value((-4.1)), Value(1.7), Value(1.1), Value(0.8), ({ const Value t50211 = K_25517; ({ const Value t50212[] = {listed({Value(190.0), Value(220.0), Value(230.0)}), Value(0.8)}; invoke(t50211, NM(188), SITE(31717), t50212, uint32_t(2)); }); }), Value(true)}; invoke(t50209, NM(204), SITE(31718), t50210, uint32_t(6)); }); });
(void)({ const Value t50213 = P14_25523; ({ const Value t50214[] = {Value((-2.2)), Value(0.9), Value(2.0), Value(0.7), ({ const Value t50215[] = {listed({Value(226.0), Value(160.0), Value(50.0)})}; call(t_25525, undefined, t50215, uint32_t(1)); }), Value(true)}; invoke(t50213, NM(204), SITE(31719), t50214, uint32_t(6)); }); });
double u_25528 = (0.5 + (0.5 * std::sin(num(add(Value((num(time_25527) * 0.5)), i_25521))))); double tip2_25529 = (1.7 + (0.5 * u_25528)); double y_25530 = 2.3;
(void)({ const Value t50216 = P14_25523; ({ const Value t50217[] = {listed({listed({listed({Value((-1.3)), Value(1.6)}), listed({Value((-0.9)), Value(3.2)}), listed({Value(0.1), Value(y_25530)})})}), ({ const Value t50218[] = {listed({Value(226.0), Value(160.0), Value(50.0)})}; call(t_25525, undefined, t50218, uint32_t(1)); }), Value(Jmax(2.0, (0.3 * num(m3_25524))))}; invoke(t50216, NM(205), SITE(31720), t50217, uint32_t(3)); }); });
(void)({ const Value t50219 = P14_25523; ({ const Value t50220[] = {Value((-1.6)), Value((y_25530 - 0.16)), Value(1.9), Value(0.34), ({ const Value t50221[] = {listed({Value(92.0), Value(98.0), Value(104.0)})}; call(t_25525, undefined, t50221, uint32_t(1)); }), Value(true)}; invoke(t50219, NM(204), SITE(31721), t50220, uint32_t(6)); }); });
(void)({ const Value t50222 = P14_25523; ({ const Value t50223[] = {listed({listed({listed({Value(0.2), Value(y_25530)}), listed({Value(tip2_25529), Value(y_25530)})})}), ({ const Value t50224[] = {listed({Value(200.0), Value(204.0), Value(206.0)})}; call(t_25525, undefined, t50224, uint32_t(1)); }), Value(Jmax(1.6, (0.16 * num(m3_25524))))}; invoke(t50222, NM(205), SITE(31722), t50223, uint32_t(3)); }); });
(void)({ const double t50225 = 1.0; set(c2_25526, NM(135), Value(t50225), SITE(31723)); t50225; });
{ double e_25532 = 0.0;
for (; (e_25532 < 5.0); (e_25532 = (e_25532 + 1.0))) {
{
double a2_25533 = Jmod(({ double t50227 = (e_25532 / 5.0); (t50227 + (num(time_25527) * 2.0)); }), 1.0);
(void)({ const Value t50228 = P14_25523; ({ const Value t50229[] = {listed({listed({listed({Value((0.3 + (a2_25533 * (tip2_25529 - 0.3)))), Value((y_25530 - 0.1))}), listed({Value((0.4 + (a2_25533 * (tip2_25529 - 0.3)))), Value((y_25530 + 0.1))})})}), ({ const Value t50230[] = {listed({Value(90.0), Value(94.0), Value(98.0)})}; call(t_25525, undefined, t50230, uint32_t(1)); }), Value(1.0)}; invoke(t50228, NM(205), SITE(31724), t50229, uint32_t(3)); }); });
}
} }
(void)({ const Value t50231[] = {K_25517, P14_25523, Value((tip2_25529 + 0.3)), Value((y_25530 - 0.6)), Value(1.5), m3_25524, i_25521, Value(6.0)}; call(G.dusty_2449, undefined, t50231, uint32_t(8)); });
(void)f2990(K_25517, P14_25523, tip2_25529, y_25530, m3_25524, i_25521, 9.0);
(void)({ double t50235 = (num(X_25520) - 5.4); f2919(K_25517, Value(t50235), Value((z_25522 - 0.1)), ({ Obj* t50232 = object(4); copyInto(t50232, ({ const Value t50233 = get(G.LOOKS2_2445, NM(1581), SITE(31725)); ({ const Value t50234[] = {Value(((num(i_25521) * 13.0) + 5.0))}; invoke(t50233, NM(351), SITE(31726), t50234, uint32_t(1)); }); })); t50232->put(NM(84), TX(910)); t50232->put(NM(85), Value(1.0)); t50232->put(NM(1), Value(double(i32(num(i_25521)) & i32(31.0)))); Value{t50232}; }), MISSING); });
return undefined;
}
Value w2991(const Call& c) { (void)c;  return Value(f2991(c[0], c[1], c[2], c[3], c[4])); }
// front5 84772
bool f3050(Value p_26006, Value K_25977, double Zc_25988, Value G14_25987) { 
return (({ double t51598 = ({ double t51595 = ({ Value t51593 = element(p_26006, 3.0); (num(t51593) * ({ Value t51592 = get(K_25977, NM(81), SITE(32544)); (num(t51592) - num(element(p_26006, 0.0))); })); }); (t51595 + ({ Value t51594 = element(p_26006, 4.0); (num(t51594) * (Zc_25988 - num(element(p_26006, 1.0)))); })); }); (t51598 + ({ Value t51597 = element(p_26006, 5.0); (num(t51597) * ({ double t51596 = (num(get(K_25977, NM(575), SITE(32545))) - num(G14_25987)); (t51596 - num(element(p_26006, 2.0))); })); })); }) > 0.0);
}
// path4 88867
Value f3238(Value c2_27339, Value l1_27369, Value r12_27370, Value l2_27371, Value r22_27372, Value ya_27373, Value yb_27374, Value yc_27375, Value yd_27376) { 
(void)({ const Value t54430 = c2_27339; invoke(t54430, NM(132), SITE(34331), nullptr, uint32_t(0)); });
(void)({ const Value t54431 = c2_27339; ({ Arr* t54432 = array(1); spread(t54432, f3237(0.0, 0.0, l1_27369, r12_27370, l2_27371, r22_27372, ya_27373, yb_27374, yc_27375, yd_27376)); const Value t54432r = invoke(t54431, NM(139), SITE(34332), t54432->a, uint32_t(t54432->n)); keep(t54432); t54432r; }); });
(void)({ const Value t54433 = c2_27339; ({ Arr* t54434 = array(1); spread(t54434, f3237(1.0, 0.0, l1_27369, r12_27370, l2_27371, r22_27372, ya_27373, yb_27374, yc_27375, yd_27376)); const Value t54434r = invoke(t54433, NM(138), SITE(34333), t54434->a, uint32_t(t54434->n)); keep(t54434); t54434r; }); });
(void)({ const Value t54435 = c2_27339; ({ Arr* t54436 = array(1); spread(t54436, f3237(1.0, 1.0, l1_27369, r12_27370, l2_27371, r22_27372, ya_27373, yb_27374, yc_27375, yd_27376)); const Value t54436r = invoke(t54435, NM(138), SITE(34334), t54436->a, uint32_t(t54436->n)); keep(t54436); t54436r; }); });
(void)({ const Value t54437 = c2_27339; ({ Arr* t54438 = array(1); spread(t54438, f3237(0.0, 1.0, l1_27369, r12_27370, l2_27371, r22_27372, ya_27373, yb_27374, yc_27375, yd_27376)); const Value t54438r = invoke(t54437, NM(138), SITE(34335), t54438->a, uint32_t(t54438->n)); keep(t54438); t54438r; }); });
(void)({ const Value t54439 = c2_27339; invoke(t54439, NM(137), SITE(34336), nullptr, uint32_t(0)); });
return undefined;
}
// h4 88997
Value f3252(double e_27518, Value R3_27486, Value land_27480, Value n3_27467, Value K_27466, Value i0_27469) { 
return ({ Value t54745 = get(R3_27486, NM(155), SITE(34502)); element(t54745, ({ const Value t54743 = land_27480; ({ const Value t54744[] = {n3_27467, get(K_27466, NM(154), SITE(34503)), add(i0_27469, Value(e_27518))}; invoke(t54743, NM(1345), SITE(34504), t54744, uint32_t(3)); }); })); });
}
// function 89652
Value w3302(const Call& c) { (void)c;     Value v_27960 = c[0]; 
return Value((num(v_27960) * 0.55));
}
// parking 89913
Value f3336(Value K_28125, Value P14_28126, double a2_28127, double w_28128, double s2_28129, Value X_28130) { Globals& G = *now_; 
Value f3_28131 = ({ const Value t56142[] = {K_28125}; call(G.near6_1913, undefined, t56142, uint32_t(1)); });
(void)({ const Value t56143 = P14_28126; ({ const Value t56144[] = {Value(a2_28127), Value(0.0), Value(w_28128), Value(0.06), ({ const Value t56145[] = {listed({Value(90.0), Value(92.0), Value(94.0)})}; call(f3_28131, undefined, t56145, uint32_t(1)); }), Value(false)}; invoke(t56143, NM(204), SITE(35207), t56144, uint32_t(6)); }); });
(void)({ const Value t56146 = P14_28126; ({ const Value t56147[] = {listed({listed({listed({Value(a2_28127), Value(0.0)}), listed({Value(a2_28127), Value(1.6)}), listed({Value((a2_28127 + w_28128)), Value(1.6)}), listed({Value((a2_28127 + w_28128)), Value(0.0)})}), listed({listed({Value(a2_28127), Value(0.8)}), listed({Value((a2_28127 + w_28128)), Value(0.8)})})}), ({ const Value t56148[] = {listed({Value(176.0), Value(178.0), Value(178.0)})}; call(f3_28131, undefined, t56148, uint32_t(1)); }), Value(1.0)}; invoke(t56146, NM(205), SITE(35208), t56147, uint32_t(3)); }); });
double n3_28132 = Jmax(1.0, double(i32((w_28128 / 4.6)) | i32(0.0)));
{ double e_28133 = 0.0;
for (; (e_28133 < n3_28132); (e_28133 = (e_28133 + 1.0))) {
if (less(({ const Value t56150[] = {Value(s2_28129), Value(e_28133), Value(5.0)}; call(G.hash_29, undefined, t56150, uint32_t(3)); }), Value(0.8), 0)) {
(void)({ const Value t56151 = K_28125; ({ const Value t56152[] = {made(SHAPE(457), {({ Value t56154 = listed({TX(2109), TX(2110), TX(2112), TX(1816), TX(2113)}); element(t56154, double(i32((num(({ const Value t56153[] = {Value(s2_28129), Value(e_28133)}; call(G.hash_29, undefined, t56153, uint32_t(2)); })) * 5.0)) | i32(0.0))); }), Value((s2_28129 + e_28133)), ({ Value t56155 = add(X_28130, Value(a2_28127)); add(t56155, Value((((e_28133 + 0.5) * w_28128) / n3_28132))); }), Value((less(({ const Value t56156[] = {Value(s2_28129), Value(e_28133), Value(2.0)}; call(G.hash_29, undefined, t56156, uint32_t(3)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.0), Value(4.0), ({ Value t56158 = get(get(get(get(K_28125, NM(90), SITE(35209)), NM(62), SITE(35210)), NM(555), SITE(35211)), NM(229), SITE(35212)); element(t56158, double(i32((num(({ const Value t56157[] = {Value(s2_28129), Value(e_28133), Value(3.0)}; call(G.hash_29, undefined, t56157, uint32_t(3)); })) * 14.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(true)}), Value((G.FZ_2692 - 0.3)), Value(function(w3337, "", 1, {K_28125}, 2))}; invoke(t56151, NM(1442), SITE(35213), t56152, uint32_t(3)); }); });
}
} }
(void)({ const Value t56159 = P14_28126; ({ const Value t56160[] = {listed({listed({listed({Value((a2_28127 + 0.6)), Value(0.0)}), listed({Value((a2_28127 + 0.6)), Value(5.4)})})}), ({ const Value t56161[] = {listed({Value(150.0), Value(154.0), Value(156.0)})}; call(f3_28131, undefined, t56161, uint32_t(1)); }), Value(Jmax(1.4, (0.14 * num(get(P14_28126, NM(191), SITE(35214))))))}; invoke(t56159, NM(205), SITE(35215), t56160, uint32_t(3)); }); });
(void)({ const Value t56162[] = {K_28125, P14_28126, Value((a2_28127 - 0.3)), Value(3.6), Value(1.8), Value(1.9), TX(1424), listed({Value(36.0), Value(96.0), Value(200.0)}), made(SHAPE(509), {Value(1.0)})}; call(G.plate2_2645, undefined, t56162, uint32_t(9)); });
(void)({ const Value t56163[] = {K_28125, P14_28126, Value((a2_28127 - 0.3)), Value(2.8), Value(1.8), Value(0.7), TX(2114), listed({Value(30.0), Value(40.0), Value(36.0)}), made(SHAPE(510), {Value(1.0), listed({Value(90.0), Value(240.0), Value(130.0)})})}; call(G.plate2_2645, undefined, t56163, uint32_t(9)); });
(void)f3298(K_28125, P14_28126, Value(((a2_28127 + w_28128) - 1.6)), Value(s2_28129), MISSING);
return undefined;
}
// r 90528
Value f3396(double n3_28569, double s2_28554) { Globals& G = *now_; 
return ({ const Value t57267[] = {Value(s2_28554), Value(n3_28569), Value(61.0)}; call(G.hash_29, undefined, t57267, uint32_t(3)); });
}
// function 91374
Value w3458(const Call& c) { Globals& G = *now_; (void)c;   const double a2_29095 = num(c.fn->held_()[0]); const Value wheel5_29100 = c.fn->held_()[1]; const double h4_29096 = num(c.fn->held_()[2]);  Value e_29101 = c[0]; 
return listed({listed({Value((a2_29095 - (0.5 * std::cos(num(add(wheel5_29100, Value(((num(e_29101) * G.TAU50_2618) / 6.0)))))))), Value(((h4_29096 + 0.3) - (0.5 * std::sin(num(add(wheel5_29100, Value(((num(e_29101) * G.TAU50_2618) / 6.0))))))))}), listed({Value((a2_29095 + (0.5 * std::cos(num(add(wheel5_29100, Value(((num(e_29101) * G.TAU50_2618) / 6.0)))))))), Value(((h4_29096 + 0.3) + (0.5 * std::sin(num(add(wheel5_29100, Value(((num(e_29101) * G.TAU50_2618) / 6.0))))))))})});
}
// function 94890
Value w3496(const Call& c) { (void)c;   const Value t_29389 = c.fn->held_()[0]; const Value o_29386 = c.fn->held_()[1]; const Value m3_29387 = c.fn->held_()[2]; const Value e_29388 = c.fn->held_()[3];  Value i_29390 = c[0]; 
return Value(({ double t59610 = ({ double t59608 = ({ double t59605 = Jpow((1.0 - num(t_29389)), 2.0); (t59605 * num(element(o_29386, i_29390))); }); (t59608 + ({ double t59607 = ({ double t59606 = (2.0 * num(t_29389)); (t59606 * (1.0 - num(t_29389))); }); (t59607 * num(element(m3_29387, i_29390))); })); }); (t59610 + ({ double t59609 = (num(t_29389) * num(t_29389)); (t59609 * num(element(e_29388, i_29390))); })); }));
}
// function 97729
Value w3565(const Call& c) { Globals& G = *now_; (void)c;   const Value notes_29928 = c.fn->held_()[0]; const Value L2_29931 = c.fn->held_()[1]; const Value roofs_29933 = c.fn->held_()[2];  Value r_29941 = c[0]; Value i_29942 = c[1]; 
Value up6_29943 = ({ const Value t60628[] = {get(r_29941, NM(571), SITE(37519)), ({ Value t60629 = get(r_29941, NM(598), SITE(37520)); add(t60629, Value((0.16 * num(get(r_29941, NM(155), SITE(37521)))))); })}; call(G.span5_2980, undefined, t60628, uint32_t(2)); });
if (truthy(({ const Value t60643 = ({ const Value t60639 = ({ const Value t60638 = ({ const Value t60637 = ({ const Value t60636 = ({ const Value t60635 = ({ const Value t60634 = ({ const bool t60631 = (({ Value t60630 = get(r_29941, NM(38), SITE(37522)); less(t60630, Value((0.3 * num(get(r_29941, NM(423), SITE(37523))))), 0); }) && less(get(r_29941, NM(32), SITE(37524)), Value(5.0), 1)); !t60631 ? Value(t60631) : up6_29943; }); !truthy(t60634) ? t60634 : Value(({ double t60633 = ({ Value t60632 = element(up6_29943, 1.0); (num(t60632) - num(element(up6_29943, 0.0))); }); (t60633 > (0.985 * num(get(r_29941, NM(32), SITE(37525))))); })); }); truthy(t60635) ? t60635 : get(r_29941, NM(841), SITE(37526)); }); truthy(t60636) ? t60636 : get(r_29941, NM(1634), SITE(37527)); }); truthy(t60637) ? t60637 : Value(less(get(r_29941, NM(32), SITE(37528)), Value(1.8), 0)); }); truthy(t60638) ? t60638 : Value(less(get(r_29941, NM(155), SITE(37529)), Value(0.7), 0)); }); truthy(t60639) ? t60639 : Value(less(get(r_29941, NM(598), SITE(37530)), Value(1.3), 0)); }); truthy(t60643) ? t60643 : Value(({ Value t60642 = get(r_29941, NM(134), SITE(37531)); less(t60642, Value(((({ Value t60640 = get(r_29941, NM(155), SITE(37532)); less(t60640, get(r_29941, NM(32), SITE(37533)), 1); }) && ({ Value t60641 = get(r_29941, NM(38), SITE(37534)); less(t60641, Value((0.2 * num(get(r_29941, NM(423), SITE(37535))))), 0); })) ? 0.24 : 0.4)), 0); })); }))) {
return undefined;
}
bool lean5_29944 = ({ Value t60644 = get(r_29941, NM(38), SITE(37536)); less(t60644, Value((num(get(r_29941, NM(423), SITE(37537))) * 0.985)), 0); }); bool flat9_29945 = (equal(lengthOf(get(r_29941, NM(571), SITE(37538)), SITE(37539)), Value(4.0)) && less(get(r_29941, NM(134), SITE(37540)), Value(0.97), 1)); Value told4_29946 = ({ Value t60646; t60646 = ({ const Value t60647 = get(notes_29928, NM(1625), SITE(37541)); if (t60647.none()) goto L60645; ({ const Value t60648[] = {Value(function(w3566, "", 1, {r_29941}, 2))}; invoke(t60647, NM(8), SITE(37542), t60648, uint32_t(1)); }); }); L60645: t60646; });
Value best2_29947 = null; double d_29948 = 0.95;
if (((((lean5_29944 && ({ Value t60649 = get(r_29941, NM(155), SITE(37543)); less(t60649, Value((0.5 * num(get(r_29941, NM(32), SITE(37544))))), 1); })) && less(get(r_29941, NM(134), SITE(37545)), Value(0.7), 1)) && !truthy(({ const Value t60650[] = {r_29941}; call(G.taper2_2990, undefined, t60650, uint32_t(1)); }))) || ((({ Value t60651 = get(r_29941, NM(155), SITE(37546)); less(t60651, Value((1.6 * num(get(r_29941, NM(32), SITE(37547))))), 1); }) && ({ Value t60652 = get(r_29941, NM(38), SITE(37548)); less(t60652, Value((0.3 * num(get(r_29941, NM(423), SITE(37549))))), 1); })) && less(get(r_29941, NM(32), SITE(37550)), Value(6.0), 1)))) {
return undefined;
}
{ double e_29951 = Jmax(0.0, (num(i_29942) - 60.0));
for (; ({ double t60655 = e_29951; (t60655 < ({ Value t60654 = lengthOf(L2_29931, SITE(37551)); Jmin(num(t60654), num(add(i_29942, Value(7.0)))); })); }); (e_29951 = (e_29951 + 1.0))) {
{
Value q2_29952 = element(L2_29931, e_29951);
if (((equal(Value(e_29951), i_29942) || !f3564(q2_29952)) || less(get(q2_29952, NM(155), SITE(37552)), Value(1.5), 0))) {
continue;
}
Value g_29953 = ({ const Value t60656[] = {Value(({ Value t60657 = get(q2_29952, NM(599), SITE(37553)); (num(t60657) - num(get(r_29941, NM(598), SITE(37554)))); }))}; call(G.abs10_2978, undefined, t60656, uint32_t(1)); });
if (((((lean5_29944 && ({ Value t60658 = get(r_29941, NM(38), SITE(37555)); less(t60658, Value((0.3 * num(get(r_29941, NM(423), SITE(37556))))), 0); })) && less(lengthOf(get(r_29941, NM(571), SITE(37557)), SITE(37558)), Value(6.0), 0)) && less(get(r_29941, NM(32), SITE(37559)), Value(3.5), 1)) && less(({ const Value t60659[] = {get(q2_29952, NM(99), SITE(37560)), get(r_29941, NM(99), SITE(37561))}; call(G.far4_2984, undefined, t60659, uint32_t(2)); }), Value(34.0), 0))) {
continue;
}
if (({ Value t60660 = get(r_29941, NM(761), SITE(37562)); equal(t60660, ({ 0.0; undefined; })); })) {
(void)({ const Value t60662 = ({ const Value t60661[] = {r_29941}; call(G.curled_2988, undefined, t60661, uint32_t(1)); }); set(r_29941, NM(761), t60662, SITE(37563)); t60662; });
}
if (truthy(({ const Value t60673 = ({ const Value t60669 = ({ const Value t60668 = ({ const Value t60666 = ({ const Value t60665 = ({ const Value t60664 = ({ const Value t60663 = get(r_29941, NM(761), SITE(37564)); !truthy(t60663) ? t60663 : Value(lean5_29944); }); !truthy(t60664) ? t60664 : Value(less(get(q2_29952, NM(32), SITE(37565)), Value(4.5), 1)); }); !truthy(t60665) ? t60665 : Value(less(get(q2_29952, NM(598), SITE(37566)), Value(1.35), 0)); }); !truthy(t60666) ? t60666 : Value(less(get(q2_29952, NM(134), SITE(37567)), Value(0.9), 1)); }); !truthy(t60668) ? t60668 : Value(less(({ const Value t60667[] = {get(q2_29952, NM(99), SITE(37568)), get(r_29941, NM(99), SITE(37569))}; call(G.far4_2984, undefined, t60667, uint32_t(2)); }), Value(34.0), 0)); }); !truthy(t60669) ? t60669 : Value(less(g_29953, Value(d_29948), 2)); }); !truthy(t60673) ? t60673 : Value(({ Value t60672 = ({ const Value t60670[] = {get(q2_29952, NM(297), SITE(37570)), get(q2_29952, NM(597), SITE(37571)), get(r_29941, NM(297), SITE(37572)), get(r_29941, NM(597), SITE(37573))}; call(G.cross2_2987, undefined, t60670, uint32_t(4)); }); less(t60672, Value((0.85 * ({ Value t60671 = get(q2_29952, NM(32), SITE(37574)); Jmax(num(t60671), num(get(r_29941, NM(32), SITE(37575)))); }))), 1); })); }))) {
{
(void)({ const double t60674 = 1.0; set(r_29941, NM(1643), Value(t60674), SITE(37576)); t60674; });
(void)(best2_29947 = null);
break;
}
}
if (((less(g_29953, Value(d_29948), 1) || ({ Value t60677 = ({ const Value t60675[] = {get(q2_29952, NM(297), SITE(37577)), get(q2_29952, NM(597), SITE(37578)), get(r_29941, NM(297), SITE(37579)), get(r_29941, NM(597), SITE(37580))}; call(G.cross2_2987, undefined, t60675, uint32_t(4)); }); less(t60677, Value((0.72 * ({ Value t60676 = get(q2_29952, NM(32), SITE(37581)); Jmax(num(t60676), num(get(r_29941, NM(32), SITE(37582)))); }))), 0); })) || ({ Value t60678 = get(q2_29952, NM(599), SITE(37583)); less(t60678, Value((num(get(r_29941, NM(599), SITE(37584))) - 0.4)), 1); }))) {
continue;
}
if ((flat9_29945 && ((less(({ const Value t60679[] = {get(q2_29952, NM(99), SITE(37585)), get(r_29941, NM(99), SITE(37586))}; call(G.far4_2984, undefined, t60679, uint32_t(2)); }), Value(26.0), 0) || less(get(r_29941, NM(155), SITE(37587)), Value(1.1), 0)) || ({ Value t60680 = get(r_29941, NM(155), SITE(37588)); less(t60680, Value((num(get(q2_29952, NM(32), SITE(37589))) * 0.5)), 1); })))) {
continue;
}
if ((!lean5_29944 && !flat9_29945)) {
continue;
}
if (truthy(({ const Value t60682 = told4_29946; !truthy(t60682) ? t60682 : Value((flat9_29945 || less(({ const Value t60681[] = {get(q2_29952, NM(99), SITE(37590)), get(r_29941, NM(99), SITE(37591))}; call(G.far4_2984, undefined, t60681, uint32_t(2)); }), Value(34.0), 0))); }))) {
{
(void)({ const double t60683 = 1.0; set(r_29941, NM(1638), Value(t60683), SITE(37592)); t60683; });
(void)(best2_29947 = null);
break;
}
}
(void)(d_29948 = (num(g_29953) - (less(Value(e_29951), i_29942, 0) ? 0.05 : 0.0)));
(void)(best2_29947 = q2_29952);
}
} }
if (truthy(({ const Value t60686 = best2_29947; !truthy(t60686) ? t60686 : Value(!truthy(({ const Value t60684 = roofs_29933; ({ const Value t60685[] = {best2_29947}; invoke(t60684, NM(10), SITE(37593), t60685, uint32_t(1)); }); }))); }))) {
{
Value n3_29954 = lengthOf(({ const Value t60687 = L2_29931; ({ const Value t60688[] = {Value(function(w3567, "", 1, {r_29941}, 2))}; invoke(t60687, NM(4), SITE(37594), t60688, uint32_t(1)); }); }), SITE(37595));
if ((flat9_29945 && less(n3_29954, Value(5.0), 1))) {
return undefined;
}
(void)({ const Value t60689 = roofs_29933; ({ const Value t60690[] = {best2_29947, r_29941}; invoke(t60689, NM(150), SITE(37596), t60690, uint32_t(2)); }); });
(void)({ const Value t60691 = best2_29947; set(r_29941, NM(1637), t60691, SITE(37597)); t60691; });
}
}
return undefined;
}
// function 98257
Value w3623(const Call& c) { (void)c;     Value a2_30250 = c[0]; Value b_30251 = c[1]; 
return Value((num(a2_30250) - num(b_30251)));
}
// function 98566
Value w3688(const Call& c) { Globals& G = *now_; (void)c;   Box* x02_30541 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* x12_30542 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value card2_30510 = c.fn->held_()[2]; const double q2_30522 = num(c.fn->held_()[3]); const double k_30516 = num(c.fn->held_()[4]);  Value s2_30573 = c[0]; 
return Value(less(({ const Value t61776[] = {get(s2_30573, NM(297), SITE(38615)), get(s2_30573, NM(597), SITE(38616)), f3686(x02_30541->v, card2_30510, q2_30522, k_30516), f3686(x12_30542->v, card2_30510, q2_30522, k_30516)}; call(G.cross2_2987, undefined, t61776, uint32_t(4)); }), Value(0.0), 1));
}
// tone3 99174
Value w3755(const Call& c) { (void)c;     Value q2_30991 = c[0]; 
return q2_30991;
}
// h4 99698
Value f3789(double e_31191, Box* n3_31171, Value s2_31172, Box* r_31187, Box* i_31188) { Globals& G = *now_; 
return ({ const Value t62723[] = {Value(({ double t62724 = (num(n3_31171->v) * 2.0); (t62724 + (less(s2_31172, Value(0.0), 1) ? 1.0 : 0.0)); })), r_31187->v, i_31188->v, Value(e_31191)}; call(G.hash_29, undefined, t62723, uint32_t(4)); });
}
// outline 101995
Value f3874(Value side7_31690, double high4_31691, Value c2_31692, double S37_31693, double kS_31694, double y02_31695, Value pipe6_31696) { Globals& G = *now_; 
double k_31697 = Jmin(2.0, (1400.0 / num(get(side7_31690, NM(11), SITE(39626))))); double W6_31698 = (std::ceil((num(get(side7_31690, NM(11), SITE(39627))) * k_31697)) + 8.0); double H5_31699 = (truthy(get(side7_31690, NM(1115), SITE(39628))) ? (std::ceil(((high4_31691 + 60.0) * k_31697)) + 4.0) : (std::floor(((y02_31695 / kS_31694) * k_31697)) + 2.0)); Value d_31700 = ({ const Value t63393[] = {Value((W6_31698 * H5_31699))}; construct(global(NM(1144), SITE(39629)), t63393, uint32_t(1)); });
Value a4_31701 = undefined;
if (truthy(get(side7_31690, NM(1115), SITE(39630)))) {
{
Value q2_31704 = ({ const Value t63394[] = {Value(W6_31698), Value(H5_31699)}; call(G.sheet5_3152, undefined, t63394, uint32_t(2)); });
(void)({ const Value t63395 = q2_31704; ({ const Value t63396[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(4.0), Value((H5_31699 - 2.0))}; invoke(t63395, NM(1008), SITE(39631), t63396, uint32_t(6)); }); });
(void)({ const Value t63397 = side7_31690; ({ const Value t63398[] = {q2_31704, Value(k_31697)}; invoke(t63397, NM(271), SITE(39632), t63398, uint32_t(2)); }); });
(void)(a4_31701 = get(({ const Value t63399 = q2_31704; ({ const Value t63400[] = {Value(0.0), Value(0.0), Value(W6_31698), Value(H5_31699)}; invoke(t63399, NM(1009), SITE(39633), t63400, uint32_t(4)); }); }), NM(594), SITE(39634)));
{ double i_31705 = 0.0;
for (; ({ double t63402 = i_31705; less(Value(t63402), lengthOf(d_31700, SITE(39635)), 0); }); (i_31705 = (i_31705 + 1.0))) {
(void)({ double t63405 = i_31705; ({ const Value t63404 = ({ Value t63403 = a4_31701; element(t63403, ((i_31705 * 4.0) + 3.0)); }); put(d_31700, Value(t63405), t63404); t63404; }); });
} }
}
} else {
{
(void)(a4_31701 = get(({ const Value t63406 = c2_31692; ({ const Value t63407[] = {Value(0.0), Value(0.0), Value(S37_31693), Value((std::ceil(y02_31695) + 1.0))}; invoke(t63406, NM(1009), SITE(39636), t63407, uint32_t(4)); }); }), NM(594), SITE(39637)));
Value xs_31706 = ({ const Value t63408 = global(NM(126), SITE(39638)); ({ const Value t63409[] = {made(SHAPE(9), {Value(W6_31698)}), Value(function(w3875, "", 2, {Value(k_31697), Value(kS_31694), Value(S37_31693)}, 2))}; invoke(t63408, NM(127), SITE(39639), t63409, uint32_t(2)); }); });
{ double y_31709 = 0.0;
for (; (y_31709 < H5_31699); (y_31709 = (y_31709 + 1.0))) {
{
double Y_31710 = (num(({ const Value t63411[] = {Value(std::floor((y02_31695 - ((((H5_31699 - 2.5) - y_31709) / k_31697) * kS_31694)))), Value(0.0), Value(std::ceil(y02_31695))}; call(G.clamp_25, undefined, t63411, uint32_t(3)); })) * S37_31693);
{ double x_31711 = 0.0;
for (; (x_31711 < W6_31698); (x_31711 = (x_31711 + 1.0))) {
(void)({ double t63416 = ({ double t63414 = (y_31709 * W6_31698); (t63414 + x_31711); }); ({ const Value t63415 = ({ Value t63413 = a4_31701; element(t63413, ((num(add(Value(Y_31710), element(xs_31706, x_31711))) * 4.0) + 3.0)); }); put(d_31700, Value(t63416), t63415); t63415; }); });
} }
}
} }
}
}
Value top2_31702 = Value(array()); Value low9_31703 = Value(array());
{ double x_31712 = 0.0;
for (; (x_31712 < W6_31698); (x_31712 = (x_31712 + 1.0))) {
{
Value runs4_31713 = Value(array());
double a2_31714 = (-1.0);
{ double y_31716 = 0.0;
for (; (y_31716 <= H5_31699); (y_31716 = (y_31716 + 1.0))) {
{
bool on13_31717 = ((y_31716 < H5_31699) && less(element(d_31700, ({ double t63419 = (y_31716 * W6_31698); (t63419 + x_31712); })), Value(150.0), 1));
if ((on13_31717 && (a2_31714 < 0.0))) {
(void)(a2_31714 = y_31716);
}
if ((!on13_31717 && (a2_31714 >= 0.0))) {
{
if ((({ double t63420 = y_31716; (t63420 - a2_31714); }) > 2.0)) {
(void)({ const Value t63421 = runs4_31713; ({ const Value t63422[] = {listed({Value(a2_31714), Value(y_31716)})}; invoke(t63421, NM(5), SITE(39640), t63422, uint32_t(1)); }); });
}
(void)(a2_31714 = (-1.0));
}
}
}
} }

while (((((less(lengthOf(runs4_31713, SITE(39641)), Value(1.0), 1) && (f3876(({ const Value t63423 = runs4_31713; ({ const Value t63424[] = {Value((-1.0))}; invoke(t63423, NM(6), SITE(39642), t63424, uint32_t(1)); }); }), k_31697) < 9.0)) && (f3876(element(runs4_31713, 0.0), k_31697) > 3.0)) && less(Value((((H5_31699 - 2.0) - num(element(({ const Value t63425 = runs4_31713; ({ const Value t63426[] = {Value((-1.0))}; invoke(t63425, NM(6), SITE(39643), t63426, uint32_t(1)); }); }), 0.0))) / k_31697)), pipe6_31696, 0)) && (({ Value t63431 = element(({ const Value t63427 = runs4_31713; ({ const Value t63428[] = {Value((-1.0))}; invoke(t63427, NM(6), SITE(39644), t63428, uint32_t(1)); }); }), 0.0); (num(t63431) - num(element(({ const Value t63429 = runs4_31713; ({ const Value t63430[] = {Value((-2.0))}; invoke(t63429, NM(6), SITE(39645), t63430, uint32_t(1)); }); }), 1.0))); }) > (2.5 * k_31697)))) {
(void)({ const Value t63432 = runs4_31713; invoke(t63432, NM(178), SITE(39646), nullptr, uint32_t(0)); });
}
while ((((less(lengthOf(runs4_31713, SITE(39647)), Value(1.0), 1) && (f3876(element(runs4_31713, 1.0), k_31697) > 9.0)) && (({ Value t63433 = element(element(runs4_31713, 0.0), 1.0); (num(t63433) - num(element(element(runs4_31713, 0.0), 0.0))); }) < (15.0 * k_31697))) && (({ Value t63434 = element(element(runs4_31713, 1.0), 0.0); (num(t63434) - num(element(element(runs4_31713, 0.0), 1.0))); }) > (2.5 * k_31697)))) {
(void)({ const Value t63435 = runs4_31713; invoke(t63435, NM(200), SITE(39648), nullptr, uint32_t(0)); });
}
if (!truthy(lengthOf(runs4_31713, SITE(39649)))) {
{
(void)({ const Value t63436 = top2_31702; ({ const Value t63437[] = {Value(0.0)}; invoke(t63436, NM(5), SITE(39650), t63437, uint32_t(1)); }); });
(void)({ const Value t63438 = low9_31703; ({ const Value t63439[] = {Value(0.0)}; invoke(t63438, NM(5), SITE(39651), t63439, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t63440 = top2_31702; ({ const Value t63441[] = {Value((((H5_31699 - 2.0) - num(element(element(runs4_31713, 0.0), 0.0))) / k_31697))}; invoke(t63440, NM(5), SITE(39652), t63441, uint32_t(1)); }); });
(void)({ const Value t63442 = low9_31703; ({ const Value t63443[] = {Value((((H5_31699 - 2.0) - num(element(({ const Value t63444 = runs4_31713; ({ const Value t63445[] = {Value((-1.0))}; invoke(t63444, NM(6), SITE(39653), t63445, uint32_t(1)); }); }), 1.0))) / k_31697))}; invoke(t63442, NM(5), SITE(39654), t63443, uint32_t(1)); }); });
}
}
}
} }
return made(SHAPE(578), {Value(function(w3877, "at", 1, {Value(k_31697), Value(W6_31698), top2_31702, low9_31703}, 2)), Value(function(w3878, "fine", 1, {Value(k_31697), Value(W6_31698), Value(H5_31699), top2_31702, d_31700}, 2)), Value(function(w3881, "inside", 3, {Value(H5_31699), Value(k_31697), Value(W6_31698), d_31700}, 2))});
}
// function 102477
Value w3971(const Call& c) { (void)c;   const Value q2_32182 = c.fn->held_()[0]; const Value ring5_31981 = c.fn->held_()[1];  const Value t64472 = listOf(c[0]); Value a2_32189 = element(t64472, 0.0); Value b_32190 = element(t64472, 1.0); 
return ({ const Value t64473[] = {element(element(ring5_31981, a2_32189), b_32190)}; call(q2_32182, undefined, t64473, uint32_t(1)); });
}
// PARTS 107701
Value f4091(Value k_32835, Value rear2_32836, Value land_32837) { Globals& G = *now_; 
if (equal(k_32835, TX(2359))) {
return listed({TX(2360), (truthy(element(G.KINDS7_3188, rear2_32836)) ? rear2_32836 : TX(235))});
}
if (equal(k_32835, TX(1654))) {
return listed({TX(1653), TX(1655)});
}
if (equal(k_32835, TX(2361))) {
return listed({TX(2362), TX(2363)});
}
if (equal(k_32835, TX(300))) {
return listed({(truthy(({ const Value t65736 = Value(toStr(({ const Value t65735 = rear2_32836; truthy(t65735) ? t65735 : TX(26); }))); ({ const Value t65737[] = {TX(1913)}; invoke(t65736, NM(325), SITE(40707), t65737, uint32_t(1)); }); })) ? TX(1913) : TX(1915)), (truthy(({ const Value t65739 = Value(toStr(({ const Value t65738 = rear2_32836; truthy(t65738) ? t65738 : TX(26); }))); ({ const Value t65740[] = {TX(2365)}; invoke(t65739, NM(1028), SITE(40708), t65740, uint32_t(1)); }); })) ? TX(2364) : TX(300))});
}
if ((equal(k_32835, TX(2053)) && equal(land_32837, TX(40)))) {
return listed({TX(2366), null});
}
return listed({k_32835, ({ const Value t65741 = element(G.TOWS_3286, k_32835); truthy(t65741) ? t65741 : null; })});
}
// clip 125428
Value w4123(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_33015 = c.fn->held_()[0]; const Value C3_33012 = c.fn->held_()[1]; const Value i_33011 = c.fn->held_()[2]; const double s2_33016 = num(c.fn->held_()[3]); const Value near11_33017 = c.fn->held_()[4]; const Value far6_33018 = c.fn->held_()[5];  Value c2_33030 = c[0]; Value kind3_33031 = c[1]; 
if (!truthy(get(q2_33015, NM(425), SITE(40913)))) {
(void)({ const Value t66017 = c2_33030; ({ const Value t66018[] = {f4119(kind3_33031, near11_33017, s2_33016, far6_33018)}; invoke(t66017, NM(254), SITE(40914), t66018, uint32_t(1)); }); });
}
if (truthy(({ const Value t66020 = ({ const bool t66019 = ((equal(kind3_33031, TX(2370)) && !truthy(get(q2_33015, NM(425), SITE(40915)))) && (!equal(get(C3_33012, NM(77), SITE(40916)), TX(1405)) || equal(i_33011, Value(33.0)))); !t66019 ? Value(t66019) : get(get(q2_33015, NM(173), SITE(40917)), NM(161), SITE(40918)); }); !truthy(t66020) ? t66020 : Value(!truthy(element(G.street_default2_3651, i_33011))); }))) {
{
const Value t66021 = listOf(get(get(q2_33015, NM(173), SITE(40919)), NM(161), SITE(40920))); Value a2_33032 = element(t66021, 0.0); Value b_33033 = element(t66021, 1.0); const Value t66023 = listOf(({ const Value t66022 = get(get(q2_33015, NM(173), SITE(40921)), NM(38), SITE(40922)); truthy(t66022) ? t66022 : listed({add(a2_33032, Value(20.0)), add(b_33033, Value(60.0))}); })); Value u_33034 = element(t66023, 0.0); Value v_33035 = element(t66023, 1.0); double n3_33036 = ({ double t66024 = (94.0 - num(b_33033)); (t66024 / (num(v_33035) - num(b_33033))); }); Value p_33038 = ({ const Value t66025[] = {({ Value t66026 = add(TX(2371), f4124(s2_33016, a2_33032, b_33033, u_33034, n3_33036)); add(t66026, (equal(get(C3_33012, NM(77), SITE(40923)), TX(1405)) ? f4124((-s2_33016), a2_33032, b_33033, u_33034, n3_33036) : TX(26))); })}; construct(global(NM(342), SITE(40924)), t66025, uint32_t(1)); });
(void)({ const Value t66027 = c2_33030; ({ const Value t66028[] = {p_33038, TX(194)}; invoke(t66027, NM(254), SITE(40925), t66028, uint32_t(2)); }); });
}
}
return undefined;
}
// P14 125853
Value w4129(const Call& c) { (void)c;   const Value B8_33057 = c.fn->held_()[0]; const double turn4_33061 = num(c.fn->held_()[1]); const Value cx_33060 = c.fn->held_()[2]; const Value f3_33058 = c.fn->held_()[3]; const Value box10_33055 = c.fn->held_()[4]; const Value hy2_33059 = c.fn->held_()[5];  Value X_33070 = c[0]; Value h4_33071 = c[1]; Value z_33072 = c[2]; 
double Z5_33073 = Jmax(0.12, num(z_33072)); Value a2_33074 = add(X_33070, Value(((num(z_33072) - (num(get(B8_33057, NM(6), SITE(41040))) * 0.55)) * turn4_33061)));
return listed({add(cx_33060, Value(((num(a2_33074) / Z5_33073) * num(f3_33058)))), ({ Value t66212 = add(get(box10_33055, NM(33), SITE(41041)), hy2_33059); add(t66212, Value((((num(get(B8_33057, NM(603), SITE(41042))) - num(h4_33071)) / Z5_33073) * num(f3_33058)))); })});
}
// soft9 125912
Value f4138(Value l_33127, Value x_33054) { 
{ double n3_33128 = 1.0;
for (; ({ double t66241 = n3_33128; less(Value(t66241), lengthOf(l_33127, SITE(41055)), 0); }); (n3_33128 = (n3_33128 + 1.0))) {
(void)({ const Value t66242 = x_33054; ({ Arr* t66243 = array(3); spread(t66243, element(l_33127, (n3_33128 - 1.0))); t66243->push(Value((num(({ Value t66244 = element(element(l_33127, (n3_33128 - 1.0)), 0.0); add(t66244, element(element(l_33127, n3_33128), 0.0)); })) / 2.0))); t66243->push(Value((num(({ Value t66245 = element(element(l_33127, (n3_33128 - 1.0)), 1.0); add(t66245, element(element(l_33127, n3_33128), 1.0)); })) / 2.0))); const Value t66243r = invoke(t66242, NM(322), SITE(41056), t66243->a, uint32_t(t66243->n)); keep(t66243); t66243r; }); });
} }
(void)({ const Value t66246 = x_33054; ({ Arr* t66247 = array(1); spread(t66247, element(l_33127, (num(lengthOf(l_33127, SITE(41057))) - 1.0))); const Value t66247r = invoke(t66246, NM(138), SITE(41058), t66247->a, uint32_t(t66247->n)); keep(t66247); t66247r; }); });
return undefined;
}
// star 126975
Value f4141(Value p_33195, Value s2_33196) { Globals& G = *now_; if (missing(s2_33196)) s2_33196 = Value(object()); 
Value R3_33197 = ({ const Value t66391[] = {Value(17.0)}; call(G.rng_3774, undefined, t66391, uint32_t(1)); }); Value steel_33198 = ({ const Value t66392 = p_33195; ({ const Value t66393[] = {Value((-0.1)), Value(0.0), Value(0.1), Value(0.0), listed({Value(0.0), TX(2423)}), listed({Value(0.4), TX(2424)}), listed({Value(1.0), TX(2425)})}; invoke(t66392, NM(192), SITE(41126), t66393, uint32_t(7)); }); });
{ Box* q2_33199 = box(Value(0.0));
for (bool t66394 = false;; t66394 = true) { if (t66394) { q2_33199 = box(q2_33199->v); (q2_33199->v = Value((num(q2_33199->v) + 1.0)));
 } if (!less(q2_33199->v, Value(9.0), 0)) break;
(void)({ const Value t66395 = p_33195; ({ const Value t66396[] = {Value(0.0), Value(0.0), Value(function(w4142, "", 1, {Value(reinterpret_cast<uint64_t>(q2_33199), 0), steel_33198, s2_33196, R3_33197}, 2)), Value((({ Value t66397 = q2_33199->v; (num(t66397) * num(G.TAU59_3772)); }) / 9.0))}; invoke(t66395, NM(404), SITE(41127), t66396, uint32_t(4)); }); });
} }
(void)({ const Value t66398 = p_33195; ({ const Value t66399[] = {Value(0.0), Value(0.0), Value(0.25), ({ const Value t66400 = p_33195; ({ const Value t66401[] = {Value((-0.2)), Value(0.2), Value(0.2), Value((-0.2)), listed({Value(0.0), TX(2426)}), listed({Value(1.0), TX(2423)})}; invoke(t66400, NM(192), SITE(41128), t66401, uint32_t(6)); }); })}; invoke(t66398, NM(80), SITE(41129), t66399, uint32_t(4)); }); });
(void)({ const Value t66402 = p_33195; ({ const Value t66403[] = {Value(0.0), Value(0.0), Value(0.232), Value(0.0), TX(2427), Value(0.013)}; invoke(t66402, NM(80), SITE(41130), t66403, uint32_t(6)); }); });
{ Box* n3_33208 = box(Value(0.0));
for (bool t66404 = false;; t66404 = true) { if (t66404) { n3_33208 = box(n3_33208->v); (n3_33208->v = Value((num(n3_33208->v) + 1.0)));
 } if (!less(n3_33208->v, Value(18.0), 0)) break;
if (((Jmod(num(n3_33208->v), 9.0) > 3.0) || less(n3_33208->v, Value(9.0), 1))) {
(void)({ const Value t66405 = p_33195; ({ const Value t66406[] = {({ const Value t66408 = ({ const Value t66407[] = {Value(0.011)}; call(G.hex9_3780, undefined, t66407, uint32_t(1)); }); ({ const Value t66409[] = {Value(function(w4143, "", 1, {Value(reinterpret_cast<uint64_t>(n3_33208), 0)}, 2))}; invoke(t66408, NM(41), SITE(41131), t66409, uint32_t(1)); }); }), TX(2428), G.INK6_3773, Value(0.002)}; invoke(t66405, NM(571), SITE(41132), t66406, uint32_t(4)); }); });
}
} }
(void)({ const Value t66410[] = {p_33195, ({ const Value t66411 = listed({listed({Value(0.176), Value(0.074)}), listed({Value(0.137), Value(0.137)}), listed({Value(0.074), Value(0.176)}), listed({Value(0.0), Value(0.192)})}); ({ const Value t66412[] = {Value(function(w4144, "", 1, {}, 2))}; invoke(t66411, NM(41), SITE(41133), t66412, uint32_t(1)); }); }), Value(0.017)}; call(G.bolts_3781, undefined, t66410, uint32_t(3)); });
(void)({ const Value t66413 = p_33195; ({ const Value t66414[] = {Value(0.0), Value(0.0), Value(0.155), ({ const Value t66415 = p_33195; ({ const Value t66416[] = {Value((-0.1)), Value(0.1), Value(0.1), Value((-0.1)), listed({Value(0.0), TX(2429)}), listed({Value(1.0), TX(2430)})}; invoke(t66415, NM(192), SITE(41134), t66416, uint32_t(6)); }); })}; invoke(t66413, NM(80), SITE(41135), t66414, uint32_t(4)); }); });
{ double n3_33213 = 0.0;
for (; (n3_33213 < 12.0); (n3_33213 = (n3_33213 + 1.0))) {
{
double a2_33214 = ({ Value t66418 = call(R3_33197, undefined, nullptr, uint32_t(0)); (num(t66418) * num(G.TAU59_3772)); });
(void)({ const Value t66419 = p_33195; ({ const Value t66420[] = {listed({listed({Value((std::cos(a2_33214) * 0.165)), Value((std::sin(a2_33214) * 0.165))}), listed({Value((std::cos((a2_33214 + 0.1)) * (0.18 + (num(call(R3_33197, undefined, nullptr, uint32_t(0))) * 0.03)))), Value((std::sin((a2_33214 + 0.1)) * (0.18 + (num(call(R3_33197, undefined, nullptr, uint32_t(0))) * 0.03))))})}), TX(2431), Value(0.003)}; invoke(t66419, NM(156), SITE(41136), t66420, uint32_t(3)); }); });
}
} }
(void)({ const Value t66421 = p_33195; ({ const Value t66422[] = {Value((-0.1)), Value((-0.142)), Value(0.2), Value(0.07), TX(2432), Value(0.0), Value(0.01)}; invoke(t66421, NM(97), SITE(41137), t66422, uint32_t(7)); }); });
(void)({ const Value t66423 = p_33195; ({ const Value t66424[] = {TX(2433), Value(0.0), TX(2432), Value(0.009)}; invoke(t66423, NM(755), SITE(41138), t66424, uint32_t(4)); }); });
if ((({ Value t66425 = get(p_33195, NM(107), SITE(41139)); (num(t66425) * num(get(G.Pen4_3708, NM(74), SITE(41140)))); }) > 190.0)) {
(void)({ const Value t66426 = p_33195; ({ const Value t66427[] = {TX(2434), Value(0.0), Value((-0.124)), Value(0.04), TX(2435), TX(34), Value(600.0)}; invoke(t66426, NM(93), SITE(41141), t66427, uint32_t(7)); }); });
}
(void)({ const Value t66428 = p_33195; ({ const Value t66429[] = {Value(0.0), Value(0.0), Value(function(w4145, "", 1, {}, 2)), Value((-0.3))}; invoke(t66428, NM(404), SITE(41142), t66429, uint32_t(4)); }); });
if (!equal(get(s2_33196, NM(1634), SITE(41143)), Value(0.0))) {
{
(void)({ const Value t66430 = p_33195; ({ const Value t66431[] = {Value(0.3), Value((-0.42)), Value(function(w4146, "", 1, {}, 2)), Value((-0.35))}; invoke(t66430, NM(404), SITE(41144), t66431, uint32_t(4)); }); });
(void)({ const Value t66432 = p_33195; ({ const Value t66433[] = {Value((-0.235)), Value((-0.5)), Value(function(w4147, "", 1, {}, 2)), Value(0.5)}; invoke(t66432, NM(404), SITE(41145), t66433, uint32_t(4)); }); });
(void)({ const Value t66434 = p_33195; ({ const Value t66435[] = {Value(0.13), Value((-0.6)), Value(function(w4148, "", 1, {}, 2)), Value((-0.3))}; invoke(t66434, NM(404), SITE(41146), t66435, uint32_t(4)); }); });
}
}
return undefined;
}
Value w4141(const Call& c) { (void)c;  return Value(f4141(c[0], c[1])); }
// function 130718
Value w4175(const Call& c) { (void)c;   const double v_33464 = num(c.fn->held_()[0]);  Value n3_33465 = c[0]; 
return Value((num(n3_33465) * v_33464));
}
// function 131529
Value w4201(const Call& c) { (void)c;   const Value l_33578 = c.fn->held_()[0];  Value head5_33594 = c[0]; 
return made(SHAPE(607), {head5_33594, ({ const Value t67341 = ({ const Value t67339 = l_33578; ({ const Value t67340[] = {Value(function(w4202, "", 1, {head5_33594}, 2))}; invoke(t67339, NM(4), SITE(41619), t67340, uint32_t(1)); }); }); ({ const Value t67342[] = {f4196(TX(2529))}; invoke(t67341, NM(21), SITE(41620), t67342, uint32_t(1)); }); })});
}
// rumour 139153
Value w4319(const Call& c) { Globals& G = *now_; (void)c;   const Value free4_33862 = c.fn->held_()[0]; Box* own8_33837 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_33833 = c.fn->held_()[2]; const Value evening2_33832 = c.fn->held_()[3]; Box* note2_33829 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* the2_33848 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value s2_34118 = c[0]; Value id_34119 = c[1]; 
(void)({ const Value t68358[] = {s2_34118}; call(free4_33862, undefined, t68358, uint32_t(1)); });
Value c2_34120 = ({ const Value t68359[] = {s2_34118, id_34119}; call(own8_33837->v, undefined, t68359, uint32_t(2)); }); Value k_34121 = ({ const Value t68364 = c2_34120; !truthy(t68364) ? t68364 : ({ const Value t68362 = ({ const Value t68360 = global(NM(2), SITE(42618)); ({ const Value t68361[] = {G.KITS_161}; invoke(t68360, NM(415), SITE(42619), t68361, uint32_t(1)); }); }); ({ const Value t68363[] = {Value(function(w4320, "", 1, {c2_34120, s2_34118}, 2))}; invoke(t68362, NM(326), SITE(42620), t68363, uint32_t(1)); }); }); });
(void)({ const Value t68365[] = {k_34121, TX(2734)}; call(need3_33833, undefined, t68365, uint32_t(2)); });
(void)({ const Value t68366[] = {s2_34118}; call(evening2_33832, undefined, t68366, uint32_t(1)); });
(void)f4295(s2_34118, k_34121, MISSING);
(void)({ const Value t68367[] = {s2_34118, glue({TX(2735), ({ const Value t68368[] = {get(c2_34120, NM(78), SITE(42621))}; call(the2_33848->v, undefined, t68368, uint32_t(1)); }), TX(2582), element(get(get(element(G.KITS_161, k_34121), NM(1784), SITE(42622)), NM(331), SITE(42623)), 1.0)})}; call(note2_33829->v, undefined, t68367, uint32_t(2)); });
return undefined;
}
// shelfGroup 139512
Value f4359(Value s2_34222, Box* cap3_33854, Box* ch2_33843, Box* cond2_33845, Box* round53_33857) { 
Value e_34223 = f4292(s2_34222); Value t_34224 = f4293(s2_34222);
return (truthy(({ const Value t68710 = lengthOf(e_34223, SITE(42912)); truthy(t68710) ? t68710 : lengthOf(t_34224, SITE(42913)); })) ? ({ Arr* t68698 = array(2); t68698->push(made(SHAPE(659), {Value(1.0), TX(2776), TX(26), add(({ const Value t68704 = ({ Arr* t68699 = array(2); spread(t68699, ({ const Value t68700 = e_34223; ({ const Value t68701[] = {Value(function(w4360, "", 1, {Value(reinterpret_cast<uint64_t>(cap3_33854), 0)}, 2))}; invoke(t68700, NM(41), SITE(42907), t68701, uint32_t(1)); }); })); spread(t68699, ({ const Value t68702 = t_34224; ({ const Value t68703[] = {Value(function(w4361, "", 1, {}, 2))}; invoke(t68702, NM(41), SITE(42908), t68703, uint32_t(1)); }); })); Value{t68699}; }); ({ const Value t68705[] = {TX(2582)}; invoke(t68704, NM(42), SITE(42909), t68705, uint32_t(1)); }); }), TX(2621)), ({ const Value t68706 = e_34223; ({ const Value t68707[] = {Value(function(w4362, "", 1, {Value(reinterpret_cast<uint64_t>(ch2_33843), 0), Value(reinterpret_cast<uint64_t>(cap3_33854), 0), Value(reinterpret_cast<uint64_t>(cond2_33845), 0), Value(reinterpret_cast<uint64_t>(round53_33857), 0)}, 2))}; invoke(t68706, NM(41), SITE(42910), t68707, uint32_t(1)); }); })})); spread(t68698, ({ const Value t68708 = t_34224; ({ const Value t68709[] = {Value(function(w4363, "", 1, {}, 2))}; invoke(t68708, NM(41), SITE(42911), t68709, uint32_t(1)); }); })); Value{t68698}; }) : Value(array()));
}
Value w4359(const Call& c) { (void)c; Box* cap3_33854 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* ch2_33843 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* cond2_33845 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* round53_33857 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f4359(c[0], cap3_33854, ch2_33843, cond2_33845, round53_33857)); }
// function 139628
Value w4373(const Call& c) { (void)c;     Value y_34251 = c[0]; 
return get(y_34251, NM(606), SITE(43006));
}
// function 140451
Value w4462(const Call& c) { (void)c;   const Value what_34577 = c.fn->held_()[0];  Value x_34590 = c[0]; 
return Value(!equal(get(x_34590, NM(154), SITE(43924)), what_34577));
}
// won 141582
Value f4506(Value s2_34724) { 
return ({ const bool t70435 = equal(({ Value t70430; t70430 = ({ const Value t70431 = get(s2_34724, NM(1899), SITE(44477)); if (t70431.none()) goto L70429; get(t70431, NM(1681), SITE(44478)); }); L70429: t70430; }), TX(3078)); t70435 ? Value(t70435) : ({ Value t70433; t70433 = ({ const Value t70434 = get(s2_34724, NM(1899), SITE(44479)); if (t70434.none()) goto L70432; get(t70434, NM(1989), SITE(44480)); }); L70432: t70433; }); });
}
// function 142256
Value w4570(const Call& c) { Globals& G = *now_; (void)c;     Value i_34957 = c[0]; 
return element(get(element(G.T3_4148, i_34957), NM(1774), SITE(45679)), 2.0);
}
// function 144186
Value w4727(const Call& c) { (void)c;   const Value x_35522 = c.fn->held_()[0]; const Value y_35520 = c.fn->held_()[1]; const bool old2_35519 = truthy(c.fn->held_()[2]); const Value i1_35505 = c.fn->held_()[3]; const Value i2_35506 = c.fn->held_()[4];  Value p_35526 = c[0]; 
(void)({ const Value t72776 = p_35526; ({ const Value t72777[] = {x_35522, Value(0.0), Value(function(w4728, "", 1, {y_35520}, 2)), Value(0.0), Value((-1.0)), Value(1.0)}; invoke(t72776, NM(404), SITE(46463), t72777, uint32_t(6)); }); });
(void)({ const Value t72778 = p_35526; ({ const Value t72779[] = {x_35522, y_35520, Value(function(w4729, "", 1, {Value(old2_35519), i1_35505, i2_35506}, 2))}; invoke(t72778, NM(404), SITE(46464), t72779, uint32_t(3)); }); });
return undefined;
}
// function 144192
Value w4729(const Call& c) { (void)c;   const bool old2_35519 = truthy(c.fn->held_()[0]); const Value i1_35505 = c.fn->held_()[1]; const Value i2_35506 = c.fn->held_()[2];  Value p2_35528 = c[0]; 
return f4139(p2_35528, (old2_35519 ? i1_35505 : i2_35506), made(SHAPE(745), {Value(0.0)}));
}
// function 145002
Value w4789(const Call& c) { Globals& G = *now_; (void)c;   const Value t_35721 = c.fn->held_()[0]; const Value s2_35720 = c.fn->held_()[1]; const Value r_35729 = c.fn->held_()[2];  Value p2_35730 = c[0]; 
return ({ const Value t73312 = p2_35730; ({ const Value t73313[] = {Value(0.0), Value((-0.004)), Value(function(w4790, "", 1, {t_35721, s2_35720}, 2)), ({ const Value t73314[] = {r_35729, Value((-0.3)), Value(0.3)}; call(G.clamp34_4422, undefined, t73314, uint32_t(3)); })}; invoke(t73312, NM(404), SITE(46747), t73313, uint32_t(4)); }); });
}
// function 146135
Value w4865(const Call& c) { (void)c;   const Value w_35999 = c.fn->held_()[0]; const Value k_35996 = c.fn->held_()[1]; const Value X_35997 = c.fn->held_()[2]; const Value P14_35993 = c.fn->held_()[3];  Value p2_36034 = c[0]; 
double L2_36035 = (num(w_35999) / num(k_35996));
(void)({ const Value t74336 = p2_36034; ({ const Value t74337[] = {Value(0.0), Value(0.0), Value(L2_36035), Value(0.13), TX(3529)}; invoke(t74336, NM(97), SITE(47273), t74337, uint32_t(5)); }); });
(void)({ const Value t74338 = p2_36034; ({ const Value t74339[] = {listed({listed({Value(0.0), Value(0.015)}), listed({Value(L2_36035), Value(0.015)})}), TX(3942), Value(0.01)}; invoke(t74338, NM(156), SITE(47274), t74339, uint32_t(3)); }); });
{ double a2_36036 = (Jmod((num(({ const Value t74341[] = {get(P14_35993, NM(99), SITE(47275))}; call(X_35997, undefined, t74341, uint32_t(1)); })) / num(k_35996)), 1.2) - 1.2);
for (; (a2_36036 < L2_36035); (void)(a2_36036 = (a2_36036 + 1.2))) {
(void)({ const Value t74342 = p2_36034; ({ const Value t74343[] = {Value(a2_36036), Value((-0.02)), Value(0.07), Value(0.15), TX(3943)}; invoke(t74342, NM(97), SITE(47276), t74343, uint32_t(5)); }); });
} }
return undefined;
}
// function 146284
Value w4891(const Call& c) { (void)c;   const double L2_36080 = num(c.fn->held_()[0]);  Value p3_36081 = c[0]; 
return ({ const Value t74502 = p3_36081; ({ const Value t74503[] = {Value(0.5), Value(function(w4892, "", 0, {p3_36081, Value(L2_36080)}, 2))}; invoke(t74502, NM(952), SITE(47357), t74503, uint32_t(2)); }); });
}
// function 146619
Value w4926(const Call& c) { (void)c;   const Value t_36130 = c.fn->held_()[0];  Value p3_36151 = c[0]; 
(void)({ const Value t74704 = p3_36151; ({ const Value t74705[] = {Value(9.0), Value((-0.07)), Value(0.0), Value(0.055), made(SHAPE(790), {Value(1.0)})}; invoke(t74704, NM(898), SITE(47479), t74705, uint32_t(5)); }); });
(void)({ const Value t74706 = p3_36151; ({ const Value t74707[] = {Value(0.0), Value(0.07), Value(function(w4927, "", 1, {t_36130}, 2)), Value(0.0), Value(0.7)}; invoke(t74706, NM(404), SITE(47480), t74707, uint32_t(5)); }); });
return undefined;
}
// view 147407
Value w4967(const Call& c) { Globals& G = *now_; (void)c;   const Value X_36268 = c.fn->held_()[0];  Value t_36271 = c[0]; 
return (less(t_36271, Value(7.2), 0) ? listed({Value((num(X_36268) - 0.1)), Value(1.0), ({ const Value t75078[] = {Value(1.5), Value(1.75), ({ const Value t75079[] = {t_36271, Value(0.0), Value(6.0)}; call(G.S19_4564, undefined, t75079, uint32_t(3)); })}; call(G.mix24_4559, undefined, t75078, uint32_t(3)); })}) : (less(t_36271, Value(12.2), 0) ? listed({({ const Value t75080[] = {add(X_36268, Value(0.16)), add(X_36268, Value(0.34)), ({ const Value t75081[] = {t_36271, Value(9.6), Value(10.8)}; call(G.S19_4564, undefined, t75081, uint32_t(3)); })}; call(G.mix24_4559, undefined, t75080, uint32_t(3)); }), ({ const Value t75082[] = {Value(1.02), Value(0.66), ({ const Value t75083[] = {t_36271, Value(9.6), Value(10.8)}; call(G.S19_4564, undefined, t75083, uint32_t(3)); })}; call(G.mix24_4559, undefined, t75082, uint32_t(3)); }), ({ const Value t75084[] = {Value(5.4), Value(5.8), ({ const Value t75085[] = {t_36271, Value(9.6), Value(10.8)}; call(G.S19_4564, undefined, t75085, uint32_t(3)); })}; call(G.mix24_4559, undefined, t75084, uint32_t(3)); })}) : listed({X_36268, Value(1.0), Value(1.7)})));
}
// x 147710
Value f5046(Value t_36531, double hit2_36525) { Globals& G = *now_; 
return (less(t_36531, Value(hit2_36525), 0) ? Value(((8.5 * Jpow((1.0 - (num(t_36531) / hit2_36525)), 1.35)) + 0.5)) : ({ const Value t75487[] = {Value(0.5), Value(0.0), ({ const Value t75488[] = {t_36531, Value(hit2_36525), Value((hit2_36525 + 0.35))}; call(G.S19_4564, undefined, t75488, uint32_t(3)); })}; call(G.mix24_4559, undefined, t75487, uint32_t(3)); }));
}
// fx 147756
Value w5068(const Call& c) { Globals& G = *now_; (void)c;   const Value t_36562 = c.fn->held_()[0]; const double hit2_36556 = num(c.fn->held_()[1]); const Value X_36555 = c.fn->held_()[2];  Value x__36579 = c[0]; Value V3_36580 = c[1]; 
if (less(t_36562, Value((hit2_36556 + 1.4)), 0)) {
{ double n3_36581 = 0.0;
for (; (n3_36581 < 12.0); (n3_36581 = (n3_36581 + 1.0))) {
{
double q2_36582 = ((n3_36581 / 12.0) * hit2_36556); double u_36583 = ((num(t_36562) - q2_36582) / 1.5);
if (((u_36583 > 0.0) && (u_36583 < 1.0))) {
{
(void)({ Value t75578 = ({ const Value t75575 = V3_36580; ({ const Value t75576[] = {Value((num(add(X_36555, Value(f5056(Value(q2_36582), hit2_36556)))) - 0.6))}; invoke(t75575, NM(76), SITE(48011), t75576, uint32_t(1)); }); }); double t75579 = ({ Value t75577 = get(V3_36580, NM(33), SITE(48012)); (num(t75577) - ((0.1 + (u_36583 * 0.8)) * num(get(V3_36580, NM(107), SITE(48013))))); }); double t75580 = ((0.2 + (u_36583 * 0.6)) * num(get(V3_36580, NM(107), SITE(48014)))); Value t75581 = listed({Value(150.0), Value(120.0), Value(86.0)}); f52(x__36579, t75578, Value(t75579), t75580, t75581, Value((0.6 * (1.0 - u_36583))), Value(n3_36581)); });
if (truthy(Jmod(n3_36581, 2.0))) {
{
(void)({ const Value t75582 = G.SPUD__4601; set(x__36579, NM(49), t75582, SITE(48015)); t75582; });
(void)({ const Value t75583 = x__36579; invoke(t75583, NM(132), SITE(48016), nullptr, uint32_t(0)); });
(void)({ const Value t75584 = x__36579; ({ const Value t75585[] = {({ const Value t75586 = V3_36580; ({ const Value t75587[] = {({ Value t75588 = add(add(X_36555, Value(f5056(Value(q2_36582), hit2_36556))), Value((0.3 * u_36583))); add(t75588, Value((0.1 * Jmod(n3_36581, 3.0)))); })}; invoke(t75586, NM(76), SITE(48017), t75587, uint32_t(1)); }); }), Value(({ Value t75590 = get(V3_36580, NM(33), SITE(48018)); (num(t75590) - ({ double t75589 = ((((2.2 * u_36583) - ((2.3 * u_36583) * u_36583)) + 0.1) * (0.7 + (Jmod(n3_36581, 4.0) * 0.2))); (t75589 * num(get(V3_36580, NM(107), SITE(48019)))); })); })), Value((0.05 * num(get(V3_36580, NM(107), SITE(48020))))), Value(0.0), G.TAU71_4562}; invoke(t75584, NM(146), SITE(48021), t75585, uint32_t(5)); }); });
(void)({ const Value t75591 = x__36579; invoke(t75591, NM(134), SITE(48022), nullptr, uint32_t(0)); });
}
}
}
}
}
} }
}
return undefined;
}
// function 148217
Value w5163(const Call& c) { (void)c;   const Value c2_36936 = c.fn->held_()[0];  Value p2_36963 = c[0]; 
(void)({ const Value t76309 = p2_36963; ({ const Value t76310[] = {listed({listed({Value((-0.07)), Value((-0.2))}), listed({Value(0.08), Value((-0.2))}), listed({Value(0.08), Value(0.04)}), listed({Value(0.02), Value(0.1)}), listed({Value((-0.07)), Value(0.1)})}), (equal(get(c2_36936, NM(877), SITE(48473)), TX(2707)) ? TX(2428) : TX(3547))}; invoke(t76309, NM(571), SITE(48474), t76310, uint32_t(2)); }); });
(void)({ const Value t76311 = p2_36963; ({ const Value t76312[] = {Value((-0.045)), Value(0.1), Value(0.05), Value(0.035), TX(4223)}; invoke(t76311, NM(97), SITE(48475), t76312, uint32_t(5)); }); });
(void)({ const Value t76313 = p2_36963; ({ const Value t76314[] = {Value((-0.045)), Value((-0.14)), Value(0.1), Value(0.1), TX(3565), Value(0.0)}; invoke(t76313, NM(97), SITE(48476), t76314, uint32_t(6)); }); });
(void)({ const Value t76315 = p2_36963; ({ const Value t76316[] = {TX(3546), Value(0.005), Value((-0.115)), Value(0.055), TX(3710)}; invoke(t76315, NM(93), SITE(48477), t76316, uint32_t(5)); }); });
return undefined;
}
// swapBelow 148468
Value f5223(Value c2_37181, Value i1_37182, Value i2_37183) { Globals& G = *now_; 
const Value t76669 = c2_37181; needObject(t76669); Value G14_37184 = get(t76669, NM(398), SITE(48677)); Value d_37185 = ({ const Value t76670[] = {G14_37184}; call(G.side6_4629, undefined, t76670, uint32_t(1)); }); double up6_37186 = (equal(get(c2_37181, NM(877), SITE(48678)), TX(2707)) ? 1.62 : 0.0); double F6_37187 = (truthy(up6_37186) ? 0.0 : (-G.DEEP4_4370)); Value X_37188 = get(G14_37184, NM(1805), SITE(48679)); double y02_37189 = (up6_37186 + 0.22); double y12_37190 = (F6_37187 + 0.98); double s2_37191 = ({ const double t76671 = Jsign((num(get(G14_37184, NM(99), SITE(48680))) - num(X_37188))); truthy(t76671) ? t76671 : 1.0; }); Value mx_37192 = add(X_37188, Value((s2_37191 * 0.62))); Value far6_37193 = (less(d_37185, Value(0.0), 1) ? get(G14_37184, NM(507), SITE(48681)) : get(G14_37184, NM(509), SITE(48682))); double away3_37194 = 1.05;
return made(SHAPE(779), {TX(2562), listed({Value(3.75), Value(8.7)}), Value(function(w5224, "view", 1, {X_37188, Value(s2_37191), Value(up6_37186), G14_37184}, 2)), Value(13.0), listed({Value(5.6), Value(13.0)}), Value(1.0), listed({listed({Value(0.8), get(c2_37181, NM(877), SITE(48683)), TX(2562)}), listed({Value(8.7), get(c2_37181, NM(877), SITE(48684)), TX(2570)}), listed({Value(11.3), get(c2_37181, NM(877), SITE(48685)), TX(3794)})}), ({ Arr* t76672 = array(8); t76672->push(listed({Value(0.02), TX(3642)})); t76672->push(listed({Value(0.96), TX(3643), Value(0.0), Value(0.5), Value(2.05)})); t76672->push(listed({Value(2.36), TX(3649), Value(0.0), Value(0.5), Value(3.54)})); t76672->push(listed({Value(3.86), TX(3649), Value(0.0), Value(0.5), Value(4.94)})); spread(t76672, ({ const Value t76673[] = {listed({Value(5.18), Value(5.64), Value(6.1)}), TX(190)}; call(G.cue_4404, undefined, t76673, uint32_t(2)); })); spread(t76672, ({ const Value t76674[] = {({ const Value t76675[] = {Value(6.72), Value(7.9)}; call(G.backs2_4400, undefined, t76675, uint32_t(2)); }), TX(3642)}; call(G.cue_4404, undefined, t76674, uint32_t(2)); })); t76672->push(listed({Value(7.95), TX(3643), Value((-2.0)), Value(0.5), Value(8.44)})); t76672->push(listed({Value(11.4), TX(772)})); Value{t76672}; }), listed({Value(9.7), Value(10.6)}), Value(function(w5225, "at", 1, {c2_37181, d_37185, G14_37184, far6_37193, Value(y02_37189), Value(y12_37190), Value(s2_37191), Value(away3_37194), mx_37192, Value(F6_37187), X_37188, Value(up6_37186), i1_37182, i2_37183}, 0))});
}
// function 149223
Value w5243(const Call& c) { Globals& G = *now_; (void)c;   const Value room7_37245 = c.fn->held_()[0];  Value k_37258 = c[0]; 
return Value(equal(element(element(G.RARE4_4655, k_37258), 0.0), room7_37245));
}
// function 89
Value w5465(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t79404 = self; ({ const Value t79405[] = {TX(4627)}; invoke(t79404, NM(1899), SITE(51384), t79405, uint32_t(1)); }); });
}
// send 252
Value w5488(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value last3_38118 = c[0]; 
(void)({ const bool t79637 = false; set(self, NM(2320), Value(t79637), SITE(51621)); t79637; });
Value w_38119 = get(self, NM(1204), SITE(51622));
if (truthy(({ const Value t79641 = ({ const bool t79639 = (!truthy(get(self, NM(171), SITE(51623))) || !truthy(lengthOf(get(self, NM(573), SITE(51624)), SITE(51625)))); t79639 ? Value(t79639) : ({ const Value t79638 = get(self, NM(891), SITE(51626)); !truthy(t79638) ? t79638 : Value(!truthy(last3_38118)); }); }); truthy(t79641) ? t79641 : Value(({ Value t79640 = call(G.now_7, undefined, nullptr, uint32_t(0)); less(t79640, get(self, NM(822), SITE(51627)), 0); })); }))) {
return undefined;
}
Value rows2_38120 = ({ const Value t79642 = get(self, NM(573), SITE(51628)); ({ const Value t79643[] = {Value(0.0)}; invoke(t79642, NM(284), SITE(51629), t79643, uint32_t(1)); }); }); Value text2_38121 = add(({ const Value t79646 = ({ const Value t79644 = rows2_38120; ({ const Value t79645[] = {Value(function(w5489, "", 1, {}, 2))}; invoke(t79644, NM(41), SITE(51630), t79645, uint32_t(1)); }); }); ({ const Value t79647[] = {TX(1718)}; invoke(t79646, NM(42), SITE(51631), t79647, uint32_t(1)); }); }), TX(1718));
if (equal(w_38119, TX(4610))) {
{
{ try {
(void)({ const Value t79649 = get(self, NM(1866), SITE(51632)); ({ const Value t79650[] = {made(SHAPE(978), {G.sid_8, text2_38121})}; invoke(t79649, NM(2300), SITE(51633), t79650, uint32_t(1)); }); });
}
 catch (Thrown& t79648) { (void)t79648; 
} }
return undefined;
}
}
(void)({ const bool t79651 = true; set(self, NM(891), Value(t79651), SITE(51634)); t79651; });
(void)({ const Value t79659 = ({ const Value t79657 = ({ const Value t79655 = ({ const Value t79652[] = {({ const Value t79653 = get(global(NM(1080), SITE(51636)), NM(2295), SITE(51637)); truthy(t79653) ? t79653 : TX(1833); }), made(SHAPE(979), {TX(4633), made(SHAPE(980), {TX(4634), G.sid_8}), text2_38121, ({ const Value t79654 = last3_38118; !truthy(t79654) ? t79654 : Value(less(lengthOf(text2_38121, SITE(51638)), Value(60000.0), 0)); }), TX(4635)})}; call(global(NM(1213), SITE(51635)), undefined, t79652, uint32_t(2)); }); ({ const Value t79656[] = {Value(function(w5490, "", 1, {self}, 2))}; invoke(t79655, NM(1224), SITE(51639), t79656, uint32_t(1)); }); }); ({ const Value t79658[] = {Value(function(w5491, "", 1, {rows2_38120, self}, 2))}; invoke(t79657, NM(2311), SITE(51640), t79658, uint32_t(1)); }); }); ({ const Value t79660[] = {Value(function(w5492, "", 0, {self}, 2))}; invoke(t79659, NM(2350), SITE(51641), t79660, uint32_t(1)); }); });
return undefined;
}
// soften 637
Value w5540(const Call& c) { Globals& G = *now_; (void)c;     Value c2_38261 = c[0]; Value css11_38262 = c[1]; Value poly2_38263 = c[2]; Value l_38264 = c[3]; Value soft9_38265 = c[4]; Value paint4_38266 = c[5]; Value name_38267 = c[6]; 
if (!truthy(({ const Value t79920 = G.POINTED_84; ({ const Value t79921[] = {name_38267}; invoke(t79920, NM(186), SITE(51832), t79921, uint32_t(1)); }); }))) {
{
for (Walk t79922((less(soft9_38265, Value(9.0), 1) ? G.MANY_83 : G.FEW_82)); t79922.next();) { const Value t79923 = listOf(t79922.now()); Value e_38269 = element(t79923, 0.0); Value a2_38270 = element(t79923, 1.0);
{
(void)({ const Value t79924 = c2_38261; invoke(t79924, NM(132), SITE(51833), nullptr, uint32_t(0)); });
{ double i_38271 = 0.0;
for (; ({ double t79926 = i_38271; less(Value(t79926), lengthOf(l_38264, SITE(51834)), 0); }); (void)(i_38271 = (i_38271 + 5.0))) {
(void)({ const Value t79927[] = {c2_38261, element(l_38264, i_38271), element(l_38264, (i_38271 + 1.0)), element(l_38264, (i_38271 + 2.0)), element(l_38264, (i_38271 + 3.0)), Value(Jmax(0.35, (1.0 + ({ double t79928 = (num(e_38269) * num(soft9_38265)); (t79928 / ((num(element(l_38264, (i_38271 + 3.0))) * 0.5) + 4.0)); }))))}; call(poly2_38263, undefined, t79927, uint32_t(6)); });
} }
(void)({ const Value t79930 = ({ const Value t79929[] = {paint4_38266, a2_38270}; call(css11_38262, undefined, t79929, uint32_t(2)); }); set(c2_38261, NM(49), t79930, SITE(51835)); t79930; });
(void)({ const Value t79931 = c2_38261; invoke(t79931, NM(134), SITE(51836), nullptr, uint32_t(0)); });
}
}
return undefined;
}
}
Value n3_38268 = ({ const Value t79932[] = {Value((std::ceil((num(soft9_38265) / 1.3)) + 2.0)), Value(4.0), Value(11.0)}; call(G.clamp_25, undefined, t79932, uint32_t(3)); });
{ double k_38272 = 0.0;
for (; less(Value(k_38272), n3_38268, 0); (k_38272 = (k_38272 + 1.0))) {
{
double e_38273 = ({ double t79934 = (truthy(double(i32(k_38272) & i32(1.0))) ? 1.0 : (-1.0)); (t79934 * (0.5 - (((k_38272 + 0.5) / 2.0) / num(n3_38268)))); });
(void)({ const Value t79935 = c2_38261; invoke(t79935, NM(132), SITE(51837), nullptr, uint32_t(0)); });
{ double i_38274 = 0.0;
for (; ({ double t79937 = i_38274; less(Value(t79937), lengthOf(l_38264, SITE(51838)), 0); }); (void)(i_38274 = (i_38274 + 5.0))) {
(void)({ const Value t79938[] = {c2_38261, element(l_38264, i_38274), ({ Value t79939 = element(l_38264, (i_38274 + 1.0)); add(t79939, Value(((e_38273 * num(soft9_38265)) * 1.25))); }), element(l_38264, (i_38274 + 2.0)), element(l_38264, (i_38274 + 3.0))}; call(poly2_38263, undefined, t79938, uint32_t(5)); });
} }
(void)({ const Value t79942 = ({ const Value t79940[] = {paint4_38266, ({ const Value t79941[] = {Value((((1.15 - (2.0 * std::fabs(e_38273))) * 3.6) / num(n3_38268))), Value(0.08), Value(0.8)}; call(G.clamp_25, undefined, t79941, uint32_t(3)); })}; call(css11_38262, undefined, t79940, uint32_t(2)); }); set(c2_38261, NM(49), t79942, SITE(51839)); t79942; });
(void)({ const Value t79943 = c2_38261; invoke(t79943, NM(134), SITE(51840), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// set 1137
Value w5571(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value mode_38634 = c[0]; Value car3_38635 = c[1]; 
if (!looseEqual(mode_38634, null)) {
(void)({ const double t80664 = num(mode_38634); set(self, NM(988), Value(t80664), SITE(52459)); t80664; });
}
(void)({ const Value t80667 = (equal(get(self, NM(988), SITE(52463)), Value(1.0)) ? G.US_105 : (truthy(({ const bool t80666 = equal(get(self, NM(988), SITE(52462)), Value(2.0)); !t80666 ? Value(t80666) : car3_38635; })) ? ({ const Value t80665[] = {get(car3_38635, NM(446), SITE(52460)), get(car3_38635, NM(368), SITE(52461))}; call(G.own_106, undefined, t80665, uint32_t(2)); }) : G.METRIC_104)); set(self, NM(524), t80667, SITE(52464)); t80667; });
(void)({ const Value t80668 = get(get(self, NM(524), SITE(52467)), NM(867), SITE(52468)); const Value t80669 = listOf(t80668); ({ const Value t80670 = element(t80669, 0.0); set(self, NM(107), t80670, SITE(52465)); t80670; }); ({ const Value t80671 = element(t80669, 1.0); set(self, NM(86), t80671, SITE(52466)); t80671; }); t80668; });
return undefined;
}
// a2 1514
double f5606(Value hz_38742, double dt_38736) { 
return (1.0 - std::exp((((-6.2832) * num(hz_38742)) * dt_38736)));
}
// function 1850
Value w5662(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[7];  const double lh_38967 = num(c.fn->held_()[0]); const Value x_38964 = c.fn->held_()[1]; const double cnt_38971 = num(c.fn->held_()[2]); const double W6_38970 = num(c.fn->held_()[3]); const double dx_38972 = num(c.fn->held_()[4]); const Value t_38963 = c.fn->held_()[5]; const Value w_38965 = c.fn->held_()[6];  const Value t81506 = listOf(c[0]); Value k_38977 = element(t81506, 0.0); Value top2_38978 = element(t81506, 2.0); Value col_38979 = element(t81506, 3.0); Value low9_38980 = element(t81506, 4.0); Value mul_38981 = element(t81506, 5.0); Value unit2_38982 = element(t81506, 6.0); Value t81507 = element(t81506, 7.0); if (t81507.undef()) t81507 = Value(0.0); Value plus2_38983 = t81507; Value dec_38984 = element(t81506, 8.0); Value q2_38985 = c[1]; 
double y02_38986 = ((num(add(q2_38985, Value(1.0))) * lh_38967) - 4.0); double H5_38987 = (lh_38967 - 9.0); Value B8_38988 = element(get(self, NM(2415), SITE(53266)), k_38977);
(void)({ const Value t81508 = col_38979; set(x_38964, NM(131), t81508, SITE(53267)); t81508; });
(void)({ const double t81509 = 1.5; set(x_38964, NM(135), Value(t81509), SITE(53268)); t81509; });
(void)({ const Value t81510 = TX(70); set(x_38964, NM(129), t81510, SITE(53269)); t81510; });
(void)({ const Value t81511 = x_38964; invoke(t81511, NM(132), SITE(53270), nullptr, uint32_t(0)); });
{ double j_38991 = 0.0;
for (; (j_38991 < cnt_38971); (j_38991 = (j_38991 + 1.0))) {
{
Value v2_38992 = element(B8_38988, ({ double t81514 = ({ double t81513 = (num(get(self, NM(78), SITE(53271))) - cnt_38971); (t81513 + j_38991); }); Jmod(t81514, num(get(self, NM(86), SITE(53272)))); })); double px3_38993 = (W6_38970 - (((cnt_38971 - 1.0) - j_38991) * dx_38972)); double py2_38994 = (y02_38986 - (num(({ const Value t81515[] = {Value(({ double t81516 = (num(v2_38992) - num(low9_38980)); (t81516 / (num(top2_38978) - num(low9_38980))); }))}; call(G.clamp2_117, undefined, t81515, uint32_t(1)); })) * H5_38987));
if (truthy(j_38991)) { (void)({ const Value t81517 = x_38964; ({ const Value t81518[] = {Value(px3_38993), Value(py2_38994)}; invoke(t81517, NM(138), SITE(53273), t81518, uint32_t(2)); }); });
 } else { (void)({ const Value t81519 = x_38964; ({ const Value t81520[] = {Value(px3_38993), Value(py2_38994)}; invoke(t81519, NM(139), SITE(53274), t81520, uint32_t(2)); }); });
 }
}
} }
(void)({ const Value t81521 = x_38964; invoke(t81521, NM(136), SITE(53275), nullptr, uint32_t(0)); });
Value v_38989 = ({ const Value t81522 = element(t_38963, k_38977); !t81522.none() ? t81522 : Value(0.0); });
(void)({ const Value t81523 = col_38979; set(x_38964, NM(49), t81523, SITE(53276)); t81523; });
(void)({ const Value t81524 = x_38964; invoke(t81524, NM(132), SITE(53277), nullptr, uint32_t(0)); });
(void)({ const Value t81525 = x_38964; ({ const Value t81526[] = {Value(W6_38970), Value((y02_38986 - (num(({ const Value t81527[] = {Value(({ double t81528 = (num(v_38989) - num(low9_38980)); (t81528 / (num(top2_38978) - num(low9_38980))); }))}; call(G.clamp2_117, undefined, t81527, uint32_t(1)); })) * H5_38987))), Value(2.6), Value(0.0), Value(G.TAU2_116)}; invoke(t81525, NM(146), SITE(53278), t81526, uint32_t(5)); }); });
(void)({ const Value t81529 = x_38964; invoke(t81529, NM(134), SITE(53279), nullptr, uint32_t(0)); });
Value D9_38990 = ({ const Value t81530 = dec_38984; !t81530.none() ? t81530 : Value((equal(k_38977, TX(1340)) ? 2.0 : 0.0)); });
(void)({ Value t81535 = ({ const Value t81531[] = {({ const Value t81532 = get(self, NM(726), SITE(53280)); ({ const Value t81533[] = {k_38977, add(Value((num(v_38989) * num(mul_38981))), plus2_38983), Value(((num(top2_38978) - num(low9_38980)) * num(mul_38981))), D9_38990}; invoke(t81532, NM(6), SITE(53281), t81533, uint32_t(4)); }); }), D9_38990}; call(G.fix_115, undefined, t81531, uint32_t(2)); }); double t81536 = (num(w_38965) - 2.0); double t81537 = ((num(q2_38985) * lh_38967) + Jmin((lh_38967 - 4.0), 32.0)); Value t81538 = ({ const Value t81534[] = {Value(16.0), Value(600.0)}; call(G.F_114, undefined, t81534, uint32_t(2)); }); f19(x_38964, t81535, Value(t81536), Value(t81537), t81538, get(G.C_113, NM(60), SITE(53282)), undefined); });
if ((lh_38967 > 52.0)) {
(void)({ const Value t81539[] = {x_38964, unit2_38982, Value((num(w_38965) - 2.0)), Value(((num(q2_38985) * lh_38967) + 45.0)), Value(11.0), get(G.C_113, NM(210), SITE(53283)), TX(32)}; call(G.label_132, undefined, t81539, uint32_t(7)); });
}
return undefined;
}
// back 2904
Value w5762(const Call& c) { (void)c; Value self = c.self;  const Value figured_39138 = c.fn->held_()[0]; const Value U2_39121 = c.fn->held_()[1]; const Value clk2_39110 = c.fn->held_()[2];  Value p_39582 = c[0]; Value S37_39583 = c[1]; Value D9_39584 = c[2]; 
Value W6_39585 = TX(5095); Value st4_39586 = made(SHAPE(995), {Value(0.54), Value(0.13), Value(0.9)});
(void)({ const Value t83029 = p_39582; ({ const Value t83030[] = {row({-192.0, 78.0, -190.0, -16.0, -120.0, -52.0, -44.0, -84.0, 172.0, -88.0, 190.0, -72.0, 192.0, 78.0, 182.0, 90.0, -182.0, 90.0}), row({12.0, 26.0, 40.0, 40.0, 16.0, 16.0, 12.0, 10.0, 10.0}), ({ const Value t83031 = p_39582; ({ const Value t83032[] = {Value(0.0), Value((-88.0)), Value(0.0), Value(90.0), TX(5096), TX(4961), TX(5040)}; invoke(t83031, NM(1031), SITE(54218), t83032, uint32_t(7)); }); }), TX(4804), Value(1.4)}; invoke(t83029, NM(242), SITE(54219), t83030, uint32_t(5)); }); });
(void)({ const Value t83033 = p_39582; ({ const Value t83034[] = {row({-184.0, 72.0, -182.0, -10.0, -116.0, -44.0, -42.0, -76.0, 168.0, -80.0, 182.0, -66.0, 184.0, 72.0, 176.0, 81.0, -176.0, 81.0}), row({9.0, 22.0, 36.0, 36.0, 12.0, 12.0, 9.0, 8.0, 8.0}), TX(5016), TX(4778), Value(1.2)}; invoke(t83033, NM(242), SITE(54220), t83034, uint32_t(5)); }); });
(void)({ const Value t83035[] = {p_39582, Value((-26.0)), Value(0.0), Value(60.0), Value(f5694(D9_39584)), made(SHAPE(1045), {Value((-128.0)), Value(128.0), Value(8.4), st4_39586, listed({Value(0.13), Value(0.08)}), listed({Value(2.2), Value(1.2)}), Value(0.71), Value(0.3)})}; call(figured_39138, undefined, t83035, uint32_t(6)); });
(void)({ const Value t83036 = p_39582; ({ const Value t83037[] = {get(U2_39121, NM(86), SITE(54221)), Value((-26.0)), Value(20.0), Value(6.8), W6_39585}; invoke(t83036, NM(565), SITE(54222), t83037, uint32_t(5)); }); });
(void)({ const Value t83038 = p_39582; ({ const Value t83039[] = {S37_39583, Value(56.0), made(SHAPE(1020), {listed({Value(9.0), Value(5.0), Value(0.0)}), listed({Value(2.4), Value(1.2), Value(0.0)}), listed({W6_39585, W6_39585, W6_39585}), TX(5097)})}; invoke(t83038, NM(2431), SITE(54223), t83039, uint32_t(3)); }); });
(void)({ const Value t83040 = p_39582; ({ const Value t83041[] = {S37_39583, get(S37_39583, NM(1067), SITE(54224)), get(S37_39583, NM(252), SITE(54225)), Value(57.0), Value(3.0), TX(5098)}; invoke(t83040, NM(869), SITE(54226), t83041, uint32_t(6)); }); });
(void)({ const Value t83042 = p_39582; ({ const Value t83043[] = {S37_39583, Value(39.0), Value(12.0), W6_39585, made(SHAPE(1021), {st4_39586, TX(5099)})}; invoke(t83042, NM(2432), SITE(54227), t83043, uint32_t(5)); }); });
(void)({ const Value t83044 = p_39582; ({ const Value t83045[] = {add(add(TX(4794), get(S37_39583, NM(2433), SITE(54228))), TX(4808)), Value(104.0), Value(26.0), Value(6.6), W6_39585, made(SHAPE(1024), {Value(46.0)})}; invoke(t83044, NM(565), SITE(54229), t83045, uint32_t(6)); }); });
for (Walk t83046(get(self, NM(1121), SITE(54230))); t83046.next();) { const Value t83047 = listOf(t83046.now()); Value X_39587 = element(t83047, 0.0); Value y_39588 = element(t83047, 1.0); Value a2_39589 = element(t83047, 2.0); Value b_39590 = element(t83047, 3.0); Value n3_39591 = element(t83047, 4.0);
{
{ double k_39592 = 0.0;
for (; (k_39592 <= 4.0); (k_39592 = (k_39592 + 1.0))) {
{
Value w_39593 = ({ const Value t83049[] = {Value((20.0 + (k_39592 * 22.5)))}; call(clk2_39110, undefined, t83049, uint32_t(1)); }); double c2_39594 = std::cos(num(w_39593)); double s2_39595 = std::sin(num(w_39593)); bool hot3_39596 = (equal(n3_39591, TX(4751)) ? (k_39592 == 4.0) : (k_39592 == 0.0));
(void)({ const Value t83050 = p_39582; ({ const Value t83051[] = {(hot3_39596 ? TX(5097) : W6_39585), Value((truthy(Jmod(k_39592, 2.0)) ? 1.1 : 2.2)), Value(((num(X_39587) - 12.0) + (c2_39594 * 38.0))), add(y_39588, Value((s2_39595 * 38.0))), Value(((num(X_39587) - 12.0) + (c2_39594 * 31.0))), add(y_39588, Value((s2_39595 * 31.0)))}; invoke(t83050, NM(195), SITE(54231), t83051, uint32_t(6)); }); });
}
} }
(void)({ const Value t83052 = p_39582; ({ const Value t83053[] = {(equal(n3_39591, TX(4751)) ? b_39590 : b_39590), add(X_39587, Value(8.0)), Value((num(y_39588) - 42.0)), Value(7.0), W6_39585, st4_39586}; invoke(t83052, NM(2430), SITE(54232), t83053, uint32_t(6)); }); });
(void)({ const Value t83054 = p_39582; ({ const Value t83055[] = {a2_39589, add(X_39587, Value(26.0)), add(y_39588, Value(24.0)), Value(7.0), W6_39585, st4_39586}; invoke(t83054, NM(2430), SITE(54233), t83055, uint32_t(6)); }); });
(void)({ const Value t83056 = p_39582; ({ const Value t83057[] = {n3_39591, Value((num(X_39587) - 6.0)), add(y_39588, Value(34.0)), Value(6.0), TX(5100), made(SHAPE(1024), {Value(34.0)})}; invoke(t83056, NM(565), SITE(54234), t83057, uint32_t(6)); }); });
}
}
(void)({ const Value t83058 = p_39582; ({ const Value t83059[] = {Value((-66.0)), Value(61.0), Value(80.0), Value(14.0), Value(2.0), TX(5101), TX(4804), Value(0.8)}; invoke(t83058, NM(204), SITE(54235), t83059, uint32_t(8)); }); });
return undefined;
}
// live 3829
Value w5843(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_39116 = c.fn->held_()[0]; const Value water5_39115 = c.fn->held_()[1]; const Value oilP2_39113 = c.fn->held_()[2]; const Value clk2_39110 = c.fn->held_()[3]; const Value clamp50_39112 = c.fn->held_()[4]; const Value SANS3_39123 = c.fn->held_()[5]; const Value SOFT7_39127 = c.fn->held_()[6]; const Value U2_39121 = c.fn->held_()[7];  Value p_40179 = c[0]; Value S37_40180 = c[1]; Value D9_40181 = c[2]; Value v_40182 = c[3]; 
Value t_40183 = get(v_40182, NM(93), SITE(55038)); Value N8_40184 = TX(5324); Value hub2_40185 = TX(4803);
(void)({ const Value t84472 = listed({({ const Value t84469[] = {t_40183, D9_40181}; call(fuel2_39116, undefined, t84469, uint32_t(2)); }), ({ const Value t84470[] = {t_40183}; call(water5_39115, undefined, t84470, uint32_t(1)); }), ({ const Value t84471[] = {t_40183}; call(oilP2_39113, undefined, t84471, uint32_t(1)); })}); ({ const Value t84473[] = {Value(function(w5844, "", 2, {p_40179, clk2_39110, clamp50_39112, N8_40184, hub2_40185, self}, 2))}; invoke(t84472, NM(12), SITE(55039), t84473, uint32_t(1)); }); });
(void)({ const Value t84477 = listed({listed({TX(5092), ({ const Value t84475 = get(v_40182, NM(171), SITE(55040)); !truthy(t84475) ? t84475 : Value((!truthy(get(t_40183, NM(2178), SITE(55041))) || less(({ const Value t84474 = get(t_40183, NM(2419), SITE(55042)); truthy(t84474) ? t84474 : Value(0.0); }), Value(0.4), 0))); })}), listed({TX(4818), ({ const Value t84476 = get(v_40182, NM(171), SITE(55043)); !truthy(t84476) ? t84476 : Value(!!truthy(get(t_40183, NM(2445), SITE(55044)))); })}), listed({TX(5092), Value(!!truthy(get(t_40183, NM(522), SITE(55045))))})}); ({ const Value t84478[] = {Value(function(w5845, "", 2, {p_40179}, 2))}; invoke(t84477, NM(12), SITE(55046), t84478, uint32_t(1)); }); });
(void)f5693(p_40179, get(v_40182, NM(867), SITE(55047)), Value(60.0), Value((-9.0)), 12.0, 3.0, undefined, undefined, SOFT7_39127);
(void)({ const Value t84479 = p_40179; ({ const Value t84480[] = {get(v_40182, NM(57), SITE(55048)), Value((-60.0)), Value(29.0), Value(14.0), ({ const Value t84481 = v_40182; ({ const Value t84482[] = {TX(5320), TX(5103)}; invoke(t84481, NM(196), SITE(55049), t84482, uint32_t(2)); }); }), ({ Obj* t84483 = object(2); copyInto(t84483, SANS3_39123); t84483->put(NM(2400), Value(14.0)); Value{t84483}; })}; invoke(t84479, NM(2430), SITE(55050), t84480, uint32_t(6)); }); });
for (Walk t84484(listed({listed({Value((-60.0)), ({ const Value t84486 = p_40179; ({ const Value t84487[] = {S37_40180, get(v_40182, NM(28), SITE(55051))}; invoke(t84486, NM(1353), SITE(55052), t84487, uint32_t(2)); }); })}), listed({Value(60.0), ({ const Value t84488[] = {Value(((-140.0) + (280.0 * num(f5698(v_40182, f5694(D9_40181), clamp50_39112, U2_39121)))))}; call(clk2_39110, undefined, t84488, uint32_t(1)); })})})); t84484.next();) { const Value t84485 = listOf(t84484.now()); Value X_40193 = element(t84485, 0.0); Value w_40194 = element(t84485, 1.0);
{
(void)({ const Value t84489 = p_40179; ({ const Value t84490[] = {X_40193, Value(8.0), w_40194, TX(4826), Value(50.0), Value(3.0), N8_40184, Value(15.0)}; invoke(t84489, NM(522), SITE(55053), t84490, uint32_t(8)); }); });
(void)({ const Value t84491 = p_40179; ({ const Value t84492[] = {X_40193, Value(8.0), Value(11.0), hub2_40185}; invoke(t84491, NM(207), SITE(55054), t84492, uint32_t(4)); }); });
(void)({ const Value t84493 = p_40179; ({ const Value t84494[] = {X_40193, Value(8.0), Value(11.0), Value(0.9), TX(5215)}; invoke(t84493, NM(306), SITE(55055), t84494, uint32_t(5)); }); });
}
}
return undefined;
}
// engineOf 4129
Value w5872(const Call& c) { Globals& G = *now_; (void)c;     Value i_40385 = c[0]; 
return (truthy(({ const bool t84931 = less(i_40385, Value((-10.0)), 0); !t84931 ? Value(t84931) : element(G.ROWS_157, i_40385); })) ? element(element(G.ROWS_157, i_40385), 1.0) : i_40385);
}
// top 5733
Value w5972(const Call& c) { (void)c;     Value f3_40993 = c[0]; 
return Value(((-46.0) + (46.0 * Jpow(Jmax(0.0, (1.0 - (num(f3_40993) * 1.9))), 1.7))));
}
// cell 6682
Value w6067(const Call& c) { (void)c; Value self = c.self;    Value p_41433 = c[0]; Value f3_41434 = c[1]; Value c2_41435 = c[2]; 
(void)({ const Value t87833 = p_41433; ({ const Value t87834[] = {Value((num(({ const Value t87835 = self; ({ const Value t87836[] = {f3_41434}; invoke(t87835, NM(76), SITE(57171), t87836, uint32_t(1)); }); })) - 1.8)), ({ const Value t87837 = self; ({ const Value t87838[] = {f3_41434}; invoke(t87837, NM(798), SITE(57172), t87838, uint32_t(1)); }); }), Value(3.6), Value((34.0 - num(({ const Value t87839 = self; ({ const Value t87840[] = {f3_41434}; invoke(t87839, NM(798), SITE(57173), t87840, uint32_t(1)); }); })))), c2_41435}; invoke(t87833, NM(227), SITE(57174), t87834, uint32_t(5)); }); });
return undefined;
}
// X 9355
Value f6224(Value a2_42116, Value x_42108, Value m3_42110, Value dir_42112) { 
return add(x_42108, Value(((num(a2_42116) * num(m3_42110)) * num(dir_42112))));
}
Value w6224(const Call& c) { (void)c; const Value x_42108 = c.fn->held_()[0]; const Value m3_42110 = c.fn->held_()[1]; const Value dir_42112 = c.fn->held_()[2]; return Value(f6224(c[0], x_42108, m3_42110, dir_42112)); }
// over 9694
Value w6256(const Call& c) { (void)c;     Value terrace4_42360 = c[0]; 
return Value(function(w6257, "", 9, {terrace4_42360}, 2));
}
// onion 10001
Value w6282(const Call& c) { Globals& G = *now_; (void)c;     Value P14_42528 = c[0]; Value a2_42529 = c[1]; Value b_42530 = c[2]; Value w_42531 = c[3]; Value q2_42532 = c[4]; 
Value u_42533 = add(a2_42529, Value((num(w_42531) / 2.0))); Value l_42534 = listed({listed({Value(0.56), Value((-0.3))}), listed({Value(0.5), Value(0.5)}), listed({Value(0.36), Value(1.1)}), listed({Value(0.4), Value(1.8)}), listed({Value(0.52), Value(2.9)}), listed({Value(0.5), Value(4.0)}), listed({Value(0.34), Value(5.1)}), listed({Value(0.14), Value(6.0)}), listed({Value(0.06), Value(7.4)})}); double k_42535 = (num(w_42531) / 8.0);
(void)({ const Value t90264 = P14_42528; ({ const Value t90265[] = {({ Arr* t90266 = array(2); spread(t90266, ({ const Value t90267 = l_42534; ({ const Value t90268[] = {Value(function(w6283, "", 1, {u_42533, w_42531, b_42530, Value(k_42535)}, 2))}; invoke(t90267, NM(41), SITE(59012), t90268, uint32_t(1)); }); })); spread(t90266, ({ const Value t90271 = ({ const Value t90269 = l_42534; ({ const Value t90270[] = {Value(function(w6284, "", 1, {u_42533, w_42531, b_42530, Value(k_42535)}, 2))}; invoke(t90269, NM(41), SITE(59013), t90270, uint32_t(1)); }); }); invoke(t90271, NM(177), SITE(59014), nullptr, uint32_t(0)); })); Value{t90266}; }), ({ const Value t90272 = P14_42528; ({ const Value t90273[] = {q2_42532}; invoke(t90272, NM(209), SITE(59015), t90273, uint32_t(1)); }); })}; invoke(t90264, NM(203), SITE(59016), t90265, uint32_t(2)); }); });
(void)({ const Value t90274[] = {P14_42528, u_42533, add(b_42530, Value(((7.4 * k_42535) * 1.5))), Value(2.6)}; call(G.cross_360, undefined, t90274, uint32_t(4)); });
return undefined;
}
// alpchurch 11238
Value w6377(const Call& c) { (void)c;     Value K_43065 = c[0]; Value i_43066 = c[1]; Value T4_43067 = c[2]; 
(void)({ Value t91673 = get(T4_43067, NM(76), SITE(59846)); Value t91674 = add(get(T4_43067, NM(33), SITE(59847)), Value(1.0)); Value t91675 = get(T4_43067, NM(191), SITE(59848)); f200(K_43065, t91673, t91674, t91675, made(SHAPE(1121), {get(i_43066, NM(72), SITE(59849)), get(T4_43067, NM(197), SITE(59850)), get(T4_43067, NM(195), SITE(59851))})); });
Value P14_43068 = f89(K_43065, T4_43067, undefined); Value kind3_43069 = (less(({ const Value t91676 = T4_43067; ({ const Value t91677[] = {Value(3.0)}; invoke(t91676, NM(97), SITE(59852), t91677, uint32_t(1)); }); }), Value(0.5), 0) ? TX(70) : TX(90));
(void)({ const Value t91678 = P14_43068; ({ const Value t91679[] = {Value((-5.4)), Value(0.0), Value(13.0), kind3_43069, Value(Jmod(num(get(i_43066, NM(72), SITE(59853))), 5.0))}; invoke(t91678, NM(221), SITE(59854), t91679, uint32_t(5)); }); });
if (less(({ const Value t91680 = T4_43067; ({ const Value t91681[] = {Value(4.0)}; invoke(t91680, NM(97), SITE(59855), t91681, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t91682 = P14_43068; ({ const Value t91683[] = {Value(23.0), Value(0.0), Value(11.0), kind3_43069, Value((Jmod(num(get(i_43066, NM(72), SITE(59856))), 5.0) + 1.0))}; invoke(t91682, NM(221), SITE(59857), t91683, uint32_t(5)); }); });
}
return undefined;
}
// football 12078
Value w6441(const Call& c) { Globals& G = *now_; (void)c;     Value K_43488 = c[0]; Value q2_43489 = c[1]; Value T4_43490 = c[2]; 
const Value t92905 = K_43488; needObject(t92905); Value c2_43491 = get(t92905, NM(99), SITE(60767));
{ double j_43495 = 0.0;
for (; (j_43495 < 7.0); (j_43495 = (j_43495 + 1.0))) {
{
Value a2_43496 = ({ const Value t92907[] = {K_43488, Value(0.0), Value((6.0 + (5.0 * num(({ const Value t92908 = T4_43490; ({ const Value t92909[] = {Value(j_43495)}; invoke(t92908, NM(97), SITE(60768), t92909, uint32_t(1)); }); }))))), Value(2.4), Value((num(({ const Value t92910 = T4_43490; ({ const Value t92911[] = {Value((j_43495 + 9.0))}; invoke(t92910, NM(97), SITE(60769), t92911, uint32_t(1)); }); })) * 2.0))}; call(G.loop_417, undefined, t92907, uint32_t(5)); });
(void)({ const Value t92912 = K_43488; ({ const Value t92913[] = {({ Value t92915 = ({ Value t92914 = get(q2_43489, NM(81), SITE(60770)); add(t92914, Value(((j_43495 - 3.0) * 5.0))); }); add(t92915, get(a2_43496, NM(0), SITE(60771))); }), get(q2_43489, NM(74), SITE(60772)), ({ const Value t92916[] = {K_43488, ({ Value t92917 = get(q2_43489, NM(78), SITE(60773)); add(t92917, Value(j_43495)); }), made(SHAPE(1129), {Value((num(get(a2_43496, NM(1204), SITE(60774))) * 6.0)), get(a2_43496, NM(85), SITE(60775)), (truthy(double(i32(j_43495) & i32(1.0))) ? TX(6034) : TX(6035)), Value(0.72)})}; call(G.kid_425, undefined, t92916, uint32_t(3)); })}; invoke(t92912, NM(96), SITE(60776), t92913, uint32_t(3)); }); });
}
} }
double u_43492 = Jmod((num(get(K_43488, NM(94), SITE(60777))) * 0.35), 1.0); const Value t92921 = listOf(({ const Value t92918 = T4_43490; ({ const Value t92919[] = {({ Value t92920 = get(q2_43489, NM(81), SITE(60778)); add(t92920, Value((std::sin((num(get(K_43488, NM(94), SITE(60779))) * 0.5)) * 13.0))); })}; invoke(t92918, NM(6), SITE(60780), t92919, uint32_t(1)); }); })); Value x_43493 = element(t92921, 0.0); Value y_43494 = element(t92921, 1.0);
(void)({ const Value t92924 = ({ const Value t92922 = T4_43490; ({ const Value t92923[] = {listed({Value(230.0), Value(230.0), Value(226.0)})}; invoke(t92922, NM(134), SITE(60781), t92923, uint32_t(1)); }); }); set(c2_43491, NM(49), t92924, SITE(60782)); t92924; });
(void)({ const Value t92925 = c2_43491; invoke(t92925, NM(132), SITE(60783), nullptr, uint32_t(0)); });
(void)({ const Value t92926 = c2_43491; ({ const Value t92927[] = {x_43493, Value((num(y_43494) - ((0.12 + ((2.2 * u_43492) * (1.0 - u_43492))) * num(get(T4_43490, NM(191), SITE(60784)))))), Value(Jmax(1.0, (0.13 * num(get(T4_43490, NM(191), SITE(60785)))))), Value(0.0), Value(G.TAU10_407)}; invoke(t92926, NM(146), SITE(60786), t92927, uint32_t(5)); }); });
(void)({ const Value t92928 = c2_43491; invoke(t92928, NM(134), SITE(60787), nullptr, uint32_t(0)); });
for (Walk t92929(listed({Value((-20.0)), Value(20.0)})); t92929.next();) { Value e_43497 = t92929.now();
{
const Value t92932 = listOf(({ const Value t92930 = T4_43490; ({ const Value t92931[] = {add(get(q2_43489, NM(81), SITE(60788)), e_43497)}; invoke(t92930, NM(6), SITE(60789), t92931, uint32_t(1)); }); })); Value gx_43498 = element(t92932, 0.0); Value gy_43499 = element(t92932, 1.0);
(void)({ const Value t92935 = ({ const Value t92933 = T4_43490; ({ const Value t92934[] = {listed({Value(226.0), Value(228.0), Value(228.0)})}; invoke(t92933, NM(134), SITE(60790), t92934, uint32_t(1)); }); }); set(c2_43491, NM(131), t92935, SITE(60791)); t92935; });
(void)({ const double t92936 = 1.0; set(c2_43491, NM(135), Value(t92936), SITE(60792)); t92936; });
(void)({ const Value t92937 = c2_43491; invoke(t92937, NM(132), SITE(60793), nullptr, uint32_t(0)); });
(void)({ const Value t92938 = c2_43491; ({ const Value t92939[] = {gx_43498, gy_43499}; invoke(t92938, NM(139), SITE(60794), t92939, uint32_t(2)); }); });
(void)({ const Value t92940 = c2_43491; ({ const Value t92941[] = {gx_43498, Value((num(gy_43499) - (2.0 * num(get(T4_43490, NM(191), SITE(60795))))))}; invoke(t92940, NM(138), SITE(60796), t92941, uint32_t(2)); }); });
(void)({ const Value t92942 = c2_43491; ({ const Value t92943[] = {add(gx_43498, Value(((Jsign(num(e_43497)) * 1.2) * num(get(T4_43490, NM(191), SITE(60797)))))), gy_43499}; invoke(t92942, NM(138), SITE(60798), t92943, uint32_t(2)); }); });
(void)({ const Value t92944 = c2_43491; invoke(t92944, NM(136), SITE(60799), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// band 12274
Value w6451(const Call& c) { Globals& G = *now_; (void)c;     Value K_43588 = c[0]; Value q2_43589 = c[1]; Value T4_43590 = c[2]; 
const Value t93272 = K_43588; needObject(t93272); Value c2_43591 = get(t93272, NM(99), SITE(61040)); const Value t93273 = T4_43590; needObject(t93273); Value m3_43592 = get(t93273, NM(191), SITE(61041));
{ double j_43593 = 0.0;
for (; (j_43593 < 9.0); (j_43593 = (j_43593 + 1.0))) {
{
Value X_43594 = ({ Value t93275 = get(q2_43589, NM(81), SITE(61042)); add(t93275, Value(((j_43593 - 4.0) * 1.35))); }); const Value t93278 = listOf(({ const Value t93276 = T4_43590; ({ const Value t93277[] = {X_43594}; invoke(t93276, NM(6), SITE(61043), t93277, uint32_t(1)); }); })); Value x_43595 = element(t93278, 0.0); Value y_43596 = element(t93278, 1.0);
(void)({ const Value t93279 = K_43588; ({ const Value t93280[] = {X_43594, get(q2_43589, NM(74), SITE(61044)), made(SHAPE(1136), {TX(6050), TX(6051), Value(2.0), TX(6052), Value(1.0), TX(606)})}; invoke(t93279, NM(96), SITE(61045), t93280, uint32_t(3)); }); });
(void)({ const Value t93284 = ({ const Value t93283 = ({ const Value t93281 = T4_43590; ({ const Value t93282[] = {listed({Value(214.0), Value(174.0), Value(84.0)})}; invoke(t93281, NM(134), SITE(61046), t93282, uint32_t(1)); }); }); set(c2_43591, NM(49), t93283, SITE(61047)); t93283; }); set(c2_43591, NM(131), t93284, SITE(61048)); t93284; });
if ((Jmod(j_43593, 4.0) == 3.0)) {
{
(void)({ const Value t93287 = ({ const Value t93285 = T4_43590; ({ const Value t93286[] = {listed({Value(210.0), Value(60.0), Value(50.0)})}; invoke(t93285, NM(134), SITE(61049), t93286, uint32_t(1)); }); }); set(c2_43591, NM(49), t93287, SITE(61050)); t93287; });
(void)({ const Value t93288 = c2_43591; invoke(t93288, NM(132), SITE(61051), nullptr, uint32_t(0)); });
(void)({ const Value t93289 = c2_43591; ({ const Value t93290[] = {add(x_43595, Value((0.4 * num(m3_43592)))), Value((num(y_43596) - (1.05 * num(m3_43592)))), Value((0.2 * num(m3_43592))), Value((0.42 * num(m3_43592))), Value(0.0), Value(0.0), Value(G.TAU10_407)}; invoke(t93289, NM(133), SITE(61052), t93290, uint32_t(7)); }); });
(void)({ const Value t93291 = c2_43591; invoke(t93291, NM(134), SITE(61053), nullptr, uint32_t(0)); });
(void)({ const Value t93292 = get(T4_43590, NM(196), SITE(61054)); set(c2_43591, NM(131), t93292, SITE(61055)); t93292; });
(void)({ const double t93293 = 0.7; set(c2_43591, NM(135), Value(t93293), SITE(61056)); t93293; });
(void)({ const Value t93294 = c2_43591; invoke(t93294, NM(136), SITE(61057), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const double t93295 = Jmax(1.0, (0.07 * num(m3_43592))); set(c2_43591, NM(135), Value(t93295), SITE(61058)); t93295; });
(void)({ const Value t93296 = c2_43591; invoke(t93296, NM(132), SITE(61059), nullptr, uint32_t(0)); });
(void)({ const Value t93297 = c2_43591; ({ const Value t93298[] = {add(x_43595, Value((0.16 * num(m3_43592)))), Value((num(y_43596) - (1.5 * num(m3_43592))))}; invoke(t93297, NM(139), SITE(61060), t93298, uint32_t(2)); }); });
(void)({ const Value t93299 = c2_43591; ({ const Value t93300[] = {add(x_43595, Value((0.7 * num(m3_43592)))), Value((num(y_43596) - (1.46 * num(m3_43592))))}; invoke(t93299, NM(138), SITE(61061), t93300, uint32_t(2)); }); });
(void)({ const Value t93301 = c2_43591; invoke(t93301, NM(136), SITE(61062), nullptr, uint32_t(0)); });
(void)({ const Value t93302 = c2_43591; invoke(t93302, NM(132), SITE(61063), nullptr, uint32_t(0)); });
(void)({ const Value t93303 = c2_43591; ({ const Value t93304[] = {add(x_43595, Value((0.66 * num(m3_43592)))), Value((num(y_43596) - (1.47 * num(m3_43592))))}; invoke(t93303, NM(139), SITE(61064), t93304, uint32_t(2)); }); });
(void)({ const Value t93305 = c2_43591; ({ const Value t93306[] = {add(x_43595, Value((0.92 * num(m3_43592)))), Value((num(y_43596) - (1.64 * num(m3_43592))))}; invoke(t93305, NM(138), SITE(61065), t93306, uint32_t(2)); }); });
(void)({ const Value t93307 = c2_43591; ({ const Value t93308[] = {add(x_43595, Value((0.92 * num(m3_43592)))), Value((num(y_43596) - (1.3 * num(m3_43592))))}; invoke(t93307, NM(138), SITE(61066), t93308, uint32_t(2)); }); });
(void)({ const Value t93309 = c2_43591; invoke(t93309, NM(134), SITE(61067), nullptr, uint32_t(0)); });
}
}
}
} }
(void)({ const Value t93310 = K_43588; ({ const Value t93311[] = {add(get(q2_43589, NM(81), SITE(61068)), Value(7.4)), get(q2_43589, NM(74), SITE(61069)), ({ Obj* t93312 = object(5); copyInto(t93312, ({ const Value t93313 = K_43588; ({ const Value t93314[] = {get(q2_43589, NM(78), SITE(61070))}; invoke(t93313, NM(323), SITE(61071), t93314, uint32_t(1)); }); })); t93312->put(NM(84), TX(940)); t93312->put(NM(85), Value((-1.0))); t93312->put(NM(115), Value(2.0)); t93312->put(NM(116), TX(6052)); Value{t93312}; })}; invoke(t93310, NM(96), SITE(61072), t93311, uint32_t(3)); }); });
return undefined;
}
// function 16138
Value w6736(const Call& c) { Globals& G = *now_; (void)c;   const Value i_45478 = c.fn->held_()[0];  Value doy_45479 = c[0]; 
double on13_45480 = ({ Value t98589 = ({ const Value t98587[] = {doy_45479, Value(208.0), Value(224.0)}; call(G.ease_28, undefined, t98587, uint32_t(3)); }); (num(t98589) * (1.0 - num(({ const Value t98588[] = {doy_45479, Value(248.0), Value(266.0)}; call(G.ease_28, undefined, t98588, uint32_t(3)); })))); }); Value late_45481 = ({ const Value t98590[] = {doy_45479, Value(250.0), Value(280.0)}; call(G.ease_28, undefined, t98590, uint32_t(3)); }); Value a2_45482 = element(listed({listed({Value(104.0), Value(108.0), Value(66.0)}), listed({Value(116.0), Value(92.0), Value(76.0)}), listed({Value(134.0), Value(122.0), Value(82.0)}), listed({Value(96.0), Value(82.0), Value(66.0)}), listed({Value(158.0), Value(148.0), Value(100.0)})}), i_45478); Value b_45483 = element(listed({listed({Value(104.0), Value(86.0), Value(88.0)}), listed({Value(128.0), Value(88.0), Value(118.0)}), listed({Value(108.0), Value(86.0), Value(96.0)}), listed({Value(122.0), Value(96.0), Value(104.0)}), listed({Value(134.0), Value(104.0), Value(122.0)})}), i_45478); Value g_45484 = listed({Value(106.0), Value(86.0), Value(70.0)});
return ({ const Value t98591 = a2_45482; ({ const Value t98592[] = {Value(function(w6737, "", 2, {g_45484, late_45481, b_45483, Value(on13_45480)}, 2))}; invoke(t98591, NM(41), SITE(64426), t98592, uint32_t(1)); }); });
}
// species 16404
Value w6751(const Call& c) { (void)c;     Value r_45536 = c[0]; 
return (less(r_45536, Value(0.5), 0) ? listed({TX(70), Value(7.0), Value(13.0)}) : (less(r_45536, Value(0.62), 0) ? listed({TX(1628), Value(13.0), Value(20.0)}) : listed({TX(77), Value(1.5), Value(4.0)})));
}
// slip 19647
Value w6934(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_46245 = c[0]; Value z_46246 = c[1]; 
return Value((less(get(o_46245, NM(85), SITE(66279)), Value(0.0), 1) ? ({ double t100491 = (num(z_46246) - G.OURS_33); (t100491 / G.LANE_32); }) : ({ double t100494 = (num(get(get(o_46245, NM(524), SITE(66276)), NM(191), SITE(66277))) - 1.0); (t100494 - ({ double t100493 = (num(z_46246) - num(({ const Value t100492[] = {get(o_46245, NM(524), SITE(66278))}; call(G.base_39, undefined, t100492, uint32_t(1)); }))); (t100493 / G.LANE_32); })); })));
}
// constructor 19821
Value w6956(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T4_46393 = c[0]; 
(void)({ const Value t100753 = T4_46393; set(self, NM(798), t100753, SITE(66494)); t100753; });
(void)({ const bool t100754 = false; set(self, NM(171), Value(t100754), SITE(66495)); t100754; });
(void)({ const double t100755 = 0.0; set(self, NM(156), Value(t100755), SITE(66496)); t100755; });
(void)({ const Value t100756 = null; set(self, NM(107), t100756, SITE(66497)); t100756; });
(void)({ const double t100757 = 1.0; set(self, NM(86), Value(t100757), SITE(66498)); t100757; });
(void)({ const Value t100758 = null; set(self, NM(524), t100758, SITE(66499)); t100758; });
(void)({ const Value t100759 = made(SHAPE(1215), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(2147), t100759, SITE(66500)); t100759; });
(void)({ const Value t100760 = null; set(self, NM(267), t100760, SITE(66501)); t100760; });
(void)({ const double t100761 = 0.0; set(self, NM(2078), Value(t100761), SITE(66502)); t100761; });
(void)({ const Value t100762 = null; set(self, NM(1276), t100762, SITE(66503)); t100762; });
(void)({ const Value t100764 = ({ const Value t100763[] = {T4_46393}; construct(G.Strips_638, t100763, uint32_t(1)); }); set(self, NM(616), t100764, SITE(66504)); t100764; });
(void)({ Value t100766 = get(self, NM(616), SITE(66505)); ({ const Value t100765 = Value(function(w6957, "", 1, {self}, 2)); set(t100766, NM(2381), t100765, SITE(66506)); t100765; }); });
(void)({ const Value t100768 = ({ const Value t100767[] = {Value((G.SEE_640 + 1.0))}; construct(global(NM(485), SITE(66507)), t100767, uint32_t(1)); }); set(self, NM(1405), t100768, SITE(66508)); t100768; });
(void)({ const Value t100769 = construct(global(NM(369), SITE(66509)), nullptr, uint32_t(0)); set(self, NM(2443), t100769, SITE(66510)); t100769; });
(void)({ const Value t100770 = null; set(self, NM(545), t100770, SITE(66511)); t100770; });
(void)({ const bool t100771 = false; set(self, NM(356), Value(t100771), SITE(66512)); t100771; });
(void)({ const double t100772 = 0.0; set(self, NM(2552), Value(t100772), SITE(66513)); t100772; });
(void)({ const Value t100773 = null; set(self, NM(1802), t100773, SITE(66514)); t100773; });
return self;
}
// fan 21718
Value w7088(const Call& c) { Globals& G = *now_; (void)c;     Value t_47120 = c[0]; 
return made(SHAPE(1244), {listed({Value(0.24), Value((0.08 + (0.05 * num(({ const Value t103028[] = {Value((num(t_47120) * 13.0))}; call(G.sin2_668, undefined, t103028, uint32_t(1)); })))))}), G.E_682, Value((-0.04)), Value((-0.12))});
}
// steady 21847
Value w7168(const Call& c) { Globals& G = *now_; (void)c;     Value t_47211 = c[0]; 
return made(SHAPE(1271), {Value(0.1), listed({Value(0.46), Value(((-0.02) + (0.02 * num(({ const Value t103187[] = {Value((num(t_47211) * 3.0))}; call(G.sin2_668, undefined, t103187, uint32_t(1)); })))))}), listed({Value(0.44), Value((-0.24))}), listed({listed({Value(0.14), Value(0.0)}), listed({Value((-0.12)), Value(0.0)})}), Value((-0.05))});
}
// f3 22667
double f7180(Value v_47248) { 
return num(({ const Value t103261 = v_47248; ({ const Value t103262[] = {Value(4.0)}; invoke(t103261, NM(145), SITE(69127), t103262, uint32_t(1)); }); }));
}
// P5 24533
Value w7199(const Call& c) { Globals& G = *now_; (void)c;     Value s2_47360 = c[0]; 
return (G.DOM4_747 ? ({ const Value t103424[] = {s2_47360}; construct(global(NM(342), SITE(69204)), t103424, uint32_t(1)); }) : s2_47360);
}
// between 24543
Value w7201(const Call& c) { (void)c;     Value a2_47371 = c[0]; Value b_47372 = c[1]; Value k_47373 = c[2]; 
return (less(k_47373, Value(0.0), 2) ? a2_47371 : (less(k_47373, Value(1.0), 3) ? b_47372 : ({ const Value t103440 = a2_47371; ({ const Value t103441[] = {Value(function(w7202, "", 2, {b_47372, k_47373}, 2))}; invoke(t103440, NM(41), SITE(69209), t103441, uint32_t(1)); }); })));
}
// macaque 25315
Value w7214(const Call& c) { Globals& G = *now_; (void)c;     Value c2_47434 = c[0]; Value x_47435 = c[1]; Value y_47436 = c[2]; Value m3_47437 = c[3]; Value o_47438 = c[4]; 
return f649(c2_47434, x_47435, y_47436, m3_47437, o_47438, get(G.KINDS3_758, NM(2609), SITE(69261)), 0.0);
}
// ready2 25345
Value w7221(const Call& c) { Globals& G = *now_; (void)c;     Value q2_47446 = c[0]; 
if (!truthy(get(q2_47446, NM(1220), SITE(69264)))) {
{
for (Walk t103565(listed({TX(555), TX(504), TX(1377), TX(6191), TX(6192), TX(302)})); t103565.next();) { Value k_47447 = t103565.now();
if (equal(Value(kindOf(element(q2_47446, k_47447))), TX(86))) {
{
if (equal(k_47447, TX(504))) {
{
(void)({ const Value t103566 = element(q2_47446, k_47447); set(q2_47446, NM(814), t103566, SITE(69265)); t103566; });
if (truthy(({ const Value t103568 = ({ const Value t103567 = get(q2_47446, NM(727), SITE(69266)); !truthy(t103567) ? t103567 : get(q2_47446, NM(571), SITE(69267)); }); !truthy(t103568) ? t103568 : get(q2_47446, NM(103), SITE(69268)); }))) {
(void)({ const Value t103570 = ({ const Value t103569[] = {q2_47446}; call(G.reach_775, undefined, t103569, uint32_t(1)); }); set(q2_47446, NM(811), t103570, SITE(69269)); t103570; });
}
}
}
if (equal(k_47447, TX(555))) {
(void)({ const Value t103572 = ({ const Value t103571[] = {element(q2_47446, k_47447), get(q2_47446, NM(401), SITE(69270))}; call(G.ridge_776, undefined, t103571, uint32_t(2)); }); set(q2_47446, NM(508), t103572, SITE(69271)); t103572; });
}
(void)({ const Value t103574 = ({ const Value t103573[] = {element(q2_47446, k_47447)}; call(G.P6_771, undefined, t103573, uint32_t(1)); }); put(q2_47446, k_47447, t103574); t103574; });
}
}
}
(void)({ const bool t103575 = true; set(q2_47446, NM(1220), Value(t103575), SITE(69272)); t103575; });
}
}
return q2_47446;
}
// step 26072
Value w7292(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t104153 = c[0]; needObject(t104153); Value s2_47735 = get(t104153, NM(81), SITE(69683)); Value v_47736 = get(t104153, NM(141), SITE(69684)); Value dt_47737 = get(t104153, NM(2273), SITE(69685)); Value len_47738 = get(t104153, NM(11), SITE(69686)); Value d_47739 = get(t104153, NM(755), SITE(69687)); Value things20_47740 = get(t104153, NM(1326), SITE(69688)); Value t104154 = get(t104153, NM(847), SITE(69689)); if (t104154.undef()) t104154 = Value(0.0); Value pump_47741 = t104154; Value inside9_47742 = get(t104153, NM(949), SITE(69690)); 
double mid6_47743 = (num(s2_47735) - num(d_47739));
if (less(dt_47737, Value(0.0), 1)) {
{
(void)({ const Value t104155 = self; const Value t104157 = get(t104155, NM(100), SITE(69691)); const Value t104158 = add(t104157, Value(({ double t104160 = ({ double t104159 = ((num(v_47736) - num(get(self, NM(1205), SITE(69692)))) / num(dt_47737)); (t104159 - num(get(self, NM(100), SITE(69693)))); }); (t104160 * (1.0 - std::exp(((-num(dt_47737)) / 0.15)))); }))); set(t104155, NM(100), t104158, SITE(69694)); t104158; });
(void)({ const Value t104161 = v_47736; set(self, NM(1205), t104161, SITE(69695)); t104161; });
}
}
if (((!truthy(inside9_47742) && less(({ const Value t104162[] = {Value(({ Value t104163 = get(self, NM(818), SITE(69696)); (num(t104163) - num(get(G.STOP_527, NM(820), SITE(69697)))); }))}; call(G.abs4_808, undefined, t104162, uint32_t(1)); }), Value(0.02), 0)) && !truthy(get(self, NM(819), SITE(69698))))) {
{
(void)({ const Value t104164 = get(G.STOP_527, NM(820), SITE(69699)); set(self, NM(818), t104164, SITE(69700)); t104164; });
(void)({ const Value t104165 = TX(6188); set(self, NM(493), t104165, SITE(69701)); t104165; });
return Value(0.0);
}
}
Value V3_47744 = ({ const Value t104166[] = {v_47736}; call(G.abs4_808, undefined, t104166, uint32_t(1)); }); Value o_47745 = made(SHAPE(1280), {s2_47735, get(self, NM(818), SITE(69702)), get(self, NM(819), SITE(69703)), len_47738, V3_47744, Value(1.9)});
Value tightest_47746 = undefined;
if (truthy(({ const bool t104167 = less(V3_47744, Value(0.02), 1); !t104167 ? Value(t104167) : lengthOf(things20_47740, SITE(69704)); }))) {
{
bool flip4_47748 = less(v_47736, Value(0.0), 0); Value T4_47749 = (flip4_47748 ? ({ const Value t104168 = things20_47740; ({ const Value t104169[] = {Value(function(w7293, "", 1, {Value(mid6_47743)}, 2))}; invoke(t104168, NM(41), SITE(69705), t104169, uint32_t(1)); }); }) : things20_47740); Value q3_47750 = (flip4_47748 ? ({ Obj* t104170 = object(3); copyInto(t104170, o_47745); t104170->put(NM(81), Value(((2.0 * mid6_47743) - num(s2_47735)))); t104170->put(NM(819), Value((-num(get(o_47745, NM(819), SITE(69706)))))); Value{t104170}; }) : o_47745); double far6_47751 = ({ double t104171 = (9.0 + (num(V3_47744) * 3.0)); (t104171 + ((num(V3_47744) * num(V3_47744)) / 5.0)); }); Value n3_47753 = ({ const Value t104172[] = {len_47738, Value(1.9)}; call(G.need_839, undefined, t104172, uint32_t(2)); }); bool slow4_47754 = (({ Value t104174 = get(self, NM(100), SITE(69707)); (num(t104174) * num(({ const Value t104173[] = {v_47736}; call(G.sign_815, undefined, t104173, uint32_t(1)); }))); }) < (-0.12)); double halt_47755 = (slow4_47754 ? ({ double t104177 = (num(V3_47744) * num(V3_47744)); (t104177 / ({ double t104176 = (2.0 * (-num(get(self, NM(100), SITE(69708))))); (t104176 * num(({ const Value t104175[] = {v_47736}; call(G.sign_815, undefined, t104175, uint32_t(1)); }))); })); }) : 1000000000.0);
Value now3_47756 = f7294(get(self, NM(493), SITE(69709)), q3_47750, mid6_47743, T4_47749, far6_47751); Value trig_47757 = ({ const Value t104178[] = {({ Value t104179 = add(n3_47753, Value(0.5)); add(t104179, Value((num(V3_47744) * 1.2))); }), Value((less(V3_47744, Value(4.0), 1) ? ((2.0 * num(({ const Value t104180[] = {Value(((0.6 * num(V3_47744)) * num(V3_47744)))}; call(G.sqrt4_814, undefined, t104180, uint32_t(1)); }))) + 2.0) : 0.0))}; call(G.max5_812, undefined, t104178, uint32_t(2)); });
if (!equal(get(self, NM(493), SITE(69710)), TX(6188))) {
{
Value h5_47761 = f7294(TX(6188), q3_47750, mid6_47743, T4_47749, far6_47751);
if ((!truthy(get(h5_47761, NM(823), SITE(69711))) || (({ Value t104182 = get(h5_47761, NM(445), SITE(69712)); less(t104182, ({ const Value t104181[] = {add(n3_47753, Value(5.0)), add(trig_47757, Value(4.0))}; call(G.max5_812, undefined, t104181, uint32_t(2)); }), 1); }) && ({ Value t104183 = get(h5_47761, NM(445), SITE(69713)); less(t104183, Value((num(get(now3_47756, NM(445), SITE(69714))) - 1.0)), 1); })))) {
(void)({ const Value t104184 = TX(6188); set(self, NM(493), t104184, SITE(69715)); t104184; });
}
}
}
if (truthy(({ const Value t104187 = ({ const Value t104186 = ({ const Value t104185 = get(now3_47756, NM(823), SITE(69716)); !truthy(t104185) ? t104185 : Value(less(get(now3_47756, NM(445), SITE(69717)), trig_47757, 0)); }); !truthy(t104186) ? t104186 : Value(!(halt_47755 < (num(get(now3_47756, NM(445), SITE(69718))) - 0.2))); }); !truthy(t104187) ? t104187 : Value(!((((slow4_47754 && !flip4_47748) && less(pump_47741, Value((-0.4)), 1)) && less(pump_47741, get(now3_47756, NM(445), SITE(69719)), 0)) && less(V3_47744, Value(5.0), 0))); }))) {
{
Value l_47762 = element(({ const Value t104192 = ({ const Value t104190 = ({ const Value t104188 = listed({TX(6188), TX(1500), TX(2409)}); ({ const Value t104189[] = {Value(function(w7295, "", 1, {self}, 2))}; invoke(t104188, NM(4), SITE(69720), t104189, uint32_t(1)); }); }); ({ const Value t104191[] = {Value(function(w7296, "", 1, {q3_47750, Value(mid6_47743), T4_47749, Value(far6_47751)}, 2))}; invoke(t104190, NM(41), SITE(69721), t104191, uint32_t(1)); }); }); ({ const Value t104193[] = {Value(function(w7297, "", 2, {}, 2))}; invoke(t104192, NM(21), SITE(69722), t104193, uint32_t(1)); }); }), 0.0);
if (({ Value t104194 = element(l_47762, 1.0); less(t104194, add(get(now3_47756, NM(445), SITE(69723)), Value(1.5)), 1); })) {
(void)({ const Value t104195 = element(l_47762, 0.0); set(self, NM(493), t104195, SITE(69724)); t104195; });
} else {
if (equal(get(self, NM(493), SITE(69725)), TX(6188))) {
(void)({ const Value t104196 = TX(1500); set(self, NM(493), t104196, SITE(69726)); t104196; });
}
}
}
}
Value h4_47758 = f685(q3_47750, ({ Value t104197 = G.YARD_816; element(t104197, get(self, NM(493), SITE(69727))); }), Value(mid6_47743), T4_47749, Value(9.0), MISSING, undefined, undefined, undefined);
if (truthy(({ const Value t104198 = get(h4_47758, NM(823), SITE(69728)); !truthy(t104198) ? t104198 : Value(less(get(h4_47758, NM(445), SITE(69729)), Value(5.0), 0)); }))) {
(void)(tightest_47746 = ({ const Value t104199[] = {Value(1.1), Value((({ Value t104202 = ({ const Value t104200[] = {len_47738}; call(G.tight_830, undefined, t104200, uint32_t(1)); }); (num(t104202) * num(({ const Value t104201[] = {Value((num(add(get(h4_47758, NM(445), SITE(69730)), Value(0.4))) / num(n3_47753)))}; call(G.clamp01_843, undefined, t104201, uint32_t(1)); }))); }) * 0.8))}; call(G.max5_812, undefined, t104199, uint32_t(2)); }));
}
}
} else {
if (!truthy(lengthOf(things20_47740, SITE(69731)))) {
(void)({ const Value t104203 = TX(6188); set(self, NM(493), t104203, SITE(69732)); t104203; });
}
}
Value q2_47747 = made(SHAPE(1281), {s2_47735, get(self, NM(818), SITE(69733)), get(self, NM(819), SITE(69734))});
if (less(V3_47744, Value(0.0), 1)) {
(void)({ Value t104205 = ({ Value t104204 = G.YARD_816; element(t104204, get(self, NM(493), SITE(69735))); }); double t104206 = (num(v_47736) * num(dt_47737)); f684(q2_47747, t104205, Value(t104206), V3_47744, len_47738, Value(5.0), tightest_47746); });
}
(void)({ const Value t104207 = get(q2_47747, NM(818), SITE(69736)); set(self, NM(818), t104207, SITE(69737)); t104207; });
(void)({ const Value t104208 = get(q2_47747, NM(819), SITE(69738)); set(self, NM(819), t104208, SITE(69739)); t104208; });
return Value(({ Value t104209 = get(self, NM(818), SITE(69740)); (num(t104209) - num(get(G.STOP_527, NM(820), SITE(69741)))); }));
}
// function 27528
Value w7413(const Call& c) { Globals& G = *now_; (void)c;   const Value b_48156 = c.fn->held_()[0]; const Value u_48157 = c.fn->held_()[1];  Value v_48158 = c[0]; Value q2_48159 = c[1]; 
return add(v_48158, Value(({ double t105717 = (num(element(b_48156, q2_48159)) - num(v_48158)); (t105717 * num(({ const Value t105716[] = {u_48157}; call(G.clamp_25, undefined, t105716, uint32_t(1)); }))); })));
}
// snack 31641
Value w7478(const Call& c) { Globals& G = *now_; (void)c;     Value S37_48349 = c[0]; 
Value L2_48350 = get(get(S37_48349, NM(907), SITE(71697)), NM(62), SITE(71698)); Value l_48351 = ({ Arr* t106492 = array(1); spread(t106492, G.FOOD_943); Value{t106492}; });
if (less(get(get(S37_48349, NM(907), SITE(71699)), NM(70), SITE(71700)), Value(10.0), 0)) {
(void)({ const Value t106493 = l_48351; ({ const Value t106494[] = {Value(4.0), Value(1.0)}; invoke(t106493, NM(284), SITE(71701), t106494, uint32_t(2)); }); });
}
if ((equal(L2_48350, TX(12)) || equal(L2_48350, TX(19)))) {
(void)({ const Value t106495 = l_48351; ({ const Value t106496[] = {listed({TX(664), TX(656)}), listed({TX(683), TX(655)})}; invoke(t106495, NM(5), SITE(71702), t106496, uint32_t(2)); }); });
}
if (equal(L2_48350, TX(58))) {
(void)({ const Value t106497 = l_48351; ({ const Value t106498[] = {listed({TX(813), TX(656)}), listed({TX(671), TX(656)}), listed({TX(821), TX(656)})}; invoke(t106497, NM(5), SITE(71703), t106498, uint32_t(3)); }); });
}
if (equal(L2_48350, TX(634))) {
(void)({ const Value t106499 = l_48351; ({ const Value t106500[] = {listed({TX(813), TX(656)}), listed({TX(529), TX(936)}), listed({TX(821), TX(656)})}; invoke(t106499, NM(5), SITE(71704), t106500, uint32_t(3)); }); });
}
if (equal(L2_48350, TX(57))) {
(void)({ const Value t106501 = l_48351; ({ const Value t106502[] = {listed({TX(671), TX(656)}), listed({TX(821), TX(656)})}; invoke(t106501, NM(5), SITE(71705), t106502, uint32_t(2)); }); });
}
if (equal(L2_48350, TX(10))) {
(void)({ const Value t106503 = l_48351; ({ const Value t106504[] = {listed({TX(529), TX(936)}), listed({TX(821), TX(656)})}; invoke(t106503, NM(5), SITE(71706), t106504, uint32_t(2)); }); });
}
return ({ const Value t106505 = S37_48349; ({ const Value t106506[] = {l_48351}; invoke(t106505, NM(887), SITE(71707), t106506, uint32_t(1)); }); });
}
// heard 32487
bool f7525(Value S37_48489) { 
return less(get(get(S37_48489, NM(907), SITE(72549)), NM(915), SITE(72550)), Value(0.5), 1);
}
// life 33589
Value w7584(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(616), SITE(73187)), NM(839), SITE(73188));
}
// n 33883
Value w7607(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_48767 = c[0]; Value b_48768 = c[1]; 
return add(a2_48767, Value(({ double t108933 = (num(b_48768) - num(a2_48767)); (t108933 * num(({ const Value t108932 = self; invoke(t108932, NM(97), SITE(73502), nullptr, uint32_t(0)); }))); })));
}
// step 34086
Value w7644(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_48855 = c[0]; 
(void)({ const Value t109255 = self; const Value t109257 = get(t109255, NM(93), SITE(73749)); const Value t109258 = add(t109257, dt_48855); set(t109255, NM(93), t109258, SITE(73750)); t109258; });
for (Walk t109259(({ Arr* t109260 = array(1); spread(t109260, get(self, NM(1358), SITE(73751))); Value{t109260}; })); t109259.next();) { Value q2_48856 = t109259.now();
if (truthy(({ const bool t109263 = !truthy(get(q2_48856, NM(825), SITE(73752))); !t109263 ? Value(t109263) : get(({ const Value t109261 = get(q2_48856, NM(910), SITE(73753)); ({ const Value t109262[] = {dt_48855}; invoke(t109261, NM(469), SITE(73754), t109262, uint32_t(1)); }); }), NM(825), SITE(73755)); }))) {
(void)({ const bool t109264 = true; set(q2_48856, NM(825), Value(t109264), SITE(73756)); t109264; });
}
}
(void)({ const Value t109267 = ({ const Value t109265 = get(self, NM(1358), SITE(73757)); ({ const Value t109266[] = {Value(function(w7645, "", 1, {}, 2))}; invoke(t109265, NM(4), SITE(73758), t109266, uint32_t(1)); }); }); set(self, NM(1358), t109267, SITE(73759)); t109267; });
for (Walk t109268(get(self, NM(156), SITE(73760))); t109268.next();) { Value a2_48858 = t109268.now();
{
if (less(get(a2_48858, NM(603), SITE(73761)), Value(0.0), 0)) {
(void)({ const double t109269 = 0.0; set(a2_48858, NM(603), Value(t109269), SITE(73762)); t109269; });
}
(void)({ const Value t109270 = a2_48858; const Value t109272 = get(t109270, NM(93), SITE(73763)); const Value t109273 = add(t109272, dt_48855); set(t109270, NM(93), t109273, SITE(73764)); t109273; });
if (truthy(({ const Value t109276 = ({ const Value t109274 = get(a2_48858, NM(914), SITE(73765)); !truthy(t109274) ? t109274 : Value(!truthy(get(a2_48858, NM(2633), SITE(73766)))); }); !truthy(t109276) ? t109276 : ({ Value t109275 = G.FOWL_737; element(t109275, get(a2_48858, NM(914), SITE(73767))); }); }))) {
{
double v_48859 = (less(dt_48855, Value(0.0), 1) ? (num(({ const Value t109277[] = {Value(({ Value t109281 = ({ const Value t109278 = get(a2_48858, NM(603), SITE(73768)); truthy(t109278) ? t109278 : Value(0.0); }); (num(t109281) - num(({ const Value t109280 = ({ const Value t109279 = get(a2_48858, NM(2644), SITE(73769)); !t109279.none() ? t109279 : get(a2_48858, NM(603), SITE(73770)); }); !t109280.none() ? t109280 : Value(0.0); }))); }))}; call(G.abs7_975, undefined, t109277, uint32_t(1)); })) / num(dt_48855)) : 0.0);
(void)({ const Value t109285 = ({ const Value t109282[] = {({ Value t109284 = ({ const Value t109283 = get(a2_48858, NM(550), SITE(73771)); truthy(t109283) ? t109283 : Value(0.0); }); add(t109284, Value(((v_48859 > 0.4) ? (num(dt_48855) / 0.15) : ((-num(dt_48855)) / 0.4)))); })}; call(G.clamp5_979, undefined, t109282, uint32_t(1)); }); set(a2_48858, NM(550), t109285, SITE(73772)); t109285; });
if (truthy(get(a2_48858, NM(550), SITE(73773)))) {
{
(void)({ const Value t109290 = ({ Value t109289 = ({ const Value t109286 = get(a2_48858, NM(788), SITE(73774)); truthy(t109286) ? t109286 : Value(0.0); }); add(t109289, Value(({ double t109288 = (num(dt_48855) * G.TAU18_978); (t109288 * num(get(({ Value t109287 = G.FOWL_737; element(t109287, get(a2_48858, NM(914), SITE(73775))); }), NM(2405), SITE(73776)))); }))); }); set(a2_48858, NM(788), t109290, SITE(73777)); t109290; });
(void)({ const double t109291 = ((v_48859 > 0.4) ? 1.0 : 0.0); set(a2_48858, NM(103), Value(t109291), SITE(73778)); t109291; });
}
}
}
}
(void)({ const Value t109293 = ({ const Value t109292 = get(a2_48858, NM(603), SITE(73779)); truthy(t109292) ? t109292 : Value(0.0); }); set(a2_48858, NM(2644), t109293, SITE(73780)); t109293; });
if (truthy(({ const Value t109294 = get(a2_48858, NM(924), SITE(73781)); !truthy(t109294) ? t109294 : Value(!truthy(get(a2_48858, NM(445), SITE(73782)))); }))) {
(void)({ const Value t109295 = self; ({ const Value t109296[] = {a2_48858, dt_48855}; invoke(t109295, NM(2406), SITE(73783), t109296, uint32_t(2)); }); });
}
}
}
(void)({ const Value t109299 = ({ const Value t109297 = get(self, NM(156), SITE(73784)); ({ const Value t109298[] = {Value(function(w7646, "", 1, {}, 2))}; invoke(t109297, NM(4), SITE(73785), t109298, uint32_t(1)); }); }); set(self, NM(156), t109299, SITE(73786)); t109299; });
if (((less(get(self, NM(93), SITE(73787)), Value(420.0), 1) && !truthy(get(get(self, NM(857), SITE(73788)), NM(392), SITE(73789)))) && !truthy(get(get(self, NM(857), SITE(73790)), NM(1115), SITE(73791))))) {
(void)({ const Value t109300 = Value(array()); set(self, NM(1358), t109300, SITE(73792)); t109300; });
}
return Value(less(lengthOf(get(self, NM(1358), SITE(73793)), SITE(73794)), Value(0.0), 1));
}
// function 34544
Value w7721(const Call& c) { Globals& G = *now_; (void)c;   Box* z0_49103 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_49135 = c[0]; Value q2_49136 = c[1]; 
return Value(({ Value t110074 = ({ const Value t110070[] = {Value(({ Value t110071 = element(p_49135, 0.0); (num(t110071) - num(z0_49103->v)); }))}; call(G.abs7_975, undefined, t110070, uint32_t(1)); }); (num(t110074) - num(({ const Value t110072[] = {Value(({ Value t110073 = element(q2_49136, 0.0); (num(t110073) - num(z0_49103->v)); }))}; call(G.abs7_975, undefined, t110072, uint32_t(1)); }))); }));
}
// flash 35023
Value w7804(const Call& c) { Globals& G = *now_; (void)c;     Value K_49641 = c[0]; Value a2_49642 = c[1]; Value x_49643 = c[2]; Value y_49644 = c[3]; Value m3_49645 = c[4]; 
double u_49646 = ({ Value t110822 = get(a2_49642, NM(93), SITE(74960)); Jmod(num(t110822), num(({ const Value t110821 = get(a2_49642, NM(268), SITE(74961)); truthy(t110821) ? t110821 : Value(1.1); }))); });
if ((u_49646 < 0.09)) {
{
Value P14_49647 = ({ const Value t110823[] = {K_49641, a2_49642, x_49643, y_49644, m3_49645}; call(G.pen2_997, undefined, t110823, uint32_t(5)); });
(void)({ const Value t110824 = P14_49647; ({ const Value t110825[] = {Value(0.0), Value(1.5), Value(0.4), ({ const Value t110826 = K_49641; ({ const Value t110827[] = {listed({Value(255.0), Value(255.0), Value(240.0)}), Value(0.7)}; invoke(t110826, NM(188), SITE(74962), t110827, uint32_t(2)); }); }), Value(false)}; invoke(t110824, NM(207), SITE(74963), t110825, uint32_t(5)); }); });
}
}
return undefined;
}
// pieces 35201
Value w7825(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_49782 = c[0]; 
return ({ const Value t111139 = get(self, NM(156), SITE(75230)); ({ const Value t111140[] = {Value(function(w7826, "", 1, {K_49782}, 2))}; invoke(t111139, NM(41), SITE(75231), t111140, uint32_t(1)); }); });
}
// blink 35530
Value w7835(const Call& c) { (void)c;     Value c2_49838 = c[0]; Value x_49839 = c[1]; Value y_49840 = c[2]; Value o_49841 = c[3]; 
if ((Jmod(num(get(o_49841, NM(94), SITE(75504))), 1.1) < 0.12)) {
{
(void)({ const Value t111545 = ({ const Value t111543 = o_49841; ({ const Value t111544[] = {listed({Value(255.0), Value(74.0), Value(61.0)}), get(o_49841, NM(179), SITE(75505))}; invoke(t111543, NM(188), SITE(75506), t111544, uint32_t(2)); }); }); set(c2_49838, NM(49), t111545, SITE(75507)); t111545; });
(void)({ const Value t111546 = c2_49838; ({ const Value t111547[] = {Value((num(x_49839) - 1.0)), add(y_49840, Value(1.0)), Value(2.2), Value(2.2)}; invoke(t111546, NM(235), SITE(75508), t111547, uint32_t(4)); }); });
}
}
return undefined;
}
// soft 36638
Value w7884(const Call& c) { (void)c;     Value v_50080 = c[0]; 
(void)(v_50080 = (less(v_50080, Value(0.0), 0) ? Value(0.0) : (less(v_50080, Value(1.0), 1) ? Value(1.0) : v_50080)));
return Value(({ double t111992 = ({ Value t111991 = v_50080; (num(t111991) * num(v_50080)); }); (t111992 * (3.0 - (2.0 * num(v_50080)))); }));
}
// round4 38270
Value w7935(const Call& c) { (void)c;     Value g_50311 = c[0]; Value M6_50312 = c[1]; Value tone3_50313 = c[2]; 
for (Walk t112443(listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.14), Value(2.0)}), listed({Value(0.3), Value(2.0)}), listed({Value(0.48), Value(1.0)}), listed({Value(0.74), Value(0.0)}), listed({Value(0.9), Value(3.0)}), listed({Value(1.0), Value(0.0)})})); t112443.next();) { const Value t112444 = listOf(t112443.now()); Value t_50314 = element(t112444, 0.0); Value n3_50315 = element(t112444, 1.0);
(void)({ const Value t112445 = g_50311; ({ const Value t112446[] = {t_50314, ({ const Value t112447[] = {element(M6_50312, n3_50315)}; call(tone3_50313, undefined, t112447, uint32_t(1)); })}; invoke(t112445, NM(226), SITE(76136), t112446, uint32_t(2)); }); });
}
return g_50311;
}
// VISOR 41123
Value w7952(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t112599 = G.visor_1110; if (t112599.none()) { t112599 = ({ const Value t112600[] = {TX(6413)}; call(G.make3_1103, undefined, t112600, uint32_t(1)); }); G.visor_1110 = t112599; } t112599; });
}
// function 43205
Value w8017(const Call& c) { (void)c;     Value i_50630 = c[0]; 
return Value((equal(get(i_50630, NM(9), SITE(76610)), TX(17)) || (equal(get(i_50630, NM(9), SITE(76611)), TX(18)) && ({ Value t113083 = get(i_50630, NM(72), SITE(76612)); !equal(t113083, ({ 0.0; undefined; })); }))));
}
// lights3 43320
Value f8050(Value a2_50772, Value b_50773, double m3_50774, Value N8_50730) { 
return ({ const Value t113400 = get(N8_50730, NM(26), SITE(76801)); ({ const Value t113401[] = {Value(function(w8051, "", 1, {a2_50772, Value(m3_50774), b_50773}, 2))}; invoke(t113400, NM(8), SITE(76802), t113401, uint32_t(1)); }); });
}
// function 43388
Value w8062(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const double S03_50729 = num(c.fn->held_()[0]); const Value someLane_50743 = c.fn->held_()[1]; const Value on13_50752 = c.fn->held_()[2]; const Value area5_50735 = c.fn->held_()[3]; const Value w_50727 = c.fn->held_()[4]; const bool fresh4_50747 = truthy(c.fn->held_()[5]); const Value D9_50749 = c.fn->held_()[6]; const Value free4_50737 = c.fn->held_()[7]; const Value N8_50730 = c.fn->held_()[8]; const Value out7_50726 = c.fn->held_()[9];  Value h4_50840 = c[0]; 
double l_50841 = (16.0 + (55.0 * num(({ const Value t113479[] = {Value(0.0)}; call(h4_50840, undefined, t113479, uint32_t(1)); })))); double X_50842 = (S03_50729 + (({ Value t113481 = ({ const Value t113480[] = {Value(1.0)}; call(h4_50840, undefined, t113480, uint32_t(1)); }); (num(t113481) * G.CELL7_1145); }) * 0.5)); double c2_50843 = f8055(Value(X_50842), ({ const Value t113482[] = {Value(2.0)}; call(h4_50840, undefined, t113482, uint32_t(1)); }), w_50727); double o_50844 = (c2_50843 + ((num(({ const Value t113483[] = {Value(3.0)}; call(h4_50840, undefined, t113483, uint32_t(1)); })) - 0.5) * 1.9)); double u_50845 = (0.28 + (0.18 * num(({ const Value t113484[] = {Value(4.0)}; call(h4_50840, undefined, t113484, uint32_t(1)); })))); Value f3_50846 = f8056(Value((num(({ const Value t113485[] = {Value(5.0)}; call(h4_50840, undefined, t113485, uint32_t(1)); })) * 0.8)), fresh4_50747, D9_50749);
if ((!truthy(f8057(Value(X_50842), Value((X_50842 + l_50841)), free4_50737, N8_50730)) || equal(({ const Value t113486 = self; ({ const Value t113487[] = {Value(X_50842), Value(1.0), Value(0.0)}; invoke(t113486, NM(493), SITE(76820), t113487, uint32_t(3)); }); }), null))) {
return undefined;
}
Value n3_50847 = add(Value(2.0), ({ const Value t113488[] = {Value((l_50841 / 10.0))}; call(G.floor4_1149, undefined, t113488, uint32_t(1)); })); Value up6_50848 = Value(array()); Value back4_50849 = Value(array());
{ double i_50850 = 0.0;
for (; less(Value(i_50850), n3_50847, 2); (i_50850 = (i_50850 + 1.0))) {
{
double s2_50851 = (X_50842 + ((l_50841 * i_50850) / num(n3_50847)));
(void)({ const Value t113490 = up6_50848; ({ const Value t113491[] = {listed({Value(s2_50851), Value((o_50844 - u_50845))})}; invoke(t113490, NM(5), SITE(76821), t113491, uint32_t(1)); }); });
(void)({ const Value t113492 = back4_50849; ({ const Value t113493[] = {listed({Value(s2_50851), Value((o_50844 + u_50845))})}; invoke(t113492, NM(942), SITE(76822), t113493, uint32_t(1)); }); });
}
} }
(void)({ Value t113495 = ({ Arr* t113494 = array(2); spread(t113494, up6_50848); spread(t113494, back4_50849); Value{t113494}; }); f8045(t113495, f3_50846, made(SHAPE(1382), {Value(0.7), Value(l_50841)}), out7_50726); });
return undefined;
}
// frac 44686
Value w8149(const Call& c) { Globals& G = *now_; (void)c;     Value W6_51513 = c[0]; Value seed2_51514 = c[1]; Value ph_51515 = c[2]; 
Value r_51516 = ({ const Value t114494[] = {seed2_51514, Value(25.0)}; call(G.dice4_1202, undefined, t114494, uint32_t(2)); }); Value s2_51517 = ({ const Value t114495[] = {Value(0.0), Value(9.0)}; call(r_51516, undefined, t114495, uint32_t(2)); }); Value s22_51518 = ({ const Value t114496[] = {Value(0.0), Value(9.0)}; call(r_51516, undefined, t114496, uint32_t(2)); }); Value lean5_51519 = ({ const Value t114497[] = {Value(0.25), Value(0.6)}; call(r_51516, undefined, t114497, uint32_t(2)); });
return Value(function(w8150, "", 2, {lean5_51519, s2_51517, ph_51515, s22_51518, W6_51513}, 2));
}
// ground 46610
Value w8256(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_52125 = c[0]; Value X_52126 = c[1]; Value z_52127 = c[2]; 
return (less(z_52127, Value(52.0), 0) ? ({ const Value t116121 = get(self, NM(32), SITE(78429)); ({ const Value t116122[] = {X_52126}; invoke(t116121, NM(338), SITE(78430), t116122, uint32_t(1)); }); }) : ({ const Value t116123 = get(K_52125, NM(62), SITE(78431)); ({ const Value t116124[] = {X_52126, z_52127}; invoke(t116123, NM(6), SITE(78432), t116124, uint32_t(2)); }); }));
}
// function 48016
Value w8370(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value K_52894 = c.fn->held_()[0]; const double X_52931 = num(c.fn->held_()[1]);   
const Value t118280 = K_52894; needObject(t118280); Value c3_52932 = get(t118280, NM(99), SITE(80162)); Value was_52933 = get(c3_52932, NM(151), SITE(80163));
(void)({ const double t118282 = (num(was_52933) * num(({ const Value t118281[] = {get(get(get(self, NM(736), SITE(80164)), NM(336), SITE(80165)), NM(212), SITE(80166)), Value(3.0), Value(7.0)}; call(G.ease_28, undefined, t118281, uint32_t(3)); }))); set(c3_52932, NM(151), Value(t118282), SITE(80167)); t118282; });
(void)({ const Value t118283 = self; ({ const Value t118284[] = {K_52894, Value(X_52931)}; invoke(t118283, NM(353), SITE(80168), t118284, uint32_t(2)); }); });
(void)({ const Value t118285 = was_52933; set(c3_52932, NM(151), t118285, SITE(80169)); t118285; });
return undefined;
}
// rgb2 48429
Value w8398(const Call& c) { Globals& G = *now_; (void)c;     Value L2_53406 = c[0]; Value a2_53407 = c[1]; Value b_53408 = c[2]; 
double l_53409 = Jpow(num(({ Value t118993 = add(L2_53406, Value((0.3963377774 * num(a2_53407)))); add(t118993, Value((0.2158037573 * num(b_53408)))); })), 3.0); double m3_53410 = Jpow(({ double t118994 = (num(L2_53406) - (0.1055613458 * num(a2_53407))); (t118994 - (0.0638541728 * num(b_53408))); }), 3.0); double s2_53411 = Jpow(({ double t118995 = (num(L2_53406) - (0.0894841775 * num(a2_53407))); (t118995 - (1.291485548 * num(b_53408))); }), 3.0);
return listed({({ const Value t118996[] = {Value((((4.0767416621 * l_53409) - (3.3077115913 * m3_53410)) + (0.2309699292 * s2_53411)))}; call(G.s8_1322, undefined, t118996, uint32_t(1)); }), ({ const Value t118997[] = {Value(((((-1.2684380046) * l_53409) + (2.6097574011 * m3_53410)) - (0.3413193965 * s2_53411)))}; call(G.s8_1322, undefined, t118997, uint32_t(1)); }), ({ const Value t118998[] = {Value(((((-0.0041960863) * l_53409) - (0.7034186147 * m3_53410)) + (1.707614701 * s2_53411)))}; call(G.s8_1322, undefined, t118998, uint32_t(1)); })});
}
// function 48473
Value w8402(const Call& c) { (void)c;     Value r_53447 = c[0]; 
return element(r_53447, 0.0);
}
// function 48983
Value w8428(const Call& c) { Globals& G = *now_; (void)c;   const Value view10_53524 = c.fn->held_()[0];  Value p_53525 = c[0]; 
return ({ Obj* t119248 = object(2); copyInto(t119248, p_53525); t119248->put(NM(293), add(view10_53524, ({ const Value t119249[] = {Value((num(get(p_53525, NM(293), SITE(80810))) - num(view10_53524)))}; call(G.squeeze_1362, undefined, t119249, uint32_t(1)); }))); Value{t119248}; });
}
// brink 49370
Value w8447(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_53601 = c[0]; Value z_53602 = c[1]; 
if (less(z_53602, Value(1500.0), 1)) {
return Value(0.0);
}
Value w_53603 = get(self, NM(32), SITE(81007)); Value RG_53604 = get(self, NM(344), SITE(81008)); Value c2_53605 = ({ const Value t119448 = w_53603; ({ const Value t119449[] = {X_53601}; invoke(t119448, NM(64), SITE(81009), t119449, uint32_t(1)); }); }); double left_53606 = (num(X_53601) - num(get(c2_53605, NM(324), SITE(81010)))); double right_53607 = (num(get(c2_53605, NM(82), SITE(81011))) - num(X_53601)); bool own8_53608 = !!truthy(get(element(RG_53604, get(c2_53605, NM(67), SITE(81012))), NM(98), SITE(81013)));
if ((Jmin(left_53606, right_53607) > 2400.0)) {
return Value((own8_53608 ? 10000.0 : 0.0));
}
bool l_53609 = (left_53606 < right_53607); double d_53610 = (l_53609 ? left_53606 : right_53607); Value o_53611 = ({ const Value t119450 = w_53603; ({ const Value t119451[] = {(l_53609 ? Value((num(get(c2_53605, NM(324), SITE(81014))) - 1.0)) : add(get(c2_53605, NM(82), SITE(81015)), Value(1.0)))}; invoke(t119450, NM(64), SITE(81016), t119451, uint32_t(1)); }); });
if ((!!truthy(get(element(RG_53604, get(o_53611, NM(67), SITE(81017))), NM(98), SITE(81018))) == own8_53608)) {
return Value((own8_53608 ? 10000.0 : 0.0));
}
double id_53612 = Jround(num((l_53609 ? get(c2_53605, NM(324), SITE(81019)) : get(c2_53605, NM(82), SITE(81020))))); Value sd_53613 = get(w_53603, NM(72), SITE(81021)); double e_53614 = ({ double t119458 = ({ double t119455 = (((own8_53608 ? d_53610 : (-d_53610)) - 46.0) - (26.0 * num(({ const Value t119452[] = {sd_53613, Value(1700.0), Value((id_53612 + (num(z_53602) / 60.0)))}; call(G.noise_30, undefined, t119452, uint32_t(3)); })))); (t119455 - ({ double t119454 = (num(z_53602) * 0.3); (t119454 * num(({ const Value t119453[] = {sd_53613, Value(1701.0), Value((id_53612 + (std::log(num(z_53602)) * 2.3)))}; call(G.noise_30, undefined, t119453, uint32_t(3)); }))); })); }); (t119458 - ({ double t119457 = Jmin(9.0, (num(z_53602) * 0.06)); (t119457 * num(({ const Value t119456[] = {sd_53613, Value(1702.0), Value((num(X_53601) / (3.0 + (num(z_53602) * 0.04))))}; call(G.noise_30, undefined, t119456, uint32_t(3)); }))); })); });
return Value(((e_53614 <= 0.0) ? 0.0 : ({ double t119460 = Jmax(500.0, (num(z_53602) * 1.6)); (t119460 * num(({ const Value t119459[] = {Value(e_53614), Value(0.0), Value((40.0 + (num(z_53602) * 0.1)))}; call(G.ease_28, undefined, t119459, uint32_t(3)); }))); })));
}
// bush 49634
Value w8473(const Call& c) { Globals& G = *now_; (void)c;     Value s2_53799 = c[0]; 
Value l_53800 = listed({listed({Value((-0.5)), Value(0.0)})}); double n3_53801 = (3.0 + Jmod(num(s2_53799), 3.0)); double p_53802 = (num(({ const Value t119828[] = {s2_53799, Value(7.0)}; call(G.hash_29, undefined, t119828, uint32_t(2)); })) * 0.8); double tilt2_53803 = ((num(({ const Value t119829[] = {s2_53799, Value(8.0)}; call(G.hash_29, undefined, t119829, uint32_t(2)); })) - 0.5) * 0.3);
{ double i_53804 = 0.0;
for (; (i_53804 <= 16.0); (i_53804 = (i_53804 + 1.0))) {
{
double a2_53805 = (M_PI * (1.0 - (i_53804 / 16.0))); double r_53806 = ((0.84 + (0.16 * std::fabs(std::sin(((n3_53801 * a2_53805) + p_53802))))) + (0.05 * (num(({ const Value t119831[] = {s2_53799, Value(i_53804)}; call(G.hash_29, undefined, t119831, uint32_t(2)); })) - 0.5)));
(void)({ const Value t119832 = l_53800; ({ const Value t119833[] = {listed({Value(((std::cos(a2_53805) * r_53806) * 0.66)), Value((((Jpow(std::sin(a2_53805), 0.7) * r_53806) * (0.92 + (tilt2_53803 * std::cos(a2_53805)))) + 0.02))})}; invoke(t119832, NM(5), SITE(81265), t119833, uint32_t(1)); }); });
}
} }
(void)({ const Value t119834 = l_53800; ({ const Value t119835[] = {listed({Value(0.5), Value(0.0)})}; invoke(t119834, NM(5), SITE(81266), t119835, uint32_t(1)); }); });
return l_53800;
}
// function 54253
Value w8544(const Call& c) { Globals& G = *now_; (void)c;   const Value at11_54270 = c.fn->held_()[0]; const Value l_54271 = c.fn->held_()[1]; const Value d_54269 = c.fn->held_()[2]; const Value i_54254 = c.fn->held_()[3];  const Value t121045 = listOf(c[0]); Value a2_54277 = element(t121045, 0.0); Value b_54278 = element(t121045, 1.0); Value e_54279 = c[1]; 
const Value t121047 = listOf(element(at11_54270, ({ double t121046 = (num(lengthOf(at11_54270, SITE(81938))) - 1.0); Jmin(t121046, num(add(e_54279, Value(1.0)))); }))); Value a22_54280 = element(t121047, 0.0); Value b2_54281 = element(t121047, 1.0);
{ double q2_54282 = 0.0;
for (; (q2_54282 < 4.0); (q2_54282 = (q2_54282 + 1.0))) {
{
double u_54283 = (q2_54282 / 4.0);
(void)({ const Value t121049 = l_54271; ({ const Value t121050[] = {listed({Value((num(d_54269) * num(({ Value t121054 = ({ const Value t121051[] = {a2_54277, a22_54280, Value(u_54283)}; call(G.mix_26, undefined, t121051, uint32_t(3)); }); add(t121054, Value((9.0 * (num(({ const Value t121052[] = {get(i_54254, NM(72), SITE(81939)), Value(({ double t121053 = (num(e_54279) * 4.0); (t121053 + q2_54282); })), d_54269}; call(G.hash_29, undefined, t121052, uint32_t(3)); })) - 0.5)))); })))), ({ Value t121058 = ({ const Value t121055[] = {b_54278, b2_54281, Value(u_54283)}; call(G.mix_26, undefined, t121055, uint32_t(3)); }); add(t121058, Value((less(b_54278, Value(0.0), 1) ? (26.0 * (num(({ const Value t121056[] = {get(i_54254, NM(72), SITE(81940)), Value(({ double t121057 = (num(e_54279) * 4.0); (t121057 + q2_54282); })), add(d_54269, Value(7.0))}; call(G.hash_29, undefined, t121056, uint32_t(3)); })) - 0.5)) : 0.0))); })})}; invoke(t121049, NM(5), SITE(81941), t121050, uint32_t(1)); }); });
}
} }
return undefined;
}
// lookOf3 55261
Value w8660(const Call& c) { Globals& G = *now_; (void)c;     Value w_54908 = c[0]; Value X_54909 = c[1]; 
Value c2_54910 = ({ const Value t122575 = w_54908; ({ const Value t122576[] = {X_54909}; invoke(t122575, NM(64), SITE(82897), t122576, uint32_t(1)); }); });
if (truthy(({ Value t122577 = G.LOOK6_1508; element(t122577, get(c2_54910, NM(67), SITE(82898))); }))) {
return ({ Value t122578 = G.LOOK6_1508; element(t122578, get(c2_54910, NM(67), SITE(82899))); });
}
Value a2_54911 = get(({ const Value t122581 = ({ const Value t122579 = w_54908; ({ const Value t122580[] = {Value((num(get(c2_54910, NM(324), SITE(82900))) - 1.0))}; invoke(t122579, NM(64), SITE(82901), t122580, uint32_t(1)); }); }); truthy(t122581) ? t122581 : Value(object()); }), NM(67), SITE(82902)); Value b_54912 = get(({ const Value t122584 = ({ const Value t122582 = w_54908; ({ const Value t122583[] = {add(get(c2_54910, NM(82), SITE(82903)), Value(1.0))}; invoke(t122582, NM(64), SITE(82904), t122583, uint32_t(1)); }); }); truthy(t122584) ? t122584 : Value(object()); }), NM(67), SITE(82905));
return ({ const Value t122586 = ({ const Value t122585 = element(G.BESIDE_1509, a2_54911); truthy(t122585) ? t122585 : element(G.BESIDE_1509, b_54912); }); truthy(t122586) ? t122586 : TX(1733); });
}
// disc 56075
Value f8747(double a2_55268, Value P14_55265) { 
(void)({ const Value t123295 = P14_55265; ({ const Value t123296[] = {Value((a2_55268 - 0.16)), Value(0.1), Value(0.32), Value(0.12), listed({Value(60.0), Value(60.0), Value(66.0)})}; invoke(t123295, NM(204), SITE(83374), t123296, uint32_t(5)); }); });
(void)({ const Value t123297 = P14_55265; ({ const Value t123298[] = {listed({listed({listed({Value(a2_55268), Value(0.2)}), listed({Value((a2_55268 + 0.04)), Value(0.5)})})}), listed({Value(150.0), Value(100.0), Value(60.0)}), Value(1.2)}; invoke(t123297, NM(205), SITE(83375), t123298, uint32_t(3)); }); });
return undefined;
}
// species 56207
Value w8762(const Call& c) { (void)c;     Value r_55324 = c[0]; Value d_55325 = c[1]; Value H5_55326 = c[2]; 
return (less(r_55324, Value(0.45), 0) ? listed({TX(90), Value(12.0), Value(24.0)}) : (less(r_55324, Value(0.58), 0) ? listed({TX(1629), Value(12.0), Value(22.0)}) : (less(r_55324, Value(0.86), 0) ? listed({TX(70), Value(8.0), Value(15.0)}) : listed({TX(77), Value(1.2), Value(3.0)}))));
}
// P22 56523
Value w8779(const Call& c) { (void)c;     Value t_55381 = c[0]; 
return (equal(Value(kindOf(globalOr(NM(342)))), TX(24)) ? t_55381 : ({ const Value t123589[] = {t_55381}; construct(global(NM(342), SITE(83548)), t123589, uint32_t(1)); }));
}
// sagebush 56739
Value w8815(const Call& c) { Globals& G = *now_; (void)c;     Value s2_55548 = c[0]; 
Value m3_55549 = Value(array()); double n3_55550 = (4.0 + double(i32((num(({ const Value t123833[] = {s2_55548, Value(70.0)}; call(G.hash_29, undefined, t123833, uint32_t(2)); })) * 3.0)) | i32(0.0)));
{ double i_55551 = 0.0;
for (; (i_55551 < n3_55550); (i_55551 = (i_55551 + 1.0))) {
{
double u_55552 = ((((i_55551 + 0.5) / n3_55550) * 2.0) - 1.0); double r_55553 = ((0.24 + (0.13 * num(({ const Value t123835[] = {s2_55548, Value(71.0), Value(i_55551)}; call(G.hash_29, undefined, t123835, uint32_t(3)); })))) + (0.07 * (1.0 - std::fabs(u_55552)))); double x_55554 = (u_55552 * 0.66);
(void)({ const Value t123836 = m3_55549; ({ const Value t123837[] = {({ const Value t123838[] = {Value(0.0), Value(0.0), Value((x_55554 * 0.8)), Value(0.3), Value(0.02), Value(0.014)}; call(G.stick_1577, undefined, t123838, uint32_t(6)); })}; invoke(t123836, NM(5), SITE(83675), t123837, uint32_t(1)); }); });
(void)({ const Value t123839 = m3_55549; ({ const Value t123840[] = {({ const Value t123841[] = {add(s2_55548, Value(i_55551)), Value(x_55554), Value(((0.52 + ((0.24 * (1.0 - (u_55552 * u_55552))) * num(({ const Value t123842[] = {s2_55548, Value(72.0), Value(i_55551)}; call(G.hash_29, undefined, t123842, uint32_t(3)); })))) + (0.1 * (1.0 - std::fabs(u_55552))))), Value(r_55553), Value(11.0)}; call(G.head2_1584, undefined, t123841, uint32_t(5)); })}; invoke(t123839, NM(5), SITE(83676), t123840, uint32_t(1)); }); });
}
} }
return ({ const Value t123843[] = {({ const Value t123844[] = {m3_55549}; call(G.many_1575, undefined, t123844, uint32_t(1)); }), Value(0.85)}; call(G.low3_1576, undefined, t123843, uint32_t(2)); });
}
// creosote 56757
Value w8818(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t123863[] = {Value(6.0), G.creosote_1586}; call(G.set3_1574, undefined, t123863, uint32_t(2)); });
}
// wood4 57288
Value f8846(Value q2_55674, Value T4_55667) { 
return ({ const Value t124228 = T4_55667; ({ const Value t124229[] = {({ Value t124230 = listed({listed({Value(150.0), Value(132.0), Value(112.0)}), listed({Value(128.0), Value(112.0), Value(98.0)}), listed({Value(166.0), Value(146.0), Value(120.0)}), listed({Value(140.0), Value(104.0), Value(82.0)})}); element(t124230, double(i32((num(q2_55674) * 4.0)) | i32(0.0))); })}; invoke(t124228, NM(197), SITE(83889), t124229, uint32_t(1)); }); });
}
// function 58358
Value w8955(const Call& c) { Globals& G = *now_; (void)c;   const Value rough_56330 = c.fn->held_()[0]; const Value r_56329 = c.fn->held_()[1];  Value X_56331 = c[0]; Value z_56332 = c[1]; Value base9_56333 = c[2]; Value k_56334 = c[3]; Value sd_56335 = c[4]; 
if (less(z_56332, Value(60.0), 0)) {
return base9_56333;
}
Value q2_56336 = ({ const Value t126261[] = {sd_56335, k_56334, Value((num(X_56331) / ((num(z_56332) * 0.3) + 200.0)))}; call(G.noise_30, undefined, t126261, uint32_t(3)); });
return (less(z_56332, Value(3000.0), 0) ? add(base9_56333, Value(({ double t126263 = (num(rough_56330) * num(q2_56336)); (t126263 * num(({ const Value t126262[] = {z_56332, Value(60.0), Value(400.0)}; call(G.ease_28, undefined, t126262, uint32_t(3)); }))); }))) : (less(z_56332, Value(5000.0), 0) ? ({ Value t126266 = add(base9_56333, Value((num(rough_56330) * num(q2_56336)))); add(t126266, Value((14.0 * num(({ const Value t126264[] = {({ const Value t126265[] = {sd_56335, add(k_56334, Value(185.0)), Value((num(X_56331) / 3400.0))}; call(G.noise_30, undefined, t126265, uint32_t(3)); }), Value(0.0), Value(0.4)}; call(G.ease_28, undefined, t126264, uint32_t(3)); }))))); }) : ({ const Value t126267[] = {X_56331, z_56332, base9_56333, k_56334, sd_56335}; call(r_56329, undefined, t126267, uint32_t(5)); })));
}
// function 58771
Value w8991(const Call& c) { Globals& G = *now_; (void)c;   const Value l_56482 = c.fn->held_()[0]; const Value q2_56483 = c.fn->held_()[1]; const Value w_56484 = c.fn->held_()[2];  Value K2_56486 = c[0]; Value P15_56487 = c[1]; 
return ({ const Value t126459[] = {K2_56486, P15_56487, l_56482, ({ const Value t126460[] = {K2_56486, q2_56483}; call(G.hue_1652, undefined, t126460, uint32_t(2)); }), w_56484}; call(G.lightLine_1653, undefined, t126459, uint32_t(5)); });
}
// function 59183
Value w9018(const Call& c) { Globals& G = *now_; (void)c;     const Value t126605 = listOf(c[0]); Value k_56581 = element(t126605, 0.0); Value f3_56582 = element(t126605, 1.0); 
return listed({k_56581, (truthy(({ const Value t126608 = G.FLOAT2_1675; ({ const Value t126609[] = {k_56581}; invoke(t126608, NM(241), SITE(85417), t126609, uint32_t(1)); }); })) ? f3_56582 : ({ const Value t126606 = global(NM(2), SITE(85415)); ({ const Value t126607[] = {Value(function(w9019, "", 3, {f3_56582}, 2)), made(SHAPE(755), {f3_56582})}; invoke(t126606, NM(400), SITE(85416), t126607, uint32_t(2)); }); }))});
}
// trackcamp 60329
Value w9099(const Call& c) { Globals& G = *now_; (void)c;     Value K_56875 = c[0]; Value i_56876 = c[1]; Value T4_56877 = c[2]; 
Value P14_56878 = ({ const Value t127098[] = {K_56875, T4_56877}; call(G.kit3_1717, undefined, t127098, uint32_t(2)); });
(void)({ const Value t127099 = P14_56878; ({ const Value t127100[] = {listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-2.0)), Value(8.0)})}), listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.0), Value(8.0)})}), Value(4.0), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(1.0)}; invoke(t127099, NM(216), SITE(85689), t127100, uint32_t(5)); }); });
(void)({ const Value t127101 = P14_56878; ({ const Value t127102[] = {Value((-2.6)), Value(8.0), Value(5.2), Value(2.6), listed({Value(214.0), Value(210.0), Value(200.0)})}; invoke(t127101, NM(204), SITE(85690), t127102, uint32_t(5)); }); });
(void)({ const Value t127103 = P14_56878; ({ const Value t127104[] = {Value((-2.0)), Value(8.7), Value(2.0), Value(1.0), Value(2.2), Value(0.0), Value(1.6), Value(1.3), get(i_56876, NM(72), SITE(85691)), made(SHAPE(408), {Value(1.0)})}; invoke(t127103, NM(214), SITE(85692), t127104, uint32_t(10)); }); });
(void)({ const Value t127105 = P14_56878; ({ const Value t127106[] = {TX(6970), Value(0.0), Value(11.0), Value(1.1), listed({Value(70.0), Value(60.0), Value(56.0)})}; invoke(t127105, NM(60), SITE(85693), t127106, uint32_t(5)); }); });
{ double e_56879 = 0.0;
for (; (e_56879 < 3.0); (e_56879 = (e_56879 + 1.0))) {
{
Value a2_56880 = ({ Value t127108 = listed({Value((-30.0)), Value(7.0), Value(20.0)}); element(t127108, e_56879); });
(void)({ const Value t127109 = P14_56878; ({ const Value t127110[] = {a2_56880, Value(0.7), Value(11.0), Value(2.7), ({ Value t127111 = listed({listed({Value(226.0), Value(226.0), Value(222.0)}), listed({Value(70.0), Value(96.0), Value(130.0)}), listed({Value(196.0), Value(66.0), Value(50.0)})}); element(t127111, e_56879); })}; invoke(t127109, NM(204), SITE(85694), t127110, uint32_t(5)); }); });
for (Walk t127112(listed({Value(2.0), Value(3.4)})); t127112.next();) { Value b_56881 = t127112.now();
(void)({ const Value t127113 = P14_56878; ({ const Value t127114[] = {add(a2_56880, b_56881), Value(0.45), Value(0.45), listed({Value(46.0), Value(46.0), Value(48.0)})}; invoke(t127113, NM(207), SITE(85695), t127114, uint32_t(4)); }); });
}
(void)({ const Value t127115 = P14_56878; ({ const Value t127116[] = {listed({listed({a2_56880, Value(3.4)}), listed({Value((num(a2_56880) - 4.6)), Value(2.5)}), listed({Value((num(a2_56880) - 4.6)), Value(2.3)}), listed({a2_56880, Value(3.0)})}), ({ Value t127117 = listed({listed({Value(206.0), Value(96.0), Value(56.0)}), listed({Value(226.0), Value(222.0), Value(210.0)}), listed({Value(70.0), Value(110.0), Value(140.0)})}); element(t127117, e_56879); })}; invoke(t127115, NM(203), SITE(85696), t127116, uint32_t(2)); }); });
(void)({ const Value t127118 = P14_56878; ({ const Value t127119[] = {listed({listed({listed({Value((num(a2_56880) - 4.5)), Value(0.0)}), listed({Value((num(a2_56880) - 4.5)), Value(2.4)})}), listed({listed({add(a2_56880, Value(0.8)), Value(0.0)}), listed({add(a2_56880, Value(0.8)), Value(0.8)})}), listed({listed({add(a2_56880, Value(0.5)), Value(0.02)}), listed({add(a2_56880, Value(1.1)), Value(0.02)})})}), get(P14_56878, NM(196), SITE(85697)), Value(1.2)}; invoke(t127118, NM(205), SITE(85698), t127119, uint32_t(3)); }); });
(void)({ const Value t127120 = P14_56878; ({ const Value t127121[] = {Value((num(a2_56880) - 1.6)), Value(2.6), Value(2.0)}; invoke(t127120, NM(217), SITE(85699), t127121, uint32_t(3)); }); });
}
} }
(void)({ const Value t127122[] = {K_56875, i_56876, Value((num(get(i_56876, NM(74), SITE(85700))) - 1.0)), listed({listed({Value((-12.0)), TX(1267), element(G.PAINT_1727, 4.0)}), listed({Value(37.0), TX(299), TX(6971), Value((-1.0)), Value(7.0)})})}; call(G.cars2_1724, undefined, t127122, uint32_t(4)); });
(void)({ const Value t127123[] = {K_56875, i_56876, Value((num(get(i_56876, NM(74), SITE(85701))) - 1.0)), listed({listed({Value((-34.0)), made(SHAPE(2), {TX(608), Value(1.0)})}), listed({Value((-33.0)), made(SHAPE(2), {TX(608), Value((-1.0))})}), listed({Value(3.0), made(SHAPE(198), {TX(606), Value(1.0)})}), listed({Value(5.0), made(SHAPE(2), {TX(847), Value((-1.0))})})})}; call(G.people3_1723, undefined, t127123, uint32_t(4)); });
if (truthy(({ const Value t127124[] = {K_56875}; call(G.day6_1718, undefined, t127124, uint32_t(1)); }))) {
{
(void)({ Value t127130 = get(K_56875, NM(99), SITE(85705)); ({ const Value t127129 = ({ const Value t127125 = K_56875; ({ const Value t127126[] = {({ const Value t127127 = get(K_56875, NM(190), SITE(85702)); ({ const Value t127128[] = {listed({Value(44.0), Value(44.0), Value(48.0)})}; invoke(t127127, NM(229), SITE(85703), t127128, uint32_t(1)); }); })}; invoke(t127125, NM(188), SITE(85704), t127126, uint32_t(1)); }); }); set(t127130, NM(49), t127129, SITE(85706)); t127129; }); });
(void)({ const Value t127131 = P14_56878; ({ const Value t127132[] = {listed({listed({Value((-39.0)), Value(0.6)}), listed({Value((-38.0)), Value(1.2)}), listed({Value((-35.4)), Value(1.3)}), listed({Value((-33.0)), Value(0.7)})}), listed({Value(222.0), Value(178.0), Value(60.0)})}; invoke(t127131, NM(203), SITE(85707), t127132, uint32_t(2)); }); });
}
}
return undefined;
}
// hoodoos 60478
Value w9112(const Call& c) { Globals& G = *now_; (void)c;     Value K_56968 = c[0]; Value i_56969 = c[1]; Value T4_56970 = c[2]; 
Value P14_56971 = ({ const Value t127375[] = {K_56968, T4_56970}; call(G.kit3_1717, undefined, t127375, uint32_t(2)); }); Value s2_56972 = get(i_56969, NM(72), SITE(85845)); double n3_56973 = 11.0;
(void)({ const Value t127376 = P14_56971; ({ const Value t127377[] = {listed({listed({Value((-34.0)), Value((-4.0))}), listed({Value((-24.0)), Value(2.6)}), listed({Value(0.0), Value(4.0)}), listed({Value(24.0), Value(2.4)}), listed({Value(36.0), Value((-4.0))})}), ({ const Value t127378 = K_56968; ({ const Value t127379[] = {listed({Value(196.0), Value(128.0), Value(94.0)}), Value(0.6)}; invoke(t127378, NM(245), SITE(85846), t127379, uint32_t(2)); }); })}; invoke(t127376, NM(203), SITE(85847), t127377, uint32_t(2)); }); });
Value l_56974 = ({ const Value t127382 = ({ const Value t127380 = global(NM(126), SITE(85848)); ({ const Value t127381[] = {made(SHAPE(9), {Value(n3_56973)}), Value(function(w9113, "", 2, {s2_56972}, 2))}; invoke(t127380, NM(127), SITE(85849), t127381, uint32_t(2)); }); }); ({ const Value t127383[] = {Value(function(w9114, "", 2, {}, 2))}; invoke(t127382, NM(21), SITE(85850), t127383, uint32_t(1)); }); });
for (Walk t127384(l_56974); t127384.next();) { const Value t127385 = listOf(t127384.now()); Value a2_56979 = element(t127385, 0.0); Value h4_56980 = element(t127385, 1.0); Value w_56981 = element(t127385, 2.0); Value e_56982 = element(t127385, 3.0);
{
Value L2_56983 = Value(array()); Value R3_56984 = Value(array()); double k_56985 = 6.0;
{ double q2_56986 = 0.0;
for (; (q2_56986 <= k_56985); (q2_56986 = (q2_56986 + 1.0))) {
{
double u_56987 = (q2_56986 / k_56985); double t_56988 = (num(w_56981) * ((0.62 - (0.26 * u_56987)) + (0.16 * std::sin(num(add(Value((q2_56986 * 2.3)), e_56982))))));
(void)({ const Value t127387 = L2_56983; ({ const Value t127388[] = {listed({Value((num(a2_56979) - t_56988)), Value((num(h4_56980) * u_56987))})}; invoke(t127387, NM(5), SITE(85851), t127388, uint32_t(1)); }); });
(void)({ const Value t127389 = R3_56984; ({ const Value t127390[] = {listed({add(a2_56979, Value(t_56988)), Value((num(h4_56980) * u_56987))})}; invoke(t127389, NM(5), SITE(85852), t127390, uint32_t(1)); }); });
}
} }
(void)({ const Value t127391[] = {K_56968, P14_56971, ({ Arr* t127392 = array(2); spread(t127392, L2_56983); spread(t127392, ({ const Value t127393 = R3_56984; invoke(t127393, NM(177), SITE(85853), nullptr, uint32_t(0)); })); Value{t127392}; }), ({ Value t127394 = listed({listed({Value(204.0), Value(118.0), Value(84.0)}), listed({Value(214.0), Value(140.0), Value(102.0)}), listed({Value(190.0), Value(104.0), Value(74.0)})}); element(t127394, Jmod(num(e_56982), 3.0)); }), Value(6.0), Value(0.3)}; call(G.beds_1729, undefined, t127391, uint32_t(6)); });
(void)({ const Value t127395 = P14_56971; ({ const Value t127396[] = {listed({listed({add(a2_56979, Value((num(w_56981) * 0.1))), Value(0.0)}), listed({add(a2_56979, Value((num(w_56981) * 0.1))), h4_56980}), listed({add(a2_56979, Value((num(w_56981) * 0.36))), h4_56980}), listed({add(a2_56979, Value((num(w_56981) * 0.62))), Value(0.0)})}), Value(0.16)}; invoke(t127395, NM(210), SITE(85854), t127396, uint32_t(2)); }); });
(void)({ const Value t127397 = P14_56971; ({ const Value t127398[] = {listed({listed({Value((num(a2_56979) - (num(w_56981) * 0.7))), h4_56980}), listed({Value((num(a2_56979) - (num(w_56981) * 0.6))), add(h4_56980, Value((num(w_56981) * 0.5)))}), listed({a2_56979, add(h4_56980, Value((num(w_56981) * 0.74)))}), listed({add(a2_56979, Value((num(w_56981) * 0.66))), add(h4_56980, Value((num(w_56981) * 0.46)))}), listed({add(a2_56979, Value((num(w_56981) * 0.74))), h4_56980})}), ({ const Value t127399 = K_56968; ({ const Value t127400[] = {listed({Value(166.0), Value(92.0), Value(70.0)}), Value(0.2)}; invoke(t127399, NM(245), SITE(85855), t127400, uint32_t(2)); }); })}; invoke(t127397, NM(203), SITE(85856), t127398, uint32_t(2)); }); });
}
}
return undefined;
}
// W6 61302
double f9182(double u_57449) { 
return (110.0 + (420.0 * Jpow(u_57449, 0.7)));
}
// movieset 61985
Value w9269(const Call& c) { Globals& G = *now_; (void)c;     Value K_57922 = c[0]; Value q2_57923 = c[1]; Value T4_57924 = c[2]; 
Value P14_57925 = f89(K_57922, T4_57924, undefined);
(void)({ const Value t129968 = P14_57925; ({ const Value t129969[] = {listed({listed({listed({Value((-5.0)), Value(0.12)}), listed({Value(1.4), Value(0.12)})}), listed({listed({Value((-5.0)), Value(0.02)}), listed({Value(1.4), Value(0.02)})})}), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(1.0)}; invoke(t129968, NM(205), SITE(87476), t129969, uint32_t(3)); }); });
double u_57926 = ((-3.6) + (1.8 * std::sin((num(get(K_57922, NM(94), SITE(87477))) * 0.25))));
(void)({ const Value t129970 = P14_57925; ({ const Value t129971[] = {Value((u_57926 - 0.6)), Value(0.2), Value(1.2), Value(0.2), listed({Value(60.0), Value(60.0), Value(64.0)})}; invoke(t129970, NM(204), SITE(87478), t129971, uint32_t(5)); }); });
(void)({ const Value t129972 = P14_57925; ({ const Value t129973[] = {listed({listed({listed({Value(u_57926), Value(0.4)}), listed({Value(u_57926), Value(1.3)})})}), get(P14_57925, NM(196), SITE(87479)), Value(1.4)}; invoke(t129972, NM(205), SITE(87480), t129973, uint32_t(3)); }); });
(void)({ const Value t129974 = P14_57925; ({ const Value t129975[] = {Value((u_57926 - 0.1)), Value(1.25), Value(0.8), Value(0.4), listed({Value(44.0), Value(44.0), Value(48.0)})}; invoke(t129974, NM(204), SITE(87481), t129975, uint32_t(5)); }); });
(void)({ const Value t129976 = P14_57925; ({ const Value t129977[] = {Value((u_57926 + 0.78)), Value(1.45), Value(0.15), listed({Value(90.0), Value(110.0), Value(130.0)})}; invoke(t129976, NM(207), SITE(87482), t129977, uint32_t(4)); }); });
(void)({ const Value t129978 = P14_57925; ({ const Value t129979[] = {listed({listed({listed({Value(3.4), Value(0.0)}), listed({Value(3.4), Value(3.4)})}), listed({listed({Value(6.6), Value(0.0)}), listed({Value(6.6), Value(3.4)})})}), get(P14_57925, NM(196), SITE(87483)), Value(1.0)}; invoke(t129978, NM(205), SITE(87484), t129979, uint32_t(3)); }); });
(void)({ const Value t129980 = P14_57925; ({ const Value t129981[] = {listed({listed({Value(3.0), Value(3.1)}), listed({Value(3.2), Value(3.6)}), listed({Value(7.0), Value(3.9)}), listed({Value(6.8), Value(3.3)})}), listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t129980, NM(203), SITE(87485), t129981, uint32_t(2)); }); });
(void)({ const Value t129982 = P14_57925; ({ const Value t129983[] = {Value((-8.4)), Value(0.0), Value(1.2), Value(1.3), listed({Value(50.0), Value(60.0), Value(80.0)})}; invoke(t129982, NM(204), SITE(87486), t129983, uint32_t(5)); }); });
(void)({ const Value t129984[] = {K_57922, q2_57923, Value((u_57926 - 0.8)), made(SHAPE(1490), {TX(608), Value(1.0), Value(1.0)})}; call(G.one4_1743, undefined, t129984, uint32_t(4)); });
(void)({ const Value t129985[] = {K_57922, q2_57923, Value((-7.4)), made(SHAPE(1490), {TX(847), Value(1.0), Value(1.0)}), Value(1.0)}; call(G.one4_1743, undefined, t129985, uint32_t(5)); });
(void)({ const Value t129986[] = {K_57922, q2_57923, Value(4.4), made(SHAPE(1514), {TX(48), Value((-1.0)), Value(2.0), TX(7033), TX(962)}), Value(2.0)}; call(G.one4_1743, undefined, t129986, uint32_t(5)); });
(void)({ const Value t129987[] = {K_57922, q2_57923, Value(1.6), made(SHAPE(2), {TX(940), Value(1.0)}), Value(3.0)}; call(G.one4_1743, undefined, t129987, uint32_t(5)); });
(void)({ const Value t129988 = K_57922; ({ const Value t129989[] = {TX(1799), add(get(q2_57923, NM(81), SITE(87487)), Value(8.6)), get(q2_57923, NM(74), SITE(87488)), made(SHAPE(1515), {Value((-1.0)), TX(1140), TX(1802), Value((num(get(K_57922, NM(94), SITE(87489))) * 2.0))})}; invoke(t129988, NM(914), SITE(87490), t129989, uint32_t(4)); }); });
return undefined;
}
// reed 64347
Value w9479(const Call& c) { Globals& G = *now_; (void)c;     Value s2_59144 = c[0]; 
Value L2_59145 = Value(array());
{ double i_59146 = 0.0;
for (; (i_59146 < 13.0); (i_59146 = (i_59146 + 1.0))) {
{
double x_59147 = ({ double t132849 = ((i_59146 - 6.0) * 0.1); (t132849 + (0.05 * num(({ const Value t132848[] = {s2_59144, Value(i_59146)}; call(G.hash_29, undefined, t132848, uint32_t(2)); })))); }); double t_59148 = (0.7 + (0.3 * num(({ const Value t132850[] = {s2_59144, Value(i_59146), Value(2.0)}; call(G.hash_29, undefined, t132850, uint32_t(3)); })))); double d_59149 = (0.16 * (num(({ const Value t132851[] = {s2_59144, Value(i_59146), Value(3.0)}; call(G.hash_29, undefined, t132851, uint32_t(3)); })) - 0.4));
(void)({ const Value t132852 = L2_59145; ({ const Value t132853[] = {({ const Value t132854[] = {Value(x_59147), Value(0.0), Value((x_59147 + d_59149)), Value(t_59148), Value(0.013), Value(0.005)}; call(G.stick2_1794, undefined, t132854, uint32_t(6)); })}; invoke(t132852, NM(5), SITE(89158), t132853, uint32_t(1)); }); });
if ((Jmod(i_59146, 3.0) == 0.0)) {
(void)({ const Value t132855 = L2_59145; ({ const Value t132856[] = {listed({listed({Value(((x_59147 + d_59149) - 0.02)), Value((t_59148 - 0.14))}), listed({Value(((x_59147 + d_59149) - 0.035)), Value(t_59148)}), listed({Value((x_59147 + d_59149)), Value((t_59148 + 0.06))}), listed({Value(((x_59147 + d_59149) + 0.035)), Value(t_59148)}), listed({Value(((x_59147 + d_59149) + 0.02)), Value((t_59148 - 0.14))})})}; invoke(t132855, NM(5), SITE(89159), t132856, uint32_t(1)); }); });
}
}
} }
return ({ const Value t132857[] = {({ const Value t132858[] = {L2_59145}; call(G.many2_1793, undefined, t132858, uint32_t(1)); }), listed({listed({Value((-0.64)), Value(0.0)}), listed({Value((-0.6)), Value(0.8)}), listed({Value((-0.3)), Value(0.94)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.3), Value(0.9)}), listed({Value(0.62), Value(0.82)}), listed({Value(0.66), Value(0.0)})})}; call(G.far3_1797, undefined, t132857, uint32_t(2)); });
}
// oryxes 64861
Value w9576(const Call& c) { Globals& G = *now_; (void)c;     Value K_59466 = c[0]; Value q2_59467 = c[1]; Value T4_59468 = c[2]; 
if (less(({ const Value t133326 = T4_59468; ({ const Value t133327[] = {Value(2.0)}; invoke(t133326, NM(97), SITE(89397), t133327, uint32_t(1)); }); }), Value(0.3), 0)) {
(void)f2461(K_59466, q2_59467, T4_59468, TX(7181), Value(3.0), 4.6, 1.2, 110.0, undefined);
} else {
(void)({ Value t133329 = ({ const Value t133328[] = {T4_59468, Value(1.0), Value(2.0), Value(7.0)}; call(G.some_1837, undefined, t133328, uint32_t(4)); }); f2459(K_59466, q2_59467, T4_59468, TX(7181), t133329, 22.0, made(SHAPE(1583), {Value(0.1)})); });
}
return undefined;
}
// dragonfruit 68758
Value w9928(const Call& c) { Globals& G = *now_; (void)c;     Value K_61359 = c[0]; Value i_61360 = c[1]; Value T4_61361 = c[2]; 
const Value t138880 = K_61359; needObject(t138880); Value c2_61362 = get(t138880, NM(99), SITE(92933)); Value css11_61363 = get(t138880, NM(188), SITE(92934)); Value L2_61364 = get(t138880, NM(190), SITE(92935)); Value P14_61365 = ({ const Value t138881[] = {K_61359, get(T4_61361, NM(76), SITE(92936)), add(get(T4_61361, NM(33), SITE(92937)), Value(1.0)), get(T4_61361, NM(191), SITE(92938)), get(T4_61361, NM(195), SITE(92939))}; call(G.pen4_1916, undefined, t138881, uint32_t(5)); }); Value col_61366 = ({ const Value t138882 = T4_61361; ({ const Value t138883[] = {listed({Value(86.0), Value(128.0), Value(70.0)})}; invoke(t138882, NM(197), SITE(92940), t138883, uint32_t(1)); }); });
(void)({ const double t138884 = 0.8; set(c2_61362, NM(135), Value(t138884), SITE(92941)); t138884; });
{ double j_61367 = (-9.0);
for (; (j_61367 <= 9.0); (j_61367 = (j_61367 + 1.0))) {
{
double a2_61368 = (j_61367 * 3.1);
(void)({ const Value t138886 = P14_61365; ({ const Value t138887[] = {listed({listed({listed({Value(a2_61368), Value(0.0)}), listed({Value(a2_61368), Value(1.3)})})}), ({ const Value t138888 = T4_61361; ({ const Value t138889[] = {listed({Value(150.0), Value(144.0), Value(130.0)})}; invoke(t138888, NM(197), SITE(92942), t138889, uint32_t(1)); }); }), Value(Jmax(1.0, (0.2 * num(get(T4_61361, NM(191), SITE(92943))))))}; invoke(t138886, NM(205), SITE(92944), t138887, uint32_t(3)); }); });
(void)({ const Value t138890 = P14_61365; ({ const Value t138891[] = {listed({listed({Value((a2_61368 - 0.2)), Value(1.5)}), listed({Value((a2_61368 - 1.2)), Value(2.0), Value((a2_61368 - 1.1)), Value(0.5)}), listed({Value((a2_61368 - 0.7)), Value(1.4), Value(a2_61368), Value(1.7)}), listed({Value((a2_61368 + 0.7)), Value(1.4), Value((a2_61368 + 1.1)), Value(0.5)}), listed({Value((a2_61368 + 1.2)), Value(2.0), Value((a2_61368 + 0.2)), Value(1.5)}), listed({Value(a2_61368), Value(1.9)})}), col_61366}; invoke(t138890, NM(456), SITE(92945), t138891, uint32_t(2)); }); });
if (less(({ const Value t138892[] = {get(i_61360, NM(72), SITE(92946)), Value((j_61367 + 20.0))}; call(G.hash_29, undefined, t138892, uint32_t(2)); }), Value(0.4), 0)) {
(void)({ const Value t138893 = P14_61365; ({ const Value t138894[] = {Value((a2_61368 + 0.7)), Value(1.0), Value(0.15), ({ const Value t138895 = T4_61361; ({ const Value t138896[] = {listed({Value(206.0), Value(62.0), Value(92.0)})}; invoke(t138895, NM(197), SITE(92947), t138896, uint32_t(1)); }); }), Value(false)}; invoke(t138893, NM(207), SITE(92948), t138894, uint32_t(5)); }); });
}
}
} }
if (less(get(L2_61364, NM(179), SITE(92949)), Value(0.01), 1)) {
{
(void)({ const Value t138897 = c2_61362; invoke(t138897, NM(54), SITE(92950), nullptr, uint32_t(0)); });
(void)({ const Value t138898 = c2_61362; ({ const Value t138899[] = {get(T4_61361, NM(76), SITE(92951)), ({ const Value t138900 = P14_61365; ({ const Value t138901[] = {Value(1.6)}; invoke(t138900, NM(198), SITE(92952), t138901, uint32_t(1)); }); })}; invoke(t138898, NM(153), SITE(92953), t138899, uint32_t(2)); }); });
(void)({ const Value t138902 = c2_61362; ({ const Value t138903[] = {Value(1.0), Value(0.12)}; invoke(t138902, NM(128), SITE(92954), t138903, uint32_t(2)); }); });
(void)({ const Value t138904[] = {K_61359, Value(0.0), Value(0.0), Value((34.0 * num(get(T4_61361, NM(191), SITE(92955))))), listed({Value(255.0), Value(214.0), Value(130.0)}), Value((0.6 * num(get(L2_61364, NM(179), SITE(92956)))))}; call(G.glow2_1917, undefined, t138904, uint32_t(6)); });
(void)({ const Value t138905 = c2_61362; invoke(t138905, NM(61), SITE(92957), nullptr, uint32_t(0)); });
Value l_61369 = Value(array());
for (Walk t138906(listed({listed({Value(0.0), Value(9.0)}), listed({Value(26.0), Value(14.0)}), listed({Value(58.0), Value(20.0)})})); t138906.next();) { const Value t138907 = listOf(t138906.now()); Value dz__61370 = element(t138907, 0.0); Value n3_61371 = element(t138907, 1.0);
{
Value z_61372 = add(get(i_61360, NM(74), SITE(92958)), dz__61370); double m3_61373 = ({ Value t138908 = get(K_61359, NM(154), SITE(92959)); (num(t138908) / num(add(z_61372, get(K_61359, NM(249), SITE(92960))))); }); double y_61374 = (num(({ const Value t138909 = K_61359; ({ const Value t138910[] = {Value(1.5), z_61372}; invoke(t138909, NM(261), SITE(92961), t138910, uint32_t(2)); }); })) - (2.0 * m3_61373));
{ double j_61375 = (-num(n3_61371));
for (; less(Value(j_61375), n3_61371, 2); (j_61375 = (j_61375 + 1.0))) {
(void)({ const Value t138912 = l_61369; ({ const Value t138913[] = {listed({({ const Value t138914 = K_61359; ({ const Value t138915[] = {({ Value t138916 = get(i_61360, NM(81), SITE(92962)); add(t138916, Value((j_61375 * 3.1))); }), z_61372}; invoke(t138914, NM(260), SITE(92963), t138915, uint32_t(2)); }); }), Value(y_61374)})}; invoke(t138912, NM(5), SITE(92964), t138913, uint32_t(1)); }); });
} }
}
}
(void)({ const Value t138918 = ({ const Value t138917[] = {listed({Value(255.0), Value(224.0), Value(150.0)}), get(L2_61364, NM(179), SITE(92965))}; call(css11_61363, undefined, t138917, uint32_t(2)); }); set(c2_61362, NM(49), t138918, SITE(92966)); t138918; });
for (Walk t138919(l_61369); t138919.next();) { const Value t138920 = listOf(t138919.now()); Value x_61376 = element(t138920, 0.0); Value y_61377 = element(t138920, 1.0);
(void)({ const Value t138921 = c2_61362; ({ const Value t138922[] = {Value((num(x_61376) - 0.7)), Value((num(y_61377) - 0.7)), Value(1.5), Value(1.5)}; invoke(t138921, NM(235), SITE(92967), t138922, uint32_t(4)); }); });
}
}
}
return undefined;
}
// function 69903
Value w10014(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_62008 = c.fn->held_()[0];  Value j_62011 = c[0]; 
return listed({Value((num(({ Value t140723 = add(j_62011, Value(0.5)); add(t140723, Value((0.3 * (num(({ const Value t140722[] = {sd_62008, Value(2300.0), j_62011}; call(G.hash_29, undefined, t140722, uint32_t(3)); })) - 0.5)))); })) * 19000.0)), Value((1700.0 + (600.0 * num(({ const Value t140724[] = {sd_62008, Value(2301.0), j_62011}; call(G.hash_29, undefined, t140724, uint32_t(3)); })))))});
}
// function 70604
Value w10029(const Call& c) { (void)c;   const Value r_62131 = c.fn->held_()[0]; const double W6_62134 = num(c.fn->held_()[1]); const double H5_62135 = num(c.fn->held_()[2]);  Value __62150 = c[0]; Value e_62151 = c[1]; 
double a2_62152 = (((num(({ const Value t141101[] = {add(Value(60.0), e_62151)}; call(r_62131, undefined, t141101, uint32_t(1)); })) - 0.5) * 1.8) * W6_62134); double b_62153 = (H5_62135 * (0.2 + (0.6 * num(({ const Value t141102[] = {add(Value(75.0), e_62151)}; call(r_62131, undefined, t141102, uint32_t(1)); })))));
return listed({listed({Value(a2_62152), Value(b_62153)}), listed({Value((a2_62152 + 0.3)), Value(((b_62153 - 2.0) - (2.0 * num(({ const Value t141103[] = {add(Value(90.0), e_62151)}; call(r_62131, undefined, t141103, uint32_t(1)); })))))})});
}
// teafactory 70867
Value w10054(const Call& c) { Globals& G = *now_; (void)c;     Value K_62338 = c[0]; Value i_62339 = c[1]; Value T4_62340 = c[2]; 
const Value t141713 = T4_62340; needObject(t141713); Value r_62341 = get(t141713, NM(97), SITE(94758)); Value P14_62342 = ({ const Value t141714[] = {K_62338, T4_62340}; call(G.P0_1986, undefined, t141714, uint32_t(2)); }); Value wall4_62343 = ({ const Value t141715 = T4_62340; ({ const Value t141716[] = {({ Value t141718 = listed({listed({Value(226.0), Value(226.0), Value(214.0)}), listed({Value(190.0), Value(206.0), Value(196.0)})}); element(t141718, double(i32((num(({ const Value t141717[] = {Value(1.0)}; call(r_62341, undefined, t141717, uint32_t(1)); })) * 2.0)) | i32(0.0))); })}; invoke(t141715, NM(197), SITE(94759), t141716, uint32_t(1)); }); }); Value rim4_62344 = ({ const Value t141719 = T4_62340; ({ const Value t141720[] = {listed({Value(92.0), Value(124.0), Value(104.0)})}; invoke(t141719, NM(197), SITE(94760), t141720, uint32_t(1)); }); }); const Value t141721 = K_62338; needObject(t141721); Value L2_62345 = get(t141721, NM(190), SITE(94761));
(void)({ const Value t141722 = P14_62342; ({ const Value t141723[] = {Value((-27.0)), Value(0.0), Value(54.0), Value(13.4), wall4_62343}; invoke(t141722, NM(204), SITE(94762), t141723, uint32_t(5)); }); });
{ double y_62346 = 0.0;
for (; (y_62346 < 4.0); (y_62346 = (y_62346 + 1.0))) {
{
(void)({ const Value t141725 = P14_62342; ({ const Value t141726[] = {Value((-27.0)), Value(((3.2 * y_62346) + 3.1)), Value(54.0), Value(0.22), rim4_62344, Value(false)}; invoke(t141725, NM(204), SITE(94763), t141726, uint32_t(6)); }); });
{ double e_62347 = 0.0;
for (; (e_62347 < 17.0); (e_62347 = (e_62347 + 1.0))) {
(void)({ const Value t141728 = P14_62342; ({ const Value t141729[] = {Value(((-26.0) + (e_62347 * 3.1))), Value(((y_62346 * 3.2) + 0.9)), Value(2.0), Value(1.8), ({ const Value t141730[] = {K_62338, ({ const Value t141731[] = {get(i_62339, NM(72), SITE(94764)), Value(y_62346), Value(double(i32(e_62347) >> (u32(1.0) & 31)))}; call(G.hash_29, undefined, t141731, uint32_t(3)); })}; call(G.pane3_1915, undefined, t141730, uint32_t(2)); }), Value(less(get(T4_62340, NM(191), SITE(94765)), Value(2.2), 1))}; invoke(t141728, NM(204), SITE(94766), t141729, uint32_t(6)); }); });
} }
}
} }
(void)({ const Value t141732 = P14_62342; ({ const Value t141733[] = {listed({listed({Value((-28.0)), Value(13.2)}), listed({Value((-26.0)), Value(16.6)}), listed({Value(26.0), Value(16.6)}), listed({Value(28.0), Value(13.2)})}), ({ const Value t141734 = T4_62340; ({ const Value t141735[] = {listed({Value(148.0), Value(152.0), Value(150.0)})}; invoke(t141734, NM(197), SITE(94767), t141735, uint32_t(1)); }); })}; invoke(t141732, NM(203), SITE(94768), t141733, uint32_t(2)); }); });
(void)({ const Value t141736 = P14_62342; ({ const Value t141737[] = {({ const Value t141738 = global(NM(126), SITE(94769)); ({ const Value t141739[] = {made(SHAPE(9), {Value(13.0)}), Value(function(w10055, "", 2, {}, 2))}; invoke(t141738, NM(127), SITE(94770), t141739, uint32_t(2)); }); }), ({ const Value t141740[] = {K_62338, Value(0.14)}; call(G.shade5_1987, undefined, t141740, uint32_t(2)); }), Value(0.7)}; invoke(t141736, NM(205), SITE(94771), t141737, uint32_t(3)); }); });
(void)({ const Value t141741 = P14_62342; ({ const Value t141742[] = {Value(30.0), Value(0.0), Value(13.0), Value(5.0), ({ const Value t141743 = T4_62340; ({ const Value t141744[] = {listed({Value(176.0), Value(176.0), Value(168.0)})}; invoke(t141743, NM(197), SITE(94772), t141744, uint32_t(1)); }); })}; invoke(t141741, NM(204), SITE(94773), t141742, uint32_t(5)); }); });
(void)({ const Value t141745 = P14_62342; ({ const Value t141746[] = {listed({listed({Value(29.4), Value(4.9)}), listed({Value(36.5), Value(7.6)}), listed({Value(43.6), Value(4.9)})}), ({ const Value t141747 = T4_62340; ({ const Value t141748[] = {listed({Value(152.0), Value(88.0), Value(70.0)})}; invoke(t141747, NM(197), SITE(94774), t141748, uint32_t(1)); }); })}; invoke(t141745, NM(203), SITE(94775), t141746, uint32_t(2)); }); });
(void)({ const Value t141749 = P14_62342; ({ const Value t141750[] = {Value(31.0), Value(0.0), Value(1.1), Value(14.0), ({ const Value t141751 = T4_62340; ({ const Value t141752[] = {listed({Value(160.0), Value(104.0), Value(82.0)})}; invoke(t141751, NM(197), SITE(94776), t141752, uint32_t(1)); }); })}; invoke(t141749, NM(204), SITE(94777), t141750, uint32_t(5)); }); });
{ double e_62350 = 0.0;
for (; (e_62350 < 5.0); (e_62350 = (e_62350 + 1.0))) {
{
Value u_62351 = ({ Value t141754 = get(K_62338, NM(94), SITE(94778)); f45(t141754, 0.08, e_62350, Value(5.0), undefined); });
(void)({ Value t141762 = get(K_62338, NM(99), SITE(94779)); Value t141763 = ({ const Value t141755 = P14_62342; ({ const Value t141756[] = {Value((31.6 + ((6.0 * num(u_62351)) * num(u_62351))))}; invoke(t141755, NM(76), SITE(94780), t141756, uint32_t(1)); }); }); Value t141764 = ({ const Value t141757 = P14_62342; ({ const Value t141758[] = {Value((14.6 + (8.0 * num(u_62351))))}; invoke(t141757, NM(198), SITE(94781), t141758, uint32_t(1)); }); }); double t141765 = ({ double t141759 = (0.6 + (2.2 * num(u_62351))); (t141759 * num(get(T4_62340, NM(191), SITE(94782)))); }); Value t141766 = ({ const Value t141760 = K_62338; ({ const Value t141761[] = {get(L2_62345, NM(238), SITE(94783)), G.WHITE13_1982, Value(0.3)}; invoke(t141760, NM(189), SITE(94784), t141761, uint32_t(3)); }); }); double t141767 = (0.36 * (1.0 - num(u_62351))); f52(t141762, t141763, t141764, t141765, t141766, Value(t141767), Value(e_62350)); });
}
} }
(void)({ const Value t141768 = P14_62342; ({ const Value t141769[] = {Value((-9.0)), Value(13.9), Value(18.0), Value(2.1), rim4_62344}; invoke(t141768, NM(204), SITE(94785), t141769, uint32_t(5)); }); });
(void)({ const Value t141770 = P14_62342; ({ const Value t141771[] = {TX(7317), Value(0.0), Value(14.35), Value(1.4), ({ const Value t141772 = K_62338; ({ const Value t141773[] = {G.WHITE13_1982, Value(0.94)}; invoke(t141772, NM(188), SITE(94786), t141773, uint32_t(2)); }); })}; invoke(t141770, NM(60), SITE(94787), t141771, uint32_t(5)); }); });
(void)({ const Value t141774 = K_62338; ({ const Value t141775[] = {made(SHAPE(1623), {TX(1854), get(i_62339, NM(72), SITE(94788)), Value((num(get(i_62339, NM(81), SITE(94789))) - 34.0)), Value(1.0), Value(0.0), Value(8.3), TX(7278), TX(7280), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_62339, NM(74), SITE(94790))) - 1.0)), Value(function(w10056, "", 1, {K_62338, i_62339}, 2))}; invoke(t141774, NM(1442), SITE(94791), t141775, uint32_t(3)); }); });
if (less(get(L2_62345, NM(179), SITE(94792)), Value(0.01), 1)) {
(void)({ const Value t141776[] = {K_62338, P14_62342, ({ const Value t141777 = listed({Value((-20.0)), Value((-7.0)), Value(7.0), Value(20.0)}); ({ const Value t141778[] = {Value(function(w10057, "", 1, {}, 2))}; invoke(t141777, NM(41), SITE(94793), t141778, uint32_t(1)); }); }), G.WARM12_1983, Value(1.0), Value(3.0)}; call(G.lampRow_1966, undefined, t141776, uint32_t(6)); });
}
return undefined;
}
// berrystall 71363
Value w10095(const Call& c) { Globals& G = *now_; (void)c;     Value K_62709 = c[0]; Value q2_62710 = c[1]; Value T4_62711 = c[2]; 
Value P14_62712 = ({ const Value t142780[] = {K_62709, get(T4_62711, NM(0), SITE(95411)), get(T4_62711, NM(33), SITE(95412)), get(T4_62711, NM(191), SITE(95413)), get(T4_62711, NM(196), SITE(95414))}; call(G.pen4_1916, undefined, t142780, uint32_t(5)); }); Value f3_62713 = get(T4_62711, NM(134), SITE(95415)); const Value t142781 = K_62709; needObject(t142781); Value L2_62714 = get(t142781, NM(190), SITE(95416));
(void)({ const Value t142782 = T4_62711; ({ const Value t142783[] = {get(T4_62711, NM(0), SITE(95417)), get(T4_62711, NM(33), SITE(95418)), Value(2.4)}; invoke(t142782, NM(281), SITE(95419), t142783, uint32_t(3)); }); });
(void)({ const double t142784 = 0.9; set(get(K_62709, NM(99), SITE(95420)), NM(135), Value(t142784), SITE(95421)); t142784; });
(void)({ const Value t142785 = P14_62712; ({ const Value t142786[] = {listed({listed({listed({Value((-2.2)), Value(0.0)}), listed({Value((-2.2)), Value(2.5)})}), listed({listed({Value(2.2), Value(0.0)}), listed({Value(2.2), Value(2.5)})})}), ({ const Value t142787[] = {listed({Value(224.0), Value(220.0), Value(206.0)})}; call(f3_62713, undefined, t142787, uint32_t(1)); }), Value(Jmax(1.0, (0.08 * num(get(T4_62711, NM(191), SITE(95422))))))}; invoke(t142785, NM(205), SITE(95423), t142786, uint32_t(3)); }); });
{ double e_62715 = 0.0;
for (; (e_62715 < 8.0); (e_62715 = (e_62715 + 1.0))) {
(void)({ const Value t142789 = P14_62712; ({ const Value t142790[] = {listed({listed({Value(((-2.6) + (e_62715 * 0.65))), Value(2.3)}), listed({Value(((-2.3) + (e_62715 * 0.575))), Value(3.0)}), listed({Value(((-1.72) + (e_62715 * 0.575))), Value(3.0)}), listed({Value(((-1.95) + (e_62715 * 0.65))), Value(2.3)})}), ({ const Value t142791[] = {(truthy(double(i32(e_62715) & i32(1.0))) ? listed({Value(230.0), Value(226.0), Value(212.0)}) : listed({Value(206.0), Value(70.0), Value(74.0)}))}; call(f3_62713, undefined, t142791, uint32_t(1)); }), Value(false)}; invoke(t142789, NM(203), SITE(95424), t142790, uint32_t(3)); }); });
} }
(void)({ const Value t142792 = P14_62712; ({ const Value t142793[] = {listed({listed({listed({Value((-2.6)), Value(2.3)}), listed({Value(2.6), Value(2.3)}), listed({Value(2.3), Value(3.0)}), listed({Value((-2.3)), Value(3.0)}), listed({Value((-2.6)), Value(2.3)})})})}; invoke(t142792, NM(205), SITE(95425), t142793, uint32_t(1)); }); });
(void)({ const Value t142794 = K_62709; ({ const Value t142795[] = {add(get(q2_62710, NM(81), SITE(95426)), Value(0.5)), add(get(q2_62710, NM(74), SITE(95427)), Value(0.4)), ({ Obj* t142796 = object(4); copyInto(t142796, ({ const Value t142797 = K_62709; ({ const Value t142798[] = {get(q2_62710, NM(78), SITE(95428))}; invoke(t142797, NM(323), SITE(95429), t142798, uint32_t(1)); }); })); t142796->put(NM(85), Value((-1.0))); t142796->put(NM(115), Value(3.0)); t142796->put(NM(84), TX(48)); Value{t142796}; })}; invoke(t142794, NM(96), SITE(95430), t142795, uint32_t(3)); }); });
(void)({ const Value t142799 = P14_62712; ({ const Value t142800[] = {Value((-2.0)), Value(0.0), Value(4.0), Value(0.8), ({ const Value t142801[] = {listed({Value(170.0), Value(136.0), Value(100.0)})}; call(f3_62713, undefined, t142801, uint32_t(1)); })}; invoke(t142799, NM(204), SITE(95431), t142800, uint32_t(5)); }); });
{ double j_62716 = 0.0;
for (; (j_62716 < 4.0); (j_62716 = (j_62716 + 1.0))) {
{
(void)({ const Value t142803 = P14_62712; ({ const Value t142804[] = {Value(((-1.9) + j_62716)), Value(0.8), Value(0.8), Value(0.16), ({ const Value t142805[] = {listed({Value(232.0), Value(226.0), Value(206.0)})}; call(f3_62713, undefined, t142805, uint32_t(1)); })}; invoke(t142803, NM(204), SITE(95432), t142804, uint32_t(5)); }); });
{ double e_62717 = 0.0;
for (; (e_62717 < 5.0); (e_62717 = (e_62717 + 1.0))) {
(void)({ const Value t142807 = P14_62712; ({ const Value t142808[] = {Value(({ double t142809 = ((-1.76) + j_62716); (t142809 + (e_62717 * 0.13)); })), Value((1.02 + (double(i32(e_62717) & i32(1.0)) * 0.06))), Value(0.09), ({ const Value t142810[] = {((j_62716 == 2.0) ? listed({Value(226.0), Value(194.0), Value(90.0)}) : ((j_62716 == 3.0) ? listed({Value(92.0), Value(124.0), Value(66.0)}) : listed({Value(204.0), Value(50.0), Value(52.0)})))}; call(f3_62713, undefined, t142810, uint32_t(1)); }), Value(false)}; invoke(t142807, NM(207), SITE(95433), t142808, uint32_t(5)); }); });
} }
}
} }
if (less(({ const Value t142811 = T4_62711; ({ const Value t142812[] = {Value(1.0)}; invoke(t142811, NM(97), SITE(95434), t142812, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t142813 = K_62709; ({ const Value t142814[] = {Value((num(get(q2_62710, NM(81), SITE(95435))) - 3.0)), get(q2_62710, NM(74), SITE(95436)), ({ Obj* t142815 = object(3); copyInto(t142815, ({ const Value t142816 = K_62709; ({ const Value t142817[] = {add(get(q2_62710, NM(78), SITE(95437)), Value(2.0))}; invoke(t142816, NM(323), SITE(95438), t142817, uint32_t(1)); }); })); t142815->put(NM(85), Value(1.0)); t142815->put(NM(10), TX(606)); Value{t142815}; })}; invoke(t142813, NM(96), SITE(95439), t142814, uint32_t(3)); }); });
}
if (less(get(L2_62714, NM(179), SITE(95440)), Value(0.01), 1)) {
(void)({ const Value t142818[] = {K_62709, P14_62712, listed({listed({Value((-0.8)), Value(2.2)}), listed({Value(1.0), Value(2.2)})}), G.WARM12_1983, Value(1.0), Value(1.8)}; call(G.lampRow_1966, undefined, t142818, uint32_t(6)); });
}
return undefined;
}
// shadow2 71635
Value w10118(const Call& c) { Globals& G = *now_; (void)c;     Value K_62884 = c[0]; Value P14_62885 = c[1]; Value l_62886 = c[2]; Value t143280 = c[3]; if (t143280.undef()) t143280 = Value(0.13); Value a2_62887 = t143280; 
if (less(get(get(K_62884, NM(190), SITE(95765)), NM(222), SITE(95766)), Value(0.05), 1)) {
(void)({ const Value t143281 = P14_62885; ({ const Value t143282[] = {({ const Value t143283 = l_62886; ({ const Value t143284[] = {Value(function(w10119, "", 1, {K_62884, P14_62885}, 2))}; invoke(t143283, NM(41), SITE(95767), t143284, uint32_t(1)); }); }), ({ const Value t143285[] = {K_62884, Value((num(a2_62887) * num(get(get(K_62884, NM(190), SITE(95768)), NM(222), SITE(95769)))))}; call(G.shade6_2026, undefined, t143285, uint32_t(2)); }), Value(false)}; invoke(t143281, NM(203), SITE(95770), t143282, uint32_t(3)); }); });
}
return undefined;
}
// coralruins 72603
Value w10190(const Call& c) { Globals& G = *now_; (void)c;     Value K_63376 = c[0]; Value i_63377 = c[1]; Value T4_63378 = c[2]; 
const Value t144685 = T4_63378; needObject(t144685); Value r_63379 = get(t144685, NM(97), SITE(96532)); Value P14_63380 = ({ const Value t144686[] = {K_63376, T4_63378, ({ const Value t144687[] = {T4_63378}; call(G.flip_2027, undefined, t144687, uint32_t(1)); }), Value(2.0)}; call(G.P02_2024, undefined, t144686, uint32_t(4)); }); Value st4_63381 = ({ const Value t144688 = T4_63378; ({ const Value t144689[] = {listed({Value(176.0), Value(164.0), Value(142.0)})}; invoke(t144688, NM(197), SITE(96533), t144689, uint32_t(1)); }); }); Value dk_63382 = ({ const Value t144690 = K_63376; ({ const Value t144691[] = {({ const Value t144692 = K_63376; ({ const Value t144693[] = {G.BLACK12_2021, get(get(K_63376, NM(190), SITE(96534)), NM(62), SITE(96535)), Value(0.5)}; invoke(t144692, NM(189), SITE(96536), t144693, uint32_t(3)); }); }), Value(0.8)}; invoke(t144690, NM(188), SITE(96537), t144691, uint32_t(2)); }); });
(void)({ const Value t144694 = P14_63380; ({ const Value t144695[] = {listed({listed({Value((-20.0)), Value(0.0)}), listed({Value((-20.0)), Value(4.6)}), listed({Value((-17.0)), Value(5.0)}), listed({Value((-14.0)), Value(4.0)}), listed({Value((-11.0)), Value(5.4)}), listed({Value((-4.0)), Value(5.2)}), listed({Value((-3.0)), Value(6.2)}), listed({Value(3.0), Value(6.0)}), listed({Value(4.0), Value(3.6)}), listed({Value(9.0), Value(4.0)}), listed({Value(13.0), Value(2.4)}), listed({Value(16.0), Value(2.8)}), listed({Value(18.0), Value(0.0)})}), st4_63381}; invoke(t144694, NM(203), SITE(96538), t144695, uint32_t(2)); }); });
for (Walk t144696(listed({listed({Value((-15.6)), Value(0.8), Value(2.6)}), listed({Value((-8.0)), Value(1.1), Value(3.4)}), listed({Value(0.0), Value(1.4), Value(4.2)}), listed({Value(8.0), Value(0.9), Value(2.8)})})); t144696.next();) { const Value t144697 = listOf(t144696.now()); Value a2_63383 = element(t144697, 0.0); Value w_63384 = element(t144697, 1.0); Value h4_63385 = element(t144697, 2.0);
(void)({ const Value t144698 = P14_63380; ({ const Value t144699[] = {listed({listed({Value((num(a2_63383) - num(w_63384))), Value(0.0)}), listed({Value((num(a2_63383) - num(w_63384))), Value((num(h4_63385) - num(w_63384)))}), listed({Value((num(a2_63383) - (num(w_63384) * 0.7))), Value((num(h4_63385) - (num(w_63384) * 0.3)))}), listed({a2_63383, h4_63385}), listed({add(a2_63383, Value((num(w_63384) * 0.7))), Value((num(h4_63385) - (num(w_63384) * 0.3)))}), listed({add(a2_63383, w_63384), Value((num(h4_63385) - num(w_63384)))}), listed({add(a2_63383, w_63384), Value(0.0)})}), dk_63382}; invoke(t144698, NM(203), SITE(96539), t144699, uint32_t(2)); }); });
}
(void)({ const Value t144700 = P14_63380; ({ const Value t144701[] = {Value(20.0), Value(0.0), Value(1.4), Value(7.4), st4_63381}; invoke(t144700, NM(204), SITE(96540), t144701, uint32_t(5)); }); });
{ double e_63386 = 0.0;
for (; (e_63386 < 3.0); (e_63386 = (e_63386 + 1.0))) {
(void)({ const Value t144703 = P14_63380; ({ const Value t144704[] = {Value(20.7), Value((5.0 + (e_63386 * 0.8))), Value(0.2), ({ const Value t144705 = T4_63378; ({ const Value t144706[] = {listed({Value(106.0), Value(142.0), Value(156.0)})}; invoke(t144705, NM(197), SITE(96541), t144706, uint32_t(1)); }); })}; invoke(t144703, NM(207), SITE(96542), t144704, uint32_t(4)); }); });
} }
(void)({ const Value t144707 = P14_63380; ({ const Value t144708[] = {listed({listed({Value(19.8), Value(7.4)}), listed({Value(20.7), Value(8.6)}), listed({Value(21.6), Value(7.4)})}), st4_63381}; invoke(t144707, NM(203), SITE(96543), t144708, uint32_t(2)); }); });
for (Walk t144709(listed({listed({Value((-13.4)), Value(0.1), Value(0.22)}), listed({Value((-12.2)), Value(1.2), Value(0.16)}), listed({Value((-11.2)), Value(0.0), Value(0.3)}), listed({Value((-10.0)), Value(0.8), Value(0.16)}), listed({Value((-9.0)), Value(0.1), Value(0.2)})})); t144709.next();) { const Value t144710 = listOf(t144709.now()); Value a2_63387 = element(t144710, 0.0); Value b_63388 = element(t144710, 1.0); Value w_63389 = element(t144710, 2.0);
(void)({ const Value t144711 = P14_63380; ({ const Value t144712[] = {listed({listed({listed({Value(((-11.0) + (num(add(a2_63387, Value(11.0))) * 0.2))), Value(3.6)}), listed({Value(((-11.0) + (num(add(a2_63387, Value(11.0))) * 0.7))), Value(2.4)}), listed({a2_63387, b_63388})})}), ({ const Value t144713 = T4_63378; ({ const Value t144714[] = {listed({Value(134.0), Value(120.0), Value(100.0)})}; invoke(t144713, NM(197), SITE(96544), t144714, uint32_t(1)); }); }), Value(Jmax(1.0, (num(w_63389) * num(get(P14_63380, NM(191), SITE(96545))))))}; invoke(t144711, NM(205), SITE(96546), t144712, uint32_t(3)); }); });
}
(void)({ double t144718 = ({ Value t144715 = get(i_63377, NM(81), SITE(96547)); (num(t144715) - (num(get(P14_63380, NM(85), SITE(96548))) * 11.0)); }); Value t144719 = add(get(i_63377, NM(74), SITE(96549)), Value(0.4)); double t144720 = double(i32(num(get(i_63377, NM(72), SITE(96550)))) & i32(7.0)); Value t144721 = get(T4_63378, NM(197), SITE(96551)); Value t144722 = ({ 0.0; undefined; }); f2458(K_63376, TX(7213), Value(t144718), t144719, Value(12.0), Value(t144720), t144721, t144722, ({ const Value t144716 = P14_63380; ({ const Value t144717[] = {Value(3.4)}; invoke(t144716, NM(198), SITE(96552), t144717, uint32_t(1)); }); })); });
{ double e_63390 = 0.0;
for (; (e_63390 < 6.0); (e_63390 = (e_63390 + 1.0))) {
(void)({ const Value t144724 = P14_63380; ({ const Value t144725[] = {({ const Value t144726[] = {({ Value t144727 = get(i_63377, NM(72), SITE(96553)); add(t144727, Value(e_63390)); }), Value(((-18.0) + (e_63390 * 7.0))), Value(0.5), Value(1.6), Value(0.8), Value(11.0), Value(0.35)}; call(G.blob2_1930, undefined, t144726, uint32_t(7)); }), ({ const Value t144728 = T4_63378; ({ const Value t144729[] = {listed({Value(96.0), Value(118.0), Value(60.0)})}; invoke(t144728, NM(197), SITE(96554), t144729, uint32_t(1)); }); }), Value(false)}; invoke(t144724, NM(203), SITE(96555), t144725, uint32_t(3)); }); });
} }
(void)({ r_63379; undefined; });
return undefined;
}
// backhouse 73023
Value w10236(const Call& c) { Globals& G = *now_; (void)c;     Value K_63693 = c[0]; Value P14_63694 = c[1]; Value mat5_63695 = c[2]; Value look7_63696 = c[3]; Value i_63697 = c[4]; Value r_63698 = c[5]; 
if (equal(look7_63696, TX(1839))) {
{
(void)({ Value t145597 = ({ const Value t145588[] = {K_63693, ({ const Value t145589 = P14_63694; ({ const Value t145590[] = {Value(4.0)}; invoke(t145589, NM(76), SITE(97128), t145590, uint32_t(1)); }); }), ({ const Value t145591 = P14_63694; ({ const Value t145592[] = {Value(0.0)}; invoke(t145591, NM(198), SITE(97129), t145592, uint32_t(1)); }); }), get(P14_63694, NM(191), SITE(97130)), get(P14_63694, NM(196), SITE(97131))}; call(G.pen4_1916, undefined, t145588, uint32_t(5)); }); double t145598 = (6.0 + (4.0 * num(({ const Value t145593[] = {Value(5.0)}; call(r_63698, undefined, t145593, uint32_t(1)); })))); double t145599 = (3.0 + (2.4 * num(({ const Value t145594[] = {Value(6.0)}; call(r_63698, undefined, t145594, uint32_t(1)); })))); Value t145600 = ({ Value t145596 = G.MUD_2041; element(t145596, double(i32((num(({ const Value t145595[] = {Value(20.0)}; call(r_63698, undefined, t145595, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); f2703(K_63693, t145597, mat5_63695, r_63698, Value(t145598), Value(t145599), t145600, less(get(P14_63694, NM(191), SITE(97132)), Value(3.0), 1)); });
return undefined;
}
}
(void)({ const Value t145601[] = {K_63693, P14_63694, mat5_63695, i_63697, made(SHAPE(1654), {Value(0.0), Value((6.0 + (4.0 * num(({ const Value t145602[] = {Value(5.0)}; call(r_63698, undefined, t145602, uint32_t(1)); }))))), Value((2.6 + (0.5 * num(({ const Value t145603[] = {Value(6.0)}; call(r_63698, undefined, t145603, uint32_t(1)); }))))), get(get(K_63693, NM(190), SITE(97133)), NM(179), SITE(97134)), Value(false)})}; call(G.tinhouse_5503, undefined, t145601, uint32_t(5)); });
return undefined;
}
// dry 73537
Value w10279(const Call& c) { Globals& G = *now_; (void)c;     Value d_63834 = c[0]; 
return Value(((0.2 * num(({ const Value t145737[] = {d_63834}; call(G.rainNorth_2079, undefined, t145737, uint32_t(1)); }))) - 0.4));
}
// function 74454
Value w10323(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_63920 = c.fn->held_()[0]; const Value K_63922 = c.fn->held_()[1]; const Value S37_63919 = c.fn->held_()[2]; const Value mat5_63921 = c.fn->held_()[3];   
(void)({ const Value t145949 = P14_63920; ({ const Value t145950[] = {Value((-0.8)), Value(1.26), Value(1.6), Value(0.05), ({ const Value t145951 = K_63922; ({ const Value t145952[] = {({ const Value t145953 = K_63922; ({ const Value t145954[] = {listed({Value(176.0), Value(66.0), Value(36.0)}), listed({Value(255.0), Value(150.0), Value(60.0)}), Value((0.5 + (0.3 * std::sin(num(({ double t145955 = (num(get(K_63922, NM(94), SITE(97278))) * 5.0); add(Value(t145955), get(S37_63919, NM(78), SITE(97279))); }))))))}; invoke(t145953, NM(189), SITE(97280), t145954, uint32_t(3)); }); }), Value(0.9)}; invoke(t145951, NM(188), SITE(97281), t145952, uint32_t(2)); }); }), Value(false)}; invoke(t145949, NM(204), SITE(97282), t145950, uint32_t(6)); }); });
{ double e_63923 = 0.0;
for (; (e_63923 < 7.0); (e_63923 = (e_63923 + 1.0))) {
(void)({ const Value t145957 = P14_63920; ({ const Value t145958[] = {listed({listed({listed({Value(((-0.7) + (e_63923 * 0.22))), Value(1.28)}), listed({Value(((-0.6) + (e_63923 * 0.22))), Value(1.5)})})}), ({ const Value t145959[] = {listed({Value(148.0), Value(82.0), Value(50.0)})}; call(mat5_63921, undefined, t145959, uint32_t(1)); }), Value(Jmax(1.4, (0.08 * num(get(S37_63919, NM(191), SITE(97283))))))}; invoke(t145957, NM(205), SITE(97284), t145958, uint32_t(3)); }); });
} }
(void)({ const Value t145960 = S37_63919; ({ const Value t145961[] = {Value(1.6), made(SHAPE(1616), {Value(0.1), TX(608), Value((-1.0))})}; invoke(t145960, NM(96), SITE(97285), t145961, uint32_t(2)); }); });
(void)({ const Value t145962[] = {S37_63919, Value((-1.9)), Value(3.0), made(SHAPE(171), {Value(1.0)})}; call(G.sit_2091, undefined, t145962, uint32_t(4)); });
return undefined;
}
// function 74476
Value w10327(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_63924 = c.fn->held_()[0];  Value __63930 = c[0]; Value e_63931 = c[1]; 
return listed({listed({Value((0.95 + (num(e_63931) * 0.1))), Value(0.0)}), listed({Value((1.05 + (num(e_63931) * 0.11))), Value((2.0 + (0.2 * num(({ const Value t145994[] = {get(S37_63924, NM(78), SITE(97304)), e_63931}; call(G.hash_29, undefined, t145994, uint32_t(2)); })))))})});
}
// back 74644
Value w10349(const Call& c) { Globals& G = *now_; (void)c;     Value K_63995 = c[0]; Value z_63996 = c[1]; 
if (!equal(z_63996, Value(95.0))) {
return undefined;
}
(void)({ const Value t146178[] = {K_63995, Value(84.0), Value(6.4), Value(function(w10350, "", 3, {K_63995}, 2))}; call(G.each2_2103, undefined, t146178, uint32_t(4)); });
return undefined;
}
// clouds 74865
Value w10391(const Call& c) { Globals& G = *now_; (void)c;     Value X_64176 = c[0]; Value z_64177 = c[1]; Value base9_64178 = c[2]; Value k_64179 = c[3]; Value sd_64180 = c[4]; 
Value n3_64181 = ({ const Value t146595[] = {sd_64180, k_64179, X_64176, Value(((num(z_64177) * 0.42) + 230.0)), Value(((num(z_64177) * 0.15) + 70.0)), Value(((num(z_64177) * 0.05) + 22.0))}; call(G.N3_2123, undefined, t146595, uint32_t(6)); }); double off3_64182 = Jmax(0.0, (num(z_64177) - 38.0)); Value open10_64183 = ({ const Value t146596[] = {z_64177, Value(function(w10392, "", 1, {sd_64180, X_64176}, 2))}; call(G.softly_2129, undefined, t146596, uint32_t(2)); }); Value r_64184 = ({ const Value t146597[] = {sd_64180, add(k_64179, Value(100.0)), X_64176, Value(((num(z_64177) * 0.28) + 700.0))}; call(G.ridge4_2124, undefined, t146597, uint32_t(4)); });
if (less(z_64177, Value(60.0), 0)) {
return Value((num(base9_64178) - ((off3_64182 * 0.5) * num(open10_64183))));
}
Value hill_64185 = ({ Value t146598 = add(base9_64178, Value(((Jmin(off3_64182, 1100.0) * 0.36) * (0.75 + (0.7 * num(n3_64181)))))); add(t146598, Value((Jmax(0.0, (num(z_64177) - 2200.0)) * 0.02))); }); double cape2_64186 = (num(({ const Value t146599[] = {sd_64180, add(k_64179, Value(200.0)), Value((num(X_64176) / ((num(z_64177) * 0.5) + 800.0)))}; call(G.noise_30, undefined, t146599, uint32_t(3)); })) - 0.06); Value out7_64187 = (less(z_64177, Value(2000.0), 0) ? Value(({ Value t146601 = ({ const Value t146600[] = {Value(20.0), z_64177}; call(G.deep2_2128, undefined, t146600, uint32_t(2)); }); Jmax(num(t146601), (num(base9_64178) - (off3_64182 * (0.62 + (0.35 * num(n3_64181)))))); })) : ((cape2_64186 > 0.0) ? Value(({ double t146602 = ((1.0 - std::exp(((-cape2_64186) * 4.2))) * (less(z_64177, Value(20000.0), 1) ? 900.0 : 620.0)); (t146602 * (0.55 + (0.6 * num(r_64184)))); })) : ({ const Value t146603[] = {Value(25.0), z_64177}; call(G.deep2_2128, undefined, t146603, uint32_t(2)); })));
return ({ const Value t146604[] = {hill_64185, out7_64187, open10_64183}; call(G.mix_26, undefined, t146604, uint32_t(3)); });
}
// either 75924
Value w10462(const Call& c) { (void)c;     Value K_64401 = c[0]; Value k_64402 = c[1]; 
return ({ const Value t146927 = element(({ Value t146925 = get(K_64401, NM(344), SITE(97801)); element(t146925, get(K_64401, NM(345), SITE(97802))); }), k_64402); truthy(t146927) ? t146927 : element(({ Value t146926 = get(K_64401, NM(344), SITE(97803)); element(t146926, get(K_64401, NM(347), SITE(97804))); }), k_64402); });
}
// w 76372
Value f10478(double y_64511, double H5_64506) { Globals& G = *now_; 
return ({ const Value t147279[] = {Value(3.4), Value(2.1), Value((y_64511 / H5_64506))}; call(G.mix_26, undefined, t147279, uint32_t(3)); });
}
// rail_ 76943
double f10525(double x_64923) { 
return (6.0 + ((15.0 * (0.5 + (0.5 * std::cos(((x_64923 + 62.0) * 0.115))))) * (1.0 - ((x_64923 + 62.0) / 150.0))));
}
// pelicanposts 77463
Value w10572(const Call& c) { Globals& G = *now_; (void)c;     Value K_65293 = c[0]; Value q2_65294 = c[1]; Value T4_65295 = c[2]; 
Value P14_65296 = ({ const Value t149744[] = {K_65293, get(T4_65295, NM(0), SITE(99529)), ({ const Value t149745 = K_65293; ({ const Value t149746[] = {Value(0.0), get(q2_65294, NM(74), SITE(99530))}; invoke(t149745, NM(261), SITE(99531), t149746, uint32_t(2)); }); }), get(T4_65295, NM(191), SITE(99532)), get(T4_65295, NM(196), SITE(99533))}; call(G.pen4_1916, undefined, t149744, uint32_t(5)); });
{ double j_65297 = 0.0;
for (; (j_65297 < 4.0); (j_65297 = (j_65297 + 1.0))) {
{
double a2_65298 = ((-3.6) + (j_65297 * 2.4)); double h4_65299 = (1.6 + (0.5 * num(({ const Value t149748 = T4_65295; ({ const Value t149749[] = {Value(j_65297)}; invoke(t149748, NM(97), SITE(99534), t149749, uint32_t(1)); }); }))));
(void)({ const Value t149750 = P14_65296; ({ const Value t149751[] = {Value((a2_65298 - 0.16)), Value((-0.6)), Value(0.32), Value((h4_65299 + 0.6)), ({ const Value t149752 = T4_65295; ({ const Value t149753[] = {listed({Value(146.0), Value(126.0), Value(100.0)})}; invoke(t149752, NM(134), SITE(99535), t149753, uint32_t(1)); }); })}; invoke(t149750, NM(204), SITE(99536), t149751, uint32_t(5)); }); });
if (less(({ const Value t149754 = T4_65295; ({ const Value t149755[] = {Value((10.0 + j_65297))}; invoke(t149754, NM(97), SITE(99537), t149755, uint32_t(1)); }); }), Value(0.75), 0)) {
(void)({ const Value t149756 = K_65293; ({ const Value t149757[] = {TX(783), add(get(q2_65294, NM(81), SITE(99538)), Value(a2_65298)), get(q2_65294, NM(74), SITE(99539)), made(SHAPE(1660), {({ const Value t149758 = P14_65296; ({ const Value t149759[] = {Value(h4_65299)}; invoke(t149758, NM(198), SITE(99540), t149759, uint32_t(1)); }); }), Value((less(({ const Value t149760 = T4_65295; ({ const Value t149761[] = {Value((20.0 + j_65297))}; invoke(t149760, NM(97), SITE(99541), t149761, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), TX(7528)})}; invoke(t149756, NM(914), SITE(99542), t149757, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t149762 = P14_65296; ({ const Value t149763[] = {listed({listed({listed({Value((-3.6)), Value(1.2)}), listed({Value((-1.2)), Value(0.9)}), listed({Value(1.2), Value(1.2)}), listed({Value(3.6), Value(1.0)})})}), ({ const Value t149764 = T4_65295; ({ const Value t149765[] = {listed({Value(200.0), Value(186.0), Value(156.0)})}; invoke(t149764, NM(134), SITE(99543), t149765, uint32_t(1)); }); }), Value(1.2)}; invoke(t149762, NM(205), SITE(99544), t149763, uint32_t(3)); }); });
return undefined;
}
// edge5 79328
Value f10703(double k_66130, double e_66131, Value sd_66115, Value i_66105, double zn_66114, double zf_66113) { Globals& G = *now_; 
double g2_66132 = ((e_66131 / 48.0) * G.TAU40_2208); double q2_66133 = (k_66130 * (1.0 + (0.12 * num(({ const Value t152252[] = {sd_66115, Value((1780.0 + double(i32(num(get(i_66105, NM(72), SITE(100992)))) & i32(63.0)))), Value((((std::cos(g2_66132) * 1.6) + 5.0) + std::sin(g2_66132)))}; call(G.noise_30, undefined, t152252, uint32_t(3)); })))));
return listed({Value(((std::cos(g2_66132) * 46.0) * q2_66133)), ({ const Value t152253[] = {Value(zn_66114), Value(zf_66113), ({ const Value t152254[] = {Value((0.5 + ((0.5 * std::sin(g2_66132)) * q2_66133))), Value((-0.03)), Value(1.05)}; call(G.clamp_25, undefined, t152254, uint32_t(3)); })}; call(G.mix_26, undefined, t152253, uint32_t(3)); })});
}
// function 79427
Value w10712(const Call& c) { (void)c;   const double H5_66192 = num(c.fn->held_()[0]);  Value __66199 = c[0]; Value e_66200 = c[1]; 
return listed({listed({Value((-num(f10709(((num(e_66200) * 5.0) + 5.0), H5_66192)))), Value(((num(e_66200) * 5.0) + 5.0))}), listed({f10709(((num(e_66200) * 5.0) + 5.0), H5_66192), Value(((num(e_66200) * 5.0) + 5.0))})});
}
// harvesters 79626
Value w10733(const Call& c) { Globals& G = *now_; (void)c;     Value K_66351 = c[0]; Value i_66352 = c[1]; Value T4_66353 = c[2]; 
Value P14_66354 = ({ const Value t152897[] = {K_66351, T4_66353}; call(G.P04_2217, undefined, t152897, uint32_t(2)); }); const Value t152898 = T4_66353; needObject(t152898); Value mat5_66355 = get(t152898, NM(197), SITE(101317)); Value r_66356 = get(t152898, NM(97), SITE(101318));
(void)({ const Value t152899 = P14_66354; ({ const Value t152900[] = {Value(20.0), Value(0.0), Value(26.0), Value(3.3), ({ const Value t152901[] = {listed({Value(110.0), Value(140.0), Value(66.0)})}; call(mat5_66355, undefined, t152901, uint32_t(1)); })}; invoke(t152899, NM(204), SITE(101319), t152900, uint32_t(5)); }); });
(void)({ const Value t152902 = P14_66354; ({ const Value t152903[] = {listed({({ const Value t152904 = global(NM(126), SITE(101320)); ({ const Value t152905[] = {made(SHAPE(9), {Value(27.0)}), Value(function(w10734, "", 2, {}, 2))}; invoke(t152904, NM(127), SITE(101321), t152905, uint32_t(2)); }); })}), ({ const Value t152906[] = {listed({Value(124.0), Value(154.0), Value(76.0)})}; call(mat5_66355, undefined, t152906, uint32_t(1)); }), Value(1.4)}; invoke(t152902, NM(205), SITE(101322), t152903, uint32_t(3)); }); });
(void)({ const Value t152907 = P14_66354; ({ const Value t152908[] = {listed({listed({Value((-46.0)), Value(0.0)}), listed({Value((-44.0)), Value(0.3)}), listed({Value(20.0), Value(0.3)}), listed({Value(20.0), Value(0.0)})}), ({ const Value t152909[] = {listed({Value(196.0), Value(178.0), Value(118.0)})}; call(mat5_66355, undefined, t152909, uint32_t(1)); }), Value(false)}; invoke(t152907, NM(203), SITE(101323), t152908, uint32_t(3)); }); });
double u_66357 = (8.0 + (5.0 * std::sin((num(get(K_66351, NM(94), SITE(101324))) * 0.05))));
(void)({ const Value t152910 = P14_66354; ({ const Value t152911[] = {Value((u_66357 - 4.0)), Value(0.9), Value(8.0), Value(2.4), ({ const Value t152912[] = {listed({Value(92.0), Value(140.0), Value(82.0)})}; call(mat5_66355, undefined, t152912, uint32_t(1)); })}; invoke(t152910, NM(204), SITE(101325), t152911, uint32_t(5)); }); });
(void)({ const Value t152913 = P14_66354; ({ const Value t152914[] = {Value((u_66357 + 1.6)), Value(3.2), Value(2.2), Value(1.6), ({ const Value t152915[] = {listed({Value(92.0), Value(140.0), Value(82.0)})}; call(mat5_66355, undefined, t152915, uint32_t(1)); })}; invoke(t152913, NM(204), SITE(101326), t152914, uint32_t(5)); }); });
(void)({ const Value t152916 = P14_66354; ({ const Value t152917[] = {Value((u_66357 + 1.9)), Value(3.4), Value(1.7), Value(1.2), ({ const Value t152918[] = {K_66351, Value(0.3)}; call(G.glass_2225, undefined, t152918, uint32_t(2)); })}; invoke(t152916, NM(204), SITE(101327), t152917, uint32_t(5)); }); });
(void)({ const Value t152919 = P14_66354; ({ const Value t152920[] = {listed({listed({Value((u_66357 + 4.0)), Value(0.6)}), listed({Value((u_66357 + 6.6)), Value(0.1)}), listed({Value((u_66357 + 6.2)), Value(2.6)}), listed({Value((u_66357 + 4.0)), Value(3.2)})}), ({ const Value t152921[] = {listed({Value(206.0), Value(172.0), Value(80.0)})}; call(mat5_66355, undefined, t152921, uint32_t(1)); })}; invoke(t152919, NM(203), SITE(101328), t152920, uint32_t(2)); }); });
(void)({ const Value t152922 = P14_66354; ({ const Value t152923[] = {listed({listed({listed({Value((u_66357 - 3.6)), Value(3.0)}), listed({Value((u_66357 - 9.0)), Value(5.4)})})}), ({ const Value t152924[] = {listed({Value(206.0), Value(172.0), Value(80.0)})}; call(mat5_66355, undefined, t152924, uint32_t(1)); }), Value(Jmax(2.0, (0.7 * num(get(P14_66354, NM(191), SITE(101329))))))}; invoke(t152922, NM(205), SITE(101330), t152923, uint32_t(3)); }); });
(void)({ const Value t152925 = P14_66354; ({ const Value t152926[] = {Value((u_66357 - 3.8)), Value(0.1), Value(7.0), Value(1.0), ({ const Value t152927[] = {listed({Value(52.0), Value(52.0), Value(52.0)})}; call(mat5_66355, undefined, t152927, uint32_t(1)); })}; invoke(t152925, NM(204), SITE(101331), t152926, uint32_t(5)); }); });
Value s2_66358 = ({ const bool t152930 = less(({ const Value t152928[] = {K_66351}; call(G.season2_2221, undefined, t152928, uint32_t(1)); }), Value(0.2), 1); !t152930 ? Value(t152930) : ({ const Value t152929[] = {K_66351}; call(G.day13_2222, undefined, t152929, uint32_t(1)); }); });
for (Walk t152931(listed({listed({Value((u_66357 - 12.0)), listed({Value(176.0), Value(84.0), Value(66.0)})}), listed({Value((u_66357 - 22.0)), listed({Value(206.0), Value(206.0), Value(200.0)})})})); t152931.next();) { const Value t152932 = listOf(t152931.now()); Value a2_66361 = element(t152932, 0.0); Value q2_66362 = element(t152932, 1.0);
{
(void)({ const Value t152933 = P14_66354; ({ const Value t152934[] = {Value((num(a2_66361) - 4.0)), Value(1.0), Value(8.0), Value(2.6), ({ const Value t152935[] = {q2_66362}; call(mat5_66355, undefined, t152935, uint32_t(1)); })}; invoke(t152933, NM(204), SITE(101332), t152934, uint32_t(5)); }); });
(void)({ const Value t152936 = P14_66354; ({ const Value t152937[] = {listed({listed({Value((num(a2_66361) - 3.8)), Value(3.5)}), listed({a2_66361, Value(4.4)}), listed({add(a2_66361, Value(3.8)), Value(3.5)})}), ({ const Value t152938[] = {listed({Value(150.0), Value(146.0), Value(88.0)})}; call(mat5_66355, undefined, t152938, uint32_t(1)); })}; invoke(t152936, NM(203), SITE(101333), t152937, uint32_t(2)); }); });
for (Walk t152939(listed({Value((-2.0)), Value(2.0)})); t152939.next();) { Value x_66363 = t152939.now();
(void)({ const Value t152940 = P14_66354; ({ const Value t152941[] = {add(a2_66361, x_66363), Value(0.8), Value(0.8), ({ const Value t152942[] = {listed({Value(50.0), Value(50.0), Value(50.0)})}; call(mat5_66355, undefined, t152942, uint32_t(1)); })}; invoke(t152940, NM(207), SITE(101334), t152941, uint32_t(4)); }); });
}
}
}
if (truthy(s2_66358)) {
{
{ double e_66364 = 0.0;
for (; (e_66364 < 8.0); (e_66364 = (e_66364 + 1.0))) {
{
Value v_66365 = ({ Value t152944 = get(K_66351, NM(94), SITE(101335)); f45(t152944, 1.6, e_66364, Value(8.0), undefined); });
(void)({ const Value t152945 = P14_66354; ({ const Value t152946[] = {Value(((u_66357 - 9.0) - (num(v_66365) * 2.0))), Value((5.4 - ((num(v_66365) * num(v_66365)) * 1.6))), Value(0.12), ({ const Value t152947[] = {listed({Value(176.0), Value(168.0), Value(100.0)})}; call(mat5_66355, undefined, t152947, uint32_t(1)); }), Value(false)}; invoke(t152945, NM(207), SITE(101336), t152946, uint32_t(5)); }); });
}
} }
{ double e_66366 = 0.0;
for (; (e_66366 < 4.0); (e_66366 = (e_66366 + 1.0))) {
(void)({ Value t152958 = get(K_66351, NM(99), SITE(101337)); Value t152959 = ({ const Value t152949 = P14_66354; ({ const Value t152950[] = {Value(((u_66357 + 2.0) - (e_66366 * 3.0)))}; invoke(t152949, NM(76), SITE(101338), t152950, uint32_t(1)); }); }); Value t152960 = ({ const Value t152951 = P14_66354; ({ const Value t152952[] = {Value((1.6 + (e_66366 * 0.4)))}; invoke(t152951, NM(198), SITE(101339), t152952, uint32_t(1)); }); }); double t152961 = ({ double t152953 = (1.4 + (0.5 * e_66366)); (t152953 * num(get(P14_66354, NM(191), SITE(101340)))); }); Value t152962 = ({ const Value t152954 = K_66351; ({ const Value t152955[] = {({ const Value t152956 = get(K_66351, NM(190), SITE(101341)); ({ const Value t152957[] = {listed({Value(190.0), Value(170.0), Value(130.0)})}; invoke(t152956, NM(229), SITE(101342), t152957, uint32_t(1)); }); }), get(get(K_66351, NM(190), SITE(101343)), NM(238), SITE(101344)), Value(0.3)}; invoke(t152954, NM(189), SITE(101345), t152955, uint32_t(3)); }); }); f52(t152958, t152959, t152960, t152961, t152962, Value(0.16), Value(e_66366)); });
} }
}
}
{ double e_66367 = 0.0;
for (; (e_66367 < 7.0); (e_66367 = (e_66367 + 1.0))) {
(void)({ const Value t152964 = K_66351; ({ const Value t152965[] = {TX(7284), Value(({ double t152968 = ({ double t152966 = (num(get(i_66352, NM(81), SITE(101346))) - 30.0); (t152966 + (e_66367 * 4.4)); }); (t152968 + (2.0 * num(({ const Value t152967[] = {Value(e_66367)}; call(r_66356, undefined, t152967, uint32_t(1)); })))); })), Value(({ Value t152970 = get(i_66352, NM(74), SITE(101347)); (num(t152970) - (2.0 * num(({ const Value t152969[] = {Value((e_66367 + 9.0))}; call(r_66356, undefined, t152969, uint32_t(1)); })))); })), made(SHAPE(1474), {Value((less(({ const Value t152971[] = {Value((e_66367 + 20.0))}; call(r_66356, undefined, t152971, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), TX(7550)})}; invoke(t152964, NM(914), SITE(101348), t152965, uint32_t(4)); }); });
} }
(void)({ const Value t152972 = K_66351; ({ const Value t152973[] = {made(SHAPE(415), {TX(1653), Value((num(add(get(i_66352, NM(81), SITE(101349)), Value(u_66357))) - 6.4)), Value(1.0), Value(0.0), Value(4.0), TX(970), Value(0.0), Value(1.0), Value(!truthy(s2_66358))}), Value((num(get(i_66352, NM(74), SITE(101350))) - 1.0)), Value(function(w10735, "", 1, {K_66351, i_66352}, 2))}; invoke(t152972, NM(1442), SITE(101351), t152973, uint32_t(3)); }); });
return undefined;
}
// function 79690
Value w10737(const Call& c) { (void)c;     Value __66384 = c[0]; Value e_66385 = c[1]; 
return listed({Value(((-46.0) + (num(e_66385) * 6.4))), Value((3.4 + (0.2 * std::sin((num(e_66385) * 2.0)))))});
}
// function 79700
Value w10739(const Call& c) { (void)c;     Value __66396 = c[0]; Value e_66397 = c[1]; 
return listed({listed({Value(27.0), Value((20.0 + (num(e_66397) * 20.0)))}), listed({Value(69.0), Value((20.0 + (num(e_66397) * 20.0)))})});
}
// old 82499
Value w11010(const Call& c) { Globals& G = *now_; (void)c;     Value B8_67576 = c[0]; Value w_67577 = c[1]; Value h4_67578 = c[2]; Value sd_67579 = c[3]; Value n3_67580 = c[4]; 
for (Walk t155645(listed({Value(0.0), Value(1.0)})); t155645.next();) { Value s2_67581 = t155645.now();
{
double W6_67583 = 7.0; double x_67584 = ((-7.1) + (num(s2_67581) * 7.15)); double H5_67585 = ({ double t155646 = (num(h4_67578) - 2.6); (t155646 - (num(f11011(1.0, sd_67579, s2_67581)) * 1.4)); }); Value wall4_67586 = ({ Value t155647 = G.PLASTER2_2387; element(t155647, std::floor((6.0 * num(f11011(2.0, sd_67579, s2_67581))))); }); Value roof4_67587 = ({ Value t155648 = G.ROOFS4_2388; element(t155648, std::floor((4.0 * num(f11011(3.0, sd_67579, s2_67581))))); }); bool timber2_67588 = less(f11011(4.0, sd_67579, s2_67581), Value(0.45), 0);
if (less(f11011(5.0, sd_67579, s2_67581), Value(0.55), 0)) {
(void)({ const Value t155649[] = {B8_67576, listed({listed({Value((x_67584 - 0.2)), Value(H5_67585)}), listed({Value((x_67584 + (W6_67583 / 2.0))), Value((H5_67585 + 3.6))}), listed({Value(((x_67584 + W6_67583) + 0.2)), Value(H5_67585)})}), roof4_67587}; call(G.tiles2_2386, undefined, t155649, uint32_t(3)); });
} else {
{
(void)({ const Value t155650 = B8_67576; ({ const Value t155651[] = {listed({listed({Value(x_67584), Value(H5_67585)}), listed({Value(x_67584), Value((H5_67585 + 1.0))}), listed({Value((x_67584 + 1.1)), Value((H5_67585 + 1.0))}), listed({Value((x_67584 + 1.1)), Value((H5_67585 + 2.0))}), listed({Value((x_67584 + 2.2)), Value((H5_67585 + 2.0))}), listed({Value((x_67584 + 2.2)), Value((H5_67585 + 3.0))}), listed({Value(((x_67584 + W6_67583) - 2.2)), Value((H5_67585 + 3.0))}), listed({Value(((x_67584 + W6_67583) - 2.2)), Value((H5_67585 + 2.0))}), listed({Value(((x_67584 + W6_67583) - 1.1)), Value((H5_67585 + 2.0))}), listed({Value(((x_67584 + W6_67583) - 1.1)), Value((H5_67585 + 1.0))}), listed({Value((x_67584 + W6_67583)), Value((H5_67585 + 1.0))}), listed({Value((x_67584 + W6_67583)), Value(H5_67585)})}), wall4_67586}; invoke(t155650, NM(203), SITE(102886), t155651, uint32_t(2)); }); });
}
}
(void)({ const Value t155652 = B8_67576; ({ const Value t155653[] = {Value(x_67584), Value(0.0), Value(W6_67583), Value(H5_67585), wall4_67586}; invoke(t155652, NM(204), SITE(102887), t155653, uint32_t(5)); }); });
(void)({ const Value t155654[] = {B8_67576, Value(((x_67584 + (W6_67583 / 2.0)) - 0.55)), Value((H5_67585 + 0.6)), Value(1.1), Value(1.2), G.WARM17_2357, Value(less(f11011(6.0, sd_67579, s2_67581), Value(0.5), 0))}; call(G.win2_2384, undefined, t155654, uint32_t(7)); });
double f3_67589 = Jmax(1.0, Jround(((H5_67585 - 3.6) / 2.9))); double hh_67590 = ((H5_67585 - 3.6) / f3_67589);
{ double i_67592 = 0.0;
for (; (i_67592 < f3_67589); (i_67592 = (i_67592 + 1.0))) {
{ double e_67593 = 0.0;
for (; (e_67593 < 3.0); (e_67593 = (e_67593 + 1.0))) {
{
double X_67594 = ((x_67584 + 0.75) + (e_67593 * 2.1)); double Y_67595 = (4.3 + (i_67592 * hh_67590));
(void)({ const Value t155657[] = {B8_67576, Value(X_67594), Value(Y_67595), Value(1.25), Value(1.5), G.WARM17_2357, Value(less(f11011(({ double t155658 = (20.0 + (i_67592 * 3.0)); (t155658 + e_67593); }), sd_67579, s2_67581), Value(0.62), 0))}; call(G.win2_2384, undefined, t155657, uint32_t(7)); });
if (!timber2_67588) {
for (Walk t155659(listed({Value((-0.55)), Value(1.32)})); t155659.next();) { Value q2_67596 = t155659.now();
(void)({ const Value t155660 = B8_67576; ({ const Value t155661[] = {add(Value(X_67594), q2_67596), Value((Y_67595 - 0.05)), Value(0.42), Value(1.6), ({ Value t155662 = listed({listed({Value(86.0), Value(122.0), Value(110.0)}), listed({Value(146.0), Value(74.0), Value(60.0)}), listed({Value(88.0), Value(104.0), Value(132.0)})}); element(t155662, std::floor((3.0 * num(f11011(7.0, sd_67579, s2_67581))))); }), Value(0.4)}; invoke(t155660, NM(204), SITE(102888), t155661, uint32_t(6)); }); });
}
}
if (less(f11011(({ double t155663 = (40.0 + (i_67592 * 3.0)); (t155663 + e_67593); }), sd_67579, s2_67581), Value(0.4), 0)) {
(void)({ const Value t155664 = B8_67576; ({ const Value t155665[] = {Value((X_67594 - 0.1)), Value((Y_67595 - 0.4)), Value(1.5), Value(0.45), add(sd_67579, Value(e_67593)), Value(1.3)}; invoke(t155664, NM(25), SITE(102889), t155665, uint32_t(6)); }); });
}
}
} }
} }
if (timber2_67588) {
{
{ double i_67597 = 0.0;
for (; (i_67597 <= f3_67589); (i_67597 = (i_67597 + 1.0))) {
(void)({ const Value t155667 = B8_67576; ({ const Value t155668[] = {Value(x_67584), Value(((3.6 + (i_67597 * hh_67590)) - 0.1)), Value(W6_67583), Value(0.22), G.TIMBER_2389, Value(0.3)}; invoke(t155667, NM(204), SITE(102890), t155668, uint32_t(6)); }); });
} }
{ double e_67598 = 0.0;
for (; (e_67598 < 4.0); (e_67598 = (e_67598 + 1.0))) {
(void)({ const Value t155670 = B8_67576; ({ const Value t155671[] = {Value((x_67584 + (e_67598 * 2.27))), Value(3.6), Value(0.2), Value((H5_67585 - 3.6)), G.TIMBER_2389, Value(0.3)}; invoke(t155670, NM(204), SITE(102891), t155671, uint32_t(6)); }); });
} }
(void)({ const Value t155672 = B8_67576; ({ const Value t155673[] = {listed({listed({Value((x_67584 + 0.2)), Value(3.7)}), listed({Value((x_67584 + 2.0)), Value((3.6 + hh_67590))})}), G.TIMBER_2389, Value(0.18)}; invoke(t155672, NM(195), SITE(102892), t155673, uint32_t(3)); }); });
(void)({ const Value t155674 = B8_67576; ({ const Value t155675[] = {listed({listed({Value(((x_67584 + W6_67583) - 0.2)), Value(3.7)}), listed({Value(((x_67584 + W6_67583) - 2.0)), Value((3.6 + hh_67590))})}), G.TIMBER_2389, Value(0.18)}; invoke(t155674, NM(195), SITE(102893), t155675, uint32_t(3)); }); });
}
}
if (less(f11011(8.0, sd_67579, s2_67581), Value(0.5), 0)) {
{
(void)({ const Value t155676 = B8_67576; ({ const Value t155677[] = {Value(x_67584), Value(0.0), Value(W6_67583), Value(3.6), listed({Value(196.0), Value(184.0), Value(164.0)}), Value(0.3)}; invoke(t155676, NM(204), SITE(102894), t155677, uint32_t(6)); }); });
{ double e_67599 = 0.0;
for (; (e_67599 < 3.0); (e_67599 = (e_67599 + 1.0))) {
{
double X_67600 = ((x_67584 + 0.5) + (e_67599 * 2.15));
(void)({ const Value t155679 = B8_67576; ({ const Value t155680[] = {listed({listed({Value(X_67600), Value(0.0)}), listed({Value(X_67600), Value(2.0)}), listed({Value(X_67600), Value(3.1), Value((X_67600 + 0.85)), Value(3.1)}), listed({Value((X_67600 + 1.7)), Value(3.1), Value((X_67600 + 1.7)), Value(2.0)}), listed({Value((X_67600 + 1.7)), Value(0.0)})}), ({ const Value t155681 = B8_67576; ({ const Value t155682[] = {listed({Value(255.0), Value(220.0), Value(160.0)}), Value(0.75), Value(0.22)}; invoke(t155681, NM(171), SITE(102895), t155682, uint32_t(3)); }); }), Value(0.6)}; invoke(t155679, NM(203), SITE(102896), t155680, uint32_t(3)); }); });
}
} }
}
} else {
{
(void)({ const Value t155683 = B8_67576; ({ const Value t155684[] = {Value((x_67584 + 0.5)), Value(0.5), Value(3.9), Value(2.4), ({ const Value t155685 = B8_67576; ({ const Value t155686[] = {G.WARM17_2357, Value(0.95), Value(0.45)}; invoke(t155685, NM(171), SITE(102897), t155686, uint32_t(3)); }); }), Value(0.7)}; invoke(t155683, NM(204), SITE(102898), t155684, uint32_t(6)); }); });
{ double e_67601 = 0.0;
for (; (e_67601 < 7.0); (e_67601 = (e_67601 + 1.0))) {
(void)({ const Value t155688 = B8_67576; ({ const Value t155689[] = {Value(((x_67584 + 0.7) + (e_67601 * 0.52))), Value(0.55), Value(0.4), Value((0.4 + (0.6 * num(f11011((60.0 + e_67601), sd_67579, s2_67581))))), ({ const Value t155690[] = {B8_67576, ({ Value t155691 = listed({listed({Value(178.0), Value(70.0), Value(54.0)}), listed({Value(206.0), Value(166.0), Value(70.0)}), listed({Value(84.0), Value(124.0), Value(86.0)}), listed({Value(82.0), Value(110.0), Value(146.0)})}); element(t155691, Jmod(e_67601, 4.0)); })}; call(G.dim_2383, undefined, t155690, uint32_t(2)); }), Value(0.0)}; invoke(t155688, NM(204), SITE(102899), t155689, uint32_t(6)); }); });
} }
(void)({ const Value t155692[] = {B8_67576, Value((x_67584 + 5.1)), Value(1.1), Value(2.3), G.TIMBER_2389}; call(G.door2_2385, undefined, t155692, uint32_t(5)); });
(void)({ const Value t155693 = B8_67576; ({ const Value t155694[] = {listed({listed({Value((x_67584 + 0.3)), Value(3.1)}), listed({Value((x_67584 + 0.1)), Value(2.6)}), listed({Value((x_67584 + 4.7)), Value(2.6)}), listed({Value((x_67584 + 4.5)), Value(3.1)})}), ({ Value t155695 = listed({listed({Value(166.0), Value(70.0), Value(54.0)}), listed({Value(72.0), Value(112.0), Value(92.0)}), listed({Value(196.0), Value(152.0), Value(80.0)})}); element(t155695, std::floor((3.0 * num(f11011(9.0, sd_67579, s2_67581))))); })}; invoke(t155693, NM(203), SITE(102900), t155694, uint32_t(2)); }); });
(void)({ const Value t155696 = B8_67576; ({ const Value t155697[] = {({ const Value t155698[] = {G.OLD_2391, add(Value((num(n3_67580) * 2.0)), s2_67581)}; call(G.nameAt_2390, undefined, t155698, uint32_t(2)); }), Value((x_67584 + 2.4)), Value(3.16), Value(0.4), (truthy(get(B8_67576, NM(86), SITE(102901))) ? listed({Value(255.0), Value(236.0), Value(200.0)}) : listed({Value(74.0), Value(58.0), Value(46.0)}))}; invoke(t155696, NM(60), SITE(102902), t155697, uint32_t(5)); }); });
}
}
(void)({ const Value t155699 = B8_67576; ({ const Value t155700[] = {listed({listed({Value((x_67584 + 6.7)), Value(3.0)}), listed({Value((x_67584 + 7.0)), Value(3.3)})}), listed({Value(60.0), Value(60.0), Value(62.0)}), Value(0.06)}; invoke(t155699, NM(195), SITE(102903), t155700, uint32_t(3)); }); });
(void)({ const Value t155701 = B8_67576; ({ const Value t155702[] = {Value((x_67584 + 6.55)), Value(2.5), Value(0.3), Value(0.5), ({ const Value t155703 = B8_67576; ({ const Value t155704[] = {G.WARM17_2357, Value(1.0), Value(0.7)}; invoke(t155703, NM(171), SITE(102904), t155704, uint32_t(3)); }); }), Value(0.5)}; invoke(t155701, NM(204), SITE(102905), t155702, uint32_t(6)); }); });
if (truthy(get(B8_67576, NM(86), SITE(102906)))) {
(void)({ const Value t155705 = B8_67576; ({ const Value t155706[] = {Value((x_67584 + 6.7)), Value(2.7), Value(2.0), G.WARM17_2357, Value(0.5)}; invoke(t155705, NM(280), SITE(102907), t155706, uint32_t(5)); }); });
}
}
}
return undefined;
}
// doors 86899
Value w11282(const Call& c) { (void)c;     Value K_68774 = c[0]; Value i_68775 = c[1]; 
Value L2_68776 = get(get(get(K_68774, NM(90), SITE(104658)), NM(62), SITE(104659)), NM(839), SITE(104660)); Value l_68777 = (truthy(({ const Value t158742 = ({ Value t158739; t158739 = ({ const Value t158740 = L2_68776; if (t158740.none()) goto L158738; get(t158740, NM(897), SITE(104662)); }); L158738: t158739; }); !truthy(t158742) ? t158742 : Value((std::fabs(({ Value t158741 = get(get(L2_68776, NM(897), SITE(104663)), NM(81), SITE(104664)); (num(t158741) - num(get(i_68775, NM(81), SITE(104665)))); })) < 1.0)); })) ? ({ const Value t158737 = L2_68776; invoke(t158737, NM(232), SITE(104661), nullptr, uint32_t(0)); }) : Value(array()));
return Value(function(w11283, "", 1, {l_68777}, 2));
}
// noren 88527
Value w11425(const Call& c) { Globals& G = *now_; (void)c;     Value K_69505 = c[0]; Value P14_69506 = c[1]; Value o_69507 = restArgs(c, 2); 
return ({ const Value t160346[] = {K_69505, P14_69506, Value(function(w11426, "", 2, {o_69507}, 2))}; call(G.alive_1366, undefined, t160346, uint32_t(3)); });
}
// susuki 88627
Value w11441(const Call& c) { Globals& G = *now_; (void)c;     Value s2_69606 = c[0]; 
Value m3_69607 = Value(array());
{ double i_69608 = 0.0;
for (; (i_69608 < 9.0); (i_69608 = (i_69608 + 1.0))) {
{
double a2_69609 = ({ double t160491 = ((-0.5) + (i_69608 / 8.0)); (t160491 + (0.1 * (num(({ const Value t160490[] = {s2_69606, Value(i_69608)}; call(G.hash_29, undefined, t160490, uint32_t(2)); })) - 0.5))); }); double L2_69610 = (0.7 + (0.3 * num(({ const Value t160492[] = {s2_69606, Value(i_69608), Value(2.0)}; call(G.hash_29, undefined, t160492, uint32_t(3)); })))); double x_69611 = ((std::sin(a2_69609) * L2_69610) * 0.8); double y_69612 = (std::cos(a2_69609) * L2_69610);
(void)({ const Value t160493 = m3_69607; ({ const Value t160494[] = {listed({listed({Value(((a2_69609 * 0.1) - 0.01)), Value(0.0)}), listed({Value((x_69611 * 0.5)), Value((y_69612 * 0.7))}), listed({Value(x_69611), Value(y_69612)}), listed({Value(((x_69611 * 0.5) + 0.02)), Value((y_69612 * 0.68))}), listed({Value(((a2_69609 * 0.1) + 0.012)), Value(0.0)})})}; invoke(t160493, NM(5), SITE(105649), t160494, uint32_t(1)); }); });
if (truthy(double(i32(i_69608) & i32(1.0)))) {
(void)({ const Value t160495 = m3_69607; ({ const Value t160496[] = {({ const Value t160497[] = {add(s2_69606, Value(i_69608)), Value((x_69611 * 1.06)), Value((y_69612 * 0.97)), Value(0.06), Value(0.1), Value(8.0), Value(0.3)}; call(G.blob2_1930, undefined, t160497, uint32_t(7)); })}; invoke(t160495, NM(5), SITE(105650), t160496, uint32_t(1)); }); });
}
}
} }
return ({ const Value t160498[] = {m3_69607}; call(G.many3_1926, undefined, t160498, uint32_t(1)); });
}
// function 91598
Value w11560(const Call& c) { (void)c;     Value __70308 = c[0]; Value e_70309 = c[1]; 
return listed({listed({Value(((-108.0) + (num(e_70309) * 18.0))), Value(70.0)}), listed({Value(((-88.0) + (num(e_70309) * 14.6))), Value(0.0)})});
}
// pleasureship 91815
Value w11579(const Call& c) { Globals& G = *now_; (void)c;     Value K_70472 = c[0]; Value i_70473 = c[1]; Value T4_70474 = c[2]; 
const Value t162327 = listOf(({ const Value t162323[] = {({ Value t162326 = get(K_70472, NM(94), SITE(106565)); add(t162326, Value((300.0 * num(({ const Value t162324 = T4_70474; ({ const Value t162325[] = {Value(1.0)}; invoke(t162324, NM(97), SITE(106566), t162325, uint32_t(1)); }); }))))); }), Value(3.4), Value(420.0), Value(40.0)}; call(G.lap_1712, undefined, t162323, uint32_t(4)); })); Value u_70475 = element(t162327, 0.0); Value off3_70476 = element(t162327, 1.0); Value h4_70477 = element(t162327, 2.0); Value z_70478 = add(get(i_70473, NM(74), SITE(106567)), off3_70476); Value P14_70479 = ({ const Value t162328[] = {K_70472, ({ const Value t162329 = K_70472; ({ const Value t162330[] = {add(get(i_70473, NM(81), SITE(106568)), u_70475), z_70478}; invoke(t162329, NM(260), SITE(106569), t162330, uint32_t(2)); }); }), ({ const Value t162331 = K_70472; ({ const Value t162332[] = {Value(0.0), z_70478}; invoke(t162331, NM(261), SITE(106570), t162332, uint32_t(2)); }); }), Value(({ Value t162333 = get(K_70472, NM(154), SITE(106571)); (num(t162333) / num(add(z_70478, get(K_70472, NM(249), SITE(106572))))); })), get(T4_70474, NM(195), SITE(106573)), ({ const Value t162334[] = {h4_70477, Value(0.26)}; call(G.broad_1713, undefined, t162334, uint32_t(2)); })}; call(G.pen5_2630, undefined, t162328, uint32_t(6)); }); Value q2_70480 = get(T4_70474, NM(197), SITE(106574));
(void)({ const Value t162335 = P14_70479; ({ const Value t162336[] = {listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-18.0)), Value(3.0)}), listed({Value(15.0), Value(3.0)}), listed({Value(20.0), Value(4.4)}), listed({Value(16.0), Value(0.0)})}), ({ const Value t162337[] = {listed({Value(240.0), Value(240.0), Value(234.0)})}; call(q2_70480, undefined, t162337, uint32_t(1)); })}; invoke(t162335, NM(203), SITE(106575), t162336, uint32_t(2)); }); });
(void)({ const Value t162338 = P14_70479; ({ const Value t162339[] = {listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-17.4)), Value(1.0)}), listed({Value(17.0), Value(1.0)}), listed({Value(16.0), Value(0.0)})}), ({ const Value t162340[] = {listed({Value(40.0), Value(96.0), Value(90.0)})}; call(q2_70480, undefined, t162340, uint32_t(1)); })}; invoke(t162338, NM(203), SITE(106576), t162339, uint32_t(2)); }); });
(void)({ const Value t162341 = P14_70479; ({ const Value t162342[] = {Value((-15.0)), Value(3.0), Value(26.0), Value(2.8), ({ const Value t162343[] = {listed({Value(244.0), Value(242.0), Value(232.0)})}; call(q2_70480, undefined, t162343, uint32_t(1)); })}; invoke(t162341, NM(204), SITE(106577), t162342, uint32_t(5)); }); });
(void)({ const Value t162344 = P14_70479; ({ const Value t162345[] = {Value((-13.0)), Value(5.8), Value(20.0), Value(2.6), ({ const Value t162346[] = {listed({Value(244.0), Value(242.0), Value(232.0)})}; call(q2_70480, undefined, t162346, uint32_t(1)); })}; invoke(t162344, NM(204), SITE(106578), t162345, uint32_t(5)); }); });
(void)({ const Value t162347[] = {K_70472, P14_70479, Value((-14.6)), Value(3.2), Value(25.0), Value(2.3), Value(13.0), Value(1.0), get(i_70473, NM(72), SITE(106579)), made(SHAPE(512), {Value(0.7), Value(0.6), Value(1.0)})}; call(G.panes4_2646, undefined, t162347, uint32_t(10)); });
(void)({ const Value t162348[] = {K_70472, P14_70479, Value((-12.6)), Value(6.0), Value(19.0), Value(2.1), Value(10.0), Value(1.0), add(get(i_70473, NM(72), SITE(106580)), Value(1.0)), made(SHAPE(512), {Value(0.7), Value(0.6), Value(1.0)})}; call(G.panes4_2646, undefined, t162348, uint32_t(10)); });
(void)({ const Value t162349 = P14_70479; ({ const Value t162350[] = {Value((-4.0)), Value(8.4), Value(3.0), Value(4.0), ({ const Value t162351[] = {listed({Value(206.0), Value(70.0), Value(52.0)})}; call(q2_70480, undefined, t162351, uint32_t(1)); })}; invoke(t162349, NM(204), SITE(106581), t162350, uint32_t(5)); }); });
(void)({ const Value t162352 = P14_70479; ({ const Value t162353[] = {listed({listed({listed({Value(12.0), Value(5.6)}), listed({Value(12.0), Value(11.0)})})}), get(T4_70474, NM(195), SITE(106582)), Value(1.0)}; invoke(t162352, NM(205), SITE(106583), t162353, uint32_t(3)); }); });
(void)({ const Value t162354 = P14_70479; ({ const Value t162355[] = {Value((-15.5)), Value(5.7), Value(27.0), Value(0.3), ({ const Value t162356[] = {listed({Value(200.0), Value(70.0), Value(60.0)})}; call(q2_70480, undefined, t162356, uint32_t(1)); }), Value(false)}; invoke(t162354, NM(204), SITE(106584), t162355, uint32_t(6)); }); });
return undefined;
}
// diamond 92545
Value w11646(const Call& c) { Globals& G = *now_; (void)c;     Value K_70931 = c[0]; Value P14_70932 = c[1]; Value a2_70933 = c[2]; Value b_70934 = c[3]; Value r_70935 = c[4]; Value draw4_70936 = c[5]; 
(void)({ const Value t163617 = P14_70932; ({ const Value t163618[] = {listed({listed({Value((num(a2_70933) - num(r_70935))), b_70934}), listed({a2_70933, add(b_70934, r_70935)}), listed({add(a2_70933, r_70935), b_70934}), listed({a2_70933, Value((num(b_70934) - num(r_70935)))})}), ({ const Value t163620 = ({ const Value t163619[] = {K_70931}; call(G.near6_1913, undefined, t163619, uint32_t(1)); }); ({ const Value t163621[] = {listed({Value(240.0), Value(196.0), Value(40.0)})}; call(t163620, undefined, t163621, uint32_t(1)); }); })}; invoke(t163617, NM(203), SITE(107245), t163618, uint32_t(2)); }); });
(void)({ Value t163623; t163623 = ({ const Value t163624 = draw4_70936; if (t163624.none()) goto L163622; call(t163624, undefined, nullptr, uint32_t(0)); }); L163622: t163623; });
return undefined;
}
// dango 93120
Value w11710(const Call& c) { Globals& G = *now_; (void)c;     Value K_71350 = c[0]; Value q2_71351 = c[1]; Value T4_71352 = c[2]; 
Value P14_71353 = ({ const Value t164922[] = {K_71350, T4_71352}; call(G.at7_2782, undefined, t164922, uint32_t(2)); }); Value f3_71354 = ({ const Value t164923[] = {K_71350}; call(G.near6_1913, undefined, t164923, uint32_t(1)); });
(void)({ const Value t164924 = T4_71352; ({ const Value t164925[] = {get(T4_71352, NM(0), SITE(107989)), get(T4_71352, NM(33), SITE(107990)), Value(1.8)}; invoke(t164924, NM(281), SITE(107991), t164925, uint32_t(3)); }); });
(void)({ const Value t164926[] = {K_71350, P14_71353, Value(2.8), ({ Value t164928 = listed({TX(7845), TX(7900), TX(7901), TX(2136)}); element(t164928, ({ const Value t164927[] = {get(q2_71351, NM(78), SITE(107992)), Value(4.0)}; call(G.mod2_2693, undefined, t164927, uint32_t(2)); })); }), listed({Value(90.0), Value(130.0), Value(70.0)}), listed({listed({Value(240.0), Value(150.0), Value(170.0)}), listed({Value(240.0), Value(240.0), Value(230.0)}), listed({Value(130.0), Value(160.0), Value(90.0)})}), get(q2_71351, NM(78), SITE(107993))}; call(G.stand3_2789, undefined, t164926, uint32_t(7)); });
(void)({ const Value t164929 = P14_71353; ({ const Value t164930[] = {Value(1.8), Value(0.0), Value(1.9), Value(0.42), ({ const Value t164931[] = {listed({Value(176.0), Value(40.0), Value(44.0)})}; call(f3_71354, undefined, t164931, uint32_t(1)); })}; invoke(t164929, NM(204), SITE(107994), t164930, uint32_t(5)); }); });
(void)({ double t164932 = (num(get(q2_71351, NM(81), SITE(107995))) - 0.5); Value t164933 = add(get(q2_71351, NM(74), SITE(107996)), Value(0.3)); Value t164934 = get(q2_71351, NM(78), SITE(107997)); f3476(K_71350, Value(t164932), t164933, t164934, made(SHAPE(1773), {listed({Value(70.0), Value(92.0), Value(140.0)}), listed({Value(236.0), Value(232.0), Value(220.0)})})); });
(void)({ const Value t164935 = K_71350; ({ const Value t164936[] = {add(get(q2_71351, NM(81), SITE(107998)), Value(2.3)), Value((num(get(q2_71351, NM(74), SITE(107999))) - 0.1)), ({ Obj* t164937 = object(3); copyInto(t164937, ({ const Value t164938 = K_71350; ({ const Value t164939[] = {add(get(q2_71351, NM(78), SITE(108000)), Value(2.0))}; invoke(t164938, NM(323), SITE(108001), t164939, uint32_t(1)); }); })); t164937->put(NM(84), TX(847)); t164937->put(NM(85), Value(1.0)); Value{t164937}; })}; invoke(t164935, NM(96), SITE(108002), t164936, uint32_t(3)); }); });
Value c2_71355 = listed({listed({Value(196.0), Value(40.0), Value(44.0)})});
(void)({ const Value t164940 = P14_71353; ({ const Value t164941[] = {listed({listed({listed({Value(3.4), Value(0.0)}), listed({Value(3.4), Value(2.5)})})}), ({ const Value t164942[] = {listed({Value(150.0), Value(122.0), Value(90.0)})}; call(f3_71354, undefined, t164942, uint32_t(1)); }), Value(1.3)}; invoke(t164940, NM(205), SITE(108003), t164941, uint32_t(3)); }); });
(void)({ const Value t164943 = P14_71353; ({ const Value t164944[] = {listed({listed({Value(2.0), Value(2.2)}), listed({Value(3.4), Value(2.75)}), listed({Value(4.8), Value(2.2)})}), ({ const Value t164945[] = {element(c2_71355, 0.0)}; call(f3_71354, undefined, t164945, uint32_t(1)); })}; invoke(t164943, NM(203), SITE(108004), t164944, uint32_t(2)); }); });
return undefined;
}
// photographers 93445
Value w11748(const Call& c) { Globals& G = *now_; (void)c;     Value K_71590 = c[0]; Value q2_71591 = c[1]; Value T4_71592 = c[2]; 
double n3_71593 = (1.0 + double(i32((num(({ const Value t165606 = T4_71592; ({ const Value t165607[] = {Value(1.0)}; invoke(t165606, NM(97), SITE(108379), t165607, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); Value P14_71594 = ({ const Value t165608[] = {K_71590, T4_71592}; call(G.at7_2782, undefined, t165608, uint32_t(2)); }); Value f3_71595 = ({ const Value t165609[] = {K_71590}; call(G.near6_1913, undefined, t165609, uint32_t(1)); });
{ double j_71596 = 0.0;
for (; (j_71596 < n3_71593); (j_71596 = (j_71596 + 1.0))) {
{
double a2_71597 = (j_71596 * 1.7);
(void)({ const Value t165611 = P14_71594; ({ const Value t165612[] = {listed({listed({listed({Value((a2_71597 + 0.4)), Value(0.0)}), listed({Value((a2_71597 + 0.6)), Value(1.3)})}), listed({listed({Value((a2_71597 + 0.8)), Value(0.0)}), listed({Value((a2_71597 + 0.6)), Value(1.3)})}), listed({listed({Value((a2_71597 + 0.6)), Value(0.0)}), listed({Value((a2_71597 + 0.6)), Value(1.3)})})}), ({ const Value t165613[] = {listed({Value(50.0), Value(52.0), Value(56.0)})}; call(f3_71595, undefined, t165613, uint32_t(1)); }), Value(1.0)}; invoke(t165611, NM(205), SITE(108380), t165612, uint32_t(3)); }); });
(void)({ const Value t165614 = P14_71594; ({ const Value t165615[] = {Value((a2_71597 + 0.45)), Value(1.3), Value(0.3), Value(0.2), ({ const Value t165616[] = {listed({Value(36.0), Value(38.0), Value(42.0)})}; call(f3_71595, undefined, t165616, uint32_t(1)); })}; invoke(t165614, NM(204), SITE(108381), t165615, uint32_t(5)); }); });
(void)({ const Value t165617 = P14_71594; ({ const Value t165618[] = {Value((a2_71597 + 0.7)), Value(1.34), Value(0.24), Value(0.12), ({ const Value t165619[] = {listed({Value(60.0), Value(62.0), Value(66.0)})}; call(f3_71595, undefined, t165619, uint32_t(1)); })}; invoke(t165617, NM(204), SITE(108382), t165618, uint32_t(5)); }); });
(void)({ const Value t165620 = K_71590; ({ const Value t165621[] = {add(get(q2_71591, NM(81), SITE(108383)), Value(a2_71597)), get(q2_71591, NM(74), SITE(108384)), ({ Obj* t165622 = object(6); copyInto(t165622, ({ const Value t165623 = K_71590; ({ const Value t165624[] = {({ Value t165625 = get(q2_71591, NM(78), SITE(108385)); add(t165625, Value(j_71596)); })}; invoke(t165623, NM(323), SITE(108386), t165624, uint32_t(1)); }); })); t165622->put(NM(84), TX(638)); t165622->put(NM(85), Value(1.0)); t165622->put(NM(10), TX(60)); t165622->put(NM(115), Value(1.0)); t165622->put(NM(116), TX(7928)); Value{t165622}; })}; invoke(t165620, NM(96), SITE(108387), t165621, uint32_t(3)); }); });
}
} }
return undefined;
}
// flat 96057
Value w11953(const Call& c) { (void)c;   const Value L2_72532 = c.fn->held_()[0]; const Value a2_72535 = c.fn->held_()[1]; const Value sc_72531 = c.fn->held_()[2]; const Value out7_72534 = c.fn->held_()[3]; const Value at11_72533 = c.fn->held_()[4];  Value s0_72544 = c[0]; Value s1_72545 = c[1]; Value o0_72546 = c[2]; Value o1_72547 = c[3]; Value c2_72548 = c[4]; Value t167220 = c[5]; if (t167220.undef()) t167220 = Value(0.03); Value h4_72549 = t167220; Value t167221 = c[6]; if (t167221.undef()) t167221 = Value(3.0); Value k_72550 = t167221; Value t167222 = c[7]; if (t167222.undef()) t167222 = o0_72546; Value o2_72551 = t167222; Value t167223 = c[8]; if (t167223.undef()) t167223 = o1_72547; Value o3_72552 = t167223; 
return ({ const Value t167224 = L2_72532; ({ const Value t167225[] = {f11951(s0_72544, o0_72546, h4_72549, sc_72531, out7_72534, at11_72533), f11951(s0_72544, o1_72547, h4_72549, sc_72531, out7_72534, at11_72533), f11951(s1_72545, o3_72552, h4_72549, sc_72531, out7_72534, at11_72533), f11951(s1_72545, o2_72551, h4_72549, sc_72531, out7_72534, at11_72533), c2_72548, k_72550}; invoke(t167224, NM(1588), SITE(109461), t167225, uint32_t(6)); }); });
}
// dim3 96525
Value w11998(const Call& c) { (void)c;     Value q2_72764 = c[0]; Value k_72765 = c[1]; 
return listed({Value((num(element(q2_72764, 0.0)) * num(k_72765))), Value((num(element(q2_72764, 1.0)) * num(k_72765))), Value((num(element(q2_72764, 2.0)) * num(k_72765)))});
}
// W6 96667
Value f12025(Value f3_72878, Value v_72879, Value S03_72859) { 
return listed({Value((num(({ double t167842 = Jmod(num(S03_72859), 4000.0); add(Value(t167842), get(f3_72878, NM(81), SITE(109971))); })) - num(S03_72859))), v_72879});
}
Value w12025(const Call& c) { (void)c; const Value S03_72859 = c.fn->held_()[0]; return Value(f12025(c[0], c[1], S03_72859)); }
// function 96748
Value w12062(const Call& c) { (void)c;   const Value fine_72964 = c.fn->held_()[0];  Value f3_72994 = c[0]; 
return f12042(f3_72994, listed({Value(66.0), Value(66.0), Value(66.0)}), fine_72964);
}
// function 100061
Value w12376(const Call& c) { Globals& G = *now_; (void)c;   const Value gl_74451 = c.fn->held_()[0];   
double w_74457 = 96.0; Value c2_74458 = ({ const Value t170351 = global(NM(30), SITE(111651)); ({ const Value t170352[] = {TX(303)}; invoke(t170351, NM(591), SITE(111652), t170352, uint32_t(1)); }); });
(void)({ const double t170353 = (G.FANS_3017 * w_74457); set(c2_74458, NM(51), Value(t170353), SITE(111653)); t170353; });
(void)({ const double t170354 = ((G.FRAMES_3018 * 2.0) * w_74457); set(c2_74458, NM(338), Value(t170354), SITE(111654)); t170354; });
(void)({ Value t170357 = ({ const Value t170355 = c2_74458; ({ const Value t170356[] = {TX(304), made(SHAPE(279), {Value(true)})}; invoke(t170355, NM(592), SITE(111655), t170356, uint32_t(2)); }); }); f3746(t170357, w_74457, Value(function(w12377, "", 1, {}, 2))); });
Value t_74459 = ({ const Value t170358 = gl_74451; ({ const Value t170359[] = {get(c2_74458, NM(51), SITE(111656)), get(c2_74458, NM(338), SITE(111657))}; invoke(t170358, NM(1283), SITE(111658), t170359, uint32_t(2)); }); });
(void)({ const Value t170360 = gl_74451; ({ const Value t170361[] = {t_74459, c2_74458}; invoke(t170360, NM(134), SITE(111659), t170361, uint32_t(2)); }); });
return t_74459;
}
// function 100369
Value w12436(const Call& c) { Globals& G = *now_; (void)c;   const Value p_74743 = c.fn->held_()[0];  Value i_74744 = c[0]; 
double d_74745 = std::fabs(({ Value t170927 = get(p_74743, NM(81), SITE(112192)); (num(t170927) - num(get(i_74744, NM(81), SITE(112193)))); }));
return Value((((d_74745 > 103.0) && less(Value(d_74745), add(get(G.STOP_527, NM(127), SITE(112194)), Value(20.0)), 0)) && ({ double t170930 = (({ Value t170929 = ({ const Value t170928[] = {Value(d_74745)}; call(G.slip_528, undefined, t170928, uint32_t(1)); }); (num(t170929) * num(get(G.YARD_816, NM(737), SITE(112195)))); }) - 1.75); less(Value(t170930), add(get(p_74743, NM(1630), SITE(112196)), Value(1.0)), 0); })));
}
// function 100408
Value w12446(const Call& c) { (void)c;     Value i_74778 = c[0]; 
return Value((equal(get(i_74778, NM(9), SITE(112278)), TX(17)) || (equal(get(i_74778, NM(9), SITE(112279)), TX(18)) && ({ Value t170990 = get(i_74778, NM(72), SITE(112280)); !equal(t170990, ({ 0.0; undefined; })); }))));
}
// function 100899
Value w12534(const Call& c) { (void)c;   const Value i_75174 = c.fn->held_()[0];  Value t_75275 = c[0]; 
return Value((((equal(get(t_75275, NM(9), SITE(113384)), TX(97)) && !truthy(get(t_75275, NM(1115), SITE(113385)))) && ({ Value t172102 = get(i_75174, NM(76), SITE(113386)); less(t172102, add(get(t_75275, NM(81), SITE(113387)), Value(70.0)), 1); })) && ({ Value t172103 = get(i_75174, NM(76), SITE(113388)); less(t172103, Value((num(get(t_75275, NM(82), SITE(113389))) - 120.0)), 0); })));
}
// mid4 101225
Value w12578(const Call& c) { Globals& G = *now_; (void)c;     Value a2_75626 = c[0]; Value b_75627 = c[1]; Value t_75628 = c[2]; 
return listed({({ const Value t172673[] = {element(a2_75626, 0.0), element(b_75627, 0.0), t_75628}; call(G.mix_26, undefined, t172673, uint32_t(3)); }), ({ const Value t172674[] = {element(a2_75626, 1.0), element(b_75627, 1.0), t_75628}; call(G.mix_26, undefined, t172674, uint32_t(3)); }), ({ const Value t172675[] = {element(a2_75626, 2.0), element(b_75627, 2.0), t_75628}; call(G.mix_26, undefined, t172675, uint32_t(3)); })});
}
// got 101381
Value w12590(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_75684 = c[0]; Value q2_75685 = c[1]; 
if (equal(n3_75684, get(self, NM(2524), SITE(114167)))) {
{
(void)({ const Value t172829 = q2_75685; set(self, NM(1593), t172829, SITE(114168)); t172829; });
(void)({ const double t172830 = 0.0; set(self, NM(1345), Value(t172830), SITE(114169)); t172830; });
}
}
return undefined;
}
// lamp 101668
Value w12626(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_75843 = c[0]; Value d_75844 = c[1]; Value t173275 = c[2]; if (t173275.undef()) t173275 = (equal(kind3_75843, TX(1711)) ? TX(1410) : (truthy(({ const Value t173276 = regex(TX(7999), ""); ({ const Value t173277[] = {kind3_75843}; invoke(t173276, NM(186), SITE(114582), t173277, uint32_t(1)); }); })) ? TX(22) : TX(1591))); Value col_75845 = t173275; 
Value p_75846 = ({ Value t173279 = ({ const Value t173278[] = {d_75844}; call(G.path3_3142, undefined, t173278, uint32_t(1)); }); element(t173279, (equal(kind3_75843, TX(1405)) ? 0.0 : 1.0)); }); Value on13_75847 = (equal(get(get(self, NM(80), SITE(114585)), NM(180), SITE(114586)), TX(8001)) ? Value(1.0) : ({ const Value t173283 = ({ Value t173281; t173281 = ({ const Value t173282 = get(get(self, NM(80), SITE(114583)), NM(180), SITE(114584)); if (t173282.none()) goto L173280; element(t173282, (equal(kind3_75843, TX(23)) ? TX(142) : (equal(kind3_75843, TX(1405)) ? TX(4490) : (equal(kind3_75843, TX(8000)) ? TX(166) : kind3_75843)))); }); L173280: t173281; }); truthy(t173283) ? t173283 : Value(0.0); }));
(void)({ const Value t173284 = self; ({ const Value t173285[] = {p_75846, col_75845, Value(1.0)}; invoke(t173284, NM(2994), SITE(114587), t173285, uint32_t(3)); }); });
(void)({ const Value t173286 = self; ({ const Value t173287[] = {p_75846, Value(0.35), listed({Value(8.0), Value(9.0), Value(10.0)}), Value(0.55)}; invoke(t173286, NM(195), SITE(114588), t173287, uint32_t(4)); }); });
if (truthy(get(get(self, NM(80), SITE(114589)), NM(451), SITE(114590)))) {
{
Value n3_75848 = ({ const Value t173288[] = {d_75844}; call(G.nums2_3143, undefined, t173288, uint32_t(1)); }); Value x_75849 = ({ const Value t173289 = n3_75848; ({ const Value t173290[] = {Value(function(w12627, "", 2, {}, 2))}; invoke(t173289, NM(4), SITE(114591), t173290, uint32_t(1)); }); }); Value y_75850 = ({ const Value t173291 = n3_75848; ({ const Value t173292[] = {Value(function(w12628, "", 2, {}, 2))}; invoke(t173291, NM(4), SITE(114592), t173292, uint32_t(1)); }); });
(void)({ const Value t173293 = get(get(self, NM(80), SITE(114593)), NM(451), SITE(114594)); ({ const Value t173294[] = {made(SHAPE(1861), {kind3_75843, ({ const Value t173305 = ({ const Value t173295 = self; ({ const Value t173296[] = {d_75844}; invoke(t173295, NM(204), SITE(114595), t173296, uint32_t(1)); }); }); truthy(t173305) ? t173305 : listed({({ const Value t173297 = global(NM(39), SITE(114596)); ({ Arr* t173298 = array(1); spread(t173298, x_75849); const Value t173298r = invoke(t173297, NM(251), SITE(114597), t173298->a, uint32_t(t173298->n)); keep(t173298); t173298r; }); }), ({ const Value t173299 = global(NM(39), SITE(114598)); ({ Arr* t173300 = array(1); spread(t173300, y_75850); const Value t173300r = invoke(t173299, NM(251), SITE(114599), t173300->a, uint32_t(t173300->n)); keep(t173300); t173300r; }); }), ({ const Value t173301 = global(NM(39), SITE(114600)); ({ Arr* t173302 = array(1); spread(t173302, x_75849); const Value t173302r = invoke(t173301, NM(252), SITE(114601), t173302->a, uint32_t(t173302->n)); keep(t173302); t173302r; }); }), ({ const Value t173303 = global(NM(39), SITE(114602)); ({ Arr* t173304 = array(1); spread(t173304, y_75850); const Value t173304r = invoke(t173303, NM(252), SITE(114603), t173304->a, uint32_t(t173304->n)); keep(t173304); t173304r; }); })}); })})}; invoke(t173293, NM(5), SITE(114604), t173294, uint32_t(1)); }); });
}
}
if (less(on13_75847, Value(0.01), 1)) {
{
(void)({ const Value t173306 = self; ({ const Value t173307[] = {p_75846, element(G.GLOW_3147, kind3_75843), on13_75847}; invoke(t173306, NM(2994), SITE(114605), t173307, uint32_t(3)); }); });
(void)({ const Value t173308 = self; ({ const Value t173309[] = {p_75846, listed({Value(255.0), Value(255.0), Value(255.0)}), Value((((equal(kind3_75843, TX(142)) || (equal(kind3_75843, TX(23)) && !truthy(({ Value t173311; t173311 = ({ const Value t173312 = get(get(self, NM(80), SITE(114606)), NM(180), SITE(114607)); if (t173312.none()) goto L173310; get(t173312, NM(510), SITE(114608)); }); L173310: t173311; })))) ? 0.04 : 0.12) * num(on13_75847)))}; invoke(t173308, NM(2994), SITE(114609), t173309, uint32_t(3)); }); });
}
}
return undefined;
}
// over 103126
Value w12690(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76080 = c[0]; 
(void)({ const Value t173762 = P14_76080; ({ const Value t173763[] = {({ const Value t173764[] = {Value(56.5), Value(166.0), Value(60.5), Value(172.0), Value(1.2)}; call(G.bx_3162, undefined, t173764, uint32_t(5)); }), TX(2304)}; invoke(t173762, NM(169), SITE(114757), t173763, uint32_t(2)); }); });
return undefined;
}
// back 103346
Value w12707(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76119 = c[0]; 
(void)({ const Value t173964[] = {P14_76119, TX(8030)}; call(G.line5_3185, undefined, t173964, uint32_t(2)); });
(void)({ const Value t173965 = P14_76119; ({ const Value t173966[] = {({ const Value t173967[] = {Value(63.5), Value(31.0), Value(79.0), Value(33.0), Value(2.5)}; call(G.pan_3164, undefined, t173967, uint32_t(5)); }), Value(0.5), TX(2299), Value(0.7)}; invoke(t173965, NM(156), SITE(114818), t173966, uint32_t(4)); }); });
(void)({ const Value t173968 = P14_76119; ({ const Value t173969[] = {({ const Value t173970[] = {Value((-24.0)), Value(79.6), Value(24.0), Value(81.8), Value(0.8)}; call(G.bx_3162, undefined, t173970, uint32_t(5)); }), TX(2304), Value(0.8)}; invoke(t173968, NM(154), SITE(114819), t173969, uint32_t(3)); }); });
(void)({ const Value t173971[] = {P14_76119, listed({listed({Value(63.0), Value(64.0)}), listed({Value(86.0), Value(65.0)}), listed({Value(84.6), Value(86.0)}), listed({Value(68.0), Value(90.0)})}), TX(8031), Value(true), Value(2.2)}; call(G.lam_5878, undefined, t173971, uint32_t(5)); });
(void)({ const Value t173972 = P14_76119; ({ const Value t173973[] = {TX(1405), ({ const Value t173974[] = {Value((-10.0)), Value(138.0), Value(10.0), Value(140.0), Value(0.8)}; call(G.bx_3162, undefined, t173974, uint32_t(5)); })}; invoke(t173972, NM(217), SITE(114820), t173973, uint32_t(2)); }); });
(void)({ const Value t173975 = P14_76119; ({ const Value t173976[] = {({ const Value t173977[] = {Value(58.0), Value(31.0), Value(70.0), Value(33.8), Value(1.0)}; call(G.bx_3162, undefined, t173977, uint32_t(5)); }), TX(8024)}; invoke(t173975, NM(169), SITE(114821), t173976, uint32_t(2)); }); });
return undefined;
}
// over 103462
Value w12718(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76133 = c[0]; 
(void)({ const Value t174084 = P14_76133; ({ const Value t174085[] = {({ const Value t174086[] = {Value((-32.0)), Value(147.0), Value(32.0), Value(151.0), Value(1.0)}; call(G.bx_3162, undefined, t174086, uint32_t(5)); }), TX(2336)}; invoke(t174084, NM(154), SITE(114854), t174085, uint32_t(2)); }); });
(void)({ Arr* t174087 = array(5); t174087->push(P14_76133); t174087->push(Value(50.0)); t174087->push(Value(152.0)); t174087->push(Value(163.0)); spread(t174087, get(G.LTS_3199, NM(2996), SITE(114855))); const Value t174087r = call(G.beam_3196, undefined, t174087->a, uint32_t(t174087->n)); keep(t174087); t174087r; });
return undefined;
}
// nose 103714
Value w12735(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76192 = c[0]; 
(void)({ const Value t174325 = P14_76192; ({ const Value t174326[] = {({ const Value t174327[] = {Value((-114.0)), Value(50.0), Value(114.0), Value(216.0)}; call(G.bx_3162, undefined, t174327, uint32_t(4)); }), TX(1408), Value(0.28)}; invoke(t174325, NM(154), SITE(114921), t174326, uint32_t(3)); }); });
Value c2_76193 = ({ const Value t174328[] = {listed({Value((-86.0)), Value(40.0), Value(5.0)}), listed({Value(86.0), Value(40.0), Value(5.0)}), listed({Value(99.0), Value(62.0), Value(14.0)}), listed({Value(98.0), Value(136.0), Value(10.0)}), listed({Value(86.0), Value(216.0), Value(10.0)}), listed({Value((-86.0)), Value(216.0), Value(10.0)}), listed({Value((-98.0)), Value(136.0), Value(10.0)}), listed({Value((-99.0)), Value(62.0), Value(14.0)})}; call(G.pp_3161, undefined, t174328, uint32_t(8)); });
(void)({ const Value t174329 = P14_76192; ({ const Value t174330[] = {c2_76193, TX(1430)}; invoke(t174329, NM(154), SITE(114922), t174330, uint32_t(2)); }); });
(void)({ const Value t174331 = P14_76192; ({ const Value t174332[] = {c2_76193, Value(40.0), Value(216.0), listed({listed({Value(0.0), G.SH_3170, Value(0.5)}), listed({Value(0.3), G.SH_3170, Value(0.0)})})}; invoke(t174331, NM(192), SITE(114923), t174332, uint32_t(4)); }); });
(void)({ const Value t174333 = P14_76192; ({ const Value t174334[] = {c2_76193, Value(0.6), TX(2299), Value(0.6)}; invoke(t174333, NM(156), SITE(114924), t174334, uint32_t(4)); }); });
Value a2_76194 = ({ const Value t174335[] = {Value(204.0), Value(113.0), Value(288.0), Value(108.0), Value(14.0), Value((-2.0)), Value(2.0)}; call(G.pan_3164, undefined, t174335, uint32_t(7)); });
(void)({ const Value t174336 = P14_76192; ({ const Value t174337[] = {a2_76194, Value(204.0), Value(290.0), listed({listed({Value(0.0), TX(1400)}), listed({Value(0.14), TX(1430)}), listed({Value(0.6), TX(1430)}), listed({Value(1.0), TX(1339)})})}; invoke(t174336, NM(192), SITE(114925), t174337, uint32_t(4)); }); });
(void)({ const Value t174338 = P14_76192; ({ const Value t174339[] = {({ const Value t174340[] = {Value(196.0), Value(104.0), Value(206.0), Value(112.0), Value(4.0), Value(0.0), Value((-2.0))}; call(G.pan_3164, undefined, t174340, uint32_t(7)); }), Value(196.0), Value(206.0), listed({listed({Value(0.0), TX(1408), Value(0.75)}), listed({Value(1.0), TX(1408), Value(0.25)})})}; invoke(t174338, NM(192), SITE(114926), t174339, uint32_t(4)); }); });
(void)({ const Value t174341 = P14_76192; ({ const Value t174342[] = {a2_76194, Value(0.5), TX(2299), Value(0.5)}; invoke(t174341, NM(156), SITE(114927), t174342, uint32_t(4)); }); });
(void)({ const Value t174343[] = {P14_76192, ({ const Value t174344[] = {Value((-44.0)), Value(236.0), Value(44.0), Value(262.0), Value(7.0)}; call(G.bx_3162, undefined, t174344, uint32_t(5)); }), Value(236.0), Value(262.0), Value(2.4)}; call(G.one5_3205, undefined, t174343, uint32_t(5)); });
(void)({ Value t174345 = listed({Value(136.0), Value(85.0), Value(196.0), Value(78.0), Value(8.0), Value((-1.4)), Value(1.0)}); f4056(P14_76192, t174345, TX(35), made(SHAPE(1863), {Value(170.0), Value(42.0), Value(0.95)})); });
(void)({ const Value t174346 = P14_76192; ({ const Value t174347[] = {({ const Value t174348[] = {Value(100.0), Value(62.0), Value(133.0), Value(80.0), Value(8.0), Value(2.0), Value(0.0)}; call(G.pan_3164, undefined, t174348, uint32_t(7)); }), Value(100.0), Value(133.0), listed({listed({Value(0.0), TX(1339), Value(0.1)}), listed({Value(0.5), TX(1339), Value(0.4)}), listed({Value(1.0), TX(1339), Value(0.1)})})}; invoke(t174346, NM(192), SITE(114928), t174347, uint32_t(4)); }); });
(void)({ const Value t174349[] = {P14_76192, Value(90.0)}; call(G.vanface_3215, undefined, t174349, uint32_t(2)); });
(void)({ const Value t174350[] = {P14_76192, ({ const Value t174351[] = {Value(76.0), Value(48.0), Value(96.0), Value(53.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan_3164, undefined, t174351, uint32_t(7)); }), Value(76.0), Value(96.0)}; call(G.hole2_3187, undefined, t174350, uint32_t(4)); });
(void)({ const Value t174352[] = {P14_76192, Value(77.0), Value(96.0), Value(3.0), Value(47.0), Value(52.0), TX(2318), Value(0.8), Value(1.6)}; call(G.slats_3186, undefined, t174352, uint32_t(9)); });
(void)({ const Value t174353[] = {P14_76192, Value(38.0), Value(70.0), TX(2304), Value(97.0), Value(88.0), Value(1.0)}; call(G.bump2_5881, undefined, t174353, uint32_t(7)); });
(void)({ const Value t174354[] = {P14_76192, Value(56.0), TX(1685)}; call(G.plate3_5882, undefined, t174354, uint32_t(3)); });
(void)({ const Value t174355 = P14_76192; ({ const Value t174356[] = {({ const Value t174357[] = {Value(100.0), Value(280.0), Value(106.0), Value(284.0), Value(1.0)}; call(G.bx_3162, undefined, t174357, uint32_t(5)); }), TX(1410)}; invoke(t174355, NM(169), SITE(114929), t174356, uint32_t(2)); }); });
return undefined;
}
// nose 103806
Value w12741(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76207 = c[0]; 
(void)({ const Value t174440 = P14_76207; ({ const Value t174441[] = {({ const Value t174442[] = {Value(240.0), Value(82.0), Value(276.0), Value(72.0), Value(14.0), Value(0.0), Value(3.0)}; call(G.pan_3164, undefined, t174442, uint32_t(7)); }), Value(240.0), Value(280.0), listed({listed({Value(0.0), TX(1400), Value(0.4)}), listed({Value(0.3), TX(1339), Value(0.0)}), listed({Value(1.0), TX(1339), Value(0.4)})})}; invoke(t174440, NM(192), SITE(114950), t174441, uint32_t(4)); }); });
(void)({ const Value t174443 = P14_76207; ({ const Value t174444[] = {({ const Value t174445[] = {Value(102.0), Value(66.0), Value(150.0), Value(86.0), Value(8.0), Value(2.0), Value(0.0)}; call(G.pan_3164, undefined, t174445, uint32_t(7)); }), Value(102.0), Value(150.0), listed({listed({Value(0.0), TX(1339), Value(0.1)}), listed({Value(0.5), TX(1339), Value(0.45)}), listed({Value(1.0), TX(1339), Value(0.1)})})}; invoke(t174443, NM(192), SITE(114951), t174444, uint32_t(4)); }); });
(void)({ const Value t174446[] = {P14_76207, TX(8086), TX(8087)}; call(G.line5_3185, undefined, t174446, uint32_t(3)); });
(void)({ Value t174447 = listed({Value(154.0), Value(91.0), Value(236.0), Value(82.0), Value(9.0), Value((-1.4)), Value(2.0)}); f4056(P14_76207, t174447, TX(35), made(SHAPE(1863), {Value(196.0), Value(44.0), Value(1.0)})); });
(void)({ const Value t174448[] = {P14_76207, Value(94.0)}; call(G.vanface_3215, undefined, t174448, uint32_t(2)); });
Value d_76208 = ({ const Value t174449[] = {Value(76.0), Value(50.0), Value(100.0), Value(56.0), Value(5.0), Value(0.0), Value(0.8)}; call(G.pan_3164, undefined, t174449, uint32_t(7)); });
(void)({ const Value t174450[] = {P14_76207, d_76208, Value(76.0), Value(100.0)}; call(G.hole2_3187, undefined, t174450, uint32_t(4)); });
(void)({ const Value t174451[] = {P14_76207, Value(78.0), Value(99.0), Value(3.0), Value(49.0), Value(54.0), TX(2318), Value(0.8), Value(1.6)}; call(G.slats_3186, undefined, t174451, uint32_t(9)); });
(void)({ const Value t174452[] = {P14_76207, Value(36.0), Value(72.0), TX(2304), Value(101.0), Value(90.0), Value(1.0)}; call(G.bump2_5881, undefined, t174452, uint32_t(7)); });
(void)({ const Value t174453[] = {P14_76207, ({ const Value t174454[] = {Value(42.0), Value(46.0), Value(51.0), Value(50.0), Value(3.0)}; call(G.pan_3164, undefined, t174454, uint32_t(5)); }), Value(42.0), Value(51.0)}; call(G.hole2_3187, undefined, t174453, uint32_t(4)); });
(void)({ const Value t174455 = P14_76207; ({ const Value t174456[] = {({ const Value t174457[] = {Value(76.0), Value(52.0), Value(6.4), Value(5.0)}; call(G.ov_3163, undefined, t174457, uint32_t(4)); }), TX(1408)}; invoke(t174455, NM(169), SITE(114952), t174456, uint32_t(2)); }); });
(void)({ const Value t174458[] = {P14_76207, Value(61.0), TX(1685)}; call(G.plate3_5882, undefined, t174458, uint32_t(3)); });
return undefined;
}
// lid 104576
Value w12798(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76336 = c[0]; 
(void)({ const Value t175405 = P14_76336; ({ const Value t175406[] = {({ const Value t175407[] = {Value((-126.0)), Value(62.0), Value(126.0), Value(86.0)}; call(G.bx_3162, undefined, t175407, uint32_t(4)); }), TX(2349), Value(0.85)}; invoke(t175405, NM(154), SITE(115218), t175406, uint32_t(3)); }); });
return undefined;
}
// back 104582
Value w12800(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76338 = c[0]; 
Value g_76339 = ({ const Value t175411[] = {Value(130.0), Value(116.0), Value(286.0), Value(104.0), Value(28.0), Value(0.0), Value(3.0)}; call(G.pan_3164, undefined, t175411, uint32_t(7)); });
(void)({ const Value t175412[] = {P14_76338, g_76339, Value(130.0), Value(290.0), Value(3.0)}; call(G.one5_3205, undefined, t175412, uint32_t(5)); });
(void)({ const Value t175413[] = {P14_76338, g_76339, Value(function(w12801, "", 0, {P14_76338}, 2))}; call(G.inside7_3169, undefined, t175413, uint32_t(3)); });
(void)({ const Value t175414 = P14_76338; ({ const Value t175415[] = {TX(23), ({ const Value t175416[] = {Value(70.0), Value(98.0), Value(118.0), Value(104.0), Value(3.0)}; call(G.bx_3162, undefined, t175416, uint32_t(5)); })}; invoke(t175414, NM(217), SITE(115220), t175415, uint32_t(2)); }); });
(void)({ const Value t175417 = P14_76338; ({ const Value t175418[] = {TX(1711), ({ const Value t175419[] = {Value(108.0), Value(106.0), Value(118.0), Value(111.0), Value(2.0)}; call(G.bx_3162, undefined, t175419, uint32_t(5)); })}; invoke(t175417, NM(217), SITE(115221), t175418, uint32_t(2)); }); });
(void)({ const Value t175420 = P14_76338; ({ const Value t175421[] = {TX(2329), ({ const Value t175422[] = {Value(70.0), Value(106.0), Value(82.0), Value(111.0), Value(2.0)}; call(G.bx_3162, undefined, t175422, uint32_t(5)); })}; invoke(t175420, NM(217), SITE(115222), t175421, uint32_t(2)); }); });
(void)({ const Value t175423 = P14_76338; ({ const Value t175424[] = {TX(1405), ({ const Value t175425[] = {Value((-22.0)), Value(300.0), Value(22.0), Value(303.6), Value(1.6)}; call(G.bx_3162, undefined, t175425, uint32_t(5)); })}; invoke(t175423, NM(217), SITE(115223), t175424, uint32_t(2)); }); });
(void)({ const Value t175426 = P14_76338; ({ const Value t175427[] = {TX(8136), Value(0.6), TX(2299), Value(0.5)}; invoke(t175426, NM(156), SITE(115224), t175427, uint32_t(4)); }); });
(void)({ const Value t175428[] = {P14_76338, ({ const Value t175429[] = {Value(38.0), Value(60.0), Value(54.0), Value(66.0), Value(5.0)}; call(G.pan_3164, undefined, t175429, uint32_t(5)); }), Value(38.0), Value(54.0)}; call(G.hole2_3187, undefined, t175428, uint32_t(4)); });
return undefined;
}
// LOG 104960
Value w12831(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76395 = c[0]; Value x_76396 = c[1]; Value y_76397 = c[2]; Value r_76398 = c[3]; Value i_76399 = c[4]; 
Value c2_76400 = ({ Value t175752 = listed({listed({Value(176.0), Value(130.0), Value(84.0)}), listed({Value(164.0), Value(116.0), Value(72.0)}), listed({Value(188.0), Value(144.0), Value(98.0)})}); element(t175752, Jmod(num(i_76399), 3.0)); });
(void)({ const Value t175753 = P14_76395; ({ const Value t175754[] = {({ const Value t175755[] = {x_76396, y_76397, r_76398}; call(G.ov_3163, undefined, t175755, uint32_t(3)); }), listed({Value(84.0), Value(62.0), Value(44.0)})}; invoke(t175753, NM(154), SITE(115306), t175754, uint32_t(2)); }); });
(void)({ const Value t175756 = P14_76395; ({ const Value t175757[] = {({ const Value t175758[] = {x_76396, y_76397, Value((num(r_76398) * 0.86))}; call(G.ov_3163, undefined, t175758, uint32_t(3)); }), c2_76400}; invoke(t175756, NM(154), SITE(115307), t175757, uint32_t(2)); }); });
for (Walk t175759(listed({Value(0.64), Value(0.42), Value(0.22)})); t175759.next();) { Value q2_76401 = t175759.now();
(void)({ const Value t175760 = P14_76395; ({ const Value t175761[] = {({ const Value t175762[] = {add(x_76396, Value((num(r_76398) * 0.06))), Value((num(y_76397) - (num(r_76398) * 0.05))), Value((num(r_76398) * num(q2_76401)))}; call(G.ov_3163, undefined, t175762, uint32_t(3)); }), Value(0.6), listed({Value(112.0), Value(74.0), Value(44.0)}), Value(0.6)}; invoke(t175760, NM(156), SITE(115308), t175761, uint32_t(4)); }); });
}
(void)({ const Value t175763 = P14_76395; ({ const Value t175764[] = {glue({TX(2295), ({ const Value t175765[] = {x_76396}; call(G.N4_3159, undefined, t175765, uint32_t(1)); }), TX(25), ({ const Value t175766[] = {y_76397}; call(G.N4_3159, undefined, t175766, uint32_t(1)); }), TX(2296), ({ const Value t175767[] = {add(x_76396, Value(({ double t175768 = (num(r_76398) * 0.7); (t175768 * std::cos((num(i_76399) * 2.1))); })))}; call(G.N4_3159, undefined, t175767, uint32_t(1)); }), TX(25), ({ const Value t175769[] = {add(y_76397, Value(({ double t175770 = (num(r_76398) * 0.7); (t175770 * std::sin((num(i_76399) * 2.1))); })))}; call(G.N4_3159, undefined, t175769, uint32_t(1)); })}), Value(0.7), listed({Value(90.0), Value(58.0), Value(36.0)}), Value(0.7)}; invoke(t175763, NM(156), SITE(115309), t175764, uint32_t(4)); }); });
(void)({ const Value t175771 = P14_76395; ({ const Value t175772[] = {({ const Value t175773[] = {x_76396, y_76397, r_76398}; call(G.ov_3163, undefined, t175773, uint32_t(3)); }), Value((num(y_76397) - num(r_76398))), add(y_76397, r_76398), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(0.6), TX(1408), Value(0.0)})})}; invoke(t175771, NM(192), SITE(115310), t175772, uint32_t(4)); }); });
return undefined;
}
// nose 105676
Value w12881(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76527 = c[0]; 
(void)f4072(P14_76527, made(SHAPE(1879), {Value(122.0), Value(50.0), Value(312.0), TX(32), listed({Value(190.0), Value(110.0), Value(280.0), Value(104.0), Value(9.0), Value((-1.4)), Value(1.4)}), Value(232.0), listed({Value(124.0), Value(162.0), Value(66.0), Value(72.0), Value(4.0)}), TX(1407), listed({Value(92.0), Value(118.0), TX(1407)}), Value(function(w12882, "lamps", 1, {}, 0)), Value(0.0)}));
Value b_76528 = ({ const Value t176420[] = {listed({Value((-122.0)), Value(26.0), Value(4.0)}), listed({Value(122.0), Value(26.0), Value(4.0)}), listed({Value(136.0), Value(58.0), Value(5.0)}), listed({Value(136.0), Value(86.0), Value(5.0)}), listed({Value(122.0), Value(92.0), Value(4.0)}), listed({Value((-122.0)), Value(92.0), Value(4.0)}), listed({Value((-136.0)), Value(86.0), Value(5.0)}), listed({Value((-136.0)), Value(58.0), Value(5.0)})}; call(G.pp_3161, undefined, t176420, uint32_t(8)); });
(void)({ const Value t176421 = P14_76527; ({ const Value t176422[] = {b_76528, TX(1407)}; invoke(t176421, NM(154), SITE(115518), t176422, uint32_t(2)); }); });
(void)({ const Value t176423 = P14_76527; ({ const Value t176424[] = {b_76528, Value(26.0), Value(92.0), listed({listed({Value(0.0), TX(1408), Value(0.55)}), listed({Value(0.25), TX(1551), Value(0.35)}), listed({Value(0.42), TX(1408), Value(0.3)}), listed({Value(0.7), TX(1551), Value(0.45)}), listed({Value(0.85), TX(1408), Value(0.1)}), listed({Value(1.0), TX(1551), Value(0.5)})})}; invoke(t176423, NM(192), SITE(115519), t176424, uint32_t(4)); }); });
(void)({ const Value t176425 = P14_76527; ({ const Value t176426[] = {b_76528, Value(0.9), TX(1408), Value(0.6)}; invoke(t176425, NM(156), SITE(115520), t176426, uint32_t(4)); }); });
for (Walk t176427(listed({Value(44.0), Value(70.0)})); t176427.next();) { Value y_76531 = t176427.now();
(void)({ const Value t176428 = P14_76527; ({ const Value t176429[] = {glue({TX(8198), y_76531, TX(8199), y_76531}), Value(0.9), TX(1408), Value(0.4)}; invoke(t176428, NM(156), SITE(115521), t176429, uint32_t(4)); }); });
}
{ double x_76532 = 12.0;
for (; (x_76532 < 130.0); (void)(x_76532 = (x_76532 + 20.0))) {
(void)({ const Value t176431 = P14_76527; ({ const Value t176432[] = {({ const Value t176433[] = {Value(x_76532), Value(80.0), Value(3.6)}; call(G.ov_3163, undefined, t176433, uint32_t(3)); }), TX(1410)}; invoke(t176431, NM(169), SITE(115522), t176432, uint32_t(2)); }); });
} }
(void)({ const Value t176434 = P14_76527; ({ const Value t176435[] = {Value(0.0), Value(58.0), Value(33.0), Value(16.5)}; invoke(t176434, NM(542), SITE(115523), t176435, uint32_t(4)); }); });
(void)({ const Value t176436 = P14_76527; ({ const Value t176437[] = {({ const Value t176438[] = {Value((-15.6)), Value(50.4), Value(15.6), Value(65.6), Value(1.0)}; call(G.bx_3162, undefined, t176438, uint32_t(5)); }), listed({Value(54.0), Value(96.0), Value(74.0)})}; invoke(t176436, NM(154), SITE(115524), t176437, uint32_t(2)); }); });
{ double x_76533 = 9.0;
for (; (x_76533 < 120.0); (void)(x_76533 = (x_76533 + 18.0))) {
(void)({ const Value t176440 = P14_76527; ({ const Value t176441[] = {({ const Value t176442[] = {Value(x_76533), Value(312.0), Value(3.0)}; call(G.ov_3163, undefined, t176442, uint32_t(3)); }), TX(1410)}; invoke(t176440, NM(169), SITE(115525), t176441, uint32_t(2)); }); });
} }
(void)({ const Value t176443 = P14_76527; ({ const Value t176444[] = {({ const Value t176445[] = {Value((-70.0)), Value(326.0), Value(70.0), Value(372.0), Value(6.0)}; call(G.bx_3162, undefined, t176445, uint32_t(5)); }), listed({Value(24.0), Value(30.0), Value(66.0)})}; invoke(t176443, NM(154), SITE(115526), t176444, uint32_t(2)); }); });
(void)({ const Value t176446 = P14_76527; ({ const Value t176447[] = {({ const Value t176448[] = {Value((-70.0)), Value(326.0), Value(70.0), Value(372.0), Value(6.0)}; call(G.bx_3162, undefined, t176448, uint32_t(5)); }), Value(2.0), TX(1407), Value(0.9)}; invoke(t176446, NM(156), SITE(115527), t176447, uint32_t(4)); }); });
(void)({ const Value t176449 = P14_76527; ({ const Value t176450[] = {({ const Value t176451[] = {Value(0.0), Value(349.0), Value(17.0)}; call(G.ov_3163, undefined, t176451, uint32_t(3)); }), listed({Value(226.0), Value(70.0), Value(52.0)})}; invoke(t176449, NM(154), SITE(115528), t176450, uint32_t(2)); }); });
for (Walk t176452(listed({listed({Value((-40.0)), Value(340.0)}), listed({Value(40.0), Value(340.0)}), listed({Value((-54.0)), Value(356.0)}), listed({Value(54.0), Value(356.0)})})); t176452.next();) { const Value t176453 = listOf(t176452.now()); Value x_76534 = element(t176453, 0.0); Value y_76535 = element(t176453, 1.0);
(void)({ const Value t176454 = P14_76527; ({ const Value t176455[] = {glue({TX(2295), Value((num(x_76534) - 14.0)), TX(25), y_76535, TX(2312), Value((num(x_76534) - 7.0)), TX(25), add(y_76535, Value(10.0)), TX(183), x_76534, TX(25), add(y_76535, Value(2.0)), TX(183), add(x_76534, Value(14.0)), TX(25), add(y_76535, Value(6.0))}), Value(2.4), TX(1551), Value(0.8)}; invoke(t176454, NM(156), SITE(115529), t176455, uint32_t(4)); }); });
}
for (Walk t176456(listed({Value(92.0), Value(114.0)})); t176456.next();) { Value x_76536 = t176456.now();
{
(void)({ const Value t176457 = P14_76527; ({ const Value t176458[] = {({ const Value t176459[] = {x_76536, Value(348.0), Value(9.4)}; call(G.ov_3163, undefined, t176459, uint32_t(3)); }), TX(1407)}; invoke(t176457, NM(169), SITE(115530), t176458, uint32_t(2)); }); });
(void)({ const Value t176460 = P14_76527; ({ const Value t176461[] = {({ const Value t176462[] = {x_76536, Value(348.0), Value(7.0)}; call(G.ov_3163, undefined, t176462, uint32_t(3)); }), TX(1410)}; invoke(t176460, NM(169), SITE(115531), t176461, uint32_t(2)); }); });
}
}
(void)({ const Value t176463 = P14_76527; ({ const Value t176464[] = {TX(8200), Value(5.0), TX(1407), Value(1.0)}; invoke(t176463, NM(1709), SITE(115532), t176464, uint32_t(4)); }); });
return undefined;
}
// back 105929
Value w12905(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76581 = c[0]; 
(void)({ const Value t176646 = P14_76581; ({ const Value t176647[] = {({ const Value t176648[] = {Value((-122.0)), Value(130.0), Value(122.0), Value(397.0)}; call(G.bx_3162, undefined, t176648, uint32_t(4)); }), Value((-122.0)), Value(122.0), listed({listed({Value(0.0), TX(1408), Value(0.22)}), listed({Value(0.12), TX(1551), Value(0.1)}), listed({Value(0.5), TX(1408), Value(0.12)}), listed({Value(0.9), TX(1408), Value(0.04)}), listed({Value(1.0), TX(1408), Value(0.24)})})}; invoke(t176646, NM(1708), SITE(115586), t176647, uint32_t(4)); }); });
(void)f4059(P14_76581, 121.0, 132.0, 395.0, made(SHAPE(1866), {listed({Value(30.0), Value(74.0)})}));
{ double y_76582 = 150.0;
for (; (y_76582 < 390.0); (void)(y_76582 = (y_76582 + 22.0))) {
(void)({ const Value t176650 = P14_76581; ({ const Value t176651[] = {glue({TX(8151), Value(y_76582), TX(8152), Value((y_76582 - 3.0))}), Value(1.6), TX(2304), Value(0.8)}; invoke(t176650, NM(1709), SITE(115587), t176651, uint32_t(4)); }); });
} }
(void)f4060(P14_76581, 128.0, undefined);
(void)({ const Value t176652[] = {P14_76581, Value(138.0)}; call(G.sheets_3239, undefined, t176652, uint32_t(2)); });
(void)({ const Value t176653[] = {P14_76581, Value(118.0), Value(398.6)}; call(G.tops_3241, undefined, t176653, uint32_t(3)); });
return undefined;
}
// back 106032
Value w12915(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76608 = c[0]; 
(void)({ const Value t176788[] = {P14_76608, TX(8212)}; call(G.line5_3185, undefined, t176788, uint32_t(2)); });
(void)({ const Value t176789 = P14_76608; ({ const Value t176790[] = {({ const Value t176791[] = {Value(61.0), Value(24.0), Value(80.0), Value(25.0), Value(2.5)}; call(G.pan_3164, undefined, t176791, uint32_t(5)); }), TX(1400), Value(0.75)}; invoke(t176789, NM(154), SITE(115629), t176790, uint32_t(3)); }); });
(void)({ const Value t176792[] = {P14_76608, listed({listed({Value(62.0), Value(70.0)}), listed({Value(77.4), Value(70.0)}), listed({Value(76.0), Value(95.0)}), listed({Value(65.0), Value(97.0)})}), TX(8025), Value(true), Value(2.4)}; call(G.lam_5878, undefined, t176792, uint32_t(5)); });
(void)({ const Value t176793 = P14_76608; ({ const Value t176794[] = {TX(1405), ({ const Value t176795[] = {Value((-9.0)), Value(141.0), Value(9.0), Value(143.0), Value(0.8)}; call(G.bx_3162, undefined, t176795, uint32_t(5)); })}; invoke(t176793, NM(217), SITE(115630), t176794, uint32_t(2)); }); });
(void)({ const Value t176796 = P14_76608; ({ const Value t176797[] = {({ const Value t176798[] = {Value((-8.0)), Value(82.6), Value(8.0), Value(84.4), Value(0.8)}; call(G.bx_3162, undefined, t176798, uint32_t(5)); }), TX(1408), Value(0.7)}; invoke(t176796, NM(154), SITE(115631), t176797, uint32_t(3)); }); });
return undefined;
}
// first 106183
Value w12924(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76626 = c[0]; 
for (Walk t176969(listed({Value(0.0)})); t176969.next();) { Value x_76627 = t176969.now();
{
Value d_76628 = ({ const Value t176970[] = {Value(358.0), Value(52.0), Value(372.0), Value(46.0), Value(5.0)}; call(G.pan_3164, undefined, t176970, uint32_t(5)); });
(void)({ const Value t176971 = P14_76626; ({ const Value t176972[] = {d_76628, TX(1339)}; invoke(t176971, NM(154), SITE(115686), t176972, uint32_t(2)); }); });
(void)({ const Value t176973 = P14_76626; ({ const Value t176974[] = {d_76628, Value(358.0), Value(373.0), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(1.0), TX(1408), Value(0.0)})})}; invoke(t176973, NM(192), SITE(115687), t176974, uint32_t(4)); }); });
(void)({ const Value t176975 = P14_76626; ({ const Value t176976[] = {d_76628, Value(0.5), TX(2299), Value(0.6)}; invoke(t176975, NM(156), SITE(115688), t176976, uint32_t(4)); }); });
}
}
return undefined;
}
// vent5 109805
Value f13115(double x_77461, double y_77462, double r_77463, Value P14_77451) { Globals& G = *now_; 
(void)({ const Value t183215 = P14_77451; ({ const Value t183216[] = {({ const Value t183217[] = {Value(x_77461), Value(y_77462), Value((r_77463 + 1.2))}; call(G.ring3_3294, undefined, t183217, uint32_t(3)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t183215, NM(154), SITE(117810), t183216, uint32_t(2)); }); });
(void)({ const Value t183218 = P14_77451; ({ const Value t183219[] = {({ const Value t183220[] = {Value(x_77461), Value(y_77462), Value((r_77463 + 0.9))}; call(G.ring3_3294, undefined, t183220, uint32_t(3)); }), Value(0.5), TX(2336), Value(0.8)}; invoke(t183218, NM(156), SITE(117811), t183219, uint32_t(4)); }); });
(void)({ const Value t183221 = P14_77451; ({ const Value t183222[] = {({ const Value t183223[] = {Value(x_77461), Value(y_77462), Value((r_77463 + 0.1))}; call(G.ring3_3294, undefined, t183223, uint32_t(3)); }), listed({Value(164.0), Value(34.0), Value(36.0)})}; invoke(t183221, NM(154), SITE(117812), t183222, uint32_t(2)); }); });
(void)({ const Value t183224 = P14_77451; ({ const Value t183225[] = {({ const Value t183226[] = {Value(x_77461), Value(y_77462), Value((r_77463 - 0.7))}; call(G.ring3_3294, undefined, t183226, uint32_t(3)); }), TX(2336)}; invoke(t183224, NM(154), SITE(117813), t183225, uint32_t(2)); }); });
(void)({ const Value t183227 = P14_77451; ({ const Value t183228[] = {({ const Value t183229[] = {Value(x_77461), Value(y_77462), Value((r_77463 - 1.4))}; call(G.ring3_3294, undefined, t183229, uint32_t(3)); }), TX(1408)}; invoke(t183227, NM(154), SITE(117814), t183228, uint32_t(2)); }); });
{ double q2_77464 = 0.0;
for (; (q2_77464 < 5.0); (q2_77464 = (q2_77464 + 1.0))) {
{
double a2_77465 = (((q2_77464 * M_PI) * 0.4) + 0.3);
(void)({ const Value t183231 = P14_77451; ({ const Value t183232[] = {glue({TX(2295), Value(x_77461), TX(25), Value(y_77462), TX(2296), Value((x_77461 + (std::cos(a2_77465) * (r_77463 - 1.6)))), TX(25), Value((y_77462 + (std::sin(a2_77465) * (r_77463 - 1.6))))}), Value(0.35), listed({Value(66.0), Value(72.0), Value(76.0)}), Value(0.9)}; invoke(t183231, NM(156), SITE(117815), t183232, uint32_t(4)); }); });
}
} }
return undefined;
}
// g 113155
Value f13273(double d_78272) { Globals& G = *now_; 
return ({ const Value t189609[] = {glue({TX(2313), Value((53.4 + d_78272)), TX(10449), Value((54.0 + d_78272)), TX(10450), Value((54.6 + d_78272)), TX(183), Value((61.0 - d_78272)), TX(10451), Value((62.4 - d_78272)), TX(10452), Value((64.6 - d_78272)), TX(25), Value((76.0 - d_78272)), TX(10453), Value((78.0 - d_78272)), TX(10244), Value((78.8 - d_78272)), TX(2344), Value((78.9 - d_78272))})}; call(G.sym_3368, undefined, t189609, uint32_t(1)); });
}
// wheelM 113999
Value w13326(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78575 = c[0]; 
(void)({ const Value t190982[] = {P14_78575, Value(19.6), Value(3.2), listed({Value(30.0), Value(32.0), Value(34.0)})}; call(G.rim3_3413, undefined, t190982, uint32_t(4)); });
(void)({ const Value t190983 = P14_78575; ({ const Value t190984[] = {TX(10724), listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t190983, NM(169), SITE(120577), t190984, uint32_t(2)); }); });
(void)({ const Value t190985 = P14_78575; ({ const Value t190986[] = {TX(10725), listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t190985, NM(154), SITE(120578), t190986, uint32_t(2)); }); });
(void)({ const Value t190987 = P14_78575; ({ const Value t190988[] = {TX(10726), listed({Value(58.0), Value(96.0), Value(150.0)})}; invoke(t190987, NM(154), SITE(120579), t190988, uint32_t(2)); }); });
(void)({ const Value t190989 = P14_78575; ({ const Value t190990[] = {TX(10727), TX(22)}; invoke(t190989, NM(154), SITE(120580), t190990, uint32_t(2)); }); });
(void)({ const Value t190991 = P14_78575; ({ const Value t190992[] = {TX(10728), listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t190991, NM(154), SITE(120581), t190992, uint32_t(2)); }); });
(void)({ const Value t190993 = P14_78575; ({ const Value t190994[] = {TX(10728), Value((-10.0)), Value(7.0), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(1.0), TX(2318), Value(0.3)})})}; invoke(t190993, NM(192), SITE(120582), t190994, uint32_t(4)); }); });
(void)({ const Value t190995 = P14_78575; ({ const Value t190996[] = {({ const Value t190997[] = {Value(0.0), Value(0.0), Value(3.4)}; call(G.el_3403, undefined, t190997, uint32_t(3)); }), Value(0.4), TX(1408), Value(0.8)}; invoke(t190995, NM(156), SITE(120583), t190996, uint32_t(4)); }); });
(void)({ const Value t190998 = P14_78575; ({ const Value t190999[] = {({ const Value t191000[] = {Value(11.6), Value((-0.8)), Value(5.0), Value(4.0), Value(0.6)}; call(G.rr_3402, undefined, t191000, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t190998, NM(169), SITE(120584), t190999, uint32_t(2)); }); });
return undefined;
}
// dash 116119
Value w13405(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79066 = c[0]; 
(void)({ const Value t194637 = P14_79066; ({ const Value t194638[] = {TX(11480), listed({Value(36.0), Value(38.0), Value(39.0)})}; invoke(t194637, NM(154), SITE(121989), t194638, uint32_t(2)); }); });
(void)({ const Value t194639 = P14_79066; ({ const Value t194640[] = {TX(11481), Value((-30.0)), Value((-20.0)), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(0.7), TX(1408), Value(0.05)}), listed({Value(1.0), listed({Value(104.0), Value(109.0), Value(112.0)}), Value(0.5)})})}; invoke(t194639, NM(192), SITE(121990), t194640, uint32_t(4)); }); });
(void)({ const Value t194641 = P14_79066; ({ const Value t194642[] = {TX(11482), Value((-48.0)), Value((-21.0)), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(100.0)}), Value(0.5)})})}; invoke(t194641, NM(192), SITE(121991), t194642, uint32_t(4)); }); });
Value H5_79067 = TX(11483);
(void)({ const Value t194643 = P14_79066; ({ const Value t194644[] = {H5_79067, listed({Value(32.0), Value(34.0), Value(35.0)})}; invoke(t194643, NM(154), SITE(121992), t194644, uint32_t(2)); }); });
(void)({ const Value t194645 = P14_79066; ({ const Value t194646[] = {TX(11484), Value((-20.6)), Value((-15.6)), listed({listed({Value(0.0), TX(1408), Value(0.1)}), listed({Value(0.5), listed({Value(70.0), Value(74.0), Value(76.0)}), Value(0.6)}), listed({Value(1.0), listed({Value(118.0), Value(123.0), Value(126.0)}), Value(0.85)})})}; invoke(t194645, NM(192), SITE(121993), t194646, uint32_t(4)); }); });
(void)({ const Value t194647 = P14_79066; ({ const Value t194648[] = {TX(11485), Value(0.35), TX(1408), Value(0.9)}; invoke(t194647, NM(156), SITE(121994), t194648, uint32_t(4)); }); });
(void)({ const Value t194649 = P14_79066; ({ const Value t194650[] = {TX(11486), listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t194649, NM(154), SITE(121995), t194650, uint32_t(2)); }); });
for (Walk t194651(listed({listed({Value((-14.6)), Value(15.0)}), listed({Value(1.4), Value(15.0)}), listed({Value(16.0), Value(12.4)})})); t194651.next();) { const Value t194652 = listOf(t194651.now()); Value x_79070 = element(t194652, 0.0); Value w_79071 = element(t194652, 1.0);
{
(void)({ const Value t194653 = P14_79066; ({ const Value t194654[] = {({ const Value t194655[] = {x_79070, Value((-28.0)), add(w_79071, Value(0.8)), Value(14.2), Value(2.8)}; call(G.oct_3436, undefined, t194655, uint32_t(5)); }), listed({Value(46.0), Value(49.0), Value(51.0)})}; invoke(t194653, NM(154), SITE(121996), t194654, uint32_t(2)); }); });
(void)({ const Value t194656 = P14_79066; ({ const Value t194657[] = {({ const Value t194658[] = {x_79070, Value((-28.0)), w_79071, Value(13.4), Value(2.6)}; call(G.oct_3436, undefined, t194658, uint32_t(5)); }), listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t194656, NM(154), SITE(121997), t194657, uint32_t(2)); }); });
(void)({ const Value t194659 = P14_79066; ({ const Value t194660[] = {({ const Value t194661[] = {x_79070, Value((-28.0)), w_79071, Value(13.4), Value(2.6)}; call(G.oct_3436, undefined, t194661, uint32_t(5)); }), Value(0.25), TX(1408), Value(1.0)}; invoke(t194659, NM(156), SITE(121998), t194660, uint32_t(4)); }); });
}
}
(void)({ const Value t194662 = P14_79066; ({ const Value t194663[] = {({ const Value t194664[] = {Value((-27.0)), Value((-26.0)), Value(6.0), Value(3.2), Value(0.4)}; call(G.box6_3371, undefined, t194664, uint32_t(5)); }), TX(1408)}; invoke(t194662, NM(154), SITE(121999), t194663, uint32_t(2)); }); });
(void)({ const Value t194665 = P14_79066; ({ const Value t194666[] = {({ const Value t194667[] = {Value((-27.0)), Value((-30.6)), Value(6.0), Value(3.2), Value(0.4)}; call(G.box6_3371, undefined, t194667, uint32_t(5)); }), TX(1408)}; invoke(t194665, NM(154), SITE(122000), t194666, uint32_t(2)); }); });
for (Walk t194668(listed({Value((-26.0)), Value((-30.6))})); t194668.next();) { Value y_79072 = t194668.now();
{
(void)({ const Value t194669 = P14_79066; ({ const Value t194670[] = {({ const Value t194671[] = {Value((-27.0)), y_79072, Value(6.0), Value(3.2), Value(0.4)}; call(G.box6_3371, undefined, t194671, uint32_t(5)); }), Value(0.3), listed({Value(150.0), Value(112.0), Value(66.0)}), Value(0.8)}; invoke(t194669, NM(156), SITE(122001), t194670, uint32_t(4)); }); });
(void)({ const Value t194672 = P14_79066; ({ const Value t194673[] = {({ const Value t194674[] = {Value((-27.0)), y_79072, Value(5.0), Value(2.4), Value(0.3)}; call(G.box6_3371, undefined, t194674, uint32_t(5)); }), Value((num(y_79072) - 1.2)), add(y_79072, Value(1.2)), listed({listed({Value(0.0), listed({Value(34.0), Value(37.0), Value(39.0)})}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(92.0)})})})}; invoke(t194672, NM(192), SITE(122002), t194673, uint32_t(4)); }); });
}
}
(void)({ const Value t194675 = P14_79066; ({ const Value t194676[] = {TX(11487), listed({Value(30.0), Value(33.0), Value(34.0)})}; invoke(t194675, NM(154), SITE(122003), t194676, uint32_t(2)); }); });
(void)({ const Value t194677 = P14_79066; ({ const Value t194678[] = {TX(11488), Value(0.25), TX(2318), Value(0.6)}; invoke(t194677, NM(156), SITE(122004), t194678, uint32_t(4)); }); });
Value O2_79068 = TX(11489);
(void)({ const Value t194679 = P14_79066; ({ const Value t194680[] = {O2_79068, listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t194679, NM(154), SITE(122005), t194680, uint32_t(2)); }); });
(void)({ const Value t194681 = P14_79066; ({ const Value t194682[] = {O2_79068, Value(0.35), listed({Value(58.0), Value(62.0), Value(64.0)}), Value(0.9)}; invoke(t194681, NM(156), SITE(122006), t194682, uint32_t(4)); }); });
for (Walk t194683(listed({listed({Value(27.4), Value((-23.9)), listed({Value(70.0), Value(24.0), Value(22.0)})}), listed({Value(29.5), Value((-23.9)), listed({Value(66.0), Value(40.0), Value(18.0)})}), listed({Value(27.4), Value((-26.6)), listed({Value(70.0), Value(24.0), Value(22.0)})}), listed({Value(29.5), Value((-26.6)), listed({Value(24.0), Value(60.0), Value(34.0)})})})); t194683.next();) { const Value t194684 = listOf(t194683.now()); Value x_79073 = element(t194684, 0.0); Value y_79074 = element(t194684, 1.0); Value c2_79075 = element(t194684, 2.0);
(void)({ const Value t194685 = P14_79066; ({ const Value t194686[] = {({ const Value t194687[] = {x_79073, y_79074, Value(1.7), Value(1.9), Value(0.45)}; call(G.oct_3436, undefined, t194687, uint32_t(5)); }), c2_79075, Value(0.85)}; invoke(t194685, NM(154), SITE(122007), t194686, uint32_t(3)); }); });
}
(void)({ const Value t194688 = P14_79066; ({ const Value t194689[] = {({ const Value t194690[] = {Value(35.6), Value((-28.9)), Value(0.5)}; call(G.ell_3370, undefined, t194690, uint32_t(3)); }), TX(1408)}; invoke(t194688, NM(154), SITE(122008), t194689, uint32_t(2)); }); });
{ double i_79076 = 0.0;
for (; (i_79076 < 7.0); (i_79076 = (i_79076 + 1.0))) {
{
double x_79077 = (27.2 + (i_79076 * 2.7)); bool g_79078 = (i_79076 < 3.0);
(void)({ const Value t194692 = P14_79066; ({ const Value t194693[] = {({ const Value t194694[] = {Value(x_79077), Value((-32.9)), Value(2.3), Value(4.6), Value(0.2)}; call(G.box6_3371, undefined, t194694, uint32_t(5)); }), (g_79078 ? listed({Value(150.0), Value(108.0), Value(60.0)}) : listed({Value(20.0), Value(22.0), Value(23.0)}))}; invoke(t194692, NM(154), SITE(122009), t194693, uint32_t(2)); }); });
if (g_79078) {
{
(void)({ const Value t194695 = P14_79066; ({ const Value t194696[] = {({ const Value t194697[] = {Value(x_79077), Value((-32.9)), Value(1.6), Value(3.8), Value(0.2)}; call(G.box6_3371, undefined, t194697, uint32_t(5)); }), (truthy(i_79076) ? listed({Value(24.0), Value(27.0), Value(29.0)}) : listed({Value(84.0), Value(24.0), Value(30.0)}))}; invoke(t194695, NM(154), SITE(122010), t194696, uint32_t(2)); }); });
(void)({ const Value t194698 = P14_79066; ({ const Value t194699[] = {({ const Value t194700[] = {Value(x_79077), Value((-31.9)), Value(1.6), Value(1.8), Value(0.2)}; call(G.box6_3371, undefined, t194700, uint32_t(5)); }), Value((-32.8)), Value((-31.0)), listed({listed({Value(0.0), TX(1551), Value(0.02)}), listed({Value(1.0), TX(1551), Value(0.3)})})}; invoke(t194698, NM(192), SITE(122011), t194699, uint32_t(4)); }); });
}
} else {
(void)({ const Value t194701 = P14_79066; ({ const Value t194702[] = {({ const Value t194703[] = {Value(x_79077), Value((-32.9)), Value(2.3), Value(4.6), Value(0.2)}; call(G.box6_3371, undefined, t194703, uint32_t(5)); }), Value(0.2), listed({Value(62.0), Value(66.0), Value(68.0)}), Value(0.8)}; invoke(t194701, NM(156), SITE(122012), t194702, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t194704 = P14_79066; ({ const Value t194705[] = {TX(11490), listed({Value(26.0), Value(28.0), Value(29.0)})}; invoke(t194704, NM(154), SITE(122013), t194705, uint32_t(2)); }); });
for (Walk t194706(listed({Value(29.0), Value(41.4)})); t194706.next();) { Value x_79079 = t194706.now();
(void)({ const Value t194707[] = {P14_79066, x_79079, Value((-41.4)), Value(10.8), Value(4.4), Value(3.0)}; call(G.slats2_3397, undefined, t194707, uint32_t(6)); });
}
(void)({ const Value t194708 = P14_79066; ({ const Value t194709[] = {({ const Value t194710[] = {Value(35.0), Value((-46.8)), Value(20.0), Value(4.8), Value(0.4)}; call(G.box6_3371, undefined, t194710, uint32_t(5)); }), TX(1408)}; invoke(t194708, NM(154), SITE(122014), t194709, uint32_t(2)); }); });
(void)({ const Value t194711 = P14_79066; ({ const Value t194712[] = {({ const Value t194713[] = {Value(35.0), Value((-46.8)), Value(20.0), Value(4.8), Value(0.4)}; call(G.box6_3371, undefined, t194713, uint32_t(5)); }), Value(0.3), TX(2318), Value(0.8)}; invoke(t194711, NM(156), SITE(122015), t194712, uint32_t(4)); }); });
(void)({ const Value t194714 = P14_79066; ({ const Value t194715[] = {TX(11491), TX(1408), Value(0.18)}; invoke(t194714, NM(154), SITE(122016), t194715, uint32_t(3)); }); });
for (Walk t194716(listed({listed({Value((-47.0)), Value((-29.4)), Value(4.4)}), listed({Value(104.0), Value((-29.4)), Value(4.2)})})); t194716.next();) { const Value t194717 = listOf(t194716.now()); Value x_79080 = element(t194717, 0.0); Value y_79081 = element(t194717, 1.0); Value r_79082 = element(t194717, 2.0);
{
(void)({ const Value t194718 = P14_79066; ({ const Value t194719[] = {({ const Value t194720[] = {x_79080, y_79081, add(r_79082, Value(0.7))}; call(G.ell_3370, undefined, t194720, uint32_t(3)); }), listed({Value(48.0), Value(51.0), Value(53.0)})}; invoke(t194718, NM(154), SITE(122017), t194719, uint32_t(2)); }); });
(void)({ const Value t194721 = P14_79066; ({ const Value t194722[] = {({ const Value t194723[] = {x_79080, y_79081, r_79082}; call(G.ell_3370, undefined, t194723, uint32_t(3)); }), TX(1408)}; invoke(t194721, NM(154), SITE(122018), t194722, uint32_t(2)); }); });
{ double k_79083 = (-2.0);
for (; (k_79083 < 3.0); (k_79083 = (k_79083 + 1.0))) {
(void)({ const Value t194725 = P14_79066; ({ const Value t194726[] = {glue({TX(2295), Value((num(x_79080) - std::sqrt(({ double t194728 = (num(r_79082) * num(r_79082)); (t194728 - (({ double t194727 = k_79083; (t194727 * k_79083); }) * 1.8)); })))), TX(25), add(y_79081, Value((k_79083 * 1.34))), TX(2296), add(x_79080, Value(std::sqrt(({ double t194730 = (num(r_79082) * num(r_79082)); (t194730 - (({ double t194729 = k_79083; (t194729 * k_79083); }) * 1.8)); })))), TX(25), add(y_79081, Value((k_79083 * 1.34)))}), Value(0.4), TX(2318), Value(0.7)}; invoke(t194725, NM(156), SITE(122019), t194726, uint32_t(4)); }); });
} }
(void)({ const Value t194731 = P14_79066; ({ const Value t194732[] = {({ const Value t194733[] = {x_79080, y_79081, Value(1.0)}; call(G.ell_3370, undefined, t194733, uint32_t(3)); }), TX(2318)}; invoke(t194731, NM(154), SITE(122020), t194732, uint32_t(2)); }); });
}
}
Value G14_79069 = TX(11492);
(void)({ const Value t194734 = P14_79066; ({ const Value t194735[] = {G14_79069, Value((-42.0)), Value((-29.0)), listed({listed({Value(0.0), listed({Value(28.0), Value(30.0), Value(31.0)})}), listed({Value(1.0), listed({Value(58.0), Value(62.0), Value(64.0)})})})}; invoke(t194734, NM(192), SITE(122021), t194735, uint32_t(4)); }); });
(void)({ const Value t194736 = P14_79066; ({ const Value t194737[] = {G14_79069, Value(0.4), TX(1408), Value(0.8)}; invoke(t194736, NM(156), SITE(122022), t194737, uint32_t(4)); }); });
(void)({ const Value t194738 = P14_79066; ({ const Value t194739[] = {({ const Value t194740[] = {Value(76.0), Value((-32.4)), Value(5.0), Value(1.2), Value(0.3)}; call(G.box6_3371, undefined, t194740, uint32_t(5)); }), TX(1408)}; invoke(t194738, NM(154), SITE(122023), t194739, uint32_t(2)); }); });
(void)({ const Value t194741[] = {P14_79066, Value(54.0), Value(19.0), Value(24.0), Value(6.6)}; call(G.mirror7_3376, undefined, t194741, uint32_t(5)); });
return undefined;
}
// draw 117282
Value w13438(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79393 = c[0]; 
for (Walk t196700(listed({Value((-1.0)), Value(1.0)})); t196700.next();) { Value s2_79396 = t196700.now();
{
Value d_79397 = glue({TX(2295), Value((num(s2_79396) * 9.6)), TX(11872), Value((num(s2_79396) * 13.4)), TX(11873), Value((num(s2_79396) * 14.4)), TX(11874), Value((num(s2_79396) * 11.6)), TX(11875)});
(void)({ const Value t196701 = P14_79393; ({ const Value t196702[] = {d_79397, listed({Value(186.0), Value(189.0), Value(188.0)})}; invoke(t196701, NM(154), SITE(122798), t196702, uint32_t(2)); }); });
(void)({ const Value t196703 = P14_79393; ({ const Value t196704[] = {d_79397, Value(0.3), TX(2299), Value(0.8)}; invoke(t196703, NM(156), SITE(122799), t196704, uint32_t(4)); }); });
}
}
Value R3_79394 = TX(11876);
(void)({ const Value t196705 = P14_79393; ({ const Value t196706[] = {R3_79394, Value(2.8), listed({Value(24.0), Value(26.0), Value(27.0)}), Value(1.0)}; invoke(t196705, NM(156), SITE(122800), t196706, uint32_t(4)); }); });
{
Value c2_79398 = get(P14_79393, NM(99), SITE(122801));
(void)({ const Value t196707 = c2_79398; invoke(t196707, NM(54), SITE(122802), nullptr, uint32_t(0)); });
(void)({ Value t196709; t196709 = ({ const Value t196710 = c2_79398; const Value t196711 = get(t196710, NM(1093), SITE(122803)); if (t196711.none()) goto L196708; ({ const Value t196712[] = {listed({Value(0.55), Value(0.55)})}; call(t196711, t196710, t196712, uint32_t(1)); }); }); L196708: t196709; });
(void)({ const Value t196713 = P14_79393; ({ const Value t196714[] = {R3_79394, Value(2.2), listed({Value(82.0), Value(86.0), Value(88.0)}), Value(0.5)}; invoke(t196713, NM(156), SITE(122804), t196714, uint32_t(4)); }); });
(void)({ const Value t196715 = c2_79398; invoke(t196715, NM(61), SITE(122805), nullptr, uint32_t(0)); });
}
(void)({ const Value t196716 = P14_79393; ({ const Value t196717[] = {TX(11877), Value(0.5), TX(1551), Value(0.5)}; invoke(t196716, NM(156), SITE(122806), t196717, uint32_t(4)); }); });
for (Walk t196718(listed({Value((-1.0)), Value(1.0)})); t196718.next();) { Value s2_79399 = t196718.now();
{
Value G14_79401 = glue({TX(2295), f13439(listed({listed({Value(11.0), Value(11.0)})}), s2_79399), TX(2312), f13439(listed({listed({Value(14.4), Value(9.4)}), listed({Value(18.2), Value(4.0)}), listed({Value(18.5), Value(0.0)})}), s2_79399), TX(2312), f13439(listed({listed({Value(18.4), Value((-4.0))}), listed({Value(17.4), Value((-7.0))}), listed({Value(16.0), Value((-8.4))})}), s2_79399), TX(2296), f13439(listed({listed({Value(12.6), Value((-7.4))})}), s2_79399), TX(2312), f13439(listed({listed({Value(11.0), Value((-7.6))}), listed({Value(9.0), Value((-8.4))}), listed({Value(8.0), Value((-7.6))})}), s2_79399), TX(2312), f13439(listed({listed({Value(8.4), Value((-4.6))}), listed({Value(11.4), Value((-4.0))}), listed({Value(13.4), Value(0.0)})}), s2_79399), TX(2312), f13439(listed({listed({Value(14.0), Value(3.0)}), listed({Value(11.0), Value(6.0)}), listed({Value(9.4), Value(8.6)})}), s2_79399), TX(2297)});
(void)({ const Value t196719 = P14_79393; ({ const Value t196720[] = {G14_79401, listed({Value(142.0), Value(24.0), Value(32.0)})}; invoke(t196719, NM(154), SITE(122807), t196720, uint32_t(2)); }); });
(void)({ const Value t196721 = P14_79393; ({ const Value t196722[] = {G14_79401, Value(({ double t196723 = (num(s2_79399) * 8.0); Jmin(t196723, (num(s2_79399) * 18.5)); })), Value(({ double t196724 = (num(s2_79399) * 8.0); Jmax(t196724, (num(s2_79399) * 18.5)); })), (less(s2_79399, Value(0.0), 1) ? listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(0.6), TX(1551), Value(0.08)}), listed({Value(1.0), TX(1408), Value(0.4)})}) : listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(0.4), TX(1551), Value(0.08)}), listed({Value(1.0), TX(1408), Value(0.3)})}))}; invoke(t196721, NM(1708), SITE(122808), t196722, uint32_t(4)); }); });
(void)({ const Value t196725 = P14_79393; ({ const Value t196726[] = {G14_79401, Value(0.3), TX(1408), Value(0.7)}; invoke(t196725, NM(156), SITE(122809), t196726, uint32_t(4)); }); });
}
}
Value F6_79395 = TX(11878);
(void)({ const Value t196727 = P14_79393; ({ const Value t196728[] = {F6_79395, Value((-17.0)), Value(5.0), listed({listed({Value(0.0), listed({Value(96.0), Value(93.0), Value(88.0)})}), listed({Value(0.5), listed({Value(178.0), Value(174.0), Value(166.0)})}), listed({Value(1.0), listed({Value(136.0), Value(133.0), Value(127.0)})})})}; invoke(t196727, NM(192), SITE(122810), t196728, uint32_t(4)); }); });
(void)({ const Value t196729 = P14_79393; ({ const Value t196730[] = {F6_79395, Value(0.3), TX(2299), Value(0.7)}; invoke(t196729, NM(156), SITE(122811), t196730, uint32_t(4)); }); });
(void)({ const Value t196731 = P14_79393; ({ const Value t196732[] = {({ const Value t196733[] = {Value(0.0), Value((-13.4)), Value(3.4), Value(1.0), Value(0.2)}; call(G.box6_3371, undefined, t196733, uint32_t(5)); }), listed({Value(60.0), Value(60.0), Value(58.0)})}; invoke(t196731, NM(154), SITE(122812), t196732, uint32_t(2)); }); });
(void)({ const Value t196734 = P14_79393; ({ const Value t196735[] = {({ const Value t196736[] = {Value(0.0), Value((-2.0)), Value(6.9)}; call(G.ell_3370, undefined, t196736, uint32_t(3)); }), TX(1408)}; invoke(t196734, NM(154), SITE(122813), t196735, uint32_t(2)); }); });
(void)({ const Value t196737 = P14_79393; ({ const Value t196738[] = {({ const Value t196739[] = {Value(0.0), Value((-2.0)), Value(6.5)}; call(G.ell_3370, undefined, t196739, uint32_t(3)); }), listed({Value(32.0), Value(34.0), Value(35.0)})}; invoke(t196737, NM(154), SITE(122814), t196738, uint32_t(2)); }); });
(void)({ const Value t196740 = P14_79393; ({ const Value t196741[] = {({ const Value t196742[] = {Value(0.0), Value((-2.0)), Value(6.5)}; call(G.ell_3370, undefined, t196742, uint32_t(3)); }), Value((-9.0)), Value(5.0), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(0.6), TX(1408), Value(0.0)}), listed({Value(1.0), listed({Value(116.0), Value(121.0), Value(124.0)}), Value(0.45)})})}; invoke(t196740, NM(192), SITE(122815), t196741, uint32_t(4)); }); });
(void)({ const Value t196743 = P14_79393; ({ const Value t196744[] = {({ const Value t196745[] = {Value(0.0), Value((-2.0)), Value(2.6), Value(1.8)}; call(G.ell_3370, undefined, t196745, uint32_t(4)); }), TX(1407)}; invoke(t196743, NM(154), SITE(122816), t196744, uint32_t(2)); }); });
(void)({ const Value t196746 = P14_79393; ({ const Value t196747[] = {({ const Value t196748[] = {Value(0.0), Value((-2.0)), Value(2.1), Value(1.35)}; call(G.ell_3370, undefined, t196748, uint32_t(4)); }), listed({Value(32.0), Value(34.0), Value(35.0)})}; invoke(t196746, NM(154), SITE(122817), t196747, uint32_t(2)); }); });
for (Walk t196749(listed({Value((-8.9)), Value(8.9)})); t196749.next();) { Value x_79405 = t196749.now();
{
(void)({ const Value t196750 = P14_79393; ({ const Value t196751[] = {({ const Value t196752[] = {x_79405, Value(0.9), Value(1.45)}; call(G.ell_3370, undefined, t196752, uint32_t(3)); }), TX(1408)}; invoke(t196750, NM(154), SITE(122818), t196751, uint32_t(2)); }); });
(void)({ const Value t196753 = P14_79393; ({ const Value t196754[] = {({ const Value t196755[] = {x_79405, Value(0.9), Value(1.45)}; call(G.ell_3370, undefined, t196755, uint32_t(3)); }), Value(0.25), TX(2336), Value(0.7)}; invoke(t196753, NM(156), SITE(122819), t196754, uint32_t(4)); }); });
}
}
return undefined;
}
// lid4 119298
Value w13517(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79903 = c[0]; Value x02_79904 = c[1]; Value x12_79905 = c[2]; Value y02_79906 = c[3]; Value y12_79907 = c[4]; 
return ({ const Value t200614 = P14_79903; ({ const Value t200615[] = {({ const Value t200616[] = {x02_79904, y02_79906, x12_79905, y12_79907, Value(3.0)}; call(G.box7_3488, undefined, t200616, uint32_t(5)); }), Value(0.6), TX(1408), Value(0.85)}; invoke(t200614, NM(1709), SITE(124146), t200615, uint32_t(4)); }); });
}
// draw 119498
Value w13545(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80049 = c[0]; Value L2_80050 = c[1]; Value X_80051 = c[2]; 
const Value t200970 = listOf(({ const Value t200969[] = {P14_80049, L2_80050, X_80051, made(SHAPE(1895), {Value(0.9), Value(0.92), Value(3.0), Value(3.0), Value(1.0)})}; call(G.gap2_3483, undefined, t200969, uint32_t(4)); })); Value x_80052 = element(t200970, 0.0); Value y_80053 = element(t200970, 1.0);
(void)({ const Value t200971[] = {P14_80049, ({ const Value t200972[] = {Value((num(x_80052) * 0.6)), Value(0.0), Value((num(x_80052) * 0.36)), y_80053}; call(G.between4_3493, undefined, t200972, uint32_t(4)); }), Value(0.0), y_80053, Value(0.07)}; call(G.raise_3486, undefined, t200971, uint32_t(5)); });
(void)({ const Value t200973[] = {P14_80049, ({ const Value t200974[] = {Value((num(x_80052) * 0.6)), Value(0.0), Value((num(x_80052) * 0.36)), y_80053}; call(G.two5_3491, undefined, t200974, uint32_t(4)); }), Value(0.36)}; call(G.fold_3485, undefined, t200973, uint32_t(3)); });
(void)({ const Value t200975[] = {P14_80049, Value((num(x_80052) * 0.3)), Value((num(L2_80050) * 0.36))}; call(G.jets_3490, undefined, t200975, uint32_t(3)); });
return undefined;
}
// draw 119663
Value w13565(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80159 = c[0]; Value L2_80160 = c[1]; Value X_80161 = c[2]; 
const Value t201265 = listOf(({ const Value t201264[] = {P14_80159, L2_80160, X_80161, made(SHAPE(1895), {Value(0.8), Value(0.46), Value(13.0), Value(22.0), Value(8.0)})}; call(G.gap2_3483, undefined, t201264, uint32_t(4)); })); Value x_80162 = element(t201265, 0.0); Value y_80163 = element(t201265, 1.0);
(void)({ const Value t201266[] = {P14_80159, ({ const Value t201267[] = {Value((num(x_80162) * 0.52)), Value(0.0), Value((num(x_80162) * 0.42)), Value((num(y_80163) - 3.0)), Value(4.0)}; call(G.between4_3493, undefined, t201267, uint32_t(5)); }), Value(0.0), y_80163, Value(0.1)}; call(G.raise_3486, undefined, t201266, uint32_t(5)); });
(void)({ const Value t201268[] = {P14_80159, ({ const Value t201269[] = {Value((num(x_80162) * 0.52)), Value(0.0), Value((num(x_80162) * 0.42)), Value((num(y_80163) - 3.0)), Value(4.0)}; call(G.two5_3491, undefined, t201269, uint32_t(5)); }), Value(0.3), Value(1.4)}; call(G.fold_3485, undefined, t201268, uint32_t(4)); });
Value q2_80164 = ({ const Value t201270[] = {Value((num(L2_80160) - 40.0))}; call(X_80161, undefined, t201270, uint32_t(1)); });
(void)({ const Value t201271[] = {P14_80159, Value((num(({ const Value t201272[] = {Value(4.0)}; call(X_80161, undefined, t201272, uint32_t(1)); })) * 0.84)), Value((num(q2_80164) * 0.78)), Value(0.0), add(L2_80160, Value(20.0)), Value(5.0), Value(25.0), made(SHAPE(1892), {Value(3.0)})}; call(G.wing_3481, undefined, t201271, uint32_t(8)); });
(void)({ const Value t201273[] = {P14_80159, Value((num(q2_80164) * 0.5)), Value((num(q2_80164) * 0.84)), Value((num(L2_80160) - 56.0)), Value((num(L2_80160) - 28.0))}; call(G.lid4_3489, undefined, t201273, uint32_t(5)); });
return undefined;
}
// function 120401
Value w13642(const Call& c) { (void)c;     Value q2_80424 = c[0]; 
return Value(less(element(q2_80424, 3.0), Value(0.0), 3));
}
// function 120793
Value w13698(const Call& c) { (void)c;     Value a2_80714 = c[0]; Value b_80715 = c[1]; 
return Value(({ Value t202778 = get(b_80715, NM(100), SITE(125532)); (num(t202778) - num(get(a2_80714, NM(100), SITE(125533)))); }));
}
// on 122935
Value w13893(const Call& c) { Globals& G = *now_; (void)c;     Value p_81980 = c[0]; Value v_81981 = c[1]; Value t_81982 = c[2]; 
Value f3_81983 = ({ const Value t206070[] = {Value(((({ Value t206071 = get(v_81981, NM(28), SITE(128443)); (num(t206071) / num(get(v_81981, NM(1908), SITE(128444)))); }) - 0.8) / 0.2))}; call(G.clamp11_3597, undefined, t206070, uint32_t(1)); }); Value I2_81984 = TX(5551);
{ double i_81985 = 0.0;
for (; (i_81985 < 10.0); (i_81985 = (i_81985 + 1.0))) {
{
bool on13_81986 = ({ double t206073 = (num(f3_81983) * 10.0); (t206073 > i_81985); }); Value c2_81987 = ((i_81985 < 4.0) ? TX(12672) : ((i_81985 < 8.0) ? TX(12673) : TX(12674)));
if (on13_81986) {
{
(void)({ const double t206074 = 0.25; set(get(p_81980, NM(0), SITE(128445)), NM(151), Value(t206074), SITE(128446)); t206074; });
(void)({ const Value t206075 = p_81980; ({ const Value t206076[] = {Value(((-5.4) + (i_81985 * 1.2))), Value((-5.0)), Value(0.8), c2_81987}; invoke(t206075, NM(207), SITE(128447), t206076, uint32_t(4)); }); });
(void)({ const double t206077 = 1.0; set(get(p_81980, NM(0), SITE(128448)), NM(151), Value(t206077), SITE(128449)); t206077; });
}
}
(void)({ const Value t206078 = p_81980; ({ const Value t206079[] = {Value(((-5.4) + (i_81985 * 1.2))), Value((-5.0)), Value(0.42), (on13_81986 ? c2_81987 : TX(197))}; invoke(t206078, NM(207), SITE(128450), t206079, uint32_t(4)); }); });
}
} }
(void)({ const Value t206080 = p_81980; ({ const Value t206081[] = {get(v_81981, NM(57), SITE(128451)), Value(0.0), Value(0.2), Value(4.6), I2_81984, made(SHAPE(995), {Value(0.6), Value(0.17), Value(0.5)})}; invoke(t206080, NM(2380), SITE(128452), t206081, uint32_t(6)); }); });
(void)({ const Value t206082 = p_81980; ({ const Value t206083[] = {Value((Jround((num(get(v_81981, NM(28), SITE(128453))) / 100.0)) * 100.0)), Value(3.8), Value((-2.0)), Value(1.15), I2_81984, G.TALL8_3608}; invoke(t206082, NM(2380), SITE(128454), t206083, uint32_t(6)); }); });
(void)({ const Value t206084 = p_81980; ({ const Value t206085[] = {get(v_81981, NM(867), SITE(128455)), Value((-4.0)), Value((-2.0)), Value(1.3), I2_81984, G.TALL8_3608}; invoke(t206084, NM(2380), SITE(128456), t206085, uint32_t(6)); }); });
(void)({ const Value t206086 = p_81980; ({ const Value t206087[] = {Value(Jround(num(get(v_81981, NM(1439), SITE(128457))))), Value((-4.0)), Value(2.0), Value(1.1), I2_81984, G.TALL8_3608}; invoke(t206086, NM(2380), SITE(128458), t206087, uint32_t(6)); }); });
(void)({ const Value t206088 = p_81980; ({ const Value t206089[] = {Value(Jround(num(get(v_81981, NM(2179), SITE(128459))))), Value(4.0), Value(2.0), Value(1.1), I2_81984, G.TALL8_3608}; invoke(t206088, NM(2380), SITE(128460), t206089, uint32_t(6)); }); });
(void)({ const Value t206090[] = {p_81980, Value((-5.8)), Value((-3.45)), Value(11.6), Value(0.5), Value(({ Value t206091 = get(v_81981, NM(28), SITE(128461)); (num(t206091) / num(get(v_81981, NM(252), SITE(128462)))); })), I2_81984, TX(12675)}; call(G.bar_3620, undefined, t206090, uint32_t(8)); });
return undefined;
}
// curve3 123770
Value w13972(const Call& c) { Globals& G = *now_; (void)c;     Value a2_82433 = c[0]; Value shut3_82434 = c[1]; 
Value n3_82435 = lengthOf(a2_82433, SITE(129406));

Value d_82439 = glue({TX(2295), ({ const Value t207077[] = {element(element(a2_82433, 0.0), 0.0)}; call(G.R2_3638, undefined, t207077, uint32_t(1)); }), TX(25), ({ const Value t207078[] = {element(element(a2_82433, 0.0), 1.0)}; call(G.R2_3638, undefined, t207078, uint32_t(1)); })});
{ double i_82448 = 0.0;
for (; ({ double t207080 = i_82448; less(Value(t207080), (truthy(shut3_82434) ? n3_82435 : Value((num(n3_82435) - 1.0))), 0); }); (i_82448 = (i_82448 + 1.0))) {
{
Value p_82449 = f13973(i_82448, shut3_82434, a2_82433, n3_82435); Value q2_82450 = f13973((i_82448 + 1.0), shut3_82434, a2_82433, n3_82435); double l_82451 = (f13974(p_82449, q2_82450) / 3.0); Value s2_82452 = f13975(i_82448, shut3_82434, n3_82435, a2_82433); Value t_82453 = f13975((truthy(shut3_82434) ? Jmod((i_82448 + 1.0), num(n3_82435)) : (i_82448 + 1.0)), shut3_82434, n3_82435, a2_82433);
if ((!truthy(s2_82452) && !truthy(t_82453))) {
{
(void)(d_82439 = ({ Value t207083 = d_82439; add(t207083, glue({TX(2296), ({ const Value t207081[] = {element(q2_82450, 0.0)}; call(G.R2_3638, undefined, t207081, uint32_t(1)); }), TX(25), ({ const Value t207082[] = {element(q2_82450, 1.0)}; call(G.R2_3638, undefined, t207082, uint32_t(1)); })})); }));
continue;
}
}
Value c2_82454 = (truthy(s2_82452) ? listed({({ Value t207084 = element(p_82449, 0.0); add(t207084, Value((num(element(s2_82452, 0.0)) * l_82451))); }), ({ Value t207085 = element(p_82449, 1.0); add(t207085, Value((num(element(s2_82452, 1.0)) * l_82451))); })}) : listed({({ const Value t207086[] = {element(p_82449, 0.0), element(q2_82450, 0.0), Value((1.0 / 3.0))}; call(G.mix9_3640, undefined, t207086, uint32_t(3)); }), ({ const Value t207087[] = {element(p_82449, 1.0), element(q2_82450, 1.0), Value((1.0 / 3.0))}; call(G.mix9_3640, undefined, t207087, uint32_t(3)); })})); Value e_82455 = (truthy(t_82453) ? listed({Value(({ Value t207088 = element(q2_82450, 0.0); (num(t207088) - (num(element(t_82453, 0.0)) * l_82451)); })), Value(({ Value t207089 = element(q2_82450, 1.0); (num(t207089) - (num(element(t_82453, 1.0)) * l_82451)); }))}) : listed({({ const Value t207090[] = {element(q2_82450, 0.0), element(p_82449, 0.0), Value((1.0 / 3.0))}; call(G.mix9_3640, undefined, t207090, uint32_t(3)); }), ({ const Value t207091[] = {element(q2_82450, 1.0), element(p_82449, 1.0), Value((1.0 / 3.0))}; call(G.mix9_3640, undefined, t207091, uint32_t(3)); })}));
(void)(d_82439 = ({ Value t207098 = d_82439; add(t207098, glue({TX(2312), ({ const Value t207092[] = {element(c2_82454, 0.0)}; call(G.R2_3638, undefined, t207092, uint32_t(1)); }), TX(25), ({ const Value t207093[] = {element(c2_82454, 1.0)}; call(G.R2_3638, undefined, t207093, uint32_t(1)); }), TX(183), ({ const Value t207094[] = {element(e_82455, 0.0)}; call(G.R2_3638, undefined, t207094, uint32_t(1)); }), TX(25), ({ const Value t207095[] = {element(e_82455, 1.0)}; call(G.R2_3638, undefined, t207095, uint32_t(1)); }), TX(183), ({ const Value t207096[] = {element(q2_82450, 0.0)}; call(G.R2_3638, undefined, t207096, uint32_t(1)); }), TX(25), ({ const Value t207097[] = {element(q2_82450, 1.0)}; call(G.R2_3638, undefined, t207097, uint32_t(1)); })})); }));
}
} }
return ({ Value t207099 = d_82439; add(t207099, (truthy(shut3_82434) ? TX(2297) : TX(26))); });
}
// function 123897
Value w14009(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value b_82601 = c.fn->held_()[0];  Value p_82604 = c[0]; Value i_82605 = c[1]; 
return listed({Value(({ Value t207376 = element(p_82604, 0.0); (num(t207376) * num(get(self, NM(81), SITE(129545)))); })), element(p_82604, 1.0), Value((equal(i_82605, Value(0.0)) || equal(i_82605, Value((num(lengthOf(b_82601, SITE(129546))) - 1.0)))))});
}
// door 124366
Value w14043(const Call& c) { Globals& G = *now_; (void)c;     Value D9_82738 = c[0]; 
(void)({ const Value t207964 = D9_82738; ({ const Value t207965[] = {({ const Value t207966 = D9_82738; ({ const Value t207967[] = {Value(0.0), Value(60.0)}; invoke(t207966, NM(1175), SITE(129850), t207967, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(1408), Value(0.75)}), listed({Value(0.7), TX(1408), Value(0.5)}), listed({Value(1.0), TX(1408), Value(0.3)})})}; invoke(t207964, NM(192), SITE(129851), t207965, uint32_t(2)); }); });
Value I2_82739 = TX(12810);
(void)({ const Value t207968 = D9_82738; ({ const Value t207969[] = {I2_82739, listed({Value(30.0), Value(31.0), Value(33.0)})}; invoke(t207968, NM(154), SITE(129852), t207969, uint32_t(2)); }); });
(void)({ const Value t207970 = D9_82738; ({ const Value t207971[] = {I2_82739, Value(0.6), TX(1408), Value(0.8)}; invoke(t207970, NM(306), SITE(129853), t207971, uint32_t(4)); }); });
(void)({ const Value t207972 = D9_82738; ({ const Value t207973[] = {TX(12811), Value(0.35), listed({Value(104.0), Value(106.0), Value(108.0)}), Value(0.5)}; invoke(t207972, NM(156), SITE(129854), t207973, uint32_t(4)); }); });
(void)({ const Value t207974 = D9_82738; ({ const Value t207975[] = {TX(12812), Value(0.4), TX(1408), Value(0.8)}; invoke(t207974, NM(156), SITE(129855), t207975, uint32_t(4)); }); });
(void)({ const Value t207976 = D9_82738; ({ const Value t207977[] = {TX(12813), Value(0.25), listed({Value(96.0), Value(98.0), Value(100.0)}), Value(0.45)}; invoke(t207976, NM(156), SITE(129856), t207977, uint32_t(4)); }); });
(void)({ const Value t207978 = D9_82738; ({ const Value t207979[] = {({ const Value t207980 = D9_82738; ({ const Value t207981[] = {Value(20.0), Value(11.0), Value(32.0), Value(14.0), Value(1.2)}; invoke(t207980, NM(204), SITE(129857), t207981, uint32_t(5)); }); }), TX(2336), Value(1.0), Value(2.0)}; invoke(t207978, NM(154), SITE(129858), t207979, uint32_t(4)); }); });
(void)({ const Value t207982 = D9_82738; ({ const Value t207983[] = {listed({listed({Value(21.0), Value(11.6)}), listed({Value(31.0), Value(11.6)})}), Value(0.3), TX(1551), Value(0.5), Value(2.0)}; invoke(t207982, NM(156), SITE(129859), t207983, uint32_t(5)); }); });
(void)({ const Value t207984 = D9_82738; ({ const Value t207985[] = {({ const Value t207986 = D9_82738; ({ const Value t207987[] = {Value(20.0), Value(12.5), Value(2.2)}; invoke(t207986, NM(40), SITE(129860), t207987, uint32_t(3)); }); }), TX(2336), Value(1.0), Value(2.0)}; invoke(t207984, NM(154), SITE(129861), t207985, uint32_t(4)); }); });
(void)({ const Value t207988[] = {D9_82738, Value(15.0), Value(27.0), Value(5.0), Value(8.0)}; call(G.crank2_3648, undefined, t207988, uint32_t(5)); });
(void)({ const Value t207989 = D9_82738; ({ const Value t207990[] = {TX(12814), Value(1.8), TX(1408), Value(1.0), Value(5.0)}; invoke(t207989, NM(156), SITE(129862), t207990, uint32_t(5)); }); });
(void)({ const Value t207991 = D9_82738; ({ const Value t207992[] = {TX(12815), Value(0.35), listed({Value(110.0), Value(112.0), Value(114.0)}), Value(0.6), Value(5.0)}; invoke(t207991, NM(156), SITE(129863), t207992, uint32_t(5)); }); });
return undefined;
}
// door 124874
Value w14081(const Call& c) { (void)c;     Value D9_82857 = c[0]; 
(void)({ const Value t208634 = D9_82857; ({ const Value t208635[] = {({ const Value t208636 = D9_82857; ({ const Value t208637[] = {Value(0.0), Value(60.0)}; invoke(t208636, NM(1175), SITE(130167), t208637, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(1408), Value(0.7)}), listed({Value(0.7), TX(1408), Value(0.42)}), listed({Value(1.0), TX(1408), Value(0.1)})})}; invoke(t208634, NM(192), SITE(130168), t208635, uint32_t(2)); }); });
Value I2_82858 = TX(12828);
(void)({ const Value t208638 = D9_82857; ({ const Value t208639[] = {I2_82858, listed({Value(72.0), Value(75.0), Value(78.0)})}; invoke(t208638, NM(154), SITE(130169), t208639, uint32_t(2)); }); });
(void)({ const Value t208640 = D9_82857; ({ const Value t208641[] = {I2_82858, listed({listed({Value(0.0), TX(1408), Value(0.75)}), listed({Value(0.7), TX(1408), Value(0.4)}), listed({Value(1.0), TX(1408), Value(0.1)})})}; invoke(t208640, NM(192), SITE(130170), t208641, uint32_t(2)); }); });
(void)({ const Value t208642 = D9_82857; ({ const Value t208643[] = {I2_82858, Value(0.5), TX(1408), Value(0.8)}; invoke(t208642, NM(306), SITE(130171), t208643, uint32_t(4)); }); });
(void)({ const Value t208644 = D9_82857; ({ const Value t208645[] = {TX(12898), Value(0.5), TX(1408), Value(0.7)}; invoke(t208644, NM(156), SITE(130172), t208645, uint32_t(4)); }); });
(void)({ const Value t208646 = D9_82857; ({ const Value t208647[] = {TX(12899), Value(0.3), listed({Value(120.0), Value(124.0), Value(128.0)}), Value(0.4)}; invoke(t208646, NM(156), SITE(130173), t208647, uint32_t(4)); }); });
(void)({ const Value t208648 = D9_82857; ({ const Value t208649[] = {({ const Value t208650 = D9_82857; ({ const Value t208651[] = {Value(8.0), Value(9.0), Value(14.0), Value(13.0), Value(1.4)}; invoke(t208650, NM(204), SITE(130174), t208651, uint32_t(5)); }); }), TX(1408)}; invoke(t208648, NM(154), SITE(130175), t208649, uint32_t(2)); }); });
(void)({ const Value t208652 = D9_82857; ({ const Value t208653[] = {TX(12900), Value(1.4), TX(2317), Value(1.0), Value(2.0)}; invoke(t208652, NM(156), SITE(130176), t208653, uint32_t(5)); }); });
(void)({ const Value t208654 = D9_82857; ({ const Value t208655[] = {TX(12901), Value(1.2), TX(1408), Value(1.0), Value(3.0)}; invoke(t208654, NM(156), SITE(130177), t208655, uint32_t(5)); }); });
return undefined;
}
// plant 126065
Value w14225(const Call& c) { Globals& G = *now_; (void)c;      
return G.plant3_3761;
}
// w 126166
Value w14247(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Pen_83187 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value t209881 = c[0]; if (t209881.undef()) t209881 = Value(0.0); Value m3_83204 = t209881; 
return Value(Jmax(num(m3_83204), ({ double t209882 = (0.9 / num(get(self, NM(107), SITE(131016)))); (t209882 / std::sqrt(num(get(_Pen_83187->v, NM(74), SITE(131017))))); })));
}
// o 126209
Value w14255(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_83233 = c[0]; Value b_83234 = c[1]; Value r_83235 = c[2]; Value f3_83236 = c[3]; Value t209925 = c[4]; if (t209925.undef()) t209925 = Value(1.0); Value s2_83237 = t209925; Value lw_83238 = c[5]; 
Value x_83239 = get(self, NM(0), SITE(131048));
(void)({ const Value t209926 = x_83239; invoke(t209926, NM(132), SITE(131049), nullptr, uint32_t(0)); });
(void)({ const Value t209927 = x_83239; ({ const Value t209928[] = {a2_83233, b_83234, r_83235, Value(0.0), Value(G.TAU58_3700)}; invoke(t209927, NM(146), SITE(131050), t209928, uint32_t(5)); }); });
if (truthy(f3_83236)) {
{
(void)({ const Value t209929 = f3_83236; set(x_83239, NM(49), t209929, SITE(131051)); t209929; });
(void)({ const Value t209930 = x_83239; invoke(t209930, NM(134), SITE(131052), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t209931 = self; ({ const Value t209932[] = {s2_83237, lw_83238}; invoke(t209931, NM(196), SITE(131053), t209932, uint32_t(2)); }); });
return undefined;
}
// creeper 126382
Value w14278(const Call& c) { (void)c;     Value p_83343 = c[0]; 
for (Walk t210133(listed({Value(0.1), Value(0.5), Value(0.92)})); t210133.next();) { Value a2_83344 = t210133.now();
(void)({ const Value t210134 = p_83343; ({ const Value t210135[] = {a2_83344, Value(0.028), Value(0.028), TX(197)}; invoke(t210134, NM(80), SITE(131184), t210135, uint32_t(4)); }); });
}
(void)({ const Value t210136 = p_83343; ({ const Value t210137[] = {Value(0.0), Value(0.055), Value(1.02), Value(0.035), TX(13022), Value(1.0), Value(0.015)}; invoke(t210136, NM(97), SITE(131185), t210137, uint32_t(7)); }); });
(void)({ const Value t210138 = p_83343; ({ const Value t210139[] = {Value(0.02), Value(0.09), Value(0.22), Value(0.045), TX(3832), Value(1.0), Value(0.02)}; invoke(t210138, NM(97), SITE(131186), t210139, uint32_t(7)); }); });
return undefined;
}
// mouse 126873
Value w14330(const Call& c) { Globals& G = *now_; (void)c;     Value p_83530 = c[0]; Value t210781 = c[1]; if (t210781.undef()) t210781 = Value(object()); Value s2_83531 = t210781; 
double h4_83532 = ({ double t210783 = (std::sin((num(({ const Value t210782 = get(s2_83531, NM(93), SITE(131532)); truthy(t210782) ? t210782 : Value(0.0); })) * 30.0)) * 0.003); (t210783 * (truthy(get(s2_83531, NM(304), SITE(131533))) ? 1.0 : 0.0)); });
(void)({ const Value t210784 = p_83530; ({ const Value t210785[] = {TX(13141), Value(0.0), TX(13142), Value(0.006)}; invoke(t210784, NM(755), SITE(131534), t210785, uint32_t(4)); }); });
(void)({ const Value t210786 = p_83530; ({ const Value t210787[] = {glue({TX(13143), Value((0.036 + h4_83532)), TX(13144)}), TX(13145)}; invoke(t210786, NM(755), SITE(131535), t210787, uint32_t(2)); }); });
(void)({ const Value t210788 = p_83530; ({ const Value t210789[] = {Value(0.012), Value(0.036), Value(0.011), TX(13146)}; invoke(t210788, NM(80), SITE(131536), t210789, uint32_t(4)); }); });
(void)({ const Value t210790 = p_83530; ({ const Value t210791[] = {Value(0.034), Value(0.019), Value(0.0035), G.BLACK21_3714, Value(0.0)}; invoke(t210790, NM(80), SITE(131537), t210791, uint32_t(5)); }); });
if (truthy(get(s2_83531, NM(2787), SITE(131538)))) {
(void)({ const Value t210792 = p_83530; ({ const Value t210793[] = {Value(0.045), Value(0.004), Value(0.035), Value(0.016), TX(13147), Value(1.0), Value(0.004)}; invoke(t210792, NM(97), SITE(131539), t210793, uint32_t(7)); }); });
}
return undefined;
}
// bolts 126952
Value w14352(const Call& c) { (void)c;     Value p_83567 = c[0]; Value l_83568 = c[1]; Value r_83569 = c[2]; 
return ({ const Value t210892 = l_83568; ({ const Value t210893[] = {Value(function(w14353, "", 2, {p_83567, r_83569}, 2))}; invoke(t210892, NM(12), SITE(131591), t210893, uint32_t(1)); }); });
}
// SOFT5 127382
Value w14396(const Call& c) { (void)c;     Value v_83710 = c[0]; 
return Value((less(v_83710, Value(0.35), 0) ? ((num(v_83710) / 0.35) * 0.9) : (less(v_83710, Value(0.9), 0) ? (0.9 + (((num(v_83710) - 0.35) / 0.55) * 0.1)) : ((1.0 - num(v_83710)) * 10.0))));
}
// function 127581
Value w14413(const Call& c) { (void)c;     Value p_83831 = c[0]; 
return element(p_83831, 0.0);
}
// bow 127726
Value w14429(const Call& c) { Globals& G = *now_; (void)c;     Value o_83878 = c[0]; Value u_83879 = c[1]; Value d_83880 = c[2]; 
double s2_83881 = ({ Value t211469 = ({ const Value t211467[] = {Value((num(u_83879) * 2.2))}; call(G.ease9_3812, undefined, t211467, uint32_t(1)); }); (num(t211469) * (1.0 - num(({ const Value t211468[] = {Value((((num(u_83879) - num(d_83880)) + 0.6) * 2.0))}; call(G.ease9_3812, undefined, t211468, uint32_t(1)); })))); });
(void)({ const Value t211470[] = {o_83878, Value((G.STAND2_3829 - (0.02 * s2_83881))), Value((58.0 * s2_83881)), Value((14.0 * s2_83881)), TX(1968), TX(1968)}; call(G.pose2_3845, undefined, t211470, uint32_t(6)); });
(void)({ const Value t211472 = ({ const Value t211471[] = {element(o_83878, 9.0), Value((-0.2)), Value(s2_83881)}; call(G.mix13_3811, undefined, t211471, uint32_t(3)); }); put(o_83878, Value(9.0), t211472); t211472; });
(void)({ const Value t211474 = ({ const Value t211473[] = {element(o_83878, 11.0), Value(0.28), Value(s2_83881)}; call(G.mix13_3811, undefined, t211473, uint32_t(3)); }); put(o_83878, Value(11.0), t211474); t211474; });
(void)({ const Value t211476 = ({ const Value t211475[] = {element(o_83878, 12.0), Value((-0.28)), Value(s2_83881)}; call(G.mix13_3811, undefined, t211475, uint32_t(3)); }); put(o_83878, Value(12.0), t211476); t211476; });
return undefined;
}
// phone 127739
Value w14431(const Call& c) { Globals& G = *now_; (void)c;     Value o_83885 = c[0]; Value u_83886 = c[1]; 
return ({ const Value t211483[] = {o_83885, Value(G.STAND2_3829), Value((1.0 + (std::sin((num(u_83886) * 0.9)) * 1.2))), Value(6.0), ((Jmod(num(u_83886), 3.4) > 2.0) ? TX(2563) : TX(743)), TX(6320)}; call(G.pose2_3845, undefined, t211483, uint32_t(6)); });
}
// driver 128659
Value w14496(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_84148 = c[0]; Value layer_84149 = c[1]; 
Value a2_84150 = ({ const Value t212336 = ({ const Value t212335[] = {TX(4126), x_84148, layer_84149}; construct(G.Actor2_3853, t212335, uint32_t(3)); }); set(self, NM(1621), t212336, SITE(132609)); t212336; }); Value coat3_84151 = (equal(element(({ const Value t212337 = get(self, NM(990), SITE(132611)); truthy(t212337) ? t212337 : TX(26); }), 0.0), TX(1325)) ? get(self, NM(990), SITE(132610)) : TX(527)); double n3_84152 = ({ double t212338 = (num(get(self, NM(78), SITE(132612))) * 7.0); Jmod(t212338, num(lengthOf(G.SUITS2_3850, SITE(132613)))); }); Value s2_84153 = ({ const Value t212343 = ({ const Value t212341 = ({ const Value t212339 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t212340[] = {Value(function(w14497, "", 1, {Value(n3_84152)}, 2))}; invoke(t212339, NM(41), SITE(132614), t212340, uint32_t(1)); }); }); ({ const Value t212342[] = {Value(function(w14498, "", 1, {coat3_84151}, 2))}; invoke(t212341, NM(326), SITE(132615), t212342, uint32_t(1)); }); }); truthy(t212343) ? t212343 : element(G.SUITS2_3850, 2.0); });
(void)({ const Value t212346 = ({ const Value t212345 = ({ Obj* t212344 = object(3); copyInto(t212344, get(G.LOOKS3_3849, NM(1072), SITE(132616))); t212344->put(NM(134), element(s2_84153, 0.0)); t212344->put(NM(305), element(s2_84153, 1.0)); Value{t212344}; }); set(a2_84150, NM(351), t212345, SITE(132617)); t212345; }); set(a2_84150, NM(799), t212346, SITE(132618)); t212346; });
if (truthy(get(self, NM(838), SITE(132619)))) {
(void)({ const bool t212347 = false; set(a2_84150, NM(1015), Value(t212347), SITE(132620)); t212347; });
}
(void)({ const Value t212348 = get(self, NM(101), SITE(132621)); ({ const Value t212349[] = {a2_84150}; invoke(t212348, NM(5), SITE(132622), t212349, uint32_t(1)); }); });
return a2_84150;
}
// one 129812
Value w14569(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_84763 = c[0]; Value v_84764 = c[1]; Value a2_84765 = c[2]; 
Value T4_84766 = get(self, NM(248), SITE(134280)); Value B8_84767 = get(a2_84765, NM(799), SITE(134281));
(void)({ const Value t214320 = (truthy(({ const Value t214319 = T4_84766; truthy(t214319) ? t214319 : get(self, NM(3239), SITE(134286)); })) ? ({ Obj* t214313 = object(3); copyInto(t214313, B8_84767); t214313->put(NM(195), ({ const Value t214314 = get(self, NM(3239), SITE(134282)); truthy(t214314) ? t214314 : G.EDGE2_3848; })); copyInto(t214313, (truthy(T4_84766) ? ({ const Value t214315 = global(NM(2), SITE(134283)); ({ const Value t214316[] = {({ const Value t214317 = listed({TX(638), TX(6440), TX(729), TX(13262), TX(13263), TX(4364)}); ({ const Value t214318[] = {Value(function(w14570, "", 1, {T4_84766, B8_84767}, 2))}; invoke(t214317, NM(41), SITE(134284), t214318, uint32_t(1)); }); })}; invoke(t214315, NM(1053), SITE(134285), t214316, uint32_t(1)); }); }) : Value(0.0))); Value{t214313}; }) : B8_84767); set(a2_84765, NM(351), t214320, SITE(134287)); t214320; });
Value X_84768 = ({ const Value t214321 = v_84764; ({ const Value t214322[] = {get(a2_84765, NM(0), SITE(134288))}; invoke(t214321, NM(76), SITE(134289), t214322, uint32_t(1)); }); }); Value k_84769 = get(v_84764, NM(107), SITE(134290)); double late_84770 = ({ Value t214324 = get(a2_84765, NM(1143), SITE(134291)); (num(t214324) - num(({ const Value t214323 = get(a2_84765, NM(822), SITE(134292)); truthy(t214323) ? t214323 : Value(0.0); }))); });
if (((less(X_84768, Value((-40.0)), 0) || less(X_84768, add(get(v_84764, NM(32), SITE(134293)), Value(40.0)), 1)) || (late_84770 < 0.0))) {
return undefined;
}
if (truthy(get(a2_84765, NM(3170), SITE(134294)))) {
(void)({ const Value t214326 = ({ const Value t214325[] = {Value((late_84770 / num(get(a2_84765, NM(3170), SITE(134295)))))}; call(G.clamp18_3810, undefined, t214325, uint32_t(1)); }); set(a2_84765, NM(570), t214326, SITE(134296)); t214326; });
}
if (truthy(({ const Value t214329 = ({ const Value t214328 = get(a2_84765, NM(949), SITE(134297)); !truthy(t214328) ? t214328 : Value(({ Value t214327 = get(a2_84765, NM(1143), SITE(134298)); less(t214327, get(a2_84765, NM(949), SITE(134299)), 0); })); }); !truthy(t214329) ? t214329 : Value(!truthy(get(a2_84765, NM(2408), SITE(134300)))); }))) {
return undefined;
}
(void)({ const Value t214330 = x_84763; invoke(t214330, NM(54), SITE(134301), nullptr, uint32_t(0)); });
if (truthy(({ const Value t214332 = get(a2_84765, NM(949), SITE(134302)); !truthy(t214332) ? t214332 : Value(({ Value t214331 = get(a2_84765, NM(1143), SITE(134303)); less(t214331, get(a2_84765, NM(949), SITE(134304)), 0); })); }))) {
{
Value d_84772 = get(self, NM(826), SITE(134305)); Value ox_84773 = ({ const Value t214333 = v_84764; ({ const Value t214334[] = {get(self, NM(297), SITE(134306))}; invoke(t214333, NM(76), SITE(134307), t214334, uint32_t(1)); }); });
(void)({ const Value t214335 = x_84763; invoke(t214335, NM(132), SITE(134308), nullptr, uint32_t(0)); });
if (truthy(({ const Value t214336 = get(self, NM(841), SITE(134309)); !truthy(t214336) ? t214336 : get(a2_84765, NM(2408), SITE(134310)); }))) {
{
(void)({ const Value t214337 = self; ({ const Value t214338[] = {x_84763, ox_84773, get(v_84764, NM(33), SITE(134311)), k_84769}; invoke(t214337, NM(1052), SITE(134312), t214338, uint32_t(4)); }); });
if (({ Value t214339 = get(a2_84765, NM(1143), SITE(134313)); less(t214339, Value((num(get(a2_84765, NM(949), SITE(134314))) * 0.7)), 1); })) {
(void)({ const Value t214340 = x_84763; ({ const Value t214341[] = {add(ox_84773, Value((num(element(d_84772, 0.0)) * num(k_84769)))), Value(({ Value t214342 = get(v_84764, NM(33), SITE(134315)); (num(t214342) - (num(add(element(d_84772, 2.0), Value(0.02))) * num(k_84769))); })), Value((({ Value t214343 = element(d_84772, 1.0); (num(t214343) - num(element(d_84772, 0.0))); }) * num(k_84769))), Value((num(element(d_84772, 2.0)) * num(k_84769)))}; invoke(t214340, NM(227), SITE(134316), t214341, uint32_t(4)); }); });
}
}
} else {
(void)({ const Value t214344 = x_84763; ({ const Value t214345[] = {add(ox_84773, Value((num(element(d_84772, 0.0)) * num(k_84769)))), Value(({ Value t214346 = get(v_84764, NM(33), SITE(134317)); (num(t214346) - (num(element(d_84772, 3.0)) * num(k_84769))); })), Value((({ Value t214347 = element(d_84772, 1.0); (num(t214347) - num(element(d_84772, 0.0))); }) * num(k_84769))), Value((({ Value t214349 = element(d_84772, 3.0); (num(t214349) - num((({ Value t214348 = get(a2_84765, NM(1143), SITE(134318)); less(t214348, Value((num(get(a2_84765, NM(949), SITE(134319))) * 0.75)), 1); }) ? Value(0.0) : element(d_84772, 2.0)))); }) * num(k_84769)))}; invoke(t214344, NM(227), SITE(134320), t214345, uint32_t(4)); }); });
}
(void)({ const Value t214350 = x_84763; invoke(t214350, NM(254), SITE(134321), nullptr, uint32_t(0)); });
}
}
(void)f4166(x_84763, X_84768, get(v_84764, NM(33), SITE(134322)), k_84769, a2_84765);
(void)({ const Value t214351 = x_84763; invoke(t214351, NM(61), SITE(134323), nullptr, uint32_t(0)); });
return undefined;
}
// clamp21 131065
Value w14655(const Call& c) { (void)c;     Value x_85433 = c[0]; Value t216132 = c[1]; if (t216132.undef()) t216132 = Value(0.0); Value a2_85434 = t216132; Value t216133 = c[2]; if (t216133.undef()) t216133 = Value(1.0); Value b_85435 = t216133; 
return (less(x_85433, a2_85434, 0) ? a2_85434 : (less(x_85433, b_85435, 1) ? b_85435 : x_85433));
}
// function 131515
Value w14698(const Call& c) { (void)c;     Value c2_85648 = c[0]; 
return Value(equal(get(get(c2_85648, NM(1175), SITE(136711)), NM(3288), SITE(136712)), Value(10.0)));
}
// function 131531
Value w14705(const Call& c) { (void)c;     Value c2_85656 = c[0]; 
return get(c2_85656, NM(78), SITE(136721));
}
// function 133321
Value w14976(const Call& c) { Globals& G = *now_; (void)c;     Value e_86283 = c[0]; 
return Value((({ Value t219620 = ({ const Value t219617[] = {e_86283, TX(1760), TX(7215), TX(162), TX(13511)}; call(G.at9_3975, undefined, t219617, uint32_t(5)); }); (num(t219620) * num(({ const Value t219618 = e_86283; ({ const Value t219619[] = {Value((-2.0)), Value(3.0)}; invoke(t219618, NM(350), SITE(139185), t219619, uint32_t(2)); }); }))); }) * 0.9));
}
// wet4 133433
Value w15079(const Call& c) { (void)c;     Value e_86386 = c[0]; 
return Value((truthy(get(e_86386, NM(1290), SITE(139529))) ? 1.0 : 0.0));
}
// function 133436
Value w15082(const Call& c) { Globals& G = *now_; (void)c;     Value e_86389 = c[0]; 
return Value(({ double t220366 = ({ Value t220365 = ({ const Value t220362[] = {e_86389}; call(G.wet4_3983, undefined, t220362, uint32_t(1)); }); (num(t220365) * num(({ const Value t220363 = e_86389; ({ const Value t220364[] = {TX(1708), TX(7380), TX(1904), TX(1654), TX(13503), TX(13486)}; invoke(t220363, NM(6), SITE(139534), t220364, uint32_t(6)); }); }))); }); (t220366 * double(less(get(e_86389, NM(70), SITE(139535)), Value(1.0), 1))); }));
}
// function 133538
Value w15127(const Call& c) { (void)c;     Value e_86442 = c[0]; 
return Value((({ double t220520 = ({ double t220519 = ({ Value t220516 = ({ const Value t220512 = e_86442; ({ const Value t220513[] = {TX(191), TX(137), TX(13490)}; invoke(t220512, NM(6), SITE(139598), t220513, uint32_t(3)); }); }); (num(t220516) * num(({ const Value t220514 = e_86442; ({ const Value t220515[] = {Value((-5.0)), Value(1.0)}; invoke(t220514, NM(350), SITE(139599), t220515, uint32_t(2)); }); }))); }); (t220519 * num(({ const Value t220517 = e_86442; ({ const Value t220518[] = {Value(50.0), Value(200.0)}; invoke(t220517, NM(368), SITE(139600), t220518, uint32_t(2)); }); }))); }); (t220520 * double(less(get(e_86442, NM(155), SITE(139601)), Value(2200.0), 0))); }) * 1.5));
}
// function 133593
Value w15179(const Call& c) { (void)c;     Value e_86494 = c[0]; 
return Value(({ Value t220919 = ({ const Value t220915 = e_86494; ({ const Value t220916[] = {TX(1654), TX(168), TX(97), TX(1760), TX(7219)}; invoke(t220915, NM(6), SITE(139807), t220916, uint32_t(5)); }); }); (num(t220919) * ({ double t220918 = ({ double t220917 = (num(get(e_86494, NM(3414), SITE(139808))) * 2.0); (t220917 + (num(get(e_86494, NM(3415), SITE(139809))) * 1.8)); }); (t220918 + (0.25 * num(get(e_86494, NM(223), SITE(139810))))); })); }));
}
// function 133667
Value w15255(const Call& c) { (void)c;     Value e_86570 = c[0]; 
return Value(({ double t221442 = ({ Value t221439 = ({ Value t221436 = get(e_86570, NM(292), SITE(140098)); add(t221436, Value((0.6 * num(get(e_86570, NM(3415), SITE(140099)))))); }); (num(t221439) * num(({ const Value t221437 = e_86570; ({ const Value t221438[] = {TX(1760)}; invoke(t221437, NM(6), SITE(140100), t221438, uint32_t(1)); }); }))); }); (t221442 * num(add(Value(0.4), ({ const Value t221440 = e_86570; ({ const Value t221441[] = {Value(290.0), Value(110.0), Value(25.0)}; invoke(t221440, NM(368), SITE(140101), t221441, uint32_t(3)); }); })))); }));
}
// function 133669
Value w15261(const Call& c) { (void)c;     Value e_86576 = c[0]; 
return Value(({ Value t221469 = ({ const Value t221467 = e_86576; ({ const Value t221468[] = {TX(185)}; invoke(t221467, NM(6), SITE(140117), t221468, uint32_t(1)); }); }); (num(t221469) * (equal(get(e_86576, NM(348), SITE(140118)), TX(1942)) ? 0.35 : 1.0)); }));
}
// function 133890
Value w15295(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value far6_86663 = c.fn->held_()[0]; const Value t_86662 = c.fn->held_()[1];  Value r_86671 = c[0]; 
return Value((!truthy(({ const Value t221939 = ({ const Value t221936[] = {r_86671}; call(far6_86663, undefined, t221936, uint32_t(1)); }); truthy(t221939) ? t221939 : Value(((less(get(r_86671, NM(469), SITE(140515)), t_86662, 1) && less(get(r_86671, NM(86), SITE(140516)), Value(0.0), 2)) && (less(t_86662, get(r_86671, NM(837), SITE(140517)), 1) || less(({ const Value t221937 = self; ({ const Value t221938[] = {get(r_86671, NM(141), SITE(140518))}; invoke(t221937, NM(1776), SITE(140519), t221938, uint32_t(1)); }); }), Value(0.0), 2)))); })) || ({ ({ const Value t221940 = get(self, NM(37), SITE(140520)); ({ const Value t221941[] = {get(r_86671, NM(141), SITE(140521)), t_86662}; invoke(t221940, NM(150), SITE(140522), t221941, uint32_t(2)); }); }); (false); })));
}
// noise 134511
Value w15374(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t223047 = c[0]; if (t223047.undef()) t223047 = Value(object()); const Value t223048 = t223047; needObject(t223048); Value what_86981 = get(t223048, NM(140), SITE(141578)); Value t223049 = get(t223048, NM(1300), SITE(141579)); if (t223049.undef()) t223049 = Value(40.0); Value dist_86982 = t223049; Value t223050 = get(t223048, NM(707), SITE(141580)); if (t223050.undef()) t223050 = Value(0.0); Value pan3_86983 = t223050; Value t223051 = get(t223048, NM(395), SITE(141581)); if (t223051.undef()) t223051 = Value(1.0); Value level2_86984 = t223051; 
if (truthy(({ const Value t223055 = ({ const bool t223054 = (!truthy(get(self, NM(1765), SITE(141582))) || !truthy(what_86981)); t223054 ? Value(t223054) : ({ const Value t223052 = G.NOT_MINE_4020; ({ const Value t223053[] = {what_86981}; invoke(t223052, NM(10), SITE(141583), t223053, uint32_t(1)); }); }); }); truthy(t223055) ? t223055 : get(self, NM(885), SITE(141584)); }))) {
return Value(false);
}
if (equal(what_86981, TX(6438))) {
{
(void)({ const Value t223058 = ({ const Value t223056[] = {Value(({ const double t223057 = num(level2_86984); truthy(t223057) ? t223057 : 0.0; }))}; call(G.lim5_4007, undefined, t223056, uint32_t(1)); }); set(self, NM(69), t223058, SITE(141585)); t223058; });
(void)({ const Value t223059 = get(self, NM(93), SITE(141586)); set(self, NM(2729), t223059, SITE(141587)); t223059; });
return Value(true);
}
}
if (truthy(({ const bool t223060 = equal(what_86981, TX(1616)); !t223060 ? Value(t223060) : get(self, NM(1662), SITE(141588)); }))) {
{
(void)({ const Value t223061 = get(self, NM(3463), SITE(141589)); ({ const Value t223062[] = {Value((Jmax(80.0, num(dist_86982)) / G.SOUND_4010))}; invoke(t223061, NM(1170), SITE(141590), t223062, uint32_t(1)); }); });
return Value(true);
}
}
if (equal(what_86981, TX(1616))) {
{
double d_86990 = Jmax(80.0, num(dist_86982)); Value k2_86991 = ((d_86990 < 900.0) ? TX(13593) : ((d_86990 < 2600.0) ? ({ Value t223064 = listed({TX(13594), TX(13595)}); element(t223064, double(i32((num(({ const Value t223063 = self; invoke(t223063, NM(1274), SITE(141591), nullptr, uint32_t(0)); })) * 2.0)) | i32(0.0))); }) : ({ Value t223066 = listed({TX(13595), TX(13596)}); element(t223066, double(i32((num(({ const Value t223065 = self; invoke(t223065, NM(1274), SITE(141592), nullptr, uint32_t(0)); })) * 2.0)) | i32(0.0))); })));
if (((d_86990 > 16000.0) || ({ Value t223068 = get(self, NM(93), SITE(141593)); less(t223068, ({ const Value t223067 = get(get(self, NM(433), SITE(141594)), NM(1170), SITE(141595)); !t223067.none() ? t223067 : Value((-1.0)); }), 0); }))) {
return Value(false);
}
(void)({ Value t223070 = get(self, NM(433), SITE(141597)); ({ const Value t223069 = add(get(self, NM(93), SITE(141596)), Value(3.0)); set(t223070, NM(1170), t223069, SITE(141598)); t223069; }); });
(void)({ const Value t223071 = get(self, NM(3463), SITE(141599)); ({ const Value t223072[] = {Value((d_86990 / G.SOUND_4010))}; invoke(t223071, NM(1170), SITE(141600), t223072, uint32_t(1)); }); });
(void)({ const Value t223073 = self; ({ const Value t223074[] = {k2_86991, Value((d_86990 / G.SOUND_4010)), Value((1.0 - (13.0 * std::log10((d_86990 / 300.0))))), made(SHAPE(2123), {Value((num(pan3_86983) * 0.5)), ({ const Value t223075[] = {Value((d_86990 / 9000.0)), Value(0.0), Value(0.85)}; call(G.lim5_4007, undefined, t223075, uint32_t(3)); }), Value(2.0)})}; invoke(t223073, NM(3372), SITE(141601), t223074, uint32_t(4)); }); });
return Value(true);
}
}
Value q2_86985 = element(G.SAYS_4017, what_86981);
if ((!truthy(q2_86985) || ({ Value t223077 = get(self, NM(93), SITE(141602)); less(t223077, ({ const Value t223076 = element(get(self, NM(433), SITE(141603)), what_86981); !t223076.none() ? t223076 : Value((-1.0)); }), 0); }))) {
return Value(false);
}
Value by2_86986 = ({ const Value t223078[] = {Value((1.15 - Jpow((num(get(self, NM(1739), SITE(141604))) / 95.0), 1.4)))}; call(G.lim5_4007, undefined, t223078, uint32_t(1)); });
if (less(by2_86986, Value(0.08), 0)) {
return Value(false);
}
Value all6_86987 = ({ const Value t223079 = element(q2_86985, 0.0); ({ const Value t223080[] = {Value(function(w15375, "", 1, {self}, 2))}; invoke(t223079, NM(447), SITE(141605), t223080, uint32_t(1)); }); }); Value L2_86988 = ({ const Value t223081 = all6_86987; ({ const Value t223082[] = {Value(function(w15376, "", 1, {all6_86987, what_86981, self}, 2))}; invoke(t223081, NM(4), SITE(141606), t223082, uint32_t(1)); }); });
if (!truthy(lengthOf(L2_86988, SITE(141607)))) {
return Value(false);
}
Value k_86989 = element(L2_86988, double(i32(({ Value t223084 = ({ const Value t223083 = self; invoke(t223083, NM(1274), SITE(141608), nullptr, uint32_t(0)); }); (num(t223084) * num(lengthOf(L2_86988, SITE(141609)))); })) | i32(0.0)));
(void)({ const Value t223087 = k_86989; put(({ const Value t223086 = self; Value t223085 = get(t223086, NM(1784), SITE(141610)); if (!truthy(t223085)) { t223085 = Value(object()); set(t223086, NM(1784), t223085, SITE(141611)); } t223085; }), what_86981, t223087); t223087; });
(void)({ Value t223092 = get(self, NM(433), SITE(141614)); ({ const Value t223091 = ({ Value t223090 = get(self, NM(93), SITE(141612)); add(t223090, Value(({ Value t223089 = element(q2_86985, 2.0); (num(t223089) * (0.8 + (0.6 * num(({ const Value t223088 = self; invoke(t223088, NM(1274), SITE(141613), nullptr, uint32_t(0)); }))))); }))); }); put(t223092, what_86981, t223091); t223091; }); });
(void)({ const Value t223093 = self; ({ const Value t223094[] = {k_86989, Value((0.05 + (0.2 * num(({ const Value t223095 = self; invoke(t223095, NM(1274), SITE(141615), nullptr, uint32_t(0)); }))))), Value(((num(element(q2_86985, 1.0)) - (14.0 * std::log10((Jmax(10.0, num(dist_86982)) / 10.0)))) + (20.0 * std::log10(num(by2_86986))))), made(SHAPE(2124), {pan3_86983, dist_86982, Value((equal(what_86981, TX(6441)) ? 1.0 : 0.0)), Value(({ Value t223098 = ({ const Value t223096 = element(q2_86985, 3.0); truthy(t223096) ? t223096 : Value(1.0); }); (num(t223098) * (0.96 + (0.08 * num(({ const Value t223097 = self; invoke(t223097, NM(1274), SITE(141616), nullptr, uint32_t(0)); }))))); }))})}; invoke(t223093, NM(3372), SITE(141617), t223094, uint32_t(4)); }); });
return Value(true);
}
// function 135821
Value w15526(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* who4_87565 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value w_87579 = c[0]; 
return (equal(Value(kindOf(w_87579)), TX(1581)) ? w_87579 : (truthy(get(w_87579, NM(2499), SITE(143414))) ? ({ const Value t224990 = self; ({ const Value t224991[] = {who4_87565->v, w_87579}; invoke(t224990, NM(1204), SITE(143412), t224991, uint32_t(2)); }); }) : ({ const Value t224992 = self; ({ const Value t224993[] = {who4_87565->v, w_87579}; invoke(t224992, NM(887), SITE(143413), t224993, uint32_t(2)); }); })));
}
// function 137858
Value w15686(const Call& c) { (void)c;   const Value type_88508 = c.fn->held_()[0];  Value g2_88513 = c[0]; 
return Value(equal(element(g2_88513, 0.0), type_88508));
}
// function 138507
Value w15765(const Call& c) { (void)c;     Value a2_88795 = c[0]; Value b_88796 = c[1]; 
return add(a2_88795, b_88796);
}
// no 138658
Value w15783(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((1.0 - num(({ const Value t228792 = self; invoke(t228792, NM(1836), SITE(147269), nullptr, uint32_t(0)); }))));
}
// on13 138882
Value f15813(double a2_88899, double b_88900, Box* s2_88893, Box* w_88894) { 
(void)(s2_88893->v = Value(Jmax(num(s2_88893->v), a2_88899)));
(void)(w_88894->v = Value(Jmax(num(w_88894->v), b_88900)));
return undefined;
}
// mixPace 139859
Value w15884(const Call& c) { (void)c;     Value car3_89053 = c[0]; 
return Value((!truthy(get(car3_89053, NM(557), SITE(147694))) ? 1.0 : (!truthy(get(get(car3_89053, NM(557), SITE(147692)), NM(1220), SITE(147693))) ? 1.004 : (equal(get(get(car3_89053, NM(557), SITE(147690)), NM(107), SITE(147691)), TX(13798)) ? 0.994 : 1.002))));
}
// stamp2 139877
Value w15896(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89076 = c[0]; 
return ({ double t229364 = ({ double t229363 = (num(get(s2_89076, NM(368), SITE(147739))) - 1.0); (t229363 * G.WEEKS_4126); }); add(Value(t229364), get(s2_89076, NM(1789), SITE(147740))); });
}
// ok 140377
Value w15967(const Call& c) { (void)c;      
return Value(true);
}
// ok 140380
Value w15976(const Call& c) { (void)c;     Value s2_89200 = c[0]; 
return lengthOf(get(s2_89200, NM(1363), SITE(147913)), SITE(147914));
}
// title 140392
Value w16010(const Call& c) { (void)c;      
return TX(13858);
}
// function 140397
Value w16030(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_89230 = c.fn->held_()[0];  Value c2_89231 = c[0]; 
return ({ const bool t229672 = ({ Value t229670 = get(c2_89231, NM(1), SITE(147970)); equal(t229670, ({ Value t229667; t229667 = ({ const Value t229669 = ({ const Value t229668 = get(s2_89230, NM(735), SITE(147971)); if (t229668.none()) goto L229666; get(t229668, NM(192), SITE(147972)); }); if (t229669.none()) goto L229666; get(t229669, NM(898), SITE(147973)); }); L229666: t229667; })); }); !t229672 ? Value(t229672) : ({ const Value t229671[] = {s2_89230, c2_89231}; call(G.fit_4281, undefined, t229671, uint32_t(2)); }); });
}
// function 141148
Value w16114(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_89431 = c.fn->held_()[0];  Value c3_89465 = c[0]; 
return Value((!truthy(get(c3_89465, NM(1804), SITE(148691))) && ({ Value t230672 = get(c3_89465, NM(892), SITE(148692)); less(t230672, ({ const Value t230671[] = {s2_89431}; call(G.stamp2_4225, undefined, t230671, uint32_t(1)); }), 2); })));
}
// function 142327
Value w16197(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_89630 = c.fn->held_()[0];  Value o_89644 = c[0]; Value k_89645 = c[1]; 
return ({ const Value t231133[] = {({ const Value t231134[] = {get(o_89644, NM(1752), SITE(149194))}; call(G.cap2_4196, undefined, t231134, uint32_t(1)); }), listed({TX(14133), k_89645}), made(SHAPE(2254), {get(o_89644, NM(603), SITE(149195)), glue({get(o_89644, NM(60), SITE(149196)), TX(13977), get(o_89644, NM(837), SITE(149197)), TX(14134), ({ const Value t231135[] = {Value(({ Value t231136 = get(o_89644, NM(828), SITE(149198)); (num(t231136) - num(get(o_89644, NM(603), SITE(149199)))); }))}; call(G.money_4132, undefined, t231135, uint32_t(1)); }), TX(14135)}), (less(lengthOf(get(s2_89630, NM(1817), SITE(149200)), SITE(149201)), Value(2.0), 3) ? TX(13973) : TX(26))})}; call(G.ch_4341, undefined, t231133, uint32_t(3)); });
}
// function 143597
Value w16452(const Call& c) { (void)c;     Value q2_90206 = c[0]; 
return Value((num(q2_90206) / 100.0));
}
// RARE 144046
Value w16520(const Call& c) { Globals& G = *now_; (void)c;      
return G.RARE2_4486;
}
// bl 144857
Value f16622(Value q2_90587, double a2_90581, double R3_90582, Value p_90584) { Globals& G = *now_; 
double u_90588 = std::cos(num(add(Value(a2_90581), q2_90587))); double v_90589 = std::sin(num(add(Value(a2_90581), q2_90587))); double y_90590 = (v_90589 * 0.05); double e_90591 = (u_90588 * R3_90582); double th_90592 = (0.035 + (0.03 * std::fabs(v_90589)));
(void)({ const Value t234045 = p_90584; ({ const Value t234046[] = {listed({listed({Value(0.0), Value(0.045)}), listed({Value((e_90591 * 0.3)), Value(((y_90590 * 0.3) + (th_90592 * 1.25)))}), listed({Value((e_90591 * 0.8)), Value(((y_90590 * 0.8) + th_90592))}), listed({Value(e_90591), Value((y_90590 + (th_90592 * 0.4)))}), listed({Value(e_90591), Value((y_90590 - (th_90592 * 0.4)))}), listed({Value((e_90591 * 0.8)), Value(((y_90590 * 0.8) - th_90592))}), listed({Value((e_90591 * 0.3)), Value(((y_90590 * 0.3) - (th_90592 * 1.25)))}), listed({Value(0.0), Value((-0.045))})}), ((v_90589 > 0.0) ? TX(14698) : TX(14699))}; invoke(t234045, NM(571), SITE(152106), t234046, uint32_t(2)); }); });
(void)({ const Value t234047 = p_90584; ({ const Value t234048[] = {listed({listed({Value((e_90591 * 0.12)), Value((y_90590 * 0.1))}), listed({Value((e_90591 * 0.78)), Value((y_90590 * 0.78))})}), TX(14700), Value(0.008)}; invoke(t234047, NM(156), SITE(152107), t234048, uint32_t(3)); }); });
(void)({ const Value t234049 = p_90584; ({ const Value t234050[] = {listed({listed({Value((e_90591 * 0.86)), Value(((y_90590 * 0.86) + (th_90592 * 0.8)))}), listed({Value(e_90591), Value((y_90590 + (th_90592 * 0.4)))}), listed({Value(e_90591), Value((y_90590 - (th_90592 * 0.4)))}), listed({Value((e_90591 * 0.86)), Value(((y_90590 * 0.86) - (th_90592 * 0.8)))})}), G.BRASS_4438}; invoke(t234049, NM(571), SITE(152108), t234050, uint32_t(2)); }); });
return undefined;
}
// at 145176
Value w16681(const Call& c) { Globals& G = *now_; (void)c;   const Value w_90754 = c.fn->held_()[0]; const Value t0_90755 = c.fn->held_()[1]; const double x_90753 = num(c.fn->held_()[2]);  Value t_90756 = c[0]; 
return made(SHAPE(2341), {({ const Value t234419 = w_90754; ({ const Value t234420[] = {t_90756}; invoke(t234419, NM(6), SITE(152404), t234420, uint32_t(1)); }); }), made(SHAPE(2347), {Value((less(t_90756, add(t0_90755, Value(1.6)), 0) && less(t_90756, Value(0.1), 1)))}), (truthy(({ const Value t234421[] = {t_90756, t0_90755, add(t0_90755, Value(2.0))}; call(G.on4_4428, undefined, t234421, uint32_t(3)); })) ? listed({Value(function(w16682, "", 1, {Value(x_90753)}, 2))}) : Value(array()))});
}
// extras 145270
Value w16723(const Call& c) { Globals& G = *now_; (void)c;      
return G.extras3_6058;
}
// rng4 145305
Value w16751(const Call& c) { (void)c;     Box* s2_90810 = box(c[0]); 
return Value(function(w16752, "", 0, {Value(reinterpret_cast<uint64_t>(s2_90810), 0)}, 2));
}
// function 145826
Value w16795(const Call& c) { (void)c;   Box* s2_90931 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_90931->v = Value(Jmod((num(s2_90931->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// function 146469
Value w16857(const Call& c) { (void)c;   const double u_91081 = num(c.fn->held_()[0]);  Value p2_91085 = c[0]; 
(void)({ const Value t235392 = p2_91085; ({ const Value t235393[] = {listed({listed({Value((-0.05)), Value(0.0)}), listed({Value(0.05), Value(0.0)}), listed({Value(0.06), Value(0.1)}), listed({Value((-0.06)), Value(0.1)})}), TX(3984)}; invoke(t235392, NM(571), SITE(153119), t235393, uint32_t(2)); }); });
(void)({ const Value t235394 = p2_91085; ({ const Value t235395[] = {TX(14860), Value(0.0), Value(0.03), Value(0.03), TX(3778)}; invoke(t235394, NM(93), SITE(153120), t235395, uint32_t(5)); }); });
if ((u_91081 < 0.15)) {
(void)({ const Value t235396 = p2_91085; ({ const Value t235397[] = {Value(0.0), Value(0.1), Value((0.02 + (u_91081 * 0.2))), Value(0.0), Value(M_PI), TX(14861), Value(0.005)}; invoke(t235396, NM(146), SITE(153121), t235397, uint32_t(7)); }); });
}
return undefined;
}
// function 146475
Value w16858(const Call& c) { (void)c;     Value c2_91086 = c[0]; 
return ({ const Value t235398 = c2_91086; ({ const Value t235399[] = {TX(3491), Value(function(w16859, "", 1, {c2_91086}, 2))}; invoke(t235398, NM(2073), SITE(153122), t235399, uint32_t(2)); }); });
}
// function 146704
Value w16897(const Call& c) { (void)c;     Value p2_91187 = c[0]; 
return ({ const Value t235692 = p2_91187; ({ const Value t235693[] = {Value(0.0), Value(0.0), Value(0.07), Value(0.4), Value(4.6), TX(3888), Value(0.012)}; invoke(t235692, NM(146), SITE(153359), t235693, uint32_t(7)); }); });
}
// function 146964
Value w16947(const Call& c) { Globals& G = *now_; (void)c;   Box* n3_91306 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p3_91307 = c[0]; 
(void)({ const Value t236058 = p3_91307; ({ const Value t236059[] = {TX(14916), TX(2477), Value(0.0)}; invoke(t236058, NM(755), SITE(153575), t236059, uint32_t(3)); }); });
(void)({ const Value t236060 = p3_91307; ({ const Value t236061[] = {TX(14917), ({ Value t236062 = listed({TX(3851), TX(204), TX(3862), TX(2398), TX(2505), TX(3852), TX(3561)}); element(t236062, n3_91306->v); }), G.INK14_4563, Value(0.006)}; invoke(t236060, NM(755), SITE(153576), t236061, uint32_t(4)); }); });
(void)({ const Value t236063 = p3_91307; ({ const Value t236064[] = {TX(14918), (equal(n3_91306->v, Value(4.0)) ? TX(14919) : TX(2491)), Value(0.0)}; invoke(t236063, NM(755), SITE(153577), t236064, uint32_t(3)); }); });
(void)({ const Value t236065 = p3_91307; ({ const Value t236066[] = {listed({listed({Value((-0.04)), Value(0.045)}), listed({Value(0.0), Value(0.1)})}), TX(4217), Value(0.008)}; invoke(t236065, NM(156), SITE(153578), t236066, uint32_t(3)); }); });
if (equal(n3_91306->v, Value(4.0))) {
(void)({ const Value t236067 = p3_91307; ({ const Value t236068[] = {listed({listed({Value((-0.06)), Value(0.1)}), listed({Value((-0.01)), Value(0.07)}), listed({Value(0.02), Value(0.08)}), listed({Value(0.055), Value(0.04)})}), TX(319), Value(0.004)}; invoke(t236067, NM(156), SITE(153579), t236068, uint32_t(3)); }); });
}
return undefined;
}
// function 147025
Value w16955(const Call& c) { Globals& G = *now_; (void)c;     Value p3_91321 = c[0]; 
return ({ const Value t236156[] = {p3_91321, Value(0.7)}; call(G.sack2_3789, undefined, t236156, uint32_t(2)); });
}
// side6 148197
Value w17073(const Call& c) { (void)c;     Value G14_91665 = c[0]; 
return Value((truthy(get(G14_91665, NM(525), SITE(154063))) ? (-1.0) : 1.0));
}
// up6 149160
double f17201(Value t_92019, double b_92012, double UP3_92013, Value t3_92016, double DOWN4_92017) { Globals& G = *now_; 
return ({ double t237686 = (0.62 * num(({ const Value t237684[] = {Value(((num(t_92019) - b_92012) / UP3_92013))}; call(G.clamp40_4645, undefined, t237684, uint32_t(1)); }))); (t237686 * (1.0 - num(({ const Value t237685[] = {t_92019, add(t3_92016, Value(0.05)), add(t3_92016, Value(DOWN4_92017))}; call(G.S23_4649, undefined, t237685, uint32_t(3)); })))); });
}
// open 149641
Value w17269(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value room7_92149 = c[0]; Value t238071 = c[1]; if (t238071.undef()) t238071 = null; Value only2_92150 = t238071; 
(void)({ const Value t238072 = room7_92149; set(self, NM(392), t238072, SITE(155058)); t238072; });
Value c2_92151 = get(self, NM(3375), SITE(155059));
if ((!truthy(c2_92151) || !truthy(get(self, NM(590), SITE(155060))))) {
return get(self, NM(3702), SITE(155061));
}
if (!equal(get(self, NM(1854), SITE(155062)), c2_92151)) {
{
(void)({ const Value t238073 = c2_92151; set(self, NM(1854), t238073, SITE(155063)); t238073; });
(void)({ const Value t238074 = get(self, NM(3700), SITE(155064)); invoke(t238074, NM(149), SITE(155065), nullptr, uint32_t(0)); });
(void)({ const Value t238075 = get(self, NM(1690), SITE(155066)); invoke(t238075, NM(149), SITE(155067), nullptr, uint32_t(0)); });
(void)({ const Value t238076 = construct(global(NM(428), SITE(155068)), nullptr, uint32_t(0)); set(self, NM(1970), t238076, SITE(155069)); t238076; });
}
}
Value id_92152 = (truthy(only2_92150) ? ({ const Value t238079 = ({ const Value t238078 = ({ Arr* t238077 = array(1); spread(t238077, only2_92150); Value{t238077}; }); invoke(t238078, NM(21), SITE(155070), nullptr, uint32_t(0)); }); invoke(t238079, NM(42), SITE(155071), nullptr, uint32_t(0)); }) : room7_92149);
if (truthy(({ const Value t238084 = ({ const Value t238080 = get(self, NM(1690), SITE(155072)); ({ const Value t238081[] = {id_92152}; invoke(t238080, NM(10), SITE(155073), t238081, uint32_t(1)); }); }); truthy(t238084) ? t238084 : Value(({ Value t238083 = get(self, NM(1520), SITE(155074)); less(t238083, ({ const Value t238082 = global(NM(486), SITE(155075)); invoke(t238082, NM(907), SITE(155076), nullptr, uint32_t(0)); }), 1); })); }))) {
return get(self, NM(3702), SITE(155077));
}
(void)({ const Value t238085 = get(self, NM(1690), SITE(155078)); ({ const Value t238086[] = {id_92152}; invoke(t238085, NM(432), SITE(155079), t238086, uint32_t(1)); }); });
return ({ const Value t238091 = ({ const Value t238089 = ({ const Value t238087 = self; ({ const Value t238088[] = {c2_92151, room7_92149, only2_92150}; invoke(t238087, NM(539), SITE(155080), t238088, uint32_t(3)); }); }); ({ const Value t238090[] = {Value(function(w17270, "", 1, {id_92152, self}, 2))}; invoke(t238089, NM(2311), SITE(155081), t238090, uint32_t(1)); }); }); set(self, NM(3702), t238091, SITE(155082)); t238091; });
}
// ctx 150145
Value w17336(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return made(SHAPE(2425), {get(self, NM(418), SITE(155855)), get(self, NM(398), SITE(155856)), get(get(self, NM(141), SITE(155857)), NM(86), SITE(155858)), ({ const Value t238895 = get(get(self, NM(524), SITE(155859)), NM(990), SITE(155860)); truthy(t238895) ? t238895 : Value(0.0); }), get(get(self, NM(141), SITE(155861)), NM(878), SITE(155862))});
}
// touch2 150268
Value w17362(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value t_92413 = c.fn->held_()[0];  Value id_92416 = c[0]; 
Value u_92417 = element(get(self, NM(1288), SITE(156178)), id_92416);
return Value((truthy(u_92417) ? (num(t_92413) - num(get(u_92417, NM(6), SITE(156179)))) : 99.0));
}
// frame 150707
Value w17455(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_92690 = c[0]; 
Value s2_92691 = get(self, NM(331), SITE(156996)); Value n3_92692 = ({ const Value t240041 = ({ Value t240038; t240038 = ({ const Value t240039 = get(self, NM(3283), SITE(156997)); const Value t240040 = get(t240039, NM(2230), SITE(156998)); if (t240040.none()) goto L240037; call(t240040, t240039, nullptr, uint32_t(0)); }); L240037: t240038; }); !t240041.none() ? t240041 : Value(2.0); });
if (truthy(({ const Value t240047 = ({ const bool t240042 = !truthy(get(get(self, NM(204), SITE(156999)), NM(1746), SITE(157000))); t240042 ? Value(t240042) : get(global(NM(30), SITE(157001)), NM(919), SITE(157002)); }); truthy(t240047) ? t240047 : ({ Value t240044; t240044 = ({ const Value t240045 = get(self, NM(3283), SITE(157003)); const Value t240046 = get(t240045, NM(2652), SITE(157004)); if (t240046.none()) goto L240043; call(t240046, t240045, nullptr, uint32_t(0)); }); L240043: t240044; }); }))) {
return undefined;
}
(void)({ const Value t240048 = get(self, NM(870), SITE(157005)); ({ const Value t240049[] = {get(s2_92691, NM(392), SITE(157006))}; invoke(t240048, NM(425), SITE(157007), t240049, uint32_t(1)); }); });
if (!equal(n3_92692, get(s2_92691, NM(2230), SITE(157008)))) {
{
(void)({ const Value t240050 = n3_92692; set(s2_92691, NM(2230), t240050, SITE(157009)); t240050; });
(void)({ const bool t240051 = true; set(self, NM(1313), Value(t240051), SITE(157010)); t240051; });
}
}
if (!truthy(n3_92692)) {
{
Value at11_92694 = ({ const Value t240052 = listed({get(get(self, NM(99), SITE(157011)), NM(3272), SITE(157012)), get(get(self, NM(99), SITE(157013)), NM(3312), SITE(157014))}); invoke(t240052, NM(42), SITE(157015), nullptr, uint32_t(0)); });
if ((!truthy(get(self, NM(1313), SITE(157016))) && equal(at11_92694, get(self, NM(148), SITE(157017))))) {
return undefined;
}
(void)({ const Value t240053 = at11_92694; set(self, NM(148), t240053, SITE(157018)); t240053; });
(void)({ const Value t240054 = s2_92691; ({ const Value t240055[] = {Value(0.000001)}; invoke(t240054, NM(370), SITE(157019), t240055, uint32_t(1)); }); });
(void)({ const Value t240056 = s2_92691; invoke(t240056, NM(3076), SITE(157020), nullptr, uint32_t(0)); });
(void)({ const Value t240057 = s2_92691; invoke(t240057, NM(271), SITE(157021), nullptr, uint32_t(0)); });
(void)({ const bool t240058 = false; set(self, NM(1313), Value(t240058), SITE(157022)); t240058; });
return undefined;
}
}
Value wait_92693 = ({ const Value t240060 = add(({ const Value t240059 = get(self, NM(822), SITE(157023)); truthy(t240059) ? t240059 : Value(0.0); }), dt_92690); set(self, NM(822), t240060, SITE(157024)); t240060; });
if ((!truthy(get(self, NM(1313), SITE(157025))) && less(wait_92693, Value((truthy(({ const Value t240063 = ({ const Value t240062 = ({ const Value t240061 = get(s2_92691, NM(304), SITE(157026)); truthy(t240061) ? t240061 : get(s2_92691, NM(1980), SITE(157027)); }); truthy(t240062) ? t240062 : get(s2_92691, NM(1904), SITE(157028)); }); truthy(t240063) ? t240063 : Value(!truthy(get(get(s2_92691, NM(1305), SITE(157029)), NM(497), SITE(157030)))); })) ? 0.012 : 0.03)), 0))) {
return undefined;
}
(void)({ const double t240064 = 0.0; set(self, NM(822), Value(t240064), SITE(157031)); t240064; });
(void)({ const bool t240065 = false; set(self, NM(1313), Value(t240065), SITE(157032)); t240065; });
(void)({ const Value t240066 = s2_92691; ({ const Value t240067[] = {wait_92693}; invoke(t240066, NM(370), SITE(157033), t240067, uint32_t(1)); }); });
(void)({ const Value t240068 = s2_92691; invoke(t240068, NM(271), SITE(157034), nullptr, uint32_t(0)); });
if (({ bool t240071 = !!truthy(get(s2_92691, NM(304), SITE(157035))); !equal(Value(t240071), ({ const Value t240069 = get(get(self, NM(204), SITE(157036)), NM(43), SITE(157037)); ({ const Value t240070[] = {TX(15126)}; invoke(t240069, NM(2207), SITE(157038), t240070, uint32_t(1)); }); })); })) {
(void)({ const Value t240072 = self; invoke(t240072, NM(1844), SITE(157039), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 150925
Value w17495(const Call& c) { (void)c;   const Value G14_92799 = c.fn->held_()[0]; const Value m3_92800 = c.fn->held_()[1]; const Value t_92801 = c.fn->held_()[2];  Value p_92804 = c[0]; 
return f5258(p_92804, G14_92799, m3_92800, t_92801);
}
// round 151038
Value w17503(const Call& c) { Globals& G = *now_; (void)c;     Value d_92820 = c[0]; 
return made(SHAPE(2372), {TX(15159), listed({({ const Value t240267[] = {d_92820, Value(function(w17504, "", 1, {d_92820}, 2))}; call(G.scene2_4721, undefined, t240267, uint32_t(2)); })})});
}
// flash3 151103
Value w17519(const Call& c) { Globals& G = *now_; (void)c;     Value x_92854 = c[0]; Value V3_92855 = c[1]; Value t_92856 = c[2]; Value at11_92857 = c[3]; 
for (Walk t240312(at11_92857); t240312.next();) { Value a2_92858 = t240312.now();
if (truthy(({ const Value t240313[] = {t_92856, a2_92858, add(a2_92858, Value(0.16))}; call(G.on11_4735, undefined, t240313, uint32_t(3)); }))) {
{
(void)({ const Value t240314 = glue({TX(1506), Value((0.75 * (1.0 - ((num(t_92856) - num(a2_92858)) / 0.16)))), TX(74)}); set(x_92854, NM(49), t240314, SITE(157234)); t240314; });
(void)({ const Value t240315 = x_92854; ({ const Value t240316[] = {Value(0.0), Value(0.0), get(V3_92855, NM(32), SITE(157235)), get(V3_92855, NM(155), SITE(157236))}; invoke(t240315, NM(235), SITE(157237), t240316, uint32_t(4)); }); });
}
}
}
return undefined;
}
// f3 151227
Value f17526(double a2_92878, double b_92879, double l_92880, double w_92881, Value p2_92875) { 
return ({ const Value t240393 = p2_92875; ({ const Value t240394[] = {Value(a2_92878), Value(b_92879), Value(function(w17527, "", 1, {Value(w_92881), Value(l_92880)}, 2))}; invoke(t240393, NM(404), SITE(157274), t240394, uint32_t(3)); }); });
}
// lay 152933
Value w17741(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_93785 = c[0]; Value z_93786 = c[1]; Value f3_93787 = c[2]; Value t242885 = c[3]; if (t242885.undef()) t242885 = Value(0.0); Value dx_93788 = t242885; Value t242886 = c[4]; if (t242886.undef()) t242886 = Value(0.0); Value dy_93789 = t242886; 
const Value t242887 = self; needObject(t242887); Value x_93790 = get(t242887, NM(0), SITE(159182)); Value L2_93791 = get(t242887, NM(190), SITE(159183)); Value k_93792 = get(L2_93791, NM(107), SITE(159184)); Value cx_93793 = add((equal(Value(kindOf(n3_93785)), TX(1581)) ? element(get(L2_93791, NM(1027), SITE(159185)), n3_93785) : element(n3_93785, 0.0)), dx_93788); Value cy_93794 = add((equal(Value(kindOf(n3_93785)), TX(1581)) ? get(L2_93791, NM(1026), SITE(159186)) : element(n3_93785, 1.0)), dy_93789); double sh2_93795 = ({ double t242890 = ({ double t242889 = ({ double t242888 = G.F5_4819; (t242888 * ((num(get(self, NM(32), SITE(159187))) / 2.0) - num(cx_93793))); }); (t242889 / Jmax(60.0, (num(cy_93794) - num(get(L2_93791, NM(2405), SITE(159188)))))); }); (t242890 * num(get(L2_93791, NM(607), SITE(159189)))); });
(void)({ const Value t242891 = x_93790; invoke(t242891, NM(54), SITE(159190), nullptr, uint32_t(0)); });
(void)({ const Value t242892 = x_93790; ({ const Value t242893[] = {k_93792, Value(0.0), Value((num(k_93792) * sh2_93795)), Value(({ double t242894 = (-num(k_93792)); (t242894 * G.F5_4819); })), cx_93793, Value((num(cy_93794) - ({ double t242895 = (num(z_93786) * num(k_93792)); (t242895 * G.UP2_4820); })))}; invoke(t242892, NM(1462), SITE(159191), t242893, uint32_t(6)); }); });
(void)({ const Value t242897 = ({ const Value t242896 = TX(70); set(x_93790, NM(130), t242896, SITE(159192)); t242896; }); set(x_93790, NM(129), t242897, SITE(159193)); t242897; });
(void)({ const Value t242898[] = {({ const Value t242899[] = {x_93790, k_93792}; construct(G.Pen5_4812, t242899, uint32_t(2)); })}; call(f3_93787, undefined, t242898, uint32_t(1)); });
(void)({ const Value t242900 = x_93790; invoke(t242900, NM(61), SITE(159194), nullptr, uint32_t(0)); });
return undefined;
}
// function 153386
Value w17819(const Call& c) { (void)c;   const Value d_94052 = c.fn->held_()[0];  const Value t243459 = listOf(c[0]); Value k_94054 = element(t243459, 0.0); Value v_94055 = element(t243459, 1.0); 
return glue({({ const Value t243460 = d_94052; ({ const Value t243461[] = {k_94054}; invoke(t243460, NM(1625), SITE(159568), t243461, uint32_t(1)); }); }), TX(183), (less(v_94055, Value(0.0), 1) ? TX(0) : TX(1)), TX(183), ({ const Value t243462 = d_94052; ({ const Value t243463[] = {Value(std::fabs(num(v_94055)))}; invoke(t243462, NM(852), SITE(159569), t243463, uint32_t(1)); }); })});
}
// mid5 153992
Value w17899(const Call& c) { Globals& G = *now_; (void)c;     Value q2_94399 = c[0]; 
return Value((num(({ Value t244331 = get(({ Value t244329 = G.ART_1119; element(t244329, get(q2_94399, NM(78), SITE(160151))); }), NM(509), SITE(160152)); add(t244331, get(({ Value t244330 = G.ART_1119; element(t244330, get(q2_94399, NM(78), SITE(160153))); }), NM(507), SITE(160154))); })) / 2.0));
}
// function 154369
Value w17950(const Call& c) { Globals& G = *now_; (void)c;   const Value w_94626 = c.fn->held_()[0]; const Value h4_94627 = c.fn->held_()[1]; const Value c2_94628 = c.fn->held_()[2];  Value p2_94630 = c[0]; 
(void)({ const Value t244885 = p2_94630; ({ const Value t244886[] = {Value(0.0), Value(0.0), w_94626, h4_94627, c2_94628, G.INK21_4886, Value(0.004)}; invoke(t244885, NM(97), SITE(160368), t244886, uint32_t(7)); }); });
(void)({ const Value t244887[] = {(truthy(get(p2_94630, NM(404), SITE(160369))) ? p2_94630 : p2_94630), Value(0.03), Value((num(h4_94627) - 0.06)), Value((num(w_94626) - 0.07)), Value(4.0)}; call(G.lines_4918, undefined, t244887, uint32_t(5)); });
(void)({ const Value t244888 = p2_94630; ({ const Value t244889[] = {Value((num(w_94626) / 2.0)), Value((num(h4_94627) - 0.015)), Value(0.012), TX(15207), Value(0.0)}; invoke(t244888, NM(80), SITE(160370), t244889, uint32_t(5)); }); });
return undefined;
}
// function 154463
Value w17974(const Call& c) { Globals& G = *now_; (void)c;   const Value t_94668 = c.fn->held_()[0]; const double r_94672 = num(c.fn->held_()[1]); const double l_94671 = num(c.fn->held_()[2]);  Value p2_94675 = c[0]; 
return ({ const Value t244984[] = {p2_94675, t_94668, TX(4289), listed({listed({Value(2.7), Value(r_94672)}), listed({Value(4.9), Value(l_94671)}), listed({Value(9.0), Value(l_94671)})}), Value(object())}; call(G.walk3_4897, undefined, t244984, uint32_t(5)); });
}
// function 154546
Value w17989(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_94706 = c.fn->held_()[0];  Value p2_94715 = c[0]; 
(void)({ const Value t245053 = p2_94715; ({ const Value t245054[] = {Value(0.006), Value((-0.006)), Value(0.36), Value(0.32), TX(15731), Value(0.0)}; invoke(t245053, NM(97), SITE(160432), t245054, uint32_t(6)); }); });
(void)({ const Value t245055 = p2_94715; ({ const Value t245056[] = {Value(0.0), Value(0.0), Value(0.36), Value(0.32), TX(15732), G.INK21_4886, Value(0.002), Value(0.003)}; invoke(t245055, NM(97), SITE(160433), t245056, uint32_t(8)); }); });
{ double i_94716 = 1.0;
for (; (i_94716 < 6.0); (i_94716 = (i_94716 + 1.0))) {
(void)({ const Value t245058 = p2_94715; ({ const Value t245059[] = {Value(0.0), Value((0.045 * i_94716)), Value(0.36), Value(0.0012), TX(15733), Value(0.0)}; invoke(t245058, NM(97), SITE(160434), t245059, uint32_t(6)); }); });
} }
if (!looseEqual(({ Value t245061; t245061 = ({ const Value t245062 = get(q2_94706, NM(1453), SITE(160435)); if (t245062.none()) goto L245060; get(t245062, NM(78), SITE(160436)); }); L245060: t245061; }), null)) {
{
Value L2_94717 = ({ const Value t245063[] = {get(q2_94706, NM(1453), SITE(160437))}; call(G.long2_4898, undefined, t245063, uint32_t(1)); });
(void)({ const Value t245064 = p2_94715; ({ const Value t245065[] = {get(get(q2_94706, NM(1453), SITE(160438)), NM(78), SITE(160439)), Value((0.18 - ((num(({ const Value t245066[] = {get(q2_94706, NM(1453), SITE(160440))}; call(G.mid5_4899, undefined, t245066, uint32_t(1)); })) * 0.27) / num(L2_94717)))), Value(0.1), Value((0.27 / num(L2_94717))), made(SHAPE(2511), {TX(1427), TX(4108), Value(1.0), Value(0.0)})}; invoke(t245064, NM(898), SITE(160441), t245065, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t245067 = p2_94715; ({ const Value t245068[] = {listed({listed({Value(0.1), Value(0.11)}), listed({Value(0.22), Value(0.09)}), listed({Value(0.22), Value(0.2)}), listed({Value(0.1), Value(0.22)})}), Value(0.0), TX(4108), Value(0.004)}; invoke(t245067, NM(571), SITE(160442), t245068, uint32_t(4)); }); });
(void)({ const Value t245069 = p2_94715; ({ const Value t245070[] = {listed({listed({Value(0.22), Value(0.09)}), listed({Value(0.28), Value(0.13)}), listed({Value(0.28), Value(0.235)}), listed({Value(0.22), Value(0.2)})}), Value(0.0), TX(4108), Value(0.004)}; invoke(t245069, NM(571), SITE(160443), t245070, uint32_t(4)); }); });
(void)({ const Value t245071 = p2_94715; ({ const Value t245072[] = {listed({listed({Value(0.1), Value(0.22)}), listed({Value(0.165), Value(0.25)}), listed({Value(0.28), Value(0.235)})}), TX(4108), Value(0.004)}; invoke(t245071, NM(156), SITE(160444), t245072, uint32_t(3)); }); });
(void)({ const Value t245073 = p2_94715; ({ const Value t245074[] = {listed({listed({Value(0.16), Value(0.1)}), listed({Value(0.16), Value(0.21)}), listed({Value(0.22), Value(0.243)})}), TX(4108), Value(0.003)}; invoke(t245073, NM(156), SITE(160445), t245074, uint32_t(3)); }); });
}
}
(void)({ const Value t245075 = p2_94715; ({ const Value t245076[] = {({ const Value t245080 = ({ Value t245078; t245078 = ({ const Value t245079 = get(q2_94706, NM(1453), SITE(160446)); if (t245079.none()) goto L245077; get(t245079, NM(828), SITE(160447)); }); L245077: t245078; }); truthy(t245080) ? t245080 : TX(26); }), Value(0.18), Value(0.036), Value(0.05), TX(15207), TX(34), Value(600.0)}; invoke(t245075, NM(93), SITE(160448), t245076, uint32_t(7)); }); });
(void)({ const Value t245081 = p2_94715; ({ const Value t245082[] = {({ const Value t245086 = ({ Value t245084; t245084 = ({ const Value t245085 = get(q2_94706, NM(1453), SITE(160449)); if (t245085.none()) goto L245083; get(t245085, NM(515), SITE(160450)); }); L245083: t245084; }); truthy(t245086) ? t245086 : TX(26); }), Value(0.18), Value(0.272), Value(0.032), TX(4108), TX(34), Value(600.0)}; invoke(t245081, NM(93), SITE(160451), t245082, uint32_t(7)); }); });
return undefined;
}
// phorn 154632
Value w17997(const Call& c) { Globals& G = *now_; (void)c;     Value q2_94747 = c[0]; 
return (truthy(get(q2_94747, NM(1935), SITE(160500))) ? made(SHAPE(2500), {Value(5.0), Value((-0.66)), Value(7.6), listed({Value(232.0), Value(218.0), Value(192.0)}), listed({listed({Value(2.5), Value(1.9), Value(2.8), Value(1.0), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.22)})}), listed({listed({Value(1.0), TX(6204), Value((-10.0)), Value(0.3)}), listed({Value(3.2), TX(914), Value((-13.0)), Value(0.5)})}), Value(function(w17998, "back", 1, {}, 2)), Value(function(w17999, "live", 2, {}, 2))}) : made(SHAPE(2503), {Value(11.5), Value(7.8), listed({Value(150.0), Value(146.0), Value(158.0)}), G.UNDER3_4911, listed({listed({Value(0.4), TX(13599), Value((-6.0)), Value(0.6)}), listed({Value(1.2), TX(13600), Value((-7.0)), Value(0.6)}), listed({Value(6.2), TX(13601), Value((-7.0)), Value(0.6)})}), Value(function(w18001, "back", 3, {}, 2)), Value(function(w18002, "live", 2, {}, 2))}));
}
// function 155830
Value w18225(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_95250 = c[0]; 
return ({ const Value t246963 = self; ({ const Value t246964[] = {c2_95250}; invoke(t246963, NM(1345), SITE(161859), t246964, uint32_t(1)); }); });
}
// built2 156009
Value w18305(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t247492 = ({ const Value t247491 = ({ Value t247487; t247487 = ({ const Value t247490 = ({ const Value t247488 = G.store4_3934; ({ const Value t247489[] = {TX(4414), null}; invoke(t247488, NM(147), SITE(162382), t247489, uint32_t(2)); }); }); if (t247490.none()) goto L247486; get(t247490, NM(1363), SITE(162383)); }); L247486: t247487; }); truthy(t247491) ? t247491 : Value(array()); }); ({ const Value t247493[] = {Value(function(w18306, "", 1, {}, 2))}; invoke(t247492, NM(4), SITE(162384), t247493, uint32_t(1)); }); });
}
// simple 157231
Value w18459(const Call& c) { Globals& G = *now_; (void)c;      
return glue({({ const Value t248275[] = {TX(975), TX(16218), ({ const Value t248276[] = {Value(1.0)}; call(G.ears3_5063, undefined, t248276, uint32_t(1)); }), get(G.S36_4966, NM(692), SITE(163119))}; call(G.ask_5098, undefined, t248275, uint32_t(4)); }), ({ const Value t248277[] = {TX(4683), TX(16259), get(G.S36_4966, NM(2189), SITE(163120)), Value(1.4)}; call(G.slide2_5101, undefined, t248277, uint32_t(4)); }), ({ const Value t248278[] = {TX(16260), TX(16261), get(get(G.S36_4966, NM(557), SITE(163121)), NM(237), SITE(163122)), Value(1.6)}; call(G.slide2_5101, undefined, t248278, uint32_t(4)); }), ({ const Value t248279[] = {TX(2607), TX(16262), get(get(G.S36_4966, NM(557), SITE(163123)), NM(385), SITE(163124)), Value(1.6)}; call(G.slide2_5101, undefined, t248279, uint32_t(4)); }), ({ const Value t248280[] = {TX(4433), TX(14486), ({ const Value t248281 = G.LEVELS3_3519; ({ const Value t248282[] = {Value(function(w18460, "", 1, {}, 2))}; invoke(t248281, NM(41), SITE(163125), t248282, uint32_t(1)); }); }), get(G.S36_4966, NM(395), SITE(163126)), get(({ Value t248283 = G.LEVELS3_3519; element(t248283, get(G.S36_4966, NM(395), SITE(163127))); }), NM(195), SITE(163128))}; call(G.ask_5098, undefined, t248280, uint32_t(5)); }), ({ const Value t248284[] = {TX(16263), TX(16264), (equal(get(G.S36_4966, NM(988), SITE(163129)), TX(15)) ? listed({listed({Value(1.0), TX(4457)}), listed({Value(2.0), TX(4458)})}) : listed({TX(4456), TX(4457), TX(4458)})), call(G.boxNow_5009, undefined, nullptr, uint32_t(0))}; call(G.ask_5098, undefined, t248284, uint32_t(4)); }), ({ const Value t248285[] = {TX(2270), TX(16265), ({ const Value t248286 = G.DIST2_110; ({ const Value t248287[] = {Value(function(w18461, "", 1, {}, 2))}; invoke(t248286, NM(41), SITE(163130), t248287, uint32_t(1)); }); }), get(G.S36_4966, NM(1300), SITE(163131))}; call(G.ask_5098, undefined, t248285, uint32_t(4)); }), ({ const Value t248288[] = {TX(16232), TX(4378), listed({TX(16266), TX(16267), TX(16268)}), get(G.S36_4966, NM(2205), SITE(163132))}; call(G.ask_5098, undefined, t248288, uint32_t(4)); }), ({ const Value t248289[] = {TX(16269), TX(16270), element(element(G.RULES_3516, 0.0), 2.0), get(get(G.S36_4966, NM(2184), SITE(163133)), NM(757), SITE(163134)), element(element(G.RULES_3516, 0.0), 4.0)}; call(G.ask_5098, undefined, t248289, uint32_t(5)); }), ({ const Value t248290[] = {TX(16244), TX(16245), G.TALK_4032, get(get(G.S36_4966, NM(2193), SITE(163135)), NM(2193), SITE(163136))}; call(G.ask_5098, undefined, t248290, uint32_t(4)); }), ({ const Value t248291[] = {TX(16271), TX(16272), listed({TX(16273), TX(16274), TX(16275)}), get(get(G.S36_4966, NM(1003), SITE(163137)), NM(830), SITE(163138))}; call(G.ask_5098, undefined, t248291, uint32_t(4)); }), ({ const Value t248292[] = {TX(16229), TX(16276), listed({TX(16277), TX(16278)}), get(get(G.S36_4966, NM(2222), SITE(163139)), NM(2798), SITE(163140)), ({ const Value t248294 = ({ Value t248293 = G.TILTED_5086; element(t248293, get(G.tilt_5087, NM(494), SITE(163141))); }); truthy(t248294) ? t248294 : TX(16279); })}; call(G.ask_5098, undefined, t248292, uint32_t(5)); }), ({ const Value t248295[] = {TX(16280), TX(16281), listed({TX(13778), TX(13777)}), get(get(G.S36_4966, NM(2222), SITE(163142)), NM(37), SITE(163143))}; call(G.ask_5098, undefined, t248295, uint32_t(4)); }), call(G.onScreen_5113, undefined, nullptr, uint32_t(0))});
}
// function 158633
Value w18683(const Call& c) { Globals& G = *now_; (void)c;   const Value b_95800 = c.fn->held_()[0];   
(void)f5414(get(get(b_95800, NM(2224), SITE(164135)), NM(1204), SITE(164136)));
(void)call(G.begin3_6187, undefined, nullptr, uint32_t(0));
return undefined;
}
void endOf2() {}
extern const Place PLACES2[] = {{(const void*)f1, "roadshape.js:50 stretches"},
{(const void*)f54, "sightnames.js:81 icon"},
{(const void*)w88, "leafwork.js:47 function"},
{(const void*)f340, "road.js:48 nameOf2"},
{(const void*)w523, "figure.js:195 squeegee"},
{(const void*)w529, "figure.js:196 paper"},
{(const void*)w534, "figure.js:196 sticks"},
{(const void*)w543, "figure.js:197 fish"},
{(const void*)w545, "figure.js:197 handfan"},
{(const void*)w552, "figure.js:197 knife"},
{(const void*)w591, "fauna.js:140 function"},
{(const void*)w633, "fauna.js:278 function"},
{(const void*)w642, "wildkin.js:14 function"},
{(const void*)w941, "stationlocal.js:122 function"},
{(const void*)w978, "stationlocal.js:140 n"},
{(const void*)w1091, "stationwild.js:40 function"},
{(const void*)w1128, "stationwild.js:56 function"},
{(const void*)g1148, "stationwild.js:62 function"}, {(const void*)w1148, "stationwild.js:62 function"},
{(const void*)w1170, "stationrest.js:16 function"},
{(const void*)w1203, "stationrest.js:58 function"},
{(const void*)g1308, "stationplays.js:38 wash"}, {(const void*)w1308, "stationplays.js:38 wash"},
{(const void*)g1327, "stationmoon.js:17 function"}, {(const void*)w1327, "stationmoon.js:17 function"},
{(const void*)g1350, "stationmoon.js:25 function"}, {(const void*)w1350, "stationmoon.js:25 function"},
{(const void*)g1379, "stationmoon.js:34 function"}, {(const void*)w1379, "stationmoon.js:34 function"},
{(const void*)w1518, "carart.js:1234 function"},
{(const void*)w1615, "carart.js:1458 function"},
{(const void*)f1690, "roadpaint.js:45 dirt"},
{(const void*)w1736, "roadpaint.js:81 function"},
{(const void*)f1750, "roadpaint.js:90 on13"}, {(const void*)w1750, "roadpaint.js:90 on13"},
{(const void*)g1763, "cloudpaint.js:12 tiles"}, {(const void*)w1763, "cloudpaint.js:12 tiles"},
{(const void*)f1888, "roadview.js:238 lane_"},
{(const void*)f1962, "roadview.js:420 thing2"},
{(const void*)w2312, "nevadaland.js:35 function"},
{(const void*)w2326, "nevadaland.js:59 function"},
{(const void*)f2336, "nevadaland.js:85 hut4"}, {(const void*)w2336, "nevadaland.js:85 hut4"},
{(const void*)f2592, "asiaview.js:140 r"},
{(const void*)f2731, "africaplaces.js:192 herder"},
{(const void*)f2831, "floridaplaces.js:125 mover"},
{(const void*)f2911, "mooncity.js:52 tube5"},
{(const void*)w2947, "mooncity.js:107 function"},
{(const void*)f2991, "mooncity.js:136 drill"}, {(const void*)w2991, "mooncity.js:136 drill"},
{(const void*)f3050, "mooncity.js:212 front5"},
{(const void*)f3238, "japankit.js:144 path4"},
{(const void*)f3252, "japankit.js:168 h4"},
{(const void*)w3302, "japantokyo.js:123 function"},
{(const void*)f3336, "japantokyo.js:166 parking"},
{(const void*)f3396, "japantowns.js:29 r"},
{(const void*)w3458, "japanplaces.js:11 function"},
{(const void*)w3496, "mould.js:15 function"},
{(const void*)w3565, "form3.js:19 function"},
{(const void*)w3623, "form3.js:137 function"},
{(const void*)w3688, "form3.js:179 function"},
{(const void*)w3755, "lineup.js:41 tone3"},
{(const void*)f3789, "meet.js:34 h4"},
{(const void*)f3874, "solid.js:15 outline"},
{(const void*)w3971, "solid.js:76 function"},
{(const void*)f4091, "traffic.js:683 PARTS"},
{(const void*)w4123, "sides.js:11 clip"},
{(const void*)w4129, "fork.js:13 P14"},
{(const void*)f4138, "fork.js:24 soft9"},
{(const void*)f4141, "shopwrecks.js:14 star"}, {(const void*)w4141, "shopwrecks.js:14 star"},
{(const void*)w4175, "crash.js:129 function"},
{(const void*)w4201, "order.js:13 function"},
{(const void*)w4319, "builder.js:38 rumour"},
{(const void*)f4359, "builder.js:135 shelfGroup"}, {(const void*)w4359, "builder.js:135 shelfGroup"},
{(const void*)w4373, "career.js:73 function"},
{(const void*)w4462, "career.js:495 function"},
{(const void*)f4506, "career.js:691 won"},
{(const void*)w4570, "career.js:842 function"},
{(const void*)w4727, "shopunder.js:47 function"},
{(const void*)w4729, "shopunder.js:47 function"},
{(const void*)w4789, "shopollie.js:131 function"},
{(const void*)w4865, "shophome.js:49 function"},
{(const void*)w4891, "shophome.js:64 function"},
{(const void*)w4926, "shophome.js:116 function"},
{(const void*)w4967, "shopshed.js:143 view"},
{(const void*)f5046, "shopshed.js:250 x"},
{(const void*)w5068, "shopshed.js:263 fx"},
{(const void*)w5163, "shopacts.js:48 function"},
{(const void*)f5223, "shopacts.js:156 swapBelow"},
{(const void*)w5243, "shoplife.js:73 function"},
{(const void*)w5465, "report.js:18 function"},
{(const void*)w5488, "report.js:45 send"},
{(const void*)w5540, "motion.js:30 soften"},
{(const void*)w5571, "units.js:17 set"},
{(const void*)f5606, "draw.js:85 a2"},
{(const void*)w5662, "draw.js:195 function"},
{(const void*)w5762, "dials2.js:180 back"},
{(const void*)w5843, "dials2.js:379 live"},
{(const void*)w5872, "swaps.js:8 engineOf"},
{(const void*)w5972, "dials.js:235 top"},
{(const void*)w6067, "dials.js:380 cell"},
{(const void*)f6224, "germanyview.js:6 X"}, {(const void*)w6224, "germanyview.js:6 X"},
{(const void*)w6256, "germanyview.js:88 over"},
{(const void*)w6282, "germanchurches.js:11 onion"},
{(const void*)w6377, "alpsview.js:38 alpchurch"},
{(const void*)w6441, "alpsview.js:135 football"},
{(const void*)w6451, "alpsview.js:144 band"},
{(const void*)w6736, "europe.js:14 function"},
{(const void*)w6751, "europe.js:56 species"},
{(const void*)w6934, "roadroom.js:15 slip"},
{(const void*)w6956, "roadhand.js:10 constructor"},
{(const void*)w7088, "figure.js:52 fan"},
{(const void*)w7168, "figure.js:133 steady"},
{(const void*)f7180, "fauna.js:13 f3"},
{(const void*)w7199, "wildkin.js:6 P5"},
{(const void*)w7201, "wildkin.js:9 between"},
{(const void*)w7214, "wildkin.js:137 macaque"},
{(const void*)w7221, "roadbeasts.js:28 ready2"},
{(const void*)w7292, "roadyard.js:60 step"},
{(const void*)w7413, "restplace.js:30 function"},
{(const void*)w7478, "stationplays.js:23 snack"},
{(const void*)f7525, "stationplays.js:99 heard"},
{(const void*)w7584, "stationlife.js:26 life"},
{(const void*)w7607, "stationlife.js:73 n"},
{(const void*)w7644, "stationlife.js:111 step"},
{(const void*)w7721, "stationlife.js:206 function"},
{(const void*)w7804, "stationlife.js:260 flash"},
{(const void*)w7825, "roadsky.js:51 pieces"},
{(const void*)w7835, "roadsky.js:79 blink"},
{(const void*)w7884, "carlines.js:74 soft"},
{(const void*)w7935, "carpipes.js:32 round4"},
{(const void*)w7952, "carart.js:1283 VISOR"},
{(const void*)w8017, "roadage.js:53 function"},
{(const void*)f8050, "roadage.js:90 lights3"},
{(const void*)w8062, "roadage.js:111 function"},
{(const void*)w8149, "cloudpaint.js:155 frac"},
{(const void*)w8256, "wild.js:44 ground"},
{(const void*)w8370, "weatherview.js:111 function"},
{(const void*)w8398, "light.js:18 rgb2"},
{(const void*)w8402, "light.js:29 function"},
{(const void*)w8428, "light.js:188 function"},
{(const void*)w8447, "roadview.js:48 brink"},
{(const void*)w8473, "roadview.js:103 bush"},
{(const void*)w8544, "alpssights.js:65 function"},
{(const void*)w8660, "alpsland.js:58 lookOf3"},
{(const void*)f8747, "alpslittles.js:77 disc"},
{(const void*)w8762, "alps.js:29 species"},
{(const void*)w8779, "tow.js:4 P22"},
{(const void*)w8815, "nevadaview.js:37 sagebush"},
{(const void*)w8818, "nevadaview.js:39 creosote"},
{(const void*)f8846, "nevadaview.js:174 wood4"},
{(const void*)w8955, "nevadaland.js:9 function"},
{(const void*)w8991, "nevadaland.js:98 function"},
{(const void*)w9018, "nevadaland.js:178 function"},
{(const void*)w9099, "nevadasights.js:33 trackcamp"},
{(const void*)w9112, "nevadasights.js:49 hoodoos"},
{(const void*)f9182, "nevadasights.js:133 W6"},
{(const void*)w9269, "nevadalittles.js:72 movieset"},
{(const void*)w9479, "africaplants.js:25 reed"},
{(const void*)w9576, "africalittles.js:49 oryxes"},
{(const void*)w9928, "asiaview.js:283 dragonfruit"},
{(const void*)w10014, "asiaplaces.js:23 function"},
{(const void*)w10029, "asiaplaces.js:159 function"},
{(const void*)w10054, "asiaplaces.js:187 teafactory"},
{(const void*)w10095, "asiaplaces.js:233 berrystall"},
{(const void*)w10118, "africaplaces.js:8 shadow2"},
{(const void*)w10190, "africaplaces.js:172 coralruins"},
{(const void*)w10236, "africaplaces.js:233 backhouse"},
{(const void*)w10279, "africa.js:89 dry"},
{(const void*)w10323, "asiabazaar.js:21 function"},
{(const void*)w10327, "asiabazaar.js:23 function"},
{(const void*)w10349, "asiabazaar.js:52 back"},
{(const void*)w10391, "asia.js:18 clouds"},
{(const void*)w10462, "floridaview.js:63 either"},
{(const void*)f10478, "floridaview.js:147 w"},
{(const void*)f10525, "floridaview.js:201 rail_"},
{(const void*)w10572, "floridaview.js:255 pelicanposts"},
{(const void*)f10703, "floridaplaces.js:197 edge5"},
{(const void*)w10712, "floridaplaces.js:206 function"},
{(const void*)w10733, "floridaplaces.js:224 harvesters"},
{(const void*)w10737, "floridaplaces.js:226 function"},
{(const void*)w10739, "floridaplaces.js:229 function"},
{(const void*)w11010, "moontown.js:30 old"},
{(const void*)w11282, "moonrest.js:11 doors"},
{(const void*)w11425, "japankit.js:84 noren"},
{(const void*)w11441, "japankit.js:99 susuki"},
{(const void*)w11560, "japanplaces.js:35 function"},
{(const void*)w11579, "japanplaces.js:52 pleasureship"},
{(const void*)w11646, "japanlittles.js:31 diamond"},
{(const void*)w11710, "japanlittles.js:102 dango"},
{(const void*)w11748, "japanlittles.js:140 photographers"},
{(const void*)w11953, "stop.js:12 flat"},
{(const void*)w11998, "moon.js:4 dim3"},
{(const void*)f12025, "moon.js:44 W6"}, {(const void*)w12025, "moon.js:44 W6"},
{(const void*)w12062, "moon.js:67 function"},
{(const void*)w12376, "scene.js:25 function"},
{(const void*)w12436, "scene.js:90 function"},
{(const void*)w12446, "scene.js:95 function"},
{(const void*)w12534, "scene.js:186 function"},
{(const void*)w12578, "scene.js:252 mid4"},
{(const void*)w12590, "sky.js:35 got"},
{(const void*)w12626, "pen.js:26 lamp"},
{(const void*)w12690, "traffic.js:93 over"},
{(const void*)w12707, "traffic.js:130 back"},
{(const void*)w12718, "traffic.js:144 over"},
{(const void*)w12735, "traffic.js:187 nose"},
{(const void*)w12741, "traffic.js:197 nose"},
{(const void*)w12798, "traffic.js:288 lid"},
{(const void*)w12800, "traffic.js:289 back"},
{(const void*)w12831, "traffic.js:348 LOG"},
{(const void*)w12881, "traffic.js:436 nose"},
{(const void*)w12905, "traffic.js:475 back"},
{(const void*)w12915, "traffic.js:496 back"},
{(const void*)w12924, "traffic.js:508 first"},
{(const void*)f13115, "v12.js:70 vent5"},
{(const void*)f13273, "street.js:292 g"},
{(const void*)w13326, "icons.js:36 wheelM"},
{(const void*)w13405, "cars3.js:144 dash"},
{(const void*)w13438, "cars3.js:456 draw"},
{(const void*)w13517, "hoods.js:18 lid4"},
{(const void*)w13545, "hoods.js:64 draw"},
{(const void*)w13565, "hoods.js:89 draw"},
{(const void*)w13642, "rules.js:40 function"},
{(const void*)w13698, "moonview.js:72 function"},
{(const void*)w13893, "clocks.js:74 on"},
{(const void*)w13972, "room.js:11 curve3"},
{(const void*)w14009, "room.js:48 function"},
{(const void*)w14043, "street.js:42 door"},
{(const void*)w14081, "icons.js:42 door"},
{(const void*)w14225, "shopthings.js:1 plant"},
{(const void*)w14247, "shopthings.js:23 w"},
{(const void*)w14255, "shopthings.js:29 o"},
{(const void*)w14278, "shopthings.js:60 creeper"},
{(const void*)w14330, "shopthings.js:131 mouse"},
{(const void*)w14352, "shopwrecks.js:8 bolts"},
{(const void*)w14396, "heat.js:5 SOFT5"},
{(const void*)w14413, "scene.js:87 function"},
{(const void*)w14429, "scene.js:135 bow"},
{(const void*)w14431, "scene.js:137 phone"},
{(const void*)w14496, "scene.js:353 driver"},
{(const void*)w14569, "scene.js:606 one"},
{(const void*)w14655, "strip.js:4 clamp21"},
{(const void*)w14698, "order.js:4 function"},
{(const void*)w14705, "order.js:15 function"},
{(const void*)w14976, "surroundlife.js:86 function"},
{(const void*)w15079, "surroundlife.js:197 wet4"},
{(const void*)w15082, "surroundlife.js:197 function"},
{(const void*)w15127, "surround.js:35 function"},
{(const void*)w15179, "surround.js:89 function"},
{(const void*)w15255, "surround.js:163 function"},
{(const void*)w15261, "surround.js:165 function"},
{(const void*)w15295, "surround.js:216 function"},
{(const void*)w15374, "station.js:72 noise"},
{(const void*)w15526, "announcer.js:61 function"},
{(const void*)w15686, "tour.js:24 function"},
{(const void*)w15765, "tour.js:181 function"},
{(const void*)w15783, "pad.js:22 no"},
{(const void*)f15813, "rumble.js:17 on13"},
{(const void*)w15884, "career.js:220 mixPace"},
{(const void*)w15896, "career.js:229 stamp2"},
{(const void*)w15967, "career.js:447 ok"},
{(const void*)w15976, "career.js:450 ok"},
{(const void*)w16010, "career.js:459 title"},
{(const void*)w16030, "career.js:464 function"},
{(const void*)w16114, "career.js:576 function"},
{(const void*)w16197, "career.js:875 function"},
{(const void*)w16452, "shopcar.js:33 function"},
{(const void*)w16520, "shopollie.js:1 RARE"},
{(const void*)f16622, "shopollie.js:108 bl"},
{(const void*)w16681, "shopollie.js:182 at"},
{(const void*)w16723, "shophome.js:1 extras"},
{(const void*)w16751, "shopdrive.js:4 rng4"},
{(const void*)w16795, "shophome.js:5 function"},
{(const void*)w16857, "shophome.js:94 function"},
{(const void*)w16858, "shophome.js:95 function"},
{(const void*)w16897, "shophome.js:134 function"},
{(const void*)w16947, "shopshed.js:48 function"},
{(const void*)w16955, "shopshed.js:52 function"},
{(const void*)w17073, "shopacts.js:43 side6"},
{(const void*)f17201, "shoplife.js:48 up6"},
{(const void*)w17269, "shopsound.js:25 open"},
{(const void*)w17336, "shop.js:51 ctx"},
{(const void*)w17362, "shop.js:72 touch2"},
{(const void*)w17455, "shopview.js:53 frame"},
{(const void*)w17495, "shopdeal.js:60 function"},
{(const void*)w17503, "shopdeal.js:104 round"},
{(const void*)w17519, "shopbig.js:21 flash3"},
{(const void*)f17526, "shopbig.js:57 f3"},
{(const void*)w17741, "firstevening.js:159 lay"},
{(const void*)w17819, "tin.js:70 function"},
{(const void*)w17899, "weekcard.js:27 mid5"},
{(const void*)w17950, "weekcard.js:91 function"},
{(const void*)w17974, "weekcard.js:104 function"},
{(const void*)w17989, "weekcard.js:113 function"},
{(const void*)w17997, "weekcard.js:119 phorn"},
{(const void*)w18225, "careerview.js:174 function"},
{(const void*)w18305, "main.js:21 built2"},
{(const void*)w18459, "main.js:291 simple"},
{(const void*)w18683, "main.js:570 function"},
{(const void*)endOf2, nullptr}};
extern const size_t PLACED2 = sizeof PLACES2 / sizeof(Place);
