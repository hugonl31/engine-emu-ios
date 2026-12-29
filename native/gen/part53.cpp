#include "game.hpp"
// function 14723
Value w241(const Call& c) { (void)c;   const double A3_8202 = num(c.fn->held_()[0]); const double G14_8198 = num(c.fn->held_()[1]);  Value q2_8211 = c[0]; 
return Value(((equal(get(q2_8211, NM(9), SITE(2400)), TX(97)) && less(Value(A3_8202), add(get(q2_8211, NM(81), SITE(2401)), Value(120.0)), 1)) && ((A3_8202 + G14_8198) < (num(get(q2_8211, NM(82), SITE(2402))) - 130.0))));
}
// function 18260
Value w444(const Call& c) { (void)c;   const Value c2_9317 = c.fn->held_()[0];  Value p_9334 = c[0]; Value i_9335 = c[1]; 
return ({ const Value t5877 = c2_9317; const Value t5878 = element(t5877, (truthy(i_9335) ? TX(87) : TX(88))); ({ const Value t5879[] = {element(p_9334, 0.0), element(p_9334, 1.0)}; call(t5878, t5877, t5879, uint32_t(2)); }); });
}
// ext 22372
Value w520(const Call& c) { (void)c;   const Value x_9750 = c.fn->held_()[0]; const Value y_9751 = c.fn->held_()[1]; const Value area5_9745 = c.fn->held_()[2]; const Value line8_9743 = c.fn->held_()[3]; const Value c2_9739 = c.fn->held_()[4]; const Value w_9740 = c.fn->held_()[5];   
(void)({ double t7073 = (num(x_9750) - 0.07); f494(Value(t7073), Value((num(y_9751) - 0.4)), 0.14, 0.36, TX(348), undefined, area5_9745); });
(void)({ double t7074 = (num(x_9750) - 0.03); f494(Value(t7074), Value((num(y_9751) - 0.04)), 0.06, 0.06, TX(349), Value(false), area5_9745); });
(void)f495(listed({listed({x_9750, y_9751}), listed({add(x_9750, Value(0.1)), add(y_9751, Value(0.08))}), listed({add(x_9750, Value(0.22)), add(y_9751, Value(0.04))})}), 0.03, TX(349), line8_9743, c2_9739, w_9740);
return undefined;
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
// at22 25068
Value f665(double X_10553, double Y_10554, Value N8_10519, double turn4_10520) { Globals& G = *now_; 
return listed({Value(({ Value t10412 = ({ Value t10410 = element(N8_10519, 0.0); add(t10410, Value((X_10553 * num(({ const Value t10409[] = {Value(turn4_10520)}; call(G.cos4_741, undefined, t10409, uint32_t(1)); }))))); }); (num(t10412) - (Y_10554 * num(({ const Value t10411[] = {Value(turn4_10520)}; call(G.sin4_740, undefined, t10411, uint32_t(1)); })))); })), ({ Value t10416 = ({ Value t10414 = element(N8_10519, 1.0); add(t10414, Value((X_10553 * num(({ const Value t10413[] = {Value(turn4_10520)}; call(G.sin4_740, undefined, t10413, uint32_t(1)); }))))); }); add(t10416, Value((Y_10554 * num(({ const Value t10415[] = {Value(turn4_10520)}; call(G.cos4_741, undefined, t10415, uint32_t(1)); }))))); })});
}
// F6 26443
Value f700(Value v_10903, Value a2_10904, Value css11_10878, Value I2_10893, Value T4_10871, Value n3_10883) { 
return ({ const Value t11698[] = {f698(v_10903, T4_10871, n3_10883), a2_10904}; call(css11_10878, undefined, t11698, uint32_t(2)); });
}
// poly 26803
Value w742(const Call& c) { (void)c; Value self = c.self;  const Value c2_11127 = c.fn->held_()[0]; const Value css11_11129 = c.fn->held_()[1]; const Value ink_11126 = c.fn->held_()[2];  Value p_11152 = c[0]; Value fill_11153 = c[1]; Value t11943 = c[2]; if (t11943.undef()) t11943 = Value(true); Value stroke_11154 = t11943; Value t11944 = c[3]; if (t11944.undef()) t11944 = Value(1.0); Value al_11155 = t11944; 
(void)({ const Value t11945 = c2_11127; invoke(t11945, NM(132), SITE(7665), nullptr, uint32_t(0)); });
(void)({ const Value t11946 = p_11152; ({ const Value t11947[] = {Value(function(w743, "", 2, {c2_11127, self}, 2))}; invoke(t11946, NM(12), SITE(7666), t11947, uint32_t(1)); }); });
(void)({ const Value t11948 = c2_11127; invoke(t11948, NM(137), SITE(7667), nullptr, uint32_t(0)); });
if (truthy(fill_11153)) {
{
(void)({ const Value t11950 = ({ const Value t11949[] = {fill_11153, al_11155}; call(css11_11129, undefined, t11949, uint32_t(2)); }); set(c2_11127, NM(49), t11950, SITE(7668)); t11950; });
(void)({ const Value t11951 = c2_11127; invoke(t11951, NM(134), SITE(7669), nullptr, uint32_t(0)); });
}
}
if (truthy(stroke_11154)) {
{
(void)({ const Value t11952 = ink_11126; set(c2_11127, NM(131), t11952, SITE(7670)); t11952; });
(void)({ const double t11953 = 1.0; set(c2_11127, NM(135), Value(t11953), SITE(7671)); t11953; });
(void)({ const Value t11954 = c2_11127; invoke(t11954, NM(136), SITE(7672), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 26842
Value w749(const Call& c) { Globals& G = *now_; (void)c;   const Value world_11186 = c.fn->held_()[0]; const Value i_11179 = c.fn->held_()[1]; const Value K_11178 = c.fn->held_()[2]; const Value T4_11191 = c.fn->held_()[3]; const Value box10_11188 = c.fn->held_()[4];  Value B8_11192 = c[0]; 
Value R3_11193 = ({ const Value t12025[] = {world_11186, i_11179}; call(G.roomOf_880, undefined, t12025, uint32_t(2)); });
if (truthy(R3_11193)) {
(void)({ const Value t12026[] = {K_11178, B8_11192, T4_11191, R3_11193, made(SHAPE(86), {({ const Value t12027 = get(i_11179, NM(72), SITE(7713)); truthy(t12027) ? t12027 : Value(1.0); }), Value(array()), box10_11188})}; call(G.drawRoom_5312, undefined, t12026, uint32_t(5)); });
}
return undefined;
}
// function 27548
Value w787(const Call& c) { (void)c;   const Value look7_11344 = c.fn->held_()[0]; const Value P14_11345 = c.fn->held_()[1]; const Value x_11374 = c.fn->held_()[2];  Value K2_11376 = c[0]; Value B8_11377 = c[1]; 
return (truthy(get(look7_11344, NM(861), SITE(8024))) ? ({ const Value t12449 = look7_11344; ({ const Value t12450[] = {K2_11376, B8_11377, look7_11344, P14_11345, x_11374, Value(0.0)}; invoke(t12449, NM(861), SITE(8023), t12450, uint32_t(6)); }); }) : f813(B8_11377, look7_11344, P14_11345, x_11374, 0.0));
}
// function 28675
Value w936(const Call& c) { (void)c;   const Value S37_11784 = c.fn->held_()[0]; const Value T4_11786 = c.fn->held_()[1];  Value i_11790 = c[0]; 
return ({ const Value t14516 = S37_11784; ({ const Value t14517[] = {element(T4_11786, 0.0), null, made(SHAPE(185), {({ Value t14518 = add(get(S37_11784, NM(0), SITE(9287)), Value(1.2)); add(t14518, Value((num(i_11790) * 0.3))); }), Value((num(get(S37_11784, NM(74), SITE(9288))) - 0.06))})}; invoke(t14516, NM(889), SITE(9289), t14517, uint32_t(3)); }); });
}
// function 28785
static Sleeper g958(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_11830 = c[0]; 
const Value t14711 = listOf(({ const Value t14710[] = {S37_11830, listed({TX(699), TX(653), TX(660)}), Value(2.0)}; call(G.group_920, undefined, t14710, uint32_t(3)); })); Value a2_11831 = element(t14711, 0.0); Value b_11832 = element(t14711, 1.0);
(void)(co_await Each{({ const Value t14712 = S37_11830; ({ const Value t14713[] = {({ const Value t14714 = a2_11831; ({ const Value t14715[] = {add(get(S37_11830, NM(0), SITE(9427)), Value(1.5)), get(S37_11830, NM(74), SITE(9428))}; invoke(t14714, NM(886), SITE(9429), t14715, uint32_t(2)); }); }), ({ const Value t14716 = b_11832; ({ const Value t14717[] = {Value((num(get(S37_11830, NM(0), SITE(9430))) - 1.5)), get(S37_11830, NM(74), SITE(9431))}; invoke(t14716, NM(886), SITE(9432), t14717, uint32_t(2)); }); })}; invoke(t14712, NM(232), SITE(9433), t14713, uint32_t(2)); }); })});
(void)({ const double t14718 = (-1.0); set(a2_11831, NM(85), Value(t14718), SITE(9434)); t14718; });
(void)({ const double t14719 = 1.0; set(b_11832, NM(85), Value(t14719), SITE(9435)); t14719; });
Value o_11833 = ({ const Value t14720 = S37_11830; ({ const Value t14721[] = {TX(926), get(S37_11830, NM(0), SITE(9436)), get(S37_11830, NM(74), SITE(9437)), made(SHAPE(177), {TX(1020)})}; invoke(t14720, NM(895), SITE(9438), t14721, uint32_t(4)); }); });
{ double i_11834 = 0.0;
for (; (i_11834 < 10.0); (i_11834 = (i_11834 + 1.0))) {
{
const Value t14723 = listOf((truthy(double(i32(i_11834) & i32(1.0))) ? listed({a2_11831, b_11832}) : listed({b_11832, a2_11831}))); Value p_11835 = element(t14723, 0.0); Value q2_11836 = element(t14723, 1.0);
(void)({ const Value t14724 = S37_11830; ({ const Value t14725[] = {TX(926), Value((-24.0)), p_11835}; invoke(t14724, NM(870), SITE(9439), t14725, uint32_t(3)); }); });
(void)({ const Value t14726 = S37_11830; ({ const Value t14727[] = {({ const Value t14728 = p_11835; ({ const Value t14729[] = {({ const Value t14730 = S37_11830; ({ const Value t14731[] = {TX(746), TX(931), TX(1021)}; invoke(t14730, NM(887), SITE(9440), t14731, uint32_t(3)); }); }), Value(0.8)}; invoke(t14728, NM(890), SITE(9441), t14729, uint32_t(2)); }); })}; invoke(t14726, NM(283), SITE(9442), t14727, uint32_t(1)); }); });
double t_11837 = 0.0;
while ((t_11837 < 1.0)) {
{
(void)(t_11837 = ({ double t14732 = t_11837; (t14732 + (num((co_await Rest{undefined})) / 1.0)); }));
(void)({ const Value t14736 = ({ Value t14735 = get(p_11835, NM(0), SITE(9443)); add(t14735, Value(({ double t14734 = ({ Value t14733 = get(q2_11836, NM(0), SITE(9444)); (num(t14733) - num(get(p_11835, NM(0), SITE(9445)))); }); (t14734 * t_11837); }))); }); set(o_11833, NM(0), t14736, SITE(9446)); t14736; });
(void)({ const double t14738 = (0.7 + ({ double t14737 = (7.0 * t_11837); (t14737 * (1.0 - t_11837)); })); set(o_11833, NM(603), Value(t14738), SITE(9447)); t14738; });
}
}
}
} }
(void)({ const double t14739 = 0.0; set(o_11833, NM(603), Value(t14739), SITE(9448)); t14739; });
(void)(co_await Each{({ const Value t14740 = S37_11830; ({ const Value t14741[] = {({ const Value t14742 = a2_11831; ({ const Value t14743[] = {TX(712), Value(2.0)}; invoke(t14742, NM(890), SITE(9449), t14743, uint32_t(2)); }); }), ({ const Value t14744 = b_11832; ({ const Value t14745[] = {TX(907), Value(2.0)}; invoke(t14744, NM(890), SITE(9450), t14745, uint32_t(2)); }); })}; invoke(t14740, NM(232), SITE(9451), t14741, uint32_t(2)); }); })});
(void)({ const bool t14746 = true; set(o_11833, NM(896), Value(t14746), SITE(9452)); t14746; });
(void)(co_await Each{({ const Value t14747 = S37_11830; ({ const Value t14748[] = {({ const Value t14749 = a2_11831; ({ const Value t14750[] = {Value(1.0)}; invoke(t14749, NM(892), SITE(9453), t14750, uint32_t(1)); }); }), ({ const Value t14751 = b_11832; ({ const Value t14752[] = {Value((-1.0))}; invoke(t14751, NM(892), SITE(9454), t14752, uint32_t(1)); }); })}; invoke(t14747, NM(232), SITE(9455), t14748, uint32_t(2)); }); })});
co_return undefined;
}
Value w958(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g958(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 28869
Value w971(const Call& c) { (void)c;   const Value S37_11854 = c.fn->held_()[0];  Value a2_11860 = c[0]; Value i_11861 = c[1]; 
return ({ const Value t14934 = a2_11860; ({ const Value t14935[] = {Value(({ Value t14936 = add(get(S37_11854, NM(0), SITE(9577)), Value(1.2)); (num(t14936) - (num(i_11861) * 0.8)); })), get(S37_11854, NM(74), SITE(9578))}; invoke(t14934, NM(886), SITE(9579), t14935, uint32_t(2)); }); });
}
// function 29604
Value w1072(const Call& c) { (void)c;   const Value S37_12089 = c.fn->held_()[0];  Value i_12093 = c[0]; 
return ({ const Value t16610 = S37_12089; ({ const Value t16611[] = {TX(1116), null, made(SHAPE(173), {Value(({ double t16612 = (num(element(get(S37_12089, NM(288), SITE(10681)), 0.0)) - 1.0); (t16612 - (num(i_12093) * 0.8)); })), Value((num(get(S37_12089, NM(74), SITE(10682))) - 0.06)), Value((truthy(i_12093) ? 0.75 : 1.0))})}; invoke(t16610, NM(889), SITE(10683), t16611, uint32_t(3)); }); });
}
// lob 31141
static Sleeper g1248(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_12516 = c[0]; Value p_12517 = c[1]; Value x12_12518 = c[2]; Value up1_12519 = c[3]; Value high4_12520 = c[4]; 
Value x02_12521 = get(p_12517, NM(0), SITE(12757)); Value u0_12522 = ({ const Value t19701 = get(p_12517, NM(603), SITE(12758)); truthy(t19701) ? t19701 : Value(0.0); }); double g_12523 = 1.62; double T1_12524 = std::sqrt(((2.0 * num(high4_12520)) / g_12523)); double T22_12525 = std::sqrt(((2.0 * (num(add(high4_12520, u0_12522)) - num(up1_12519))) / g_12523)); double T4_12526 = (T1_12524 + T22_12525); double v_12527 = (g_12523 * T1_12524);
double t_12528 = 0.0;
while ((t_12528 < T4_12526)) {
{
(void)(t_12528 = Jmin(T4_12526, num(({ double t19702 = t_12528; add(Value(t19702), (co_await Rest{undefined})); }))));
(void)({ const Value t19704 = add(x02_12521, Value((({ double t19703 = (num(x12_12518) - num(x02_12521)); (t19703 * t_12528); }) / T4_12526))); set(p_12517, NM(0), t19704, SITE(12759)); t19704; });
(void)({ const double t19708 = ({ Value t19707 = (less(up1_12519, u0_12522, 0) ? up1_12519 : Value(0.0)); Jmax(num(t19707), ({ Value t19706 = add(u0_12522, Value((v_12527 * t_12528))); (num(t19706) - ({ double t19705 = ((g_12523 / 2.0) * t_12528); (t19705 * t_12528); })); })); }); set(p_12517, NM(603), Value(t19708), SITE(12760)); t19708; });
}
}
(void)({ const Value t19709 = up1_12519; set(p_12517, NM(603), t19709, SITE(12761)); t19709; });
co_return Value(T4_12526);
}
Value w1248(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1248(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34625
Value w1416(const Call& c) { (void)c;     Value e_13129 = c[0]; 
return ({ const Value t22675 = ({ const Value t22673 = Value(Jmax(0.0, Jmin(255.0, Jround(num(e_13129))))); ({ const Value t22674[] = {Value(16.0)}; invoke(t22673, NM(954), SITE(14736), t22674, uint32_t(1)); }); }); ({ const Value t22676[] = {Value(2.0), TX(33)}; invoke(t22675, NM(955), SITE(14737), t22676, uint32_t(2)); }); });
}
// head5 35925
Value f1425(Value f3_13244, Value c2_13187, Value q2_13193, double turn4_13212, double bob_13206) { 
return f1424(Value(function(w1426, "", 0, {c2_13187, q2_13193, Value(turn4_13212), f3_13244}, 2)), c2_13187, bob_13206);
}
// function 40730
Value w1498(const Call& c) { (void)c;   const Value items_13863 = c.fn->held_()[0];  Value t_13906 = c[0]; Value i_13907 = c[1]; 
if (!truthy(get(t_13906, NM(171), SITE(16007)))) {
return undefined;
}
Value a2_13908 = element(items_13863, (num(i_13907) - 1.0)); Value z_13909 = element(items_13863, (num(i_13907) - 2.0));
double h4_13910 = (truthy(get(a2_13908, NM(994), SITE(16013))) ? std::atan2((-1.0), 0.0) : ({ double t24370 = ({ double t24369 = ({ Value t24367 = get(a2_13908, NM(33), SITE(16008)); (num(t24367) - num(get(z_13909, NM(33), SITE(16009)))); }); std::atan2(t24369, ({ Value t24368 = get(a2_13908, NM(0), SITE(16010)); (num(t24368) - num(get(z_13909, NM(0), SITE(16011)))); })); }); (t24370 + (2.0 * std::atan(num(get(a2_13908, NM(169), SITE(16012)))))); }));
double q2_13911 = (({ double t24373 = ({ Value t24371 = get(t_13906, NM(33), SITE(16014)); (num(t24371) - num(get(a2_13908, NM(33), SITE(16015)))); }); std::atan2(t24373, ({ Value t24372 = get(t_13906, NM(0), SITE(16016)); (num(t24372) - num(get(a2_13908, NM(0), SITE(16017)))); })); }) - h4_13910);
(void)(q2_13911 = ({ double t24374 = std::sin(q2_13911); std::atan2(t24374, std::cos(q2_13911)); }));
(void)({ const double t24375 = std::tan((q2_13911 / 2.0)); set(t_13906, NM(169), Value(t24375), SITE(16018)); t24375; });
return undefined;
}
// function 41335
Value w1567(const Call& c) { (void)c;     Value h4_14346 = c[0]; 
return ({ const Value t25291[] = {h4_14346, Value(16.0)}; call(global(NM(1075), SITE(16682)), undefined, t25291, uint32_t(2)); });
}
// Yb 42601
double f1632(Value e_14728, Value X_14729, Value q2_14662, double mid6_14688, Value dip2_14687, Value sd_14685) { Globals& G = *now_; 
return ({ double t26875 = ({ double t26872 = ({ double t26871 = (num(e_14728) * 1.35); (t26871 + (0.7 * num(({ const Value t26870[] = {get(q2_14662, NM(78), SITE(17765)), e_14728}; call(G.hash_29, undefined, t26870, uint32_t(2)); })))); }); (t26872 + ((num(X_14729) - mid6_14688) * num(dip2_14687))); }); (t26875 + (0.5 * num(({ const Value t26873[] = {sd_14685, Value(995.0), Value(({ double t26874 = (num(X_14729) / 14.0); (t26874 + (num(e_14728) * 0.3)); }))}; call(G.noise_30, undefined, t26873, uint32_t(3)); })))); });
}
// function 43947
Value w1742(const Call& c) { (void)c;   const Value z0_15402 = c.fn->held_()[0]; const Value Q_15262 = c.fn->held_()[1]; const Value c2_15250 = c.fn->held_()[2]; const Value PX_15251 = c.fn->held_()[3]; const Value X02_15264 = c.fn->held_()[4]; const Value dX_15266 = c.fn->held_()[5]; const Value PY_15252 = c.fn->held_()[6]; const Value P14_15267 = c.fn->held_()[7]; const double a2_15404 = num(c.fn->held_()[8]);  Value i_15408 = c[0]; Value n3_15409 = c[1]; 
Value z_15410 = ({ const Value t27768[] = {element(Q_15262, i_15408)}; call(z0_15402, undefined, t27768, uint32_t(1)); });
(void)({ const Value t27769 = c2_15250; const Value t27770 = element(t27769, (truthy(n3_15409) ? TX(87) : TX(88))); ({ const Value t27771[] = {({ const Value t27772[] = {add(X02_15264, Value((num(i_15408) * num(dX_15266)))), z_15410}; call(PX_15251, undefined, t27772, uint32_t(2)); }), ({ const Value t27773[] = {add(element(P14_15267, i_15408), Value(a2_15404)), z_15410}; call(PY_15252, undefined, t27773, uint32_t(2)); })}; call(t27770, t27769, t27771, uint32_t(2)); }); });
return undefined;
}
// mean 45016
double f1783(double i_16011, double j_16012, double r__15964, Value Q_15963) { Globals& G = *now_; 
double a3_16013 = Jmax(0.0, (i_16011 - r__15964)); double b_16014 = Jmin(G.GW_1222, ((i_16011 + r__15964) + 1.0)); double e_16015 = Jmax(0.0, (j_16012 - r__15964)); double g_16016 = Jmin(G.GH_1223, ((j_16012 + r__15964) + 1.0)); double W__16017 = (G.GW_1222 + 1.0);
return (num(({ double t28871 = ({ double t28870 = ({ Value t28869 = element(Q_15963, ((g_16016 * W__16017) + b_16014)); (num(t28869) - num(element(Q_15963, ((e_16015 * W__16017) + b_16014)))); }); (t28870 - num(element(Q_15963, ((g_16016 * W__16017) + a3_16013)))); }); add(Value(t28871), element(Q_15963, ((e_16015 * W__16017) + a3_16013))); })) / ((b_16014 - a3_16013) * (g_16016 - e_16015)));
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
// function 47540
Value w1827(const Call& c) { (void)c;     Value p_16568 = c[0]; 
return element(p_16568, 1.0);
}
// col 48687
Value f1837(Value x_16744, Value out7_16745, double o_16746, Value SL__16747, Value az_16589, Value angle_16583, double D9_16582) { Globals& G = *now_; if (missing(SL__16747)) SL__16747 = G.SL_1345; 
double da_16748 = ({ double t30160 = std::fabs((num(az_16589) - num(({ const Value t30159[] = {x_16744}; call(angle_16583, undefined, t30159, uint32_t(1)); })))); Jmod(t30160, G.TAU28_1314); });
if ((da_16748 > M_PI)) {
(void)(da_16748 = ({ double t30161 = G.TAU28_1314; (t30161 - da_16748); }));
}
Value i_16749 = ({ const Value t30162[] = {G.VA_1306, Value((da_16748 / D9_16582)), G.W4_1327}; call(G.near4_1326, undefined, t30162, uint32_t(3)); });
{ double v_16750 = 0.0;
for (; ({ double t30164 = v_16750; less(Value(t30164), G.NV_1317, 0); }); (v_16750 = (v_16750 + 1.0))) {
{
double l_16751 = 0.0; double a2_16752 = 0.0; double b_16753 = 0.0;
{ double k_16754 = 0.0;
for (; (k_16754 < 4.0); (k_16754 = (k_16754 + 1.0))) {
{
Value w_16755 = ({ Value t30166 = G.W4_1327; element(t30166, k_16754); });
if (!truthy(w_16755)) {
continue;
}
double j_16756 = (({ double t30168 = (num(add(Value(({ double t30167 = v_16750; (t30167 * num(G.NA_1318)); })), i_16749)) - 1.0); (t30168 + k_16754); }) * 3.0);
(void)(l_16751 = ({ double t30169 = l_16751; (t30169 + (num(w_16755) * num(element(SL__16747, j_16756)))); }));
(void)(a2_16752 = ({ double t30170 = a2_16752; (t30170 + (num(w_16755) * num(element(SL__16747, (j_16756 + 1.0))))); }));
(void)(b_16753 = ({ double t30171 = b_16753; (t30171 + (num(w_16755) * num(element(SL__16747, (j_16756 + 2.0))))); }));
}
} }
(void)({ double t30173 = (o_16746 + (v_16750 * 3.0)); ({ const double t30172 = l_16751; put(out7_16745, Value(t30173), Value(t30172)); t30172; }); });
(void)({ double t30175 = ((o_16746 + (v_16750 * 3.0)) + 1.0); ({ const double t30174 = a2_16752; put(out7_16745, Value(t30175), Value(t30174)); t30174; }); });
(void)({ double t30177 = ((o_16746 + (v_16750 * 3.0)) + 2.0); ({ const double t30176 = b_16753; put(out7_16745, Value(t30177), Value(t30176)); t30176; }); });
}
} }
return undefined;
}
// function 51242
Value w1935(const Call& c) { (void)c;   Box* c2_17093 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t33434 = c2_17093->v; invoke(t33434, NM(134), SITE(21640), nullptr, uint32_t(0)); });
}
// function 52557
Value w2016(const Call& c) { (void)c;   const double X_18495 = num(c.fn->held_()[0]);  Value b_18497 = c[0]; 
return Value(((X_18495 > (num(get(b_18497, NM(81), SITE(22635))) - 2.0)) && less(Value(X_18495), add(get(b_18497, NM(82), SITE(22636)), Value(2.0)), 0)));
}
// function 53482
Value w2090(const Call& c) { Globals& G = *now_; (void)c;   Box* j_19023 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double G14_18924 = num(c.fn->held_()[1]);  Value i_19030 = c[0]; 
return Value(({ double t36665 = std::fabs(({ double t36664 = (num(add(j_19023->v, Value(0.5))) * G14_18924); (t36664 - num(get(i_19030, NM(81), SITE(23504)))); })); less(Value(t36665), add(get(G.STOP_527, NM(127), SITE(23505)), Value(G14_18924)), 0); }));
}
// draw 50418
Value w2155(const Call& c) { (void)c;   const Value b_19260 = c.fn->held_()[0]; Box* keep4_17197 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* big3_17190 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* turn4_17110 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* sunX_17131 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* view10_17127 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* along3_17294 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* inTunnel_17203 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* c2_17093 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value box10_17094 = c.fn->held_()[9]; Box* right_17124 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value world_17095 = c.fn->held_()[11]; Box* land_17111 = reinterpret_cast<Box*>(c.fn->held_()[12].b); const Value st4_17096 = c.fn->held_()[13]; Box* s2_17116 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* v_17103 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* vel_17102 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* f3_17114 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* k_17113 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* dz_17106 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PX_17125 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PY_17126 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_17119 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_17122 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bot_17123 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X02_17221 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X12_17222 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* L2_17146 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* line8_17182 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* pale2_17181 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* white2_17140 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here3_17117 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* time_17108 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* sky2_17128 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* lamps3_17159 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lampK_17156 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* glare_17161 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* thick_17163 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* win3_17166 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* hour_17162 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* dew_17189 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* doy_17135 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* sunEl_17129 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* bare6_17137 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* autumn2_17136 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* snow2_17138 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* ra_17141 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* rb_17142 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rt_17143 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* RG_17107 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* now3_17168 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* own8_17101 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* len_17112 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* water5_17202 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* seaNow_17211 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* FARS2_17216 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* motor_17217 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* tone3_17186 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* across2_17255 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* airy2_17184 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* frost_17176 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* dry6_17177 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* ground4_17179 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* rock2_17180 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* smear_17187 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* ride4_17329 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* veh_17331 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* folk3_17287 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* lives_17283 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* herd_17291 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* animal_17289 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* stroll2_17288 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* looks_17286 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* dust2_17292 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* blinkOn_17293 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* headlamp_17333 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* near11_17229 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* clearOf_17236 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* kit__17193 = reinterpret_cast<Box*>(c.fn->held_()[78].b);   
return f143(f2116(keep4_17197, big3_17190, turn4_17110, sunX_17131, view10_17127, along3_17294, inTunnel_17203, c2_17093, box10_17094, right_17124, world_17095, land_17111, st4_17096, s2_17116, v_17103, vel_17102, f3_17114, k_17113, dz_17106, PX_17125, PY_17126, H0_17119, yh_17122, bot_17123, X02_17221, X12_17222, L2_17146, line8_17182, pale2_17181, white2_17140, here3_17117, time_17108, sky2_17128, lamps3_17159, lampK_17156, glare_17161, thick_17163, win3_17166, hour_17162, dew_17189, doy_17135, sunEl_17129, bare6_17137, autumn2_17136, snow2_17138, ra_17141, rb_17142, rt_17143, RG_17107, now3_17168, own8_17101, len_17112, water5_17202, seaNow_17211, FARS2_17216, motor_17217, tone3_17186, across2_17255, airy2_17184, frost_17176, dry6_17177, ground4_17179, rock2_17180, smear_17187, ride4_17329, veh_17331, folk3_17287, lives_17283, herd_17291, animal_17289, stroll2_17288, looks_17286, dust2_17292, blinkOn_17293, headlamp_17333, near11_17229, clearOf_17236, kit__17193), b_19260);
}
// footAt 56935
Value f2267(Value i_19939, Value i0_19914, Value feet2_19930, Value Rw_19929, Value K_19911, Value n3_19912, Value z_19913) { Globals& G = *now_; 
double u_19940 = (num(add(i0_19914, i_19939)) / 32.0); double b_19941 = std::floor(u_19940);
return ({ const Value t38195[] = {f2266(b_19941, feet2_19930, Rw_19929, K_19911, n3_19912, z_19913), f2266((b_19941 + 1.0), feet2_19930, Rw_19929, K_19911, n3_19912, z_19913), Value((u_19940 - b_19941))}; call(G.mix_26, undefined, t38195, uint32_t(3)); });
}
// has 59110
Value w2377(const Call& c) { (void)c;     Value R3_20707 = c[0]; 
return get(R3_20707, NM(546), SITE(25465));
}
// path4 66174
Value f2496(Value c2_21441, Value top2_21455, Value y12_21458) { 
(void)({ const Value t41467 = c2_21441; invoke(t41467, NM(132), SITE(26541), nullptr, uint32_t(0)); });
(void)({ const Value t41468 = c2_21441; ({ const Value t41469[] = {element(element(top2_21455, 0.0), 0.0), y12_21458}; invoke(t41468, NM(139), SITE(26542), t41469, uint32_t(2)); }); });
for (Walk t41470(top2_21455); t41470.next();) { const Value t41471 = listOf(t41470.now()); Value x_21475 = element(t41471, 0.0); Value y_21476 = element(t41471, 1.0);
(void)({ const Value t41472 = c2_21441; ({ const Value t41473[] = {x_21475, y_21476}; invoke(t41472, NM(138), SITE(26543), t41473, uint32_t(2)); }); });
}
(void)({ const Value t41474 = c2_21441; ({ const Value t41475[] = {element(({ const Value t41476 = top2_21455; ({ const Value t41477[] = {Value((-1.0))}; invoke(t41476, NM(6), SITE(26544), t41477, uint32_t(1)); }); }), 0.0), y12_21458}; invoke(t41474, NM(138), SITE(26545), t41475, uint32_t(2)); }); });
(void)({ const Value t41478 = c2_21441; invoke(t41478, NM(137), SITE(26546), nullptr, uint32_t(0)); });
return undefined;
}
// hung 66679
Value f2525(Value S37_21783, double x_21784, double y_21785, double w_21786, double n3_21787, Value cols_21788, double h4_21789) { Globals& G = *now_; if (missing(h4_21789)) h4_21789 = 0.8; 
const Value t41988 = S37_21783; needObject(t41988); Value P14_21790 = get(t41988, NM(601), SITE(26904)); Value mat5_21791 = get(t41988, NM(197), SITE(26905)); Value K_21792 = get(t41988, NM(956), SITE(26906)); Value i_21793 = get(t41988, NM(78), SITE(26907));
{ double e_21794 = 0.0;
for (; (e_21794 < n3_21787); (e_21794 = (e_21794 + 1.0))) {
{
double a2_21795 = ((x_21784 - (w_21786 / 2.0)) + ((w_21786 * (e_21794 + 0.5)) / n3_21787)); double b_21796 = ((w_21786 / n3_21787) * 0.84); double s2_21797 = ({ double t41993 = (0.03 * std::sin(num(add(Value(({ double t41990 = (num(get(K_21792, NM(94), SITE(26908))) * 1.4); (t41990 + e_21794); })), i_21793)))); (t41993 * num(({ const Value t41991[] = {Value((num(({ const Value t41992 = get(get(K_21792, NM(91), SITE(26909)), NM(237), SITE(26910)); truthy(t41992) ? t41992 : Value(0.0); })) / 4.0)), Value(0.2), Value(1.6)}; call(G.clamp_25, undefined, t41991, uint32_t(3)); }))); }); double hh_21798 = (h4_21789 * (0.8 + (0.35 * num(({ const Value t41994[] = {i_21793, Value(e_21794), Value(7.0)}; call(G.hash_29, undefined, t41994, uint32_t(3)); })))));
(void)({ const Value t41995 = P14_21790; ({ const Value t41996[] = {listed({listed({Value((a2_21795 - (b_21796 / 2.0))), Value(y_21785)}), listed({Value(((a2_21795 - (b_21796 / 2.0)) + s2_21797)), Value((y_21785 - hh_21798))}), listed({Value(((a2_21795 + (b_21796 / 2.0)) + s2_21797)), Value((y_21785 - hh_21798))}), listed({Value((a2_21795 + (b_21796 / 2.0))), Value(y_21785)})}), ({ const Value t41997[] = {element(cols_21788, ({ double t41998 = double(i32(num(add(Value((e_21794 * 3.0)), i_21793))) & i32(1023.0)); Jmod(t41998, num(lengthOf(cols_21788, SITE(26911)))); }))}; call(mat5_21791, undefined, t41997, uint32_t(1)); })}; invoke(t41995, NM(203), SITE(26912), t41996, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 66699
Value w2528(const Call& c) { (void)c;   const double X_21826 = num(c.fn->held_()[0]);  Value q2_21837 = c[0]; 
return Value(((equal(get(q2_21837, NM(9), SITE(26969)), TX(97)) && less(Value(X_21826), add(get(q2_21837, NM(81), SITE(26970)), Value(70.0)), 1)) && (X_21826 < (num(get(q2_21837, NM(82), SITE(26971))) - 90.0))));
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
// function 67837
Value w2580(const Call& c) { (void)c;     Value q2_22178 = c[0]; 
return element(q2_22178, 1.0);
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
// function 70004
Value w2641(const Call& c) { (void)c;   const double X_22711 = num(c.fn->held_()[0]); const Value z_22685 = c.fn->held_()[1];  Value q2_22720 = c[0]; 
return Value(({ double t43977 = std::fabs((num(get(q2_22720, NM(81), SITE(28096))) - X_22711)); (t43977 < (45.0 + (num(z_22685) * 0.1))); }));
}
// spread2 77822
double f2781(double n3_24011, Box* i_24004, Value world_23992) { Globals& G = *now_; 
Value v_24012 = ({ double t46612 = ((num(i_24004->v) * 0.6180339887) * ((n3_24011 == 1.0) ? 1.0 : 2.0)); add(Value(t46612), ({ const Value t46611[] = {get(world_23992, NM(72), SITE(29628)), Value(2370.0), Value(n3_24011)}; call(G.hash_29, undefined, t46611, uint32_t(3)); })); });
return (num(v_24012) - std::floor(num(v_24012)));
}
// rooster 78663
Value f2829(Value P14_24475, Value mat5_24476, Value a2_24477, double h4_24478, Value i_24479) { Globals& G = *now_; 
double k_24480 = (h4_24478 / 1.9); Value q2_24481 = ({ Value t47731 = G.LOUD_2251; element(t47731, Jmod(double(i32(num(i_24479)) & i32(1023.0)), 8.0)); });
(void)({ const Value t47732 = P14_24475; ({ const Value t47733[] = {Value((num(a2_24477) - (0.4 * k_24480))), Value(0.0), Value((0.8 * k_24480)), Value((0.25 * k_24480)), ({ const Value t47734[] = {G.CREAM3_2216}; call(mat5_24476, undefined, t47734, uint32_t(1)); })}; invoke(t47732, NM(204), SITE(30111), t47733, uint32_t(5)); }); });
(void)({ const Value t47735 = P14_24475; ({ const Value t47736[] = {listed({listed({f2830((-0.1), 0.25, a2_24477, k_24480), f2830((-0.05), 0.7, a2_24477, k_24480)}), listed({f2830(0.12, 0.25, a2_24477, k_24480), f2830(0.05, 0.7, a2_24477, k_24480)})}), ({ const Value t47737[] = {listed({Value(222.0), Value(170.0), Value(70.0)})}; call(mat5_24476, undefined, t47737, uint32_t(1)); }), Value(1.6)}; invoke(t47735, NM(205), SITE(30112), t47736, uint32_t(3)); }); });
(void)({ const Value t47738 = P14_24475; ({ const Value t47739[] = {listed({f2830(0.3, 1.25, a2_24477, k_24480), f2830(0.1, 0.6, a2_24477, k_24480), ({ Arr* t47740 = array(2); spread(t47740, f2830((-0.4), 0.55, a2_24477, k_24480)); spread(t47740, f2830((-0.45), 1.0, a2_24477, k_24480)); Value{t47740}; }), ({ Arr* t47741 = array(2); spread(t47741, f2830((-0.9), 1.1, a2_24477, k_24480)); spread(t47741, f2830((-0.8), 1.7, a2_24477, k_24480)); Value{t47741}; }), ({ Arr* t47742 = array(2); spread(t47742, f2830((-0.4), 1.5, a2_24477, k_24480)); spread(t47742, f2830((-0.3), 1.15, a2_24477, k_24480)); Value{t47742}; }), ({ Arr* t47743 = array(2); spread(t47743, f2830(0.0, 1.1, a2_24477, k_24480)); spread(t47743, f2830(0.1, 1.65, a2_24477, k_24480)); Value{t47743}; }), f2830(0.4, 1.7, a2_24477, k_24480)}), ({ const Value t47744[] = {q2_24481}; call(mat5_24476, undefined, t47744, uint32_t(1)); })}; invoke(t47738, NM(456), SITE(30113), t47739, uint32_t(2)); }); });
(void)({ const Value t47745 = P14_24475; ({ const Value t47746[] = {add(a2_24477, Value((0.24 * k_24480))), Value((1.68 * k_24480)), Value((0.17 * k_24480)), ({ const Value t47747[] = {q2_24481}; call(mat5_24476, undefined, t47747, uint32_t(1)); })}; invoke(t47745, NM(207), SITE(30114), t47746, uint32_t(4)); }); });
(void)({ const Value t47748 = P14_24475; ({ const Value t47749[] = {listed({f2830(0.12, 1.82, a2_24477, k_24480), f2830(0.16, 2.0, a2_24477, k_24480), f2830(0.24, 1.86, a2_24477, k_24480), f2830(0.32, 2.0, a2_24477, k_24480), f2830(0.38, 1.8, a2_24477, k_24480)}), ({ const Value t47750[] = {listed({Value(206.0), Value(62.0), Value(54.0)})}; call(mat5_24476, undefined, t47750, uint32_t(1)); })}; invoke(t47748, NM(203), SITE(30115), t47749, uint32_t(2)); }); });
(void)({ const Value t47751 = P14_24475; ({ const Value t47752[] = {listed({f2830(0.38, 1.72, a2_24477, k_24480), f2830(0.56, 1.64, a2_24477, k_24480), f2830(0.38, 1.6, a2_24477, k_24480)}), ({ const Value t47753[] = {listed({Value(236.0), Value(190.0), Value(80.0)})}; call(mat5_24476, undefined, t47753, uint32_t(1)); })}; invoke(t47751, NM(203), SITE(30116), t47752, uint32_t(2)); }); });
return undefined;
}
// function 78688
Value w2834(const Call& c) { (void)c;   const Value c2_24505 = c.fn->held_()[0]; const Value PX_24487 = c.fn->held_()[1]; const double z_24495 = num(c.fn->held_()[2]); const double h1_24512 = num(c.fn->held_()[3]); const double m3_24496 = num(c.fn->held_()[4]); const Value PY_24488 = c.fn->held_()[5]; const Value world_24494 = c.fn->held_()[6];  Value X_24515 = c[0]; Value e_24516 = c[1]; 
return ({ const Value t47836 = c2_24505; const Value t47837 = element(t47836, (truthy(e_24516) ? TX(87) : TX(88))); ({ const Value t47838[] = {({ const Value t47839[] = {X_24515, Value(z_24495)}; call(PX_24487, undefined, t47839, uint32_t(2)); }), Value((num(f2832(X_24515, PY_24488, world_24494, z_24495)) - (h1_24512 * m3_24496)))}; call(t47837, t47836, t47838, uint32_t(2)); }); });
}
// t 83933
Value f2971(Value q2_25438, Value K_25430) { 
return ({ const Value t49996 = K_25430; ({ const Value t49997[] = {({ const Value t49998 = K_25430; ({ const Value t49999[] = {({ const Value t50000 = get(K_25430, NM(190), SITE(31607)); ({ const Value t50001[] = {q2_25438}; invoke(t50000, NM(229), SITE(31608), t50001, uint32_t(1)); }); }), get(get(K_25430, NM(190), SITE(31609)), NM(62), SITE(31610)), Value(0.1)}; invoke(t49998, NM(189), SITE(31611), t49999, uint32_t(3)); }); })}; invoke(t49996, NM(188), SITE(31612), t49997, uint32_t(1)); }); });
}
// bend2 84945
Value f3083(Value a2_26146, Value b_26147, Value t_26148, Value s2_26149, Value world_26150, Value hour_26151) { Globals& G = *now_; if (missing(hour_26151)) hour_26151 = Value(12.0); 
double v_26152 = (truthy(world_26150) ? Jround((num(({ const Value t51751[] = {world_26150, s2_26149}; call(G.depthAt_2348, undefined, t51751, uint32_t(2)); })) * 40.0)) : 0.0); double d_26153 = (truthy(v_26152) ? Jround((num(({ const Value t51752[] = {Value(Jmod((Jmod(num(hour_26151), 24.0) + 24.0), 24.0))}; call(G.lampDay_2415, undefined, t51752, uint32_t(1)); })) * 30.0)) : 0.0); double g_26154 = (truthy(d_26153) ? Jround((num(({ const Value t51753[] = {world_26150, s2_26149}; call(G.lampOf_2347, undefined, t51753, uint32_t(2)); })) * 24.0)) : 0.0); double k_26155 = ((((v_26152 * 100.0) + d_26153) * 100.0) + g_26154);
Value q2_26156 = ({ const Value t51754 = G.bends_2463; ({ const Value t51755[] = {Value(k_26155)}; invoke(t51754, NM(147), SITE(32677), t51755, uint32_t(1)); }); });
if (!truthy(q2_26156)) {
{
if (less(get(G.bends_2463, NM(148), SITE(32678)), Value(400.0), 1)) {
(void)({ const Value t51756 = G.bends_2463; invoke(t51756, NM(149), SITE(32679), nullptr, uint32_t(0)); });
}
(void)({ const Value t51757 = G.bends_2463; ({ const Value t51758[] = {Value(k_26155), (q2_26156 = f3084((v_26152 / 40.0), (d_26153 / 30.0), (g_26154 / 24.0)))}; invoke(t51757, NM(150), SITE(32680), t51758, uint32_t(2)); }); });
}
}
return q2_26156;
}
Value w3083(const Call& c) { (void)c;  return Value(f3083(c[0], c[1], c[2], c[3], c[4], c[5])); }
// put2 85031
Value f3096(Value E2_26201, Value key7_26202, Value x_26203, Value y_26204, double w_26205, double h4_26206, double a2_26207, Value draw4_26208) { 
if ((((((a2_26207 < 0.01) || ({ Value t51863 = add(x_26203, Value((w_26205 / 2.0))); less(t51863, get(get(E2_26201, NM(204), SITE(32760)), NM(0), SITE(32761)), 0); })) || ({ double t51864 = (num(x_26203) - (w_26205 / 2.0)); less(Value(t51864), get(E2_26201, NM(264), SITE(32762)), 1); })) || ({ double t51866 = (num(y_26204) - (h4_26206 / 2.0)); less(Value(t51866), ({ Value t51865 = get(get(E2_26201, NM(204), SITE(32763)), NM(33), SITE(32764)); add(t51865, get(get(E2_26201, NM(204), SITE(32765)), NM(155), SITE(32766))); }), 1); })) || ({ Value t51867 = add(y_26204, Value((h4_26206 / 2.0))); less(t51867, get(get(E2_26201, NM(204), SITE(32767)), NM(33), SITE(32768)), 0); }))) {
return undefined;
}
Value q2_26209 = f3095(E2_26201, key7_26202, w_26205, h4_26206, draw4_26208);
if (!truthy(q2_26209)) {
return undefined;
}
const Value t51868 = E2_26201; needObject(t51868); Value c2_26210 = get(t51868, NM(99), SITE(32769)); Value o_26211 = get(c2_26210, NM(151), SITE(32770));
(void)({ const double t51869 = (num(o_26211) * a2_26207); set(c2_26210, NM(151), Value(t51869), SITE(32771)); t51869; });
(void)({ const Value t51870 = c2_26210; ({ const Value t51871[] = {q2_26209, Value((num(x_26203) - (w_26205 / 2.0))), Value((num(y_26204) - (h4_26206 / 2.0))), Value(w_26205), Value(h4_26206)}; invoke(t51870, NM(152), SITE(32772), t51871, uint32_t(5)); }); });
(void)({ const Value t51872 = o_26211; set(c2_26210, NM(151), t51872, SITE(32773)); t51872; });
return undefined;
}
// at11 85300
Value f3109(Value az_26390, double h4_26391, Value turn4_26351, Value v0_26384) { 
return ({ const Value t52231[] = {add(v0_26384, az_26390), Value(h4_26391)}; call(turn4_26351, undefined, t52231, uint32_t(2)); });
}
// function 85322
Value w3111(const Call& c) { (void)c;   const Value c2_26354 = c.fn->held_()[0];  Value p_26403 = c[0]; Value i_26404 = c[1]; 
return ({ const Value t52232 = c2_26354; const Value t52233 = element(t52232, (truthy(i_26404) ? TX(87) : TX(88))); ({ const Value t52234[] = {element(p_26403, 0.0), element(p_26403, 1.0)}; call(t52233, t52232, t52234, uint32_t(2)); }); });
}
// section 85868
Value f3126(Value K_26602, Value P14_26603, double a2_26604, double b_26605, double seal_26606) { Globals& G = *now_; if (missing(seal_26606)) seal_26606 = 0.0; 
if (((b_26605 - a2_26604) < 0.02)) {
return undefined;
}
(void)({ const Value t52677 = P14_26603; ({ const Value t52678[] = {Value((-G.T2_2509)), Value(a2_26604), Value((2.0 * G.T2_2509)), Value((b_26605 - a2_26604)), ({ const Value t52679[] = {K_26602, listed({Value(190.0), Value(196.0), Value(198.0)}), Value(0.92)}; call(G.lit3_2490, undefined, t52679, uint32_t(3)); }), Value(true)}; invoke(t52677, NM(204), SITE(33235), t52678, uint32_t(6)); }); });
if (less(get(P14_26603, NM(191), SITE(33236)), Value(9.0), 1)) {
{
Value l_26607 = Value(array());
{ double y_26608 = (std::ceil((a2_26604 / 0.3)) * 0.3);
for (; (y_26608 < (b_26605 - 0.05)); (void)(y_26608 = (y_26608 + 0.3))) {
(void)({ const Value t52681 = l_26607; ({ const Value t52682[] = {listed({listed({Value(((-G.T2_2509) + 0.05)), Value(y_26608)}), listed({Value(0.0), Value(Jmin(b_26605, (y_26608 + 0.14)))}), listed({Value((G.T2_2509 - 0.05)), Value(y_26608)})})}; invoke(t52681, NM(5), SITE(33237), t52682, uint32_t(1)); }); });
} }
(void)({ const Value t52683 = P14_26603; ({ const Value t52684[] = {l_26607, ({ const Value t52685[] = {K_26602, listed({Value(96.0), Value(102.0), Value(108.0)}), Value(0.9)}; call(G.lit3_2490, undefined, t52685, uint32_t(3)); }), Value(0.8)}; invoke(t52683, NM(205), SITE(33238), t52684, uint32_t(3)); }); });
}
}
if (truthy(seal_26606)) {
(void)({ const Value t52686 = P14_26603; ({ const Value t52687[] = {Value((-G.T2_2509)), Value(((seal_26606 > 0.0) ? (b_26605 - 0.12) : a2_26604)), Value((2.0 * G.T2_2509)), Value(0.12), ({ const Value t52688[] = {K_26602, listed({Value(26.0), Value(28.0), Value(32.0)}), Value(1.0)}; call(G.lit3_2490, undefined, t52688, uint32_t(3)); }), Value(false)}; invoke(t52686, NM(204), SITE(33239), t52687, uint32_t(6)); }); });
}
return undefined;
}
// r 89312
Value f3274(Value e_27698, Value sd_27647, Value z_27666, Box* i_27670) { Globals& G = *now_; 
return ({ const Value t54961[] = {sd_27647, add(add(Value(4300.0), z_27666), e_27698), i_27670->v}; call(G.hash_29, undefined, t54961, uint32_t(3)); });
}
Value w3274(const Call& c) { (void)c; const Value sd_27647 = c.fn->held_()[0]; const Value z_27666 = c.fn->held_()[1]; Box* i_27670 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f3274(c[0], sd_27647, z_27666, i_27670)); }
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
// function 91317
Value w3449(const Call& c) { (void)c;   const Value a2_29060 = c.fn->held_()[0];  Value __29061 = c[0]; Value e_29062 = c[1]; 
return listed({listed({Value(({ double t58862 = (num(a2_29060) - 15.0); (t58862 + (num(e_29062) * 5.0)); })), Value(0.7)}), listed({Value(({ double t58863 = (num(a2_29060) - 15.0); (t58863 + (num(e_29062) * 5.0)); })), Value((19.0 - ((16.0 * std::sqrt(Jmax(0.0, (1.0 - Jpow((((-15.0) + (num(e_29062) * 5.0)) / 16.0), 2.0))))) * 0.28)))})});
}
// function 94938
Value w3505(const Call& c) { (void)c; Value self = c.self;  Box* cur_29345 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* subs_29344 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* M6_29343 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value x_29434 = c[0]; Value y_29435 = c[1]; Value r_29436 = c[2]; Value s2_29437 = c[3]; Value t_29438 = c[4]; Value a2_29439 = c[5]; Value b_29440 = c[6]; Value q2_29441 = c[7]; 
double d_29442 = (num(b_29440) - num(a2_29439));
if (truthy(({ const Value t59660 = q2_29441; !truthy(t59660) ? t59660 : Value((d_29442 > 0.0)); }))) {
(void)(d_29442 = (d_29442 - (2.0 * M_PI)));
}
if ((!truthy(q2_29441) && (d_29442 < 0.0))) {
(void)(d_29442 = (d_29442 + (2.0 * M_PI)));
}
if ((std::fabs(d_29442) > (2.0 * M_PI))) {
(void)(d_29442 = (2.0 * M_PI));
}
double N8_29443 = Jmax(3.0, std::ceil((std::fabs(d_29442) / 0.5))); double ct_29444 = std::cos(num(t_29438)); double st4_29445 = std::sin(num(t_29438));
if (!truthy(cur_29345->v)) {
(void)({ const Value t59661 = subs_29344->v; ({ const Value t59662[] = {(cur_29345->v = Value(array()))}; invoke(t59661, NM(5), SITE(36958), t59662, uint32_t(1)); }); });
}
{ double i_29446 = 0.0;
for (; (i_29446 <= N8_29443); (i_29446 = (i_29446 + 1.0))) {
{
Value e_29447 = add(a2_29439, Value((({ double t59664 = d_29442; (t59664 * i_29446); }) / N8_29443))); double u_29448 = (num(r_29436) * std::cos(num(e_29447))); double v_29449 = (num(s2_29437) * std::sin(num(e_29447)));
(void)({ double t59665 = (num(add(x_29434, Value((u_29448 * ct_29444)))) - (v_29449 * st4_29445)); f3489(self, Value(t59665), add(add(y_29435, Value((u_29448 * st4_29445))), Value((v_29449 * ct_29444))), Value(1.0), cur_29345, subs_29344, M6_29343); });
}
} }
if ((less(r_29436, Value(0.0), 1) && (std::fabs(d_29442) > 6.2))) {
(void)({ const double t59666 = 1.0; set(cur_29345->v, NM(207), Value(t59666), SITE(36959)); t59666; });
}
return undefined;
}
// function 97950
Value w3584(const Call& c) { (void)c;   const Value l_30027 = c.fn->held_()[0];  Value a2_30043 = c[0]; Value b_30044 = c[1]; 
return Value(({ double t60877 = ({ Value t60875 = get(element(l_30027, b_30044), NM(32), SITE(37837)); (num(t60875) * num(get(element(l_30027, b_30044), NM(155), SITE(37838)))); }); (t60877 - ({ Value t60876 = get(element(l_30027, a2_30043), NM(32), SITE(37839)); (num(t60876) * num(get(element(l_30027, a2_30043), NM(155), SITE(37840)))); })); }));
}
// function 98353
Value w3654(const Call& c) { Globals& G = *now_; (void)c;   const Value U2_30102 = c.fn->held_()[0]; const Value s2_30112 = c.fn->held_()[1]; const Value c0_30096 = c.fn->held_()[2]; const Value c1_30097 = c.fn->held_()[3]; const Value b0_30365 = c.fn->held_()[4]; const Value b1_30366 = c.fn->held_()[5]; const Value card2_30091 = c.fn->held_()[6]; const double W6_30100 = num(c.fn->held_()[7]); const double T4_30101 = num(c.fn->held_()[8]);  Value a2_30371 = c[0]; Value y_30372 = c[1]; Value b_30373 = c[2]; 
return f3600(({ const Value t61457[] = {Value(Jmax(num(get(s2_30112, NM(297), SITE(38345))), num(c0_30096))), Value(Jmin(num(get(s2_30112, NM(597), SITE(38346))), num(c1_30097))), Value(({ double t61458 = (num(b_30373) - num(b0_30365)); (t61458 / (num(b1_30366) - num(b0_30365))); }))}; call(G.mix_26, undefined, t61457, uint32_t(3)); }), y_30372, card2_30091, W6_30100, T4_30101);
}
// function 101822
Value w3839(const Call& c) { Globals& G = *now_; (void)c;   const Value l_31507 = c.fn->held_()[0]; const Value have2_31509 = c.fn->held_()[1]; const double r_31508 = num(c.fn->held_()[2]);  Value e_31513 = c[0]; 
Box* h4_31514 = box(Value(0.0));
return ({ const Value t63313[] = {({ const Value t63314 = l_31507; ({ const Value t63315[] = {Value(function(w3840, "", 2, {Value(reinterpret_cast<uint64_t>(h4_31514), 0), have2_31509, l_31507, e_31513}, 2))}; invoke(t63314, NM(41), SITE(39555), t63315, uint32_t(1)); }); }), Value(r_31508)}; call(G.blur2_3150, undefined, t63313, uint32_t(2)); });
}
// plain8 102056
Value f3882(double w_31737, double h4_31738, double belt2_31739, Value box10_31740) { 
double W6_31741 = (w_31737 / 2.0); Value sec6_31742 = (truthy(box10_31740) ? listed({listed({Value((W6_31741 * 0.8)), Value(26.0)}), listed({Value((W6_31741 * 0.97)), Value(34.0)}), listed({Value(W6_31741), Value(60.0)}), listed({Value(W6_31741), Value((h4_31738 * 0.93))}), listed({Value((W6_31741 * 0.97)), Value((h4_31738 * 0.98))}), listed({Value((W6_31741 * 0.8)), Value(h4_31738)}), listed({Value(0.0), Value(h4_31738)})}) : listed({listed({Value((W6_31741 * 0.78)), Value(16.0)}), listed({Value((W6_31741 * 0.92)), Value(22.0)}), listed({Value(W6_31741), Value(45.0)}), listed({Value((W6_31741 * 0.99)), Value((belt2_31739 * 0.85))}), listed({Value((W6_31741 * 0.93)), Value(belt2_31739)}), listed({Value((W6_31741 * 0.74)), Value((h4_31738 * 0.93))}), listed({Value((W6_31741 * 0.6)), Value((h4_31738 * 0.985))}), listed({Value((W6_31741 * 0.3)), Value(h4_31738)}), listed({Value(0.0), Value(h4_31738)})}));
Value glass3_31744 = glue({TX(2295), Value(((-W6_31741) * 0.68)), TX(25), Value((belt2_31739 + 2.0)), TX(2296), Value(((-W6_31741) * 0.56)), TX(25), Value((h4_31738 * 0.93)), TX(2296), Value((W6_31741 * 0.56)), TX(25), Value((h4_31738 * 0.93)), TX(2296), Value((W6_31741 * 0.68)), TX(25), Value((belt2_31739 + 2.0)), TX(2297)}); double low9_31745 = Jmin(belt2_31739, 100.0);
return made(SHAPE(579), {Value(w_31737), Value(h4_31738), Value(belt2_31739), sec6_31742, (truthy(box10_31740) ? listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(1.0)})}) : listed({listed({Value(0.0), Value(0.84)}), listed({Value(0.05), Value(0.95)}), listed({Value(0.2), Value(1.0)}), listed({Value(0.8), Value(1.0)}), listed({Value(0.94), Value(0.93)}), listed({Value(1.0), Value(0.74)})})), Value(function(w3888, "rear", 1, {box10_31740, glass3_31744, Value(h4_31738), Value(W6_31741), Value(low9_31745), sec6_31742}, 0)), Value(function(w3889, "front", 1, {box10_31740, Value(W6_31741), Value(h4_31738), glass3_31744, Value(low9_31745), sec6_31742}, 0))});
}
// out7 102057
Value f3883(Value q2_31746, Value sec6_31742) { 
return add(add(TX(2295), ({ const Value t63467 = ({ const Value t63465 = ({ Arr* t63458 = array(2); spread(t63458, ({ const Value t63459 = sec6_31742; ({ const Value t63460[] = {Value(function(w3884, "", 1, {}, 2))}; invoke(t63459, NM(41), SITE(39655), t63460, uint32_t(1)); }); })); spread(t63458, ({ const Value t63463 = ({ const Value t63462 = ({ const Value t63461 = sec6_31742; invoke(t63461, NM(187), SITE(39656), nullptr, uint32_t(0)); }); invoke(t63462, NM(177), SITE(39657), nullptr, uint32_t(0)); }); ({ const Value t63464[] = {Value(function(w3885, "", 1, {}, 2))}; invoke(t63463, NM(41), SITE(39658), t63464, uint32_t(1)); }); })); Value{t63458}; }); ({ const Value t63466[] = {Value(function(w3886, "", 1, {}, 2))}; invoke(t63465, NM(41), SITE(39659), t63466, uint32_t(1)); }); }); ({ const Value t63468[] = {TX(2296)}; invoke(t63467, NM(42), SITE(39660), t63468, uint32_t(1)); }); })), TX(2297));
}
// function 102493
Value w3975(const Call& c) { (void)c;   const Value a2_32211 = c.fn->held_()[0];  Value q2_32219 = c[0]; 
return Value(std::fabs(({ Value t64504 = element(q2_32219, 1.0); (num(t64504) - num(get(a2_32211, NM(97), SITE(40188)))); })));
}
// at11 102537
Value f3988(double e_32312, Value r_32313, double x_32314, Value G14_32306, double N8_32308, Value a2_32307) { 
double t_32315 = ((num(({ Value t64523 = element(get(G14_32306, NM(100), SITE(40197)), 0.0); add(t64523, Value(((({ Value t64522 = element(get(G14_32306, NM(100), SITE(40198)), 1.0); (num(t64522) - num(element(get(G14_32306, NM(100), SITE(40199)), 0.0))); }) * e_32312) / N8_32308))); })) * M_PI) / 180.0);
return listed({listed({Value(x_32314), ({ Value t64524 = get(a2_32307, NM(97), SITE(40200)); add(t64524, Value((num(r_32313) * std::sin(t_32315)))); }), ({ Value t64525 = get(a2_32307, NM(0), SITE(40201)); add(t64525, Value((num(r_32313) * std::cos(t_32315)))); })}), listed({Value(0.0), Value(std::sin(t_32315)), Value(std::cos(t_32315))})});
}
// function 102901
Value w4045(const Call& c) { (void)c;   const Value q2_32587 = c.fn->held_()[0]; const Value P14_32603 = c.fn->held_()[1];   
return ({ Value t64894; t64894 = ({ const Value t64895 = q2_32587; const Value t64896 = get(t64895, NM(613), SITE(40368)); if (t64896.none()) goto L64893; ({ const Value t64897[] = {P14_32603}; call(t64896, t64895, t64897, uint32_t(1)); }); }); L64893: t64894; });
}
// h4 120647
Value f4103(double i_32925, Value w_32889, double e_32907, Box* f3_32905, Box* j_32909) { Globals& G = *now_; 
return ({ const Value t65858[] = {get(w_32889, NM(72), SITE(40817)), Value(((7850.0 + i_32925) + e_32907)), f3_32905->v, j_32909->v}; call(G.hash_29, undefined, t65858, uint32_t(4)); });
}
// function 127020
Value w4147(const Call& c) { Globals& G = *now_; (void)c;     Value p2_33218 = c[0]; 
return ({ const Value t66481[] = {p2_33218, Value(0.052)}; call(G.spud_3782, undefined, t66481, uint32_t(2)); });
}
// h4 128197
double f4168(double n3_33405, double seed2_33393) { 
double q2_33406 = (std::sin(((seed2_33393 * 12.9) + (n3_33405 * 78.2))) * 43758.5);
return (q2_33406 - std::floor(q2_33406));
}
// P14 130761
Value f4183(Value X_33500, Value Y_33501, Value cx_33489, Value k_33488, Value cy_33490) { 
return listed({add(cx_33489, Value((num(X_33500) * num(k_33488)))), Value((num(cy_33490) - (num(Y_33501) * num(k_33488))))});
}
// function 132077
Value w4215(const Call& c) { (void)c;     Value a2_33663 = c[0]; Value v_33664 = c[1]; 
return add(a2_33663, Value((num(v_33664) * num(v_33664))));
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
// shelf 139068
Value f4292(Value s2_34067) { 
return ({ const Value t68263 = ({ Value t68261; t68261 = ({ const Value t68262 = get(s2_34067, NM(1054), SITE(42523)); if (t68262.none()) goto L68260; get(t68262, NM(1860), SITE(42524)); }); L68260: t68261; }); truthy(t68263) ? t68263 : Value(array()); });
}
// function 140256
Value w4436(const Call& c) { (void)c;   const Value s2_34475 = c.fn->held_()[0];  Value l_34487 = c[0]; 
return Value(({ Value t69612 = get(l_34487, NM(492), SITE(43674)); less(t69612, Value(Jmax(1200.0, num(get(s2_34475, NM(852), SITE(43675))))), 2); }));
}
// function 142001
Value w4529(const Call& c) { (void)c;     Value l_34841 = c[0]; 
return Value(equal(get(l_34841, NM(988), SITE(45175)), TX(2795)));
}
// function 144107
Value w4702(const Call& c) { Globals& G = *now_; (void)c;   const Value X_35430 = c.fn->held_()[0]; const Value y_35439 = c.fn->held_()[1]; const double v_35438 = num(c.fn->held_()[2]); const double d_35431 = num(c.fn->held_()[3]); const Value G14_35428 = c.fn->held_()[4]; const Value show3_35440 = c.fn->held_()[5]; const Value x_35434 = c.fn->held_()[6]; const bool clu_35435 = truthy(c.fn->held_()[7]); const Value t_35437 = c.fn->held_()[8];  Value p_35444 = c[0]; 
(void)({ const Value t72635 = p_35444; ({ const Value t72636[] = {X_35430, Value(0.0), Value(function(w4703, "", 1, {y_35439, Value(v_35438)}, 2)), Value(0.0), Value((-d_35431)), Value(1.0)}; invoke(t72635, NM(404), SITE(46391), t72636, uint32_t(6)); }); });
(void)({ const Value t72637 = p_35444; ({ const Value t72638[] = {X_35430, y_35439, Value(function(w4704, "", 1, {G14_35428, Value(v_35438)}, 2)), Value(0.0), get(G14_35428, NM(2038), SITE(46392)), Value(1.0)}; invoke(t72637, NM(404), SITE(46393), t72638, uint32_t(6)); }); });
if (truthy(show3_35440)) {
(void)({ const Value t72639 = p_35444; ({ const Value t72640[] = {Value((num(x_35434) - (d_35431 * 0.5))), Value((G.LIE_4413 + 0.36)), Value(function(w4705, "", 1, {Value(clu_35435), t_35437}, 2)), Value((clu_35435 ? 0.0 : (0.1 * std::sin((num(t_35437) * 2.0))))), Value((clu_35435 ? 1.1 : 0.9))}; invoke(t72639, NM(404), SITE(46394), t72640, uint32_t(5)); }); });
}
return undefined;
}
// function 144637
Value w4769(const Call& c) { (void)c;   const Value s2_35558 = c.fn->held_()[0];  Value p2_35661 = c[0]; 
(void)({ const Value t73155 = p2_35661; ({ const Value t73156[] = {Value(0.37), Value(0.45), Value(0.5)}; invoke(t73155, NM(281), SITE(46656), t73156, uint32_t(3)); }); });
{ double r_35662 = 0.0;
for (; (r_35662 < 5.0); (r_35662 = (r_35662 + 1.0))) {
{ double c2_35663 = 0.0;
for (; ({ double t73159 = c2_35663; (t73159 < (6.0 - double(i32(r_35662) & i32(1.0)))); }); (c2_35663 = (c2_35663 + 1.0))) {
if (({ double t73162 = ({ double t73160 = (r_35662 * 6.0); (t73160 + c2_35663); }); (t73162 < (28.0 - num(({ const Value t73161 = get(s2_35558, NM(1937), SITE(46657)); truthy(t73161) ? t73161 : Value(0.0); })))); })) {
(void)({ const Value t73163 = p2_35661; ({ const Value t73164[] = {Value(({ double t73165 = (0.07 + (c2_35663 * 0.122)); (t73165 + (truthy(double(i32(r_35662) & i32(1.0))) ? 0.061 : 0.0)); })), Value((0.06 + (r_35662 * 0.105))), Value(0.058), ({ Value t73167 = listed({TX(3762), TX(3763), TX(3764)}); element(t73167, Jmod(({ double t73166 = r_35662; (t73166 + c2_35663); }), 3.0)); }), TX(3765), Value(0.014)}; invoke(t73163, NM(80), SITE(46658), t73164, uint32_t(6)); }); });
}
} }
} }
return undefined;
}
// function 145038
Value w4800(const Call& c) { (void)c;   const Value X_35744 = c.fn->held_()[0]; const Value y_35752 = c.fn->held_()[1]; const Value G14_35742 = c.fn->held_()[2]; const double down5_35751 = num(c.fn->held_()[3]); const Value show3_35753 = c.fn->held_()[4]; const Value hx7_35757 = c.fn->held_()[5]; const double dir_35748 = num(c.fn->held_()[6]); const Value hy2_35758 = c.fn->held_()[7]; const bool clu_35749 = truthy(c.fn->held_()[8]); const bool fresh4_35755 = truthy(c.fn->held_()[9]); const double nose_35754 = num(c.fn->held_()[10]); const Value t_35750 = c.fn->held_()[11];  Value p_35759 = c[0]; 
(void)({ const Value t73359 = p_35759; ({ const Value t73360[] = {X_35744, Value(0.0), Value(function(w4801, "", 1, {y_35752}, 2))}; invoke(t73359, NM(404), SITE(46770), t73360, uint32_t(3)); }); });
(void)({ const Value t73361 = p_35759; ({ const Value t73362[] = {X_35744, y_35752, Value(function(w4802, "", 1, {G14_35742, Value(down5_35751)}, 2)), Value(0.0), get(G14_35742, NM(2038), SITE(46771)), Value(1.0)}; invoke(t73361, NM(404), SITE(46772), t73362, uint32_t(6)); }); });
if (truthy(show3_35753)) {
(void)({ const Value t73363 = p_35759; ({ const Value t73364[] = {add(hx7_35757, Value((dir_35748 * 0.04))), add(hy2_35758, Value(0.02)), Value(function(w4803, "", 1, {Value(clu_35749), Value(fresh4_35755)}, 2)), Value((clu_35749 ? 0.0 : (0.25 * dir_35748))), Value((clu_35749 ? 1.15 : 0.9))}; invoke(t73363, NM(404), SITE(46773), t73364, uint32_t(5)); }); });
}
if (truthy(({ const Value t73366 = ({ const Value t73365 = show3_35753; !truthy(t73365) ? t73365 : Value((nose_35754 > 0.5)); }); !truthy(t73366) ? t73366 : Value(!clu_35749); }))) {
{ double n3_35763 = 0.0;
for (; (n3_35763 < 3.0); (n3_35763 = (n3_35763 + 1.0))) {
(void)({ const Value t73368 = p_35759; ({ const Value t73369[] = {listed({listed({add(hx7_35757, Value((dir_35748 * (0.02 + (n3_35763 * 0.03))))), add(hy2_35758, Value(0.06))}), listed({add(hx7_35757, Value((dir_35748 * (0.03 + (n3_35763 * 0.03))))), ({ Value t73371 = add(hy2_35758, Value(0.1)); add(t73371, Value((0.02 * std::sin(({ double t73370 = (num(t_35750) * 6.0); (t73370 + n3_35763); }))))); })})}), TX(3793), Value(0.006)}; invoke(t73368, NM(156), SITE(46774), t73369, uint32_t(3)); }); });
} }
}
return undefined;
}
// function 146276
Value w4890(const Call& c) { Globals& G = *now_; (void)c;   const Value H5_36004 = c.fn->held_()[0];  Value p2_36074 = c[0]; 
if (truthy(({ const Value t74464[] = {H5_36004, TX(3893)}; call(G.has7_4528, undefined, t74464, uint32_t(2)); }))) {
{
(void)({ const Value t74465 = p2_36074; ({ const Value t74466[] = {Value(0.0), Value(0.0), Value(1.25), Value(0.78), TX(3987)}; invoke(t74465, NM(97), SITE(47340), t74466, uint32_t(5)); }); });
if (less(get(p2_36074, NM(107), SITE(47341)), Value(40.0), 1)) {
{ double a2_36076 = 0.06;
for (; (a2_36076 < 1.24); (void)(a2_36076 = (a2_36076 + 0.08))) {
{ double b_36077 = 0.06;
for (; (b_36077 < 0.76); (void)(b_36077 = (b_36077 + 0.08))) {
(void)({ const Value t74469 = p2_36074; ({ const Value t74470[] = {Value(a2_36076), Value(b_36077), Value(0.011), Value(0.011), TX(3988), Value(0.0)}; invoke(t74469, NM(97), SITE(47342), t74470, uint32_t(6)); }); });
} }
} }
}
Value n3_36075 = ({ const Value t74471[] = {Value(std::floor(((num(get(H5_36004, NM(1862), SITE(47343))) - 30.0) / 5.0))), Value(1.0), Value(11.0)}; call(G.clamp36_4511, undefined, t74471, uint32_t(3)); });
{ double i_36078 = 0.0;
for (; (i_36078 < 11.0); (i_36078 = (i_36078 + 1.0))) {
{
double a2_36079 = (0.08 + (i_36078 * 0.072)); double L2_36080 = (0.13 + (i_36078 * 0.017));
if ((i_36078 == 3.0)) {
{
(void)({ const Value t74473 = p2_36074; ({ const Value t74474[] = {Value(a2_36079), Value((0.68 - L2_36080)), Value(function(w4891, "", 1, {Value(L2_36080)}, 2))}; invoke(t74473, NM(404), SITE(47344), t74474, uint32_t(3)); }); });
(void)({ const Value t74475 = p2_36074; ({ const Value t74476[] = {TX(3989), Value(a2_36079), Value(((0.69 - L2_36080) - 0.06)), Value(0.035), TX(3888)}; invoke(t74475, NM(93), SITE(47345), t74476, uint32_t(5)); }); });
}
} else {
if (({ double t74477 = i_36078; less(Value(t74477), add(n3_36075, Value(1.0)), 0); })) {
(void)({ const Value t74478 = p2_36074; ({ const Value t74479[] = {Value(a2_36079), Value((0.68 - L2_36080)), Value(function(w4893, "", 1, {Value(L2_36080)}, 2))}; invoke(t74478, NM(404), SITE(47346), t74479, uint32_t(3)); }); });
} else {
(void)({ const Value t74480 = p2_36074; ({ const Value t74481[] = {Value(a2_36079), Value((0.68 - L2_36080)), Value(function(w4894, "", 1, {Value(L2_36080)}, 2))}; invoke(t74480, NM(404), SITE(47347), t74481, uint32_t(3)); }); });
}
}
}
} }
(void)({ const Value t74482 = p2_36074; ({ const Value t74483[] = {Value(1.0), Value(0.3), Value(function(w4896, "", 1, {}, 2))}; invoke(t74482, NM(404), SITE(47348), t74483, uint32_t(3)); }); });
(void)({ const Value t74484 = p2_36074; ({ const Value t74485[] = {Value(1.14), Value(0.32), Value(function(w4897, "", 1, {}, 2))}; invoke(t74484, NM(404), SITE(47349), t74485, uint32_t(3)); }); });
(void)({ const Value t74486 = p2_36074; ({ const Value t74487[] = {Value(0.5), Value(0.16), Value(function(w4898, "", 1, {}, 2))}; invoke(t74486, NM(404), SITE(47350), t74487, uint32_t(3)); }); });
(void)({ const Value t74488 = p2_36074; ({ const Value t74489[] = {TX(3990), Value(0.3), Value(0.06), Value(0.035), TX(3888)}; invoke(t74488, NM(93), SITE(47351), t74489, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t74490 = p2_36074; ({ const Value t74491[] = {listed({listed({Value(0.0), Value(0.5)}), listed({Value(1.2), Value(0.5)})}), TX(3698), Value(0.03)}; invoke(t74490, NM(215), SITE(47352), t74491, uint32_t(3)); }); });
for (Walk t74492(listed({listed({Value(0.2), Value(0.2)}), listed({Value(0.42), Value(0.26)})})); t74492.next();) { const Value t74493 = listOf(t74492.now()); Value a2_36087 = element(t74493, 0.0); Value L2_36088 = element(t74493, 1.0);
{
(void)({ const Value t74494 = p2_36074; ({ const Value t74495[] = {listed({listed({a2_36087, Value(0.5)}), listed({a2_36087, Value(0.46)})}), G.INK13_4514, Value(0.008)}; invoke(t74494, NM(156), SITE(47353), t74495, uint32_t(3)); }); });
(void)({ const Value t74496 = p2_36074; ({ const Value t74497[] = {a2_36087, Value((0.44 - num(L2_36088))), Value(function(w4899, "", 1, {L2_36088}, 2))}; invoke(t74496, NM(404), SITE(47354), t74497, uint32_t(3)); }); });
}
}
(void)({ const Value t74498 = p2_36074; ({ const Value t74499[] = {Value(0.7), Value(0.16), Value(function(w4900, "", 1, {}, 2))}; invoke(t74498, NM(404), SITE(47355), t74499, uint32_t(3)); }); });
(void)({ const Value t74500 = p2_36074; ({ const Value t74501[] = {Value(0.98), Value(0.2), Value(function(w4901, "", 1, {}, 2))}; invoke(t74500, NM(404), SITE(47356), t74501, uint32_t(3)); }); });
}
}
return undefined;
}
// function 147361
Value w4949(const Call& c) { (void)c;   const Value u_36232 = c.fn->held_()[0]; const Value t_36231 = c.fn->held_()[1];  Value p2_36238 = c[0]; 
return f4939(p2_36238, Value(0.42), Value(0.62), u_36232, 0.72, 0.92, t_36231);
}
// pushed 147443
Value f4975(Value c2_36281, Value d_36282) { Globals& G = *now_; 
const Value t75111 = c2_36281; needObject(t75111); Value P14_36283 = get(t75111, NM(601), SITE(47653)); Value G14_36284 = get(t75111, NM(398), SITE(47654)); double t1_36285 = 6.2; double run9_36286 = (({ Value t75112 = add(get(P14_36283, NM(99), SITE(47655)), Value(2.0)); (num(t75112) - (num(get(P14_36283, NM(37), SITE(47656))) - 0.4)); }) + 1.2); Value w_36288 = ({ const Value t75113[] = {G14_36284}; call(G.screen4_4582, undefined, t75113, uint32_t(1)); }); Value r_36289 = ({ const Value t75114[] = {TX(2596), Value((num(get(G14_36284, NM(509), SITE(47657))) - 0.28)), made(SHAPE(236), {Value(0.0)})}; construct(G.Way2_4405, t75114, uint32_t(3)); }); Value z_36290 = ({ const Value t75115[] = {TX(2615), Value((num(get(G14_36284, NM(509), SITE(47658))) - 0.62)), Value(object())}; construct(G.Way2_4405, t75115, uint32_t(3)); });
for (Walk t75116(listed({listed({r_36289, Value(0.0)}), listed({z_36290, Value(0.02)})})); t75116.next();) { const Value t75117 = listOf(t75116.now()); Value m3_36295 = element(t75117, 0.0); Value a2_36296 = element(t75117, 1.0);
(void)({ const Value t75118 = add(Value((t1_36285 + 0.3)), a2_36296); set(m3_36295, NM(93), t75118, SITE(47659)); t75118; });
}
(void)({ const Value t75119 = listed({listed({Value(0.0), Value((num(get(G14_36284, NM(509), SITE(47660))) - 0.28)), TX(1128)})}); set(r_36289, NM(107), t75119, SITE(47661)); t75119; });
(void)({ const Value t75120 = listed({listed({Value(0.0), Value((num(get(G14_36284, NM(509), SITE(47662))) - 0.62)), TX(1128)})}); set(z_36290, NM(107), t75120, SITE(47663)); t75120; });
(void)({ const Value t75123 = ({ const Value t75121 = r_36289; ({ const Value t75122[] = {add(element(w_36288, 0.0), Value(0.5)), Value(1.1)}; invoke(t75121, NM(886), SITE(47664), t75122, uint32_t(2)); }); }); ({ const Value t75124[] = {Value((-1.0))}; invoke(t75123, NM(613), SITE(47665), t75124, uint32_t(1)); }); });
Value t2_36291 = get(r_36289, NM(93), SITE(47666));
(void)({ const Value t75129 = ({ const Value t75127 = ({ const Value t75125 = r_36289; ({ const Value t75126[] = {TX(3792), Value(1.4)}; invoke(t75125, NM(890), SITE(47667), t75126, uint32_t(2)); }); }); ({ const Value t75128[] = {Value((num(get(P14_36283, NM(37), SITE(47668))) - 0.6)), Value(1.5)}; invoke(t75127, NM(886), SITE(47669), t75128, uint32_t(2)); }); }); ({ const Value t75130[] = {Value(1.0)}; invoke(t75129, NM(82), SITE(47670), t75130, uint32_t(1)); }); });
(void)({ const Value t75135 = ({ const Value t75133 = ({ const Value t75131 = z_36290; ({ const Value t75132[] = {TX(663), Value(2.4)}; invoke(t75131, NM(890), SITE(47671), t75132, uint32_t(2)); }); }); ({ const Value t75134[] = {Value((num(get(P14_36283, NM(156), SITE(47672))) - 0.78)), Value(0.7)}; invoke(t75133, NM(886), SITE(47673), t75134, uint32_t(2)); }); }); ({ const Value t75136[] = {Value((-1.0))}; invoke(t75135, NM(613), SITE(47674), t75136, uint32_t(1)); }); });
Value bang_36292 = get(z_36290, NM(93), SITE(47675));
(void)({ const Value t75141 = ({ const Value t75139 = ({ const Value t75137 = z_36290; ({ const Value t75138[] = {TX(931), Value(0.7)}; invoke(t75137, NM(890), SITE(47676), t75138, uint32_t(2)); }); }); ({ const Value t75140[] = {Value((num(get(P14_36283, NM(37), SITE(47677))) - 0.8)), Value(1.7)}; invoke(t75139, NM(886), SITE(47678), t75140, uint32_t(2)); }); }); ({ const Value t75142[] = {Value(1.0)}; invoke(t75141, NM(82), SITE(47679), t75142, uint32_t(1)); }); });
Value len_36293 = add(({ const Value t75143[] = {r_36289, z_36290}; call(G.longest_4406, undefined, t75143, uint32_t(2)); }), Value(0.3));
return made(SHAPE(797), {len_36293, listed({TX(4085), TX(4086)}), Value(function(w4977, "view", 1, {Value(t1_36285), P14_36283}, 2)), listed({listed({Value(1.4), TX(2615), TX(4085)}), listed({Value(4.6), TX(2596), TX(4087)}), listed({add(t2_36291, Value(1.5)), TX(2615), TX(4086)})}), listed({listed({Value(0.0), TX(4088), Value((-4.0)), Value(0.4), Value(t1_36285)}), listed({add(t2_36291, Value(0.7)), TX(674), Value((-2.0))}), listed({bang_36292, TX(4089), Value(0.0), Value(0.1)}), listed({add(bang_36292, Value(0.9)), TX(4090), Value(4.0), Value(0.9)})}), Value(function(w4978, "at", 1, {Value(t1_36285), z_36290, r_36289, G14_36284, t2_36291, w_36288, d_36282, P14_36283, Value(run9_36286)}, 0))});
}
// view 147686
Value w5038(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_36492 = c.fn->held_()[0]; const Value end_36499 = c.fn->held_()[1]; const Value G14_36493 = c.fn->held_()[2];  Value t_36502 = c[0]; 
return listed({({ const Value t75426[] = {Value((num(get(P14_36492, NM(99), SITE(47890))) - 1.7)), Value((num(add(end_36499, get(G14_36493, NM(507), SITE(47891)))) / 2.0)), ({ const Value t75427[] = {t_36502, Value(3.4), Value(5.4)}; call(G.S19_4564, undefined, t75427, uint32_t(3)); })}; call(G.mix24_4559, undefined, t75426, uint32_t(3)); }), Value(1.2), Value(1.0)});
}
// function 148155
Value w5143(const Call& c) { Globals& G = *now_; (void)c;   const Value t_36877 = c.fn->held_()[0];  Value p2_36897 = c[0]; 
return ({ const Value t76185 = p2_36897; ({ const Value t76186[] = {Value(0.0), Value(0.3), Value((0.5 * (1.0 - num(({ const Value t76187[] = {t_36877, Value(2.6), Value(2.9)}; call(G.S21_4622, undefined, t76187, uint32_t(3)); })))))}; invoke(t76185, NM(281), SITE(48409), t76186, uint32_t(3)); }); });
}
// function 150786
Value w5259(const Call& c) { (void)c;     Value q2_37370 = c[0]; 
return ({ const Value t77018 = ({ Arr* t77015 = array(1); spread(t77015, ({ const Value t77016 = Value(toStr(q2_37370)); ({ const Value t77017[] = {regex(TX(4270), "g")}; invoke(t77016, NM(2138), SITE(48925), t77017, uint32_t(1)); }); })); Value{t77015}; }); ({ const Value t77019[] = {Value(function(w5260, "", 1, {}, 2))}; invoke(t77018, NM(41), SITE(48926), t77019, uint32_t(1)); }); });
}
// S 413
Value w5513(const Call& c) { (void)c;     Value t_38180 = c[0]; 
return Value(({ double t79811 = (num(t_38180) * num(t_38180)); (t79811 * (3.0 - (2.0 * num(t_38180)))); }));
}
// smear 812
Value w5551(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_38334 = c[0]; 
return Value((truthy(({ const Value t80179 = get(self, NM(171), SITE(52047)); !truthy(t80179) ? t80179 : ({ const Value t80178[] = {TX(4640)}; call(G.lively_74, undefined, t80178, uint32_t(1)); }); })) ? ((std::fabs(num(get(self, NM(141), SITE(52046)))) * 0.02) * num(k_38334)) : 0.0));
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
// live 2981
Value w5768(const Call& c) { (void)c;   const Value num22_39119 = c.fn->held_()[0]; const Value U2_39121 = c.fn->held_()[1]; const Value DIN3_39122 = c.fn->held_()[2]; const Value fuel2_39116 = c.fn->held_()[3]; const Value water5_39115 = c.fn->held_()[4]; const Value clamp50_39112 = c.fn->held_()[5]; const Value clk2_39110 = c.fn->held_()[6];  Value p_39630 = c[0]; Value S37_39631 = c[1]; Value D9_39632 = c[2]; Value v_39633 = c[3]; 
Value t_39634 = get(v_39633, NM(93), SITE(54291)); bool hot3_39635 = ({ Value t83154 = get(v_39633, NM(28), SITE(54292)); less(t83154, get(S37_39631, NM(1067), SITE(54293)), 1); }); Value W6_39636 = TX(5119);
if (truthy(({ const Value t83155 = get(v_39633, NM(171), SITE(54294)); !truthy(t83155) ? t83155 : Value(less(get(v_39633, NM(28), SITE(54295)), Value(30.0), 1)); }))) {
(void)({ const Value t83156 = p_39630; ({ const Value t83157[] = {Value(38.0), Value(0.0), Value(84.0), Value(7.0), (hot3_39635 ? TX(5120) : TX(4200)), ({ const Value t83158 = p_39630; ({ const Value t83159[] = {S37_39631, Value(0.0)}; invoke(t83158, NM(1353), SITE(54296), t83159, uint32_t(2)); }); }), ({ const Value t83160 = p_39630; ({ const Value t83161[] = {S37_39631, Value(({ Value t83162 = get(v_39633, NM(28), SITE(54297)); Jmin(num(t83162), num(get(S37_39631, NM(252), SITE(54298)))); }))}; invoke(t83160, NM(1353), SITE(54299), t83161, uint32_t(2)); }); })}; invoke(t83156, NM(306), SITE(54300), t83157, uint32_t(7)); }); });
}
{
Value w_39637 = ({ const Value t83163 = p_39630; ({ const Value t83164[] = {S37_39631, Value(({ Value t83165 = get(v_39633, NM(28), SITE(54301)); Jmin(num(t83165), num(get(S37_39631, NM(252), SITE(54302)))); }))}; invoke(t83163, NM(1353), SITE(54303), t83164, uint32_t(2)); }); }); double c2_39638 = std::cos(num(w_39637)); double s2_39639 = std::sin(num(w_39637));
if (truthy(get(v_39633, NM(171), SITE(54304)))) {
(void)({ const Value t83166 = p_39630; ({ const Value t83167[] = {TX(5120), Value(3.2), Value((38.0 + (c2_39638 * 58.0))), Value((s2_39639 * 58.0)), Value((38.0 + (c2_39638 * 89.0))), Value((s2_39639 * 89.0))}; invoke(t83166, NM(195), SITE(54305), t83167, uint32_t(6)); }); });
}
}
if (truthy(get(v_39633, NM(171), SITE(54306)))) {
{
(void)({ const Value t83168[] = {p_39630, get(v_39633, NM(867), SITE(54307)), Value(38.0), Value((-8.0)), Value(34.0), W6_39636, Value(82.0)}; call(num22_39119, undefined, t83168, uint32_t(7)); });
(void)({ const Value t83169 = p_39630; ({ const Value t83170[] = {get(U2_39121, NM(86), SITE(54308)), Value(38.0), Value(18.0), Value(8.6), TX(5117), made(SHAPE(96), {Value(5.0)})}; invoke(t83169, NM(565), SITE(54309), t83170, uint32_t(6)); }); });
(void)({ const Value t83171 = p_39630; ({ const Value t83172[] = {get(v_39633, NM(57), SITE(54310)), Value(38.0), Value(38.0), Value(17.0), ({ const Value t83173 = v_39633; ({ const Value t83174[] = {TX(4807), TX(3607)}; invoke(t83173, NM(196), SITE(54311), t83174, uint32_t(2)); }); }), ({ Obj* t83175 = object(2); copyInto(t83175, DIN3_39122); t83175->put(NM(2400), Value(24.0)); Value{t83175}; })}; invoke(t83171, NM(2430), SITE(54312), t83172, uint32_t(6)); }); });
(void)({ const Value t83178 = listed({listed({Value(4.0), ({ const Value t83176[] = {t_39634, D9_39632}; call(fuel2_39116, undefined, t83176, uint32_t(2)); }), Value(0.1), Value((-1.0))}), listed({Value(72.0), ({ const Value t83177[] = {t_39634}; call(water5_39115, undefined, t83177, uint32_t(1)); }), Value(0.9), Value(1.0)})}); ({ const Value t83179[] = {Value(function(w5769, "", 1, {p_39630, clamp50_39112, W6_39636}, 2))}; invoke(t83178, NM(12), SITE(54313), t83179, uint32_t(1)); }); });
}
}
{
Value w_39644 = ({ const Value t83180[] = {Value(((-125.0) + ((250.0 * num(add(({ const Value t83181[] = {({ const Value t83182 = get(t_39634, NM(1803), SITE(54314)); !t83182.none() ? t83182 : Value(0.0); }), Value((-1.0)), Value(2.0)}; call(clamp50_39112, undefined, t83181, uint32_t(3)); }), Value(1.0)))) / 3.0)))}; call(clk2_39110, undefined, t83180, uint32_t(1)); });
(void)({ const Value t83183 = p_39630; ({ const Value t83184[] = {Value((-100.0)), Value((-8.0)), w_39644, TX(4797), Value(27.0), Value(3.0), TX(5121), Value(6.0)}; invoke(t83183, NM(522), SITE(54315), t83184, uint32_t(8)); }); });
(void)({ const Value t83185 = p_39630; ({ const Value t83186[] = {Value((-100.0)), Value((-8.0)), Value(5.4), TX(1514)}; invoke(t83185, NM(207), SITE(54316), t83186, uint32_t(4)); }); });
(void)({ const Value t83187 = p_39630; ({ const Value t83188[] = {Value((-100.0)), Value((-8.0)), Value(5.4), Value(0.8), TX(4916)}; invoke(t83187, NM(306), SITE(54317), t83188, uint32_t(5)); }); });
}
return undefined;
}
// max 3008
Value w5770(const Call& c) { (void)c;      
return Value(8000.0);
}
// rowOf 6299
Value w6015(const Call& c) { (void)c;     Value n3_41241 = c[0]; Value f3_41242 = c[1]; 
{ double i_41243 = 0.0;
for (; less(Value(i_41243), n3_41241, 0); (i_41243 = (i_41243 + 1.0))) {
(void)({ const Value t87299[] = {Value(i_41243), Value(((i_41243 + 0.5) / num(n3_41241)))}; call(f3_41242, undefined, t87299, uint32_t(2)); });
} }
return undefined;
}
// function 6532
Value w6045(const Call& c) { (void)c;   const Value p_41346 = c.fn->held_()[0]; const Value f3_41350 = c.fn->held_()[1]; const Value v_41349 = c.fn->held_()[2];  Value i_41353 = c[0]; Value q2_41354 = c[1]; 
return ({ const Value t87631 = p_41346; ({ const Value t87632[] = {Value(104.0), Value((80.0 - (num(i_41353) * 4.8))), Value(24.0), Value(3.2), (truthy(({ const bool t87633 = less(q2_41354, f3_41350, 0); t87633 ? Value(t87633) : get(v_41349, NM(186), SITE(57031)); })) ? TX(5811) : TX(5808))}; invoke(t87631, NM(227), SITE(57032), t87632, uint32_t(5)); }); });
}
// r 8981
Value f6201(double n3_42011, Value sd_42004, Value i_42001, Value t_42002) { Globals& G = *now_; 
return ({ const Value t89079[] = {sd_42004, Value((2600.0 + n3_42011)), i_42001, t_42002}; call(G.hash_29, undefined, t89079, uint32_t(4)); });
}
// draw 10165
Value w6295(const Call& c) { Globals& G = *now_; (void)c;     Value P14_42594 = c[0]; Value r_42595 = c[1]; Value s2_42596 = c[2]; 
(void)({ const Value t90541 = P14_42594; ({ const Value t90542[] = {Value(16.0), Value((-2.0)), Value(30.0), Value(15.0), G.SAND_349}; invoke(t90541, NM(204), SITE(59124), t90542, uint32_t(5)); }); });
(void)({ const Value t90543 = P14_42594; ({ const Value t90544[] = {listed({listed({Value(15.0), Value(12.7)}), listed({Value(16.0), Value(21.0)}), listed({Value(45.0), Value(21.0)}), listed({Value(47.0), Value(12.7)})}), ({ const Value t90545 = P14_42594; ({ const Value t90546[] = {G.SLATE2_355}; invoke(t90545, NM(209), SITE(59125), t90546, uint32_t(1)); }); })}; invoke(t90543, NM(203), SITE(59126), t90544, uint32_t(2)); }); });
(void)({ const Value t90547[] = {P14_42594, Value(20.0), Value(6.0), Value(5.0), Value(5.0), Value(1.5), Value(4.0), s2_42596}; call(G.win_359, undefined, t90547, uint32_t(8)); });
(void)({ const Value t90548[] = {P14_42594, Value(42.0), Value(8.0), Value(9.0), G.SAND_349, G.SLATE2_355, add(s2_42596, Value(1.0))}; call(G.apse_362, undefined, t90548, uint32_t(7)); });
(void)({ const Value t90549 = P14_42594; ({ const Value t90550[] = {Value(0.0), Value((-2.0)), Value(17.0), Value(33.0), G.SAND_349}; invoke(t90549, NM(204), SITE(59127), t90550, uint32_t(5)); }); });
for (Walk t90551(listed({Value(12.0), Value(21.0)})); t90551.next();) { Value b_42597 = t90551.now();
(void)({ const Value t90552 = P14_42594; ({ const Value t90553[] = {listed({listed({listed({Value(0.0), b_42597}), listed({Value(17.0), b_42597})})}), listed({Value(212.0), Value(188.0), Value(154.0)}), Value(Jmax(1.0, (0.35 * num(get(P14_42594, NM(191), SITE(59128))))))}; invoke(t90552, NM(205), SITE(59129), t90553, uint32_t(3)); }); });
}
(void)({ const Value t90554 = P14_42594; ({ const Value t90555[] = {Value(2.4), Value(23.0), Value(4.0), Value(1.0), Value(3.4), Value(0.0), Value(1.8), Value(4.4), s2_42596, made(SHAPE(405), {Value(1.0), Value(0.2)})}; invoke(t90554, NM(214), SITE(59130), t90555, uint32_t(10)); }); });
(void)({ const Value t90556 = P14_42594; ({ const Value t90557[] = {Value(4.0), Value(14.0), Value(3.0), Value(1.0), Value(3.8), Value(0.0), Value(1.4), Value(3.4), add(s2_42596, Value(2.0)), made(SHAPE(405), {Value(1.0), Value(0.2)})}; invoke(t90556, NM(214), SITE(59131), t90557, uint32_t(10)); }); });
(void)({ const Value t90558 = P14_42594; ({ const Value t90559[] = {Value(6.6), Value(0.0), Value(3.8), Value(5.6), listed({Value(80.0), Value(60.0), Value(46.0)})}; invoke(t90558, NM(204), SITE(59132), t90559, uint32_t(5)); }); });
(void)({ const Value t90560 = P14_42594; ({ const Value t90561[] = {listed({listed({Value((-0.5)), Value(30.7)}), listed({Value(3.4), Value(37.5)}), listed({Value(13.6), Value(37.5)}), listed({Value(17.5), Value(30.7)})}), ({ const Value t90562 = P14_42594; ({ const Value t90563[] = {G.SLATE2_355}; invoke(t90562, NM(209), SITE(59133), t90563, uint32_t(1)); }); })}; invoke(t90560, NM(203), SITE(59134), t90561, uint32_t(2)); }); });
(void)({ const Value t90564 = P14_42594; ({ const Value t90565[] = {Value(6.8), Value(37.0), Value(3.4), Value(4.0), G.SAND_349}; invoke(t90564, NM(204), SITE(59135), t90565, uint32_t(5)); }); });
(void)({ const Value t90566[] = {P14_42594, Value(6.8), Value(40.8), Value(3.4), Value(6.0), G.SLATE2_355, Value(0.3)}; call(G.tri_358, undefined, t90566, uint32_t(7)); });
(void)({ const Value t90567[] = {P14_42594, Value(8.5), Value(46.6)}; call(G.cross_360, undefined, t90567, uint32_t(3)); });
return undefined;
}
// over2 10530
Value w6327(const Call& c) { (void)c;     Value first3_42741 = c[0]; 
return Value(function(w6328, "", 9, {first3_42741}, 2));
}
// rim4 11520
Value f6413(Value q2_43298, double d_43299, double n3_43285, Value c2_43273, Value X_43277, double w_43281, Value m3_43276, Value y_43278) { 
{ double e_43300 = 0.0;
for (; (e_43300 <= n3_43285); (e_43300 = (e_43300 + 1.0))) {
{
double u_43301 = (((((d_43299 > 0.0) ? e_43300 : (n3_43285 - e_43300)) / n3_43285) * 2.0) - 1.0);
(void)({ const Value t92380 = c2_43273; ({ const Value t92381[] = {add(X_43277, Value(((u_43301 * w_43281) * num(m3_43276)))), Value((num(y_43278) - (num(({ const Value t92382[] = {Value(u_43301)}; call(q2_43298, undefined, t92382, uint32_t(1)); })) * num(m3_43276))))}; invoke(t92380, NM(138), SITE(60364), t92381, uint32_t(2)); }); });
}
} }
return undefined;
}
// langlauf 12100
Value w6442(const Call& c) { Globals& G = *now_; (void)c;     Value K_43500 = c[0]; Value q2_43501 = c[1]; Value T4_43502 = c[2]; 
const Value t92945 = K_43500; needObject(t92945); Value c2_43503 = get(t92945, NM(99), SITE(60800)); Value css11_43504 = get(t92945, NM(188), SITE(60801)); Value L2_43505 = get(t92945, NM(190), SITE(60802));
{ double j_43506 = 0.0;
for (; ({ double t92949 = j_43506; (t92949 < (2.0 + (num(({ const Value t92947 = T4_43502; ({ const Value t92948[] = {Value(1.0)}; invoke(t92947, NM(97), SITE(60803), t92948, uint32_t(1)); }); })) * 3.0))); }); (j_43506 = (j_43506 + 1.0))) {
{
Value a2_43507 = ({ const Value t92950[] = {K_43500, Value(0.0), Value(110.0), Value((4.6 + (num(({ const Value t92951 = T4_43502; ({ const Value t92952[] = {Value(j_43506)}; invoke(t92951, NM(97), SITE(60804), t92952, uint32_t(1)); }); })) * 1.2))), Value((num(({ const Value t92953 = T4_43502; ({ const Value t92954[] = {Value((j_43506 + 4.0))}; invoke(t92953, NM(97), SITE(60805), t92954, uint32_t(1)); }); })) * 2.0))}; call(G.loop_417, undefined, t92950, uint32_t(5)); }); Value X_43508 = ({ Value t92955 = get(q2_43501, NM(81), SITE(60806)); add(t92955, get(a2_43507, NM(0), SITE(60807))); }); const Value t92958 = listOf(({ const Value t92956 = T4_43502; ({ const Value t92957[] = {X_43508}; invoke(t92956, NM(6), SITE(60808), t92957, uint32_t(1)); }); })); Value x_43509 = element(t92958, 0.0); Value y_43510 = element(t92958, 1.0); Value m3_43511 = get(T4_43502, NM(191), SITE(60809));
(void)({ const Value t92959 = K_43500; ({ const Value t92960[] = {X_43508, get(q2_43501, NM(74), SITE(60810)), ({ Obj* t92961 = object(7); copyInto(t92961, ({ const Value t92962 = K_43500; ({ const Value t92963[] = {({ Value t92964 = get(q2_43501, NM(78), SITE(60811)); add(t92964, Value(j_43506)); })}; invoke(t92962, NM(323), SITE(60812), t92963, uint32_t(1)); }); })); t92961->put(NM(79), Value((num(get(a2_43507, NM(1204), SITE(60813))) * 1.15))); t92961->put(NM(85), get(a2_43507, NM(85), SITE(60814))); t92961->put(NM(10), TX(602)); t92961->put(NM(115), Value(3.0)); t92961->put(NM(116), ({ Value t92966 = G.HATS_424; element(t92966, Jmod(double(i32(num(({ Value t92965 = get(q2_43501, NM(78), SITE(60815)); add(t92965, Value(j_43506)); }))) & i32(7.0)), 5.0)); })); t92961->put(NM(119), get(({ const Value t92967 = K_43500; ({ const Value t92968[] = {({ Value t92969 = get(q2_43501, NM(78), SITE(60816)); add(t92969, Value(j_43506)); })}; invoke(t92967, NM(323), SITE(60817), t92968, uint32_t(1)); }); }), NM(102), SITE(60818))); Value{t92961}; })}; invoke(t92959, NM(96), SITE(60819), t92960, uint32_t(3)); }); });
(void)({ const Value t92975 = ({ const Value t92970[] = {({ const Value t92971 = K_43500; ({ const Value t92972[] = {({ const Value t92973 = L2_43505; ({ const Value t92974[] = {listed({Value(190.0), Value(60.0), Value(50.0)})}; invoke(t92973, NM(229), SITE(60820), t92974, uint32_t(1)); }); }), get(L2_43505, NM(195), SITE(60821)), Value(0.2)}; invoke(t92971, NM(189), SITE(60822), t92972, uint32_t(3)); }); })}; call(css11_43504, undefined, t92970, uint32_t(1)); }); set(c2_43503, NM(131), t92975, SITE(60823)); t92975; });
(void)({ const double t92976 = Jmax(1.0, (0.06 * num(m3_43511))); set(c2_43503, NM(135), Value(t92976), SITE(60824)); t92976; });
(void)({ const Value t92977 = c2_43503; invoke(t92977, NM(132), SITE(60825), nullptr, uint32_t(0)); });
(void)({ const Value t92978 = c2_43503; ({ const Value t92979[] = {Value((num(x_43509) - (0.9 * num(m3_43511)))), add(y_43510, Value(0.5))}; invoke(t92978, NM(139), SITE(60826), t92979, uint32_t(2)); }); });
(void)({ const Value t92980 = c2_43503; ({ const Value t92981[] = {add(x_43509, Value((0.9 * num(m3_43511)))), add(y_43510, Value(0.5))}; invoke(t92980, NM(138), SITE(60827), t92981, uint32_t(2)); }); });
(void)({ const Value t92982 = c2_43503; invoke(t92982, NM(136), SITE(60828), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// chimney 12797
Value w6478(const Call& c) { (void)c;     Value P14_43798 = c[0]; Value a2_43799 = c[1]; Value h4_43800 = c[2]; Value w_43801 = c[3]; Value t94031 = c[4]; if (t94031.undef()) t94031 = listed({Value(184.0), Value(66.0), Value(56.0)}); Value bands_43802 = t94031; 
(void)({ const Value t94032 = P14_43798; ({ const Value t94033[] = {Value((num(a2_43799) - (num(w_43801) / 2.0))), Value(0.0), w_43801, h4_43800, listed({Value(190.0), Value(184.0), Value(174.0)}), Value((num(w_43801) * 0.62))}; invoke(t94032, NM(215), SITE(61636), t94033, uint32_t(6)); }); });
{ double e_43803 = 0.0;
for (; (e_43803 < 3.0); (e_43803 = (e_43803 + 1.0))) {
{
double u_43804 = (0.8 + (e_43803 * 0.072)); double q2_43805 = ((num(w_43801) * (1.0 - (0.38 * u_43804))) / 2.0);
(void)({ const Value t94035 = P14_43798; ({ const Value t94036[] = {Value((num(a2_43799) - q2_43805)), Value((num(h4_43800) * u_43804)), Value((q2_43805 * 2.0)), Value((num(h4_43800) * 0.036)), bands_43802, Value(false)}; invoke(t94035, NM(204), SITE(61637), t94036, uint32_t(6)); }); });
}
} }
(void)({ const Value t94037 = P14_43798; ({ const Value t94038[] = {a2_43799, add(h4_43800, Value(1.0)), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)}), Value(0.9), Value(0.2)}; invoke(t94037, NM(217), SITE(61638), t94038, uint32_t(6)); }); });
return undefined;
}
// pil 13482
Value f6522(double a2_44220, double w_44221, double h4_44222, double s2_44223, Value P14_44217, Value rock2_44218, Value K_44214) { Globals& G = *now_; 
Value l_44224 = listed({listed({Value((a2_44220 - (w_44221 * 0.55))), Value((-10.0))})}); double n3_44225 = 7.0;
{ double e_44227 = 0.0;
for (; (e_44227 <= n3_44225); (e_44227 = (e_44227 + 1.0))) {
(void)({ const Value t95265 = l_44224; ({ const Value t95266[] = {listed({Value((a2_44220 - (w_44221 * (0.42 + (0.1 * num(({ const Value t95267[] = {Value(s2_44223), Value(e_44227)}; call(G.hash_29, undefined, t95267, uint32_t(2)); }))))))), Value(((h4_44222 * e_44227) / n3_44225))})}; invoke(t95265, NM(5), SITE(62371), t95266, uint32_t(1)); }); });
} }
(void)({ const Value t95268 = l_44224; ({ const Value t95269[] = {listed({Value((a2_44220 - (w_44221 * 0.28))), Value((h4_44222 + 2.0))}), listed({Value((a2_44220 + (w_44221 * 0.2))), Value((h4_44222 + 3.0))})}; invoke(t95268, NM(5), SITE(62372), t95269, uint32_t(2)); }); });
{ double e_44228 = n3_44225;
for (; (e_44228 >= 0.0); (e_44228 = (e_44228 - 1.0))) {
(void)({ const Value t95271 = l_44224; ({ const Value t95272[] = {listed({Value((a2_44220 + (w_44221 * (0.4 + (0.12 * num(({ const Value t95273[] = {Value(s2_44223), Value(e_44228), Value(1.0)}; call(G.hash_29, undefined, t95273, uint32_t(3)); }))))))), Value(((h4_44222 * e_44228) / n3_44225))})}; invoke(t95271, NM(5), SITE(62373), t95272, uint32_t(1)); }); });
} }
(void)({ const Value t95274 = l_44224; ({ const Value t95275[] = {listed({Value((a2_44220 + (w_44221 * 0.6))), Value((-10.0))})}; invoke(t95274, NM(5), SITE(62374), t95275, uint32_t(1)); }); });
(void)({ const Value t95276 = P14_44217; ({ const Value t95277[] = {l_44224, rock2_44218}; invoke(t95276, NM(203), SITE(62375), t95277, uint32_t(2)); }); });
Value q2_44226 = Value(array());
{ double e_44229 = 1.0;
for (; (e_44229 < 6.0); (e_44229 = (e_44229 + 1.0))) {
(void)({ const Value t95279 = q2_44226; ({ const Value t95280[] = {listed({listed({Value((a2_44220 - (w_44221 * 0.42))), Value(((h4_44222 * e_44229) / 6.0))}), listed({Value((a2_44220 + (w_44221 * (0.1 + (0.3 * num(({ const Value t95281[] = {Value(s2_44223), Value(e_44229), Value(2.0)}; call(G.hash_29, undefined, t95281, uint32_t(3)); }))))))), Value((((h4_44222 * e_44229) / 6.0) + 0.6))})})}; invoke(t95279, NM(5), SITE(62376), t95280, uint32_t(1)); }); });
} }
for (Walk t95282(listed({Value((-0.12)), Value(0.16)})); t95282.next();) { Value u_44230 = t95282.now();
(void)({ const Value t95283 = q2_44226; ({ const Value t95284[] = {listed({listed({Value((a2_44220 + (w_44221 * num(u_44230)))), Value((h4_44222 * 0.96))}), listed({Value((a2_44220 + ((w_44221 * num(u_44230)) * 1.2))), Value((h4_44222 * 0.2))})})}; invoke(t95283, NM(5), SITE(62377), t95284, uint32_t(1)); }); });
}
(void)({ const Value t95285 = P14_44217; ({ const Value t95286[] = {q2_44226, ({ const Value t95287 = K_44214; ({ const Value t95288[] = {G.BLACK2_263, Value(0.3)}; invoke(t95287, NM(188), SITE(62378), t95288, uint32_t(2)); }); }), Value(0.8)}; invoke(t95285, NM(205), SITE(62379), t95286, uint32_t(3)); }); });
(void)({ const Value t95289 = P14_44217; ({ const Value t95290[] = {listed({listed({Value((a2_44220 + (w_44221 * 0.16))), Value((h4_44222 + 2.0))}), listed({Value((a2_44220 + (w_44221 * 0.4))), Value(h4_44222)}), listed({Value((a2_44220 + (w_44221 * 0.5))), Value(0.0)}), listed({Value((a2_44220 + (w_44221 * 0.2))), Value(0.0)})}), Value(0.16)}; invoke(t95289, NM(210), SITE(62380), t95290, uint32_t(2)); }); });
(void)({ const Value t95291 = P14_44217; ({ const Value t95292[] = {Value((a2_44220 - (w_44221 * 0.1))), Value((h4_44222 + 1.0)), Value(7.0), TX(90), Value(double(i32(s2_44223) & i32(3.0)))}; invoke(t95291, NM(221), SITE(62381), t95292, uint32_t(5)); }); });
return undefined;
}
// saw 14272
Value w6582(const Call& c) { Globals& G = *now_; (void)c;     Value P14_44710 = c[0]; Value r_44711 = c[1]; Value s2_44712 = c[2]; 
double n3_44713 = (4.0 + double(i32((num(({ const Value t96714[] = {Value(2.0)}; call(r_44711, undefined, t96714, uint32_t(1)); })) * 4.0)) | i32(0.0))); double w_44714 = 9.0; double a2_44715 = (((-n3_44713) * w_44714) / 2.0); Value q2_44716 = ({ Value t96716 = G.BRICKS_452; element(t96716, double(i32((num(({ const Value t96715[] = {Value(3.0)}; call(r_44711, undefined, t96715, uint32_t(1)); })) * 4.0)) | i32(0.0))); });
{ double e_44717 = 0.0;
for (; (e_44717 < n3_44713); (e_44717 = (e_44717 + 1.0))) {
{
(void)({ const Value t96718 = P14_44710; ({ const Value t96719[] = {listed({listed({Value((a2_44715 + (e_44717 * w_44714))), Value((-1.0))}), listed({Value((a2_44715 + (e_44717 * w_44714))), Value(11.0)}), listed({Value((a2_44715 + ((e_44717 + 1.0) * w_44714))), Value(7.0)}), listed({Value((a2_44715 + ((e_44717 + 1.0) * w_44714))), Value((-1.0))})}), q2_44716}; invoke(t96718, NM(203), SITE(63236), t96719, uint32_t(2)); }); });
(void)({ const Value t96720 = P14_44710; ({ const Value t96721[] = {Value(((a2_44715 + (e_44717 * w_44714)) + 1.0)), Value(2.4), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(2.6), Value(3.0), add(s2_44712, Value(e_44717)), made(SHAPE(408), {Value(1.0)})}; invoke(t96720, NM(214), SITE(63237), t96721, uint32_t(10)); }); });
}
} }
if (less(({ const Value t96722[] = {Value(4.0)}; call(r_44711, undefined, t96722, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t96723 = P14_44710; ({ const Value t96724[] = {Value((a2_44715 - 6.0)), Value((-1.0)), Value(3.4), Value((34.0 + (22.0 * num(({ const Value t96725[] = {Value(5.0)}; call(r_44711, undefined, t96725, uint32_t(1)); }))))), listed({Value(150.0), Value(92.0), Value(74.0)}), Value(2.2)}; invoke(t96723, NM(215), SITE(63238), t96724, uint32_t(6)); }); });
if (less(({ const Value t96726[] = {Value(6.0)}; call(r_44711, undefined, t96726, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t96727 = P14_44710; ({ const Value t96728[] = {Value((a2_44715 - 4.3)), Value((36.0 + (22.0 * num(({ const Value t96729[] = {Value(5.0)}; call(r_44711, undefined, t96729, uint32_t(1)); }))))), Value(1.4), Value(7.0), Value(34.0), Value(0.3), Value(8.0)}; invoke(t96727, NM(220), SITE(63239), t96728, uint32_t(7)); }); });
}
}
}
return undefined;
}
// inPit 14839
Value w6630(const Call& c) { Globals& G = *now_; (void)c;     Value K_44941 = c[0]; Value i_44942 = c[1]; 
return Value(({ Value t97176 = ({ const Value t97173[] = {get(get(K_44941, NM(90), SITE(63506)), NM(72), SITE(63507)), get(i_44942, NM(81), SITE(63508))}; call(G.pit_445, undefined, t97173, uint32_t(2)); }); (num(t97176) * num(({ const Value t97174 = get(K_44941, NM(90), SITE(63509)); ({ const Value t97175[] = {get(i_44942, NM(81), SITE(63510)), Value(function(w6631, "", 1, {}, 2))}; invoke(t97174, NM(266), SITE(63511), t97175, uint32_t(2)); }); }))); }));
}
// out 15345
Value w6662(const Call& c) { (void)c;     Value K_45001 = c[0]; 
return Value((less(get(get(K_45001, NM(190), SITE(63579)), NM(321), SITE(63580)), Value((-4.0)), 1) && less(get(get(K_45001, NM(91), SITE(63581)), NM(69), SITE(63582)), Value(0.3), 0)));
}
// snackstand 15771
Value w6705(const Call& c) { Globals& G = *now_; (void)c;     Value K_45278 = c[0]; Value q2_45279 = c[1]; Value T4_45280 = c[2]; 
Value P14_45281 = f89(K_45278, T4_45280, undefined);
(void)({ const Value t97915 = T4_45280; ({ const Value t97916[] = {get(T4_45280, NM(0), SITE(63978)), get(T4_45280, NM(33), SITE(63979)), Value(2.6)}; invoke(t97915, NM(281), SITE(63980), t97916, uint32_t(3)); }); });
(void)({ const Value t97917 = P14_45281; ({ const Value t97918[] = {Value((-2.2)), Value(0.3), Value(4.4), Value(2.2), ({ Value t97921 = listed({listed({Value(206.0), Value(60.0), Value(50.0)}), listed({Value(226.0), Value(196.0), Value(80.0)}), listed({Value(70.0), Value(110.0), Value(130.0)})}); element(t97921, double(i32((num(({ const Value t97919 = T4_45280; ({ const Value t97920[] = {Value(1.0)}; invoke(t97919, NM(97), SITE(63981), t97920, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); })}; invoke(t97917, NM(204), SITE(63982), t97918, uint32_t(5)); }); });
(void)({ const Value t97922 = P14_45281; ({ const Value t97923[] = {Value((-1.8)), Value(1.05), Value(3.6), Value(1.1), ({ const Value t97924 = K_45278; ({ const Value t97925[] = {({ const Value t97926 = K_45278; ({ const Value t97927[] = {({ const Value t97928 = get(K_45278, NM(190), SITE(63983)); ({ const Value t97929[] = {listed({Value(84.0), Value(90.0), Value(94.0)})}; invoke(t97928, NM(229), SITE(63984), t97929, uint32_t(1)); }); }), G.WARM3_262, Value((0.85 * num(({ const Value t97930 = get(K_45278, NM(190), SITE(63985)); ({ const Value t97931[] = {({ const Value t97932 = T4_45280; ({ const Value t97933[] = {Value(2.0)}; invoke(t97932, NM(97), SITE(63986), t97933, uint32_t(1)); }); }), Value(2.0), Value((-2.0)), Value(0.6)}; invoke(t97930, NM(171), SITE(63987), t97931, uint32_t(4)); }); }))))}; invoke(t97926, NM(189), SITE(63988), t97927, uint32_t(3)); }); })}; invoke(t97924, NM(188), SITE(63989), t97925, uint32_t(1)); }); })}; invoke(t97922, NM(204), SITE(63990), t97923, uint32_t(5)); }); });
(void)({ const Value t97934[] = {P14_45281, K_45278, Value((-1.8)), Value(1.05), Value(3.6), Value(1.05), get(q2_45279, NM(78), SITE(63991))}; call(G.inside2_504, undefined, t97934, uint32_t(7)); });
(void)({ const Value t97935 = P14_45281; ({ const Value t97936[] = {Value((-2.6)), Value(2.5), Value(5.2), Value(0.24), listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t97935, NM(204), SITE(63992), t97936, uint32_t(5)); }); });
(void)({ const Value t97937 = P14_45281; ({ const Value t97938[] = {Value((-2.0)), Value(2.74), Value(4.0), Value(0.8), listed({Value(120.0), Value(44.0), Value(38.0)})}; invoke(t97937, NM(204), SITE(63993), t97938, uint32_t(5)); }); });
(void)({ const Value t97939 = P14_45281; ({ const Value t97940[] = {TX(6105), Value(0.0), Value(2.94), Value(0.56), listed({Value(246.0), Value(240.0), Value(220.0)})}; invoke(t97939, NM(60), SITE(63994), t97940, uint32_t(5)); }); });
(void)({ const Value t97941 = P14_45281; ({ const Value t97942[] = {listed({listed({listed({Value((-1.9)), Value(0.0)}), listed({Value((-1.9)), Value(0.3)})}), listed({listed({Value(1.9), Value(0.0)}), listed({Value(1.9), Value(0.3)})})}), get(P14_45281, NM(196), SITE(63995)), Value(1.4)}; invoke(t97941, NM(205), SITE(63996), t97942, uint32_t(3)); }); });
(void)({ const Value t97943 = P14_45281; ({ const Value t97944[] = {Value(1.5), Value(2.8), Value(0.12), Value(0.8), Value(3.0), Value(0.35), Value(6.0)}; invoke(t97943, NM(220), SITE(63997), t97944, uint32_t(7)); }); });
for (Walk t97945(listed({Value(3.4), Value(5.0)})); t97945.next();) { Value a2_45282 = t97945.now();
{
(void)({ const Value t97946 = P14_45281; ({ const Value t97947[] = {listed({listed({listed({a2_45282, Value(0.0)}), listed({a2_45282, Value(1.05)})})}), get(P14_45281, NM(196), SITE(63998)), Value(1.1)}; invoke(t97946, NM(205), SITE(63999), t97947, uint32_t(3)); }); });
(void)({ const Value t97948 = P14_45281; ({ const Value t97949[] = {a2_45282, Value(1.08), Value(0.5), Value(0.07), listed({Value(214.0), Value(212.0), Value(204.0)})}; invoke(t97948, NM(208), SITE(64000), t97949, uint32_t(5)); }); });
}
}
if ((less(get(get(K_45278, NM(190), SITE(64001)), NM(321), SITE(64002)), Value((-12.0)), 1) && less(get(get(K_45278, NM(91), SITE(64003)), NM(69), SITE(64004)), Value(0.4), 0))) {
{ double e_45283 = 0.0;
for (; (e_45283 < 5.0); (e_45283 = (e_45283 + 1.0))) {
(void)({ const Value t97951[] = {K_45278, q2_45279, ({ Value t97952 = listed({Value(2.9), Value(4.0), Value(5.6), Value((-2.9)), Value((-3.7))}); element(t97952, e_45283); }), made(SHAPE(175), {Value((((e_45283 == 0.0) || (e_45283 > 2.0)) ? 1.0 : (-1.0))), ((e_45283 < 3.0) ? TX(606) : ({ 0.0; undefined; }))}), Value(e_45283)}; call(G.one2_498, undefined, t97951, uint32_t(5)); });
} }
}
return undefined;
}
// function 18840
Value w6851(const Call& c) { (void)c;   const Value art2_45821 = c.fn->held_()[0];  Value e_45823 = c[0]; 
return ({ const bool t99349 = less(element(e_45823, 1.0), Value(0.0), 1); !t99349 ? Value(t99349) : ({ const bool t99348 = (!equal(Value(kindOf(element(e_45823, 0.0))), TX(1581)) || !truthy(art2_45821)); t99348 ? Value(t99348) : element(art2_45821, element(e_45823, 0.0)); }); });
}
// every 19181
Value w6893(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_46019 = c[0]; Value t99910 = c[1]; if (t99910.undef()) t99910 = Value(1.0); Value k_46020 = t99910; 
Value share6_46021 = ({ const Value t99911[] = {({ const Value t99912 = get(st4_46019, NM(14), SITE(65618)); !t99912.none() ? t99912 : Value(1.0); }), Value(0.3), Value(2.0)}; call(G.clamp_25, undefined, t99911, uint32_t(3)); }); double m3_46022 = (((60.0 * num(({ Value t99915 = G.EVERY2_624; element(t99915, ({ const Value t99913[] = {Value(Jround(num(({ const Value t99914 = get(st4_46019, NM(395), SITE(65619)); !t99914.none() ? t99914 : Value(1.0); })))), Value(0.0), Value(4.0)}; call(G.clamp_25, undefined, t99913, uint32_t(3)); })); }))) * num(k_46020)) / num(share6_46021));
return Value((m3_46022 * (0.35 + (0.65 * (-std::log((1.0 - (0.97 * num(({ const Value t99916 = self; invoke(t99916, NM(1274), SITE(65620), nullptr, uint32_t(0)); }))))))))));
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
// mid2 21630
Value w7046(const Call& c) { Globals& G = *now_; (void)c;     Value a2_47061 = c[0]; Value b_47062 = c[1]; Value u_47063 = c[2]; 
return listed({({ const Value t102936[] = {element(a2_47061, 0.0), element(b_47062, 0.0), u_47063}; call(G.mix3_677, undefined, t102936, uint32_t(3)); }), ({ const Value t102937[] = {element(a2_47061, 1.0), element(b_47062, 1.0), u_47063}; call(G.mix3_677, undefined, t102937, uint32_t(3)); })});
}
// jack 21806
Value w7143(const Call& c) { Globals& G = *now_; (void)c;     Value t_47181 = c[0]; 
Value u_47182 = ({ const Value t103137[] = {({ const Value t103138[] = {Value((num(t_47181) * 4.0))}; call(G.sin2_668, undefined, t103138, uint32_t(1)); })}; call(G.abs_670, undefined, t103137, uint32_t(1)); });
return made(SHAPE(1263), {({ const Value t103139[] = {listed({Value(0.2), Value((-0.46))}), listed({Value(0.16), Value(0.52)}), u_47182}; call(G.mid2_680, undefined, t103139, uint32_t(3)); }), ({ const Value t103140[] = {listed({Value((-0.16)), Value((-0.46))}), listed({Value((-0.14)), Value(0.52)}), u_47182}; call(G.mid2_680, undefined, t103140, uint32_t(3)); }), listed({listed({Value((0.06 + (0.24 * num(u_47182)))), Value(0.0)}), listed({Value(((-0.04) - (0.24 * num(u_47182)))), Value(0.0)})}), Value((0.1 * num(({ const Value t103141[] = {({ const Value t103142[] = {Value((num(t_47181) * 8.0))}; call(G.sin2_668, undefined, t103142, uint32_t(1)); })}; call(G.abs_670, undefined, t103141, uint32_t(1)); }))))});
}
// runs 25797
Value w7252(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_47588 = c[0]; Value b_47589 = c[1]; Value side7_47590 = c[2]; 
Value w_47591 = get(self, NM(32), SITE(69458)); Value cut3_47592 = Value(array()); Value cap3_47593 = Value(function(w7253, "cap3", 2, {side7_47590, self}, 2));
for (Walk t103821(({ const Value t103823 = self; ({ const Value t103824[] = {a2_47588, b_47589, side7_47590}; invoke(t103823, NM(1037), SITE(69459), t103824, uint32_t(3)); }); })); t103821.next();) { const Value t103822 = listOf(t103821.now()); Value x02_47596 = element(t103822, 0.0); Value x12_47597 = element(t103822, 1.0);
{ Value x_47598 = x02_47596;
for (; less(x_47598, x12_47597, 0); ) {
{
Value R3_47599 = ({ Value t103828 = get(get(w_47591, NM(62), SITE(69460)), NM(365), SITE(69461)); element(t103828, get(({ const Value t103826 = w_47591; ({ const Value t103827[] = {add(x_47598, Value(10.0))}; invoke(t103826, NM(64), SITE(69462), t103827, uint32_t(1)); }); }), NM(67), SITE(69463))); }); Value e_47600 = (truthy(get(R3_47599, NM(405), SITE(69464))) ? Value(Jmin(num(x12_47597), ((std::floor((num(add(x_47598, Value(10.0))) / 2600.0)) + 1.0) * 2600.0))) : x12_47597); Value k_47601 = (truthy(get(R3_47599, NM(405), SITE(69466))) ? ({ const Value t103829[] = {get(w_47591, NM(72), SITE(69465)), Value(646.0), Value(std::floor((num(add(x_47598, Value(10.0))) / 2600.0)))}; call(G.hash_29, undefined, t103829, uint32_t(3)); }) : Value(0.0)); Value A3_47602 = x_47598; Value B8_47603 = e_47600; Value l_47604 = ({ const bool t103831 = equal(x_47598, x02_47596); !t103831 ? Value(t103831) : ({ const Value t103830[] = {x_47598, Value((-6.0))}; call(cap3_47593, undefined, t103830, uint32_t(2)); }); }); Value r_47605 = ({ const bool t103833 = equal(e_47600, x12_47597); !t103833 ? Value(t103833) : ({ const Value t103832[] = {e_47600, Value(6.0)}; call(cap3_47593, undefined, t103832, uint32_t(2)); }); });
(void)({ const Value t103834 = cut3_47592; ({ const Value t103835[] = {made(SHAPE(1276), {A3_47602, B8_47603, Value((less(k_47601, Value(0.4), 0) ? 0.0 : (less(k_47601, Value(0.7), 0) ? 1.0 : 2.0))), Value(function(w7254, "up", 1, {l_47604, A3_47602, r_47605, B8_47603}, 2))})}; invoke(t103834, NM(5), SITE(69467), t103835, uint32_t(1)); }); });
(void)(x_47598 = e_47600);
}
} }
}
return cut3_47592;
}
// function 26229
Value w7324(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_47818 = c[0]; 
return Value(!truthy(({ const Value t104327 = ({ const Value t104326 = get(self, NM(839), SITE(69862)); invoke(t104326, NM(232), SITE(69863), nullptr, uint32_t(0)); }); ({ const Value t104328[] = {Value(function(w7325, "", 1, {q2_47818}, 2))}; invoke(t104327, NM(8), SITE(69864), t104328, uint32_t(1)); }); })));
}
// wc 30517
Value w7468(const Call& c) { Globals& G = *now_; (void)c;     Value S37_48325 = c[0]; 
return made(SHAPE(185), {get(G.WC_898, NM(826), SITE(71659)), get(G.Z_938, NM(310), SITE(71660))});
}
// function 32839
Value w7566(const Call& c) { (void)c;     Value a2_48605 = c[0]; 
return ({ const Value t108409 = a2_48605; ({ const Value t108410[] = {Value(1.0)}; invoke(t108409, NM(892), SITE(73050), t108410, uint32_t(1)); }); });
}
// function 34479
Value w7712(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_49083 = c.fn->held_()[0]; const Value P14_49075 = c.fn->held_()[1]; const Value b_49084 = c.fn->held_()[2];  const Value t109941 = c[0]; needObject(t109941); Value e_49085 = get(t109941, NM(204), SITE(74454)); 
double X_49086 = ({ Value t109942 = add(a2_49083, P14_49075); (num(t109942) - num(get(e_49085, NM(0), SITE(74455)))); }); double Y_49087 = ({ double t109943 = (30.0 - num(b_49084)); (t109943 - num(get(e_49085, NM(33), SITE(74456)))); });
return Value((({ Value t109946 = ({ const Value t109944[] = {Value(({ double t109945 = (X_49086 * num(get(e_49085, NM(99), SITE(74457)))); (t109945 + (Y_49087 * num(get(e_49085, NM(81), SITE(74458))))); }))}; call(G.abs7_975, undefined, t109944, uint32_t(1)); }); less(t109946, add(get(e_49085, NM(100), SITE(74459)), Value(0.25)), 0); }) && ({ Value t109949 = ({ const Value t109947[] = {Value(({ double t109948 = (Y_49087 * num(get(e_49085, NM(99), SITE(74460)))); (t109948 - (X_49086 * num(get(e_49085, NM(81), SITE(74461))))); }))}; call(G.abs7_975, undefined, t109947, uint32_t(1)); }); less(t109949, add(get(e_49085, NM(169), SITE(74462)), Value(0.25)), 0); })));
}
// function 38227
Value w7934(const Call& c) { (void)c;     Value q2_50310 = c[0]; 
return ({ const Value t112441 = ({ const Value t112439 = q2_50310; ({ const Value t112440[] = {TX(25)}; invoke(t112439, NM(45), SITE(76133), t112440, uint32_t(1)); }); }); ({ const Value t112442[] = {global(NM(1012), SITE(76134))}; invoke(t112441, NM(41), SITE(76135), t112442, uint32_t(1)); }); });
}
// lumOf 41287
Value w7982(const Call& c) { Globals& G = *now_; (void)c;     Value h4_50462 = c[0]; 
return ({ const Value t112767 = G.lums_1129; const Value t112768 = h4_50462; Value t112766 = element(t112767, t112768); if (t112766.none()) { t112766 = Value((({ double t112779 = ({ double t112775 = (num(({ const Value t112769[] = {({ const Value t112770 = h4_50462; ({ const Value t112771[] = {Value(1.0), Value(3.0)}; invoke(t112770, NM(187), SITE(76324), t112771, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1075), SITE(76323)), undefined, t112769, uint32_t(2)); })) * 0.3); (t112775 + (num(({ const Value t112772[] = {({ const Value t112773 = h4_50462; ({ const Value t112774[] = {Value(3.0), Value(5.0)}; invoke(t112773, NM(187), SITE(76326), t112774, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1075), SITE(76325)), undefined, t112772, uint32_t(2)); })) * 0.59)); }); (t112779 + (num(({ const Value t112776[] = {({ const Value t112777 = h4_50462; ({ const Value t112778[] = {Value(5.0), Value(7.0)}; invoke(t112777, NM(187), SITE(76328), t112778, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1075), SITE(76327)), undefined, t112776, uint32_t(2)); })) * 0.11)); }) / 255.0)); put(t112767, t112768, t112766); } t112766; });
}
// section 43212
Value w8020(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_50633 = c[0]; 
Value i_50634 = add(({ const Value t113091[] = {Value((num(s2_50633) / G.G3_1148))}; call(G.floor4_1149, undefined, t113091, uint32_t(1)); }), Value(1.0));
while ((less(({ const Value t113092 = self; ({ const Value t113093[] = {i_50634}; invoke(t113092, NM(82), SITE(76615), t113093, uint32_t(1)); }); }), s2_50633, 1) || less(({ const Value t113094 = self; ({ const Value t113095[] = {Value(1.0), i_50634}; invoke(t113094, NM(155), SITE(76616), t113095, uint32_t(2)); }); }), Value(0.24), 0))) {
(i_50634 = Value((num(i_50634) - 1.0)));
}
return i_50634;
}
// throwN 43321
Value w8052(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const double busy3_50732 = num(c.fn->held_()[0]); const Value j_50725 = c.fn->held_()[1];  Value rate2_50776 = c[0]; Value e_50777 = c[1]; Value f3_50778 = c[2]; 
double u_50779 = (((num(rate2_50776) * G.CELL7_1145) / 100.0) * busy3_50732); Value n3_50780 = ({ const Value t113402[] = {add(Value(u_50779), ({ const Value t113403 = self; ({ const Value t113404[] = {add(Value(60.0), e_50777), j_50725}; invoke(t113403, NM(155), SITE(76805), t113404, uint32_t(2)); }); }))}; call(G.floor4_1149, undefined, t113402, uint32_t(1)); });
{ Box* i_50781 = box(Value(0.0));
for (bool t113405 = false;; t113405 = true) { if (t113405) { i_50781 = box(i_50781->v); (i_50781->v = Value((num(i_50781->v) + 1.0)));
 } if (!({ Value t113407 = i_50781->v; less(t113407, ({ const Value t113406[] = {n3_50780, Value(6.0)}; call(G.min9_1151, undefined, t113406, uint32_t(2)); }), 0); })) break;
(void)({ const Value t113408[] = {Value(function(w8053, "", 1, {e_50777, j_50725, Value(reinterpret_cast<uint64_t>(i_50781), 0), self}, 2)), i_50781->v}; call(f3_50778, undefined, t113408, uint32_t(2)); });
} }
return undefined;
}
// fog 44696
Value w8151(const Call& c) { Globals& G = *now_; (void)c;     Value W6_51528 = c[0]; Value seed2_51529 = c[1]; Value ph_51530 = c[2]; 
Value s2_51531 = ({ const Value t114507[] = {seed2_51529, Value(5.0)}; call(G.hash_29, undefined, t114507, uint32_t(2)); }); Value s22_51532 = ({ const Value t114508[] = {seed2_51529, Value(6.0)}; call(G.hash_29, undefined, t114508, uint32_t(2)); });
return Value(function(w8152, "", 2, {s2_51531, ph_51530, s22_51532, W6_51528}, 2));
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
// when 46532
Value w8244(const Call& c) { Globals& G = *now_; (void)c;     Value q2_52080 = c[0]; 
return Value(({ Value t116005 = ({ const Value t116004[] = {get(q2_52080, NM(92), SITE(78294)), Value(0.45), Value(0.8)}; call(G.ease_28, undefined, t116004, uint32_t(3)); }); (num(t116005) * (1.0 - num(get(q2_52080, NM(201), SITE(78295))))); }));
}
// paint 46568
Value w8253(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_52093 = c[0]; Value z_52094 = c[1]; Value col_52095 = c[2]; Value t116041 = c[3]; if (t116041.undef()) t116041 = Value(1.0); Value a2_52096 = t116041; 
return ({ const Value t116042 = K_52093; ({ const Value t116043[] = {({ const Value t116044 = K_52093; ({ const Value t116045[] = {({ const Value t116046 = K_52093; ({ const Value t116047[] = {(less(z_52094, Value(52.0), 1) ? z_52094 : Value(0.0)), ({ const Value t116048 = get(K_52093, NM(190), SITE(78330)); ({ const Value t116049[] = {col_52095}; invoke(t116048, NM(229), SITE(78331), t116049, uint32_t(1)); }); })}; invoke(t116046, NM(248), SITE(78332), t116047, uint32_t(2)); }); }), get(get(K_52093, NM(190), SITE(78333)), NM(62), SITE(78334)), Value((0.3 * num(get(get(K_52093, NM(190), SITE(78335)), NM(179), SITE(78336)))))}; invoke(t116044, NM(189), SITE(78337), t116045, uint32_t(3)); }); }), a2_52096}; invoke(t116042, NM(188), SITE(78338), t116043, uint32_t(2)); }); });
}
// function 49692
Value w8484(const Call& c) { (void)c;   const Value l_53857 = c.fn->held_()[0];  Value a2_53858 = c[0]; Value p_53859 = c[1]; Value i_53860 = c[2]; 
Value q2_53861 = element(l_53857, ({ Value t119882 = add(i_53860, Value(1.0)); Jmod(num(t119882), num(lengthOf(l_53857, SITE(81284)))); }));
return Value(({ Value t119885 = add(a2_53858, Value(({ Value t119883 = element(p_53859, 0.0); (num(t119883) * num(element(q2_53861, 1.0))); }))); (num(t119885) - ({ Value t119884 = element(q2_53861, 0.0); (num(t119884) * num(element(p_53859, 1.0))); })); }));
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
// ink 54490
Value f8561(Value q2_54429, Value css11_54413, Value K_54407) { Globals& G = *now_; 
return ({ const Value t121496[] = {({ const Value t121497 = K_54407; ({ const Value t121498[] = {({ const Value t121499 = get(K_54407, NM(190), SITE(82230)); ({ const Value t121500[] = {listed({Value(92.0), Value(98.0), Value(102.0)})}; invoke(t121499, NM(229), SITE(82231), t121500, uint32_t(1)); }); }), get(get(K_54407, NM(190), SITE(82232)), NM(238), SITE(82233)), Value((0.5 * num(({ const Value t121501[] = {get(q2_54429, NM(191), SITE(82234)), Value(2.0), Value(0.2)}; call(G.ease_28, undefined, t121501, uint32_t(3)); }))))}; invoke(t121497, NM(189), SITE(82235), t121498, uint32_t(3)); }); })}; call(css11_54413, undefined, t121496, uint32_t(1)); });
}
// open2 55022
Value w8623(const Call& c) { (void)c;     Value e_54738 = c[0]; 
return Value((less(get(e_54738, NM(300), SITE(82746)), Value(0.25), 0) && less(get(e_54738, NM(179), SITE(82747)), Value(0.6), 0)));
}
// function 55954
Value w8734(const Call& c) { (void)c;   const Value P14_55192 = c.fn->held_()[0];  const Value t123130 = listOf(c[0]); Value t_55193 = element(t123130, 0.0); Value a2_55194 = element(t123130, 1.0); 
(void)({ const Value t123131 = P14_55192; ({ const Value t123132[] = {Value((num(a2_55194) - 0.08)), Value(0.0), Value(0.16), Value(1.9), listed({Value(206.0), Value(120.0), Value(60.0)})}; invoke(t123131, NM(204), SITE(83265), t123132, uint32_t(5)); }); });
(void)({ const Value t123133 = P14_55192; ({ const Value t123134[] = {Value((num(a2_55194) - 0.75)), Value(1.35), Value(1.5), Value(0.6), listed({Value(226.0), Value(222.0), Value(208.0)})}; invoke(t123133, NM(204), SITE(83266), t123134, uint32_t(5)); }); });
(void)({ const Value t123135 = P14_55192; ({ const Value t123136[] = {t_55193, a2_55194, Value(1.48), Value(0.5), listed({Value(60.0), Value(80.0), Value(110.0)})}; invoke(t123135, NM(60), SITE(83267), t123136, uint32_t(5)); }); });
return undefined;
}
// cold 56135
Value w8753(const Call& c) { (void)c;     Value e_55299 = c[0]; 
return Value(less(get(e_55299, NM(300), SITE(83435)), Value(0.5), 1));
}
// room 56443
Value w8775(const Call& c) { (void)c;      
return made(SHAPE(1463), {Value((-9.2)), Value(3.4), Value(2.55), listed({listed({Value((-8.9)), Value(0.6), Value(5.5), Value(1.75), Value(3.0)}), listed({Value((-1.4)), Value(0.6), Value(4.6), Value(1.75), Value(2.0)})}), listed({Value((-2.95)), Value(1.25), Value(2.15), TX(79)}), listed({Value(196.0), Value(158.0), Value(112.0)}), listed({Value(134.0), Value(100.0), Value(70.0)}), listed({Value(120.0), Value(82.0), Value(52.0)}), listed({Value(92.0), Value(64.0), Value(44.0)})});
}
// blob 58401
Value w8967(const Call& c) { Globals& G = *now_; (void)c;     Value s2_56391 = c[0]; Value x_56392 = c[1]; Value y_56393 = c[2]; Value rx_56394 = c[3]; Value ry_56395 = c[4]; Value t126313 = c[5]; if (t126313.undef()) t126313 = Value(11.0); Value n3_56396 = t126313; Value t126314 = c[6]; if (t126314.undef()) t126314 = Value(0.84); Value k0_56397 = t126314; 
Value l_56398 = Value(array());
{ double e_56399 = 0.0;
for (; less(Value(e_56399), n3_56396, 0); (e_56399 = (e_56399 + 1.0))) {
{
double a2_56400 = ({ double t126316 = (e_56399 / num(n3_56396)); (t126316 * G.TAU6_260); }); double r_56401 = ({ Value t126318 = (truthy(double(i32(e_56399) & i32(1.0))) ? k0_56397 : Value(1.06)); (num(t126318) * (0.92 + (0.16 * num(({ const Value t126317[] = {s2_56391, Value(e_56399), n3_56396}; call(G.hash_29, undefined, t126317, uint32_t(3)); }))))); });
(void)({ const Value t126319 = l_56398; ({ const Value t126320[] = {listed({add(x_56392, Value(((std::cos(a2_56400) * num(rx_56394)) * r_56401))), add(y_56393, Value(((std::sin(a2_56400) * num(ry_56395)) * r_56401)))})}; invoke(t126319, NM(5), SITE(85241), t126320, uint32_t(1)); }); });
}
} }
return l_56398;
}
// species 60049
Value w9064(const Call& c) { (void)c;     Value r_56686 = c[0]; Value d_56687 = c[1]; Value H5_56688 = c[2]; 
return (less(H5_56688, Value(1990.0), 0) ? listed({TX(1684), Value(0.5), Value(1.4)}) : (less(r_56686, Value(0.34), 0) ? listed({TX(6967), Value(11.0), Value(24.0)}) : (less(r_56686, Value(0.62), 0) ? listed({TX(6941), Value(3.0), Value(6.4)}) : (less(r_56686, Value(0.8), 0) ? listed({TX(94), Value(2.4), Value(5.4)}) : (less(r_56686, Value(0.92), 0) ? listed({TX(1684), Value(0.4), Value(1.0)}) : listed({TX(95), Value(0.5), Value(1.6)}))))));
}
// kit3 60160
Value w9073(const Call& c) { Globals& G = *now_; (void)c;     Value K_56720 = c[0]; Value T4_56721 = c[1]; Value o_56722 = c[2]; 
return ({ const Value t126768 = global(NM(2), SITE(85501)); ({ const Value t126769[] = {f89(({ const Value t126770[] = {K_56720}; call(G.wintry_1716, undefined, t126770, uint32_t(1)); }), T4_56721, o_56722), made(SHAPE(399), {K_56720})}; invoke(t126768, NM(400), SITE(85502), t126769, uint32_t(2)); }); });
}
// function 60458
Value w9110(const Call& c) { (void)c;   const Value c2_56958 = c.fn->held_()[0]; const Value P14_56957 = c.fn->held_()[1];  Value p_56962 = c[0]; Value e_56963 = c[1]; 
return ({ const Value t127362 = c2_56958; const Value t127363 = element(t127362, (truthy(e_56963) ? TX(87) : TX(88))); ({ const Value t127364[] = {({ const Value t127365 = P14_56957; ({ const Value t127366[] = {element(p_56962, 0.0)}; invoke(t127365, NM(76), SITE(85840), t127366, uint32_t(1)); }); }), ({ const Value t127367 = P14_56957; ({ const Value t127368[] = {element(p_56962, 1.0)}; invoke(t127367, NM(198), SITE(85841), t127368, uint32_t(1)); }); })}; call(t127363, t127362, t127364, uint32_t(2)); }); });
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
// function 61305
Value w9185(const Call& c) { (void)c;   Box* e_57441 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value v_57452 = c[0]; 
return Value((num(v_57452) * (1.03 - (0.02 * num(e_57441->v)))));
}
// loghill 61449
Value w9198(const Call& c) { Globals& G = *now_; (void)c;     Value K_57538 = c[0]; Value i_57539 = c[1]; Value T4_57540 = c[2]; 
Value P14_57541 = ({ const Value t129074[] = {K_57538, T4_57540, made(SHAPE(171), {Value((less(({ const Value t129075 = T4_57540; ({ const Value t129076[] = {Value(1.0)}; invoke(t129075, NM(97), SITE(86869), t129076, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_1717, undefined, t129074, uint32_t(3)); }); Value s2_57542 = get(i_57539, NM(72), SITE(86870));
(void)({ const Value t129077 = P14_57541; ({ const Value t129078[] = {listed({listed({Value((-40.0)), Value((-3.0))}), listed({Value((-28.0)), Value(4.0)}), listed({Value((-10.0)), Value(9.0)}), listed({Value(12.0), Value(8.0)}), listed({Value(30.0), Value(3.0)}), listed({Value(42.0), Value((-3.0))})}), ({ const Value t129079 = K_57538; ({ const Value t129080[] = {listed({Value(186.0), Value(160.0), Value(148.0)}), Value(0.6)}; invoke(t129079, NM(245), SITE(86871), t129080, uint32_t(2)); }); })}; invoke(t129077, NM(203), SITE(86872), t129078, uint32_t(2)); }); });
(void)({ const Value t129081 = P14_57541; ({ const Value t129082[] = {listed({listed({Value((-34.0)), Value(0.0)}), listed({Value((-28.0)), Value(4.0)}), listed({Value((-10.0)), Value(9.0)}), listed({Value(12.0), Value(8.0)}), listed({Value(30.0), Value(3.0)}), listed({Value(34.0), Value(1.0)}), listed({Value(12.0), Value(5.0)}), listed({Value((-10.0)), Value(6.0)})}), listed({Value(158.0), Value(126.0), Value(130.0)}), Value(false)}; invoke(t129081, NM(203), SITE(86873), t129082, uint32_t(3)); }); });
{ double e_57543 = 0.0;
for (; (e_57543 < 13.0); (e_57543 = (e_57543 + 1.0))) {
{
double a2_57544 = ({ double t129085 = ((-26.0) + (e_57543 * 4.4)); (t129085 + (2.0 * num(({ const Value t129084[] = {s2_57542, Value(e_57543)}; call(G.hash_29, undefined, t129084, uint32_t(2)); })))); }); double b_57545 = ((6.4 - (std::fabs(a2_57544) * 0.19)) * num(({ const Value t129086[] = {s2_57542, Value(e_57543), Value(1.0)}; call(G.hash_29, undefined, t129086, uint32_t(3)); }))); double len_57546 = (2.0 + (5.0 * num(({ const Value t129087[] = {s2_57542, Value(e_57543), Value(2.0)}; call(G.hash_29, undefined, t129087, uint32_t(3)); })))); double t_57547 = (0.7 + (0.5 * num(({ const Value t129088[] = {s2_57542, Value(e_57543), Value(3.0)}; call(G.hash_29, undefined, t129088, uint32_t(3)); })))); double u_57548 = (0.3 * (num(({ const Value t129089[] = {s2_57542, Value(e_57543), Value(4.0)}; call(G.hash_29, undefined, t129089, uint32_t(3)); })) - 0.5));
(void)({ const Value t129090 = P14_57541; ({ const Value t129091[] = {Value(a2_57544), Value((b_57545 + (t_57547 / 2.0))), Value((a2_57544 + len_57546)), Value(((b_57545 + (t_57547 / 2.0)) + (u_57548 * len_57546))), Value(t_57547), ({ Value t129092 = listed({listed({Value(164.0), Value(108.0), Value(84.0)}), listed({Value(146.0), Value(92.0), Value(78.0)}), listed({Value(186.0), Value(138.0), Value(102.0)})}); element(t129092, Jmod(e_57543, 3.0)); })}; invoke(t129090, NM(206), SITE(86874), t129091, uint32_t(6)); }); });
(void)({ const Value t129093 = P14_57541; ({ const Value t129094[] = {Value(a2_57544), Value((b_57545 + (t_57547 / 2.0))), Value((t_57547 * 0.52)), listed({Value(214.0), Value(164.0), Value(110.0)})}; invoke(t129093, NM(207), SITE(86875), t129094, uint32_t(4)); }); });
(void)({ const Value t129095 = P14_57541; ({ const Value t129096[] = {Value(a2_57544), Value((b_57545 + (t_57547 / 2.0))), Value((t_57547 * 0.28)), listed({Value(180.0), Value(76.0), Value(62.0)}), Value(false)}; invoke(t129095, NM(207), SITE(86876), t129096, uint32_t(5)); }); });
}
} }
(void)({ const Value t129097[] = {K_57538, i_57539, Value((num(get(i_57539, NM(74), SITE(86877))) - 1.0)), listed({listed({Value((-10.0)), made(SHAPE(198), {TX(607), Value(1.0)})})})}; call(G.people3_1723, undefined, t129097, uint32_t(4)); });
return undefined;
}
// cairns 61951
Value w9266(const Call& c) { Globals& G = *now_; (void)c;     Value K_57896 = c[0]; Value q2_57897 = c[1]; Value T4_57898 = c[2]; 
Value P14_57899 = f89(K_57896, T4_57898, undefined);
for (Walk t129919(listed({listed({Value((-1.6)), Value(5.0)}), listed({Value(0.0), Value(7.0)}), listed({Value(1.5), Value(4.0)})})); t129919.next();) { const Value t129920 = listOf(t129919.now()); Value a2_57900 = element(t129920, 0.0); Value n3_57901 = element(t129920, 1.0);
{ double e_57902 = 0.0;
for (; less(Value(e_57902), n3_57901, 0); (e_57902 = (e_57902 + 1.0))) {
(void)({ const Value t129922 = P14_57899; ({ const Value t129923[] = {add(a2_57900, Value((0.06 * std::sin(num(add(Value((e_57902 * 3.0)), a2_57900)))))), Value((0.1 + (e_57902 * 0.17))), Value((0.3 - (e_57902 * 0.033))), Value(0.1), (truthy(double(i32(e_57902) & i32(1.0))) ? listed({Value(178.0), Value(142.0), Value(122.0)}) : listed({Value(204.0), Value(170.0), Value(148.0)}))}; invoke(t129922, NM(208), SITE(87450), t129923, uint32_t(5)); }); });
} }
}
if (truthy(({ const Value t129927 = ({ const Value t129924[] = {K_57896}; call(G.out4_1740, undefined, t129924, uint32_t(1)); }); !truthy(t129927) ? t129927 : Value(less(({ const Value t129925 = T4_57898; ({ const Value t129926[] = {Value(2.0)}; invoke(t129925, NM(97), SITE(87451), t129926, uint32_t(1)); }); }), Value(0.7), 0)); }))) {
(void)({ const Value t129928[] = {K_57896, q2_57897, Value(2.6), made(SHAPE(1490), {TX(608), Value((-1.0)), Value(2.0)})}; call(G.one4_1743, undefined, t129928, uint32_t(4)); });
}
return undefined;
}
// lemonade 62180
Value w9288(const Call& c) { Globals& G = *now_; (void)c;     Value K_58035 = c[0]; Value q2_58036 = c[1]; Value T4_58037 = c[2]; 
Value P14_58038 = f89(K_58035, T4_58037, undefined);
if (truthy(({ const Value t130237[] = {K_58035}; call(G.out4_1740, undefined, t130237, uint32_t(1)); }))) {
(void)({ const Value t130238 = K_58035; ({ const Value t130239[] = {add(get(q2_58036, NM(81), SITE(87648)), Value(0.3)), add(get(q2_58036, NM(74), SITE(87649)), Value(0.5)), ({ const Value t130240[] = {K_58035, get(q2_58036, NM(78), SITE(87650)), made(SHAPE(1492), {Value(1.0), Value(0.78)})}; call(G.kids_271, undefined, t130240, uint32_t(3)); })}; invoke(t130238, NM(96), SITE(87651), t130239, uint32_t(3)); }); });
}
(void)({ const Value t130241 = P14_58038; ({ const Value t130242[] = {Value((-1.0)), Value(0.0), Value(2.0), Value(0.95), listed({Value(236.0), Value(206.0), Value(84.0)})}; invoke(t130241, NM(204), SITE(87652), t130242, uint32_t(5)); }); });
(void)({ const Value t130243[] = {P14_58038, TX(7045), Value(0.0), Value(1.9), Value(0.34), listed({Value(90.0), Value(140.0), Value(90.0)}), Value(0.95)}; call(G.board4_1749, undefined, t130243, uint32_t(7)); });
(void)({ const Value t130244 = P14_58038; ({ const Value t130245[] = {Value((-0.6)), Value(0.95), Value(0.34), Value(0.45), listed({Value(240.0), Value(226.0), Value(130.0)})}; invoke(t130244, NM(215), SITE(87653), t130245, uint32_t(5)); }); });
if (!truthy(({ const Value t130246[] = {K_58035}; call(G.out4_1740, undefined, t130246, uint32_t(1)); }))) {
return undefined;
}
(void)({ const Value t130247 = K_58035; ({ const Value t130248[] = {Value((num(get(q2_58036, NM(81), SITE(87654))) - 1.5)), get(q2_58036, NM(74), SITE(87655)), ({ const Value t130249[] = {K_58035, add(get(q2_58036, NM(78), SITE(87656)), Value(1.0)), made(SHAPE(1161), {Value(1.0), TX(940)})}; call(G.kids_271, undefined, t130249, uint32_t(3)); })}; invoke(t130247, NM(96), SITE(87657), t130248, uint32_t(3)); }); });
(void)({ const Value t130250[] = {K_58035, q2_58036, Value(1.9), made(SHAPE(175), {Value((-1.0)), TX(606)})}; call(G.one4_1743, undefined, t130250, uint32_t(4)); });
return undefined;
}
// boattrailer 62279
Value w9297(const Call& c) { Globals& G = *now_; (void)c;     Value K_58086 = c[0]; Value q2_58087 = c[1]; Value T4_58088 = c[2]; 
Value P14_58089 = f89(K_58086, T4_58088, undefined);
(void)({ const Value t130399[] = {K_58086, q2_58087, Value(3.6), TX(1913), Value(4.9), ({ Value t130400 = G.PAINT2_1747; element(t130400, Jmod((std::fabs(num(get(q2_58087, NM(78), SITE(87738)))) + 2.0), 7.0)); })}; call(G.lying_1748, undefined, t130399, uint32_t(6)); });
(void)({ const Value t130401 = P14_58089; ({ const Value t130402[] = {listed({listed({listed({Value((-5.6)), Value(0.5)}), listed({Value(1.1), Value(0.5)})}), listed({listed({Value((-5.2)), Value(0.5)}), listed({Value((-5.2)), Value(0.85)})}), listed({listed({Value((-1.6)), Value(0.5)}), listed({Value((-1.6)), Value(0.85)})})}), get(P14_58089, NM(196), SITE(87739)), Value(1.6)}; invoke(t130401, NM(205), SITE(87740), t130402, uint32_t(3)); }); });
(void)({ const Value t130403 = P14_58089; ({ const Value t130404[] = {Value((-3.6)), Value(0.32), Value(0.32), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t130403, NM(207), SITE(87741), t130404, uint32_t(4)); }); });
(void)({ const Value t130405 = P14_58089; ({ const Value t130406[] = {listed({listed({Value((-6.0)), Value(0.7)}), listed({Value((-6.2)), Value(1.5)}), listed({Value((-1.8)), Value(1.5)}), listed({Value(0.0), Value(1.7)}), listed({Value((-1.0)), Value(0.8)})}), listed({Value(236.0), Value(236.0), Value(230.0)})}; invoke(t130405, NM(203), SITE(87742), t130406, uint32_t(2)); }); });
(void)({ const Value t130407 = P14_58089; ({ const Value t130408[] = {listed({listed({listed({Value((-6.1)), Value(1.1)}), listed({Value((-0.5)), Value(1.3)})})}), listed({Value(60.0), Value(120.0), Value(150.0)}), Value(Jmax(1.6, (0.22 * num(get(T4_58088, NM(191), SITE(87743))))))}; invoke(t130407, NM(205), SITE(87744), t130408, uint32_t(3)); }); });
(void)({ const Value t130409 = P14_58089; ({ const Value t130410[] = {listed({listed({Value((-3.8)), Value(1.5)}), listed({Value((-3.5)), Value(2.1)}), listed({Value((-2.6)), Value(1.55)})}), listed({Value(90.0), Value(110.0), Value(124.0)})}; invoke(t130409, NM(203), SITE(87745), t130410, uint32_t(2)); }); });
if (truthy(({ const Value t130411[] = {K_58086}; call(G.out4_1740, undefined, t130411, uint32_t(1)); }))) {
(void)({ const Value t130412[] = {K_58086, q2_58087, Value(6.8), made(SHAPE(175), {Value((-1.0)), TX(606)})}; call(G.one4_1743, undefined, t130412, uint32_t(4)); });
}
return undefined;
}
// wing2 63407
Value f9417(double a2_58823, double w_58824, double f3_58825, Value P14_58818, Value st4_58820, Value log_58819, Value i_58816, Value rf_58821) { 
(void)({ const Value t132366 = P14_58818; ({ const Value t132367[] = {Value(a2_58823), Value(0.0), Value(w_58824), Value(2.6), st4_58820}; invoke(t132366, NM(204), SITE(88925), t132367, uint32_t(5)); }); });
(void)({ const Value t132368 = P14_58818; ({ const Value t132369[] = {Value(a2_58823), Value(2.6), Value(w_58824), Value((3.0 * f3_58825)), log_58819}; invoke(t132368, NM(204), SITE(88926), t132369, uint32_t(5)); }); });
if (less(get(P14_58818, NM(191), SITE(88927)), Value(5.0), 1)) {
(void)({ const Value t132370 = P14_58818; ({ const Value t132371[] = {({ const Value t132372 = global(NM(126), SITE(88928)); ({ const Value t132373[] = {made(SHAPE(9), {Value((6.0 * f3_58825))}), Value(function(w9418, "", 2, {Value(a2_58823), Value(w_58824)}, 2))}; invoke(t132372, NM(127), SITE(88929), t132373, uint32_t(2)); }); }), listed({Value(76.0), Value(54.0), Value(42.0)}), Value(0.8)}; invoke(t132370, NM(205), SITE(88930), t132371, uint32_t(3)); }); });
}
{ double e_58828 = 0.0;
for (; (e_58828 < f3_58825); (e_58828 = (e_58828 + 1.0))) {
(void)({ const Value t132375 = P14_58818; ({ const Value t132376[] = {Value((a2_58823 + 1.3)), Value((3.3 + (e_58828 * 3.0))), Value(std::floor(((w_58824 - 1.0) / 2.7))), Value(1.0), Value(2.7), Value(0.0), Value(1.2), Value(1.7), ({ Value t132377 = add(get(i_58816, NM(72), SITE(88931)), Value(a2_58823)); add(t132377, Value(e_58828)); }), made(SHAPE(25), {listed({Value(226.0), Value(214.0), Value(186.0)})})}; invoke(t132375, NM(214), SITE(88932), t132376, uint32_t(10)); }); });
} }
(void)({ const Value t132378 = P14_58818; ({ const Value t132379[] = {Value((a2_58823 + 1.3)), Value(0.6), Value(std::floor(((w_58824 - 1.0) / 2.7))), Value(1.0), Value(2.7), Value(0.0), Value(1.2), Value(1.4), add(add(get(i_58816, NM(72), SITE(88933)), Value(a2_58823)), Value(9.0)), made(SHAPE(25), {listed({Value(226.0), Value(214.0), Value(186.0)})})}; invoke(t132378, NM(214), SITE(88934), t132379, uint32_t(10)); }); });
(void)({ const Value t132380 = P14_58818; ({ const Value t132381[] = {listed({listed({Value((a2_58823 - 1.1)), Value(((2.6 + (3.0 * f3_58825)) - 0.4))}), listed({Value((a2_58823 + 1.6)), Value(((2.6 + (3.0 * f3_58825)) + 3.2))}), listed({Value(((a2_58823 + w_58824) - 1.6)), Value(((2.6 + (3.0 * f3_58825)) + 3.2))}), listed({Value(((a2_58823 + w_58824) + 1.1)), Value(((2.6 + (3.0 * f3_58825)) - 0.4))})}), ({ const Value t132382 = P14_58818; ({ const Value t132383[] = {rf_58821}; invoke(t132382, NM(209), SITE(88935), t132383, uint32_t(1)); }); })}; invoke(t132380, NM(203), SITE(88936), t132381, uint32_t(2)); }); });
for (Walk t132384(listed({Value(0.22), Value(0.78)})); t132384.next();) { Value e_58829 = t132384.now();
(void)({ const Value t132385 = P14_58818; ({ const Value t132386[] = {Value(((a2_58823 + (num(e_58829) * w_58824)) - 1.2)), Value(((2.6 + (3.0 * f3_58825)) + 0.4)), Value(2.4), Value(1.2), Value(1.0), log_58819, rf_58821, Value(0.3)}; invoke(t132385, NM(213), SITE(88937), t132386, uint32_t(8)); }); });
}
return undefined;
}
// protea 64391
Value w9486(const Call& c) { Globals& G = *now_; (void)c;     Value s2_59187 = c[0]; 
Value L2_59188 = Value(array()); Value W6_59189 = Value(array());
{ double i_59190 = 0.0;
for (; (i_59190 < 6.0); (i_59190 = (i_59190 + 1.0))) {
{
double a2_59191 = ((-1.0) + ((2.0 * i_59190) / 5.0)); double x_59192 = (std::sin(a2_59191) * 0.5); double y_59193 = (0.4 + ((std::cos(a2_59191) * 0.34) * (0.8 + (0.4 * num(({ const Value t132894[] = {s2_59187, Value(i_59190)}; call(G.hash_29, undefined, t132894, uint32_t(2)); }))))));
(void)({ const Value t132895 = L2_59188; ({ const Value t132896[] = {({ const Value t132897[] = {Value(({ double t132898 = (num(s2_59187) * 5.0); (t132898 + i_59190); })), Value(x_59192), Value(y_59193), Value(0.2), Value(0.2), Value(11.0), Value(0.24)}; call(G.lobe_1795, undefined, t132897, uint32_t(7)); })}; invoke(t132895, NM(5), SITE(89168), t132896, uint32_t(1)); }); });
if (less(({ const Value t132899[] = {s2_59187, Value(i_59190), Value(7.0)}; call(G.hash_29, undefined, t132899, uint32_t(3)); }), Value(0.6), 0)) {
(void)({ const Value t132900 = W6_59189; ({ const Value t132901[] = {listed({listed({Value((x_59192 - 0.05)), Value((y_59193 + 0.14))}), listed({Value((x_59192 - 0.07)), Value((y_59193 + 0.25))}), listed({Value(x_59192), Value((y_59193 + 0.3))}), listed({Value((x_59192 + 0.07)), Value((y_59193 + 0.25))}), listed({Value((x_59192 + 0.05)), Value((y_59193 + 0.14))})})}; invoke(t132900, NM(5), SITE(89169), t132901, uint32_t(1)); }); });
}
}
} }
return ({ const Value t132902[] = {L2_59188, W6_59189}; call(G.many2_1793, undefined, t132902, uint32_t(2)); });
}
// thorn 64404
Value w9489(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t132905[] = {Value(6.0), G.thorn_1802}; call(G.set5_1792, undefined, t132905, uint32_t(2)); });
}
// papyrus 64404
Value w9508(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t132925[] = {({ const Value t132926[] = {Value(5.0), G.reed_1811}; call(G.set5_1792, undefined, t132926, uint32_t(2)); })}; call(G.bare_1816, undefined, t132925, uint32_t(1)); });
}
// hyenas 64827
Value w9564(const Call& c) { Globals& G = *now_; (void)c;     Value K_59432 = c[0]; Value q2_59433 = c[1]; Value T4_59434 = c[2]; 
(void)f2461(K_59432, q2_59433, T4_59434, TX(1078), ({ const Value t133277[] = {T4_59434, Value(1.0), Value(1.0), Value(3.0)}; call(G.some_1837, undefined, t133277, uint32_t(4)); }), 3.0, 1.5, 90.0, undefined);
{ double j_59435 = 0.0;
for (; (j_59435 < 1.0); (j_59435 = (j_59435 + 1.0))) {
(void)f2467(K_59432, q2_59433, T4_59434, 10.0, 0.8);
} }
return undefined;
}
// function 64903
Value w9584(const Call& c) { (void)c;   const Value c2_59504 = c.fn->held_()[0];  const Value t133418 = listOf(c[0]); Value x_59513 = element(t133418, 0.0); Value y_59514 = element(t133418, 1.0); Value j_59515 = c[1]; 
return ({ const Value t133419 = c2_59504; const Value t133420 = element(t133419, (truthy(j_59515) ? TX(87) : TX(88))); ({ const Value t133421[] = {x_59513, y_59514}; call(t133420, t133419, t133421, uint32_t(2)); }); });
}
// function 64979
Value w9595(const Call& c) { (void)c;   const Value T4_59568 = c.fn->held_()[0];  Value o_59574 = c[0]; 
return ({ const Value t133608 = T4_59568; ({ const Value t133609[] = {o_59574}; invoke(t133608, NM(134), SITE(89568), t133609, uint32_t(1)); }); });
}
// function 65086
Value w9610(const Call& c) { (void)c;   const Value K_59644 = c.fn->held_()[0]; const Value q2_59645 = c.fn->held_()[1];   
(void)({ const Value t133892 = K_59644; ({ const Value t133893[] = {add(get(q2_59645, NM(81), SITE(89745)), Value(2.8)), get(q2_59645, NM(74), SITE(89746)), ({ Obj* t133894 = object(4); copyInto(t133894, ({ const Value t133895 = K_59644; ({ const Value t133896[] = {get(q2_59645, NM(78), SITE(89747))}; invoke(t133895, NM(323), SITE(89748), t133896, uint32_t(1)); }); })); t133894->put(NM(84), TX(847)); t133894->put(NM(512), TX(909)); t133894->put(NM(85), Value((-1.0))); Value{t133894}; })}; invoke(t133892, NM(96), SITE(89749), t133893, uint32_t(3)); }); });
return undefined;
}
// function 65474
Value w9657(const Call& c) { (void)c;   const Value T4_59908 = c.fn->held_()[0]; const Value K_59906 = c.fn->held_()[1]; const Value i_59907 = c.fn->held_()[2];  const Value t134647 = listOf(c[0]); Value k_59914 = element(t134647, 0.0); Value x_59915 = element(t134647, 1.0); Value d_59916 = element(t134647, 2.0); Value j_59917 = c[1]; 
if (less(({ const Value t134648 = T4_59908; ({ const Value t134649[] = {add(Value(20.0), j_59917)}; invoke(t134648, NM(97), SITE(90242), t134649, uint32_t(1)); }); }), Value(0.82), 0)) {
(void)({ const Value t134650 = K_59906; ({ const Value t134651[] = {k_59914, add(get(i_59907, NM(81), SITE(90243)), x_59915), ({ Value t134652 = get(i_59907, NM(74), SITE(90244)); add(t134652, Value((equal(k_59914, TX(1328)) ? 5.0 : (Jmod(num(j_59917), 3.0) * 1.4)))); }), made(SHAPE(1598), {d_59916, Value(((std::sin(({ double t134653 = (num(get(K_59906, NM(94), SITE(90245))) * 0.16); (t134653 + (num(j_59917) * 1.7)); })) > (-0.35)) ? 1.0 : 0.0)), add(get(K_59906, NM(94), SITE(90246)), j_59917), Value((equal(k_59914, TX(1328)) ? 1.0 : 0.4))})}; invoke(t134650, NM(914), SITE(90247), t134651, uint32_t(4)); }); });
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
// top2 65840
double f9698(double a2_60157, double h4_60149, Value i_60140) { Globals& G = *now_; 
return ((h4_60149 * (1.0 - (0.28 * Jpow(std::fabs(a2_60157), 1.6)))) + (6.0 * num(({ const Value t135553[] = {get(i_60140, NM(72), SITE(90913)), Value(3.0), Value((a2_60157 * 5.0))}; call(G.noise_30, undefined, t135553, uint32_t(3)); }))));
}
// function 66557
Value w9736(const Call& c) { Globals& G = *now_; (void)c;   const Value heap5_60379 = c.fn->held_()[0]; const Value w_60377 = c.fn->held_()[1]; const Value g_60376 = c.fn->held_()[2]; const Value always_60378 = c.fn->held_()[3];  Value K_60380 = c[0]; Value i_60381 = c[1]; Value T4_60382 = c[2]; 
Value f3_60383 = (truthy(({ const Value t136208 = heap5_60379; !truthy(t136208) ? t136208 : call(heap5_60379, undefined, nullptr, uint32_t(0)); })) ? Value(function(w9737, "", 3, {w_60377, g_60376}, 2)) : g_60376);
if ((less(get(i_60381, NM(74), SITE(91315)), Value(92.0), 1) || (!truthy(always_60378) && !truthy(({ const Value t136209 = get(K_60380, NM(173), SITE(91316)); ({ const Value t136210[] = {Value(function(w9738, "", 1, {i_60381}, 2))}; invoke(t136209, NM(8), SITE(91317), t136210, uint32_t(1)); }); }))))) {
return ({ const Value t136211[] = {K_60380, i_60381, T4_60382}; call(f3_60383, undefined, t136211, uint32_t(3)); });
}
Value y_60385 = ({ const Value t136212 = K_60380; ({ const Value t136213[] = {({ const Value t136214 = get(K_60380, NM(90), SITE(91318)); ({ const Value t136215[] = {get(i_60381, NM(81), SITE(91319))}; invoke(t136214, NM(338), SITE(91320), t136215, uint32_t(1)); }); }), get(i_60381, NM(74), SITE(91321))}; invoke(t136212, NM(261), SITE(91322), t136213, uint32_t(2)); }); });
if (less(y_60385, Value(({ Value t136216 = get(T4_60382, NM(33), SITE(91323)); (num(t136216) - (0.1 * num(get(T4_60382, NM(191), SITE(91324))))); })), 1)) {
return ({ const Value t136217[] = {K_60380, i_60381, T4_60382}; call(f3_60383, undefined, t136217, uint32_t(3)); });
}
const Value t136218 = K_60380; needObject(t136218); Value c2_60386 = get(t136218, NM(99), SITE(91325)); Value Q_60388 = ({ const Value t136219 = global(NM(2), SITE(91326)); ({ const Value t136220[] = {K_60380}; invoke(t136219, NM(1454), SITE(91327), t136220, uint32_t(1)); }); }); Value mat5_60389 = ({ const Value t136221[] = {K_60380}; call(G.near5_1567, undefined, t136221, uint32_t(1)); });
(void)({ const Value t136222 = Value(function(w9741, "", 3, {K_60380, c2_60386, i_60381}, 2)); set(Q_60388, NM(96), t136222, SITE(91328)); t136222; });
(void)({ const Value t136223 = Value(function(w9743, "", 4, {K_60380, c2_60386, i_60381}, 2)); set(Q_60388, NM(914), t136223, SITE(91329)); t136223; });
(void)({ const Value t136224 = Value(function(w9745, "", 3, {K_60380, i_60381}, 2)); set(Q_60388, NM(1442), t136224, SITE(91330)); t136224; });
(void)({ const Value t136226 = ({ const Value t136225[] = {listed({Value(136.0), Value(130.0), Value(120.0)})}; call(mat5_60389, undefined, t136225, uint32_t(1)); }); set(c2_60386, NM(49), t136226, SITE(91331)); t136226; });
(void)({ const Value t136227 = c2_60386; ({ const Value t136228[] = {Value(({ Value t136229 = get(T4_60382, NM(76), SITE(91332)); (num(t136229) - (num(w_60377) * num(get(T4_60382, NM(191), SITE(91333))))); })), y_60385, Value(({ double t136230 = (2.0 * num(w_60377)); (t136230 * num(get(T4_60382, NM(191), SITE(91334)))); })), Value(((num(get(T4_60382, NM(33), SITE(91335))) - num(y_60385)) + 2.0))}; invoke(t136227, NM(235), SITE(91336), t136228, uint32_t(4)); }); });
(void)({ const Value t136232 = ({ const Value t136231[] = {listed({Value(164.0), Value(158.0), Value(146.0)})}; call(mat5_60389, undefined, t136231, uint32_t(1)); }); set(c2_60386, NM(49), t136232, SITE(91337)); t136232; });
(void)({ const Value t136233 = c2_60386; ({ const Value t136234[] = {Value(({ Value t136235 = get(T4_60382, NM(76), SITE(91338)); (num(t136235) - (num(w_60377) * num(get(T4_60382, NM(191), SITE(91339))))); })), y_60385, Value(({ double t136236 = (2.0 * num(w_60377)); (t136236 * num(get(T4_60382, NM(191), SITE(91340)))); })), Value(Jmax(1.0, (0.22 * num(get(T4_60382, NM(191), SITE(91341))))))}; invoke(t136233, NM(235), SITE(91342), t136234, uint32_t(4)); }); });
(void)({ const Value t136237[] = {Q_60388, i_60381, ({ Obj* t136238 = object(2); copyInto(t136238, T4_60382); t136238->put(NM(33), y_60385); Value{t136238}; })}; call(g_60376, undefined, t136237, uint32_t(3)); });
return undefined;
}
// cloth 66787
Value w9776(const Call& c) { Globals& G = *now_; (void)c;     Value S37_60489 = c[0]; 
const Value t136470 = S37_60489; needObject(t136470); Value P14_60490 = get(t136470, NM(601), SITE(91467));
(void)({ const Value t136471 = P14_60490; ({ const Value t136472[] = {listed({listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-2.0)), Value(2.3)})}), listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.0), Value(2.3)})}), listed({listed({Value((-2.1)), Value(2.25)}), listed({Value(2.1), Value(2.25)})}), listed({listed({Value((-2.1)), Value(1.3)}), listed({Value(2.1), Value(1.3)})})}), get(S37_60489, NM(583), SITE(91468)), get(S37_60489, NM(781), SITE(91469))}; invoke(t136471, NM(205), SITE(91470), t136472, uint32_t(3)); }); });
(void)({ const Value t136473 = S37_60489; ({ const Value t136474[] = {Value(function(w9777, "", 0, {S37_60489}, 2))}; invoke(t136473, NM(1003), SITE(91471), t136474, uint32_t(1)); }); });
(void)({ const Value t136475[] = {S37_60489, Value(2.6)}; call(G.seller_1893, undefined, t136475, uint32_t(2)); });
(void)({ const Value t136476[] = {S37_60489, listed({Value((-1.0)), Value(0.8)})}; call(G.buyers_1894, undefined, t136476, uint32_t(2)); });
(void)({ const Value t136477 = S37_60489; ({ const Value t136478[] = {Value(0.0), Value(2.3)}; invoke(t136477, NM(1509), SITE(91472), t136478, uint32_t(2)); }); });
return undefined;
}
// jungle 67456
Value w9865(const Call& c) { Globals& G = *now_; (void)c;     Value s2_60862 = c[0]; 
Value m3_60863 = listed({listed({listed({Value((-0.075)), Value(0.0)}), listed({Value((-0.024)), Value(0.16)}), listed({Value((-0.02)), Value(0.62)}), listed({Value(0.02), Value(0.62)}), listed({Value(0.024), Value(0.16)}), listed({Value(0.07), Value(0.0)}), listed({Value(0.02), Value(0.035)}), listed({Value((-0.02)), Value(0.03)})})}); double n3_60864 = (5.0 + double(i32((num(({ const Value t137381[] = {s2_60862, Value(1.0)}; call(G.hash_29, undefined, t137381, uint32_t(2)); })) * 3.0)) | i32(0.0)));
{ double i_60867 = 0.0;
for (; (i_60867 < n3_60864); (i_60867 = (i_60867 + 1.0))) {
{
double u_60868 = ((((i_60867 + 0.5) / n3_60864) * 2.0) - 1.0); double y_60869 = ({ double t137385 = (0.62 + ((0.26 * (1.0 - (u_60868 * u_60868))) * (0.6 + (0.6 * num(({ const Value t137383[] = {s2_60862, Value(i_60867), Value(2.0)}; call(G.hash_29, undefined, t137383, uint32_t(3)); })))))); (t137385 + (0.05 * (num(({ const Value t137384[] = {s2_60862, Value(i_60867), Value(7.0)}; call(G.hash_29, undefined, t137384, uint32_t(3)); })) - 0.5))); }); double rx_60870 = (0.15 + (0.08 * num(({ const Value t137386[] = {s2_60862, Value(i_60867), Value(3.0)}; call(G.hash_29, undefined, t137386, uint32_t(3)); }))));
(void)({ const Value t137387 = m3_60863; ({ const Value t137388[] = {({ const Value t137389[] = {Value(0.0), Value(0.5), Value((u_60868 * 0.3)), Value(y_60869), Value(0.012), Value(0.007)}; call(G.stick3_1927, undefined, t137389, uint32_t(6)); })}; invoke(t137387, NM(5), SITE(91987), t137388, uint32_t(1)); }); });
(void)({ const Value t137390 = m3_60863; ({ const Value t137391[] = {({ const Value t137392[] = {Value(({ double t137393 = (num(s2_60862) * 11.0); (t137393 + i_60867); })), Value((u_60868 * 0.34)), Value(y_60869), Value(rx_60870), Value((0.085 + (0.03 * num(({ const Value t137394[] = {s2_60862, Value(i_60867), Value(4.0)}; call(G.hash_29, undefined, t137394, uint32_t(3)); }))))), Value(13.0), Value(0.2)}; call(G.blob2_1930, undefined, t137392, uint32_t(7)); })}; invoke(t137390, NM(5), SITE(91988), t137391, uint32_t(1)); }); });
}
} }
(void)({ const Value t137395 = m3_60863; ({ const Value t137396[] = {({ const Value t137397[] = {Value((num(s2_60862) * 5.0)), Value(0.0), Value(0.9), Value(0.2), Value(0.1), Value(13.0), Value(0.2)}; call(G.blob2_1930, undefined, t137397, uint32_t(7)); })}; invoke(t137395, NM(5), SITE(91989), t137396, uint32_t(1)); }); });
Value bark2_60865 = listed({listed({Value((-0.075)), Value(0.0)}), listed({Value((-0.024)), Value(0.16)}), listed({Value((-0.018)), Value(0.46)}), listed({Value((-0.2)), Value(0.69)}), listed({Value((-0.185)), Value(0.7)}), listed({Value((-0.012)), Value(0.55)}), listed({Value((-0.03)), Value(0.78)}), listed({Value((-0.015)), Value(0.78)}), listed({Value(0.006), Value(0.56)}), listed({Value(0.15), Value(0.72)}), listed({Value(0.168), Value(0.71)}), listed({Value(0.022), Value(0.47)}), listed({Value(0.024), Value(0.16)}), listed({Value(0.07), Value(0.0)}), listed({Value(0.02), Value(0.035)}), listed({Value((-0.02)), Value(0.03)})});
{ double i_60871 = 0.0;
for (; (i_60871 < 3.0); (i_60871 = (i_60871 + 1.0))) {
{
double x_60872 = ((num(({ const Value t137399[] = {s2_60862, Value((30.0 + i_60871))}; call(G.hash_29, undefined, t137399, uint32_t(2)); })) - 0.5) * 0.56); double y02_60873 = 0.6;
(void)({ const Value t137400 = m3_60863; ({ const Value t137401[] = {({ const Value t137402[] = {Value(x_60872), Value(y02_60873), Value((x_60872 + (0.02 * (num(({ const Value t137403[] = {s2_60862, Value((40.0 + i_60871))}; call(G.hash_29, undefined, t137403, uint32_t(2)); })) - 0.5)))), Value(((y02_60873 - 0.14) - (0.3 * num(({ const Value t137404[] = {s2_60862, Value((50.0 + i_60871))}; call(G.hash_29, undefined, t137404, uint32_t(2)); }))))), Value(0.0035)}; call(G.stick3_1927, undefined, t137402, uint32_t(5)); })}; invoke(t137400, NM(5), SITE(91990), t137401, uint32_t(1)); }); });
}
} }
Value g_60866 = ({ const Value t137405[] = {m3_60863}; call(G.many3_1926, undefined, t137405, uint32_t(1)); });
(void)({ const Value t137406 = bark2_60865; set(g_60866, NM(185), t137406, SITE(91991)); t137406; });
(void)({ const double t137407 = 24.0; set(g_60866, NM(1392), Value(t137407), SITE(91992)); t137407; });
(void)({ const Value t137408 = listed({listed({Value((-0.03)), Value(0.0)}), listed({Value((-0.02)), Value(0.5)}), listed({Value((-0.44)), Value(0.54)}), listed({Value((-0.5)), Value(0.68)}), listed({Value((-0.3)), Value(0.84)}), listed({Value((-0.08)), Value(1.0)}), listed({Value(0.16), Value(0.97)}), listed({Value(0.38), Value(0.82)}), listed({Value(0.5), Value(0.64)}), listed({Value(0.4), Value(0.54)}), listed({Value(0.02), Value(0.5)}), listed({Value(0.03), Value(0.0)})}); set(g_60866, NM(305), t137408, SITE(91993)); t137408; });
return g_60866;
}
// silk 70176
Value w10021(const Call& c) { Globals& G = *now_; (void)c;     Value K_62062 = c[0]; Value P14_62063 = c[1]; Value a2_62064 = c[2]; Value b_62065 = c[3]; Value q2_62066 = c[4]; Value t140768 = c[5]; if (t140768.undef()) t140768 = Value(0.3); Value s2_62067 = t140768; 
const Value t140769 = K_62062; needObject(t140769); Value c2_62068 = get(t140769, NM(99), SITE(94222)); Value x_62069 = ({ const Value t140770 = P14_62063; ({ const Value t140771[] = {a2_62064}; invoke(t140770, NM(76), SITE(94223), t140771, uint32_t(1)); }); }); Value y_62070 = ({ Value t140775 = ({ const Value t140772 = P14_62063; ({ const Value t140773[] = {b_62065}; invoke(t140772, NM(198), SITE(94224), t140773, uint32_t(1)); }); }); add(t140775, Value((0.5 * std::sin(({ double t140774 = (num(get(K_62062, NM(94), SITE(94225))) * 1.3); (t140774 + (num(a2_62064) * 2.0)); }))))); }); Value n3_62071 = get(get(K_62062, NM(190), SITE(94226)), NM(179), SITE(94227));
if (less(n3_62071, Value(0.02), 1)) {
(void)({ const Value t140776[] = {K_62062, x_62069, y_62070, Value((1.3 * num(get(P14_62063, NM(191), SITE(94228))))), q2_62066, Value((0.4 * num(n3_62071)))}; call(G.glow2_1917, undefined, t140776, uint32_t(6)); });
}
(void)({ const Value t140777 = c2_62068; invoke(t140777, NM(132), SITE(94229), nullptr, uint32_t(0)); });
(void)({ const Value t140778 = c2_62068; ({ const Value t140779[] = {x_62069, y_62070, Value(({ double t140780 = (num(s2_62067) * 0.82); (t140780 * num(get(P14_62063, NM(191), SITE(94230)))); })), Value((num(s2_62067) * num(get(P14_62063, NM(191), SITE(94231))))), Value(0.0), Value(0.0), Value(G.TAU37_1981)}; invoke(t140778, NM(133), SITE(94232), t140779, uint32_t(7)); }); });
(void)({ const Value t140789 = ({ const Value t140781 = K_62062; ({ const Value t140782[] = {({ const Value t140783 = K_62062; ({ const Value t140784[] = {({ const Value t140785 = get(K_62062, NM(190), SITE(94233)); ({ const Value t140786[] = {q2_62066}; invoke(t140785, NM(229), SITE(94234), t140786, uint32_t(1)); }); }), ({ const Value t140787 = K_62062; ({ const Value t140788[] = {q2_62066, G.WHITE13_1982, Value(0.25)}; invoke(t140787, NM(189), SITE(94235), t140788, uint32_t(3)); }); }), n3_62071}; invoke(t140783, NM(189), SITE(94236), t140784, uint32_t(3)); }); }), Value(0.96)}; invoke(t140781, NM(188), SITE(94237), t140782, uint32_t(2)); }); }); set(c2_62068, NM(49), t140789, SITE(94238)); t140789; });
(void)({ const Value t140790 = c2_62068; invoke(t140790, NM(134), SITE(94239), nullptr, uint32_t(0)); });
if (less(get(P14_62063, NM(191), SITE(94240)), Value(5.0), 1)) {
{
(void)({ const Value t140791 = get(P14_62063, NM(196), SITE(94241)); set(c2_62068, NM(131), t140791, SITE(94242)); t140791; });
(void)({ const Value t140792 = c2_62068; invoke(t140792, NM(136), SITE(94243), nullptr, uint32_t(0)); });
(void)({ const Value t140793 = P14_62063; ({ const Value t140794[] = {listed({listed({listed({a2_62064, Value((num(b_62065) - num(s2_62067)))}), listed({a2_62064, Value(((num(b_62065) - num(s2_62067)) - 0.28))})})}), ({ const Value t140795 = K_62062; ({ const Value t140796[] = {({ const Value t140797 = get(K_62062, NM(190), SITE(94244)); ({ const Value t140798[] = {q2_62066}; invoke(t140797, NM(229), SITE(94245), t140798, uint32_t(1)); }); })}; invoke(t140795, NM(188), SITE(94246), t140796, uint32_t(1)); }); }), Value(0.8)}; invoke(t140793, NM(205), SITE(94247), t140794, uint32_t(3)); }); });
}
}
return undefined;
}
// function 71035
Value w10072(const Call& c) { (void)c;     Value __62474 = c[0]; Value e_62475 = c[1]; 
return listed({listed({Value(((-25.0) + (num(e_62475) * 2.2))), Value(0.0)}), listed({Value(((-25.0) + (num(e_62475) * 2.2))), Value(10.8)})});
}
// ridge3 71643
Value w10124(const Call& c) { Globals& G = *now_; (void)c;     Value sd_62895 = c[0]; Value k_62896 = c[1]; Value x_62897 = c[2]; 
return Value((1.0 - std::fabs(num(({ const Value t143299[] = {sd_62895, k_62896, x_62897}; call(G.noise_30, undefined, t143299, uint32_t(3)); })))));
}
// function 72215
Value w10152(const Call& c) { (void)c;   const Value a2_63088 = c.fn->held_()[0]; const double d_63094 = num(c.fn->held_()[1]);  Value __63095 = c[0]; Value e_63096 = c[1]; 
return listed({add(a2_63088, Value((d_63094 * f10150(((num(e_63096) * 100.0) / 12.0))))), Value(((num(e_63096) * 100.0) / 12.0))});
}
// function 72501
Value w10180(const Call& c) { (void)c;   const Value K_63298 = c.fn->held_()[0]; const Value i_63299 = c.fn->held_()[1];   
{ double e_63316 = 0.0;
for (; (e_63316 < 4.0); (e_63316 = (e_63316 + 1.0))) {
(void)({ double t144443 = ({ double t144441 = (num(get(i_63299, NM(81), SITE(96361))) - 20.0); (t144441 + (e_63316 * 13.0)); }); double t144444 = (num(get(i_63299, NM(74), SITE(96362))) - 2.0); Value t144445 = ({ Value t144442 = get(i_63299, NM(72), SITE(96363)); add(t144442, Value(e_63316)); }); f2732(K_63298, Value(t144443), Value(t144444), t144445, Value((truthy(double(i32(e_63316) & i32(1.0))) ? 1.0 : (-1.0))), undefined); });
} }
return undefined;
}
// teeth 72632
Value f10193(double a2_63407, Value b_63408, Value y_63409, Value q2_63410, Value P14_63403) { 
{ double x_63411 = a2_63407;
for (; ({ double t144790 = x_63411; (t144790 < (num(b_63408) - 0.5)); }); (void)(x_63411 = (x_63411 + 1.6))) {
(void)({ const Value t144791 = P14_63403; ({ const Value t144792[] = {Value(x_63411), y_63409, Value(0.9), Value(1.0), q2_63410}; invoke(t144791, NM(204), SITE(96585), t144792, uint32_t(5)); }); });
} }
return undefined;
}
// pounding 72913
Value w10225(const Call& c) { Globals& G = *now_; (void)c;     Value K_63599 = c[0]; Value q2_63600 = c[1]; Value T4_63601 = c[2]; 
Value P14_63602 = ({ const Value t145344[] = {K_63599, get(T4_63601, NM(0), SITE(96955)), get(T4_63601, NM(33), SITE(96956)), get(T4_63601, NM(191), SITE(96957)), get(T4_63601, NM(196), SITE(96958))}; call(G.pen4_1916, undefined, t145344, uint32_t(5)); }); Value f3_63603 = get(T4_63601, NM(134), SITE(96959)); double w_63604 = (num(get(K_63599, NM(94), SITE(96960))) * 4.4);
(void)({ const Value t145345 = P14_63602; ({ const Value t145346[] = {listed({listed({Value((-0.3)), Value(0.0)}), listed({Value((-0.22)), Value(0.3)}), listed({Value((-0.34)), Value(0.62)}), listed({Value(0.34), Value(0.62)}), listed({Value(0.22), Value(0.3)}), listed({Value(0.3), Value(0.0)})}), ({ const Value t145347[] = {listed({Value(112.0), Value(82.0), Value(60.0)})}; call(f3_63603, undefined, t145347, uint32_t(1)); })}; invoke(t145345, NM(203), SITE(96961), t145346, uint32_t(2)); }); });
for (Walk t145348(listed({Value((-1.0)), Value(1.0)})); t145348.next();) { Value d_63605 = t145348.now();
{
double u_63606 = ((std::sin((w_63604 + (less(d_63605, Value(0.0), 1) ? M_PI : 0.0))) * 0.5) + 0.5);
(void)({ const Value t145349 = K_63599; ({ const Value t145350[] = {({ Value t145351 = get(q2_63600, NM(81), SITE(96962)); add(t145351, Value((num(d_63605) * 0.8))); }), get(q2_63600, NM(74), SITE(96963)), ({ Obj* t145352 = object(3); copyInto(t145352, ({ const Value t145353 = K_63599; ({ const Value t145354[] = {add(get(q2_63600, NM(78), SITE(96964)), d_63605)}; invoke(t145353, NM(323), SITE(96965), t145354, uint32_t(1)); }); })); t145352->put(NM(84), TX(608)); t145352->put(NM(85), Value((-num(d_63605)))); Value{t145352}; })}; invoke(t145349, NM(96), SITE(96966), t145350, uint32_t(3)); }); });
(void)({ const Value t145355 = P14_63602; ({ const Value t145356[] = {listed({listed({listed({Value((num(d_63605) * 0.1)), Value((0.5 + (0.5 * u_63606)))}), listed({Value((num(d_63605) * 0.26)), Value((1.9 + (0.5 * u_63606)))})})}), ({ const Value t145357[] = {listed({Value(150.0), Value(116.0), Value(84.0)})}; call(f3_63603, undefined, t145357, uint32_t(1)); }), Value(Jmax(1.6, (0.1 * num(get(T4_63601, NM(191), SITE(96967))))))}; invoke(t145355, NM(205), SITE(96968), t145356, uint32_t(3)); }); });
Value c0_63607 = ({ const Value t145358[] = {({ Value t145359 = G.STRONG_1827; element(t145359, Jmod(double(i32(num(add(add(get(q2_63600, NM(78), SITE(96969)), d_63605), Value(3.0)))) & i32(255.0)), 7.0)); })}; call(f3_63603, undefined, t145358, uint32_t(1)); });
(void)({ const Value t145360 = P14_63602; ({ const Value t145361[] = {listed({listed({Value(((num(d_63605) * 0.8) - 0.22)), Value(1.0)}), listed({Value(((num(d_63605) * 0.8) - 0.3)), Value(0.14)}), listed({Value(((num(d_63605) * 0.8) + 0.3)), Value(0.14)}), listed({Value(((num(d_63605) * 0.8) + 0.2)), Value(1.0)})}), c0_63607}; invoke(t145360, NM(203), SITE(96970), t145361, uint32_t(2)); }); });
}
}
(void)({ const Value t145362 = P14_63602; ({ const Value t145363[] = {listed({listed({Value(1.7), Value(0.0)}), listed({Value(2.3), Value(0.4)}), listed({Value(3.0), Value(0.0)})}), ({ const Value t145364[] = {listed({Value(206.0), Value(184.0), Value(130.0)})}; call(f3_63603, undefined, t145364, uint32_t(1)); })}; invoke(t145362, NM(203), SITE(96971), t145363, uint32_t(2)); }); });
{ double e_63608 = 0.0;
for (; (e_63608 < 3.0); (e_63608 = (e_63608 + 1.0))) {
(void)({ const Value t145366 = K_63599; ({ const Value t145367[] = {TX(1009), ({ Value t145368 = add(get(q2_63600, NM(81), SITE(96972)), Value(2.0)); add(t145368, Value((e_63608 * 0.7))); }), Value((num(get(q2_63600, NM(74), SITE(96973))) - 0.2)), made(SHAPE(1650), {Value((truthy(double(i32(e_63608) & i32(1.0))) ? 1.0 : (-1.0))), Value(((Jmod(num(({ Value t145369 = get(K_63599, NM(94), SITE(96974)); add(t145369, Value(e_63608)); })), 3.0) < 1.6) ? 1.0 : 0.0)), Value(1.0), ({ Value t145370 = listed({TX(7345), TX(7346), TX(7197)}); element(t145370, e_63608); })})}; invoke(t145366, NM(914), SITE(96975), t145367, uint32_t(4)); }); });
} }
return undefined;
}
// function 73044
Value w10250(const Call& c) { Globals& G = *now_; (void)c;   const Value bumps_63720 = c.fn->held_()[0]; const Value lift6_63721 = c.fn->held_()[1]; const Value low9_63719 = c.fn->held_()[2];  Value X_63722 = c[0]; Value z_63723 = c[1]; Value base9_63724 = c[2]; Value k_63725 = c[3]; Value sd_63726 = c[4]; 
Value n3_63727 = ({ const Value t145626[] = {sd_63726, k_63725, X_63722, z_63723}; call(G.roll2_2067, undefined, t145626, uint32_t(4)); }); double off3_63728 = Jmax(0.0, (num(z_63723) - 45.0));
double h4_63729 = (num(({ Value t145630 = add(base9_63724, Value(({ double t145628 = (num(({ const Value t145627[] = {Value(off3_63728), Value(10.0), Value(160.0)}; call(G.ease_28, undefined, t145627, uint32_t(3)); })) * num(bumps_63720)); (t145628 * ((num(n3_63727) * 1.6) - 0.2)); }))); add(t145630, Value(({ double t145629 = (off3_63728 * num(lift6_63721)); (t145629 * (0.5 + (0.8 * num(n3_63727)))); }))); })) - (Jmin(num(z_63723), 2600.0) * 0.0008));
if (less(z_63723, Value(9000.0), 1)) {
{
double r_63730 = (1.0 - std::fabs(num(({ const Value t145631[] = {sd_63726, add(k_63725, Value(100.0)), Value((num(X_63722) / ((num(z_63723) * 0.16) + 900.0)))}; call(G.noise_30, undefined, t145631, uint32_t(3)); })))); Value on13_63731 = ({ const Value t145632[] = {({ const Value t145633[] = {sd_63726, add(k_63725, Value(160.0)), Value((num(X_63722) / 21000.0))}; call(G.noise_30, undefined, t145633, uint32_t(3)); }), Value((-0.35)), Value(0.15)}; call(G.ease_28, undefined, t145632, uint32_t(3)); });
(void)(h4_63729 = ({ double t145635 = h4_63729; (t145635 + ({ double t145634 = ((num(low9_63719) * (less(z_63723, Value(20000.0), 1) ? 1.7 : 1.0)) * num(on13_63731)); (t145634 * ((0.22 + (0.78 * Jpow(r_63730, 3.0))) + (0.14 * num(n3_63727)))); })); }));
}
}
return Value(h4_63729);
}
// stream2 73066
Value w10253(const Call& c) { Globals& G = *now_; (void)c;     Value X_63756 = c[0]; Value z_63757 = c[1]; Value base9_63758 = c[2]; Value k_63759 = c[3]; Value sd_63760 = c[4]; Value w_63761 = c[5]; Value land_63762 = c[6]; 
if (less(z_63757, Value(45.0), 0)) {
return base9_63758;
}
double T4_63763 = 0.0;
if (less(z_63757, Value(200.0), 0)) {
{
(void)({ const Value t145662 = land_63762; ({ const Value t145663[] = {X_63756, Value(1000000000.0), Value(0.0)}; invoke(t145662, NM(311), SITE(97151), t145663, uint32_t(3)); }); });
for (Walk t145664(get(land_63762, NM(149), SITE(97152))); t145664.next();) { Value i_63769 = t145664.now();
if (truthy(({ const Value t145665 = G.DRY2_2072; ({ const Value t145666[] = {get(i_63769, NM(140), SITE(97153))}; invoke(t145665, NM(10), SITE(97154), t145666, uint32_t(1)); }); }))) {
(void)(T4_63763 = ({ double t145668 = T4_63763; Jmax(t145668, (1.0 - num(({ const Value t145667[] = {Value(std::fabs((num(X_63756) - num(get(i_63769, NM(81), SITE(97155)))))), Value(70.0), Value(170.0)}; call(G.ease_28, undefined, t145667, uint32_t(3)); })))); }));
}
}
}
}
double bend3_63764 = (34.0 * num(({ const Value t145669[] = {sd_63760, Value(615.0), Value((num(X_63756) / 1500.0))}; call(G.noise_30, undefined, t145669, uint32_t(3)); }))); Value n3_63765 = ({ const Value t145670[] = {sd_63760, k_63759, X_63756, z_63757}; call(G.roll2_2067, undefined, t145670, uint32_t(4)); }); double a2_63766 = (84.0 + (bend3_63764 * 0.4)); double b_63767 = (330.0 + (bend3_63764 * 2.4)); Value bank6_63768 = ({ const Value t145671[] = {({ const Value t145672[] = {base9_63758, Value((G.RIVER3_2071 - 3.0)), Value(Jpow(num(({ const Value t145673[] = {z_63757, Value(45.0), Value(a2_63766)}; call(G.ease_28, undefined, t145673, uint32_t(3)); })), 0.55))}; call(G.mix_26, undefined, t145672, uint32_t(3)); }), ({ const Value t145674[] = {Value((num(base9_63758) - (1.2 * num(({ const Value t145675[] = {z_63757, Value(45.0), Value(60.0)}; call(G.ease_28, undefined, t145675, uint32_t(3)); }))))), Value((G.RIVER3_2071 - 3.0)), ({ const Value t145676[] = {z_63757, Value(86.0), Value(126.0)}; call(G.ease_28, undefined, t145676, uint32_t(3)); })}; call(G.mix_26, undefined, t145674, uint32_t(3)); }), Value(T4_63763)}; call(G.mix_26, undefined, t145671, uint32_t(3)); });
if (less(z_63757, Value(b_63767), 0)) {
return bank6_63768;
}
return Value(({ double t145684 = (G.RIVER3_2071 + 1.2); Jmax(t145684, ({ double t145683 = ({ double t145680 = ({ double t145677 = (G.RIVER3_2071 + 2.6); (t145677 + (1.4 * num(n3_63765))); }); (t145680 + ({ Value t145679 = ({ const Value t145678[] = {z_63757, Value(420.0), Value(2600.0)}; call(G.ease_28, undefined, t145678, uint32_t(3)); }); (num(t145679) * (24.0 + (40.0 * num(n3_63765)))); })); }); (t145683 + ({ Value t145682 = ({ const Value t145681[] = {z_63757, Value(3000.0), Value(16000.0)}; call(G.ease_28, undefined, t145681, uint32_t(3)); }); (num(t145682) * (150.0 + (260.0 * num(n3_63765)))); })); })); }));
}
// snow 73161
Value w10266(const Call& c) { (void)c;     Value d_63820 = c[0]; 
return Value((5000.0 + (500.0 * std::cos(((((num(d_63820) - 20.0) / 365.0) * 2.0) * M_PI)))));
}
// sit 74354
Value w10306(const Call& c) { (void)c;     Value S37_63870 = c[0]; Value x_63871 = c[1]; Value e_63872 = c[2]; Value t145762 = c[3]; if (t145762.undef()) t145762 = Value(object()); Value q2_63873 = t145762; 
return ({ const Value t145763 = get(S37_63870, NM(956), SITE(97170)); ({ const Value t145764[] = {add(get(S37_63870, NM(76), SITE(97171)), x_63871), Value(({ Value t145766 = get(S37_63870, NM(74), SITE(97172)); (num(t145766) - num(({ const Value t145765 = get(q2_63873, NM(173), SITE(97173)); truthy(t145765) ? t145765 : Value(0.3); }))); })), ({ Obj* t145767 = object(4); copyInto(t145767, ({ const Value t145768 = get(S37_63870, NM(956), SITE(97174)); ({ const Value t145769[] = {Value(double(i32(num(add(Value((num(get(S37_63870, NM(78), SITE(97175))) * 7.0)), e_63872))) & i32(4095.0)))}; invoke(t145768, NM(323), SITE(97176), t145769, uint32_t(1)); }); })); t145767->put(NM(84), TX(847)); t145767->put(NM(512), TX(1025)); copyInto(t145767, q2_63873); Value{t145767}; })}; invoke(t145763, NM(96), SITE(97177), t145764, uint32_t(3)); }); });
}
// function 74656
Value w10352(const Call& c) { (void)c;   const double w_64004 = num(c.fn->held_()[0]);  Value __64012 = c[0]; Value f3_64013 = c[1]; 
return listed({listed({Value(0.0), Value(((num(f3_64013) * 3.1) + 9.3))}), listed({Value(w_64004), Value(((num(f3_64013) * 3.1) + 9.3))})});
}
// function 74732
Value w10366(const Call& c) { (void)c;     Value __64064 = c[0]; Value e_64065 = c[1]; 
return listed({Value(((-30.0) + (num(e_64065) * 6.0))), Value(6.8)});
}
// species 75515
Value w10415(const Call& c) { (void)c;     Value r_64226 = c[0]; 
return (less(r_64226, Value(0.46), 0) ? listed({TX(7384), Value(14.0), Value(22.0)}) : (less(r_64226, Value(0.72), 0) ? listed({TX(7380), Value(5.0), Value(9.0)}) : (less(r_64226, Value(0.9), 0) ? listed({TX(77), Value(1.6), Value(3.2)}) : listed({TX(7381), Value(9.0), Value(13.0)}))));
}
// float 75720
Value w10430(const Call& c) { Globals& G = *now_; (void)c;     Value K_64262 = c[0]; Value i_64263 = c[1]; Value T4_64264 = c[2]; Value t146698 = c[3]; if (t146698.undef()) t146698 = get(i_64263, NM(74), SITE(97713)); Value z_64265 = t146698; Value t146699 = c[4]; if (t146699.undef()) t146699 = get(T4_64264, NM(76), SITE(97714)); Value x_64266 = t146699; 
(void)({ const double t146700 = 0.9; set(get(K_64262, NM(99), SITE(97715)), NM(135), Value(t146700), SITE(97716)); t146700; });
return ({ const Value t146701[] = {K_64262, x_64266, ({ const Value t146702 = K_64262; ({ const Value t146703[] = {Value(0.0), z_64265}; invoke(t146702, NM(261), SITE(97717), t146703, uint32_t(2)); }); }), Value(({ Value t146704 = get(K_64262, NM(154), SITE(97718)); (num(t146704) / num(add(z_64265, get(K_64262, NM(249), SITE(97719))))); })), get(T4_64264, NM(195), SITE(97720))}; call(G.pen4_1916, undefined, t146701, uint32_t(5)); });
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
// function 79807
Value w10757(const Call& c) { (void)c;     Value x_66483 = c[0]; 
return f10754(listed({listed({add(x_66483, Value(0.5)), Value(0.4)}), listed({add(x_66483, Value(0.5)), Value(13.0)})}));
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
// function 80338
Value w10810(const Call& c) { Globals& G = *now_; (void)c;   const Value X_66820 = c.fn->held_()[0]; const Value w_66821 = c.fn->held_()[1];  Value q2_66822 = c[0]; 
return ({ const Value t154344 = ({ const bool t154341 = equal(get(q2_66822, NM(9), SITE(102113)), TX(159)); !t154341 ? Value(t154341) : ({ Value t154340 = G.ROOM8_2277; element(t154340, get(q2_66822, NM(140), SITE(102114))); }); }); !truthy(t154344) ? t154344 : Value(({ double t154343 = std::fabs((num(X_66820) - num(get(q2_66822, NM(81), SITE(102115))))); less(Value(t154343), add(({ Value t154342 = G.ROOM8_2277; element(t154342, get(q2_66822, NM(140), SITE(102116))); }), w_66821), 0); })); });
}
// small6 80403
Value w10815(const Call& c) { Globals& G = *now_; (void)c;     Value K_66841 = c[0]; Value name_66842 = c[1]; Value X_66843 = c[2]; Value z_66844 = c[3]; Value seed2_66845 = c[4]; 
double m3_66846 = ({ Value t154379 = get(K_66841, NM(154), SITE(102143)); (num(t154379) / num(add(z_66844, get(K_66841, NM(249), SITE(102144))))); }); Value y_66847 = ({ const Value t154380 = K_66841; ({ const Value t154381[] = {({ const Value t154382 = get(K_66841, NM(62), SITE(102145)); ({ const Value t154383[] = {X_66843, z_66844}; invoke(t154382, NM(6), SITE(102146), t154383, uint32_t(2)); }); }), z_66844}; invoke(t154380, NM(261), SITE(102147), t154381, uint32_t(2)); }); }); Value x_66848 = ({ const Value t154384 = K_66841; ({ const Value t154385[] = {X_66843, z_66844}; invoke(t154384, NM(260), SITE(102148), t154385, uint32_t(2)); }); }); Value mat5_66849 = ({ const Value t154386[] = {K_66841}; call(G.near6_1913, undefined, t154386, uint32_t(1)); });
if ((less(x_66848, Value((num(get(get(K_66841, NM(204), SITE(102149)), NM(0), SITE(102150))) - 90.0)), 0) || less(x_66848, add(get(K_66841, NM(264), SITE(102151)), Value(90.0)), 1))) {
return undefined;
}
(void)({ Value t154388; t154388 = ({ const Value t154389 = get(G.view6_2203, NM(1406), SITE(102152)); const Value t154390 = element(t154389, name_66842); if (t154390.none()) goto L154387; ({ const Value t154391[] = {K_66841, made(SHAPE(1678), {X_66843, z_66844, seed2_66845, name_66842, Value(function(w10816, "r", 1, {seed2_66845}, 2))}), made(SHAPE(1679), {Value(function(w10817, "r", 1, {seed2_66845}, 2)), Value(m3_66846), x_66848, y_66847, mat5_66849, ({ const Value t154392 = K_66841; ({ const Value t154393[] = {get(K_66841, NM(195), SITE(102153)), Value(0.7)}; invoke(t154392, NM(188), SITE(102154), t154393, uint32_t(2)); }); }), ({ const Value t154394 = K_66841; ({ const Value t154395[] = {get(K_66841, NM(195), SITE(102155)), Value(0.7)}; invoke(t154394, NM(188), SITE(102156), t154395, uint32_t(2)); }); }), Value(function(w10818, "shade", 0, {}, 0)), Value(function(w10819, "at", 1, {K_66841, z_66844}, 2)), Value(function(w10820, "field", 1, {K_66841, z_66844}, 2))})}; call(t154390, t154389, t154391, uint32_t(3)); }); }); L154387: t154388; });
return undefined;
}
// warm10 80604
Value w10839(const Call& c) { Globals& G = *now_; (void)c;     Value e_66921 = c[0]; 
return ({ const Value t154610 = ({ const Value t154609[] = {e_66921}; call(G.fair3_2294, undefined, t154609, uint32_t(1)); }); !truthy(t154610) ? t154610 : Value(less(get(get(e_66921, NM(91), SITE(102285)), NM(70), SITE(102286)), Value(19.0), 1)); });
}
// function 81095
Value w10875(const Call& c) { (void)c;     Value e_66992 = c[0]; 
return Value(less(get(e_66992, NM(179), SITE(102320)), Value(0.3), 1));
}
// function 81589
Value w10914(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_67071 = c.fn->held_()[0];  Value __67072 = c[0]; Value i_67073 = c[1]; 
return ({ const Value t154765[] = {q2_67071, i_67073}; call(G.rest_2324, undefined, t154765, uint32_t(2)); });
}
// basket 83010
Value w11073(const Call& c) { Globals& G = *now_; (void)c;     Value E2_67864 = c[0]; 
(void)({ const Value t156411 = E2_67864; ({ const Value t156412[] = {TX(7724), Value(2.6), Value(0.0), Value(4.0), Value(8.0)}; invoke(t156411, NM(421), SITE(103285), t156412, uint32_t(5)); }); });
if (less(get(E2_67864, NM(891), SITE(103286)), Value(0.25), 0)) {
return undefined;
}
double T4_67865 = 7.0; double u_67866 = Jmod(num(({ Value t156415 = get(E2_67864, NM(93), SITE(103287)); add(t156415, Value((3.0 * num(({ const Value t156413 = E2_67864; ({ const Value t156414[] = {Value(4.0)}; invoke(t156413, NM(97), SITE(103288), t156414, uint32_t(1)); }); }))))); })), T4_67865);
Value fly3_67867 = ({ const Value t156416[] = {Value(((u_67866 - 2.0) / 3.2))}; call(G.clamp_25, undefined, t156416, uint32_t(1)); }); double up6_67868 = (((u_67866 > 2.0) && (u_67866 < 5.2)) ? ({ double t156417 = ((((G.G6_2376 / 2.0) * 3.2) * 3.2) * num(fly3_67867)); (t156417 * (1.0 - num(fly3_67867))); }) : 0.0); Value x_67869 = ((u_67866 < 2.0) ? ({ const Value t156418[] = {Value((-3.0)), Value(1.6), Value((u_67866 / 2.0))}; call(G.mix_26, undefined, t156418, uint32_t(3)); }) : ((u_67866 < 5.2) ? ({ const Value t156419[] = {Value(1.6), Value(3.4), fly3_67867}; call(G.mix_26, undefined, t156419, uint32_t(3)); }) : ({ const Value t156420[] = {Value(3.4), Value(1.4), Value(((u_67866 - 5.2) / 1.8))}; call(G.mix_26, undefined, t156420, uint32_t(3)); })));
(void)({ const Value t156421 = E2_67864; ({ const Value t156422[] = {Value(1.0), x_67869, made(SHAPE(1706), {(truthy(up6_67868) ? TX(771) : ({ 0.0; undefined; })), Value(!truthy(up6_67868)), (truthy(up6_67868) ? ({ 0.0; undefined; }) : Value((num(get(E2_67864, NM(93), SITE(103289))) * 7.0))), Value(((u_67866 > 5.2) ? (-1.0) : 1.0)), TX(7725), TX(6630), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(up6_67868)})}; invoke(t156421, NM(877), SITE(103290), t156422, uint32_t(3)); }); });
bool held6_67870 = (u_67866 < 3.6); Value bu_67871 = ({ const Value t156423[] = {Value(((u_67866 - 3.6) / 1.4))}; call(G.clamp_25, undefined, t156423, uint32_t(1)); });
if (held6_67870) {
(void)({ const Value t156424[] = {E2_67864, add(x_67869, Value(0.2)), Value((truthy(up6_67868) ? (up6_67868 + 1.95) : (0.5 + (0.5 * std::fabs(std::sin((num(get(E2_67864, NM(93), SITE(103291))) * 4.0))))))), listed({Value(226.0), Value(122.0), Value(52.0)}), Value(0.12)}; call(G.ball2_2402, undefined, t156424, uint32_t(5)); });
} else {
(void)({ const Value t156425[] = {E2_67864, Value((3.9 + (0.2 * num(bu_67871)))), Value((6.2 - ((6.0 * num(bu_67871)) * num(bu_67871)))), listed({Value(226.0), Value(122.0), Value(52.0)}), Value(0.12)}; call(G.ball2_2402, undefined, t156425, uint32_t(5)); });
}
(void)({ const Value t156426 = E2_67864; ({ const Value t156427[] = {Value(2.0), Value((-1.2)), made(SHAPE(1707), {TX(743), Value(1.0), TX(7726), TX(7067), Value(0.0), Value(0.0), Value(0.0), Value(0.0)})}; invoke(t156426, NM(877), SITE(103292), t156427, uint32_t(3)); }); });
return undefined;
}
// sakura 88310
Value w11380(const Call& c) { Globals& G = *now_; (void)c;     Value d_69292 = c[0]; 
return ({ const Value t159949[] = {d_69292, Value(81.0), Value(88.0), Value(96.0), Value(104.0)}; call(G.span4_2631, undefined, t159949, uint32_t(5)); });
}
// fireworks 88322
Value w11392(const Call& c) { (void)c;     Value d_69304 = c[0]; 
return Value((less(d_69304, Value(200.0), 1) && less(d_69304, Value(244.0), 0)));
}
// lit4 88371
Value w11406(const Call& c) { Globals& G = *now_; (void)c;     Value K_69338 = c[0]; Value q2_69339 = c[1]; Value t160016 = c[2]; if (t160016.undef()) t160016 = Value(1.0); Value on13_69340 = t160016; Value t160017 = c[3]; if (t160017.undef()) t160017 = Value(1.0); Value a2_69341 = t160017; 
const Value t160018 = K_69338; needObject(t160018); Value L2_69342 = get(t160018, NM(190), SITE(105439)); Value n3_69343 = ({ const Value t160019[] = {Value((num(({ const Value t160020[] = {K_69338}; call(G.eve3_2639, undefined, t160020, uint32_t(1)); })) * num(on13_69340)))}; call(G.clamp_25, undefined, t160019, uint32_t(1)); });
return ({ const Value t160021 = K_69338; ({ const Value t160022[] = {({ const Value t160023 = K_69338; ({ const Value t160024[] = {({ const Value t160025 = K_69338; ({ const Value t160026[] = {({ const Value t160027 = L2_69342; ({ const Value t160028[] = {q2_69339}; invoke(t160027, NM(229), SITE(105440), t160028, uint32_t(1)); }); }), get(L2_69342, NM(62), SITE(105441)), Value(0.1)}; invoke(t160025, NM(189), SITE(105442), t160026, uint32_t(3)); }); }), ({ const Value t160029 = K_69338; ({ const Value t160030[] = {q2_69339, G.WHITE23_2619, Value(0.16)}; invoke(t160029, NM(189), SITE(105443), t160030, uint32_t(3)); }); }), n3_69343}; invoke(t160023, NM(189), SITE(105444), t160024, uint32_t(3)); }); }), a2_69341}; invoke(t160021, NM(188), SITE(105445), t160022, uint32_t(2)); }); });
}
// squidboats 91922
Value w11589(const Call& c) { Globals& G = *now_; (void)c;     Value K_70553 = c[0]; Value i_70554 = c[1]; Value T4_70555 = c[2]; 
const Value t162600 = K_70553; needObject(t162600); Value L2_70556 = get(t162600, NM(190), SITE(106728)); Value y_70557 = ({ const Value t162601 = K_70553; ({ const Value t162602[] = {Value(0.0), get(i_70554, NM(74), SITE(106729))}; invoke(t162601, NM(261), SITE(106730), t162602, uint32_t(2)); }); }); double n3_70558 = 7.0;
{ double e_70559 = 0.0;
for (; (e_70559 < n3_70558); (e_70559 = (e_70559 + 1.0))) {
{
Value x_70560 = ({ Value t162608 = get(T4_70555, NM(76), SITE(106731)); add(t162608, Value(({ double t162607 = ({ double t162606 = ((e_70559 - (n3_70558 / 2.0)) * 230.0); (t162606 + (170.0 * num(({ const Value t162604 = T4_70555; ({ const Value t162605[] = {Value(e_70559)}; invoke(t162604, NM(97), SITE(106732), t162605, uint32_t(1)); }); })))); }); (t162607 * num(get(T4_70555, NM(191), SITE(106733)))); }))); });
if (less(({ const Value t162609[] = {K_70553}; call(G.eve3_2639, undefined, t162609, uint32_t(1)); }), Value(0.9), 0)) {
{
(void)({ Value t162613 = get(K_70553, NM(99), SITE(106735)); ({ const Value t162612 = ({ const Value t162610 = T4_70555; ({ const Value t162611[] = {listed({Value(110.0), Value(118.0), Value(126.0)})}; invoke(t162610, NM(197), SITE(106734), t162611, uint32_t(1)); }); }); set(t162613, NM(49), t162612, SITE(106736)); t162612; }); });
(void)({ const Value t162614 = get(K_70553, NM(99), SITE(106737)); ({ const Value t162615[] = {Value((num(x_70560) - 2.6)), Value((num(y_70557) - 1.8)), Value(5.2), Value(1.8)}; invoke(t162614, NM(235), SITE(106738), t162615, uint32_t(4)); }); });
}
}
if (less(({ const Value t162616[] = {K_70553}; call(G.eve3_2639, undefined, t162616, uint32_t(1)); }), Value(0.15), 1)) {
{
(void)({ const Value t162617[] = {K_70553, x_70560, Value((num(y_70557) - 2.0)), Value(13.0), listed({Value(226.0), Value(250.0), Value(255.0)}), Value((0.7 * num(({ const Value t162618[] = {K_70553}; call(G.eve3_2639, undefined, t162618, uint32_t(1)); }))))}; call(G.glow2_1917, undefined, t162617, uint32_t(6)); });
(void)({ Value t162623 = get(K_70553, NM(99), SITE(106740)); ({ const Value t162622 = ({ const Value t162619 = K_70553; ({ const Value t162620[] = {listed({Value(240.0), Value(252.0), Value(255.0)}), ({ const Value t162621[] = {K_70553}; call(G.eve3_2639, undefined, t162621, uint32_t(1)); })}; invoke(t162619, NM(188), SITE(106739), t162620, uint32_t(2)); }); }); set(t162623, NM(49), t162622, SITE(106741)); t162622; }); });
(void)({ const Value t162624 = get(K_70553, NM(99), SITE(106742)); ({ const Value t162625[] = {Value((num(x_70560) - 2.4)), Value((num(y_70557) - 2.8)), Value(4.8), Value(1.4)}; invoke(t162624, NM(235), SITE(106743), t162625, uint32_t(4)); }); });
(void)({ Value t162630 = get(K_70553, NM(99), SITE(106745)); ({ const Value t162629 = ({ const Value t162626 = K_70553; ({ const Value t162627[] = {listed({Value(200.0), Value(236.0), Value(250.0)}), Value((0.25 * num(({ const Value t162628[] = {K_70553}; call(G.eve3_2639, undefined, t162628, uint32_t(1)); }))))}; invoke(t162626, NM(188), SITE(106744), t162627, uint32_t(2)); }); }); set(t162630, NM(49), t162629, SITE(106746)); t162629; }); });
(void)({ const Value t162631 = get(K_70553, NM(99), SITE(106747)); ({ const Value t162632[] = {Value((num(x_70560) - 1.2)), y_70557, Value(2.4), Value(5.0)}; invoke(t162631, NM(235), SITE(106748), t162632, uint32_t(4)); }); });
}
}
}
} }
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
// day16 93960
Value w11786(const Call& c) { (void)c;     Value e_71784 = c[0]; 
return Value(less(get(e_71784, NM(179), SITE(108660)), Value(0.6), 0));
}
// alp 94034
Value w11811(const Call& c) { Globals& G = *now_; (void)c;     Value X_71890 = c[0]; Value z_71891 = c[1]; Value base9_71892 = c[2]; Value k_71893 = c[3]; Value sd_71894 = c[4]; 
Value n3_71895 = ({ const Value t166200[] = {sd_71894, k_71893, X_71890, Value(((num(z_71891) * 0.42) + 230.0)), Value(((num(z_71891) * 0.15) + 70.0)), Value(((num(z_71891) * 0.05) + 22.0))}; call(G.N34_2830, undefined, t166200, uint32_t(6)); }); double off3_71896 = Jmax(0.0, (num(z_71891) - 38.0)); Value open10_71897 = ({ const Value t166201[] = {z_71891, Value(function(w11812, "", 1, {sd_71894, X_71890}, 2))}; call(G.softly2_2845, undefined, t166201, uint32_t(2)); }); Value r_71898 = ({ const Value t166202[] = {sd_71894, add(k_71893, Value(100.0)), X_71890, Value(((num(z_71891) * 0.24) + 420.0))}; call(G.ribs2_2832, undefined, t166202, uint32_t(4)); });
if (less(z_71891, Value(60.0), 0)) {
return Value((num(base9_71892) - ((off3_71896 * 0.3) * num(open10_71897))));
}
Value hill_71899 = add(base9_71892, Value(((Jmin(off3_71896, 1000.0) * 0.5) * ({ double t166203 = (0.45 + (0.8 * num(r_71898))); (t166203 + (0.3 * num(n3_71895))); })))); double out7_71900 = (less(z_71891, Value(1500.0), 0) ? (num(base9_71892) - (Jmin((off3_71896 * 0.5), 260.0) * (0.8 + (0.4 * num(n3_71895))))) : ({ double t166206 = ({ double t166205 = ({ double t166204 = (num(base9_71892) - 260.0); (t166204 + (640.0 * num(r_71898))); }); (t166205 + (less(z_71891, Value(5000.0), 1) ? (260.0 * num(r_71898)) : 0.0)); }); (t166206 + (less(z_71891, Value(12000.0), 1) ? (500.0 * num(r_71898)) : 0.0)); }));
return Value(Jmax(1.0, num(({ const Value t166207[] = {hill_71899, Value(out7_71900), open10_71897}; call(G.mix_26, undefined, t166207, uint32_t(3)); }))));
}
// at 94739
Value w11838(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_71946 = c[0]; Value t166298 = c[1]; if (t166298.undef()) t166298 = Value(object()); Value o_71947 = t166298; 
double u_71948 = ({ double t166299 = (num(s2_71946) - num(get(self, NM(324), SITE(108736)))); (t166299 / G.STEP9_2859); });
if ((u_71948 < 0.0)) {
{
Value a2_71949 = element(get(self, NM(1353), SITE(108737)), 0.0);
(void)({ const Value t166302 = ({ Value t166301 = element(get(self, NM(76), SITE(108738)), 0.0); add(t166301, Value(({ double t166300 = (std::sin(num(a2_71949)) * u_71948); (t166300 * G.STEP9_2859); }))); }); set(o_71947, NM(0), t166302, SITE(108739)); t166302; });
(void)({ const double t166305 = ({ Value t166304 = element(get(self, NM(585), SITE(108740)), 0.0); (num(t166304) - ({ double t166303 = (std::cos(num(a2_71949)) * u_71948); (t166303 * G.STEP9_2859); })); }); set(o_71947, NM(74), Value(t166305), SITE(108741)); t166305; });
(void)({ const Value t166306 = a2_71949; set(o_71947, NM(100), t166306, SITE(108742)); t166306; });
(void)({ const double t166307 = 0.0; set(o_71947, NM(107), Value(t166307), SITE(108743)); t166307; });
}
} else {
{
double i_71950 = std::floor(u_71948);
if (less(Value((i_71950 + 2.0)), get(self, NM(86), SITE(108744)), 1)) {
(void)({ const Value t166308 = self; ({ const Value t166309[] = {Value((i_71950 + 60.0))}; invoke(t166308, NM(1389), SITE(108745), t166309, uint32_t(1)); }); });
}
(void)(u_71948 = (u_71948 - i_71950));
(void)({ const Value t166313 = ({ Value t166312 = element(get(self, NM(76), SITE(108746)), i_71950); add(t166312, Value(({ double t166311 = ({ Value t166310 = element(get(self, NM(76), SITE(108747)), (i_71950 + 1.0)); (num(t166310) - num(element(get(self, NM(76), SITE(108748)), i_71950))); }); (t166311 * u_71948); }))); }); set(o_71947, NM(0), t166313, SITE(108749)); t166313; });
(void)({ const Value t166317 = ({ Value t166316 = element(get(self, NM(585), SITE(108750)), i_71950); add(t166316, Value(({ double t166315 = ({ Value t166314 = element(get(self, NM(585), SITE(108751)), (i_71950 + 1.0)); (num(t166314) - num(element(get(self, NM(585), SITE(108752)), i_71950))); }); (t166315 * u_71948); }))); }); set(o_71947, NM(74), t166317, SITE(108753)); t166317; });
(void)({ const Value t166321 = ({ Value t166320 = element(get(self, NM(1353), SITE(108754)), i_71950); add(t166320, Value(({ double t166319 = ({ Value t166318 = element(get(self, NM(1353), SITE(108755)), (i_71950 + 1.0)); (num(t166318) - num(element(get(self, NM(1353), SITE(108756)), i_71950))); }); (t166319 * u_71948); }))); }); set(o_71947, NM(100), t166321, SITE(108757)); t166321; });
(void)({ const Value t166322 = element(get(self, NM(956), SITE(108758)), i_71950); set(o_71947, NM(107), t166322, SITE(108759)); t166322; });
}
}
(void)({ const Value t166325 = ({ const Value t166323 = get(self, NM(32), SITE(108760)); ({ const Value t166324[] = {s2_71946}; invoke(t166323, NM(338), SITE(108761), t166324, uint32_t(1)); }); }); set(o_71947, NM(33), t166325, SITE(108762)); t166325; });
return o_71947;
}
// noon 95115
Value w11868(const Call& c) { (void)c; const Value self = c.fn->held_()[12];  const Value go4_72030 = c.fn->held_()[0]; const Value at11_72002 = c.fn->held_()[1]; Box* notes_72010 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value out7_72026 = c.fn->held_()[3]; Box* m3_72007 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double ox_72027 = num(c.fn->held_()[5]); const double TW_72021 = num(c.fn->held_()[6]); const double kx2_72023 = num(c.fn->held_()[7]); const double oy_72028 = num(c.fn->held_()[8]); const double TH2_72022 = num(c.fn->held_()[9]); const double ky2_72024 = num(c.fn->held_()[10]); Box* form_72031 = reinterpret_cast<Box*>(c.fn->held_()[11].b);   
Value h5_72079 = get(self, NM(68), SITE(108968));
(void)({ const double t166557 = 12.5; set(self, NM(68), Value(t166557), SITE(108969)); t166557; });
{ Finally fin_166558([&] {
(void)({ const Value t166559 = h5_72079; set(self, NM(68), t166559, SITE(108970)); t166559; });
});
{
(void)call(go4_72030, undefined, nullptr, uint32_t(0));
(void)(form_72031->v = ({ const Value t166560 = at11_72002; ({ const Value t166561[] = {made(SHAPE(1785), {notes_72010->v, out7_72026, m3_72007->v, Value(((-ox_72027) / num(m3_72007->v))), Value((((TW_72021 / kx2_72023) - ox_72027) / num(m3_72007->v))), Value((oy_72028 / num(m3_72007->v))), Value(((oy_72028 - (TH2_72022 / ky2_72024)) / num(m3_72007->v)))})}; invoke(t166560, NM(1313), SITE(108971), t166561, uint32_t(1)); }); }));
}
}
return undefined;
}
// backsOf 96265
Value w11964(const Call& c) { Globals& G = *now_; (void)c;     Value land_72573 = c[0]; Value R3_72574 = c[1]; 
return ({ const Value t167255 = ({ Value t167251; t167251 = ({ const Value t167252 = G.LANDS2_2943; const Value t167253 = element(t167252, get(land_72573, NM(1), SITE(109484))); if (t167253.none()) goto L167250; ({ const Value t167254[] = {R3_72574}; call(t167253, t167252, t167254, uint32_t(1)); }); }); L167250: t167251; }); truthy(t167255) ? t167255 : Value(array()); });
}
// F6 96658
Value f12023(Value s2_72872, Value cache2_72861, Value sc_72852, Value out7_72854) { 
Value f3_72873 = ({ const Value t167832 = cache2_72861; ({ const Value t167833[] = {s2_72872}; invoke(t167832, NM(147), SITE(109962), t167833, uint32_t(1)); }); });
if (!truthy(f3_72873)) {
(void)({ const Value t167834 = cache2_72861; ({ const Value t167835[] = {s2_72872, (f3_72873 = ({ const Value t167836 = sc_72852; ({ const Value t167837[] = {s2_72872, out7_72854}; invoke(t167836, NM(199), SITE(109963), t167837, uint32_t(2)); }); }))}; invoke(t167834, NM(150), SITE(109964), t167835, uint32_t(2)); }); });
}
return f3_72873;
}
Value w12023(const Call& c) { (void)c; const Value cache2_72861 = c.fn->held_()[0]; const Value sc_72852 = c.fn->held_()[1]; const Value out7_72854 = c.fn->held_()[2]; return Value(f12023(c[0], cache2_72861, sc_72852, out7_72854)); }
// function 96741
Value w12043(const Call& c) { (void)c;   const Value P14_72970 = c.fn->held_()[0]; Box* j_72973 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value f3_72975 = c[0]; 
return element(({ Value t168005 = ({ const Value t168004[] = {f3_72975}; call(P14_72970, undefined, t168004, uint32_t(1)); }); element(t168005, j_72973->v); }), 0.0);
}
// far4 97705
Value w12278(const Call& c) { Globals& G = *now_; (void)c;     Value a2_74130 = c[0]; Value b_74131 = c[1]; 
return (truthy(({ const Value t169569 = a2_74130; !truthy(t169569) ? t169569 : b_74131; })) ? ({ Value t169568 = ({ Value t169565 = ({ const Value t169561[] = {Value(({ Value t169562 = element(a2_74130, 0.0); (num(t169562) - num(element(b_74131, 0.0))); }))}; call(G.abs10_2978, undefined, t169561, uint32_t(1)); }); add(t169565, ({ const Value t169563[] = {Value(({ Value t169564 = element(a2_74130, 1.0); (num(t169564) - num(element(b_74131, 1.0))); }))}; call(G.abs10_2978, undefined, t169563, uint32_t(1)); })); }); add(t169568, ({ const Value t169566[] = {Value(({ Value t169567 = element(a2_74130, 2.0); (num(t169567) - num(element(b_74131, 2.0))); }))}; call(G.abs10_2978, undefined, t169566, uint32_t(1)); })); }) : Value(60.0));
}
// lean2 97997
Value w12286(const Call& c) { Globals& G = *now_; (void)c;     Value s2_74159 = c[0]; Value y_74160 = c[1]; 
return (equal(get(s2_74159, NM(9), SITE(111207)), TX(2244)) ? ({ Value t169625 = get(s2_74159, NM(169), SITE(111189)); add(t169625, Value(({ Value t169624 = ({ const Value t169620[] = {Value(({ double t169621 = (num(y_74160) - num(get(s2_74159, NM(598), SITE(111190)))); (t169621 / num(get(s2_74159, NM(155), SITE(111191)))); }))}; call(G.clamp_25, undefined, t169620, uint32_t(1)); }); (num(t169624) * num(({ const Value t169622[] = {Value((({ Value t169623 = get(s2_74159, NM(32), SITE(111192)); (num(t169623) - num(get(s2_74159, NM(38), SITE(111193)))); }) / 2.0)), Value(0.0), Value((num(get(s2_74159, NM(827), SITE(111194))) / 2.0))}; call(G.clamp_25, undefined, t169622, uint32_t(3)); }))); }))); }) : (truthy(({ const Value t169631 = ({ const Value t169630 = get(s2_74159, NM(209), SITE(111202)); !truthy(t169630) ? t169630 : Value(!equal(get(get(s2_74159, NM(209), SITE(111203)), NM(9), SITE(111204)), TX(1711))); }); !truthy(t169631) ? t169631 : Value(less(y_74160, get(get(s2_74159, NM(209), SITE(111205)), NM(598), SITE(111206)), 1)); })) ? ({ Value t169629 = get(s2_74159, NM(169), SITE(111195)); add(t169629, Value((({ Value t169628 = ({ const Value t169626[] = {Value(({ double t169627 = (num(y_74160) - num(get(get(s2_74159, NM(209), SITE(111196)), NM(598), SITE(111197)))); (t169627 / num(get(get(s2_74159, NM(209), SITE(111198)), NM(155), SITE(111199)))); }))}; call(G.clamp_25, undefined, t169626, uint32_t(1)); }); (num(t169628) * num(get(s2_74159, NM(827), SITE(111200)))); }) / 2.0))); }) : get(s2_74159, NM(169), SITE(111201))));
}
// aside2 99314
Value w12347(const Call& c) { Globals& G = *now_; (void)c;     Value n3_74297 = c[0]; 
double a2_74299 = ((f12348(1.0, n3_74297) * 2.0) - 1.0);
return listed({Value((a2_74299 * 0.75)), Value(((a2_74299 * 1.2) + (((f12348(2.0, n3_74297) * 2.0) - 1.0) * 1.6))), Value(({ double t169878 = f12348(3.0, n3_74297); (t169878 * G.TAU53_3046); }))});
}
// h4 99315
double f12348(double k_74300, Value n3_74297) { 
double s2_74301 = (std::sin(((num(n3_74297) * 12.9898) + (k_74300 * 78.233))) * 43758.5453);
return (s2_74301 - std::floor(s2_74301));
}
// levelAt 99979
Value w12367(const Call& c) { Globals& G = *now_; (void)c;     Value d_74424 = c[0]; 
return Value((less(d_74424, element(element(G.LEVELS2_3107, 1.0), 0.0), 1) ? 0.0 : (less(d_74424, element(element(G.LEVELS2_3107, 2.0), 0.0), 1) ? 1.0 : (less(d_74424, element(element(G.LEVELS2_3107, 3.0), 0.0), 1) ? 2.0 : 3.0))));
}
// m3 100471
double f12462(Value q2_74862) { 
return (num(({ double t171280 = (-num(get(q2_74862, NM(1628), SITE(112468)))); add(Value(t171280), get(q2_74862, NM(1655), SITE(112469))); })) / 2.0);
}
// o 100587
Value w12480(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value side7_74946 = c.fn->held_()[0];  Value p_74953 = c[0]; 
return Value((num(side7_74946) * num(({ Value t171435 = (less(side7_74946, Value(0.0), 0) ? get(p_74953, NM(1628), SITE(112590)) : get(p_74953, NM(1630), SITE(112591))); add(t171435, ({ const Value t171430[] = {({ const Value t171432 = p_74953; Value t171431 = get(t171432, NM(524), SITE(112592)); if (!truthy(t171431)) { t171431 = ({ const Value t171433 = get(self, NM(32), SITE(112594)); ({ const Value t171434[] = {get(p_74953, NM(81), SITE(112595))}; invoke(t171433, NM(87), SITE(112596), t171434, uint32_t(1)); }); }); set(t171432, NM(524), t171431, SITE(112593)); } t171431; }), side7_74946}; call(G.railOff_797, undefined, t171430, uint32_t(2)); })); }))));
}
// r 101587
double f12607(double k_75780, Value e_75772) { 
double x_75781 = (std::sin(((num(get(e_75772, NM(86), SITE(114528))) * 12.9898) + (k_75780 * 78.233))) * 43758.5453);
return (x_75781 - std::floor(x_75781));
}
// back 103390
Value w12711(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76124 = c[0]; 
(void)({ const Value t174000 = P14_76124; ({ const Value t174001[] = {TX(8056), Value(0.5), TX(2299), Value(0.7)}; invoke(t174000, NM(156), SITE(114827), t174001, uint32_t(4)); }); });
(void)({ const Value t174002[] = {P14_76124, TX(8057)}; call(G.line5_3185, undefined, t174002, uint32_t(2)); });
(void)({ const Value t174003 = P14_76124; ({ const Value t174004[] = {({ const Value t174005[] = {Value((-97.0)), Value(44.0), Value(97.0), Value(47.0)}; call(G.bx_3162, undefined, t174005, uint32_t(4)); }), TX(2304), Value(0.8)}; invoke(t174003, NM(154), SITE(114828), t174004, uint32_t(3)); }); });
(void)({ const Value t174006[] = {P14_76124, listed({listed({Value(52.0), Value(70.0)}), listed({Value(92.0), Value(70.0)}), listed({Value(94.0), Value(91.0)}), listed({Value(62.0), Value(91.0)})}), TX(8058), Value(false), Value(4.0)}; call(G.lam_5878, undefined, t174006, uint32_t(5)); });
(void)({ const Value t174007 = P14_76124; ({ const Value t174008[] = {({ const Value t174009[] = {Value((-46.0)), Value(86.0), Value(46.0), Value(88.0), Value(0.8)}; call(G.bx_3162, undefined, t174009, uint32_t(5)); }), TX(2304), Value(0.8)}; invoke(t174007, NM(154), SITE(114829), t174008, uint32_t(3)); }); });
(void)({ const Value t174010 = P14_76124; ({ const Value t174011[] = {TX(1405), ({ const Value t174012[] = {Value((-12.0)), Value(105.4), Value(12.0), Value(107.6), Value(0.8)}; call(G.bx_3162, undefined, t174012, uint32_t(5)); })}; invoke(t174010, NM(217), SITE(114830), t174011, uint32_t(2)); }); });
(void)({ const Value t174013 = P14_76124; ({ const Value t174014[] = {({ const Value t174015[] = {Value(47.0), Value(106.8), Value(2.4), Value(1.2)}; call(G.ov_3163, undefined, t174015, uint32_t(4)); }), TX(22), Value(0.9)}; invoke(t174013, NM(169), SITE(114831), t174014, uint32_t(3)); }); });
return undefined;
}
// back 103974
Value w12752(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76244 = c[0]; 
(void)({ const Value t174650 = P14_76244; ({ const Value t174651[] = {TX(8095), Value(0.5), TX(2299), Value(0.6)}; invoke(t174650, NM(1709), SITE(115007), t174651, uint32_t(4)); }); });
(void)({ const Value t174652 = P14_76244; ({ const Value t174653[] = {TX(8096), Value(0.9), TX(2299), Value(0.7)}; invoke(t174652, NM(156), SITE(115008), t174653, uint32_t(4)); }); });
(void)({ const Value t174654 = P14_76244; ({ const Value t174655[] = {({ const Value t174656[] = {Value((-44.0)), Value(62.0), Value(44.0), Value(190.0), Value(4.0)}; call(G.bx_3162, undefined, t174656, uint32_t(5)); }), Value(0.8), TX(2299), Value(0.8)}; invoke(t174654, NM(156), SITE(115009), t174655, uint32_t(4)); }); });
for (Walk t174657(listed({Value(80.0), Value(116.0), Value(160.0)})); t174657.next();) { Value y_76245 = t174657.now();
(void)({ const Value t174658 = P14_76244; ({ const Value t174659[] = {({ const Value t174660[] = {Value((-50.0)), y_76245, Value((-40.0)), add(y_76245, Value(5.0)), Value(1.0)}; call(G.bx_3162, undefined, t174660, uint32_t(5)); }), TX(2304), Value(0.85)}; invoke(t174658, NM(154), SITE(115010), t174659, uint32_t(3)); }); });
}
(void)({ const Value t174661[] = {P14_76244, ({ const Value t174662[] = {Value((-37.0)), Value(138.0), Value(37.0), Value(183.0), Value(5.0)}; call(G.bx_3162, undefined, t174662, uint32_t(5)); }), Value(138.0), Value(183.0), Value(2.0)}; call(G.one5_3205, undefined, t174661, uint32_t(5)); });
(void)({ const Value t174663[] = {P14_76244, ({ const Value t174664[] = {Value(54.0), Value(140.0), Value(72.0), Value(178.0), Value(4.0)}; call(G.bx_3162, undefined, t174664, uint32_t(5)); }), Value(140.0), Value(178.0), Value(1.4)}; call(G.pane4_3204, undefined, t174663, uint32_t(5)); });
(void)({ const Value t174665[] = {P14_76244, Value(0.0), Value(108.0), Value(37.0), TX(2318)}; call(G.spare_3208, undefined, t174665, uint32_t(5)); });
(void)({ const Value t174666 = P14_76244; ({ const Value t174667[] = {({ const Value t174668[] = {Value(37.0), Value(118.0), Value(43.0), Value(122.0), Value(1.0)}; call(G.bx_3162, undefined, t174668, uint32_t(5)); }), TX(2304)}; invoke(t174666, NM(154), SITE(115011), t174667, uint32_t(2)); }); });
(void)({ const Value t174669[] = {P14_76244, Value(77.0), Value(4.8), listed({listed({TX(1711), Value(108.0)}), listed({TX(23), Value(94.0)})})}; call(G.discs_3224, undefined, t174669, uint32_t(4)); });
(void)({ const Value t174670 = P14_76244; ({ const Value t174671[] = {TX(2329), ({ const Value t174672[] = {Value(77.0), Value(82.0), Value(4.0)}; call(G.ov_3163, undefined, t174672, uint32_t(3)); })}; invoke(t174670, NM(217), SITE(115012), t174671, uint32_t(2)); }); });
(void)({ const Value t174673 = P14_76244; ({ const Value t174674[] = {({ const Value t174675[] = {Value((-85.0)), Value(50.0), Value(85.0), Value(62.0), Value(2.0)}; call(G.bx_3162, undefined, t174675, uint32_t(5)); }), TX(2304)}; invoke(t174673, NM(154), SITE(115013), t174674, uint32_t(2)); }); });
(void)({ const Value t174676 = P14_76244; ({ const Value t174677[] = {({ const Value t174678[] = {Value((-85.0)), Value(50.0), Value(85.0), Value(62.0), Value(2.0)}; call(G.bx_3162, undefined, t174678, uint32_t(5)); }), Value(50.0), Value(62.0), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(1.0), TX(1551), Value(0.14)})})}; invoke(t174676, NM(192), SITE(115014), t174677, uint32_t(4)); }); });
(void)({ const Value t174679 = P14_76244; ({ const Value t174680[] = {({ const Value t174681[] = {Value(64.0), Value(30.0), Value(86.0), Value(50.0), Value(1.0)}; call(G.bx_3162, undefined, t174681, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t174679, NM(169), SITE(115015), t174680, uint32_t(2)); }); });
(void)({ const Value t174682 = P14_76244; ({ const Value t174683[] = {({ const Value t174684[] = {Value((-5.0)), Value(44.0), Value(5.0), Value(56.0), Value(1.0)}; call(G.bx_3162, undefined, t174684, uint32_t(5)); }), TX(2317), Value(0.8)}; invoke(t174682, NM(154), SITE(115016), t174683, uint32_t(3)); }); });
(void)({ const Value t174685[] = {P14_76244, Value(70.0), TX(1685), Value((-56.0))}; call(G.plate3_5882, undefined, t174685, uint32_t(4)); });
(void)({ const Value t174686[] = {P14_76244, Value(58.0), Value(46.0), Value(3.0)}; call(G.pipe2_3177, undefined, t174686, uint32_t(4)); });
return undefined;
}
// function 104201
Value w12768(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_76268 = c.fn->held_()[0];   
for (Walk t174919(listed({Value((-40.0)), Value((-6.0)), Value(18.0), Value(52.0)})); t174919.next();) { Value x_76269 = t174919.now();
(void)({ const Value t174920 = P14_76268; ({ const Value t174921[] = {({ const Value t174922[] = {Value((num(x_76269) - 12.0)), Value(138.0), add(x_76269, Value(12.0)), Value(162.0), Value(5.0)}; call(G.bx_3162, undefined, t174922, uint32_t(5)); }), listed({Value(15.0), Value(19.0), Value(22.0)}), Value(0.6)}; invoke(t174920, NM(154), SITE(115077), t174921, uint32_t(3)); }); });
}
return undefined;
}
// nose 104259
Value w12774(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76279 = c[0]; 
(void)({ Value t174986 = listed({Value(146.0), Value(88.0), Value(220.0), Value(82.0), Value(9.0), Value((-1.4)), Value(1.6)}); f4056(P14_76279, t174986, TX(35), made(SHAPE(1863), {Value(184.0), Value(42.0), Value(1.0)})); });
(void)({ const Value t174987 = P14_76279; ({ const Value t174988[] = {({ const Value t174989[] = {Value(108.0), Value(66.0), Value(142.0), Value(84.0), Value(8.0), Value(2.0), Value(0.0)}; call(G.pan_3164, undefined, t174989, uint32_t(7)); }), Value(108.0), Value(142.0), listed({listed({Value(0.0), TX(1339), Value(0.1)}), listed({Value(0.5), TX(1339), Value(0.4)}), listed({Value(1.0), TX(1339), Value(0.1)})})}; invoke(t174987, NM(192), SITE(115095), t174988, uint32_t(4)); }); });
(void)({ const Value t174990 = P14_76279; ({ const Value t174991[] = {({ const Value t174992[] = {Value(108.0), Value(66.0), Value(142.0), Value(84.0), Value(8.0), Value(2.0), Value(0.0)}; call(G.pan_3164, undefined, t174992, uint32_t(7)); }), Value(0.5), TX(2299), Value(0.5)}; invoke(t174990, NM(156), SITE(115096), t174991, uint32_t(4)); }); });
Value d_76280 = ({ const Value t174993[] = {Value(76.0), Value(48.0), Value(100.0), Value(50.0), Value(4.0)}; call(G.pan_3164, undefined, t174993, uint32_t(5)); });
(void)({ const Value t174994[] = {P14_76279, d_76280, Value(76.0), Value(100.0)}; call(G.hole2_3187, undefined, t174994, uint32_t(4)); });
(void)({ const Value t174995[] = {P14_76279, Value(78.0), Value(98.0), Value(5.0), Value(47.0), Value(48.0), TX(2336), Value(0.7), Value(1.0)}; call(G.slats_3186, undefined, t174995, uint32_t(9)); });
(void)({ const Value t174996 = P14_76279; ({ const Value t174997[] = {d_76280, Value(1.2), TX(1407), Value(0.8)}; invoke(t174996, NM(156), SITE(115097), t174997, uint32_t(4)); }); });
(void)f4035(P14_76279, TX(166), Value(72.0), 90.0, 10.4, TX(1407), undefined);
(void)({ const Value t174998 = P14_76279; ({ const Value t174999[] = {TX(1711), ({ const Value t175000[] = {Value(62.0), Value(66.0), Value(84.0), Value(72.0), Value(1.6)}; call(G.bx_3162, undefined, t175000, uint32_t(5)); })}; invoke(t174998, NM(217), SITE(115098), t174999, uint32_t(2)); }); });
(void)({ const Value t175001[] = {P14_76279, Value(40.0), Value(60.0), TX(1407), Value(98.0), Value(88.0), Value(1.0)}; call(G.bump2_5881, undefined, t175001, uint32_t(7)); });
(void)({ const Value t175002 = P14_76279; ({ const Value t175003[] = {Value(0.0), Value(50.0), Value(30.5), Value(14.0)}; invoke(t175002, NM(542), SITE(115099), t175003, uint32_t(4)); }); });
return undefined;
}
// back 104700
Value w12813(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76358 = c[0]; 
(void)({ const Value t175556[] = {P14_76358, TX(8140)}; call(G.line5_3185, undefined, t175556, uint32_t(2)); });
(void)({ const Value t175557[] = {P14_76358, listed({listed({Value(60.0), Value(64.0)}), listed({Value(73.0), Value(64.0)}), listed({Value(72.4), Value(96.0)}), listed({Value(61.0), Value(96.0)})}), TX(8025), Value(true), Value(2.4)}; call(G.lam_5878, undefined, t175557, uint32_t(5)); });
(void)({ const Value t175558 = P14_76358; ({ const Value t175559[] = {({ const Value t175560[] = {Value(66.0), Value(20.0), Value(88.0), Value(21.0), Value(3.0)}; call(G.pan_3164, undefined, t175560, uint32_t(5)); }), TX(1400), Value(0.6)}; invoke(t175558, NM(154), SITE(115259), t175559, uint32_t(3)); }); });
(void)({ const Value t175561[] = {P14_76358, Value(77.0)}; call(G.keip_3233, undefined, t175561, uint32_t(2)); });
(void)({ const Value t175562 = P14_76358; ({ const Value t175563[] = {({ const Value t175564[] = {Value((-10.0)), Value(90.0), Value(10.0), Value(92.0), Value(0.8)}; call(G.bx_3162, undefined, t175564, uint32_t(5)); }), TX(2304)}; invoke(t175562, NM(154), SITE(115260), t175563, uint32_t(2)); }); });
(void)({ const Value t175565 = P14_76358; ({ const Value t175566[] = {TX(1405), ({ const Value t175567[] = {Value((-8.0)), Value(165.0), Value(8.0), Value(167.0), Value(0.8)}; call(G.bx_3162, undefined, t175567, uint32_t(5)); })}; invoke(t175565, NM(217), SITE(115261), t175566, uint32_t(2)); }); });
(void)({ const Value t175568 = P14_76358; ({ const Value t175569[] = {({ const Value t175570[] = {Value(50.0), Value(34.0), Value(62.0), Value(36.6), Value(1.0)}; call(G.bx_3162, undefined, t175570, uint32_t(5)); }), TX(8024)}; invoke(t175568, NM(169), SITE(115262), t175569, uint32_t(2)); }); });
return undefined;
}
// back 105441
Value w12864(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76471 = c[0]; 
(void)({ const Value t176140 = P14_76471; ({ const Value t176141[] = {({ const Value t176142[] = {Value((-114.0)), Value(122.0), Value(114.0), Value(246.0), Value(3.0)}; call(G.bx_3162, undefined, t176142, uint32_t(5)); }), Value(1.2), TX(2299), Value(0.8)}; invoke(t176140, NM(156), SITE(115424), t176141, uint32_t(4)); }); });
(void)f4074(P14_76471, 126.0, 146.0, MISSING);
Value f3_76472 = ({ const Value t176143[] = {Value(150.0), Value(40.0), Value(214.0), Value(84.0), Value(5.0)}; call(G.pan_3164, undefined, t176143, uint32_t(5)); });
(void)({ const Value t176144 = P14_76471; ({ const Value t176145[] = {f3_76472, TX(2318)}; invoke(t176144, NM(154), SITE(115425), t176145, uint32_t(2)); }); });
(void)({ const Value t176146 = P14_76471; ({ const Value t176147[] = {f3_76472, Value(150.0), Value(214.0), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(1.0), TX(1551), Value(0.1)})})}; invoke(t176146, NM(192), SITE(115426), t176147, uint32_t(4)); }); });
(void)({ const Value t176148 = P14_76471; ({ const Value t176149[] = {f3_76472, Value(0.7), TX(1408), Value(0.7)}; invoke(t176148, NM(156), SITE(115427), t176149, uint32_t(4)); }); });
(void)({ const Value t176150 = P14_76471; ({ const Value t176151[] = {({ const Value t176152[] = {Value((-12.0)), Value(72.0), Value(12.0), Value(152.0), Value(2.0)}; call(G.bx_3162, undefined, t176152, uint32_t(5)); }), TX(2317)}; invoke(t176150, NM(154), SITE(115428), t176151, uint32_t(2)); }); });
(void)({ const Value t176153 = P14_76471; ({ const Value t176154[] = {({ const Value t176155[] = {Value(0.0), Value(66.0), Value(34.0), Value(6.0)}; call(G.ov_3163, undefined, t176155, uint32_t(4)); }), TX(2317)}; invoke(t176153, NM(154), SITE(115429), t176154, uint32_t(2)); }); });
(void)({ const Value t176156 = P14_76471; ({ const Value t176157[] = {({ const Value t176158[] = {Value(0.0), Value(66.0), Value(34.0), Value(6.0)}; call(G.ov_3163, undefined, t176158, uint32_t(4)); }), Value(0.8), TX(1408), Value(0.7)}; invoke(t176156, NM(156), SITE(115430), t176157, uint32_t(4)); }); });
(void)({ const Value t176159 = P14_76471; ({ const Value t176160[] = {({ const Value t176161[] = {Value((-34.0)), Value(226.0), Value(34.0), Value(240.0), Value(1.0)}; call(G.bx_3162, undefined, t176161, uint32_t(5)); }), TX(2304)}; invoke(t176159, NM(154), SITE(115431), t176160, uint32_t(2)); }); });
(void)({ const Value t176162 = P14_76471; ({ const Value t176163[] = {({ const Value t176164[] = {Value(56.0), Value(158.0), Value(104.0), Value(206.0), Value(2.0)}; call(G.bx_3162, undefined, t176164, uint32_t(5)); }), listed({Value(206.0), Value(206.0), Value(200.0)})}; invoke(t176162, NM(154), SITE(115432), t176163, uint32_t(2)); }); });
(void)({ const Value t176165 = P14_76471; ({ const Value t176166[] = {({ const Value t176167[] = {listed({Value(80.0), Value(164.0), Value(2.0)}), listed({Value(98.0), Value(196.0), Value(2.0)}), listed({Value(62.0), Value(196.0), Value(2.0)})}; call(G.pp_3161, undefined, t176167, uint32_t(3)); }), TX(22)}; invoke(t176165, NM(154), SITE(115433), t176166, uint32_t(2)); }); });
(void)({ const Value t176168 = P14_76471; ({ const Value t176169[] = {({ const Value t176170[] = {listed({Value(80.0), Value(171.0), Value(1.0)}), listed({Value(91.0), Value(192.0), Value(1.0)}), listed({Value(69.0), Value(192.0), Value(1.0)})}; call(G.pp_3161, undefined, t176170, uint32_t(3)); }), TX(1551)}; invoke(t176168, NM(154), SITE(115434), t176169, uint32_t(2)); }); });
(void)f4073(P14_76471, 104.0, made(SHAPE(1872), {Value((-45.0))}));
return undefined;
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
// back 107550
Value w13025(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76898 = c[0]; 
(void)({ const Value t178649 = P14_76898; ({ const Value t178650[] = {({ const Value t178651[] = {Value((-104.0)), Value(160.0), Value(104.0), Value(296.0), Value(14.0)}; call(G.bx_3162, undefined, t178651, uint32_t(5)); }), Value(0.8), TX(2299), Value(0.6)}; invoke(t178649, NM(156), SITE(116235), t178650, uint32_t(4)); }); });
(void)({ const Value t178652[] = {P14_76898, ({ const Value t178653[] = {Value((-44.0)), Value(250.0), Value(44.0), Value(286.0), Value(9.0)}; call(G.bx_3162, undefined, t178653, uint32_t(5)); }), Value(250.0), Value(286.0), Value(2.6)}; call(G.one5_3205, undefined, t178652, uint32_t(5)); });
(void)({ const Value t178654 = P14_76898; ({ const Value t178655[] = {({ const Value t178656[] = {Value((-110.0)), Value(74.0), Value(110.0), Value(120.0), Value(4.0)}; call(G.bx_3162, undefined, t178656, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t178654, NM(154), SITE(116236), t178655, uint32_t(2)); }); });
(void)({ const Value t178657 = P14_76898; ({ const Value t178658[] = {({ const Value t178659[] = {Value(0.0), Value(126.0), Value(50.0), Value(11.0)}; call(G.ov_3163, undefined, t178659, uint32_t(4)); }), TX(2318)}; invoke(t178657, NM(154), SITE(116237), t178658, uint32_t(2)); }); });
(void)({ const Value t178660 = P14_76898; ({ const Value t178661[] = {({ const Value t178662[] = {Value(0.0), Value(126.0), Value(50.0), Value(11.0)}; call(G.ov_3163, undefined, t178662, uint32_t(4)); }), Value(115.0), Value(137.0), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(1.0), TX(1551), Value(0.1)})})}; invoke(t178660, NM(192), SITE(116238), t178661, uint32_t(4)); }); });
(void)({ const Value t178663 = P14_76898; ({ const Value t178664[] = {({ const Value t178665[] = {Value((-7.0)), Value(112.0), Value(7.0), Value(131.0)}; call(G.bx_3162, undefined, t178665, uint32_t(4)); }), TX(1408)}; invoke(t178663, NM(154), SITE(116239), t178664, uint32_t(2)); }); });
(void)({ const Value t178666[] = {P14_76898, Value((-88.0)), Value((-56.0)), Value(176.0), Value(236.0), Value(7.0)}; call(G.vents_3225, undefined, t178666, uint32_t(6)); });
(void)({ const Value t178667[] = {P14_76898, Value(56.0), Value(88.0), Value(176.0), Value(236.0), Value(7.0)}; call(G.vents_3225, undefined, t178667, uint32_t(6)); });
(void)({ const Value t178668[] = {P14_76898, Value((-124.0)), Value(74.0), Value(124.0), Value(110.0)}; call(G.dust_3284, undefined, t178668, uint32_t(5)); });
(void)({ const Value t178669[] = {P14_76898, Value(108.0), Value(82.0)}; call(G.moontail_3282, undefined, t178669, uint32_t(3)); });
return undefined;
}
// sym 112342
Value w13235(const Call& c) { Globals& G = *now_; (void)c;     Value d_78056 = c[0]; 
Value s2_78057 = ({ const Value t188213[] = {d_78056}; call(G.cut2_3367, undefined, t188213, uint32_t(1)); });
Value e_78058 = d_78056;
{ double i_78059 = (num(lengthOf(s2_78057, SITE(119464))) - 1.0);
for (; (i_78059 > 0.0); (i_78059 = (i_78059 - 1.0))) {
{
Value pts3_78060 = ({ Arr* t188215 = array(2); spread(t188215, ({ const Value t188216 = element(element(s2_78057, (i_78059 - 1.0)), 1.0); ({ const Value t188217[] = {Value((-2.0))}; invoke(t188216, NM(187), SITE(119465), t188217, uint32_t(1)); }); })); spread(t188215, element(element(s2_78057, i_78059), 1.0)); Value{t188215}; }); Value r_78061 = Value(array());
{ double k_78062 = (num(lengthOf(pts3_78060, SITE(119466))) - 4.0);
for (; (k_78062 >= 0.0); (void)(k_78062 = (k_78062 - 2.0))) {
(void)({ const Value t188219 = r_78061; ({ const Value t188220[] = {Value((-num(element(pts3_78060, k_78062)))), element(pts3_78060, (k_78062 + 1.0))}; invoke(t188219, NM(5), SITE(119467), t188220, uint32_t(2)); }); });
} }
(void)(e_78058 = ({ Value t188223 = e_78058; add(t188223, glue({TX(183), element(element(s2_78057, i_78059), 0.0), ({ const Value t188221 = r_78061; ({ const Value t188222[] = {TX(183)}; invoke(t188221, NM(42), SITE(119468), t188222, uint32_t(1)); }); })})); }));
}
} }
return add(e_78058, TX(2297));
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
// bonnet 113018
Value w13267(const Call& c) { (void)c;     Value P14_78247 = c[0]; 
(void)({ const Value t189273 = P14_78247; ({ const Value t189274[] = {TX(10388), Value((-20.0)), Value((-11.6)), listed({listed({Value(0.0), TX(1400)}), listed({Value(0.6), TX(1430)}), listed({Value(1.0), TX(1339)})})}; invoke(t189273, NM(192), SITE(119894), t189274, uint32_t(4)); }); });
(void)({ const Value t189275 = P14_78247; ({ const Value t189276[] = {TX(10389), Value(0.4), TX(2299), Value(0.6)}; invoke(t189275, NM(156), SITE(119895), t189276, uint32_t(4)); }); });
(void)({ const Value t189277 = P14_78247; ({ const Value t189278[] = {TX(10390), Value(0.4), TX(2299), Value(0.35)}; invoke(t189277, NM(156), SITE(119896), t189278, uint32_t(4)); }); });
(void)({ const Value t189279 = P14_78247; ({ const Value t189280[] = {TX(10391), Value(0.9), TX(1408), Value(1.0)}; invoke(t189279, NM(156), SITE(119897), t189280, uint32_t(4)); }); });
(void)({ const Value t189281 = P14_78247; ({ const Value t189282[] = {TX(10392), Value(0.9), TX(1408), Value(1.0)}; invoke(t189281, NM(156), SITE(119898), t189282, uint32_t(4)); }); });
return undefined;
}
// draw 113884
Value w13302(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78447 = c[0]; 
Value o_78448 = TX(10719);
for (Walk t190775(listed({TX(10720), TX(10721), TX(10722)})); t190775.next();) { Value s2_78449 = t190775.now();
{
(void)({ const Value t190776 = P14_78447; ({ const Value t190777[] = {s2_78449, listed({Value(30.0), Value(32.0), Value(35.0)})}; invoke(t190776, NM(154), SITE(120503), t190777, uint32_t(2)); }); });
(void)({ const Value t190778 = P14_78447; ({ const Value t190779[] = {s2_78449, Value(0.35), listed({Value(84.0), Value(89.0), Value(95.0)}), Value(0.7)}; invoke(t190778, NM(156), SITE(120504), t190779, uint32_t(4)); }); });
}
}
(void)({ const Value t190780 = P14_78447; ({ const Value t190781[] = {o_78448, Value(3.5), listed({Value(84.0), Value(80.0), Value(78.0)}), Value(1.0)}; invoke(t190780, NM(156), SITE(120505), t190781, uint32_t(4)); }); });
(void)({ const Value t190782 = P14_78447; ({ const Value t190783[] = {o_78448, Value(2.0), listed({Value(98.0), Value(94.0), Value(91.0)}), Value(0.5)}; invoke(t190782, NM(156), SITE(120506), t190783, uint32_t(4)); }); });
(void)({ const Value t190784 = P14_78447; ({ const Value t190785[] = {({ const Value t190786[] = {Value(0.0), Value(0.4), Value(5.0)}; call(G.ell_3370, undefined, t190786, uint32_t(3)); }), listed({Value(36.0), Value(38.0), Value(42.0)})}; invoke(t190784, NM(154), SITE(120507), t190785, uint32_t(2)); }); });
(void)({ const Value t190787 = P14_78447; ({ const Value t190788[] = {({ const Value t190789[] = {Value(0.0), Value(0.4), Value(5.0)}; call(G.ell_3370, undefined, t190789, uint32_t(3)); }), Value(0.4), listed({Value(92.0), Value(97.0), Value(103.0)}), Value(0.7)}; invoke(t190787, NM(156), SITE(120508), t190788, uint32_t(4)); }); });
(void)({ const Value t190790 = P14_78447; ({ const Value t190791[] = {({ const Value t190792[] = {Value(0.0), Value(0.4), Value(2.9)}; call(G.ell_3370, undefined, t190792, uint32_t(3)); }), TX(1408)}; invoke(t190790, NM(154), SITE(120509), t190791, uint32_t(2)); }); });
(void)({ const Value t190793 = P14_78447; ({ const Value t190794[] = {({ const Value t190795[] = {Value(0.0), Value(0.4), Value(2.9)}; call(G.ell_3370, undefined, t190795, uint32_t(3)); }), Value(0.4), TX(2318), Value(0.8)}; invoke(t190793, NM(156), SITE(120510), t190794, uint32_t(4)); }); });
for (Walk t190796(listed({listed({Value((-3.6)), Value(2.4)}), listed({Value(3.6), Value(2.4)}), listed({Value(0.0), Value((-3.6))})})); t190796.next();) { const Value t190797 = listOf(t190796.now()); Value x_78450 = element(t190797, 0.0); Value y_78451 = element(t190797, 1.0);
(void)({ const Value t190798 = P14_78447; ({ const Value t190799[] = {({ const Value t190800[] = {x_78450, y_78451, Value(0.6)}; call(G.ell_3370, undefined, t190800, uint32_t(3)); }), TX(2336)}; invoke(t190798, NM(154), SITE(120511), t190799, uint32_t(2)); }); });
}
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
// free 119915
Value w13592(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value m3_80283 = c[0]; 
if (truthy(m3_80283)) {
(void)({ const Value t201526 = get(self, NM(3002), SITE(124320)); ({ const Value t201527[] = {listed({TX(4344), get(m3_80283, NM(1), SITE(124321))})}; invoke(t201526, NM(5), SITE(124322), t201527, uint32_t(1)); }); });
}
return undefined;
}
// constructor 119928
Value w13595(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value set7_80286 = c[0]; Value say5_80287 = c[1]; 
(void)({ const Value t201535 = ({ const Value t201534[] = {say5_80287}; construct(G.Pen3_3504, t201534, uint32_t(1)); }); set(self, NM(278), t201535, SITE(124330)); t201535; });
(void)({ const Value t201536 = say5_80287; set(self, NM(935), t201536, SITE(124331)); t201536; });
Value land_80288 = ({ const Value t201542 = ({ Value t201538; t201538 = ({ const Value t201539 = get(set7_80286, NM(90), SITE(124332)); if (t201539.none()) goto L201537; get(t201539, NM(62), SITE(124333)); }); L201537: t201538; }); truthy(t201542) ? t201542 : ({ const Value t201540 = G.LANDS_2858; ({ const Value t201541[] = {Value(function(w13596, "", 1, {set7_80286}, 2))}; invoke(t201540, NM(326), SITE(124334), t201541, uint32_t(1)); }); }); });
(void)({ const Value t201545 = ({ const Value t201544 = get(set7_80286, NM(90), SITE(124335)); truthy(t201544) ? t201544 : ({ Value t201543 = get(set7_80286, NM(72), SITE(124336)); f251(t201543, made(SHAPE(1910), {land_80288, get(set7_80286, NM(223), SITE(124337)), get(set7_80286, NM(368), SITE(124338))})); }); }); set(self, NM(32), t201545, SITE(124339)); t201545; });
if (truthy(({ const Value t201546 = get(set7_80286, NM(63), SITE(124340)); !truthy(t201546) ? t201546 : Value(!truthy(get(set7_80286, NM(90), SITE(124341)))); }))) {
(void)({ const Value t201548 = ({ Value t201547 = get(self, NM(32), SITE(124342)); f3763(t201547, get(set7_80286, NM(63), SITE(124343))); }); set(self, NM(32), t201548, SITE(124344)); t201548; });
}
if (!truthy(get(set7_80286, NM(90), SITE(124345)))) {
(void)({ const Value t201549 = self; ({ const Value t201550[] = {set7_80286}; invoke(t201549, NM(465), SITE(124346), t201550, uint32_t(1)); }); });
}
(void)({ const Value t201552 = ({ const Value t201551[] = {get(self, NM(32), SITE(124347))}; construct(G.Track_2862, t201551, uint32_t(1)); }); set(self, NM(1405), t201552, SITE(124348)); t201552; });
(void)({ const double t201553 = 0.0; set(self, NM(2331), Value(t201553), SITE(124349)); t201553; });
(void)({ const Value t201555 = ({ const Value t201554[] = {get(self, NM(278), SITE(124350)), get(self, NM(32), SITE(124351))}; construct(G.SkyPaint_3136, t201554, uint32_t(2)); }); set(self, NM(287), t201555, SITE(124352)); t201555; });
if (!truthy(get(set7_80286, NM(287), SITE(124353)))) {
{
(void)({ const Value t201557 = ({ const Value t201556[] = {get(self, NM(278), SITE(124354)), get(self, NM(32), SITE(124355))}; construct(G.Stamps_2878, t201556, uint32_t(2)); }); set(self, NM(3003), t201557, SITE(124356)); t201557; });
(void)({ const Value t201558[] = {TX(12593), get(get(get(self, NM(3003), SITE(124357)), NM(2352), SITE(124358)), NM(1), SITE(124359))}; call(say5_80287, undefined, t201558, uint32_t(2)); });
}
}
(void)({ const Value t201559 = null; set(self, NM(2108), t201559, SITE(124360)); t201559; });
(void)({ const Value t201560 = null; set(self, NM(1205), t201560, SITE(124361)); t201560; });
(void)({ const Value t201561 = construct(global(NM(369), SITE(124362)), nullptr, uint32_t(0)); set(self, NM(2201), t201561, SITE(124363)); t201561; });
(void)({ const double t201562 = 0.0; set(self, NM(86), Value(t201562), SITE(124364)); t201562; });
return self;
}
// sh 120575
Value w13665(const Call& c) { (void)c;     Value c2_80527 = c[0]; Value k_80528 = c[1]; 
return ({ const Value t202357 = c2_80527; ({ const Value t202358[] = {Value(function(w13666, "", 1, {k_80528}, 2))}; invoke(t202357, NM(41), SITE(125203), t202358, uint32_t(1)); }); });
}
// function 122378
Value w13822(const Call& c) { Globals& G = *now_; (void)c;   const Value lit6_81541 = c.fn->held_()[0];  Value v2_81624 = c[0]; Value k_81625 = c[1]; 
return Value((num(({ const Value t205369[] = {Value((num(element(lit6_81541, k_81625)) / Jmax(0.04, num(v2_81624)))), Value(0.4), Value(2.5)}; call(G.clamp_25, undefined, t205369, uint32_t(3)); })) * 0.74));
}
// rgb5 122744
Value w13860(const Call& c) { Globals& G = *now_; (void)c;     Value c2_81849 = c[0]; 
if (truthy(({ const Value t205897 = global(NM(126), SITE(128315)); ({ const Value t205898[] = {c2_81849}; invoke(t205897, NM(1505), SITE(128316), t205898, uint32_t(1)); }); }))) {
return c2_81849;
}
Value q2_81850 = ({ const Value t205899 = G.HEX_3600; ({ const Value t205900[] = {c2_81849}; invoke(t205899, NM(147), SITE(128317), t205900, uint32_t(1)); }); });
if (!truthy(q2_81850)) {
(void)({ const Value t205901 = G.HEX_3600; ({ const Value t205902[] = {c2_81849, (q2_81850 = ({ const Value t205903 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t205904[] = {Value(function(w13861, "", 1, {c2_81849}, 2))}; invoke(t205903, NM(41), SITE(128318), t205904, uint32_t(1)); }); }))}; invoke(t205901, NM(150), SITE(128319), t205902, uint32_t(2)); }); });
}
return q2_81850;
}
// norm2 123238
Value w13911(const Call& c) { Globals& G = *now_; (void)c;     Value i_82074 = c[0]; 
Value P14_82075 = element(G.PANELS_3627, i_82074);
if (!truthy(P14_82075)) {
return Value(array());
}
const Value t206244 = P14_82075; needObject(t206244); Value list4_82076 = get(t206244, NM(83), SITE(128583)); Value look7_82077 = restOf(t206244, {NM(83)});
return ({ const Value t206245 = list4_82076; ({ const Value t206246[] = {Value(function(w13912, "", 1, {look7_82077}, 2))}; invoke(t206245, NM(41), SITE(128584), t206246, uint32_t(1)); }); });
}
// angle 123351
Value w13936(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_82154 = c[0]; Value v_82155 = c[1]; 
double e_82156 = (({ Value t206395 = get(c2_82154, NM(587), SITE(128742)); (num(t206395) - num(get(c2_82154, NM(1023), SITE(128743)))); }) * 0.014);
(void)(v_82155 = ({ const Value t206396[] = {v_82155, Value((num(get(c2_82154, NM(1023), SITE(128744))) - e_82156)), add(get(c2_82154, NM(587), SITE(128745)), Value(e_82156))}; call(G.clamp11_3597, undefined, t206396, uint32_t(3)); }));
if (truthy(get(c2_82154, NM(303), SITE(128746)))) {
{
Value b_82157 = get(c2_82154, NM(303), SITE(128747));
{ double i_82158 = 1.0;
for (; ({ double t206398 = i_82158; less(Value(t206398), lengthOf(b_82157, SITE(128748)), 0); }); (i_82158 = (i_82158 + 1.0))) {
if ((({ Value t206399 = v_82155; less(t206399, element(element(b_82157, i_82158), 0.0), 2); }) || ({ double t206400 = i_82158; (t206400 == (num(lengthOf(b_82157, SITE(128749))) - 1.0)); }))) {
return ({ const Value t206401[] = {({ const Value t206402[] = {element(element(b_82157, (i_82158 - 1.0)), 1.0), element(element(b_82157, i_82158), 1.0), Value(({ double t206405 = ({ Value t206403 = v_82155; (num(t206403) - num(element(element(b_82157, (i_82158 - 1.0)), 0.0))); }); (t206405 / ({ Value t206404 = element(element(b_82157, i_82158), 0.0); (num(t206404) - num(element(element(b_82157, (i_82158 - 1.0)), 0.0))); })); }))}; call(G.mix8_3598, undefined, t206402, uint32_t(3)); })}; call(G.rad_3599, undefined, t206401, uint32_t(1)); });
}
} }
}
}
return ({ const Value t206406[] = {({ const Value t206407[] = {element(get(c2_82154, NM(100), SITE(128750)), 0.0), element(get(c2_82154, NM(100), SITE(128751)), 1.0), Value(({ double t206410 = ({ Value t206408 = v_82155; (num(t206408) - num(get(c2_82154, NM(1023), SITE(128752)))); }); (t206410 / ({ Value t206409 = get(c2_82154, NM(587), SITE(128753)); (num(t206409) - num(get(c2_82154, NM(1023), SITE(128754)))); })); }))}; call(G.mix8_3598, undefined, t206407, uint32_t(3)); })}; call(G.rad_3599, undefined, t206406, uint32_t(1)); });
}
// function 123418
Value w13942(const Call& c) { (void)c;   const Value g_82189 = c.fn->held_()[0]; const Value ink_82168 = c.fn->held_()[1]; const Value tone3_82160 = c.fn->held_()[2]; const Value glow3_82161 = c.fn->held_()[3];  const Value t206543 = listOf(c[0]); Value a2_82190 = element(t206543, 0.0); Value q2_82191 = element(t206543, 1.0); 
return ({ const Value t206544 = g_82189; ({ const Value t206545[] = {a2_82190, f13940(q2_82191, undefined, undefined, tone3_82160, glow3_82161)}; invoke(t206544, NM(226), SITE(128884), t206545, uint32_t(2)); }); });
}
// gap 123885
Value w13999(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t207285 = c[0]; if (t207285.undef()) t207285 = Value(0.5); Value deep4_82564 = t207285; Value t207286 = c[1]; if (t207286.undef()) t207286 = Value(0.9); Value w_82565 = t207286; 
Value e_82566 = ({ const Value t207287[] = {get(self, NM(730), SITE(129496))}; call(G.list2_3641, undefined, t207287, uint32_t(1)); }); Value n3_82567 = lengthOf(e_82566, SITE(129497)); Value q2_82568 = ({ Arr* t207288 = array(2); spread(t207288, e_82566); spread(t207288, ({ const Value t207291 = ({ const Value t207290 = ({ Arr* t207289 = array(1); spread(t207289, e_82566); Value{t207289}; }); invoke(t207290, NM(177), SITE(129498), nullptr, uint32_t(0)); }); ({ const Value t207292[] = {Value(function(w14000, "", 1, {}, 2))}; invoke(t207291, NM(41), SITE(129499), t207292, uint32_t(1)); }); })); Value{t207288}; });
(void)({ const Value t207293 = get(self, NM(601), SITE(129500)); ({ const Value t207294[] = {({ const Value t207295 = self; ({ const Value t207296[] = {q2_82568}; invoke(t207295, NM(571), SITE(129501), t207296, uint32_t(1)); }); }), Value(({ Value t207297 = get(self, NM(81), SITE(129502)); (num(t207297) * (num(element(element(e_82566, 0.0), 0.0)) - 5.0)); })), Value(({ Value t207298 = get(self, NM(81), SITE(129503)); (num(t207298) * num(add(element(element(e_82566, 0.0), 0.0), Value(0.6)))); })), listed({listed({Value(0.0), TX(1408), Value(0.0)}), listed({Value(1.0), TX(1408), deep4_82564})})}; invoke(t207293, NM(1708), SITE(129504), t207294, uint32_t(4)); }); });
(void)({ const Value t207299 = get(self, NM(601), SITE(129505)); ({ const Value t207300[] = {({ const Value t207301 = self; ({ const Value t207302[] = {e_82566, Value(false)}; invoke(t207301, NM(571), SITE(129506), t207302, uint32_t(2)); }); }), w_82565, TX(1408), Value(0.95)}; invoke(t207299, NM(156), SITE(129507), t207300, uint32_t(4)); }); });
(void)({ const Value t207303 = get(self, NM(601), SITE(129508)); ({ const Value t207304[] = {({ const Value t207305 = self; ({ const Value t207306[] = {({ const Value t207307 = e_82566; ({ const Value t207308[] = {Value(function(w14001, "", 1, {w_82565}, 2))}; invoke(t207307, NM(41), SITE(129509), t207308, uint32_t(1)); }); }), Value(false)}; invoke(t207305, NM(571), SITE(129510), t207306, uint32_t(2)); }); }), Value(0.3), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.28)}; invoke(t207303, NM(156), SITE(129511), t207304, uint32_t(4)); }); });
(void)({ n3_82567; undefined; });
return undefined;
}
// hex8 125460
Value w14110(const Call& c) { (void)c;     Value s2_82950 = c[0]; 
Value q2_82951 = ({ const Value t209302 = regex(TX(12590), "i"); ({ const Value t209303[] = {({ const Value t209304 = s2_82950; truthy(t209304) ? t209304 : TX(26); })}; invoke(t209302, NM(3001), SITE(130494), t209303, uint32_t(1)); }); });
return (truthy(q2_82951) ? ({ const Value t209305 = listed({Value(0.0), Value(2.0), Value(4.0)}); ({ const Value t209306[] = {Value(function(w14111, "", 1, {q2_82951}, 2))}; invoke(t209305, NM(41), SITE(130495), t209306, uint32_t(1)); }); }) : listed({Value(138.0), Value(144.0), Value(148.0)}));
}
// css 125518
Value w14124(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_82978 = c[0]; Value t209349 = c[1]; if (t209349.undef()) t209349 = Value(1.0); Value a2_82979 = t209349; 
Value v_82980 = (equal(Value(kindOf(q2_82978)), TX(86)) ? element(get(self, NM(107), SITE(130538)), q2_82978) : q2_82978);
if (!truthy(v_82980)) {
throw Thrown{({ const Value t209350[] = {add(TX(7998), q2_82978)}; call(global(NM(1457), SITE(130539)), undefined, t209350, uint32_t(1)); })};
}
return glue({TX(73), ({ const Value t209353 = ({ const Value t209351 = self; ({ const Value t209352[] = {v_82980}; invoke(t209351, NM(248), SITE(130540), t209352, uint32_t(1)); }); }); ({ const Value t209354[] = {Value(function(w14125, "", 1, {}, 2))}; invoke(t209353, NM(41), SITE(130541), t209354, uint32_t(1)); }); }), TX(25), a2_82979, TX(74)});
}
// hung 126003
Value w14168(const Call& c) { Globals& G = *now_; (void)c;      
return G.hung2_3784;
}
// fires 126047
Value w14207(const Call& c) { Globals& G = *now_; (void)c;      
return G.fires_3727;
}
// function 126350
Value w14274(const Call& c) { Globals& G = *now_; (void)c;   const Value p2_83331 = c.fn->held_()[0]; const Value R3_83329 = c.fn->held_()[1]; const Value s2_83328 = c.fn->held_()[2];   
(void)({ const Value t210087 = p2_83331; ({ const Value t210088[] = {Value(0.0), Value(0.0), R3_83329, (truthy(get(s2_83328, NM(1313), SITE(131164))) ? ({ const Value t210089 = p2_83331; ({ const Value t210090[] = {Value((-num(R3_83329))), R3_83329, R3_83329, Value((-num(R3_83329))), listed({Value(0.0), TX(13009)}), listed({Value(0.45), TX(3754)}), listed({Value(1.0), TX(13010)})}; invoke(t210089, NM(192), SITE(131162), t210090, uint32_t(7)); }); }) : ({ const Value t210091 = p2_83331; ({ const Value t210092[] = {Value((-num(R3_83329))), R3_83329, R3_83329, Value((-num(R3_83329))), listed({Value(0.0), TX(13011)}), listed({Value(0.5), TX(13012)}), listed({Value(1.0), TX(13013)})}; invoke(t210091, NM(192), SITE(131163), t210092, uint32_t(7)); }); }))}; invoke(t210087, NM(80), SITE(131165), t210088, uint32_t(4)); }); });
(void)({ const Value t210093 = p2_83331; ({ const Value t210094[] = {Value(0.0), Value(0.0), Value((num(R3_83329) * 0.62)), TX(2404)}; invoke(t210093, NM(80), SITE(131166), t210094, uint32_t(4)); }); });
if (!truthy(get(s2_83328, NM(1313), SITE(131167)))) {
for (Walk t210095(listed({Value(0.72), Value(0.8), Value(0.9)})); t210095.next();) { Value q2_83332 = t210095.now();
(void)({ const Value t210096 = p2_83331; ({ const Value t210097[] = {Value(0.0), Value(0.0), Value((num(R3_83329) * num(q2_83332))), Value(0.0), Value(G.TAU58_3700), TX(13014), Value(0.003)}; invoke(t210096, NM(146), SITE(131168), t210097, uint32_t(7)); }); });
}
} else {
{ double n3_83333 = 0.0;
for (; (n3_83333 < 10.0); (n3_83333 = (n3_83333 + 1.0))) {
(void)({ const Value t210099 = p2_83331; ({ const Value t210100[] = {Value(((std::cos(((({ double t210101 = n3_83333; (t210101 * G.TAU58_3700); }) / 10.0) + 0.3)) * num(R3_83329)) * 0.82)), Value(((std::sin(((({ double t210102 = n3_83333; (t210102 * G.TAU58_3700); }) / 10.0) + 0.3)) * num(R3_83329)) * 0.82)), Value(0.006), TX(13015), Value(0.0)}; invoke(t210099, NM(80), SITE(131169), t210100, uint32_t(5)); }); });
} }
}
return undefined;
}
// function 126907
Value w14337(const Call& c) { (void)c;     Value p2_83550 = c[0]; 
(void)({ const Value t210845 = p2_83550; ({ const Value t210846[] = {Value(0.0), Value(0.0), Value(0.02), Value(0.23), TX(2519)}; invoke(t210845, NM(97), SITE(131568), t210846, uint32_t(5)); }); });
return undefined;
}
// plan 127234
Value w14381(const Call& c) { (void)c;     Value i_83656 = c[0]; Value wide3_83657 = c[1]; Value G14_83658 = c[2]; 
return made(SHAPE(1984), {Value(array()), Value(object()), add(get(G14_83658, NM(99), SITE(131687)), Value(0.2)), Value((num(get(G14_83658, NM(509), SITE(131688))) - 0.5)), add(get(G14_83658, NM(507), SITE(131689)), Value(0.9)), add(get(G14_83658, NM(507), SITE(131690)), Value(1.4)), add(get(G14_83658, NM(507), SITE(131691)), Value(0.02))});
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
// X 129617
Value f14550(Value m3_84658, Value ox_84650, Value k_84652) { 
return add(ox_84650, Value((num(m3_84658) * num(k_84652))));
}
// waits 130886
Value w14638(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(1993), SITE(135569)))) {
return made(SHAPE(2022), {get(self, NM(1993), SITE(135570))});
}
if ((!truthy(({ const Value t215805 = self; invoke(t215805, NM(1376), SITE(135571), nullptr, uint32_t(0)); })) && less(get(self, NM(107), SITE(135572)), Value(0.0), 2))) {
return null;
}
Value A3_85343 = get(self, NM(1353), SITE(135573));
if (truthy(({ const Value t215808 = ({ const Value t215807 = ({ const Value t215806 = A3_85343; !truthy(t215806) ? t215806 : Value(less(get(self, NM(107), SITE(135574)), Value(1.0), 3)); }); !truthy(t215807) ? t215807 : get(self, NM(1878), SITE(135575)); }); !truthy(t215808) ? t215808 : get(get(A3_85343, NM(947), SITE(135576)), NM(815), SITE(135577)); }))) {
return made(SHAPE(509), {Value(1.0)});
}
if (!truthy(({ const Value t215809 = self; invoke(t215809, NM(1376), SITE(135578), nullptr, uint32_t(0)); }))) {
return null;
}
return made(SHAPE(1921), {({ const Value t215810[] = {A3_85343, ({ const Value t215811 = get(self, NM(3263), SITE(135579)); truthy(t215811) ? t215811 : Value(0.0); }), get(self, NM(167), SITE(135580))}; call(G.parts_23, undefined, t215810, uint32_t(3)); })});
}
// pre 131554
Value w14709(const Call& c) { (void)c;     Value id_85662 = c[0]; 
return (truthy(id_85662) ? glue({TX(13312), id_85662, TX(2621)}) : TX(13313));
}
// list 131561
Value w14715(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t216881 = get(G.D7_3933, NM(83), SITE(136740)); ({ const Value t216882[] = {Value(function(w14716, "", 1, {}, 2))}; invoke(t216881, NM(41), SITE(136741), t216882, uint32_t(1)); }); });
}
// show3 131766
Value w14743(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value side7_85722 = c.fn->held_()[0]; const Value at11_85721 = c.fn->held_()[1]; const Value beside4_85723 = c.fn->held_()[2];  Value d_85731 = c[0]; 
if (truthy(element(side7_85722, d_85731))) {
return undefined;
}
Value c2_85732 = ({ const Value t217068 = global(NM(30), SITE(136942)); ({ const Value t217069[] = {TX(303)}; invoke(t217068, NM(591), SITE(136943), t217069, uint32_t(1)); }); });
(void)({ Value t217071 = get(c2_85732, NM(46), SITE(136944)); ({ const Value t217070 = add(Value((num(d_85731) * 108.0)), TX(4424)); set(t217071, NM(37), t217070, SITE(136945)); t217070; }); });
(void)({ const Value t217072 = call(at11_85721, undefined, nullptr, uint32_t(0)); ({ const Value t217073[] = {c2_85732}; invoke(t217072, NM(2208), SITE(136946), t217073, uint32_t(1)); }); });
const Value t217074 = get(self, NM(3283), SITE(136947)); needObject(t217074); Value cars6_85733 = get(t217074, NM(1363), SITE(136948)); Value i_85734 = ({ const Value t217075[] = {d_85731}; call(beside4_85723, undefined, t217075, uint32_t(1)); });
(void)({ const Value t217076 = G.U_107; ({ const Value t217077[] = {null, element(cars6_85733, i_85734)}; invoke(t217076, NM(150), SITE(136949), t217077, uint32_t(2)); }); });
(void)({ const Value t217078 = self; ({ const Value t217079[] = {c2_85732, i_85734}; invoke(t217078, NM(77), SITE(136950), t217079, uint32_t(2)); }); });
(void)({ const Value t217080 = G.U_107; ({ const Value t217081[] = {null, element(cars6_85733, get(self, NM(78), SITE(136951)))}; invoke(t217080, NM(150), SITE(136952), t217081, uint32_t(2)); }); });
(void)({ const Value t217082 = c2_85732; put(side7_85722, d_85731, t217082); t217082; });
return undefined;
}
// love 132280
Value w14800(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t217604 = ({ Value t217603 = G.LOVE_3957; element(t217603, ({ const Value t217602[] = {get(self, NM(898), SITE(137530))}; call(G.bodyOf_158, undefined, t217602, uint32_t(1)); })); }); !t217604.none() ? t217604 : Value(0.5); });
}
// function 132652
Value w14825(const Call& c) { Globals& G = *now_; (void)c;     Value v_85944 = c[0]; 
return ({ const Value t218056 = get(v_85944, NM(184), SITE(137932)); !truthy(t218056) ? t218056 : Value(!truthy(({ const Value t218054 = G.SAD_3961; ({ const Value t218055[] = {get(v_85944, NM(1960), SITE(137933))}; invoke(t218054, NM(10), SITE(137934), t218055, uint32_t(1)); }); }))); });
}
// function 132890
Value w14856(const Call& c) { (void)c;   const Value many4_86058 = c.fn->held_()[0];  Value v2_86066 = c[0]; 
return Value(equal(get(v2_86066, NM(184), SITE(138422)), many4_86058));
}
// function 133262
Value w14921(const Call& c) { Globals& G = *now_; (void)c;     Value e_86228 = c[0]; 
return Value(({ double t219207 = ({ double t219205 = ({ Value t219202 = ({ Value t219199 = ({ const Value t219196[] = {e_86228, TX(1879)}; call(G.at9_3975, undefined, t219196, uint32_t(2)); }); add(t219199, Value(({ double t219198 = (0.6 * num(({ const Value t219197[] = {e_86228, TX(13489), TX(148)}; call(G.at9_3975, undefined, t219197, uint32_t(3)); }))); (t219198 * num(get(e_86228, NM(1582), SITE(138983)))); }))); }); (num(t219202) * num(({ Value t219201 = ({ double t219200 = (num(get(e_86228, NM(3415), SITE(138984))) * 1.2); add(Value(t219200), get(e_86228, NM(292), SITE(138985))); }); add(t219201, Value((0.25 * num(get(e_86228, NM(223), SITE(138986)))))); }))); }); (t219205 * num(({ const Value t219203 = e_86228; ({ const Value t219204[] = {Value(105.0), Value(190.0), Value(8.0)}; invoke(t219203, NM(368), SITE(138987), t219204, uint32_t(3)); }); }))); }); (t219207 * num(({ const Value t219206[] = {get(e_86228, NM(70), SITE(138988)), Value(10.0), Value(15.0)}; call(G.up3_3973, undefined, t219206, uint32_t(3)); }))); }));
}
// function 133439
Value w15090(const Call& c) { Globals& G = *now_; (void)c;     Value e_86397 = c[0]; 
return Value((({ double t220442 = ({ Value t220441 = ({ const Value t220439 = get(e_86397, NM(1582), SITE(139565)); truthy(t220439) ? t220439 : ({ const Value t220438[] = {e_86397, TX(1729), TX(13488)}; call(G.at9_3975, undefined, t220438, uint32_t(3)); }); }); (num(t220441) * num(({ const Value t220440[] = {get(e_86397, NM(237), SITE(139566)), Value(1.0), Value(4.0)}; call(G.up3_3973, undefined, t220440, uint32_t(3)); }))); }); (t220442 * double(less(get(e_86397, NM(70), SITE(139567)), Value((-2.0)), 1))); }) * 0.9));
}
// function 133642
Value w15225(const Call& c) { (void)c;     Value e_86540 = c[0]; 
return Value(({ double t221211 = ({ Value t221208 = ({ Value t221204 = ({ const Value t221200 = e_86540; ({ const Value t221201[] = {TX(1708), TX(1617), TX(44)}; invoke(t221200, NM(6), SITE(139972), t221201, uint32_t(3)); }); }); add(t221204, Value((0.4 * num(({ const Value t221202 = e_86540; ({ const Value t221203[] = {TX(13171)}; invoke(t221202, NM(6), SITE(139973), t221203, uint32_t(1)); }); }))))); }); (num(t221208) * ({ double t221207 = ({ double t221206 = ({ double t221205 = (num(get(e_86540, NM(292), SITE(139974))) * 0.9); (t221205 + (num(get(e_86540, NM(3415), SITE(139975))) * 1.4)); }); (t221206 + (num(get(e_86540, NM(3414), SITE(139976))) * 1.2)); }); (t221207 + (0.12 * num(get(e_86540, NM(223), SITE(139977))))); })); }); (t221211 * num(add(({ const Value t221209 = e_86540; ({ const Value t221210[] = {Value(258.0), Value(330.0), Value(10.0)}; invoke(t221209, NM(368), SITE(139978), t221210, uint32_t(3)); }); }), Value(0.22)))); }));
}
// landOf2 134316
Value w15351(const Call& c) { Globals& G = *now_; (void)c;     Value l_86912 = c[0]; 
return (truthy(({ const Value t222748 = G.LANDS3_4012; ({ const Value t222749[] = {l_86912}; invoke(t222748, NM(241), SITE(141310), t222749, uint32_t(1)); }); })) ? l_86912 : ({ const Value t222747 = element(G.ALSO_4013, l_86912); truthy(t222747) ? t222747 : TX(12); }));
}
// where 134582
Value w15380(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_87013 = c[0]; Value L2_87014 = c[1]; Value look7_87015 = c[2]; 
double dx_87016 = (({ Value t223183 = get(q2_87013, NM(0), SITE(141687)); (num(t223183) - num(({ const Value t223182 = ({ Value t223180; t223180 = ({ const Value t223181 = get(L2_87014, NM(815), SITE(141688)); if (t223181.none()) goto L223179; get(t223181, NM(0), SITE(141689)); }); L223179: t223180; }); !t223182.none() ? t223182 : Value(0.0); }))); }) - num(look7_87015)); double d_87017 = Jhypot(dx_87016, 13.0);
return listed({({ const Value t223184[] = {Value((dx_87016 / 16.0)), Value((-0.9)), Value(0.9)}; call(G.lim5_4007, undefined, t223184, uint32_t(3)); }), Value(((-20.0) * std::log10((d_87017 / 13.0))))});
}
// F6 134953
Value f15428(Value type_87156, Value f3_87157, Value q2_87158, Value c2_87147) { 
Value b_87159 = ({ const Value t223773 = c2_87147; invoke(t223773, NM(3395), SITE(142304), nullptr, uint32_t(0)); });
(void)({ const Value t223774 = type_87156; set(b_87159, NM(67), t223774, SITE(142305)); t223774; });
(void)({ const Value t223775 = f3_87157; set(get(b_87159, NM(3396), SITE(142306)), NM(470), t223775, SITE(142307)); t223775; });
if (truthy(q2_87158)) {
(void)({ const Value t223776 = q2_87158; set(get(b_87159, NM(1121), SITE(142308)), NM(470), t223776, SITE(142309)); t223776; });
}
return b_87159;
}
// function 135230
Value w15444(const Call& c) { (void)c;   const Value b_87265 = c.fn->held_()[0];  Value q2_87276 = c[0]; 
return Value(({ Value t224142 = element(q2_87276, 0.0); equal(t224142, get(b_87265, NM(107), SITE(142668))); }));
}
// function 135812
Value w15521(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value fig_87564 = c.fn->held_()[0];  Value q2_87572 = c[0]; 
return lengthOf(({ const Value t224983 = self; ({ const Value t224984[] = {q2_87572, fig_87564}; invoke(t224983, NM(1204), SITE(143406), t224984, uint32_t(2)); }); }), SITE(143407));
}
// function 137076
Value w15621(const Call& c) { (void)c;     Value h4_88115 = c[0]; 
return ({ const Value t226606 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t226607[] = {Value(function(w15622, "", 1, {h4_88115}, 2))}; invoke(t226606, NM(41), SITE(144794), t226607, uint32_t(1)); }); });
}
// lay2 138442
Value f15751(double y2_88754, Value L2_88755, Value x_88694, double m3_88719, Value l_88717, double e_88718) { 
Value W6_88756 = ({ const Value t228621 = L2_88755; ({ const Value t228622[] = {Value(function(w15752, "", 1, {x_88694}, 2))}; invoke(t228621, NM(41), SITE(147118), t228622, uint32_t(1)); }); }); double free4_88757 = (m3_88719 - num(({ const Value t228623 = W6_88756; ({ const Value t228624[] = {Value(function(w15753, "", 2, {}, 2)), Value(0.0)}; invoke(t228623, NM(473), SITE(147119), t228624, uint32_t(2)); }); }))); double n3_88758 = (num(lengthOf(L2_88755, SITE(147120))) - 1.0);
Box* X_88759 = box(l_88717);
(void)({ const Value t228625 = L2_88755; ({ const Value t228626[] = {Value(function(w15754, "", 2, {x_88694, Value(n3_88758), Value(e_88718), Value(y2_88754), Value(reinterpret_cast<uint64_t>(X_88759), 0), W6_88756, Value(free4_88757)}, 2))}; invoke(t228625, NM(12), SITE(147121), t228626, uint32_t(1)); }); });
return undefined;
}
// need3 138505
Value f15760(Value A3_88789, Value x_88694) { 
return ({ const Value t228669 = A3_88789; ({ const Value t228670[] = {Value(function(w15761, "", 2, {x_88694}, 2)), Value((-9.0))}; invoke(t228669, NM(473), SITE(147151), t228670, uint32_t(2)); }); });
}
// codes 138624
Value w15775(const Call& c) { (void)c;     Value s2_88814 = c[0]; 
return (truthy(s2_88814) ? ({ const Value t228756 = s2_88814; ({ const Value t228757[] = {TX(25)}; invoke(t228756, NM(45), SITE(147238), t228757, uint32_t(1)); }); }) : Value(array()));
}
// on13 138794
bool f15802(Value i_88875, Value p_88867) { Globals& G = *now_; 
return (({ Value t228983 = ({ const Value t228982 = ({ Value t228980; t228980 = ({ const Value t228981 = element(get(p_88867, NM(2393), SITE(147454)), i_88875); if (t228981.none()) goto L228979; get(t228981, NM(470), SITE(147455)); }); L228979: t228980; }); truthy(t228982) ? t228982 : Value(0.0); }); less(t228983, Value(G.ON_4112), 1); }) || !!truthy(({ Value t228985; t228985 = ({ const Value t228986 = element(get(p_88867, NM(2393), SITE(147456)), i_88875); if (t228986.none()) goto L228984; get(t228986, NM(3546), SITE(147457)); }); L228984: t228985; })));
}
// plus 139767
Value w15866(const Call& c) { Globals& G = *now_; (void)c;     Value v_89013 = c[0]; 
return ({ Value t229263 = (less(v_89013, Value(0.0), 1) ? TX(4405) : TX(26)); add(t229263, ({ const Value t229262[] = {v_89013}; call(G.money_4132, undefined, t229262, uint32_t(1)); })); });
}
// useLands 140231
Value w15945(const Call& c) { Globals& G = *now_; (void)c;     Value l_89159 = c[0]; Value now3_89160 = c[1]; 
Value k_89161 = ({ const Value t229562 = ({ Arr* t229557 = array(1); spread(t229557, ({ const Value t229558[] = {({ const Value t229560 = ({ const Value t229559 = l_89159; truthy(t229559) ? t229559 : Value(array()); }); ({ const Value t229561[] = {G.landOf3_4257}; invoke(t229560, NM(41), SITE(147870), t229561, uint32_t(1)); }); })}; construct(global(NM(428), SITE(147871)), t229558, uint32_t(1)); })); Value{t229557}; }); ({ const Value t229563[] = {Value(function(w15946, "", 1, {}, 2))}; invoke(t229562, NM(4), SITE(147872), t229563, uint32_t(1)); }); });
if (truthy(lengthOf(k_89161, SITE(147873)))) {
(void)(G.lands2_4273 = k_89161);
}
(void)(G.here_4274 = ({ const Value t229564[] = {now3_89160}; call(G.landOf3_4257, undefined, t229564, uint32_t(1)); }));
return undefined;
}
// title 140377
Value w15968(const Call& c) { (void)c;      
return TX(13828);
}
// text 140389
Value w16000(const Call& c) { Globals& G = *now_; (void)c;     Value r_89214 = c[0]; 
return glue({TX(13852), ({ const Value t229634[] = {({ const Value t229635[] = {r_89214}; call(G.he_4194, undefined, t229635, uint32_t(1)); })}; call(G.cap2_4196, undefined, t229634, uint32_t(1)); }), TX(13853)});
}
// sell 140645
Value w16070(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89316 = c[0]; Value id_89317 = c[1]; 
(void)({ const Value t229917[] = {s2_89316}; call(G.free2_4290, undefined, t229917, uint32_t(1)); });
Value c2_89318 = ({ const Value t229918[] = {s2_89316, id_89317}; call(G.own7_4226, undefined, t229918, uint32_t(2)); });
(void)({ const Value t229919[] = {Value(!truthy(({ Value t229921; t229921 = ({ const Value t229922 = c2_89318; if (t229922.none()) goto L229920; get(t229922, NM(1818), SITE(148161)); }); L229920: t229921; }))), TX(13905)}; call(G.need2_4289, undefined, t229919, uint32_t(2)); });
(void)({ const Value t229923[] = {({ const Value t229927 = ({ const Value t229924 = c2_89318; !truthy(t229924) ? t229924 : Value(!truthy(get(c2_89318, NM(1804), SITE(148162)))); }); !truthy(t229927) ? t229927 : Value(({ Value t229926 = get(c2_89318, NM(892), SITE(148163)); less(t229926, ({ const Value t229925[] = {s2_89316}; call(G.stamp2_4225, undefined, t229925, uint32_t(1)); }), 2); })); }), TX(13906)}; call(G.need2_4289, undefined, t229923, uint32_t(2)); });
(void)({ const Value t229928[] = {Value(!truthy(get(c2_89318, NM(1955), SITE(148164)))), G.NOTYOURS_4326}; call(G.need2_4289, undefined, t229928, uint32_t(2)); });
Value v_89319 = ({ const Value t229929[] = {c2_89318, ({ const Value t229930[] = {c2_89318}; call(G.dealer_4249, undefined, t229930, uint32_t(1)); })}; call(G.ofWorth_4251, undefined, t229929, uint32_t(2)); });
(void)f4379(s2_89316, v_89319, TX(3132));
(void)({ const Value t229933 = ({ const Value t229931 = get(s2_89316, NM(1363), SITE(148165)); ({ const Value t229932[] = {Value(function(w16071, "", 1, {c2_89318}, 2))}; invoke(t229931, NM(4), SITE(148166), t229932, uint32_t(1)); }); }); set(s2_89316, NM(1363), t229933, SITE(148167)); t229933; });
(void)({ const Value t229936 = ({ const Value t229934 = get(s2_89316, NM(1825), SITE(148168)); ({ const Value t229935[] = {Value(function(w16072, "", 1, {c2_89318}, 2))}; invoke(t229934, NM(4), SITE(148169), t229935, uint32_t(1)); }); }); set(s2_89316, NM(1825), t229936, SITE(148170)); t229936; });
(void)({ const Value t229937[] = {s2_89316, ({ const Value t229938[] = {s2_89316, TX(4302), listed({glue({TX(2762), ({ const Value t229939[] = {get(c2_89318, NM(78), SITE(148171))}; call(G.the_4153, undefined, t229939, uint32_t(1)); }), TX(13907), ({ const Value t229940[] = {v_89319}; call(G.money_4132, undefined, t229940, uint32_t(1)); }), TX(13908)}), glue({({ const Value t229941[] = {get(c2_89318, NM(78), SITE(148172))}; call(G.The_4154, undefined, t229941, uint32_t(1)); }), TX(13909), ({ const Value t229942[] = {v_89319}; call(G.money_4132, undefined, t229942, uint32_t(1)); }), TX(13910)})})}; call(G.say2_4141, undefined, t229938, uint32_t(3)); })}; call(G.note_4199, undefined, t229937, uint32_t(2)); });
return undefined;
}
// look 140711
Value w16076(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89340 = c[0]; Value id_89341 = c[1]; 
(void)({ const Value t230041[] = {s2_89340}; call(G.free2_4290, undefined, t230041, uint32_t(1)); });
Value c2_89342 = ({ const Value t230042[] = {s2_89340, id_89341}; call(G.own7_4226, undefined, t230042, uint32_t(2)); });
(void)({ const Value t230043[] = {({ const Value t230047 = ({ const Value t230044 = c2_89342; !truthy(t230044) ? t230044 : Value(!truthy(get(c2_89342, NM(1804), SITE(148243)))); }); !truthy(t230047) ? t230047 : Value(({ Value t230046 = get(c2_89342, NM(892), SITE(148244)); less(t230046, ({ const Value t230045[] = {s2_89340}; call(G.stamp2_4225, undefined, t230045, uint32_t(1)); }), 2); })); }), TX(2631)}; call(G.need2_4289, undefined, t230043, uint32_t(2)); });
if (truthy(get(c2_89342, NM(1818), SITE(148245)))) {
{
(void)({ const Value t230048 = G.W5_4348; ({ const Value t230049[] = {s2_89340, c2_89342, TX(2727)}; invoke(t230048, NM(1792), SITE(148246), t230049, uint32_t(3)); }); });
return undefined;
}
}
(void)({ const Value t230050[] = {s2_89340}; call(G.evening_4291, undefined, t230050, uint32_t(1)); });
(void)({ const Value t230051[] = {c2_89342, Value(0.05)}; call(G.learn_4244, undefined, t230051, uint32_t(2)); });
double n3_89343 = 0.0;
for (Walk t230052(get(c2_89342, NM(1801), SITE(148247))); t230052.next();) { Value x_89344 = t230052.now();
{
if (truthy(({ const bool t230054 = !truthy(get(x_89344, NM(1784), SITE(148248))); !t230054 ? Value(t230054) : ({ const Value t230053[] = {c2_89342, x_89344}; call(G.plain10_4253, undefined, t230053, uint32_t(2)); }); }))) {
{
(void)({ const bool t230055 = true; set(x_89344, NM(1784), Value(t230055), SITE(148249)); t230055; });
(n3_89343 = (n3_89343 + 1.0));
}
}
if (truthy(({ const Value t230056 = get(x_89344, NM(1784), SITE(148250)); !truthy(t230056) ? t230056 : Value(!truthy(get(x_89344, NM(1763), SITE(148251)))); }))) {
{
(void)({ const Value t230060 = ({ const Value t230057[] = {({ Value t230059 = add(({ const Value t230058 = get(x_89344, NM(86), SITE(148252)); truthy(t230058) ? t230058 : Value(0.0); }), Value(0.1)); add(t230059, Value(((0.5 * num(get(c2_89342, NM(1863), SITE(148253)))) / 100.0))); })}; call(G.r2_4129, undefined, t230057, uint32_t(1)); }); set(x_89344, NM(86), t230060, SITE(148254)); t230060; });
if ((less(get(c2_89342, NM(1863), SITE(148255)), Value(70.0), 3) || less(get(x_89344, NM(86), SITE(148256)), Value(1.0), 3))) {
{
(void)({ const bool t230061 = true; set(x_89344, NM(1763), Value(t230061), SITE(148257)); t230061; });
(n3_89343 = (n3_89343 + 1.0));
}
}
}
}
}
}
(void)({ const Value t230063 = ({ const Value t230062[] = {s2_89340}; call(G.stamp2_4225, undefined, t230062, uint32_t(1)); }); set(c2_89342, NM(1813), t230063, SITE(148258)); t230063; });
if (truthy(n3_89343)) {
(void)({ const Value t230064[] = {s2_89340, glue({TX(13922), ({ const Value t230065[] = {get(c2_89342, NM(78), SITE(148259))}; call(G.the_4153, undefined, t230065, uint32_t(1)); }), TX(2582), ({ const Value t230072 = ({ const Value t230070 = ({ const Value t230068 = ({ const Value t230066 = get(c2_89342, NM(1801), SITE(148260)); ({ const Value t230067[] = {Value(function(w16077, "", 1, {}, 2))}; invoke(t230066, NM(4), SITE(148261), t230067, uint32_t(1)); }); }); ({ const Value t230069[] = {Value(function(w16078, "", 1, {s2_89340, c2_89342}, 2))}; invoke(t230068, NM(41), SITE(148262), t230069, uint32_t(1)); }); }); ({ const Value t230071[] = {Value((-2.0))}; invoke(t230070, NM(187), SITE(148263), t230071, uint32_t(1)); }); }); ({ const Value t230073[] = {TX(183)}; invoke(t230072, NM(42), SITE(148264), t230073, uint32_t(1)); }); })})}; call(G.note_4199, undefined, t230064, uint32_t(2)); });
}
return undefined;
}
// runin 140876
Value w16091(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89411 = c[0]; Value id_89412 = c[1]; 
(void)({ const Value t230309[] = {s2_89411}; call(G.free2_4290, undefined, t230309, uint32_t(1)); });
Value c2_89413 = ({ const Value t230310[] = {s2_89411, id_89412}; call(G.own7_4226, undefined, t230310, uint32_t(2)); });
(void)({ const Value t230311[] = {Value(!truthy(({ Value t230313; t230313 = ({ const Value t230314 = c2_89413; if (t230314.none()) goto L230312; get(t230314, NM(1818), SITE(148411)); }); L230312: t230313; }))), TX(13957)}; call(G.need2_4289, undefined, t230311, uint32_t(2)); });
(void)({ const Value t230315[] = {({ const Value t230318 = ({ const Value t230317 = c2_89413; !truthy(t230317) ? t230317 : ({ const Value t230316[] = {s2_89411, c2_89413}; call(G.ready5_4223, undefined, t230316, uint32_t(2)); }); }); !truthy(t230318) ? t230318 : Value(less(get(c2_89413, NM(1463), SITE(148412)), Value(800.0), 0)); }), TX(13957)}; call(G.need2_4289, undefined, t230315, uint32_t(2)); });
(void)({ const Value t230319[] = {s2_89411, Value(G.RUNIN_4185)}; call(G.cash_4292, undefined, t230319, uint32_t(2)); });
(void)({ const Value t230320[] = {s2_89411}; call(G.evening_4291, undefined, t230320, uint32_t(1)); });
(void)({ const Value t230321 = c2_89413; const Value t230323 = get(t230321, NM(1463), SITE(148413)); const Value t230324 = add(t230323, Value(270.0)); set(t230321, NM(1463), t230324, SITE(148414)); t230324; });
if (truthy(get(c2_89413, NM(1822), SITE(148415)))) {
(void)({ const Value t230325 = c2_89413; const Value t230327 = get(t230325, NM(1822), SITE(148416)); const Value t230328 = add(t230327, Value(270.0)); set(t230325, NM(1822), t230328, SITE(148417)); t230328; });
}
(void)({ const Value t230329[] = {c2_89413, Value(0.05)}; call(G.learn_4244, undefined, t230329, uint32_t(2)); });
(void)f4379(s2_89411, Value((-G.RUNIN_4185)), TX(17));
if (less(get(c2_89413, NM(1463), SITE(148418)), Value(800.0), 3)) {
{
(void)({ const double t230330 = 9999.0; set(c2_89413, NM(1463), Value(t230330), SITE(148419)); t230330; });
(void)({ const Value t230331[] = {s2_89411, glue({({ const Value t230332[] = {get(c2_89413, NM(78), SITE(148420))}; call(G.The_4154, undefined, t230332, uint32_t(1)); }), TX(13958), ({ const Value t230333[] = {s2_89411, TX(4175), listed({TX(13959), TX(13960), TX(13961)})}; call(G.say2_4141, undefined, t230333, uint32_t(3)); })}), TX(2606)}; call(G.note_4199, undefined, t230331, uint32_t(3)); });
}
}
return undefined;
}
// function 142404
Value w16234(const Call& c) { Globals& G = *now_; (void)c;     Value x_89734 = c[0]; 
return ({ const Value t231528[] = {glue({TX(14291), ({ const Value t231529[] = {get(x_89734, NM(78), SITE(149619))}; call(G.the_4153, undefined, t231529, uint32_t(1)); })}), listed({TX(2607), get(x_89734, NM(1), SITE(149620))})}; call(G.go_4342, undefined, t231528, uint32_t(2)); });
}
// function 142436
Value w16269(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_89767 = c.fn->held_()[0];  Value t_89794 = c[0]; 
return ({ const Value t231901[] = {get(element(G.TYRES2_4157, t_89794), NM(18), SITE(149967)), listed({TX(2863), get(c2_89767, NM(1), SITE(149968)), t_89794}), made(SHAPE(2294), {({ const Value t231902[] = {get(c2_89767, NM(78), SITE(149969)), t_89794, get(get(c2_89767, NM(506), SITE(149970)), NM(263), SITE(149971))}; call(G.tyrePrice_4295, undefined, t231902, uint32_t(3)); }), glue({get(element(G.TYRES2_4157, t_89794), NM(451), SITE(149972)), TX(14383), get(element(G.TYRES2_4157, t_89794), NM(839), SITE(149973)), TX(14384)})})}; call(G.ch_4341, undefined, t231901, uint32_t(3)); });
}
// function 142474
Value w16299(const Call& c) { (void)c;     Value h4_89848 = c[0]; 
return get(h4_89848, NM(223), SITE(150183));
}
// drive 142562
Value w16339(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_89911 = c[0]; const Value t232276 = c[1]; needObject(t232276); Value done2_89912 = get(t232276, NM(825), SITE(150393)); Value home2_89913 = get(t232276, NM(420), SITE(150394)); Value t232277 = get(t232276, NM(1577), SITE(150395)); if (t232277.undef()) t232277 = Value(object()); Value more7_89914 = t232277; 
const Value t232278 = get(self, NM(3283), SITE(150396)); needObject(t232278); Value S37_89915 = get(t232278, NM(616), SITE(150397)); Value go4_89916 = get(t232278, NM(886), SITE(150398));
(void)({ const Value t232279 = self; ({ const Value t232280[] = {made(SHAPE(2313), {Value(true), car3_89911, done2_89912, home2_89913, more7_89914, construct(global(NM(428), SITE(150399)), nullptr, uint32_t(0)), Value(object()), Value(0.0)})}; invoke(t232279, NM(425), SITE(150400), t232280, uint32_t(1)); }); });
(void)({ const Value t232282 = ({ Obj* t232281 = object(3); copyInto(t232281, get(S37_89915, NM(2184), SITE(150401))); t232281->put(NM(2185), Value(2.0)); t232281->put(NM(414), Value(1.0)); Value{t232281}; }); set(S37_89915, NM(2184), t232282, SITE(150402)); t232282; });
(void)({ const Value t232283 = TX(26); set(S37_89915, NM(988), t232283, SITE(150403)); t232283; });
Value t_89917 = ({ const Value t232284 = get(self, NM(3283), SITE(150404)); invoke(t232284, NM(3275), SITE(150405), nullptr, uint32_t(0)); });
(void)({ Value t232286 = get(self, NM(1344), SITE(150409)); ({ const Value t232285 = made(SHAPE(2314), {get(t_89917, NM(1680), SITE(150406)), get(t_89917, NM(3140), SITE(150407)), get(t_89917, NM(68), SITE(150408))}); set(t232286, NM(385), t232285, SITE(150410)); t232285; }); });
if (truthy(({ const Value t232289 = ({ const Value t232287 = get(more7_89914, NM(62), SITE(150411)); !truthy(t232287) ? t232287 : Value(less(lengthOf(G.LANDS5_4350, SITE(150412)), Value(1.0), 1)); }); !truthy(t232289) ? t232289 : Value(({ Value t232288 = get(self, NM(62), SITE(150413)); !equal(t232288, get(more7_89914, NM(62), SITE(150414))); })); }))) {
{
Value k_89918 = ({ const Value t232290 = G.LANDS5_4350; ({ const Value t232291[] = {Value(function(w16340, "", 1, {more7_89914}, 2))}; invoke(t232290, NM(475), SITE(150415), t232291, uint32_t(1)); }); }); Value was_89919 = get(get(t_89917, NM(150), SITE(150416)), NM(62), SITE(150417));
if (less(k_89918, Value(0.0), 3)) {
{
(void)({ Value t232293 = get(self, NM(1344), SITE(150418)); ({ const Value t232292 = made(SHAPE(55), {was_89919}); set(t232293, NM(62), t232292, SITE(150419)); t232292; }); });
(void)({ const Value t232294 = self; ({ const Value t232295[] = {(equal(Value(kindOf(was_89919)), TX(1581)) ? k_89918 : get(element(G.LANDS5_4350, k_89918), NM(1), SITE(150420)))}; invoke(t232294, NM(3637), SITE(150421), t232295, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t232296[] = {TX(2607)}; call(go4_89916, undefined, t232296, uint32_t(1)); });
(void)({ const Value t232297 = global(NM(2), SITE(150422)); ({ const Value t232298[] = {get(S37_89915, NM(2158), SITE(150423)), made(SHAPE(2315), {get(t_89917, NM(3140), SITE(150424)), Value(true)})}; invoke(t232297, NM(400), SITE(150425), t232298, uint32_t(2)); }); });
return undefined;
}
// far 142629
Value w16346(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r_89938 = c[0]; 
return Value((Jmax(0.0, ({ Value t232380 = get(({ const Value t232379 = get(self, NM(3283), SITE(150544)); invoke(t232379, NM(3275), SITE(150545), nullptr, uint32_t(0)); }), NM(3140), SITE(150546)); (num(t232380) - num(get(r_89938, NM(127), SITE(150547)))); })) / 1000.0));
}
// function 143413
Value w16420(const Call& c) { (void)c;   const Value c2_90099 = c.fn->held_()[0];  Value p_90100 = c[0]; 
return ({ const Value t232796 = p_90100; ({ const Value t232797[] = {Value(0.0), Value(0.0), Value(function(w16421, "", 1, {c2_90099}, 2)), Value(0.0), Value(0.9)}; invoke(t232796, NM(404), SITE(151082), t232797, uint32_t(5)); }); });
}
// function 144371
Value w16573(const Call& c) { (void)c;     Value p2_90449 = c[0]; 
(void)({ const Value t233679 = p2_90449; ({ const Value t233680[] = {Value((-0.17)), Value((-0.07)), Value(0.34), Value(0.15), TX(14635)}; invoke(t233679, NM(97), SITE(151852), t233680, uint32_t(5)); }); });
(void)({ const Value t233681 = p2_90449; ({ const Value t233682[] = {listed({listed({Value((-0.12)), Value(0.08)}), listed({Value(0.0), Value(0.3)}), listed({Value(0.12), Value(0.08)})}), TX(3544), Value(0.006)}; invoke(t233681, NM(156), SITE(151853), t233682, uint32_t(3)); }); });
(void)({ const Value t233683 = p2_90449; ({ const Value t233684[] = {TX(14636), Value(0.0), Value(0.015), Value(0.05), TX(4010)}; invoke(t233683, NM(93), SITE(151854), t233684, uint32_t(5)); }); });
(void)({ const Value t233685 = p2_90449; ({ const Value t233686[] = {TX(7475), Value(0.0), Value((-0.045)), Value(0.05), TX(4010)}; invoke(t233685, NM(93), SITE(151855), t233686, uint32_t(5)); }); });
return undefined;
}
// function 145170
Value w16679(const Call& c) { (void)c;     Value q2_90750 = c[0]; 
return Value(!equal(get(q2_90750, NM(1789), SITE(152389)), Value(0.0)));
}
// has 145272
Value w16725(const Call& c) { Globals& G = *now_; (void)c;      
return G.has7_4528;
}
// things 145281
Value w16734(const Call& c) { Globals& G = *now_; (void)c;      
return G.things18_4550;
}
// function 145678
Value w16765(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_90831 = c.fn->held_()[0]; const Value P14_90833 = c.fn->held_()[1]; const double L2_90836 = num(c.fn->held_()[2]); const double u_90832 = num(c.fn->held_()[3]);  Value p_90839 = c[0]; 
return ({ const Value t234663 = p_90839; ({ const Value t234664[] = {({ Value t234665 = listed({Value(20.0), Value(9.0), Value(28.0), Value(45.0), Value(13.0)}); element(t234665, Jmod(std::floor((num(get(c2_90831, NM(93), SITE(152591))) / 27.0)), 5.0)); }), ({ const Value t234666[] = {Value((num(get(P14_90833, NM(37), SITE(152592))) - 2.6)), add(add(get(P14_90833, NM(37), SITE(152593)), Value(L2_90836)), Value(1.0)), Value(u_90832)}; call(G.mix22_4492, undefined, t234666, uint32_t(3)); }), Value(0.0), Value(0.42), made(SHAPE(1981), {Value(0.0), Value(1.0), Value((u_90832 * 60.0))})}; invoke(t234663, NM(898), SITE(152594), t234664, uint32_t(5)); }); });
}
// function 145756
Value w16779(const Call& c) { (void)c;     Value c2_90886 = c[0]; 
if (!equal(get(get(c2_90886, NM(601), SITE(152713)), NM(897), SITE(152714)), TX(1654))) {
return undefined;
}
for (Walk t234781(listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(0.9)})})); t234781.next();) { const Value t234782 = listOf(t234781.now()); Value n3_90887 = element(t234782, 0.0); Value z_90888 = element(t234782, 1.0);
{
double u_90889 = ({ double t234783 = (num(get(c2_90886, NM(93), SITE(152715))) * 0.11); (t234783 + (num(n3_90887) * 2.1)); }); Value a2_90890 = add(get(get(c2_90886, NM(601), SITE(152716)), NM(99), SITE(152717)), Value((std::sin(u_90889) * 2.4))); double pk_90891 = ((Jmod(num(({ Value t234784 = get(c2_90886, NM(93), SITE(152719)); add(t234784, Value((num(n3_90887) * 2.0))); })), 4.0) < 1.4) ? (std::fabs(std::sin((num(get(c2_90886, NM(93), SITE(152718))) * 5.0))) * 0.12) : 0.0);
(void)({ const Value t234785 = get(c2_90886, NM(571), SITE(152720)); ({ const Value t234786[] = {({ const Value t234787 = c2_90886; ({ const Value t234788[] = {a2_90890}; invoke(t234787, NM(76), SITE(152721), t234788, uint32_t(1)); }); }), Value(({ Value t234789 = get(get(c2_90886, NM(2067), SITE(152722)), NM(33), SITE(152723)); (num(t234789) - (0.3 * num(get(get(c2_90886, NM(2067), SITE(152724)), NM(107), SITE(152725))))); })), Value(function(w16780, "", 1, {n3_90887, Value(pk_90891), Value(u_90889), z_90888}, 2))}; invoke(t234785, NM(6), SITE(152726), t234786, uint32_t(3)); }); });
}
}
return undefined;
}
// function 145834
Value w16799(const Call& c) { (void)c;     Value t_90935 = c[0]; 
return get(t_90935, NM(18), SITE(152816));
}
// what 147272
Value w16993(const Call& c) { (void)c;     Value p2_91452 = c[0]; 
return f4935(p2_91452, Value(object()));
}
// wrecked 147697
Value w17056(const Call& c) { Globals& G = *now_; (void)c;     Value d_91605 = c[0]; Value G14_91606 = c[1]; 
return (equal(get(d_91605, NM(107), SITE(154007)), TX(4091)) ? made(SHAPE(880), {Value(1.0)}) : ({ const Value t236806[] = {d_91605}; call(G.lying4_4587, undefined, t236806, uint32_t(1)); }));
}
// clutch 148492
Value w17090(const Call& c) { (void)c;     Value c2_91710 = c[0]; 
return f5179(c2_91710, TX(2548));
}
// function 149048
Value w17171(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91919 = c[0]; 
const Value t237418 = c2_91919; needObject(t237418); Value P14_91920 = get(t237418, NM(601), SITE(154493)); double a2_91921 = ({ Value t237419 = get(P14_91920, NM(99), SITE(154494)); (num(t237419) - (num(get(get(c2_91919, NM(398), SITE(154495)), NM(11), SITE(154496))) * 0.2)); }); Value k_91922 = ({ const Value t237420[] = {TX(925), Value((num(get(P14_91920, NM(37), SITE(154497))) - 0.5)), made(SHAPE(801), {made(SHAPE(455), {Value(1.0)})})}; construct(G.Way2_4405, t237420, uint32_t(3)); }); Value h4_91923 = ({ const Value t237421[] = {TX(2707), get(P14_91920, NM(420), SITE(154498))}; construct(G.Way2_4405, t237421, uint32_t(2)); }); double n13_91924 = double(i32(num(get(c2_91919, NM(86), SITE(154499)))) & i32(1.0));
(void)({ const Value t237424 = ({ const Value t237422 = k_91922; ({ const Value t237423[] = {Value(a2_91921), Value(1.2), made(SHAPE(92), {TX(1107)})}; invoke(t237422, NM(886), SITE(154500), t237423, uint32_t(3)); }); }); ({ const Value t237425[] = {Value(1.0)}; invoke(t237424, NM(613), SITE(154501), t237425, uint32_t(1)); }); });
Value t0_91925 = get(k_91922, NM(93), SITE(154502));
(void)({ const Value t237432 = ({ const Value t237430 = ({ const Value t237428 = ({ const Value t237426 = k_91922; ({ const Value t237427[] = {TX(907), Value(1.4)}; invoke(t237426, NM(890), SITE(154503), t237427, uint32_t(2)); }); }); ({ const Value t237429[] = {TX(769), Value(1.0)}; invoke(t237428, NM(890), SITE(154504), t237429, uint32_t(2)); }); }); ({ const Value t237431[] = {Value((num(get(P14_91920, NM(37), SITE(154505))) - 0.5)), Value(1.5), made(SHAPE(92), {TX(1107)})}; invoke(t237430, NM(886), SITE(154506), t237431, uint32_t(3)); }); }); ({ const Value t237433[] = {Value(1.0)}; invoke(t237432, NM(82), SITE(154507), t237433, uint32_t(1)); }); });
(void)({ const Value t237438 = ({ const Value t237436 = ({ const Value t237434 = h4_91923; ({ const Value t237435[] = {Value(1.0)}; invoke(t237434, NM(613), SITE(154508), t237435, uint32_t(1)); }); }); ({ const Value t237437[] = {TX(901), get(k_91922, NM(93), SITE(154509)), made(SHAPE(92), {TX(82)})}; invoke(t237436, NM(890), SITE(154510), t237437, uint32_t(3)); }); }); invoke(t237438, NM(82), SITE(154511), nullptr, uint32_t(0)); });
return made(SHAPE(2402), {add(get(k_91922, NM(93), SITE(154512)), Value(0.2)), listed({listed({add(t0_91925, Value(0.7)), TX(2707), (truthy(n13_91924) ? TX(15045) : TX(15046))}), listed({add(t0_91925, Value(1.9)), TX(925), TX(15047)})}), listed({listed({add(t0_91925, Value(0.34)), (truthy(n13_91924) ? TX(14888) : TX(15048)), Value(0.0), Value(0.35)})}), Value(1.0), Value(function(w17172, "at", 1, {t0_91925, h4_91923, k_91922, Value(a2_91921)}, 0))});
}
// function 149154
Value w17200(const Call& c) { Globals& G = *now_; (void)c;     Value c2_92007 = c[0]; 
const Value t237663 = c2_92007; needObject(t237663); Value P14_92008 = get(t237663, NM(601), SITE(154688)); Value G14_92009 = get(t237663, NM(398), SITE(154689)); double d_92010 = (truthy(get(G14_92009, NM(525), SITE(154690))) ? 1.0 : (-1.0)); Value x_92011 = add(get(G14_92009, NM(99), SITE(154691)), Value((d_92010 * 0.95))); double b_92012 = 1.0; double UP3_92013 = 3.62; double t1_92014 = (b_92012 + UP3_92013); Value w_92015 = ({ const Value t237664[] = {TX(2707), get(P14_92008, NM(420), SITE(154692))}; construct(G.Way2_4405, t237664, uint32_t(2)); });
(void)({ const Value t237671 = ({ const Value t237669 = ({ const Value t237667 = ({ const Value t237665 = w_92015; ({ const Value t237666[] = {Value((-1.0))}; invoke(t237665, NM(613), SITE(154693), t237666, uint32_t(1)); }); }); ({ const Value t237668[] = {TX(3792), Value((t1_92014 + 0.3)), made(SHAPE(92), {TX(82)})}; invoke(t237667, NM(890), SITE(154694), t237668, uint32_t(3)); }); }); ({ const Value t237670[] = {add(x_92011, Value(0.5)), Value(1.2)}; invoke(t237669, NM(886), SITE(154695), t237670, uint32_t(2)); }); }); ({ const Value t237672[] = {Value((-1.0))}; invoke(t237671, NM(613), SITE(154696), t237672, uint32_t(1)); }); });
(void)({ const Value t237679 = ({ const Value t237677 = ({ const Value t237675 = ({ const Value t237673 = w_92015; ({ const Value t237674[] = {TX(166), Value(2.8), made(SHAPE(92), {TX(6241)})}; invoke(t237673, NM(890), SITE(154697), t237674, uint32_t(3)); }); }); ({ const Value t237676[] = {TX(743), Value(0.6)}; invoke(t237675, NM(890), SITE(154698), t237676, uint32_t(2)); }); }); ({ const Value t237678[] = {get(P14_92008, NM(420), SITE(154699)), Value(1.2)}; invoke(t237677, NM(886), SITE(154700), t237678, uint32_t(2)); }); }); ({ const Value t237680[] = {Value((-1.0))}; invoke(t237679, NM(613), SITE(154701), t237680, uint32_t(1)); }); });
Value t3_92016 = add(get(w_92015, NM(93), SITE(154702)), Value(0.3)); double DOWN4_92017 = 2.4;
(void)({ const Value t237683 = ({ const Value t237681 = w_92015; ({ const Value t237682[] = {TX(3792), Value((DOWN4_92017 + 1.1)), made(SHAPE(92), {TX(82)})}; invoke(t237681, NM(890), SITE(154703), t237682, uint32_t(3)); }); }); invoke(t237683, NM(82), SITE(154704), nullptr, uint32_t(0)); });

return made(SHAPE(2340), {get(w_92015, NM(93), SITE(154705)), Value(array()), listed({listed({Value(b_92012), TX(4134), Value(0.0), Value(0.5)}), listed({add(t3_92016, Value(0.15)), TX(3643), Value(0.0), Value(0.5), Value((num(add(t3_92016, Value(DOWN4_92017))) - 0.08))})}), Value(function(w17202, "at", 1, {w_92015, Value(b_92012), Value(UP3_92013), t3_92016, Value(DOWN4_92017)}, 2))});
}
// function 149192
Value w17224(const Call& c) { (void)c;      
return Value(1.0);
}
// function 149198
Value w17228(const Call& c) { Globals& G = *now_; (void)c;     Value r_92044 = c[0]; 
return listed({r_92044, ({ const Value t237720 = get(element(G.OWN9_4603, r_92044), NM(3695), SITE(154742)); truthy(t237720) ? t237720 : Value(array()); })});
}
// function 149665
Value w17274(const Call& c) { (void)c;   const Value c2_92154 = c.fn->held_()[0]; const Value b_92171 = c.fn->held_()[1];  Value ok2_92172 = c[0]; Value no_92173 = c[1]; 
Value p_92174 = ({ const Value t238142 = c2_92154; ({ const Value t238143[] = {b_92171, ok2_92172, no_92173}; invoke(t238142, NM(3397), SITE(155121), t238143, uint32_t(3)); }); });
(void)({ Value t238145; t238145 = ({ const Value t238146 = p_92174; if (t238146.none()) goto L238144; const Value t238147 = get(t238146, NM(1224), SITE(155122)); if (t238147.none()) goto L238144; ({ const Value t238148[] = {ok2_92172, no_92173}; call(t238147, t238146, t238148, uint32_t(2)); }); }); L238144: t238145; });
return undefined;
}
// function 150377
Value w17384(const Call& c) { (void)c;   const Value G14_92437 = c.fn->held_()[0]; const double up6_92445 = num(c.fn->held_()[1]);  Value p2_92497 = c[0]; 
return f4676(p2_92497, G14_92437, Value(up6_92445), Value(true));
}
// function 152165
Value w17667(const Call& c) { (void)c;     Value p2_93417 = c[0]; 
return ({ const Value t241776 = p2_93417; ({ const Value t241777[] = {Value(0.0), Value((-1.1)), Value(1.1), listed({Value(255.0), Value(220.0), Value(150.0)}), Value(0.5), Value(0.6)}; invoke(t241776, NM(280), SITE(158122), t241777, uint32_t(6)); }); });
}
// function 152322
Value w17690(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_93469 = c[0]; 
return Value(({ Value t241957 = element(q2_93469, 0.0); less(t241957, get(self, NM(93), SITE(158265)), 3); }));
}
// function 152764
Value w17724(const Call& c) { (void)c;   const Value q2_93641 = c.fn->held_()[0]; const Value c2_93644 = c.fn->held_()[1];  Value p2_93666 = c[0]; 
return ({ const Value t242642 = q2_93641; ({ const Value t242643[] = {p2_93666, c2_93644}; invoke(t242642, NM(454), SITE(158988), t242643, uint32_t(2)); }); });
}
// face4 153035
Value w17762(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const double w_93858 = num(c.fn->held_()[0]); const double h4_93859 = num(c.fn->held_()[1]); const double rot_93860 = num(c.fn->held_()[2]);  Value z_93882 = c[0]; Value col_93883 = c[1]; Value t243085 = c[2]; if (t243085.undef()) t243085 = Value(1.0); Value line8_93884 = t243085; 
return ({ const Value t243086 = self; ({ const Value t243087[] = {Value(1.0), z_93882, Value(function(w17763, "", 1, {Value(w_93858), Value(h4_93859), col_93883, line8_93884, Value(rot_93860)}, 2))}; invoke(t243086, NM(1198), SITE(159287), t243087, uint32_t(3)); }); });
}
// P14 153089
Value w17783(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v_93958 = c[0]; 
return ({ const Value t243189 = self; ({ Arr* t243190 = array(2); t243190->push(Value(2.0)); spread(t243190, v_93958); const Value t243190r = invoke(t243189, NM(794), SITE(159335), t243190->a, uint32_t(t243190->n)); keep(t243190); t243190r; }); });
}
// begin 153238
Value w17802(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_93992 = c[0]; Value P14_93993 = c[1]; Value runs4_93994 = c[2]; 
(void)({ const Value t243259 = d_93992; set(self, NM(755), t243259, SITE(159382)); t243259; });
(void)({ const Value t243260 = P14_93993; set(self, NM(601), t243260, SITE(159383)); t243260; });
(void)({ const Value t243262 = (truthy(({ const Value t243261 = runs4_93994; !truthy(t243261) ? t243261 : Value(!truthy(get(self, NM(497), SITE(159385)))); })) ? Value(0.0) : get(P14_93993, NM(82), SITE(159384))); set(self, NM(93), t243262, SITE(159386)); t243262; });
(void)({ const double t243263 = 0.0; set(self, NM(3372), Value(t243263), SITE(159387)); t243263; });
(void)({ const Value t243264 = get(P14_93993, NM(1982), SITE(159388)); ({ const Value t243265[] = {Value(function(w17803, "", 2, {}, 2))}; invoke(t243264, NM(21), SITE(159389), t243265, uint32_t(1)); }); });
(void)({ const Value t243266 = null; set(self, NM(799), t243266, SITE(159390)); t243266; });
(void)({ const bool t243267 = true; set(self, NM(1313), Value(t243267), SITE(159391)); t243267; });
(void)({ const Value t243268 = self; invoke(t243268, NM(2147), SITE(159392), nullptr, uint32_t(0)); });
return undefined;
}
// lit6 153809
Value f17876(Value u_94291, Value v_94292, Value rx_94293, Value ry_94294, Value col_94295, double al_94296, Value y_94283, double X02_94276, Value g_94264, double X_94271, double n3_94279, double Y02_94277, double Y_94272) { 
return ({ double t244175 = ((((X02_94276 + (num(u_94291) * num(g_94264))) - X_94271) / n3_94279) + 1.0); double t244176 = ((((Y02_94277 - (num(v_94292) * num(g_94264))) - Y_94272) / n3_94279) + 1.0); double t244177 = ((num(rx_94293) * num(g_94264)) / n3_94279); f1825(y_94283, Value(t244175), Value(t244176), Value(t244177), Value(((num(ry_94294) * num(g_94264)) / n3_94279)), col_94295, Value(al_94296)); });
}
// walk3 153984
Value w17897(const Call& c) { Globals& G = *now_; (void)c;     Value p_94386 = c[0]; Value t_94387 = c[1]; Value who4_94388 = c[2]; Value way2_94389 = c[3]; Value t244314 = c[4]; if (t244314.undef()) t244314 = Value(object()); Value o_94390 = t244314; 
double i_94391 = 0.0;
while ((({ double t244315 = i_94391; (t244315 < (num(lengthOf(way2_94389, SITE(160145))) - 2.0)); }) && less(element(element(way2_94389, (i_94391 + 1.0)), 0.0), t_94387, 2))) {
(i_94391 = (i_94391 + 1.0));
}
const Value t244316 = listOf(listed({element(way2_94389, i_94391), element(way2_94389, (i_94391 + 1.0))})); Value a2_94392 = element(t244316, 0.0); Value b_94393 = element(t244316, 1.0); Value u_94394 = ({ const Value t244317[] = {Value(({ double t244319 = (num(t_94387) - num(element(a2_94392, 0.0))); (t244319 / Jmax(0.001, ({ Value t244318 = element(b_94393, 0.0); (num(t244318) - num(element(a2_94392, 0.0))); }))); }))}; call(G.clamp49_4887, undefined, t244317, uint32_t(1)); }); Value x_94395 = ({ const Value t244320[] = {element(a2_94392, 1.0), element(b_94393, 1.0), u_94394}; call(G.mix37_4888, undefined, t244320, uint32_t(3)); }); bool on13_94396 = ((less(u_94394, Value(0.0), 1) && less(u_94394, Value(1.0), 0)) && (std::fabs(({ Value t244321 = element(a2_94392, 1.0); (num(t244321) - num(element(b_94393, 1.0))); })) > 0.05)); Value dir_94397 = ((((std::fabs(({ Value t244324 = element(a2_94392, 1.0); (num(t244324) - num(element(b_94393, 1.0))); })) > 0.05) && (on13_94396 || less(u_94394, Value(1.0), 3))) && !truthy(({ const bool t244325 = less(u_94394, Value(1.0), 3); !t244325 ? Value(t244325) : get(o_94390, NM(85), SITE(160147)); }))) ? Value(Jsign(({ Value t244322 = element(b_94393, 1.0); (num(t244322) - num(element(a2_94392, 1.0))); }))) : ({ const Value t244323 = get(o_94390, NM(85), SITE(160146)); truthy(t244323) ? t244323 : Value(1.0); }));
(void)({ const Value t244326[] = {p_94386, x_94395, who4_94388, ({ Obj* t244327 = object(4); t244327->put(NM(93), t_94387); copyInto(t244327, o_94390); t244327->put(NM(85), dir_94397); copyInto(t244327, (on13_94396 ? made(SHAPE(2482), {Value(((num(x_94395) * 4.8) * num(dir_94397))), Value((truthy(get(o_94390, NM(10), SITE(160148))) ? 1.0 : 0.0))}) : Value(0.0))); Value{t244327}; })}; call(G.man2_4896, undefined, t244326, uint32_t(4)); });
return x_94395;
}
// bars4 155395
Value w18137(const Call& c) { (void)c;     Value c2_95082 = c[0]; 
return glue({TX(15885), ({ const Value t246142 = ({ const Value t246140 = listed({listed({TX(2716), get(c2_95082, NM(1780), SITE(160956))}), listed({TX(2719), get(c2_95082, NM(1800), SITE(160957))}), listed({TX(4458), get(c2_95082, NM(1808), SITE(160958))}), listed({TX(14194), ({ const Value t246139 = get(get(c2_95082, NM(1824), SITE(160959)), NM(37), SITE(160960)); !t246139.none() ? t246139 : get(c2_95082, NM(1824), SITE(160961)); })})}); ({ const Value t246141[] = {Value(function(w18138, "", 1, {}, 2))}; invoke(t246140, NM(41), SITE(160962), t246141, uint32_t(1)); }); }); ({ const Value t246143[] = {TX(26)}; invoke(t246142, NM(42), SITE(160963), t246143, uint32_t(1)); }); }), TX(4392)});
}
// function 155852
Value w18237(const Call& c) { (void)c;     Value g_95278 = c[0]; 
return Value(!truthy(get(g_95278, NM(1921), SITE(161975))));
}
// function 155963
Value w18295(const Call& c) { (void)c;     Value f3_95405 = c[0]; 
return Value(!equal(element(f3_95405, 0.0), TX(3361)));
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
// welcome 156214
Value w18329(const Call& c) { Globals& G = *now_; (void)c;      
if ((equal(get(G.S36_4966, NM(288), SITE(162512)), TX(15)) && !less(get(get(G.host3_4947, NM(907), SITE(162513)), NM(1681), SITE(162514)), Value(1.0), 3))) {
(void)({ const Value t247592 = G.pa_4948; ({ const Value t247593[] = {Value(1.0), Value(0.8), TX(16142), Value(0.35), TX(3), add(TX(2311), ({ const Value t247594[] = {get(G.S36_4966, NM(78), SITE(162515))}; call(G.engineOf_159, undefined, t247594, uint32_t(1)); }))}; invoke(t247592, NM(935), SITE(162516), t247593, uint32_t(6)); }); });
}
return undefined;
}
// press2 156684
Value w18352(const Call& c) { (void)c;     Value el2_95485 = c[0]; Value down5_95486 = c[1]; Value up6_95487 = c[2]; 
Box* id_95488 = box(null);
(void)({ const Value t247873 = el2_95485; ({ const Value t247874[] = {TX(4418), Value(function(w18353, "", 1, {el2_95485, Value(reinterpret_cast<uint64_t>(id_95488), 0), down5_95486}, 2))}; invoke(t247873, NM(2215), SITE(162724), t247874, uint32_t(2)); }); });
for (Walk t247875(listed({TX(4420), TX(4421)})); t247875.next();) { Value n3_95490 = t247875.now();
(void)({ const Value t247876 = el2_95485; ({ const Value t247877[] = {n3_95490, Value(function(w18354, "", 1, {Value(reinterpret_cast<uint64_t>(id_95488), 0), el2_95485, up6_95487}, 2))}; invoke(t247876, NM(2215), SITE(162725), t247877, uint32_t(2)); }); });
}
return undefined;
}
// function 156770
Value w18367(const Call& c) { (void)c;     Value r_95500 = c[0]; 
return ({ const Value t247930 = r_95500; invoke(t247930, NM(1221), SITE(162786), nullptr, uint32_t(0)); });
}
// aDown 156878
Value w18386(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.holdA_5045 = (truthy(call(G.off2_5043, undefined, nullptr, uint32_t(0))) ? 4.0 : ((equal(get(G.S36_4966, NM(988), SITE(162853)), TX(15)) && equal(call(G.phase_5058, undefined, nullptr, uint32_t(0)), Value(0.0))) ? 1.0 : 3.0)));
if ((G.holdA_5045 == 4.0)) {
(void)({ const Value t248007[] = {Value(!less(get(get(G.host3_4947, NM(907), SITE(162854)), NM(1366), SITE(162855)), Value(0.0), 1))}; call(G.power_5044, undefined, t248007, uint32_t(1)); });
}
if ((G.holdA_5045 == 1.0)) {
{
if ((equal(get(get(G.host3_4947, NM(907), SITE(162856)), NM(57), SITE(162857)), Value(0.0)) && less(call(G.boxNow_5009, undefined, nullptr, uint32_t(0)), Value(2.0), 0))) {
(void)({ const Value t248008 = G.host3_4947; ({ const Value t248009[] = {TX(4526), made(SHAPE(55), {Value(1.0)})}; invoke(t248008, NM(2174), SITE(162858), t248009, uint32_t(2)); }); });
}
(void)({ const Value t248010 = G.host3_4947; ({ const Value t248011[] = {TX(2552), made(SHAPE(946), {Value(6.0), Value(1.0)})}; invoke(t248010, NM(2174), SITE(162859), t248011, uint32_t(2)); }); });
(void)({ const Value t248012 = G.pa_4948; ({ const Value t248013[] = {Value(0.0), Value(0.8), TX(13475)}; invoke(t248012, NM(935), SITE(162860), t248013, uint32_t(3)); }); });
}
}
if (((G.holdA_5045 == 3.0) && less(get(get(G.host3_4947, NM(907), SITE(162861)), NM(1739), SITE(162862)), Value(4.0), 1))) {
{
(void)(G.holdA_5045 = 5.0);
(void)call(G.handDown_5022, undefined, nullptr, uint32_t(0));
}
} else {
if (((G.holdA_5045 == 3.0) && !equal(get(G.S36_4966, NM(988), SITE(162863)), TX(15)))) {
(void)({ const Value t248014[] = {Value(false)}; call(G.power_5044, undefined, t248014, uint32_t(1)); });
}
}
return undefined;
}
// road 157254
Value w18474(const Call& c) { Globals& G = *now_; (void)c;      
return glue({TX(16331), (truthy(get(G.tour_5129, NM(2236), SITE(163245))) ? glue({TX(16332), (truthy(get(G.tour_5129, NM(2263), SITE(163243))) ? TX(35) : TX(32)), TX(16333), (truthy(get(G.tour_5129, NM(2263), SITE(163244))) ? TX(35) : TX(32)), TX(16334)}) : TX(16335)), TX(15914), (truthy(call(G.burnHow_4979, undefined, nullptr, uint32_t(0))) ? glue({TX(15913), call(G.burnHow_4979, undefined, nullptr, uint32_t(0)), TX(15914)}) : TX(26)), (truthy(get(G.S36_4966, NM(2158), SITE(163250))) ? TX(26) : ({ const Value t248382[] = {TX(16336), TX(16337), G.LANDS4_4090, get(get(G.tour_5129, NM(150), SITE(163246)), NM(62), SITE(163247)), ({ Value t248383 = G.LINES5_4091; element(t248383, get(get(G.tour_5129, NM(150), SITE(163248)), NM(62), SITE(163249))); })}; call(G.ask_5098, undefined, t248382, uint32_t(5)); })), (truthy(get(G.S36_4966, NM(2158), SITE(163254))) ? TX(26) : glue({TX(16338), ({ const Value t248384[] = {TX(16339), ({ const Value t248386 = ({ Value t248385 = G.GO3_4092; element(t248385, get(get(G.tour_5129, NM(150), SITE(163251)), NM(62), SITE(163252))); }); ({ const Value t248387[] = {Value(function(w18475, "", 1, {}, 2))}; invoke(t248386, NM(41), SITE(163253), t248387, uint32_t(1)); }); }), null}; call(G.pick6_5097, undefined, t248384, uint32_t(3)); })})), ({ const Value t248388[] = {TX(16340), TX(16341), listed({TX(16277), TX(16278)}), get(get(G.tour_5129, NM(150), SITE(163255)), NM(555), SITE(163256))}; call(G.ask_5098, undefined, t248388, uint32_t(4)); }), ({ const Value t248389[] = {TX(16342), TX(16343), listed({TX(16277), TX(16344), TX(16345)}), get(get(G.tour_5129, NM(150), SITE(163257)), NM(371), SITE(163258)), TX(16346)}; call(G.ask_5098, undefined, t248389, uint32_t(5)); }), (truthy(get(G.S36_4966, NM(2158), SITE(163259))) ? TX(26) : TX(16347))});
}
// function 157407
Value w18540(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_95677 = c.fn->held_()[0]; const Value code_95676 = c.fn->held_()[1];  Value a2_95679 = c[0]; 
return ({ const bool t248903 = !equal(a2_95679, G.asking_5103); !t248903 ? Value(t248903) : ({ const Value t248901 = ({ const Value t248900[] = {element(m3_95677, a2_95679)}; call(G.codes_4108, undefined, t248900, uint32_t(1)); }); ({ const Value t248902[] = {code_95676}; invoke(t248901, NM(241), SITE(163707), t248902, uint32_t(1)); }); }); });
}
// aBoost 158019
Value w18663(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(call(G.off2_5043, undefined, nullptr, uint32_t(0)))) {
return undefined;
}
if ((equal(get(G.S36_4966, NM(988), SITE(163970)), TX(15)) && equal(call(G.phase_5058, undefined, nullptr, uint32_t(0)), Value(0.0)))) {
(void)call(G.aDown_5046, undefined, nullptr, uint32_t(0));
} else {
(void)f5398(Value(true));
}
return undefined;
}
void endOf53() {}
extern const Place PLACES53[] = {{(const void*)w241, "germanyland.js:137 function"},
{(const void*)w444, "roadcars.js:166 function"},
{(const void*)w520, "figure.js:194 ext"},
{(const void*)f635, "fauna.js:283 leg3"},
{(const void*)f665, "wildkin.js:104 at22"},
{(const void*)f700, "stationroom.js:73 F6"},
{(const void*)w742, "roadstop.js:36 poly"},
{(const void*)w749, "roadstop.js:44 function"},
{(const void*)w787, "restplace.js:40 function"},
{(const void*)w936, "stationlocal.js:121 function"},
{(const void*)g958, "stationlocal.js:127 function"}, {(const void*)w958, "stationlocal.js:127 function"},
{(const void*)w971, "stationlocal.js:137 function"},
{(const void*)w1072, "stationwild.js:33 function"},
{(const void*)g1248, "stationmoonrest.js:9 lob"}, {(const void*)w1248, "stationmoonrest.js:9 lob"},
{(const void*)w1416, "stationlife.js:231 function"},
{(const void*)f1425, "africabeasts.js:95 head5"},
{(const void*)w1498, "carart.js:1188 function"},
{(const void*)w1567, "carart.js:1345 function"},
{(const void*)f1632, "roadcut.js:22 Yb"},
{(const void*)w1742, "roadpaint.js:82 function"},
{(const void*)f1783, "skylight.js:26 mean"},
{(const void*)f1790, "clouds.js:179 heaven"},
{(const void*)w1827, "weatherview.js:22 function"},
{(const void*)f1837, "light.js:103 col"},
{(const void*)w1935, "roadview.js:388 function"},
{(const void*)w2016, "roadview.js:554 function"},
{(const void*)w2090, "roadview.js:690 function"},
{(const void*)w2155, "roadview.js:261 draw"},
{(const void*)f2267, "nevadaview.js:100 footAt"},
{(const void*)w2377, "nevadaland.js:161 has"},
{(const void*)f2496, "africaview.js:110 path4"},
{(const void*)f2525, "stalls.js:45 hung"},
{(const void*)w2528, "stalls.js:51 function"},
{(const void*)f2579, "asiaview.js:124 water3"},
{(const void*)w2580, "asiaview.js:127 function"},
{(const void*)f2615, "asiaview.js:374 dress"}, {(const void*)w2615, "asiaview.js:374 dress"},
{(const void*)w2641, "asiaplaces.js:52 function"},
{(const void*)f2781, "floridaview.js:320 spread2"},
{(const void*)f2829, "floridaplaces.js:122 rooster"},
{(const void*)w2834, "floridaplaces.js:128 function"},
{(const void*)f2971, "mooncity.js:116 t"},
{(const void*)f3083, "moonsky.js:9 bend2"}, {(const void*)w3083, "moonsky.js:9 bend2"},
{(const void*)f3096, "moonsky.js:33 put2"},
{(const void*)f3109, "moonsky.js:77 at11"},
{(const void*)w3111, "moonsky.js:80 function"},
{(const void*)f3126, "moonlockview.js:86 section"},
{(const void*)f3274, "japantokyo.js:50 r"}, {(const void*)w3274, "japantokyo.js:50 r"},
{(const void*)f3331, "japantokyo.js:163 villa_"}, {(const void*)w3331, "japantokyo.js:163 villa_"},
{(const void*)w3449, "japansights.js:90 function"},
{(const void*)w3505, "mould.js:23 function"},
{(const void*)w3584, "form3.js:63 function"},
{(const void*)w3654, "form3.js:115 function"},
{(const void*)w3839, "skin.js:22 function"},
{(const void*)f3882, "solid.js:21 plain8"},
{(const void*)f3883, "solid.js:22 out7"},
{(const void*)w3975, "solid.js:82 function"},
{(const void*)f3988, "solid.js:94 at11"},
{(const void*)w4045, "traffic.js:57 function"},
{(const void*)f4103, "moonview.js:30 h4"},
{(const void*)w4147, "shopwrecks.js:31 function"},
{(const void*)f4168, "scene.js:229 h4"},
{(const void*)f4183, "crash.js:136 P14"},
{(const void*)w4215, "rival.js:13 function"},
{(const void*)f4275, "builder.js:107 page4"}, {(const void*)w4275, "builder.js:107 page4"},
{(const void*)f4292, "builder.js:14 shelf"},
{(const void*)w4436, "career.js:385 function"},
{(const void*)w4529, "career.js:775 function"},
{(const void*)w4702, "shopunder.js:19 function"},
{(const void*)w4769, "shopollie.js:72 function"},
{(const void*)w4800, "shopollie.js:144 function"},
{(const void*)w4890, "shophome.js:64 function"},
{(const void*)w4949, "shopshed.js:123 function"},
{(const void*)f4975, "shopshed.js:162 pushed"},
{(const void*)w5038, "shopshed.js:238 view"},
{(const void*)w5143, "shopacts.js:23 function"},
{(const void*)w5259, "shopdeal.js:26 function"},
{(const void*)w5513, "noise.js:2 S"},
{(const void*)w5551, "motion.js:76 smear"},
{(const void*)w5692, "dials2.js:3 classics"},
{(const void*)w5753, "dials2.js:157 back"},
{(const void*)w5768, "dials2.js:197 live"},
{(const void*)w5770, "dials2.js:202 max"},
{(const void*)w6015, "dials.js:328 rowOf"},
{(const void*)w6045, "dials.js:361 function"},
{(const void*)f6201, "water.js:52 r"},
{(const void*)w6295, "germanchurches.js:36 draw"},
{(const void*)w6327, "germanydom.js:43 over2"},
{(const void*)f6413, "alpsview.js:78 rim4"},
{(const void*)w6442, "alpsview.js:136 langlauf"},
{(const void*)w6478, "germanysights.js:7 chimney"},
{(const void*)f6522, "germanysights.js:102 pil"},
{(const void*)w6582, "germanyland.js:36 saw"},
{(const void*)w6630, "germanyland.js:157 inPit"},
{(const void*)w6662, "germanylittles.js:4 out"},
{(const void*)w6705, "germanylittles.js:76 snackstand"},
{(const void*)w6851, "roadfast.js:24 function"},
{(const void*)w6893, "roadclose.js:12 every"},
{(const void*)w7031, "traffic.js:142 lanes"},
{(const void*)w7046, "figure.js:6 mid2"},
{(const void*)w7143, "figure.js:107 jack"},
{(const void*)w7252, "roadside.js:58 runs"},
{(const void*)w7324, "stationroom.js:26 function"},
{(const void*)w7468, "stationrest.js:34 wc"},
{(const void*)w7566, "stationplays.js:121 function"},
{(const void*)w7712, "stationlife.js:194 function"},
{(const void*)w7934, "carpipes.js:18 function"},
{(const void*)w7982, "carart.js:1333 lumOf"},
{(const void*)w8020, "roadage.js:56 section"},
{(const void*)w8052, "roadage.js:91 throwN"},
{(const void*)w8151, "cloudpaint.js:157 fog"},
{(const void*)w8201, "clouds.js:146 work"},
{(const void*)w8244, "wild.js:16 when"},
{(const void*)w8253, "wild.js:30 paint"},
{(const void*)w8484, "roadview.js:112 function"},
{(const void*)w8520, "alpssights.js:29 villa"},
{(const void*)f8561, "alpssights.js:92 ink"},
{(const void*)w8623, "alpsvillage.js:83 open2"},
{(const void*)w8734, "alpslittles.js:56 function"},
{(const void*)w8753, "alps.js:4 cold"},
{(const void*)w8775, "alps.js:79 room"},
{(const void*)w8967, "nevadaland.js:26 blob"},
{(const void*)w9064, "nevadathird.js:20 species"},
{(const void*)w9073, "nevadasights.js:6 kit3"},
{(const void*)w9110, "nevadasights.js:47 function"},
{(const void*)w9134, "nevadasights.js:77 framing"},
{(const void*)w9185, "nevadasights.js:133 function"},
{(const void*)w9198, "nevadasights.js:150 loghill"},
{(const void*)w9266, "nevadalittles.js:66 cairns"},
{(const void*)w9288, "nevadalittles.js:97 lemonade"},
{(const void*)w9297, "nevadalittles.js:106 boattrailer"},
{(const void*)f9417, "nevadacity.js:101 wing2"},
{(const void*)w9486, "africaplants.js:30 protea"},
{(const void*)w9489, "africaplants.js:32 thorn"},
{(const void*)w9508, "africaplants.js:32 papyrus"},
{(const void*)w9564, "africalittles.js:44 hyenas"},
{(const void*)w9584, "africalittles.js:56 function"},
{(const void*)w9595, "africalittles.js:65 function"},
{(const void*)w9610, "africalittles.js:77 function"},
{(const void*)w9657, "africaview.js:29 function"},
{(const void*)w9689, "africaview.js:57 market"},
{(const void*)f9698, "africaview.js:63 top2"},
{(const void*)w9736, "stalls.js:14 function"},
{(const void*)w9776, "africamarket.js:17 cloth"},
{(const void*)w9865, "asiaview.js:47 jungle"},
{(const void*)w10021, "asiaplaces.js:84 silk"},
{(const void*)w10072, "asiaplaces.js:201 function"},
{(const void*)w10124, "africaplaces.js:17 ridge3"},
{(const void*)w10152, "africaplaces.js:130 function"},
{(const void*)w10180, "africaplaces.js:160 function"},
{(const void*)f10193, "africaplaces.js:176 teeth"},
{(const void*)w10225, "africaplaces.js:217 pounding"},
{(const void*)w10250, "africa.js:14 function"},
{(const void*)w10253, "africa.js:20 stream2"},
{(const void*)w10266, "africa.js:47 snow"},
{(const void*)w10306, "asiabazaar.js:8 sit"},
{(const void*)w10352, "asiabazaar.js:52 function"},
{(const void*)w10366, "asiabazaar.js:68 function"},
{(const void*)w10415, "asia.js:96 species"},
{(const void*)w10430, "floridaview.js:12 float"},
{(const void*)w10475, "floridaview.js:145 cruiser"},
{(const void*)w10481, "floridaview.js:154 bannerplane"},
{(const void*)w10617, "floridaview.js:351 roof"},
{(const void*)w10730, "floridaplaces.js:220 canefire"},
{(const void*)w10757, "floridaplaces.js:240 function"},
{(const void*)w10758, "floridaplaces.js:242 minigolf"},
{(const void*)w10782, "floridaplaces.js:274 coffeewindow"},
{(const void*)w10810, "floridacity.js:9 function"},
{(const void*)w10815, "floridacity.js:25 small6"},
{(const void*)w10839, "florida.js:5 warm10"},
{(const void*)w10875, "florida.js:76 function"},
{(const void*)w10914, "moonlock.js:28 function"},
{(const void*)w11073, "moontown.js:104 basket"},
{(const void*)w11380, "japankit.js:15 sakura"},
{(const void*)w11392, "japankit.js:16 fireworks"},
{(const void*)w11406, "japankit.js:45 lit4"},
{(const void*)w11589, "japanplaces.js:63 squidboats"},
{(const void*)w11702, "japanlittles.js:92 policebox"},
{(const void*)w11786, "japan.js:4 day16"},
{(const void*)w11811, "japan.js:32 alp"},
{(const void*)w11838, "track.js:14 at"},
{(const void*)w11868, "stamps.js:30 noon"},
{(const void*)w11964, "backs.js:15 backsOf"},
{(const void*)f12023, "moon.js:43 F6"}, {(const void*)w12023, "moon.js:43 F6"},
{(const void*)w12043, "moon.js:65 function"},
{(const void*)w12278, "form3.js:11 far4"},
{(const void*)w12286, "form3.js:67 lean2"},
{(const void*)w12347, "loose.js:23 aside2"},
{(const void*)f12348, "loose.js:23 h4"},
{(const void*)w12367, "scene.js:7 levelAt"},
{(const void*)f12462, "scene.js:107 m3"},
{(const void*)w12480, "scene.js:128 o"},
{(const void*)f12607, "sky.js:70 r"},
{(const void*)w12711, "traffic.js:136 back"},
{(const void*)w12752, "traffic.js:227 back"},
{(const void*)w12768, "traffic.js:253 function"},
{(const void*)w12774, "traffic.js:260 nose"},
{(const void*)w12813, "traffic.js:308 back"},
{(const void*)w12864, "traffic.js:415 back"},
{(const void*)w12955, "traffic.js:571 first"},
{(const void*)w13025, "traffic.js:667 back"},
{(const void*)w13235, "street.js:4 sym"},
{(const void*)w13252, "street.js:90 dash"},
{(const void*)w13267, "street.js:246 bonnet"},
{(const void*)w13302, "street.js:544 draw"},
{(const void*)w13336, "icons.js:160 dash"},
{(const void*)w13479, "cars2.js:396 rear"},
{(const void*)w13592, "maker.js:10 free"},
{(const void*)w13595, "maker.js:14 constructor"},
{(const void*)w13665, "moonview.js:5 sh"},
{(const void*)w13822, "view.js:64 function"},
{(const void*)w13860, "clocks.js:7 rgb5"},
{(const void*)w13911, "clocks.js:205 norm2"},
{(const void*)w13936, "clocks.js:231 angle"},
{(const void*)w13942, "clocks.js:244 function"},
{(const void*)w13999, "room.js:45 gap"},
{(const void*)w14110, "cab.js:5 hex8"},
{(const void*)w14124, "cab.js:20 css"},
{(const void*)w14168, "shopwrecks.js:1 hung"},
{(const void*)w14207, "shopthings.js:1 fires"},
{(const void*)w14274, "shopthings.js:54 function"},
{(const void*)w14337, "shopthings.js:135 function"},
{(const void*)w14381, "shopwrecks.js:96 plan"},
{(const void*)w14528, "scene.js:478 canopy"},
{(const void*)w14534, "scene.js:518 wall"},
{(const void*)f14550, "scene.js:582 X"},
{(const void*)w14638, "ride.js:14 waits"},
{(const void*)w14709, "profile.js:4 pre"},
{(const void*)w14715, "profile.js:10 list"},
{(const void*)w14743, "garage.js:35 show3"},
{(const void*)w14800, "crowd.js:55 love"},
{(const void*)w14825, "crowd.js:154 function"},
{(const void*)w14856, "crowd.js:241 function"},
{(const void*)w14921, "surroundlife.js:28 function"},
{(const void*)w15090, "surroundlife.js:200 function"},
{(const void*)w15225, "surround.js:137 function"},
{(const void*)w15351, "station.js:13 landOf2"},
{(const void*)w15380, "station.js:86 where"},
{(const void*)f15428, "station.js:162 F6"},
{(const void*)w15444, "station.js:207 function"},
{(const void*)w15521, "announcer.js:57 function"},
{(const void*)w15621, "venue.js:7 function"},
{(const void*)f15751, "tour.js:169 lay2"},
{(const void*)f15760, "tour.js:181 need3"},
{(const void*)w15775, "pad.js:11 codes"},
{(const void*)f15802, "pad.js:50 on13"},
{(const void*)w15866, "career.js:179 plus"},
{(const void*)w15945, "career.js:379 useLands"},
{(const void*)w15968, "career.js:447 title"},
{(const void*)w16000, "career.js:456 text"},
{(const void*)w16070, "career.js:523 sell"},
{(const void*)w16076, "career.js:530 look"},
{(const void*)w16091, "career.js:545 runin"},
{(const void*)w16234, "career.js:912 function"},
{(const void*)w16269, "career.js:926 function"},
{(const void*)w16299, "career.js:946 function"},
{(const void*)w16339, "careerrun.js:35 drive"},
{(const void*)w16346, "careerrun.js:49 far"},
{(const void*)w16420, "shoprudy.js:70 function"},
{(const void*)w16573, "shopollie.js:37 function"},
{(const void*)w16679, "shopollie.js:181 function"},
{(const void*)w16725, "shophome.js:1 has"},
{(const void*)w16734, "shophome.js:1 things"},
{(const void*)w16765, "shopdrive.js:58 function"},
{(const void*)w16779, "shopdrive.js:64 function"},
{(const void*)w16799, "shophome.js:8 function"},
{(const void*)w16993, "shopshed.js:94 what"},
{(const void*)w17056, "shopshed.js:244 wrecked"},
{(const void*)w17090, "shopacts.js:170 clutch"},
{(const void*)w17171, "shoplife.js:38 function"},
{(const void*)w17200, "shoplife.js:48 function"},
{(const void*)w17224, "shoplife.js:57 function"},
{(const void*)w17228, "shoplife.js:61 function"},
{(const void*)w17274, "shopsound.js:30 function"},
{(const void*)w17384, "shop.js:92 function"},
{(const void*)w17667, "firstplaces.js:162 function"},
{(const void*)w17690, "firstevening.js:47 function"},
{(const void*)w17724, "firstevening.js:129 function"},
{(const void*)w17762, "firstevening.js:176 face4"},
{(const void*)w17783, "firstevening.js:187 P14"},
{(const void*)w17802, "tin.js:43 begin"},
{(const void*)f17876, "lastweek.js:65 lit6"},
{(const void*)w17897, "weekcard.js:26 walk3"},
{(const void*)w18137, "careerview.js:64 bars4"},
{(const void*)w18237, "careerview.js:187 function"},
{(const void*)w18295, "careerview.js:244 function"},
{(const void*)w18296, "careerview.js:247 function"},
{(const void*)w18329, "main.js:84 welcome"},
{(const void*)w18352, "main.js:197 press2"},
{(const void*)w18367, "main.js:214 function"},
{(const void*)w18386, "main.js:230 aDown"},
{(const void*)w18474, "main.js:301 road"},
{(const void*)w18540, "main.js:352 function"},
{(const void*)w18663, "main.js:436 aBoost"},
{(const void*)endOf53, nullptr}};
extern const size_t PLACED53 = sizeof PLACES53 / sizeof(Place);
