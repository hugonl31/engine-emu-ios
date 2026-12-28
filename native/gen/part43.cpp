#include "game.hpp"
// quick 1653
Value f21(Value x_6296, Value t_6297, double v_6298, Value unit2_6299, Value l_6300, Value y_6301, Value hot3_6302) { Globals& G = *now_; 
(void)({ const Value t159 = x_6296; invoke(t159, NM(54), SITE(113), nullptr, uint32_t(0)); });
(void)({ const Value t160 = TX(37); set(x_6296, NM(55), t160, SITE(114)); t160; });
(void)({ const double t161 = 6.0; set(x_6296, NM(56), Value(t161), SITE(115)); t161; });
(void)({ Value t163 = (equal(get(t_6297, NM(57), SITE(118)), Value((-1.0))) ? TX(38) : (!truthy(get(t_6297, NM(57), SITE(117))) ? TX(39) : get(t_6297, NM(57), SITE(116)))); Value t164 = add(l_6300, Value(9.0)); Value t165 = ({ const Value t162[] = {Value(25.0), Value(600.0)}; call(G.F_113, undefined, t162, uint32_t(2)); }); f19(x_6296, t163, t164, y_6301, t165, (truthy(hot3_6302) ? get(G.C_112, NM(58), SITE(119)) : get(G.C_112, NM(59), SITE(120))), TX(34)); });
(void)({ Value t167 = add(l_6300, Value(86.0)); Value t168 = ({ const Value t166[] = {Value(37.0), Value(600.0)}; call(G.F_113, undefined, t166, uint32_t(2)); }); f19(x_6296, Value(v_6298), t167, y_6301, t168, get(G.C_112, NM(60), SITE(121)), undefined); });
(void)({ const Value t170 = ({ const Value t169[] = {Value(12.5), Value(500.0)}; call(G.F_113, undefined, t169, uint32_t(2)); }); set(x_6296, NM(48), t170, SITE(122)); t170; });
(void)({ const Value t171 = get(G.C_112, NM(59), SITE(123)); set(x_6296, NM(49), t171, SITE(124)); t171; });
(void)({ const Value t172 = TX(35); set(x_6296, NM(52), t172, SITE(125)); t172; });
(void)({ const Value t173 = x_6296; ({ const Value t174[] = {unit2_6299, add(l_6300, Value(90.0)), y_6301}; invoke(t173, NM(53), SITE(126), t174, uint32_t(3)); }); });
(void)({ const Value t175 = x_6296; invoke(t175, NM(61), SITE(127), nullptr, uint32_t(0)); });
return undefined;
}
// function 7266
Value w24(const Call& c) { Globals& G = *now_; (void)c;   const Value seed2_6314 = c.fn->held_()[0]; const Value j_6313 = c.fn->held_()[1]; const double k_6316 = num(c.fn->held_()[2]);  Value e_6317 = c[0]; 
return ({ const Value t181[] = {Value((({ double t182 = double(i32(num(seed2_6314)) | i32(0.0)); (t182 + (97.0 * num(e_6317))); }) + 33.0)), j_6313, Value(k_6316)}; call(G.hash_28, undefined, t181, uint32_t(3)); });
}
// function 7923
Value w34(const Call& c) { (void)c;     Value q2_6418 = c[0]; 
return q2_6418;
}
// leg3 8041
Value f51(Value q2_6469, Value far6_6470, Value hx7_6383, Value h4_6382, Value P14_6380, bool going2_6379, Value bone2_6398, Value shorts_6405, Value o_6372, Value skin2_6392, Value tr_6390, bool big3_6381, Value tint4_6377, Value shoe_6393, Box* few_6394, Value got_6395, Value c2_6368, Value line8_6378, double w_6375) { Globals& G = *now_; 
Value a2_6471 = listed({add(hx7_6383, Value((truthy(far6_6470) ? (-0.02) : 0.02))), h4_6382}); Value b_6472 = (truthy(get(P14_6380, NM(106), SITE(405))) ? listed({add(element(q2_6469, 0.0), hx7_6383), add(h4_6382, element(q2_6469, 1.0))}) : listed({add(element(q2_6469, 0.0), Value((going2_6379 ? 0.0 : 0.0))), add(element(q2_6469, 1.0), Value(0.05))})); const Value t583 = listOf(({ const Value t581[] = {a2_6471, b_6472, Value(0.432), Value(0.422), Value((truthy(({ const Value t582 = get(P14_6380, NM(163), SITE(406)); !truthy(t582) ? t582 : Value(!truthy(far6_6470)); })) ? 1.0 : 1.0))}; call(G.joint_254, undefined, t581, uint32_t(5)); })); Value kn_6473 = element(t583, 0.0); Value ft_6474 = element(t583, 1.0);
if (less(get(P14_6380, NM(109), SITE(407)), Value(1.2), 1)) {
{
(void)({ const Value t585 = ({ const Value t584[] = {element(a2_6471, 0.0), element(ft_6474, 0.0), Value(0.5)}; call(G.mix3_247, undefined, t584, uint32_t(3)); }); put(kn_6473, Value(0.0), t585); t585; });
(void)({ const Value t587 = add(({ const Value t586[] = {element(a2_6471, 1.0), element(ft_6474, 1.0), Value(0.5)}; call(G.mix3_247, undefined, t586, uint32_t(3)); }), Value(0.02)); put(kn_6473, Value(1.0), t587); t587; });
}
}
(void)({ Value t590 = listed({a2_6471, kn_6473, ft_6474}); f44(t590, Value(0.125), (truthy(({ const Value t589 = shorts_6405; truthy(t589) ? t589 : ({ const Value t588 = get(o_6372, NM(144), SITE(408)); !truthy(t588) ? t588 : Value(!truthy(get(o_6372, NM(112), SITE(409)))); }); })) ? skin2_6392 : tr_6390), few_6394, got_6395, c2_6368, big3_6381, line8_6378, w_6375); });
if (truthy(({ const Value t595 = ({ const Value t594 = ({ Value t592; t592 = ({ const Value t593 = get(o_6372, NM(112), SITE(410)); if (t593.none()) goto L591; get(t593, NM(164), SITE(411)); }); L591: t592; }); !truthy(t594) ? t594 : Value(!truthy(far6_6470)); }); !truthy(t595) ? t595 : Value(big3_6381); }))) {
(void)({ Value t597 = listed({a2_6471, kn_6473, ft_6474}); f46(t597, 0.03, ({ const Value t596[] = {get(get(o_6372, NM(112), SITE(412)), NM(164), SITE(413))}; call(tint4_6377, undefined, t596, uint32_t(1)); }), c2_6368, w_6375); });
}
if (truthy(shorts_6405)) {
(void)f44(listed({a2_6471, ({ const Value t598[] = {a2_6471, kn_6473, Value(0.9)}; call(G.mid2_250, undefined, t598, uint32_t(3)); })}), Value(0.15), tr_6390, few_6394, got_6395, c2_6368, big3_6381, line8_6378, w_6375);
}
(void)f44(listed({ft_6474, listed({({ Value t599 = element(ft_6474, 0.0); add(t599, Value((truthy(get(P14_6380, NM(106), SITE(414))) ? 0.0 : 0.11))); }), ({ Value t600 = element(ft_6474, 1.0); add(t600, Value((truthy(get(P14_6380, NM(106), SITE(415))) ? 0.1 : (-0.01)))); })})}), Value(0.07), shoe_6393, few_6394, got_6395, c2_6368, big3_6381, line8_6378, w_6375);
return undefined;
}
// bowl 8392
Value w78(const Call& c) { (void)c;   const Value area5_6523 = c.fn->held_()[0]; const Value x_6528 = c.fn->held_()[1]; const Value y_6529 = c.fn->held_()[2]; const Value tint4_6520 = c.fn->held_()[3];   
return ({ const Value t919[] = {listed({listed({Value((num(x_6528) - 0.08)), add(y_6529, Value(0.03))}), listed({add(x_6528, Value(0.1)), add(y_6529, Value(0.03))}), listed({add(x_6528, Value(0.06)), Value((num(y_6529) - 0.05))}), listed({Value((num(x_6528) - 0.04)), Value((num(y_6529) - 0.05))})}), ({ const Value t920[] = {TX(89)}; call(tint4_6520, undefined, t920, uint32_t(1)); })}; call(area5_6523, undefined, t919, uint32_t(2)); });
}
// sun 15766
Value f357(Value q2_8359, Value K_8331, Value dim6_8344, Value css11_8337, Value mixc12_8338, Value o_8335, Value L2_8339) { 
return (less(get(K_8331, NM(445), SITE(2822)), Value(0.3), 1) ? f356(listed({Value(222.0), Value(229.0), Value(236.0)}), css11_8337, mixc12_8338, K_8331, o_8335, L2_8339) : ({ const Value t4569[] = {({ const Value t4570[] = {({ const Value t4571 = K_8331; ({ const Value t4572[] = {get(o_8335, NM(298), SITE(2817)), ({ const Value t4573 = L2_8339; ({ const Value t4574[] = {q2_8359}; invoke(t4573, NM(493), SITE(2818), t4574, uint32_t(1)); }); })}; invoke(t4571, NM(408), SITE(2819), t4572, uint32_t(2)); }); }), get(L2_8339, NM(287), SITE(2820)), Value((0.2 + (0.5 * (1.0 - num(get(L2_8339, NM(389), SITE(2821)))))))}; call(mixc12_8338, undefined, t4570, uint32_t(3)); })}; call(css11_8337, undefined, t4569, uint32_t(1)); }));
}
// function 15877
Value w366(const Call& c) { (void)c;     Value v_8421 = c[0]; 
return Value((num(v_8421) * 0.78));
}
// function 18122
Value w409(const Call& c) { (void)c;   Box* a2_8799 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value t_8802 = c[0]; 
return Value((({ Value t5585 = add(a2_8799->v, Value(900.0)); less(t5585, element(t_8802, 0.0), 1); }) && ({ double t5586 = (num(a2_8799->v) - 900.0); less(Value(t5586), element(t_8802, 1.0), 0); })));
}
// made4 18378
Value f498(Value s2_9075, Box* find_8581, Box* here3_8580, Box* journeys9_8551, Box* JOURNEYS_8545, Box* seed2_8541, Box* N8_8559, Box* chapters_8553, Box* build7_8577) { 
Value c2_9076 = f486(s2_9075, here3_8580, journeys9_8551, JOURNEYS_8545, seed2_8541, N8_8559, chapters_8553, build7_8577); Value l_9077 = get(c2_9076, NM(579), SITE(3718)); double x_9078 = (num(s2_9075) - num(get(c2_9076, NM(467), SITE(3719))));
double i_9079 = (num(lengthOf(l_9077, SITE(3720))) - 1.0);
while (((i_9079 > 0.0) && less(get(element(l_9077, i_9079), NM(0), SITE(3721)), Value(x_9078), 1))) {
(i_9079 = (i_9079 - 1.0));
}
return ({ const Value t5922 = get(element(l_9077, i_9079), NM(20), SITE(3722)); truthy(t5922) ? t5922 : (equal(get(element(l_9077, i_9079), NM(18), SITE(3723)), TX(332)) ? TX(332) : TX(6)); });
}
Value w498(const Call& c) { (void)c; Box* find_8581 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_8580 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_8551 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_8545 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_8541 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_8559 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_8553 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build7_8577 = reinterpret_cast<Box*>(c.fn->held_()[7].b); return Value(f498(c[0], find_8581, here3_8580, journeys9_8551, JOURNEYS_8545, seed2_8541, N8_8559, chapters_8553, build7_8577)); }
// tail3 23393
Value f610(Value q2_9904, Value R3_9953, bool step3_9912, double ph_9938, Value T4_9911, Value id_9910, bool fine_9913, Value itch_9930, Value o_9903, double tilt2_9948, double m3_9907, Value base9_9921, Box* c2_9898, Value pat_9922, Value other2_9923, Value al_9936, Value line8_9917, double lw_9916, bool near11_9914) { Globals& G = *now_; 
Value t_10085 = get(q2_9904, NM(171), SITE(5333)); Value p_10086 = ({ Arr* t8218 = array(1); spread(t8218, get(t_10085, NM(702), SITE(5334))); const Value t8218r = call(R3_9953, undefined, t8218->a, uint32_t(t8218->n)); keep(t8218); t8218r; });
const Value t8219 = listOf(get(t_10085, NM(285), SITE(5335))); Value dx_10087 = element(t8219, 0.0); Value dy_10088 = element(t8219, 1.0);
double sw_10089 = ({ double t8226 = (step3_9912 ? (0.12 * num(({ const Value t8220[] = {Value((ph_9938 * G.TAU16_710))}; call(G.sin3_711, undefined, t8220, uint32_t(1)); }))) : 0.0); (t8226 + (truthy(get(t_10085, NM(766), SITE(5338))) ? (0.3 * num(({ const Value t8221[] = {add(Value((num(T4_9911) * 1.6)), id_9910)}; call(G.sin3_711, undefined, t8221, uint32_t(1)); }))) : (fine_9913 ? (({ Value t8225 = ({ const Value t8222[] = {T4_9911, id_9910, Value(7.3), Value(0.55), Value(0.2), Value(0.7), Value(0.05), Value(7.0)}; call(G.spell_750, undefined, t8222, uint32_t(8)); }); (num(t8225) * num(({ const Value t8223[] = {Value((num(T4_9911) * (truthy(({ const Value t8224 = get(t_10085, NM(765), SITE(5336)); truthy(t8224) ? t8224 : get(t_10085, NM(167), SITE(5337)); })) ? 5.0 : 9.0)))}; call(G.sin3_711, undefined, t8223, uint32_t(1)); }))); }) * 0.5) : 0.0))); }); double wagd_10090 = (truthy(({ const Value t8230 = ({ const Value t8229 = get(q2_9904, NM(767), SITE(5340)); !truthy(t8229) ? t8229 : Value(!step3_9912); }); !truthy(t8230) ? t8230 : Value(!truthy(itch_9930)); })) ? (num(({ const Value t8227[] = {Value((num(({ const Value t8228 = get(o_9903, NM(730), SITE(5339)); truthy(t8228) ? t8228 : Value(0.0); })) * 1.7))}; call(G.sin3_711, undefined, t8227, uint32_t(1)); })) * 0.16) : 0.0); double a2_10091 = (sw_10089 + wagd_10090); Value l_10092 = ({ const Value t8231[] = {dx_10087, dy_10088}; call(G.hypot3_718, undefined, t8231, uint32_t(2)); }); Value b_10093 = ({ Value t8233 = add(add(({ const Value t8232[] = {dy_10088, dx_10087}; call(G.atan2_717, undefined, t8232, uint32_t(2)); }), Value(a2_10091)), Value((tilt2_9948 * 0.6))); add(t8233, Value((truthy(get(o_9903, NM(738), SITE(5341))) ? (-0.5) : 0.0))); }); Value ex_10094 = ({ Value t8235 = element(p_10086, 0.0); add(t8235, Value((num(({ const Value t8234[] = {b_10093}; call(G.cos3_712, undefined, t8234, uint32_t(1)); })) * num(l_10092)))); }); Value ey_10095 = ({ const Value t8236[] = {Value(0.03), ({ Value t8238 = element(p_10086, 1.0); add(t8238, Value((num(({ const Value t8237[] = {b_10093}; call(G.sin3_711, undefined, t8237, uint32_t(1)); })) * num(l_10092)))); })}; call(G.max3_714, undefined, t8236, uint32_t(2)); }); double mx_10096 = ({ Value t8240 = ({ Value t8239 = element(p_10086, 0.0); add(t8239, Value((num(dx_10087) * 0.5))); }); (num(t8240) - (less(dy_10088, Value(0.0), 0) ? 0.08 : 0.0)); }); Value my_10097 = ({ Value t8242 = ({ Value t8241 = element(p_10086, 1.0); add(t8241, Value((num(dy_10088) * 0.5))); }); add(t8242, Value((less(dy_10088, Value(0.0), 0) ? 0.04 : 0.0))); });
Value w_10098 = ({ const Value t8243[] = {get(t_10085, NM(32), SITE(5342)), Value((0.7 / m3_9907))}; call(G.max3_714, undefined, t8243, uint32_t(2)); });
(void)({ const Value t8244 = base9_9921; set(c2_9898->v, NM(146), t8244, SITE(5343)); t8244; });
(void)({ const Value t8245 = base9_9921; set(c2_9898->v, NM(49), t8245, SITE(5344)); t8245; });
if (truthy(({ const Value t8248 = ({ const Value t8247 = ({ const Value t8246 = get(t_10085, NM(768), SITE(5345)); truthy(t8246) ? t8246 : get(t_10085, NM(167), SITE(5346)); }); truthy(t8247) ? t8247 : get(t_10085, NM(754), SITE(5347)); }); truthy(t8248) ? t8248 : get(t_10085, NM(104), SITE(5348)); }))) {
{
Value n3_10099 = listed({Value((-(num(ey_10095) - num(element(p_10086, 1.0))))), Value((num(ex_10094) - num(element(p_10086, 0.0))))}); Value d_10100 = ({ const Value t8250 = ({ Arr* t8249 = array(1); spread(t8249, n3_10099); const Value t8249r = call(G.hypot3_718, undefined, t8249->a, uint32_t(t8249->n)); keep(t8249); t8249r; }); truthy(t8250) ? t8250 : Value(1.0); }); double u_10101 = ((num(element(n3_10099, 0.0)) / num(d_10100)) * num(w_10098)); double v_10102 = ((num(element(n3_10099, 1.0)) / num(d_10100)) * num(w_10098));
(void)({ const Value t8251 = c2_9898->v; invoke(t8251, NM(148), SITE(5349), nullptr, uint32_t(0)); });
(void)({ const Value t8252 = c2_9898->v; ({ const Value t8253[] = {add(element(p_10086, 0.0), Value(0.06)), element(p_10086, 1.0)}; invoke(t8252, NM(149), SITE(5350), t8253, uint32_t(2)); }); });
(void)({ const Value t8254 = c2_9898->v; ({ const Value t8255[] = {Value((mx_10096 + (u_10101 * 1.5))), add(my_10097, Value((v_10102 * 1.5))), ex_10094, ey_10095}; invoke(t8254, NM(157), SITE(5351), t8255, uint32_t(4)); }); });
(void)({ const Value t8256 = c2_9898->v; ({ const Value t8257[] = {Value((mx_10096 - (u_10101 * 1.5))), Value((num(my_10097) - (v_10102 * 1.5))), add(element(p_10086, 0.0), Value(0.05)), Value((num(element(p_10086, 1.0)) - 0.05))}; invoke(t8256, NM(157), SITE(5352), t8257, uint32_t(4)); }); });
(void)({ const Value t8258 = c2_9898->v; invoke(t8258, NM(158), SITE(5353), nullptr, uint32_t(0)); });
(void)({ Value t8261 = c2_9898->v; ({ const Value t8260 = (truthy(get(t_10085, NM(167), SITE(5354))) ? (equal(pat_9922, TX(479)) ? other2_9923 : ({ const Value t8259[] = {base9_9921, TX(459), Value((equal(pat_9922, TX(464)) ? 0.2 : 0.6))}; call(G.blend2_725, undefined, t8259, uint32_t(3)); })) : base9_9921); set(t8261, NM(49), t8260, SITE(5355)); t8260; }); });
if (fine_9913) {
{
(void)({ Value t8263 = c2_9898->v; ({ const double t8262 = (num(al_9936) * 0.55); set(t8263, NM(72), Value(t8262), SITE(5356)); t8262; }); });
(void)({ const Value t8264 = line8_9917; set(c2_9898->v, NM(146), t8264, SITE(5357)); t8264; });
(void)({ const double t8265 = (lw_9916 * 2.0); set(c2_9898->v, NM(147), Value(t8265), SITE(5358)); t8265; });
(void)({ const Value t8266 = c2_9898->v; invoke(t8266, NM(150), SITE(5359), nullptr, uint32_t(0)); });
(void)({ const Value t8267 = al_9936; set(c2_9898->v, NM(72), t8267, SITE(5360)); t8267; });
}
}
(void)({ const Value t8268 = c2_9898->v; invoke(t8268, NM(74), SITE(5361), nullptr, uint32_t(0)); });
if (truthy(({ const Value t8269 = get(t_10085, NM(769), SITE(5362)); !truthy(t8269) ? t8269 : Value(fine_9913); }))) {
{
(void)({ const Value t8270 = c2_9898->v; invoke(t8270, NM(54), SITE(5363), nullptr, uint32_t(0)); });
(void)({ const Value t8271 = c2_9898->v; invoke(t8271, NM(414), SITE(5364), nullptr, uint32_t(0)); });
(void)({ const Value t8272 = c2_9898->v; invoke(t8272, NM(148), SITE(5365), nullptr, uint32_t(0)); });
(void)({ const Value t8273 = c2_9898->v; ({ const Value t8274[] = {ex_10094, ey_10095, Value((num(l_10092) * 0.3)), Value(0.0), Value(G.TAU16_710)}; invoke(t8273, NM(162), SITE(5366), t8274, uint32_t(5)); }); });
(void)({ Value t8278 = c2_9898->v; ({ const Value t8277 = (truthy(get(o_9903, NM(91), SITE(5370))) ? ({ const Value t8275 = o_9903; ({ const Value t8276[] = {get(t_10085, NM(769), SITE(5367))}; invoke(t8275, NM(91), SITE(5368), t8276, uint32_t(1)); }); }) : get(t_10085, NM(769), SITE(5369))); set(t8278, NM(49), t8277, SITE(5371)); t8277; }); });
(void)({ const Value t8279 = c2_9898->v; invoke(t8279, NM(74), SITE(5372), nullptr, uint32_t(0)); });
(void)({ const Value t8280 = c2_9898->v; invoke(t8280, NM(61), SITE(5373), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t8281 = get(t_10085, NM(348), SITE(5374)); !truthy(t8281) ? t8281 : Value(fine_9913); }))) {
{
(void)({ const Value t8282 = c2_9898->v; invoke(t8282, NM(54), SITE(5375), nullptr, uint32_t(0)); });
(void)({ const Value t8283 = c2_9898->v; invoke(t8283, NM(414), SITE(5376), nullptr, uint32_t(0)); });
(void)({ Value t8286 = c2_9898->v; ({ const Value t8285 = ({ const Value t8284[] = {base9_9921, TX(459), Value(0.7)}; call(G.blend2_725, undefined, t8284, uint32_t(3)); }); set(t8286, NM(146), t8285, SITE(5377)); t8285; }); });
(void)({ Value t8288 = c2_9898->v; ({ const double t8287 = (num(l_10092) * 0.09); set(t8288, NM(147), Value(t8287), SITE(5378)); t8287; }); });
{ double i_10103 = 1.0;
for (; (i_10103 < 6.0); (i_10103 = (i_10103 + 1.0))) {
{
double f3_10104 = (i_10103 / 5.4); Value X_10105 = ({ const Value t8290[] = {element(p_10086, 0.0), ex_10094, Value(f3_10104)}; call(G.mix_25, undefined, t8290, uint32_t(3)); }); Value Y_10106 = ({ const Value t8291[] = {element(p_10086, 1.0), ey_10095, Value(f3_10104)}; call(G.mix_25, undefined, t8291, uint32_t(3)); });
(void)({ const Value t8292 = c2_9898->v; invoke(t8292, NM(148), SITE(5379), nullptr, uint32_t(0)); });
(void)({ const Value t8293 = c2_9898->v; ({ const Value t8294[] = {add(X_10105, Value((u_10101 * 2.4))), add(Y_10106, Value((v_10102 * 2.4)))}; invoke(t8293, NM(149), SITE(5380), t8294, uint32_t(2)); }); });
(void)({ const Value t8295 = c2_9898->v; ({ const Value t8296[] = {Value((num(X_10105) - (u_10101 * 2.4))), Value((num(Y_10106) - (v_10102 * 2.4)))}; invoke(t8295, NM(62), SITE(5381), t8296, uint32_t(2)); }); });
(void)({ const Value t8297 = c2_9898->v; invoke(t8297, NM(150), SITE(5382), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t8298 = c2_9898->v; invoke(t8298, NM(61), SITE(5383), nullptr, uint32_t(0)); });
}
}
return undefined;
}
}
if (truthy(get(t_10085, NM(450), SITE(5384)))) {
{
(void)({ const Value t8299 = c2_9898->v; invoke(t8299, NM(148), SITE(5385), nullptr, uint32_t(0)); });
(void)({ const Value t8300 = c2_9898->v; ({ const Value t8301[] = {add(element(p_10086, 0.0), Value(0.06)), add(element(p_10086, 1.0), Value(0.12)), Value(0.12), Value((-2.4)), Value(1.9)}; invoke(t8300, NM(162), SITE(5386), t8301, uint32_t(5)); }); });
(void)({ Value t8303 = c2_9898->v; ({ const double t8302 = (num(w_10098) * 1.6); set(t8303, NM(147), Value(t8302), SITE(5387)); t8302; }); });
(void)({ const Value t8304 = c2_9898->v; invoke(t8304, NM(150), SITE(5388), nullptr, uint32_t(0)); });
if (near11_9914) {
{
(void)({ const Value t8305 = c2_9898->v; invoke(t8305, NM(148), SITE(5389), nullptr, uint32_t(0)); });
(void)({ const Value t8306 = c2_9898->v; ({ const Value t8307[] = {add(element(p_10086, 0.0), Value(0.06)), add(element(p_10086, 1.0), Value(0.12)), Value(0.1), Value((-1.2)), Value(1.4)}; invoke(t8306, NM(162), SITE(5390), t8307, uint32_t(5)); }); });
(void)({ const Value t8308 = other2_9923; set(c2_9898->v, NM(146), t8308, SITE(5391)); t8308; });
(void)({ Value t8310 = c2_9898->v; ({ const double t8309 = (num(w_10098) * 0.6); set(t8310, NM(147), Value(t8309), SITE(5392)); t8309; }); });
(void)({ const Value t8311 = c2_9898->v; invoke(t8311, NM(150), SITE(5393), nullptr, uint32_t(0)); });
}
}
return undefined;
}
}
if (truthy(get(t_10085, NM(770), SITE(5394)))) {
{
(void)({ const Value t8312 = c2_9898->v; invoke(t8312, NM(148), SITE(5395), nullptr, uint32_t(0)); });
(void)({ const Value t8313 = c2_9898->v; ({ const Value t8314[] = {add(element(p_10086, 0.0), Value(0.03)), element(p_10086, 1.0)}; invoke(t8313, NM(149), SITE(5396), t8314, uint32_t(2)); }); });
(void)({ const Value t8315 = c2_9898->v; ({ const Value t8316[] = {Value((num(element(p_10086, 0.0)) - 0.16)), add(element(p_10086, 1.0), Value(0.02)), Value((num(element(p_10086, 0.0)) - 0.13)), add(element(p_10086, 1.0), Value(0.16)), Value((num(element(p_10086, 0.0)) - 0.06)), add(element(p_10086, 1.0), Value(0.1))}; invoke(t8315, NM(477), SITE(5397), t8316, uint32_t(6)); }); });
(void)({ const Value t8317 = c2_9898->v; ({ const Value t8318[] = {Value((num(element(p_10086, 0.0)) - 0.02)), add(element(p_10086, 1.0), Value(0.04)), Value((num(element(p_10086, 0.0)) - 0.12)), Value((num(element(p_10086, 1.0)) - 0.02)), Value((num(element(p_10086, 0.0)) - 0.17)), add(add(element(p_10086, 1.0), Value(0.05)), Value((0.03 * a2_10091)))}; invoke(t8317, NM(477), SITE(5398), t8318, uint32_t(6)); }); });
(void)({ const Value t8319 = w_10098; set(c2_9898->v, NM(147), t8319, SITE(5399)); t8319; });
(void)({ const Value t8320 = c2_9898->v; invoke(t8320, NM(150), SITE(5400), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t8321 = c2_9898->v; invoke(t8321, NM(148), SITE(5401), nullptr, uint32_t(0)); });
(void)({ const Value t8322 = c2_9898->v; ({ const Value t8323[] = {add(element(p_10086, 0.0), Value(0.04)), Value((num(element(p_10086, 1.0)) - 0.01))}; invoke(t8322, NM(149), SITE(5402), t8323, uint32_t(2)); }); });
(void)({ const Value t8324 = c2_9898->v; ({ const Value t8325[] = {Value(mx_10096), my_10097, ex_10094, ey_10095}; invoke(t8324, NM(157), SITE(5403), t8325, uint32_t(4)); }); });
(void)({ Value t8327 = c2_9898->v; ({ const double t8326 = (num(w_10098) * 1.7); set(t8327, NM(147), Value(t8326), SITE(5404)); t8326; }); });
(void)({ const Value t8328 = c2_9898->v; invoke(t8328, NM(150), SITE(5405), nullptr, uint32_t(0)); });
if (truthy(get(t_10085, NM(765), SITE(5406)))) {
{
(void)({ const Value t8329 = c2_9898->v; invoke(t8329, NM(148), SITE(5407), nullptr, uint32_t(0)); });
(void)({ const Value t8330 = c2_9898->v; ({ const Value t8331[] = {ex_10094, Value((num(ey_10095) - (num(get(t_10085, NM(765), SITE(5408))) * 0.6))), Value((num(get(t_10085, NM(765), SITE(5409))) * 0.7)), Value((num(get(t_10085, NM(765), SITE(5410))) * 1.7)), Value((a2_10091 * 0.5)), Value(0.0), Value(G.TAU16_710)}; invoke(t8330, NM(170), SITE(5411), t8331, uint32_t(7)); }); });
(void)({ Value t8334 = c2_9898->v; ({ const Value t8333 = ({ const Value t8332[] = {base9_9921, TX(498), Value(0.5)}; call(G.blend2_725, undefined, t8332, uint32_t(3)); }); set(t8334, NM(49), t8333, SITE(5412)); t8333; }); });
(void)({ const Value t8335 = c2_9898->v; invoke(t8335, NM(74), SITE(5413), nullptr, uint32_t(0)); });
}
}
if (truthy(get(t_10085, NM(771), SITE(5414)))) {
{
(void)({ const Value t8336 = c2_9898->v; invoke(t8336, NM(148), SITE(5415), nullptr, uint32_t(0)); });
(void)({ const Value t8337 = c2_9898->v; ({ const Value t8338[] = {ex_10094, ey_10095, get(t_10085, NM(771), SITE(5416)), Value(0.0), Value(G.TAU16_710)}; invoke(t8337, NM(162), SITE(5417), t8338, uint32_t(5)); }); });
(void)({ const Value t8339 = c2_9898->v; invoke(t8339, NM(74), SITE(5418), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t8341 = ({ const Value t8340 = get(t_10085, NM(766), SITE(5419)); !truthy(t8340) ? t8340 : get(t_10085, NM(769), SITE(5420)); }); !truthy(t8341) ? t8341 : Value(fine_9913); }))) {
{
(void)({ const Value t8342 = c2_9898->v; invoke(t8342, NM(148), SITE(5421), nullptr, uint32_t(0)); });
(void)({ const Value t8343 = c2_9898->v; ({ const Value t8344[] = {ex_10094, ey_10095, Value((num(w_10098) * 0.9)), Value(0.0), Value(G.TAU16_710)}; invoke(t8343, NM(162), SITE(5422), t8344, uint32_t(5)); }); });
(void)({ Value t8346 = c2_9898->v; ({ const Value t8345 = get(t_10085, NM(769), SITE(5423)); set(t8346, NM(49), t8345, SITE(5424)); t8345; }); });
(void)({ const Value t8347 = c2_9898->v; invoke(t8347, NM(74), SITE(5425), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// draw 24884
Value w656(const Call& c) { Globals& G = *now_; (void)c;   Box* c2_10437 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double m3_10442 = num(c.fn->held_()[1]);  Value col_10457 = c[0]; Value w_10458 = c[1]; 
(void)({ const Value t9968 = col_10457; set(c2_10437->v, NM(146), t9968, SITE(6447)); t9968; });
(void)({ Value t9971 = c2_10437->v; ({ const Value t9970 = ({ const Value t9969[] = {w_10458, Value((0.6 / m3_10442))}; call(G.max4_765, undefined, t9969, uint32_t(2)); }); set(t9971, NM(147), t9970, SITE(6448)); t9970; }); });
(void)({ const Value t9972 = c2_10437->v; invoke(t9972, NM(150), SITE(6449), nullptr, uint32_t(0)); });
return undefined;
}
// I2 26722
Value f708(Value v_10973, Value T4_10945, Value n3_10957) { 
Value o2_10974 = ({ const Value t11921 = T4_10945; ({ const Value t11922[] = {v_10973}; invoke(t11921, NM(99), SITE(7651), t11922, uint32_t(1)); }); }); double k_10975 = (0.34 + (0.62 * num(n3_10957)));
return ({ const Value t11923 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t11924[] = {Value(function(w709, "", 1, {o2_10974, Value(k_10975), v_10973, n3_10957}, 2))}; invoke(t11923, NM(41), SITE(7652), t11924, uint32_t(1)); }); });
}
Value w708(const Call& c) { (void)c; const Value T4_10945 = c.fn->held_()[0]; const Value n3_10957 = c.fn->held_()[1]; return Value(f708(c[0], T4_10945, n3_10957)); }
// pumps 27173
Value f769(Value K_11299, Value i_11300, Value B8_11301, Value T4_11302, Value look7_11303, Value me_11304) { Globals& G = *now_; 
const Value t12319 = K_11299; needObject(t12319); Value c2_11305 = get(t12319, NM(127), SITE(7918)); Value css11_11306 = get(t12319, NM(359), SITE(7919)); Value L2_11307 = get(t12319, NM(97), SITE(7920)); const Value t12321 = listOf(({ const Value t12320 = get(look7_11303, NM(856), SITE(7921)); truthy(t12320) ? t12320 : listed({listed({Value(150.0), Value(154.0), Value(156.0)}), get(T4_11302, NM(842), SITE(7922))}); })); Value body3_11308 = element(t12321, 0.0); Value stripe_11309 = element(t12321, 1.0); Value m3_11310 = get(B8_11301, NM(361), SITE(7923));
(void)({ const Value t12322 = B8_11301; ({ const Value t12323[] = {Value((-15.5)), Value(0.0), Value(31.0), Value(0.14), ({ const Value t12324 = T4_11302; ({ const Value t12325[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t12324, NM(99), SITE(7924), t12325, uint32_t(1)); }); }), Value(true)}; invoke(t12322, NM(391), SITE(7925), t12323, uint32_t(6)); }); });
if (!truthy(get(look7_11303, NM(136), SITE(7926)))) {
for (Walk t12326(({ const Value t12327 = get(look7_11303, NM(857), SITE(7927)); truthy(t12327) ? t12327 : listed({Value((-10.0)), Value(0.0), Value(10.0)}); })); t12326.next();) { Value x_11311 = t12326.now();
(void)({ const Value t12328 = B8_11301; ({ const Value t12329[] = {Value((({ double t12330 = (num(x_11311) * 0.99); (t12330 + (3.3 * (equal(x_11311, Value(0.0)) ? 1.0 : 0.0))); }) - 0.13)), Value(0.14), Value(0.26), Value(4.6), ({ const Value t12331 = T4_11302; ({ const Value t12332[] = {({ const Value t12333 = get(look7_11303, NM(858), SITE(7928)); truthy(t12333) ? t12333 : listed({Value(170.0), Value(172.0), Value(172.0)}); })}; invoke(t12331, NM(99), SITE(7929), t12332, uint32_t(1)); }); })}; invoke(t12328, NM(391), SITE(7930), t12329, uint32_t(5)); }); });
}
}
{ double q2_11312 = 0.0;
for (; ({ double t12335 = q2_11312; less(Value(t12335), get(G.STOP_570, NM(851), SITE(7931)), 0); }); (q2_11312 = (q2_11312 + 1.0))) {
{
double x_11313 = ({ double t12337 = ({ double t12336 = q2_11312; (t12336 - ((num(get(G.STOP_570, NM(851), SITE(7932))) - 1.0) / 2.0)); }); (t12337 * num(get(G.STOP_570, NM(425), SITE(7933)))); }); Value on13_11314 = ({ const Value t12340 = ({ const Value t12339 = me_11304; !truthy(t12339) ? t12339 : Value(({ Value t12338 = get(me_11304, NM(859), SITE(7934)); equal(t12338, Value(q2_11312)); })); }); !truthy(t12340) ? t12340 : Value((((equal(get(me_11304, NM(633), SITE(7935)), TX(3)) || equal(get(me_11304, NM(633), SITE(7936)), TX(669))) || equal(get(me_11304, NM(633), SITE(7937)), TX(670))) || equal(get(me_11304, NM(633), SITE(7938)), TX(671)))); }); Value at11_11315 = ({ const Value t12341 = on13_11314; !truthy(t12341) ? t12341 : Value(!equal(get(me_11304, NM(633), SITE(7939)), TX(3))); });
if (truthy(get(look7_11303, NM(860), SITE(7940)))) {
{
(void)({ const Value t12342 = look7_11303; ({ const Value t12343[] = {K_11299, i_11300, B8_11301, T4_11302, Value(x_11313), on13_11314, at11_11315}; invoke(t12342, NM(860), SITE(7941), t12343, uint32_t(7)); }); });
}
} else {
{
(void)({ const Value t12344 = B8_11301; ({ const Value t12345[] = {Value((x_11313 - 0.45)), Value(0.14), Value(0.9), Value(1.72), ({ const Value t12346 = T4_11302; ({ const Value t12347[] = {body3_11308}; invoke(t12346, NM(99), SITE(7942), t12347, uint32_t(1)); }); })}; invoke(t12344, NM(391), SITE(7943), t12345, uint32_t(5)); }); });
(void)({ const Value t12348 = B8_11301; ({ const Value t12349[] = {Value((x_11313 - 0.45)), Value(1.62), Value(0.9), Value(0.24), ({ const Value t12350[] = {({ const Value t12351 = T4_11302; ({ const Value t12352[] = {stripe_11309}; invoke(t12351, NM(99), SITE(7944), t12352, uint32_t(1)); }); })}; call(css11_11306, undefined, t12350, uint32_t(1)); }), Value(false)}; invoke(t12348, NM(391), SITE(7945), t12349, uint32_t(6)); }); });
(void)({ const Value t12353 = B8_11301; ({ const Value t12354[] = {Value((x_11313 - 0.3)), Value(1.12), Value(0.6), Value(0.38), ({ const Value t12355[] = {({ const Value t12356 = K_11299; ({ const Value t12357[] = {listed({Value(58.0), Value(72.0), Value(72.0)}), listed({Value(190.0), Value(226.0), Value(210.0)}), ({ const Value t12358 = L2_11307; ({ const Value t12359[] = {Value(0.5), Value(2.0), Value((-2.0)), Value(1.0)}; invoke(t12358, NM(84), SITE(7946), t12359, uint32_t(4)); }); })}; invoke(t12356, NM(360), SITE(7947), t12357, uint32_t(3)); }); }), Value(0.9)}; call(css11_11306, undefined, t12355, uint32_t(2)); }), Value(false)}; invoke(t12353, NM(391), SITE(7948), t12354, uint32_t(6)); }); });
(void)({ const Value t12360 = B8_11301; ({ const Value t12361[] = {Value((x_11313 - 0.32)), Value(0.4), Value(0.26), Value(0.5), ({ const Value t12362[] = {({ const Value t12363 = T4_11302; ({ const Value t12364[] = {listed({Value(90.0), Value(94.0), Value(98.0)})}; invoke(t12363, NM(99), SITE(7949), t12364, uint32_t(1)); }); })}; call(css11_11306, undefined, t12362, uint32_t(1)); }), Value(false)}; invoke(t12360, NM(391), SITE(7950), t12361, uint32_t(6)); }); });
(void)({ const Value t12365 = B8_11301; ({ const Value t12366[] = {Value((x_11313 + 0.06)), Value(0.4), Value(0.26), Value(0.5), ({ const Value t12367[] = {({ const Value t12368 = T4_11302; ({ const Value t12369[] = {listed({Value(90.0), Value(94.0), Value(98.0)})}; invoke(t12368, NM(99), SITE(7951), t12369, uint32_t(1)); }); })}; call(css11_11306, undefined, t12367, uint32_t(1)); }), Value(false)}; invoke(t12365, NM(391), SITE(7952), t12366, uint32_t(6)); }); });
}
}
if (truthy(({ const bool t12373 = !truthy(get(look7_11303, NM(860), SITE(7953))); !t12373 ? Value(t12373) : ({ const Value t12372 = ({ const Value t12371 = ({ const Value t12370 = me_11304; !truthy(t12370) ? t12370 : Value(!equal(get(me_11304, NM(633), SITE(7954)), TX(670))); }); !truthy(t12371) ? t12371 : Value(!equal(get(me_11304, NM(633), SITE(7955)), TX(671))); }); truthy(t12372) ? t12372 : Value(!truthy(on13_11314)); }); }))) {
(void)({ const Value t12374 = B8_11301; ({ const Value t12375[] = {listed({listed({listed({Value((x_11313 + 0.42)), Value(1.35)}), listed({Value((x_11313 + 0.62)), Value(0.5)}), listed({Value((x_11313 + 0.56)), Value(1.0)})})}), Value(1.0), Value(0.8)}; invoke(t12374, NM(372), SITE(7956), t12375, uint32_t(3)); }); });
}
double shown3_11316 = (1.0 - num(({ const Value t12376[] = {({ const Value t12377 = get(get(K_11299, NM(310), SITE(7957)), NM(346), SITE(7958)); truthy(t12377) ? t12377 : Value(0.0); }), Value(1.5), Value(7.0)}; call(G.ease_27, undefined, t12376, uint32_t(3)); })));
if ((shown3_11316 < 0.02)) {
continue;
}
(void)({ const Value t12378 = c2_11305; invoke(t12378, NM(54), SITE(7959), nullptr, uint32_t(0)); });
(void)({ const Value t12379 = c2_11305; const Value t12381 = get(t12379, NM(72), SITE(7960)); const double t12382 = (num(t12381) * shown3_11316); set(t12379, NM(72), Value(t12382), SITE(7961)); t12382; });
(void)({ const Value t12383 = c2_11305; invoke(t12383, NM(148), SITE(7962), nullptr, uint32_t(0)); });
(void)({ const Value t12384 = c2_11305; ({ const Value t12385[] = {({ const Value t12386 = B8_11301; ({ const Value t12387[] = {Value(x_11313)}; invoke(t12386, NM(300), SITE(7963), t12387, uint32_t(1)); }); }), ({ const Value t12388 = B8_11301; ({ const Value t12389[] = {Value(2.32), Value(x_11313)}; invoke(t12388, NM(367), SITE(7964), t12389, uint32_t(2)); }); }), Value((0.33 * num(m3_11310))), Value(0.0), Value(7.0)}; invoke(t12384, NM(162), SITE(7965), t12385, uint32_t(5)); }); });
(void)({ const Value t12395 = (truthy(at11_11315) ? ({ const Value t12390[] = {listed({Value(23.0), Value(166.0), Value(122.0)})}; call(css11_11306, undefined, t12390, uint32_t(1)); }) : (truthy(on13_11314) ? ({ const Value t12391[] = {listed({Value(240.0), Value(169.0), Value(43.0)})}; call(css11_11306, undefined, t12391, uint32_t(1)); }) : ({ const Value t12392[] = {({ const Value t12393 = K_11299; ({ const Value t12394[] = {get(L2_11307, NM(287), SITE(7966)), listed({Value(20.0), Value(24.0), Value(28.0)}), Value(0.5)}; invoke(t12393, NM(360), SITE(7967), t12394, uint32_t(3)); }); })}; call(css11_11306, undefined, t12392, uint32_t(1)); }))); set(c2_11305, NM(49), t12395, SITE(7968)); t12395; });
(void)({ const Value t12396 = c2_11305; invoke(t12396, NM(74), SITE(7969), nullptr, uint32_t(0)); });
(void)({ const Value t12397 = get(T4_11302, NM(365), SITE(7970)); set(c2_11305, NM(146), t12397, SITE(7971)); t12397; });
(void)({ const double t12398 = 0.9; set(c2_11305, NM(147), Value(t12398), SITE(7972)); t12398; });
(void)({ const Value t12399 = c2_11305; invoke(t12399, NM(150), SITE(7973), nullptr, uint32_t(0)); });
(void)({ const Value t12400 = B8_11301; ({ const Value t12401[] = {Value(toStr(Value((q2_11312 + 1.0)))), Value(x_11313), Value((2.32 - 0.15)), Value(0.5), ({ const Value t12402[] = {listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.95)}; call(css11_11306, undefined, t12402, uint32_t(2)); }), Value(700.0), TX(34)}; invoke(t12400, NM(60), SITE(7974), t12401, uint32_t(7)); }); });
(void)({ const Value t12403 = c2_11305; invoke(t12403, NM(61), SITE(7975), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 27867
Value w807(const Call& c) { (void)c;   const Value P14_11419 = c.fn->held_()[0];  Value B8_11472 = c[0]; 
{ double q2_11473 = 0.0;
for (; (q2_11473 < 14.0); (q2_11473 = (q2_11473 + 1.0))) {
(void)({ const Value t12737 = B8_11472; ({ const Value t12738[] = {Value(((-16.0) + (q2_11473 * 1.62))), Value(0.0), Value(0.12), Value(0.95), ({ const Value t12739[] = {listed({Value(126.0), Value(98.0), Value(70.0)})}; call(P14_11419, undefined, t12739, uint32_t(1)); })}; invoke(t12737, NM(391), SITE(8205), t12738, uint32_t(5)); }); });
} }
(void)({ const Value t12740 = B8_11472; ({ const Value t12741[] = {Value((-16.0)), Value(0.8), Value(21.2), Value(0.12), ({ const Value t12742[] = {listed({Value(138.0), Value(106.0), Value(76.0)})}; call(P14_11419, undefined, t12742, uint32_t(1)); })}; invoke(t12740, NM(391), SITE(8206), t12741, uint32_t(5)); }); });
(void)({ const Value t12743 = B8_11472; ({ const Value t12744[] = {Value((-16.0)), Value(0.42), Value(21.2), Value(0.1), ({ const Value t12745[] = {listed({Value(138.0), Value(106.0), Value(76.0)})}; call(P14_11419, undefined, t12745, uint32_t(1)); })}; invoke(t12743, NM(391), SITE(8207), t12744, uint32_t(5)); }); });
return undefined;
}
// function 28678
Value w902(const Call& c) { (void)c;   const Value S37_11771 = c.fn->held_()[0];  Value b_11774 = c[0]; Value i_11775 = c[1]; 
return ({ const Value t14143 = b_11774; ({ const Value t14144[] = {({ Value t14145 = add(get(S37_11771, NM(0), SITE(9011)), Value(0.8)); add(t14145, Value((num(i_11775) * 0.7))); }), get(S37_11771, NM(298), SITE(9012))}; invoke(t14143, NM(895), SITE(9013), t14144, uint32_t(2)); }); });
}
// function 28987
Value w951(const Call& c) { (void)c;   const Value s2_11874 = c.fn->held_()[0]; const Value S37_11869 = c.fn->held_()[1];  Value a2_11875 = c[0]; 
return (equal(a2_11875, s2_11874) ? ({ const Value t14783 = a2_11875; ({ const Value t14784[] = {TX(747), Value(8.0), made(SHAPE(94), {TX(1005)})}; invoke(t14783, NM(899), SITE(9468), t14784, uint32_t(3)); }); }) : ({ const Value t14785 = a2_11875; ({ const Value t14786[] = {({ const Value t14787 = S37_11869; ({ const Value t14788[] = {TX(985), TX(984), TX(742), TX(937)}; invoke(t14787, NM(896), SITE(9469), t14788, uint32_t(4)); }); }), Value(8.0)}; invoke(t14785, NM(899), SITE(9470), t14786, uint32_t(2)); }); }));
}
// function 29202
Value w987(const Call& c) { (void)c;     Value q2_11950 = c[0]; 
return Value(({ const bool t15260 = true; set(q2_11950, NM(905), Value(t15260), SITE(9807)); t15260; }));
}
// function 29673
static Sleeper g1061(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12106 = c[0]; 
Value a2_12107 = ({ const Value t16358 = S37_12106; ({ const Value t16359[] = {TX(729), TX(35)}; invoke(t16358, NM(897), SITE(10494), t16359, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t16360 = a2_12107; ({ const Value t16361[] = {get(S37_12106, NM(0), SITE(10495)), get(S37_12106, NM(298), SITE(10496))}; invoke(t16360, NM(895), SITE(10497), t16361, uint32_t(2)); }); })});
(void)({ const Value t16362 = S37_12106; ({ const Value t16363[] = {({ const Value t16364 = a2_12107; ({ const Value t16365[] = {TX(984), Value(26.0)}; invoke(t16364, NM(899), SITE(10498), t16365, uint32_t(2)); }); })}; invoke(t16362, NM(86), SITE(10499), t16363, uint32_t(1)); }); });
Value l_12108 = Value(array());
{ double i_12109 = 0.0;
for (; (i_12109 < 5.0); (i_12109 = (i_12109 + 1.0))) {
{
Value b_12110 = ({ const Value t16367 = S37_12106; ({ const Value t16368[] = {TX(695), ({ const Value t16369 = S37_12106; ({ const Value t16370[] = {TX(35), TX(32)}; invoke(t16369, NM(896), SITE(10500), t16370, uint32_t(2)); }); })}; invoke(t16367, NM(897), SITE(10501), t16368, uint32_t(2)); }); });
(void)({ const Value t16371 = l_12108; ({ const Value t16372[] = {b_12110}; invoke(t16371, NM(5), SITE(10502), t16372, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16373 = b_12110; ({ const Value t16374[] = {({ Value t16376 = get(S37_12106, NM(0), SITE(10503)); add(t16376, Value(({ double t16375 = (truthy(double(i32(i_12109) & i32(1.0))) ? 1.0 : (-1.0)); (t16375 * (0.9 + (double(i32(i_12109) >> (u32(1.0) & 31)) * 0.85))); }))); }), get(S37_12106, NM(298), SITE(10504))}; invoke(t16373, NM(895), SITE(10505), t16374, uint32_t(2)); }); })});
(void)({ const double t16377 = 1.0; set(b_12110, NM(121), Value(t16377), SITE(10506)); t16377; });
(void)({ const Value t16378 = S37_12106; ({ const Value t16379[] = {({ const Value t16380 = b_12110; ({ const Value t16381[] = {TX(984), Value((26.0 - (i_12109 * 3.0)))}; invoke(t16380, NM(899), SITE(10507), t16381, uint32_t(2)); }); })}; invoke(t16378, NM(86), SITE(10508), t16379, uint32_t(1)); }); });
}
} }
(void)(co_await Each{({ const Value t16382 = S37_12106; ({ const Value t16383[] = {Value(4.0)}; invoke(t16382, NM(831), SITE(10509), t16383, uint32_t(1)); }); })});
for (Walk t16384(listed({TX(986), TX(985), TX(801)})); t16384.next();) { Value p_12111 = t16384.now();
(void)(co_await Each{({ const Value t16385 = S37_12106; ({ Arr* t16386 = array(1); spread(t16386, ({ const Value t16387 = l_12108; ({ const Value t16388[] = {Value(function(w1062, "", 1, {p_12111}, 2))}; invoke(t16387, NM(41), SITE(10510), t16388, uint32_t(1)); }); })); const Value t16386r = invoke(t16385, NM(396), SITE(10511), t16386->a, uint32_t(t16386->n)); keep(t16386); t16386r; }); })});
}
(void)({ const Value t16389 = S37_12106; ({ const Value t16390[] = {TX(802), Value((-14.0)), a2_12107}; invoke(t16389, NM(879), SITE(10512), t16390, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16391 = S37_12106; ({ Arr* t16392 = array(2); t16392->push(({ const Value t16393 = a2_12107; ({ const Value t16394[] = {TX(919), Value(2.0)}; invoke(t16393, NM(899), SITE(10513), t16394, uint32_t(2)); }); })); spread(t16392, ({ const Value t16395 = l_12108; ({ const Value t16396[] = {Value(function(w1063, "", 1, {}, 2))}; invoke(t16395, NM(41), SITE(10514), t16396, uint32_t(1)); }); })); const Value t16392r = invoke(t16391, NM(396), SITE(10515), t16392->a, uint32_t(t16392->n)); keep(t16392); t16392r; }); })});
(void)(co_await Each{({ const Value t16397 = S37_12106; ({ Arr* t16398 = array(2); t16398->push(({ const Value t16399 = a2_12107; ({ const Value t16400[] = {Value(1.0)}; invoke(t16399, NM(901), SITE(10516), t16400, uint32_t(1)); }); })); spread(t16398, ({ const Value t16401 = l_12108; ({ const Value t16402[] = {Value(function(w1064, "", 1, {}, 2))}; invoke(t16401, NM(41), SITE(10517), t16402, uint32_t(1)); }); })); const Value t16398r = invoke(t16397, NM(396), SITE(10518), t16398->a, uint32_t(t16398->n)); keep(t16398); t16398r; }); })});
co_return undefined;
}
Value w1061(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1061(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29887
Value w1083(const Call& c) { (void)c;   const Value S37_12163 = c.fn->held_()[0];  Value r_12168 = c[0]; Value i_12169 = c[1]; 
return ({ const Value t16843 = r_12168; ({ const Value t16844[] = {Value(({ double t16845 = (num(get(S37_12163, NM(0), SITE(10841))) - 0.3); (t16845 - (num(i_12169) * 0.5)); })), Value((num(get(S37_12163, NM(298), SITE(10842))) - 0.06)), made(SHAPE(171), {Value(1.0)})}; invoke(t16843, NM(895), SITE(10843), t16844, uint32_t(3)); }); });
}
// function 30333
static Sleeper g1125(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12267 = c[0]; 
Value l_12268 = Value(array());
{ double i_12272 = 0.0;
for (; (i_12272 < 5.0); (i_12272 = (i_12272 + 1.0))) {
(void)({ const Value t17739 = l_12268; ({ const Value t17740[] = {({ const Value t17741 = S37_12267; ({ const Value t17742[] = {TX(1162), null, made(SHAPE(175), {Value(({ double t17743 = (num(element(get(S37_12267, NM(433), SITE(11458)), 0.0)) - 1.0); (t17743 - (i_12272 * 1.3)); })), Value(({ double t17744 = (num(get(S37_12267, NM(298), SITE(11459))) - 0.3); (t17744 + (i_12272 * 0.12)); })), ({ const Value t17745 = S37_12267; ({ const Value t17746[] = {Value(0.75), Value(1.1)}; invoke(t17745, NM(304), SITE(11460), t17746, uint32_t(2)); }); })})}; invoke(t17741, NM(898), SITE(11461), t17742, uint32_t(3)); }); })}; invoke(t17739, NM(5), SITE(11462), t17740, uint32_t(1)); }); });
} }
(void)({ const Value t17747 = S37_12267; ({ const Value t17748[] = {TX(1162), Value((-8.0)), element(l_12268, 0.0)}; invoke(t17747, NM(879), SITE(11463), t17748, uint32_t(3)); }); });
Value a2_12269 = ({ const Value t17749 = S37_12267; ({ const Value t17750[] = {TX(695), TX(32)}; invoke(t17749, NM(897), SITE(11464), t17750, uint32_t(2)); }); });
(void)({ const Value t17751 = TX(387); set(a2_12269, NM(10), t17751, SITE(11465)); t17751; });
(void)({ const Value t17753 = ({ const Value t17752 = TX(930); set(a2_12269, NM(94), t17752, SITE(11466)); t17752; }); set(a2_12269, NM(574), t17753, SITE(11467)); t17753; });
(void)({ const Value t17754 = S37_12267; ({ const Value t17755[] = {({ const Value t17756 = a2_12269; ({ const Value t17757[] = {add(get(S37_12267, NM(0), SITE(11468)), Value(2.0)), get(S37_12267, NM(298), SITE(11469)), made(SHAPE(194), {Value(true)})}; invoke(t17756, NM(895), SITE(11470), t17757, uint32_t(3)); }); })}; invoke(t17754, NM(86), SITE(11471), t17755, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17758 = S37_12267; ({ Arr* t17759 = array(1); spread(t17759, ({ const Value t17760 = l_12268; ({ const Value t17761[] = {Value(function(w1126, "", 2, {S37_12267}, 2))}; invoke(t17760, NM(41), SITE(11472), t17761, uint32_t(1)); }); })); const Value t17759r = invoke(t17758, NM(396), SITE(11473), t17759->a, uint32_t(t17759->n)); keep(t17759); t17759r; }); })});
(void)({ const Value t17762 = S37_12267; ({ const Value t17763[] = {TX(997), Value((-10.0)), a2_12269}; invoke(t17762, NM(879), SITE(11474), t17763, uint32_t(3)); }); });
Value f3_12270 = ({ const Value t17764 = S37_12267; ({ const Value t17765[] = {TX(939), Value((num(get(a2_12269, NM(0), SITE(11475))) - 0.3)), Value((num(get(S37_12267, NM(298), SITE(11476))) - 0.1))}; invoke(t17764, NM(904), SITE(11477), t17765, uint32_t(3)); }); });
(void)({ const Value t17766 = ({ 0.0; undefined; }); set(a2_12269, NM(10), t17766, SITE(11478)); t17766; });
(void)({ const double t17767 = 0.0; set(a2_12269, NM(574), Value(t17767), SITE(11479)); t17767; });
(void)({ const Value t17768 = S37_12267; ({ const Value t17769[] = {({ const Value t17770 = a2_12269; ({ const Value t17771[] = {Value(1.0), made(SHAPE(181), {Value(true)})}; invoke(t17770, NM(901), SITE(11480), t17771, uint32_t(2)); }); })}; invoke(t17768, NM(86), SITE(11481), t17769, uint32_t(1)); }); });
{ double r_12275 = 0.0;
for (; (r_12275 < 4.0); (r_12275 = (r_12275 + 1.0))) {
{
(void)(co_await Each{({ const Value t17773 = S37_12267; ({ Arr* t17774 = array(1); spread(t17774, ({ const Value t17775 = l_12268; ({ const Value t17776[] = {Value(function(w1127, "", 1, {f3_12270, S37_12267}, 2))}; invoke(t17775, NM(41), SITE(11482), t17776, uint32_t(1)); }); })); const Value t17774r = invoke(t17773, NM(396), SITE(11483), t17774->a, uint32_t(t17774->n)); keep(t17774); t17774r; }); })});
if (truthy(({ const Value t17777 = S37_12267; ({ const Value t17778[] = {Value(0.6)}; invoke(t17777, NM(702), SITE(11484), t17778, uint32_t(1)); }); }))) {
(void)({ const Value t17779 = S37_12267; ({ const Value t17780[] = {TX(1162), Value((-10.0)), ({ const Value t17781 = S37_12267; ({ const Value t17782[] = {l_12268}; invoke(t17781, NM(896), SITE(11485), t17782, uint32_t(1)); }); })}; invoke(t17779, NM(879), SITE(11486), t17780, uint32_t(3)); }); });
}
}
} }
if (truthy(({ const Value t17785 = get(S37_12267, NM(824), SITE(11487)); !truthy(t17785) ? t17785 : ({ const Value t17783 = S37_12267; ({ const Value t17784[] = {Value(0.7)}; invoke(t17783, NM(702), SITE(11488), t17784, uint32_t(1)); }); }); }))) {
{
Value b_12277 = element(l_12268, 0.0);
(void)({ const Value t17786 = TX(1162); set(b_12277, NM(923), t17786, SITE(11489)); t17786; });
(void)(co_await Each{({ const Value t17787 = b_12277; ({ const Value t17788[] = {Value((num(get(get(S37_12267, NM(824), SITE(11490)), NM(0), SITE(11491))) - 1.0)), get(G.Z_961, NM(346), SITE(11492)), made(SHAPE(171), {Value(2.0)})}; invoke(t17787, NM(895), SITE(11493), t17788, uint32_t(3)); }); })});
(void)({ const Value t17789 = TX(1163); set(b_12277, NM(923), t17789, SITE(11494)); t17789; });
(void)({ const double t17790 = (num(get(get(S37_12267, NM(824), SITE(11495)), NM(298), SITE(11496))) - 0.05); set(b_12277, NM(298), Value(t17790), SITE(11497)); t17790; });
(void)({ const double t17791 = (num(get(get(S37_12267, NM(824), SITE(11498)), NM(0), SITE(11499))) - 0.2); set(b_12277, NM(0), Value(t17791), SITE(11500)); t17791; });
(void)({ const double t17792 = 1.2; set(b_12277, NM(104), Value(t17792), SITE(11501)); t17792; });
(void)(co_await Each{({ const Value t17793 = S37_12267; ({ const Value t17794[] = {Value(function(w1129, "", 0, {S37_12267}, 2)), Value(16.0)}; invoke(t17793, NM(912), SITE(11502), t17794, uint32_t(2)); }); })});
(void)({ const Value t17795 = S37_12267; ({ const Value t17796[] = {TX(1162), Value((-6.0)), b_12277}; invoke(t17795, NM(879), SITE(11503), t17796, uint32_t(3)); }); });
(void)({ const double t17797 = 0.0; set(b_12277, NM(104), Value(t17797), SITE(11504)); t17797; });
(void)({ const Value t17798 = get(G.Z_961, NM(346), SITE(11505)); set(b_12277, NM(298), t17798, SITE(11506)); t17798; });
}
}
(void)({ const bool t17799 = true; set(f3_12270, NM(905), Value(t17799), SITE(11507)); t17799; });
Value m3_12271 = ({ const Value t17800 = S37_12267; ({ const Value t17801[] = {TX(918), TX(32)}; invoke(t17800, NM(897), SITE(11508), t17801, uint32_t(2)); }); });
(void)({ const Value t17802 = TX(641); set(m3_12271, NM(10), t17802, SITE(11509)); t17802; });
(void)(co_await Each{({ const Value t17803 = m3_12271; ({ const Value t17804[] = {add(get(S37_12267, NM(0), SITE(11510)), Value(2.6)), get(S37_12267, NM(298), SITE(11511)), made(SHAPE(181), {Value(true)})}; invoke(t17803, NM(895), SITE(11512), t17804, uint32_t(3)); }); })});
(void)({ const Value t17805 = S37_12267; ({ const Value t17806[] = {TX(1064), Value((-8.0)), m3_12271}; invoke(t17805, NM(879), SITE(11513), t17806, uint32_t(3)); }); });
(void)({ const Value t17807 = l_12268; ({ const Value t17808[] = {Value(function(w1130, "", 1, {}, 2))}; invoke(t17807, NM(12), SITE(11514), t17808, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17809 = S37_12267; ({ Arr* t17810 = array(2); t17810->push(({ const Value t17811 = m3_12271; ({ const Value t17812[] = {TX(642), Value(3.0), made(SHAPE(173), {Value((-1.0))})}; invoke(t17811, NM(899), SITE(11515), t17812, uint32_t(3)); }); })); spread(t17810, ({ const Value t17813 = l_12268; ({ const Value t17814[] = {Value(function(w1131, "", 1, {S37_12267}, 2))}; invoke(t17813, NM(41), SITE(11516), t17814, uint32_t(1)); }); })); const Value t17810r = invoke(t17809, NM(396), SITE(11517), t17810->a, uint32_t(t17810->n)); keep(t17810); t17810r; }); })});
(void)(co_await Each{({ const Value t17815 = m3_12271; ({ const Value t17816[] = {TX(773), Value(3.0)}; invoke(t17815, NM(899), SITE(11518), t17816, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17817 = m3_12271; ({ const Value t17818[] = {Value(1.0)}; invoke(t17817, NM(901), SITE(11519), t17818, uint32_t(1)); }); })});
co_return undefined;
}
Value w1125(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1125(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30422
Value w1141(const Call& c) { (void)c;   const Value g_12289 = c.fn->held_()[0];   
return Value(({ Value t17982 = get(g_12289, NM(93), SITE(11643)); equal(t17982, ({ 0.0; undefined; })); }));
}
// function 31116
static Sleeper g1224(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12499 = c[0]; 
Value l_12500 = ({ const Value t19303 = listed({Value(0.0), Value(1.0)}); ({ const Value t19304[] = {Value(function(w1225, "", 1, {S37_12499}, 2))}; invoke(t19303, NM(41), SITE(12491), t19304, uint32_t(1)); }); }); Value b_12501 = ({ const Value t19305 = l_12500; ({ const Value t19306[] = {Value(function(w1226, "", 2, {S37_12499}, 2))}; invoke(t19305, NM(41), SITE(12492), t19306, uint32_t(1)); }); });
Box* on13_12502 = box(Value(true));
(void)({ const Value t19307 = S37_12499; ({ const Value t19308[] = {({ const Value t19309 = Value(function(w1227, "", 0, {Value(reinterpret_cast<uint64_t>(on13_12502), 0), l_12500, b_12501}, 0)); call(t19309, undefined, nullptr, uint32_t(0)); })}; invoke(t19307, NM(86), SITE(12493), t19308, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19310 = S37_12499; ({ Arr* t19311 = array(1); spread(t19311, ({ const Value t19312 = l_12500; ({ const Value t19313[] = {Value(function(w1229, "", 2, {S37_12499}, 2))}; invoke(t19312, NM(41), SITE(12494), t19313, uint32_t(1)); }); })); const Value t19311r = invoke(t19310, NM(396), SITE(12495), t19311->a, uint32_t(t19311->n)); keep(t19311); t19311r; }); })});
(void)(on13_12502->v = Value(false));
(void)(co_await Each{({ const Value t19314 = S37_12499; ({ const Value t19315[] = {({ const Value t19316 = element(l_12500, 0.0); ({ const Value t19317[] = {TX(686), Value(6.0), made(SHAPE(94), {TX(825)})}; invoke(t19316, NM(899), SITE(12496), t19317, uint32_t(3)); }); }), ({ const Value t19318 = element(l_12500, 1.0); ({ const Value t19319[] = {TX(741), Value(6.0)}; invoke(t19318, NM(899), SITE(12497), t19319, uint32_t(2)); }); })}; invoke(t19314, NM(396), SITE(12498), t19315, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19320 = S37_12499; ({ const Value t19321[] = {({ const Value t19322 = element(l_12500, 0.0); ({ const Value t19323[] = {TX(687), Value(9.0), made(SHAPE(94), {TX(1047)})}; invoke(t19322, NM(899), SITE(12499), t19323, uint32_t(3)); }); }), ({ const Value t19324 = element(l_12500, 1.0); ({ const Value t19325[] = {TX(1065), Value(9.0)}; invoke(t19324, NM(899), SITE(12500), t19325, uint32_t(2)); }); })}; invoke(t19320, NM(396), SITE(12501), t19321, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19326[] = {S37_12499, element(l_12500, 0.0), element(l_12500, 1.0), Value(10.0)}; call(G.chat_5344, undefined, t19326, uint32_t(4)); })});
(void)(on13_12502->v = Value(true));
(void)({ const Value t19327 = S37_12499; ({ const Value t19328[] = {({ const Value t19329 = Value(function(w1230, "", 0, {Value(reinterpret_cast<uint64_t>(on13_12502), 0), l_12500, b_12501}, 0)); call(t19329, undefined, nullptr, uint32_t(0)); })}; invoke(t19327, NM(86), SITE(12502), t19328, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19330 = S37_12499; ({ Arr* t19331 = array(1); spread(t19331, ({ const Value t19332 = l_12500; ({ const Value t19333[] = {Value(function(w1232, "", 1, {}, 2))}; invoke(t19332, NM(41), SITE(12503), t19333, uint32_t(1)); }); })); const Value t19331r = invoke(t19330, NM(396), SITE(12504), t19331->a, uint32_t(t19331->n)); keep(t19331); t19331r; }); })});
(void)(on13_12502->v = Value(false));
(void)({ const Value t19334 = b_12501; ({ const Value t19335[] = {Value(function(w1233, "", 1, {}, 2))}; invoke(t19334, NM(12), SITE(12505), t19335, uint32_t(1)); }); });
co_return undefined;
}
Value w1224(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1224(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31383
Value w1253(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_12576 = c.fn->held_()[0]; const Value k_12577 = c.fn->held_()[1];  Value __12581 = c[0]; Value i_12582 = c[1]; 
return ({ const Value t19887 = S37_12576; ({ const Value t19888[] = {k_12577, null, made(SHAPE(187), {Value(Jmax((-60.0), ({ double t19889 = (num(element(get(S37_12576, NM(433), SITE(12889)), 0.0)) - 1.5); (t19889 - (num(i_12582) * 0.8)); }))), ({ Value t19890 = get(G.Z_961, NM(107), SITE(12890)); add(t19890, Value(((Jmod(num(i_12582), 3.0) - 1.0) * 0.35))); })})}; invoke(t19887, NM(898), SITE(12891), t19888, uint32_t(3)); }); });
}
// function 31550
static Sleeper g1269(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12652 = c[0]; 
Value T4_12653 = ({ const Value t20198 = get(S37_12652, NM(848), SITE(13087)); ({ const Value t20199[] = {S37_12652, get(S37_12652, NM(0), SITE(13088))}; invoke(t20198, NM(935), SITE(13089), t20199, uint32_t(2)); }); });
if (!truthy(T4_12653)) {
co_return undefined;
}
Value m3_12654 = ({ const Value t20200 = S37_12652; ({ const Value t20201[] = {({ const Value t20202 = S37_12652; ({ const Value t20203[] = {TX(897), TX(684)}; invoke(t20202, NM(896), SITE(13090), t20203, uint32_t(2)); }); }), TX(35)}; invoke(t20200, NM(897), SITE(13091), t20201, uint32_t(2)); }); }); Value k_12655 = ({ const Value t20204 = S37_12652; ({ const Value t20205[] = {TX(1132), TX(35)}; invoke(t20204, NM(897), SITE(13092), t20205, uint32_t(2)); }); }); const Value t20207 = listOf(({ const Value t20206[] = {T4_12653}; call(G.seats_949, undefined, t20206, uint32_t(1)); })); Value p_12656 = element(t20207, 0.0); Value q2_12657 = element(t20207, 1.0);
(void)({ const Value t20208 = ({ 0.0; undefined; }); set(m3_12654, NM(10), t20208, SITE(13093)); t20208; });
(void)({ const Value t20209 = k_12655; const Value t20211 = get(t20209, NM(0), SITE(13094)); const double t20212 = (num(t20211) - 0.7); set(t20209, NM(0), Value(t20212), SITE(13095)); t20212; });
(void)(co_await Each{({ const Value t20213 = S37_12652; ({ const Value t20214[] = {({ const Value t20215 = m3_12654; ({ const Value t20216[] = {element(p_12656, 0.0), element(p_12656, 1.0), G.slow_955}; invoke(t20215, NM(895), SITE(13096), t20216, uint32_t(3)); }); }), ({ const Value t20217 = k_12655; ({ const Value t20218[] = {add(get(T4_12653, NM(0), SITE(13097)), Value(1.7)), Value((G.TZ_920 - 0.3)), G.slow_955}; invoke(t20217, NM(895), SITE(13098), t20218, uint32_t(3)); }); })}; invoke(t20213, NM(396), SITE(13099), t20214, uint32_t(2)); }); })});
(void)({ const Value t20219 = element(p_12656, 2.0); set(m3_12654, NM(121), t20219, SITE(13100)); t20219; });
(void)({ const Value t20221 = ({ const Value t20220 = TX(877); set(m3_12654, NM(94), t20220, SITE(13101)); t20220; }); set(m3_12654, NM(574), t20221, SITE(13102)); t20221; });
(void)({ const double t20222 = (-1.0); set(k_12655, NM(121), Value(t20222), SITE(13103)); t20222; });
{ double i_12658 = 0.0;
for (; (i_12658 < 4.0); (i_12658 = (i_12658 + 1.0))) {
{
(void)(co_await Each{({ const Value t20224 = S37_12652; ({ const Value t20225[] = {({ const Value t20226 = m3_12654; ({ const Value t20227[] = {({ const Value t20228 = S37_12652; ({ const Value t20229[] = {TX(1287), TX(1021), TX(877)}; invoke(t20228, NM(896), SITE(13104), t20229, uint32_t(3)); }); }), Value(4.0), made(SHAPE(97), {TX(705), TX(1288)})}; invoke(t20226, NM(899), SITE(13105), t20227, uint32_t(3)); }); }), ({ const Value t20230 = k_12655; ({ const Value t20231[] = {({ const Value t20232 = S37_12652; ({ const Value t20233[] = {TX(961), TX(636), TX(802), TX(318)}; invoke(t20232, NM(896), SITE(13106), t20233, uint32_t(4)); }); }), Value(4.0), made(SHAPE(97), {(truthy(({ const Value t20234 = S37_12652; ({ const Value t20235[] = {Value(0.5)}; invoke(t20234, NM(702), SITE(13107), t20235, uint32_t(1)); }); })) ? TX(705) : ({ 0.0; undefined; })), TX(1289)})}; invoke(t20230, NM(899), SITE(13108), t20231, uint32_t(3)); }); })}; invoke(t20224, NM(396), SITE(13109), t20225, uint32_t(2)); }); })});
if (truthy(({ const Value t20236 = S37_12652; ({ const Value t20237[] = {Value(0.6)}; invoke(t20236, NM(702), SITE(13110), t20237, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t20238[] = {S37_12652, k_12655, ({ Value t20241 = get(T4_12653, NM(0), SITE(13111)); add(t20241, ({ const Value t20239 = S37_12652; ({ const Value t20240[] = {Value(1.7), Value(3.2)}; invoke(t20239, NM(304), SITE(13112), t20240, uint32_t(2)); }); })); }), Value(0.35)}; call(G.leap_5336, undefined, t20238, uint32_t(4)); })});
}
}
} }
(void)({ q2_12657; undefined; });
(void)({ const double t20242 = 0.0; set(m3_12654, NM(574), Value(t20242), SITE(13113)); t20242; });
(void)({ const Value t20243 = TX(208); set(m3_12654, NM(94), t20243, SITE(13114)); t20243; });
(void)(co_await Each{({ const Value t20244 = m3_12654; ({ const Value t20245[] = {add(get(T4_12653, NM(0), SITE(13115)), Value(1.2)), Value(24.2), G.slow_955}; invoke(t20244, NM(895), SITE(13116), t20245, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20246 = S37_12652; ({ const Value t20247[] = {({ const Value t20248 = m3_12654; ({ const Value t20249[] = {Value(1.0), G.slow_955}; invoke(t20248, NM(901), SITE(13117), t20249, uint32_t(2)); }); }), ({ const Value t20250 = k_12655; ({ const Value t20251[] = {Value(1.0), G.slow_955}; invoke(t20250, NM(901), SITE(13118), t20251, uint32_t(2)); }); })}; invoke(t20246, NM(396), SITE(13119), t20247, uint32_t(2)); }); })});
co_return undefined;
}
Value w1269(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1269(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31601
static Sleeper g1271(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12667 = c[0]; 
Value r_12668 = ({ const Value t20325 = S37_12667; ({ const Value t20326[] = {TX(1290), Value((num(element(get(S37_12667, NM(433), SITE(13165)), 0.0)) - 2.0)), Value(24.4), made(SHAPE(257), {Value(1.0), TX(1291)})}; invoke(t20325, NM(904), SITE(13166), t20326, uint32_t(4)); }); });
for (Walk t20327(listed({Value((-8.2)), Value((-2.6)), Value(3.0)})); t20327.next();) { Value x_12669 = t20327.now();
{
if ((less(x_12669, element(get(S37_12667, NM(433), SITE(13167)), 0.0), 0) || less(x_12669, element(get(S37_12667, NM(433), SITE(13168)), 1.0), 1))) {
continue;
}
(void)(co_await Each{({ const Value t20328 = S37_12667; ({ const Value t20329[] = {r_12668, Value((num(x_12669) - 0.3)), Value(0.9)}; invoke(t20328, NM(946), SITE(13169), t20329, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20330 = S37_12667; ({ const Value t20331[] = {Value(1.4)}; invoke(t20330, NM(831), SITE(13170), t20331, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t20332 = S37_12667; ({ const Value t20333[] = {r_12668, add(x_12669, Value(0.3)), Value(0.4)}; invoke(t20332, NM(946), SITE(13171), t20333, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20334 = S37_12667; ({ const Value t20335[] = {Value(2.2)}; invoke(t20334, NM(831), SITE(13172), t20335, uint32_t(1)); }); })});
}
}
(void)(co_await Each{({ const Value t20336 = S37_12667; ({ const Value t20337[] = {r_12668, Value((G.BIN_923 + 0.2)), Value(0.9)}; invoke(t20336, NM(946), SITE(13173), t20337, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20338 = S37_12667; ({ const Value t20339[] = {Value(2.6)}; invoke(t20338, NM(831), SITE(13174), t20339, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t20340 = S37_12667; ({ const Value t20341[] = {r_12668, add(element(get(S37_12667, NM(433), SITE(13175)), 1.0), Value(2.0)), Value(1.2)}; invoke(t20340, NM(946), SITE(13176), t20341, uint32_t(3)); }); })});
(void)({ const bool t20342 = true; set(r_12668, NM(905), Value(t20342), SITE(13177)); t20342; });
co_return undefined;
}
Value w1271(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1271(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33517
Value w1378(const Call& c) { (void)c;   const Value S37_12974 = c.fn->held_()[0];  Value a2_12983 = c[0]; 
return ({ const Value t22313 = a2_12983; ({ const Value t22314[] = {({ const Value t22315 = S37_12974; ({ const Value t22316[] = {TX(635), TX(693), TX(484)}; invoke(t22315, NM(896), SITE(14443), t22316, uint32_t(3)); }); }), Value(3.0), made(SHAPE(94), {TX(639)})}; invoke(t22313, NM(899), SITE(14444), t22314, uint32_t(3)); }); });
}
// function 33848
Value w1419(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_13121 = c.fn->held_()[0];  Value n3_13183 = c[0]; 
return Value((less(({ const Value t22779[] = {Value(({ Value t22780 = element(n3_13183, 0.0); (num(t22780) - num(get(a2_13121, NM(0), SITE(14767)))); }))}; call(G.abs6_978, undefined, t22779, uint32_t(1)); }), Value(1.2), 0) && less(({ const Value t22781[] = {Value(({ Value t22782 = element(n3_13183, 1.0); (num(t22782) - num(get(a2_13121, NM(298), SITE(14768)))); }))}; call(G.abs6_978, undefined, t22781, uint32_t(1)); }), Value(0.9), 0)));
}
// meet2 41117
double f1522(Value P14_14070, Value Q_14071, Value U2_14072, Value V3_14073) { 
double ux_14074 = ({ Value t24741 = element(Q_14071, 0.0); (num(t24741) - num(element(P14_14070, 0.0))); }); double uy_14075 = ({ Value t24742 = element(Q_14071, 1.0); (num(t24742) - num(element(P14_14070, 1.0))); }); double vx_14076 = ({ Value t24743 = element(V3_14073, 0.0); (num(t24743) - num(element(U2_14072, 0.0))); }); double vy_14077 = ({ Value t24744 = element(V3_14073, 1.0); (num(t24744) - num(element(U2_14072, 1.0))); });
return (({ double t24747 = (({ Value t24745 = element(U2_14072, 0.0); (num(t24745) - num(element(P14_14070, 0.0))); }) * vy_14077); (t24747 - (({ Value t24746 = element(U2_14072, 1.0); (num(t24746) - num(element(P14_14070, 1.0))); }) * vx_14076)); }) / ((ux_14074 * vy_14077) - (uy_14075 * vx_14076)));
}
// moveTo 41189
Value w1530(const Call& c) { (void)c;   const Value o_14140 = c.fn->held_()[0]; const double c2_14135 = num(c.fn->held_()[1]); const double d_14136 = num(c.fn->held_()[2]);  Value x_14142 = c[0]; Value y_14143 = c[1]; 
return ({ const Value t24902 = o_14140; ({ Arr* t24903 = array(1); spread(t24903, f1529(x_14142, y_14143, c2_14135, d_14136)); const Value t24903r = invoke(t24902, NM(149), SITE(16351), t24903->a, uint32_t(t24903->n)); keep(t24903); t24903r; }); });
}
// far6 43924
Value f1679(Value X_15150, Value world_15128) { Globals& G = *now_; 
return ({ const Value t27579[] = {({ const Value t27580 = world_15128; ({ const Value t27581[] = {X_15150}; invoke(t27580, NM(305), SITE(18270), t27581, uint32_t(1)); }); })}; call(G.farOf_42, undefined, t27579, uint32_t(1)); });
}
Value w1679(const Call& c) { (void)c; const Value world_15128 = c.fn->held_()[0]; return Value(f1679(c[0], world_15128)); }
// function 51252
Value w1930(const Call& c) { (void)c;   const Value world_17169 = c.fn->held_()[0]; const Value x12_17817 = c.fn->held_()[1]; const Value yj_17813 = c.fn->held_()[2]; const double m3_17805 = num(c.fn->held_()[3]); Box* i_17808 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double n3_17798 = num(c.fn->held_()[5]); const Value z_17799 = c.fn->held_()[6]; const double X_17809 = num(c.fn->held_()[7]); const bool awake_17815 = truthy(c.fn->held_()[8]); const double on13_17814 = num(c.fn->held_()[9]); const Value r_17810 = c.fn->held_()[10]; const double p_17811 = num(c.fn->held_()[11]);  Value K_17826 = c[0]; 
return ({ const Value t33184 = get(world_17169, NM(287), SITE(21492)); ({ const Value t33185[] = {K_17826, x12_17817, add(yj_17813, Value(1.5)), Value(m3_17805), made(SHAPE(372), {i_17808->v, Value(n3_17798), z_17799, Value(X_17809), Value((awake_17815 ? on13_17814 : 0.0)), Value(less(r_17810, Value((p_17811 * 0.5)), 0))})}; invoke(t33184, NM(1393), SITE(21493), t33185, uint32_t(5)); }); });
}
// function 51608
Value w1956(const Call& c) { (void)c;   const Value l_17993 = c.fn->held_()[0];  Value a2_18019 = c[0]; Value __18020 = c[1]; Value i_18021 = c[2]; 
return ((Jmod(num(i_18021), 5.0) == 3.0) ? Value(Jmax(num(a2_18019), num(element(l_17993, i_18021)))) : a2_18019);
}
// high4 52964
double f2046(Value X_18663, Value up__18651, Value tip2_18653) { 
return (num(up__18651) * num((truthy(tip2_18653) ? ({ const Value t35632[] = {X_18663}; call(tip2_18653, undefined, t35632, uint32_t(1)); }) : Value(1.0))));
}
// function 53362
Value w2073(const Call& c) { (void)c;   Box* c2_17167 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_18868 = c[0]; Value i_18869 = c[1]; 
return (truthy(i_18869) ? ({ const Value t36252 = c2_17167->v; ({ Arr* t36253 = array(1); spread(t36253, q2_18868); const Value t36253r = invoke(t36252, NM(62), SITE(23282), t36253->a, uint32_t(t36253->n)); keep(t36253); t36253r; }); }) : ({ const Value t36254 = c2_17167->v; ({ Arr* t36255 = array(1); spread(t36255, q2_18868); const Value t36255r = invoke(t36254, NM(149), SITE(23283), t36255->a, uint32_t(t36255->n)); keep(t36255); t36255r; }); }));
}
// big3 50178
Value f2125(Value v2_19176, Value m3_19177, Value real3_19178, Value st4_17170, Box* f3_17188) { 
return ({ const Value t36950 = ({ const Value t36949 = get(st4_17170, NM(1319), SITE(23688)); !truthy(t36949) ? t36949 : real3_19178; }); truthy(t36950) ? t36950 : Value(Jmax(1.0, (num(v2_19176) / num((truthy(get(st4_17170, NM(1319), SITE(23689))) ? Value(((900.0 * num(m3_19177)) / num(f3_17188->v))) : m3_19177))))); });
}
Value w2125(const Call& c) { (void)c; const Value st4_17170 = c.fn->held_()[0]; Box* f3_17188 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2125(c[0], c[1], c[2], st4_17170, f3_17188)); }
// time 50192
Value w2131(const Call& c) { (void)c;   Box* moves_19185 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* time_17182 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
(void)(moves_19185->v = Value(true));
return time_17182->v;
}
// function 50694
Value w2158(const Call& c) { (void)c;     Value b_19324 = c[0]; 
return Value(less(get(b_19324, NM(346), SITE(23836)), Value(400.0), 1));
}
// function 53489
Value w2200(const Call& c) { (void)c;   Box* ride4_17403 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value o_19520 = c.fn->held_()[1]; const Value laneZ3_17400 = c.fn->held_()[2]; const Value world_17169 = c.fn->held_()[3]; Box* f3_17188 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* dz_17180 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* PX_17199 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const Value box10_17168 = c.fn->held_()[7]; Box* right_17198 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* PY_17200 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* vel_17176 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* headlamp_17407 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* glare_17235 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* thick_17237 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* c2_17167 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* L2_17220 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* time_17182 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* own8_17175 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* mo_17174 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* veh_17405 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* carX_17194 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* s2_17190 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* yh_17196 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* H0_17193 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* need3_17228 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* bore_17227 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* SOFT7_17223 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* onGround_17226 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* keep4_17271 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* big3_17264 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* turn4_17184 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* sunX_17205 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* view10_17201 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* along3_17368 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* inTunnel_17277 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* land_17185 = reinterpret_cast<Box*>(c.fn->held_()[35].b); const Value st4_17170 = c.fn->held_()[36]; Box* v_17177 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* k_17187 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* bot_17197 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* X02_17295 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* X12_17296 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* line8_17256 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* pale2_17255 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* white2_17214 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* here3_17191 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* sky2_17202 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* lamps3_17233 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* lampK_17230 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* win3_17240 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* hour_17236 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* dew_17263 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* doy_17209 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* sunEl_17203 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* bare6_17211 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* autumn2_17210 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* snow2_17212 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* ra_17215 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* rb_17216 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* rt_17217 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* RG_17181 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* now3_17242 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* len_17186 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* water5_17276 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* seaNow_17285 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* FARS2_17290 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* motor_17291 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* tone3_17260 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* across2_17329 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* airy2_17258 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* frost_17250 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* dry6_17251 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* ground4_17253 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* rock2_17254 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* smear_17261 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* folk3_17361 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* lives_17357 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* herd_17365 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* animal_17363 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* stroll2_17362 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* looks_17360 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* dust2_17366 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* blinkOn_17367 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* near11_17303 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* clearOf_17310 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* kit__17267 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* eye3_17192 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* note2_17265 = reinterpret_cast<Box*>(c.fn->held_()[87].b); Box* rests_17171 = reinterpret_cast<Box*>(c.fn->held_()[88].b); Box* facing_17207 = reinterpret_cast<Box*>(c.fn->held_()[89].b); Box* w_17172 = reinterpret_cast<Box*>(c.fn->held_()[90].b);   
return f2075(o_19520, f2198(o_19520, world_17169), undefined, world_17169, f3_17188, dz_17180, PX_17199, box10_17168, right_17198, PY_17200, vel_17176, headlamp_17407, glare_17235, thick_17237, c2_17167, L2_17220, time_17182, own8_17175, mo_17174, veh_17405, carX_17194, s2_17190, yh_17196, H0_17193, need3_17228, bore_17227, SOFT7_17223, onGround_17226, keep4_17271, big3_17264, turn4_17184, sunX_17205, view10_17201, along3_17368, inTunnel_17277, land_17185, st4_17170, v_17177, k_17187, bot_17197, X02_17295, X12_17296, line8_17256, pale2_17255, white2_17214, here3_17191, sky2_17202, lamps3_17233, lampK_17230, win3_17240, hour_17236, dew_17263, doy_17209, sunEl_17203, bare6_17211, autumn2_17210, snow2_17212, ra_17215, rb_17216, rt_17217, RG_17181, now3_17242, len_17186, water5_17276, seaNow_17285, FARS2_17290, motor_17291, tone3_17260, across2_17329, airy2_17258, frost_17250, dry6_17251, ground4_17253, rock2_17254, smear_17261, ride4_17403, folk3_17361, lives_17357, herd_17365, animal_17363, stroll2_17362, looks_17360, dust2_17366, blinkOn_17367, near11_17303, clearOf_17310, kit__17267, eye3_17192, note2_17265, rests_17171, facing_17207, w_17172);
}
// function 56588
Value w2352(const Call& c) { (void)c;   const Value c2_20662 = c.fn->held_()[0];  Value p_20694 = c[0]; Value i_20695 = c[1]; 
return ({ const Value t39377 = c2_20662; const Value t39378 = element(t39377, (truthy(i_20695) ? TX(56) : TX(57))); ({ const Value t39379[] = {element(p_20694, 0.0), Value((num(element(p_20694, 1.0)) - 0.5))}; call(t39378, t39377, t39379, uint32_t(2)); }); });
}
// ring5 56664
Value f2363(double k_20763, double dy_20764, double more7_20765, Value c2_20725, Value holes2_20747, Value f3_20735, Value dz_20736, Value PX_20730, Value PY_20731, double sm_20743, Value world_20729) { Globals& G = *now_; if (missing(more7_20765)) more7_20765 = 0.0; 
(void)({ const Value t39556 = c2_20725; invoke(t39556, NM(148), SITE(25233), nullptr, uint32_t(0)); });
for (Walk t39557(holes2_20747); t39557.next();) { const Value t39558 = listOf(t39557.now()); Value X_20766 = element(t39558, 0.0); Value z_20767 = element(t39558, 1.0); Value r_20768 = element(t39558, 2.0);
{
double m3_20769 = (num(f3_20735) / num(add(z_20767, dz_20736))); Value x_20770 = ({ const Value t39559[] = {X_20766, z_20767}; call(PX_20730, undefined, t39559, uint32_t(2)); }); Value y_20771 = add(({ const Value t39560[] = {f2362(X_20766, world_20729), z_20767}; call(PY_20731, undefined, t39560, uint32_t(2)); }), Value(dy_20764)); double R3_20772 = ((num(r_20768) * (1.0 + more7_20765)) * m3_20769);
(void)({ const Value t39561 = c2_20725; ({ const Value t39562[] = {add(add(x_20770, Value(R3_20772)), Value(((sm_20743 * m3_20769) * 0.5))), y_20771}; invoke(t39561, NM(149), SITE(25234), t39562, uint32_t(2)); }); });
(void)({ const Value t39563 = c2_20725; ({ const Value t39564[] = {x_20770, y_20771, Value(((R3_20772 * k_20763) + ((sm_20743 * m3_20769) * 0.5))), Value(Jmax(1.0, ((R3_20772 * k_20763) * 0.19))), Value(0.0), Value(0.0), Value(G.TAU33_1555)}; invoke(t39563, NM(170), SITE(25235), t39564, uint32_t(7)); }); });
}
}
return undefined;
}
// function 59132
Value w2410(const Call& c) { (void)c;   const Value B8_21209 = c.fn->held_()[0]; const Value z_21179 = c.fn->held_()[1];  Value q2_21231 = c[0]; 
return listed({get(q2_21231, NM(283), SITE(25879)), Value(({ double t40682 = ((num(({ const Value t40681 = ({ Value t40679; t40679 = element(({ const Value t40680 = element(B8_21209, get(q2_21231, NM(286), SITE(25880))); if (t40680.none()) goto L40678; get(t40680, NM(326), SITE(25881)); }), 0.0); L40678: t40679; }); truthy(t40681) ? t40681 : Value(30.0); })) / 2.0) + 8.0); (t40682 + (num(z_21179) * 0.06)); }))});
}
// function 59295
Value w2422(const Call& c) { (void)c;   const double a2_21333 = num(c.fn->held_()[0]);  Value __21339 = c[0]; Value e_21340 = c[1]; 
return add(Value(a2_21333), e_21340);
}
// function 59299
Value w2425(const Call& c) { Globals& G = *now_; (void)c;   const Value world_21321 = c.fn->held_()[0]; const double Z5_21316 = num(c.fn->held_()[1]); const Value i_21343 = c.fn->held_()[2];  Value n3_21349 = c[0]; 
return ({ const Value t40800[] = {get(world_21321, NM(296), SITE(25964)), add(add(Value(4000.0), n3_21349), Value(Z5_21316)), i_21343}; call(G.hash_28, undefined, t40800, uint32_t(3)); });
}
// slimtower 59590
Value f2441(Value K_21510, double X_21511, double D9_21512) { Globals& G = *now_; if (missing(D9_21512)) D9_21512 = 2500.0; 
const Value t41122 = K_21510; needObject(t41122); Value L2_21513 = get(t41122, NM(97), SITE(26201)); Value mixc12_21514 = get(t41122, NM(360), SITE(26202)); Value css11_21515 = get(t41122, NM(359), SITE(26203)); Value tone3_21516 = get(t41122, NM(408), SITE(26204)); Value c2_21517 = get(t41122, NM(127), SITE(26205)); double m3_21518 = ({ Value t41123 = get(K_21510, NM(101), SITE(26206)); (num(t41123) / num(add(Value(D9_21512), get(K_21510, NM(409), SITE(26207))))); }); Value x_21519 = ({ const Value t41124 = K_21510; ({ const Value t41125[] = {Value(X_21511), Value(D9_21512)}; invoke(t41124, NM(419), SITE(26208), t41125, uint32_t(2)); }); });
if ((less(x_21519, Value((num(get(get(K_21510, NM(259), SITE(26209)), NM(0), SITE(26210))) - (60.0 * m3_21518))), 0) || less(x_21519, add(get(K_21510, NM(422), SITE(26211)), Value((60.0 * m3_21518))), 1))) {
return undefined;
}
Value n3_21520 = ({ const Value t41126[] = {K_21510}; call(G.eve_1652, undefined, t41126, uint32_t(1)); }); Value P14_21521 = ({ const Value t41127[] = {K_21510, x_21519, ({ const Value t41128 = K_21510; ({ const Value t41129[] = {Value((num(({ const Value t41130 = get(K_21510, NM(308), SITE(26212)); ({ const Value t41131[] = {Value(X_21511)}; invoke(t41130, NM(481), SITE(26213), t41131, uint32_t(1)); }); })) - 4.0)), Value(D9_21512)}; invoke(t41128, NM(420), SITE(26214), t41129, uint32_t(2)); }); }), Value(m3_21518), TX(1454)}; call(G.pen4_1643, undefined, t41127, uint32_t(5)); }); double day17_21522 = double(i32(std::floor(num(({ Value t41132 = get(get(K_21510, NM(308), SITE(26215)), NM(464), SITE(26216)); add(t41132, Value((num(get(get(K_21510, NM(310), SITE(26217)), NM(89), SITE(26218))) / 24.0))); })))) & i32(1.0)); Value col_21523 = (truthy(day17_21522) ? listed({Value(120.0), Value(200.0), Value(255.0)}) : listed({Value(186.0), Value(130.0), Value(240.0)})); Value body3_21524 = ({ const Value t41133[] = {({ const Value t41134[] = {({ const Value t41135[] = {Value(D9_21512), ({ const Value t41136 = L2_21513; ({ const Value t41137[] = {listed({Value(206.0), Value(214.0), Value(220.0)})}; invoke(t41136, NM(393), SITE(26219), t41137, uint32_t(1)); }); })}; call(tone3_21516, undefined, t41135, uint32_t(2)); }), get(L2_21513, NM(287), SITE(26220)), Value((0.34 * (1.0 - num(get(L2_21513, NM(389), SITE(26221))))))}; call(mixc12_21514, undefined, t41134, uint32_t(3)); }), col_21523, Value((0.62 * num(n3_21520)))}; call(mixc12_21514, undefined, t41133, uint32_t(3)); }); Value sx_21526 = get(get(get(K_21510, NM(432), SITE(26222)), NM(388), SITE(26223)), NM(438), SITE(26224)); Value l_21527 = Value(array());
if (less(n3_21520, Value(0.05), 1)) {
(void)({ const Value t41138[] = {K_21510, x_21519, ({ const Value t41139 = P14_21521; ({ const Value t41140[] = {Value(330.0)}; invoke(t41139, NM(367), SITE(26225), t41140, uint32_t(1)); }); }), Value((230.0 * m3_21518)), col_21523, Value((0.26 * num(n3_21520)))}; call(G.glow_1567, undefined, t41138, uint32_t(6)); });
}
{ double h4_21532 = 0.0;
for (; (h4_21532 <= 497.0); (void)(h4_21532 = (h4_21532 + 41.4))) {
(void)({ const Value t41142 = l_21527; ({ const Value t41143[] = {listed({Value((-num(f2442(h4_21532)))), Value(h4_21532)})}; invoke(t41142, NM(5), SITE(26226), t41143, uint32_t(1)); }); });
} }
{ double h4_21533 = 497.0;
for (; (h4_21533 >= (-1.0)); (void)(h4_21533 = (h4_21533 - 41.4))) {
(void)({ const Value t41145 = l_21527; ({ const Value t41146[] = {listed({f2442(Jmax(0.0, h4_21533)), Value(h4_21533)})}; invoke(t41145, NM(5), SITE(26227), t41146, uint32_t(1)); }); });
} }
Value g_21528 = ({ const Value t41147 = c2_21517; ({ const Value t41148[] = {Value((num(x_21519) - (26.0 * m3_21518))), Value(0.0), add(x_21519, Value((26.0 * m3_21518))), Value(0.0)}; invoke(t41147, NM(66), SITE(26228), t41148, uint32_t(4)); }); }); double s2_21529 = std::sin((num(sx_21526) - (num(({ const Value t41149 = get(K_21510, NM(308), SITE(26229)); ({ const Value t41150[] = {get(K_21510, NM(283), SITE(26230))}; invoke(t41149, NM(526), SITE(26231), t41150, uint32_t(1)); }); })) - (M_PI / 2.0))));
(void)({ const Value t41151 = g_21528; ({ const Value t41152[] = {Value(((s2_21529 > 0.0) ? 1.0 : 0.0)), ({ const Value t41153[] = {({ const Value t41154[] = {body3_21524, G.WHITE12_1632, Value((0.24 * num(get(L2_21513, NM(389), SITE(26232)))))}; call(mixc12_21514, undefined, t41154, uint32_t(3)); })}; call(css11_21515, undefined, t41153, uint32_t(1)); })}; invoke(t41151, NM(68), SITE(26233), t41152, uint32_t(2)); }); });
(void)({ const Value t41155 = g_21528; ({ const Value t41156[] = {Value(((s2_21529 > 0.0) ? 0.0 : 1.0)), ({ const Value t41157[] = {({ const Value t41158[] = {body3_21524, get(L2_21513, NM(287), SITE(26234)), Value(0.34)}; call(mixc12_21514, undefined, t41158, uint32_t(3)); })}; call(css11_21515, undefined, t41157, uint32_t(1)); })}; invoke(t41155, NM(68), SITE(26235), t41156, uint32_t(2)); }); });
(void)({ const Value t41159 = P14_21521; ({ const Value t41160[] = {l_21527, g_21528, Value(false)}; invoke(t41159, NM(129), SITE(26236), t41160, uint32_t(3)); }); });
Value net4_21530 = Value(array());
{ double h4_21534 = 6.0;
for (; (h4_21534 < 490.0); (void)(h4_21534 = (h4_21534 + 24.0))) {
{
Value a2_21535 = f2442(h4_21534); Value b_21536 = f2442((h4_21534 + 24.0));
(void)({ const Value t41162 = net4_21530; ({ const Value t41163[] = {listed({listed({Value((-num(a2_21535))), Value(h4_21534)}), listed({Value((num(a2_21535) * 0.1)), Value((h4_21534 + 24.0))})}), listed({listed({Value(((-num(a2_21535)) * 0.1)), Value(h4_21534)}), listed({b_21536, Value((h4_21534 + 24.0))})}), listed({listed({a2_21535, Value(h4_21534)}), listed({Value(((-num(a2_21535)) * 0.1)), Value((h4_21534 + 24.0))})}), listed({listed({Value((num(a2_21535) * 0.1)), Value(h4_21534)}), listed({Value((-num(b_21536))), Value((h4_21534 + 24.0))})})}; invoke(t41162, NM(5), SITE(26237), t41163, uint32_t(4)); }); });
}
} }
(void)({ const Value t41164 = P14_21521; ({ const Value t41165[] = {net4_21530, ({ const Value t41166[] = {({ const Value t41167[] = {body3_21524, get(L2_21513, NM(287), SITE(26238)), Value(0.4)}; call(mixc12_21514, undefined, t41167, uint32_t(3)); }), Value(0.5)}; call(css11_21515, undefined, t41166, uint32_t(2)); }), Value(0.55)}; invoke(t41164, NM(372), SITE(26239), t41165, uint32_t(3)); }); });
(void)({ const Value t41168 = P14_21521; ({ const Value t41169[] = {listed({listed({Value((-17.0)), Value(340.0)}), listed({Value((-20.0)), Value(352.0)}), listed({Value((-19.0)), Value(366.0)}), listed({Value(19.0), Value(366.0)}), listed({Value(20.0), Value(352.0)}), listed({Value(17.0), Value(340.0)})}), ({ const Value t41170[] = {({ const Value t41171[] = {body3_21524, G.WHITE12_1632, Value((0.3 * num(get(L2_21513, NM(389), SITE(26240)))))}; call(mixc12_21514, undefined, t41171, uint32_t(3)); })}; call(css11_21515, undefined, t41170, uint32_t(1)); }), Value(false)}; invoke(t41168, NM(129), SITE(26241), t41169, uint32_t(3)); }); });
(void)({ const Value t41172 = P14_21521; ({ const Value t41173[] = {listed({listed({Value((-11.0)), Value(445.0)}), listed({Value((-14.0)), Value(452.0)}), listed({Value((-13.0)), Value(462.0)}), listed({Value(13.0), Value(462.0)}), listed({Value(14.0), Value(452.0)}), listed({Value(11.0), Value(445.0)})}), ({ const Value t41174[] = {({ const Value t41175[] = {body3_21524, G.WHITE12_1632, Value((0.3 * num(get(L2_21513, NM(389), SITE(26242)))))}; call(mixc12_21514, undefined, t41175, uint32_t(3)); })}; call(css11_21515, undefined, t41174, uint32_t(1)); }), Value(false)}; invoke(t41172, NM(129), SITE(26243), t41173, uint32_t(3)); }); });
(void)({ const Value t41176 = P14_21521; ({ const Value t41177[] = {Value((-19.0)), Value(350.0), Value(38.0), Value(6.0), ({ const Value t41178[] = {({ const Value t41179[] = {({ const Value t41180[] = {({ const Value t41181 = L2_21513; ({ const Value t41182[] = {listed({Value(80.0), Value(96.0), Value(110.0)})}; invoke(t41181, NM(393), SITE(26244), t41182, uint32_t(1)); }); }), get(L2_21513, NM(399), SITE(26245)), Value(0.4)}; call(mixc12_21514, undefined, t41180, uint32_t(3)); }), listed({Value(255.0), Value(236.0), Value(200.0)}), n3_21520}; call(mixc12_21514, undefined, t41179, uint32_t(3)); })}; call(css11_21515, undefined, t41178, uint32_t(1)); }), Value(false)}; invoke(t41176, NM(259), SITE(26246), t41177, uint32_t(6)); }); });
(void)({ const Value t41183 = P14_21521; ({ const Value t41184[] = {listed({listed({Value((-4.0)), Value(497.0)}), listed({Value((-1.6)), Value(634.0)}), listed({Value(1.6), Value(634.0)}), listed({Value(4.0), Value(497.0)})}), ({ const Value t41185[] = {({ const Value t41186[] = {body3_21524, get(L2_21513, NM(287), SITE(26247)), Value(0.1)}; call(mixc12_21514, undefined, t41186, uint32_t(3)); })}; call(css11_21515, undefined, t41185, uint32_t(1)); }), Value(false)}; invoke(t41183, NM(129), SITE(26248), t41184, uint32_t(3)); }); });
if (less(n3_21520, Value(0.05), 1)) {
for (Walk t41187(listed({Value(634.0), Value(497.0)})); t41187.next();) { Value h4_21537 = t41187.now();
{
(void)({ const Value t41189 = ({ const Value t41188[] = {G.WHITE12_1632, Value((num(n3_21520) * (0.4 + (0.6 * Jpow(std::sin((num(get(K_21510, NM(90), SITE(26249))) * 2.0)), 2.0)))))}; call(css11_21515, undefined, t41188, uint32_t(2)); }); set(c2_21517, NM(49), t41189, SITE(26250)); t41189; });
(void)({ const Value t41190 = c2_21517; ({ const Value t41191[] = {Value((num(x_21519) - 0.9)), Value((num(({ const Value t41192 = P14_21521; ({ const Value t41193[] = {h4_21537}; invoke(t41192, NM(367), SITE(26251), t41193, uint32_t(1)); }); })) - 0.9)), Value(1.8), Value(1.8)}; invoke(t41190, NM(73), SITE(26252), t41191, uint32_t(4)); }); });
}
}
}
return undefined;
}
// function 60953
Value w2557(const Call& c) { (void)c;   Box* S37_22240 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a2_22318 = c[0]; Value __22319 = c[1]; Value k_22320 = c[2]; 
return add(a2_22318, Value((f2555(k_22320, S37_22240) ? 1.0 : 0.0)));
}
// function 63020
Value w2634(const Call& c) { Globals& G = *now_; (void)c;   const Value seen2_22866 = c.fn->held_()[0]; const double z_22893 = num(c.fn->held_()[1]); const Value thing2_22868 = c.fn->held_()[2]; const bool rock2_22865 = truthy(c.fn->held_()[3]); const Value Q_22857 = c.fn->held_()[4]; const Value K_22856 = c.fn->held_()[5]; const Value busy3_22863 = c.fn->held_()[6]; const Value time_22861 = c.fn->held_()[7];  Value i_22894 = c[0]; Value r_22895 = c[1]; 
double X_22896 = (num(add(i_22894, Value(0.5))) * 15.0);
if (!f2629(Value(X_22896), Value(z_22893), Value(10.0), K_22856, Q_22857)) {
return undefined;
}
if (less(({ const Value t44546[] = {Value(0.0)}; call(r_22895, undefined, t44546, uint32_t(1)); }), Value(0.14), 0)) {
{
for (Walk t44547(listed({Value((-4.4)), Value(0.0), Value(4.2)})); t44547.next();) { Value e_22900 = t44547.now();
(void)({ Value t44551 = add(Value(X_22896), e_22900); Value t44552 = add(Value((z_22893 - 1.0)), ({ const Value t44548[] = {Value(double(i32(num(add(e_22900, Value(9.0)))) | i32(0.0)))}; call(r_22895, undefined, t44548, uint32_t(1)); })); double t44553 = double(i32((5.0 + (2.0 * num(({ const Value t44549[] = {Value(2.0)}; call(r_22895, undefined, t44549, uint32_t(1)); }))))) | i32(0.0)); double t44554 = double(i32((7.0 + (3.0 * num(({ const Value t44550[] = {Value(3.0)}; call(r_22895, undefined, t44550, uint32_t(1)); }))))) | i32(0.0)); double t44555 = double(i32(double(i32(num(add(Value((num(i_22894) * 7.0)), e_22900))) | i32(0.0))) & i32(15.0)); f2632(TX(394), t44551, t44552, Value(t44553), Value(t44554), Value(t44555), get(G.TOWER_1819, NM(387), SITE(28198)), seen2_22866, K_22856, Q_22857); });
}
return undefined;
}
}
double h4_22897 = Jround((4.6 + (3.3 * (1.0 + double(i32((Jpow(num(({ const Value t44556[] = {Value(1.0)}; call(r_22895, undefined, t44556, uint32_t(1)); })), 1.4) * (rock2_22865 ? 7.0 : 4.0))) | i32(0.0)))))); double sd_22898 = std::floor((100000.0 * num(({ const Value t44557[] = {Value(4.0)}; call(r_22895, undefined, t44557, uint32_t(1)); }))));
Value own8_22899 = ({ const bool t44561 = less(({ const Value t44558[] = {Value(5.0)}; call(r_22895, undefined, t44558, uint32_t(1)); }), Value(0.74), 0); !t44561 ? Value(t44561) : ({ const Value t44559[] = {get(Q_22857, NM(1168), SITE(28199)), ({ const Value t44560[] = {Value(6.0)}; call(r_22895, undefined, t44560, uint32_t(1)); })}; call(G.frontOf_1841, undefined, t44559, uint32_t(2)); }); });
if (truthy(own8_22899)) {
{
if (({ Value t44564 = ({ const Value t44562 = Q_22857; ({ const Value t44563[] = {Value(X_22896), Value(z_22893)}; invoke(t44562, NM(1542), SITE(28200), t44563, uint32_t(2)); }); }); less(t44564, add(get(own8_22899, NM(103), SITE(28201)), Value(5.0)), 0); })) {
return undefined;
}
(void)({ const Value t44565[] = {K_22856, glue({TX(1877), get(Q_22857, NM(1), SITE(28202)), get(Q_22857, NM(1168), SITE(28203)), TX(502), i_22894}), Value(15.6), Value((-0.3)), Value(({ Value t44568 = ({ Value t44566 = get(own8_22899, NM(103), SITE(28204)); add(t44566, get(own8_22899, NM(38), SITE(28205))); }); Jmin(num(t44568), num(({ const Value t44567[] = {K_22856, Value(z_22893)}; call(G.up2_1872, undefined, t44567, uint32_t(2)); }))); })), ({ const Value t44569 = K_22856; ({ const Value t44570[] = {Value(X_22896), Value(z_22893)}; invoke(t44569, NM(419), SITE(28206), t44570, uint32_t(2)); }); }), ({ const Value t44571 = K_22856; ({ const Value t44572[] = {add(({ const Value t44573 = Q_22857; ({ const Value t44574[] = {Value(X_22896)}; invoke(t44573, NM(479), SITE(28207), t44574, uint32_t(1)); }); }), Value(0.3)), Value(z_22893)}; invoke(t44571, NM(420), SITE(28208), t44572, uint32_t(2)); }); }), Value(({ Value t44575 = get(K_22856, NM(101), SITE(28209)); (num(t44575) / num(add(Value(z_22893), get(K_22856, NM(409), SITE(28210))))); })), Value(function(w2635, "", 1, {Q_22857, own8_22899, Value(sd_22898), i_22894}, 2))}; call(G.lay_5521, undefined, t44565, uint32_t(9)); });
}
} else {
if (less(({ const Value t44576 = Q_22857; ({ const Value t44577[] = {Value(X_22896), Value(z_22893)}; invoke(t44576, NM(1542), SITE(28211), t44577, uint32_t(2)); }); }), Value(h4_22897), 0)) {
return undefined;
} else {
(void)({ const Value t44578[] = {K_22856, glue({TX(1877), get(Q_22857, NM(1), SITE(28212)), get(Q_22857, NM(1168), SITE(28213)), TX(502), i_22894}), Value(15.6), Value((-0.3)), Value(Jmin((h4_22897 + 5.0), num(({ const Value t44579[] = {K_22856, Value(z_22893)}; call(G.up2_1872, undefined, t44579, uint32_t(2)); })))), ({ const Value t44580 = K_22856; ({ const Value t44581[] = {Value(X_22896), Value(z_22893)}; invoke(t44580, NM(419), SITE(28214), t44581, uint32_t(2)); }); }), ({ const Value t44582 = K_22856; ({ const Value t44583[] = {add(({ const Value t44584 = Q_22857; ({ const Value t44585[] = {Value(X_22896)}; invoke(t44584, NM(479), SITE(28215), t44585, uint32_t(1)); }); }), Value(0.3)), Value(z_22893)}; invoke(t44582, NM(420), SITE(28216), t44583, uint32_t(2)); }); }), Value(({ Value t44586 = get(K_22856, NM(101), SITE(28217)); (num(t44586) / num(add(Value(z_22893), get(K_22856, NM(409), SITE(28218))))); })), Value(function(w2636, "", 1, {Value(h4_22897), Value(sd_22898), Value(rock2_22865), i_22894, Q_22857}, 2))}; call(G.lay_5521, undefined, t44578, uint32_t(9)); });
}
}
if (!truthy(get(K_22856, NM(1551), SITE(28219)))) {
{
{ double e_22903 = 0.0;
for (; (e_22903 < 2.0); (e_22903 = (e_22903 + 1.0))) {
if (({ Value t44589 = ({ const Value t44588[] = {Value((10.0 + e_22903))}; call(r_22895, undefined, t44588, uint32_t(1)); }); less(t44589, Value(((0.55 * num(busy3_22863)) + 0.1)), 0); })) {
{
double T4_22904 = (14.0 + (16.0 * num(({ const Value t44590[] = {Value((12.0 + e_22903))}; call(r_22895, undefined, t44590, uint32_t(1)); })))); double u_22905 = Jmod((num(add(time_22861, Value((90.0 * num(({ const Value t44591[] = {Value((14.0 + e_22903))}; call(r_22895, undefined, t44591, uint32_t(1)); })))))) / T4_22904), 2.0); double q2_22906 = ((u_22905 < 1.0) ? u_22905 : (2.0 - u_22905)); double a2_22907 = ({ double t44594 = (num(({ const Value t44592[] = {Value(q2_22906), Value(0.1), Value(0.42)}; call(G.ease_27, undefined, t44592, uint32_t(3)); })) * 0.5); (t44594 + (num(({ const Value t44593[] = {Value(q2_22906), Value(0.6), Value(0.9)}; call(G.ease_27, undefined, t44593, uint32_t(3)); })) * 0.5)); }); double dir_22908 = ((u_22905 < 1.0) ? 1.0 : (-1.0)); bool go4_22909 = (((q2_22906 > 0.1) && (q2_22906 < 0.42)) || ((q2_22906 > 0.6) && (q2_22906 < 0.9)));
(void)({ double t44600 = (truthy(own8_22899) ? (z_22893 - 0.8) : (z_22893 + 0.4)); Value t44601 = ({ Obj* t44595 = object(5); copyInto(t44595, f2611(Value(std::floor((num(({ const Value t44596[] = {Value((16.0 + e_22903))}; call(r_22895, undefined, t44596, uint32_t(1)); })) * 1000000.0))))); t44595->put(NM(94), (go4_22909 ? ({ 0.0; undefined; }) : ({ Value t44598 = listed({TX(208), TX(215), TX(773), TX(217)}); element(t44598, double(i32((num(({ const Value t44597[] = {Value((18.0 + e_22903))}; call(r_22895, undefined, t44597, uint32_t(1)); })) * 4.0)) | i32(0.0))); }))); t44595->put(NM(93), (go4_22909 ? Value((((a2_22907 * 7.6) / 0.72) * M_PI)) : ({ 0.0; undefined; }))); t44595->put(NM(121), Value(dir_22908)); t44595->put(NM(1), Value(({ double t44599 = (num(i_22894) * 3.0); (t44599 + e_22903); }))); Value{t44595}; }); f2614(K_22856, Value(((X_22896 - 5.0) + (7.6 * a2_22907))), Value(t44600), t44601, (truthy(own8_22899) ? 0.0 : 0.35)); });
}
}
} }
}
}
if (((!truthy(own8_22899) && (h4_22897 > 9.0)) && less(({ const Value t44602[] = {Value(20.0)}; call(r_22895, undefined, t44602, uint32_t(1)); }), Value(0.5), 0))) {
{
Value l_22910 = ({ const Value t44603[] = {Value(sd_22898), Value(14.4), Value(h4_22897)}; call(G.balconies_1881, undefined, t44603, uint32_t(3)); }); Value q2_22911 = element(l_22910, double(i32(({ Value t44605 = ({ const Value t44604[] = {Value(21.0)}; call(r_22895, undefined, t44604, uint32_t(1)); }); (num(t44605) * num(lengthOf(l_22910, SITE(28220)))); })) | i32(0.0)));
if (truthy(q2_22911)) {
{
Value x_22912 = ({ Value t44608 = add(Value(X_22896), element(q2_22911, 0.0)); add(t44608, Value(({ Value t44607 = element(q2_22911, 1.0); (num(t44607) * (0.68 + (0.24 * num(({ const Value t44606[] = {Value(22.0)}; call(r_22895, undefined, t44606, uint32_t(1)); }))))); }))); }); double m3_22913 = ({ Value t44609 = get(K_22856, NM(101), SITE(28221)); (num(t44609) / num(add(Value(z_22893), get(K_22856, NM(409), SITE(28222))))); }); Value P15_22914 = ({ const Value t44610[] = {K_22856, ({ const Value t44611 = K_22856; ({ const Value t44612[] = {x_22912, Value(z_22893)}; invoke(t44611, NM(419), SITE(28223), t44612, uint32_t(2)); }); }), ({ const Value t44613 = K_22856; ({ const Value t44614[] = {({ const Value t44615 = get(K_22856, NM(308), SITE(28224)); ({ const Value t44616[] = {x_22912}; invoke(t44615, NM(481), SITE(28225), t44616, uint32_t(1)); }); }), Value(z_22893)}; invoke(t44613, NM(420), SITE(28226), t44614, uint32_t(2)); }); }), Value(m3_22913), ({ const Value t44617 = K_22856; ({ const Value t44618[] = {get(K_22856, NM(92), SITE(28227)), Value(0.5)}; invoke(t44617, NM(359), SITE(28228), t44618, uint32_t(2)); }); })}; call(G.pen3_1566, undefined, t44610, uint32_t(5)); }); Value t_22915 = ({ const Value t44619 = K_22856; ({ const Value t44620[] = {({ const Value t44621 = K_22856; ({ const Value t44622[] = {({ const Value t44623 = get(K_22856, NM(97), SITE(28229)); ({ const Value t44624[] = {listed({Value(200.0), Value(206.0), Value(206.0)})}; invoke(t44623, NM(393), SITE(28230), t44624, uint32_t(1)); }); }), listed({Value(96.0), Value(100.0), Value(104.0)}), get(get(K_22856, NM(97), SITE(28231)), NM(79), SITE(28232))}; invoke(t44621, NM(360), SITE(28233), t44622, uint32_t(3)); }); })}; invoke(t44619, NM(359), SITE(28234), t44620, uint32_t(1)); }); });
(void)({ Value t44630 = ({ Obj* t44625 = object(4); copyInto(t44625, f2611(Value(std::floor((num(({ const Value t44626[] = {Value(23.0)}; call(r_22895, undefined, t44626, uint32_t(1)); })) * 1000000.0))))); t44625->put(NM(94), ({ Value t44628 = listed({TX(208), TX(686), TX(216), TX(215)}); element(t44628, double(i32((num(({ const Value t44627[] = {Value(24.0)}; call(r_22895, undefined, t44627, uint32_t(1)); })) * 4.0)) | i32(0.0))); })); t44625->put(NM(121), Value((less(({ const Value t44629[] = {Value(25.0)}; call(r_22895, undefined, t44629, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); t44625->put(NM(1), i_22894); Value{t44625}; }); f2614(K_22856, x_22912, Value(z_22893), t44630, (num(element(q2_22911, 2.0)) - 0.13)); });
(void)({ const Value t44631 = P15_22914; ({ const Value t44632[] = {listed({listed({listed({Value((-0.5)), add(element(q2_22911, 2.0), Value(0.65))}), listed({Value(0.5), add(element(q2_22911, 2.0), Value(0.65))})})}), t_22915, Value(Jmax(1.0, (0.07 * m3_22913)))}; invoke(t44631, NM(372), SITE(28235), t44632, uint32_t(3)); }); });
(void)({ const Value t44633 = P15_22914; ({ const Value t44634[] = {({ const Value t44635 = listed({Value((-0.4)), Value(0.0), Value(0.4)}); ({ const Value t44636[] = {Value(function(w2637, "", 1, {q2_22911}, 2))}; invoke(t44635, NM(41), SITE(28236), t44636, uint32_t(1)); }); }), t_22915, Value(Jmax(0.7, (0.03 * m3_22913)))}; invoke(t44633, NM(372), SITE(28237), t44634, uint32_t(3)); }); });
}
}
}
}
return undefined;
}
// function 63266
Value w2674(const Call& c) { (void)c;   const Value U2_23037 = c.fn->held_()[0]; const Value out7_23039 = c.fn->held_()[1]; const Value K_23035 = c.fn->held_()[2]; const Value Q_23036 = c.fn->held_()[3];  Value i_23040 = c[0]; Value r_23041 = c[1]; 
double X_23042 = (num(add(i_23040, Value(0.5))) * 26.0);
if (!truthy(({ const Value t44894 = U2_23037; ({ const Value t44895[] = {Value(X_23042), Value(56.0), Value(16.0)}; invoke(t44894, NM(1102), SITE(28380), t44895, uint32_t(3)); }); }))) {
return undefined;
}
if (less(({ const Value t44896[] = {Value(0.0)}; call(r_23041, undefined, t44896, uint32_t(1)); }), Value(0.3), 0)) {
(void)({ const Value t44897 = out7_23039; ({ const Value t44898[] = {listed({Value(56.0), Value(function(w2675, "", 0, {U2_23037, Value(X_23042), r_23041}, 2))})}; invoke(t44897, NM(5), SITE(28381), t44898, uint32_t(1)); }); });
} else {
if (less(({ const Value t44899[] = {Value(0.0)}; call(r_23041, undefined, t44899, uint32_t(1)); }), Value(0.55), 1)) {
(void)({ const Value t44900 = out7_23039; ({ const Value t44901[] = {listed({Value(55.0), Value(function(w2676, "", 0, {r_23041, K_23035, Q_23036, U2_23037, Value(X_23042), i_23040}, 2))})}; invoke(t44900, NM(5), SITE(28382), t44901, uint32_t(1)); }); });
} else {
(void)({ const Value t44902 = out7_23039; ({ const Value t44903[] = {listed({Value(55.0), Value(function(w2677, "", 0, {K_23035, Q_23036, U2_23037, Value(X_23042), i_23040}, 2))})}; invoke(t44902, NM(5), SITE(28383), t44903, uint32_t(1)); }); });
}
}
return undefined;
}
// shell 64015
Value f2743(Value K_23538, Value Q_23539, Value pass2_23540) { Globals& G = *now_; 
const Value t46249 = Q_23539; needObject(t46249); Value d_23541 = get(t46249, NM(285), SITE(29174)); const Value t46250 = K_23538; needObject(t46250); Value c2_23542 = get(t46250, NM(127), SITE(29175)); Value css11_23543 = get(t46250, NM(359), SITE(29176)); Value mixc12_23544 = get(t46250, NM(360), SITE(29177)); Value L2_23545 = get(t46250, NM(97), SITE(29178)); Value f3_23546 = get(t46250, NM(101), SITE(29179)); Value dz_23547 = get(t46250, NM(409), SITE(29180)); Value G14_23548 = ({ const Value t46251 = Q_23539; ({ const Value t46252[] = {get(d_23541, NM(1036), SITE(29181))}; invoke(t46251, NM(479), SITE(29182), t46252, uint32_t(1)); }); }); double Zc_23549 = (-num(dz_23547)); Value day17_23550 = get(L2_23545, NM(389), SITE(29183)); Value lines2_23551 = listed({construct(global(NM(511), SITE(29184)), nullptr, uint32_t(0)), construct(global(NM(511), SITE(29185)), nullptr, uint32_t(0))}); Value P14_23552 = ({ const Value t46253[] = {({ const Value t46255 = ({ Obj* t46254 = object(1); copyInto(t46254, Value(object())); Value{t46254}; }); !truthy(t46255) ? t46255 : get(K_23538, NM(308), SITE(29186)); }), add(TX(508), Value(Jround(num(get(d_23541, NM(283), SITE(29187)))))), Value(function(w2744, "", 0, {d_23541}, 2))}; call(G.remember_1865, undefined, t46253, uint32_t(3)); });
double out7_23553 = Jmax(0.0, ({ double t46258 = ({ double t46257 = ({ Value t46256 = get(K_23538, NM(283), SITE(29188)); (num(t46256) - num(get(d_23541, NM(1036), SITE(29189)))); }); Jhypot(t46257, (Zc_23549 - num(get(d_23541, NM(1567), SITE(29190))))); }); (t46258 - num(get(d_23541, NM(96), SITE(29191)))); })); double near11_23557 = (6.0 - num(dz_23547));
if ((equal(pass2_23540, TX(203)) && less(get(L2_23545, NM(79), SITE(29192)), Value(0.02), 1))) {
{
Value x_23576 = ({ const Value t46259 = K_23538; ({ const Value t46260[] = {get(d_23541, NM(1036), SITE(29193)), get(d_23541, NM(1567), SITE(29194))}; invoke(t46259, NM(419), SITE(29195), t46260, uint32_t(2)); }); }); Value y_23577 = ({ const Value t46261 = K_23538; ({ const Value t46262[] = {G14_23548, get(d_23541, NM(1567), SITE(29196))}; invoke(t46261, NM(420), SITE(29197), t46262, uint32_t(2)); }); }); double R3_23578 = ({ double t46264 = (num(get(d_23541, NM(96), SITE(29198))) * num(f3_23546)); (t46264 / num(({ Value t46263 = add(get(d_23541, NM(1567), SITE(29199)), dz_23547); add(t46263, Value((num(get(d_23541, NM(96), SITE(29200))) * 0.4))); }))); });
(void)({ const Value t46265[] = {K_23538, x_23576, y_23577, Value((R3_23578 * 1.25)), listed({Value(255.0), Value(206.0), Value(150.0)}), Value(({ double t46267 = (0.3 * num(get(L2_23545, NM(79), SITE(29201)))); (t46267 * num(({ const Value t46266[] = {Value(out7_23553), Value(0.0), Value(260.0)}; call(G.ease_27, undefined, t46266, uint32_t(3)); }))); }))}; call(G.glow_1567, undefined, t46265, uint32_t(6)); });
}
}

{ double i_23580 = 0.0;
for (; ({ double t46269 = i_23580; (t46269 < G.NU_1899); }); (i_23580 = (i_23580 + 1.0))) {
{ double j_23581 = 0.0;
for (; ({ double t46271 = j_23581; (t46271 < G.NV2_1900); }); (j_23581 = (j_23581 + 1.0))) {
{
Value a2_23582 = ({ Value t46272 = element(P14_23552, i_23580); element(t46272, j_23581); }); Value b_23583 = ({ Value t46273 = element(P14_23552, (i_23580 + 1.0)); element(t46273, j_23581); }); Value e_23584 = ({ Value t46274 = element(P14_23552, (i_23580 + 1.0)); element(t46274, (j_23581 + 1.0)); }); Value g_23585 = ({ Value t46275 = element(P14_23552, i_23580); element(t46275, (j_23581 + 1.0)); }); Value mid6_23586 = listed({Value((num(({ Value t46276 = element(a2_23582, 0.0); add(t46276, element(e_23584, 0.0)); })) / 2.0)), Value((num(({ Value t46277 = element(a2_23582, 1.0); add(t46277, element(e_23584, 1.0)); })) / 2.0)), Value((num(({ Value t46278 = element(a2_23582, 2.0); add(t46278, element(e_23584, 2.0)); })) / 2.0)), Value((num(({ Value t46279 = element(a2_23582, 3.0); add(t46279, element(e_23584, 3.0)); })) / 2.0)), Value((num(({ Value t46280 = element(a2_23582, 4.0); add(t46280, element(e_23584, 4.0)); })) / 2.0)), Value((num(({ Value t46281 = element(a2_23582, 5.0); add(t46281, element(e_23584, 5.0)); })) / 2.0))});
if ((f2750(mid6_23586, pass2_23540, K_23538, Zc_23549, G14_23548) && ({ double t46285 = ({ Value t46282 = element(a2_23582, 1.0); Value t46283 = element(b_23583, 1.0); Value t46284 = element(e_23584, 1.0); Jmin(Jmin(Jmin(num(t46282), num(t46283)), num(t46284)), num(element(g_23585, 1.0))); }); (t46285 > (12.0 - num(dz_23547))); }))) {
{
Value r_23587 = ({ const Value t46286[] = {get(d_23541, NM(296), SITE(29202)), Value(i_23580), Value(j_23581)}; call(G.hash_28, undefined, t46286, uint32_t(3)); }); Value far6_23588 = ({ const Value t46287[] = {Value(({ Value t46288 = element(a2_23582, 1.0); Jmin(num(t46288), num(element(b_23583, 1.0))); })), Value(12.0), Value(60.0)}; call(G.ease_27, undefined, t46287, uint32_t(3)); }); double al_23589 = (equal(pass2_23540, TX(203)) ? ({ double t46292 = ({ double t46291 = ({ double t46290 = (0.05 + (0.07 * num(r_23587))); (t46290 * Jpow((1.0 - ({ double t46289 = j_23581; (t46289 / G.NV2_1900); })), 1.2)); }); (t46291 * (0.35 + (0.65 * num(day17_23550)))); }); (t46292 + ((0.03 * num(get(L2_23545, NM(79), SITE(29203)))) * num(r_23587))); }) : ({ double t46294 = ({ double t46293 = (0.045 + (0.1 * Jpow(num(r_23587), 2.0))); (t46293 * (0.5 + (0.5 * num(day17_23550)))); }); (t46294 + ((0.05 * num(get(L2_23545, NM(79), SITE(29204)))) * num(r_23587))); }));
double x02_23590 = ({ Value t46295 = f2746(a2_23582, K_23538); Value t46296 = f2746(b_23583, K_23538); Value t46297 = f2746(e_23584, K_23538); Jmin(Jmin(Jmin(num(t46295), num(t46296)), num(t46297)), num(f2746(g_23585, K_23538))); }); double x12_23591 = ({ Value t46298 = f2746(a2_23582, K_23538); Value t46299 = f2746(b_23583, K_23538); Value t46300 = f2746(e_23584, K_23538); Jmax(Jmax(Jmax(num(t46298), num(t46299)), num(t46300)), num(f2746(g_23585, K_23538))); });
if ((less(Value(x12_23591), get(get(K_23538, NM(259), SITE(29205)), NM(0), SITE(29206)), 1) && less(Value(x02_23590), get(K_23538, NM(422), SITE(29207)), 0))) {
{
(void)({ const Value t46301 = c2_23542; invoke(t46301, NM(148), SITE(29208), nullptr, uint32_t(0)); });
(void)({ const Value t46302 = c2_23542; ({ const Value t46303[] = {f2746(a2_23582, K_23538), f2747(a2_23582, K_23538, G14_23548)}; invoke(t46302, NM(149), SITE(29209), t46303, uint32_t(2)); }); });
(void)({ const Value t46304 = c2_23542; ({ const Value t46305[] = {f2746(b_23583, K_23538), f2747(b_23583, K_23538, G14_23548)}; invoke(t46304, NM(62), SITE(29210), t46305, uint32_t(2)); }); });
(void)({ const Value t46306 = c2_23542; ({ const Value t46307[] = {f2746(e_23584, K_23538), f2747(e_23584, K_23538, G14_23548)}; invoke(t46306, NM(62), SITE(29211), t46307, uint32_t(2)); }); });
(void)({ const Value t46308 = c2_23542; ({ const Value t46309[] = {f2746(g_23585, K_23538), f2747(g_23585, K_23538, G14_23548)}; invoke(t46308, NM(62), SITE(29212), t46309, uint32_t(2)); }); });
(void)({ const Value t46310 = c2_23542; invoke(t46310, NM(158), SITE(29213), nullptr, uint32_t(0)); });
double sun_23592 = ((equal(pass2_23540, TX(676)) && less(get(L2_23545, NM(406), SITE(29218)), Value(0.1), 1)) ? ({ Value t46317 = ({ const Value t46311[] = {Value(((({ double t46316 = ({ double t46315 = ({ double t46313 = ({ Value t46312 = get(L2_23545, NM(301), SITE(29214)); (num(t46312) * num(element(mid6_23586, 3.0))); }); (t46313 * num(get(d_23541, NM(96), SITE(29215)))); }); (t46315 + ({ double t46314 = (0.3 * num(element(mid6_23586, 5.0))); (t46314 * num(get(d_23541, NM(543), SITE(29216)))); })); }); (t46316 + (0.35 * std::sin((i_23580 * 2.3)))); }) - 0.72) * 3.0))}; call(G.clamp_24, undefined, t46311, uint32_t(1)); }); (num(t46317) * num(get(L2_23545, NM(406), SITE(29217)))); }) : 0.0);
(void)({ const Value t46321 = ({ const Value t46318[] = {((sun_23592 > 0.02) ? ({ const Value t46319[] = {listed({Value(150.0), Value(190.0), Value(230.0)}), G.WHITE14_1856, Value(sun_23592)}; call(mixc12_23544, undefined, t46319, uint32_t(3)); }) : (equal(pass2_23540, TX(203)) ? listed({Value(128.0), Value(166.0), Value(214.0)}) : ({ const Value t46320[] = {listed({Value(160.0), Value(192.0), Value(224.0)}), listed({Value(255.0), Value(214.0), Value(160.0)}), Value((0.6 * num(get(L2_23545, NM(79), SITE(29219)))))}; call(mixc12_23544, undefined, t46320, uint32_t(3)); }))), Value(((al_23589 + (0.4 * sun_23592)) * num(far6_23588)))}; call(css11_23543, undefined, t46318, uint32_t(2)); }); set(c2_23542, NM(49), t46321, SITE(29220)); t46321; });
(void)({ const Value t46322 = c2_23542; invoke(t46322, NM(74), SITE(29221), nullptr, uint32_t(0)); });
}
}
}
}
for (Walk t46323(listed({listed({a2_23582, g_23585, Value(1.0)}), listed({a2_23582, b_23583, Value(0.0)})})); t46323.next();) { const Value t46324 = listOf(t46323.now()); Value p_23593 = element(t46324, 0.0); Value q2_23594 = element(t46324, 1.0); Value up__23595 = element(t46324, 2.0);
{
Value m3_23596 = ({ const Value t46325 = p_23593; ({ const Value t46326[] = {Value(function(w2751, "", 2, {q2_23594}, 2))}; invoke(t46325, NM(41), SITE(29222), t46326, uint32_t(1)); }); });
if (!f2750(m3_23596, pass2_23540, K_23538, Zc_23549, G14_23548)) {
continue;
}
Value l_23597 = f2748(p_23593, q2_23594, near11_23557);
if (!truthy(l_23597)) {
continue;
}
Value z_23598 = add(Value(Jmax(near11_23557, (num(({ Value t46327 = element(element(l_23597, 0.0), 1.0); add(t46327, element(element(l_23597, 1.0), 1.0)); })) / 2.0))), dz_23547); Value x02_23599 = f2746(element(l_23597, 0.0), K_23538); Value x12_23600 = f2746(element(l_23597, 1.0), K_23538);
if (((Jmax(num(x02_23599), num(x12_23600)) < (num(get(get(K_23538, NM(259), SITE(29223)), NM(0), SITE(29224))) - 20.0)) || less(Value(Jmin(num(x02_23599), num(x12_23600))), add(get(K_23538, NM(422), SITE(29225)), Value(20.0)), 1))) {
continue;
}
Value w_23601 = ({ const Value t46328[] = {Value((((truthy(({ const Value t46329 = up__23595; !truthy(t46329) ? t46329 : Value(!truthy(Jmod(i_23580, 4.0))); })) ? 2.4 : ((j_23581 == 0.0) ? 3.0 : 1.1)) * num(f3_23546)) / num(z_23598))), Value(0.7), Value(9.0)}; call(G.clamp_24, undefined, t46328, uint32_t(3)); }); double k_23602 = Jround((num(w_23601) * 2.0)); Value S37_23603 = element(lines2_23551, (truthy(({ const Value t46330 = up__23595; !truthy(t46330) ? t46330 : Value(!truthy(Jmod(i_23580, 4.0))); })) ? 1.0 : 0.0));
Value t_23604 = ({ const Value t46331 = S37_23603; ({ const Value t46332[] = {Value(k_23602)}; invoke(t46331, NM(325), SITE(29226), t46332, uint32_t(1)); }); });
if (!truthy(t_23604)) {
(void)({ const Value t46333 = S37_23603; ({ const Value t46334[] = {Value(k_23602), (t_23604 = Value(array()))}; invoke(t46333, NM(328), SITE(29227), t46334, uint32_t(2)); }); });
}
(void)({ const Value t46335 = t_23604; ({ const Value t46336[] = {x02_23599, f2747(element(l_23597, 0.0), K_23538, G14_23548), x12_23600, f2747(element(l_23597, 1.0), K_23538, G14_23548)}; invoke(t46335, NM(5), SITE(29228), t46336, uint32_t(4)); }); });
}
}
}
} }
} }
for (Walk t46337(({ const Value t46339 = lines2_23551; invoke(t46339, NM(3), SITE(29229), nullptr, uint32_t(0)); })); t46337.next();) { const Value t46338 = listOf(t46337.now()); Value n3_23607 = element(t46338, 0.0); Value S37_23608 = element(t46338, 1.0);
for (Walk t46340(S37_23608); t46340.next();) { const Value t46341 = listOf(t46340.now()); Value k_23609 = element(t46341, 0.0); Value l_23610 = element(t46341, 1.0);
{
(void)({ const Value t46342 = c2_23542; invoke(t46342, NM(148), SITE(29230), nullptr, uint32_t(0)); });
{ double i_23612 = 0.0;
for (; ({ double t46344 = i_23612; less(Value(t46344), lengthOf(l_23610, SITE(29231)), 0); }); (void)(i_23612 = (i_23612 + 4.0))) {
{
(void)({ const Value t46345 = c2_23542; ({ const Value t46346[] = {element(l_23610, i_23612), element(l_23610, (i_23612 + 1.0))}; invoke(t46345, NM(149), SITE(29232), t46346, uint32_t(2)); }); });
(void)({ const Value t46347 = c2_23542; ({ const Value t46348[] = {element(l_23610, (i_23612 + 2.0)), element(l_23610, (i_23612 + 3.0))}; invoke(t46347, NM(62), SITE(29233), t46348, uint32_t(2)); }); });
}
} }
Value col_23611 = ({ const Value t46349[] = {({ const Value t46350 = L2_23545; ({ const Value t46351[] = {listed({Value(206.0), Value(212.0), Value(214.0)})}; invoke(t46350, NM(393), SITE(29234), t46351, uint32_t(1)); }); }), get(L2_23545, NM(287), SITE(29235)), Value((equal(pass2_23540, TX(203)) ? 0.3 : 0.12))}; call(mixc12_23544, undefined, t46349, uint32_t(3)); });
(void)({ const Value t46352 = TX(51); set(c2_23542, NM(126), t46352, SITE(29236)); t46352; });
(void)({ const Value t46355 = ({ const Value t46353[] = {col_23611, Value(({ double t46354 = (equal(pass2_23540, TX(203)) ? 0.5 : 0.85); (t46354 * (truthy(n3_23607) ? 1.0 : 0.8)); }))}; call(css11_23543, undefined, t46353, uint32_t(2)); }); set(c2_23542, NM(146), t46355, SITE(29237)); t46355; });
(void)({ const double t46356 = (num(k_23609) / 2.0); set(c2_23542, NM(147), Value(t46356), SITE(29238)); t46356; });
(void)({ const Value t46357 = c2_23542; invoke(t46357, NM(150), SITE(29239), nullptr, uint32_t(0)); });
if (truthy(({ const Value t46359 = ({ const Value t46358 = n3_23607; !truthy(t46358) ? t46358 : Value(less(get(L2_23545, NM(79), SITE(29240)), Value(0.05), 1)); }); !truthy(t46359) ? t46359 : Value(!equal(pass2_23540, TX(205))); }))) {
{
(void)({ const Value t46361 = ({ const Value t46360[] = {listed({Value(255.0), Value(216.0), Value(160.0)}), Value((0.3 * num(get(L2_23545, NM(79), SITE(29241)))))}; call(css11_23543, undefined, t46360, uint32_t(2)); }); set(c2_23542, NM(146), t46361, SITE(29242)); t46361; });
(void)({ const double t46362 = Jmax(0.7, (num(k_23609) / 6.0)); set(c2_23542, NM(147), Value(t46362), SITE(29243)); t46362; });
(void)({ const Value t46363 = c2_23542; invoke(t46363, NM(150), SITE(29244), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t46364 = TX(678); set(c2_23542, NM(126), t46364, SITE(29245)); t46364; });
}
}
}
return undefined;
}
// joint2 64250
Value f2781(Value name_23734, Value front5_23735, Value tow_23736, Value can5_23737) { Globals& G = *now_; 
const Value t46583 = listOf(get(front5_23735, NM(551), SITE(29427))); Value x_23738 = element(t46583, 0.0); Value t_23739 = ({ Obj* t46584 = object(5); copyInto(t46584, tow_23736); t46584->put(NM(646), Value((num(get(tow_23736, NM(646), SITE(29428))) - num(x_23738)))); t46584->put(NM(107), Value((num(get(tow_23736, NM(107), SITE(29429))) - num(x_23738)))); t46584->put(NM(32), ({ const Value t46585 = get(tow_23736, NM(32), SITE(29430)); ({ const Value t46586[] = {Value(function(w2782, "", 1, {x_23738}, 2))}; invoke(t46585, NM(41), SITE(29431), t46586, uint32_t(1)); }); })); t46584->put(NM(171), listed({Value((num(element(get(tow_23736, NM(171), SITE(29432)), 0.0)) - num(x_23738))), element(get(tow_23736, NM(171), SITE(29433)), 1.0)})); Value{t46584}; });
for (Walk t46587(G.KEYS2_1911); t46587.next();) { Value k_23742 = t46587.now();
if (equal(Value(kindOf(element(t_23739, k_23742))), TX(40))) {
(void)({ const Value t46589 = ({ const Value t46588[] = {element(t_23739, k_23742), Value((-num(x_23738)))}; call(G.slide_1910, undefined, t46588, uint32_t(2)); }); put(t_23739, k_23742, t46589); t46589; });
}
}
(void)({ const Value t46590[] = {front5_23735}; call(G.ready4_1912, undefined, t46590, uint32_t(1)); });
(void)({ const Value t46591[] = {t_23739}; call(G.ready4_1912, undefined, t46591, uint32_t(1)); });
(void)({ const Value t46593 = G.JOINT_620; const Value t46594 = name_23734; Value t46592 = element(t46593, t46594); if (!truthy(t46592)) { t46592 = Value(function(w2783, "", 0, {front5_23735, t_23739}, 2)); put(t46593, t46594, t46592); } t46592; });
if (truthy(can5_23737)) {
(void)({ const Value t46596 = G.CAN_649; const Value t46597 = name_23734; Value t46595 = element(t46596, t46597); if (!truthy(t46595)) { t46595 = can5_23737; put(t46596, t46597, t46595); } t46595; });
}
return undefined;
}
// function 64318
Value w2793(const Call& c) { Globals& G = *now_; (void)c;   const Value e_23786 = c.fn->held_()[0];   
return ({ const Value t46702[] = {Value(std::tan(({ Value t46704 = ({ const Value t46703[] = {e_23786, Value(0.0), Value(60.0)}; call(G.clamp_24, undefined, t46703, uint32_t(3)); }); (num(t46704) * G.RAD8_1915); })))}; call(G.space_1919, undefined, t46702, uint32_t(1)); });
}
// curio 65623
Value f2830(Value K_24148, Value B8_24149, Value P14_24150, Value r_24151) { 
double kind3_24152 = std::floor((num(({ const Value t47418[] = {Value(33.0)}; call(r_24151, undefined, t47418, uint32_t(1)); })) * 4.0)); const Value t47419 = K_24148; needObject(t47419); Value c2_24153 = get(t47419, NM(127), SITE(29990)); Value time_24154 = get(t47419, NM(90), SITE(29991)); Value m3_24155 = get(B8_24149, NM(361), SITE(29992)); Value steel_24156 = ({ const Value t47420[] = {listed({Value(176.0), Value(182.0), Value(184.0)})}; call(P14_24150, undefined, t47420, uint32_t(1)); });
if ((kind3_24152 == 0.0)) {
{
double a2_24157 = (0.42 * std::sin((num(time_24154) * 0.62)));
(void)({ const Value t47421 = B8_24149; ({ const Value t47422[] = {listed({listed({listed({Value((-24.4)), Value(0.0)}), listed({Value((-23.6)), Value(5.2)}), listed({Value((-22.8)), Value(0.0)})}), listed({listed({Value((-18.8)), Value(0.0)}), listed({Value((-18.0)), Value(5.2)}), listed({Value((-17.2)), Value(0.0)})}), listed({listed({Value((-23.6)), Value(5.2)}), listed({Value((-18.0)), Value(5.2)})})}), Value(Jmax(1.6, (0.1 * num(m3_24155)))), Value(1.0), steel_24156}; invoke(t47421, NM(372), SITE(29993), t47422, uint32_t(4)); }); });
for (Walk t47423(listed({listed({Value((-22.2)), Value(1.0), listed({Value(206.0), Value(84.0), Value(62.0)})}), listed({Value((-20.8)), Value(0.5), listed({Value(214.0), Value(170.0), Value(72.0)})}), listed({Value((-19.4)), Value((-0.7)), listed({Value(84.0), Value(138.0), Value(160.0)})})})); t47423.next();) { const Value t47424 = listOf(t47423.now()); Value x_24158 = element(t47424, 0.0); Value k_24159 = element(t47424, 1.0); Value q2_24160 = element(t47424, 2.0);
{
Value X_24161 = add(x_24158, Value((4.5 * std::sin((a2_24157 * num(k_24159)))))); double Y_24162 = (5.2 - (4.5 * std::cos((a2_24157 * num(k_24159)))));
(void)({ const Value t47425 = B8_24149; ({ const Value t47426[] = {listed({listed({listed({Value((num(x_24158) - 0.2)), Value(5.2)}), listed({Value((num(X_24161) - 0.2)), Value(Y_24162)})}), listed({listed({add(x_24158, Value(0.2)), Value(5.2)}), listed({add(X_24161, Value(0.2)), Value(Y_24162)})})}), Value(1.0), Value(0.8)}; invoke(t47425, NM(372), SITE(29994), t47426, uint32_t(3)); }); });
(void)({ const Value t47427 = B8_24149; ({ const Value t47428[] = {listed({listed({Value((num(X_24161) - 0.3)), Value((Y_24162 + 0.34))}), listed({Value((num(X_24161) - 0.26)), Value((Y_24162 - 0.06))}), listed({add(X_24161, Value(0.26)), Value((Y_24162 - 0.06))}), listed({add(X_24161, Value(0.3)), Value((Y_24162 + 0.34))}), listed({add(X_24161, Value(0.2)), Value((Y_24162 + 0.06))}), listed({Value((num(X_24161) - 0.2)), Value((Y_24162 + 0.06))})}), ({ const Value t47429[] = {q2_24160}; call(P14_24150, undefined, t47429, uint32_t(1)); })}; invoke(t47427, NM(402), SITE(29995), t47428, uint32_t(2)); }); });
}
}
}
} else {
if ((kind3_24152 == 1.0)) {
{
(void)({ const Value t47430 = B8_24149; ({ const Value t47431[] = {listed({listed({Value((-24.0)), Value(0.0)}), listed({Value((-23.6)), Value(0.5)}), listed({Value((-17.8)), Value(0.5)}), listed({Value((-17.4)), Value(0.0)})}), ({ const Value t47432[] = {listed({Value(112.0), Value(110.0), Value(106.0)})}; call(P14_24150, undefined, t47432, uint32_t(1)); })}; invoke(t47430, NM(402), SITE(29996), t47431, uint32_t(2)); }); });
(void)({ const Value t47433 = B8_24149; ({ const Value t47434[] = {listed({listed({listed({Value((-22.2)), Value(2.0)}), listed({Value((-23.4)), Value(0.5)})}), listed({listed({Value((-19.2)), Value(2.0)}), listed({Value((-18.0)), Value(0.5)})}), listed({listed({Value((-21.2)), Value(1.6)}), listed({Value((-21.6)), Value(0.5)})}), listed({listed({Value((-20.2)), Value(1.6)}), listed({Value((-19.8)), Value(0.5)})})}), Value(Jmax(1.4, (0.07 * num(m3_24155)))), Value(1.0), steel_24156}; invoke(t47433, NM(372), SITE(29997), t47434, uint32_t(4)); }); });
(void)({ const Value t47435 = B8_24149; ({ const Value t47436[] = {listed({listed({Value((-22.4)), Value(1.5)}), listed({Value((-22.4)), Value(2.7)}), listed({Value((-19.0)), Value(2.7)}), listed({Value((-19.0)), Value(1.5)}), listed({Value((-19.5)), Value(1.3)}), listed({Value((-21.9)), Value(1.3)})}), ({ const Value t47437[] = {listed({Value(204.0), Value(158.0), Value(74.0)})}; call(P14_24150, undefined, t47437, uint32_t(1)); })}; invoke(t47435, NM(402), SITE(29998), t47436, uint32_t(2)); }); });
(void)({ const Value t47438 = B8_24149; ({ const Value t47439[] = {listed({listed({listed({Value((-21.6)), Value(1.36)}), listed({Value((-21.8)), Value(2.64)})}), listed({listed({Value((-20.6)), Value(1.34)}), listed({Value((-20.4)), Value(2.66)})}), listed({listed({Value((-19.8)), Value(1.36)}), listed({Value((-19.9)), Value(2.64)})}), listed({listed({Value((-22.3)), Value(2.1)}), listed({Value((-19.1)), Value(2.2)})})}), Value(0.8), Value(0.5)}; invoke(t47438, NM(372), SITE(29999), t47439, uint32_t(3)); }); });
(void)({ const Value t47440 = B8_24149; ({ const Value t47441[] = {listed({listed({Value((-21.2)), Value(1.3)}), listed({Value((-20.2)), Value(1.3)}), listed({Value((-19.9)), Value(0.8)}), listed({Value((-21.5)), Value(0.8)})}), ({ const Value t47442[] = {listed({Value(98.0), Value(100.0), Value(102.0)})}; call(P14_24150, undefined, t47442, uint32_t(1)); })}; invoke(t47440, NM(402), SITE(30000), t47441, uint32_t(2)); }); });
(void)({ const Value t47443 = B8_24149; ({ const Value t47444[] = {listed({listed({listed({Value((-24.6)), Value(0.8)}), listed({Value((-23.0)), Value(0.66)}), listed({Value((-21.0)), Value(0.8)}), listed({Value((-19.0)), Value(0.66)}), listed({Value((-17.0)), Value(0.8)})})}), Value(Jmax(1.0, (0.035 * num(m3_24155)))), Value(0.95), ({ const Value t47445[] = {listed({Value(196.0), Value(98.0), Value(62.0)})}; call(P14_24150, undefined, t47445, uint32_t(1)); })}; invoke(t47443, NM(372), SITE(30001), t47444, uint32_t(4)); }); });
for (Walk t47446(listed({Value((-24.6)), Value((-21.0)), Value((-17.0))})); t47446.next();) { Value x_24163 = t47446.now();
(void)({ const Value t47447 = B8_24149; ({ const Value t47448[] = {Value((num(x_24163) - 0.04)), Value(0.0), Value(0.08), Value(0.86), steel_24156}; invoke(t47447, NM(391), SITE(30002), t47448, uint32_t(5)); }); });
}
(void)({ const Value t47449 = B8_24149; ({ const Value t47450[] = {Value((-22.1)), Value(0.1), Value(2.8), Value(0.3), ({ const Value t47451[] = {listed({Value(54.0), Value(60.0), Value(64.0)})}; call(P14_24150, undefined, t47451, uint32_t(1)); })}; invoke(t47449, NM(391), SITE(30003), t47450, uint32_t(5)); }); });
}
} else {
if ((kind3_24152 == 2.0)) {
{
Value l_24164 = Value(array());
{ Box* q2_24165 = box(Value(0.0));
for (bool t47452 = false;; t47452 = true) { if (t47452) { q2_24165 = box(q2_24165->v); (q2_24165->v = Value((num(q2_24165->v) + 1.0)));
 } if (!less(q2_24165->v, Value(7.0), 0)) break;
(void)({ const Value t47453 = l_24164; ({ const Value t47454[] = {({ const Value t47455 = global(NM(319), SITE(30004)); ({ const Value t47456[] = {made(SHAPE(14), {Value(15.0)}), Value(function(w2831, "", 2, {Value(reinterpret_cast<uint64_t>(q2_24165), 0)}, 2))}; invoke(t47455, NM(320), SITE(30005), t47456, uint32_t(2)); }); })}; invoke(t47453, NM(5), SITE(30006), t47454, uint32_t(1)); }); });
} }
(void)({ const Value t47457 = B8_24149; ({ const Value t47458[] = {l_24164, Value(0.8), Value(0.4)}; invoke(t47457, NM(372), SITE(30007), t47458, uint32_t(3)); }); });
for (Walk t47459(listed({listed({Value((-23.2)), Value(1.1), Value(1.0)}), listed({Value((-20.6)), Value(0.8), Value(1.9)}), listed({Value((-18.6)), Value(1.4), Value(0.7)})})); t47459.next();) { const Value t47460 = listOf(t47459.now()); Value x_24168 = element(t47460, 0.0); Value w_24169 = element(t47460, 1.0); Value h4_24170 = element(t47460, 2.0);
{
(void)({ const Value t47461 = B8_24149; ({ const Value t47462[] = {listed({listed({Value((num(x_24168) - (num(w_24169) * 0.5))), Value(0.0)}), listed({Value((num(x_24168) - (num(w_24169) * 0.46))), Value((num(h4_24170) * 0.55))}), listed({Value((num(x_24168) - (num(w_24169) * 0.1))), h4_24170}), listed({add(x_24168, Value((num(w_24169) * 0.3))), Value((num(h4_24170) * 0.86))}), listed({add(x_24168, Value((num(w_24169) * 0.52))), Value((num(h4_24170) * 0.3))}), listed({add(x_24168, Value((num(w_24169) * 0.5))), Value(0.0)})}), ({ const Value t47463[] = {listed({Value(112.0), Value(110.0), Value(108.0)})}; call(P14_24150, undefined, t47463, uint32_t(1)); })}; invoke(t47461, NM(402), SITE(30008), t47462, uint32_t(2)); }); });
(void)({ const Value t47464 = B8_24149; ({ const Value t47465[] = {listed({listed({listed({Value((num(x_24168) - (num(w_24169) * 0.1))), h4_24170}), listed({add(x_24168, Value((num(w_24169) * 0.04))), Value((num(h4_24170) * 0.5))}), listed({Value((num(x_24168) - (num(w_24169) * 0.06))), Value(0.0)})})}), Value(0.8), Value(0.4)}; invoke(t47464, NM(372), SITE(30009), t47465, uint32_t(3)); }); });
}
}
}
} else {
{
(void)({ const Value t47466 = B8_24149; ({ const Value t47467[] = {listed({listed({Value((-22.6)), Value(0.0)}), listed({Value((-22.4)), Value(0.3)}), listed({Value((-19.0)), Value(0.3)}), listed({Value((-18.8)), Value(0.0)})}), ({ const Value t47468[] = {listed({Value(150.0), Value(148.0), Value(142.0)})}; call(P14_24150, undefined, t47468, uint32_t(1)); })}; invoke(t47466, NM(402), SITE(30010), t47467, uint32_t(2)); }); });
(void)({ const Value t47469 = B8_24149; ({ const Value t47470[] = {listed({listed({Value((-21.4)), Value(0.3)}), listed({Value((-19.2)), Value(3.3)}), listed({Value((-20.7)), Value(0.3)})}), ({ const Value t47471[] = {listed({Value(196.0), Value(198.0), Value(196.0)})}; call(P14_24150, undefined, t47471, uint32_t(1)); })}; invoke(t47469, NM(402), SITE(30011), t47470, uint32_t(2)); }); });
(void)({ const Value t47472 = c2_24153; invoke(t47472, NM(148), SITE(30012), nullptr, uint32_t(0)); });
(void)({ const Value t47473 = c2_24153; ({ const Value t47474[] = {({ const Value t47475 = B8_24149; ({ const Value t47476[] = {Value((-18.9))}; invoke(t47475, NM(300), SITE(30013), t47476, uint32_t(1)); }); }), ({ const Value t47477 = B8_24149; ({ const Value t47478[] = {Value(3.8), Value((-18.9))}; invoke(t47477, NM(367), SITE(30014), t47478, uint32_t(2)); }); }), Value((0.62 * num(m3_24155))), Value(0.0), Value(7.0)}; invoke(t47473, NM(162), SITE(30015), t47474, uint32_t(5)); }); });
(void)({ const Value t47482 = ({ const Value t47479 = K_24148; ({ const Value t47480[] = {({ const Value t47481[] = {listed({Value(74.0), Value(122.0), Value(160.0)})}; call(P14_24150, undefined, t47481, uint32_t(1)); })}; invoke(t47479, NM(359), SITE(30016), t47480, uint32_t(1)); }); }); set(c2_24153, NM(49), t47482, SITE(30017)); t47482; });
(void)({ const Value t47483 = c2_24153; invoke(t47483, NM(74), SITE(30018), nullptr, uint32_t(0)); });
(void)({ const Value t47486 = ({ const Value t47484 = K_24148; ({ const Value t47485[] = {get(K_24148, NM(92), SITE(30019)), Value(0.6)}; invoke(t47484, NM(359), SITE(30020), t47485, uint32_t(2)); }); }); set(c2_24153, NM(146), t47486, SITE(30021)); t47486; });
(void)({ const Value t47487 = c2_24153; invoke(t47487, NM(150), SITE(30022), nullptr, uint32_t(0)); });
(void)({ const Value t47488 = B8_24149; ({ const Value t47489[] = {listed({listed({Value((-19.3)), Value(4.1)}), listed({Value((-18.9)), Value(4.26)}), listed({Value((-18.7)), Value(3.9)}), listed({Value((-19.1)), Value(3.6)})}), ({ const Value t47490[] = {listed({Value(112.0), Value(138.0), Value(96.0)})}; call(P14_24150, undefined, t47490, uint32_t(1)); }), Value(false)}; invoke(t47488, NM(402), SITE(30023), t47489, uint32_t(3)); }); });
(void)({ const Value t47491 = B8_24149; ({ const Value t47492[] = {listed({listed({Value((-18.8)), Value(3.6)}), listed({Value((-18.5)), Value(3.7)}), listed({Value((-18.6)), Value(3.34)})}), ({ const Value t47493[] = {listed({Value(112.0), Value(138.0), Value(96.0)})}; call(P14_24150, undefined, t47493, uint32_t(1)); }), Value(false)}; invoke(t47491, NM(402), SITE(30024), t47492, uint32_t(3)); }); });
}
}
}
}
return undefined;
}
Value w2830(const Call& c) { (void)c;  return Value(f2830(c[0], c[1], c[2], c[3])); }
// function 65716
Value w2833(const Call& c) { Globals& G = *now_; (void)c;   const Value K_24171 = c.fn->held_()[0];  Value v_24183 = c[0]; 
return ({ const Value t47528 = K_24171; ({ const Value t47529[] = {({ const Value t47530 = K_24171; ({ const Value t47531[] = {({ const Value t47532[] = {v_24183}; call(G.hx6_1999, undefined, t47532, uint32_t(1)); }), listed({Value(30.0), Value(24.0), Value(20.0)}), Value(0.25)}; invoke(t47530, NM(360), SITE(30052), t47531, uint32_t(3)); }); })}; invoke(t47528, NM(359), SITE(30053), t47529, uint32_t(1)); }); });
}
// tint 66990
Value w2890(const Call& c) { Globals& G = *now_; (void)c;   const Value K_24591 = c.fn->held_()[0];  Value v_24629 = c[0]; 
return ({ const Value t48462[] = {K_24591, ({ const Value t48463[] = {v_24629}; call(G.hexa_2046, undefined, t48463, uint32_t(1)); }), Value(0.92)}; call(G.lit4_2031, undefined, t48462, uint32_t(3)); });
}
// function 67147
Value w2901(const Call& c) { (void)c;   const Value K_24707 = c.fn->held_()[0]; const Value q2_24711 = c.fn->held_()[1]; const Value S37_24712 = c.fn->held_()[2]; Box* k_24713 = reinterpret_cast<Box*>(c.fn->held_()[3].b);   
return f2911(K_24707, q2_24711, S37_24712, num(k_24713->v));
}
// shape6 68553
Value f2928(Value notes_24877, Value H5_24878) { Globals& G = *now_; if (missing(H5_24878)) H5_24878 = Value(object()); 
Value l_24879 = Value(array()); Value L2_24880 = ({ const Value t49026 = notes_24877; ({ const Value t49027[] = {Value(function(w2929, "", 1, {H5_24878}, 2))}; invoke(t49026, NM(4), SITE(30928), t49027, uint32_t(1)); }); });
for (Walk t49028(L2_24880); t49028.next();) { Value q2_24886 = t49028.now();
{
(void)({ const Value t49039 = ({ const bool t49038 = !truthy(get(H5_24878, NM(25), SITE(30929))); !t49038 ? Value(t49038) : ({ const Value t49037 = ({ const Value t49031 = ({ const Value t49029[] = {get(q2_24886, NM(127), SITE(30930))}; call(G.green_2088, undefined, t49029, uint32_t(1)); }); !truthy(t49031) ? t49031 : ({ const Value t49030 = get(q2_24886, NM(40), SITE(30931)); truthy(t49030) ? t49030 : Value(less(lengthOf(get(q2_24886, NM(702), SITE(30932)), SITE(30933)), Value(14.0), 1)); }); }); truthy(t49037) ? t49037 : ({ const Value t49036 = ({ const Value t49033 = ({ const Value t49032[] = {get(q2_24886, NM(127), SITE(30934))}; call(G.leafy__2089, undefined, t49032, uint32_t(1)); }); !truthy(t49033) ? t49033 : Value(less(get(q2_24886, NM(32), SITE(30935)), Value(14.0), 0)); }); !truthy(t49036) ? t49036 : ({ const bool t49035 = less(lengthOf(get(q2_24886, NM(702), SITE(30936)), SITE(30937)), Value(5.0), 1); t49035 ? Value(t49035) : ({ const Value t49034 = get(q2_24886, NM(40), SITE(30938)); !truthy(t49034) ? t49034 : Value(less(get(q2_24886, NM(728), SITE(30939)), Value(1.0), 1)); }); }); }); }); }); set(q2_24886, NM(850), t49039, SITE(30940)); t49039; });
(void)({ const Value t49045 = ({ const Value t49044 = ({ const Value t49042 = ({ const Value t49041 = ({ const Value t49040[] = {get(q2_24886, NM(127), SITE(30941))}; call(G.green_2088, undefined, t49040, uint32_t(1)); }); !truthy(t49041) ? t49041 : Value(less(get(q2_24886, NM(103), SITE(30942)), Value(1.2), 0)); }); !truthy(t49042) ? t49042 : Value(less(get(q2_24886, NM(728), SITE(30943)), Value(0.6), 0)); }); truthy(t49044) ? t49044 : Value(((((((({ Value t49043 = get(q2_24886, NM(32), SITE(30944)); less(t49043, Value((5.0 * num(get(q2_24886, NM(103), SITE(30945))))), 1); }) && less(get(q2_24886, NM(728), SITE(30946)), Value(0.8), 0)) && less(get(q2_24886, NM(103), SITE(30947)), Value(5.0), 0)) && less(lengthOf(get(q2_24886, NM(702), SITE(30948)), SITE(30949)), Value(9.0), 0)) && less(get(q2_24886, NM(74), SITE(30950)), Value(0.97), 0)) && less(get(q2_24886, NM(729), SITE(30951)), Value(5.0), 0)) && !truthy(get(H5_24878, NM(565), SITE(30952))))); }); set(q2_24886, NM(1577), t49045, SITE(30953)); t49045; });
Value t_24887 = ({ const Value t49046[] = {get(q2_24886, NM(702), SITE(30954)), ({ Value t49047 = get(q2_24886, NM(728), SITE(30955)); add(t49047, Value((num(get(q2_24886, NM(103), SITE(30956))) * 0.93))); })}; call(G.span5_2083, undefined, t49046, uint32_t(2)); }); Value b_24888 = ({ const Value t49048[] = {get(q2_24886, NM(702), SITE(30957)), ({ Value t49049 = get(q2_24886, NM(728), SITE(30958)); add(t49049, Value((num(get(q2_24886, NM(103), SITE(30959))) * 0.07))); })}; call(G.span5_2083, undefined, t49048, uint32_t(2)); });
(void)({ const double t49051 = (truthy(t_24887) ? ({ Value t49050 = element(t_24887, 1.0); (num(t49050) - num(element(t_24887, 0.0))); }) : 0.0); set(q2_24886, NM(38), Value(t49051), SITE(30960)); t49051; });
(void)({ const Value t49053 = (truthy(b_24888) ? Value(({ Value t49052 = element(b_24888, 1.0); (num(t49052) - num(element(b_24888, 0.0))); })) : get(q2_24886, NM(32), SITE(30961))); set(q2_24886, NM(565), t49053, SITE(30962)); t49053; });
(void)({ const double t49055 = (truthy(t_24887) ? ({ Value t49054 = element(t_24887, 0.0); (num(t49054) - num(get(q2_24886, NM(442), SITE(30963)))); }) : (num(get(q2_24886, NM(32), SITE(30964))) / 2.0)); set(q2_24886, NM(342), Value(t49055), SITE(30965)); t49055; });
(void)({ const double t49057 = (truthy(t_24887) ? ({ Value t49056 = get(q2_24886, NM(727), SITE(30966)); (num(t49056) - num(element(t_24887, 1.0))); }) : (num(get(q2_24886, NM(32), SITE(30967))) / 2.0)); set(q2_24886, NM(1578), Value(t49057), SITE(30968)); t49057; });
}
}

Value roofs_24882 = construct(global(NM(511), SITE(30969)), nullptr, uint32_t(0));
if (!truthy(get(H5_24878, NM(1579), SITE(30970)))) {
(void)({ const Value t49058 = L2_24880; ({ const Value t49059[] = {Value(function(w2931, "", 2, {notes_24877, L2_24880, roofs_24882}, 2))}; invoke(t49058, NM(12), SITE(30971), t49059, uint32_t(1)); }); });
}

for (Walk t49060(L2_24880); t49060.next();) { Value q2_24911 = t49060.now();
{
if (truthy(({ const Value t49062 = ({ const Value t49061 = get(q2_24911, NM(1580), SITE(30972)); truthy(t49061) ? t49061 : get(q2_24911, NM(850), SITE(30973)); }); truthy(t49062) ? t49062 : get(q2_24911, NM(1577), SITE(30974)); }))) {
continue;
}
Value roof4_24912 = ({ const Value t49063 = roofs_24882; ({ const Value t49064[] = {q2_24911}; invoke(t49063, NM(325), SITE(30975), t49064, uint32_t(1)); }); }); double mid6_24913 = (num(({ Value t49065 = get(q2_24911, NM(442), SITE(30976)); add(t49065, get(q2_24911, NM(727), SITE(30977))); })) / 2.0); bool foot7_24914 = ({ Value t49067 = get(q2_24911, NM(728), SITE(30978)); less(t49067, ({ const Value t49066 = get(H5_24878, NM(335), SITE(30979)); !t49066.none() ? t49066 : Value(1.35); }), 0); });
if (truthy(get(q2_24911, NM(1581), SITE(30980)))) {
{
Value s2_24918 = ({ const Value t49068[] = {q2_24911, null, TX(1956)}; call(G.make4_2092, undefined, t49068, uint32_t(3)); });
(void)({ const bool t49069 = true; set(s2_24918, NM(676), Value(t49069), SITE(30981)); t49069; });
(void)({ const Value t49070 = l_24879; ({ const Value t49071[] = {s2_24918}; invoke(t49070, NM(5), SITE(30982), t49071, uint32_t(1)); }); });
continue;
}
}
Value on13_24915 = ({ const Value t49072 = l_24879; ({ const Value t49073[] = {Value(function(w2935, "", 1, {q2_24911, Value(mid6_24913)}, 2))}; invoke(t49072, NM(1582), SITE(30983), t49073, uint32_t(1)); }); });
if (truthy(({ const Value t49076 = on13_24915; !truthy(t49076) ? t49076 : Value(!truthy(({ const Value t49075 = ({ const Value t49074 = roof4_24912; !truthy(t49074) ? t49074 : Value(foot7_24914); }); !truthy(t49075) ? t49075 : Value(less(get(q2_24911, NM(32), SITE(30984)), Value(3.0), 1)); }))); }))) {
{
if (((((((((less(get(q2_24911, NM(32), SITE(30985)), Value(0.25), 1) && less(get(q2_24911, NM(32), SITE(30986)), Value(4.0), 0)) && less(get(q2_24911, NM(103), SITE(30987)), Value(0.4), 1)) && less(get(q2_24911, NM(103), SITE(30988)), Value(3.4), 0)) && less(lengthOf(get(q2_24911, NM(702), SITE(30989)), SITE(30990)), Value(7.0), 0)) && ({ Value t49077 = get(q2_24911, NM(32), SITE(30991)); less(t49077, Value((num(get(on13_24915, NM(32), SITE(30992))) * 0.6)), 0); })) && less(({ const Value t49078[] = {get(q2_24911, NM(127), SITE(30993)), get(on13_24915, NM(127), SITE(30994))}; call(G.far3_2087, undefined, t49078, uint32_t(2)); }), Value(24.0), 1)) && less(get(q2_24911, NM(74), SITE(30995)), Value(0.8), 1)) && !({ Value t49079 = get(q2_24911, NM(728), SITE(30996)); less(t49079, add(get(on13_24915, NM(728), SITE(30997)), Value(0.35)), 0); }))) {
(void)({ const Value t49080 = get(on13_24915, NM(380), SITE(30998)); ({ const Value t49081[] = {q2_24911}; invoke(t49080, NM(5), SITE(30999), t49081, uint32_t(1)); }); });
}
if (((({ Value t49082 = get(q2_24911, NM(32), SITE(31000)); less(t49082, Value((0.8 * num(get(on13_24915, NM(32), SITE(31001))))), 1); }) && ({ Value t49083 = get(q2_24911, NM(103), SITE(31002)); less(t49083, Value((0.4 * num(get(on13_24915, NM(103), SITE(31003))))), 0); })) && less(get(q2_24911, NM(74), SITE(31004)), Value(0.9), 1))) {
(void)({ const Value t49085 = add(({ const Value t49084 = get(on13_24915, NM(816), SITE(31005)); truthy(t49084) ? t49084 : Value(0.0); }), Value(1.0)); set(on13_24915, NM(816), t49085, SITE(31006)); t49085; });
}
({ const Value t49086 = on13_24915; const Value t49088 = get(t49086, NM(1583), SITE(31007)); const double t49089 = (num(t49088) + 1.0); set(t49086, NM(1583), Value(t49089), SITE(31008)); t49089; });
continue;
}
}
if (((less(get(q2_24911, NM(74), SITE(31009)), Value(0.5), 0) && less(lengthOf(get(q2_24911, NM(702), SITE(31010)), SITE(31011)), Value(4.0), 1)) && less(get(q2_24911, NM(32), SITE(31012)), Value(2.0), 1))) {
{
Value s2_24920 = ({ const Value t49090 = l_24879; ({ const Value t49091[] = {Value(function(w2936, "", 1, {q2_24911}, 2))}; invoke(t49090, NM(1582), SITE(31013), t49091, uint32_t(1)); }); });
if (truthy(({ const Value t49092 = s2_24920; !truthy(t49092) ? t49092 : Value(!truthy(get(s2_24920, NM(1183), SITE(31014)))); }))) {
{
(void)({ const Value t49093 = q2_24911; set(s2_24920, NM(1183), t49093, SITE(31015)); t49093; });
continue;
}
}
}
}
if (foot7_24914) {
{
if (!f2930(q2_24911)) {
{
if ((((less(get(q2_24911, NM(32), SITE(31016)), Value(0.9), 1) && less(get(q2_24911, NM(32), SITE(31017)), Value(2.2), 0)) && less(get(q2_24911, NM(103), SITE(31018)), Value(5.0), 1)) && less(get(q2_24911, NM(74), SITE(31019)), Value(0.5), 1))) {
(void)({ const Value t49094 = l_24879; ({ const Value t49095[] = {({ const Value t49096[] = {q2_24911, null, TX(1661)}; call(G.make4_2092, undefined, t49096, uint32_t(3)); })}; invoke(t49094, NM(5), SITE(31020), t49095, uint32_t(1)); }); });
}
continue;
}
}
(void)({ const Value t49097 = l_24879; ({ const Value t49098[] = {({ const Value t49099[] = {q2_24911, roof4_24912, TX(208)}; call(G.make4_2092, undefined, t49099, uint32_t(3)); })}; invoke(t49097, NM(5), SITE(31021), t49098, uint32_t(1)); }); });
continue;
}
}
Value under9_24916 = ({ const Value t49100 = l_24879; ({ const Value t49101[] = {Value(function(w2937, "", 1, {q2_24911}, 2))}; invoke(t49100, NM(1582), SITE(31022), t49101, uint32_t(1)); }); });
const Value t49102 = listOf(f2934(mid6_24913, l_24879)); Value t_24917 = element(t49102, 0.0);
if (truthy(({ const Value t49105 = ({ const Value t49104 = ({ const Value t49103 = under9_24916; !truthy(t49103) ? t49103 : Value(less(get(q2_24911, NM(32), SITE(31023)), Value(0.35), 1)); }); !truthy(t49104) ? t49104 : Value(less(get(q2_24911, NM(103), SITE(31024)), Value(0.5), 1)); }); !truthy(t49105) ? t49105 : Value(less(get(q2_24911, NM(74), SITE(31025)), Value(0.4), 1)); }))) {
{
if ((({ Value t49106 = get(q2_24911, NM(729), SITE(31026)); less(t49106, Value((num(t_24917) - 0.15)), 0); }) && !truthy(({ const Value t49111 = ({ const Value t49109 = ({ const Value t49108 = ({ const Value t49107 = get(under9_24916, NM(375), SITE(31027)); !truthy(t49107) ? t49107 : Value(less(get(q2_24911, NM(32), SITE(31028)), Value(0.8), 1)); }); !truthy(t49108) ? t49108 : Value(less(get(q2_24911, NM(32), SITE(31029)), Value(7.0), 0)); }); !truthy(t49109) ? t49109 : Value(less(get(q2_24911, NM(103), SITE(31030)), Value(0.7), 1)); }); !truthy(t49111) ? t49111 : Value(({ Value t49110 = get(q2_24911, NM(729), SITE(31031)); less(t49110, add(get(under9_24916, NM(729), SITE(31032)), Value(0.3)), 1); })); })))) {
{
({ const Value t49112 = under9_24916; const Value t49114 = get(t49112, NM(1583), SITE(31033)); const double t49115 = (num(t49114) + 1.0); set(t49112, NM(1583), Value(t49115), SITE(31034)); t49115; });
continue;
}
}
if (((((((((!truthy(get(under9_24916, NM(375), SITE(31035))) && equal(lengthOf(get(q2_24911, NM(702), SITE(31036)), SITE(31037)), Value(4.0))) && equal(lengthOf(get(under9_24916, NM(702), SITE(31038)), SITE(31039)), Value(4.0))) && less(get(q2_24911, NM(74), SITE(31040)), Value(0.97), 1)) && less(get(under9_24916, NM(74), SITE(31041)), Value(0.97), 1)) && less(({ const Value t49116[] = {Value(({ Value t49117 = get(q2_24911, NM(442), SITE(31042)); (num(t49117) - num(get(under9_24916, NM(442), SITE(31043)))); }))}; call(G.abs10_2081, undefined, t49116, uint32_t(1)); }), Value(0.15), 0)) && less(({ const Value t49118[] = {Value(({ Value t49119 = get(q2_24911, NM(727), SITE(31044)); (num(t49119) - num(get(under9_24916, NM(727), SITE(31045)))); }))}; call(G.abs10_2081, undefined, t49118, uint32_t(1)); }), Value(0.15), 0)) && less(({ const Value t49120[] = {Value(({ Value t49121 = get(q2_24911, NM(728), SITE(31046)); (num(t49121) - num(get(under9_24916, NM(729), SITE(31047)))); }))}; call(G.abs10_2081, undefined, t49120, uint32_t(1)); }), Value(0.35), 0)) && less(({ const Value t49122[] = {get(q2_24911, NM(127), SITE(31048)), get(under9_24916, NM(127), SITE(31049))}; call(G.far3_2087, undefined, t49122, uint32_t(2)); }), Value(14.0), 0))) {
{
const Value t49123 = under9_24916; needObject(t49123); Value x02_24924 = get(t49123, NM(442), SITE(31050)); Value x12_24925 = get(t49123, NM(727), SITE(31051)); Value y02_24926 = get(t49123, NM(728), SITE(31052));
(void)({ const Value t49124 = listed({listed({x02_24924, y02_24926}), listed({x12_24925, y02_24926}), listed({x12_24925, get(q2_24911, NM(729), SITE(31053))}), listed({x02_24924, get(q2_24911, NM(729), SITE(31054))})}); set(under9_24916, NM(702), t49124, SITE(31055)); t49124; });
(void)({ const Value t49125 = get(q2_24911, NM(729), SITE(31056)); set(under9_24916, NM(729), t49125, SITE(31057)); t49125; });
(void)({ const double t49126 = (num(get(q2_24911, NM(729), SITE(31058))) - num(y02_24926)); set(under9_24916, NM(103), Value(t49126), SITE(31059)); t49126; });
(void)({ const double t49128 = ({ Value t49127 = get(under9_24916, NM(32), SITE(31060)); (num(t49127) * num(get(under9_24916, NM(103), SITE(31061)))); }); set(under9_24916, NM(131), Value(t49128), SITE(31062)); t49128; });
(void)({ const Value t49130 = add(({ const Value t49129 = get(under9_24916, NM(816), SITE(31063)); truthy(t49129) ? t49129 : Value(0.0); }), Value(1.0)); set(under9_24916, NM(816), t49130, SITE(31064)); t49130; });
if (truthy(roof4_24912)) {
(void)({ const Value t49131 = roof4_24912; set(under9_24916, NM(375), t49131, SITE(31065)); t49131; });
}
continue;
}
}
Value s2_24923 = ({ const Value t49132[] = {q2_24911, roof4_24912, TX(1957)}; call(G.make4_2092, undefined, t49132, uint32_t(3)); });
(void)({ const Value t49133 = under9_24916; set(s2_24923, NM(1116), t49133, SITE(31066)); t49133; });
(void)({ const Value t49134 = l_24879; ({ const Value t49135[] = {s2_24923}; invoke(t49134, NM(5), SITE(31067), t49135, uint32_t(1)); }); });
continue;
}
}
if (((((less(get(q2_24911, NM(103), SITE(31068)), Value(2.6), 1) && less(get(q2_24911, NM(32), SITE(31069)), Value(2.4), 1)) && ({ Value t49136 = get(q2_24911, NM(32), SITE(31070)); less(t49136, Value((1.45 * num(get(q2_24911, NM(103), SITE(31071))))), 0); })) && less(get(q2_24911, NM(74), SITE(31072)), Value(0.55), 1)) && !truthy(get(H5_24878, NM(676), SITE(31073))))) {
{
(void)({ const Value t49137 = l_24879; ({ const Value t49138[] = {({ const Value t49139[] = {q2_24911, roof4_24912, TX(1863)}; call(G.make4_2092, undefined, t49139, uint32_t(3)); })}; invoke(t49137, NM(5), SITE(31074), t49138, uint32_t(1)); }); });
continue;
}
}
if (truthy(({ const bool t49143 = ((less(get(q2_24911, NM(32), SITE(31075)), Value(1.4), 1) && ({ Value t49140 = get(q2_24911, NM(103), SITE(31076)); less(t49140, Value((truthy(get(H5_24878, NM(676), SITE(31077))) ? 0.3 : 0.8)), 1); })) && ({ Value t49141 = get(q2_24911, NM(74), SITE(31078)); less(t49141, Value((truthy(get(H5_24878, NM(676), SITE(31079))) ? 0.3 : 0.6)), 1); })); !t49143 ? Value(t49143) : ({ const Value t49142 = get(H5_24878, NM(676), SITE(31080)); truthy(t49142) ? t49142 : Value(!truthy(get(q2_24911, NM(40), SITE(31081)))); }); }))) {
{
Value s2_24927 = ({ const Value t49144[] = {q2_24911, null, TX(1956)}; call(G.make4_2092, undefined, t49144, uint32_t(3)); });
(void)({ const bool t49145 = true; set(s2_24927, NM(676), Value(t49145), SITE(31082)); t49145; });
(void)({ const Value t49146 = l_24879; ({ const Value t49147[] = {s2_24927}; invoke(t49146, NM(5), SITE(31083), t49147, uint32_t(1)); }); });
}
}
}
}
if (({ Value t49149 = lengthOf(l_24879, SITE(31084)); less(t49149, ({ const Value t49148 = get(H5_24878, NM(938), SITE(31085)); truthy(t49148) ? t49148 : Value(64.0); }), 1); })) {
{
Value base9_24928 = ({ const Value t49150[] = {({ const Value t49151 = l_24879; ({ const Value t49152[] = {Value(function(w2938, "", 1, {}, 2))}; invoke(t49151, NM(41), SITE(31086), t49152, uint32_t(1)); }); })}; construct(global(NM(161), SITE(31087)), t49150, uint32_t(1)); }); Value k_24929 = ({ const Value t49157 = ({ const Value t49155 = ({ const Value t49153 = l_24879; ({ const Value t49154[] = {Value(function(w2939, "", 1, {base9_24928}, 2))}; invoke(t49153, NM(4), SITE(31088), t49154, uint32_t(1)); }); }); ({ const Value t49156[] = {Value(function(w2940, "", 2, {}, 2))}; invoke(t49155, NM(21), SITE(31089), t49156, uint32_t(1)); }); }); ({ const Value t49158[] = {Value(0.0), Value(({ Value t49160 = lengthOf(l_24879, SITE(31090)); (num(t49160) - num(({ const Value t49159 = get(H5_24878, NM(938), SITE(31091)); truthy(t49159) ? t49159 : Value(64.0); }))); }))}; invoke(t49157, NM(358), SITE(31092), t49158, uint32_t(2)); }); });
Value out7_24930 = ({ const Value t49161[] = {k_24929}; construct(global(NM(161), SITE(31093)), t49161, uint32_t(1)); });
{ Value i_24935 = lengthOf(l_24879, SITE(31094));
for (; truthy(({ const double t49163 = num(i_24935); i_24935 = Value((t49163 - 1.0)); t49163; })); ) {
if (truthy(({ const Value t49164 = out7_24930; ({ const Value t49165[] = {element(l_24879, i_24935)}; invoke(t49164, NM(10), SITE(31095), t49165, uint32_t(1)); }); }))) {
(void)({ const Value t49166 = l_24879; ({ const Value t49167[] = {i_24935, Value(1.0)}; invoke(t49166, NM(87), SITE(31096), t49167, uint32_t(2)); }); });
}
} }
}
}
for (Walk t49168(l_24879); t49168.next();) { Value s2_24936 = t49168.now();
(void)f2941(s2_24936, H5_24878);
}
if (!truthy(get(H5_24878, NM(836), SITE(31097)))) {
{ Value i_24937 = lengthOf(l_24879, SITE(31098));
for (; truthy(({ const double t49170 = num(i_24937); i_24937 = Value((t49170 - 1.0)); t49170; })); ) {
{
Value s2_24938 = element(l_24879, i_24937); Value u_24939 = get(s2_24938, NM(1116), SITE(31099));
if (truthy(({ const Value t49176 = ({ const Value t49175 = ({ const Value t49173 = ({ const Value t49171 = u_24939; !truthy(t49171) ? t49171 : Value(!truthy(get(u_24939, NM(375), SITE(31100)))); }); !truthy(t49173) ? t49173 : Value(({ Value t49172 = get(s2_24938, NM(836), SITE(31101)); less(t49172, get(u_24939, NM(836), SITE(31102)), 1); })); }); !truthy(t49175) ? t49175 : Value(({ Value t49174 = get(s2_24938, NM(32), SITE(31103)); less(t49174, Value((0.82 * num(get(u_24939, NM(32), SITE(31104))))), 1); })); }); !truthy(t49176) ? t49176 : Value(equal(get(u_24939, NM(9), SITE(31105)), TX(1958))); }))) {
(void)({ const Value t49177 = get(s2_24938, NM(836), SITE(31106)); set(u_24939, NM(836), t49177, SITE(31107)); t49177; });
}
}
} }
}
for (Walk t49178(l_24879); t49178.next();) { Value s2_24940 = t49178.now();
if (equal(get(s2_24940, NM(1584), SITE(31108)), TX(1957))) {
(void)f2953(s2_24940);
}
}
(void)f2954(l_24879);
for (Walk t49179(({ const Value t49180 = l_24879; invoke(t49180, NM(358), SITE(31109), nullptr, uint32_t(0)); })); t49179.next();) { Value s2_24941 = t49179.now();
{
Value a2_24942 = f2942(s2_24941);
if (truthy(a2_24942)) {
(void)({ const Value t49181 = l_24879; ({ const Value t49182[] = {a2_24942}; invoke(t49181, NM(5), SITE(31110), t49182, uint32_t(1)); }); });
}
}
}
(void)f2943(l_24879);
Value f3_24884 = made(SHAPE(500), {l_24879, Value(0.0), Value(0.0), Value(0.0), Value(0.0)});
for (Walk t49183(l_24879); t49183.next();) { Value s2_24943 = t49183.now();
{
(void)({ const double t49185 = ({ Value t49184 = get(f3_24884, NM(442), SITE(31111)); Jmin(num(t49184), num(get(s2_24943, NM(442), SITE(31112)))); }); set(f3_24884, NM(442), Value(t49185), SITE(31113)); t49185; });
(void)({ const double t49187 = ({ Value t49186 = get(f3_24884, NM(727), SITE(31114)); Jmax(num(t49186), num(get(s2_24943, NM(727), SITE(31115)))); }); set(f3_24884, NM(727), Value(t49187), SITE(31116)); t49187; });
(void)({ const double t49189 = ({ Value t49188 = get(f3_24884, NM(1585), SITE(31117)); Jmin(num(t49188), num(get(s2_24943, NM(343), SITE(31118)))); }); set(f3_24884, NM(1585), Value(t49189), SITE(31119)); t49189; });
(void)({ const double t49192 = ({ Value t49191 = get(f3_24884, NM(1586), SITE(31120)); Jmax(num(t49191), num(({ Value t49190 = get(s2_24943, NM(343), SITE(31121)); add(t49190, get(s2_24943, NM(836), SITE(31122))); }))); }); set(f3_24884, NM(1586), Value(t49192), SITE(31123)); t49192; });
}
}
return f3_24884;
}
// function 68554
Value w2929(const Call& c) { Globals& G = *now_; (void)c;   const Value H5_24878 = c.fn->held_()[0];  Value q2_24885 = c[0]; 
if (truthy(({ const Value t49195 = get(H5_24878, NM(458), SITE(31124)); !truthy(t49195) ? t49195 : Value((({ Value t49193 = get(q2_24885, NM(442), SITE(31125)); less(t49193, add(get(H5_24878, NM(458), SITE(31126)), Value(1.0)), 1); }) || ({ Value t49194 = get(q2_24885, NM(727), SITE(31127)); less(t49194, Value(((-num(get(H5_24878, NM(458), SITE(31128)))) - 1.0)), 0); }))); }))) {
return Value(false);
}
(void)({ const double t49197 = ({ Value t49196 = get(q2_24885, NM(727), SITE(31129)); (num(t49196) - num(get(q2_24885, NM(442), SITE(31130)))); }); set(q2_24885, NM(32), Value(t49197), SITE(31131)); t49197; });
(void)({ const double t49199 = ({ Value t49198 = get(q2_24885, NM(729), SITE(31132)); (num(t49198) - num(get(q2_24885, NM(728), SITE(31133)))); }); set(q2_24885, NM(103), Value(t49199), SITE(31134)); t49199; });
(void)({ const Value t49202 = ({ const Value t49200[] = {({ const Value t49201[] = {get(q2_24885, NM(702), SITE(31135))}; call(G.area4_2082, undefined, t49201, uint32_t(1)); })}; call(G.abs10_2081, undefined, t49200, uint32_t(1)); }); set(q2_24885, NM(131), t49202, SITE(31136)); t49202; });
(void)({ const double t49205 = ({ Value t49204 = get(q2_24885, NM(131), SITE(31137)); (num(t49204) / Jmax(0.01, ({ Value t49203 = get(q2_24885, NM(32), SITE(31138)); (num(t49203) * num(get(q2_24885, NM(103), SITE(31139)))); }))); }); set(q2_24885, NM(74), Value(t49205), SITE(31140)); t49205; });
return Value((less(get(q2_24885, NM(32), SITE(31141)), Value(0.3), 1) && less(get(q2_24885, NM(103), SITE(31142)), Value(0.3), 1)));
}
// faces2 69028
Value f2961(Value f3_25039, Value card2_25040, Value put5_25041, Value tone3_25042, Value V3_25043, Value cut3_25044) { Globals& G = *now_; if (missing(V3_25043)) V3_25043 = construct(G.Walls_2102, nullptr, uint32_t(0)); if (missing(cut3_25044)) cut3_25044 = null; 
Value c0_25045 = (truthy(cut3_25044) ? element(cut3_25044, 0.0) : Value((-1000000000.0))); Value c1_25046 = (truthy(cut3_25044) ? element(cut3_25044, 1.0) : Value(1000000000.0));
double W6_25049 = ({ Value t49622 = get(card2_25040, NM(727), SITE(31668)); (num(t49622) - num(get(card2_25040, NM(442), SITE(31669)))); }); double T4_25050 = ({ Value t49623 = get(card2_25040, NM(729), SITE(31670)); (num(t49623) - num(get(card2_25040, NM(728), SITE(31671)))); }); Value U2_25051 = Value(function(w2966, "U2", 2, {card2_25040, Value(W6_25049), Value(T4_25050)}, 2));
for (Walk t49624(get(f3_25039, NM(330), SITE(31672))); t49624.next();) { Value s2_25061 = t49624.now();
{
Box* at11_25067 = box();
Box* ex_25068 = box();
Box* eb_25069 = box();
Box* col_25072 = box();
Box* B8_25073 = box();
Box* D9_25074 = box();
Box* over18_25079 = box();
Value roof4_25062 = Value(function(w2967, "roof4", 2, {c0_25045, c1_25046, s2_25061, Value(reinterpret_cast<uint64_t>(D9_25074), 0), Value(reinterpret_cast<uint64_t>(B8_25073), 0), Value(reinterpret_cast<uint64_t>(col_25072), 0), tone3_25042, Value(reinterpret_cast<uint64_t>(over18_25079), 0), cut3_25044, Value(reinterpret_cast<uint64_t>(ex_25068), 0), Value(reinterpret_cast<uint64_t>(eb_25069), 0), U2_25051, V3_25043, Value(reinterpret_cast<uint64_t>(at11_25067), 0), f3_25039}, 0)); Value hull32_25063 = Value(function(w2977, "hull32", 0, {Value(reinterpret_cast<uint64_t>(B8_25073), 0), Value(reinterpret_cast<uint64_t>(D9_25074), 0), s2_25061, Value(reinterpret_cast<uint64_t>(col_25072), 0), U2_25051, Value(reinterpret_cast<uint64_t>(ex_25068), 0), Value(reinterpret_cast<uint64_t>(eb_25069), 0), V3_25043, Value(reinterpret_cast<uint64_t>(at11_25067), 0)}, 0)); Value ring5_25064 = Value(function(w2983, "ring5", 4, {s2_25061, Value(reinterpret_cast<uint64_t>(B8_25073), 0), Value(reinterpret_cast<uint64_t>(D9_25074), 0), Value(reinterpret_cast<uint64_t>(ex_25068), 0), Value(reinterpret_cast<uint64_t>(eb_25069), 0), V3_25043, Value(reinterpret_cast<uint64_t>(at11_25067), 0)}, 0)); Value round13_25065 = Value(function(w2985, "round13", 3, {Value(reinterpret_cast<uint64_t>(B8_25073), 0), Value(reinterpret_cast<uint64_t>(D9_25074), 0), tone3_25042, U2_25051, card2_25040, V3_25043, Value(reinterpret_cast<uint64_t>(at11_25067), 0), Value(W6_25049), Value(T4_25050), Value(reinterpret_cast<uint64_t>(ex_25068), 0), Value(reinterpret_cast<uint64_t>(eb_25069), 0)}, 0));
if ((less(get(s2_25061, NM(442), SITE(31673)), c1_25046, 3) || less(get(s2_25061, NM(727), SITE(31674)), c0_25045, 2))) {
continue;
}
Value P14_25066 = ({ const Value t49625[] = {s2_25061}; call(put5_25041, undefined, t49625, uint32_t(1)); });
if (!truthy(P14_25066)) {
continue;
}
const Value t49626 = P14_25066; needObject(t49626); at11_25067->v = get(t49626, NM(6), SITE(31675)); ex_25068->v = get(t49626, NM(1593), SITE(31676)); eb_25069->v = get(t49626, NM(1594), SITE(31677)); col_25072->v = ({ const Value t49631 = f2998(get(s2_25061, NM(127), SITE(31678)), tone3_25042); truthy(t49631) ? t49631 : (truthy(get(tone3_25042, NM(437), SITE(31685))) ? get(tone3_25042, NM(454), SITE(31679)) : ({ const Value t49627 = tone3_25042; ({ const Value t49628[] = {({ Value t49629 = get(s2_25061, NM(442), SITE(31680)); add(t49629, Value((0.12 * num(get(s2_25061, NM(32), SITE(31681)))))); }), ({ Value t49630 = get(s2_25061, NM(728), SITE(31682)); add(t49630, Value((0.4 * num(get(s2_25061, NM(103), SITE(31683)))))); })}; invoke(t49627, NM(896), SITE(31684), t49628, uint32_t(2)); }); })); }); B8_25073->v = get(s2_25061, NM(343), SITE(31686)); D9_25074->v = get(s2_25061, NM(836), SITE(31687)); Value r_25075 = get(s2_25061, NM(375), SITE(31688)); Value side7_25076 = ({ const Value t49632[] = {s2_25061, col_25072->v, tone3_25042}; call(G.flank3_2103, undefined, t49632, uint32_t(3)); }); Value rc_25077 = (truthy(r_25075) ? ({ const Value t49637 = f2998(get(r_25075, NM(127), SITE(31689)), tone3_25042); truthy(t49637) ? t49637 : ({ const Value t49633 = tone3_25042; ({ const Value t49634[] = {Value((num(({ Value t49635 = get(r_25075, NM(442), SITE(31690)); add(t49635, get(r_25075, NM(727), SITE(31691))); })) / 2.0)), ({ Value t49636 = get(r_25075, NM(728), SITE(31692)); add(t49636, Value((0.3 * num(get(r_25075, NM(103), SITE(31693)))))); })}; invoke(t49633, NM(896), SITE(31694), t49634, uint32_t(2)); }); }); }) : ({ const Value t49647 = ({ Value t49639; t49639 = ({ const Value t49640 = get(s2_25061, NM(1183), SITE(31695)); if (t49640.none()) goto L49638; get(t49640, NM(127), SITE(31696)); }); L49638: t49639; }); truthy(t49647) ? t49647 : (truthy(({ const Value t49646 = ({ const Value t49642 = get(s2_25061, NM(1590), SITE(31698)); !truthy(t49642) ? t49642 : get(tone3_25042, NM(1595), SITE(31699)); }); !truthy(t49646) ? t49646 : Value(({ Value t49645 = ({ const Value t49643[] = {col_25072->v}; call(G.lum_2086, undefined, t49643, uint32_t(1)); }); less(t49645, Value((1.3 * num(({ const Value t49644[] = {get(tone3_25042, NM(1595), SITE(31700))}; call(G.lum_2086, undefined, t49644, uint32_t(1)); })))), 1); })); })) ? get(tone3_25042, NM(1595), SITE(31697)) : ({ const Value t49641[] = {col_25072->v, Value(0.72)}; call(G.dark2_2110, undefined, t49641, uint32_t(2)); })); }));

over18_25079->v = Value(array());

if (truthy(({ const Value t49648 = cut3_25044; !truthy(t49648) ? t49648 : Value(!equal(get(s2_25061, NM(9), SITE(31701)), TX(1958))); }))) {
{
double m3_25264 = (num(({ Value t49649 = get(s2_25061, NM(442), SITE(31702)); add(t49649, get(s2_25061, NM(727), SITE(31703))); })) / 2.0);
if ((less(Value(m3_25264), c0_25045, 0) || less(Value(m3_25264), c1_25046, 3))) {
continue;
}
}
}
if (equal(get(s2_25061, NM(9), SITE(31704)), TX(1738))) {
{
(void)({ const Value t49650[] = {get(s2_25061, NM(702), SITE(31705)), s2_25061, get(s2_25061, NM(381), SITE(31706))}; call(round13_25065, undefined, t49650, uint32_t(3)); });
if (truthy(get(P14_25066, NM(890), SITE(31707)))) {
{
Value g_25265 = ({ const Value t49651[] = {get(s2_25061, NM(702), SITE(31708)), add(get(s2_25061, NM(728), SITE(31709)), Value(0.1))}; call(G.span5_2083, undefined, t49651, uint32_t(2)); });
if (truthy(g_25265)) {
(void)({ const Value t49652[] = {Value(({ Value t49653 = element(g_25265, 1.0); (num(t49653) - num(element(g_25265, 0.0))); })), Value(({ Value t49654 = get(s2_25061, NM(728), SITE(31710)); (num(t49654) - num(get(P14_25066, NM(890), SITE(31711)))); })), get(s2_25061, NM(728), SITE(31712)), (truthy(get(P14_25066, NM(452), SITE(31716))) ? ({ const Value t49655[] = {({ const Value t49656 = get(s2_25061, NM(127), SITE(31713)); truthy(t49656) ? t49656 : get(tone3_25042, NM(867), SITE(31714)); }), Value(0.8)}; call(G.dark2_2110, undefined, t49655, uint32_t(2)); }) : get(tone3_25042, NM(867), SITE(31715)))}; call(ring5_25064, undefined, t49652, uint32_t(4)); });
}
}
}
}
} else {
if (equal(get(s2_25061, NM(9), SITE(31717)), TX(1959))) {
(void)call(hull32_25063, undefined, nullptr, uint32_t(0));
} else {
if (equal(get(s2_25061, NM(9), SITE(31718)), TX(1960))) {
{
Value g_25266 = ({ const Value t49657[] = {({ const double t49659 = (({ Value t49658 = get(s2_25061, NM(32), SITE(31719)); (num(t49658) - num(get(s2_25061, NM(38), SITE(31720)))); }) / 2.0); truthy(t49659) ? Value(t49659) : get(s2_25061, NM(32), SITE(31721)); }), Value(0.0), Value((num(D9_25074->v) / 2.0))}; call(G.clamp_24, undefined, t49657, uint32_t(3)); });
(void)({ const Value t49660[] = {({ Obj* t49661 = object(4); copyInto(t49661, s2_25061); t49661->put(NM(342), Value(({ Value t49662 = get(s2_25061, NM(342), SITE(31722)); Jmax(num(t49662), (0.36 * num(get(s2_25061, NM(103), SITE(31723))))); }))); t49661->put(NM(1578), Value(({ Value t49663 = get(s2_25061, NM(1578), SITE(31724)); Jmax(num(t49663), (0.36 * num(get(s2_25061, NM(103), SITE(31725))))); }))); t49661->put(NM(107), g_25266); Value{t49661}; }), null}; call(roof4_25062, undefined, t49660, uint32_t(2)); });
}
} else {
{
Value p0_25267 = f2962(get(s2_25061, NM(702), SITE(31726)), cut3_25044, c0_25045, c1_25046);
if (!truthy(p0_25267)) {
continue;
}
Value p_25268 = ({ const Value t49664[] = {p0_25267}; call(G.ccw_2096, undefined, t49664, uint32_t(1)); });
if (!truthy(get(s2_25061, NM(1590), SITE(31727)))) {
(void)({ Value t49665 = Value(function(w3003, "", 0, {Value(reinterpret_cast<uint64_t>(B8_25073), 0)}, 2)); f3001(p0_25267, t49665, f2996(Value(0.0), 0.0, (-1.0), ex_25068, eb_25069), col_25072->v, U2_25051, over18_25079, f3_25039, s2_25061, V3_25043, at11_25067); });
}
for (Walk t49666(({ const Value t49667[] = {p_25268}; call(G.pieces2_2100, undefined, t49667, uint32_t(1)); })); t49666.next();) { Value e2_25276 = t49666.now();
(void)({ Value t49671 = ({ const Value t49668 = e2_25276; ({ const Value t49669[] = {Value(function(w3004, "", 1, {Value(reinterpret_cast<uint64_t>(B8_25073), 0), Value(reinterpret_cast<uint64_t>(D9_25074), 0)}, 2))}; invoke(t49668, NM(41), SITE(31728), t49669, uint32_t(1)); }); }); double t49672 = G.PLAIN4_2107; Value t49673 = ({ const Value t49670[] = {col_25072->v, Value(0.9)}; call(G.dark2_2110, undefined, t49670, uint32_t(2)); }); f2999(t49671, t49672, t49673, f2996(Value(0.0), 0.0, 1.0, ex_25068, eb_25069), undefined, undefined, V3_25043, at11_25067); });
}
Value e_25269 = get(s2_25061, NM(380), SITE(31729)); bool tall_25270 = ((equal(get(s2_25061, NM(1584), SITE(31730)), TX(1661)) || ((less(get(s2_25061, NM(816), SITE(31731)), Value(2.0), 1) && less(get(s2_25061, NM(32), SITE(31732)), Value(4.0), 1)) && less(D9_25074->v, Value(3.0), 1))) || (((((!truthy(r_25075) && !truthy(get(s2_25061, NM(1183), SITE(31733)))) && ({ Value t49674 = get(s2_25061, NM(38), SITE(31734)); less(t49674, Value((0.8 * num(get(s2_25061, NM(565), SITE(31735))))), 1); })) && (less(lengthOf(e_25269, SITE(31736)), Value(9.0), 1) || (less(get(s2_25061, NM(103), SITE(31737)), Value(14.0), 1) && less(get(s2_25061, NM(1583), SITE(31738)), Value(6.0), 1)))) && less(get(s2_25061, NM(32), SITE(31739)), Value(4.0), 1)) && !truthy(({ const Value t49675 = get(f3_25039, NM(330), SITE(31740)); ({ const Value t49676[] = {Value(function(w3005, "", 1, {s2_25061, Value(reinterpret_cast<uint64_t>(B8_25073), 0)}, 2))}; invoke(t49675, NM(8), SITE(31741), t49676, uint32_t(1)); }); }))));
Box* win3_25271 = box(null); Box* y02_25272 = box(Value(0.0)); Box* dy_25273 = box(Value(3.0)); Box* nc_25274 = box(Value(1.0));
if (((!tall_25270 && less(lengthOf(e_25269, SITE(31742)), Value(1.0), 1)) && less(D9_25074->v, Value(3.0), 1))) {
{
Value w_25279 = ({ const Value t49677[] = {({ const Value t49678 = e_25269; ({ const Value t49679[] = {Value(function(w3006, "", 1, {}, 2))}; invoke(t49678, NM(41), SITE(31743), t49679, uint32_t(1)); }); })}; call(G.mid22_2109, undefined, t49677, uint32_t(1)); }); Value h4_25280 = ({ const Value t49680[] = {({ const Value t49681 = e_25269; ({ const Value t49682[] = {Value(function(w3007, "", 1, {}, 2))}; invoke(t49681, NM(41), SITE(31744), t49682, uint32_t(1)); }); })}; call(G.mid22_2109, undefined, t49680, uint32_t(1)); }); Value ys_25281 = ({ const Value t49689 = ({ Arr* t49683 = array(1); spread(t49683, ({ const Value t49684[] = {({ const Value t49687 = ({ const Value t49685 = e_25269; ({ const Value t49686[] = {Value(function(w3008, "", 1, {h4_25280}, 2))}; invoke(t49685, NM(4), SITE(31745), t49686, uint32_t(1)); }); }); ({ const Value t49688[] = {Value(function(w3009, "", 1, {}, 2))}; invoke(t49687, NM(41), SITE(31746), t49688, uint32_t(1)); }); })}; construct(global(NM(161), SITE(31747)), t49684, uint32_t(1)); })); Value{t49683}; }); ({ const Value t49690[] = {Value(function(w3010, "", 2, {}, 2))}; invoke(t49689, NM(21), SITE(31748), t49690, uint32_t(1)); }); }); Value st4_25282 = ({ const Value t49691 = ys_25281; ({ const Value t49692[] = {Value(function(w3011, "", 2, {ys_25281}, 2))}; invoke(t49691, NM(4), SITE(31749), t49692, uint32_t(1)); }); }); Value xs_25283 = ({ const Value t49695 = ({ const Value t49693 = e_25269; ({ const Value t49694[] = {Value(function(w3012, "", 1, {}, 2))}; invoke(t49693, NM(41), SITE(31750), t49694, uint32_t(1)); }); }); ({ const Value t49696[] = {Value(function(w3013, "", 2, {}, 2))}; invoke(t49695, NM(21), SITE(31751), t49696, uint32_t(1)); }); }); Value g_25284 = ({ const Value t49699 = ({ const Value t49697 = xs_25283; ({ const Value t49698[] = {Value(function(w3014, "", 2, {xs_25283}, 2))}; invoke(t49697, NM(41), SITE(31752), t49698, uint32_t(1)); }); }); ({ const Value t49700[] = {Value(function(w3015, "", 1, {w_25279}, 2))}; invoke(t49699, NM(4), SITE(31753), t49700, uint32_t(1)); }); });
(void)(dy_25273->v = ({ const Value t49701[] = {(less(lengthOf(st4_25282, SITE(31756)), Value(1.0), 1) ? ({ const Value t49702[] = {({ const Value t49705 = ({ const Value t49703 = st4_25282; ({ const Value t49704[] = {Value(1.0)}; invoke(t49703, NM(358), SITE(31754), t49704, uint32_t(1)); }); }); ({ const Value t49706[] = {Value(function(w3016, "", 2, {st4_25282}, 2))}; invoke(t49705, NM(41), SITE(31755), t49706, uint32_t(1)); }); })}; call(G.mid22_2109, undefined, t49702, uint32_t(1)); }) : Value(3.0)), Value(Jmax(2.3, (num(h4_25280) * 1.5))), Value(6.0)}; call(G.clamp_24, undefined, t49701, uint32_t(3)); }));
Value dx_25285 = ({ const Value t49707[] = {(truthy(lengthOf(g_25284, SITE(31757))) ? ({ const Value t49708[] = {g_25284}; call(G.mid22_2109, undefined, t49708, uint32_t(1)); }) : Value(3.0)), Value((num(w_25279) * 1.5)), Value(6.0)}; call(G.clamp_24, undefined, t49707, uint32_t(3)); });
(void)(nc_25274->v = Value(Jmax(1.0, Jround(((num(D9_25074->v) - 0.8) / num(dx_25285))))));
(void)(y02_25272->v = Value(({ Value t49709 = element(ys_25281, 0.0); (num(t49709) - (0.3 * num(dy_25273->v))); })));
(void)(win3_25271->v = listed({Value((255.0 * Jmin(0.8, ((num(w_25279) * num(nc_25274->v)) / num(D9_25074->v))))), Value((255.0 * Jmin(0.66, (num(h4_25280) / num(dy_25273->v))))), Value(Jmax(1.0, Jmin(200.0, Jround(({ double t49711 = ({ Value t49710 = get(s2_25061, NM(729), SITE(31758)); (num(t49710) - num(y02_25272->v)); }); (t49711 / num(dy_25273->v)); }))))), Value((num(({ const Value t49712[] = {get(s2_25061, NM(304), SITE(31759)), Value(Jround((num(get(s2_25061, NM(32), SITE(31760))) * 9.0)))}; call(G.hash_28, undefined, t49712, uint32_t(2)); })) * 255.0))}));
}
}
Value wall4_25275 = Value(function(w3017, "wall4", 3, {side7_25076, Value(tall_25270), Value(reinterpret_cast<uint64_t>(B8_25073), 0), s2_25061, U2_25051, c0_25045, c1_25046, Value(reinterpret_cast<uint64_t>(D9_25074), 0), Value(reinterpret_cast<uint64_t>(win3_25271), 0), Value(reinterpret_cast<uint64_t>(nc_25274), 0), Value(reinterpret_cast<uint64_t>(y02_25272), 0), Value(reinterpret_cast<uint64_t>(dy_25273), 0), Value(reinterpret_cast<uint64_t>(ex_25068), 0), Value(reinterpret_cast<uint64_t>(eb_25069), 0), V3_25043, Value(reinterpret_cast<uint64_t>(at11_25067), 0), card2_25040, Value(W6_25049), Value(T4_25050)}, 2));
{ double i_25326 = 0.0;
for (; ({ double t49714 = i_25326; less(Value(t49714), lengthOf(p_25268, SITE(31761)), 0); }); (i_25326 = (i_25326 + 1.0))) {
{
Value a2_25327 = element(p_25268, i_25326); Value b_25328 = element(p_25268, ({ double t49715 = (i_25326 + 1.0); Jmod(t49715, num(lengthOf(p_25268, SITE(31762)))); })); double dx_25329 = ({ Value t49716 = element(b_25328, 0.0); (num(t49716) - num(element(a2_25327, 0.0))); }); double dy__25330 = ({ Value t49717 = element(b_25328, 1.0); (num(t49717) - num(element(a2_25327, 1.0))); }); double g_25331 = Jhypot(dx_25329, dy__25330);
if (truthy(({ const bool t49718 = (g_25331 < 0.03); t49718 ? Value(t49718) : f2965(a2_25327, b_25328, cut3_25044, c0_25045, c1_25046); }))) {
continue;
}
double nx_25332 = (dy__25330 / g_25331); double ny_25333 = ((-dx_25329) / g_25331); Value q2_25334 = listed({listed({element(a2_25327, 0.0), element(a2_25327, 1.0), B8_25073->v}), listed({element(a2_25327, 0.0), element(a2_25327, 1.0), add(B8_25073->v, D9_25074->v)}), listed({element(b_25328, 0.0), element(b_25328, 1.0), add(B8_25073->v, D9_25074->v)}), listed({element(b_25328, 0.0), element(b_25328, 1.0), B8_25073->v})});
if (less(({ const Value t49719[] = {Value(nx_25332)}; call(G.abs10_2081, undefined, t49719, uint32_t(1)); }), Value(0.86), 1)) {
(void)f3017(q2_25334, element(a2_25327, 0.0), Value(Jsign(nx_25332)), side7_25076, tall_25270, B8_25073, s2_25061, U2_25051, c0_25045, c1_25046, D9_25074, win3_25271, nc_25274, y02_25272, dy_25273, ex_25068, eb_25069, V3_25043, at11_25067, card2_25040, W6_25049, T4_25050);
} else {
if ((ny_25333 < 0.0)) {
{
if ((less(({ const Value t49720[] = {Value(nx_25332)}; call(G.abs10_2081, undefined, t49720, uint32_t(1)); }), Value(0.25), 1) || (less(get(s2_25061, NM(728), SITE(31763)), Value(1.4), 1) && !truthy(get(s2_25061, NM(1116), SITE(31764)))))) {
(void)({ double t49722 = G.PLAIN4_2107; Value t49723 = ({ const Value t49721[] = {col_25072->v, Value(0.5)}; call(G.dark2_2110, undefined, t49721, uint32_t(2)); }); f2999(q2_25334, t49722, t49723, f2996(Value(nx_25332), ny_25333, 0.0, ex_25068, eb_25069), undefined, undefined, V3_25043, at11_25067); });
}
}
} else {
if (truthy(({ const Value t49724 = r_25075; !truthy(t49724) ? t49724 : Value((ny_25333 > 0.9)); }))) {
continue;
} else {
if (truthy(get(s2_25061, NM(1183), SITE(31765)))) {
continue;
} else {
(void)({ double t49727 = ((ny_25333 > 0.97) ? G.PLAIN4_2107 : G.ROOF5_2106); Value t49728 = ({ const Value t49726 = get(tone3_25042, NM(370), SITE(31766)); truthy(t49726) ? t49726 : ((ny_25333 > 0.97) ? (less(get(s2_25061, NM(32), SITE(31768)), Value(2.0), 0) ? ({ const Value t49725[] = {col_25072->v, Value(0.8)}; call(G.dark2_2110, undefined, t49725, uint32_t(2)); }) : get(tone3_25042, NM(106), SITE(31767))) : rc_25077); }); Value t49729 = f2996(Value(nx_25332), ny_25333, 0.0, ex_25068, eb_25069); f2999(q2_25334, t49727, t49728, t49729, Value(function(w3022, "", 3, {Value(reinterpret_cast<uint64_t>(B8_25073), 0)}, 2)), undefined, V3_25043, at11_25067); });
}
}
}
}
}
} }
if (truthy(get(s2_25061, NM(1183), SITE(31769)))) {
{
Value t_25338 = get(s2_25061, NM(1183), SITE(31770)); double o_25339 = 0.45; double xm_25341 = (num(({ Value t49730 = get(s2_25061, NM(442), SITE(31771)); add(t49730, get(s2_25061, NM(727), SITE(31772))); })) / 2.0); Value top2_25342 = get(t_25338, NM(729), SITE(31773)); Value C3_25343 = ({ const Value t49731 = get(tone3_25042, NM(370), SITE(31774)); truthy(t49731) ? t49731 : rc_25077; });
Value ax2_25344 = Value(xm_25341);
for (Walk t49732(get(t_25338, NM(702), SITE(31775))); t49732.next();) { Value q2_25350 = t49732.now();
if (({ Value t49733 = element(q2_25350, 1.0); less(t49733, Value((num(top2_25342) - 0.02)), 1); })) {
(void)(ax2_25344 = element(q2_25350, 0.0));
}
}
Value ax0_25345 = ax2_25344;
for (Walk t49734(listed({listed({get(t_25338, NM(442), SITE(31776)), Value((-1.0))}), listed({get(t_25338, NM(727), SITE(31777)), Value(1.0)})})); t49734.next();) { const Value t49735 = listOf(t49734.now()); Value xx_25351 = element(t49735, 0.0); Value sx_25352 = element(t49735, 1.0);
{
Box* x_25353 = box(xx_25351); Value ax3_25354 = ax0_25345; Value top3_25355 = get(t_25338, NM(729), SITE(31778)); Box* y_25356 = box(Value(f3023(x_25353->v, true, t_25338)));

if ((less(Value(({ Value t49736 = x_25353->v; Jmax(num(t49736), num(ax3_25354)); })), c0_25045, 2) || less(Value(({ Value t49737 = x_25353->v; Jmin(num(t49737), num(ax3_25354)); })), c1_25046, 3))) {
continue;
}
{
Value v_25362 = ({ const Value t49738[] = {ax3_25354, c0_25045, c1_25046}; call(G.clamp_24, undefined, t49738, uint32_t(3)); }); Value w_25363 = ({ const Value t49739[] = {x_25353->v, c0_25045, c1_25046}; call(G.clamp_24, undefined, t49739, uint32_t(3)); });
(void)(top3_25355 = f3024(v_25362, xx_25351, t_25338, ax0_25345));
(void)(y_25356->v = f3024(w_25363, xx_25351, t_25338, ax0_25345));
(void)(ax3_25354 = v_25362);
(void)(x_25353->v = w_25363);
}
double g_25358 = ({ const double t49743 = ({ double t49742 = ({ Value t49740 = top3_25355; (num(t49740) - num(y_25356->v)); }); Jhypot(t49742, ({ Value t49741 = ax3_25354; (num(t49741) - num(x_25353->v)); })); }); truthy(t49743) ? t49743 : 1.0; }); Value n3_25359 = ({ double t49747 = ((num(sx_25352) * ({ Value t49744 = top3_25355; (num(t49744) - num(y_25356->v)); })) / g_25358); f2996(Value(t49747), (num(({ const Value t49745[] = {Value(({ Value t49746 = ax3_25354; (num(t49746) - num(x_25353->v)); }))}; call(G.abs10_2081, undefined, t49745, uint32_t(1)); })) / g_25358), 0.0, ex_25068, eb_25069); }); double th_25360 = 0.22;
(void)({ Value t49748 = listed({listed({x_25353->v, y_25356->v, Value((num(B8_25073->v) - o_25339))}), listed({x_25353->v, y_25356->v, add(add(B8_25073->v, D9_25074->v), Value(o_25339))}), listed({ax3_25354, top3_25355, add(add(B8_25073->v, D9_25074->v), Value(o_25339))}), listed({ax3_25354, top3_25355, Value((num(B8_25073->v) - o_25339))})}); double t49749 = G.ROOF5_2106; f2999(t49748, t49749, C3_25343, n3_25359, Value(function(w3025, "", 3, {Value(reinterpret_cast<uint64_t>(B8_25073), 0), Value(reinterpret_cast<uint64_t>(x_25353), 0), Value(reinterpret_cast<uint64_t>(y_25356), 0)}, 2)), undefined, V3_25043, at11_25067); });
(void)({ Value t49751 = listed({listed({x_25353->v, Value((num(y_25356->v) - th_25360)), Value((num(B8_25073->v) - o_25339))}), listed({x_25353->v, Value((num(y_25356->v) - th_25360)), add(add(B8_25073->v, D9_25074->v), Value(o_25339))}), listed({ax3_25354, Value((num(top3_25355) - th_25360)), add(add(B8_25073->v, D9_25074->v), Value(o_25339))}), listed({ax3_25354, Value((num(top3_25355) - th_25360)), Value((num(B8_25073->v) - o_25339))})}); double t49752 = G.PLAIN4_2107; Value t49753 = ({ const Value t49750[] = {rc_25077, Value(0.5)}; call(G.dark2_2110, undefined, t49750, uint32_t(2)); }); f2999(t49751, t49752, t49753, f2996(Value(0.0), (-1.0), 0.0, ex_25068, eb_25069), undefined, undefined, V3_25043, at11_25067); });
(void)({ Value t49755 = listed({listed({x_25353->v, Value((num(y_25356->v) - th_25360)), Value((num(B8_25073->v) - o_25339))}), listed({x_25353->v, y_25356->v, Value((num(B8_25073->v) - o_25339))}), listed({x_25353->v, y_25356->v, add(add(B8_25073->v, D9_25074->v), Value(o_25339))}), listed({x_25353->v, Value((num(y_25356->v) - th_25360)), add(add(B8_25073->v, D9_25074->v), Value(o_25339))})}); double t49756 = G.PLAIN4_2107; Value t49757 = ({ const Value t49754[] = {rc_25077, Value(0.8)}; call(G.dark2_2110, undefined, t49754, uint32_t(2)); }); f2999(t49755, t49756, t49757, f2996(sx_25352, 0.0, 0.0, ex_25068, eb_25069), undefined, undefined, V3_25043, at11_25067); });
}
}
{
Value q2_25367 = f2962(get(t_25338, NM(702), SITE(31779)), cut3_25044, c0_25045, c1_25046);
if (truthy(q2_25367)) {
(void)({ Value t49758 = Value(function(w3026, "", 0, {Value(reinterpret_cast<uint64_t>(B8_25073), 0), Value(o_25339)}, 2)); f3001(q2_25367, t49758, f2996(Value(0.0), 0.0, (-1.0), ex_25068, eb_25069), rc_25077, U2_25051, over18_25079, f3_25039, s2_25061, V3_25043, at11_25067); });
}
}
if ((less(get(t_25338, NM(442), SITE(31780)), c0_25045, 1) && less(get(t_25338, NM(727), SITE(31781)), c1_25046, 0))) {
(void)({ Value t49762 = ({ const Value t49760 = ({ const Value t49759[] = {listed({listed({get(t_25338, NM(442), SITE(31782)), Value(f3023(get(t_25338, NM(442), SITE(31783)), true, t_25338))}), listed({ax2_25344, top2_25342}), listed({get(t_25338, NM(727), SITE(31784)), Value(f3023(get(t_25338, NM(727), SITE(31785)), true, t_25338))}), listed({ax2_25344, Value((num(top2_25342) - 0.3))})})}; call(G.ccw_2096, undefined, t49759, uint32_t(1)); }); ({ const Value t49761[] = {Value(function(w3027, "", 1, {Value(reinterpret_cast<uint64_t>(B8_25073), 0), Value(reinterpret_cast<uint64_t>(D9_25074), 0), Value(o_25339)}, 2))}; invoke(t49760, NM(41), SITE(31786), t49761, uint32_t(1)); }); }); double t49763 = G.PLAIN4_2107; f2999(t49762, t49763, rc_25077, f2996(Value(0.0), 0.0, 1.0, ex_25068, eb_25069), undefined, undefined, V3_25043, at11_25067); });
}
}
}
if (truthy(r_25075)) {
(void)({ const Value t49764[] = {r_25075, wall4_25275}; call(roof4_25062, undefined, t49764, uint32_t(2)); });
}
if (less(get(P14_25066, NM(890), SITE(31787)), Value(0.05), 1)) {
{
Value y12_25369 = add(get(s2_25061, NM(728), SITE(31788)), Value(0.02)); double y_25370 = (num(y12_25369) - num(get(P14_25066, NM(890), SITE(31789)))); Value c2_25371 = (truthy(get(P14_25066, NM(452), SITE(31793))) ? ({ const Value t49765[] = {({ const Value t49766 = get(s2_25061, NM(127), SITE(31790)); truthy(t49766) ? t49766 : get(tone3_25042, NM(867), SITE(31791)); }), Value(0.8)}; call(G.dark2_2110, undefined, t49765, uint32_t(2)); }) : get(tone3_25042, NM(867), SITE(31792))); Value g_25372 = ({ const Value t49769 = ({ const Value t49768 = ({ const Value t49767[] = {get(s2_25061, NM(702), SITE(31794)), add(get(s2_25061, NM(728), SITE(31795)), Value(0.15))}; call(G.span5_2083, undefined, t49767, uint32_t(2)); }); truthy(t49768) ? t49768 : listed({get(s2_25061, NM(442), SITE(31796)), get(s2_25061, NM(727), SITE(31797))}); }); ({ const Value t49770[] = {Value(function(w3028, "", 1, {c0_25045, c1_25046}, 2))}; invoke(t49769, NM(41), SITE(31798), t49770, uint32_t(1)); }); });
(void)({ Value t49771 = listed({listed({element(g_25372, 0.0), Value(y_25370), B8_25073->v}), listed({element(g_25372, 1.0), Value(y_25370), B8_25073->v}), listed({element(g_25372, 1.0), y12_25369, B8_25073->v}), listed({element(g_25372, 0.0), y12_25369, B8_25073->v})}); double t49772 = G.PLAIN4_2107; f2999(t49771, t49772, c2_25371, f2996(Value(0.0), 0.0, (-1.0), ex_25068, eb_25069), undefined, undefined, V3_25043, at11_25067); });
for (Walk t49773(listed({listed({element(g_25372, 0.0), Value((-1.0))}), listed({element(g_25372, 1.0), Value(1.0)})})); t49773.next();) { const Value t49774 = listOf(t49773.now()); Value x_25374 = element(t49774, 0.0); Value sx_25375 = element(t49774, 1.0);
if ((less(x_25374, c0_25045, 1) && less(x_25374, c1_25046, 0))) {
(void)({ Value t49775 = listed({listed({x_25374, Value(y_25370), B8_25073->v}), listed({x_25374, Value(y_25370), add(B8_25073->v, D9_25074->v)}), listed({x_25374, y12_25369, add(B8_25073->v, D9_25074->v)}), listed({x_25374, y12_25369, B8_25073->v})}); double t49776 = G.PLAIN4_2107; f2999(t49775, t49776, c2_25371, f2996(sx_25375, 0.0, 0.0, ex_25068, eb_25069), undefined, undefined, V3_25043, at11_25067); });
}
}
(void)({ Value t49777 = listed({listed({element(g_25372, 0.0), Value(y_25370), add(B8_25073->v, D9_25074->v)}), listed({element(g_25372, 1.0), Value(y_25370), add(B8_25073->v, D9_25074->v)}), listed({element(g_25372, 1.0), y12_25369, add(B8_25073->v, D9_25074->v)}), listed({element(g_25372, 0.0), y12_25369, add(B8_25073->v, D9_25074->v)})}); double t49778 = G.PLAIN4_2107; f2999(t49777, t49778, c2_25371, f2996(Value(0.0), 0.0, 1.0, ex_25068, eb_25069), undefined, undefined, V3_25043, at11_25067); });
}
}
}
}
}
}
if (truthy(({ const Value t49779 = r_25075; !truthy(t49779) ? t49779 : Value(equal(get(r_25075, NM(9), SITE(31799)), TX(1738))); }))) {
{
(void)({ const double t49780 = 0.0; set(over18_25079->v, NM(7), Value(t49780), SITE(31800)); t49780; });
(void)({ const Value t49781[] = {get(r_25075, NM(702), SITE(31801)), r_25075, Value(false)}; call(round13_25065, undefined, t49781, uint32_t(3)); });
}
}
}
}
return V3_25043;
}
// h4 69743
Value f3102(double e_25826, double n3_25793) { Globals& G = *now_; 
return ({ const Value t50714[] = {Value(411.0), Value(n3_25793), Value(e_25826)}; call(G.hash_28, undefined, t50714, uint32_t(3)); });
}
// X 69744
double f3106(double y_25837, double lean4_25816, double hip_25813) { 
return ((lean4_25816 * (y_25837 - hip_25813)) / 0.8);
}
// function 71923
Value w3175(const Call& c) { (void)c;     Value i_26294 = c[0]; 
return Value((equal(get(i_26294, NM(9), SITE(32925)), TX(17)) || equal(get(i_26294, NM(9), SITE(32926)), TX(18))));
}
// at11 75907
Value f3237(Value x_26692, Value Y_26670, Value x02_26667, Value SP_26669, Value N8_26666) { Globals& G = *now_; 
return element(Y_26670, ({ const Value t52303[] = {Value(Jround(((num(x_26692) - num(x02_26667)) / num(SP_26669)))), Value(0.0), Value((num(N8_26666) - 1.0))}; call(G.clamp_24, undefined, t52303, uint32_t(3)); }));
}
// h4 86238
Value f3523(double X_28713, Value dx_28697, Value i0_28694, Value N8_28695, Value Y_28699) { Globals& G = *now_; 
Value u_28714 = ({ const Value t56574[] = {Value(((X_28713 / num(dx_28697)) - num(i0_28694))), Value(0.0), Value((num(N8_28695) - 1.001))}; call(G.clamp_24, undefined, t56574, uint32_t(3)); }); double j_28715 = double(i32(num(u_28714)) | i32(0.0));
return ({ const Value t56575[] = {element(Y_28699, j_28715), element(Y_28699, (j_28715 + 1.0)), Value((num(u_28714) - j_28715))}; call(G.mix_25, undefined, t56575, uint32_t(3)); });
}
// hut6 88096
Value f3584(Value K_29286, Value x_29287, Value y_29288, Value m3_29289, Value o_29290) { Globals& G = *now_; 
Value R3_29291 = get(get(({ const Value t57636 = get(K_29286, NM(308), SITE(36687)); ({ const Value t57637[] = {get(o_29290, NM(300), SITE(36688))}; invoke(t57636, NM(289), SITE(36689), t57637, uint32_t(1)); }); }), NM(96), SITE(36690)), NM(1393), SITE(36691));
if (!truthy(R3_29291)) {
return ({ const Value t57638 = G.view6_2667; ({ const Value t57639[] = {K_29286, x_29287, y_29288, m3_29289, o_29290}; invoke(t57638, NM(1393), SITE(36692), t57639, uint32_t(5)); }); });
}
const Value t57640 = o_29290; needObject(t57640); Value i_29292 = get(t57640, NM(302), SITE(36693)); Value n3_29293 = get(t57640, NM(304), SITE(36694)); Value z_29294 = get(t57640, NM(298), SITE(36695)); Value lit6_29295 = get(t57640, NM(351), SITE(36696)); Value P14_29296 = ({ const Value t57641[] = {K_29286, x_29287, y_29288, m3_29289, ({ const Value t57642 = K_29286; ({ const Value t57643[] = {({ const Value t57644 = K_29286; ({ const Value t57645[] = {({ const Value t57646 = K_29286; ({ const Value t57647[] = {get(get(K_29286, NM(97), SITE(36697)), NM(287), SITE(36698)), listed({Value(8.0), Value(10.0), Value(12.0)}), Value(0.5)}; invoke(t57646, NM(360), SITE(36699), t57647, uint32_t(3)); }); }), get(get(K_29286, NM(97), SITE(36700)), NM(399), SITE(36701)), ({ const Value t57648 = K_29286; ({ const Value t57649[] = {z_29294}; invoke(t57648, NM(415), SITE(36702), t57649, uint32_t(1)); }); })}; invoke(t57644, NM(360), SITE(36703), t57645, uint32_t(3)); }); }), Value((0.6 * (1.0 - num(({ const Value t57650 = K_29286; ({ const Value t57651[] = {z_29294}; invoke(t57650, NM(415), SITE(36704), t57651, uint32_t(1)); }); })))))}; invoke(t57642, NM(359), SITE(36705), t57643, uint32_t(2)); }); })}; call(G.pen3_1566, undefined, t57641, uint32_t(5)); }); Value mat5_29297 = Value(function(w3585, "mat5", 1, {K_29286, z_29294}, 2)); Value r_29298 = Value(function(w3586, "r", 1, {i_29292, n3_29293}, 2));
(void)({ const double t57652 = 0.7; set(get(K_29286, NM(127), SITE(36706)), NM(147), Value(t57652), SITE(36707)); t57652; });
(void)({ lit6_29295; undefined; });
if (equal(R3_29291, TX(2114))) {
(void)({ double t57653 = (13.0 + (5.0 * num(f3586(Value(1.0), i_29292, n3_29293)))); f3582(K_29286, P14_29296, mat5_29297, r_29298, t57653, double(i32((num(f3586(Value(2.0), i_29292, n3_29293)) * 3.0)) | i32(0.0))); });
} else {
if (equal(R3_29291, TX(1599))) {
{ Box* e_29301 = box(Value(0.0));
for (bool t57654 = false;; t57654 = true) { if (t57654) { e_29301 = box(e_29301->v); (e_29301->v = Value((num(e_29301->v) + 1.0)));
 } if (!({ Value t57655 = e_29301->v; less(t57655, Value((1.0 + double(i32((num(f3586(Value(3.0), i_29292, n3_29293)) * 3.0)) | i32(0.0)))), 0); })) break;
{
Value Q_29302 = ({ const Value t57656[] = {K_29286, add(x_29287, Value(((num(e_29301->v) * 8.0) * num(m3_29289)))), y_29288, m3_29289, get(P14_29296, NM(365), SITE(36708))}; call(G.pen3_1566, undefined, t57656, uint32_t(5)); });
(void)({ Value t57658 = Value(function(w3587, "", 1, {r_29298, Value(reinterpret_cast<uint64_t>(e_29301), 0), i_29292, n3_29293}, 2)); double t57659 = (5.0 + (3.0 * num(f3586(add(Value(4.0), e_29301->v), i_29292, n3_29293)))); double t57660 = (3.0 + (2.6 * num(f3586(add(Value(9.0), e_29301->v), i_29292, n3_29293)))); Value t57661 = ({ Value t57657 = G.MUD_2759; element(t57657, double(i32((num(f3586(Value(20.0), i_29292, n3_29293)) * 4.0)) | i32(0.0))); }); f3583(K_29286, Q_29302, mat5_29297, t57658, Value(t57659), Value(t57660), t57661, less(m3_29289, Value(3.0), 1)); });
}
} }
} else {
(void)({ const Value t57662[] = {K_29286, P14_29296, mat5_29297, Value((num(i_29292) * 5.0)), made(SHAPE(545), {Value((-4.0)), Value((8.0 + (4.0 * num(f3586(Value(5.0), i_29292, n3_29293))))), ({ Value t57663 = G.LIME_2760; element(t57663, double(i32((num(f3586(Value(6.0), i_29292, n3_29293)) * 3.0)) | i32(0.0))); }), ({ Value t57664 = listed({listed({Value(164.0), Value(92.0), Value(72.0)}), listed({Value(122.0), Value(132.0), Value(136.0)}), listed({Value(146.0), Value(84.0), Value(68.0)})}); element(t57664, double(i32((num(f3586(Value(7.0), i_29292, n3_29293)) * 3.0)) | i32(0.0))); }), lit6_29295, Value(less(f3586(Value(8.0), i_29292, n3_29293), Value(0.5), 0))})}; call(G.tinhouse_5718, undefined, t57662, uint32_t(5)); });
}
}
return undefined;
}
Value w3584(const Call& c) { (void)c;  return Value(f3584(c[0], c[1], c[2], c[3], c[4])); }
// r 92206
Value f3623(double e_29620, Value world_29599, Value n3_29584, Box* i_29611) { Globals& G = *now_; 
return ({ const Value t58456[] = {get(world_29599, NM(296), SITE(37106)), Value(((1660.0 + e_29620) + (num(n3_29584) * 9.0))), i_29611->v}; call(G.hash_28, undefined, t58456, uint32_t(3)); });
}
// function 98467
Value w3758(const Call& c) { (void)c;     Value w_30849 = c[0]; 
return Value(less(lengthOf(w_30849, SITE(38589)), Value(4.0), 0));
}
// r 98953
Value f3797(double n3_31215, Value s2_31208) { Globals& G = *now_; 
return ({ const Value t62549[] = {s2_31208, Value(n3_31215), Value(85.0)}; call(G.hash_28, undefined, t62549, uint32_t(3)); });
}
// f3 103474
Value w3965(const Call& c) { (void)c;   const double kS_31850 = num(c.fn->held_()[0]); const double S37_31842 = num(c.fn->held_()[1]); const double sideY_31851 = num(c.fn->held_()[2]); const double TT_31844 = num(c.fn->held_()[3]);  Value p_32205 = c[0]; 
return ({ Value t64535 = element(p_32205, 2.0); f3932(t64535, element(p_32205, 1.0), kS_31850, S37_31842, sideY_31851, TT_31844); });
}
// function 103482
Value w3968(const Call& c) { (void)c;     Value q2_32211 = c[0]; 
return element(get(q2_32211, NM(702), SITE(40223)), 2.0);
}
// function 106277
Value w4088(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_32782 = c.fn->held_()[0];   
(void)({ const Value t65390 = P14_32782; ({ const Value t65391[] = {({ const Value t65392[] = {Value((-116.0)), Value(118.0), Value(116.0), Value(392.0)}; call(G.bx_3204, undefined, t65392, uint32_t(4)); }), listed({Value(22.0), Value(26.0), Value(29.0)})}; invoke(t65390, NM(101), SITE(40591), t65391, uint32_t(2)); }); });
return undefined;
}
// poly2 125398
Value f4119(Value kind3_33012, Value near11_33009, double s2_33008, Value far6_33010) { 
Value a2_33013 = ({ const Value t65995 = ({ const Value t65993 = near11_33009; ({ const Value t65994[] = {kind3_33012}; invoke(t65993, NM(334), SITE(40903), t65994, uint32_t(1)); }); }); ({ const Value t65996[] = {Value(function(w4120, "", 1, {Value(s2_33008)}, 2))}; invoke(t65995, NM(41), SITE(40904), t65996, uint32_t(1)); }); }); Value b_33014 = (truthy(far6_33010) ? ({ const Value t65999 = ({ const Value t65997 = far6_33010; ({ const Value t65998[] = {kind3_33012}; invoke(t65997, NM(334), SITE(40905), t65998, uint32_t(1)); }); }); ({ const Value t66000[] = {Value(function(w4121, "", 1, {Value(s2_33008)}, 2))}; invoke(t65999, NM(41), SITE(40906), t66000, uint32_t(1)); }); }) : listed({listed({Value(((-s2_33008) * 200.0)), Value(94.0)}), listed({Value(((-s2_33008) * 200.0)), Value((-120.0))})}));
return ({ const Value t66001[] = {add(({ const Value t66006 = ({ const Value t66004 = ({ Arr* t66002 = array(2); spread(t66002, a2_33013); spread(t66002, ({ const Value t66003 = b_33014; invoke(t66003, NM(160), SITE(40907), nullptr, uint32_t(0)); })); Value{t66002}; }); ({ const Value t66005[] = {Value(function(w4122, "", 2, {}, 2))}; invoke(t66004, NM(41), SITE(40908), t66005, uint32_t(1)); }); }); ({ const Value t66007[] = {TX(335)}; invoke(t66006, NM(42), SITE(40909), t66007, uint32_t(1)); }); }), TX(2297))}; construct(global(NM(485), SITE(40910)), t66001, uint32_t(1)); });
}
// function 131495
Value w4194(const Call& c) { (void)c;   const Value fun_33569 = c.fn->held_()[0];  Value c2_33574 = c[0]; 
return Value(!f4193(c2_33574));
}
// page4 139444
Value f4275(Value s2_33995, Value arg_33996, Box* own8_33829, Value K_33815, Box* ours3_33839, Box* cap3_33846, Box* sec6_33851, Box* par_33852, Box* ch2_33835, Box* go4_33836, Box* money2_33848, Box* stamp3_33828, Box* low9_33847, Box* HANDS2_33817, Box* ready6_33830, Box* cond2_33837, Box* round53_33849, Box* clamp50_33850, Box* needs2_33853, Box* GEAR2_33819, Box* die2_33834) { Globals& G = *now_; 
const Value t68071 = listOf(({ const Value t68069 = Value(toStr(arg_33996)); ({ const Value t68070[] = {TX(255)}; invoke(t68069, NM(45), SITE(42303), t68070, uint32_t(1)); }); })); Value id_33997 = element(t68071, 0.0); Value key7_33998 = element(t68071, 1.0); Value c2_33999 = ({ const Value t68072[] = {s2_33995, id_33997}; call(own8_33829->v, undefined, t68072, uint32_t(2)); });
if (!truthy(c2_33999)) {
return null;
}
Value base9_34000 = made(SHAPE(633), {TX(1121), Value(1.0), get(c2_33999, NM(302), SITE(42304)), ({ const Value t68073 = K_33815; ({ const Value t68074[] = {c2_33999}; invoke(t68073, NM(1848), SITE(42305), t68074, uint32_t(1)); }); }), listed({TX(330), get(c2_33999, NM(1), SITE(42306))}), TX(2632), ({ const Value t68075[] = {get(c2_33999, NM(302), SITE(42307))}; call(ours3_33839->v, undefined, t68075, uint32_t(1)); }), Value(array()), Value(array())});
if (truthy(({ const Value t68079 = get(c2_33999, NM(564), SITE(42308)); !truthy(t68079) ? t68079 : Value(equal(({ Value t68077; t68077 = ({ const Value t68078 = get(c2_33999, NM(1804), SITE(42309)); if (t68078.none()) goto L68076; get(t68078, NM(286), SITE(42310)); }); L68076: t68077; }), TX(2562))); }))) {
return f4286(s2_33995, c2_33999, base9_34000, stamp3_33828, ch2_33835, low9_33847, HANDS2_33817, sec6_33851, par_33852, round53_33849, money2_33848, clamp50_33850);
}
if (truthy(({ const Value t68083 = ({ const Value t68081 = ({ const Value t68080 = key7_33998; !truthy(t68080) ? t68080 : element(G.KITS_158, key7_33998); }); !truthy(t68081) ? t68081 : element(f4299(s2_33995), key7_33998); }); !truthy(t68083) ? t68083 : Value(({ Value t68082 = get(c2_33999, NM(302), SITE(42311)); equal(t68082, get(element(G.KITS_158, key7_33998), NM(31), SITE(42312))); })); }))) {
return f4280(s2_33995, c2_33999, key7_33998, base9_34000, ready6_33830, ch2_33835, cap3_33846, cond2_33837, ours3_33839, sec6_33851, par_33852, money2_33848, stamp3_33828, needs2_33853, K_33815, GEAR2_33819);
}
if (truthy(({ const Value t68085 = ({ const Value t68084 = key7_33998; !truthy(t68084) ? t68084 : element(G.DOOMED_159, key7_33998); }); !truthy(t68085) ? t68085 : Value(equal(f4307(s2_33995, c2_33999, die2_33834), key7_33998)); }))) {
return f4290(s2_33995, c2_33999, key7_33998, base9_34000, HANDS2_33817, ch2_33835, stamp3_33828);
}
if (truthy(({ const Value t68087 = ({ const Value t68086 = get(c2_33999, NM(502), SITE(42313)); !truthy(t68086) ? t68086 : get(c2_33999, NM(564), SITE(42314)); }); !truthy(t68087) ? t68087 : Value(!truthy(get(c2_33999, NM(1818), SITE(42315)))); }))) {
{
Value k_34004 = get(get(c2_33999, NM(564), SITE(42316)), NM(88), SITE(42317));
return ({ Obj* t68088 = object(4); copyInto(t68088, base9_34000); t68088->put(NM(60), glue({({ const Value t68089[] = {get(element(G.KITS_158, k_34004), NM(165), SITE(42318))}; call(cap3_33846->v, undefined, t68089, uint32_t(1)); }), TX(2635), ({ const Value t68090[] = {get(element(G.KITS_158, k_34004), NM(1213), SITE(42319))}; call(cap3_33846->v, undefined, t68090, uint32_t(1)); }), TX(2636)})); t68088->put(NM(1846), listed({listed({TX(2637), glue({({ const Value t68091[] = {({ const Value t68092[] = {get(element(G.KITS_158, k_34004), NM(31), SITE(42320))}; call(par_33852->v, undefined, t68092, uint32_t(1)); })}; call(sec6_33851->v, undefined, t68091, uint32_t(1)); }), TX(2638)})}), listed({TX(2639), glue({({ const Value t68093[] = {({ const Value t68094[] = {get(c2_33999, NM(302), SITE(42321))}; call(par_33852->v, undefined, t68094, uint32_t(1)); })}; call(sec6_33851->v, undefined, t68093, uint32_t(1)); }), TX(2638)})})})); t68088->put(NM(1847), listed({made(SHAPE(634), {TX(2640), TX(2641), listed({({ const Value t68095[] = {TX(2642), listed({TX(2643), get(c2_33999, NM(1), SITE(42322))}), made(SHAPE(635), {Value(G.GASKETS_4113), Value(3.0), Value(1.0), glue({({ const Value t68096[] = {get(element(G.KITS_158, k_34004), NM(165), SITE(42323))}; call(cap3_33846->v, undefined, t68096, uint32_t(1)); }), TX(2644)}), (!truthy(f4296(s2_33995, c2_33999, stamp3_33828)) ? TX(2631) : (truthy(get(c2_33999, NM(1850), SITE(42325))) ? TX(2645) : (less(lengthOf(f4292(s2_33995), SITE(42324)), Value(1.0), 1) ? TX(2646) : TX(26))))})}; call(ch2_33835->v, undefined, t68095, uint32_t(3)); })})})})); Value{t68088}; });
}
}
Value l_34001 = ({ const Value t68099 = ({ const Value t68097 = global(NM(2), SITE(42326)); ({ const Value t68098[] = {G.KITS_158}; invoke(t68097, NM(557), SITE(42327), t68098, uint32_t(1)); }); }); ({ const Value t68100[] = {Value(function(w4276, "", 1, {c2_33999}, 2))}; invoke(t68099, NM(4), SITE(42328), t68100, uint32_t(1)); }); }); Value g_34002 = get(base9_34000, NM(1847), SITE(42329)); Value d_34003 = f4307(s2_33995, c2_33999, die2_33834);
for (Walk t68101(l_34001); t68101.next();) { Value k_34006 = t68101.now();
if (truthy(element(f4299(s2_33995), k_34006))) {
{
Value q2_34007 = element(G.KITS_158, k_34006); Value from3_34008 = ({ const Value t68106 = ({ const Value t68104 = ({ const Value t68102 = global(NM(2), SITE(42330)); ({ const Value t68103[] = {get(q2_34007, NM(320), SITE(42331))}; invoke(t68102, NM(1122), SITE(42332), t68103, uint32_t(1)); }); }); ({ const Value t68105[] = {Value(function(w4277, "", 1, {}, 2))}; invoke(t68104, NM(4), SITE(42333), t68105, uint32_t(1)); }); }); ({ const Value t68107[] = {Value(function(w4278, "", 1, {}, 2))}; invoke(t68106, NM(41), SITE(42334), t68107, uint32_t(1)); }); });
(void)({ const Value t68108 = g_34002; ({ const Value t68109[] = {made(SHAPE(634), {get(q2_34007, NM(18), SITE(42335)), get(q2_34007, NM(60), SITE(42336)), listed({({ const Value t68110[] = {TX(2647), listed({TX(1121), glue({get(c2_33999, NM(1), SITE(42337)), TX(255), k_34006})}), made(SHAPE(636), {glue({TX(2648), f4354(({ const Value t68111[] = {k_34006}; call(G.eveningsOf_4116, undefined, t68111, uint32_t(1)); })), TX(2649), ({ const Value t68112[] = {({ Value t68116 = ({ const Value t68113[] = {k_34006}; call(G.partsOf_4115, undefined, t68113, uint32_t(1)); }); add(t68116, ({ const Value t68114 = global(NM(39), SITE(42338)); ({ Arr* t68115 = array(1); spread(t68115, from3_34008); const Value t68115r = invoke(t68114, NM(411), SITE(42339), t68115->a, uint32_t(t68115->n)); keep(t68115); t68115r; }); })); })}; call(money2_33848->v, undefined, t68112, uint32_t(1)); }), TX(2650), ({ const Value t68117[] = {({ Value t68121 = ({ const Value t68118[] = {k_34006}; call(G.partsOf_4115, undefined, t68118, uint32_t(1)); }); add(t68121, ({ const Value t68119 = global(NM(39), SITE(42340)); ({ Arr* t68120 = array(1); spread(t68120, from3_34008); const Value t68120r = invoke(t68119, NM(412), SITE(42341), t68120->a, uint32_t(t68120->n)); keep(t68120); t68120r; }); })); })}; call(money2_33848->v, undefined, t68117, uint32_t(1)); }), TX(2621)})})}; call(go4_33836->v, undefined, t68110, uint32_t(3)); })})})}; invoke(t68108, NM(5), SITE(42342), t68109, uint32_t(1)); }); });
}
}
}
if (truthy(d_34003)) {
{
Value D9_34011 = element(G.DOOMED_159, d_34003); Value x_34012 = get(get(s2_33995, NM(1815), SITE(42343)), NM(1818), SITE(42344)); bool struck_34013 = (!!truthy(x_34012) && !equal(get(x_34012, NM(275), SITE(42345)), TX(210)));
(void)({ const Value t68122 = g_34002; ({ const Value t68123[] = {made(SHAPE(637), {get(D9_34011, NM(18), SITE(42346)), Value(struck_34013), (struck_34013 ? TX(2651) : get(D9_34011, NM(631), SITE(42347))), listed({({ const Value t68124[] = {(struck_34013 ? TX(2652) : TX(2653)), listed({TX(1121), glue({get(c2_33999, NM(1), SITE(42348)), TX(255), d_34003})})}; call(go4_33836->v, undefined, t68124, uint32_t(2)); })})})}; invoke(t68122, NM(5), SITE(42349), t68123, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t68125 = l_34001; ({ const Value t68126[] = {Value(function(w4279, "", 1, {s2_33995}, 2))}; invoke(t68125, NM(8), SITE(42350), t68126, uint32_t(1)); }); }))) {
(void)({ const Value t68127 = g_34002; ({ const Value t68128[] = {made(SHAPE(634), {(truthy(({ const Value t68129 = f4299(s2_33995); !truthy(t68129) ? t68129 : lengthOf(g_34002, SITE(42351)); })) ? TX(2654) : TX(2655)), TX(2656), listed({({ const Value t68130[] = {TX(2657), listed({TX(2658), get(c2_33999, NM(1), SITE(42352))}), made(SHAPE(638), {Value(1.0), TX(2659)})}; call(ch2_33835->v, undefined, t68130, uint32_t(3)); })})})}; invoke(t68127, NM(5), SITE(42353), t68128, uint32_t(1)); }); });
}
return ({ Obj* t68131 = object(2); copyInto(t68131, base9_34000); t68131->put(NM(60), (truthy(lengthOf(g_34002, SITE(42354))) ? TX(2660) : TX(2661))); Value{t68131}; });
}
Value w4275(const Call& c) { (void)c; Box* own8_33829 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value K_33815 = c.fn->held_()[1]; Box* ours3_33839 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* cap3_33846 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* sec6_33851 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* par_33852 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* ch2_33835 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* go4_33836 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* money2_33848 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* stamp3_33828 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* low9_33847 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* HANDS2_33817 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* ready6_33830 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* cond2_33837 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* round53_33849 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* clamp50_33850 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* needs2_33853 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* GEAR2_33819 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* die2_33834 = reinterpret_cast<Box*>(c.fn->held_()[18].b); return Value(f4275(c[0], c[1], own8_33829, K_33815, ours3_33839, cap3_33846, sec6_33851, par_33852, ch2_33835, go4_33836, money2_33848, stamp3_33828, low9_33847, HANDS2_33817, ready6_33830, cond2_33837, round53_33849, clamp50_33850, needs2_33853, GEAR2_33819, die2_33834)); }
// function 139925
Value w4396(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_34348 = c.fn->held_()[0];  const Value t69093 = listOf(c[0]); Value id_34351 = element(t69093, 0.0); Value p_34352 = element(t69093, 1.0); 
return made(SHAPE(676), {id_34351, (equal(id_34351, TX(2701)) ? TX(2811) : ({ const Value t69094[] = {s2_34348, id_34351}; call(G.nameOf_4223, undefined, t69094, uint32_t(2)); })), Value(equal(id_34351, TX(2701))), ({ const Value t69095[] = {p_34352}; call(G.total_4226, undefined, t69095, uint32_t(1)); })});
}
// function 142247
Value w4579(const Call& c) { (void)c;     Value g_34964 = c[0]; 
return ({ const Value t71593 = get(g_34964, NM(1829), SITE(45697)); ({ const Value t71594[] = {TX(3370)}; invoke(t71593, NM(468), SITE(45698), t71594, uint32_t(1)); }); });
}
// hint 142263
Value w4589(const Call& c) { Globals& G = *now_; (void)c;     Value s2_34974 = c[0]; Value screen5_34975 = c[1]; Value arg_34976 = c[2]; 
if ((!equal(screen5_34975, TX(3369)) && (less(get(get(s2_34974, NM(1802), SITE(45711)), NM(939), SITE(45712)), Value(2.0), 1) || less(get(s2_34974, NM(510), SITE(45713)), Value(1.0), 1)))) {
return TX(26);
}
Value e_34977 = get(s2_34974, NM(1899), SITE(45714));
if (truthy(e_34977)) {
return (equal(get(e_34977, NM(1622), SITE(45723)), TX(526)) ? (truthy(get(e_34977, NM(276), SITE(45715))) ? TX(3376) : TX(3377)) : ((!equal(get(e_34977, NM(1622), SITE(45721)), TX(3061)) || !truthy(get(e_34977, NM(1920), SITE(45722)))) ? TX(26) : ((less(get(e_34977, NM(1958), SITE(45718)), Value(0.0), 1) && !truthy(lengthOf(({ const Value t71610[] = {({ const Value t71612 = ({ const Value t71611[] = {s2_34974}; call(G.carOf_4295, undefined, t71611, uint32_t(1)); }); truthy(t71612) ? t71612 : made(SHAPE(738), {Value(array())}); }), get(e_34977, NM(1308), SITE(45719))}; call(G.lastRuns_4213, undefined, t71610, uint32_t(2)); }), SITE(45720)))) ? (truthy(get(e_34977, NM(59), SITE(45716))) ? TX(3378) : TX(3379)) : (truthy(get(e_34977, NM(59), SITE(45717))) ? TX(26) : TX(3380)))));
}
if (equal(screen5_34975, TX(2713))) {
return (truthy(({ const Value t71617 = get(s2_34974, NM(1889), SITE(45734)); truthy(t71617) ? t71617 : get(s2_34974, NM(1900), SITE(45735)); })) ? TX(26) : ((!truthy(lengthOf(get(s2_34974, NM(1371), SITE(45731)), SITE(45732))) && !truthy(get(s2_34974, NM(1890), SITE(45733)))) ? TX(3381) : (truthy(({ const Value t71616 = ({ const Value t71615 = get(get(s2_34974, NM(1802), SITE(45724)), NM(939), SITE(45725)); truthy(t71615) ? t71615 : Value((!truthy(get(s2_34974, NM(1890), SITE(45726))) && !truthy(({ const Value t71613 = get(s2_34974, NM(1371), SITE(45727)); ({ const Value t71614[] = {Value(function(w4590, "", 1, {s2_34974}, 2))}; invoke(t71613, NM(8), SITE(45728), t71614, uint32_t(1)); }); })))); }); truthy(t71616) ? t71616 : Value(!truthy(get(element(get(f4560(s2_34974), NM(2018), SITE(45729)), 1.0), NM(1908), SITE(45730)))); })) ? TX(26) : TX(3382))));
}
if (equal(screen5_34975, TX(3344))) {
return (truthy(lengthOf(get(s2_34974, NM(1371), SITE(45736)), SITE(45737))) ? TX(26) : TX(3383));
}
if (equal(screen5_34975, TX(3369))) {
{
Value q2_34979 = f4466(s2_34974, arg_34976); Value c2_34980 = ({ const Value t71620 = get(s2_34974, NM(1890), SITE(45738)); truthy(t71620) ? t71620 : element(({ const Value t71618 = get(s2_34974, NM(1371), SITE(45739)); ({ const Value t71619[] = {Value(function(w4591, "", 1, {q2_34979}, 2))}; invoke(t71618, NM(4), SITE(45740), t71619, uint32_t(1)); }); }), 0.0); }); double late_34981 = (truthy(({ const Value t71627 = c2_34980; !truthy(t71627) ? t71627 : get(q2_34979, NM(1960), SITE(45745)); })) ? ({ Value t71626 = ({ const Value t71621[] = {c2_34980}; call(G.expected_4214, undefined, t71621, uint32_t(1)); }); (num(t71626) - num(({ const Value t71622 = global(NM(39), SITE(45741)); ({ Arr* t71623 = array(1); spread(t71623, ({ const Value t71624 = get(q2_34979, NM(1371), SITE(45742)); ({ const Value t71625[] = {Value(function(w4592, "", 1, {}, 2))}; invoke(t71624, NM(41), SITE(45743), t71625, uint32_t(1)); }); })); const Value t71623r = invoke(t71622, NM(411), SITE(45744), t71623->a, uint32_t(t71623->n)); keep(t71623); t71623r; }); }))); }) : 0.0);
if ((late_34981 > 0.4)) {
return glue({TX(3384), ((late_34981 > 1.5) ? add(Value(Jround(late_34981)), TX(3385)) : TX(3386)), TX(3387)});
}
return (truthy(({ const Value t71633 = ({ const Value t71632 = ({ const bool t71631 = !truthy(({ Value t71629; t71629 = ({ const Value t71630 = q2_34979; if (t71630.none()) goto L71628; get(t71630, NM(1920), SITE(45746)); }); L71628: t71629; })); t71631 ? Value(t71631) : get(q2_34979, NM(59), SITE(45747)); }); truthy(t71632) ? t71632 : Value(less(get(get(s2_34974, NM(1802), SITE(45748)), NM(939), SITE(45749)), Value(2.0), 1)); }); truthy(t71633) ? t71633 : Value(less(get(s2_34974, NM(510), SITE(45750)), Value(1.0), 1)); })) ? TX(26) : TX(3388));
}
}
return TX(26);
}
// function 143207
Value w4640(const Call& c) { Globals& G = *now_; (void)c;     Value p2_35211 = c[0]; 
return ({ const Value t72162[] = {p2_35211}; call(G.extinguisher_3745, undefined, t72162, uint32_t(1)); });
}
// lying3 144072
Value f4699(Value id_35413, Value c2_35414, Value ACTS2_35415) { 
const Value t72611 = c2_35414; needObject(t72611); Value G14_35416 = get(t72611, NM(540), SITE(46375));
if (truthy(get(G14_35416, NM(1148), SITE(46376)))) {
return null;
}
Value who4_35417 = get(c2_35414, NM(886), SITE(46377));
if ((equal(id_35413, TX(2547)) || equal(id_35413, TX(2548)))) {
return (equal(get(G14_35416, NM(9), SITE(46378)), TX(1298)) ? f4706(c2_35414, id_35413) : f4700(c2_35414, id_35413));
}
if (truthy(({ const bool t72612 = equal(id_35413, TX(3640)); !t72612 ? Value(t72612) : ACTS2_35415; }))) {
return f4712(c2_35414, ACTS2_35415);
}
if (equal(id_35413, TX(3641))) {
return f4718(c2_35414);
}
if (truthy(({ const Value t72615 = ({ const Value t72614 = ({ const bool t72613 = !equal(get(G14_35416, NM(9), SITE(46379)), TX(1298)); !t72613 ? Value(t72613) : get(G14_35416, NM(2027), SITE(46380)); }); !truthy(t72614) ? t72614 : Value((equal(id_35413, TX(1121)) || equal(id_35413, TX(2562)))); }); !truthy(t72615) ? t72615 : ACTS2_35415; }))) {
return f4725(c2_35414, id_35413, ACTS2_35415);
}
return null;
}
// function 144620
Value w4769(const Call& c) { (void)c;   const Value s2_35550 = c.fn->held_()[0];  Value p2_35653 = c[0]; 
(void)({ const Value t73155 = p2_35653; ({ const Value t73156[] = {Value(0.37), Value(0.45), Value(0.5)}; invoke(t73155, NM(82), SITE(46656), t73156, uint32_t(3)); }); });
{ double r_35654 = 0.0;
for (; (r_35654 < 5.0); (r_35654 = (r_35654 + 1.0))) {
{ double c2_35655 = 0.0;
for (; ({ double t73159 = c2_35655; (t73159 < (6.0 - double(i32(r_35654) & i32(1.0)))); }); (c2_35655 = (c2_35655 + 1.0))) {
if (({ double t73162 = ({ double t73160 = (r_35654 * 6.0); (t73160 + c2_35655); }); (t73162 < (28.0 - num(({ const Value t73161 = get(s2_35550, NM(1937), SITE(46657)); truthy(t73161) ? t73161 : Value(0.0); })))); })) {
(void)({ const Value t73163 = p2_35653; ({ const Value t73164[] = {Value(({ double t73165 = (0.07 + (c2_35655 * 0.122)); (t73165 + (truthy(double(i32(r_35654) & i32(1.0))) ? 0.061 : 0.0)); })), Value((0.06 + (r_35654 * 0.105))), Value(0.058), ({ Value t73167 = listed({TX(3762), TX(3763), TX(3764)}); element(t73167, Jmod(({ double t73166 = r_35654; (t73166 + c2_35655); }), 3.0)); }), TX(3765), Value(0.014)}; invoke(t73163, NM(133), SITE(46658), t73164, uint32_t(6)); }); });
}
} }
} }
return undefined;
}
// function 146296
Value w4901(const Call& c) { (void)c;     Value p3_36083 = c[0]; 
(void)({ const Value t74528 = p3_36083; ({ const Value t74529[] = {Value(0.0), Value(0.0), Value(0.19), Value(0.24), TX(3974), Value(0.0)}; invoke(t74528, NM(313), SITE(47368), t74529, uint32_t(6)); }); });
(void)({ const Value t74530 = p3_36083; ({ const Value t74531[] = {TX(3994), Value(0.095), Value(0.19), Value(0.03), TX(3956)}; invoke(t74530, NM(89), SITE(47369), t74531, uint32_t(5)); }); });
(void)({ const Value t74532 = p3_36083; ({ const Value t74533[] = {TX(3995), Value(0.095), Value(0.13), Value(0.03), TX(3956)}; invoke(t74532, NM(89), SITE(47370), t74533, uint32_t(5)); }); });
(void)({ const Value t74534 = p3_36083; ({ const Value t74535[] = {TX(3996), Value(0.095), Value(0.09), Value(0.03), TX(3956)}; invoke(t74534, NM(89), SITE(47371), t74535, uint32_t(5)); }); });
(void)({ const Value t74536 = p3_36083; ({ const Value t74537[] = {TX(3997), Value(0.095), Value(0.05), Value(0.03), TX(3956)}; invoke(t74536, NM(89), SITE(47372), t74537, uint32_t(5)); }); });
return undefined;
}
// at 147390
Value w4968(const Call& c) { Globals& G = *now_; (void)c;   const Value r_36261 = c.fn->held_()[0]; const Value y_36262 = c.fn->held_()[1]; const Value X_36260 = c.fn->held_()[2];  Value t_36264 = c[0]; 
Value u_36265 = ({ const Value t75086[] = {t_36264, Value(3.0), Value(4.2)}; call(G.S19_4556, undefined, t75086, uint32_t(3)); }); Value M6_36266 = listed({({ const Value t75087 = r_36261; ({ const Value t75088[] = {t_36264}; invoke(t75087, NM(6), SITE(47642), t75088, uint32_t(1)); }); }), ({ const Value t75089 = y_36262; ({ const Value t75090[] = {t_36264}; invoke(t75089, NM(6), SITE(47643), t75090, uint32_t(1)); }); })});
if (truthy(({ const Value t75091[] = {t_36264, Value(3.0), Value(4.2)}; call(G.on6_4557, undefined, t75091, uint32_t(3)); }))) {
(void)({ Value t75094 = element(M6_36266, 0.0); Value t75095 = ({ const Value t75092[] = {add(X_36260, Value(0.55)), add(X_36260, Value(0.82)), u_36265}; call(G.mix24_4551, undefined, t75092, uint32_t(3)); }); Value t75096 = ({ const Value t75093[] = {Value(0.95), Value(0.92), u_36265}; call(G.mix24_4551, undefined, t75093, uint32_t(3)); }); f4698(t75094, t75095, t75096, made(SHAPE(766), {Value(1.0)})); });
}
if (truthy(({ const Value t75097[] = {t_36264, Value(4.2), Value(12.2)}; call(G.on6_4557, undefined, t75097, uint32_t(3)); }))) {
(void)({ Value t75098 = element(M6_36266, 0.0); Value t75099 = add(X_36260, Value(0.84)); f4698(t75098, t75099, Value(0.95), made(SHAPE(766), {Value(1.0)})); });
}
if (less(t_36264, Value(12.3), 1)) {
(void)({ const Value t75100 = TX(999); set(element(M6_36266, 1.0), NM(94), t75100, SITE(47644)); t75100; });
}
return made(SHAPE(796), {Value(1.0), M6_36266, listed({Value(function(w4969, "", 1, {X_36260}, 2))}), listed({Value(function(w4971, "", 1, {t_36264, X_36260, u_36265}, 2))})});
}
// x 147571
double f5001(Value t_36382) { Globals& G = *now_; 
return ((-9.0) * ({ double t75285 = (1.0 - (num(({ const Value t75283[] = {Value(Jmin(1.0, (num(t_36382) / 4.0)))}; call(G.ease16_4553, undefined, t75283, uint32_t(1)); })) * 0.2)); (t75285 - (0.8 * (1.0 - Jpow((1.0 - num(({ const Value t75284[] = {Value((num(t_36382) / 4.0))}; call(G.clamp37_4552, undefined, t75284, uint32_t(1)); }))), 2.0)))); }));
}
// function 148113
Value w5136(const Call& c) { Globals& G = *now_; (void)c;     Value n4_36867 = c[0]; 
return listed({Value((0.02 + (num(n4_36867) * G.NUT_4616))), TX(4210)});
}
// fx 148366
Value w5207(const Call& c) { Globals& G = *now_; (void)c;   const Value arc2_37101 = c.fn->held_()[0]; const double wx_37097 = num(c.fn->held_()[1]); const double wy_37098 = num(c.fn->held_()[2]); const Value t_37100 = c.fn->held_()[3];  Value x_37104 = c[0]; Value V3_37105 = c[1]; Value X_37106 = c[2]; 
if (truthy(arc2_37101)) {
(void)({ const Value t76561[] = {x_37104, ({ const Value t76562[] = {Value(wx_37097)}; call(X_37106, undefined, t76562, uint32_t(1)); }), Value(({ Value t76563 = get(V3_37105, NM(33), SITE(48602)); (num(t76563) - (wy_37098 * num(get(V3_37105, NM(88), SITE(48603))))); })), get(V3_37105, NM(88), SITE(48604)), t_37100, Value(22.0), Value(0.7)}; call(G.sparks2_4376, undefined, t76561, uint32_t(7)); });
}
return undefined;
}
// function 156235
Value w5379(const Call& c) { Globals& G = *now_; (void)c;   const Value t0_37809 = c.fn->held_()[0]; Box* ran2_37810 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* key7_37811 = reinterpret_cast<Box*>(c.fn->held_()[2].b);   
double at11_37812 = (num(({ const Value t77936 = global(NM(1006), SITE(49764)); invoke(t77936, NM(916), SITE(49765), nullptr, uint32_t(0)); })) - num(t0_37809)); Value t_37813 = get(G.host3_4939, NM(916), SITE(49766));
if (!equal(get(G.S36_4958, NM(433), SITE(49767)), TX(330))) {
return f5377(undefined);
}
if (truthy(ran2_37810->v)) {
{
double q2_37814 = ({ Value t77938 = ({ const Value t77937 = global(NM(1006), SITE(49768)); invoke(t77937, NM(916), SITE(49769), nullptr, uint32_t(0)); }); (num(t77938) - num(ran2_37810->v)); });
(void)({ const Value t77939 = G.host3_4939; ({ const Value t77940[] = {TX(4353), made(SHAPE(952), {Value((((q2_37814 > 1100.0) && (q2_37814 < 1700.0)) ? 0.55 : 0.0)), Value(0.0), Value(0.0)})}; invoke(t77939, NM(2174), SITE(49770), t77940, uint32_t(2)); }); });
if ((q2_37814 > 4200.0)) {
(void)f5377(Value(true));
}
return undefined;
}
}
if (((at11_37812 > 400.0) && !truthy(key7_37811->v))) {
{
(void)(key7_37811->v = Value(true));
(void)({ const Value t77941 = G.host3_4939; ({ const Value t77942[] = {TX(1155), made(SHAPE(59), {Value(true)})}; invoke(t77941, NM(2174), SITE(49771), t77942, uint32_t(2)); }); });
}
}
if (((at11_37812 > 700.0) && less(get(t_37813, NM(2178), SITE(49772)), Value(0.0), 1))) {
{
(void)(ran2_37810->v = ({ const Value t77943 = global(NM(1006), SITE(49773)); invoke(t77943, NM(916), SITE(49774), nullptr, uint32_t(0)); }));
(void)({ const Value t77944 = G.host3_4939; ({ const Value t77945[] = {TX(1155), made(SHAPE(59), {Value(false)})}; invoke(t77944, NM(2174), SITE(49775), t77945, uint32_t(2)); }); });
}
} else {
if (((at11_37812 > 9000.0) || ((at11_37812 > 700.0) && less(get(t_37813, NM(1780), SITE(49776)), Value(0.0), 2)))) {
(void)f5377(Value(true));
}
}
return undefined;
}
// rnd 656
Value w5539(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.dice_85 = ({ double t79937 = G.dice_85; double(i32(t79937) ^ i32(double(int32_t(u32(G.dice_85) << (u32(13.0) & 31))))); }));
(void)(G.dice_85 = ({ double t79938 = G.dice_85; double(i32(t79938) ^ i32(double(u32(G.dice_85) >> (u32(17.0) & 31)))); }));
(void)(G.dice_85 = ({ double t79939 = G.dice_85; double(i32(t79939) ^ i32(double(int32_t(u32(G.dice_85) << (u32(5.0) & 31))))); }));
return Value((double(u32(G.dice_85) >> (u32(0.0) & 31)) / 4294967296.0));
}
// smear 811
Value w5549(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_38326 = c[0]; 
return Value((truthy(({ const Value t80172 = get(self, NM(84), SITE(52038)); !truthy(t80172) ? t80172 : ({ const Value t80171[] = {TX(4640)}; call(G.lively_73, undefined, t80171, uint32_t(1)); }); })) ? ((std::fabs(num(get(self, NM(321), SITE(52037)))) * 0.02) * num(k_38326)) : 0.0));
}
// function 1604
Value w5621(const Call& c) { (void)c;   const double rows2_38780 = num(c.fn->held_()[0]); Box* row7_38765 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value it_38785 = c[0]; Value i_38786 = c[1]; 
return ({ Obj* t81149 = object(3); copyInto(t81149, it_38785); t81149->put(NM(368), Value(double(i32((num(i_38786) / rows2_38780)) | i32(0.0)))); t81149->put(NM(33), Value(({ double t81150 = Jmod(num(i_38786), rows2_38780); (t81150 * num(row7_38765->v)); }))); Value{t81149}; });
}
// val 1962
Value f5679(Value d_39053, Value k_39038) { 
return (truthy(k_39038) ? get(d_39053, NM(29), SITE(53421)) : ({ const Value t81711 = get(d_39053, NM(29), SITE(53422)); ({ const Value t81712[] = {Value(function(w5680, "", 2, {d_39053}, 2))}; invoke(t81711, NM(41), SITE(53423), t81712, uint32_t(1)); }); }));
}
// kmOf 2060
double f5693(Value D9_39144) { 
return (less(({ const Value t81795 = get(get(D9_39144, NM(907), SITE(53491)), NM(2165), SITE(53492)); truthy(t81795) ? t81795 : Value(0.0); }), Value(125.0), 1) ? f5692(D9_39144) : 120.0);
}
// function 2928
Value w5763(const Call& c) { (void)c;   const Value p_39588 = c.fn->held_()[0];  const Value t83084 = listOf(c[0]); Value c2_39599 = element(t83084, 0.0); Value on13_39600 = element(t83084, 1.0); Value i_39601 = c[1]; 
return ({ const Value t83085 = p_39588; ({ const Value t83086[] = {Value((38.0 + (num(i_39601) * 17.0))), Value(64.0), Value(12.0), Value(7.0), Value(1.4), (truthy(on13_39600) ? c2_39599 : TX(4967))}; invoke(t83085, NM(259), SITE(54246), t83086, uint32_t(6)); }); });
}
// back 3205
Value w5786(const Call& c) { (void)c; Value self = c.self;  const Value figured_39129 = c.fn->held_()[0]; const Value U2_39112 = c.fn->held_()[1]; const Value clk2_39101 = c.fn->held_()[2];  Value p_39767 = c[0]; Value S37_39768 = c[1]; Value D9_39769 = c[2]; 
Value W6_39770 = TX(3810); Value st4_39771 = made(SHAPE(1044), {Value(0.72), Value(0.13), Value(0.6), Value(0.1)}); Value R3_39772 = TX(5184);
(void)({ const Value t83490 = p_39767; ({ const Value t83491[] = {row({-172.0, 60.0, -160.0, 14.0, -120.0, -46.0, -70.0, -88.0, 70.0, -88.0, 120.0, -46.0, 160.0, 14.0, 172.0, 60.0, 150.0, 88.0, -150.0, 88.0}), row({16.0, 24.0, 30.0, 30.0, 30.0, 30.0, 24.0, 16.0, 12.0, 12.0}), ({ const Value t83492 = p_39767; ({ const Value t83493[] = {Value(0.0), Value((-88.0)), Value(0.0), Value(88.0), TX(5185), TX(4984), TX(1541)}; invoke(t83492, NM(1040), SITE(54482), t83493, uint32_t(7)); }); }), TX(5186), Value(1.2)}; invoke(t83490, NM(402), SITE(54483), t83491, uint32_t(5)); }); });
(void)({ const Value t83494 = p_39767; ({ const Value t83495[] = {row({-34.0, -83.0, 34.0, -83.0, 38.0, -74.0, 28.0, -46.0, -28.0, -46.0, -38.0, -74.0}), listed({Value(4.0), Value(4.0), Value(5.0), Value(6.0), Value(6.0), Value(5.0)}), TX(5187), TX(1559), Value(1.4)}; invoke(t83494, NM(402), SITE(54484), t83495, uint32_t(5)); }); });
for (Walk t83496(listed({Value((-1.0)), Value(1.0)})); t83496.next();) { Value k_39773 = t83496.now();
{
Value T4_39774 = listed({Value((num(k_39773) * 66.0)), Value((-58.0)), Value((num(k_39773) * 104.0)), Value((-46.0)), Value((num(k_39773) * 166.0)), Value(24.0), Value((num(k_39773) * 166.0)), Value(46.0), Value((num(k_39773) * 126.0)), Value(66.0), Value((num(k_39773) * 66.0)), Value(72.0), Value((num(k_39773) * 10.0)), Value(60.0), Value((num(k_39773) * 4.0)), Value(6.0), Value((num(k_39773) * 10.0)), Value((-46.0))});
(void)({ const Value t83497 = p_39767; ({ const Value t83498[] = {T4_39774, row({30.0, 34.0, 16.0, 14.0, 40.0, 40.0, 44.0, 50.0, 44.0}), TX(5168), TX(349), Value(5.0)}; invoke(t83497, NM(402), SITE(54485), t83498, uint32_t(5)); }); });
(void)({ const Value t83499 = p_39767; ({ const Value t83500[] = {T4_39774, row({30.0, 34.0, 16.0, 14.0, 40.0, 40.0, 44.0, 50.0, 44.0}), TX(5168), TX(1562), Value(2.0)}; invoke(t83499, NM(402), SITE(54486), t83500, uint32_t(5)); }); });
(void)({ const Value t83501 = p_39767; ({ const Value t83502[] = {Value((num(k_39773) * 66.0)), Value(6.0), Value(58.0), TX(4778)}; invoke(t83501, NM(130), SITE(54487), t83502, uint32_t(4)); }); });
(void)({ const Value t83503 = p_39767; ({ const Value t83504[] = {Value((num(k_39773) * 66.0)), Value(6.0), Value(55.4), TX(371), TX(5187)}; invoke(t83503, NM(196), SITE(54488), t83504, uint32_t(5)); }); });
(void)({ const Value t83505 = p_39767; ({ const Value t83506[] = {Value((num(k_39773) * 66.0)), Value(6.0), Value(56.0), Value(1.8), R3_39772}; invoke(t83505, NM(450), SITE(54489), t83506, uint32_t(5)); }); });
}
}
(void)({ const Value t83507 = p_39767; ({ const Value t83508[] = {S37_39768, Value(53.0), made(SHAPE(1020), {listed({Value(7.6), Value(5.0), Value(0.0)}), listed({Value(2.0), Value(1.2), Value(0.0)}), listed({W6_39770, W6_39770, W6_39770}), TX(5188)})}; invoke(t83507, NM(2430), SITE(54490), t83508, uint32_t(3)); }); });
(void)({ const Value t83509 = p_39767; ({ const Value t83510[] = {S37_39768, get(S37_39768, NM(278), SITE(54491)), get(S37_39768, NM(412), SITE(54492)), Value(51.4), Value(4.0), TX(5189)}; invoke(t83509, NM(878), SITE(54493), t83510, uint32_t(6)); }); });
(void)({ const Value t83511 = p_39767; ({ const Value t83512[] = {S37_39768, Value(37.0), Value(9.6), W6_39770, made(SHAPE(1021), {st4_39771, TX(4807)})}; invoke(t83511, NM(2431), SITE(54494), t83512, uint32_t(5)); }); });
(void)({ const Value t83513 = p_39767; ({ const Value t83514[] = {add(TX(4843), get(S37_39768, NM(2432), SITE(54495))), Value((-66.0)), Value((-14.0)), Value(6.2), TX(5190), made(SHAPE(1024), {Value(46.0)})}; invoke(t83513, NM(696), SITE(54496), t83514, uint32_t(6)); }); });
(void)({ const Value t83515[] = {p_39767, Value(66.0), Value(6.0), Value(53.0), Value(f5692(D9_39769)), made(SHAPE(1046), {Value((-128.0)), Value(126.0), Value(40.0), Value(6.8), ({ Obj* t83516 = object(2); copyInto(t83516, st4_39771); t83516->put(NM(32), Value(0.62)); Value{t83516}; }), listed({Value(0.13), Value(0.08)}), listed({Value(2.0), Value(1.2)}), Value(0.68), Value(0.25)})}; call(figured_39129, undefined, t83515, uint32_t(6)); });
(void)({ const Value t83517 = p_39767; ({ const Value t83518[] = {get(U2_39112, NM(304), SITE(54497)), Value(66.0), Value((-14.0)), Value(6.2), TX(5190)}; invoke(t83517, NM(696), SITE(54498), t83518, uint32_t(5)); }); });
for (Walk t83519(listed({Value((-1.0)), Value(1.0)})); t83519.next();) { Value k_39775 = t83519.now();
(void)({ const Value t83520 = p_39767; ({ const Value t83521[] = {Value(((num(k_39775) * 66.0) - 17.0)), Value(33.0), Value(34.0), Value(15.0), Value(1.6), TX(5138), TX(5191), Value(0.8)}; invoke(t83520, NM(259), SITE(54499), t83521, uint32_t(8)); }); });
}
(void)({ const Value t83522 = get(self, NM(1129), SITE(54500)); ({ const Value t83523[] = {Value(function(w5787, "", 2, {clk2_39101, p_39767, W6_39770}, 2))}; invoke(t83522, NM(12), SITE(54501), t83523, uint32_t(1)); }); });
return undefined;
}
// chrome 4917
Value w5900(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_40590 = c[0]; Value py2_40591 = c[1]; Value r_40592 = c[2]; 
Value g_40593 = ({ const Value t85223 = get(self, NM(0), SITE(55503)); ({ const Value t85224[] = {Value((num(px3_40590) - (num(r_40592) * 0.6))), Value((num(py2_40591) - num(r_40592))), add(px3_40590, Value((num(r_40592) * 0.6))), add(py2_40591, r_40592)}; invoke(t85223, NM(66), SITE(55504), t85224, uint32_t(4)); }); });
(void)({ const Value t85225 = listed({listed({Value(0.0), TX(2541)}), listed({Value(0.2), TX(5385)}), listed({Value(0.42), TX(5386)}), listed({Value(0.55), TX(5264)}), listed({Value(0.74), TX(5387)}), listed({Value(1.0), TX(5255)})}); ({ const Value t85226[] = {Value(function(w5901, "", 1, {g_40593}, 2))}; invoke(t85225, NM(12), SITE(55505), t85226, uint32_t(1)); }); });
return g_40593;
}
// P 6558
Value w6047(const Call& c) { Globals& G = *now_; (void)c;     Value m3_41357 = c[0]; Value f3_41358 = c[1]; 
return listed({Value((num(m3_41357) * num(({ const Value t87661[] = {Value(92.0), Value(26.0), f3_41358}; call(G.mix2_166, undefined, t87661, uint32_t(3)); })))), Value((80.0 - (100.0 * num(f3_41358))))});
}
// still2 10503
Value w6373(const Call& c) { Globals& G = *now_; (void)c;     Value K_42319 = c[0]; Value H5_42320 = c[1]; Value far6_42321 = c[2]; Value own8_42322 = c[3]; 
return ({ Value t89622 = ({ const Value t89617 = K_42319; ({ const Value t89618[] = {H5_42320, far6_42321}; invoke(t89617, NM(420), SITE(58376), t89618, uint32_t(2)); }); }); double t89623 = (0.58 - (0.5 * num(({ const Value t89619[] = {K_42319}; call(G.roughOf_366, undefined, t89619, uint32_t(1)); })))); f275(K_42319, H5_42320, far6_42321, t89622, t89623, ({ const Value t89620 = get(K_42319, NM(97), SITE(58377)); ({ const Value t89621[] = {own8_42322}; invoke(t89620, NM(393), SITE(58378), t89621, uint32_t(1)); }); }), Value(90.0)); });
}
// wet 11841
Value w6487(const Call& c) { (void)c;     Value K_42977 = c[0]; 
return ({ const Value t91277 = get(({ Value t91275 = get(K_42977, NM(487), SITE(59417)); element(t91275, get(K_42977, NM(488), SITE(59418))); }), NM(536), SITE(59419)); truthy(t91277) ? t91277 : get(({ Value t91276 = get(K_42977, NM(487), SITE(59420)); element(t91276, get(K_42977, NM(490), SITE(59421))); }), NM(536), SITE(59422)); });
}
// q2 12498
Value f6526(Value l_43260, Value f3_43261, Value c2_43253, Value x_43247, Value m3_43249, Value y_43248) { 
(void)({ const Value t91996 = c2_43253; invoke(t91996, NM(148), SITE(59870), nullptr, uint32_t(0)); });
(void)({ const Value t91997 = l_43260; ({ const Value t91998[] = {Value(function(w6527, "", 2, {c2_43253, x_43247, m3_43249, y_43248}, 2))}; invoke(t91997, NM(12), SITE(59871), t91998, uint32_t(1)); }); });
(void)({ const Value t91999 = c2_43253; invoke(t91999, NM(158), SITE(59872), nullptr, uint32_t(0)); });
(void)({ const Value t92000 = f3_43261; set(c2_43253, NM(49), t92000, SITE(59873)); t92000; });
(void)({ const Value t92001 = c2_43253; invoke(t92001, NM(74), SITE(59874), nullptr, uint32_t(0)); });
(void)({ const Value t92002 = c2_43253; invoke(t92002, NM(150), SITE(59875), nullptr, uint32_t(0)); });
return undefined;
}
// function 13295
Value w6591(const Call& c) { (void)c;   const Value T4_43674 = c.fn->held_()[0];  Value a2_43676 = c[0]; 
return ({ const Value t93120 = T4_43674; ({ const Value t93121[] = {a2_43676}; invoke(t93120, NM(74), SITE(60700), t93121, uint32_t(1)); }); });
}
// hall 15650
Value w6745(const Call& c) { Globals& G = *now_; (void)c;     Value P14_44994 = c[0]; Value r_44995 = c[1]; Value s2_44996 = c[2]; 
(void)({ const Value t97192 = P14_44994; ({ const Value t97193[] = {Value((-20.0)), Value((-1.0)), Value(40.0), Value(15.0), ({ Value t97195 = G.BRICKS_495; element(t97195, double(i32((num(({ const Value t97194[] = {Value(2.0)}; call(r_44995, undefined, t97194, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t97192, NM(259), SITE(63319), t97193, uint32_t(5)); }); });
(void)({ const Value t97196 = P14_44994; ({ const Value t97197[] = {Value((-18.0)), Value(3.0), Value(8.0), Value(1.0), Value(4.6), Value(0.0), Value(2.8), Value(9.0), s2_44996, made(SHAPE(525), {Value(1.0), Value(0.4)})}; invoke(t97196, NM(380), SITE(63320), t97197, uint32_t(10)); }); });
(void)({ const Value t97198 = P14_44994; ({ const Value t97199[] = {Value((-21.0)), Value(14.0), Value(42.0), Value(1.6), listed({Value(206.0), Value(196.0), Value(176.0)})}; invoke(t97198, NM(259), SITE(63321), t97199, uint32_t(5)); }); });
if (less(({ const Value t97200[] = {Value(3.0)}; call(r_44995, undefined, t97200, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t97201 = P14_44994; ({ const Value t97202[] = {listed({listed({listed({Value(26.0), Value(0.0)}), listed({Value(33.0), Value(38.0)})}), listed({listed({Value(44.0), Value(0.0)}), listed({Value(36.0), Value(38.0)})}), listed({listed({Value(34.5), Value(0.0)}), listed({Value(34.5), Value(38.0)})}), listed({listed({Value(22.0), Value(0.0)}), listed({Value(33.0), Value(34.0)})})}), listed({Value(120.0), Value(132.0), Value(128.0)}), Value(Jmax(1.2, (1.3 * num(get(P14_44994, NM(361), SITE(63322))))))}; invoke(t97201, NM(372), SITE(63323), t97202, uint32_t(3)); }); });
(void)({ const Value t97203 = P14_44994; ({ const Value t97204[] = {Value(34.5), Value(40.0), Value(3.2), null}; invoke(t97203, NM(130), SITE(63324), t97204, uint32_t(4)); }); });
(void)({ const Value t97205 = P14_44994; ({ const Value t97206[] = {listed({listed({listed({Value(31.3), Value(40.0)}), listed({Value(37.7), Value(40.0)})}), listed({listed({Value(34.5), Value(36.8)}), listed({Value(34.5), Value(43.2)})})}), listed({Value(120.0), Value(132.0), Value(128.0)}), Value(0.8)}; invoke(t97205, NM(372), SITE(63325), t97206, uint32_t(3)); }); });
}
} else {
(void)({ const Value t97207 = P14_44994; ({ const Value t97208[] = {Value(26.0), Value((-1.0)), Value(4.0), Value(44.0), listed({Value(156.0), Value(96.0), Value(78.0)}), Value(2.6)}; invoke(t97207, NM(381), SITE(63326), t97208, uint32_t(6)); }); });
}
return undefined;
}
// function 16176
Value w6792(const Call& c) { Globals& G = *now_; (void)c;   const Value k_45193 = c.fn->held_()[0];  Value K_45194 = c[0]; Value i_45195 = c[1]; Value T4_45196 = c[2]; 
if ((!truthy(({ const Value t97595[] = {K_45194}; call(G.dug_527, undefined, t97595, uint32_t(1)); })) || less(({ const Value t97596[] = {K_45194, i_45195}; call(G.inPit_526, undefined, t97596, uint32_t(2)); }), Value(0.08), 0))) {
(void)({ const Value t97597 = G.sights2_479; const Value t97598 = element(t97597, k_45193); ({ const Value t97599[] = {K_45194, i_45195, T4_45196}; call(t97598, t97597, t97599, uint32_t(3)); }); });
} else {
if (less(({ const Value t97600[] = {K_45194, i_45195}; call(G.inPit_526, undefined, t97600, uint32_t(2)); }), Value(0.8), 1)) {
(void)({ const Value t97601 = G.sights2_479; ({ Arr* t97602 = array(2); t97602->push(K_45194); spread(t97602, ({ const Value t97603[] = {K_45194, i_45195, T4_45196, Value((520.0 + (90.0 * num(({ const Value t97604 = T4_45196; ({ const Value t97605[] = {Value(40.0)}; invoke(t97604, NM(313), SITE(63604), t97605, uint32_t(1)); }); })))))}; call(G.move_524, undefined, t97603, uint32_t(4)); })); const Value t97602r = invoke(t97601, NM(2485), SITE(63605), t97602->a, uint32_t(t97602->n)); keep(t97602); t97602r; }); });
}
}
return undefined;
}
// valley 17441
Value w6893(const Call& c) { Globals& G = *now_; (void)c;     Value X_45708 = c[0]; Value z_45709 = c[1]; Value base9_45710 = c[2]; Value k_45711 = c[3]; Value sd_45712 = c[4]; Value w_45713 = c[5]; Value land_45714 = c[6]; 
Value R3_45715 = ({ const Value t98956[] = {sd_45712, add(Value(1430.0), k_45711), Value((num(X_45708) / ((num(z_45709) * 0.9) + 300.0)))}; call(G.noise_29, undefined, t98956, uint32_t(3)); }); Value q2_45716 = ({ const Value t98957[] = {sd_45712, add(Value(1440.0), k_45711), Value((num(X_45708) / ((num(z_45709) * 0.22) + 90.0)))}; call(G.noise_29, undefined, t98957, uint32_t(3)); }); Value B8_45717 = ({ const Value t98958[] = {w_45713, X_45708}; call(G.far2_388, undefined, t98958, uint32_t(2)); });
Value T4_45718 = ({ const Value t98959[] = {sd_45712, X_45708}; call(G.terrace_552, undefined, t98959, uint32_t(2)); });
if (less(z_45709, Value(60.0), 0)) {
return ({ Value t98962 = ({ const Value t98960[] = {Value(({ double t98961 = (G.WATER_550 + 2.0); Jmax(t98961, (num(base9_45710) - 7.0)); })), Value((num(base9_45710) - 0.5)), T4_45718}; call(G.mix_25, undefined, t98960, uint32_t(3)); }); add(t98962, Value((0.5 * num(q2_45716)))); });
}
if (less(z_45709, Value(80.0), 0)) {
return ({ Value t98965 = ({ const Value t98963[] = {Value((G.WATER_550 + 2.0)), Value(({ double t98964 = (G.WATER_550 + 2.0); Jmax(t98964, (num(base9_45710) - 5.0)); })), T4_45718}; call(G.mix_25, undefined, t98963, uint32_t(3)); }); add(t98965, Value((0.6 * num(q2_45716)))); });
}
if (less(z_45709, Value(120.0), 0)) {
return ({ double t98967 = G.WATER_550; add(Value(t98967), (less(({ const Value t98966[] = {sd_45712, Value(1450.0), Value((num(X_45708) / 700.0))}; call(G.noise_29, undefined, t98966, uint32_t(3)); }), Value(0.12), 1) ? add(Value(1.4), q2_45716) : Value((-3.0)))); });
}
if (less(z_45709, Value(200.0), 0)) {
return Value((G.WATER_550 - 4.0));
}
if (less(z_45709, Value(300.0), 0)) {
return Value((less(B8_45717, Value(262.0), 0) ? ({ double t98968 = (G.WATER_550 + 2.5); (t98968 + (1.5 * num(q2_45716))); }) : (G.WATER_550 - 4.0)));
}
if (less(z_45709, Value(600.0), 0)) {
return Value(({ double t98970 = ({ double t98969 = (G.WATER_550 + 6.0); (t98969 + (9.0 * num(add(R3_45715, Value(0.5))))); }); (t98970 + (2.0 * num(q2_45716))); }));
}
Value hill_45719 = ({ const Value t98971[] = {sd_45712, Value(1460.0), Value((num(X_45708) / 2300.0))}; call(G.noise_29, undefined, t98971, uint32_t(3)); });
if (less(z_45709, Value(1200.0), 0)) {
return Value(({ double t98973 = ({ double t98972 = (G.WATER_550 + 66.0); (t98972 + (30.0 * num(add(R3_45715, Value((num(hill_45719) * 0.7)))))); }); (t98973 + (7.0 * num(q2_45716))); }));
}
if (less(z_45709, Value(2400.0), 0)) {
return Value(({ double t98975 = ({ double t98974 = (G.WATER_550 + 138.0); (t98974 + (34.0 * num(R3_45715))); }); (t98975 + (9.0 * num(q2_45716))); }));
}
return Value(({ double t98979 = ({ double t98978 = ({ double t98977 = ({ double t98976 = G.WATER_550; (t98976 + (less(z_45709, Value(5000.0), 0) ? 262.0 : 300.0)); }); (t98977 + (22.0 * num(R3_45715))); }); (t98978 + (8.0 * num(q2_45716))); }); (t98979 + (Jmax(0.0, (num(z_45709) - 6000.0)) * 0.004)); }));
}
// scots 17485
Value w6898(const Call& c) { (void)c;     Value set7_45737 = c[0]; Value h4_45738 = c[1]; 
return ({ const Value t99007[] = {Value(6.0), Value(function(w6899, "", 1, {h4_45738}, 2))}; call(set7_45737, undefined, t99007, uint32_t(2)); });
}
// PANES 18972
Value w6938(const Call& c) { (void)c;     Value a2_45831 = c[0]; Value b_45832 = c[1]; Value n3_45833 = c[2]; 
return ({ const Value t99123 = ({ const Value t99121 = global(NM(319), SITE(64527)); ({ const Value t99122[] = {made(SHAPE(14), {add(n3_45833, Value(1.0))}), Value(function(w6939, "", 2, {a2_45831, b_45832, n3_45833}, 2))}; invoke(t99121, NM(320), SITE(64528), t99122, uint32_t(2)); }); }); ({ const Value t99124[] = {TX(26)}; invoke(t99123, NM(42), SITE(64529), t99124, uint32_t(1)); }); });
}
// caravan 19024
Value w6944(const Call& c) { Globals& G = *now_; (void)c;     Value r_45844 = c[0]; 
return listed({({ Value t99138 = G.CARS_617; element(t99138, (truthy(({ const Value t99136 = r_45844; ({ const Value t99137[] = {TX(1763)}; invoke(t99136, NM(468), SITE(64539), t99137, uint32_t(1)); }); })) ? TX(1763) : TX(1761))); }), ({ Value t99141 = G.TOW_618; element(t99141, (truthy(({ const Value t99139 = r_45844; ({ const Value t99140[] = {TX(2365)}; invoke(t99139, NM(1037), SITE(64540), t99140, uint32_t(1)); }); })) ? TX(2364) : TX(450))); })});
}
// function 19792
Value w6976(const Call& c) { (void)c;   const Value s2_45964 = c.fn->held_()[0]; const Value T4_45963 = c.fn->held_()[1]; const Value me_45965 = c.fn->held_()[2];  Value o2_45968 = c[0]; 
return Value(((((((less(get(o2_45968, NM(121), SITE(64875)), Value(0.0), 1) && !truthy(get(o2_45968, NM(636), SITE(64876)))) && !truthy(get(o2_45968, NM(679), SITE(64877)))) && !truthy(get(o2_45968, NM(2511), SITE(64878)))) && ({ Value t99519 = get(o2_45968, NM(283), SITE(64879)); less(t99519, add(s2_45964, Value(3.0)), 1); })) && ({ double t99520 = (num(get(o2_45968, NM(283), SITE(64880))) - num(s2_45964)); (t99520 < (70.0 + (Jmax(0.0, num(get(T4_45963, NM(321), SITE(64881)))) * 1.6))); })) && (std::fabs((num(get(o2_45968, NM(6), SITE(64882))) - num(me_45965))) < 0.6)));
}
// run 20292
Value w7017(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_46130 = c[0]; Value s2_46131 = c[1]; Value v_46132 = c[2]; 
Value T4_46133 = get(self, NM(807), SITE(65354)); Value c2_46134 = get(self, NM(2527), SITE(65355));
(void)({ const Value t99964 = c2_46134; const Value t99966 = get(t99964, NM(89), SITE(65356)); const Value t99967 = add(t99966, dt_46130); set(t99964, NM(89), t99967, SITE(65357)); t99967; });
(void)({ const Value t99970 = ({ const Value t99968 = get(c2_46134, NM(330), SITE(65358)); ({ const Value t99969[] = {Value(function(w7018, "", 1, {T4_46133}, 2))}; invoke(t99968, NM(4), SITE(65359), t99969, uint32_t(1)); }); }); set(c2_46134, NM(330), t99970, SITE(65360)); t99970; });
Value cops_46135 = ({ const Value t99971 = get(c2_46134, NM(330), SITE(65361)); ({ const Value t99972[] = {Value(function(w7019, "", 1, {}, 2))}; invoke(t99971, NM(4), SITE(65362), t99972, uint32_t(1)); }); }); Value last3_46136 = ({ Value t99973 = get(c2_46134, NM(330), SITE(65363)); element(t99973, (num(lengthOf(get(c2_46134, NM(330), SITE(65364)), SITE(65365))) - 1.0)); });
if (!truthy(lengthOf(cops_46135, SITE(65366)))) {
{
(void)({ const Value t99974 = null; set(self, NM(2527), t99974, SITE(65367)); t99974; });
return undefined;
}
}
for (Walk t99975(get(T4_46133, NM(330), SITE(65368))); t99975.next();) { Value o_46140 = t99975.now();
if (((({ Value t99976 = get(o_46140, NM(121), SITE(65369)); equal(t99976, get(c2_46134, NM(121), SITE(65370))); }) && !truthy(get(o_46140, NM(638), SITE(65371)))) && !truthy(get(o_46140, NM(636), SITE(65372))))) {
for (Walk t99977(get(c2_46134, NM(330), SITE(65373))); t99977.next();) { Value q2_46141 = t99977.now();
{
double x_46142 = ({ double t99979 = ({ Value t99978 = get(o_46140, NM(283), SITE(65374)); (num(t99978) - num(get(q2_46141, NM(283), SITE(65375)))); }); (t99979 * num(get(c2_46134, NM(121), SITE(65376)))); });
if (((x_46142 > (-14.0)) && (x_46142 < (num(get(q2_46141, NM(321), SITE(65377))) * 5.5)))) {
{
(void)({ const double t99981 = Jmax(num(({ const Value t99980 = get(o_46140, NM(2512), SITE(65378)); truthy(t99980) ? t99980 : Value(0.0); })), 0.8); set(o_46140, NM(2512), Value(t99981), SITE(65379)); t99981; });
break;
}
}
}
}
}
}

if (less(get(c2_46134, NM(121), SITE(65380)), Value(0.0), 0)) {
(void)f7020(get(c2_46134, NM(2067), SITE(65381)), c2_46134);
}
if (less(get(c2_46134, NM(121), SITE(65382)), Value(0.0), 1)) {
{
Value tail3_46148 = ({ const Value t99982 = cops_46135; ({ const Value t99983[] = {Value(function(w7021, "", 1, {s2_46131}, 2))}; invoke(t99982, NM(469), SITE(65383), t99983, uint32_t(1)); }); });
(void)({ const Value t99984 = (truthy(tail3_46148) ? add(get(c2_46134, NM(1359), SITE(65384)), dt_46130) : Value(0.0)); set(c2_46134, NM(1359), t99984, SITE(65385)); t99984; });
if ((!truthy(get(c2_46134, NM(829), SITE(65386))) && (({ Value t99985 = add(v_46132, Value(7.0)); less(t99985, get(c2_46134, NM(38), SITE(65387)), 1); }) || ({ Value t99987 = get(c2_46134, NM(1359), SITE(65388)); less(t99987, Value((truthy(({ const Value t99986 = tail3_46148; !truthy(t99986) ? t99986 : Value(((num(get(tail3_46148, NM(321), SITE(65389))) - num(v_46132)) > 5.0)); })) ? 14.0 : 7.0)), 1); })))) {
(void)({ const bool t99988 = true; set(c2_46134, NM(829), Value(t99988), SITE(65390)); t99988; });
}
if (truthy(get(c2_46134, NM(829), SITE(65391)))) {
for (Walk t99989(get(c2_46134, NM(330), SITE(65392))); t99989.next();) { Value o_46150 = t99989.now();
{
if (({ Value t99991 = get(o_46150, NM(283), SITE(65393)); less(t99991, Value(({ double t99990 = (num(s2_46131) - 9.0); (t99990 - (Jpow(Jmax(0.0, (num(get(o_46150, NM(321), SITE(65394))) - num(v_46132))), 2.0) / 5.0)); })), 0); })) {
(void)({ const double t99992 = 1.0; set(o_46150, NM(905), Value(t99992), SITE(65395)); t99992; });
} else {
if (({ Value t99993 = get(o_46150, NM(283), SITE(65396)); less(t99993, Value((num(s2_46131) - 5.0)), 1); })) {
(void)({ const double t99994 = 0.0; set(o_46150, NM(905), Value(t99994), SITE(65397)); t99994; });
}
}
}
}
}
if (!truthy(get(c2_46134, NM(829), SITE(65398)))) {
{
Value V3_46151 = ({ const Value t99995[] = {Value(({ Value t99996 = get(c2_46134, NM(2067), SITE(65399)); Jmax(num(t99996), num(add(v_46132, Value(13.0)))); })), Value(25.0), get(c2_46134, NM(38), SITE(65400))}; call(G.clamp_24, undefined, t99995, uint32_t(3)); });
for (Walk t99997(get(c2_46134, NM(330), SITE(65401))); t99997.next();) { Value o_46152 = t99997.now();
if ((({ Value t99998 = get(o_46152, NM(283), SITE(65402)); less(t99998, add(s2_46131, Value(60.0)), 0); }) && !truthy(get(o_46152, NM(679), SITE(65403))))) {
(void)({ const Value t100000 = ({ const Value t99999 = V3_46151; set(o_46152, NM(696), t99999, SITE(65404)); t99999; }); set(o_46152, NM(586), t100000, SITE(65405)); t100000; });
}
}
(void)f7020(V3_46151, c2_46134);
}
}
if (truthy(({ const Value t100002 = get(c2_46134, NM(829), SITE(65406)); !truthy(t100002) ? t100002 : Value(({ Value t100001 = get(last3_46136, NM(283), SITE(65407)); less(t100001, Value((num(s2_46131) - 420.0)), 0); })); }))) {
{
for (Walk t100003(get(c2_46134, NM(330), SITE(65408))); t100003.next();) { Value o_46153 = t100003.now();
if (truthy(get(o_46153, NM(905), SITE(65409)))) {
(void)({ const double t100004 = 0.0; set(o_46153, NM(449), Value(t100004), SITE(65410)); t100004; });
}
}
}
}
if (truthy(({ const Value t100010 = ({ const Value t100005 = get(c2_46134, NM(330), SITE(65411)); ({ const Value t100006[] = {Value(function(w7022, "", 1, {s2_46131}, 2))}; invoke(t100005, NM(426), SITE(65412), t100006, uint32_t(1)); }); }); truthy(t100010) ? t100010 : ({ const bool t100009 = less(get(c2_46134, NM(89), SITE(65413)), Value(240.0), 1); !t100009 ? Value(t100009) : ({ const Value t100007 = get(c2_46134, NM(330), SITE(65414)); ({ const Value t100008[] = {Value(function(w7023, "", 1, {s2_46131}, 2))}; invoke(t100007, NM(426), SITE(65415), t100008, uint32_t(1)); }); }); }); }))) {
{
if (({ Value t100012 = ({ const Value t100011 = self; invoke(t100011, NM(1282), SITE(65416), nullptr, uint32_t(0)); }); less(t100012, get(get(get(T4_46133, NM(807), SITE(65417)), NM(2527), SITE(65418)), NM(85), SITE(65419)), 0); })) {
(void)({ const Value t100013 = self; ({ const Value t100014[] = {s2_46131, v_46132, c2_46134}; invoke(t100013, NM(560), SITE(65420), t100014, uint32_t(3)); }); });
}
for (Walk t100015(get(c2_46134, NM(330), SITE(65421))); t100015.next();) { Value o_46156 = t100015.now();
{
Value i_46157 = ({ const Value t100016 = get(T4_46133, NM(330), SITE(65422)); ({ const Value t100017[] = {o_46156}; invoke(t100016, NM(471), SITE(65423), t100017, uint32_t(1)); }); });
if ((less(i_46157, Value(0.0), 3) && ({ Value t100018 = get(o_46156, NM(283), SITE(65424)); less(t100018, add(s2_46131, Value(200.0)), 1); }))) {
(void)({ const Value t100019 = get(T4_46133, NM(330), SITE(65425)); ({ const Value t100020[] = {i_46157, Value(1.0)}; invoke(t100019, NM(87), SITE(65426), t100020, uint32_t(2)); }); });
}
}
}
(void)({ const Value t100021 = null; set(self, NM(2527), t100021, SITE(65427)); t100021; });
return undefined;
}
}
}
} else {
if (truthy(({ const Value t100022 = get(c2_46134, NM(330), SITE(65428)); ({ const Value t100023[] = {Value(function(w7024, "", 1, {s2_46131}, 2))}; invoke(t100022, NM(426), SITE(65429), t100023, uint32_t(1)); }); }))) {
{
for (Walk t100024(get(c2_46134, NM(330), SITE(65430))); t100024.next();) { Value o_46159 = t100024.now();
{
Value i_46160 = ({ const Value t100025 = get(T4_46133, NM(330), SITE(65431)); ({ const Value t100026[] = {o_46159}; invoke(t100025, NM(471), SITE(65432), t100026, uint32_t(1)); }); });
if (less(i_46160, Value(0.0), 3)) {
(void)({ const Value t100027 = get(T4_46133, NM(330), SITE(65433)); ({ const Value t100028[] = {i_46160, Value(1.0)}; invoke(t100027, NM(87), SITE(65434), t100028, uint32_t(2)); }); });
}
}
}
(void)({ const Value t100029 = null; set(self, NM(2527), t100029, SITE(65435)); t100029; });
}
}
}
return undefined;
}
// function 20411
Value w7037(const Call& c) { (void)c;     Value q2_46207 = c[0]; 
return Value((({ const Value t100192 = q2_46207; const Value t100194 = get(t100192, NM(304), SITE(65595)); const double t100195 = (num(t100194) - 1.0); set(t100192, NM(304), Value(t100195), SITE(65596)); t100195; }) > 0.0));
}
// near 21314
Value w7128(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_46685 = c[0]; 
return Value(({ Value t101312 = add(({ Value t101311 = ({ const Value t101309[] = {o_46685}; call(G.halfOf_678, undefined, t101309, uint32_t(1)); }); add(t101311, ({ const Value t101310[] = {get(self, NM(807), SITE(66745))}; call(G.halfOf_678, undefined, t101310, uint32_t(1)); })); }), Value(0.2)); (num(t101312) / G.LANE_31); }));
}
// function 26613
Value w7356(const Call& c) { (void)c;   const Value k_47886 = c.fn->held_()[0];  Value a2_47891 = c[0]; 
return Value((!equal(a2_47891, k_47886) && !truthy(get(a2_47891, NM(905), SITE(70071)))));
}
// function 26987
Value w7364(const Call& c) { (void)c;   const Value s2_47915 = c.fn->held_()[0];  Value i_47916 = c[0]; 
return ({ const Value t104766[] = {({ const Value t104767 = s2_47915; ({ const Value t104768[] = {i_47916, add(i_47916, Value(2.0))}; invoke(t104767, NM(358), SITE(70204), t104768, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1083), SITE(70203)), undefined, t104766, uint32_t(2)); });
}
// ride2 29439
Value w7477(const Call& c) { (void)c;     Value S37_48333 = c[0]; Value kind3_48334 = c[1]; Value car3_48335 = c[2]; Value t106383 = c[3]; if (t106383.undef()) t106383 = Value(object()); Value o_48336 = t106383; 
Value p_48337 = ({ const Value t106384 = S37_48333; ({ const Value t106385[] = {kind3_48334, get(car3_48335, NM(0), SITE(71600)), Value((num(get(car3_48335, NM(298), SITE(71601))) - 0.1)), o_48336}; invoke(t106384, NM(904), SITE(71602), t106385, uint32_t(4)); }); });
(void)({ const Value t106386 = S37_48333; ({ const Value t106387[] = {({ const Value t106388 = Value(function(w7478, "", 0, {car3_48335, S37_48333, p_48337, o_48336}, 0)); call(t106388, undefined, nullptr, uint32_t(0)); })}; invoke(t106386, NM(86), SITE(71603), t106387, uint32_t(1)); }); });
return p_48337;
}
// put 34224
Value w7635(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_48824 = c[0]; Value t109140 = c[1]; if (t109140.undef()) t109140 = get(self, NM(0), SITE(73636)); Value x_48825 = t109140; Value t109141 = c[2]; if (t109141.undef()) t109141 = get(self, NM(298), SITE(73637)); Value z_48826 = t109141; 
Value a2_48827 = ({ const Value t109142[] = {self, (equal(Value(kindOf(o_48824)), TX(40)) ? ({ const Value t109143 = self; ({ const Value t109144[] = {o_48824}; invoke(t109143, NM(886), SITE(73638), t109144, uint32_t(1)); }); }) : o_48824), x_48825, z_48826}; construct(G.Actor_1011, t109142, uint32_t(4)); });
(void)({ const Value t109145 = get(self, NM(330), SITE(73639)); ({ const Value t109146[] = {a2_48827}; invoke(t109145, NM(5), SITE(73640), t109146, uint32_t(1)); }); });
return a2_48827;
}
// function 34689
Value w7713(const Call& c) { (void)c;   const Value H5_49030 = c.fn->held_()[0];  Value p_49043 = c[0]; 
return element(element(H5_49030, get(p_49043, NM(1), SITE(74349))), 0.0);
}
// bench 35101
Value w7793(const Call& c) { Globals& G = *now_; (void)c;     Value K_49411 = c[0]; Value a2_49412 = c[1]; Value x_49413 = c[2]; Value y_49414 = c[3]; Value m3_49415 = c[4]; Value t_49416 = c[5]; Value line8_49417 = c[6]; 
Value P14_49418 = ({ const Value t110523[] = {K_49411, a2_49412, x_49413, y_49414, m3_49415, line8_49417}; call(G.pen2_1020, undefined, t110523, uint32_t(6)); }); Value q2_49419 = ({ const Value t110524[] = {TX(6308)}; call(t_49416, undefined, t110524, uint32_t(1)); });
(void)({ const Value t110525 = P14_49418; ({ const Value t110526[] = {Value((-0.8)), Value(0.42), Value(1.6), Value(0.06), q2_49419}; invoke(t110525, NM(259), SITE(74816), t110526, uint32_t(5)); }); });
(void)({ const Value t110527 = P14_49418; ({ const Value t110528[] = {listed({listed({Value((-0.7)), Value(0.42)}), listed({Value((-0.7)), Value(0.0)})}), q2_49419, Value(0.06)}; invoke(t110527, NM(92), SITE(74817), t110528, uint32_t(3)); }); });
(void)({ const Value t110529 = P14_49418; ({ const Value t110530[] = {listed({listed({Value(0.7), Value(0.42)}), listed({Value(0.7), Value(0.0)})}), q2_49419, Value(0.06)}; invoke(t110529, NM(92), SITE(74818), t110530, uint32_t(3)); }); });
return undefined;
}
// tint2 36519
Value w7866(const Call& c) { (void)c;     Value q2_49929 = c[0]; Value f3_49930 = c[1]; Value t111694 = c[2]; if (t111694.undef()) t111694 = Value(object()); Value o_49931 = t111694; 
Value n3_49932 = ({ const Value t111695 = get(o_49931, NM(82), SITE(75584)); !t111695.none() ? t111695 : Value(1.0); }); Value C3_49934 = ({ const Value t111696 = get(o_49931, NM(368), SITE(75585)); truthy(t111696) ? t111696 : get(q2_49929, NM(368), SITE(75586)); });
return made(SHAPE(1350), {f7867(get(C3_49934, NM(101), SITE(75587)), MISSING, f3_49930, n3_49932), f7867(get(C3_49934, NM(101), SITE(75588)), 0.74, f3_49930, n3_49932), f7867(get(C3_49934, NM(285), SITE(75589)), MISSING, f3_49930, n3_49932), f7867(get(C3_49934, NM(330), SITE(75590)), MISSING, f3_49930, n3_49932), f7867(get(C3_49934, NM(330), SITE(75591)), 0.74, f3_49930, n3_49932), f7867(get(C3_49934, NM(103), SITE(75592)), MISSING, f3_49930, n3_49932), f7867(({ const Value t111697 = get(q2_49929, NM(136), SITE(75593)); truthy(t111697) ? t111697 : get(C3_49934, NM(330), SITE(75594)); }), MISSING, f3_49930, n3_49932), f7867(({ const Value t111698 = get(q2_49929, NM(136), SITE(75595)); truthy(t111698) ? t111698 : get(C3_49934, NM(330), SITE(75596)); }), 0.74, f3_49930, n3_49932), get(o_49931, NM(92), SITE(75597))});
}
// quadraticCurveTo 36898
Value w7903(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_50102 = c[0]; Value b_50103 = c[1]; Value x_50104 = c[2]; Value y_50105 = c[3]; 
const Value t112049 = listOf(get(self, NM(6), SITE(75964))); Value X_50106 = element(t112049, 0.0); Value Y_50107 = element(t112049, 1.0);
(void)({ const Value t112050 = self; ({ const Value t112051[] = {add(X_50106, Value((((num(a2_50102) - num(X_50106)) * 2.0) / 3.0))), add(Y_50107, Value((((num(b_50103) - num(Y_50107)) * 2.0) / 3.0))), add(x_50104, Value((((num(a2_50102) - num(x_50104)) * 2.0) / 3.0))), add(y_50105, Value((((num(b_50103) - num(y_50105)) * 2.0) / 3.0))), x_50104, y_50105}; invoke(t112050, NM(477), SITE(75965), t112051, uint32_t(6)); }); });
return undefined;
}
// holesOf 43437
Value w8025(const Call& c) { Globals& G = *now_; (void)c;     Value w_50631 = c[0]; Value a2_50632 = c[1]; Value b_50633 = c[2]; 
double G14_50634 = 7.0; Value out7_50635 = Value(array()); Value sd_50636 = get(w_50631, NM(296), SITE(76605));
if (!equal(get(get(w_50631, NM(287), SITE(76606)), NM(1), SITE(76607)), TX(226))) {
return out7_50635;
}
{ double i_50637 = (num(({ const Value t113097[] = {Value((num(a2_50632) / G14_50634))}; call(G.floor4_1172, undefined, t113097, uint32_t(1)); })) - 1.0);
for (; less(Value((i_50637 * G14_50634)), b_50633, 0); (i_50637 = (i_50637 + 1.0))) {
{
Value bad_50638 = ({ const Value t113098 = w_50631; ({ const Value t113099[] = {Value(((i_50637 + 0.5) * G14_50634)), Value(function(w8026, "", 1, {}, 2))}; invoke(t113098, NM(424), SITE(76608), t113099, uint32_t(2)); }); });
if (less(bad_50638, Value(0.4), 1)) {
{
{ double e_50640 = 0.0;
for (; (e_50640 < 2.0); (e_50640 = (e_50640 + 1.0))) {
if (({ Value t113102 = ({ const Value t113101[] = {sd_50636, Value((1313.0 + e_50640)), Value(i_50637)}; call(G.hash_28, undefined, t113101, uint32_t(3)); }); less(t113102, Value(((num(bad_50638) * 0.24) - 0.06)), 0); })) {
{
double X_50641 = (num(({ double t113104 = i_50637; add(Value(t113104), ({ const Value t113103[] = {sd_50636, Value(1310.0), Value(i_50637), Value(e_50640)}; call(G.hash_28, undefined, t113103, uint32_t(4)); })); })) * G14_50634);
double z_50642 = (29.0 + (6.2 * num(({ const Value t113105[] = {sd_50636, Value(1311.0), Value(i_50637), Value(e_50640)}; call(G.hash_28, undefined, t113105, uint32_t(4)); })))); double r_50643 = (0.2 + (0.7 * Jpow(num(({ const Value t113106[] = {sd_50636, Value(1312.0), Value(i_50637), Value(e_50640)}; call(G.hash_28, undefined, t113106, uint32_t(4)); })), 2.0))); Value q2_50644 = ({ const Value t113107 = w_50631; ({ const Value t113108[] = {Value(X_50641)}; invoke(t113107, NM(305), SITE(76609), t113108, uint32_t(1)); }); });
if ((((less(Value(X_50641), a2_50632, 3) && less(Value(X_50641), b_50633, 0)) && (z_50642 < (num(({ const Value t113109[] = {q2_50644}; call(G.farOf_42, undefined, t113109, uint32_t(1)); })) - (r_50643 * 0.5)))) && !truthy(lengthOf(({ const Value t113110 = w_50631; ({ const Value t113111[] = {Value(X_50641), Value((X_50641 + 1.0)), TX(211)}; invoke(t113110, NM(303), SITE(76610), t113111, uint32_t(3)); }); }), SITE(76611))))) {
(void)({ const Value t113112 = out7_50635; ({ const Value t113113[] = {listed({Value(X_50641), Value(z_50642), Value(r_50643)})}; invoke(t113112, NM(5), SITE(76612), t113113, uint32_t(1)); }); });
}
}
}
} }
}
}
}
} }
return out7_50635;
}
// within 44672
Value w8146(const Call& c) { Globals& G = *now_; (void)c;     Value W6_51238 = c[0]; Value x_51239 = c[1]; Value wa_51240 = c[2]; 
double m3_51241 = ({ double t114124 = (num(W6_51238) * 0.5); Jmin(t114124, (({ double t114123 = (num(wa_51240) * 1.12); (t114123 + (num(W6_51238) * 0.035)); }) + 0.05)); });
return ({ const Value t114125[] = {x_51239, Value(m3_51241), Value((num(W6_51238) - m3_51241))}; call(G.clamp_24, undefined, t114125, uint32_t(3)); });
}
// function 44820
Value w8155(const Call& c) { Globals& G = *now_; (void)c;   const Value lean4_51327 = c.fn->held_()[0]; const Value s2_51326 = c.fn->held_()[1]; const Value ph_51324 = c.fn->held_()[2]; const Value C3_51329 = c.fn->held_()[3]; const double reach5_51330 = num(c.fn->held_()[4]);  Value x_51332 = c[0]; Value y_51333 = c[1]; 
Value X_51334 = add(x_51332, Value((num(lean4_51327) * (num(y_51333) - 0.82)))); Value m3_51335 = ({ const Value t114277[] = {add(Value((num(X_51334) * 0.7)), s2_51326), Value(({ double t114278 = (num(y_51333) * 0.22); (t114278 + (num(ph_51324) * 0.05)); }))}; call(G.fb_1219, undefined, t114277, uint32_t(2)); }); Value n1_51336 = ({ const Value t114279[] = {add(Value((num(X_51334) * 1.6)), s2_51326), Value(({ double t114280 = (num(y_51333) * 0.13); (t114280 + (num(ph_51324) * 0.09)); }))}; call(G.fb_1219, undefined, t114279, uint32_t(2)); }); Value n22_51337 = ({ const Value t114281[] = {add(Value((num(X_51334) * 4.1)), s2_51326), Value(({ double t114282 = (num(y_51333) * 0.18); (t114282 + (num(ph_51324) * 0.14)); }))}; call(G.fb_1219, undefined, t114281, uint32_t(2)); }); Value b_51338 = ({ const Value t114283[] = {Value(({ double t114284 = (num(x_51332) * 1.9); (t114284 + (num(s2_51326) * 3.0)); })), Value(({ double t114285 = (num(y_51333) * 3.1); (t114285 + (num(ph_51324) * 0.04)); }))}; call(G.fb_1219, undefined, t114283, uint32_t(2)); }); Value b2_51339 = ({ const Value t114286[] = {add(Value((num(x_51332) * 5.2)), s2_51326), Value(({ double t114287 = (num(y_51333) * 7.3); (t114287 + (num(ph_51324) * 0.06)); }))}; call(G.fb_1219, undefined, t114286, uint32_t(2)); });
double v_51340 = 0.0; double cap3_51341 = 0.0;
for (Walk t114288(C3_51329); t114288.next();) { const Value t114289 = listOf(t114288.now()); Value c2_51344 = element(t114289, 0.0); Value w_51345 = element(t114289, 1.0); Value k_51346 = element(t114289, 2.0);
{
double d_51347 = ({ double t114290 = (num(X_51334) - num(c2_51344)); (t114290 / (num(w_51345) * (1.45 - (0.45 * num(y_51333))))); }); double e_51348 = ({ double t114291 = (num(x_51332) - num(c2_51344)); (t114291 / (num(w_51345) * 2.3)); }); double h4_51349 = ({ double t114293 = ({ double t114292 = (num(y_51333) - 0.845); (t114292 - (0.03 * num(b_51338))); }); (t114293 / (less(y_51333, Value(0.845), 1) ? 0.1 : (0.055 + (0.03 * num(b2_51339))))); });
(void)(v_51340 = ({ double t114294 = v_51340; Jmax(t114294, (num(k_51346) * std::exp((((-d_51347) * d_51347) * 1.2)))); }));
(void)(cap3_51341 = ({ double t114295 = cap3_51341; Jmax(t114295, (num(k_51346) * std::exp(((((-e_51348) * e_51348) * 1.6) - (h4_51349 * h4_51349))))); }));
}
}
(void)(v_51340 = ({ double t114299 = v_51340; (t114299 * num(({ const Value t114296[] = {Value(({ double t114298 = ({ double t114297 = (1.0 + (0.55 * num(m3_51335))); (t114297 + (0.3 * num(n1_51336))); }); (t114298 + (0.1 * num(n22_51337))); }))}; call(G.clamp_24, undefined, t114296, uint32_t(1)); }))); }));
Value foot7_51342 = ((reach5_51330 > 0.0) ? ({ const Value t114300[] = {y_51333, Value((reach5_51330 * (0.6 + (0.8 * num(add(Value(0.5), n1_51336)))))), Value((reach5_51330 + 0.34))}; call(G.ease_27, undefined, t114300, uint32_t(3)); }) : Value((0.55 + (0.45 * num(({ const Value t114301[] = {y_51333, Value(0.0), Value(0.45)}; call(G.ease_27, undefined, t114301, uint32_t(3)); })))))); double up6_51343 = (1.0 - num(({ const Value t114302[] = {y_51333, Value(0.8), Value(0.9)}; call(G.ease_27, undefined, t114302, uint32_t(3)); })));
(void)(cap3_51341 = ({ Value t114307 = ({ const Value t114303[] = {Value(({ double t114305 = ({ double t114304 = cap3_51341; (t114304 + (0.35 * num(b_51338))); }); (t114305 + (0.14 * num(b2_51339))); })), Value(0.22), Value(0.8)}; call(G.ease_27, undefined, t114303, uint32_t(3)); }); (num(t114307) * num(({ const Value t114306[] = {Value(cap3_51341), Value(0.02), Value(0.2)}; call(G.ease_27, undefined, t114306, uint32_t(3)); }))); }));
(void)(G.A_1221 = Value(({ double t114309 = (((0.62 * num(({ const Value t114308[] = {Value(v_51340), Value(0.0), Value(1.05)}; call(G.ease_27, undefined, t114308, uint32_t(3)); }))) * num(foot7_51342)) * up6_51343); Jmax(t114309, (0.92 * cap3_51341)); })));
(void)(G.H2_1222 = Value(0.0));
(void)(G.O_1223 = ({ const Value t114310[] = {Value(({ double t114312 = ({ double t114311 = (0.1 + ((0.62 * v_51340) * up6_51343)); (t114311 + (0.55 * cap3_51341)); }); (t114312 + (0.08 * num(n22_51337))); }))}; call(G.clamp_24, undefined, t114310, uint32_t(1)); }));
return undefined;
}
// len 44860
Value w8159(const Call& c) { Globals& G = *now_; (void)c;     Value W6_51384 = c[0]; Value seed2_51385 = c[1]; Value ph_51386 = c[2]; 
Value r_51387 = ({ const Value t114372[] = {seed2_51385, Value(16.0)}; call(G.dice4_1225, undefined, t114372, uint32_t(2)); }); Value s2_51388 = ({ const Value t114373[] = {seed2_51385, Value(3.0)}; call(G.hash_28, undefined, t114373, uint32_t(2)); }); Value tilt2_51389 = ({ const Value t114374[] = {Value((-0.07)), Value(0.07)}; call(r_51387, undefined, t114374, uint32_t(2)); }); Value lay2_51390 = ({ const Value t114375[] = {Value(5.0), Value(8.0)}; call(r_51387, undefined, t114375, uint32_t(2)); }); bool cap3_51391 = less(call(r_51387, undefined, nullptr, uint32_t(0)), Value(0.55), 0); double cx_51392 = (num(W6_51384) * num(({ const Value t114376[] = {Value(0.46), Value(0.54)}; call(r_51387, undefined, t114376, uint32_t(2)); }))); double rx_51393 = (num(W6_51384) * num(({ const Value t114377[] = {Value(0.38), Value(0.43)}; call(r_51387, undefined, t114377, uint32_t(2)); }))); Value hi_51394 = ({ const Value t114378[] = {Value(0.24), Value(0.32)}; call(r_51387, undefined, t114378, uint32_t(2)); }); Value lo_51395 = ({ const Value t114379[] = {Value(0.13), Value(0.2)}; call(r_51387, undefined, t114379, uint32_t(2)); }); double off3_51396 = (num(({ const Value t114380[] = {Value((-0.1)), Value(0.1)}; call(r_51387, undefined, t114380, uint32_t(2)); })) * num(W6_51384));
return Value(function(w8160, "", 2, {s2_51388, ph_51386, Value(cx_51392), Value(rx_51393), tilt2_51389, hi_51394, lo_51395, lay2_51390, Value(cap3_51391), Value(off3_51396)}, 2));
}
// when 46809
Value w8261(const Call& c) { Globals& G = *now_; (void)c;     Value q2_52113 = c[0]; 
return ({ const Value t116072[] = {get(q2_52113, NM(310), SITE(78333)), Value(0.45), Value(0.9)}; call(G.ease_27, undefined, t116072, uint32_t(3)); });
}
// function 47590
Value w8330(const Call& c) { (void)c;   const Value K_52422 = c.fn->held_()[0];  Value i_52430 = c[0]; 
return Value((equal(get(i_52430, NM(9), SITE(79268)), TX(17)) && (std::fabs(({ Value t117275 = get(i_52430, NM(283), SITE(79269)); (num(t117275) - num(get(K_52422, NM(824), SITE(79270)))); })) < 95.0)));
}
// function 47607
Value w8332(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value K_52422 = c.fn->held_()[0]; const double left_52441 = num(c.fn->held_()[1]); const Value X_52440 = c.fn->held_()[2]; const Value e_52438 = c.fn->held_()[3]; const Value time_52425 = c.fn->held_()[4]; const Value here3_52424 = c.fn->held_()[5];   
Value was_52442 = get(get(K_52422, NM(127), SITE(79274)), NM(72), SITE(79275));
(void)({ Value t117279 = get(K_52422, NM(127), SITE(79276)); ({ const double t117278 = (num(was_52442) * num(({ const Value t117277[] = {Value(left_52441), Value(0.0), Value(0.5)}; call(G.ease_27, undefined, t117277, uint32_t(3)); }))); set(t117279, NM(72), Value(t117278), SITE(79277)); t117278; }); });
(void)({ const Value t117280 = K_52422; ({ const Value t117281[] = {X_52440, get(e_52438, NM(298), SITE(79278)), ({ Obj* t117282 = object(5); copyInto(t117282, ({ const Value t117283 = K_52422; ({ const Value t117284[] = {get(e_52438, NM(1), SITE(79279))}; invoke(t117283, NM(466), SITE(79280), t117284, uint32_t(1)); }); })); t117282->put(NM(93), Value(((num(time_52425) - num(get(e_52438, NM(1153), SITE(79281)))) * 11.0))); t117282->put(NM(100), Value(true)); t117282->put(NM(121), Value((-num(get(e_52438, NM(301), SITE(79282)))))); t117282->put(NM(825), Value(true)); Value{t117282}; })}; invoke(t117280, NM(312), SITE(79283), t117281, uint32_t(3)); }); });
double m3_52443 = ({ Value t117286 = get(K_52422, NM(101), SITE(79284)); (num(t117286) / num(({ Value t117285 = get(e_52438, NM(298), SITE(79285)); add(t117285, get(K_52422, NM(409), SITE(79286))); }))); }); Value x_52444 = ({ const Value t117287 = K_52422; ({ const Value t117288[] = {X_52440, get(e_52438, NM(298), SITE(79287))}; invoke(t117287, NM(419), SITE(79288), t117288, uint32_t(2)); }); }); Value y_52445 = ({ const Value t117289 = K_52422; ({ const Value t117290[] = {({ const Value t117291 = get(self, NM(32), SITE(79289)); ({ const Value t117292[] = {X_52440}; invoke(t117291, NM(481), SITE(79290), t117292, uint32_t(1)); }); }), get(e_52438, NM(298), SITE(79291))}; invoke(t117289, NM(420), SITE(79292), t117290, uint32_t(2)); }); });
if (less(get(here3_52424, NM(603), SITE(79293)), Value(0.4), 1)) {
{
double s2_52446 = std::fabs(std::sin(((num(time_52425) - num(get(e_52438, NM(1153), SITE(79294)))) * 11.0)));
(void)({ Value t117298 = get(K_52422, NM(127), SITE(79300)); ({ const Value t117297 = ({ const Value t117293 = K_52422; ({ const Value t117294[] = {({ const Value t117295 = K_52422; ({ const Value t117296[] = {get(get(K_52422, NM(97), SITE(79295)), NM(399), SITE(79296)), get(K_52422, NM(1001), SITE(79297)), Value(0.5)}; invoke(t117295, NM(360), SITE(79298), t117296, uint32_t(3)); }); }), Value((0.7 * s2_52446))}; invoke(t117293, NM(359), SITE(79299), t117294, uint32_t(2)); }); }); set(t117298, NM(146), t117297, SITE(79301)); t117297; }); });
(void)({ const double t117299 = 0.9; set(get(K_52422, NM(127), SITE(79302)), NM(147), Value(t117299), SITE(79303)); t117299; });
(void)({ const Value t117300 = get(K_52422, NM(127), SITE(79304)); invoke(t117300, NM(148), SITE(79305), nullptr, uint32_t(0)); });
for (Walk t117301(listed({Value((-0.9)), Value((-0.4)), Value(0.4), Value(0.9)})); t117301.next();) { Value a2_52447 = t117301.now();
{
(void)({ const Value t117302 = get(K_52422, NM(127), SITE(79306)); ({ const Value t117303[] = {add(x_52444, Value(((num(a2_52447) * 0.25) * m3_52443))), Value((num(y_52445) - (0.05 * m3_52443)))}; invoke(t117302, NM(149), SITE(79307), t117303, uint32_t(2)); }); });
(void)({ const Value t117304 = get(K_52422, NM(127), SITE(79308)); ({ const Value t117305[] = {add(x_52444, Value(((num(a2_52447) * 0.5) * m3_52443))), Value((num(y_52445) - ((0.1 + (0.22 * s2_52446)) * m3_52443)))}; invoke(t117304, NM(62), SITE(79309), t117305, uint32_t(2)); }); });
}
}
(void)({ const Value t117306 = get(K_52422, NM(127), SITE(79310)); invoke(t117306, NM(150), SITE(79311), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t117307 = was_52442; set(get(K_52422, NM(127), SITE(79312)), NM(72), t117307, SITE(79313)); t117307; });
return undefined;
}
// function 47982
Value w8366(const Call& c) { (void)c;     Value p_52672 = c[0]; 
return ({ const Value t117810 = ({ const Value t117808 = p_52672; ({ const Value t117809[] = {TX(25)}; invoke(t117808, NM(45), SITE(79745), t117809, uint32_t(1)); }); }); ({ const Value t117811[] = {Value(function(w8367, "", 1, {}, 2))}; invoke(t117810, NM(41), SITE(79746), t117811, uint32_t(1)); }); });
}
// window_ 49109
Value w8440(const Call& c) { Globals& G = *now_; (void)c;     Value L2_53527 = c[0]; Value h4_53528 = c[1]; Value r_53529 = c[2]; Value p_53530 = c[3]; 
(void)(h4_53528 = Value(Jmod((Jmod(num(h4_53528), 24.0) + 24.0), 24.0)));
Value d_53531 = ({ const Value t119209[] = {get(L2_53527, NM(465), SITE(80791)), p_53530, Value(1.5), Value((-3.5)), Value(0.3)}; call(G.lampAt_1371, undefined, t119209, uint32_t(5)); });
if (less(d_53531, Value(0.0), 2)) {
return Value(0.0);
}
if (less(r_53529, Value(0.968), 1)) {
return d_53531;
}
if (less(r_53529, Value(0.8), 1)) {
return Value(0.0);
}
double w_53532 = (1.0 / 50.0); double on13_53533 = (16.4 + (3.6 * num(({ const Value t119210[] = {Value(({ double t119211 = (num(r_53529) * 7.31); (t119211 + (num(p_53530) * 0.37)); }))}; call(G.frac3_1377, undefined, t119210, uint32_t(1)); })))); double off3_53534 = (21.0 + (3.1 * num(({ const Value t119212[] = {({ const Value t119213[] = {Value(({ double t119214 = (num(p_53530) * 5.17); (t119214 + (num(r_53529) * 2.3)); }))}; call(G.frac3_1377, undefined, t119213, uint32_t(1)); })}; call(G.S5_1372, undefined, t119212, uint32_t(1)); })))); double e_53535 = ({ double t119221 = ({ Value t119217 = ({ const Value t119215[] = {Value(((num(h4_53528) - on13_53533) / w_53532))}; call(G.clamp_24, undefined, t119215, uint32_t(1)); }); (num(t119217) * num(({ const Value t119216[] = {Value(((off3_53534 - num(h4_53528)) / w_53532))}; call(G.clamp_24, undefined, t119216, uint32_t(1)); }))); }); (t119221 + ({ Value t119220 = ({ const Value t119218[] = {Value(((num(add(h4_53528, Value(24.0))) - on13_53533) / w_53532))}; call(G.clamp_24, undefined, t119218, uint32_t(1)); }); (num(t119220) * num(({ const Value t119219[] = {Value((((off3_53534 - num(h4_53528)) - 24.0) / w_53532))}; call(G.clamp_24, undefined, t119219, uint32_t(1)); }))); })); }); double m0_53536 = (4.9 + (2.2 * num(({ const Value t119222[] = {Value((num(r_53529) * 13.7))}; call(G.frac3_1377, undefined, t119222, uint32_t(1)); })))); double m3_53537 = ((Jmod((num(r_53529) * 10.0), 1.0) < 0.62) ? ({ Value t119226 = ({ const Value t119223[] = {Value(((num(h4_53528) - m0_53536) / w_53532))}; call(G.clamp_24, undefined, t119223, uint32_t(1)); }); (num(t119226) * num(({ const Value t119224[] = {Value((({ double t119225 = ((m0_53536 + 0.5) + (1.4 * num(p_53530))); (t119225 - num(h4_53528)); }) / w_53532))}; call(G.clamp_24, undefined, t119224, uint32_t(1)); }))); }) : 0.0);
return Value((num(d_53531) * Jmax(e_53535, m3_53537)));
}
// hue2 54315
Value w8541(const Call& c) { (void)c;   const Value K_54055 = c.fn->held_()[0]; const Value at11_54006 = c.fn->held_()[1];  Value q2_54058 = c[0]; 
return ({ const Value t120347 = K_54055; ({ const Value t120348[] = {({ const Value t120349 = K_54055; ({ const Value t120350[] = {get(at11_54006, NM(298), SITE(81586)), ({ const Value t120351 = get(K_54055, NM(97), SITE(81587)); ({ const Value t120352[] = {q2_54058}; invoke(t120351, NM(393), SITE(81588), t120352, uint32_t(1)); }); })}; invoke(t120349, NM(408), SITE(81589), t120350, uint32_t(2)); }); }), get(get(K_54055, NM(97), SITE(81590)), NM(287), SITE(81591)), Value((0.5 * (1.0 - num(get(get(K_54055, NM(97), SITE(81592)), NM(389), SITE(81593))))))}; invoke(t120347, NM(360), SITE(81594), t120348, uint32_t(3)); }); });
}
// function 54318
Value w8542(const Call& c) { (void)c;   const Value draw4_54007 = c.fn->held_()[0]; const Value K_54055 = c.fn->held_()[1];   
return ({ const Value t120353[] = {K_54055}; call(draw4_54007, undefined, t120353, uint32_t(1)); });
}
// function 54424
Value w8555(const Call& c) { (void)c;      
return undefined;
}
// r 55529
Value w8652(const Call& c) { Globals& G = *now_; (void)c;   const Value w_54639 = c.fn->held_()[0]; const Value v_54646 = c.fn->held_()[1];  Value n4_54650 = c[0]; 
return ({ const Value t121394[] = {get(w_54639, NM(296), SITE(82439)), add(Value(964.0), n4_54650), get(v_54646, NM(302), SITE(82440))}; call(G.hash_28, undefined, t121394, uint32_t(3)); });
}
// function 57364
Value w8766(const Call& c) { (void)c;     Value a2_55449 = c[0]; 
return listed({listed({a2_55449, Value(14.9)}), listed({a2_55449, Value(15.6)})});
}
// monks 57688
Value w8794(const Call& c) { Globals& G = *now_; (void)c;     Value K_55690 = c[0]; Value q2_55691 = c[1]; Value T4_55692 = c[2]; 
double n3_55693 = (4.0 + double(i32((num(({ const Value t124044 = T4_55692; ({ const Value t124045[] = {Value(1.0)}; invoke(t124044, NM(313), SITE(84092), t124045, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); double dir_55694 = (less(({ const Value t124046 = T4_55692; ({ const Value t124047[] = {Value(2.0)}; invoke(t124046, NM(313), SITE(84093), t124047, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_55695 = (Jmod(({ double t124050 = (num(get(K_55690, NM(90), SITE(84094))) * 0.8); (t124050 + (num(({ const Value t124048 = T4_55692; ({ const Value t124049[] = {Value(3.0)}; invoke(t124048, NM(313), SITE(84095), t124049, uint32_t(1)); }); })) * 60.0)); }), 60.0) - 24.0);
(void)({ const Value t124051 = K_55690; ({ const Value t124052[] = {get(q2_55691, NM(283), SITE(84096)), add(get(q2_55691, NM(298), SITE(84097)), Value(0.8)), ({ Obj* t124053 = object(3); copyInto(t124053, ({ const Value t124054 = K_55690; ({ const Value t124055[] = {get(q2_55691, NM(302), SITE(84098))}; invoke(t124054, NM(466), SITE(84099), t124055, uint32_t(1)); }); })); t124053->put(NM(94), TX(670)); t124053->put(NM(121), Value((-dir_55694))); Value{t124053}; })}; invoke(t124051, NM(312), SITE(84100), t124052, uint32_t(3)); }); });
{ double j_55696 = 0.0;
for (; (j_55696 < n3_55693); (j_55696 = (j_55696 + 1.0))) {
{
Value X_55697 = ({ Value t124057 = get(q2_55691, NM(283), SITE(84101)); add(t124057, Value((dir_55694 * (u_55695 - (j_55696 * 1.5))))); }); double k_55698 = ((j_55696 > (n3_55693 - 3.0)) ? 0.82 : 1.0);
(void)({ const Value t124058 = K_55690; ({ const Value t124059[] = {X_55697, get(q2_55691, NM(298), SITE(84102)), made(SHAPE(1461), {TX(6498), TX(6499), TX(6500), Value(((u_55695 * 4.0) + j_55696)), Value(dir_55694), Value(k_55698)})}; invoke(t124058, NM(312), SITE(84103), t124059, uint32_t(3)); }); });
const Value t124061 = listOf(({ const Value t124060[] = {K_55690, X_55697, get(q2_55691, NM(298), SITE(84104))}; call(G.foot3_1608, undefined, t124060, uint32_t(3)); })); Value x_55699 = element(t124061, 0.0); Value y_55700 = element(t124061, 1.0); Value m3_55701 = element(t124061, 2.0); Value P14_55702 = ({ const Value t124062[] = {K_55690, x_55699, y_55700, Value((num(m3_55701) * k_55698)), get(T4_55692, NM(365), SITE(84105)), Value(dir_55694)}; call(G.pen3_1566, undefined, t124062, uint32_t(6)); });
if (less(m3_55701, Value(3.0), 0)) {
continue;
}
(void)({ const Value t124063 = P14_55702; ({ const Value t124064[] = {listed({listed({Value((-0.2)), Value(0.2)}), listed({Value((-0.18)), Value(1.36)}), listed({Value(0.02), Value(1.44)}), listed({Value(0.2), Value(1.3)}), listed({Value(0.24), Value((0.2 + (0.04 * std::sin(((u_55695 * 4.0) + j_55696)))))})}), ({ const Value t124065 = T4_55692; ({ const Value t124066[] = {listed({Value(206.0), Value(122.0), Value(44.0)})}; invoke(t124065, NM(74), SITE(84106), t124066, uint32_t(1)); }); })}; invoke(t124063, NM(129), SITE(84107), t124064, uint32_t(2)); }); });
(void)({ const Value t124067 = P14_55702; ({ const Value t124068[] = {listed({listed({listed({Value((-0.14)), Value(1.36)}), listed({Value(0.18), Value(0.8)})})}), ({ const Value t124069 = K_55690; ({ const Value t124070[] = {G.BLACK7_1558, Value(0.25)}; invoke(t124069, NM(359), SITE(84108), t124070, uint32_t(2)); }); }), Value(0.8)}; invoke(t124067, NM(372), SITE(84109), t124068, uint32_t(3)); }); });
(void)({ const Value t124071 = P14_55702; ({ const Value t124072[] = {Value(0.27), Value(0.98), Value(0.13), ({ const Value t124073 = T4_55692; ({ const Value t124074[] = {listed({Value(60.0), Value(54.0), Value(50.0)})}; invoke(t124073, NM(74), SITE(84110), t124074, uint32_t(1)); }); }), Value(true)}; invoke(t124071, NM(130), SITE(84111), t124072, uint32_t(5)); }); });
}
} }
return undefined;
}
// curtain 58661
Value w8891(const Call& c) { Globals& G = *now_; (void)c;     Value K_56271 = c[0]; Value P14_56272 = c[1]; Value a2_56273 = c[2]; Value y_56274 = c[3]; Value w_56275 = c[4]; Value h4_56276 = c[5]; Value q2_56277 = c[6]; Value t_56278 = c[7]; 
Value f3_56279 = ({ const Value t125442[] = {K_56271}; call(G.near6_1563, undefined, t125442, uint32_t(1)); }); double n3_56280 = Jmax(2.0, Jround((num(w_56275) / 0.5)));
(void)({ const Value t125443 = P14_56272; ({ const Value t125444[] = {listed({listed({listed({Value((num(a2_56273) - 0.1)), y_56274}), listed({add(add(a2_56273, w_56275), Value(0.1)), y_56274})})}), ({ const Value t125445[] = {listed({Value(112.0), Value(88.0), Value(66.0)})}; call(f3_56279, undefined, t125445, uint32_t(1)); }), Value(Jmax(1.0, (0.06 * num(get(P14_56272, NM(361), SITE(85031))))))}; invoke(t125443, NM(372), SITE(85032), t125444, uint32_t(3)); }); });
{ double i_56283 = 0.0;
for (; (i_56283 < n3_56280); (i_56283 = (i_56283 + 1.0))) {
(void)({ const Value t125447 = P14_56272; ({ const Value t125448[] = {listed({listed({add(add(a2_56273, Value(((num(w_56275) * i_56283) / n3_56280))), Value(0.02)), y_56274}), listed({Value((num(add(a2_56273, Value(((num(w_56275) * (i_56283 + 1.0)) / n3_56280)))) - 0.02)), y_56274}), listed({Value(({ double t125449 = (num(add(a2_56273, Value(((num(w_56275) * (i_56283 + 1.0)) / n3_56280)))) - 0.03); (t125449 + f8892(i_56283, K_56271, a2_56273)); })), Value((num(y_56274) - num(h4_56276)))}), listed({({ Value t125450 = add(add(a2_56273, Value(((num(w_56275) * i_56283) / n3_56280))), Value(0.03)); add(t125450, Value(f8892(i_56283, K_56271, a2_56273))); }), Value((num(y_56274) - num(h4_56276)))})}), ({ const Value t125451[] = {q2_56277}; call(f3_56279, undefined, t125451, uint32_t(1)); }), Value(false)}; invoke(t125447, NM(129), SITE(85033), t125448, uint32_t(3)); }); });
} }
if (truthy(({ const Value t125452 = t_56278; !truthy(t125452) ? t125452 : Value(((num(h4_56276) * num(get(P14_56272, NM(361), SITE(85034)))) > 5.0)); }))) {
(void)({ const Value t125453 = P14_56272; ({ const Value t125454[] = {t_56278, add(a2_56273, Value((num(w_56275) / 2.0))), Value((num(y_56274) - (num(h4_56276) * 0.82))), Value(({ double t125457 = (num(h4_56276) * 0.72); Jmin(t125457, ({ double t125456 = (num(w_56275) * 0.9); (t125456 / num(lengthOf(({ Arr* t125455 = array(1); spread(t125455, t_56278); Value{t125455}; }), SITE(85035)))); })); })), ({ const Value t125458 = K_56271; ({ const Value t125459[] = {({ const Value t125460 = get(K_56271, NM(97), SITE(85036)); ({ const Value t125461[] = {listed({Value(240.0), Value(238.0), Value(228.0)})}; invoke(t125460, NM(393), SITE(85037), t125461, uint32_t(1)); }); })}; invoke(t125458, NM(359), SITE(85038), t125459, uint32_t(1)); }); })}; invoke(t125453, NM(60), SITE(85039), t125454, uint32_t(5)); }); });
}
return undefined;
}
// function 58792
Value w8909(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_56388 = c.fn->held_()[0]; const Value f3_56387 = c.fn->held_()[1];  Value set__56389 = c[0]; Value h4_56390 = c[1]; Value all6_56391 = c[2]; 
(void)(G.POOL_1686 = all6_56391);
return ({ const Value t125609[] = {n3_56388, f3_56387}; call(set__56389, undefined, t125609, uint32_t(2)); });
}
// seasonHue 59229
Value w8924(const Call& c) { Globals& G = *now_; (void)c;     Value K_56461 = c[0]; 
Value d_56462 = ({ const Value t125780[] = {K_56461}; call(G.dayOf2_1640, undefined, t125780, uint32_t(1)); }); Value r_56463 = ({ const Value t125781 = G.WHEN_1645; ({ const Value t125782[] = {d_56462}; invoke(t125781, NM(714), SITE(85155), t125782, uint32_t(1)); }); }); double b_56464 = ({ Value t125785 = ({ const Value t125783 = G.WHEN_1645; ({ const Value t125784[] = {d_56462}; invoke(t125783, NM(136), SITE(85156), t125784, uint32_t(1)); }); }); (num(t125785) * (1.0 - num(r_56463))); }); Value s2_56465 = ({ const Value t125786 = G.WHEN_1645; ({ const Value t125787[] = {Value((num(d_56462) - 5.0))}; invoke(t125786, NM(2785), SITE(85157), t125787, uint32_t(1)); }); });
return listed({({ const Value t125788[] = {({ const Value t125789[] = {({ const Value t125790[] = {listed({Value(74.0), Value(110.0), Value(54.0)}), listed({Value(176.0), Value(108.0), Value(48.0)}), r_56463}; call(G.rgb3_1647, undefined, t125790, uint32_t(3)); }), listed({Value(112.0), Value(98.0), Value(82.0)}), Value((b_56464 * 0.85))}; call(G.rgb3_1647, undefined, t125789, uint32_t(3)); }), listed({Value(226.0), Value(200.0), Value(202.0)}), Value((num(s2_56465) * 0.5))}; call(G.rgb3_1647, undefined, t125788, uint32_t(3)); }), ({ const Value t125791[] = {({ const Value t125792[] = {listed({Value(92.0), Value(126.0), Value(60.0)}), listed({Value(158.0), Value(72.0), Value(44.0)}), r_56463}; call(G.rgb3_1647, undefined, t125792, uint32_t(3)); }), listed({Value(122.0), Value(110.0), Value(90.0)}), Value((b_56464 * 0.8))}; call(G.rgb3_1647, undefined, t125791, uint32_t(3)); })});
}
// pickOf 59277
Value w8930(const Call& c) { (void)c;     Value l_56500 = c[0]; Value h4_56501 = c[1]; 
return element(l_56500, ({ double t125846 = (num(lengthOf(l_56500, SITE(85184))) - 1.0); Jmin(t125846, double(i32((num(h4_56501) * num(lengthOf(l_56500, SITE(85185))))) | i32(0.0))); }));
}
// townhouse2 60000
Value w8971(const Call& c) { Globals& G = *now_; (void)c;     Value l_56702 = restArgs(c, 0); 
return ({ Arr* t126098 = array(3); t126098->push(TX(6548)); t126098->push(G.townhouse__5496); spread(t126098, l_56702); const Value t126098r = call(G.whole_1710, undefined, t126098->a, uint32_t(t126098->n)); keep(t126098); t126098r; });
}
// function 61058
Value w9037(const Call& c) { (void)c;     Value k_56971 = c[0]; 
return Value(!equal(k_56971, TX(290)));
}
// feels 61137
Value w9055(const Call& c) { Globals& G = *now_; (void)c;     Value w_57033 = c[0]; Value s2_57034 = c[1]; Value hour_57035 = c[2]; 
double h4_57036 = Jmod((Jmod(num(hour_57035), 24.0) + 24.0), 24.0); double day17_57037 = (Jpow(Jmax(0.0, std::sin((((h4_57036 - 6.2) / 11.6) * M_PI))), 0.35) * (((h4_57036 > 6.2) && (h4_57036 < 17.8)) ? 1.0 : 0.0)); Value cool_57038 = ({ const Value t126672[] = {Value((((h4_57036 > 12.0) ? (h4_57036 - 17.8) : (h4_57036 + 6.2)) / 12.0))}; call(G.clamp_24, undefined, t126672, uint32_t(1)); }); const Value t126675 = listOf(({ const Value t126673 = w_57033; ({ const Value t126674[] = {s2_57034}; invoke(t126673, NM(515), SITE(85762), t126674, uint32_t(1)); }); })); Value a2_57040 = element(t126675, 0.0); Value b_57041 = element(t126675, 1.0); Value t_57042 = element(t126675, 2.0); Value dome3_57043 = get(({ const Value t126676[] = {w_57033, s2_57034}; call(G.chapter_1783, undefined, t126676, uint32_t(2)); }), NM(822), SITE(85763)); Value L2_57044 = ({ Value t126678; t126678 = ({ const Value t126679 = dome3_57043; if (t126679.none()) goto L126677; get(t126679, NM(2801), SITE(85764)); }); L126677: t126678; }); double air_57045 = ({ Value t126692 = ({ const Value t126680[] = {w_57033, s2_57034}; call(G.depthAt_1793, undefined, t126680, uint32_t(2)); }); Jmax(num(t126692), (truthy(L2_57044) ? ({ Value t126691 = ({ const Value t126681[] = {s2_57034, element(get(element(L2_57044, 0.0), NM(1530), SITE(85765)), 0.0), Value((num(({ const Value t126682 = get(element(L2_57044, 0.0), NM(1530), SITE(85766)); ({ const Value t126683[] = {Value((-1.0))}; invoke(t126682, NM(6), SITE(85767), t126683, uint32_t(1)); }); })) - 30.0))}; call(G.ease_27, undefined, t126681, uint32_t(3)); }); (num(t126691) * (1.0 - num(({ const Value t126684[] = {s2_57034, add(element(get(({ const Value t126685 = L2_57044; ({ const Value t126686[] = {Value((-1.0))}; invoke(t126685, NM(6), SITE(85768), t126686, uint32_t(1)); }); }), NM(1530), SITE(85769)), 0.0), Value(30.0)), ({ const Value t126689 = get(({ const Value t126687 = L2_57044; ({ const Value t126688[] = {Value((-1.0))}; invoke(t126687, NM(6), SITE(85770), t126688, uint32_t(1)); }); }), NM(1530), SITE(85771)); ({ const Value t126690[] = {Value((-1.0))}; invoke(t126689, NM(6), SITE(85772), t126690, uint32_t(1)); }); })}; call(G.ease_27, undefined, t126684, uint32_t(3)); })))); }) : 0.0)); });
return Value(Jround(num(({ const Value t126693[] = {({ const Value t126694[] = {f9056(a2_57040, cool_57038, day17_57037), f9056(b_57041, cool_57038, day17_57037), t_57042}; call(G.mix_25, undefined, t126694, uint32_t(3)); }), Value(21.0), Value(air_57045)}; call(G.mix_25, undefined, t126693, uint32_t(3)); }))));
}
// massifAt 61157
Value w9059(const Call& c) { Globals& G = *now_; (void)c;     Value w_57059 = c[0]; Value X_57060 = c[1]; 
double q2_57061 = 0.0;
for (Walk t126711(listed({X_57060, Value((num(X_57060) - 1500.0)), add(X_57060, Value(1500.0))})); t126711.next();) { Value s2_57062 = t126711.now();
{
Value t_57063 = get(({ const Value t126712[] = {w_57059, s2_57062}; call(G.chapter_1783, undefined, t126712, uint32_t(2)); }), NM(1116), SITE(85790));
if (truthy(t_57063)) {
(void)(q2_57061 = ({ double t126716 = q2_57061; Jmax(t126716, ({ Value t126715 = ({ const Value t126713[] = {X_57060, Value((num(get(t_57063, NM(283), SITE(85791))) - 1500.0)), add(get(t_57063, NM(283), SITE(85792)), Value(60.0))}; call(G.ease_27, undefined, t126713, uint32_t(3)); }); (num(t126715) * num(({ const Value t126714[] = {Value((num(add(get(t_57063, NM(85), SITE(85793)), Value(1500.0))) - num(X_57060))), Value(0.0), Value(1560.0)}; call(G.ease_27, undefined, t126714, uint32_t(3)); }))); })); }));
}
}
}
return Value(q2_57061);
}
// dpr 61339
Value w9077(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t126899[] = {({ const Value t126900 = get(global(NM(1088), SITE(85905)), NM(1089), SITE(85906)); truthy(t126900) ? t126900 : Value(1.0); }), Value(1.0), Value(2.0)}; call(G.clamp_24, undefined, t126899, uint32_t(3)); });
}
// crystal 61624
Value w9107(const Call& c) { Globals& G = *now_; (void)c;     Value B8_57333 = c[0]; Value w_57334 = c[1]; Value h4_57335 = c[2]; Value sd_57336 = c[3]; 
Value col_57337 = ({ Value t127213 = listed({listed({Value(150.0), Value(226.0), Value(236.0)}), listed({Value(186.0), Value(166.0), Value(250.0)}), listed({Value(250.0), Value(196.0), Value(130.0)}), listed({Value(150.0), Value(240.0), Value(196.0)})}); element(t127213, Jmod(num(sd_57336), 4.0)); }); double n3_57338 = (5.0 + Jmod(num(sd_57336), 4.0));
if (truthy(get(B8_57333, NM(304), SITE(86030)))) {
(void)({ const Value t127214 = B8_57333; ({ const Value t127215[] = {Value(0.0), Value((num(h4_57335) * 0.25)), Value((num(w_57334) * 0.75)), col_57337, Value(0.4)}; invoke(t127214, NM(78), SITE(86031), t127215, uint32_t(5)); }); });
}
{ Box* i_57339 = box(Value(0.0));
for (bool t127216 = false;; t127216 = true) { if (t127216) { i_57339 = box(i_57339->v); (i_57339->v = Value((num(i_57339->v) + 1.0)));
 } if (!less(i_57339->v, Value(n3_57338), 0)) break;
{
double a2_57341 = ((num(f9108(1.0, sd_57336, i_57339)) - 0.5) * 1.5); double H5_57342 = ((num(h4_57335) * (0.4 + (0.6 * num(f9108(2.0, sd_57336, i_57339))))) * (1.0 - (0.3 * std::fabs(a2_57341)))); double W6_57343 = (H5_57342 * (0.07 + (0.05 * num(f9108(3.0, sd_57336, i_57339))))); double x_57344 = (((num(f9108(4.0, sd_57336, i_57339)) - 0.5) * num(w_57334)) * 0.5); Value t_57345 = listed({Value((x_57344 + (std::sin(a2_57341) * H5_57342))), Value((std::cos(a2_57341) * H5_57342))}); Value u_57346 = listed({Value(((std::cos(a2_57341) * W6_57343) / 2.0)), Value((((-std::sin(a2_57341)) * W6_57343) / 2.0))}); Value up6_57347 = listed({Value(((std::sin(a2_57341) * W6_57343) * 0.9)), Value(((std::cos(a2_57341) * W6_57343) * 0.9))});
Value p_57348 = listed({listed({Value((x_57344 - num(element(u_57346, 0.0)))), Value((-0.6))}), listed({Value(({ Value t127217 = element(t_57345, 0.0); (num(t127217) - num(element(u_57346, 0.0))); })), Value(({ Value t127218 = element(t_57345, 1.0); (num(t127218) - num(element(u_57346, 1.0))); }))}), listed({({ Value t127219 = element(t_57345, 0.0); add(t127219, element(up6_57347, 0.0)); }), ({ Value t127220 = element(t_57345, 1.0); add(t127220, element(up6_57347, 1.0)); })}), listed({({ Value t127221 = element(t_57345, 0.0); add(t127221, element(u_57346, 0.0)); }), ({ Value t127222 = element(t_57345, 1.0); add(t127222, element(u_57346, 1.0)); })}), listed({add(Value(x_57344), element(u_57346, 0.0)), Value((-0.6))})}); Value g_57349 = ({ const Value t127223 = get(B8_57333, NM(127), SITE(86032)); ({ const Value t127224[] = {Value(x_57344), Value(0.0), element(t_57345, 0.0), element(t_57345, 1.0)}; invoke(t127223, NM(66), SITE(86033), t127224, uint32_t(4)); }); });
Value c0_57350 = (truthy(get(B8_57333, NM(304), SITE(86034))) ? ({ const Value t127225[] = {col_57337, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.3)}; call(G.mixc3_1801, undefined, t127225, uint32_t(3)); }) : ({ const Value t127226[] = {col_57337, listed({Value(240.0), Value(246.0), Value(248.0)}), Value(0.5)}; call(G.mixc3_1801, undefined, t127226, uint32_t(3)); })); Value c1_57351 = (truthy(get(B8_57333, NM(304), SITE(86035))) ? ({ const Value t127227[] = {col_57337, listed({Value(20.0), Value(26.0), Value(40.0)}), Value(0.62)}; call(G.mixc3_1801, undefined, t127227, uint32_t(3)); }) : ({ const Value t127228[] = {col_57337, listed({Value(150.0), Value(170.0), Value(180.0)}), Value(0.4)}; call(G.mixc3_1801, undefined, t127228, uint32_t(3)); }));
(void)({ const Value t127229 = g_57349; ({ const Value t127230[] = {Value(0.0), ({ const Value t127231[] = {c0_57350, Value(0.95)}; call(G.css2_1800, undefined, t127231, uint32_t(2)); })}; invoke(t127229, NM(68), SITE(86036), t127230, uint32_t(2)); }); });
(void)({ const Value t127232 = g_57349; ({ const Value t127233[] = {Value(0.5), ({ const Value t127234[] = {({ const Value t127235[] = {c0_57350, c1_57351, Value(0.6)}; call(G.mixc3_1801, undefined, t127235, uint32_t(3)); }), Value(0.92)}; call(G.css2_1800, undefined, t127234, uint32_t(2)); })}; invoke(t127232, NM(68), SITE(86037), t127233, uint32_t(2)); }); });
(void)({ const Value t127236 = g_57349; ({ const Value t127237[] = {Value(1.0), ({ const Value t127238[] = {({ const Value t127239[] = {c1_57351, c0_57350, Value(0.35)}; call(G.mixc3_1801, undefined, t127239, uint32_t(3)); }), Value(0.95)}; call(G.css2_1800, undefined, t127238, uint32_t(2)); })}; invoke(t127236, NM(68), SITE(86038), t127237, uint32_t(2)); }); });
(void)({ const Value t127240 = B8_57333; ({ const Value t127241[] = {p_57348, g_57349, Value(0.0)}; invoke(t127240, NM(129), SITE(86039), t127241, uint32_t(3)); }); });
(void)({ const Value t127242 = B8_57333; ({ const Value t127243[] = {listed({listed({Value(x_57344), Value((-0.6))}), listed({element(t_57345, 0.0), element(t_57345, 1.0)}), listed({({ Value t127244 = element(t_57345, 0.0); add(t127244, element(up6_57347, 0.0)); }), ({ Value t127245 = element(t_57345, 1.0); add(t127245, element(up6_57347, 1.0)); })}), listed({({ Value t127246 = element(t_57345, 0.0); add(t127246, element(u_57346, 0.0)); }), ({ Value t127247 = element(t_57345, 1.0); add(t127247, element(u_57346, 1.0)); })}), listed({add(Value(x_57344), element(u_57346, 0.0)), Value((-0.6))})}), ({ const Value t127248[] = {(truthy(get(B8_57333, NM(304), SITE(86040))) ? listed({Value(10.0), Value(16.0), Value(30.0)}) : listed({Value(90.0), Value(120.0), Value(140.0)})), Value(0.3)}; call(G.css2_1800, undefined, t127248, uint32_t(2)); }), Value(0.0)}; invoke(t127242, NM(129), SITE(86041), t127243, uint32_t(3)); }); });
(void)({ const Value t127249 = B8_57333; ({ const Value t127250[] = {listed({element(p_57348, 0.0), element(p_57348, 1.0), element(p_57348, 2.0), element(p_57348, 3.0), element(p_57348, 4.0)}), ({ const Value t127251[] = {({ const Value t127252[] = {col_57337, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.7)}; call(G.mixc3_1801, undefined, t127252, uint32_t(3)); }), Value(0.75)}; call(G.css2_1800, undefined, t127251, uint32_t(2)); })}; invoke(t127249, NM(92), SITE(86042), t127250, uint32_t(2)); }); });
(void)({ const Value t127253 = B8_57333; ({ const Value t127254[] = {listed({listed({Value(x_57344), Value(0.0)}), listed({element(t_57345, 0.0), element(t_57345, 1.0)}), element(p_57348, 2.0)}), ({ const Value t127255[] = {({ const Value t127256[] = {col_57337, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.7)}; call(G.mixc3_1801, undefined, t127256, uint32_t(3)); }), Value(0.5)}; call(G.css2_1800, undefined, t127255, uint32_t(2)); })}; invoke(t127253, NM(92), SITE(86043), t127254, uint32_t(2)); }); });
}
} }
return undefined;
}
// roof 62548
Value w9222(const Call& c) { (void)c;   const Value h4_57846 = c.fn->held_()[0]; const Value w_57845 = c.fn->held_()[1];  Value X_57851 = c[0]; Value z_57852 = c[1]; 
return Value(f2565(h4_57846, X_57851, z_57852, get(w_57845, NM(296), SITE(86675))));
}
// function 66003
Value w9379(const Call& c) { (void)c;   const Value K_58526 = c.fn->held_()[0];  Value q2_58530 = c[0]; 
return ({ const Value t130169 = K_58526; ({ const Value t130170[] = {({ const Value t130171 = get(K_58526, NM(97), SITE(87781)); ({ const Value t130172[] = {q2_58530}; invoke(t130171, NM(393), SITE(87782), t130172, uint32_t(1)); }); }), get(get(K_58526, NM(97), SITE(87783)), NM(287), SITE(87784)), Value((0.3 * num(get(get(K_58526, NM(97), SITE(87785)), NM(79), SITE(87786)))))}; invoke(t130169, NM(360), SITE(87787), t130170, uint32_t(3)); }); });
}
// racks 66803
Value w9454(const Call& c) { Globals& G = *now_; (void)c;     Value B8_58982 = c[0]; Value w_58983 = c[1]; Value h4_58984 = c[2]; Value sd_58985 = c[3]; 
(void)({ const Value t131402[] = {B8_58982, listed({Value(206.0), Value(190.0), Value(164.0)}), listed({Value(150.0), Value(112.0), Value(78.0)})}; call(G.base2_2037, undefined, t131402, uint32_t(3)); });
(void)({ const Value t131403 = B8_58982; ({ const Value t131404[] = {Value((-5.2)), Value(1.0), Value(10.4), Value(0.12), listed({Value(120.0), Value(84.0), Value(56.0)})}; invoke(t131403, NM(259), SITE(88518), t131404, uint32_t(5)); }); });
(void)({ const Value t131405 = B8_58982; ({ const Value t131406[] = {Value((-5.2)), Value(0.5), Value(10.4), Value(0.1), listed({Value(120.0), Value(84.0), Value(56.0)})}; invoke(t131405, NM(259), SITE(88519), t131406, uint32_t(5)); }); });
(void)({ const Value t131407 = B8_58982; ({ const Value t131408[] = {listed({listed({Value((-5.2)), Value(3.5)}), listed({Value(5.2), Value(3.5)})}), listed({Value(110.0), Value(116.0), Value(122.0)}), Value(0.09)}; invoke(t131407, NM(92), SITE(88520), t131408, uint32_t(3)); }); });
Value C3_58986 = listed({listed({Value(184.0), Value(88.0), Value(60.0)}), listed({Value(76.0), Value(122.0), Value(148.0)}), listed({Value(200.0), Value(154.0), Value(62.0)}), listed({Value(111.0), Value(140.0), Value(98.0)}), listed({Value(160.0), Value(96.0), Value(108.0)}), listed({Value(201.0), Value(189.0), Value(164.0)}), listed({Value(90.0), Value(111.0), Value(156.0)})});
{ double i_58987 = 0.0;
for (; (i_58987 < 9.0); (i_58987 = (i_58987 + 1.0))) {
{
if (less(({ const Value t131410[] = {sd_58985, Value(7.0), Value(i_58987)}; call(G.hash_28, undefined, t131410, uint32_t(3)); }), Value(0.2), 0)) {
continue;
}
double x_58988 = ((-4.7) + (i_58987 * 1.16)); Value q2_58989 = element(C3_58986, Jmod(num(add(sd_58985, Value((i_58987 * 3.0)))), 7.0)); double k_58990 = (less(({ const Value t131411[] = {sd_58985, Value(9.0), Value(i_58987)}; call(G.hash_28, undefined, t131411, uint32_t(3)); }), Value(0.2), 0) ? 0.7 : 1.0);
(void)({ const Value t131412 = B8_58982; ({ const Value t131413[] = {listed({listed({Value(x_58988), Value(3.5)}), listed({Value(x_58988), Value(3.4)})}), listed({Value(90.0), Value(96.0), Value(102.0)}), Value(0.05)}; invoke(t131412, NM(92), SITE(88521), t131413, uint32_t(3)); }); });
(void)({ const Value t131414 = B8_58982; ({ const Value t131415[] = {listed({listed({Value((x_58988 - (0.3 * k_58990))), Value(3.3)}), listed({Value((x_58988 - (0.4 * k_58990))), Value((3.3 - (0.8 * k_58990)))}), listed({Value((x_58988 - (0.24 * k_58990))), Value((3.3 - (0.8 * k_58990)))}), listed({Value((x_58988 - (0.2 * k_58990))), Value((3.3 - (0.7 * k_58990)))}), listed({Value((x_58988 - (0.2 * k_58990))), Value((3.3 - (1.9 * k_58990)))}), listed({Value((x_58988 - 0.02)), Value((3.3 - (1.9 * k_58990)))}), listed({Value(x_58988), Value((3.3 - (1.1 * k_58990)))}), listed({Value((x_58988 + 0.02)), Value((3.3 - (1.9 * k_58990)))}), listed({Value((x_58988 + (0.2 * k_58990))), Value((3.3 - (1.9 * k_58990)))}), listed({Value((x_58988 + (0.2 * k_58990))), Value((3.3 - (0.7 * k_58990)))}), listed({Value((x_58988 + (0.24 * k_58990))), Value((3.3 - (0.8 * k_58990)))}), listed({Value((x_58988 + (0.4 * k_58990))), Value((3.3 - (0.8 * k_58990)))}), listed({Value((x_58988 + (0.3 * k_58990))), Value(3.3)})}), q2_58989, Value(0.3)}; invoke(t131414, NM(129), SITE(88522), t131415, uint32_t(3)); }); });
(void)({ const Value t131416 = B8_58982; ({ const Value t131417[] = {Value(x_58988), Value(1.3), Value(0.19), (truthy(get(B8_58982, NM(304), SITE(88523))) ? listed({Value(150.0), Value(170.0), Value(180.0)}) : listed({Value(206.0), Value(226.0), Value(234.0)})), Value(0.5)}; invoke(t131416, NM(130), SITE(88524), t131417, uint32_t(5)); }); });
(void)({ const Value t131418 = B8_58982; ({ const Value t131419[] = {Value((x_58988 - 0.16)), Value(0.62), Value(0.14), Value(0.2), listed({Value(70.0), Value(60.0), Value(52.0)})}; invoke(t131418, NM(259), SITE(88525), t131419, uint32_t(5)); }); });
(void)({ const Value t131420 = B8_58982; ({ const Value t131421[] = {Value((x_58988 + 0.04)), Value(0.62), Value(0.14), Value(0.2), listed({Value(70.0), Value(60.0), Value(52.0)})}; invoke(t131420, NM(259), SITE(88526), t131421, uint32_t(5)); }); });
}
} }
(void)({ const Value t131422 = B8_58982; ({ const Value t131423[] = {(less(sd_58985, Value(15.0), 1) ? TX(6655) : (less(sd_58985, Value(7.0), 1) ? TX(6656) : TX(6657))), Value(0.0), Value(4.1), Value(0.62), listed({Value(110.0), Value(74.0), Value(48.0)})}; invoke(t131422, NM(60), SITE(88527), t131423, uint32_t(5)); }); });
(void)({ const Value t131424 = B8_58982; ({ const Value t131425[] = {Value((-5.6)), Value(5.1), Value(11.2), Value(0.7), sd_58985, Value(0.8)}; invoke(t131424, NM(25), SITE(88528), t131425, uint32_t(6)); }); });
(void)({ const Value t131426[] = {B8_58982, listed({Value(168.0), Value(136.0), Value(100.0)})}; call(G.ribs_2036, undefined, t131426, uint32_t(2)); });
return undefined;
}
// function 67391
Value w9491(const Call& c) { (void)c;   Box* l_59113 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value what_59116 = c[0]; Value e_59117 = c[1]; 
if (equal(what_59116, TX(1866))) {
(void)({ const Value t131653 = get(l_59113->v, NM(1022), SITE(88640)); ({ const Value t131654[] = {e_59117}; invoke(t131653, NM(5), SITE(88641), t131654, uint32_t(1)); }); });
} else {
if (equal(what_59116, TX(1675))) {
(void)({ Value t131656 = l_59113->v; ({ const Value t131655 = get(e_59117, NM(298), SITE(88642)); set(t131656, NM(1556), t131655, SITE(88643)); t131655; }); });
}
}
return undefined;
}
// crane 67971
Value w9643(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_59871 = c[0]; Value h4_59872 = c[1]; Value Q_59873 = c[2]; Value l_59874 = c[3]; const Value t132768 = c[4]; needObject(t132768); Value z_59875 = get(t132768, NM(298), SITE(89293)); Value H5_59876 = get(t132768, NM(349), SITE(89294)); Value a2_59877 = c[5]; Value b_59878 = c[6]; 
const Value t132769 = k_59871; needObject(t132769); Value L2_59879 = get(t132769, NM(97), SITE(89295)); Value F6_59880 = get(t132769, NM(407), SITE(89296)); Value pt_59881 = get(t132769, NM(2825), SITE(89297)); Value band5_59882 = get(t132769, NM(671), SITE(89298)); Value sc_59883 = get(t132769, NM(1161), SITE(89299)); Value o_59884 = Value(function(w9644, "o", 1, {Q_59873, z_59875, self}, 2)); Value st4_59885 = listed({Value(146.0), Value(148.0), Value(148.0)}); Value at11_59886 = Value(function(w9645, "at11", 3, {pt_59881}, 2)); Value m3_59887 = ({ const Value t132770 = l_59874; ({ const Value t132771[] = {Value(function(w9646, "", 1, {h4_59872}, 2))}; invoke(t132770, NM(4), SITE(89300), t132771, uint32_t(1)); }); });
if (less(lengthOf(m3_59887, SITE(89301)), Value(2.0), 0)) {
return undefined;
}
double e_59888 = (less(H5_59876, Value(30.0), 1) ? 1.3 : 0.8);
(void)({ const Value t132772[] = {m3_59887, Value(function(w9647, "", 1, {o_59884, Value(e_59888)}, 2)), Value((num(H5_59876) - e_59888)), Value(function(w9648, "", 1, {o_59884, Value(e_59888)}, 2)), add(H5_59876, Value(e_59888)), st4_59885, get(self, NM(2833), SITE(89302))}; call(band5_59882, undefined, t132772, uint32_t(7)); });
(void)({ const Value t132773[] = {m3_59887, Value(function(w9649, "", 1, {o_59884, Value(e_59888)}, 2)), Value((num(H5_59876) - e_59888)), Value(function(w9650, "", 1, {o_59884, Value(e_59888)}, 2)), add(H5_59876, Value(e_59888)), st4_59885, get(self, NM(2833), SITE(89303))}; call(band5_59882, undefined, t132773, uint32_t(7)); });
(void)({ const Value t132774[] = {m3_59887, Value(function(w9651, "", 1, {o_59884, Value(e_59888)}, 2)), Value((num(H5_59876) - e_59888)), Value(function(w9652, "", 1, {o_59884, Value(e_59888)}, 2)), Value((num(H5_59876) - e_59888)), ({ const Value t132775[] = {st4_59885, Value(0.5)}; call(G.dim3_2061, undefined, t132775, uint32_t(2)); }), get(self, NM(2833), SITE(89304))}; call(band5_59882, undefined, t132774, uint32_t(7)); });
{ double s2_59900 = (std::ceil((num(a2_59877) / 64.0)) * 64.0);
for (; less(Value(s2_59900), b_59878, 0); (void)(s2_59900 = (s2_59900 + 64.0))) {
if ((({ double t132777 = s2_59900; less(Value(t132777), add(get(h4_59872, NM(80), SITE(89305)), Value(26.0)), 1); }) && ({ double t132778 = s2_59900; (t132778 < (num(get(h4_59872, NM(343), SITE(89306))) - 26.0)); }))) {
(void)({ const Value t132779 = sc_59883; ({ const Value t132780[] = {L2_59879, ({ const Value t132781[] = {Value(s2_59900)}; call(F6_59880, undefined, t132781, uint32_t(1)); }), at11_59886, ({ const Value t132782[] = {({ const Value t132783[] = {Value(s2_59900)}; call(F6_59880, undefined, t132783, uint32_t(1)); })}; call(o_59884, undefined, t132782, uint32_t(1)); }), Value((e_59888 * 1.5)), H5_59876, Value((e_59888 * 1.5)), st4_59885, Value((-0.4)), get(self, NM(2833), SITE(89307))}; invoke(t132779, NM(858), SITE(89308), t132780, uint32_t(10)); }); });
}
} }
{ double i_59901 = std::floor((num(a2_59877) / 230.0));
for (; less(Value(((i_59901 + 0.5) * 230.0)), b_59878, 0); (i_59901 = (i_59901 + 1.0))) {
{
double s2_59902 = ({ double t132786 = ((i_59901 + 0.5) * 230.0); (t132786 + (74.0 * std::sin((num(({ const Value t132785[] = {get(Q_59873, NM(296), SITE(89309)), Value(7670.0), Value(double(i32(num(z_59875)) | i32(0.0))), Value(i_59901)}; call(G.hash_28, undefined, t132785, uint32_t(4)); })) * 20.0)))); });
if ((((less(Value(s2_59902), a2_59877, 0) || less(Value(s2_59902), b_59878, 3)) || less(Value(s2_59902), add(get(h4_59872, NM(80), SITE(89310)), Value(30.0)), 0)) || (s2_59902 > (num(get(h4_59872, NM(343), SITE(89311))) - 30.0)))) {
continue;
}
Value p_59903 = ({ const Value t132787[] = {Value(s2_59902)}; call(F6_59880, undefined, t132787, uint32_t(1)); }); double dn_59904 = (num(H5_59876) * (0.35 + (0.3 * num(({ const Value t132788[] = {get(Q_59873, NM(296), SITE(89312)), Value(7671.0), Value(i_59901)}; call(G.hash_28, undefined, t132788, uint32_t(3)); })))));
(void)({ const Value t132789 = sc_59883; ({ const Value t132790[] = {L2_59879, p_59903, at11_59886, ({ const Value t132791[] = {p_59903}; call(o_59884, undefined, t132791, uint32_t(1)); }), Value(5.0), Value(2.8), Value(10.0), listed({Value(222.0), Value(160.0), Value(62.0)}), Value((num(H5_59876) - 1.4)), get(self, NM(2833), SITE(89313))}; invoke(t132789, NM(858), SITE(89314), t132790, uint32_t(10)); }); });
for (Walk t132792(listed({Value((-2.0)), Value(2.0)})); t132792.next();) { Value q2_59905 = t132792.now();
(void)({ const Value t132793 = sc_59883; ({ const Value t132794[] = {L2_59879, p_59903, at11_59886, add(({ const Value t132795[] = {p_59903}; call(o_59884, undefined, t132795, uint32_t(1)); }), q2_59905), Value(0.16), Value(dn_59904), Value(0.16), listed({Value(60.0), Value(62.0), Value(66.0)}), Value(((num(H5_59876) - 1.4) - dn_59904)), get(self, NM(2833), SITE(89315))}; invoke(t132793, NM(858), SITE(89316), t132794, uint32_t(10)); }); });
}
(void)({ const Value t132796 = sc_59883; ({ const Value t132797[] = {L2_59879, p_59903, at11_59886, ({ const Value t132798[] = {p_59903}; call(o_59884, undefined, t132798, uint32_t(1)); }), Value(3.0), Value(2.8), Value(6.8), ({ Value t132799 = listed({listed({Value(196.0), Value(98.0), Value(62.0)}), listed({Value(92.0), Value(128.0), Value(148.0)}), listed({Value(214.0), Value(214.0), Value(206.0)})}); element(t132799, Jmod(std::fabs(i_59901), 3.0)); }), Value(((num(H5_59876) - 4.2) - dn_59904)), get(self, NM(2833), SITE(89317))}; invoke(t132796, NM(858), SITE(89318), t132797, uint32_t(10)); }); });
}
} }
return undefined;
}
// paint 68273
Value w9723(const Call& c) { Globals& G = *now_; (void)c;   Box* i_60206 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value B8_60207 = c[0]; 
return ({ const Value t133248[] = {i_60206->v, B8_60207}; call(G.bystander_2055, undefined, t133248, uint32_t(2)); });
}
// X 68324
double f9727(Value x_60245, double w_60225, double q2_60223) { 
return ((num(x_60245) - (w_60225 / 2.0)) / q2_60223);
}
// constructor 68978
Value w9784(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t133691 = c[0]; if (t133691.undef()) t133691 = Value(400.0); Value n3_60531 = t133691; 
(void)({ const Value t133693 = ({ const Value t133692[] = {Value((num(n3_60531) * 32.0))}; construct(global(NM(1610), SITE(90106)), t133692, uint32_t(1)); }); set(self, NM(343), t133693, SITE(90107)); t133693; });
(void)({ const Value t133695 = ({ const Value t133694[] = {get(self, NM(343), SITE(90108))}; construct(global(NM(624), SITE(90109)), t133694, uint32_t(1)); }); set(self, NM(101), t133695, SITE(90110)); t133695; });
(void)({ const Value t133697 = ({ const Value t133696[] = {get(self, NM(343), SITE(90111))}; construct(global(NM(1152), SITE(90112)), t133696, uint32_t(1)); }); set(self, NM(827), t133697, SITE(90113)); t133697; });
(void)({ const double t133698 = 0.0; set(self, NM(304), Value(t133698), SITE(90114)); t133698; });
return self;
}
// boards 69715
Value w9810(const Call& c) { Globals& G = *now_; (void)c;      
return G.boards3_2181;
}
// function 70990
Value w9917(const Call& c) { (void)c;   const Value p_61062 = c.fn->held_()[0];  Value q2_61067 = c[0]; 
return Value((std::fabs(({ Value t134904 = get(q2_61067, NM(283), SITE(91070)); (num(t134904) - num(get(p_61062, NM(283), SITE(91071)))); })) < 45.0));
}
// W6 71245
Value f9964(Value X_61314, Value side7_61250) { 
return listed({Value(Jmod(num(X_61314), 4000.0)), Value((num(side7_61250) * 3.0))});
}
// RGN 71255
Value w9967(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value w_61321 = c.fn->held_()[0];  Value X_61336 = c[0]; 
const Value t135507 = listOf(({ const Value t135505 = w_61321; ({ const Value t135506[] = {X_61336}; invoke(t135505, NM(515), SITE(91521), t135506, uint32_t(1)); }); })); Value a2_61337 = element(t135507, 0.0); Value b_61338 = element(t135507, 1.0); Value t_61339 = element(t135507, 2.0);
return ({ const Value t135508[] = {({ const Value t135509 = get(element(get(get(self, NM(287), SITE(91522)), NM(487), SITE(91523)), a2_61337), NM(868), SITE(91524)); truthy(t135509) ? t135509 : Value(0.0); }), ({ const Value t135510 = get(element(get(get(self, NM(287), SITE(91525)), NM(487), SITE(91526)), b_61338), NM(868), SITE(91527)); truthy(t135510) ? t135510 : Value(0.0); }), t_61339}; call(G.mix_25, undefined, t135508, uint32_t(3)); });
}
// function 71773
Value w10050(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value k_61908 = c[0]; 
return ({ const Value t136506 = self; ({ const Value t136507[] = {k_61908, Value(G.DEEP3_2189), Value(40.0), G.WIDED_2197, Value(false)}; invoke(t136506, NM(2882), SITE(92664), t136507, uint32_t(5)); }); });
}
// function 72054
Value w10090(const Call& c) { (void)c;     Value a2_62123 = c[0]; Value b_62124 = c[1]; 
return Value(({ Value t137048 = get(b_62124, NM(80), SITE(93122)); (num(t137048) - num(get(a2_62123, NM(80), SITE(93123)))); }));
}
// fivetowers 73116
Value w10157(const Call& c) { Globals& G = *now_; (void)c;     Value K_62719 = c[0]; Value i_62720 = c[1]; Value T4_62721 = c[2]; 
Value g_62722 = ({ const Value t138434 = K_62719; ({ const Value t138435[] = {Value(0.42), get(T4_62721, NM(361), SITE(94063)), Value(2.2)}; invoke(t138434, NM(492), SITE(94064), t138435, uint32_t(3)); }); }); Value P14_62723 = f228(K_62719, T4_62721, made(SHAPE(1196), {g_62722, Value((less(({ const Value t138436 = T4_62721; ({ const Value t138437[] = {Value(1.0)}; invoke(t138436, NM(313), SITE(94065), t138437, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t138438[] = {K_62719, P14_62723, Value(190.0), Value(24.0), get(i_62720, NM(296), SITE(94066))}; call(G.scree_2262, undefined, t138438, uint32_t(5)); });
for (Walk t138439(listed({listed({Value((-120.0)), Value(40.0), Value(58.0)}), listed({Value(84.0), Value(34.0), Value(66.0)}), listed({Value((-64.0)), Value(56.0), Value(128.0)}), listed({Value(36.0), Value(40.0), Value(92.0)}), listed({Value((-12.0)), Value(30.0), Value(74.0)}), listed({Value(128.0), Value(46.0), Value(44.0)})})); t138439.next();) { const Value t138440 = listOf(t138439.now()); Value a2_62724 = element(t138440, 0.0); Value w_62725 = element(t138440, 1.0); Value h4_62726 = element(t138440, 2.0);
(void)({ const Value t138441[] = {K_62719, P14_62723, a2_62724, Value((num(w_62725) * (0.9 + (0.3 * num(({ const Value t138442 = T4_62721; ({ const Value t138443[] = {Value(4.0), a2_62724}; invoke(t138442, NM(313), SITE(94067), t138443, uint32_t(2)); }); })))))), Value((num(h4_62726) * (0.85 + (0.3 * num(({ const Value t138444 = T4_62721; ({ const Value t138445[] = {Value(5.0), a2_62724}; invoke(t138444, NM(313), SITE(94068), t138445, uint32_t(2)); }); })))))), add(get(i_62720, NM(296), SITE(94069)), a2_62724)}; call(G.tower3_2261, undefined, t138441, uint32_t(6)); });
}
(void)({ const Value t138446[] = {K_62719, P14_62723, Value(185.0), Value(15.0), add(get(i_62720, NM(296), SITE(94070)), Value(5.0)), listed({Value(160.0), Value(154.0), Value(138.0)})}; call(G.scree_2262, undefined, t138446, uint32_t(6)); });
return undefined;
}
// vinehamlet 73361
Value w10176(const Call& c) { Globals& G = *now_; (void)c;     Value K_62891 = c[0]; Value i_62892 = c[1]; Value T4_62893 = c[2]; 
Value P14_62894 = f228(K_62891, T4_62893, made(SHAPE(1191), {({ const Value t138925 = K_62891; ({ const Value t138926[] = {Value(0.7), get(T4_62893, NM(361), SITE(94328))}; invoke(t138925, NM(492), SITE(94329), t138926, uint32_t(2)); }); })})); double n3_62895 = (6.0 + double(i32((num(({ const Value t138927 = T4_62893; ({ const Value t138928[] = {Value(1.0)}; invoke(t138927, NM(313), SITE(94330), t138928, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
{ double q2_62896 = 1.0;
for (; (q2_62896 >= 0.0); (q2_62896 = (q2_62896 - 1.0))) {
{
if (!truthy(q2_62896)) {
{
(void)({ const Value t138930 = P14_62894; ({ const Value t138931[] = {Value(7.0), Value(2.0), Value(13.0), Value(6.4), Value(4.4), listed({Value(222.0), Value(214.0), Value(196.0)}), listed({Value(128.0), Value(118.0), Value(108.0)}), Value(0.0)}; invoke(t138930, NM(169), SITE(94331), t138931, uint32_t(8)); }); });
(void)({ const Value t138932 = P14_62894; ({ const Value t138933[] = {Value(9.0), Value(4.0), Value(3.0), Value(1.0), Value(3.6), Value(0.0), Value(1.0), Value(2.6), add(get(i_62892, NM(296), SITE(94332)), Value(60.0)), made(SHAPE(525), {Value(1.0), Value(0.5)})}; invoke(t138932, NM(380), SITE(94333), t138933, uint32_t(10)); }); });
(void)({ const Value t138934[] = {P14_62894, Value(3.0), Value(2.0), Value(19.0), Value(4.0), get(i_62892, NM(296), SITE(94334)), Value(2.0), listed({Value(222.0), Value(214.0), Value(196.0)})}; call(G.bell3_2260, undefined, t138934, uint32_t(8)); });
}
}
{ double e_62897 = 0.0;
for (; ({ double t138936 = e_62897; (t138936 < (n3_62895 - (q2_62896 * 2.0))); }); (e_62897 = (e_62897 + 1.0))) {
{
double a2_62898 = ({ double t138941 = (({ double t138937 = (e_62897 - (n3_62895 / 2.0)); (t138937 + q2_62896); }) * 12.0); (t138941 + (5.0 * num(({ const Value t138938 = T4_62893; ({ const Value t138939[] = {Value(2.0), Value(({ double t138940 = e_62897; (t138940 + (q2_62896 * 9.0)); }))}; invoke(t138938, NM(313), SITE(94335), t138939, uint32_t(2)); }); })))); }); double b_62899 = ((q2_62896 * 6.0) - 1.0); double w_62900 = (8.0 + (3.0 * num(({ const Value t138942 = T4_62893; ({ const Value t138943[] = {Value(3.0), Value(({ double t138944 = e_62897; (t138944 + (q2_62896 * 9.0)); }))}; invoke(t138942, NM(313), SITE(94336), t138943, uint32_t(2)); }); })))); bool stone2_62901 = less(({ const Value t138945 = T4_62893; ({ const Value t138946[] = {Value(4.0), Value(({ double t138947 = e_62897; (t138947 + (q2_62896 * 9.0)); }))}; invoke(t138945, NM(313), SITE(94337), t138946, uint32_t(2)); }); }), Value(0.5), 0);
if (stone2_62901) {
(void)({ const Value t138948 = P14_62894; ({ const Value t138949[] = {Value(a2_62898), Value(b_62899), Value(w_62900), Value(7.6), Value(3.0), ({ Value t138952 = listed({listed({Value(196.0), Value(184.0), Value(162.0)}), listed({Value(178.0), Value(168.0), Value(150.0)}), listed({Value(214.0), Value(200.0), Value(176.0)})}); element(t138952, double(i32((num(({ const Value t138950 = T4_62893; ({ const Value t138951[] = {Value(5.0), Value(e_62897)}; invoke(t138950, NM(313), SITE(94338), t138951, uint32_t(2)); }); })) * 3.0)) | i32(0.0))); }), listed({Value(128.0), Value(118.0), Value(108.0)}), Value(0.5)}; invoke(t138948, NM(379), SITE(94339), t138949, uint32_t(8)); }); });
} else {
{
(void)({ const Value t138953 = P14_62894; ({ const Value t138954[] = {Value(a2_62898), Value(b_62899), Value(w_62900), Value(7.0), Value(3.0), listed({Value(110.0), Value(80.0), Value(58.0)}), listed({Value(128.0), Value(118.0), Value(108.0)}), Value(0.6)}; invoke(t138953, NM(379), SITE(94340), t138954, uint32_t(8)); }); });
(void)({ const Value t138955 = P14_62894; ({ const Value t138956[] = {Value(a2_62898), Value(b_62899), Value(w_62900), Value(3.4), listed({Value(200.0), Value(192.0), Value(176.0)})}; invoke(t138955, NM(259), SITE(94341), t138956, uint32_t(5)); }); });
}
}
(void)({ const Value t138957 = P14_62894; ({ const Value t138958[] = {Value((a2_62898 + 1.4)), Value((b_62899 + 1.4)), Value(2.0), Value(2.0), Value((w_62900 - 4.0)), Value(3.0), Value(1.0), Value(1.3), ({ Value t138960 = ({ Value t138959 = get(i_62892, NM(296), SITE(94342)); add(t138959, Value(e_62897)); }); add(t138960, Value((q2_62896 * 20.0))); })}; invoke(t138957, NM(380), SITE(94343), t138958, uint32_t(9)); }); });
if (!truthy(q2_62896)) {
(void)({ const Value t138961 = P14_62894; ({ const Value t138962[] = {Value(((a2_62898 + (w_62900 / 2.0)) - 0.6)), Value(b_62899), Value(1.2), Value(2.2), listed({Value(96.0), Value(70.0), Value(52.0)})}; invoke(t138961, NM(259), SITE(94344), t138962, uint32_t(5)); }); });
}
}
} }
}
} }
return undefined;
}
// shape7 73590
Value w10199(const Call& c) { Globals& G = *now_; (void)c;     Value X_63033 = c[0]; Value z_63034 = c[1]; Value base9_63035 = c[2]; Value k_63036 = c[3]; Value sd_63037 = c[4]; 
Value n3_63038 = ({ const Value t139339[] = {sd_63037, add(Value(1460.0), k_63036), Value((num(X_63033) / ((num(z_63034) * 0.4) + 160.0)))}; call(G.noise_29, undefined, t139339, uint32_t(3)); }); Value g_63039 = ({ const Value t139340[] = {sd_63037, add(Value(1461.0), k_63036), Value((num(X_63033) / ((num(z_63034) * 0.1) + 40.0)))}; call(G.noise_29, undefined, t139340, uint32_t(3)); }); double off3_63040 = Jmax(0.0, (num(z_63034) - 62.0)); double a2_63041 = ((0.185 * Jmin(off3_63040, 170.0)) + ((1.4 * num(n3_63038)) * Jmin(1.0, (off3_63040 / 60.0)))); double b_63042 = ({ double t139342 = ({ double t139341 = Jmax(0.0, (num(z_63034) - 250.0)); (t139341 * (0.15 + (0.09 * num(n3_63038)))); }); (t139342 + ((0.02 * Jmin(num(z_63034), 900.0)) * num(g_63039))); });
return (less(z_63034, Value(62.0), 0) ? base9_63035 : ({ Value t139343 = add(base9_63035, Value(a2_63041)); add(t139343, Value(Jmin(b_63042, (90.0 + (40.0 * num(n3_63038)))))); }));
}
// function 73911
Value w10237(const Call& c) { (void)c;     Value __63218 = c[0]; Value e_63219 = c[1]; 
return listed({listed({Value(((-4.6) + (num(e_63219) * 0.24))), Value(0.0)}), listed({Value(((-4.4) + (num(e_63219) * 0.22))), Value(1.7)})});
}
// snowy2 74315
Value w10294(const Call& c) { Globals& G = *now_; (void)c;     Value e_63467 = c[0]; 
return ({ const bool t140320 = less(get(e_63467, NM(445), SITE(95241)), Value(0.5), 1); !t140320 ? Value(t140320) : ({ const Value t140319[] = {e_63467}; call(G.day2_2323, undefined, t140319, uint32_t(1)); }); });
}
// cypress 75339
Value w10390(const Call& c) { (void)c;     Value set7_63841 = c[0]; Value h4_63842 = c[1]; Value S37_63843 = c[2]; 
return ({ const Value t141043[] = {Value(4.0), Value(function(w10391, "", 1, {h4_63842}, 2))}; call(set7_63841, undefined, t141043, uint32_t(2)); });
}
// box 75487
Value w10408(const Call& c) { (void)c; Value self = c.self;    Value a2_63912 = c[0]; Value b_63913 = c[1]; Value w_63914 = c[2]; Value h4_63915 = c[3]; Value f3_63916 = c[4]; Value s2_63917 = c[5]; 
(void)({ const Value t141256 = self; ({ const Value t141257[] = {listed({listed({a2_63912, b_63913}), listed({add(a2_63912, w_63914), b_63913}), listed({add(a2_63912, w_63914), add(b_63913, h4_63915)}), listed({a2_63912, add(b_63913, h4_63915)})}), f3_63916, s2_63917}; invoke(t141256, NM(129), SITE(95833), t141257, uint32_t(3)); }); });
return undefined;
}
// add4 75693
Value w10443(const Call& c) { Globals& G = *now_; (void)c;     Value name_64078 = c[0]; Value q2_64079 = c[1]; 
for (Walk t141491(listed({TX(587), TX(6146), TX(1369), TX(6147), TX(1791), TX(6148), TX(6149)})); t141491.next();) { Value k_64080 = t141491.now();
if (equal(Value(kindOf(element(q2_64079, k_64080))), TX(40))) {
(void)({ const Value t141493 = ({ const Value t141492[] = {element(q2_64079, k_64080)}; call(G.P24_2365, undefined, t141492, uint32_t(1)); }); put(q2_64079, k_64080, t141493); t141493; });
}
}
(void)({ const Value t141495 = G.CARS_617; const Value t141496 = name_64078; Value t141494 = element(t141495, t141496); if (!truthy(t141494)) { t141494 = q2_64079; put(t141495, t141496, t141494); } t141494; });
return undefined;
}
// function 76734
Value w10510(const Call& c) { Globals& G = *now_; (void)c;   const Value K_64514 = c.fn->held_()[0]; const Value q2_64515 = c.fn->held_()[1]; const Value T4_64516 = c.fn->held_()[2];   
return ({ const Value t143071 = G.littles5_2413; ({ const Value t143072[] = {K_64514, q2_64515, T4_64516}; invoke(t143071, NM(2923), SITE(96951), t143072, uint32_t(3)); }); });
}
// function 78130
Value w10645(const Call& c) { Globals& G = *now_; (void)c;     Value e_65101 = c[0]; 
return ({ const Value t144258 = ({ const Value t144257[] = {e_65101}; call(G.dry_2479, undefined, t144257, uint32_t(1)); }); !truthy(t144258) ? t144258 : Value(less(get(get(e_65101, NM(309), SITE(97710)), NM(294), SITE(97711)), Value(17.0), 1)); });
}
// function 79318
Value w10717(const Call& c) { (void)c;   const Value c2_65422 = c.fn->held_()[0]; const Value P14_65421 = c.fn->held_()[1];  Value p_65426 = c[0]; Value e_65427 = c[1]; 
return ({ const Value t144946 = c2_65422; const Value t144947 = element(t144946, (truthy(e_65427) ? TX(56) : TX(57))); ({ const Value t144948[] = {({ const Value t144949 = P14_65421; ({ const Value t144950[] = {element(p_65426, 0.0)}; invoke(t144949, NM(300), SITE(98081), t144950, uint32_t(1)); }); }), ({ const Value t144951 = P14_65421; ({ const Value t144952[] = {element(p_65426, 1.0)}; invoke(t144951, NM(367), SITE(98082), t144952, uint32_t(1)); }); })}; call(t144947, t144946, t144948, uint32_t(2)); }); });
}
// sunkcar 80662
Value w10855(const Call& c) { Globals& G = *now_; (void)c;     Value K_66272 = c[0]; Value q2_66273 = c[1]; Value T4_66274 = c[2]; 
Value P14_66275 = f228(K_66272, T4_66274, made(SHAPE(173), {Value((less(({ const Value t147291 = T4_66274; ({ const Value t147292[] = {Value(1.0)}; invoke(t147291, NM(313), SITE(99539), t147292, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t147293 = get(K_66272, NM(127), SITE(99540)); invoke(t147293, NM(54), SITE(99541), nullptr, uint32_t(0)); });
(void)({ const Value t147294 = get(K_66272, NM(127), SITE(99542)); invoke(t147294, NM(148), SITE(99543), nullptr, uint32_t(0)); });
(void)({ const Value t147295 = get(K_66272, NM(127), SITE(99544)); ({ const Value t147296[] = {Value((num(get(T4_66274, NM(0), SITE(99545))) - 90.0)), Value((num(get(T4_66274, NM(33), SITE(99546))) - 200.0)), Value(180.0), Value(201.0)}; invoke(t147295, NM(391), SITE(99547), t147296, uint32_t(4)); }); });
(void)({ const Value t147297 = get(K_66272, NM(127), SITE(99548)); invoke(t147297, NM(414), SITE(99549), nullptr, uint32_t(0)); });
(void)({ const Value t147298 = get(K_66272, NM(127), SITE(99550)); ({ const Value t147299[] = {get(T4_66274, NM(0), SITE(99551)), get(T4_66274, NM(33), SITE(99552))}; invoke(t147298, NM(120), SITE(99553), t147299, uint32_t(2)); }); });
(void)({ const Value t147300 = get(K_66272, NM(127), SITE(99554)); ({ const Value t147301[] = {Value((0.16 * num(get(P14_66275, NM(121), SITE(99555)))))}; invoke(t147300, NM(124), SITE(99556), t147301, uint32_t(1)); }); });
(void)({ const Value t147302 = get(K_66272, NM(127), SITE(99557)); ({ const Value t147303[] = {Value((-num(get(T4_66274, NM(0), SITE(99558))))), Value((-num(get(T4_66274, NM(33), SITE(99559)))))}; invoke(t147302, NM(120), SITE(99560), t147303, uint32_t(2)); }); });
(void)({ const Value t147304 = P14_66275; ({ const Value t147305[] = {listed({listed({Value((-2.5)), Value((-0.6))}), listed({Value((-2.4)), Value(0.5)}), listed({Value((-1.4)), Value(0.62)}), listed({Value((-1.0)), Value(1.2)}), listed({Value(0.9), Value(1.16)}), listed({Value(1.3), Value(0.55)}), listed({Value(2.5), Value(0.3)}), listed({Value(2.5), Value((-0.6))})}), listed({Value(150.0), Value(96.0), Value(70.0)})}; invoke(t147304, NM(129), SITE(99561), t147305, uint32_t(2)); }); });
(void)({ const Value t147306 = P14_66275; ({ const Value t147307[] = {listed({listed({Value((-0.9)), Value(0.62)}), listed({Value((-0.7)), Value(1.05)}), listed({Value(0.7), Value(1.02)}), listed({Value(0.96), Value(0.58)})}), listed({Value(44.0), Value(40.0), Value(40.0)})}; invoke(t147306, NM(129), SITE(99562), t147307, uint32_t(2)); }); });
(void)({ const Value t147308 = get(K_66272, NM(127), SITE(99563)); invoke(t147308, NM(61), SITE(99564), nullptr, uint32_t(0)); });
(void)({ const Value t147309 = P14_66275; ({ const Value t147310[] = {listed({listed({listed({Value((-3.0)), Value(0.02)}), listed({Value(3.0), Value(0.02)})})}), ({ const Value t147311 = K_66272; ({ const Value t147312[] = {({ const Value t147313 = K_66272; ({ const Value t147314[] = {get(get(K_66272, NM(97), SITE(99565)), NM(287), SITE(99566)), G.WHITE2_339, Value((0.3 * num(get(get(K_66272, NM(97), SITE(99567)), NM(389), SITE(99568)))))}; invoke(t147313, NM(360), SITE(99569), t147314, uint32_t(3)); }); }), Value(0.5)}; invoke(t147311, NM(359), SITE(99570), t147312, uint32_t(2)); }); }), Value(1.4)}; invoke(t147309, NM(372), SITE(99571), t147310, uint32_t(3)); }); });
return undefined;
}
// cairns 80811
Value w10873(const Call& c) { Globals& G = *now_; (void)c;     Value K_66360 = c[0]; Value q2_66361 = c[1]; Value T4_66362 = c[2]; 
Value P14_66363 = f228(K_66360, T4_66362, undefined);
for (Walk t147503(listed({listed({Value((-1.6)), Value(5.0)}), listed({Value(0.0), Value(7.0)}), listed({Value(1.5), Value(4.0)})})); t147503.next();) { const Value t147504 = listOf(t147503.now()); Value a2_66364 = element(t147504, 0.0); Value n3_66365 = element(t147504, 1.0);
{ double e_66366 = 0.0;
for (; less(Value(e_66366), n3_66365, 0); (e_66366 = (e_66366 + 1.0))) {
(void)({ const Value t147506 = P14_66363; ({ const Value t147507[] = {add(a2_66364, Value((0.06 * std::sin(num(add(Value((e_66366 * 3.0)), a2_66364)))))), Value((0.1 + (e_66366 * 0.17))), Value((0.3 - (e_66366 * 0.033))), Value(0.1), (truthy(double(i32(e_66366) & i32(1.0))) ? listed({Value(178.0), Value(142.0), Value(122.0)}) : listed({Value(204.0), Value(170.0), Value(148.0)}))}; invoke(t147506, NM(374), SITE(99691), t147507, uint32_t(5)); }); });
} }
}
if (truthy(({ const Value t147511 = ({ const Value t147508[] = {K_66360}; call(G.out4_2534, undefined, t147508, uint32_t(1)); }); !truthy(t147511) ? t147511 : Value(less(({ const Value t147509 = T4_66362; ({ const Value t147510[] = {Value(2.0)}; invoke(t147509, NM(313), SITE(99692), t147510, uint32_t(1)); }); }), Value(0.7), 0)); }))) {
(void)({ const Value t147512[] = {K_66360, q2_66361, Value(2.6), made(SHAPE(1665), {TX(640), Value((-1.0)), Value(2.0)})}; call(G.one4_2537, undefined, t147512, uint32_t(4)); });
}
return undefined;
}
// crowd 80886
Value w10879(const Call& c) { Globals& G = *now_; (void)c;     Value K_66410 = c[0]; Value q2_66411 = c[1]; Value T4_66412 = c[2]; 
double n3_66413 = (less(get(get(K_66410, NM(97), SITE(99749)), NM(79), SITE(99750)), Value(0.3), 1) ? 5.0 : 4.0);
if (less(get(get(K_66410, NM(309), SITE(99751)), NM(293), SITE(99752)), Value(0.5), 1)) {
return ({ const Value t147611[] = {K_66410, q2_66411, Value(1.0), Value(6.0)}; call(G.walkers2_2551, undefined, t147611, uint32_t(4)); });
}
(void)({ const Value t147612[] = {K_66410, q2_66411, Value(n3_66413), Value(5.0)}; call(G.walkers2_2551, undefined, t147612, uint32_t(4)); });
return undefined;
}
// roadcrew 81716
Value w10973(const Call& c) { Globals& G = *now_; (void)c;     Value K_66921 = c[0]; Value q2_66922 = c[1]; Value T4_66923 = c[2]; 
Value P14_66924 = f228(K_66921, T4_66923, undefined); bool stop2_66925 = (std::sin(num(({ double t148937 = (num(get(K_66921, NM(90), SITE(100572))) * 0.12); add(Value(t148937), get(q2_66922, NM(302), SITE(100573))); }))) > 0.0);
(void)({ const Value t148938[] = {K_66921, q2_66922, Value((-7.0)), TX(7346), Value(7.6), TX(7347)}; call(G.lying_2542, undefined, t148938, uint32_t(6)); });
{ double e_66926 = 0.0;
for (; (e_66926 < 4.0); (e_66926 = (e_66926 + 1.0))) {
(void)({ const Value t148940 = P14_66924; ({ const Value t148941[] = {listed({listed({Value(((-2.0) + (e_66926 * 1.7))), Value(0.0)}), listed({Value(((-1.8) + (e_66926 * 1.7))), Value(0.75)}), listed({Value(((-1.6) + (e_66926 * 1.7))), Value(0.0)})}), listed({Value(226.0), Value(100.0), Value(40.0)})}; invoke(t148940, NM(129), SITE(100574), t148941, uint32_t(2)); }); });
} }
(void)({ const Value t148942[] = {K_66921, q2_66922, Value(5.0), made(SHAPE(1715), {Value(1.0), Value(4.0), TX(7306), TX(7348)})}; call(G.one4_2537, undefined, t148942, uint32_t(4)); });
(void)({ const Value t148943 = P14_66924; ({ const Value t148944[] = {listed({listed({listed({Value(5.4), Value(0.0)}), listed({Value(5.4), Value(2.0)})})}), get(P14_66924, NM(365), SITE(100575)), Value(1.1)}; invoke(t148943, NM(372), SITE(100576), t148944, uint32_t(3)); }); });
(void)({ const Value t148945 = P14_66924; ({ const Value t148946[] = {Value(5.4), Value(2.2), Value(0.36), (stop2_66925 ? listed({Value(196.0), Value(44.0), Value(40.0)}) : listed({Value(226.0), Value(120.0), Value(40.0)}))}; invoke(t148945, NM(130), SITE(100577), t148946, uint32_t(4)); }); });
(void)({ const Value t148947[] = {K_66921, q2_66922, Value(0.4), made(SHAPE(1729), {TX(640), TX(641), Value((-1.0)), Value(4.0), TX(7306), TX(7348)}), Value(1.0)}; call(G.one4_2537, undefined, t148947, uint32_t(5)); });
(void)({ const Value t148948[] = {K_66921, q2_66922, Value(2.0), made(SHAPE(1714), {Value((-1.0)), TX(638), Value(4.0), TX(7306), TX(7348)}), Value(2.0)}; call(G.one4_2537, undefined, t148948, uint32_t(5)); });
return undefined;
}
// karoobush 83216
Value w11087(const Call& c) { Globals& G = *now_; (void)c;     Value s2_67614 = c[0]; 
Value L2_67615 = Value(array()); Value W6_67616 = Value(array()); double n3_67617 = 5.0;
{ double i_67618 = 0.0;
for (; (i_67618 < n3_67617); (i_67618 = (i_67618 + 1.0))) {
{
double u_67619 = ((((i_67618 + 0.5) / n3_67617) * 2.0) - 1.0);
(void)({ const Value t150444 = W6_67616; ({ const Value t150445[] = {({ const Value t150446[] = {Value(0.0), Value(0.0), Value((u_67619 * 0.6)), Value(0.36), Value(0.016), Value(0.01)}; call(G.stick3_2588, undefined, t150446, uint32_t(6)); })}; invoke(t150444, NM(5), SITE(101401), t150445, uint32_t(1)); }); });
(void)({ const Value t150447 = L2_67615; ({ const Value t150448[] = {({ const Value t150449[] = {Value(({ double t150450 = (num(s2_67614) * 5.0); (t150450 + i_67618); })), Value((u_67619 * 0.66)), Value(((0.42 + (0.24 * (1.0 - (u_67619 * u_67619)))) + (0.1 * num(({ const Value t150451[] = {s2_67614, Value(i_67618)}; call(G.hash_28, undefined, t150451, uint32_t(2)); }))))), Value((0.25 + (0.07 * num(({ const Value t150452[] = {s2_67614, Value(i_67618), Value(2.0)}; call(G.hash_28, undefined, t150452, uint32_t(3)); }))))), Value((0.22 + (0.06 * num(({ const Value t150453[] = {s2_67614, Value(i_67618), Value(3.0)}; call(G.hash_28, undefined, t150453, uint32_t(3)); }))))), Value(10.0), Value(0.22)}; call(G.lobe_2589, undefined, t150449, uint32_t(7)); })}; invoke(t150447, NM(5), SITE(101402), t150448, uint32_t(1)); }); });
}
} }
return ({ const Value t150454[] = {({ const Value t150455[] = {L2_67615, W6_67616}; call(G.many3_2587, undefined, t150455, uint32_t(2)); }), listed({listed({Value((-0.8)), Value(0.0)}), listed({Value((-0.84)), Value(0.4)}), listed({Value((-0.3)), Value(0.9)}), listed({Value(0.2), Value(1.0)}), listed({Value(0.7), Value(0.6)}), listed({Value(0.84), Value(0.1)})})}; call(G.far4_2591, undefined, t150454, uint32_t(2)); });
}
// spot3 83289
Value w11125(const Call& c) { Globals& G = *now_; (void)c;     Value K_67688 = c[0]; Value X_67689 = c[1]; Value z_67690 = c[2]; Value t150543 = c[3]; if (t150543.undef()) t150543 = get(K_67688, NM(365), SITE(101430)); Value ink_67691 = t150543; Value t150544 = c[4]; if (t150544.undef()) t150544 = Value(1.0); Value dir_67692 = t150544; Value y_67693 = c[5]; 
return ({ const Value t150545[] = {K_67688, ({ const Value t150546 = K_67688; ({ const Value t150547[] = {X_67689, z_67690}; invoke(t150546, NM(419), SITE(101431), t150547, uint32_t(2)); }); }), ({ const Value t150549 = y_67693; !t150549.none() ? t150549 : ({ const Value t150548[] = {K_67688, X_67689, z_67690}; call(G.floor7_2623, undefined, t150548, uint32_t(3)); }); }), Value(({ Value t150550 = get(K_67688, NM(101), SITE(101432)); (num(t150550) / num(add(z_67690, get(K_67688, NM(409), SITE(101433))))); })), ink_67691, dir_67692}; call(G.pen5_2369, undefined, t150545, uint32_t(6)); });
}
// baboons 83628
Value w11164(const Call& c) { Globals& G = *now_; (void)c;     Value K_67855 = c[0]; Value q2_67856 = c[1]; Value T4_67857 = c[2]; 
Value n3_67858 = ({ const Value t150769[] = {T4_67857, Value(1.0), Value(4.0), Value(8.0)}; call(G.some_2631, undefined, t150769, uint32_t(4)); }); Value P14_67859 = ({ const Value t150770[] = {K_67855, q2_67856, T4_67857}; call(G.straight2_2630, undefined, t150770, uint32_t(3)); });
if (less(({ const Value t150771 = T4_67857; ({ const Value t150772[] = {Value(6.0)}; invoke(t150771, NM(313), SITE(101551), t150772, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t150773 = P14_67859; ({ const Value t150774[] = {listed({listed({Value((-1.4)), Value(0.0)}), listed({Value((-1.2)), Value(0.5)}), listed({Value((-0.4)), Value(0.8)}), listed({Value(0.5), Value(0.7)}), listed({Value(1.1), Value(0.3)}), listed({Value(1.3), Value(0.0)})}), ({ const Value t150775 = T4_67857; ({ const Value t150776[] = {listed({Value(148.0), Value(116.0), Value(94.0)})}; invoke(t150775, NM(74), SITE(101552), t150776, uint32_t(1)); }); })}; invoke(t150773, NM(129), SITE(101553), t150774, uint32_t(2)); }); });
}
{ Box* j_67860 = box(Value(0.0));
for (bool t150777 = false;; t150777 = true) { if (t150777) { j_67860 = box(j_67860->v); (j_67860->v = Value((num(j_67860->v) + 1.0)));
 } if (!less(j_67860->v, n3_67858, 0)) break;
{
bool sit2_67862 = less(f11165(1.0, T4_67857, j_67860), Value(0.6), 0); Value X_67863 = ({ Value t150780 = ({ Value t150779 = get(q2_67856, NM(283), SITE(101554)); add(t150779, Value((({ Value t150778 = j_67860->v; (num(t150778) - (num(n3_67858) / 2.0)); }) * 1.7))); }); add(t150780, f11165(2.0, T4_67857, j_67860)); }); Value z_67864 = ({ Value t150781 = get(q2_67856, NM(298), SITE(101555)); add(t150781, Value((1.6 * (num(f11165(3.0, T4_67857, j_67860)) - 0.4)))); });
if (sit2_67862) {
(void)({ const Value t150782 = K_67855; ({ const Value t150783[] = {TX(1163), X_67863, z_67864, made(SHAPE(1747), {Value((less(f11165(4.0, T4_67857, j_67860), Value(0.5), 0) ? 1.0 : (-1.0))), Value((less(f11165(5.0, T4_67857, j_67860), Value(0.4), 0) ? 0.55 : 1.0)), Value(((std::sin(({ double t150784 = (num(get(K_67855, NM(90), SITE(101556))) * 0.8); (t150784 + (num(j_67860->v) * 2.0)); })) > 0.5) ? 0.5 : 0.0))})}; invoke(t150782, NM(923), SITE(101557), t150783, uint32_t(4)); }); });
} else {
{
double u_67866 = Jmod(num(({ double t150785 = (num(get(K_67855, NM(90), SITE(101558))) / 24.0); add(Value(t150785), f11165(4.0, T4_67857, j_67860)); })), 2.0); double go4_67867 = (((u_67866 < 1.0) ? u_67866 : (2.0 - u_67866)) * 16.0);
(void)({ const Value t150786 = K_67855; ({ const Value t150787[] = {TX(1162), Value((num(add(X_67863, Value(go4_67867))) - 8.0)), z_67864, made(SHAPE(1748), {Value(((u_67866 < 1.0) ? 1.0 : (-1.0))), Value(go4_67867), Value((less(f11165(5.0, T4_67857, j_67860), Value(0.4), 0) ? 0.6 : 1.0))})}; invoke(t150786, NM(923), SITE(101559), t150787, uint32_t(4)); }); });
}
}
}
} }
return undefined;
}
// fireside 83877
Value w11211(const Call& c) { Globals& G = *now_; (void)c;     Value K_68073 = c[0]; Value q2_68074 = c[1]; Value T4_68075 = c[2]; 
Value P14_68076 = ({ const Value t151330[] = {K_68073, q2_68074, T4_68075}; call(G.straight2_2630, undefined, t151330, uint32_t(3)); });
(void)({ const Value t151331[] = {K_68073, P14_68076, Value(0.0), Value(1.0), Value(8.0), Value(0.16)}; call(G.smoke2_2626, undefined, t151331, uint32_t(6)); });
{ double j_68077 = 0.0;
for (; (j_68077 < 3.0); (j_68077 = (j_68077 + 1.0))) {
(void)({ const Value t151333 = K_68073; ({ const Value t151334[] = {({ Value t151336 = get(q2_68074, NM(283), SITE(101896)); add(t151336, ({ Value t151335 = listed({Value((-1.9)), Value(1.7), Value(2.7)}); element(t151335, j_68077); })); }), ({ Value t151338 = get(q2_68074, NM(298), SITE(101897)); add(t151338, ({ Value t151337 = listed({Value(0.2), Value(0.3), Value((-0.3))}); element(t151337, j_68077); })); }), ({ Obj* t151339 = object(4); copyInto(t151339, ({ const Value t151340 = K_68073; ({ const Value t151341[] = {({ Value t151342 = get(q2_68074, NM(302), SITE(101898)); add(t151342, Value(j_68077)); })}; invoke(t151340, NM(466), SITE(101899), t151341, uint32_t(1)); }); })); t151339->put(NM(94), TX(877)); t151339->put(NM(649), TX(2080)); t151339->put(NM(121), Value((truthy(j_68077) ? (-1.0) : 1.0))); Value{t151339}; })}; invoke(t151333, NM(312), SITE(101900), t151334, uint32_t(3)); }); });
} }
(void)f3419(K_68073, P14_68076, 0.0, 1.0);
(void)({ const Value t151343 = P14_68076; ({ const Value t151344[] = {listed({listed({Value((-0.32)), Value(0.5)}), listed({Value((-0.4)), Value(0.8)}), listed({Value((-0.3)), Value(1.02)}), listed({Value(0.3), Value(1.02)}), listed({Value(0.4), Value(0.8)}), listed({Value(0.32), Value(0.5)})}), ({ const Value t151345 = K_68073; ({ const Value t151346[] = {G.BLACK14_2620, Value(0.85)}; invoke(t151345, NM(359), SITE(101901), t151346, uint32_t(2)); }); })}; invoke(t151343, NM(129), SITE(101902), t151344, uint32_t(2)); }); });
if (less(({ const Value t151347 = T4_68075; ({ const Value t151348[] = {Value(3.0)}; invoke(t151347, NM(313), SITE(101903), t151348, uint32_t(1)); }); }), Value(0.4), 0)) {
(void)({ const Value t151349 = K_68073; ({ const Value t151350[] = {Value((num(get(q2_68074, NM(283), SITE(101904))) - 2.9)), add(get(q2_68074, NM(298), SITE(101905)), Value(0.3)), ({ Obj* t151351 = object(2); copyInto(t151351, ({ const Value t151352 = K_68073; ({ const Value t151353[] = {add(get(q2_68074, NM(302), SITE(101906)), Value(6.0))}; invoke(t151352, NM(466), SITE(101907), t151353, uint32_t(1)); }); })); t151351->put(NM(94), TX(970)); Value{t151351}; })}; invoke(t151349, NM(312), SITE(101908), t151350, uint32_t(3)); }); });
}
return undefined;
}
// function 84415
Value w11278(const Call& c) { (void)c;   const Value K_68433 = c.fn->held_()[0]; const Value k_68437 = c.fn->held_()[1]; const Value i_68434 = c.fn->held_()[2];   
{ double j_68438 = 0.0;
for (; (j_68438 < 5.0); (j_68438 = (j_68438 + 1.0))) {
(void)({ const Value t152448 = K_68433; ({ const Value t152449[] = {k_68437, Value(({ double t152451 = (num(get(i_68434, NM(283), SITE(102643))) - 9.5); (t152451 + ({ double t152450 = j_68438; (t152450 * (equal(k_68437, TX(1248)) ? 1.5 : 2.6)); })); })), Value((num(get(i_68434, NM(298), SITE(102644))) - 1.0)), made(SHAPE(1774), {Value((truthy(double(i32(j_68438) & i32(1.0))) ? (-1.0) : 1.0)), Value(((std::sin(({ double t152452 = (num(get(K_68433, NM(90), SITE(102645))) * 0.3); (t152452 + (j_68438 * 2.0)); })) > 0.0) ? 0.7 : 0.0)), TX(7456), TX(7456), ({ Value t152453 = get(K_68433, NM(90), SITE(102646)); add(t152453, Value(j_68438)); }), Value(double(i32(j_68438) & i32(3.0)))})}; invoke(t152448, NM(923), SITE(102647), t152449, uint32_t(4)); }); });
} }
return undefined;
}
// sheepfold 84473
Value w11284(const Call& c) { Globals& G = *now_; (void)c;     Value K_68472 = c[0]; Value i_68473 = c[1]; Value T4_68474 = c[2]; 
if (!truthy(({ const Value t152585[] = {K_68472, i_68473, Value((-18.0)), Value(18.0)}; call(G.wide2_2651, undefined, t152585, uint32_t(4)); }))) {
return undefined;
}
Value P14_68475 = ({ const Value t152586[] = {K_68472, i_68473, T4_68474}; call(G.at5_2650, undefined, t152586, uint32_t(3)); }); Value s2_68476 = ({ const Value t152587 = T4_68474; ({ const Value t152588[] = {listed({Value(150.0), Value(126.0), Value(108.0)})}; invoke(t152587, NM(366), SITE(102726), t152588, uint32_t(1)); }); });
(void)({ const Value t152589 = K_68472; ({ const Value t152590[] = {made(SHAPE(1777), {get(i_68473, NM(283), SITE(102727)), add(get(i_68473, NM(298), SITE(102728)), Value(1.0)), get(i_68473, NM(296), SITE(102729)), get(T4_68474, NM(313), SITE(102730)), TX(1248)}), TX(1248), made(SHAPE(1174), {Value(9.0), Value(16.0)})}; invoke(t152589, NM(1427), SITE(102731), t152590, uint32_t(3)); }); });
Value l_68477 = listed({listed({Value((-11.0)), Value(0.0)})});
{ double e_68478 = 0.0;
for (; (e_68478 <= 22.0); (e_68478 = (e_68478 + 1.0))) {
(void)({ const Value t152592 = l_68477; ({ const Value t152593[] = {listed({Value(((-11.0) + e_68478)), Value((0.95 + (0.14 * num(({ const Value t152594[] = {get(i_68473, NM(296), SITE(102732)), Value(e_68478)}; call(G.hash_28, undefined, t152594, uint32_t(2)); })))))})}; invoke(t152592, NM(5), SITE(102733), t152593, uint32_t(1)); }); });
} }
(void)({ const Value t152595 = l_68477; ({ const Value t152596[] = {listed({Value(11.0), Value(0.0)})}; invoke(t152595, NM(5), SITE(102734), t152596, uint32_t(1)); }); });
(void)({ const Value t152597 = P14_68475; ({ const Value t152598[] = {l_68477, s2_68476}; invoke(t152597, NM(129), SITE(102735), t152598, uint32_t(2)); }); });
(void)({ const Value t152599 = P14_68475; ({ const Value t152600[] = {({ Arr* t152601 = array(2); t152601->push(listed({listed({Value((-11.0)), Value(0.5)}), listed({Value(11.0), Value(0.5)})})); spread(t152601, ({ const Value t152602 = global(NM(319), SITE(102736)); ({ const Value t152603[] = {made(SHAPE(14), {Value(20.0)}), Value(function(w11285, "", 2, {}, 2))}; invoke(t152602, NM(320), SITE(102737), t152603, uint32_t(2)); }); })); Value{t152601}; }), ({ const Value t152604[] = {K_68472}; call(G.SKIRT_2647, undefined, t152604, uint32_t(1)); }), Value(0.7)}; invoke(t152599, NM(372), SITE(102738), t152600, uint32_t(3)); }); });
(void)({ const Value t152605[] = {K_68472, P14_68475, get(T4_68474, NM(366), SITE(102739)), get(i_68473, NM(296), SITE(102740)), made(SHAPE(1778), {Value(12.5), Value(5.5), listed({Value(226.0), Value(216.0), Value(194.0)})})}; call(G.tinhouse_5718, undefined, t152605, uint32_t(5)); });
(void)({ const Value t152606 = K_68472; ({ const Value t152607[] = {Value((num(get(i_68473, NM(283), SITE(102741))) - 13.0)), get(i_68473, NM(298), SITE(102742)), ({ Obj* t152608 = object(4); copyInto(t152608, ({ const Value t152609 = K_68472; ({ const Value t152610[] = {Value(Jmod(num(get(i_68473, NM(296), SITE(102743))), 47.0))}; invoke(t152609, NM(466), SITE(102744), t152610, uint32_t(1)); }); })); t152608->put(NM(183), Value(2.0)); t152608->put(NM(168), TX(7461)); t152608->put(NM(10), TX(945)); Value{t152608}; })}; invoke(t152606, NM(312), SITE(102745), t152607, uint32_t(3)); }); });
(void)({ const Value t152611 = K_68472; ({ const Value t152612[] = {TX(527), Value((num(get(i_68473, NM(283), SITE(102746))) - 15.0)), get(i_68473, NM(298), SITE(102747)), made(SHAPE(1457), {Value(1.0), TX(7435), Value((num(get(K_68472, NM(90), SITE(102748))) * 5.0))})}; invoke(t152611, NM(923), SITE(102749), t152612, uint32_t(4)); }); });
return undefined;
}
// longtails 86860
Value w11468(const Call& c) { Globals& G = *now_; (void)c;     Value K_69328 = c[0]; Value i_69329 = c[1]; Value T4_69330 = c[2]; 
const Value t155117 = T4_69330; needObject(t155117); Value r_69331 = get(t155117, NM(313), SITE(104328)); const Value t155118 = K_69328; needObject(t155118); Value c2_69332 = get(t155118, NM(127), SITE(104329)); double n3_69333 = (3.0 + double(i32((num(({ const Value t155119[] = {Value(1.0)}; call(r_69331, undefined, t155119, uint32_t(1)); })) * 3.0)) | i32(0.0)));
{ double j_69334 = 0.0;
for (; (j_69334 < n3_69333); (j_69334 = (j_69334 + 1.0))) {
{
Value z_69335 = ({ Value t155121 = get(i_69329, NM(298), SITE(104330)); add(t155121, Value((Jmod(j_69334, 2.0) * 9.0))); }); double m3_69336 = ({ Value t155122 = get(K_69328, NM(101), SITE(104331)); (num(t155122) / num(add(z_69335, get(K_69328, NM(409), SITE(104332))))); }); Value P14_69337 = ({ const Value t155123[] = {K_69328, ({ const Value t155124 = K_69328; ({ const Value t155125[] = {({ Value t155126 = get(i_69329, NM(283), SITE(104333)); add(t155126, Value(((j_69334 - (n3_69333 / 2.0)) * 12.5))); }), z_69335}; invoke(t155124, NM(419), SITE(104334), t155125, uint32_t(2)); }); }), ({ Value t155130 = ({ const Value t155127 = K_69328; ({ const Value t155128[] = {Value(0.0), z_69335}; invoke(t155127, NM(420), SITE(104335), t155128, uint32_t(2)); }); }); add(t155130, Value((0.5 * std::sin(({ double t155129 = (num(get(K_69328, NM(90), SITE(104336))) * 0.9); (t155129 + (j_69334 * 2.0)); }))))); }), Value(m3_69336), get(T4_69330, NM(92), SITE(104337)), Value((less(({ const Value t155131[] = {Value(9.0)}; call(r_69331, undefined, t155131, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen3_1566, undefined, t155123, uint32_t(6)); }); Value q2_69338 = ({ const Value t155132 = T4_69330; ({ const Value t155133[] = {({ Value t155135 = listed({listed({Value(134.0), Value(92.0), Value(62.0)}), listed({Value(116.0), Value(82.0), Value(60.0)}), listed({Value(92.0), Value(122.0), Value(118.0)}), listed({Value(150.0), Value(104.0), Value(70.0)})}); element(t155135, double(i32((num(({ const Value t155134[] = {Value((10.0 + j_69334))}; call(r_69331, undefined, t155134, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t155132, NM(366), SITE(104338), t155133, uint32_t(1)); }); });
(void)({ const double t155136 = 0.9; set(c2_69332, NM(147), Value(t155136), SITE(104339)); t155136; });
(void)({ const Value t155137[] = {K_69328, ({ const Value t155138 = P14_69337; ({ const Value t155139[] = {Value(0.0)}; invoke(t155138, NM(300), SITE(104340), t155139, uint32_t(1)); }); }), ({ const Value t155140 = P14_69337; ({ const Value t155141[] = {Value(0.0)}; invoke(t155140, NM(367), SITE(104341), t155141, uint32_t(1)); }); }), Value((9.0 * m3_69336)), Value((0.7 * m3_69336))}; call(G.mirrorOf_1613, undefined, t155137, uint32_t(5)); });
(void)({ const Value t155142 = P14_69337; ({ const Value t155143[] = {listed({listed({Value((-5.4)), Value(1.0)}), listed({Value((-4.6)), Value((-0.05)), Value((-3.0)), Value((-0.1))}), listed({Value(2.6), Value((-0.1))}), listed({Value(5.2), Value(0.3), Value(6.3), Value(3.4)}), listed({Value(5.9), Value(3.4)}), listed({Value(4.8), Value(1.3), Value(2.6), Value(0.95)}), listed({Value((-5.4)), Value(1.0)})}), q2_69338}; invoke(t155142, NM(596), SITE(104342), t155143, uint32_t(2)); }); });
(void)({ const Value t155144 = P14_69337; ({ const Value t155145[] = {listed({listed({listed({Value((-5.2)), Value(0.8)}), listed({Value(2.8), Value(0.75)}), listed({Value(5.0), Value(1.6)})})}), ({ const Value t155146 = T4_69330; ({ const Value t155147[] = {({ Value t155148 = listed({listed({Value(206.0), Value(74.0), Value(60.0)}), listed({Value(70.0), Value(122.0), Value(160.0)}), listed({Value(214.0), Value(176.0), Value(84.0)})}); element(t155148, Jmod(j_69334, 3.0)); })}; invoke(t155146, NM(366), SITE(104343), t155147, uint32_t(1)); }); }), Value(Jmax(1.0, (0.1 * m3_69336)))}; invoke(t155144, NM(372), SITE(104344), t155145, uint32_t(3)); }); });
(void)({ const Value t155149 = P14_69337; ({ const Value t155150[] = {({ const Value t155151 = listed({listed({Value((-3.4)), Value(0.0)}), listed({Value((-1.4)), Value(0.0)}), listed({Value(0.8), Value(0.0)})}); ({ const Value t155152[] = {Value(function(w11469, "", 1, {}, 2))}; invoke(t155151, NM(41), SITE(104345), t155152, uint32_t(1)); }); }), ({ const Value t155153 = T4_69330; ({ const Value t155154[] = {listed({Value(150.0), Value(126.0), Value(94.0)})}; invoke(t155153, NM(366), SITE(104346), t155154, uint32_t(1)); }); }), Value(Jmax(1.0, (0.07 * m3_69336)))}; invoke(t155149, NM(372), SITE(104347), t155150, uint32_t(3)); }); });
(void)({ const Value t155155 = P14_69337; ({ const Value t155156[] = {listed({listed({Value((-3.9)), Value(2.25)}), listed({Value((-1.4)), Value(2.75), Value(1.4), Value(2.25)}), listed({Value(1.4), Value(2.4)}), listed({Value((-1.4)), Value(2.95), Value((-3.9)), Value(2.4)})}), ({ const Value t155157 = T4_69330; ({ const Value t155158[] = {({ Value t155160 = listed({listed({Value(206.0), Value(198.0), Value(176.0)}), listed({Value(84.0), Value(128.0), Value(152.0)}), listed({Value(190.0), Value(96.0), Value(72.0)})}); element(t155160, double(i32((num(({ const Value t155159[] = {Value((20.0 + j_69334))}; call(r_69331, undefined, t155159, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t155157, NM(366), SITE(104348), t155158, uint32_t(1)); }); })}; invoke(t155155, NM(596), SITE(104349), t155156, uint32_t(2)); }); });
(void)({ const Value t155161 = P14_69337; ({ const Value t155162[] = {listed({listed({listed({Value((-4.8)), Value(1.2)}), listed({Value((-9.2)), Value(0.1)})})}), get(T4_69330, NM(92), SITE(104350)), Value(1.1)}; invoke(t155161, NM(372), SITE(104351), t155162, uint32_t(3)); }); });
(void)({ const Value t155163 = P14_69337; ({ const Value t155164[] = {Value((-5.1)), Value(1.0), Value(0.8), Value(0.5), ({ const Value t155165 = T4_69330; ({ const Value t155166[] = {listed({Value(88.0), Value(92.0), Value(96.0)})}; invoke(t155165, NM(366), SITE(104352), t155166, uint32_t(1)); }); })}; invoke(t155163, NM(259), SITE(104353), t155164, uint32_t(5)); }); });
{ double e_69340 = 0.0;
for (; (e_69340 < 3.0); (e_69340 = (e_69340 + 1.0))) {
(void)({ const Value t155168 = P14_69337; ({ const Value t155169[] = {listed({listed({Value((5.8 - (e_69340 * 0.16))), Value((2.9 - (e_69340 * 0.34)))}), listed({Value(5.5), Value((2.3 - (e_69340 * 0.3))), Value((5.3 + (0.12 * std::sin(({ double t155171 = ({ double t155170 = (num(get(K_69328, NM(90), SITE(104354))) * 2.2); (t155170 + e_69340); }); (t155171 + j_69334); }))))), Value((1.7 - (e_69340 * 0.2)))}), listed({Value(5.6), Value((1.8 - (e_69340 * 0.2)))}), listed({Value((6.1 - (e_69340 * 0.16))), Value((2.9 - (e_69340 * 0.34)))})}), ({ const Value t155172 = T4_69330; ({ const Value t155173[] = {({ Value t155174 = listed({listed({Value(204.0), Value(58.0), Value(60.0)}), listed({Value(226.0), Value(186.0), Value(74.0)}), listed({Value(84.0), Value(160.0), Value(110.0)})}); element(t155174, e_69340); })}; invoke(t155172, NM(366), SITE(104355), t155173, uint32_t(1)); }); }), Value(false)}; invoke(t155168, NM(596), SITE(104356), t155169, uint32_t(3)); }); });
} }
if ((less(get(get(K_69328, NM(97), SITE(104357)), NM(79), SITE(104358)), Value(0.01), 1) && (Jmod(j_69334, 2.0) == 0.0))) {
(void)({ const Value t155175[] = {K_69328, P14_69337, listed({listed({Value((-1.2)), Value(2.1)})}), G.WARM16_2701, Value(0.8), Value(1.8)}; call(G.lampRow_1616, undefined, t155175, uint32_t(6)); });
}
}
} }
return undefined;
}
// function 86868
Value w11469(const Call& c) { (void)c;     const Value t155176 = listOf(c[0]); Value a2_69339 = element(t155176, 0.0); 
return listed({listed({a2_69339, Value(0.9)}), listed({a2_69339, Value(2.3)})});
}
// function 88536
Value w11598(const Call& c) { (void)c;     Value a2_70331 = c[0]; 
return listed({listed({a2_70331, Value(0.0)}), listed({a2_70331, Value(1.1)})});
}
// dhows 88767
Value w11621(const Call& c) { Globals& G = *now_; (void)c;     Value K_70502 = c[0]; Value i_70503 = c[1]; Value T4_70504 = c[2]; 
const Value t158546 = K_70502; needObject(t158546); Value c2_70505 = get(t158546, NM(127), SITE(106317));
{ double j_70506 = 0.0;
for (; (j_70506 < 2.0); (j_70506 = (j_70506 + 1.0))) {
{
double v_70507 = (2.6 - (j_70506 * 0.6)); const Value t158553 = listOf(({ const Value t158548[] = {({ Value t158552 = ({ Value t158551 = get(K_70502, NM(90), SITE(106318)); add(t158551, Value((130.0 * num(({ const Value t158549 = T4_70504; ({ const Value t158550[] = {Value(91.0)}; invoke(t158549, NM(313), SITE(106319), t158550, uint32_t(1)); }); }))))); }); add(t158552, Value((j_70506 * 60.0))); }), Value(v_70507), Value(160.0), Value(14.0)}; call(G.lap_1551, undefined, t158548, uint32_t(4)); })); Value u_70508 = element(t158553, 0.0); Value off3_70509 = element(t158553, 1.0); Value h4_70510 = element(t158553, 2.0); Value z_70511 = add(Value(({ Value t158554 = get(i_70503, NM(298), SITE(106320)); (num(t158554) * (1.0 + (0.3 * j_70506))); })), off3_70509); Value dir_70512 = ({ const Value t158555[] = {h4_70510, Value(0.3)}; call(G.broad_1552, undefined, t158555, uint32_t(2)); }); double m3_70513 = ({ Value t158556 = get(K_70502, NM(101), SITE(106321)); (num(t158556) / num(add(z_70511, get(K_70502, NM(409), SITE(106322))))); }); Value x_70514 = ({ const Value t158557 = K_70502; ({ const Value t158558[] = {add(get(i_70503, NM(283), SITE(106323)), u_70508), z_70511}; invoke(t158557, NM(419), SITE(106324), t158558, uint32_t(2)); }); }); Value y_70515 = ({ const Value t158559 = K_70502; ({ const Value t158560[] = {Value(0.0), z_70511}; invoke(t158559, NM(420), SITE(106325), t158560, uint32_t(2)); }); }); Value P14_70516 = ({ const Value t158561[] = {K_70502, x_70514, y_70515, Value(m3_70513), get(T4_70504, NM(92), SITE(106326)), dir_70512}; call(G.pen3_1566, undefined, t158561, uint32_t(6)); }); Value g_70517 = get(c2_70505, NM(72), SITE(106327));
if ((less(x_70514, Value((num(get(get(K_70502, NM(259), SITE(106328)), NM(0), SITE(106329))) - (20.0 * m3_70513))), 0) || less(x_70514, add(get(K_70502, NM(422), SITE(106330)), Value((20.0 * m3_70513))), 1))) {
continue;
}
(void)({ const double t158562 = 0.9; set(c2_70505, NM(147), Value(t158562), SITE(106331)); t158562; });
(void)({ const Value t158563[] = {K_70502, x_70514, y_70515, Value((16.0 * m3_70513)), Value((2.0 * m3_70513)), Value(0.24)}; call(G.mirrorOf_1613, undefined, t158563, uint32_t(6)); });
(void)({ const Value t158564 = P14_70516; ({ const Value t158565[] = {listed({listed({Value((-7.4)), Value(2.8)}), listed({Value((-7.0)), Value(0.2), Value((-5.4)), Value((-0.1))}), listed({Value(4.6), Value((-0.1))}), listed({Value(7.0), Value(0.5), Value(9.0), Value(2.6)}), listed({Value(5.0), Value(1.5), Value(0.0), Value(1.3)}), listed({Value((-4.6)), Value(1.5), Value((-5.2)), Value(2.7)}), listed({Value((-7.4)), Value(2.8)})}), ({ const Value t158566 = T4_70504; ({ const Value t158567[] = {listed({Value(112.0), Value(78.0), Value(58.0)})}; invoke(t158566, NM(366), SITE(106332), t158567, uint32_t(1)); }); })}; invoke(t158564, NM(596), SITE(106333), t158565, uint32_t(2)); }); });
(void)({ const Value t158568 = P14_70516; ({ const Value t158569[] = {listed({listed({listed({Value((-6.6)), Value(1.6)}), listed({Value(6.6), Value(1.4)})})}), ({ const Value t158570 = T4_70504; ({ const Value t158571[] = {listed({Value(222.0), Value(208.0), Value(176.0)})}; invoke(t158570, NM(366), SITE(106334), t158571, uint32_t(1)); }); }), Value(1.0)}; invoke(t158568, NM(372), SITE(106335), t158569, uint32_t(3)); }); });
(void)({ const Value t158572 = P14_70516; ({ const Value t158573[] = {listed({listed({listed({Value(0.6), Value(1.2)}), listed({Value(1.6), Value(10.0)})}), listed({listed({Value(7.6), Value(2.4)}), listed({Value((-5.4)), Value(14.6)})})}), ({ const Value t158574 = T4_70504; ({ const Value t158575[] = {listed({Value(140.0), Value(108.0), Value(78.0)})}; invoke(t158574, NM(366), SITE(106336), t158575, uint32_t(1)); }); }), Value(Jmax(1.0, (0.2 * m3_70513)))}; invoke(t158572, NM(372), SITE(106337), t158573, uint32_t(3)); }); });
(void)({ const Value t158576 = P14_70516; ({ const Value t158577[] = {listed({listed({Value(7.4), Value(2.7)}), listed({Value(1.0), Value(7.4), Value((-5.3)), Value(14.4)}), listed({Value((-7.6)), Value(8.0), Value((-5.6)), Value(3.0)}), listed({Value(0.0), Value(1.9), Value(7.4), Value(2.7)})}), ({ const Value t158578 = T4_70504; ({ const Value t158579[] = {(truthy(j_70506) ? listed({Value(214.0), Value(196.0), Value(160.0)}) : listed({Value(234.0), Value(228.0), Value(210.0)}))}; invoke(t158578, NM(366), SITE(106338), t158579, uint32_t(1)); }); })}; invoke(t158576, NM(596), SITE(106339), t158577, uint32_t(2)); }); });
{ double e_70518 = 0.0;
for (; (e_70518 < 3.0); (e_70518 = (e_70518 + 1.0))) {
(void)({ const Value t158581 = P14_70516; ({ const Value t158582[] = {Value(((-4.0) + (e_70518 * 2.6))), Value(2.3), Value(0.28), ({ const Value t158583 = T4_70504; ({ const Value t158584[] = {listed({Value(70.0), Value(56.0), Value(50.0)})}; invoke(t158583, NM(366), SITE(106340), t158584, uint32_t(1)); }); }), Value(false)}; invoke(t158581, NM(130), SITE(106341), t158582, uint32_t(5)); }); });
} }
if (less(get(get(K_70502, NM(97), SITE(106342)), NM(79), SITE(106343)), Value(0.01), 1)) {
(void)({ const Value t158585[] = {K_70502, P14_70516, listed({listed({Value((-6.0)), Value(3.6)})}), G.OIL_2741, Value(1.0), Value(5.0)}; call(G.lampRow_1616, undefined, t158585, uint32_t(6)); });
}
(void)({ const Value t158586 = g_70517; set(c2_70505, NM(72), t158586, SITE(106344)); t158586; });
}
} }
return undefined;
}
// season 90515
Value w11739(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value leaf4_71024 = c[0]; Value d_71025 = c[1]; 
double k_71026 = Jround(num(d_71025));
if (equal(({ Value t159753; t159753 = ({ const Value t159754 = get(self, NM(2960), SITE(107046)); if (t159754.none()) goto L159752; get(t159754, NM(88), SITE(107047)); }); L159752: t159753; }), Value(k_71026))) {
return get(get(self, NM(2960), SITE(107048)), NM(330), SITE(107049));
}
Value g_71027 = ({ const Value t159755[] = {d_71025}; call(G.green3_2776, undefined, t159755, uint32_t(1)); }); Value l_71028 = ({ Obj* t159756 = object(1); copyInto(t159756, leaf4_71024); Value{t159756}; });
(void)f11740(TX(7538), listed({Value(172.0), Value(116.0), Value(66.0)}), MISSING, l_71028, g_71027);
(void)f11740(TX(7453), listed({Value(150.0), Value(132.0), Value(86.0)}), 0.8, l_71028, g_71027);
(void)f11740(TX(54), listed({Value(128.0), Value(120.0), Value(72.0)}), 0.8, l_71028, g_71027);
(void)f11740(TX(2126), listed({Value(146.0), Value(126.0), Value(88.0)}), 0.9, l_71028, g_71027);
(void)f11740(TX(2076), listed({Value(112.0), Value(116.0), Value(74.0)}), 0.6, l_71028, g_71027);
(void)f11740(TX(7541), listed({Value(150.0), Value(148.0), Value(84.0)}), 0.6, l_71028, g_71027);
(void)f11740(TX(7430), listed({Value(198.0), Value(170.0), Value(104.0)}), MISSING, l_71028, g_71027);
(void)f11740(TX(7543), listed({Value(140.0), Value(146.0), Value(78.0)}), 0.6, l_71028, g_71027);
(void)f11740(TX(7537), listed({Value(112.0), Value(118.0), Value(66.0)}), 0.5, l_71028, g_71027);
(void)f11740(TX(7542), listed({Value(188.0), Value(172.0), Value(108.0)}), MISSING, l_71028, g_71027);
(void)f11740(TX(7540), listed({Value(134.0), Value(122.0), Value(98.0)}), MISSING, l_71028, g_71027);
(void)f11740(TX(1692), listed({Value(150.0), Value(124.0), Value(84.0)}), MISSING, l_71028, g_71027);
(void)f11740(TX(236), listed({Value(150.0), Value(128.0), Value(80.0)}), 0.8, l_71028, g_71027);
if (truthy(get(l_71028, NM(765), SITE(107050)))) {
(void)({ const Value t159758 = ({ const Value t159757[] = {listed({Value(204.0), Value(158.0), Value(94.0)}), listed({Value(142.0), Value(152.0), Value(78.0)}), g_71027}; call(G.rgb4_2777, undefined, t159757, uint32_t(3)); }); set(l_71028, NM(765), t159758, SITE(107051)); t159758; });
}
if (truthy(({ const Value t159760 = ({ const Value t159759 = get(l_71028, NM(2961), SITE(107052)); !truthy(t159759) ? t159759 : Value(less(d_71025, Value(268.0), 1)); }); !truthy(t159760) ? t159760 : Value(less(d_71025, Value(322.0), 0)); }))) {
(void)({ const Value t159762 = ({ const Value t159761[] = {listed({Value(156.0), Value(130.0), Value(188.0)}), get(l_71028, NM(2961), SITE(107053)), Value(((std::fabs((num(d_71025) - 295.0)) / 27.0) * 0.5))}; call(G.rgb4_2777, undefined, t159761, uint32_t(3)); }); set(l_71028, NM(2961), t159762, SITE(107054)); t159762; });
}
(void)({ const Value t159763 = made(SHAPE(684), {Value(k_71026), l_71028}); set(self, NM(2960), t159763, SITE(107055)); t159763; });
return l_71028;
}
// cart 90599
Value w11749(const Call& c) { Globals& G = *now_; (void)c;     Value S37_71051 = c[0]; Value x_71052 = c[1]; Value w_71053 = c[2]; Value q2_71054 = c[3]; 
const Value t159822 = S37_71051; needObject(t159822); Value P14_71055 = get(t159822, NM(99), SITE(107091)); Value mat5_71056 = get(t159822, NM(366), SITE(107092));
(void)({ const Value t159823 = P14_71055; ({ const Value t159824[] = {Value((num(x_71052) - (num(w_71053) / 2.0))), Value(0.5), w_71053, Value(0.62), ({ const Value t159825[] = {q2_71054}; call(mat5_71056, undefined, t159825, uint32_t(1)); })}; invoke(t159823, NM(259), SITE(107093), t159824, uint32_t(5)); }); });
if (truthy(get(S37_71051, NM(492), SITE(107094)))) {
(void)({ const Value t159826 = P14_71055; ({ const Value t159827[] = {listed({listed({listed({Value((num(x_71052) - (num(w_71053) / 2.0))), Value(0.8)}), listed({add(x_71052, Value((num(w_71053) / 2.0))), Value(0.8)})})}), ({ const Value t159828[] = {S37_71051, Value(0.2)}; call(G.K__2679, undefined, t159828, uint32_t(2)); }), Value(0.8)}; invoke(t159826, NM(372), SITE(107095), t159827, uint32_t(3)); }); });
}
for (Walk t159829(listed({Value((-0.32)), Value(0.32)})); t159829.next();) { Value a2_71057 = t159829.now();
{
(void)({ const Value t159830 = P14_71055; ({ const Value t159831[] = {add(x_71052, Value((num(a2_71057) * num(w_71053)))), Value(0.3), Value(0.3), get(S37_71051, NM(365), SITE(107096)), Value(false)}; invoke(t159830, NM(130), SITE(107097), t159831, uint32_t(5)); }); });
(void)({ const Value t159832 = P14_71055; ({ const Value t159833[] = {add(x_71052, Value((num(a2_71057) * num(w_71053)))), Value(0.3), Value(0.2), ({ const Value t159834[] = {listed({Value(170.0), Value(172.0), Value(170.0)})}; call(mat5_71056, undefined, t159834, uint32_t(1)); }), Value(false)}; invoke(t159832, NM(130), SITE(107098), t159833, uint32_t(5)); }); });
}
}
(void)({ const Value t159835 = P14_71055; ({ const Value t159836[] = {listed({listed({listed({add(x_71052, Value((num(w_71053) / 2.0))), Value(1.0)}), listed({add(add(x_71052, Value((num(w_71053) / 2.0))), Value(0.4)), Value(1.08)})})}), get(S37_71051, NM(365), SITE(107099)), Value(1.4)}; invoke(t159835, NM(372), SITE(107100), t159836, uint32_t(3)); }); });
return undefined;
}
// r 91020
Value f11808(double n3_71276, Value sd_71265, Box* f3_71271, Box* e_71272) { Globals& G = *now_; 
return ({ const Value t160550[] = {sd_71265, ({ double t160551 = (num(f3_71271->v) * 20.0); add(Value(t160551), e_71272->v); }), Value(n3_71276)}; call(G.hash_28, undefined, t160550, uint32_t(3)); });
}
// deep2 91085
Value w11825(const Call& c) { (void)c;     Value d_71335 = c[0]; Value z_71336 = c[1]; 
return Value(((-num(d_71335)) - (Jmin(num(z_71336), 6000.0) * 0.07)));
}
// species 91646
Value w11849(const Call& c) { (void)c;     Value r_71388 = c[0]; 
return (less(r_71388, Value(0.4), 0) ? listed({TX(247), Value(8.0), Value(15.0)}) : (less(r_71388, Value(0.6), 0) ? listed({TX(7572), Value(2.4), Value(4.6)}) : (less(r_71388, Value(0.8), 0) ? listed({TX(7569), Value(6.0), Value(11.0)}) : listed({TX(1047), Value(2.4), Value(4.0)}))));
}
// walk 91955
Value w11870(const Call& c) { (void)c;     Value K_71444 = c[0]; Value x_71445 = c[1]; Value z_71446 = c[2]; Value seed2_71447 = c[3]; Value dir_71448 = c[4]; Value u_71449 = c[5]; Value t160722 = c[6]; if (t160722.undef()) t160722 = Value(object()); Value o_71450 = t160722; 
return ({ const Value t160723 = K_71444; ({ const Value t160724[] = {add(x_71445, Value((num(dir_71448) * num(u_71449)))), z_71446, ({ Obj* t160725 = object(4); copyInto(t160725, ({ const Value t160726 = K_71444; ({ const Value t160727[] = {seed2_71447}; invoke(t160726, NM(466), SITE(107615), t160727, uint32_t(1)); }); })); t160725->put(NM(121), dir_71448); t160725->put(NM(93), Value((num(add(Value((num(get(K_71444, NM(90), SITE(107616))) * 1.15)), seed2_71447)) * 4.6))); copyInto(t160725, o_71450); Value{t160725}; })}; invoke(t160723, NM(312), SITE(107617), t160724, uint32_t(3)); }); });
}
// add6 92116
Value w11895(const Call& c) { Globals& G = *now_; (void)c;     Value name_71556 = c[0]; Value q2_71557 = c[1]; Value can5_71558 = c[2]; 
for (Walk t160916(listed({TX(587), TX(6146), TX(1369), TX(6147), TX(1791), TX(6148), TX(6149)})); t160916.next();) { Value k_71559 = t160916.now();
if (equal(Value(kindOf(element(q2_71557, k_71559))), TX(40))) {
(void)({ const Value t160918 = ({ const Value t160917[] = {element(q2_71557, k_71559)}; call(G.P26_2863, undefined, t160917, uint32_t(1)); }); put(q2_71557, k_71559, t160918); t160918; });
}
}
(void)({ const Value t160920 = G.CARS_617; const Value t160921 = name_71556; Value t160919 = element(t160920, t160921); if (!truthy(t160919)) { t160919 = q2_71557; put(t160920, t160921, t160919); } t160919; });
(void)({ const Value t160923 = G.CAN_649; const Value t160924 = name_71556; Value t160922 = element(t160923, t160924); if (!truthy(t160922)) { t160922 = can5_71558; put(t160923, t160924, t160922); } t160922; });
return undefined;
}
// strollers 93452
Value w11982(const Call& c) { Globals& G = *now_; (void)c;     Value K_72257 = c[0]; Value q2_72258 = c[1]; Value T4_72259 = c[2]; 
const Value t163228 = T4_72259; needObject(t163228); Value r_72260 = get(t163228, NM(313), SITE(109036)); const Value t163232 = listOf(({ const Value t163229[] = {({ Value t163231 = get(K_72257, NM(90), SITE(109037)); add(t163231, Value((num(({ const Value t163230[] = {Value(2.0)}; call(r_72260, undefined, t163230, uint32_t(1)); })) * 120.0))); }), Value(1.1), Value(34.0)}; call(G.turn2_2904, undefined, t163229, uint32_t(3)); })); Value at11_72261 = element(t163232, 0.0); Value dir_72262 = element(t163232, 1.0); double u_72263 = (num(at11_72261) * num(dir_72262)); double k_72264 = double(i32(num(get(q2_72258, NM(302), SITE(109038)))) & i32(63.0)); bool onsand_72265 = less(get(q2_72258, NM(298), SITE(109039)), Value(60.0), 1);
if (onsand_72265) {
{
(void)({ const Value t163233[] = {K_72257, ({ Value t163234 = get(q2_72258, NM(283), SITE(109040)); add(t163234, Value((num(dir_72262) * u_72263))); }), get(q2_72258, NM(298), SITE(109041)), Value(k_72264), made(SHAPE(1162), {dir_72262, Value((((num(get(K_72257, NM(90), SITE(109042))) * 1.15) + k_72264) * 4.6))})}; call(G.swim_2878, undefined, t163233, uint32_t(5)); });
(void)({ const Value t163235[] = {K_72257, ({ Value t163236 = add(get(q2_72258, NM(283), SITE(109043)), Value(0.8)); add(t163236, Value((num(dir_72262) * u_72263))); }), Value((num(get(q2_72258, NM(298), SITE(109044))) - 0.2)), Value((k_72264 + 5.0)), made(SHAPE(1817), {dir_72262, Value(0.97), Value(((((num(get(K_72257, NM(90), SITE(109045))) * 1.15) + k_72264) + 5.0) * 4.6))})}; call(G.swim_2878, undefined, t163235, uint32_t(5)); });
}
} else {
{
(void)({ const Value t163237[] = {K_72257, get(q2_72258, NM(283), SITE(109046)), get(q2_72258, NM(298), SITE(109047)), Value(k_72264), dir_72262, Value(u_72263)}; call(G.walk_2877, undefined, t163237, uint32_t(6)); });
(void)({ const Value t163238[] = {K_72257, add(get(q2_72258, NM(283), SITE(109048)), Value(0.8)), Value((num(get(q2_72258, NM(298), SITE(109049))) - 0.2)), Value((k_72264 + 5.0)), dir_72262, Value(u_72263), made(SHAPE(1818), {Value(2.0), TX(7532)})}; call(G.walk_2877, undefined, t163238, uint32_t(7)); });
}
}
if (less(({ const Value t163239[] = {Value(3.0)}; call(r_72260, undefined, t163239, uint32_t(1)); }), Value(0.4), 0)) {
(void)({ const Value t163240 = K_72257; ({ const Value t163241[] = {TX(527), ({ Value t163242 = get(q2_72258, NM(283), SITE(109050)); add(t163242, Value((num(dir_72262) * (u_72263 + 1.8)))); }), Value((num(get(q2_72258, NM(298), SITE(109051))) - 0.3)), made(SHAPE(1465), {dir_72262, Value((num(get(K_72257, NM(90), SITE(109052))) * 8.0)), element(listed({TX(2081), TX(7696), TX(7216)}), Jmod(k_72264, 3.0))})}; invoke(t163240, NM(923), SITE(109053), t163241, uint32_t(4)); }); });
}
return undefined;
}
// gatorpond 93959
Value w12044(const Call& c) { Globals& G = *now_; (void)c;     Value K_72685 = c[0]; Value q2_72686 = c[1]; Value T4_72687 = c[2]; 
const Value t164437 = K_72685; needObject(t164437); Value c2_72688 = get(t164437, NM(127), SITE(109890)); Value css11_72689 = get(t164437, NM(359), SITE(109891)); Value L2_72690 = get(t164437, NM(97), SITE(109892));
(void)({ const Value t164438 = c2_72688; invoke(t164438, NM(148), SITE(109893), nullptr, uint32_t(0)); });
(void)({ const Value t164439 = c2_72688; ({ const Value t164440[] = {get(T4_72687, NM(0), SITE(109894)), get(T4_72687, NM(33), SITE(109895)), Value((11.0 * num(get(T4_72687, NM(361), SITE(109896))))), Value((1.3 * num(get(T4_72687, NM(361), SITE(109897))))), Value(0.0), Value(0.0), Value(G.TAU52_2859)}; invoke(t164439, NM(170), SITE(109898), t164440, uint32_t(7)); }); });
(void)({ const Value t164444 = ({ const Value t164441[] = {({ const Value t164442 = K_72685; ({ const Value t164443[] = {get(L2_72690, NM(399), SITE(109899)), get(L2_72690, NM(38), SITE(109900)), Value(0.3)}; invoke(t164442, NM(360), SITE(109901), t164443, uint32_t(3)); }); })}; call(css11_72689, undefined, t164441, uint32_t(1)); }); set(c2_72688, NM(49), t164444, SITE(109902)); t164444; });
(void)({ const Value t164445 = c2_72688; invoke(t164445, NM(74), SITE(109903), nullptr, uint32_t(0)); });
(void)({ const Value t164447 = ({ const Value t164446[] = {get(K_72685, NM(92), SITE(109904)), Value(0.4)}; call(css11_72689, undefined, t164446, uint32_t(2)); }); set(c2_72688, NM(146), t164447, SITE(109905)); t164447; });
(void)({ const Value t164448 = c2_72688; invoke(t164448, NM(150), SITE(109906), nullptr, uint32_t(0)); });
(void)({ const Value t164449 = K_72685; ({ const Value t164450[] = {TX(1007), Value((num(get(q2_72686, NM(283), SITE(109907))) - 5.0)), Value((num(get(q2_72686, NM(298), SITE(109908))) - 1.6)), made(SHAPE(1824), {Value(1.0), TX(7724), Value(0.9)})}; invoke(t164449, NM(923), SITE(109909), t164450, uint32_t(4)); }); });
Value P14_72691 = ({ const Value t164451[] = {K_72685, T4_72687}; call(G.small6_2872, undefined, t164451, uint32_t(2)); });
(void)({ const Value t164452 = P14_72691; ({ const Value t164453[] = {listed({listed({listed({Value(9.0), Value((-0.6))}), listed({Value(9.0), Value(0.9)})})}), ({ const Value t164454 = T4_72687; ({ const Value t164455[] = {listed({Value(160.0), Value(160.0), Value(156.0)})}; invoke(t164454, NM(74), SITE(109910), t164455, uint32_t(1)); }); }), Value(1.4)}; invoke(t164452, NM(372), SITE(109911), t164453, uint32_t(3)); }); });
(void)({ const Value t164456 = P14_72691; ({ const Value t164457[] = {Value(8.2), Value(0.8), Value(1.6), Value(1.0), ({ const Value t164458 = T4_72687; ({ const Value t164459[] = {listed({Value(236.0), Value(236.0), Value(228.0)})}; invoke(t164458, NM(74), SITE(109912), t164459, uint32_t(1)); }); })}; invoke(t164456, NM(259), SITE(109913), t164457, uint32_t(5)); }); });
(void)({ const Value t164460 = P14_72691; ({ const Value t164461[] = {TX(7748), Value(9.0), Value(1.24), Value(0.23), ({ const Value t164462[] = {listed({Value(176.0), Value(44.0), Value(40.0)})}; call(css11_72689, undefined, t164462, uint32_t(1)); })}; invoke(t164460, NM(60), SITE(109914), t164461, uint32_t(5)); }); });
(void)({ const Value t164463 = P14_72691; ({ const Value t164464[] = {TX(7749), Value(9.0), Value(0.92), Value(0.25), ({ const Value t164465[] = {listed({Value(176.0), Value(44.0), Value(40.0)})}; call(css11_72689, undefined, t164465, uint32_t(1)); })}; invoke(t164463, NM(60), SITE(109915), t164464, uint32_t(5)); }); });
return undefined;
}
// folkAt 94355
Value w12065(const Call& c) { Globals& G = *now_; (void)c;     Value K_72753 = c[0]; Value P14_72754 = c[1]; Value X_72755 = c[2]; Value z_72756 = c[3]; Value o_72757 = c[4]; 
const Value t164649 = K_72753; needObject(t164649); Value c2_72758 = get(t164649, NM(127), SITE(110050));
(void)({ const Value t164650 = c2_72758; invoke(t164650, NM(54), SITE(110051), nullptr, uint32_t(0)); });
(void)({ const Value t164651 = c2_72758; ({ const Value t164652[] = {Value(0.0), Value(({ Value t164656 = ({ const Value t164653 = P14_72754; ({ const Value t164654[] = {Value(0.0)}; invoke(t164653, NM(367), SITE(110052), t164654, uint32_t(1)); }); }); (num(t164656) - num(element(({ const Value t164655[] = {K_72753, X_72755, z_72756}; call(G.foot3_1608, undefined, t164655, uint32_t(3)); }), 1.0))); }))}; invoke(t164651, NM(120), SITE(110053), t164652, uint32_t(2)); }); });
(void)({ const Value t164657 = K_72753; ({ const Value t164658[] = {X_72755, z_72756, o_72757}; invoke(t164657, NM(312), SITE(110054), t164658, uint32_t(3)); }); });
(void)({ const Value t164659 = c2_72758; invoke(t164659, NM(61), SITE(110055), nullptr, uint32_t(0)); });
return undefined;
}
// springs 94445
Value w12081(const Call& c) { Globals& G = *now_; (void)c;     Value X_72857 = c[0]; Value z_72858 = c[1]; Value base9_72859 = c[2]; Value k_72860 = c[3]; Value sd_72861 = c[4]; 
double up6_72862 = Jmax(0.0, (num(base9_72859) - 5.5)); Value n3_72863 = ({ const Value t164811[] = {sd_72861, k_72860, X_72857, z_72858}; call(G.roll3_2946, undefined, t164811, uint32_t(4)); });
if (less(z_72858, Value(58.0), 0)) {
return Value(((G.RUN_2961 + up6_72862) + 0.45));
}
if (less(z_72858, Value(82.0), 0)) {
return Value(((G.RUN_2961 + up6_72862) - 1.6));
}
return Value(({ double t164815 = ({ double t164814 = ({ double t164813 = ((G.RUN_2961 + up6_72862) + 1.1); (t164813 + ({ double t164812 = (Jmin((num(z_72858) - 82.0), 900.0) * 0.008); (t164812 * num(add(Value(1.0), n3_72863))); })); }); (t164814 + (1.2 * num(n3_72863))); }); (t164815 + (less(z_72858, Value(1500.0), 1) ? (6.0 * num(add(Value(1.0), n3_72863))) : 0.0)); }));
}
// function 95078
Value w12096(const Call& c) { (void)c;     Value __72968 = c[0]; Value e_72969 = c[1]; 
return listed({Value(((-176.0) + (num(e_72969) * 44.0))), Value(20.0)});
}
// trainingtrack 95491
Value w12131(const Call& c) { Globals& G = *now_; (void)c;     Value K_73223 = c[0]; Value i_73224 = c[1]; Value T4_73225 = c[2]; 
Value P14_73226 = ({ const Value t166000[] = {K_73223, T4_73225}; call(G.P04_2935, undefined, t166000, uint32_t(2)); }); const Value t166001 = T4_73225; needObject(t166001); Value mat5_73227 = get(t166001, NM(366), SITE(110730)); Value r_73228 = get(t166001, NM(313), SITE(110731));
(void)({ const Value t166002 = P14_73226; ({ const Value t166003[] = {listed({listed({Value((-110.0)), Value(0.1)}), listed({Value((-96.0)), Value(1.2)}), listed({Value(96.0), Value(1.2)}), listed({Value(110.0), Value(0.1)})}), ({ const Value t166004[] = {listed({Value(196.0), Value(164.0), Value(122.0)})}; call(mat5_73227, undefined, t166004, uint32_t(1)); }), Value(false)}; invoke(t166002, NM(129), SITE(110732), t166003, uint32_t(3)); }); });
Value w_73229 = ({ const Value t166005[] = {listed({Value(242.0), Value(242.0), Value(238.0)})}; call(mat5_73227, undefined, t166005, uint32_t(1)); });
(void)({ const Value t166006 = P14_73226; ({ const Value t166007[] = {({ Arr* t166008 = array(2); t166008->push(listed({listed({Value((-104.0)), Value(2.3)}), listed({Value(104.0), Value(2.3)})})); spread(t166008, ({ const Value t166009[] = {P14_73226, Value((-104.0)), Value(104.0), Value(52.0), Value(1.1), Value(2.3)}; call(G.rows__2975, undefined, t166009, uint32_t(6)); })); Value{t166008}; }), w_73229, Value(1.1)}; invoke(t166006, NM(372), SITE(110733), t166007, uint32_t(3)); }); });
{ double e_73231 = 0.0;
for (; (e_73231 < 5.0); (e_73231 = (e_73231 + 1.0))) {
{
double x_73232 = ((-80.0) + (e_73231 * 40.0));
(void)({ const Value t166011 = P14_73226; ({ const Value t166012[] = {Value((x_73232 - 0.25)), Value(1.0), Value(0.5), Value(4.6), w_73229}; invoke(t166011, NM(259), SITE(110734), t166012, uint32_t(5)); }); });
(void)({ const Value t166013 = P14_73226; ({ const Value t166014[] = {Value((x_73232 - 0.25)), Value(2.4), Value(0.5), Value(0.8), ({ const Value t166015[] = {listed({Value(190.0), Value(62.0), Value(56.0)})}; call(mat5_73227, undefined, t166015, uint32_t(1)); }), Value(false)}; invoke(t166013, NM(259), SITE(110735), t166014, uint32_t(6)); }); });
(void)({ const Value t166016 = P14_73226; ({ const Value t166017[] = {Value((x_73232 - 0.25)), Value(4.0), Value(0.5), Value(0.8), ({ const Value t166018[] = {listed({Value(190.0), Value(62.0), Value(56.0)})}; call(mat5_73227, undefined, t166018, uint32_t(1)); }), Value(false)}; invoke(t166016, NM(259), SITE(110736), t166017, uint32_t(6)); }); });
}
} }
(void)({ const Value t166019 = P14_73226; ({ const Value t166020[] = {Value((-14.0)), Value(1.0), Value(9.0), Value(4.4), ({ const Value t166021[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; call(mat5_73227, undefined, t166021, uint32_t(1)); })}; invoke(t166019, NM(259), SITE(110737), t166020, uint32_t(5)); }); });
(void)({ const Value t166022 = P14_73226; ({ const Value t166023[] = {listed({listed({listed({Value((-14.0)), Value(5.4)}), listed({Value((-14.0)), Value(8.4)})}), listed({listed({Value((-5.0)), Value(5.4)}), listed({Value((-5.0)), Value(8.4)})})}), w_73229, Value(1.3)}; invoke(t166022, NM(372), SITE(110738), t166023, uint32_t(3)); }); });
(void)({ const Value t166024 = P14_73226; ({ const Value t166025[] = {listed({listed({Value((-15.4)), Value(8.4)}), listed({Value((-9.5)), Value(10.4)}), listed({Value((-3.6)), Value(8.4)})}), ({ const Value t166026[] = {listed({Value(88.0), Value(112.0), Value(98.0)})}; call(mat5_73227, undefined, t166026, uint32_t(1)); })}; invoke(t166024, NM(129), SITE(110739), t166025, uint32_t(2)); }); });
{ double e_73233 = 0.0;
for (; (e_73233 < 3.0); (e_73233 = (e_73233 + 1.0))) {
(void)({ const Value t166028[] = {K_73223, P14_73226, Value(((-12.4) + (e_73233 * 2.6))), Value(5.4), ({ const Value t166029[] = {({ Value t166031 = G.SHADE_2867; element(t166031, Jmod(num(({ Value t166030 = get(i_73224, NM(296), SITE(110740)); add(t166030, Value(e_73233)); })), 6.0)); })}; call(mat5_73227, undefined, t166029, uint32_t(1)); }), ({ const Value t166032[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_73227, undefined, t166032, uint32_t(1)); }), Value(0.0)}; call(G.body_2945, undefined, t166028, uint32_t(7)); });
} }
bool early2_73230 = (less(get(get(K_73223, NM(310), SITE(110741)), NM(89), SITE(110742)), Value(6.0), 1) && less(get(get(K_73223, NM(310), SITE(110743)), NM(89), SITE(110744)), Value(12.5), 0));
if ((early2_73230 || (less(get(get(K_73223, NM(310), SITE(110745)), NM(89), SITE(110746)), Value(17.0), 0) && less(get(get(K_73223, NM(310), SITE(110747)), NM(89), SITE(110748)), Value(14.0), 1)))) {
{
Value t_73234 = ({ Value t166034 = get(K_73223, NM(90), SITE(110749)); add(t166034, Value((num(({ const Value t166033[] = {Value(1.0)}; call(r_73228, undefined, t166033, uint32_t(1)); })) * 50.0))); });
{ double e_73235 = 2.0;
for (; (e_73235 >= 0.0); (e_73235 = (e_73235 - 1.0))) {
{
const Value t166037 = listOf(({ const Value t166036[] = {Value((num(t_73234) - (e_73235 * 0.19))), Value(12.0), Value(86.0), Value(5.0)}; call(G.lap_1551, undefined, t166036, uint32_t(4)); })); Value u_73236 = element(t166037, 0.0); Value off3_73237 = element(t166037, 1.0); Value h4_73238 = element(t166037, 2.0);
(void)({ Value t166042 = add(get(i_73224, NM(283), SITE(110750)), u_73236); double t166043 = ({ double t166039 = ({ double t166038 = (num(get(i_73224, NM(298), SITE(110751))) - 3.0); (t166038 - (e_73235 * 1.1)); }); (t166039 + (num(off3_73237) * 0.4)); }); Value t166044 = ({ Value t166040 = get(i_73224, NM(296), SITE(110752)); add(t166040, Value(e_73235)); }); double t166045 = (less(h4_73238, Value(0.0), 0) ? (-1.0) : 1.0); f3717(K_73223, t166042, Value(t166043), t166044, t166045, ({ double t166041 = ((num(t_73234) * 12.0) * 0.55); (t166041 + e_73235); }), T4_73225, true); });
}
} }
}
}
(void)({ const Value t166046 = P14_73226; ({ const Value t166047[] = {({ Arr* t166048 = array(2); t166048->push(listed({listed({Value((-110.0)), Value(1.0)}), listed({Value(110.0), Value(1.0)})})); spread(t166048, ({ const Value t166049[] = {P14_73226, Value((-110.0)), Value(110.0), Value(55.0), Value(0.0), Value(1.0)}; call(G.rows__2975, undefined, t166049, uint32_t(6)); })); Value{t166048}; }), w_73229, Value(1.1)}; invoke(t166046, NM(372), SITE(110753), t166047, uint32_t(3)); }); });
return undefined;
}
// function 95801
Value w12165(const Call& c) { (void)c;     Value __73475 = c[0]; Value e_73476 = c[1]; 
return listed({Value(((-66.0) + (num(e_73476) * 15.0))), Value((8.0 + (double(i32(num(e_73476)) & i32(1.0)) * 6.0)))});
}
// function 95878
Value w12171(const Call& c) { (void)c;   const Value K_73515 = c.fn->held_()[0]; const Value i_73516 = c.fn->held_()[1];  Value X_73532 = c[0]; 
return ({ const Value t166980 = get(K_73515, NM(287), SITE(111239)); ({ const Value t166981[] = {X_73532, Value((num(get(i_73516, NM(298), SITE(111240))) - 1.0))}; invoke(t166980, NM(6), SITE(111241), t166981, uint32_t(2)); }); });
}
// fire3 99883
Value w12458(const Call& c) { Globals& G = *now_; (void)c;     Value K_75116 = c[0]; Value P14_75117 = c[1]; Value a2_75118 = c[2]; Value s2_75119 = c[3]; 
Value n3_75120 = ({ const Value t171188[] = {Value(double(i32(num(s2_75119)) & i32(63.0))), Value(5.0), Value((num(get(K_75116, NM(90), SITE(113483))) * 4.0))}; call(G.noise_29, undefined, t171188, uint32_t(3)); });
Value n22_75121 = ({ const Value t171189[] = {Value(double(i32(num(s2_75119)) & i32(63.0))), Value(9.0), Value((num(get(K_75116, NM(90), SITE(113484))) * 5.0))}; call(G.noise_29, undefined, t171189, uint32_t(3)); }); double t_75122 = (0.06 * num(({ const Value t171190[] = {Value(double(i32(num(s2_75119)) & i32(63.0))), Value(2.0), Value((num(get(K_75116, NM(90), SITE(113485))) * 3.0))}; call(G.noise_29, undefined, t171190, uint32_t(3)); })));
(void)({ const Value t171191 = P14_75117; ({ const Value t171192[] = {listed({listed({Value((num(a2_75118) - 0.3)), Value(0.1)}), listed({Value((num(a2_75118) - 0.44)), Value(0.34), Value((num(a2_75118) - 0.2)), Value((0.56 + (0.12 * num(n22_75121))))}), listed({Value((num(a2_75118) - 0.2)), Value(0.4), Value((num(a2_75118) - 0.08)), Value(0.44)}), listed({Value((num(a2_75118) - 0.08)), Value(0.7), add(add(a2_75118, Value(0.04)), Value(t_75122)), Value((0.9 + (0.2 * num(n3_75120))))}), listed({add(a2_75118, Value(0.06)), Value(0.6), add(a2_75118, Value(0.16)), Value(0.46)}), listed({add(a2_75118, Value(0.24)), Value(0.5), add(a2_75118, Value(0.24)), Value((0.66 - (0.1 * num(n22_75121))))}), listed({add(a2_75118, Value(0.44)), Value(0.4), add(a2_75118, Value(0.3)), Value(0.1)})}), ({ const Value t171193 = K_75116; ({ const Value t171194[] = {listed({Value(244.0), Value(128.0), Value(50.0)}), Value(0.92)}; invoke(t171193, NM(359), SITE(113486), t171194, uint32_t(2)); }); }), Value(false)}; invoke(t171191, NM(596), SITE(113487), t171192, uint32_t(3)); }); });
(void)({ const Value t171195 = P14_75117; ({ const Value t171196[] = {listed({listed({Value((num(a2_75118) - 0.16)), Value(0.1)}), listed({Value((num(a2_75118) - 0.22)), Value(0.3), Value((num(a2_75118) - 0.02)), Value((0.5 + (0.1 * num(n3_75120))))}), listed({add(a2_75118, Value(0.2)), Value(0.32), add(a2_75118, Value(0.16)), Value(0.1)})}), ({ const Value t171197 = K_75116; ({ const Value t171198[] = {listed({Value(255.0), Value(214.0), Value(120.0)}), Value(0.95)}; invoke(t171197, NM(359), SITE(113488), t171198, uint32_t(2)); }); }), Value(false)}; invoke(t171195, NM(596), SITE(113489), t171196, uint32_t(3)); }); });
(void)({ const Value t171199 = P14_75117; ({ const Value t171200[] = {listed({listed({listed({Value((num(a2_75118) - 0.5)), Value(0.05)}), listed({add(a2_75118, Value(0.5)), Value(0.16)})}), listed({listed({Value((num(a2_75118) - 0.5)), Value(0.16)}), listed({add(a2_75118, Value(0.5)), Value(0.05)})})}), ({ const Value t171202 = ({ const Value t171201[] = {K_75116}; call(G.near6_1563, undefined, t171201, uint32_t(1)); }); ({ const Value t171203[] = {listed({Value(96.0), Value(72.0), Value(54.0)})}; call(t171202, undefined, t171203, uint32_t(1)); }); }), Value(Jmax(1.2, (0.12 * num(get(P14_75117, NM(361), SITE(113490))))))}; invoke(t171199, NM(372), SITE(113491), t171200, uint32_t(3)); }); });
(void)({ const Value t171204[] = {K_75116, ({ const Value t171205 = P14_75117; ({ const Value t171206[] = {a2_75118}; invoke(t171205, NM(300), SITE(113492), t171206, uint32_t(1)); }); }), ({ const Value t171207 = P14_75117; ({ const Value t171208[] = {Value(0.5)}; invoke(t171207, NM(367), SITE(113493), t171208, uint32_t(1)); }); }), Value(({ double t171209 = (3.0 + (0.5 * num(n3_75120))); (t171209 * num(get(P14_75117, NM(361), SITE(113494)))); })), listed({Value(255.0), Value(150.0), Value(70.0)}), Value((0.2 + (0.4 * num(({ const Value t171210[] = {K_75116}; call(G.eve_1652, undefined, t171210, uint32_t(1)); })))))}; call(G.glow_1567, undefined, t171204, uint32_t(6)); });
return undefined;
}
// solid2 99904
Value w12461(const Call& c) { Globals& G = *now_; (void)c;     Value K_75131 = c[0]; Value X_75132 = c[1]; 
Value w_75133 = get(K_75131, NM(308), SITE(113502)); Value R3_75134 = get(({ const Value t171227 = w_75133; ({ const Value t171228[] = {X_75132}; invoke(t171227, NM(6), SITE(113503), t171228, uint32_t(1)); }); }), NM(491), SITE(113504)); Value r_75135 = element(get(get(w_75133, NM(287), SITE(113505)), NM(507), SITE(113506)), R3_75134);
if (truthy(({ const Value t171230 = ({ const bool t171229 = !truthy(r_75135); t171229 ? Value(t171229) : get(r_75135, NM(529), SITE(113507)); }); truthy(t171230) ? t171230 : Value(less(get(r_75135, NM(516), SITE(113508)), Value(1.0), 1)); }))) {
return Value(false);
}
Value p_75136 = (truthy(get(r_75135, NM(2981), SITE(113512))) ? Value(1.0) : ({ const Value t171231 = get(r_75135, NM(2980), SITE(113509)); !t171231.none() ? t171231 : Value((truthy(get(r_75135, NM(290), SITE(113511))) ? 0.22 : (truthy(get(r_75135, NM(875), SITE(113510))) ? 0.62 : 0.34))); }));
return Value(less(({ const Value t171232[] = {get(w_75133, NM(296), SITE(113513)), Value(4801.0), Value(std::floor(((num(X_75132) / G.G10_3082) / 7.0)))}; call(G.hash_28, undefined, t171232, uint32_t(3)); }), p_75136, 0));
}
// step2 100122
Value w12477(const Call& c) { (void)c;     Value u_75209 = c[0]; 
return Value(((num(u_75209) / 0.72) * M_PI));
}
// ricework 100376
Value w12510(const Call& c) { Globals& G = *now_; (void)c;     Value K_75392 = c[0]; Value q2_75393 = c[1]; Value T4_75394 = c[2]; 
const Value t171910 = listOf(({ const Value t171908[] = {({ const Value t171909[] = {K_75392}; call(G.dayOf2_1640, undefined, t171909, uint32_t(1)); })}; call(G.crop2_1646, undefined, t171908, uint32_t(1)); })); Value k_75395 = element(t171910, 0.0); double dir_75396 = (less(({ const Value t171911 = T4_75394; ({ const Value t171912[] = {Value(1.0)}; invoke(t171911, NM(313), SITE(113893), t171912, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t171916 = listOf(({ const Value t171913[] = {get(K_75392, NM(90), SITE(113894)), Value(0.8), Value(44.0), Value((num(({ const Value t171914 = T4_75394; ({ const Value t171915[] = {Value(2.0)}; invoke(t171914, NM(313), SITE(113895), t171915, uint32_t(1)); }); })) * 44.0)), Value(5.0)}; call(G.way_1703, undefined, t171913, uint32_t(5)); })); Value u_75397 = element(t171916, 0.0); Value a2_75398 = element(t171916, 1.0); Value X_75399 = ({ Value t171917 = get(q2_75393, NM(283), SITE(113896)); add(t171917, Value((dir_75396 * num(u_75397)))); }); Value P14_75400 = ({ const Value t171918[] = {K_75392, ({ const Value t171919 = K_75392; ({ const Value t171920[] = {X_75399, get(q2_75393, NM(298), SITE(113897))}; invoke(t171919, NM(419), SITE(113898), t171920, uint32_t(2)); }); }), add(({ const Value t171921 = K_75392; ({ const Value t171922[] = {({ const Value t171923 = get(K_75392, NM(287), SITE(113899)); ({ const Value t171924[] = {X_75399, get(q2_75393, NM(298), SITE(113900))}; invoke(t171923, NM(6), SITE(113901), t171924, uint32_t(2)); }); }), get(q2_75393, NM(298), SITE(113902))}; invoke(t171921, NM(420), SITE(113903), t171922, uint32_t(2)); }); }), Value(1.0)), get(T4_75394, NM(361), SITE(113904)), get(T4_75394, NM(365), SITE(113905)), Value(dir_75396)}; call(G.pen4_1643, undefined, t171918, uint32_t(6)); }); Value f3_75401 = ({ const Value t171925[] = {K_75392}; call(G.near6_1563, undefined, t171925, uint32_t(1)); }); Value g_75402 = get(get(K_75392, NM(127), SITE(113906)), NM(72), SITE(113907));
(void)({ const double t171926 = 0.9; set(get(K_75392, NM(127), SITE(113908)), NM(147), Value(t171926), SITE(113909)); t171926; });
if ((equal(k_75395, TX(20)) || (equal(k_75395, TX(1766)) && less(({ const Value t171927[] = {K_75392}; call(G.dayOf2_1640, undefined, t171927, uint32_t(1)); }), Value(60.0), 1)))) {
{
{ double j_75403 = 0.0;
for (; (j_75403 < 2.0); (j_75403 = (j_75403 + 1.0))) {
(void)({ const Value t171929 = K_75392; ({ const Value t171930[] = {({ Value t171931 = get(q2_75393, NM(283), SITE(113910)); add(t171931, Value((j_75403 * 3.0))); }), get(q2_75393, NM(298), SITE(113911)), ({ Obj* t171932 = object(7); copyInto(t171932, ({ const Value t171933 = K_75392; ({ const Value t171934[] = {({ Value t171935 = get(q2_75393, NM(302), SITE(113912)); add(t171935, Value(j_75403)); })}; invoke(t171933, NM(466), SITE(113913), t171934, uint32_t(1)); }); })); t171932->put(NM(183), Value(2.0)); t171932->put(NM(168), TX(7942)); t171932->put(NM(94), TX(640)); t171932->put(NM(90), Value(({ double t171936 = (num(get(K_75392, NM(90), SITE(113914))) * 0.3); (t171936 + j_75403); }))); t171932->put(NM(121), Value((truthy(j_75403) ? 1.0 : (-1.0)))); t171932->put(NM(115), TX(7943)); Value{t171932}; })}; invoke(t171929, NM(312), SITE(113915), t171930, uint32_t(3)); }); });
} }
return undefined;
}
}
(void)({ Value t171938 = get(K_75392, NM(127), SITE(113916)); ({ const double t171937 = (num(g_75402) * num(a2_75398)); set(t171938, NM(72), Value(t171937), SITE(113917)); t171937; }); });
if ((equal(k_75395, TX(214)) || equal(k_75395, TX(13)))) {
{
(void)({ const Value t171939 = P14_75400; ({ const Value t171940[] = {Value((-0.5)), Value(0.5), Value(1.5), Value(0.5), ({ const Value t171941[] = {listed({Value(206.0), Value(70.0), Value(52.0)})}; call(f3_75401, undefined, t171941, uint32_t(1)); })}; invoke(t171939, NM(259), SITE(113918), t171940, uint32_t(5)); }); });
(void)({ const Value t171942 = P14_75400; ({ const Value t171943[] = {listed({listed({listed({Value(0.9), Value(1.0)}), listed({Value(1.1), Value(1.5)})})}), ({ const Value t171944[] = {listed({Value(60.0), Value(60.0), Value(64.0)})}; call(f3_75401, undefined, t171944, uint32_t(1)); }), Value(1.4)}; invoke(t171942, NM(372), SITE(113919), t171943, uint32_t(3)); }); });
(void)({ const Value t171945 = P14_75400; ({ const Value t171946[] = {Value(0.9), Value(0.42), Value(0.42), ({ const Value t171947[] = {listed({Value(50.0), Value(50.0), Value(52.0)})}; call(f3_75401, undefined, t171947, uint32_t(1)); })}; invoke(t171945, NM(130), SITE(113920), t171946, uint32_t(4)); }); });
(void)({ const Value t171948 = P14_75400; ({ const Value t171949[] = {Value((-0.2)), Value(0.42), Value(0.42), ({ const Value t171950[] = {listed({Value(50.0), Value(50.0), Value(52.0)})}; call(f3_75401, undefined, t171950, uint32_t(1)); })}; invoke(t171948, NM(130), SITE(113921), t171949, uint32_t(4)); }); });
(void)({ const Value t171951 = P14_75400; ({ const Value t171952[] = {listed({listed({Value((-1.4)), Value(0.3)}), listed({Value((-0.6)), Value(0.3)}), listed({Value((-0.5)), Value(1.4)}), listed({Value((-1.1)), Value(1.5)})}), ({ const Value t171953[] = {listed({Value(96.0), Value(140.0), Value(60.0)})}; call(f3_75401, undefined, t171953, uint32_t(1)); })}; invoke(t171951, NM(129), SITE(113922), t171952, uint32_t(2)); }); });
(void)({ const Value t171954 = get(K_75392, NM(127), SITE(113923)); invoke(t171954, NM(54), SITE(113924), nullptr, uint32_t(0)); });
(void)({ const Value t171955 = get(K_75392, NM(127), SITE(113925)); ({ const Value t171956[] = {Value(0.0), Value(((-0.5) * num(get(T4_75394, NM(361), SITE(113926)))))}; invoke(t171955, NM(120), SITE(113927), t171956, uint32_t(2)); }); });
(void)({ const Value t171957 = K_75392; ({ const Value t171958[] = {X_75399, get(q2_75393, NM(298), SITE(113928)), ({ Obj* t171959 = object(5); copyInto(t171959, ({ const Value t171960 = K_75392; ({ const Value t171961[] = {get(q2_75393, NM(302), SITE(113929))}; invoke(t171960, NM(466), SITE(113930), t171961, uint32_t(1)); }); })); t171959->put(NM(183), Value(2.0)); t171959->put(NM(168), TX(7942)); t171959->put(NM(94), TX(877)); t171959->put(NM(121), Value(dir_75396)); Value{t171959}; })}; invoke(t171957, NM(312), SITE(113931), t171958, uint32_t(3)); }); });
(void)({ const Value t171962 = get(K_75392, NM(127), SITE(113932)); invoke(t171962, NM(61), SITE(113933), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t171963 = P14_75400; ({ const Value t171964[] = {Value((-1.8)), Value(0.5), Value(3.0), Value(1.3), ({ const Value t171965[] = {listed({Value(210.0), Value(66.0), Value(50.0)})}; call(f3_75401, undefined, t171965, uint32_t(1)); })}; invoke(t171963, NM(259), SITE(113934), t171964, uint32_t(5)); }); });
(void)({ const Value t171966 = P14_75400; ({ const Value t171967[] = {Value((-1.6)), Value(1.8), Value(1.6), Value(0.6), ({ const Value t171968[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; call(f3_75401, undefined, t171968, uint32_t(1)); })}; invoke(t171966, NM(259), SITE(113935), t171967, uint32_t(5)); }); });
(void)({ const Value t171969 = P14_75400; ({ const Value t171970[] = {Value((-1.9)), Value(0.0), Value(2.9), Value(0.5), ({ const Value t171971[] = {listed({Value(48.0), Value(48.0), Value(50.0)})}; call(f3_75401, undefined, t171971, uint32_t(1)); })}; invoke(t171969, NM(259), SITE(113936), t171970, uint32_t(5)); }); });
(void)({ const Value t171972 = P14_75400; ({ const Value t171973[] = {listed({listed({Value(1.2), Value(0.1)}), listed({Value(2.2), Value(0.1)}), listed({Value(1.8), Value(0.9)}), listed({Value(1.2), Value(1.1)})}), ({ const Value t171974[] = {listed({Value(226.0), Value(190.0), Value(70.0)})}; call(f3_75401, undefined, t171974, uint32_t(1)); })}; invoke(t171972, NM(129), SITE(113937), t171973, uint32_t(2)); }); });
(void)({ const Value t171975 = P14_75400; ({ const Value t171976[] = {Value(0.3), Value(1.8), Value(0.9), Value(1.2), ({ const Value t171977[] = {listed({Value(90.0), Value(110.0), Value(124.0)})}; call(f3_75401, undefined, t171977, uint32_t(1)); })}; invoke(t171975, NM(259), SITE(113938), t171976, uint32_t(5)); }); });
(void)({ const Value t171978 = P14_75400; ({ const Value t171979[] = {listed({listed({listed({Value((-1.6)), Value(2.2)}), listed({Value((-2.6)), Value(2.9)})})}), ({ const Value t171980[] = {listed({Value(200.0), Value(200.0), Value(196.0)})}; call(f3_75401, undefined, t171980, uint32_t(1)); }), Value(2.0)}; invoke(t171978, NM(372), SITE(113939), t171979, uint32_t(3)); }); });
}
}
(void)({ const Value t171981 = g_75402; set(get(K_75392, NM(127), SITE(113940)), NM(72), t171981, SITE(113941)); t171981; });
return undefined;
}
// S13 101382
Value w12617(const Call& c) { (void)c;     Value w_76081 = c[0]; Value d_76082 = c[1]; Value h4_76083 = c[2]; Value at11_76084 = c[3]; Value m3_76085 = restArgs(c, 4); 
return made(SHAPE(1476), {listed({w_76081, d_76082, h4_76083}), at11_76084, m3_76085});
}
// alp 101634
Value w12647(const Call& c) { Globals& G = *now_; (void)c;     Value X_76195 = c[0]; Value z_76196 = c[1]; Value base9_76197 = c[2]; Value k_76198 = c[3]; Value sd_76199 = c[4]; 
Value n3_76200 = ({ const Value t173999[] = {sd_76199, k_76198, X_76195, Value(((num(z_76196) * 0.42) + 230.0)), Value(((num(z_76196) * 0.15) + 70.0)), Value(((num(z_76196) * 0.05) + 22.0))}; call(G.N34_3140, undefined, t173999, uint32_t(6)); }); double off3_76201 = Jmax(0.0, (num(z_76196) - 38.0)); Value open10_76202 = ({ const Value t174000[] = {z_76196, Value(function(w12648, "", 1, {sd_76199, X_76195}, 2))}; call(G.softly2_3155, undefined, t174000, uint32_t(2)); }); Value r_76203 = ({ const Value t174001[] = {sd_76199, add(k_76198, Value(100.0)), X_76195, Value(((num(z_76196) * 0.24) + 420.0))}; call(G.ribs2_3142, undefined, t174001, uint32_t(4)); });
if (less(z_76196, Value(60.0), 0)) {
return Value((num(base9_76197) - ((off3_76201 * 0.3) * num(open10_76202))));
}
Value hill_76204 = add(base9_76197, Value(((Jmin(off3_76201, 1000.0) * 0.5) * ({ double t174002 = (0.45 + (0.8 * num(r_76203))); (t174002 + (0.3 * num(n3_76200))); })))); double out7_76205 = (less(z_76196, Value(1500.0), 0) ? (num(base9_76197) - (Jmin((off3_76201 * 0.5), 260.0) * (0.8 + (0.4 * num(n3_76200))))) : ({ double t174005 = ({ double t174004 = ({ double t174003 = (num(base9_76197) - 260.0); (t174003 + (640.0 * num(r_76203))); }); (t174004 + (less(z_76196, Value(5000.0), 1) ? (260.0 * num(r_76203)) : 0.0)); }); (t174005 + (less(z_76196, Value(12000.0), 1) ? (500.0 * num(r_76203)) : 0.0)); }));
return Value(Jmax(1.0, num(({ const Value t174006[] = {hill_76204, Value(out7_76205), open10_76202}; call(G.mix_25, undefined, t174006, uint32_t(3)); }))));
}
// snow 101665
Value w12651(const Call& c) { Globals& G = *now_; (void)c;     Value d_76209 = c[0]; 
Value l_76210 = listed({listed({Value(0.0), Value(320.0)}), listed({Value(70.0), Value(330.0)}), listed({Value(105.0), Value(1300.0)}), listed({Value(150.0), Value(3000.0)}), listed({Value(200.0), Value(3900.0)}), listed({Value(268.0), Value(3700.0)}), listed({Value(290.0), Value(2700.0)}), listed({Value(320.0), Value(1700.0)}), listed({Value(345.0), Value(700.0)}), listed({Value(366.0), Value(320.0)})});
{ double i_76211 = 1.0;
for (; ({ double t174013 = i_76211; less(Value(t174013), lengthOf(l_76210, SITE(115052)), 0); }); (i_76211 = (i_76211 + 1.0))) {
if (less(d_76209, element(element(l_76210, i_76211), 0.0), 2)) {
return ({ const Value t174014[] = {element(element(l_76210, (i_76211 - 1.0)), 1.0), element(element(l_76210, i_76211), 1.0), Value(({ double t174016 = (num(d_76209) - num(element(element(l_76210, (i_76211 - 1.0)), 0.0))); (t174016 / ({ Value t174015 = element(element(l_76210, i_76211), 0.0); (num(t174015) - num(element(element(l_76210, (i_76211 - 1.0)), 0.0))); })); }))}; call(G.mix_25, undefined, t174014, uint32_t(3)); });
}
} }
return Value(320.0);
}
// turnOf2 103768
Value w12740(const Call& c) { (void)c;     Value a2_76534 = c[0]; Value t174784 = c[1]; if (t174784.undef()) t174784 = Value(0.0); Value pitch_76535 = t174784; Value t174785 = c[2]; if (t174785.undef()) t174785 = Value(0.0); Value roll4_76536 = t174785; 
double ca_76537 = std::cos(num(a2_76534)); double sa_76538 = std::sin(num(a2_76534)); double cp_76539 = std::cos(num(pitch_76535)); double sp_76540 = std::sin(num(pitch_76535)); double cr_76541 = std::cos(num(roll4_76536)); double sr_76542 = std::sin(num(roll4_76536));
Value f3_76543 = listed({Value((sa_76538 * cp_76539)), Value(sp_76540), Value(((-ca_76537) * cp_76539))}); Value x02_76544 = listed({Value(ca_76537), Value(0.0), Value(sa_76538)}); Value y02_76545 = listed({Value(((-sa_76538) * sp_76540)), Value(cp_76539), Value((ca_76537 * sp_76540))}); Value x_76546 = ({ const Value t174786 = x02_76544; ({ const Value t174787[] = {Value(function(w12741, "", 2, {Value(cr_76541), y02_76545, Value(sr_76542)}, 2))}; invoke(t174786, NM(41), SITE(115756), t174787, uint32_t(1)); }); }); Value y_76547 = ({ const Value t174788 = y02_76545; ({ const Value t174789[] = {Value(function(w12742, "", 2, {Value(cr_76541), x02_76544, Value(sr_76542)}, 2))}; invoke(t174788, NM(41), SITE(115757), t174789, uint32_t(1)); }); });
return ({ const Value t174790[] = {({ Arr* t174791 = array(12); spread(t174791, x_76546); t174791->push(Value(0.0)); spread(t174791, y_76547); t174791->push(Value(0.0)); t174791->push(Value((-num(element(f3_76543, 0.0))))); t174791->push(Value((-num(element(f3_76543, 1.0))))); t174791->push(Value((-num(element(f3_76543, 2.0))))); t174791->push(Value(0.0)); t174791->push(Value(0.0)); t174791->push(Value(0.0)); t174791->push(Value(0.0)); t174791->push(Value(1.0)); Value{t174791}; })}; construct(global(NM(624), SITE(115758)), t174790, uint32_t(1)); });
}
// back 104177
Value w12779(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76683 = c[0]; 
(void)({ const Value t175087[] = {P14_76683, TX(8047)}; call(G.line5_3227, undefined, t175087, uint32_t(2)); });
(void)({ const Value t175088 = P14_76683; ({ const Value t175089[] = {({ const Value t175090[] = {Value(71.0), Value(31.0), Value(89.0), Value(33.0), Value(3.0)}; call(G.pan_3206, undefined, t175090, uint32_t(5)); }), TX(1427), Value(0.8)}; invoke(t175088, NM(101), SITE(115841), t175089, uint32_t(3)); }); });
(void)({ const Value t175091 = P14_76683; ({ const Value t175092[] = {({ const Value t175093[] = {Value((-20.0)), Value(89.6), Value(20.0), Value(92.0), Value(1.0)}; call(G.bx_3204, undefined, t175093, uint32_t(5)); }), TX(2304)}; invoke(t175091, NM(101), SITE(115842), t175092, uint32_t(2)); }); });
(void)({ const Value t175094[] = {P14_76683, listed({listed({Value(74.0), Value(86.0)}), listed({Value(89.0), Value(86.0)}), listed({Value(87.0), Value(115.0)}), listed({Value(75.0), Value(119.0)})}), TX(8048), Value(true), Value(2.4)}; call(G.lam_5873, undefined, t175094, uint32_t(5)); });
(void)({ const Value t175095 = P14_76683; ({ const Value t175096[] = {({ const Value t175097[] = {Value(35.0), Value(40.0), Value(44.0), Value(44.0), Value(3.0)}; call(G.pan_3206, undefined, t175097, uint32_t(5)); }), TX(2317), Value(0.75)}; invoke(t175095, NM(101), SITE(115843), t175096, uint32_t(3)); }); });
(void)({ const Value t175098 = P14_76683; ({ const Value t175099[] = {({ const Value t175100[] = {Value(62.0), Value(47.0), Value(78.0), Value(50.4), Value(1.0)}; call(G.bx_3204, undefined, t175100, uint32_t(5)); }), TX(8043)}; invoke(t175098, NM(343), SITE(115844), t175099, uint32_t(2)); }); });
(void)({ const Value t175101 = P14_76683; ({ const Value t175102[] = {TX(1432), ({ const Value t175103[] = {Value((-11.0)), Value(159.4), Value(11.0), Value(161.6), Value(1.0)}; call(G.bx_3204, undefined, t175103, uint32_t(5)); })}; invoke(t175101, NM(383), SITE(115845), t175102, uint32_t(2)); }); });
return undefined;
}
// bigear 104598
Value w12813(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76760 = c[0]; Value x_76761 = c[1]; Value y_76762 = c[2]; Value w_76763 = c[3]; Value h4_76764 = c[4]; Value back4_76765 = c[5]; Value t175464 = c[6]; if (t175464.undef()) t175464 = Value(6.0); Value arm3_76766 = t175464; 
(void)({ const Value t175465 = P14_76760; ({ const Value t175466[] = {glue({TX(2295), Value((num(x_76761) - 6.0)), TX(25), add(y_76762, Value((num(h4_76764) * 0.42))), TX(2296), add(add(x_76761, arm3_76766), Value(3.0)), TX(25), add(y_76762, Value((num(h4_76764) * 0.42)))}), Value(2.6), TX(2304), Value(1.0)}; invoke(t175465, NM(1710), SITE(115954), t175466, uint32_t(4)); }); });
(void)({ const Value t175467 = P14_76760; ({ const Value t175468[] = {glue({TX(2295), Value((num(x_76761) - 6.0)), TX(25), Value((num(y_76762) - (num(h4_76764) * 0.42))), TX(2296), add(add(x_76761, arm3_76766), Value(3.0)), TX(25), Value((num(y_76762) - (num(h4_76764) * 0.4)))}), Value(2.2), TX(2304), Value(1.0)}; invoke(t175467, NM(1710), SITE(115955), t175468, uint32_t(4)); }); });
Value d_76767 = ({ const Value t175469[] = {add(x_76761, arm3_76766), Value((num(y_76762) - (num(h4_76764) / 2.0))), add(add(x_76761, arm3_76766), w_76763), add(y_76762, Value((num(h4_76764) / 2.0))), Value(4.0)}; call(G.bx_3204, undefined, t175469, uint32_t(5)); });
(void)({ const Value t175470 = P14_76760; ({ const Value t175471[] = {d_76767, TX(2304)}; invoke(t175470, NM(343), SITE(115956), t175471, uint32_t(2)); }); });
if (truthy(back4_76765)) {
{
(void)({ const Value t175472 = P14_76760; ({ const Value t175473[] = {({ const Value t175474[] = {add(add(x_76761, arm3_76766), Value(2.0)), Value((num(y_76762) - (num(h4_76764) * 0.12))), Value((num(add(add(x_76761, arm3_76766), w_76763)) - 2.0)), Value((num(add(y_76762, Value((num(h4_76764) / 2.0)))) - 2.4)), Value(2.0)}; call(G.bx_3204, undefined, t175474, uint32_t(5)); }), Value((num(y_76762) - (num(h4_76764) * 0.12))), add(y_76762, Value((num(h4_76764) / 2.0))), listed({listed({Value(0.0), listed({Value(72.0), Value(80.0), Value(84.0)})}), listed({Value(1.0), listed({Value(126.0), Value(140.0), Value(148.0)})})})}; invoke(t175472, NM(1711), SITE(115957), t175473, uint32_t(4)); }); });
(void)({ const Value t175475 = P14_76760; ({ const Value t175476[] = {({ const Value t175477[] = {add(add(x_76761, arm3_76766), Value(2.0)), Value(((num(y_76762) - (num(h4_76764) / 2.0)) + 2.4)), Value((num(add(add(x_76761, arm3_76766), w_76763)) - 2.0)), Value((num(y_76762) - (num(h4_76764) * 0.16))), Value(2.0)}; call(G.bx_3204, undefined, t175477, uint32_t(5)); }), Value((num(y_76762) - (num(h4_76764) / 2.0))), Value((num(y_76762) - (num(h4_76764) * 0.16))), listed({listed({Value(0.0), listed({Value(72.0), Value(80.0), Value(84.0)})}), listed({Value(1.0), listed({Value(110.0), Value(122.0), Value(130.0)})})})}; invoke(t175475, NM(1711), SITE(115958), t175476, uint32_t(4)); }); });
}
} else {
(void)({ const Value t175478 = P14_76760; ({ const Value t175479[] = {d_76767, Value((num(y_76762) - (num(h4_76764) / 2.0))), add(y_76762, Value((num(h4_76764) / 2.0))), listed({listed({Value(0.0), TX(1435), Value(0.4)}), listed({Value(0.7), TX(1578), Value(0.0)}), listed({Value(1.0), TX(1578), Value(0.16)})})}; invoke(t175478, NM(1711), SITE(115959), t175479, uint32_t(4)); }); });
}
return undefined;
}
// back 106664
Value w12967(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77112 = c[0]; 
(void)({ const Value t177670 = P14_77112; ({ const Value t177671[] = {({ const Value t177672[] = {Value(0.0), Value(236.0), Value(46.0), Value(52.0)}; call(G.ov_3205, undefined, t177672, uint32_t(4)); }), Value(1.0), TX(2299), Value(0.5)}; invoke(t177670, NM(330), SITE(116572), t177671, uint32_t(4)); }); });
(void)({ const Value t177673 = P14_77112; ({ const Value t177674[] = {({ const Value t177675[] = {Value(0.0), Value(236.0), Value(38.0), Value(44.0)}; call(G.ov_3205, undefined, t177675, uint32_t(4)); }), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t177673, NM(101), SITE(116573), t177674, uint32_t(2)); }); });
Value f3_77113 = ({ const Value t177676[] = {listed({Value((-36.0)), Value(262.0), Value(3.0)}), listed({Value(36.0), Value(262.0), Value(3.0)}), listed({Value(56.0), Value(340.0), Value(4.0)}), listed({Value((-56.0)), Value(340.0), Value(4.0)})}; call(G.pp_3203, undefined, t177676, uint32_t(4)); });
(void)({ const Value t177677 = P14_77112; ({ const Value t177678[] = {f3_77113, TX(2318)}; invoke(t177677, NM(101), SITE(116574), t177678, uint32_t(2)); }); });
(void)({ const Value t177679 = P14_77112; ({ const Value t177680[] = {f3_77113, Value(262.0), Value(340.0), listed({listed({Value(0.0), TX(1435), Value(0.5)}), listed({Value(1.0), TX(1578), Value(0.16)})})}; invoke(t177679, NM(362), SITE(116575), t177680, uint32_t(4)); }); });
(void)({ const Value t177681 = P14_77112; ({ const Value t177682[] = {f3_77113, Value(0.8), TX(1435), Value(0.7)}; invoke(t177681, NM(330), SITE(116576), t177682, uint32_t(4)); }); });
(void)({ const Value t177683 = P14_77112; ({ const Value t177684[] = {({ const Value t177685[] = {Value((-58.0)), Value(336.0), Value(58.0), Value(344.0), Value(2.0)}; call(G.bx_3204, undefined, t177685, uint32_t(5)); }), TX(2317)}; invoke(t177683, NM(101), SITE(116577), t177684, uint32_t(2)); }); });
(void)({ const Value t177686 = P14_77112; ({ const Value t177687[] = {TX(8210), Value(6.0), TX(2349), Value(1.0)}; invoke(t177686, NM(1710), SITE(116578), t177687, uint32_t(4)); }); });
(void)({ const Value t177688 = P14_77112; ({ const Value t177689[] = {TX(8210), Value(0.8), TX(1435), Value(0.5)}; invoke(t177688, NM(1710), SITE(116579), t177689, uint32_t(4)); }); });
(void)({ const Value t177690 = P14_77112; ({ const Value t177691[] = {TX(8211), Value(4.0), TX(2349), Value(1.0)}; invoke(t177690, NM(1710), SITE(116580), t177691, uint32_t(4)); }); });
Value g_77114 = ({ const Value t177692[] = {listed({Value((-24.0)), Value(150.0), Value(2.0)}), listed({Value(24.0), Value(150.0), Value(2.0)}), listed({Value(40.0), Value(222.0), Value(3.0)}), listed({Value((-40.0)), Value(222.0), Value(3.0)})}; call(G.pp_3203, undefined, t177692, uint32_t(4)); });
(void)({ const Value t177693 = P14_77112; ({ const Value t177694[] = {g_77114, TX(2317)}; invoke(t177693, NM(101), SITE(116581), t177694, uint32_t(2)); }); });
(void)({ const Value t177695 = P14_77112; ({ const Value t177696[] = {g_77114, Value(150.0), Value(222.0), listed({listed({Value(0.0), TX(1435), Value(0.5)}), listed({Value(1.0), TX(1435), Value(0.05)})})}; invoke(t177695, NM(362), SITE(116582), t177696, uint32_t(4)); }); });
(void)({ const Value t177697 = P14_77112; ({ const Value t177698[] = {g_77114, Value(0.8), TX(1435), Value(0.7)}; invoke(t177697, NM(330), SITE(116583), t177698, uint32_t(4)); }); });
Value h4_77115 = ({ const Value t177699[] = {listed({Value((-16.0)), Value(92.0), Value(6.0)}), listed({Value(16.0), Value(92.0), Value(6.0)}), listed({Value(22.0), Value(156.0), Value(3.0)}), listed({Value((-22.0)), Value(156.0), Value(3.0)})}; call(G.pp_3203, undefined, t177699, uint32_t(4)); });
(void)({ const Value t177700 = P14_77112; ({ const Value t177701[] = {h4_77115, TX(2318)}; invoke(t177700, NM(101), SITE(116584), t177701, uint32_t(2)); }); });
(void)({ const Value t177702 = P14_77112; ({ const Value t177703[] = {h4_77115, Value(92.0), Value(156.0), listed({listed({Value(0.0), TX(1435), Value(0.4)}), listed({Value(1.0), TX(1578), Value(0.14)})})}; invoke(t177702, NM(362), SITE(116585), t177703, uint32_t(4)); }); });
(void)({ const Value t177704 = P14_77112; ({ const Value t177705[] = {h4_77115, Value(0.8), TX(1435), Value(0.7)}; invoke(t177704, NM(330), SITE(116586), t177705, uint32_t(4)); }); });
(void)({ const Value t177706[] = {P14_77112, Value(88.0), Value(110.0), Value(112.0), Value(256.0), Value(7.0), TX(2317)}; call(G.rungs_3248, undefined, t177706, uint32_t(7)); });
(void)f4090(P14_77112, 98.0, made(SHAPE(1885), {TX(2315), Value((-40.0)), listed({Value(54.0), Value(96.0), Value(74.0)})}));
return undefined;
}
// over 107061
Value w13003(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77203 = c[0]; Value back4_77204 = c[1]; 
if (!truthy(back4_77204)) {
return undefined;
}
for (Walk t178098(listed({Value(34.0)})); t178098.next();) { Value x_77205 = t178098.now();
{
(void)({ const Value t178099 = P14_77203; ({ const Value t178100[] = {glue({TX(2295), x_77205, TX(8229), x_77205, TX(8230)}), Value(3.0), TX(2336), Value(1.0)}; invoke(t178099, NM(1710), SITE(116707), t178100, uint32_t(4)); }); });
(void)({ const Value t178101 = P14_77203; ({ const Value t178102[] = {glue({TX(2295), add(x_77205, Value(1.0)), TX(8229), add(x_77205, Value(1.0)), TX(8230)}), Value(0.8), TX(1435), Value(0.4)}; invoke(t178101, NM(1710), SITE(116708), t178102, uint32_t(4)); }); });
}
}
(void)({ const Value t178103 = P14_77203; ({ const Value t178104[] = {({ const Value t178105[] = {Value((-86.0)), Value(78.0), Value(86.0), Value(83.0), Value(1.0)}; call(G.bx_3204, undefined, t178105, uint32_t(5)); }), TX(2336)}; invoke(t178103, NM(101), SITE(116709), t178104, uint32_t(2)); }); });
(void)({ const Value t178106 = P14_77203; ({ const Value t178107[] = {({ const Value t178108[] = {Value((-84.0)), Value(88.0), Value(84.0), Value(92.0), Value(1.0)}; call(G.bx_3204, undefined, t178108, uint32_t(5)); }), TX(2318)}; invoke(t178106, NM(101), SITE(116710), t178107, uint32_t(2)); }); });
for (Walk t178109(listed({listed({Value(7.0), Value(90.0), listed({Value(150.0), Value(50.0), Value(42.0)})}), listed({Value((-5.0)), Value(85.0), listed({Value(52.0), Value(92.0), Value(136.0)})})})); t178109.next();) { const Value t178110 = listOf(t178109.now()); Value dx_77206 = element(t178110, 0.0); Value y_77207 = element(t178110, 1.0); Value c2_77208 = element(t178110, 2.0);
{
for (Walk t178111(listed({add(Value((-52.0)), dx_77206), add(Value(52.0), dx_77206)})); t178111.next();) { Value x_77210 = t178111.now();
{
(void)({ const Value t178112 = P14_77203; ({ const Value t178113[] = {({ const Value t178114[] = {x_77210, add(y_77207, Value(33.0)), Value(32.0)}; call(G.ov_3205, undefined, t178114, uint32_t(3)); }), Value(2.4), TX(2338), Value(1.0)}; invoke(t178112, NM(330), SITE(116711), t178113, uint32_t(4)); }); });
(void)({ const Value t178115 = P14_77203; ({ const Value t178116[] = {({ const Value t178117[] = {x_77210, add(y_77207, Value(33.0)), Value(29.6)}; call(G.ov_3205, undefined, t178117, uint32_t(3)); }), Value(0.8), TX(2336), Value(0.7)}; invoke(t178115, NM(330), SITE(116712), t178116, uint32_t(4)); }); });
(void)({ const Value t178118 = P14_77203; ({ const Value t178119[] = {({ const Value t178120[] = {x_77210, add(y_77207, Value(33.0)), Value(2.6)}; call(G.ov_3205, undefined, t178120, uint32_t(3)); }), TX(2317)}; invoke(t178118, NM(101), SITE(116713), t178119, uint32_t(2)); }); });
{ double i_77211 = 0.0;
for (; (i_77211 < 9.0); (i_77211 = (i_77211 + 1.0))) {
(void)({ const Value t178122 = P14_77203; ({ const Value t178123[] = {glue({TX(2295), x_77210, TX(25), add(y_77207, Value(33.0)), TX(2296), ({ const Value t178124[] = {add(x_77210, Value((29.0 * std::cos((i_77211 * 0.698)))))}; call(G.N4_3201, undefined, t178124, uint32_t(1)); }), TX(25), ({ const Value t178125[] = {({ Value t178126 = add(y_77207, Value(33.0)); add(t178126, Value((29.0 * std::sin((i_77211 * 0.698))))); })}; call(G.N4_3201, undefined, t178125, uint32_t(1)); })}), Value(0.25), TX(2336), Value(0.5)}; invoke(t178122, NM(330), SITE(116714), t178123, uint32_t(4)); }); });
} }
}
}
Value L2_77209 = Value(function(w13004, "L2", 0, {P14_77203, dx_77206, y_77207, c2_77208}, 2));
(void)({ const Value t178127[] = {listed({Value((-52.0)), Value(33.0)}), listed({Value((-10.0)), Value(30.0)}), listed({Value((-20.0)), Value(74.0)}), listed({Value((-52.0)), Value(33.0)})}; call(L2_77209, undefined, t178127, uint32_t(4)); });
(void)({ const Value t178128[] = {listed({Value((-10.0)), Value(30.0)}), listed({Value(34.0), Value(78.0)}), listed({Value((-18.0)), Value(72.0)})}; call(L2_77209, undefined, t178128, uint32_t(3)); });
(void)({ const Value t178129[] = {listed({Value(52.0), Value(33.0)}), listed({Value(38.0), Value(70.0)}), listed({Value(33.0), Value(86.0)})}; call(L2_77209, undefined, t178129, uint32_t(3)); });
(void)({ const Value t178130 = P14_77203; ({ const Value t178131[] = {glue({TX(2295), add(Value(33.0), dx_77206), TX(25), add(y_77207, Value(86.0)), TX(2296), add(Value(42.0), dx_77206), TX(25), add(y_77207, Value(90.0))}), Value(2.4), TX(2304), Value(1.0)}; invoke(t178130, NM(330), SITE(116715), t178131, uint32_t(4)); }); });
(void)({ const Value t178132 = P14_77203; ({ const Value t178133[] = {({ const Value t178134[] = {add(Value((-31.0)), dx_77206), add(y_77207, Value(78.0)), add(Value((-12.0)), dx_77206), add(y_77207, Value(82.0)), Value(1.6)}; call(G.bx_3204, undefined, t178134, uint32_t(5)); }), TX(2304)}; invoke(t178132, NM(101), SITE(116716), t178133, uint32_t(2)); }); });
(void)({ const Value t178135 = P14_77203; ({ const Value t178136[] = {glue({TX(2295), add(Value((-20.0)), dx_77206), TX(25), add(y_77207, Value(74.0)), TX(2296), add(Value((-21.0)), dx_77206), TX(25), add(y_77207, Value(79.0))}), Value(2.2), TX(2336), Value(1.0)}; invoke(t178135, NM(330), SITE(116717), t178136, uint32_t(4)); }); });
(void)({ const Value t178137 = P14_77203; ({ const Value t178138[] = {({ const Value t178139[] = {add(Value((-10.0)), dx_77206), add(y_77207, Value(30.0)), Value(8.0)}; call(G.ov_3205, undefined, t178139, uint32_t(3)); }), Value(2.0), TX(2317), Value(1.0)}; invoke(t178137, NM(330), SITE(116718), t178138, uint32_t(4)); }); });
}
}
(void)f4095(P14_77203);
return undefined;
}
// first 107318
Value w13021(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77243 = c[0]; Value back4_77244 = c[1]; 
(void)({ const Value t178406 = P14_77243; ({ const Value t178407[] = {Value(112.0), Value(36.0), Value(20.0)}; invoke(t178406, NM(650), SITE(116802), t178407, uint32_t(3)); }); });
(void)({ const Value t178408 = P14_77243; ({ const Value t178409[] = {({ const Value t178410[] = {Value(98.0), Value(76.0), Value(125.0), Value(81.0), Value(3.0)}; call(G.bx_3204, undefined, t178410, uint32_t(5)); }), TX(2336)}; invoke(t178408, NM(343), SITE(116803), t178409, uint32_t(2)); }); });
(void)({ const Value t178411 = P14_77243; ({ const Value t178412[] = {({ const Value t178413[] = {Value(98.0), Value(60.0), Value(102.0), Value(78.0), Value(1.0)}; call(G.bx_3204, undefined, t178413, uint32_t(5)); }), TX(2336)}; invoke(t178411, NM(343), SITE(116804), t178412, uint32_t(2)); }); });
(void)({ const Value t178414 = P14_77243; ({ const Value t178415[] = {({ const Value t178416[] = {Value((-108.0)), Value(36.0), Value(108.0), Value(44.0), Value(2.0)}; call(G.bx_3204, undefined, t178416, uint32_t(5)); }), TX(2336)}; invoke(t178414, NM(101), SITE(116805), t178415, uint32_t(2)); }); });
(void)({ const Value t178417 = P14_77243; ({ const Value t178418[] = {({ const Value t178419[] = {Value((-108.0)), Value(36.0), Value(108.0), Value(44.0), Value(2.0)}; call(G.bx_3204, undefined, t178419, uint32_t(5)); }), Value(36.0), Value(44.0), listed({listed({Value(0.0), TX(1435), Value(0.5)}), listed({Value(1.0), TX(1578), Value(0.2)})})}; invoke(t178417, NM(362), SITE(116806), t178418, uint32_t(4)); }); });
(void)({ const Value t178420 = P14_77243; ({ const Value t178421[] = {({ const Value t178422[] = {listed({Value(44.0), Value(42.0), Value(1.0)}), listed({Value(52.0), Value(42.0), Value(1.0)}), listed({Value(84.0), Value(104.0), Value(1.0)}), listed({Value(76.0), Value(104.0), Value(1.0)})}; call(G.pp_3203, undefined, t178422, uint32_t(4)); }), TX(2318)}; invoke(t178420, NM(343), SITE(116807), t178421, uint32_t(2)); }); });
(void)({ const Value t178423 = P14_77243; ({ const Value t178424[] = {({ const Value t178425[] = {Value(66.0), Value(180.0), Value(70.0), Value(286.0)}; call(G.bx_3204, undefined, t178425, uint32_t(4)); }), TX(2336)}; invoke(t178423, NM(343), SITE(116808), t178424, uint32_t(2)); }); });
(void)({ const Value t178426 = P14_77243; ({ const Value t178427[] = {TX(8249), Value(0.9), TX(1435), Value(0.4)}; invoke(t178426, NM(1710), SITE(116809), t178427, uint32_t(4)); }); });
Value t_77245 = ({ const Value t178428[] = {Value(284.0), Value(92.0), Value(297.0), Value(86.0), Value(5.0), Value(0.0), Value(1.2)}; call(G.pan_3206, undefined, t178428, uint32_t(7)); });
(void)({ const Value t178429 = P14_77243; ({ const Value t178430[] = {t_77245, TX(1368)}; invoke(t178429, NM(101), SITE(116810), t178430, uint32_t(2)); }); });
(void)({ const Value t178431 = P14_77243; ({ const Value t178432[] = {t_77245, Value(284.0), Value(299.0), listed({listed({Value(0.0), TX(1435), Value(0.4)}), listed({Value(1.0), TX(1578), Value(0.2)})})}; invoke(t178431, NM(362), SITE(116811), t178432, uint32_t(4)); }); });
(void)({ const Value t178433 = P14_77243; ({ const Value t178434[] = {t_77245, Value(0.5), TX(2299), Value(0.6)}; invoke(t178433, NM(330), SITE(116812), t178434, uint32_t(4)); }); });
Value c2_77246 = ({ const Value t178435[] = {listed({Value((-34.0)), Value(180.0), Value(3.0)}), listed({Value(34.0), Value(180.0), Value(3.0)}), listed({Value(30.0), Value(238.0), Value(5.0)}), listed({Value((-30.0)), Value(238.0), Value(5.0)})}; call(G.pp_3203, undefined, t178435, uint32_t(4)); });
(void)({ const Value t178436 = P14_77243; ({ const Value t178437[] = {c2_77246, TX(1368)}; invoke(t178436, NM(101), SITE(116813), t178437, uint32_t(2)); }); });
(void)({ const Value t178438 = P14_77243; ({ const Value t178439[] = {c2_77246, Value(180.0), Value(238.0), listed({listed({Value(0.0), TX(1435), Value(0.35)}), listed({Value(1.0), TX(1435), Value(0.0)})})}; invoke(t178438, NM(362), SITE(116814), t178439, uint32_t(4)); }); });
(void)({ const Value t178440 = P14_77243; ({ const Value t178441[] = {c2_77246, Value(0.5), TX(2299), Value(0.6)}; invoke(t178440, NM(330), SITE(116815), t178441, uint32_t(4)); }); });
(void)({ const Value t178442 = P14_77243; ({ const Value t178443[] = {({ const Value t178444[] = {Value(214.0), Value(27.0), Value(250.0), Value(23.0), Value(5.0)}; call(G.pan_3206, undefined, t178444, uint32_t(5)); }), G.SKY3_3214, Value(0.85)}; invoke(t178442, NM(101), SITE(116816), t178443, uint32_t(3)); }); });
(void)({ const Value t178445 = P14_77243; ({ const Value t178446[] = {({ const Value t178447[] = {Value(214.0), Value(27.0), Value(250.0), Value(23.0), Value(5.0)}; call(G.pan_3206, undefined, t178447, uint32_t(5)); }), Value(1.2), TX(2304), Value(0.9)}; invoke(t178445, NM(330), SITE(116817), t178446, uint32_t(4)); }); });
if (truthy(back4_77244)) {
{
(void)({ const Value t178448 = P14_77243; ({ const Value t178449[] = {({ const Value t178450[] = {Value((-30.0)), Value(180.0), Value(30.0), Value(216.0), Value(5.0)}; call(G.bx_3204, undefined, t178450, uint32_t(5)); }), listed({Value(206.0), Value(200.0), Value(186.0)})}; invoke(t178448, NM(101), SITE(116818), t178449, uint32_t(2)); }); });
(void)({ const Value t178451 = P14_77243; ({ const Value t178452[] = {({ const Value t178453[] = {Value((-30.0)), Value(180.0), Value(30.0), Value(216.0), Value(5.0)}; call(G.bx_3204, undefined, t178453, uint32_t(5)); }), Value(0.5), TX(1435), Value(0.5)}; invoke(t178451, NM(330), SITE(116819), t178452, uint32_t(4)); }); });
}
}
for (Walk t178454(listed({Value((-60.0)), Value((-20.0)), Value(20.0), Value(60.0)})); t178454.next();) { Value x_77247 = t178454.now();
(void)({ const Value t178455 = P14_77243; ({ const Value t178456[] = {glue({TX(2295), x_77247, TX(8250), Value((num(x_77247) * 1.3)), TX(8251)}), Value(2.0), TX(2304), Value(1.0)}; invoke(t178455, NM(330), SITE(116820), t178456, uint32_t(4)); }); });
}
return undefined;
}
// arm 107443
Value w13029(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77273 = c[0]; Value s2_77274 = c[1]; Value e_77275 = c[2]; Value h4_77276 = c[3]; Value col_77277 = c[4]; Value t178549 = c[5]; if (t178549.undef()) t178549 = Value(10.0); Value w_77278 = t178549; Value t178550 = c[6]; if (t178550.undef()) t178550 = TX(2304); Value glove_77279 = t178550; 
(void)({ const Value t178551 = P14_77273; ({ const Value t178552[] = {glue({TX(2295), element(s2_77274, 0.0), TX(25), element(s2_77274, 1.0), TX(2296), element(e_77275, 0.0), TX(25), element(e_77275, 1.0), TX(2296), element(h4_77276, 0.0), TX(25), element(h4_77276, 1.0)}), w_77278, col_77277, Value(1.0)}; invoke(t178551, NM(1710), SITE(116853), t178552, uint32_t(4)); }); });
(void)({ const Value t178553 = P14_77273; ({ const Value t178554[] = {glue({TX(2295), ({ Value t178555 = element(s2_77274, 0.0); add(t178555, Value((num(w_77278) * 0.2))); }), TX(25), Value((num(element(s2_77274, 1.0)) - 1.0)), TX(2296), ({ Value t178556 = element(e_77275, 0.0); add(t178556, Value((num(w_77278) * 0.2))); }), TX(25), Value((num(element(e_77275, 1.0)) - 1.0)), TX(2296), element(h4_77276, 0.0), TX(25), Value(({ Value t178557 = element(h4_77276, 1.0); (num(t178557) - (num(w_77278) * 0.3)); }))}), Value((num(w_77278) * 0.3)), TX(1435), Value(0.22)}; invoke(t178553, NM(1710), SITE(116854), t178554, uint32_t(4)); }); });
(void)({ const Value t178558 = P14_77273; ({ const Value t178559[] = {({ const Value t178560[] = {element(h4_77276, 0.0), element(h4_77276, 1.0), Value((num(w_77278) * 0.5)), Value((num(w_77278) * 0.46))}; call(G.ov_3205, undefined, t178560, uint32_t(4)); }), glove_77279}; invoke(t178558, NM(343), SITE(116855), t178559, uint32_t(2)); }); });
return undefined;
}
// moonface 108246
Value w13079(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77417 = c[0]; Value w_77418 = c[1]; Value v_77419 = c[2]; Value y_77420 = c[3]; Value foot7_77421 = c[4]; 
(void)f4073(P14_77417, v_77419, TX(35), made(SHAPE(1893), {Value((num(element(v_77419, 1.0)) * 0.5)), ({ const Value t179583[] = {element(v_77419, 0.0), element(v_77419, 2.0), Value(0.48)}; call(G.I_3202, undefined, t179583, uint32_t(3)); }), Value(1.25), Value(0.0), Value(3.4)}));
(void)({ const Value t179584 = P14_77417; ({ const Value t179585[] = {({ const Value t179586[] = {Value((num(element(v_77419, 1.0)) * 0.2)), Value((num(element(v_77419, 2.0)) - 14.0)), Value(((num(element(v_77419, 1.0)) * 0.2) + 22.0)), Value((num(element(v_77419, 2.0)) - 9.0)), Value(1.0)}; call(G.bx_3204, undefined, t179586, uint32_t(5)); }), TX(1435), Value(0.5)}; invoke(t179584, NM(343), SITE(117206), t179585, uint32_t(3)); }); });
Value d_77422 = ({ const Value t179587[] = {y_77420, Value((num(w_77418) - 14.0)), add(y_77420, Value(15.0)), Value((num(w_77418) - 11.0)), Value(6.0)}; call(G.pan_3206, undefined, t179587, uint32_t(5)); });
(void)({ const Value t179588 = P14_77417; ({ const Value t179589[] = {d_77422, listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t179588, NM(101), SITE(117207), t179589, uint32_t(2)); }); });
(void)({ const Value t179590 = P14_77417; ({ const Value t179591[] = {d_77422, Value(0.6), TX(1435), Value(0.8)}; invoke(t179590, NM(330), SITE(117208), t179591, uint32_t(4)); }); });
(void)({ const Value t179592[] = {P14_77417, TX(318), ({ const Value t179593[] = {Value((num(w_77418) - 52.0)), add(y_77420, Value(3.4)), Value((num(w_77418) - 18.0)), add(y_77420, Value(11.6)), Value(3.0)}; call(G.bx_3204, undefined, t179593, uint32_t(5)); })}; call(G.strip2_3321, undefined, t179592, uint32_t(3)); });
(void)({ const Value t179594[] = {P14_77417, TX(1738), ({ const Value t179595[] = {Value((num(w_77418) - 66.0)), add(y_77420, Value(3.4)), Value((num(w_77418) - 57.0)), add(y_77420, Value(11.6)), Value(2.0)}; call(G.bx_3204, undefined, t179595, uint32_t(5)); })}; call(G.strip2_3321, undefined, t179594, uint32_t(3)); });
(void)({ const Value t179596[] = {P14_77417, foot7_77421, add(foot7_77421, Value(24.0)), TX(2318), Value((num(w_77418) - 2.0)), Value((num(w_77418) - 8.0))}; call(G.bump2_5876, undefined, t179596, uint32_t(6)); });
return undefined;
}
// function 108593
Value w13111(const Call& c) { (void)c;   const Value P14_77500 = c.fn->held_()[0];   
return f4091(P14_77500, 138.0, 150.0, 80.0);
}
// draw 110208
Value w13187(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77874 = c[0]; 
(void)({ const Value t183138 = P14_77874; ({ const Value t183139[] = {({ const Value t183140[] = {Value(0.0), Value(0.0), Value(19.2)}; call(G.ring3_3336, undefined, t183140, uint32_t(3)); }), Value(3.0), listed({Value(30.0), Value(31.0), Value(33.0)}), Value(1.0)}; invoke(t183138, NM(330), SITE(118400), t183139, uint32_t(4)); }); });
(void)({ const Value t183141 = P14_77874; ({ const Value t183142[] = {({ const Value t183143[] = {Value(0.0), Value(0.0), Value(19.9)}; call(G.ring3_3336, undefined, t183143, uint32_t(3)); }), Value(0.5), listed({Value(88.0), Value(92.0), Value(96.0)}), Value(0.55)}; invoke(t183141, NM(330), SITE(118401), t183142, uint32_t(4)); }); });
(void)({ const Value t183144 = P14_77874; ({ const Value t183145[] = {({ const Value t183146[] = {Value(0.0), Value(0.0), Value(18.0)}; call(G.ring3_3336, undefined, t183146, uint32_t(3)); }), Value(0.3), TX(1435), Value(0.7)}; invoke(t183144, NM(330), SITE(118402), t183145, uint32_t(4)); }); });
for (Walk t183147(listed({Value(30.0), Value(150.0), Value(270.0)})); t183147.next();) { Value a2_77875 = t183147.now();
{
double v_77876 = ((num(a2_77875) * M_PI) / 180.0); double c2_77877 = std::cos(v_77876); double t_77878 = std::sin(v_77876);
Value d_77880 = ({ const Value t183148[] = {glue({f13188(4.0, 2.9, c2_77877, t_77878), TX(335), f13188(18.6, 2.0, c2_77877, t_77878), TX(335), f13188(18.6, (-2.0), c2_77877, t_77878), TX(335), f13188(4.0, (-2.9), c2_77877, t_77878), TX(8715)})}; call(G.s_3333, undefined, t183148, uint32_t(1)); });
(void)({ const Value t183149 = P14_77874; ({ const Value t183150[] = {d_77880, listed({Value(160.0), Value(166.0), Value(170.0)})}; invoke(t183149, NM(101), SITE(118403), t183150, uint32_t(2)); }); });
(void)({ const Value t183151 = P14_77874; ({ const Value t183152[] = {d_77880, Value(0.3), TX(1435), Value(0.6)}; invoke(t183151, NM(330), SITE(118404), t183152, uint32_t(4)); }); });
for (Walk t183153(listed({listed({Value(8.6), Value(1.25)}), listed({Value(12.0), Value(1.1)}), listed({Value(15.2), Value(0.95)})})); t183153.next();) { const Value t183154 = listOf(t183153.now()); Value r_77883 = element(t183154, 0.0); Value o_77884 = element(t183154, 1.0);
(void)({ const Value t183155 = P14_77874; ({ const Value t183156[] = {({ const Value t183157[] = {Value((c2_77877 * num(r_77883))), Value((t_77878 * num(r_77883))), o_77884}; call(G.ring3_3336, undefined, t183157, uint32_t(3)); }), TX(1435)}; invoke(t183155, NM(101), SITE(118405), t183156, uint32_t(2)); }); });
}
}
}
(void)({ const Value t183158 = P14_77874; ({ const Value t183159[] = {({ const Value t183160[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ring3_3336, undefined, t183160, uint32_t(3)); }), listed({Value(160.0), Value(166.0), Value(170.0)})}; invoke(t183158, NM(101), SITE(118406), t183159, uint32_t(2)); }); });
(void)({ const Value t183161 = P14_77874; ({ const Value t183162[] = {({ const Value t183163[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ring3_3336, undefined, t183163, uint32_t(3)); }), Value(0.3), TX(1435), Value(0.6)}; invoke(t183161, NM(330), SITE(118407), t183162, uint32_t(4)); }); });
{ double i_77885 = 0.0;
for (; (i_77885 < 6.0); (i_77885 = (i_77885 + 1.0))) {
(void)({ const Value t183165 = P14_77874; ({ const Value t183166[] = {({ const Value t183167[] = {Value((std::cos((i_77885 * 1.047)) * 4.4)), Value((std::sin((i_77885 * 1.047)) * 4.4)), Value(0.5)}; call(G.ring3_3336, undefined, t183167, uint32_t(3)); }), TX(1435)}; invoke(t183165, NM(101), SITE(118408), t183166, uint32_t(2)); }); });
} }
(void)({ const Value t183168 = P14_77874; ({ const Value t183169[] = {({ const Value t183170[] = {Value(0.0), Value(0.0), Value(3.4)}; call(G.ring3_3336, undefined, t183170, uint32_t(3)); }), TX(1435)}; invoke(t183168, NM(101), SITE(118409), t183169, uint32_t(2)); }); });
(void)({ const Value t183171 = P14_77874; ({ const Value t183172[] = {({ const Value t183173[] = {Value(0.0), Value(0.0), Value(3.0)}; call(G.ring3_3336, undefined, t183173, uint32_t(3)); }), Value(0.3), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.8)}; invoke(t183171, NM(330), SITE(118410), t183172, uint32_t(4)); }); });
return undefined;
}
// rear 115351
Value w13428(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79227 = c[0]; 
(void)({ const Value t192818 = P14_79227; ({ const Value t192819[] = {Value(74.4), Value(32.7), Value(24.6)}; invoke(t192818, NM(650), SITE(121849), t192819, uint32_t(3)); }); });
(void)({ const Value t192820[] = {P14_79227, ({ const Value t192821[] = {G.S25_3463}; call(G.hull5_3442, undefined, t192821, uint32_t(1)); }), Value(89.0), Value(136.0), made(SHAPE(1896), {Value(0.3)})}; call(G.shell3_3446, undefined, t192820, uint32_t(5)); });
(void)({ const Value t192822[] = {P14_79227, ({ const Value t192823[] = {listed({listed({Value(0.0), Value(98.4)}), listed({Value(60.0), Value(98.4), Value(1.0)}), listed({Value(61.6), Value(100.4), Value(1.0)}), listed({Value(55.4), Value(112.0)}), listed({Value(49.0), Value(123.4)}), listed({Value(44.0), Value(128.6)}), listed({Value(38.0), Value(130.4)}), listed({Value(0.0), Value(132.0)})})}; call(G.hull5_3442, undefined, t192823, uint32_t(1)); }), ({ const Value t192824[] = {listed({listed({Value(0.0), Value(99.0)}), listed({Value(58.4), Value(99.0), Value(1.0)}), listed({Value(52.6), Value(111.0)}), listed({Value(46.6), Value(122.0)}), listed({Value(42.0), Value(126.6)}), listed({Value(36.0), Value(128.2)}), listed({Value(0.0), Value(129.8)})})}; call(G.hull5_3442, undefined, t192824, uint32_t(1)); }), Value(99.0), Value(130.0), listed({listed({Value(18.0), Value(98.0), Value(22.0), Value(15.0)})})}; call(G.pane7_3447, undefined, t192822, uint32_t(6)); });
(void)({ const Value t192825 = P14_79227; ({ const Value t192826[] = {TX(10854), TX(1435)}; invoke(t192825, NM(101), SITE(121850), t192826, uint32_t(2)); }); });
(void)({ const Value t192827 = P14_79227; ({ const Value t192828[] = {TX(10855), Value(0.5), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.7)}; invoke(t192827, NM(330), SITE(121851), t192828, uint32_t(4)); }); });
Value lidd_79228 = ({ const Value t192829[] = {listed({listed({Value(0.0), Value(68.6)}), listed({Value(38.4), Value(68.6), Value(1.0)}), listed({Value(40.0), Value(80.0)}), listed({Value(41.8), Value(85.4)}), listed({Value(46.0), Value(89.4)}), listed({Value(56.0), Value(94.0)}), listed({Value(58.6), Value(97.4), Value(1.0)}), listed({Value(30.0), Value(98.4)}), listed({Value(0.0), Value(98.8)})})}; call(G.hull5_3442, undefined, t192829, uint32_t(1)); });
(void)({ const Value t192830 = P14_79227; ({ const Value t192831[] = {({ const Value t192832[] = {listed({listed({Value(0.0), Value(86.4)}), listed({Value(42.6), Value(86.6), Value(1.0)}), listed({Value(46.0), Value(89.4)}), listed({Value(56.0), Value(94.0)}), listed({Value(58.6), Value(97.4), Value(1.0)}), listed({Value(0.0), Value(98.8)})})}; call(G.hull5_3442, undefined, t192832, uint32_t(1)); }), Value(86.0), Value(99.0), listed({listed({Value(0.0), TX(1368), Value(0.3)}), listed({Value(0.6), TX(1368), Value(0.55)}), listed({Value(1.0), TX(1368), Value(0.2)})})}; invoke(t192830, NM(362), SITE(121852), t192831, uint32_t(4)); }); });
(void)({ const Value t192833 = P14_79227; ({ const Value t192834[] = {TX(10856), Value(79.0), Value(86.4), listed({listed({Value(0.0), TX(1427), Value(0.0)}), listed({Value(1.0), TX(1427), Value(0.55)})})}; invoke(t192833, NM(362), SITE(121853), t192834, uint32_t(4)); }); });
(void)({ const Value t192835 = P14_79227; ({ const Value t192836[] = {TX(10857), Value(0.4), TX(2299), Value(0.4)}; invoke(t192835, NM(330), SITE(121854), t192836, uint32_t(4)); }); });
(void)({ const Value t192837 = P14_79227; ({ const Value t192838[] = {lidd_79228, Value(0.55), TX(2299), Value(0.85)}; invoke(t192837, NM(330), SITE(121855), t192838, uint32_t(4)); }); });
(void)({ const Value t192839 = P14_79227; ({ const Value t192840[] = {TX(10858), Value(0.55), TX(2299), Value(0.8)}; invoke(t192839, NM(1710), SITE(121856), t192840, uint32_t(4)); }); });
(void)({ const Value t192841 = P14_79227; ({ const Value t192842[] = {({ const Value t192843[] = {Value(29.0), Value(81.6), Value(1.9)}; call(G.el_3445, undefined, t192843, uint32_t(3)); }), TX(1435)}; invoke(t192841, NM(101), SITE(121857), t192842, uint32_t(2)); }); });
(void)({ const Value t192844 = P14_79227; ({ const Value t192845[] = {({ const Value t192846[] = {Value(29.0), Value(81.6), Value(1.4)}; call(G.el_3445, undefined, t192846, uint32_t(3)); }), TX(1434)}; invoke(t192844, NM(101), SITE(121858), t192845, uint32_t(2)); }); });
(void)({ const Value t192847 = P14_79227; ({ const Value t192848[] = {({ const Value t192849[] = {Value(72.0), Value(81.4), Value(11.0)}; call(G.el_3445, undefined, t192849, uint32_t(3)); }), TX(1435)}; invoke(t192847, NM(343), SITE(121859), t192848, uint32_t(2)); }); });
(void)({ const Value t192850 = P14_79227; ({ const Value t192851[] = {TX(23), ({ const Value t192852[] = {Value(72.0), Value(81.4), Value(10.3)}; call(G.el_3445, undefined, t192852, uint32_t(3)); }), listed({Value(160.0), Value(26.0), Value(24.0)})}; invoke(t192850, NM(383), SITE(121860), t192851, uint32_t(3)); }); });
(void)({ const Value t192853 = P14_79227; ({ const Value t192854[] = {({ const Value t192855[] = {Value(51.0), Value(78.8), Value(8.7)}; call(G.el_3445, undefined, t192855, uint32_t(3)); }), TX(1435)}; invoke(t192853, NM(343), SITE(121861), t192854, uint32_t(2)); }); });
(void)({ const Value t192856 = P14_79227; ({ const Value t192857[] = {TX(294), ({ const Value t192858[] = {Value(51.0), Value(78.8), Value(8.1)}; call(G.el_3445, undefined, t192858, uint32_t(3)); }), listed({Value(150.0), Value(24.0), Value(22.0)})}; invoke(t192856, NM(383), SITE(121862), t192857, uint32_t(3)); }); });
if (!truthy(({ const Value t192859[] = {P14_79227, TX(294)}; call(G.on2_3448, undefined, t192859, uint32_t(2)); }))) {
{
(void)({ const Value t192860 = P14_79227; ({ const Value t192861[] = {({ const Value t192862[] = {Value(72.0), Value(81.4), Value(10.3)}; call(G.el_3445, undefined, t192862, uint32_t(3)); }), Value(71.0), Value(92.0), listed({listed({Value(0.0), listed({Value(204.0), Value(52.0), Value(46.0)}), Value(0.5)}), listed({Value(0.6), listed({Value(204.0), Value(52.0), Value(46.0)}), Value(0.0)}), listed({Value(1.0), TX(1435), Value(0.3)})})}; invoke(t192860, NM(1711), SITE(121863), t192861, uint32_t(4)); }); });
(void)({ const Value t192863 = P14_79227; ({ const Value t192864[] = {({ const Value t192865[] = {Value(72.0), Value(81.4), Value(5.4)}; call(G.el_3445, undefined, t192865, uint32_t(3)); }), listed({Value(112.0), Value(16.0), Value(16.0)})}; invoke(t192863, NM(343), SITE(121864), t192864, uint32_t(2)); }); });
(void)({ const Value t192866 = P14_79227; ({ const Value t192867[] = {({ const Value t192868[] = {Value(72.0), Value(81.4), Value(7.8)}; call(G.el_3445, undefined, t192868, uint32_t(3)); }), Value(0.4), listed({Value(96.0), Value(12.0), Value(12.0)}), Value(0.6)}; invoke(t192866, NM(1710), SITE(121865), t192867, uint32_t(4)); }); });
(void)({ const Value t192869 = P14_79227; ({ const Value t192870[] = {({ const Value t192871[] = {Value(51.0), Value(78.8), Value(8.1)}; call(G.el_3445, undefined, t192871, uint32_t(3)); }), Value(70.0), Value(87.0), listed({listed({Value(0.0), listed({Value(204.0), Value(52.0), Value(46.0)}), Value(0.45)}), listed({Value(0.6), listed({Value(204.0), Value(52.0), Value(46.0)}), Value(0.0)}), listed({Value(1.0), TX(1435), Value(0.3)})})}; invoke(t192869, NM(1711), SITE(121866), t192870, uint32_t(4)); }); });
}
}
(void)({ const Value t192872 = P14_79227; ({ const Value t192873[] = {({ const Value t192874[] = {Value(51.0), Value(78.8), Value(4.9)}; call(G.el_3445, undefined, t192874, uint32_t(3)); }), listed({Value(96.0), Value(12.0), Value(12.0)})}; invoke(t192872, NM(343), SITE(121867), t192873, uint32_t(2)); }); });
(void)({ const Value t192875 = P14_79227; ({ const Value t192876[] = {TX(1738), ({ const Value t192877[] = {Value(51.0), Value(78.8), Value(4.4)}; call(G.el_3445, undefined, t192877, uint32_t(3)); })}; invoke(t192875, NM(383), SITE(121868), t192876, uint32_t(2)); }); });
(void)({ const Value t192878 = P14_79227; ({ const Value t192879[] = {TX(10859), TX(1578), Value(0.35)}; invoke(t192878, NM(343), SITE(121869), t192879, uint32_t(3)); }); });
(void)({ const Value t192880 = P14_79227; ({ const Value t192881[] = {TX(10860), TX(1578), Value(0.3)}; invoke(t192880, NM(343), SITE(121870), t192881, uint32_t(3)); }); });
(void)({ const Value t192882 = P14_79227; ({ const Value t192883[] = {({ const Value t192884[] = {listed({listed({Value(0.0), Value(57.0)}), listed({Value(88.8), Value(57.0), Value(1.0)}), listed({Value(88.4), Value(65.8), Value(1.0)}), listed({Value(42.0), Value(65.4)}), listed({Value(38.4), Value(67.8), Value(1.0)}), listed({Value(0.0), Value(67.8)})})}; call(G.hull5_3442, undefined, t192884, uint32_t(1)); }), Value(57.0), Value(68.0), listed({listed({Value(0.0), TX(1368), Value(0.5)}), listed({Value(0.3), TX(1368), Value(0.1)}), listed({Value(1.0), TX(1368), Value(0.3)})})}; invoke(t192882, NM(362), SITE(121871), t192883, uint32_t(4)); }); });
(void)({ const Value t192885 = P14_79227; ({ const Value t192886[] = {({ const Value t192887[] = {listed({listed({Value(0.0), Value(48.0)}), listed({Value(89.0), Value(48.0), Value(1.0)}), listed({Value(89.0), Value(57.4), Value(1.0)}), listed({Value(0.0), Value(57.4)})})}; call(G.hull5_3442, undefined, t192887, uint32_t(1)); }), Value(48.0), Value(57.4), listed({listed({Value(0.0), TX(1368), Value(0.0)}), listed({Value(0.85), TX(1368), Value(0.35)}), listed({Value(1.0), TX(1427), Value(0.5)})})}; invoke(t192885, NM(362), SITE(121872), t192886, uint32_t(4)); }); });
(void)({ const Value t192888 = P14_79227; ({ const Value t192889[] = {TX(10861), Value(0.4), TX(2299), Value(0.45)}; invoke(t192888, NM(330), SITE(121873), t192889, uint32_t(4)); }); });
(void)({ const Value t192890 = P14_79227; ({ const Value t192891[] = {TX(10862), TX(1435)}; invoke(t192890, NM(101), SITE(121874), t192891, uint32_t(2)); }); });
(void)({ const Value t192892[] = {P14_79227, TX(2329), ({ const Value t192893[] = {Value((-36.8)), Value(43.0), Value(15.8), Value(6.8), Value(1.2)}; call(G.rr_3444, undefined, t192893, uint32_t(5)); }), listed({Value(196.0), Value(204.0), Value(208.0)})}; call(G.one6_3451, undefined, t192892, uint32_t(4)); });
(void)({ const Value t192894 = P14_79227; ({ const Value t192895[] = {({ const Value t192896[] = {Value(21.0), Value(43.0), Value(15.8), Value(6.8), Value(1.2)}; call(G.rr_3444, undefined, t192896, uint32_t(5)); }), listed({Value(140.0), Value(22.0), Value(22.0)})}; invoke(t192894, NM(101), SITE(121875), t192895, uint32_t(2)); }); });
(void)({ const Value t192897 = P14_79227; ({ const Value t192898[] = {({ const Value t192899[] = {Value(21.0), Value(43.0), Value(15.8), Value(6.8), Value(1.2)}; call(G.rr_3444, undefined, t192899, uint32_t(5)); }), Value(0.35), TX(1435), Value(0.55)}; invoke(t192897, NM(330), SITE(121876), t192898, uint32_t(4)); }); });
{ double x_79230 = 23.0;
for (; (x_79230 < 36.0); (void)(x_79230 = (x_79230 + 1.9))) {
(void)({ const Value t192901 = P14_79227; ({ const Value t192902[] = {glue({TX(2295), Value(x_79230), TX(10863), Value(x_79230), TX(10864)}), Value(0.2), TX(1435), Value(0.3)}; invoke(t192901, NM(1710), SITE(121877), t192902, uint32_t(4)); }); });
} }
for (Walk t192903(listed({Value(44.7), Value(46.4), Value(48.1)})); t192903.next();) { Value y_79231 = t192903.now();
(void)({ const Value t192904 = P14_79227; ({ const Value t192905[] = {glue({TX(10865), y_79231, TX(10866), y_79231}), Value(0.2), TX(1435), Value(0.3)}; invoke(t192904, NM(1710), SITE(121878), t192905, uint32_t(4)); }); });
}
(void)({ const Value t192906 = P14_79227; ({ const Value t192907[] = {Value(0.0), Value(41.4), Value(33.0), Value(16.4)}; invoke(t192906, NM(676), SITE(121879), t192907, uint32_t(4)); }); });
Value du_79229 = TX(10867);
(void)({ const Value t192908 = P14_79227; ({ const Value t192909[] = {TX(10868), TX(1435)}; invoke(t192908, NM(101), SITE(121880), t192909, uint32_t(2)); }); });
(void)({ const Value t192910 = P14_79227; ({ const Value t192911[] = {du_79229, listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t192910, NM(101), SITE(121881), t192911, uint32_t(2)); }); });
(void)({ const Value t192912 = P14_79227; ({ const Value t192913[] = {du_79229, Value(20.0), Value(35.6), listed({listed({Value(0.0), TX(1435), Value(0.9)}), listed({Value(0.35), TX(1435), Value(0.2)}), listed({Value(0.8), listed({Value(74.0), Value(80.0), Value(85.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.8)})})}; invoke(t192912, NM(362), SITE(121882), t192913, uint32_t(4)); }); });
(void)({ const Value t192914 = P14_79227; ({ const Value t192915[] = {TX(10869), TX(1435)}; invoke(t192914, NM(101), SITE(121883), t192915, uint32_t(2)); }); });
(void)({ const Value t192916 = P14_79227; ({ const Value t192917[] = {TX(10870), listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t192916, NM(343), SITE(121884), t192917, uint32_t(2)); }); });
(void)({ const Value t192918 = P14_79227; ({ const Value t192919[] = {TX(10871), Value(0.4), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.7)}; invoke(t192918, NM(1710), SITE(121885), t192919, uint32_t(4)); }); });
(void)({ const Value t192920 = P14_79227; ({ const Value t192921[] = {TX(10872), listed({Value(48.0), Value(52.0), Value(56.0)})}; invoke(t192920, NM(101), SITE(121886), t192921, uint32_t(2)); }); });
(void)({ const Value t192922 = P14_79227; ({ const Value t192923[] = {TX(10873), TX(1457)}; invoke(t192922, NM(343), SITE(121887), t192923, uint32_t(2)); }); });
(void)({ const Value t192924 = P14_79227; ({ const Value t192925[] = {TX(10873), Value(14.0), Value(23.4), listed({listed({Value(0.0), TX(1648), Value(0.8)}), listed({Value(0.6), TX(1427), Value(0.3)}), listed({Value(1.0), TX(1368), Value(0.3)})})}; invoke(t192924, NM(1711), SITE(121888), t192925, uint32_t(4)); }); });
(void)({ const Value t192926 = P14_79227; ({ const Value t192927[] = {TX(10874), Value(0.5), TX(2299), Value(0.8)}; invoke(t192926, NM(1710), SITE(121889), t192927, uint32_t(4)); }); });
(void)({ const Value t192928 = P14_79227; ({ const Value t192929[] = {({ const Value t192930[] = {Value((-44.0)), Value(27.0), Value(7.2), Value(6.0)}; call(G.el_3445, undefined, t192930, uint32_t(4)); }), TX(1435)}; invoke(t192928, NM(101), SITE(121890), t192929, uint32_t(2)); }); });
(void)({ const Value t192931 = P14_79227; ({ const Value t192932[] = {Value((-44.0)), Value(27.0), Value(6.4), Value(5.2), Value(false)}; invoke(t192931, NM(257), SITE(121891), t192932, uint32_t(5)); }); });
(void)({ const Value t192933 = P14_79227; ({ const Value t192934[] = {({ const Value t192935[] = {Value((-44.0)), Value(27.0), Value(5.8), Value(4.6)}; call(G.el_3445, undefined, t192935, uint32_t(4)); }), Value(0.7), TX(1434), Value(0.7)}; invoke(t192933, NM(330), SITE(121892), t192934, uint32_t(4)); }); });
if (!truthy(get(get(P14_79227, NM(133), SITE(121893)), NM(955), SITE(121894)))) {
{
(void)({ const Value t192936 = P14_79227; ({ const Value t192937[] = {TX(10875), TX(1457)}; invoke(t192936, NM(343), SITE(121895), t192937, uint32_t(2)); }); });
(void)({ const Value t192938 = P14_79227; ({ const Value t192939[] = {TX(10875), Value(97.0), Value(113.0), listed({listed({Value(0.0), TX(1427), Value(0.1)}), listed({Value(0.8), TX(1648), Value(0.4)}), listed({Value(1.0), TX(1648), Value(0.8)})})}; invoke(t192938, NM(1711), SITE(121896), t192939, uint32_t(4)); }); });
(void)({ const Value t192940 = P14_79227; ({ const Value t192941[] = {TX(10876), Value(0.4), TX(2299), Value(0.7)}; invoke(t192940, NM(1710), SITE(121897), t192941, uint32_t(4)); }); });
(void)({ const Value t192942 = P14_79227; ({ const Value t192943[] = {TX(10877), TX(1427)}; invoke(t192942, NM(101), SITE(121898), t192943, uint32_t(2)); }); });
(void)({ const Value t192944 = P14_79227; ({ const Value t192945[] = {TX(10878), Value(113.0), Value(118.0), listed({listed({Value(0.0), TX(1648), Value(0.85)}), listed({Value(0.45), TX(1457), Value(0.8)}), listed({Value(1.0), TX(1427), Value(0.7)})})}; invoke(t192944, NM(362), SITE(121899), t192945, uint32_t(4)); }); });
(void)({ const Value t192946 = P14_79227; ({ const Value t192947[] = {TX(10879), Value(117.6), Value(121.0), listed({listed({Value(0.0), listed({Value(30.0), Value(34.0), Value(37.0)})}), listed({Value(1.0), listed({Value(86.0), Value(92.0), Value(97.0)})})})}; invoke(t192946, NM(362), SITE(121900), t192947, uint32_t(4)); }); });
(void)({ const Value t192948 = P14_79227; ({ const Value t192949[] = {TX(10880), Value(0.4), TX(2299), Value(0.8)}; invoke(t192948, NM(330), SITE(121901), t192949, uint32_t(4)); }); });
Value pl_79232 = TX(10881);
(void)({ const Value t192950 = P14_79227; ({ const Value t192951[] = {pl_79232, TX(1457)}; invoke(t192950, NM(343), SITE(121902), t192951, uint32_t(2)); }); });
(void)({ const Value t192952 = P14_79227; ({ const Value t192953[] = {pl_79232, Value(109.0), Value(122.0), listed({listed({Value(0.0), TX(1648), Value(0.6)}), listed({Value(0.5), TX(1427), Value(0.1)}), listed({Value(1.0), TX(1368), Value(0.55)})})}; invoke(t192952, NM(1711), SITE(121903), t192953, uint32_t(4)); }); });
(void)({ const Value t192954 = P14_79227; ({ const Value t192955[] = {pl_79232, Value(0.4), TX(2299), Value(0.7)}; invoke(t192954, NM(1710), SITE(121904), t192955, uint32_t(4)); }); });
}
}
return undefined;
}
// dash 115981
Value w13449(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79348 = c[0]; 
(void)({ const Value t193961[] = {P14_79348, TX(11074), Value((-28.0)), Value((-15.4)), listed({Value(30.0), Value(32.0), Value(34.0)}), listed({Value(88.0), Value(92.0), Value(96.0)})}; call(G.lid3_3456, undefined, t193961, uint32_t(6)); });
Value p_79349 = TX(11075);
(void)({ const Value t193962 = P14_79348; ({ const Value t193963[] = {p_79349, listed({Value(170.0), Value(172.0), Value(170.0)})}; invoke(t193962, NM(101), SITE(122285), t193963, uint32_t(2)); }); });
(void)({ const Value t193964 = P14_79348; ({ const Value t193965[] = {p_79349, Value((-48.0)), Value((-18.0)), listed({listed({Value(0.0), listed({Value(96.0), Value(98.0), Value(98.0)}), Value(0.8)}), listed({Value(0.6), listed({Value(170.0), Value(172.0), Value(170.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(70.0), Value(72.0), Value(73.0)}), Value(0.75)})})}; invoke(t193964, NM(362), SITE(122286), t193965, uint32_t(4)); }); });
(void)({ const Value t193966 = P14_79348; ({ const Value t193967[] = {p_79349, Value(0.7), TX(1435), Value(0.9)}; invoke(t193966, NM(330), SITE(122287), t193967, uint32_t(4)); }); });
(void)({ const Value t193968 = P14_79348; ({ const Value t193969[] = {({ const Value t193970[] = {Value(16.4), Value((-36.6)), Value(1.3)}; call(G.el_3445, undefined, t193970, uint32_t(3)); }), TX(1435)}; invoke(t193968, NM(101), SITE(122288), t193969, uint32_t(2)); }); });
{ double i_79350 = 0.0;
for (; (i_79350 < 4.0); (i_79350 = (i_79350 + 1.0))) {
{
(void)({ const Value t193972 = P14_79348; ({ const Value t193973[] = {({ const Value t193974[] = {Value((18.6 + (i_79350 * 4.3))), Value((-43.6)), Value(3.6), Value(4.6), Value(0.4)}; call(G.rr_3444, undefined, t193974, uint32_t(5)); }), TX(1435)}; invoke(t193972, NM(101), SITE(122289), t193973, uint32_t(2)); }); });
(void)({ const Value t193975 = P14_79348; ({ const Value t193976[] = {({ const Value t193977[] = {Value((19.2 + (i_79350 * 4.3))), Value((-41.2)), Value(2.4), Value(1.8), Value(0.2)}; call(G.rr_3444, undefined, t193977, uint32_t(5)); }), listed({Value(64.0), Value(68.0), Value(71.0)})}; invoke(t193975, NM(101), SITE(122290), t193976, uint32_t(2)); }); });
}
} }
(void)({ const Value t193978 = P14_79348; ({ const Value t193979[] = {TX(11076), Value(0.5), TX(1435), Value(0.8)}; invoke(t193978, NM(330), SITE(122291), t193979, uint32_t(4)); }); });
(void)({ const Value t193980 = P14_79348; ({ const Value t193981[] = {TX(11077), Value(0.5), TX(1435), Value(0.8)}; invoke(t193980, NM(330), SITE(122292), t193981, uint32_t(4)); }); });
(void)({ const Value t193982 = P14_79348; ({ const Value t193983[] = {TX(11078), Value((-31.0)), Value((-24.0)), listed({listed({Value(0.0), TX(1435), Value(0.35)}), listed({Value(1.0), TX(1435), Value(0.0)})})}; invoke(t193982, NM(362), SITE(122293), t193983, uint32_t(4)); }); });
(void)({ const Value t193984[] = {P14_79348, Value((-58.0)), Value((-22.0)), Value((-92.0)), Value(60.0), Value(6.0), Value(9.0)}; call(G.pillar_3458, undefined, t193984, uint32_t(7)); });
(void)({ const Value t193985[] = {P14_79348, Value(106.0), Value((-24.0)), Value(138.0), Value(60.0), Value(6.0), Value(9.0)}; call(G.pillar_3458, undefined, t193985, uint32_t(7)); });
(void)({ const Value t193986[] = {P14_79348, Value(20.0), Value(17.0), Value(20.0), Value(5.6)}; call(G.mirror8_3457, undefined, t193986, uint32_t(5)); });
return undefined;
}
// bonnet 117858
Value w13514(const Call& c) { (void)c;     Value P14_79852 = c[0]; 
Value N8_79853 = TX(11725);
(void)({ const Value t197196 = P14_79852; ({ const Value t197197[] = {N8_79853, Value((-21.0)), Value((-10.0)), listed({listed({Value(0.0), TX(1427)}), listed({Value(0.55), TX(1457)}), listed({Value(1.0), TX(1368)})})}; invoke(t197196, NM(362), SITE(123557), t197197, uint32_t(4)); }); });
(void)({ const Value t197198 = P14_79852; ({ const Value t197199[] = {TX(11726), Value(0.4), TX(2299), Value(0.6)}; invoke(t197198, NM(330), SITE(123558), t197199, uint32_t(4)); }); });
(void)({ const Value t197200 = P14_79852; ({ const Value t197201[] = {TX(11727), Value((-18.0)), Value((-10.4)), listed({listed({Value(0.0), TX(1368), Value(0.0)}), listed({Value(1.0), TX(1368), Value(0.4)})})}; invoke(t197200, NM(362), SITE(123559), t197201, uint32_t(4)); }); });
(void)({ const Value t197202 = P14_79852; ({ const Value t197203[] = {TX(11728), Value(0.5), TX(1427), Value(0.5)}; invoke(t197202, NM(330), SITE(123560), t197203, uint32_t(4)); }); });
(void)({ const Value t197204 = P14_79852; ({ const Value t197205[] = {TX(11729), TX(1435), Value(0.85)}; invoke(t197204, NM(101), SITE(123561), t197205, uint32_t(3)); }); });
(void)({ const Value t197206 = P14_79852; ({ const Value t197207[] = {TX(11730), Value(1.0), TX(1435), Value(0.95)}; invoke(t197206, NM(330), SITE(123562), t197207, uint32_t(4)); }); });
return undefined;
}
// function 118085
Value w13522(const Call& c) { (void)c;   const Value s2_79917 = c.fn->held_()[0];  const Value t197700 = listOf(c[0]); Value x_79921 = element(t197700, 0.0); Value y_79922 = element(t197700, 1.0); 
return glue({Value((num(s2_79917) * num(x_79921))), TX(25), y_79922});
}
// function 118812
Value w13545(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_80081 = c.fn->held_()[0];   
Value b_80086 = ({ const Value t198962[] = {TX(12064)}; call(G.half2_3358, undefined, t198962, uint32_t(1)); });
(void)({ const Value t198963 = P14_80081; ({ const Value t198964[] = {b_80086}; invoke(t198963, NM(101), SITE(124197), t198964, uint32_t(1)); }); });
(void)({ const Value t198965 = P14_80081; ({ const Value t198966[] = {b_80086, Value((-78.0)), Value(78.0), listed({listed({Value(0.0), TX(1648), Value(0.5)}), listed({Value(0.12), TX(1648), Value(0.08)}), listed({Value(0.88), TX(1648), Value(0.08)}), listed({Value(1.0), TX(1648), Value(0.5)})})}; invoke(t198965, NM(1709), SITE(124198), t198966, uint32_t(4)); }); });
(void)({ const Value t198967 = P14_80081; ({ const Value t198968[] = {b_80086, Value(43.0), Value(56.0), listed({listed({Value(0.0), TX(1427), Value(0.4)}), listed({Value(0.45), TX(1427), Value(0.05)}), listed({Value(0.7), TX(1368), Value(0.2)}), listed({Value(1.0), TX(1368), Value(0.7)})})}; invoke(t198967, NM(362), SITE(124199), t198968, uint32_t(4)); }); });
return undefined;
}
// function 118850
Value w13548(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_80087 = c.fn->held_()[0];   
return ({ const Value t199089 = P14_80087; ({ const Value t199090[] = {({ const Value t199091[] = {TX(12090)}; call(G.shut_3360, undefined, t199091, uint32_t(1)); }), Value(83.0), Value(87.0), listed({listed({Value(0.0), TX(1457)}), listed({Value(1.0), TX(1368)})})}; invoke(t199089, NM(1711), SITE(124247), t199090, uint32_t(4)); }); });
}
// draw 119121
Value w13559(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80139 = c[0]; 
(void)({ const Value t199594[] = {P14_80139, Value(3.8), Value(25.0)}; call(G.stalks_3372, undefined, t199594, uint32_t(3)); });
Value c2_80140 = listed({Value(44.0), Value(47.0), Value(50.0)});
for (Walk t199595(listed({Value((-1.0)), Value(1.0)})); t199595.next();) { Value k_80142 = t199595.now();
{
(void)({ const Value t199596[] = {P14_80139, listed({listed({Value((num(k_80142) * 6.0)), Value(2.6)}), listed({Value((num(k_80142) * 17.4)), Value(4.2)})}), Value(6.4), Value(4.4), c2_80140}; call(G.spoke2_3370, undefined, t199596, uint32_t(5)); });
(void)({ const Value t199597[] = {P14_80139, listed({listed({Value((num(k_80142) * 6.0)), Value((-5.0))}), listed({Value((num(k_80142) * 14.4)), Value((-11.2))})}), Value(6.0), Value(4.4), c2_80140}; call(G.spoke2_3370, undefined, t199597, uint32_t(5)); });
}
}
(void)({ const Value t199598[] = {P14_80139, Value(18.8), Value(2.9), listed({Value(36.0), Value(38.0), Value(40.0)})}; call(G.rim2_3369, undefined, t199598, uint32_t(4)); });
Value h4_80141 = ({ const Value t199599[] = {TX(12192)}; call(G.half2_3358, undefined, t199599, uint32_t(1)); });
(void)({ const Value t199600 = P14_80139; ({ const Value t199601[] = {h4_80141, Value((-9.0)), Value(7.0), listed({listed({Value(0.0), listed({Value(26.0), Value(28.0), Value(30.0)})}), listed({Value(0.7), listed({Value(54.0), Value(58.0), Value(61.0)})}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(93.0)})})})}; invoke(t199600, NM(362), SITE(124415), t199601, uint32_t(4)); }); });
(void)({ const Value t199602 = P14_80139; ({ const Value t199603[] = {h4_80141, Value(0.45), TX(1435), Value(0.8)}; invoke(t199602, NM(330), SITE(124416), t199603, uint32_t(4)); }); });
(void)({ const Value t199604 = P14_80139; ({ const Value t199605[] = {({ const Value t199606[] = {TX(12193)}; call(G.arch_3359, undefined, t199606, uint32_t(1)); }), Value(0.3), TX(1435), Value(0.55)}; invoke(t199604, NM(330), SITE(124417), t199605, uint32_t(4)); }); });
return undefined;
}
// draw 120556
Value w13635(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80648 = c[0]; Value L2_80649 = c[1]; Value X_80650 = c[2]; 
const Value t202318 = listOf(({ const Value t202317[] = {P14_80648, L2_80649, X_80650, made(SHAPE(1903), {Value(0.86), Value(0.7), Value(6.0), Value(10.0), Value(3.0)})}; call(G.gap2_3525, undefined, t202317, uint32_t(4)); })); Value x_80651 = element(t202318, 0.0); Value y_80652 = element(t202318, 1.0);
for (Walk t202319(listed({Value(0.0), Value(0.22), Value(0.44), Value(0.66)})); t202319.next();) { Value e_80653 = t202319.now();
{
Value d_80654 = ({ const Value t202320[] = {Value(((num(x_80651) * num(add(e_80653, Value(0.1)))) * 1.12)), Value(6.0), Value(((num(x_80651) * num(add(e_80653, Value(0.08)))) * 0.92)), Value((num(y_80652) - 5.0))}; call(G.two5_3533, undefined, t202320, uint32_t(4)); });
if (truthy(get(get(P14_80648, NM(133), SITE(125291)), NM(498), SITE(125292)))) {
{
if (truthy(e_80653)) {
(void)({ const Value t202321[] = {P14_80648, Value(((num(x_80651) * num(e_80653)) * 1.12)), Value(((num(x_80651) * num(e_80653)) * 0.92)), Value(6.0), Value((num(y_80652) - 5.0)), Value(1.5), Value((num(x_80651) * 0.085)), made(SHAPE(1910), {Value(10.0)})}; call(G.wing_3523, undefined, t202321, uint32_t(8)); });
} else {
(void)({ const Value t202322[] = {P14_80648, Value(0.0), Value(0.0), Value(6.0), Value((num(y_80652) - 5.0)), Value(1.5), Value((num(x_80651) * 0.085)), made(SHAPE(1910), {Value(10.0)})}; call(G.wing_3523, undefined, t202322, uint32_t(8)); });
}
continue;
}
}
(void)({ const Value t202323 = P14_80648; ({ const Value t202324[] = {d_80654, Value(1.5), TX(1578), Value(0.24)}; invoke(t202323, NM(1710), SITE(125293), t202324, uint32_t(4)); }); });
(void)({ const Value t202325[] = {P14_80648, ({ const Value t202326[] = {Value(((num(x_80651) * num(add(e_80653, Value(0.19)))) * 1.12)), Value(6.0), Value(((num(x_80651) * num(add(e_80653, Value(0.16)))) * 0.92)), Value((num(y_80652) - 5.0))}; call(G.two5_3533, undefined, t202326, uint32_t(4)); }), Value(1.5), Value(0.22)}; call(G.dim5_3524, undefined, t202325, uint32_t(4)); });
}
}
return undefined;
}
// draw 120594
Value w13640(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80675 = c[0]; Value L2_80676 = c[1]; Value X_80677 = c[2]; 
(void)({ const Value t202368[] = {P14_80675, L2_80676, X_80677, made(SHAPE(1912), {Value(0.86), Value(0.78), Value(8.0), Value(13.0), Value(5.0), Value(0.7), Value(0.46), Value(0.2), Value(14.0)})}; call(G.plain9_3536, undefined, t202368, uint32_t(4)); });
return undefined;
}
// function 121800
Value w13763(const Call& c) { (void)c;   Box* s2_81272 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
(void)(s2_81272->v = Value(({ Value t204181 = s2_81272->v; double(i32(num(t204181)) ^ i32(double(int32_t(u32(num(s2_81272->v)) << (u32(13.0) & 31))))); })));
(void)(s2_81272->v = Value(({ Value t204182 = s2_81272->v; double(i32(num(t204182)) ^ i32(double(u32(num(s2_81272->v)) >> (u32(17.0) & 31)))); })));
(void)(s2_81272->v = Value(({ Value t204183 = s2_81272->v; double(i32(num(t204183)) ^ i32(double(int32_t(u32(num(s2_81272->v)) << (u32(5.0) & 31))))); })));
return Value((double(u32(num(s2_81272->v)) >> (u32(0.0) & 31)) / 4294967296.0));
}
// speaker 123938
Value w14015(const Call& c) { (void)c;     Value D9_82652 = c[0]; Value b_82653 = c[1]; Value h4_82654 = c[2]; Value r_82655 = c[3]; Value t207442 = c[4]; if (t207442.undef()) t207442 = listed({Value(16.0), Value(18.0), Value(19.0)}); Value col_82656 = t207442; 
(void)({ const Value t207443 = D9_82652; ({ const Value t207444[] = {({ const Value t207445 = D9_82652; ({ const Value t207446[] = {b_82653, h4_82654, r_82655}; invoke(t207445, NM(40), SITE(129584), t207446, uint32_t(3)); }); }), col_82656}; invoke(t207443, NM(101), SITE(129585), t207444, uint32_t(2)); }); });
(void)({ const Value t207447 = D9_82652; ({ const Value t207448[] = {({ const Value t207449 = D9_82652; ({ const Value t207450[] = {b_82653, h4_82654, r_82655}; invoke(t207449, NM(40), SITE(129586), t207450, uint32_t(3)); }); }), Value(0.45), listed({Value(90.0), Value(95.0), Value(99.0)}), Value(0.5)}; invoke(t207447, NM(450), SITE(129587), t207448, uint32_t(4)); }); });
(void)({ const Value t207451 = D9_82652; ({ const Value t207452[] = {({ const Value t207453 = D9_82652; ({ const Value t207454[] = {b_82653, h4_82654, Value((num(r_82655) * 0.72))}; invoke(t207453, NM(40), SITE(129588), t207454, uint32_t(3)); }); }), Value(0.3), TX(1435), Value(0.8)}; invoke(t207451, NM(450), SITE(129589), t207452, uint32_t(4)); }); });
return undefined;
}
// door 124140
Value w14025(const Call& c) { (void)c;     Value D9_82683 = c[0]; 
(void)({ const Value t207676 = D9_82683; ({ const Value t207677[] = {TX(12777), Value(0.5), TX(1435), Value(0.7)}; invoke(t207676, NM(330), SITE(129695), t207677, uint32_t(4)); }); });
(void)({ const Value t207678 = D9_82683; ({ const Value t207679[] = {TX(12778), listed({Value(122.0), Value(112.0), Value(92.0)})}; invoke(t207678, NM(101), SITE(129696), t207679, uint32_t(2)); }); });
(void)({ const Value t207680 = D9_82683; ({ const Value t207681[] = {TX(12778), listed({listed({Value(0.0), TX(1578), Value(0.08)}), listed({Value(0.5), TX(1578), Value(0.0)}), listed({Value(1.0), TX(1435), Value(0.35)})})}; invoke(t207680, NM(362), SITE(129697), t207681, uint32_t(2)); }); });
(void)({ const Value t207682 = D9_82683; ({ const Value t207683[] = {TX(12778), Value(0.4), TX(1435), Value(0.7)}; invoke(t207682, NM(450), SITE(129698), t207683, uint32_t(4)); }); });
(void)({ const Value t207684 = D9_82683; ({ const Value t207685[] = {({ const Value t207686 = D9_82683; ({ const Value t207687[] = {Value(13.0), Value(9.6), Value(26.0), Value(14.4), Value(1.0)}; invoke(t207686, NM(259), SITE(129699), t207687, uint32_t(5)); }); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t207684, NM(101), SITE(129700), t207685, uint32_t(2)); }); });
(void)({ const Value t207688 = D9_82683; ({ const Value t207689[] = {({ const Value t207690 = D9_82683; ({ const Value t207691[] = {Value(14.6), Value(10.8), Value(24.0), Value(13.0), Value(0.7)}; invoke(t207690, NM(259), SITE(129701), t207691, uint32_t(5)); }); }), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(1.0), Value(1.5)}; invoke(t207688, NM(101), SITE(129702), t207689, uint32_t(4)); }); });
(void)({ const Value t207692 = D9_82683; ({ const Value t207693[] = {TX(12779), listed({Value(26.0), Value(28.0), Value(30.0)}), Value(1.0), Value(4.0)}; invoke(t207692, NM(101), SITE(129703), t207693, uint32_t(4)); }); });
(void)({ const Value t207694 = D9_82683; ({ const Value t207695[] = {TX(12780), Value(0.5), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(0.5), Value(4.0)}; invoke(t207694, NM(330), SITE(129704), t207695, uint32_t(5)); }); });
(void)({ const Value t207696 = D9_82683; ({ const Value t207697[] = {({ const Value t207698 = D9_82683; ({ const Value t207699[] = {Value(6.0), Value(32.0), Value(6.6)}; invoke(t207698, NM(40), SITE(129705), t207699, uint32_t(3)); }); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t207696, NM(101), SITE(129706), t207697, uint32_t(2)); }); });
(void)({ const Value t207700 = D9_82683; ({ const Value t207701[] = {({ const Value t207702 = D9_82683; ({ const Value t207703[] = {Value(6.0), Value(32.0), Value(6.6)}; invoke(t207702, NM(40), SITE(129707), t207703, uint32_t(3)); }); }), Value(0.4), TX(2318), Value(0.35)}; invoke(t207700, NM(450), SITE(129708), t207701, uint32_t(4)); }); });
(void)({ const Value t207704 = D9_82683; ({ const Value t207705[] = {TX(12781), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t207704, NM(101), SITE(129709), t207705, uint32_t(2)); }); });
(void)({ const Value t207706 = D9_82683; ({ const Value t207707[] = {TX(12781), Value(0.35), TX(1435), Value(0.7)}; invoke(t207706, NM(450), SITE(129710), t207707, uint32_t(4)); }); });
return undefined;
}
// crank4 124954
Value w14081(const Call& c) { (void)c;     Value D9_82853 = c[0]; Value b_82854 = c[1]; Value h4_82855 = c[2]; Value x_82856 = c[3]; Value y_82857 = c[4]; Value t208710 = c[5]; if (t208710.undef()) t208710 = TX(2336); Value col_82858 = t208710; Value t208711 = c[6]; if (t208711.undef()) t208711 = TX(1435); Value tip2_82859 = t208711; 
(void)({ const Value t208712 = D9_82853; ({ const Value t208713[] = {({ const Value t208714 = D9_82853; ({ const Value t208715[] = {b_82854, h4_82855, Value(2.4)}; invoke(t208714, NM(40), SITE(130183), t208715, uint32_t(3)); }); }), TX(2304), Value(1.0), Value(1.0)}; invoke(t208712, NM(101), SITE(130184), t208713, uint32_t(4)); }); });
(void)({ const Value t208716 = D9_82853; ({ const Value t208717[] = {({ const Value t208718 = D9_82853; ({ const Value t208719[] = {b_82854, h4_82855, Value(2.4)}; invoke(t208718, NM(40), SITE(130185), t208719, uint32_t(3)); }); }), Value(0.3), TX(2318), Value(0.8), Value(1.0)}; invoke(t208716, NM(450), SITE(130186), t208717, uint32_t(5)); }); });
(void)({ const Value t208720 = D9_82853; ({ const Value t208721[] = {listed({listed({b_82854, h4_82855}), listed({add(b_82854, x_82856), add(h4_82855, y_82857)})}), Value(1.7), col_82858, Value(1.0), Value(3.0)}; invoke(t208720, NM(330), SITE(130187), t208721, uint32_t(5)); }); });
(void)({ const Value t208722 = D9_82853; ({ const Value t208723[] = {listed({listed({Value((num(b_82854) - 0.3)), h4_82855}), listed({Value((num(add(b_82854, x_82856)) - 0.3)), add(h4_82855, y_82857)})}), Value(0.3), TX(1578), Value(0.3), Value(3.0)}; invoke(t208722, NM(330), SITE(130188), t208723, uint32_t(5)); }); });
(void)({ const Value t208724 = D9_82853; ({ const Value t208725[] = {({ const Value t208726 = D9_82853; ({ const Value t208727[] = {add(b_82854, x_82856), add(h4_82855, y_82857), Value(2.0)}; invoke(t208726, NM(40), SITE(130189), t208727, uint32_t(3)); }); }), tip2_82859, Value(1.0), Value(6.0)}; invoke(t208724, NM(101), SITE(130190), t208725, uint32_t(4)); }); });
(void)({ const Value t208728 = D9_82853; ({ const Value t208729[] = {({ const Value t208730 = D9_82853; ({ const Value t208731[] = {add(b_82854, x_82856), add(h4_82855, y_82857), Value(2.0)}; invoke(t208730, NM(40), SITE(130191), t208731, uint32_t(3)); }); }), Value(0.3), TX(2318), Value(0.7), Value(6.0)}; invoke(t208728, NM(450), SITE(130192), t208729, uint32_t(5)); }); });
return undefined;
}
// clamp14 125816
Value w14155(const Call& c) { (void)c;     Value x_83159 = c[0]; Value t209783 = c[1]; if (t209783.undef()) t209783 = Value(0.0); Value a2_83160 = t209783; Value t209784 = c[2]; if (t209784.undef()) t209784 = Value(1.0); Value b_83161 = t209784; 
return (less(x_83159, a2_83160, 0) ? a2_83160 : (less(x_83159, b_83161, 1) ? b_83161 : x_83159));
}
// hub 126304
Value w14267(const Call& c) { Globals& G = *now_; (void)c;     Value p_83312 = c[0]; Value t210001 = c[1]; if (t210001.undef()) t210001 = Value(object()); Value s2_83313 = t210001; 
if (truthy(get(s2_83313, NM(1050), SITE(131088)))) {
{
(void)({ const Value t210002 = p_83312; ({ const Value t210003[] = {Value(0.0), Value(0.0), Value(0.02), TX(13006), Value(0.8)}; invoke(t210002, NM(133), SITE(131089), t210003, uint32_t(5)); }); });
(void)({ const Value t210004 = p_83312; ({ const Value t210005[] = {Value(0.0), Value(0.0), Value(0.008), TX(349), Value(0.0)}; invoke(t210004, NM(133), SITE(131090), t210005, uint32_t(5)); }); });
(void)({ const Value t210006[] = {p_83312, Value(0.105), Value(0.1)}; call(G.caliper_3712, undefined, t210006, uint32_t(3)); });
return undefined;
}
}
Value R3_83314 = ({ const Value t210007 = get(s2_83313, NM(313), SITE(131091)); truthy(t210007) ? t210007 : Value(0.14); });
if (truthy(get(s2_83313, NM(1003), SITE(131092)))) {
{
(void)({ const Value t210008 = p_83312; ({ const Value t210009[] = {Value(0.0), Value(0.0), get(s2_83313, NM(1003), SITE(131093)), TX(1537), Value(0.0)}; invoke(t210008, NM(133), SITE(131094), t210009, uint32_t(5)); }); });
(void)({ const Value t210010 = get(p_83312, NM(0), SITE(131095)); invoke(t210010, NM(54), SITE(131096), nullptr, uint32_t(0)); });
(void)({ const Value t210011 = get(p_83312, NM(0), SITE(131097)); invoke(t210011, NM(148), SITE(131098), nullptr, uint32_t(0)); });
(void)({ const Value t210012 = get(p_83312, NM(0), SITE(131099)); ({ const Value t210013[] = {Value(0.0), Value(0.0), get(s2_83313, NM(1003), SITE(131100)), Value(0.0), Value(G.TAU58_3694)}; invoke(t210012, NM(162), SITE(131101), t210013, uint32_t(5)); }); });
(void)({ const Value t210014 = get(p_83312, NM(0), SITE(131102)); invoke(t210014, NM(414), SITE(131103), nullptr, uint32_t(0)); });
(void)({ const Value t210015 = p_83312; ({ const Value t210016[] = {listed({listed({Value((-0.05)), Value(0.04)}), listed({Value((-0.03)), Value((num(get(s2_83313, NM(1003), SITE(131104))) * 1.05))})}), TX(13007), Value(0.045)}; invoke(t210015, NM(381), SITE(131105), t210016, uint32_t(3)); }); });
{ double n3_83315 = 0.0;
for (; (n3_83315 < 5.0); (n3_83315 = (n3_83315 + 1.0))) {
(void)({ const Value t210018 = p_83312; ({ const Value t210019[] = {listed({listed({Value((-0.1)), Value((0.11 + (n3_83315 * 0.042)))}), listed({Value(0.03), Value((0.13 + (n3_83315 * 0.042)))})}), TX(3547), Value(0.017)}; invoke(t210018, NM(330), SITE(131106), t210019, uint32_t(3)); }); });
} }
(void)({ const Value t210020 = p_83312; ({ const Value t210021[] = {listed({listed({Value(0.03), Value((-0.03))}), listed({Value(0.26), Value((-0.06))})}), TX(13008), Value(0.035)}; invoke(t210020, NM(381), SITE(131107), t210021, uint32_t(3)); }); });
(void)({ const Value t210022 = get(p_83312, NM(0), SITE(131108)); invoke(t210022, NM(61), SITE(131109), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t210023 = p_83312; ({ const Value t210024[] = {Value(0.0), Value(0.0), Value(0.075), TX(2404)}; invoke(t210023, NM(133), SITE(131110), t210024, uint32_t(4)); }); });
if (!equal(get(s2_83313, NM(130), SITE(131111)), Value(0.0))) {
(void)({ const Value t210025 = p_83312; ({ const Value t210026[] = {Value(0.0), ({ const Value t210027 = get(s2_83313, NM(1428), SITE(131112)); truthy(t210027) ? t210027 : Value(0.0); }), Value(function(w14268, "", 1, {s2_83313, R3_83314}, 2))}; invoke(t210025, NM(546), SITE(131113), t210026, uint32_t(3)); }); });
}
(void)({ const Value t210028 = p_83312; ({ const Value t210029[] = {Value(0.0), Value(0.0), Value(0.034), TX(13008)}; invoke(t210028, NM(133), SITE(131114), t210029, uint32_t(4)); }); });
{ double n3_83319 = 0.0;
for (; (n3_83319 < 5.0); (n3_83319 = (n3_83319 + 1.0))) {
(void)({ const Value t210031 = p_83312; ({ const Value t210032[] = {Value((std::cos(((({ double t210033 = n3_83319; (t210033 * G.TAU58_3694); }) / 5.0) + 0.3)) * 0.054)), Value((std::sin(((({ double t210034 = n3_83319; (t210034 * G.TAU58_3694); }) / 5.0) + 0.3)) * 0.054)), Value(0.009), TX(13006), Value(0.6)}; invoke(t210031, NM(133), SITE(131115), t210032, uint32_t(5)); }); });
} }
if (!equal(get(s2_83313, NM(1097), SITE(131116)), null)) {
{
Value u_83320 = ({ const Value t210035 = get(s2_83313, NM(1097), SITE(131117)); truthy(t210035) ? t210035 : Value(0.0); }); Value a2_83321 = ({ const Value t210036[] = {Value(0.0), Value(1.05), u_83320}; call(G.mix11_3696, undefined, t210036, uint32_t(3)); });
(void)({ const Value t210037 = p_83312; ({ const Value t210038[] = {Value(({ double t210039 = (((-std::cos(0.35)) * num(R3_83314)) * 0.78); (t210039 - (num(u_83320) * 0.02)); })), Value(({ double t210040 = ((std::sin(0.35) * num(R3_83314)) * 0.78); (t210040 + (num(u_83320) * 0.17)); })), Value(function(w14270, "", 1, {s2_83313}, 2)), add(Value(0.35), a2_83321)}; invoke(t210037, NM(546), SITE(131118), t210038, uint32_t(4)); }); });
if (less(u_83320, Value(0.5), 1)) {
(void)({ const Value t210041 = p_83312; ({ const Value t210042[] = {listed({listed({Value((((-std::cos(0.35)) * num(R3_83314)) * 0.78)), Value(((num(R3_83314) * 0.4) + 0.23))}), listed({Value((-0.04)), Value((num(({ const Value t210043 = get(s2_83313, NM(1003), SITE(131119)); truthy(t210043) ? t210043 : Value(0.34); })) * 0.96))})}), TX(13006), Value(0.009)}; invoke(t210041, NM(330), SITE(131120), t210042, uint32_t(3)); }); });
}
}
}
return undefined;
}
// stand5 126341
Value w14271(const Call& c) { Globals& G = *now_; (void)c;     Value p_83323 = c[0]; Value t210068 = c[1]; if (t210068.undef()) t210068 = Value(0.36); Value h4_83324 = t210068; 
(void)({ const Value t210069 = p_83323; ({ const Value t210070[] = {listed({listed({Value((-0.135)), Value(0.0)}), listed({Value(0.135), Value(0.0)}), listed({Value(0.045), Value(0.2)}), listed({Value((-0.045)), Value(0.2)})}), TX(13004)}; invoke(t210069, NM(702), SITE(131134), t210070, uint32_t(2)); }); });
(void)({ const Value t210071 = p_83323; ({ const Value t210072[] = {listed({listed({Value((-0.075)), Value(0.03)}), listed({Value(0.075), Value(0.03)}), listed({Value(0.02), Value(0.17)}), listed({Value((-0.02)), Value(0.17)})}), TX(13005), Value(0.0)}; invoke(t210071, NM(702), SITE(131135), t210072, uint32_t(3)); }); });
(void)({ const Value t210073 = p_83323; ({ const Value t210074[] = {Value((-0.022)), Value(0.18), Value(0.044), Value(Jmax(0.02, (num(h4_83324) - 0.2))), G.STEEL6_3703}; invoke(t210073, NM(313), SITE(131136), t210074, uint32_t(5)); }); });
(void)({ const Value t210075 = p_83323; ({ const Value t210076[] = {glue({TX(13017), h4_83324, TX(13018), Value((num(h4_83324) - 0.035)), TX(13019), h4_83324, TX(13020), Value((num(h4_83324) - 0.012)), TX(13021)}), TX(2404)}; invoke(t210075, NM(285), SITE(131137), t210076, uint32_t(2)); }); });
return undefined;
}
// leafOf 127549
Value w14403(const Call& c) { Globals& G = *now_; (void)c;     Value i_83805 = c[0]; 
if (({ Value t211303 = element(G.LEAF6_3809, i_83805); !equal(t211303, ({ 0.0; undefined; })); })) {
return element(G.LEAF6_3809, i_83805);
}
Value d_83806 = element(G.DOORS_3787, i_83805);
if (!truthy(d_83806)) {
return ({ const Value t211304 = null; put(G.LEAF6_3809, i_83805, t211304); t211304; });
}
Value l_83808 = f14404(get(d_83806, NM(330), SITE(131857))); Value r_83809 = f14404(get(d_83806, NM(313), SITE(131858))); double belt2_83810 = (num(get(d_83806, NM(152), SITE(131859))) / 100.0); Value low9_83811 = ({ const Value t211305 = r_83809; ({ const Value t211306[] = {Value(function(w14407, "", 1, {Value(belt2_83810)}, 2))}; invoke(t211305, NM(4), SITE(131860), t211306, uint32_t(1)); }); });
return ({ Value t211325 = G.LEAF6_3809; ({ const Value t211324 = made(SHAPE(1987), {l_83808, r_83809, Value(belt2_83810), get(d_83806, NM(104), SITE(131861)), get(d_83806, NM(646), SITE(131862)), get(d_83806, NM(171), SITE(131863)), f14404(get(d_83806, NM(1697), SITE(131864))), f14404(get(d_83806, NM(752), SITE(131865))), Value(({ Value t211307 = element(element(l_83808, 0.0), 1.0); Jmin(num(t211307), num(element(element(r_83809, 0.0), 1.0))); })), Value(({ Value t211312 = element(({ const Value t211308 = l_83808; ({ const Value t211309[] = {Value((-1.0))}; invoke(t211308, NM(6), SITE(131866), t211309, uint32_t(1)); }); }), 1.0); Jmax(num(t211312), num(element(({ const Value t211310 = r_83809; ({ const Value t211311[] = {Value((-1.0))}; invoke(t211310, NM(6), SITE(131867), t211311, uint32_t(1)); }); }), 1.0))); })), ({ const Value t211313 = global(NM(39), SITE(131868)); ({ Arr* t211314 = array(1); spread(t211314, ({ const Value t211315 = l_83808; ({ const Value t211316[] = {Value(function(w14408, "", 1, {}, 2))}; invoke(t211315, NM(41), SITE(131869), t211316, uint32_t(1)); }); })); const Value t211314r = invoke(t211313, NM(411), SITE(131870), t211314->a, uint32_t(t211314->n)); keep(t211314); t211314r; }); }), ({ const Value t211317 = global(NM(39), SITE(131871)); ({ Arr* t211318 = array(1); spread(t211318, ({ const Value t211319 = r_83809; ({ const Value t211320[] = {Value(function(w14409, "", 1, {}, 2))}; invoke(t211319, NM(41), SITE(131872), t211320, uint32_t(1)); }); })); const Value t211318r = invoke(t211317, NM(412), SITE(131873), t211318->a, uint32_t(t211318->n)); keep(t211318); t211318r; }); }), Value(({ Value t211323 = ({ const Value t211321 = low9_83811; ({ const Value t211322[] = {Value(function(w14410, "", 2, {}, 2)), Value(0.0)}; invoke(t211321, NM(613), SITE(131874), t211322, uint32_t(2)); }); }); (num(t211323) / num(lengthOf(low9_83811, SITE(131875)))); }))}); put(t211325, i_83805, t211324); t211324; }); });
}
// sip 127719
Value w14428(const Call& c) { Globals& G = *now_; (void)c;     Value o_83876 = c[0]; Value u_83877 = c[1]; 
double s2_83878 = ({ Value t211452 = ({ const Value t211450[] = {Value(((Jmod(num(u_83877), 6.0) - 2.0) * 2.0))}; call(G.ease9_3806, undefined, t211450, uint32_t(1)); }); (num(t211452) * (1.0 - num(({ const Value t211451[] = {Value(((Jmod(num(u_83877), 6.0) - 3.6) * 2.0))}; call(G.ease9_3806, undefined, t211451, uint32_t(1)); })))); });
(void)({ const Value t211453[] = {o_83876, Value(G.STAND2_3823), Value((2.0 - (4.0 * s2_83878))), Value((4.0 - (16.0 * s2_83878))), TX(773), TX(1863)}; call(G.pose2_3839, undefined, t211453, uint32_t(6)); });
(void)({ const Value t211455 = ({ const Value t211454[] = {Value(0.24), Value(0.13), Value(s2_83878)}; call(G.mix13_3805, undefined, t211454, uint32_t(3)); }); put(o_83876, Value(11.0), t211455); t211455; });
(void)({ const Value t211457 = ({ const Value t211456[] = {Value((-0.3)), Value(0.06), Value(s2_83878)}; call(G.mix13_3805, undefined, t211456, uint32_t(3)); }); put(o_83876, Value(12.0), t211457); t211457; });
return undefined;
}
// next 127859
Value w14448(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t211618 = get(self, NM(133), SITE(131915)); ({ const Value t211619[] = {get(self, NM(283), SITE(131916))}; invoke(t211618, NM(328), SITE(131917), t211619, uint32_t(1)); }); });
(void)({ const Value t211620 = get(self, NM(0), SITE(131918)); set(self, NM(442), t211620, SITE(131919)); t211620; });
(void)({ const Value t211621 = get(self, NM(117), SITE(131920)); set(self, NM(3170), t211621, SITE(131921)); t211621; });
({ const Value t211622 = self; const Value t211624 = get(t211622, NM(88), SITE(131922)); const double t211625 = (num(t211624) + 1.0); set(t211622, NM(88), Value(t211625), SITE(131923)); t211625; });
(void)({ const double t211626 = 0.0; set(self, NM(89), Value(t211626), SITE(131924)); t211626; });
Value p_83929 = ({ const Value t211628 = ({ Value t211627 = get(self, NM(659), SITE(131925)); element(t211627, get(self, NM(88), SITE(131926))); }); set(self, NM(702), t211628, SITE(131927)); t211628; });
if (truthy(({ const Value t211629 = p_83929; !truthy(t211629) ? t211629 : Value(equal(get(p_83929, NM(895), SITE(131928)), TX(218))); }))) {
(void)({ const Value t211630 = self; ({ const Value t211631[] = {p_83929}; invoke(t211630, NM(560), SITE(131929), t211631, uint32_t(1)); }); });
}
return undefined;
}
// function 131488
Value w14691(const Call& c) { (void)c;     Value c2_85631 = c[0]; 
return Value(equal(get(get(c2_85631, NM(1183), SITE(136670)), NM(3287), SITE(136671)), Value(6.0)));
}
// mine2 131528
Value w14705(const Call& c) { Globals& G = *now_; (void)c;     Value id_85648 = c[0]; Value k_85649 = c[1]; 
return ({ const Value t216830 = ({ const Value t216826 = ({ const Value t216823 = k_85649; ({ const Value t216824[] = {({ const Value t216825[] = {id_85648}; call(G.pre_3923, undefined, t216825, uint32_t(1)); })}; invoke(t216823, NM(468), SITE(136695), t216824, uint32_t(1)); }); }); !truthy(t216826) ? t216826 : Value(!equal(k_85649, G.G13_3919)); }); !truthy(t216830) ? t216830 : ({ const Value t216829 = id_85648; truthy(t216829) ? t216829 : Value(!truthy(({ const Value t216827 = regex(TX(13314), ""); ({ const Value t216828[] = {k_85649}; invoke(t216827, NM(357), SITE(136696), t216828, uint32_t(1)); }); }))); }); });
}
// set 131532
Value w14709(const Call& c) { Globals& G = *now_; (void)c;     Value k_85654 = c[0]; Value v_85655 = c[1]; 
return ({ const Value t216838[] = {add(({ const Value t216839[] = {get(G.D7_3927, NM(916), SITE(136702))}; call(G.pre_3923, undefined, t216839, uint32_t(1)); }), k_85654), v_85655}; call(G.write_3921, undefined, t216838, uint32_t(2)); });
}
// h 131682
Value w14728(const Call& c) { (void)c;     Value s2_85681 = c[0]; 
return ({ const Value t216955 = Value(toStr(s2_85681)); ({ const Value t216956[] = {regex(TX(13321), "g"), Value(function(w14729, "", 1, {}, 2))}; invoke(t216955, NM(1653), SITE(136803), t216956, uint32_t(2)); }); });
}
// function 132279
Value w14802(const Call& c) { (void)c;   const Value stay_85883 = c.fn->held_()[0];  const Value t217729 = listOf(c[0]); Value k2_85886 = element(t217729, 0.0); 
return ({ const Value t217730 = stay_85883; ({ const Value t217731[] = {k2_85886}; invoke(t217730, NM(10), SITE(137625), t217731, uint32_t(1)); }); });
}
// function 133254
Value w14934(const Call& c) { (void)c;     Value e_86231 = c[0]; 
return Value((({ double t219322 = ({ Value t219319 = ({ const Value t219315 = e_86231; ({ const Value t219316[] = {TX(13493), TX(329)}; invoke(t219315, NM(6), SITE(139024), t219316, uint32_t(2)); }); }); (num(t219319) * num(({ Value t219318 = get(e_86231, NM(3413), SITE(139025)); add(t219318, Value(({ double t219317 = (0.5 * num(get(e_86231, NM(389), SITE(139026)))); (t219317 * num(get(e_86231, NM(3415), SITE(139027)))); }))); }))); }); (t219322 * num(({ const Value t219320 = e_86231; ({ const Value t219321[] = {Value(60.0), Value(205.0)}; invoke(t219320, NM(510), SITE(139028), t219321, uint32_t(2)); }); }))); }) * 0.8));
}
// function 133351
Value w15023(const Call& c) { Globals& G = *now_; (void)c;     Value e_86320 = c[0]; 
return Value((({ Value t219925 = (equal(get(e_86320, NM(287), SITE(139316)), TX(12)) ? Value(({ Value t219916 = ({ const Value t219912 = e_86320; ({ const Value t219913[] = {TX(343), TX(1681)}; invoke(t219912, NM(6), SITE(139310), t219913, uint32_t(2)); }); }); (num(t219916) * num(({ const Value t219914 = e_86320; ({ const Value t219915[] = {Value(140.0), Value(225.0)}; invoke(t219914, NM(510), SITE(139311), t219915, uint32_t(2)); }); }))); })) : (equal(get(e_86320, NM(287), SITE(139315)), TX(666)) ? Value(({ Value t219921 = ({ const Value t219917 = e_86320; ({ const Value t219918[] = {TX(13171)}; invoke(t219917, NM(6), SITE(139312), t219918, uint32_t(1)); }); }); (num(t219921) * num(({ const Value t219919 = e_86320; ({ const Value t219920[] = {Value(170.0), Value(280.0)}; invoke(t219919, NM(510), SITE(139313), t219920, uint32_t(2)); }); }))); })) : (equal(get(e_86320, NM(287), SITE(139314)), TX(225)) ? ({ const Value t219922[] = {e_86320, TX(13508), TX(13509), TX(13515)}; call(G.at9_3969, undefined, t219922, uint32_t(4)); }) : ({ const Value t219923[] = {e_86320, TX(821), TX(2018), TX(7180), TX(6214)}; call(G.at9_3969, undefined, t219923, uint32_t(5)); })))); (num(t219925) * num(({ const Value t219924[] = {e_86320, Value(1.8), Value(4.0)}; call(G.airy_3974, undefined, t219924, uint32_t(3)); }))); }) * 0.7));
}
// function 133442
Value w15102(const Call& c) { Globals& G = *now_; (void)c;     Value e_86402 = c[0]; 
return Value(({ Value t220445 = get(e_86402, NM(825), SITE(139557)); (num(t220445) * num(({ const Value t220443 = ({ const Value t220442[] = {Value(8.6), Value(16.4)}; call(G.run6_3986, undefined, t220442, uint32_t(2)); }); ({ const Value t220444[] = {e_86402}; call(t220443, undefined, t220444, uint32_t(1)); }); }))); }));
}
// function 133598
Value w15205(const Call& c) { (void)c;     Value e_86510 = c[0]; 
return Value(({ double t221058 = ({ double t221055 = (truthy(get(e_86510, NM(1298), SITE(139875))) ? 1.6 : 0.15); (t221055 * num(({ Value t221054 = ({ Value t221053 = get(e_86510, NM(437), SITE(139876)); add(t221053, get(e_86510, NM(3414), SITE(139877))); }); add(t221054, Value((0.3 * num(get(e_86510, NM(389), SITE(139878)))))); }))); }); (t221058 * num(({ const Value t221056 = e_86510; ({ const Value t221057[] = {TX(13171), TX(320), TX(253), TX(214)}; invoke(t221056, NM(6), SITE(139879), t221057, uint32_t(4)); }); }))); }));
}
// function 133641
Value w15254(const Call& c) { (void)c;     Value e_86559 = c[0]; 
return Value(({ double t221423 = ({ Value t221420 = ({ Value t221418 = ({ Value t221417 = get(e_86559, NM(437), SITE(140073)); add(t221417, get(e_86559, NM(3414), SITE(140074))); }); add(t221418, Value((0.2 * num(get(e_86559, NM(389), SITE(140075)))))); }); (num(t221420) * (truthy(({ const Value t221419 = get(e_86559, NM(1298), SITE(140076)); truthy(t221419) ? t221419 : Value(less(get(e_86559, NM(293), SITE(140077)), Value(0.1), 1)); })) ? 1.0 : 0.35)); }); (t221423 * num(({ const Value t221421 = e_86559; ({ const Value t221422[] = {TX(13171), TX(214), TX(320)}; invoke(t221421, NM(6), SITE(140078), t221422, uint32_t(3)); }); }))); }));
}
// function 133641
Value w15255(const Call& c) { (void)c;     Value e_86560 = c[0]; 
return ({ const Value t221424 = e_86560; ({ const Value t221425[] = {TX(337)}; invoke(t221424, NM(6), SITE(140079), t221425, uint32_t(1)); }); });
}
// function 133894
Value w15294(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value m3_86669 = c.fn->held_()[0]; const Value b_86671 = c.fn->held_()[1];  Value i_86683 = c[0]; 
return Value((({ Value t221985 = get(i_86683, NM(286), SITE(140555)); equal(t221985, get(m3_86669, NM(803), SITE(140556))); }) && ({ double t221988 = ({ double t221987 = ({ Value t221986 = get(i_86683, NM(283), SITE(140557)); (num(t221986) - num(get(self, NM(1621), SITE(140558)))); }); Jhypot(t221987, num(get(i_86683, NM(298), SITE(140559)))); }); (t221988 < (num(b_86671) * 1.3)); })));
}
// signs 134078
Value w15326(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_86789 = c[0]; 
if ((equal(get(get(self, NM(284), SITE(140878)), NM(287), SITE(140879)), TX(10)) && !looseEqual(get(o_86789, NM(90), SITE(140880)), null))) {
{
for (Walk t222316(({ const Value t222317 = get(self, NM(570), SITE(140881)); truthy(t222317) ? t222317 : Value(array()); })); t222316.next();) { Value i_86802 = t222316.now();
if (equal(get(i_86802, NM(286), SITE(140882)), TX(1915))) {
{
double s2_86803 = (Jmod(num(({ Value t222318 = get(o_86789, NM(90), SITE(140883)); add(t222318, Value(Jmod(num(get(i_86802, NM(296), SITE(140884))), 240.0))); })), 240.0) - 96.0); double d_86804 = ({ double t222320 = ({ Value t222319 = get(i_86802, NM(283), SITE(140885)); (num(t222319) - num(get(self, NM(1621), SITE(140886)))); }); Jhypot({t222320, num(get(i_86802, NM(298), SITE(140887))), 300.0}); }); Value key7_86805 = add(TX(1915), Value(double(i32(num(get(i_86802, NM(283), SITE(140888)))) | i32(0.0))));
if ((((s2_86803 > (d_86804 / 343.0)) && (s2_86803 < ((d_86804 / 343.0) + 3.0))) && ({ Value t222322 = get(self, NM(89), SITE(140889)); less(t222322, ({ const Value t222321 = element(get(self, NM(1868), SITE(140890)), key7_86805); !t222321.none() ? t222321 : Value((-9.0)); }), 1); }))) {
{
(void)({ Value t222324 = get(self, NM(1868), SITE(140892)); ({ const Value t222323 = add(get(self, NM(89), SITE(140891)), Value(200.0)); put(t222324, key7_86805, t222323); t222323; }); });
Value L3_86806 = ({ const Value t222325 = self; ({ const Value t222326[] = {TX(13559)}; invoke(t222325, NM(3443), SITE(140893), t222326, uint32_t(1)); }); });
if (truthy(({ const Value t222327 = lengthOf(L3_86806, SITE(140894)); !truthy(t222327) ? t222327 : Value((d_86804 < 5000.0)); }))) {
{
(void)({ const Value t222328 = get(self, NM(133), SITE(140895)); ({ const Value t222329[] = {made(SHAPE(2095), {element(L3_86806, 0.0), TX(1242), get(i_86802, NM(283), SITE(140896)), get(i_86802, NM(298), SITE(140897)), Value(400.0), Value(Jmin(47.0, num(({ const Value t222330 = self; ({ const Value t222331[] = {Value(140.0), get(i_86802, NM(283), SITE(140898)), get(i_86802, NM(298), SITE(140899)), Value(300.0)}; invoke(t222330, NM(3442), SITE(140900), t222331, uint32_t(4)); }); })))), Value(1.0), Value(2.0)})}; invoke(t222328, NM(866), SITE(140901), t222329, uint32_t(1)); }); });
(void)({ Value t222333; t222333 = ({ const Value t222334 = self; const Value t222335 = get(t222334, NM(1802), SITE(140902)); if (t222335.none()) goto L222332; ({ const Value t222336[] = {made(SHAPE(2096), {get(self, NM(89), SITE(140903)), TX(13559)})}; call(t222335, t222334, t222336, uint32_t(1)); }); }); L222332: t222333; });
}
}
}
}
}
}
}
}
}
Value e_86790 = get(self, NM(284), SITE(140904)); Value h4_86791 = get(o_86789, NM(292), SITE(140905));
if ((looseEqual(h4_86791, null) || !equal(get(e_86790, NM(287), SITE(140906)), TX(666)))) {
return undefined;
}
double q2_86792 = std::floor(((num(h4_86791) * 4.0) + 0.000001)); Value was_86793 = get(self, NM(496), SITE(140907));
(void)({ const double t222337 = q2_86792; set(self, NM(496), Value(t222337), SITE(140908)); t222337; });
if (truthy(({ const bool t222338 = (equal(was_86793, null) || !equal(Value(q2_86792), add(was_86793, Value(1.0)))); t222338 ? Value(t222338) : get(e_86790, NM(569), SITE(140909)); }))) {
return undefined;
}
double H5_86794 = Jmod((Jmod(num(h4_86791), 24.0) + 24.0), 24.0); double n3_86795 = Jround((H5_86794 * 4.0)); bool pupils_86796 = (((less(get(e_86790, NM(1789), SITE(140910)), Value(0.0), 1) && less(get(e_86790, NM(1789), SITE(140911)), Value(6.0), 0)) && !truthy(({ const Value t222339 = e_86790; ({ const Value t222340[] = {Value(203.0), Value(243.0), Value(1.0)}; invoke(t222339, NM(510), SITE(140912), t222340, uint32_t(3)); }); }))) && !truthy(({ const Value t222341 = e_86790; ({ const Value t222342[] = {Value(357.0), Value(7.0), Value(1.0)}; invoke(t222341, NM(510), SITE(140913), t222342, uint32_t(3)); }); }))); Value k_86797 = ((n3_86795 == 68.0) ? TX(13560) : (truthy(({ const bool t222345 = pupils_86796; !t222345 ? Value(t222345) : ({ const Value t222343 = listed({Value(34.0), Value(50.0), Value(62.0)}); ({ const Value t222344[] = {Value(n3_86795)}; invoke(t222343, NM(401), SITE(140914), t222344, uint32_t(1)); }); }); })) ? TX(13561) : null));
if ((!truthy(k_86797) || !truthy(lengthOf(({ const Value t222346 = self; ({ const Value t222347[] = {k_86797}; invoke(t222346, NM(3443), SITE(140915), t222347, uint32_t(1)); }); }), SITE(140916))))) {
return undefined;
}
Value at11_86798 = (equal(k_86797, TX(13560)) ? ({ const Value t222352 = ({ const Value t222348 = self; ({ const Value t222349[] = {Value(2600.0)}; invoke(t222348, NM(562), SITE(140917), t222349, uint32_t(1)); }); }); truthy(t222352) ? t222352 : (truthy(({ const Value t222350 = e_86790; ({ const Value t222351[] = {TX(253)}; invoke(t222350, NM(6), SITE(140920), t222351, uint32_t(1)); }); })) ? made(SHAPE(2097), {get(self, NM(1621), SITE(140918)), Value(700.0), Value(Jround((num(get(self, NM(1621), SITE(140919))) / 4000.0)))}) : null); }) : ({ const Value t222359 = ({ const Value t222353 = get(self, NM(570), SITE(140921)); ({ const Value t222354[] = {Value(function(w15327, "", 1, {self}, 2))}; invoke(t222353, NM(469), SITE(140922), t222354, uint32_t(1)); }); }); truthy(t222359) ? t222359 : (truthy(({ const Value t222358 = ({ const Value t222355 = e_86790; ({ const Value t222356[] = {TX(253), TX(320)}; invoke(t222355, NM(6), SITE(140924), t222356, uint32_t(2)); }); }); !truthy(t222358) ? t222358 : Value(less(({ const Value t222357[] = {Value(Jround((num(get(self, NM(1621), SITE(140925))) / 3000.0))), Value(71.0)}; call(G.hash_28, undefined, t222357, uint32_t(2)); }), Value(0.5), 0)); })) ? made(SHAPE(2097), {add(get(self, NM(1621), SITE(140923)), Value(200.0)), Value(640.0), Value(3.0)}) : null); }));
if (!truthy(at11_86798)) {
return undefined;
}
double L2_86799 = (equal(k_86797, TX(13560)) ? 112.0 : 106.0); Value one7_86800 = Value(function(w15328, "one7", 3, {k_86797, Value(L2_86799), self}, 2)); double z_86801 = Jmax(420.0, num(({ const Value t222360[] = {get(at11_86798, NM(298), SITE(140926))}; call(G.i__3999, undefined, t222360, uint32_t(1)); })));
(void)({ const Value t222361[] = {Value((num(get(at11_86798, NM(283), SITE(140927))) - 260.0)), Value(z_86801), Value(0.5)}; call(one7_86800, undefined, t222361, uint32_t(3)); });
if (equal(k_86797, TX(13560))) {
(void)({ const Value t222362[] = {add(get(at11_86798, NM(283), SITE(140928)), Value(520.0)), Value((z_86801 + 460.0)), Value((1.6 + (0.5 * num(({ const Value t222363[] = {({ const Value t222364 = get(at11_86798, NM(296), SITE(140929)); truthy(t222364) ? t222364 : Value(1.0); }), Value(72.0)}; call(G.hash_28, undefined, t222363, uint32_t(2)); })))))}; call(one7_86800, undefined, t222362, uint32_t(3)); });
}
(void)({ Value t222366; t222366 = ({ const Value t222367 = self; const Value t222368 = get(t222367, NM(1802), SITE(140930)); if (t222368.none()) goto L222365; ({ const Value t222369[] = {made(SHAPE(2098), {get(self, NM(89), SITE(140931)), k_86797, h4_86791})}; call(t222368, t222367, t222369, uint32_t(1)); }); }); L222365: t222366; });
return undefined;
}
// function 134743
Value w15393(const Call& c) { (void)c;   const Value H5_87053 = c.fn->held_()[0];  Value a2_87070 = c[0]; Value b_87071 = c[1]; 
return Value(({ Value t223410 = element(element(H5_87053, b_87071), 1.0); (num(t223410) - num(element(element(H5_87053, a2_87070), 1.0))); }));
}
// mix15 135439
Value w15462(const Call& c) { (void)c;     Value l_87388 = c[0]; Value rnd5_87389 = c[1]; 
(void)(l_87388 = ({ Arr* t224457 = array(1); spread(t224457, l_87388); Value{t224457}; }));
{ Value i_87390 = lengthOf(l_87388, SITE(142949));
for (; less(i_87390, Value(1.0), 1); ) {
{
double j_87391 = double(i32(({ Value t224460 = call(rnd5_87389, undefined, nullptr, uint32_t(0)); (num(t224460) * ({ const double t224459 = num(i_87390); i_87390 = Value((t224459 - 1.0)); t224459; })); })) | i32(0.0));
(void)({ const Value t224461 = listed({element(l_87388, j_87391), ({ Value t224466 = l_87388; element(t224466, i_87390); })}); const Value t224462 = listOf(t224461); ({ Value t224464 = l_87388; ({ const Value t224463 = element(t224462, 0.0); put(t224464, i_87390, t224463); t224463; }); }); ({ const Value t224465 = element(t224462, 1.0); put(l_87388, Value(j_87391), t224465); t224465; }); t224461; });
}
} }
return l_87388;
}
// news 137913
Value w15689(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ const bool t227738 = ({ Value t227737 = get(get(self, NM(328), SITE(145937)), NM(525), SITE(145938)); equal(t227737, Value(G.LIVE_1284)); }); !t227738 ? Value(t227738) : get(self, NM(2107), SITE(145939)); }))) {
{
Value w_88513 = get(self, NM(2107), SITE(145940));
(void)({ Value t227739 = get(w_88513, NM(906), SITE(145941)); f1823(t227739, Value(function(w15690, "", 1, {w_88513}, 2)), undefined, undefined); });
}
}
return undefined;
}
// lay2 138425
Value f15747(double y2_88749, Value L2_88750, Value x_88689, double m3_88714, Value l_88712, double e_88713) { 
Value W6_88751 = ({ const Value t228602 = L2_88750; ({ const Value t228603[] = {Value(function(w15748, "", 1, {x_88689}, 2))}; invoke(t228602, NM(41), SITE(147112), t228603, uint32_t(1)); }); }); double free4_88752 = (m3_88714 - num(({ const Value t228604 = W6_88751; ({ const Value t228605[] = {Value(function(w15749, "", 2, {}, 2)), Value(0.0)}; invoke(t228604, NM(613), SITE(147113), t228605, uint32_t(2)); }); }))); double n3_88753 = (num(lengthOf(L2_88750, SITE(147114))) - 1.0);
Box* X_88754 = box(l_88712);
(void)({ const Value t228606 = L2_88750; ({ const Value t228607[] = {Value(function(w15750, "", 2, {x_88689, Value(n3_88753), Value(e_88713), Value(y2_88749), Value(reinterpret_cast<uint64_t>(X_88754), 0), W6_88751, Value(free4_88752)}, 2))}; invoke(t228606, NM(12), SITE(147115), t228607, uint32_t(1)); }); });
return undefined;
}
// function 138489
Value w15759(const Call& c) { (void)c;     Value a2_88788 = c[0]; 
return element(a2_88788, 3.0);
}
// app 138833
Value w15803(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ Value t228994; t228994 = ({ const Value t228996 = ({ const Value t228995 = get(global(NM(1088), SITE(147467)), NM(2292), SITE(147468)); if (t228995.none()) goto L228993; get(t228995, NM(2293), SITE(147469)); }); if (t228996.none()) goto L228993; get(t228996, NM(3588), SITE(147470)); }); L228993: t228994; });
}
// function 139980
Value w15927(const Call& c) { Globals& G = *now_; (void)c;     Value x_89129 = c[0]; 
return made(SHAPE(2230), {get(({ Value t229453 = G.FAULTS_4151; element(t229453, get(x_89129, NM(101), SITE(147798))); }), NM(884), SITE(147799)), get(({ Value t229454 = G.FAULTS_4151; element(t229454, get(x_89129, NM(101), SITE(147800))); }), NM(127), SITE(147801))});
}
// ok 140362
Value w15969(const Call& c) { (void)c;     Value s2_89194 = c[0]; 
return Value((less(get(s2_89194, NM(18), SITE(147905)), Value(15.0), 1) && (Jmod(num(get(s2_89194, NM(1789), SITE(147906))), 2.0) == 0.0)));
}
// ok 140372
Value w15994(const Call& c) { (void)c;      
return Value(true);
}
// shift 140501
Value w16039(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89244 = c[0]; 
(void)({ const Value t229669[] = {s2_89244}; call(G.free2_4282, undefined, t229669, uint32_t(1)); });
(void)({ const Value t229670[] = {Value(less(get(s2_89244, NM(1887), SITE(147979)), Value(3.0), 0)), TX(13880)}; call(G.need2_4281, undefined, t229670, uint32_t(2)); });
(void)({ const Value t229671[] = {s2_89244}; call(G.evening_4283, undefined, t229671, uint32_t(1)); });
({ const Value t229672 = s2_89244; const Value t229674 = get(t229672, NM(1887), SITE(147980)); const double t229675 = (num(t229674) + 1.0); set(t229672, NM(1887), Value(t229675), SITE(147981)); t229675; });
(void)f4379(s2_89244, ({ const Value t229676[] = {s2_89244}; call(G.shiftPay_4216, undefined, t229676, uint32_t(1)); }), TX(3318));
return undefined;
}
// work 140651
Value w16070(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89320 = c[0]; Value id_89321 = c[1]; Value what_89322 = c[2]; Value who4_89323 = c[3]; 
(void)({ const Value t229941[] = {s2_89320}; call(G.free2_4282, undefined, t229941, uint32_t(1)); });
Value c2_89324 = ({ const Value t229942[] = {s2_89320, id_89321}; call(G.own7_4218, undefined, t229942, uint32_t(2)); });
(void)({ const Value t229943[] = {c2_89324, TX(13922)}; call(G.need2_4281, undefined, t229943, uint32_t(2)); });
Value q2_89325 = f4456(s2_89320, c2_89324, what_89322, who4_89323);
(void)({ const Value t229944[] = {Value(!truthy(get(q2_89325, NM(829), SITE(148175)))), get(q2_89325, NM(829), SITE(148176))}; call(G.need2_4281, undefined, t229944, uint32_t(2)); });
(void)({ double t229945 = (-num(get(q2_89325, NM(639), SITE(148177)))); f4379(s2_89320, Value(t229945), (equal(who4_89323, TX(2701)) ? TX(2742) : TX(2755))); });
if (equal(who4_89323, TX(2701))) {
{
(void)({ const Value t229946 = made(SHAPE(620), {what_89322, get(q2_89325, NM(1849), SITE(148178)), get(q2_89325, NM(893), SITE(148179))}); set(c2_89324, NM(1804), t229946, SITE(148180)); t229946; });
(void)({ const Value t229947 = G.A2_4285; ({ const Value t229948[] = {s2_89320, id_89321}; invoke(t229947, NM(1869), SITE(148181), t229948, uint32_t(2)); }); });
return undefined;
}
}
Value t_89326 = f4458(s2_89320, c2_89324, what_89322, get(q2_89325, NM(893), SITE(148182)), who4_89323);
if (truthy(get(q2_89325, NM(1853), SITE(148183)))) {
{
(void)({ const Value t229951 = ({ Value t229950 = ({ const Value t229949[] = {s2_89320}; call(G.stamp2_4217, undefined, t229949, uint32_t(1)); }); add(t229950, get(q2_89325, NM(1853), SITE(148184))); }); set(c2_89324, NM(901), t229951, SITE(148185)); t229951; });
(void)({ const Value t229952 = listed({who4_89323, get(c2_89324, NM(901), SITE(148186))}); set(c2_89324, NM(6), t229952, SITE(148187)); t229952; });
(void)({ const Value t229954 = glue({get(element(G.HANDS_4159, who4_89323), NM(18), SITE(148188)), TX(13923), ({ const Value t229953[] = {get(c2_89324, NM(302), SITE(148189))}; call(G.the_4145, undefined, t229953, uint32_t(1)); }), TX(13924), t_89326}); set(c2_89324, NM(1765), t229954, SITE(148190)); t229954; });
(void)({ const Value t229955[] = {s2_89320, glue({({ const Value t229956[] = {get(c2_89324, NM(302), SITE(148191))}; call(G.The_4146, undefined, t229956, uint32_t(1)); }), TX(13925), get(element(G.HANDS_4159, who4_89323), NM(18), SITE(148192)), TX(2582), (truthy(element(G.JOBS_4275, what_89322)) ? get(element(G.JOBS_4275, what_89322), NM(18), SITE(148193)) : get(element(G.FAULTS_4151, what_89322), NM(18), SITE(148194))), TX(2677), ({ const Value t229957[] = {get(q2_89325, NM(639), SITE(148195))}; call(G.money_4124, undefined, t229957, uint32_t(1)); }), TX(2621)})}; call(G.note_4191, undefined, t229955, uint32_t(2)); });
}
} else {
(void)({ const Value t229958[] = {s2_89320, glue({get(element(G.HANDS_4159, who4_89323), NM(18), SITE(148196)), TX(13926), ({ const Value t229959[] = {get(q2_89325, NM(639), SITE(148197))}; call(G.money_4124, undefined, t229959, uint32_t(1)); }), TX(2582), t_89326})}; call(G.note_4191, undefined, t229958, uint32_t(2)); });
}
return undefined;
}
// dials 142179
Value w16167(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89585 = c[0]; Value c2_89586 = c[1]; 
Value l_89587 = ({ const Value t230931[] = {c2_89586}; call(G.tuneLimits_4309, undefined, t230931, uint32_t(1)); }); Value o_89588 = Value(array());
for (Walk t230932(listed({listed({TX(4230), listed({Value(0.0), Value(0.1), Value(0.2), Value(0.3)}), TX(4538)}), listed({TX(4501), listed({Value(0.9), Value(1.0), Value(1.1), Value(1.2), Value(1.3), Value(1.4)}), TX(4674)})})); t230932.next();) { const Value t230933 = listOf(t230932.now()); Value k_89589 = element(t230933, 0.0); Value list4_89590 = element(t230933, 1.0); Value name_89591 = element(t230933, 2.0);
if (({ Value t230934 = element(element(l_89587, k_89589), 1.0); less(t230934, Value((equal(k_89589, TX(4230)) ? 0.0 : 1.0)), 1); })) {
{
for (Walk t230935(list4_89590); t230935.next();) { Value v_89592 = t230935.now();
if (!equal(({ const Value t230939 = ({ Value t230937; t230937 = ({ const Value t230938 = get(c2_89586, NM(328), SITE(148958)); if (t230938.none()) goto L230936; element(t230938, k_89589); }); L230936: t230937; }); !t230939.none() ? t230939 : Value((equal(k_89589, TX(4230)) ? 0.0 : 1.0)); }), v_89592)) {
(void)({ const Value t230940 = o_89588; ({ const Value t230941[] = {({ const Value t230942[] = {glue({name_89591, TX(335), ((equal(k_89589, TX(4230)) && !truthy(v_89592)) ? TX(2984) : add(Value(Jround((num(v_89592) * 100.0))), TX(4424)))}), listed({TX(2552), get(c2_89586, NM(1), SITE(148959)), k_89589, v_89592}), made(SHAPE(636), {(equal(k_89589, TX(4230)) ? (less(v_89592, Value(0.2), 1) ? TX(14092) : (truthy(v_89592) ? TX(14093) : TX(26))) : (less(v_89592, Value(1.1), 1) ? TX(14094) : TX(26)))})}; call(G.ch_4333, undefined, t230942, uint32_t(3)); })}; invoke(t230940, NM(5), SITE(148960), t230941, uint32_t(1)); }); });
}
}
}
}
}
return o_89588;
}
// function 142382
Value w16223(const Call& c) { (void)c;     Value x_89722 = c[0]; 
return Value(!truthy(get(x_89722, NM(829), SITE(149606))));
}
// function 142488
Value w16318(const Call& c) { (void)c;      
return Value(0.0);
}
// f 142489
Value w16319(const Call& c) { (void)c;     Value v_89876 = c[0]; Value t232182 = c[1]; if (t232182.undef()) t232182 = Value(3.0); Value d_89877 = t232182; 
return (looseEqual(v_89876, null) ? TX(3155) : ({ const Value t232183 = v_89876; ({ const Value t232184[] = {d_89877}; invoke(t232183, NM(81), SITE(150296), t232184, uint32_t(1)); }); }));
}
// race 142518
Value w16328(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value run9_89892 = c[0]; const Value t232211 = c[1]; needObject(t232211); Value began_89893 = get(t232211, NM(3634), SITE(150332)); Value done2_89894 = get(t232211, NM(834), SITE(150333)); Value home2_89895 = get(t232211, NM(562), SITE(150334)); 
const Value t232212 = get(self, NM(3282), SITE(150335)); needObject(t232212); Value S37_89896 = get(t232212, NM(131), SITE(150336)); Value applyCar2_89897 = get(t232212, NM(3635), SITE(150337)); Value go4_89898 = get(t232212, NM(895), SITE(150338)); Value l_89899 = ({ const Value t232214 = ({ Value t232213 = G.LEVELS_278; element(t232213, get(run9_89892, NM(537), SITE(150339))); }); truthy(t232214) ? t232214 : element(G.LEVELS_278, 1.0); });
(void)({ const Value t232215 = self; ({ const Value t232216[] = {made(SHAPE(2312), {run9_89892, get(run9_89892, NM(907), SITE(150340)), began_89893, done2_89894, home2_89895})}; invoke(t232215, NM(567), SITE(150341), t232216, uint32_t(1)); }); });
(void)({ const Value t232217 = get(run9_89892, NM(1308), SITE(150342)); set(S37_89896, NM(1308), t232217, SITE(150343)); t232217; });
(void)({ const Value t232218 = get(run9_89892, NM(537), SITE(150344)); set(S37_89896, NM(537), t232218, SITE(150345)); t232218; });
(void)({ const double t232219 = double(equal(get(run9_89892, NM(387), SITE(150346)), TX(3079))); set(S37_89896, NM(276), Value(t232219), SITE(150347)); t232219; });
(void)({ const Value t232225 = ({ Obj* t232220 = object(7); copyInto(t232220, get(l_89899, NM(328), SITE(150348))); t232220->put(NM(259), get(get(S37_89896, NM(2184), SITE(150349)), NM(259), SITE(150350))); t232220->put(NM(1026), get(get(S37_89896, NM(2184), SITE(150351)), NM(1026), SITE(150352))); t232220->put(NM(77), get(get(S37_89896, NM(2184), SITE(150353)), NM(77), SITE(150354))); copyInto(t232220, ({ const Value t232221 = global(NM(2), SITE(150355)); ({ const Value t232222[] = {({ const Value t232223 = G.TASTE_277; ({ const Value t232224[] = {Value(function(w16329, "", 1, {S37_89896}, 2))}; invoke(t232223, NM(41), SITE(150356), t232224, uint32_t(1)); }); })}; invoke(t232221, NM(1062), SITE(150357), t232222, uint32_t(1)); }); })); t232220->put(NM(2185), Value(2.0)); t232220->put(NM(1983), Value(1.0)); Value{t232220}; }); set(S37_89896, NM(2184), t232225, SITE(150358)); t232225; });
(void)({ Value t232231 = get(S37_89896, NM(2158), SITE(150362)); ({ const double t232230 = (truthy(get(run9_89892, NM(572), SITE(150361))) ? 62.0 : Jmax(40.0, ({ double t232229 = G.ROOM11_4345; (t232229 + ({ double t232228 = ({ Value t232227 = ({ const Value t232226 = get(self, NM(2175), SITE(150359)); truthy(t232226) ? t232226 : Value(80.0); }); (num(t232227) - G.ROOM11_4345); }); (t232228 * std::exp(((-num(get(run9_89892, NM(1991), SITE(150360)))) / 15.0))); })); }))); set(t232231, NM(2175), Value(t232230), SITE(150363)); t232230; }); });
(void)({ const Value t232232 = TX(15); set(S37_89896, NM(997), t232232, SITE(150364)); t232232; });
(void)({ const Value t232233[] = {TX(15)}; call(go4_89898, undefined, t232233, uint32_t(1)); });
(void)call(applyCar2_89897, undefined, nullptr, uint32_t(0));
(void)({ const bool t232234 = true; set(get(S37_89896, NM(2158), SITE(150365)), NM(84), Value(t232234), SITE(150366)); t232234; });
(void)({ const Value t232235 = get(self, NM(3282), SITE(150367)); ({ const Value t232236[] = {get(run9_89892, NM(63), SITE(150368)), get(S37_89896, NM(302), SITE(150369)), ({ Value t232238; t232238 = ({ const Value t232239 = get(run9_89892, NM(1968), SITE(150370)); if (t232239.none()) goto L232237; get(t232239, NM(302), SITE(150371)); }); L232237: t232238; })}; invoke(t232235, NM(1980), SITE(150372), t232236, uint32_t(3)); }); });
return undefined;
}
// restore 142578
Value w16339(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t232312 = get(self, NM(3282), SITE(150464)); needObject(t232312); Value S37_89923 = get(t232312, NM(131), SITE(150465)); Value applyCar2_89924 = get(t232312, NM(3635), SITE(150466)); Value host4_89925 = get(t232312, NM(2052), SITE(150467)); Value k_89926 = get(self, NM(1352), SITE(150468));
if (!truthy(k_89926)) {
return undefined;
}
(void)({ const Value t232313 = get(get(host4_89925, NM(916), SITE(150469)), NM(2179), SITE(150470)); set(self, NM(2175), t232313, SITE(150471)); t232313; });
if (truthy(get(k_89926, NM(287), SITE(150472)))) {
(void)({ const Value t232314 = self; ({ const Value t232315[] = {get(get(k_89926, NM(287), SITE(150473)), NM(321), SITE(150474))}; invoke(t232314, NM(3637), SITE(150475), t232315, uint32_t(1)); }); });
}
if (truthy(get(k_89926, NM(527), SITE(150476)))) {
(void)({ const Value t232316 = global(NM(2), SITE(150477)); ({ const Value t232317[] = {({ const Value t232318 = get(self, NM(3282), SITE(150478)); invoke(t232318, NM(3274), SITE(150479), nullptr, uint32_t(0)); }), get(k_89926, NM(527), SITE(150480))}; invoke(t232316, NM(542), SITE(150481), t232317, uint32_t(2)); }); });
}
(void)({ const Value t232319 = global(NM(2), SITE(150482)); ({ const Value t232320[] = {S37_89923, made(SHAPE(2317), {null, get(k_89926, NM(302), SITE(150483)), (equal(get(k_89926, NM(997), SITE(150485)), TX(26)) ? TX(15) : get(k_89926, NM(997), SITE(150484))), get(k_89926, NM(1308), SITE(150486)), get(k_89926, NM(2184), SITE(150487)), get(k_89926, NM(537), SITE(150488)), get(k_89926, NM(276), SITE(150489)), ({ 0.0; undefined; })})}; invoke(t232319, NM(542), SITE(150490), t232320, uint32_t(2)); }); });
(void)({ const Value t232321 = null; set(self, NM(1352), t232321, SITE(150491)); t232321; });
(void)call(applyCar2_89924, undefined, nullptr, uint32_t(0));
(void)({ const Value t232322 = host4_89925; ({ const Value t232323[] = {TX(4351), made(SHAPE(59), {Value(false)})}; invoke(t232322, NM(2174), SITE(150492), t232323, uint32_t(2)); }); });
(void)({ const double t232324 = 0.0; set(get(host4_89925, NM(916), SITE(150493)), NM(2178), Value(t232324), SITE(150494)); t232324; });
return undefined;
}
// DEEP 142809
Value w16375(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.DEEP4_4362);
}
// function 143338
Value w16400(const Call& c) { (void)c;   const Value on13_90056 = c.fn->held_()[0]; const Value n3_90059 = c.fn->held_()[1];  Value p_90060 = c[0]; 
Value u_90061 = element(on13_90056, n3_90059);
for (Walk t232690(listed({Value((-0.5)), Value(0.5)})); t232690.next();) { Value a2_90062 = t232690.now();
(void)({ const Value t232691 = p_90060; ({ const Value t232692[] = {listed({listed({a2_90062, Value(0.09)}), listed({a2_90062, Value(0.5)})}), TX(2404), Value(0.012)}; invoke(t232691, NM(330), SITE(150990), t232692, uint32_t(3)); }); });
}
(void)({ const Value t232693 = p_90060; ({ const Value t232694[] = {Value((-0.63)), Value(0.03), Value(1.26), Value(0.06), TX(14556), Value(1.0)}; invoke(t232693, NM(313), SITE(150991), t232694, uint32_t(6)); }); });
(void)({ const Value t232695 = p_90060; ({ const Value t232696[] = {Value((-0.6)), Value((-0.01)), Value(1.2), Value(0.038), (less(u_90061, Value(0.5), 1) ? TX(14557) : TX(14558))}; invoke(t232695, NM(313), SITE(150992), t232696, uint32_t(5)); }); });
if (less(u_90061, Value(0.06), 1)) {
{
(void)({ const Value t232697 = p_90060; ({ const Value t232698[] = {Value(0.0), Value((-0.05)), Value(1.5), listed({Value(244.0), Value(246.0), Value(224.0)}), Value((0.34 * num(u_90061))), Value(0.55)}; invoke(t232697, NM(78), SITE(150993), t232698, uint32_t(6)); }); });
(void)({ const Value t232699 = p_90060; ({ const Value t232700[] = {Value(0.0), Value((-1.1)), Value(1.7), listed({Value(240.0), Value(240.0), Value(214.0)}), Value((0.13 * num(u_90061))), Value(1.5)}; invoke(t232699, NM(78), SITE(150994), t232700, uint32_t(6)); }); });
}
}
return undefined;
}
// cue 143972
Value w16496(const Call& c) { (void)c;     Value l_90336 = c[0]; Value k_90337 = c[1]; Value t233379 = c[2]; if (t233379.undef()) t233379 = Value(0.0); Value dB_90338 = t233379; Value t233380 = c[3]; if (t233380.undef()) t233380 = Value(0.5); Value at11_90339 = t233380; 
return ({ const Value t233381 = l_90336; ({ const Value t233382[] = {Value(function(w16497, "", 1, {k_90337, dB_90338, at11_90339}, 2))}; invoke(t233381, NM(41), SITE(151675), t233382, uint32_t(1)); }); });
}
// LOW 144027
Value w16514(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.LOW10_4423);
}
// RARE 144029
Value w16516(const Call& c) { Globals& G = *now_; (void)c;      
return G.RARE2_4478;
}
// S16 144057
Value w16540(const Call& c) { Globals& G = *now_; (void)c;     Value t_90357 = c[0]; Value a2_90358 = c[1]; Value b_90359 = c[2]; 
return ({ const Value t233425[] = {Value(({ double t233426 = (num(t_90357) - num(a2_90358)); (t233426 / (num(b_90359) - num(a2_90358))); }))}; call(G.ease13_4402, undefined, t233425, uint32_t(1)); });
}
// function 145230
Value w16702(const Call& c) { (void)c;     Value c2_90803 = c[0]; 
return Value(!less(get(c2_90803, NM(603), SITE(152524)), Value(0.0), 1));
}
// things18 146511
Value w16868(const Call& c) { Globals& G = *now_; (void)c;     Value shop2_91118 = c[0]; 
Value V3_91119 = get(shop2_91118, NM(2067), SITE(153224)); Value P14_91120 = get(shop2_91118, NM(560), SITE(153225));
if (truthy(get(P14_91120, NM(901), SITE(153226)))) {
return Value(array());
}
return listed({(truthy(({ const Value t235495[] = {get(P14_91120, NM(349), SITE(153239)), TX(3908)}; call(G.has7_4520, undefined, t235495, uint32_t(2)); })) ? made(SHAPE(2339), {TX(1348), ({ const Value t235487 = V3_91119; ({ const Value t235488[] = {Value((num(get(P14_91120, NM(127), SITE(153227))) - 1.78))}; invoke(t235487, NM(300), SITE(153228), t235488, uint32_t(1)); }); }), Value(({ Value t235490 = get(V3_91119, NM(808), SITE(153229)); (num(t235490) - ({ double t235489 = (G.HIGH7_4512 - 0.0); (t235489 * num(get(V3_91119, NM(88), SITE(153230)))); })); })), Value((1.26 * num(get(V3_91119, NM(88), SITE(153231))))), Value((0.2 * num(get(V3_91119, NM(88), SITE(153232)))))}) : made(SHAPE(2339), {TX(1348), ({ const Value t235491 = V3_91119; ({ const Value t235492[] = {Value((num(get(P14_91120, NM(383), SITE(153233))) - 0.12))}; invoke(t235491, NM(300), SITE(153234), t235492, uint32_t(1)); }); }), Value(({ Value t235494 = get(V3_91119, NM(808), SITE(153235)); (num(t235494) - ({ double t235493 = G.HIGH7_4512; (t235493 * num(get(V3_91119, NM(88), SITE(153236)))); })); })), Value((0.28 * num(get(V3_91119, NM(88), SITE(153237))))), Value((0.6 * num(get(V3_91119, NM(88), SITE(153238)))))})), made(SHAPE(2339), {TX(1160), ({ const Value t235496 = V3_91119; ({ const Value t235497[] = {Value((num(get(P14_91120, NM(127), SITE(153240))) - 1.55))}; invoke(t235496, NM(300), SITE(153241), t235497, uint32_t(1)); }); }), ({ Value t235498 = get(V3_91119, NM(33), SITE(153242)); add(t235498, Value((0.14 * num(get(V3_91119, NM(88), SITE(153243)))))); }), Value((0.9 * num(get(V3_91119, NM(88), SITE(153244))))), Value((0.34 * num(get(V3_91119, NM(88), SITE(153245)))))})});
}
// function 148958
Value w17147(const Call& c) { (void)c;   const Value t0_91853 = c.fn->held_()[0];  Value q2_91854 = c[0]; 
return listed({add(t0_91853, q2_91854), TX(3647), Value((-9.0)), Value(0.3)});
}
// function 149017
Value w17160(const Call& c) { (void)c;     Value p2_91902 = c[0]; 
return ({ const Value t237375 = p2_91902; ({ const Value t237376[] = {Value(0.0), Value(0.3), Value(0.5)}; invoke(t237375, NM(82), SITE(154470), t237376, uint32_t(3)); }); });
}
// function 149109
Value w17188(const Call& c) { (void)c;   const Value x_91979 = c.fn->held_()[0]; const Value t_91983 = c.fn->held_()[1]; const Value t0_91981 = c.fn->held_()[2]; const bool shut3_91985 = truthy(c.fn->held_()[3]);  Value p_91986 = c[0]; 
return ({ const Value t237607 = p_91986; ({ const Value t237608[] = {Value((num(x_91979) - 0.5)), Value(0.0), Value(function(w17189, "", 1, {t_91983, t0_91981, Value(shut3_91985)}, 2))}; invoke(t237607, NM(546), SITE(154655), t237608, uint32_t(3)); }); });
}
// function 149132
Value w17194(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91999 = c[0]; 
Value w_92000 = ({ const Value t237634[] = {TX(2707), get(get(c2_91999, NM(99), SITE(154674)), NM(562), SITE(154675))}; construct(G.Way2_4397, t237634, uint32_t(2)); });
(void)({ const Value t237641 = ({ const Value t237639 = ({ const Value t237637 = ({ const Value t237635 = w_92000; ({ const Value t237636[] = {Value((-1.0))}; invoke(t237635, NM(117), SITE(154676), t237636, uint32_t(1)); }); }); ({ const Value t237638[] = {TX(746), Value(5.4), made(SHAPE(94), {TX(216)})}; invoke(t237637, NM(899), SITE(154677), t237638, uint32_t(3)); }); }); ({ const Value t237640[] = {TX(931), Value(2.0), made(SHAPE(97), {TX(4026), TX(154)})}; invoke(t237639, NM(899), SITE(154678), t237640, uint32_t(3)); }); }); invoke(t237641, NM(85), SITE(154679), nullptr, uint32_t(0)); });
return made(SHAPE(2340), {get(w_92000, NM(89), SITE(154680)), listed({listed({Value(1.4), TX(2707), TX(15070)})}), Value(array()), Value(function(w17195, "at", 1, {w_92000}, 2))});
}
// function 150466
Value w17390(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value p_92546 = c[0]; 
return ({ const Value t239595 = p_92546; ({ const Value t239596[] = {get(get(self, NM(1980), SITE(156585)), NM(1844), SITE(156586)), Value(0.0), Value(0.0), Value(0.085), TX(15112)}; invoke(t239595, NM(89), SITE(156587), t239596, uint32_t(5)); }); });
}
// function 150657
Value w17445(const Call& c) { (void)c;   const Value id_92663 = c.fn->held_()[0];  Value c3_92679 = c[0]; 
return Value(({ Value t239991 = get(c3_92679, NM(1), SITE(156957)); equal(t239991, Value(num(id_92663))); }));
}
// function 151832
Value w17616(const Call& c) { (void)c;   const Value t_93194 = c.fn->held_()[0]; const Value ex_93198 = c.fn->held_()[1]; const Value p_93191 = c.fn->held_()[2];  const Value t241210 = listOf(c[0]); Value b_93224 = element(t241210, 0.0); Value d_93225 = element(t241210, 1.0); Value i_93226 = c[1]; 
{ double n3_93227 = 0.0;
for (; (n3_93227 < 7.0); (n3_93227 = (n3_93227 + 1.0))) {
(void)({ Value t241214 = ({ Value t241212 = add(b_93224, Value(0.12)); add(t241212, Value(((n3_93227 * num(d_93225)) / 7.0))); }); double t241215 = ({ double t241213 = n3_93227; (t241213 + (num(i_93226) * 9.0)); }); f17614(t241214, t241215, 0.42, listed({Value(206.0), Value(204.0), Value(196.0)}), 0.34, Value(1.9), t_93194, ex_93198, p_93191); });
} }
return undefined;
}
// spots 151859
Value w17621(const Call& c) { Globals& G = *now_; (void)c;     Value c2_93244 = c[0]; 
return ({ const Value t241226 = get(c2_93244, NM(285), SITE(157780)); Value t241225 = get(t241226, NM(777), SITE(157778)); if (!truthy(t241225)) { t241225 = ({ const Value t241227[] = {get(c2_93244, NM(285), SITE(157781))}; call(G.place6_4790, undefined, t241227, uint32_t(1)); }); set(t241226, NM(777), t241225, SITE(157779)); } t241225; });
}
// constructor 152232
Value w17679(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value app_93453 = c[0]; Value take3_93454 = c[1]; 
(void)({ const Value t241814 = app_93453; set(self, NM(3282), t241814, SITE(158143)); t241814; });
(void)({ const Value t241815 = take3_93454; set(self, NM(1020), t241815, SITE(158144)); t241815; });
(void)({ const double t241816 = 40.0; set(self, NM(807), Value(t241816), SITE(158145)); t241816; });
(void)({ const Value t241817 = null; set(self, NM(84), t241817, SITE(158146)); t241817; });
(void)({ const double t241818 = 0.0; set(self, NM(89), Value(t241818), SITE(158147)); t241818; });
(void)({ const Value t241819 = null; set(self, NM(1284), t241819, SITE(158148)); t241819; });
(void)({ const Value t241820 = Value(object()); set(self, NM(3341), t241820, SITE(158149)); t241820; });
(void)({ const Value t241821 = made(SHAPE(2468), {Value(1.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(1313), t241821, SITE(158150)); t241821; });
(void)({ const Value t241822 = made(SHAPE(2469), {TX(15394), null, Value(1.0)}); set(self, NM(1102), t241822, SITE(158151)); t241822; });
Value b_93455 = ({ const Value t241825 = ({ const Value t241823 = global(NM(30), SITE(158152)); ({ const Value t241824[] = {TX(15204)}; invoke(t241823, NM(721), SITE(158153), t241824, uint32_t(1)); }); }); set(self, NM(259), t241825, SITE(158154)); t241825; });
(void)({ const Value t241826 = TX(15395); set(b_93455, NM(2209), t241826, SITE(158155)); t241826; });
(void)({ const Value t241827 = b_93455; ({ const Value t241828[] = {TX(4430), TX(15396)}; invoke(t241827, NM(2217), SITE(158156), t241828, uint32_t(2)); }); });
(void)({ const Value t241829 = TX(15397); set(b_93455, NM(2214), t241829, SITE(158157)); t241829; });
(void)({ const Value t241832 = ({ const Value t241830 = b_93455; ({ const Value t241831[] = {TX(453)}; invoke(t241830, NM(2232), SITE(158158), t241831, uint32_t(1)); }); }); set(self, NM(127), t241832, SITE(158159)); t241832; });
(void)({ const Value t241835 = ({ const Value t241833 = get(self, NM(127), SITE(158160)); ({ const Value t241834[] = {TX(454)}; invoke(t241833, NM(722), SITE(158161), t241834, uint32_t(1)); }); }); set(self, NM(0), t241835, SITE(158162)); t241835; });
(void)({ const Value t241838 = ({ const Value t241836 = b_93455; ({ const Value t241837[] = {TX(2545)}; invoke(t241836, NM(2232), SITE(158163), t241837, uint32_t(1)); }); }); set(self, NM(1941), t241838, SITE(158164)); t241838; });
(void)({ const Value t241839 = Value(object()); set(self, NM(3730), t241839, SITE(158165)); t241839; });
for (Walk t241840(listed({TX(2783), TX(2782), TX(2785)})); t241840.next();) { Value id_93456 = t241840.now();
{
Value q2_93457 = ({ Value t241844 = get(self, NM(3730), SITE(158168)); ({ const Value t241843 = ({ const Value t241841 = global(NM(30), SITE(158166)); ({ const Value t241842[] = {TX(13329)}; invoke(t241841, NM(721), SITE(158167), t241842, uint32_t(1)); }); }); put(t241844, id_93456, t241843); t241843; }); });
(void)({ const Value t241845 = TX(13329); set(q2_93457, NM(291), t241845, SITE(158169)); t241845; });
(void)({ const Value t241846 = id_93456; set(get(q2_93457, NM(2224), SITE(158170)), NM(1201), t241846, SITE(158171)); t241846; });
(void)({ const Value t241847 = q2_93457; ({ const Value t241848[] = {TX(4452), TX(15398)}; invoke(t241847, NM(2217), SITE(158172), t241848, uint32_t(2)); }); });
(void)({ const Value t241849 = b_93455; ({ const Value t241850[] = {q2_93457}; invoke(t241849, NM(2208), SITE(158173), t241850, uint32_t(1)); }); });
}
}
(void)({ const Value t241853 = ({ const Value t241851 = global(NM(30), SITE(158174)); ({ const Value t241852[] = {TX(1966)}; invoke(t241851, NM(721), SITE(158175), t241852, uint32_t(1)); }); }); set(self, NM(1956), t241853, SITE(158176)); t241853; });
(void)({ const Value t241854 = get(self, NM(1956), SITE(158177)); ({ const Value t241855[] = {TX(15399), TX(15400)}; invoke(t241854, NM(2217), SITE(158178), t241855, uint32_t(2)); }); });
(void)({ const Value t241856 = b_93455; ({ const Value t241857[] = {get(self, NM(1956), SITE(158179))}; invoke(t241856, NM(2208), SITE(158180), t241857, uint32_t(1)); }); });
(void)({ const Value t241858 = b_93455; ({ const Value t241859[] = {TX(4120), Value(function(w17680, "", 1, {self}, 2))}; invoke(t241858, NM(2215), SITE(158181), t241859, uint32_t(2)); }); });
(void)({ Value t241861; t241861 = ({ const Value t241863 = ({ const Value t241862 = get(global(NM(1088), SITE(158182)), NM(30), SITE(158183)); if (t241862.none()) goto L241860; get(t241862, NM(3731), SITE(158184)); }); if (t241863.none()) goto L241860; const Value t241864 = get(t241863, NM(2215), SITE(158185)); if (t241864.none()) goto L241860; ({ const Value t241865[] = {TX(15127), Value(function(w17681, "", 0, {self}, 2))}; call(t241864, t241863, t241865, uint32_t(2)); }); }); L241860: t241861; });
return self;
}
// outside 152717
Value w17718(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_93630 = c[0]; Value V3_93631 = c[1]; Value t_93632 = c[2]; 
const Value t242518 = self; needObject(t242518); Value x_93633 = get(t242518, NM(0), SITE(158874)); Value L2_93634 = get(t242518, NM(97), SITE(158875)); Value d_93635 = get(t242518, NM(285), SITE(158876)); Value q2_93636 = element(G.PLACES7_4801, id_93630); Value b_93637 = ({ const Value t242519 = self; ({ const Value t242520[] = {id_93630}; invoke(t242519, NM(3750), SITE(158877), t242520, uint32_t(1)); }); }); Value ran2_93638 = (equal(id_93630, TX(2783)) ? get(self, NM(1997), SITE(158878)) : Value(0.0)); Value c2_93639 = made(SHAPE(2477), {t_93632, get(self, NM(807), SITE(158879)), get(L2_93634, NM(321), SITE(158880)), get(self, NM(565), SITE(158881)), d_93635, ({ const bool t242521 = equal(id_93630, get(self, NM(84), SITE(158882))); !t242521 ? Value(t242521) : get(self, NM(3738), SITE(158883)); }), ({ const bool t242522 = (equal(id_93630, TX(2783)) && less(t_93632, Value(G.START3_4778), 1)); !t242522 ? Value(t242522) : get(self, NM(100), SITE(158884)); }), ran2_93638, ((equal(id_93630, TX(2783)) && less(t_93632, Value(G.START3_4778), 1)) ? get(self, NM(3739), SITE(158885)) : null)});
(void)({ const Value t242524 = ({ const Value t242523 = get(c2_93639, NM(100), SITE(158886)); !truthy(t242523) ? t242523 : Value(less(ran2_93638, Value(0.8), 1)); }); set(c2_93639, NM(84), t242524, SITE(158887)); t242524; });
if (equal(id_93630, TX(2783))) {
{
(void)({ const Value t242525 = get(self, NM(907), SITE(158888)); set(c2_93639, NM(907), t242525, SITE(158889)); t242525; });
}
}
if (equal(id_93630, get(self, NM(84), SITE(158890)))) {
(void)({ const Value t242526 = t_93632; set(self, NM(3742), t242526, SITE(158891)); t242526; });
}
Value cam_93640 = ({ const Value t242527 = q2_93636; ({ const Value t242528[] = {c2_93639}; invoke(t242527, NM(1313), SITE(158892), t242528, uint32_t(1)); }); }); double k_93641 = ({ double t242531 = ({ Value t242529 = get(L2_93634, NM(3748), SITE(158893)); (num(t242529) * num(get(cam_93640, NM(298), SITE(158894)))); }); (t242531 * num(({ const Value t242530[] = {get(L2_93634, NM(449), SITE(158895)), Value(1.0), get(get(self, NM(1313), SITE(158896)), NM(827), SITE(158897))}; call(G.mix34_4808, undefined, t242530, uint32_t(3)); }))); }); double X02_93642 = ({ Value t242533 = ({ Value t242532 = get(V3_93631, NM(0), SITE(158898)); add(t242532, Value((num(get(V3_93631, NM(32), SITE(158899))) / 2.0))); }); (num(t242533) - (num(get(cam_93640, NM(0), SITE(158900))) * k_93641)); }); double Y02_93643 = ({ Value t242537 = ({ Value t242534 = get(V3_93631, NM(33), SITE(158901)); add(t242534, get(V3_93631, NM(103), SITE(158902))); }); (num(t242537) - ({ Value t242536 = (truthy(get(self, NM(565), SITE(158907))) ? get(L2_93634, NM(3076), SITE(158903)) : ({ const Value t242535[] = {Value(1.0), get(L2_93634, NM(3076), SITE(158904)), get(get(self, NM(1313), SITE(158905)), NM(827), SITE(158906))}; call(G.mix34_4808, undefined, t242535, uint32_t(3)); })); (num(t242536) * num(get(L2_93634, NM(3748), SITE(158908)))); })); }); double vis_93644 = (num(get(V3_93631, NM(32), SITE(158909))) / k_93641);
(void)({ const Value t242538 = add(get(cam_93640, NM(0), SITE(158910)), Value((vis_93644 / 2.0))); set(c2_93639, NM(334), t242538, SITE(158911)); t242538; });
Value p_93645 = ({ const Value t242539[] = {x_93633, Value(k_93641)}; construct(G.Pen5_4804, t242539, uint32_t(2)); });
(void)({ const Value t242540 = TX(15212); set(x_93633, NM(49), t242540, SITE(158912)); t242540; });
(void)({ const Value t242541 = x_93633; ({ const Value t242542[] = {get(V3_93631, NM(0), SITE(158913)), get(V3_93631, NM(33), SITE(158914)), get(V3_93631, NM(32), SITE(158915)), get(V3_93631, NM(103), SITE(158916))}; invoke(t242541, NM(73), SITE(158917), t242542, uint32_t(4)); }); });
(void)({ const Value t242543 = x_93633; ({ const Value t242544[] = {get(b_93637, NM(127), SITE(158918)), Value((X02_93642 + (num(element(get(b_93637, NM(343), SITE(158919)), 0.0)) * k_93641))), Value((Y02_93643 - (num(get(b_93637, NM(717), SITE(158920))) * k_93641))), Value((({ Value t242545 = element(get(b_93637, NM(343), SITE(158921)), 1.0); (num(t242545) - num(element(get(b_93637, NM(343), SITE(158922)), 0.0))); }) * k_93641)), Value((({ Value t242546 = get(b_93637, NM(717), SITE(158923)); (num(t242546) - num(get(b_93637, NM(1032), SITE(158924)))); }) * k_93641))}; invoke(t242543, NM(329), SITE(158925), t242544, uint32_t(5)); }); });
(void)({ const Value t242547 = p_93645; ({ const Value t242548[] = {Value(X02_93642), Value(Y02_93643), Value(function(w17719, "", 1, {q2_93636, c2_93639}, 2))}; invoke(t242547, NM(6), SITE(158926), t242548, uint32_t(3)); }); });
if (truthy(get(c2_93639, NM(907), SITE(158927)))) {
(void)({ const Value t242549 = get(c2_93639, NM(907), SITE(158928)); set(self, NM(907), t242549, SITE(158929)); t242549; });
}
double n3_93646 = 6.0; double W6_93647 = (std::ceil((num(get(V3_93631, NM(32), SITE(158930))) / n3_93646)) + 3.0); double H5_93648 = (std::ceil((num(get(V3_93631, NM(103), SITE(158931))) / n3_93646)) + 3.0); Value m3_93649 = ({ const Value t242551 = self; Value t242550 = get(t242551, NM(79), SITE(158932)); if (!truthy(t242550)) { t242550 = ({ const Value t242552 = self; ({ const Value t242553[] = {Value(8.0), Value(8.0)}; invoke(t242552, NM(1468), SITE(158934), t242553, uint32_t(2)); }); }); set(t242551, NM(79), t242550, SITE(158933)); } t242550; });
if ((less(get(m3_93649, NM(51), SITE(158935)), Value(W6_93647), 0) || less(get(m3_93649, NM(481), SITE(158936)), Value(H5_93648), 0))) {
{
(void)({ const double t242554 = (W6_93647 + 8.0); set(m3_93649, NM(51), Value(t242554), SITE(158937)); t242554; });
(void)({ const double t242555 = (H5_93648 + 8.0); set(m3_93649, NM(481), Value(t242555), SITE(158938)); t242555; });
}
}
Value y_93650 = ({ const Value t242556 = m3_93649; ({ const Value t242557[] = {TX(454)}; invoke(t242556, NM(722), SITE(158939), t242557, uint32_t(1)); }); });
(void)({ const Value t242558 = TX(41); set(y_93650, NM(65), t242558, SITE(158940)); t242558; });
(void)({ const double t242559 = 1.0; set(y_93650, NM(72), Value(t242559), SITE(158941)); t242559; });
(void)({ const Value t242560 = glue({TX(1967), G.NIGHT2_4756, TX(43)}); set(y_93650, NM(49), t242560, SITE(158942)); t242560; });
(void)({ const Value t242561 = y_93650; ({ const Value t242562[] = {Value(0.0), Value(0.0), Value(W6_93647), Value(H5_93648)}; invoke(t242561, NM(73), SITE(158943), t242562, uint32_t(4)); }); });
(void)({ const Value t242563 = TX(434); set(y_93650, NM(65), t242563, SITE(158944)); t242563; });
for (Walk t242564(({ const Value t242566 = q2_93636; ({ const Value t242567[] = {c2_93639}; invoke(t242566, NM(384), SITE(158945), t242567, uint32_t(1)); }); })); t242564.next();) { const Value t242565 = listOf(t242564.now()); Value a2_93654 = element(t242565, 0.0); Value e_93655 = element(t242565, 1.0); Value rx_93656 = element(t242565, 2.0); Value ry_93657 = element(t242565, 3.0); Value col_93658 = element(t242565, 4.0); Value al_93659 = element(t242565, 5.0);
{ Value i_93660 = al_93659;
for (; less(i_93660, Value(0.005), 1); (void)(i_93660 = Value((num(i_93660) - 1.0)))) {
(void)({ double t242571 = ((({ double t242569 = (X02_93642 + (num(a2_93654) * k_93641)); (t242569 - num(get(V3_93631, NM(0), SITE(158946)))); }) / n3_93646) + 1.0); double t242572 = ((({ double t242570 = (Y02_93643 - (num(e_93655) * k_93641)); (t242570 - num(get(V3_93631, NM(33), SITE(158947)))); }) / n3_93646) + 1.0); double t242573 = ((num(rx_93656) * k_93641) / n3_93646); double t242574 = ((num(ry_93657) * k_93641) / n3_93646); f1835(y_93650, Value(t242571), Value(t242572), Value(t242573), Value(t242574), col_93658, Value(Jmin(1.0, num(i_93660)))); });
} }
}
(void)({ const Value t242575 = TX(1749); set(x_93633, NM(65), t242575, SITE(158948)); t242575; });
(void)({ const Value t242576 = x_93633; ({ const Value t242577[] = {m3_93649, Value(0.0), Value(0.0), Value(W6_93647), Value(H5_93648), Value((num(get(V3_93631, NM(0), SITE(158949))) - n3_93646)), Value((num(get(V3_93631, NM(33), SITE(158950))) - n3_93646)), Value((W6_93647 * n3_93646)), Value((H5_93648 * n3_93646))}; invoke(t242576, NM(329), SITE(158951), t242577, uint32_t(9)); }); });
(void)({ const Value t242578 = TX(41); set(x_93633, NM(65), t242578, SITE(158952)); t242578; });
(void)({ const Value t242579 = p_93645; ({ const Value t242580[] = {Value(X02_93642), Value(Y02_93643), Value(function(w17720, "", 1, {q2_93636, c2_93639}, 2))}; invoke(t242579, NM(6), SITE(158953), t242580, uint32_t(3)); }); });
Value T4_93651 = get(self, NM(807), SITE(158954)); double many4_93652 = Jmin(150.0, (({ Value t242581 = get(V3_93631, NM(32), SITE(158955)); (num(t242581) * num(get(V3_93631, NM(103), SITE(158956)))); }) / 1500.0));
(void)({ const Value t242582 = TX(678); set(x_93633, NM(126), t242582, SITE(158957)); t242582; });
for (Walk t242583(listed({listed({Value(0.0), Value(0.13)}), listed({Value(1.0), Value(0.2)})})); t242583.next();) { const Value t242584 = listOf(t242583.now()); Value near11_93662 = element(t242584, 0.0); Value a2_93663 = element(t242584, 1.0);
{
(void)({ const Value t242585 = glue({TX(15439), a2_93663, TX(43)}); set(x_93633, NM(146), t242585, SITE(158958)); t242585; });
(void)({ const double t242586 = (truthy(near11_93662) ? 1.1 : 0.8); set(x_93633, NM(147), Value(t242586), SITE(158959)); t242586; });
(void)({ const Value t242587 = x_93633; invoke(t242587, NM(148), SITE(158960), nullptr, uint32_t(0)); });
{ double j_93664 = 0.0;
for (; (j_93664 < (many4_93652 / 2.0)); (j_93664 = (j_93664 + 1.0))) {
{
const Value t242591 = listOf(({ double t242589 = (truthy(near11_93662) ? 1.15 : 0.8); double t242590 = j_93664; f23(T4_93651, Value(t242589), Value(t242590), add(Value(21.0), near11_93662)); })); Value u_93665 = element(t242591, 0.0); Value r_93666 = element(t242591, 1.0); double g_93667 = ({ double t242593 = (truthy(near11_93662) ? 26.0 : 15.0); (t242593 * (0.7 + (0.6 * num(({ const Value t242592[] = {Value(2.0)}; call(r_93666, undefined, t242592, uint32_t(1)); }))))); }); double X_93668 = ({ Value t242597 = ({ Value t242596 = get(V3_93631, NM(0), SITE(158961)); add(t242596, Value(({ double t242595 = ((num(({ const Value t242594[] = {Value(1.0)}; call(r_93666, undefined, t242594, uint32_t(1)); })) * 1.1) - 0.02); (t242595 * num(get(V3_93631, NM(32), SITE(158962)))); }))); }); (num(t242597) - (num(u_93665) * 9.0)); }); double Y_93669 = (num(({ Value t242598 = get(V3_93631, NM(33), SITE(158963)); add(t242598, Value((num(u_93665) * num(add(get(V3_93631, NM(103), SITE(158964)), Value(40.0)))))); })) - 20.0);
(void)({ const Value t242599 = x_93633; ({ const Value t242600[] = {Value(X_93668), Value(Y_93669)}; invoke(t242599, NM(149), SITE(158965), t242600, uint32_t(2)); }); });
(void)({ const Value t242601 = x_93633; ({ const Value t242602[] = {Value((X_93668 + (g_93667 * 0.09))), Value((Y_93669 - g_93667))}; invoke(t242601, NM(62), SITE(158966), t242602, uint32_t(2)); }); });
}
} }
(void)({ const Value t242603 = x_93633; invoke(t242603, NM(150), SITE(158967), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t242604 = TX(15440); set(x_93633, NM(146), t242604, SITE(158968)); t242604; });
(void)({ const double t242605 = 0.8; set(x_93633, NM(147), Value(t242605), SITE(158969)); t242605; });
{ double j_93670 = 0.0;
for (; ({ double t242607 = j_93670; (t242607 < (truthy(get(self, NM(565), SITE(158970))) ? 26.0 : 16.0)); }); (j_93670 = (j_93670 + 1.0))) {
{
const Value t242608 = listOf(f23(T4_93651, Value(1.5), Value(j_93670), Value(60.0))); Value u_93671 = element(t242608, 0.0); Value r_93672 = element(t242608, 1.0);
(void)({ const double t242609 = (0.8 * (1.0 - num(u_93671))); set(x_93633, NM(72), Value(t242609), SITE(158971)); t242609; });
(void)({ const Value t242610 = x_93633; invoke(t242610, NM(148), SITE(158972), nullptr, uint32_t(0)); });
double Y_93673 = (Y02_93643 + ({ double t242613 = (0.25 + ({ Value t242612 = ({ const Value t242611[] = {Value(2.0)}; call(r_93672, undefined, t242611, uint32_t(1)); }); (num(t242612) * (num(get(L2_93634, NM(3076), SITE(158973))) - 0.3)); })); (t242613 * num(get(L2_93634, NM(3748), SITE(158974)))); })); double z_93674 = (0.5 + (((Y_93673 - Y02_93643) / num(get(L2_93634, NM(3748), SITE(158975)))) * 0.5));
(void)({ const Value t242614 = x_93633; ({ const Value t242615[] = {({ Value t242618 = get(V3_93631, NM(0), SITE(158976)); add(t242618, Value(({ Value t242617 = ({ const Value t242616[] = {Value(1.0)}; call(r_93672, undefined, t242616, uint32_t(1)); }); (num(t242617) * num(get(V3_93631, NM(32), SITE(158977)))); }))); }), Value(Y_93673), Value(((1.0 + (7.0 * num(u_93671))) * z_93674)), Value(((0.4 + (2.0 * num(u_93671))) * z_93674)), Value(0.0), Value(0.0), G.TAU79_4805}; invoke(t242614, NM(170), SITE(158978), t242615, uint32_t(7)); }); });
(void)({ const Value t242619 = x_93633; invoke(t242619, NM(150), SITE(158979), nullptr, uint32_t(0)); });
}
} }
(void)({ const double t242620 = 1.0; set(x_93633, NM(72), Value(t242620), SITE(158980)); t242620; });
return undefined;
}
// function 153023
Value w17761(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const double h4_93854 = num(c.fn->held_()[0]); const double mouth_93857 = num(c.fn->held_()[1]); const double rot_93855 = num(c.fn->held_()[2]);  Value p_93883 = c[0]; 
return ({ const Value t243073 = p_93883; ({ const Value t243074[] = {Value(0.0), Value(0.0), Value(function(w17762, "", 1, {Value(h4_93854), Value(mouth_93857), self}, 2)), Value(rot_93855)}; invoke(t243073, NM(546), SITE(159284), t243074, uint32_t(4)); }); });
}
// steam2 154004
Value w17901(const Call& c) { Globals& G = *now_; (void)c;     Value p_94438 = c[0]; Value t_94439 = c[1]; Value a2_94440 = c[2]; Value y_94441 = c[3]; Value t244362 = c[4]; if (t244362.undef()) t244362 = Value(3.0); Value n3_94442 = t244362; 
return ({ const Value t244363[] = {p_94438, t_94439, a2_94440, y_94441, n3_94442, Value(0.4), Value(0.05), listed({Value(226.0), Value(230.0), Value(230.0)}), Value(0.32), Value(0.03), Value(0.22), Value(9.0)}; call(G.smoke5_4895, undefined, t244363, uint32_t(12)); });
}
// live 154177
Value w17925(const Call& c) { Globals& G = *now_; (void)c;   const double T4_94555 = num(c.fn->held_()[0]); const double C3_94557 = num(c.fn->held_()[1]); const Value q2_94553 = c.fn->held_()[2]; const bool big3_94554 = truthy(c.fn->held_()[3]); const double V3_94556 = num(c.fn->held_()[4]);  Value p_94564 = c[0]; Value t_94565 = c[1]; 
for (Walk t244666(listed({listed({Value(1.6), Value(1.0), Value(10.0), Value(0.36)}), listed({Value(5.9), Value((-1.0)), Value(9.0), Value(0.4)})})); t244666.next();) { const Value t244667 = listOf(t244666.now()); Value a2_94567 = element(t244667, 0.0); Value b_94568 = element(t244667, 1.0); Value i_94569 = element(t244667, 2.0); Value y_94570 = element(t244667, 3.0);
{
double u_94571 = ((num(t_94565) - num(a2_94567)) / 1.5);
if (((u_94571 > 0.0) && (u_94571 < 1.0))) {
(void)({ const Value t244668 = p_94564; ({ const Value t244669[] = {i_94569, (less(b_94568, Value(0.0), 1) ? ({ const Value t244670[] = {Value((-3.0)), Value(14.0), Value(u_94571)}; call(G.mix37_4880, undefined, t244670, uint32_t(3)); }) : ({ const Value t244671[] = {Value(14.0), Value((-3.0)), Value(u_94571)}; call(G.mix37_4880, undefined, t244671, uint32_t(3)); })), y_94570, Value(0.9), made(SHAPE(2484), {Value(1.0), b_94568, Value(1.0), Value((num(t_94565) * 40.0)), Value(1.0)})}; invoke(t244668, NM(907), SITE(160283), t244669, uint32_t(5)); }); });
}
}
}
(void)({ const Value t244672 = p_94564; ({ const Value t244673[] = {Value(T4_94555), Value(2.4), Value(0.5), Value(0.07)}; invoke(t244672, NM(82), SITE(160284), t244673, uint32_t(4)); }); });
double lean4_94566 = 0.03;
(void)({ const Value t244674 = p_94564; ({ const Value t244675[] = {Value((T4_94555 + 0.3)), Value(0.3), Value(function(w17926, "", 1, {Value(C3_94557), q2_94553}, 2)), Value((-lean4_94566))}; invoke(t244674, NM(546), SITE(160285), t244675, uint32_t(4)); }); });
(void)({ const Value t244676 = p_94564; ({ const Value t244677[] = {Value((T4_94555 + 0.1)), Value(0.0), Value(function(w17927, "", 1, {}, 2))}; invoke(t244676, NM(546), SITE(160286), t244677, uint32_t(3)); }); });
if (big3_94554) {
(void)({ const Value t244678[] = {p_94564, get(q2_94553, NM(3022), SITE(160287)), Value((V3_94556 + (num(({ const Value t244679[] = {get(q2_94553, NM(3022), SITE(160288))}; call(G.long2_4890, undefined, t244679, uint32_t(1)); })) / 2.0))), Value(1.0)}; call(G.auto_4892, undefined, t244678, uint32_t(4)); });
} else {
{
(void)({ const Value t244680 = p_94564; ({ const Value t244681[] = {Value((V3_94556 + 2.4)), Value(2.6), Value(0.5), Value(0.07)}; invoke(t244680, NM(82), SITE(160289), t244681, uint32_t(4)); }); });
(void)({ const Value t244682 = p_94564; ({ const Value t244683[] = {glue({TX(2295), Value(V3_94556), TX(15691), Value((V3_94556 + 5.0)), TX(15692), Value((V3_94556 + 0.12)), TX(1528), Value(V3_94556), TX(15693), Value(V3_94556), TX(15694)}), ({ const Value t244684 = p_94564; ({ const Value t244685[] = {Value(0.0), Value(0.4), Value(0.0), Value(2.2), listed({Value(0.0), TX(15695)}), listed({Value(0.6), TX(14939)}), listed({Value(1.0), TX(15653)})}; invoke(t244684, NM(362), SITE(160290), t244685, uint32_t(7)); }); })}; invoke(t244682, NM(285), SITE(160291), t244683, uint32_t(2)); }); });
(void)({ const Value t244686 = p_94564; ({ const Value t244687[] = {Value(V3_94556), Value(0.34), Value(5.0), Value(0.14), TX(5191)}; invoke(t244686, NM(313), SITE(160292), t244687, uint32_t(5)); }); });
(void)({ const Value t244688 = p_94564; ({ const Value t244689[] = {Value((V3_94556 + 0.3)), Value(1.35), Value(1.1), Value(0.5), TX(15696), G.INK21_4878, Value(0.04)}; invoke(t244688, NM(313), SITE(160293), t244689, uint32_t(7)); }); });
(void)({ const Value t244690 = p_94564; ({ const Value t244691[] = {listed({listed({Value((V3_94556 + 1.7)), Value(0.5)}), listed({Value((V3_94556 + 1.7)), Value(2.1)})}), TX(3822), Value(0.015)}; invoke(t244690, NM(330), SITE(160294), t244691, uint32_t(3)); }); });
(void)({ const Value t244692 = p_94564; ({ const Value t244693[] = {Value((V3_94556 - 0.02)), Value(0.72), Value(0.1), Value(0.42), TX(3532)}; invoke(t244692, NM(313), SITE(160295), t244693, uint32_t(5)); }); });
(void)({ const Value t244694 = p_94564; ({ const Value t244695[] = {Value((V3_94556 - 0.02)), Value(1.14), Value(0.1), Value(0.14), TX(15697)}; invoke(t244694, NM(313), SITE(160296), t244695, uint32_t(5)); }); });
(void)({ const Value t244696 = p_94564; ({ const Value t244697[] = {Value((V3_94556 + 1.25)), Value(0.33), Value(0.33), TX(4844)}; invoke(t244696, NM(133), SITE(160297), t244697, uint32_t(4)); }); });
(void)({ const Value t244698 = p_94564; ({ const Value t244699[] = {Value((V3_94556 + 1.25)), Value(0.33), Value(0.18), TX(2464)}; invoke(t244698, NM(133), SITE(160298), t244699, uint32_t(4)); }); });
}
}
(void)({ const Value t244700[] = {p_94564, Value((big3_94554 ? 2.75 : 6.35)), get(q2_94553, NM(1), SITE(160299)), ({ Obj* t244701 = object(5); t244701->put(NM(89), t_94565); t244701->put(NM(94), ((less(t_94565, Value(4.1), 1) && less(t_94565, Value(6.2), 0)) ? TX(720) : TX(746))); t244701->put(NM(10), TX(216)); t244701->put(NM(121), Value((-1.0))); copyInto(t244701, ((less(t_94565, Value(4.1), 1) && less(t_94565, Value(6.2), 0)) ? made(SHAPE(2485), {TX(746), made(SHAPE(2486), {Value(({ double t244704 = (0.3 * num(({ const Value t244702[] = {t_94565, Value(4.1), Value(4.6)}; call(G.st3_4835, undefined, t244702, uint32_t(3)); }))); (t244704 * (1.0 - num(({ const Value t244703[] = {t_94565, Value(5.7), Value(6.2)}; call(G.st3_4835, undefined, t244703, uint32_t(3)); })))); })), Value(({ double t244707 = (0.12 * num(({ const Value t244705[] = {t_94565, Value(4.1), Value(4.6)}; call(G.st3_4835, undefined, t244705, uint32_t(3)); }))); (t244707 * (1.0 - num(({ const Value t244706[] = {t_94565, Value(5.7), Value(6.2)}; call(G.st3_4835, undefined, t244706, uint32_t(3)); })))); }))})}) : Value(0.0))); Value{t244701}; })}; call(G.man2_4888, undefined, t244700, uint32_t(4)); });
(void)({ const Value t244708[] = {p_94564, t_94565, Value(11.0), Value(26.0)}; call(G.splash_4894, undefined, t244708, uint32_t(4)); });
(void)({ const Value t244709[] = {p_94564, t_94565, Value(11.0), Value(2.8), Value(90.0), get(q2_94553, NM(296), SITE(160300))}; call(G.rain_4893, undefined, t244709, uint32_t(6)); });
return undefined;
}
// tip 154324
Value w17942(const Call& c) { (void)c;     Value q2_94610 = c[0]; 
return made(SHAPE(2496), {TX(674), Value(9.6), Value(8.0), listed({TX(3061), Value(8.2), Value(18.6)}), listed({Value(204.0), Value(198.0), Value(206.0)}), listed({listed({Value(3.0), Value(1.4), Value(3.0), Value(2.0), listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.35)})}), listed({listed({Value(1.2), TX(4120), Value((-6.0)), Value(0.4)}), listed({Value(2.6), TX(4120), Value((-6.0)), Value(0.4)}), listed({Value(4.1), TX(4120), Value((-5.0)), Value(0.4)}), listed({Value(5.6), TX(4120), Value((-7.0)), Value(0.4)}), listed({Value(0.4), TX(4307), Value((-15.0)), Value(0.6), Value(0.9)})}), Value(function(w17943, "live", 2, {q2_94610}, 2))});
}
// function 154400
Value w17957(const Call& c) { Globals& G = *now_; (void)c;     Value p2_94642 = c[0]; 
(void)({ const Value t244923 = p2_94642; ({ const Value t244924[] = {Value(0.0), Value(0.0), Value(1.5), Value(0.62), TX(15732), G.INK21_4878, Value(0.01)}; invoke(t244923, NM(313), SITE(160385), t244924, uint32_t(7)); }); });
{ Box* i_94643 = box(Value(0.0));
for (bool t244925 = false;; t244925 = true) { if (t244925) { i_94643 = box(i_94643->v); (i_94643->v = Value((num(i_94643->v) + 1.0)));
 } if (!less(i_94643->v, Value(11.0), 0)) break;
(void)({ const Value t244926 = p2_94642; ({ const Value t244927[] = {Value((0.09 + (num(i_94643->v) * 0.13))), Value(0.16), Value(function(w17958, "", 1, {Value(reinterpret_cast<uint64_t>(i_94643), 0)}, 2)), Value(0.0)}; invoke(t244926, NM(546), SITE(160386), t244927, uint32_t(4)); }); });
} }
return undefined;
}
// live 154443
Value w17968(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_94658 = c.fn->held_()[0];  Value p_94662 = c[0]; Value t_94663 = c[1]; 
double h4_94664 = (num(({ const Value t244952[] = {get(q2_94658, NM(824), SITE(160397))}; call(G.long2_4890, undefined, t244952, uint32_t(1)); })) / 2.0); double a2_94665 = (3.3 + h4_94664); double l_94666 = ((a2_94665 - h4_94664) - 0.55); double r_94667 = ((a2_94665 + h4_94664) + 0.5); bool back4_94668 = (less(t_94663, Value(2.7), 1) && less(t_94663, Value(4.9), 0));

if (less(t_94663, Value(2.7), 0)) {
{
(void)({ const Value t244953[] = {p_94662, get(q2_94658, NM(824), SITE(160398)), Value(a2_94665)}; call(G.auto_4892, undefined, t244953, uint32_t(3)); });
(void)f17969(back4_94668, p_94662, t_94663, r_94667, l_94666);
}
} else {
if (back4_94668) {
{
(void)f17969(back4_94668, p_94662, t_94663, r_94667, l_94666);
(void)({ const Value t244954[] = {p_94662, get(q2_94658, NM(824), SITE(160399)), Value(a2_94665)}; call(G.auto_4892, undefined, t244954, uint32_t(3)); });
}
} else {
{
(void)({ const Value t244955[] = {p_94662, get(q2_94658, NM(824), SITE(160400)), Value(a2_94665)}; call(G.auto_4892, undefined, t244955, uint32_t(3)); });
Value u_94671 = ({ const Value t244956[] = {t_94663, Value(6.2), Value(7.0)}; call(G.st3_4835, undefined, t244956, uint32_t(3)); });
(void)({ const Value t244957[] = {p_94662, Value(l_94666), TX(4289), ({ Obj* t244958 = object(4); t244958->put(NM(89), t_94663); t244958->put(NM(121), Value(1.0)); t244958->put(NM(94), TX(773)); copyInto(t244958, (truthy(u_94671) ? made(SHAPE(793), {made(SHAPE(1128), {listed({Value((0.1 + (0.24 * num(u_94671)))), Value(((-0.42) + (0.24 * num(u_94671))))}), listed({Value((0.2 * num(u_94671))), Value(((-0.42) + (0.16 * num(u_94671))))}), Value((less(u_94671, Value(0.5), 0) ? 1.0 : 0.0)), Value(0.1)})}) : Value(0.0))); Value{t244958}; })}; call(G.man2_4888, undefined, t244957, uint32_t(4)); });
if (less(u_94671, Value(0.3), 1)) {
(void)({ const Value t244959 = p_94662; ({ const Value t244960[] = {Value(((l_94666 + 0.1) + (0.24 * num(u_94671)))), Value(((1.42 - 0.42) + (0.24 * num(u_94671)))), Value(function(w17971, "", 1, {}, 2))}; invoke(t244959, NM(546), SITE(160401), t244960, uint32_t(3)); }); });
}
}
}
}
(void)({ const Value t244961[] = {p_94662, Value(Jmin(9.7, (r_94667 + 1.1))), TX(2701), made(SHAPE(2502), {add(t_94663, Value(3.0)), Value((-1.0)), TX(952)})}; call(G.man2_4888, undefined, t244961, uint32_t(4)); });
return undefined;
}
// function 155321
Value w18124(const Call& c) { Globals& G = *now_; (void)c;     Value __95064 = c[0]; Value n3_95065 = c[1]; 
return glue({Value(Jround(({ Value t246101 = ({ const Value t246100[] = {n3_95065}; call(G.num4_4920, undefined, t246100, uint32_t(1)); }); (num(t246101) * num(element(get(get(G.U_106, NM(659), SITE(160933)), NM(876), SITE(160934)), 0.0))); }))), TX(15889)});
}
// box 155772
Value w18199(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_95199 = c[0]; Value t246768 = c[1]; if (t246768.undef()) t246768 = get(g_95199, NM(1843), SITE(161672)); Value rows2_95200 = t246768; 
if (equal(get(g_95199, NM(9), SITE(161673)), TX(2773))) {
return ({ const Value t246769 = self; ({ const Value t246770[] = {g_95199}; invoke(t246769, NM(3766), SITE(161674), t246770, uint32_t(1)); }); });
}
return glue({TX(15954), (truthy(get(g_95199, NM(1309), SITE(161675))) ? TX(15955) : TX(26)), TX(4409), (truthy(get(g_95199, NM(1829), SITE(161677))) ? glue({TX(15956), ({ const Value t246771[] = {get(g_95199, NM(1829), SITE(161676))}; call(G.h3_4923, undefined, t246771, uint32_t(1)); }), TX(15957)}) : TX(26)), (truthy(get(g_95199, NM(60), SITE(161679))) ? glue({TX(14539), ({ const Value t246772[] = {get(g_95199, NM(60), SITE(161678))}; call(G.h3_4923, undefined, t246772, uint32_t(1)); }), TX(4446)}) : TX(26)), ({ const Value t246775 = ({ const Value t246773 = rows2_95200; ({ const Value t246774[] = {Value(function(w18200, "", 1, {self}, 2))}; invoke(t246773, NM(41), SITE(161680), t246774, uint32_t(1)); }); }); ({ const Value t246776[] = {TX(26)}; invoke(t246775, NM(42), SITE(161681), t246776, uint32_t(1)); }); }), TX(4392)});
}
// function 155835
Value w18235(const Call& c) { (void)c;     Value c2_95275 = c[0]; 
return get(c2_95275, NM(1852), SITE(161971));
}
// built2 155992
Value w18301(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t247473 = ({ const Value t247472 = ({ Value t247468; t247468 = ({ const Value t247471 = ({ const Value t247469 = G.store4_3928; ({ const Value t247470[] = {TX(4414), null}; invoke(t247469, NM(325), SITE(162376), t247470, uint32_t(2)); }); }); if (t247471.none()) goto L247467; get(t247471, NM(1371), SITE(162377)); }); L247467: t247468; }); truthy(t247472) ? t247472 : Value(array()); }); ({ const Value t247474[] = {Value(function(w18302, "", 1, {}, 2))}; invoke(t247473, NM(4), SITE(162378), t247474, uint32_t(1)); }); });
}
// function 157278
Value w18498(const Call& c) { (void)c;     const Value t248558 = listOf(c[0]); Value a2_95637 = element(t248558, 0.0); Value b_95638 = element(t248558, 1.0); 
return glue({TX(4401), b_95638, TX(4404), a2_95637, TX(4407)});
}
// sky 157318
Value w18509(const Call& c) { Globals& G = *now_; (void)c;      
for (Walk t248596(G.SKYSET_5109); t248596.next();) { Value k_95648 = t248596.now();
(void)({ const Value t248597 = G.tour_5121; ({ const Value t248598[] = {k_95648, element(G.TOUR_4081, k_95648)}; invoke(t248597, NM(563), SITE(163453), t248598, uint32_t(2)); }); });
}
(void)({ const Value t248599 = G.tour_5121; invoke(t248599, NM(567), SITE(163454), nullptr, uint32_t(0)); });
return undefined;
}
// function 157409
Value w18539(const Call& c) { Globals& G = *now_; (void)c;     Value q2_95679 = c[0]; 
return Value(!equal(q2_95679, G.chosen_5096));
}
// send 157689
Value w18559(const Call& c) { Globals& G = *now_; (void)c;     Value k_95693 = c[0]; Value v_95694 = c[1]; 
return ({ const Value t248915 = G.host3_4939; ({ const Value t248916[] = {k_95693, v_95694}; invoke(t248915, NM(2174), SITE(163744), t248916, uint32_t(2)); }); });
}
// function 158624
Value w18679(const Call& c) { (void)c;     Value e_95794 = c[0]; 
return ({ const Value t249333 = e_95794; invoke(t249333, NM(2219), SITE(164127), nullptr, uint32_t(0)); });
}
void endOf43() {}
extern const Place PLACES43[] = {{(const void*)f21, "draw.js:141 quick"},
{(const void*)w24, "flow.js:11 function"},
{(const void*)w34, "figure.js:142 function"},
{(const void*)f51, "figure.js:156 leg3"},
{(const void*)w78, "figure.js:192 bowl"},
{(const void*)f357, "germanyland.js:80 sun"},
{(const void*)w366, "germanyland.js:111 function"},
{(const void*)w409, "road.js:125 function"},
{(const void*)f498, "road.js:183 made4"}, {(const void*)w498, "road.js:183 made4"},
{(const void*)f610, "fauna.js:174 tail3"},
{(const void*)w656, "wildkin.js:18 draw"},
{(const void*)f708, "stationroom.js:73 I2"}, {(const void*)w708, "stationroom.js:73 I2"},
{(const void*)f769, "roadstop.js:62 pumps"},
{(const void*)w807, "restplace.js:47 function"},
{(const void*)w902, "stationlocal.js:92 function"},
{(const void*)w951, "stationlocal.js:122 function"},
{(const void*)w987, "stationlocal.js:139 function"},
{(const void*)g1061, "stationwild.js:24 function"}, {(const void*)w1061, "stationwild.js:24 function"},
{(const void*)w1083, "stationwild.js:33 function"},
{(const void*)g1125, "stationwild.js:55 function"}, {(const void*)w1125, "stationwild.js:55 function"},
{(const void*)w1141, "stationwild.js:57 function"},
{(const void*)g1224, "stationrest.js:63 function"}, {(const void*)w1224, "stationrest.js:63 function"},
{(const void*)w1253, "stationrest.js:74 function"},
{(const void*)g1269, "stationmoonrest.js:23 function"}, {(const void*)w1269, "stationmoonrest.js:23 function"},
{(const void*)g1271, "stationmoonrest.js:27 function"}, {(const void*)w1271, "stationmoonrest.js:27 function"},
{(const void*)w1378, "stationmoon.js:31 function"},
{(const void*)w1419, "stationway.js:58 function"},
{(const void*)f1522, "carart.js:1220 meet2"},
{(const void*)w1530, "carart.js:1235 moveTo"},
{(const void*)f1679, "roadpaint.js:16 far6"}, {(const void*)w1679, "roadpaint.js:16 far6"},
{(const void*)w1930, "roadview.js:349 function"},
{(const void*)w1956, "roadview.js:403 function"},
{(const void*)f2046, "roadview.js:576 high4"},
{(const void*)w2073, "roadview.js:624 function"},
{(const void*)f2125, "roadview.js:167 big3"}, {(const void*)w2125, "roadview.js:167 big3"},
{(const void*)w2131, "roadview.js:172 time"},
{(const void*)w2158, "roadview.js:260 function"},
{(const void*)w2200, "roadview.js:650 function"},
{(const void*)w2352, "asiaview.js:155 function"},
{(const void*)f2363, "asiaview.js:172 ring5"},
{(const void*)w2410, "japankit.js:168 function"},
{(const void*)w2422, "japantokyo.js:15 function"},
{(const void*)w2425, "japantokyo.js:15 function"},
{(const void*)f2441, "japantokyo.js:75 slimtower"},
{(const void*)w2557, "moonlock.js:58 function"},
{(const void*)w2634, "mooncity.js:97 function"},
{(const void*)w2674, "mooncity.js:128 function"},
{(const void*)f2743, "mooncity.js:211 shell"},
{(const void*)f2781, "tow.js:8 joint2"},
{(const void*)w2793, "moonsky.js:16 function"},
{(const void*)f2830, "moonrest.js:37 curio"}, {(const void*)w2830, "moonrest.js:37 curio"},
{(const void*)w2833, "dreamview.js:18 function"},
{(const void*)w2890, "moonlockview.js:57 tint"},
{(const void*)w2901, "moonlockview.js:89 function"},
{(const void*)f2928, "form3.js:14 shape6"},
{(const void*)w2929, "form3.js:15 function"},
{(const void*)f2961, "form3.js:99 faces2"},
{(const void*)f3102, "fans.js:10 h4"},
{(const void*)f3106, "fans.js:11 X"},
{(const void*)w3175, "moonview.js:38 function"},
{(const void*)f3237, "nevadaview.js:110 at11"},
{(const void*)f3523, "asiaplaces.js:58 h4"},
{(const void*)f3584, "africaplaces.js:71 hut6"}, {(const void*)w3584, "africaplaces.js:71 hut6"},
{(const void*)f3623, "floridaview.js:78 r"},
{(const void*)w3758, "japansights.js:39 function"},
{(const void*)f3797, "japanplaces.js:9 r"},
{(const void*)w3965, "solid.js:70 f3"},
{(const void*)w3968, "solid.js:70 function"},
{(const void*)w4088, "traffic.js:380 function"},
{(const void*)f4119, "sides.js:10 poly2"},
{(const void*)w4194, "order.js:10 function"},
{(const void*)f4275, "builder.js:107 page4"}, {(const void*)w4275, "builder.js:107 page4"},
{(const void*)w4396, "career.js:268 function"},
{(const void*)w4579, "career.js:844 function"},
{(const void*)w4589, "career.js:851 hint"},
{(const void*)w4640, "shoprudy.js:35 function"},
{(const void*)f4699, "shopunder.js:11 lying3"},
{(const void*)w4769, "shopollie.js:72 function"},
{(const void*)w4901, "shophome.js:64 function"},
{(const void*)w4968, "shopshed.js:143 at"},
{(const void*)f5001, "shopshed.js:198 x"},
{(const void*)w5136, "shopacts.js:18 function"},
{(const void*)w5207, "shopacts.js:113 fx"},
{(const void*)w5379, "main.js:94 function"},
{(const void*)w5539, "motion.js:34 rnd"},
{(const void*)w5549, "motion.js:76 smear"},
{(const void*)w5621, "draw.js:119 function"},
{(const void*)f5679, "draw.js:233 val"},
{(const void*)f5693, "dials2.js:8 kmOf"},
{(const void*)w5763, "dials2.js:187 function"},
{(const void*)w5786, "dials2.js:249 back"},
{(const void*)w5900, "dials.js:69 chrome"},
{(const void*)w6047, "dials.js:366 P"},
{(const void*)w6373, "waterface.js:29 still2"},
{(const void*)w6487, "germanydom.js:51 wet"},
{(const void*)f6526, "alpsview.js:33 q2"},
{(const void*)w6591, "alpsview.js:130 function"},
{(const void*)w6745, "germanyland.js:45 hall"},
{(const void*)w6792, "germanyland.js:165 function"},
{(const void*)w6893, "europe.js:17 valley"},
{(const void*)w6898, "europe.js:24 scots"},
{(const void*)w6938, "roadcars.js:23 PANES"},
{(const void*)w6944, "roadcars.js:68 caravan"},
{(const void*)w6976, "roadhorn.js:57 function"},
{(const void*)w7017, "roadfast.js:54 run"},
{(const void*)w7037, "roadfast.js:78 function"},
{(const void*)w7128, "roadhand.js:41 near"},
{(const void*)w7356, "stationroom.js:47 function"},
{(const void*)w7364, "roadstop.js:11 function"},
{(const void*)w7477, "stationwild.js:7 ride2"},
{(const void*)w7635, "stationlife.js:85 put"},
{(const void*)w7713, "stationlife.js:174 function"},
{(const void*)w7793, "stationlife.js:255 bench"},
{(const void*)w7866, "africabeasts.js:121 tint2"},
{(const void*)w7903, "carlines.js:70 quadraticCurveTo"},
{(const void*)w8025, "roadage.js:45 holesOf"},
{(const void*)w8146, "cloudpaint.js:72 within"},
{(const void*)w8155, "cloudpaint.js:117 function"},
{(const void*)w8159, "cloudpaint.js:125 len"},
{(const void*)w8261, "wild.js:11 when"},
{(const void*)w8330, "wild.js:135 function"},
{(const void*)w8332, "wild.js:136 function"},
{(const void*)w8366, "weatherview.js:63 function"},
{(const void*)w8440, "light.js:148 window_"},
{(const void*)w8541, "stamps.js:23 hue2"},
{(const void*)w8542, "stamps.js:23 function"},
{(const void*)w8555, "stamps.js:36 function"},
{(const void*)w8652, "alive.js:11 r"},
{(const void*)w8766, "asiaview.js:285 function"},
{(const void*)w8794, "asiaview.js:323 monks"},
{(const void*)w8891, "japankit.js:85 curtain"},
{(const void*)w8909, "japankit.js:104 function"},
{(const void*)w8924, "japankit.js:179 seasonHue"},
{(const void*)w8930, "japantokyo.js:7 pickOf"},
{(const void*)w8971, "japantokyo.js:159 townhouse2"},
{(const void*)w9037, "moonplace.js:11 function"},
{(const void*)w9055, "moonplace.js:42 feels"},
{(const void*)w9059, "moonplace.js:48 massifAt"},
{(const void*)w9077, "moonstamp.js:34 dpr"},
{(const void*)w9107, "moonstamp.js:78 crystal"},
{(const void*)w9222, "mooncity.js:15 roof"},
{(const void*)w9379, "dreamview.js:93 function"},
{(const void*)w9454, "moonlockview.js:27 racks"},
{(const void*)w9491, "moon.js:17 function"},
{(const void*)w9643, "moon.js:143 crane"},
{(const void*)w9723, "moon.js:189 paint"},
{(const void*)f9727, "moon.js:195 X"},
{(const void*)w9784, "form3.js:89 constructor"},
{(const void*)w9810, "meet.js:1 boards"},
{(const void*)w9917, "scene.js:91 function"},
{(const void*)f9964, "scene.js:137 W6"},
{(const void*)w9967, "scene.js:142 RGN"},
{(const void*)w10050, "scene.js:242 function"},
{(const void*)w10090, "moonview.js:72 function"},
{(const void*)w10157, "alpssights.js:53 fivetowers"},
{(const void*)w10176, "alpssights.js:84 vinehamlet"},
{(const void*)w10199, "alpsvillage.js:9 shape7"},
{(const void*)w10237, "alpsvillage.js:75 function"},
{(const void*)w10294, "alpsregions.js:5 snowy2"},
{(const void*)w10390, "alps.js:65 cypress"},
{(const void*)w10408, "nevadaview.js:14 box"},
{(const void*)w10443, "nevadaview.js:61 add4"},
{(const void*)w10510, "nevadaview.js:266 function"},
{(const void*)w10645, "nevadaregions.js:14 function"},
{(const void*)w10717, "nevadasights.js:47 function"},
{(const void*)w10855, "nevadalittles.js:40 sunkcar"},
{(const void*)w10873, "nevadalittles.js:66 cairns"},
{(const void*)w10879, "nevadalittles.js:77 crowd"},
{(const void*)w10973, "nevadalittles.js:189 roadcrew"},
{(const void*)w11087, "africaplants.js:26 karoobush"},
{(const void*)w11125, "africahouses.js:10 spot3"},
{(const void*)w11164, "africalittles.js:39 baboons"},
{(const void*)w11211, "africalittles.js:73 fireside"},
{(const void*)w11278, "africaview.js:38 function"},
{(const void*)w11284, "africaview.js:45 sheepfold"},
{(const void*)w11468, "asiaplaces.js:164 longtails"},
{(const void*)w11469, "asiaplaces.js:164 function"},
{(const void*)w11598, "africaplaces.js:140 function"},
{(const void*)w11621, "africaplaces.js:166 dhows"},
{(const void*)w11739, "africa.js:193 season"},
{(const void*)w11749, "asiabazaar.js:11 cart"},
{(const void*)f11808, "asiabazaar.js:76 r"},
{(const void*)w11825, "asia.js:15 deep2"},
{(const void*)w11849, "asia.js:86 species"},
{(const void*)w11870, "floridaview.js:15 walk"},
{(const void*)w11895, "floridaview.js:46 add6"},
{(const void*)w11982, "floridaview.js:228 strollers"},
{(const void*)w12044, "floridaview.js:295 gatorpond"},
{(const void*)w12065, "floridaplaces.js:13 folkAt"},
{(const void*)w12081, "floridaplaces.js:40 springs"},
{(const void*)w12096, "floridaplaces.js:151 function"},
{(const void*)w12131, "floridaplaces.js:190 trainingtrack"},
{(const void*)w12165, "floridaplaces.js:218 function"},
{(const void*)w12171, "floridaplaces.js:224 function"},
{(const void*)w12458, "japanplaces.js:99 fire3"},
{(const void*)w12461, "japanroad.js:6 solid2"},
{(const void*)w12477, "japanlittles.js:26 step2"},
{(const void*)w12510, "japanlittles.js:67 ricework"},
{(const void*)w12617, "japanview.js:23 S13"},
{(const void*)w12647, "japan.js:32 alp"},
{(const void*)w12651, "japan.js:43 snow"},
{(const void*)w12740, "solid.js:129 turnOf2"},
{(const void*)w12779, "traffic.js:91 back"},
{(const void*)w12813, "traffic.js:160 bigear"},
{(const void*)w12967, "traffic.js:430 back"},
{(const void*)w13003, "traffic.js:492 over"},
{(const void*)w13021, "traffic.js:514 first"},
{(const void*)w13029, "traffic.js:535 arm"},
{(const void*)w13079, "traffic.js:628 moonface"},
{(const void*)w13111, "traffic.js:663 function"},
{(const void*)w13187, "eight.js:507 draw"},
{(const void*)w13428, "icons.js:176 rear"},
{(const void*)w13449, "icons.js:434 dash"},
{(const void*)w13514, "cars3.js:315 bonnet"},
{(const void*)w13522, "cars3.js:381 function"},
{(const void*)w13545, "cars2.js:163 function"},
{(const void*)w13548, "cars2.js:177 function"},
{(const void*)w13559, "cars2.js:261 draw"},
{(const void*)w13635, "hoods.js:63 draw"},
{(const void*)w13640, "hoods.js:68 draw"},
{(const void*)w13763, "fall.js:5 function"},
{(const void*)w14015, "young.js:2 speaker"},
{(const void*)w14025, "young.js:53 door"},
{(const void*)w14081, "cars3.js:2 crank4"},
{(const void*)w14155, "fork.js:3 clamp14"},
{(const void*)w14267, "shopthings.js:51 hub"},
{(const void*)w14271, "shopthings.js:58 stand5"},
{(const void*)w14403, "scene.js:87 leafOf"},
{(const void*)w14428, "scene.js:139 sip"},
{(const void*)w14448, "scene.js:160 next"},
{(const void*)w14691, "order.js:4 function"},
{(const void*)w14705, "profile.js:4 mine2"},
{(const void*)w14709, "profile.js:8 set"},
{(const void*)w14728, "garage.js:15 h"},
{(const void*)w14802, "crowd.js:67 function"},
{(const void*)w14934, "surroundlife.js:47 function"},
{(const void*)w15023, "surroundlife.js:141 function"},
{(const void*)w15102, "surroundlife.js:210 function"},
{(const void*)w15205, "surround.js:121 function"},
{(const void*)w15254, "surround.js:164 function"},
{(const void*)w15255, "surround.js:164 function"},
{(const void*)w15294, "surround.js:222 function"},
{(const void*)w15326, "surround.js:259 signs"},
{(const void*)w15393, "station.js:127 function"},
{(const void*)w15462, "radio.js:19 mix15"},
{(const void*)w15689, "tour.js:37 news"},
{(const void*)f15747, "tour.js:169 lay2"},
{(const void*)w15759, "tour.js:181 function"},
{(const void*)w15803, "rumble.js:8 app"},
{(const void*)w15927, "career.js:299 function"},
{(const void*)w15969, "career.js:449 ok"},
{(const void*)w15994, "career.js:456 ok"},
{(const void*)w16039, "career.js:509 shift"},
{(const void*)w16070, "career.js:526 work"},
{(const void*)w16167, "career.js:820 dials"},
{(const void*)w16223, "career.js:909 function"},
{(const void*)w16318, "careerrun.js:6 function"},
{(const void*)w16319, "careerrun.js:7 f"},
{(const void*)w16328, "careerrun.js:25 race"},
{(const void*)w16339, "careerrun.js:43 restore"},
{(const void*)w16375, "shoprudy.js:1 DEEP"},
{(const void*)w16400, "shoprudy.js:63 function"},
{(const void*)w16496, "shopway.js:18 cue"},
{(const void*)w16514, "shopollie.js:1 LOW"},
{(const void*)w16516, "shopollie.js:1 RARE"},
{(const void*)w16540, "shopunder.js:4 S16"},
{(const void*)w16702, "shopollie.js:191 function"},
{(const void*)w16868, "shophome.js:104 things18"},
{(const void*)w17147, "shoplife.js:32 function"},
{(const void*)w17160, "shoplife.js:36 function"},
{(const void*)w17188, "shoplife.js:45 function"},
{(const void*)w17194, "shoplife.js:47 function"},
{(const void*)w17390, "shop.js:106 function"},
{(const void*)w17445, "shopview.js:44 function"},
{(const void*)w17616, "firstplaces.js:93 function"},
{(const void*)w17621, "firstplaces.js:103 spots"},
{(const void*)w17679, "firstevening.js:36 constructor"},
{(const void*)w17718, "firstevening.js:124 outside"},
{(const void*)w17761, "firstevening.js:177 function"},
{(const void*)w17901, "weekcard.js:31 steam2"},
{(const void*)w17925, "weekcard.js:63 live"},
{(const void*)w17942, "weekcard.js:87 tip"},
{(const void*)w17957, "weekcard.js:98 function"},
{(const void*)w17968, "weekcard.js:104 live"},
{(const void*)w18124, "careerview.js:12 function"},
{(const void*)w18199, "careerview.js:154 box"},
{(const void*)w18235, "careerview.js:187 function"},
{(const void*)w18301, "main.js:21 built2"},
{(const void*)w18498, "main.js:324 function"},
{(const void*)w18509, "main.js:334 sky"},
{(const void*)w18539, "main.js:352 function"},
{(const void*)w18559, "main.js:393 send"},
{(const void*)w18679, "main.js:568 function"},
{(const void*)endOf43, nullptr}};
extern const size_t PLACED43 = sizeof PLACES43 / sizeof(Place);
