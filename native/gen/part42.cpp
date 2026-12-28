#include "game.hpp"
// rect 8314
Value f62(Value a2_6535, Value b_6536, double W6_6537, double H5_6538, Value col_6539, Value ink_6540, Value area5_6523) { if (missing(ink_6540)) ink_6540 = Value(true); 
return ({ const Value t825[] = {listed({listed({a2_6535, b_6536}), listed({add(a2_6535, Value(W6_6537)), b_6536}), listed({add(a2_6535, Value(W6_6537)), add(b_6536, Value(H5_6538))}), listed({a2_6535, add(b_6536, Value(H5_6538))})}), col_6539, ink_6540}; call(area5_6523, undefined, t825, uint32_t(3)); });
}
// ball 8488
Value w106(const Call& c) { (void)c;   const Value disc_6524 = c.fn->held_()[0]; const Value x_6528 = c.fn->held_()[1]; const Value y_6529 = c.fn->held_()[2]; const Value tint4_6520 = c.fn->held_()[3]; const Value o_6526 = c.fn->held_()[4];   
return ({ const Value t1025[] = {add(x_6528, Value(0.06)), add(y_6529, Value(0.02)), Value(0.11), ({ const Value t1026[] = {({ const Value t1027 = get(o_6526, NM(159), SITE(640)); truthy(t1027) ? t1027 : TX(118); })}; call(tint4_6520, undefined, t1026, uint32_t(1)); })}; call(disc_6524, undefined, t1025, uint32_t(4)); });
}
// balls 8680
Value w155(const Call& c) { (void)c;   const Value time_6527 = c.fn->held_()[0]; const Value disc_6524 = c.fn->held_()[1]; const Value S37_6525 = c.fn->held_()[2]; const Value tint4_6520 = c.fn->held_()[3];   
{ double i_6583 = 0.0;
for (; (i_6583 < 3.0); (i_6583 = (i_6583 + 1.0))) {
{
double u_6584 = Jmod(({ double t1270 = (num(time_6527) * 1.25); (t1270 + (i_6583 / 3.0)); }), 1.0);
(void)({ const Value t1271[] = {add(add(element(S37_6525, 0.0), Value(0.14)), Value((0.2 * u_6584))), Value(((num(element(S37_6525, 1.0)) - 0.1) + (((4.0 * u_6584) * (1.0 - u_6584)) * 0.75))), Value(0.045), ({ const Value t1272[] = {({ Value t1273 = listed({TX(122), TX(123), TX(175)}); element(t1273, i_6583); })}; call(tint4_6520, undefined, t1272, uint32_t(1)); }), Value(false)}; call(disc_6524, undefined, t1271, uint32_t(5)); });
}
} }
return undefined;
}
// function 11639
Value w315(const Call& c) { (void)c;   const double mid6_7969 = num(c.fn->held_()[0]); const double o_7970 = num(c.fn->held_()[1]); const double b_7971 = num(c.fn->held_()[2]);  Value d_7984 = c[0]; 
return listed({Value((mid6_7969 + ((num(d_7984) * o_7970) * 0.56))), Value(b_7971), Value((o_7970 * 0.13)), Value(15.0)});
}
// r 11792
Value f323(double n4_8044, double i_8035) { Globals& G = *now_; 
return ({ const Value t3763[] = {Value(i_8035), Value(n4_8044), Value(71.0)}; call(G.hash_28, undefined, t3763, uint32_t(3)); });
}
// function 11796
Value w324(const Call& c) { (void)c;     Value v_8045 = c[0]; 
return Value((num(v_8045) * 0.88));
}
// function 12293
Value w332(const Call& c) { (void)c;   const Value c2_8083 = c.fn->held_()[0]; const Value x_8079 = c.fn->held_()[1]; const Value m3_8081 = c.fn->held_()[2]; const Value y_8080 = c.fn->held_()[3];  const Value t3996 = listOf(c[0]); Value a2_8119 = element(t3996, 0.0); Value b_8120 = element(t3996, 1.0); Value i_8121 = c[1]; 
return ({ const Value t3997 = c2_8083; const Value t3998 = element(t3997, (truthy(i_8121) ? TX(56) : TX(57))); ({ const Value t3999[] = {f329(a2_8119, x_8079, m3_8081), Value(f330(b_8120, y_8080, m3_8081))}; call(t3998, t3997, t3999, uint32_t(2)); }); });
}
// leg3 24384
Value f645(bool far6_10354, Value lx2_10316, Value bx2_10290, Value b_10293, Value H5_10267, Value legs_10302, Value q2_10264, Value a2_10292, Value heel_10317, double by2_10297, double hipY_10320, bool step3_10278, Value o_10263, double crouch_10295, Value LEG_10321, Value c2_10258, Value lt_10318, Value chick_10266, double m3_10265, bool fine_10271, Value ct_10299, Value st4_10300) { Globals& G = *now_; 
Value hip_10355 = ({ double t9615 = (num(lx2_10316) - num(bx2_10290)); f642(Value(t9615), Value(((-num(b_10293)) * 0.55)), bx2_10290, ct_10299, st4_10300, by2_10297); });
Value ft_10356 = undefined; Value k_10357 = undefined;
double e_10358 = (far6_10354 ? (0.035 * num(H5_10267)) : 0.0);
if (less(legs_10302, Value(0.5), 1)) {
{
if (!truthy(get(q2_10264, NM(169), SITE(6306)))) {
return undefined;
}
(void)(ft_10356 = listed({Value(({ double t9616 = (num(bx2_10290) - num(a2_10292)); (t9616 - (num(heel_10317) * 1.4)); })), Value(((by2_10297 - (num(b_10293) * 0.1)) - (far6_10354 ? 0.02 : 0.0)))}));
(void)(k_10357 = listed({Value((num(bx2_10290) - (num(a2_10292) * 0.7))), Value((by2_10297 - (num(b_10293) * 0.5)))}));
}
} else {
if (less(legs_10302, Value((-0.05)), 0)) {
{
double n3_10359 = (-num(legs_10302));
(void)(ft_10356 = listed({add(({ Value t9618 = element(hip_10355, 0.0); add(t9618, ({ const Value t9617[] = {Value(0.0), Value((hipY_10320 * 0.62)), Value(n3_10359)}; call(G.mix_25, undefined, t9617, uint32_t(3)); })); }), Value(e_10358)), Value(({ Value t9620 = element(hip_10355, 1.0); (num(t9620) - num(({ const Value t9619[] = {Value(hipY_10320), Value((hipY_10320 * 0.72)), Value(n3_10359)}; call(G.mix_25, undefined, t9619, uint32_t(3)); }))); }))}));
(void)(k_10357 = listed({Value(({ Value t9622 = ({ const Value t9621[] = {element(hip_10355, 0.0), element(ft_10356, 0.0), Value(0.5)}; call(G.mix_25, undefined, t9621, uint32_t(3)); }); (num(t9622) - (num(heel_10317) * 0.22)); })), ({ const Value t9623[] = {element(hip_10355, 1.0), element(ft_10356, 1.0), Value(0.45)}; call(G.mix_25, undefined, t9623, uint32_t(3)); })}));
}
} else {
{
Value sx_10360 = Value(0.0); Value up6_10361 = Value(0.0);
if (step3_10278) {
(void)({ const Value t9624 = ({ const Value t9626[] = {Value((({ Value t9627 = get(o_10263, NM(93), SITE(6307)); (num(t9627) / G.TAU16_710); }) + (far6_10354 ? 0.5 : 0.0))), Value((num(get(q2_10264, NM(512), SITE(6308))) * 0.5)), Value(0.6), Value((num(heel_10317) * 0.7))}; call(G.foot__749, undefined, t9626, uint32_t(4)); }); const Value t9625 = listOf(t9624); sx_10360 = element(t9625, 0.0); up6_10361 = element(t9625, 1.0); t9624; });
}
(void)(ft_10356 = listed({({ Value t9628 = add(lx2_10316, Value(e_10358)); add(t9628, sx_10360); }), up6_10361}));
(void)(k_10357 = listed({Value(({ double t9632 = ({ Value t9631 = ({ Value t9629 = add(lx2_10316, Value((e_10358 * 0.6))); add(t9629, Value((num(sx_10360) * 0.45))); }); (num(t9631) - (num(heel_10317) * (0.22 + (num(({ const Value t9630 = get(o_10263, NM(102), SITE(6309)); truthy(t9630) ? t9630 : Value(0.0); })) * 0.8)))); }); (t9632 - (num(up6_10361) * 0.4)); })), Value(({ double t9633 = (num(heel_10317) - (crouch_10295 * 0.6)); (t9633 + (num(up6_10361) * 0.75)); }))}));
}
}
}
(void)({ const Value t9635 = (far6_10354 ? ({ const Value t9634[] = {LEG_10321, TX(470), Value(0.3)}; call(G.blend2_725, undefined, t9634, uint32_t(3)); }) : LEG_10321); set(c2_10258, NM(146), t9635, SITE(6310)); t9635; });
(void)({ const Value t9637 = ({ const Value t9636[] = {Value((num(lt_10318) * (truthy(chick_10266) ? 1.4 : 1.0))), Value((0.8 / m3_10265))}; call(G.max3_714, undefined, t9636, uint32_t(2)); }); set(c2_10258, NM(147), t9637, SITE(6311)); t9637; });
(void)({ const Value t9638 = c2_10258; invoke(t9638, NM(148), SITE(6312), nullptr, uint32_t(0)); });
(void)({ const Value t9639 = c2_10258; ({ const Value t9640[] = {element(hip_10355, 0.0), element(hip_10355, 1.0)}; invoke(t9639, NM(149), SITE(6313), t9640, uint32_t(2)); }); });
(void)({ const Value t9641 = c2_10258; ({ const Value t9642[] = {element(k_10357, 0.0), element(k_10357, 1.0)}; invoke(t9641, NM(62), SITE(6314), t9642, uint32_t(2)); }); });
(void)({ const Value t9643 = c2_10258; ({ const Value t9644[] = {element(ft_10356, 0.0), ({ Value t9645 = element(ft_10356, 1.0); add(t9645, Value((num(lt_10318) * 0.3))); })}; invoke(t9643, NM(62), SITE(6315), t9644, uint32_t(2)); }); });
(void)({ const Value t9646 = c2_10258; invoke(t9646, NM(150), SITE(6316), nullptr, uint32_t(0)); });
if (fine_10271) {
{
Value t_10362 = add(Value((num(heel_10317) * 0.5)), lt_10318);
(void)({ const Value t9647 = c2_10258; invoke(t9647, NM(148), SITE(6317), nullptr, uint32_t(0)); });
if (less(legs_10302, Value(0.5), 1)) {
{
(void)({ const Value t9648 = c2_10258; ({ const Value t9649[] = {element(ft_10356, 0.0), element(ft_10356, 1.0)}; invoke(t9648, NM(149), SITE(6318), t9649, uint32_t(2)); }); });
(void)({ const Value t9650 = c2_10258; ({ const Value t9651[] = {Value((num(element(ft_10356, 0.0)) - num(t_10362))), add(element(ft_10356, 1.0), Value(0.01))}; invoke(t9650, NM(62), SITE(6319), t9651, uint32_t(2)); }); });
}
} else {
if (less(legs_10302, Value((-0.05)), 0)) {
{
for (Walk t9652(listed({Value(0.5), Value(1.0), Value(1.4)})); t9652.next();) { Value d_10363 = t9652.now();
{
(void)({ const Value t9653 = c2_10258; ({ const Value t9654[] = {element(ft_10356, 0.0), element(ft_10356, 1.0)}; invoke(t9653, NM(149), SITE(6320), t9654, uint32_t(2)); }); });
(void)({ const Value t9655 = c2_10258; ({ const Value t9656[] = {({ Value t9658 = element(ft_10356, 0.0); add(t9658, Value(((num(({ const Value t9657[] = {d_10363}; call(G.cos3_712, undefined, t9657, uint32_t(1)); })) * num(t_10362)) * 0.8))); }), ({ Value t9660 = element(ft_10356, 1.0); add(t9660, Value(((num(({ const Value t9659[] = {d_10363}; call(G.sin3_711, undefined, t9659, uint32_t(1)); })) * num(t_10362)) * 0.8))); })}; invoke(t9655, NM(62), SITE(6321), t9656, uint32_t(2)); }); });
}
}
}
} else {
{
double f4_10364 = (less(element(ft_10356, 1.0), Value(0.004), 1) ? (-0.7) : 0.0);
for (Walk t9661(listed({Value(f4_10364), Value((f4_10364 - 0.25))})); t9661.next();) { Value d_10365 = t9661.now();
{
(void)({ const Value t9662 = c2_10258; ({ const Value t9663[] = {element(ft_10356, 0.0), ({ Value t9664 = element(ft_10356, 1.0); add(t9664, Value((num(lt_10318) * 0.3))); })}; invoke(t9662, NM(149), SITE(6322), t9663, uint32_t(2)); }); });
(void)({ const Value t9665 = c2_10258; ({ const Value t9666[] = {({ Value t9668 = element(ft_10356, 0.0); add(t9668, Value((num(({ const Value t9667[] = {d_10365}; call(G.cos3_712, undefined, t9667, uint32_t(1)); })) * num(t_10362)))); }), ({ const Value t9669[] = {Value(0.0), ({ Value t9672 = ({ Value t9670 = element(ft_10356, 1.0); add(t9670, Value((num(lt_10318) * 0.3))); }); add(t9672, Value(((num(({ const Value t9671[] = {d_10365}; call(G.sin3_711, undefined, t9671, uint32_t(1)); })) * num(t_10362)) * 0.5))); })}; call(G.max3_714, undefined, t9669, uint32_t(2)); })}; invoke(t9665, NM(62), SITE(6323), t9666, uint32_t(2)); }); });
}
}
(void)({ const Value t9673 = c2_10258; ({ const Value t9674[] = {element(ft_10356, 0.0), ({ Value t9675 = element(ft_10356, 1.0); add(t9675, Value((num(lt_10318) * 0.3))); })}; invoke(t9673, NM(149), SITE(6324), t9674, uint32_t(2)); }); });
(void)({ const Value t9676 = c2_10258; ({ const Value t9677[] = {Value(({ Value t9678 = element(ft_10356, 0.0); (num(t9678) - (num(t_10362) * 0.4)); })), element(ft_10356, 1.0)}; invoke(t9676, NM(62), SITE(6325), t9677, uint32_t(2)); }); });
}
}
}
(void)({ const Value t9680 = ({ const Value t9679[] = {Value((num(lt_10318) * 0.75)), Value((0.7 / m3_10265))}; call(G.max3_714, undefined, t9679, uint32_t(2)); }); set(c2_10258, NM(147), t9680, SITE(6326)); t9680; });
(void)({ const Value t9681 = c2_10258; invoke(t9681, NM(150), SITE(6327), nullptr, uint32_t(0)); });
if (truthy(({ const Value t9682 = element(get(q2_10264, NM(790), SITE(6328)), 4.0); !truthy(t9682) ? t9682 : Value(less(legs_10302, Value(0.5), 2)); }))) {
{
(void)({ const Value t9683 = c2_10258; invoke(t9683, NM(148), SITE(6329), nullptr, uint32_t(0)); });
(void)({ const Value t9684 = c2_10258; ({ const Value t9685[] = {Value((num(element(ft_10356, 0.0)) - num(lt_10318))), ({ Value t9686 = element(ft_10356, 1.0); add(t9686, Value((num(lt_10318) * 0.8))); })}; invoke(t9684, NM(149), SITE(6330), t9685, uint32_t(2)); }); });
(void)({ const Value t9687 = c2_10258; ({ const Value t9688[] = {add(element(ft_10356, 0.0), t_10362), ({ Value t9689 = element(ft_10356, 1.0); add(t9689, Value((less(legs_10302, Value(0.0), 0) ? (num(t_10362) * 0.7) : 0.0))); })}; invoke(t9687, NM(62), SITE(6331), t9688, uint32_t(2)); }); });
(void)({ const Value t9690 = c2_10258; ({ const Value t9691[] = {({ Value t9692 = element(ft_10356, 0.0); add(t9692, Value((num(t_10362) * 0.2))); }), Value(({ Value t9693 = element(ft_10356, 1.0); (num(t9693) - (less(legs_10302, Value(0.0), 0) ? 0.0 : 0.002)); }))}; invoke(t9690, NM(62), SITE(6332), t9691, uint32_t(2)); }); });
(void)({ const Value t9694 = c2_10258; invoke(t9694, NM(158), SITE(6333), nullptr, uint32_t(0)); });
(void)({ const Value t9695 = get(c2_10258, NM(146), SITE(6334)); set(c2_10258, NM(49), t9695, SITE(6335)); t9695; });
(void)({ const Value t9696 = c2_10258; invoke(t9696, NM(74), SITE(6336), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// quad 26751
Value f711(Value l_11007, Value f3_11008, Value c2_10951) { 
(void)({ const Value t11929 = c2_10951; invoke(t11929, NM(148), SITE(7653), nullptr, uint32_t(0)); });
(void)({ const Value t11930 = l_11007; ({ const Value t11931[] = {Value(function(w712, "", 2, {c2_10951}, 2))}; invoke(t11930, NM(12), SITE(7654), t11931, uint32_t(1)); }); });
(void)({ const Value t11932 = c2_10951; invoke(t11932, NM(158), SITE(7655), nullptr, uint32_t(0)); });
(void)({ const Value t11933 = f3_11008; set(c2_10951, NM(49), t11933, SITE(7656)); t11933; });
(void)({ const Value t11934 = c2_10951; invoke(t11934, NM(74), SITE(7657), nullptr, uint32_t(0)); });
return undefined;
}
// function 28975
Value w948(const Call& c) { (void)c;     Value q2_11868 = c[0]; 
return Value(({ const bool t14752 = true; set(q2_11868, NM(905), Value(t14752), SITE(9450)); t14752; }));
}
// function 29098
Value w971(const Call& c) { (void)c;   const Value S37_11913 = c.fn->held_()[0];  Value d_11917 = c[0]; Value i_11918 = c[1]; 
return ({ const Value t15025 = d_11917; ({ const Value t15026[] = {Value(({ double t15027 = (num(get(S37_11913, NM(0), SITE(9636))) - 2.0); (t15027 + (num(i_11918) * 0.42)); })), get(d_11917, NM(298), SITE(9637)), made(SHAPE(171), {Value(0.8)})}; invoke(t15025, NM(895), SITE(9638), t15026, uint32_t(3)); }); });
}
// function 29345
Value w1011(const Call& c) { (void)c;   const Value S37_11997 = c.fn->held_()[0];  Value a2_11999 = c[0]; Value i_12000 = c[1]; 
return ({ const Value t15601 = a2_11999; ({ const Value t15602[] = {({ Value t15603 = get(S37_11997, NM(0), SITE(10024)); add(t15603, Value((1.4 * (num(i_12000) - 1.0)))); }), ({ Value t15604 = get(S37_11997, NM(298), SITE(10025)); add(t15604, Value((0.06 * Jmod(num(i_12000), 2.0)))); })}; invoke(t15601, NM(895), SITE(10026), t15602, uint32_t(2)); }); });
}
// function 29929
static Sleeper g1095(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S37_12175 = c.fn->held_()[0]; const Value i_12194 = c.fn->held_()[1]; const Value a2_12193 = c.fn->held_()[2]; const Value D9_12177 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t17053 = S37_12175; ({ const Value t17054[] = {Value((num(i_12194) * 0.5))}; invoke(t17053, NM(831), SITE(10969), t17054, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t17055 = a2_12193; ({ const Value t17056[] = {D9_12177, get(G.Z_961, NM(454), SITE(10970)), made(SHAPE(181), {Value(true)})}; invoke(t17055, NM(895), SITE(10971), t17056, uint32_t(3)); }); })});
if (truthy(get(get(S37_12175, NM(848), SITE(10972)), NM(534), SITE(10973)))) {
(void)(co_await Each{({ const Value t17057 = a2_12193; ({ const Value t17058[] = {Value(({ Value t17059 = get(get(get(get(S37_12175, NM(848), SITE(10974)), NM(534), SITE(10975)), NM(702), SITE(10976)), NM(837), SITE(10977)); (num(t17059) - ((num(get(get(get(get(S37_12175, NM(848), SITE(10978)), NM(534), SITE(10979)), NM(702), SITE(10980)), NM(283), SITE(10981))) * num(i_12194)) * 0.8)); })), Value(26.4), made(SHAPE(229), {Value(true), Value(true)})}; invoke(t17057, NM(895), SITE(10982), t17058, uint32_t(3)); }); })});
}
co_return undefined;
}
Value w1095(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1095(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31020
Value w1212(const Call& c) { (void)c;   const Value S37_12461 = c.fn->held_()[0];  Value dx_12463 = c[0]; Value i_12464 = c[1]; 
Value a2_12465 = ({ const Value t19099 = S37_12461; ({ const Value t19100[] = {({ const Value t19101 = S37_12461; ({ const Value t19102[] = {TX(16), TX(683), TX(683)}; invoke(t19101, NM(896), SITE(12354), t19102, uint32_t(3)); }); }), TX(35)}; invoke(t19099, NM(897), SITE(12355), t19100, uint32_t(2)); }); });
(void)({ const Value t19103 = a2_12465; const Value t19105 = get(t19103, NM(0), SITE(12356)); const double t19106 = (num(t19105) - (num(i_12464) * 0.8)); set(t19103, NM(0), Value(t19106), SITE(12357)); t19106; });
(void)({ const Value t19107 = add(get(S37_12461, NM(0), SITE(12358)), dx_12463); set(a2_12465, NM(618), t19107, SITE(12359)); t19107; });
return a2_12465;
}
// function 31687
static Sleeper g1284(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12693 = c[0]; 
Value l_12694 = listed({({ const Value t20544 = S37_12693; ({ const Value t20545[] = {({ const Value t20546 = S37_12693; ({ const Value t20547[] = {TX(684), TX(16), TX(897)}; invoke(t20546, NM(896), SITE(13288), t20547, uint32_t(3)); }); }), ({ const Value t20548 = S37_12693; ({ const Value t20549[] = {TX(35), TX(32)}; invoke(t20548, NM(896), SITE(13289), t20549, uint32_t(2)); }); })}; invoke(t20544, NM(897), SITE(13290), t20545, uint32_t(2)); }); }), ({ const Value t20550 = S37_12693; ({ const Value t20551[] = {({ const Value t20552 = S37_12693; ({ const Value t20553[] = {TX(897), TX(683), TX(729)}; invoke(t20552, NM(896), SITE(13291), t20553, uint32_t(3)); }); }), TX(35)}; invoke(t20550, NM(897), SITE(13292), t20551, uint32_t(2)); }); })});
(void)({ const Value t20554 = l_12694; ({ const Value t20555[] = {Value(function(w1285, "", 1, {}, 2))}; invoke(t20554, NM(12), SITE(13293), t20555, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20556 = S37_12693; ({ const Value t20557[] = {({ const Value t20558 = element(l_12694, 0.0); ({ const Value t20559[] = {Value((num(get(S37_12693, NM(0), SITE(13294))) - 0.4)), get(S37_12693, NM(298), SITE(13295)), G.slow_955}; invoke(t20558, NM(895), SITE(13296), t20559, uint32_t(3)); }); }), ({ const Value t20560 = element(l_12694, 1.0); ({ const Value t20561[] = {add(get(S37_12693, NM(0), SITE(13297)), Value(0.5)), get(S37_12693, NM(298), SITE(13298)), G.slow_955}; invoke(t20560, NM(895), SITE(13299), t20561, uint32_t(3)); }); })}; invoke(t20556, NM(396), SITE(13300), t20557, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20562 = S37_12693; ({ const Value t20563[] = {({ const Value t20564 = element(l_12694, 0.0); ({ const Value t20565[] = {TX(484), Value(3.0), made(SHAPE(173), {Value(1.0)})}; invoke(t20564, NM(899), SITE(13301), t20565, uint32_t(3)); }); }), ({ const Value t20566 = element(l_12694, 1.0); ({ const Value t20567[] = {TX(773), Value(3.0), made(SHAPE(173), {Value(1.0)})}; invoke(t20566, NM(899), SITE(13302), t20567, uint32_t(3)); }); })}; invoke(t20562, NM(396), SITE(13303), t20563, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20568 = S37_12693; ({ const Value t20569[] = {({ const Value t20570 = element(l_12694, 0.0); ({ const Value t20571[] = {TX(693), Value(4.0)}; invoke(t20570, NM(899), SITE(13304), t20571, uint32_t(2)); }); }), ({ const Value t20572 = element(l_12694, 1.0); ({ const Value t20573[] = {TX(635), Value(4.0), made(SHAPE(94), {TX(639)})}; invoke(t20572, NM(899), SITE(13305), t20573, uint32_t(3)); }); })}; invoke(t20568, NM(396), SITE(13306), t20569, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20574[] = {S37_12693, element(l_12694, 0.0), element(l_12694, 1.0), ({ const Value t20575 = S37_12693; ({ const Value t20576[] = {Value(8.0), Value(18.0)}; invoke(t20575, NM(304), SITE(13307), t20576, uint32_t(2)); }); })}; call(G.chat_5344, undefined, t20574, uint32_t(4)); })});
(void)(co_await Each{({ const Value t20577 = S37_12693; ({ Arr* t20578 = array(1); spread(t20578, ({ const Value t20579 = l_12694; ({ const Value t20580[] = {Value(function(w1286, "", 1, {}, 2))}; invoke(t20579, NM(41), SITE(13308), t20580, uint32_t(1)); }); })); const Value t20578r = invoke(t20577, NM(396), SITE(13309), t20578->a, uint32_t(t20578->n)); keep(t20578); t20578r; }); })});
co_return undefined;
}
Value w1284(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1284(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33308
static Sleeper g1343(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12908 = c[0]; 
Value r_12909 = ({ const Value t21821 = S37_12908; ({ const Value t21822[] = {TX(1290), Value((num(element(get(S37_12908, NM(433), SITE(14105)), 0.0)) - 2.0)), get(S37_12908, NM(298), SITE(14106)), made(SHAPE(173), {Value(1.0)})}; invoke(t21821, NM(904), SITE(14107), t21822, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t21823 = S37_12908; ({ const Value t21824[] = {r_12909, get(S37_12908, NM(0), SITE(14108)), Value(0.9)}; invoke(t21823, NM(946), SITE(14109), t21824, uint32_t(3)); }); })});
Box* t_12910 = box(Value(0.0));
(void)({ const Value t21825 = S37_12908; ({ const Value t21826[] = {({ const Value t21827 = Value(function(w1344, "", 0, {r_12909, Value(reinterpret_cast<uint64_t>(t_12910), 0), S37_12908}, 0)); call(t21827, undefined, nullptr, uint32_t(0)); })}; invoke(t21825, NM(86), SITE(14110), t21826, uint32_t(1)); }); });
Value a2_12911 = ({ const Value t21828 = S37_12908; ({ const Value t21829[] = {TX(690), TX(32)}; invoke(t21828, NM(897), SITE(14111), t21829, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t21830 = a2_12911; ({ const Value t21831[] = {add(get(S37_12908, NM(0), SITE(14112)), Value(0.9)), get(S37_12908, NM(298), SITE(14113)), G.slow2_971}; invoke(t21830, NM(895), SITE(14114), t21831, uint32_t(3)); }); })});
(void)({ const double t21832 = (-1.0); set(a2_12911, NM(121), Value(t21832), SITE(14115)); t21832; });
(void)(co_await Each{({ const Value t21833 = a2_12911; ({ const Value t21834[] = {TX(773), Value(2.5)}; invoke(t21833, NM(899), SITE(14116), t21834, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21835 = a2_12911; ({ const Value t21836[] = {TX(1126), Value(5.0)}; invoke(t21835, NM(899), SITE(14117), t21836, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21837 = a2_12911; ({ const Value t21838[] = {TX(999), Value(2.0)}; invoke(t21837, NM(899), SITE(14118), t21838, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21839 = a2_12911; ({ const Value t21840[] = {TX(1158), Value(1.6)}; invoke(t21839, NM(899), SITE(14119), t21840, uint32_t(2)); }); })});
(void)({ const bool t21841 = true; set(r_12909, NM(586), Value(t21841), SITE(14120)); t21841; });
(void)(co_await Each{({ const Value t21842 = S37_12908; ({ const Value t21843[] = {({ const Value t21844 = S37_12908; ({ const Value t21845[] = {r_12909, add(element(get(S37_12908, NM(433), SITE(14121)), 1.0), Value(2.0)), Value(1.5)}; invoke(t21844, NM(946), SITE(14122), t21845, uint32_t(3)); }); }), ({ const Value t21846 = Value(function(w1345, "", 0, {a2_12911}, 0)); call(t21846, undefined, nullptr, uint32_t(0)); })}; invoke(t21842, NM(396), SITE(14123), t21843, uint32_t(2)); }); })});
(void)({ const bool t21847 = true; set(r_12909, NM(905), Value(t21847), SITE(14124)); t21847; });
co_return undefined;
}
Value w1343(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1343(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33312
static Sleeper g1344(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value r_12909 = c.fn->held_()[0]; Box* t_12910 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value S37_12908 = c.fn->held_()[2];  
while (!truthy(get(r_12909, NM(586), SITE(14125)))) {
{
(void)(t_12910->v = ({ Value t21848 = t_12910->v; add(t21848, (co_await Rest{undefined})); }));
(void)({ const Value t21850 = ({ Value t21849 = get(S37_12908, NM(0), SITE(14126)); add(t21849, Value((0.05 * std::sin((num(t_12910->v) * 7.0))))); }); set(r_12909, NM(0), t21850, SITE(14127)); t21850; });
}
}
co_return undefined;
}
Value w1344(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1344(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33516
Value w1377(const Call& c) { (void)c;     Value a2_12981 = c[0]; Value i_12982 = c[1]; 
return ({ const Value t22311 = a2_12981; ({ const Value t22312[] = {(truthy(double(i32(num(i_12982)) & i32(1.0))) ? TX(635) : TX(217)), Value(7.0), made(SHAPE(94), {(truthy(double(i32(num(i_12982)) & i32(1.0))) ? TX(639) : ({ 0.0; undefined; }))})}; invoke(t22311, NM(899), SITE(14442), t22312, uint32_t(3)); }); });
}
// function 33592
Value w1396(const Call& c) { (void)c;     Value a2_13021 = c[0]; 
return ({ const Value t22503 = a2_13021; ({ const Value t22504[] = {Value(0.0)}; invoke(t22503, NM(901), SITE(14564), t22504, uint32_t(1)); }); });
}
// function 36280
Value w1441(const Call& c) { (void)c;   const double W6_13347 = num(c.fn->held_()[0]); const Value c2_13261 = c.fn->held_()[1]; const Value q2_13267 = c.fn->held_()[2];   
(void)({ const double t23247 = W6_13347; set(c2_13261, NM(147), Value(t23247), SITE(15217)); t23247; });
(void)({ const Value t23248 = c2_13261; ({ const Value t23249[] = {get(q2_13267, NM(343), SITE(15218))}; invoke(t23248, NM(150), SITE(15219), t23249, uint32_t(1)); }); });
return undefined;
}
// solid3 44127
Value f1716(Value z_15375, Value k_15376, double a2_15377, double W6_15378, Value on13_15379, double w_15380, Value parts3_15352, Value c2_15324, Value M6_15337, Value bare6_15350, Value Q_15336, Value PX_15325, Value PY_15326, Value H5_15342, Value X02_15338, Value dX_15340, Value css11_15328, Value smear_15333, Value A_2_15351, Value mixc12_15329, Value WHITE30_15331, Value L2_15330, Value white2_15347) { Globals& G = *now_; if (missing(w_15380)) w_15380 = 1.0; 
for (Walk t27894(parts3_15352); t27894.next();) { Value q2_15381 = t27894.now();
{
if (equal(get(get(q2_15381, NM(88), SITE(18467)), NM(9), SITE(18468)), TX(5))) {
continue;
}
Value l_15382 = ({ Value t27895 = get(q2_15381, NM(80), SITE(18469)); f1715(w_15380, t27895, get(q2_15381, NM(343), SITE(18470)), smear_15333, A_2_15351); });
Value from3_15383 = get(q2_15381, NM(80), SITE(18471)); Box* any2_15384 = box(Value(false));
(void)({ const Value t27896 = c2_15324; invoke(t27896, NM(148), SITE(18472), nullptr, uint32_t(0)); });
for (Walk t27897(({ Arr* t27899 = array(2); spread(t27899, l_15382); t27899->push(listed({get(q2_15381, NM(343), SITE(18473)), get(q2_15381, NM(343), SITE(18474))})); Value{t27899}; })); t27897.next();) { const Value t27898 = listOf(t27897.now()); Value g0_15385 = element(t27898, 0.0); Value g1_15386 = element(t27898, 1.0);
{
if (less(g0_15385, add(from3_15383, Value(0.05)), 1)) {
{
Box* pen7_15387 = box(Value(false));
double i0_15389 = (std::floor(((num(from3_15383) - num(X02_15338)) / num(dX_15340))) + 1.0); double i1_15390 = (std::ceil(((num(g0_15385) - num(X02_15338)) / num(dX_15340))) - 1.0);
(void)({ Value t27901 = from3_15383; f1717(t27901, ({ const Value t27900[] = {Value((i0_15389 - 1.0)), Value(0.0), M6_15337}; call(G.clamp9_1196, undefined, t27900, uint32_t(3)); }), M6_15337, bare6_15350, on13_15379, Q_15336, pen7_15387, z_15375, PX_15325, PY_15326, H5_15342, c2_15324, any2_15384); });
{ double i_15396 = i0_15389;
for (; (i_15396 <= i1_15390); (i_15396 = (i_15396 + 1.0))) {
(void)({ Value t27903 = add(X02_15338, Value((i_15396 * num(dX_15340)))); f1717(t27903, Value(i_15396), M6_15337, bare6_15350, on13_15379, Q_15336, pen7_15387, z_15375, PX_15325, PY_15326, H5_15342, c2_15324, any2_15384); });
} }
(void)f1717(g0_15385, ({ const Value t27904[] = {Value((i1_15390 + 1.0)), Value(0.0), M6_15337}; call(G.clamp9_1196, undefined, t27904, uint32_t(3)); }), M6_15337, bare6_15350, on13_15379, Q_15336, pen7_15387, z_15375, PX_15325, PY_15326, H5_15342, c2_15324, any2_15384);
}
}
(void)(from3_15383 = Value(Jmax(num(from3_15383), num(g1_15386))));
}
}
if (!truthy(any2_15384->v)) {
continue;
}
(void)({ const Value t27906 = ({ const Value t27905[] = {f1712(k_15376, mixc12_15329, WHITE30_15331, L2_15330, white2_15347), Value((a2_15377 * f1714(get(get(q2_15381, NM(88), SITE(18475)), NM(393), SITE(18476)))))}; call(css11_15328, undefined, t27905, uint32_t(2)); }); set(c2_15324, NM(146), t27906, SITE(18477)); t27906; });
(void)({ const double t27907 = W6_15378; set(c2_15324, NM(147), Value(t27907), SITE(18478)); t27907; });
(void)({ const Value t27908 = c2_15324; invoke(t27908, NM(150), SITE(18479), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 44223
Value w1749(const Call& c) { (void)c;     Value q2_15474 = c[0]; 
return Value(less(get(q2_15474, NM(619), SITE(18528)), Value(0.3), 1));
}
// small9 45602
double f1799(double a2_16250, double b_16251, Value seed2_16237, Value r_16238, double i_16239, Box* n3_16243) { 
return (a2_16250 / (1.0 - (f1798(0.0, 1.0, seed2_16237, r_16238, i_16239, n3_16243) * (1.0 - (a2_16250 / b_16251)))));
}
// function 46790
Value w1832(const Call& c) { (void)c;     Value d_16611 = c[0]; 
return ({ Value t29836 = ({ const Value t29834 = d_16611; invoke(t29834, NM(1280), SITE(19533), nullptr, uint32_t(0)); }); add(t29836, Value((num(({ const Value t29835 = d_16611; invoke(t29835, NM(1281), SITE(19534), nullptr, uint32_t(0)); })) / 60.0))); });
}
// mist 49391
Value f1869(Value K_16995, double n3_16996, Value z_16997, double a2_16998, Value Y_16999, double n__17000) { Globals& G = *now_; 
if ((!truthy(({ const Value t30625 = G.ROWS3_1396; ({ const Value t30626[] = {Value(n3_16996)}; invoke(t30625, NM(10), SITE(19765), t30626, uint32_t(1)); }); })) || (a2_16998 < 0.02))) {
return undefined;
}
const Value t30627 = K_16995; needObject(t30627); Value c2_17001 = get(t30627, NM(127), SITE(19766)); Value box10_17002 = get(t30627, NM(259), SITE(19767)); Value right_17003 = get(t30627, NM(422), SITE(19768)); Value s2_17004 = get(t30627, NM(283), SITE(19769)); Value f3_17005 = get(t30627, NM(101), SITE(19770)); Value dz_17006 = get(t30627, NM(409), SITE(19771)); Value world_17007 = get(t30627, NM(308), SITE(19772)); Value L2_17008 = get(t30627, NM(97), SITE(19773)); Value css11_17009 = get(t30627, NM(359), SITE(19774)); Value mixc12_17010 = get(t30627, NM(360), SITE(19775)); double m3_17011 = (num(f3_17005) / num(add(z_16997, dz_17006))); double w_17012 = (num(right_17003) - num(get(box10_17002, NM(0), SITE(19776))));
double y02_17013 = 0.0; double lo_17014 = 0.0;
{ double i_17020 = 0.0;
for (; (i_17020 < n__17000); (i_17020 = (i_17020 + 1.0))) {
(void)(y02_17013 = ({ double t30629 = y02_17013; (t30629 + (num(element(Y_16999, i_17020)) / n__17000)); }));
} }
{ double i_17021 = 0.0;
for (; (i_17021 < n__17000); (i_17021 = (i_17021 + 1.0))) {
(void)(lo_17014 = ({ double t30632 = lo_17014; (t30632 + ((Jmax(0.0, ({ Value t30631 = element(Y_16999, i_17021); (num(t30631) - y02_17013); })) * 2.0) / n__17000)); }));
} }
(void)(y02_17013 = ({ double t30633 = y02_17013; (t30633 + lo_17014); }));
double N8_17015 = 16.0; double top2_17016 = (y02_17013 - (23.0 * (0.5 + (0.5 * m3_17011)))); double low9_17017 = (y02_17013 + 30.0); Value col_17018 = ({ const Value t30634[] = {({ const Value t30635[] = {get(L2_17008, NM(399), SITE(19777)), get(L2_17008, NM(449), SITE(19778)), Value((0.55 * (1.0 - num(({ const Value t30636[] = {get(L2_17008, NM(435), SITE(19779)), Value((-2.0)), Value(5.0)}; call(G.ease_27, undefined, t30636, uint32_t(3)); })))))}; call(mixc12_17010, undefined, t30635, uint32_t(3)); }), listed({Value(214.0), Value(222.0), Value(232.0)}), Value((0.1 + (0.16 * num(get(L2_17008, NM(389), SITE(19780))))))}; call(mixc12_17010, undefined, t30634, uint32_t(3)); }); Value g_17019 = ({ const Value t30637 = c2_17001; ({ const Value t30638[] = {Value(0.0), Value(top2_17016), Value(0.0), Value(low9_17017)}; invoke(t30637, NM(66), SITE(19781), t30638, uint32_t(4)); }); });
for (Walk t30639(listed({listed({Value(0.0), Value(0.25)}), listed({Value(0.3), Value(0.8)}), listed({Value(0.5), Value(1.0)}), listed({Value(0.68), Value(0.72)}), listed({Value(0.84), Value(0.28)}), listed({Value(1.0), Value(0.0)})})); t30639.next();) { const Value t30640 = listOf(t30639.now()); Value u_17022 = element(t30640, 0.0); Value q2_17023 = element(t30640, 1.0);
(void)({ const Value t30641 = g_17019; ({ const Value t30642[] = {u_17022, ({ const Value t30643[] = {col_17018, Value((((0.5 * num(q2_17023)) * a2_16998) * ((n3_16996 == 4.0) ? 1.0 : ((n3_16996 == 6.0) ? 0.8 : 0.5))))}; call(css11_17009, undefined, t30643, uint32_t(2)); })}; invoke(t30641, NM(68), SITE(19782), t30642, uint32_t(2)); }); });
}
(void)({ const Value t30644 = g_17019; set(c2_17001, NM(49), t30644, SITE(19783)); t30644; });
for (Walk t30645(listed({Value(16.0), Value(10.0), Value(5.0)})); t30645.next();) { Value up6_17024 = t30645.now();
{
(void)({ const Value t30646 = c2_17001; invoke(t30646, NM(148), SITE(19784), nullptr, uint32_t(0)); });
{ double i_17026 = 0.0;
for (; (i_17026 <= N8_17015); (i_17026 = (i_17026 + 1.0))) {
{
Value X_17027 = add(s2_17004, Value(((((i_17026 / N8_17015) - 0.3) * w_17012) / m3_17011)));
(void)({ const Value t30648 = c2_17001; ({ const Value t30649[] = {({ Value t30650 = get(box10_17002, NM(0), SITE(19785)); add(t30650, Value(((w_17012 * i_17026) / N8_17015))); }), Value(({ double t30653 = y02_17013; (t30653 - ({ double t30652 = (num(up6_17024) * (0.5 + (0.5 * m3_17011))); (t30652 * (0.75 + (0.7 * num(({ const Value t30651[] = {get(world_17007, NM(296), SITE(19786)), Value((889.0 + n3_16996)), Value((num(X_17027) / (260.0 + (num(z_16997) * 0.4))))}; call(G.noise_29, undefined, t30651, uint32_t(3)); }))))); })); }))}; invoke(t30648, NM(62), SITE(19787), t30649, uint32_t(2)); }); });
}
} }
double y12_17025 = low9_17017;
(void)({ const Value t30654 = c2_17001; ({ const Value t30655[] = {right_17003, Value(y12_17025)}; invoke(t30654, NM(62), SITE(19788), t30655, uint32_t(2)); }); });
(void)({ const Value t30656 = c2_17001; ({ const Value t30657[] = {get(box10_17002, NM(0), SITE(19789)), Value(y12_17025)}; invoke(t30656, NM(62), SITE(19790), t30657, uint32_t(2)); }); });
(void)({ const Value t30658 = c2_17001; invoke(t30658, NM(74), SITE(19791), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 50062
Value w1879(const Call& c) { Globals& G = *now_; (void)c;   const Value l_17154 = c.fn->held_()[0];  Value q2_17156 = c[0]; 
return ({ const Value t30847 = ({ const Value t30844 = G.DOGGY_1444; ({ const Value t30845[] = {get(q2_17156, NM(18), SITE(19950))}; invoke(t30844, NM(10), SITE(19951), t30845, uint32_t(1)); }); }); !truthy(t30847) ? t30847 : Value((std::fabs(({ Value t30846 = get(q2_17156, NM(283), SITE(19952)); (num(t30846) - num(get(get(l_17154, NM(686), SITE(19953)), NM(283), SITE(19954)))); })) < 130.0)); });
}
// r 50484
Value f1890(double q2_17493, Value world_17169, Box* i_17483, Box* j_17484) { Globals& G = *now_; 
return ({ const Value t32360[] = {get(world_17169, NM(296), SITE(21044)), Value((921.0 + q2_17493)), i_17483->v, j_17484->v}; call(G.hash_28, undefined, t32360, uint32_t(4)); });
}
// at11 52928
Value f2038(Value z_18627, double d_18628, double z0_18622, Value q2_18621, Value world_17169, Box* land_17185, Box* PX_17199, Box* PY_17200, Box* carX_17194, Box* s2_17190, Box* f3_17188, Box* dz_17180, Box* yh_17196, Box* H0_17193) { Globals& G = *now_; 
double wide3_18629 = (1.35 + (1.5 * (1.0 - num(({ const Value t35513[] = {z_18627, Value(z0_18622), Value((z0_18622 + 5.0))}; call(G.ease_27, undefined, t35513, uint32_t(3)); }))))); Value X_18630 = add(get(q2_18621, NM(283), SITE(22859)), Value((d_18628 * wide3_18629))); Value h5_18631 = (less(z_18627, Value(46.0), 0) ? ({ const Value t35514 = world_17169; ({ const Value t35515[] = {X_18630}; invoke(t35514, NM(481), SITE(22860), t35515, uint32_t(1)); }); }) : (less(z_18627, Value(53.0), 0) ? ({ const Value t35516[] = {({ const Value t35517 = world_17169; ({ const Value t35518[] = {X_18630}; invoke(t35517, NM(481), SITE(22861), t35518, uint32_t(1)); }); }), ({ const Value t35519 = land_17185->v; ({ const Value t35520[] = {X_18630, Value(53.0)}; invoke(t35519, NM(6), SITE(22862), t35520, uint32_t(2)); }); }), Value(((num(z_18627) - 46.0) / 7.0))}; call(G.mix_25, undefined, t35516, uint32_t(3)); }) : ({ const Value t35521 = land_17185->v; ({ const Value t35522[] = {X_18630, z_18627}; invoke(t35521, NM(6), SITE(22863), t35522, uint32_t(2)); }); })));
return listed({f2104(X_18630, z_18627, carX_17194, s2_17190, f3_17188, dz_17180), Value(f2105(h5_18631, z_18627, yh_17196, H0_17193, f3_17188, dz_17180))});
}
// lum2 53202
Value f2064(Value X_18795, Box* L2_17220, Value hot4_18784) { Globals& G = *now_; 
return ({ const Value t36117[] = {Value(({ double t36119 = (0.55 + (0.45 * (1.0 - num(get(L2_17220->v, NM(437), SITE(23204)))))); (t36119 + (0.45 * num(({ const Value t36118[] = {X_18795}; call(hot4_18784, undefined, t36118, uint32_t(1)); })))); }))}; call(G.clamp_24, undefined, t36117, uint32_t(1)); });
}
// part 50161
Value f2109(Value q2_19154, Box* RG_17181, Box* ra_17215, Box* rt_17217, Box* rb_17216) { 
return ({ double t36919 = (truthy(element(element(RG_17181->v, ra_17215->v), q2_19154)) ? (1.0 - num(rt_17217->v)) : 0.0); add(Value(t36919), (truthy(element(element(RG_17181->v, rb_17216->v), q2_19154)) ? rt_17217->v : Value(0.0))); });
}
// near32 50166
Value f2117(Value key7_19165, Box* now3_17242, Box* RG_17181, Box* ra_17215, Box* rb_17216, Box* rt_17217, Box* doy_17209) { Globals& G = *now_; 
return ({ const Value t36937[] = {f2116(element(element(RG_17181->v, ra_17215->v), key7_19165), doy_17209), f2116(element(element(RG_17181->v, rb_17216->v), key7_19165), doy_17209), rt_17217->v}; call(G.mixc_1336, undefined, t36937, uint32_t(3)); });
}
// function 50666
Value w2151(const Call& c) { (void)c;   Box* X12_17296 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X02_17295 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value i_19308 = c[0]; 
return Value(((equal(get(i_19308, NM(9), SITE(23810)), TX(212)) && less(Value((num(get(i_19308, NM(283), SITE(23811))) - 260.0)), X12_17296->v, 0)) && less(add(get(i_19308, NM(85), SITE(23812)), Value(260.0)), X02_17295->v, 1)));
}
// asphaltOf 50719
Value w2172(const Call& c) { Globals& G = *now_; (void)c;   Box* frost_17250 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* L2_17220 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* snowy7_17249 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* white2_17214 = reinterpret_cast<Box*>(c.fn->held_()[3].b);   
return ({ const Value t37217[] = {f2120(({ const Value t37218 = L2_17220->v; ({ const Value t37219[] = {listed({Value(92.0), Value(95.0), Value(98.0)})}; invoke(t37218, NM(393), SITE(23865), t37219, uint32_t(1)); }); }), Value(0.3), snowy7_17249, white2_17214), get(L2_17220->v, NM(92), SITE(23866)), Value((0.1 + (0.06 * (1.0 - num(get(L2_17220->v, NM(437), SITE(23867)))))))}; call(G.mixc_1336, undefined, t37217, uint32_t(3)); });
}
// function 53948
Value w2220(const Call& c) { (void)c;   const Value c2_19615 = c.fn->held_()[0]; const Value x_19619 = c.fn->held_()[1]; const double a2_19624 = num(c.fn->held_()[2]); const Value b_19625 = c.fn->held_()[3]; const Value w_19621 = c.fn->held_()[4]; const double base9_19639 = num(c.fn->held_()[5]); Box* lo_19635 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const double span6_19638 = num(c.fn->held_()[7]); const Value h4_19622 = c.fn->held_()[8]; const Value air_19637 = c.fn->held_()[9];  Value q2_19663 = c[0]; Value i_19664 = c[1]; 
return ({ const Value t37624 = c2_19615; const Value t37625 = element(t37624, (truthy(i_19664) ? TX(56) : TX(57))); ({ const Value t37626[] = {f2216(element(q2_19663, 0.0), x_19619, a2_19624, b_19625, w_19621), Value(f2217(element(q2_19663, 1.0), base9_19639, lo_19635, span6_19638, h4_19622, air_19637))}; call(t37625, t37624, t37626, uint32_t(2)); }); });
}
// at11 54099
Value f2226(Value c2_19712, Value x_19713, Value y_19714, Box* M6_19702) { 
(void)({ Value t37658 = M6_19702->v; if (!truthy(t37658)) { t37658 = ({ const Value t37659 = c2_19712; invoke(t37659, NM(1299), SITE(24220), nullptr, uint32_t(0)); }); M6_19702->v = t37658; } t37658; });
return listed({({ double t37661 = ({ double t37660 = (num(get(M6_19702->v, NM(80), SITE(24221))) * num(x_19713)); (t37660 + (num(get(M6_19702->v, NM(127), SITE(24222))) * num(y_19714))); }); add(Value(t37661), get(M6_19702->v, NM(284), SITE(24223))); }), ({ double t37663 = ({ double t37662 = (num(get(M6_19702->v, NM(343), SITE(24224))) * num(x_19713)); (t37662 + (num(get(M6_19702->v, NM(285), SITE(24225))) * num(y_19714))); }); add(Value(t37663), get(M6_19702->v, NM(101), SITE(24226))); })});
}
// parkedAt 55749
Value f2296(Value w_20256, Value i_20257) { Globals& G = *now_; 
Value l_20258 = ({ const Value t38499 = G.kept5_1548; ({ const Value t38500[] = {i_20257}; invoke(t38499, NM(325), SITE(24581), t38500, uint32_t(1)); }); });
if (truthy(l_20258)) {
return l_20258;
}
(void)({ const Value t38501 = G.kept5_1548; ({ const Value t38502[] = {i_20257, (l_20258 = Value(array()))}; invoke(t38501, NM(328), SITE(24582), t38502, uint32_t(2)); }); });
if (!equal(get(i_20257, NM(9), SITE(24583)), TX(17))) {
return l_20258;
}
Value land_20259 = get(get(w_20256, NM(287), SITE(24584)), NM(686), SITE(24585)); Value kinds3_20260 = ({ const Value t38511 = ({ const Value t38510 = ({ const Value t38509 = ({ const Value t38508 = ({ Value t38504; t38504 = ({ const Value t38505 = get(w_20256, NM(287), SITE(24586)); const Value t38506 = get(t38505, NM(862), SITE(24587)); if (t38506.none()) goto L38503; ({ const Value t38507[] = {w_20256, get(i_20257, NM(283), SITE(24588))}; call(t38506, t38505, t38507, uint32_t(2)); }); }); L38503: t38504; }); !truthy(t38508) ? t38508 : get(land_20259, NM(1487), SITE(24589)); }); truthy(t38509) ? t38509 : get(land_20259, NM(1378), SITE(24590)); }); truthy(t38510) ? t38510 : listed({listed({TX(1759), Value(2.0)}), listed({TX(1760), Value(2.0)}), listed({TX(1761), Value(2.0)}), listed({TX(1762), Value(1.4)}), listed({TX(1763), Value(1.6)})}); }); ({ const Value t38512[] = {Value(function(w2297, "", 1, {}, 2))}; invoke(t38511, NM(4), SITE(24591), t38512, uint32_t(1)); }); });
double n3_20262 = 0.0; Value last3_20263 = TX(26);
for (Walk t38513(G.BAYS_1539); t38513.next();) { const Value t38514 = listOf(t38513.now()); Value b0_20266 = element(t38514, 0.0); Value b1_20267 = element(t38514, 1.0);
{ Value q2_20268 = b0_20266; double e_20269 = 0.0;
for (; ({ Value t38518 = ({ Value t38517 = q2_20268; add(t38517, Value(G.BAY3_1536)); }); less(t38518, add(b1_20267, Value(0.1)), 2); }); (void)(q2_20268 = ({ Value t38515 = q2_20268; add(t38515, Value(G.BAY3_1536)); })), (e_20269 = (e_20269 + 1.0))) {
{
if ((less(f2298(({ double t38519 = e_20269; (t38519 + (less(b0_20266, Value(0.0), 1) ? 40.0 : 0.0)); }), w_20256, i_20257), Value(0.3), 1) || (n3_20262 > 5.0))) {
continue;
}
Value k_20270 = element(({ const Value t38520[] = {kinds3_20260, f2298(({ double t38521 = (100.0 + e_20269); (t38521 + (n3_20262 * 7.0)); }), w_20256, i_20257)}; call(G.pick2_631, undefined, t38520, uint32_t(2)); }), 0.0); Value paint4_20271 = ({ Value t38524 = get(land_20259, NM(393), SITE(24592)); element(t38524, double(i32(({ Value t38523 = f2298(({ double t38522 = (200.0 + e_20269); (t38522 + (n3_20262 * 5.0)); }), w_20256, i_20257); (num(t38523) * num(lengthOf(get(land_20259, NM(393), SITE(24593)), SITE(24594)))); })) | i32(0.0))); });
if (({ Value t38525 = add(k_20270, paint4_20271); equal(t38525, last3_20263); })) {
continue;
}
(void)(last3_20263 = add(k_20270, paint4_20271));
(n3_20262 = (n3_20262 + 1.0));
(void)({ const Value t38526 = l_20258; ({ const Value t38527[] = {made(SHAPE(406), {k_20270, TX(26), Value(1.0), ({ Value t38529 = ({ Value t38528 = get(i_20257, NM(283), SITE(24595)); add(t38528, q2_20268); }); add(t38529, Value((G.BAY3_1536 / 2.0))); }), Value(21.7), Value((less(f2298((300.0 + n3_20262), w_20256, i_20257), Value(0.7), 0) ? (M_PI / 2.0) : ((-M_PI) / 2.0))), paint4_20271, TX(1764), Value(0.0), Value(99.0), Value(0.0), Value((7000.0 + n3_20262))})}; invoke(t38526, NM(5), SITE(24596), t38527, uint32_t(1)); }); });
}
} }
}
return l_20258;
}
// either3 56602
Value f2355(Value k_20712, Value A3_20709, Value B8_20710) { 
return ({ const Value t39416 = element(A3_20709, k_20712); truthy(t39416) ? t39416 : element(B8_20710, k_20712); });
}
// tone 62856
Value w2618(const Call& c) { (void)c;   const Value K_22777 = c.fn->held_()[0];  Value v_22790 = c[0]; 
return f2617(v_22790, K_22777);
}
// function 63113
Value w2643(const Call& c) { Globals& G = *now_; (void)c;   const Value K_22856 = c.fn->held_()[0]; const Value Q_22857 = c.fn->held_()[1]; const Value U2_22871 = c.fn->held_()[2]; const Value it_22951 = c.fn->held_()[3]; const double C3_22949 = num(c.fn->held_()[4]); const double z_22946 = num(c.fn->held_()[5]); const Value r_22943 = c.fn->held_()[6]; const Value i_22942 = c.fn->held_()[7];   
return f2571(K_22856, Q_22857, U2_22871, it_22951, C3_22949, z_22946, r_22943, i_22942, G.KIOSK_1883);
}
// warmUp 63891
Value f2734() { Globals& G = *now_; 
(void)({ G.queue2_1897; undefined; });
(void)(G.queue2_1897 = Value(array()));
return undefined;
}
// comet 64442
Value f2803(Value c2_23860, double w_23861) { Globals& G = *now_; 
if (equal(Value(kindOf(globalOr(NM(30)))), TX(24))) {
return undefined;
}
Value el2_23862 = ({ const Value t46839 = G.tails_1926; ({ const Value t46840[] = {TX(1619)}; invoke(t46839, NM(325), SITE(29610), t46840, uint32_t(1)); }); });
if (!truthy(el2_23862)) {
{
(void)(el2_23862 = ({ const Value t46841 = global(NM(30), SITE(29611)); ({ const Value t46842[] = {TX(453)}; invoke(t46841, NM(721), SITE(29612), t46842, uint32_t(1)); }); }));
(void)({ const double t46843 = 300.0; set(el2_23862, NM(51), Value(t46843), SITE(29613)); t46843; });
(void)({ const double t46844 = 110.0; set(el2_23862, NM(481), Value(t46844), SITE(29614)); t46844; });
Value g_23864 = ({ const Value t46845 = el2_23862; ({ const Value t46846[] = {TX(454)}; invoke(t46845, NM(722), SITE(29615), t46846, uint32_t(1)); }); });
Value im_23865 = ({ Value t46848; t46848 = ({ const Value t46849 = g_23864; if (t46849.none()) goto L46847; const Value t46850 = get(t46849, NM(723), SITE(29616)); if (t46850.none()) goto L46847; ({ const Value t46851[] = {Value(300.0), Value(110.0)}; call(t46850, t46849, t46851, uint32_t(2)); }); }); L46847: t46848; });
if (!truthy(({ Value t46853; t46853 = ({ const Value t46854 = im_23865; if (t46854.none()) goto L46852; get(t46854, NM(724), SITE(29617)); }); L46852: t46853; }))) {
return undefined;
}
{ double j_23866 = 0.0;
for (; (j_23866 < 110.0); (j_23866 = (j_23866 + 1.0))) {
{ double i_23867 = 0.0;
for (; (i_23867 < 300.0); (i_23867 = (i_23867 + 1.0))) {
{
double u_23868 = ((i_23867 - 14.0) / 286.0); double v_23869 = (j_23866 - 55.0); double o_23870 = (({ double t46857 = (j_23866 * 300.0); (t46857 + i_23867); }) * 4.0);
Box* R3_23871 = box(Value(0.0)); Box* G14_23872 = box(Value(0.0)); Box* B8_23873 = box(Value(0.0));

if ((u_23868 > 0.0)) {
{
(void)f2804(((-6.0) * u_23868), (1.3 + (8.0 * u_23868)), (0.75 * Jpow((1.0 - u_23868), 1.7)), listed({Value(150.0), Value(196.0), Value(255.0)}), 0.5, v_23869, u_23868, R3_23871, G14_23872, B8_23873);
(void)f2804(((9.0 * u_23868) + ((24.0 * u_23868) * u_23868)), (1.8 + (21.0 * u_23868)), (0.62 * Jpow((1.0 - u_23868), 1.5)), listed({Value(255.0), Value(236.0), Value(206.0)}), 0.25, v_23869, u_23868, R3_23871, G14_23872, B8_23873);
}
}
double r_23875 = Jhypot((i_23867 - 14.0), v_23869);
double h5_23876 = ((1.25 * std::exp((-Jpow((r_23875 / 3.2), 2.0)))) + (0.5 * std::exp(((-r_23875) / 7.0))));
(void)(R3_23871->v = add(R3_23871->v, Value((236.0 * h5_23876))));
(void)(G14_23872->v = add(G14_23872->v, Value((248.0 * h5_23876))));
(void)(B8_23873->v = add(B8_23873->v, Value((255.0 * h5_23876))));
double a2_23877 = Jmin(1.0, (({ Value t46858 = R3_23871->v; Value t46859 = G14_23872->v; Jmax(Jmax(num(t46858), num(t46859)), num(B8_23873->v)); }) / 255.0));
(void)({ Value t46861 = get(im_23865, NM(724), SITE(29618)); ({ const double t46860 = (truthy(a2_23877) ? (num(R3_23871->v) / a2_23877) : 0.0); put(t46861, Value(o_23870), Value(t46860)); t46860; }); });
(void)({ Value t46863 = get(im_23865, NM(724), SITE(29619)); ({ const double t46862 = (truthy(a2_23877) ? (num(G14_23872->v) / a2_23877) : 0.0); put(t46863, Value((o_23870 + 1.0)), Value(t46862)); t46862; }); });
(void)({ Value t46865 = get(im_23865, NM(724), SITE(29620)); ({ const double t46864 = (truthy(a2_23877) ? (num(B8_23873->v) / a2_23877) : 0.0); put(t46865, Value((o_23870 + 2.0)), Value(t46864)); t46864; }); });
(void)({ const double t46866 = (255.0 * a2_23877); put(get(im_23865, NM(724), SITE(29621)), Value((o_23870 + 3.0)), Value(t46866)); t46866; });
}
} }
} }
(void)({ const Value t46867 = g_23864; ({ const Value t46868[] = {im_23865, Value(0.0), Value(0.0)}; invoke(t46867, NM(725), SITE(29622), t46868, uint32_t(3)); }); });
(void)({ const Value t46869 = G.tails_1926; ({ const Value t46870[] = {TX(1619), el2_23862}; invoke(t46869, NM(328), SITE(29623), t46870, uint32_t(2)); }); });
}
}
(void)({ const bool t46871 = true; set(c2_23860, NM(1169), Value(t46871), SITE(29624)); t46871; });
double h4_23863 = (w_23861 * 0.5);
(void)({ const Value t46872 = c2_23860; ({ const Value t46873[] = {el2_23862, Value((((-w_23861) * 14.0) / 300.0)), Value((((-h4_23863) * 55.0) / 110.0)), Value(w_23861), Value(((h4_23863 * 0.74) / 0.74))}; invoke(t46872, NM(329), SITE(29625), t46873, uint32_t(5)); }); });
return undefined;
}
// lockhouse 65540
Value f2822(Value K_24086, Value B8_24087, Value look7_24088, Value P14_24089, Value warm14_24090, Value i_24091, Value WC2_24092) { Globals& G = *now_; 
const Value t47241 = K_24086; needObject(t47241); Value c2_24093 = get(t47241, NM(127), SITE(29897)); Value L2_24094 = get(t47241, NM(97), SITE(29898)); const Value t47242 = WC2_24092; needObject(t47242); Value a2_24095 = get(t47242, NM(80), SITE(29899)); Value b_24096 = get(t47242, NM(343), SITE(29900)); Value m3_24097 = get(B8_24087, NM(361), SITE(29901)); Value n3_24098 = get(L2_24094, NM(79), SITE(29902)); Value state4_24099 = ({ const Value t47243[] = {K_24086, i_24091}; call(G.doors_1974, undefined, t47243, uint32_t(2)); }); double H5_24100 = 2.75;
for (Walk t47244(listed({add(a2_24095, Value(0.5)), Value((num(b_24096) - 0.5))})); t47244.next();) { Value x_24102 = t47244.now();
(void)({ const Value t47245 = B8_24087; ({ const Value t47246[] = {Value((num(x_24102) - 0.2)), Value(0.0), Value(0.4), Value(0.4), ({ const Value t47247[] = {listed({Value(96.0), Value(100.0), Value(104.0)})}; call(P14_24089, undefined, t47247, uint32_t(1)); })}; invoke(t47245, NM(391), SITE(29903), t47246, uint32_t(5)); }); });
}
(void)({ const Value t47248 = B8_24087; ({ const Value t47249[] = {listed({listed({add(a2_24095, Value(0.2)), Value(0.24)}), listed({a2_24095, Value(0.6)}), listed({a2_24095, Value(2.2)}), listed({add(a2_24095, Value(0.3)), Value((H5_24100 - 0.1))}), listed({Value((num(b_24096) - 0.3)), Value((H5_24100 - 0.1))}), listed({b_24096, Value(2.2)}), listed({b_24096, Value(0.6)}), listed({Value((num(b_24096) - 0.2)), Value(0.24)})}), ({ const Value t47250[] = {listed({Value(214.0), Value(214.0), Value(206.0)})}; call(P14_24089, undefined, t47250, uint32_t(1)); })}; invoke(t47248, NM(402), SITE(29904), t47249, uint32_t(2)); }); });
(void)({ const Value t47251 = B8_24087; ({ const Value t47252[] = {a2_24095, Value(0.24), Value((num(b_24096) - num(a2_24095))), Value(0.4), ({ const Value t47253[] = {listed({Value(176.0), Value(178.0), Value(174.0)})}; call(P14_24089, undefined, t47253, uint32_t(1)); }), Value(false)}; invoke(t47251, NM(391), SITE(29905), t47252, uint32_t(6)); }); });
(void)({ const Value t47254 = B8_24087; ({ const Value t47255[] = {add(a2_24095, Value(0.02)), Value(1.98), Value(((num(b_24096) - num(a2_24095)) - 0.04)), Value(0.13), ({ const Value t47256[] = {get(look7_24088, NM(671), SITE(29906))}; call(P14_24089, undefined, t47256, uint32_t(1)); }), Value(false)}; invoke(t47254, NM(391), SITE(29907), t47255, uint32_t(6)); }); });
(void)({ const Value t47257 = B8_24087; ({ const Value t47258[] = {({ const Value t47259 = listed({Value(0.16), Value(0.36), Value(0.62), Value(0.84)}); ({ const Value t47260[] = {Value(function(w2823, "", 1, {a2_24095, b_24096, Value(H5_24100)}, 2))}; invoke(t47259, NM(41), SITE(29908), t47260, uint32_t(1)); }); }), Value(0.7), Value(0.3)}; invoke(t47257, NM(372), SITE(29909), t47258, uint32_t(3)); }); });
double N8_24101 = 11.0;
(void)({ const Value t47261[] = {B8_24087, P14_24089, ({ const Value t47262 = global(NM(319), SITE(29910)); ({ const Value t47263[] = {made(SHAPE(14), {Value(N8_24101)}), Value(function(w2824, "", 2, {Value(N8_24101), a2_24095, b_24096, Value(H5_24100)}, 2))}; invoke(t47262, NM(320), SITE(29911), t47263, uint32_t(2)); }); }), Value(0.62), ({ const Value t47264 = get(i_24091, NM(296), SITE(29912)); truthy(t47264) ? t47264 : Value(1.0); })}; call(G.sacks_1973, undefined, t47261, uint32_t(5)); });
for (Walk t47265(listed({listed({Value((num(get(WC2_24092, NM(835), SITE(29913))) - 0.5)), Value(0.0)}), listed({add(get(WC2_24092, NM(835), SITE(29914)), Value(1.6)), Value(1.0)})})); t47265.next();) { const Value t47266 = listOf(t47265.now()); Value x_24107 = element(t47266, 0.0); Value who4_24108 = element(t47266, 1.0);
{
const Value t47268 = listOf(({ const Value t47267[] = {add(x_24107, Value(0.5))}; call(state4_24099, undefined, t47267, uint32_t(1)); })); Value open10_24109 = element(t47268, 0.0); Value busy3_24110 = element(t47268, 1.0); double r_24111 = 0.16;
(void)({ const Value t47269 = B8_24087; ({ const Value t47270[] = {f2825(0.1, 0.02, 2.24, x_24107, r_24111), ({ const Value t47271[] = {listed({Value(128.0), Value(134.0), Value(138.0)})}; call(P14_24089, undefined, t47271, uint32_t(1)); })}; invoke(t47269, NM(402), SITE(29915), t47270, uint32_t(2)); }); });
(void)({ const Value t47272 = B8_24087; ({ const Value t47273[] = {f2825(0.0, 0.06, 2.14, x_24107, r_24111), (less(open10_24109, Value(0.02), 1) ? ({ const Value t47274 = K_24086; ({ const Value t47275[] = {({ const Value t47276[] = {listed({Value(226.0), Value(222.0), Value(208.0)})}; call(P14_24089, undefined, t47276, uint32_t(1)); }), G.WARM11_1968, Value(0.5)}; invoke(t47274, NM(360), SITE(29916), t47275, uint32_t(3)); }); }) : ({ const Value t47277[] = {listed({Value(70.0), Value(76.0), Value(80.0)})}; call(P14_24089, undefined, t47277, uint32_t(1)); }))}; invoke(t47272, NM(402), SITE(29917), t47273, uint32_t(2)); }); });
if (less(open10_24109, Value(0.02), 1)) {
{
(void)({ const Value t47278 = B8_24087; ({ const Value t47279[] = {listed({listed({listed({add(x_24107, Value(0.16)), Value(0.5)}), listed({add(x_24107, Value(0.16)), Value(1.7)})}), listed({listed({add(x_24107, Value(0.84)), Value(0.5)}), listed({add(x_24107, Value(0.84)), Value(1.7)})})}), Value(1.0), Value(0.35)}; invoke(t47278, NM(372), SITE(29918), t47279, uint32_t(3)); }); });
(void)({ const Value t47280 = B8_24087; ({ const Value t47281[] = {add(x_24107, Value(0.1)), Value(0.06), Value(0.8), Value(0.05), ({ const Value t47282[] = {listed({Value(120.0), Value(122.0), Value(120.0)})}; call(P14_24089, undefined, t47282, uint32_t(1)); }), Value(false)}; invoke(t47280, NM(391), SITE(29919), t47281, uint32_t(6)); }); });
}
}
double w_24113 = (1.0 - num(open10_24109));
if ((w_24113 > 0.03)) {
{
(void)({ const Value t47283 = B8_24087; ({ const Value t47284[] = {listed({listed({add(x_24107, open10_24109), Value(0.06)}), listed({add(x_24107, open10_24109), Value((2.14 - (less(open10_24109, Value(0.1), 0) ? r_24111 : 0.0)))}), listed({add(add(x_24107, open10_24109), Value(Jmin(r_24111, (w_24113 * 0.4)))), Value(2.14)}), listed({Value((num(add(x_24107, Value(1.0))) - Jmin(r_24111, (w_24113 * 0.4)))), Value(2.14)}), listed({add(x_24107, Value(1.0)), Value((2.14 - r_24111))}), listed({add(x_24107, Value(1.0)), Value(0.06)})}), ({ const Value t47285[] = {(truthy(who4_24108) ? listed({Value(156.0), Value(98.0), Value(82.0)}) : listed({Value(84.0), Value(112.0), Value(132.0)}))}; call(P14_24089, undefined, t47285, uint32_t(1)); })}; invoke(t47283, NM(402), SITE(29920), t47284, uint32_t(2)); }); });
if ((w_24113 > 0.6)) {
{
Value X2_24120 = add(add(x_24107, open10_24109), Value((w_24113 / 2.0)));
(void)({ const Value t47286 = B8_24087; ({ const Value t47287[] = {X2_24120, Value(1.56), Value(0.15), ({ const Value t47288 = K_24086; ({ const Value t47289[] = {({ const Value t47290 = K_24086; ({ const Value t47291[] = {({ const Value t47292[] = {listed({Value(58.0), Value(72.0), Value(80.0)})}; call(P14_24089, undefined, t47292, uint32_t(1)); }), G.WARM11_1968, Value((0.35 + (0.6 * num(n3_24098))))}; invoke(t47290, NM(360), SITE(29921), t47291, uint32_t(3)); }); })}; invoke(t47288, NM(359), SITE(29922), t47289, uint32_t(1)); }); })}; invoke(t47286, NM(130), SITE(29923), t47287, uint32_t(4)); }); });
(void)({ const Value t47293 = B8_24087; ({ const Value t47294[] = {X2_24120, Value(0.98), Value(0.075), ({ const Value t47295 = K_24086; ({ const Value t47296[] = {G.WHITE16_1970, Value(0.9)}; invoke(t47295, NM(359), SITE(29924), t47296, uint32_t(2)); }); })}; invoke(t47293, NM(130), SITE(29925), t47294, uint32_t(4)); }); });
(void)({ const Value t47297 = B8_24087; ({ const Value t47298[] = {(truthy(who4_24108) ? listed({listed({X2_24120, Value(0.9)}), listed({Value((num(X2_24120) - 0.15)), Value(0.52)}), listed({add(X2_24120, Value(0.15)), Value(0.52)})}) : listed({listed({Value((num(X2_24120) - 0.12)), Value(0.88)}), listed({add(X2_24120, Value(0.12)), Value(0.88)}), listed({add(X2_24120, Value(0.07)), Value(0.52)}), listed({Value((num(X2_24120) - 0.07)), Value(0.52)})})), listed({Value(226.0), Value(230.0), Value(232.0)}), Value(false)}; invoke(t47297, NM(402), SITE(29926), t47298, uint32_t(3)); }); });
}
}
}
}
Value X_24114 = ({ const Value t47299 = B8_24087; ({ const Value t47300[] = {add(x_24107, Value(0.5))}; invoke(t47299, NM(300), SITE(29927), t47300, uint32_t(1)); }); }); Value Y_24115 = ({ const Value t47301 = B8_24087; ({ const Value t47302[] = {Value(2.34), x_24107}; invoke(t47301, NM(367), SITE(29928), t47302, uint32_t(2)); }); }); Value q2_24116 = (truthy(busy3_24110) ? listed({Value(240.0), Value(84.0), Value(62.0)}) : listed({Value(96.0), Value(226.0), Value(150.0)}));
(void)({ const Value t47305 = ({ const Value t47303 = K_24086; ({ const Value t47304[] = {q2_24116}; invoke(t47303, NM(359), SITE(29929), t47304, uint32_t(1)); }); }); set(c2_24093, NM(49), t47305, SITE(29930)); t47305; });
(void)({ const Value t47306 = c2_24093; ({ const Value t47307[] = {Value((num(X_24114) - (0.16 * num(m3_24097)))), Value((num(Y_24115) - (0.04 * num(m3_24097)))), Value((0.32 * num(m3_24097))), Value(Jmax(1.6, (0.07 * num(m3_24097))))}; invoke(t47306, NM(73), SITE(29931), t47307, uint32_t(4)); }); });
if (less(n3_24098, Value(0.02), 1)) {
(void)({ const Value t47308[] = {K_24086, X_24114, Y_24115, Value((0.8 * num(m3_24097))), q2_24116, Value((0.32 * num(n3_24098)))}; call(G.glowAt_1972, undefined, t47308, uint32_t(6)); });
}
}
}
for (Walk t47309(listed({add(a2_24095, Value(0.34)), Value((num(b_24096) - 0.98))})); t47309.next();) { Value x_24121 = t47309.now();
{
(void)({ const Value t47310 = B8_24087; ({ const Value t47311[] = {x_24121, Value(1.14), Value(0.62), Value(0.62), ({ const Value t47312 = K_24086; ({ const Value t47313[] = {({ const Value t47314 = K_24086; ({ const Value t47315[] = {({ const Value t47316[] = {listed({Value(64.0), Value(78.0), Value(88.0)})}; call(P14_24089, undefined, t47316, uint32_t(1)); }), G.WARM11_1968, Value((0.16 + (0.7 * num(n3_24098))))}; invoke(t47314, NM(360), SITE(29932), t47315, uint32_t(3)); }); })}; invoke(t47312, NM(359), SITE(29933), t47313, uint32_t(1)); }); })}; invoke(t47310, NM(391), SITE(29934), t47311, uint32_t(5)); }); });
(void)({ const Value t47317 = B8_24087; ({ const Value t47318[] = {listed({listed({listed({add(x_24121, Value(0.31)), Value(1.14)}), listed({add(x_24121, Value(0.31)), Value(1.76)})})})}; invoke(t47317, NM(372), SITE(29935), t47318, uint32_t(1)); }); });
if (less(n3_24098, Value(0.02), 1)) {
(void)({ const Value t47319[] = {K_24086, ({ const Value t47320 = B8_24087; ({ const Value t47321[] = {add(x_24121, Value(0.31))}; invoke(t47320, NM(300), SITE(29936), t47321, uint32_t(1)); }); }), ({ const Value t47322 = B8_24087; ({ const Value t47323[] = {Value(1.45), x_24121}; invoke(t47322, NM(367), SITE(29937), t47323, uint32_t(2)); }); }), Value((1.5 * num(m3_24097))), G.WARM11_1968, Value((0.2 * num(n3_24098)))}; call(G.glowAt_1972, undefined, t47319, uint32_t(6)); });
}
}
}
(void)({ const Value t47324 = B8_24087; ({ const Value t47325[] = {Value((num(add(a2_24095, Value(((num(b_24096) - num(a2_24095)) / 2.0)))) - 1.0)), Value(2.4), Value(2.0), Value(0.34), ({ const Value t47326 = K_24086; ({ const Value t47327[] = {({ const Value t47328[] = {listed({Value(40.0), Value(52.0), Value(60.0)})}; call(P14_24089, undefined, t47328, uint32_t(1)); })}; invoke(t47326, NM(359), SITE(29938), t47327, uint32_t(1)); }); })}; invoke(t47324, NM(391), SITE(29939), t47325, uint32_t(5)); }); });
(void)({ const Value t47329 = B8_24087; ({ const Value t47330[] = {TX(1925), add(a2_24095, Value(((num(b_24096) - num(a2_24095)) / 2.0))), Value(2.47), Value(0.25), ({ const Value t47331 = K_24086; ({ const Value t47332[] = {({ const Value t47333 = K_24086; ({ const Value t47334[] = {({ const Value t47335[] = {G.WHITE16_1970}; call(P14_24089, undefined, t47335, uint32_t(1)); }), G.COOL4_1969, Value(0.6)}; invoke(t47333, NM(360), SITE(29940), t47334, uint32_t(3)); }); }), Value(0.95)}; invoke(t47331, NM(359), SITE(29941), t47332, uint32_t(2)); }); }), Value(700.0), TX(34)}; invoke(t47329, NM(60), SITE(29942), t47330, uint32_t(7)); }); });
for (Walk t47336(listed({listed({add(b_24096, Value(0.22)), listed({Value(206.0), Value(208.0), Value(204.0)})}), listed({add(b_24096, Value(0.5)), listed({Value(120.0), Value(160.0), Value(184.0)})})})); t47336.next();) { const Value t47337 = listOf(t47336.now()); Value x_24122 = element(t47337, 0.0); Value q2_24123 = element(t47337, 1.0);
(void)({ const Value t47338 = B8_24087; ({ const Value t47339[] = {listed({listed({Value((num(x_24122) - 0.11)), Value(0.0)}), listed({Value((num(x_24122) - 0.11)), Value(1.05)}), listed({Value((num(x_24122) - 0.05)), Value(1.18)}), listed({add(x_24122, Value(0.05)), Value(1.18)}), listed({add(x_24122, Value(0.11)), Value(1.05)}), listed({add(x_24122, Value(0.11)), Value(0.0)})}), ({ const Value t47340[] = {q2_24123}; call(P14_24089, undefined, t47340, uint32_t(1)); })}; invoke(t47338, NM(402), SITE(29943), t47339, uint32_t(2)); }); });
}
(void)({ const Value t47341 = B8_24087; ({ const Value t47342[] = {add(b_24096, Value(0.7)), Value(0.0), Value(0.34), Value(1.2), ({ const Value t47343[] = {listed({Value(198.0), Value(152.0), Value(66.0)})}; call(P14_24089, undefined, t47343, uint32_t(1)); })}; invoke(t47341, NM(391), SITE(29944), t47342, uint32_t(5)); }); });
(void)({ const Value t47344 = B8_24087; ({ const Value t47345[] = {listed({listed({listed({add(b_24096, Value(0.87)), Value(1.0)}), listed({add(b_24096, Value(1.16)), Value(0.8)}), listed({add(b_24096, Value(1.06)), Value(0.36)})})}), Value(Jmax(1.2, (0.05 * num(m3_24097)))), Value(1.0), ({ const Value t47346[] = {listed({Value(52.0), Value(58.0), Value(62.0)})}; call(P14_24089, undefined, t47346, uint32_t(1)); })}; invoke(t47344, NM(372), SITE(29945), t47345, uint32_t(4)); }); });
(void)({ const Value t47347 = B8_24087; ({ const Value t47348[] = {TX(1926), add(b_24096, Value(0.87)), Value(0.82), Value(0.15), ({ const Value t47349 = K_24086; ({ const Value t47350[] = {({ const Value t47351[] = {listed({Value(30.0), Value(32.0), Value(34.0)})}; call(P14_24089, undefined, t47351, uint32_t(1)); })}; invoke(t47349, NM(359), SITE(29946), t47350, uint32_t(1)); }); }), Value(700.0), TX(34)}; invoke(t47347, NM(60), SITE(29947), t47348, uint32_t(7)); }); });
if (less(n3_24098, Value(0.01), 1)) {
(void)({ const Value t47352[] = {K_24086, ({ const Value t47353 = B8_24087; ({ const Value t47354[] = {add(get(WC2_24092, NM(835), SITE(29948)), Value(0.8))}; invoke(t47353, NM(300), SITE(29949), t47354, uint32_t(1)); }); }), ({ const Value t47355 = B8_24087; ({ const Value t47356[] = {Value(2.3), get(WC2_24092, NM(835), SITE(29950))}; invoke(t47355, NM(367), SITE(29951), t47356, uint32_t(2)); }); }), Value((3.4 * num(m3_24097))), listed({Value(255.0), Value(226.0), Value(180.0)}), Value((0.3 * num(n3_24098)))}; call(G.glowAt_1972, undefined, t47352, uint32_t(6)); });
}
return undefined;
}
Value w2822(const Call& c) { (void)c;  return Value(f2822(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// function 67146
Value w2900(const Call& c) { (void)c;   const Value K_24707 = c.fn->held_()[0]; const Value q2_24711 = c.fn->held_()[1]; const Value S37_24712 = c.fn->held_()[2]; Box* k_24713 = reinterpret_cast<Box*>(c.fn->held_()[3].b);   
return f2909(K_24707, q2_24711, S37_24712, num(k_24713->v));
}
// folk 67258
Value f2912(Value q2_24790, double i_24791) { 
(void)({ const Value t48874 = q2_24790; Value t48873 = get(t48874, NM(312), SITE(30832)); if (!truthy(t48873)) { t48873 = Value(array()); set(t48874, NM(312), t48873, SITE(30833)); } t48873; });
return ({ const Value t48876 = get(q2_24790, NM(312), SITE(30834)); const Value t48877 = Value(i_24791); Value t48875 = element(t48876, t48877); if (!truthy(t48875)) { t48875 = ({ const Value t48878 = Value(function(w2913, "", 0, {q2_24790, Value(i_24791)}, 2)); call(t48878, undefined, nullptr, uint32_t(0)); }); put(t48876, t48877, t48875); } t48875; });
}
// function 68576
Value w2932(const Call& c) { (void)c;   const Value r_24890 = c.fn->held_()[0];  const Value t49271 = listOf(c[0]); Value x_24898 = element(t49271, 0.0); Value y_24899 = element(t49271, 1.0); 
return Value((((less(x_24898, get(r_24890, NM(442), SITE(31231)), 1) && less(x_24898, get(r_24890, NM(727), SITE(31232)), 0)) && less(y_24899, Value((num(get(r_24890, NM(728), SITE(31233))) - 0.1)), 1)) && less(y_24899, get(r_24890, NM(729), SITE(31234)), 0)));
}
// lit6 69130
Value f2998(Value q2_25237, Value tone3_25042) { Globals& G = *now_; 
return (truthy(({ const Value t49978 = ({ const Value t49974 = get(tone3_25042, NM(437), SITE(31926)); !truthy(t49974) ? t49974 : q2_25237; }); !truthy(t49978) ? t49978 : Value(({ Value t49977 = ({ const Value t49975[] = {q2_25237}; call(G.lum_2086, undefined, t49975, uint32_t(1)); }); less(t49977, Value(((2.4 * num(({ const Value t49976[] = {get(tone3_25042, NM(454), SITE(31927))}; call(G.lum_2086, undefined, t49976, uint32_t(1)); }))) + 12.0)), 1); })); })) ? get(tone3_25042, NM(454), SITE(31925)) : q2_25237);
}
// skin2 69145
Value f3001(Value p_25251, Value b_25252, Value n3_25253, Value c2_25254, Value U2_25051, Box* over18_25079, Value f3_25039, Value s2_25061, Value V3_25043, Box* at11_25067) { Globals& G = *now_; 
Value l_25255 = ({ const Value t50000[] = {p_25251}; call(G.pieces2_2100, undefined, t50000, uint32_t(1)); }); Value gone2_25256 = Value(array());
for (Walk t50001(f3000(b_25252, over18_25079, f3_25039, s2_25061)); t50001.next();) { Value q2_25258 = t50001.now();
{
const Value t50003 = listOf(({ const Value t50002[] = {l_25255, q2_25258}; call(G.without2_2099, undefined, t50002, uint32_t(2)); })); Value a2_25259 = element(t50003, 0.0); Value g_25260 = element(t50003, 1.0);
(void)(l_25255 = a2_25259);
(void)({ const Value t50004 = gone2_25256; ({ Arr* t50005 = array(1); spread(t50005, g_25260); const Value t50005r = invoke(t50004, NM(5), SITE(31947), t50005->a, uint32_t(t50005->n)); keep(t50005); t50005r; }); });
}
}
Value z_25257 = Value(function(w3002, "z", 1, {b_25252}, 2));
for (Walk t50006(l_25255); t50006.next();) { Value q2_25262 = t50006.now();
(void)({ Value t50009 = ({ const Value t50007 = q2_25262; ({ const Value t50008[] = {z_25257}; invoke(t50007, NM(41), SITE(31948), t50008, uint32_t(1)); }); }); f2999(t50009, G.SKIN5_2104, c2_25254, n3_25253, U2_25051, undefined, V3_25043, at11_25067); });
}
for (Walk t50010(gone2_25256); t50010.next();) { Value q2_25263 = t50010.now();
(void)({ Value t50013 = ({ const Value t50011 = q2_25263; ({ const Value t50012[] = {z_25257}; invoke(t50011, NM(41), SITE(31949), t50012, uint32_t(1)); }); }); f2999(t50013, G.PLAIN4_2107, c2_25254, n3_25253, undefined, undefined, V3_25043, at11_25067); });
}
return undefined;
}
// function 69410
Value w3055(const Call& c) { (void)c;     Value s2_25523 = c[0]; 
return get(s2_25523, NM(343), SITE(32250));
}
// wires 70223
Value w3129(const Call& c) { (void)c;      
return null;
}
// function 71924
Value w3177(const Call& c) { (void)c;     Value h4_26296 = c[0]; 
return listed({add(get(h4_26296, NM(80), SITE(32928)), Value(20.0)), Value((num(get(h4_26296, NM(343), SITE(32929))) - 20.0))});
}
// piste 73714
Value f3184(Value K_26335, Value i_26336, Value T4_26337) { Globals& G = *now_; 
const Value t51479 = K_26335; needObject(t51479); Value c2_26338 = get(t51479, NM(127), SITE(32944)); Value css11_26339 = get(t51479, NM(359), SITE(32945)); Value L2_26340 = get(t51479, NM(97), SITE(32946)); Value R3_26341 = ({ const Value t51480[] = {i_26336}; call(G.runOf_2285, undefined, t51480, uint32_t(1)); }); Value white2_26342 = ({ const Value t51481[] = {K_26335}; call(G.snowy_2272, undefined, t51481, uint32_t(1)); }); Value zs_26343 = row({94.0, 108.0, 124.0, 142.0, 164.0, 190.0, 222.0, 262.0, 310.0, 370.0, 450.0, 550.0, 680.0, 820.0}); Value l_26345 = f3185((-1.0), zs_26343, K_26335, R3_26341); Value r_26346 = f3185(1.0, zs_26343, K_26335, R3_26341);
if ((({ Value t51486 = ({ const Value t51482 = global(NM(39), SITE(32947)); ({ Arr* t51483 = array(1); spread(t51483, ({ const Value t51484 = l_26345; ({ const Value t51485[] = {Value(function(w3187, "", 1, {}, 2))}; invoke(t51484, NM(41), SITE(32948), t51485, uint32_t(1)); }); })); const Value t51483r = invoke(t51482, NM(411), SITE(32949), t51483->a, uint32_t(t51483->n)); keep(t51483); t51483r; }); }); less(t51486, add(get(K_26335, NM(422), SITE(32950)), Value(60.0)), 1); }) || ({ Value t51491 = ({ const Value t51487 = global(NM(39), SITE(32951)); ({ Arr* t51488 = array(1); spread(t51488, ({ const Value t51489 = r_26346; ({ const Value t51490[] = {Value(function(w3188, "", 1, {}, 2))}; invoke(t51489, NM(41), SITE(32952), t51490, uint32_t(1)); }); })); const Value t51488r = invoke(t51487, NM(412), SITE(32953), t51488->a, uint32_t(t51488->n)); keep(t51488); t51488r; }); }); less(t51491, Value((num(get(get(K_26335, NM(259), SITE(32954)), NM(0), SITE(32955))) - 60.0)), 0); }))) {
return undefined;
}
for (Walk t51492(listed({l_26345, r_26346})); t51492.next();) { Value q2_26356 = t51492.now();
{ double n3_26357 = 1.0;
for (; ({ double t51494 = n3_26357; less(Value(t51494), lengthOf(q2_26356, SITE(32956)), 0); }); (n3_26357 = (n3_26357 + 1.0))) {
(void)({ Value t51497 = element(q2_26356, n3_26357); ({ const double t51496 = ({ Value t51495 = element(element(q2_26356, n3_26357), 1.0); Jmin(num(t51495), (num(element(element(q2_26356, (n3_26357 - 1.0)), 1.0)) - 0.3)); }); put(t51497, Value(1.0), Value(t51496)); t51496; }); });
} }
}
(void)({ const Value t51498 = c2_26338; invoke(t51498, NM(148), SITE(32957), nullptr, uint32_t(0)); });
(void)({ const Value t51499 = l_26345; ({ const Value t51500[] = {Value(function(w3189, "", 2, {c2_26338}, 2))}; invoke(t51499, NM(12), SITE(32958), t51500, uint32_t(1)); }); });
(void)({ const Value t51503 = ({ const Value t51502 = ({ const Value t51501 = r_26346; invoke(t51501, NM(358), SITE(32959), nullptr, uint32_t(0)); }); invoke(t51502, NM(160), SITE(32960), nullptr, uint32_t(0)); }); ({ const Value t51504[] = {Value(function(w3190, "", 1, {c2_26338}, 2))}; invoke(t51503, NM(12), SITE(32961), t51504, uint32_t(1)); }); });
(void)({ const Value t51505 = c2_26338; invoke(t51505, NM(158), SITE(32962), nullptr, uint32_t(0)); });
Value g_26347 = ({ const Value t51506 = c2_26338; ({ const Value t51507[] = {Value(0.0), element(element(l_26345, 0.0), 1.0), Value(0.0), element(({ const Value t51508 = l_26345; ({ const Value t51509[] = {Value((-1.0))}; invoke(t51508, NM(6), SITE(32963), t51509, uint32_t(1)); }); }), 1.0)}; invoke(t51506, NM(66), SITE(32964), t51507, uint32_t(4)); }); }); Value a2_26348 = (truthy(white2_26342) ? ({ const Value t51510 = K_26335; ({ const Value t51511[] = {get(L2_26340, NM(287), SITE(32965)), listed({Value(226.0), Value(232.0), Value(238.0)}), Value((0.14 + (0.7 * num(get(L2_26340, NM(389), SITE(32966))))))}; invoke(t51510, NM(360), SITE(32967), t51511, uint32_t(3)); }); }) : ({ const Value t51512 = L2_26340; ({ const Value t51513[] = {listed({Value(116.0), Value(142.0), Value(74.0)})}; invoke(t51512, NM(393), SITE(32968), t51513, uint32_t(1)); }); })); Value b_26349 = (truthy(white2_26342) ? ({ const Value t51514 = K_26335; ({ const Value t51515[] = {a2_26348, get(L2_26340, NM(399), SITE(32969)), Value(0.35)}; invoke(t51514, NM(360), SITE(32970), t51515, uint32_t(3)); }); }) : ({ const Value t51516 = K_26335; ({ const Value t51517[] = {({ const Value t51518 = L2_26340; ({ const Value t51519[] = {listed({Value(104.0), Value(130.0), Value(76.0)})}; invoke(t51518, NM(393), SITE(32971), t51519, uint32_t(1)); }); }), get(L2_26340, NM(399), SITE(32972)), Value(0.3)}; invoke(t51516, NM(360), SITE(32973), t51517, uint32_t(3)); }); }));
(void)({ const Value t51520 = g_26347; ({ const Value t51521[] = {Value(0.0), ({ const Value t51522[] = {({ const Value t51523 = K_26335; ({ const Value t51524[] = {a2_26348, get(L2_26340, NM(287), SITE(32974)), Value((truthy(white2_26342) ? 0.0 : (0.3 * (1.0 - num(get(L2_26340, NM(389), SITE(32975)))))))}; invoke(t51523, NM(360), SITE(32976), t51524, uint32_t(3)); }); })}; call(css11_26339, undefined, t51522, uint32_t(1)); })}; invoke(t51520, NM(68), SITE(32977), t51521, uint32_t(2)); }); });
(void)({ const Value t51525 = g_26347; ({ const Value t51526[] = {Value(1.0), ({ const Value t51527[] = {({ const Value t51528 = K_26335; ({ const Value t51529[] = {b_26349, get(L2_26340, NM(287), SITE(32978)), Value((truthy(white2_26342) ? 0.0 : (0.3 * (1.0 - num(get(L2_26340, NM(389), SITE(32979)))))))}; invoke(t51528, NM(360), SITE(32980), t51529, uint32_t(3)); }); })}; call(css11_26339, undefined, t51527, uint32_t(1)); })}; invoke(t51525, NM(68), SITE(32981), t51526, uint32_t(2)); }); });
(void)({ const Value t51530 = g_26347; set(c2_26338, NM(49), t51530, SITE(32982)); t51530; });
(void)({ const Value t51531 = c2_26338; invoke(t51531, NM(74), SITE(32983), nullptr, uint32_t(0)); });
if (truthy(white2_26342)) {
{
(void)({ const Value t51532 = c2_26338; invoke(t51532, NM(148), SITE(32984), nullptr, uint32_t(0)); });
{ Box* u_26361 = box(Value((-3.0)));
for (bool t51533 = false;; t51533 = true) { if (t51533) { u_26361 = box(u_26361->v); (u_26361->v = Value((num(u_26361->v) + 1.0)));
 } if (!less(u_26361->v, Value(3.0), 2)) break;
(void)({ const Value t51536 = ({ const Value t51534 = zs_26343; ({ const Value t51535[] = {Value(0.0), Value(9.0)}; invoke(t51534, NM(358), SITE(32985), t51535, uint32_t(2)); }); }); ({ const Value t51537[] = {Value(function(w3191, "", 2, {R3_26341, Value(reinterpret_cast<uint64_t>(u_26361), 0), c2_26338, K_26335}, 2))}; invoke(t51536, NM(12), SITE(32986), t51537, uint32_t(1)); }); });
} }
(void)({ const Value t51541 = ({ const Value t51538[] = {({ const Value t51539 = K_26335; ({ const Value t51540[] = {get(L2_26340, NM(287), SITE(32987)), listed({Value(150.0), Value(170.0), Value(196.0)}), Value((0.3 + (0.4 * num(get(L2_26340, NM(389), SITE(32988))))))}; invoke(t51539, NM(360), SITE(32989), t51540, uint32_t(3)); }); }), Value(0.3)}; call(css11_26339, undefined, t51538, uint32_t(2)); }); set(c2_26338, NM(146), t51541, SITE(32990)); t51541; });
(void)({ const double t51542 = 0.8; set(c2_26338, NM(147), Value(t51542), SITE(32991)); t51542; });
(void)({ const Value t51543 = c2_26338; invoke(t51543, NM(150), SITE(32992), nullptr, uint32_t(0)); });
}
}
for (Walk t51544(listed({Value(100.0), Value(118.0), Value(140.0), Value(168.0), Value(204.0), Value(250.0), Value(310.0), Value(390.0)})); t51544.next();) { Value z_26365 = t51544.now();
for (Walk t51545(listed({Value((-1.0)), Value(1.0)})); t51545.next();) { Value d_26366 = t51545.now();
{
Value P14_26367 = ({ const Value t51546[] = {K_26335, ({ Value t51551 = ({ const Value t51547 = R3_26341; ({ const Value t51548[] = {z_26365}; invoke(t51547, NM(300), SITE(32993), t51548, uint32_t(1)); }); }); add(t51551, Value((num(d_26366) * ((num(({ const Value t51549 = R3_26341; ({ const Value t51550[] = {z_26365}; invoke(t51549, NM(32), SITE(32994), t51550, uint32_t(1)); }); })) / 2.0) + 0.8)))); }), z_26365, get(i_26336, NM(296), SITE(32995))}; call(G.at3_2271, undefined, t51546, uint32_t(4)); });
(void)({ const Value t51552 = P14_26367; ({ const Value t51553[] = {listed({listed({listed({Value(0.0), Value((-0.2))}), listed({Value(0.0), Value(2.0)})})}), (truthy(white2_26342) ? (less(d_26366, Value(0.0), 1) ? G.RED8_2266 : listed({Value(220.0), Value(130.0), Value(50.0)})) : listed({Value(150.0), Value(120.0), Value(86.0)})), Value(Jmax(0.8, (0.12 * num(get(P14_26367, NM(361), SITE(32996))))))}; invoke(t51552, NM(372), SITE(32997), t51553, uint32_t(3)); }); });
}
}
}
bool lateRun_26350 = (Jmod(Jmod(num(({ Value t51554 = get(get(K_26335, NM(308), SITE(32998)), NM(464), SITE(32999)); add(t51554, Value(double(i32((num(get(get(K_26335, NM(310), SITE(33000)), NM(89), SITE(33001))) / 24.0)) | i32(0.0)))); })), 7.0), 3.0) == 1.0); bool night10_26351 = (((less(get(L2_26340, NM(79), SITE(33002)), Value(0.3), 1) && lateRun_26350) && less(get(K_26335, NM(292), SITE(33003)), Value(16.0), 1)) && less(get(K_26335, NM(292), SITE(33004)), Value(21.6), 0));
if (truthy(({ const Value t51555 = white2_26342; !truthy(t51555) ? t51555 : Value(night10_26351); }))) {
for (Walk t51556(listed({Value(104.0), Value(150.0), Value(220.0), Value(330.0)})); t51556.next();) { Value z_26368 = t51556.now();
{
Value P14_26369 = ({ const Value t51557[] = {K_26335, Value((({ Value t51562 = ({ const Value t51558 = R3_26341; ({ const Value t51559[] = {z_26368}; invoke(t51558, NM(300), SITE(33005), t51559, uint32_t(1)); }); }); (num(t51562) - (num(({ const Value t51560 = R3_26341; ({ const Value t51561[] = {z_26368}; invoke(t51560, NM(32), SITE(33006), t51561, uint32_t(1)); }); })) / 2.0)); }) - 2.0)), z_26368, Value(3.0)}; call(G.at3_2271, undefined, t51557, uint32_t(4)); });
(void)({ const Value t51563 = P14_26369; ({ const Value t51564[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(11.0)})})}), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(1.0)}; invoke(t51563, NM(372), SITE(33007), t51564, uint32_t(3)); }); });
(void)({ const Value t51565 = P14_26369; ({ const Value t51566[] = {Value(0.0), Value(11.0), Value(3.4), listed({Value(236.0), Value(240.0), Value(255.0)}), Value(1.0)}; invoke(t51565, NM(383), SITE(33008), t51566, uint32_t(5)); }); });
(void)({ const Value t51567 = P14_26369; ({ const Value t51568[] = {Value(9.0), Value(5.0), Value(24.0), listed({Value(226.0), Value(234.0), Value(250.0)}), Value(0.4)}; invoke(t51567, NM(385), SITE(33009), t51568, uint32_t(5)); }); });
}
}
}
if (truthy(({ const Value t51570 = ({ const Value t51569 = white2_26342; !truthy(t51569) ? t51569 : Value(less(get(L2_26340, NM(79), SITE(33010)), Value(0.3), 1)); }); !truthy(t51570) ? t51570 : Value(!night10_26351); }))) {
{
Value a3_26370 = ({ const Value t51571[] = {K_26335, Value(1.0), Value(0.012), Value(0.3)}; call(G.toFro_347, undefined, t51571, uint32_t(4)); }); double z_26371 = (150.0 + ((130.0 * num(add(get(a3_26370, NM(0), SITE(33011)), Value(1.0)))) / 2.0)); Value P14_26372 = ({ const Value t51572[] = {K_26335, add(({ const Value t51573 = R3_26341; ({ const Value t51574[] = {Value(z_26371)}; invoke(t51573, NM(300), SITE(33012), t51574, uint32_t(1)); }); }), Value(6.0)), Value(z_26371)}; call(G.at3_2271, undefined, t51572, uint32_t(3)); });
(void)({ const Value t51575 = P14_26372; ({ const Value t51576[] = {Value((-2.6)), Value(0.5), Value(5.2), Value(1.6), G.RED8_2266}; invoke(t51575, NM(259), SITE(33013), t51576, uint32_t(5)); }); });
(void)({ const Value t51577 = P14_26372; ({ const Value t51578[] = {Value((-0.6)), Value(2.1), Value(2.2), Value(1.3), listed({Value(60.0), Value(70.0), Value(78.0)})}; invoke(t51577, NM(259), SITE(33014), t51578, uint32_t(5)); }); });
(void)({ const Value t51579 = P14_26372; ({ const Value t51580[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(0.8), listed({Value(40.0), Value(42.0), Value(46.0)})}; invoke(t51579, NM(259), SITE(33015), t51580, uint32_t(5)); }); });
(void)({ const Value t51581 = P14_26372; ({ const Value t51582[] = {Value(2.4), Value(2.3), Value(3.0), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(1.0)}; invoke(t51581, NM(383), SITE(33016), t51582, uint32_t(5)); }); });
(void)({ const Value t51583 = P14_26372; ({ const Value t51584[] = {Value(6.0), Value(1.0), Value(11.0), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(0.45)}; invoke(t51583, NM(385), SITE(33017), t51584, uint32_t(5)); }); });
}
}
if (truthy(white2_26342)) {
{
if ((less(get(L2_26340, NM(465), SITE(33018)), Value(0.0), 1) || night10_26351)) {
{ Box* j_26373 = box(Value(15.0));
for (bool t51585 = false;; t51585 = true) { if (t51585) { j_26373 = box(j_26373->v); (j_26373->v = Value((num(j_26373->v) - 1.0)));
 } if (!less(j_26373->v, Value(0.0), 3)) break;
{
double u_26375 = Jmod(num(({ double t51587 = ({ Value t51586 = get(K_26335, NM(90), SITE(33019)); (num(t51586) / (40.0 + (26.0 * num(f3192(1.0, i_26336, j_26373))))); }); add(Value(t51587), f3192(2.0, i_26336, j_26373)); })), 1.0); double z_26376 = (95.0 * std::exp((std::log(8.4) * (1.0 - u_26375)))); double f3_26377 = ({ double t51589 = ({ Value t51588 = get(K_26335, NM(90), SITE(33020)); (num(t51588) * (1.1 + (0.5 * num(f3192(3.0, i_26336, j_26373))))); }); (t51589 + (6.0 * num(f3192(4.0, i_26336, j_26373)))); }); Value w_26378 = ({ const Value t51590 = R3_26341; ({ const Value t51591[] = {Value(z_26376)}; invoke(t51590, NM(32), SITE(33021), t51591, uint32_t(1)); }); }); Value X_26379 = ({ Value t51594 = ({ const Value t51592 = R3_26341; ({ const Value t51593[] = {Value(z_26376)}; invoke(t51592, NM(300), SITE(33022), t51593, uint32_t(1)); }); }); add(t51594, Value((num(w_26378) * ((0.22 * std::sin(f3_26377)) + (0.22 * (num(f3192(5.0, i_26336, j_26373)) - 0.5)))))); }); double m3_26380 = ({ Value t51595 = get(K_26335, NM(101), SITE(33023)); (num(t51595) / num(add(Value(z_26376), get(K_26335, NM(409), SITE(33024))))); }); double s2_26381 = ((1.72 * m3_26380) * (less(f3192(6.0, i_26336, j_26373), Value(0.3), 0) ? 0.72 : 1.0));
if ((s2_26381 < 1.6)) {
continue;
}
Value x_26382 = ({ const Value t51596 = K_26335; ({ const Value t51597[] = {X_26379, Value(z_26376)}; invoke(t51596, NM(419), SITE(33025), t51597, uint32_t(2)); }); }); Value y_26383 = ({ const Value t51598 = K_26335; ({ const Value t51599[] = {({ const Value t51600 = get(K_26335, NM(287), SITE(33026)); ({ const Value t51601[] = {X_26379, Value(z_26376)}; invoke(t51600, NM(6), SITE(33027), t51601, uint32_t(2)); }); }), Value(z_26376)}; invoke(t51598, NM(420), SITE(33028), t51599, uint32_t(2)); }); }); double lean4_26384 = std::cos(f3_26377);
if (((s2_26381 > 5.0) && (std::fabs(lean4_26384) < 0.55))) {
(void)({ double t51602 = (num(x_26382) - ((Jsign(std::sin(f3_26377)) * s2_26381) * 0.3)); double t51603 = (num(y_26383) - (s2_26381 * 0.08)); Value t51604 = listed({Value(236.0), Value(240.0), Value(244.0)}); f191(c2_26338, Value(t51602), Value(t51603), (s2_26381 * 0.22), t51604, Value(0.4), j_26373->v); });
}
(void)({ const Value t51605[] = {K_26335, x_26382, y_26383, Value(s2_26381), Value(lean4_26384), ({ const Value t51606[] = {({ const Value t51607 = L2_26340; ({ const Value t51608[] = {({ const Value t51609[] = {({ Value t51611 = G.SUITS_2269; element(t51611, Jmod(num(({ Value t51610 = j_26373->v; add(t51610, get(i_26336, NM(296), SITE(33029))); })), 9.0)); })}; call(G.hex3_2287, undefined, t51609, uint32_t(1)); })}; invoke(t51607, NM(393), SITE(33030), t51608, uint32_t(1)); }); })}; call(css11_26339, undefined, t51606, uint32_t(1)); }), Value(less(f3192(7.0, i_26336, j_26373), Value(0.3), 0))}; call(G.rider4_2286, undefined, t51605, uint32_t(7)); });
}
} }
}
}
} else {
{
(void)({ const Value t51612 = c2_26338; invoke(t51612, NM(148), SITE(33031), nullptr, uint32_t(0)); });
{ double n3_26386 = 0.0;
for (; (n3_26386 <= 60.0); (n3_26386 = (n3_26386 + 1.0))) {
{
double z_26387 = (95.0 * std::exp(((std::log(5.0) * n3_26386) / 60.0))); Value X_26388 = ({ Value t51619 = ({ const Value t51614 = R3_26341; ({ const Value t51615[] = {Value(z_26387)}; invoke(t51614, NM(300), SITE(33032), t51615, uint32_t(1)); }); }); add(t51619, Value(({ double t51618 = (num(({ const Value t51616 = R3_26341; ({ const Value t51617[] = {Value(z_26387)}; invoke(t51616, NM(32), SITE(33033), t51617, uint32_t(1)); }); })) * 0.36); (t51618 * std::sin((n3_26386 * 0.62))); }))); });
(void)({ const Value t51620 = c2_26338; const Value t51621 = element(t51620, (truthy(n3_26386) ? TX(56) : TX(57))); ({ const Value t51622[] = {({ const Value t51623 = K_26335; ({ const Value t51624[] = {X_26388, Value(z_26387)}; invoke(t51623, NM(419), SITE(33034), t51624, uint32_t(2)); }); }), ({ const Value t51625 = K_26335; ({ const Value t51626[] = {({ const Value t51627 = get(K_26335, NM(287), SITE(33035)); ({ const Value t51628[] = {X_26388, Value(z_26387)}; invoke(t51627, NM(6), SITE(33036), t51628, uint32_t(2)); }); }), Value(z_26387)}; invoke(t51625, NM(420), SITE(33037), t51626, uint32_t(2)); }); })}; call(t51621, t51620, t51622, uint32_t(2)); }); });
}
} }
(void)({ const Value t51631 = ({ const Value t51629 = T4_26337; ({ const Value t51630[] = {listed({Value(158.0), Value(130.0), Value(92.0)})}; invoke(t51629, NM(366), SITE(33038), t51630, uint32_t(1)); }); }); set(c2_26338, NM(146), t51631, SITE(33039)); t51631; });
(void)({ const double t51632 = 2.2; set(c2_26338, NM(147), Value(t51632), SITE(33040)); t51632; });
(void)({ const Value t51633 = TX(51); set(c2_26338, NM(125), t51633, SITE(33041)); t51633; });
(void)({ const Value t51634 = c2_26338; invoke(t51634, NM(150), SITE(33042), nullptr, uint32_t(0)); });
if (truthy(({ const Value t51636 = ({ const Value t51635[] = {K_26335}; call(G.out2_2273, undefined, t51635, uint32_t(1)); }); !truthy(t51636) ? t51636 : Value(less(get(L2_26340, NM(465), SITE(33043)), Value(0.0), 1)); }))) {
{ double j_26389 = 0.0;
for (; (j_26389 < 5.0); (j_26389 = (j_26389 + 1.0))) {
{
double u_26390 = Jmod(({ double t51640 = (num(get(K_26335, NM(90), SITE(33044))) / 48.0); (t51640 + (({ double t51639 = j_26389; (t51639 + (0.8 * num(({ const Value t51638[] = {Value(j_26389), get(i_26336, NM(296), SITE(33045))}; call(G.hash_28, undefined, t51638, uint32_t(2)); })))); }) / 5.0)); }), 1.0); double n3_26391 = (60.0 * (1.0 - u_26390)); double z_26392 = (95.0 * std::exp(((std::log(5.0) * n3_26391) / 60.0))); Value X_26393 = ({ Value t51645 = ({ const Value t51641 = R3_26341; ({ const Value t51642[] = {Value(z_26392)}; invoke(t51641, NM(300), SITE(33046), t51642, uint32_t(1)); }); }); add(t51645, Value(((num(({ const Value t51643 = R3_26341; ({ const Value t51644[] = {Value(z_26392)}; invoke(t51643, NM(32), SITE(33047), t51644, uint32_t(1)); }); })) * 0.36) * std::sin((n3_26391 * 0.62))))); }); Value P14_26394 = ({ const Value t51646[] = {K_26335, X_26393, Value(z_26392), Value(j_26389)}; call(G.at3_2271, undefined, t51646, uint32_t(4)); }); double dir_26395 = ((std::cos((n3_26391 * 0.62)) > 0.0) ? (-1.0) : 1.0); double f3_26396 = ((std::fabs(std::sin((n3_26391 * 0.9))) > 0.94) ? 0.7 : 0.0);
if (less(get(P14_26394, NM(361), SITE(33048)), Value(1.1), 0)) {
continue;
}
for (Walk t51647(listed({Value((-0.55)), Value(0.55)})); t51647.next();) { Value b2_26397 = t51647.now();
(void)({ const Value t51648 = P14_26394; ({ const Value t51649[] = {b2_26397, Value((0.36 + f3_26396)), Value(0.34), null}; invoke(t51648, NM(130), SITE(33049), t51649, uint32_t(4)); }); });
}
(void)({ const Value t51650 = P14_26394; ({ const Value t51651[] = {listed({listed({listed({Value((-0.55)), Value((0.36 + f3_26396))}), listed({Value((-0.1)), Value((0.85 + f3_26396))}), listed({Value(0.4), Value((0.9 + f3_26396))}), listed({Value(0.55), Value((0.36 + f3_26396))})})}), ({ Value t51652 = G.SUITS__2284; element(t51652, Jmod(j_26389, 6.0)); }), Value(1.2)}; invoke(t51650, NM(372), SITE(33050), t51651, uint32_t(3)); }); });
(void)({ const Value t51653 = P14_26394; ({ const Value t51654[] = {Value((-0.2)), Value((0.95 + f3_26396)), Value((0.25 * dir_26395)), Value((1.5 + f3_26396)), Value(0.36), ({ Value t51655 = G.SUITS__2284; element(t51655, Jmod((j_26389 + 2.0), 6.0)); })}; invoke(t51653, NM(373), SITE(33051), t51654, uint32_t(6)); }); });
(void)({ const Value t51656 = P14_26394; ({ const Value t51657[] = {Value((0.34 * dir_26395)), Value((1.72 + f3_26396)), Value(0.2), listed({Value(220.0), Value(220.0), Value(214.0)})}; invoke(t51656, NM(130), SITE(33052), t51657, uint32_t(4)); }); });
}
} }
}
}
}
return undefined;
}
Value w3184(const Call& c) { (void)c;  return Value(f3184(c[0], c[1], c[2])); }
// Yb 74130
double f3198(Value b_26425, Value y_26400, Value m3_26401) { 
return (num(y_26400) - (num(b_26425) * num(m3_26401)));
}
Value w3198(const Call& c) { (void)c; const Value y_26400 = c.fn->held_()[0]; const Value m3_26401 = c.fn->held_()[1]; return Value(f3198(c[0], y_26400, m3_26401)); }
// dumps 77541
Value f3297(Value K_27143, Value n3_27144, Value z_27145, Value i0_27146, Value N8_27147, Value x02_27148, Value dx_27149) { Globals& G = *now_; 
const Value t53148 = K_27143; needObject(t53148); Value c2_27150 = get(t53148, NM(127), SITE(33970)); Value css11_27151 = get(t53148, NM(359), SITE(33971)); Value L2_27152 = get(t53148, NM(97), SITE(33972)); Value mixc12_27153 = get(t53148, NM(360), SITE(33973)); Value sd_27154 = get(get(K_27143, NM(308), SITE(33974)), NM(296), SITE(33975)); double G14_27155 = (num(z_27145) * 1.3); double m3_27156 = ({ Value t53149 = get(K_27143, NM(101), SITE(33976)); (num(t53149) / num(add(z_27145, get(K_27143, NM(409), SITE(33977))))); }); Value on13_27157 = ({ const Value t53150[] = {K_27143, TX(2015)}; call(G.share2_2432, undefined, t53150, uint32_t(2)); });
{ Box* g_27158 = box(Value((std::floor(((num(i0_27146) * num(dx_27149)) / G14_27155)) - 1.0)));
for (bool t53151 = false;; t53151 = true) { if (t53151) { g_27158 = box(g_27158->v); (g_27158->v = Value((num(g_27158->v) + 1.0)));
 } if (!({ Value t53152 = g_27158->v; less(t53152, Value(std::ceil(((num(add(i0_27146, N8_27147)) * num(dx_27149)) / G14_27155))), 2); })) break;
{
double X_27160 = (num(({ Value t53153 = add(g_27158->v, Value(0.3)); add(t53153, Value((0.4 * num(f3298(1.0, sd_27154, g_27158, n3_27144))))); })) * G14_27155);
if ((less(f3298(0.0, sd_27154, g_27158, n3_27144), Value(0.62), 1) || less(({ const Value t53154[] = {Value(X_27160)}; call(on13_27157, undefined, t53154, uint32_t(1)); }), Value(0.9), 0))) {
continue;
}
double w_27161 = (num(z_27145) * (0.24 + (0.2 * num(f3298(2.0, sd_27154, g_27158, n3_27144))))); Value x_27162 = ({ const Value t53155 = K_27143; ({ const Value t53156[] = {Value(X_27160), z_27145}; invoke(t53155, NM(419), SITE(33978), t53156, uint32_t(2)); }); }); Value y_27163 = ({ const Value t53157 = K_27143; ({ const Value t53158[] = {({ const Value t53159 = get(K_27143, NM(287), SITE(33979)); ({ const Value t53160[] = {Value(X_27160), z_27145}; invoke(t53159, NM(6), SITE(33980), t53160, uint32_t(2)); }); }), z_27145}; invoke(t53157, NM(420), SITE(33981), t53158, uint32_t(2)); }); }); double h4_27164 = ({ double t53161 = (less(z_27145, Value(1000.0), 1) ? 66.0 : 34.0); (t53161 * (0.7 + (0.6 * num(f3298(3.0, sd_27154, g_27158, n3_27144))))); }); double k_27165 = 3.0; Value q2_27166 = ({ Value t53162 = listed({listed({Value(190.0), Value(162.0), Value(134.0)}), listed({Value(206.0), Value(184.0), Value(152.0)}), listed({Value(172.0), Value(128.0), Value(104.0)}), listed({Value(184.0), Value(172.0), Value(150.0)})}); element(t53162, double(i32((num(f3298(4.0, sd_27154, g_27158, n3_27144)) * 4.0)) | i32(0.0))); });
if ((({ Value t53163 = add(x_27162, Value((w_27161 * m3_27156))); less(t53163, get(get(K_27143, NM(259), SITE(33982)), NM(0), SITE(33983)), 0); }) || ({ double t53164 = (num(x_27162) - (w_27161 * m3_27156)); less(Value(t53164), get(K_27143, NM(422), SITE(33984)), 1); }))) {
continue;
}
{ Box* e_27168 = box(Value(0.0));
for (bool t53165 = false;; t53165 = true) { if (t53165) { e_27168 = box(e_27168->v); (e_27168->v = Value((num(e_27168->v) + 1.0)));
 } if (!less(e_27168->v, Value(k_27165), 0)) break;
{
double a2_27169 = (w_27161 * (1.0 - (0.16 * num(e_27168->v)))); double b0_27170 = ((h4_27164 * num(e_27168->v)) / k_27165); double b1_27171 = ((h4_27164 * num(add(e_27168->v, Value(1.0)))) / k_27165); double s2_27172 = ((b1_27171 - b0_27170) * 1.35);
(void)({ const Value t53166 = c2_27150; invoke(t53166, NM(148), SITE(33985), nullptr, uint32_t(0)); });
for (Walk t53167(listed({listed({Value(((-a2_27169) - (truthy(e_27168->v) ? 0.0 : 60.0))), Value((truthy(e_27168->v) ? b0_27170 : (-60.0)))}), listed({Value((-a2_27169)), Value(b0_27170)}), listed({Value(((-a2_27169) + s2_27172)), Value(b1_27171)}), listed({Value((a2_27169 - s2_27172)), Value(b1_27171)}), listed({Value(a2_27169), Value(b0_27170)}), listed({Value((a2_27169 + (truthy(e_27168->v) ? 0.0 : 60.0))), Value((truthy(e_27168->v) ? b0_27170 : (-60.0)))})})); t53167.next();) { const Value t53168 = listOf(t53167.now()); Value u_27174 = element(t53168, 0.0); Value v_27175 = element(t53168, 1.0);
(void)({ const Value t53169 = c2_27150; ({ const Value t53170[] = {add(x_27162, Value((num(u_27174) * m3_27156))), Value((num(y_27163) - (num(v_27175) * m3_27156)))}; invoke(t53169, NM(62), SITE(33986), t53170, uint32_t(2)); }); });
}
(void)({ const Value t53171 = c2_27150; invoke(t53171, NM(158), SITE(33987), nullptr, uint32_t(0)); });
Value col_27173 = ({ const Value t53172 = K_27143; ({ const Value t53173[] = {z_27145, ({ const Value t53174 = K_27143; ({ const Value t53175[] = {({ const Value t53176 = L2_27152; ({ const Value t53177[] = {({ const Value t53178 = q2_27166; ({ const Value t53179[] = {Value(function(w3299, "", 1, {Value(reinterpret_cast<uint64_t>(e_27168), 0)}, 2))}; invoke(t53178, NM(41), SITE(33988), t53179, uint32_t(1)); }); })}; invoke(t53176, NM(393), SITE(33989), t53177, uint32_t(1)); }); }), Value(0.7)}; invoke(t53174, NM(405), SITE(33990), t53175, uint32_t(2)); }); })}; invoke(t53172, NM(408), SITE(33991), t53173, uint32_t(2)); }); });
(void)({ const Value t53181 = ({ const Value t53180[] = {col_27173}; call(css11_27151, undefined, t53180, uint32_t(1)); }); set(c2_27150, NM(49), t53181, SITE(33992)); t53181; });
(void)({ const Value t53182 = c2_27150; invoke(t53182, NM(74), SITE(33993), nullptr, uint32_t(0)); });
(void)({ const Value t53183 = c2_27150; invoke(t53183, NM(148), SITE(33994), nullptr, uint32_t(0)); });
(void)({ const Value t53184 = c2_27150; ({ const Value t53185[] = {add(x_27162, Value((((-a2_27169) + s2_27172) * m3_27156))), Value((num(y_27163) - (b1_27171 * m3_27156)))}; invoke(t53184, NM(149), SITE(33995), t53185, uint32_t(2)); }); });
(void)({ const Value t53186 = c2_27150; ({ const Value t53187[] = {add(x_27162, Value(((a2_27169 - s2_27172) * m3_27156))), Value((num(y_27163) - (b1_27171 * m3_27156)))}; invoke(t53186, NM(62), SITE(33996), t53187, uint32_t(2)); }); });
(void)({ const Value t53190 = ({ const Value t53188[] = {({ const Value t53189[] = {col_27173, get(L2_27152, NM(287), SITE(33997)), Value(0.4)}; call(mixc12_27153, undefined, t53189, uint32_t(3)); }), Value(0.7)}; call(css11_27151, undefined, t53188, uint32_t(2)); }); set(c2_27150, NM(146), t53190, SITE(33998)); t53190; });
(void)({ const double t53191 = 0.8; set(c2_27150, NM(147), Value(t53191), SITE(33999)); t53191; });
(void)({ const Value t53192 = c2_27150; invoke(t53192, NM(150), SITE(34000), nullptr, uint32_t(0)); });
if (((h4_27164 * m3_27156) > 24.0)) {
{
(void)({ const Value t53193 = c2_27150; invoke(t53193, NM(148), SITE(34001), nullptr, uint32_t(0)); });
{ double j_27177 = 0.0;
for (; (j_27177 < 9.0); (j_27177 = (j_27177 + 1.0))) {
{
double u_27178 = (((-a2_27169) + s2_27172) + (((num(({ double t53196 = j_27177; add(Value(t53196), ({ const Value t53195[] = {sd_27154, g_27158->v, Value(j_27177)}; call(G.hash_28, undefined, t53195, uint32_t(3)); })); })) / 9.0) * 2.0) * (a2_27169 - s2_27172)));
(void)({ const Value t53197 = c2_27150; ({ const Value t53198[] = {add(x_27162, Value((u_27178 * m3_27156))), Value((num(y_27163) - (b1_27171 * m3_27156)))}; invoke(t53197, NM(149), SITE(34002), t53198, uint32_t(2)); }); });
(void)({ const Value t53199 = c2_27150; ({ const Value t53200[] = {add(x_27162, Value(((u_27178 + 4.0) * m3_27156))), Value((num(y_27163) - ((b0_27170 + 2.0) * m3_27156)))}; invoke(t53199, NM(62), SITE(34003), t53200, uint32_t(2)); }); });
}
} }
(void)({ const Value t53203 = ({ const Value t53201[] = {({ const Value t53202[] = {col_27173, get(L2_27152, NM(287), SITE(34004)), Value(0.45)}; call(mixc12_27153, undefined, t53202, uint32_t(3)); }), Value(0.3)}; call(css11_27151, undefined, t53201, uint32_t(2)); }); set(c2_27150, NM(146), t53203, SITE(34005)); t53203; });
(void)({ const Value t53204 = c2_27150; invoke(t53204, NM(150), SITE(34006), nullptr, uint32_t(0)); });
}
}
}
} }
}
} }
return undefined;
}
// function 77800
Value w3317(const Call& c) { (void)c;     Value q2_27280 = c[0]; 
return Value((equal(get(q2_27280, NM(9), SITE(34137)), TX(253)) && !truthy(get(q2_27280, NM(1123), SITE(34138)))));
}
// carpet 82543
Value f3386(Value K_27711) { Globals& G = *now_; 
Value v_27712 = get(get(K_27711, NM(97), SITE(34733)), NM(79), SITE(34734));
if (less(v_27712, Value(0.05), 0)) {
return undefined;
}
const Value t54467 = K_27711; needObject(t54467); Value c2_27713 = get(t54467, NM(127), SITE(34735)); double z_27714 = 47.0; double m3_27715 = ({ Value t54468 = get(K_27711, NM(101), SITE(34736)); (num(t54468) / num(add(Value(z_27714), get(K_27711, NM(409), SITE(34737))))); }); Value xl_27716 = ({ const Value t54469 = K_27711; ({ const Value t54470[] = {get(K_27711, NM(283), SITE(34738)), Value(z_27714)}; invoke(t54469, NM(419), SITE(34739), t54470, uint32_t(2)); }); }); double G14_27717 = 19.0; double a2_27718 = (std::floor((({ Value t54471 = get(K_27711, NM(283), SITE(34740)); (num(t54471) - ((num(xl_27716) - num(get(get(K_27711, NM(259), SITE(34741)), NM(0), SITE(34742)))) / m3_27715)); }) / G14_27717)) - 1.0); double b_27719 = (std::ceil((num(({ Value t54472 = get(K_27711, NM(283), SITE(34743)); add(t54472, Value(((num(get(K_27711, NM(422), SITE(34744))) - num(xl_27716)) / m3_27715))); })) / G14_27717)) + 1.0); double wet6_27720 = (1.0 + (0.4 * Jmin(1.0, num(({ const Value t54473 = get(get(K_27711, NM(309), SITE(34745)), NM(603), SITE(34746)); truthy(t54473) ? t54473 : Value(0.0); })))));
(void)({ const Value t54474 = c2_27713; invoke(t54474, NM(54), SITE(34747), nullptr, uint32_t(0)); });
(void)({ const Value t54475 = TX(434); set(c2_27713, NM(65), t54475, SITE(34748)); t54475; });
{ double i_27721 = a2_27718;
for (; (i_27721 <= b_27719); (i_27721 = (i_27721 + 1.0))) {
{
double X_27722 = (({ double t54478 = i_27721; (t54478 + (0.5 * num(({ const Value t54477[] = {get(get(K_27711, NM(308), SITE(34749)), NM(296), SITE(34750)), Value(1935.0), Value(i_27721)}; call(G.hash_28, undefined, t54477, uint32_t(3)); })))); }) * G14_27717); Value on13_27723 = ({ const Value t54479 = get(K_27711, NM(308), SITE(34751)); ({ const Value t54480[] = {Value(X_27722), call(G.LIGHTS_2572, undefined, nullptr, uint32_t(0))}; invoke(t54479, NM(424), SITE(34752), t54480, uint32_t(2)); }); });
if (less(on13_27723, Value(0.1), 0)) {
continue;
}
Value x_27724 = ({ const Value t54481 = K_27711; ({ const Value t54482[] = {Value(X_27722), Value(z_27714)}; invoke(t54481, NM(419), SITE(34753), t54482, uint32_t(2)); }); }); Value y_27725 = add(({ const Value t54483 = K_27711; ({ const Value t54484[] = {({ const Value t54485 = get(K_27711, NM(308), SITE(34754)); ({ const Value t54486[] = {Value(X_27722)}; invoke(t54485, NM(481), SITE(34755), t54486, uint32_t(1)); }); }), Value(z_27714)}; invoke(t54483, NM(420), SITE(34756), t54484, uint32_t(2)); }); }), Value(2.0)); double R3_27726 = ((9.0 + (7.0 * num(({ const Value t54487[] = {get(get(K_27711, NM(308), SITE(34757)), NM(296), SITE(34758)), Value(1936.0), Value(i_27721)}; call(G.hash_28, undefined, t54487, uint32_t(3)); })))) * m3_27715); Value q2_27727 = (truthy(double(i32(i_27721) & i32(1.0))) ? listed({Value(255.0), Value(190.0), Value(112.0)}) : ({ const Value t54488[] = {K_27711, Value(double(i32(i_27721) & i32(31.0))), Value(24.0)}; call(G.hue_2452, undefined, t54488, uint32_t(3)); })); Value g_27728 = ({ const Value t54489 = c2_27713; ({ const Value t54490[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(R3_27726)}; invoke(t54489, NM(282), SITE(34759), t54490, uint32_t(6)); }); });
(void)({ const Value t54491 = g_27728; ({ const Value t54492[] = {Value(0.0), ({ const Value t54493 = K_27711; ({ const Value t54494[] = {q2_27727, Value((((0.3 * num(v_27712)) * num(on13_27723)) * wet6_27720))}; invoke(t54493, NM(359), SITE(34760), t54494, uint32_t(2)); }); })}; invoke(t54491, NM(68), SITE(34761), t54492, uint32_t(2)); }); });
(void)({ const Value t54495 = g_27728; ({ const Value t54496[] = {Value(1.0), ({ const Value t54497 = K_27711; ({ const Value t54498[] = {q2_27727, Value(0.0)}; invoke(t54497, NM(359), SITE(34762), t54498, uint32_t(2)); }); })}; invoke(t54495, NM(68), SITE(34763), t54496, uint32_t(2)); }); });
(void)({ const Value t54499 = c2_27713; invoke(t54499, NM(54), SITE(34764), nullptr, uint32_t(0)); });
(void)({ const Value t54500 = c2_27713; ({ const Value t54501[] = {x_27724, y_27725}; invoke(t54500, NM(120), SITE(34765), t54501, uint32_t(2)); }); });
(void)({ const Value t54502 = c2_27713; ({ const Value t54503[] = {Value(1.0), Value(0.17)}; invoke(t54502, NM(122), SITE(34766), t54503, uint32_t(2)); }); });
(void)({ const Value t54504 = g_27728; set(c2_27713, NM(49), t54504, SITE(34767)); t54504; });
(void)({ const Value t54505 = c2_27713; ({ const Value t54506[] = {Value((-R3_27726)), Value((-R3_27726)), Value((2.0 * R3_27726)), Value((2.0 * R3_27726))}; invoke(t54505, NM(73), SITE(34768), t54506, uint32_t(4)); }); });
(void)({ const Value t54507 = c2_27713; invoke(t54507, NM(61), SITE(34769), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t54508 = c2_27713; invoke(t54508, NM(61), SITE(34770), nullptr, uint32_t(0)); });
return undefined;
}
// bayblock 94696
Value f3696(Value K_30307, Value P14_30308, Value r_30309, Value mat5_30310, Value i_30311, Value W6_30312, Value X_30313) { Globals& G = *now_; 
const Value t59701 = K_30307; needObject(t59701); Value L2_30314 = get(t59701, NM(97), SITE(37885)); Value walls2_30315 = ({ const Value t59705 = ({ const Value t59702[] = {get(K_30307, NM(308), SITE(37886)), ({ const Value t59704 = ({ const Value t59703[] = {K_30307, X_30313}; call(G.townAt_328, undefined, t59703, uint32_t(2)); }); truthy(t59704) ? t59704 : made(SHAPE(548), {Value(0.0), Value(100000.0)}); }), W6_30312, Value(2.0), Value(5.0)}; call(G.once_327, undefined, t59702, uint32_t(5)); }); ({ const Value t59706[] = {i_30311}; invoke(t59705, NM(471), SITE(37887), t59706, uint32_t(1)); }); }); Value u_30316 = (less(walls2_30315, Value(0.0), 3) ? Value(0.8) : ({ const Value t59707[] = {Value(1.0)}; call(r_30309, undefined, t59707, uint32_t(1)); })); double w_30317 = (num(W6_30312) - 2.6); bool big3_30318 = less(get(P14_30308, NM(361), SITE(37888)), Value(3.0), 1);
if (less(u_30316, Value(0.34), 0)) {
{
double fl_30323 = (15.0 + double(i32((num(({ const Value t59708[] = {Value(2.0)}; call(r_30309, undefined, t59708, uint32_t(1)); })) * 14.0)) | i32(0.0))); double y02_30324 = 10.0; double h4_30325 = (fl_30323 * 3.2); Value wall4_30326 = ({ const Value t59709[] = {({ Value t59712 = G.PASTEL_2864; element(t59712, ({ Value t59711 = listed({Value(0.0), Value(6.0), Value(4.0), Value(3.0), Value(0.0), Value(6.0), Value(1.0), Value(7.0)}); element(t59711, double(i32((num(({ const Value t59710[] = {Value(3.0)}; call(r_30309, undefined, t59710, uint32_t(1)); })) * 8.0)) | i32(0.0))); })); })}; call(mat5_30310, undefined, t59709, uint32_t(1)); }); Value pale2_30327 = ({ const Value t59713[] = {G.CREAM3_2934}; call(mat5_30310, undefined, t59713, uint32_t(1)); }); double a2_30328 = 1.6; double ww_30329 = (w_30317 - 3.2); double n3_30330 = (3.0 + double(i32((num(({ const Value t59714[] = {Value(4.0)}; call(r_30309, undefined, t59714, uint32_t(1)); })) * 2.0)) | i32(0.0)));
(void)f3697(y02_30324, listed({Value(220.0), Value(212.0), Value(196.0)}), P14_30308, w_30317, mat5_30310, K_30307, L2_30314);
(void)({ const Value t59715 = P14_30308; ({ const Value t59716[] = {Value(a2_30328), Value(y02_30324), Value(ww_30329), Value(h4_30325), wall4_30326}; invoke(t59715, NM(259), SITE(37889), t59716, uint32_t(5)); }); });
(void)({ const Value t59717 = P14_30308; ({ const Value t59718[] = {listed({listed({Value((a2_30328 + (ww_30329 * 0.86))), Value(y02_30324)}), listed({Value((a2_30328 + (ww_30329 * 0.86))), Value((y02_30324 + h4_30325))}), listed({Value((a2_30328 + ww_30329)), Value((y02_30324 + h4_30325))}), listed({Value((a2_30328 + ww_30329)), Value(y02_30324)})}), ({ const Value t59719[] = {K_30307, Value(0.1)}; call(G.dark3_2937, undefined, t59719, uint32_t(2)); }), Value(false)}; invoke(t59717, NM(129), SITE(37890), t59718, uint32_t(3)); }); });
(void)({ const Value t59720[] = {K_30307, P14_30308, Value((a2_30328 + 0.5)), Value(y02_30324), Value((ww_30329 - 1.0)), Value(h4_30325), Value((n3_30330 * 2.0)), Value(fl_30323), listed({Value(82.0), Value(116.0), Value(130.0)}), Value(double(i32(num(i_30311)) & i32(1023.0))), Value(0.8), Value(0.62)}; call(G.grid_2944, undefined, t59720, uint32_t(12)); });
if ((big3_30318 || (h4_30325 > 0.0))) {
{
Value l_30331 = Value(array());
{ double e_30332 = 1.0;
for (; (e_30332 <= fl_30323); (e_30332 = (e_30332 + 1.0))) {
for (Walk t59722((less(({ const Value t59723[] = {Value(5.0)}; call(r_30309, undefined, t59723, uint32_t(1)); }), Value(0.5), 0) ? listed({Value(0.02), Value(0.56)}) : listed({Value(0.28)}))); t59722.next();) { Value k_30333 = t59722.now();
{
double len_30334 = (less(({ const Value t59724[] = {Value(5.0)}; call(r_30309, undefined, t59724, uint32_t(1)); }), Value(0.5), 0) ? 0.42 : 0.44);
(void)({ const Value t59725 = l_30331; ({ const Value t59726[] = {listed({listed({Value((a2_30328 + (ww_30329 * num(k_30333)))), Value(((y02_30324 + (e_30332 * 3.2)) - 2.9))}), listed({Value((a2_30328 + (ww_30329 * num(add(k_30333, Value(len_30334)))))), Value(((y02_30324 + (e_30332 * 3.2)) - 2.9))})})}; invoke(t59725, NM(5), SITE(37891), t59726, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t59727 = P14_30308; ({ const Value t59728[] = {l_30331, pale2_30327, Value(Jmax(1.1, (0.55 * num(get(P14_30308, NM(361), SITE(37892))))))}; invoke(t59727, NM(372), SITE(37893), t59728, uint32_t(3)); }); });
}
}
(void)({ const Value t59729 = P14_30308; ({ const Value t59730[] = {Value((a2_30328 - 0.4)), Value((y02_30324 + h4_30325)), Value((ww_30329 + 0.8)), Value(0.9), pale2_30327}; invoke(t59729, NM(259), SITE(37894), t59730, uint32_t(5)); }); });
if (less(({ const Value t59731[] = {Value(6.0)}; call(r_30309, undefined, t59731, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t59732 = P14_30308; ({ const Value t59733[] = {listed({listed({Value((a2_30328 + (ww_30329 * 0.3))), Value(((y02_30324 + h4_30325) + 0.9))}), listed({Value((a2_30328 + (ww_30329 * 0.3))), Value(((y02_30324 + h4_30325) + 6.0))}), listed({Value((a2_30328 + (ww_30329 * 0.62))), Value(((y02_30324 + h4_30325) + 8.0))}), listed({Value((a2_30328 + (ww_30329 * 0.7))), Value(((y02_30324 + h4_30325) + 0.9))})}), wall4_30326}; invoke(t59732, NM(129), SITE(37895), t59733, uint32_t(2)); }); });
} else {
(void)({ const Value t59734 = P14_30308; ({ const Value t59735[] = {listed({listed({Value(a2_30328), Value(((y02_30324 + h4_30325) + 0.9))}), listed({Value((a2_30328 + (ww_30329 * 0.5))), Value(((y02_30324 + h4_30325) + 8.0)), Value((a2_30328 + ww_30329)), Value(((y02_30324 + h4_30325) + 0.9))})}), pale2_30327}; invoke(t59734, NM(596), SITE(37896), t59735, uint32_t(2)); }); });
}
for (Walk t59736(listed({Value(0.12), Value(0.5), Value(0.88)})); t59736.next();) { Value e_30335 = t59736.now();
(void)({ Value t59743 = ({ const Value t59737[] = {K_30307, ({ const Value t59738 = P14_30308; ({ const Value t59739[] = {Value(0.0)}; invoke(t59738, NM(300), SITE(37897), t59739, uint32_t(1)); }); }), ({ const Value t59740 = P14_30308; ({ const Value t59741[] = {Value(y02_30324)}; invoke(t59740, NM(367), SITE(37898), t59741, uint32_t(1)); }); }), get(P14_30308, NM(361), SITE(37899)), get(P14_30308, NM(365), SITE(37900))}; call(G.pen3_1566, undefined, t59737, uint32_t(5)); }); double t59744 = (w_30317 * num(e_30335)); double t59745 = double(i32(num(add(i_30311, Value((num(e_30335) * 9.0))))) | i32(0.0)); f3641(K_30307, t59743, Value(t59744), Value(5.0), Value(t59745), ({ const Value t59742[] = {G.LEAF3_2931}; call(mat5_30310, undefined, t59742, uint32_t(1)); }), undefined); });
}
}
} else {
if (less(u_30316, Value(0.56), 0)) {
{
double h4_30336 = (62.0 + (34.0 * num(({ const Value t59746[] = {Value(2.0)}; call(r_30309, undefined, t59746, uint32_t(1)); })))); Value col_30337 = ({ Value t59748 = listed({listed({Value(108.0), Value(150.0), Value(166.0)}), listed({Value(128.0), Value(158.0), Value(160.0)}), listed({Value(92.0), Value(126.0), Value(150.0)})}); element(t59748, double(i32((num(({ const Value t59747[] = {Value(3.0)}; call(r_30309, undefined, t59747, uint32_t(1)); })) * 3.0)) | i32(0.0))); }); Value q2_30338 = ({ Value t59751 = G.NEON2_1561; element(t59751, ({ Value t59750 = listed({TX(2151), TX(2152), TX(2153), TX(2154)}); element(t59750, double(i32((num(({ const Value t59749[] = {Value(4.0)}; call(r_30309, undefined, t59749, uint32_t(1)); })) * 4.0)) | i32(0.0))); })); }); bool form_30339 = less(({ const Value t59752[] = {Value(5.0)}; call(r_30309, undefined, t59752, uint32_t(1)); }), Value(0.5), 0); double a2_30340 = 1.4; double b_30341 = (w_30317 - 1.4);
(void)({ const Value t59753 = P14_30308; ({ const Value t59754[] = {Value(0.0), Value(0.0), Value(w_30317), Value(6.0), ({ const Value t59755[] = {listed({Value(206.0), Value(204.0), Value(196.0)})}; call(mat5_30310, undefined, t59755, uint32_t(1)); })}; invoke(t59753, NM(259), SITE(37901), t59754, uint32_t(5)); }); });
(void)({ const Value t59756 = P14_30308; ({ const Value t59757[] = {Value(1.0), Value(0.1), Value((w_30317 - 2.0)), Value(4.6), ({ const Value t59758[] = {K_30307, Value(0.2)}; call(G.glass_2943, undefined, t59758, uint32_t(2)); })}; invoke(t59756, NM(259), SITE(37902), t59757, uint32_t(5)); }); });
Value l_30342 = (form_30339 ? listed({listed({Value(a2_30340), Value(6.0)}), listed({Value(a2_30340), Value(h4_30336)}), listed({Value(b_30341), Value((h4_30336 + 9.0))}), listed({Value(b_30341), Value(6.0)})}) : listed({listed({Value(a2_30340), Value(6.0)}), listed({Value((a2_30340 + 1.0)), Value((h4_30336 * 0.6))}), listed({Value((a2_30340 + 2.6)), Value(h4_30336)}), listed({Value((b_30341 - 2.6)), Value(h4_30336)}), listed({Value((b_30341 - 1.0)), Value((h4_30336 * 0.6))}), listed({Value(b_30341), Value(6.0)})}));
(void)({ const Value t59759 = P14_30308; ({ const Value t59760[] = {l_30342, ({ const Value t59761[] = {col_30337}; call(mat5_30310, undefined, t59761, uint32_t(1)); })}; invoke(t59759, NM(129), SITE(37903), t59760, uint32_t(2)); }); });
(void)({ const Value t59762[] = {K_30307, P14_30308, Value((a2_30340 + 2.8)), Value(7.0), Value(((b_30341 - a2_30340) - 5.6)), Value((h4_30336 - 9.0)), Value(7.0), Value(double(i32((h4_30336 / 3.8)) | i32(0.0))), ({ const Value t59763 = K_30307; ({ const Value t59764[] = {col_30337, listed({Value(40.0), Value(60.0), Value(74.0)}), Value(0.45)}; invoke(t59763, NM(360), SITE(37904), t59764, uint32_t(3)); }); }), Value(double(i32(num(i_30311)) & i32(1023.0))), Value(0.86), Value(0.7)}; call(G.grid_2944, undefined, t59762, uint32_t(12)); });
(void)({ const Value t59765 = P14_30308; ({ const Value t59766[] = {listed({listed({Value((b_30341 - (form_30339 ? 3.0 : 3.4))), Value(6.0)}), listed({Value((b_30341 - (form_30339 ? 3.0 : 4.4))), Value((h4_30336 * 0.6))}), listed({Value((b_30341 - (form_30339 ? 3.0 : 5.6))), Value((h4_30336 + (form_30339 ? 7.4 : 0.0)))}), (form_30339 ? listed({Value(b_30341), Value((h4_30336 + 9.0))}) : listed({Value((b_30341 - 2.6)), Value(h4_30336)})), (form_30339 ? listed({Value(b_30341), Value((h4_30336 * 0.5))}) : listed({Value((b_30341 - 1.0)), Value((h4_30336 * 0.6))})), listed({Value(b_30341), Value(6.0)})}), ({ const Value t59767[] = {K_30307, Value(0.14)}; call(G.dark3_2937, undefined, t59767, uint32_t(2)); }), Value(false)}; invoke(t59765, NM(129), SITE(37905), t59766, uint32_t(3)); }); });
(void)({ const Value t59768[] = {K_30307, P14_30308, listed({(form_30339 ? listed({listed({Value(a2_30340), Value((h4_30336 + 0.4))}), listed({Value(b_30341), Value((h4_30336 + 9.4))})}) : listed({listed({Value((a2_30340 + 2.6)), Value((h4_30336 + 0.4))}), listed({Value((b_30341 - 2.6)), Value((h4_30336 + 0.4))})})), listed({listed({Value(a2_30340), Value(6.2)}), (form_30339 ? listed({Value(a2_30340), Value(h4_30336)}) : listed({Value((a2_30340 + 1.0)), Value((h4_30336 * 0.6))}))})}), q2_30338, Value(1.4), ({ const Value t59769 = L2_30314; ({ const Value t59770[] = {({ const Value t59771[] = {Value(6.0)}; call(r_30309, undefined, t59771, uint32_t(1)); }), Value(0.7)}; invoke(t59769, NM(395), SITE(37906), t59770, uint32_t(2)); }); })}; call(G.tube3_1568, undefined, t59768, uint32_t(6)); });
}
} else {
if (less(u_30316, Value(0.72), 0)) {
{
double fl_30343 = (5.0 + double(i32((num(({ const Value t59772[] = {Value(2.0)}; call(r_30309, undefined, t59772, uint32_t(1)); })) * 4.0)) | i32(0.0))); Value wall4_30344 = ({ const Value t59773[] = {({ Value t59775 = G.PASTEL_2864; element(t59775, double(i32((num(({ const Value t59774[] = {Value(3.0)}; call(r_30309, undefined, t59774, uint32_t(1)); })) * 8.0)) | i32(0.0))); })}; call(mat5_30310, undefined, t59773, uint32_t(1)); }); Value t2_30345 = ({ const Value t59776[] = {({ Value t59778 = listed({listed({Value(86.0), Value(160.0), Value(160.0)}), listed({Value(226.0), Value(160.0), Value(84.0)}), listed({Value(204.0), Value(104.0), Value(112.0)})}); element(t59778, double(i32((num(({ const Value t59777[] = {Value(4.0)}; call(r_30309, undefined, t59777, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_30310, undefined, t59776, uint32_t(1)); }); double h4_30346 = (4.0 + (fl_30343 * 3.1));
(void)({ const Value t59779 = P14_30308; ({ const Value t59780[] = {Value(0.0), Value(0.0), Value(w_30317), Value(h4_30346), wall4_30344}; invoke(t59779, NM(259), SITE(37907), t59780, uint32_t(5)); }); });
(void)({ const Value t59781 = P14_30308; ({ const Value t59782[] = {Value((w_30317 * 0.08)), Value(0.0), Value((w_30317 * 0.84)), Value(3.3), ({ const Value t59783[] = {K_30307, Value(0.25)}; call(G.glass_2943, undefined, t59783, uint32_t(2)); })}; invoke(t59781, NM(259), SITE(37908), t59782, uint32_t(5)); }); });
{ double e_30347 = 0.0;
for (; (e_30347 < fl_30343); (e_30347 = (e_30347 + 1.0))) {
{
(void)({ const Value t59785 = P14_30308; ({ const Value t59786[] = {Value((w_30317 * 0.3)), Value((4.6 + (e_30347 * 3.1))), Value((w_30317 * 0.66)), Value(1.5), ({ const Value t59787[] = {K_30307, ({ const Value t59788[] = {i_30311, Value(e_30347), Value(1.0)}; call(G.hash_28, undefined, t59788, uint32_t(3)); })}; call(G.pane2_1565, undefined, t59787, uint32_t(2)); })}; invoke(t59785, NM(259), SITE(37909), t59786, uint32_t(5)); }); });
(void)({ const Value t59789 = P14_30308; ({ const Value t59790[] = {Value((w_30317 * 0.3)), Value((6.2 + (e_30347 * 3.1))), Value((w_30317 * 0.68)), Value(0.3), ({ const Value t59791[] = {G.CREAM3_2934}; call(mat5_30310, undefined, t59791, uint32_t(1)); }), Value(false)}; invoke(t59789, NM(259), SITE(37910), t59790, uint32_t(6)); }); });
}
} }
(void)({ const Value t59792 = P14_30308; ({ const Value t59793[] = {Value((w_30317 * 0.08)), Value(3.6), Value((w_30317 * 0.16)), Value((h4_30346 - 0.8)), t2_30345}; invoke(t59792, NM(259), SITE(37911), t59793, uint32_t(5)); }); });
if (big3_30318) {
{ double e_30348 = 0.0;
for (; (e_30348 < (fl_30343 * 3.0)); (e_30348 = (e_30348 + 1.0))) {
(void)({ const Value t59795 = P14_30308; ({ const Value t59796[] = {Value(((w_30317 * 0.12) + (Jmod(e_30348, 3.0) * 0.9))), Value((4.6 + (double(i32((e_30348 / 3.0)) | i32(0.0)) * 3.1))), Value(0.6), Value(1.8), ({ const Value t59797[] = {G.CREAM3_2934}; call(mat5_30310, undefined, t59797, uint32_t(1)); }), Value(false)}; invoke(t59795, NM(259), SITE(37912), t59796, uint32_t(6)); }); });
} }
}
(void)({ const Value t59798 = P14_30308; ({ const Value t59799[] = {listed({listed({listed({Value((-0.6)), Value(3.6)}), listed({Value((w_30317 * 0.2)), Value(4.5)}), listed({Value((w_30317 * 0.4)), Value(3.6)}), listed({Value((w_30317 * 0.6)), Value(4.5)}), listed({Value((w_30317 * 0.8)), Value(3.6)}), listed({Value((w_30317 + 0.4)), Value(4.3)})})}), ({ const Value t59800[] = {G.CREAM3_2934}; call(mat5_30310, undefined, t59800, uint32_t(1)); }), Value(Jmax(1.4, (0.3 * num(get(P14_30308, NM(361), SITE(37913))))))}; invoke(t59798, NM(372), SITE(37914), t59799, uint32_t(3)); }); });
(void)({ const Value t59801[] = {K_30307, P14_30308, ({ Value t59803 = listed({TX(2155), TX(2156), TX(2157), TX(2158)}); element(t59803, double(i32((num(({ const Value t59802[] = {Value(5.0)}; call(r_30309, undefined, t59802, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), Value((w_30317 * 0.6)), Value((h4_30346 + 0.5)), Value(1.8), get(G.NEON2_1561, NM(1654), SITE(37915)), Value(1.0)}; call(G.neonText_1569, undefined, t59801, uint32_t(8)); });
}
} else {
if (less(u_30316, Value(0.86), 0)) {
{
double h4_30349 = 17.0;
(void)f3697(h4_30349, listed({Value(198.0), Value(196.0), Value(188.0)}), P14_30308, w_30317, mat5_30310, K_30307, L2_30314);
double a2_30350 = 1.2; double b_30351 = (w_30317 - 2.4);
(void)({ const Value t59804 = P14_30308; ({ const Value t59805[] = {Value(a2_30350), Value(4.0), Value(b_30351), Value(12.0), ({ const Value t59806[] = {({ Value t59808 = listed({listed({Value(72.0), Value(140.0), Value(158.0)}), listed({Value(224.0), Value(150.0), Value(96.0)}), listed({Value(206.0), Value(104.0), Value(122.0)})}); element(t59808, double(i32((num(({ const Value t59807[] = {Value(2.0)}; call(r_30309, undefined, t59807, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_30310, undefined, t59806, uint32_t(1)); })}; invoke(t59804, NM(259), SITE(37916), t59805, uint32_t(5)); }); });
if (less(walls2_30315, Value(0.0), 0)) {
{
Value q1_30352 = ({ const Value t59809[] = {listed({Value(242.0), Value(226.0), Value(196.0)})}; call(mat5_30310, undefined, t59809, uint32_t(1)); }); Value q2_30353 = ({ const Value t59810[] = {({ Value t59812 = listed({listed({Value(52.0), Value(92.0), Value(118.0)}), listed({Value(150.0), Value(70.0), Value(92.0)}), listed({Value(236.0), Value(190.0), Value(92.0)})}); element(t59812, double(i32((num(({ const Value t59811[] = {Value(4.0)}; call(r_30309, undefined, t59811, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_30310, undefined, t59810, uint32_t(1)); }); double o_30354 = Jmod((Jmod(num(i_30311), 4.0) + 4.0), 4.0);
if ((o_30354 == 0.0)) {
{ double e_30355 = 0.0;
for (; (e_30355 < 5.0); (e_30355 = (e_30355 + 1.0))) {
(void)({ const Value t59814 = P14_30308; ({ const Value t59815[] = {({ const Value t59816 = listed({listed({Value((a2_30350 + (b_30351 * (0.02 + (e_30355 * 0.19))))), Value(4.0)}), listed({Value((a2_30350 + (b_30351 * (0.1 + (e_30355 * 0.19))))), Value(4.0)}), listed({Value((a2_30350 + (b_30351 * (0.24 + (e_30355 * 0.19))))), Value(16.0)}), listed({Value((a2_30350 + (b_30351 * (0.16 + (e_30355 * 0.19))))), Value(16.0)})}); ({ const Value t59817[] = {Value(function(w3698, "", 1, {Value(a2_30350), Value(b_30351)}, 2))}; invoke(t59816, NM(41), SITE(37917), t59817, uint32_t(1)); }); }), (truthy(double(i32(e_30355) & i32(1.0))) ? q1_30352 : q2_30353), Value(false)}; invoke(t59814, NM(129), SITE(37918), t59815, uint32_t(3)); }); });
} }
} else {
if ((o_30354 == 1.0)) {
{ double e_30358 = 0.0;
for (; (e_30358 < 12.0); (e_30358 = (e_30358 + 1.0))) {
(void)({ const Value t59819 = P14_30308; ({ const Value t59820[] = {Value((a2_30350 + (b_30351 * (0.1 + (0.16 * Jmod(e_30358, 6.0)))))), Value((7.0 + (5.6 * double(i32((e_30358 / 6.0)) | i32(0.0))))), Value(1.3), (truthy(double(i32(({ double t59821 = e_30358; (t59821 + double(i32((e_30358 / 6.0)) | i32(0.0))); })) & i32(1.0))) ? q1_30352 : q2_30353), Value(false)}; invoke(t59819, NM(130), SITE(37919), t59820, uint32_t(5)); }); });
} }
} else {
if ((o_30354 == 2.0)) {
{ Box* v_30359 = box(Value(0.0));
for (bool t59822 = false;; t59822 = true) { if (t59822) { v_30359 = box(v_30359->v); (v_30359->v = Value((num(v_30359->v) + 1.0)));
 } if (!less(v_30359->v, Value(3.0), 0)) break;
(void)({ const Value t59823 = P14_30308; ({ const Value t59824[] = {listed({({ const Value t59825 = global(NM(319), SITE(37920)); ({ const Value t59826[] = {made(SHAPE(14), {Value(25.0)}), Value(function(w3699, "", 2, {Value(a2_30350), Value(b_30351), Value(reinterpret_cast<uint64_t>(v_30359), 0)}, 2))}; invoke(t59825, NM(320), SITE(37921), t59826, uint32_t(2)); }); })}), (truthy(double(i32(num(v_30359->v)) & i32(1.0))) ? q1_30352 : q2_30353), Value(Jmax(1.6, (0.9 * num(get(P14_30308, NM(361), SITE(37922))))))}; invoke(t59823, NM(372), SITE(37923), t59824, uint32_t(3)); }); });
} }
} else {
{ double e_30362 = 0.0;
for (; (e_30362 < 7.0); (e_30362 = (e_30362 + 1.0))) {
(void)({ const Value t59828 = P14_30308; ({ const Value t59829[] = {listed({listed({Value((a2_30350 + ((b_30351 * e_30362) / 7.0))), Value(4.0)}), listed({Value((a2_30350 + ((b_30351 * (e_30362 + 0.5)) / 7.0))), Value((7.0 + (7.0 * num(({ const Value t59830[] = {Value((30.0 + e_30362))}; call(r_30309, undefined, t59830, uint32_t(1)); })))))}), listed({Value((a2_30350 + ((b_30351 * (e_30362 + 1.0)) / 7.0))), Value(4.0)})}), (truthy(double(i32(e_30362) & i32(1.0))) ? q1_30352 : q2_30353), Value(false)}; invoke(t59828, NM(129), SITE(37924), t59829, uint32_t(3)); }); });
} }
}
}
}
}
} else {
if (truthy(walls2_30315)) {
{
(void)({ const Value t59831 = P14_30308; ({ const Value t59832[] = {Value((a2_30350 + (b_30351 * 0.7))), Value(11.8), Value(2.6), ({ const Value t59833[] = {listed({Value(242.0), Value(204.0), Value(96.0)})}; call(mat5_30310, undefined, t59833, uint32_t(1)); }), Value(false)}; invoke(t59831, NM(130), SITE(37925), t59832, uint32_t(5)); }); });
{ double e_30363 = 0.0;
for (; (e_30363 < 5.0); (e_30363 = (e_30363 + 1.0))) {
(void)({ const Value t59835 = P14_30308; ({ const Value t59836[] = {listed({listed({Value((a2_30350 + (b_30351 * (0.06 + (0.17 * e_30363))))), Value(4.2)}), listed({Value((a2_30350 + (b_30351 * (0.1 + (0.17 * e_30363))))), Value((7.0 + (Jmod(e_30363, 2.0) * 2.0))), Value((a2_30350 + (b_30351 * (0.2 + (0.17 * e_30363))))), Value(4.2)})}), ({ const Value t59837[] = {({ Value t59838 = listed({listed({Value(60.0), Value(104.0), Value(128.0)}), listed({Value(232.0), Value(226.0), Value(206.0)})}); element(t59838, double(i32(e_30363) & i32(1.0))); })}; call(mat5_30310, undefined, t59837, uint32_t(1)); }), Value(false)}; invoke(t59835, NM(596), SITE(37926), t59836, uint32_t(3)); }); });
} }
(void)f3641(K_30307, P14_30308, Value((a2_30350 + 3.6)), Value(9.4), i_30311, ({ const Value t59839[] = {listed({Value(44.0), Value(82.0), Value(78.0)})}; call(mat5_30310, undefined, t59839, uint32_t(1)); }), undefined);
}
} else {
{
(void)({ const Value t59840 = P14_30308; ({ const Value t59841[] = {listed({listed({Value((a2_30350 + 2.0)), Value(6.0)}), listed({Value((a2_30350 + 5.0)), Value(14.0), Value((a2_30350 + 9.0)), Value(10.0)}), listed({Value((a2_30350 + 13.0)), Value(6.0), Value((a2_30350 + 16.0)), Value(13.0)}), listed({Value((a2_30350 + 12.0)), Value(8.0), Value((a2_30350 + 9.0)), Value(8.0)}), listed({Value((a2_30350 + 5.0)), Value(9.0), Value((a2_30350 + 2.0)), Value(6.0)})}), ({ const Value t59842[] = {listed({Value(240.0), Value(176.0), Value(172.0)})}; call(mat5_30310, undefined, t59842, uint32_t(1)); }), Value(false)}; invoke(t59840, NM(596), SITE(37927), t59841, uint32_t(3)); }); });
(void)({ const Value t59843 = P14_30308; ({ const Value t59844[] = {Value((a2_30350 + 16.0)), Value(13.0), Value(1.2), ({ const Value t59845[] = {listed({Value(240.0), Value(176.0), Value(172.0)})}; call(mat5_30310, undefined, t59845, uint32_t(1)); }), Value(false)}; invoke(t59843, NM(130), SITE(37928), t59844, uint32_t(5)); }); });
(void)({ const Value t59846 = P14_30308; ({ const Value t59847[] = {listed({listed({Value((a2_30350 + 16.8)), Value(13.4)}), listed({Value((a2_30350 + 18.6)), Value(12.6)}), listed({Value((a2_30350 + 16.9)), Value(12.2)})}), ({ const Value t59848[] = {listed({Value(60.0), Value(52.0), Value(56.0)})}; call(mat5_30310, undefined, t59848, uint32_t(1)); }), Value(false)}; invoke(t59846, NM(129), SITE(37929), t59847, uint32_t(3)); }); });
(void)({ const Value t59849 = P14_30308; ({ const Value t59850[] = {listed({listed({listed({Value((a2_30350 + 8.0)), Value(7.8)}), listed({Value((a2_30350 + 8.4)), Value(4.2)})}), listed({listed({Value((a2_30350 + 9.6)), Value(7.8)}), listed({Value((a2_30350 + 9.6)), Value(4.2)})})}), ({ const Value t59851[] = {listed({Value(240.0), Value(176.0), Value(172.0)})}; call(mat5_30310, undefined, t59851, uint32_t(1)); }), Value(2.0)}; invoke(t59849, NM(372), SITE(37930), t59850, uint32_t(3)); }); });
}
}
}
}
} else {
{
for (Walk t59852(listed({listed({Value(2.5), Value(0.0)}), listed({Value(11.0), Value(1.0)}), listed({Value(19.0), Value(2.0)})})); t59852.next();) { const Value t59853 = listOf(t59852.now()); Value e_30364 = element(t59853, 0.0); Value k_30365 = element(t59853, 1.0);
(void)({ double t59856 = (9.0 + (3.0 * num(({ const Value t59854[] = {add(Value(20.0), k_30365)}; call(r_30309, undefined, t59854, uint32_t(1)); })))); Value t59857 = add(Value((num(i_30311) * 3.0)), k_30365); Value t59858 = ({ const Value t59855[] = {G.LEAF3_2931}; call(mat5_30310, undefined, t59855, uint32_t(1)); }); f3641(K_30307, P14_30308, e_30364, Value(t59856), t59857, t59858, (equal(k_30365, Value(1.0)) ? TX(2138) : TX(2137))); });
}
for (Walk t59859(listed({Value(4.0), Value(12.6)})); t59859.next();) { Value a2_30366 = t59859.now();
{
Value q2_30367 = ({ const Value t59861 = ({ Value t59860 = G.SHADE_2867; element(t59860, double(i32(Jmod(double(i32(num(add(Value((num(i_30311) * 5.0)), a2_30366))) | i32(0.0)), 6.0)) & i32(7.0))); }); truthy(t59861) ? t59861 : element(G.SHADE_2867, 0.0); });
(void)({ const Value t59862 = P14_30308; ({ const Value t59863[] = {a2_30366, Value(0.5), Value(6.0), Value(2.5), ({ const Value t59864[] = {q2_30367}; call(mat5_30310, undefined, t59864, uint32_t(1)); })}; invoke(t59862, NM(259), SITE(37931), t59863, uint32_t(5)); }); });
(void)({ const Value t59865 = P14_30308; ({ const Value t59866[] = {add(a2_30366, Value(1.0)), Value(1.3), Value(3.2), Value(1.0), ({ const Value t59867 = K_30307; ({ const Value t59868[] = {({ const Value t59869 = K_30307; ({ const Value t59870[] = {({ const Value t59871 = L2_30314; ({ const Value t59872[] = {listed({Value(60.0), Value(60.0), Value(62.0)})}; invoke(t59871, NM(393), SITE(37932), t59872, uint32_t(1)); }); }), G.WARM19_2928, Value((0.8 * num(get(L2_30314, NM(79), SITE(37933)))))}; invoke(t59869, NM(360), SITE(37934), t59870, uint32_t(3)); }); })}; invoke(t59867, NM(359), SITE(37935), t59868, uint32_t(1)); }); })}; invoke(t59865, NM(259), SITE(37936), t59866, uint32_t(5)); }); });
(void)({ const Value t59873 = P14_30308; ({ const Value t59874[] = {listed({listed({add(a2_30366, Value(0.8)), Value(2.4)}), listed({add(a2_30366, Value(0.5)), Value(3.0)}), listed({add(a2_30366, Value(4.6)), Value(3.0)}), listed({add(a2_30366, Value(4.4)), Value(2.4)})}), ({ const Value t59875[] = {G.CREAM3_2934}; call(mat5_30310, undefined, t59875, uint32_t(1)); })}; invoke(t59873, NM(129), SITE(37937), t59874, uint32_t(2)); }); });
for (Walk t59876(listed({Value(1.2), Value(4.8)})); t59876.next();) { Value x_30368 = t59876.now();
(void)({ const Value t59877 = P14_30308; ({ const Value t59878[] = {add(a2_30366, x_30368), Value(0.45), Value(0.45), ({ const Value t59879[] = {listed({Value(44.0), Value(46.0), Value(48.0)})}; call(mat5_30310, undefined, t59879, uint32_t(1)); })}; invoke(t59877, NM(130), SITE(37938), t59878, uint32_t(4)); }); });
}
(void)({ const Value t59880 = P14_30308; ({ const Value t59881[] = {({ Value t59882 = listed({TX(2159), TX(2160), TX(2161), TX(2162)}); element(t59882, double(i32(double(i32(num(add(i_30311, a2_30366))) | i32(0.0))) & i32(3.0))); }), add(a2_30366, Value(2.6)), Value(3.1), Value(0.6), ({ const Value t59883[] = {listed({Value(70.0), Value(58.0), Value(54.0)})}; call(mat5_30310, undefined, t59883, uint32_t(1)); })}; invoke(t59880, NM(60), SITE(37939), t59881, uint32_t(5)); }); });
if (less(get(get(K_30307, NM(310), SITE(37940)), NM(89), SITE(37941)), Value(9.0), 1)) {
(void)({ const Value t59884[] = {K_30307, add(add(X_30313, a2_30366), Value(2.6)), Value(double(i32(num(add(i_30311, a2_30366))) | i32(0.0))), made(SHAPE(173), {Value(1.0)})}; call(G.person3_2968, undefined, t59884, uint32_t(4)); });
}
}
}
(void)({ const Value t59885[] = {K_30307, P14_30308, ({ const Value t59886 = global(NM(319), SITE(37942)); ({ const Value t59887[] = {made(SHAPE(14), {Value(12.0)}), Value(function(w3700, "", 2, {}, 2))}; invoke(t59886, NM(320), SITE(37943), t59887, uint32_t(2)); }); }), G.WARM19_2928, Value(1.0), Value(1.0)}; call(G.lampRow_1616, undefined, t59885, uint32_t(6)); });
}
}
}
}
}
if ((less(u_30316, Value(0.86), 0) && less(({ const Value t59888[] = {Value(9.0)}; call(r_30309, undefined, t59888, uint32_t(1)); }), Value(0.8), 0))) {
(void)({ double t59891 = (8.0 + (3.0 * num(({ const Value t59889[] = {Value(10.0)}; call(r_30309, undefined, t59889, uint32_t(1)); })))); double t59892 = ((num(i_30311) * 5.0) + 1.0); f3641(K_30307, P14_30308, Value((w_30317 + 1.2)), Value(t59891), Value(t59892), ({ const Value t59890[] = {G.LEAF3_2931}; call(mat5_30310, undefined, t59890, uint32_t(1)); }), TX(2138)); });
}
return undefined;
}
Value w3696(const Call& c) { (void)c;  return Value(f3696(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// nearwall 100001
Value f3810(Value K_31305) { Globals& G = *now_; 
if ((!truthy(get(({ Value t62748 = get(K_31305, NM(487), SITE(39244)); element(t62748, get(K_31305, NM(488), SITE(39245))); }), NM(1160), SITE(39246))) && !truthy(get(({ Value t62749 = get(K_31305, NM(487), SITE(39247)); element(t62749, get(K_31305, NM(490), SITE(39248))); }), NM(1160), SITE(39249))))) {
return undefined;
}
Value F6_31306 = ({ const Value t62750[] = {K_31305}; call(G.near6_1563, undefined, t62750, uint32_t(1)); }); double z_31307 = 23.4; const Value t62751 = K_31305; needObject(t62751); Value c2_31308 = get(t62751, NM(127), SITE(39250)); Value PX_31309 = get(t62751, NM(419), SITE(39251)); Value PY_31310 = get(t62751, NM(420), SITE(39252)); Value world_31311 = get(t62751, NM(308), SITE(39253));
for (Walk t62752(({ const Value t62754[] = {K_31305, Value(10.0), Value(function(w3811, "", 1, {K_31305}, 2))}; call(G.runs2_3085, undefined, t62754, uint32_t(3)); })); t62752.next();) { const Value t62753 = listOf(t62752.now()); Value a2_31313 = element(t62753, 0.0); Value b_31314 = element(t62753, 1.0);
{
(void)({ const Value t62755 = c2_31308; invoke(t62755, NM(148), SITE(39254), nullptr, uint32_t(0)); });
{ Value X_31315 = a2_31313;
for (; less(X_31315, b_31314, 2); (void)(X_31315 = add(X_31315, Value(10.0)))) {
(void)({ const Value t62757 = c2_31308; ({ const Value t62758[] = {({ const Value t62759[] = {X_31315, Value(z_31307)}; call(PX_31309, undefined, t62759, uint32_t(2)); }), ({ const Value t62760[] = {add(({ const Value t62761 = world_31311; ({ const Value t62762[] = {X_31315}; invoke(t62761, NM(481), SITE(39255), t62762, uint32_t(1)); }); }), Value(0.62)), Value(z_31307)}; call(PY_31310, undefined, t62760, uint32_t(2)); })}; invoke(t62757, NM(62), SITE(39256), t62758, uint32_t(2)); }); });
} }
(void)({ const Value t62763 = c2_31308; ({ const Value t62764[] = {({ const Value t62765[] = {b_31314, Value(z_31307)}; call(PX_31309, undefined, t62765, uint32_t(2)); }), add(get(K_31305, NM(417), SITE(39257)), Value(6.0))}; invoke(t62763, NM(62), SITE(39258), t62764, uint32_t(2)); }); });
(void)({ const Value t62766 = c2_31308; ({ const Value t62767[] = {({ const Value t62768[] = {a2_31313, Value(z_31307)}; call(PX_31309, undefined, t62768, uint32_t(2)); }), add(get(K_31305, NM(417), SITE(39259)), Value(6.0))}; invoke(t62766, NM(62), SITE(39260), t62767, uint32_t(2)); }); });
(void)({ const Value t62769 = c2_31308; invoke(t62769, NM(158), SITE(39261), nullptr, uint32_t(0)); });
(void)({ const Value t62771 = ({ const Value t62770[] = {listed({Value(164.0), Value(162.0), Value(154.0)})}; call(F6_31306, undefined, t62770, uint32_t(1)); }); set(c2_31308, NM(49), t62771, SITE(39262)); t62771; });
(void)({ const Value t62772 = c2_31308; invoke(t62772, NM(74), SITE(39263), nullptr, uint32_t(0)); });
for (Walk t62773(listed({listed({a2_31313, Value((-1.0))}), listed({b_31314, Value(1.0)})})); t62773.next();) { const Value t62774 = listOf(t62773.now()); Value q2_31316 = element(t62774, 0.0); Value d_31317 = element(t62774, 1.0);
if ((less(({ const Value t62775[] = {K_31305, add(q2_31316, Value((6.0 * num(d_31317))))}; call(G.deckAt_3084, undefined, t62775, uint32_t(2)); }), Value(0.01), 0) || !truthy(({ const Value t62776[] = {K_31305, add(q2_31316, Value((6.0 * num(d_31317))))}; call(G.deckAt_3084, undefined, t62776, uint32_t(2)); })))) {
{
Value h4_31318 = ({ const Value t62777 = world_31311; ({ const Value t62778[] = {q2_31316}; invoke(t62777, NM(481), SITE(39264), t62778, uint32_t(1)); }); });
(void)({ const Value t62779 = c2_31308; invoke(t62779, NM(148), SITE(39265), nullptr, uint32_t(0)); });
(void)({ const Value t62780 = c2_31308; ({ const Value t62781[] = {({ const Value t62782[] = {q2_31316, Value(z_31307)}; call(PX_31309, undefined, t62782, uint32_t(2)); }), ({ const Value t62783[] = {add(h4_31318, Value(0.62)), Value(z_31307)}; call(PY_31310, undefined, t62783, uint32_t(2)); })}; invoke(t62780, NM(149), SITE(39266), t62781, uint32_t(2)); }); });
(void)({ const Value t62784 = c2_31308; ({ const Value t62785[] = {({ const Value t62786[] = {add(q2_31316, Value((1.6 * num(d_31317)))), Value(z_31307)}; call(PX_31309, undefined, t62786, uint32_t(2)); }), ({ const Value t62787[] = {add(h4_31318, Value(0.62)), Value(z_31307)}; call(PY_31310, undefined, t62787, uint32_t(2)); })}; invoke(t62784, NM(62), SITE(39267), t62785, uint32_t(2)); }); });
(void)({ const Value t62788 = c2_31308; ({ const Value t62789[] = {({ const Value t62790[] = {add(q2_31316, Value((13.0 * num(d_31317)))), Value(z_31307)}; call(PX_31309, undefined, t62790, uint32_t(2)); }), ({ const Value t62791[] = {Value((num(h4_31318) - 4.4)), Value(z_31307)}; call(PY_31310, undefined, t62791, uint32_t(2)); })}; invoke(t62788, NM(62), SITE(39268), t62789, uint32_t(2)); }); });
(void)({ const Value t62792 = c2_31308; ({ const Value t62793[] = {({ const Value t62794[] = {q2_31316, Value(z_31307)}; call(PX_31309, undefined, t62794, uint32_t(2)); }), ({ const Value t62795[] = {Value((num(h4_31318) - 4.4)), Value(z_31307)}; call(PY_31310, undefined, t62795, uint32_t(2)); })}; invoke(t62792, NM(62), SITE(39269), t62793, uint32_t(2)); }); });
(void)({ const Value t62796 = c2_31308; invoke(t62796, NM(158), SITE(39270), nullptr, uint32_t(0)); });
(void)({ const Value t62797 = c2_31308; invoke(t62797, NM(74), SITE(39271), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t62798[] = {K_31305, a2_31313, b_31314, Value(z_31307), Value(0.5), Value(0.62), ({ const Value t62799[] = {listed({Value(196.0), Value(194.0), Value(186.0)})}; call(F6_31306, undefined, t62799, uint32_t(1)); })}; call(G.band2_3086, undefined, t62798, uint32_t(7)); });
(void)({ const Value t62800[] = {K_31305, a2_31313, b_31314, Value(z_31307), Value(8.0), Value((-3.0)), Value(0.5), ({ const Value t62801 = K_31305; ({ const Value t62802[] = {listed({Value(0.0), Value(0.0), Value(0.0)}), Value((0.16 * (1.0 - (0.8 * num(({ const Value t62803[] = {get(K_31305, NM(486), SITE(39272))}; call(G.clamp_24, undefined, t62803, uint32_t(1)); }))))))}; invoke(t62801, NM(359), SITE(39273), t62802, uint32_t(2)); }); }), Value(1.2)}; call(G.posts_3087, undefined, t62800, uint32_t(9)); });
}
}
return undefined;
}
// function 102891
Value w3854(const Call& c) { (void)c;     Value v_31592 = c[0]; Value i_31593 = c[1]; 
return (truthy(v_31592) ? i_31593 : Value((-1.0)));
}
// f3 103112
Value f3896(double i2_31809, double H5_31781, Value top2_31784, double k_31779, Value d_31782, double W6_31780) { 
double y_31810 = Jround(((H5_31781 - 2.0) - (num(element(top2_31784, i2_31809)) * k_31779)));
return ({ Value t63566 = element(top2_31784, i2_31809); add(t63566, Value((({ double t63565 = (f3897(y_31810, H5_31781, d_31782, W6_31780, i2_31809) - 1.0); (t63565 + f3897((y_31810 - 1.0), H5_31781, d_31782, W6_31780, i2_31809)); }) / k_31779))); });
}
// f3 103422
Value w3955(const Call& c) { (void)c;   const double kS_31850 = num(c.fn->held_()[0]); const double S37_31842 = num(c.fn->held_()[1]); const double sideY_31851 = num(c.fn->held_()[2]); const double TT_31844 = num(c.fn->held_()[3]);  Value p_32160 = c[0]; 
return ({ Value t64485 = element(p_32160, 2.0); f3932(t64485, element(p_32160, 1.0), kS_31850, S37_31842, sideY_31851, TT_31844); });
}
// engine 126374
Value f4139(Value p_33154, Value place7_33155, Value s2_33156) { Globals& G = *now_; if (missing(s2_33156)) s2_33156 = Value(object()); 
Value i_33157 = ({ const Value t66248[] = {place7_33155}; call(G.engineOf_156, undefined, t66248, uint32_t(1)); });
const Value t66250 = listOf(({ const Value t66249 = element(G.ENGINES_3718, i_33157); truthy(t66249) ? t66249 : listed({Value(4.0), TX(2389)}); })); Value n3_33158 = element(t66250, 0.0); Value kind3_33159 = element(t66250, 1.0); Value across2_33160 = element(t66250, 2.0); Value blower2_33161 = element(t66250, 3.0); const Value t66252 = listOf(({ const Value t66251[] = {i_33157}; call(G.engineSize_3722, undefined, t66251, uint32_t(1)); })); Value W6_33162 = element(t66252, 0.0); Value H5_33163 = element(t66252, 1.0); Value bank6_33164 = ((equal(kind3_33159, TX(2390)) || equal(kind3_33159, TX(2391))) ? Value((num(n3_33158) / 2.0)) : n3_33158); Value C3_33165 = (truthy(get(s2_33156, NM(1734), SITE(41059))) ? TX(2392) : ({ Value t66253 = listed({TX(2393), TX(2394), TX(2395)}); element(t66253, Jmod(num(i_33157), 3.0)); })); Value cover3_33166 = ({ const Value t66255 = get(s2_33156, NM(825), SITE(41060)); truthy(t66255) ? t66255 : ({ Value t66254 = listed({TX(2396), TX(2397), TX(2398), TX(2399), TX(2397)}); element(t66254, Jmod(num(i_33157), 5.0)); }); }); double a2_33167 = ((-num(W6_33162)) / 2.0); double b_33168 = (num(W6_33162) / 2.0); Value G14_33169 = ({ const Value t66256 = p_33154; ({ const Value t66257[] = {Value(0.0), Value(0.0), Value(0.0), H5_33163, listed({Value(0.0), TX(388)}), listed({Value(0.5), C3_33165}), listed({Value(1.0), TX(2400)})}; invoke(t66256, NM(362), SITE(41061), t66257, uint32_t(7)); }); });
if (!equal(get(s2_33156, NM(82), SITE(41062)), Value(0.0))) {
(void)({ const Value t66258 = p_33154; ({ const Value t66259[] = {Value(0.0), Value((num(W6_33162) * 0.62)), Value(0.5)}; invoke(t66258, NM(82), SITE(41063), t66259, uint32_t(3)); }); });
}
if (equal(kind3_33159, TX(38))) {
{
(void)({ const Value t66260 = p_33154; ({ const Value t66261[] = {Value(0.0), Value((num(H5_33163) / 2.0)), Value(0.2), G14_33169}; invoke(t66260, NM(133), SITE(41064), t66261, uint32_t(4)); }); });
{ double q2_33170 = 0.0;
for (; (q2_33170 < 9.0); (q2_33170 = (q2_33170 + 1.0))) {
(void)({ const Value t66263 = p_33154; ({ const Value t66264[] = {Value(0.0), Value((num(H5_33163) / 2.0)), Value(function(w4140, "", 1, {C3_33165}, 2)), Value((({ double t66265 = q2_33170; (t66265 * G.TAU58_3694); }) / 9.0))}; invoke(t66263, NM(546), SITE(41065), t66264, uint32_t(4)); }); });
} }
return undefined;
}
}
if (truthy(({ const Value t66266 = across2_33160; !truthy(t66266) ? t66266 : Value(equal(kind3_33159, TX(2389))); }))) {
{
(void)({ const Value t66267 = p_33154; ({ const Value t66268[] = {listed({listed({Value((-0.17)), Value(0.0)}), listed({Value(0.17), Value(0.0)}), listed({Value(0.2), Value(0.1)}), listed({Value((-0.2)), Value(0.1)})}), TX(2397)}; invoke(t66267, NM(702), SITE(41066), t66268, uint32_t(2)); }); });
(void)({ const Value t66269 = p_33154; ({ const Value t66270[] = {listed({listed({Value((-0.2)), Value(0.1)}), listed({Value(0.2), Value(0.1)}), listed({Value(0.18), Value(0.4)}), listed({Value((-0.18)), Value(0.4)})}), G14_33169}; invoke(t66269, NM(702), SITE(41067), t66270, uint32_t(2)); }); });
(void)({ const Value t66271 = p_33154; ({ const Value t66272[] = {listed({listed({Value((-0.18)), Value(0.4)}), listed({Value(0.18), Value(0.4)}), listed({Value(0.16), Value(0.53)}), listed({Value((-0.16)), Value(0.53)})}), TX(2401)}; invoke(t66271, NM(702), SITE(41068), t66272, uint32_t(2)); }); });
(void)({ const Value t66273 = p_33154; ({ const Value t66274[] = {Value((-0.15)), Value(0.53), Value(0.3), Value(0.075), cover3_33166, Value(1.0), Value(0.025)}; invoke(t66273, NM(313), SITE(41069), t66274, uint32_t(7)); }); });
(void)({ const Value t66275 = p_33154; ({ const Value t66276[] = {Value((-0.02)), Value(0.605), Value(0.022), G.BLACK21_3708}; invoke(t66275, NM(133), SITE(41070), t66276, uint32_t(4)); }); });
(void)({ const Value t66277 = p_33154; ({ const Value t66278[] = {TX(2402), TX(2403)}; invoke(t66277, NM(285), SITE(41071), t66278, uint32_t(2)); }); });
for (Walk t66279(listed({listed({Value(0.0), Value(0.13), Value(0.07)}), listed({Value((-0.12)), Value(0.24), Value(0.035)}), listed({Value(0.13), Value(0.27), Value(0.045)}), listed({Value(0.0), Value(0.44), Value(0.05)})})); t66279.next();) { const Value t66280 = listOf(t66279.now()); Value u_33173 = element(t66280, 0.0); Value v_33174 = element(t66280, 1.0); Value r_33175 = element(t66280, 2.0);
{
(void)({ const Value t66281 = p_33154; ({ const Value t66282[] = {u_33173, v_33174, r_33175, TX(2404)}; invoke(t66281, NM(133), SITE(41072), t66282, uint32_t(4)); }); });
(void)({ const Value t66283 = p_33154; ({ const Value t66284[] = {u_33173, v_33174, Value((num(r_33175) * 0.35)), G.BLACK21_3708, Value(0.0)}; invoke(t66283, NM(133), SITE(41073), t66284, uint32_t(5)); }); });
}
}
(void)({ const Value t66285 = get(p_33154, NM(0), SITE(41074)); invoke(t66285, NM(148), SITE(41075), nullptr, uint32_t(0)); });
(void)({ const Value t66286 = get(p_33154, NM(0), SITE(41076)); ({ const Value t66287[] = {Value((-0.07)), Value(0.12)}; invoke(t66286, NM(149), SITE(41077), t66287, uint32_t(2)); }); });
(void)({ const Value t66288 = get(p_33154, NM(0), SITE(41078)); ({ const Value t66289[] = {Value((-0.155)), Value(0.25)}; invoke(t66288, NM(62), SITE(41079), t66289, uint32_t(2)); }); });
(void)({ const Value t66290 = get(p_33154, NM(0), SITE(41080)); ({ const Value t66291[] = {Value(0.05), Value(0.32)}; invoke(t66290, NM(62), SITE(41081), t66291, uint32_t(2)); }); });
(void)({ const Value t66292 = get(p_33154, NM(0), SITE(41082)); ({ const Value t66293[] = {Value(0.175), Value(0.29)}; invoke(t66292, NM(62), SITE(41083), t66293, uint32_t(2)); }); });
(void)({ const Value t66294 = get(p_33154, NM(0), SITE(41084)); ({ const Value t66295[] = {Value(0.07), Value(0.12)}; invoke(t66294, NM(62), SITE(41085), t66295, uint32_t(2)); }); });
(void)({ const Value t66296 = p_33154; ({ const Value t66297[] = {TX(2405), Value(0.012)}; invoke(t66296, NM(365), SITE(41086), t66297, uint32_t(2)); }); });
(void)({ const Value t66298 = p_33154; ({ const Value t66299[] = {TX(2406), (truthy(get(s2_33156, NM(1321), SITE(41087))) ? TX(2407) : G.RUST3_3704)}; invoke(t66298, NM(285), SITE(41088), t66299, uint32_t(2)); }); });
(void)({ const Value t66300 = p_33154; ({ const Value t66301[] = {TX(2408), TX(2400)}; invoke(t66300, NM(285), SITE(41089), t66301, uint32_t(2)); }); });
return undefined;
}
}
(void)({ const Value t66302 = p_33154; ({ const Value t66303[] = {listed({listed({Value((a2_33167 + 0.1)), Value(0.0)}), listed({Value((b_33168 - 0.08)), Value(0.0)}), listed({Value((b_33168 - 0.03)), Value(0.1)}), listed({Value((a2_33167 + 0.03)), Value(0.1)})}), TX(2397)}; invoke(t66302, NM(702), SITE(41090), t66303, uint32_t(2)); }); });
if (equal(kind3_33159, TX(2409))) {
{
{ double q2_33176 = 0.0;
for (; less(Value(q2_33176), n3_33158, 0); (q2_33176 = (q2_33176 + 1.0))) {
{
double X_33177 = ((a2_33167 + 0.07) + (({ double t66305 = q2_33176; (t66305 * (num(W6_33162) - 0.14)); }) / num(n3_33158)));
(void)({ const Value t66306 = p_33154; ({ const Value t66307[] = {Value(X_33177), Value(0.1), Value((((num(W6_33162) - 0.14) / num(n3_33158)) - 0.012)), Value(0.32), G14_33169, Value(1.0), Value(0.04)}; invoke(t66306, NM(313), SITE(41091), t66307, uint32_t(7)); }); });
(void)({ const Value t66308 = p_33154; ({ const Value t66309[] = {Value((X_33177 + (((num(W6_33162) - 0.14) / num(n3_33158)) / 2.0))), Value(0.26), Value(0.035), TX(2410)}; invoke(t66308, NM(133), SITE(41092), t66309, uint32_t(4)); }); });
}
} }
(void)({ const Value t66310 = p_33154; ({ const Value t66311[] = {Value(a2_33167), Value(0.13), Value(0.07), Value(0.26), C3_33165}; invoke(t66310, NM(313), SITE(41093), t66311, uint32_t(5)); }); });
(void)({ const Value t66312 = p_33154; ({ const Value t66313[] = {Value((a2_33167 + 0.06)), Value(0.42), Value((num(W6_33162) - 0.16)), Value(0.04), TX(2400)}; invoke(t66312, NM(313), SITE(41094), t66313, uint32_t(5)); }); });
}
} else {
if (equal(kind3_33159, TX(2391))) {
{
(void)({ const Value t66314 = p_33154; ({ const Value t66315[] = {Value(a2_33167), Value(0.1), W6_33162, Value(0.13), G14_33169, Value(1.0), Value(0.02)}; invoke(t66314, NM(313), SITE(41095), t66315, uint32_t(7)); }); });
{ double q2_33178 = 0.0;
for (; less(Value(q2_33178), bank6_33164, 0); (q2_33178 = (q2_33178 + 1.0))) {
(void)({ const Value t66317 = p_33154; ({ const Value t66318[] = {Value(((a2_33167 + 0.03) + (({ double t66319 = q2_33178; (t66319 * (num(W6_33162) - 0.06)); }) / num(bank6_33164)))), Value(0.12), Value((((num(W6_33162) - 0.06) / num(bank6_33164)) - 0.02)), Value(0.09), cover3_33166, Value(1.0), Value(0.015)}; invoke(t66317, NM(313), SITE(41096), t66318, uint32_t(7)); }); });
} }
(void)({ const Value t66320 = p_33154; ({ const Value t66321[] = {Value((a2_33167 + 0.02)), Value(0.23), Value((num(W6_33162) - 0.06)), Value(0.06), TX(2404)}; invoke(t66320, NM(313), SITE(41097), t66321, uint32_t(5)); }); });
(void)({ const Value t66322 = p_33154; ({ const Value t66323[] = {glue({TX(2295), Value((a2_33167 + 0.05)), TX(2411), Value((b_33168 - 0.07)), TX(2412)}), TX(2400)}; invoke(t66322, NM(285), SITE(41098), t66323, uint32_t(2)); }); });
if (((equal(n3_33158, Value(6.0)) || equal(i_33157, Value(22.0))) || equal(i_33157, Value(30.0)))) {
{
(void)({ const Value t66324 = p_33154; ({ const Value t66325[] = {Value((b_33168 - 0.06)), Value(0.32), Value(0.1), TX(2399)}; invoke(t66324, NM(133), SITE(41099), t66325, uint32_t(4)); }); });
{ double e_33179 = 0.0;
for (; (e_33179 < 7.0); (e_33179 = (e_33179 + 1.0))) {
(void)({ const Value t66327 = p_33154; ({ const Value t66328[] = {listed({listed({Value((b_33168 - 0.06)), Value(0.32)}), listed({Value(((b_33168 - 0.06) + (std::cos((({ double t66329 = e_33179; (t66329 * G.TAU58_3694); }) / 7.0)) * 0.09))), Value((0.32 + (std::sin((({ double t66330 = e_33179; (t66330 * G.TAU58_3694); }) / 7.0)) * 0.09)))})}), G.BLACK21_3708, Value(0.01)}; invoke(t66327, NM(330), SITE(41100), t66328, uint32_t(3)); }); });
} }
}
}
}
} else {
if (equal(kind3_33159, TX(2390))) {
{
(void)({ const Value t66331 = p_33154; ({ const Value t66332[] = {Value((a2_33167 + 0.02)), Value(0.1), Value((num(W6_33162) - 0.05)), Value(0.17), G14_33169}; invoke(t66331, NM(313), SITE(41101), t66332, uint32_t(5)); }); });
(void)({ const Value t66333 = p_33154; ({ const Value t66334[] = {listed({listed({Value((a2_33167 + 0.03)), Value(0.27)}), listed({Value((b_33168 - 0.05)), Value(0.27)}), listed({Value((b_33168 - 0.03)), Value(0.42)}), listed({Value((a2_33167 + 0.02)), Value(0.42)})}), C3_33165}; invoke(t66333, NM(702), SITE(41102), t66334, uint32_t(2)); }); });
{ double q2_33180 = 0.0;
for (; less(Value(q2_33180), bank6_33164, 0); (q2_33180 = (q2_33180 + 1.0))) {
{
double X_33181 = ((a2_33167 + 0.07) + (({ double t66336 = q2_33180; (t66336 * (num(W6_33162) - 0.15)); }) / num(bank6_33164)));
(void)({ const Value t66337 = p_33154; ({ const Value t66338[] = {glue({TX(2295), Value(X_33181), TX(2413), Value((X_33181 + 0.02)), TX(2414), Value((X_33181 + 0.05)), TX(2415)}), Value(0.0), G.RUST3_3704, Value(0.035)}; invoke(t66337, NM(285), SITE(41103), t66338, uint32_t(4)); }); });
}
} }
(void)({ const Value t66339 = p_33154; ({ const Value t66340[] = {Value((a2_33167 + 0.02)), Value(0.42), Value((num(W6_33162) - 0.07)), Value(0.065), cover3_33166, Value(1.0), Value(0.02)}; invoke(t66339, NM(313), SITE(41104), t66340, uint32_t(7)); }); });
(void)({ const Value t66341 = p_33154; ({ const Value t66342[] = {listed({listed({Value((a2_33167 + 0.06)), Value(0.465)}), listed({Value((b_33168 - 0.09)), Value(0.465)})}), TX(2416), Value(0.01)}; invoke(t66341, NM(330), SITE(41105), t66342, uint32_t(3)); }); });
if (less(n3_33158, Value(8.0), 1)) {
{
{ double q2_33182 = 0.0;
for (; less(Value(q2_33182), bank6_33164, 0); (q2_33182 = (q2_33182 + 1.0))) {
(void)({ const Value t66344 = p_33154; ({ const Value t66345[] = {glue({TX(2295), Value(((a2_33167 + 0.06) + (({ double t66346 = q2_33182; (t66346 * (num(W6_33162) - 0.16)); }) / num(bank6_33164)))), TX(2417), Value(((a2_33167 + 0.06) + (({ double t66347 = q2_33182; (t66347 * (num(W6_33162) - 0.16)); }) / num(bank6_33164)))), TX(2418), Value(((a2_33167 + 0.1) + (({ double t66348 = q2_33182; (t66348 * (num(W6_33162) - 0.16)); }) / num(bank6_33164)))), TX(2419)}), Value(0.0), TX(2399), Value(0.035)}; invoke(t66344, NM(285), SITE(41106), t66345, uint32_t(4)); }); });
} }
}
} else {
{
(void)({ const Value t66349 = p_33154; ({ const Value t66350[] = {Value((a2_33167 + 0.1)), Value(0.485), Value((num(W6_33162) - 0.24)), Value(0.035), TX(2400)}; invoke(t66349, NM(313), SITE(41107), t66350, uint32_t(5)); }); });
(void)({ const Value t66351 = p_33154; ({ const Value t66352[] = {Value((a2_33167 + (num(W6_33162) * 0.47))), Value(0.545), Value(0.15), Value(0.03), (equal(i_33157, Value(0.0)) ? TX(2397) : TX(2399))}; invoke(t66351, NM(284), SITE(41108), t66352, uint32_t(5)); }); });
}
}
if (truthy(blower2_33161)) {
{
(void)({ const Value t66353 = p_33154; ({ const Value t66354[] = {Value((a2_33167 + 0.05)), Value(0.5), Value((num(W6_33162) - 0.18)), Value(0.17), TX(2399), Value(1.0), Value(0.02)}; invoke(t66353, NM(313), SITE(41109), t66354, uint32_t(7)); }); });
{ double e_33183 = 0.0;
for (; (e_33183 < 6.0); (e_33183 = (e_33183 + 1.0))) {
(void)({ const Value t66356 = p_33154; ({ const Value t66357[] = {listed({listed({Value(((a2_33167 + 0.08) + (e_33183 * 0.06))), Value(0.51)}), listed({Value(((a2_33167 + 0.08) + (e_33183 * 0.06))), Value(0.66)})}), TX(2394), Value(0.008)}; invoke(t66356, NM(330), SITE(41110), t66357, uint32_t(3)); }); });
} }
(void)({ const Value t66358 = p_33154; ({ const Value t66359[] = {Value((a2_33167 + 0.1)), Value(0.67), Value(0.2), Value(0.07), G.RED16_3709}; invoke(t66358, NM(313), SITE(41111), t66359, uint32_t(5)); }); });
}
}
}
} else {
{
(void)({ const Value t66360 = p_33154; ({ const Value t66361[] = {Value((a2_33167 + 0.02)), Value(0.1), Value((num(W6_33162) - 0.05)), Value(0.28), G14_33169}; invoke(t66360, NM(313), SITE(41112), t66361, uint32_t(5)); }); });
{ double q2_33184 = 0.0;
for (; (q2_33184 < Jmax(1.0, num(bank6_33164))); (q2_33184 = (q2_33184 + 1.0))) {
{
double X_33185 = ((a2_33167 + 0.05) + (({ double t66363 = q2_33184; (t66363 * (num(W6_33162) - 0.12)); }) / num(bank6_33164)));
(void)({ const Value t66364 = p_33154; ({ const Value t66365[] = {glue({TX(2295), Value((X_33185 + 0.02)), TX(2420), Value((X_33185 + 0.03)), TX(2421), Value(((X_33185 + 0.05) + (less(bank6_33164, Value(2.0), 1) ? 0.03 : 0.0))), TX(2422)}), Value(0.0), (truthy(get(s2_33156, NM(1321), SITE(41113))) ? TX(2407) : G.RUST3_3704), Value(0.035)}; invoke(t66364, NM(285), SITE(41114), t66365, uint32_t(4)); }); });
}
} }
(void)({ const Value t66366 = p_33154; ({ const Value t66367[] = {Value((a2_33167 + 0.02)), Value(0.38), Value((num(W6_33162) - 0.05)), Value(0.11), TX(2401)}; invoke(t66366, NM(313), SITE(41115), t66367, uint32_t(5)); }); });
(void)({ const Value t66368 = p_33154; ({ const Value t66369[] = {Value((a2_33167 + 0.03)), Value(0.49), Value((num(W6_33162) - 0.08)), Value(0.075), cover3_33166, Value(1.0), Value(0.025)}; invoke(t66368, NM(313), SITE(41116), t66369, uint32_t(7)); }); });
(void)({ const Value t66370 = p_33154; ({ const Value t66371[] = {listed({listed({Value((a2_33167 + 0.08)), Value(0.545)}), listed({Value((b_33168 - 0.12)), Value(0.545)})}), TX(2416), Value(0.01)}; invoke(t66370, NM(330), SITE(41117), t66371, uint32_t(3)); }); });
{ double q2_33186 = 0.0;
for (; less(Value(q2_33186), bank6_33164, 0); (q2_33186 = (q2_33186 + 1.0))) {
(void)({ const Value t66373 = p_33154; ({ const Value t66374[] = {Value(((a2_33167 + 0.06) + (({ double t66375 = q2_33186; (t66375 * (num(W6_33162) - 0.12)); }) / num(bank6_33164)))), Value(0.56), Value(0.022), Value(0.035), G.BLACK21_3708, Value(0.0)}; invoke(t66373, NM(313), SITE(41118), t66374, uint32_t(6)); }); });
} }
}
}
}
}
(void)({ const Value t66376 = p_33154; ({ const Value t66377[] = {Value(a2_33167), Value(0.12), Value(0.035), Value(0.26), TX(2400)}; invoke(t66376, NM(313), SITE(41119), t66377, uint32_t(5)); }); });
(void)({ const Value t66378 = p_33154; ({ const Value t66379[] = {Value((b_33168 - 0.005)), Value(0.17), Value(0.065), TX(2404)}; invoke(t66378, NM(133), SITE(41120), t66379, uint32_t(4)); }); });
(void)({ const Value t66380 = p_33154; ({ const Value t66381[] = {Value((b_33168 - 0.005)), Value(0.17), Value(0.02), G.BLACK21_3708, Value(0.0)}; invoke(t66380, NM(133), SITE(41121), t66381, uint32_t(5)); }); });
if ((!equal(kind3_33159, TX(2391)) && !equal(kind3_33159, TX(2409)))) {
{
(void)({ const Value t66382 = p_33154; ({ const Value t66383[] = {Value(b_33168), Value(0.34), Value(0.035), TX(2404)}; invoke(t66382, NM(133), SITE(41122), t66383, uint32_t(4)); }); });
(void)({ const Value t66384 = p_33154; ({ const Value t66385[] = {listed({listed({Value((b_33168 + 0.05)), Value(0.16)}), listed({Value((b_33168 + 0.03)), Value(0.35)})}), TX(2405), Value(0.014)}; invoke(t66384, NM(330), SITE(41123), t66385, uint32_t(3)); }); });
}
}
return undefined;
}
Value w4139(const Call& c) { (void)c;  return Value(f4139(c[0], c[1], c[2])); }
// function 130719
Value w4180(const Call& c) { (void)c;   const Value x_33436 = c.fn->held_()[0]; const Value P14_33451 = c.fn->held_()[1];  Value p_33472 = c[0]; Value n3_33473 = c[1]; 
return ({ const Value t67136 = x_33436; const Value t67137 = element(t67136, (truthy(n3_33473) ? TX(56) : TX(57))); ({ Arr* t67138 = array(1); spread(t67138, ({ Arr* t67139 = array(1); spread(t67139, p_33472); const Value t67139r = call(P14_33451, undefined, t67139->a, uint32_t(t67139->n)); keep(t67139); t67139r; })); const Value t67138r = call(t67137, t67136, t67138->a, uint32_t(t67138->n)); keep(t67138); t67138r; }); });
}
// function 132091
Value w4218(const Call& c) { (void)c;   const Value finish2_33670 = c.fn->held_()[0];  Value p2_33677 = c[0]; 
return Value(less(p2_33677, finish2_33670, 3));
}
// function 139926
Value w4397(const Call& c) { (void)c;     Value x_34353 = c[0]; Value y_34354 = c[1]; 
return Value(({ const double t69098 = ({ Value t69096 = get(y_34354, NM(1895), SITE(43236)); (num(t69096) - num(get(x_34353, NM(1895), SITE(43237)))); }); truthy(t69098) ? t69098 : ({ Value t69097 = get(y_34354, NM(1926), SITE(43238)); (num(t69097) - num(get(x_34353, NM(1926), SITE(43239)))); }); }));
}
// function 141491
Value w4492(const Call& c) { Globals& G = *now_; (void)c;   const Value e_34658 = c.fn->held_()[0];  Value x_34664 = c[0]; Value y_34665 = c[1]; 
return Value(({ Value t70293 = ({ const Value t70291[] = {element(get(e_34658, NM(1969), SITE(44308)), x_34664)}; call(G.isRival_4221, undefined, t70291, uint32_t(1)); }); (num(t70293) - num(({ const Value t70292[] = {element(get(e_34658, NM(1969), SITE(44309)), y_34665)}; call(G.isRival_4221, undefined, t70292, uint32_t(1)); }))); }));
}
// function 142239
Value w4569(const Call& c) { (void)c;     Value x_34948 = c[0]; 
return ({ const Value t71581 = ({ Value t71577; t71577 = ({ const Value t71578 = get(x_34948, NM(1775), SITE(45675)); if (t71578.none()) goto L71576; lengthOf(t71578, SITE(45676)); }); L71576: t71577; }); !truthy(t71581) ? t71581 : ({ const Value t71579 = regex(TX(3367), ""); ({ const Value t71580[] = {get(x_34948, NM(829), SITE(45677))}; invoke(t71579, NM(357), SITE(45678), t71580, uint32_t(1)); }); }); });
}
// function 143216
Value w4643(const Call& c) { (void)c;     Value p2_35214 = c[0]; 
(void)({ const Value t72177 = p2_35214; ({ const Value t72178[] = {Value((-0.05)), Value(0.0), Value(1.02), Value(2.12), TX(3527)}; invoke(t72177, NM(313), SITE(46070), t72178, uint32_t(5)); }); });
(void)({ const Value t72179 = p2_35214; ({ const Value t72180[] = {Value(0.0), Value(0.0), Value(0.92), Value(2.05), TX(3556)}; invoke(t72179, NM(313), SITE(46071), t72180, uint32_t(5)); }); });
(void)({ const Value t72181 = p2_35214; ({ const Value t72182[] = {Value(0.12), Value(1.2), Value(0.68), Value(0.62), TX(3557)}; invoke(t72181, NM(313), SITE(46072), t72182, uint32_t(5)); }); });
(void)({ const Value t72183 = p2_35214; ({ const Value t72184[] = {TX(3558), Value(0.46), Value(1.45), Value(0.12), TX(3559)}; invoke(t72183, NM(89), SITE(46073), t72184, uint32_t(5)); }); });
(void)({ const Value t72185 = p2_35214; ({ const Value t72186[] = {TX(3560), Value(0.46), Value(1.32), Value(0.055), TX(3559), TX(34), Value(500.0)}; invoke(t72185, NM(89), SITE(46074), t72186, uint32_t(7)); }); });
(void)({ const Value t72187 = p2_35214; ({ const Value t72188[] = {Value(0.83), Value(1.0), Value(0.028), TX(3561)}; invoke(t72187, NM(133), SITE(46075), t72188, uint32_t(4)); }); });
return undefined;
}
// function 143224
Value w4644(const Call& c) { Globals& G = *now_; (void)c;     Value p2_35215 = c[0]; 
return ({ const Value t72189[] = {p2_35215}; call(G.bench_3734, undefined, t72189, uint32_t(1)); });
}
// function 144090
Value w4702(const Call& c) { Globals& G = *now_; (void)c;   const Value X_35422 = c.fn->held_()[0]; const Value y_35431 = c.fn->held_()[1]; const double v_35430 = num(c.fn->held_()[2]); const double d_35423 = num(c.fn->held_()[3]); const Value G14_35420 = c.fn->held_()[4]; const Value show3_35432 = c.fn->held_()[5]; const Value x_35426 = c.fn->held_()[6]; const bool clu_35427 = truthy(c.fn->held_()[7]); const Value t_35429 = c.fn->held_()[8];  Value p_35436 = c[0]; 
(void)({ const Value t72635 = p_35436; ({ const Value t72636[] = {X_35422, Value(0.0), Value(function(w4703, "", 1, {y_35431, Value(v_35430)}, 2)), Value(0.0), Value((-d_35423)), Value(1.0)}; invoke(t72635, NM(546), SITE(46391), t72636, uint32_t(6)); }); });
(void)({ const Value t72637 = p_35436; ({ const Value t72638[] = {X_35422, y_35431, Value(function(w4704, "", 1, {G14_35420, Value(v_35430)}, 2)), Value(0.0), get(G14_35420, NM(2038), SITE(46392)), Value(1.0)}; invoke(t72637, NM(546), SITE(46393), t72638, uint32_t(6)); }); });
if (truthy(show3_35432)) {
(void)({ const Value t72639 = p_35436; ({ const Value t72640[] = {Value((num(x_35426) - (d_35423 * 0.5))), Value((G.LIE_4405 + 0.36)), Value(function(w4705, "", 1, {Value(clu_35427), t_35429}, 2)), Value((clu_35427 ? 0.0 : (0.1 * std::sin((num(t_35429) * 2.0))))), Value((clu_35427 ? 1.1 : 0.9))}; invoke(t72639, NM(546), SITE(46394), t72640, uint32_t(5)); }); });
}
return undefined;
}
// function 145024
Value w4803(const Call& c) { Globals& G = *now_; (void)c;   const bool clu_35741 = truthy(c.fn->held_()[0]); const bool fresh4_35747 = truthy(c.fn->held_()[1]);  Value p2_35754 = c[0]; 
return (clu_35741 ? ({ const Value t73374[] = {p2_35754, made(SHAPE(761), {Value(fresh4_35747)})}; call(G.clutch_3724, undefined, t73374, uint32_t(2)); }) : ({ const Value t73375[] = {p2_35754}; call(G.gears_3761, undefined, t73375, uint32_t(1)); }));
}
// function 145494
Value w4839(const Call& c) { (void)c;   const Value dim6_35837 = c.fn->held_()[0];  Value p2_35921 = c[0]; 
(void)({ const Value t73860 = p2_35921; ({ const Value t73861[] = {Value(0.08), Value(0.13), Value(0.5)}; invoke(t73860, NM(82), SITE(47033), t73861, uint32_t(3)); }); });
(void)({ const Value t73862 = p2_35921; ({ const Value t73863[] = {Value(0.08), Value(0.0), Value(function(w4840, "", 1, {dim6_35837}, 2)), Value((-0.14))}; invoke(t73862, NM(546), SITE(47034), t73863, uint32_t(4)); }); });
return undefined;
}
// function 146107
Value w4864(const Call& c) { (void)c;     Value p3_36023 = c[0]; 
(void)({ const Value t74329 = p3_36023; ({ const Value t74330[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.42), TX(3941), Value(1.0), Value(0.02)}; invoke(t74329, NM(313), SITE(47270), t74330, uint32_t(7)); }); });
(void)({ const Value t74331 = p3_36023; ({ const Value t74332[] = {Value(0.03), Value(0.12), Value(0.24), Value(0.22), TX(349), Value(1.0), Value(0.02)}; invoke(t74331, NM(313), SITE(47271), t74332, uint32_t(7)); }); });
{ double n3_36024 = 0.0;
for (; (n3_36024 < 4.0); (n3_36024 = (n3_36024 + 1.0))) {
(void)({ const Value t74334 = p3_36023; ({ const Value t74335[] = {Value((0.06 + (n3_36024 * 0.06))), Value(0.06), Value(0.014), TX(2428), Value(0.0)}; invoke(t74334, NM(133), SITE(47272), t74335, uint32_t(5)); }); });
} }
return undefined;
}
// function 146253
Value w4889(const Call& c) { Globals& G = *now_; (void)c;     Value p2_36065 = c[0]; 
(void)({ const Value t74458 = p2_36065; ({ const Value t74459[] = {TX(3985), TX(3974)}; invoke(t74458, NM(285), SITE(47337), t74459, uint32_t(2)); }); });
(void)({ const Value t74460 = p2_36065; ({ const Value t74461[] = {listed({listed({Value(0.15), Value(0.02)}), listed({Value(0.15), Value(0.0)})}), G.INK13_4506, Value(0.005)}; invoke(t74460, NM(330), SITE(47338), t74461, uint32_t(3)); }); });
(void)({ const Value t74462 = p2_36065; ({ const Value t74463[] = {TX(3986), Value(0.15), Value(0.003), Value(0.017), TX(3956)}; invoke(t74462, NM(89), SITE(47339), t74463, uint32_t(5)); }); });
return undefined;
}
// function 147735
Value w5063(const Call& c) { Globals& G = *now_; (void)c;   const Value t_36554 = c.fn->held_()[0]; const Value up6_36558 = c.fn->held_()[1]; const bool off3_36559 = truthy(c.fn->held_()[2]);  Value p2_36566 = c[0]; 
return ({ const Value t75569[] = {p2_36566, t_36554, up6_36558, Value(off3_36559), Value(function(w5064, "", 1, {}, 2))}; call(G.loader_4570, undefined, t75569, uint32_t(5)); });
}
// function 148166
Value w5150(const Call& c) { Globals& G = *now_; (void)c;   const Value t_36915 = c.fn->held_()[0]; const Value old2_36917 = c.fn->held_()[1]; const double fl_36914 = num(c.fn->held_()[2]); const double R3_36911 = num(c.fn->held_()[3]); const Value ox_36919 = c.fn->held_()[4]; const Value oy_36920 = c.fn->held_()[5]; const Value mx_36912 = c.fn->held_()[6]; const Value hx7_36909 = c.fn->held_()[7]; const Value put5_36918 = c.fn->held_()[8]; const Value hy2_36910 = c.fn->held_()[9]; const Value w_36907 = c.fn->held_()[10]; const Value G14_36905 = c.fn->held_()[11]; const Value n3_36906 = c.fn->held_()[12]; const Value c2_36904 = c.fn->held_()[13];  Value p_36922 = c[0]; 
if (less(t_36915, Value(1.4), 3)) {
{
if (less(old2_36917, Value(0.9), 1)) {
(void)({ const Value t76250 = p_36922; ({ const Value t76251[] = {Value(fl_36914), Value(0.0), Value(function(w5151, "", 1, {Value(R3_36911)}, 2))}; invoke(t76250, NM(546), SITE(48443), t76251, uint32_t(3)); }); });
}
(void)({ const Value t76252 = p_36922; ({ const Value t76253[] = {ox_36919, (less(old2_36917, Value(0.97), 1) ? Value(0.02) : oy_36920), Value(function(w5152, "", 1, {Value(R3_36911)}, 2)), Value(0.0), Value(1.0), Value((less(old2_36917, Value(0.97), 1) ? 0.12 : 1.0))}; invoke(t76252, NM(546), SITE(48444), t76253, uint32_t(6)); }); });
}
}
if (truthy(({ const Value t76254[] = {t_36915, Value(2.05), Value(2.7)}; call(G.on8_4615, undefined, t76254, uint32_t(3)); }))) {
(void)({ const Value t76255 = p_36922; ({ const Value t76256[] = {({ const Value t76257[] = {Value((num(mx_36912) - 0.32)), hx7_36909, put5_36918}; call(G.mix26_4610, undefined, t76257, uint32_t(3)); }), ({ const Value t76258[] = {Value(0.5), hy2_36910, put5_36918}; call(G.mix26_4610, undefined, t76258, uint32_t(3)); }), Value(function(w5153, "", 1, {Value(R3_36911)}, 2))}; invoke(t76255, NM(546), SITE(48445), t76256, uint32_t(3)); }); });
}
(void)({ const Value t76259 = p_36922; ({ const Value t76260[] = {Value(((num(hx7_36909) - num(get(w_36907, NM(313), SITE(48446)))) - 1.02)), Value(0.0), Value(function(w5154, "", 1, {w_36907, G14_36905, n3_36906, c2_36904}, 2))}; invoke(t76259, NM(546), SITE(48447), t76260, uint32_t(3)); }); });
if (less(t_36915, Value(4.4), 1)) {
(void)({ const Value t76261 = p_36922; ({ const Value t76262[] = {hx7_36909, hy2_36910, Value((R3_36911 * 0.7)), Value(((-1.0) + (num(t_36915) * 9.0))), Value((1.0 + (num(t_36915) * 9.0))), TX(4217), Value(0.02)}; invoke(t76261, NM(162), SITE(48448), t76262, uint32_t(7)); }); });
}
return undefined;
}
// drop 148270
Value f5179(Value c2_37009, Value what_37010) { Globals& G = *now_; 
const Value t76402 = c2_37009; needObject(t76402); Value G14_37011 = get(t76402, NM(540), SITE(48524)); bool lift6_37012 = equal(get(c2_37009, NM(886), SITE(48525)), TX(2707)); double up6_37013 = (lift6_37012 ? 1.62 : 0.0); double F6_37014 = (lift6_37012 ? 0.0 : (-G.DEEP4_4362)); bool engine3_37015 = equal(what_37010, TX(1121)); Value X_37016 = (engine3_37015 ? get(G14_37011, NM(1805), SITE(48526)) : ({ const Value t76403[] = {get(G14_37011, NM(259), SITE(48527)), Value((num(get(G14_37011, NM(127), SITE(48528))) - 1.3)), add(get(G14_37011, NM(127), SITE(48529)), Value(1.3))}; call(G.clamp39_4611, undefined, t76403, uint32_t(3)); })); double y02_37017 = (up6_37013 + (engine3_37015 ? 0.22 : (num(get(G14_37011, NM(642), SITE(48530))) - 0.03))); double y12_37018 = (F6_37014 + (engine3_37015 ? 0.98 : 1.0)); Value mx_37019 = add(X_37016, Value((({ Value t76404 = (engine3_37015 ? X_37016 : get(G14_37011, NM(259), SITE(48531))); less(t76404, get(G14_37011, NM(127), SITE(48532)), 1); }) ? (-0.62) : 0.62))); double dir_37020 = Jsign((num(X_37016) - num(mx_37019))); double k_37021 = (engine3_37015 ? 0.5 : 1.0);
return made(SHAPE(758), {what_37010, listed({X_37016, Value((lift6_37012 ? 1.45 : 0.05)), Value(1.6)}), Value((equal(what_37010, TX(2548)) ? 5.0 : 4.8)), listed({Value(1.2), Value(3.8)}), listed({listed({Value(0.9), get(c2_37009, NM(886), SITE(48533)), (equal(what_37010, TX(2548)) ? TX(2548) : (equal(what_37010, TX(1121)) ? (equal(get(c2_37009, NM(886), SITE(48534)), TX(2705)) ? TX(4224) : TX(1121)) : TX(2547)))})}), ({ Arr* t76405 = array(3); t76405->push(listed({Value(0.02), TX(3642)})); t76405->push(listed({Value(0.86), TX(3643), Value(0.0), Value(0.5), Value(1.85)})); spread(t76405, (engine3_37015 ? Value(array()) : listed({listed({Value(3.36), TX(342)}), listed({Value(3.8), TX(342)}), listed({Value(4.22), TX(3642)})}))); Value{t76405}; }), Value(function(w5180, "at", 1, {Value(engine3_37015), Value(y02_37017), Value(y12_37018), what_37010, c2_37009, mx_37019, Value(dir_37020), Value(F6_37014), X_37016, Value(up6_37013), Value(lift6_37012), G14_37011}, 0))});
}
// function 148427
Value w5217(const Call& c) { (void)c;     Value p_37144 = c[0]; 
return Value(0.0);
}
// function 149206
Value w5243(const Call& c) { Globals& G = *now_; (void)c;   const Value room7_37237 = c.fn->held_()[0];  Value k_37250 = c[0]; 
return Value(equal(element(element(G.RARE4_4647, k_37250), 0.0), room7_37237));
}
// view 151162
Value w5331(const Call& c) { Globals& G = *now_; (void)c;   const double A3_37645 = num(c.fn->held_()[0]); const double B8_37646 = num(c.fn->held_()[1]); const Value P14_37640 = c.fn->held_()[2]; const Value view10_37648 = c.fn->held_()[3];  Value t_37649 = c[0]; 
return (truthy(({ const Value t77456[] = {t_37649, Value(A3_37645), Value(B8_37646)}; call(G.on11_4727, undefined, t77456, uint32_t(3)); })) ? listed({get(P14_37640, NM(127), SITE(49264)), Value(1.3), Value((({ Value t77455 = get(P14_37640, NM(422), SITE(49265)); (num(t77455) - num(get(P14_37640, NM(37), SITE(49266)))); }) / 1.7))}) : view10_37648);
}
// oursAt 464
Value w5520(const Call& c) { Globals& G = *now_; (void)c;     Value q2_38206 = c[0]; Value out7_38207 = c[1]; 
return Value((less(out7_38207, Value(0.0), 0) ? (2.4 * num(out7_38207)) : ({ double t79839 = (G.LANE_31 * num(out7_38207)); (t79839 + ({ Value t79838 = get(q2_38206, NM(1136), SITE(51775)); (num(t79838) * Jmax(0.0, Jmin(1.0, ((num(out7_38207) - num(get(q2_38206, NM(304), SITE(51776)))) + 1.0)))); })); })));
}
// dynoGrid 1192
Value w5579(const Call& c) { (void)c;     Value idle5_38655 = c[0]; Value redline_38656 = c[1]; Value t80702 = c[2]; if (t80702.undef()) t80702 = Value(1.0); Value limiter_38657 = t80702; Value t80703 = c[3]; if (t80703.undef()) t80703 = Value(22.0); Value n3_38658 = t80703; 
double a2_38659 = ({ double t80704 = (num(idle5_38655) * 1.3); Jmax(t80704, (num(redline_38656) * 0.2)); }); double b_38660 = (num(redline_38656) * Jmax(1.0, Jmin(num(limiter_38657), 1.2)));
return ({ const Value t80705 = global(NM(319), SITE(52480)); ({ const Value t80706[] = {made(SHAPE(14), {n3_38658}), Value(function(w5580, "", 2, {Value(a2_38659), Value(b_38660), n3_38658}, 2))}; invoke(t80705, NM(320), SITE(52481), t80706, uint32_t(2)); }); });
}
// constructor 1231
Value w5585(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t80719 = c[0]; if (t80719.undef()) t80719 = Value(3.0); Value most_38673 = t80719; Value t80720 = c[1]; if (t80720.undef()) t80720 = Value(1.7); Value least_38674 = t80720; Value t80721 = c[2]; if (t80721.undef()) t80721 = most_38673; Value roll4_38675 = t80721; 
(void)({ const Value t80722 = most_38673; set(self, NM(38), t80722, SITE(52492)); t80722; });
(void)({ const Value t80723 = least_38674; set(self, NM(1589), t80723, SITE(52493)); t80723; });
(void)({ const Value t80724 = roll4_38675; set(self, NM(652), t80724, SITE(52494)); t80724; });
(void)({ const Value t80725 = most_38673; set(self, NM(938), t80725, SITE(52495)); t80725; });
(void)({ const double t80726 = 1.0; set(self, NM(88), Value(t80726), SITE(52496)); t80726; });
(void)({ const double t80727 = 0.0; set(self, NM(637), Value(t80727), SITE(52497)); t80727; });
(void)({ const double t80728 = 0.0; set(self, NM(872), Value(t80728), SITE(52498)); t80728; });
(void)({ const double t80729 = 0.0; set(self, NM(736), Value(t80729), SITE(52499)); t80729; });
(void)({ const double t80730 = 8.0; set(self, NM(831), Value(t80730), SITE(52500)); t80730; });
(void)({ const double t80731 = 16.0; set(self, NM(2383), Value(t80731), SITE(52501)); t80731; });
(void)({ const double t80732 = 0.0; set(self, NM(565), Value(t80732), SITE(52502)); t80732; });
(void)({ const double t80733 = 1000000000.0; set(self, NM(104), Value(t80733), SITE(52503)); t80733; });
(void)({ const double t80734 = 0.0; set(self, NM(1284), Value(t80734), SITE(52504)); t80734; });
(void)({ const bool t80735 = false; set(self, NM(2384), Value(t80735), SITE(52505)); t80735; });
(void)({ const bool t80736 = false; set(self, NM(2338), Value(t80736), SITE(52506)); t80736; });
(void)({ const double t80737 = 0.0; set(self, NM(574), Value(t80737), SITE(52507)); t80737; });
(void)({ const double t80738 = 0.0; set(self, NM(1151), Value(t80738), SITE(52508)); t80738; });
(void)({ const Value t80739 = null; set(self, NM(1213), t80739, SITE(52509)); t80739; });
(void)({ const double t80740 = 0.0; set(self, NM(2385), Value(t80740), SITE(52510)); t80740; });
(void)({ const double t80741 = 0.0; set(self, NM(1520), Value(t80741), SITE(52511)); t80741; });
(void)({ const double t80742 = 0.0; set(self, NM(304), Value(t80742), SITE(52512)); t80742; });
return self;
}
// chip 1402
Value w5595(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value on13_38696 = c[0]; 
Value F6_38697 = (truthy(({ const Value t80917 = on13_38696; !truthy(t80917) ? t80917 : get(self, NM(32), SITE(52703)); })) ? call(G.chip_124, undefined, nullptr, uint32_t(0)) : null); Value has8_38698 = (equal(({ Value t80919; t80919 = ({ const Value t80920 = get(G.CHIP_123, NM(407), SITE(52705)); if (t80920.none()) goto L80918; get(t80920, NM(2052), SITE(52706)); }); L80918: t80919; }), self) ? get(G.CHIP_123, NM(407), SITE(52704)) : null);
if (equal(F6_38697, has8_38698)) {
return undefined;
}
if (truthy(has8_38698)) {
{
(void)({ const Value t80921 = get(has8_38698, NM(726), SITE(52707)); ({ const Value t80922[] = {get(self, NM(1123), SITE(52708))}; invoke(t80921, NM(2400), SITE(52709), t80922, uint32_t(1)); }); });
(void)({ const Value t80923 = get(self, NM(781), SITE(52710)); ({ const Value t80924[] = {get(has8_38698, NM(726), SITE(52711))}; invoke(t80923, NM(2401), SITE(52712), t80924, uint32_t(1)); }); });
(void)({ const Value t80925 = get(self, NM(1123), SITE(52713)); set(self, NM(435), t80925, SITE(52714)); t80925; });
(void)({ const Value t80928 = ({ const Value t80926 = get(self, NM(435), SITE(52715)); ({ const Value t80927[] = {TX(454)}; invoke(t80926, NM(722), SITE(52716), t80927, uint32_t(1)); }); }); set(self, NM(0), t80928, SITE(52717)); t80928; });
(void)({ const Value t80929 = null; set(has8_38698, NM(2052), t80929, SITE(52718)); t80929; });
(void)({ Value t80932 = get(has8_38698, NM(726), SITE(52721)); ({ const double t80931 = ({ const double t80930 = 1.0; set(get(has8_38698, NM(726), SITE(52719)), NM(481), Value(t80930), SITE(52720)); t80930; }); set(t80932, NM(51), Value(t80931), SITE(52722)); t80931; }); });
(void)({ const Value t80933 = null; set(self, NM(1123), t80933, SITE(52723)); t80933; });
(void)({ const bool t80934 = true; set(self, NM(2228), Value(t80934), SITE(52724)); t80934; });
return undefined;
}
}
if (truthy(get(F6_38697, NM(2052), SITE(52725)))) {
(void)({ const Value t80935 = get(F6_38697, NM(2052), SITE(52726)); ({ const Value t80936[] = {Value(false)}; invoke(t80935, NM(2273), SITE(52727), t80936, uint32_t(1)); }); });
}
Value o_38699 = ({ const Value t80937 = get(self, NM(435), SITE(52728)); set(self, NM(1123), t80937, SITE(52729)); t80937; }); Value c2_38700 = get(F6_38697, NM(726), SITE(52730));
for (Walk t80938(({ Arr* t80939 = array(1); spread(t80939, get(c2_38700, NM(2402), SITE(52731))); Value{t80939}; })); t80938.next();) { Value a2_38701 = t80938.now();
if (!truthy(({ const Value t80940 = listed({TX(4654), TX(4655)}); ({ const Value t80941[] = {get(a2_38701, NM(18), SITE(52732))}; invoke(t80940, NM(401), SITE(52733), t80941, uint32_t(1)); }); }))) {
(void)({ const Value t80942 = c2_38700; ({ const Value t80943[] = {get(a2_38701, NM(18), SITE(52734))}; invoke(t80942, NM(2403), SITE(52735), t80943, uint32_t(1)); }); });
}
}
for (Walk t80944(get(o_38699, NM(2402), SITE(52736))); t80944.next();) { Value a2_38702 = t80944.now();
if (!truthy(({ const Value t80945 = listed({TX(4654), TX(4655)}); ({ const Value t80946[] = {get(a2_38702, NM(18), SITE(52737))}; invoke(t80945, NM(401), SITE(52738), t80946, uint32_t(1)); }); }))) {
(void)({ const Value t80947 = c2_38700; ({ const Value t80948[] = {get(a2_38702, NM(18), SITE(52739)), get(a2_38702, NM(610), SITE(52740))}; invoke(t80947, NM(2217), SITE(52741), t80948, uint32_t(2)); }); });
}
}
(void)({ const Value t80949 = self; set(F6_38697, NM(2052), t80949, SITE(52742)); t80949; });
(void)({ const Value t80950 = c2_38700; set(self, NM(435), t80950, SITE(52743)); t80950; });
(void)({ const Value t80951 = get(F6_38697, NM(1745), SITE(52744)); set(self, NM(0), t80951, SITE(52745)); t80951; });
(void)({ const Value t80952 = o_38699; ({ const Value t80953[] = {c2_38700}; invoke(t80952, NM(2400), SITE(52746), t80953, uint32_t(1)); }); });
(void)({ const double t80955 = ({ const double t80954 = 1.0; set(o_38699, NM(481), Value(t80954), SITE(52747)); t80954; }); set(o_38699, NM(51), Value(t80955), SITE(52748)); t80955; });
(void)({ const Value t80956 = get(self, NM(781), SITE(52749)); ({ const Value t80957[] = {c2_38700}; invoke(t80956, NM(2398), SITE(52750), t80957, uint32_t(1)); }); });
(void)({ const bool t80958 = true; set(self, NM(2228), Value(t80958), SITE(52751)); t80958; });
return undefined;
}
// live 3927
Value w5852(const Call& c) { (void)c; Value self = c.self;  const Value oilP2_39104 = c.fn->held_()[0]; const Value fuel2_39107 = c.fn->held_()[1]; const Value oilT2_39105 = c.fn->held_()[2]; const Value water5_39106 = c.fn->held_()[3]; const Value clk2_39101 = c.fn->held_()[4]; const Value clamp50_39103 = c.fn->held_()[5]; const Value SANS3_39114 = c.fn->held_()[6]; const Value SOFT7_39118 = c.fn->held_()[7]; const Value U2_39112 = c.fn->held_()[8];  Value p_40238 = c[0]; Value S37_40239 = c[1]; Value D9_40240 = c[2]; Value v_40241 = c[3]; 
Value t_40242 = get(v_40241, NM(89), SITE(55119)); Value O2_40243 = TX(4822); Value hub2_40244 = TX(4855);
(void)({ const Value t84622 = listed({({ const Value t84618[] = {t_40242}; call(oilP2_39104, undefined, t84618, uint32_t(1)); }), ({ const Value t84619[] = {t_40242, D9_40240}; call(fuel2_39107, undefined, t84619, uint32_t(2)); }), ({ const Value t84620[] = {t_40242}; call(oilT2_39105, undefined, t84620, uint32_t(1)); }), ({ const Value t84621[] = {t_40242}; call(water5_39106, undefined, t84621, uint32_t(1)); })}); ({ const Value t84623[] = {Value(function(w5853, "", 2, {p_40238, clk2_39101, clamp50_39103, O2_40243, hub2_40244, self}, 2))}; invoke(t84622, NM(12), SITE(55120), t84623, uint32_t(1)); }); });
(void)({ const Value t84629 = listed({listed({TX(5092), ({ const Value t84624 = get(v_40241, NM(84), SITE(55121)); !truthy(t84624) ? t84624 : Value(!truthy(get(t_40242, NM(2178), SITE(55122)))); })}), listed({TX(5092), ({ const Value t84627 = ({ const Value t84625 = get(v_40241, NM(84), SITE(55123)); !truthy(t84625) ? t84625 : get(t_40242, NM(2178), SITE(55124)); }); !truthy(t84627) ? t84627 : Value(less(({ const Value t84626 = get(t_40242, NM(2418), SITE(55125)); truthy(t84626) ? t84626 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(4818), ({ const Value t84628 = get(v_40241, NM(84), SITE(55126)); !truthy(t84628) ? t84628 : Value(!!truthy(get(t_40242, NM(2444), SITE(55127)))); })}), listed({TX(5092), Value(!!truthy(get(t_40242, NM(657), SITE(55128))))})}); ({ const Value t84630[] = {Value(function(w5854, "", 2, {p_40238}, 2))}; invoke(t84629, NM(12), SITE(55129), t84630, uint32_t(1)); }); });
(void)({ const Value t84631 = p_40238; ({ const Value t84632[] = {get(v_40241, NM(57), SITE(55130)), Value(0.0), Value(40.0), Value(15.0), ({ const Value t84633 = v_40241; ({ const Value t84634[] = {TX(5341), TX(5347)}; invoke(t84633, NM(365), SITE(55131), t84634, uint32_t(2)); }); }), ({ Obj* t84635 = object(2); copyInto(t84635, SANS3_39114); t84635->put(NM(2399), Value(14.0)); Value{t84635}; })}; invoke(t84631, NM(2429), SITE(55132), t84632, uint32_t(6)); }); });
(void)f5691(p_40238, get(v_40241, NM(876), SITE(55133)), Value((-58.0)), Value(20.0), 13.0, 3.0, undefined, undefined, SOFT7_39118);
for (Walk t84636(listed({listed({Value((-58.0)), ({ const Value t84638[] = {Value(((-128.0) + (256.0 * num(f5696(v_40241, (less(({ const Value t84639 = get(get(D9_40240, NM(907), SITE(55134)), NM(2165), SITE(55135)); truthy(t84639) ? t84639 : Value(0.0); }), Value(215.0), 1) ? f5692(D9_40240) : 220.0), clamp50_39103, U2_39112)))))}; call(clk2_39101, undefined, t84638, uint32_t(1)); })}), listed({Value(60.0), ({ const Value t84640 = p_40238; ({ const Value t84641[] = {S37_40239, get(v_40241, NM(28), SITE(55136))}; invoke(t84640, NM(1361), SITE(55137), t84641, uint32_t(2)); }); })})})); t84636.next();) { const Value t84637 = listOf(t84636.now()); Value x_40252 = element(t84637, 0.0); Value w_40253 = element(t84637, 1.0);
{
(void)({ const Value t84642 = p_40238; ({ const Value t84643[] = {x_40252, Value((-4.0)), w_40253, TX(4797), Value(46.0), Value(4.2), O2_40243, Value(0.0)}; invoke(t84642, NM(657), SITE(55138), t84643, uint32_t(8)); }); });
(void)({ const Value t84644 = p_40238; ({ const Value t84645[] = {x_40252, Value((-4.0)), Value(9.5), hub2_40244}; invoke(t84644, NM(130), SITE(55139), t84645, uint32_t(4)); }); });
(void)({ const Value t84646 = p_40238; ({ const Value t84647[] = {x_40252, Value((-4.0)), Value(9.5), Value(1.0), TX(4996)}; invoke(t84646, NM(450), SITE(55140), t84647, uint32_t(5)); }); });
}
}
return undefined;
}
// press 5123
Value w5926(const Call& c) { (void)c;     Value t_40755 = c[0]; Value D9_40756 = c[1]; 
return Value((equal(get(get(D9_40756, NM(907), SITE(55718)), NM(1884), SITE(55719)), TX(2798)) ? (num(({ const Value t85533 = get(t_40755, NM(41), SITE(55714)); truthy(t85533) ? t85533 : Value(0.0); })) / 1.1) : ({ Value t85535 = add(({ const Value t85534 = get(t_40755, NM(1803), SITE(55715)); truthy(t85534) ? t85534 : Value(0.0); }), Value(0.4)); (num(t85535) / ((num(get(get(D9_40756, NM(907), SITE(55716)), NM(1803), SITE(55717))) * 1.6) + 0.4)); })));
}
// pos 6336
Value w6021(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_41258 = c[0]; Value r_41259 = c[1]; 
Value f3_41260 = ({ const Value t87334[] = {Value((num(r_41259) / num(get(S37_41258, NM(412), SITE(56834)))))}; call(G.clamp3_164, undefined, t87334, uint32_t(1)); });
return listed({add(({ const Value t87335 = self; ({ const Value t87336[] = {f3_41260}; invoke(t87335, NM(300), SITE(56835), t87336, uint32_t(1)); }); }), Value(4.0)), Value((num(({ const Value t87337 = self; ({ const Value t87338[] = {f3_41260}; invoke(t87337, NM(367), SITE(56836), t87338, uint32_t(1)); }); })) - 23.0)), Value(0.17), Value((-0.98))});
}
// dance 7777
Value w6200(const Call& c) { Globals& G = *now_; (void)c;     Value t_41885 = c[0]; 
double b_41886 = (num(t_41885) * 5.2);
return made(SHAPE(1117), {Value((0.87 + (0.03 * num(({ const Value t88916[] = {Value((b_41886 * 2.0))}; call(G.cos_239, undefined, t88916, uint32_t(1)); }))))), Value((0.06 * num(({ const Value t88917[] = {Value(b_41886)}; call(G.sin_238, undefined, t88917, uint32_t(1)); })))), Value((0.08 * num(({ const Value t88918[] = {Value(b_41886)}; call(G.sin_238, undefined, t88918, uint32_t(1)); })))), listed({Value(0.26), Value(((-0.14) + (0.2 * num(({ const Value t88919[] = {Value(b_41886)}; call(G.sin_238, undefined, t88919, uint32_t(1)); })))))}), listed({Value(0.18), Value(((-0.14) - (0.2 * num(({ const Value t88920[] = {Value(b_41886)}; call(G.sin_238, undefined, t88920, uint32_t(1)); })))))}), listed({listed({Value(0.12), Value((0.1 * num(({ const Value t88921[] = {Value(0.0), ({ const Value t88922[] = {Value(b_41886)}; call(G.sin_238, undefined, t88922, uint32_t(1)); })}; call(G.max_241, undefined, t88921, uint32_t(2)); }))))}), listed({Value((-0.1)), Value((0.1 * num(({ const Value t88923[] = {Value(0.0), Value((-num(({ const Value t88924[] = {Value(b_41886)}; call(G.sin_238, undefined, t88924, uint32_t(1)); }))))}; call(G.max_241, undefined, t88923, uint32_t(2)); }))))})})});
}
// jack 7860
Value w6253(const Call& c) { Globals& G = *now_; (void)c;     Value t_41943 = c[0]; 
Value u_41944 = ({ const Value t89022[] = {({ const Value t89023[] = {Value((num(t_41943) * 4.0))}; call(G.sin_238, undefined, t89023, uint32_t(1)); })}; call(G.abs_240, undefined, t89022, uint32_t(1)); });
return made(SHAPE(1134), {({ const Value t89024[] = {listed({Value(0.2), Value((-0.46))}), listed({Value(0.16), Value(0.52)}), u_41944}; call(G.mid2_250, undefined, t89024, uint32_t(3)); }), ({ const Value t89025[] = {listed({Value((-0.16)), Value((-0.46))}), listed({Value((-0.14)), Value(0.52)}), u_41944}; call(G.mid2_250, undefined, t89025, uint32_t(3)); }), listed({listed({Value((0.06 + (0.24 * num(u_41944)))), Value(0.0)}), listed({Value(((-0.04) - (0.24 * num(u_41944)))), Value(0.0)})}), Value((0.1 * num(({ const Value t89026[] = {({ const Value t89027[] = {Value((num(t_41943) * 8.0))}; call(G.sin_238, undefined, t89027, uint32_t(1)); })}; call(G.abs_240, undefined, t89026, uint32_t(1)); }))))});
}
// pick 10255
Value w6349(const Call& c) { (void)c;     Value r_42198 = c[0]; const Value t89383 = listOf(c[1]); Value a2_42199 = element(t89383, 0.0); Value b_42200 = element(t89383, 1.0); 
return add(a2_42199, Value(((num(b_42200) - num(a2_42199)) * num(r_42198))));
}
// make 10278
Value w6354(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_42217 = c[0]; Value kind3_42218 = c[1]; Value name_42219 = c[2]; Value i_42220 = c[3]; Value t89410 = c[4]; if (t89410.undef()) t89410 = Value(0.0); Value t_42221 = t89410; 
Value w_42222 = get(self, NM(32), SITE(58172)); Value sd_42223 = get(w_42222, NM(296), SITE(58173)); Value k_42225 = element(G.KIND2_355, kind3_42218); Value RG_42226 = get(get(w_42222, NM(287), SITE(58174)), NM(507), SITE(58175)); Value half5_42227 = ({ const Value t89411[] = {f6355(2.0, sd_42223, i_42220, t_42221), get(k_42225, NM(458), SITE(58176))}; call(G.pick_358, undefined, t89411, uint32_t(2)); }); Value near11_42228 = ({ const Value t89412[] = {f6355(3.0, sd_42223, i_42220, t_42221), get(k_42225, NM(346), SITE(58177))}; call(G.pick_358, undefined, t89412, uint32_t(2)); }); Value b_42229 = made(SHAPE(1150), {s2_42217, kind3_42218, k_42225, half5_42227, near11_42228, (truthy(get(k_42225, NM(100), SITE(58180))) ? add(near11_42228, ({ const Value t89413[] = {f6355(4.0, sd_42223, i_42220, t_42221), get(k_42225, NM(64), SITE(58178))}; call(G.pick_358, undefined, t89413, uint32_t(2)); })) : Value((num(near11_42228) * num(({ const Value t89414[] = {f6355(4.0, sd_42223, i_42220, t_42221), get(k_42225, NM(449), SITE(58179))}; call(G.pick_358, undefined, t89414, uint32_t(2)); }))))), add(Value((num(i_42220) * 7.0)), t_42221), name_42219});
for (Walk t89415(listed({Value((-1.6)), Value((-1.15)), Value((-0.6)), Value(0.0), Value(0.6), Value(1.15), Value(1.6)})); t89415.next();) { Value u_42231 = t89415.now();
{
Value R3_42232 = ({ const Value t89416 = w_42222; ({ const Value t89417[] = {add(s2_42217, Value((num(u_42231) * num(half5_42227))))}; invoke(t89416, NM(515), SITE(58181), t89417, uint32_t(1)); }); });
for (Walk t89418(listed({element(R3_42232, 0.0), element(R3_42232, 1.0)})); t89418.next();) { Value q2_42233 = t89418.now();
if (truthy(({ const bool t89422 = !equal(q2_42233, name_42219); !t89422 ? Value(t89422) : ({ const Value t89421 = ({ const Value t89420 = ({ const Value t89419 = get(element(RG_42226, q2_42233), NM(575), SITE(58182)); truthy(t89419) ? t89419 : get(element(RG_42226, q2_42233), NM(536), SITE(58183)); }); truthy(t89420) ? t89420 : get(element(RG_42226, q2_42233), NM(290), SITE(58184)); }); truthy(t89421) ? t89421 : get(element(RG_42226, q2_42233), NM(314), SITE(58185)); }); }))) {
return null;
}
}
}
}
for (Walk t89423(({ const Value t89424 = w_42222; ({ const Value t89425[] = {Value(((num(s2_42217) - (num(half5_42227) * 1.2)) - 300.0)), add(add(s2_42217, Value((num(half5_42227) * 1.2))), Value(300.0))}; invoke(t89424, NM(303), SITE(58186), t89425, uint32_t(2)); }); })); t89423.next();) { Value o_42234 = t89423.now();
{
Value a2_42235 = get(o_42234, NM(283), SITE(58187)); Value e_42236 = ({ const Value t89426 = get(o_42234, NM(85), SITE(58188)); !t89426.none() ? t89426 : get(o_42234, NM(283), SITE(58189)); });
if (equal(get(o_42234, NM(9), SITE(58190)), TX(311))) {
{
if (((equal(get(o_42234, NM(286), SITE(58191)), TX(319)) && !equal(kind3_42218, TX(1910))) || ((({ Value t89427 = get(o_42234, NM(298), SITE(58192)); less(t89427, Value((num(near11_42228) * 0.62)), 1); }) && ({ Value t89428 = get(o_42234, NM(298), SITE(58193)); less(t89428, Value((num(get(b_42229, NM(449), SITE(58194))) * 1.12)), 0); })) && ({ double t89429 = std::fabs((num(a2_42235) - num(s2_42217))); less(Value(t89429), add(half5_42227, Value(60.0)), 0); })))) {
return null;
}
}
} else {
if (((((((((equal(get(o_42234, NM(9), SITE(58195)), TX(211)) || equal(get(o_42234, NM(9), SITE(58196)), TX(212))) || equal(get(o_42234, NM(9), SITE(58197)), TX(17))) || equal(get(o_42234, NM(9), SITE(58198)), TX(18))) || equal(get(o_42234, NM(9), SITE(58199)), TX(253))) || equal(get(o_42234, NM(9), SITE(58200)), TX(213))) && less(e_42236, Value(((num(s2_42217) - num(half5_42227)) - 60.0)), 1)) && less(a2_42235, add(add(s2_42217, half5_42227), Value(60.0)), 0)) && !(less(near11_42228, Value(2000.0), 1) && !equal(get(o_42234, NM(9), SITE(58201)), TX(253))))) {
return null;
}
}
}
}
{ double q2_42237 = 0.0;
for (; (q2_42237 < 4.0); (q2_42237 = (q2_42237 + 1.0)), (void)({ const Value t89430 = b_42229; const Value t89432 = get(t89430, NM(458), SITE(58202)); const double t89433 = (num(t89432) * 0.7); set(t89430, NM(458), Value(t89433), SITE(58203)); t89433; })) {
if (truthy(({ const Value t89435 = self; ({ const Value t89436[] = {b_42229, ({ const Value t89437[] = {f6355(5.0, sd_42223, i_42220, t_42221), get(k_42225, NM(565), SITE(58204))}; call(G.pick_358, undefined, t89437, uint32_t(2)); })}; invoke(t89435, NM(537), SITE(58205), t89436, uint32_t(2)); }); }))) {
return b_42229;
}
} }
return null;
}
// tri 11287
Value w6431(const Call& c) { (void)c;     Value P14_42716 = c[0]; Value a2_42717 = c[1]; Value b_42718 = c[2]; Value w_42719 = c[3]; Value h4_42720 = c[4]; Value q2_42721 = c[5]; Value t90601 = c[6]; if (t90601.undef()) t90601 = Value(0.5); Value ov3_42722 = t90601; 
return ({ const Value t90602 = P14_42716; ({ const Value t90603[] = {listed({listed({Value((num(a2_42717) - num(ov3_42722))), Value((num(b_42718) - 0.3))}), listed({add(a2_42717, Value((num(w_42719) / 2.0))), add(b_42718, h4_42720)}), listed({add(add(a2_42717, w_42719), ov3_42722), Value((num(b_42718) - 0.3))})}), ({ const Value t90604 = P14_42716; ({ const Value t90605[] = {q2_42721}; invoke(t90604, NM(375), SITE(59047), t90605, uint32_t(1)); }); })}; invoke(t90602, NM(129), SITE(59048), t90603, uint32_t(2)); }); });
}
// function 11568
Value w6462(const Call& c) { (void)c;   const Value K_42863 = c.fn->held_()[0]; const Value mat5_42869 = c.fn->held_()[1]; const Value css11_42865 = c.fn->held_()[2]; const Value mixc12_42866 = c.fn->held_()[3]; const Value z_42864 = c.fn->held_()[4]; const Value L2_42867 = c.fn->held_()[5]; const double dark4_42868 = num(c.fn->held_()[6]);  Value q2_42872 = c[0]; 
return (less(get(K_42863, NM(445), SITE(59246)), Value(0.3), 1) ? f6461(listed({Value(222.0), Value(229.0), Value(236.0)}), undefined, css11_42865, mixc12_42866, K_42863, z_42864, L2_42867, dark4_42868) : ({ const Value t91032[] = {({ const Value t91033[] = {({ const Value t91034 = K_42863; ({ const Value t91035[] = {z_42864, ({ const Value t91036 = L2_42867; ({ const Value t91037[] = {q2_42872}; invoke(t91036, NM(493), SITE(59243), t91037, uint32_t(1)); }); })}; invoke(t91034, NM(408), SITE(59244), t91035, uint32_t(2)); }); }), get(L2_42867, NM(287), SITE(59245)), Value(dark4_42868)}; call(mixc12_42866, undefined, t91033, uint32_t(3)); })}; call(css11_42865, undefined, t91032, uint32_t(1)); }));
}
// calves 13150
Value w6581(const Call& c) { (void)c;     Value K_43615 = c[0]; Value q2_43616 = c[1]; 
(void)({ const Value t92925 = K_43615; ({ const Value t92926[] = {q2_43616, TX(6028), made(SHAPE(869), {Value(4.0)})}; invoke(t92925, NM(1427), SITE(60537), t92926, uint32_t(3)); }); });
return undefined;
}
// wake2 14108
Value w6634(const Call& c) { Globals& G = *now_; (void)c;     Value K_44031 = c[0]; Value P14_44032 = c[1]; Value a2_44033 = c[2]; Value len_44034 = c[3]; Value t94402 = c[4]; if (t94402.undef()) t94402 = Value(0.9); Value w_44035 = t94402; 
(void)({ const Value t94403 = P14_44032; ({ const Value t94404[] = {listed({listed({listed({a2_44033, Value(0.1)}), listed({Value((num(a2_44033) - num(len_44034))), Value((-0.2))})}), listed({listed({Value((num(a2_44033) - (num(len_44034) * 0.1))), Value((-0.35))}), listed({Value((num(a2_44033) - (num(len_44034) * 0.8))), Value((-0.6))})})}), ({ const Value t94405 = K_44031; ({ const Value t94406[] = {({ const Value t94407 = K_44031; ({ const Value t94408[] = {get(get(K_44031, NM(97), SITE(61686)), NM(92), SITE(61687)), G.WHITE2_339, Value((0.5 * num(get(get(K_44031, NM(97), SITE(61688)), NM(389), SITE(61689)))))}; invoke(t94407, NM(360), SITE(61690), t94408, uint32_t(3)); }); }), Value(0.4)}; invoke(t94405, NM(359), SITE(61691), t94406, uint32_t(2)); }); }), w_44035}; invoke(t94403, NM(372), SITE(61692), t94404, uint32_t(3)); }); });
return undefined;
}
// paddle 14833
Value w6679(const Call& c) { Globals& G = *now_; (void)c;     Value K_44470 = c[0]; Value i_44471 = c[1]; Value T4_44472 = c[2]; 
Value A3_44473 = ({ const Value t95696[] = {K_44470, i_44471, T4_44472, Value(4.0), Value(520.0)}; call(G.afloat_476, undefined, t95696, uint32_t(5)); });
if (!truthy(A3_44473)) {
return undefined;
}
Value P14_44474 = ({ Value t95697 = get(A3_44473, NM(807), SITE(62451)); f228(K_44470, t95697, made(SHAPE(173), {get(A3_44473, NM(121), SITE(62452))})); });
(void)({ const Value t95698[] = {K_44470, P14_44474, Value((-31.0)), Value(34.0)}; call(G.wake2_475, undefined, t95698, uint32_t(4)); });
(void)({ const Value t95699 = P14_44474; ({ const Value t95700[] = {listed({listed({Value((-31.0)), Value(0.1)}), listed({Value((-32.0)), Value(1.9)}), listed({Value(27.0), Value(1.9)}), listed({Value(33.0), Value(2.9)}), listed({Value(30.0), Value(0.1)})}), listed({Value(222.0), Value(222.0), Value(214.0)})}; invoke(t95699, NM(129), SITE(62453), t95700, uint32_t(2)); }); });
(void)({ const Value t95701 = P14_44474; ({ const Value t95702[] = {listed({listed({listed({Value((-32.0)), Value(1.5)}), listed({Value(31.0), Value(2.1)})})}), listed({Value(70.0), Value(120.0), Value(84.0)}), Value(Jmax(1.0, (0.3 * num(get(A3_44473, NM(361), SITE(62454))))))}; invoke(t95701, NM(372), SITE(62455), t95702, uint32_t(3)); }); });
(void)({ const Value t95703 = P14_44474; ({ const Value t95704[] = {Value((-25.0)), Value(1.9), Value(42.0), Value(2.3), listed({Value(230.0), Value(226.0), Value(212.0)})}; invoke(t95703, NM(259), SITE(62456), t95704, uint32_t(5)); }); });
(void)({ const Value t95705 = P14_44474; ({ const Value t95706[] = {Value((-23.6)), Value(2.4), Value(14.0), Value(1.0), Value(2.9), Value(0.0), Value(1.8), Value(1.1), get(i_44471, NM(296), SITE(62457)), made(SHAPE(435), {Value(1.0)})}; invoke(t95705, NM(380), SITE(62458), t95706, uint32_t(10)); }); });
(void)({ const Value t95707 = P14_44474; ({ const Value t95708[] = {Value((-26.0)), Value(4.2), Value(44.0), Value(0.4), listed({Value(150.0), Value(104.0), Value(66.0)})}; invoke(t95707, NM(259), SITE(62459), t95708, uint32_t(5)); }); });
(void)({ const Value t95709 = P14_44474; ({ const Value t95710[] = {listed({listed({listed({Value((-25.0)), Value(6.8)}), listed({Value(15.0), Value(6.8)})}), listed({listed({Value((-25.0)), Value(4.4)}), listed({Value((-25.0)), Value(6.8)})}), listed({listed({Value((-12.0)), Value(4.4)}), listed({Value((-12.0)), Value(6.8)})}), listed({listed({Value(15.0), Value(4.4)}), listed({Value(15.0), Value(6.8)})})}), get(P14_44474, NM(365), SITE(62460)), Value(0.8)}; invoke(t95709, NM(372), SITE(62461), t95710, uint32_t(3)); }); });
(void)({ const Value t95711 = P14_44474; ({ const Value t95712[] = {listed({listed({Value((-26.0)), Value(6.8)}), listed({Value((-25.0)), Value(7.4)}), listed({Value((-10.0)), Value(7.4)}), listed({Value((-9.0)), Value(6.8)})}), listed({Value(214.0), Value(206.0), Value(184.0)})}; invoke(t95711, NM(129), SITE(62462), t95712, uint32_t(2)); }); });
(void)({ const Value t95713 = P14_44474; ({ const Value t95714[] = {listed({listed({Value((-6.0)), Value(0.1)}), listed({Value((-6.0)), Value(3.6)}), listed({Value((-3.4)), Value(5.6)}), listed({Value(2.4), Value(5.6)}), listed({Value(5.0), Value(3.6)}), listed({Value(5.0), Value(0.1)})}), listed({Value(216.0), Value(210.0), Value(194.0)})}; invoke(t95713, NM(129), SITE(62463), t95714, uint32_t(2)); }); });
Value l_44475 = Value(array());
{ double e_44476 = 0.0;
for (; (e_44476 < 7.0); (e_44476 = (e_44476 + 1.0))) {
{
double u_44477 = ((e_44476 / 6.0) * M_PI);
(void)({ const Value t95716 = l_44475; ({ const Value t95717[] = {listed({listed({Value((-0.5)), Value(1.2)}), listed({Value(((-0.5) + (std::cos(u_44477) * 4.2))), Value((1.2 + (std::sin(u_44477) * 3.6)))})})}; invoke(t95716, NM(5), SITE(62464), t95717, uint32_t(1)); }); });
}
} }
(void)({ const Value t95718 = P14_44474; ({ const Value t95719[] = {l_44475, listed({Value(150.0), Value(62.0), Value(50.0)}), Value(0.8)}; invoke(t95718, NM(372), SITE(62465), t95719, uint32_t(3)); }); });
(void)({ const Value t95720 = P14_44474; ({ const Value t95721[] = {Value(5.6), Value(4.6), Value(4.0), Value(2.6), listed({Value(226.0), Value(220.0), Value(204.0)})}; invoke(t95720, NM(259), SITE(62466), t95721, uint32_t(5)); }); });
(void)({ const Value t95722 = P14_44474; ({ const Value t95723[] = {Value((-1.4)), Value(5.6), Value(1.9), Value(9.0), listed({Value(66.0), Value(68.0), Value(72.0)})}; invoke(t95722, NM(259), SITE(62467), t95723, uint32_t(5)); }); });
(void)({ const Value t95724 = P14_44474; ({ const Value t95725[] = {Value((-1.4)), Value(11.4), Value(1.9), Value(1.2), listed({Value(206.0), Value(188.0), Value(130.0)}), Value(false)}; invoke(t95724, NM(259), SITE(62468), t95725, uint32_t(6)); }); });
(void)({ const Value t95726 = P14_44474; ({ const Value t95727[] = {Value((-0.4)), Value(15.0), Value(0.7), Value(3.4), Value(13.0), Value(0.42), Value(9.0), listed({Value(120.0), Value(118.0), Value(116.0)})}; invoke(t95726, NM(386), SITE(62469), t95727, uint32_t(8)); }); });
{ double e_44478 = 0.0;
for (; (e_44478 < 13.0); (e_44478 = (e_44478 + 1.0))) {
if (((less(({ const Value t95729 = T4_44472; ({ const Value t95730[] = {Value(5.0), Value(e_44478)}; invoke(t95729, NM(313), SITE(62470), t95730, uint32_t(2)); }); }), Value(0.75), 0) && less(get(get(K_44470, NM(309), SITE(62471)), NM(293), SITE(62472)), Value(0.1), 0)) && less(get(get(K_44470, NM(97), SITE(62473)), NM(465), SITE(62474)), Value((-3.0)), 1))) {
(void)({ const Value t95731 = P14_44474; ({ const Value t95732[] = {Value(((-23.0) + (e_44478 * 1.4))), Value(4.6), Value(0.55), Value(1.4), ({ Value t95733 = listed({listed({Value(168.0), Value(74.0), Value(52.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(196.0), Value(178.0), Value(120.0)}), listed({Value(92.0), Value(122.0), Value(86.0)})}); element(t95733, Jmod(e_44478, 4.0)); }), Value(false)}; invoke(t95731, NM(259), SITE(62475), t95732, uint32_t(6)); }); });
}
} }
(void)({ const Value t95734 = P14_44474; ({ const Value t95735[] = {listed({listed({listed({Value((-31.0)), Value(2.0)}), listed({Value((-31.0)), Value(5.0)})})}), get(P14_44474, NM(365), SITE(62476)), Value(0.8)}; invoke(t95734, NM(372), SITE(62477), t95735, uint32_t(3)); }); });
(void)({ const Value t95736[] = {K_44470, P14_44474, Value((-31.0)), Value(31.0), Value(2.4)}; call(G.mirror_351, undefined, t95736, uint32_t(5)); });
return undefined;
}
// manor 14918
Value w6684(const Call& c) { (void)c;     Value K_44518 = c[0]; Value i_44519 = c[1]; Value T4_44520 = c[2]; 
Value P14_44521 = f228(K_44518, T4_44520, made(SHAPE(1161), {Value(1.0)})); Value wall4_44522 = ({ Value t95864 = listed({listed({Value(226.0), Value(218.0), Value(196.0)}), listed({Value(228.0), Value(204.0), Value(150.0)}), listed({Value(216.0), Value(206.0), Value(200.0)})}); element(t95864, double(i32((num(({ const Value t95862 = T4_44520; ({ const Value t95863[] = {Value(1.0)}; invoke(t95862, NM(313), SITE(62552), t95863, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); });
(void)({ const Value t95865 = P14_44521; ({ const Value t95866[] = {Value((-27.0)), Value((-0.3)), Value(54.0), Value(9.4), Value(5.4), wall4_44522, listed({Value(132.0), Value(76.0), Value(60.0)}), Value(4.0)}; invoke(t95865, NM(169), SITE(62553), t95866, uint32_t(8)); }); });
(void)({ const Value t95867 = P14_44521; ({ const Value t95868[] = {Value((-25.4)), Value(1.1), Value(17.0), Value(2.0), Value(3.1), Value(4.0), Value(1.3), Value(2.3), get(i_44519, NM(296), SITE(62554)), made(SHAPE(1197), {listed({Value(234.0), Value(232.0), Value(222.0)}), Value(0.97)})}; invoke(t95867, NM(380), SITE(62555), t95868, uint32_t(10)); }); });
(void)({ const Value t95869 = P14_44521; ({ const Value t95870[] = {Value((-7.4)), Value((-0.3)), Value(14.8), Value(10.4), wall4_44522}; invoke(t95869, NM(259), SITE(62556), t95870, uint32_t(5)); }); });
(void)({ const Value t95871 = P14_44521; ({ const Value t95872[] = {listed({listed({Value((-8.4)), Value(10.0)}), listed({Value(0.0), Value(14.6)}), listed({Value(8.4), Value(10.0)})}), listed({Value(234.0), Value(230.0), Value(218.0)})}; invoke(t95871, NM(129), SITE(62557), t95872, uint32_t(2)); }); });
{ double e_44523 = 0.0;
for (; (e_44523 < 5.0); (e_44523 = (e_44523 + 1.0))) {
(void)({ const Value t95874 = P14_44521; ({ const Value t95875[] = {Value(((-6.9) + (e_44523 * 3.2))), Value(0.0), Value(1.0), Value(10.0), listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t95874, NM(259), SITE(62558), t95875, uint32_t(5)); }); });
} }
(void)({ const Value t95876 = P14_44521; ({ const Value t95877[] = {Value((-5.4)), Value(1.1), Value(4.0), Value(2.0), Value(3.2), Value(4.2), Value(1.5), Value(2.6), add(get(i_44519, NM(296), SITE(62559)), Value(1.0))}; invoke(t95876, NM(380), SITE(62560), t95877, uint32_t(9)); }); });
(void)({ const Value t95878 = P14_44521; ({ const Value t95879[] = {Value((-9.0)), Value((-0.3)), Value(18.0), Value(0.7), listed({Value(190.0), Value(184.0), Value(172.0)})}; invoke(t95878, NM(259), SITE(62561), t95879, uint32_t(5)); }); });
(void)({ const Value t95880 = P14_44521; ({ const Value t95881[] = {Value(0.0), Value(11.8), Value(0.9), listed({Value(120.0), Value(128.0), Value(128.0)})}; invoke(t95880, NM(130), SITE(62562), t95881, uint32_t(4)); }); });
for (Walk t95882(listed({Value((-16.0)), Value(14.0)})); t95882.next();) { Value a2_44524 = t95882.now();
(void)({ const Value t95883 = P14_44521; ({ const Value t95884[] = {a2_44524, Value(13.0), Value(1.5), Value(2.6), listed({Value(160.0), Value(110.0), Value(92.0)})}; invoke(t95883, NM(259), SITE(62563), t95884, uint32_t(5)); }); });
}
(void)({ const Value t95885 = P14_44521; ({ const Value t95886[] = {Value((-38.0)), Value(0.0), Value(19.0), TX(51), Value(2.0)}; invoke(t95885, NM(387), SITE(62564), t95886, uint32_t(5)); }); });
(void)({ const Value t95887 = P14_44521; ({ const Value t95888[] = {Value(38.0), Value(0.0), Value(21.0), TX(51), Value(4.0)}; invoke(t95887, NM(387), SITE(62565), t95888, uint32_t(5)); }); });
(void)({ const Value t95889 = P14_44521; ({ const Value t95890[] = {Value((-49.0)), Value(0.0), Value(15.0), TX(51), Value(5.0)}; invoke(t95889, NM(387), SITE(62566), t95890, uint32_t(5)); }); });
(void)({ const Value t95891 = P14_44521; ({ const Value t95892[] = {listed({listed({Value((-27.0)), Value(0.0)}), listed({Value((-27.0)), Value(9.0)}), listed({Value(27.0), Value(9.0)}), listed({Value(27.0), Value(0.0)})}), Value(0.25), Value(0.4)}; invoke(t95891, NM(378), SITE(62567), t95892, uint32_t(3)); }); });
if (less(get(T4_44520, NM(361), SITE(62568)), Value(1.2), 1)) {
(void)({ const Value t95893 = P14_44521; ({ const Value t95894[] = {Value(0.0), Value((-0.9)), Value(8.0), Value(0.5), (less(get(K_44518, NM(445), SITE(62569)), Value(0.4), 1) ? listed({Value(214.0), Value(221.0), Value(228.0)}) : listed({Value(96.0), Value(124.0), Value(66.0)}))}; invoke(t95893, NM(374), SITE(62570), t95894, uint32_t(5)); }); });
}
return undefined;
}
// behind 15674
Value w6748(const Call& c) { (void)c;     Value name_45007 = c[0]; 
return Value(function(w6749, "", 3, {name_45007}, 2));
}
// bikes 16807
Value w6837(const Call& c) { Globals& G = *now_; (void)c;     Value K_45339 = c[0]; Value q2_45340 = c[1]; Value T4_45341 = c[2]; 
Value P14_45342 = f228(K_45339, T4_45341, undefined);
(void)({ const Value t97885 = P14_45342; ({ const Value t97886[] = {listed({listed({listed({Value((-4.0)), Value(0.7)}), listed({Value(4.0), Value(0.7)})})}), get(P14_45342, NM(365), SITE(63795)), Value(1.2)}; invoke(t97885, NM(372), SITE(63796), t97886, uint32_t(3)); }); });
{ double e_45343 = 0.0;
for (; (e_45343 < 7.0); (e_45343 = (e_45343 + 1.0))) {
{
double a2_45344 = ((-3.6) + (e_45343 * 1.2));
(void)({ const Value t97888 = P14_45342; ({ const Value t97889[] = {Value((a2_45344 - 0.3)), Value(0.34), Value(0.33), null}; invoke(t97888, NM(130), SITE(63797), t97889, uint32_t(4)); }); });
(void)({ const Value t97890 = P14_45342; ({ const Value t97891[] = {Value((a2_45344 + 0.55)), Value(0.34), Value(0.33), null}; invoke(t97890, NM(130), SITE(63798), t97891, uint32_t(4)); }); });
(void)({ const Value t97892 = P14_45342; ({ const Value t97893[] = {listed({listed({listed({Value((a2_45344 - 0.3)), Value(0.34)}), listed({Value(a2_45344), Value(0.8)}), listed({Value((a2_45344 + 0.45)), Value(0.8)}), listed({Value((a2_45344 + 0.55)), Value(0.34)})}), listed({listed({Value(a2_45344), Value(0.8)}), listed({Value((a2_45344 + 0.2)), Value(0.34)}), listed({Value((a2_45344 + 0.45)), Value(0.8)})})}), ({ Value t97894 = listed({listed({Value(180.0), Value(60.0), Value(50.0)}), listed({Value(60.0), Value(100.0), Value(150.0)}), listed({Value(200.0), Value(170.0), Value(70.0)})}); element(t97894, Jmod(e_45343, 3.0)); }), Value(1.2)}; invoke(t97892, NM(372), SITE(63799), t97893, uint32_t(3)); }); });
}
} }
if (truthy(({ const Value t97897 = ({ const Value t97895[] = {K_45339}; call(G.out_539, undefined, t97895, uint32_t(1)); }); !truthy(t97897) ? t97897 : ({ const Value t97896[] = {K_45339}; call(G.warm2_540, undefined, t97896, uint32_t(1)); }); }))) {
{
Value g_45345 = ({ const Value t97898[] = {K_45339, Value(60.0), Value(4.2), Value((num(({ const Value t97899 = T4_45341; ({ const Value t97900[] = {Value(1.0)}; invoke(t97899, NM(313), SITE(63800), t97900, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_347, undefined, t97898, uint32_t(4)); });
(void)({ const Value t97901[] = {K_45339, q2_45340, ({ Value t97902 = get(q2_45340, NM(283), SITE(63801)); add(t97902, get(g_45345, NM(0), SITE(63802))); }), get(g_45345, NM(121), SITE(63803)), get(g_45345, NM(1212), SITE(63804)), Value(1.0)}; call(G.cyc_542, undefined, t97901, uint32_t(6)); });
(void)({ const Value t97903[] = {K_45339, q2_45340, Value(({ Value t97905 = ({ Value t97904 = get(q2_45340, NM(283), SITE(63805)); add(t97904, get(g_45345, NM(0), SITE(63806))); }); (num(t97905) - (num(get(g_45345, NM(121), SITE(63807))) * 3.0)); })), get(g_45345, NM(121), SITE(63808)), get(g_45345, NM(1212), SITE(63809)), Value(2.0)}; call(G.cyc_542, undefined, t97903, uint32_t(6)); });
}
}
return undefined;
}
// function 17208
Value w6872(const Call& c) { Globals& G = *now_; (void)c;   const double R3_45574 = num(c.fn->held_()[0]);  Value __45576 = c[0]; Value e_45577 = c[1]; 
double u_45578 = ((num(e_45577) * G.TAU8_338) / 10.0);
return listed({listed({Value(((-std::cos(u_45578)) * R3_45574)), Value(((R3_45574 + 0.7) - (std::sin(u_45578) * R3_45574)))}), listed({Value((std::cos(u_45578) * R3_45574)), Value(((R3_45574 + 0.7) + (std::sin(u_45578) * R3_45574)))})});
}
// birch 17476
Value w6896(const Call& c) { (void)c;     Value set7_45727 = c[0]; Value h4_45728 = c[1]; 
return ({ const Value t98996[] = {Value(6.0), Value(function(w6897, "", 1, {h4_45728}, 2))}; call(set7_45727, undefined, t98996, uint32_t(2)); });
}
// car 20136
Value w7004(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_46039 = c[0]; 
Value art2_46040 = ({ Value t99701; t99701 = ({ const Value t99702 = get(get(self, NM(807), SITE(65092)), NM(1373), SITE(65093)); if (t99702.none()) goto L99700; get(t99702, NM(1376), SITE(65094)); }); L99700: t99701; });
Value l_46041 = ({ const Value t99703 = get(q2_46039, NM(1371), SITE(65095)); ({ const Value t99704[] = {Value(function(w7005, "", 1, {art2_46040}, 2))}; invoke(t99703, NM(4), SITE(65096), t99704, uint32_t(1)); }); });
return ({ const Value t99705[] = {(truthy(lengthOf(l_46041, SITE(65098))) ? l_46041 : get(q2_46039, NM(1371), SITE(65097))), ({ const Value t99706 = self; invoke(t99706, NM(1282), SITE(65099), nullptr, uint32_t(0)); })}; call(G.pick2_631, undefined, t99705, uint32_t(2)); });
}
// plan 20349
Value w7025(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_46161 = c[0]; Value v_46162 = c[1]; Value c2_46163 = c[2]; 
Value T4_46164 = get(self, NM(807), SITE(65457)); Value w_46165 = get(T4_46164, NM(32), SITE(65458));
{ Box* x_46166 = box(add(s2_46161, Value(Jmax(1900.0, (num(v_46162) * num(({ const Value t100048 = self; ({ const Value t100049[] = {Value(55.0), Value(100.0)}; invoke(t100048, NM(546), SITE(65459), t100049, uint32_t(2)); }); }))))))); double n3_46167 = 0.0;
for (bool t100047 = false;; t100047 = true) { if (t100047) { x_46166 = box(x_46166->v); (n3_46167 = (n3_46167 + 1.0));
(void)(x_46166->v = add(x_46166->v, Value(130.0)));
 } if (!(n3_46167 < 60.0)) break;
{
bool ok2_46168 = true;
for (Walk t100050(listed({Value((-60.0)), Value(0.0), Value(60.0)})); t100050.next();) { Value a2_46169 = t100050.now();
{
Value q2_46170 = ({ const Value t100051 = get(T4_46164, NM(1212), SITE(65460)); ({ const Value t100052[] = {add(x_46166->v, a2_46169)}; invoke(t100051, NM(6), SITE(65461), t100052, uint32_t(1)); }); });
if (truthy(({ const Value t100060 = ({ const Value t100056 = ({ const Value t100055 = ({ const Value t100054 = ({ const Value t100053 = get(q2_46170, NM(290), SITE(65462)); truthy(t100053) ? t100053 : get(q2_46170, NM(569), SITE(65463)); }); truthy(t100054) ? t100054 : Value(less(get(q2_46170, NM(596), SITE(65464)), Value((1.0 / 420.0)), 1)); }); truthy(t100055) ? t100055 : Value((std::fabs(num(get(q2_46170, NM(506), SITE(65465)))) > 0.045)); }); truthy(t100056) ? t100056 : Value(equal(get(q2_46170, NM(527), SITE(65466)), TX(314))); }); truthy(t100060) ? t100060 : Value(({ Value t100059 = get(q2_46170, NM(1050), SITE(65467)); !equal(t100059, get(({ const Value t100057 = get(T4_46164, NM(1212), SITE(65468)); ({ const Value t100058[] = {x_46166->v}; invoke(t100057, NM(6), SITE(65469), t100058, uint32_t(1)); }); }), NM(1050), SITE(65470))); })); }))) {
(void)(ok2_46168 = false);
}
}
}
if (truthy(({ const bool t100061 = ok2_46168; !t100061 ? Value(t100061) : get(T4_46164, NM(413), SITE(65471)); }))) {
{
for (Walk t100062(listed({Value((-45.0)), Value((-20.0)), Value(0.0), Value(15.0)})); t100062.next();) { Value a2_46171 = t100062.now();
if (truthy(({ const Value t100070 = ({ const Value t100067 = ({ const Value t100063 = get(T4_46164, NM(413), SITE(65472)); ({ const Value t100064[] = {add(x_46166->v, a2_46171), Value(1.0)}; invoke(t100063, NM(619), SITE(65473), t100064, uint32_t(2)); }); }); truthy(t100067) ? t100067 : ({ const Value t100065 = get(T4_46164, NM(413), SITE(65474)); ({ const Value t100066[] = {add(x_46166->v, a2_46171), Value(1.0)}; invoke(t100065, NM(499), SITE(65475), t100066, uint32_t(2)); }); }); }); truthy(t100070) ? t100070 : Value(less(({ const Value t100068 = get(T4_46164, NM(413), SITE(65476)); ({ const Value t100069[] = {add(x_46166->v, a2_46171), Value(1.0)}; invoke(t100068, NM(1117), SITE(65477), t100069, uint32_t(2)); }); }), Value(1.2), 0)); }))) {
(void)(ok2_46168 = false);
}
}
}
}
if (truthy(({ const bool t100075 = !ok2_46168; t100075 ? Value(t100075) : ({ const Value t100073 = ({ const Value t100071 = w_46165; ({ const Value t100072[] = {Value((num(x_46166->v) - 420.0)), add(x_46166->v, Value(420.0))}; invoke(t100071, NM(303), SITE(65478), t100072, uint32_t(2)); }); }); ({ const Value t100074[] = {Value(function(w7026, "", 1, {Value(reinterpret_cast<uint64_t>(x_46166), 0)}, 2))}; invoke(t100073, NM(8), SITE(65479), t100074, uint32_t(1)); }); }); }))) {
continue;
}
(void)({ const Value t100076 = made(SHAPE(1242), {x_46166->v, get(c2_46163, NM(330), SITE(65480)), null}); set(self, NM(2108), t100076, SITE(65481)); t100076; });
return undefined;
}
} }
return undefined;
}
// function 20810
Value w7075(const Call& c) { (void)c;   const Value w_46417 = c.fn->held_()[0]; const Value T4_46416 = c.fn->held_()[1];  Value s2_46418 = c[0]; 
Value i_46419 = element(({ const Value t100703 = w_46417; ({ const Value t100704[] = {Value((num(s2_46418) - 150.0)), add(s2_46418, Value(150.0)), TX(334)}; invoke(t100703, NM(303), SITE(66179), t100704, uint32_t(3)); }); }), 0.0);
return (truthy(i_46419) ? ({ const Value t100708 = ({ Value t100707 = made(SHAPE(1254), {Value(0.0), Value(1.0)}); element(t100707, element(({ Value t100706 = ({ const Value t100705 = get(T4_46416, NM(90), SITE(66180)); truthy(t100705) ? t100705 : Value(0.0); }); f15(i_46419, t100706, get(w_46417, NM(287), SITE(66181))); }), 0.0)); }); !t100708.none() ? t100708 : Value(2.0); }) : Value(0.0));
}
// meet 20952
Value w7090(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_46467 = c[0]; Value q2_46468 = c[1]; Value W6_46469 = c[2]; Value t100856 = c[3]; if (t100856.undef()) t100856 = Value(1.2); Value pad2_46470 = t100856; 
double d_46471 = ({ Value t100857 = get(q2_46468, NM(283), SITE(66331)); (num(t100857) - num(get(o_46467, NM(283), SITE(66332)))); }); double u_46472 = ({ double t100860 = ({ Value t100858 = get(q2_46468, NM(321), SITE(66333)); (num(t100858) * num(get(q2_46468, NM(121), SITE(66334)))); }); (t100860 - ({ Value t100859 = get(o_46467, NM(321), SITE(66335)); (num(t100859) * num(get(o_46467, NM(121), SITE(66336)))); })); }); Value L2_46473 = add(Value((num(({ Value t100861 = get(q2_46468, NM(11), SITE(66337)); add(t100861, get(o_46467, NM(11), SITE(66338))); })) / 2.0)), pad2_46470);
if ((std::fabs(u_46472) < 0.05)) {
return (less(Value(std::fabs(d_46471)), L2_46473, 0) ? listed({Value(0.0), W6_46469}) : null);
}
Value a2_46474 = Value((((-num(L2_46473)) - d_46471) / u_46472)); Value b_46475 = Value(((num(L2_46473) - d_46471) / u_46472));
if (({ Value t100862 = a2_46474; less(t100862, b_46475, 1); })) {
(void)({ const Value t100863 = listed({b_46475, a2_46474}); const Value t100864 = listOf(t100863); a2_46474 = element(t100864, 0.0); b_46475 = element(t100864, 1.0); t100863; });
}
return ((less(b_46475, Value(0.0), 0) || less(a2_46474, W6_46469, 1)) ? null : listed({Value(Jmax(0.0, num(a2_46474))), Value(Jmin(num(W6_46469), num(b_46475)))}));
}
// ahead 21190
Value w7120(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_46632 = c[0]; Value t101184 = c[1]; if (t101184.undef()) t101184 = Value(1.0); Value secs_46633 = t101184; 
return Value((Jmax(110.0, (std::fabs(num(v_46632)) * 6.5)) * num(secs_46633)));
}
// road 21229
Value w7122(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_46639 = c[0]; Value v_46640 = c[1]; Value N8_46641 = c[2]; 
Value T4_46642 = get(self, NM(807), SITE(66636)); Value q2_46643 = get(T4_46642, NM(583), SITE(66637)); Value p_46644 = ((({ Value t101211 = get(T4_46642, NM(90), SITE(66639)); (num(t101211) - num(({ const Value t101210 = get(self, NM(6), SITE(66640)); !t101210.none() ? t101210 : Value((-9.0)); }))); }) < 0.3) ? get(self, NM(659), SITE(66638)) : null);
(void)({ const Value t101212 = get(T4_46642, NM(90), SITE(66641)); set(self, NM(6), t101212, SITE(66642)); t101212; });
(void)({ const Value t101213 = q2_46643; set(self, NM(659), t101213, SITE(66643)); t101213; });
if (truthy(({ const Value t101217 = ({ const Value t101215 = p_46644; !truthy(t101215) ? t101215 : Value((std::fabs(({ Value t101214 = get(q2_46643, NM(304), SITE(66644)); (num(t101214) - num(get(p_46644, NM(304), SITE(66645)))); })) > 0.000001)); }); !truthy(t101217) ? t101217 : Value((std::fabs(({ Value t101216 = get(q2_46643, NM(304), SITE(66646)); (num(t101216) - num(get(p_46644, NM(304), SITE(66647)))); })) < 0.9)); }))) {
{
double d2_46647 = ({ Value t101218 = get(q2_46643, NM(304), SITE(66648)); (num(t101218) - num(get(p_46644, NM(304), SITE(66649)))); });
if ((d2_46647 < 0.0)) {
{
Value f3_46648 = ({ const Value t101219[] = {Value((({ Value t101220 = get(T4_46642, NM(901), SITE(66650)); (num(t101220) - num(get(p_46644, NM(304), SITE(66651)))); }) + 1.0))}; call(G.clamp_24, undefined, t101219, uint32_t(1)); });
(void)({ const Value t101221 = T4_46642; const Value t101223 = get(t101221, NM(901), SITE(66652)); const Value t101224 = add(t101223, Value((d2_46647 * num(f3_46648)))); set(t101221, NM(901), t101224, SITE(66653)); t101224; });
}
} else {
if ((equal(get(self, NM(88), SITE(66654)), Value(0.0)) && !truthy(get(self, NM(499), SITE(66655))))) {
{
(void)({ const Value t101225 = null; set(self, NM(88), t101225, SITE(66656)); t101225; });
(void)({ const double t101226 = Jround((num(get(p_46644, NM(304), SITE(66657))) - 0.01)); set(self, NM(330), Value(t101226), SITE(66658)); t101226; });
}
}
}
}
}
if (!equal(N8_46641, get(self, NM(304), SITE(66659)))) {
{
if (((equal(get(self, NM(88), SITE(66660)), null) && ({ Value t101227 = get(self, NM(330), SITE(66661)); less(t101227, Value((num(N8_46641) - 1.0)), 1); })) && less(N8_46641, get(self, NM(304), SITE(66662)), 0))) {
(void)({ const double t101228 = (num(N8_46641) - 1.0); set(self, NM(330), Value(t101228), SITE(66663)); t101228; });
}
(void)({ const Value t101229 = N8_46641; set(self, NM(304), t101229, SITE(66664)); t101229; });
}
}
if ((equal(get(self, NM(88), SITE(66665)), null) && ({ Value t101230 = get(self, NM(330), SITE(66666)); less(t101230, Value((num(get(q2_46643, NM(304), SITE(66667))) - 0.5)), 1); }))) {
(void)({ const double t101231 = Jmax(0.0, (std::floor(num(add(get(q2_46643, NM(304), SITE(66668)), Value(0.02)))) - 1.0)); set(self, NM(330), Value(t101231), SITE(66669)); t101231; });
}
if (!equal(get(self, NM(88), SITE(66670)), null)) {
{
(void)({ const double t101235 = ({ Value t101234 = get(self, NM(88), SITE(66671)); Jmin(num(t101234), (num(({ const Value t101232 = self; ({ const Value t101233[] = {s2_46639, v_46640}; invoke(t101232, NM(272), SITE(66672), t101233, uint32_t(2)); }); })) - 1.0)); }); set(self, NM(88), Value(t101235), SITE(66673)); t101235; });
}
}
Value over18_46645 = get(self, NM(2569), SITE(66674)); Value d_46646 = (truthy(over18_46645) ? ({ const Value t101236 = self; ({ const Value t101237[] = {s2_46639, ({ const Value t101238 = self; ({ const Value t101239[] = {v_46640, Value(1.8)}; invoke(t101238, NM(513), SITE(66675), t101239, uint32_t(2)); }); })}; invoke(t101236, NM(619), SITE(66676), t101237, uint32_t(2)); }); }) : null);
(void)({ const Value t101240 = d_46646; set(self, NM(251), t101240, SITE(66677)); t101240; });
if (truthy(get(self, NM(499), SITE(66678)))) {
{
if ((equal(d_46646, null) || less(d_46646, ({ const Value t101241 = self; ({ const Value t101242[] = {v_46640}; invoke(t101241, NM(513), SITE(66679), t101242, uint32_t(1)); }); }), 1))) {
(void)({ const bool t101243 = false; set(self, NM(499), Value(t101243), SITE(66680)); t101243; });
} else {
if (equal(get(self, NM(88), SITE(66681)), null)) {
(void)({ const double t101244 = 0.0; set(self, NM(88), Value(t101244), SITE(66682)); t101244; });
}
}
}
} else {
if ((!equal(d_46646, null) && less(d_46646, ({ const Value t101245 = self; ({ const Value t101246[] = {v_46640}; invoke(t101245, NM(513), SITE(66683), t101246, uint32_t(1)); }); }), 0))) {
{
if ((({ Value t101247 = get(T4_46642, NM(901), SITE(66684)); less(t101247, Value((num(get(q2_46643, NM(304), SITE(66685))) - 0.5)), 1); }) && less(d_46646, Value(Jmax(3.0, (num(v_46640) * 0.3))), 0))) {
{
(void)({ const bool t101248 = true; set(self, NM(499), Value(t101248), SITE(66686)); t101248; });
(void)({ const double t101250 = Jround(Jmax(0.0, ({ Value t101249 = get(T4_46642, NM(901), SITE(66687)); (num(t101249) - num(get(q2_46643, NM(304), SITE(66688)))); }))); set(self, NM(88), Value(t101250), SITE(66689)); t101250; });
}
} else {
if (!equal(get(self, NM(88), SITE(66690)), null)) {
{
(void)({ const Value t101251 = null; set(self, NM(88), t101251, SITE(66691)); t101251; });
(void)({ const double t101253 = Jmax(0.0, (Jmin(num(N8_46641), num(({ const Value t101252[] = {q2_46643, Value(1.0)}; call(G.lanesOf_43, undefined, t101252, uint32_t(2)); }))) - 1.0)); set(self, NM(330), Value(t101253), SITE(66692)); t101253; });
}
}
}
}
}
}
return undefined;
}
// home 21506
Value w7144(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_46792 = c[0]; 
Value T4_46793 = get(self, NM(807), SITE(67083)); Value S37_46794 = get(self, NM(131), SITE(67084)); Value q2_46795 = get(o_46792, NM(659), SITE(67085)); bool wrong_46796 = (less(get(o_46792, NM(121), SITE(67089)), Value(0.0), 1) ? ({ Value t101622 = get(o_46792, NM(6), SITE(67086)); less(t101622, Value((num(get(q2_46795, NM(304), SITE(67087))) - 0.7)), 1); }) : less(get(o_46792, NM(6), SITE(67088)), Value((-0.3)), 1));
if (!wrong_46796) {
{
if (!less(get(o_46792, NM(2543), SITE(67090)), Value(0.0), 1)) {
(void)({ const Value t101623 = ({ 0.0; undefined; }); set(o_46792, NM(2545), t101623, SITE(67091)); t101623; });
}
return undefined;
}
}
double l_46797 = Jmax(0.0, ({ Value t101625 = get(o_46792, NM(632), SITE(67092)); Jmin(num(t101625), (num(({ const Value t101624[] = {q2_46795, get(o_46792, NM(121), SITE(67093))}; call(G.lanesOf_43, undefined, t101624, uint32_t(2)); })) - 1.0)); })); Value z_46798 = ({ const Value t101626 = get(T4_46793, NM(32), SITE(67094)); ({ const Value t101627[] = {get(o_46792, NM(283), SITE(67095)), Value((less(get(o_46792, NM(121), SITE(67097)), Value(0.0), 1) ? l_46797 : (l_46797 - num(get(q2_46795, NM(361), SITE(67096)))))), get(o_46792, NM(121), SITE(67098))}; invoke(t101626, NM(298), SITE(67099), t101627, uint32_t(3)); }); }); Value z0_46799 = ({ const Value t101628 = S37_46794; ({ const Value t101629[] = {o_46792}; invoke(t101628, NM(298), SITE(67100), t101629, uint32_t(1)); }); }); Value free4_46800 = ({ const Value t101630 = S37_46794; ({ const Value t101631[] = {o_46792, z0_46799, z_46798, ({ const Value t101632[] = {o_46792}; call(G.halfOf_678, undefined, t101632, uint32_t(1)); }), ({ const Value t101633 = S37_46794; ({ const Value t101634[] = {o_46792, Value(1.2)}; invoke(t101633, NM(956), SITE(67101), t101634, uint32_t(2)); }); }), Value(G.TINY_686)}; invoke(t101630, NM(357), SITE(67102), t101631, uint32_t(6)); }); });
(void)({ const Value t101635 = add(get(T4_46793, NM(90), SITE(67103)), Value(0.3)); set(o_46792, NM(2546), t101635, SITE(67104)); t101635; });
if ((equal(({ Value t101637; t101637 = ({ const Value t101638 = get(get(T4_46793, NM(811), SITE(67105)), NM(2236), SITE(67106)); if (t101638.none()) goto L101636; get(t101638, NM(1130), SITE(67107)); }); L101636: t101637; }), o_46792) && less(({ const Value t101639 = get(T4_46793, NM(811), SITE(67108)); ({ const Value t101640[] = {o_46792}; invoke(t101639, NM(632), SITE(67109), t101640, uint32_t(1)); }); }), Value(1.15), 0))) {
return undefined;
}
if ((!equal(free4_46800, null) && !less(get(S37_46794, NM(572), SITE(67110)), Value(0.0), 1))) {
{
(void)({ const Value t101641 = ({ 0.0; undefined; }); set(o_46792, NM(1900), t101641, SITE(67111)); t101641; });
(void)({ const double t101642 = 0.0; set(o_46792, NM(2543), Value(t101642), SITE(67112)); t101642; });
(void)({ const double t101643 = l_46797; set(o_46792, NM(2545), Value(t101643), SITE(67113)); t101643; });
}
}
(void)({ const Value t101644 = get(T4_46793, NM(811), SITE(67114)); ({ const Value t101645[] = {o_46792, get(o_46792, NM(2545), SITE(67115)), Value(0.3), Value(true)}; invoke(t101644, NM(1900), SITE(67116), t101645, uint32_t(4)); }); });
return undefined;
}
// function 22927
Value w7198(const Call& c) { (void)c;   const Value s2_47266 = c.fn->held_()[0];  Value i_47269 = c[0]; 
return ({ const Value t103306[] = {({ const Value t103307 = s2_47266; ({ const Value t103308[] = {i_47269, add(i_47269, Value(2.0))}; invoke(t103307, NM(358), SITE(69159), t103308, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1083), SITE(69158)), undefined, t103306, uint32_t(2)); });
}
// function 25261
Value w7233(const Call& c) { Globals& G = *now_; (void)c;     Value X_47457 = c[0]; 
return ({ const Value t103636[] = {G.TOP2_783, X_47457}; call(G.at2_785, undefined, t103636, uint32_t(2)); });
}
// want 26034
Value w7263(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_47572 = c[0]; Value side7_47573 = c[1]; 
Value w_47574 = get(self, NM(32), SITE(69448)); const Value t103805 = listOf(({ const Value t103803 = w_47574; ({ const Value t103804[] = {X_47572}; invoke(t103803, NM(515), SITE(69449), t103804, uint32_t(1)); }); })); Value a2_47575 = element(t103805, 0.0); Value b_47576 = element(t103805, 1.0); Value t_47577 = element(t103805, 2.0); Value R3_47578 = ({ Value t103806 = get(get(w_47574, NM(287), SITE(69450)), NM(507), SITE(69451)); element(t103806, (less(t_47577, Value(0.5), 0) ? a2_47575 : b_47576)); }); Value q2_47579 = ({ const Value t103807 = w_47574; ({ const Value t103808[] = {X_47572}; invoke(t103807, NM(305), SITE(69452), t103808, uint32_t(1)); }); }); Value H5_47580 = ({ const Value t103809 = w_47574; ({ const Value t103810[] = {X_47572}; invoke(t103809, NM(481), SITE(69453), t103810, uint32_t(1)); }); }); Value out7_47581 = (truthy(({ const bool t103813 = less(get(q2_47579, NM(619), SITE(69456)), Value(0.6), 1); t103813 ? Value(t103813) : get(R3_47578, NM(547), SITE(69457)); })) ? Value(3.8) : ({ const Value t103812 = ({ Value t103811 = made(SHAPE(1277), {Value(8.0), Value(9.0)}); element(t103811, get(get(w_47574, NM(287), SITE(69454)), NM(1), SITE(69455))); }); !t103812.none() ? t103812 : Value(5.0); }));
if (truthy(({ const Value t103814 = get(self, NM(436), SITE(69458)); !truthy(t103814) ? t103814 : Value(!truthy(get(R3_47578, NM(547), SITE(69459)))); }))) {
return Value(false);
}
if (truthy(({ const Value t103817 = ({ const Value t103816 = ({ const bool t103815 = equal(get(get(w_47574, NM(287), SITE(69460)), NM(1), SITE(69461)), TX(666)); !t103815 ? Value(t103815) : get(R3_47578, NM(494), SITE(69462)); }); !truthy(t103816) ? t103816 : Value(!truthy(get(R3_47578, NM(529), SITE(69463)))); }); !truthy(t103817) ? t103817 : Value(!equal(get(q2_47579, NM(1), SITE(69464)), TX(1623))); }))) {
return Value(false);
}
if (truthy(({ const Value t103821 = ({ const Value t103818 = self; ({ const Value t103819[] = {X_47572, side7_47573}; invoke(t103818, NM(603), SITE(69465), t103819, uint32_t(2)); }); }); !truthy(t103821) ? t103821 : Value((!equal(get(get(w_47574, NM(287), SITE(69466)), NM(1), SITE(69467)), TX(10)) || less(({ const Value t103820[] = {get(w_47574, NM(296), SITE(69468)), add(Value(90.0), side7_47573), Value((num(X_47572) / 900.0))}; call(G.noise_29, undefined, t103820, uint32_t(3)); }), Value(0.62), 1))); }))) {
return Value(true);
}
Value g_47582 = Value(function(w7264, "g", 1, {H5_47580, X_47572, side7_47573, self}, 2)); Value d_47583 = ({ const Value t103822[] = {Value(60.0)}; call(g_47582, undefined, t103822, uint32_t(1)); });
if (less(d_47583, out7_47581, 1)) {
{
Value a3_47586 = ({ const Value t103823[] = {Value(53.0)}; call(g_47582, undefined, t103823, uint32_t(1)); }); Value b2_47587 = ({ const Value t103824[] = {Value(56.0)}; call(g_47582, undefined, t103824, uint32_t(1)); });
if ((({ double t103826 = (num(a3_47586) / 15.0); double t103827 = ((num(b2_47587) - num(a3_47586)) / 3.0); double t103828 = ((num(d_47583) - num(b2_47587)) / 4.0); Jmax(Jmax(Jmax(t103826, t103827), t103828), ((num(({ const Value t103825[] = {Value(68.0)}; call(g_47582, undefined, t103825, uint32_t(1)); })) - num(d_47583)) / 8.0)); }) > 0.48)) {
return Value(true);
}
}
}
if (({ Value t103830 = ({ const Value t103829[] = {Value(95.0)}; call(g_47582, undefined, t103829, uint32_t(1)); }); less(t103830, Value((5.0 * num(out7_47581))), 1); })) {
return Value(true);
}
for (Walk t103831(({ const Value t103832 = w_47574; ({ const Value t103833[] = {Value((num(X_47572) - 60.0)), add(X_47572, Value(60.0)), TX(211)}; invoke(t103832, NM(303), SITE(69469), t103833, uint32_t(3)); }); })); t103831.next();) { Value i_47588 = t103831.now();
if ((less(X_47572, Value((num(get(i_47588, NM(283), SITE(69470))) - 50.0)), 1) && less(X_47572, add(get(i_47588, NM(85), SITE(69471)), Value(50.0)), 0))) {
return Value(true);
}
}
Value rare4_47584 = ({ const Value t103835 = ({ Value t103834 = made(SHAPE(1278), {Value(0.72), Value(0.66), Value(0.7)}); element(t103834, get(get(w_47574, NM(287), SITE(69472)), NM(1), SITE(69473))); }); !t103835.none() ? t103835 : Value(0.5); });
return Value(((less(get(q2_47579, NM(619), SITE(69474)), Value(0.6), 1) && !equal(get(q2_47579, NM(1), SITE(69475)), TX(1623))) && less(({ const Value t103836[] = {get(w_47574, NM(296), SITE(69476)), add(Value(88.0), side7_47573), Value((num(X_47572) / 640.0))}; call(G.noise_29, undefined, t103836, uint32_t(3)); }), rare4_47584, 1)));
}
// grow3 26054
Value f7269(Value v2_47600, double r_47601, bool on13_47602) { 
return ({ const Value t103856 = v2_47600; ({ const Value t103857[] = {Value(function(w7270, "", 2, {Value(r_47601), v2_47600, Value(on13_47602)}, 2))}; invoke(t103856, NM(41), SITE(69486), t103857, uint32_t(1)); }); });
}
// function 26650
Value w7360(const Call& c) { (void)c;   const Value busy3_47898 = c.fn->held_()[0]; const Value S37_47894 = c.fn->held_()[1]; const Value T4_47900 = c.fn->held_()[2];   
return ({ const Value t104634 = call(busy3_47898, undefined, nullptr, uint32_t(0)); truthy(t104634) ? t104634 : Value(less(get(S37_47894, NM(89), SITE(70115)), T4_47900, 1)); });
}
// shop 27292
Value w7378(const Call& c) { Globals& G = *now_; (void)c;     Value K_47975 = c[0]; Value i_47976 = c[1]; Value B8_47977 = c[2]; Value T4_47978 = c[3]; 
(void)({ const Value t104945 = B8_47977; ({ const Value t104946[] = {Value((-9.0)), Value(0.0), Value(23.0), Value(3.9), ({ const Value t104947 = T4_47978; ({ const Value t104948[] = {listed({Value(176.0), Value(176.0), Value(170.0)})}; invoke(t104947, NM(99), SITE(70299), t104948, uint32_t(1)); }); })}; invoke(t104945, NM(391), SITE(70300), t104946, uint32_t(5)); }); });
(void)({ const Value t104949 = B8_47977; ({ const Value t104950[] = {Value((-9.4)), Value(3.9), Value(23.8), Value(0.8), ({ const Value t104951 = T4_47978; ({ const Value t104952[] = {listed({Value(78.0), Value(84.0), Value(90.0)})}; invoke(t104951, NM(99), SITE(70301), t104952, uint32_t(1)); }); })}; invoke(t104949, NM(391), SITE(70302), t104950, uint32_t(5)); }); });
(void)({ const Value t104953 = T4_47978; ({ const Value t104954[] = {B8_47977}; invoke(t104953, NM(534), SITE(70303), t104954, uint32_t(1)); }); });
(void)({ const Value t104955 = B8_47977; ({ const Value t104956[] = {TX(6219), Value((-8.0)), Value(4.06), Value(0.56), ({ const Value t104957 = K_47975; ({ const Value t104958[] = {listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.92)}; invoke(t104957, NM(359), SITE(70304), t104958, uint32_t(2)); }); })}; invoke(t104955, NM(60), SITE(70305), t104956, uint32_t(5)); }); });
(void)({ const Value t104959[] = {B8_47977, T4_47978, listed({listed({TX(4426), Value((-8.8))}), listed({TX(653), Value(5.1)}), listed({TX(941), Value(7.95)}), listed({TX(6217), Value(8.6)}), listed({TX(6218), Value(12.9)})})}; call(G.front_900, undefined, t104959, uint32_t(3)); });
return undefined;
}
// group 28259
Value w7472(const Call& c) { (void)c;     Value S37_48316 = c[0]; Value who4_48317 = c[1]; Value n3_48318 = c[2]; Value t106352 = c[3]; if (t106352.undef()) t106352 = TX(35); Value from3_48319 = t106352; Value t106353 = c[4]; if (t106353.undef()) t106353 = Value(0.9); Value gap3_48320 = t106353; 
return ({ const Value t106354 = global(NM(319), SITE(71579)); ({ const Value t106355[] = {made(SHAPE(14), {n3_48318}), Value(function(w7473, "", 2, {S37_48316, who4_48317, from3_48319, gap3_48320}, 2))}; invoke(t106354, NM(320), SITE(71580), t106355, uint32_t(2)); }); });
}
// door 29433
Value w7474(const Call& c) { (void)c;     Value S37_48324 = c[0]; 
return ({ const Value t106367 = get(get(S37_48324, NM(906), SITE(71588)), NM(835), SITE(71589)); !t106367.none() ? t106367 : get(S37_48324, NM(0), SITE(71590)); });
}
// function 30756
static Sleeper g7484(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_48352 = c.fn->held_()[0]; const Value Q_48344 = c.fn->held_()[1]; const Value i_48353 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t106505 = a2_48352; ({ const Value t106506[] = {element(element(Q_48344, i_48353), 0.0), element(element(Q_48344, i_48353), 1.0)}; invoke(t106505, NM(895), SITE(71689), t106506, uint32_t(2)); }); })});
(void)({ const Value t106507 = element(element(Q_48344, i_48353), 2.0); set(a2_48352, NM(121), t106507, SITE(71690)); t106507; });
(void)({ const Value t106509 = ({ const Value t106508 = TX(877); set(a2_48352, NM(94), t106508, SITE(71691)); t106508; }); set(a2_48352, NM(574), t106509, SITE(71692)); t106509; });
co_return undefined;
}
Value w7484(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7484(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30771
Value w7486(const Call& c) { (void)c;   const Value S37_48340 = c.fn->held_()[0]; const Value eat_48347 = c.fn->held_()[1];  Value a2_48356 = c[0]; 
const Value t106518 = listOf((truthy(({ const Value t106516 = S37_48340; ({ const Value t106517[] = {Value(0.32)}; invoke(t106516, NM(702), SITE(71697), t106517, uint32_t(1)); }); })) ? listed({TX(1021)}) : (truthy(({ const Value t106514 = S37_48340; ({ const Value t106515[] = {Value(0.15)}; invoke(t106514, NM(702), SITE(71696), t106515, uint32_t(1)); }); })) ? listed({TX(877)}) : ({ const Value t106512 = S37_48340; ({ const Value t106513[] = {eat_48347}; invoke(t106512, NM(896), SITE(71695), t106513, uint32_t(1)); }); })))); Value p_48357 = element(t106518, 0.0); Value h4_48358 = element(t106518, 1.0); Value c2_48359 = element(t106518, 2.0);
return ({ const Value t106519 = a2_48356; ({ const Value t106520[] = {p_48357, ({ const Value t106521 = S37_48340; ({ const Value t106522[] = {Value(4.0), Value(9.0)}; invoke(t106521, NM(304), SITE(71698), t106522, uint32_t(2)); }); }), made(SHAPE(97), {h4_48358, c2_48359})}; invoke(t106519, NM(899), SITE(71699), t106520, uint32_t(3)); }); });
}
// truck 30810
Value w7491(const Call& c) { (void)c;     Value S37_48364 = c[0]; 
return ({ const Value t106528 = get(get(get(S37_48364, NM(848), SITE(71706)), NM(1378), SITE(71707)), NM(330), SITE(71708)); ({ const Value t106529[] = {Value(function(w7492, "", 1, {S37_48364}, 2))}; invoke(t106528, NM(469), SITE(71709), t106529, uint32_t(1)); }); });
}
// function 32184
static Sleeper g7502(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_48392 = c[0]; 
Value a2_48393 = ({ const Value t106594 = S37_48392; ({ const Value t106595[] = {TX(695), TX(698)}; invoke(t106594, NM(897), SITE(71761), t106595, uint32_t(2)); }); });
(void)({ const Value t106596 = TX(638); set(a2_48393, NM(10), t106596, SITE(71762)); t106596; });
(void)(co_await Each{({ const Value t106597 = a2_48393; ({ const Value t106598[] = {get(S37_48392, NM(0), SITE(71763)), get(S37_48392, NM(298), SITE(71764))}; invoke(t106597, NM(895), SITE(71765), t106598, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t106599 = a2_48393; ({ const Value t106600[] = {TX(686), ({ const Value t106601 = S37_48392; ({ const Value t106602[] = {Value(14.0), Value(40.0)}; invoke(t106601, NM(304), SITE(71766), t106602, uint32_t(2)); }); })}; invoke(t106599, NM(899), SITE(71767), t106600, uint32_t(2)); }); })});
if (truthy(({ const Value t106603 = S37_48392; ({ const Value t106604[] = {Value(0.4)}; invoke(t106603, NM(702), SITE(71768), t106604, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t106605[] = {S37_48392, a2_48393, Value(8.0)}; call(G.idle_5343, undefined, t106605, uint32_t(3)); })});
}
(void)({ const Value t106606 = ({ 0.0; undefined; }); set(a2_48393, NM(10), t106606, SITE(71769)); t106606; });
if (truthy(({ const Value t106607 = S37_48392; ({ const Value t106608[] = {Value(0.5)}; invoke(t106607, NM(702), SITE(71770), t106608, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t106609 = a2_48393; invoke(t106609, NM(562), SITE(71771), nullptr, uint32_t(0)); })});
} else {
(void)(co_await Each{({ const Value t106610 = a2_48393; invoke(t106610, NM(901), SITE(71772), nullptr, uint32_t(0)); })});
}
co_return undefined;
}
Value w7502(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7502(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32358
static Sleeper g7515(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_48435 = c[0]; 
Value a2_48436 = ({ const Value t106911 = S37_48435; ({ const Value t106912[] = {TX(695), TX(35)}; invoke(t106911, NM(897), SITE(71992), t106912, uint32_t(2)); }); }); Value b_48437 = ({ const Value t106913 = S37_48435; ({ const Value t106914[] = {TX(695), TX(32)}; invoke(t106913, NM(897), SITE(71993), t106914, uint32_t(2)); }); }); Value d_48438 = ({ const Value t106915 = S37_48435; ({ const Value t106916[] = {({ const Value t106917[] = {S37_48435}; call(G.breed_964, undefined, t106917, uint32_t(1)); }), a2_48436}; invoke(t106915, NM(898), SITE(71994), t106916, uint32_t(2)); }); }); Value e_48439 = ({ const Value t106918 = S37_48435; ({ const Value t106919[] = {({ const Value t106920[] = {S37_48435}; call(G.breed_964, undefined, t106920, uint32_t(1)); }), b_48437}; invoke(t106918, NM(898), SITE(71995), t106919, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t106921 = S37_48435; ({ const Value t106922[] = {({ const Value t106923 = a2_48436; ({ const Value t106924[] = {Value((num(get(S37_48435, NM(0), SITE(71996))) - 1.4)), get(S37_48435, NM(298), SITE(71997))}; invoke(t106923, NM(895), SITE(71998), t106924, uint32_t(2)); }); }), ({ const Value t106925 = b_48437; ({ const Value t106926[] = {add(get(S37_48435, NM(0), SITE(71999)), Value(1.4)), get(S37_48435, NM(298), SITE(72000))}; invoke(t106925, NM(895), SITE(72001), t106926, uint32_t(2)); }); })}; invoke(t106921, NM(396), SITE(72002), t106922, uint32_t(2)); }); })});
(void)({ const bool t106928 = ({ const bool t106927 = true; set(e_48439, NM(900), Value(t106927), SITE(72003)); t106927; }); set(d_48438, NM(900), Value(t106928), SITE(72004)); t106928; });
Value D9_48440 = add(({ const Value t106929 = S37_48435; ({ const Value t106930[] = {d_48438}; invoke(t106929, NM(458), SITE(72005), t106930, uint32_t(1)); }); }), Value(0.08)); Value F6_48441 = add(({ const Value t106931 = S37_48435; ({ const Value t106932[] = {e_48439}; invoke(t106931, NM(458), SITE(72006), t106932, uint32_t(1)); }); }), Value(0.08));
(void)(co_await Each{({ const Value t106933 = S37_48435; ({ const Value t106934[] = {({ const Value t106935 = d_48438; ({ const Value t106936[] = {Value((num(get(S37_48435, NM(0), SITE(72007))) - num(D9_48440))), Value((num(get(S37_48435, NM(298), SITE(72008))) - 0.5))}; invoke(t106935, NM(895), SITE(72009), t106936, uint32_t(2)); }); }), ({ const Value t106937 = e_48439; ({ const Value t106938[] = {add(get(S37_48435, NM(0), SITE(72010)), F6_48441), Value((num(get(S37_48435, NM(298), SITE(72011))) - 0.5))}; invoke(t106937, NM(895), SITE(72012), t106938, uint32_t(2)); }); })}; invoke(t106933, NM(396), SITE(72013), t106934, uint32_t(2)); }); })});
(void)({ const double t106939 = 1.0; set(d_48438, NM(121), Value(t106939), SITE(72014)); t106939; });
(void)({ const double t106940 = (-1.0); set(e_48439, NM(121), Value(t106940), SITE(72015)); t106940; });
(void)({ const double t106942 = ({ const double t106941 = 0.4; set(e_48439, NM(737), Value(t106941), SITE(72016)); t106941; }); set(d_48438, NM(737), Value(t106942), SITE(72017)); t106942; });
(void)({ const Value t106943[] = {S37_48435, d_48438, Value((-22.0))}; call(G.bark_965, undefined, t106943, uint32_t(3)); });
Value q2_48442 = ({ const Value t106944 = S37_48435; ({ const Value t106945[] = {({ const Value t106946[] = {S37_48435, a2_48436, b_48437, ({ const Value t106947 = S37_48435; ({ const Value t106948[] = {Value(9.0), Value(18.0)}; invoke(t106947, NM(304), SITE(72018), t106948, uint32_t(2)); }); })}; call(G.chat_5344, undefined, t106946, uint32_t(4)); })}; invoke(t106944, NM(86), SITE(72019), t106945, uint32_t(1)); }); });
{ double i_48443 = 0.0;
for (; (i_48443 < 3.0); (i_48443 = (i_48443 + 1.0))) {
{
(void)(co_await Each{({ const Value t106950 = S37_48435; ({ const Value t106951[] = {({ const Value t106952 = S37_48435; ({ const Value t106953[] = {Value(1.0), Value(3.0)}; invoke(t106952, NM(304), SITE(72020), t106953, uint32_t(2)); }); })}; invoke(t106950, NM(831), SITE(72021), t106951, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t106954 = S37_48435; ({ const Value t106955[] = {({ const Value t106956 = d_48438; ({ const Value t106957[] = {({ Value t106958 = get(S37_48435, NM(0), SITE(72022)); add(t106958, (truthy(double(i32(i_48443) & i32(1.0))) ? Value((-num(D9_48440))) : D9_48440)); }), Value((num(get(S37_48435, NM(298), SITE(72023))) - 0.5))}; invoke(t106956, NM(895), SITE(72024), t106957, uint32_t(2)); }); }), ({ const Value t106959 = e_48439; ({ const Value t106960[] = {({ Value t106961 = get(S37_48435, NM(0), SITE(72025)); add(t106961, (truthy(double(i32(i_48443) & i32(1.0))) ? F6_48441 : Value((-num(F6_48441))))); }), Value((num(get(S37_48435, NM(298), SITE(72026))) - 0.9))}; invoke(t106959, NM(895), SITE(72027), t106960, uint32_t(2)); }); })}; invoke(t106954, NM(396), SITE(72028), t106955, uint32_t(2)); }); })});
(void)({ const double t106963 = (({ Value t106962 = get(d_48438, NM(0), SITE(72029)); less(t106962, get(e_48439, NM(0), SITE(72030)), 0); }) ? 1.0 : (-1.0)); set(d_48438, NM(121), Value(t106963), SITE(72031)); t106963; });
(void)({ const double t106964 = (-num(get(d_48438, NM(121), SITE(72032)))); set(e_48439, NM(121), Value(t106964), SITE(72033)); t106964; });
}
} }
(void)(co_await Each{({ const Value t106965 = S37_48435; ({ const Value t106966[] = {Value(function(w7516, "", 0, {q2_48442}, 2))}; invoke(t106965, NM(912), SITE(72034), t106966, uint32_t(1)); }); })});
(void)({ const double t106968 = ({ const double t106967 = 0.0; set(e_48439, NM(737), Value(t106967), SITE(72035)); t106967; }); set(d_48438, NM(737), Value(t106968), SITE(72036)); t106968; });
(void)({ const bool t106970 = ({ const bool t106969 = false; set(e_48439, NM(900), Value(t106969), SITE(72037)); t106969; }); set(d_48438, NM(900), Value(t106970), SITE(72038)); t106970; });
(void)(co_await Each{({ const Value t106971 = S37_48435; ({ const Value t106972[] = {({ const Value t106973 = a2_48436; ({ const Value t106974[] = {Value(1.0)}; invoke(t106973, NM(901), SITE(72039), t106974, uint32_t(1)); }); }), ({ const Value t106975 = b_48437; ({ const Value t106976[] = {Value((-1.0))}; invoke(t106975, NM(901), SITE(72040), t106976, uint32_t(1)); }); })}; invoke(t106971, NM(396), SITE(72041), t106972, uint32_t(2)); }); })});
co_return undefined;
}
Value w7515(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7515(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// now 34153
Value w7625(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(848), SITE(73539)), NM(916), SITE(73540));
}
// water 35336
Value w7830(const Call& c) { Globals& G = *now_; (void)c;     Value K_49710 = c[0]; Value a2_49711 = c[1]; Value x_49712 = c[2]; Value y_49713 = c[3]; Value m3_49714 = c[4]; 
Value P14_49715 = ({ const Value t110941[] = {K_49710, a2_49711, x_49712, y_49713, m3_49714}; call(G.pen2_1020, undefined, t110941, uint32_t(5)); }); Value u_49716 = ({ const Value t110942[] = {Value((num(get(a2_49711, NM(89), SITE(75035))) / 0.5))}; call(G.clamp6_1002, undefined, t110942, uint32_t(1)); });
(void)({ const Value t110943 = get(K_49710, NM(127), SITE(75036)); invoke(t110943, NM(54), SITE(75037), nullptr, uint32_t(0)); });
(void)({ const Value t110944 = get(K_49710, NM(127), SITE(75038)); const Value t110946 = get(t110944, NM(72), SITE(75039)); const double t110947 = (num(t110946) * (1.0 - num(({ const Value t110948[] = {Value(((num(get(a2_49711, NM(89), SITE(75040))) - 0.4) / 0.4))}; call(G.clamp6_1002, undefined, t110948, uint32_t(1)); })))); set(t110944, NM(72), Value(t110947), SITE(75041)); t110947; });
{ double i_49717 = 0.0;
for (; (i_49717 < 12.0); (i_49717 = (i_49717 + 1.0))) {
(void)({ const Value t110950 = P14_49715; ({ const Value t110951[] = {Value((0.1 + (num(u_49716) * (1.4 + (Jmod(i_49717, 4.0) * 0.2))))), Value(({ double t110953 = ({ double t110952 = (1.0 + (0.5 * num(u_49716))); (t110952 - ((1.6 * num(u_49716)) * num(u_49716))); }); (t110953 + (Jmod(i_49717, 5.0) * 0.1)); })), Value(0.05), ({ const Value t110954 = K_49710; ({ const Value t110955[] = {listed({Value(168.0), Value(212.0), Value(228.0)}), Value(0.85)}; invoke(t110954, NM(359), SITE(75042), t110955, uint32_t(2)); }); }), Value(false)}; invoke(t110950, NM(130), SITE(75043), t110951, uint32_t(5)); }); });
} }
(void)({ const Value t110956 = get(K_49710, NM(127), SITE(75044)); invoke(t110956, NM(61), SITE(75045), nullptr, uint32_t(0)); });
return undefined;
}
// blink 35812
Value w7857(const Call& c) { (void)c;     Value c2_49876 = c[0]; Value x_49877 = c[1]; Value y_49878 = c[2]; Value o_49879 = c[3]; 
if ((Jmod(num(get(o_49879, NM(90), SITE(75549))), 1.1) < 0.12)) {
{
(void)({ const Value t111619 = ({ const Value t111617 = o_49879; ({ const Value t111618[] = {listed({Value(255.0), Value(74.0), Value(61.0)}), get(o_49879, NM(79), SITE(75550))}; invoke(t111617, NM(359), SITE(75551), t111618, uint32_t(2)); }); }); set(c2_49876, NM(49), t111619, SITE(75552)); t111619; });
(void)({ const Value t111620 = c2_49876; ({ const Value t111621[] = {Value((num(x_49877) - 1.0)), add(y_49878, Value(1.0)), Value(2.2), Value(2.2)}; invoke(t111620, NM(73), SITE(75553), t111621, uint32_t(4)); }); });
}
}
return undefined;
}
// moon 43819
Value w8107(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value j_51031 = c[0]; Value S03_51032 = c[1]; Value k_51033 = c[2]; Value throwN_51034 = c[3]; Value area5_51035 = c[4]; Value line8_51036 = c[5]; Value near11_51037 = c[6]; Value far6_51038 = c[7]; Value on13_51039 = c[8]; 
Value w_51040 = get(self, NM(32), SITE(76921)); Value K_51041 = get(self, NM(965), SITE(76922)); Value rate_51042 = get(k_51033, NM(1535), SITE(76923));
{ double X_51043 = (std::ceil((num(S03_51032) / 8.0)) * 8.0);
for (; ({ double t113867 = X_51043; less(Value(t113867), add(S03_51032, Value(G.CELL7_1168)), 0); }); (void)(X_51043 = (X_51043 + 8.0))) {
if (({ Value t113870 = get(({ const Value t113868 = self; ({ const Value t113869[] = {Value(X_51043)}; invoke(t113868, NM(494), SITE(76924), t113869, uint32_t(1)); }); }), NM(341), SITE(76925)); equal(t113870, get(k_51033, NM(341), SITE(76926))); })) {
{
Value Q_51044 = ({ const Value t113871 = w_51040; ({ const Value t113872[] = {Value(X_51043)}; invoke(t113871, NM(305), SITE(76927), t113872, uint32_t(1)); }); }); Value e_51045 = (less(get(Q_51044, NM(619), SITE(76929)), Value(0.5), 1) ? Value(({ double t113873 = G.LANE_31; (t113873 * (num(get(Q_51044, NM(304), SITE(76928))) - 0.5)); })) : ({ const Value t113874[] = {Value(X_51043)}; call(far6_51038, undefined, t113874, uint32_t(1)); }));
(void)({ const Value t113875[] = {listed({listed({Value(X_51043), ({ const Value t113876[] = {Value(X_51043)}; call(near11_51037, undefined, t113876, uint32_t(1)); })}), listed({Value(X_51043), e_51045})}), Value(0.035), Value(0.72), made(SHAPE(1380), {Value(1.0)})}; call(line8_51036, undefined, t113875, uint32_t(4)); });
}
}
} }
(void)({ const Value t113877[] = {Value(({ Value t113879 = get(K_51041, NM(676), SITE(76930)); (num(t113879) * num(({ const Value t113878[] = {Value(0.2), rate_51042}; call(G.max9_1175, undefined, t113878, uint32_t(2)); }))); })), Value(0.0), Value(function(w8108, "", 1, {S03_51032, on13_51039, area5_51035, self}, 2))}; call(throwN_51034, undefined, t113877, uint32_t(3)); });
(void)({ const Value t113880[] = {Value((equal(get(({ const Value t113881 = self; ({ const Value t113882[] = {add(S03_51032, Value(25.0))}; invoke(t113881, NM(494), SITE(76932), t113882, uint32_t(1)); }); }), NM(9), SITE(76933)), TX(1866)) ? 0.0 : (num(get(K_51041, NM(337), SITE(76931))) * 0.7))), Value(8.0), Value(function(w8109, "", 1, {S03_51032, on13_51039, near11_51037, far6_51038, j_51031, area5_51035, k_51033, self}, 2))}; call(throwN_51034, undefined, t113880, uint32_t(3)); });
(void)({ const Value t113883 = self; ({ const Value t113884[] = {j_51031, S03_51032, K_51041, throwN_51034, on13_51039, line8_51036, Value(function(w8112, "", 2, {self}, 2))}; invoke(t113883, NM(2659), SITE(76934), t113884, uint32_t(7)); }); });
(void)({ const Value t113885 = self; ({ const Value t113886[] = {({ const Value t113887 = self; ({ const Value t113888[] = {add(S03_51032, Value(1.0))}; invoke(t113887, NM(1334), SITE(76935), t113888, uint32_t(1)); }); }), S03_51032, line8_51036, area5_51035}; invoke(t113885, NM(785), SITE(76936), t113886, uint32_t(4)); }); });
return undefined;
}
// pour 44816
Value w8154(const Call& c) { Globals& G = *now_; (void)c;     Value W6_51322 = c[0]; Value seed2_51323 = c[1]; Value ph_51324 = c[2]; 
Value r_51325 = ({ const Value t114265[] = {seed2_51323, Value(18.0)}; call(G.dice4_1225, undefined, t114265, uint32_t(2)); }); Value s2_51326 = ({ const Value t114266[] = {seed2_51323, Value(5.0)}; call(G.hash_28, undefined, t114266, uint32_t(2)); }); Value lean4_51327 = ({ const Value t114267[] = {Value(0.1), Value(0.42)}; call(r_51325, undefined, t114267, uint32_t(2)); }); double n3_51328 = (less(call(r_51325, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? 1.0 : 2.0); Value C3_51329 = Value(array());
{ double i_51331 = 0.0;
for (; (i_51331 < n3_51328); (i_51331 = (i_51331 + 1.0))) {
(void)({ const Value t114269 = C3_51329; ({ const Value t114270[] = {listed({Value(({ double t114272 = (num(W6_51322) * ((n3_51328 > 1.0) ? (0.33 + (0.34 * i_51331)) : 0.48)); (t114272 + (num(({ const Value t114271[] = {Value((-0.05)), Value(0.05)}; call(r_51325, undefined, t114271, uint32_t(2)); })) * num(W6_51322))); })), Value((num(W6_51322) * num(({ const Value t114273[] = {Value(0.09), Value(0.15)}; call(r_51325, undefined, t114273, uint32_t(2)); })))), ({ const Value t114274[] = {Value(0.7), Value(1.0)}; call(r_51325, undefined, t114274, uint32_t(2)); })})}; invoke(t114269, NM(5), SITE(77035), t114270, uint32_t(1)); }); });
} }
double reach5_51330 = ({ Value t114276 = ({ const Value t114275[] = {Value(0.0), Value(0.35)}; call(r_51325, undefined, t114275, uint32_t(2)); }); (num(t114276) * (less(call(r_51325, undefined, nullptr, uint32_t(0)), Value(0.4), 0) ? 1.0 : 0.0)); });
return Value(function(w8155, "", 2, {lean4_51327, s2_51326, ph_51324, C3_51329, Value(reach5_51330)}, 2));
}
// size 45189
Value w8194(const Call& c) { (void)c;     Value q2_51757 = c[0]; 
return Value(({ Value t114791 = get(get(q2_51757, NM(188), SITE(77047)), NM(51), SITE(77048)); (num(t114791) * num(get(get(q2_51757, NM(188), SITE(77049)), NM(481), SITE(77050)))); }));
}
// when 46806
Value w8258(const Call& c) { Globals& G = *now_; (void)c;     Value q2_52110 = c[0]; 
return ({ const Value t116065[] = {get(q2_52110, NM(310), SITE(78328)), Value(0.7), Value(0.95)}; call(G.ease_27, undefined, t116065, uint32_t(3)); });
}
// gnome 47146
Value w8295(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_52262 = c[0]; Value e_52263 = c[1]; Value c2_52264 = c[2]; Value P14_52265 = c[3]; Value t_52266 = c[4]; 
(void)({ const Value t116578 = c2_52264; ({ const Value t116579[] = {Value((0.16 * std::sin((num(t_52266) * 1.6))))}; invoke(t116578, NM(124), SITE(78725), t116579, uint32_t(1)); }); });
(void)({ const Value t116580 = self; ({ const Value t116581[] = {c2_52264, P14_52265, Value(0.0), Value(1.25)}; invoke(t116580, NM(2716), SITE(78726), t116581, uint32_t(4)); }); });
return undefined;
}
// things 47201
Value w8299(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_52282 = c[0]; 
Value out7_52283 = Value(array()); double G14_52284 = 620.0;
if (truthy(get(get(K_52282, NM(309), SITE(78790)), NM(569), SITE(78791)))) {
return out7_52283;
}
for (Walk t116663(get(self, NM(330), SITE(78792))); t116663.next();) { Value e_52285 = t116663.now();
if (less(get(e_52285, NM(298), SITE(78793)), Value(45.0), 3)) {
(void)({ const Value t116664 = out7_52283; ({ const Value t116665[] = {made(SHAPE(347), {get(e_52285, NM(298), SITE(78794)), Value(function(w8300, "draw", 0, {K_52282, e_52285, self}, 2))})}; invoke(t116664, NM(5), SITE(78795), t116665, uint32_t(1)); }); });
}
}
{ double i_52286 = std::floor(((num(get(K_52282, NM(306), SITE(78796))) - 90.0) / G14_52284));
for (; ({ double t116667 = i_52286; (t116667 <= std::ceil((num(add(get(K_52282, NM(307), SITE(78797)), Value(90.0))) / G14_52284))); }); (i_52286 = (i_52286 + 1.0))) {
{
Value y_52287 = ({ const Value t116668 = self; ({ const Value t116669[] = {K_52282, Value(i_52286)}; invoke(t116668, NM(1395), SITE(78798), t116669, uint32_t(2)); }); });
if (!truthy(y_52287)) {
continue;
}
Value x_52288 = ({ const Value t116670 = K_52282; ({ const Value t116671[] = {get(y_52287, NM(300), SITE(78799)), get(y_52287, NM(298), SITE(78800))}; invoke(t116670, NM(419), SITE(78801), t116671, uint32_t(2)); }); }); double m3_52289 = ({ Value t116673 = get(K_52282, NM(101), SITE(78802)); (num(t116673) / num(({ Value t116672 = get(y_52287, NM(298), SITE(78803)); add(t116672, get(K_52282, NM(409), SITE(78804))); }))); });
if ((((less(x_52288, Value((num(get(get(K_52282, NM(259), SITE(78805)), NM(0), SITE(78806))) - (14.0 * m3_52289))), 0) || less(x_52288, add(get(K_52282, NM(422), SITE(78807)), Value((14.0 * m3_52289))), 1)) || less(({ const Value t116674 = get(K_52282, NM(287), SITE(78808)); ({ const Value t116675[] = {get(y_52287, NM(300), SITE(78809)), get(y_52287, NM(298), SITE(78810))}; invoke(t116674, NM(428), SITE(78811), t116675, uint32_t(2)); }); }), Value(1.5), 1)) || (less(get(y_52287, NM(298), SITE(78812)), Value(52.0), 1) && (std::fabs(({ Value t116680 = ({ const Value t116676 = get(K_52282, NM(287), SITE(78813)); ({ const Value t116677[] = {Value((num(get(y_52287, NM(300), SITE(78814))) - 8.0)), get(y_52287, NM(298), SITE(78815))}; invoke(t116676, NM(6), SITE(78816), t116677, uint32_t(2)); }); }); (num(t116680) - num(({ const Value t116678 = get(K_52282, NM(287), SITE(78817)); ({ const Value t116679[] = {add(get(y_52287, NM(300), SITE(78818)), Value(8.0)), get(y_52287, NM(298), SITE(78819))}; invoke(t116678, NM(6), SITE(78820), t116679, uint32_t(2)); }); }))); })) > 3.0)))) {
continue;
}
(void)({ const Value t116681 = out7_52283; ({ const Value t116682[] = {made(SHAPE(347), {get(y_52287, NM(298), SITE(78821)), Value(function(w8301, "draw", 0, {K_52282, y_52287, x_52288, Value(m3_52289), self}, 2))})}; invoke(t116681, NM(5), SITE(78822), t116682, uint32_t(1)); }); });
}
} }
return out7_52283;
}
// function 47529
Value w8324(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value K_52380 = c.fn->held_()[0]; const Value o_52387 = c.fn->held_()[1]; const Value z_52388 = c.fn->held_()[2];   
return ({ const Value t117159 = self; ({ const Value t117160[] = {K_52380, o_52387, z_52388}; invoke(t117159, NM(384), SITE(79152), t117160, uint32_t(3)); }); });
}
// function 47591
Value w8331(const Call& c) { (void)c;   const Value time_52425 = c.fn->held_()[0];  Value e_52431 = c[0]; 
return Value((({ double t117276 = (num(time_52425) - num(get(e_52431, NM(1153), SITE(79271)))); less(Value(t117276), get(e_52431, NM(807), SITE(79272)), 0); }) && less(time_52425, get(e_52431, NM(1153), SITE(79273)), 3)));
}
// wide3 47694
double f8340(Value h4_52511, Value q2_52478, double slim2_52493, double H5_52489, Value time_52484, double tip2_52492) { Globals& G = *now_; 
return ({ double t117513 = ({ double t117511 = ({ double t117508 = ({ double t117507 = ({ double t117506 = (num(get(q2_52478, NM(313), SITE(79466))) * slim2_52493); (t117506 * (0.55 + (0.45 * num(get(q2_52478, NM(827), SITE(79467)))))); }); (t117507 + (95.0 * Jpow((num(h4_52511) / H5_52489), 3.1))); }); (t117508 + (26.0 * Jpow((num(h4_52511) / H5_52489), 1.2))); }); (t117511 * (1.0 + (0.07 * num(({ const Value t117509[] = {Value(8.0), Value(2.0), Value(({ double t117510 = (num(h4_52511) / 24.0); (t117510 - (num(time_52484) * 1.8)); }))}; call(G.noise_29, undefined, t117509, uint32_t(3)); }))))); }); (t117513 * num(({ const Value t117512[] = {Value((num(h4_52511) - tip2_52492)), Value((-6.0)), Value(((60.0 * (1.0 - num(get(q2_52478, NM(827), SITE(79468))))) + 8.0))}; call(G.ease_27, undefined, t117512, uint32_t(3)); }))); });
}
// pass 47785
Value w8348(const Call& c) { (void)c;     Value a2_52566 = c[0]; Value G14_52567 = c[1]; Value run9_52568 = c[2]; 
double p_52569 = (num(a2_52566) - (num(run9_52568) / num(G14_52567))); double j_52570 = std::floor(p_52569);
return listed({Value(((p_52569 - j_52570) * num(G14_52567))), Value(j_52570)});
}
// heavyOf 47836
Value w8351(const Call& c) { Globals& G = *now_; (void)c;     Value o_52575 = c[0]; 
return (({ Value t117590 = get(o_52575, NM(565), SITE(79513)); equal(t117590, ({ 0.0; undefined; })); }) ? Value(0.0) : ({ const Value t117582[] = {Value(({ double t117589 = ({ double t117588 = ({ double t117587 = ({ double t117585 = (1.05 * num(({ const Value t117583[] = {Value(({ Value t117584 = get(o_52575, NM(293), SITE(79506)); (num(t117584) * (1.0 - num(get(o_52575, NM(865), SITE(79507))))); })), Value(0.2), Value(1.0)}; call(G.ease_27, undefined, t117583, uint32_t(3)); }))); (t117585 + (0.3 * num(get(o_52575, NM(565), SITE(79508))))); }); (t117587 + ({ double t117586 = (0.42 * num(get(o_52575, NM(1178), SITE(79509)))); (t117586 * (1.0 - num(get(o_52575, NM(1315), SITE(79510))))); })); }); (t117588 + (0.5 * num(get(o_52575, NM(1268), SITE(79511))))); }); (t117589 + (0.4 * num(get(o_52575, NM(1315), SITE(79512))))); }))}; call(G.clamp_24, undefined, t117582, uint32_t(1)); }));
}
// constructor 47838
Value w8352(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value world_52576 = c[0]; 
(void)({ const Value t117591 = world_52576; set(self, NM(32), t117591, SITE(79514)); t117591; });
(void)({ const Value t117592 = null; set(self, NM(90), t117592, SITE(79515)); t117592; });
(void)({ const double t117593 = 0.0; set(self, NM(1205), Value(t117593), SITE(79516)); t117593; });
(void)({ const double t117594 = 0.0; set(self, NM(1819), Value(t117594), SITE(79517)); t117594; });
(void)({ const double t117595 = 0.0; set(self, NM(2724), Value(t117595), SITE(79518)); t117595; });
(void)({ const double t117596 = 0.0; set(self, NM(639), Value(t117596), SITE(79519)); t117596; });
(void)({ const double t117597 = 1.0; set(self, NM(872), Value(t117597), SITE(79520)); t117597; });
(void)({ const Value t117599 = ({ const Value t117598[] = {self}; construct(G.Wild_1315, t117598, uint32_t(1)); }); set(self, NM(1019), t117599, SITE(79521)); t117599; });
(void)({ const Value t117600 = G.soft3_5430; set(self, NM(59), t117600, SITE(79522)); t117600; });
return self;
}
// dress 47959
Value w8361(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_52648 = c[0]; Value X_52649 = c[1]; Value o_52650 = c[2]; 
return ({ const Value t117752 = get(self, NM(1019), SITE(79690)); ({ const Value t117753[] = {o_52650, X_52649, K_52648}; invoke(t117752, NM(1423), SITE(79691), t117753, uint32_t(3)); }); });
}
// swing 49265
Value w8449(const Call& c) { Globals& G = *now_; (void)c;     Value sky2_53561 = c[0]; Value view10_53562 = c[1]; 
return ({ Obj* t119313 = object(4); copyInto(t119313, sky2_53561); t119313->put(NM(388), ({ Obj* t119314 = object(3); copyInto(t119314, get(sky2_53561, NM(388), SITE(80845))); t119314->put(NM(1568), get(get(sky2_53561, NM(388), SITE(80846)), NM(438), SITE(80847))); t119314->put(NM(438), add(view10_53562, ({ const Value t119315[] = {Value((num(get(get(sky2_53561, NM(388), SITE(80848)), NM(438), SITE(80849))) - num(view10_53562)))}; call(G.squeeze_1385, undefined, t119315, uint32_t(1)); }))); Value{t119314}; })); t119313->put(NM(436), ({ Obj* t119316 = object(2); copyInto(t119316, get(sky2_53561, NM(436), SITE(80850))); t119316->put(NM(438), add(view10_53562, ({ const Value t119317[] = {Value((num(get(get(sky2_53561, NM(436), SITE(80851)), NM(438), SITE(80852))) - num(view10_53562)))}; call(G.squeeze_1385, undefined, t119317, uint32_t(1)); }))); Value{t119316}; })); t119313->put(NM(627), ({ Value t119319; t119319 = ({ const Value t119320 = get(sky2_53561, NM(627), SITE(80853)); if (t119320.none()) goto L119318; ({ const Value t119321[] = {Value(function(w8450, "", 1, {view10_53562}, 2))}; invoke(t119320, NM(41), SITE(80854), t119321, uint32_t(1)); }); }); L119318: t119319; })); Value{t119313}; });
}
// constructor 54606
Value w8570(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_54156 = c[0]; 
(void)({ const Value t120517 = gl_54156; set(self, NM(75), t120517, SITE(81742)); t120517; });
(void)({ const Value t120518 = construct(global(NM(511), SITE(81743)), nullptr, uint32_t(0)); set(self, NM(659), t120518, SITE(81744)); t120518; });
(void)({ const Value t120519 = Value(array()); set(self, NM(586), t120519, SITE(81745)); t120519; });
(void)({ const Value t120524 = ({ const Value t120522 = ({ const Value t120520 = global(NM(30), SITE(81746)); ({ const Value t120521[] = {TX(453)}; invoke(t120520, NM(721), SITE(81747), t120521, uint32_t(1)); }); }); ({ const Value t120523[] = {TX(454)}; invoke(t120522, NM(722), SITE(81748), t120523, uint32_t(1)); }); }); set(self, NM(127), t120524, SITE(81749)); t120524; });
(void)({ const Value t120526 = ({ const Value t120525[] = {Value(30.0)}; construct(global(NM(624), SITE(81750)), t120525, uint32_t(1)); }); set(self, NM(285), t120526, SITE(81751)); t120526; });
(void)({ const double t120527 = 0.0; set(self, NM(304), Value(t120527), SITE(81752)); t120527; });
return self;
}
// function 54973
Value w8596(const Call& c) { (void)c;   const Value k_54298 = c.fn->held_()[0];  Value v_54299 = c[0]; 
return Value((num(v_54299) * num(k_54298)));
}
// function 55403
Value w8649(const Call& c) { (void)c;     Value q2_54632 = c[0]; 
return get(q2_54632, NM(599), SITE(82388));
}
// function 57447
Value w8774(const Call& c) { (void)c;     Value a2_55515 = c[0]; 
return listed({a2_55515, Value(7.0)});
}
// sasa 58769
Value w8906(const Call& c) { Globals& G = *now_; (void)c;     Value s2_56374 = c[0]; 
Value m3_56375 = Value(array());
{ double i_56376 = 0.0;
for (; (i_56376 < 10.0); (i_56376 = (i_56376 + 1.0))) {
{
double a2_56377 = ((-1.1) + ((2.2 * i_56376) / 9.0)); double L2_56378 = (0.5 + (0.45 * num(({ const Value t125594[] = {s2_56374, Value(i_56376)}; call(G.hash_28, undefined, t125594, uint32_t(2)); }))));
(void)({ const Value t125595 = m3_56375; ({ const Value t125596[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value((((std::sin(a2_56377) * L2_56378) * 0.6) - 0.05)), Value(((std::cos(a2_56377) * L2_56378) * 0.7))}), listed({Value((std::sin(a2_56377) * L2_56378)), Value((std::cos(a2_56377) * L2_56378))}), listed({Value((((std::sin(a2_56377) * L2_56378) * 0.6) + 0.06)), Value(((std::cos(a2_56377) * L2_56378) * 0.6))})})}; invoke(t125595, NM(5), SITE(85075), t125596, uint32_t(1)); }); });
}
} }
return ({ const Value t125597[] = {m3_56375}; call(G.many_1576, undefined, t125597, uint32_t(1)); });
}
// lookAt 59282
Value w8932(const Call& c) { (void)c;     Value K_56504 = c[0]; Value X_56505 = c[1]; 
Value w_56506 = get(K_56504, NM(308), SITE(85186)); Value M6_56507 = ({ const Value t125849 = w_56506; Value t125848 = get(t125849, NM(2794), SITE(85187)); if (!truthy(t125848)) { t125848 = construct(global(NM(511), SITE(85189)), nullptr, uint32_t(0)); set(t125849, NM(2794), t125848, SITE(85188)); } t125848; }); Value q2_56508 = ({ const Value t125850 = w_56506; ({ const Value t125851[] = {X_56505}; invoke(t125850, NM(289), SITE(85190), t125851, uint32_t(1)); }); }); Value key7_56509 = get(q2_56508, NM(467), SITE(85191));
Value e_56510 = ({ const Value t125852 = M6_56507; ({ const Value t125853[] = {key7_56509}; invoke(t125852, NM(325), SITE(85192), t125853, uint32_t(1)); }); });
if (!truthy(e_56510)) {
{
Value a2_56511 = get(({ const Value t125854 = w_56506; ({ const Value t125855[] = {Value((num(get(q2_56508, NM(467), SITE(85193))) - 5.0))}; invoke(t125854, NM(289), SITE(85194), t125855, uint32_t(1)); }); }), NM(96), SITE(85195)); Value b_56512 = get(({ const Value t125856 = w_56506; ({ const Value t125857[] = {add(get(q2_56508, NM(85), SITE(85196)), Value(5.0))}; invoke(t125856, NM(289), SITE(85197), t125857, uint32_t(1)); }); }), NM(96), SITE(85198));
(void)({ const Value t125858 = M6_56507; ({ const Value t125859[] = {key7_56509, (e_56510 = made(SHAPE(1477), {get(get(q2_56508, NM(96), SITE(85199)), NM(494), SITE(85200)), ({ Value t125860 = get(q2_56508, NM(467), SITE(85201)); add(t125860, Value((truthy(get(a2_56511, NM(494), SITE(85202))) ? 0.0 : 240.0))); }), Value(({ Value t125861 = get(q2_56508, NM(85), SITE(85203)); (num(t125861) - (truthy(get(b_56512, NM(494), SITE(85204))) ? 0.0 : 240.0)); })), get(q2_56508, NM(467), SITE(85205)), get(q2_56508, NM(85), SITE(85206)), Value((num(({ Value t125862 = get(q2_56508, NM(467), SITE(85207)); add(t125862, get(q2_56508, NM(85), SITE(85208))); })) / 2.0)), get(q2_56508, NM(96), SITE(85209)), get(get(q2_56508, NM(96), SITE(85210)), NM(1160), SITE(85211))}))}; invoke(t125858, NM(328), SITE(85212), t125859, uint32_t(2)); }); });
if (less(get(M6_56507, NM(326), SITE(85213)), Value(60.0), 1)) {
(void)({ const Value t125863 = M6_56507; ({ const Value t125864[] = {get(({ const Value t125866 = ({ const Value t125865 = M6_56507; invoke(t125865, NM(557), SITE(85214), nullptr, uint32_t(0)); }); invoke(t125866, NM(609), SITE(85215), nullptr, uint32_t(0)); }), NM(610), SITE(85216))}; invoke(t125863, NM(611), SITE(85217), t125864, uint32_t(1)); }); });
}
}
}
return ((less(X_56505, get(e_56510, NM(80), SITE(85218)), 1) && less(X_56505, get(e_56510, NM(343), SITE(85219)), 0)) ? e_56510 : null);
}
// r 59394
Value f8945(double e_56600, double k_56601, double n3_56602) { Globals& G = *now_; 
return ({ const Value t126007[] = {Value((777.0 + n3_56602)), Value(e_56600), Value(k_56601)}; call(G.hash_28, undefined, t126007, uint32_t(3)); });
}
// asia 60510
Value w8981(const Call& c) { Globals& G = *now_; (void)c;     Value R3_56719 = c[0]; 
return ({ Arr* t126110 = array(3); spread(t126110, (equal(get(R3_56719, NM(494), SITE(85332)), TX(2085)) ? listed({listed({Value(95.0), Value(84.0), Value(102.4), Value(40.0)})}) : Value(array()))); spread(t126110, (truthy(get(R3_56719, NM(1672), SITE(85333))) ? listed({listed({Value(150.0), Value(124.0), Value(100.0), Value(24.0)})}) : Value(array()))); spread(t126110, (truthy(get(R3_56719, NM(1512), SITE(85334))) ? G.FARS_1744 : Value(array()))); Value{t126110}; });
}
// stateOf 60830
Value w9033(const Call& c) { Globals& G = *now_; (void)c;     Value w_56947 = c[0]; Value q2_56948 = c[1]; 
return ({ const Value t126543 = ({ Value t126537; t126537 = ({ const Value t126541 = ({ const Value t126540 = ({ const Value t126538 = G.all2_1772; ({ const Value t126539[] = {w_56947}; invoke(t126538, NM(325), SITE(85660), t126539, uint32_t(1)); }); }); if (t126540.none()) goto L126536; get(t126540, NM(131), SITE(85661)); }); ({ const Value t126542[] = {get(q2_56948, NM(1), SITE(85662))}; invoke(t126541, NM(325), SITE(85663), t126542, uint32_t(1)); }); }); L126536: t126537; }); truthy(t126543) ? t126543 : null; });
}
// hang 61524
Value w9098(const Call& c) { Globals& G = *now_; (void)c;     Value B8_57261 = c[0]; Value w_57262 = c[1]; Value h4_57263 = c[2]; Value sd_57264 = c[3]; 
double n3_57266 = Jmax(3.0, Jround((num(h4_57263) / 16.0))); Value st4_57267 = ({ Value t127081 = G.STONE3_1809; element(t127081, Jmod(num(add(sd_57264, Value(3.0))), 5.0)); });
double y_57268 = 8.0;
{ double i_57271 = 0.0;
for (; (i_57271 < n3_57266); (i_57271 = (i_57271 + 1.0))) {
{
double W6_57272 = ({ double t127083 = (num(w_57262) * (1.0 - (0.62 * Jpow((i_57271 / n3_57266), 1.2)))); (t127083 * (0.94 + (0.12 * num(f9099(i_57271, sd_57264))))); }); double hh_57273 = (num(h4_57263) / n3_57266);
(void)({ const Value t127084 = B8_57261; ({ const Value t127085[] = {Value(((-W6_57272) / 2.0)), Value(((-y_57268) - hh_57273)), Value(W6_57272), Value((hh_57273 + (truthy(i_57271) ? 0.0 : 8.0))), (truthy(double(i32(i_57271) & i32(1.0))) ? ({ const Value t127086[] = {st4_57267, element(G.METAL2_1810, 0.0), Value(0.3)}; call(G.mixc3_1801, undefined, t127086, uint32_t(3)); }) : st4_57267)}; invoke(t127084, NM(259), SITE(85982), t127085, uint32_t(5)); }); });
(void)({ const Value t127087 = B8_57261; ({ const Value t127088[] = {Value((((-W6_57272) / 2.0) + 0.8)), Value(((W6_57272 / 2.0) - 0.8)), Value((((-y_57268) - hh_57273) + 0.8)), Value(((-y_57268) - 0.8)), Value(2.9), Value(3.7), Value(0.7), Value(0.5), add(sd_57264, Value(i_57271)), Value(0.66)}; invoke(t127087, NM(1550), SITE(85983), t127088, uint32_t(10)); }); });
if (truthy(({ const double t127089 = i_57271; !truthy(t127089) ? Value(t127089) : Value(less(f9099((i_57271 + 9.0), sd_57264), Value(0.6), 0)); }))) {
(void)({ const Value t127090 = B8_57261; ({ const Value t127091[] = {Value((((-W6_57272) / 2.0) - 0.6)), Value(((-y_57268) - 0.8)), Value((W6_57272 + 1.2)), Value(1.4), add(sd_57264, Value(i_57271))}; invoke(t127090, NM(25), SITE(85984), t127091, uint32_t(5)); }); });
}
(void)(y_57268 = (y_57268 + hh_57273));
}
} }
(void)({ const Value t127092 = B8_57261; ({ const Value t127093[] = {Value(((-num(w_57262)) / 2.0)), Value((-y_57268)), w_57262, Value(y_57268), Value(0.24)}; invoke(t127092, NM(40), SITE(85985), t127093, uint32_t(5)); }); });
double R3_57269 = (num(w_57262) * 0.2);
(void)({ const Value t127094 = B8_57261; ({ const Value t127095[] = {listed({listed({Value((-R3_57269)), Value((-y_57268))}), listed({Value(((-R3_57269) * 1.2)), Value(((-y_57268) - (R3_57269 * 1.6))), Value(0.0), Value(((-y_57268) - (R3_57269 * 1.9)))}), listed({Value((R3_57269 * 1.2)), Value(((-y_57268) - (R3_57269 * 1.6))), Value(R3_57269), Value((-y_57268))})}), ({ const Value t127096 = B8_57261; ({ const Value t127097[] = {G.WARM9_1802, Value(0.9), Value(0.3)}; invoke(t127096, NM(84), SITE(85986), t127097, uint32_t(3)); }); })}; invoke(t127094, NM(129), SITE(85987), t127095, uint32_t(2)); }); });
(void)({ const Value t127098 = B8_57261; ({ const Value t127099[] = {listed({listed({Value(((-R3_57269) * 1.05)), Value(((-y_57268) - (R3_57269 * 0.7)))}), listed({Value((R3_57269 * 1.05)), Value(((-y_57268) - (R3_57269 * 0.7)))})})}; invoke(t127098, NM(92), SITE(85988), t127099, uint32_t(1)); }); });
if (truthy(get(B8_57261, NM(304), SITE(85989)))) {
(void)({ const Value t127100 = B8_57261; ({ const Value t127101[] = {Value(0.0), Value(((-y_57268) - R3_57269)), Value((R3_57269 * 3.0)), G.WARM9_1802, Value(0.5)}; invoke(t127100, NM(78), SITE(85990), t127101, uint32_t(5)); }); });
}
(void)({ const Value t127102 = B8_57261; ({ const Value t127103[] = {listed({listed({Value(0.0), Value(((-y_57268) - (R3_57269 * 1.9)))}), listed({Value(0.0), Value((((-y_57268) - (R3_57269 * 1.9)) - 6.0))})}), listed({Value(180.0), Value(188.0), Value(192.0)}), Value(0.4)}; invoke(t127102, NM(92), SITE(85991), t127103, uint32_t(3)); }); });
return undefined;
}
// furnace 61571
Value w9103(const Call& c) { Globals& G = *now_; (void)c;     Value B8_57297 = c[0]; Value w_57298 = c[1]; Value h4_57299 = c[2]; Value sd_57300 = c[3]; 
Value st4_57301 = listed({Value(104.0), Value(100.0), Value(98.0)});
(void)({ const Value t127137 = B8_57297; ({ const Value t127138[] = {listed({listed({Value(((-num(w_57298)) * 0.3)), Value(0.0)}), listed({Value(((-num(w_57298)) * 0.34)), Value((num(h4_57299) * 0.5))}), listed({Value(((-num(w_57298)) * 0.16)), Value((num(h4_57299) * 0.7))}), listed({Value(((-num(w_57298)) * 0.14)), h4_57299}), listed({Value((num(w_57298) * 0.14)), h4_57299}), listed({Value((num(w_57298) * 0.16)), Value((num(h4_57299) * 0.7))}), listed({Value((num(w_57298) * 0.34)), Value((num(h4_57299) * 0.5))}), listed({Value((num(w_57298) * 0.3)), Value(0.0)})}), st4_57301}; invoke(t127137, NM(129), SITE(86003), t127138, uint32_t(2)); }); });
(void)({ const Value t127139 = B8_57297; ({ const Value t127140[] = {Value(((-num(w_57298)) * 0.34)), Value(0.0), Value((num(w_57298) * 0.68)), Value((num(h4_57299) * 0.7)), Value(0.4)}; invoke(t127139, NM(40), SITE(86004), t127140, uint32_t(5)); }); });
(void)({ const Value t127141 = B8_57297; ({ const Value t127142[] = {Value(((-num(w_57298)) * 0.2)), Value((num(h4_57299) * 0.08)), Value((num(w_57298) * 0.4)), Value((num(h4_57299) * 0.1)), ({ const Value t127143[] = {listed({Value(255.0), Value(150.0), Value(60.0)}), Value(0.95)}; call(G.css2_1800, undefined, t127143, uint32_t(2)); }), Value(0.0)}; invoke(t127141, NM(259), SITE(86005), t127142, uint32_t(6)); }); });
(void)({ const Value t127144 = B8_57297; ({ const Value t127145[] = {Value(0.0), Value((num(h4_57299) * 0.13)), Value((num(w_57298) * 0.7)), listed({Value(255.0), Value(140.0), Value(60.0)}), Value(0.7)}; invoke(t127144, NM(78), SITE(86006), t127145, uint32_t(5)); }); });
{ double i_57302 = 0.0;
for (; (i_57302 < 4.0); (i_57302 = (i_57302 + 1.0))) {
(void)({ const Value t127147 = B8_57297; ({ const Value t127148[] = {listed({listed({Value(((-num(w_57298)) * 0.33)), Value((num(h4_57299) * (0.26 + (0.07 * i_57302))))}), listed({Value((num(w_57298) * 0.33)), Value((num(h4_57299) * (0.26 + (0.07 * i_57302))))})}), null, Value(0.0), Value(0.5)}; invoke(t127147, NM(92), SITE(86007), t127148, uint32_t(4)); }); });
} }
(void)({ const Value t127149 = B8_57297; ({ const Value t127150[] = {listed({listed({Value(((-num(w_57298)) * 0.5)), Value(0.0)}), listed({Value(((-num(w_57298)) * 0.5)), Value((num(h4_57299) * 0.8))}), listed({Value(((-num(w_57298)) * 0.14)), Value((num(h4_57299) * 0.9))})}), listed({Value(128.0), Value(132.0), Value(136.0)}), Value(1.6)}; invoke(t127149, NM(92), SITE(86008), t127150, uint32_t(3)); }); });
(void)({ const Value t127151 = B8_57297; ({ const Value t127152[] = {listed({listed({Value((num(w_57298) * 0.5)), Value(0.0)}), listed({Value((num(w_57298) * 0.5)), Value((num(h4_57299) * 0.66))}), listed({Value((num(w_57298) * 0.2)), Value((num(h4_57299) * 0.74))})}), listed({Value(128.0), Value(132.0), Value(136.0)}), Value(1.6)}; invoke(t127151, NM(92), SITE(86009), t127152, uint32_t(3)); }); });
(void)({ const Value t127153 = B8_57297; ({ const Value t127154[] = {Value((num(w_57298) * 0.26)), Value(0.0), Value((num(w_57298) * 0.26)), Value((num(h4_57299) * 0.3)), element(G.STONE3_1809, 3.0)}; invoke(t127153, NM(259), SITE(86010), t127154, uint32_t(5)); }); });
(void)({ const Value t127155 = B8_57297; ({ const Value t127156[] = {Value((num(w_57298) * 0.28)), Value((num(w_57298) * 0.5)), Value(1.0), Value((num(h4_57299) * 0.28)), Value(3.0), Value(4.0), Value(0.6), Value(0.5), sd_57300, Value(0.8)}; invoke(t127155, NM(1550), SITE(86011), t127156, uint32_t(10)); }); });
(void)({ const Value t127157 = B8_57297; ({ const Value t127158[] = {listed({listed({Value(((-num(w_57298)) * 0.14)), h4_57299}), listed({Value(((-num(w_57298)) * 0.14)), add(h4_57299, Value(9.0))})}), listed({Value(180.0), Value(186.0), Value(190.0)}), Value(0.5)}; invoke(t127157, NM(92), SITE(86012), t127158, uint32_t(3)); }); });
return undefined;
}
// old 61914
Value w9138(const Call& c) { (void)c;     Value r_57545 = c[0]; 
return Value((9.6 + (5.4 * num(r_57545))));
}
// cloth 62084
Value w9166(const Call& c) { Globals& G = *now_; (void)c;     Value E2_57637 = c[0]; Value w_57638 = c[1]; 
const Value t127907 = E2_57637; needObject(t127907); Value K_57639 = get(t127907, NM(965), SITE(86312)); Value P14_57640 = get(t127907, NM(99), SITE(86313)); Value t_57641 = get(t127907, NM(89), SITE(86314)); Value C3_57642 = listed({listed({Value(232.0), Value(228.0), Value(216.0)}), listed({Value(210.0), Value(100.0), Value(80.0)}), listed({Value(96.0), Value(130.0), Value(160.0)}), listed({Value(220.0), Value(180.0), Value(90.0)}), listed({Value(120.0), Value(160.0), Value(130.0)})});
{ double i_57643 = 0.0;
for (; ({ double t127909 = i_57643; (t127909 < ((num(w_57638) / 0.75) - 1.0)); }); (i_57643 = (i_57643 + 1.0))) {
{
double x_57644 = ({ double t127910 = (((-num(w_57638)) / 2.0) + 0.5); (t127910 + (i_57643 * 0.75)); }); double s2_57645 = (0.06 * std::sin(({ double t127911 = (num(t_57641) * 1.1); (t127911 + (i_57643 * 0.8)); }))); double h4_57646 = (0.7 + (0.5 * num(({ const Value t127912[] = {Value(i_57643), Value(5.0)}; call(G.hash_28, undefined, t127912, uint32_t(2)); })))); double y_57647 = (1.98 - (0.1 * (1.0 - Jpow(((2.0 * x_57644) / num(w_57638)), 2.0))));
(void)({ const Value t127913 = P14_57640; ({ const Value t127914[] = {listed({listed({Value(x_57644), Value(y_57647)}), listed({Value((x_57644 + 0.56)), Value(y_57647)}), listed({Value(((x_57644 + 0.54) + s2_57645)), Value((y_57647 - h4_57646))}), listed({Value(((x_57644 + 0.02) + s2_57645)), Value((y_57647 - h4_57646))})}), ({ const Value t127915 = E2_57637; ({ const Value t127916[] = {element(C3_57642, ((Jmod(num(({ double t127918 = (i_57643 * 3.0); add(Value(t127918), get(E2_57637, NM(302), SITE(86316))); })), 5.0) < 0.0) ? 0.0 : Jmod(std::fabs(num(({ double t127917 = (i_57643 * 3.0); add(Value(t127917), get(E2_57637, NM(302), SITE(86315))); }))), 5.0)))}; invoke(t127915, NM(368), SITE(86317), t127916, uint32_t(1)); }); }), Value(true)}; invoke(t127913, NM(129), SITE(86318), t127914, uint32_t(3)); }); });
}
} }
return undefined;
}
// b 62552
Value w9229(const Call& c) { (void)c;   const Value d_57857 = c.fn->held_()[0];  Value z_57861 = c[0]; 
return Value((num(({ Value t128413 = get(d_57857, NM(1036), SITE(86686)); add(t128413, Value(f9227(z_57861, d_57857))); })) - 14.0));
}
// glass 65442
Value w9342(const Call& c) { Globals& G = *now_; (void)c;     Value K_58386 = c[0]; Value i_58387 = c[1]; Value B8_58388 = c[2]; Value T4_58389 = c[3]; Value P14_58390 = c[4]; Value mat5_58391 = c[5]; Value F6_58392 = c[6]; 
const Value t129924 = K_58386; needObject(t129924); Value c2_58393 = get(t129924, NM(127), SITE(87615)); Value L2_58394 = get(t129924, NM(97), SITE(87616)); Value H5_58395 = Value(function(w9343, "H5", 1, {}, 2)); double n3_58396 = 14.0;
for (Walk t129925(listed({Value((-11.9)), Value(11.9)})); t129925.next();) { Value a2_58400 = t129925.now();
{
double y_58401 = (f9343(Value((num(a2_58400) / 14.0))) - 0.1);
(void)({ const Value t129926 = P14_58390; ({ const Value t129927[] = {listed({listed({Value((num(a2_58400) - 0.2)), Value(0.0)}), listed({Value((num(a2_58400) - 0.16)), Value((y_58401 - 1.6))}), listed({Value((num(a2_58400) - 0.3)), Value((y_58401 - 0.5)), Value((num(a2_58400) - 1.9)), Value(y_58401)}), listed({add(a2_58400, Value(1.9)), Value(y_58401)}), listed({add(a2_58400, Value(0.3)), Value((y_58401 - 0.5)), add(a2_58400, Value(0.16)), Value((y_58401 - 1.6))}), listed({add(a2_58400, Value(0.2)), Value(0.0)})}), ({ const Value t129928[] = {listed({Value(186.0), Value(144.0), Value(96.0)})}; call(mat5_58391, undefined, t129928, uint32_t(1)); })}; invoke(t129926, NM(596), SITE(87617), t129927, uint32_t(2)); }); });
}
}
(void)({ const Value t129929 = c2_58393; invoke(t129929, NM(148), SITE(87618), nullptr, uint32_t(0)); });
{ double e_58402 = 0.0;
for (; (e_58402 <= n3_58396); (e_58402 = (e_58402 + 1.0))) {
(void)({ const Value t129931 = c2_58393; ({ const Value t129932[] = {({ const Value t129933 = B8_58388; ({ const Value t129934[] = {Value(((((e_58402 / n3_58396) * 2.0) - 1.0) * 14.0))}; invoke(t129933, NM(300), SITE(87619), t129934, uint32_t(1)); }); }), ({ const Value t129935 = B8_58388; ({ const Value t129936[] = {Value(f9343(Value((((e_58402 / n3_58396) * 2.0) - 1.0))))}; invoke(t129935, NM(367), SITE(87620), t129936, uint32_t(1)); }); })}; invoke(t129931, NM(62), SITE(87621), t129932, uint32_t(2)); }); });
} }
{ double e_58403 = n3_58396;
for (; (e_58403 >= 0.0); (e_58403 = (e_58403 - 1.0))) {
(void)({ const Value t129938 = c2_58393; ({ const Value t129939[] = {({ const Value t129940 = F6_58392; ({ const Value t129941[] = {Value(((((e_58403 / n3_58396) * 2.0) - 1.0) * 14.0))}; invoke(t129940, NM(300), SITE(87622), t129941, uint32_t(1)); }); }), ({ const Value t129942 = F6_58392; ({ const Value t129943[] = {Value(f9343(Value((((e_58403 / n3_58396) * 2.0) - 1.0))))}; invoke(t129942, NM(367), SITE(87623), t129943, uint32_t(1)); }); })}; invoke(t129938, NM(62), SITE(87624), t129939, uint32_t(2)); }); });
} }
(void)({ const Value t129944 = c2_58393; invoke(t129944, NM(158), SITE(87625), nullptr, uint32_t(0)); });
(void)({ const Value t129951 = ({ const Value t129945 = K_58386; ({ const Value t129946[] = {({ const Value t129947 = K_58386; ({ const Value t129948[] = {({ const Value t129949 = T4_58389; ({ const Value t129950[] = {listed({Value(176.0), Value(192.0), Value(186.0)})}; invoke(t129949, NM(99), SITE(87626), t129950, uint32_t(1)); }); }), listed({Value(255.0), Value(232.0), Value(196.0)}), Value((0.5 * num(get(L2_58394, NM(79), SITE(87627)))))}; invoke(t129947, NM(360), SITE(87628), t129948, uint32_t(3)); }); }), Value(0.62)}; invoke(t129945, NM(359), SITE(87629), t129946, uint32_t(2)); }); }); set(c2_58393, NM(49), t129951, SITE(87630)); t129951; });
(void)({ const Value t129952 = c2_58393; invoke(t129952, NM(74), SITE(87631), nullptr, uint32_t(0)); });
(void)({ const Value t129954 = ({ const Value t129953[] = {listed({Value(176.0), Value(134.0), Value(88.0)})}; call(mat5_58391, undefined, t129953, uint32_t(1)); }); set(c2_58393, NM(146), t129954, SITE(87632)); t129954; });
(void)({ const double t129955 = Jmax(1.0, (0.1 * num(get(P14_58390, NM(361), SITE(87633))))); set(c2_58393, NM(147), Value(t129955), SITE(87634)); t129955; });
(void)({ const Value t129956 = c2_58393; invoke(t129956, NM(148), SITE(87635), nullptr, uint32_t(0)); });
{ double e_58404 = 0.0;
for (; (e_58404 <= n3_58396); (e_58404 = (e_58404 + 1.0))) {
{
double u_58405 = (((e_58404 / n3_58396) * 2.0) - 1.0);
(void)({ const Value t129958 = c2_58393; ({ const Value t129959[] = {({ const Value t129960 = B8_58388; ({ const Value t129961[] = {Value((u_58405 * 14.0))}; invoke(t129960, NM(300), SITE(87636), t129961, uint32_t(1)); }); }), ({ const Value t129962 = B8_58388; ({ const Value t129963[] = {Value(f9343(Value(u_58405)))}; invoke(t129962, NM(367), SITE(87637), t129963, uint32_t(1)); }); })}; invoke(t129958, NM(149), SITE(87638), t129959, uint32_t(2)); }); });
(void)({ const Value t129964 = c2_58393; ({ const Value t129965[] = {({ const Value t129966 = F6_58392; ({ const Value t129967[] = {Value((u_58405 * 14.0))}; invoke(t129966, NM(300), SITE(87639), t129967, uint32_t(1)); }); }), ({ const Value t129968 = F6_58392; ({ const Value t129969[] = {Value(f9343(Value(u_58405)))}; invoke(t129968, NM(367), SITE(87640), t129969, uint32_t(1)); }); })}; invoke(t129964, NM(62), SITE(87641), t129965, uint32_t(2)); }); });
}
} }
(void)({ const Value t129970 = c2_58393; invoke(t129970, NM(150), SITE(87642), nullptr, uint32_t(0)); });
Value top2_58397 = Value(array()); Value low9_58398 = Value(array());
{ double e_58406 = 0.0;
for (; (e_58406 <= n3_58396); (e_58406 = (e_58406 + 1.0))) {
{
double u_58407 = (((e_58406 / n3_58396) * 2.0) - 1.0);
(void)({ const Value t129972 = top2_58397; ({ const Value t129973[] = {listed({Value((u_58407 * 14.4)), Value((f9343(Value(u_58407)) + 0.5))})}; invoke(t129972, NM(5), SITE(87643), t129973, uint32_t(1)); }); });
(void)({ const Value t129974 = low9_58398; ({ const Value t129975[] = {listed({Value((u_58407 * 14.4)), Value((f9343(Value(u_58407)) - 0.06))})}; invoke(t129974, NM(951), SITE(87644), t129975, uint32_t(1)); }); });
}
} }
{ double e_58408 = 0.0;
for (; (e_58408 < n3_58396); (e_58408 = (e_58408 + 1.0))) {
{
double u_58409 = ((((e_58408 + 0.5) / n3_58396) * 2.0) - 1.0);
(void)({ const Value t129977[] = {K_58386, P14_58390, Value(((u_58409 * 14.4) - 1.0)), Value(((u_58409 * 14.4) + 1.0)), Value((f9343(Value(u_58409)) + 0.4)), Value(0.5), ({ double t129979 = e_58408; add(Value(t129979), ({ const Value t129978 = get(i_58387, NM(296), SITE(87645)); truthy(t129978) ? t129978 : Value(1.0); })); }), mat5_58391, Value(4.0)}; call(G.leaves_1962, undefined, t129977, uint32_t(9)); });
}
} }
(void)({ const Value t129980 = P14_58390; ({ const Value t129981[] = {({ Arr* t129982 = array(2); spread(t129982, top2_58397); spread(t129982, low9_58398); Value{t129982}; }), ({ const Value t129983[] = {listed({Value(196.0), Value(154.0), Value(104.0)})}; call(mat5_58391, undefined, t129983, uint32_t(1)); })}; invoke(t129980, NM(129), SITE(87646), t129981, uint32_t(2)); }); });
(void)({ const Value t129984[] = {K_58386, B8_58388, H5_58395, Value(14.0), G.WARM10_1948}; call(G.lampsUnder_1966, undefined, t129984, uint32_t(5)); });
return undefined;
}
// dim3 67369
Value w9488(const Call& c) { (void)c;     Value q2_59104 = c[0]; Value k_59105 = c[1]; 
return listed({Value((num(element(q2_59104, 0.0)) * num(k_59105))), Value((num(element(q2_59104, 1.0)) * num(k_59105))), Value((num(element(q2_59104, 2.0)) * num(k_59105)))});
}
// roof 67478
Value w9508(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value h4_59175 = c[0]; Value f3_59176 = c[1]; Value lat2_59177 = c[2]; 
Value w_59178 = get(self, NM(32), SITE(88756)); Value s2_59179 = get(f3_59176, NM(283), SITE(88757)); double d_59180 = ({ double t131770 = (num(s2_59179) - num(get(h4_59175, NM(80), SITE(88758)))); Jmin(t131770, (num(get(h4_59175, NM(343), SITE(88759))) - num(s2_59179))); }); Value L2_59181 = Value(function(w9509, "L2", 1, {w_59178, h4_59175, s2_59179, f3_59176, self}, 2)); double a2_59182 = std::fabs(num(lat2_59177));
Value R3_59183 = ((a2_59182 > 60.0) ? ({ const Value t131771[] = {lat2_59177}; call(L2_59181, undefined, t131771, uint32_t(1)); }) : ({ const Value t131772[] = {({ const Value t131774 = ({ const Value t131773[] = {w_59178, h4_59175, Value((-1.0))}; call(G.place3_1901, undefined, t131773, uint32_t(3)); }); ({ const Value t131775[] = {s2_59179, Value(30.0)}; invoke(t131774, NM(375), SITE(88760), t131775, uint32_t(2)); }); }), ({ const Value t131776[] = {lat2_59177}; call(L2_59181, undefined, t131776, uint32_t(1)); }), ({ const Value t131777[] = {Value(a2_59182), Value(4.0), Value(60.0)}; call(G.ease_27, undefined, t131777, uint32_t(3)); })}; call(G.mix_25, undefined, t131772, uint32_t(3)); }));
(void)(R3_59183 = Value(({ Value t131781 = R3_59183; Jmax(Jmax(num(t131781), ({ double t131780 = (11.5 * (1.0 - num(({ const Value t131778[] = {Value(a2_59182), Value(24.0), Value(80.0)}; call(G.ease_27, undefined, t131778, uint32_t(3)); })))); (t131780 + ((a2_59182 < 80.0) ? (1.6 * num(({ const Value t131779[] = {get(h4_59175, NM(296), SITE(88761)), Value(71.0), Value(((num(lat2_59177) / 9.0) + d_59180))}; call(G.noise_29, undefined, t131779, uint32_t(3)); }))) : 0.0)); })), (-1.2)); })));
return R3_59183;
}
// lock 67722
Value w9579(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_59515 = c[0]; Value q2_59516 = c[1]; 
const Value t132315 = k_59515; needObject(t132315); Value sc_59517 = get(t132315, NM(1161), SITE(89024)); Value L2_59518 = get(t132315, NM(97), SITE(89025)); Value F6_59519 = get(t132315, NM(407), SITE(89026)); Value pt_59520 = get(t132315, NM(2825), SITE(89027)); Value band5_59521 = get(t132315, NM(671), SITE(89028)); Value across2_59522 = get(t132315, NM(305), SITE(89029)); Value line8_59523 = get(t132315, NM(92), SITE(89030)); Value fine_59524 = get(t132315, NM(810), SITE(89031)); Value out7_59525 = get(t132315, NM(901), SITE(89032)); Value S03_59526 = get(t132315, NM(2826), SITE(89033)); Value S110_59527 = get(t132315, NM(2827), SITE(89034)); double a2_59528 = Jmax(num(get(q2_59516, NM(80), SITE(89035))), num(S03_59526)); double b_59529 = Jmin(num(get(q2_59516, NM(343), SITE(89036))), num(S110_59527)); double H5_59530 = 6.2; Value l_59531 = ({ const Value t132316[] = {Value(a2_59528), Value(b_59529), Value((truthy(fine_59524) ? 12.0 : 36.0))}; call(line8_59523, undefined, t132316, uint32_t(3)); }); bool glass3_59532 = equal(get(q2_59516, NM(9), SITE(89037)), TX(1421)); double l0_59533 = (-8.2); Value r0_59534 = Value(function(w9580, "r0", 1, {}, 2)); Value at11_59535 = Value(function(w9581, "at11", 3, {pt_59520}, 2));
if ((b_59529 <= a2_59528)) {
return undefined;
}
(void)({ const Value t132317[] = {l_59531, Value(l0_59533), Value(H5_59530), r0_59534, Value(H5_59530), listed({Value(84.0), Value(89.0), Value(94.0)}), Value(18.0)}; call(band5_59521, undefined, t132317, uint32_t(7)); });
(void)({ const Value t132318[] = {l_59531, Value(function(w9582, "", 1, {}, 2)), Value(0.02), Value((-6.3)), Value(0.02), listed({Value(58.0), Value(60.0), Value(62.0)}), Value(18.0)}; call(band5_59521, undefined, t132318, uint32_t(7)); });
(void)({ const Value t132319[] = {l_59531, Value((-6.3)), Value(0.0), Value((-6.3)), Value(0.22), listed({Value(178.0), Value(138.0), Value(46.0)}), Value(18.0)}; call(band5_59521, undefined, t132319, uint32_t(7)); });
(void)({ const Value t132320[] = {l_59531, Value((-6.3)), Value(0.22), Value(l0_59533), Value(0.22), listed({Value(98.0), Value(100.0), Value(98.0)}), Value(18.0)}; call(band5_59521, undefined, t132320, uint32_t(7)); });
(void)({ const Value t132321[] = {l_59531, Value(function(w9583, "", 1, {}, 2)), Value(0.02), Value(function(w9584, "", 1, {}, 2)), Value(0.02), listed({Value(58.0), Value(60.0), Value(62.0)}), Value(18.0)}; call(band5_59521, undefined, t132321, uint32_t(7)); });
(void)({ const Value t132322[] = {l_59531, Value(function(w9585, "", 1, {}, 2)), Value(0.0), Value(function(w9586, "", 1, {}, 2)), Value(0.2), listed({Value(178.0), Value(138.0), Value(46.0)}), Value(18.0)}; call(band5_59521, undefined, t132322, uint32_t(7)); });
(void)({ const Value t132323[] = {l_59531, Value(function(w9587, "", 1, {}, 2)), Value(0.2), r0_59534, Value(0.2), listed({Value(98.0), Value(100.0), Value(98.0)}), Value(18.0)}; call(band5_59521, undefined, t132323, uint32_t(7)); });
if (truthy(fine_59524)) {
{
Value G14_59546 = get(q2_59516, NM(1530), SITE(89038));
{ double i_59547 = 0.0;
for (; ({ double t132325 = (i_59547 + 1.0); less(Value(t132325), lengthOf(G14_59546, SITE(89039)), 0); }); (i_59547 = (i_59547 + 1.0))) {
{
double x_59548 = Jmax(a2_59528, num(add(element(G14_59546, i_59547), Value(1.1)))); double y_59549 = Jmin(b_59529, (num(element(G14_59546, (i_59547 + 1.0))) - 1.1));
if (((y_59549 - x_59548) > 0.5)) {
for (Walk t132326(listed({Value(1.02), Value(1.47)})); t132326.next();) { Value h4_59550 = t132326.now();
(void)({ const Value t132327[] = {({ const Value t132328[] = {Value(x_59548), Value(y_59549), Value(12.0)}; call(line8_59523, undefined, t132328, uint32_t(3)); }), Value((-6.4)), h4_59550, Value((-6.4)), add(h4_59550, Value(0.06)), listed({Value(170.0), Value(172.0), Value(168.0)}), Value(18.0)}; call(band5_59521, undefined, t132327, uint32_t(7)); });
}
}
}
} }
{ Box* s2_59551 = box(Value((std::ceil((a2_59528 / 2.4)) * 2.4)));
for (bool t132329 = false;; t132329 = true) { if (t132329) { s2_59551 = box(s2_59551->v); (void)(s2_59551->v = add(s2_59551->v, Value(2.4)));
 } if (!less(s2_59551->v, Value(b_59529), 0)) break;
if (((({ Value t132330 = s2_59551->v; less(t132330, element(G14_59546, 0.0), 1); }) && ({ Value t132333 = s2_59551->v; less(t132333, ({ const Value t132331 = G14_59546; ({ const Value t132332[] = {Value((-1.0))}; invoke(t132331, NM(6), SITE(89040), t132332, uint32_t(1)); }); }), 0); })) && !truthy(({ const Value t132334 = G14_59546; ({ const Value t132335[] = {Value(function(w9588, "", 1, {Value(reinterpret_cast<uint64_t>(s2_59551), 0)}, 2))}; invoke(t132334, NM(8), SITE(89041), t132335, uint32_t(1)); }); })))) {
(void)({ const Value t132336 = sc_59517; ({ const Value t132337[] = {L2_59518, ({ const Value t132338[] = {s2_59551->v}; call(F6_59519, undefined, t132338, uint32_t(1)); }), at11_59535, Value((-6.4)), Value(0.06), Value(1.3), Value(0.06), listed({Value(170.0), Value(172.0), Value(168.0)}), Value(0.22), Value(18.0)}; invoke(t132336, NM(858), SITE(89042), t132337, uint32_t(10)); }); });
}
} }
}
}
if (!glass3_59532) {
{
(void)({ const Value t132339[] = {l_59531, Value((l0_59533 - 0.06)), Value(0.0), Value((l0_59533 - 0.06)), Value(H5_59530), listed({Value(124.0), Value(129.0), Value(132.0)}), Value(18.0)}; call(band5_59521, undefined, t132339, uint32_t(7)); });
(void)({ const Value t132340[] = {l_59531, Value(function(w9589, "", 1, {r0_59534}, 2)), Value(0.0), Value(function(w9590, "", 1, {r0_59534}, 2)), Value(H5_59530), listed({Value(124.0), Value(129.0), Value(132.0)}), Value(18.0)}; call(band5_59521, undefined, t132340, uint32_t(7)); });
for (Walk t132341(listed({get(q2_59516, NM(80), SITE(89043)), get(q2_59516, NM(343), SITE(89044))})); t132341.next();) { Value s2_59555 = t132341.now();
if ((less(s2_59555, S03_59526, 3) && less(s2_59555, S110_59527, 0))) {
{
Value f3_59556 = ({ const Value t132342[] = {s2_59555}; call(F6_59519, undefined, t132342, uint32_t(1)); }); Value c2_59557 = listed({Value(104.0), Value(102.0), Value(98.0)});
(void)({ const Value t132343[] = {s2_59555, Value((-8.7)), add(f9580(f3_59556), Value(0.5)), Value(6.04), Value(7.2), c2_59557, Value(18.0)}; call(across2_59522, undefined, t132343, uint32_t(7)); });
(void)({ const Value t132344[] = {s2_59555, Value((-8.7)), Value((-8.16)), Value((-0.1)), Value(6.1), c2_59557, Value(18.0)}; call(across2_59522, undefined, t132344, uint32_t(7)); });
(void)({ const Value t132345[] = {s2_59555, Value((num(f9580(f3_59556)) - 0.04)), add(f9580(f3_59556), Value(0.5)), Value((-0.1)), Value(6.1), c2_59557, Value(18.0)}; call(across2_59522, undefined, t132345, uint32_t(7)); });
}
}
}
}
} else {
{
Value W6_59558 = listed({Value(206.0), Value(208.0), Value(204.0)}); double lo_59559 = (-8.55); Value ro_59560 = Value(function(w9591, "ro", 1, {}, 2)); double roof4_59561 = 7.7;
for (Walk t132346(listed({Value(lo_59559), ro_59560})); t132346.next();) { Value o_59563 = t132346.now();
{
(void)({ const Value t132347[] = {l_59531, o_59563, Value((H5_59530 - 0.1)), o_59563, Value(roof4_59561), W6_59558, Value(3.0)}; call(band5_59521, undefined, t132347, uint32_t(7)); });
(void)({ const Value t132348[] = {l_59531, o_59563, Value((-1.6)), o_59563, Value(1.75), ({ const Value t132349[] = {W6_59558, Value(0.84)}; call(G.dim3_2061, undefined, t132349, uint32_t(2)); }), Value(3.0)}; call(band5_59521, undefined, t132348, uint32_t(7)); });
for (Walk t132350(f2919(q2_59516)); t132350.next();) { Value e_59564 = t132350.now();
{
if ((less(get(e_59564, NM(300), SITE(89045)), S03_59526, 0) || less(get(e_59564, NM(300), SITE(89046)), S110_59527, 3))) {
continue;
}
double x_59565 = ({ Value t132351 = get(e_59564, NM(300), SITE(89047)); (num(t132351) - (num(get(e_59564, NM(746), SITE(89048))) / 2.0)); });
for (Walk t132352((equal(get(e_59564, NM(88), SITE(89049)), TX(300)) ? listed({listed({Value((-6.0)), Value((-5.1)), Value(1.75), Value(4.75)}), listed({Value((-0.5)), Value(0.5), Value(1.75), Value(4.75)}), listed({Value(5.1), Value(6.0), Value(1.75), Value(4.75)}), listed({Value((-6.0)), Value(6.0), Value(4.75), Value(H5_59530)})}) : listed({listed({Value((-6.0)), Value(6.0), Value(1.75), Value(H5_59530)})}))); t132352.next();) { const Value t132353 = listOf(t132352.now()); Value v0_59568 = element(t132353, 0.0); Value v1_59569 = element(t132353, 1.0); Value y02_59570 = element(t132353, 2.0); Value y12_59571 = element(t132353, 3.0);
(void)({ const Value t132354[] = {listed({Value(f9592(v0_59568, x_59565, e_59564)), Value(f9592(v1_59569, x_59565, e_59564))}), o_59563, y02_59570, o_59563, y12_59571, W6_59558, Value(3.0)}; call(band5_59521, undefined, t132354, uint32_t(7)); });
}
if (truthy(({ const bool t132355 = equal(get(e_59564, NM(88), SITE(89050)), TX(300)); !t132355 ? Value(t132355) : fine_59524; }))) {
for (Walk t132356(listed({listed({Value((-5.1)), Value(1.0)}), listed({Value((-0.5)), Value(1.0)}), listed({Value(0.5), Value(1.0)}), listed({Value(5.1), Value(1.0)})})); t132356.next();) { const Value t132357 = listOf(t132356.now()); Value v_59572 = element(t132357, 0.0); Value i_59573 = element(t132357, 1.0);
{
Value f3_59574 = ({ const Value t132358[] = {Value(f9592(v_59572, x_59565, e_59564))}; call(F6_59519, undefined, t132358, uint32_t(1)); }); Value z_59575 = (equal(Value(kindOf(o_59563)), TX(252)) ? ({ const Value t132359[] = {f3_59574}; call(o_59563, undefined, t132359, uint32_t(1)); }) : o_59563); double n3_59576 = (less(z_59575, Value(0.0), 0) ? 0.35 : (-0.35));
(void)({ i_59573; undefined; });
(void)({ const Value t132360 = L2_59518; ({ const Value t132361[] = {({ const Value t132362[] = {f3_59574, z_59575, Value(1.75)}; call(pt_59520, undefined, t132362, uint32_t(3)); }), ({ const Value t132363[] = {f3_59574, add(z_59575, Value(n3_59576)), Value(1.75)}; call(pt_59520, undefined, t132363, uint32_t(3)); }), ({ const Value t132364[] = {f3_59574, add(z_59575, Value(n3_59576)), Value(4.75)}; call(pt_59520, undefined, t132364, uint32_t(3)); }), ({ const Value t132365[] = {f3_59574, z_59575, Value(4.75)}; call(pt_59520, undefined, t132365, uint32_t(3)); }), ({ const Value t132366[] = {W6_59558, Value(0.6)}; call(G.dim3_2061, undefined, t132366, uint32_t(2)); }), Value(3.0)}; invoke(t132360, NM(1481), SITE(89051), t132361, uint32_t(6)); }); });
}
}
}
}
}
}
}
(void)({ const Value t132367[] = {l_59531, Value(lo_59559), Value(roof4_59561), ro_59560, Value(roof4_59561), listed({Value(224.0), Value(226.0), Value(222.0)}), Value(3.0)}; call(band5_59521, undefined, t132367, uint32_t(7)); });
for (Walk t132368(listed({get(q2_59516, NM(80), SITE(89052)), get(q2_59516, NM(343), SITE(89053))})); t132368.next();) { Value s2_59577 = t132368.now();
if ((less(s2_59577, S03_59526, 3) && less(s2_59577, S110_59527, 0))) {
{
Value f3_59578 = ({ const Value t132369[] = {s2_59577}; call(F6_59519, undefined, t132369, uint32_t(1)); });
(void)({ const Value t132370[] = {s2_59577, Value(lo_59559), f9591(f3_59578), Value(H5_59530), Value(roof4_59561), W6_59558, Value(3.0)}; call(across2_59522, undefined, t132370, uint32_t(7)); });
(void)({ const Value t132371[] = {s2_59577, Value(lo_59559), Value(l0_59533), Value((-1.0)), Value(H5_59530), W6_59558, Value(3.0)}; call(across2_59522, undefined, t132371, uint32_t(7)); });
(void)({ const Value t132372[] = {s2_59577, f9580(f3_59578), f9591(f3_59578), Value((-1.0)), Value(H5_59530), W6_59558, Value(3.0)}; call(across2_59522, undefined, t132372, uint32_t(7)); });
}
}
}
}
}
(void)({ const Value t132373 = get(q2_59516, NM(1530), SITE(89054)); ({ const Value t132374[] = {Value(function(w9593, "", 2, {S03_59526, S110_59527, F6_59519, r0_59534, L2_59518, pt_59520, Value(l0_59533), Value(H5_59530), fine_59524, sc_59517, at11_59535, Value(glass3_59532), q2_59516}, 2))}; invoke(t132373, NM(12), SITE(89055), t132374, uint32_t(1)); }); });
return undefined;
}
// ro 67750
Value f9591(Value f3_59562) { 
return add(get(f3_59562, NM(1484), SITE(89064)), Value(1.55));
}
Value w9591(const Call& c) { (void)c;  return Value(f9591(c[0])); }
// function 68090
Value w9700(const Call& c) { (void)c;   const Value o_60099 = c.fn->held_()[0]; const Value e_60108 = c.fn->held_()[1];  Value f3_60110 = c[0]; 
return add(({ const Value t133035[] = {f3_60110}; call(o_60099, undefined, t133035, uint32_t(1)); }), e_60108);
}
// middle 68832
Value w9775(const Call& c) { Globals& G = *now_; (void)c;     Value p_60493 = c[0]; 
double a2_60494 = 0.0; double x_60495 = 0.0;
{ double i_60496 = 0.0; double j_60497 = (num(lengthOf(p_60493, SITE(90062))) - 1.0);
for (; ({ double t133624 = i_60496; less(Value(t133624), lengthOf(p_60493, SITE(90063)), 0); }); (void)(j_60497 = ({ const double t133622 = i_60496; i_60496 = (t133622 + 1.0); t133622; }))) {
{
double k_60498 = ({ double t133627 = ({ Value t133625 = element(element(p_60493, j_60497), 0.0); (num(t133625) * num(element(element(p_60493, i_60496), 1.0))); }); (t133627 - ({ Value t133626 = element(element(p_60493, i_60496), 0.0); (num(t133626) * num(element(element(p_60493, j_60497), 1.0))); })); });
(void)(a2_60494 = (a2_60494 + k_60498));
(void)(x_60495 = ({ double t133629 = x_60495; (t133629 + (num(({ Value t133628 = element(element(p_60493, j_60497), 0.0); add(t133628, element(element(p_60493, i_60496), 0.0)); })) * k_60498)); }));
}
} }
return (less(({ const Value t133631[] = {Value(a2_60494)}; call(G.abs10_2081, undefined, t133631, uint32_t(1)); }), Value(0.000001), 0) ? element(element(p_60493, 0.0), 0.0) : Value(({ double t133630 = (x_60495 / 3.0); (t133630 / a2_60494); })));
}
// rnd2 69885
Value w9821(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.seed_2136 = ({ double t133822 = G.seed_2136; double(i32(t133822) ^ i32(double(int32_t(u32(G.seed_2136) << (u32(13.0) & 31))))); }));
(void)(G.seed_2136 = ({ double t133823 = G.seed_2136; double(i32(t133823) ^ i32(double(u32(G.seed_2136) >> (u32(17.0) & 31)))); }));
(void)(G.seed_2136 = ({ double t133824 = G.seed_2136; double(i32(t133824) ^ i32(double(int32_t(u32(G.seed_2136) << (u32(5.0) & 31))))); }));
return Value((double(u32(G.seed_2136) >> (u32(0.0) & 31)) / 4294967296.0));
}
// aside2 69921
Value w9824(const Call& c) { Globals& G = *now_; (void)c;     Value n3_60601 = c[0]; 
double a2_60603 = ((f9825(1.0, n3_60601) * 2.0) - 1.0);
return listed({Value((a2_60603 * 0.75)), Value(((a2_60603 * 1.2) + (((f9825(2.0, n3_60601) * 2.0) - 1.0) * 1.6))), Value(({ double t133826 = f9825(3.0, n3_60601); (t133826 * G.TAU44_2132); }))});
}
// function 70886
Value w9898(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value col_60962 = c.fn->held_()[0]; const Value side7_60961 = c.fn->held_()[1]; const Value at11_60927 = c.fn->held_()[2]; const Value oy_60911 = c.fn->held_()[3];  Value p_60973 = c[0]; Value i_60974 = c[1]; 
Value l_60975 = element(col_60962, i_60974); Value q2_60976 = element(l_60975, (num(lengthOf(l_60975, SITE(90973))) - 1.0)); Value e_60977 = (less(side7_60961, Value(0.0), 0) ? get(p_60973, NM(1482), SITE(90974)) : get(p_60973, NM(1601), SITE(90975))); double o02_60978 = std::fabs(num(({ const Value t134848[] = {p_60973, Value((num(side7_60961) * num(add(e_60977, get(q2_60976, NM(285), SITE(90976))))))}; call(G.bow2_1486, undefined, t134848, uint32_t(2)); }))); Value u0_60979 = ({ const Value t134849[] = {Value((num(add(e_60977, get(q2_60976, NM(285), SITE(90977)))) - o02_60978)), Value(60.0), Value(700.0)}; call(G.ease_27, undefined, t134849, uint32_t(3)); }); Value deep4_60980 = (!equal(get(q2_60976, NM(603), SITE(90985)), null) ? get(q2_60976, NM(103), SITE(90978)) : ({ const Value t134850[] = {get(q2_60976, NM(103), SITE(90979)), Value(({ Value t134853 = get(q2_60976, NM(103), SITE(90980)); Jmin(num(t134853), num((truthy(get(self, NM(436), SITE(90984))) ? Value((num(get(p_60973, NM(349), SITE(90981))) - 30.0)) : ({ const Value t134851 = self; ({ const Value t134852[] = {get(p_60973, NM(283), SITE(90982))}; invoke(t134851, NM(2862), SITE(90983), t134852, uint32_t(1)); }); })))); })), u0_60979}; call(G.mix_25, undefined, t134850, uint32_t(3)); }));
(void)({ const Value t134854 = l_60975; ({ const Value t134855[] = {({ Obj* t134856 = object(5); copyInto(t134856, q2_60976); t134856->put(NM(702), f9892(p_60973, Value((num(side7_60961) * num(add(e_60977, get(q2_60976, NM(285), SITE(90986)))))), deep4_60980, oy_60911)); t134856->put(NM(103), deep4_60980); t134856->put(NM(285), add(get(q2_60976, NM(285), SITE(90987)), Value(1.0))); t134856->put(NM(1039), Value(0.0)); Value{t134856}; })}; invoke(t134854, NM(5), SITE(90988), t134855, uint32_t(1)); }); });
for (Walk t134857(listed({Value(4900.0), Value(7200.0)})); t134857.next();) { Value d_60981 = t134857.now();
{
double u_60982 = (1.0 - num(({ const Value t134858[] = {Value(((std::fabs(num(({ const Value t134859[] = {p_60973, Value((num(side7_60961) * num(add(e_60977, d_60981))))}; call(G.bow2_1486, undefined, t134859, uint32_t(2)); }))) - o02_60978) / 900.0))}; call(G.clamp_24, undefined, t134858, uint32_t(1)); }))); Value h4_60983 = (!equal(get(q2_60976, NM(603), SITE(90993)), null) ? get(q2_60976, NM(103), SITE(90989)) : Value(Jmin(num(deep4_60980), num(({ const Value t134860[] = {Value(({ double t134861 = (num(get(p_60973, NM(349), SITE(90990))) - 30.0); Jmin(t134861, num(get(q2_60976, NM(103), SITE(90991)))); })), get(q2_60976, NM(103), SITE(90992)), Value(u_60982)}; call(G.mix_25, undefined, t134860, uint32_t(3)); }))))); double o_60984 = (num(side7_60961) * num(add(e_60977, d_60981)));
(void)({ const Value t134862 = l_60975; ({ const Value t134863[] = {({ Obj* t134864 = object(5); copyInto(t134864, q2_60976); t134864->put(NM(702), (less(u0_60979, Value(0.02), 1) ? listed({({ Value t134865 = get(p_60973, NM(0), SITE(90994)); add(t134865, Value((num(get(p_60973, NM(127), SITE(90995))) * o_60984))); }), Value((num(h4_60983) - num(oy_60911))), ({ Value t134866 = get(p_60973, NM(298), SITE(90996)); add(t134866, Value((num(get(p_60973, NM(304), SITE(90997))) * o_60984))); })}) : f9892(p_60973, Value(o_60984), h4_60983, oy_60911))); t134864->put(NM(103), h4_60983); t134864->put(NM(285), d_60981); t134864->put(NM(1039), Value(({ Value t134867 = get(q2_60976, NM(1039), SITE(90998)); (num(t134867) * (((u_60982 > 0.0) && less(u0_60979, Value(0.1), 0)) ? 1.0 : 0.0)); }))); Value{t134864}; })}; invoke(t134862, NM(5), SITE(90999), t134863, uint32_t(1)); }); });
}
}
return undefined;
}
// Q 71194
Value f9958(Value X_61258, double off3_61259, double h4_61260, Value C3_61238, Value g_61251, Value at11_61230, Value o_61254, Value side7_61250) { 
Value p_61261 = ({ const Value t135384[] = {X_61258}; call(C3_61238, undefined, t135384, uint32_t(1)); }); Value u_61262 = ({ const Value t135385 = g_61251; ({ const Value t135386[] = {X_61258}; invoke(t135385, NM(104), SITE(91428), t135386, uint32_t(1)); }); });
return ({ const Value t135387[] = {p_61261, ({ Value t135389 = ({ const Value t135388[] = {p_61261}; call(o_61254, undefined, t135388, uint32_t(1)); }); add(t135389, Value((num(side7_61250) * off3_61259))); }), Value(({ Value t135391 = ({ Value t135390 = get(p_61261, NM(349), SITE(91429)); add(t135390, Value((h4_61260 * num(u_61262)))); }); (num(t135391) - (less(u_61262, Value(0.999), 0) ? (0.3 * (1.0 - num(u_61262))) : 0.0)); }))}; call(at11_61230, undefined, t135387, uint32_t(3)); });
}
// function 71811
Value w10054(const Call& c) { (void)c;   const Value g_61925 = c.fn->held_()[0];  Value K_61928 = c[0]; 
return ({ const Value t136619 = K_61928; ({ const Value t136620[] = {g_61925}; invoke(t136619, NM(913), SITE(92792), t136620, uint32_t(1)); }); });
}
// function 71880
Value w10067(const Call& c) { (void)c;   const Value f3_61994 = c.fn->held_()[0]; const Value r_61995 = c.fn->held_()[1];  Value i_62024 = c[0]; 
return Value((num(({ Value t136752 = element(f3_61994, i_62024); add(t136752, element(r_61995, i_62024)); })) / 2.0));
}
// side7 71881
Value f10069(double a2_62028, double b_62029, Value y03_62030, Value y13_62031, Value c2_62032, Value q2_62033, double o_62034, Value k_62014, Value L2_61999, double near11_62007, Value W6_62010, Value C3_62004, Value U2_62002, Value V3_62003) { if (missing(q2_62033)) q2_62033 = k_62014; if (missing(o_62034)) o_62034 = 0.0; 
return ({ const Value t136758 = L2_61999; ({ const Value t136759[] = {f10068(a2_62028, y03_62030, Value((near11_62007 * num(add(W6_62010, Value(o_62034))))), C3_62004, U2_62002, V3_62003), f10068(b_62029, y03_62030, Value((near11_62007 * num(add(W6_62010, Value(o_62034))))), C3_62004, U2_62002, V3_62003), f10068(b_62029, y13_62031, Value((near11_62007 * num(add(W6_62010, Value(o_62034))))), C3_62004, U2_62002, V3_62003), f10068(a2_62028, y13_62031, Value((near11_62007 * num(add(W6_62010, Value(o_62034))))), C3_62004, U2_62002, V3_62003), c2_62032, q2_62033}; invoke(t136758, NM(1481), SITE(92876), t136759, uint32_t(6)); }); });
}
// light 71988
Value w10081(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sh2_62072 = c[0]; Value K_62073 = c[1]; Value st4_62074 = c[2]; Value s2_62075 = c[3]; 
Value t_62076 = ({ const Value t136828 = ({ const Value t136826 = self; ({ const Value t136827[] = {s2_62075}; invoke(t136826, NM(569), SITE(92938), t136827, uint32_t(1)); }); }); set(self, NM(89), t136828, SITE(92939)); t136828; }); Value day17_62077 = ({ const Value t136829[] = {Value(Jmod((Jmod(num(get(st4_62074, NM(89), SITE(92940))), 24.0) + 24.0), 24.0))}; call(G.lampDay_1860, undefined, t136829, uint32_t(1)); });
if (!truthy(t_62076)) {
return undefined;
}
(void)({ const Value t136832 = ({ const Value t136830 = self; ({ const Value t136831[] = {t_62076, st4_62074}; invoke(t136830, NM(1116), SITE(92941), t136831, uint32_t(2)); }); }); set(sh2_62072, NM(2887), t136832, SITE(92942)); t136832; });
(void)({ const Value t136833 = day17_62077; set(sh2_62072, NM(2888), t136833, SITE(92943)); t136833; });
Value inn_62078 = ({ const Value t136834[] = {get(self, NM(32), SITE(92944)), s2_62075}; call(G.underAt_1784, undefined, t136834, uint32_t(2)); });
if (!truthy(inn_62078)) {
return undefined;
}
Value H5_62079 = get(t_62076, NM(1356), SITE(92945));
Value a2_62080 = element(H5_62079, 0.0); Value b_62081 = element(H5_62079, 0.0); Value k_62082 = Value(0.0);
{ double i_62085 = 0.0;
for (; ({ double t136836 = i_62085; less(Value(t136836), lengthOf(H5_62079, SITE(92946)), 0); }); (i_62085 = (i_62085 + 1.0))) {
{
if (less(s2_62075, get(element(H5_62079, i_62085), NM(80), SITE(92947)), 3)) {
{
(void)(a2_62080 = (b_62081 = element(H5_62079, i_62085)));
(void)(k_62082 = Value(0.0));
if (truthy(({ const bool t136837 = less(s2_62075, get(element(H5_62079, i_62085), NM(343), SITE(92948)), 1); !t136837 ? Value(t136837) : element(H5_62079, (i_62085 + 1.0)); }))) {
{
(void)(b_62081 = element(H5_62079, (i_62085 + 1.0)));
(void)(k_62082 = ({ const Value t136838[] = {s2_62075, get(element(H5_62079, i_62085), NM(343), SITE(92949)), Value((num(get(element(H5_62079, (i_62085 + 1.0)), NM(80), SITE(92950))) - 60.0))}; call(G.ease_27, undefined, t136838, uint32_t(3)); }));
}
}
}
}
}
} }
Value f3_62083 = ({ const Value t136842 = ({ const Value t136839[] = {({ const Value t136840[] = {get(a2_62080, NM(9), SITE(92951)), day17_62077}; call(G.fogAt_2068, undefined, t136840, uint32_t(2)); }), ({ const Value t136841[] = {get(b_62081, NM(9), SITE(92952)), day17_62077}; call(G.fogAt_2068, undefined, t136841, uint32_t(2)); }), k_62082}; call(G.mixc7_2213, undefined, t136839, uint32_t(3)); }); ({ const Value t136843[] = {Value(function(w10082, "", 1, {}, 2))}; invoke(t136842, NM(41), SITE(92953), t136843, uint32_t(1)); }); }); double thick_62084 = ({ Value t136846 = ({ const Value t136844[] = {s2_62075, get(t_62076, NM(283), SITE(92954)), add(get(t_62076, NM(283), SITE(92955)), Value(30.0))}; call(G.ease_27, undefined, t136844, uint32_t(3)); }); (num(t136846) * num(({ const Value t136845[] = {Value((num(get(t_62076, NM(85), SITE(92956))) - num(s2_62075))), Value(0.0), Value(120.0)}; call(G.ease_27, undefined, t136845, uint32_t(3)); }))); });
(void)({ const Value t136848 = ({ Arr* t136847 = array(2); spread(t136847, f3_62083); t136847->push(Value((5600.0 / Jmax(0.02, thick_62084)))); Value{t136847}; }); set(sh2_62072, NM(480), t136848, SITE(92957)); t136848; });
(void)({ const Value t136850 = ({ Arr* t136849 = array(2); spread(t136849, f3_62083); t136849->push(Value(0.0)); Value{t136849}; }); set(sh2_62072, NM(2889), t136850, SITE(92958)); t136850; });
(void)({ const Value t136851 = f3_62083; set(sh2_62072, NM(432), t136851, SITE(92959)); t136851; });
(void)({ const Value t136852 = listed({element(get(sh2_62072, NM(78), SITE(92960)), 0.0), element(get(sh2_62072, NM(78), SITE(92961)), 1.0), Value(0.0), Value(0.0)}); set(sh2_62072, NM(78), t136852, SITE(92962)); t136852; });
return undefined;
}
// quad 72058
Value f10091(Value a2_62125, Value b_62126, Value c2_62127, Value d_62128, double u0_62129, double v0_62130, double u1_62131, double v1_62132, double k_62133, Box* n3_62120, Value v_62119) { 
if (({ Value t137049 = add(n3_62120->v, Value(42.0)); less(t137049, lengthOf(v_62119, SITE(93124)), 1); })) {
return undefined;
}
for (Walk t137050(listed({listed({a2_62125, Value(u0_62129), Value(v0_62130)}), listed({b_62126, Value(u1_62131), Value(v0_62130)}), listed({c2_62127, Value(u1_62131), Value(v1_62132)}), listed({a2_62125, Value(u0_62129), Value(v0_62130)}), listed({c2_62127, Value(u1_62131), Value(v1_62132)}), listed({d_62128, Value(u0_62129), Value(v1_62132)})})); t137050.next();) { const Value t137051 = listOf(t137050.now()); Value p_62134 = element(t137051, 0.0); Value x_62135 = element(t137051, 1.0); Value y_62136 = element(t137051, 2.0);
{
(void)({ double t137054 = ({ const double t137052 = num(n3_62120->v); n3_62120->v = Value((t137052 + 1.0)); t137052; }); ({ const Value t137053 = element(p_62134, 0.0); put(v_62119, Value(t137054), t137053); t137053; }); });
(void)({ double t137057 = ({ const double t137055 = num(n3_62120->v); n3_62120->v = Value((t137055 + 1.0)); t137055; }); ({ const Value t137056 = element(p_62134, 1.0); put(v_62119, Value(t137057), t137056); t137056; }); });
(void)({ double t137060 = ({ const double t137058 = num(n3_62120->v); n3_62120->v = Value((t137058 + 1.0)); t137058; }); ({ const Value t137059 = element(p_62134, 2.0); put(v_62119, Value(t137060), t137059); t137059; }); });
(void)({ const Value t137062 = x_62135; put(v_62119, Value(({ const double t137061 = num(n3_62120->v); n3_62120->v = Value((t137061 + 1.0)); t137061; })), t137062); t137062; });
(void)({ const Value t137064 = y_62136; put(v_62119, Value(({ const double t137063 = num(n3_62120->v); n3_62120->v = Value((t137063 + 1.0)); t137063; })), t137064); t137064; });
(void)({ const double t137066 = 0.0; put(v_62119, Value(({ const double t137065 = num(n3_62120->v); n3_62120->v = Value((t137065 + 1.0)); t137065; })), Value(t137066)); t137066; });
(void)({ const double t137068 = k_62133; put(v_62119, Value(({ const double t137067 = num(n3_62120->v); n3_62120->v = Value((t137067 + 1.0)); t137067; })), Value(t137068)); t137068; });
}
}
return undefined;
}
// cliffabbey 73495
Value w10184(const Call& c) { Globals& G = *now_; (void)c;     Value K_62968 = c[0]; Value i_62969 = c[1]; Value T4_62970 = c[2]; 
Value g_62971 = ({ const Value t139169 = K_62968; ({ const Value t139170[] = {Value(0.55), get(T4_62970, NM(361), SITE(94522))}; invoke(t139169, NM(492), SITE(94523), t139170, uint32_t(2)); }); }); Value P14_62972 = f228(K_62968, T4_62970, made(SHAPE(1196), {g_62971, Value((less(({ const Value t139171 = T4_62970; ({ const Value t139172[] = {Value(1.0)}; invoke(t139171, NM(313), SITE(94524), t139172, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value l_62973 = listed({listed({Value((-150.0)), Value((-16.0))})});
{ double e_62976 = 0.0;
for (; (e_62976 <= 30.0); (e_62976 = (e_62976 + 1.0))) {
{
double u_62977 = (e_62976 / 30.0);
(void)({ const Value t139174 = l_62973; ({ const Value t139175[] = {listed({Value((((-140.0) + (280.0 * u_62977)) + (5.0 * (num(({ const Value t139176[] = {get(i_62969, NM(296), SITE(94525)), Value(e_62976), Value(5.0)}; call(G.hash_28, undefined, t139176, uint32_t(3)); })) - 0.5)))), Value(({ double t139179 = ((150.0 * std::sin((M_PI * (0.1 + (0.78 * u_62977))))) + (30.0 * num(({ const Value t139177[] = {get(i_62969, NM(296), SITE(94526)), Value(4.0), Value((u_62977 * 6.0))}; call(G.noise_29, undefined, t139177, uint32_t(3)); })))); (t139179 + (13.0 * (num(({ const Value t139178[] = {get(i_62969, NM(296), SITE(94527)), Value(e_62976)}; call(G.hash_28, undefined, t139178, uint32_t(2)); })) - 0.5))); }))})}; invoke(t139174, NM(5), SITE(94528), t139175, uint32_t(1)); }); });
}
} }
(void)({ const Value t139180 = l_62973; ({ const Value t139181[] = {listed({Value(150.0), Value((-16.0))})}; invoke(t139180, NM(5), SITE(94529), t139181, uint32_t(1)); }); });
(void)({ const Value t139182 = P14_62972; ({ const Value t139183[] = {l_62973, ({ const Value t139184 = K_62968; ({ const Value t139185[] = {listed({Value(142.0), Value(134.0), Value(122.0)}), Value(0.4)}; invoke(t139184, NM(405), SITE(94530), t139185, uint32_t(2)); }); })}; invoke(t139182, NM(129), SITE(94531), t139183, uint32_t(2)); }); });
if (less(get(K_62968, NM(445), SITE(94532)), Value(0.3), 1)) {
(void)({ const Value t139186[] = {K_62968, P14_62972, ({ const Value t139187 = l_62973; ({ const Value t139188[] = {Value(2.0), Value((-2.0))}; invoke(t139187, NM(358), SITE(94533), t139188, uint32_t(2)); }); }), Value(function(w10185, "", 1, {i_62969, K_62968}, 2))}; call(G.cap_465, undefined, t139186, uint32_t(4)); });
}
Value v_62974 = Value(array());
{ double e_62979 = 0.0;
for (; (e_62979 < 16.0); (e_62979 = (e_62979 + 1.0))) {
{
double a2_62980 = ({ double t139191 = ((-110.0) + (e_62979 * 15.0)); (t139191 + (8.0 * num(({ const Value t139190[] = {get(i_62969, NM(296), SITE(94534)), Value(e_62979), Value(6.0)}; call(G.hash_28, undefined, t139190, uint32_t(3)); })))); }); double j_62981 = (Jround((((a2_62980 + 140.0) / 280.0) * 30.0)) + 1.0); double b_62982 = ({ double t139193 = (num(element(element(l_62973, j_62981), 1.0)) - 8.0); Jmin(t139193, (66.0 + (80.0 * num(({ const Value t139192[] = {get(i_62969, NM(296), SITE(94535)), Value(e_62979), Value(2.0)}; call(G.hash_28, undefined, t139192, uint32_t(3)); }))))); }); double d_62983 = (14.0 + (18.0 * num(({ const Value t139194[] = {get(i_62969, NM(296), SITE(94536)), Value(e_62979), Value(7.0)}; call(G.hash_28, undefined, t139194, uint32_t(3)); }))));
if ((((a2_62980 < (-58.0)) || (a2_62980 > 60.0)) || ((b_62982 - d_62983) > 78.0))) {
(void)({ const Value t139195 = v_62974; ({ const Value t139196[] = {listed({listed({Value(a2_62980), Value(b_62982)}), listed({Value((a2_62980 + 1.5)), Value((b_62982 - (d_62983 * 0.5)))}), listed({Value(((a2_62980 + (6.0 * num(({ const Value t139197[] = {get(i_62969, NM(296), SITE(94537)), Value(e_62979), Value(8.0)}; call(G.hash_28, undefined, t139197, uint32_t(3)); })))) - 1.0)), Value((b_62982 - d_62983))})})}; invoke(t139195, NM(5), SITE(94538), t139196, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t139198 = P14_62972; ({ const Value t139199[] = {v_62974, ({ const Value t139200 = K_62968; ({ const Value t139201[] = {G.BLACK2_341, Value(0.28)}; invoke(t139200, NM(359), SITE(94539), t139201, uint32_t(2)); }); }), Value(0.8)}; invoke(t139198, NM(372), SITE(94540), t139199, uint32_t(3)); }); });
Value w_62975 = listed({Value(230.0), Value(224.0), Value(208.0)});
(void)({ const Value t139202 = P14_62972; ({ const Value t139203[] = {Value((-46.0)), Value(42.0), Value(92.0), Value(17.0), w_62975}; invoke(t139202, NM(259), SITE(94541), t139203, uint32_t(5)); }); });
(void)({ const Value t139204 = P14_62972; ({ const Value t139205[] = {Value((-43.0)), Value(45.0), Value(17.0), Value(3.0), Value(5.3), Value(4.8), Value(1.3), Value(2.0), get(i_62969, NM(296), SITE(94542))}; invoke(t139204, NM(380), SITE(94543), t139205, uint32_t(9)); }); });
(void)({ const Value t139206 = P14_62972; ({ const Value t139207[] = {listed({listed({Value((-47.0)), Value(59.0)}), listed({Value((-45.0)), Value(63.0)}), listed({Value(45.0), Value(63.0)}), listed({Value(47.0), Value(59.0)})}), ({ const Value t139208 = P14_62972; ({ const Value t139209[] = {listed({Value(130.0), Value(92.0), Value(74.0)})}; invoke(t139208, NM(375), SITE(94544), t139209, uint32_t(1)); }); })}; invoke(t139206, NM(129), SITE(94545), t139207, uint32_t(2)); }); });
(void)({ const Value t139210[] = {P14_62972, Value(12.0), Value(42.0), Value(34.0), Value(7.0), get(i_62969, NM(296), SITE(94546)), Value(1.0), w_62975}; call(G.bell3_2260, undefined, t139210, uint32_t(8)); });
(void)({ const Value t139211 = P14_62972; ({ const Value t139212[] = {listed({listed({Value((-52.0)), Value(42.0)}), listed({Value((-50.0)), Value(34.0)}), listed({Value(50.0), Value(34.0)}), listed({Value(54.0), Value(42.0)})}), listed({Value(150.0), Value(142.0), Value(130.0)})}; invoke(t139211, NM(129), SITE(94547), t139212, uint32_t(2)); }); });
(void)({ const Value t139213 = P14_62972; ({ const Value t139214[] = {listed({listed({listed({Value((-120.0)), Value(0.0)}), listed({Value((-70.0)), Value(16.0)}), listed({Value((-96.0)), Value(28.0)}), listed({Value((-46.0)), Value(40.0)})})}), listed({Value(190.0), Value(182.0), Value(166.0)}), Value(1.2)}; invoke(t139213, NM(372), SITE(94548), t139214, uint32_t(3)); }); });
(void)({ const Value t139215 = P14_62972; ({ const Value t139216[] = {listed({listed({Value((-46.0)), Value(42.0)}), listed({Value((-46.0)), Value(59.0)}), listed({Value(46.0), Value(59.0)}), listed({Value(46.0), Value(42.0)})}), Value(0.42), Value(0.15)}; invoke(t139215, NM(378), SITE(94549), t139216, uint32_t(3)); }); });
{ double e_62984 = 0.0;
for (; (e_62984 < 14.0); (e_62984 = (e_62984 + 1.0))) {
(void)({ const Value t139218 = P14_62972; ({ const Value t139219[] = {Value(((-136.0) + (e_62984 * 21.0))), Value((-6.0)), Value((15.0 + (7.0 * num(({ const Value t139220 = T4_62970; ({ const Value t139221[] = {Value(8.0), Value(e_62984)}; invoke(t139220, NM(313), SITE(94550), t139221, uint32_t(2)); }); }))))), TX(246), Value(e_62984)}; invoke(t139218, NM(387), SITE(94551), t139219, uint32_t(5)); }); });
} }
return undefined;
}
// lago 73975
Value w10246(const Call& c) { Globals& G = *now_; (void)c;     Value sd_63246 = c[0]; Value X_63247 = c[1]; 
return Value((700.0 + (330.0 * num(({ const Value t139938[] = {sd_63246, Value(1421.0), Value((num(X_63247) / 3400.0))}; call(G.noise_29, undefined, t139938, uint32_t(3)); })))));
}
// autumn 74317
Value w10296(const Call& c) { Globals& G = *now_; (void)c;     Value e_63469 = c[0]; 
return ({ const bool t140324 = (less(get(e_63469, NM(446), SITE(95244)), Value(250.0), 1) && less(get(e_63469, NM(446), SITE(95245)), Value(310.0), 0)); !t140324 ? Value(t140324) : ({ const Value t140323[] = {e_63469}; call(G.day2_2323, undefined, t140323, uint32_t(1)); }); });
}
// pane3 75458
Value w10402(const Call& c) { Globals& G = *now_; (void)c;     Value K_63889 = c[0]; Value h4_63890 = c[1]; 
return ({ const Value t141219 = K_63889; ({ const Value t141220[] = {({ const Value t141221 = K_63889; ({ const Value t141222[] = {({ const Value t141223 = K_63889; ({ const Value t141224[] = {({ const Value t141225 = get(K_63889, NM(97), SITE(95809)); ({ const Value t141226[] = {listed({Value(56.0), Value(66.0), Value(74.0)})}; invoke(t141225, NM(393), SITE(95810), t141226, uint32_t(1)); }); }), get(get(K_63889, NM(97), SITE(95811)), NM(287), SITE(95812)), Value(0.3)}; invoke(t141223, NM(360), SITE(95813), t141224, uint32_t(3)); }); }), G.WARM13_2363, Value((0.92 * num(({ const Value t141227 = get(K_63889, NM(97), SITE(95814)); ({ const Value t141228[] = {h4_63890, Value(Jmod((num(h4_63890) * 7.31), 1.0))}; invoke(t141227, NM(395), SITE(95815), t141228, uint32_t(2)); }); }))))}; invoke(t141221, NM(360), SITE(95816), t141222, uint32_t(3)); }); })}; invoke(t141219, NM(359), SITE(95817), t141220, uint32_t(1)); }); });
}
// function 76526
Value w10480(const Call& c) { (void)c;   const Value c2_64350 = c.fn->held_()[0]; const Value P14_64353 = c.fn->held_()[1];  Value p_64361 = c[0]; Value e_64362 = c[1]; 
return ({ const Value t142583 = c2_64350; const Value t142584 = element(t142583, (truthy(e_64362) ? TX(56) : TX(57))); ({ const Value t142585[] = {({ const Value t142586 = P14_64353; ({ const Value t142587[] = {element(p_64361, 0.0)}; invoke(t142586, NM(300), SITE(96589), t142587, uint32_t(1)); }); }), ({ const Value t142588 = P14_64353; ({ const Value t142589[] = {element(p_64361, 1.0)}; invoke(t142588, NM(367), SITE(96590), t142589, uint32_t(1)); }); })}; call(t142584, t142583, t142585, uint32_t(2)); }); });
}
// mustangs 76720
Value w10505(const Call& c) { (void)c;     Value K_64502 = c[0]; Value q2_64503 = c[1]; Value T4_64504 = c[2]; 
(void)({ const Value t143045 = K_64502; ({ const Value t143046[] = {q2_64503, TX(988), made(SHAPE(1154), {Value(double(i32((3.0 + (num(({ const Value t143047 = T4_64504; ({ const Value t143048[] = {Value(1.0)}; invoke(t143047, NM(313), SITE(96938), t143048, uint32_t(1)); }); })) * 5.0))) | i32(0.0))), Value(20.0), listed({listed({TX(6891), TX(585)}), listed({TX(6893), TX(6923)}), listed({TX(6892), TX(462)}), listed({TX(6924), TX(6504)}), listed({TX(6925), TX(585)})})})}; invoke(t143045, NM(1427), SITE(96939), t143046, uint32_t(3)); }); });
return undefined;
}
// roadrunner 76744
Value w10513(const Call& c) { Globals& G = *now_; (void)c;     Value K_64529 = c[0]; Value q2_64530 = c[1]; Value T4_64531 = c[2]; 
double span6_64532 = 60.0; double u_64533 = Jmod(num(({ double t143084 = (num(get(K_64529, NM(90), SITE(96959))) * 0.08); add(Value(t143084), ({ const Value t143082 = T4_64531; ({ const Value t143083[] = {Value(1.0)}; invoke(t143082, NM(313), SITE(96960), t143083, uint32_t(1)); }); })); })), 2.0); double a2_64534 = ((u_64533 < 1.0) ? u_64533 : (2.0 - u_64533)); double s2_64535 = ({ double t143087 = (num(({ const Value t143085[] = {Value(a2_64534), Value(0.1), Value(0.38)}; call(G.ease_27, undefined, t143085, uint32_t(3)); })) * 0.5); (t143087 + (num(({ const Value t143086[] = {Value(a2_64534), Value(0.6), Value(0.9)}; call(G.ease_27, undefined, t143086, uint32_t(3)); })) * 0.5)); }); bool run9_64536 = (((a2_64534 > 0.1) && (a2_64534 < 0.38)) || ((a2_64534 > 0.6) && (a2_64534 < 0.9))); double dir_64537 = ((u_64533 < 1.0) ? 1.0 : (-1.0)); Value X_64538 = add(get(q2_64530, NM(283), SITE(96961)), Value(((s2_64535 - 0.5) * span6_64532)));
(void)({ const Value t143088 = K_64529; ({ const Value t143089[] = {TX(788), X_64538, get(q2_64530, NM(298), SITE(96962)), made(SHAPE(385), {Value(dir_64537), (run9_64536 ? Value((((s2_64535 * span6_64532) / 0.22) * M_PI)) : ({ 0.0; undefined; })), TX(6947), Value(0.0)})}; invoke(t143088, NM(923), SITE(96963), t143089, uint32_t(4)); }); });
if ((run9_64536 && less(get(get(K_64529, NM(309), SITE(96964)), NM(603), SITE(96965)), Value(0.2), 0))) {
(void)({ const Value t143090 = K_64529; ({ const Value t143091[] = {Value((num(X_64538) - (dir_64537 * 0.4))), get(get(K_64529, NM(308), SITE(96966)), NM(481), SITE(96967)), get(q2_64530, NM(298), SITE(96968)), Value(dir_64537), Value(5.0), Value(6.0), Value(0.5), Value(0.3), Value(8.6)}; invoke(t143090, NM(179), SITE(96969), t143091, uint32_t(9)); }); });
}
return undefined;
}
// stall 76862
Value w10531(const Call& c) { Globals& G = *now_; (void)c;     Value K_64628 = c[0]; Value q2_64629 = c[1]; Value T4_64630 = c[2]; 
Value P14_64631 = ({ const Value t143349[] = {K_64628, q2_64629, T4_64630}; call(G.straight_2405, undefined, t143349, uint32_t(3)); }); Value wood4_64632 = ({ const Value t143350 = T4_64630; ({ const Value t143351[] = {listed({Value(136.0), Value(104.0), Value(78.0)})}; invoke(t143350, NM(74), SITE(97146), t143351, uint32_t(1)); }); });
(void)({ const Value t143352 = P14_64631; ({ const Value t143353[] = {listed({listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-2.4)), Value(2.2)})}), listed({listed({Value(2.4), Value(0.0)}), listed({Value(2.4), Value(2.4)})}), listed({listed({Value((-0.2)), Value(0.0)}), listed({Value((-0.2)), Value(2.3)})})}), wood4_64632, Value(Jmax(1.5, (0.09 * num(get(T4_64630, NM(361), SITE(97147))))))}; invoke(t143352, NM(372), SITE(97148), t143353, uint32_t(3)); }); });
(void)({ const Value t143354 = P14_64631; ({ const Value t143355[] = {listed({listed({Value((-2.9)), Value(2.1)}), listed({Value((-2.8)), Value(2.45)}), listed({Value(2.9), Value(2.7)}), listed({Value(2.9), Value(2.3)})}), ({ const Value t143356 = T4_64630; ({ const Value t143357[] = {listed({Value(150.0), Value(132.0), Value(96.0)})}; invoke(t143356, NM(74), SITE(97149), t143357, uint32_t(1)); }); })}; invoke(t143354, NM(129), SITE(97150), t143355, uint32_t(2)); }); });
(void)({ const Value t143358 = P14_64631; ({ const Value t143359[] = {Value((-2.2)), Value(0.7), Value(4.4), Value(0.1), wood4_64632}; invoke(t143358, NM(259), SITE(97151), t143359, uint32_t(5)); }); });
{ double e_64633 = 0.0;
for (; (e_64633 < 5.0); (e_64633 = (e_64633 + 1.0))) {
(void)({ const Value t143361 = P14_64631; ({ const Value t143362[] = {Value(((-2.0) + (e_64633 * 0.84))), Value(0.0), Value(0.5), Value(0.74), ({ const Value t143363 = T4_64630; ({ const Value t143364[] = {({ Value t143365 = listed({listed({Value(164.0), Value(60.0), Value(48.0)}), listed({Value(60.0), Value(112.0), Value(128.0)}), listed({Value(206.0), Value(160.0), Value(84.0)})}); element(t143365, Jmod(e_64633, 3.0)); })}; invoke(t143363, NM(74), SITE(97152), t143364, uint32_t(1)); }); }), Value(false)}; invoke(t143361, NM(259), SITE(97153), t143362, uint32_t(6)); }); });
} }
{ double e_64634 = 0.0;
for (; (e_64634 < 9.0); (e_64634 = (e_64634 + 1.0))) {
(void)({ const Value t143367 = P14_64631; ({ const Value t143368[] = {Value(((-1.9) + (e_64634 * 0.46))), Value(0.86), Value(0.06), ({ const Value t143369 = T4_64630; ({ const Value t143370[] = {(truthy(double(i32(e_64634) & i32(1.0))) ? listed({Value(92.0), Value(186.0), Value(184.0)}) : listed({Value(220.0), Value(214.0), Value(200.0)}))}; invoke(t143369, NM(74), SITE(97154), t143370, uint32_t(1)); }); })}; invoke(t143367, NM(130), SITE(97155), t143368, uint32_t(4)); }); });
} }
(void)({ const Value t143371 = P14_64631; ({ const Value t143372[] = {Value(0.4), Value(1.1), Value(1.5), Value(0.9), ({ const Value t143373 = T4_64630; ({ const Value t143374[] = {listed({Value(164.0), Value(62.0), Value(48.0)})}; invoke(t143373, NM(74), SITE(97156), t143374, uint32_t(1)); }); })}; invoke(t143371, NM(259), SITE(97157), t143372, uint32_t(5)); }); });
(void)({ const Value t143375 = P14_64631; ({ const Value t143376[] = {listed({listed({listed({Value(0.4), Value(1.55)}), listed({Value(1.15), Value(1.9)}), listed({Value(1.9), Value(1.55)}), listed({Value(1.15), Value(1.2)}), listed({Value(0.4), Value(1.55)})})}), ({ const Value t143377 = T4_64630; ({ const Value t143378[] = {listed({Value(224.0), Value(208.0), Value(172.0)})}; invoke(t143377, NM(74), SITE(97158), t143378, uint32_t(1)); }); }), Value(1.2)}; invoke(t143375, NM(372), SITE(97159), t143376, uint32_t(3)); }); });
(void)({ const Value t143379 = K_64628; ({ const Value t143380[] = {Value((num(get(q2_64629, NM(283), SITE(97160))) - 1.2)), add(get(q2_64629, NM(298), SITE(97161)), Value(0.5)), ({ Obj* t143381 = object(4); copyInto(t143381, ({ const Value t143382 = K_64628; ({ const Value t143383[] = {get(q2_64629, NM(302), SITE(97162))}; invoke(t143382, NM(466), SITE(97163), t143383, uint32_t(1)); }); })); t143381->put(NM(167), TX(462)); t143381->put(NM(94), TX(877)); t143381->put(NM(649), TX(939)); Value{t143381}; })}; invoke(t143379, NM(312), SITE(97164), t143380, uint32_t(3)); }); });
if (less(({ const Value t143384 = T4_64630; ({ const Value t143385[] = {Value(1.0)}; invoke(t143384, NM(313), SITE(97165), t143385, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t143386 = K_64628; ({ const Value t143387[] = {add(get(q2_64629, NM(283), SITE(97166)), Value(3.4)), Value((num(get(q2_64629, NM(298), SITE(97167))) - 0.4)), ({ Obj* t143388 = object(3); copyInto(t143388, ({ const Value t143389 = K_64628; ({ const Value t143390[] = {add(get(q2_64629, NM(302), SITE(97168)), Value(9.0))}; invoke(t143389, NM(466), SITE(97169), t143390, uint32_t(1)); }); })); t143388->put(NM(121), Value((-1.0))); t143388->put(NM(10), TX(639)); Value{t143388}; })}; invoke(t143386, NM(312), SITE(97170), t143387, uint32_t(3)); }); });
}
return undefined;
}
// LIT3 77678
Value w10607(const Call& c) { (void)c;     Value K_64998 = c[0]; Value P14_64999 = c[1]; Value l_65000 = c[2]; Value col_65001 = c[3]; Value t144076 = c[4]; if (t144076.undef()) t144076 = Value(0.5); Value al_65002 = t144076; 
double v_65003 = (num(get(get(K_64998, NM(97), SITE(97535)), NM(79), SITE(97536))) * num(al_65002));
if ((v_65003 < 0.02)) {
return undefined;
}
double a0_65004 = 1000000000.0; double a1_65005 = (-1000000000.0);
for (Walk t144077(l_65000); t144077.next();) { const Value t144078 = listOf(t144077.now()); Value b_65007 = element(t144078, 1.0);
{
(void)(a0_65004 = Jmin(a0_65004, Jmax(0.0, num(b_65007))));
(void)(a1_65005 = Jmax(a1_65005, num(b_65007)));
}
}
Value g_65006 = ({ const Value t144079 = get(K_64998, NM(127), SITE(97537)); ({ const Value t144080[] = {Value(0.0), ({ const Value t144081 = P14_64999; ({ const Value t144082[] = {Value(a0_65004)}; invoke(t144081, NM(367), SITE(97538), t144082, uint32_t(1)); }); }), Value(0.0), ({ const Value t144083 = P14_64999; ({ const Value t144084[] = {Value(a1_65005)}; invoke(t144083, NM(367), SITE(97539), t144084, uint32_t(1)); }); })}; invoke(t144079, NM(66), SITE(97540), t144080, uint32_t(4)); }); });
(void)({ const Value t144085 = g_65006; ({ const Value t144086[] = {Value(0.0), ({ const Value t144087 = K_64998; ({ const Value t144088[] = {col_65001, Value(v_65003)}; invoke(t144087, NM(359), SITE(97541), t144088, uint32_t(2)); }); })}; invoke(t144085, NM(68), SITE(97542), t144086, uint32_t(2)); }); });
(void)({ const Value t144089 = g_65006; ({ const Value t144090[] = {Value(0.5), ({ const Value t144091 = K_64998; ({ const Value t144092[] = {col_65001, Value((v_65003 * 0.5))}; invoke(t144091, NM(359), SITE(97543), t144092, uint32_t(2)); }); })}; invoke(t144089, NM(68), SITE(97544), t144090, uint32_t(2)); }); });
(void)({ const Value t144093 = g_65006; ({ const Value t144094[] = {Value(1.0), ({ const Value t144095 = K_64998; ({ const Value t144096[] = {col_65001, Value((v_65003 * 0.26))}; invoke(t144095, NM(359), SITE(97545), t144096, uint32_t(2)); }); })}; invoke(t144093, NM(68), SITE(97546), t144094, uint32_t(2)); }); });
(void)({ const Value t144097 = P14_64999; ({ const Value t144098[] = {l_65000}; invoke(t144097, NM(371), SITE(97547), t144098, uint32_t(1)); }); });
(void)({ const Value t144099 = g_65006; set(get(K_64998, NM(127), SITE(97548)), NM(49), t144099, SITE(97549)); t144099; });
(void)({ const Value t144100 = get(K_64998, NM(127), SITE(97550)); invoke(t144100, NM(74), SITE(97551), nullptr, uint32_t(0)); });
return undefined;
}
// runwayjets 80065
Value w10781(const Call& c) { Globals& G = *now_; (void)c;     Value K_65848 = c[0]; Value i_65849 = c[1]; Value T4_65850 = c[2]; 
Value P14_65851 = ({ const Value t146206[] = {K_65848, T4_65850, made(SHAPE(1191), {({ const Value t146207 = K_65848; ({ const Value t146208[] = {Value(1.1), get(T4_65850, NM(361), SITE(98874))}; invoke(t146207, NM(492), SITE(98875), t146208, uint32_t(2)); }); })})}; call(G.kit3_2511, undefined, t146206, uint32_t(3)); });
(void)({ const Value t146209 = P14_65851; ({ const Value t146210[] = {Value((-260.0)), Value((-1.5)), Value(520.0), Value(1.0), listed({Value(120.0), Value(118.0), Value(116.0)}), Value(false)}; invoke(t146209, NM(259), SITE(98876), t146210, uint32_t(6)); }); });
{ double e_65853 = (-12.0);
for (; (e_65853 < 13.0); (e_65853 = (e_65853 + 1.0))) {
(void)({ const Value t146212 = P14_65851; ({ const Value t146213[] = {Value((e_65853 * 20.0)), Value((-0.2)), Value(1.5), (truthy(double(i32(e_65853) & i32(1.0))) ? listed({Value(255.0), Value(236.0), Value(190.0)}) : listed({Value(120.0), Value(170.0), Value(255.0)})), Value(0.9), Value(0.2)}; invoke(t146212, NM(383), SITE(98877), t146213, uint32_t(6)); }); });
} }
(void)({ const Value t146214 = P14_65851; ({ const Value t146215[] = {Value((-40.0)), Value((-1.0)), Value(14.0), Value(6.0), listed({Value(186.0), Value(178.0), Value(160.0)})}; invoke(t146214, NM(259), SITE(98878), t146215, uint32_t(5)); }); });
(void)({ const Value t146216 = P14_65851; ({ const Value t146217[] = {Value((-38.0)), Value(1.0), Value(4.0), Value(1.0), Value(3.0), Value(0.0), Value(1.8), Value(2.0), get(i_65849, NM(296), SITE(98879))}; invoke(t146216, NM(380), SITE(98880), t146217, uint32_t(9)); }); });
{ double e_65854 = 0.0;
for (; (e_65854 < 3.0); (e_65854 = (e_65854 + 1.0))) {
(void)({ const Value t146219[] = {P14_65851, Value((20.0 + (e_65854 * 19.0))), Value((-1.0)), Value(1.0)}; call(G.fighter_2526, undefined, t146219, uint32_t(4)); });
} }
if (!truthy(({ const Value t146220[] = {K_65848}; call(G.day6_2512, undefined, t146220, uint32_t(1)); }))) {
return undefined;
}
double t_65852 = Jmod(num(get(K_65848, NM(90), SITE(98881))), 34.0);
{ double e_65855 = 0.0;
for (; (e_65855 < 2.0); (e_65855 = (e_65855 + 1.0))) {
{
double u_65856 = (t_65852 - (e_65855 * 2.4));
if (((u_65856 < 0.0) || (u_65856 > 15.0))) {
continue;
}
double x_65857 = ((-230.0) + ((5.4 * u_65856) * u_65856)); double up6_65858 = Jmax(0.0, (x_65857 + 20.0)); double a2_65859 = (0.32 * num(({ const Value t146222[] = {Value(up6_65858), Value(0.0), Value(160.0)}; call(G.ease_27, undefined, t146222, uint32_t(3)); }))); double y_65860 = ((-0.4) + ((up6_65858 * up6_65858) * 0.00062)); double al_65861 = ({ Value t146225 = ({ const Value t146223[] = {Value(u_65856), Value(0.0), Value(0.7)}; call(G.ease_27, undefined, t146223, uint32_t(3)); }); (num(t146225) * (1.0 - num(({ const Value t146224[] = {Value(up6_65858), Value(520.0), Value(700.0)}; call(G.ease_27, undefined, t146224, uint32_t(3)); })))); });
if ((al_65861 < 0.02)) {
continue;
}
(void)({ const Value t146226 = get(K_65848, NM(127), SITE(98882)); const Value t146228 = get(t146226, NM(72), SITE(98883)); const double t146229 = (num(t146228) * al_65861); set(t146226, NM(72), Value(t146229), SITE(98884)); t146229; });
{ double q2_65862 = 7.0;
for (; (q2_65862 > 0.0); (q2_65862 = (q2_65862 - 1.0))) {
(void)({ Value t146238 = get(K_65848, NM(127), SITE(98885)); Value t146239 = ({ const Value t146231 = P14_65851; ({ const Value t146232[] = {Value(((x_65857 - 8.0) - (q2_65862 * 5.0)))}; invoke(t146231, NM(300), SITE(98886), t146232, uint32_t(1)); }); }); Value t146240 = ({ const Value t146233 = P14_65851; ({ const Value t146234[] = {Value(((y_65860 + 1.4) - ((a2_65859 * q2_65862) * 4.0)))}; invoke(t146233, NM(367), SITE(98887), t146234, uint32_t(1)); }); }); double t146241 = ({ double t146235 = (0.7 + (q2_65862 * 0.28)); (t146235 * num(get(P14_65851, NM(361), SITE(98888)))); }); Value t146242 = ({ const Value t146236 = K_65848; ({ const Value t146237[] = {get(get(K_65848, NM(97), SITE(98889)), NM(399), SITE(98890)), listed({Value(120.0), Value(112.0), Value(104.0)}), Value(0.4)}; invoke(t146236, NM(360), SITE(98891), t146237, uint32_t(3)); }); }); double t146243 = (0.22 * (1.0 - (q2_65862 / 8.0))); f191(t146238, t146239, t146240, t146241, t146242, Value(t146243), Value(q2_65862)); });
} }
(void)({ const Value t146244[] = {P14_65851, Value(x_65857), Value(y_65860), Value(1.0), Value(a2_65859)}; call(G.fighter_2526, undefined, t146244, uint32_t(5)); });
(void)({ const Value t146245 = P14_65851; ({ const Value t146246[] = {Value((x_65857 - 9.0)), Value((y_65860 + 1.6)), Value(5.0), listed({Value(255.0), Value(170.0), Value(90.0)}), Value(0.8)}; invoke(t146245, NM(385), SITE(98892), t146246, uint32_t(5)); }); });
(void)({ const Value t146247 = P14_65851; ({ const Value t146248[] = {Value((x_65857 - (8.8 * std::cos(a2_65859)))), Value(((y_65860 + 1.5) - (8.8 * std::sin(a2_65859)))), Value(0.6), listed({Value(255.0), Value(190.0), Value(110.0)}), Value(false)}; invoke(t146247, NM(130), SITE(98893), t146248, uint32_t(5)); }); });
(void)({ const Value t146249 = get(K_65848, NM(127), SITE(98894)); const Value t146251 = get(t146249, NM(72), SITE(98895)); const double t146252 = (num(t146251) / al_65861); set(t146249, NM(72), Value(t146252), SITE(98896)); t146252; });
}
} }
return undefined;
}
// function 80138
Value w10787(const Call& c) { (void)c;     Value a2_65891 = c[0]; 
return listed({listed({Value((num(a2_65891) - 18.0)), Value((53.0 - ((num(a2_65891) - 10.0) * 0.3)))}), listed({a2_65891, Value((-6.0))})});
}
// function 80283
Value w10801(const Call& c) { (void)c;     Value e_65993 = c[0]; 
return listed({listed({Value((1.0 + (num(e_65993) * 0.8))), Value(4.1)}), listed({Value((1.2 + (num(e_65993) * 0.8))), Value(2.4)})});
}
// irontower 81987
Value w10995(const Call& c) { Globals& G = *now_; (void)c;     Value K_67097 = c[0]; Value i_67098 = c[1]; Value T4_67099 = c[2]; 
Value P14_67100 = ({ const Value t149350[] = {K_67097, T4_67099}; call(G.kit4_2553, undefined, t149350, uint32_t(2)); }); Value d_67101 = get(get(K_67097, NM(97), SITE(100828)), NM(79), SITE(100829)); Value q2_67102 = listed({Value(150.0), Value(122.0), Value(88.0)}); Value S37_67103 = listed({Value(222.0), Value(208.0), Value(180.0)});
(void)({ const Value t149351 = P14_67100; ({ const Value t149352[] = {Value((-86.0)), Value((-20.0)), Value(60.0), Value((20.0 + 62.0)), S37_67103}; invoke(t149351, NM(259), SITE(100830), t149352, uint32_t(5)); }); });
(void)({ const Value t149353 = P14_67100; ({ const Value t149354[] = {Value((-62.0)), Value((-20.0)), Value(104.0), Value((20.0 + 26.0)), S37_67103}; invoke(t149353, NM(259), SITE(100831), t149354, uint32_t(5)); }); });
(void)({ const Value t149355 = P14_67100; ({ const Value t149356[] = {Value((-82.0)), Value(4.0), Value(9.0), Value(8.0), Value(6.2), Value(6.6), Value(2.6), Value(3.8), get(i_67098, NM(296), SITE(100832))}; invoke(t149355, NM(380), SITE(100833), t149356, uint32_t(9)); }); });
(void)({ const Value t149357 = P14_67100; ({ const Value t149358[] = {listed({listed({Value((-88.0)), Value(60.0)}), listed({Value((-84.0)), Value(74.0)}), listed({Value((-28.0)), Value(74.0)}), listed({Value((-24.0)), Value(60.0)})}), ({ const Value t149359 = P14_67100; ({ const Value t149360[] = {listed({Value(92.0), Value(100.0), Value(112.0)})}; invoke(t149359, NM(375), SITE(100834), t149360, uint32_t(1)); }); })}; invoke(t149357, NM(129), SITE(100835), t149358, uint32_t(2)); }); });
(void)({ const Value t149361 = P14_67100; ({ const Value t149362[] = {Value((-80.0)), Value(63.0), Value(8.0), Value(1.0), Value(6.6), Value(0.0), Value(2.6), Value(4.0), add(get(i_67098, NM(296), SITE(100836)), Value(3.0))}; invoke(t149361, NM(380), SITE(100837), t149362, uint32_t(9)); }); });
(void)({ const Value t149363[] = {K_67097, P14_67100, listed({listed({Value((-86.0)), Value(0.0)}), listed({Value((-86.0)), Value(62.0)}), listed({Value((-26.0)), Value(62.0)}), listed({Value((-26.0)), Value(0.0)})}), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(0.46)}; call(G.wash3_2558, undefined, t149363, uint32_t(5)); });
(void)({ const Value t149364 = P14_67100; ({ const Value t149365[] = {Value(44.0), Value((-20.0)), Value(40.0), Value((20.0 + 22.0)), S37_67103}; invoke(t149364, NM(259), SITE(100838), t149365, uint32_t(5)); }); });
(void)({ const Value t149366 = P14_67100; ({ const Value t149367[] = {Value(47.0), Value(3.0), Value(5.0), Value(2.0), Value(7.4), Value(8.0), Value(3.0), Value(5.0), add(get(i_67098, NM(296), SITE(100839)), Value(5.0)), made(SHAPE(435), {Value(1.0)})}; invoke(t149366, NM(380), SITE(100840), t149367, uint32_t(10)); }); });

(void)f10999((-1.0), P14_67100, K_67097, i_67098, q2_67102);
(void)f10999(1.0, P14_67100, K_67097, i_67098, q2_67102);
(void)({ const Value t149368 = P14_67100; ({ const Value t149369[] = {Value((-19.0)), Value(26.0), Value(38.0), Value(3.0), q2_67102}; invoke(t149368, NM(259), SITE(100841), t149369, uint32_t(5)); }); });
(void)({ const Value t149370 = P14_67100; ({ const Value t149371[] = {Value((-17.0)), Value(55.0), Value(34.0), Value(3.2), q2_67102}; invoke(t149370, NM(259), SITE(100842), t149371, uint32_t(5)); }); });
{
Value o_67115 = ({ const Value t149372[] = {Value(14.0), Value(function(w11002, "", 1, {}, 2))}; call(G.ring_2562, undefined, t149372, uint32_t(2)); }); Value n3_67116 = ({ const Value t149373 = o_67115; ({ const Value t149374[] = {Value(function(w11003, "", 1, {}, 2))}; invoke(t149373, NM(41), SITE(100843), t149374, uint32_t(1)); }); });
(void)({ const Value t149375 = P14_67100; ({ const Value t149376[] = {({ Arr* t149377 = array(2); spread(t149377, o_67115); spread(t149377, ({ const Value t149379 = ({ const Value t149378 = n3_67116; invoke(t149378, NM(358), SITE(100844), nullptr, uint32_t(0)); }); invoke(t149379, NM(160), SITE(100845), nullptr, uint32_t(0)); })); Value{t149377}; }), ({ const Value t149380 = K_67097; ({ const Value t149381[] = {({ const Value t149382 = K_67097; ({ const Value t149383[] = {({ const Value t149384 = K_67097; ({ const Value t149385[] = {get(i_67098, NM(298), SITE(100846)), ({ const Value t149386 = get(K_67097, NM(97), SITE(100847)); ({ const Value t149387[] = {q2_67102}; invoke(t149386, NM(393), SITE(100848), t149387, uint32_t(1)); }); })}; invoke(t149384, NM(408), SITE(100849), t149385, uint32_t(2)); }); }), get(get(K_67097, NM(97), SITE(100850)), NM(287), SITE(100851)), Value(0.3)}; invoke(t149382, NM(360), SITE(100852), t149383, uint32_t(3)); }); }), Value(0.4)}; invoke(t149380, NM(359), SITE(100853), t149381, uint32_t(2)); }); }), Value(false)}; invoke(t149375, NM(129), SITE(100854), t149376, uint32_t(3)); }); });
(void)({ const Value t149388 = P14_67100; ({ const Value t149389[] = {o_67115, n3_67116, Value(18.0), q2_67102, Value(1.0)}; invoke(t149388, NM(382), SITE(100855), t149389, uint32_t(5)); }); });
}
(void)({ const Value t149390 = P14_67100; ({ const Value t149391[] = {Value((-3.0)), Value(138.0), Value(6.0), Value(3.0), q2_67102}; invoke(t149390, NM(259), SITE(100856), t149391, uint32_t(5)); }); });
(void)({ const Value t149392 = P14_67100; ({ const Value t149393[] = {listed({listed({listed({Value(0.0), Value(150.0)}), listed({Value(0.0), Value(165.0)})})}), q2_67102, Value(1.6)}; invoke(t149392, NM(372), SITE(100857), t149393, uint32_t(3)); }); });
(void)f10996(P14_67100, q2_67102);
if (less(d_67101, Value(0.02), 1)) {
{
(void)({ const Value t149394[] = {K_67097, P14_67100, listed({listed({Value((-31.0)), Value(0.0)}), listed({Value((-9.0)), Value(60.0)}), listed({Value(0.0), Value(165.0)}), listed({Value(9.0), Value(60.0)}), listed({Value(31.0), Value(0.0)})}), listed({Value(255.0), Value(190.0), Value(90.0)}), Value(0.62)}; call(G.wash3_2558, undefined, t149394, uint32_t(5)); });
double u_67120 = (Jmod(num(get(K_67097, NM(90), SITE(100858))), 60.0) / 60.0);
{ double e_67121 = 0.0;
for (; (e_67121 < 34.0); (e_67121 = (e_67121 + 1.0))) {
{
double y_67122 = (160.0 * num(({ const Value t149396[] = {Value(e_67121), Value(3.0)}; call(G.hash_28, undefined, t149396, uint32_t(2)); }))); double v_67123 = std::sin(({ double t149399 = ({ Value t149398 = get(K_67097, NM(90), SITE(100859)); (num(t149398) * (2.0 + (2.0 * num(({ const Value t149397[] = {Value(e_67121), Value(5.0)}; call(G.hash_28, undefined, t149397, uint32_t(2)); }))))); }); (t149399 + (e_67121 * 2.1)); }));
if (((u_67120 < 0.5) && (v_67123 > 0.2))) {
(void)({ const Value t149400 = P14_67100; ({ const Value t149401[] = {Value(({ double t149403 = ((num(({ const Value t149402[] = {Value(e_67121), Value(4.0)}; call(G.hash_28, undefined, t149402, uint32_t(2)); })) - 0.5) * 2.0); (t149403 * num(f10998(y_67122))); })), Value(y_67122), Value(1.8), listed({Value(255.0), Value(250.0), Value(230.0)}), Value(({ double t149406 = ((v_67123 - 0.2) * num(({ const Value t149404[] = {Value(u_67120), Value(0.0), Value(0.05)}; call(G.ease_27, undefined, t149404, uint32_t(3)); }))); (t149406 * (1.0 - num(({ const Value t149405[] = {Value(u_67120), Value(0.42), Value(0.5)}; call(G.ease_27, undefined, t149405, uint32_t(3)); })))); }))}; invoke(t149400, NM(383), SITE(100860), t149401, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t149407 = P14_67100; ({ const Value t149408[] = {Value(0.0), Value(165.0), Value(2.4), listed({Value(255.0), Value(90.0), Value(70.0)}), Value(0.9)}; invoke(t149407, NM(383), SITE(100861), t149408, uint32_t(5)); }); });
(void)({ const Value t149409 = P14_67100; ({ const Value t149410[] = {Value(0.0), Value(60.0), Value(70.0), listed({Value(255.0), Value(200.0), Value(110.0)}), Value(0.2)}; invoke(t149409, NM(385), SITE(100862), t149410, uint32_t(5)); }); });
}
}
(void)({ const Value t149411 = P14_67100; ({ const Value t149412[] = {Value(50.0), Value(0.0), Value(6.0), Value(21.0), S37_67103}; invoke(t149411, NM(259), SITE(100863), t149412, uint32_t(5)); }); });
(void)({ const Value t149413 = P14_67100; ({ const Value t149414[] = {Value(64.0), Value(0.0), Value(6.0), Value(21.0), S37_67103}; invoke(t149413, NM(259), SITE(100864), t149414, uint32_t(5)); }); });
(void)({ const Value t149415 = P14_67100; ({ const Value t149416[] = {Value(49.0), Value(20.0), Value(22.0), Value(8.0), S37_67103}; invoke(t149415, NM(259), SITE(100865), t149416, uint32_t(5)); }); });
(void)({ const Value t149417 = P14_67100; ({ const Value t149418[] = {listed({listed({Value(56.0), Value(12.0)}), listed({Value(57.0), Value(18.0)}), listed({Value(60.0), Value(20.4)}), listed({Value(63.0), Value(18.0)}), listed({Value(64.0), Value(12.0)}), listed({Value(64.0), Value(21.0)}), listed({Value(56.0), Value(21.0)})}), S37_67103, Value(false)}; invoke(t149417, NM(129), SITE(100866), t149418, uint32_t(3)); }); });
(void)({ const Value t149419 = P14_67100; ({ const Value t149420[] = {Value(48.4), Value(24.0), Value(23.2), Value(1.0), listed({Value(206.0), Value(190.0), Value(160.0)})}; invoke(t149419, NM(259), SITE(100867), t149420, uint32_t(5)); }); });
(void)({ const Value t149421[] = {K_67097, P14_67100, listed({listed({Value(50.0), Value(0.0)}), listed({Value(50.0), Value(28.0)}), listed({Value(71.0), Value(28.0)}), listed({Value(71.0), Value(0.0)})}), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(0.6)}; call(G.wash3_2558, undefined, t149421, uint32_t(5)); });
for (Walk t149422(listed({Value((-50.0)), Value((-40.0)), Value(38.0), Value(46.0), Value(78.0)})); t149422.next();) { Value a2_67124 = t149422.now();
(void)({ const Value t149423[] = {P14_67100, a2_67124, Value(0.0), Value(10.0), Value(double(i32(num(a2_67124)) & i32(15.0)))}; call(G.palm2_2257, undefined, t149423, uint32_t(5)); });
}
return undefined;
}
// function 82176
Value w11014(const Call& c) { Globals& G = *now_; (void)c;     Value u_67221 = c[0]; 
double a2_67222 = ((num(u_67221) * G.TAU8_338) + 0.1); double r_67223 = (truthy(double(i32(Jround((num(u_67221) * 16.0))) & i32(1.0))) ? 1.3 : 3.0);
return listed({Value(((-12.6) + (std::cos(a2_67222) * r_67223))), Value((17.4 + (std::sin(a2_67222) * r_67223)))});
}
// herd 84318
Value f11263(Value l_68377, Value T4_68372, Value K_68370, Value i_68371) { 
return ({ const Value t152229 = l_68377; ({ const Value t152230[] = {Value(function(w11264, "", 2, {T4_68372, K_68370, i_68371}, 2))}; invoke(t152229, NM(12), SITE(102482), t152230, uint32_t(1)); }); });
}
// board6 85496
Value w11366(const Call& c) { (void)c;     Value S37_68907 = c[0]; Value x_68908 = c[1]; Value w_68909 = c[2]; Value t153923 = c[3]; if (t153923.undef()) t153923 = Value(0.68); Value h4_68910 = t153923; Value col_68911 = c[4]; 
const Value t153924 = S37_68907; needObject(t153924); Value P14_68912 = get(t153924, NM(99), SITE(103640));
(void)({ const Value t153925 = P14_68912; ({ const Value t153926[] = {Value((num(x_68908) - (num(w_68909) / 2.0))), Value((num(h4_68910) - 0.09)), w_68909, Value(0.11), (truthy(col_68911) ? ({ const Value t153927 = S37_68907; ({ const Value t153928[] = {col_68911}; invoke(t153927, NM(366), SITE(103641), t153928, uint32_t(1)); }); }) : get(S37_68907, NM(714), SITE(103642)))}; invoke(t153925, NM(259), SITE(103643), t153926, uint32_t(5)); }); });
(void)({ const Value t153929 = P14_68912; ({ const Value t153930[] = {listed({listed({listed({Value(((num(x_68908) - (num(w_68909) / 2.0)) + 0.12)), Value(0.0)}), listed({Value(((num(x_68908) - (num(w_68909) / 2.0)) + 0.12)), Value((num(h4_68910) - 0.08))})}), listed({listed({Value((num(add(x_68908, Value((num(w_68909) / 2.0)))) - 0.12)), Value(0.0)}), listed({Value((num(add(x_68908, Value((num(w_68909) / 2.0)))) - 0.12)), Value((num(h4_68910) - 0.08))})})}), get(S37_68907, NM(714), SITE(103644)), get(S37_68907, NM(790), SITE(103645))}; invoke(t153929, NM(372), SITE(103646), t153930, uint32_t(3)); }); });
return undefined;
}
// function 87674
Value w11538(const Call& c) { (void)c;     Value a2_69930 = c[0]; 
return listed({listed({a2_69930, Value(0.0)}), listed({a2_69930, Value(2.0)})});
}
// shadow2 87861
Value w11554(const Call& c) { Globals& G = *now_; (void)c;     Value K_70048 = c[0]; Value P14_70049 = c[1]; Value l_70050 = c[2]; Value t157286 = c[3]; if (t157286.undef()) t157286 = Value(0.13); Value a2_70051 = t157286; 
if (less(get(get(K_70048, NM(97), SITE(105652)), NM(388), SITE(105653)), Value(0.05), 1)) {
(void)({ const Value t157287 = P14_70049; ({ const Value t157288[] = {({ const Value t157289 = l_70050; ({ const Value t157290[] = {Value(function(w11555, "", 1, {K_70048, P14_70049}, 2))}; invoke(t157289, NM(41), SITE(105654), t157290, uint32_t(1)); }); }), ({ const Value t157291[] = {K_70048, Value((num(a2_70051) * num(get(get(K_70048, NM(97), SITE(105655)), NM(388), SITE(105656)))))}; call(G.shade7_2744, undefined, t157291, uint32_t(2)); }), Value(false)}; invoke(t157287, NM(129), SITE(105657), t157288, uint32_t(3)); }); });
}
return undefined;
}
// ridge3 87869
Value w11560(const Call& c) { Globals& G = *now_; (void)c;     Value sd_70059 = c[0]; Value k_70060 = c[1]; Value x_70061 = c[2]; 
return Value((1.0 - std::fabs(num(({ const Value t157305[] = {sd_70059, k_70060, x_70061}; call(G.noise_29, undefined, t157305, uint32_t(3)); })))));
}
// ropebridge 88479
Value w11590(const Call& c) { Globals& G = *now_; (void)c;     Value K_70276 = c[0]; Value i_70277 = c[1]; Value T4_70278 = c[2]; 
Value P14_70279 = ({ const Value t157805[] = {K_70276, T4_70278, ({ const Value t157806[] = {T4_70278}; call(G.flip_2745, undefined, t157806, uint32_t(1)); })}; call(G.P02_2742, undefined, t157805, uint32_t(3)); }); Value st4_70280 = ({ const Value t157807 = T4_70278; ({ const Value t157808[] = {listed({Value(196.0), Value(194.0), Value(186.0)})}; invoke(t157807, NM(366), SITE(105906), t157808, uint32_t(1)); }); });
(void)({ const Value t157809 = P14_70279; ({ const Value t157810[] = {Value((-150.0)), Value(13.0), Value(300.0), Value(2.4), st4_70280}; invoke(t157809, NM(259), SITE(105907), t157810, uint32_t(5)); }); });
{ double e_70281 = (-4.0);
for (; (e_70281 < 5.0); (e_70281 = (e_70281 + 1.0))) {
(void)({ const Value t157812 = P14_70279; ({ const Value t157813[] = {Value(((e_70281 * 34.0) - 1.0)), Value(0.0), Value(2.0), Value(13.0), st4_70280}; invoke(t157812, NM(259), SITE(105908), t157813, uint32_t(5)); }); });
} }
(void)({ const Value t157814 = P14_70279; ({ const Value t157815[] = {listed({listed({Value((-2.6)), Value(0.0)}), listed({Value((-1.2)), Value(45.0)}), listed({Value(1.2), Value(45.0)}), listed({Value(2.6), Value(0.0)})}), st4_70280}; invoke(t157814, NM(129), SITE(105909), t157815, uint32_t(2)); }); });
(void)({ const Value t157816 = P14_70279; ({ const Value t157817[] = {({ const Value t157820 = ({ const Value t157818 = global(NM(319), SITE(105910)); ({ const Value t157819[] = {made(SHAPE(14), {Value(9.0)}), Value(function(w11591, "", 2, {}, 2))}; invoke(t157818, NM(320), SITE(105911), t157819, uint32_t(2)); }); }); ({ const Value t157821[] = {({ const Value t157822 = global(NM(319), SITE(105912)); ({ const Value t157823[] = {made(SHAPE(14), {Value(9.0)}), Value(function(w11592, "", 2, {}, 2))}; invoke(t157822, NM(320), SITE(105913), t157823, uint32_t(2)); }); })}; invoke(t157820, NM(503), SITE(105914), t157821, uint32_t(1)); }); }), ({ const Value t157824 = T4_70278; ({ const Value t157825[] = {listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t157824, NM(366), SITE(105915), t157825, uint32_t(1)); }); }), Value(1.0)}; invoke(t157816, NM(372), SITE(105916), t157817, uint32_t(3)); }); });
if (less(get(get(K_70276, NM(97), SITE(105917)), NM(79), SITE(105918)), Value(0.01), 1)) {
(void)({ const Value t157826[] = {K_70276, P14_70279, ({ Arr* t157827 = array(2); t157827->push(listed({Value(0.0), Value(46.0)})); spread(t157827, ({ const Value t157828 = global(NM(319), SITE(105919)); ({ const Value t157829[] = {made(SHAPE(14), {Value(11.0)}), Value(function(w11593, "", 2, {}, 2))}; invoke(t157828, NM(320), SITE(105920), t157829, uint32_t(2)); }); })); Value{t157827}; }), G.WARM17_2738, Value(1.0), Value(5.0)}; call(G.lampRow_1616, undefined, t157826, uint32_t(6)); });
}
return undefined;
}
// function 88485
Value w11593(const Call& c) { (void)c;     Value __70286 = c[0]; Value e_70287 = c[1]; 
return listed({Value(((-140.0) + (num(e_70287) * 28.0))), Value(16.4)});
}
// flowers 90752
Value w11770(const Call& c) { Globals& G = *now_; (void)c;     Value S37_71113 = c[0]; 
const Value t160069 = S37_71113; needObject(t160069); Value P14_71114 = get(t160069, NM(99), SITE(107230)); Value mat5_71115 = get(t160069, NM(366), SITE(107231)); Value r_71116 = get(t160069, NM(313), SITE(107232));
(void)({ const Value t160070 = S37_71113; ({ const Value t160071[] = {Value(function(w11771, "", 0, {S37_71113, P14_71114, mat5_71115, r_71116}, 2))}; invoke(t160070, NM(1012), SITE(107233), t160071, uint32_t(1)); }); });
(void)({ const Value t160072[] = {S37_71113, Value(0.4)}; call(G.seller2_2810, undefined, t160072, uint32_t(2)); });
(void)({ const Value t160073[] = {S37_71113, listed({Value((-2.4)), Value(2.2)})}; call(G.buyers2_2811, undefined, t160073, uint32_t(2)); });
if (less(({ const Value t160074[] = {Value(2.0)}; call(r_71116, undefined, t160074, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ const Value t160075[] = {S37_71113, Value((-0.6)), ({ const Value t160076 = S37_71113; ({ const Value t160077[] = {G.CLOTHS_2673, Value(3.0)}; invoke(t160076, NM(896), SITE(107234), t160077, uint32_t(2)); }); }), made(SHAPE(205), {Value(2.5)})}; call(G.sunshade_5740, undefined, t160075, uint32_t(4)); });
}
return undefined;
}
// function 90911
Value w11797(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_71187 = c.fn->held_()[0]; const Value i_71193 = c.fn->held_()[1];  Value n3_71196 = c[0]; 
return (equal(n3_71196, Value(1.0)) ? Value((0.25 + (0.75 * num(({ const Value t160263[] = {sd_71187, Value(2101.0), i_71193}; call(G.hash_28, undefined, t160263, uint32_t(3)); }))))) : (equal(n3_71196, Value(7.0)) ? Value(0.9) : ({ const Value t160264[] = {sd_71187, add(Value(2100.0), n3_71196), i_71193}; call(G.hash_28, undefined, t160264, uint32_t(3)); })));
}
// function 91891
Value w11855(const Call& c) { Globals& G = *now_; (void)c;     Value K_71394 = c[0]; Value n3_71395 = c[1]; Value z_71396 = c[2]; Value l_71397 = restArgs(c, 3); 
(void)({ const Value t160638 = G.more4_2732; ({ Arr* t160639 = array(4); t160639->push(K_71394); t160639->push(n3_71395); t160639->push(z_71396); spread(t160639, l_71397); const Value t160639r = invoke(t160638, NM(277), SITE(107518), t160639->a, uint32_t(t160639->n)); keep(t160639); t160639r; }); });
if ((equal(get(({ Value t160640 = get(K_71394, NM(487), SITE(107519)); element(t160640, get(K_71394, NM(488), SITE(107520))); }), NM(494), SITE(107521)), TX(2085)) || equal(get(({ Value t160641 = get(K_71394, NM(487), SITE(107522)); element(t160641, get(K_71394, NM(490), SITE(107523))); }), NM(494), SITE(107524)), TX(2085)))) {
(void)({ const Value t160642[] = {K_71394, z_71396}; call(G.back_2822, undefined, t160642, uint32_t(2)); });
}
return undefined;
}
// bayway 94386
Value w12071(const Call& c) { Globals& G = *now_; (void)c;     Value X_72798 = c[0]; Value z_72799 = c[1]; Value base9_72800 = c[2]; Value k_72801 = c[3]; Value sd_72802 = c[4]; Value w_72803 = c[5]; Value land_72804 = c[6]; 
Value d_72805 = ({ const Value t164720 = land_72804; ({ const Value t164721[] = {X_72798, z_72799}; invoke(t164720, NM(428), SITE(110087), t164721, uint32_t(2)); }); }); Value n3_72806 = ({ const Value t164722[] = {sd_72802, k_72801, X_72798, z_72799}; call(G.roll3_2946, undefined, t164722, uint32_t(4)); });
(void)({ const Value t164723 = land_72804; ({ const Value t164724[] = {X_72798, Value(1000000000.0), Value(0.0)}; invoke(t164723, NM(455), SITE(110088), t164724, uint32_t(3)); }); });
Value end_72807 = ({ const Value t164725[] = {land_72804, X_72798, Value((46.0 + (34.0 * num(({ const Value t164726[] = {({ const Value t164727[] = {sd_72802, Value(1621.0), Value((num(X_72798) / 520.0))}; call(G.noise_29, undefined, t164727, uint32_t(3)); }), Value((-0.2)), Value(0.3)}; call(G.ease_27, undefined, t164726, uint32_t(3)); }))))), Value(12.0)}; call(G.ends3_2948, undefined, t164725, uint32_t(4)); });
if (less(z_72799, add(end_72807, Value(14.0)), 0)) {
{
Value h4_72808 = ({ const Value t164728[] = {({ Value t164731 = ({ const Value t164729[] = {Value((num(base9_72800) - 0.5)), Value(Jmax(1.3, (num(base9_72800) - 3.2))), ({ const Value t164730[] = {z_72799, Value(40.0), Value(58.0)}; call(G.ease_27, undefined, t164730, uint32_t(3)); })}; call(G.mix_25, undefined, t164729, uint32_t(3)); }); add(t164731, Value((0.12 * num(n3_72806)))); }), Value((-5.0)), ({ const Value t164732[] = {z_72799, Value((num(end_72807) - 4.0)), add(end_72807, Value(14.0))}; call(G.ease_27, undefined, t164732, uint32_t(3)); })}; call(G.mix_25, undefined, t164728, uint32_t(3)); });
return (less(d_72805, Value(0.0), 1) ? Value(Jmin(num(h4_72808), (num(base9_72800) - num(d_72805)))) : h4_72808);
}
}
return Value(((less(z_72799, Value(1500.0), 1) && less(({ const Value t164733[] = {sd_72802, add(k_72801, Value(200.0)), Value((num(X_72798) / ((num(z_72799) * 0.3) + 900.0)))}; call(G.noise_29, undefined, t164733, uint32_t(3)); }), Value((-0.42)), 1)) ? (2.4 + (0.0003 * num(z_72799))) : (-8.0)));
}
// low5 94398
Value w12072(const Call& c) { Globals& G = *now_; (void)c;     Value w_72809 = c[0]; Value X_72810 = c[1]; 
if (!truthy(({ Value t164735; t164735 = ({ const Value t164736 = w_72809; if (t164736.none()) goto L164734; get(t164736, NM(303), SITE(110089)); }); L164734: t164735; }))) {
return Value(0.0);
}
Value m3_72811 = ({ const Value t164737 = G.LOW8_2951; ({ const Value t164738[] = {w_72809}; invoke(t164737, NM(325), SITE(110090), t164738, uint32_t(1)); }); });
if (!truthy(m3_72811)) {
(void)({ const Value t164739 = G.LOW8_2951; ({ const Value t164740[] = {w_72809, (m3_72811 = construct(global(NM(511), SITE(110091)), nullptr, uint32_t(0)))}; invoke(t164739, NM(328), SITE(110092), t164740, uint32_t(2)); }); });
}
double k_72812 = std::floor((num(X_72810) / 2000.0));
Value l_72813 = ({ const Value t164741 = m3_72811; ({ const Value t164742[] = {Value(k_72812)}; invoke(t164741, NM(325), SITE(110093), t164742, uint32_t(1)); }); });
if (!truthy(l_72813)) {
{
if (less(get(m3_72811, NM(326), SITE(110094)), Value(60.0), 1)) {
(void)({ const Value t164743 = m3_72811; invoke(t164743, NM(327), SITE(110095), nullptr, uint32_t(0)); });
}
(void)({ const Value t164744 = m3_72811; ({ const Value t164745[] = {Value(k_72812), (l_72813 = ({ const Value t164750 = ({ const Value t164748 = ({ const Value t164746 = w_72809; ({ const Value t164747[] = {Value(((k_72812 * 2000.0) - 300.0)), Value(((k_72812 * 2000.0) + 2300.0)), TX(311)}; invoke(t164746, NM(303), SITE(110096), t164747, uint32_t(3)); }); }); ({ const Value t164749[] = {Value(function(w12073, "", 1, {}, 2))}; invoke(t164748, NM(4), SITE(110097), t164749, uint32_t(1)); }); }); ({ const Value t164751[] = {Value(function(w12074, "", 1, {}, 2))}; invoke(t164750, NM(41), SITE(110098), t164751, uint32_t(1)); }); }))}; invoke(t164744, NM(328), SITE(110099), t164745, uint32_t(2)); }); });
}
}
double o_72814 = 0.0;
for (Walk t164752(l_72813); t164752.next();) { const Value t164753 = listOf(t164752.now()); Value s2_72817 = element(t164753, 0.0); Value W6_72818 = element(t164753, 1.0);
(void)(o_72814 = ({ double t164755 = o_72814; Jmax(t164755, (1.0 - num(({ const Value t164754[] = {Value(std::fabs((num(X_72810) - num(s2_72817)))), W6_72818, add(W6_72818, Value(55.0))}; call(G.ease_27, undefined, t164754, uint32_t(3)); })))); }));
}
return Value(o_72814);
}
// s2 95046
Value f12094(double x_72949, double y_72950, double lean4_72945) { 
return listed({Value((x_72949 + (y_72950 * lean4_72945))), Value(y_72950)});
}
// wallart 95236
Value w12113(const Call& c) { Globals& G = *now_; (void)c;     Value K_73072 = c[0]; Value i_73073 = c[1]; Value T4_73074 = c[2]; 
Value P14_73075 = ({ const Value t165454[] = {K_73072, i_73073, T4_73074}; call(G.PT3_2936, undefined, t165454, uint32_t(3)); }); Value mat5_73076 = ({ const Value t165455[] = {K_73072}; call(G.near6_1563, undefined, t165455, uint32_t(1)); }); double k_73077 = Jmod(num(get(i_73073, NM(296), SITE(110465))), 3.0); Value bg_73078 = element(listed({listed({Value(92.0), Value(160.0), Value(168.0)}), listed({Value(236.0), Value(170.0), Value(104.0)}), listed({Value(196.0), Value(108.0), Value(128.0)})}), k_73077);
(void)({ const Value t165456 = P14_73075; ({ const Value t165457[] = {Value((-21.0)), Value(0.0), Value(42.0), Value(7.0), ({ const Value t165458[] = {bg_73078}; call(mat5_73076, undefined, t165458, uint32_t(1)); })}; invoke(t165456, NM(259), SITE(110466), t165457, uint32_t(5)); }); });
(void)({ const Value t165459 = P14_73075; ({ const Value t165460[] = {Value((-21.3)), Value(6.9), Value(42.6), Value(0.4), ({ const Value t165461[] = {G.CREAM3_2934}; call(mat5_73076, undefined, t165461, uint32_t(1)); })}; invoke(t165459, NM(259), SITE(110467), t165460, uint32_t(5)); }); });

(void)({ const Value t165462 = P14_73075; ({ Arr* t165463 = array(2); t165463->push(listed({listed({Value((-21.0)), Value(0.0)}), listed({Value((-21.0)), Value(2.2)}), listed({Value((-10.0)), Value(3.0)}), listed({Value(2.0), Value(1.8)}), listed({Value(12.0), Value(2.6)}), listed({Value(21.0), Value(1.6)}), listed({Value(21.0), Value(0.0)})})); spread(t165463, f12114(({ const Value t165464 = K_73072; ({ const Value t165465[] = {bg_73078, listed({Value(40.0), Value(60.0), Value(90.0)}), Value(0.5)}; invoke(t165464, NM(360), SITE(110468), t165465, uint32_t(3)); }); }), false, mat5_73076)); const Value t165463r = invoke(t165462, NM(129), SITE(110469), t165463->a, uint32_t(t165463->n)); keep(t165463); t165463r; }); });
(void)({ const Value t165466 = P14_73075; ({ Arr* t165467 = array(4); t165467->push(Value(12.0)); t165467->push(Value(4.6)); t165467->push(Value(1.7)); spread(t165467, f12114(listed({Value(248.0), Value(222.0), Value(130.0)}), false, mat5_73076)); const Value t165467r = invoke(t165466, NM(130), SITE(110470), t165467->a, uint32_t(t165467->n)); keep(t165467); t165467r; }); });
for (Walk t165468(listed({listed({Value((-18.0)), Value(6.0)}), listed({Value((-15.4)), Value(4.6)}), listed({Value(17.6), Value(5.6)})})); t165468.next();) { const Value t165469 = listOf(t165468.now()); Value x_73082 = element(t165469, 0.0); Value h4_73083 = element(t165469, 1.0);
(void)({ double t165471 = double(i32(num(add(get(i_73073, NM(296), SITE(110471)), x_73082))) & i32(1023.0)); f3641(K_73072, P14_73075, x_73082, h4_73083, Value(t165471), ({ const Value t165470[] = {listed({Value(42.0), Value(82.0), Value(74.0)})}; call(mat5_73076, undefined, t165470, uint32_t(1)); }), undefined); });
}
(void)({ const Value t165472 = P14_73075; ({ Arr* t165473 = array(4); t165473->push(Value((-4.4))); t165473->push(Value(5.2)); t165473->push(Value(1.0)); spread(t165473, f12114(listed({Value(128.0), Value(84.0), Value(62.0)}), false, mat5_73076)); const Value t165473r = invoke(t165472, NM(130), SITE(110472), t165473->a, uint32_t(t165473->n)); keep(t165473); t165473r; }); });
(void)({ const Value t165474 = P14_73075; ({ Arr* t165475 = array(2); t165475->push(listed({listed({Value((-6.2)), Value(0.0)}), listed({Value((-6.0)), Value(3.4)}), listed({Value((-4.9)), Value(4.3)}), listed({Value((-3.6)), Value(4.3)}), listed({Value((-2.4)), Value(3.2)}), listed({Value((-2.2)), Value(0.0)})})); spread(t165475, f12114(listed({Value(240.0), Value(236.0), Value(222.0)}), false, mat5_73076)); const Value t165475r = invoke(t165474, NM(129), SITE(110473), t165475->a, uint32_t(t165475->n)); keep(t165475); t165475r; }); });
(void)({ const Value t165476 = P14_73075; ({ Arr* t165477 = array(2); t165477->push(listed({listed({Value((-5.6)), Value(5.8)}), listed({Value((-3.2)), Value(5.8)}), listed({Value((-3.4)), Value(6.4)}), listed({Value((-5.2)), Value(6.5)})})); spread(t165477, f12114(listed({Value(236.0), Value(206.0), Value(130.0)}), false, mat5_73076)); const Value t165477r = invoke(t165476, NM(129), SITE(110474), t165477->a, uint32_t(t165477->n)); keep(t165477); t165477r; }); });
(void)({ const Value t165478 = P14_73075; ({ Arr* t165479 = array(2); t165479->push(listed({listed({Value((-3.4)), Value(5.0)}), listed({Value((-1.4)), Value(5.2)}), listed({Value(0.6), Value(6.3)}), listed({Value(0.6), Value(3.7)}), listed({Value((-1.4)), Value(4.8)})})); spread(t165479, f12114(listed({Value(236.0), Value(190.0), Value(80.0)}), false, mat5_73076)); const Value t165479r = invoke(t165478, NM(129), SITE(110475), t165479->a, uint32_t(t165479->n)); keep(t165479); t165479r; }); });
(void)({ const Value t165480 = P14_73075; ({ const Value t165481[] = {listed({listed({listed({Value((-3.0)), Value(3.0)}), listed({Value((-1.4)), Value(4.7)})})}), ({ const Value t165482[] = {listed({Value(240.0), Value(236.0), Value(222.0)})}; call(mat5_73076, undefined, t165482, uint32_t(1)); }), Value(Jmax(2.0, (0.7 * num(get(P14_73075, NM(361), SITE(110476))))))}; invoke(t165480, NM(372), SITE(110477), t165481, uint32_t(3)); }); });
{ double e_73084 = 0.0;
for (; (e_73084 < 3.0); (e_73084 = (e_73084 + 1.0))) {
{
double x_73085 = (5.0 + (e_73084 * 2.3)); double y_73086 = (1.2 + (double(i32(e_73084) & i32(1.0)) * 0.8));
(void)({ const Value t165484 = P14_73075; ({ Arr* t165485 = array(2); t165485->push(listed({listed({Value((x_73085 - 1.0)), Value(y_73086)}), listed({Value(x_73085), Value((y_73086 + 0.9)), Value((x_73085 + 1.0)), Value(y_73086)}), listed({Value(x_73085), Value((y_73086 - 0.7)), Value((x_73085 - 1.0)), Value(y_73086)})})); spread(t165485, f12114(({ Value t165486 = G.LOUD_2969; element(t165486, Jmod((e_73084 + k_73077), 8.0)); }), false, mat5_73076)); const Value t165485r = invoke(t165484, NM(596), SITE(110478), t165485->a, uint32_t(t165485->n)); keep(t165485); t165485r; }); });
(void)({ const Value t165487 = P14_73075; ({ Arr* t165488 = array(2); t165488->push(listed({listed({Value((x_73085 - 0.9)), Value(y_73086)}), listed({Value((x_73085 - 1.6)), Value((y_73086 + 0.5))}), listed({Value((x_73085 - 1.6)), Value((y_73086 - 0.4))})})); spread(t165488, f12114(({ Value t165489 = G.LOUD_2969; element(t165489, Jmod((e_73084 + k_73077), 8.0)); }), false, mat5_73076)); const Value t165488r = invoke(t165487, NM(129), SITE(110479), t165488->a, uint32_t(t165488->n)); keep(t165488); t165488r; }); });
}
} }
if (truthy(({ const Value t165490[] = {K_73072}; call(G.day13_2940, undefined, t165490, uint32_t(1)); }))) {
{
(void)({ const Value t165491 = P14_73075; ({ const Value t165492[] = {({ Arr* t165493 = array(3); t165493->push(listed({listed({Value(19.0), Value(0.0)}), listed({Value(18.2), Value(5.0)})})); t165493->push(listed({listed({Value(19.7), Value(0.0)}), listed({Value(18.9), Value(5.0)})})); spread(t165493, ({ const Value t165494 = global(NM(319), SITE(110480)); ({ const Value t165495[] = {made(SHAPE(14), {Value(9.0)}), Value(function(w12115, "", 2, {}, 2))}; invoke(t165494, NM(320), SITE(110481), t165495, uint32_t(2)); }); })); Value{t165493}; }), ({ const Value t165496[] = {listed({Value(206.0), Value(206.0), Value(198.0)})}; call(mat5_73076, undefined, t165496, uint32_t(1)); }), Value(1.2)}; invoke(t165491, NM(372), SITE(110482), t165492, uint32_t(3)); }); });
(void)({ const Value t165497[] = {K_73072, P14_73075, Value(18.8), Value(3.2), ({ const Value t165498[] = {listed({Value(212.0), Value(122.0), Value(66.0)})}; call(mat5_73076, undefined, t165498, uint32_t(1)); }), ({ const Value t165499[] = {listed({Value(150.0), Value(108.0), Value(84.0)})}; call(mat5_73076, undefined, t165499, uint32_t(1)); }), Value(0.0)}; call(G.body_2945, undefined, t165497, uint32_t(7)); });
}
}
(void)({ const Value t165500 = P14_73075; ({ const Value t165501[] = {Value((-21.0)), Value(0.0), Value(42.0), Value(0.5), ({ const Value t165502[] = {listed({Value(150.0), Value(146.0), Value(138.0)})}; call(mat5_73076, undefined, t165502, uint32_t(1)); }), Value(false)}; invoke(t165500, NM(259), SITE(110483), t165501, uint32_t(6)); }); });
return undefined;
}
// function 95547
Value w12136(const Call& c) { (void)c;   const Value K_73254 = c.fn->held_()[0]; const Value i_73255 = c.fn->held_()[1];  Value X_73267 = c[0]; 
return ({ const Value t166141 = get(K_73254, NM(287), SITE(110810)); ({ const Value t166142[] = {X_73267, Value((num(get(i_73255, NM(298), SITE(110811))) - 2.0))}; invoke(t166141, NM(6), SITE(110812), t166142, uint32_t(2)); }); });
}
// son 96299
Value w12219(const Call& c) { Globals& G = *now_; (void)c;     Value K_73837 = c[0]; Value q2_73838 = c[1]; Value T4_73839 = c[2]; 
Value P14_73840 = ({ const Value t167947[] = {K_73837, T4_73839}; call(G.S0_2977, undefined, t167947, uint32_t(2)); }); Value f3_73841 = get(T4_73839, NM(74), SITE(111783)); double w_73842 = (num(get(K_73837, NM(90), SITE(111784))) * 3.4);
{ double e_73843 = 0.0;
for (; (e_73843 < 2.0); (e_73843 = (e_73843 + 1.0))) {
{
(void)({ const Value t167949 = P14_73840; ({ const Value t167950[] = {listed({listed({Value((0.5 + (e_73843 * 0.5))), Value(0.0)}), listed({Value((0.36 + (e_73843 * 0.5))), Value(0.5)}), listed({Value((0.44 + (e_73843 * 0.5))), Value(0.9)}), listed({Value((0.82 + (e_73843 * 0.5))), Value(0.9)}), listed({Value((0.9 + (e_73843 * 0.5))), Value(0.5)}), listed({Value((0.76 + (e_73843 * 0.5))), Value(0.0)})}), ({ const Value t167951[] = {(truthy(e_73843) ? listed({Value(186.0), Value(92.0), Value(58.0)}) : listed({Value(212.0), Value(146.0), Value(72.0)}))}; call(f3_73841, undefined, t167951, uint32_t(1)); })}; invoke(t167949, NM(596), SITE(111785), t167950, uint32_t(2)); }); });
(void)({ const Value t167952 = P14_73840; ({ const Value t167953[] = {Value((0.42 + (e_73843 * 0.5))), Value(0.86), Value(0.42), Value(0.08), ({ const Value t167954[] = {listed({Value(238.0), Value(232.0), Value(214.0)})}; call(f3_73841, undefined, t167954, uint32_t(1)); }), Value(false)}; invoke(t167952, NM(259), SITE(111786), t167953, uint32_t(6)); }); });
}
} }
(void)({ const Value t167955 = K_73837; ({ const Value t167956[] = {get(q2_73838, NM(283), SITE(111787)), get(q2_73838, NM(298), SITE(111788)), ({ Obj* t167957 = object(5); copyInto(t167957, ({ const Value t167958 = K_73837; ({ const Value t167959[] = {get(q2_73838, NM(302), SITE(111789))}; invoke(t167958, NM(466), SITE(111790), t167959, uint32_t(1)); }); })); t167957->put(NM(94), TX(640)); t167957->put(NM(121), Value(1.0)); t167957->put(NM(183), Value(1.0)); t167957->put(NM(168), TX(7786)); Value{t167957}; })}; invoke(t167955, NM(312), SITE(111791), t167956, uint32_t(3)); }); });
(void)({ const Value t167960 = K_73837; ({ const Value t167961[] = {add(get(q2_73838, NM(283), SITE(111792)), Value(2.4)), get(q2_73838, NM(298), SITE(111793)), ({ Obj* t167962 = object(5); copyInto(t167962, ({ const Value t167963 = K_73837; ({ const Value t167964[] = {add(get(q2_73838, NM(302), SITE(111794)), Value(1.0))}; invoke(t167963, NM(466), SITE(111795), t167964, uint32_t(1)); }); })); t167962->put(NM(121), Value(1.0)); t167962->put(NM(94), TX(208)); t167962->put(NM(183), Value(1.0)); t167962->put(NM(168), TX(6615)); Value{t167962}; })}; invoke(t167960, NM(312), SITE(111796), t167961, uint32_t(3)); }); });
(void)({ const Value t167965 = P14_73840; ({ const Value t167966[] = {listed({listed({listed({Value(2.5), Value(1.44)}), listed({Value(3.3), Value((1.5 + (0.06 * std::sin(w_73842))))})})}), ({ const Value t167967[] = {listed({Value(226.0), Value(184.0), Value(84.0)})}; call(f3_73841, undefined, t167967, uint32_t(1)); }), Value(Jmax(1.6, (0.1 * num(get(T4_73839, NM(361), SITE(111797))))))}; invoke(t167965, NM(372), SITE(111798), t167966, uint32_t(3)); }); });
(void)({ const Value t167968 = P14_73840; ({ const Value t167969[] = {listed({listed({Value(3.2), Value(1.6)}), listed({Value(3.5), Value(1.7)}), listed({Value(3.5), Value(1.3)}), listed({Value(3.2), Value(1.42)})}), ({ const Value t167970[] = {listed({Value(226.0), Value(184.0), Value(84.0)})}; call(f3_73841, undefined, t167970, uint32_t(1)); })}; invoke(t167968, NM(129), SITE(111799), t167969, uint32_t(2)); }); });
(void)({ const Value t167971 = K_73837; ({ const Value t167972[] = {add(get(q2_73838, NM(283), SITE(111800)), Value(4.4)), get(q2_73838, NM(298), SITE(111801)), ({ Obj* t167973 = object(2); copyInto(t167973, ({ const Value t167974 = K_73837; ({ const Value t167975[] = {add(get(q2_73838, NM(302), SITE(111802)), Value(2.0))}; invoke(t167974, NM(466), SITE(111803), t167975, uint32_t(1)); }); })); t167973->put(NM(121), Value((-1.0))); Value{t167973}; })}; invoke(t167971, NM(312), SITE(111804), t167972, uint32_t(3)); }); });
(void)({ const Value t167976 = P14_73840; ({ const Value t167977[] = {listed({listed({Value(3.7), Value(0.1)}), listed({Value(3.4), Value(0.6), Value(3.8), Value(0.84)}), listed({Value(3.7), Value(1.1), Value(4.0), Value(1.2)}), listed({Value(4.3), Value(1.1), Value(4.2), Value(0.84)}), listed({Value(4.6), Value(0.6), Value(4.3), Value(0.1)})}), ({ const Value t167978[] = {listed({Value(132.0), Value(74.0), Value(48.0)})}; call(f3_73841, undefined, t167978, uint32_t(1)); })}; invoke(t167976, NM(596), SITE(111805), t167977, uint32_t(2)); }); });
(void)({ const Value t167979 = P14_73840; ({ const Value t167980[] = {listed({listed({listed({Value(4.0), Value(1.2)}), listed({Value(4.04), Value(2.0)})})}), ({ const Value t167981[] = {listed({Value(72.0), Value(50.0), Value(40.0)})}; call(f3_73841, undefined, t167981, uint32_t(1)); }), Value(Jmax(1.4, (0.09 * num(get(T4_73839, NM(361), SITE(111806))))))}; invoke(t167979, NM(372), SITE(111807), t167980, uint32_t(3)); }); });
for (Walk t167982(listed({Value((-1.0)), Value(1.0)})); t167982.next();) { Value d_73844 = t167982.now();
(void)({ const Value t167983 = K_73837; ({ const Value t167984[] = {Value((({ double t167985 = (num(get(q2_73838, NM(283), SITE(111808))) - 3.0); (t167985 + (num(d_73844) * 0.42)); }) + (0.16 * std::sin((w_73842 * 0.5))))), get(q2_73838, NM(298), SITE(111809)), ({ Obj* t167986 = object(3); copyInto(t167986, ({ const Value t167987 = K_73837; ({ const Value t167988[] = {add(add(get(q2_73838, NM(302), SITE(111810)), Value(5.0)), d_73844)}; invoke(t167987, NM(466), SITE(111811), t167988, uint32_t(1)); }); })); t167986->put(NM(121), ((std::sin((w_73842 * 0.25)) > 0.0) ? Value((-num(d_73844))) : d_73844)); t167986->put(NM(94), ((std::sin(num(add(Value((w_73842 * 0.5)), d_73844))) > 0.0) ? TX(970) : TX(208))); Value{t167986}; })}; invoke(t167983, NM(312), SITE(111812), t167984, uint32_t(3)); }); });
}
return undefined;
}
// redbridge 99723
Value w12444(const Call& c) { Globals& G = *now_; (void)c;     Value K_74991 = c[0]; Value i_74992 = c[1]; Value T4_74993 = c[2]; 
Value P14_74994 = ({ const Value t170876[] = {K_74991, T4_74993}; call(G.at6_3053, undefined, t170876, uint32_t(2)); }); Value f3_74995 = ({ const Value t170877[] = {K_74991}; call(G.near6_1563, undefined, t170877, uint32_t(1)); }); Value q2_74996 = ({ const Value t170878[] = {G.VERM_1637}; call(f3_74995, undefined, t170878, uint32_t(1)); }); Value s2_74997 = get(i_74992, NM(296), SITE(113337));
(void)({ const Value t170879 = P14_74994; ({ const Value t170880[] = {listed({listed({Value((-16.0)), Value((-0.8))}), listed({Value((-13.0)), Value(0.3)}), listed({Value(13.0), Value(0.3)}), listed({Value(16.0), Value((-0.8))}), listed({Value(15.0), Value((-2.0))}), listed({Value((-15.0)), Value((-2.0))})}), ({ const Value t170881 = K_74991; ({ const Value t170882[] = {({ const Value t170883 = K_74991; ({ const Value t170884[] = {get(get(K_74991, NM(97), SITE(113338)), NM(399), SITE(113339)), ({ const Value t170885 = get(K_74991, NM(97), SITE(113340)); ({ const Value t170886[] = {listed({Value(84.0), Value(116.0), Value(110.0)})}; invoke(t170885, NM(393), SITE(113341), t170886, uint32_t(1)); }); }), Value(0.45)}; invoke(t170883, NM(360), SITE(113342), t170884, uint32_t(3)); }); })}; invoke(t170881, NM(359), SITE(113343), t170882, uint32_t(1)); }); }), Value(false)}; invoke(t170879, NM(129), SITE(113344), t170880, uint32_t(3)); }); });
for (Walk t170887(listed({Value((-1.0)), Value(1.0)})); t170887.next();) { Value d_75002 = t170887.now();
{
(void)({ const Value t170888 = P14_74994; ({ const Value t170889[] = {listed({listed({Value((num(d_75002) * 11.0)), Value((-0.6))}), listed({Value((num(d_75002) * 11.6)), Value(1.6)}), listed({Value((num(d_75002) * 17.0)), Value(2.0)}), listed({Value((num(d_75002) * 18.0)), Value((-0.6))})}), ({ const Value t170890[] = {listed({Value(140.0), Value(136.0), Value(126.0)})}; call(f3_74995, undefined, t170890, uint32_t(1)); })}; invoke(t170888, NM(129), SITE(113345), t170889, uint32_t(2)); }); });
(void)({ const Value t170891[] = {K_74991, P14_74994, Value((num(d_75002) * 15.0)), Value(6.4), TX(2207), ({ const Value t170892[] = {add(s2_74997, d_75002), Value(6.0)}; call(G.mod2_1706, undefined, t170892, uint32_t(2)); }), null, Value(1.8)}; call(G.grow2_1693, undefined, t170891, uint32_t(8)); });
}
}
(void)({ const Value t170893[] = {K_74991, P14_74994, Value((-14.6)), Value(14.6), Value((-1.9)), s2_74997, Value(13.0)}; call(G.rim_3076, undefined, t170893, uint32_t(7)); });
Value l_74999 = Value(array()); Value top2_75000 = Value(array());
{ double e_75003 = (-6.0);
for (; (e_75003 <= 6.0); (e_75003 = (e_75003 + 1.0))) {
{
double x_75004 = (e_75003 * 2.1);
(void)({ const Value t170895 = l_74999; ({ const Value t170896[] = {listed({listed({Value(x_75004), Value((f12445(Value(x_75004)) - 0.4))}), listed({Value(x_75004), Value((f12445(Value(x_75004)) + 1.3))})})}; invoke(t170895, NM(5), SITE(113346), t170896, uint32_t(1)); }); });
(void)({ const Value t170897 = top2_75000; ({ const Value t170898[] = {listed({Value(x_75004), Value((f12445(Value(x_75004)) + 1.1))})}; invoke(t170897, NM(5), SITE(113347), t170898, uint32_t(1)); }); });
}
} }
(void)({ const Value t170899 = P14_74994; ({ const Value t170900[] = {listed({listed({listed({Value((-6.0)), Value((-0.8))}), listed({Value((-6.0)), Value(2.4)})}), listed({listed({Value(6.0), Value((-0.8))}), listed({Value(6.0), Value(2.4)})})}), q2_74996, Value(Jmax(2.0, (0.4 * num(get(P14_74994, NM(361), SITE(113348))))))}; invoke(t170899, NM(372), SITE(113349), t170900, uint32_t(3)); }); });
(void)({ const Value t170901 = P14_74994; ({ const Value t170902[] = {listed({({ const Value t170903 = global(NM(319), SITE(113350)); ({ const Value t170904[] = {made(SHAPE(14), {Value(13.0)}), Value(function(w12446, "", 2, {}, 2))}; invoke(t170903, NM(320), SITE(113351), t170904, uint32_t(2)); }); })}), ({ const Value t170905[] = {listed({Value(150.0), Value(60.0), Value(44.0)})}; call(f3_74995, undefined, t170905, uint32_t(1)); }), Value(Jmax(2.4, (0.5 * num(get(P14_74994, NM(361), SITE(113352))))))}; invoke(t170901, NM(372), SITE(113353), t170902, uint32_t(3)); }); });
(void)({ const Value t170906 = P14_74994; ({ const Value t170907[] = {({ Arr* t170908 = array(2); spread(t170908, l_74999); t170908->push(top2_75000); Value{t170908}; }), q2_74996, Value(Jmax(1.3, (0.17 * num(get(P14_74994, NM(361), SITE(113354))))))}; invoke(t170906, NM(372), SITE(113355), t170907, uint32_t(3)); }); });
for (Walk t170909(listed({Value((-12.6)), Value(0.0), Value(12.6)})); t170909.next();) { Value x_75007 = t170909.now();
(void)({ const Value t170910 = P14_74994; ({ const Value t170911[] = {x_75007, Value((f12445(x_75007) + 1.45)), Value(0.2), ({ const Value t170912[] = {listed({Value(196.0), Value(160.0), Value(70.0)})}; call(f3_74995, undefined, t170912, uint32_t(1)); }), Value(false)}; invoke(t170910, NM(130), SITE(113356), t170911, uint32_t(5)); }); });
}
{ double e_75008 = 0.0;
for (; (e_75008 < 2.0); (e_75008 = (e_75008 + 1.0))) {
{
const Value t170915 = listOf(({ const Value t170914[] = {get(K_74991, NM(90), SITE(113357)), Value(0.7), Value(24.0), Value(((12.0 * e_75008) + 5.0)), Value(3.0)}; call(G.way_1703, undefined, t170914, uint32_t(5)); })); Value u_75009 = element(t170915, 0.0); Value a2_75010 = element(t170915, 1.0); Value x_75011 = (truthy(e_75008) ? Value((-num(u_75009))) : u_75009); Value g_75012 = get(get(K_74991, NM(127), SITE(113358)), NM(72), SITE(113359));
(void)({ Value t170917 = get(K_74991, NM(127), SITE(113360)); ({ const double t170916 = (num(g_75012) * num(a2_75010)); set(t170917, NM(72), Value(t170916), SITE(113361)); t170916; }); });
(void)({ const Value t170918 = get(K_74991, NM(127), SITE(113362)); invoke(t170918, NM(54), SITE(113363), nullptr, uint32_t(0)); });
(void)({ const Value t170919 = get(K_74991, NM(127), SITE(113364)); ({ const Value t170920[] = {Value(0.0), Value(({ double t170921 = (-f12445(x_75011)); (t170921 * num(get(P14_74994, NM(361), SITE(113365)))); }))}; invoke(t170919, NM(120), SITE(113366), t170920, uint32_t(2)); }); });
(void)({ const Value t170922 = K_74991; ({ const Value t170923[] = {add(get(i_74992, NM(283), SITE(113367)), x_75011), get(i_74992, NM(298), SITE(113368)), ({ Obj* t170924 = object(5); copyInto(t170924, ({ const Value t170925 = K_74991; ({ const Value t170926[] = {add(s2_74997, Value(e_75008))}; invoke(t170925, NM(466), SITE(113369), t170926, uint32_t(1)); }); })); t170924->put(NM(116), TX(7912)); t170924->put(NM(115), TX(7912)); t170924->put(NM(121), Value((truthy(e_75008) ? (-1.0) : 1.0))); t170924->put(NM(93), Value(((num(u_75009) / 0.72) * M_PI))); Value{t170924}; })}; invoke(t170922, NM(312), SITE(113370), t170923, uint32_t(3)); }); });
(void)({ const Value t170927 = get(K_74991, NM(127), SITE(113371)); invoke(t170927, NM(61), SITE(113372), nullptr, uint32_t(0)); });
(void)({ const Value t170928 = g_75012; set(get(K_74991, NM(127), SITE(113373)), NM(72), t170928, SITE(113374)); t170928; });
}
} }
if (less(({ const Value t170929[] = {K_74991}; call(G.eve_1652, undefined, t170929, uint32_t(1)); }), Value(0.05), 1)) {
for (Walk t170930(listed({Value((-9.0)), Value(9.0)})); t170930.next();) { Value x_75013 = t170930.now();
{
(void)({ const Value t170931[] = {K_74991, P14_74994, x_75013, Value((f12445(x_75013) + 2.2)), Value(0.5), Value(0.7), TX(26)}; call(G.chochin_1665, undefined, t170931, uint32_t(7)); });
}
}
}
(void)({ const Value t170932[] = {K_74991, P14_74994, Value(5.0), Value((-0.6)), Value(2.0), Value(6.0), Value(0.5), s2_74997}; call(G.steam_1701, undefined, t170932, uint32_t(8)); });
return undefined;
}
// logs 101004
Value w12578(const Call& c) { Globals& G = *now_; (void)c;     Value K_75863 = c[0]; Value q2_75864 = c[1]; Value T4_75865 = c[2]; 
Value P14_75866 = ({ const Value t173327[] = {K_75863, T4_75865}; call(G.at7_3092, undefined, t173327, uint32_t(2)); }); Value f3_75867 = ({ const Value t173328[] = {K_75863}; call(G.near6_1563, undefined, t173328, uint32_t(1)); });
(void)({ const Value t173329 = T4_75865; ({ const Value t173330[] = {get(T4_75865, NM(0), SITE(114723)), get(T4_75865, NM(33), SITE(114724)), Value(2.4)}; invoke(t173329, NM(82), SITE(114725), t173330, uint32_t(3)); }); });
{ double y_75868 = 0.0;
for (; (y_75868 < 3.0); (y_75868 = (y_75868 + 1.0))) {
{ double e_75869 = 0.0;
for (; ({ double t173333 = e_75869; (t173333 < (5.0 - y_75868)); }); (e_75869 = (e_75869 + 1.0))) {
(void)({ const Value t173334 = P14_75866; ({ const Value t173335[] = {Value(({ double t173336 = ((-1.8) + (e_75869 * 0.82)); (t173336 + (y_75868 * 0.41)); })), Value((0.4 + (y_75868 * 0.7))), Value(0.4), ({ const Value t173337[] = {({ const Value t173338[] = {listed({Value(200.0), Value(158.0), Value(110.0)}), listed({Value(168.0), Value(124.0), Value(82.0)}), ({ const Value t173339[] = {get(q2_75864, NM(302), SITE(114726)), Value(e_75869), Value(y_75868)}; call(G.hash_28, undefined, t173339, uint32_t(3)); })}; call(G.rgb3_1647, undefined, t173338, uint32_t(3)); })}; call(f3_75867, undefined, t173337, uint32_t(1)); })}; invoke(t173334, NM(130), SITE(114727), t173335, uint32_t(4)); }); });
} }
} }
(void)({ const Value t173340 = P14_75866; ({ const Value t173341[] = {listed({listed({listed({Value((-2.5)), Value(0.0)}), listed({Value((-2.4)), Value(1.6)})}), listed({listed({Value(2.1), Value(0.0)}), listed({Value(2.0), Value(1.6)})})}), ({ const Value t173342[] = {listed({Value(120.0), Value(96.0), Value(72.0)})}; call(f3_75867, undefined, t173342, uint32_t(1)); }), Value(1.8)}; invoke(t173340, NM(372), SITE(114728), t173341, uint32_t(3)); }); });
return undefined;
}
// show 102498
Value w12684(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_76302 = c[0]; 
(void)({ const Value t174248 = self; ({ const Value t174249[] = {q2_76302}; invoke(t174248, NM(1427), SITE(115327), t174249, uint32_t(1)); }); });
(void)({ const Value t174252 = ({ const Value t174250 = get(self, NM(1291), SITE(115328)); ({ const Value t174251[] = {get(q2_76302, NM(2987), SITE(115329))}; invoke(t174250, NM(325), SITE(115330), t174251, uint32_t(1)); }); }); set(q2_76302, NM(103), t174252, SITE(115331)); t174252; });
(void)({ const double t174253 = 0.0; set(self, NM(2523), Value(t174253), SITE(115332)); t174253; });
if (truthy(get(self, NM(3003), SITE(115333)))) {
{
(void)({ const bool t174254 = false; set(self, NM(3003), Value(t174254), SITE(115334)); t174254; });
(void)({ const bool t174255 = true; set(self, NM(2993), Value(t174255), SITE(115335)); t174255; });
}
}
if (!truthy(element(get(self, NM(88), SITE(115336)), 0.0))) {
{
(void)({ const Value t174256 = q2_76302; put(get(self, NM(88), SITE(115337)), Value(0.0), t174256); t174256; });
(void)({ const double t174257 = 1.0; set(self, NM(89), Value(t174257), SITE(115338)); t174257; });
}
} else {
{
(void)({ const Value t174258 = q2_76302; put(get(self, NM(88), SITE(115339)), Value(1.0), t174258); t174258; });
(void)({ const double t174259 = 0.0; set(self, NM(89), Value(t174259), SITE(115340)); t174259; });
}
}
(void)({ const double t174260 = 0.0; set(self, NM(1151), Value(t174260), SITE(115341)); t174260; });
return undefined;
}
// nose 106905
Value w12982(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77163 = c[0]; 
(void)({ const Value t177892 = P14_77163; ({ const Value t177893[] = {({ const Value t177894[] = {Value(306.0), Value(104.0), Value(398.0), Value(88.0), Value(24.0), Value(0.0), Value(3.0)}; call(G.pan_3206, undefined, t177894, uint32_t(7)); }), Value(304.0), Value(404.0), listed({listed({Value(0.0), TX(1435), Value(0.3)}), listed({Value(0.3), TX(1578), Value(0.0)}), listed({Value(1.0), TX(1578), Value(0.22)})})}; invoke(t177892, NM(362), SITE(116647), t177893, uint32_t(4)); }); });
(void)({ const Value t177895 = P14_77163; ({ const Value t177896[] = {({ const Value t177897[] = {Value(306.0), Value(104.0), Value(398.0), Value(88.0), Value(24.0), Value(0.0), Value(3.0)}; call(G.pan_3206, undefined, t177897, uint32_t(7)); }), Value(0.6), TX(2299), Value(0.5)}; invoke(t177895, NM(330), SITE(116648), t177896, uint32_t(4)); }); });
for (Walk t177898(listed({Value(36.0)})); t177898.next();) { Value x_77164 = t177898.now();
(void)({ const Value t177899[] = {P14_77163, ({ const Value t177900[] = {Value((-20.0)), Value(340.0), Value(20.0), Value(356.0), Value(5.0)}; call(G.bx_3204, undefined, t177900, uint32_t(5)); }), Value(340.0), Value(356.0), Value(1.6)}; call(G.one5_3247, undefined, t177899, uint32_t(5)); });
}
(void)f4094(P14_77163, TX(1457), undefined);
return undefined;
}
// nose 107369
Value w13025(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77255 = c[0]; 
(void)({ const Value t178499 = P14_77255; ({ const Value t178500[] = {({ const Value t178501[] = {Value((-119.0)), Value(175.0), Value(119.0), Value(182.0), Value(2.0)}; call(G.bx_3204, undefined, t178501, uint32_t(5)); }), listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t178499, NM(101), SITE(116836), t178500, uint32_t(2)); }); });
(void)({ const Value t178502 = P14_77255; ({ const Value t178503[] = {({ const Value t178504[] = {listed({Value((-3.0)), Value(50.0)}), listed({Value(3.0), Value(50.0)}), listed({Value(2.0), Value(178.0)}), listed({Value((-2.0)), Value(178.0)})}; call(G.pp_3203, undefined, t178504, uint32_t(4)); }), TX(1368), Value(0.9)}; invoke(t178502, NM(101), SITE(116837), t178503, uint32_t(3)); }); });
(void)({ const Value t178505 = P14_77255; ({ const Value t178506[] = {({ const Value t178507[] = {listed({Value(2.0), Value(52.0)}), listed({Value(60.0), Value(84.0)}), listed({Value(116.0), Value(140.0)}), listed({Value(118.0), Value(174.0)}), listed({Value(2.0), Value(176.0)})}; call(G.pp_3203, undefined, t178507, uint32_t(5)); }), Value(52.0), Value(176.0), listed({listed({Value(0.0), TX(1435), Value(0.3)}), listed({Value(0.6), TX(1435), Value(0.06)}), listed({Value(1.0), TX(1578), Value(0.1)})})}; invoke(t178505, NM(1711), SITE(116838), t178506, uint32_t(4)); }); });
(void)({ const Value t178508 = P14_77255; ({ const Value t178509[] = {({ const Value t178510[] = {Value((-5.0)), Value(38.0), Value(5.0), Value(128.0), Value(2.0)}; call(G.bx_3204, undefined, t178510, uint32_t(5)); }), TX(2336)}; invoke(t178508, NM(101), SITE(116839), t178509, uint32_t(2)); }); });
(void)({ const Value t178511 = P14_77255; ({ const Value t178512[] = {({ const Value t178513[] = {Value((-8.0)), Value(118.0), Value(8.0), Value(130.0), Value(3.0)}; call(G.bx_3204, undefined, t178513, uint32_t(5)); }), TX(2304)}; invoke(t178511, NM(101), SITE(116840), t178512, uint32_t(2)); }); });
(void)({ const Value t178514 = P14_77255; ({ const Value t178515[] = {TX(8254), Value(2.2), TX(2336), Value(1.0)}; invoke(t178514, NM(330), SITE(116841), t178515, uint32_t(4)); }); });
(void)({ const Value t178516 = P14_77255; ({ const Value t178517[] = {({ const Value t178518[] = {Value(100.0), Value(82.0), Value(108.0), Value(85.0), Value(1.0)}; call(G.bx_3204, undefined, t178518, uint32_t(5)); }), TX(1437)}; invoke(t178516, NM(343), SITE(116842), t178517, uint32_t(2)); }); });
(void)({ const Value t178519[] = {P14_77255, Value(46.0), Value(40.0)}; call(G.drawbar_3300, undefined, t178519, uint32_t(3)); });
return undefined;
}
// lid 108125
Value w13069(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77404 = c[0]; 
(void)({ const Value t179489 = P14_77404; ({ const Value t179490[] = {({ const Value t179491[] = {Value((-92.0)), Value(108.0), Value(92.0), Value(122.0)}; call(G.bx_3204, undefined, t179491, uint32_t(4)); }), TX(2349), Value(0.9)}; invoke(t179489, NM(101), SITE(117181), t179490, uint32_t(3)); }); });
return undefined;
}
// rear 109197
Value w13157(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77636 = c[0]; 
Value B8_77637 = ({ const Value t180973[] = {G.S62_3342, TX(8548)}; call(G.hull4_3335, undefined, t180973, uint32_t(2)); });
(void)({ const Value t180974 = P14_77636; ({ const Value t180975[] = {Value(74.4), Value(31.4), Value(24.5)}; invoke(t180974, NM(650), SITE(117651), t180975, uint32_t(3)); }); });
(void)({ const Value t180976 = P14_77636; ({ const Value t180977[] = {({ const Value t180978[] = {TX(8549)}; call(G.m_3334, undefined, t180978, uint32_t(1)); }), TX(1435)}; invoke(t180976, NM(101), SITE(117652), t180977, uint32_t(2)); }); });
(void)({ const Value t180979 = P14_77636; ({ const Value t180980[] = {B8_77637}; invoke(t180979, NM(101), SITE(117653), t180980, uint32_t(1)); }); });
(void)({ const Value t180981[] = {P14_77636, B8_77637, Value(173.5), Value(131.2), Value(17.0), Value(52.0)}; call(G.round10_3338, undefined, t180981, uint32_t(6)); });
(void)({ const Value t180982 = P14_77636; ({ const Value t180983[] = {({ const Value t180984[] = {TX(8550)}; call(G.s_3333, undefined, t180984, uint32_t(1)); }), Value(90.0), Value(121.0), listed({listed({Value(0.0), TX(1435)}), listed({Value(1.0), listed({Value(28.0), Value(34.0), Value(38.0)})})})}; invoke(t180982, NM(1711), SITE(117654), t180983, uint32_t(4)); }); });
Value G14_77638 = ({ const Value t180985[] = {TX(8551)}; call(G.m_3334, undefined, t180985, uint32_t(1)); });
(void)({ const Value t180986 = P14_77636; ({ const Value t180987[] = {G14_77638, TX(1435)}; invoke(t180986, NM(101), SITE(117655), t180987, uint32_t(2)); }); });
(void)({ const Value t180988 = P14_77636; ({ const Value t180989[] = {({ const Value t180990[] = {TX(8552)}; call(G.m_3334, undefined, t180990, uint32_t(1)); }), Value(96.0), Value(121.0), listed({listed({Value(0.0), TX(1421)}), listed({Value(1.0), listed({Value(64.0), Value(80.0), Value(88.0)})})})}; invoke(t180988, NM(362), SITE(117656), t180989, uint32_t(4)); }); });
(void)({ const Value t180991 = P14_77636; ({ const Value t180992[] = {G14_77638, Value(0.4), TX(2299), Value(0.6)}; invoke(t180991, NM(330), SITE(117657), t180992, uint32_t(4)); }); });
(void)({ const Value t180993 = P14_77636; ({ const Value t180994[] = {({ const Value t180995[] = {TX(8553)}; call(G.s_3333, undefined, t180995, uint32_t(1)); }), Value(0.8), TX(1368), Value(0.55)}; invoke(t180993, NM(330), SITE(117658), t180994, uint32_t(4)); }); });
(void)({ const Value t180996 = P14_77636; ({ const Value t180997[] = {({ const Value t180998[] = {TX(8554)}; call(G.s_3333, undefined, t180998, uint32_t(1)); }), Value(66.0), Value(121.0), listed({listed({Value(0.0), TX(1368), Value(0.0)}), listed({Value(0.35), TX(1368), Value(0.22)}), listed({Value(0.7), TX(1368), Value(0.1)}), listed({Value(1.0), TX(1368), Value(0.3)})})}; invoke(t180996, NM(1711), SITE(117659), t180997, uint32_t(4)); }); });
(void)({ const Value t180999 = P14_77636; ({ const Value t181000[] = {({ const Value t181001[] = {TX(8555)}; call(G.s_3333, undefined, t181001, uint32_t(1)); }), Value(0.45), TX(2299), Value(0.8)}; invoke(t180999, NM(1710), SITE(117660), t181000, uint32_t(4)); }); });
(void)({ const Value t181002 = P14_77636; ({ const Value t181003[] = {({ const Value t181004[] = {TX(8556)}; call(G.m_3334, undefined, t181004, uint32_t(1)); }), Value(64.0), Value(94.0), listed({listed({Value(0.0), TX(1368), Value(0.28)}), listed({Value(0.4), TX(1368), Value(0.05)}), listed({Value(1.0), TX(1368), Value(0.3)})})}; invoke(t181002, NM(362), SITE(117661), t181003, uint32_t(4)); }); });
(void)({ const Value t181005 = P14_77636; ({ const Value t181006[] = {({ const Value t181007[] = {TX(8557)}; call(G.m_3334, undefined, t181007, uint32_t(1)); }), TX(1427), Value(0.22)}; invoke(t181005, NM(101), SITE(117662), t181006, uint32_t(3)); }); });
(void)({ const Value t181008 = P14_77636; ({ const Value t181009[] = {({ const Value t181010[] = {TX(8557)}; call(G.m_3334, undefined, t181010, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.7)}; invoke(t181008, NM(330), SITE(117663), t181009, uint32_t(4)); }); });
(void)({ const Value t181011 = P14_77636; ({ const Value t181012[] = {({ const Value t181013[] = {TX(8558)}; call(G.m_3334, undefined, t181013, uint32_t(1)); }), TX(1435)}; invoke(t181011, NM(101), SITE(117664), t181012, uint32_t(2)); }); });
{ double i_77640 = 0.0;
for (; (i_77640 < 8.0); (i_77640 = (i_77640 + 1.0))) {
(void)({ const Value t181015 = P14_77636; ({ const Value t181016[] = {({ const Value t181017[] = {glue({TX(8559), Value((77.6 + (i_77640 * 1.34))), TX(2344), Value((78.8 + (i_77640 * 1.4))), TX(8560), Value((77.6 + (i_77640 * 1.34)))})}; call(G.s_3333, undefined, t181017, uint32_t(1)); }), Value(0.42), listed({Value(58.0), Value(64.0), Value(68.0)}), Value(0.9)}; invoke(t181015, NM(330), SITE(117665), t181016, uint32_t(4)); }); });
} }
(void)({ const Value t181018 = P14_77636; ({ const Value t181019[] = {TX(1432), ({ const Value t181020[] = {TX(8561)}; call(G.m_3334, undefined, t181020, uint32_t(1)); }), TX(8043)}; invoke(t181018, NM(383), SITE(117666), t181019, uint32_t(3)); }); });
Value L2_77639 = ({ const Value t181021[] = {TX(8562)}; call(G.m_3334, undefined, t181021, uint32_t(1)); });
(void)({ const Value t181022 = P14_77636; ({ const Value t181023[] = {L2_77639, TX(1435)}; invoke(t181022, NM(101), SITE(117667), t181023, uint32_t(2)); }); });
(void)({ const Value t181024 = P14_77636; ({ const Value t181025[] = {TX(1738), ({ const Value t181026[] = {TX(8563)}; call(G.s_3333, undefined, t181026, uint32_t(1)); })}; invoke(t181024, NM(383), SITE(117668), t181025, uint32_t(2)); }); });
(void)({ const Value t181027 = P14_77636; ({ const Value t181028[] = {TX(23), ({ const Value t181029[] = {TX(8564)}; call(G.s_3333, undefined, t181029, uint32_t(1)); })}; invoke(t181027, NM(383), SITE(117669), t181028, uint32_t(2)); }); });
(void)({ const Value t181030 = P14_77636; ({ const Value t181031[] = {TX(294), ({ const Value t181032[] = {TX(8565)}; call(G.s_3333, undefined, t181032, uint32_t(1)); })}; invoke(t181030, NM(383), SITE(117670), t181031, uint32_t(2)); }); });
(void)({ const Value t181033 = P14_77636; ({ const Value t181034[] = {TX(8566), listed({Value(118.0), Value(18.0), Value(18.0)})}; invoke(t181033, NM(101), SITE(117671), t181034, uint32_t(2)); }); });
(void)({ const Value t181035 = P14_77636; ({ const Value t181036[] = {TX(2329), ({ const Value t181037[] = {Value(38.6), Value(58.8), Value(9.0), Value(3.0), Value(0.4)}; call(G.box4_3337, undefined, t181037, uint32_t(5)); })}; invoke(t181035, NM(383), SITE(117672), t181036, uint32_t(2)); }); });
(void)({ const Value t181038 = P14_77636; ({ const Value t181039[] = {L2_77639, Value(54.0), Value(64.0), listed({listed({Value(0.0), TX(1435), Value(0.3)}), listed({Value(0.4), TX(1435), Value(0.0)}), listed({Value(0.75), TX(1578), Value(0.0)}), listed({Value(0.9), TX(1578), Value(0.1)}), listed({Value(1.0), TX(1435), Value(0.25)})})}; invoke(t181038, NM(362), SITE(117673), t181039, uint32_t(4)); }); });
{ double y_77641 = 55.4;
for (; (y_77641 < 63.0); (void)(y_77641 = (y_77641 + 0.95))) {
(void)({ const Value t181041 = P14_77636; ({ const Value t181042[] = {glue({TX(8567), Value(y_77641), TX(8568)}), Value(0.16), TX(1435), Value(0.32)}; invoke(t181041, NM(330), SITE(117674), t181042, uint32_t(4)); }); });
} }
(void)({ const Value t181043 = P14_77636; ({ const Value t181044[] = {TX(8569), Value(0.6), TX(1435), Value(0.9)}; invoke(t181043, NM(1710), SITE(117675), t181044, uint32_t(4)); }); });
(void)({ const Value t181045 = P14_77636; ({ const Value t181046[] = {L2_77639, Value(0.4), TX(2299), Value(0.7)}; invoke(t181045, NM(330), SITE(117676), t181046, uint32_t(4)); }); });
(void)({ const Value t181047 = P14_77636; ({ const Value t181048[] = {({ const Value t181049[] = {TX(8570)}; call(G.s_3333, undefined, t181049, uint32_t(1)); }), Value(0.45), TX(2299), Value(0.8)}; invoke(t181047, NM(1710), SITE(117677), t181048, uint32_t(4)); }); });
(void)({ const Value t181050[] = {P14_77636, B8_77637, Value(45.0), Value(55.0), TX(1368), Value(0.42)}; call(G.band3_3339, undefined, t181050, uint32_t(6)); });
(void)({ const Value t181051 = P14_77636; ({ const Value t181052[] = {({ const Value t181053[] = {TX(8571)}; call(G.m_3334, undefined, t181053, uint32_t(1)); }), Value(30.0), Value(43.6), listed({listed({Value(0.0), TX(1427), Value(0.05)}), listed({Value(1.0), TX(1427), Value(0.4)})})}; invoke(t181051, NM(362), SITE(117678), t181052, uint32_t(4)); }); });
(void)({ const Value t181054 = P14_77636; ({ const Value t181055[] = {Value(0.0), Value(37.0), Value(52.0), Value(11.0)}; invoke(t181054, NM(676), SITE(117679), t181055, uint32_t(4)); }); });
(void)({ const Value t181056 = P14_77636; ({ const Value t181057[] = {TX(8572), Value(0.35), TX(2299), Value(0.45)}; invoke(t181056, NM(330), SITE(117680), t181057, uint32_t(4)); }); });
(void)({ const Value t181058 = P14_77636; ({ const Value t181059[] = {({ const Value t181060[] = {TX(8573)}; call(G.s_3333, undefined, t181060, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.5)}; invoke(t181058, NM(1710), SITE(117681), t181059, uint32_t(4)); }); });
(void)({ const Value t181061 = P14_77636; ({ const Value t181062[] = {({ const Value t181063[] = {TX(8574)}; call(G.m_3334, undefined, t181063, uint32_t(1)); }), Value(19.0), Value(30.4), listed({listed({Value(0.0), TX(1427), Value(0.1)}), listed({Value(1.0), TX(1648), Value(0.3)})})}; invoke(t181061, NM(362), SITE(117682), t181062, uint32_t(4)); }); });
(void)({ const Value t181064 = P14_77636; ({ const Value t181065[] = {({ const Value t181066[] = {TX(8575)}; call(G.s_3333, undefined, t181066, uint32_t(1)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t181064, NM(343), SITE(117683), t181065, uint32_t(2)); }); });
(void)({ const Value t181067 = P14_77636; ({ const Value t181068[] = {Value(57.4), Value(21.6), Value(6.0), Value(3.7)}; invoke(t181067, NM(257), SITE(117684), t181068, uint32_t(4)); }); });
(void)({ const Value t181069 = P14_77636; ({ const Value t181070[] = {({ const Value t181071[] = {Value(57.4), Value(21.6), Value(5.6), Value(3.3)}; call(G.ring3_3336, undefined, t181071, uint32_t(4)); }), Value(0.7), TX(1434), Value(0.9)}; invoke(t181069, NM(1710), SITE(117685), t181070, uint32_t(4)); }); });
return undefined;
}
// curve2 111002
Value w13213(const Call& c) { Globals& G = *now_; (void)c;     Value a2_78097 = c[0]; Value shut3_78098 = c[1]; 
Value n3_78099 = lengthOf(a2_78097, SITE(118948));

Value d_78103 = glue({TX(2295), ({ const Value t184691[] = {element(element(a2_78097, 0.0), 0.0)}; call(G.R_3354, undefined, t184691, uint32_t(1)); }), TX(25), ({ const Value t184692[] = {element(element(a2_78097, 0.0), 1.0)}; call(G.R_3354, undefined, t184692, uint32_t(1)); })});
{ double i_78112 = 0.0;
for (; ({ double t184694 = i_78112; less(Value(t184694), (truthy(shut3_78098) ? n3_78099 : Value((num(n3_78099) - 1.0))), 0); }); (i_78112 = (i_78112 + 1.0))) {
{
Value p_78113 = f13214(Value(i_78112), shut3_78098, a2_78097, n3_78099); Value q2_78114 = f13214(Value((i_78112 + 1.0)), shut3_78098, a2_78097, n3_78099); double l_78115 = (f13215(p_78113, q2_78114) / 3.0); Value s2_78116 = f13216(Value(i_78112), shut3_78098, n3_78099, a2_78097); Value t_78117 = f13216(({ const double t184695 = Jmod((i_78112 + 1.0), num(n3_78099)); truthy(t184695) ? Value(t184695) : (truthy(shut3_78098) ? Value(0.0) : n3_78099); }), shut3_78098, n3_78099, a2_78097);
Value c2_78118 = (truthy(s2_78116) ? listed({({ Value t184696 = element(p_78113, 0.0); add(t184696, Value((num(element(s2_78116, 0.0)) * l_78115))); }), ({ Value t184697 = element(p_78113, 1.0); add(t184697, Value((num(element(s2_78116, 1.0)) * l_78115))); })}) : listed({({ Value t184699 = element(p_78113, 0.0); add(t184699, Value((({ Value t184698 = element(q2_78114, 0.0); (num(t184698) - num(element(p_78113, 0.0))); }) / 3.0))); }), ({ Value t184701 = element(p_78113, 1.0); add(t184701, Value((({ Value t184700 = element(q2_78114, 1.0); (num(t184700) - num(element(p_78113, 1.0))); }) / 3.0))); })})); Value e_78119 = (truthy(t_78117) ? listed({Value(({ Value t184702 = element(q2_78114, 0.0); (num(t184702) - (num(element(t_78117, 0.0)) * l_78115)); })), Value(({ Value t184703 = element(q2_78114, 1.0); (num(t184703) - (num(element(t_78117, 1.0)) * l_78115)); }))}) : listed({Value(({ Value t184705 = element(q2_78114, 0.0); (num(t184705) - (({ Value t184704 = element(q2_78114, 0.0); (num(t184704) - num(element(p_78113, 0.0))); }) / 3.0)); })), Value(({ Value t184707 = element(q2_78114, 1.0); (num(t184707) - (({ Value t184706 = element(q2_78114, 1.0); (num(t184706) - num(element(p_78113, 1.0))); }) / 3.0)); }))}));
(void)(d_78103 = ({ Value t184717 = d_78103; add(t184717, (truthy(({ const Value t184716 = element(p_78113, 2.0); !truthy(t184716) ? t184716 : element(q2_78114, 2.0); })) ? glue({TX(2296), ({ const Value t184708[] = {element(q2_78114, 0.0)}; call(G.R_3354, undefined, t184708, uint32_t(1)); }), TX(25), ({ const Value t184709[] = {element(q2_78114, 1.0)}; call(G.R_3354, undefined, t184709, uint32_t(1)); })}) : glue({TX(2312), ({ const Value t184710[] = {element(c2_78118, 0.0)}; call(G.R_3354, undefined, t184710, uint32_t(1)); }), TX(25), ({ const Value t184711[] = {element(c2_78118, 1.0)}; call(G.R_3354, undefined, t184711, uint32_t(1)); }), TX(335), ({ const Value t184712[] = {element(e_78119, 0.0)}; call(G.R_3354, undefined, t184712, uint32_t(1)); }), TX(25), ({ const Value t184713[] = {element(e_78119, 1.0)}; call(G.R_3354, undefined, t184713, uint32_t(1)); }), TX(335), ({ const Value t184714[] = {element(q2_78114, 0.0)}; call(G.R_3354, undefined, t184714, uint32_t(1)); }), TX(25), ({ const Value t184715[] = {element(q2_78114, 1.0)}; call(G.R_3354, undefined, t184715, uint32_t(1)); })}))); }));
}
} }
return ({ Value t184718 = d_78103; add(t184718, (truthy(shut3_78098) ? TX(2297) : TX(26))); });
}
// rear 112783
Value w13304(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78551 = c[0]; 
(void)({ const Value t188400 = P14_78551; ({ const Value t188401[] = {TX(9955), Value(0.9), TX(1434), Value(1.0)}; invoke(t188400, NM(1710), SITE(120170), t188401, uint32_t(4)); }); });
(void)({ const Value t188402 = P14_78551; ({ const Value t188403[] = {({ const Value t188404[] = {Value(37.0), Value(119.6), Value(6.2), Value(4.2)}; call(G.ov2_3362, undefined, t188404, uint32_t(4)); }), TX(2317)}; invoke(t188402, NM(343), SITE(120171), t188403, uint32_t(2)); }); });
(void)({ const Value t188405 = P14_78551; ({ const Value t188406[] = {({ const Value t188407[] = {Value(37.0), Value(119.6), Value(5.4), Value(3.5)}; call(G.ov2_3362, undefined, t188407, uint32_t(4)); }), Value(116.0), Value(123.0), listed({listed({Value(0.0), listed({Value(60.0), Value(68.0), Value(74.0)})}), listed({Value(1.0), listed({Value(128.0), Value(144.0), Value(154.0)})})})}; invoke(t188405, NM(1711), SITE(120172), t188406, uint32_t(4)); }); });
(void)({ const Value t188408[] = {P14_78551, ({ const Value t188409[] = {TX(9956)}; call(G.run4_3361, undefined, t188409, uint32_t(1)); }), Value(2.5), TX(1434)}; call(G.tube6_3385, undefined, t188408, uint32_t(4)); });
(void)({ const Value t188410[] = {P14_78551, TX(9957), Value(3.8), TX(1435), Value(0.1)}; call(G.tube6_3385, undefined, t188410, uint32_t(5)); });
(void)({ const Value t188411 = P14_78551; ({ const Value t188412[] = {({ const Value t188413[] = {TX(9958)}; call(G.half2_3358, undefined, t188413, uint32_t(1)); }), listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t188411, NM(101), SITE(120173), t188412, uint32_t(2)); }); });
(void)({ const Value t188414 = P14_78551; ({ const Value t188415[] = {({ const Value t188416[] = {TX(9959)}; call(G.shut_3360, undefined, t188416, uint32_t(1)); }), Value(48.0), Value(70.0), listed({listed({Value(0.0), listed({Value(80.0), Value(86.0), Value(90.0)})}), listed({Value(1.0), TX(1434)})})}; invoke(t188414, NM(1711), SITE(120174), t188415, uint32_t(4)); }); });
(void)({ const Value t188417 = P14_78551; ({ const Value t188418[] = {({ const Value t188419[] = {Value(16.0), Value(24.4), Value(19.0), Value(2.6), Value(0.8)}; call(G.box5_3363, undefined, t188419, uint32_t(5)); }), TX(1435)}; invoke(t188417, NM(343), SITE(120175), t188418, uint32_t(2)); }); });
(void)({ const Value t188420 = P14_78551; ({ const Value t188421[] = {TX(9960), Value(0.4), TX(1434), Value(0.6)}; invoke(t188420, NM(1710), SITE(120176), t188421, uint32_t(4)); }); });
(void)({ const Value t188422[] = {P14_78551, listed({listed({Value(42.0), Value(103.0), Value(4.4)}), listed({Value(44.0), Value(102.4), Value(4.0)})}), G.GLOVE_3379}; call(G.limb4_3377, undefined, t188422, uint32_t(3)); });
(void)({ const Value t188423[] = {P14_78551, listed({listed({Value(21.0), Value(121.0), Value(6.6)}), listed({Value(34.0), Value(109.0), Value(5.6)}), listed({Value(42.0), Value(104.0), Value(4.0)})})}; call(G.limb4_3377, undefined, t188423, uint32_t(2)); });
(void)({ const Value t188424[] = {P14_78551, listed({listed({Value(12.0), Value(82.0), Value(10.4)}), listed({Value(25.0), Value(76.0), Value(8.8)}), listed({Value(30.0), Value(64.0), Value(7.0)}), listed({Value(28.0), Value(44.0), Value(5.6)}), listed({Value(27.0), Value(34.0), Value(4.8)})})}; call(G.limb4_3377, undefined, t188424, uint32_t(2)); });
(void)({ const Value t188425[] = {P14_78551, listed({listed({Value(27.0), Value(33.0), Value(4.8)}), listed({Value(27.4), Value(30.0), Value(4.8)})}), G.GLOVE_3379}; call(G.limb4_3377, undefined, t188425, uint32_t(3)); });
(void)({ const Value t188426[] = {P14_78551, ({ const Value t188427[] = {TX(9961)}; call(G.half2_3358, undefined, t188427, uint32_t(1)); }), Value(70.0), Value(132.0)}; call(G.back3_3378, undefined, t188426, uint32_t(4)); });
(void)({ const Value t188428[] = {P14_78551, Value(143.0)}; call(G.hat2_3380, undefined, t188428, uint32_t(2)); });
(void)({ const Value t188429 = P14_78551; ({ const Value t188430[] = {({ const Value t188431[] = {TX(9962)}; call(G.half2_3358, undefined, t188431, uint32_t(1)); }), TX(9963)}; invoke(t188429, NM(101), SITE(120177), t188430, uint32_t(2)); }); });
(void)({ const Value t188432 = P14_78551; ({ const Value t188433[] = {({ const Value t188434[] = {TX(9962)}; call(G.half2_3358, undefined, t188434, uint32_t(1)); }), Value(64.0), Value(77.0), listed({listed({Value(0.0), TX(1435), Value(0.6)}), listed({Value(1.0), TX(1578), Value(0.12)})})}; invoke(t188432, NM(362), SITE(120178), t188433, uint32_t(4)); }); });
(void)({ const Value t188435 = P14_78551; ({ const Value t188436[] = {({ const Value t188437[] = {TX(9964)}; call(G.shut_3360, undefined, t188437, uint32_t(1)); }), TX(1435)}; invoke(t188435, NM(343), SITE(120179), t188436, uint32_t(2)); }); });
(void)({ const Value t188438 = P14_78551; ({ const Value t188439[] = {({ const Value t188440[] = {Value(12.8), Value(32.2), Value(2.2)}; call(G.ov2_3362, undefined, t188440, uint32_t(3)); }), TX(1434)}; invoke(t188438, NM(343), SITE(120180), t188439, uint32_t(2)); }); });
for (Walk t188441(listed({listed({Value(20.4), Value(18.3)}), listed({Value(18.4), Value(29.6)})})); t188441.next();) { const Value t188442 = listOf(t188441.now()); Value x_78553 = element(t188442, 0.0); Value y_78554 = element(t188442, 1.0);
{
(void)({ const Value t188443 = P14_78551; ({ const Value t188444[] = {({ const Value t188445[] = {x_78553, y_78554, Value(5.0)}; call(G.ov2_3362, undefined, t188445, uint32_t(3)); }), TX(1434)}; invoke(t188443, NM(101), SITE(120181), t188444, uint32_t(2)); }); });
(void)({ const Value t188446 = P14_78551; ({ const Value t188447[] = {({ const Value t188448[] = {x_78553, y_78554, Value(5.0)}; call(G.ov2_3362, undefined, t188448, uint32_t(3)); }), Value((num(y_78554) - 5.0)), add(y_78554, Value(5.0)), listed({listed({Value(0.0), listed({Value(58.0), Value(64.0), Value(68.0)}), Value(0.85)}), listed({Value(0.55), TX(1434), Value(0.0)}), listed({Value(1.0), TX(1578), Value(0.5)})})}; invoke(t188446, NM(362), SITE(120182), t188447, uint32_t(4)); }); });
(void)({ const Value t188449 = P14_78551; ({ const Value t188450[] = {({ const Value t188451[] = {x_78553, y_78554, Value(5.0)}; call(G.ov2_3362, undefined, t188451, uint32_t(3)); }), Value(0.35), TX(1435), Value(0.6)}; invoke(t188449, NM(330), SITE(120183), t188450, uint32_t(4)); }); });
(void)({ const Value t188452 = P14_78551; ({ const Value t188453[] = {({ const Value t188454[] = {x_78553, Value((num(y_78554) - 0.3)), Value(3.6)}; call(G.ov2_3362, undefined, t188454, uint32_t(3)); }), TX(1435)}; invoke(t188452, NM(101), SITE(120184), t188453, uint32_t(2)); }); });
(void)({ const Value t188455 = P14_78551; ({ const Value t188456[] = {({ const Value t188457[] = {x_78553, Value((num(y_78554) - 0.3)), Value(3.6)}; call(G.ov2_3362, undefined, t188457, uint32_t(3)); }), Value(0.4), TX(2317), Value(0.8)}; invoke(t188455, NM(330), SITE(120185), t188456, uint32_t(4)); }); });
}
}
(void)({ const Value t188458[] = {P14_78551, Value(32.2), Value(15.4)}; call(G.tread_3384, undefined, t188458, uint32_t(3)); });
(void)({ const Value t188459 = P14_78551; ({ const Value t188460[] = {TX(9965), Value(0.9), listed({Value(214.0), Value(214.0), Value(208.0)}), Value(0.75)}; invoke(t188459, NM(1710), SITE(120186), t188460, uint32_t(4)); }); });
Value g_78552 = ({ const Value t188461[] = {TX(9966)}; call(G.half2_3358, undefined, t188461, uint32_t(1)); });
(void)({ const Value t188462 = P14_78551; ({ const Value t188463[] = {g_78552}; invoke(t188462, NM(101), SITE(120187), t188463, uint32_t(1)); }); });
(void)({ const Value t188464 = P14_78551; ({ const Value t188465[] = {g_78552, Value(33.0), Value(74.0), listed({listed({Value(0.0), TX(1648), Value(0.8)}), listed({Value(0.4), TX(1648), Value(0.15)}), listed({Value(0.8), TX(1368), Value(0.12)}), listed({Value(1.0), TX(1368), Value(0.8)})})}; invoke(t188464, NM(362), SITE(120188), t188465, uint32_t(4)); }); });
(void)({ const Value t188466 = P14_78551; ({ const Value t188467[] = {g_78552, Value((-11.4)), Value(11.4), listed({listed({Value(0.0), TX(1648), Value(0.8)}), listed({Value(0.25), TX(1648), Value(0.0)}), listed({Value(0.4), TX(1368), Value(0.35)}), listed({Value(0.55), TX(1648), Value(0.0)}), listed({Value(0.75), TX(1648), Value(0.0)}), listed({Value(1.0), TX(1648), Value(0.8)})})}; invoke(t188466, NM(1709), SITE(120189), t188467, uint32_t(4)); }); });
(void)({ const Value t188468 = P14_78551; ({ const Value t188469[] = {g_78552, Value(0.45), TX(2299), Value(0.8)}; invoke(t188468, NM(330), SITE(120190), t188469, uint32_t(4)); }); });
(void)({ const Value t188470 = P14_78551; ({ const Value t188471[] = {({ const Value t188472[] = {TX(9967)}; call(G.half2_3358, undefined, t188472, uint32_t(1)); }), TX(1434)}; invoke(t188470, NM(101), SITE(120191), t188471, uint32_t(2)); }); });
(void)({ const Value t188473 = P14_78551; ({ const Value t188474[] = {({ const Value t188475[] = {TX(9968)}; call(G.arch_3359, undefined, t188475, uint32_t(1)); }), Value(0.3), TX(1435), Value(0.5)}; invoke(t188473, NM(330), SITE(120192), t188474, uint32_t(4)); }); });
(void)({ const Value t188476 = P14_78551; ({ const Value t188477[] = {({ const Value t188478[] = {TX(9969)}; call(G.shut_3360, undefined, t188478, uint32_t(1)); }), TX(1434)}; invoke(t188476, NM(343), SITE(120193), t188477, uint32_t(2)); }); });
(void)({ const Value t188479 = P14_78551; ({ const Value t188480[] = {TX(9970), Value(0.3), TX(1435), Value(0.6)}; invoke(t188479, NM(1710), SITE(120194), t188480, uint32_t(4)); }); });
(void)({ const Value t188481 = P14_78551; ({ const Value t188482[] = {({ const Value t188483[] = {TX(9971)}; call(G.half2_3358, undefined, t188483, uint32_t(1)); }), TX(9963)}; invoke(t188481, NM(101), SITE(120195), t188482, uint32_t(2)); }); });
(void)({ const Value t188484 = P14_78551; ({ const Value t188485[] = {({ const Value t188486[] = {TX(9971)}; call(G.half2_3358, undefined, t188486, uint32_t(1)); }), Value(73.0), Value(85.0), listed({listed({Value(0.0), TX(1435), Value(0.6)}), listed({Value(0.6), TX(1435), Value(0.1)}), listed({Value(1.0), TX(1578), Value(0.2)})})}; invoke(t188484, NM(362), SITE(120196), t188485, uint32_t(4)); }); });
(void)({ const Value t188487 = P14_78551; ({ const Value t188488[] = {({ const Value t188489[] = {TX(9971)}; call(G.half2_3358, undefined, t188489, uint32_t(1)); }), Value(0.4), TX(1435), Value(0.6)}; invoke(t188487, NM(330), SITE(120197), t188488, uint32_t(4)); }); });
(void)({ const Value t188490[] = {P14_78551, ({ const Value t188491[] = {TX(9972)}; call(G.run4_3361, undefined, t188491, uint32_t(1)); }), Value(1.2), TX(1434)}; call(G.tube6_3385, undefined, t188490, uint32_t(4)); });
(void)({ const Value t188492 = P14_78551; ({ const Value t188493[] = {({ const Value t188494[] = {TX(9973)}; call(G.run4_3361, undefined, t188494, uint32_t(1)); }), Value(1.6), TX(1434), Value(1.0)}; invoke(t188492, NM(1710), SITE(120198), t188493, uint32_t(4)); }); });
(void)({ const Value t188495 = P14_78551; ({ const Value t188496[] = {({ const Value t188497[] = {Value(19.0), Value(49.2), Value(4.4)}; call(G.ov2_3362, undefined, t188497, uint32_t(3)); }), TX(1434)}; invoke(t188495, NM(343), SITE(120199), t188496, uint32_t(2)); }); });
(void)({ const Value t188498 = P14_78551; ({ const Value t188499[] = {({ const Value t188500[] = {Value(19.0), Value(49.2), Value(4.4)}; call(G.ov2_3362, undefined, t188500, uint32_t(3)); }), Value(44.0), Value(54.0), listed({listed({Value(0.0), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.8)}), listed({Value(1.0), TX(1578), Value(0.3)})})}; invoke(t188498, NM(1711), SITE(120200), t188499, uint32_t(4)); }); });
(void)({ const Value t188501 = P14_78551; ({ const Value t188502[] = {TX(1738), ({ const Value t188503[] = {Value(19.0), Value(49.2), Value(3.4)}; call(G.ov2_3362, undefined, t188503, uint32_t(3)); }), listed({Value(196.0), Value(108.0), Value(36.0)})}; invoke(t188501, NM(383), SITE(120201), t188502, uint32_t(3)); }); });
(void)({ const Value t188504 = P14_78551; ({ const Value t188505[] = {({ const Value t188506[] = {TX(9974)}; call(G.half2_3358, undefined, t188506, uint32_t(1)); }), Value(50.0), Value(65.0), listed({listed({Value(0.0), listed({Value(92.0), Value(98.0), Value(102.0)})}), listed({Value(1.0), TX(1434)})})}; invoke(t188504, NM(362), SITE(120202), t188505, uint32_t(4)); }); });
(void)({ const Value t188507 = P14_78551; ({ const Value t188508[] = {TX(23), ({ const Value t188509[] = {TX(9975)}; call(G.shut_3360, undefined, t188509, uint32_t(1)); }), listed({Value(146.0), Value(22.0), Value(22.0)})}; invoke(t188507, NM(383), SITE(120203), t188508, uint32_t(3)); }); });
(void)({ const Value t188510 = P14_78551; ({ const Value t188511[] = {TX(9976), Value(0.3), listed({Value(90.0), Value(10.0), Value(12.0)}), Value(0.5)}; invoke(t188510, NM(330), SITE(120204), t188511, uint32_t(4)); }); });
(void)({ const Value t188512 = P14_78551; ({ const Value t188513[] = {Value(0.0), Value(42.6), Value(18.0), Value(10.4)}; invoke(t188512, NM(676), SITE(120205), t188513, uint32_t(4)); }); });
return undefined;
}
// draw 113227
Value w13319(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78631 = c[0]; 
for (Walk t189247(listed({listed({Value(8.0), Value((-2.0))}), listed({Value(11.0), Value(0.0)})})); t189247.next();) { const Value t189248 = listOf(t189247.now()); Value x_78632 = element(t189248, 0.0); Value y_78633 = element(t189248, 1.0);
(void)({ const Value t189249 = P14_78631; ({ const Value t189250[] = {({ const Value t189251[] = {glue({x_78632, TX(25), y_78633, TX(10110)})}; call(G.run4_3361, undefined, t189251, uint32_t(1)); }), Value(0.8), TX(1435), Value(0.9)}; invoke(t189249, NM(1710), SITE(120449), t189250, uint32_t(4)); }); });
}
(void)({ const Value t189252[] = {P14_78631, ({ const Value t189253[] = {TX(10111)}; call(G.run4_3361, undefined, t189253, uint32_t(1)); }), Value(2.8), TX(2317)}; call(G.tube6_3385, undefined, t189252, uint32_t(4)); });
(void)({ const Value t189254 = P14_78631; ({ const Value t189255[] = {TX(10112), Value(2.0), TX(1435), Value(0.8)}; invoke(t189254, NM(330), SITE(120450), t189255, uint32_t(4)); }); });
(void)({ const Value t189256 = P14_78631; ({ const Value t189257[] = {TX(10112), Value(1.5), TX(2317), Value(1.0)}; invoke(t189256, NM(330), SITE(120451), t189257, uint32_t(4)); }); });
(void)({ const Value t189258[] = {P14_78631, ({ const Value t189259[] = {TX(10113)}; call(G.run4_3361, undefined, t189259, uint32_t(1)); }), Value(1.2), TX(2317), Value(0.4)}; call(G.tube6_3385, undefined, t189258, uint32_t(5)); });
(void)({ const Value t189260 = P14_78631; ({ const Value t189261[] = {({ const Value t189262[] = {Value(28.4), Value(3.4), Value(5.6), Value(6.4), Value(1.2)}; call(G.box5_3363, undefined, t189262, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t189260, NM(343), SITE(120452), t189261, uint32_t(2)); }); });
(void)({ const Value t189263 = P14_78631; ({ const Value t189264[] = {({ const Value t189265[] = {Value(36.4), Value(5.0), Value(1.0)}; call(G.ov2_3362, undefined, t189265, uint32_t(3)); }), TX(22)}; invoke(t189263, NM(343), SITE(120453), t189264, uint32_t(2)); }); });
(void)({ const Value t189266[] = {P14_78631, TX(10114), Value(5.2), TX(1435), Value(0.1)}; call(G.tube6_3385, undefined, t189266, uint32_t(5)); });
{ double x_78634 = 41.0;
for (; (x_78634 < 57.0); (void)(x_78634 = (x_78634 + 2.0))) {
(void)({ const Value t189268 = P14_78631; ({ const Value t189269[] = {glue({TX(2295), Value(x_78634), TX(25), ({ const Value t189270[] = {Value((6.2 - ((x_78634 - 39.0) * 0.21)))}; call(G.R_3354, undefined, t189270, uint32_t(1)); }), TX(10115)}), Value(0.4), listed({Value(52.0), Value(56.0), Value(59.0)}), Value(0.8)}; invoke(t189268, NM(1710), SITE(120454), t189269, uint32_t(4)); }); });
} }
return undefined;
}
// sec2 113423
Value w13327(const Call& c) { Globals& G = *now_; (void)c;     Value d_78669 = c[0]; Value n3_78670 = c[1]; 
Value s2_78671 = ({ const Value t189582[] = {d_78669}; call(G.cut2_3409, undefined, t189582, uint32_t(1)); }); Value out7_78672 = Value(array());
{ Value i_78673 = n3_78670;
for (; ({ Value t189584 = i_78673; less(t189584, lengthOf(s2_78671, SITE(120562)), 0); }); (i_78673 = Value((num(i_78673) + 1.0)))) {
{
Value p_78674 = ({ Arr* t189585 = array(2); spread(t189585, ({ const Value t189586 = element(element(s2_78671, (num(i_78673) - 1.0)), 1.0); ({ const Value t189587[] = {Value((-2.0))}; invoke(t189586, NM(358), SITE(120563), t189587, uint32_t(1)); }); })); spread(t189585, element(element(s2_78671, i_78673), 1.0)); Value{t189585}; }); Value c2_78675 = element(element(s2_78671, i_78673), 0.0); double N8_78676 = (equal(c2_78675, TX(2004)) ? 1.0 : 4.0);
if (!truthy(lengthOf(out7_78672, SITE(120564)))) {
(void)({ const Value t189588 = out7_78672; ({ const Value t189589[] = {listed({element(p_78674, 0.0), element(p_78674, 1.0)})}; invoke(t189588, NM(5), SITE(120565), t189589, uint32_t(1)); }); });
}
{ double k_78677 = 1.0;
for (; (k_78677 <= N8_78676); (k_78677 = (k_78677 + 1.0))) {
{
double t_78678 = (k_78677 / N8_78676); double u_78679 = (1.0 - t_78678); Value w_78680 = (equal(c2_78675, TX(2004)) ? listed({Value(u_78679), Value(t_78678)}) : (equal(c2_78675, TX(1528)) ? listed({Value((u_78679 * u_78679)), Value(((2.0 * u_78679) * t_78678)), Value((t_78678 * t_78678))}) : listed({Value(((u_78679 * u_78679) * u_78679)), Value((((3.0 * u_78679) * u_78679) * t_78678)), Value((((3.0 * u_78679) * t_78678) * t_78678)), Value(((t_78678 * t_78678) * t_78678))})));
(void)({ const Value t189591 = out7_78672; ({ const Value t189592[] = {({ const Value t189593 = listed({Value(0.0), Value(1.0)}); ({ const Value t189594[] = {Value(function(w13328, "", 1, {w_78680, p_78674}, 2))}; invoke(t189593, NM(41), SITE(120566), t189594, uint32_t(1)); }); })}; invoke(t189591, NM(5), SITE(120567), t189592, uint32_t(1)); }); });
}
} }
}
} }
return out7_78672;
}
// X 116151
double f13455(double x_79388, Value s2_79385) { 
return (33.0 + (num(s2_79385) * x_79388));
}
// q2 118370
Value f13530(Value a2_80008, Value s2_80005) { 
return ({ const Value t198116 = ({ const Value t198114 = a2_80008; ({ const Value t198115[] = {Value(function(w13531, "", 1, {s2_80005}, 2))}; invoke(t198114, NM(41), SITE(123913), t198115, uint32_t(1)); }); }); ({ const Value t198117[] = {TX(335)}; invoke(t198116, NM(42), SITE(123914), t198117, uint32_t(1)); }); });
}
// rear 119145
Value w13560(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80143 = c[0]; 
(void)({ const Value t199607 = P14_80143; ({ const Value t199608[] = {({ const Value t199609[] = {Value((-66.0)), Value(17.0), Value(132.0), Value(24.0)}; call(G.box5_3363, undefined, t199609, uint32_t(4)); }), TX(1435)}; invoke(t199607, NM(101), SITE(124418), t199608, uint32_t(2)); }); });
(void)({ const Value t199610 = P14_80143; ({ const Value t199611[] = {Value(80.0), Value(33.3), Value(33.0)}; invoke(t199610, NM(650), SITE(124419), t199611, uint32_t(3)); }); });
(void)({ const Value t199612[] = {P14_80143, ({ const Value t199613[] = {G.E51r_3506}; call(G.half2_3358, undefined, t199613, uint32_t(1)); }), Value(197.0), Value(24.0), Value(112.4), Value(84.0)}; call(G.paint2_3365, undefined, t199612, uint32_t(6)); });
Value T4_80144 = ({ const Value t199614[] = {TX(12194)}; call(G.half2_3358, undefined, t199614, uint32_t(1)); });
(void)({ const Value t199615 = P14_80143; ({ const Value t199616[] = {T4_80144, listed({Value(38.0), Value(44.0), Value(48.0)})}; invoke(t199615, NM(101), SITE(124420), t199616, uint32_t(2)); }); });
(void)({ const Value t199617 = P14_80143; ({ const Value t199618[] = {T4_80144, Value(86.0), Value(111.0), listed({listed({Value(0.0), listed({Value(96.0), Value(106.0), Value(113.0)})}), listed({Value(0.35), listed({Value(126.0), Value(138.0), Value(146.0)})}), listed({Value(0.7), listed({Value(150.0), Value(162.0), Value(169.0)})}), listed({Value(1.0), listed({Value(188.0), Value(198.0), Value(203.0)})})})}; invoke(t199617, NM(362), SITE(124421), t199618, uint32_t(4)); }); });
(void)({ const Value t199619 = P14_80143; ({ const Value t199620[] = {({ const Value t199621[] = {TX(12195)}; call(G.half2_3358, undefined, t199621, uint32_t(1)); }), listed({Value(52.0), Value(58.0), Value(62.0)}), Value(0.35)}; invoke(t199619, NM(101), SITE(124422), t199620, uint32_t(3)); }); });
(void)({ const Value t199622 = P14_80143; ({ const Value t199623[] = {T4_80144, Value(0.7), TX(1435), Value(0.75)}; invoke(t199622, NM(330), SITE(124423), t199623, uint32_t(4)); }); });
for (Walk t199624(listed({listed({Value(90.6), Value(42.0), Value(5.6)}), listed({Value(94.6), Value(41.0), Value(5.4)}), listed({Value(98.4), Value(39.6), Value(5.2)}), listed({Value(102.0), Value(37.6), Value(5.0)}), listed({Value(105.4), Value(34.6), Value(5.0)})})); t199624.next();) { const Value t199625 = listOf(t199624.now()); Value y_80146 = element(t199625, 0.0); Value a2_80147 = element(t199625, 1.0); Value b_80148 = element(t199625, 2.0);
{
Value d_80149 = ({ const Value t199626[] = {glue({b_80148, TX(25), Value((num(y_80146) - 1.1)), TX(8410), a2_80147, TX(25), Value((num(y_80146) - 1.1)), TX(8410), Value((num(a2_80147) - 1.4)), TX(25), add(y_80146, Value(1.0)), TX(8410), b_80148, TX(25), add(y_80146, Value(1.0)), TX(1408)})}; call(G.shut_3360, undefined, t199626, uint32_t(1)); });
(void)({ const Value t199627 = P14_80143; ({ const Value t199628[] = {d_80149, listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t199627, NM(343), SITE(124424), t199628, uint32_t(2)); }); });
(void)({ const Value t199629 = P14_80143; ({ const Value t199630[] = {d_80149, Value(0.3), TX(1578), Value(0.4)}; invoke(t199629, NM(1710), SITE(124425), t199630, uint32_t(4)); }); });
}
}
(void)({ const Value t199631 = P14_80143; ({ const Value t199632[] = {({ const Value t199633[] = {TX(12196)}; call(G.half2_3358, undefined, t199633, uint32_t(1)); }), Value(84.0), Value(88.6), listed({listed({Value(0.0), TX(1427), Value(0.3)}), listed({Value(0.4), TX(1368), Value(0.1)}), listed({Value(1.0), TX(1368), Value(0.45)})})}; invoke(t199631, NM(362), SITE(124426), t199632, uint32_t(4)); }); });
for (Walk t199634(listed({Value(85.2), Value(86.1)})); t199634.next();) { Value y_80150 = t199634.now();
(void)({ const Value t199635 = P14_80143; ({ const Value t199636[] = {glue({TX(12108), y_80150, TX(12197)}), Value(0.45), TX(1435), Value(0.75)}; invoke(t199635, NM(1710), SITE(124427), t199636, uint32_t(4)); }); });
}
Value M6_80145 = ({ const Value t199637[] = {TX(12198)}; call(G.half2_3358, undefined, t199637, uint32_t(1)); });
(void)({ const Value t199638 = P14_80143; ({ const Value t199639[] = {M6_80145, listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t199638, NM(101), SITE(124428), t199639, uint32_t(2)); }); });
(void)({ const Value t199640 = P14_80143; ({ const Value t199641[] = {({ const Value t199642[] = {Value((-46.0)), Value(70.0), Value(20.0), Value(7.4), Value(1.0)}; call(G.box5_3363, undefined, t199642, uint32_t(5)); }), listed({Value(92.0), Value(96.0), Value(98.0)}), Value(0.35)}; invoke(t199640, NM(101), SITE(124429), t199641, uint32_t(3)); }); });
(void)({ const Value t199643 = P14_80143; ({ const Value t199644[] = {({ const Value t199645[] = {Value(20.0), Value(70.0), Value(26.0), Value(7.4), Value(1.0)}; call(G.box5_3363, undefined, t199645, uint32_t(5)); }), listed({Value(92.0), Value(96.0), Value(98.0)}), Value(0.35)}; invoke(t199643, NM(101), SITE(124430), t199644, uint32_t(3)); }); });
(void)({ const Value t199646 = P14_80143; ({ const Value t199647[] = {({ const Value t199648[] = {Value((-34.0)), Value(54.0), Value(68.0), Value(5.0), Value(1.0)}; call(G.box5_3363, undefined, t199648, uint32_t(5)); }), listed({Value(66.0), Value(70.0), Value(72.0)}), Value(0.4)}; invoke(t199646, NM(101), SITE(124431), t199647, uint32_t(3)); }); });
{ double y_80151 = 54.0; double q2_80152 = 0.0;
for (; (y_80151 < 78.0); (void)(y_80151 = (y_80151 + 1.5)), (q2_80152 = (q2_80152 + 1.0))) {
{ double x_80153 = (1.0 + (Jmod(q2_80152, 2.0) * 1.1));
for (; (x_80153 < 86.0); (void)(x_80153 = (x_80153 + 2.2))) {
(void)({ const Value t199651 = P14_80143; ({ const Value t199652[] = {({ const Value t199653[] = {Value(x_80153), Value(y_80151), Value(0.55), Value(0.4)}; call(G.ov2_3362, undefined, t199653, uint32_t(4)); }), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(0.55)}; invoke(t199651, NM(343), SITE(124432), t199652, uint32_t(3)); }); });
} }
} }
(void)({ const Value t199654 = P14_80143; ({ const Value t199655[] = {M6_80145, Value(0.7), TX(2299), Value(0.8)}; invoke(t199654, NM(330), SITE(124433), t199655, uint32_t(4)); }); });
for (Walk t199656(listed({Value(58.8), Value(77.2)})); t199656.next();) { Value x_80154 = t199656.now();
{
(void)({ const Value t199657 = P14_80143; ({ const Value t199658[] = {({ const Value t199659[] = {x_80154, Value(65.6), Value(9.3)}; call(G.ov2_3362, undefined, t199659, uint32_t(3)); }), listed({Value(10.0), Value(11.0), Value(12.0)})}; invoke(t199657, NM(343), SITE(124434), t199658, uint32_t(2)); }); });
(void)({ const Value t199660 = P14_80143; ({ const Value t199661[] = {({ const Value t199662[] = {x_80154, Value(65.6), Value(9.0)}; call(G.ov2_3362, undefined, t199662, uint32_t(3)); }), Value(0.5), listed({Value(84.0), Value(88.0), Value(91.0)}), Value(0.6)}; invoke(t199660, NM(1710), SITE(124435), t199661, uint32_t(4)); }); });
}
}
(void)({ const Value t199663 = P14_80143; ({ const Value t199664[] = {TX(1738), ({ const Value t199665[] = {Value(77.2), Value(65.6), Value(7.7)}; call(G.ov2_3362, undefined, t199665, uint32_t(3)); }), listed({Value(206.0), Value(104.0), Value(24.0)})}; invoke(t199663, NM(383), SITE(124436), t199664, uint32_t(3)); }); });
(void)({ const Value t199666 = P14_80143; ({ const Value t199667[] = {({ const Value t199668[] = {Value(77.2), Value(65.6), Value(5.6)}; call(G.ov2_3362, undefined, t199668, uint32_t(3)); }), Value(0.3), TX(1435), Value(0.25)}; invoke(t199666, NM(1710), SITE(124437), t199667, uint32_t(4)); }); });
(void)({ const Value t199669 = P14_80143; ({ const Value t199670[] = {TX(2329), ({ const Value t199671[] = {Value(77.2), Value(65.6), Value(3.4)}; call(G.ov2_3362, undefined, t199671, uint32_t(3)); }), listed({Value(206.0), Value(210.0), Value(208.0)})}; invoke(t199669, NM(383), SITE(124438), t199670, uint32_t(3)); }); });
(void)({ const Value t199672 = P14_80143; ({ const Value t199673[] = {TX(23), ({ const Value t199674[] = {Value(58.8), Value(65.6), Value(7.7)}; call(G.ov2_3362, undefined, t199674, uint32_t(3)); }), listed({Value(168.0), Value(24.0), Value(22.0)})}; invoke(t199672, NM(383), SITE(124439), t199673, uint32_t(3)); }); });
(void)({ const Value t199675 = P14_80143; ({ const Value t199676[] = {({ const Value t199677[] = {Value(58.8), Value(65.6), Value(5.6)}; call(G.ov2_3362, undefined, t199677, uint32_t(3)); }), Value(0.3), TX(1435), Value(0.25)}; invoke(t199675, NM(1710), SITE(124440), t199676, uint32_t(4)); }); });
(void)({ const Value t199678 = P14_80143; ({ const Value t199679[] = {({ const Value t199680[] = {Value(58.8), Value(65.6), Value(3.2)}; call(G.ov2_3362, undefined, t199680, uint32_t(3)); }), listed({Value(120.0), Value(14.0), Value(16.0)}), Value(0.7)}; invoke(t199678, NM(343), SITE(124441), t199679, uint32_t(3)); }); });
for (Walk t199681(listed({Value(58.8), Value(77.2)})); t199681.next();) { Value x_80155 = t199681.now();
(void)({ const Value t199682 = P14_80143; ({ const Value t199683[] = {({ const Value t199684[] = {x_80155, Value(65.6), Value(7.7)}; call(G.ov2_3362, undefined, t199684, uint32_t(3)); }), Value(58.0), Value(73.4), listed({listed({Value(0.0), TX(1435), Value(0.3)}), listed({Value(0.5), TX(1435), Value(0.0)}), listed({Value(0.8), TX(1578), Value(0.2)}), listed({Value(1.0), TX(1578), Value(0.1)})})}; invoke(t199682, NM(1711), SITE(124442), t199683, uint32_t(4)); }); });
}
(void)({ const Value t199685 = P14_80143; ({ const Value t199686[] = {Value(0.0), Value(65.4), Value(52.0), Value(11.0)}; invoke(t199685, NM(676), SITE(124443), t199686, uint32_t(4)); }); });
(void)({ const Value t199687 = P14_80143; ({ const Value t199688[] = {({ const Value t199689[] = {TX(12199)}; call(G.half2_3358, undefined, t199689, uint32_t(1)); }), Value(48.0), Value(52.4), listed({listed({Value(0.0), TX(1427), Value(0.2)}), listed({Value(1.0), TX(1368), Value(0.3)})})}; invoke(t199687, NM(362), SITE(124444), t199688, uint32_t(4)); }); });
(void)({ const Value t199690 = P14_80143; ({ const Value t199691[] = {({ const Value t199692[] = {TX(12200)}; call(G.half2_3358, undefined, t199692, uint32_t(1)); }), TX(1435)}; invoke(t199690, NM(101), SITE(124445), t199691, uint32_t(2)); }); });
(void)({ const Value t199693 = P14_80143; ({ const Value t199694[] = {({ const Value t199695[] = {Value(91.4), Value(47.0), Value(2.6), Value(12.0), Value(0.5)}; call(G.box5_3363, undefined, t199695, uint32_t(5)); }), TX(1435), Value(0.95)}; invoke(t199693, NM(343), SITE(124446), t199694, uint32_t(3)); }); });
(void)({ const Value t199696 = P14_80143; ({ const Value t199697[] = {({ const Value t199698[] = {Value(92.7), Value(53.6), Value(0.8)}; call(G.ov2_3362, undefined, t199698, uint32_t(3)); }), listed({Value(150.0), Value(154.0), Value(156.0)})}; invoke(t199696, NM(343), SITE(124447), t199697, uint32_t(2)); }); });
(void)({ const Value t199699 = P14_80143; ({ const Value t199700[] = {({ const Value t199701[] = {TX(12201)}; call(G.half2_3358, undefined, t199701, uint32_t(1)); }), Value(36.0), Value(45.8), listed({listed({Value(0.0), TX(1368), Value(0.0)}), listed({Value(1.0), TX(1368), Value(0.3)})})}; invoke(t199699, NM(362), SITE(124448), t199700, uint32_t(4)); }); });
(void)({ const Value t199702 = P14_80143; ({ const Value t199703[] = {({ const Value t199704[] = {Value(67.0), Value(31.2), Value(16.0), Value(7.4), Value(0.5)}; call(G.box5_3363, undefined, t199704, uint32_t(5)); }), TX(1435)}; invoke(t199702, NM(343), SITE(124449), t199703, uint32_t(2)); }); });
(void)({ const Value t199705 = P14_80143; ({ const Value t199706[] = {({ const Value t199707[] = {Value(68.0), Value(32.2), Value(14.0), Value(5.4), Value(0.4)}; call(G.box5_3363, undefined, t199707, uint32_t(5)); }), listed({Value(150.0), Value(22.0), Value(24.0)})}; invoke(t199705, NM(343), SITE(124450), t199706, uint32_t(2)); }); });
(void)({ const Value t199708 = P14_80143; ({ const Value t199709[] = {({ const Value t199710[] = {Value(68.0), Value(32.2), Value(14.0), Value(5.4), Value(0.4)}; call(G.box5_3363, undefined, t199710, uint32_t(5)); }), Value(32.0), Value(37.6), listed({listed({Value(0.0), TX(1435), Value(0.3)}), listed({Value(1.0), TX(1578), Value(0.25)})})}; invoke(t199708, NM(1711), SITE(124451), t199709, uint32_t(4)); }); });
(void)({ const Value t199711 = P14_80143; ({ const Value t199712[] = {({ const Value t199713[] = {TX(12202)}; call(G.half2_3358, undefined, t199713, uint32_t(1)); }), TX(1435)}; invoke(t199711, NM(101), SITE(124452), t199712, uint32_t(2)); }); });
(void)({ const Value t199714 = P14_80143; ({ const Value t199715[] = {({ const Value t199716[] = {TX(12203)}; call(G.shut_3360, undefined, t199716, uint32_t(1)); }), Value(24.0), Value(32.4), listed({listed({Value(0.0), TX(1648), Value(0.4)}), listed({Value(1.0), TX(1648), Value(0.8)})})}; invoke(t199714, NM(1711), SITE(124453), t199715, uint32_t(4)); }); });
(void)({ const Value t199717 = P14_80143; ({ const Value t199718[] = {({ const Value t199719[] = {Value((-16.0)), Value(25.4), Value(32.0), Value(11.4), Value(5.4)}; call(G.box5_3363, undefined, t199719, uint32_t(5)); }), listed({Value(15.0), Value(16.0), Value(17.0)})}; invoke(t199717, NM(101), SITE(124454), t199718, uint32_t(2)); }); });
(void)({ const Value t199720 = P14_80143; ({ const Value t199721[] = {({ const Value t199722[] = {Value((-16.0)), Value(25.4), Value(32.0), Value(11.4), Value(5.4)}; call(G.box5_3363, undefined, t199722, uint32_t(5)); }), Value(0.5), TX(2299), Value(0.8)}; invoke(t199720, NM(330), SITE(124455), t199721, uint32_t(4)); }); });
(void)({ const Value t199723 = P14_80143; ({ const Value t199724[] = {Value(9.4), Value(31.1), Value(5.4), Value(3.3)}; invoke(t199723, NM(257), SITE(124456), t199724, uint32_t(4)); }); });
(void)({ const Value t199725 = P14_80143; ({ const Value t199726[] = {Value(0.0), Value(31.1), Value(3.1), Value(3.1), Value(false)}; invoke(t199725, NM(257), SITE(124457), t199726, uint32_t(5)); }); });
return undefined;
}
// draw 120749
Value w13658(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80776 = c[0]; Value L2_80777 = c[1]; Value X_80778 = c[2]; 
Value q2_80779 = ({ const Value t202649[] = {Value((num(L2_80777) * 0.5))}; call(X_80778, undefined, t202649, uint32_t(1)); }); Value T4_80780 = get(get(P14_80776, NM(133), SITE(125329)), NM(1034), SITE(125330));
(void)({ const Value t202650 = P14_80776; ({ const Value t202651[] = {({ const Value t202652[] = {Value((num(q2_80779) * 0.2)), Value((num(L2_80777) * 0.08)), Value((num(q2_80779) * 0.4)), Value((num(L2_80777) * 0.15)), Value(1.4)}; call(G.box7_3530, undefined, t202652, uint32_t(5)); }), TX(1435), Value(0.85)}; invoke(t202650, NM(343), SITE(125331), t202651, uint32_t(3)); }); });
(void)({ const Value t202653 = P14_80776; ({ const Value t202654[] = {glue({TX(2295), ({ const Value t202655[] = {Value(((-num(q2_80779)) * 0.62))}; call(G.N5_3521, undefined, t202655, uint32_t(1)); }), TX(25), ({ const Value t202656[] = {Value((num(L2_80777) * 0.1))}; call(G.N5_3521, undefined, t202656, uint32_t(1)); }), TX(8021), ({ const Value t202657[] = {Value(((-num(q2_80779)) * 0.58))}; call(G.N5_3521, undefined, t202657, uint32_t(1)); }), TX(25), ({ const Value t202658[] = {Value((num(L2_80777) * 0.62))}; call(G.N5_3521, undefined, t202658, uint32_t(1)); }), TX(335), ({ const Value t202659[] = {Value(((-num(q2_80779)) * 0.52))}; call(G.N5_3521, undefined, t202659, uint32_t(1)); }), TX(25), ({ const Value t202660[] = {Value((num(L2_80777) * 0.9))}; call(G.N5_3521, undefined, t202660, uint32_t(1)); }), TX(2372), ({ const Value t202661[] = {Value((num(q2_80779) * 0.62))}; call(G.N5_3521, undefined, t202661, uint32_t(1)); }), TX(25), ({ const Value t202662[] = {Value((num(L2_80777) * 0.1))}; call(G.N5_3521, undefined, t202662, uint32_t(1)); }), TX(8021), ({ const Value t202663[] = {Value((num(q2_80779) * 0.58))}; call(G.N5_3521, undefined, t202663, uint32_t(1)); }), TX(25), ({ const Value t202664[] = {Value((num(L2_80777) * 0.62))}; call(G.N5_3521, undefined, t202664, uint32_t(1)); }), TX(335), ({ const Value t202665[] = {Value((num(q2_80779) * 0.52))}; call(G.N5_3521, undefined, t202665, uint32_t(1)); }), TX(25), ({ const Value t202666[] = {Value((num(L2_80777) * 0.9))}; call(G.N5_3521, undefined, t202666, uint32_t(1)); })}), Value(0.5), TX(1435), Value(0.5)}; invoke(t202653, NM(330), SITE(125332), t202654, uint32_t(4)); }); });
for (Walk t202667(listed({Value((-1.0)), Value(1.0)})); t202667.next();) { Value s2_80781 = t202667.now();
(void)({ const Value t202668 = P14_80776; ({ const Value t202669[] = {({ const Value t202670[] = {Value((less(s2_80781, Value(0.0), 1) ? (num(q2_80779) * 0.62) : ((-num(q2_80779)) * 0.98))), Value(0.0), Value((less(s2_80781, Value(0.0), 1) ? (num(q2_80779) * 0.98) : ((-num(q2_80779)) * 0.62))), Value((num(L2_80777) * 0.84)), Value(8.0)}; call(G.box7_3530, undefined, t202670, uint32_t(5)); }), Value(0.0), Value((num(L2_80777) * 0.84)), listed({listed({Value(0.0), TX(1578), Value(0.06)}), listed({Value(0.5), TX(1578), Value(0.22)}), listed({Value(1.0), TX(1578), Value(0.04)})})}; invoke(t202668, NM(362), SITE(125333), t202669, uint32_t(4)); }); });
}
if (truthy(T4_80780)) {
for (Walk t202671(listed({listed({Value(0.99), listed({Value(184.0), Value(53.0), Value(43.0)})}), listed({Value(1.02), listed({Value(190.0), Value(154.0), Value(78.0)})})})); t202671.next();) { const Value t202672 = listOf(t202671.now()); Value a2_80782 = element(t202672, 0.0); Value c2_80783 = element(t202672, 1.0);
(void)({ const Value t202673 = P14_80776; ({ const Value t202674[] = {glue({TX(2295), ({ const Value t202675[] = {Value((num(q2_80779) * num(a2_80782)))}; call(G.N5_3521, undefined, t202675, uint32_t(1)); }), TX(8022), ({ const Value t202676[] = {Value(((num(q2_80779) * num(a2_80782)) * 0.97))}; call(G.N5_3521, undefined, t202676, uint32_t(1)); }), TX(25), ({ const Value t202677[] = {Value((num(L2_80777) * 0.7))}; call(G.N5_3521, undefined, t202677, uint32_t(1)); })}), Value(1.4), c2_80783, Value(1.0)}; invoke(t202673, NM(1710), SITE(125334), t202674, uint32_t(4)); }); });
}
}
(void)({ const Value t202678 = P14_80776; ({ const Value t202679[] = {glue({TX(2295), ({ const Value t202680[] = {Value((num(q2_80779) * 0.66))}; call(G.N5_3521, undefined, t202680, uint32_t(1)); }), TX(25), ({ const Value t202681[] = {Value((num(L2_80777) * 0.86))}; call(G.N5_3521, undefined, t202681, uint32_t(1)); }), TX(2296), ({ const Value t202682[] = {Value((num(q2_80779) * 0.94))}; call(G.N5_3521, undefined, t202682, uint32_t(1)); }), TX(25), ({ const Value t202683[] = {Value((num(L2_80777) * 0.84))}; call(G.N5_3521, undefined, t202683, uint32_t(1)); })}), Value(0.8), TX(1435), Value(0.8)}; invoke(t202678, NM(1710), SITE(125335), t202679, uint32_t(4)); }); });
for (Walk t202684(listed({Value(0.26), Value(0.56)})); t202684.next();) { Value x_80784 = t202684.now();
(void)({ const Value t202685 = P14_80776; ({ const Value t202686[] = {({ const Value t202687[] = {Value(((num(q2_80779) * num(x_80784)) - 1.4)), Value(((num(L2_80777) * 0.8) - 1.4)), Value(((num(q2_80779) * num(x_80784)) + 1.4)), Value(((num(L2_80777) * 0.8) + 1.4)), Value(1.3)}; call(G.box7_3530, undefined, t202687, uint32_t(5)); }), TX(1434)}; invoke(t202685, NM(343), SITE(125336), t202686, uint32_t(2)); }); });
}
return undefined;
}
// constructor 121811
Value w13765(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_81275 = c[0]; 
(void)({ const Value t204184 = gl_81275; set(self, NM(75), t204184, SITE(126773)); t204184; });
Value f3_81276 = ({ const Value t204185[] = {Value(((G.MOST13_3575 * 6.0) * 5.0))}; construct(global(NM(624), SITE(126774)), t204185, uint32_t(1)); });
{ Box* i_81277 = box(Value(0.0));
for (bool t204186 = false;; t204186 = true) { if (t204186) { i_81277 = box(i_81277->v); (i_81277->v = Value((num(i_81277->v) + 1.0)));
 } if (!({ Value t204187 = i_81277->v; less(t204187, Value(G.MOST13_3575), 0); })) break;
{
Value p_81278 = listed({call(G.rnd3_3573, undefined, nullptr, uint32_t(0)), call(G.rnd3_3573, undefined, nullptr, uint32_t(0)), call(G.rnd3_3573, undefined, nullptr, uint32_t(0))});
(void)({ const Value t204188 = listed({listed({Value(0.0), Value((-1.0))}), listed({Value(1.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value(0.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value(0.0), Value(1.0)})}); ({ const Value t204189[] = {Value(function(w13766, "", 2, {f3_81276, p_81278, Value(reinterpret_cast<uint64_t>(i_81277), 0)}, 2))}; invoke(t204188, NM(12), SITE(126775), t204189, uint32_t(1)); }); });
}
} }
(void)({ const Value t204192 = ({ const Value t204190 = gl_81275; ({ const Value t204191[] = {TX(12618), f3_81276}; invoke(t204190, NM(1605), SITE(126776), t204191, uint32_t(2)); }); }); set(self, NM(1605), t204192, SITE(126777)); t204192; });
(void)({ const Value t204193 = Value(object()); set(self, NM(1212), t204193, SITE(126778)); t204193; });
(void)({ const double t204194 = 1.0; set(self, NM(872), Value(t204194), SITE(126779)); t204194; });
return self;
}
// trail 121921
Value w13774(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_81353 = c[0]; Value p_81354 = c[1]; Value v_81355 = c[2]; const Value t204366 = c[3]; needObject(t204366); Value len_81356 = get(t204366, NM(11), SITE(126891)); Value w_81357 = get(t204366, NM(32), SITE(126892)); Value much2_81358 = get(t204366, NM(1476), SITE(126893)); Value col_81359 = get(t204366, NM(368), SITE(126894)); Value time_81360 = get(t204366, NM(90), SITE(126895)); Value wind_81361 = get(t204366, NM(398), SITE(126896)); Value t204367 = get(t204366, NM(543), SITE(126897)); if (t204367.undef()) t204367 = Value(1.0); Value high4_81362 = t204367; Value t204368 = get(t204366, NM(296), SITE(126898)); if (t204368.undef()) t204368 = Value(0.0); Value seed2_81363 = t204368; 
double speed_81364 = ({ Value t204369 = element(v_81355, 0.0); Jhypot(num(t204369), num(element(v_81355, 2.0))); });
if ((less(much2_81358, Value(0.02), 0) || (speed_81364 < 5.0))) {
return undefined;
}
double N8_81365 = 11.0; double life_81366 = (0.95 + (0.35 * num(high4_81362))); double dx_81367 = (num(element(v_81355, 0.0)) / speed_81364); double dz_81368 = (num(element(v_81355, 2.0)) / speed_81364);
{ Box* i_81369 = box(Value(0.0));
for (bool t204370 = false;; t204370 = true) { if (t204370) { i_81369 = box(i_81369->v); (i_81369->v = Value((num(i_81369->v) + 1.0)));
 } if (!less(i_81369->v, Value(N8_81365), 0)) break;
{
double u_81371 = ({ double t204372 = ({ double t204371 = (num(time_81360) / life_81366); (t204371 * (0.85 + (0.3 * f13775(1.0, i_81369, seed2_81363)))); }); (t204372 + f13775(2.0, i_81369, seed2_81363)); }); double k_81372 = std::floor(u_81371); double q2_81373 = (u_81371 - k_81372); Value h22_81374 = ({ const Value t204373 = Value(function(w13776, "", 1, {}, 2)); ({ const Value t204374[] = {Value((std::sin(num(add(Value(((k_81372 * 7.13) + (num(i_81369->v) * 3.1))), seed2_81363))) * 9137.3))}; call(t204373, undefined, t204374, uint32_t(1)); }); }); double age2_81375 = (q2_81373 * life_81366); double back4_81376 = (({ double t204375 = (num(len_81356) * 0.5); (t204375 * (truthy(Jmod(num(i_81369->v), 3.0)) ? 0.9 : 0.1)); }) + ((speed_81364 * age2_81375) * (1.0 - (0.32 * std::exp(((-age2_81375) * 3.0)))))); double side7_81377 = ({ double t204377 = ({ double t204376 = ((truthy(double(i32(num(i_81369->v)) & i32(1.0))) ? 1.0 : (-1.0)) * num(w_81357)); (t204376 * (0.32 + (0.25 * num(h22_81374)))); }); (t204377 + (((num(h22_81374) - 0.5) * age2_81375) * 2.2)); }); double up6_81378 = (0.12 + ((num(high4_81362) * (0.35 + (0.75 * num(h22_81374)))) * (1.0 - std::exp(((-age2_81375) * 3.2)))));
(void)({ const Value t204378 = self; ({ const Value t204379[] = {Value(({ double t204380 = ((num(element(p_81354, 0.0)) - (dx_81367 * back4_81376)) - (dz_81368 * side7_81377)); (t204380 + ((num(element(wind_81361, 0.0)) * age2_81375) * 0.55)); })), add(element(p_81354, 1.0), Value(up6_81378)), Value(({ double t204381 = ((num(element(p_81354, 2.0)) - (dz_81368 * back4_81376)) + (dx_81367 * side7_81377)); (t204381 + ((num(element(wind_81361, 2.0)) * age2_81375) * 0.55)); })), Value(((0.3 + (1.5 * Jpow(age2_81375, 0.75))) * (0.65 + (0.35 * num(high4_81362))))), col_81359, Value((((num(much2_81358) * 0.3) * Jpow((1.0 - q2_81373), 1.4)) * Jmin(1.0, (q2_81373 * 9.0))))}; invoke(t204378, NM(222), SITE(126899), t204379, uint32_t(6)); }); });
}
} }
(void)({ id_81353; undefined; });
return undefined;
}
// on 123121
Value w13904(const Call& c) { Globals& G = *now_; (void)c;     Value p_82050 = c[0]; Value v_82051 = c[1]; 
Value I2_82052 = TX(12700);
(void)({ const Value t206176 = p_82050; ({ const Value t206177[] = {TX(342), Value((-7.2)), Value(0.0), Value(1.9), I2_82052}; invoke(t206176, NM(1472), SITE(128524), t206177, uint32_t(5)); }); });
(void)({ const Value t206178[] = {p_82050, Value((-5.8)), Value((-0.5)), Value(5.0), Value(1.0), get(v_82051, NM(556), SITE(128525)), I2_82052, TX(12701)}; call(G.bar_3614, undefined, t206178, uint32_t(8)); });
(void)({ const Value t206179 = p_82050; ({ const Value t206180[] = {TX(12662), Value(1.2), Value(0.0), Value(1.9), I2_82052}; invoke(t206179, NM(1472), SITE(128526), t206180, uint32_t(5)); }); });
(void)({ const Value t206181[] = {p_82050, Value(2.6), Value((-0.5)), Value(5.0), Value(1.0), Value(((num(get(v_82051, NM(1447), SITE(128527))) - 40.0) / 90.0)), (less(get(v_82051, NM(1447), SITE(128528)), Value(116.0), 1) ? TX(12702) : I2_82052), TX(12701)}; call(G.bar_3614, undefined, t206181, uint32_t(8)); });
return undefined;
}
// lcd 123520
Value w13946(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_82269 = c[0]; Value c2_82270 = c[1]; Value ink_82271 = c[2]; Value on13_82272 = c[3]; 
const Value t206665 = c2_82270; needObject(t206665); Value X_82273 = get(t206665, NM(0), SITE(128977)); Value Y_82274 = get(t206665, NM(367), SITE(128978)); Value w_82275 = get(t206665, NM(32), SITE(128979)); Value h4_82276 = get(t206665, NM(103), SITE(128980));
(void)({ const Value t206666 = p_82269; ({ const Value t206667[] = {Value((num(X_82273) - (num(w_82275) / 2.0))), Value((num(Y_82274) - (num(h4_82276) / 2.0))), w_82275, h4_82276, Value(0.3), (truthy(get(c2_82270, NM(351), SITE(128984))) ? ({ const Value t206668[] = {get(c2_82270, NM(1474), SITE(128981))}; call(ink_82271, undefined, t206668, uint32_t(1)); }) : (truthy(on13_82272) ? ({ const Value t206669[] = {get(c2_82270, NM(1474), SITE(128982)), get(c2_82270, NM(3125), SITE(128983))}; call(ink_82271, undefined, t206669, uint32_t(2)); }) : ({ const Value t206670[] = {TX(12732)}; call(ink_82271, undefined, t206670, uint32_t(1)); })))}; invoke(t206666, NM(259), SITE(128985), t206667, uint32_t(6)); }); });
(void)({ Value t206673 = get(p_82269, NM(0), SITE(128986)); ({ const Value t206672 = ({ const Value t206671[] = {TX(4778)}; call(ink_82271, undefined, t206671, uint32_t(1)); }); set(t206673, NM(146), t206672, SITE(128987)); t206672; }); });
(void)({ const double t206674 = 0.2; set(get(p_82269, NM(0), SITE(128988)), NM(147), Value(t206674), SITE(128989)); t206674; });
(void)({ const Value t206675 = get(p_82269, NM(0), SITE(128990)); invoke(t206675, NM(150), SITE(128991), nullptr, uint32_t(0)); });
(void)({ const Value t206679 = (truthy(get(c2_82270, NM(351), SITE(128994))) ? ({ const Value t206676[] = {({ const Value t206677[] = {get(c2_82270, NM(351), SITE(128992))}; call(G.rgb5_3595, undefined, t206677, uint32_t(1)); })}; call(G.css5_3596, undefined, t206676, uint32_t(1)); }) : ({ const Value t206678[] = {get(c2_82270, NM(3131), SITE(128993))}; call(ink_82271, undefined, t206678, uint32_t(1)); })); set(c2_82270, NM(368), t206679, SITE(128995)); t206679; });
return undefined;
}
// ground 123840
Value w13990(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value col_82533 = c[0]; Value t207204 = c[1]; if (t207204.undef()) t207204 = Value(1.0); Value a2_82534 = t207204; 
Value e_82535 = Value(array()); Value down5_82536 = ({ const Value t207205[] = {get(self, NM(740), SITE(129434))}; call(G.list2_3635, undefined, t207205, uint32_t(1)); });
{ Value u_82538 = get(self, NM(3141), SITE(129435));
for (; less(u_82538, Value(100.0), 0); (void)(u_82538 = add(u_82538, Value(4.0)))) {
(void)({ const Value t207207 = e_82535; ({ const Value t207208[] = {listed({u_82538, ({ const Value t207209 = self; ({ const Value t207210[] = {u_82538}; invoke(t207209, NM(38), SITE(129436), t207210, uint32_t(1)); }); }), Value(({ Value t207211 = u_82538; equal(t207211, get(self, NM(3141), SITE(129437))); }))})}; invoke(t207207, NM(5), SITE(129438), t207208, uint32_t(1)); }); });
} }
Value d_82537 = ({ const Value t207212[] = {({ const Value t207221 = ({ Arr* t207213 = array(5); spread(t207213, e_82535); t207213->push(listed({Value(100.0), ({ const Value t207214 = self; ({ const Value t207215[] = {Value(100.0)}; invoke(t207214, NM(38), SITE(129439), t207215, uint32_t(1)); }); }), Value(true)})); t207213->push(listed({Value(100.0), Value((-120.0)), Value(true)})); t207213->push(listed({element(({ const Value t207216 = down5_82536; ({ const Value t207217[] = {Value((-1.0))}; invoke(t207216, NM(6), SITE(129440), t207217, uint32_t(1)); }); }), 0.0), Value((-120.0)), Value(true)})); spread(t207213, ({ const Value t207220 = ({ const Value t207218 = down5_82536; ({ const Value t207219[] = {Value(1.0)}; invoke(t207218, NM(358), SITE(129441), t207219, uint32_t(1)); }); }); invoke(t207220, NM(160), SITE(129442), nullptr, uint32_t(0)); })); Value{t207213}; }); ({ const Value t207222[] = {Value(function(w13991, "", 1, {self}, 2))}; invoke(t207221, NM(41), SITE(129443), t207222, uint32_t(1)); }); }), Value(true)}; call(G.curve3_3636, undefined, t207212, uint32_t(2)); });
(void)({ const Value t207223 = d_82537; set(self, NM(1725), t207223, SITE(129444)); t207223; });
(void)({ const Value t207224 = get(self, NM(99), SITE(129445)); ({ const Value t207225[] = {d_82537, col_82533, a2_82534}; invoke(t207224, NM(101), SITE(129446), t207225, uint32_t(3)); }); });
return d_82537;
}
// clamp13 125663
Value w14137(const Call& c) { (void)c;     Value x_83070 = c[0]; Value t209589 = c[1]; if (t209589.undef()) t209589 = Value(0.0); Value a2_83071 = t209589; Value t209590 = c[2]; if (t209590.undef()) t209590 = Value(1.0); Value b_83072 = t209590; 
return (less(x_83070, a2_83071, 0) ? a2_83071 : (less(x_83070, b_83072, 1) ? b_83072 : x_83070));
}
// TAU 125999
Value w14180(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.TAU58_3694);
}
// silencer 126043
Value w14224(const Call& c) { Globals& G = *now_; (void)c;      
return G.silencer_3726;
}
// plan 127208
Value w14376(const Call& c) { (void)c;     Value i_83641 = c[0]; Value wide3_83642 = c[1]; Value G14_83643 = c[2]; 
return made(SHAPE(1984), {Value(array()), Value(object()), add(get(G14_83643, NM(127), SITE(131648)), Value(0.2)), Value((num(get(G14_83643, NM(171), SITE(131649))) - 0.5)), add(get(G14_83643, NM(646), SITE(131650)), Value(0.9)), add(get(G14_83643, NM(646), SITE(131651)), Value(1.4)), add(get(G14_83643, NM(646), SITE(131652)), Value(0.02))});
}
// canopy 129057
Value w14523(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_84369 = c[0]; Value dt_84370 = c[1]; Value v_84371 = c[2]; 
Value c2_84372 = get(self, NM(1630), SITE(133287));
if (!truthy(c2_84372)) {
return undefined;
}
(void)({ const Value t213306 = c2_84372; const Value t213308 = get(t213306, NM(89), SITE(133288)); const Value t213309 = add(t213308, dt_84370); set(t213306, NM(89), t213309, SITE(133289)); t213309; });
if (truthy(get(c2_84372, NM(2663), SITE(133290)))) {
{
(void)({ const Value t213310 = c2_84372; const Value t213312 = get(t213310, NM(2364), SITE(133291)); const double t213313 = (num(t213312) - ({ Value t213314 = get(c2_84372, NM(2364), SITE(133292)); (num(t213314) * Jmin(1.0, (num(dt_84370) * 1.6))); })); set(t213310, NM(2364), Value(t213313), SITE(133293)); t213313; });
(void)({ const Value t213315 = c2_84372; const Value t213317 = get(t213315, NM(1730), SITE(133294)); const Value t213318 = add(t213317, Value((({ double t213319 = ((-G.G11_3800) * 0.22); (t213319 - (num(get(c2_84372, NM(1730), SITE(133295))) * 0.9)); }) * num(dt_84370)))); set(t213315, NM(1730), t213318, SITE(133296)); t213318; });
(void)({ const Value t213320 = c2_84372; const Value t213322 = get(t213320, NM(0), SITE(133297)); const Value t213323 = add(t213322, Value((num(({ Value t213324 = get(c2_84372, NM(2364), SITE(133298)); add(t213324, Value((num(get(self, NM(398), SITE(133299))) * 0.6))); })) * num(dt_84370)))); set(t213320, NM(0), t213323, SITE(133300)); t213323; });
(void)({ const double t213326 = Jmax(0.12, num(({ Value t213325 = get(c2_84372, NM(33), SITE(133301)); add(t213325, Value((num(get(c2_84372, NM(1730), SITE(133302))) * num(dt_84370)))); }))); set(c2_84372, NM(33), Value(t213326), SITE(133303)); t213326; });
(void)({ const Value t213327 = c2_84372; const Value t213329 = get(t213327, NM(80), SITE(133304)); const Value t213330 = add(t213329, Value((num(dt_84370) * (less(get(c2_84372, NM(33), SITE(133305)), Value(0.2), 1) ? 1.4 : 0.0)))); set(t213327, NM(80), t213330, SITE(133306)); t213330; });
return undefined;
}
}
double want_84373 = (truthy(get(self, NM(2003), SITE(133308))) ? 0.0 : ({ Value t213333 = ({ const Value t213331[] = {Value((num(get(c2_84372, NM(89), SITE(133307))) / 0.55))}; call(G.ease9_3806, undefined, t213331, uint32_t(1)); }); (num(t213333) * num(({ const Value t213332[] = {Value(((num(v_84371) - 4.0) / 7.0))}; call(G.clamp18_3804, undefined, t213332, uint32_t(1)); }))); })); double W6_84374 = 2.3; double size2_84375 = Jmin(2.7, (1.0 + (std::sqrt((num(({ const Value t213334 = get(get(self, NM(3177), SITE(133309)), NM(2381), SITE(133310)); truthy(t213334) ? t213334 : Value(900.0); })) / 900.0)) * 0.9))); Value y02_84376 = add(get(get(get(self, NM(2849), SITE(133311)), NM(1630), SITE(133312)), NM(33), SITE(133313)), Value(0.1));
(void)({ const Value t213335 = c2_84372; const Value t213337 = get(t213335, NM(1631), SITE(133314)); const Value t213338 = add(t213337, Value(({ double t213339 = (want_84373 - num(get(c2_84372, NM(1631), SITE(133315)))); (t213339 * Jmin(1.0, (num(dt_84370) * (less(Value(want_84373), get(c2_84372, NM(1631), SITE(133316)), 1) ? 14.0 : 2.2)))); }))); set(t213335, NM(1631), t213338, SITE(133317)); t213338; });
(void)({ const Value t213340 = c2_84372; const Value t213342 = get(t213340, NM(3203), SITE(133318)); const Value t213343 = add(t213342, Value((({ double t213348 = ({ double t213344 = (((-num(get(c2_84372, NM(80), SITE(133319)))) * W6_84374) * W6_84374); (t213344 - (num(get(c2_84372, NM(3203), SITE(133320))) * 0.35)); }); (t213348 + ({ double t213347 = ({ double t213346 = (num(call(G.bi_2138, undefined, nullptr, uint32_t(0))) * 7.0); (t213346 * num(({ const Value t213345[] = {Value((num(v_84371) / 30.0))}; call(G.clamp18_3804, undefined, t213345, uint32_t(1)); }))); }); (t213347 * num(get(c2_84372, NM(1631), SITE(133321)))); })); }) * num(dt_84370)))); set(t213340, NM(3203), t213343, SITE(133322)); t213343; });
(void)({ const Value t213351 = ({ const Value t213349[] = {({ Value t213350 = get(c2_84372, NM(80), SITE(133323)); add(t213350, Value((num(get(c2_84372, NM(3203), SITE(133324))) * num(dt_84370)))); }), Value((-0.17)), Value(0.17)}; call(G.clamp18_3804, undefined, t213349, uint32_t(3)); }); set(c2_84372, NM(80), t213351, SITE(133325)); t213351; });
(void)({ const double t213352 = (size2_84375 / 2.0); set(c2_84372, NM(313), Value(t213352), SITE(133326)); t213352; });
bool down5_84377 = (less(get(c2_84372, NM(1631), SITE(133327)), Value(0.35), 0) && less(get(c2_84372, NM(89), SITE(133328)), Value(0.6), 1));
(void)({ const double t213354 = Jmin((3.2 + (size2_84375 * 2.2)), (0.5 + ({ Value t213353 = get(c2_84372, NM(89), SITE(133329)); (num(t213353) * Jmax(8.0, (num(v_84371) * 0.7))); }))); set(c2_84372, NM(285), Value(t213354), SITE(133330)); t213354; });
(void)({ const double t213361 = (down5_84377 ? Jmax(0.1, ({ Value t213355 = get(c2_84372, NM(103), SITE(133331)); (num(t213355) - (num(dt_84370) * 1.1)); })) : ({ double t213360 = ((({ Value t213356 = get(c2_84372, NM(313), SITE(133332)); (num(t213356) * num(get(c2_84372, NM(1631), SITE(133333)))); }) * 0.9) + 0.05); Jmax(t213360, num(({ const Value t213357[] = {get(c2_84372, NM(103), SITE(133334)), ({ Value t213359 = add(y02_84376, Value(0.25)); add(t213359, Value(({ double t213358 = std::sin(num(get(c2_84372, NM(80), SITE(133335)))); (t213358 * num(get(c2_84372, NM(285), SITE(133336)))); }))); }), Value(Jmin(1.0, (num(dt_84370) * 9.0)))}; call(G.mix13_3805, undefined, t213357, uint32_t(3)); }))); })); set(c2_84372, NM(103), Value(t213361), SITE(133337)); t213361; });
return undefined;
}
// function 129732
Value w14556(const Call& c) { (void)c;   const Value x_84689 = c.fn->held_()[0]; const Value P14_84697 = c.fn->held_()[1]; const Value k_84692 = c.fn->held_()[2]; const Value hx7_84702 = c.fn->held_()[3]; const double C1_84700 = num(c.fn->held_()[4]); const double S110_84701 = num(c.fn->held_()[5]); const double hy2_84703 = num(c.fn->held_()[6]);  Value p_84715 = c[0]; Value i_84716 = c[1]; 
return ({ const Value t214225 = x_84689; ({ Arr* t214226 = array(1); spread(t214226, f14554(p_84715, 0.0, P14_84697, k_84692, hx7_84702, C1_84700, S110_84701, hy2_84703)); const Value t214226r = invoke(t214225, NM(62), SITE(134186), t214226->a, uint32_t(t214226->n)); keep(t214226); t214226r; }); });
}
// flames 130085
Value w14577(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_84864 = c[0]; Value v_84865 = c[1]; 
(void)({ Value t214703 = ({ const Value t214696 = v_84865; ({ const Value t214697[] = {({ Value t214698 = get(self, NM(442), SITE(134562)); add(t214698, get(get(self, NM(127), SITE(134563)), NM(1805), SITE(134564))); })}; invoke(t214696, NM(300), SITE(134565), t214697, uint32_t(1)); }); }); double t214704 = ({ Value t214701 = get(v_84865, NM(33), SITE(134566)); (num(t214701) - ({ double t214700 = ({ double t214699 = (truthy(get(self, NM(2003), SITE(134569))) ? (0.55 - (0.3 * num(get(get(self, NM(2003), SITE(134567)), NM(2692), SITE(134568))))) : 0.62); (t214699 * num(get(get(self, NM(2849), SITE(134570)), NM(543), SITE(134571)))); }); (t214700 * num(get(v_84865, NM(88), SITE(134572)))); })); }); Value t214705 = get(v_84865, NM(88), SITE(134573)); Value t214706 = get(self, NM(1219), SITE(134574)); Value t214707 = get(self, NM(90), SITE(134575)); double t214708 = (num(get(self, NM(398), SITE(134576))) * 0.35); f3115(x_84864, t214703, t214704, t214705, t214706, t214707, t214708, 1.0, ({ const Value t214702 = get(self, NM(321), SITE(134577)); truthy(t214702) ? t214702 : Value(0.0); })); });
return undefined;
}
// inPlay 131487
Value w14686(const Call& c) { (void)c;     Value cars6_85626 = c[0]; 
return ({ const Value t216787 = ({ Arr* t216786 = array(1); spread(t216786, cars6_85626); Value{t216786}; }); ({ const Value t216788[] = {Value(function(w14687, "", 1, {}, 2))}; invoke(t216787, NM(4), SITE(136661), t216788, uint32_t(1)); }); });
}
// function 131488
Value w14690(const Call& c) { (void)c;     Value c2_85630 = c[0]; 
return Value(equal(get(get(c2_85630, NM(1183), SITE(136668)), NM(3287), SITE(136669)), Value(5.0)));
}
// row4 131504
Value w14698(const Call& c) { (void)c;     Value cars6_85638 = c[0]; Value by2_85639 = c[1]; 
return ({ const Value t216803 = f4192(cars6_85638, by2_85639); ({ const Value t216804[] = {Value(function(w14699, "", 1, {}, 2))}; invoke(t216803, NM(588), SITE(136681), t216804, uint32_t(1)); }); });
}
// get 131532
Value w14708(const Call& c) { Globals& G = *now_; (void)c;     Value k_85652 = c[0]; Value d_85653 = c[1]; 
return ({ const Value t216836[] = {add(({ const Value t216837[] = {get(G.D7_3927, NM(916), SITE(136701))}; call(G.pre_3923, undefined, t216837, uint32_t(1)); }), k_85652), d_85653}; call(G.read4_3920, undefined, t216836, uint32_t(2)); });
}
// called 131609
Value w14727(const Call& c) { Globals& G = *now_; (void)c;     Value c2_85680 = c[0]; 
return ({ const Value t216954 = ({ const Value t216953[] = {get(c2_85680, NM(302), SITE(136800))}; call(G.own6_3933, undefined, t216953, uint32_t(1)); }); truthy(t216954) ? t216954 : get(get(c2_85680, NM(1183), SITE(136801)), NM(18), SITE(136802)); });
}
// function 131830
Value w14751(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value best2_85739 = c.fn->held_()[0]; const Value i_85737 = c.fn->held_()[1];  Value g_85751 = c[0]; 
return ({ Value t217218 = (truthy(get(g_85751, NM(651), SITE(137083))) ? glue({TX(13396), get(g_85751, NM(651), SITE(137082)), TX(13397)}) : TX(26)); add(t217218, ({ const Value t217216 = ({ const Value t217214 = get(g_85751, NM(1371), SITE(137084)); ({ const Value t217215[] = {Value(function(w14752, "", 1, {best2_85739, i_85737, self}, 2))}; invoke(t217214, NM(41), SITE(137085), t217215, uint32_t(1)); }); }); ({ const Value t217217[] = {TX(26)}; invoke(t217216, NM(42), SITE(137086), t217217, uint32_t(1)); }); })); });
}
// set7 131838
Value f14754(Value k_85755, Value name_85756, double lo_85757, Value hi_85758, double st4_85759, Value note2_85760, Value open10_85746) { 
return glue({TX(13407), name_85756, TX(13408), k_85755, TX(13409), k_85755, TX(13410), Value(lo_85757), TX(13411), hi_85758, TX(13412), Value(st4_85759), TX(13413), (equal(k_85755, TX(17)) ? TX(26) : (truthy(open10_85746) ? TX(26) : TX(13414))), TX(13415), note2_85760, TX(13416)});
}
// react 132784
Value w14831(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value pri_85976 = c[0]; Value g_85977 = c[1]; Value o_85978 = c[2]; 
if (((less(get(self, NM(3327), SITE(138121)), Value(0.15), 0) && less(pri_85976, Value(3.0), 0)) && ({ Value t218248 = ({ const Value t218247 = self; invoke(t218247, NM(1282), SITE(138122), nullptr, uint32_t(0)); }); less(t218248, Value((num(get(self, NM(3327), SITE(138123))) / 0.15)), 1); }))) {
return undefined;
}
return ({ const Value t218249 = self; ({ const Value t218250[] = {pri_85976, g_85977, o_85978}; invoke(t218249, NM(866), SITE(138124), t218250, uint32_t(3)); }); });
}
// function 132803
Value w14834(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value S37_85988 = c.fn->held_()[0];  Value e_86000 = c[0]; 
return Value((((({ Value t218338 = get(e_86000, NM(1019), SITE(138172)); less(t218338, Value((0.36 + (0.7 * num(get(self, NM(1019), SITE(138173)))))), 2); }) && less(get(e_86000, NM(326), SITE(138174)), Value(0.0), 1)) && ({ Value t218339 = get(e_86000, NM(326), SITE(138175)); less(t218339, add(S37_85988, Value(1.0)), 2); })) && ({ double t218343 = ({ Value t218342 = get(self, NM(100), SITE(138176)); (num(t218342) - num(({ const Value t218341 = ({ Value t218340 = get(self, NM(2675), SITE(138177)); element(t218340, get(e_86000, NM(1), SITE(138178))); }); !t218341.none() ? t218341 : Value((-99.0)); }))); }); (t218343 > (G.AGAIN_3960 / 2.0)); })));
}
// hush 132912
Value w14860(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t218566(({ Arr* t218567 = array(1); spread(t218567, get(self, NM(1331), SITE(138427))); Value{t218567}; })); t218566.next();) { Value v_86073 = t218566.now();
(void)({ const Value t218568 = self; ({ const Value t218569[] = {v_86073, Value(0.15)}; invoke(t218568, NM(890), SITE(138428), t218569, uint32_t(2)); }); });
}
(void)({ const Value t218570 = Value(array()); set(self, NM(560), t218570, SITE(138429)); t218570; });
if (truthy(get(self, NM(674), SITE(138430)))) {
{
(void)({ const Value t218571 = self; ({ const Value t218572[] = {get(self, NM(674), SITE(138431)), Value(0.0), Value(0.15), Value(true)}; invoke(t218571, NM(961), SITE(138432), t218572, uint32_t(4)); }); });
(void)({ const Value t218573 = null; set(self, NM(674), t218573, SITE(138433)); t218573; });
}
}
for (Keys t218574(get(self, NM(605), SITE(138434))); t218574.next();) { Value k_86074 = t218574.now();
if (truthy(get(element(get(self, NM(605), SITE(138435)), k_86074), NM(343), SITE(138436)))) {
{
(void)({ const Value t218575 = self; ({ const Value t218576[] = {get(element(get(self, NM(605), SITE(138437)), k_86074), NM(343), SITE(138438)), Value(0.0), Value(0.15), Value(true)}; invoke(t218575, NM(961), SITE(138439), t218576, uint32_t(4)); }); });
(void)({ const Value t218577 = null; set(element(get(self, NM(605), SITE(138440)), k_86074), NM(343), t218577, SITE(138441)); t218577; });
}
}
}
return undefined;
}
// fade 133088
Value w14883(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_86141 = c[0]; Value to_86142 = c[1]; Value s2_86143 = c[2]; Value end_86144 = c[3]; 
if (!truthy(({ Value t218824; t218824 = ({ const Value t218825 = b_86141; if (t218825.none()) goto L218823; get(t218825, NM(720), SITE(138688)); }); L218823: t218824; }))) {
{
if (truthy(b_86141)) {
(void)({ const bool t218826 = true; set(b_86141, NM(1993), Value(t218826), SITE(138689)); t218826; });
}
return undefined;
}
}
Value a2_86145 = get(get(self, NM(3374), SITE(138690)), NM(3375), SITE(138691));
(void)({ const Value t218827 = get(get(b_86141, NM(720), SITE(138692)), NM(720), SITE(138693)); ({ const Value t218828[] = {to_86142, a2_86145, Value(Jmax(0.02, (num(s2_86143) / 3.0)))}; invoke(t218827, NM(3377), SITE(138694), t218828, uint32_t(3)); }); });
if (truthy(end_86144)) {
{ try {
(void)({ const Value t218830 = get(b_86141, NM(823), SITE(138695)); ({ const Value t218831[] = {add(a2_86145, Value((num(s2_86143) * 1.6)))}; invoke(t218830, NM(921), SITE(138696), t218831, uint32_t(1)); }); });
}
 catch (Thrown& t218829) { (void)t218829; 
} }
}
return undefined;
}
// function 133358
Value w15030(const Call& c) { Globals& G = *now_; (void)c;     Value e_86327 = c[0]; 
return Value(({ double t219982 = (({ double t219981 = ({ double t219980 = ({ Value t219978 = get(e_86327, NM(825), SITE(139332)); (num(t219978) * (truthy(({ const Value t219977 = ({ const Value t219974 = e_86327; ({ const Value t219975[] = {TX(1735)}; invoke(t219974, NM(6), SITE(139333), t219975, uint32_t(1)); }); }); truthy(t219977) ? t219977 : ({ const Value t219976[] = {e_86327, TX(2016), TX(2017), TX(2269)}; call(G.at9_3969, undefined, t219976, uint32_t(4)); }); })) ? 1.0 : 0.0)); }); (t219980 * num(({ const Value t219979[] = {get(e_86327, NM(294), SITE(139334)), Value((-9.0)), Value((-2.0))}; call(G.up3_3967, undefined, t219979, uint32_t(3)); }))); }); (t219981 * (0.4 + (0.8 * num(get(e_86327, NM(389), SITE(139335)))))); }) * 0.7); (t219982 * double(less(get(e_86327, NM(103), SITE(139336)), Value(2100.0), 0))); }));
}
// function 133622
Value w15226(const Call& c) { (void)c;     Value e_86531 = c[0]; 
return Value((({ Value t221212 = ({ const Value t221208 = e_86531; ({ const Value t221209[] = {TX(337)}; invoke(t221208, NM(6), SITE(139965), t221209, uint32_t(1)); }); }); (num(t221212) * num(({ const Value t221210 = e_86531; ({ const Value t221211[] = {Value((-3.0)), Value(1.0)}; invoke(t221210, NM(493), SITE(139966), t221211, uint32_t(2)); }); }))); }) * 1.6));
}
// function 133639
Value w15246(const Call& c) { Globals& G = *now_; (void)c;     Value e_86551 = c[0]; 
return Value(({ double t221369 = ({ double t221366 = ({ Value t221363 = ({ const Value t221360 = e_86551; ({ const Value t221361[] = {Value(150.0), Value(262.0)}; invoke(t221360, NM(510), SITE(140044), t221361, uint32_t(2)); }); }); (num(t221363) * num(({ const Value t221362[] = {get(e_86551, NM(294), SITE(140045)), Value(26.0), Value(32.0)}; call(G.up4_3989, undefined, t221362, uint32_t(3)); }))); }); (t221366 * num(({ const Value t221364 = e_86551; ({ const Value t221365[] = {Value(12.0), Value(25.0)}; invoke(t221364, NM(493), SITE(140046), t221365, uint32_t(2)); }); }))); }); (t221369 * num(({ const Value t221367 = e_86551; ({ const Value t221368[] = {TX(13493), TX(329)}; invoke(t221367, NM(6), SITE(140047), t221368, uint32_t(2)); }); }))); }));
}
// function 133640
Value w15251(const Call& c) { (void)c;     Value e_86556 = c[0]; 
return ({ const Value t221402 = e_86556; ({ const Value t221403[] = {TX(337)}; invoke(t221402, NM(6), SITE(140065), t221403, uint32_t(1)); }); });
}
// function 133644
Value w15265(const Call& c) { (void)c;     Value e_86570 = c[0]; 
return Value((equal(get(e_86570, NM(534), SITE(140120)), TX(1421)) ? 0.8 : (equal(get(e_86570, NM(534), SITE(140119)), TX(1857)) ? 0.6 : (equal(get(e_86570, NM(534), SITE(140118)), TX(290)) ? 0.5 : 0.0))));
}
// constructor 137544
Value w15664(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t227278 = self; invoke(t227278, NM(327), SITE(145458), nullptr, uint32_t(0)); });
return self;
}
// settle 138059
Value w15713(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_88544 = c[0]; Value dt_88545 = c[1]; 
(void)({ const bool t227857 = ((!!truthy(({ Value t227855; t227855 = ({ const Value t227856 = get(self, NM(859), SITE(146098)); if (t227856.none()) goto L227854; get(t227856, NM(546), SITE(146099)); }); L227854: t227855; })) && (std::fabs(num(v_88544)) < 0.3)) && less(get(get(self, NM(859), SITE(146100)), NM(829), SITE(146101)), Value(9.0), 1)); set(self, NM(2619), Value(t227857), SITE(146102)); t227857; });
if (!truthy(get(self, NM(2619), SITE(146103)))) {
{
(void)({ const double t227858 = 0.0; set(self, NM(3533), Value(t227858), SITE(146104)); t227858; });
(void)({ const double t227859 = 0.0; set(self, NM(1075), Value(t227859), SITE(146105)); t227859; });
}
}
{
Value o_88547 = get(self, NM(901), SITE(146106)); Value a2_88548 = ({ Value t227861; t227861 = ({ const Value t227862 = o_88547; if (t227862.none()) goto L227860; get(t227862, NM(80), SITE(146107)); }); L227860: t227861; }); Value V3_88549 = ({ Value t227864; t227864 = ({ const Value t227865 = get(self, NM(848), SITE(146108)); if (t227865.none()) goto L227863; get(t227865, NM(433), SITE(146109)); }); L227863: t227864; });
if (truthy(({ const Value t227869 = ({ const Value t227866 = a2_88548; !truthy(t227866) ? t227866 : V3_88549; }); !truthy(t227869) ? t227869 : ({ const bool t227868 = ({ Value t227867 = get(a2_88548, NM(93), SITE(146110)); !equal(t227867, ({ 0.0; undefined; })); }); t227868 ? Value(t227868) : get(a2_88548, NM(928), SITE(146111)); }); }))) {
{
Value lo_88550 = add(element(V3_88549, 0.0), Value(4.5)); double hi_88551 = (num(element(V3_88549, 1.0)) - 4.5); double d_88552 = (less(get(a2_88548, NM(0), SITE(146115)), lo_88550, 0) ? (num(get(a2_88548, NM(0), SITE(146112))) - num(lo_88550)) : (less(get(a2_88548, NM(0), SITE(146114)), Value(hi_88551), 1) ? (num(get(a2_88548, NM(0), SITE(146113))) - hi_88551) : 0.0));
(void)({ const Value t227873 = ({ const Value t227870[] = {({ Value t227872 = get(self, NM(3533), SITE(146116)); add(t227872, Value(((num(({ const Value t227871[] = {Value(d_88552), Value((-3.0)), Value(3.0)}; call(G.clamp25_4090, undefined, t227871, uint32_t(3)); })) * num(dt_88545)) * 1.4))); }), Value((-34.0)), Value(34.0)}; call(G.clamp25_4090, undefined, t227870, uint32_t(3)); }); set(self, NM(3533), t227873, SITE(146117)); t227873; });
(void)({ const bool t227874 = true; set(self, NM(3536), Value(t227874), SITE(146118)); t227874; });
}
} else {
if (truthy(({ const bool t227875 = !truthy(o_88547); !t227875 ? Value(t227875) : get(self, NM(3536), SITE(146119)); }))) {
{
(void)({ const bool t227876 = false; set(self, NM(3536), Value(t227876), SITE(146120)); t227876; });
(void)({ const double t227877 = 0.0; set(self, NM(3533), Value(t227877), SITE(146121)); t227877; });
}
}
}
}

(void)({ const Value t227879 = (truthy(get(self, NM(2619), SITE(146123))) ? add(({ const Value t227878 = get(self, NM(636), SITE(146122)); truthy(t227878) ? t227878 : Value(0.0); }), dt_88545) : Value(0.0)); set(self, NM(636), t227879, SITE(146124)); t227879; });
(void)({ const Value t227887 = ({ Value t227885 = get(self, NM(811), SITE(146125)); double t227886 = (less(get(self, NM(636), SITE(146130)), Value(0.8), 1) ? (truthy(({ const Value t227884 = ({ const Value t227883 = ({ Value t227881; t227881 = ({ const Value t227882 = get(self, NM(848), SITE(146126)); if (t227882.none()) goto L227880; get(t227882, NM(64), SITE(146127)); }); L227880: t227881; }); !truthy(t227883) ? t227883 : Value(!truthy(get(self, NM(1075), SITE(146128)))); }); !truthy(t227884) ? t227884 : Value((std::fabs(num(get(self, NM(494), SITE(146129)))) < 4.0)); })) ? 0.12 : 1.0) : 0.0); f15714(t227885, Value(t227886), (truthy(get(self, NM(2619), SITE(146131))) ? 1.3 : 0.9), dt_88545); }); set(self, NM(811), t227887, SITE(146132)); t227887; });
(void)({ const Value t227890 = ({ Value t227888 = get(self, NM(494), SITE(146133)); Value t227889 = get(self, NM(3533), SITE(146134)); f15714(t227888, t227889, (truthy(get(self, NM(2619), SITE(146135))) ? 0.12 : 0.6), dt_88545); }); set(self, NM(494), t227890, SITE(146136)); t227890; });
return undefined;
}
// put5 138487
Value f15755(double y2_88778, Value L2_88779, Value x_88689, double W0_88776, Value l0_88775, double H5_88700) { 

while ((less(lengthOf(L2_88779, SITE(147137)), Value(2.0), 1) && less(f15756(L2_88779, x_88689), Value(W0_88776), 1))) {
(void)({ const Value t228637 = L2_88779; ({ const Value t228638[] = {(less(({ const Value t228641 = L2_88779; ({ const Value t228642[] = {Value(function(w15758, "", 1, {}, 2))}; invoke(t228641, NM(614), SITE(147139), t228642, uint32_t(1)); }); }), Value(0.0), 0) ? Value(1.0) : ({ const Value t228639 = L2_88779; ({ const Value t228640[] = {Value(function(w15759, "", 1, {}, 2))}; invoke(t228639, NM(614), SITE(147138), t228640, uint32_t(1)); }); })), Value(1.0)}; invoke(t228637, NM(87), SITE(147140), t228638, uint32_t(2)); }); });
}
Value W6_88781 = ({ const Value t228643 = L2_88779; ({ const Value t228644[] = {Value(function(w15760, "", 1, {x_88689}, 2))}; invoke(t228643, NM(41), SITE(147141), t228644, uint32_t(1)); }); }); double gap3_88782 = ({ double t228647 = (W0_88776 - num(({ const Value t228645 = W6_88781; ({ const Value t228646[] = {Value(function(w15761, "", 2, {}, 2)), Value(0.0)}; invoke(t228645, NM(613), SITE(147142), t228646, uint32_t(2)); }); }))); (t228647 / (num(lengthOf(L2_88779, SITE(147143))) - 1.0)); });
Box* X_88783 = box(l0_88775);
(void)({ const Value t228648 = L2_88779; ({ const Value t228649[] = {Value(function(w15762, "", 2, {Value(y2_88778), Value(H5_88700), x_88689, Value(reinterpret_cast<uint64_t>(X_88783), 0), W6_88781, Value(gap3_88782)}, 2))}; invoke(t228648, NM(12), SITE(147144), t228649, uint32_t(1)); }); });
return undefined;
}
// function 138489
Value w15758(const Call& c) { (void)c;     Value a2_88787 = c[0]; 
return element(a2_88787, 3.0);
}
// function 138573
Value w15768(const Call& c) { (void)c;     Value q2_88802 = c[0]; 
return ({ const Value t228720[] = {q2_88802, Value(900.0)}; call(global(NM(1008), SITE(147211)), undefined, t228720, uint32_t(2)); });
}
// rumble 138792
Value w15799(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ms_88871 = c[0]; Value t228968 = c[1]; if (t228968.undef()) t228968 = Value(0.7); Value strong_88872 = t228968; Value t228969 = c[2]; if (t228969.undef()) t228969 = Value(0.5); Value weak2_88873 = t228969; 
if (!truthy(get(self, NM(84), SITE(147452)))) {
return undefined;
}
Value p_88874 = ({ const Value t228970 = self; invoke(t228970, NM(469), SITE(147453), nullptr, uint32_t(0)); });
{ try {
(void)({ Value t228973; t228973 = ({ const Value t228978 = ({ const Value t228975 = ({ const Value t228974 = p_88874; if (t228974.none()) goto L228972; get(t228974, NM(3584), SITE(147454)); }); if (t228975.none()) goto L228972; const Value t228976 = get(t228975, NM(3585), SITE(147455)); if (t228976.none()) goto L228972; ({ const Value t228977[] = {TX(13794), made(SHAPE(2218), {Value(Jmin(1500.0, num(ms_88871))), strong_88872, weak2_88873})}; call(t228976, t228975, t228977, uint32_t(2)); }); }); if (t228978.none()) goto L228972; const Value t228979 = get(t228978, NM(2310), SITE(147456)); if (t228979.none()) goto L228972; ({ const Value t228980[] = {Value(function(w15800, "", 0, {}, 2))}; call(t228979, t228978, t228980, uint32_t(1)); }); }); L228972: t228973; });
}
 catch (Thrown& t228971) { (void)t228971; 
} }
return undefined;
}
// baseOf2 139788
Value w15870(const Call& c) { Globals& G = *now_; (void)c;     Value i_89021 = c[0]; 
Value c2_89022 = element(G.CARS3_4135, i_89021);
return made(SHAPE(2224), {get(c2_89022, NM(1805), SITE(147655)), get(c2_89022, NM(259), SITE(147656)), get(c2_89022, NM(1879), SITE(147657)), get(c2_89022, NM(1807), SITE(147658)), get(c2_89022, NM(1878), SITE(147659))});
}
// function 140312
Value w15953(const Call& c) { (void)c;     Value c3_89180 = c[0]; 
return Value(less(get(c3_89180, NM(1780), SITE(147885)), Value(0.0), 1));
}
// title 140372
Value w15995(const Call& c) { (void)c;     Value r_89208 = c[0]; 
return glue({get(r_89208, NM(304), SITE(147926)), TX(13861)});
}
// stop 140488
Value w16034(const Call& c) { (void)c;     Value why_89236 = c[0]; 
throw Thrown{({ const Value t229658[] = {why_89236}; construct(global(NM(1465), SITE(147971)), t229658, uint32_t(1)); })};
}
// on 141251
Value w16122(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89503 = c[0]; 
(void)({ const Value t230788[] = {({ const Value t230789 = get(s2_89503, NM(1900), SITE(148816)); truthy(t230789) ? t230789 : get(s2_89503, NM(277), SITE(148817)); }), TX(14080)}; call(G.need2_4281, undefined, t230788, uint32_t(2)); });
if (truthy(({ const Value t230790 = get(s2_89503, NM(277), SITE(148818)); !truthy(t230790) ? t230790 : Value(!truthy(get(s2_89503, NM(1900), SITE(148819)))); }))) {
{
(void)({ const Value t230791[] = {Value(false), TX(14081)}; call(G.need2_4281, undefined, t230791, uint32_t(2)); });
}
}
(void)({ const Value t230792 = null; set(s2_89503, NM(1900), t230792, SITE(148820)); t230792; });
return undefined;
}
// nth 141868
Value w16160(const Call& c) { Globals& G = *now_; (void)c;     Value n3_89574 = c[0]; 
return ({ const Value t230898 = element(G.NTH_4315, n3_89574); truthy(t230898) ? t230898 : add(n3_89574, (((Jmod(num(n3_89574), 100.0) > 10.0) && (Jmod(num(n3_89574), 100.0) < 14.0)) ? TX(14086) : ({ const Value t230897 = ({ Value t230896 = listed({TX(14086), TX(1621), TX(14087), TX(14088)}); element(t230896, Jmod(num(n3_89574), 10.0)); }); truthy(t230897) ? t230897 : TX(14086); }))); });
}
// function 142313
Value w16195(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_89625 = c.fn->held_()[0]; const Value refs_89629 = c.fn->held_()[1];  Value x_89646 = c[0]; 
return ({ const Value t231118[] = {get(get(x_89646, NM(659), SITE(149198)), NM(18), SITE(149199)), listed({TX(3369), get(x_89646, NM(88), SITE(149200))}), made(SHAPE(2255), {({ const Value t231120 = glue({get(get(x_89646, NM(659), SITE(149201)), NM(60), SITE(149202)), TX(335), ({ const Value t231119[] = {get(x_89646, NM(659), SITE(149203)), s2_89625}; call(G.paid_4338, undefined, t231119, uint32_t(2)); })}); invoke(t231120, NM(1034), SITE(149204), nullptr, uint32_t(0)); }), Value(Jmod(num(({ const Value t231121 = global(NM(39), SITE(149205)); ({ Arr* t231122 = array(1); spread(t231122, ({ Arr* t231123 = array(2); spread(t231123, ({ const Value t231128 = ({ const Value t231126 = ({ const Value t231124 = refs_89629; ({ const Value t231125[] = {Value(function(w16196, "", 1, {s2_89625, x_89646}, 2))}; invoke(t231124, NM(41), SITE(149206), t231125, uint32_t(1)); }); }); ({ const Value t231127[] = {Value(function(w16197, "", 1, {}, 2))}; invoke(t231126, NM(4), SITE(149207), t231127, uint32_t(1)); }); }); ({ const Value t231129[] = {Value(function(w16198, "", 1, {}, 2))}; invoke(t231128, NM(41), SITE(149208), t231129, uint32_t(1)); }); })); t231123->push(Value((truthy(get(get(x_89646, NM(659), SITE(149209)), NM(887), SITE(149210))) ? 0.0 : 1000000000.0))); Value{t231123}; })); const Value t231122r = invoke(t231121, NM(411), SITE(149211), t231122->a, uint32_t(t231122->n)); keep(t231122); t231122r; }); })), 1000000000.0))})}; call(G.go_4334, undefined, t231118, uint32_t(3)); });
}
// S15 143930
Value w16489(const Call& c) { Globals& G = *now_; (void)c;     Value t_90315 = c[0]; Value a2_90316 = c[1]; Value b_90317 = c[2]; 
return ({ const Value t233359[] = {Value(({ double t233360 = (num(t_90315) - num(a2_90316)); (t233360 / (num(b_90317) - num(a2_90316))); }))}; call(G.ease12_4388, undefined, t233359, uint32_t(1)); });
}
// LIVE 144026
Value w16513(const Call& c) { Globals& G = *now_; (void)c;      
return G.LIVE5_4459;
}
// lies2 144082
Value w16548(const Call& c) { (void)c;     Value t_90378 = c[0]; Value who4_90379 = c[1]; Value x_90380 = c[2]; Value d_90381 = c[3]; Value t233441 = c[4]; if (t233441.undef()) t233441 = Value(object()); Value o_90382 = t233441; 
return ({ Obj* t233442 = object(7); t233442->put(NM(886), who4_90379); t233442->put(NM(0), x_90380); t233442->put(NM(121), d_90381); t233442->put(NM(94), TX(14604)); t233442->put(NM(89), t_90378); t233442->put(NM(1116), Value(1.0)); copyInto(t233442, o_90382); Value{t233442}; });
}
// function 146433
Value w16842(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91058 = c[0]; 
const Value t235334 = c2_91058; needObject(t235334); Value P14_91059 = get(t235334, NM(99), SITE(153062)); Value V3_91060 = get(t235334, NM(2067), SITE(153063)); Value X_91061 = get(t235334, NM(300), SITE(153064)); Value s2_91062 = get(t235334, NM(283), SITE(153065)); Value t_91063 = get(t235334, NM(89), SITE(153066));
if (truthy(({ const Value t235337 = get(s2_91062, NM(3679), SITE(153067)); truthy(t235337) ? t235337 : Value(less(({ const Value t235335[] = {({ const Value t235336 = get(s2_91062, NM(292), SITE(153068)); !t235336.none() ? t235336 : Value(14.0); })}; call(G.dayOf4_4356, undefined, t235335, uint32_t(1)); }), Value(0.5), 1)); }))) {
return undefined;
}
double a2_91064 = (num(t_91063) * 3.1); Value tube7_91065 = ({ const Value t235338[] = {get(P14_91059, NM(349), SITE(153069)), TX(3908)}; call(G.has7_4520, undefined, t235338, uint32_t(2)); }); Value m3_91066 = (truthy(tube7_91065) ? Value((num(get(P14_91059, NM(127), SITE(153070))) - 1.15)) : get(P14_91059, NM(383), SITE(153071)));
(void)({ const Value t235339 = get(c2_91058, NM(702), SITE(153072)); ({ const Value t235340[] = {({ const Value t235341[] = {add(m3_91066, Value(((0.22 * std::sin(a2_91064)) * std::cos((num(t_91063) * 0.7)))))}; call(X_91061, undefined, t235341, uint32_t(1)); }), Value(({ Value t235344 = get(V3_91060, NM(808), SITE(153073)); (num(t235344) - ({ double t235343 = (({ double t235342 = G.HIGH7_4512; (t235342 - (truthy(tube7_91065) ? 0.2 : 0.42)); }) + (0.12 * std::sin((a2_91064 * 1.7)))); (t235343 * num(get(V3_91060, NM(88), SITE(153074)))); })); })), Value(function(w16843, "", 1, {t_91063}, 2))}; invoke(t235339, NM(6), SITE(153075), t235340, uint32_t(3)); }); });
return undefined;
}
// function 146496
Value w16865(const Call& c) { (void)c;   const Value c2_91101 = c.fn->held_()[0];  Value p_91103 = c[0]; 
{ double n3_91106 = 1.0;
for (; (n3_91106 < 5.0); (n3_91106 = (n3_91106 + 1.0))) {
(void)({ const Value t235443 = p_91103; ({ const Value t235444[] = {listed({listed({Value(((-n3_91106) * 0.055)), Value(0.0)}), listed({Value(0.0), Value(((-n3_91106) * 0.055))})}), TX(14882), Value(0.003)}; invoke(t235443, NM(330), SITE(153193), t235444, uint32_t(3)); }); });
} }
double u_91104 = (0.5 + (0.5 * std::sin((num(get(c2_91101, NM(89), SITE(153194))) * 0.31)))); double y_91105 = ((-0.06) - (0.24 * u_91104));
(void)({ const Value t235445 = p_91103; ({ const Value t235446[] = {listed({listed({Value((-0.02)), Value((-0.02))}), listed({Value((-0.02)), Value(y_91105)})}), TX(14883), Value(0.003)}; invoke(t235445, NM(330), SITE(153195), t235446, uint32_t(3)); }); });
(void)({ const Value t235447 = p_91103; ({ const Value t235448[] = {Value((-0.02)), Value(y_91105), Value(0.011), TX(14884), Value(0.0)}; invoke(t235447, NM(133), SITE(153196), t235448, uint32_t(5)); }); });
for (Walk t235449(listed({Value((-1.0)), Value(1.0)})); t235449.next();) { Value d_91107 = t235449.now();
{ double n3_91108 = 0.0;
for (; (n3_91108 < 3.0); (n3_91108 = (n3_91108 + 1.0))) {
(void)({ const Value t235451 = p_91103; ({ const Value t235452[] = {listed({listed({Value((-0.02)), Value(y_91105)}), listed({Value(((-0.02) + (num(d_91107) * 0.018))), Value(((y_91105 + 0.01) - (n3_91108 * 0.009)))})}), TX(14884), Value(0.003)}; invoke(t235451, NM(330), SITE(153197), t235452, uint32_t(3)); }); });
} }
}
return undefined;
}
// function 146759
Value w16917(const Call& c) { (void)c;      
return Value(1.0);
}
// function 148821
Value w17103(const Call& c) { (void)c;     Value p2_91736 = c[0]; 
return ({ const Value t236946 = p2_91736; ({ const Value t236947[] = {Value(0.0), Value(0.004), Value(0.035), Value(0.016), TX(13147), Value(1.0), Value(0.004)}; invoke(t236946, NM(313), SITE(154118), t236947, uint32_t(7)); }); });
}
// function 148926
Value w17134(const Call& c) { (void)c;     Value p2_91820 = c[0]; 
return ({ const Value t237154 = p2_91820; ({ const Value t237155[] = {Value(0.0), Value(0.3), Value(0.5)}; invoke(t237154, NM(82), SITE(154289), t237155, uint32_t(3)); }); });
}
// function 149039
Value w17169(const Call& c) { (void)c;   const double a2_91916 = num(c.fn->held_()[0]); const Value f3_91922 = c.fn->held_()[1]; const double b_91923 = num(c.fn->held_()[2]);  Value p_91924 = c[0]; 
return ({ const Value t237427 = p_91924; ({ const Value t237428[] = {Value((a2_91916 + 0.32)), Value((Jmax(0.015, (0.95 * (1.0 - (num(f3_91922) * num(f3_91922))))) + b_91923)), Value(function(w17170, "", 1, {f3_91922}, 2))}; invoke(t237427, NM(546), SITE(154509), t237428, uint32_t(3)); }); });
}
// function 149402
Value w17246(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value who4_92100 = c.fn->held_()[0]; const Value q2_92105 = c.fn->held_()[1]; const Value v_92102 = c.fn->held_()[2];   
if (equal(({ const Value t237932 = get(self, NM(84), SITE(154930)); ({ const Value t237933[] = {who4_92100}; invoke(t237932, NM(325), SITE(154931), t237933, uint32_t(1)); }); }), q2_92105)) {
(void)({ const Value t237934 = get(self, NM(84), SITE(154932)); ({ const Value t237935[] = {who4_92100}; invoke(t237934, NM(611), SITE(154933), t237935, uint32_t(1)); }); });
}
{ try {
(void)({ const Value t237937 = v_92102; invoke(t237937, NM(3312), SITE(154934), nullptr, uint32_t(0)); });
}
 catch (Thrown& t237936) { (void)t237936; 
} }
return undefined;
}
// ends 150023
Value w17316(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value cut3_92306 = c[0]; 
Value r_92307 = get(self, NM(100), SITE(155631)); Value w_92308 = ({ const Value t238650[] = {get(self, NM(534), SITE(155632))}; call(G.HOST_4687, undefined, t238650, uint32_t(1)); });
if (truthy(get(r_92307, NM(909), SITE(155633)))) {
(void)({ Value t238652; t238652 = ({ const Value t238653 = get(r_92307, NM(133), SITE(155634)); const Value t238654 = get(t238653, NM(1780), SITE(155635)); if (t238654.none()) goto L238651; ({ const Value t238655[] = {Value(false)}; call(t238654, t238653, t238655, uint32_t(1)); }); }); L238651: t238652; });
}
if (truthy(({ const Value t238656 = get(r_92307, NM(37), SITE(155636)); !truthy(t238656) ? t238656 : get(self, NM(2230), SITE(155637)); }))) {
{
(void)({ const Value t238657 = null; set(self, NM(100), t238657, SITE(155638)); t238657; });
(void)({ const Value t238662 = made(SHAPE(2421), {Value(3.4), Value(0.0), Value(1.0), listed({listed({Value(0.3), TX(2705), ({ const Value t238661 = ({ Value t238660 = ({ const Value t238659 = get(self, NM(2340), SITE(155641)); Value t238658 = get(t238659, NM(1904), SITE(155639)); if (!truthy(t238658)) { t238658 = Value(object()); set(t238659, NM(1904), t238658, SITE(155640)); } t238658; }); f5237(t238660, TX(2705), TX(35), get(get(self, NM(321), SITE(155642)), NM(304), SITE(155643)), undefined); }); truthy(t238661) ? t238661 : TX(15086); })})}), Value(array()), Value(function(w17317, "view", 0, {self}, 2)), Value(function(w17318, "at", 1, {self}, 2))}); set(self, NM(1980), t238662, SITE(155644)); t238662; });
}
} else {
{
(void)({ const Value t238663 = null; set(self, NM(1980), t238663, SITE(155645)); t238663; });
Value l_92312 = (truthy(get(r_92307, NM(492), SITE(155651))) ? null : ({ Value t238666 = ({ const Value t238665 = get(self, NM(2340), SITE(155648)); Value t238664 = get(t238665, NM(1904), SITE(155646)); if (!truthy(t238664)) { t238664 = Value(object()); set(t238665, NM(1904), t238664, SITE(155647)); } t238664; }); f5237(t238666, w_92308, TX(3086), get(get(self, NM(321), SITE(155649)), NM(304), SITE(155650)), undefined); }));
if (truthy(({ const Value t238667 = l_92312; !truthy(t238667) ? t238667 : Value(!truthy(cut3_92306)); }))) {
(void)({ const Value t238668 = self; ({ const Value t238669[] = {w_92308, l_92312, Value(0.3)}; invoke(t238668, NM(3673), SITE(155652), t238669, uint32_t(3)); }); });
}
}
}
(void)({ const Value t238670 = get(self, NM(89), SITE(155653)); set(self, NM(3338), t238670, SITE(155654)); t238670; });
(void)({ const Value t238671 = self; invoke(t238671, NM(54), SITE(155655), nullptr, uint32_t(0)); });
(void)({ const Value t238672 = r_92307; invoke(t238672, NM(895), SITE(155656), nullptr, uint32_t(0)); });
return undefined;
}
// idler 150452
Value w17388(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_92534 = c[0]; 
Value m3_92535 = ({ Value t239558 = get(self, NM(534), SITE(156545)); double t239559 = Jmax(0.0, ({ Value t239557 = get(self, NM(89), SITE(156546)); (num(t239557) - num(get(self, NM(3338), SITE(156547)))); })); f5244(t239558, t239559, get(self, NM(560), SITE(156548)), s2_92534); }); double j_92536 = (({ Value t239561 = get(s2_92534, NM(2570), SITE(156551)); equal(t239561, ({ 0.0; undefined; })); }) ? 9.0 : ({ Value t239560 = get(self, NM(89), SITE(156549)); (num(t239560) - num(get(s2_92534, NM(2570), SITE(156550)))); }));
return (((j_92536 < 0.9) && equal(get(self, NM(534), SITE(156552)), TX(2705))) ? ({ Obj* t239562 = object(4); copyInto(t239562, m3_92535); t239562->put(NM(10), null); t239562->put(NM(94), TX(937)); t239562->put(NM(99), made(SHAPE(237), {Value((0.16 * std::sin((num(({ const Value t239563[] = {Value((j_92536 / 0.45))}; call(G.clamp41_4679, undefined, t239563, uint32_t(1)); })) * M_PI))))})); Value{t239562}; }) : m3_92535);
}
// extras 150487
Value w17395(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_92568 = c[0]; Value where_92569 = c[1]; 
const Value t239628 = c2_92568; needObject(t239628); Value p_92570 = get(t239628, NM(702), SITE(156627)); Value P14_92571 = get(t239628, NM(99), SITE(156628)); Value V3_92572 = get(t239628, NM(2067), SITE(156629)); Value X_92573 = get(t239628, NM(300), SITE(156630)); Value s2_92574 = get(t239628, NM(283), SITE(156631)); Value t_92575 = get(t239628, NM(89), SITE(156632)); Value B8_92576 = get(V3_92572, NM(808), SITE(156633)); Value k_92577 = get(V3_92572, NM(88), SITE(156634)); Value at11_92578 = Value(function(w17396, "at11", 3, {p_92570, X_92573, B8_92576, k_92577}, 2));
if (truthy(({ Value t239629 = G.PLACE3_4597; element(t239629, get(self, NM(534), SITE(156635))); }))) {
(void)({ Value t239631; t239631 = ({ const Value t239633 = ({ Value t239632 = G.PLACE3_4597; element(t239632, get(self, NM(534), SITE(156636))); }); const Value t239634 = get(t239633, NM(3241), SITE(156637)); if (t239634.none()) goto L239630; ({ const Value t239635[] = {c2_92568, where_92569, at11_92578}; call(t239634, t239633, t239635, uint32_t(3)); }); }); L239630: t239631; });
} else {
if (equal(get(self, NM(534), SITE(156638)), TX(2705))) {
{
if (equal(where_92569, TX(1089))) {
{
if (truthy(get(s2_92574, NM(873), SITE(156639)))) {
(void)({ Value t239636 = add(get(get(get(P14_92571, NM(6), SITE(156640)), NM(1422), SITE(156641)), NM(0), SITE(156642)), Value(0.16)); f17396(t239636, Value(0.0), Value(function(w17397, "", 1, {t_92575}, 2)), p_92570, X_92573, B8_92576, k_92577); });
} else {
(void)({ Value t239637 = add(get(get(get(P14_92571, NM(6), SITE(156643)), NM(1422), SITE(156644)), NM(0), SITE(156645)), Value(0.16)); f17396(t239637, Value(0.0), Value(function(w17399, "", 1, {}, 2)), p_92570, X_92573, B8_92576, k_92577); });
}
}
}
if (truthy(({ const bool t239638 = equal(where_92569, TX(676)); !t239638 ? Value(t239638) : get(s2_92574, NM(3719), SITE(156646)); }))) {
{
double u_92587 = Jmod((num(t_92575) * 0.05), 1.0); Value a2_92588 = ({ const Value t239639[] = {add(element(get(P14_92571, NM(489), SITE(156647)), 1.0), Value(0.5)), add(get(P14_92571, NM(422), SITE(156648)), Value(0.3)), Value(u_92587)}; call(G.mix28_4680, undefined, t239639, uint32_t(3)); }); double y_92589 = (0.62 + (0.1 * std::sin((u_92587 * 9.0))));
(void)({ const Value t239640 = p_92570; ({ const Value t239641[] = {({ const Value t239642[] = {a2_92588}; call(X_92573, undefined, t239642, uint32_t(1)); }), ({ Value t239643 = get(V3_92572, NM(33), SITE(156649)); add(t239643, Value((y_92589 * num(k_92577)))); }), Value(function(w17401, "", 1, {t_92575}, 2))}; invoke(t239640, NM(6), SITE(156650), t239641, uint32_t(3)); }); });
}
}
if (truthy(({ const bool t239644 = equal(where_92569, TX(676)); !t239644 ? Value(t239644) : get(s2_92574, NM(437), SITE(156651)); }))) {
(void)({ const Value t239645 = p_92570; ({ const Value t239646[] = {({ const Value t239647[] = {add(get(P14_92571, NM(562), SITE(156652)), Value(0.7))}; call(X_92573, undefined, t239647, uint32_t(1)); }), get(V3_92572, NM(33), SITE(156653)), Value(function(w17402, "", 1, {t_92575}, 2))}; invoke(t239645, NM(6), SITE(156654), t239646, uint32_t(3)); }); });
}
}
} else {
{
if (equal(where_92569, TX(1089))) {
(void)({ Value t239648 = get(get(get(P14_92571, NM(6), SITE(156655)), NM(3692), SITE(156656)), NM(0), SITE(156657)); Value t239649 = get(get(get(P14_92571, NM(6), SITE(156658)), NM(3692), SITE(156659)), NM(33), SITE(156660)); f17396(t239648, t239649, Value(function(w17404, "", 1, {s2_92574}, 2)), p_92570, X_92573, B8_92576, k_92577); });
}
if (truthy(({ const bool t239650 = equal(where_92569, TX(1089)); !t239650 ? Value(t239650) : get(s2_92574, NM(3722), SITE(156661)); }))) {
(void)({ Value t239651 = add(get(P14_92571, NM(2041), SITE(156662)), Value(0.6)); f17396(t239651, Value(1.6), Value(function(w17405, "", 1, {}, 2)), p_92570, X_92573, B8_92576, k_92577); });
}
Value w_92594 = get(get(P14_92571, NM(6), SITE(156663)), NM(2043), SITE(156664));
if (truthy(({ const bool t239652 = equal(where_92569, TX(1089)); !t239652 ? Value(t239652) : get(s2_92574, NM(3723), SITE(156665)); }))) {
(void)({ Value t239654 = ({ Value t239653 = get(w_92594, NM(0), SITE(156666)); add(t239653, Value((num(get(w_92594, NM(32), SITE(156667))) * 0.62))); }); Value t239655 = add(get(w_92594, NM(33), SITE(156668)), Value(0.3)); f17396(t239654, t239655, Value(function(w17406, "", 1, {}, 2)), p_92570, X_92573, B8_92576, k_92577); });
}
if (truthy(({ const bool t239656 = equal(where_92569, TX(1089)); !t239656 ? Value(t239656) : get(s2_92574, NM(3724), SITE(156669)); }))) {
(void)({ Value t239658 = ({ Value t239657 = get(w_92594, NM(0), SITE(156670)); add(t239657, Value((num(get(w_92594, NM(32), SITE(156671))) * 0.3))); }); Value t239659 = add(get(w_92594, NM(33), SITE(156672)), Value(0.5)); f17396(t239658, t239659, Value(function(w17407, "", 1, {}, 2)), p_92570, X_92573, B8_92576, k_92577); });
}
if (truthy(({ const Value t239661 = ({ const bool t239660 = equal(where_92569, TX(676)); !t239660 ? Value(t239660) : get(s2_92574, NM(3726), SITE(156673)); }); !truthy(t239661) ? t239661 : Value(!truthy(get(self, NM(100), SITE(156674)))); }))) {
{
double L2_92600 = (({ Value t239662 = get(P14_92571, NM(422), SITE(156675)); (num(t239662) - num(get(P14_92571, NM(37), SITE(156676)))); }) + 1.0); double a2_92601 = ({ double t239663 = (num(get(P14_92571, NM(37), SITE(156677))) - 0.4); (t239663 + Jmod((num(t_92575) * 0.16), L2_92600)); });
(void)({ const Value t239664 = p_92570; ({ const Value t239665[] = {({ const Value t239666[] = {Value(a2_92601)}; call(X_92573, undefined, t239666, uint32_t(1)); }), get(V3_92572, NM(33), SITE(156678)), Value(function(w17408, "", 1, {t_92575}, 2))}; invoke(t239664, NM(6), SITE(156679), t239665, uint32_t(3)); }); });
}
}
}
}
}
return undefined;
}
// function 150657
Value w17444(const Call& c) { (void)c;   const Value id_92663 = c.fn->held_()[0];  Value c3_92678 = c[0]; 
return Value(({ Value t239990 = get(c3_92678, NM(1), SITE(156956)); equal(t239990, Value(num(id_92663))); }));
}
// function 150871
Value w17480(const Call& c) { Globals& G = *now_; (void)c;   const Value t_92761 = c.fn->held_()[0]; const Value kick_92762 = c.fn->held_()[1];  Value p2_92765 = c[0]; 
(void)({ const Value t240179 = p2_92765; ({ const Value t240180[] = {Value(0.0), Value(0.0), Value(1.66), Value(2.03), TX(4828), Value(0.0)}; invoke(t240179, NM(313), SITE(157142), t240180, uint32_t(6)); }); });
double j_92766 = (less(t_92761, kick_92762, 1) ? ({ double t240181 = (0.012 * std::sin((num(t_92761) * 40.0))); (t240181 * Jmax(0.0, (1.0 - (num(t_92761) - num(kick_92762))))); }) : 0.0);
Value R3_92767 = listed({listed({Value(0.02), Value(0.0), Value(0.5), Value(0.5), TX(15151)}), listed({Value(0.54), Value(0.0), Value(0.6), Value(0.38), TX(3841)}), listed({Value(1.16), Value(0.0), Value(0.46), Value(0.6), TX(3840)}), listed({Value(0.06), Value(0.5), Value(0.44), Value(0.4), TX(3561)}), listed({Value(0.52), Value(0.38), Value(0.56), Value(0.5), TX(3852)}), listed({Value(1.12), Value(0.6), Value(0.5), Value(0.44), TX(15151)}), listed({Value(0.1), Value(0.9), Value(0.5), Value(0.42), TX(3778)}), listed({Value(0.62), Value(0.88), Value(0.46), Value(0.46), TX(15162)}), listed({Value(1.1), Value(1.04), Value(0.52), Value(0.4), TX(2398)}), listed({Value(0.16), Value(1.32), Value(0.6), Value(0.34), TX(15151)}), listed({Value(0.8), Value(1.34), Value(0.7), Value(0.4), TX(3579)}), listed({Value(0.3), Value(1.66), Value(0.5), Value(0.32), TX(14763)})});
for (Walk t240182(R3_92767); t240182.next();) { const Value t240183 = listOf(t240182.now()); Value a2_92768 = element(t240183, 0.0); Value b_92769 = element(t240183, 1.0); Value w_92770 = element(t240183, 2.0); Value h4_92771 = element(t240183, 3.0); Value f3_92772 = element(t240183, 4.0);
(void)({ const Value t240184 = p2_92765; ({ const Value t240185[] = {add(a2_92768, Value((j_92766 * num(b_92769)))), b_92769, w_92770, h4_92771, f3_92772, G.INK15_4699, Value(0.02)}; invoke(t240184, NM(313), SITE(157143), t240185, uint32_t(7)); }); });
}
(void)({ const Value t240186 = p2_92765; ({ const Value t240187[] = {Value(1.2), Value(1.74), Value(function(w17481, "", 1, {}, 2))}; invoke(t240186, NM(546), SITE(157144), t240187, uint32_t(3)); }); });
(void)({ const Value t240188 = p2_92765; ({ const Value t240189[] = {Value((-0.03)), Value(1.92), Value(1.72), Value(0.13), TX(3852), G.INK15_4699, Value(0.01)}; invoke(t240188, NM(313), SITE(157145), t240189, uint32_t(7)); }); });
return undefined;
}
// sound 151344
Value w17547(const Call& c) { (void)c;   const Value snd_92926 = c.fn->held_()[0];  Value q2_92928 = restArgs(c, 0); 
return ({ Value t240501; t240501 = ({ const Value t240502 = snd_92926; if (t240502.none()) goto L240500; ({ Arr* t240503 = array(1); spread(t240503, q2_92928); const Value t240503r = invoke(t240502, NM(866), SITE(157390), t240503->a, uint32_t(t240503->n)); keep(t240503); t240503r; }); }); L240500: t240501; });
}
// wet5 151486
Value w17579(const Call& c) { Globals& G = *now_; (void)c;     Value p_92999 = c[0]; Value b_93000 = c[1]; Value top2_93001 = c[2]; Value c0_93002 = c[3]; Value c1_93003 = c[4]; Value R3_93004 = c[5]; Value t240722 = c[6]; if (t240722.undef()) t240722 = Value(9.0); Value n3_93005 = t240722; 
(void)({ const Value t240723 = p_92999; ({ const Value t240724[] = {element(b_93000, 0.0), Value(G.DEEP5_4758), Value(({ Value t240725 = element(b_93000, 1.0); (num(t240725) - num(element(b_93000, 0.0))); })), Value((num(top2_93001) - G.DEEP5_4758)), ({ const Value t240726 = p_92999; ({ const Value t240727[] = {Value(0.0), top2_93001, Value(0.0), Value(G.DEEP5_4758), listed({Value(0.0), c0_93002}), listed({Value(1.0), c1_93003})}; invoke(t240726, NM(362), SITE(157558), t240727, uint32_t(6)); }); }), Value(0.0)}; invoke(t240723, NM(313), SITE(157559), t240724, uint32_t(6)); }); });
{ double i_93006 = 0.0;
for (; ({ double t240730 = i_93006; (t240730 < (({ Value t240729 = element(b_93000, 1.0); (num(t240729) - num(element(b_93000, 0.0))); }) * num(n3_93005))); }); (i_93006 = (i_93006 + 1.0))) {
{
double y_93007 = (num(top2_93001) - ({ Value t240731 = call(R3_93004, undefined, nullptr, uint32_t(0)); (num(t240731) * (num(top2_93001) - G.DEEP5_4758)); })); double s2_93008 = (0.5 + ((num(top2_93001) - y_93007) * 0.5));
(void)({ const Value t240732 = p_92999; ({ const Value t240733[] = {({ const Value t240734[] = {element(b_93000, 0.0), element(b_93000, 1.0), call(R3_93004, undefined, nullptr, uint32_t(0))}; call(G.mix31_4752, undefined, t240734, uint32_t(3)); }), Value(y_93007), Value(((0.03 + (0.05 * num(call(R3_93004, undefined, nullptr, uint32_t(0))))) * s2_93008)), Value((0.012 * s2_93008)), (less(call(R3_93004, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(15213) : TX(15214)), Value(0.0)}; invoke(t240732, NM(284), SITE(157560), t240733, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 151726
Value w17602(const Call& c) { Globals& G = *now_; (void)c;     Value p2_93144 = c[0]; 
(void)({ const Value t241080 = p2_93144; ({ const Value t241081[] = {Value(0.0), Value(0.0), Value(0.13), Value((M_PI * 1.12)), add(Value((M_PI * 1.88)), G.TAU78_4749), TX(2464), Value(0.035)}; invoke(t241080, NM(162), SITE(157702), t241081, uint32_t(7)); }); });
return undefined;
}
// live 151767
Value w17607(const Call& c) { Globals& G = *now_; (void)c;     Value p_93167 = c[0]; Value c2_93168 = c[1]; 
const Value t241098 = c2_93168; needObject(t241098); Value t_93169 = get(t241098, NM(89), SITE(157710)); Value T4_93170 = get(t241098, NM(807), SITE(157711)); Value L2_93171 = ({ const Value t241099 = G.barn_4787; ({ const Value t241100[] = {c2_93168}; invoke(t241099, NM(77), SITE(157712), t241100, uint32_t(1)); }); }); Value car3_93172 = ({ const Value t241102 = c2_93168; Value t241101 = get(t241102, NM(907), SITE(157713)); if (!truthy(t241101)) { t241101 = ({ const Value t241103 = construct(G.ShopCar_4375, nullptr, uint32_t(0)); ({ const Value t241104[] = {get(get(get(c2_93168, NM(285), SITE(157715)), NM(1886), SITE(157716)), NM(302), SITE(157717)), get(get(get(c2_93168, NM(285), SITE(157718)), NM(1886), SITE(157719)), NM(999), SITE(157720)), ({ const Value t241110 = ({ Value t241106; t241106 = ({ const Value t241107 = get(c2_93168, NM(285), SITE(157721)); const Value t241108 = get(t241107, NM(3177), SITE(157722)); if (t241108.none()) goto L241105; ({ const Value t241109[] = {get(get(get(c2_93168, NM(285), SITE(157723)), NM(1886), SITE(157724)), NM(302), SITE(157725))}; call(t241108, t241107, t241109, uint32_t(1)); }); }); L241105: t241106; }); truthy(t241110) ? t241110 : Value(object()); })}; invoke(t241103, NM(328), SITE(157726), t241104, uint32_t(3)); }); }); set(t241102, NM(907), t241101, SITE(157714)); } t241101; }); double u_93173 = Jpow(num(({ const Value t241111[] = {t_93169, Value((G.PULL_4775 + 0.1)), Value((G.PULL_4775 + 1.35))}; call(G.st_4754, undefined, t241111, uint32_t(3)); })), 1.25); Value run9_93174 = get(c2_93168, NM(100), SITE(157727)); Value turn4_93175 = get(c2_93168, NM(3738), SITE(157728)); double jolt_93176 = (truthy(turn4_93175) ? ({ double t241112 = (std::sin((num(T4_93170) * 46.0)) * 0.006); (t241112 + (std::sin((num(T4_93170) * 31.0)) * 0.004)); }) : (truthy(run9_93174) ? ({ double t241114 = (std::sin((num(T4_93170) * 83.0)) * 0.0022); (t241114 * (1.0 + (2.5 * std::exp(((-num(({ const Value t241113 = get(c2_93168, NM(1997), SITE(157729)); truthy(t241113) ? t241113 : Value(0.0); }))) * 1.6))))); }) : 0.0));
(void)({ const Value t241115 = p_93167; ({ const Value t241116[] = {Value(G.D0_4779), Value(G.FLOOR2_4782), Value(({ double t241117 = G.D1_4780; (t241117 - G.D0_4779); })), Value((({ double t241118 = G.DH_4781; (t241118 - G.FLOOR2_4782); }) + 0.0)), Value(function(w17608, "", 1, {t_93169, Value(jolt_93176), car3_93172, c2_93168, Value(u_93173), T4_93170, L2_93171}, 2))}; invoke(t241115, NM(414), SITE(157730), t241116, uint32_t(5)); }); });
(void)({ const Value t241119[] = {p_93167, c2_93168, Value(true)}; call(G.hens_4786, undefined, t241119, uint32_t(3)); });
return undefined;
}
// base 152043
Value w17650(const Call& c) { Globals& G = *now_; (void)c;     Value p_93347 = c[0]; Value b_93348 = c[1]; 
Value R3_93349 = ({ const Value t241553[] = {Value(59.0)}; call(G.rng7_4755, undefined, t241553, uint32_t(1)); });
(void)({ const Value t241554[] = {p_93347, b_93348}; call(G.sky_4766, undefined, t241554, uint32_t(2)); });

(void)f17651((-9.9), 5.3, 6.4, TX(15358), TX(15359), TX(14872), p_93347);
(void)f17651(4.6, 5.6, 5.9, TX(15360), TX(15361), TX(15362), p_93347);
(void)({ const Value t241555 = p_93347; ({ const Value t241556[] = {Value((-4.6)), Value(0.1), Value(9.2), Value(7.6), TX(15363), Value(0.0)}; invoke(t241555, NM(313), SITE(157993), t241556, uint32_t(6)); }); });
{ double y_93360 = 0.1; double i_93361 = 0.0;
for (; (y_93360 < 7.6); (void)(y_93360 = (y_93360 + 0.42)), (i_93361 = (i_93361 + 1.0))) {
{
(void)({ const Value t241558 = p_93347; ({ const Value t241559[] = {listed({listed({Value((-4.6)), Value(y_93360)}), listed({Value(4.6), Value(y_93360)})}), TX(15364), Value(0.018)}; invoke(t241558, NM(330), SITE(157994), t241559, uint32_t(3)); }); });
{ double a2_93362 = ((-4.6) + (double(i32(i_93361) & i32(1.0)) * 0.5));
for (; (a2_93362 < 4.6); (void)(a2_93362 = (a2_93362 + 1.0))) {
{
(void)({ const Value t241561 = p_93347; ({ const Value t241562[] = {listed({listed({Value(a2_93362), Value(y_93360)}), listed({Value(a2_93362), Value((y_93360 + 0.42))})}), TX(15365), Value(0.014)}; invoke(t241561, NM(330), SITE(157995), t241562, uint32_t(3)); }); });
if (less(call(R3_93349, undefined, nullptr, uint32_t(0)), Value(0.3), 0)) {
(void)({ const Value t241563 = p_93347; ({ const Value t241564[] = {Value(a2_93362), Value(y_93360), Value(1.0), Value(0.42), (less(call(R3_93349, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(15366) : TX(513)), Value(0.0)}; invoke(t241563, NM(313), SITE(157996), t241564, uint32_t(6)); }); });
}
}
} }
}
} }
(void)({ const Value t241565 = p_93347; ({ const Value t241566[] = {Value((-4.75)), Value(0.1), Value(9.5), Value(0.5), TX(15367)}; invoke(t241565, NM(313), SITE(157997), t241566, uint32_t(5)); }); });
(void)({ const Value t241567 = p_93347; ({ const Value t241568[] = {Value((-4.8)), Value(3.72), Value(9.6), Value(0.2), TX(15368)}; invoke(t241567, NM(313), SITE(157998), t241568, uint32_t(5)); }); });
(void)({ const Value t241569 = p_93347; ({ const Value t241570[] = {Value((-4.8)), Value(7.2), Value(9.6), Value(0.5), TX(15368)}; invoke(t241569, NM(313), SITE(157999), t241570, uint32_t(5)); }); });
for (Walk t241571(listed({Value((-3.75)), Value(2.35)})); t241571.next();) { Value a2_93363 = t241571.now();
{
(void)({ const Value t241572 = p_93347; ({ const Value t241573[] = {Value((num(a2_93363) - 0.12)), Value(0.98), Value(1.64), Value(0.1), TX(15368)}; invoke(t241572, NM(313), SITE(158000), t241573, uint32_t(5)); }); });
(void)({ const Value t241574 = p_93347; ({ const Value t241575[] = {a2_93363, Value(1.08), Value(1.4), Value(1.6), TX(15369), Value(1.0), Value(0.0), Value(0.03)}; invoke(t241574, NM(313), SITE(158001), t241575, uint32_t(8)); }); });
{ double q2_93364 = 0.2;
for (; (q2_93364 < 1.4); (void)(q2_93364 = (q2_93364 + 0.2))) {
(void)({ const Value t241577 = p_93347; ({ const Value t241578[] = {listed({listed({add(a2_93363, Value(q2_93364)), Value(1.08)}), listed({add(a2_93363, Value(q2_93364)), Value(2.68)})}), TX(15370), Value(0.035)}; invoke(t241577, NM(330), SITE(158002), t241578, uint32_t(3)); }); });
} }
(void)({ const Value t241579 = p_93347; ({ const Value t241580[] = {listed({listed({a2_93363, Value(1.9)}), listed({add(a2_93363, Value(1.4)), Value(1.9)})}), TX(15370), Value(0.035)}; invoke(t241579, NM(330), SITE(158003), t241580, uint32_t(3)); }); });
}
}
for (Walk t241581(listed({Value((-3.4)), Value((-0.95)), Value(1.5), Value(3.0)})); t241581.next();) { Value a2_93365 = t241581.now();
{
(void)({ const Value t241582 = p_93347; ({ const Value t241583[] = {Value((num(a2_93365) - 0.06)), Value(4.45), Value(1.0), Value(0.1), TX(15368)}; invoke(t241582, NM(313), SITE(158004), t241583, uint32_t(5)); }); });
(void)({ const Value t241584 = p_93347; ({ const Value t241585[] = {a2_93365, Value(4.55), Value(0.88), Value(1.7), TX(15369), Value(1.0), Value(0.0), Value(0.03)}; invoke(t241584, NM(313), SITE(158005), t241585, uint32_t(8)); }); });
(void)({ const Value t241586 = p_93347; ({ const Value t241587[] = {listed({listed({add(a2_93365, Value(0.44)), Value(4.55)}), listed({add(a2_93365, Value(0.44)), Value(6.25)})}), TX(15371), Value(0.04)}; invoke(t241586, NM(330), SITE(158006), t241587, uint32_t(3)); }); });
(void)({ const Value t241588 = p_93347; ({ const Value t241589[] = {listed({listed({a2_93365, Value(5.5)}), listed({add(a2_93365, Value(0.88)), Value(5.5)})}), TX(15371), Value(0.04)}; invoke(t241588, NM(330), SITE(158007), t241589, uint32_t(3)); }); });
}
}
for (Walk t241590(listed({Value((-1.62)), Value(1.18)})); t241590.next();) { Value a2_93366 = t241590.now();
{
(void)({ const Value t241591 = p_93347; ({ const Value t241592[] = {a2_93366, Value(0.3), Value(0.44), Value(2.42), ({ const Value t241593 = p_93347; ({ const Value t241594[] = {a2_93366, Value(0.0), add(a2_93366, Value(0.44)), Value(0.0), listed({Value(0.0), TX(15367)}), listed({Value(0.4), TX(15372)}), listed({Value(1.0), TX(15367)})}; invoke(t241593, NM(362), SITE(158008), t241594, uint32_t(7)); }); })}; invoke(t241591, NM(313), SITE(158009), t241592, uint32_t(5)); }); });
(void)({ const Value t241595 = p_93347; ({ const Value t241596[] = {Value((num(a2_93366) - 0.08)), Value(0.12), Value(0.6), Value(0.2), TX(15373)}; invoke(t241595, NM(313), SITE(158010), t241596, uint32_t(5)); }); });
(void)({ const Value t241597 = p_93347; ({ const Value t241598[] = {Value((num(a2_93366) - 0.08)), Value(2.6), Value(0.6), Value(0.15), TX(15373)}; invoke(t241597, NM(313), SITE(158011), t241598, uint32_t(5)); }); });
}
}
(void)({ const Value t241599 = p_93347; ({ const Value t241600[] = {Value((-1.05)), Value(0.2), Value(2.1), Value(2.42), TX(15374)}; invoke(t241599, NM(313), SITE(158012), t241600, uint32_t(5)); }); });
for (Walk t241601(listed({Value((-0.98)), Value(0.06)})); t241601.next();) { Value a2_93367 = t241601.now();
{
(void)({ const Value t241602 = p_93347; ({ const Value t241603[] = {a2_93367, Value(0.24), Value(0.92), Value(2.3), TX(15375)}; invoke(t241602, NM(313), SITE(158013), t241603, uint32_t(5)); }); });
for (Walk t241604(listed({Value(0.4), Value(1.2)})); t241604.next();) { Value y_93368 = t241604.now();
(void)({ const Value t241605 = p_93347; ({ const Value t241606[] = {add(a2_93367, Value(0.14)), y_93368, Value(0.64), Value(0.66), TX(15376), TX(15377), Value(0.0), Value(0.014)}; invoke(t241605, NM(313), SITE(158014), t241606, uint32_t(8)); }); });
}
(void)({ const Value t241607 = p_93347; ({ const Value t241608[] = {add(a2_93367, Value((less(a2_93367, Value(0.0), 0) ? 0.82 : 0.1))), Value(1.18), Value(0.035), TX(15378)}; invoke(t241607, NM(133), SITE(158015), t241608, uint32_t(4)); }); });
}
}
(void)({ const Value t241609 = p_93347; ({ const Value t241610[] = {Value((-1.75)), Value(0.02), Value(3.5), Value(0.14), TX(15379)}; invoke(t241609, NM(313), SITE(158016), t241610, uint32_t(5)); }); });
(void)({ const Value t241611 = p_93347; ({ const Value t241612[] = {Value((-1.5)), Value(0.14), Value(3.0), Value(0.1), TX(15373)}; invoke(t241611, NM(313), SITE(158017), t241612, uint32_t(5)); }); });
(void)({ const Value t241613 = p_93347; ({ const Value t241614[] = {Value((-2.05)), Value(2.82), Value(4.1), Value(0.82), TX(15380), TX(3561), Value(0.03), Value(0.035)}; invoke(t241613, NM(313), SITE(158018), t241614, uint32_t(8)); }); });
(void)({ const Value t241615 = p_93347; ({ const Value t241616[] = {element(b_93348, 0.0), Value((-0.12)), Value(({ Value t241617 = element(b_93348, 1.0); (num(t241617) - num(element(b_93348, 0.0))); })), Value(0.24), TX(15381), Value(0.0)}; invoke(t241615, NM(313), SITE(158019), t241616, uint32_t(6)); }); });
{ double a2_93369 = std::floor(num(element(b_93348, 0.0)));
for (; ({ double t241619 = a2_93369; less(Value(t241619), element(b_93348, 1.0), 0); }); (void)(a2_93369 = (a2_93369 + 0.8))) {
(void)({ const Value t241620 = p_93347; ({ const Value t241621[] = {listed({listed({Value(a2_93369), Value((-0.12))}), listed({Value((a2_93369 + 0.06)), Value(0.12)})}), TX(15382), Value(0.014)}; invoke(t241620, NM(330), SITE(158020), t241621, uint32_t(3)); }); });
} }
(void)({ const Value t241622 = p_93347; ({ const Value t241623[] = {element(b_93348, 0.0), Value((-0.26)), Value(({ Value t241624 = element(b_93348, 1.0); (num(t241624) - num(element(b_93348, 0.0))); })), Value(0.15), TX(15383), Value(1.0)}; invoke(t241622, NM(313), SITE(158021), t241623, uint32_t(6)); }); });
(void)({ const Value t241625[] = {p_93347, b_93348, Value((-0.26)), TX(15311), TX(15384), R3_93349, Value(16.0)}; call(G.wet5_4767, undefined, t241625, uint32_t(7)); });
(void)({ const Value t241626[] = {p_93347, listed({listed({Value((-2.2)), Value((-0.62)), Value(0.8)}), listed({Value(1.9), Value((-0.9)), Value(1.2)}), listed({Value(6.2), Value((-0.6)), Value(0.9)}), listed({Value((-6.5)), Value((-0.85)), Value(1.1)})})}; call(G.pools3_4768, undefined, t241626, uint32_t(2)); });
{ double a2_93370 = (std::floor((num(element(b_93348, 0.0)) / 3.0)) * 3.0);
for (; ({ double t241628 = a2_93370; less(Value(t241628), element(b_93348, 1.0), 0); }); (void)(a2_93370 = (a2_93370 + 3.0))) {
(void)({ const Value t241629 = p_93347; ({ const Value t241630[] = {listed({listed({Value(a2_93370), Value((-1.92))}), listed({Value((a2_93370 + 1.5)), Value((-1.92))}), listed({Value((a2_93370 + 1.46)), Value((-2.06))}), listed({Value((a2_93370 - 0.06)), Value((-2.06))})}), TX(15385), Value(0.0)}; invoke(t241629, NM(702), SITE(158022), t241630, uint32_t(3)); }); });
} }
if (less(element(b_93348, 0.0), Value((-5.4)), 0)) {
{
(void)({ const Value t241631 = p_93347; ({ const Value t241632[] = {listed({listed({Value((-5.25)), Value((-0.1))}), listed({Value((-5.25)), Value(3.9)})}), TX(2446), Value(0.1)}; invoke(t241631, NM(381), SITE(158023), t241632, uint32_t(3)); }); });
(void)({ const Value t241633 = p_93347; ({ const Value t241634[] = {TX(15386), TX(2404)}; invoke(t241633, NM(285), SITE(158024), t241634, uint32_t(2)); }); });
(void)({ const Value t241635 = p_93347; ({ const Value t241636[] = {listed({listed({Value((-5.5)), Value(4.4)}), listed({Value((-5.0)), Value(4.4)}), listed({Value((-5.25)), Value(4.62)})}), TX(15242)}; invoke(t241635, NM(702), SITE(158025), t241636, uint32_t(2)); }); });
}
}
(void)({ const Value t241637 = p_93347; ({ const Value t241638[] = {listed({listed({Value(4.98), Value((-0.1))}), listed({Value(4.98), Value(3.9)})}), TX(2446), Value(0.1)}; invoke(t241637, NM(381), SITE(158026), t241638, uint32_t(3)); }); });
(void)({ const Value t241639 = p_93347; ({ const Value t241640[] = {TX(15387), TX(2404)}; invoke(t241639, NM(285), SITE(158027), t241640, uint32_t(2)); }); });
(void)({ const Value t241641 = p_93347; ({ const Value t241642[] = {listed({listed({Value(4.73), Value(4.4)}), listed({Value(5.23), Value(4.4)}), listed({Value(4.98), Value(4.62)})}), TX(15242)}; invoke(t241641, NM(702), SITE(158028), t241642, uint32_t(2)); }); });
return undefined;
}
// function 152123
Value w17656(const Call& c) { Globals& G = *now_; (void)c;   const Value w_93387 = c.fn->held_()[0]; const double rear2_93390 = num(c.fn->held_()[1]); const Value r_93391 = c.fn->held_()[2]; const double a2_93389 = num(c.fn->held_()[3]); const Value c2_93386 = c.fn->held_()[4];  Value p2_93393 = c[0]; 
if (truthy(get(w_93387, NM(1102), SITE(158071)))) {
(void)({ const Value t241698 = p2_93393; ({ const Value t241699[] = {get(w_93387, NM(300), SITE(158072)), Value(0.0), Value(function(w17657, "", 1, {w_93387}, 2))}; invoke(t241698, NM(546), SITE(158073), t241699, uint32_t(3)); }); });
}
(void)({ const Value t241700 = p2_93393; ({ const Value t241701[] = {Value((rear2_93390 + 1.3)), Value(2.1), Value(0.6), Value(0.09)}; invoke(t241700, NM(82), SITE(158074), t241701, uint32_t(4)); }); });
(void)({ const Value t241702[] = {p2_93393, Value(rear2_93390), Value(0.0), Value(function(w17658, "", 2, {r_93391, Value(a2_93389), c2_93386, w_93387}, 2))}; call(G.px2_4761, undefined, t241702, uint32_t(4)); });
return undefined;
}
// glass 152774
Value w17721(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value V3_93675 = c[0]; 
const Value t242625 = self; needObject(t242625); Value x_93676 = get(t242625, NM(0), SITE(158983)); Value T4_93677 = get(t242625, NM(807), SITE(158984)); double s2_93678 = ({ Value t242626 = get(get(self, NM(1313), SITE(158985)), NM(283), SITE(158986)); (num(t242626) * (truthy(get(self, NM(492), SITE(158987))) ? 1.5 : 1.0)); }); Value R3_93679 = ({ const Value t242628 = self; Value t242627 = get(t242628, NM(2044), SITE(158988)); if (!truthy(t242627)) { t242627 = ({ const Value t242629 = global(NM(319), SITE(158990)); ({ const Value t242630[] = {made(SHAPE(14), {Value(150.0)}), Value(function(w17722, "", 2, {}, 2))}; invoke(t242629, NM(320), SITE(158991), t242630, uint32_t(2)); }); }); set(t242628, NM(2044), t242627, SITE(158989)); } t242627; }); double n3_93680 = Jmin(150.0, Jround((({ Value t242631 = get(get(get(self, NM(97), SITE(158992)), NM(2490), SITE(158993)), NM(32), SITE(158994)); (num(t242631) * num(get(get(get(self, NM(97), SITE(158995)), NM(2490), SITE(158996)), NM(103), SITE(158997)))); }) / 850.0))); double rest5_93681 = (1.0 - num(get(get(self, NM(1313), SITE(158998)), NM(827), SITE(158999))));
if ((rest5_93681 > 0.02)) {
{
Value X_93684 = ({ Value t242632 = get(V3_93675, NM(0), SITE(159000)); add(t242632, Value((num(get(V3_93675, NM(32), SITE(159001))) * 0.62))); }); Value Y_93685 = ({ Value t242633 = get(V3_93675, NM(33), SITE(159002)); add(t242633, Value((num(get(V3_93675, NM(103), SITE(159003))) * 0.2))); });
(void)({ double t242634 = (num(get(V3_93675, NM(32), SITE(159004))) * 0.2); double t242635 = (num(get(V3_93675, NM(32), SITE(159005))) * 0.15); f1835(x_93676, X_93684, Y_93685, Value(t242634), Value(t242635), G.WARM23_4813, Value((0.17 * rest5_93681))); });
(void)({ Value t242636 = add(Y_93685, Value(5.0)); f1835(x_93676, X_93684, t242636, Value(15.0), Value(5.0), listed({Value(255.0), Value(232.0), Value(190.0)}), Value((0.3 * rest5_93681))); });
}
}
(void)({ const Value t242637 = TX(15441); set(x_93676, NM(49), t242637, SITE(159006)); t242637; });
(void)({ const Value t242638 = x_93676; invoke(t242638, NM(148), SITE(159007), nullptr, uint32_t(0)); });
{ double i_93686 = 0.0;
for (; (i_93686 < n3_93680); (i_93686 = (i_93686 + 1.0))) {
{
const Value t242640 = listOf(element(R3_93679, i_93686)); Value a2_93687 = element(t242640, 0.0); Value b_93688 = element(t242640, 1.0); Value r_93689 = element(t242640, 2.0); Value X_93690 = ({ Value t242641 = get(V3_93675, NM(0), SITE(159008)); add(t242641, Value((num(a2_93687) * num(get(V3_93675, NM(32), SITE(159009)))))); }); Value Y_93691 = ({ Value t242642 = get(V3_93675, NM(33), SITE(159010)); add(t242642, Value((num(b_93688) * num(get(V3_93675, NM(103), SITE(159011)))))); });
(void)({ const Value t242643 = x_93676; ({ const Value t242644[] = {add(X_93690, Value((num(r_93689) * s2_93678))), Y_93691}; invoke(t242643, NM(149), SITE(159012), t242644, uint32_t(2)); }); });
(void)({ const Value t242645 = x_93676; ({ const Value t242646[] = {X_93690, Y_93691, Value((num(r_93689) * s2_93678)), Value(((num(r_93689) * s2_93678) * 1.2)), Value(0.0), Value(0.0), G.TAU79_4805}; invoke(t242645, NM(170), SITE(159013), t242646, uint32_t(7)); }); });
}
} }
(void)({ const Value t242647 = x_93676; invoke(t242647, NM(74), SITE(159014), nullptr, uint32_t(0)); });
(void)({ const Value t242648 = TX(15442); set(x_93676, NM(49), t242648, SITE(159015)); t242648; });
(void)({ const Value t242649 = x_93676; invoke(t242649, NM(148), SITE(159016), nullptr, uint32_t(0)); });
{ double i_93692 = 0.0;
for (; (i_93692 < n3_93680); (i_93692 = (i_93692 + 1.0))) {
{
const Value t242651 = listOf(element(R3_93679, i_93692)); Value a2_93693 = element(t242651, 0.0); Value b_93694 = element(t242651, 1.0); Value r_93695 = element(t242651, 2.0); Value X_93696 = ({ Value t242652 = get(V3_93675, NM(0), SITE(159017)); add(t242652, Value((num(a2_93693) * num(get(V3_93675, NM(32), SITE(159018)))))); }); Value Y_93697 = ({ Value t242654 = ({ Value t242653 = get(V3_93675, NM(33), SITE(159019)); add(t242653, Value((num(b_93694) * num(get(V3_93675, NM(103), SITE(159020)))))); }); add(t242654, Value(((num(r_93695) * s2_93678) * 0.5))); });
(void)({ const Value t242655 = x_93676; ({ const Value t242656[] = {add(X_93696, Value(((num(r_93695) * s2_93678) * 0.62))), Y_93697}; invoke(t242655, NM(149), SITE(159021), t242656, uint32_t(2)); }); });
(void)({ const Value t242657 = x_93676; ({ const Value t242658[] = {X_93696, Y_93697, Value(((num(r_93695) * s2_93678) * 0.62)), Value(((num(r_93695) * s2_93678) * 0.45)), Value(0.0), Value(0.0), G.TAU79_4805}; invoke(t242657, NM(170), SITE(159022), t242658, uint32_t(7)); }); });
}
} }
(void)({ const Value t242659 = x_93676; invoke(t242659, NM(74), SITE(159023), nullptr, uint32_t(0)); });
{ Box* j_93698 = box(Value(0.0));
for (bool t242660 = false;; t242660 = true) { if (t242660) { j_93698 = box(j_93698->v); (j_93698->v = Value((num(j_93698->v) + 1.0)));
 } if (!({ Value t242661 = j_93698->v; less(t242661, Value((truthy(get(self, NM(565), SITE(159024))) ? 11.0 : 7.0)), 0); })) break;
{
const Value t242662 = listOf(f23(T4_93677, Value(0.075), j_93698->v, Value(5.0))); Value u_93699 = element(t242662, 0.0); Value r_93700 = element(t242662, 1.0); double y_93701 = ((num(u_93699) * 1.15) - 0.06); double go4_93702 = ({ double t242664 = (y_93701 + (0.022 * std::sin(num(({ double t242663 = (num(u_93699) * 41.0); add(Value(t242663), j_93698->v); }))))); (t242664 + (0.012 * std::sin((num(u_93699) * 97.0)))); }); double q2_93704 = ((1.7 + (1.1 * num(({ const Value t242665[] = {Value(2.0)}; call(r_93700, undefined, t242665, uint32_t(1)); })))) * s2_93678);
{ double e_93706 = 0.0;
for (; (e_93706 < 7.0); (e_93706 = (e_93706 + 1.0))) {
{
double v0_93707 = (go4_93702 - (e_93706 * 0.032)); double v1_93708 = (v0_93707 - 0.032);
(void)({ const Value t242667 = glue({TX(15439), Value((0.24 * (1.0 - (e_93706 / 7.0)))), TX(43)}); set(x_93676, NM(146), t242667, SITE(159025)); t242667; });
(void)({ const double t242668 = ((q2_93704 * 0.7) * (1.0 - (e_93706 * 0.08))); set(x_93676, NM(147), Value(t242668), SITE(159026)); t242668; });
(void)({ const Value t242669 = x_93676; invoke(t242669, NM(148), SITE(159027), nullptr, uint32_t(0)); });
(void)({ const Value t242670 = x_93676; ({ const Value t242671[] = {f17723(v0_93707, V3_93675, r_93700, j_93698, s2_93678), ({ Value t242672 = get(V3_93675, NM(33), SITE(159028)); add(t242672, Value((v0_93707 * num(get(V3_93675, NM(103), SITE(159029)))))); })}; invoke(t242670, NM(149), SITE(159030), t242671, uint32_t(2)); }); });
(void)({ const Value t242673 = x_93676; ({ const Value t242674[] = {f17723(v1_93708, V3_93675, r_93700, j_93698, s2_93678), ({ Value t242675 = get(V3_93675, NM(33), SITE(159031)); add(t242675, Value((v1_93708 * num(get(V3_93675, NM(103), SITE(159032)))))); })}; invoke(t242673, NM(62), SITE(159033), t242674, uint32_t(2)); }); });
(void)({ const Value t242676 = x_93676; invoke(t242676, NM(150), SITE(159034), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t242677 = TX(15443); set(x_93676, NM(49), t242677, SITE(159035)); t242677; });
(void)({ const Value t242678 = x_93676; invoke(t242678, NM(148), SITE(159036), nullptr, uint32_t(0)); });
(void)({ const Value t242679 = x_93676; ({ const Value t242680[] = {f17723(go4_93702, V3_93675, r_93700, j_93698, s2_93678), ({ Value t242681 = get(V3_93675, NM(33), SITE(159037)); add(t242681, Value((go4_93702 * num(get(V3_93675, NM(103), SITE(159038)))))); }), Value(q2_93704), Value((q2_93704 * 1.5)), Value(0.0), Value(0.0), G.TAU79_4805}; invoke(t242679, NM(170), SITE(159039), t242680, uint32_t(7)); }); });
(void)({ const Value t242682 = x_93676; invoke(t242682, NM(74), SITE(159040), nullptr, uint32_t(0)); });
(void)({ const Value t242683 = TX(15444); set(x_93676, NM(49), t242683, SITE(159041)); t242683; });
(void)({ const Value t242684 = x_93676; invoke(t242684, NM(148), SITE(159042), nullptr, uint32_t(0)); });
(void)({ const Value t242685 = x_93676; ({ const Value t242686[] = {f17723(go4_93702, V3_93675, r_93700, j_93698, s2_93678), add(({ Value t242687 = get(V3_93675, NM(33), SITE(159043)); add(t242687, Value((go4_93702 * num(get(V3_93675, NM(103), SITE(159044)))))); }), Value((q2_93704 * 0.7))), Value((q2_93704 * 0.6)), Value((q2_93704 * 0.5)), Value(0.0), Value(0.0), G.TAU79_4805}; invoke(t242685, NM(170), SITE(159045), t242686, uint32_t(7)); }); });
(void)({ const Value t242688 = x_93676; invoke(t242688, NM(74), SITE(159046), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// mug 152928
Value w17739(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t242890 = self; needObject(t242890); Value x_93799 = get(t242890, NM(0), SITE(159197)); Value L2_93800 = get(t242890, NM(97), SITE(159198)); Value low9_93801 = get(t242890, NM(565), SITE(159199)); Value w_93802 = get(t242890, NM(32), SITE(159200)); Value T4_93803 = get(t242890, NM(807), SITE(159201)); double X_93804 = (truthy(low9_93801) ? (num(w_93802) * 0.955) : (num(w_93802) * 0.125)); Value Y_93805 = ({ Value t242891 = get(L2_93800, NM(807), SITE(159202)); add(t242891, Value((truthy(low9_93801) ? 26.0 : 34.0))); }); double k_93806 = (num(get(L2_93800, NM(88), SITE(159203))) * 0.92); Value p_93807 = ({ const Value t242892[] = {x_93799, Value(k_93806)}; construct(G.Pen5_4804, t242892, uint32_t(2)); }); double H5_93808 = (truthy(low9_93801) ? 1.0 : (-1.0));
(void)({ Value t242893 = add(Y_93805, Value(2.0)); f1835(x_93799, Value((X_93804 + 5.0)), t242893, Value((0.075 * k_93806)), Value((0.03 * k_93806)), listed({Value(20.0), Value(10.0), Value(4.0)}), Value(0.6)); });
(void)({ const Value t242894 = p_93807; ({ const Value t242895[] = {Value(X_93804), Y_93805, Value(function(w17740, "", 1, {low9_93801, Value(H5_93808)}, 2))}; invoke(t242894, NM(6), SITE(159204), t242895, uint32_t(3)); }); });
{ double n3_93811 = 0.0;
for (; (n3_93811 < 5.0); (n3_93811 = (n3_93811 + 1.0))) {
{
Value u_93812 = f22(T4_93803, 0.16, n3_93811, Value(5.0), undefined);
(void)({ double t242900 = ({ double t242898 = (X_93804 + (4.0 * std::sin(({ double t242897 = (num(u_93812) * 5.0); (t242897 + n3_93811); })))); (t242898 + (3.0 * num(u_93812))); }); double t242901 = ({ double t242899 = (num(Y_93805) - (0.1 * k_93806)); (t242899 - (num(u_93812) * 34.0)); }); double t242902 = (3.0 + (8.0 * num(u_93812))); Value t242903 = listed({Value(226.0), Value(214.0), Value(196.0)}); double t242904 = (0.15 * std::sin((num(u_93812) * M_PI))); f191(x_93799, Value(t242900), Value(t242901), t242902, t242903, Value(t242904), Value(n3_93811)); });
}
} }
return undefined;
}
// make6 153284
Value f17806(Value w_94005, double d_94004, double h4_94006) { 
Value c2_94008 = ({ const Value t243323 = global(NM(30), SITE(159471)); ({ const Value t243324[] = {TX(453)}; invoke(t243323, NM(721), SITE(159472), t243324, uint32_t(1)); }); });
(void)({ const double t243325 = Jround((num(w_94005) * d_94004)); set(c2_94008, NM(51), Value(t243325), SITE(159473)); t243325; });
(void)({ const double t243326 = Jround((h4_94006 * d_94004)); set(c2_94008, NM(481), Value(t243326), SITE(159474)); t243326; });
return c2_94008;
}
// function 153965
Value w17892(const Call& c) { (void)c;   const Value q2_94378 = c.fn->held_()[0];  Value x_94379 = c[0]; Value k_94380 = c[1]; 
return f33(x_94379, Value(0.0), Value(0.0), k_94380, q2_94378);
}
// heardshop 154388
Value w17955(const Call& c) { (void)c;     Value q2_94637 = c[0]; 
return made(SHAPE(2500), {Value(6.4), Value((-0.02)), Value(8.0), listed({Value(228.0), Value(230.0), Value(232.0)}), listed({listed({Value(3.0), Value(1.8), Value(3.6), Value(1.4), listed({Value(255.0), Value(250.0), Value(236.0)}), Value(0.3)})}), listed({listed({Value(0.8), TX(4120), Value((-4.0)), Value(0.3)}), listed({Value(2.4), TX(2686), Value((-5.0)), Value(0.3)}), listed({Value(5.0), TX(704), Value((-3.0)), Value(0.3)})}), Value(function(w17956, "back", 3, {}, 2)), Value(function(w17959, "live", 2, {q2_94637}, 2))});
}
// function 154524
Value w17983(const Call& c) { Globals& G = *now_; (void)c;     Value p2_94707 = c[0]; 
(void)({ const Value t245026 = p2_94707; ({ const Value t245027[] = {Value(0.0), Value((-0.007)), Value(0.15), Value(0.014), TX(15688), G.INK21_4878, Value(0.005), Value(0.002)}; invoke(t245026, NM(313), SITE(160423), t245027, uint32_t(8)); }); });
(void)({ const Value t245028 = p2_94707; ({ const Value t245029[] = {listed({listed({Value(0.15), Value((-0.007))}), listed({Value(0.175), Value(0.0)}), listed({Value(0.15), Value(0.007)})}), TX(3993)}; invoke(t245028, NM(702), SITE(160424), t245029, uint32_t(2)); }); });
return undefined;
}
// back 154933
Value w18050(const Call& c) { Globals& G = *now_; (void)c;     Value p_94870 = c[0]; Value w_94871 = c[1]; Value h4_94872 = c[2]; 
(void)({ const Value t245557[] = {p_94870, Value((-0.1)), add(w_94871, Value(0.2)), h4_94872, TX(15806), TX(15807), Value(0.11), Value(0.34)}; call(G.block5_4900, undefined, t245557, uint32_t(8)); });
(void)({ const Value t245558 = p_94870; ({ const Value t245559[] = {Value((-0.1)), Value(0.0), add(w_94871, Value(0.2)), Value(0.42), TX(14978), Value(0.0)}; invoke(t245558, NM(313), SITE(160631), t245559, uint32_t(6)); }); });
for (Walk t245560(listed({Value(2.3), Value(4.6), Value(6.9)})); t245560.next();) { Value a2_94873 = t245560.now();
{
(void)({ const Value t245561 = p_94870; ({ const Value t245562[] = {Value((num(a2_94873) - 0.06)), Value(1.22), Value(1.72), Value(1.5), TX(3828)}; invoke(t245561, NM(313), SITE(160632), t245562, uint32_t(5)); }); });
{ double i_94874 = 0.0;
for (; (i_94874 < 3.0); (i_94874 = (i_94874 + 1.0))) {
(void)({ const Value t245564 = p_94870; ({ const Value t245565[] = {add(a2_94873, Value((i_94874 * 0.55))), Value(1.3), Value(0.48), Value(1.5), ({ const Value t245566 = p_94870; ({ const Value t245567[] = {Value(0.0), Value(1.3), Value(0.0), Value(2.6), listed({Value(0.0), TX(15808)}), listed({Value(1.0), TX(2491)})}; invoke(t245566, NM(362), SITE(160633), t245567, uint32_t(6)); }); }), G.INK21_4878}; invoke(t245564, NM(313), SITE(160634), t245565, uint32_t(6)); }); });
} }
{ Box* i_94875 = box(Value(0.0));
for (bool t245568 = false;; t245568 = true) { if (t245568) { i_94875 = box(i_94875->v); (i_94875->v = Value((num(i_94875->v) + 1.0)));
 } if (!less(i_94875->v, Value(4.0), 0)) break;
(void)({ const Value t245569 = p_94870; ({ const Value t245570[] = {({ Value t245571 = add(a2_94873, Value(0.14)); add(t245571, Value((num(i_94875->v) * 0.42))); }), Value(1.36), Value(function(w18051, "", 1, {Value(reinterpret_cast<uint64_t>(i_94875), 0), a2_94873}, 2))}; invoke(t245569, NM(546), SITE(160635), t245570, uint32_t(3)); }); });
} }
}
}
(void)({ const Value t245572 = p_94870; ({ const Value t245573[] = {Value(0.35), Value(0.3), Value(1.15), Value(2.1), TX(15809), G.INK21_4878}; invoke(t245572, NM(313), SITE(160636), t245573, uint32_t(6)); }); });
(void)({ const Value t245574 = p_94870; ({ const Value t245575[] = {Value(0.45), Value(1.2), Value(0.42), Value(0.9), TX(15810), G.INK21_4878}; invoke(t245574, NM(313), SITE(160637), t245575, uint32_t(6)); }); });
(void)({ const Value t245576 = p_94870; ({ const Value t245577[] = {Value(0.98), Value(1.2), Value(0.42), Value(0.9), TX(15810), G.INK21_4878}; invoke(t245576, NM(313), SITE(160638), t245577, uint32_t(6)); }); });
(void)({ const Value t245578 = p_94870; ({ const Value t245579[] = {listed({listed({Value(0.925), Value(0.3)}), listed({Value(0.925), Value(2.4)})}), G.INK21_4878, Value(0.02)}; invoke(t245578, NM(330), SITE(160639), t245579, uint32_t(3)); }); });
(void)({ const Value t245580[] = {p_94870, w_94871, TX(15811), Value(0.3)}; call(G.tarmac2_4899, undefined, t245580, uint32_t(4)); });
(void)({ const Value t245581 = p_94870; ({ const Value t245582[] = {Value(5.6), Value((-0.4)), Value(0.9), Value(0.5), Value(2.6), TX(15812), Value(0.04)}; invoke(t245581, NM(162), SITE(160640), t245582, uint32_t(7)); }); });
return undefined;
}
// function 155310
Value w18118(const Call& c) { (void)c;   const Value E2_95049 = c.fn->held_()[0]; const Value t_95051 = c.fn->held_()[1];  Value p2_95058 = c[0]; 
return ({ const Value t246084 = E2_95049; ({ const Value t246085[] = {p2_95058, t_95051}; invoke(t246084, NM(277), SITE(160918), t246085, uint32_t(2)); }); });
}
// coatIn 155316
Value w18120(const Call& c) { (void)c;     Value v_95060 = c[0]; 
return (truthy(({ const Value t246088 = regex(TX(12719), ""); ({ const Value t246089[] = {v_95060}; invoke(t246088, NM(357), SITE(160923), t246089, uint32_t(1)); }); })) ? Value(num(v_95060)) : v_95060);
}
// function 155825
Value w18227(const Call& c) { (void)c;     Value c2_95262 = c[0]; 
return get(c2_95262, NM(1852), SITE(161888));
}
// side7 155867
Value w18249(const Call& c) { Globals& G = *now_; (void)c;   const Value r_95296 = c.fn->held_()[0];  const Value t247128 = c[0]; needObject(t247128); Value i_95303 = get(t247128, NM(302), SITE(162025)); Value coat3_95304 = get(t247128, NM(999), SITE(162026)); Value by2_95305 = get(t247128, NM(1752), SITE(162027)); Value name_95306 = c[1]; Value dial_95307 = c[2]; Value wait_95308 = c[3]; Value note2_95309 = c[4]; 
return glue({TX(15978), ({ const Value t247129[] = {made(SHAPE(2548), {i_95303, coat3_95304, by2_95305})}; call(G.pic_4916, undefined, t247129, uint32_t(1)); }), TX(13347), ({ const Value t247130[] = {name_95306}; call(G.h3_4923, undefined, t247130, uint32_t(1)); }), TX(16035), ({ const Value t247131[] = {note2_95309}; call(G.h3_4923, undefined, t247131, uint32_t(1)); }), TX(4413), (truthy(({ const Value t247134 = dial_95307; !truthy(t247134) ? t247134 : get(r_95296, NM(1920), SITE(162029)); })) ? glue({TX(16036), ({ const Value t247132 = dial_95307; ({ const Value t247133[] = {Value(2.0)}; invoke(t247132, NM(81), SITE(162028), t247133, uint32_t(1)); }); }), TX(16037)}) : TX(26)), TX(15405), ({ const Value t247135[] = {wait_95308}; call(G.h3_4923, undefined, t247135, uint32_t(1)); }), TX(16038)});
}
// function 155917
Value w18271(const Call& c) { (void)c;     Value l_95366 = c[0]; 
return Value(equal(get(l_95366, NM(997), SITE(162161)), TX(2795)));
}
// function 156753
Value w18363(const Call& c) { (void)c;     Value r_95495 = c[0]; 
return ({ const Value t247911 = r_95495; invoke(t247911, NM(1229), SITE(162780), nullptr, uint32_t(0)); });
}
// function 156836
Value w18378(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.keyT_5030 = Value(0.0));
(void)({ const Value t247974[] = {Value(false)}; call(G.power_5036, undefined, t247974, uint32_t(1)); });
return undefined;
}
// function 157219
Value w18461(const Call& c) { Globals& G = *now_; (void)c;     Value l_95574 = c[0]; Value n3_95575 = c[1]; 
return glue({TX(16309), n3_95575, TX(4448), (equal(n3_95575, get(G.S36_4958, NM(537), SITE(163165))) ? TX(1957) : TX(26)), TX(15971), get(l_95574, NM(18), SITE(163166)), (truthy(({ const bool t248301 = equal(n3_95575, get(G.S36_4958, NM(537), SITE(163167))); !t248301 ? Value(t248301) : lengthOf(({ const Value t248300[] = {n3_95575, call(G.ruled_5002, undefined, nullptr, uint32_t(0))}; call(G.changed_279, undefined, t248300, uint32_t(2)); }), SITE(163168)); })) ? TX(16310) : TX(26)), TX(16035), get(l_95574, NM(92), SITE(163169)), TX(15988)});
}
// only 157292
Value w18501(const Call& c) { (void)c;     Value o_95643 = c[0]; Value l_95644 = c[1]; 
return ({ const Value t248571 = global(NM(2), SITE(163441)); ({ const Value t248572[] = {({ const Value t248573 = l_95644; ({ const Value t248574[] = {Value(function(w18502, "", 1, {o_95643}, 2))}; invoke(t248573, NM(41), SITE(163442), t248574, uint32_t(1)); }); })}; invoke(t248571, NM(1062), SITE(163443), t248572, uint32_t(1)); }); });
}
// rules 157329
Value w18515(const Call& c) { Globals& G = *now_; (void)c;      
Value l_95651 = get(({ Value t248616 = G.LEVELS_278; element(t248616, get(G.S36_4958, NM(537), SITE(163464))); }), NM(328), SITE(163465));
return ({ const Value t248619 = ({ const Value t248617 = global(NM(2), SITE(163466)); ({ const Value t248618[] = {l_95651}; invoke(t248617, NM(557), SITE(163467), t248618, uint32_t(1)); }); }); ({ const Value t248620[] = {Value(function(w18516, "", 1, {l_95651}, 2))}; invoke(t248619, NM(426), SITE(163468), t248620, uint32_t(1)); }); });
}
// pages 157336
Value w18529(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(get(G.S36_4958, NM(2213), SITE(163527))) ? G.PAGES2_5084 : listed({listed({TX(4437), TX(14220)}), listed({TX(4440), TX(16579)}), listed({TX(4126), TX(13319)})}));
}
// function 157956
Value w18647(const Call& c) { (void)c;      
return f5420();
}
void endOf42() {}
extern const Place PLACES42[] = {{(const void*)f62, "figure.js:187 rect"},
{(const void*)w106, "figure.js:196 ball"},
{(const void*)w155, "figure.js:200 balls"},
{(const void*)w315, "germanydom.js:16 function"},
{(const void*)f323, "germanydom.js:38 r"},
{(const void*)w324, "germanydom.js:38 function"},
{(const void*)w332, "alpsview.js:14 function"},
{(const void*)f645, "fauna.js:283 leg3"},
{(const void*)f711, "stationroom.js:78 quad"},
{(const void*)w948, "stationlocal.js:121 function"},
{(const void*)w971, "stationlocal.js:131 function"},
{(const void*)w1011, "stationlocal.js:159 function"},
{(const void*)g1095, "stationwild.js:39 function"}, {(const void*)w1095, "stationwild.js:39 function"},
{(const void*)w1212, "stationrest.js:58 function"},
{(const void*)g1284, "stationmoonrest.js:35 function"}, {(const void*)w1284, "stationmoonrest.js:35 function"},
{(const void*)g1343, "stationmoon.js:19 function"}, {(const void*)w1343, "stationmoon.js:19 function"},
{(const void*)g1344, "stationmoon.js:19 function"}, {(const void*)w1344, "stationmoon.js:19 function"},
{(const void*)w1377, "stationmoon.js:31 function"},
{(const void*)w1396, "stationmoon.js:35 function"},
{(const void*)w1441, "africabeasts.js:102 function"},
{(const void*)f1716, "roadpaint.js:61 solid3"},
{(const void*)w1749, "roadpaint.js:81 function"},
{(const void*)f1799, "clouds.js:100 small9"},
{(const void*)w1832, "weather.js:186 function"},
{(const void*)f1869, "lightview.js:9 mist"},
{(const void*)w1879, "roadview.js:126 function"},
{(const void*)f1890, "roadview.js:216 r"},
{(const void*)f2038, "roadview.js:569 at11"},
{(const void*)f2064, "roadview.js:606 lum2"},
{(const void*)f2109, "roadview.js:155 part"},
{(const void*)f2117, "roadview.js:160 near32"},
{(const void*)w2151, "roadview.js:252 function"},
{(const void*)w2172, "roadview.js:267 asphaltOf"},
{(const void*)w2220, "roadview.js:730 function"},
{(const void*)f2226, "mould.js:11 at11"},
{(const void*)f2296, "stop.js:54 parkedAt"},
{(const void*)f2355, "asiaview.js:158 either3"},
{(const void*)w2618, "mooncity.js:66 tone"},
{(const void*)w2643, "mooncity.js:107 function"},
{(const void*)f2734, "mooncity.js:197 warmUp"},
{(const void*)f2803, "moonsky.js:47 comet"},
{(const void*)f2822, "moonrest.js:12 lockhouse"}, {(const void*)w2822, "moonrest.js:12 lockhouse"},
{(const void*)w2900, "moonlockview.js:89 function"},
{(const void*)f2912, "moonlockview.js:107 folk"},
{(const void*)w2932, "form3.js:19 function"},
{(const void*)f2998, "form3.js:103 lit6"},
{(const void*)f3001, "form3.js:106 skin2"},
{(const void*)w3055, "form3.js:179 function"},
{(const void*)w3129, "meet.js:9 wires"},
{(const void*)w3177, "moonview.js:38 function"},
{(const void*)f3184, "alpsvillage.js:33 piste"}, {(const void*)w3184, "alpsvillage.js:33 piste"},
{(const void*)f3198, "alpsland.js:41 Yb"}, {(const void*)w3198, "alpsland.js:41 Yb"},
{(const void*)f3297, "nevadaland.js:66 dumps"},
{(const void*)w3317, "nevadaland.js:125 function"},
{(const void*)f3386, "nevadacity.js:150 carpet"},
{(const void*)f3696, "floridaplaces.js:91 bayblock"}, {(const void*)w3696, "floridaplaces.js:91 bayblock"},
{(const void*)f3810, "japanroad.js:21 nearwall"},
{(const void*)w3854, "skin.js:22 function"},
{(const void*)f3896, "solid.js:19 f3"},
{(const void*)w3955, "solid.js:64 f3"},
{(const void*)f4139, "shopthings.js:70 engine"}, {(const void*)w4139, "shopthings.js:70 engine"},
{(const void*)w4180, "crash.js:132 function"},
{(const void*)w4218, "rival.js:23 function"},
{(const void*)w4397, "career.js:268 function"},
{(const void*)w4492, "career.js:664 function"},
{(const void*)w4569, "career.js:842 function"},
{(const void*)w4643, "shoprudy.js:37 function"},
{(const void*)w4644, "shoprudy.js:39 function"},
{(const void*)w4702, "shopunder.js:19 function"},
{(const void*)w4803, "shopollie.js:144 function"},
{(const void*)w4839, "shopdrive.js:41 function"},
{(const void*)w4864, "shophome.js:48 function"},
{(const void*)w4889, "shophome.js:63 function"},
{(const void*)w5063, "shopshed.js:263 function"},
{(const void*)w5150, "shopacts.js:39 function"},
{(const void*)f5179, "shopacts.js:71 drop"},
{(const void*)w5217, "shopacts.js:141 function"},
{(const void*)w5243, "shoplife.js:73 function"},
{(const void*)w5331, "shopbig.js:52 view"},
{(const void*)w5520, "roadshape.js:20 oursAt"},
{(const void*)w5579, "tune.js:18 dynoGrid"},
{(const void*)w5585, "draw.js:15 constructor"},
{(const void*)w5595, "draw.js:51 chip"},
{(const void*)w5852, "dials2.js:404 live"},
{(const void*)w5926, "dials.js:111 press"},
{(const void*)w6021, "dials.js:335 pos"},
{(const void*)w6200, "figure.js:54 dance"},
{(const void*)w6253, "figure.js:107 jack"},
{(const void*)w6349, "water.js:41 pick"},
{(const void*)w6354, "water.js:51 make"},
{(const void*)w6431, "germanchurches.js:6 tri"},
{(const void*)w6462, "germanydom.js:6 function"},
{(const void*)w6581, "alpsview.js:123 calves"},
{(const void*)w6634, "germanysights.js:10 wake2"},
{(const void*)w6679, "germanysights.js:106 paddle"},
{(const void*)w6684, "germanysights.js:114 manor"},
{(const void*)w6748, "germanyland.js:51 behind"},
{(const void*)w6837, "germanylittles.js:36 bikes"},
{(const void*)w6872, "germanylittles.js:96 function"},
{(const void*)w6896, "europe.js:23 birch"},
{(const void*)w7004, "roadfast.js:24 car"},
{(const void*)w7025, "roadfast.js:66 plan"},
{(const void*)w7075, "roadclose.js:87 function"},
{(const void*)w7090, "roadroom.js:18 meet"},
{(const void*)w7120, "roadhand.js:20 ahead"},
{(const void*)w7122, "roadhand.js:27 road"},
{(const void*)w7144, "roadhand.js:81 home"},
{(const void*)w7198, "fauna.js:10 function"},
{(const void*)w7233, "wildkin.js:92 function"},
{(const void*)w7263, "roadside.js:37 want"},
{(const void*)f7269, "roadside.js:48 grow3"},
{(const void*)w7360, "stationroom.js:54 function"},
{(const void*)w7378, "roadstop.js:95 shop"},
{(const void*)w7472, "stationlocal.js:39 group"},
{(const void*)w7474, "stationwild.js:4 door"},
{(const void*)g7484, "stationrest.js:30 function"}, {(const void*)w7484, "stationrest.js:30 function"},
{(const void*)w7486, "stationrest.js:31 function"},
{(const void*)w7491, "stationrest.js:37 truck"},
{(const void*)g7502, "stationplays.js:69 function"}, {(const void*)w7502, "stationplays.js:69 function"},
{(const void*)g7515, "stationplays.js:80 function"}, {(const void*)w7515, "stationplays.js:80 function"},
{(const void*)w7625, "stationlife.js:72 now"},
{(const void*)w7830, "stationlife.js:260 water"},
{(const void*)w7857, "roadsky.js:79 blink"},
{(const void*)w8107, "roadage.js:146 moon"},
{(const void*)w8154, "cloudpaint.js:115 pour"},
{(const void*)w8194, "leaf.js:5 size"},
{(const void*)w8258, "wild.js:8 when"},
{(const void*)w8295, "wild.js:72 gnome"},
{(const void*)w8299, "wild.js:78 things"},
{(const void*)w8324, "wild.js:120 function"},
{(const void*)w8331, "wild.js:135 function"},
{(const void*)f8340, "wild.js:145 wide3"},
{(const void*)w8348, "weatherview.js:5 pass"},
{(const void*)w8351, "weatherview.js:27 heavyOf"},
{(const void*)w8352, "weatherview.js:29 constructor"},
{(const void*)w8361, "weatherview.js:56 dress"},
{(const void*)w8449, "light.js:188 swing"},
{(const void*)w8570, "herd.js:6 constructor"},
{(const void*)w8596, "gallery.js:4 function"},
{(const void*)w8649, "mend.js:8 function"},
{(const void*)w8774, "asiaview.js:290 function"},
{(const void*)w8906, "japankit.js:100 sasa"},
{(const void*)w8932, "japantokyo.js:10 lookAt"},
{(const void*)f8945, "japantokyo.js:32 r"},
{(const void*)w8981, "backs.js:8 asia"},
{(const void*)w9033, "moonlock.js:29 stateOf"},
{(const void*)w9098, "moonstamp.js:68 hang"},
{(const void*)w9103, "moonstamp.js:73 furnace"},
{(const void*)w9138, "moontown.js:45 old"},
{(const void*)w9166, "moontown.js:73 cloth"},
{(const void*)w9229, "mooncity.js:16 b"},
{(const void*)w9342, "moonstation.js:66 glass"},
{(const void*)w9488, "moon.js:4 dim3"},
{(const void*)w9508, "moon.js:36 roof"},
{(const void*)w9579, "moon.js:98 lock"},
{(const void*)f9591, "moon.js:103 ro"}, {(const void*)w9591, "moon.js:103 ro"},
{(const void*)w9700, "moon.js:155 function"},
{(const void*)w9775, "form3.js:65 middle"},
{(const void*)w9821, "loose.js:5 rnd2"},
{(const void*)w9824, "loose.js:23 aside2"},
{(const void*)w9898, "scene.js:79 function"},
{(const void*)f9958, "scene.js:128 Q"},
{(const void*)w10054, "scene.js:249 function"},
{(const void*)w10067, "moonview.js:18 function"},
{(const void*)f10069, "moonview.js:19 side7"},
{(const void*)w10081, "moonview.js:53 light"},
{(const void*)f10091, "moonview.js:72 quad"},
{(const void*)w10184, "alpssights.js:100 cliffabbey"},
{(const void*)w10246, "alpsland.js:5 lago"},
{(const void*)w10296, "alpsregions.js:5 autumn"},
{(const void*)w10402, "nevadaview.js:9 pane3"},
{(const void*)w10480, "nevadaview.js:225 function"},
{(const void*)w10505, "nevadaview.js:262 mustangs"},
{(const void*)w10513, "nevadaview.js:268 roadrunner"},
{(const void*)w10531, "nevadaview.js:284 stall"},
{(const void*)w10607, "nevadaland.js:102 LIT3"},
{(const void*)w10781, "nevadasights.js:125 runwayjets"},
{(const void*)w10787, "nevadasights.js:130 function"},
{(const void*)w10801, "nevadasights.js:146 function"},
{(const void*)w10995, "nevadacity.js:47 irontower"},
{(const void*)w11014, "nevadacity.js:79 function"},
{(const void*)f11263, "africaview.js:29 herd"},
{(const void*)w11366, "stalls.js:38 board6"},
{(const void*)w11538, "asiaplaces.js:241 function"},
{(const void*)w11554, "africaplaces.js:8 shadow2"},
{(const void*)w11560, "africaplaces.js:17 ridge3"},
{(const void*)w11590, "africaplaces.js:134 ropebridge"},
{(const void*)w11593, "africaplaces.js:134 function"},
{(const void*)w11770, "asiabazaar.js:30 flowers"},
{(const void*)w11797, "asiabazaar.js:58 function"},
{(const void*)w11855, "asia.js:142 function"},
{(const void*)w12071, "floridaplaces.js:25 bayway"},
{(const void*)w12072, "floridaplaces.js:29 low5"},
{(const void*)f12094, "floridaplaces.js:149 s2"},
{(const void*)w12113, "floridaplaces.js:167 wallart"},
{(const void*)w12136, "floridaplaces.js:194 function"},
{(const void*)w12219, "floridaplaces.js:276 son"},
{(const void*)w12444, "japanplaces.js:80 redbridge"},
{(const void*)w12578, "japanlittles.js:134 logs"},
{(const void*)w12684, "sky.js:42 show"},
{(const void*)w12982, "traffic.js:465 nose"},
{(const void*)w13025, "traffic.js:517 nose"},
{(const void*)w13069, "traffic.js:612 lid"},
{(const void*)w13157, "eight.js:168 rear"},
{(const void*)w13213, "young.js:7 curve2"},
{(const void*)w13304, "young.js:609 rear"},
{(const void*)w13319, "young.js:725 draw"},
{(const void*)w13327, "street.js:5 sec2"},
{(const void*)f13455, "icons.js:498 X"},
{(const void*)f13530, "cars3.js:459 q2"},
{(const void*)w13560, "cars2.js:271 rear"},
{(const void*)w13658, "hoods.js:91 draw"},
{(const void*)w13765, "fall.js:8 constructor"},
{(const void*)w13774, "fall.js:35 trail"},
{(const void*)w13904, "clocks.js:163 on"},
{(const void*)w13946, "clocks.js:276 lcd"},
{(const void*)w13990, "room.js:39 ground"},
{(const void*)w14137, "glass.js:3 clamp13"},
{(const void*)w14180, "shopthings.js:1 TAU"},
{(const void*)w14224, "shopthings.js:1 silencer"},
{(const void*)w14376, "shopwrecks.js:96 plan"},
{(const void*)w14523, "scene.js:478 canopy"},
{(const void*)w14556, "scene.js:597 function"},
{(const void*)w14577, "scene.js:660 flames"},
{(const void*)w14686, "order.js:3 inPlay"},
{(const void*)w14690, "order.js:4 function"},
{(const void*)w14698, "order.js:15 row4"},
{(const void*)w14708, "profile.js:8 get"},
{(const void*)w14727, "names.js:6 called"},
{(const void*)w14751, "garage.js:48 function"},
{(const void*)f14754, "garage.js:52 set7"},
{(const void*)w14831, "crowd.js:211 react"},
{(const void*)w14834, "crowd.js:217 function"},
{(const void*)w14860, "crowd.js:251 hush"},
{(const void*)w14883, "crowd.js:287 fade"},
{(const void*)w15030, "surroundlife.js:148 function"},
{(const void*)w15226, "surround.js:144 function"},
{(const void*)w15246, "surround.js:162 function"},
{(const void*)w15251, "surround.js:163 function"},
{(const void*)w15265, "surround.js:166 function"},
{(const void*)w15664, "roadaid.js:9 constructor"},
{(const void*)w15713, "tour.js:68 settle"},
{(const void*)f15755, "tour.js:181 put5"},
{(const void*)w15758, "tour.js:181 function"},
{(const void*)w15768, "tilt.js:15 function"},
{(const void*)w15799, "pad.js:54 rumble"},
{(const void*)w15870, "career.js:193 baseOf2"},
{(const void*)w15953, "career.js:426 function"},
{(const void*)w15995, "career.js:456 title"},
{(const void*)w16034, "career.js:505 stop"},
{(const void*)w16122, "career.js:590 on"},
{(const void*)w16160, "career.js:750 nth"},
{(const void*)w16195, "career.js:876 function"},
{(const void*)w16489, "shopway.js:3 S15"},
{(const void*)w16513, "shopollie.js:1 LIVE"},
{(const void*)w16548, "shopunder.js:14 lies2"},
{(const void*)w16842, "shophome.js:90 function"},
{(const void*)w16865, "shophome.js:100 function"},
{(const void*)w16917, "shophome.js:146 function"},
{(const void*)w17103, "shoplife.js:20 function"},
{(const void*)w17134, "shoplife.js:28 function"},
{(const void*)w17169, "shoplife.js:38 function"},
{(const void*)w17246, "shopvoice.js:60 function"},
{(const void*)w17316, "shop.js:33 ends"},
{(const void*)w17388, "shop.js:105 idler"},
{(const void*)w17395, "shop.js:110 extras"},
{(const void*)w17444, "shopview.js:44 function"},
{(const void*)w17480, "shopdeal.js:54 function"},
{(const void*)w17547, "shopfilm.js:37 sound"},
{(const void*)w17579, "firstplaces.js:16 wet5"},
{(const void*)w17602, "firstplaces.js:68 function"},
{(const void*)w17607, "firstplaces.js:77 live"},
{(const void*)w17650, "firstplaces.js:143 base"},
{(const void*)w17656, "firstplaces.js:158 function"},
{(const void*)w17721, "firstevening.js:135 glass"},
{(const void*)w17739, "firstevening.js:161 mug"},
{(const void*)f17806, "tin.js:53 make6"},
{(const void*)w17892, "weekcard.js:24 function"},
{(const void*)w17955, "weekcard.js:97 heardshop"},
{(const void*)w17983, "weekcard.js:112 function"},
{(const void*)w18050, "weekcard.js:157 back"},
{(const void*)w18118, "weekcard.js:207 function"},
{(const void*)w18120, "careerview.js:8 coatIn"},
{(const void*)w18227, "careerview.js:183 function"},
{(const void*)w18249, "careerview.js:198 side7"},
{(const void*)w18271, "careerview.js:231 function"},
{(const void*)w18363, "main.js:214 function"},
{(const void*)w18378, "main.js:225 function"},
{(const void*)w18461, "main.js:296 function"},
{(const void*)w18501, "main.js:329 only"},
{(const void*)w18515, "main.js:337 rules"},
{(const void*)w18529, "main.js:340 pages"},
{(const void*)w18647, "main.js:430 function"},
{(const void*)endOf42, nullptr}};
extern const size_t PLACED42 = sizeof PLACES42 / sizeof(Place);
