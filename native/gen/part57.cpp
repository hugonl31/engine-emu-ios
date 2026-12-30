#include "game.hpp"
// function 10667
Value w158(const Call& c) { (void)c;   const Value Y_8140 = c.fn->held_()[0];  Value d_8160 = c[0]; Value i_8161 = c[1]; 
return add(element(Y_8140, i_8161), d_8160);
}
// path4 11488
Value f183(Value c2_8402, Value P14_8424) { 
(void)({ const Value t2238 = c2_8402; invoke(t2238, NM(159), SITE(1497), nullptr, uint32_t(0)); });
(void)({ const Value t2239 = P14_8424; ({ const Value t2240[] = {Value(function(w184, "", 2, {c2_8402}, 2))}; invoke(t2239, NM(21), SITE(1498), t2240, uint32_t(1)); }); });
{ Value i_8463 = lengthOf(P14_8424, SITE(1499));
for (; truthy(({ const double t2242 = num(i_8463); i_8463 = Value((t2242 - 1.0)); t2242; })); ) {
(void)({ const Value t2243 = c2_8402; ({ const Value t2244[] = {element(element(P14_8424, i_8463), 0.0), element(element(P14_8424, i_8463), 1.0)}; invoke(t2243, NM(165), SITE(1500), t2244, uint32_t(2)); }); });
} }
(void)({ const Value t2245 = c2_8402; invoke(t2245, NM(164), SITE(1501), nullptr, uint32_t(0)); });
return undefined;
}
// function 11498
Value w185(const Call& c) { Globals& G = *now_; (void)c;   const Value wide4_8465 = c.fn->held_()[0]; const Value b_8401 = c.fn->held_()[1]; const Value c2_8402 = c.fn->held_()[2]; const Value PX_8406 = c.fn->held_()[3]; const Value PY_8407 = c.fn->held_()[4]; const Value H6_8423 = c.fn->held_()[5];  Value p_8466 = c[0]; Value i_8467 = c[1]; 
double e_8468 = (num(wide4_8465) * (0.7 + (0.5 * num(({ const Value t2249[] = {get(b_8401, NM(110), SITE(1502)), Value(3121.0), Value((num(element(p_8466, 4.0)) / 40.0))}; call(G.noise_225, undefined, t2249, uint32_t(3)); }))))); double q2_8469 = (num(element(p_8466, 6.0)) * (1.0 + (e_8468 * 1.6)));
(void)({ const Value t2250 = c2_8402; const Value t2251 = element(t2250, (truthy(i_8467) ? TX(102) : TX(103))); ({ const Value t2252[] = {({ const Value t2253[] = {element(p_8466, 4.0), Value(q2_8469)}; call(PX_8406, undefined, t2253, uint32_t(2)); }), ({ const Value t2254[] = {add(H6_8423, Value(0.3)), Value(q2_8469)}; call(PY_8407, undefined, t2254, uint32_t(2)); })}; call(t2251, t2250, t2252, uint32_t(2)); }); });
return undefined;
}
// y 12136
double f208(double a2_8667, Value T4_8646, Value X_8652, Value d_8662, Value m3_8651) { 
return ({ Value t2632 = element(({ const Value t2630 = T4_8646; ({ const Value t2631[] = {add(X_8652, Value(a2_8667))}; invoke(t2630, NM(53), SITE(1708), t2631, uint32_t(1)); }); }), 1.0); (num(t2632) - ((num(d_8662) * 0.3) * num(m3_8651))); });
}
// done2 13364
Value f241(Value f3_8928, Value c2_8907, Value wall4_8914, Value fl_8913, Value css12_8908) { 
(void)({ const Value t3210 = c2_8907; invoke(t3210, NM(164), SITE(2045), nullptr, uint32_t(0)); });
(void)({ const Value t3211 = f3_8928; set(c2_8907, NM(25), t3211, SITE(2046)); t3211; });
(void)({ const Value t3212 = c2_8907; invoke(t3212, NM(161), SITE(2047), nullptr, uint32_t(0)); });
if ((equal(f3_8928, wall4_8914) && less(fl_8913, Value(0.01), 1))) {
{
(void)({ const Value t3214 = ({ const Value t3213[] = {listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.46 * num(fl_8913)))}; call(css12_8908, undefined, t3213, uint32_t(2)); }); set(c2_8907, NM(25), t3214, SITE(2048)); t3214; });
(void)({ const Value t3215 = c2_8907; invoke(t3215, NM(161), SITE(2049), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t3216 = c2_8907; invoke(t3216, NM(163), SITE(2050), nullptr, uint32_t(0)); });
return undefined;
}
// function 19306
Value w343(const Call& c) { (void)c;   Box* x2_9712 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_9724 = c[0]; 
return ({ const Value t4933 = ({ const Value t4930 = get(q2_9724, NM(371), SITE(3076)); !truthy(t4930) ? t4930 : Value(({ Value t4929 = x2_9712->v; less(t4929, Value((num(get(q2_9724, NM(7), SITE(3077))) - 90.0)), 1); })); }); !truthy(t4933) ? t4933 : Value(({ Value t4932 = x2_9712->v; less(t4932, add(({ Value t4931 = get(q2_9724, NM(7), SITE(3078)); add(t4931, get(q2_9724, NM(58), SITE(3079))); }), Value(90.0)), 0); })); });
}
// kindOf2 20175
Value f470(Value k_10272, Value rear2_10273) { Globals& G = *now_; if (missing(rear2_10273)) rear2_10273 = TX(2); 
Value id_10274 = add(k_10272, rear2_10273);
Value q2_10275 = ({ const Value t5820 = G.kinds_728; ({ const Value t5821[] = {id_10274}; invoke(t5820, NM(176), SITE(3752), t5821, uint32_t(1)); }); });
if (!truthy(q2_10275)) {
{
Value p_10276 = (truthy(element(G.JOINT_726, k_10272)) ? ({ const Value t5822 = G.JOINT_726; const Value t5823 = element(t5822, k_10272); ({ const Value t5824[] = {({ const Value t5825 = rear2_10273; truthy(t5825) ? t5825 : TX(51); })}; call(t5823, t5822, t5824, uint32_t(1)); }); }) : listed({element(G.CARS_723, k_10272)})); Value nose_10277 = get(element(p_10276, 0.0), NM(532), SITE(3753)); Value back5_10278 = (truthy(element(p_10276, 1.0)) ? ({ Value t5826 = element(get(element(p_10276, 0.0), NM(436), SITE(3754)), 0.0); add(t5826, get(element(p_10276, 1.0), NM(533), SITE(3755))); }) : get(element(p_10276, 0.0), NM(533), SITE(3756)));
(void)({ const Value t5827 = G.kinds_728; ({ const Value t5828[] = {id_10274, (q2_10275 = made(SHAPE(76), {p_10276, Value((num(nose_10277) - num(back5_10278))), Value((num(add(nose_10277, back5_10278)) / 2.0)), ({ const Value t5829 = global(NM(14), SITE(3757)); ({ Arr* t5830 = array(1); spread(t5830, ({ const Value t5831 = p_10276; ({ const Value t5832[] = {Value(function(w471, "", 1, {}, 2))}; invoke(t5831, NM(16), SITE(3758), t5832, uint32_t(1)); }); })); const Value t5830r = invoke(t5829, NM(288), SITE(3759), t5830->a, uint32_t(t5830->n)); keep(t5830); t5830r; }); }), element(p_10276, 0.0)}))}; invoke(t5827, NM(179), SITE(3760), t5828, uint32_t(2)); }); });
}
}
return q2_10275;
}
// wrench 25792
Value w611(const Call& c) { (void)c;   const Value x_10985 = c.fn->held_()[0]; const Value y_10986 = c.fn->held_()[1]; const Value tint4_10977 = c.fn->held_()[2]; const Value line8_10978 = c.fn->held_()[3]; const Value c2_10974 = c.fn->held_()[4]; const Value w_10975 = c.fn->held_()[5];   
return ({ Value t7989 = listed({listed({Value((num(x_10985) - 0.02)), Value((num(y_10986) - 0.03))}), listed({add(x_10985, Value(0.2)), add(y_10986, Value(0.1))})}); f556(t7989, 0.045, ({ const Value t7988[] = {TX(394)}; call(tint4_10977, undefined, t7988, uint32_t(1)); }), line8_10978, c2_10974, w_10975); });
}
// ear 26342
Value f660(Value e_11207, bool far7_11208, Value sg_11209, Value base11_11210, Value hcol_11092, double flick22_11102, double flick3_11101, Value face4_11140, Value ha_11134, bool step4_11080, double ph_11106, Value eat_11105, Box* c2_11066, bool near13_11082, Value al_11104, Value line8_11085, double lw_11084, double hs_11131) { Globals& G = *now_; if (missing(sg_11209)) sg_11209 = Value(1.0); if (missing(base11_11210)) base11_11210 = hcol_11092; 
const Value t8697 = listOf(e_11207); Value X_11211 = element(t8697, 0.0); Value Y_11212 = element(t8697, 1.0); Value l_11213 = element(t8697, 2.0); Value w_11214 = element(t8697, 3.0); Value a2_11215 = element(t8697, 4.0); Value t_11216 = element(t8697, 5.0);
(void)(a2_11215 = ({ Value t8702 = a2_11215; add(t8702, Value(({ double t8701 = ({ double t8700 = (((far7_11208 ? (-0.22) : 0.0) + ((far7_11208 ? flick22_11102 : flick3_11101) * 0.5)) - (((!equal(t_11216, TX(468)) && !equal(t_11216, TX(469))) && !truthy(face4_11140)) ? (num(ha_11134) * 0.8) : 0.0)); (t8700 + ((equal(t_11216, TX(468)) && !truthy(face4_11140)) ? ({ double t8699 = (-num(ha_11134)); (t8699 + (step4_11080 ? (0.22 * num(({ const Value t8698[] = {Value(((ph_11106 * G.TAU16_865) * 2.0))}; call(G.sin3_866, undefined, t8698, uint32_t(1)); }))) : 0.0)); }) : 0.0)); }); (t8701 + (truthy(eat_11105) ? 0.0 : 0.0)); }))); }));
double dx_11217 = (num(({ const Value t8703[] = {a2_11215}; call(G.cos3_867, undefined, t8703, uint32_t(1)); })) * num(sg_11209)); Value dy_11218 = ({ const Value t8704[] = {a2_11215}; call(G.sin3_866, undefined, t8704, uint32_t(1)); }); double nx_11219 = ((-num(dy_11218)) * num(w_11214)); double ny_11220 = (dx_11217 * num(w_11214));
(void)(X_11211 = ({ Value t8705 = X_11211; add(t8705, Value(((far7_11208 && !truthy(face4_11140)) ? 0.035 : 0.0))); }));
(void)({ const Value t8706 = c2_11066->v; invoke(t8706, NM(159), SITE(5639), nullptr, uint32_t(0)); });
if (equal(t_11216, TX(469))) {
{
(void)({ const Value t8707 = c2_11066->v; ({ const Value t8708[] = {({ Value t8709 = X_11211; add(t8709, Value(((dx_11217 * num(l_11213)) * 0.5))); }), add(Y_11212, Value(((num(dy_11218) * num(l_11213)) * 0.5))), w_11214, Value((num(l_11213) * 0.62)), Value((std::atan2(num(dy_11218), dx_11217) - (num(G.PI4_875) / 2.0))), Value(0.0), Value(G.TAU16_865)}; invoke(t8707, NM(160), SITE(5640), t8708, uint32_t(7)); }); });
}
} else {
if (equal(t_11216, TX(82))) {
(void)({ const Value t8710 = c2_11066->v; ({ const Value t8711[] = {({ Value t8712 = X_11211; add(t8712, Value(((dx_11217 * num(l_11213)) * 0.35))); }), add(Y_11212, Value(((num(dy_11218) * num(l_11213)) * 0.35))), Value((num(l_11213) * 0.62)), Value(0.0), Value(G.TAU16_865)}; invoke(t8710, NM(175), SITE(5641), t8711, uint32_t(5)); }); });
} else {
{
(void)({ const Value t8713 = c2_11066->v; ({ const Value t8714[] = {Value((num(X_11211) - (nx_11219 * 0.7))), Value((num(Y_11212) - (ny_11220 * 0.7)))}; invoke(t8713, NM(166), SITE(5642), t8714, uint32_t(2)); }); });
(void)({ const Value t8715 = c2_11066->v; ({ const Value t8716[] = {Value(({ Value t8718 = ({ Value t8717 = X_11211; add(t8717, Value(((dx_11217 * num(l_11213)) * 0.5))); }); (num(t8718) - (nx_11219 * (equal(t_11216, TX(470)) ? 0.9 : 1.25))); })), Value(({ Value t8719 = add(Y_11212, Value(((num(dy_11218) * num(l_11213)) * 0.5))); (num(t8719) - (ny_11220 * (equal(t_11216, TX(470)) ? 0.9 : 1.25))); })), ({ Value t8720 = X_11211; add(t8720, Value((dx_11217 * num(l_11213)))); }), add(Y_11212, Value((num(dy_11218) * num(l_11213))))}; invoke(t8715, NM(212), SITE(5643), t8716, uint32_t(4)); }); });
(void)({ const Value t8721 = c2_11066->v; ({ const Value t8722[] = {({ Value t8724 = ({ Value t8723 = X_11211; add(t8723, Value(((dx_11217 * num(l_11213)) * 0.5))); }); add(t8724, Value((nx_11219 * (equal(t_11216, TX(470)) ? 0.9 : 1.25)))); }), ({ Value t8725 = add(Y_11212, Value(((num(dy_11218) * num(l_11213)) * 0.5))); add(t8725, Value((ny_11220 * (equal(t_11216, TX(470)) ? 0.9 : 1.25)))); }), add(X_11211, Value((nx_11219 * 0.7))), add(Y_11212, Value((ny_11220 * 0.7)))}; invoke(t8721, NM(212), SITE(5644), t8722, uint32_t(4)); }); });
(void)({ const Value t8726 = c2_11066->v; invoke(t8726, NM(164), SITE(5645), nullptr, uint32_t(0)); });
}
}
}
(void)({ Value t8729 = c2_11066->v; ({ const Value t8728 = (far7_11208 ? ({ const Value t8727[] = {base11_11210, TX(471), Value(0.28)}; call(G.blend3_880, undefined, t8727, uint32_t(3)); }) : base11_11210); set(t8729, NM(25), t8728, SITE(5646)); t8728; }); });
(void)({ const Value t8730 = c2_11066->v; invoke(t8730, NM(161), SITE(5647), nullptr, uint32_t(0)); });
if (near13_11082) {
{
(void)({ Value t8732 = c2_11066->v; ({ const double t8731 = (num(al_11104) * 0.5); set(t8732, NM(45), Value(t8731), SITE(5648)); t8731; }); });
(void)({ const Value t8733 = line8_11085; set(c2_11066->v, NM(158), t8733, SITE(5649)); t8733; });
(void)({ const double t8734 = (lw_11084 / hs_11131); set(c2_11066->v, NM(162), Value(t8734), SITE(5650)); t8734; });
(void)({ const Value t8735 = c2_11066->v; invoke(t8735, NM(163), SITE(5651), nullptr, uint32_t(0)); });
(void)({ const Value t8736 = al_11104; set(c2_11066->v, NM(45), t8736, SITE(5652)); t8736; });
}
}
if (((near13_11082 && !far7_11208) && (equal(t_11216, TX(90)) || equal(t_11216, TX(470))))) {
{
(void)({ const Value t8737 = c2_11066->v; invoke(t8737, NM(159), SITE(5653), nullptr, uint32_t(0)); });
(void)({ const Value t8738 = c2_11066->v; ({ const Value t8739[] = {({ Value t8740 = X_11211; add(t8740, Value(((dx_11217 * num(l_11213)) * 0.18))); }), add(Y_11212, Value(((num(dy_11218) * num(l_11213)) * 0.18)))}; invoke(t8738, NM(166), SITE(5654), t8739, uint32_t(2)); }); });
(void)({ const Value t8741 = c2_11066->v; ({ const Value t8742[] = {add(({ Value t8743 = X_11211; add(t8743, Value(((dx_11217 * num(l_11213)) * 0.5))); }), Value((nx_11219 * 0.55))), add(add(Y_11212, Value(((num(dy_11218) * num(l_11213)) * 0.5))), Value((ny_11220 * 0.55))), ({ Value t8744 = X_11211; add(t8744, Value(((dx_11217 * num(l_11213)) * 0.84))); }), add(Y_11212, Value(((num(dy_11218) * num(l_11213)) * 0.84)))}; invoke(t8741, NM(212), SITE(5655), t8742, uint32_t(4)); }); });
(void)({ const Value t8745 = c2_11066->v; ({ const Value t8746[] = {Value((num(({ Value t8747 = X_11211; add(t8747, Value(((dx_11217 * num(l_11213)) * 0.5))); })) - (nx_11219 * 0.4))), Value((num(add(Y_11212, Value(((num(dy_11218) * num(l_11213)) * 0.5)))) - (ny_11220 * 0.4))), ({ Value t8748 = X_11211; add(t8748, Value(((dx_11217 * num(l_11213)) * 0.18))); }), add(Y_11212, Value(((num(dy_11218) * num(l_11213)) * 0.18)))}; invoke(t8745, NM(212), SITE(5656), t8746, uint32_t(4)); }); });
(void)({ Value t8751 = c2_11066->v; ({ const Value t8750 = ({ const Value t8749[] = {base11_11210, TX(472), Value(0.45)}; call(G.blend3_880, undefined, t8749, uint32_t(3)); }); set(t8751, NM(25), t8750, SITE(5657)); t8750; }); });
(void)({ const Value t8752 = c2_11066->v; invoke(t8752, NM(161), SITE(5658), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 29586
Value w767(const Call& c) { (void)c;     Value u2_12148 = c[0]; 
return Value(equal(get(u2_12148, NM(135), SITE(7784)), TX(150)));
}
// r 30930
Value f850(Value n4_12640, Value i_12621) { Globals& G = *now_; 
return ({ const Value t13280[] = {({ const Value t13281 = get(i_12621, NM(106), SITE(8553)); truthy(t13281) ? t13281 : Value(1.0); }), n4_12640}; call(G.hash_224, undefined, t13280, uint32_t(2)); });
}
Value w850(const Call& c) { (void)c; const Value i_12621 = c.fn->held_()[0]; return Value(f850(c[0], i_12621)); }
// function 31969
Value w990(const Call& c) { (void)c;   const Value S37_13042 = c.fn->held_()[0];  Value a2_13049 = c[0]; 
const Value t15116 = listOf(f989(S37_13042)); Value p_13050 = element(t15116, 0.0); Value q2_13051 = element(t15116, 1.0);
return ({ const Value t15117 = a2_13049; ({ const Value t15118[] = {p_13050, ({ const Value t15119 = S37_13042; ({ const Value t15120[] = {Value(5.0), Value(10.0)}; invoke(t15119, NM(115), SITE(9640), t15120, uint32_t(2)); }); }), made(SHAPE(104), {q2_13051})}; invoke(t15117, NM(922), SITE(9641), t15118, uint32_t(3)); }); });
}
// function 34080
static Sleeper g1265(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13662 = c[0]; 
Value a2_13663 = ({ const Value t19544 = S37_13662; ({ const Value t19545[] = {({ const Value t19546 = S37_13662; ({ const Value t19547[] = {TX(672), TX(912), TX(689)}; invoke(t19546, NM(919), SITE(12633), t19547, uint32_t(3)); }); }), ({ const Value t19548 = S37_13662; ({ const Value t19549[] = {TX(12), TX(9)}; invoke(t19548, NM(919), SITE(12634), t19549, uint32_t(2)); }); })}; invoke(t19544, NM(920), SITE(12635), t19545, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t19550 = a2_13663; ({ const Value t19551[] = {Value((num(get(G.WC_1083, NM(861), SITE(12636))) - 0.5)), get(G.Z_1125, NM(341), SITE(12637)), made(SHAPE(191), {Value(true)})}; invoke(t19550, NM(918), SITE(12638), t19551, uint32_t(3)); }); })});
{ double i_13665 = 0.0;
for (; (i_13665 < 3.0); (i_13665 = (i_13665 + 1.0))) {
{
(void)({ const double t19553 = 1.0; set(a2_13663, NM(114), Value(t19553), SITE(12639)); t19553; });
(void)({ const Value t19554 = S37_13662; ({ const Value t19555[] = {TX(1210), Value((-22.0)), a2_13663}; invoke(t19554, NM(902), SITE(12640), t19555, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19556 = a2_13663; ({ const Value t19557[] = {TX(1148), Value(0.9)}; invoke(t19556, NM(922), SITE(12641), t19557, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19558 = a2_13663; ({ const Value t19559[] = {TX(708), ({ const Value t19560 = S37_13662; ({ const Value t19561[] = {Value(2.0), Value(4.0)}; invoke(t19560, NM(115), SITE(12642), t19561, uint32_t(2)); }); })}; invoke(t19558, NM(922), SITE(12643), t19559, uint32_t(2)); }); })});
}
} }
(void)({ const Value t19562 = a2_13663; ({ const Value t19563[] = {TX(1053), Value((-20.0))}; invoke(t19562, NM(967), SITE(12644), t19563, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t19564 = a2_13663; ({ const Value t19565[] = {TX(923), Value(2.4)}; invoke(t19564, NM(922), SITE(12645), t19565, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19566 = a2_13663; ({ const Value t19567[] = {Value(16.5), get(G.Z_1125, NM(533), SITE(12646)), made(SHAPE(191), {Value(true)})}; invoke(t19566, NM(918), SITE(12647), t19567, uint32_t(3)); }); })});
(void)({ const Value t19568 = S37_13662; ({ const Value t19569[] = {TX(1204), Value((-27.0)), a2_13663}; invoke(t19568, NM(902), SITE(12648), t19569, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19570 = a2_13663; ({ const Value t19571[] = {TX(1206), Value(8.0), made(SHAPE(183), {Value(1.0)})}; invoke(t19570, NM(922), SITE(12649), t19571, uint32_t(3)); }); })});
Value o_13664 = ({ const Value t19572 = S37_13662; ({ const Value t19573[] = {TX(671), get(G.WC_1083, NM(861), SITE(12650)), get(G.Z_1125, NM(341), SITE(12651))}; invoke(t19572, NM(448), SITE(12652), t19573, uint32_t(3)); }); });
(void)({ const double t19574 = 1.0; set(o_13664, NM(114), Value(t19574), SITE(12653)); t19574; });
(void)({ const Value t19575 = S37_13662; ({ const Value t19576[] = {TX(1127), Value((-24.0)), o_13664}; invoke(t19575, NM(902), SITE(12654), t19576, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19577 = o_13664; ({ const Value t19578[] = {TX(762), Value(2.0)}; invoke(t19577, NM(922), SITE(12655), t19578, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19579 = o_13664; ({ const Value t19580[] = {TX(792), Value(2.4)}; invoke(t19579, NM(922), SITE(12656), t19580, uint32_t(2)); }); })});
(void)({ const Value t19581 = S37_13662; ({ const Value t19582[] = {({ const Value t19583 = o_13664; ({ const Value t19584[] = {Value((-1.0))}; invoke(t19583, NM(924), SITE(12657), t19584, uint32_t(1)); }); })}; invoke(t19581, NM(317), SITE(12658), t19582, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19585 = a2_13663; ({ const Value t19586[] = {TX(926), Value(2.0)}; invoke(t19585, NM(922), SITE(12659), t19586, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19587 = a2_13663; ({ const Value t19588[] = {Value(1.0)}; invoke(t19587, NM(924), SITE(12660), t19588, uint32_t(1)); }); })});
co_return undefined;
}
Value w1265(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1265(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34112
static Sleeper g1272(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13678 = c[0]; 
Value a2_13679 = ({ const Value t19626 = S37_13678; ({ const Value t19627[] = {({ const Value t19628 = S37_13678; ({ const Value t19629[] = {TX(944), TX(39), TX(672), TX(721)}; invoke(t19628, NM(919), SITE(12680), t19629, uint32_t(4)); }); }), TX(12)}; invoke(t19626, NM(920), SITE(12681), t19627, uint32_t(2)); }); }); Value b_13680 = (truthy(({ const Value t19634 = S37_13678; ({ const Value t19635[] = {Value(0.5)}; invoke(t19634, NM(221), SITE(12684), t19635, uint32_t(1)); }); })) ? ({ const Value t19630 = S37_13678; ({ const Value t19631[] = {({ const Value t19632 = S37_13678; ({ const Value t19633[] = {TX(886), TX(672)}; invoke(t19632, NM(919), SITE(12682), t19633, uint32_t(2)); }); }), TX(12)}; invoke(t19630, NM(920), SITE(12683), t19631, uint32_t(2)); }); }) : null);
if (truthy(b_13680)) {
(void)({ const Value t19636 = S37_13678; ({ const Value t19637[] = {({ const Value t19638 = b_13680; ({ const Value t19639[] = {Value((G.SCOPE_1087 - 1.6)), Value(27.0)}; invoke(t19638, NM(918), SITE(12685), t19639, uint32_t(2)); }); })}; invoke(t19636, NM(317), SITE(12686), t19637, uint32_t(1)); }); });
}
(void)(co_await Each{({ const Value t19640 = a2_13679; ({ const Value t19641[] = {Value((G.SCOPE_1087 - 0.55)), Value(27.35)}; invoke(t19640, NM(918), SITE(12687), t19641, uint32_t(2)); }); })});
(void)({ const double t19642 = 1.0; set(a2_13679, NM(114), Value(t19642), SITE(12688)); t19642; });
if (less(get(a2_13679, NM(135), SITE(12689)), Value(0.8), 0)) {
(void)({ const double t19643 = 0.0; set(a2_13679, NM(635), Value(t19643), SITE(12690)); t19643; });
}
(void)({ const Value t19644 = S37_13678; ({ const Value t19645[] = {TX(951), Value((-28.0)), a2_13679}; invoke(t19644, NM(902), SITE(12691), t19645, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19646 = a2_13679; ({ const Value t19647[] = {TX(682), Value(1.0)}; invoke(t19646, NM(922), SITE(12692), t19647, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19648 = a2_13679; ({ const Value t19649[] = {TX(960), ({ const Value t19650 = S37_13678; ({ const Value t19651[] = {Value(9.0), Value(18.0)}; invoke(t19650, NM(115), SITE(12693), t19651, uint32_t(2)); }); })}; invoke(t19648, NM(922), SITE(12694), t19649, uint32_t(2)); }); })});
if (truthy(b_13680)) {
{
(void)({ const double t19652 = 1.0; set(b_13680, NM(114), Value(t19652), SITE(12695)); t19652; });
(void)(co_await Each{({ const Value t19653 = S37_13678; ({ const Value t19654[] = {({ const Value t19655 = a2_13679; ({ const Value t19656[] = {TX(470), Value(2.4)}; invoke(t19655, NM(922), SITE(12696), t19656, uint32_t(2)); }); }), ({ const Value t19657 = b_13680; ({ const Value t19658[] = {TX(959), Value(1.6)}; invoke(t19657, NM(922), SITE(12697), t19658, uint32_t(2)); }); })}; invoke(t19653, NM(270), SITE(12698), t19654, uint32_t(2)); }); })});
}
}
(void)(co_await Each{({ const Value t19659 = S37_13678; ({ Arr* t19660 = array(2); t19660->push(({ const Value t19661 = a2_13679; ({ const Value t19662[] = {Value((-1.0))}; invoke(t19661, NM(924), SITE(12699), t19662, uint32_t(1)); }); })); spread(t19660, (truthy(b_13680) ? listed({({ const Value t19663 = b_13680; ({ const Value t19664[] = {Value((-1.0))}; invoke(t19663, NM(924), SITE(12700), t19664, uint32_t(1)); }); })}) : Value(array()))); const Value t19660r = invoke(t19659, NM(270), SITE(12701), t19660->a, uint32_t(t19660->n)); keep(t19660); t19660r; }); })});
co_return undefined;
}
Value w1272(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1272(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34798
Value w1346(const Call& c) { (void)c;   const Value S37_13908 = c.fn->held_()[0];  Value a2_13915 = c[0]; Value k_13916 = c[1]; 
return ({ const Value t21124 = a2_13915; ({ const Value t21125[] = {({ const Value t21126 = S37_13908; ({ const Value t21127[] = {TX(682), TX(470), TX(762), TX(925)}; invoke(t21126, NM(919), SITE(13651), t21127, uint32_t(4)); }); }), ({ const Value t21128 = S37_13908; ({ const Value t21129[] = {Value(3.0), Value(6.0)}; invoke(t21128, NM(115), SITE(13652), t21129, uint32_t(2)); }); }), made(SHAPE(104), {(truthy(k_13916) ? ({ 0.0; undefined; }) : ({ const Value t21130 = S37_13908; ({ const Value t21131[] = {({ 0.0; undefined; }), TX(1211)}; invoke(t21130, NM(919), SITE(13653), t21131, uint32_t(2)); }); }))})}; invoke(t21124, NM(922), SITE(13654), t21125, uint32_t(3)); }); });
}
// moon 36351
Value f1389(Value P14_14078) { Globals& G = *now_; 
Value MO_14079 = listed({TX(55)});
(void)({ Value t22187 = made(SHAPE(261), {TX(62), Value(3.0)}); f1390(TX(1300), 0.0, t22187, Value(function(w1393, "", 1, {}, 0)), P14_14078, MO_14079); });
(void)({ Value t22188 = made(SHAPE(261), {listed({TX(62), TX(678)}), Value(3.0)}); f1390(TX(1301), 0.0, t22188, Value(function(w1394, "", 1, {}, 0)), P14_14078, MO_14079); });
(void)({ Value t22189 = made(SHAPE(261), {listed({TX(669), TX(678)}), Value(6.0)}); f1390(TX(1302), 0.0, t22189, Value(function(w1395, "", 1, {}, 0)), P14_14078, MO_14079); });
(void)({ Value t22190 = made(SHAPE(261), {listed({TX(678), TX(669), TX(62)}), Value(5.0)}); f1390(TX(1303), 0.0, t22190, Value(function(w1396, "", 1, {}, 0)), P14_14078, MO_14079); });
(void)({ Value t22191 = made(SHAPE(261), {listed({TX(678), TX(669)}), Value(7.0)}); f1390(TX(1304), 0.0, t22191, Value(function(w1402, "", 1, {}, 0)), P14_14078, MO_14079); });
(void)({ Value t22192 = made(SHAPE(261), {listed({TX(62), TX(678)}), Value(4.0)}); f1390(TX(1305), 2.0, t22192, Value(function(w1407, "", 1, {}, 0)), P14_14078, MO_14079); });
(void)({ Value t22193 = made(SHAPE(261), {listed({TX(678), TX(62)}), Value(4.0)}); f1390(TX(1306), 1.0, t22193, Value(function(w1408, "", 1, {}, 0)), P14_14078, MO_14079); });
(void)({ Value t22194 = made(SHAPE(274), {listed({TX(62), TX(678)}), Value(6.0), TX(1268)}); f1390(TX(1307), 2.0, t22194, Value(function(w1411, "", 1, {}, 0)), P14_14078, MO_14079); });
(void)({ Value t22195 = made(SHAPE(274), {listed({TX(678), TX(62)}), Value(6.0), TX(1268)}); f1390(TX(1308), 3.0, t22195, Value(function(w1416, "", 1, {}, 0)), P14_14078, MO_14079); });
(void)({ Value t22196 = made(SHAPE(275), {TX(669), Value(1.0), TX(1268), Value(true)}); f1390(TX(1309), 3.0, t22196, Value(function(w1419, "", 1, {}, 0)), P14_14078, MO_14079); });
(void)({ Value t22197 = made(SHAPE(261), {listed({TX(669), TX(678)}), Value(5.0)}); f1391(TX(1310), 0.0, t22197, Value(function(w1420, "", 1, {}, 0)), P14_14078, MO_14079); });
(void)({ Value t22198 = made(SHAPE(261), {listed({TX(62), TX(678), TX(669)}), Value(3.4)}); f1391(TX(1311), 0.0, t22198, Value(function(w1427, "", 1, {}, 0)), P14_14078, MO_14079); });
(void)({ Value t22199 = made(SHAPE(261), {listed({TX(62), TX(678)}), Value(3.0)}); f1392(TX(1312), 0.0, t22199, Value(function(w1428, "", 1, {}, 0)), P14_14078, MO_14079); });
(void)({ Value t22200 = made(SHAPE(264), {TX(62), Value(1.0), TX(1253)}); f1392(TX(1313), 0.0, t22200, Value(function(w1429, "", 1, {}, 0)), P14_14078, MO_14079); });
(void)({ Value t22201 = made(SHAPE(261), {listed({TX(678), TX(669)}), Value(5.0)}); f1391(TX(1314), 1.0, t22201, Value(function(w1430, "", 1, {}, 0)), P14_14078, MO_14079); });
(void)({ Value t22202 = made(SHAPE(261), {listed({TX(62), TX(678), TX(669)}), Value(6.0)}); f1391(TX(1315), 1.0, t22202, Value(function(w1431, "", 1, {}, 0)), P14_14078, MO_14079); });
(void)({ Value t22203 = made(SHAPE(261), {listed({TX(62), TX(678)}), Value(6.0)}); f1391(TX(1316), 1.0, t22203, Value(function(w1438, "", 1, {}, 0)), P14_14078, MO_14079); });
(void)({ Value t22204 = made(SHAPE(261), {listed({TX(678), TX(669)}), Value(5.0)}); f1391(TX(1317), 1.0, t22204, Value(function(w1445, "", 1, {}, 0)), P14_14078, MO_14079); });
(void)({ Value t22205 = made(SHAPE(274), {TX(62), Value(6.0), TX(1268)}); f1391(TX(1318), 2.0, t22205, Value(function(w1446, "", 1, {}, 0)), P14_14078, MO_14079); });
(void)({ Value t22206 = made(SHAPE(261), {listed({TX(62), TX(678)}), Value(4.0)}); f1391(TX(1319), 2.0, t22206, Value(function(w1452, "", 1, {}, 0)), P14_14078, MO_14079); });
(void)({ Value t22207 = made(SHAPE(274), {listed({TX(62), TX(678)}), Value(6.0), TX(1268)}); f1391(TX(1320), 3.0, t22207, Value(function(w1455, "", 1, {}, 0)), P14_14078, MO_14079); });
(void)({ G.idle_6072; undefined; });
return undefined;
}
// function 36723
Value w1458(const Call& c) { (void)c;     Value a2_14245 = c[0]; 
return ({ const Value t23157 = a2_14245; ({ const Value t23158[] = {TX(682), Value(4.0)}; invoke(t23157, NM(922), SITE(14973), t23158, uint32_t(2)); }); });
}
// function 36726
Value w1460(const Call& c) { (void)c;   const Value S37_14240 = c.fn->held_()[0];  Value a2_14248 = c[0]; 
return ({ const Value t23161 = a2_14248; ({ const Value t23162[] = {({ const Value t23163 = S37_14240; ({ const Value t23164[] = {TX(792), TX(59), TX(58)}; invoke(t23163, NM(919), SITE(14975), t23164, uint32_t(3)); }); }), Value(5.0), made(SHAPE(104), {({ 0.0; undefined; })})}; invoke(t23161, NM(922), SITE(14976), t23162, uint32_t(3)); }); });
}
// touch 36872
Value w1475(const Call& c) { Globals& G = *now_; (void)c;     Value L3_14317 = c[0]; Value a2_14318 = c[1]; Value x_14319 = c[2]; Value z_14320 = c[3]; Value t23277 = c[4]; if (t23277.undef()) t23277 = Value(object()); const Value t23278 = t23277; needObject(t23278); Value t23279 = get(t23278, NM(523), SITE(15061)); if (t23279.undef()) t23279 = Value(false); Value still12_14321 = t23279; Value t23280 = get(t23278, NM(978), SITE(15062)); if (t23280.undef()) t23280 = Value(true); Value solid3_14322 = t23280; Value t23281 = get(t23278, NM(979), SITE(15063)); if (t23281.undef()) t23281 = Value(true); Value others_14323 = t23281; 
const Value t23283 = listOf(({ const Value t23282 = f1462(a2_14318); truthy(t23282) ? t23282 : listed({Value(0.2), Value(0.15)}); })); Value w_14324 = element(t23283, 0.0); Value d_14325 = element(t23283, 1.0);
if (truthy(solid3_14322)) {
{
for (Walk t23284(({ const Value t23285 = L3_14317; invoke(t23285, NM(980), SITE(15064), nullptr, uint32_t(0)); })); t23284.next();) { Value s2_14326 = t23284.now();
if ((({ Value t23288 = ({ const Value t23286[] = {Value((num(x_14319) - num(get(s2_14326, NM(7), SITE(15065)))))}; call(G.abs6_1142, undefined, t23286, uint32_t(1)); }); less(t23288, ({ Value t23287 = get(s2_14326, NM(4), SITE(15066)); add(t23287, Value((num(w_14324) * 0.8))); }), 0); }) && ({ Value t23291 = ({ const Value t23289[] = {Value((num(z_14320) - num(get(s2_14326, NM(108), SITE(15067)))))}; call(G.abs6_1142, undefined, t23289, uint32_t(1)); }); less(t23291, ({ Value t23290 = get(s2_14326, NM(217), SITE(15068)); add(t23290, Value((num(d_14325) * 0.8))); }), 0); }))) {
return s2_14326;
}
}
}
}
if (!truthy(others_14323)) {
return null;
}
for (Walk t23292(f1474(L3_14317)); t23292.next();) { Value b_14327 = t23292.now();
if ((((((!equal(get(b_14327, NM(95), SITE(15069)), a2_14318) && !truthy(({ const Value t23294 = still12_14321; !truthy(t23294) ? t23294 : Value(({ Value t23293 = get(get(b_14327, NM(95), SITE(15070)), NM(111), SITE(15071)); !equal(t23293, ({ 0.0; undefined; })); })); }))) && !equal(get(get(b_14327, NM(95), SITE(15072)), NM(957), SITE(15073)), a2_14318)) && ({ Value t23295 = get(a2_14318, NM(957), SITE(15074)); !equal(t23295, get(b_14327, NM(95), SITE(15075))); })) && !truthy(({ const Value t23296[] = {a2_14318, get(b_14327, NM(95), SITE(15076))}; call(G.own3_1154, undefined, t23296, uint32_t(2)); }))) && less(({ const Value t23297[] = {x_14319, z_14320, b_14327, get(get(b_14327, NM(95), SITE(15077)), NM(7), SITE(15078)), get(get(b_14327, NM(95), SITE(15079)), NM(108), SITE(15080)), ({ Value t23298 = add(w_14324, get(b_14327, NM(4), SITE(15081))); add(t23298, Value(G.AIR4_1153)); }), ({ Value t23299 = add(d_14325, get(b_14327, NM(217), SITE(15082))); add(t23299, Value(G.AIR4_1153)); })}; call(G.deep_1155, undefined, t23297, uint32_t(7)); }), Value(1.0), 0))) {
return b_14327;
}
}
return null;
}
// function 39525
Value w1511(const Call& c) { (void)c;   const Value C5_14498 = c.fn->held_()[0]; const Value c2_14489 = c.fn->held_()[1]; const Value q2_14495 = c.fn->held_()[2]; const Value o_14494 = c.fn->held_()[3];   
(void)({ const Value t23960 = get(C5_14498, NM(276), SITE(15693)); set(c2_14489, NM(158), t23960, SITE(15694)); t23960; });
(void)f1502((truthy(get(q2_14495, NM(344), SITE(15695))) ? 0.05 : 0.12), q2_14495, o_14494, c2_14489);
return undefined;
}
// function 44649
Value w1622(const Call& c) { (void)c;     Value t_15530 = c[0]; 
return ({ const Value t25855 = t_15530; ({ const Value t25856[] = {TX(1387)}; invoke(t25855, NM(20), SITE(16932), t25856, uint32_t(1)); }); });
}
// grad 45508
Value f1675(Value S37_15850, Value R3_15851, Value ctx_15557, Value tone3_15575) { 
Value g_15852 = ({ const Value t27092 = ctx_15557; ({ const Value t27093[] = {Value(0.0), R3_15851, Value(0.0), Value((-num(R3_15851)))}; invoke(t27092, NM(265), SITE(17957), t27093, uint32_t(4)); }); });
(void)({ const Value t27094 = S37_15850; ({ const Value t27095[] = {Value(function(w1676, "", 2, {g_15852, S37_15850, tone3_15575}, 2))}; invoke(t27094, NM(21), SITE(17958), t27095, uint32_t(1)); }); });
return g_15852;
}
// dots2 45628
Value f1683(double n3_15878, double R3_15879, double h4_15880, Value c2_15881, double off3_15882, Value ctx_15557, Value tone3_15575, Value base10_15585, Value blur3_15869) { Globals& G = *now_; if (missing(off3_15882)) off3_15882 = 0.0; 
(void)({ const Value t27190 = ctx_15557; invoke(t27190, NM(159), SITE(18029), nullptr, uint32_t(0)); });
{ double k2_15883 = 0.0;
for (; (k2_15883 < n3_15878); (k2_15883 = (k2_15883 + 1.0))) {
{
double t_15884 = (({ double t27192 = (k2_15883 + off3_15882); (t27192 * G.TAU22_1284); }) / n3_15878);
(void)({ const Value t27193 = ctx_15557; ({ const Value t27194[] = {Value(((R3_15879 * std::cos(t_15884)) + h4_15880)), Value((R3_15879 * std::sin(t_15884)))}; invoke(t27193, NM(166), SITE(18030), t27194, uint32_t(2)); }); });
(void)({ const Value t27195 = ctx_15557; ({ const Value t27196[] = {Value((R3_15879 * std::cos(t_15884))), Value((R3_15879 * std::sin(t_15884))), Value(h4_15880), Value(0.0), Value(G.TAU22_1284)}; invoke(t27195, NM(175), SITE(18031), t27196, uint32_t(5)); }); });
}
} }
(void)({ const Value t27198 = ({ const Value t27197[] = {c2_15881}; call(tone3_15575, undefined, t27197, uint32_t(1)); }); set(ctx_15557, NM(25), t27198, SITE(18032)); t27198; });
(void)({ const double t27199 = (num(base10_15585) * (1.0 - (num(blur3_15869) * 0.8))); set(ctx_15557, NM(45), Value(t27199), SITE(18033)); t27199; });
(void)({ const Value t27200 = ctx_15557; invoke(t27200, NM(161), SITE(18034), nullptr, uint32_t(0)); });
(void)({ const Value t27201 = base10_15585; set(ctx_15557, NM(45), t27201, SITE(18035)); t27201; });
return undefined;
}
// function 45912
Value w1690(const Call& c) { (void)c;   const Value ctx_15557 = c.fn->held_()[0]; const Value rgb10_15595 = c.fn->held_()[1]; const Value base10_15585 = c.fn->held_()[2]; const double fin2_15572 = num(c.fn->held_()[3]); const double u_15583 = num(c.fn->held_()[4]);  Value q2_15932 = c[0]; 
return f1655(q2_15932, 1.0, ctx_15557, rgb10_15595, base10_15585, fin2_15572, u_15583);
}
// h4 48254
Value f1731(double q2_16679, Value H6_16623, Value near13_16641, Box* i_16673, Value N8_16667) { Globals& G = *now_; 
return ({ const Value t28778[] = {get(H6_16623, NM(106), SITE(18781)), Value(((3200.0 + (num(get(near13_16641, NM(1186), SITE(18782))) * 16.0)) + q2_16679)), ({ Value t28779 = i_16673->v; add(t28779, Value((num(get(N8_16667, NM(115), SITE(18783))) * 7919.0))); })}; call(G.hash_224, undefined, t28778, uint32_t(3)); });
}
// weatherOn 50166
Value f1766(Value world_16995, Value here3_16996, Value L3_16997, Value time_16998, Value s2_16999) { Globals& G = *now_; 
Value W8_17000 = get(world_16995, NM(410), SITE(19092));
if ((!truthy(get(world_16995, NM(490), SITE(19093))) || !truthy(({ Value t29179; t29179 = ({ const Value t29180 = W8_17000; if (t29180.none()) goto L29178; get(t29180, NM(1271), SITE(19094)); }); L29178: t29179; })))) {
return null;
}
Value q2_17001 = ({ const Value t29181 = G.views_1481; ({ const Value t29182[] = {world_16995}; invoke(t29181, NM(176), SITE(19095), t29182, uint32_t(1)); }); });
if (!truthy(q2_17001)) {
(void)({ const Value t29183 = G.views_1481; ({ const Value t29184[] = {world_16995, (q2_17001 = ({ const Value t29185[] = {world_16995}; construct(G.View_1484, t29185, uint32_t(1)); }))}; invoke(t29183, NM(179), SITE(19096), t29184, uint32_t(2)); }); });
}
(void)({ const Value t29186 = q2_17001; ({ const Value t29187[] = {here3_16996, L3_16997, time_16998, s2_16999}; invoke(t29186, NM(1188), SITE(19097), t29187, uint32_t(4)); }); });
return q2_17001;
}
// function 52385
Value w1805(const Call& c) { (void)c;   const double X_17217 = num(c.fn->held_()[0]);  const Value t29950 = listOf(c[0]); Value d_17224 = element(t29950, 0.0); Value v_17225 = element(t29950, 1.0); 
return listed({add(Value(X_17217), d_17224), v_17225});
}
// kAt 52954
Value f1845(Value X_17560, Value parts4_17537) { 
return get(({ const Value t30423 = ({ const Value t30421 = parts4_17537; ({ const Value t30422[] = {Value(function(w1846, "", 1, {X_17560}, 2))}; invoke(t30421, NM(355), SITE(19792), t30422, uint32_t(1)); }); }); truthy(t30423) ? t30423 : element(parts4_17537, 0.0); }), NM(135), SITE(19793));
}
// little 57219
Value f2087(Value q2_19765, Box* rests_18571, Box* f3_18588, Box* dz_18580, Box* PX_18603, Box* PY_18604, Value world_18569, Box* land_18585, Box* line8_18662, Box* airy2_18664, Box* tone3_18666, Box* L3_18624, Box* c2_18567, Box* SOFT8_18627, Box* herd_18775, Box* time_18582, Box* here3_18595, Box* dust2_18776, Box* veh_18817, Box* turn5_18584, Box* white2_18618, Box* blinkOn_18777, Box* folk3_18771, Box* looks_18770, Box* RG_18581, Box* v_18577, Box* s2_18590, Box* frost_18656, Box* LEAFS2_18651, Box* stroll2_18772, Value st4_18570, Box* carX_18598, Box* yh_18600, Box* H0_18597, Box* keep4_18677, Box* big3_18670, Box* sunX_18609, Box* view10_18605, Box* along3_18778, Box* inTunnel_18683, Value box10_18568, Box* right_18602, Box* vel_18576, Box* k_18587, Box* bot_18601, Box* X02_18701, Box* X12_18702, Box* pale2_18661, Box* here__18622, Box* sky2_18606, Box* lamps3_18637, Box* lampK_18634, Box* glare_18641, Box* thick_18643, Box* win3_18646, Box* hour_18642, Box* dew_18669, Box* doy_18613, Box* sunEl_18607, Box* bare6_18615, Box* autumn2_18614, Box* snow2_18616, Box* ra_18619, Box* rb_18620, Box* rt_18621, Box* now4_18648, Box* own8_18575, Box* len2_18586, Box* water5_18682, Box* seaNow_18691, Box* FARS2_18696, Box* motor_18697, Box* across2_18737, Box* dry6_18657, Box* ground5_18659, Box* rock3_18660, Box* smear_18667, Box* ride5_18815, Box* lives_18767, Box* animal_18773, Box* headlamp_18819, Box* near13_18709, Box* clearOf_18716, Box* kit__18673, Box* WX_18625, Box* note2_18671, Box* gone__18583, Box* snowy7_18655, Box* mo_18574, Box* need3_18632, Box* facing_18611, Box* w_18572) { 
(void)(rests_18571->v = ({ const Value t36003 = get(q2_19765, NM(1384), SITE(23090)); truthy(t36003) ? t36003 : Value(0.0); }));
{ Finally fin_36004([&] {
(void)(rests_18571->v = Value(0.0));
});
{
(void)f2088(q2_19765, f3_18588, dz_18580, PX_18603, PY_18604, world_18569, land_18585, line8_18662, airy2_18664, tone3_18666, L3_18624, c2_18567, SOFT8_18627, herd_18775, time_18582, here3_18595, dust2_18776, veh_18817, turn5_18584, white2_18618, blinkOn_18777, folk3_18771, looks_18770, RG_18581, v_18577, s2_18590, frost_18656, LEAFS2_18651, stroll2_18772, st4_18570, carX_18598, yh_18600, H0_18597, keep4_18677, big3_18670, sunX_18609, view10_18605, along3_18778, inTunnel_18683, box10_18568, right_18602, vel_18576, k_18587, bot_18601, X02_18701, X12_18702, pale2_18661, here__18622, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, across2_18737, dry6_18657, ground5_18659, rock3_18660, smear_18667, ride5_18815, lives_18767, animal_18773, headlamp_18819, near13_18709, clearOf_18716, kit__18673, WX_18625, note2_18671, rests_18571, gone__18583, snowy7_18655, mo_18574, need3_18632, facing_18611, w_18572);
}
}
return undefined;
}
// side7 58657
Value f2203(Value X_20540, double e_20541, Box* c2_18567, Value box10_18568, Box* right_18602, double y_20538, Box* PX_18603, Value zt_20536, Box* PY_18604, Value world_18569, double zl_20537, Box* bot_18601, Box* carX_18598, Box* s2_18590, Box* f3_18588, Box* dz_18580, Box* yh_18600, Box* H0_18597) { 
(void)({ const Value t38448 = c2_18567->v; ({ const Value t38449[] = {((e_20541 < 0.0) ? Value((num(get(box10_18568, NM(7), SITE(24545))) - 9.0)) : add(right_18602->v, Value(9.0))), Value(y_20538)}; invoke(t38448, NM(166), SITE(24546), t38449, uint32_t(2)); }); });
(void)({ const Value t38450 = c2_18567->v; ({ const Value t38451[] = {f2216(X_20540, zt_20536, carX_18598, s2_18590, f3_18588, dz_18580), Value(y_20538)}; invoke(t38450, NM(165), SITE(24547), t38451, uint32_t(2)); }); });
(void)({ const Value t38452 = c2_18567->v; ({ const Value t38453[] = {f2216(X_20540, zt_20536, carX_18598, s2_18590, f3_18588, dz_18580), Value(f2217(({ const Value t38454 = world_18569; ({ const Value t38455[] = {X_20540}; invoke(t38454, NM(40), SITE(24548), t38455, uint32_t(1)); }); }), zt_20536, yh_18600, H0_18597, f3_18588, dz_18580))}; invoke(t38452, NM(165), SITE(24549), t38453, uint32_t(2)); }); });
(void)({ const Value t38456 = c2_18567->v; ({ const Value t38457[] = {f2216(X_20540, Value(zl_20537), carX_18598, s2_18590, f3_18588, dz_18580), Value(f2217(({ const Value t38458 = world_18569; ({ const Value t38459[] = {X_20540}; invoke(t38458, NM(40), SITE(24550), t38459, uint32_t(1)); }); }), Value(zl_20537), yh_18600, H0_18597, f3_18588, dz_18580))}; invoke(t38456, NM(165), SITE(24551), t38457, uint32_t(2)); }); });
(void)({ const Value t38460 = c2_18567->v; ({ const Value t38461[] = {f2216(X_20540, Value(zl_20537), carX_18598, s2_18590, f3_18588, dz_18580), add(bot_18601->v, Value(9.0))}; invoke(t38460, NM(165), SITE(24552), t38461, uint32_t(2)); }); });
(void)({ const Value t38462 = c2_18567->v; ({ const Value t38463[] = {((e_20541 < 0.0) ? Value((num(get(box10_18568, NM(7), SITE(24553))) - 9.0)) : add(right_18602->v, Value(9.0))), add(bot_18601->v, Value(9.0))}; invoke(t38462, NM(165), SITE(24554), t38463, uint32_t(2)); }); });
(void)({ const Value t38464 = c2_18567->v; invoke(t38464, NM(164), SITE(24555), nullptr, uint32_t(0)); });
return undefined;
}
// low9 58877
Value f2209(Value X_20663, Value A4_20648, Value B13_20649, Value world_18569) { Globals& G = *now_; 
return ({ const Value t38480[] = {Value(({ double t38483 = ({ double t38481 = (num(X_20663) - num(A4_20648)); Jmin(t38481, (num(B13_20649) - num(X_20663))); }); (t38483 + (1.6 * num(({ const Value t38482[] = {get(world_18569, NM(106), SITE(24563)), Value(745.0), Value((num(X_20663) * 0.9))}; call(G.noise_225, undefined, t38482, uint32_t(3)); })))); })), Value(0.4), Value(9.0)}; call(G.ease_223, undefined, t38480, uint32_t(3)); });
}
// function 55000
Value w2218(const Call& c) { Globals& G = *now_; (void)c;     Value d_20712 = c[0]; 
return Value((num(d_20712) - ({ double t38511 = G.TAU33_1688; (t38511 * Jround((num(d_20712) / G.TAU33_1688))); })));
}
// toSun 55000
Value f2219(Value x_20713, Box* sunX_18609, Box* w_18572) { Globals& G = *now_; 
return ({ const Value t38512[] = {Value(({ double t38513 = (num(sunX_18609->v) - num(x_20713)); (t38513 / (num(w_18572->v) * 0.28)); })), Value((-1.0)), Value(1.0)}; call(G.clamp4_220, undefined, t38512, uint32_t(3)); });
}
// dry6 55008
Value f2233(Value q2_20736, Value world_18569, Box* bare6_18615) { Globals& G = *now_; 
return (truthy(get(get(world_18569, NM(78), SITE(24584)), NM(848), SITE(24585))) ? q2_20736 : ({ const Value t38540[] = {q2_20736, listed({Value(126.0), Value(112.0), Value(78.0)}), Value((num(bare6_18615->v) * 0.3))}; call(G.mixc2_1626, undefined, t38540, uint32_t(3)); }));
}
Value w2233(const Call& c) { (void)c; const Value world_18569 = c.fn->held_()[0]; Box* bare6_18615 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2233(c[0], world_18569, bare6_18615)); }
// function 62498
Value w2415(const Call& c) { (void)c;     Value q2_21729 = c[0]; 
return Value((truthy(get(q2_21729, NM(338), SITE(25790))) ? 1.0 : 0.0));
}
// function 64063
Value w2469(const Call& c) { (void)c;   const Value c2_22080 = c.fn->held_()[0]; const Value x02_22075 = c.fn->held_()[1]; const Value SP_22077 = c.fn->held_()[2]; const Value Y_22078 = c.fn->held_()[3]; const Value K_22072 = c.fn->held_()[4]; const Value css12_22081 = c.fn->held_()[5]; const Value L3_22082 = c.fn->held_()[6]; const Value z_22079 = c.fn->held_()[7]; const double wet__22083 = num(c.fn->held_()[8]);  Value a2_22086 = c[0]; Value b_22087 = c[1]; 
(void)({ const Value t40952 = c2_22080; invoke(t40952, NM(159), SITE(26197), nullptr, uint32_t(0)); });
{ Value i_22088 = a2_22086;
for (; less(i_22088, b_22087, 2); (i_22088 = Value((num(i_22088) + 1.0)))) {
(void)({ const Value t40954 = c2_22080; ({ const Value t40955[] = {add(x02_22075, Value((num(i_22088) * num(SP_22077)))), element(Y_22078, i_22088)}; invoke(t40954, NM(165), SITE(26198), t40955, uint32_t(2)); }); });
} }
(void)({ const Value t40956 = c2_22080; ({ const Value t40957[] = {add(x02_22075, Value((num(b_22087) * num(SP_22077)))), get(K_22072, NM(294), SITE(26199))}; invoke(t40956, NM(165), SITE(26200), t40957, uint32_t(2)); }); });
(void)({ const Value t40958 = c2_22080; ({ const Value t40959[] = {add(x02_22075, Value((num(a2_22086) * num(SP_22077)))), get(K_22072, NM(294), SITE(26201))}; invoke(t40958, NM(165), SITE(26202), t40959, uint32_t(2)); }); });
(void)({ const Value t40960 = c2_22080; invoke(t40960, NM(164), SITE(26203), nullptr, uint32_t(0)); });
(void)({ const Value t40964 = ({ const Value t40961[] = {({ const Value t40962 = K_22072; ({ const Value t40963[] = {get(L3_22082, NM(274), SITE(26204)), get(L3_22082, NM(13), SITE(26205)), Value((less(z_22079, Value(400.0), 1) ? 0.15 : 0.4))}; invoke(t40962, NM(234), SITE(26206), t40963, uint32_t(3)); }); }), Value((0.55 * wet__22083))}; call(css12_22081, undefined, t40961, uint32_t(2)); }); set(c2_22080, NM(25), t40964, SITE(26207)); t40964; });
(void)({ const Value t40965 = c2_22080; invoke(t40965, NM(161), SITE(26208), nullptr, uint32_t(0)); });
return undefined;
}
// function 64433
Value w2501(const Call& c) { (void)c;     Value q2_22348 = c[0]; 
return Value((equal(get(q2_22348, NM(56), SITE(26490)), TX(52)) && !truthy(get(q2_22348, NM(94), SITE(26491)))));
}
// q2 69977
Value f2594(double n3_22923, Value s2_22909) { Globals& G = *now_; 
return ({ const Value t42798[] = {s2_22909, Value(n3_22923)}; call(G.hash_224, undefined, t42798, uint32_t(2)); });
}
// bicycle 70246
Value f2612(Value K_23073, double X_23074, Value z_23075, double dir_23076, double roll4_23077, Value load_23078, Value i_23079) { Globals& G = *now_; 
(void)({ const Value t43094 = K_23073; ({ const Value t43095[] = {made(SHAPE(434), {TX(1969), Value(X_23074), Value(dir_23076), Value(4.0), Value(1.8), ({ Value t43096 = listed({TX(1801), TX(1970), TX(1971)}); element(t43096, Jmod(num(i_23079), 3.0)); }), Value(roll4_23077), Value(1.0), Value(true)}), z_23075, get(get(K_23073, NM(119), SITE(27492)), NM(40), SITE(27493))}; invoke(t43094, NM(1475), SITE(27494), t43095, uint32_t(3)); }); });
Value P14_23080 = ({ const Value t43097[] = {K_23073, Value(X_23074), z_23075, get(K_23073, NM(239), SITE(27495)), Value(dir_23076)}; call(G.spot_2152, undefined, t43097, uint32_t(5)); }); Value o_23081 = ({ const Value t43098 = K_23073; ({ const Value t43099[] = {Value(((num(i_23079) * 7.0) + 3.0))}; invoke(t43098, NM(353), SITE(27496), t43099, uint32_t(1)); }); }); Value tint4_23082 = Value(function(w2613, "tint4", 1, {K_23073}, 2));
(void)({ Value t43102 = ({ Obj* t43100 = object(2); copyInto(t43100, o_23081); t43100->put(NM(132), TX(1967)); Value{t43100}; }); f2591(P14_23080, roll4_23077, t43102, tint4_23082, ({ const Value t43101 = load_23078; !truthy(t43101) ? t43101 : Value(function(w2614, "", 1, {K_23073, load_23078}, 2)); })); });
return undefined;
}
// r 81535
Value f2888(double n3_25388, Value sd_25373, Box* e_25376, Box* i_25381) { Globals& G = *now_; 
return ({ const Value t48036[] = {sd_25373, add(Value((1630.0 + (n3_25388 * 9.0))), e_25376->v), i_25381->v}; call(G.hash_224, undefined, t48036, uint32_t(3)); });
}
// ring6 83832
Value f2945(double k_25934, Value c2_25916, Box* i_25930, Value PX_25921, Value q2_25931, Value PY_25922, Value H6_25932) { Globals& G = *now_; 
(void)({ const Value t49091 = c2_25916; invoke(t49091, NM(159), SITE(30983), nullptr, uint32_t(0)); });
{ double e_25935 = 0.0;
for (; (e_25935 <= 40.0); (e_25935 = (e_25935 + 1.0))) {
{
double g_25936 = ({ double t49093 = (e_25935 / 40.0); (t49093 * G.TAU43_2531); }); double w_25937 = ({ double t49094 = (1.0 + (0.1 * std::sin(num(add(Value((g_25936 * 3.0)), i_25930->v))))); (t49094 + (0.06 * std::sin(((g_25936 * 5.0) + (num(i_25930->v) * 2.0))))); }); Value z_25938 = ({ const Value t49095[] = {Value((63.2 + (((6.2 * k_25934) * w_25937) * std::sin(g_25936)))), Value(57.0), Value(71.0)}; call(G.clamp4_220, undefined, t49095, uint32_t(3)); });
(void)({ const Value t49096 = c2_25916; const Value t49097 = element(t49096, (truthy(e_25935) ? TX(102) : TX(103))); ({ const Value t49098[] = {({ const Value t49099[] = {({ Value t49100 = element(q2_25931, 0.0); add(t49100, Value((((num(element(q2_25931, 1.0)) * k_25934) * w_25937) * std::cos(g_25936)))); }), z_25938}; call(PX_25921, undefined, t49099, uint32_t(2)); }), ({ const Value t49101[] = {H6_25932, z_25938}; call(PY_25922, undefined, t49101, uint32_t(2)); })}; call(t49097, t49096, t49098, uint32_t(2)); }); });
}
} }
(void)({ const Value t49102 = c2_25916; invoke(t49102, NM(164), SITE(30984), nullptr, uint32_t(0)); });
return undefined;
}
// y 88982
Value f3053(double X_26867, Value K_26854, Value Q2_26855, double drop3_26858, Value z_26856) { 
return ({ const Value t51291 = K_26854; ({ const Value t51292[] = {Value((num(({ const Value t51293 = Q2_26855; ({ const Value t51294[] = {Value(X_26867)}; invoke(t51293, NM(364), SITE(32280), t51294, uint32_t(1)); }); })) - drop3_26858)), z_26856}; invoke(t51291, NM(297), SITE(32281), t51292, uint32_t(2)); }); });
}
// function 89383
Value w3089(const Call& c) { Globals& G = *now_; (void)c;   const Value Q2_27105 = c.fn->held_()[0]; const Value own8_27147 = c.fn->held_()[1]; const double sd_27146 = num(c.fn->held_()[2]); const Value i_27142 = c.fn->held_()[3];  Value B12_27149 = c[0]; 
return ({ const Value t52041 = G.FRONT_2717; const Value t52042 = element(t52041, get(Q2_27105, NM(1153), SITE(32767))); ({ const Value t52043[] = {B12_27149, Value(14.4), get(own8_27147, NM(182), SITE(32768)), Value(sd_27146), i_27142}; call(t52042, t52041, t52043, uint32_t(5)); }); });
}
// guests 90868
Value f3257(Value E2_28163, double view10_28164, Value turn5_28165, double big3_28166) { Globals& G = *now_; 
const Value t54287 = E2_28163; needObject(t54287); Value w_28167 = get(t54287, NM(119), SITE(34156)); Value c2_28168 = get(t54287, NM(128), SITE(34157)); Value L3_28169 = get(t54287, NM(171), SITE(34158)); Value box10_28170 = get(t54287, NM(82), SITE(34159)); Value right_28171 = get(t54287, NM(300), SITE(34160)); Value yh_28172 = get(t54287, NM(612), SITE(34161)); Value f3_28173 = get(t54287, NM(181), SITE(34162)); Value time_28174 = get(t54287, NM(123), SITE(34163)); Value seed2_28175 = get(w_28167, NM(106), SITE(34164)); double wide4_28176 = (truthy(get(get(E2_28163, NM(121), SITE(34167)), NM(15), SITE(34168))) ? Jmin(1.0, (((num(right_28171) - num(get(box10_28170, NM(7), SITE(34165)))) / 2.0) / num(f3_28173))) : std::atan((((num(right_28171) - num(get(box10_28170, NM(7), SITE(34166)))) / 2.0) / num(f3_28173)))); double bright3_28177 = (0.75 + (0.25 * num(get(L3_28169, NM(326), SITE(34169)))));
{
Value e_28178 = f3241(seed2_28175, TX(193), time_28174);
if (truthy(e_28178)) {
{
Value v0_28179 = ({ const Value t54288[] = {w_28167, TX(193), get(e_28178, NM(115), SITE(34170)), Value(view10_28164)}; call(G.start_2800, undefined, t54288, uint32_t(4)); }); double d_28180 = (less(({ const Value t54289 = e_28178; ({ const Value t54290[] = {Value(4.0)}; invoke(t54289, NM(126), SITE(34171), t54290, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value p_28181 = ({ const Value t54291[] = {add(v0_28179, Value(((d_28180 * ((1.3 * wide4_28176) + 0.3)) * ((2.0 * num(get(e_28178, NM(853), SITE(34172)))) - 1.0)))), Value(({ double t54294 = (0.3 + (0.14 * num(({ const Value t54292 = e_28178; ({ const Value t54293[] = {Value(5.0)}; invoke(t54292, NM(126), SITE(34173), t54293, uint32_t(1)); }); })))); (t54294 - (0.1 * Jpow(((2.0 * num(get(e_28178, NM(853), SITE(34174)))) - 1.0), 2.0))); }))}; call(turn5_28165, undefined, t54291, uint32_t(2)); });
if (truthy(p_28181)) {
{
(void)({ const Value t54295[] = {c2_28168, element(p_28181, 0.0), element(p_28181, 1.0), Value(1.5), listed({Value(255.0), Value(250.0), Value(236.0)}), Value(bright3_28177)}; call(G.dot_2802, undefined, t54295, uint32_t(6)); });
(void)({ const Value t54297 = ({ const Value t54296[] = {listed({Value(190.0), Value(206.0), Value(230.0)}), Value((0.7 * bright3_28177))}; call(G.css2_1625, undefined, t54296, uint32_t(2)); }); set(c2_28168, NM(25), t54297, SITE(34175)); t54297; });
(void)({ const Value t54298 = c2_28168; ({ const Value t54299[] = {Value((num(element(p_28181, 0.0)) - 4.5)), Value((num(element(p_28181, 1.0)) - 0.5)), Value(3.0), Value(1.0)}; invoke(t54298, NM(44), SITE(34176), t54299, uint32_t(4)); }); });
(void)({ const Value t54300 = c2_28168; ({ const Value t54301[] = {add(element(p_28181, 0.0), Value(1.5)), Value((num(element(p_28181, 1.0)) - 0.5)), Value(3.0), Value(1.0)}; invoke(t54300, NM(44), SITE(34177), t54301, uint32_t(4)); }); });
if ((Jmod(num(time_28174), 2.4) < 0.16)) {
(void)({ const Value t54302[] = {c2_28168, element(p_28181, 0.0), element(p_28181, 1.0), Value(9.0), listed({Value(255.0), Value(110.0), Value(90.0)}), Value(0.8)}; call(G.lamp6_2801, undefined, t54302, uint32_t(6)); });
}
}
}
}
}
}
{
Value e_28182 = f3241(seed2_28175, TX(2162), time_28174);
if (truthy(e_28182)) {
{
Value v0_28183 = ({ const Value t54303[] = {w_28167, TX(2162), get(e_28182, NM(115), SITE(34178)), Value(view10_28164)}; call(G.start_2800, undefined, t54303, uint32_t(4)); }); Value t_28184 = get(e_28182, NM(122), SITE(34179)); double h4_28185 = ((1.9 * num(t_28184)) * num(t_28184)); double d_28186 = (less(({ const Value t54304 = e_28182; ({ const Value t54305[] = {Value(4.0)}; invoke(t54304, NM(126), SITE(34180), t54305, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double X_28187 = ((d_28186 * num(({ const Value t54306[] = {t_28184, Value(18.0), Value(95.0)}; call(G.ease_223, undefined, t54306, uint32_t(3)); }))) * 7600.0); double D9_28188 = 17000.0; Value p_28189 = ({ const Value t54307[] = {add(add(v0_28183, Value((((num(({ const Value t54308 = e_28182; ({ const Value t54309[] = {Value(5.0)}; invoke(t54308, NM(126), SITE(34181), t54309, uint32_t(1)); }); })) - 0.5) * wide4_28176) * 0.9))), Value(std::atan((X_28187 / D9_28188)))), Value(std::atan((h4_28185 / D9_28188)))}; call(turn5_28165, undefined, t54307, uint32_t(2)); });
if (truthy(({ const Value t54311 = p_28189; !truthy(t54311) ? t54311 : Value(({ Value t54310 = element(p_28189, 1.0); less(t54310, Value((num(get(box10_28170, NM(8), SITE(34182))) - 40.0)), 1); })); }))) {
{
const Value t54312 = listOf(p_28189); Value x_28190 = element(t54312, 0.0); Value y_28191 = element(t54312, 1.0); double a2_28192 = Jmin(1.0, (num(t_28184) / 2.0)); double lean5_28193 = ((d_28186 * num(({ const Value t54313[] = {t_28184, Value(14.0), Value(80.0)}; call(G.ease_223, undefined, t54313, uint32_t(3)); }))) * 1.05);
(void)({ const Value t54314 = c2_28168; invoke(t54314, NM(31), SITE(34183), nullptr, uint32_t(0)); });
(void)({ const Value t54315 = c2_28168; ({ const Value t54316[] = {x_28190, y_28191}; invoke(t54315, NM(180), SITE(34184), t54316, uint32_t(2)); }); });
(void)({ const Value t54317 = c2_28168; ({ const Value t54318[] = {Value(((-lean5_28193) * (-1.0)))}; invoke(t54317, NM(556), SITE(34185), t54318, uint32_t(1)); }); });
Value g_28194 = ({ const Value t54319 = c2_28168; ({ const Value t54320[] = {Value(0.0), Value(0.0), Value(0.0), Value(((20.0 + (0.5 * num(t_28184))) * big3_28166))}; invoke(t54319, NM(265), SITE(34186), t54320, uint32_t(4)); }); }); double W8_28195 = ((3.0 + (0.22 * num(t_28184))) * big3_28166); double l_28196 = ((20.0 + (0.5 * num(t_28184))) * big3_28166);
(void)({ const Value t54321 = g_28194; ({ const Value t54322[] = {Value(0.0), ({ const Value t54323[] = {listed({Value(210.0), Value(226.0), Value(255.0)}), Value((0.5 * a2_28192))}; call(G.css2_1625, undefined, t54323, uint32_t(2)); })}; invoke(t54321, NM(43), SITE(34187), t54322, uint32_t(2)); }); });
(void)({ const Value t54324 = g_28194; ({ const Value t54325[] = {Value(1.0), ({ const Value t54326[] = {listed({Value(150.0), Value(180.0), Value(240.0)}), Value(0.0)}; call(G.css2_1625, undefined, t54326, uint32_t(2)); })}; invoke(t54324, NM(43), SITE(34188), t54325, uint32_t(2)); }); });
(void)({ const Value t54327 = g_28194; set(c2_28168, NM(25), t54327, SITE(34189)); t54327; });
(void)({ const Value t54328 = c2_28168; invoke(t54328, NM(159), SITE(34190), nullptr, uint32_t(0)); });
(void)({ const Value t54329 = c2_28168; ({ const Value t54330[] = {Value((-1.0)), Value(0.0)}; invoke(t54329, NM(166), SITE(34191), t54330, uint32_t(2)); }); });
(void)({ const Value t54331 = c2_28168; ({ const Value t54332[] = {Value(((-W8_28195) * 0.8)), Value((l_28196 * 0.3)), Value((-W8_28195)), Value(l_28196)}; invoke(t54331, NM(212), SITE(34192), t54332, uint32_t(4)); }); });
(void)({ const Value t54333 = c2_28168; ({ const Value t54334[] = {Value(W8_28195), Value(l_28196)}; invoke(t54333, NM(165), SITE(34193), t54334, uint32_t(2)); }); });
(void)({ const Value t54335 = c2_28168; ({ const Value t54336[] = {Value((W8_28195 * 0.8)), Value((l_28196 * 0.3)), Value(1.0), Value(0.0)}; invoke(t54335, NM(212), SITE(34194), t54336, uint32_t(4)); }); });
(void)({ const Value t54337 = c2_28168; invoke(t54337, NM(161), SITE(34195), nullptr, uint32_t(0)); });
(void)({ const Value t54338 = c2_28168; invoke(t54338, NM(38), SITE(34196), nullptr, uint32_t(0)); });
(void)({ const Value t54339[] = {c2_28168, x_28190, y_28191, Value((12.0 * big3_28166)), listed({Value(226.0), Value(236.0), Value(255.0)}), Value((0.9 * a2_28192))}; call(G.lamp6_2801, undefined, t54339, uint32_t(6)); });
(void)({ const Value t54340[] = {c2_28168, x_28190, y_28191, Value(1.6), listed({Value(255.0), Value(255.0), Value(255.0)}), Value(a2_28192)}; call(G.dot_2802, undefined, t54340, uint32_t(6)); });
if (less(t_28184, Value(26.0), 0)) {
(void)({ const Value t54341[] = {c2_28168, element(p_28189, 0.0), Value((num(yh_28172) - 2.0)), Value((60.0 * big3_28166)), listed({Value(220.0), Value(224.0), Value(236.0)}), Value((0.3 * (1.0 - (num(t_28184) / 26.0))))}; call(G.lamp6_2801, undefined, t54341, uint32_t(6)); });
}
}
}
}
}
}
{
Value e_28197 = f3241(seed2_28175, TX(1083), time_28174);
if (truthy(e_28197)) {
{
Value v0_28198 = ({ const Value t54342[] = {w_28167, TX(1083), get(e_28197, NM(115), SITE(34197)), Value(view10_28164)}; call(G.start_2800, undefined, t54342, uint32_t(4)); }); Value way3_28199 = ({ Value t54346 = G.WAYS_2790; element(t54346, std::floor(({ Value t54345 = ({ const Value t54343 = e_28197; ({ const Value t54344[] = {Value(3.0)}; invoke(t54343, NM(126), SITE(34198), t54344, uint32_t(1)); }); }); (num(t54345) * num(lengthOf(G.WAYS_2790, SITE(34199)))); }))); }); double d_28200 = (less(({ const Value t54347 = e_28197; ({ const Value t54348[] = {Value(4.0)}; invoke(t54347, NM(126), SITE(34200), t54348, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double el2_28201 = (0.2 + (0.16 * num(({ const Value t54349 = e_28197; ({ const Value t54350[] = {Value(5.0)}; invoke(t54349, NM(126), SITE(34201), t54350, uint32_t(1)); }); })))); Value u_28202 = get(e_28197, NM(853), SITE(34202));
if (equal(way3_28199, TX(1355))) {
{
Value p_28206 = ({ double t54352 = ((d_28200 * (wide4_28176 + 0.06)) * ((2.0 * num(u_28202)) - 1.0)); f3258(Value(t54352), ({ double t54351 = (el2_28201 + (0.02 * std::sin((num(u_28202) * 9.0)))); (t54351 + (0.012 * std::sin((num(time_28174) * 0.7)))); }), turn5_28165, v0_28198); }); double a2_28207 = (bright3_28177 * (0.62 + (0.38 * std::sin(({ double t54353 = (num(time_28174) * 0.9); (t54353 + (2.0 * std::sin((num(time_28174) * 0.23)))); })))));
if (truthy(p_28206)) {
{
(void)({ const Value t54354[] = {c2_28168, element(p_28206, 0.0), element(p_28206, 1.0), Value((15.0 * big3_28166)), listed({Value(255.0), Value(206.0), Value(150.0)}), Value((0.75 * a2_28207))}; call(G.lamp6_2801, undefined, t54354, uint32_t(6)); });
(void)({ const Value t54355[] = {c2_28168, element(p_28206, 0.0), element(p_28206, 1.0), Value(1.9), listed({Value(255.0), Value(244.0), Value(220.0)}), Value(a2_28207)}; call(G.dot_2802, undefined, t54355, uint32_t(6)); });
}
}
}
} else {
if (equal(way3_28199, TX(2163))) {
for (Walk t54356(listed({Value(0.0), Value(1.0)})); t54356.next();) { Value k_28208 = t54356.now();
{
double q2_28209 = ({ double t54357 = (num(time_28174) * 0.5); (t54357 + (num(k_28208) * M_PI)); }); Value p_28210 = ({ double t54358 = (((d_28200 * (wide4_28176 + 0.06)) * ((2.0 * num(u_28202)) - 1.0)) + (0.022 * std::cos(q2_28209))); f3258(Value(t54358), ((el2_28201 + (0.012 * std::sin(q2_28209))) + (0.03 * num(u_28202))), turn5_28165, v0_28198); });
if (truthy(p_28210)) {
{
(void)({ const Value t54359[] = {c2_28168, element(p_28210, 0.0), element(p_28210, 1.0), Value((11.0 * big3_28166)), (truthy(k_28208) ? listed({Value(160.0), Value(220.0), Value(255.0)}) : listed({Value(190.0), Value(255.0), Value(220.0)})), Value((0.7 * bright3_28177))}; call(G.lamp6_2801, undefined, t54359, uint32_t(6)); });
(void)({ const Value t54360[] = {c2_28168, element(p_28210, 0.0), element(p_28210, 1.0), Value(1.5), listed({Value(240.0), Value(250.0), Value(255.0)}), Value(bright3_28177)}; call(G.dot_2802, undefined, t54360, uint32_t(6)); });
}
}
}
}
} else {
if (equal(way3_28199, TX(2164))) {
{
Value m3_28211 = f3258(Value(((d_28200 * (wide4_28176 + 0.2)) * ((2.0 * num(u_28202)) - 1.0))), (el2_28201 + 0.06), turn5_28165, v0_28198); double R3_28212 = (21.0 * big3_28166);
if (truthy(m3_28211)) {
{
double q2_28213 = ((-0.12) * d_28200); Value l_28214 = ({ const Value t54361 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t54362[] = {Value(function(w3259, "", 1, {Value(q2_28213), Value(d_28200), m3_28211, Value(R3_28212)}, 2))}; invoke(t54361, NM(16), SITE(34203), t54362, uint32_t(1)); }); });
(void)({ const Value t54363 = c2_28168; invoke(t54363, NM(159), SITE(34204), nullptr, uint32_t(0)); });
(void)({ const Value t54364 = l_28214; ({ const Value t54365[] = {Value(function(w3260, "", 2, {c2_28168}, 2))}; invoke(t54364, NM(21), SITE(34205), t54365, uint32_t(1)); }); });
(void)({ const Value t54366 = c2_28168; invoke(t54366, NM(164), SITE(34206), nullptr, uint32_t(0)); });
(void)({ const Value t54367 = TX(2165); set(c2_28168, NM(25), t54367, SITE(34207)); t54367; });
(void)({ const Value t54368 = c2_28168; invoke(t54368, NM(161), SITE(34208), nullptr, uint32_t(0)); });
(void)({ const Value t54370 = ({ const Value t54369[] = {listed({Value(120.0), Value(130.0), Value(146.0)}), Value(0.22)}; call(G.css2_1625, undefined, t54369, uint32_t(2)); }); set(c2_28168, NM(158), t54370, SITE(34209)); t54370; });
(void)({ const double t54371 = 0.8; set(c2_28168, NM(162), Value(t54371), SITE(34210)); t54371; });
(void)({ const Value t54372 = c2_28168; invoke(t54372, NM(163), SITE(34211), nullptr, uint32_t(0)); });
for (Walk t54373(l_28214); t54373.next();) { Value p_28219 = t54373.now();
{
(void)({ const Value t54374[] = {c2_28168, element(p_28219, 0.0), element(p_28219, 1.0), Value((8.0 * big3_28166)), listed({Value(255.0), Value(238.0), Value(214.0)}), Value((0.6 * bright3_28177))}; call(G.lamp6_2801, undefined, t54374, uint32_t(6)); });
(void)({ const Value t54375[] = {c2_28168, element(p_28219, 0.0), element(p_28219, 1.0), Value(1.7), listed({Value(255.0), Value(248.0), Value(232.0)}), Value((0.9 * bright3_28177))}; call(G.dot_2802, undefined, t54375, uint32_t(6)); });
}
}
(void)({ const Value t54376[] = {c2_28168, element(m3_28211, 0.0), element(m3_28211, 1.0), Value((10.0 * big3_28166)), listed({Value(255.0), Value(90.0), Value(76.0)}), Value((0.34 + (0.24 * std::sin((num(time_28174) * 1.1)))))}; call(G.lamp6_2801, undefined, t54376, uint32_t(6)); });
}
}
}
} else {
{
Value t_28220 = get(e_28197, NM(122), SITE(34212)); Value T4_28221 = get(e_28197, NM(1271), SITE(34213)); double off3_28222 = ({ double t54379 = (M_PI - num(v0_28198)); (t54379 - ({ double t54378 = G.TAU48_2782; (t54378 * Jround(({ double t54377 = (M_PI - num(v0_28198)); (t54377 / G.TAU48_2782); }))); })); }); double stay_28223 = ((((((off3_28222 * 0.3) - 0.1) > 0.0) ? (-1.0) : 1.0) * (0.32 + (0.34 * num(({ const Value t54380 = e_28197; ({ const Value t54381[] = {Value(6.0)}; invoke(t54380, NM(126), SITE(34214), t54381, uint32_t(1)); }); }))))) * wide4_28176); double go4_28224 = (num(T4_28221) - 1.1); double k_28225 = (less(t_28220, Value(9.0), 0) ? (1.0 - Jpow((1.0 - (num(t_28220) / 9.0)), 3.0)) : 1.0); double q2_28226 = (less(t_28220, Value(go4_28224), 1) ? Jpow(((num(t_28220) - go4_28224) / 1.1), 2.4) : 0.0); Value p_28227 = ({ Value t54383 = add(({ const Value t54382[] = {Value(((-d_28200) * (wide4_28176 + 0.1))), Value(stay_28223), Value(k_28225)}; call(G.mix3_221, undefined, t54382, uint32_t(3)); }), Value((((d_28200 * q2_28226) * 2.2) * wide4_28176))); f3258(t54383, (((el2_28201 + ((0.012 * std::sin((num(time_28174) * 0.6))) * (1.0 - q2_28226))) + (0.14 * (1.0 - k_28225))) + (0.5 * q2_28226)), turn5_28165, v0_28198); });
if (truthy(p_28227)) {
{
double r_28228 = (11.0 * big3_28166); const Value t54384 = listOf(p_28227); Value x_28229 = element(t54384, 0.0); Value y_28230 = element(t54384, 1.0);
if ((q2_28226 > 0.0)) {
{
(void)({ const Value t54386 = ({ const Value t54385[] = {listed({Value(190.0), Value(236.0), Value(255.0)}), Value(0.5)}; call(G.css2_1625, undefined, t54385, uint32_t(2)); }); set(c2_28168, NM(158), t54386, SITE(34215)); t54386; });
(void)({ const double t54387 = 2.0; set(c2_28168, NM(162), Value(t54387), SITE(34216)); t54387; });
(void)({ const Value t54388 = c2_28168; invoke(t54388, NM(159), SITE(34217), nullptr, uint32_t(0)); });
(void)({ const Value t54389 = c2_28168; ({ const Value t54390[] = {x_28229, y_28230}; invoke(t54389, NM(166), SITE(34218), t54390, uint32_t(2)); }); });
(void)({ const Value t54391 = c2_28168; ({ const Value t54392[] = {Value((num(x_28229) - (((d_28200 * 90.0) * big3_28166) * Jmin(1.0, (q2_28226 * 6.0))))), add(y_28230, Value(((22.0 * big3_28166) * Jmin(1.0, (q2_28226 * 6.0)))))}; invoke(t54391, NM(165), SITE(34219), t54392, uint32_t(2)); }); });
(void)({ const Value t54393 = c2_28168; invoke(t54393, NM(163), SITE(34220), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t54394[] = {c2_28168, x_28229, add(y_28230, Value(2.0)), Value((r_28228 * 2.4)), listed({Value(170.0), Value(226.0), Value(255.0)}), Value((0.34 + (0.14 * std::sin((num(time_28174) * 1.7)))))}; call(G.lamp6_2801, undefined, t54394, uint32_t(6)); });
(void)({ const Value t54395 = c2_28168; invoke(t54395, NM(31), SITE(34221), nullptr, uint32_t(0)); });
(void)({ const Value t54396 = c2_28168; ({ const Value t54397[] = {x_28229, y_28230}; invoke(t54396, NM(180), SITE(34222), t54397, uint32_t(2)); }); });
(void)({ const Value t54398 = c2_28168; ({ const Value t54399[] = {Value(((-0.06) * d_28200))}; invoke(t54398, NM(556), SITE(34223), t54399, uint32_t(1)); }); });
(void)({ const Value t54400 = c2_28168; invoke(t54400, NM(159), SITE(34224), nullptr, uint32_t(0)); });
(void)({ const Value t54401 = c2_28168; ({ const Value t54402[] = {Value((-r_28228)), Value(0.0)}; invoke(t54401, NM(166), SITE(34225), t54402, uint32_t(2)); }); });
(void)({ const Value t54403 = c2_28168; ({ const Value t54404[] = {Value(((-r_28228) * 0.4)), Value(((-r_28228) * 0.34)), Value(0.0), Value(((-r_28228) * 0.36))}; invoke(t54403, NM(212), SITE(34226), t54404, uint32_t(4)); }); });
(void)({ const Value t54405 = c2_28168; ({ const Value t54406[] = {Value((r_28228 * 0.4)), Value(((-r_28228) * 0.34)), Value(r_28228), Value(0.0)}; invoke(t54405, NM(212), SITE(34227), t54406, uint32_t(4)); }); });
(void)({ const Value t54407 = c2_28168; ({ const Value t54408[] = {Value((r_28228 * 0.4)), Value((r_28228 * 0.2)), Value(0.0), Value((r_28228 * 0.21))}; invoke(t54407, NM(212), SITE(34228), t54408, uint32_t(4)); }); });
(void)({ const Value t54409 = c2_28168; ({ const Value t54410[] = {Value(((-r_28228) * 0.4)), Value((r_28228 * 0.2)), Value((-r_28228)), Value(0.0)}; invoke(t54409, NM(212), SITE(34229), t54410, uint32_t(4)); }); });
(void)({ const Value t54413 = ({ const Value t54411[] = {({ const Value t54412[] = {listed({Value(64.0), Value(72.0), Value(84.0)}), listed({Value(186.0), Value(194.0), Value(200.0)}), Value((0.75 * num(get(L3_28169, NM(263), SITE(34230)))))}; call(G.mixc2_1626, undefined, t54412, uint32_t(3)); })}; call(G.css2_1625, undefined, t54411, uint32_t(1)); }); set(c2_28168, NM(25), t54413, SITE(34231)); t54413; });
(void)({ const Value t54414 = c2_28168; invoke(t54414, NM(161), SITE(34232), nullptr, uint32_t(0)); });
(void)({ const Value t54416 = ({ const Value t54415[] = {listed({Value(206.0), Value(220.0), Value(230.0)}), Value(0.8)}; call(G.css2_1625, undefined, t54415, uint32_t(2)); }); set(c2_28168, NM(158), t54416, SITE(34233)); t54416; });
(void)({ const double t54417 = 0.8; set(c2_28168, NM(162), Value(t54417), SITE(34234)); t54417; });
(void)({ const Value t54418 = c2_28168; invoke(t54418, NM(163), SITE(34235), nullptr, uint32_t(0)); });
{ double i_28231 = 0.0;
for (; (i_28231 < 5.0); (i_28231 = (i_28231 + 1.0))) {
{
double a2_28232 = (0.35 + (0.65 * Jmax(0.0, std::sin(({ double t54420 = (num(time_28174) * 2.2); (t54420 - (i_28231 * 1.1)); })))));
(void)({ const Value t54422 = ({ const Value t54421[] = {listed({Value(210.0), Value(246.0), Value(255.0)}), Value(a2_28232)}; call(G.css2_1625, undefined, t54421, uint32_t(2)); }); set(c2_28168, NM(25), t54422, SITE(34236)); t54422; });
(void)({ const Value t54423 = c2_28168; ({ const Value t54424[] = {Value(((((i_28231 - 2.0) * r_28228) * 0.34) - 0.7)), Value((r_28228 * 0.06)), Value(1.4), Value(1.4)}; invoke(t54423, NM(44), SITE(34237), t54424, uint32_t(4)); }); });
}
} }
(void)({ const Value t54425 = c2_28168; invoke(t54425, NM(38), SITE(34238), nullptr, uint32_t(0)); });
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
// mist3 94759
Value f3411(Value K_29415, Value n3_29416, Value z_29417, Value i0_29418, Value N8_29419, Value x02_29420, Value dx_29421, Value SP_29422, Value Y_29423) { Globals& G = *now_; 
const Value t57026 = K_29415; needObject(t57026); Value c2_29424 = get(t57026, NM(128), SITE(35783)); Value L3_29425 = get(t57026, NM(171), SITE(35784)); Value css12_29426 = get(t57026, NM(233), SITE(35785)); Value mixc16_29427 = get(t57026, NM(234), SITE(35786)); Value here3_29428 = get(t57026, NM(120), SITE(35787)); Value t_29429 = ({ const Value t57027[] = {K_29415}; call(G.hourOf_2951, undefined, t57027, uint32_t(1)); }); double dawn_29430 = ({ Value t57030 = ({ const Value t57028[] = {t_29429, Value(3.5), Value(5.8)}; call(G.ease_223, undefined, t57028, uint32_t(3)); }); (num(t57030) * (1.0 - num(({ const Value t57029[] = {t_29429, Value(7.6), Value(10.0)}; call(G.ease_223, undefined, t57029, uint32_t(3)); })))); }); Value sd_29431 = get(get(K_29415, NM(119), SITE(35788)), NM(106), SITE(35789)); double G16_29432 = (num(z_29417) * 0.6); Value T4_29433 = ({ const Value t57031 = K_29415; ({ const Value t57032[] = {add(TX(2205), n3_29416), Value(1.2)}; invoke(t57031, NM(363), SITE(35790), t57032, uint32_t(2)); }); });
(void)({ const Value t57033 = c2_29424; invoke(t57033, NM(31), SITE(35791), nullptr, uint32_t(0)); });
(void)({ const Value t57037 = ({ const Value t57034[] = {({ const Value t57035[] = {get(L3_29425, NM(274), SITE(35792)), ({ const Value t57036[] = {get(L3_29425, NM(48), SITE(35793)), G.WHITE23_2942, Value((0.8 * num(get(L3_29425, NM(263), SITE(35794)))))}; call(mixc16_29427, undefined, t57036, uint32_t(3)); }), Value((0.26 + (0.2 * num(get(L3_29425, NM(263), SITE(35795))))))}; call(mixc16_29427, undefined, t57035, uint32_t(3)); })}; call(css12_29426, undefined, t57034, uint32_t(1)); }); set(c2_29424, NM(25), t57037, SITE(35796)); t57037; });
{ Box* i_29434 = box(Value((std::floor((((num(i0_29418) * num(dx_29421)) - num(T4_29433)) / G16_29432)) - 1.0)));
for (bool t57038 = false;; t57038 = true) { if (t57038) { i_29434 = box(i_29434->v); (i_29434->v = Value((num(i_29434->v) + 1.0)));
 } if (!({ Value t57039 = i_29434->v; less(t57039, Value((std::ceil((((num(add(i0_29418, N8_29419)) * num(dx_29421)) - num(T4_29433)) / G16_29432)) + 1.0)), 2); })) break;
{
Value X_29436 = add(Value((num(({ Value t57040 = i_29434->v; add(t57040, f3412(1.0, sd_29431, n3_29416, i_29434)); })) * G16_29432)), T4_29433); double a2_29437 = ({ double t57047 = ({ double t57046 = ({ Value t57044 = ({ const Value t57041 = get(K_29415, NM(119), SITE(35797)); ({ const Value t57042[] = {X_29436, Value(function(w3413, "", 1, {}, 2))}; invoke(t57041, NM(302), SITE(35798), t57042, uint32_t(2)); }); }); (num(t57044) * ({ double t57043 = ((0.06 + (0.6 * dawn_29430)) + (0.42 * num(get(here3_29428, NM(488), SITE(35799))))); (t57043 + (0.2 * num(get(here3_29428, NM(186), SITE(35800))))); })); }); (t57046 * ({ double t57045 = (0.4 + (0.6 * num(get(L3_29425, NM(263), SITE(35801))))); (t57045 + (0.2 * num(get(L3_29425, NM(325), SITE(35802))))); })); }); (t57047 - (num(f3412(0.0, sd_29431, n3_29416, i_29434)) * 0.5)); });
if ((a2_29437 < 0.04)) {
continue;
}
Value x_29438 = ({ const Value t57048 = K_29415; ({ const Value t57049[] = {X_29436, z_29417}; invoke(t57048, NM(296), SITE(35803), t57049, uint32_t(2)); }); }); Value j_29439 = ({ const Value t57050[] = {Value(Jround(((num(x_29438) - num(x02_29420)) / num(SP_29422)))), Value(0.0), Value((num(N8_29419) - 1.0))}; call(G.clamp4_220, undefined, t57050, uint32_t(3)); }); double foot8_29440 = ({ Value t57055 = get(K_29415, NM(294), SITE(35804)); Jmin(num(t57055), num(({ const Value t57051 = K_29415; ({ const Value t57052[] = {Value((num(({ const Value t57053 = get(K_29415, NM(119), SITE(35805)); ({ const Value t57054[] = {X_29436}; invoke(t57053, NM(40), SITE(35806), t57054, uint32_t(1)); }); })) - 1.0)), z_29417}; invoke(t57051, NM(297), SITE(35807), t57052, uint32_t(2)); }); }))); }); Value y_29441 = ({ const Value t57056[] = {Value(foot8_29440), element(Y_29423, j_29439), Value((0.15 + (0.4 * num(f3412(2.0, sd_29431, n3_29416, i_29434)))))}; call(G.mix3_221, undefined, t57056, uint32_t(3)); }); double w_29442 = (50.0 + (100.0 * num(f3412(3.0, sd_29431, n3_29416, i_29434)))); double h4_29443 = (4.0 + (6.0 * num(f3412(4.0, sd_29431, n3_29416, i_29434))));
if ((less(x_29438, Value((num(get(get(K_29415, NM(82), SITE(35808)), NM(7), SITE(35809))) - w_29442)), 0) || less(x_29438, add(get(K_29415, NM(300), SITE(35810)), Value(w_29442)), 1))) {
continue;
}
for (Walk t57057(listed({Value(1.0), Value(0.7), Value(0.44)})); t57057.next();) { Value q2_29446 = t57057.now();
{
(void)({ const double t57058 = (Jmin(0.5, a2_29437) * 0.4); set(c2_29424, NM(45), Value(t57058), SITE(35811)); t57058; });
(void)({ const Value t57059 = c2_29424; invoke(t57059, NM(159), SITE(35812), nullptr, uint32_t(0)); });
(void)({ const Value t57060 = c2_29424; ({ const Value t57061[] = {Value((num(x_29438) - (w_29442 * num(q2_29446)))), y_29441}; invoke(t57060, NM(166), SITE(35813), t57061, uint32_t(2)); }); });
(void)({ const Value t57062 = c2_29424; ({ const Value t57063[] = {Value((num(x_29438) - ((w_29442 * 0.5) * num(q2_29446)))), Value((num(y_29441) - ((h4_29443 * num(q2_29446)) * 1.3))), add(x_29438, Value(((w_29442 * 0.1) * num(q2_29446)))), Value((num(y_29441) - (h4_29443 * num(q2_29446)))), add(x_29438, Value((w_29442 * num(q2_29446)))), add(y_29441, Value((h4_29443 * 0.15)))}; invoke(t57062, NM(213), SITE(35814), t57063, uint32_t(6)); }); });
(void)({ const Value t57064 = c2_29424; ({ const Value t57065[] = {add(x_29438, Value(((w_29442 * 0.4) * num(q2_29446)))), add(y_29441, Value(((h4_29443 * 0.7) * num(q2_29446)))), Value((num(x_29438) - ((w_29442 * 0.5) * num(q2_29446)))), add(y_29441, Value(((h4_29443 * 0.6) * num(q2_29446)))), Value((num(x_29438) - (w_29442 * num(q2_29446)))), y_29441}; invoke(t57064, NM(213), SITE(35815), t57065, uint32_t(6)); }); });
(void)({ const Value t57066 = c2_29424; invoke(t57066, NM(161), SITE(35816), nullptr, uint32_t(0)); });
}
}
}
} }
(void)({ const Value t57067 = c2_29424; invoke(t57067, NM(38), SITE(35817), nullptr, uint32_t(0)); });
return undefined;
}
// function 95235
Value w3451(const Call& c) { (void)c;     Value v_29753 = c[0]; 
return Value((num(v_29753) * 0.7));
}
// function 95313
Value w3457(const Call& c) { (void)c;     Value v_29814 = c[0]; 
return Value((num(v_29814) * 0.86));
}
// r 96972
Value f3611(double n3_30931, double s2_30923) { Globals& G = *now_; 
return ({ const Value t61138[] = {Value(s2_30923), Value(n3_30931), Value(83.0)}; call(G.hash_224, undefined, t61138, uint32_t(3)); });
}
// function 102396
Value w3787(const Call& c) { (void)c;   const Value X_32399 = c.fn->held_()[0]; const Value z_32398 = c.fn->held_()[1]; const Value side7_32395 = c.fn->held_()[2]; const Value sc_32368 = c.fn->held_()[3]; const Value out10_32370 = c.fn->held_()[4];  Value e_32405 = c[0]; 
return f3786(add(X_32399, e_32405), z_32398, side7_32395, sc_32368, out10_32370);
}
// mend 104963
Value f3866(Value w_32926, Value P14_32927, Value at14_32928, double S03_32929, Value S110_32930) { Globals& G = *now_; 
Value lies3_32931 = (truthy(get(w_32926, NM(92), SITE(39292))) ? ({ Value t64311 = ({ const Value t64308[] = {w_32926}; call(G.siteOf_3328, undefined, t64308, uint32_t(1)); }); Value t64312 = ({ const Value t64309[] = {Value((S03_32929 - num(get(get(w_32926, NM(92), SITE(39284)), NM(77), SITE(39285))))), Value((-62.0))}; call(G.max10_3332, undefined, t64309, uint32_t(2)); }); Value t64313 = ({ const Value t64310[] = {Value((num(S110_32930) - num(get(get(w_32926, NM(92), SITE(39286)), NM(77), SITE(39287))))), get(get(w_32926, NM(92), SITE(39288)), NM(75), SITE(39289))}; call(G.min10_3331, undefined, t64310, uint32_t(2)); }); f3823(t64311, t64312, t64313, get(get(w_32926, NM(92), SITE(39290)), NM(1703), SITE(39291))); }) : null);
if (truthy(({ const Value t64315 = lies3_32931; !truthy(t64315) ? t64315 : Value(((!truthy(lengthOf(lies3_32931, SITE(39293))) || ({ double t64314 = (S03_32929 - num(get(get(w_32926, NM(92), SITE(39294)), NM(77), SITE(39295)))); less(Value(t64314), get(get(w_32926, NM(92), SITE(39296)), NM(75), SITE(39297)), 1); })) || ((num(S110_32930) - num(get(get(w_32926, NM(92), SITE(39298)), NM(77), SITE(39299)))) < (-62.0)))); }))) {
return null;
}
Value A3_32932 = (truthy(lies3_32931) ? made(SHAPE(587), {Value(function(w3867, "strips", 0, {}, 2)), Value(function(w3868, "marks", 0, {}, 2)), Value(function(w3869, "look", 0, {w_32926}, 2))}) : ({ const Value t64316[] = {w_32926}; call(G.ageOf_1363, undefined, t64316, uint32_t(1)); })); Value V3_32933 = Value(array()); double step4_32934 = ({ Value t64317 = get(element(P14_32927, 1.0), NM(77), SITE(39300)); (num(t64317) - num(get(element(P14_32927, 0.0), NM(77), SITE(39301)))); });







for (Walk t64318(({ const Value t64319 = A3_32932; ({ const Value t64320[] = {Value(S03_32929), S110_32930}; invoke(t64319, NM(1293), SITE(39302), t64320, uint32_t(2)); }); })); t64318.next();) { Value q2_33064 = t64318.now();
if (({ Value t64321 = get(q2_33064, NM(1294), SITE(39303)); !equal(t64321, ({ 0.0; undefined; })); })) {
{
{ Value s2_33065 = get(q2_33064, NM(95), SITE(39304));
for (; ({ Value t64323 = s2_33065; less(t64323, Value((num(get(q2_33064, NM(96), SITE(39305))) - 0.01)), 0); }); ) {
{
Value e_33066 = ({ const Value t64324[] = {get(q2_33064, NM(96), SITE(39306)), Value((num(add(({ const Value t64325[] = {Value(((num(s2_33065) / step4_32934) + 0.000001))}; call(G.floor7_3333, undefined, t64325, uint32_t(1)); }), Value(1.0))) * step4_32934))}; call(G.min10_3331, undefined, t64324, uint32_t(2)); }); Value c0_33068 = ({ Value t64326 = get(q2_33064, NM(181), SITE(39307)); f3872(t64326, f3889(s2_33065, q2_33064)); }); Value c1_33069 = ({ Value t64327 = get(q2_33064, NM(181), SITE(39308)); f3872(t64327, f3889(e_33066, q2_33064)); }); Value l0_33070 = ({ Value t64330 = s2_33065; f3870(t64330, ({ const Value t64328 = q2_33064; ({ const Value t64329[] = {s2_33065}; invoke(t64328, NM(1297), SITE(39309), t64329, uint32_t(1)); }); }), P14_32927, S03_32929, step4_32934, at14_32928); }); Value l1_33071 = ({ Value t64333 = s2_33065; f3870(t64333, ({ const Value t64331 = q2_33064; ({ const Value t64332[] = {s2_33065}; invoke(t64331, NM(1295), SITE(39310), t64332, uint32_t(1)); }); }), P14_32927, S03_32929, step4_32934, at14_32928); }); Value r0_33072 = f3870(e_33066, ({ const Value t64334 = q2_33064; ({ const Value t64335[] = {e_33066}; invoke(t64334, NM(1297), SITE(39311), t64335, uint32_t(1)); }); }), P14_32927, S03_32929, step4_32934, at14_32928); Value r12_33073 = f3870(e_33066, ({ const Value t64336 = q2_33064; ({ const Value t64337[] = {e_33066}; invoke(t64336, NM(1295), SITE(39312), t64337, uint32_t(1)); }); }), P14_32927, S03_32929, step4_32934, at14_32928);
(void)f3871(l1_33071, 0.0, 0.0, 0.0, c0_33068, V3_32933);
(void)f3871(l0_33070, 0.0, 0.0, 0.0, c0_33068, V3_32933);
(void)f3871(r0_33072, 0.0, 0.0, 0.0, c1_33069, V3_32933);
(void)f3871(l1_33071, 0.0, 0.0, 0.0, c0_33068, V3_32933);
(void)f3871(r0_33072, 0.0, 0.0, 0.0, c1_33069, V3_32933);
(void)f3871(r12_33073, 0.0, 0.0, 0.0, c1_33069, V3_32933);
(void)(s2_33065 = e_33066);
}
} }
}
} else {
if (truthy(get(q2_33064, NM(484), SITE(39313)))) {
{
Value l_33076 = listed({listed({get(q2_33064, NM(95), SITE(39314)), ({ const Value t64338 = q2_33064; ({ const Value t64339[] = {get(q2_33064, NM(95), SITE(39315))}; invoke(t64338, NM(1295), SITE(39316), t64339, uint32_t(1)); }); })})});
{ double s2_33077 = (num(({ const Value t64341[] = {Value(((num(get(q2_33064, NM(95), SITE(39317))) / step4_32934) + 0.01))}; call(G.ceil_3334, undefined, t64341, uint32_t(1)); })) * step4_32934);
for (; ({ double t64342 = s2_33077; less(Value(t64342), get(q2_33064, NM(96), SITE(39318)), 0); }); (void)(s2_33077 = (s2_33077 + step4_32934))) {
(void)({ const Value t64343 = l_33076; ({ const Value t64344[] = {listed({Value(s2_33077), ({ const Value t64345 = q2_33064; ({ const Value t64346[] = {Value(s2_33077)}; invoke(t64345, NM(1295), SITE(39319), t64346, uint32_t(1)); }); })})}; invoke(t64343, NM(2), SITE(39320), t64344, uint32_t(1)); }); });
} }
(void)({ const Value t64347 = l_33076; ({ const Value t64348[] = {listed({get(q2_33064, NM(96), SITE(39321)), ({ const Value t64349 = q2_33064; ({ const Value t64350[] = {get(q2_33064, NM(96), SITE(39322))}; invoke(t64349, NM(1295), SITE(39323), t64350, uint32_t(1)); }); })})}; invoke(t64347, NM(2), SITE(39324), t64348, uint32_t(1)); }); });
(void)f3885(l_33076, Value(0.05), listed({Value(0.6), Value(0.6), Value(0.6)}), undefined, step4_32934, S03_32929, S110_32930, V3_32933, P14_32927, at14_32928);
}
}
}
}
if (truthy(lies3_32931)) {
{

for (Walk t64351(lies3_32931); t64351.next();) { Value q2_33081 = t64351.now();
if (!truthy(get(q2_33081, NM(128), SITE(39325)))) {
if (truthy(get(q2_33081, NM(221), SITE(39326)))) { (void)({ Value t64352 = f3890(get(q2_33081, NM(221), SITE(39327)), w_32926); f3877(t64352, get(q2_33081, NM(181), SITE(39328)), w_32926, A3_32932, S03_32929, S110_32930, step4_32934, P14_32927, at14_32928, V3_32933); });
 } else { (void)({ Value t64353 = f3890(get(q2_33081, NM(183), SITE(39329)), w_32926); Value t64354 = get(q2_33081, NM(4), SITE(39330)); f3885(t64353, t64354, get(q2_33081, NM(181), SITE(39331)), undefined, step4_32934, S03_32929, S110_32930, V3_32933, P14_32927, at14_32928); });
 }
}
}
}
}
Value L3_32943 = Value(array());
{ Value j_33082 = ({ const Value t64356[] = {Value(((S03_32929 - 80.0) / G.CELL7_1338))}; call(G.floor7_3333, undefined, t64356, uint32_t(1)); });
for (; less(Value(({ Value t64357 = j_33082; (num(t64357) * G.CELL7_1338); })), S110_32930, 0); (j_33082 = Value((num(j_33082) + 1.0)))) {
for (Walk t64358(({ const Value t64359 = A3_32932; ({ const Value t64360[] = {j_33082}; invoke(t64359, NM(1012), SITE(39332), t64360, uint32_t(1)); }); })); t64358.next();) { Value m3_33083 = t64358.now();
{
if ((less(get(m3_33083, NM(96), SITE(39333)), Value(S03_32929), 0) || less(get(m3_33083, NM(95), SITE(39334)), S110_32930, 1))) {
continue;
}
if (equal(get(m3_33083, NM(122), SITE(39335)), TX(512))) {
(void)({ const Value t64361 = L3_32943; ({ const Value t64362[] = {m3_33083}; invoke(t64361, NM(2), SITE(39336), t64362, uint32_t(1)); }); });
} else {
{
(void)({ Value t64363 = get(m3_33083, NM(221), SITE(39337)); f3877(t64363, get(m3_33083, NM(181), SITE(39338)), w_32926, A3_32932, S03_32929, S110_32930, step4_32934, P14_32927, at14_32928, V3_32933); });
if (truthy(({ const bool t64364 = less(get(m3_33083, NM(206), SITE(39339)), Value(0.5), 1); t64364 ? Value(t64364) : get(m3_33083, NM(151), SITE(39340)); }))) {
(void)({ const Value t64365 = L3_32943; ({ const Value t64366[] = {made(SHAPE(588), {get(m3_33083, NM(221), SITE(39341)), Value(0.05), ({ const Value t64367 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t64368[] = {Value(function(w3892, "", 0, {m3_33083}, 2))}; invoke(t64367, NM(16), SITE(39342), t64368, uint32_t(1)); }); }), Value(1.0)})}; invoke(t64365, NM(2), SITE(39343), t64366, uint32_t(1)); }); });
}
}
}
}
}
} }
for (Walk t64369(L3_32943); t64369.next();) { Value m3_33084 = t64369.now();
(void)({ Value t64370 = get(m3_33084, NM(221), SITE(39344)); Value t64371 = get(m3_33084, NM(4), SITE(39345)); Value t64372 = get(m3_33084, NM(181), SITE(39346)); f3885(t64370, t64371, t64372, get(m3_33084, NM(382), SITE(39347)), step4_32934, S03_32929, S110_32930, V3_32933, P14_32927, at14_32928); });
}
return (truthy(lengthOf(V3_32933, SITE(39349))) ? ({ const Value t64373[] = {V3_32933}; construct(global(NM(510), SITE(39348)), t64373, uint32_t(1)); }) : null);
}
// function 107007
Value w3919(const Call& c) { Globals& G = *now_; (void)c;   const Value H6_33387 = c.fn->held_()[0];  Value q2_33395 = c[0]; 
if (truthy(({ const Value t65263 = get(H6_33387, NM(345), SITE(39867)); !truthy(t65263) ? t65263 : Value((({ Value t65261 = get(q2_33395, NM(222), SITE(39868)); less(t65261, add(get(H6_33387, NM(345), SITE(39869)), Value(1.0)), 1); }) || ({ Value t65262 = get(q2_33395, NM(223), SITE(39870)); less(t65262, Value(((-num(get(H6_33387, NM(345), SITE(39871)))) - 1.0)), 0); }))); }))) {
return Value(false);
}
(void)({ const double t65265 = ({ Value t65264 = get(q2_33395, NM(223), SITE(39872)); (num(t65264) - num(get(q2_33395, NM(222), SITE(39873)))); }); set(q2_33395, NM(4), Value(t65265), SITE(39874)); t65265; });
(void)({ const double t65267 = ({ Value t65266 = get(q2_33395, NM(225), SITE(39875)); (num(t65266) - num(get(q2_33395, NM(224), SITE(39876)))); }); set(q2_33395, NM(182), Value(t65267), SITE(39877)); t65267; });
(void)({ const Value t65270 = ({ const Value t65268[] = {({ const Value t65269[] = {get(q2_33395, NM(221), SITE(39878))}; call(G.area4_3402, undefined, t65269, uint32_t(1)); })}; call(G.abs10_3401, undefined, t65268, uint32_t(1)); }); set(q2_33395, NM(601), t65270, SITE(39879)); t65270; });
(void)({ const double t65273 = ({ Value t65272 = get(q2_33395, NM(601), SITE(39880)); (num(t65272) / Jmax(0.01, ({ Value t65271 = get(q2_33395, NM(4), SITE(39881)); (num(t65271) * num(get(q2_33395, NM(182), SITE(39882)))); }))); }); set(q2_33395, NM(161), Value(t65273), SITE(39883)); t65273; });
return Value((less(get(q2_33395, NM(4), SITE(39884)), Value(0.3), 1) && less(get(q2_33395, NM(182), SITE(39885)), Value(0.3), 1)));
}
// r 107922
double f4054(Value z_34080, Value card3_34042, double k_34048, double q2_34054) { 
return Jround((((num(get(card3_34042, NM(225), SITE(41087))) - num(z_34080)) * k_34048) / q2_34054));
}
// settle 108093
Value f4068(Value sc_34168, Value i_34169, Value out10_34170, Value p_34171, Value what_34172, Value swim2_34173) { Globals& G = *now_; 
Value f3_34174 = get(i_34169, NM(381), SITE(41144)); Value c2_34175 = get(i_34169, NM(1728), SITE(41145)); Value sg_34176 = get(i_34169, NM(84), SITE(41146)); Value q2_34177 = get(i_34169, NM(554), SITE(41147)); Value H6_34178 = ({ const Value t66586[] = {what_34172}; call(G.hintOf_3439, undefined, t66586, uint32_t(1)); }); Value edge5_34179 = (less(sg_34176, Value(0.0), 0) ? get(p_34171, NM(1664), SITE(41148)) : get(p_34171, NM(1665), SITE(41149)));
(void)f4064(f3_34174);
double wide4_34180 = ({ double t66587 = (-num(get(f3_34174, NM(222), SITE(41150)))); Jmax(t66587, num(get(f3_34174, NM(223), SITE(41151)))); }); Value z0_34181 = (less(sg_34176, Value(0.0), 0) ? add(Value(30.0), get(p_34171, NM(1664), SITE(41152))) : Value(35.6));
Value off3_34182 = Value(Jmax(2.5, (num(get(q2_34177, NM(108), SITE(41153))) - num(z0_34181))));
double room8_34183 = Jmax(4.0, (num(off3_34182) - 3.0));
Box* phi_34184 = box(({ const Value t66588 = get(H6_34178, NM(363), SITE(41154)); !t66588.none() ? t66588 : Value(0.62); }));
if (((wide4_34180 * std::sin(num(phi_34184->v))) > room8_34183)) {
(void)(phi_34184->v = Value(std::asin(num(({ const Value t66589[] = {Value((room8_34183 / wide4_34180))}; call(G.clamp4_220, undefined, t66589, uint32_t(1)); })))));
}
if (less(sg_34176, Value(0.0), 0)) {
for (Walk t66590(({ const Value t66595 = ({ Value t66592; t66592 = ({ const Value t66593 = get(sc_34168, NM(1067), SITE(41155)); if (t66593.none()) goto L66591; ({ const Value t66594[] = {Value((num(get(i_34169, NM(83), SITE(41156))) - 60.0)), add(get(i_34169, NM(83), SITE(41157)), Value(60.0))}; invoke(t66593, NM(197), SITE(41158), t66594, uint32_t(2)); }); }); L66591: t66592; }); truthy(t66595) ? t66595 : Value(array()); })); t66590.next();) { Value l_34208 = t66590.now();
{
bool back5_34209 = ({ Value t66596 = get(l_34208, NM(108), SITE(41159)); less(t66596, get(q2_34177, NM(108), SITE(41160)), 1); }); double gap3_34210 = (({ double t66598 = std::fabs(({ Value t66597 = get(l_34208, NM(108), SITE(41161)); (num(t66597) - num(get(q2_34177, NM(108), SITE(41162)))); })); (t66598 - num(get(l_34208, NM(299), SITE(41163)))); }) - 2.0);
while ((less(phi_34184->v, Value(0.05), 1) && less(({ const Value t66599 = global(NM(14), SITE(41164)); ({ Arr* t66600 = array(1); spread(t66600, ({ const Value t66601 = get(f3_34174, NM(183), SITE(41165)); ({ const Value t66602[] = {Value(function(w4069, "", 1, {Value(reinterpret_cast<uint64_t>(phi_34184), 0), Value(back5_34209)}, 2))}; invoke(t66601, NM(16), SITE(41166), t66602, uint32_t(1)); }); })); const Value t66600r = invoke(t66599, NM(288), SITE(41167), t66600->a, uint32_t(t66600->n)); keep(t66600); t66600r; }); }), Value(gap3_34210), 1))) {
(void)(phi_34184->v = Value((num(phi_34184->v) * 0.7)));
}
if ((back5_34209 && less(phi_34184->v, Value(0.05), 2))) {
{
Value o_34212 = add(({ double t66603 = (num(get(l_34208, NM(108), SITE(41168))) - num(z0_34181)); add(Value(t66603), get(l_34208, NM(299), SITE(41169))); }), Value(3.0)); Value h4_34213 = ({ const Value t66604 = sc_34168; ({ const Value t66605[] = {get(i_34169, NM(83), SITE(41170)), add(({ Value t66606 = get(l_34208, NM(108), SITE(41171)); add(t66606, get(l_34208, NM(299), SITE(41172))); }), Value(14.0))}; invoke(t66604, NM(12), SITE(41173), t66605, uint32_t(2)); }); });
if (equal(({ const Value t66607 = sc_34168; ({ const Value t66608[] = {get(i_34169, NM(83), SITE(41174)), add(({ Value t66609 = get(l_34208, NM(108), SITE(41175)); add(t66609, get(l_34208, NM(299), SITE(41176))); }), Value(14.0)), h4_34213}; invoke(t66607, NM(1471), SITE(41177), t66608, uint32_t(3)); }); }), null)) {
(void)(off3_34182 = o_34212);
} else {
{
Value k_34214 = ({ const Value t66610[] = {Value((gap3_34210 / num(({ const Value t66611 = global(NM(14), SITE(41178)); ({ Arr* t66612 = array(1); spread(t66612, ({ const Value t66613 = get(f3_34174, NM(183), SITE(41179)); ({ const Value t66614[] = {Value(function(w4070, "", 1, {}, 2))}; invoke(t66613, NM(16), SITE(41180), t66614, uint32_t(1)); }); })); const Value t66612r = invoke(t66611, NM(288), SITE(41181), t66612->a, uint32_t(t66612->n)); keep(t66612); t66612r; }); })))), Value(0.1), Value(1.0)}; call(G.clamp4_220, undefined, t66610, uint32_t(3)); });
if (!truthy(get(f3_34174, NM(773), SITE(41182)))) {
for (Walk t66615(get(f3_34174, NM(183), SITE(41183))); t66615.next();) { Value s2_34216 = t66615.now();
{
(void)({ const Value t66616 = s2_34216; const Value t66618 = get(t66616, NM(96), SITE(41184)); const double t66619 = (num(t66618) * num(k_34214)); set(t66616, NM(96), Value(t66619), SITE(41185)); t66619; });
(void)({ const Value t66620 = s2_34216; const Value t66622 = get(t66620, NM(862), SITE(41186)); const double t66623 = (num(t66622) * num(k_34214)); set(t66620, NM(862), Value(t66623), SITE(41187)); t66623; });
}
}
}
(void)({ const bool t66624 = true; set(f3_34174, NM(773), Value(t66624), SITE(41188)); t66624; });
}
}
}
}
}
}
}
double cs2_34185 = std::cos(num(phi_34184->v)); double sn_34186 = std::sin(num(phi_34184->v));
double near13_34189 = (-1000000000.0);
for (Walk t66625(get(f3_34174, NM(183), SITE(41189))); t66625.next();) { Value s2_34221 = t66625.now();
for (Walk t66626(listed({get(s2_34221, NM(222), SITE(41190)), get(s2_34221, NM(223), SITE(41191))})); t66626.next();) { Value x_34222 = t66626.now();
for (Walk t66627(listed({get(s2_34221, NM(96), SITE(41192)), ({ Value t66628 = get(s2_34221, NM(96), SITE(41193)); add(t66628, get(s2_34221, NM(862), SITE(41194))); })})); t66627.next();) { Value b_34223 = t66627.now();
(void)(near13_34189 = ({ double t66630 = near13_34189; Jmax(t66630, ({ double t66629 = (-num(sg_34176)); (t66629 * f4072(x_34222, b_34223, sn_34186, sg_34176, cs2_34185)); })); }));
}
}
}
for (Walk t66631(get(f3_34174, NM(1407), SITE(41195))); t66631.next();) { Value l_34224 = t66631.now();
for (Walk t66632(listed({element(l_34224, 0.0), element(l_34224, 2.0)})); t66632.next();) { Value x_34225 = t66632.now();
(void)(near13_34189 = ({ double t66634 = near13_34189; Jmax(t66634, ({ double t66633 = (-num(sg_34176)); (t66633 * f4072(x_34225, element(l_34224, 4.0), sn_34186, sg_34176, cs2_34185)); })); }));
}
}
double free4_34190 = 2.8;
{ double x_34226 = (-24.0);
for (; (x_34226 <= 24.0); (void)(x_34226 = (x_34226 + 8.0))) {
(void)(free4_34190 = ({ double t66647 = free4_34190; double t66648 = (truthy(({ Value t66637; t66637 = ({ const Value t66638 = get(sc_34168, NM(84), SITE(41196)); if (t66638.none()) goto L66636; ({ const Value t66639[] = {({ Value t66640 = get(i_34169, NM(83), SITE(41197)); add(t66640, Value(x_34226)); }), sg_34176}; invoke(t66638, NM(505), SITE(41198), t66639, uint32_t(2)); }); }); L66636: t66637; })) ? 4.2 : 0.0); Jmax(Jmax(t66647, t66648), num(add(({ const Value t66646 = ({ Value t66642; t66642 = ({ const Value t66643 = get(sc_34168, NM(84), SITE(41199)); if (t66643.none()) goto L66641; ({ const Value t66644[] = {({ Value t66645 = get(i_34169, NM(83), SITE(41200)); add(t66645, Value(x_34226)); }), sg_34176}; invoke(t66643, NM(1384), SITE(41201), t66644, uint32_t(2)); }); }); L66641: t66642; }); truthy(t66646) ? t66646 : Value(0.0); }), Value(0.9)))); }));
} }
double lat2_34191 = (num(sg_34176) * num(add(edge5_34179, Value(({ Value t66650 = off3_34182; Jmax(num(t66650), ({ double t66649 = near13_34189; (t66649 + free4_34190); })); }))))); Value l0_34192 = ({ const Value t66651[] = {p_34171, Value(lat2_34191)}; call(G.bow2_3190, undefined, t66651, uint32_t(2)); }); Value X_34193 = ({ Value t66652 = get(p_34171, NM(7), SITE(41202)); add(t66652, Value((num(get(p_34171, NM(128), SITE(41203))) * num(l0_34192)))); }); Value Z6_34194 = ({ Value t66653 = get(p_34171, NM(108), SITE(41204)); add(t66653, Value((num(get(p_34171, NM(115), SITE(41205))) * num(l0_34192)))); }); Value fx2_34195 = get(p_34171, NM(115), SITE(41206)); double fz_34196 = (-num(get(p_34171, NM(128), SITE(41207)))); Value rx_34197 = get(p_34171, NM(128), SITE(41208)); Value rz_34198 = get(p_34171, NM(115), SITE(41209));
Value ex_34199 = listed({Value(({ double t66654 = ((less(sg_34176, Value(0.0), 0) ? cs2_34185 : (-cs2_34185)) * num(fx2_34195)); (t66654 + (sn_34186 * num(rx_34197))); })), Value(({ double t66655 = ((less(sg_34176, Value(0.0), 0) ? cs2_34185 : (-cs2_34185)) * fz_34196); (t66655 + (sn_34186 * num(rz_34198))); }))}); Value eb_34200 = listed({Value(({ double t66656 = ((less(sg_34176, Value(0.0), 0) ? (-cs2_34185) : cs2_34185) * num(rx_34197)); (t66656 + (sn_34186 * num(fx2_34195))); })), Value((((less(sg_34176, Value(0.0), 0) ? (-cs2_34185) : cs2_34185) * num(rz_34198)) + (sn_34186 * fz_34196)))});
Value lots_34202 = construct(global(NM(396), SITE(41210)), nullptr, uint32_t(0));
for (Walk t66657(get(f3_34174, NM(183), SITE(41211))); t66657.next();) { Value s2_34229 = t66657.now();
if (!truthy(get(s2_34229, NM(1290), SITE(41212)))) {
{
Value e_34230 = ({ const Value t66658 = lots_34202; ({ const Value t66659[] = {get(s2_34229, NM(1729), SITE(41213))}; invoke(t66658, NM(176), SITE(41214), t66659, uint32_t(1)); }); });
if (!truthy(e_34230)) {
(void)({ const Value t66660 = lots_34202; ({ const Value t66661[] = {get(s2_34229, NM(1729), SITE(41215)), (e_34230 = listed({Value(1000000000.0), Value((-1000000000.0))}))}; invoke(t66660, NM(179), SITE(41216), t66661, uint32_t(2)); }); });
}
for (Walk t66662(listed({Value(0.0), Value(0.5), Value(1.0)})); t66662.next();) { Value u_34231 = t66662.now();
for (Walk t66663(listed({Value(0.0), Value(0.5), Value(1.0)})); t66663.next();) { Value v_34232 = t66663.now();
{
Value h4_34233 = ({ Value t66666 = ({ const Value t66664[] = {get(s2_34229, NM(222), SITE(41217)), get(s2_34229, NM(223), SITE(41218)), u_34231}; call(G.mix3_221, undefined, t66664, uint32_t(3)); }); f4073(t66666, ({ Value t66665 = get(s2_34229, NM(96), SITE(41219)); add(t66665, Value((num(get(s2_34229, NM(862), SITE(41220))) * num(v_34232)))); }), swim2_34173, sc_34168, out10_34170, X_34193, ex_34199, eb_34200, Z6_34194, i_34169, sg_34176, cs2_34185, sn_34186); });
(void)({ Value t66668 = e_34230; ({ const double t66667 = Jmin(num(element(e_34230, 0.0)), num(h4_34233)); put(t66668, Value(0.0), Value(t66667)); t66667; }); });
(void)({ Value t66670 = e_34230; ({ const double t66669 = Jmax(num(element(e_34230, 1.0)), num(h4_34233)); put(t66670, Value(1.0), Value(t66669)); t66669; }); });
}
}
}
}
}
}
for (Walk t66671(({ const Value t66672 = lots_34202; invoke(t66672, NM(1296), SITE(41221), nullptr, uint32_t(0)); })); t66671.next();) { Value e_34234 = t66671.now();
{
(void)({ const double t66675 = ({ Value t66674 = element(e_34234, 1.0); (num(t66674) - Jmin(0.6, (({ Value t66673 = element(e_34234, 1.0); (num(t66673) - num(element(e_34234, 0.0))); }) * 0.3))); }); put(e_34234, Value(2.0), Value(t66675)); t66675; });
}
}

Value sa_34205 = f4075(4.0, 0.0, swim2_34173, sc_34168, out10_34170, X_34193, ex_34199, eb_34200, Z6_34194, i_34169, sg_34176, cs2_34185, sn_34186); Value sb_34206 = f4075(0.0, 4.0, swim2_34173, sc_34168, out10_34170, X_34193, ex_34199, eb_34200, Z6_34194, i_34169, sg_34176, cs2_34185, sn_34186); Value lean5_34207 = listed({Value(({ double t66676 = (num(element(ex_34199, 0.0)) * num(sa_34205)); (t66676 + (num(element(eb_34200, 0.0)) * num(sb_34206))); })), Value(({ double t66677 = (num(element(ex_34199, 1.0)) * num(sa_34205)); (t66677 + (num(element(eb_34200, 1.0)) * num(sb_34206))); }))});
return made(SHAPE(601), {Value(std::fabs(lat2_34191)), Value(near13_34189), phi_34184->v, Value(lat2_34191), ex_34199, eb_34200, lean5_34207, listed({rx_34197, rz_34198}), Value(function(w4076, "body", 1, {lots_34202, out10_34170, ex_34199, eb_34200, H6_34178, swim2_34173, sc_34168, X_34193, Z6_34194, i_34169, sg_34176, Value(cs2_34185), Value(sn_34186)}, 2)), Value(function(w4078, "sheet", 3, {f3_34174, lots_34202, out10_34170, X_34193, ex_34199, eb_34200, Z6_34194, swim2_34173, sc_34168, i_34169, sg_34176, Value(cs2_34185), Value(sn_34186)}, 2))});
}
// ds 108117
double f4071(Value x_34217, Value b_34218, Value sg_34176, double cs2_34185, double sn_34186) { 
return ({ double t66684 = (less(sg_34176, Value(0.0), 0) ? (num(x_34217) * cs2_34185) : ((-num(x_34217)) * cs2_34185)); (t66684 + (num(b_34218) * sn_34186)); });
}
// function 108273
Value w4104(const Call& c) { (void)c;   const double n3_34385 = num(c.fn->held_()[0]); const double more7_34397 = num(c.fn->held_()[1]); const double cx_34386 = num(c.fn->held_()[2]); const Value at14_34382 = c.fn->held_()[3]; const Value f3_34381 = c.fn->held_()[4]; const double y_34398 = num(c.fn->held_()[5]); const double cb_34387 = num(c.fn->held_()[6]);  Value __34399 = c[0]; Value e_34400 = c[1]; 
double a2_34401 = (((num(e_34400) / n3_34385) * M_PI) * 2.0); double c2_34402 = std::cos(a2_34401); double s2_34403 = std::sin(a2_34401); double w_34404 = ((more7_34397 + (2.6 * std::sin(((a2_34401 * 3.0) + cx_34386)))) + (1.5 * std::sin(((a2_34401 * 7.0) + 1.0))));
return ({ const Value t66849[] = {Value((cx_34386 + ((Jsign(c2_34402) * Jpow(std::fabs(c2_34402), 0.6)) * ((({ Value t66850 = get(f3_34381, NM(223), SITE(41384)); (num(t66850) - num(get(f3_34381, NM(222), SITE(41385)))); }) / 2.0) + w_34404)))), Value(y_34398), Value((cb_34387 + ((Jsign(s2_34403) * Jpow(std::fabs(s2_34403), 0.6)) * ((({ Value t66851 = get(f3_34381, NM(1716), SITE(41386)); (num(t66851) - num(get(f3_34381, NM(1715), SITE(41387)))); }) / 2.0) + w_34404))))}; call(at14_34382, undefined, t66849, uint32_t(3)); });
}
// Y 109055
double f4144(Value y_34672, Value d_34673, Value V3_34652) { 
return ({ double t67467 = ({ Value t67465 = get(V3_34652, NM(8), SITE(41829)); (num(t67465) - ({ Value t67464 = get(V3_34652, NM(645), SITE(41830)); (num(t67464) * (1.0 - f4143(d_34673))); })); }); (t67467 - ({ double t67466 = (num(y_34672) * num(get(V3_34652, NM(235), SITE(41831)))); (t67466 * f4143(d_34673)); })); });
}
// function 109480
Value w4176(const Call& c) { (void)c;   const Value seats2_34773 = c.fn->held_()[0]; const double a2_34758 = num(c.fn->held_()[1]); const Value b_34759 = c.fn->held_()[2]; const Value s2_34797 = c.fn->held_()[3]; const Value S37_34771 = c.fn->held_()[4]; const Value low9_34801 = c.fn->held_()[5]; const Value sc_34753 = c.fn->held_()[6]; const Value S03_34757 = c.fn->held_()[7]; const Value cache2_34760 = c.fn->held_()[8]; const Value out10_34755 = c.fn->held_()[9];  const Value t68013 = listOf(c[0]); Value X_34816 = element(t68013, 0.0); Value d_34817 = element(t68013, 1.0); Value y_34818 = element(t68013, 2.0); Value who4_34819 = element(t68013, 3.0); Value die2_34820 = element(t68013, 4.0); Value h4_34821 = element(t68013, 5.0); Value sit2_34822 = element(t68013, 6.0); 
if (f4188(X_34816, a2_34758, b_34759)) {
(void)({ const Value t68014 = seats2_34773; ({ const Value t68015[] = {listed({({ Value t68017 = f4172(d_34817, s2_34797); f4186(X_34816, t68017, ({ Value t68016 = (truthy(sit2_34822) ? Value((num(y_34818) - 0.46)) : y_34818); add(t68016, f4173((less(d_34817, Value(13.0), 0) ? listed({Value(0.0), Value(0.0)}) : listed({Value((Jround((num(X_34816) / 8.0)) * 8.0)), Value((Jround((num(d_34817) / 4.0)) * 4.0))})), S37_34771, low9_34801, a2_34758, b_34759, sc_34753, s2_34797, S03_34757, cache2_34760, out10_34755)); }), out10_34755, cache2_34760, sc_34753, S03_34757); }), who4_34819, die2_34820, h4_34821})}; invoke(t68014, NM(2), SITE(42073), t68015, uint32_t(1)); }); });
}
return undefined;
}
// lights2 109706
Value f4204(Value A3_35051, Value st4_35052) { Globals& G = *now_; 
Value q2_35053 = get(st4_35052, NM(92), SITE(42199)); Value w_35054 = get(A3_35051, NM(4), SITE(42200)); Value m3_35055 = get(w_35054, NM(92), SITE(42201));
if ((!truthy(q2_35053) || !truthy(m3_35055))) {
return undefined;
}
double X_35056 = (num(({ Value t68225 = get(m3_35055, NM(77), SITE(42202)); add(t68225, Value(G.TREE2_3508)); })) - 0.16); Value amber_35059 = listed({Value(1.0), Value(0.66), Value(0.14)}); Value n3_35060 = ({ const Value t68226 = get(q2_35053, NM(261), SITE(42203)); truthy(t68226) ? t68226 : Value(0.0); }); bool foul_35061 = less(get(q2_35053, NM(1753), SITE(42204)), Value(0.0), 1);
Value mine5_35062 = ({ const Value t68227[] = {get(q2_35053, NM(1754), SITE(42205)), get(q2_35053, NM(1755), SITE(42206)), get(q2_35053, NM(1753), SITE(42207))}; call(G.beams2_3449, undefined, t68227, uint32_t(3)); }); Value theirs_35063 = ({ const Value t68229 = get(q2_35053, NM(1756), SITE(42208)); !truthy(t68229) ? t68229 : ({ const Value t68228[] = {get(get(q2_35053, NM(1756), SITE(42209)), NM(1754), SITE(42210)), get(q2_35053, NM(1755), SITE(42211))}; call(G.beams2_3449, undefined, t68228, uint32_t(2)); }); }); Value E2_35064 = (truthy(get(q2_35053, NM(1756), SITE(42212))) ? listed({Value((-0.145)), Value(0.145)}) : listed({Value(0.145)})); Value pale2_35065 = listed({Value(1.0), Value(0.92), Value(0.66)});
for (Walk t68230(listed({listed({Value(0.145), mine5_35062}), listed({Value((-0.145)), theirs_35063})})); t68230.next();) { const Value t68231 = listOf(t68230.now()); Value e_35072 = element(t68231, 0.0); Value l_35073 = element(t68231, 1.0);
if (truthy(l_35073)) {
{
if (truthy(get(l_35073, NM(1736), SITE(42213)))) {
(void)f4206(e_35072, 0.0, pale2_35065, A3_35051, X_35056);
}
if (truthy(get(l_35073, NM(1492), SITE(42214)))) {
(void)f4206(e_35072, 1.0, pale2_35065, A3_35051, X_35056);
}
}
}
}
{ double i_35074 = 1.0;
for (; (i_35074 < 4.0); (i_35074 = (i_35074 + 1.0))) {
if ((truthy(get(q2_35053, NM(1737), SITE(42215))) ? equal(n3_35060, Value(3.0)) : equal(n3_35060, Value(i_35074)))) {
for (Walk t68233(E2_35064); t68233.next();) { Value e_35075 = t68233.now();
(void)f4206(e_35075, (i_35074 + 1.0), amber_35059, A3_35051, X_35056);
}
}
} }
if (less(n3_35060, Value(4.0), 3)) {
{
if (truthy(theirs_35063)) {
(void)f4206(Value((-0.145)), 5.0, listed({Value(0.2), Value(1.0), Value(0.5)}), A3_35051, X_35056);
}
if (!foul_35061) {
(void)f4206(Value(0.145), 5.0, listed({Value(0.2), Value(1.0), Value(0.5)}), A3_35051, X_35056);
}
}
}
if (truthy(get(mine5_35062, NM(479), SITE(42216)))) {
(void)f4206(Value(0.145), 6.0, listed({Value(1.0), Value(0.16), Value(0.12)}), A3_35051, X_35056);
}
return undefined;
}
Value w4204(const Call& c) { (void)c;  return Value(f4204(c[0], c[1])); }
// helper 109813
Value f4221(Value A3_35159, Value st4_35160, Value lit6_35161) { Globals& G = *now_; 
Value q2_35162 = get(st4_35160, NM(92), SITE(42376)); Value H6_35163 = ({ Value t68428; t68428 = ({ const Value t68429 = q2_35162; if (t68429.none()) goto L68427; get(t68429, NM(1766), SITE(42377)); }); L68427: t68428; });
if (!truthy(H6_35163)) {
return undefined;
}
Value gl_35164 = get(A3_35159, NM(312), SITE(42378)); Value g_35165 = get(gl_35164, NM(236), SITE(42379)); Value T4_35166 = ({ const Value t68431 = A3_35159; Value t68430 = get(t68431, NM(1767), SITE(42380)); if (!truthy(t68430)) { t68430 = ({ const Value t68432 = gl_35164; ({ const Value t68433[] = {Value(G.CW_3526), Value(G.CH_3527)}; invoke(t68432, NM(1321), SITE(42382), t68433, uint32_t(2)); }); }); set(t68431, NM(1767), t68430, SITE(42381)); } t68430; }); Value c2_35167 = ({ const Value t68435 = A3_35159; Value t68434 = get(t68435, NM(1768), SITE(42383)); if (!truthy(t68434)) { t68434 = ({ const Value t68440 = ({ const Value t68436 = global(NM(50), SITE(42385)); ({ const Value t68437[] = {({ const Value t68438 = global(NM(5), SITE(42386)); ({ const Value t68439[] = {TX(18)}; invoke(t68438, NM(39), SITE(42387), t68439, uint32_t(1)); }); }), made(SHAPE(620), {Value(G.CW_3526), Value(G.CH_3527)})}; invoke(t68436, NM(427), SITE(42388), t68437, uint32_t(2)); }); }); ({ const Value t68441[] = {TX(19), made(SHAPE(291), {Value(true)})}; invoke(t68440, NM(41), SITE(42389), t68441, uint32_t(2)); }); }); set(t68435, NM(1768), t68434, SITE(42384)); } t68434; }); double m3_35168 = ({ double t68442 = G.CH_3527; (t68442 / G.TALL7_3528); });
if ((!truthy(get(A3_35159, NM(1769), SITE(42390))) || (Jmod(({ const Value t68443 = A3_35159; const double t68445 = num(get(t68443, NM(1769), SITE(42391))); const double t68446 = (t68445 + 1.0); set(t68443, NM(1769), Value(t68446), SITE(42392)); t68445; }), 2.0) == 0.0))) {
{
(void)({ const Value t68448 = A3_35159; Value t68447 = get(t68448, NM(1769), SITE(42393)); if (!truthy(t68447)) { t68447 = Value(1.0); set(t68448, NM(1769), t68447, SITE(42394)); } t68447; });
(void)({ const Value t68449 = c2_35167; ({ const Value t68450[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t68449, NM(1039), SITE(42395), t68450, uint32_t(6)); }); });
(void)({ const Value t68451 = c2_35167; ({ const Value t68452[] = {Value(0.0), Value(0.0), Value(G.CW_3526), Value(G.CH_3527)}; invoke(t68451, NM(1770), SITE(42396), t68452, uint32_t(4)); }); });
(void)({ const Value t68453 = c2_35167; ({ const Value t68454[] = {Value((G.CW_3526 / 2.0)), Value((G.CH_3527 - 6.0))}; invoke(t68453, NM(180), SITE(42397), t68454, uint32_t(2)); }); });
(void)f4119(c2_35167, m3_35168, H6_35163, undefined);
(void)({ const Value t68455 = gl_35164; ({ const Value t68456[] = {T4_35166, get(c2_35167, NM(1497), SITE(42398))}; invoke(t68455, NM(161), SITE(42399), t68456, uint32_t(2)); }); });
}
}
Value p_35169 = ({ const Value t68457 = get(A3_35159, NM(1432), SITE(42400)); ({ const Value t68458[] = {({ Value t68459 = get(get(get(A3_35159, NM(4), SITE(42401)), NM(92), SITE(42402)), NM(77), SITE(42403)); add(t68459, get(H6_35163, NM(77), SITE(42404))); }), get(H6_35163, NM(112), SITE(42405)), Value(0.0)}; invoke(t68457, NM(826), SITE(42406), t68458, uint32_t(3)); }); }); Value e_35170 = get(A3_35159, NM(805), SITE(42407)); Value X_35171 = get(A3_35159, NM(1470), SITE(42408)); double w_35172 = (({ double t68461 = ({ double t68460 = G.TALL7_3528; (t68460 * G.CW_3526); }); (t68461 / G.CH_3527); }) / 2.0); Value d_35174 = Value(array());
for (Walk t68462(listed({listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t68462.next();) { const Value t68463 = listOf(t68462.now()); Value u_35180 = element(t68463, 0.0); Value v_35181 = element(t68463, 1.0);
(void)({ const Value t68464 = d_35174; ({ Arr* t68465 = array(1); spread(t68465, f4222(u_35180, v_35181, p_35169, e_35170, X_35171, w_35172, m3_35168)); const Value t68465r = invoke(t68464, NM(2), SITE(42409), t68465->a, uint32_t(t68465->n)); keep(t68465); t68465r; }); });
}
Value S37_35175 = ({ const Value t68467 = A3_35159; Value t68466 = get(t68467, NM(1771), SITE(42410)); if (!truthy(t68466)) { t68466 = ({ const Value t68468[] = {Value(54.0)}; construct(global(NM(510), SITE(42412)), t68468, uint32_t(1)); }); set(t68467, NM(1771), t68466, SITE(42411)); } t68466; }); Value k_35176 = listed({Value(({ Value t68469 = element(p_35169, 0.0); (num(t68469) - num(element(e_35170, 0.0))); })), Value((({ Value t68470 = element(p_35169, 1.0); (num(t68470) - num(element(e_35170, 1.0))); }) + 0.03)), Value(({ Value t68471 = element(p_35169, 2.0); (num(t68471) - num(element(e_35170, 2.0))); }))});
double j_35177 = 0.0;
for (Walk t68472(listed({listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t68472.next();) { const Value t68473 = listOf(t68472.now()); Value u_35182 = element(t68473, 0.0); Value v_35183 = element(t68473, 1.0);
{
(void)({ double t68477 = ({ const double t68475 = j_35177; j_35177 = (t68475 + 1.0); t68475; }); ({ const Value t68476 = ({ Value t68474 = element(k_35176, 0.0); add(t68474, Value((num(u_35182) * 0.34))); }); put(S37_35175, Value(t68477), t68476); t68476; }); });
(void)({ double t68480 = ({ const double t68478 = j_35177; j_35177 = (t68478 + 1.0); t68478; }); ({ const Value t68479 = element(k_35176, 1.0); put(S37_35175, Value(t68480), t68479); t68479; }); });
(void)({ double t68484 = ({ const double t68482 = j_35177; j_35177 = (t68482 + 1.0); t68482; }); ({ const Value t68483 = ({ Value t68481 = element(k_35176, 2.0); add(t68481, Value((num(v_35183) * 0.34))); }); put(S37_35175, Value(t68484), t68483); t68483; }); });
(void)({ const Value t68486 = u_35182; put(S37_35175, Value(({ const double t68485 = j_35177; j_35177 = (t68485 + 1.0); t68485; })), t68486); t68486; });
(void)({ const Value t68488 = v_35183; put(S37_35175, Value(({ const double t68487 = j_35177; j_35177 = (t68487 + 1.0); t68487; })), t68488); t68488; });
(void)({ const double t68490 = 0.02; put(S37_35175, Value(({ const double t68489 = j_35177; j_35177 = (t68489 + 1.0); t68489; })), Value(t68490)); t68490; });
(void)({ const double t68492 = 0.02; put(S37_35175, Value(({ const double t68491 = j_35177; j_35177 = (t68491 + 1.0); t68491; })), Value(t68492)); t68492; });
(void)({ const double t68494 = 0.025; put(S37_35175, Value(({ const double t68493 = j_35177; j_35177 = (t68493 + 1.0); t68493; })), Value(t68494)); t68494; });
(void)({ const double t68496 = 0.5; put(S37_35175, Value(({ const double t68495 = j_35177; j_35177 = (t68495 + 1.0); t68495; })), Value(t68496)); t68496; });
}
}
(void)({ const Value t68497 = g_35165; ({ const Value t68498[] = {get(g_35165, NM(1672), SITE(42413))}; invoke(t68497, NM(1673), SITE(42414), t68498, uint32_t(1)); }); });
(void)({ const Value t68499 = g_35165; ({ const Value t68500[] = {Value(false)}; invoke(t68499, NM(1674), SITE(42415), t68500, uint32_t(1)); }); });
(void)({ const Value t68501 = gl_35164; ({ const Value t68502[] = {TX(2379)}; invoke(t68501, NM(599), SITE(42416), t68502, uint32_t(1)); }); });
(void)({ const Value t68503 = g_35165; ({ const Value t68504[] = {element(get(get(get(get(gl_35164, NM(221), SITE(42417)), NM(857), SITE(42418)), NM(853), SITE(42419)), NM(53), SITE(42420)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t68503, NM(1675), SITE(42421), t68504, uint32_t(4)); }); });
(void)({ const Value t68505 = gl_35164; ({ const Value t68506[] = {TX(2379), S37_35175, Value(54.0)}; invoke(t68505, NM(790), SITE(42422), t68506, uint32_t(3)); }); });
(void)({ const Value t68507 = g_35165; ({ const Value t68508[] = {Value(true)}; invoke(t68507, NM(1674), SITE(42423), t68508, uint32_t(1)); }); });
(void)({ const Value t68509 = gl_35164; ({ const Value t68510[] = {TX(2420), made(SHAPE(621), {Value(0.0), listed({Value(1.0), Value(0.0), Value(1000000.0), Value(0.0)}), ({ const Value t68511 = lit6_35161; ({ const Value t68512[] = {Value(function(w4223, "", 1, {A3_35159}, 2))}; invoke(t68511, NM(16), SITE(42424), t68512, uint32_t(1)); }); })})}; invoke(t68509, NM(599), SITE(42425), t68510, uint32_t(2)); }); });
(void)({ const Value t68513 = gl_35164; ({ const Value t68514[] = {T4_35166}; invoke(t68513, NM(919), SITE(42426), t68514, uint32_t(1)); }); });
(void)({ const Value t68515 = g_35165; ({ const Value t68516[] = {element(get(get(get(get(gl_35164, NM(221), SITE(42427)), NM(1728), SITE(42428)), NM(853), SITE(42429)), NM(53), SITE(42430)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t68515, NM(1675), SITE(42431), t68516, uint32_t(4)); }); });
(void)({ const Value t68517 = gl_35164; ({ const Value t68518[] = {TX(2420), ({ const Value t68519[] = {d_35174}; construct(global(NM(510), SITE(42432)), t68519, uint32_t(1)); }), Value(30.0)}; invoke(t68517, NM(790), SITE(42433), t68518, uint32_t(3)); }); });
return undefined;
}
Value w4221(const Call& c) { (void)c;  return Value(f4221(c[0], c[1], c[2])); }
// function 110206
Value w4276(const Call& c) { (void)c;   const double z_35497 = num(c.fn->held_()[0]);  Value d_35502 = c[0]; 
return Value(less(add(d_35502, Value(60.0)), Value(z_35497), 1));
}
// has9 110249
Value f4293(Value X_35605, Value k_35606, Value w_35566) { 
return ({ const Value t69121 = w_35566; ({ const Value t69122[] = {X_35605, Value(function(w4294, "", 1, {k_35606}, 2))}; invoke(t69121, NM(302), SITE(42830), t69122, uint32_t(2)); }); });
}
// weld 112744
Value w4326(const Call& c) { Globals& G = *now_; (void)c;     Value c2_35764 = c[0]; const Value t69224 = c[1]; needObject(t69224); Value own8_35765 = get(t69224, NM(94), SITE(42889)); Value S37_35766 = get(t69224, NM(601), SITE(42890)); Value high4_35767 = get(t69224, NM(428), SITE(42891)); Value A3_35768 = get(t69224, NM(84), SITE(42892)); Value ends4_35769 = get(t69224, NM(503), SITE(42893)); Value len2_35770 = get(t69224, NM(58), SITE(42894)); Value base10_35771 = get(t69224, NM(88), SITE(42895)); Value belt2_35772 = get(t69224, NM(655), SITE(42896)); Value body3_35773 = get(t69224, NM(6), SITE(42897)); Value trim_35774 = get(t69224, NM(1056), SITE(42898)); Value two7_35775 = get(t69224, NM(497), SITE(42899)); Value edge5_35776 = get(t69224, NM(187), SITE(42900)); Value first3_35777 = get(t69224, NM(457), SITE(42901)); Value last4_35778 = get(t69224, NM(1271), SITE(42902)); Value pipe6_35779 = get(t69224, NM(743), SITE(42903)); Value cuts2_35780 = get(t69224, NM(1356), SITE(42904)); Value joints_35781 = get(t69224, NM(1782), SITE(42905)); Value low9_35782 = get(t69224, NM(450), SITE(42906)); 
Value im_35783 = ({ const Value t69225 = c2_35764; ({ const Value t69226[] = {Value(0.0), Value(0.0), S37_35766, high4_35767}; invoke(t69225, NM(1040), SITE(42907), t69226, uint32_t(4)); }); }); Value D9_35784 = get(im_35783, NM(629), SITE(42908)); Value body__35789 = f4330(body3_35773); Value trim__35790 = ({ const Value t69227 = trim_35774; !truthy(t69227) ? t69227 : f4330(trim_35774); });



if (truthy(low9_35782)) {
{ double X_35848 = Jmax(0.0, std::floor(num(f4328(Value(0.0), A3_35768))));
for (; ({ double t69229 = X_35848; less(Value(t69229), f4328(Value(48.0), A3_35768), 0); }); (X_35848 = (X_35848 + 1.0))) {
{
Value b_35849 = ({ const Value t69230[] = {Value(({ double t69232 = ({ double t69231 = X_35848; (t69231 - num(get(A3_35768, NM(7), SITE(42909)))); }); (t69232 / num(get(A3_35768, NM(135), SITE(42910)))); }))}; call(low9_35782, undefined, t69230, uint32_t(1)); });
if (equal(b_35849, null)) {
continue;
}
double q2_35850 = ({ double t69233 = X_35848; f4327(Value(t69233), f4329(add(b_35849, Value(1.6)), A3_35768), high4_35767, S37_35766); });
if (less(element(D9_35784, (q2_35850 + 3.0)), Value(200.0), 0)) {
continue;
}
{ double Y_35851 = std::ceil(f4329(add(b_35849, Value(1.0)), A3_35768));
for (; ({ double t69235 = Y_35851; (t69235 < Jmin(num(high4_35767), f4329(Value((num(base10_35771) - 3.0)), A3_35768))); }); (Y_35851 = (Y_35851 + 1.0))) {
{
double i_35852 = (({ double t69236 = (Y_35851 * num(S37_35766)); (t69236 + X_35848); }) * 4.0);
(void)({ const Value t69237 = element(D9_35784, q2_35850); put(D9_35784, Value(i_35852), t69237); t69237; });
(void)({ const Value t69238 = element(D9_35784, (q2_35850 + 1.0)); put(D9_35784, Value((i_35852 + 1.0)), t69238); t69238; });
(void)({ const Value t69239 = element(D9_35784, (q2_35850 + 2.0)); put(D9_35784, Value((i_35852 + 2.0)), t69239); t69239; });
(void)({ const double t69240 = 255.0; put(D9_35784, Value((i_35852 + 3.0)), Value(t69240)); t69240; });
}
} }
}
} }
}
for (Walk t69241(cuts2_35780); t69241.next();) { const Value t69242 = listOf(t69241.now()); Value z0_35853 = element(t69242, 0.0); Value z1_35854 = element(t69242, 1.0); Value y02_35855 = element(t69242, 2.0); Value y12_35856 = element(t69242, 3.0);
{
Value a2_35858 = f4340(z0_35853, (-1.0), y02_35855, y12_35856, trim__35790, two7_35775, body__35789, D9_35784, A3_35768, high4_35767, S37_35766); Value b_35859 = f4340(z1_35854, 1.0, y02_35855, y12_35856, trim__35790, two7_35775, body__35789, D9_35784, A3_35768, high4_35767, S37_35766);
if ((!truthy(a2_35858) && !truthy(b_35859))) {
continue;
}
{ double Y_35869 = std::ceil(f4329(y12_35856, A3_35768));
for (; ({ double t69244 = Y_35869; (t69244 < f4329(y02_35855, A3_35768)); }); (Y_35869 = (Y_35869 + 1.0))) {
{
Value n3_35870 = ({ const Value t69245[] = {Value(Jround(((({ double t69247 = ({ Value t69246 = get(A3_35768, NM(8), SITE(42911)); (num(t69246) - Y_35869); }); (t69247 / num(get(A3_35768, NM(135), SITE(42912)))); }) - num(y02_35855)) * 2.0))), Value(0.0), Value((std::ceil(((num(y12_35856) - num(y02_35855)) * 2.0)) - 1.0))}; call(G.clamp4_220, undefined, t69245, uint32_t(3)); }); double X02_35871 = Jround(num(f4328(z0_35853, A3_35768))); double X12_35872 = Jround(num(f4328(z1_35854, A3_35768)));
{ double X_35873 = X02_35871;
for (; (X_35873 <= X12_35872); (X_35873 = (X_35873 + 1.0))) {
{
double i_35874 = (({ double t69249 = (Y_35869 * num(S37_35766)); (t69249 + X_35873); }) * 4.0); double u_35875 = ((X_35873 - X02_35871) / (X12_35872 - X02_35871));
if (less(element(D9_35784, (i_35874 + 3.0)), Value(120.0), 0)) {
continue;
}
{ double e_35876 = 0.0;
for (; (e_35876 < 3.0); (e_35876 = (e_35876 + 1.0))) {
(void)({ double t69257 = (i_35874 + e_35876); ({ const Value t69256 = ({ const Value t69251[] = {element(({ Value t69253 = ({ const Value t69252 = a2_35858; truthy(t69252) ? t69252 : b_35859; }); element(t69253, e_35876); }), n3_35870), element(({ Value t69255 = ({ const Value t69254 = b_35859; truthy(t69254) ? t69254 : a2_35858; }); element(t69255, e_35876); }), n3_35870), Value(u_35875)}; call(G.mix3_221, undefined, t69251, uint32_t(3)); }); put(D9_35784, Value(t69257), t69256); t69256; }); });
} }
(void)({ const double t69258 = 255.0; put(D9_35784, Value((i_35874 + 3.0)), Value(t69258)); t69258; });
}
} }
}
} }
}
}
{ Value y_35877 = base10_35771;
for (; ({ Value t69261 = y_35877; less(t69261, add(belt2_35772, Value((truthy(own8_35765) ? 60.0 : 0.0))), 0); }); (void)(y_35877 = ({ Value t69259 = y_35877; add(t69259, Value((1.0 / num(get(A3_35768, NM(135), SITE(42913)))))); }))) {
{
Value a2_35878 = ({ const Value t69262[] = {y_35877}; call(first3_35777, undefined, t69262, uint32_t(1)); }); Value b_35879 = ({ const Value t69263[] = {y_35877}; call(last4_35778, undefined, t69263, uint32_t(1)); });
if (equal(a2_35878, null)) {
continue;
}
Value z0_35880 = (({ Value t69265 = y_35877; less(t69265, element(pipe6_35779, 1.0), 0); }) ? Value(({ Value t69264 = add(a2_35878, Value(2.0)); Jmax(num(t69264), num(add(element(pipe6_35779, 0.0), Value(1.0)))); })) : add(a2_35878, Value(2.0)));
(void)({ Value t69267 = y_35877; f4333((-1.0), z0_35880, t69267, ({ Value t69266 = f4328(z0_35880, A3_35768); f4327(t69266, f4329(y_35877, A3_35768), high4_35767, S37_35766); }), D9_35784, high4_35767, S37_35766, A3_35768); });
(void)({ double t69269 = (num(b_35879) - 2.0); Value t69270 = add(len2_35770, Value(1.0)); Value t69271 = y_35877; f4333(t69269, t69270, t69271, ({ Value t69268 = f4328(Value((num(b_35879) - 2.0)), A3_35768); f4327(t69268, f4329(y_35877, A3_35768), high4_35767, S37_35766); }), D9_35784, high4_35767, S37_35766, A3_35768); });
}
} }
Value one8_35796 = listed({Value(0.0)});
for (Walk t69272(ends4_35769); t69272.next();) { Value q2_35894 = t69272.now();
{
double N8_35895 = std::floor((num(get(edge5_35776, NM(428), SITE(42914))) - num(base10_35771))); Value l_35896 = Value(array());
{ double n3_35905 = 0.0;
for (; (n3_35905 < N8_35895); (n3_35905 = (n3_35905 + 1.0))) {
{
Value y_35906 = add(add(base10_35771, Value(n3_35905)), Value(0.5)); Value z_35907 = ({ const Value t69274 = q2_35894; ({ const Value t69275[] = {y_35906}; invoke(t69274, NM(484), SITE(42915), t69275, uint32_t(1)); }); }); Value x_35908 = ({ const Value t69276 = q2_35894; ({ const Value t69277[] = {y_35906}; invoke(t69276, NM(299), SITE(42916), t69277, uint32_t(1)); }); }); Value p_35909 = f4331(y_35906, trim__35790, two7_35775, body__35789); Value r_35910 = Value(array()); Value s2_35911 = Value(array());
{ double d2_35914 = 1.0;
for (; (d2_35914 < 6.0); (void)(d2_35914 = (d2_35914 + 0.5))) {
{
(void)({ const Value t69279 = r_35910; ({ const Value t69280[] = {Value(({ Value t69284 = ({ Value t69282 = element(get(q2_35894, NM(7), SITE(42917)), 0.0); add(t69282, Value(({ double t69281 = (num(x_35908) - d2_35914); (t69281 * num(get(q2_35894, NM(135), SITE(42918)))); }))); }); f4327(t69284, ({ Value t69283 = get(q2_35894, NM(8), SITE(42919)); (num(t69283) - (num(y_35906) * num(get(q2_35894, NM(135), SITE(42920))))); }), high4_35767, S37_35766); }))}; invoke(t69279, NM(2), SITE(42921), t69280, uint32_t(1)); }); });
(void)({ const Value t69285 = s2_35911; ({ const Value t69286[] = {Value(({ Value t69288 = f4328(add(z_35907, Value(({ Value t69287 = get(q2_35894, NM(114), SITE(42922)); (num(t69287) * d2_35914); }))), A3_35768); f4327(t69288, f4329(y_35906, A3_35768), high4_35767, S37_35766); }))}; invoke(t69285, NM(2), SITE(42923), t69286, uint32_t(1)); }); });
}
} }
Value a2_35912 = f4334(r_35910, p_35909, undefined, D9_35784); Value b_35913 = f4334(s2_35911, p_35909, undefined, D9_35784);
(void)({ const Value t69289 = l_35896; ({ const Value t69290[] = {(truthy(({ const Value t69293 = a2_35912; !truthy(t69293) ? t69293 : b_35913; })) ? ({ const Value t69291 = a2_35912; ({ const Value t69292[] = {Value(function(w4345, "", 2, {b_35913}, 2))}; invoke(t69291, NM(16), SITE(42924), t69292, uint32_t(1)); }); }) : null)}; invoke(t69289, NM(2), SITE(42925), t69290, uint32_t(1)); }); });
}
} }
Value d_35897 = f4335(l_35896, 4.0);
if (!truthy(d_35897)) {
continue;
}
double near13_35898 = 20.0; double far7_35899 = 30.0; Value W22_35900 = ({ const Value t69294[] = {Value(257.0)}; construct(global(NM(424), SITE(42926)), t69294, uint32_t(1)); });
{ double i_35918 = 0.0;
for (; (i_35918 < 257.0); (i_35918 = (i_35918 + 1.0))) {
(void)({ double t69298 = i_35918; ({ const double t69297 = (0.5 * num(({ const Value t69296[] = {Value((i_35918 / 256.0))}; call(G.soft8_3612, undefined, t69296, uint32_t(1)); }))); put(W22_35900, Value(t69298), Value(t69297)); t69297; }); });
} }
Value more7_35903 = ({ const Value t69299 = get(q2_35894, NM(7), SITE(42927)); ({ const Value t69300[] = {Value(function(w4348, "", 1, {q2_35894}, 2))}; invoke(t69299, NM(16), SITE(42928), t69300, uint32_t(1)); }); });
{ double Y_35921 = std::ceil(({ Value t69303 = get(q2_35894, NM(8), SITE(42929)); (num(t69303) - ({ Value t69302 = add(base10_35771, Value(N8_35895)); (num(t69302) * num(get(q2_35894, NM(135), SITE(42930)))); })); }));
for (; ({ double t69305 = Y_35921; (t69305 < ({ Value t69304 = get(q2_35894, NM(8), SITE(42931)); (num(t69304) - (num(base10_35771) * num(get(q2_35894, NM(135), SITE(42932))))); })); }); (Y_35921 = (Y_35921 + 1.0))) {
{
double y_35922 = ({ double t69307 = ({ Value t69306 = get(q2_35894, NM(8), SITE(42933)); (num(t69306) - Y_35921); }); (t69307 / num(get(q2_35894, NM(135), SITE(42934)))); }); Value n3_35923 = ({ const Value t69308[] = {Value(std::floor((y_35922 - num(base10_35771)))), Value(0.0), Value((N8_35895 - 1.0))}; call(G.clamp4_220, undefined, t69308, uint32_t(3)); });
if (!f4346(n3_35923, d_35897)) {
continue;
}
Value x_35924 = ({ const Value t69309 = q2_35894; ({ const Value t69310[] = {Value(y_35922)}; invoke(t69309, NM(299), SITE(42935), t69310, uint32_t(1)); }); }); Value p_35925 = f4331(Value(y_35922), trim__35790, two7_35775, body__35789); double a2_35926 = Jmax(0.0, ({ double t69311 = (num(x_35924) - near13_35898); (t69311 * num(get(q2_35894, NM(135), SITE(42936)))); })); double b_35927 = ({ Value t69312 = add(x_35924, Value(4.0)); (num(t69312) * num(get(q2_35894, NM(135), SITE(42937)))); });
for (Walk t69313(listed({Value(1.0), Value((-1.0))})); t69313.next();) { Value s2_35928 = t69313.now();
{ double v_35929 = std::floor(a2_35926);
for (; (v_35929 < b_35927); (v_35929 = (v_35929 + 1.0))) {
{
double X_35930 = Jround(num(({ Value t69315 = element(get(q2_35894, NM(7), SITE(42938)), 0.0); add(t69315, Value((num(s2_35928) * v_35929))); })));
if (({ double t69316 = std::fabs((X_35930 - num(element(get(q2_35894, NM(7), SITE(42939)), 0.0)))); (t69316 >= (num(get(q2_35894, NM(345), SITE(42940))) - 1.0)); })) {
break;
}
(void)({ double t69318 = (((Y_35921 * num(S37_35766)) + X_35930) * 4.0); Value t69319 = f4347(((num(x_35924) - ({ double t69317 = v_35929; (t69317 / num(get(q2_35894, NM(135), SITE(42941)))); })) / near13_35898), W22_35900); f4344(t69318, t69319, d_35897, n3_35923, p_35925, more7_35903, (less(Value(y_35922), add(belt2_35772, Value(3.0)), 1) ? 0.5 : 0.16), one8_35796, D9_35784); });
}
} }
}
}
} }
Value neg_35904 = ({ const Value t69320 = d_35897; ({ const Value t69321[] = {Value(function(w4349, "", 1, {}, 2))}; invoke(t69320, NM(16), SITE(42942), t69321, uint32_t(1)); }); });
{ double Y_35933 = std::ceil(f4329(add(base10_35771, Value(N8_35895)), A3_35768));
for (; ({ double t69323 = Y_35933; (t69323 < f4329(base10_35771, A3_35768)); }); (Y_35933 = (Y_35933 + 1.0))) {
{
double y_35934 = ({ double t69325 = ({ Value t69324 = get(A3_35768, NM(8), SITE(42943)); (num(t69324) - Y_35933); }); (t69325 / num(get(A3_35768, NM(135), SITE(42944)))); }); Value n3_35935 = ({ const Value t69326[] = {Value(std::floor((y_35934 - num(base10_35771)))), Value(0.0), Value((N8_35895 - 1.0))}; call(G.clamp4_220, undefined, t69326, uint32_t(3)); });
if (!f4346(n3_35935, d_35897)) {
continue;
}
Value z_35936 = ({ const Value t69327 = q2_35894; ({ const Value t69328[] = {Value(y_35934)}; invoke(t69327, NM(484), SITE(42945), t69328, uint32_t(1)); }); }); Value p_35937 = f4331(Value(y_35934), trim__35790, two7_35775, body__35789); Value a2_35938 = f4328(Value((less(get(q2_35894, NM(114), SITE(42946)), Value(0.0), 1) ? (num(z_35936) - 4.0) : (num(z_35936) - far7_35899))), A3_35768); Value b_35939 = f4328((less(get(q2_35894, NM(114), SITE(42947)), Value(0.0), 1) ? add(z_35936, Value(far7_35899)) : add(z_35936, Value(4.0))), A3_35768);
{ double X_35940 = Jmax(0.0, std::floor(num(a2_35938)));
for (; (X_35940 < Jmin(num(S37_35766), num(b_35939))); (X_35940 = (X_35940 + 1.0))) {
(void)({ double t69334 = (({ double t69330 = (Y_35933 * num(S37_35766)); (t69330 + X_35940); }) * 4.0); Value t69335 = f4347((({ double t69333 = (({ double t69332 = ({ double t69331 = X_35940; (t69331 - num(get(A3_35768, NM(7), SITE(42948)))); }); (t69332 / num(get(A3_35768, NM(135), SITE(42949)))); }) - num(z_35936)); (t69333 * num(get(q2_35894, NM(114), SITE(42950)))); }) / far7_35899), W22_35900); f4344(t69334, t69335, neg_35904, n3_35935, p_35937, one8_35796, (less(Value(y_35934), add(belt2_35772, Value(3.0)), 1) ? 0.5 : 0.16), one8_35796, D9_35784); });
} }
}
} }
}
}
{
double N8_35941 = std::floor(num(len2_35770)); Value l_35942 = Value(array()); Value h4_35943 = Value(array());
{ double n3_35946 = 0.0;
for (; (n3_35946 < N8_35941); (n3_35946 = (n3_35946 + 1.0))) {
{
Value y_35947 = ({ const Value t69337[] = {Value((n3_35946 + 0.5))}; call(edge5_35776, undefined, t69337, uint32_t(1)); });
(void)({ const Value t69338 = h4_35943; ({ const Value t69339[] = {y_35947}; invoke(t69338, NM(2), SITE(42951), t69339, uint32_t(1)); }); });
if (equal(y_35947, null)) {
{
(void)({ const Value t69340 = l_35942; ({ const Value t69341[] = {null}; invoke(t69340, NM(2), SITE(42952), t69341, uint32_t(1)); }); });
continue;
}
}
Value s2_35948 = Value(array());
{ double d2_35950 = 0.5;
for (; (d2_35950 < 5.0); (void)(d2_35950 = (d2_35950 + 0.5))) {
(void)({ const Value t69343 = s2_35948; ({ const Value t69344[] = {Value(({ Value t69345 = f4328(Value((n3_35946 + 0.5)), A3_35768); f4327(t69345, f4329(Value((num(y_35947) - d2_35950)), A3_35768), high4_35767, S37_35766); }))}; invoke(t69343, NM(2), SITE(42953), t69344, uint32_t(1)); }); });
} }
Value m3_35949 = f4334(s2_35948, f4331(y_35947, trim__35790, two7_35775, body__35789), undefined, D9_35784);
(void)({ const Value t69346 = l_35942; ({ const Value t69347[] = {({ const Value t69350 = m3_35949; !truthy(t69350) ? t69350 : ({ const Value t69348 = m3_35949; ({ const Value t69349[] = {Value(function(w4351, "", 2, {y_35947, trim__35790, two7_35775, body__35789}, 2))}; invoke(t69348, NM(16), SITE(42954), t69349, uint32_t(1)); }); }); })}; invoke(t69346, NM(2), SITE(42955), t69347, uint32_t(1)); }); });
}
} }
Value d_35944 = f4335(l_35942, 5.0); Value on13_35945 = ({ const Value t69351[] = {({ const Value t69352 = h4_35943; ({ const Value t69353[] = {Value(function(w4352, "", 1, {}, 2))}; invoke(t69352, NM(16), SITE(42956), t69353, uint32_t(1)); }); }), Value(4.0)}; call(G.blur2_3613, undefined, t69351, uint32_t(2)); });
if (truthy(d_35944)) {
{ double X_35954 = Jmax(0.0, std::ceil(num(f4328(Value(0.0), A3_35768))));
for (; ({ double t69355 = X_35954; (t69355 < Jmin(num(S37_35766), num(f4328(Value(N8_35941), A3_35768)))); }); (X_35954 = (X_35954 + 1.0))) {
{
Value n3_35955 = ({ const Value t69356[] = {Value(std::floor(({ double t69358 = ({ double t69357 = X_35954; (t69357 - num(get(A3_35768, NM(7), SITE(42957)))); }); (t69358 / num(get(A3_35768, NM(135), SITE(42958)))); }))), Value(0.0), Value((N8_35941 - 1.0))}; call(G.clamp4_220, undefined, t69356, uint32_t(3)); }); Value y_35956 = element(h4_35943, n3_35955);
if (equal(y_35956, null)) {
continue;
}
Value p_35957 = f4331(y_35956, trim__35790, two7_35775, body__35789); Value w_35958 = ({ const Value t69359[] = {Value(((num(element(on13_35945, n3_35955)) * 2.0) - 1.0))}; call(G.clamp4_220, undefined, t69359, uint32_t(1)); });
{ double Y_35959 = std::floor(f4329(add(y_35956, Value(4.0)), A3_35768));
for (; ({ double t69361 = Y_35959; (t69361 < f4329(Value((num(y_35956) - 11.0)), A3_35768)); }); (Y_35959 = (Y_35959 + 1.0))) {
(void)({ double t69366 = (({ double t69362 = (Y_35959 * num(S37_35766)); (t69362 + X_35954); }) * 4.0); f4344(t69366, Value((num(w_35958) * num(({ const Value t69363[] = {Value(((num(y_35956) - ({ double t69365 = ({ Value t69364 = get(A3_35768, NM(8), SITE(42959)); (num(t69364) - Y_35959); }); (t69365 / num(get(A3_35768, NM(135), SITE(42960)))); })) / 11.0))}; call(G.soft8_3612, undefined, t69363, uint32_t(1)); })))), d_35944, n3_35955, p_35957, undefined, MISSING, one8_35796, D9_35784); });
} }
}
} }
}
}
if (truthy(({ const Value t69367 = own8_35765; !truthy(t69367) ? t69367 : Value(less(element(f4331(add(belt2_35772, Value(9.0)), trim__35790, two7_35775, body__35789), 4.0), Value(90.0), 1)); }))) {
{
Value q2_35960 = element(ends4_35769, 0.0); Value more7_35961 = ({ const Value t69368 = get(q2_35960, NM(7), SITE(42961)); ({ const Value t69369[] = {Value(function(w4353, "", 1, {q2_35960}, 2))}; invoke(t69368, NM(16), SITE(42962), t69369, uint32_t(1)); }); }); double half5_35962 = ({ double t69373 = (num(get(q2_35960, NM(345), SITE(42963))) - 2.0); Jmin(t69373, ({ Value t69372 = ({ const Value t69370 = q2_35960; ({ const Value t69371[] = {belt2_35772}; invoke(t69370, NM(299), SITE(42964), t69371, uint32_t(1)); }); }); (num(t69372) * num(get(q2_35960, NM(135), SITE(42965)))); })); });
{ double Y_35964 = std::floor(({ Value t69376 = get(q2_35960, NM(8), SITE(42966)); (num(t69376) - ({ Value t69375 = add(get(edge5_35776, NM(428), SITE(42967)), Value(16.0)); (num(t69375) * num(get(q2_35960, NM(135), SITE(42968)))); })); }));
for (; ({ double t69379 = Y_35964; (t69379 < ({ Value t69378 = get(q2_35960, NM(8), SITE(42969)); (num(t69378) - ({ Value t69377 = add(belt2_35772, Value(1.0)); (num(t69377) * num(get(q2_35960, NM(135), SITE(42970)))); })); })); }); (Y_35964 = (Y_35964 + 1.0))) {
{
double y_35965 = ({ double t69381 = ({ Value t69380 = get(q2_35960, NM(8), SITE(42971)); (num(t69380) - Y_35964); }); (t69381 / num(get(q2_35960, NM(135), SITE(42972)))); }); Value p_35966 = f4331(Value(y_35965), trim__35790, two7_35775, body__35789); double w_35967 = (0.9 * num(({ const Value t69382[] = {Value((((y_35965 - num(belt2_35772)) - 1.0) / 9.0))}; call(G.clamp4_220, undefined, t69382, uint32_t(1)); })));
{ double X_35968 = std::ceil((-half5_35962));
for (; (X_35968 < half5_35962); (X_35968 = (X_35968 + 1.0))) {
{
double i_35969 = (({ double t69385 = (Y_35964 * num(S37_35766)); (t69385 + Jround(num(({ Value t69384 = element(get(q2_35960, NM(7), SITE(42973)), 0.0); add(t69384, Value(X_35968)); })))); }) * 4.0); double k_35970 = (f4332(Value(i_35969), p_35966, Value(0.6), D9_35784) * w_35967);
if ((k_35970 > 0.01)) {
{ double e_35971 = 0.0;
for (; (e_35971 < 3.0); (e_35971 = (e_35971 + 1.0))) {
{
double d_35972 = (({ Value t69387 = element(p_35966, e_35971); (num(t69387) - num(element(D9_35784, (i_35969 + e_35971)))); }) * k_35970);
for (Walk t69388(more7_35961); t69388.next();) { Value o_35973 = t69388.now();
(void)({ const Value t69389 = D9_35784; const Value t69390 = ({ Value t69393 = add(Value(i_35969), o_35973); add(t69393, Value(e_35971)); }); const Value t69391 = element(t69389, t69390); const Value t69392 = add(t69391, Value(d_35972)); put(t69389, t69390, t69392); t69392; });
}
}
} }
}
}
} }
}
} }
}
}
{
Value q2_35974 = element(ends4_35769, 0.0); double half5_35975 = std::floor(num(add(({ const Value t69394 = q2_35974; ({ const Value t69395[] = {belt2_35772}; invoke(t69394, NM(299), SITE(42974), t69395, uint32_t(1)); }); }), Value(4.0)))); Value more7_35976 = ({ const Value t69396 = get(q2_35974, NM(7), SITE(42975)); ({ const Value t69397[] = {Value(function(w4354, "", 1, {q2_35974}, 2))}; invoke(t69396, NM(16), SITE(42976), t69397, uint32_t(1)); }); });
for (Walk t69398(joints_35781); t69398.next();) { const Value t69399 = listOf(t69398.now()); Value y_35978 = element(t69399, 0.0); Value s2_35979 = element(t69399, 1.0);
{
Value p_35980 = f4331(y_35978, trim__35790, two7_35775, body__35789); Value l_35981 = Value(array());
{ double x_35983 = 0.0;
for (; (x_35983 < half5_35975); (x_35983 = (x_35983 + 1.0))) {
{
Value g_35984 = Value(array());
{ double d2_35986 = 0.6;
for (; (d2_35986 < 4.0); (void)(d2_35986 = (d2_35986 + 0.7))) {
(void)({ const Value t69402 = g_35984; ({ const Value t69403[] = {Value(({ Value t69408 = ({ Value t69405 = element(get(q2_35974, NM(7), SITE(42977)), 0.0); add(t69405, Value(({ double t69404 = (x_35983 + 0.5); (t69404 * num(get(q2_35974, NM(135), SITE(42978)))); }))); }); f4327(t69408, ({ Value t69407 = get(q2_35974, NM(8), SITE(42979)); (num(t69407) - ({ double t69406 = (num(y_35978) - (num(s2_35979) * d2_35986)); (t69406 * num(get(q2_35974, NM(135), SITE(42980)))); })); }), high4_35767, S37_35766); }))}; invoke(t69402, NM(2), SITE(42981), t69403, uint32_t(1)); }); });
} }
Value m3_35985 = f4334(g_35984, p_35980, Value(0.6), D9_35784);
(void)({ const Value t69409 = l_35981; ({ const Value t69410[] = {({ const Value t69413 = m3_35985; !truthy(t69413) ? t69413 : ({ const Value t69411 = m3_35985; ({ const Value t69412[] = {Value(function(w4355, "", 2, {p_35980}, 2))}; invoke(t69411, NM(16), SITE(42982), t69412, uint32_t(1)); }); }); })}; invoke(t69409, NM(2), SITE(42983), t69410, uint32_t(1)); }); });
}
} }
Value d_35982 = ({ const bool t69416 = less(lengthOf(({ const Value t69414 = l_35981; ({ const Value t69415[] = {Value(function(w4356, "", 1, {}, 2))}; invoke(t69414, NM(52), SITE(42984), t69415, uint32_t(1)); }); }), SITE(42985)), Value((half5_35975 * 0.15)), 1); !t69416 ? Value(t69416) : f4335(l_35981, 3.0); });
if (truthy(d_35982)) {
{ double Y_35990 = std::floor(({ Value t69419 = get(q2_35974, NM(8), SITE(42986)); (num(t69419) - ({ Value t69418 = add(y_35978, Value((less(s2_35979, Value(0.0), 1) ? 3.0 : 12.0))); (num(t69418) * num(get(q2_35974, NM(135), SITE(42987)))); })); }));
for (; ({ double t69422 = Y_35990; (t69422 < ({ Value t69421 = get(q2_35974, NM(8), SITE(42988)); (num(t69421) - ({ double t69420 = (num(y_35978) - (less(s2_35979, Value(0.0), 1) ? 12.0 : 3.0)); (t69420 * num(get(q2_35974, NM(135), SITE(42989)))); })); })); }); (Y_35990 = (Y_35990 + 1.0))) {
{
Value w_35991 = ({ const Value t69423[] = {Value((((num(y_35978) - ({ double t69425 = ({ Value t69424 = get(q2_35974, NM(8), SITE(42990)); (num(t69424) - Y_35990); }); (t69425 / num(get(q2_35974, NM(135), SITE(42991)))); })) * num(s2_35979)) / 12.0))}; call(G.soft8_3612, undefined, t69423, uint32_t(1)); });
{ double X_35992 = std::ceil(((-half5_35975) * num(get(q2_35974, NM(135), SITE(42992)))));
for (; ({ double t69427 = X_35992; (t69427 < (half5_35975 * num(get(q2_35974, NM(135), SITE(42993))))); }); (X_35992 = (X_35992 + 1.0))) {
(void)({ double t69431 = (({ double t69429 = (Y_35990 * num(S37_35766)); (t69429 + Jround(num(({ Value t69428 = element(get(q2_35974, NM(7), SITE(42994)), 0.0); add(t69428, Value(X_35992)); })))); }) * 4.0); f4344(t69431, w_35991, d_35982, Value(Jmin((half5_35975 - 1.0), std::floor(({ double t69430 = std::fabs(X_35992); (t69430 / num(get(q2_35974, NM(135), SITE(42995)))); })))), p_35980, more7_35976, 0.6, one8_35796, D9_35784); });
} }
}
} }
}
}
}
}
(void)({ const Value t69432 = c2_35764; ({ const Value t69433[] = {im_35783, Value(0.0), Value(0.0)}; invoke(t69432, NM(630), SITE(42996), t69433, uint32_t(3)); }); });
return undefined;
}
// function 113307
Value w4424(const Call& c) { Globals& G = *now_; (void)c;   const Value E2_36091 = c.fn->held_()[0]; const Value len2_36103 = c.fn->held_()[1];  Value a2_36373 = c[0]; 
return Value(less(({ const Value t70646[] = {get(E2_36091, NM(445), SITE(43707)), Value((num(get(a2_36373, NM(7), SITE(43708))) / num(len2_36103)))}; call(G.line4_3618, undefined, t70646, uint32_t(2)); }), Value(0.8), 0));
}
// function 113655
Value w4510(const Call& c) { (void)c;     Value q2_36827 = c[0]; 
return Value((num(element(q2_36827, 1.0)) * 2.0));
}
// stack2 116345
Value f4594(Value P14_37234, double o_37235) { Globals& G = *now_; if (missing(o_37235)) o_37235 = 0.0; 
(void)({ const Value t71741 = P14_37234; ({ const Value t71742[] = {({ const Value t71743[] = {Value((-119.0)), Value(134.0), Value(119.0), Value(322.0), Value(6.0)}; call(G.bx_3625, undefined, t71743, uint32_t(5)); }), listed({Value(58.0), Value(44.0), Value(34.0)})}; invoke(t71741, NM(181), SITE(44198), t71742, uint32_t(2)); }); });
Value R3_37236 = listed({listed({Value(150.0), Value(17.0), Value(7.0)}), listed({Value(183.0), Value(17.4), Value(6.0)}), listed({Value(215.0), Value(16.0), Value(7.0)}), listed({Value(246.0), Value(17.6), Value(6.0)}), listed({Value(278.0), Value(16.6), Value(7.0)}), listed({Value(306.0), Value(15.4), Value(5.0)})});
(void)({ const Value t71744 = R3_37236; ({ const Value t71745[] = {Value(function(w4595, "", 2, {Value(o_37235), P14_37234}, 2))}; invoke(t71744, NM(21), SITE(44199), t71745, uint32_t(1)); }); });
return undefined;
}
// bag 140839
Value w4730(const Call& c) { Globals& G = *now_; (void)c;     Value x_38200 = c[0]; Value w_38201 = c[1]; const Value t73851 = c[2]; needObject(t73851); Value k_38202 = get(t73851, NM(135), SITE(45406)); Value X_38203 = get(t73851, NM(83), SITE(45407)); Value Y_38204 = get(t73851, NM(241), SITE(45408)); Value light4_38205 = get(t73851, NM(271), SITE(45409)); 
if ((((!less(get(get(w_38201, NM(128), SITE(45410)), NM(395), SITE(45411)), Value(1993.0), 3) || !equal(get(get(w_38201, NM(128), SITE(45412)), NM(56), SITE(45413)), TX(2525))) || !equal(get(w_38201, NM(56), SITE(45414)), TX(2633))) || less(({ Value t73853; t73853 = ({ const Value t73854 = get(w_38201, NM(1080), SITE(45415)); if (t73854.none()) goto L73852; get(t73854, NM(1829), SITE(45416)); }); L73852: t73853; }), Value(25.0), 0))) {
return undefined;
}
double u_38206 = (num(get(w_38201, NM(122), SITE(45417))) - 0.015);
if ((u_38206 < 0.0)) {
return undefined;
}
Value f3_38207 = ((u_38206 < 0.035) ? ({ const Value t73855[] = {Value((u_38206 / 0.035))}; call(G.ease10_4281, undefined, t73855, uint32_t(1)); }) : ({ const Value t73856[] = {Value(1.0), Value(0.42), ({ const Value t73857[] = {Value(((u_38206 - 0.1) / 1.1))}; call(G.ease10_4281, undefined, t73857, uint32_t(1)); })}; call(G.mix14_4280, undefined, t73856, uint32_t(3)); })); double R3_38208 = ((33.0 * num(k_38202)) * std::sqrt(num(f3_38207))); Value sag_38209 = ({ const Value t73858[] = {Value(((u_38206 - 0.12) / 1.2))}; call(G.ease10_4281, undefined, t73858, uint32_t(1)); }); Value c2_38210 = ({ const Value t73859 = light4_38205; ({ const Value t73860[] = {listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t73859, NM(267), SITE(45418), t73860, uint32_t(1)); }); }); Value d_38211 = ({ const Value t73861 = light4_38205; ({ const Value t73862[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t73861, NM(267), SITE(45419), t73862, uint32_t(1)); }); }); double rx_38212 = (R3_38208 * (1.0 + (0.06 * num(sag_38209)))); double ry_38213 = (R3_38208 * (1.0 - (0.38 * num(sag_38209)))); Value cy_38214 = add(Y_38204, Value(((13.0 * num(k_38202)) * num(sag_38209))));
if ((R3_38208 < 2.0)) {
return undefined;
}
(void)({ const Value t73863 = x_38200; invoke(t73863, NM(31), SITE(45420), nullptr, uint32_t(0)); });
(void)({ const Value t73864 = x_38200; invoke(t73864, NM(159), SITE(45421), nullptr, uint32_t(0)); });
double N8_38215 = 26.0;
{ double i_38217 = 0.0;
for (; (i_38217 <= N8_38215); (i_38217 = (i_38217 + 1.0))) {
{
double a2_38218 = ({ double t73866 = (i_38217 / N8_38215); (t73866 * G.TAU63_4282); }); double q2_38219 = (1.0 + (num(sag_38209) * ((0.05 * std::sin(((a2_38218 * 5.0) + (num(element(get(w_38201, NM(106), SITE(45422)), 1.0)) * 6.0)))) + (0.035 * std::sin(((a2_38218 * 9.0) + 2.0))))));
(void)({ const Value t73867 = x_38200; const Value t73868 = element(t73867, (truthy(i_38217) ? TX(102) : TX(103))); ({ const Value t73869[] = {add(X_38203, Value(((std::cos(a2_38218) * rx_38212) * q2_38219))), add(cy_38214, Value(((std::sin(a2_38218) * ry_38213) * q2_38219)))}; call(t73868, t73867, t73869, uint32_t(2)); }); });
}
} }
(void)({ const Value t73870 = x_38200; invoke(t73870, NM(164), SITE(45423), nullptr, uint32_t(0)); });
Value g_38216 = ({ const Value t73871 = x_38200; ({ const Value t73872[] = {Value((num(X_38203) - (R3_38208 * 0.25))), Value((num(cy_38214) - (ry_38213 * 0.3))), Value((R3_38208 * 0.1)), X_38203, cy_38214, Value((R3_38208 * 1.12))}; invoke(t73871, NM(42), SITE(45424), t73872, uint32_t(6)); }); });
(void)({ const Value t73873 = g_38216; ({ const Value t73874[] = {Value(0.0), ({ const Value t73875[] = {({ const Value t73876 = c2_38210; ({ const Value t73877[] = {Value(function(w4731, "", 1, {}, 2))}; invoke(t73876, NM(16), SITE(45425), t73877, uint32_t(1)); }); })}; call(G.css8_4290, undefined, t73875, uint32_t(1)); })}; invoke(t73873, NM(43), SITE(45426), t73874, uint32_t(2)); }); });
(void)({ const Value t73878 = g_38216; ({ const Value t73879[] = {Value(0.6), ({ const Value t73880[] = {({ const Value t73881 = c2_38210; ({ const Value t73882[] = {Value(function(w4732, "", 1, {}, 2))}; invoke(t73881, NM(16), SITE(45427), t73882, uint32_t(1)); }); })}; call(G.css8_4290, undefined, t73880, uint32_t(1)); })}; invoke(t73878, NM(43), SITE(45428), t73879, uint32_t(2)); }); });
(void)({ const Value t73883 = g_38216; ({ const Value t73884[] = {Value(1.0), ({ const Value t73885[] = {({ const Value t73886 = d_38211; ({ const Value t73887[] = {Value(function(w4733, "", 1, {}, 2))}; invoke(t73886, NM(16), SITE(45429), t73887, uint32_t(1)); }); })}; call(G.css8_4290, undefined, t73885, uint32_t(1)); })}; invoke(t73883, NM(43), SITE(45430), t73884, uint32_t(2)); }); });
(void)({ const Value t73888 = g_38216; set(x_38200, NM(25), t73888, SITE(45431)); t73888; });
(void)({ const Value t73889 = x_38200; invoke(t73889, NM(161), SITE(45432), nullptr, uint32_t(0)); });
(void)({ const Value t73890 = TX(2637); set(x_38200, NM(158), t73890, SITE(45433)); t73890; });
(void)({ const double t73891 = Jmax(1.0, (0.2 * num(k_38202))); set(x_38200, NM(162), Value(t73891), SITE(45434)); t73891; });
(void)({ const Value t73892 = x_38200; invoke(t73892, NM(163), SITE(45435), nullptr, uint32_t(0)); });
(void)({ const Value t73893 = x_38200; invoke(t73893, NM(290), SITE(45436), nullptr, uint32_t(0)); });
(void)({ const Value t73897 = ({ const Value t73894[] = {({ const Value t73895 = d_38211; ({ const Value t73896[] = {Value(function(w4734, "", 1, {}, 2))}; invoke(t73895, NM(16), SITE(45437), t73896, uint32_t(1)); }); }), Value(0.55)}; call(G.css8_4290, undefined, t73894, uint32_t(2)); }); set(x_38200, NM(158), t73897, SITE(45438)); t73897; });
(void)({ const double t73898 = Jmax(0.7, (0.16 * num(k_38202))); set(x_38200, NM(162), Value(t73898), SITE(45439)); t73898; });
(void)({ const Value t73899 = x_38200; invoke(t73899, NM(159), SITE(45440), nullptr, uint32_t(0)); });
(void)({ const Value t73900 = x_38200; ({ const Value t73901[] = {X_38203, cy_38214, Value((rx_38212 * 0.78)), Value((ry_38213 * 0.78)), Value(0.0), Value(0.0), Value(G.TAU63_4282)}; invoke(t73900, NM(160), SITE(45441), t73901, uint32_t(7)); }); });
{ double i_38224 = 0.0;
for (; (i_38224 < 8.0); (i_38224 = (i_38224 + 1.0))) {
{
double a2_38225 = (({ double t73903 = (i_38224 / 8.0); (t73903 * G.TAU63_4282); }) + 0.3); double r_38226 = (0.3 + (0.25 * num(({ const Value t73904[] = {Value((i_38224 + 4.0))}; call(G.rand_4285, undefined, t73904, uint32_t(1)); }))));
(void)({ const Value t73905 = x_38200; ({ const Value t73906[] = {add(X_38203, Value(((std::cos(a2_38225) * rx_38212) * 0.96))), add(cy_38214, Value(((std::sin(a2_38225) * ry_38213) * 0.96)))}; invoke(t73905, NM(166), SITE(45442), t73906, uint32_t(2)); }); });
(void)({ const Value t73907 = x_38200; ({ const Value t73908[] = {add(X_38203, Value(((std::cos((a2_38225 + 0.12)) * rx_38212) * 0.7))), add(cy_38214, Value(((std::sin((a2_38225 + 0.12)) * ry_38213) * 0.7))), add(X_38203, Value(((std::cos(a2_38225) * rx_38212) * num(({ const Value t73909[] = {Value(0.86), Value(r_38226), sag_38209}; call(G.mix14_4280, undefined, t73909, uint32_t(3)); }))))), add(cy_38214, Value(((std::sin(a2_38225) * ry_38213) * num(({ const Value t73910[] = {Value(0.86), Value(r_38226), sag_38209}; call(G.mix14_4280, undefined, t73910, uint32_t(3)); })))))}; invoke(t73907, NM(212), SITE(45443), t73908, uint32_t(4)); }); });
}
} }
(void)({ const Value t73911 = x_38200; invoke(t73911, NM(163), SITE(45444), nullptr, uint32_t(0)); });
(void)({ const Value t73912 = x_38200; invoke(t73912, NM(38), SITE(45445), nullptr, uint32_t(0)); });
return undefined;
}
// row7 141839
Value f4738(Value n3_38247, Value v_38248) { Globals& G = *now_; 
return ((looseEqual(v_38248, null) || equal(v_38248, TX(2))) ? TX(2) : glue({TX(2700), n3_38247, TX(2701), ({ const Value t73996[] = {v_38248}; call(G.esc_4311, undefined, t73996, uint32_t(1)); }), TX(2702)}));
}
// function 151375
Value w4844(const Call& c) { (void)c;   Box* ch2_38575 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value q2_38759 = c.fn->held_()[1]; const Value c2_38756 = c.fn->held_()[2]; const Value k_38757 = c.fn->held_()[3]; const Value s2_38755 = c.fn->held_()[4]; const Value off3_38761 = c.fn->held_()[5];  Value f3_38767 = c[0]; 
return ({ const Value t74988[] = {get(element(get(q2_38759, NM(100), SITE(46400)), f3_38767), NM(64), SITE(46401)), listed({TX(1110), get(c2_38756, NM(49), SITE(46402)), k_38757, f3_38767}), made(SHAPE(713), {get(element(get(q2_38759, NM(100), SITE(46403)), f3_38767), NM(477), SITE(46404)), get(element(get(q2_38759, NM(100), SITE(46405)), f3_38767), NM(476), SITE(46406)), (less(lengthOf(f4852(s2_38755), SITE(46407)), Value(1.0), 1) ? TX(2858) : off3_38761)})}; call(ch2_38575->v, undefined, t74988, uint32_t(3)); });
}
// function 151096
Value w4888(const Call& c) { (void)c;   const Value e_38878 = c.fn->held_()[0];  Value x_38881 = c[0]; 
return Value(!equal(x_38881, e_38878));
}
// ok 151248
Value w4910(const Call& c) { (void)c;      
return Value(true);
}
// prace 153173
Value w5014(const Call& c) { Globals& G = *now_; (void)c;   const Value r_39282 = c.fn->held_()[0]; const Value car3_39277 = c.fn->held_()[1]; const Value q2_39281 = c.fn->held_()[2];   
return glue({({ const Value t76355[] = {({ const Value t76356[] = {r_39282}; call(G.he_4671, undefined, t76356, uint32_t(1)); })}; call(G.cap3_4673, undefined, t76355, uint32_t(1)); }), TX(3075), ({ const Value t76357[] = {get(car3_39277, NM(110), SITE(47644))}; call(G.ride4_4625, undefined, t76357, uint32_t(1)); }), TX(3076), ({ const Value t76358[] = {r_39282}; call(G.his_4672, undefined, t76358, uint32_t(1)); }), TX(3077), ({ const Value t76359[] = {r_39282}; call(G.he_4671, undefined, t76359, uint32_t(1)); }), TX(3078), ({ const Value t76360[] = {get(get(q2_39281, NM(236), SITE(47645)), NM(2066), SITE(47646))}; call(G.money_4599, undefined, t76360, uint32_t(1)); }), TX(3079)});
}
// skyFor 154469
Value f5074(Value s2_39504, Value q2_39505) { Globals& G = *now_; 
Value a2_39507 = ({ const Value t77057 = ({ Value t77055 = G.AWAY2_4804; element(t77055, get(q2_39505, NM(1745), SITE(48279))); }); truthy(t77057) ? t77057 : ({ Value t77056 = G.AWAY2_4804; element(t77056, get(q2_39505, NM(1447), SITE(48280))); }); }); const Value t77061 = listOf(({ const Value t77060 = ({ const Value t77059 = a2_39507; truthy(t77059) ? t77059 : ({ Value t77058 = G.HOURS4_4803; element(t77058, get(q2_39505, NM(56), SITE(48281))); }); }); truthy(t77060) ? t77060 : listed({Value(13.0), Value(1.0)}); })); Value h4_39508 = element(t77061, 0.0); Value step4_39509 = element(t77061, 1.0); Value x_39510 = f5075(1.0, s2_39504, q2_39505); Value lots_39511 = listed({listed({TX(3221), Value(0.36)}), listed({TX(3222), Value(0.28)}), listed({TX(3223), Value(0.14)}), listed({TX(3224), Value(0.12)}), listed({TX(3225), Value(0.1)})});
double k_39512 = 0.0; Value y_39513 = f5075(2.0, s2_39504, q2_39505);
while (((k_39512 < 4.0) && less((y_39513 = Value(({ Value t77062 = y_39513; (num(t77062) - num(element(element(lots_39511, k_39512), 1.0))); }))), Value(0.0), 1))) {
(k_39512 = (k_39512 + 1.0));
}
Value sky2_39514 = made(SHAPE(785), {({ const Value t77066 = ({ Value t77064; t77064 = ({ const Value t77065 = a2_39507; if (t77065.none()) goto L77063; element(t77065, 2.0); }); L77063: t77064; }); truthy(t77066) ? t77066 : element(element(lots_39511, k_39512), 0.0); }), ({ const Value t77067[] = {add(h4_39508, Value((0.8 * num(f5075(3.0, s2_39504, q2_39505)))))}; call(G.r2_4596, undefined, t77067, uint32_t(1)); }), step4_39509, TX(2)});
if ((equal(get(q2_39505, NM(56), SITE(48282)), TX(3226)) && equal(get(sky2_39514, NM(4), SITE(48283)), TX(3224)))) {
(void)({ const Value t77068 = TX(3221); set(sky2_39514, NM(4), t77068, SITE(48284)); t77068; });
}
if (truthy(({ const Value t77075 = ({ const Value t77072 = ({ const bool t77069 = equal(get(q2_39505, NM(193), SITE(48285)), TX(3227)); t77069 ? Value(t77069) : get(q2_39505, NM(1745), SITE(48286)); }); truthy(t77072) ? t77072 : ({ const Value t77070 = listed({TX(3226), TX(3228)}); ({ const Value t77071[] = {get(q2_39505, NM(56), SITE(48287))}; invoke(t77070, NM(277), SITE(48288), t77071, uint32_t(1)); }); }); }); truthy(t77075) ? t77075 : ({ const Value t77073 = listed({TX(34), TX(53)}); ({ const Value t77074[] = {get(q2_39505, NM(1447), SITE(48289))}; invoke(t77073, NM(277), SITE(48290), t77074, uint32_t(1)); }); }); }))) {
return sky2_39514;
}
if (equal(get(q2_39505, NM(56), SITE(48291)), TX(3229))) {
{
if (less(x_39510, Value(0.2), 0)) {
(void)({ const Value t77076 = TX(3230); set(sky2_39514, NM(103), t77076, SITE(48292)); t77076; });
}
return sky2_39514;
}
}
if (less(x_39510, Value(0.12), 0)) {
return ({ Obj* t77077 = object(5); copyInto(t77077, sky2_39514); t77077->put(NM(4), TX(3222)); t77077->put(NM(182), ({ const Value t77078[] = {Value((Jmax(num(h4_39508), 17.6) + (0.4 * num(f5075(4.0, s2_39504, q2_39505)))))}; call(G.r2_4596, undefined, t77078, uint32_t(1)); })); t77077->put(NM(397), Value(Jmin(num(step4_39509), 0.8))); t77077->put(NM(103), TX(3231)); Value{t77077}; });
}
if ((less(x_39510, Value(0.16), 0) && equal(get(q2_39505, NM(263), SITE(48293)), TX(2961)))) {
return ({ Obj* t77079 = object(3); copyInto(t77079, sky2_39514); t77079->put(NM(4), TX(3223)); t77079->put(NM(103), TX(3232)); Value{t77079}; });
}
return sky2_39514;
}
// u 154470
Value f5075(double n3_39515, Value s2_39504, Value q2_39505) { Globals& G = *now_; 
return ({ const Value t77080[] = {({ const Value t77081 = get(s2_39504, NM(106), SITE(48294)); truthy(t77081) ? t77081 : Value(1.0); }), ({ const Value t77082[] = {s2_39504}; call(G.stamp2_4713, undefined, t77082, uint32_t(1)); }), lengthOf(get(q2_39505, NM(193), SITE(48295)), SITE(48296)), Value(n3_39515)}; call(G.hash_224, undefined, t77080, uint32_t(4)); });
}
// function 154662
Value w5094(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_39553 = c.fn->held_()[0]; const bool low__39571 = truthy(c.fn->held_()[1]);  Value id_39575 = c[0]; 
return Value((({ Value t77448 = get(element(get(s2_39553, NM(1950), SITE(48655)), id_39575), NM(924), SITE(48656)); less(t77448, ({ const Value t77447[] = {s2_39553}; call(G.stamp2_4713, undefined, t77447, uint32_t(1)); }), 2); }) && !truthy(({ const bool t77451 = low__39571; !t77451 ? Value(t77451) : ({ const Value t77450 = ({ const Value t77449[] = {get(element(G.RIVALS_4663, id_39575), NM(110), SITE(48657))}; call(G.noRoof_4817, undefined, t77449, uint32_t(1)); }); truthy(t77450) ? t77450 : Value(equal(id_39575, TX(2453))); }); }))));
}
// function 155211
Value w5140(const Call& c) { (void)c;     Value x_39772 = c[0]; 
return ({ const Value t78375 = regex(TX(3503), ""); ({ const Value t78376[] = {x_39772}; invoke(t78375, NM(210), SITE(49692), t78376, uint32_t(1)); }); });
}
// function 155522
Value w5199(const Call& c) { (void)c;     Value c2_39924 = c[0]; 
return Value(!truthy(({ const Value t78996 = get(c2_39924, NM(854), SITE(50278)); !truthy(t78996) ? t78996 : ({ const Value t78994 = regex(TX(3661), ""); ({ const Value t78995[] = {get(c2_39924, NM(854), SITE(50279))}; invoke(t78994, NM(210), SITE(50280), t78995, uint32_t(1)); }); }); })));
}
// function 155575
Value w5213(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_39948 = c.fn->held_()[0];  Value c2_39953 = c[0]; 
return (truthy(get(c2_39953, NM(922), SITE(50366))) ? ({ const Value t79082[] = {s2_39948, c2_39953}; call(G.guard_4858, undefined, t79082, uint32_t(2)); }) : c2_39953);
}
// function 156614
Value w5280(const Call& c) { (void)c;     Value p2_40201 = c[0]; 
return ({ const Value t79663 = p2_40201; ({ const Value t79664[] = {Value(0.115), Value(0.014), Value(function(w5281, "", 1, {}, 2))}; invoke(t79663, NM(431), SITE(50716), t79664, uint32_t(3)); }); });
}
// frame3 156619
Value f5283(Value p_40204) { 
(void)({ const Value t79669 = p_40204; ({ const Value t79670[] = {Value((-0.05)), Value((-0.07)), Value(1.4), Value(0.06), TX(3857)}; invoke(t79669, NM(126), SITE(50719), t79670, uint32_t(5)); }); });
(void)({ const Value t79671 = p_40204; ({ const Value t79672[] = {Value((-0.04)), Value((-0.04)), Value(1.38), Value(1.03), TX(3769)}; invoke(t79671, NM(126), SITE(50720), t79672, uint32_t(5)); }); });
return undefined;
}
// outBelow 157537
Value f5348(Value c2_40466, Value what_40467, Value ACTS3_40468) { Globals& G = *now_; 
const Value t80193 = c2_40466; needObject(t80193); Value G16_40469 = get(t80193, NM(425), SITE(51074)); Value i1_40470 = ({ const Value t80194 = get(c2_40466, NM(2196), SITE(51075)); !t80194.none() ? t80194 : get(G16_40469, NM(110), SITE(51076)); }); Value i2_40471 = ({ const Value t80195 = get(c2_40466, NM(2197), SITE(51077)); !t80195.none() ? t80195 : get(G16_40469, NM(110), SITE(51078)); }); bool swap3_40472 = equal(what_40467, TX(2742)); double H6_40473 = ({ Value t80198 = element(({ const Value t80196[] = {i1_40470}; call(G.engineSize_1513, undefined, t80196, uint32_t(1)); }), 1.0); Jmax(num(t80198), num((swap3_40472 ? element(({ const Value t80197[] = {i2_40471}; call(G.engineSize_1513, undefined, t80197, uint32_t(1)); }), 1.0) : Value(0.0)))); }); Value up6_40474 = ({ const Value t80199[] = {G16_40469, Value(H6_40473)}; call(G.highFor_4939, undefined, t80199, uint32_t(2)); }); Value X_40475 = get(G16_40469, NM(1915), SITE(51079)); Value y02_40476 = add(up6_40474, Value(0.2)); double y12_40477 = 0.18; double end_40478 = (num(get(G16_40469, NM(534), SITE(51080))) - 0.62); double mx_40479 = ((num(get(G16_40469, NM(534), SITE(51081))) - 0.62) - 0.86); Value a2_40480 = (swap3_40472 ? ({ const Value t80200 = ACTS3_40468; ({ const Value t80201[] = {({ Obj* t80202 = object(2); copyInto(t80202, c2_40466); t80202->put(NM(909), TX(2880)); Value{t80202}; })}; invoke(t80200, NM(1834), SITE(51082), t80201, uint32_t(1)); }); }) : null); double T1_40481 = (swap3_40472 ? 3.75 : 9.0);
Value at14_40482 = Value(function(w5349, "at14", 1, {Value(T1_40481), y02_40476, Value(y12_40477), Value(swap3_40472), X_40475, Value(end_40478), c2_40466, Value(mx_40479), up6_40474, i1_40470, i2_40471}, 2));
if (!swap3_40472) {
return made(SHAPE(852), {TX(1110), listed({add(get(G16_40469, NM(534), SITE(51083)), Value(0.35)), Value(0.85), Value(1.45)}), Value(5.0), listed({Value(0.95), Value(3.8)}), listed({Value(0.87)}), listed({listed({Value(1.0), ({ const Value t80203 = get(c2_40466, NM(1357), SITE(51084)); truthy(t80203) ? t80203 : get(c2_40466, NM(909), SITE(51085)); }), TX(1110)})}), listed({listed({Value(0.02), TX(3932)}), listed({Value(0.96), TX(3933), Value(0.0), Value(0.5), Value(2.05)}), listed({Value(2.4), TX(3939), Value(0.0), Value(0.5), Value(4.4)})}), at14_40482});
}
return ({ Obj* t80204 = object(6); copyInto(t80204, a2_40480); t80204->put(NM(2190), listed({Value(0.87), Value(3.75), Value(6.7), Value(8.7)})); t80204->put(NM(246), ({ const Value t80205 = get(a2_40480, NM(246), SITE(51086)); ({ const Value t80206[] = {Value(function(w5353, "", 1, {c2_40466}, 2))}; invoke(t80205, NM(16), SITE(51087), t80206, uint32_t(1)); }); })); t80204->put(NM(322), Value(function(w5354, "view", 1, {G16_40469, a2_40480}, 2))); t80204->put(NM(2188), ({ const Value t80207 = get(a2_40480, NM(2188), SITE(51088)); ({ const Value t80208[] = {Value(function(w5355, "", 1, {}, 2))}; invoke(t80207, NM(52), SITE(51089), t80208, uint32_t(1)); }); })); t80204->put(NM(53), Value(function(w5356, "at", 1, {at14_40482, a2_40480, c2_40466, Value(T1_40481), y02_40476, Value(y12_40477), Value(swap3_40472), X_40475, Value(end_40478), Value(mx_40479), up6_40474, i1_40470, i2_40471}, 2))); Value{t80204}; });
}
// function 158824
Value w5456(const Call& c) { (void)c;   const Value dim12_40810 = c.fn->held_()[0]; const Value D9_40808 = c.fn->held_()[1];  Value p2_40872 = c[0]; 
(void)({ const Value t81224 = p2_40872; ({ const Value t81225[] = {Value((-0.3)), Value(2.72), Value(3.4), Value(0.1), TX(4121)}; invoke(t81224, NM(126), SITE(51632), t81225, uint32_t(5)); }); });
for (Walk t81226(listed({Value(0.5), Value(2.2)})); t81226.next();) { Value a2_40873 = t81226.now();
(void)({ const Value t81227 = p2_40872; ({ const Value t81228[] = {a2_40873, Value(2.7), Value(0.07), TX(3981)}; invoke(t81227, NM(112), SITE(51633), t81228, uint32_t(4)); }); });
}
(void)({ const Value t81229 = p2_40872; ({ const Value t81230[] = {Value(0.0), Value(0.0), Value(2.7), Value(2.66), ({ const Value t81231[] = {get(D9_40808, NM(861), SITE(51634))}; call(dim12_40810, undefined, t81231, uint32_t(1)); })}; invoke(t81229, NM(126), SITE(51635), t81230, uint32_t(5)); }); });
{ double a2_40874 = 0.0;
for (; (a2_40874 < 2.7); (void)(a2_40874 = (a2_40874 + 0.27))) {
(void)({ const Value t81233 = p2_40872; ({ const Value t81234[] = {listed({listed({Value(a2_40874), Value(0.0)}), listed({Value(a2_40874), Value(2.66)})}), TX(3768), Value(0.012)}; invoke(t81233, NM(183), SITE(51636), t81234, uint32_t(3)); }); });
} }
for (Walk t81235(listed({listed({Value(0.05), Value(0.1), Value(2.65), Value(1.3)}), listed({Value(0.05), Value(1.38), Value(2.65), Value(2.58)})})); t81235.next();) { const Value t81236 = listOf(t81235.now()); Value a2_40875 = element(t81236, 0.0); Value b_40876 = element(t81236, 1.0); Value c2_40877 = element(t81236, 2.0); Value e_40878 = element(t81236, 3.0);
(void)({ const Value t81237 = p2_40872; ({ const Value t81238[] = {listed({listed({a2_40875, b_40876}), listed({c2_40877, e_40878})}), ({ const Value t81239[] = {get(D9_40808, NM(1056), SITE(51637))}; call(dim12_40810, undefined, t81239, uint32_t(1)); }), Value(0.1)}; invoke(t81237, NM(183), SITE(51638), t81238, uint32_t(3)); }); });
}
for (Walk t81240(listed({Value(0.06), Value(1.33), Value(2.6)})); t81240.next();) { Value y_40879 = t81240.now();
(void)({ const Value t81241 = p2_40872; ({ const Value t81242[] = {listed({listed({Value(0.04), y_40879}), listed({Value(2.66), y_40879})}), ({ const Value t81243[] = {get(D9_40808, NM(1056), SITE(51639))}; call(dim12_40810, undefined, t81243, uint32_t(1)); }), Value(0.1)}; invoke(t81241, NM(183), SITE(51640), t81242, uint32_t(3)); }); });
}
return undefined;
}
// function 160937
Value w5621(const Call& c) { (void)c;     Value p2_41342 = c[0]; 
return ({ const Value t82727 = p2_41342; ({ const Value t82728[] = {listed({listed({Value((-0.3)), Value(0.0)}), listed({Value(0.0), Value(0.06)}), listed({Value(0.1), Value(0.02)})}), TX(1625), Value(0.035)}; invoke(t82727, NM(255), SITE(52410), t82728, uint32_t(3)); }); });
}
// function 161029
Value w5655(const Call& c) { Globals& G = *now_; (void)c;   const Value u_41443 = c.fn->held_()[0]; const Value G16_41433 = c.fn->held_()[1]; const double x02_41438 = num(c.fn->held_()[2]); const double f3_41444 = num(c.fn->held_()[3]); const bool run9_41442 = truthy(c.fn->held_()[4]); const Value t_41441 = c.fn->held_()[5]; const double j_41447 = num(c.fn->held_()[6]);  Value p_41450 = c[0]; 
if (less(u_41443, Value(1.0), 0)) {
(void)({ const Value t82851 = p_41450; ({ const Value t82852[] = {({ const Value t82853[] = {Value((num(get(G16_41433, NM(534), SITE(52504))) - 0.2)), Value(x02_41438), Value(f3_41444)}; call(G.mix25_5078, undefined, t82853, uint32_t(3)); }), Value((num(({ const Value t82854[] = {Value(0.39), Value(0.0), Value(f3_41444)}; call(G.mix25_5078, undefined, t82854, uint32_t(3)); })) - 0.03)), Value(function(w5656, "", 1, {Value(run9_41442), t_41441}, 2)), Value(0.035)}; invoke(t82851, NM(431), SITE(52505), t82852, uint32_t(4)); }); });
} else {
(void)({ const Value t82855[] = {p_41450, Value(x02_41438), made(SHAPE(915), {Value(run9_41442), t_41441}), Value((j_41447 * 0.6))}; call(G.dropped_5110, undefined, t82855, uint32_t(4)); });
}
return undefined;
}
// fx 161050
Value w5665(const Call& c) { Globals& G = *now_; (void)c;   const Value t_41468 = c.fn->held_()[0]; const double t0_41460 = num(c.fn->held_()[1]); const double x02_41461 = num(c.fn->held_()[2]); const Value G16_41458 = c.fn->held_()[3];  Value x__41475 = c[0]; Value V3_41476 = c[1]; 
if (truthy(({ const Value t82891[] = {t_41468, Value((t0_41460 + 0.28)), Value((t0_41460 + 1.6))}; call(G.on6_5084, undefined, t82891, uint32_t(3)); }))) {
(void)({ const Value t82892[] = {x__41475, ({ const Value t82893 = V3_41476; ({ const Value t82894[] = {add(f5660(t_41468, x02_41461, G16_41458, t0_41460), Value(0.4))}; invoke(t82893, NM(83), SITE(52537), t82894, uint32_t(1)); }); }), Value(({ Value t82895 = get(V3_41476, NM(8), SITE(52538)); (num(t82895) - (0.04 * num(get(V3_41476, NM(135), SITE(52539))))); })), get(V3_41476, NM(135), SITE(52540)), t_41468, Value(16.0), Value(0.9)}; call(G.sparks2_4903, undefined, t82892, uint32_t(7)); });
}
return undefined;
}
// function 161245
Value w5728(const Call& c) { Globals& G = *now_; (void)c;     Value p2_41651 = c[0]; 
return ({ const Value t83244 = p2_41651; ({ const Value t83245[] = {listed({listed({Value((-0.05)), Value(0.0)}), listed({Value(0.06), Value((-0.01))}), listed({Value((-0.03)), Value(0.07)})}), TX(4455), G.INK13_5082, Value(0.005)}; invoke(t83244, NM(221), SITE(52786), t83245, uint32_t(4)); }); });
}
// fx 161248
Value w5729(const Call& c) { Globals& G = *now_; (void)c;   const Value run9_41643 = c.fn->held_()[0]; const Value G16_41631 = c.fn->held_()[1]; const Value t_41642 = c.fn->held_()[2];  Value x_41652 = c[0]; Value V3_41653 = c[1]; 
if (truthy(run9_41643)) {
(void)({ const Value t83246[] = {x_41652, V3_41653, G16_41631, Value(19.0), t_41642, Value(9.0), (less(t_41642, Value(13.0), 0) ? listed({Value(150.0), Value(156.0), Value(170.0)}) : listed({Value(186.0), Value(190.0), Value(196.0)})), Value(0.75)}; call(G.hazy_5099, undefined, t83246, uint32_t(8)); });
}
return undefined;
}
// function 161658
Value w5804(const Call& c) { (void)c;   const Value X_41989 = c.fn->held_()[0]; const double F6_41987 = num(c.fn->held_()[1]); const Value y_41997 = c.fn->held_()[2]; const bool engine3_41988 = truthy(c.fn->held_()[3]); const Value G16_41984 = c.fn->held_()[4]; const double down5_41996 = num(c.fn->held_()[5]); const Value show4_41998 = c.fn->held_()[6]; const Value mx_41992 = c.fn->held_()[7]; const double dir_41993 = num(c.fn->held_()[8]); const bool fresh4_41999 = truthy(c.fn->held_()[9]);  Value p_42002 = c[0]; 
(void)({ const Value t83871 = p_42002; ({ const Value t83872[] = {X_41989, Value(F6_41987), Value(function(w5805, "", 1, {y_41997, Value(F6_41987)}, 2))}; invoke(t83871, NM(431), SITE(53167), t83872, uint32_t(3)); }); });
(void)({ const Value t83873 = p_42002; ({ const Value t83874[] = {X_41989, y_41997, Value(function(w5806, "", 1, {Value(engine3_41988), G16_41984, Value(down5_41996)}, 2))}; invoke(t83873, NM(431), SITE(53168), t83874, uint32_t(3)); }); });
if (truthy(show4_41998)) {
(void)({ const Value t83875 = p_42002; ({ const Value t83876[] = {add(mx_41992, Value((dir_41993 * 0.36))), Value((F6_41987 + 1.46)), Value(function(w5808, "", 1, {Value(fresh4_41999)}, 2)), Value(0.0), Value(1.15)}; invoke(t83875, NM(431), SITE(53169), t83876, uint32_t(5)); }); });
}
return undefined;
}
// function 164296
Value w5893(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_42369 = c.fn->held_()[0]; const Value d_42364 = c.fn->held_()[1];  Value p_42387 = c[0]; 
return ({ const Value t84560[] = {p_42387, f3_42369, get(d_42364, NM(235), SITE(53623))}; call(G.tread2_5232, undefined, t84560, uint32_t(3)); });
}
// dx 164344
Value f5902(Value t_42437, Value G16_42425, Value go4_42433) { Globals& G = *now_; 
return ({ const Value t84640[] = {G16_42425, Value((num(t_42437) - num(go4_42433)))}; call(G.away_5243, undefined, t84640, uint32_t(2)); });
}
// at 164345
Value w5903(const Call& c) { Globals& G = *now_; (void)c;   const double walk5_42431 = num(c.fn->held_()[0]); const Value a2_42427 = c.fn->held_()[1]; const Value w_42432 = c.fn->held_()[2]; const Value q2_42426 = c.fn->held_()[3]; const Value c2_42422 = c.fn->held_()[4]; const Value G16_42425 = c.fn->held_()[5]; const Value d_42423 = c.fn->held_()[6]; const double t1_42429 = num(c.fn->held_()[7]); const double t2_42430 = num(c.fn->held_()[8]); const Value go4_42433 = c.fn->held_()[9]; const double bank7_42428 = num(c.fn->held_()[10]); const Value P14_42424 = c.fn->held_()[11]; const Value foot8_42435 = c.fn->held_()[12];  Value t_42438 = c[0]; 
Value y_42439 = (less(t_42438, Value(walk5_42431), 0) ? made(SHAPE(921), {TX(2880), add(a2_42427, Value(0.1)), Value(1.0), TX(61), t_42438}) : ({ const Value t84641 = w_42432; ({ const Value t84642[] = {t_42438}; invoke(t84641, NM(53), SITE(53687), t84642, uint32_t(1)); }); })); Value s2_42440 = made(SHAPE(921), {get(q2_42426, NM(909), SITE(53688)), add(a2_42427, Value(1.05)), Value((-1.0)), TX(61), t_42438}); Value o_42441 = ({ const Value t84643[] = {q2_42426, c2_42422, t_42438, Value(99.0)}; call(G.props_5236, undefined, t84643, uint32_t(4)); }); Value z_42442 = ({ const Value t84644[] = {G16_42425, get(d_42423, NM(235), SITE(53689)), t_42438}; call(G.see2_5241, undefined, t84644, uint32_t(3)); });
if (truthy(({ const Value t84645 = y_42439; !truthy(t84645) ? t84645 : Value(less(t_42438, Value(walk5_42431), 3)); }))) {
(void)({ const double t84646 = 1.0; set(y_42439, NM(108), Value(t84646), SITE(53690)); t84646; });
}
Value it_42443 = Value(array());
if (less(t_42438, Value(walk5_42431), 0)) {
{
(void)({ const Value t84647 = it_42443; ({ const Value t84648[] = {f5899(y_42439, s2_42440, t_42438, Value(t1_42429), TX(3012)), f5899(s2_42440, y_42439, t_42438, Value(t2_42430), TX(4574))}; invoke(t84647, NM(2), SITE(53691), t84648, uint32_t(2)); }); });
if (truthy(({ const Value t84649[] = {t_42438, Value((t1_42429 + 1.6)), Value((t2_42430 - 0.6))}; call(G.on10_5228, undefined, t84649, uint32_t(3)); }))) {
{
(void)({ const Value t84650 = TX(61); set(s2_42440, NM(113), t84650, SITE(53692)); t84650; });
(void)({ const Value t84651 = TX(3012); set(s2_42440, NM(57), t84651, SITE(53693)); t84651; });
(void)({ const Value t84652 = made(SHAPE(85), {listed({Value((0.3 + (0.03 * std::sin((num(t_42438) * 14.0))))), Value((-0.12))}), listed({Value(0.26), Value((-0.16))})}); set(s2_42440, NM(633), t84652, SITE(53694)); t84652; });
}
}
}
} else {
(void)({ const Value t84653 = (less(t_42438, add(go4_42433, Value(1.0)), 0) ? TX(816) : TX(959)); set(s2_42440, NM(113), t84653, SITE(53695)); t84653; });
}
if (truthy(({ const double t84654 = bank7_42428; !truthy(t84654) ? Value(t84654) : Value(less(t_42438, Value((t1_42429 - 0.4)), 0)); }))) {
{
(void)({ const Value t84655 = TX(920); set(y_42439, NM(113), t84655, SITE(53696)); t84655; });
(void)({ const Value t84656 = TX(693); set(y_42439, NM(57), t84656, SITE(53697)); t84656; });
}
}
Value g_42444 = f5902(t_42438, G16_42425, go4_42433); Value clerk_42445 = (truthy(bank7_42428) ? ({ Value t84657 = listed({listed({Value(0.0), add(a2_42427, Value(0.62)), TX(61), made(SHAPE(883), {made(SHAPE(85), {listed({Value(0.4), Value((-0.06))}), listed({Value(0.34), Value((-0.12))})})})}), listed({Value(2.4), add(a2_42427, Value(0.62)), TX(61), made(SHAPE(104), {TX(693)})}), listed({Value(4.2), add(get(P14_42424, NM(300), SITE(53698)), Value(0.6)), TX(61)})}); f5320(t_42438, TX(4570), t84657, made(SHAPE(872), {Value((-1.0)), Value(1.0)})); }) : null);
return made(SHAPE(1003), {made(SHAPE(1009), {g_42444, Value((num(g_42444) / num(get(get(G16_42425, NM(359), SITE(53699)), NM(126), SITE(53700))))), Value((num(g_42444) / num(get(get(G16_42425, NM(359), SITE(53701)), NM(126), SITE(53702))))), Value(0.0), Value((less(t_42438, go4_42433, 1) && !truthy(foot8_42435))), Value(((less(t_42438, get(w_42432, NM(122), SITE(53703)), 1) && !truthy(foot8_42435)) ? 1.0 : 0.0))}), ({ Arr* t84658 = array(5); spread(t84658, get(o_42441, NM(2189), SITE(53704))); spread(t84658, (truthy(({ const Value t84660 = foot8_42435; !truthy(t84660) ? t84660 : Value(less(t_42438, get(w_42432, NM(122), SITE(53705)), 1)); })) ? listed({({ const Value t84659[] = {TX(2880), G16_42425, t_42438, g_42444}; call(G.leads_5244, undefined, t84659, uint32_t(4)); })}) : Value(array()))); spread(t84658, (truthy(({ const Value t84661 = clerk_42445; !truthy(t84661) ? t84661 : Value(less(t_42438, Value(4.2), 0)); })) ? listed({clerk_42445}) : Value(array()))); t84658->push(s2_42440); spread(t84658, (truthy(y_42439) ? listed({y_42439}) : Value(array()))); Value{t84658}; }), get(o_42441, NM(533), SITE(53706)), get(z_42442, NM(450), SITE(53707)), ({ Arr* t84662 = array(3); t84662->push(Value(function(w5904, "", 1, {g_42444, G16_42425, d_42423, t_42438}, 2))); spread(t84662, get(o_42441, NM(359), SITE(53708))); spread(t84662, ({ const Value t84663 = it_42443; ({ const Value t84664[] = {global(NM(501), SITE(53709))}; invoke(t84663, NM(52), SITE(53710), t84664, uint32_t(1)); }); })); Value{t84662}; })});
}
// function 164406
Value w5919(const Call& c) { (void)c;   const Value q2_42489 = c.fn->held_()[0];  Value o2_42493 = c[0]; 
return Value(({ Value t84792 = get(o2_42493, NM(49), SITE(53807)); equal(t84792, get(q2_42489, NM(49), SITE(53808))); }));
}
// at 164538
Value w5955(const Call& c) { Globals& G = *now_; (void)c;   const double B12_42618 = num(c.fn->held_()[0]); const Value G16_42613 = c.fn->held_()[1]; const double tall2_42615 = num(c.fn->held_()[2]); const Value a2_42614 = c.fn->held_()[3]; const double A3_42617 = num(c.fn->held_()[4]); const Value table10_42619 = c.fn->held_()[5]; const Value P14_42612 = c.fn->held_()[6]; const Value d_42611 = c.fn->held_()[7];  Value t_42622 = c[0]; 
Value pour_42623 = ({ const Value t84917[] = {t_42622, Value((B12_42618 + 0.4)), Value((B12_42618 + 3.4))}; call(G.on11_5254, undefined, t84917, uint32_t(3)); }); bool late3_42624 = less(t_42622, Value((B12_42618 + 3.6)), 1); Value m3_42625 = made(SHAPE(107), {TX(623), TX(3856)});
Value men_42626 = listed({made(SHAPE(1011), {TX(4339), Value((num(get(G16_42613, NM(128), SITE(53902))) - 0.3)), Value(1.0), ((Jmod(num(t_42622), 6.0) < 3.0) ? TX(974) : TX(61)), t_42622, Value(tall2_42615)}), ({ Obj* t84918 = object(7); t84918->put(NM(909), TX(2886)); t84918->put(NM(7), add(get(G16_42613, NM(128), SITE(53903)), Value(0.6))); t84918->put(NM(114), Value(1.0)); t84918->put(NM(113), ((less(t_42622, Value(2.1), 1) && less(t_42622, Value(4.6), 0)) ? TX(58) : (late3_42624 ? TX(674) : TX(941)))); t84918->put(NM(122), t_42622); t84918->put(NM(108), Value(tall2_42615)); copyInto(t84918, (late3_42624 ? m3_42625 : Value(0.0))); Value{t84918}; }), ({ Obj* t84919 = object(6); t84919->put(NM(909), TX(2880)); t84919->put(NM(7), Value((num(a2_42614) - 0.02))); t84919->put(NM(114), Value(1.0)); t84919->put(NM(113), (late3_42624 ? TX(674) : (less(t_42622, Value(A3_42617), 0) ? TX(791) : TX(762)))); t84919->put(NM(122), t_42622); copyInto(t84919, (late3_42624 ? m3_42625 : Value(0.0))); Value{t84919}; }), ({ Obj* t84920 = object(7); t84920->put(NM(909), TX(2884)); t84920->put(NM(7), add(a2_42614, Value(0.5))); t84920->put(NM(114), Value(1.0)); t84920->put(NM(113), (less(t_42622, Value(2.0), 0) ? TX(58) : (late3_42624 ? TX(674) : TX(941)))); t84920->put(NM(122), t_42622); t84920->put(NM(108), Value(1.0)); copyInto(t84920, (late3_42624 ? m3_42625 : Value(0.0))); Value{t84920}; }), made(SHAPE(921), {TX(2885), add(a2_42614, Value(1.55)), Value((-1.0)), TX(61), t_42622})});
Value o_42627 = ({ const Value t84921 = men_42626; ({ const Value t84922[] = {Value((-1.0))}; invoke(t84921, NM(53), SITE(53904), t84922, uint32_t(1)); }); });
if (truthy(pour_42623)) {
(void)f5321(o_42627, add(table10_42619, Value(0.2)), Value(1.36), undefined);
} else {
if (!late3_42624) {
(void)f5321(o_42627, add(table10_42619, Value(0.3)), Value(1.02), undefined);
}
}
return ({ Obj* t84923 = object(4); t84923->put(NM(930), made(SHAPE(831), {Value(true)})); copyInto(t84923, (truthy(({ const Value t84924[] = {t_42622, Value(A3_42617), Value(B12_42618)}; call(G.on11_5254, undefined, t84924, uint32_t(3)); })) ? made(SHAPE(1027), {Value(1.0), Value(array())}) : made(SHAPE(1028), {men_42626}))); t84923->put(NM(179), made(SHAPE(1029), {Value(1.0), Value(1.0)})); t84923->put(NM(359), (truthy(({ const Value t84925[] = {t_42622, Value(A3_42617), Value(B12_42618)}; call(G.on11_5254, undefined, t84925, uint32_t(3)); })) ? listed({Value(function(w5956, "", 1, {P14_42612, d_42611, t_42622, Value(A3_42617)}, 2))}) : listed({Value(function(w5957, "", 1, {P14_42612, t_42622}, 2)), Value(function(w5959, "", 1, {table10_42619, t_42622, Value(B12_42618), d_42611, pour_42623, Value(late3_42624)}, 2))}))); Value{t84923}; });
}
// function 175548
Value w6092(const Call& c) { Globals& G = *now_; (void)c;   Box* t_43154 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t87349 = G.tour_5823; ({ const Value t87350[] = {t_43154->v}; invoke(t87349, NM(307), SITE(56458), t87350, uint32_t(1)); }); });
}
// back 1569
Value w6300(const Call& c) { (void)c;   const Value TAU87_43694 = c.fn->held_()[0];  Value p_43983 = c[0]; Value S37_43984 = c[1]; Value D9_43985 = c[2]; 
Value x_43986 = get(p_43983, NM(7), SITE(58058)); Value W8_43987 = TX(2626);
(void)({ const Value t89312 = p_43983; ({ const Value t89313[] = {row({-150.0, -46.0, -128.0, -78.0, 128.0, -78.0, 150.0, -46.0, 150.0, 76.0, 138.0, 90.0, -138.0, 90.0, -150.0, 76.0}), listed({Value(26.0), Value(30.0), Value(30.0), Value(26.0), Value(10.0), Value(10.0), Value(10.0), Value(10.0)}), ({ const Value t89314 = p_43983; ({ const Value t89315[] = {Value(0.0), Value((-80.0)), Value(0.0), Value(90.0), TX(5350), TX(5351), TX(5352)}; invoke(t89314, NM(1062), SITE(58059), t89315, uint32_t(7)); }); }), TX(5353), Value(1.4)}; invoke(t89312, NM(278), SITE(58060), t89313, uint32_t(5)); }); });
(void)({ const Value t89316 = p_43983; ({ const Value t89317[] = {row({-142.0, -40.0, -124.0, -67.0, 124.0, -67.0, 142.0, -40.0, 142.0, 70.0, 133.0, 81.0, -133.0, 81.0, -142.0, 70.0}), listed({Value(20.0), Value(24.0), Value(24.0), Value(20.0), Value(8.0), Value(8.0), Value(8.0), Value(8.0)}), TX(5354), TX(5355), Value(1.0)}; invoke(t89316, NM(278), SITE(58061), t89317, uint32_t(5)); }); });
for (Walk t89318(listed({Value((-1.0)), Value(1.0)})); t89318.next();) { Value m3_43988 = t89318.now();
{
(void)({ const Value t89319 = p_43983; ({ const Value t89320[] = {Value(((num(m3_43988) * 108.0) - 27.0)), Value((-46.0)), Value(54.0), Value(106.0), Value(7.0), TX(5356), TX(5357), Value(1.0)}; invoke(t89319, NM(82), SITE(58062), t89320, uint32_t(8)); }); });
{ double i_43989 = 0.0;
for (; (i_43989 < 3.0); (i_43989 = (i_43989 + 1.0))) {
{
double Y_43990 = ((-30.0) + (i_43989 * 37.0));
(void)({ const Value t89322 = p_43983; ({ const Value t89323[] = {Value(((num(m3_43988) * 141.0) - 6.0)), Value((Y_43990 - 11.0)), Value(12.0), Value(22.0), Value(4.0), ({ const Value t89324 = p_43983; ({ const Value t89325[] = {Value(((num(m3_43988) * 141.0) - 6.0)), Value(0.0), Value(((num(m3_43988) * 141.0) + 6.0)), Value(0.0), TX(5358), TX(5359), TX(4230)}; invoke(t89324, NM(1062), SITE(58063), t89325, uint32_t(7)); }); }), TX(5360), Value(0.8)}; invoke(t89322, NM(82), SITE(58064), t89323, uint32_t(8)); }); });
(void)({ const Value t89326 = p_43983; ({ const Value t89327[] = {Value((num(m3_43988) * 141.0)), Value(Y_43990), Value(5.4), TX(245)}; invoke(t89326, NM(231), SITE(58065), t89327, uint32_t(4)); }); });
(void)({ const Value t89328 = p_43983; ({ const Value t89329[] = {Value((num(m3_43988) * 141.0)), Value(Y_43990), Value(4.6), Value(1.0), TX(5361)}; invoke(t89328, NM(47), SITE(58066), t89329, uint32_t(5)); }); });
(void)({ const Value t89330 = p_43983; ({ const Value t89331[] = {TX(5359), Value(1.1), Value((num(m3_43988) * 141.0)), Value(Y_43990), Value(((num(m3_43988) * 141.0) + 2.0)), Value((Y_43990 - 3.6))}; invoke(t89330, NM(48), SITE(58067), t89331, uint32_t(6)); }); });
}
} }
}
}
(void)({ const Value t89332 = p_43983; ({ const Value t89333[] = {Value(0.0), Value((-2.0)), Value(97.0), TX(245)}; invoke(t89332, NM(231), SITE(58068), t89333, uint32_t(4)); }); });
{ double i_43991 = 0.0;
for (; (i_43991 < 150.0); (i_43991 = (i_43991 + 1.0))) {
{
double a2_43992 = ((i_43991 * num(TAU87_43694)) / 150.0); double c2_43993 = std::cos(a2_43992); double s2_43994 = std::sin(a2_43992);
(void)({ const Value t89335 = p_43983; ({ const Value t89336[] = {(truthy(Jmod(i_43991, 2.0)) ? TX(5362) : TX(5325)), Value(1.6), Value((c2_43993 * 92.0)), Value(((-2.0) + (s2_43994 * 92.0))), Value((c2_43993 * 96.4)), Value(((-2.0) + (s2_43994 * 96.4)))}; invoke(t89335, NM(48), SITE(58069), t89336, uint32_t(6)); }); });
}
} }
(void)({ const Value t89337 = p_43983; ({ const Value t89338[] = {Value(0.0), Value((-2.0)), Value(91.0), Value(1.2), TX(5363)}; invoke(t89337, NM(47), SITE(58070), t89338, uint32_t(5)); }); });
(void)({ const Value t89339 = p_43983; ({ const Value t89340[] = {Value(0.0), Value((-2.0)), Value(90.0), (truthy(get(x_43986, NM(42), SITE(58072))) ? ({ const Value t89341 = p_43983; ({ const Value t89342[] = {Value(0.0), Value((-92.0)), Value(0.0), Value(88.0), TX(5168), TX(5364)}; invoke(t89341, NM(1062), SITE(58071), t89342, uint32_t(6)); }); }) : TX(5365))}; invoke(t89339, NM(231), SITE(58073), t89340, uint32_t(4)); }); });
(void)({ const Value t89343 = p_43983; ({ const Value t89344[] = {Value(0.0), Value((-2.0)), Value(82.0), TX(376), TX(5366)}; invoke(t89343, NM(683), SITE(58074), t89344, uint32_t(5)); }); });
(void)({ const Value t89345 = p_43983; ({ const Value t89346[] = {S37_43984, get(S37_43984, NM(1097), SITE(58075)), get(S37_43984, NM(288), SITE(58076)), Value(78.0), Value(3.4), TX(5367)}; invoke(t89345, NM(901), SITE(58077), t89346, uint32_t(6)); }); });
(void)({ const Value t89347 = p_43983; ({ const Value t89348[] = {S37_43984, Value(79.0), made(SHAPE(1111), {listed({Value(10.0), Value(6.0), Value(0.0)}), listed({Value(2.4), Value(1.2), Value(0.0)}), listed({W8_43987, TX(5368), W8_43987}), TX(5369)})}; invoke(t89347, NM(2508), SITE(58078), t89348, uint32_t(3)); }); });
(void)({ const Value t89349 = p_43983; ({ const Value t89350[] = {S37_43984, Value(60.0), Value(10.6), W8_43987, made(SHAPE(1126), {made(SHAPE(1085), {Value(0.8), Value(0.17), Value(0.35)}), TX(5289), Value(1000.0)})}; invoke(t89349, NM(2509), SITE(58079), t89350, uint32_t(5)); }); });
(void)({ const Value t89351 = p_43983; ({ const Value t89352[] = {TX(5173), Value(0.0), Value(21.0), Value(8.0), TX(5370), made(SHAPE(1127), {Value(700.0)})}; invoke(t89351, NM(596), SITE(58080), t89352, uint32_t(6)); }); });
(void)({ const Value t89353 = p_43983; ({ const Value t89354[] = {add(TX(5175), get(S37_43984, NM(2510), SITE(58081))), Value(0.0), Value(30.0), Value(6.6), TX(5368), made(SHAPE(108), {Value(5.4)})}; invoke(t89353, NM(596), SITE(58082), t89354, uint32_t(6)); }); });
return undefined;
}
// function 1782
Value w6311(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_44078 = c.fn->held_()[0]; const Value N8_44083 = c.fn->held_()[1];  Value f3_44087 = c[0]; Value i_44088 = c[1]; 
return ({ const Value t89649 = p_44078; ({ const Value t89650[] = {element(element(get(self, NM(1154), SITE(58255)), i_44088), 0.0), element(element(get(self, NM(1154), SITE(58256)), i_44088), 1.0), Value(20.0), Value((-62.0)), Value(62.0), f3_44087, N8_44083}; invoke(t89649, NM(2513), SITE(58257), t89650, uint32_t(7)); }); });
}
// max 1968
Value w6327(const Call& c) { (void)c;      
return Value(7000.0);
}
// max 2283
Value w6353(const Call& c) { (void)c;      
return Value(10000.0);
}
// function 2560
Value w6376(const Call& c) { (void)c;   const Value p_44559 = c.fn->held_()[0]; const Value v_44562 = c.fn->held_()[1]; const Value on13_44566 = c.fn->held_()[2];  const Value t90826 = listOf(c[0]); Value x_44567 = element(t90826, 0.0); Value y_44568 = element(t90826, 1.0); Value c2_44569 = element(t90826, 2.0); Value i_44570 = c[1]; 
(void)({ const Value t90827 = p_44559; ({ const Value t90828[] = {x_44567, y_44568, Value(7.4), TX(4527)}; invoke(t90827, NM(231), SITE(58946), t90828, uint32_t(4)); }); });
(void)({ const Value t90829 = p_44559; ({ const Value t90830[] = {x_44567, y_44568, Value(6.0), c2_44569, ({ const Value t90831 = get(v_44562, NM(210), SITE(58947)); truthy(t90831) ? t90831 : element(on13_44566, i_44570); }), TX(5625)}; invoke(t90829, NM(257), SITE(58948), t90830, uint32_t(6)); }); });
return undefined;
}
// back 3100
Value w6430(const Call& c) { (void)c; Value self = c.self;  const Value clk2_43684 = c.fn->held_()[0]; const Value figured_43714 = c.fn->held_()[1]; const Value U2_43695 = c.fn->held_()[2];  Value p_44928 = c[0]; Value S37_44929 = c[1]; Value D9_44930 = c[2]; 
Value W8_44931 = TX(5741); Value st4_44932 = made(SHAPE(1085), {Value(0.98), Value(0.13), Value(0.45)});
(void)({ const Value t91627 = p_44928; ({ const Value t91628[] = {row({-174.0, 70.0, -170.0, 4.0, -136.0, -58.0, -70.0, -78.0, 70.0, -78.0, 136.0, -58.0, 170.0, 4.0, 174.0, 70.0, 160.0, 86.0, -160.0, 86.0}), row({12.0, 40.0, 50.0, 60.0, 60.0, 50.0, 40.0, 12.0, 12.0, 12.0}), ({ const Value t91629 = p_44928; ({ const Value t91630[] = {Value(0.0), Value((-78.0)), Value(0.0), Value(86.0), TX(5545), TX(5742), TX(245)}; invoke(t91629, NM(1062), SITE(59399), t91630, uint32_t(7)); }); }), TX(5185), Value(1.4)}; invoke(t91627, NM(278), SITE(59400), t91628, uint32_t(5)); }); });
(void)({ const Value t91631 = p_44928; ({ const Value t91632[] = {row({-166.0, 66.0, -161.0, 6.0, -130.0, -50.0, -68.0, -69.0, 68.0, -69.0, 130.0, -50.0, 161.0, 6.0, 166.0, 66.0, 154.0, 76.0, -154.0, 76.0}), row({10.0, 36.0, 46.0, 56.0, 56.0, 46.0, 36.0, 10.0, 9.0, 9.0}), TX(5413), TX(5158), Value(1.2)}; invoke(t91631, NM(278), SITE(59401), t91632, uint32_t(5)); }); });
Value top2_44933 = f6258(Value(240.0), U2_43695); double every_44934 = (less(top2_44933, Value(180.0), 1) ? 40.0 : 20.0);
{ double k_44935 = 0.0;
for (; ({ double t91634 = k_44935; (t91634 <= (num(top2_44933) / 2.0)); }); (k_44935 = (k_44935 + 1.0))) {
if (truthy(Jmod(k_44935, 5.0))) {
{
Value a2_44936 = ({ const Value t91635[] = {Value(((-110.0) + ((440.0 * k_44935) / num(top2_44933))))}; call(clk2_43684, undefined, t91635, uint32_t(1)); }); double c2_44937 = std::cos(num(a2_44936)); double s2_44938 = std::sin(num(a2_44936));
(void)({ const Value t91636 = p_44928; ({ const Value t91637[] = {TX(5743), Value(0.7), Value(((-62.0) + (c2_44937 * 57.0))), Value((14.0 + (s2_44938 * 57.0))), Value(((-62.0) + (c2_44937 * 53.0))), Value((14.0 + (s2_44938 * 53.0)))}; invoke(t91636, NM(48), SITE(59402), t91637, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t91638[] = {p_44928, Value((-62.0)), Value(14.0), Value(57.0), Value(240.0), made(SHAPE(1148), {Value((-110.0)), Value(110.0), Value(6.4), st4_44932, Value(every_44934), listed({Value(0.15), Value(0.09)}), listed({Value(2.2), Value(1.6)}), Value(0.7), Value(0.36)})}; call(figured_43714, undefined, t91638, uint32_t(6)); });
(void)({ const Value t91639 = p_44928; ({ const Value t91640[] = {get(U2_43695, NM(115), SITE(59403)), Value((-62.0)), Value((-7.0)), Value(6.4), W8_44931}; invoke(t91639, NM(596), SITE(59404), t91640, uint32_t(5)); }); });
{ double r_44939 = 0.0;
for (; ({ double t91642 = r_44939; less(Value(t91642), get(S37_44929, NM(288), SITE(59405)), 2); }); (void)(r_44939 = (r_44939 + 100.0))) {
if (truthy(Jmod(r_44939, 500.0))) {
{
Value a2_44940 = ({ const Value t91643 = p_44928; ({ const Value t91644[] = {S37_44929, Value(r_44939)}; invoke(t91643, NM(1385), SITE(59406), t91644, uint32_t(2)); }); }); double c2_44941 = std::cos(num(a2_44940)); double s2_44942 = std::sin(num(a2_44940));
(void)({ const Value t91645 = p_44928; ({ const Value t91646[] = {TX(5743), Value(0.7), Value((62.0 + (c2_44941 * 57.0))), Value((14.0 + (s2_44942 * 57.0))), Value((62.0 + (c2_44941 * 53.0))), Value((14.0 + (s2_44942 * 53.0)))}; invoke(t91645, NM(48), SITE(59407), t91646, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t91647 = p_44928; ({ const Value t91648[] = {S37_44929, Value(57.0), made(SHAPE(1114), {listed({Value(8.5), Value(5.2), Value(0.0)}), listed({Value(2.2), Value(1.6), Value(0.0)}), listed({W8_44931, W8_44931, W8_44931})})}; invoke(t91647, NM(2508), SITE(59408), t91648, uint32_t(3)); }); });
(void)({ const Value t91649 = p_44928; ({ const Value t91650[] = {S37_44929, get(S37_44929, NM(1097), SITE(59409)), get(S37_44929, NM(288), SITE(59410)), Value(47.6), Value(2.2), TX(5744)}; invoke(t91649, NM(901), SITE(59411), t91650, uint32_t(6)); }); });
(void)({ const Value t91651 = p_44928; ({ const Value t91652[] = {S37_44929, Value(40.0), Value(8.4), W8_44931, made(SHAPE(1125), {st4_44932})}; invoke(t91651, NM(2509), SITE(59412), t91652, uint32_t(5)); }); });
(void)({ const Value t91653 = p_44928; ({ const Value t91654[] = {add(add(TX(5175), get(S37_44929, NM(2510), SITE(59413))), TX(2674)), Value(62.0), Value((-7.0)), Value(6.0), W8_44931, made(SHAPE(1115), {Value(46.0)})}; invoke(t91653, NM(596), SITE(59414), t91654, uint32_t(6)); }); });
(void)({ const Value t91655 = get(self, NM(1154), SITE(59415)); ({ const Value t91656[] = {Value(function(w6431, "", 2, {clk2_43684, p_44928, W8_44931, st4_44932}, 2))}; invoke(t91655, NM(21), SITE(59416), t91656, uint32_t(1)); }); });
return undefined;
}
// live 5122
Value w6582(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_45779 = c[0]; Value S37_45780 = c[1]; Value D9_45781 = c[2]; Value v_45782 = c[3]; 
Value f3_45783 = ({ const Value t93682[] = {Value(({ Value t93683 = get(v_45782, NM(0), SITE(60714)); (num(t93683) / num(get(S37_45780, NM(288), SITE(60715)))); }))}; call(G.clamp2_96, undefined, t93682, uint32_t(1)); }); double R3_45784 = ({ Value t93684 = get(S37_45780, NM(1097), SITE(60716)); (num(t93684) / num(get(S37_45780, NM(288), SITE(60717)))); }); Value t_45785 = get(v_45782, NM(122), SITE(60718));
(void)({ const Value t93685 = self; ({ const Value t93686[] = {p_45779, Value(0.0), Value(Jmin(num(f3_45783), R3_45784)), (truthy(get(v_45782, NM(1275), SITE(60719))) ? TX(5990) : TX(265))}; invoke(t93685, NM(568), SITE(60720), t93686, uint32_t(4)); }); });
if (less(f3_45783, Value(R3_45784), 1)) {
(void)({ const Value t93687 = self; ({ const Value t93688[] = {p_45779, Value(R3_45784), f3_45783, TX(5991)}; invoke(t93687, NM(568), SITE(60721), t93688, uint32_t(4)); }); });
}
(void)({ const Value t93689[] = {p_45779, get(v_45782, NM(899), SITE(60722)), Value(17.0), Value(14.0), Value(50.0), TX(265), Value(74.0), made(SHAPE(1169), {TX(9), Value(700.0), Value(1.0)})}; call(G.num2_133, undefined, t93689, uint32_t(8)); });
(void)({ const Value t93690 = p_45779; ({ const Value t93691[] = {get(v_45782, NM(2516), SITE(60723)), Value(27.0), Value(28.0), Value(9.5), TX(5987), made(SHAPE(1170), {TX(12), Value(1.0), Value(27.0)})}; invoke(t93690, NM(37), SITE(60724), t93691, uint32_t(6)); }); });
(void)({ const Value t93692 = p_45779; ({ const Value t93693[] = {Value(58.0), Value((-11.0)), Value(44.0), Value(47.0), Value(4.0), ({ const Value t93694 = v_45782; ({ const Value t93695[] = {TX(5992), TX(5993)}; invoke(t93694, NM(239), SITE(60725), t93695, uint32_t(2)); }); })}; invoke(t93692, NM(82), SITE(60726), t93693, uint32_t(6)); }); });
(void)({ const Value t93696 = p_45779; ({ const Value t93697[] = {get(v_45782, NM(35), SITE(60727)), Value(80.0), Value(13.5), Value(42.0), TX(265), made(SHAPE(1171), {Value(700.0), Value(1.0), Value(38.0)})}; invoke(t93696, NM(37), SITE(60728), t93697, uint32_t(6)); }); });
Value s2_45786 = ({ const Value t93698[] = {Value((std::fabs(num(({ const Value t93699 = get(t_45785, NM(1993), SITE(60729)); truthy(t93699) ? t93699 : Value(0.0); }))) / 0.3))}; call(G.clamp2_96, undefined, t93698, uint32_t(1)); });
(void)({ const Value t93700 = p_45779; ({ const Value t93701[] = {Value((-74.0)), Value(49.0), Value((68.0 * (1.0 - num(s2_45786)))), Value(7.0), (less(s2_45786, Value(0.66), 1) ? TX(5991) : (less(s2_45786, Value(0.4), 1) ? TX(5994) : TX(5995)))}; invoke(t93700, NM(214), SITE(60730), t93701, uint32_t(5)); }); });
(void)({ const Value t93702 = p_45779; ({ const Value t93703[] = {Value(32.0), Value(49.0), Value((72.0 * num(({ const Value t93704[] = {({ const Value t93705 = get(t_45785, NM(547), SITE(60731)); truthy(t93705) ? t93705 : Value(0.0); })}; call(G.clamp2_96, undefined, t93704, uint32_t(1)); })))), Value(7.0), TX(5996)}; invoke(t93702, NM(214), SITE(60732), t93703, uint32_t(5)); }); });
(void)({ const Value t93706 = p_45779; ({ const Value t93707[] = {Value(0.0), Value((-77.5)), Value(4.6), TX(265), get(v_45782, NM(242), SITE(60733)), TX(5841)}; invoke(t93706, NM(257), SITE(60734), t93707, uint32_t(6)); }); });
for (Walk t93708(listed({listed({Value((-129.0)), Value((-34.0)), TX(5982), Value(equal(get(v_45782, NM(35), SITE(60735)), TX(17)))}), listed({Value((-129.0)), Value((-8.0)), TX(5994), get(t_45785, NM(2540), SITE(60736))}), listed({Value((-129.0)), Value(18.0), TX(5994), get(t_45785, NM(2399), SITE(60737))}), listed({Value(129.0), Value((-34.0)), TX(5981), Value(less(get(t_45785, NM(2480), SITE(60738)), Value(0.7), 0))}), listed({Value(129.0), Value((-8.0)), TX(5981), Value(less(get(t_45785, NM(2514), SITE(60739)), Value(108.0), 1))}), listed({Value(129.0), Value(18.0), TX(5994), Value(less(get(t_45785, NM(2379), SITE(60740)), Value(1.5), 0))})})); t93708.next();) { const Value t93709 = listOf(t93708.now()); Value px3_45787 = element(t93709, 0.0); Value py2_45788 = element(t93709, 1.0); Value c2_45789 = element(t93709, 2.0); Value on13_45790 = element(t93709, 3.0);
(void)({ const Value t93710 = p_45779; ({ const Value t93711[] = {px3_45787, py2_45788, Value(5.0), (truthy(({ const Value t93713 = get(v_45782, NM(101), SITE(60741)); !truthy(t93713) ? t93713 : ({ const Value t93712 = on13_45790; truthy(t93712) ? t93712 : get(v_45782, NM(210), SITE(60742)); }); })) ? c2_45789 : TX(5997))}; invoke(t93710, NM(231), SITE(60743), t93711, uint32_t(4)); }); });
}
return undefined;
}
// back 5326
Value w6599(const Call& c) { Globals& G = *now_; (void)c;     Value p_45866 = c[0]; Value S37_45867 = c[1]; 
Value x_45868 = get(p_45866, NM(7), SITE(60908));
Box* s2_45869 = box(Value(9.0));
Value edge5_45871 = Value(array());

(void)f6601((-108.0), (-92.0), 104.0, (-96.0), 14.0, edge5_45871, s2_45869);
(void)f6601(104.0, (-96.0), 111.0, 88.0, 13.0, edge5_45871, s2_45869);
(void)f6601(111.0, 88.0, (-104.0), 95.0, 15.0, edge5_45871, s2_45869);
(void)f6601((-104.0), 95.0, (-108.0), (-92.0), 12.0, edge5_45871, s2_45869);
(void)({ const Value t93988 = p_45866; ({ const Value t93989[] = {({ const Value t93990 = edge5_45871; ({ const Value t93991[] = {Value(function(w6602, "", 2, {}, 2))}; invoke(t93990, NM(16), SITE(60909), t93991, uint32_t(1)); }); }), Value(0.0), TX(6047)}; invoke(t93988, NM(278), SITE(60910), t93989, uint32_t(3)); }); });
(void)({ const Value t93992 = p_45866; ({ const Value t93993[] = {edge5_45871, Value(0.0), TX(6048)}; invoke(t93992, NM(278), SITE(60911), t93993, uint32_t(3)); }); });
(void)({ const Value t93994 = x_45868; invoke(t93994, NM(31), SITE(60912), nullptr, uint32_t(0)); });
(void)({ const Value t93995 = x_45868; invoke(t93995, NM(290), SITE(60913), nullptr, uint32_t(0)); });
{ double i_45883 = (-100.0);
for (; (i_45883 < 100.0); (void)(i_45883 = (i_45883 + 7.0))) {
(void)({ const Value t93997 = p_45866; ({ const Value t93998[] = {TX(6049), Value(1.6), Value((-115.0)), Value(i_45883), Value(115.0), Value((i_45883 + 2.0))}; invoke(t93997, NM(48), SITE(60914), t93998, uint32_t(6)); }); });
} }
(void)({ const Value t93999 = p_45866; ({ const Value t94000[] = {Value((-60.0)), Value(60.0), Value(90.0), Value(34.0), Value(0.0), TX(6050)}; invoke(t93999, NM(82), SITE(60915), t94000, uint32_t(6)); }); });
(void)({ const Value t94001 = x_45868; invoke(t94001, NM(38), SITE(60916), nullptr, uint32_t(0)); });
for (Walk t94002(listed({listed({Value((-96.0)), Value((-82.0)), Value((-0.7))}), listed({Value(96.0), Value((-84.0)), Value(0.75)})})); t94002.next();) { const Value t94003 = listOf(t94002.now()); Value a2_45884 = element(t94003, 0.0); Value b_45885 = element(t94003, 1.0); Value r_45886 = element(t94003, 2.0);
{
(void)({ const Value t94004 = x_45868; invoke(t94004, NM(31), SITE(60917), nullptr, uint32_t(0)); });
(void)({ const Value t94005 = x_45868; ({ const Value t94006[] = {a2_45884, b_45885}; invoke(t94005, NM(180), SITE(60918), t94006, uint32_t(2)); }); });
(void)({ const Value t94007 = x_45868; ({ const Value t94008[] = {r_45886}; invoke(t94007, NM(556), SITE(60919), t94008, uint32_t(1)); }); });
(void)({ const Value t94009 = p_45866; ({ const Value t94010[] = {Value((-22.0)), Value((-8.0)), Value(44.0), Value(16.0), Value(0.0), TX(6051), TX(6052), Value(0.8)}; invoke(t94009, NM(82), SITE(60920), t94010, uint32_t(8)); }); });
(void)({ const Value t94011 = x_45868; invoke(t94011, NM(38), SITE(60921), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t94012 = TX(82); set(x_45868, NM(157), t94012, SITE(60922)); t94012; });
(void)({ const Value t94013 = p_45866; ({ const Value t94014[] = {Value((-2.0)), Value((-8.0)), Value(77.0), Value(2.0), TX(3860), ({ const Value t94015 = p_45866; ({ const Value t94016[] = {S37_45867, Value(0.0)}; invoke(t94015, NM(1385), SITE(60923), t94016, uint32_t(2)); }); }), ({ const Value t94017 = p_45866; ({ const Value t94018[] = {S37_45867, get(S37_45867, NM(288), SITE(60924))}; invoke(t94017, NM(1385), SITE(60925), t94018, uint32_t(2)); }); })}; invoke(t94013, NM(47), SITE(60926), t94014, uint32_t(7)); }); });
(void)({ const Value t94019 = TX(666); set(x_45868, NM(157), t94019, SITE(60927)); t94019; });
(void)({ const Value t94020 = p_45866; ({ const Value t94021[] = {S37_45867, Value(76.0), made(SHAPE(1153), {Value(2.0), Value(1.0), listed({Value(12.0), Value(7.0), Value(0.0)}), listed({Value(3.6), Value(2.4), Value(0.0)}), listed({TX(6053), TX(6053), Value(0.0)}), TX(6054)})}; invoke(t94020, NM(2508), SITE(60928), t94021, uint32_t(3)); }); });
(void)({ const Value t94022 = p_45866; ({ const Value t94023[] = {S37_45867, Value(53.0), Value(17.0), TX(6053), made(SHAPE(1112), {made(SHAPE(1177), {Value(0.62), Value(0.13), Value(0.9), TX(82), Value(0.07)}), TX(6054)})}; invoke(t94022, NM(2509), SITE(60929), t94023, uint32_t(5)); }); });
(void)({ const Value t94024 = TX(6054); set(x_45868, NM(158), t94024, SITE(60930)); t94024; });
(void)({ const double t94025 = 2.4; set(x_45868, NM(162), Value(t94025), SITE(60931)); t94025; });
(void)({ const Value t94026 = x_45868; invoke(t94026, NM(159), SITE(60932), nullptr, uint32_t(0)); });
Value A3_45873 = ({ const Value t94027 = p_45866; ({ const Value t94028[] = {S37_45867, get(S37_45867, NM(1097), SITE(60933))}; invoke(t94027, NM(1385), SITE(60934), t94028, uint32_t(2)); }); }); Value Z6_45874 = ({ const Value t94029 = p_45866; ({ const Value t94030[] = {S37_45867, get(S37_45867, NM(288), SITE(60935))}; invoke(t94029, NM(1385), SITE(60936), t94030, uint32_t(2)); }); });
{ double i_45887 = 0.0;
for (; (i_45887 <= 22.0); (i_45887 = (i_45887 + 1.0))) {
{
Value q2_45888 = ({ const Value t94032[] = {A3_45873, Z6_45874, Value((i_45887 / 22.0))}; call(G.mix_98, undefined, t94032, uint32_t(3)); }); double k_45889 = (truthy(double(i32(i_45887) & i32(1.0))) ? 88.0 : 78.0);
(void)({ const Value t94033 = x_45868; ({ const Value t94034[] = {Value(((-2.0) + (std::cos(num(q2_45888)) * k_45889))), Value(((-8.0) + (std::sin(num(q2_45888)) * k_45889)))}; invoke(t94033, NM(165), SITE(60937), t94034, uint32_t(2)); }); });
}
} }
(void)({ const Value t94035 = x_45868; invoke(t94035, NM(163), SITE(60938), nullptr, uint32_t(0)); });
(void)({ const Value t94036 = p_45866; ({ const Value t94037[] = {add(TX(6055), get(S37_45867, NM(2510), SITE(60939))), Value((-2.0)), Value(34.0), Value(10.5), TX(6056), made(SHAPE(1155), {TX(4623), Value(700.0), Value(62.0)})}; invoke(t94036, NM(37), SITE(60940), t94037, uint32_t(6)); }); });
for (Walk t94038(listed({listed({Value((-44.0)), Value(72.0), Value(40.0), Value(40.0), Value((-0.05)), TX(6057)}), listed({Value(28.0), Value(73.0), Value(78.0), Value(38.0), Value(0.035), TX(6058)})})); t94038.next();) { const Value t94039 = listOf(t94038.now()); Value a2_45890 = element(t94039, 0.0); Value b_45891 = element(t94039, 1.0); Value w_45892 = element(t94039, 2.0); Value h4_45893 = element(t94039, 3.0); Value r_45894 = element(t94039, 4.0); Value c2_45895 = element(t94039, 5.0);
{
(void)({ const Value t94040 = x_45868; invoke(t94040, NM(31), SITE(60941), nullptr, uint32_t(0)); });
(void)({ const Value t94041 = x_45868; ({ const Value t94042[] = {a2_45890, b_45891}; invoke(t94041, NM(180), SITE(60942), t94042, uint32_t(2)); }); });
(void)({ const Value t94043 = x_45868; ({ const Value t94044[] = {r_45894}; invoke(t94043, NM(556), SITE(60943), t94044, uint32_t(1)); }); });
(void)({ const Value t94045 = p_45866; ({ const Value t94046[] = {Value((((-num(w_45892)) / 2.0) + 1.5)), Value((((-num(h4_45893)) / 2.0) + 2.5)), w_45892, h4_45893, Value(0.0), TX(6059)}; invoke(t94045, NM(82), SITE(60944), t94046, uint32_t(6)); }); });
(void)({ const Value t94047 = p_45866; ({ const Value t94048[] = {Value(((-num(w_45892)) / 2.0)), Value(((-num(h4_45893)) / 2.0)), w_45892, h4_45893, Value(0.0), c2_45895}; invoke(t94047, NM(82), SITE(60945), t94048, uint32_t(6)); }); });
(void)({ const Value t94049 = x_45868; invoke(t94049, NM(38), SITE(60946), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t94050 = p_45866; ({ const Value t94051[] = {TX(6060), Value(2.0), Value(111.0), Value((-60.0)), Value(96.0), Value((-52.0)), Value(88.0), Value((-62.0)), Value(82.0), Value((-66.0))}; invoke(t94050, NM(48), SITE(60947), t94051, uint32_t(10)); }); });
(void)({ const Value t94052 = p_45866; ({ const Value t94053[] = {Value(76.0), Value((-73.0)), Value(8.0), Value(11.0), Value(1.0), TX(6060)}; invoke(t94052, NM(82), SITE(60948), t94053, uint32_t(6)); }); });
return undefined;
}
// back 5831
Value w6643(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_46104 = c[0]; Value S37_46105 = c[1]; Value D9_46106 = c[2]; 
(void)({ const Value t94697 = p_46104; ({ const Value t94698[] = {Value((-60.0)), Value((-34.0)), Value(120.0), Value(104.0), Value(10.0), TX(1710), TX(5523), Value(1.2)}; invoke(t94697, NM(82), SITE(61357), t94698, uint32_t(8)); }); });
for (Walk t94699(listed({Value((-1.0)), Value(1.0)})); t94699.next();) { Value m3_46110 = t94699.now();
{
(void)({ const Value t94700 = p_46104; ({ const Value t94701[] = {Value((num(m3_46110) * 78.0)), Value(0.0), Value(81.0), TX(5523)}; invoke(t94700, NM(231), SITE(61358), t94701, uint32_t(4)); }); });
(void)({ const Value t94702 = p_46104; ({ const Value t94703[] = {Value((num(m3_46110) * 78.0)), Value(0.0), Value(79.6), ({ const Value t94704 = p_46104; ({ const Value t94705[] = {Value(0.0), Value((-80.0)), Value(0.0), Value(80.0), TX(5192), TX(5624), TX(6176)}; invoke(t94704, NM(1062), SITE(61359), t94705, uint32_t(7)); }); })}; invoke(t94702, NM(231), SITE(61360), t94703, uint32_t(4)); }); });
(void)({ const Value t94706 = p_46104; ({ const Value t94707[] = {Value((num(m3_46110) * 78.0)), Value(0.6), Value(75.0), Value(1.0), TX(6177)}; invoke(t94706, NM(47), SITE(61361), t94707, uint32_t(5)); }); });
(void)({ const Value t94708 = p_46104; ({ const Value t94709[] = {Value((num(m3_46110) * 78.0)), Value(0.0), Value(69.0), TX(5158)}; invoke(t94708, NM(231), SITE(61362), t94709, uint32_t(4)); }); });
(void)({ const Value t94710 = p_46104; ({ const Value t94711[] = {Value((num(m3_46110) * 78.0)), Value(0.0), Value(67.0), TX(6178), TX(5157)}; invoke(t94710, NM(683), SITE(61363), t94711, uint32_t(5)); }); });
}
}
(void)({ const Value t94712 = p_46104; ({ const Value t94713[] = {Value((-15.0)), Value(28.0), Value(30.0), Value(34.0), Value(4.0), TX(5158), TX(6179), Value(1.2)}; invoke(t94712, NM(82), SITE(61364), t94713, uint32_t(8)); }); });
(void)({ const Value t94714 = p_46104; ({ const Value t94715[] = {S37_46105, Value(65.0), made(SHAPE(1153), {Value(2.0), Value(1.0), listed({Value(10.0), Value(6.0), Value(0.0)}), listed({Value(3.0), Value(1.6), Value(0.0)}), listed({TX(6180), TX(6180), Value(0.0)}), TX(6174)})}; invoke(t94714, NM(2508), SITE(61365), t94715, uint32_t(3)); }); });
(void)({ const Value t94716 = p_46104; ({ const Value t94717[] = {S37_46105, get(S37_46105, NM(1097), SITE(61366)), get(S37_46105, NM(288), SITE(61367)), Value(64.0), Value(5.0), TX(6174)}; invoke(t94716, NM(901), SITE(61368), t94717, uint32_t(6)); }); });
(void)({ const Value t94718 = p_46104; ({ const Value t94719[] = {S37_46105, Value(44.0), Value(13.0), TX(6180), made(SHAPE(1112), {G.TALL_124, TX(6181)})}; invoke(t94718, NM(2509), SITE(61369), t94719, uint32_t(5)); }); });
(void)({ const Value t94720 = p_46104; ({ const Value t94721[] = {add(TX(5290), get(S37_46105, NM(2510), SITE(61370))), Value((-78.0)), Value(26.0), Value(7.6), TX(6182)}; invoke(t94720, NM(596), SITE(61371), t94721, uint32_t(5)); }); });
double top2_46107 = ({ Value t94722 = get(get(D9_46106, NM(930), SITE(61372)), NM(2310), SITE(61373)); (num(t94722) * num(get(G.U_21, NM(135), SITE(61374)))); }); Value st4_46108 = ({ const Value t94725 = ({ const Value t94723 = listed({Value(20.0), Value(40.0), Value(50.0), Value(100.0)}); ({ const Value t94724[] = {Value(function(w6644, "", 1, {Value(top2_46107)}, 2))}; invoke(t94723, NM(355), SITE(61375), t94724, uint32_t(1)); }); }); truthy(t94725) ? t94725 : Value(200.0); }); Value V3_46109 = made(SHAPE(1178), {Value(78.0), Value(0.0), Value((-130.0)), Value(130.0), Value((std::ceil((top2_46107 / num(st4_46108))) * num(st4_46108))), st4_46108, Value(1.0), Value(1000000000.0)});
(void)({ const Value t94726 = V3_46109; set(self, NM(2205), t94726, SITE(61376)); t94726; });
(void)({ const Value t94727 = p_46104; ({ const Value t94728[] = {V3_46109, Value(65.0), made(SHAPE(1167), {Value(2.0), Value(1.0), listed({Value(10.0), Value(6.0), Value(0.0)}), listed({Value(3.0), Value(1.6), Value(0.0)}), listed({TX(6180), TX(6180), Value(0.0)})})}; invoke(t94727, NM(2508), SITE(61377), t94728, uint32_t(3)); }); });
(void)({ const Value t94729 = p_46104; ({ const Value t94730[] = {V3_46109, Value(45.0), Value(12.0), TX(6180), made(SHAPE(1125), {G.TALL_124})}; invoke(t94729, NM(2509), SITE(61378), t94730, uint32_t(5)); }); });
(void)({ const Value t94731 = p_46104; ({ const Value t94732[] = {Value(57.0), Value(21.0), Value(42.0), Value(19.0), Value(2.0), TX(5158), TX(6183)}; invoke(t94731, NM(82), SITE(61379), t94732, uint32_t(7)); }); });
return undefined;
}
// lights 6818
Value w6747(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_46595 = c[0]; Value L3_46596 = c[1]; Value kind3_46597 = c[2]; Value D9_46598 = c[3]; Value f3_46599 = c[4]; Value now4_46600 = c[5]; Value flash4_46601 = c[6]; Value on13_46602 = c[7]; 
Value R3_46603 = (truthy(get(self, NM(762), SITE(62573))) ? Value(({ double t96095 = (num(get(L3_46596, NM(770), SITE(62568))) / 2.0); Jmin(t96095, num(get(L3_46596, NM(345), SITE(62569)))); })) : (truthy(get(self, NM(276), SITE(62572))) ? get(L3_46596, NM(345), SITE(62570)) : Value((num(get(L3_46596, NM(345), SITE(62571))) - 52.0)))); Value cx_46604 = ({ Value t96101 = get(L3_46596, NM(1058), SITE(62574)); add(t96101, ({ const Value t96096[] = {Value((truthy(get(L3_46596, NM(2545), SITE(62581))) ? ({ Value t96100 = ({ Value t96099 = get(element(get(L3_46596, NM(2545), SITE(62575)), 0.0), NM(7), SITE(62576)); add(t96099, Value(({ Value t96098 = ({ const Value t96097 = get(get(self, NM(601), SITE(62577)), NM(7), SITE(62578)); truthy(t96097) ? t96097 : Value(0.0); }); (num(t96098) * num(get(L3_46596, NM(135), SITE(62579)))); }))); }); (num(t96100) - num(get(L3_46596, NM(1058), SITE(62580)))); }) : 0.0)), Value((-Jmax(0.0, (num(R3_46603) - 34.0)))), Value(Jmax(0.0, (num(R3_46603) - 34.0)))}; call(G.clamp2_96, undefined, t96096, uint32_t(3)); })); }); double W8_46605 = ({ double t96103 = Jmin(((num(R3_46603) - std::fabs((num(cx_46604) - num(get(L3_46596, NM(1058), SITE(62582)))))) * 2.0), 230.0); (t96103 - (truthy(({ const Value t96102 = get(self, NM(762), SITE(62583)); truthy(t96102) ? t96102 : get(self, NM(276), SITE(62584)); })) ? 12.0 : 0.0)); }); Value y_46606 = add(get(L3_46596, NM(13), SITE(62585)), Value(7.0));
if (!truthy(on13_46602)) {
{
(void)(f3_46599 = Value(0.0));
(void)(now4_46600 = Value(false));
}
}
Value bed3_46608 = Value(function(w6749, "bed3", 2, {x_46595, cx_46604, y_46606, self}, 2));
if (equal(kind3_46597, TX(1334))) {
{
(void)({ const Value t96104[] = {Value(8.0), Value(8.0)}; call(bed3_46608, undefined, t96104, uint32_t(2)); });
(void)f6748(cx_46604, 5.0, TX(5137), ({ const Value t96106 = ({ const Value t96105 = now4_46600; !truthy(t96105) ? t96105 : flash4_46601; }); truthy(t96106) ? t96106 : Value(less(f3_46599, Value(1.0), 3)); }), x_46595, y_46606);
return undefined;
}
}
if (equal(kind3_46597, TX(1966))) {
{
const Value t96108 = listOf(({ const Value t96107 = get(D9_46598, NM(72), SITE(62586)); truthy(t96107) ? t96107 : listed({TX(5137), Value(5.0)}); })); Value c2_46619 = element(t96108, 0.0); Value n4_46620 = element(t96108, 1.0); double g2_46621 = ({ double t96109 = (less(n4_46620, Value(6.0), 1) ? 14.0 : 20.0); Jmin(t96109, (W8_46605 / num(n4_46620))); });
(void)({ const Value t96110[] = {Value((((num(n4_46620) * g2_46621) / 2.0) + 1.0)), Value(7.0)}; call(bed3_46608, undefined, t96110, uint32_t(2)); });
{ double i_46622 = 0.0;
for (; less(Value(i_46622), n4_46620, 0); (i_46622 = (i_46622 + 1.0))) {
(void)({ Value t96114 = add(cx_46604, Value((({ double t96112 = i_46622; (t96112 - ((num(n4_46620) - 1.0) / 2.0)); }) * g2_46621))); f6748(t96114, Jmin(4.0, (g2_46621 * 0.31)), c2_46619, (truthy(now4_46600) ? flash4_46601 : Value(({ Value t96113 = f3_46599; less(t96113, Value(((i_46622 + 0.5) / num(n4_46620))), 1); }))), x_46595, y_46606); });
} }
return undefined;
}
}
if (equal(kind3_46597, TX(5019))) {
{
double n4_46623 = 13.0; double g2_46624 = Jmin(14.0, (W8_46605 / n4_46623));
(void)({ const Value t96115[] = {Value((((n4_46623 * g2_46624) / 2.0) + 1.0)), Value(7.0)}; call(bed3_46608, undefined, t96115, uint32_t(2)); });
{ double i_46625 = 0.0;
for (; (i_46625 < n4_46623); (i_46625 = (i_46625 + 1.0))) {
{
double e_46626 = (({ double t96117 = i_46625; Jmin(t96117, ((n4_46623 - 1.0) - i_46625)); }) / 6.0);
(void)({ Value t96118 = add(cx_46604, Value(((i_46625 - 6.0) * g2_46624))); Value t96119 = (truthy(now4_46600) ? TX(6338) : ((e_46626 < 0.34) ? TX(5875) : ((e_46626 < 0.67) ? TX(6339) : TX(5137)))); f6748(t96118, Jmin(3.6, (g2_46624 * 0.31)), t96119, (truthy(now4_46600) ? flash4_46601 : Value(less(f3_46599, Value(((e_46626 * 0.92) + 0.05)), 1))), x_46595, y_46606); });
}
} }
return undefined;
}
}
double n3_46609 = 15.0; double g_46610 = 3.0; double w_46611 = ((W8_46605 - (g_46610 * (n3_46609 - 1.0))) / n3_46609); double lit6_46612 = Jround((num(f3_46599) * n3_46609));
(void)({ const Value t96120[] = {Value(((W8_46605 / 2.0) + 5.0)), Value(7.0)}; call(bed3_46608, undefined, t96120, uint32_t(2)); });
{ double i_46627 = 0.0;
for (; (i_46627 < n3_46609); (i_46627 = (i_46627 + 1.0))) {
{
(void)({ const Value t96122 = (truthy(now4_46600) ? (truthy(flash4_46601) ? TX(6340) : get(G.C_30, NM(899), SITE(62587))) : ((i_46627 < lit6_46612) ? ((i_46627 < 6.0) ? get(G.C_30, NM(1865), SITE(62588)) : ((i_46627 < 11.0) ? get(G.C_30, NM(36), SITE(62589)) : get(G.C_30, NM(1097), SITE(62590)))) : TX(6341))); set(x_46595, NM(25), t96122, SITE(62591)); t96122; });
(void)({ const Value t96123 = x_46595; ({ const Value t96124[] = {Value(({ double t96125 = (num(cx_46604) - (W8_46605 / 2.0)); (t96125 + (i_46627 * (w_46611 + g_46610))); })), Value((num(y_46606) - 4.0)), Value(w_46611), Value(8.0)}; invoke(t96123, NM(44), SITE(62592), t96124, uint32_t(4)); }); });
}
} }
return undefined;
}
// on 7021
Value w6782(const Call& c) { Globals& G = *now_; (void)c;     Value p_46728 = c[0]; Value v_46729 = c[1]; Value t_46730 = c[2]; Value c2_46731 = c[3]; Value D9_46732 = c[4]; 
if (truthy(get(D9_46732, NM(94), SITE(62702)))) {
{
(void)({ const Value t96273 = p_46728; ({ const Value t96274[] = {get(v_46729, NM(899), SITE(62703)), Value(20.0), Value((-2.6)), Value(4.0), TX(5837), G.LEAN_163}; invoke(t96273, NM(2439), SITE(62704), t96274, uint32_t(6)); }); });
(void)({ const Value t96275 = p_46728; ({ const Value t96276[] = {get(G.U_21, NM(115), SITE(62705)), Value(20.0), Value(1.6), Value(1.15), TX(6350)}; invoke(t96275, NM(2553), SITE(62706), t96276, uint32_t(5)); }); });
(void)({ const Value t96277[] = {p_46728, v_46729, Value((-26.0)), Value((-4.0)), Value(10.0), TX(6351), TX(6349), Value(3.1)}; call(G.TEMPS_176, undefined, t96277, uint32_t(8)); });
(void)({ const Value t96278 = D9_46732; ({ const Value t96279[] = {p_46728, TX(6352), Value(20.0), Value(5.4), Value(1.25), TX(6350)}; invoke(t96278, NM(1034), SITE(62707), t96279, uint32_t(6)); }); });
return undefined;
}
}
double r_46733 = 9.2; double y_46734 = (-0.4); double q2_46736 = ({ Value t96280 = get(v_46729, NM(0), SITE(62708)); (num(t96280) / num(get(v_46729, NM(288), SITE(62709)))); });
(void)({ const Value t96281[] = {p_46728, Value(0.0), Value(y_46734), Value(7.9), Value(9.1), f6783(0.0), f6783(({ Value t96282 = get(v_46729, NM(1097), SITE(62710)); (num(t96282) / num(get(v_46729, NM(288), SITE(62711)))); })), TX(1549)}; call(G.wedge_177, undefined, t96281, uint32_t(8)); });
(void)({ const Value t96283[] = {p_46728, Value(0.0), Value(y_46734), Value(7.9), Value(9.1), f6783(({ Value t96284 = get(v_46729, NM(1097), SITE(62712)); (num(t96284) / num(get(v_46729, NM(288), SITE(62713)))); })), f6783(1.0), TX(6353)}; call(G.wedge_177, undefined, t96283, uint32_t(8)); });
if ((q2_46736 > 0.004)) {
(void)({ const Value t96285[] = {p_46728, Value(0.0), Value(y_46734), Value(7.9), Value(9.1), f6783(0.0), f6783(q2_46736), (({ Value t96286 = get(v_46729, NM(0), SITE(62714)); less(t96286, get(v_46729, NM(1097), SITE(62715)), 1); }) ? TX(5846) : TX(5849))}; call(G.wedge_177, undefined, t96285, uint32_t(8)); });
}
{ double i_46738 = 0.0;
for (; ({ double t96288 = i_46738; (t96288 <= (num(get(v_46729, NM(288), SITE(62716))) / 1000.0)); }); (i_46738 = (i_46738 + 1.0))) {
{
Value g_46739 = f6783(({ double t96289 = (i_46738 * 1000.0); (t96289 / num(get(v_46729, NM(288), SITE(62717)))); })); double C5_46740 = std::cos(num(g_46739)); double s2_46741 = std::sin(num(g_46739));
(void)({ const Value t96290 = p_46728; ({ const Value t96291[] = {TX(1513), Value(0.28), Value((C5_46740 * 7.8)), Value((y_46734 + (s2_46741 * 7.8))), Value((C5_46740 * 9.2)), Value((y_46734 + (s2_46741 * 9.2)))}; invoke(t96290, NM(48), SITE(62718), t96291, uint32_t(6)); }); });
(void)({ const Value t96292 = p_46728; ({ const Value t96293[] = {Value(i_46738), Value((C5_46740 * 6.7)), Value((y_46734 + (s2_46741 * 6.7))), Value(1.05), (({ double t96294 = (i_46738 * 1000.0); less(Value(t96294), get(v_46729, NM(1097), SITE(62719)), 3); }) ? TX(5267) : TX(3758)), G.LEAN_163}; invoke(t96292, NM(2439), SITE(62720), t96293, uint32_t(6)); }); });
}
} }
(void)({ const Value t96295 = p_46728; ({ const Value t96296[] = {get(v_46729, NM(35), SITE(62721)), Value(0.0), Value((y_46734 - 0.2)), Value(5.4), TX(5804), made(SHAPE(1135), {Value(0.62), Value(0.15), Value(0.35), Value(0.2)})}; invoke(t96295, NM(2439), SITE(62722), t96296, uint32_t(6)); }); });
(void)({ const Value t96297 = p_46728; ({ const Value t96298[] = {get(v_46729, NM(899), SITE(62723)), Value(19.0), Value((-2.6)), Value(4.0), TX(5837), G.LEAN_163}; invoke(t96297, NM(2439), SITE(62724), t96298, uint32_t(6)); }); });
(void)({ const Value t96299 = p_46728; ({ const Value t96300[] = {get(G.U_21, NM(115), SITE(62725)), Value(19.0), Value(1.6), Value(1.15), TX(6350)}; invoke(t96299, NM(2553), SITE(62726), t96300, uint32_t(5)); }); });
(void)({ const Value t96301[] = {p_46728, v_46729, Value((-25.4)), Value((-4.0)), Value(11.0), TX(6351), TX(6349), Value(3.1)}; call(G.TEMPS_176, undefined, t96301, uint32_t(8)); });
(void)({ const Value t96302 = D9_46732; ({ const Value t96303[] = {p_46728, TX(6352), Value(19.0), Value(5.4), Value(1.25), TX(6350)}; invoke(t96302, NM(1034), SITE(62727), t96303, uint32_t(6)); }); });
return undefined;
}
// on 7130
Value w6790(const Call& c) { Globals& G = *now_; (void)c;     Value p_46770 = c[0]; Value v_46771 = c[1]; Value t_46772 = c[2]; Value c2_46773 = c[3]; Value D9_46774 = c[4]; 
Value I2_46775 = TX(6368); Value G16_46776 = TX(6369);
(void)({ const Value t96364 = p_46770; ({ const Value t96365[] = {get(v_46771, NM(899), SITE(62780)), Value((-0.6)), Value((-2.0)), Value(6.0), I2_46775, G16_46776, made(SHAPE(1195), {Value(3.0), Value(0.06)})}; invoke(t96364, NM(2515), SITE(62781), t96365, uint32_t(7)); }); });
(void)({ const Value t96366 = p_46770; ({ const Value t96367[] = {get(G.U_21, NM(115), SITE(62782)), Value(6.6), Value(2.1), Value(1.1), I2_46775}; invoke(t96366, NM(2553), SITE(62783), t96367, uint32_t(5)); }); });
(void)({ const Value t96368 = D9_46774; ({ const Value t96369[] = {p_46770, TX(6370), Value((-4.0)), Value(4.6), Value(1.9), I2_46775}; invoke(t96368, NM(1034), SITE(62784), t96369, uint32_t(6)); }); });
(void)({ const Value t96370 = D9_46774; ({ const Value t96371[] = {p_46770, TX(6352), Value(4.8), Value(4.6), Value(1.5), I2_46775}; invoke(t96370, NM(1034), SITE(62785), t96371, uint32_t(6)); }); });
return undefined;
}
// function 7896
Value w6878(const Call& c) { (void)c;     Value d_47219 = c[0]; 
return ({ Value t97425 = ({ const Value t97423 = d_47219; invoke(t97423, NM(1267), SITE(63804), nullptr, uint32_t(0)); }); add(t97425, Value((num(({ const Value t97424 = d_47219; invoke(t97424, NM(1268), SITE(63805), nullptr, uint32_t(0)); })) / 60.0))); });
}
// function 8178
Value w6915(const Call& c) { (void)c;     const Value t97773 = listOf(c[0]); Value k_47312 = element(t97773, 0.0); Value v_47313 = element(t97773, 1.0); 
return add(k_47312, Value(Jround(num(v_47313))));
}
// learn 8247
Value w6931(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_47343 = c[0]; 
Value f3_47344 = get(self, NM(457), SITE(64253));
(void)({ const Value t97875 = f3_47344; ({ const Value t97876[] = {d_47343}; invoke(t97875, NM(2), SITE(64254), t97876, uint32_t(1)); }); });
if (less(lengthOf(f3_47344, SITE(64255)), Value(5.0), 0)) {
return Value(0.0);
}
Value l_47345 = ({ const Value t97878 = ({ const Value t97877 = f3_47344; invoke(t97877, NM(211), SITE(64256), nullptr, uint32_t(0)); }); ({ const Value t97879[] = {Value(function(w6932, "", 2, {}, 2))}; invoke(t97878, NM(67), SITE(64257), t97879, uint32_t(1)); }); });
if (({ Value t97880 = lengthOf(f3_47344, SITE(64258)); less(t97880, Value(G.N_205), 1); })) {
(void)({ const Value t97881 = f3_47344; invoke(t97881, NM(242), SITE(64259), nullptr, uint32_t(0)); });
}
return element(l_47345, 1.0);
}
// soften 8640
Value w6981(const Call& c) { Globals& G = *now_; (void)c;     Value c2_47505 = c[0]; Value css12_47506 = c[1]; Value poly2_47507 = c[2]; Value l_47508 = c[3]; Value soft9_47509 = c[4]; Value paint4_47510 = c[5]; Value name_47511 = c[6]; 
if (!truthy(({ const Value t98191 = G.POINTED_279; ({ const Value t98192[] = {name_47511}; invoke(t98191, NM(210), SITE(64479), t98192, uint32_t(1)); }); }))) {
{
for (Walk t98193((less(soft9_47509, Value(9.0), 1) ? G.MANY_278 : G.FEW2_277)); t98193.next();) { const Value t98194 = listOf(t98193.now()); Value e_47513 = element(t98194, 0.0); Value a2_47514 = element(t98194, 1.0);
{
(void)({ const Value t98195 = c2_47505; invoke(t98195, NM(159), SITE(64480), nullptr, uint32_t(0)); });
{ double i_47515 = 0.0;
for (; ({ double t98197 = i_47515; less(Value(t98197), lengthOf(l_47508, SITE(64481)), 0); }); (void)(i_47515 = (i_47515 + 5.0))) {
(void)({ const Value t98198[] = {c2_47505, element(l_47508, i_47515), element(l_47508, (i_47515 + 1.0)), element(l_47508, (i_47515 + 2.0)), element(l_47508, (i_47515 + 3.0)), Value(Jmax(0.35, (1.0 + ({ double t98199 = (num(e_47513) * num(soft9_47509)); (t98199 / ((num(element(l_47508, (i_47515 + 3.0))) * 0.5) + 4.0)); }))))}; call(poly2_47507, undefined, t98198, uint32_t(6)); });
} }
(void)({ const Value t98201 = ({ const Value t98200[] = {paint4_47510, a2_47514}; call(css12_47506, undefined, t98200, uint32_t(2)); }); set(c2_47505, NM(25), t98201, SITE(64482)); t98201; });
(void)({ const Value t98202 = c2_47505; invoke(t98202, NM(161), SITE(64483), nullptr, uint32_t(0)); });
}
}
return undefined;
}
}
Value n3_47512 = ({ const Value t98203[] = {Value((std::ceil((num(soft9_47509) / 1.3)) + 2.0)), Value(4.0), Value(11.0)}; call(G.clamp4_220, undefined, t98203, uint32_t(3)); });
{ double k_47516 = 0.0;
for (; less(Value(k_47516), n3_47512, 0); (k_47516 = (k_47516 + 1.0))) {
{
double e_47517 = ({ double t98205 = (truthy(double(i32(k_47516) & i32(1.0))) ? 1.0 : (-1.0)); (t98205 * (0.5 - (((k_47516 + 0.5) / 2.0) / num(n3_47512)))); });
(void)({ const Value t98206 = c2_47505; invoke(t98206, NM(159), SITE(64484), nullptr, uint32_t(0)); });
{ double i_47518 = 0.0;
for (; ({ double t98208 = i_47518; less(Value(t98208), lengthOf(l_47508, SITE(64485)), 0); }); (void)(i_47518 = (i_47518 + 5.0))) {
(void)({ const Value t98209[] = {c2_47505, element(l_47508, i_47518), ({ Value t98210 = element(l_47508, (i_47518 + 1.0)); add(t98210, Value(((e_47517 * num(soft9_47509)) * 1.25))); }), element(l_47508, (i_47518 + 2.0)), element(l_47508, (i_47518 + 3.0))}; call(poly2_47507, undefined, t98209, uint32_t(5)); });
} }
(void)({ const Value t98213 = ({ const Value t98211[] = {paint4_47510, ({ const Value t98212[] = {Value((((1.15 - (2.0 * std::fabs(e_47517))) * 3.6) / num(n3_47512))), Value(0.08), Value(0.8)}; call(G.clamp4_220, undefined, t98212, uint32_t(3)); })}; call(css12_47506, undefined, t98211, uint32_t(2)); }); set(c2_47505, NM(25), t98213, SITE(64486)); t98213; });
(void)({ const Value t98214 = c2_47505; invoke(t98214, NM(161), SITE(64487), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// zero 8677
Value w6984(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t98226 = false; set(self, NM(101), Value(t98226), SITE(64496)); t98226; });
(void)({ const double t98237 = ({ const double t98236 = ({ const double t98235 = ({ const double t98234 = ({ const double t98233 = ({ const double t98232 = ({ const double t98231 = ({ const double t98230 = ({ const double t98229 = ({ const double t98228 = ({ const double t98227 = 0.0; set(self, NM(2644), Value(t98227), SITE(64497)); t98227; }); set(self, NM(167), Value(t98228), SITE(64498)); t98228; }); set(self, NM(530), Value(t98229), SITE(64499)); t98229; }); set(self, NM(2), Value(t98230), SITE(64500)); t98230; }); set(self, NM(458), Value(t98231), SITE(64501)); t98231; }); set(self, NM(1127), Value(t98232), SITE(64502)); t98232; }); set(self, NM(187), Value(t98233), SITE(64503)); t98233; }); set(self, NM(238), Value(t98234), SITE(64504)); t98234; }); set(self, NM(237), Value(t98235), SITE(64505)); t98235; }); set(self, NM(533), Value(t98236), SITE(64506)); t98236; }); set(self, NM(221), Value(t98237), SITE(64507)); t98237; });
(void)({ const double t98238 = 1.0; set(self, NM(337), Value(t98238), SITE(64508)); t98238; });
(void)({ const Value t98240 = ({ const Value t98239 = get(self, NM(2645), SITE(64509)); truthy(t98239) ? t98239 : Value(0.0); }); set(self, NM(2645), t98240, SITE(64510)); t98240; });
(void)({ const double t98241 = 9.0; set(self, NM(1136), Value(t98241), SITE(64511)); t98241; });
(void)({ const Value t98242 = null; set(self, NM(2377), t98242, SITE(64512)); t98242; });
(void)({ const double t98243 = 0.0; set(get(self, NM(183), SITE(64513)), NM(54), Value(t98243), SITE(64514)); t98243; });
return undefined;
}
// niche 9175
Value w7018(const Call& c) { (void)c;     Value q2_47896 = c[0]; 
return (equal(get(q2_47896, NM(85), SITE(65105)), TX(49)) ? made(SHAPE(1222), {Value(1.7), Value(2.5), Value(0.8)}) : (equal(get(q2_47896, NM(85), SITE(65104)), TX(50)) ? made(SHAPE(1222), {Value(1.5), Value(2.4), Value(1.1)}) : null));
}
// constructor 9516
Value w7035(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t99014 = construct(global(NM(396), SITE(65183)), nullptr, uint32_t(0)); set(self, NM(235), t99014, SITE(65184)); t99014; });
(void)({ const double t99015 = 0.0; set(self, NM(2414), Value(t99015), SITE(65185)); t99015; });
(void)({ const double t99016 = 0.0; set(self, NM(115), Value(t99016), SITE(65186)); t99016; });
return self;
}
// r 11222
Value f7120(double n3_48260, Value sd_48253, Value i_48250, Value t_48251) { Globals& G = *now_; 
return ({ const Value t99461[] = {sd_48253, Value((2600.0 + n3_48260)), i_48250, t_48251}; call(G.hash_224, undefined, t99461, uint32_t(4)); });
}
// function 11281
Value w7128(const Call& c) { (void)c;   const Value n3_48298 = c.fn->held_()[0]; const Value q2_48297 = c.fn->held_()[1];  Value o_48299 = c[0]; Value m3_48300 = c[1]; 
return Value((((less(m3_48300, n3_48298, 0) && ({ double t99543 = std::fabs(({ Value t99541 = get(o_48299, NM(77), SITE(65569)); (num(t99541) - num(get(q2_48297, NM(77), SITE(65570)))); })); (t99543 < (num(({ Value t99542 = get(o_48299, NM(345), SITE(65571)); add(t99542, get(q2_48297, NM(345), SITE(65572))); })) * 1.1)); })) && ({ Value t99544 = get(o_48299, NM(197), SITE(65573)); less(t99544, Value((num(get(q2_48297, NM(337), SITE(65574))) * 1.25)), 0); })) && ({ Value t99545 = get(q2_48297, NM(197), SITE(65575)); less(t99545, Value((num(get(o_48299, NM(337), SITE(65576))) * 1.25)), 0); })));
}
// gothic 12257
Value w7205(const Call& c) { (void)c;     Value P14_48794 = c[0]; Value l_48795 = c[1]; Value q2_48796 = c[2]; 
const Value t100668 = P14_48794; needObject(t100668); Value c2_48797 = get(t100668, NM(128), SITE(66367));
(void)({ const Value t100669 = c2_48797; invoke(t100669, NM(159), SITE(66368), nullptr, uint32_t(0)); });
for (Walk t100670(l_48795); t100670.next();) { const Value t100671 = listOf(t100670.now()); Value a2_48798 = element(t100671, 0.0); Value b_48799 = element(t100671, 1.0); Value w_48800 = element(t100671, 2.0); Value h4_48801 = element(t100671, 3.0);
{
(void)({ const Value t100672 = c2_48797; ({ const Value t100673[] = {({ const Value t100674 = P14_48794; ({ const Value t100675[] = {a2_48798}; invoke(t100674, NM(83), SITE(66369), t100675, uint32_t(1)); }); }), ({ const Value t100676 = P14_48794; ({ const Value t100677[] = {b_48799}; invoke(t100676, NM(241), SITE(66370), t100677, uint32_t(1)); }); })}; invoke(t100672, NM(166), SITE(66371), t100673, uint32_t(2)); }); });
(void)({ const Value t100678 = c2_48797; ({ const Value t100679[] = {({ const Value t100680 = P14_48794; ({ const Value t100681[] = {a2_48798}; invoke(t100680, NM(83), SITE(66372), t100681, uint32_t(1)); }); }), ({ const Value t100682 = P14_48794; ({ const Value t100683[] = {Value(({ Value t100684 = add(b_48799, h4_48801); (num(t100684) - (num(w_48800) * 0.8)); }))}; invoke(t100682, NM(241), SITE(66373), t100683, uint32_t(1)); }); })}; invoke(t100678, NM(165), SITE(66374), t100679, uint32_t(2)); }); });
(void)({ const Value t100685 = c2_48797; ({ const Value t100686[] = {({ const Value t100687 = P14_48794; ({ const Value t100688[] = {a2_48798}; invoke(t100687, NM(83), SITE(66375), t100688, uint32_t(1)); }); }), ({ const Value t100689 = P14_48794; ({ const Value t100690[] = {Value(({ Value t100691 = add(b_48799, h4_48801); (num(t100691) - (num(w_48800) * 0.2)); }))}; invoke(t100689, NM(241), SITE(66376), t100690, uint32_t(1)); }); }), ({ const Value t100692 = P14_48794; ({ const Value t100693[] = {add(a2_48798, Value((num(w_48800) / 2.0)))}; invoke(t100692, NM(83), SITE(66377), t100693, uint32_t(1)); }); }), ({ const Value t100694 = P14_48794; ({ const Value t100695[] = {add(b_48799, h4_48801)}; invoke(t100694, NM(241), SITE(66378), t100695, uint32_t(1)); }); })}; invoke(t100685, NM(212), SITE(66379), t100686, uint32_t(4)); }); });
(void)({ const Value t100696 = c2_48797; ({ const Value t100697[] = {({ const Value t100698 = P14_48794; ({ const Value t100699[] = {add(a2_48798, w_48800)}; invoke(t100698, NM(83), SITE(66380), t100699, uint32_t(1)); }); }), ({ const Value t100700 = P14_48794; ({ const Value t100701[] = {Value(({ Value t100702 = add(b_48799, h4_48801); (num(t100702) - (num(w_48800) * 0.2)); }))}; invoke(t100700, NM(241), SITE(66381), t100701, uint32_t(1)); }); }), ({ const Value t100703 = P14_48794; ({ const Value t100704[] = {add(a2_48798, w_48800)}; invoke(t100703, NM(83), SITE(66382), t100704, uint32_t(1)); }); }), ({ const Value t100705 = P14_48794; ({ const Value t100706[] = {Value(({ Value t100707 = add(b_48799, h4_48801); (num(t100707) - (num(w_48800) * 0.8)); }))}; invoke(t100705, NM(241), SITE(66383), t100706, uint32_t(1)); }); })}; invoke(t100696, NM(212), SITE(66384), t100697, uint32_t(4)); }); });
(void)({ const Value t100708 = c2_48797; ({ const Value t100709[] = {({ const Value t100710 = P14_48794; ({ const Value t100711[] = {add(a2_48798, w_48800)}; invoke(t100710, NM(83), SITE(66385), t100711, uint32_t(1)); }); }), ({ const Value t100712 = P14_48794; ({ const Value t100713[] = {b_48799}; invoke(t100712, NM(241), SITE(66386), t100713, uint32_t(1)); }); })}; invoke(t100708, NM(165), SITE(66387), t100709, uint32_t(2)); }); });
}
}
(void)({ const Value t100716 = ({ const Value t100714 = P14_48794; ({ const Value t100715[] = {q2_48796}; invoke(t100714, NM(173), SITE(66388), t100715, uint32_t(1)); }); }); set(c2_48797, NM(25), t100716, SITE(66389)); t100716; });
(void)({ const Value t100717 = c2_48797; invoke(t100717, NM(161), SITE(66390), nullptr, uint32_t(0)); });
return undefined;
}
// dom 12846
Value w7264(const Call& c) { (void)c;     Value K_49054 = c[0]; Value i_49055 = c[1]; Value T4_49056 = c[2]; 
(void)({ Value t101424 = ({ Obj* t101422 = object(2); copyInto(t101422, T4_49056); t101422->put(NM(83), Value(({ Value t101423 = get(T4_49056, NM(83), SITE(66798)); (num(t101423) - (60.0 * num(get(T4_49056, NM(235), SITE(66799))))); }))); Value{t101422}; }); f220(K_49054, t101424, get(i_49055, NM(106), SITE(66800))); });
Value P14_49057 = f126(K_49054, T4_49056, undefined);
(void)({ const Value t101425 = P14_49057; ({ const Value t101426[] = {Value((-74.0)), Value((-1.0)), Value(170.0), Value(1.6), listed({Value(168.0), Value(160.0), Value(148.0)})}; invoke(t101425, NM(82), SITE(66801), t101426, uint32_t(5)); }); });
{ double e_49058 = 0.0;
for (; (e_49058 < 14.0); (e_49058 = (e_49058 + 1.0))) {
{
double u_49059 = ({ double t101428 = (num(get(K_49054, NM(123), SITE(66802))) * 0.06); (t101428 + (e_49058 * 1.9)); }); bool w_49060 = (Jmod(e_49058, 3.0) == 0.0);
(void)({ const Value t101429 = K_49054; ({ const Value t101430[] = {Value((({ double t101431 = (num(get(i_49055, NM(77), SITE(66803))) - 40.0); (t101431 + (e_49058 * 6.4)); }) + (w_49060 ? (3.0 * std::sin(u_49059)) : 0.0))), Value((num(get(i_49055, NM(108), SITE(66804))) - 3.0)), ({ Obj* t101432 = object(4); copyInto(t101432, ({ const Value t101433 = K_49054; ({ const Value t101434[] = {Value(double(i32(num(({ Value t101435 = get(i_49055, NM(106), SITE(66805)); add(t101435, Value(e_49058)); }))) & i32(4095.0)))}; invoke(t101433, NM(353), SITE(66806), t101434, uint32_t(1)); }); })); t101432->put(NM(114), Value(((std::cos(u_49059) > 0.0) ? 1.0 : (-1.0)))); t101432->put(NM(111), (w_49060 ? Value(((3.0 * std::sin(u_49059)) / 0.23)) : ({ 0.0; undefined; }))); t101432->put(NM(57), ((Jmod(e_49058, 4.0) == 1.0) ? TX(624) : ({ 0.0; undefined; }))); Value{t101432}; })}; invoke(t101429, NM(125), SITE(66807), t101430, uint32_t(3)); }); });
}
} }
return undefined;
}
// archbridge 12856
Value w7265(const Call& c) { Globals& G = *now_; (void)c;     Value K_49061 = c[0]; Value i_49062 = c[1]; Value T4_49063 = c[2]; 
Value R3_49064 = ({ const Value t101436[] = {K_49061}; call(G.wet_524, undefined, t101436, uint32_t(1)); });
if ((!truthy(R3_49064) || ({ Value t101439 = ({ const Value t101437 = get(K_49061, NM(78), SITE(66808)); ({ const Value t101438[] = {get(i_49062, NM(77), SITE(66809)), Value(150.0)}; invoke(t101437, NM(53), SITE(66810), t101438, uint32_t(2)); }); }); less(t101439, get(R3_49064, NM(422), SITE(66811)), 1); }))) {
return undefined;
}
const Value t101440 = K_49061; needObject(t101440); Value c2_49065 = get(t101440, NM(128), SITE(66812)); Value L3_49066 = get(t101440, NM(171), SITE(66813)); Value B12_49067 = add(({ const Value t101441[] = {get(K_49061, NM(119), SITE(66814)), get(i_49062, NM(77), SITE(66815))}; call(G.far2_475, undefined, t101441, uint32_t(2)); }), Value(6.0)); double z0_49068 = 80.0; double wide4_49069 = 24.0; Value H6_49070 = add(get(R3_49064, NM(422), SITE(66816)), Value(12.0)); Value mat5_49071 = ({ const Value t101442[] = {K_49061, Value(130.0)}; call(G.matAt_511, undefined, t101442, uint32_t(2)); }); Value steel_49072 = ({ const Value t101443[] = {listed({Value(92.0), Value(124.0), Value(112.0)})}; call(mat5_49071, undefined, t101443, uint32_t(1)); }); Value dark5_49073 = ({ const Value t101444[] = {listed({Value(70.0), Value(96.0), Value(88.0)})}; call(mat5_49071, undefined, t101444, uint32_t(1)); }); Value stone2_49074 = ({ const Value t101445[] = {listed({Value(164.0), Value(152.0), Value(134.0)})}; call(mat5_49071, undefined, t101445, uint32_t(1)); }); Value deckq_49075 = ({ const Value t101446[] = {listed({Value(120.0), Value(122.0), Value(120.0)})}; call(mat5_49071, undefined, t101446, uint32_t(1)); }); double x02_49078 = (num(get(i_49062, NM(77), SITE(66817))) - (wide4_49069 / 2.0)); Value x12_49079 = add(get(i_49062, NM(77), SITE(66818)), Value((wide4_49069 / 2.0)));
if ((({ double t101448 = ({ Value t101447 = element(f7266(x12_49079, H6_49070, Value(z0_49068), K_49061), 0.0); Jmax(num(t101447), num(element(f7266(x12_49079, H6_49070, B12_49067, K_49061), 0.0))); }); (t101448 < (num(get(get(K_49061, NM(82), SITE(66819)), NM(7), SITE(66820))) - 60.0)); }) || ({ double t101450 = ({ Value t101449 = element(f7266(Value(x02_49078), H6_49070, Value(z0_49068), K_49061), 0.0); Jmin(num(t101449), num(element(f7266(Value(x02_49078), H6_49070, B12_49067, K_49061), 0.0))); }); less(Value(t101450), add(get(K_49061, NM(300), SITE(66821)), Value(60.0)), 1); }))) {
return undefined;
}
Value cut3_49080 = listed({Value(0.0), Value(0.29), Value(0.71), Value(1.0)}); double N8_49082 = 14.0;
Value near__49084 = (({ Value t101455 = ({ const Value t101451 = K_49061; ({ const Value t101452[] = {get(i_49062, NM(77), SITE(66822)), Value(130.0)}; invoke(t101451, NM(296), SITE(66823), t101452, uint32_t(2)); }); }); less(t101455, ({ const Value t101453 = K_49061; ({ const Value t101454[] = {get(K_49061, NM(77), SITE(66824)), Value(130.0)}; invoke(t101453, NM(296), SITE(66825), t101454, uint32_t(2)); }); }), 1); }) ? Value(x02_49078) : x12_49079); Value far__49085 = (equal(near__49084, Value(x02_49078)) ? x12_49079 : Value(x02_49078));
for (Walk t101456(listed({element(cut3_49080, 2.0), element(cut3_49080, 1.0)})); t101456.next();) { Value u_49112 = t101456.now();
{
Value z_49113 = f7269(u_49112, z0_49068, B12_49067);
(void)f7267(listed({({ double t101457 = (num(get(R3_49064, NM(422), SITE(66826))) - 1.0); f7266(Value((x02_49078 - 2.0)), Value(t101457), add(z_49113, Value(4.0)), K_49061); }), ({ double t101458 = (num(H6_49070) - 2.0); f7266(Value((x02_49078 - 2.0)), Value(t101458), add(z_49113, Value(4.0)), K_49061); }), ({ Value t101459 = add(x12_49079, Value(2.0)); double t101460 = (num(H6_49070) - 2.0); f7266(t101459, Value(t101460), add(z_49113, Value(4.0)), K_49061); }), ({ Value t101461 = add(x12_49079, Value(2.0)); double t101462 = (num(get(R3_49064, NM(422), SITE(66827))) - 1.0); f7266(t101461, Value(t101462), add(z_49113, Value(4.0)), K_49061); })}), stone2_49074, undefined, c2_49065, K_49061);
(void)({ Value t101468 = listed({({ double t101463 = (num(get(R3_49064, NM(422), SITE(66828))) - 1.0); f7266(near__49084, Value(t101463), Value((num(z_49113) - 4.0)), K_49061); }), ({ double t101464 = (num(H6_49070) - 2.0); f7266(near__49084, Value(t101464), Value((num(z_49113) - 4.0)), K_49061); }), ({ double t101465 = (num(H6_49070) - 2.0); f7266(near__49084, Value(t101465), add(z_49113, Value(4.0)), K_49061); }), ({ double t101466 = (num(get(R3_49064, NM(422), SITE(66829))) - 1.0); f7266(near__49084, Value(t101466), add(z_49113, Value(4.0)), K_49061); })}); f7267(t101468, ({ const Value t101467[] = {listed({Value(140.0), Value(128.0), Value(112.0)})}; call(mat5_49071, undefined, t101467, uint32_t(1)); }), undefined, c2_49065, K_49061); });
(void)f7267(listed({({ double t101469 = (num(get(R3_49064, NM(422), SITE(66830))) - 1.0); f7266(Value((x02_49078 - 2.0)), Value(t101469), Value((num(z_49113) - 4.0)), K_49061); }), ({ double t101470 = (num(H6_49070) - 2.0); f7266(Value((x02_49078 - 2.0)), Value(t101470), Value((num(z_49113) - 4.0)), K_49061); }), ({ Value t101471 = add(x12_49079, Value(2.0)); double t101472 = (num(H6_49070) - 2.0); f7266(t101471, Value(t101472), Value((num(z_49113) - 4.0)), K_49061); }), ({ Value t101473 = add(x12_49079, Value(2.0)); double t101474 = (num(get(R3_49064, NM(422), SITE(66831))) - 1.0); f7266(t101473, Value(t101474), Value((num(z_49113) - 4.0)), K_49061); })}), stone2_49074, undefined, c2_49065, K_49061);
}
}
(void)f7270(far__49085, dark5_49073, 1.0, cut3_49080, N8_49082, H6_49070, c2_49065, z0_49068, B12_49067, K_49061);
(void)({ Value t101477 = listed({f7266(Value(x02_49078), Value((num(H6_49070) - 2.0)), Value(z0_49068), K_49061), f7266(Value(x02_49078), Value((num(H6_49070) - 2.0)), B12_49067, K_49061), f7266(x12_49079, Value((num(H6_49070) - 2.0)), B12_49067, K_49061), f7266(x12_49079, Value((num(H6_49070) - 2.0)), Value(z0_49068), K_49061)}); f7267(t101477, ({ const Value t101475 = K_49061; ({ const Value t101476[] = {G.BLACK2_393, Value(0.35)}; invoke(t101475, NM(233), SITE(66832), t101476, uint32_t(2)); }); }), Value(false), c2_49065, K_49061); });
(void)f7267(listed({f7266(near__49084, Value((num(H6_49070) - 2.2)), Value(z0_49068), K_49061), f7266(near__49084, Value((num(H6_49070) - 2.2)), B12_49067, K_49061), f7266(near__49084, H6_49070, B12_49067, K_49061), f7266(near__49084, H6_49070, Value(z0_49068), K_49061)}), deckq_49075, undefined, c2_49065, K_49061);
{
double len2_49114 = 70.0; double way3_49115 = ((num(B12_49067) - z0_49068) + (len2_49114 * 2.0)); double t_49116 = Jmod(num(({ double t101478 = (num(get(K_49061, NM(123), SITE(66833))) * 9.0); add(Value(t101478), get(i_49062, NM(106), SITE(66834))); })), (way3_49115 * 2.0)); double dir_49117 = ((t_49116 < way3_49115) ? 1.0 : (-1.0)); double a2_49118 = ((dir_49117 > 0.0) ? ((z0_49068 - len2_49114) + t_49116) : (num(add(B12_49067, Value(len2_49114))) - (t_49116 - way3_49115))); Value za_49119 = ({ const Value t101479[] = {Value(a2_49118), Value(z0_49068), B12_49067}; call(G.clamp4_220, undefined, t101479, uint32_t(3)); }); Value zb_49120 = ({ const Value t101480[] = {Value((a2_49118 + len2_49114)), Value(z0_49068), B12_49067}; call(G.clamp4_220, undefined, t101480, uint32_t(3)); }); Value X_49121 = get(i_49062, NM(77), SITE(66835));
if (((num(zb_49120) - num(za_49119)) > 2.0)) {
{
(void)({ Value t101482 = listed({f7266(X_49121, H6_49070, za_49119, K_49061), f7266(X_49121, add(H6_49070, Value(3.7)), za_49119, K_49061), f7266(X_49121, add(H6_49070, Value(3.7)), zb_49120, K_49061), f7266(X_49121, H6_49070, zb_49120, K_49061)}); f7267(t101482, ({ const Value t101481[] = {listed({Value(196.0), Value(52.0), Value(46.0)})}; call(mat5_49071, undefined, t101481, uint32_t(1)); }), undefined, c2_49065, K_49061); });
Value w_49122 = Value(array());
{ Value z_49123 = add(za_49119, Value(3.0));
for (; ({ Value t101484 = z_49123; less(t101484, Value((num(zb_49120) - 3.0)), 0); }); (void)(z_49123 = add(z_49123, Value(6.0)))) {
(void)({ const Value t101485 = w_49122; ({ const Value t101486[] = {listed({({ Value t101487 = add(H6_49070, Value(1.7)); f7266(X_49121, t101487, z_49123, K_49061); }), ({ Value t101488 = add(H6_49070, Value(2.9)); f7266(X_49121, t101488, z_49123, K_49061); }), ({ Value t101489 = add(H6_49070, Value(2.9)); f7266(X_49121, t101489, add(z_49123, Value(4.0)), K_49061); }), ({ Value t101490 = add(H6_49070, Value(1.7)); f7266(X_49121, t101490, add(z_49123, Value(4.0)), K_49061); })})}; invoke(t101485, NM(2), SITE(66836), t101486, uint32_t(1)); }); });
} }
for (Walk t101491(w_49122); t101491.next();) { Value q2_49124 = t101491.now();
(void)f7267(q2_49124, ({ const Value t101492 = K_49061; ({ const Value t101493[] = {({ const Value t101494 = K_49061; ({ const Value t101495[] = {({ const Value t101496 = L3_49066; ({ const Value t101497[] = {listed({Value(60.0), Value(70.0), Value(80.0)})}; invoke(t101496, NM(267), SITE(66837), t101497, uint32_t(1)); }); }), G.WARM4_392, Value((0.8 * num(({ const Value t101498 = L3_49066; ({ const Value t101499[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t101498, NM(101), SITE(66838), t101499, uint32_t(4)); }); }))))}; invoke(t101494, NM(234), SITE(66839), t101495, uint32_t(3)); }); })}; invoke(t101492, NM(233), SITE(66840), t101493, uint32_t(1)); }); }), Value(false), c2_49065, K_49061);
}
}
}
}
(void)f7270(near__49084, steel_49072, 1.4, cut3_49080, N8_49082, H6_49070, c2_49065, z0_49068, B12_49067, K_49061);
if (less(get(L3_49066, NM(203), SITE(66841)), Value(0.02), 1)) {
{ double e_49125 = 0.0;
for (; (e_49125 <= 24.0); (e_49125 = (e_49125 + 1.0))) {
{
Value z_49126 = f7269(Value((e_49125 / 24.0)), z0_49068, B12_49067); const Value t101501 = listOf(f7266(near__49084, add(H6_49070, Value(1.4)), z_49126, K_49061)); Value x_49127 = element(t101501, 0.0); Value y_49128 = element(t101501, 1.0); Value r_49129 = ({ const Value t101502[] = {Value(((70.0 / num(z_49126)) * 2.2)), Value(1.0), Value(2.6)}; call(G.clamp4_220, undefined, t101502, uint32_t(3)); });
(void)({ const Value t101507 = ({ const Value t101503 = K_49061; ({ const Value t101504[] = {listed({Value(255.0), Value(226.0), Value(176.0)}), Value((0.9 * num(({ const Value t101505 = L3_49066; ({ const Value t101506[] = {Value(0.35), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t101505, NM(101), SITE(66842), t101506, uint32_t(4)); }); }))))}; invoke(t101503, NM(233), SITE(66843), t101504, uint32_t(2)); }); }); set(c2_49065, NM(25), t101507, SITE(66844)); t101507; });
(void)({ const Value t101508 = c2_49065; ({ const Value t101509[] = {Value((num(x_49127) - (num(r_49129) / 2.0))), Value((num(y_49128) - (num(r_49129) / 2.0))), r_49129, r_49129}; invoke(t101508, NM(44), SITE(66845), t101509, uint32_t(4)); }); });
}
} }
}
double zr_49086 = (z0_49068 - 3.0);
(void)({ Value t101511 = listed({f7266(Value(x02_49078), H6_49070, Value(zr_49086), K_49061), f7266(Value((x02_49078 - 96.0)), add(get(R3_49064, NM(422), SITE(66846)), Value(4.0)), Value(zr_49086), K_49061), f7266(Value((x02_49078 - 96.0)), Value((num(get(R3_49064, NM(422), SITE(66847))) - 1.0)), Value(zr_49086), K_49061), f7266(Value(x02_49078), Value((num(get(R3_49064, NM(422), SITE(66848))) - 1.0)), Value(zr_49086), K_49061)}); f7267(t101511, ({ const Value t101510[] = {listed({Value(156.0), Value(146.0), Value(130.0)})}; call(mat5_49071, undefined, t101510, uint32_t(1)); }), undefined, c2_49065, K_49061); });
for (Walk t101512(listed({x12_49079, Value(x02_49078)})); t101512.next();) { Value X_49130 = t101512.now();
{
Value P14_49131 = f126(K_49061, made(SHAPE(33), {({ const Value t101513 = K_49061; ({ const Value t101514[] = {X_49130, Value((z0_49068 - 2.0))}; invoke(t101513, NM(296), SITE(66849), t101514, uint32_t(2)); }); }), ({ const Value t101515 = K_49061; ({ const Value t101516[] = {H6_49070, Value((z0_49068 - 2.0))}; invoke(t101515, NM(297), SITE(66850), t101516, uint32_t(2)); }); }), Value(({ Value t101517 = get(K_49061, NM(181), SITE(66851)); (num(t101517) / num(add(Value((z0_49068 - 2.0)), get(K_49061, NM(285), SITE(66852))))); })), mat5_49071, ({ const Value t101518 = K_49061; ({ const Value t101519[] = {get(K_49061, NM(48), SITE(66853)), Value(0.6)}; invoke(t101518, NM(233), SITE(66854), t101519, uint32_t(2)); }); }), get(T4_49063, NM(126), SITE(66855))}), undefined);
(void)({ const Value t101520 = P14_49131; ({ const Value t101521[] = {Value((-3.0)), Value((-16.0)), Value(6.0), Value(25.0), listed({Value(172.0), Value(160.0), Value(142.0)})}; invoke(t101520, NM(82), SITE(66856), t101521, uint32_t(5)); }); });
(void)({ const Value t101522 = P14_49131; ({ const Value t101523[] = {listed({listed({Value((-3.6)), Value(9.0)}), listed({Value((-2.0)), Value(12.4)}), listed({Value(2.0), Value(12.4)}), listed({Value(3.6), Value(9.0)})}), ({ const Value t101524 = P14_49131; ({ const Value t101525[] = {listed({Value(96.0), Value(104.0), Value(104.0)})}; invoke(t101524, NM(249), SITE(66857), t101525, uint32_t(1)); }); })}; invoke(t101522, NM(245), SITE(66858), t101523, uint32_t(2)); }); });
(void)({ const Value t101526 = P14_49131; ({ const Value t101527[] = {Value((-1.4)), Value(2.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(2.8), Value(4.6), Value(double(i32(num(get(i_49062, NM(106), SITE(66859)))) & i32(511.0))), made(SHAPE(424), {Value(1.0), Value(0.3)})}; invoke(t101526, NM(254), SITE(66860), t101527, uint32_t(10)); }); });
}
}
{
Value l_49132 = Value(array());
{ double e_49133 = 0.0;
for (; (e_49133 < 7.0); (e_49133 = (e_49133 + 1.0))) {
{
double a2_49134 = ((x02_49078 - 12.0) - (e_49133 * 11.0)); double h4_49135 = (num(({ const Value t101529[] = {H6_49070, add(get(R3_49064, NM(422), SITE(66861)), Value(4.0)), Value((((e_49133 * 11.0) + 9.0) / 93.0))}; call(G.mix3_221, undefined, t101529, uint32_t(3)); })) - 2.4); Value f0_49136 = ({ const Value t101530 = get(K_49061, NM(78), SITE(66862)); ({ const Value t101531[] = {Value(a2_49134), Value(zr_49086)}; invoke(t101530, NM(53), SITE(66863), t101531, uint32_t(2)); }); });
if (((h4_49135 - num(f0_49136)) > 2.6)) {
(void)({ const Value t101532 = l_49132; ({ const Value t101533[] = {listed({Value(a2_49134), f0_49136, Value(h4_49135)})}; invoke(t101532, NM(2), SITE(66864), t101533, uint32_t(1)); }); });
}
}
} }
for (Walk t101534(l_49132); t101534.next();) { const Value t101535 = listOf(t101534.now()); Value a2_49137 = element(t101535, 0.0); Value f0_49138 = element(t101535, 1.0); Value h4_49139 = element(t101535, 2.0);
{
(void)({ const Value t101536 = c2_49065; invoke(t101536, NM(159), SITE(66865), nullptr, uint32_t(0)); });
(void)({ const Value t101537 = c2_49065; ({ Arr* t101538 = array(1); spread(t101538, f7266(Value((num(a2_49137) - 3.4)), f0_49138, Value(zr_49086), K_49061)); const Value t101538r = invoke(t101537, NM(166), SITE(66866), t101538->a, uint32_t(t101538->n)); keep(t101538); t101538r; }); });
(void)({ const Value t101539 = c2_49065; ({ Arr* t101540 = array(1); spread(t101540, ({ double t101541 = (num(a2_49137) - 3.4); f7266(Value(t101541), Value((num(add(f0_49138, h4_49139)) / 2.0)), Value(zr_49086), K_49061); })); const Value t101540r = invoke(t101539, NM(165), SITE(66867), t101540->a, uint32_t(t101540->n)); keep(t101540); t101540r; }); });
(void)({ const Value t101542 = c2_49065; ({ Arr* t101543 = array(2); spread(t101543, f7266(Value((num(a2_49137) - 3.0)), h4_49139, Value(zr_49086), K_49061)); spread(t101543, f7266(a2_49137, h4_49139, Value(zr_49086), K_49061)); const Value t101543r = invoke(t101542, NM(212), SITE(66868), t101543->a, uint32_t(t101543->n)); keep(t101543); t101543r; }); });
(void)({ const Value t101544 = c2_49065; ({ Arr* t101545 = array(2); spread(t101545, f7266(add(a2_49137, Value(3.0)), h4_49139, Value(zr_49086), K_49061)); spread(t101545, ({ Value t101546 = add(a2_49137, Value(3.4)); f7266(t101546, Value((num(add(f0_49138, h4_49139)) / 2.0)), Value(zr_49086), K_49061); })); const Value t101545r = invoke(t101544, NM(212), SITE(66869), t101545->a, uint32_t(t101545->n)); keep(t101545); t101545r; }); });
(void)({ const Value t101547 = c2_49065; ({ Arr* t101548 = array(1); spread(t101548, f7266(add(a2_49137, Value(3.4)), f0_49138, Value(zr_49086), K_49061)); const Value t101548r = invoke(t101547, NM(165), SITE(66870), t101548->a, uint32_t(t101548->n)); keep(t101548); t101548r; }); });
(void)({ const Value t101549 = c2_49065; invoke(t101549, NM(164), SITE(66871), nullptr, uint32_t(0)); });
(void)({ const Value t101551 = ({ const Value t101550[] = {listed({Value(74.0), Value(70.0), Value(68.0)})}; call(mat5_49071, undefined, t101550, uint32_t(1)); }); set(c2_49065, NM(25), t101551, SITE(66872)); t101551; });
(void)({ const Value t101552 = c2_49065; invoke(t101552, NM(161), SITE(66873), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// function 13204
Value w7282(const Call& c) { (void)c;   const Value K_49249 = c.fn->held_()[0];  Value q2_49250 = c[0]; 
return ({ const Value t101962 = K_49249; ({ const Value t101963[] = {({ const Value t101964 = K_49249; ({ const Value t101965[] = {({ const Value t101966 = get(K_49249, NM(171), SITE(67129)); ({ const Value t101967[] = {q2_49250}; invoke(t101966, NM(267), SITE(67130), t101967, uint32_t(1)); }); }), get(get(K_49249, NM(171), SITE(67131)), NM(78), SITE(67132)), Value(0.14)}; invoke(t101964, NM(234), SITE(67133), t101965, uint32_t(3)); }); })}; invoke(t101962, NM(233), SITE(67134), t101963, uint32_t(1)); }); });
}
// soil 13661
double f7312(Value a3_49446, Value K_49426, Value i_49427, Value P14_49429) { 
return ({ Value t102485 = ({ const Value t102480 = get(K_49426, NM(78), SITE(67507)); ({ const Value t102481[] = {({ Value t102482 = get(i_49427, NM(77), SITE(67508)); add(t102482, Value((num(a3_49446) * num(get(P14_49429, NM(114), SITE(67509)))))); }), get(i_49427, NM(108), SITE(67510))}; invoke(t102480, NM(53), SITE(67511), t102481, uint32_t(2)); }); }); (num(t102485) - num(({ const Value t102483 = get(K_49426, NM(78), SITE(67512)); ({ const Value t102484[] = {get(i_49427, NM(77), SITE(67513)), get(i_49427, NM(108), SITE(67514))}; invoke(t102483, NM(53), SITE(67515), t102484, uint32_t(2)); }); }))); });
}
// cooling 15312
Value w7410(const Call& c) { Globals& G = *now_; (void)c;     Value K_50154 = c[0]; Value i_50155 = c[1]; Value T4_50156 = c[2]; 
Value P14_50157 = f126(K_50154, T4_50156, made(SHAPE(183), {Value((less(({ const Value t104658 = T4_50156; ({ const Value t104659[] = {Value(1.0)}; invoke(t104658, NM(126), SITE(69125), t104659, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); double n3_50158 = (2.0 + double(i32((num(({ const Value t104660 = T4_50156; ({ const Value t104661[] = {Value(2.0)}; invoke(t104660, NM(126), SITE(69126), t104661, uint32_t(1)); }); })) * 2.4)) | i32(0.0)));
(void)({ const Value t104662 = P14_50157; ({ const Value t104663[] = {Value(30.0), Value(0.0), Value(44.0), Value(78.0), listed({Value(146.0), Value(154.0), Value(158.0)})}; invoke(t104662, NM(82), SITE(69127), t104663, uint32_t(5)); }); });
(void)({ const Value t104664 = P14_50157; ({ const Value t104665[] = {Value(62.0), Value(0.0), Value(12.0), Value(78.0), Value(0.14)}; invoke(t104664, NM(251), SITE(69128), t104665, uint32_t(5)); }); });
(void)({ const Value t104666 = P14_50157; ({ const Value t104667[] = {Value(74.0), Value(0.0), Value(60.0), Value(34.0), listed({Value(132.0), Value(142.0), Value(148.0)})}; invoke(t104666, NM(82), SITE(69129), t104667, uint32_t(5)); }); });
(void)({ const Value t104668 = P14_50157; ({ const Value t104669[] = {Value(34.0), Value(8.0), Value(5.0), Value(8.0), Value(8.0), Value(8.0), Value(3.0), Value(2.0), get(i_50155, NM(106), SITE(69130)), made(SHAPE(1237), {Value(0.4)})}; invoke(t104668, NM(254), SITE(69131), t104669, uint32_t(10)); }); });
(void)({ const Value t104670[] = {P14_50157, Value(24.0), Value(176.0), Value(10.0)}; call(G.chimney_571, undefined, t104670, uint32_t(4)); });
{ double e_50159 = 0.0;
for (; (e_50159 < n3_50158); (e_50159 = (e_50159 + 1.0))) {
(void)({ const Value t104672[] = {P14_50157, Value(((-46.0) - (e_50159 * 104.0))), Value(92.0), Value((128.0 + (16.0 * num(({ const Value t104673 = T4_50156; ({ const Value t104674[] = {Value(3.0)}; invoke(t104673, NM(126), SITE(69132), t104674, uint32_t(1)); }); }))))), ({ Value t104675 = get(i_50155, NM(106), SITE(69133)); add(t104675, Value(e_50159)); }), Value(0.5)}; call(G.cooling_570, undefined, t104672, uint32_t(6)); });
} }
(void)({ const Value t104676 = P14_50157; ({ const Value t104677[] = {Value(134.0), Value(6.0), Value(210.0), Value(2.0), Value(5.0), listed({Value(120.0), Value(120.0), Value(118.0)})}; invoke(t104676, NM(247), SITE(69134), t104677, uint32_t(6)); }); });
(void)({ const Value t104678 = P14_50157; ({ const Value t104679[] = {listed({listed({Value(206.0), Value((-2.0))}), listed({Value(232.0), Value(14.0)}), listed({Value(264.0), Value((-2.0))})}), listed({Value(52.0), Value(50.0), Value(50.0)})}; invoke(t104678, NM(245), SITE(69135), t104679, uint32_t(2)); }); });
return undefined;
}
// ropes 18090
Value w7621(const Call& c) { Globals& G = *now_; (void)c;     Value K_51484 = c[0]; Value q2_51485 = c[1]; Value T4_51486 = c[2]; 
if (!truthy(({ const Value t108174[] = {K_51484}; call(G.out_640, undefined, t108174, uint32_t(1)); }))) {
return undefined;
}
Value g_51487 = ({ const Value t108175[] = {K_51484, Value(70.0), Value(1.15), Value((num(({ const Value t108176 = T4_51486; ({ const Value t108177[] = {Value(1.0)}; invoke(t108176, NM(126), SITE(71264), t108177, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_399, undefined, t108175, uint32_t(4)); });
{ double e_51488 = 0.0;
for (; (e_51488 < 2.0); (e_51488 = (e_51488 + 1.0))) {
(void)({ const Value t108179 = K_51484; ({ const Value t108180[] = {Value(({ Value t108183 = ({ Value t108181 = get(q2_51485, NM(77), SITE(71265)); add(t108181, get(g_51487, NM(7), SITE(71266))); }); (num(t108183) - (({ Value t108182 = get(g_51487, NM(114), SITE(71267)); (num(t108182) * e_51488); }) * 1.4)); })), get(q2_51485, NM(108), SITE(71268)), ({ Obj* t108184 = object(7); copyInto(t108184, ({ const Value t108185 = K_51484; ({ const Value t108186[] = {({ Value t108187 = get(q2_51485, NM(110), SITE(71269)); add(t108187, Value(e_51488)); })}; invoke(t108185, NM(353), SITE(71270), t108186, uint32_t(1)); }); })); t108184->put(NM(111), Value(({ double t108188 = (num(get(g_51487, NM(80), SITE(71271))) * 4.4); (t108188 + e_51488); }))); t108184->put(NM(114), get(g_51487, NM(114), SITE(71272))); t108184->put(NM(57), TX(72)); t108184->put(NM(147), ({ Value t108189 = listed({TX(6561), TX(961)}); element(t108189, e_51488); })); t108184->put(NM(143), Value(4.0)); t108184->put(NM(144), ({ Value t108190 = listed({TX(6610), TX(6539)}); element(t108190, e_51488); })); Value{t108184}; })}; invoke(t108179, NM(125), SITE(71273), t108180, uint32_t(3)); }); });
} }
return undefined;
}
// scouts 18515
Value w7657(const Call& c) { Globals& G = *now_; (void)c;     Value K_51736 = c[0]; Value q2_51737 = c[1]; Value T4_51738 = c[2]; 
Value P14_51739 = f126(K_51736, T4_51738, undefined);
for (Walk t108952(listed({Value((-5.0)), Value(1.6)})); t108952.next();) { Value a2_51740 = t108952.now();
{
(void)({ const Value t108953 = P14_51739; ({ const Value t108954[] = {listed({listed({Value((num(a2_51740) - 2.3)), Value(0.0)}), listed({Value((num(a2_51740) - 1.7)), Value(1.7)}), listed({Value((num(a2_51740) - 0.15)), Value(3.0)}), listed({add(a2_51740, Value(0.15)), Value(3.0)}), listed({add(a2_51740, Value(1.7)), Value(1.7)}), listed({add(a2_51740, Value(2.3)), Value(0.0)})}), listed({Value(58.0), Value(60.0), Value(62.0)})}; invoke(t108953, NM(245), SITE(71765), t108954, uint32_t(2)); }); });
(void)({ const Value t108955 = P14_51739; ({ const Value t108956[] = {listed({listed({Value((num(a2_51740) - 0.4)), Value(0.0)}), listed({a2_51740, Value(1.9)}), listed({add(a2_51740, Value(0.5)), Value(0.0)})}), listed({Value(34.0), Value(34.0), Value(36.0)})}; invoke(t108955, NM(245), SITE(71766), t108956, uint32_t(2)); }); });
(void)({ const Value t108957 = P14_51739; ({ const Value t108958[] = {listed({listed({listed({Value((num(a2_51740) - 0.3)), Value(2.8)}), listed({add(a2_51740, Value(0.4)), Value(3.5)})}), listed({listed({add(a2_51740, Value(0.3)), Value(2.8)}), listed({Value((num(a2_51740) - 0.4)), Value(3.5)})})}), get(P14_51739, NM(239), SITE(71767)), Value(1.0)}; invoke(t108957, NM(246), SITE(71768), t108958, uint32_t(3)); }); });
}
}
(void)({ const Value t108959 = P14_51739; ({ const Value t108960[] = {listed({listed({listed({Value(7.4), Value(0.0)}), listed({Value(7.4), Value(6.0)})})}), get(P14_51739, NM(239), SITE(71769)), Value(1.2)}; invoke(t108959, NM(246), SITE(71770), t108960, uint32_t(3)); }); });
(void)({ const Value t108961 = P14_51739; ({ const Value t108962[] = {listed({listed({Value(7.4), Value(6.0)}), listed({Value(9.0), Value((5.8 + (0.1 * std::sin((num(get(K_51736, NM(123), SITE(71771))) * 4.0)))))}), listed({Value(9.0), Value((5.0 + (0.1 * std::sin((num(get(K_51736, NM(123), SITE(71772))) * 4.0)))))}), listed({Value(7.4), Value(5.1)})}), listed({Value(70.0), Value(104.0), Value(150.0)})}; invoke(t108961, NM(245), SITE(71773), t108962, uint32_t(2)); }); });
if (truthy(({ const Value t108964 = ({ const Value t108963[] = {K_51736}; call(G.warm3_641, undefined, t108963, uint32_t(1)); }); !truthy(t108964) ? t108964 : Value(less(get(get(K_51736, NM(171), SITE(71774)), NM(352), SITE(71775)), Value((-12.0)), 1)); }))) {
{
{ double e_51741 = 0.0;
for (; (e_51741 < 5.0); (e_51741 = (e_51741 + 1.0))) {
(void)({ const Value t108966 = K_51736; ({ const Value t108967[] = {Value(({ double t108968 = (num(get(q2_51737, NM(77), SITE(71776))) - 2.0); (t108968 + (e_51741 * 1.4)); })), get(q2_51737, NM(108), SITE(71777)), ({ const Value t108969[] = {K_51736, ({ Value t108970 = get(q2_51737, NM(110), SITE(71778)); add(t108970, Value(e_51741)); }), made(SHAPE(1309), {TX(6639), TX(6640), Value(0.0), (truthy(double(i32(e_51741) & i32(1.0))) ? TX(866) : TX(61)), TX(1976), Value(((e_51741 < 3.0) ? 1.0 : (-1.0))), Value(0.82)})}; call(G.kids_401, undefined, t108969, uint32_t(3)); })}; invoke(t108966, NM(125), SITE(71779), t108967, uint32_t(3)); }); });
} }
(void)({ const Value t108971 = P14_51739; ({ const Value t108972[] = {Value(1.4), Value(0.4), Value(4.0), listed({Value(255.0), Value(150.0), Value(60.0)}), Value(0.6), Value(0.6)}; invoke(t108971, NM(259), SITE(71780), t108972, uint32_t(6)); }); });
(void)({ const Value t108973 = P14_51739; ({ const Value t108974[] = {Value(1.4), Value(0.3), Value(3.0), listed({Value(255.0), Value(170.0), Value(70.0)}), Value(1.0), Value(0.6)}; invoke(t108973, NM(257), SITE(71781), t108974, uint32_t(6)); }); });
}
}
return undefined;
}
// glazed 19828
Value w7699(const Call& c) { (void)c;     Value q2_51858 = c[0]; 
return ({ const Value t109127 = ({ const Value t109125 = get(q2_51858, NM(96), SITE(71835)); !truthy(t109125) ? t109125 : Value(!truthy(get(q2_51858, NM(276), SITE(71836)))); }); !truthy(t109127) ? t109127 : ({ const Value t109126 = get(q2_51858, NM(236), SITE(71837)); truthy(t109126) ? t109126 : get(q2_51858, NM(541), SITE(71838)); }); });
}
// function 22456
Value w7895(const Call& c) { (void)c;   const Value o_52723 = c.fn->held_()[0]; const Value back5_52727 = c.fn->held_()[1];  Value e_52728 = c[0]; 
double d_52729 = ({ double t111338 = ({ Value t111336 = get(e_52728, NM(77), SITE(74058)); (num(t111336) - num(get(o_52723, NM(77), SITE(74059)))); }); (t111338 - (num(({ Value t111337 = get(e_52728, NM(58), SITE(74060)); add(t111337, get(o_52723, NM(58), SITE(74061))); })) / 2.0)); });
return Value((((less(get(e_52728, NM(114), SITE(74062)), Value(0.0), 0) && !truthy(get(e_52728, NM(523), SITE(74063)))) && (d_52729 > ({ double t111339 = (-num(get(o_52723, NM(58), SITE(74064)))); (t111339 - num(get(e_52728, NM(58), SITE(74065)))); }))) && (d_52729 < (num(({ Value t111340 = get(o_52723, NM(167), SITE(74066)); add(t111340, Value(Jmax(num(get(e_52728, NM(167), SITE(74067))), 9.0))); })) * num(back5_52727)))));
}
// guard 22928
Value w7943(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52986 = c[0]; Value me_52987 = c[1]; 
Value T4_52988 = get(self, NM(830), SITE(74708)); Value S37_52989 = get(self, NM(601), SITE(74709));
if (({ Value t111987 = get(o_52986, NM(1636), SITE(74710)); less(t111987, get(T4_52988, NM(123), SITE(74711)), 1); })) {
return undefined;
}
Value h4_52990 = ({ const Value t111988[] = {o_52986}; call(G.halfOf_798, undefined, t111988, uint32_t(1)); }); Value a2_52991 = ({ const Value t111989 = get(T4_52988, NM(4), SITE(74712)); ({ const Value t111990[] = {get(o_52986, NM(77), SITE(74713)), ({ const Value t111991 = get(o_52986, NM(504), SITE(74714)); !t111991.none() ? t111991 : get(o_52986, NM(53), SITE(74715)); }), get(o_52986, NM(114), SITE(74716))}; invoke(t111989, NM(108), SITE(74717), t111990, uint32_t(3)); }); }); Value z_52992 = ({ const Value t111992 = S37_52989; ({ const Value t111993[] = {o_52986}; invoke(t111992, NM(108), SITE(74718), t111993, uint32_t(1)); }); }); Value e_52993 = element(({ const Value t111998 = ({ const Value t111996 = ({ const Value t111994 = S37_52989; ({ const Value t111995[] = {o_52986, Value(1.7)}; invoke(t111994, NM(979), SITE(74719), t111995, uint32_t(2)); }); }); ({ const Value t111997[] = {Value(function(w7944, "", 1, {o_52986, a2_52991, z_52992, h4_52990}, 2))}; invoke(t111996, NM(52), SITE(74720), t111997, uint32_t(1)); }); }); ({ const Value t111999[] = {Value(function(w7945, "", 2, {}, 2))}; invoke(t111998, NM(67), SITE(74721), t111999, uint32_t(1)); }); }), 0.0);
if (!truthy(e_52993)) {
return undefined;
}
if (({ Value t112000 = get(get(e_52993, NM(554), SITE(74722)), NM(2730), SITE(74723)); !equal(t112000, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t112004 = (({ double t112003 = std::fabs(({ Value t112001 = get(o_52986, NM(77), SITE(74725)); (num(t112001) - num(get(T4_52988, NM(77), SITE(74726)))); })); (t112003 < ((num(({ Value t112002 = get(o_52986, NM(58), SITE(74727)); add(t112002, get(T4_52988, NM(58), SITE(74728))); })) / 2.0) + 2.0)); }) ? Value(0.0) : add(get(T4_52988, NM(123), SITE(74724)), Value(0.4))); set(o_52986, NM(2731), t112004, SITE(74729)); t112004; });
return undefined;
}
}
(void)({ const Value t112005 = add(get(T4_52988, NM(123), SITE(74730)), Value(0.2)); set(o_52986, NM(1636), t112005, SITE(74731)); t112005; });
Value B12_52994 = ({ const Value t112011 = ({ const Value t112006 = self; ({ const Value t112007[] = {o_52986}; invoke(t112006, NM(568), SITE(74732), t112007, uint32_t(1)); }); }); truthy(t112011) ? t112011 : ({ Obj* t112008 = object(3); copyInto(t112008, ({ const Value t112009 = self; ({ const Value t112010[] = {Value(0.0), Value(0.1), o_52986}; invoke(t112009, NM(1169), SITE(74733), t112010, uint32_t(3)); }); })); t112008->put(NM(1138), Value(0.0)); t112008->put(NM(75), Value(9.0)); Value{t112008}; }); }); Value r_52995 = ({ const Value t112012 = self; ({ const Value t112013[] = {o_52986, get(B12_52994, NM(1138), SITE(74734)), B12_52994, Value(2.5)}; invoke(t112012, NM(80), SITE(74735), t112013, uint32_t(4)); }); });
if (truthy(({ const Value t112014 = r_52995; !truthy(t112014) ? t112014 : Value(!less(get(r_52995, NM(856), SITE(74736)), Value(0.0), 1)); }))) {
{
(void)({ const Value t112015 = self; ({ const Value t112016[] = {o_52986, r_52995, get(e_52993, NM(1138), SITE(74737)), (truthy(get(r_52995, NM(854), SITE(74738))) ? TX(6677) : TX(950))}; invoke(t112015, NM(2774), SITE(74739), t112016, uint32_t(4)); }); });
return undefined;
}
}
Value q2_52996 = get(e_52993, NM(554), SITE(74740)); Value m3_52997 = made(SHAPE(1345), {Value((Jmin(num(a2_52991), num(z_52992)) - num(h4_52990))), add(Value(Jmax(num(a2_52991), num(z_52992))), h4_52990), get(e_52993, NM(1139), SITE(74741))}); Value f3_52998 = ({ const Value t112021 = ({ const Value t112017 = S37_52989; ({ const Value t112018[] = {q2_52996, get(e_52993, NM(1138), SITE(74742)), m3_52997, add(get(e_52993, NM(1139), SITE(74743)), Value(1.5))}; invoke(t112017, NM(355), SITE(74744), t112018, uint32_t(4)); }); }); truthy(t112021) ? t112021 : ({ const Value t112019 = S37_52989; ({ const Value t112020[] = {q2_52996, get(e_52993, NM(1138), SITE(74745)), m3_52997, add(get(e_52993, NM(1139), SITE(74746)), Value(1.5))}; invoke(t112019, NM(59), SITE(74747), t112020, uint32_t(4)); }); }); });
if (truthy(f3_52998)) {
{
(void)({ const Value t112022 = self; ({ const Value t112023[] = {q2_52996, f3_52998, get(e_52993, NM(1138), SITE(74748)), (truthy(get(f3_52998, NM(854), SITE(74749))) ? TX(6677) : TX(6678)), Value(G.LONG_749)}; invoke(t112022, NM(2774), SITE(74750), t112023, uint32_t(5)); }); });
(void)({ const Value t112024 = get(T4_52988, NM(833), SITE(74751)); ({ const Value t112025[] = {q2_52996, get(q2_52996, NM(2730), SITE(74752)), add(get(e_52993, NM(1139), SITE(74753)), Value(0.2)), Value(true)}; invoke(t112024, NM(1993), SITE(74754), t112025, uint32_t(4)); }); });
}
} else {
{
(void)({ const double t112026 = 0.5; set(q2_52996, NM(1919), Value(t112026), SITE(74755)); t112026; });
(void)({ const Value t112030 = (({ double t112029 = std::fabs(({ Value t112027 = get(o_52986, NM(77), SITE(74757)); (num(t112027) - num(get(T4_52988, NM(77), SITE(74758)))); })); (t112029 < ((num(({ Value t112028 = get(o_52986, NM(58), SITE(74759)); add(t112028, get(T4_52988, NM(58), SITE(74760))); })) / 2.0) + 2.0)); }) ? Value(0.0) : add(get(T4_52988, NM(123), SITE(74756)), Value(0.4))); set(o_52986, NM(2731), t112030, SITE(74761)); t112030; });
}
}
return undefined;
}
// react 23035
Value w7952(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_53054 = c[0]; Value s2_53055 = c[1]; Value v_53056 = c[2]; Value N8_53057 = c[3]; 
Value T4_53058 = get(self, NM(830), SITE(74923)); Value me_53059 = ({ const Value t112179 = self; ({ const Value t112180[] = {get(T4_53058, NM(924), SITE(74924))}; invoke(t112179, NM(8), SITE(74925), t112180, uint32_t(1)); }); }); Value goal_53060 = ({ const Value t112181 = self; ({ const Value t112182[] = {get(self, NM(519), SITE(74926))}; invoke(t112181, NM(8), SITE(74927), t112182, uint32_t(1)); }); });
(void)({ const double t112183 = Jmax(0.0, (num(get(self, NM(2216), SITE(74928))) - num(dt_53054))); set(self, NM(2216), Value(t112183), SITE(74929)); t112183; });
for (Walk t112184(get(T4_53058, NM(183), SITE(74930))); t112184.next();) { Value o_53063 = t112184.now();
if (((less(get(o_53063, NM(2763), SITE(74931)), Value(0.0), 1) && less(get(o_53063, NM(114), SITE(74932)), Value(0.0), 1)) && !truthy(get(o_53063, NM(523), SITE(74933))))) {
{
for (Walk t112185(get(T4_53058, NM(183), SITE(74934))); t112185.next();) { Value q2_53064 = t112185.now();
if (((((((!equal(q2_53064, o_53063) && less(get(q2_53064, NM(114), SITE(74935)), Value(0.0), 1)) && !truthy(get(q2_53064, NM(523), SITE(74936)))) && ({ Value t112186 = get(q2_53064, NM(77), SITE(74937)); less(t112186, get(o_53063, NM(77), SITE(74938)), 1); })) && (std::fabs(({ Value t112187 = get(q2_53064, NM(53), SITE(74939)); (num(t112187) - num(get(o_53063, NM(53), SITE(74940)))); })) < 0.58)) && ({ double t112192 = ({ double t112190 = ({ Value t112188 = get(q2_53064, NM(77), SITE(74941)); (num(t112188) - num(get(o_53063, NM(77), SITE(74942)))); }); (t112190 - (num(({ Value t112189 = get(q2_53064, NM(58), SITE(74943)); add(t112189, get(o_53063, NM(58), SITE(74944))); })) / 2.0)); }); (t112192 < (5.0 + (Jmax(0.0, ({ Value t112191 = get(o_53063, NM(167), SITE(74945)); (num(t112191) - num(get(q2_53064, NM(167), SITE(74946)))); })) * 2.4))); })) && !less(get(q2_53064, NM(2763), SITE(74947)), Value(0.3), 1))) {
(void)({ const Value t112193 = add(get(o_53063, NM(2763), SITE(74948)), Value(0.4)); set(q2_53064, NM(2763), t112193, SITE(74949)); t112193; });
}
}
}
}
}
bool shut3_53061 = (equal(N8_53057, Value(1.0)) && !truthy(({ const Value t112194 = self; ({ const Value t112195[] = {add(s2_53055, Value((num(v_53056) * 1.5)))}; invoke(t112194, NM(857), SITE(74950), t112195, uint32_t(1)); }); })));
bool shoved_53062 = false;
for (Walk t112196(get(T4_53058, NM(183), SITE(74951))); t112196.next();) { Value o_53065 = t112196.now();
{
if (truthy(({ const Value t112198 = get(o_53065, NM(523), SITE(74952)); truthy(t112198) ? t112198 : ({ const Value t112197 = get(o_53065, NM(578), SITE(74953)); !truthy(t112197) ? t112197 : Value(less(get(o_53065, NM(114), SITE(74954)), Value(0.0), 1)); }); }))) {
continue;
}
double d_53066 = (num(get(o_53065, NM(77), SITE(74955))) - num(s2_53055)); double half5_53067 = (num(({ Value t112199 = get(o_53065, NM(58), SITE(74956)); add(t112199, get(T4_53058, NM(58), SITE(74957))); })) / 2.0); double g_53068 = (std::fabs(d_53066) - half5_53067);
if ((g_53068 > 700.0)) {
continue;
}
Value NEAR5_53069 = ({ const Value t112200 = self; ({ const Value t112201[] = {o_53065}; invoke(t112200, NM(197), SITE(74958), t112201, uint32_t(1)); }); });
if (less(get(o_53065, NM(114), SITE(74959)), Value(0.0), 1)) {
{
double lat2_53070 = std::fabs((num(get(o_53065, NM(53), SITE(74960))) - num(me_53059))); bool path4_53071 = less(Value(Jmin(lat2_53070, std::fabs((num(get(o_53065, NM(53), SITE(74961))) - num(goal_53060))))), NEAR5_53069, 0); double rel_53072 = (num(v_53056) - num(get(o_53065, NM(167), SITE(74962))));
if (!path4_53071) {
{
(void)({ const double t112202 = 0.0; set(o_53065, NM(2763), Value(t112202), SITE(74963)); t112202; });
if (({ Value t112203 = get(o_53065, NM(2754), SITE(74964)); !equal(t112203, ({ 0.0; undefined; })); })) {
{
Value low9_53076 = ((less(get(o_53065, NM(519), SITE(74969)), Value(0.0), 1) && (d_53066 > 0.0)) ? Value(({ Value t112205 = get(o_53065, NM(2754), SITE(74965)); Jmax(num(t112205), ({ Value t112204 = get(o_53065, NM(2313), SITE(74966)); Jmin(num(t112204), num(get(o_53065, NM(167), SITE(74967)))); })); })) : get(o_53065, NM(2754), SITE(74968)));
(void)({ const double t112207 = Jmax(num(low9_53076), ({ Value t112206 = get(o_53065, NM(167), SITE(74970)); (num(t112206) - (((d_53066 < 0.0) ? 22.0 : 10.0) * num(dt_53054))); })); set(o_53065, NM(167), Value(t112207), SITE(74971)); t112207; });
if (less(get(o_53065, NM(167), SITE(74972)), low9_53076, 2)) {
(void)({ const Value t112208 = ({ 0.0; undefined; }); set(o_53065, NM(2754), t112208, SITE(74973)); t112208; });
}
}
}
}
}
if (((((({ Value t112209 = get(o_53065, NM(2730), SITE(74974)); !equal(t112209, ({ 0.0; undefined; })); }) && (d_53066 > 0.0)) && less(Value(lat2_53070), add(NEAR5_53069, Value(0.1)), 0)) && less(get(o_53065, NM(167), SITE(74975)), Value(9.0), 0)) && (rel_53072 > 3.0))) {
(void)({ const Value t112210 = o_53065; const Value t112212 = get(t112210, NM(167), SITE(74976)); const Value t112213 = add(t112212, Value(((((g_53068 > 14.0) || (lat2_53070 > 0.3)) ? 6.0 : 4.0) * num(dt_53054)))); set(t112210, NM(167), t112213, SITE(74977)); t112213; });
}
double t0_53073 = ((g_53068 < 0.0) ? 0.0 : ((rel_53072 > 0.3) ? (g_53068 / rel_53072) : 99.0));
if (less(get(o_53065, NM(2763), SITE(74978)), Value(0.0), 1)) {
{
(void)({ const Value t112214 = o_53065; const Value t112216 = get(t112214, NM(2763), SITE(74979)); const double t112217 = (num(t112216) - num(dt_53054)); set(t112214, NM(2763), Value(t112217), SITE(74980)); t112217; });
if ((({ Value t112218 = get(o_53065, NM(167), SITE(74981)); less(t112218, add(v_53056, Value(3.0)), 0); }) && !equal(get(o_53065, NM(135), SITE(74982)), TX(1969)))) {
(void)({ const Value t112219 = o_53065; const Value t112221 = get(t112219, NM(167), SITE(74983)); const Value t112222 = add(t112221, Value(((truthy(({ const Value t112223 = get(o_53065, NM(2778), SITE(74986)); !truthy(t112223) ? t112223 : Value((t0_53073 > 1.0)); })) ? (2.4 + (less(get(o_53065, NM(95), SITE(74985)), Value(0.0), 0) ? (-num(get(o_53065, NM(95), SITE(74984)))) : 0.0)) : (shut3_53061 ? 11.0 : 6.5)) * num(dt_53054)))); set(t112219, NM(167), t112222, SITE(74987)); t112222; });
}
}
} else {
(void)({ const bool t112224 = false; set(o_53065, NM(2778), Value(t112224), SITE(74988)); t112224; });
}
double t_53074 = ((g_53068 < 0.0) ? 0.0 : ((rel_53072 > 0.3) ? (g_53068 / rel_53072) : 99.0)); double far7_53075 = Jmin(1.5, ((2.0 * half5_53067) / Jmax(1.0, rel_53072)));
if (((({ Value t112225 = get(o_53065, NM(2730), SITE(74989)); !equal(t112225, ({ 0.0; undefined; })); }) && (d_53066 > (-half5_53067))) && (t_53074 < 2.8))) {
{
Value B12_53077 = ({ const Value t112226 = self; ({ const Value t112227[] = {Value(t_53074), Value((t_53074 + far7_53075)), o_53065}; invoke(t112226, NM(1169), SITE(74990), t112227, uint32_t(3)); }); }); Value z_53078 = ({ const Value t112228 = get(T4_53058, NM(4), SITE(74991)); ({ const Value t112229[] = {get(o_53065, NM(77), SITE(74992)), get(o_53065, NM(2730), SITE(74993)), Value(1.0)}; invoke(t112228, NM(108), SITE(74994), t112229, uint32_t(3)); }); });
if (truthy(({ const Value t112233 = ({ const Value t112230 = self; ({ const Value t112231[] = {o_53065, B12_53077, z_53078, Value(0.05)}; invoke(t112230, NM(2779), SITE(74995), t112231, uint32_t(4)); }); }); !truthy(t112233) ? t112233 : Value(!({ Value t112232 = get(o_53065, NM(1636), SITE(74996)); less(t112232, get(T4_53058, NM(123), SITE(74997)), 1); })); }))) {
{
Value r_53079 = ({ const Value t112234 = self; ({ const Value t112235[] = {o_53065, Value(t_53074), B12_53077, Value(Jmin(9.0, ((t_53074 + far7_53075) + 1.5)))}; invoke(t112234, NM(80), SITE(74998), t112235, uint32_t(4)); }); });
if (truthy(r_53079)) {
{
(void)({ const Value t112236 = add(get(T4_53058, NM(123), SITE(74999)), Value(0.25)); set(o_53065, NM(1636), t112236, SITE(75000)); t112236; });
(void)({ const Value t112237 = self; ({ const Value t112238[] = {o_53065, r_53079, Value(t_53074), (truthy(get(r_53079, NM(854), SITE(75001))) ? TX(6677) : TX(950))}; invoke(t112237, NM(2774), SITE(75002), t112238, uint32_t(4)); }); });
}
}
}
}
}
}
if ((({ Value t112239 = get(o_53065, NM(2730), SITE(75003)); !equal(t112239, ({ 0.0; undefined; })); }) && ({ Value t112240 = get(o_53065, NM(2730), SITE(75004)); less(t112240, Value((num(get(get(T4_53058, NM(467), SITE(75005)), NM(115), SITE(75006))) - 0.7)), 1); }))) {
(void)({ const Value t112241 = self; ({ const Value t112242[] = {o_53065, me_53059}; invoke(t112241, NM(432), SITE(75007), t112242, uint32_t(2)); }); });
}
if (({ Value t112243 = get(o_53065, NM(2730), SITE(75008)); !equal(t112243, ({ 0.0; undefined; })); })) {
{
if (((((g_53068 > 1.0) && ({ Value t112244 = get(o_53065, NM(2731), SITE(75009)); less(t112244, get(T4_53058, NM(123), SITE(75010)), 1); })) && equal(({ Value t112246; t112246 = ({ const Value t112247 = get(get(T4_53058, NM(833), SITE(75011)), NM(1700), SITE(75012)); if (t112247.none()) goto L112245; get(t112247, NM(1302), SITE(75013)); }); L112245: t112246; }), o_53065)) && ({ Value t112248 = get(o_53065, NM(53), SITE(75014)); less(t112248, add(get(get(T4_53058, NM(467), SITE(75015)), NM(115), SITE(75016)), Value(0.15)), 0); }))) {
continue;
}
if ((((d_53066 > ((-half5_53067) - 1.0)) && (((d_53066 < (half5_53067 + 5.0)) || ((rel_53072 > 0.0) && (t_53074 < 2.6))) || ({ Value t112249 = get(o_53065, NM(2780), SITE(75017)); less(t112249, get(T4_53058, NM(123), SITE(75018)), 1); }))) || (less(v_53056, Value((-0.3)), 0) && (d_53066 < (half5_53067 + 2.0))))) {
(void)({ const Value t112250 = get(T4_53058, NM(833), SITE(75019)); ({ const Value t112251[] = {o_53065, get(o_53065, NM(2730), SITE(75020)), Value(0.7), Value(true)}; invoke(t112250, NM(1993), SITE(75021), t112251, uint32_t(4)); }); });
} else {
(void)({ const Value t112252 = self; ({ const Value t112253[] = {o_53065}; invoke(t112252, NM(447), SITE(75022), t112253, uint32_t(1)); }); });
}
}
}
if (((((d_53066 < 0.0) && path4_53071) && less(v_53056, Value((-0.3)), 0)) && ({ Value t112254 = get(o_53065, NM(2730), SITE(75023)); equal(t112254, ({ 0.0; undefined; })); }))) {
{
double u_53080 = (num(get(o_53065, NM(167), SITE(75024))) - num(v_53056)); double tb_53081 = (g_53068 / Jmax(0.5, u_53080));
if (less(Value(tb_53081), add(Value(4.0), ({ const Value t112255[] = {o_53065}; call(G.tailOf_789, undefined, t112255, uint32_t(1)); })), 0)) {
(void)({ const Value t112256 = self; ({ const Value t112257[] = {o_53065, Value(tb_53081), ({ const Value t112258 = self; ({ const Value t112259[] = {Value(Jmin(tb_53081, 4.0)), Value((tb_53081 + ((2.0 * half5_53067) / Jmax(1.0, u_53080)))), o_53065}; invoke(t112258, NM(1169), SITE(75025), t112259, uint32_t(3)); }); }), Value(g_53068), Value(u_53080)}; invoke(t112256, NM(2781), SITE(75026), t112257, uint32_t(5)); }); });
}
}
}
if (((((((((d_53066 > 0.0) && path4_53071) && less(v_53056, Value(3.0), 1)) && less(v_53056, Value(24.0), 0)) && ({ Value t112260 = get(o_53065, NM(2730), SITE(75027)); equal(t112260, ({ 0.0; undefined; })); })) && !equal(get(o_53065, NM(135), SITE(75028)), TX(1969))) && (g_53068 < ((num(v_53056) * 2.3) + 3.0))) && (rel_53072 > (-1.5)))) {
{
(void)({ const Value t112263 = ({ Value t112262 = ({ const Value t112261 = get(o_53065, NM(2782), SITE(75029)); truthy(t112261) ? t112261 : Value(0.0); }); add(t112262, Value((num(dt_53054) * ((g_53068 < ((num(v_53056) * 0.9) + 2.0)) ? 1.0 : 0.55)))); }); set(o_53065, NM(2782), t112263, SITE(75030)); t112263; });
if (((({ Value t112267 = get(o_53065, NM(2782), SITE(75031)); less(t112267, ({ const Value t112265 = o_53065; Value t112264 = get(t112265, NM(2783), SITE(75032)); if (t112264.none()) { t112264 = Value((3.5 + (3.0 * num(({ const Value t112266 = T4_53058; invoke(t112266, NM(1269), SITE(75034), nullptr, uint32_t(0)); }))))); set(t112265, NM(2783), t112264, SITE(75033)); } t112264; }), 1); }) && !({ Value t112268 = get(o_53065, NM(2773), SITE(75035)); less(t112268, get(T4_53058, NM(123), SITE(75036)), 1); })) && ({ Value t112273 = get(({ const Value t112269 = T4_53058; ({ const Value t112270[] = {o_53065, get(o_53065, NM(53), SITE(75037)), ({ const Value t112272 = self; Value t112271 = get(t112272, NM(126), SITE(75038)); if (!truthy(t112271)) { t112271 = Value(object()); set(t112272, NM(126), t112271, SITE(75039)); } t112271; })}; invoke(t112269, NM(91), SITE(75040), t112270, uint32_t(3)); }); }), NM(359), SITE(75041)); less(t112273, Value((25.0 + (2.0 * num(get(o_53065, NM(167), SITE(75042)))))), 1); }))) {
{
(void)({ const Value t112274 = add(get(T4_53058, NM(123), SITE(75043)), Value(0.7)); set(o_53065, NM(2773), t112274, SITE(75044)); t112274; });
Value B12_53082 = ({ const Value t112275 = self; ({ const Value t112276[] = {Value(1.0), Value(4.0), o_53065}; invoke(t112275, NM(1169), SITE(75045), t112276, uint32_t(3)); }); });
(void)({ const double t112277 = 1.0; set(get(self, NM(601), SITE(75046)), NM(760), Value(t112277), SITE(75047)); t112277; });
Value r_53083 = ({ const Value t112278 = self; ({ const Value t112279[] = {o_53065, Value(2.4), B12_53082, Value(7.0)}; invoke(t112278, NM(80), SITE(75048), t112279, uint32_t(4)); }); });
(void)({ const double t112280 = 0.0; set(get(self, NM(601), SITE(75049)), NM(760), Value(t112280), SITE(75050)); t112280; });
if (truthy(({ const Value t112282 = ({ const Value t112281 = r_53083; !truthy(t112281) ? t112281 : Value(!less(get(r_53083, NM(856), SITE(75051)), Value(0.0), 1)); }); !truthy(t112282) ? t112282 : Value(!truthy(get(r_53083, NM(2760), SITE(75052)))); }))) {
{
(void)({ const double t112283 = 0.0; set(o_53065, NM(2782), Value(t112283), SITE(75053)); t112283; });
(void)({ const double t112284 = 0.0; set(o_53065, NM(2763), Value(t112284), SITE(75054)); t112284; });
(void)({ const Value t112285 = add(get(T4_53058, NM(123), SITE(75055)), Value(7.0)); set(o_53065, NM(2780), t112285, SITE(75056)); t112285; });
(void)({ const double t112286 = 7.0; set(o_53065, NM(2700), Value(t112286), SITE(75057)); t112286; });
(void)({ const Value t112287 = self; ({ const Value t112288[] = {o_53065, r_53083, Value(2.4), (truthy(get(r_53083, NM(854), SITE(75058))) ? TX(6677) : TX(950))}; invoke(t112287, NM(2774), SITE(75059), t112288, uint32_t(4)); }); });
}
}
}
}
}
} else {
if (less(get(o_53065, NM(2782), SITE(75060)), Value(0.0), 1)) {
(void)({ const Value t112289 = o_53065; const Value t112291 = get(t112289, NM(2782), SITE(75061)); const double t112292 = (num(t112291) - num(dt_53054)); set(t112289, NM(2782), Value(t112292), SITE(75062)); t112292; });
}
}
if ((((d_53066 > 0.0) && path4_53071) && less(v_53056, Value(2.0), 1))) {
{
if ((t_53074 < 2.2)) {
(void)({ const bool t112293 = true; set(T4_53058, NM(949), Value(t112293), SITE(75063)); t112293; });
}
if ((((less(N8_53057, Value(1.0), 1) && less(get(o_53065, NM(519), SITE(75064)), Value(0.0), 1)) && less(Value(t_53074), ({ const Value t112294 = self; ({ const Value t112295[] = {o_53065}; invoke(t112294, NM(1644), SITE(75065), t112295, uint32_t(1)); }); }), 0)) && ({ Value t112296 = get(o_53065, NM(2784), SITE(75066)); equal(t112296, ({ 0.0; undefined; })); }))) {
{
(void)({ const bool t112298 = less(({ const Value t112297 = T4_53058; invoke(t112297, NM(1269), SITE(75067), nullptr, uint32_t(0)); }), Value(0.72), 0); set(o_53065, NM(2784), Value(t112298), SITE(75068)); t112298; });
if (truthy(get(o_53065, NM(2784), SITE(75069)))) {
{
(void)({ const double t112299 = 4.0; set(o_53065, NM(2700), Value(t112299), SITE(75070)); t112299; });
(void)({ const double t112300 = 0.0; set(o_53065, NM(2701), Value(t112300), SITE(75071)); t112300; });
}
}
}
}
if ((((less(Value(t_53074), ({ Value t112304 = ({ double t112303 = (3.7 + (1.7 * num(({ const Value t112301 = self; invoke(t112301, NM(2605), SITE(75072), nullptr, uint32_t(0)); })))); add(Value(t112303), ({ const Value t112302[] = {o_53065}; call(G.tailOf_789, undefined, t112302, uint32_t(1)); })); }); add(t112304, Value((less(get(o_53065, NM(58), SITE(75073)), Value(7.0), 1) ? G.SOONER_809 : 0.0))); }), 0) || ((g_53068 < 1.6) && (rel_53072 > (-0.4)))) && ({ Value t112305 = get(o_53065, NM(2730), SITE(75074)); equal(t112305, ({ 0.0; undefined; })); })) && !(less(get(o_53065, NM(2763), SITE(75075)), Value(0.0), 1) && (rel_53072 < 9.0)))) {
{
Value B12_53084 = ({ const Value t112306 = self; ({ const Value t112307[] = {Value(Jmin(t_53074, 4.0)), Value((t_53074 + far7_53075)), o_53065}; invoke(t112306, NM(1169), SITE(75076), t112307, uint32_t(3)); }); });
if (truthy(({ const Value t112311 = ({ const Value t112308 = self; ({ const Value t112309[] = {o_53065, B12_53084}; invoke(t112308, NM(2779), SITE(75077), t112309, uint32_t(2)); }); }); !truthy(t112311) ? t112311 : Value(!truthy(({ const Value t112310 = get(T4_53058, NM(1989), SITE(75078)); !truthy(t112310) ? t112310 : Value((rel_53072 < 9.0)); }))); }))) {
(void)({ const Value t112312 = self; ({ const Value t112313[] = {o_53065, v_53056, N8_53057, Value(t_53074), B12_53084, Value(rel_53072)}; invoke(t112312, NM(2761), SITE(75079), t112313, uint32_t(6)); }); });
}
}
}
if ((((lat2_53070 < (num(NEAR5_53069) - 0.06)) && (rel_53072 < 12.0)) && (({ Value t112314 = get(o_53065, NM(2730), SITE(75080)); equal(t112314, ({ 0.0; undefined; })); }) || (g_53068 < 4.0)))) {
{
double g0_53085 = (1.2 + (0.22 * Jmin(num(v_53056), 14.0))); double b_53086 = ((rel_53072 > 0.0) ? ((rel_53072 * rel_53072) / (2.0 * Jmax(0.4, (g_53068 - g0_53085)))) : 0.0); double a2_53087 = Jmax(((b_53086 > 1.6) ? (b_53086 * 1.15) : 0.0), ((g_53068 < g0_53085) ? ((g0_53085 - g_53068) * 2.5) : 0.0));
if ((a2_53087 > 0.0)) {
{
(void)({ const Value t112316 = o_53065; Value t112315 = get(t112316, NM(2754), SITE(75081)); if (t112315.none()) { t112315 = get(o_53065, NM(167), SITE(75083)); set(t112316, NM(2754), t112315, SITE(75082)); } t112315; });
(void)({ const double t112321 = ({ Value t112320 = get(o_53065, NM(167), SITE(75084)); Jmax(num(t112320), ({ Value t112319 = add(v_53056, Value(1.5)); Jmin(num(t112319), num(({ Value t112318 = get(o_53065, NM(167), SITE(75085)); add(t112318, Value(((Jmin(6.0, a2_53087) + Jmax(0.0, (-num(({ const Value t112317 = get(o_53065, NM(95), SITE(75086)); truthy(t112317) ? t112317 : Value(0.0); }))))) * num(dt_53054)))); }))); })); }); set(o_53065, NM(167), Value(t112321), SITE(75087)); t112321; });
(void)(shoved_53062 = true);
}
}
}
}
if (((lat2_53070 < (num(NEAR5_53069) - 0.06)) && (g_53068 < ((rel_53072 < 12.0) ? 0.3 : 0.9)))) {
{
(void)({ const Value t112323 = o_53065; Value t112322 = get(t112323, NM(2754), SITE(75088)); if (t112322.none()) { t112322 = get(o_53065, NM(167), SITE(75090)); set(t112323, NM(2754), t112322, SITE(75089)); } t112322; });
(void)({ const double t112325 = ({ Value t112324 = get(o_53065, NM(167), SITE(75091)); Jmax(num(t112324), num(add(v_53056, Value(1.2)))); }); set(o_53065, NM(167), Value(t112325), SITE(75092)); t112325; });
(void)({ const double t112329 = ({ Value t112328 = get(o_53065, NM(77), SITE(75093)); Jmax(num(t112328), ({ Value t112327 = add(add(s2_53055, Value(half5_53067)), Value(0.9)); Jmin(num(t112327), num(({ Value t112326 = get(o_53065, NM(77), SITE(75094)); add(t112326, Value((9.0 * num(dt_53054)))); }))); })); }); set(o_53065, NM(77), Value(t112329), SITE(75095)); t112329; });
(void)(shoved_53062 = true);
}
}
}
} else {
if ((((((d_53066 < 0.0) && less(Value(lat2_53070), NEAR5_53069, 0)) && ({ Value t112330 = get(o_53065, NM(167), SITE(75096)); less(t112330, add(v_53056, Value(0.5)), 1); })) && ((g_53068 / (num(get(o_53065, NM(167), SITE(75097))) - num(v_53056))) < 1.5)) && !({ Value t112331 = get(o_53065, NM(467), SITE(75098)); less(t112331, get(T4_53058, NM(123), SITE(75099)), 1); }))) {
{
(void)({ const Value t112332 = add(get(T4_53058, NM(123), SITE(75100)), Value(5.0)); set(o_53065, NM(467), t112332, SITE(75101)); t112332; });
({ const Value t112333 = get(self, NM(2277), SITE(75102)); const Value t112335 = get(t112333, NM(97), SITE(75103)); const double t112336 = (num(t112335) + 1.0); set(t112333, NM(97), Value(t112336), SITE(75104)); t112336; });
(void)({ const Value t112337 = self; ({ const Value t112338[] = {o_53065, Value(((rel_53072 < (-8.0)) ? G.LONG_749 : G.DOUBLE_750)), TX(6679)}; invoke(t112337, NM(2111), SITE(75105), t112338, uint32_t(3)); }); });
}
}
}
if ((((((((g_53068 < 0.6) && (lat2_53070 > 0.02)) && (lat2_53070 < 1.3)) && less(Value(std::fabs((num(goal_53060) - num(get(o_53065, NM(53), SITE(75106)))))), NEAR5_53069, 0)) && (std::fabs((num(goal_53060) - num(me_53059))) > 0.06)) && ({ double t112339 = Jsign((num(goal_53060) - num(me_53059))); (t112339 == Jsign((num(get(o_53065, NM(53), SITE(75107))) - num(me_53059)))); })) && !({ Value t112340 = get(o_53065, NM(2773), SITE(75108)); less(t112340, get(T4_53058, NM(123), SITE(75109)), 1); }))) {
{
(void)({ const Value t112341 = add(get(T4_53058, NM(123), SITE(75110)), Value(2.0)); set(o_53065, NM(2773), t112341, SITE(75111)); t112341; });
({ const Value t112342 = get(self, NM(2277), SITE(75112)); const Value t112344 = get(t112342, NM(2764), SITE(75113)); const double t112345 = (num(t112344) + 1.0); set(t112342, NM(2764), Value(t112345), SITE(75114)); t112345; });
(void)({ const double t112346 = 1.0; set(self, NM(2216), Value(t112346), SITE(75115)); t112346; });
(void)({ const Value t112347 = TX(747); set(self, NM(1271), t112347, SITE(75116)); t112347; });
(void)({ const Value t112348 = self; ({ const Value t112349[] = {o_53065, Value(G.LONG_749), TX(6674), Value(0.05)}; invoke(t112348, NM(2111), SITE(75117), t112349, uint32_t(4)); }); });
double up6_53088 = (less(goal_53060, me_53059, 1) ? 1.0 : (-1.0)); Value h4_53089 = ({ const Value t112350[] = {T4_53058}; call(G.halfOf_798, undefined, t112350, uint32_t(1)); }); double z0_53090 = ({ double t112351 = G.OURS_228; (t112351 + (G.LANE_227 * num(goal_53060))); });
(void)({ const Value t112352 = o_53065; set(get(self, NM(601), SITE(75118)), NM(295), t112352, SITE(75119)); t112352; });
Value r_53091 = ({ const Value t112353 = get(self, NM(601), SITE(75120)); ({ const Value t112354[] = {o_53065, Value(0.35), made(SHAPE(1343), {Value((z0_53090 - num(h4_53089))), add(Value(z0_53090), h4_53089)}), Value(2.5)}; invoke(t112353, NM(355), SITE(75121), t112354, uint32_t(4)); }); });
(void)({ const Value t112355 = null; set(get(self, NM(601), SITE(75122)), NM(295), t112355, SITE(75123)); t112355; });
if (truthy(({ const Value t112359 = r_53091; !truthy(t112359) ? t112359 : Value(((({ Value t112358 = get(r_53091, NM(108), SITE(75124)); (num(t112358) - num(({ const Value t112356 = get(self, NM(601), SITE(75125)); ({ const Value t112357[] = {o_53065}; invoke(t112356, NM(108), SITE(75126), t112357, uint32_t(1)); }); }))); }) * up6_53088) > 0.0)); }))) {
(void)({ const Value t112360 = self; ({ const Value t112361[] = {o_53065, r_53091, Value(0.35), TX(950)}; invoke(t112360, NM(2774), SITE(75127), t112361, uint32_t(4)); }); });
} else {
(void)({ const double t112362 = ((d_53066 > 0.0) ? 1.0 : (-1.0)); set(o_53065, NM(2785), Value(t112362), SITE(75128)); t112362; });
}
}
}
if (truthy(get(o_53065, NM(2785), SITE(75129)))) {
{
if (((g_53068 > 1.6) || ((lat2_53070 > 1.3) && (std::fabs((num(goal_53060) - num(get(o_53065, NM(53), SITE(75130))))) > 1.0)))) {
(void)({ const double t112363 = 0.0; set(o_53065, NM(2785), Value(t112363), SITE(75131)); t112363; });
} else {
if (less(get(o_53065, NM(2785), SITE(75132)), Value(0.0), 1)) {
(void)({ const Value t112364 = o_53065; const Value t112366 = get(t112364, NM(167), SITE(75133)); const Value t112367 = add(t112366, Value((8.0 * num(dt_53054)))); set(t112364, NM(167), t112367, SITE(75134)); t112367; });
} else {
(void)({ const double t112371 = Jmax(0.0, ({ Value t112370 = get(o_53065, NM(167), SITE(75135)); (num(t112370) - (num(({ const Value t112368[] = {Value((9.2 + Jmin(0.0, num(({ const Value t112369 = get(o_53065, NM(95), SITE(75136)); truthy(t112369) ? t112369 : Value(0.0); }))))), Value(0.0), Value(8.0)}; call(G.clamp4_220, undefined, t112368, uint32_t(3)); })) * num(dt_53054))); })); set(o_53065, NM(167), Value(t112371), SITE(75137)); t112371; });
}
}
}
}
}
} else {
(void)({ const Value t112372 = self; ({ const Value t112373[] = {o_53065, dt_53054, s2_53055, v_53056, Value(d_53066), Value(half5_53067)}; invoke(t112372, NM(2786), SITE(75138), t112373, uint32_t(6)); }); });
}
}
}
if (shoved_53062) {
{
Value l_53092 = ({ const Value t112376 = ({ const Value t112374 = get(T4_53058, NM(183), SITE(75139)); ({ const Value t112375[] = {Value(function(w7953, "", 1, {s2_53055, me_53059}, 2))}; invoke(t112374, NM(52), SITE(75140), t112375, uint32_t(1)); }); }); ({ const Value t112377[] = {Value(function(w7954, "", 2, {}, 2))}; invoke(t112376, NM(67), SITE(75141), t112377, uint32_t(1)); }); });
{ double i_53096 = 1.0;
for (; ({ double t112379 = i_53096; less(Value(t112379), lengthOf(l_53092, SITE(75142)), 0); }); (i_53096 = (i_53096 + 1.0))) {
{
Value p_53097 = element(l_53092, (i_53096 - 1.0)); Value q2_53098 = element(l_53092, i_53096); Value need3_53099 = add(({ Value t112381 = get(p_53097, NM(77), SITE(75143)); add(t112381, Value((num(({ Value t112380 = get(p_53097, NM(58), SITE(75144)); add(t112380, get(q2_53098, NM(58), SITE(75145))); })) / 2.0))); }), Value(0.6));
if (less(get(q2_53098, NM(77), SITE(75146)), need3_53099, 0)) {
{
(void)({ const double t112383 = Jmin(num(need3_53099), num(({ Value t112382 = get(q2_53098, NM(77), SITE(75147)); add(t112382, Value((9.0 * num(dt_53054)))); }))); set(q2_53098, NM(77), Value(t112383), SITE(75148)); t112383; });
(void)({ const Value t112385 = q2_53098; Value t112384 = get(t112385, NM(2754), SITE(75149)); if (t112384.none()) { t112384 = get(q2_53098, NM(167), SITE(75151)); set(t112385, NM(2754), t112384, SITE(75150)); } t112384; });
(void)({ const double t112387 = ({ Value t112386 = get(q2_53098, NM(167), SITE(75152)); Jmax(num(t112386), num(get(p_53097, NM(167), SITE(75153)))); }); set(q2_53098, NM(167), Value(t112387), SITE(75154)); t112387; });
(void)({ const double t112389 = Jmax(num(({ const Value t112388 = get(q2_53098, NM(2763), SITE(75155)); truthy(t112388) ? t112388 : Value(0.0); })), 1.0); set(q2_53098, NM(2763), Value(t112389), SITE(75156)); t112389; });
}
}
}
} }
}
}
return undefined;
}
// near13 23325
bool f7968(Value s2_53186, Value v_53187, Value len2_53188, Value o_53180, double t_53184) { 
double d_53189 = ({ double t112615 = ({ double t112614 = (num(s2_53186) - num(get(o_53180, NM(77), SITE(75413)))); (t112614 * num(get(o_53180, NM(114), SITE(75414)))); }); (t112615 - (num(add(len2_53188, get(o_53180, NM(58), SITE(75415)))) / 2.0)); });
return ((d_53189 > 0.0) && (d_53189 < (num(add(get(o_53180, NM(167), SITE(75416)), v_53187)) * t_53184)));
}
// reach_ 26134
Value w8176(const Call& c) { (void)c;     Value q2_53924 = c[0]; Value run9_53925 = c[1]; Value duty_53926 = c[2]; 
return Value(({ double t114894 = ({ Value t114893 = get(q2_53924, NM(397), SITE(77721)); (num(t114893) * (truthy(run9_53925) ? 1.4 : 1.25)); }); (t114894 * num(add(duty_53926, Value(0.36)))); }));
}
// build 26191
Value w8186(const Call& c) { Globals& G = *now_; (void)c;     Value q2_53966 = c[0]; 
if (truthy(get(q2_53966, NM(1215), SITE(77733)))) {
return q2_53966;
}
(void)({ const Value t114938 = ({ const Value t114936[] = {({ const Value t114937[] = {get(q2_53966, NM(6), SITE(77734)), Value(0.55)}; call(G.smooth_881, undefined, t114937, uint32_t(2)); })}; call(G.P5_882, undefined, t114936, uint32_t(1)); }); set(q2_53966, NM(799), t114938, SITE(77735)); t114938; });
if (truthy(get(q2_53966, NM(778), SITE(77736)))) {
{
Value l_53967 = Value(array()); Value n3_53968 = lengthOf(get(q2_53966, NM(6), SITE(77737)), SITE(77738));
{ double i_53970 = 0.0;
for (; less(Value(i_53970), n3_53968, 0); (i_53970 = (i_53970 + 1.0))) {
{
Value a2_53971 = ({ Value t114940 = get(q2_53966, NM(6), SITE(77739)); element(t114940, i_53970); }); Value b_53972 = ({ Value t114941 = get(q2_53966, NM(6), SITE(77740)); element(t114941, Jmod((i_53970 + 1.0), num(n3_53968))); }); Value d_53973 = ({ const Value t114942[] = {Value(({ Value t114943 = element(b_53972, 0.0); (num(t114943) - num(element(a2_53971, 0.0))); })), Value(({ Value t114944 = element(b_53972, 1.0); (num(t114944) - num(element(a2_53971, 1.0))); }))}; call(G.hypot3_873, undefined, t114942, uint32_t(2)); }); Value k_53974 = ({ const Value t114945[] = {Value(1.0), Value(Jround((num(d_53973) / (0.115 / (less(get(q2_53966, NM(778), SITE(77741)), Value(0.8), 1) ? 1.0 : 1.2)))))}; call(G.max3_869, undefined, t114945, uint32_t(2)); });
{ double e_53975 = 0.0;
for (; less(Value(e_53975), k_53974, 0); (e_53975 = (e_53975 + 1.0))) {
(void)({ const Value t114947 = l_53967; ({ const Value t114948[] = {listed({({ const Value t114949[] = {element(a2_53971, 0.0), element(b_53972, 0.0), Value((e_53975 / num(k_53974)))}; call(G.mix3_221, undefined, t114949, uint32_t(3)); }), ({ const Value t114950[] = {element(a2_53971, 1.0), element(b_53972, 1.0), Value((e_53975 / num(k_53974)))}; call(G.mix3_221, undefined, t114950, uint32_t(3)); })})}; invoke(t114947, NM(2), SITE(77742), t114948, uint32_t(1)); }); });
} }
}
} }
Value s2_53969 = glue({TX(1643), ({ const Value t114951 = element(element(l_53967, 0.0), 0.0); ({ const Value t114952[] = {Value(3.0)}; invoke(t114951, NM(174), SITE(77743), t114952, uint32_t(1)); }); }), TX(197), ({ const Value t114953 = element(element(l_53967, 0.0), 1.0); ({ const Value t114954[] = {Value(3.0)}; invoke(t114953, NM(174), SITE(77744), t114954, uint32_t(1)); }); })});
{ double i_53976 = 0.0;
for (; ({ double t114956 = i_53976; less(Value(t114956), lengthOf(l_53967, SITE(77745)), 0); }); (i_53976 = (i_53976 + 1.0))) {
{
Value a2_53977 = element(l_53967, i_53976); Value b_53978 = element(l_53967, ({ double t114957 = (i_53976 + 1.0); Jmod(t114957, num(lengthOf(l_53967, SITE(77746)))); })); double r_53979 = (num(({ const Value t114958[] = {Value(({ Value t114959 = element(b_53978, 0.0); (num(t114959) - num(element(a2_53977, 0.0))); })), Value(({ Value t114960 = element(b_53978, 1.0); (num(t114960) - num(element(a2_53977, 1.0))); }))}; call(G.hypot3_873, undefined, t114958, uint32_t(2)); })) * 0.62);
(void)(s2_53969 = ({ Value t114969 = s2_53969; add(t114969, glue({TX(6695), ({ const Value t114961 = Value(r_53979); ({ const Value t114962[] = {Value(3.0)}; invoke(t114961, NM(174), SITE(77747), t114962, uint32_t(1)); }); }), TX(197), ({ const Value t114963 = Value(r_53979); ({ const Value t114964[] = {Value(3.0)}; invoke(t114963, NM(174), SITE(77748), t114964, uint32_t(1)); }); }), TX(6696), ({ const Value t114965 = element(b_53978, 0.0); ({ const Value t114966[] = {Value(3.0)}; invoke(t114965, NM(174), SITE(77749), t114966, uint32_t(1)); }); }), TX(197), ({ const Value t114967 = element(b_53978, 1.0); ({ const Value t114968[] = {Value(3.0)}; invoke(t114967, NM(174), SITE(77750), t114968, uint32_t(1)); }); })})); }));
}
} }
(void)({ const Value t114971 = ({ const Value t114970[] = {add(s2_53969, TX(3696))}; call(G.P5_882, undefined, t114970, uint32_t(1)); }); set(q2_53966, NM(799), t114971, SITE(77751)); t114971; });
}
}
(void)({ const Value t114974 = ({ const Value t114972[] = {({ const Value t114973[] = {get(q2_53966, NM(183), SITE(77752)), Value(0.55)}; call(G.smooth_881, undefined, t114973, uint32_t(2)); })}; call(G.P5_882, undefined, t114972, uint32_t(1)); }); set(q2_53966, NM(200), t114974, SITE(77753)); t114974; });
return ({ ({ const bool t114975 = true; set(q2_53966, NM(1215), Value(t114975), SITE(77754)); t114975; }); (q2_53966); });
}
// macaqueWalk 28637
Value w8205(const Call& c) { Globals& G = *now_; (void)c;     Value c2_54075 = c[0]; Value x_54076 = c[1]; Value y_54077 = c[2]; Value m3_54078 = c[3]; Value o_54079 = c[4]; 
return f713(c2_54075, x_54076, y_54077, m3_54078, o_54079, get(G.KINDS3_936, NM(2812), SITE(77814)), 1.0);
}
// function 29621
Value w8321(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_54473 = c[0]; 
return Value(!truthy(({ const Value t115908 = ({ const Value t115907 = get(self, NM(873), SITE(78428)); invoke(t115907, NM(270), SITE(78429), nullptr, uint32_t(0)); }); ({ const Value t115909[] = {Value(function(w8322, "", 1, {q2_54473}, 2))}; invoke(t115908, NM(55), SITE(78430), t115909, uint32_t(1)); }); })));
}
// function 30664
Value w8389(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value g_54697 = c.fn->held_()[0]; const Value i_54698 = c.fn->held_()[1]; Box* r_54748 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value q3_54750 = c[0]; 
return ({ const Value t117190 = ({ const Value t117186 = ({ const Value t117185 = ({ const bool t117184 = ((!equal(q3_54750, g_54697) && !truthy(get(q3_54750, NM(2823), SITE(79567)))) && !truthy(get(q3_54750, NM(363), SITE(79568)))); !t117184 ? Value(t117184) : ({ const bool t117183 = less(get(q3_54750, NM(122), SITE(79569)), Value(0.0), 0); t117183 ? Value(t117183) : get(q3_54750, NM(928), SITE(79570)); }); }); !truthy(t117185) ? t117185 : Value((std::fabs(num(get(q3_54750, NM(167), SITE(79571)))) < 0.1)); }); !truthy(t117186) ? t117186 : Value(!less(get(q3_54750, NM(533), SITE(79572)), Value(0.0), 1)); }); !truthy(t117190) ? t117190 : Value(({ Value t117189 = get(q3_54750, NM(82), SITE(79573)); f755(t117189, ({ const Value t117187 = self; ({ const Value t117188[] = {g_54697, i_54698, add(r_54748->v, Value(0.5))}; invoke(t117187, NM(555), SITE(79574), t117188, uint32_t(3)); }); }), Value(0.05), Value(0.05)); })); });
}
// function 31193
static Sleeper g8418(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value o_54856 = c.fn->held_()[0]; const Value kind3_54855 = c.fn->held_()[1]; Value S37_54857 = c[0]; 
Value n3_54858 = (equal(Value(kindOf(get(o_54856, NM(115), SITE(79760)))), TX(111)) ? ({ const Value t117385 = o_54856; ({ const Value t117386[] = {S37_54857}; invoke(t117385, NM(115), SITE(79758), t117386, uint32_t(1)); }); }) : ({ const Value t117387 = get(o_54856, NM(115), SITE(79759)); truthy(t117387) ? t117387 : Value(1.0); })); Value s2_54859 = ({ const Value t117388 = S37_54857; ({ const Value t117389[] = {Value((-1.0)), Value(1.0)}; invoke(t117388, NM(919), SITE(79761), t117389, uint32_t(2)); }); }); const Value t117390 = listOf(get(S37_54857, NM(322), SITE(79762))); Value a2_54860 = element(t117390, 0.0); Value b_54861 = element(t117390, 1.0); Value l_54862 = Value(array());
{ double i_54866 = 0.0;
for (; less(Value(i_54866), n3_54858, 0); (i_54866 = (i_54866 + 1.0))) {
{
Value c2_54867 = ({ const Value t117392 = S37_54857; ({ const Value t117393[] = {(truthy(({ const Value t117396 = global(NM(154), SITE(79764)); ({ const Value t117397[] = {kind3_54855}; invoke(t117396, NM(1466), SITE(79765), t117397, uint32_t(1)); }); })) ? ({ const Value t117394 = S37_54857; ({ const Value t117395[] = {kind3_54855}; invoke(t117394, NM(919), SITE(79763), t117395, uint32_t(1)); }); }) : kind3_54855), null, ({ Obj* t117398 = object(5); t117398->put(NM(7), (less(s2_54859, Value(0.0), 1) ? Value(({ double t117401 = (num(a2_54860) - 1.0); (t117401 - ({ double t117400 = i_54866; (t117400 * num(({ const Value t117399 = get(o_54856, NM(303), SITE(79766)); truthy(t117399) ? t117399 : Value(1.2); }))); })); })) : ({ Value t117404 = add(b_54861, Value(1.0)); add(t117404, Value(({ double t117403 = i_54866; (t117403 * num(({ const Value t117402 = get(o_54856, NM(303), SITE(79767)); truthy(t117402) ? t117402 : Value(1.2); }))); }))); }))); t117398->put(NM(108), ({ Value t117407 = get(S37_54857, NM(108), SITE(79768)); add(t117407, ({ const Value t117405 = S37_54857; ({ const Value t117406[] = {Value((-0.25)), Value(0.25)}; invoke(t117405, NM(115), SITE(79769), t117406, uint32_t(2)); }); })); })); t117398->put(NM(135), Value(({ Value t117411 = ({ const Value t117408 = S37_54857; ({ const Value t117409[] = {Value(0.9), Value(1.1)}; invoke(t117408, NM(115), SITE(79770), t117409, uint32_t(2)); }); }); (num(t117411) * (truthy(({ const double t117410 = i_54866; !truthy(t117410) ? Value(t117410) : get(o_54856, NM(834), SITE(79771)); })) ? 0.6 : 1.0)); }))); copyInto(t117398, ({ const Value t117414 = get(o_54856, NM(173), SITE(79772)); !truthy(t117414) ? t117414 : made(SHAPE(493), {({ const Value t117412 = S37_54857; ({ const Value t117413[] = {get(o_54856, NM(173), SITE(79773))}; invoke(t117412, NM(919), SITE(79774), t117413, uint32_t(1)); }); })}); })); copyInto(t117398, ({ const Value t117415 = get(o_54856, NM(757), SITE(79775)); !truthy(t117415) ? t117415 : made(SHAPE(1431), {get(o_54856, NM(757), SITE(79776))}); })); Value{t117398}; })}; invoke(t117392, NM(921), SITE(79777), t117393, uint32_t(3)); }); });
(void)({ const Value t117416 = s2_54859; set(c2_54867, NM(114), t117416, SITE(79778)); t117416; });
(void)({ const Value t117417 = l_54862; ({ const Value t117418[] = {c2_54867}; invoke(t117417, NM(2), SITE(79779), t117418, uint32_t(1)); }); });
}
} }
Value v_54863 = ({ const Value t117419 = get(o_54856, NM(167), SITE(79780)); truthy(t117419) ? t117419 : Value(0.8); }); double gap3_54864 = ({ Value t117423 = ({ const Value t117420 = get(o_54856, NM(303), SITE(79781)); truthy(t117420) ? t117420 : Value(1.1); }); Jmax(num(t117423), ((2.0 * num(({ const Value t117421 = S37_54857; ({ const Value t117422[] = {element(l_54862, 0.0)}; invoke(t117421, NM(345), SITE(79782), t117422, uint32_t(1)); }); }))) + 0.35)); });
(void)({ const Value t117424 = l_54862; ({ const Value t117425[] = {Value(function(w8419, "", 2, {s2_54859, a2_54860, Value(gap3_54864), b_54861}, 2))}; invoke(t117424, NM(21), SITE(79783), t117425, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t117426 = S37_54857; ({ Arr* t117427 = array(1); spread(t117427, ({ const Value t117428 = l_54862; ({ const Value t117429[] = {Value(function(w8420, "", 2, {S37_54857, s2_54859, Value(gap3_54864), v_54863}, 2))}; invoke(t117428, NM(16), SITE(79784), t117429, uint32_t(1)); }); })); const Value t117427r = invoke(t117426, NM(270), SITE(79785), t117427->a, uint32_t(t117427->n)); keep(t117427); t117427r; }); })});
if (truthy(get(o_54856, NM(902), SITE(79786)))) {
(void)({ const Value t117430 = S37_54857; ({ const Value t117431[] = {({ const Value t117432 = S37_54857; ({ const Value t117433[] = {get(o_54856, NM(902), SITE(79787))}; invoke(t117432, NM(919), SITE(79788), t117433, uint32_t(1)); }); }), ({ const Value t117434 = get(o_54856, NM(903), SITE(79789)); truthy(t117434) ? t117434 : Value((-20.0)); }), element(l_54862, 0.0)}; invoke(t117430, NM(902), SITE(79790), t117431, uint32_t(3)); }); });
}
{ double r_54872 = 0.0;
for (; ({ double t117437 = r_54872; less(Value(t117437), ({ const Value t117436 = get(o_54856, NM(914), SITE(79791)); truthy(t117436) ? t117436 : Value(3.0); }), 0); }); (r_54872 = (r_54872 + 1.0))) {
{
(void)(co_await Each{({ const Value t117438 = S37_54857; ({ Arr* t117439 = array(1); spread(t117439, ({ const Value t117440 = l_54862; ({ const Value t117441[] = {Value(function(w8421, "", 1, {S37_54857, v_54863}, 2))}; invoke(t117440, NM(16), SITE(79792), t117441, uint32_t(1)); }); })); const Value t117439r = invoke(t117438, NM(270), SITE(79793), t117439->a, uint32_t(t117439->n)); keep(t117439); t117439r; }); })});
if (truthy(({ const bool t117442 = less(get(get(S37_54857, NM(939), SITE(79794)), NM(947), SITE(79795)), Value(0.5), 1); t117442 ? Value(t117442) : get(get(S37_54857, NM(939), SITE(79796)), NM(787), SITE(79797)); }))) {
{
if (truthy(get(o_54856, NM(902), SITE(79798)))) {
(void)({ const Value t117443 = S37_54857; ({ const Value t117444[] = {({ const Value t117445 = S37_54857; ({ const Value t117446[] = {get(o_54856, NM(902), SITE(79799))}; invoke(t117445, NM(919), SITE(79800), t117446, uint32_t(1)); }); }), ({ const Value t117447 = get(o_54856, NM(903), SITE(79801)); truthy(t117447) ? t117447 : Value((-18.0)); }), element(l_54862, 0.0)}; invoke(t117443, NM(902), SITE(79802), t117444, uint32_t(3)); }); });
}
break;
}
}
}
} }
Value scared_54865 = ({ const bool t117448 = less(get(get(S37_54857, NM(939), SITE(79803)), NM(947), SITE(79804)), Value(0.5), 1); t117448 ? Value(t117448) : get(get(S37_54857, NM(939), SITE(79805)), NM(787), SITE(79806)); });
(void)(co_await Each{({ const Value t117449 = S37_54857; ({ Arr* t117450 = array(1); spread(t117450, ({ const Value t117451 = l_54862; ({ const Value t117452[] = {Value(function(w8423, "", 2, {S37_54857, s2_54859, scared_54865, v_54863}, 2))}; invoke(t117451, NM(16), SITE(79807), t117452, uint32_t(1)); }); })); const Value t117450r = invoke(t117449, NM(270), SITE(79808), t117450->a, uint32_t(t117450->n)); keep(t117450); t117450r; }); })});
co_return undefined;
}
Value w8418(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8418(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// stall 31261
Value w8428(const Call& c) { (void)c;     Value o_54886 = c[0]; Value t117539 = c[1]; if (t117539.undef()) t117539 = TX(675); Value eat_54887 = t117539; 
return Value(function(w8429, "", 1, {o_54886, eat_54887}, 0));
}
// function 31321
Value w8436(const Call& c) { (void)c;     Value q2_54909 = c[0]; 
return get(q2_54909, NM(860), SITE(79993));
}
// picnic 31359
Value w8440(const Call& c) { (void)c;     Value t117772 = c[0]; if (t117772.undef()) t117772 = Value(object()); Value o_54919 = t117772; 
return Value(function(w8441, "", 1, {o_54919}, 0));
}
// function 35367
static Sleeper g8483(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55028 = c[0]; 
Value a2_55029 = ({ const Value t118194 = S37_55028; ({ const Value t118195[] = {TX(907), TX(687)}; invoke(t118194, NM(920), SITE(80341), t118195, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t118196 = a2_55029; ({ const Value t118197[] = {get(S37_55028, NM(7), SITE(80342)), get(S37_55028, NM(108), SITE(80343))}; invoke(t118196, NM(918), SITE(80344), t118197, uint32_t(2)); }); })});
Value b_55030 = ({ const Value t118198 = S37_55028; ({ const Value t118199[] = {TX(930), add(get(S37_55028, NM(7), SITE(80345)), Value(0.7)), Value((num(get(S37_55028, NM(108), SITE(80346))) - 0.05))}; invoke(t118198, NM(927), SITE(80347), t118199, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t118200 = a2_55029; ({ const Value t118201[] = {TX(180), Value(3.0)}; invoke(t118200, NM(922), SITE(80348), t118201, uint32_t(2)); }); })});
(void)({ const double t118202 = 1.0; set(a2_55029, NM(145), Value(t118202), SITE(80349)); t118202; });
(void)({ const Value t118203 = TX(75); set(a2_55029, NM(146), t118203, SITE(80350)); t118203; });
(void)(co_await Each{({ const Value t118204 = a2_55029; ({ const Value t118205[] = {TX(60), Value(1.2)}; invoke(t118204, NM(922), SITE(80351), t118205, uint32_t(2)); }); })});
if (truthy(({ const Value t118206 = S37_55028; ({ const Value t118207[] = {Value(0.25)}; invoke(t118206, NM(221), SITE(80352), t118207, uint32_t(1)); }); }))) {
{
(void)({ const Value t118208 = S37_55028; ({ const Value t118209[] = {TX(967), Value((-14.0)), b_55030}; invoke(t118208, NM(902), SITE(80353), t118209, uint32_t(3)); }); });
(void)({ const double t118210 = 1.0; set(b_55030, NM(945), Value(t118210), SITE(80354)); t118210; });
(void)(co_await Each{({ const Value t118211 = a2_55029; ({ const Value t118212[] = {TX(926), Value(2.0)}; invoke(t118211, NM(922), SITE(80355), t118212, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t118213 = a2_55029; ({ const Value t118214[] = {TX(788), Value(3.0)}; invoke(t118213, NM(922), SITE(80356), t118214, uint32_t(2)); }); })});
(void)({ const double t118215 = 0.0; set(b_55030, NM(945), Value(t118215), SITE(80357)); t118215; });
}
}
(void)(co_await Each{({ const Value t118216 = a2_55029; invoke(t118216, NM(924), SITE(80358), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w8483(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8483(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35493
static Sleeper g8492(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_55060 = c[0]; 
Value a2_55061 = ({ const Value t118430 = S37_55060; ({ const Value t118431[] = {TX(684), TX(12)}; invoke(t118430, NM(920), SITE(80518), t118431, uint32_t(2)); }); }); Value b_55062 = ({ const Value t118432 = S37_55060; ({ const Value t118433[] = {TX(684), TX(9)}; invoke(t118432, NM(920), SITE(80519), t118433, uint32_t(2)); }); }); Value d_55063 = ({ const Value t118434 = S37_55060; ({ const Value t118435[] = {({ const Value t118436[] = {S37_55060}; call(G.breed_1128, undefined, t118436, uint32_t(1)); }), a2_55061}; invoke(t118434, NM(921), SITE(80520), t118435, uint32_t(2)); }); }); Value e_55064 = ({ const Value t118437 = S37_55060; ({ const Value t118438[] = {({ const Value t118439[] = {S37_55060}; call(G.breed_1128, undefined, t118439, uint32_t(1)); }), b_55062}; invoke(t118437, NM(921), SITE(80521), t118438, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t118440 = S37_55060; ({ const Value t118441[] = {({ const Value t118442 = a2_55061; ({ const Value t118443[] = {Value((num(get(S37_55060, NM(7), SITE(80522))) - 1.4)), get(S37_55060, NM(108), SITE(80523))}; invoke(t118442, NM(918), SITE(80524), t118443, uint32_t(2)); }); }), ({ const Value t118444 = b_55062; ({ const Value t118445[] = {add(get(S37_55060, NM(7), SITE(80525)), Value(1.4)), get(S37_55060, NM(108), SITE(80526))}; invoke(t118444, NM(918), SITE(80527), t118445, uint32_t(2)); }); })}; invoke(t118440, NM(270), SITE(80528), t118441, uint32_t(2)); }); })});
(void)({ const bool t118447 = ({ const bool t118446 = true; set(e_55064, NM(923), Value(t118446), SITE(80529)); t118446; }); set(d_55063, NM(923), Value(t118447), SITE(80530)); t118447; });
Value D9_55065 = add(({ const Value t118448 = S37_55060; ({ const Value t118449[] = {d_55063}; invoke(t118448, NM(345), SITE(80531), t118449, uint32_t(1)); }); }), Value(0.08)); Value F6_55066 = add(({ const Value t118450 = S37_55060; ({ const Value t118451[] = {e_55064}; invoke(t118450, NM(345), SITE(80532), t118451, uint32_t(1)); }); }), Value(0.08));
(void)(co_await Each{({ const Value t118452 = S37_55060; ({ const Value t118453[] = {({ const Value t118454 = d_55063; ({ const Value t118455[] = {Value((num(get(S37_55060, NM(7), SITE(80533))) - num(D9_55065))), Value((num(get(S37_55060, NM(108), SITE(80534))) - 0.5))}; invoke(t118454, NM(918), SITE(80535), t118455, uint32_t(2)); }); }), ({ const Value t118456 = e_55064; ({ const Value t118457[] = {add(get(S37_55060, NM(7), SITE(80536)), F6_55066), Value((num(get(S37_55060, NM(108), SITE(80537))) - 0.5))}; invoke(t118456, NM(918), SITE(80538), t118457, uint32_t(2)); }); })}; invoke(t118452, NM(270), SITE(80539), t118453, uint32_t(2)); }); })});
(void)({ const double t118458 = 1.0; set(d_55063, NM(114), Value(t118458), SITE(80540)); t118458; });
(void)({ const double t118459 = (-1.0); set(e_55064, NM(114), Value(t118459), SITE(80541)); t118459; });
(void)({ const double t118461 = ({ const double t118460 = 0.4; set(e_55064, NM(761), Value(t118460), SITE(80542)); t118460; }); set(d_55063, NM(761), Value(t118461), SITE(80543)); t118461; });
(void)({ const Value t118462[] = {S37_55060, d_55063, Value((-22.0))}; call(G.bark_1129, undefined, t118462, uint32_t(3)); });
Value q2_55067 = ({ const Value t118463 = S37_55060; ({ const Value t118464[] = {({ const Value t118465[] = {S37_55060, a2_55061, b_55062, ({ const Value t118466 = S37_55060; ({ const Value t118467[] = {Value(9.0), Value(18.0)}; invoke(t118466, NM(115), SITE(80544), t118467, uint32_t(2)); }); })}; call(G.chat_6073, undefined, t118465, uint32_t(4)); })}; invoke(t118463, NM(317), SITE(80545), t118464, uint32_t(1)); }); });
{ double i_55068 = 0.0;
for (; (i_55068 < 3.0); (i_55068 = (i_55068 + 1.0))) {
{
(void)(co_await Each{({ const Value t118469 = S37_55060; ({ const Value t118470[] = {({ const Value t118471 = S37_55060; ({ const Value t118472[] = {Value(1.0), Value(3.0)}; invoke(t118471, NM(115), SITE(80546), t118472, uint32_t(2)); }); })}; invoke(t118469, NM(856), SITE(80547), t118470, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t118473 = S37_55060; ({ const Value t118474[] = {({ const Value t118475 = d_55063; ({ const Value t118476[] = {({ Value t118477 = get(S37_55060, NM(7), SITE(80548)); add(t118477, (truthy(double(i32(i_55068) & i32(1.0))) ? Value((-num(D9_55065))) : D9_55065)); }), Value((num(get(S37_55060, NM(108), SITE(80549))) - 0.5))}; invoke(t118475, NM(918), SITE(80550), t118476, uint32_t(2)); }); }), ({ const Value t118478 = e_55064; ({ const Value t118479[] = {({ Value t118480 = get(S37_55060, NM(7), SITE(80551)); add(t118480, (truthy(double(i32(i_55068) & i32(1.0))) ? F6_55066 : Value((-num(F6_55066))))); }), Value((num(get(S37_55060, NM(108), SITE(80552))) - 0.9))}; invoke(t118478, NM(918), SITE(80553), t118479, uint32_t(2)); }); })}; invoke(t118473, NM(270), SITE(80554), t118474, uint32_t(2)); }); })});
(void)({ const double t118482 = (({ Value t118481 = get(d_55063, NM(7), SITE(80555)); less(t118481, get(e_55064, NM(7), SITE(80556)), 0); }) ? 1.0 : (-1.0)); set(d_55063, NM(114), Value(t118482), SITE(80557)); t118482; });
(void)({ const double t118483 = (-num(get(d_55063, NM(114), SITE(80558)))); set(e_55064, NM(114), Value(t118483), SITE(80559)); t118483; });
}
} }
(void)(co_await Each{({ const Value t118484 = S37_55060; ({ const Value t118485[] = {Value(function(w8493, "", 0, {q2_55067}, 2))}; invoke(t118484, NM(935), SITE(80560), t118485, uint32_t(1)); }); })});
(void)({ const double t118487 = ({ const double t118486 = 0.0; set(e_55064, NM(761), Value(t118486), SITE(80561)); t118486; }); set(d_55063, NM(761), Value(t118487), SITE(80562)); t118487; });
(void)({ const bool t118489 = ({ const bool t118488 = false; set(e_55064, NM(923), Value(t118488), SITE(80563)); t118488; }); set(d_55063, NM(923), Value(t118489), SITE(80564)); t118489; });
(void)(co_await Each{({ const Value t118490 = S37_55060; ({ const Value t118491[] = {({ const Value t118492 = a2_55061; ({ const Value t118493[] = {Value(1.0)}; invoke(t118492, NM(924), SITE(80565), t118493, uint32_t(1)); }); }), ({ const Value t118494 = b_55062; ({ const Value t118495[] = {Value((-1.0))}; invoke(t118494, NM(924), SITE(80566), t118495, uint32_t(1)); }); })}; invoke(t118490, NM(270), SITE(80567), t118491, uint32_t(2)); }); })});
co_return undefined;
}
Value w8492(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8492(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35757
static Sleeper g8509(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value d_55121 = c.fn->held_()[0]; const Value S37_55117 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t118976 = d_55121; ({ const Value t118977[] = {add(element(get(S37_55117, NM(322), SITE(80917)), 1.0), Value(3.0)), get(S37_55117, NM(108), SITE(80918)), made(SHAPE(181), {Value(2.0)})}; invoke(t118976, NM(918), SITE(80919), t118977, uint32_t(3)); }); })});
(void)({ const bool t118978 = true; set(d_55121, NM(928), Value(t118978), SITE(80920)); t118978; });
co_return undefined;
}
Value w8509(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8509(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36328
Value w8573(const Call& c) { (void)c;   const Value S37_55286 = c.fn->held_()[0]; const Value who4_55287 = c.fn->held_()[1]; const Value from3_55289 = c.fn->held_()[2]; const Value gap3_55290 = c.fn->held_()[3];  Value __55291 = c[0]; Value i_55292 = c[1]; 
Value a2_55293 = ({ const Value t120144 = S37_55286; ({ const Value t120145[] = {(truthy(({ const Value t120148 = global(NM(154), SITE(81726)); ({ const Value t120149[] = {who4_55287}; invoke(t120148, NM(1466), SITE(81727), t120149, uint32_t(1)); }); })) ? ({ const Value t120146 = S37_55286; ({ const Value t120147[] = {who4_55287}; invoke(t120146, NM(919), SITE(81725), t120147, uint32_t(1)); }); }) : who4_55287), from3_55289}; invoke(t120144, NM(920), SITE(81728), t120145, uint32_t(2)); }); });
(void)({ const Value t120150 = a2_55293; const Value t120152 = get(t120150, NM(7), SITE(81729)); const double t120153 = (num(t120152) - ((num(get(a2_55293, NM(114), SITE(81730))) * num(i_55292)) * num(gap3_55290))); set(t120150, NM(7), Value(t120153), SITE(81731)); t120153; });
return a2_55293;
}
// pick 37306
Value w8608(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_55433 = restArgs(c, 0); 
if (truthy(({ const bool t120530 = equal(lengthOf(l_55433, SITE(82075)), Value(1.0)); !t120530 ? Value(t120530) : ({ const Value t120528 = global(NM(154), SITE(82076)); ({ const Value t120529[] = {element(l_55433, 0.0)}; invoke(t120528, NM(1466), SITE(82077), t120529, uint32_t(1)); }); }); }))) {
(void)(l_55433 = element(l_55433, 0.0));
}
return ({ Value t120533 = l_55433; element(t120533, double(i32(({ Value t120532 = ({ const Value t120531 = self; invoke(t120531, NM(126), SITE(82078), nullptr, uint32_t(0)); }); (num(t120532) * num(lengthOf(l_55433, SITE(82079)))); })) | i32(0.0))); });
}
// prop 37395
Value w8617(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_55471 = c[0]; Value t120716 = c[1]; if (t120716.undef()) t120716 = get(self, NM(7), SITE(82212)); Value x_55472 = t120716; Value t120717 = c[2]; if (t120717.undef()) t120717 = get(self, NM(108), SITE(82213)); Value z_55473 = t120717; Value t120718 = c[3]; if (t120718.undef()) t120718 = Value(object()); Value o_55474 = t120718; 
return ({ const Value t120719 = self; ({ const Value t120720[] = {({ Obj* t120721 = object(2); t120721->put(NM(936), kind3_55471); copyInto(t120721, o_55474); Value{t120721}; }), x_55472, z_55473}; invoke(t120719, NM(448), SITE(82214), t120720, uint32_t(3)); }); });
}
// function 37433
Value w8625(const Call& c) { (void)c;     Value q2_55496 = c[0]; 
return Value(!truthy(get(q2_55496, NM(860), SITE(82248))));
}
// dark 38084
Value w8743(const Call& c) { Globals& G = *now_; (void)c;     Value q2_55859 = c[0]; 
return add(TX(1341), ({ const Value t121856 = ({ const Value t121854 = ({ const Value t121853[] = {q2_55859}; call(G.hx4_1167, undefined, t121853, uint32_t(1)); }); ({ const Value t121855[] = {Value(function(w8744, "", 1, {}, 2))}; invoke(t121854, NM(16), SITE(83285), t121855, uint32_t(1)); }); }); ({ const Value t121857[] = {TX(2)}; invoke(t121856, NM(17), SITE(83286), t121857, uint32_t(1)); }); }));
}
// Y 38095
double f8747(Value v_55872, Value y_55864, Value m3_55865) { 
return (num(y_55864) - (num(v_55872) * num(m3_55865)));
}
Value w8747(const Call& c) { (void)c; const Value y_55864 = c.fn->held_()[0]; const Value m3_55865 = c.fn->held_()[1]; return Value(f8747(c[0], y_55864, m3_55865)); }
// tent 38535
Value w8816(const Call& c) { Globals& G = *now_; (void)c;     Value K_56403 = c[0]; Value a2_56404 = c[1]; Value x_56405 = c[2]; Value y_56406 = c[3]; Value m3_56407 = c[4]; Value t_56408 = c[5]; Value line8_56409 = c[6]; 
return ({ const Value t122601 = ({ const Value t122600[] = {K_56403, a2_56404, x_56405, y_56406, m3_56407, line8_56409}; call(G.pen2_1184, undefined, t122600, uint32_t(6)); }); ({ const Value t122602[] = {listed({listed({Value((-1.2)), Value(0.0)}), listed({Value(0.0), Value(1.25)}), listed({Value(1.2), Value(0.0)})}), ({ const Value t122603[] = {({ const Value t122604 = get(a2_56404, NM(149), SITE(83658)); truthy(t122604) ? t122604 : TX(6819); })}; call(t_56408, undefined, t122603, uint32_t(1)); })}; invoke(t122601, NM(278), SITE(83659), t122602, uint32_t(2)); }); });
}
// startle 38638
Value w8825(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if ((({ Value t122784 = get(self, NM(123), SITE(83843)); equal(t122784, ({ 0.0; undefined; })); }) || less(lengthOf(get(self, NM(183), SITE(83844)), SITE(83845)), Value(4.0), 1))) {
return undefined;
}
Value k_56454 = (less(({ const Value t122785 = self; invoke(t122785, NM(1269), SITE(83846), nullptr, uint32_t(0)); }), Value(0.6), 0) ? TX(6500) : TX(6498)); Value K_56455 = element(G.KIND7_1188, k_56454); Value z_56456 = ({ const Value t122786[] = {Value(60.0), Value(130.0), ({ const Value t122787 = self; invoke(t122787, NM(1269), SITE(83847), nullptr, uint32_t(0)); })}; call(G.mix3_221, undefined, t122786, uint32_t(3)); }); double dir_56457 = (less(({ const Value t122788 = self; invoke(t122788, NM(1269), SITE(83848), nullptr, uint32_t(0)); }), Value(0.5), 0) ? 1.0 : (-1.0)); double n3_56458 = double(i32((4.0 + (6.0 * num(({ const Value t122789 = self; invoke(t122789, NM(1269), SITE(83849), nullptr, uint32_t(0)); }))))) | i32(0.0));
(void)({ const Value t122790 = get(self, NM(183), SITE(83850)); ({ const Value t122791[] = {made(SHAPE(1479), {k_56454, K_56455, z_56456, ({ Arr* t122792 = array(2); spread(t122792, get(K_56455, NM(167), SITE(83851))); t122792->push(({ const Value t122793 = self; invoke(t122793, NM(1269), SITE(83852), nullptr, uint32_t(0)); })); const Value t122792r = call(G.mix3_221, undefined, t122792->a, uint32_t(t122792->n)); keep(t122792); t122792r; }), Value(n3_56458), add(get(K_56455, NM(456), SITE(83853)), Value(8.0)), Value(dir_56457), ({ Value t122796 = get(self, NM(77), SITE(83854)); add(t122796, ({ const Value t122794[] = {Value(6.0), Value(40.0), ({ const Value t122795 = self; invoke(t122795, NM(1269), SITE(83855), nullptr, uint32_t(0)); })}; call(G.mix3_221, undefined, t122794, uint32_t(3)); })); }), add(({ const Value t122797 = get(self, NM(4), SITE(83856)); ({ const Value t122798[] = {get(self, NM(77), SITE(83857))}; invoke(t122797, NM(40), SITE(83858), t122798, uint32_t(1)); }); }), Value(1.0)), Value(0.0), Value(0.0), Value(0.0), Value(16.0), Value(1.0), Value((num(({ const Value t122799 = self; invoke(t122799, NM(1269), SITE(83859), nullptr, uint32_t(0)); })) * 6.0)), get(self, NM(115), SITE(83860)), Value(2.6)})}; invoke(t122790, NM(2), SITE(83861), t122791, uint32_t(1)); }); });
(void)({ const Value t122800 = get(self, NM(1336), SITE(83862)); ({ const Value t122801[] = {made(SHAPE(346), {TX(6824), z_56456, Value(0.2)})}; invoke(t122800, NM(2), SITE(83863), t122801, uint32_t(1)); }); });
return undefined;
}
// cost 39840
double f8863(Value z_56682, Value q2_56669, Value a2_56674, Value b_56675, Value K_56653, double T4_56680) { Globals& G = *now_; 
return ({ double t123547 = ({ double t123545 = ({ double t123542 = ({ double t123539 = std::fabs((num(z_56682) - num(get(q2_56669, NM(108), SITE(84445))))); (t123539 + (equal(z_56682, Value(G.MID_1214)) ? 1.2 : 0.0)); }); (t123542 + ((less(a2_56674, Value(2.4), 0) && (({ double t123541 = (num(z_56682) - G.OURS2_1210); (t123541 * ({ Value t123540 = get(q2_56669, NM(108), SITE(84446)); (num(t123540) - G.OURS2_1210); })); }) < 0.0)) ? 1.5 : 0.0)); }); (t123545 + ((less(b_56675, Value(2.4), 0) && (({ double t123544 = (num(z_56682) - G.THEIRS_1211); (t123544 * ({ Value t123543 = get(q2_56669, NM(108), SITE(84447)); (num(t123543) - G.THEIRS_1211); })); }) < 0.0)) ? 1.5 : 0.0)); }); (t123547 + (({ double t123546 = std::fabs((num(z_56682) - num(get(q2_56669, NM(108), SITE(84448))))); (t123546 > (num(get(K_56653, NM(336), SITE(84449))) * (T4_56680 - 0.15))); }) ? 9.0 : 0.0)); });
}
// at14 44779
Value f9010(double f3_57210, double o_57211, double r_57212, Value t_57195, Value e_57190, double ux_57193, double uy_57194) { 
return f9008(listed({Value((num(add(element(e_57190, 0.0), Value((ux_57193 * f3_57210)))) - (uy_57194 * o_57211))), add(add(element(e_57190, 1.0), Value((uy_57194 * f3_57210))), Value((ux_57193 * o_57211))), Value(r_57212)}));
}
// fires 46149
Value w9054(const Call& c) { Globals& G = *now_; (void)c;      
return G.fires_1512;
}
// sanded 46240
Value w9093(const Call& c) { Globals& G = *now_; (void)c;     Value s2_57242 = c[0]; 
return ({ const Value t124610[] = {({ const Value t124611[] = {Value((Jmod(num(s2_57242), G.LOOP_1355) * 0.04)), Value(7.0)}; call(G.worn2_1356, undefined, t124611, uint32_t(2)); }), Value(0.5), Value(0.72)}; call(G.soft__1359, undefined, t124610, uint32_t(3)); });
}
// dab 46556
Value w9166(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_57573 = c[0]; Value o_57574 = c[1]; Value r_57575 = c[2]; Value long5_57576 = c[3]; Value id_57577 = c[4]; 
Value p_57578 = Value(array()); double n3_57579 = 7.0;
{ double i_57580 = 0.0;
for (; (i_57580 < n3_57579); (i_57580 = (i_57580 + 1.0))) {
{
double a2_57581 = ((({ double t125266 = i_57580; (t125266 + (0.3 * num(({ const Value t125264 = self; ({ const Value t125265[] = {Value(204.0), id_57577, Value(i_57580)}; invoke(t125264, NM(182), SITE(85343), t125265, uint32_t(3)); }); })))); }) / n3_57579) * 6.283); double q2_57582 = (num(r_57575) * (0.74 + (0.42 * num(({ const Value t125267 = self; ({ const Value t125268[] = {Value(205.0), id_57577, Value(i_57580)}; invoke(t125267, NM(182), SITE(85344), t125268, uint32_t(3)); }); })))));
(void)({ const Value t125269 = p_57578; ({ const Value t125270[] = {listed({add(X_57573, Value(((std::cos(a2_57581) * q2_57582) * num(long5_57576)))), add(o_57574, Value((num(({ const Value t125271[] = {Value(a2_57581)}; call(G.sin8_1347, undefined, t125271, uint32_t(1)); })) * q2_57582)))})}; invoke(t125269, NM(2), SITE(85345), t125270, uint32_t(1)); }); });
}
} }
return p_57578;
}
// pour 47029
Value w9212(const Call& c) { Globals& G = *now_; (void)c;     Value W8_57855 = c[0]; Value seed2_57856 = c[1]; Value ph_57857 = c[2]; 
Value r_57858 = ({ const Value t125696[] = {seed2_57856, Value(18.0)}; call(G.dice3_1382, undefined, t125696, uint32_t(2)); }); Value s2_57859 = ({ const Value t125697[] = {seed2_57856, Value(5.0)}; call(G.hash_224, undefined, t125697, uint32_t(2)); }); Value lean5_57860 = ({ const Value t125698[] = {Value(0.1), Value(0.42)}; call(r_57858, undefined, t125698, uint32_t(2)); }); double n3_57861 = (less(call(r_57858, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? 1.0 : 2.0); Value C5_57862 = Value(array());
{ double i_57864 = 0.0;
for (; (i_57864 < n3_57861); (i_57864 = (i_57864 + 1.0))) {
(void)({ const Value t125700 = C5_57862; ({ const Value t125701[] = {listed({Value(({ double t125703 = (num(W8_57855) * ((n3_57861 > 1.0) ? (0.33 + (0.34 * i_57864)) : 0.48)); (t125703 + (num(({ const Value t125702[] = {Value((-0.05)), Value(0.05)}; call(r_57858, undefined, t125702, uint32_t(2)); })) * num(W8_57855))); })), Value((num(W8_57855) * num(({ const Value t125704[] = {Value(0.09), Value(0.15)}; call(r_57858, undefined, t125704, uint32_t(2)); })))), ({ const Value t125705[] = {Value(0.7), Value(1.0)}; call(r_57858, undefined, t125705, uint32_t(2)); })})}; invoke(t125700, NM(2), SITE(85428), t125701, uint32_t(1)); }); });
} }
double reach7_57863 = ({ Value t125707 = ({ const Value t125706[] = {Value(0.0), Value(0.35)}; call(r_57858, undefined, t125706, uint32_t(2)); }); (num(t125707) * (less(call(r_57858, undefined, nullptr, uint32_t(0)), Value(0.4), 0) ? 1.0 : 0.0)); });
return Value(function(w9213, "", 2, {lean5_57860, s2_57859, ph_57857, C5_57862, Value(reach7_57863)}, 2));
}
// fog 47191
Value w9231(const Call& c) { Globals& G = *now_; (void)c;     Value W8_58099 = c[0]; Value seed2_58100 = c[1]; Value ph_58101 = c[2]; 
Value s2_58102 = ({ const Value t126012[] = {seed2_58100, Value(5.0)}; call(G.hash_224, undefined, t126012, uint32_t(2)); }); Value s22_58103 = ({ const Value t126013[] = {seed2_58100, Value(6.0)}; call(G.hash_224, undefined, t126013, uint32_t(2)); });
return Value(function(w9232, "", 2, {s2_58102, ph_58101, s22_58103, W8_58099}, 2));
}
// work 48033
Value w9281(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Heaven_58327 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
if (!truthy(call(G.DOM8_1435, undefined, nullptr, uint32_t(0)))) {
return undefined;
}
Value rush2_58396 = get(_Heaven_58327->v, NM(949), SITE(85769));
double left_58397 = (truthy(rush2_58396) ? 300000.0 : (({ Value t126526 = get(self, NM(115), SITE(85771)); less(t126526, ({ const Value t126525 = get(self, NM(2605), SITE(85772)); truthy(t126525) ? t126525 : Value(0.0); }), 0); }) ? (2.5 * G.START2_1432) : (({ Value t126524 = get(self, NM(115), SITE(85770)); less(t126524, Value(G.WARM7_1433), 0); }) ? G.START2_1432 : G.STEADY_1431))); double guard2_58398 = 0.0;
while ((less(get(self, NM(2871), SITE(85773)), Value(0.0), 1) && (left_58397 > 0.0))) {
{
(void)call(G.tileRow_1374, undefined, nullptr, uint32_t(0));
({ const Value t126527 = self; const Value t126529 = get(t126527, NM(2871), SITE(85774)); const double t126530 = (num(t126529) - 1.0); set(t126527, NM(2871), Value(t126530), SITE(85775)); t126530; });
(void)(left_58397 = (left_58397 - 420.0));
}
}
if (truthy(get(self, NM(2871), SITE(85776)))) {
{
(void)({ const bool t126531 = true; set(self, NM(923), Value(t126531), SITE(85777)); t126531; });
return undefined;
}
}
if ((!truthy(get(self, NM(1914), SITE(85778))) && !truthy(get(self, NM(2870), SITE(85779))))) {
{
for (Walk t126532(({ const Value t126533 = get(self, NM(440), SITE(85780)); invoke(t126533, NM(1296), SITE(85781), nullptr, uint32_t(0)); })); t126532.next();) { Value q2_58399 = t126532.now();
if (truthy(({ const Value t126541 = ({ const Value t126539 = ({ const Value t126537 = ({ const Value t126535 = ({ const Value t126534 = get(q2_58399, NM(95), SITE(85782)); !truthy(t126534) ? t126534 : Value(!truthy(get(q2_58399, NM(96), SITE(85783)))); }); !truthy(t126535) ? t126535 : get(q2_58399, NM(675), SITE(85784)); }); !truthy(t126537) ? t126537 : Value(({ Value t126536 = get(q2_58399, NM(2876), SITE(85785)); less(t126536, Value((num(get(self, NM(115), SITE(85786))) - 1.0)), 3); })); }); !truthy(t126539) ? t126539 : Value((({ Value t126538 = get(self, NM(123), SITE(85787)); (num(t126538) - num(get(q2_58399, NM(1204), SITE(85788)))); }) > 1.5)); }); !truthy(t126541) ? t126541 : Value(({ Value t126540 = get(self, NM(1443), SITE(85789)); less(t126540, Value((G.MOST6_1434 * 0.8)), 0); })); }))) {
{
(void)({ const Value t126543 = made(SHAPE(1542), {q2_58399, Value(true), ({ const Value t126542[] = {get(q2_58399, NM(56), SITE(85790)), get(q2_58399, NM(619), SITE(85791)), get(q2_58399, NM(1153), SITE(85792)), get(q2_58399, NM(106), SITE(85793)), add(get(q2_58399, NM(2645), SITE(85794)), Value(1.0)), get(q2_58399, NM(221), SITE(85795))}; call(G.shape4_6125, undefined, t126542, uint32_t(6)); })}); set(self, NM(1914), t126543, SITE(85796)); t126543; });
break;
}
}
}
}
}
if (truthy(({ const bool t126544 = !truthy(get(self, NM(1914), SITE(85797))); !t126544 ? Value(t126544) : get(self, NM(2870), SITE(85798)); }))) {
{
Value q2_58400 = get(self, NM(2870), SITE(85799));
(void)({ const Value t126546 = made(SHAPE(1543), {q2_58400, ({ const Value t126545[] = {get(q2_58400, NM(56), SITE(85800)), get(q2_58400, NM(619), SITE(85801)), get(q2_58400, NM(1153), SITE(85802)), get(q2_58400, NM(106), SITE(85803)), get(q2_58400, NM(2645), SITE(85804)), get(q2_58400, NM(221), SITE(85805))}; call(G.shape4_6125, undefined, t126545, uint32_t(6)); })}); set(self, NM(1914), t126546, SITE(85806)); t126546; });
}
}
if (truthy(({ const bool t126547 = !truthy(get(self, NM(2869), SITE(85807))); !t126547 ? Value(t126547) : get(self, NM(385), SITE(85808)); }))) {
(void)({ const Value t126548 = made(SHAPE(1540), {get(self, NM(385), SITE(85809)), Value(0.0)}); set(self, NM(2869), t126548, SITE(85810)); t126548; });
}
if (truthy(get(self, NM(2869), SITE(85811)))) {
{
Value d_58401 = get(self, NM(2869), SITE(85812)); Value q2_58402 = get(d_58401, NM(554), SITE(85813)); double all6_58403 = ({ Value t126549 = get(q2_58402, NM(619), SITE(85814)); (num(t126549) * num(get(q2_58402, NM(1153), SITE(85815)))); });
if (!truthy(get(d_58401, NM(1149), SITE(85816)))) {
{
(void)({ const Value t126550 = self; ({ const Value t126551[] = {q2_58402}; invoke(t126550, NM(239), SITE(85817), t126551, uint32_t(1)); }); });
(void)({ const Value t126552 = get(self, NM(2872), SITE(85818)); set(d_58401, NM(2872), t126552, SITE(85819)); t126552; });
(void)({ const Value t126555 = ({ const Value t126553 = self; ({ const Value t126554[] = {q2_58402}; invoke(t126553, NM(700), SITE(85820), t126554, uint32_t(1)); }); }); set(d_58401, NM(1149), t126555, SITE(85821)); t126555; });
(void)({ const Value t126559 = (truthy(get(q2_58402, NM(96), SITE(85826))) ? ({ const Value t126556[] = {Value(({ double t126558 = ({ Value t126557 = get(self, NM(123), SITE(85822)); (num(t126557) - num(get(q2_58402, NM(100), SITE(85823)))); }); (t126558 / num(get(get(q2_58402, NM(841), SITE(85824)), NM(304), SITE(85825)))); }))}; call(G.clamp4_220, undefined, t126556, uint32_t(1)); }) : Value(0.0)); set(d_58401, NM(853), t126559, SITE(85827)); t126559; });
}
}
double to_58404 = Jmin(all6_58403, num(({ Value t126565 = get(d_58401, NM(110), SITE(85828)); add(t126565, Value(({ double t126564 = (truthy(({ const Value t126562 = rush2_58396; truthy(t126562) ? t126562 : Value(({ Value t126561 = get(self, NM(115), SITE(85829)); less(t126561, ({ const Value t126560 = get(self, NM(2605), SITE(85830)); truthy(t126560) ? t126560 : Value(0.0); }), 0); })); })) ? all6_58403 : 0.0); Jmax(t126564, (({ Value t126563 = get(self, NM(115), SITE(85831)); less(t126563, Value(G.WARM7_1433), 0); }) ? 120000.0 : 34000.0)); }))); })));
if (truthy(get(d_58401, NM(1149), SITE(85832)))) {
(void)({ const Value t126566[] = {get(q2_58402, NM(95), SITE(85833)), get(q2_58402, NM(96), SITE(85834)), get(d_58401, NM(853), SITE(85835)), get(get(d_58401, NM(1149), SITE(85836)), NM(629), SITE(85837)), get(self, NM(2872), SITE(85838)), get(self, NM(1713), SITE(85839)), get(d_58401, NM(110), SITE(85840)), Value(to_58404)}; call(G.tint3_6126, undefined, t126566, uint32_t(8)); });
}
(void)(left_58397 = ({ double t126567 = left_58397; (t126567 - ((to_58404 - num(get(d_58401, NM(110), SITE(85841)))) * 0.012)); }));
(void)({ const double t126568 = to_58404; set(d_58401, NM(110), Value(t126568), SITE(85842)); t126568; });
if ((to_58404 >= all6_58403)) {
{
(void)({ const Value t126569 = self; ({ const Value t126570[] = {q2_58402, d_58401}; invoke(t126569, NM(1034), SITE(85843), t126570, uint32_t(2)); }); });
(void)({ const Value t126571 = null; set(self, NM(2869), t126571, SITE(85844)); t126571; });
}
}
}
}
while (truthy(({ const Value t126574 = ({ const Value t126572 = get(self, NM(1914), SITE(85845)); !truthy(t126572) ? t126572 : Value((left_58397 > 0.0)); }); !truthy(t126574) ? t126574 : Value((({ const double t126573 = guard2_58398; guard2_58398 = (t126573 + 1.0); t126573; }) < 4000.0)); }))) {
{
Value j_58405 = get(self, NM(1914), SITE(85846)); Value r_58406 = ({ const Value t126575 = get(j_58405, NM(236), SITE(85847)); invoke(t126575, NM(494), SITE(85848), nullptr, uint32_t(0)); });
if (!truthy(get(r_58406, NM(860), SITE(85849)))) {
{
(void)(left_58397 = ({ double t126577 = left_58397; (t126577 - ({ Value t126576 = get(r_58406, NM(495), SITE(85850)); (num(t126576) * num(get(get(get(j_58405, NM(554), SITE(85851)), NM(841), SITE(85852)), NM(525), SITE(85853)))); })); }));
continue;
}
}
Value q2_58407 = get(j_58405, NM(554), SITE(85854));
(void)({ const Value t126578 = self; const Value t126580 = get(t126578, NM(1443), SITE(85855)); const Value t126581 = add(t126580, Value(({ Value t126582 = get(q2_58407, NM(619), SITE(85856)); (num(t126582) * num(get(q2_58407, NM(1153), SITE(85857)))); }))); set(t126578, NM(1443), t126581, SITE(85858)); t126581; });
if (truthy(get(j_58405, NM(494), SITE(85859)))) {
{
(void)({ const Value t126583 = get(r_58406, NM(495), SITE(85860)); set(q2_58407, NM(96), t126583, SITE(85861)); t126583; });
(void)({ const Value t126584 = get(self, NM(123), SITE(85862)); set(q2_58407, NM(100), t126584, SITE(85863)); t126584; });
}
} else {
{
(void)({ const Value t126585 = get(r_58406, NM(495), SITE(85864)); set(q2_58407, NM(95), t126585, SITE(85865)); t126585; });
(void)({ const Value t126586 = get(self, NM(115), SITE(85866)); set(q2_58407, NM(53), t126586, SITE(85867)); t126586; });
}
}
(void)({ const Value t126587 = null; set(self, NM(1914), t126587, SITE(85868)); t126587; });
}
}
(void)({ const bool t126592 = !!truthy(({ const Value t126591 = ({ const Value t126589 = ({ const Value t126588 = get(self, NM(2870), SITE(85869)); truthy(t126588) ? t126588 : get(self, NM(2869), SITE(85870)); }); truthy(t126589) ? t126589 : get(self, NM(385), SITE(85871)); }); truthy(t126591) ? t126591 : ({ const Value t126590 = get(self, NM(1914), SITE(85872)); !truthy(t126590) ? t126590 : Value(!truthy(get(get(self, NM(1914), SITE(85873)), NM(494), SITE(85874)))); }); })); set(self, NM(923), Value(t126592), SITE(85875)); t126592; });
(void)({ const Value t126593 = null; set(self, NM(2870), t126593, SITE(85876)); t126593; });
(void)({ const double t126594 = 0.0; set(self, NM(2313), Value(t126594), SITE(85877)); t126594; });
(void)({ const Value t126595 = null; set(self, NM(385), t126595, SITE(85878)); t126595; });
(void)({ const double t126596 = 0.0; set(self, NM(1136), Value(t126596), SITE(85879)); t126596; });
if (((Jmod(num(get(self, NM(115), SITE(85880))), 40.0) == 0.0) || ({ Value t126597 = get(self, NM(1443), SITE(85881)); less(t126597, Value(G.MOST6_1434), 1); }))) {
{
for (Walk t126598(get(self, NM(440), SITE(85882))); t126598.next();) { const Value t126599 = listOf(t126598.now()); Value k_58408 = element(t126599, 0.0); Value q2_58409 = element(t126599, 1.0);
if (({ Value t126602 = get(q2_58409, NM(2876), SITE(85883)); less(t126602, Value(({ Value t126601 = get(self, NM(115), SITE(85884)); (num(t126601) - (({ Value t126600 = get(self, NM(1443), SITE(85885)); less(t126600, Value(G.MOST6_1434), 1); }) ? 2.0 : 260.0)); })), 0); })) {
(void)({ const Value t126603 = self; ({ const Value t126604[] = {k_58408, q2_58409}; invoke(t126603, NM(913), SITE(85886), t126604, uint32_t(2)); }); });
}
}
}
}
return undefined;
}
// herd 49856
Value w9389(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_58951 = c[0]; 
Value q2_58952 = ({ const Value t128707 = get(self, NM(554), SITE(87643)); truthy(t128707) ? t128707 : ({ const Value t128705 = self; ({ const Value t128706[] = {o_58951}; invoke(t128705, NM(520), SITE(87644), t128706, uint32_t(1)); }); }); });
return made(SHAPE(1558), {({ const Value t128708[] = {Value(({ Value t128712 = ({ const Value t128709[] = {get(q2_58952, NM(121), SITE(87645)), Value(0.2), Value(0.5)}; call(G.ease_223, undefined, t128709, uint32_t(3)); }); Jmax(num(t128712), (0.9 * num(({ const Value t128710[] = {({ Value t128711 = get(q2_58952, NM(103), SITE(87646)); add(t128711, get(q2_58952, NM(243), SITE(87647))); }), Value(0.35), Value(0.75)}; call(G.ease_223, undefined, t128710, uint32_t(3)); })))); }))}; call(G.clamp4_220, undefined, t128708, uint32_t(1)); }), Value((less(get(o_58951, NM(273), SITE(87648)), Value(0.0), 1) ? (-1.0) : 1.0))});
}
// swarm 50041
Value w9412(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[13];  const double dusty2_59077 = num(c.fn->held_()[0]); const Value css12_59053 = c.fn->held_()[1]; const Value mixc16_59054 = c.fn->held_()[2]; const Value L3_59055 = c.fn->held_()[3]; const Value air_59069 = c.fn->held_()[4]; const Value c2_59052 = c.fn->held_()[5]; const Value time_59057 = c.fn->held_()[6]; const Value q2_59051 = c.fn->held_()[7]; const double slim4_59066 = num(c.fn->held_()[8]); const double m3_59060 = num(c.fn->held_()[9]); const Value K_59050 = c.fn->held_()[10]; const Value z_59059 = c.fn->held_()[11]; const Value G16_59061 = c.fn->held_()[12];  Value front6_59091 = c[0]; 
if ((dusty2_59077 < 0.05)) {
return undefined;
}
double n3_59092 = Jround(((34.0 * num(get(get(self, NM(167), SITE(87982)), NM(895), SITE(87983)))) + 8.0));
(void)({ const Value t129088 = ({ const Value t129086[] = {({ const Value t129087[] = {listed({Value(44.0), Value(40.0), Value(36.0)}), get(L3_59055, NM(274), SITE(87984)), Value((num(air_59069) * 0.6))}; call(mixc16_59054, undefined, t129087, uint32_t(3)); }), Value((0.95 * dusty2_59077))}; call(css12_59053, undefined, t129086, uint32_t(2)); }); set(c2_59052, NM(25), t129088, SITE(87985)); t129088; });
(void)({ const Value t129089 = c2_59052; invoke(t129089, NM(159), SITE(87986), nullptr, uint32_t(0)); });
{ double i_59093 = 0.0;
for (; (i_59093 < n3_59092); (i_59093 = (i_59093 + 1.0))) {
{
double w_59094 = (1.9 / (1.0 + (0.5 * num(({ const Value t129091[] = {Value(i_59093), Value(81.0)}; call(G.hash_224, undefined, t129091, uint32_t(2)); }))))); double a2_59095 = ({ double t129094 = (num(time_59057) * w_59094); (t129094 + ({ Value t129093 = ({ const Value t129092[] = {Value(i_59093), Value(82.0)}; call(G.hash_224, undefined, t129092, uint32_t(2)); }); (num(t129093) * G.TAU26_1468); })); }); bool F6_59096 = (std::sin(a2_59095) > 0.0);
if (!equal(Value(F6_59096), front6_59091)) {
continue;
}
double h4_59097 = ({ double t129097 = (150.0 * Jpow(num(({ const Value t129095[] = {Value(i_59093), Value(83.0)}; call(G.hash_224, undefined, t129095, uint32_t(2)); })), 1.7)); (t129097 + (12.0 * std::sin(({ double t129096 = (num(time_59057) * 0.8); (t129096 + i_59093); })))); }); double R3_59098 = (((({ Value t129099 = get(q2_59051, NM(126), SITE(87987)); (num(t129099) * (1.2 + (1.5 * num(({ const Value t129098[] = {Value(i_59093), Value(84.0)}; call(G.hash_224, undefined, t129098, uint32_t(2)); }))))); }) + (0.16 * h4_59097)) * slim4_59066) + 6.0); Value x_59099 = add(f9406(Value(h4_59097), K_59050, q2_59051, time_59057, z_59059), Value(((std::cos(a2_59095) * R3_59098) * m3_59060))); double y_59100 = (num(f9407(Value(h4_59097), K_59050, G16_59061, z_59059)) - (((std::sin(a2_59095) * R3_59098) * 0.16) * m3_59060)); double s2_59101 = Jmax(0.7, ({ double t129101 = ((1.2 + (3.0 * num(({ const Value t129100[] = {Value(i_59093), Value(85.0)}; call(G.hash_224, undefined, t129100, uint32_t(2)); })))) * m3_59060); (t129101 * (less(get(q2_59051, NM(108), SITE(87988)), Value(420.0), 0) ? 0.8 : 1.0)); })); double b_59102 = ({ double t129102 = (num(time_59057) * 5.0); (t129102 + i_59093); });
(void)({ const Value t129103 = c2_59052; ({ const Value t129104[] = {add(x_59099, Value((std::cos(b_59102) * s2_59101))), Value((y_59100 + (std::sin(b_59102) * s2_59101)))}; invoke(t129103, NM(166), SITE(87989), t129104, uint32_t(2)); }); });
(void)({ const Value t129105 = c2_59052; ({ const Value t129106[] = {Value((num(x_59099) - ((std::sin(b_59102) * s2_59101) * 0.4))), Value((y_59100 + ((std::cos(b_59102) * s2_59101) * 0.4)))}; invoke(t129105, NM(165), SITE(87990), t129106, uint32_t(2)); }); });
(void)({ const Value t129107 = c2_59052; ({ const Value t129108[] = {Value((num(x_59099) - (std::cos(b_59102) * s2_59101))), Value((y_59100 - (std::sin(b_59102) * s2_59101)))}; invoke(t129107, NM(165), SITE(87991), t129108, uint32_t(2)); }); });
(void)({ const Value t129109 = c2_59052; invoke(t129109, NM(164), SITE(87992), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t129110 = c2_59052; invoke(t129110, NM(161), SITE(87993), nullptr, uint32_t(0)); });
if (truthy(({ const Value t129111 = front6_59091; !truthy(t129111) ? t129111 : Value(less(get(q2_59051, NM(108), SITE(87994)), Value(460.0), 0)); }))) {
{
Value a2_59103 = ({ double t129112 = (num(time_59057) * 0.9); add(Value(t129112), get(q2_59051, NM(106), SITE(87995))); }); double F6_59104 = std::sin(num(a2_59103));
if ((F6_59104 > 0.0)) {
{
double h4_59105 = (34.0 + (18.0 * std::sin((num(time_59057) * 0.5)))); Value x_59106 = ({ Value t129113 = f9406(Value(h4_59105), K_59050, q2_59051, time_59057, z_59059); add(t129113, Value(((std::cos(num(a2_59103)) * ((num(get(q2_59051, NM(126), SITE(87996))) * 1.8) + 8.0)) * m3_59060))); }); double k_59107 = Jmax(3.4, (m3_59060 * 1.7));
(void)({ const Value t129114 = c2_59052; invoke(t129114, NM(31), SITE(87997), nullptr, uint32_t(0)); });
(void)({ const Value t129115 = c2_59052; ({ const Value t129116[] = {x_59106, Value((num(f9407(Value(h4_59105), K_59050, G16_59061, z_59059)) - ((F6_59104 * 5.0) * m3_59060)))}; invoke(t129115, NM(180), SITE(87998), t129116, uint32_t(2)); }); });
(void)({ const Value t129117 = c2_59052; ({ const Value t129118[] = {Value((0.4 * std::sin(num(time_59057))))}; invoke(t129117, NM(556), SITE(87999), t129118, uint32_t(1)); }); });
Value col_59108 = ({ const Value t129119[] = {({ const Value t129120[] = {listed({Value(120.0), Value(86.0), Value(64.0)}), get(L3_59055, NM(274), SITE(88000)), Value((num(air_59069) * 0.5))}; call(mixc16_59054, undefined, t129120, uint32_t(3)); })}; call(css12_59053, undefined, t129119, uint32_t(1)); });
(void)({ const Value t129121 = K_59050; ({ const Value t129122[] = {c2_59052, TX(451), Value(0.0), Value(k_59107), Value(k_59107), made(SHAPE(1560), {Value(((std::cos(num(a2_59103)) > 0.0) ? (-1.0) : 1.0)), time_59057, col_59108, col_59108, ({ const Value t129123[] = {({ const Value t129124[] = {listed({Value(214.0), Value(208.0), Value(196.0)}), get(L3_59055, NM(274), SITE(88001)), Value((num(air_59069) * 0.5))}; call(mixc16_59054, undefined, t129124, uint32_t(3)); })}; call(css12_59053, undefined, t129123, uint32_t(1)); }), ({ const Value t129125[] = {({ const Value t129126[] = {get(L3_59055, NM(48), SITE(88002)), get(L3_59055, NM(274), SITE(88003)), air_59069}; call(mixc16_59054, undefined, t129126, uint32_t(3)); }), Value(0.5)}; call(css12_59053, undefined, t129125, uint32_t(2)); }), time_59057, Value(0.5)})}; invoke(t129121, NM(1484), SITE(88004), t129122, uint32_t(6)); }); });
(void)({ const Value t129127 = c2_59052; invoke(t129127, NM(38), SITE(88005), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// bench 51544
Value w9536(const Call& c) { Globals& G = *now_; (void)c;     Value p_60216 = c[0]; Value t131131 = c[1]; if (t131131.undef()) t131131 = Value(object()); Value s2_60217 = t131131; 
(void)({ const Value t131132 = p_60216; ({ const Value t131133[] = {Value(0.8), Value(0.9), Value(0.5)}; invoke(t131132, NM(315), SITE(89595), t131133, uint32_t(3)); }); });
for (Walk t131134(listed({Value(0.06), Value(1.46)})); t131134.next();) { Value a2_60218 = t131134.now();
(void)({ const Value t131135 = p_60216; ({ const Value t131136[] = {a2_60218, Value(0.0), Value(0.08), Value(0.8), G.OLD_1497}; invoke(t131135, NM(126), SITE(89596), t131136, uint32_t(5)); }); });
}
(void)({ const Value t131137 = p_60216; ({ const Value t131138[] = {Value(0.1), Value(0.14), Value(1.4), Value(0.035), TX(7017)}; invoke(t131137, NM(126), SITE(89597), t131138, uint32_t(5)); }); });
(void)({ const Value t131139 = p_60216; ({ const Value t131140[] = {Value(0.0), Value(0.8), Value(1.6), Value(0.08), ({ const Value t131141 = p_60216; ({ const Value t131142[] = {Value(0.0), Value(0.8), Value(0.0), Value(0.88), listed({Value(0.0), TX(7018)}), listed({Value(1.0), TX(4238)})}; invoke(t131141, NM(236), SITE(89598), t131142, uint32_t(6)); }); })}; invoke(t131139, NM(126), SITE(89599), t131140, uint32_t(5)); }); });
for (Walk t131143(listed({listed({Value(0.2), Value(0.4)}), listed({Value(0.72), Value(0.86)}), listed({Value(1.1), Value(1.38)})})); t131143.next();) { const Value t131144 = listOf(t131143.now()); Value a2_60219 = element(t131144, 0.0); Value b_60220 = element(t131144, 1.0);
(void)({ const Value t131145 = p_60216; ({ const Value t131146[] = {listed({listed({a2_60219, Value(0.868)}), listed({b_60220, Value(0.866)})}), TX(7019), Value(0.012)}; invoke(t131145, NM(183), SITE(89600), t131146, uint32_t(3)); }); });
}
(void)({ const Value t131147 = p_60216; ({ const Value t131148[] = {Value(0.98), Value(0.62), Value(0.46), Value(0.16), TX(3835)}; invoke(t131147, NM(126), SITE(89601), t131148, uint32_t(5)); }); });
(void)({ const Value t131149 = p_60216; ({ const Value t131150[] = {Value(1.21), Value(0.7), Value(0.018), G.BLACK5_1499}; invoke(t131149, NM(112), SITE(89602), t131150, uint32_t(4)); }); });
return undefined;
}
// g 52911
Value f9674(Value z_60734, Value X_60735) { 
return (equal(Value(kindOf(z_60734)), TX(1754)) ? z_60734 : ({ const Value t132369[] = {X_60735}; call(z_60734, undefined, t132369, uint32_t(1)); }));
}
// tan 54585
Value w9750(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value i_61088 = c.fn->held_()[0]; const Value H6_61094 = c.fn->held_()[1];  Value q2_61097 = c[0]; 
return Value(((num(({ const Value t133141 = self; ({ const Value t133142[] = {get(i_61088, NM(77), SITE(90887)), q2_61097}; invoke(t133141, NM(53), SITE(90888), t133142, uint32_t(2)); }); })) - num(H6_61094)) / num(q2_61097)));
}
// arm3 54773
Value f9770(double x_61232, double y_61233, double a2_61234, double len2_61235, double w_61236, double deep4_61237, Value m3_61230, Value s2_61229) { Globals& G = *now_; 
double x12_61238 = (x_61232 + (std::sin(a2_61234) * len2_61235)); double y12_61239 = (y_61233 + (std::cos(a2_61234) * len2_61235)); double u_61240 = (std::cos(a2_61234) * w_61236); double v_61241 = ((-std::sin(a2_61234)) * w_61236);
(void)({ const Value t133326 = m3_61230; ({ const Value t133327[] = {listed({listed({Value((x_61232 - u_61240)), Value((y_61233 - v_61241))}), listed({Value((x12_61238 - (u_61240 * 0.8))), Value((y12_61239 - (v_61241 * 0.8)))}), listed({Value((x12_61238 + (u_61240 * 0.8))), Value((y12_61239 + (v_61241 * 0.8)))}), listed({Value((x_61232 + u_61240)), Value((y_61233 + v_61241))})})}; invoke(t133326, NM(2), SITE(90982), t133327, uint32_t(1)); }); });
if (!truthy(deep4_61237)) {
{
(void)({ const Value t133328 = m3_61230; ({ const Value t133329[] = {({ const Value t133330[] = {Value(x12_61238), Value((y12_61239 + 0.03)), Value(0.1), add(s2_61229, lengthOf(m3_61230, SITE(90983)))}; call(G.spiky_1720, undefined, t133330, uint32_t(4)); })}; invoke(t133328, NM(2), SITE(90984), t133329, uint32_t(1)); }); });
return undefined;
}
}
double n3_61242 = (2.0 + (less(({ const Value t133331[] = {s2_61229, add(Value(40.0), lengthOf(m3_61230, SITE(90985)))}; call(G.hash_224, undefined, t133331, uint32_t(2)); }), Value(0.45), 0) ? 1.0 : 0.0));
{ double i_61243 = 0.0;
for (; (i_61243 < n3_61242); (i_61243 = (i_61243 + 1.0))) {
(void)({ double t133336 = ((a2_61234 * 0.4) + ({ double t133334 = (i_61243 - ((n3_61242 - 1.0) / 2.0)); (t133334 * (0.75 + (0.4 * num(({ const Value t133333[] = {s2_61229, add(Value(50.0), lengthOf(m3_61230, SITE(90986)))}; call(G.hash_224, undefined, t133333, uint32_t(2)); }))))); })); f9770(x12_61238, (y12_61239 - 0.02), t133336, (len2_61235 * (0.55 + (0.25 * num(({ const Value t133335[] = {s2_61229, add(Value(60.0), lengthOf(m3_61230, SITE(90987)))}; call(G.hash_224, undefined, t133335, uint32_t(2)); }))))), (w_61236 * 0.75), (deep4_61237 - 1.0), m3_61230, s2_61229); });
} }
return undefined;
}
// branches 54795
Value w9772(const Call& c) { Globals& G = *now_; (void)c;     Value s2_61249 = c[0]; Value wide4_61250 = c[1]; 
Value l_61251 = Value(array());
Box* n3_61252 = box(Value(0.0));

(void)f9773(0.0, 0.0, ((num(({ const Value t133346[] = {s2_61249, Value(1.0)}; call(G.hash_224, undefined, t133346, uint32_t(2)); })) - 0.5) * 0.06), 0.3, 4.0, l_61251, wide4_61250, s2_61249, n3_61252);
double top2_61254 = num(({ const Value t133347 = global(NM(14), SITE(90990)); ({ Arr* t133348 = array(1); spread(t133348, ({ const Value t133349 = l_61251; ({ const Value t133350[] = {Value(function(w9774, "", 1, {}, 2))}; invoke(t133349, NM(16), SITE(90991), t133350, uint32_t(1)); }); })); const Value t133348r = invoke(t133347, NM(288), SITE(90992), t133348->a, uint32_t(t133348->n)); keep(t133348); t133348r; }); }));
return ({ const Value t133351 = l_61251; ({ const Value t133352[] = {Value(function(w9775, "", 1, {Value(top2_61254)}, 2))}; invoke(t133351, NM(16), SITE(90993), t133352, uint32_t(1)); }); });
}
// function 54845
Value w9783(const Call& c) { Globals& G = *now_; (void)c;     Value s2_61293 = c[0]; 
Value l_61294 = listed({listed({Value(0.0), Value(0.0), Value(0.0), Value(0.55), Value(4.0)}), listed({Value(0.0), Value(0.55), Value(0.01), Value(0.85), Value(3.0)}), listed({Value(0.01), Value(0.85), Value(0.0), Value(1.0), Value(2.0)})});
{ double i_61295 = 0.0;
for (; (i_61295 < 26.0); (i_61295 = (i_61295 + 1.0))) {
{
double y_61296 = (0.12 + ((0.8 * i_61295) / 26.0)); double d_61297 = (truthy(double(i32(i_61295) & i32(1.0))) ? 1.0 : (-1.0)); double w_61298 = (({ double t133418 = (0.05 + (0.035 * num(({ const Value t133417[] = {s2_61293, Value(i_61295)}; call(G.hash_224, undefined, t133417, uint32_t(2)); })))); (t133418 * std::sin((M_PI * (0.15 + ((0.8 * i_61295) / 26.0))))); }) * 1.3); double u_61299 = (0.13 + (0.05 * num(({ const Value t133419[] = {s2_61293, Value(i_61295), Value(2.0)}; call(G.hash_224, undefined, t133419, uint32_t(3)); }))));
(void)({ const Value t133420 = l_61294; ({ const Value t133421[] = {listed({Value(0.0), Value(y_61296), Value(((d_61297 * w_61298) * 0.7)), Value((y_61296 + (u_61299 * 0.6))), Value(2.0)}), listed({Value(((d_61297 * w_61298) * 0.7)), Value((y_61296 + (u_61299 * 0.6))), Value((d_61297 * w_61298)), Value(Jmin(1.0, (y_61296 + (u_61299 * 1.2)))), Value(1.0)})}; invoke(t133420, NM(2), SITE(91017), t133421, uint32_t(2)); }); });
}
} }
return l_61294;
}
// leaf4 59300
Value f9807(double e_61417, double len2_61418, Value col_61419, Value X_61407, Value Y_61408, Value P14_61401) { 
double u_61420 = (M_PI * e_61417); Value up6_61421 = Value(array()); Value lo_61422 = Value(array());
{ double k_61423 = 0.0;
for (; (k_61423 <= 6.0); (k_61423 = (k_61423 + 1.0))) {
{
double v_61424 = (k_61423 / 6.0); Value x_61425 = add(X_61407, Value(((std::cos(u_61420) * len2_61418) * v_61424))); double y_61426 = (num(add(Y_61408, Value((((std::sin(u_61420) * len2_61418) * v_61424) * 0.92)))) - ((0.95 * v_61424) * v_61424)); double w_61427 = (0.3 * Jpow(std::sin((M_PI * Jmin(1.0, (0.12 + (v_61424 * 0.9))))), 0.7));
(void)({ const Value t133708 = up6_61421; ({ const Value t133709[] = {listed({x_61425, Value((y_61426 + (w_61427 * 0.45)))})}; invoke(t133708, NM(2), SITE(91185), t133709, uint32_t(1)); }); });
(void)({ const Value t133710 = lo_61422; ({ const Value t133711[] = {listed({x_61425, Value((y_61426 - (w_61427 * 0.75)))})}; invoke(t133710, NM(974), SITE(91186), t133711, uint32_t(1)); }); });
}
} }
(void)({ const Value t133712 = P14_61401; ({ const Value t133713[] = {({ Arr* t133714 = array(2); spread(t133714, up6_61421); spread(t133714, lo_61422); Value{t133714}; }), ({ const Value t133715 = get(P14_61401, NM(988), SITE(91187)); ({ const Value t133716[] = {col_61419, Value(0.35)}; invoke(t133715, NM(281), SITE(91188), t133716, uint32_t(2)); }); }), Value(false)}; invoke(t133712, NM(245), SITE(91189), t133713, uint32_t(3)); }); });
return undefined;
}
// has 60140
Value w9880(const Call& c) { (void)c;     Value R3_61979 = c[0]; 
return get(R3_61979, NM(1509), SITE(92129));
}
// bath 60869
Value w9977(const Call& c) { Globals& G = *now_; (void)c;     Value e_62407 = c[0]; 
return ({ const bool t136229 = (less(get(e_62407, NM(333), SITE(92733)), Value(160.0), 1) && less(get(e_62407, NM(333), SITE(92734)), Value(250.0), 0)); !t136229 ? Value(t136229) : ({ const Value t136228[] = {e_62407}; call(G.day2_1838, undefined, t136228, uint32_t(1)); }); });
}
// milkbench 61405
Value w10030(const Call& c) { Globals& G = *now_; (void)c;     Value K_62621 = c[0]; Value q2_62622 = c[1]; Value T4_62623 = c[2]; 
Value P14_62624 = f126(K_62621, T4_62623, undefined);
(void)({ const Value t136625 = P14_62624; ({ const Value t136626[] = {Value((-1.6)), Value(0.65), Value(3.2), Value(0.14), listed({Value(140.0), Value(106.0), Value(74.0)})}; invoke(t136625, NM(82), SITE(92994), t136626, uint32_t(5)); }); });
(void)({ const Value t136627 = P14_62624; ({ const Value t136628[] = {listed({listed({listed({Value((-1.4)), Value(0.0)}), listed({Value((-1.4)), Value(0.65)})}), listed({listed({Value(1.4), Value(0.0)}), listed({Value(1.4), Value(0.65)})})}), get(P14_62624, NM(239), SITE(92995)), Value(1.2)}; invoke(t136627, NM(246), SITE(92996), t136628, uint32_t(3)); }); });
{ double e_62625 = 0.0;
for (; (e_62625 < 3.0); (e_62625 = (e_62625 + 1.0))) {
{
(void)({ const Value t136630 = P14_62624; ({ const Value t136631[] = {Value(((-1.4) + (e_62625 * 0.75))), Value(0.79), Value(0.5), Value(0.62), listed({Value(178.0), Value(184.0), Value(188.0)})}; invoke(t136630, NM(255), SITE(92997), t136631, uint32_t(5)); }); });
(void)({ const Value t136632 = P14_62624; ({ const Value t136633[] = {Value(((-1.27) + (e_62625 * 0.75))), Value(1.4), Value(0.24), Value(0.2), listed({Value(160.0), Value(166.0), Value(170.0)})}; invoke(t136632, NM(82), SITE(92998), t136633, uint32_t(5)); }); });
}
} }
(void)({ const Value t136634 = P14_62624; ({ const Value t136635[] = {Value(0.95), Value(0.8), Value(0.5), Value(0.5), listed({Value(92.0), Value(116.0), Value(84.0)})}; invoke(t136634, NM(82), SITE(92999), t136635, uint32_t(5)); }); });
(void)({ const Value t136636[] = {P14_62624, TX(7375), Value(0.2), Value(1.75), Value(0.55), listed({Value(120.0), Value(86.0), Value(56.0)}), Value(0.79)}; call(G.board3_1862, undefined, t136636, uint32_t(7)); });
return undefined;
}
// snow 61640
Value w10059(const Call& c) { (void)c;     Value d_62765 = c[0]; 
return Value((1850.0 + (1400.0 * std::cos(((((num(d_62765) - 212.0) / 365.0) * 2.0) * M_PI)))));
}
// ocotillo 62250
Value w10121(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t137412[] = {Value(5.0), G.ocotillo_1900}; call(G.set3_1894, undefined, t137412, uint32_t(2)); });
}
// room 63771
Value w10237(const Call& c) { (void)c;      
return made(SHAPE(1614), {Value((-6.8)), Value(7.8), Value(2.75), listed({listed({Value((-6.3)), Value(0.7), Value(4.9), Value(1.9), Value(2.0)}), listed({Value(1.0), Value(0.7), Value(5.2), Value(1.9), Value(2.0)})}), listed({Value((-0.75)), Value(1.35), Value(2.35), TX(90)}), listed({Value(196.0), Value(160.0), Value(116.0)}), listed({Value(126.0), Value(98.0), Value(72.0)}), listed({Value(112.0), Value(78.0), Value(52.0)}), listed({Value(150.0), Value(60.0), Value(46.0)})});
}
// function 64939
Value w10336(const Call& c) { Globals& G = *now_; (void)c;     Value e_64069 = c[0]; 
return ({ const Value t140221 = ({ const Value t140220[] = {e_64069}; call(G.warm8_2001, undefined, t140220, uint32_t(1)); }); !truthy(t140221) ? t140221 : Value(less(get(get(e_64069, NM(120), SITE(95213)), NM(104), SITE(95214)), Value(22.0), 1)); });
}
// sternwheeler 66619
Value w10464(const Call& c) { Globals& G = *now_; (void)c;     Value K_64772 = c[0]; Value i_64773 = c[1]; Value T4_64774 = c[2]; 
Value o_64775 = ({ const Value t142014[] = {K_64772, i_64773, T4_64774, Value(2.6), Value(900.0)}; call(G.afloat2_1767, undefined, t142014, uint32_t(5)); });
if (!truthy(o_64775)) {
return undefined;
}
Value P14_64776 = ({ const Value t142015[] = {K_64772, get(o_64775, NM(830), SITE(96279)), made(SHAPE(1583), {get(o_64775, NM(114), SITE(96280)), Value(Jmax(1.0, (1.5 / num(get(o_64775, NM(235), SITE(96281))))))})}; call(G.kit3_2039, undefined, t142015, uint32_t(3)); }); Value W8_64777 = listed({Value(238.0), Value(236.0), Value(228.0)});
(void)({ const Value t142016 = P14_64776; ({ const Value t142017[] = {listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-17.0)), Value(1.5)}), listed({Value(17.0), Value(1.6)}), listed({Value(20.0), Value(2.0)}), listed({Value(18.0), Value(0.0)})}), W8_64777}; invoke(t142016, NM(245), SITE(96282), t142017, uint32_t(2)); }); });
(void)({ const Value t142018 = P14_64776; ({ const Value t142019[] = {Value((-15.0)), Value(1.5), Value(28.0), Value(2.6), W8_64777}; invoke(t142018, NM(82), SITE(96283), t142019, uint32_t(5)); }); });
(void)({ const Value t142020 = P14_64776; ({ const Value t142021[] = {Value((-13.0)), Value(4.1), Value(23.0), Value(2.4), W8_64777}; invoke(t142020, NM(82), SITE(96284), t142021, uint32_t(5)); }); });
(void)({ const Value t142022 = P14_64776; ({ const Value t142023[] = {Value((-3.0)), Value(6.5), Value(10.0), Value(2.2), W8_64777}; invoke(t142022, NM(82), SITE(96285), t142023, uint32_t(5)); }); });
for (Walk t142024(listed({listed({Value((-14.0)), Value(2.2), Value(10.0)}), listed({Value((-12.0)), Value(4.8), Value(8.0)}), listed({Value((-2.0)), Value(7.0), Value(4.0)})})); t142024.next();) { const Value t142025 = listOf(t142024.now()); Value a2_64779 = element(t142025, 0.0); Value b_64780 = element(t142025, 1.0); Value n3_64781 = element(t142025, 2.0);
(void)({ const Value t142026 = P14_64776; ({ const Value t142027[] = {a2_64779, b_64780, n3_64781, Value(1.0), Value(2.7), Value(0.0), Value(1.5), Value(1.2), add(get(i_64773, NM(106), SITE(96286)), n3_64781), made(SHAPE(432), {Value(0.95)})}; invoke(t142026, NM(254), SITE(96287), t142027, uint32_t(10)); }); });
}
for (Walk t142028(listed({Value(4.1), Value(6.5)})); t142028.next();) { Value b_64782 = t142028.now();
(void)({ const Value t142029 = P14_64776; ({ const Value t142030[] = {({ Arr* t142031 = array(3); t142031->push(listed({listed({Value((-16.0)), b_64782}), listed({Value(14.0), b_64782})})); t142031->push(listed({listed({Value((-16.0)), add(b_64782, Value(0.9))}), listed({Value(14.0), add(b_64782, Value(0.9))})})); spread(t142031, ({ const Value t142032 = global(NM(154), SITE(96288)); ({ const Value t142033[] = {made(SHAPE(11), {Value(11.0)}), Value(function(w10465, "", 2, {b_64782}, 2))}; invoke(t142032, NM(100), SITE(96289), t142033, uint32_t(2)); }); })); Value{t142031}; }), listed({Value(186.0), Value(60.0), Value(52.0)}), Value(1.0)}; invoke(t142029, NM(246), SITE(96290), t142030, uint32_t(3)); }); });
}
for (Walk t142034(listed({Value(1.0), Value(5.0)})); t142034.next();) { Value a2_64785 = t142034.now();
{
(void)({ const Value t142035 = P14_64776; ({ const Value t142036[] = {a2_64785, Value(8.7), Value(1.1), Value(5.4), listed({Value(54.0), Value(52.0), Value(54.0)})}; invoke(t142035, NM(255), SITE(96291), t142036, uint32_t(5)); }); });
(void)({ const Value t142037 = P14_64776; ({ const Value t142038[] = {listed({listed({Value((num(a2_64785) - 0.4)), Value(14.1)}), listed({Value((num(a2_64785) - 0.1)), Value(14.8)}), listed({add(a2_64785, Value(1.2)), Value(14.8)}), listed({add(a2_64785, Value(1.5)), Value(14.1)})}), listed({Value(54.0), Value(52.0), Value(54.0)})}; invoke(t142037, NM(245), SITE(96292), t142038, uint32_t(2)); }); });
}
}
if (less(get(get(K_64772, NM(120), SITE(96293)), NM(103), SITE(96294)), Value(0.5), 0)) {
(void)({ const Value t142039 = P14_64776; ({ const Value t142040[] = {Value(3.0), Value(15.0), Value(0.4), Value(2.0), Value(9.0), Value(0.24), Value(9.0)}; invoke(t142039, NM(260), SITE(96295), t142040, uint32_t(7)); }); });
}
double w_64778 = (num(get(K_64772, NM(123), SITE(96296))) * 1.3);
(void)({ const Value t142041 = P14_64776; ({ const Value t142042[] = {Value((-19.6)), Value(2.8), Value(3.1), null}; invoke(t142041, NM(231), SITE(96297), t142042, uint32_t(4)); }); });
(void)({ const Value t142043 = P14_64776; ({ const Value t142044[] = {({ const Value t142045 = global(NM(154), SITE(96298)); ({ const Value t142046[] = {made(SHAPE(11), {Value(6.0)}), Value(function(w10466, "", 2, {Value(w_64778)}, 2))}; invoke(t142045, NM(100), SITE(96299), t142046, uint32_t(2)); }); }), listed({Value(196.0), Value(56.0), Value(48.0)}), Value(1.6)}; invoke(t142043, NM(246), SITE(96300), t142044, uint32_t(3)); }); });
{ double e_64788 = 0.0;
for (; (e_64788 < 9.0); (e_64788 = (e_64788 + 1.0))) {
(void)({ const Value t142048 = P14_64776; ({ const Value t142049[] = {Value(((-14.0) + (e_64788 * 3.4))), Value(4.2), Value(1.5), listed({Value(255.0), Value(222.0), Value(150.0)})}; invoke(t142048, NM(257), SITE(96301), t142049, uint32_t(4)); }); });
} }
(void)({ const Value t142050[] = {K_64772, P14_64776, Value((-22.0)), Value(26.0)}; call(G.wake3_1768, undefined, t142050, uint32_t(4)); });
(void)({ const Value t142051[] = {K_64772, P14_64776, Value((-18.0)), Value(18.0), Value(3.0)}; call(G.mirror_403, undefined, t142051, uint32_t(5)); });
(void)({ const double t142052 = 1.0; set(get(K_64772, NM(128), SITE(96302)), NM(45), Value(t142052), SITE(96303)); t142052; });
return undefined;
}
// snowy6 67188
Value w10523(const Call& c) { (void)c;     Value K_65131 = c[0]; 
return Value(less(get(K_65131, NM(332), SITE(96864)), Value(0.4), 1));
}
// h4 67536
Value f10572(double j_65405, Value q2_65390, Box* e_65396) { Globals& G = *now_; 
return ({ const Value t143602[] = {get(q2_65390, NM(110), SITE(97259)), e_65396->v, Value((j_65405 + 80.0))}; call(G.hash_224, undefined, t143602, uint32_t(3)); });
}
// yardsale 67717
Value w10590(const Call& c) { Globals& G = *now_; (void)c;     Value K_65501 = c[0]; Value q2_65502 = c[1]; Value T4_65503 = c[2]; 
Value P14_65504 = f126(K_65501, T4_65503, undefined);
(void)({ const Value t143827[] = {P14_65504, Value((-3.4)), Value(2.4)}; call(G.table5_2073, undefined, t143827, uint32_t(3)); });
(void)({ const Value t143828[] = {P14_65504, Value(0.2), Value(2.4)}; call(G.table5_2073, undefined, t143828, uint32_t(3)); });
{ double e_65505 = 0.0;
for (; (e_65505 < 9.0); (e_65505 = (e_65505 + 1.0))) {
(void)({ const Value t143830 = P14_65504; ({ const Value t143831[] = {Value(({ double t143832 = ((-3.3) + (Jmod(e_65505, 5.0) * 0.46)); (t143832 + ((e_65505 > 4.0) ? 3.7 : 0.0)); })), Value(0.8), Value(0.3), Value((0.2 + (0.3 * num(({ const Value t143833[] = {Value(e_65505), get(q2_65502, NM(110), SITE(97410))}; call(G.hash_224, undefined, t143833, uint32_t(2)); }))))), ({ Value t143834 = listed({listed({Value(190.0), Value(70.0), Value(60.0)}), listed({Value(80.0), Value(120.0), Value(150.0)}), listed({Value(220.0), Value(190.0), Value(100.0)}), listed({Value(120.0), Value(140.0), Value(90.0)}), listed({Value(180.0), Value(120.0), Value(160.0)})}); element(t143834, Jmod(e_65505, 5.0)); }), Value(false)}; invoke(t143830, NM(82), SITE(97411), t143831, uint32_t(6)); }); });
} }
(void)({ const Value t143835 = P14_65504; ({ const Value t143836[] = {listed({listed({listed({Value(3.4), Value(0.0)}), listed({Value(3.4), Value(1.6)}), listed({Value(5.6), Value(1.6)}), listed({Value(5.6), Value(0.0)})})}), get(P14_65504, NM(239), SITE(97412)), Value(1.0)}; invoke(t143835, NM(246), SITE(97413), t143836, uint32_t(3)); }); });
{ double e_65506 = 0.0;
for (; (e_65506 < 5.0); (e_65506 = (e_65506 + 1.0))) {
(void)({ const Value t143838 = P14_65504; ({ const Value t143839[] = {Value((3.6 + (e_65506 * 0.4))), Value(0.7), Value(0.32), Value(0.88), ({ Value t143840 = listed({listed({Value(150.0), Value(60.0), Value(60.0)}), listed({Value(60.0), Value(90.0), Value(130.0)}), listed({Value(210.0), Value(200.0), Value(180.0)}), listed({Value(90.0), Value(110.0), Value(80.0)}), listed({Value(200.0), Value(150.0), Value(80.0)})}); element(t143840, e_65506); }), Value(false)}; invoke(t143838, NM(82), SITE(97414), t143839, uint32_t(6)); }); });
} }
(void)({ const Value t143841[] = {P14_65504, TX(7820), Value((-5.4)), Value(0.7), Value(0.34), listed({Value(206.0), Value(80.0), Value(50.0)}), Value(0.0)}; call(G.board4_2071, undefined, t143841, uint32_t(7)); });
if (truthy(({ const Value t143842[] = {K_65501}; call(G.out5_2062, undefined, t143842, uint32_t(1)); }))) {
{ double e_65507 = 0.0;
for (; (e_65507 < 4.0); (e_65507 = (e_65507 + 1.0))) {
(void)({ const Value t143844[] = {K_65501, q2_65502, ({ Value t143845 = listed({Value((-4.0)), Value((-1.0)), Value(2.9), Value(6.2)}); element(t143845, e_65507); }), made(SHAPE(1606), {Value((truthy(double(i32(e_65507) & i32(1.0))) ? (-1.0) : 1.0)), ((e_65507 == 1.0) ? TX(625) : TX(61)), ((e_65507 == 3.0) ? TX(623) : ({ 0.0; undefined; }))}), Value(e_65507)}; call(G.one4_2065, undefined, t143844, uint32_t(5)); });
} }
}
return undefined;
}
// leafpeepers 67851
Value w10605(const Call& c) { Globals& G = *now_; (void)c;     Value K_65574 = c[0]; Value q2_65575 = c[1]; Value T4_65576 = c[2]; 
(void)({ const Value t144047[] = {K_65574, q2_65575, Value((-4.0)), TX(2058), Value(4.8), ({ Value t144048 = G.PAINT2_2069; element(t144048, Jmod(std::fabs(num(get(q2_65575, NM(110), SITE(97530)))), 7.0)); })}; call(G.lying2_2070, undefined, t144047, uint32_t(6)); });
(void)({ const Value t144049[] = {K_65574, q2_65575, Value(0.4), made(SHAPE(210), {TX(624), Value(1.0)})}; call(G.one4_2065, undefined, t144049, uint32_t(4)); });
(void)({ const Value t144050[] = {K_65574, q2_65575, Value(2.0), made(SHAPE(4), {TX(959), Value(1.0)}), Value(1.0)}; call(G.one4_2065, undefined, t144050, uint32_t(5)); });
(void)({ const Value t144051[] = {K_65574, q2_65575, Value(3.4), made(SHAPE(1688), {Value((-1.0)), TX(623), Value(3.0)}), Value(2.0)}; call(G.one4_2065, undefined, t144051, uint32_t(5)); });
return undefined;
}
// prairiedogs 68184
Value w10643(const Call& c) { Globals& G = *now_; (void)c;     Value K_65781 = c[0]; Value q2_65782 = c[1]; Value T4_65783 = c[2]; 
Value P14_65784 = f126(K_65781, T4_65783, undefined); Value hide_65785 = ({ const Value t144544[] = {Value(std::sin(num(({ double t144545 = (num(get(K_65781, NM(123), SITE(97832))) * 0.17); add(Value(t144545), get(q2_65782, NM(110), SITE(97833))); })))), Value(0.86), Value(0.95)}; call(G.ease_223, undefined, t144544, uint32_t(3)); });
{ double e_65786 = 0.0;
for (; (e_65786 < 6.0); (e_65786 = (e_65786 + 1.0))) {
{
Value a2_65787 = ({ double t144549 = ((e_65786 - 2.5) * 1.7); add(Value(t144549), ({ const Value t144547 = T4_65783; ({ const Value t144548[] = {Value(e_65786)}; invoke(t144547, NM(126), SITE(97834), t144548, uint32_t(1)); }); })); }); bool up6_65788 = (std::sin(({ double t144550 = (num(get(K_65781, NM(123), SITE(97835))) * 0.3); (t144550 + (e_65786 * 2.0)); })) > 0.3);
(void)({ const Value t144551 = P14_65784; ({ const Value t144552[] = {listed({listed({Value((num(a2_65787) - 0.6)), Value(0.0)}), listed({Value((num(a2_65787) - 0.25)), Value(0.2)}), listed({add(a2_65787, Value(0.25)), Value(0.2)}), listed({add(a2_65787, Value(0.6)), Value(0.0)})}), ({ const Value t144553 = K_65781; ({ const Value t144554[] = {({ const Value t144555 = get(K_65781, NM(171), SITE(97836)); ({ const Value t144556[] = {listed({Value(190.0), Value(152.0), Value(118.0)})}; invoke(t144555, NM(267), SITE(97837), t144556, uint32_t(1)); }); }), Value(0.5)}; invoke(t144553, NM(281), SITE(97838), t144554, uint32_t(2)); }); })}; invoke(t144551, NM(245), SITE(97839), t144552, uint32_t(2)); }); });
if ((less(hide_65785, Value(0.5), 0) || (e_65786 == 1.0))) {
(void)({ const Value t144557 = K_65781; ({ const Value t144558[] = {((up6_65788 || (e_65786 == 1.0)) ? TX(6535) : TX(741)), add(add(get(q2_65782, NM(77), SITE(97840)), a2_65787), Value(0.1)), get(q2_65782, NM(108), SITE(97841)), made(SHAPE(1700), {Value((truthy(double(i32(e_65786) & i32(1.0))) ? 1.0 : (-1.0))), TX(7870), Value(0.72), Value(({ Value t144561 = element(({ const Value t144559 = T4_65783; ({ const Value t144560[] = {add(get(q2_65782, NM(77), SITE(97842)), a2_65787)}; invoke(t144559, NM(53), SITE(97843), t144560, uint32_t(1)); }); }), 1.0); (num(t144561) - (0.14 * num(get(T4_65783, NM(235), SITE(97844))))); }))})}; invoke(t144557, NM(946), SITE(97845), t144558, uint32_t(4)); }); });
}
}
} }
return undefined;
}
// parasol 70262
Value w10839(const Call& c) { Globals& G = *now_; (void)c;     Value K_66791 = c[0]; Value P14_66792 = c[1]; Value x_66793 = c[2]; Value col_66794 = c[3]; 
(void)({ const Value t146684 = P14_66792; ({ const Value t146685[] = {listed({listed({listed({x_66793, Value(0.0)}), listed({x_66793, Value(2.2)})})}), get(K_66791, NM(239), SITE(99016)), Value(1.2)}; invoke(t146684, NM(246), SITE(99017), t146685, uint32_t(3)); }); });
(void)({ const Value t146686 = P14_66792; ({ const Value t146687[] = {listed({listed({Value((num(x_66793) - 1.2)), Value(1.9)}), listed({Value((num(x_66793) - 0.7)), Value(2.3)}), listed({x_66793, Value(2.45)}), listed({add(x_66793, Value(0.7)), Value(2.3)}), listed({add(x_66793, Value(1.2)), Value(1.9)})}), col_66794}; invoke(t146686, NM(245), SITE(99018), t146687, uint32_t(2)); }); });
(void)({ const Value t146688 = P14_66792; ({ const Value t146689[] = {listed({listed({Value((num(x_66793) - 0.4)), Value(1.92)}), listed({Value((num(x_66793) - 0.25)), Value(2.38)}), listed({x_66793, Value(2.45)}), listed({add(x_66793, Value(0.25)), Value(2.38)}), listed({add(x_66793, Value(0.4)), Value(1.92)})}), ({ const Value t146690 = K_66791; ({ const Value t146691[] = {G.WHITE10_2146, Value(0.55)}; invoke(t146690, NM(233), SITE(99019), t146691, uint32_t(2)); }); }), Value(false)}; invoke(t146688, NM(245), SITE(99020), t146689, uint32_t(3)); }); });
return undefined;
}
// each 70536
Value w10901(const Call& c) { Globals& G = *now_; (void)c;     Value j_67057 = c[0]; Value r_67058 = c[1]; 
return made(SHAPE(1741), {Value((less(({ const Value t147265[] = {Value(12.0)}; call(r_67058, undefined, t147265, uint32_t(1)); }), Value(0.7), 0) ? (1.0 + double(i32((num(({ const Value t147264[] = {Value(13.0)}; call(r_67058, undefined, t147264, uint32_t(1)); })) * 3.0)) | i32(0.0))) : 0.0)), ({ 0.0; undefined; }), ({ Value t147268 = G.COATS3_2174; element(t147268, double(i32(({ Value t147267 = ({ const Value t147266[] = {Value(14.0)}; call(r_67058, undefined, t147266, uint32_t(1)); }); (num(t147267) * num(lengthOf(G.COATS3_2174, SITE(99376)))); })) | i32(0.0))); })});
}
// shop 71985
Value w11022(const Call& c) { Globals& G = *now_; (void)c;     Value K_67768 = c[0]; Value i_67769 = c[1]; Value B12_67770 = c[2]; Value T4_67771 = c[3]; 
Value P14_67772 = ({ const Value t149540[] = {K_67768, ({ const Value t149541 = B12_67770; ({ const Value t149542[] = {Value(0.0)}; invoke(t149541, NM(83), SITE(100910), t149542, uint32_t(1)); }); }), ({ const Value t149543 = B12_67770; ({ const Value t149544[] = {Value(0.0)}; invoke(t149543, NM(241), SITE(100911), t149544, uint32_t(1)); }); }), get(B12_67770, NM(235), SITE(100912)), get(T4_67771, NM(239), SITE(100913))}; call(G.pen4_1889, undefined, t149540, uint32_t(5)); }); Value mat5_67773 = Value(function(w11023, "mat5", 1, {K_67768, T4_67771}, 2)); Value acc_67774 = f11023(get(T4_67771, NM(867), SITE(100914)), K_67768, T4_67771); Value k_67775 = ({ const Value t149545[] = {i_67769}; call(G.look2_2193, undefined, t149545, uint32_t(1)); }); const Value t149546 = K_67768; needObject(t149546); Value L3_67777 = get(t149546, NM(171), SITE(100915));
(void)({ const double t149547 = 1.0; set(get(K_67768, NM(128), SITE(100916)), NM(162), Value(t149547), SITE(100917)); t149547; });
(void)({ Value t149549 = get(K_67768, NM(128), SITE(100919)); ({ const Value t149548 = get(T4_67771, NM(239), SITE(100918)); set(t149549, NM(158), t149548, SITE(100920)); t149548; }); });
if (equal(k_67775, TX(4183))) {
{
Value c2_67780 = ({ Value t149550 = G.STRONG_2149; element(t149550, double(i32((num(f11024(1.0, i_67769)) * 7.0)) | i32(0.0))); });
(void)({ const Value t149551 = P14_67772; ({ const Value t149552[] = {Value((-8.0)), Value(0.0), Value(17.0), Value(3.7), f11023(c2_67780, K_67768, T4_67771)}; invoke(t149551, NM(82), SITE(100921), t149552, uint32_t(5)); }); });
(void)({ const Value t149553 = P14_67772; ({ const Value t149554[] = {Value((-8.0)), Value(0.0), Value(17.0), Value(0.8), acc_67774, Value(false)}; invoke(t149553, NM(82), SITE(100922), t149554, uint32_t(6)); }); });
(void)({ const Value t149555 = P14_67772; ({ const Value t149556[] = {listed({listed({Value((-8.3)), Value(3.6)}), listed({Value((-8.3)), Value(4.9)}), listed({Value((-3.0)), Value(4.9)}), listed({Value((-1.5)), Value(5.6)}), listed({Value(2.5), Value(5.6)}), listed({Value(4.0), Value(4.9)}), listed({Value(9.3), Value(4.9)}), listed({Value(9.3), Value(3.6)})}), f11023(listed({Value(232.0), Value(224.0), Value(202.0)}), K_67768, T4_67771)}; invoke(t149555, NM(245), SITE(100923), t149556, uint32_t(2)); }); });
(void)({ const Value t149557 = P14_67772; ({ const Value t149558[] = {({ Value t149564 = (truthy(({ Value t149560; t149560 = ({ const Value t149561 = get(get(get(K_67768, NM(119), SITE(100924)), NM(78), SITE(100925)), NM(869), SITE(100926)); if (t149561.none()) goto L149559; element(t149561, get(({ const Value t149562 = get(K_67768, NM(119), SITE(100927)); ({ const Value t149563[] = {get(i_67769, NM(77), SITE(100928))}; invoke(t149562, NM(87), SITE(100929), t149563, uint32_t(1)); }); }), NM(89), SITE(100930))); }); L149559: t149560; })) ? listed({TX(8013), TX(8014), TX(8015), TX(8016)}) : listed({TX(8017), TX(8018), TX(8019), TX(8020)})); element(t149564, Jmod(num(get(i_67769, NM(106), SITE(100931))), 4.0)); }), Value(0.5), Value(4.08), Value(0.82), ({ const Value t149565 = K_67768; ({ const Value t149566[] = {listed({Value(52.0), Value(44.0), Value(42.0)}), Value(0.92)}; invoke(t149565, NM(233), SITE(100932), t149566, uint32_t(2)); }); })}; invoke(t149557, NM(37), SITE(100933), t149558, uint32_t(5)); }); });
(void)({ const Value t149567 = T4_67771; ({ const Value t149568[] = {B12_67770}; invoke(t149567, NM(419), SITE(100934), t149568, uint32_t(1)); }); });
{ double e_67781 = 0.0;
for (; (e_67781 < 4.0); (e_67781 = (e_67781 + 1.0))) {
(void)({ const Value t149570 = P14_67772; ({ const Value t149571[] = {listed({listed({Value(((-7.4) + (e_67781 * 1.25))), Value(3.0)}), listed({Value(((-7.2) + (e_67781 * 1.25))), Value(3.4)}), listed({Value(((-6.3) + (e_67781 * 1.25))), Value(3.4)}), listed({Value(((-6.1) + (e_67781 * 1.25))), Value(3.0)})}), f11023((truthy(double(i32(e_67781) & i32(1.0))) ? listed({Value(232.0), Value(226.0), Value(210.0)}) : get(T4_67771, NM(867), SITE(100935))), K_67768, T4_67771)}; invoke(t149570, NM(245), SITE(100936), t149571, uint32_t(2)); }); });
} }
(void)({ const Value t149572 = P14_67772; ({ const Value t149573[] = {Value(8.9), Value(0.1), Value(1.2), Value(1.9), f11023(listed({Value(190.0), Value(60.0), Value(48.0)}), K_67768, T4_67771)}; invoke(t149572, NM(82), SITE(100937), t149573, uint32_t(5)); }); });
(void)({ const Value t149574 = P14_67772; ({ const Value t149575[] = {TX(6324), Value(9.5), Value(1.3), Value(0.36), ({ const Value t149576 = K_67768; ({ const Value t149577[] = {G.WHITE10_2146, Value(0.9)}; invoke(t149576, NM(233), SITE(100938), t149577, uint32_t(2)); }); })}; invoke(t149574, NM(37), SITE(100939), t149575, uint32_t(5)); }); });
(void)f2600(K_67768, P14_67772, mat5_67773, 11.8, 2.0);
}
} else {
if (equal(k_67775, TX(8021))) {
{
Value th2_67782 = f11023(listed({Value(170.0), Value(138.0), Value(90.0)}), K_67768, T4_67771); Value wood4_67783 = f11023(listed({Value(116.0), Value(86.0), Value(64.0)}), K_67768, T4_67771);
(void)({ const Value t149578[] = {K_67768, P14_67772, mat5_67773, get(i_67769, NM(106), SITE(100940)), made(SHAPE(1760), {Value(11.5), Value(2.7), Value(2.2), listed({Value(214.0), Value(164.0), Value(116.0)}), Value(1.0)})}; call(G.rondavel_6235, undefined, t149578, uint32_t(5)); });
(void)({ const Value t149579 = P14_67772; ({ const Value t149580[] = {Value((-8.0)), Value(0.0), Value(15.6), Value(3.0), f11023(listed({Value(206.0), Value(152.0), Value(106.0)}), K_67768, T4_67771)}; invoke(t149579, NM(82), SITE(100941), t149580, uint32_t(5)); }); });
(void)({ const Value t149581 = P14_67772; ({ const Value t149582[] = {Value((-8.0)), Value(0.0), Value(15.6), Value(0.6), f11023(listed({Value(122.0), Value(80.0), Value(62.0)}), K_67768, T4_67771), Value(false)}; invoke(t149581, NM(82), SITE(100942), t149582, uint32_t(6)); }); });
(void)({ const Value t149583 = T4_67771; ({ const Value t149584[] = {B12_67770}; invoke(t149583, NM(419), SITE(100943), t149584, uint32_t(1)); }); });
(void)({ const Value t149585 = P14_67772; ({ const Value t149586[] = {listed({listed({Value((-9.6)), Value(2.6)}), listed({Value((-5.0)), Value(6.2)}), listed({Value((-0.4)), Value(6.9)}), listed({Value(4.6), Value(6.2)}), listed({Value(9.2), Value(2.6)}), listed({Value(6.0), Value(2.9)}), listed({Value(2.0), Value(2.65)}), listed({Value((-2.0)), Value(2.95)}), listed({Value((-6.0)), Value(2.65)})}), th2_67782}; invoke(t149585, NM(245), SITE(100944), t149586, uint32_t(2)); }); });
(void)({ const Value t149587 = P14_67772; ({ const Value t149588[] = {({ const Value t149589 = listed({Value((-7.0)), Value((-3.4)), Value(0.4), Value(4.0), Value(7.0)}); ({ const Value t149590[] = {Value(function(w11025, "", 1, {}, 2))}; invoke(t149589, NM(16), SITE(100945), t149590, uint32_t(1)); }); }), ({ const Value t149591 = K_67768; ({ const Value t149592[] = {G.BLACK9_2148, Value(0.16)}; invoke(t149591, NM(233), SITE(100946), t149592, uint32_t(2)); }); }), Value(0.8)}; invoke(t149587, NM(246), SITE(100947), t149588, uint32_t(3)); }); });
(void)({ const Value t149593 = P14_67772; ({ const Value t149594[] = {({ const Value t149595 = listed({Value((-8.6)), Value((-4.0)), Value(1.8), Value(8.2)}); ({ const Value t149596[] = {Value(function(w11026, "", 1, {}, 2))}; invoke(t149595, NM(16), SITE(100948), t149596, uint32_t(1)); }); }), wood4_67783, Value(Jmax(1.6, (0.2 * num(get(B12_67770, NM(235), SITE(100949))))))}; invoke(t149593, NM(246), SITE(100950), t149594, uint32_t(3)); }); });
(void)({ const Value t149597 = P14_67772; ({ const Value t149598[] = {Value((-3.4)), Value(3.2), Value(5.8), Value(0.8), f11023(listed({Value(74.0), Value(58.0), Value(48.0)}), K_67768, T4_67771)}; invoke(t149597, NM(82), SITE(100951), t149598, uint32_t(5)); }); });
(void)({ const Value t149599 = P14_67772; ({ const Value t149600[] = {({ Value t149601 = listed({TX(8022), TX(8023), TX(8024), TX(8025)}); element(t149601, Jmod(num(get(i_67769, NM(106), SITE(100952))), 4.0)); }), Value((-0.5)), Value(3.4), Value(0.52), ({ const Value t149602 = K_67768; ({ const Value t149603[] = {listed({Value(240.0), Value(218.0), Value(170.0)}), Value(0.95)}; invoke(t149602, NM(233), SITE(100953), t149603, uint32_t(2)); }); })}; invoke(t149599, NM(37), SITE(100954), t149600, uint32_t(5)); }); });
if (less(get(L3_67777, NM(203), SITE(100955)), Value(0.01), 1)) {
for (Walk t149604(listed({Value((-8.6)), Value(8.2)})); t149604.next();) { Value a2_67786 = t149604.now();
(void)({ const Value t149605[] = {K_67768, ({ const Value t149606 = P14_67772; ({ const Value t149607[] = {a2_67786}; invoke(t149606, NM(83), SITE(100956), t149607, uint32_t(1)); }); }), ({ const Value t149608 = P14_67772; ({ const Value t149609[] = {Value(2.4)}; invoke(t149608, NM(241), SITE(100957), t149609, uint32_t(1)); }); }), Value((3.0 * num(get(B12_67770, NM(235), SITE(100958))))), G.WARM10_2147, Value((0.5 * num(get(L3_67777, NM(203), SITE(100959)))))}; call(G.glow_1890, undefined, t149605, uint32_t(6)); });
}
}
}
} else {
{
Value white2_67787 = f11023(listed({Value(232.0), Value(226.0), Value(210.0)}), K_67768, T4_67771);
(void)({ const Value t149610 = P14_67772; ({ const Value t149611[] = {Value((-7.0)), Value(0.0), Value(15.0), Value(3.1), white2_67787}; invoke(t149610, NM(82), SITE(100960), t149611, uint32_t(5)); }); });
(void)({ const Value t149612 = P14_67772; ({ const Value t149613[] = {listed({listed({Value((-7.6)), Value(3.0)}), listed({Value((-6.0)), Value(5.4)}), listed({Value(7.0), Value(5.4)}), listed({Value(8.6), Value(3.0)})}), f11023(listed({Value(112.0), Value(124.0), Value(112.0)}), K_67768, T4_67771)}; invoke(t149612, NM(245), SITE(100961), t149613, uint32_t(2)); }); });
(void)({ const Value t149614 = P14_67772; ({ const Value t149615[] = {listed({listed({Value((-1.9)), Value(3.0)}), listed({Value((-1.8)), Value(4.2)}), listed({Value((-1.1)), Value(4.6)}), listed({Value((-0.9)), Value(5.9)}), listed({Value(0.5), Value(6.6)}), listed({Value(1.9), Value(5.9)}), listed({Value(2.1), Value(4.6)}), listed({Value(2.8), Value(4.2)}), listed({Value(2.9), Value(3.0)})}), white2_67787}; invoke(t149614, NM(245), SITE(100962), t149615, uint32_t(2)); }); });
(void)({ const Value t149616 = P14_67772; ({ const Value t149617[] = {TX(8026), Value(0.5), Value(4.7), Value(0.6), ({ const Value t149618 = K_67768; ({ const Value t149619[] = {G.BLACK9_2148, Value(0.55)}; invoke(t149618, NM(233), SITE(100963), t149619, uint32_t(2)); }); })}; invoke(t149616, NM(37), SITE(100964), t149617, uint32_t(5)); }); });
(void)({ const Value t149620 = T4_67771; ({ const Value t149621[] = {B12_67770}; invoke(t149620, NM(419), SITE(100965), t149621, uint32_t(1)); }); });
(void)({ const Value t149622 = P14_67772; ({ const Value t149623[] = {listed({listed({Value((-8.4)), Value(2.4)}), listed({Value((-8.0)), Value(2.9)}), listed({Value(9.0), Value(2.9)}), listed({Value(9.4), Value(2.4)})}), f11023(listed({Value(146.0), Value(80.0), Value(62.0)}), K_67768, T4_67771)}; invoke(t149622, NM(245), SITE(100966), t149623, uint32_t(2)); }); });
(void)({ const Value t149624 = P14_67772; ({ const Value t149625[] = {({ const Value t149626 = listed({Value((-8.1)), Value((-3.8)), Value(4.8), Value(9.1)}); ({ const Value t149627[] = {Value(function(w11027, "", 1, {}, 2))}; invoke(t149626, NM(16), SITE(100967), t149627, uint32_t(1)); }); }), f11023(listed({Value(226.0), Value(220.0), Value(204.0)}), K_67768, T4_67771), Value(Jmax(1.5, (0.13 * num(get(B12_67770, NM(235), SITE(100968))))))}; invoke(t149624, NM(246), SITE(100969), t149625, uint32_t(3)); }); });
(void)({ const Value t149628 = P14_67772; ({ const Value t149629[] = {Value((-7.0)), Value(5.5), Value(5.6), Value(0.9), f11023(listed({Value(74.0), Value(98.0), Value(78.0)}), K_67768, T4_67771)}; invoke(t149628, NM(82), SITE(100970), t149629, uint32_t(5)); }); });
(void)({ const Value t149630 = P14_67772; ({ const Value t149631[] = {({ Value t149632 = listed({TX(8027), TX(8028), TX(8029), TX(8027)}); element(t149632, Jmod(num(get(i_67769, NM(106), SITE(100971))), 4.0)); }), Value((-4.2)), Value(5.72), Value(0.66), ({ const Value t149633 = K_67768; ({ const Value t149634[] = {G.WHITE10_2146, Value(0.92)}; invoke(t149633, NM(233), SITE(100972), t149634, uint32_t(2)); }); })}; invoke(t149630, NM(37), SITE(100973), t149631, uint32_t(5)); }); });
Value w_67788 = f11023(listed({Value(140.0), Value(106.0), Value(78.0)}), K_67768, T4_67771);
(void)({ const Value t149635 = P14_67772; ({ const Value t149636[] = {Value(10.0), Value(0.7), Value(3.6), Value(0.12), w_67788}; invoke(t149635, NM(82), SITE(100974), t149636, uint32_t(5)); }); });
(void)({ const Value t149637 = P14_67772; ({ const Value t149638[] = {listed({listed({listed({Value(10.2), Value(0.0)}), listed({Value(10.2), Value(0.7)})}), listed({listed({Value(13.4), Value(0.0)}), listed({Value(13.4), Value(0.7)})})}), w_67788, Value(1.5)}; invoke(t149637, NM(246), SITE(100975), t149638, uint32_t(3)); }); });
{ double e_67790 = 0.0;
for (; (e_67790 < 7.0); (e_67790 = (e_67790 + 1.0))) {
(void)({ const Value t149640 = P14_67772; ({ const Value t149641[] = {Value((10.3 + (e_67790 * 0.5))), Value(0.94), Value(0.17), f11023(({ Value t149642 = listed({listed({Value(232.0), Value(146.0), Value(44.0)}), listed({Value(206.0), Value(84.0), Value(48.0)}), listed({Value(236.0), Value(206.0), Value(90.0)}), listed({Value(130.0), Value(152.0), Value(94.0)})}); element(t149642, Jmod(e_67790, 4.0)); }), K_67768, T4_67771), Value(true)}; invoke(t149640, NM(231), SITE(100976), t149641, uint32_t(5)); }); });
} }
}
}
}
return undefined;
}
// function 72099
Value w11037(const Call& c) { Globals& G = *now_; (void)c;   const Value heap5_67841 = c.fn->held_()[0]; const Value w_67839 = c.fn->held_()[1]; const Value g_67838 = c.fn->held_()[2]; const Value always_67840 = c.fn->held_()[3];  Value K_67842 = c[0]; Value i_67843 = c[1]; Value T4_67844 = c[2]; 
Value f3_67845 = (truthy(({ const Value t149784 = heap5_67841; !truthy(t149784) ? t149784 : call(heap5_67841, undefined, nullptr, uint32_t(0)); })) ? Value(function(w11038, "", 3, {w_67839, g_67838}, 2)) : g_67838);
if ((less(get(i_67843, NM(108), SITE(101069)), Value(92.0), 1) || (!truthy(always_67840) && !truthy(({ const Value t149785 = get(K_67842, NM(197), SITE(101070)); ({ const Value t149786[] = {Value(function(w11039, "", 1, {i_67843}, 2))}; invoke(t149785, NM(55), SITE(101071), t149786, uint32_t(1)); }); }))))) {
return ({ const Value t149787[] = {K_67842, i_67843, T4_67844}; call(f3_67845, undefined, t149787, uint32_t(3)); });
}
Value y_67847 = ({ const Value t149788 = K_67842; ({ const Value t149789[] = {({ const Value t149790 = get(K_67842, NM(119), SITE(101072)); ({ const Value t149791[] = {get(i_67843, NM(77), SITE(101073))}; invoke(t149790, NM(40), SITE(101074), t149791, uint32_t(1)); }); }), get(i_67843, NM(108), SITE(101075))}; invoke(t149788, NM(297), SITE(101076), t149789, uint32_t(2)); }); });
if (less(y_67847, Value(({ Value t149792 = get(T4_67844, NM(8), SITE(101077)); (num(t149792) - (0.1 * num(get(T4_67844, NM(235), SITE(101078))))); })), 1)) {
return ({ const Value t149793[] = {K_67842, i_67843, T4_67844}; call(f3_67845, undefined, t149793, uint32_t(3)); });
}
const Value t149794 = K_67842; needObject(t149794); Value c2_67848 = get(t149794, NM(128), SITE(101079)); Value Q2_67850 = ({ const Value t149795 = global(NM(50), SITE(101080)); ({ const Value t149796[] = {K_67842}; invoke(t149795, NM(1487), SITE(101081), t149796, uint32_t(1)); }); }); Value mat5_67851 = ({ const Value t149797[] = {K_67842}; call(G.near5_1887, undefined, t149797, uint32_t(1)); });
(void)({ const Value t149798 = Value(function(w11042, "", 3, {K_67842, c2_67848, i_67843}, 2)); set(Q2_67850, NM(125), t149798, SITE(101082)); t149798; });
(void)({ const Value t149799 = Value(function(w11044, "", 4, {K_67842, c2_67848, i_67843}, 2)); set(Q2_67850, NM(946), t149799, SITE(101083)); t149799; });
(void)({ const Value t149800 = Value(function(w11046, "", 3, {K_67842, i_67843}, 2)); set(Q2_67850, NM(1475), t149800, SITE(101084)); t149800; });
(void)({ const Value t149802 = ({ const Value t149801[] = {listed({Value(136.0), Value(130.0), Value(120.0)})}; call(mat5_67851, undefined, t149801, uint32_t(1)); }); set(c2_67848, NM(25), t149802, SITE(101085)); t149802; });
(void)({ const Value t149803 = c2_67848; ({ const Value t149804[] = {Value(({ Value t149805 = get(T4_67844, NM(83), SITE(101086)); (num(t149805) - (num(w_67839) * num(get(T4_67844, NM(235), SITE(101087))))); })), y_67847, Value(({ double t149806 = (2.0 * num(w_67839)); (t149806 * num(get(T4_67844, NM(235), SITE(101088)))); })), Value(((num(get(T4_67844, NM(8), SITE(101089))) - num(y_67847)) + 2.0))}; invoke(t149803, NM(44), SITE(101090), t149804, uint32_t(4)); }); });
(void)({ const Value t149808 = ({ const Value t149807[] = {listed({Value(164.0), Value(158.0), Value(146.0)})}; call(mat5_67851, undefined, t149807, uint32_t(1)); }); set(c2_67848, NM(25), t149808, SITE(101091)); t149808; });
(void)({ const Value t149809 = c2_67848; ({ const Value t149810[] = {Value(({ Value t149811 = get(T4_67844, NM(83), SITE(101092)); (num(t149811) - (num(w_67839) * num(get(T4_67844, NM(235), SITE(101093))))); })), y_67847, Value(({ double t149812 = (2.0 * num(w_67839)); (t149812 * num(get(T4_67844, NM(235), SITE(101094)))); })), Value(Jmax(1.0, (0.22 * num(get(T4_67844, NM(235), SITE(101095))))))}; invoke(t149809, NM(44), SITE(101096), t149810, uint32_t(4)); }); });
(void)({ const Value t149813[] = {Q2_67850, i_67843, ({ Obj* t149814 = object(2); copyInto(t149814, T4_67844); t149814->put(NM(8), y_67847); Value{t149814}; })}; call(g_67838, undefined, t149813, uint32_t(3)); });
return undefined;
}
// function 72317
Value w11074(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_67943 = c.fn->held_()[0];   
{ double e_67946 = 0.0;
for (; (e_67946 < 5.0); (e_67946 = (e_67946 + 1.0))) {
(void)({ double t150020 = ((-1.5) + (e_67946 * 0.74)); double t150021 = (0.34 + (0.16 * num(({ const Value t150016 = S37_67943; ({ const Value t150017[] = {Value((20.0 + e_67946))}; invoke(t150016, NM(126), SITE(101205), t150017, uint32_t(1)); }); })))); Value t150022 = ({ Value t150019 = listed({listed({Value(128.0), Value(158.0), Value(84.0)}), listed({Value(92.0), Value(126.0), Value(62.0)}), G.ONION_2209, listed({Value(214.0), Value(120.0), Value(50.0)}), listed({Value(170.0), Value(190.0), Value(120.0)})}); element(t150019, Jmod(double(i32(num(({ double t150018 = e_67946; add(Value(t150018), get(S37_67943, NM(110), SITE(101206))); }))) & i32(7.0)), 5.0)); }); f2672(S37_67943, t150020, 0.08, 0.68, t150021, t150022, 4.0, (e_67946 * 7.0)); });
} }
(void)({ const Value t150023 = get(S37_67943, NM(988), SITE(101207)); ({ const Value t150024[] = {add(get(S37_67943, NM(83), SITE(101208)), Value(0.2)), add(get(S37_67943, NM(108), SITE(101209)), Value(0.3)), ({ Obj* t150025 = object(6); copyInto(t150025, ({ const Value t150026 = get(S37_67943, NM(988), SITE(101210)); ({ const Value t150027[] = {Value(double(i32(num(get(S37_67943, NM(110), SITE(101211)))) & i32(1023.0)))}; invoke(t150026, NM(353), SITE(101212), t150027, uint32_t(1)); }); })); t150025->put(NM(113), TX(866)); t150025->put(NM(538), TX(928)); t150025->put(NM(114), Value(1.0)); t150025->put(NM(143), Value(2.0)); t150025->put(NM(144), TX(750)); Value{t150025}; })}; invoke(t150023, NM(125), SITE(101213), t150024, uint32_t(3)); }); });
return undefined;
}
// function 72616
Value w11117(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_68080 = c.fn->held_()[0]; const Value r_68083 = c.fn->held_()[1]; const Value P14_68081 = c.fn->held_()[2]; const Value mat5_68082 = c.fn->held_()[3];   
(void)f2672(S37_68080, (-1.0), 0.67, 1.0, 0.44, G.MANGO_2210, 5.0, MISSING);
if (less(({ const Value t150497[] = {Value(3.0)}; call(r_68083, undefined, t150497, uint32_t(1)); }), Value(0.5), 0)) {
{ double e_68084 = 0.0;
for (; (e_68084 < 4.0); (e_68084 = (e_68084 + 1.0))) {
{
(void)({ const Value t150499 = P14_68081; ({ const Value t150500[] = {listed({listed({Value((0.02 + (e_68084 * 0.4))), Value(0.67)}), listed({Value(((-0.05) + (e_68084 * 0.4))), Value(0.84)}), listed({Value((0.02 + (e_68084 * 0.4))), Value(1.04)}), listed({Value((0.22 + (e_68084 * 0.4))), Value(1.04)}), listed({Value((0.29 + (e_68084 * 0.4))), Value(0.84)}), listed({Value((0.22 + (e_68084 * 0.4))), Value(0.67)})}), ({ const Value t150501[] = {listed({Value(206.0), Value(146.0), Value(62.0)})}; call(mat5_68082, undefined, t150501, uint32_t(1)); })}; invoke(t150499, NM(245), SITE(101488), t150500, uint32_t(2)); }); });
(void)({ const Value t150502[] = {S37_68080, Value((0.12 + (e_68084 * 0.4))), Value(1.02)}; call(G.tuft2_2217, undefined, t150502, uint32_t(3)); });
}
} }
} else {
(void)f2672(S37_68080, 0.7, 0.67, 1.5, 0.4, listed({Value(104.0), Value(140.0), Value(76.0)}), 3.0, 8.0);
}
{ double e_68085 = 0.0;
for (; (e_68085 < 4.0); (e_68085 = (e_68085 + 1.0))) {
(void)({ const Value t150504 = P14_68081; ({ const Value t150505[] = {listed({listed({Value(((-1.5) + (e_68085 * 0.84))), Value(0.02)}), listed({Value(((-1.6) + (e_68085 * 0.84))), Value(0.22)}), listed({Value(((-1.42) + (e_68085 * 0.84))), Value(0.42)}), listed({Value(((-1.06) + (e_68085 * 0.84))), Value(0.42)}), listed({Value(((-0.88) + (e_68085 * 0.84))), Value(0.22)}), listed({Value(((-1.0) + (e_68085 * 0.84))), Value(0.02)})}), ({ const Value t150506[] = {({ Value t150507 = listed({listed({Value(109.0), Value(130.0), Value(82.0)}), listed({Value(134.0), Value(155.0), Value(101.0)})}); element(t150507, double(i32(e_68085) & i32(1.0))); })}; call(mat5_68082, undefined, t150506, uint32_t(1)); })}; invoke(t150504, NM(245), SITE(101489), t150505, uint32_t(2)); }); });
} }
return undefined;
}
// function 72901
Value w11152(const Call& c) { (void)c;   const Value a2_68218 = c.fn->held_()[0]; const Value b_68219 = c.fn->held_()[1];  Value i_68221 = c[0]; 
return Value((num(({ Value t150830 = element(a2_68218, i_68221); add(t150830, element(b_68219, i_68221)); })) / 2.0));
}
// banana2 72975
Value w11164(const Call& c) { Globals& G = *now_; (void)c;     Value s2_68300 = c[0]; 
Value m3_68301 = Value(array()); double n3_68302 = (2.0 + double(i32((num(({ const Value t150918[] = {s2_68300, Value(1.0)}; call(G.hash_224, undefined, t150918, uint32_t(2)); })) * 2.0)) | i32(0.0)));
{ double q2_68304 = 0.0;
for (; (q2_68304 < n3_68302); (q2_68304 = (q2_68304 + 1.0))) {
{
double x_68305 = ((q2_68304 - ((n3_68302 - 1.0) / 2.0)) * 0.3); double h4_68306 = (0.42 + (0.16 * num(({ const Value t150920[] = {s2_68300, Value(q2_68304), Value(2.0)}; call(G.hash_224, undefined, t150920, uint32_t(3)); }))));
(void)({ const Value t150921 = m3_68301; ({ const Value t150922[] = {({ const Value t150923[] = {Value((x_68305 * 0.7)), Value(0.0), Value(x_68305), Value(h4_68306), Value(0.05), Value(0.035)}; call(G.stick3_2249, undefined, t150923, uint32_t(6)); })}; invoke(t150921, NM(2), SITE(101733), t150922, uint32_t(1)); }); });
{ double i_68307 = 0.0;
for (; (i_68307 < 6.0); (i_68307 = (i_68307 + 1.0))) {
{
Value a2_68308 = ({ Value t150927 = ({ const Value t150925[] = {Value(0.25), Value((M_PI - 0.25)), Value((i_68307 / 5.0))}; call(G.mix3_221, undefined, t150925, uint32_t(3)); }); add(t150927, Value((0.2 * (num(({ const Value t150926[] = {s2_68300, Value(q2_68304), Value(i_68307)}; call(G.hash_224, undefined, t150926, uint32_t(3)); })) - 0.5)))); });
(void)({ const Value t150928 = m3_68301; ({ const Value t150929[] = {({ const Value t150930[] = {Value(x_68305), Value(h4_68306), a2_68308, Value((0.42 + (0.12 * num(({ const Value t150931[] = {s2_68300, Value(i_68307), Value((q2_68304 + 5.0))}; call(G.hash_224, undefined, t150931, uint32_t(3)); }))))), Value((0.16 + (0.14 * std::fabs(std::cos(num(a2_68308)))))), Value(0.1), Value(0.0)}; call(G.frond_2253, undefined, t150930, uint32_t(7)); })}; invoke(t150928, NM(2), SITE(101734), t150929, uint32_t(1)); }); });
}
} }
}
} }
Value g_68303 = ({ const Value t150932[] = {m3_68301}; call(G.many3_2248, undefined, t150932, uint32_t(1)); });
(void)({ const Value t150933 = listed({listed({Value((-0.05)), Value(0.0)}), listed({Value((-0.52)), Value(0.3)}), listed({Value((-0.24)), Value(0.5)}), listed({Value((-0.46)), Value(0.82)}), listed({Value((-0.1)), Value(0.66)}), listed({Value(0.02), Value(1.0)}), listed({Value(0.14), Value(0.68)}), listed({Value(0.46), Value(0.88)}), listed({Value(0.28), Value(0.52)}), listed({Value(0.56), Value(0.34)}), listed({Value(0.05), Value(0.0)})}); set(g_68303, NM(337), t150933, SITE(101735)); t150933; });
return g_68303;
}
// foot4 73728
Value w11188(const Call& c) { (void)c;     Value K_68395 = c[0]; Value X_68396 = c[1]; Value z_68397 = c[2]; 
return listed({({ const Value t151133 = K_68395; ({ const Value t151134[] = {X_68396, z_68397}; invoke(t151133, NM(296), SITE(101832), t151134, uint32_t(2)); }); }), ({ Value t151141 = ({ const Value t151135 = K_68395; ({ const Value t151136[] = {(less(z_68397, Value(52.0), 0) ? ({ const Value t151137 = get(K_68395, NM(119), SITE(101833)); ({ const Value t151138[] = {X_68396}; invoke(t151137, NM(40), SITE(101834), t151138, uint32_t(1)); }); }) : ({ const Value t151139 = get(K_68395, NM(78), SITE(101835)); ({ const Value t151140[] = {X_68396, z_68397}; invoke(t151139, NM(53), SITE(101836), t151140, uint32_t(2)); }); })), z_68397}; invoke(t151135, NM(297), SITE(101837), t151136, uint32_t(2)); }); }); add(t151141, Value((less(z_68397, Value(52.0), 0) ? 0.0 : 1.0))); }), Value(({ Value t151142 = get(K_68395, NM(181), SITE(101838)); (num(t151142) / num(add(z_68397, get(K_68395, NM(285), SITE(101839))))); }))});
}
// ash 75459
Value w11318(const Call& c) { Globals& G = *now_; (void)c;     Value X_69479 = c[0]; Value z_69480 = c[1]; Value base10_69481 = c[2]; Value k_69482 = c[3]; Value sd_69483 = c[4]; 
double n3_69484 = ({ double t154306 = (num(({ const Value t154304[] = {sd_69483, k_69482, Value((num(X_69479) / ((num(z_69480) * 0.42) + 230.0)))}; call(G.noise_225, undefined, t154304, uint32_t(3)); })) * 0.6); (t154306 + (num(({ const Value t154305[] = {sd_69483, add(k_69482, Value(40.0)), Value((num(X_69479) / ((num(z_69480) * 0.15) + 70.0)))}; call(G.noise_225, undefined, t154305, uint32_t(3)); })) * 0.3)); }); double off3_69485 = Jmax(0.0, (num(z_69480) - 60.0)); Value farm2_69486 = ({ const Value t154307[] = {({ const Value t154308[] = {sd_69483, Value(611.0), Value((num(X_69479) / 4200.0))}; call(G.noise_225, undefined, t154308, uint32_t(3)); }), Value(0.02), Value(0.3)}; call(G.ease_223, undefined, t154307, uint32_t(3)); }); double r_69487 = (1.05 - Jhypot(num(({ const Value t154309[] = {sd_69483, add(k_69482, Value(100.0)), Value((num(X_69479) / ((num(z_69480) * 0.3) + 500.0)))}; call(G.noise_225, undefined, t154309, uint32_t(3)); })), 0.2));
double h4_69488 = ({ double t154311 = (num(base10_69481) - (less(z_69480, Value(60.0), 0) ? 0.5 : 1.0)); (t154311 + (less(z_69480, Value(60.0), 0) ? 0.0 : ({ double t154310 = (((num(farm2_69486) * Jmin(off3_69485, 1500.0)) * 0.15) * ((0.5 + (r_69487 * r_69487)) + (0.5 * n3_69484))); (t154310 + ((((1.0 - num(farm2_69486)) * Jmin(off3_69485, 600.0)) * 0.006) * (1.0 + (3.0 * n3_69484)))); }))); });
if (less(z_69480, Value(2500.0), 1)) {
{
(void)(h4_69488 = ({ double t154312 = h4_69488; (t154312 + ((((less(z_69480, Value(12000.0), 1) ? 420.0 : 120.0) * r_69487) * r_69487) * (0.5 + (0.5 * n3_69484)))); }));
for (Walk t154313(({ const Value t154315[] = {sd_69483, X_69479}; call(G.cones_2319, undefined, t154315, uint32_t(2)); })); t154313.next();) { const Value t154314 = listOf(t154313.now()); Value cx_69489 = element(t154314, 0.0); Value H6_69490 = element(t154314, 1.0);
(void)(h4_69488 = ({ double t154318 = h4_69488; Jmax(t154318, num(add(base10_69481, ({ const Value t154316[] = {Value(({ double t154317 = (num(X_69479) - num(cx_69489)); Jhypot(t154317, (num(z_69480) - G.PEAK2_2318)); })), H6_69490, Value(n3_69484)}; call(G.coneAt_2320, undefined, t154316, uint32_t(3)); })))); }));
}
}
}
return Value(h4_69488);
}
// g 76748
Value f11385(Value e_70056, Value i_70047, Value P14_70051, Value T4_70048) { Globals& G = *now_; 
Value a2_70057 = e_70056; double h4_70058 = (5.4 + (2.0 * num(({ const Value t156080[] = {get(i_70047, NM(106), SITE(104995)), Value(double(i32((num(e_70056) * 3.0)) | i32(0.0)))}; call(G.hash_224, undefined, t156080, uint32_t(2)); }))));
{ double q2_70059 = 0.0;
for (; (q2_70059 < 7.0); (q2_70059 = (q2_70059 + 1.0))) {
{
double u_70060 = (((q2_70059 / 6.0) * 2.0) - 0.93);
(void)({ const Value t156082 = P14_70051; ({ const Value t156083[] = {({ const Value t156085 = ({ const Value t156084[] = {a2_70057, Value(0.0), Value(((M_PI / 2.0) - (u_70060 * 0.75))), Value(h4_70058), Value((0.4 + (1.2 * std::fabs(u_70060)))), Value(0.62), Value(4.0)}; call(G.frond_2253, undefined, t156084, uint32_t(7)); }); ({ const Value t156086[] = {Value(function(w11386, "", 1, {}, 2))}; invoke(t156085, NM(16), SITE(104996), t156086, uint32_t(1)); }); }), ({ const Value t156087 = T4_70048; ({ const Value t156088[] = {(truthy(double(i32(q2_70059) & i32(1.0))) ? listed({Value(114.0), Value(134.0), Value(82.0)}) : listed({Value(96.0), Value(116.0), Value(70.0)}))}; invoke(t156087, NM(240), SITE(104997), t156088, uint32_t(1)); }); }), Value(false)}; invoke(t156082, NM(245), SITE(104998), t156083, uint32_t(3)); }); });
}
} }
return undefined;
}
// tentsouk 78002
Value w11474(const Call& c) { Globals& G = *now_; (void)c;     Value K_70703 = c[0]; Value i_70704 = c[1]; Value T4_70705 = c[2]; 
const Value t157774 = T4_70705; needObject(t157774); Value r_70706 = get(t157774, NM(126), SITE(105991)); Value P14_70707 = ({ const Value t157775[] = {K_70703, T4_70705}; call(G.P02_2347, undefined, t157775, uint32_t(2)); });
{ double y_70708 = 1.0;
for (; (y_70708 >= 0.0); (y_70708 = (y_70708 - 1.0))) {
{ double e_70709 = 0.0;
for (; (e_70709 < 8.0); (e_70709 = (e_70709 + 1.0))) {
{
double a2_70710 = ({ double t157778 = ((-30.0) + (e_70709 * 7.6)); (t157778 + (y_70708 * 3.0)); }); double b_70711 = (y_70708 * 1.4); Value q2_70712 = ({ Value t157781 = listed({listed({Value(232.0), Value(226.0), Value(208.0)}), listed({Value(150.0), Value(112.0), Value(84.0)}), listed({Value(206.0), Value(192.0), Value(160.0)}), listed({Value(92.0), Value(74.0), Value(66.0)})}); element(t157781, Jmod(num(({ double t157780 = ({ double t157779 = (e_70709 * 3.0); (t157779 + y_70708); }); add(Value(t157780), get(i_70704, NM(106), SITE(105992))); })), 4.0)); });
(void)({ const Value t157782 = P14_70707; ({ const Value t157783[] = {listed({listed({Value(a2_70710), Value((b_70711 + 1.6))}), listed({Value((a2_70710 + 1.4)), Value((b_70711 + 2.0)), Value((a2_70710 + 2.8)), Value((b_70711 + 3.2))}), listed({Value((a2_70710 + 4.2)), Value((b_70711 + 2.0)), Value((a2_70710 + 5.6)), Value((b_70711 + 1.6))})}), ({ const Value t157784 = T4_70705; ({ const Value t157785[] = {q2_70712}; invoke(t157784, NM(240), SITE(105993), t157785, uint32_t(1)); }); })}; invoke(t157782, NM(481), SITE(105994), t157783, uint32_t(2)); }); });
(void)({ const Value t157786 = P14_70707; ({ const Value t157787[] = {listed({listed({listed({Value(a2_70710), Value((b_70711 + 1.6))}), listed({Value((a2_70710 - 0.5)), Value(b_70711)})}), listed({listed({Value((a2_70710 + 5.6)), Value((b_70711 + 1.6))}), listed({Value((a2_70710 + 6.1)), Value(b_70711)})}), listed({listed({Value((a2_70710 + 2.8)), Value(b_70711)}), listed({Value((a2_70710 + 2.8)), Value((b_70711 + 3.0))})})}), ({ const Value t157788 = T4_70705; ({ const Value t157789[] = {listed({Value(140.0), Value(114.0), Value(90.0)})}; invoke(t157788, NM(240), SITE(105995), t157789, uint32_t(1)); }); }), Value(0.9)}; invoke(t157786, NM(246), SITE(105996), t157787, uint32_t(3)); }); });
if (!truthy(y_70708)) {
{ double k_70713 = 0.0;
for (; (k_70713 < 6.0); (k_70713 = (k_70713 + 1.0))) {
(void)({ const Value t157791 = P14_70707; ({ const Value t157792[] = {Value(((a2_70710 + 0.6) + (k_70713 * 0.8))), Value(0.26), Value(0.3), ({ const Value t157793 = T4_70705; ({ const Value t157794[] = {({ Value t157796 = listed({listed({Value(118.0), Value(137.0), Value(87.0)}), listed({Value(196.0), Value(120.0), Value(74.0)}), listed({Value(214.0), Value(172.0), Value(84.0)}), listed({Value(170.0), Value(84.0), Value(58.0)})}); element(t157796, Jmod(({ double t157795 = e_70709; (t157795 + double(i32(k_70713) >> (u32(1.0) & 31))); }), 4.0)); })}; invoke(t157793, NM(240), SITE(105997), t157794, uint32_t(1)); }); }), Value(less(get(T4_70705, NM(235), SITE(105998)), Value(3.0), 1))}; invoke(t157791, NM(231), SITE(105999), t157792, uint32_t(5)); }); });
} }
}
}
} }
} }
(void)({ const Value t157797[] = {K_70703, ({ const Value t157798[] = {K_70703, get(i_70704, NM(106), SITE(106000))}; call(G.day10_2141, undefined, t157798, uint32_t(2)); }), Value(function(w11475, "", 0, {K_70703, i_70704}, 2))}; call(G.show_2143, undefined, t157797, uint32_t(3)); });
(void)({ r_70706; undefined; });
return undefined;
}
// cococlimb 78558
Value w11533(const Call& c) { Globals& G = *now_; (void)c;     Value K_71104 = c[0]; Value q2_71105 = c[1]; Value T4_71106 = c[2]; 
Value f3_71107 = get(T4_71106, NM(161), SITE(106798)); double H6_71108 = 11.0; Value P14_71109 = ({ const Value t159043[] = {K_71104, get(T4_71106, NM(7), SITE(106799)), get(T4_71106, NM(8), SITE(106800)), get(T4_71106, NM(235), SITE(106801)), get(T4_71106, NM(239), SITE(106802))}; call(G.pen5_2238, undefined, t159043, uint32_t(5)); }); const Value t159044 = K_71104; needObject(t159044); Value c2_71110 = get(t159044, NM(128), SITE(106803)); Value g_71111 = element(get(get(K_71104, NM(275), SITE(106804)), NM(3026), SITE(106805)), 2.0); double u_71112 = (0.46 + (0.38 * std::sin(({ double t159047 = (num(get(K_71104, NM(123), SITE(106806))) * 0.08); (t159047 + (6.0 * num(({ const Value t159045 = T4_71106; ({ const Value t159046[] = {Value(1.0)}; invoke(t159045, NM(126), SITE(106807), t159046, uint32_t(1)); }); })))); })))); double y_71113 = ((H6_71108 * 0.8) * u_71112); double s2_71114 = (0.1 * std::sin((num(get(K_71104, NM(123), SITE(106808))) * 1.5))); Value tr_71115 = ({ const Value t159048 = get(g_71111, NM(209), SITE(106809)); truthy(t159048) ? t159048 : null; }); double X_71116 = (truthy(tr_71115) ? (num(({ const Value t159049[] = {Value((num(({ Value t159052 = element(element(tr_71115, 0.0), 0.0); add(t159052, element(({ const Value t159050 = tr_71115; ({ const Value t159051[] = {Value((-1.0))}; invoke(t159050, NM(53), SITE(106810), t159051, uint32_t(1)); }); }), 0.0)); })) / 2.0)), Value((num(({ Value t159053 = element(element(tr_71115, double(i32((num(lengthOf(tr_71115, SITE(106811))) / 2.0)) | i32(0.0))), 0.0); add(t159053, element(element(tr_71115, (double(i32((num(lengthOf(tr_71115, SITE(106812))) / 2.0)) | i32(0.0)) - 1.0)), 0.0)); })) / 2.0)), Value(u_71112)}; call(G.mix3_221, undefined, t159049, uint32_t(3)); })) * H6_71108) : 0.0);
(void)({ const Value t159054 = c2_71110; invoke(t159054, NM(159), SITE(106813), nullptr, uint32_t(0)); });
(void)({ const Value t159055 = K_71104; ({ const Value t159056[] = {c2_71110, g_71111, get(T4_71106, NM(7), SITE(106814)), get(T4_71106, NM(8), SITE(106815)), Value((H6_71108 * num(get(T4_71106, NM(235), SITE(106816)))))}; invoke(t159055, NM(278), SITE(106817), t159056, uint32_t(5)); }); });
(void)({ const Value t159058 = ({ const Value t159057[] = {listed({Value(114.0), Value(134.0), Value(84.0)})}; call(f3_71107, undefined, t159057, uint32_t(1)); }); set(c2_71110, NM(25), t159058, SITE(106818)); t159058; });
(void)({ const Value t159059 = c2_71110; invoke(t159059, NM(161), SITE(106819), nullptr, uint32_t(0)); });
(void)({ const Value t159062 = ({ const Value t159060 = K_71104; ({ const Value t159061[] = {get(K_71104, NM(48), SITE(106820)), Value(0.5)}; invoke(t159060, NM(233), SITE(106821), t159061, uint32_t(2)); }); }); set(c2_71110, NM(158), t159062, SITE(106822)); t159062; });
(void)({ const Value t159063 = c2_71110; invoke(t159063, NM(163), SITE(106823), nullptr, uint32_t(0)); });
if (truthy(tr_71115)) {
{
(void)({ const Value t159064 = c2_71110; invoke(t159064, NM(159), SITE(106824), nullptr, uint32_t(0)); });
(void)({ const Value t159065 = K_71104; ({ const Value t159066[] = {c2_71110, tr_71115, get(T4_71106, NM(7), SITE(106825)), get(T4_71106, NM(8), SITE(106826)), Value((H6_71108 * num(get(T4_71106, NM(235), SITE(106827)))))}; invoke(t159065, NM(278), SITE(106828), t159066, uint32_t(5)); }); });
(void)({ const Value t159068 = ({ const Value t159067[] = {listed({Value(132.0), Value(118.0), Value(100.0)})}; call(f3_71107, undefined, t159067, uint32_t(1)); }); set(c2_71110, NM(25), t159068, SITE(106829)); t159068; });
(void)({ const Value t159069 = c2_71110; invoke(t159069, NM(161), SITE(106830), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t159070 = P14_71109; ({ const Value t159071[] = {listed({listed({listed({Value((X_71116 + 0.2)), Value((y_71113 + 0.8))}), listed({Value((X_71116 + 0.44)), Value(((y_71113 + 0.4) + s2_71114))}), listed({Value((X_71116 + 0.16)), Value((y_71113 + s2_71114))})}), listed({listed({Value((X_71116 + 0.3)), Value((y_71113 + 1.3))}), listed({Value((X_71116 + 0.1)), Value(((y_71113 + 1.6) + s2_71114))})})}), ({ const Value t159072[] = {listed({Value(58.0), Value(44.0), Value(38.0)})}; call(f3_71107, undefined, t159072, uint32_t(1)); }), Value(Jmax(1.4, (0.13 * num(get(T4_71106, NM(235), SITE(106831))))))}; invoke(t159070, NM(246), SITE(106832), t159071, uint32_t(3)); }); });
(void)({ const Value t159073 = P14_71109; ({ const Value t159074[] = {listed({listed({Value((X_71116 + 0.16)), Value((y_71113 + 0.8))}), listed({Value((X_71116 + 0.2)), Value((y_71113 + 1.4))}), listed({Value((X_71116 + 0.46)), Value((y_71113 + 1.4))}), listed({Value((X_71116 + 0.42)), Value((y_71113 + 0.8))})}), ({ const Value t159075[] = {listed({Value(206.0), Value(92.0), Value(62.0)})}; call(f3_71107, undefined, t159075, uint32_t(1)); })}; invoke(t159073, NM(245), SITE(106833), t159074, uint32_t(2)); }); });
(void)({ const Value t159076 = P14_71109; ({ const Value t159077[] = {Value((X_71116 + 0.3)), Value((y_71113 + 1.56)), Value(0.12), ({ const Value t159078[] = {listed({Value(92.0), Value(64.0), Value(50.0)})}; call(f3_71107, undefined, t159078, uint32_t(1)); })}; invoke(t159076, NM(231), SITE(106834), t159077, uint32_t(4)); }); });
{ double e_71117 = 0.0;
for (; (e_71117 < 4.0); (e_71117 = (e_71117 + 1.0))) {
(void)({ const Value t159080 = P14_71109; ({ const Value t159081[] = {Value((1.6 + (e_71117 * 0.36))), Value(0.17), Value(0.17), ({ const Value t159082[] = {listed({Value(124.0), Value(131.0), Value(85.0)})}; call(f3_71107, undefined, t159082, uint32_t(1)); })}; invoke(t159080, NM(231), SITE(106835), t159081, uint32_t(4)); }); });
} }
(void)({ const Value t159083 = K_71104; ({ const Value t159084[] = {add(get(q2_71105, NM(77), SITE(106836)), Value(3.6)), get(q2_71105, NM(108), SITE(106837)), ({ Obj* t159085 = object(2); copyInto(t159085, ({ const Value t159086 = K_71104; ({ const Value t159087[] = {get(q2_71105, NM(110), SITE(106838))}; invoke(t159086, NM(353), SITE(106839), t159087, uint32_t(1)); }); })); t159085->put(NM(114), Value((-1.0))); Value{t159085}; })}; invoke(t159083, NM(125), SITE(106840), t159084, uint32_t(3)); }); });
return undefined;
}
// by 78635
Value w11543(const Call& c) { (void)c;     Value dry6_71173 = c[0]; Value wet7_71174 = c[1]; Value t159202 = c[2]; if (t159202.undef()) t159202 = Value(1.0); Value most_71175 = t159202; 
return Value(function(w11544, "", 1, {dry6_71173, wet7_71174, most_71175}, 2));
}
// function 78635
Value w11544(const Call& c) { Globals& G = *now_; (void)c;   const Value dry6_71173 = c.fn->held_()[0]; const Value wet7_71174 = c.fn->held_()[1]; const Value most_71175 = c.fn->held_()[2];  Value d_71176 = c[0]; 
return ({ const Value t159203[] = {dry6_71173, wet7_71174, Value((num(({ const Value t159204[] = {d_71176}; call(G.green2_2381, undefined, t159204, uint32_t(1)); })) * num(most_71175)))}; call(G.rgb6_2382, undefined, t159203, uint32_t(3)); });
}
// species 79195
Value w11584(const Call& c) { (void)c;     Value r_71304 = c[0]; 
return (less(r_71304, Value(0.34), 0) ? listed({TX(1979), Value(5.0), Value(9.0)}) : (less(r_71304, Value(0.62), 0) ? listed({TX(1978), Value(6.0), Value(10.0)}) : (less(r_71304, Value(0.8), 0) ? listed({TX(8006), Value(6.0), Value(11.0)}) : listed({TX(2037), Value(3.0), Value(5.0)}))));
}
// function 80487
Value w11697(const Call& c) { Globals& G = *now_; (void)c;     Value e_71673 = c[0]; 
return ({ const Value t160217 = ({ const Value t160216[] = {e_71673}; call(G.early_2443, undefined, t160216, uint32_t(1)); }); !truthy(t160217) ? t160217 : Value(less(get(get(e_71673, NM(120), SITE(107387)), NM(103), SITE(107388)), Value(0.3), 0)); });
}
// function 81326
Value w11734(const Call& c) { (void)c;   const Value z_71736 = c.fn->held_()[0]; const Value K_71734 = c.fn->held_()[1];  Value X_71742 = c[0]; 
return (less(z_71736, Value(52.0), 0) ? ({ const Value t160301 = get(K_71734, NM(119), SITE(107482)); ({ const Value t160302[] = {X_71742}; invoke(t160301, NM(40), SITE(107483), t160302, uint32_t(1)); }); }) : ({ const Value t160303 = get(K_71734, NM(78), SITE(107484)); ({ const Value t160304[] = {X_71742, z_71736}; invoke(t160303, NM(53), SITE(107485), t160304, uint32_t(2)); }); }));
}
// cinema 82166
Value w11793(const Call& c) { Globals& G = *now_; (void)c;     Value K_72133 = c[0]; Value i_72134 = c[1]; Value T4_72135 = c[2]; 
Value P14_72136 = ({ const Value t161209[] = {K_72133, i_72134, T4_72135}; call(G.begin_2476, undefined, t161209, uint32_t(3)); }); Value mat5_72137 = ({ const Value t161210[] = {K_72133}; call(G.near6_2235, undefined, t161210, uint32_t(1)); }); const Value t161211 = K_72133; needObject(t161211); Value c2_72138 = get(t161211, NM(128), SITE(107981)); Value L3_72139 = get(t161211, NM(171), SITE(107982)); Value time_72140 = get(t161211, NM(123), SITE(107983)); Value col_72141 = ({ Value t161213 = G.NEON3_2233; element(t161213, ({ Value t161212 = G.TUBES_2471; element(t161212, Jmod(num(get(i_72134, NM(106), SITE(107984))), 3.0)); })); }); Value wall4_72142 = ({ const Value t161214[] = {({ Value t161215 = G.PASTEL_2469; element(t161215, Jmod(double(i32(num(get(i_72134, NM(106), SITE(107985)))) >> (u32(3.0) & 31)), 8.0)); })}; call(mat5_72137, undefined, t161214, uint32_t(1)); });
(void)({ const Value t161216 = P14_72136; ({ const Value t161217[] = {Value((-14.0)), Value(0.0), Value(28.0), Value(9.4), wall4_72142}; invoke(t161216, NM(82), SITE(107986), t161217, uint32_t(5)); }); });
(void)({ const Value t161218 = P14_72136; ({ const Value t161219[] = {listed({listed({Value((-5.0)), Value(9.4)}), listed({Value((-5.0)), Value(11.4)}), listed({Value((-3.0)), Value(11.4)}), listed({Value((-3.0)), Value(13.0)}), listed({Value(3.0), Value(13.0)}), listed({Value(3.0), Value(11.4)}), listed({Value(5.0), Value(11.4)}), listed({Value(5.0), Value(9.4)})}), wall4_72142}; invoke(t161218, NM(245), SITE(107987), t161219, uint32_t(2)); }); });
(void)({ const Value t161220 = P14_72136; ({ const Value t161221[] = {({ const Value t161222 = listed({Value((-12.0)), Value((-10.0)), Value((-8.0)), Value(8.0), Value(10.0), Value(12.0)}); ({ const Value t161223[] = {Value(function(w11794, "", 1, {}, 2))}; invoke(t161222, NM(16), SITE(107988), t161223, uint32_t(1)); }); }), ({ const Value t161224[] = {({ Value t161225 = G.TRIM_2470; element(t161225, Jmod(num(get(i_72134, NM(106), SITE(107989))), 5.0)); })}; call(mat5_72137, undefined, t161224, uint32_t(1)); }), Value(Jmax(1.0, (0.3 * num(get(T4_72135, NM(235), SITE(107990))))))}; invoke(t161220, NM(246), SITE(107991), t161221, uint32_t(3)); }); });
(void)({ const Value t161226 = P14_72136; ({ const Value t161227[] = {listed({listed({Value((-1.4)), Value(5.0)}), listed({Value((-1.7)), Value(19.0)}), listed({Value(0.0), Value(20.6)}), listed({Value(1.7), Value(19.0)}), listed({Value(1.4), Value(5.0)})}), ({ const Value t161228[] = {listed({Value(200.0), Value(84.0), Value(90.0)})}; call(mat5_72137, undefined, t161228, uint32_t(1)); })}; invoke(t161226, NM(245), SITE(107992), t161227, uint32_t(2)); }); });
Value t_72143 = listed({TX(16), TX(1621), TX(1622), TX(1621), TX(1893), TX(16), TX(6695)}); double n3_72144 = 7.0;
{ double e_72146 = 0.0;
for (; (e_72146 < n3_72144); (e_72146 = (e_72146 + 1.0))) {
(void)({ const Value t161230[] = {K_72133, P14_72136, element(t_72143, e_72146), Value(0.0), Value((16.9 - (e_72146 * 1.75))), Value(1.5), col_72141, Value((({ double t161231 = Jmod(std::floor((num(time_72140) * 3.0)), 24.0); (t161231 == e_72146); }) ? 0.5 : 1.0))}; call(G.neonText2_2241, undefined, t161230, uint32_t(8)); });
} }
(void)({ const Value t161232[] = {K_72133, P14_72136, listed({listed({listed({Value((-1.9)), Value(5.4)}), listed({Value((-2.1)), Value(19.2)}), listed({Value(0.0), Value(21.1)}), listed({Value(2.1), Value(19.2)}), listed({Value(1.9), Value(5.4)})})}), get(G.NEON3_2233, NM(896), SITE(107993)), Value(1.4)}; call(G.tube4_2240, undefined, t161232, uint32_t(5)); });
(void)({ const Value t161233 = P14_72136; ({ const Value t161234[] = {Value((-9.5)), Value(3.4), Value(19.0), Value(1.9), ({ const Value t161235[] = {listed({Value(240.0), Value(236.0), Value(224.0)})}; call(mat5_72137, undefined, t161235, uint32_t(1)); })}; invoke(t161233, NM(82), SITE(107994), t161234, uint32_t(5)); }); });
(void)({ const Value t161238 = ({ const Value t161236 = K_72133; ({ const Value t161237[] = {listed({Value(255.0), Value(250.0), Value(230.0)}), Value((0.8 * num(get(L3_72139, NM(203), SITE(107995)))))}; invoke(t161236, NM(233), SITE(107996), t161237, uint32_t(2)); }); }); set(c2_72138, NM(25), t161238, SITE(107997)); t161238; });
(void)({ const Value t161239 = c2_72138; ({ const Value t161240[] = {({ const Value t161241 = P14_72136; ({ const Value t161242[] = {Value((-9.3))}; invoke(t161241, NM(83), SITE(107998), t161242, uint32_t(1)); }); }), ({ const Value t161243 = P14_72136; ({ const Value t161244[] = {Value(5.1)}; invoke(t161243, NM(241), SITE(107999), t161244, uint32_t(1)); }); }), Value((18.6 * num(get(T4_72135, NM(235), SITE(108000))))), Value((1.5 * num(get(T4_72135, NM(235), SITE(108001)))))}; invoke(t161239, NM(44), SITE(108002), t161240, uint32_t(4)); }); });
(void)({ const Value t161245 = P14_72136; ({ const Value t161246[] = {({ Value t161247 = listed({TX(8232), TX(8233), TX(8234)}); element(t161247, Jmod(num(get(i_72134, NM(106), SITE(108003))), 3.0)); }), Value(0.0), Value(4.35), Value(0.74), ({ const Value t161248 = K_72133; ({ const Value t161249[] = {listed({Value(34.0), Value(36.0), Value(44.0)})}; invoke(t161248, NM(233), SITE(108004), t161249, uint32_t(1)); }); })}; invoke(t161245, NM(37), SITE(108005), t161246, uint32_t(5)); }); });
(void)({ const Value t161250 = P14_72136; ({ const Value t161251[] = {TX(8235), Value(0.0), Value(3.62), Value(0.5), ({ const Value t161252 = K_72133; ({ const Value t161253[] = {listed({Value(150.0), Value(44.0), Value(44.0)})}; invoke(t161252, NM(233), SITE(108006), t161253, uint32_t(1)); }); })}; invoke(t161250, NM(37), SITE(108007), t161251, uint32_t(5)); }); });
(void)({ const Value t161254[] = {K_72133, P14_72136, ({ const Value t161255 = global(NM(154), SITE(108008)); ({ const Value t161256[] = {made(SHAPE(11), {Value(20.0)}), Value(function(w11795, "", 2, {}, 2))}; invoke(t161255, NM(100), SITE(108009), t161256, uint32_t(2)); }); }), listed({Value(255.0), Value(226.0), Value(160.0)}), Value((0.6 + (0.4 * std::sin((num(time_72140) * 6.0))))), Value(0.5)}; call(G.lampRow_2289, undefined, t161254, uint32_t(6)); });
(void)({ const Value t161257 = P14_72136; ({ const Value t161258[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(3.1), ({ const Value t161259 = K_72133; ({ const Value t161260[] = {({ const Value t161261 = K_72133; ({ const Value t161262[] = {({ const Value t161263 = L3_72139; ({ const Value t161264[] = {listed({Value(58.0), Value(52.0), Value(50.0)})}; invoke(t161263, NM(267), SITE(108010), t161264, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.8 * num(get(L3_72139, NM(203), SITE(108011)))))}; invoke(t161261, NM(234), SITE(108012), t161262, uint32_t(3)); }); })}; invoke(t161259, NM(233), SITE(108013), t161260, uint32_t(1)); }); })}; invoke(t161257, NM(82), SITE(108014), t161258, uint32_t(5)); }); });
(void)({ const Value t161265 = P14_72136; ({ const Value t161266[] = {Value((-1.2)), Value(0.0), Value(2.4), Value(2.3), ({ const Value t161267[] = {listed({Value(210.0), Value(186.0), Value(120.0)})}; call(mat5_72137, undefined, t161267, uint32_t(1)); })}; invoke(t161265, NM(82), SITE(108015), t161266, uint32_t(5)); }); });
{ double e_72149 = 0.0;
for (; (e_72149 < 4.0); (e_72149 = (e_72149 + 1.0))) {
(void)({ const Value t161269 = K_72133; ({ const Value t161270[] = {Value(({ double t161271 = (num(get(i_72134, NM(77), SITE(108016))) - 5.4); (t161271 + (e_72149 * 1.1)); })), Value((num(get(i_72134, NM(108), SITE(108017))) - 1.6)), ({ Obj* t161272 = object(2); copyInto(t161272, ({ const Value t161273 = K_72133; ({ const Value t161274[] = {Value(({ double t161275 = Jmod(num(get(i_72134, NM(106), SITE(108018))), 91.0); (t161275 + e_72149); }))}; invoke(t161273, NM(353), SITE(108019), t161274, uint32_t(1)); }); })); t161272->put(NM(114), Value(1.0)); Value{t161272}; })}; invoke(t161269, NM(125), SITE(108020), t161270, uint32_t(3)); }); });
} }
(void)({ const Value t161276[] = {K_72133, i_72134, Value((num(get(i_72134, NM(108), SITE(108021))) - 5.0)), listed({listed({Value(9.0), Value(0.0), TX(8236), Value(1.0)})})}; call(G.cars4_2479, undefined, t161276, uint32_t(4)); });
return undefined;
}
// gator 83112
Value w11878(const Call& c) { (void)c;     Value K_72785 = c[0]; Value q2_72786 = c[1]; Value T4_72787 = c[2]; 
double n3_72788 = (1.0 + double(i32((num(({ const Value t163440 = T4_72787; ({ const Value t163441[] = {Value(1.0)}; invoke(t163440, NM(126), SITE(109346), t163441, uint32_t(1)); }); })) * 2.4)) | i32(0.0)));
{ double j_72789 = 0.0;
for (; (j_72789 < n3_72788); (j_72789 = (j_72789 + 1.0))) {
(void)({ const Value t163443 = K_72785; ({ const Value t163444[] = {TX(996), ({ Value t163445 = get(q2_72786, NM(77), SITE(109347)); add(t163445, Value((j_72789 * 3.6))); }), ({ Value t163446 = get(q2_72786, NM(108), SITE(109348)); add(t163446, Value((0.5 * j_72789))); }), made(SHAPE(1818), {Value((less(({ const Value t163447 = T4_72787; ({ const Value t163448[] = {Value((3.0 + j_72789))}; invoke(t163447, NM(126), SITE(109349), t163448, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), ({ Value t163449 = listed({TX(8308), TX(8309), TX(8310)}); element(t163449, Jmod(j_72789, 3.0)); }), Value((0.8 + (0.5 * num(({ const Value t163450 = T4_72787; ({ const Value t163451[] = {Value((6.0 + j_72789))}; invoke(t163450, NM(126), SITE(109350), t163451, uint32_t(1)); }); })))))})}; invoke(t163443, NM(946), SITE(109351), t163444, uint32_t(4)); }); });
} }
return undefined;
}
// swamp 83803
Value w11943(const Call& c) { Globals& G = *now_; (void)c;     Value X_73145 = c[0]; Value z_73146 = c[1]; Value base10_73147 = c[2]; Value k_73148 = c[3]; Value sd_73149 = c[4]; 
double up6_73150 = Jmax(0.0, (num(base10_73147) - 5.5)); Value q2_73151 = ({ const Value t164367[] = {sd_73149, add(Value(1440.0), k_73148), Value((num(X_73145) / ((num(z_73146) * 0.3) + 60.0)))}; call(G.noise_225, undefined, t164367, uint32_t(3)); });
return Value((less(z_73146, Value(57.0), 0) ? ((G.SWAMP_2561 + up6_73150) + 0.65) : ((less(z_73146, Value(70.0), 0) && less(({ const Value t164371[] = {sd_73149, X_73145}; call(G.slough_2565, undefined, t164371, uint32_t(2)); }), Value(0.0), 1)) ? ((G.SWAMP_2561 + up6_73150) - 0.5) : ({ double t164370 = (({ double t164369 = G.SWAMP_2561; (t164369 + (up6_73150 * num(({ const Value t164368[] = {z_73146, Value(700.0), Value(90.0)}; call(G.ease_223, undefined, t164368, uint32_t(3)); })))); }) + 0.74); (t164370 + (0.4 * num(q2_73151))); }))));
}
// stonefort 84634
Value w11981(const Call& c) { Globals& G = *now_; (void)c;     Value K_73389 = c[0]; Value i_73390 = c[1]; Value T4_73391 = c[2]; 
Value P14_73392 = ({ const Value t165072[] = {K_73389, T4_73391}; call(G.P04_2540, undefined, t165072, uint32_t(2)); }); const Value t165073 = T4_73391; needObject(t165073); Value mat5_73393 = get(t165073, NM(240), SITE(110340)); Value r_73394 = get(t165073, NM(126), SITE(110341)); Value st4_73395 = ({ const Value t165074[] = {listed({Value(188.0), Value(178.0), Value(156.0)})}; call(mat5_73393, undefined, t165074, uint32_t(1)); }); Value dk_73396 = ({ const Value t165075[] = {listed({Value(150.0), Value(142.0), Value(124.0)})}; call(mat5_73393, undefined, t165075, uint32_t(1)); }); Value g_73397 = ({ const Value t165076[] = {listed({Value(126.0), Value(141.0), Value(94.0)})}; call(mat5_73393, undefined, t165076, uint32_t(1)); });
(void)({ const Value t165077 = P14_73392; ({ const Value t165078[] = {listed({listed({Value((-64.0)), Value((-1.2))}), listed({Value((-58.0)), Value(1.6)}), listed({Value(58.0), Value(1.6)}), listed({Value(64.0), Value((-1.2))})}), g_73397, Value(false)}; invoke(t165077, NM(245), SITE(110342), t165078, uint32_t(3)); }); });
(void)({ const Value t165079 = P14_73392; ({ const Value t165080[] = {listed({listed({Value((-46.0)), Value(0.6)}), listed({Value((-44.0)), Value(9.6)}), listed({Value(44.0), Value(9.6)}), listed({Value(46.0), Value(0.6)})}), dk_73396}; invoke(t165079, NM(245), SITE(110343), t165080, uint32_t(2)); }); });
for (Walk t165081(listed({Value((-1.0)), Value(1.0)})); t165081.next();) { Value d_73399 = t165081.now();
{
(void)({ const Value t165082 = P14_73392; ({ const Value t165083[] = {listed({listed({Value((num(d_73399) * 24.0)), Value(0.4)}), listed({Value((num(d_73399) * 27.0)), Value(10.0)}), listed({Value((num(d_73399) * 50.0)), Value(10.0)}), listed({Value((num(d_73399) * 55.0)), Value(0.4)})}), st4_73395}; invoke(t165082, NM(245), SITE(110344), t165083, uint32_t(2)); }); });
(void)({ const Value t165084 = P14_73392; ({ const Value t165085[] = {listed({listed({Value((num(d_73399) * 50.0)), Value(10.0)}), listed({Value((num(d_73399) * 55.0)), Value(0.4)}), listed({Value((num(d_73399) * 58.0)), Value(0.4)}), listed({Value((num(d_73399) * 53.0)), Value(10.0)})}), dk_73396}; invoke(t165084, NM(245), SITE(110345), t165085, uint32_t(2)); }); });
(void)({ const Value t165086 = P14_73392; ({ const Value t165087[] = {Value((less(d_73399, Value(0.0), 1) ? 27.0 : (-50.0))), Value(9.8), Value(23.0), Value(0.5), dk_73396}; invoke(t165086, NM(82), SITE(110346), t165087, uint32_t(5)); }); });
(void)({ const Value t165088 = P14_73392; ({ const Value t165089[] = {({ const Value t165090[] = {P14_73392, Value((num(d_73399) * 29.0)), Value((num(d_73399) * 48.0)), Value(5.0), Value(9.9), Value(11.0)}; call(G.rows__2580, undefined, t165090, uint32_t(6)); }), st4_73395, Value(Jmax(1.6, (1.8 * num(get(P14_73392, NM(235), SITE(110347))))))}; invoke(t165088, NM(246), SITE(110348), t165089, uint32_t(3)); }); });
double x_73400 = (num(d_73399) * 50.6);
(void)({ const Value t165091 = P14_73392; ({ const Value t165092[] = {Value((x_73400 - 1.5)), Value(9.4), Value(3.0), Value(3.6), st4_73395}; invoke(t165091, NM(82), SITE(110349), t165092, uint32_t(5)); }); });
(void)({ const Value t165093 = P14_73392; ({ const Value t165094[] = {Value((x_73400 - 0.3)), Value(11.0), Value(0.6), Value(0.9), ({ const Value t165095[] = {listed({Value(62.0), Value(58.0), Value(54.0)})}; call(mat5_73393, undefined, t165095, uint32_t(1)); }), Value(false)}; invoke(t165093, NM(82), SITE(110350), t165094, uint32_t(6)); }); });
(void)({ const Value t165096 = P14_73392; ({ const Value t165097[] = {listed({listed({Value((x_73400 - 1.8)), Value(13.0)}), listed({Value((x_73400 - 1.4)), Value(15.0), Value(x_73400), Value(15.2)}), listed({Value((x_73400 + 1.4)), Value(15.0), Value((x_73400 + 1.8)), Value(13.0)})}), st4_73395}; invoke(t165096, NM(481), SITE(110351), t165097, uint32_t(2)); }); });
(void)({ const Value t165098 = P14_73392; ({ const Value t165099[] = {Value(x_73400), Value(15.5), Value(0.35), st4_73395}; invoke(t165098, NM(231), SITE(110352), t165099, uint32_t(4)); }); });
}
}
(void)({ const Value t165100 = P14_73392; ({ const Value t165101[] = {({ const Value t165102[] = {P14_73392, Value((-21.0)), Value(21.0), Value(8.0), Value(9.6), Value(10.9)}; call(G.rows__2580, undefined, t165102, uint32_t(6)); }), dk_73396, Value(Jmax(1.6, (1.8 * num(get(P14_73392, NM(235), SITE(110353))))))}; invoke(t165100, NM(246), SITE(110354), t165101, uint32_t(3)); }); });
if (less(get(P14_73392, NM(235), SITE(110355)), Value(1.0), 1)) {
{ double e_73401 = 0.0;
for (; (e_73401 < 22.0); (e_73401 = (e_73401 + 1.0))) {
{
double x_73402 = ((num(({ const Value t165104[] = {Value(e_73401)}; call(r_73394, undefined, t165104, uint32_t(1)); })) - 0.5) * 96.0);
(void)({ const Value t165105 = P14_73392; ({ const Value t165106[] = {listed({listed({listed({Value(x_73402), Value((1.0 + (7.0 * num(({ const Value t165107[] = {Value((e_73401 + 30.0))}; call(r_73394, undefined, t165107, uint32_t(1)); })))))}), listed({Value((x_73402 + 2.4)), Value((1.0 + (7.0 * num(({ const Value t165108[] = {Value((e_73401 + 30.0))}; call(r_73394, undefined, t165108, uint32_t(1)); })))))})})}), ({ const Value t165109[] = {K_73389, Value(0.12)}; call(G.dark2_2542, undefined, t165109, uint32_t(2)); }), Value(0.9)}; invoke(t165105, NM(246), SITE(110356), t165106, uint32_t(3)); }); });
}
} }
}
(void)({ const Value t165110 = P14_73392; ({ const Value t165111[] = {Value((-3.0)), Value(0.4), Value(6.0), Value(5.4), ({ const Value t165112[] = {listed({Value(96.0), Value(84.0), Value(72.0)})}; call(mat5_73393, undefined, t165112, uint32_t(1)); })}; invoke(t165110, NM(82), SITE(110357), t165111, uint32_t(5)); }); });
(void)({ const Value t165113 = P14_73392; ({ const Value t165114[] = {listed({listed({Value((-3.6)), Value(5.8)}), listed({Value(0.0), Value(7.8)}), listed({Value(3.6), Value(5.8)})}), st4_73395}; invoke(t165113, NM(245), SITE(110358), t165114, uint32_t(2)); }); });
(void)({ const Value t165115 = P14_73392; ({ const Value t165116[] = {Value((-5.0)), Value(0.2), Value(10.0), Value(0.5), ({ const Value t165117[] = {listed({Value(140.0), Value(112.0), Value(84.0)})}; call(mat5_73393, undefined, t165117, uint32_t(1)); })}; invoke(t165115, NM(82), SITE(110359), t165116, uint32_t(5)); }); });
(void)({ const Value t165118 = P14_73392; ({ const Value t165119[] = {listed({listed({listed({Value(12.0), Value(9.6)}), listed({Value(12.0), Value(21.0)})})}), ({ const Value t165120[] = {listed({Value(222.0), Value(216.0), Value(200.0)})}; call(mat5_73393, undefined, t165120, uint32_t(1)); }), Value(1.5)}; invoke(t165118, NM(246), SITE(110360), t165119, uint32_t(3)); }); });
double s2_73398 = (0.3 * std::sin((num(get(K_73389, NM(123), SITE(110361))) * 2.2)));
(void)({ const Value t165121 = P14_73392; ({ const Value t165122[] = {listed({listed({Value(12.0), Value(20.8)}), listed({Value(15.0), Value((20.8 + s2_73398))}), listed({Value(18.0), Value((20.8 - (s2_73398 * 0.4)))}), listed({Value(18.0), Value((17.0 - (s2_73398 * 0.4)))}), listed({Value(15.0), Value((17.0 + s2_73398))}), listed({Value(12.0), Value(17.0)})}), ({ const Value t165123[] = {listed({Value(242.0), Value(238.0), Value(226.0)})}; call(mat5_73393, undefined, t165123, uint32_t(1)); })}; invoke(t165121, NM(245), SITE(110362), t165122, uint32_t(2)); }); });
(void)({ const Value t165124 = P14_73392; ({ const Value t165125[] = {listed({listed({listed({Value(12.3), Value(20.5)}), listed({Value(17.7), Value(17.2)})}), listed({listed({Value(12.3), Value(17.3)}), listed({Value(17.7), Value(20.5)})})}), ({ const Value t165126[] = {listed({Value(184.0), Value(60.0), Value(52.0)})}; call(mat5_73393, undefined, t165126, uint32_t(1)); }), Value(Jmax(1.0, (0.5 * num(get(P14_73392, NM(235), SITE(110363))))))}; invoke(t165124, NM(246), SITE(110364), t165125, uint32_t(3)); }); });
for (Walk t165127(listed({Value((-34.0)), Value((-30.0)), Value(33.0)})); t165127.next();) { Value x_73403 = t165127.now();
(void)({ const Value t165128 = P14_73392; ({ const Value t165129[] = {listed({listed({listed({x_73403, Value(10.6)}), listed({add(x_73403, Value(2.6)), Value(11.2)})})}), ({ const Value t165130[] = {listed({Value(74.0), Value(80.0), Value(78.0)})}; call(mat5_73393, undefined, t165130, uint32_t(1)); }), Value(Jmax(1.6, (0.6 * num(get(P14_73392, NM(235), SITE(110365))))))}; invoke(t165128, NM(246), SITE(110366), t165129, uint32_t(3)); }); });
}
(void)({ const Value t165131[] = {K_73389, P14_73392, listed({listed({Value((-3.4)), Value(4.6)}), listed({Value(3.4), Value(4.6)})}), G.WARM16_2533, Value(1.0), Value(3.0)}; call(G.lampRow_2289, undefined, t165131, uint32_t(6)); });
if (less(get(get(K_73389, NM(171), SITE(110367)), NM(203), SITE(110368)), Value(0.01), 1)) {
for (Walk t165132(listed({Value((-38.0)), Value(0.0), Value(38.0)})); t165132.next();) { Value x_73404 = t165132.now();
(void)({ const Value t165133[] = {K_73389, ({ const Value t165134 = P14_73392; ({ const Value t165135[] = {x_73404}; invoke(t165134, NM(83), SITE(110369), t165135, uint32_t(1)); }); }), ({ const Value t165136 = P14_73392; ({ const Value t165137[] = {Value(4.0)}; invoke(t165136, NM(241), SITE(110370), t165137, uint32_t(1)); }); }), Value((16.0 * num(get(P14_73392, NM(235), SITE(110371))))), listed({Value(255.0), Value(190.0), Value(120.0)}), Value((0.26 * num(get(get(K_73389, NM(171), SITE(110372)), NM(203), SITE(110373)))))}; call(G.glow2_2239, undefined, t165133, uint32_t(6)); });
}
}
if (truthy(({ const Value t165138[] = {K_73389}; call(G.day13_2545, undefined, t165138, uint32_t(1)); }))) {
{ double e_73405 = 0.0;
for (; (e_73405 < 5.0); (e_73405 = (e_73405 + 1.0))) {
(void)({ const Value t165140 = K_73389; ({ const Value t165141[] = {Value(({ double t165144 = (num(get(i_73390, NM(77), SITE(110374))) - 14.0); (t165144 + ({ double t165143 = (e_73405 * 6.0); (t165143 * num(({ const Value t165142[] = {Value((70.0 + e_73405))}; call(r_73394, undefined, t165142, uint32_t(1)); }))); })); })), Value(({ double t165145 = (num(get(i_73390, NM(108), SITE(110375))) - 3.0); (t165145 - e_73405); })), ({ Obj* t165146 = object(3); copyInto(t165146, ({ const Value t165147 = K_73389; ({ const Value t165148[] = {({ Value t165149 = get(i_73390, NM(106), SITE(110376)); add(t165149, Value(e_73405)); })}; invoke(t165147, NM(353), SITE(110377), t165148, uint32_t(1)); }); })); t165146->put(NM(114), Value((less(({ const Value t165150[] = {Value((80.0 + e_73405))}; call(r_73394, undefined, t165150, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); t165146->put(NM(57), ((e_73405 == 2.0) ? TX(624) : ({ 0.0; undefined; }))); Value{t165146}; })}; invoke(t165140, NM(125), SITE(110378), t165141, uint32_t(3)); }); });
} }
}
return undefined;
}
// ok 86154
Value w12134(const Call& c) { Globals& G = *now_; (void)c;     Value e_74378 = c[0]; 
return ({ const Value t168181 = ({ const Value t168180[] = {e_74378}; call(G.day14_2611, undefined, t168180, uint32_t(1)); }); !truthy(t168181) ? t168181 : Value(less(get(get(e_74378, NM(120), SITE(112019)), NM(103), SITE(112020)), Value(0.15), 0)); });
}
// function 86695
Value w12175(const Call& c) { Globals& G = *now_; (void)c;     Value e_74455 = c[0]; 
return ({ const Value t168243 = ({ const Value t168242 = ({ const Value t168241[] = {e_74455}; call(G.night6_2616, undefined, t168241, uint32_t(1)); }); !truthy(t168242) ? t168242 : Value(less(get(e_74455, NM(333), SITE(112063)), Value(70.0), 1)); }); !truthy(t168243) ? t168243 : Value(less(get(e_74455, NM(333), SITE(112064)), Value(170.0), 0)); });
}
// fresh2 87190
Value w12212(const Call& c) { (void)c;     Value q2_74535 = c[0]; 
return made(SHAPE(1831), {q2_74535, ({ const Value t168329 = get(q2_74535, NM(1584), SITE(112154)); ({ const Value t168330[] = {Value(function(w12213, "", 0, {}, 2))}; invoke(t168329, NM(16), SITE(112155), t168330, uint32_t(1)); }); }), ({ const Value t168331 = get(q2_74535, NM(1584), SITE(112156)); ({ const Value t168332[] = {Value(function(w12214, "", 0, {}, 2))}; invoke(t168331, NM(16), SITE(112157), t168332, uint32_t(1)); }); }), ({ const Value t168333 = global(NM(154), SITE(112158)); ({ const Value t168334[] = {made(SHAPE(11), {get(q2_74535, NM(1585), SITE(112159))}), Value(function(w12215, "", 2, {q2_74535}, 2))}; invoke(t168333, NM(100), SITE(112160), t168334, uint32_t(2)); }); }), ({ const Value t168335[] = {get(q2_74535, NM(1585), SITE(112161))}; construct(global(NM(510), SITE(112162)), t168335, uint32_t(1)); }), ({ const Value t168336[] = {get(q2_74535, NM(1585), SITE(112163))}; construct(global(NM(1027), SITE(112164)), t168336, uint32_t(1)); }), ({ const Value t168337 = get(q2_74535, NM(1584), SITE(112165)); ({ const Value t168338[] = {Value(function(w12216, "", 0, {}, 2))}; invoke(t168337, NM(16), SITE(112166), t168338, uint32_t(1)); }); }), construct(global(NM(396), SITE(112167)), nullptr, uint32_t(0)), ({ const Value t168339[] = {lengthOf(get(q2_74535, NM(1584), SITE(112168)), SITE(112169))}; construct(global(NM(1137), SITE(112170)), t168339, uint32_t(1)); }), ({ const Value t168340[] = {lengthOf(get(q2_74535, NM(1584), SITE(112171)), SITE(112172))}; construct(global(NM(1137), SITE(112173)), t168340, uint32_t(1)); }), Value(array()), Value(0.0), Value(0.0), Value(0.0), ({ const Value t168341[] = {get(q2_74535, NM(1585), SITE(112174))}; construct(global(NM(510), SITE(112175)), t168341, uint32_t(1)); }), Value(0.0)});
}
// line 87602
Value w12253(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_74682 = c[0]; Value v_74683 = c[1]; Value t168580 = c[2]; if (t168580.undef()) t168580 = Value(0.0); Value w_74684 = t168580; Value t168581 = c[3]; if (t168581.undef()) t168581 = Value(1.0); Value a2_74685 = t168581; 
(void)({ const Value t168582 = self; ({ const Value t168583[] = {l_74682}; invoke(t168582, NM(244), SITE(112351), t168583, uint32_t(1)); }); });
if (truthy(v_74683)) {
(void)({ Value t168589 = get(self, NM(128), SITE(112355)); ({ const Value t168588 = (!truthy(({ const Value t168586 = global(NM(154), SITE(112353)); ({ const Value t168587[] = {v_74683}; invoke(t168586, NM(1466), SITE(112354), t168587, uint32_t(1)); }); })) ? v_74683 : ({ const Value t168584 = self; ({ const Value t168585[] = {v_74683, a2_74685}; invoke(t168584, NM(554), SITE(112352), t168585, uint32_t(2)); }); })); set(t168589, NM(158), t168588, SITE(112356)); t168588; }); });
} else {
(void)({ const Value t168590 = self; ({ const Value t168591[] = {(equal(a2_74685, Value(1.0)) ? Value(0.34) : a2_74685)}; invoke(t168590, NM(239), SITE(112357), t168591, uint32_t(1)); }); });
}
(void)({ Value t168593 = get(self, NM(128), SITE(112359)); ({ const double t168592 = Jmax(num(w_74684), (0.8 * num(get(self, NM(1818), SITE(112358))))); set(t168593, NM(162), Value(t168592), SITE(112360)); t168592; }); });
(void)({ const Value t168594 = get(self, NM(128), SITE(112361)); invoke(t168594, NM(163), SITE(112362), nullptr, uint32_t(0)); });
return undefined;
}
// low 87894
Value w12284(const Call& c) { Globals& G = *now_; (void)c;     Value B12_74865 = c[0]; Value w_74866 = c[1]; Value h4_74867 = c[2]; Value sd_74868 = c[3]; 
double x_74869 = ((-num(w_74866)) / 2.0); Box* i_74870 = box(Value(0.0));
while (({ double t168912 = x_74869; (t168912 < ((num(w_74866) / 2.0) - 5.0)); })) {
{
double W8_74872 = ({ double t168914 = (7.0 + (7.0 * num(f12285(1.0, sd_74868, i_74870)))); Jmin(t168914, ({ double t168913 = (num(w_74866) / 2.0); (t168913 - x_74869); })); }); double hh_74873 = (num(h4_74867) * (0.4 + (0.6 * num(f12285(2.0, sd_74868, i_74870))))); Value st4_74874 = ({ Value t168915 = listed({element(G.STONE3_2687, 0.0), element(G.STONE3_2687, 2.0), listed({Value(178.0), Value(134.0), Value(108.0)}), listed({Value(140.0), Value(152.0), Value(152.0)})}); element(t168915, double(i32((num(f12285(3.0, sd_74868, i_74870)) * 4.0)) | i32(0.0))); });
if (less(f12285(4.0, sd_74868, i_74870), Value(0.22), 0)) {
{
(void)({ const Value t168916 = B12_74865; ({ const Value t168917[] = {listed({listed({Value(x_74869), Value(0.0)}), listed({Value(x_74869), Value((hh_74873 * 0.3))}), listed({Value(x_74869), Value((hh_74873 * 0.8)), Value((x_74869 + (W8_74872 / 2.0))), Value((hh_74873 * 0.8))}), listed({Value((x_74869 + W8_74872)), Value((hh_74873 * 0.8)), Value((x_74869 + W8_74872)), Value((hh_74873 * 0.3))}), listed({Value((x_74869 + W8_74872)), Value(0.0)})}), st4_74874}; invoke(t168916, NM(245), SITE(112509), t168917, uint32_t(2)); }); });
(void)({ const Value t168918 = B12_74865; ({ const Value t168919[] = {Value((x_74869 + 1.0)), Value(((x_74869 + W8_74872) - 1.0)), Value(1.0), Value((hh_74873 * 0.4)), Value(2.6), Value(3.2), Value(0.6), Value(0.5), add(sd_74868, i_74870->v), Value(0.7)}; invoke(t168918, NM(1605), SITE(112510), t168919, uint32_t(10)); }); });
}
} else {
{
(void)({ const Value t168920 = B12_74865; ({ const Value t168921[] = {Value(x_74869), Value(0.0), Value(W8_74872), Value(hh_74873), st4_74874}; invoke(t168920, NM(82), SITE(112511), t168921, uint32_t(5)); }); });
(void)({ const Value t168922 = B12_74865; ({ const Value t168923[] = {Value((x_74869 + 0.6)), Value(((x_74869 + W8_74872) - 0.6)), Value(0.6), Value((hh_74873 - 0.6)), Value(2.7), Value(3.4), Value(0.6), Value(0.54), add(sd_74868, i_74870->v), Value(0.68)}; invoke(t168922, NM(1605), SITE(112512), t168923, uint32_t(10)); }); });
(void)({ const Value t168924 = B12_74865; ({ const Value t168925[] = {Value(x_74869), Value(hh_74873), Value(W8_74872), Value(1.6), add(sd_74868, i_74870->v)}; invoke(t168924, NM(71), SITE(112513), t168925, uint32_t(5)); }); });
}
}
(void)(x_74869 = (x_74869 + (W8_74872 + 0.4)));
(i_74870->v = Value((num(i_74870->v) + 1.0)));
}
}
return undefined;
}
// r 91177
Value f12495(double n3_75707, Value sd_75700, Box* i_75701) { Globals& G = *now_; 
return ({ const Value t170775[] = {sd_75700, add(Value(20.0), i_75701->v), Value(n3_75707)}; call(G.hash_224, undefined, t170775, uint32_t(3)); });
}
// mat5 92482
Value f12577(Value q2_76205, Value K_76198, Value T4_76201) { 
return ({ const Value t172260 = K_76198; ({ const Value t172261[] = {({ const Value t172262 = T4_76201; ({ const Value t172263[] = {q2_76205}; invoke(t172262, NM(633), SITE(114379), t172263, uint32_t(1)); }); })}; invoke(t172260, NM(233), SITE(114380), t172261, uint32_t(1)); }); });
}
Value w12577(const Call& c) { (void)c; const Value K_76198 = c.fn->held_()[0]; const Value T4_76201 = c.fn->held_()[1]; return Value(f12577(c[0], K_76198, T4_76201)); }
// doors 92511
Value w12583(const Call& c) { (void)c;     Value K_76238 = c[0]; Value i_76239 = c[1]; 
Value L3_76240 = get(get(get(K_76238, NM(119), SITE(114403)), NM(78), SITE(114404)), NM(873), SITE(114405)); Value l_76241 = (truthy(({ const Value t172319 = ({ Value t172316; t172316 = ({ const Value t172317 = L3_76240; if (t172317.none()) goto L172315; get(t172317, NM(929), SITE(114407)); }); L172315: t172316; }); !truthy(t172319) ? t172319 : Value((std::fabs(({ Value t172318 = get(get(L3_76240, NM(929), SITE(114408)), NM(77), SITE(114409)); (num(t172318) - num(get(i_76239, NM(77), SITE(114410)))); })) < 1.0)); })) ? ({ const Value t172314 = L3_76240; invoke(t172314, NM(270), SITE(114406), nullptr, uint32_t(0)); }) : Value(array()));
return Value(function(w12584, "", 1, {l_76241}, 2));
}
// turn2 92684
Value w12592(const Call& c) { (void)c;     Value t_76264 = c[0]; Value v_76265 = c[1]; Value half5_76266 = c[2]; 
double T4_76267 = ((2.0 * num(half5_76266)) / num(v_76265)); double q2_76268 = Jmod((Jmod((num(t_76264) / T4_76267), 2.0) + 2.0), 2.0);
return ((q2_76268 < 1.0) ? listed({Value((((q2_76268 * 2.0) - 1.0) * num(half5_76266))), Value(1.0)}) : listed({Value(((3.0 - (q2_76268 * 2.0)) * num(half5_76266))), Value((-1.0))}));
}
// veil2 92876
Value w12601(const Call& c) { (void)c;     Value K_76292 = c[0]; 
(void)f3219(K_76292);
(void)f3295(K_76292);
return undefined;
}
// ume 93942
Value w12682(const Call& c) { Globals& G = *now_; (void)c;     Value d_76758 = c[0]; 
return ({ const Value t173532[] = {d_76758, Value(38.0), Value(48.0), Value(62.0), Value(72.0)}; call(G.span4_2954, undefined, t173532, uint32_t(5)); });
}
// function 95505
Value w12805(const Call& c) { Globals& G = *now_; (void)c;   const Value K_77380 = c.fn->held_()[0]; const Value P14_77381 = c.fn->held_()[1]; const Value G16_77384 = c.fn->held_()[2]; const double n3_77387 = num(c.fn->held_()[3]); const Value X_77385 = c.fn->held_()[4];   
return ({ const Value t174579[] = {K_77380, P14_77381, Value(0.0), Value((num(G16_77384) * 0.5)), Value(n3_77387), X_77385}; call(G.townhouse2_3047, undefined, t174579, uint32_t(6)); });
}
// function 97278
Value w12872(const Call& c) { (void)c;   const double dir_77806 = num(c.fn->held_()[0]);  Value __77811 = c[0]; Value e_77812 = c[1]; 
return f12870(Value((num(e_77812) / 12.0)), dir_77806);
}
// towers 98204
Value w12957(const Call& c) { Globals& G = *now_; (void)c;     Value t_78425 = c[0]; 
return Value(Jmin(1.0, ({ double t177255 = ({ double t177253 = ({ double t177251 = (0.05 + (0.8 * num(({ const Value t177249[] = {t_78425, Value(8.4), Value(0.9)}; call(G.bump_3125, undefined, t177249, uint32_t(3)); })))); (t177251 + (0.8 * num(({ const Value t177250[] = {t_78425, Value(12.4), Value(0.8)}; call(G.bump_3125, undefined, t177250, uint32_t(3)); })))); }); (t177253 + (0.9 * num(({ const Value t177252[] = {t_78425, Value(18.4), Value(1.3)}; call(G.bump_3125, undefined, t177252, uint32_t(3)); })))); }); (t177255 + (0.3 * num(({ const Value t177254[] = {t_78425, Value(15.0), Value(3.0)}; call(G.bump_3125, undefined, t177254, uint32_t(3)); })))); })));
}
// monkeys 99030
Value w13044(const Call& c) { (void)c;     Value K_79011 = c[0]; Value q2_79012 = c[1]; Value T4_79013 = c[2]; 
double n3_79014 = (3.0 + double(i32((num(({ const Value t179099 = T4_79013; ({ const Value t179100[] = {Value(1.0)}; invoke(t179099, NM(126), SITE(118082), t179100, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
{ double j_79015 = 0.0;
for (; (j_79015 < n3_79014); (j_79015 = (j_79015 + 1.0))) {
{
bool go4_79016 = less(({ const Value t179102 = T4_79013; ({ const Value t179103[] = {Value((3.0 + j_79015))}; invoke(t179102, NM(126), SITE(118083), t179103, uint32_t(1)); }); }), Value(0.3), 0); double u_79017 = ({ double t179104 = (num(get(K_79011, NM(123), SITE(118084))) * 0.27); (t179104 + (j_79015 * 2.0)); });
(void)({ const Value t179105 = K_79011; ({ const Value t179106[] = {(go4_79016 ? TX(8693) : TX(580)), add(({ Value t179107 = get(q2_79012, NM(77), SITE(118085)); add(t179107, Value(((j_79015 - (n3_79014 / 2.0)) * 1.3))); }), Value((go4_79016 ? (std::sin(u_79017) * 2.4) : 0.0))), get(q2_79012, NM(108), SITE(118086)), made(SHAPE(1924), {Value((go4_79016 ? ((std::cos(u_79017) > 0.0) ? 1.0 : (-1.0)) : (less(({ const Value t179108 = T4_79013; ({ const Value t179109[] = {Value((9.0 + j_79015))}; invoke(t179108, NM(126), SITE(118087), t179109, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))), (go4_79016 ? Value(((((std::sin(u_79017) * 2.4) * ((std::cos(u_79017) > 0.0) ? 1.0 : (-1.0))) / 0.4) * 6.2832)) : ({ 0.0; undefined; })), Value(({ double t179111 = (num(({ const Value t179110 = get(q2_79012, NM(110), SITE(118088)); truthy(t179110) ? t179110 : Value(1.0); })) * 7.0); (t179111 + j_79015); })), Value((go4_79016 ? 0.0 : Jmin(1.0, Jmax(0.0, ((std::sin(({ double t179112 = (num(get(K_79011, NM(123), SITE(118089))) * 0.17); (t179112 + (j_79015 * 2.0)); })) * 5.0) - 2.0))))), TX(8610), TX(8611), Value(((j_79015 == 2.0) ? 0.6 : 1.0))})}; invoke(t179105, NM(946), SITE(118090), t179106, uint32_t(4)); }); });
}
} }
return undefined;
}
// leftHand 100485
Value w13155(const Call& c) { (void)c;     Value w_79475 = c[0]; 
return Value((equal(({ Value t180008; t180008 = ({ const Value t180009 = get(w_79475, NM(78), SITE(118574)); if (t180009.none()) goto L180007; get(t180009, NM(84), SITE(118575)); }); L180007: t180008; }), TX(12)) && !truthy(get(w_79475, NM(92), SITE(118576)))));
}
// noon2 100627
Value w13178(const Call& c) { (void)c; const Value self = c.fn->held_()[12];  const Value go4_79527 = c.fn->held_()[0]; const Value at14_79494 = c.fn->held_()[1]; Box* notes_79502 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value out10_79522 = c.fn->held_()[3]; Box* m3_79499 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double ox_79523 = num(c.fn->held_()[5]); const double TW_79517 = num(c.fn->held_()[6]); const double kx2_79519 = num(c.fn->held_()[7]); const double oy_79524 = num(c.fn->held_()[8]); const double TH2_79518 = num(c.fn->held_()[9]); const double ky2_79520 = num(c.fn->held_()[10]); Box* form2_79528 = reinterpret_cast<Box*>(c.fn->held_()[11].b);   
Value h5_79593 = get(self, NM(102), SITE(118742));
(void)({ const double t180194 = 12.5; set(self, NM(102), Value(t180194), SITE(118743)); t180194; });
{ Finally fin_180195([&] {
(void)({ const Value t180196 = h5_79593; set(self, NM(102), t180196, SITE(118744)); t180196; });
});
{
(void)call(go4_79527, undefined, nullptr, uint32_t(0));
(void)(form2_79528->v = ({ const Value t180197 = at14_79494; ({ const Value t180198[] = {made(SHAPE(1933), {notes_79502->v, out10_79522, m3_79499->v, Value(((-ox_79523) / num(m3_79499->v))), Value((((TW_79517 / kx2_79519) - ox_79523) / num(m3_79499->v))), Value((oy_79524 / num(m3_79499->v))), Value(((oy_79524 - (TH2_79518 / ky2_79520)) / num(m3_79499->v)))})}; invoke(t180197, NM(1273), SITE(118745), t180198, uint32_t(1)); }); }));
}
}
return undefined;
}
// function 100876
Value w13197(const Call& c) { (void)c;   const Value a2_79670 = c.fn->held_()[0]; const Value b_79671 = c.fn->held_()[1]; const Value out10_79672 = c.fn->held_()[2];  Value K_79673 = c[0]; 
for (Walk t180352(get(K_79673, NM(1133), SITE(118883))); t180352.next();) { Value q2_79674 = t180352.now();
if ((less(get(q2_79674, NM(77), SITE(118884)), a2_79670, 3) && less(get(q2_79674, NM(77), SITE(118885)), b_79671, 0))) {
(void)({ const Value t180353 = out10_79672; ({ const Value t180354[] = {q2_79674}; invoke(t180353, NM(2), SITE(118886), t180354, uint32_t(1)); }); });
}
}
return Value(1.0);
}
// D9 101477
Value f13236(Value q2_79836, Value dx_79832, double n3_79834, Value dz_79833) { 
return listed({({ Value t180671 = element(q2_79836, 0.0); add(t180671, Value(((num(dx_79832) / n3_79834) * 2.6))); }), element(q2_79836, 1.0), ({ Value t180672 = element(q2_79836, 2.0); add(t180672, Value(((num(dz_79833) / n3_79834) * 2.6))); })});
}
// function 103063
Value w13324(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  Box* i_80385 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_80386 = restArgs(c, 0); 
return ({ Arr* t181401 = array(3); t181401->push(i_80385->v); t181401->push(Value((670.0 + (less(get(self, NM(77), SITE(119530)), Value(0.0), 1) ? 1.0 : 0.0)))); spread(t181401, q2_80386); const Value t181401r = call(G.hash_224, undefined, t181401->a, uint32_t(t181401->n)); keep(t181401); t181401r; });
}
// function 104241
Value w13426(const Call& c) { (void)c;   const Value K_81041 = c.fn->held_()[0]; const Value PAINTS2_81051 = c.fn->held_()[1];  Value a2_81094 = c[0]; 
return ({ const Value t183335 = K_81041; ({ const Value t183336[] = {a2_81094, add(Value(3.6), ({ const Value t183337 = K_81041; invoke(t183337, NM(126), SITE(120431), nullptr, uint32_t(0)); })), ({ const Value t183338 = K_81041; ({ const Value t183339[] = {PAINTS2_81051}; invoke(t183338, NM(919), SITE(120432), t183339, uint32_t(1)); }); }), Value(7.0)}; invoke(t183335, NM(3118), SITE(120433), t183336, uint32_t(4)); }); });
}
// wr 106083
Value f13592(Value e_81885, double o3_81886, Value r_81887, Value W8_81838) { 
Value v_81888 = ({ const Value t184945[] = {e_81885, Value(o3_81886)}; call(W8_81838, undefined, t184945, uint32_t(2)); });
return listed({({ Value t184946 = element(v_81888, 0.0); add(t184946, Value((num(r_81887) * 0.55))); }), ({ Value t184947 = element(v_81888, 1.0); add(t184947, Value((num(r_81887) * 0.5))); })});
}
// function 106102
Value w13594(const Call& c) { (void)c;     Value p_81904 = c[0]; 
return element(p_81904, 0.0);
}
// at14 106166
Value f13606(Value p_82004, Value o_82005, Value y_82006, Value pt_81987) { 
return ({ const Value t185052[] = {p_82004, o_82005, Value((num(y_82006) - num(get(p_82004, NM(200), SITE(121509)))))}; call(pt_81987, undefined, t185052, uint32_t(3)); });
}
Value w13606(const Call& c) { (void)c; const Value pt_81987 = c.fn->held_()[0]; return Value(f13606(c[0], c[1], c[2], pt_81987)); }
// function 106172
Value w13609(const Call& c) { (void)c;     Value f3_82009 = c[0]; 
return add(get(f3_82009, NM(1677), SITE(121512)), Value(0.5));
}
// add10 106286
Value f13636(Value p_82161, Value q2_82162, double k2_82163) { 
return listed({({ Value t185259 = element(p_82161, 0.0); add(t185259, Value((num(element(q2_82162, 0.0)) * k2_82163))); }), ({ Value t185260 = element(p_82161, 1.0); add(t185260, Value((num(element(q2_82162, 1.0)) * k2_82163))); }), ({ Value t185261 = element(p_82161, 2.0); add(t185261, Value((num(element(q2_82162, 2.0)) * k2_82163))); })});
}
// function 106410
Value w13667(const Call& c) { (void)c;   const Value o_82317 = c.fn->held_()[0]; const Value e_82326 = c.fn->held_()[1];  Value f3_82331 = c[0]; 
return add(({ const Value t185463[] = {f3_82331}; call(o_82317, undefined, t185463, uint32_t(1)); }), e_82326);
}
// function 106543
Value w13728(const Call& c) { (void)c;   const Value o_82573 = c.fn->held_()[0];  Value f3_82585 = c[0]; 
return Value((num(({ const Value t185736[] = {f3_82585}; call(o_82573, undefined, t185736, uint32_t(1)); })) - 3.4));
}
// pack 106799
Value w13757(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value l_82729 = get(self, NM(74), SITE(122247)); const Value t186002 = self; needObject(t186002); Value SW_82730 = get(t186002, NM(3147), SITE(122248)); Value SH3_82731 = get(t186002, NM(3148), SITE(122249));
double k_82732 = 1.0;
for (Walk t186003(l_82729); t186003.next();) { Value d_82733 = t186003.now();
(void)({ const Value t186005 = d_82733; Value t186004 = get(t186005, NM(2313), SITE(122250)); if (t186004.none()) { t186004 = Value(Jmin(12.0, (640.0 / Jmax(14.0, (num(get(d_82733, NM(108), SITE(122252))) - 26.0))))); set(t186005, NM(2313), t186004, SITE(122251)); } t186004; });
}
{ double n3_82734 = 0.0;
for (; (n3_82734 < 40.0); (n3_82734 = (n3_82734 + 1.0))) {
{
for (Walk t186007(l_82729); t186007.next();) { Value d_82739 = t186007.now();
{
(void)({ const double t186013 = Jmax(0.35, ({ double t186012 = ({ Value t186008 = get(d_82739, NM(2313), SITE(122253)); (num(t186008) * k_82732); }); Jmin(t186012, (1000.0 / ({ double t186011 = ({ Value t186009 = element(get(d_82739, NM(82), SITE(122254)), 2.0); (num(t186009) - num(element(get(d_82739, NM(82), SITE(122255)), 0.0))); }); Jmax(t186011, ({ Value t186010 = element(get(d_82739, NM(82), SITE(122256)), 3.0); (num(t186010) - num(element(get(d_82739, NM(82), SITE(122257)), 1.0))); })); }))); })); set(d_82739, NM(554), Value(t186013), SITE(122258)); t186013; });
(void)({ const double t186016 = Jmax(4.0, std::ceil(({ double t186015 = ({ Value t186014 = element(get(d_82739, NM(82), SITE(122259)), 2.0); (num(t186014) - num(element(get(d_82739, NM(82), SITE(122260)), 0.0))); }); (t186015 * num(get(d_82739, NM(554), SITE(122261)))); }))); set(d_82739, NM(770), Value(t186016), SITE(122262)); t186016; });
(void)({ const double t186019 = Jmax(4.0, std::ceil(({ double t186018 = ({ Value t186017 = element(get(d_82739, NM(82), SITE(122263)), 3.0); (num(t186017) - num(element(get(d_82739, NM(82), SITE(122264)), 1.0))); }); (t186018 * num(get(d_82739, NM(554), SITE(122265)))); }))); set(d_82739, NM(200), Value(t186019), SITE(122266)); t186019; });
}
}
(void)({ const Value t186020 = l_82729; ({ const Value t186021[] = {Value(function(w13758, "", 2, {}, 2))}; invoke(t186020, NM(67), SITE(122267), t186021, uint32_t(1)); }); });
Value x_82735 = Value(G.PAD3_3382); double y_82736 = G.PAD3_3382; double row7_82737 = 0.0; bool ok2_82738 = true;
for (Walk t186022(l_82729); t186022.next();) { Value d_82742 = t186022.now();
{
if (less(({ Value t186024 = ({ Value t186023 = x_82735; add(t186023, get(d_82742, NM(770), SITE(122268))); }); add(t186024, Value(G.PAD3_3382)); }), SW_82730, 1)) {
{
(void)(x_82735 = Value(G.PAD3_3382));
(void)(y_82736 = ({ double t186026 = y_82736; (t186026 + ({ double t186025 = row7_82737; (t186025 + G.PAD3_3382); })); }));
(void)(row7_82737 = 0.0);
}
}
if (less(({ Value t186028 = ({ double t186027 = y_82736; add(Value(t186027), get(d_82742, NM(200), SITE(122269))); }); add(t186028, Value(G.PAD3_3382)); }), SH3_82731, 1)) {
{
(void)(ok2_82738 = false);
break;
}
}
(void)({ const Value t186029 = x_82735; set(d_82742, NM(7), t186029, SITE(122270)); t186029; });
(void)({ const double t186030 = y_82736; set(d_82742, NM(8), Value(t186030), SITE(122271)); t186030; });
(void)(x_82735 = ({ Value t186032 = x_82735; add(t186032, ({ Value t186031 = get(d_82742, NM(770), SITE(122272)); add(t186031, Value(G.PAD3_3382)); })); }));
(void)(row7_82737 = ({ double t186033 = row7_82737; Jmax(t186033, num(get(d_82742, NM(200), SITE(122273)))); }));
}
}
if (ok2_82738) {
{
(void)({ const double t186036 = Jmin(num(SH3_82731), (std::ceil((({ double t186035 = ({ double t186034 = y_82736; (t186034 + row7_82737); }); (t186035 + G.PAD3_3382); }) / 64.0)) * 64.0)); set(self, NM(3148), Value(t186036), SITE(122274)); t186036; });
return undefined;
}
}
(void)(k_82732 = (k_82732 * 0.93));
}
} }
return undefined;
}
// flow 108756
Value w13883(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_83162 = c[0]; Value rate_83163 = c[1]; Value dt_83164 = c[2]; 
Value a2_83165 = get(self, NM(2718), SITE(122808));
(void)({ const Value t186671 = a2_83165; const Value t186672 = n3_83162; const Value t186673 = element(t186671, t186672); const Value t186674 = add(t186673, Value((num(rate_83163) * num(dt_83164)))); put(t186671, t186672, t186674); t186674; });
double k_83166 = double(i32(num(element(a2_83165, n3_83162))) | i32(0.0));
(void)({ const Value t186675 = a2_83165; const Value t186676 = n3_83162; const Value t186677 = element(t186675, t186676); const double t186678 = (num(t186677) - k_83166); put(t186675, t186676, Value(t186678)); t186678; });
return Value(Jmin(k_83166, 6.0));
}
// constructor 110401
Value w13937(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_83384 = c[0]; Value world_83385 = c[1]; Value track3_83386 = c[2]; Value stamps_83387 = c[3]; Value s2_83388 = c[4]; 
(void)({ const Value t187295 = gl_83384; set(self, NM(312), t187295, SITE(123212)); t187295; });
(void)({ const Value t187296 = world_83385; set(self, NM(4), t187296, SITE(123213)); t187296; });
(void)({ const Value t187297 = track3_83386; set(self, NM(122), t187297, SITE(123214)); t187297; });
(void)({ const Value t187298 = stamps_83387; set(self, NM(121), t187298, SITE(123215)); t187298; });
(void)({ const Value t187299 = stamps_83387; ({ const Value t187300[] = {s2_83388, Value(function(w13938, "", 1, {stamps_83387}, 2))}; invoke(t187299, NM(1775), SITE(123216), t187300, uint32_t(2)); }); });
(void)({ const Value t187302 = ({ const Value t187301 = get(stamps_83387, NM(78), SITE(123217)); set(self, NM(3095), t187301, SITE(123218)); t187301; }); set(self, NM(78), t187302, SITE(123219)); t187302; });
(void)({ const Value t187303 = get(get(self, NM(78), SITE(123220)), NM(84), SITE(123221)); set(self, NM(84), t187303, SITE(123222)); t187303; });
(void)({ const Value t187304 = get(world_83385, NM(351), SITE(123223)); set(self, NM(333), t187304, SITE(123224)); t187304; });
(void)({ const double t187305 = 9000000000.0; set(self, NM(596), Value(t187305), SITE(123225)); t187305; });
(void)({ const Value t187306 = construct(global(NM(396), SITE(123226)), nullptr, uint32_t(0)); set(self, NM(197), t187306, SITE(123227)); t187306; });
(void)({ const Value t187307 = construct(global(NM(396), SITE(123228)), nullptr, uint32_t(0)); set(self, NM(299), t187307, SITE(123229)); t187307; });
(void)({ const Value t187308 = construct(global(NM(396), SITE(123230)), nullptr, uint32_t(0)); set(self, NM(621), t187308, SITE(123231)); t187308; });
(void)({ const Value t187309 = Value(array()); set(self, NM(1754), t187309, SITE(123232)); t187309; });
(void)({ const double t187310 = 0.0; set(self, NM(332), Value(t187310), SITE(123233)); t187310; });
(void)({ const double t187311 = 0.0; set(self, NM(66), Value(t187311), SITE(123234)); t187311; });
(void)({ const Value t187312 = construct(global(NM(396), SITE(123235)), nullptr, uint32_t(0)); set(self, NM(455), t187312, SITE(123236)); t187312; });
(void)({ const Value t187315 = (truthy(({ const Value t187314 = get(world_83385, NM(92), SITE(123237)); truthy(t187314) ? t187314 : Value(equal(get(get(world_83385, NM(78), SITE(123238)), NM(49), SITE(123239)), TX(55))); })) ? null : ({ const Value t187313[] = {self}; construct(G.Rails_3240, t187313, uint32_t(1)); })); set(self, NM(1067), t187315, SITE(123240)); t187315; });
(void)({ const Value t187319 = ({ const Value t187317 = stamps_83387; Value t187316 = get(t187317, NM(833), SITE(123241)); if (!truthy(t187316)) { t187316 = ({ const Value t187318[] = {gl_83384, stamps_83387}; construct(G.Close2_3377, t187318, uint32_t(2)); }); set(t187317, NM(833), t187316, SITE(123242)); } t187316; }); set(self, NM(833), t187319, SITE(123243)); t187319; });
(void)({ const Value t187323 = ((equal(get(get(world_83385, NM(78), SITE(123246)), NM(49), SITE(123247)), TX(55)) && !truthy(get(world_83385, NM(92), SITE(123248)))) ? ({ const Value t187321 = stamps_83387; Value t187320 = get(t187321, NM(325), SITE(123244)); if (!truthy(t187320)) { t187320 = ({ const Value t187322[] = {gl_83384, world_83385, stamps_83387}; construct(G.Moon_3398, t187322, uint32_t(3)); }); set(t187321, NM(325), t187320, SITE(123245)); } t187320; }) : null); set(self, NM(325), t187323, SITE(123249)); t187323; });
if (truthy(get(world_83385, NM(92), SITE(123250)))) {
{
Value who4_83390 = ({ const Value t187327 = ({ Value t187325; t187325 = ({ const Value t187326 = get(world_83385, NM(1745), SITE(123251)); if (t187326.none()) goto L187324; get(t187326, NM(125), SITE(123252)); }); L187324: t187325; }); truthy(t187327) ? t187327 : null; });
if (truthy(({ const Value t187328 = get(stamps_83387, NM(3169), SITE(123253)); !truthy(t187328) ? t187328 : Value(!equal(get(stamps_83387, NM(3170), SITE(123254)), who4_83390)); }))) {
{
(void)({ const Value t187329 = gl_83384; ({ const Value t187330[] = {get(stamps_83387, NM(3169), SITE(123255))}; invoke(t187329, NM(928), SITE(123256), t187330, uint32_t(1)); }); });
(void)({ const Value t187331 = null; set(stamps_83387, NM(3169), t187331, SITE(123257)); t187331; });
}
}
(void)({ const Value t187332 = who4_83390; set(stamps_83387, NM(3170), t187332, SITE(123258)); t187332; });
(void)({ const Value t187336 = ({ const Value t187334 = stamps_83387; Value t187333 = get(t187334, NM(3169), SITE(123259)); if (!truthy(t187333)) { t187333 = ({ const Value t187335 = Value(function(w13939, "", 0, {who4_83390, gl_83384}, 2)); call(t187335, undefined, nullptr, uint32_t(0)); }); set(t187334, NM(3169), t187333, SITE(123260)); } t187333; }); set(self, NM(3169), t187336, SITE(123261)); t187336; });
}
}
return self;
}
// function 111020
Value w14058(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value S37_83919 = c.fn->held_()[0]; const Value p_83918 = c.fn->held_()[1]; const Value at14_83910 = c.fn->held_()[2]; const Value b_83915 = c.fn->held_()[3]; const Value S03_83912 = c.fn->held_()[4];  Value u_83921 = c[0]; 
Value z_83922 = ({ const Value t188441[] = {element(S37_83919, 0.0), element(S37_83919, 1.0), u_83921}; call(G.mix3_221, undefined, t188441, uint32_t(3)); }); Value g_83923 = ({ const Value t188442 = self; ({ const Value t188443[] = {p_83918, Value((-1.0)), Value((num(z_83922) - 30.0)), get(p_83918, NM(77), SITE(124351))}; invoke(t188442, NM(1166), SITE(124352), t188443, uint32_t(4)); }); });
return made(SHAPE(2009), {({ const Value t188444[] = {p_83918, Value((30.0 - num(z_83922))), Value(({ Value t188445 = get(b_83915, NM(171), SITE(124353)); Jmax(num(t188445), num(add(g_83923, Value(0.14)))); }))}; call(at14_83910, undefined, t188444, uint32_t(3)); }), g_83923, z_83922, Value(({ double t188446 = (num(get(p_83918, NM(77), SITE(124354))) - num(S03_83912)); (t188446 + Jmod(num(S03_83912), 4000.0)); }))});
}
// Q2 111227
Value f14103(Value X_84156, double off3_84157, Value h4_84158, Value C5_84110, Value at14_84102, Value o_84143, Value side7_84122, Box* gb_84138, Value g_84136, Box* ga_84137, Value to_84139) { 
Value p_84159 = ({ const Value t188968[] = {X_84156}; call(C5_84110, undefined, t188968, uint32_t(1)); }); Value u_84160 = f14100(X_84156, gb_84138, g_84136, ga_84137);
return ({ const Value t188969[] = {p_84159, ({ Value t188971 = ({ const Value t188970[] = {p_84159}; call(o_84143, undefined, t188970, uint32_t(1)); }); add(t188971, Value((num(side7_84122) * off3_84157))); }), Value(({ Value t188973 = ({ Value t188972 = get(p_84159, NM(200), SITE(124732)); add(t188972, Value((num(add(h4_84158, Value(f14102(X_84156, g_84136, to_84139)))) * num(u_84160)))); }); (num(t188973) - (less(u_84160, Value(0.999), 0) ? (0.3 * (1.0 - num(u_84160))) : 0.0)); }))}; call(at14_84102, undefined, t188969, uint32_t(3)); });
}
// add10 111381
Value f14132(Value o_84406, Value out10_84388) { 
return ({ const Value t189401 = get(out10_84388, NM(440), SITE(125125)); ({ const Value t189402[] = {o_84406}; invoke(t189401, NM(2), SITE(125126), t189402, uint32_t(1)); }); });
}
// at14 111818
Value w14181(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const Value n3_84703 = c.fn->held_()[0]; const Value c2_84700 = c.fn->held_()[1]; const Value p_84697 = c.fn->held_()[2]; const Value l0_84704 = c.fn->held_()[3]; const Value q2_84701 = c.fn->held_()[4]; const Value flip4_84699 = c.fn->held_()[5]; const Value out10_84696 = c.fn->held_()[6]; const Value i_84695 = c.fn->held_()[7]; const Value ground5_84698 = c.fn->held_()[8]; const Value w_84702 = c.fn->held_()[9];  Value e_84709 = c[0]; 
double u_84710 = (num(e_84709) / num(n3_84703)); Value x_84711 = ({ const Value t190088[] = {get(c2_84700, NM(222), SITE(126057)), get(c2_84700, NM(223), SITE(126058)), Value(u_84710)}; call(G.mix3_221, undefined, t190088, uint32_t(3)); }); Value X_84712 = ({ Value t190090 = get(p_84697, NM(7), SITE(126059)); add(t190090, Value(({ Value t190089 = get(p_84697, NM(128), SITE(126060)); (num(t190089) * num(add(l0_84704, x_84711))); }))); }); Value Z6_84713 = ({ Value t190092 = get(p_84697, NM(108), SITE(126061)); add(t190092, Value(({ Value t190091 = get(p_84697, NM(115), SITE(126062)); (num(t190091) * num(add(l0_84704, x_84711))); }))); }); Value s2_84714 = ({ Value t190094 = get(q2_84701, NM(77), SITE(126063)); add(t190094, (truthy(flip4_84699) ? Value((num(({ Value t190093 = get(c2_84700, NM(222), SITE(126064)); add(t190093, get(c2_84700, NM(223), SITE(126065))); })) - num(x_84711))) : x_84711)); });
return listed({X_84712, add(Value(({ double t190104 = ({ Value t190097 = ({ const Value t190095 = self; ({ const Value t190096[] = {out10_84696, X_84712, Z6_84713, get(i_84695, NM(83), SITE(126066))}; invoke(t190095, NM(423), SITE(126067), t190096, uint32_t(4)); }); }); (num(t190097) - num(get(out10_84696, NM(8), SITE(126068)))); }); (t190104 - num((truthy(get(i_84695, NM(637), SITE(126077))) ? add(ground5_84698, Value((equal(get(i_84695, NM(56), SITE(126071)), TX(4192)) ? 0.25 : (truthy(({ const Value t190098 = G.SEATED_3578; ({ const Value t190099[] = {get(q2_84701, NM(64), SITE(126069))}; invoke(t190098, NM(57), SITE(126070), t190099, uint32_t(1)); }); })) ? (-0.06) : 0.15)))) : (less(get(q2_84701, NM(108), SITE(126076)), Value(53.0), 0) ? ({ const Value t190100 = w_84702; ({ const Value t190101[] = {s2_84714}; invoke(t190100, NM(40), SITE(126072), t190101, uint32_t(1)); }); }) : ({ const Value t190102 = get(self, NM(3095), SITE(126073)); ({ const Value t190103[] = {s2_84714, get(q2_84701, NM(108), SITE(126074))}; invoke(t190102, NM(53), SITE(126075), t190103, uint32_t(2)); }); }))))); })), ground5_84698), Z6_84713, Value((truthy(flip4_84699) ? (1.0 - u_84710) : u_84710))});
}
// function 111975
Value w14207(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value i_84924 = c.fn->held_()[0]; const Value sg_84952 = c.fn->held_()[1]; const Value out10_84925 = c.fn->held_()[2]; const Value off3_84931 = c.fn->held_()[3];  Value m3_84955 = c[0]; Value b_84956 = c[1]; 
Value p_84957 = ({ const Value t190464 = self; ({ const Value t190465[] = {Value(({ Value t190466 = add(get(i_84924, NM(83), SITE(126396)), Value(25.0)); (num(t190466) - (num(sg_84952) * num(m3_84955))); })), out10_84925}; invoke(t190464, NM(173), SITE(126397), t190465, uint32_t(2)); }); }); Value o_84958 = ({ const Value t190467[] = {p_84957, ({ Value t190468 = f14204(p_84957, i_84924, off3_84931); add(t190468, Value((num(sg_84952) * num(b_84956)))); })}; call(G.bow2_3190, undefined, t190467, uint32_t(2)); });
return listed({({ Value t190469 = get(p_84957, NM(7), SITE(126398)); add(t190469, Value((num(get(p_84957, NM(128), SITE(126399))) * num(o_84958)))); }), Value(({ Value t190470 = get(p_84957, NM(200), SITE(126400)); (num(t190470) - num(get(out10_84925, NM(8), SITE(126401)))); })), ({ Value t190471 = get(p_84957, NM(108), SITE(126402)); add(t190471, Value((num(get(p_84957, NM(115), SITE(126403))) * num(o_84958)))); })});
}
// herd 112350
Value w14239(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_85123 = c[0]; 
bool first3_85124 = !truthy(get(self, NM(3215), SITE(126936))); Value F6_85125 = ({ const Value t190941 = self; Value t190940 = get(t190941, NM(3215), SITE(126937)); if (!truthy(t190940)) { t190940 = construct(global(NM(396), SITE(126939)), nullptr, uint32_t(0)); set(t190941, NM(3215), t190940, SITE(126938)); } t190940; });
for (Walk t190942(({ const Value t190943 = F6_85125; invoke(t190943, NM(1296), SITE(126940), nullptr, uint32_t(0)); })); t190942.next();) { Value e_85126 = t190942.now();
(void)({ const double t190944 = 0.0; set(e_85126, NM(101), Value(t190944), SITE(126941)); t190944; });
}
(void)({ const Value t190945 = get(q2_85123, NM(1256), SITE(126942)); set(self, NM(1256), t190945, SITE(126943)); t190945; });
(void)({ const Value t190946 = get(q2_85123, NM(2874), SITE(126944)); ({ const Value t190947[] = {Value(function(w14240, "", 2, {F6_85125, q2_85123, Value(first3_85124), self}, 2))}; invoke(t190946, NM(21), SITE(126945), t190947, uint32_t(1)); }); });
(void)({ const Value t190948 = null; set(q2_85123, NM(2874), t190948, SITE(126946)); t190948; });
return undefined;
}
// face 114616
Value w14367(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85587 = c[0]; 
if (equal(({ const Value t192198 = get(get(P14_85587, NM(112), SITE(127638)), NM(564), SITE(127639)); truthy(t192198) ? t192198 : TX(285); }), TX(285))) {
(void)({ const Value t192199[] = {P14_85587, G.PATOKA_3665, listed({listed({Value(18.0), Value(54.0), listed({Value(21.0), Value(24.0), Value(27.0)})})})}; call(G.livery_3658, undefined, t192199, uint32_t(3)); });
}
return undefined;
}
// back 114793
Value w14382(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85637 = c[0]; 
for (Walk t192357(listed({listed({Value(70.0), Value(91.0)}), listed({Value(140.0), Value(91.0)}), listed({Value(190.0), Value(86.0)}), listed({Value(230.0), Value(81.0)})})); t192357.next();) { const Value t192358 = listOf(t192357.now()); Value y_85638 = element(t192358, 0.0); Value x_85639 = element(t192358, 1.0);
(void)({ const Value t192359 = P14_85637; ({ const Value t192360[] = {({ const Value t192361[] = {Value((num(x_85639) - 4.0)), y_85638, add(x_85639, Value(3.0)), add(y_85638, Value(6.0)), Value(1.4)}; call(G.bx_3625, undefined, t192361, uint32_t(5)); }), TX(2510), Value(0.8)}; invoke(t192359, NM(96), SITE(127688), t192360, uint32_t(3)); }); });
}
(void)({ const Value t192362 = P14_85637; ({ const Value t192363[] = {TX(8884), Value(0.9), TX(2505), Value(0.9)}; invoke(t192362, NM(183), SITE(127689), t192363, uint32_t(4)); }); });
(void)({ const Value t192364 = P14_85637; ({ const Value t192365[] = {TX(8885), Value(0.6), TX(2505), Value(0.7)}; invoke(t192364, NM(1804), SITE(127690), t192365, uint32_t(4)); }); });
(void)({ const Value t192366[] = {P14_85637, ({ const Value t192367[] = {listed({Value(8.0), Value(156.0), Value(5.0)}), listed({Value(77.0), Value(156.0), Value(5.0)}), listed({Value(72.0), Value(222.0), Value(8.0)}), listed({Value(8.0), Value(224.0), Value(5.0)})}; call(G.pp_3624, undefined, t192367, uint32_t(4)); }), Value(156.0), Value(224.0)}; call(G.pane4_3667, undefined, t192366, uint32_t(4)); });
(void)({ const Value t192368[] = {P14_85637, Value(36.0), Value(57.0), TX(2510), Value(97.0), Value(86.0), Value(0.0)}; call(G.bump2_6670, undefined, t192368, uint32_t(7)); });
(void)({ const Value t192369 = P14_85637; ({ const Value t192370[] = {({ const Value t192371[] = {Value((-44.0)), Value(56.0), Value(44.0), Value(58.4), Value(1.0)}; call(G.bx_3625, undefined, t192371, uint32_t(5)); }), TX(1424)}; invoke(t192369, NM(181), SITE(127691), t192370, uint32_t(2)); }); });
(void)({ const Value t192372[] = {P14_85637, listed({listed({Value(88.0), Value(84.0)}), listed({Value(98.5), Value(84.0)}), listed({Value(97.6), Value(134.0)}), listed({Value(89.6), Value(134.0)})}), TX(8886), Value(true), Value(1.6)}; call(G.lam_6667, undefined, t192372, uint32_t(5)); });
(void)({ const Value t192373 = P14_85637; ({ const Value t192374[] = {({ const Value t192375[] = {Value((-6.0)), Value(106.0), Value(3.0), Value(118.0), Value(2.0)}; call(G.bx_3625, undefined, t192375, uint32_t(5)); }), TX(2510)}; invoke(t192373, NM(181), SITE(127692), t192374, uint32_t(2)); }); });
(void)({ const Value t192376 = P14_85637; ({ const Value t192377[] = {({ const Value t192378[] = {Value((-59.0)), Value(86.0), Value((-2.0)), Value(104.0), Value(2.0)}; call(G.bx_3625, undefined, t192378, uint32_t(5)); }), TX(1416), Value(0.6)}; invoke(t192376, NM(181), SITE(127693), t192377, uint32_t(3)); }); });
(void)({ const Value t192379[] = {P14_85637, Value(95.0), TX(1830), Value((-30.0))}; call(G.plate4_6671, undefined, t192379, uint32_t(4)); });
(void)({ const Value t192380 = P14_85637; ({ const Value t192381[] = {TX(1421), ({ const Value t192382[] = {Value((-10.0)), Value(250.0), Value(10.0), Value(252.6), Value(1.0)}; call(G.bx_3625, undefined, t192382, uint32_t(5)); })}; invoke(t192380, NM(257), SITE(127694), t192381, uint32_t(2)); }); });
(void)({ const Value t192383[] = {P14_85637, Value((-58.0)), Value(33.0), Value(3.0)}; call(G.pipe2_3640, undefined, t192383, uint32_t(4)); });
return undefined;
}
// back 117376
Value w14580(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86090 = c[0]; 
(void)({ const Value t195134[] = {P14_86090, ({ const Value t195135[] = {Value(236.0), Value(74.0), Value(292.0), Value(72.0), Value(9.0), Value(0.0), Value(1.0)}; call(G.pan2_3627, undefined, t195135, uint32_t(7)); }), Value(236.0), Value(292.0), Value(2.4)}; call(G.one6_3668, undefined, t195134, uint32_t(5)); });
(void)({ const Value t195136[] = {P14_86090, ({ const Value t195137[] = {Value(236.0), Value(74.0), Value(292.0), Value(72.0), Value(9.0)}; call(G.pan2_3627, undefined, t195137, uint32_t(5)); }), Value(function(w14581, "", 0, {P14_86090}, 2))}; call(G.inside9_3632, undefined, t195136, uint32_t(3)); });
(void)({ const Value t195138[] = {P14_86090, Value((-86.0)), Value(86.0), Value(92.0), Value(150.0), Value(9.0)}; call(G.vents2_3688, undefined, t195138, uint32_t(6)); });
(void)({ const Value t195139 = P14_86090; ({ const Value t195140[] = {({ const Value t195141[] = {Value((-98.0)), Value(84.0), Value(98.0), Value(222.0), Value(5.0)}; call(G.bx_3625, undefined, t195141, uint32_t(5)); }), Value(0.7), TX(2505), Value(0.7)}; invoke(t195139, NM(183), SITE(128489), t195140, uint32_t(4)); }); });
(void)({ const Value t195142[] = {P14_86090, listed({listed({Value(106.0), Value(98.0)}), listed({Value(121.0), Value(98.0)}), listed({Value(121.0), Value(158.0)}), listed({Value(106.0), Value(158.0)})}), TX(9041), Value(true), Value(3.0)}; call(G.lam_6667, undefined, t195142, uint32_t(5)); });
(void)({ const Value t195143[] = {P14_86090, Value(36.0), Value(66.0), TX(1446), Value(126.0), Value(121.0)}; call(G.bump2_6670, undefined, t195143, uint32_t(6)); });
(void)({ const Value t195144 = P14_86090; ({ const Value t195145[] = {Value(0.0), Value(74.0), Value(30.5), Value(14.0)}; invoke(t195144, NM(573), SITE(128490), t195145, uint32_t(4)); }); });
(void)({ const Value t195146 = P14_86090; ({ const Value t195147[] = {TX(1421), ({ const Value t195148[] = {Value((-14.0)), Value(342.0), Value(14.0), Value(345.0), Value(1.0)}; call(G.bx_3625, undefined, t195148, uint32_t(5)); })}; invoke(t195146, NM(257), SITE(128491), t195147, uint32_t(2)); }); });
for (Walk t195149(listed({Value((-12.0)), Value(0.0), Value(12.0)})); t195149.next();) { Value x_86091 = t195149.now();
(void)({ const Value t195150 = P14_86090; ({ const Value t195151[] = {({ const Value t195152[] = {Value((num(x_86091) - 4.0)), Value(349.0), add(x_86091, Value(4.0)), Value(352.4), Value(1.0)}; call(G.bx_3625, undefined, t195152, uint32_t(5)); }), TX(45)}; invoke(t195150, NM(181), SITE(128492), t195151, uint32_t(2)); }); });
}
(void)({ const Value t195153[] = {P14_86090, Value(108.0), Value(340.0)}; call(G.tops_3704, undefined, t195153, uint32_t(3)); });
(void)({ const Value t195154[] = {P14_86090, Value(60.0), Value(88.0), Value(226.0), Value(356.0), Value(7.0), TX(2549)}; call(G.rungs_3669, undefined, t195154, uint32_t(7)); });
(void)({ const Value t195155[] = {P14_86090, Value((-84.0)), Value(33.0), Value(5.0)}; call(G.pipe2_3640, undefined, t195155, uint32_t(4)); });
(void)({ const Value t195156 = P14_86090; ({ const Value t195157[] = {({ const Value t195158[] = {Value(100.0), Value(44.0), Value(118.0), Value(47.0), Value(1.0)}; call(G.bx_3625, undefined, t195158, uint32_t(5)); }), TX(8813)}; invoke(t195156, NM(96), SITE(128493), t195157, uint32_t(2)); }); });
(void)({ const Value t195159 = P14_86090; ({ const Value t195160[] = {({ const Value t195161[] = {Value((-14.0)), Value(316.0), Value(14.0), Value(324.0), Value(2.0)}; call(G.bx_3625, undefined, t195161, uint32_t(5)); }), TX(1424), Value(0.7)}; invoke(t195159, NM(181), SITE(128494), t195160, uint32_t(3)); }); });
return undefined;
}
// nose 118629
Value w14670(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86337 = c[0]; 
Value d_86338 = ({ const Value t196687[] = {Value((-20.0)), Value(34.0), Value(20.0), Value(57.0), Value(7.0)}; call(G.bx_3625, undefined, t196687, uint32_t(5)); });
(void)({ const Value t196688 = P14_86337; ({ const Value t196689[] = {d_86338, listed({Value(24.0), Value(28.0), Value(31.0)})}; invoke(t196688, NM(181), SITE(128998), t196689, uint32_t(2)); }); });
(void)({ const Value t196690 = P14_86337; ({ const Value t196691[] = {d_86338, Value(34.0), Value(57.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.14)})})}; invoke(t196690, NM(236), SITE(128999), t196691, uint32_t(4)); }); });
(void)({ const Value t196692 = P14_86337; ({ const Value t196693[] = {d_86338, Value(0.6), TX(1424), Value(0.8)}; invoke(t196692, NM(183), SITE(129000), t196693, uint32_t(4)); }); });
(void)({ const Value t196694 = P14_86337; ({ const Value t196695[] = {({ const Value t196696[] = {Value(8.0), Value(46.0), Value(4.0)}; call(G.ov_3626, undefined, t196696, uint32_t(3)); }), listed({Value(110.0), Value(208.0), Value(204.0)})}; invoke(t196694, NM(96), SITE(129001), t196695, uint32_t(2)); }); });
(void)({ const Value t196697 = P14_86337; ({ const Value t196698[] = {({ const Value t196699[] = {Value(8.0), Value(46.0), Value(1.6)}; call(G.ov_3626, undefined, t196699, uint32_t(3)); }), TX(1575), Value(0.8)}; invoke(t196697, NM(96), SITE(129002), t196698, uint32_t(3)); }); });
(void)({ const Value t196700[] = {P14_86337, TX(180), ({ const Value t196701[] = {Value(12.0), Value(25.0), Value(22.0), Value(28.6), Value(1.4)}; call(G.bx_3625, undefined, t196701, uint32_t(5)); })}; call(G.strip2_3742, undefined, t196700, uint32_t(3)); });
(void)({ const Value t196702[] = {P14_86337, TX(1857), ({ const Value t196703[] = {Value(23.0), Value(36.0), Value(25.4), Value(44.0), Value(1.0)}; call(G.bx_3625, undefined, t196703, uint32_t(5)); })}; call(G.strip2_3742, undefined, t196702, uint32_t(3)); });
return undefined;
}
// list2 121082
Value w14773(const Call& c) { (void)c;     Value s2_86940 = c[0]; 
return ({ const Value t201408 = ({ const Value t201406 = ({ const Value t201405 = s2_86940; invoke(t201405, NM(1056), SITE(130625), nullptr, uint32_t(0)); }); ({ const Value t201407[] = {regex(TX(1388), "")}; invoke(t201406, NM(20), SITE(130626), t201407, uint32_t(1)); }); }); ({ const Value t201409[] = {Value(function(w14774, "", 1, {}, 2))}; invoke(t201408, NM(16), SITE(130627), t201409, uint32_t(1)); }); });
}
// function 122428
Value w14848(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_87314 = c.fn->held_()[0];   
Value b_87315 = ({ const Value t204248[] = {TX(10598)}; call(G.shut_3781, undefined, t204248, uint32_t(1)); });
(void)({ const Value t204249 = P14_87314; ({ const Value t204250[] = {b_87315, Value((-30.0)), Value((-16.0)), listed({listed({Value(0.0), TX(1416)}), listed({Value(0.6), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t204249, NM(236), SITE(131565), t204250, uint32_t(4)); }); });
(void)({ const Value t204251 = P14_87314; ({ const Value t204252[] = {({ const Value t204253[] = {TX(10599)}; call(G.run4_3782, undefined, t204253, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.7)}; invoke(t204251, NM(183), SITE(131566), t204252, uint32_t(4)); }); });
(void)({ const Value t204254 = P14_87314; ({ const Value t204255[] = {({ const Value t204256[] = {TX(10600)}; call(G.run4_3782, undefined, t204256, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.5)}; invoke(t204254, NM(183), SITE(131567), t204255, uint32_t(4)); }); });
(void)({ const Value t204257 = P14_87314; ({ const Value t204258[] = {({ const Value t204259[] = {TX(10601)}; call(G.run4_3782, undefined, t204259, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.4)}; invoke(t204257, NM(183), SITE(131568), t204258, uint32_t(4)); }); });
(void)({ const Value t204260 = P14_87314; ({ const Value t204261[] = {({ const Value t204262[] = {TX(10602)}; call(G.run4_3782, undefined, t204262, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.4)}; invoke(t204260, NM(183), SITE(131569), t204261, uint32_t(4)); }); });
return undefined;
}
// bonnet 122969
Value w14866(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87406 = c[0]; 
(void)({ const Value t205346 = P14_87406; ({ const Value t205347[] = {({ const Value t205348[] = {TX(10778)}; call(G.run4_3782, undefined, t205348, uint32_t(1)); }), Value(1.6), TX(1423), Value(1.0)}; invoke(t205346, NM(1804), SITE(131925), t205347, uint32_t(4)); }); });
(void)({ const Value t205349 = P14_87406; ({ const Value t205350[] = {({ const Value t205351[] = {Value(17.6), Value((-21.4)), Value(5.2)}; call(G.ov2_3783, undefined, t205351, uint32_t(3)); }), TX(2531)}; invoke(t205349, NM(96), SITE(131926), t205350, uint32_t(2)); }); });
(void)({ const Value t205352 = P14_87406; ({ const Value t205353[] = {({ const Value t205354[] = {Value(17.6), Value((-21.4)), Value(5.2)}; call(G.ov2_3783, undefined, t205354, uint32_t(3)); }), Value((-27.0)), Value((-16.0)), listed({listed({Value(0.0), listed({Value(46.0), Value(52.0), Value(56.0)})}), listed({Value(0.6), TX(2531)}), listed({Value(1.0), TX(1575), Value(0.7)})})}; invoke(t205352, NM(1805), SITE(131927), t205353, uint32_t(4)); }); });
(void)({ const Value t205355 = P14_87406; ({ const Value t205356[] = {({ const Value t205357[] = {Value(27.4), Value((-24.6)), Value(3.0)}; call(G.ov2_3783, undefined, t205357, uint32_t(3)); }), TX(2531)}; invoke(t205355, NM(96), SITE(131928), t205356, uint32_t(2)); }); });
(void)({ const Value t205358 = P14_87406; ({ const Value t205359[] = {({ const Value t205360[] = {Value(27.4), Value((-24.6)), Value(3.0)}; call(G.ov2_3783, undefined, t205360, uint32_t(3)); }), Value((-28.0)), Value((-21.0)), listed({listed({Value(0.0), listed({Value(46.0), Value(52.0), Value(56.0)})}), listed({Value(1.0), TX(1423)})})}; invoke(t205358, NM(1805), SITE(131929), t205359, uint32_t(4)); }); });
Value h4_87407 = ({ const Value t205361[] = {TX(10779)}; call(G.half2_3779, undefined, t205361, uint32_t(1)); });
(void)({ const Value t205362 = P14_87406; ({ const Value t205363[] = {h4_87407, TX(1423)}; invoke(t205362, NM(181), SITE(131930), t205363, uint32_t(2)); }); });
(void)({ const Value t205364 = P14_87406; ({ const Value t205365[] = {h4_87407, Value((-28.0)), Value((-10.6)), listed({listed({Value(0.0), listed({Value(38.0), Value(44.0), Value(48.0)})}), listed({Value(0.45), listed({Value(120.0), Value(128.0), Value(132.0)})}), listed({Value(0.6), listed({Value(70.0), Value(84.0), Value(92.0)})}), listed({Value(0.8), TX(1423)}), listed({Value(1.0), TX(1575)})})}; invoke(t205364, NM(236), SITE(131931), t205365, uint32_t(4)); }); });
(void)({ const Value t205366 = P14_87406; ({ const Value t205367[] = {h4_87407, Value(0.4), TX(1424), Value(0.5)}; invoke(t205366, NM(183), SITE(131932), t205367, uint32_t(4)); }); });
return undefined;
}
// rear 129394
Value w15130(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89030 = c[0]; 
(void)({ const Value t216620 = P14_89030; ({ const Value t216621[] = {({ const Value t216622[] = {Value((-64.0)), Value(18.0), Value(128.0), Value(22.0)}; call(G.box6_3784, undefined, t216622, uint32_t(4)); }), TX(1424)}; invoke(t216620, NM(181), SITE(136207), t216621, uint32_t(2)); }); });
(void)({ const Value t216623 = P14_89030; ({ const Value t216624[] = {Value(80.0), Value(31.1), Value(34.0)}; invoke(t216623, NM(539), SITE(136208), t216624, uint32_t(3)); }); });
(void)({ const Value t216625[] = {P14_89030, ({ const Value t216626[] = {G.E52r_3933}; call(G.half2_3779, undefined, t216626, uint32_t(1)); }), Value(200.0), Value(31.0), Value(107.0), Value(78.0)}; call(G.paint2_3786, undefined, t216625, uint32_t(6)); });
Value V3_89031 = ({ const Value t216627[] = {TX(13014)}; call(G.half2_3779, undefined, t216627, uint32_t(1)); });
(void)({ const Value t216628 = P14_89030; ({ const Value t216629[] = {V3_89031, TX(1424)}; invoke(t216628, NM(181), SITE(136209), t216629, uint32_t(2)); }); });
(void)({ const Value t216630 = P14_89030; ({ const Value t216631[] = {({ const Value t216632[] = {TX(13015)}; call(G.half2_3779, undefined, t216632, uint32_t(1)); }), Value(96.0), Value(103.4), listed({listed({Value(0.0), listed({Value(30.0), Value(38.0), Value(43.0)})}), listed({Value(1.0), listed({Value(86.0), Value(102.0), Value(112.0)})})})}; invoke(t216630, NM(236), SITE(136210), t216631, uint32_t(4)); }); });
(void)({ const Value t216633 = P14_89030; ({ const Value t216634[] = {({ const Value t216635[] = {TX(13016)}; call(G.half2_3779, undefined, t216635, uint32_t(1)); }), listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t216633, NM(181), SITE(136211), t216634, uint32_t(2)); }); });
for (Walk t216636(listed({Value(92.8), Value(93.8)})); t216636.next();) { Value y_89036 = t216636.now();
(void)({ const Value t216637 = P14_89030; ({ const Value t216638[] = {glue({TX(13017), y_89036, TX(13018)}), Value(0.3), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.8)}; invoke(t216637, NM(183), SITE(136212), t216638, uint32_t(4)); }); });
}
(void)({ const Value t216639 = P14_89030; ({ const Value t216640[] = {({ const Value t216641[] = {TX(13019)}; call(G.shut_3781, undefined, t216641, uint32_t(1)); }), Value(81.0), Value(105.0), listed({listed({Value(0.0), TX(1355), Value(0.2)}), listed({Value(0.6), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.45)})})}; invoke(t216639, NM(1805), SITE(136213), t216640, uint32_t(4)); }); });
(void)({ const Value t216642 = P14_89030; ({ const Value t216643[] = {({ const Value t216644[] = {TX(13020)}; call(G.run4_3782, undefined, t216644, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.7)}; invoke(t216642, NM(1804), SITE(136214), t216643, uint32_t(4)); }); });
(void)({ const Value t216645 = P14_89030; ({ const Value t216646[] = {({ const Value t216647[] = {TX(13021)}; call(G.half2_3779, undefined, t216647, uint32_t(1)); }), Value(79.0), Value(92.4), listed({listed({Value(0.0), TX(1355), Value(0.45)}), listed({Value(0.45), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1416), Value(0.3)})})}; invoke(t216645, NM(236), SITE(136215), t216646, uint32_t(4)); }); });
for (Walk t216648(listed({Value(1.0)})); t216648.next();) { Value k_89037 = t216648.now();
{
Value d_89038 = ({ const Value t216649[] = {TX(13022)}; call(G.shut_3781, undefined, t216649, uint32_t(1)); });
(void)({ const Value t216650 = P14_89030; ({ const Value t216651[] = {d_89038}; invoke(t216650, NM(96), SITE(136216), t216651, uint32_t(1)); }); });
(void)({ const Value t216652 = P14_89030; ({ const Value t216653[] = {d_89038, Value(86.0), Value(93.0), listed({listed({Value(0.0), TX(1416), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.55)})})}; invoke(t216652, NM(1805), SITE(136217), t216653, uint32_t(4)); }); });
(void)({ const Value t216654 = P14_89030; ({ const Value t216655[] = {d_89038, Value(0.35), TX(2505), Value(0.6)}; invoke(t216654, NM(1804), SITE(136218), t216655, uint32_t(4)); }); });
(void)({ k_89037; undefined; });
}
}
(void)({ const Value t216656 = P14_89030; ({ const Value t216657[] = {({ const Value t216658[] = {Value((-5.0)), Value(86.6), Value(10.0), Value(5.6), Value(0.4)}; call(G.box6_3784, undefined, t216658, uint32_t(5)); }), listed({Value(16.0), Value(17.0), Value(18.0)})}; invoke(t216656, NM(181), SITE(136219), t216657, uint32_t(2)); }); });
for (Walk t216659(listed({Value(88.0), Value(89.4), Value(90.8)})); t216659.next();) { Value y_89039 = t216659.now();
(void)({ const Value t216660 = P14_89030; ({ const Value t216661[] = {glue({TX(13023), y_89039, TX(13024)}), Value(0.35), listed({Value(78.0), Value(82.0), Value(85.0)}), Value(0.8)}; invoke(t216660, NM(183), SITE(136220), t216661, uint32_t(4)); }); });
}
Value K_89032 = ({ const Value t216662[] = {TX(13025)}; call(G.shut_3781, undefined, t216662, uint32_t(1)); });
(void)({ const Value t216663 = P14_89030; ({ const Value t216664[] = {K_89032, TX(1424)}; invoke(t216663, NM(96), SITE(136221), t216664, uint32_t(2)); }); });
{ double i_89040 = 1.0;
for (; (i_89040 < 6.0); (i_89040 = (i_89040 + 1.0))) {
(void)({ const Value t216666 = P14_89030; ({ const Value t216667[] = {glue({TX(1643), Value(((85.0 - (i_89040 * 2.4)) - 0.6)), TX(1), Value((83.6 + (i_89040 * 1.5))), TX(2502), Value((60.0 - (i_89040 * 0.5))), TX(1), Value((85.6 + (i_89040 * 1.4)))}), Value(0.55), listed({Value(66.0), Value(70.0), Value(73.0)}), Value(0.9)}; invoke(t216666, NM(1804), SITE(136222), t216667, uint32_t(4)); }); });
} }
(void)({ const Value t216668 = P14_89030; ({ const Value t216669[] = {K_89032, Value(0.4), TX(2505), Value(0.6)}; invoke(t216668, NM(1804), SITE(136223), t216669, uint32_t(4)); }); });
(void)({ const Value t216670 = P14_89030; ({ const Value t216671[] = {({ const Value t216672[] = {TX(13026)}; call(G.shut_3781, undefined, t216672, uint32_t(1)); }), Value(75.0), Value(81.4), listed({listed({Value(0.0), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t216670, NM(1805), SITE(136224), t216671, uint32_t(4)); }); });
(void)({ const Value t216673 = P14_89030; ({ const Value t216674[] = {({ const Value t216675[] = {TX(13027)}; call(G.half2_3779, undefined, t216675, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.6)}; invoke(t216673, NM(183), SITE(136225), t216674, uint32_t(4)); }); });
Value A3_89033 = ({ const Value t216676[] = {TX(13028)}; call(G.shut_3781, undefined, t216676, uint32_t(1)); });
(void)({ const Value t216677 = P14_89030; ({ const Value t216678[] = {A3_89033, TX(1424)}; invoke(t216677, NM(96), SITE(136226), t216678, uint32_t(2)); }); });
Value B12_89034 = ({ const Value t216679[] = {TX(13029)}; call(G.shut_3781, undefined, t216679, uint32_t(1)); });
(void)({ const Value t216680 = P14_89030; ({ const Value t216681[] = {B12_89034, listed({Value(104.0), Value(14.0), Value(18.0)})}; invoke(t216680, NM(96), SITE(136227), t216681, uint32_t(2)); }); });
(void)({ const Value t216682 = P14_89030; ({ const Value t216683[] = {B12_89034, Value(54.0), Value(78.0), listed({listed({Value(0.0), TX(1424), Value(0.45)}), listed({Value(0.5), TX(1424), Value(0.1)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t216682, NM(1805), SITE(136228), t216683, uint32_t(4)); }); });
{ double y_89041 = 56.0;
for (; (y_89041 < 77.0); (void)(y_89041 = (y_89041 + 1.4))) {
(void)({ const Value t216685 = P14_89030; ({ const Value t216686[] = {glue({TX(13030), Value(y_89041), TX(9241), Value(((y_89041 < 60.0) ? 78.0 : 88.0))}), Value(0.2), TX(1424), Value(0.3)}; invoke(t216685, NM(1804), SITE(136229), t216686, uint32_t(4)); }); });
} }
(void)({ const Value t216687 = P14_89030; ({ const Value t216688[] = {TX(1857), ({ const Value t216689[] = {Value(76.4), Value(62.2), Value(11.8), Value(8.8), Value(0.5)}; call(G.box6_3784, undefined, t216689, uint32_t(5)); }), listed({Value(214.0), Value(118.0), Value(24.0)})}; invoke(t216687, NM(257), SITE(136230), t216688, uint32_t(3)); }); });
(void)({ const Value t216690 = P14_89030; ({ const Value t216691[] = {TX(46), ({ const Value t216692[] = {Value(62.6), Value(62.2), Value(12.2), Value(8.8), Value(0.5)}; call(G.box6_3784, undefined, t216692, uint32_t(5)); }), listed({Value(160.0), Value(20.0), Value(24.0)})}; invoke(t216690, NM(257), SITE(136231), t216691, uint32_t(3)); }); });
(void)({ const Value t216693 = P14_89030; ({ const Value t216694[] = {TX(2524), ({ const Value t216695[] = {Value(49.0), Value(62.2), Value(12.2), Value(5.6), Value(0.4)}; call(G.box6_3784, undefined, t216695, uint32_t(5)); }), listed({Value(214.0), Value(216.0), Value(212.0)})}; invoke(t216693, NM(257), SITE(136232), t216694, uint32_t(3)); }); });
(void)({ const Value t216696 = P14_89030; ({ const Value t216697[] = {({ const Value t216698[] = {Value(49.0), Value(67.8), Value(12.2), Value(3.2), Value(0.4)}; call(G.box6_3784, undefined, t216698, uint32_t(5)); }), listed({Value(176.0), Value(32.0), Value(32.0)})}; invoke(t216696, NM(96), SITE(136233), t216697, uint32_t(2)); }); });
(void)({ const Value t216699 = P14_89030; ({ const Value t216700[] = {({ const Value t216701[] = {Value(64.0), Value(56.4), Value(9.0), Value(3.6), Value(0.3)}; call(G.box6_3784, undefined, t216701, uint32_t(5)); }), listed({Value(186.0), Value(34.0), Value(32.0)})}; invoke(t216699, NM(96), SITE(136234), t216700, uint32_t(2)); }); });
for (Walk t216702(listed({listed({Value(76.4), Value(11.8)}), listed({Value(62.6), Value(12.2)}), listed({Value(49.0), Value(12.2)})})); t216702.next();) { const Value t216703 = listOf(t216702.now()); Value x_89042 = element(t216703, 0.0); Value w_89043 = element(t216703, 1.0);
{
(void)({ const Value t216704 = P14_89030; ({ const Value t216705[] = {({ const Value t216706[] = {x_89042, Value(62.2), w_89043, Value(8.8), Value(0.5)}; call(G.box6_3784, undefined, t216706, uint32_t(5)); }), Value(0.5), TX(1424), Value(0.8)}; invoke(t216704, NM(1804), SITE(136235), t216705, uint32_t(4)); }); });
(void)({ const Value t216707 = P14_89030; ({ const Value t216708[] = {({ const Value t216709[] = {x_89042, Value(62.2), w_89043, Value(8.8), Value(0.5)}; call(G.box6_3784, undefined, t216709, uint32_t(5)); }), Value(62.0), Value(71.0), listed({listed({Value(0.0), TX(1424), Value(0.2)}), listed({Value(0.7), TX(1575), Value(0.06)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t216707, NM(1805), SITE(136236), t216708, uint32_t(4)); }); });
{ double q2_89044 = 1.0;
for (; (q2_89044 < 5.0); (q2_89044 = (q2_89044 + 1.0))) {
(void)({ const Value t216711 = P14_89030; ({ const Value t216712[] = {glue({TX(1643), add(x_89042, Value(((q2_89044 * num(w_89043)) / 5.0))), TX(13031)}), Value(0.2), TX(1424), Value(0.3)}; invoke(t216711, NM(1804), SITE(136237), t216712, uint32_t(4)); }); });
} }
}
}
Value C5_89035 = ({ const Value t216713[] = {TX(13032)}; call(G.half2_3779, undefined, t216713, uint32_t(1)); });
(void)({ const Value t216714 = P14_89030; ({ const Value t216715[] = {C5_89035, Value(55.8), Value(74.8), listed({listed({Value(0.0), TX(1416), Value(0.16)}), listed({Value(0.7), TX(1355), Value(0.04)}), listed({Value(1.0), TX(1355), Value(0.2)})})}; invoke(t216714, NM(236), SITE(136238), t216715, uint32_t(4)); }); });
(void)({ const Value t216716 = P14_89030; ({ const Value t216717[] = {C5_89035, Value(0.45), TX(2505), Value(0.7)}; invoke(t216716, NM(183), SITE(136239), t216717, uint32_t(4)); }); });
(void)({ const Value t216718 = P14_89030; ({ const Value t216719[] = {({ const Value t216720[] = {TX(13033)}; call(G.shut_3781, undefined, t216720, uint32_t(1)); }), Value(37.6), Value(62.0), listed({listed({Value(0.0), TX(1766), Value(0.65)}), listed({Value(0.6), TX(1416), Value(0.4)}), listed({Value(1.0), TX(1416), Value(0.15)})})}; invoke(t216718, NM(1805), SITE(136240), t216719, uint32_t(4)); }); });
(void)({ const Value t216721 = P14_89030; ({ const Value t216722[] = {({ const Value t216723[] = {TX(13034)}; call(G.shut_3781, undefined, t216723, uint32_t(1)); }), Value(39.0), Value(66.0), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(0.7), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.4)})})}; invoke(t216721, NM(1805), SITE(136241), t216722, uint32_t(4)); }); });
(void)({ const Value t216724 = P14_89030; ({ const Value t216725[] = {({ const Value t216726[] = {TX(13035)}; call(G.run4_3782, undefined, t216726, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.55)}; invoke(t216724, NM(1804), SITE(136242), t216725, uint32_t(4)); }); });
(void)({ const Value t216727 = P14_89030; ({ const Value t216728[] = {({ const Value t216729[] = {TX(13036)}; call(G.half2_3779, undefined, t216729, uint32_t(1)); }), listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t216727, NM(181), SITE(136243), t216728, uint32_t(2)); }); });
(void)({ const Value t216730 = P14_89030; ({ const Value t216731[] = {({ const Value t216732[] = {Value((-20.0)), Value(26.0), Value(40.0), Value(9.0), Value(0.6)}; call(G.box6_3784, undefined, t216732, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t216730, NM(181), SITE(136244), t216731, uint32_t(2)); }); });
{ double x_89045 = (-18.0);
for (; (x_89045 < 19.0); (void)(x_89045 = (x_89045 + 2.0))) {
(void)({ const Value t216734 = P14_89030; ({ const Value t216735[] = {glue({TX(1643), Value(x_89045), TX(13037)}), Value(0.4), listed({Value(66.0), Value(70.0), Value(73.0)}), Value(0.8)}; invoke(t216734, NM(183), SITE(136245), t216735, uint32_t(4)); }); });
} }
(void)({ const Value t216736 = P14_89030; ({ const Value t216737[] = {Value(0.0), Value(45.4), Value(52.0), Value(11.0)}; invoke(t216736, NM(573), SITE(136246), t216737, uint32_t(4)); }); });
(void)({ const Value t216738 = P14_89030; ({ const Value t216739[] = {({ const Value t216740[] = {Value((-38.0)), Value(42.4), Value(9.6), Value(6.4), Value(0.5)}; call(G.box6_3784, undefined, t216740, uint32_t(5)); }), listed({Value(150.0), Value(20.0), Value(24.0)})}; invoke(t216738, NM(181), SITE(136247), t216739, uint32_t(2)); }); });
(void)({ const Value t216741 = P14_89030; ({ const Value t216742[] = {({ const Value t216743[] = {Value((-38.0)), Value(42.4), Value(9.6), Value(6.4), Value(0.5)}; call(G.box6_3784, undefined, t216743, uint32_t(5)); }), Value(0.4), TX(1424), Value(0.8)}; invoke(t216741, NM(183), SITE(136248), t216742, uint32_t(4)); }); });
(void)({ const Value t216744 = P14_89030; ({ const Value t216745[] = {Value(39.4), Value(33.4), Value(5.2)}; invoke(t216744, NM(743), SITE(136249), t216745, uint32_t(3)); }); });
(void)({ const Value t216746 = P14_89030; ({ const Value t216747[] = {Value(28.4), Value(33.0), Value(5.2)}; invoke(t216746, NM(743), SITE(136250), t216747, uint32_t(3)); }); });
return undefined;
}
// draw 129566
Value w15134(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89073 = c[0]; 
(void)({ const Value t216999[] = {P14_89073, Value(2.0), Value(25.0)}; call(G.stalks_3793, undefined, t216999, uint32_t(3)); });
Value c2_89074 = listed({Value(36.0), Value(38.0), Value(40.0)});
for (Walk t217000(listed({Value((-1.0)), Value(1.0)})); t217000.next();) { Value k_89076 = t217000.now();
{
(void)({ const Value t217001[] = {P14_89073, listed({listed({Value((num(k_89076) * 6.0)), Value(1.8)}), listed({Value((num(k_89076) * 16.4)), Value(5.0)})}), Value(6.4), Value(5.4), c2_89074}; call(G.spoke2_3791, undefined, t217001, uint32_t(5)); });
(void)({ const Value t217002 = P14_89073; ({ const Value t217003[] = {({ const Value t217004[] = {Value((num(k_89076) * 9.6)), Value(2.9), Value(0.9)}; call(G.ov2_3783, undefined, t217004, uint32_t(3)); }), TX(1424)}; invoke(t217002, NM(181), SITE(136334), t217003, uint32_t(2)); }); });
}
}
(void)({ const Value t217005[] = {P14_89073, listed({listed({Value(0.0), Value((-5.0))}), listed({Value(0.0), Value((-16.6))})}), Value(6.4), Value(5.4), c2_89074}; call(G.spoke2_3791, undefined, t217005, uint32_t(5)); });
(void)({ const Value t217006 = P14_89073; ({ const Value t217007[] = {({ const Value t217008[] = {Value(0.0), Value((-10.4)), Value(0.9)}; call(G.ov2_3783, undefined, t217008, uint32_t(3)); }), TX(1424)}; invoke(t217006, NM(181), SITE(136335), t217007, uint32_t(2)); }); });
(void)({ const Value t217009[] = {P14_89073, Value(18.2), Value(3.4), listed({Value(30.0), Value(32.0), Value(34.0)})}; call(G.rim2_3790, undefined, t217009, uint32_t(4)); });
Value h4_89075 = ({ const Value t217010[] = {TX(13083)}; call(G.shut_3781, undefined, t217010, uint32_t(1)); });
(void)({ const Value t217011 = P14_89073; ({ const Value t217012[] = {h4_89075, listed({Value(38.0), Value(41.0), Value(43.0)})}; invoke(t217011, NM(181), SITE(136336), t217012, uint32_t(2)); }); });
(void)({ const Value t217013 = P14_89073; ({ const Value t217014[] = {h4_89075, Value((-8.6)), Value(6.4), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t217013, NM(236), SITE(136337), t217014, uint32_t(4)); }); });
(void)({ const Value t217015 = P14_89073; ({ const Value t217016[] = {h4_89075, Value(0.4), TX(1424), Value(0.7)}; invoke(t217015, NM(183), SITE(136338), t217016, uint32_t(4)); }); });
(void)({ const Value t217017 = P14_89073; ({ const Value t217018[] = {({ const Value t217019[] = {Value(0.0), Value(0.8), Value(3.3)}; call(G.ov2_3783, undefined, t217019, uint32_t(3)); }), TX(1424)}; invoke(t217017, NM(181), SITE(136339), t217018, uint32_t(2)); }); });
(void)({ const Value t217020 = P14_89073; ({ const Value t217021[] = {({ const Value t217022[] = {Value(0.0), Value(0.8), Value(3.0)}; call(G.ov2_3783, undefined, t217022, uint32_t(3)); }), Value(0.35), listed({Value(188.0), Value(156.0), Value(84.0)}), Value(0.9)}; invoke(t217020, NM(183), SITE(136340), t217021, uint32_t(4)); }); });
return undefined;
}
// draw 130697
Value w15214(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89550 = c[0]; Value L3_89551 = c[1]; Value X_89552 = c[2]; 
const Value t219057 = listOf(({ const Value t219056[] = {P14_89550, L3_89551, X_89552, made(SHAPE(2086), {Value(0.86), Value(0.66), Value(12.0), Value(22.0), Value(7.0)})}; call(G.gap2_3953, undefined, t219056, uint32_t(4)); })); Value x_89553 = element(t219057, 0.0); Value y_89554 = element(t219057, 1.0);
(void)({ const Value t219058[] = {P14_89550, ({ const Value t219059[] = {Value((num(x_89553) * 0.72)), Value(0.0), Value((num(x_89553) * 0.34)), Value((num(y_89554) - 5.0)), Value(6.0)}; call(G.between4_3964, undefined, t219059, uint32_t(5)); }), Value(0.0), y_89554, Value(0.12)}; call(G.raise_3956, undefined, t219058, uint32_t(5)); });
(void)({ const Value t219060[] = {P14_89550, ({ const Value t219061[] = {Value((num(x_89553) * 0.72)), Value(0.0), Value((num(x_89553) * 0.34)), Value((num(y_89554) - 5.0)), Value(6.0)}; call(G.two5_3962, undefined, t219061, uint32_t(5)); }), Value(0.44), Value(1.6)}; call(G.fold_3955, undefined, t219060, uint32_t(4)); });
return undefined;
}
// draw 130706
Value w15216(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89558 = c[0]; Value L3_89559 = c[1]; Value X_89560 = c[2]; 
const Value t219064 = listOf(({ const Value t219063[] = {P14_89558, L3_89559, X_89560, made(SHAPE(2086), {Value(0.8), Value(0.8), Value(7.0), Value(5.0), Value(4.0)})}; call(G.gap2_3953, undefined, t219063, uint32_t(4)); })); Value x_89561 = element(t219064, 0.0); Value y_89562 = element(t219064, 1.0);
(void)({ const Value t219065[] = {P14_89558, ({ const Value t219066[] = {Value((num(x_89561) * 0.44)), Value((num(L3_89559) * 0.2)), Value((num(x_89561) * 0.52)), Value((num(y_89562) - 4.0))}; call(G.two5_3962, undefined, t219066, uint32_t(4)); }), Value(0.2), Value(1.4)}; call(G.fold_3955, undefined, t219065, uint32_t(4)); });
(void)({ const Value t219067[] = {P14_89558, ({ const Value t219068[] = {Value((num(x_89561) * 0.47)), Value((num(L3_89559) * 0.2)), Value((num(x_89561) * 0.55)), Value((num(y_89562) - 4.0))}; call(G.two5_3962, undefined, t219068, uint32_t(4)); }), Value(1.8), Value(0.18)}; call(G.dim10_3952, undefined, t219067, uint32_t(4)); });
Value q2_89563 = listed({Value((num(x_89561) * 0.22)), Value((num(L3_89559) * 0.16)), Value((num(x_89561) * 0.6)), Value((num(L3_89559) * 0.34))});
(void)({ const Value t219069[] = {P14_89558, Value((num(x_89561) * 0.6)), Value((num(x_89561) * 0.6)), Value((num(L3_89559) * 0.16)), Value((num(L3_89559) * 0.34)), Value((-2.2)), Value(3.0), made(SHAPE(2094), {Value(4.0), Value(4.0)})}; call(G.swell_3950, undefined, t219069, uint32_t(8)); });
(void)({ const Value t219070[] = {P14_89558, Value((num(x_89561) * 0.22)), Value((num(x_89561) * 0.22)), Value((num(L3_89559) * 0.16)), Value((num(L3_89559) * 0.34)), Value(2.2), Value(3.0), made(SHAPE(2094), {Value(4.0), Value(4.0)})}; call(G.swell_3950, undefined, t219070, uint32_t(8)); });
(void)({ const Value t219071[] = {P14_89558, Value((num(x_89561) * 0.48)), Value((num(x_89561) * 0.56)), Value((num(L3_89559) * 0.2)), Value((num(y_89562) - 2.0)), Value(1.8), Value(10.0), made(SHAPE(2102), {Value(30.0)})}; call(G.swell_3950, undefined, t219071, uint32_t(8)); });
if (!truthy(get(get(P14_89558, NM(112), SITE(136997)), NM(381), SITE(136998)))) {
(void)({ const Value t219072 = P14_89558; ({ const Value t219073[] = {({ Arr* t219074 = array(2); spread(t219074, q2_89563); t219074->push(Value(3.0)); const Value t219074r = call(G.box8_3959, undefined, t219074->a, uint32_t(t219074->n)); keep(t219074); t219074r; }), TX(1424), Value(0.3)}; invoke(t219072, NM(96), SITE(136999), t219073, uint32_t(3)); }); });
}
(void)({ const Value t219075 = P14_89558; ({ const Value t219076[] = {({ Arr* t219077 = array(2); spread(t219077, q2_89563); t219077->push(Value(3.0)); const Value t219077r = call(G.box8_3959, undefined, t219077->a, uint32_t(t219077->n)); keep(t219077); t219077r; }), Value(0.5), TX(1424), Value(0.7)}; invoke(t219075, NM(1804), SITE(137000), t219076, uint32_t(4)); }); });
(void)({ const Value t219078[] = {P14_89558, Value((num(x_89561) * 0.41)), Value((num(L3_89559) * 0.2)), Value((num(L3_89559) * 0.3)), Value((num(x_89561) * 0.13)), Value(4.0)}; call(G.slits_3958, undefined, t219078, uint32_t(6)); });
return undefined;
}
// rounded 131099
Value w15285(const Call& c) { (void)c;     Value w_89851 = c[0]; Value y02_89852 = c[1]; Value y12_89853 = c[2]; Value z_89854 = c[3]; Value t219651 = c[4]; if (t219651.undef()) t219651 = Value(0.3); Value r_89855 = t219651; 
return listed({listed({Value((-num(w_89851))), y02_89852, z_89854}), listed({w_89851, y02_89852, z_89854}), listed({w_89851, Value((num(y12_89853) - ((num(y12_89853) - num(y02_89852)) * num(r_89855)))), z_89854}), listed({Value((num(w_89851) * (1.0 - (num(r_89855) * 0.6)))), y12_89853, z_89854}), listed({Value(({ double t219652 = (-num(w_89851)); (t219652 * (1.0 - (num(r_89855) * 0.6))); })), y12_89853, z_89854}), listed({Value((-num(w_89851))), Value((num(y12_89853) - ((num(y12_89853) - num(y02_89852)) * num(r_89855)))), z_89854})});
}
// run9 132057
Value w15404(const Call& c) { (void)c; const Value self = c.fn->held_()[7];  const Value Q2_90294 = c.fn->held_()[0]; const Value s2_90281 = c.fn->held_()[1]; const Value T4_90285 = c.fn->held_()[2]; const Value side7_90293 = c.fn->held_()[3]; const Value w_90278 = c.fn->held_()[4]; const Value E2_90286 = c.fn->held_()[5]; const Value hall5_90290 = c.fn->held_()[6];  Value S37_90298 = c[0]; Value z_90299 = c[1]; Value H6_90300 = c[2]; Value X_90301 = c[3]; Value d_90302 = c[4]; Value j_90303 = c[5]; Value off3_90304 = c[6]; Value a0_90305 = c[7]; Value b0_90306 = c[8]; 
{ double e_90307 = 0.0;
for (; ({ double t220771 = e_90307; less(Value(t220771), get(S37_90298, NM(115), SITE(138226)), 0); }); (e_90307 = (e_90307 + 1.0))) {
{
double C5_90308 = (num(X_90301) - ({ double t220772 = (num(d_90302) * e_90307); (t220772 * num(get(S37_90298, NM(169), SITE(138227)))); })); double x02_90309 = (C5_90308 - (num(get(S37_90298, NM(58), SITE(138228))) / 2.0)); double x12_90310 = (C5_90308 + (num(get(S37_90298, NM(58), SITE(138229))) / 2.0));
if ((less(Value(x02_90309), a0_90305, 0) || less(Value(x12_90310), b0_90306, 1))) {
continue;
}
Value f3_90311 = ({ const Value t220773 = Q2_90294; ({ const Value t220774[] = {Value((less(d_90302, Value(0.0), 1) ? x12_90310 : x02_90309))}; invoke(t220773, NM(77), SITE(138230), t220774, uint32_t(1)); }); }); Value r_90312 = ({ const Value t220775 = Q2_90294; ({ const Value t220776[] = {Value((less(d_90302, Value(0.0), 1) ? x02_90309 : x12_90310))}; invoke(t220775, NM(77), SITE(138231), t220776, uint32_t(1)); }); });
if (((Jmax(num(f3_90311), num(r_90312)) < (num(s2_90281) - 30.0)) || less(Value(Jmin(num(f3_90311), num(r_90312))), add(s2_90281, Value(2400.0)), 1))) {
continue;
}

(void)({ const Value t220777 = self; ({ const Value t220778[] = {S37_90298, f15405(f3_90311, T4_90285, side7_90293, z_90299, w_90278, off3_90304, E2_90286, H6_90300), f15405(r_90312, T4_90285, side7_90293, z_90299, w_90278, off3_90304, E2_90286, H6_90300), Value(e_90307), j_90303, Value((truthy(hall5_90290) ? 8.0 : 0.0))}; invoke(t220777, NM(2675), SITE(138232), t220778, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 132211
Value w15423(const Call& c) { (void)c;     Value v_90424 = c[0]; 
return Value((num(v_90424) / 255.0));
}
// unlit 133115
Value w15479(const Call& c) { (void)c;     Value o_90898 = c[0]; 
return Value((equal(get(o_90898, NM(854), SITE(139369)), Value(1.0)) || equal(get(o_90898, NM(854), SITE(139370)), Value(true))));
}
// tone 134459
Value w15610(const Call& c) { (void)c;     Value q2_91603 = c[0]; 
return q2_91603;
}
// f 134901
Value w15662(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_91963 = c[0]; Value col_91964 = c[1]; Value t225093 = c[2]; if (t225093.undef()) t225093 = Value(1.0); Value a2_91965 = t225093; Value t225094 = c[3]; if (t225094.undef()) t225094 = Value(0.0); Value o_91966 = t225094; 
(void)({ const Value t225095 = get(self, NM(633), SITE(141931)); ({ const Value t225096[] = {({ const Value t225097 = self; ({ const Value t225098[] = {t_91963, Value(true), o_91966}; invoke(t225097, NM(217), SITE(141932), t225098, uint32_t(3)); }); }), col_91964, a2_91965}; invoke(t225095, NM(181), SITE(141933), t225096, uint32_t(3)); }); });
return undefined;
}
// function 136956
Value w15831(const Call& c) { (void)c;     Value g_92662 = c[0]; 
return get(g_92662, NM(539), SITE(143675));
}
// function 141892
Value w16215(const Call& c) { Globals& G = *now_; (void)c;   const Value id_94882 = c.fn->held_()[0];  Value k_94883 = c[0]; 
return ({ const Value t234331[] = {id_94882, k_94883}; call(G.mine3_4332, undefined, t234331, uint32_t(2)); });
}
// set 142667
Value w16309(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t235064 = c[0]; if (t235064.undef()) t235064 = Value(object()); const Value t235065 = t235064; needObject(t235065); Value volume_95113 = get(t235065, NM(2329), SITE(150008)); Value level2_95114 = get(t235065, NM(422), SITE(150009)); Value t235066 = get(t235065, NM(3576), SITE(150010)); if (t235066.undef()) t235066 = ({ Value t235068; t235068 = ({ const Value t235069 = element(G.LEVEL7_4383, level2_95114); if (t235069.none()) goto L235067; get(t235069, NM(3576), SITE(150011)); }); L235067: t235068; }); Value involved_95115 = t235066; Value t235070 = get(t235065, NM(1041), SITE(150012)); if (t235070.undef()) t235070 = ({ Value t235072; t235072 = ({ const Value t235073 = element(G.LEVEL7_4383, level2_95114); if (t235073.none()) goto L235071; get(t235073, NM(1041), SITE(150013)); }); L235071: t235072; }); Value wild3_95116 = t235070; Value mic_95117 = get(t235065, NM(726), SITE(150014)); 
if (!looseEqual(volume_95113, null)) {
(void)({ const Value t235075 = ({ const Value t235074[] = {Value(num(volume_95113)), Value(0.0), Value(1.5)}; call(G.lim2_4380, undefined, t235074, uint32_t(3)); }); set(self, NM(2329), t235075, SITE(150015)); t235075; });
}
if (!looseEqual(involved_95115, null)) {
(void)({ const Value t235077 = ({ const Value t235076[] = {Value(num(involved_95115))}; call(G.lim2_4380, undefined, t235076, uint32_t(1)); }); set(self, NM(3576), t235077, SITE(150016)); t235077; });
}
if (!looseEqual(wild3_95116, null)) {
(void)({ const Value t235079 = ({ const Value t235078[] = {Value(num(wild3_95116))}; call(G.lim2_4380, undefined, t235078, uint32_t(1)); }); set(self, NM(1041), t235079, SITE(150017)); t235079; });
}
if (!looseEqual(mic_95117, null)) {
(void)({ const double t235080 = double(i32(num(mic_95117)) | i32(0.0)); set(self, NM(726), Value(t235080), SITE(150018)); t235080; });
}
if (!truthy(({ const Value t235081 = self; invoke(t235081, NM(3590), SITE(150019), nullptr, uint32_t(0)); }))) {
(void)({ const Value t235082 = self; invoke(t235082, NM(2378), SITE(150020), nullptr, uint32_t(0)); });
}
return undefined;
}
// watch 143111
Value w16340(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_95195 = c[0]; Value dt_95196 = c[1]; Value gap3_95197 = c[2]; Value ph_95198 = c[3]; Value n3_95199 = c[4]; 
if (!truthy(get(n3_95199, NM(120), SITE(150506)))) {
{
if ((!equal(ph_95198, Value(G.READY_4364)) && (({ Value t235609 = get(self, NM(122), SITE(150507)); (num(t235609) - num(get(n3_95199, NM(2302), SITE(150508)))); }) < 2.0))) {
return undefined;
}
(void)({ const bool t235610 = true; set(n3_95199, NM(120), Value(t235610), SITE(150509)); t235610; });
}
}
if ((equal(ph_95198, Value(G.READY_4364)) && ({ Value t235611 = get(self, NM(2645), SITE(150510)); less(t235611, Value(G.TREE3_4365), 1); }))) {
{
(void)({ const Value t235612 = self; invoke(t235612, NM(1636), SITE(150511), nullptr, uint32_t(0)); });
(void)({ const double t235616 = ({ Value t235615 = get(self, NM(3587), SITE(150512)); Jmax(num(t235615), num(({ Value t235614 = add(get(self, NM(122), SITE(150513)), Value(5.0)); add(t235614, Value((6.0 * num(({ const Value t235613 = self; invoke(t235613, NM(1269), SITE(150514), nullptr, uint32_t(0)); }))))); }))); }); set(self, NM(3587), Value(t235616), SITE(150515)); t235616; });
}
}
if (truthy(({ const Value t235619 = ({ const bool t235617 = equal(ph_95198, Value(G.READY_4364)); !t235617 ? Value(t235617) : get(self, NM(3591), SITE(150516)); }); !truthy(t235619) ? t235619 : Value((({ Value t235618 = get(self, NM(122), SITE(150517)); (num(t235618) - num(get(n3_95199, NM(2302), SITE(150518)))); }) > 1.2)); }))) {
(void)({ const Value t235620 = self; invoke(t235620, NM(551), SITE(150519), nullptr, uint32_t(0)); });
}
if (equal(ph_95198, Value(G.READY_4364))) {
{
Value on13_95200 = ({ const Value t235621 = self; ({ const Value t235622[] = {t_95195, dt_95196, Value(function(w16341, "", 0, {n3_95199, self}, 2))}; invoke(t235621, NM(260), SITE(150520), t235622, uint32_t(3)); }); });
if (truthy(on13_95200)) {
{
(void)({ const Value t235623 = self; ({ const Value t235624[] = {Value((num(dt_95196) * 0.12))}; invoke(t235623, NM(3347), SITE(150521), t235624, uint32_t(1)); }); });
if ((less(get(n3_95199, NM(1318), SITE(150522)), Value(4.5), 1) && !truthy(get(n3_95199, NM(151), SITE(150523))))) {
{
(void)({ const bool t235625 = true; set(n3_95199, NM(151), Value(t235625), SITE(150524)); t235625; });
(void)({ const Value t235626 = self; ({ const Value t235627[] = {Value((0.3 + (num(get(self, NM(1041), SITE(150525))) * 0.6))), Value(1.0), listed({TX(791), TX(315), TX(13973), TX(791)}), made(SHAPE(2264), {Value(0.6)})}; invoke(t235626, NM(3594), SITE(150526), t235627, uint32_t(4)); }); });
(void)({ const Value t235628 = self; ({ const Value t235629[] = {Value(0.3), Value(1.0), listed({TX(13985), TX(13989)}), made(SHAPE(2266), {Value(1.2)})}; invoke(t235628, NM(3594), SITE(150527), t235629, uint32_t(4)); }); });
}
}
}
}
if (truthy(({ const Value t235632 = ({ const Value t235631 = ({ const Value t235630 = get(n3_95199, NM(2069), SITE(150528)); !truthy(t235630) ? t235630 : Value(!truthy(on13_95200)); }); !truthy(t235631) ? t235631 : Value(equal(get(n3_95199, NM(1318), SITE(150529)), Value(0.0))); }); !truthy(t235632) ? t235632 : Value(!truthy(get(n3_95199, NM(179), SITE(150530)))); }))) {
{
(void)({ const bool t235633 = true; set(n3_95199, NM(179), Value(t235633), SITE(150531)); t235633; });
(void)({ const Value t235634 = self; ({ const Value t235635[] = {Value(0.3), Value(1.0), TX(13990), made(SHAPE(2266), {add(Value(0.6), ({ const Value t235636 = self; invoke(t235636, NM(1269), SITE(150532), nullptr, uint32_t(0)); }))})}; invoke(t235634, NM(3594), SITE(150533), t235635, uint32_t(4)); }); });
}
}
if (({ Value t235637 = get(self, NM(122), SITE(150534)); less(t235637, get(self, NM(3587), SITE(150535)), 1); })) {
(void)({ const Value t235638 = self; ({ const Value t235639[] = {t_95195}; invoke(t235638, NM(3617), SITE(150536), t235639, uint32_t(1)); }); });
}
}
} else {
(void)({ const double t235641 = ({ Value t235640 = get(self, NM(3587), SITE(150537)); Jmax(num(t235640), num(add(get(self, NM(122), SITE(150538)), Value(7.0)))); }); set(self, NM(3587), Value(t235641), SITE(150539)); t235641; });
}
if (equal(ph_95198, Value(G.RUN4_4366))) {
{
Value k_95201 = ({ const Value t235642[] = {Value(({ Value t235644 = ({ const Value t235643 = get(t_95195, NM(1754), SITE(150540)); truthy(t235643) ? t235643 : Value(0.0); }); (num(t235644) / num(get(self, NM(1703), SITE(150541)))); }))}; call(G.lim2_4380, undefined, t235642, uint32_t(1)); }); bool close3_95202 = (!looseEqual(gap3_95197, null) && (std::fabs(num(gap3_95197)) < 7.0));
(void)({ const double t235648 = ({ Value t235647 = get(self, NM(3580), SITE(150542)); Jmax(num(t235647), ({ double t235646 = (0.25 + ({ double t235645 = (0.3 * num(k_95201)); (t235645 * num(get(self, NM(3592), SITE(150543)))); })); (t235646 + (close3_95202 ? (0.4 * num(k_95201)) : 0.0)); })); }); set(self, NM(3580), Value(t235648), SITE(150544)); t235648; });
if (truthy(({ const Value t235651 = ({ const Value t235650 = get(n3_95199, NM(3596), SITE(150545)); !truthy(t235650) ? t235650 : Value((({ Value t235649 = get(self, NM(122), SITE(150546)); (num(t235649) - num(get(n3_95199, NM(3596), SITE(150547)))); }) > 0.9)); }); !truthy(t235651) ? t235651 : Value(!truthy(get(n3_95199, NM(12), SITE(150548)))); }))) {
{
(void)({ const bool t235652 = true; set(n3_95199, NM(12), Value(t235652), SITE(150549)); t235652; });
Value g_95203 = ({ const Value t235653 = get(t_95195, NM(236), SITE(150550)); truthy(t235653) ? t235653 : Value(0.0); });
if (less(({ const Value t235654 = get(t_95195, NM(1829), SITE(150551)); truthy(t235654) ? t235654 : Value(0.0); }), Value(4.0), 0)) {
(void)({ const Value t235655 = self; ({ const Value t235656[] = {Value(0.6), Value(1.0), listed({TX(13978), TX(731), TX(13974)}), made(SHAPE(2264), {Value(0.2)})}; invoke(t235655, NM(3594), SITE(150552), t235656, uint32_t(4)); }); });
} else {
if ((({ Value t235658 = ({ const Value t235657 = get(t_95195, NM(2550), SITE(150553)); truthy(t235657) ? t235657 : Value(0.0); }); (num(t235658) - num(get(t_95195, NM(1829), SITE(150554)))); }) > 35.0)) {
(void)({ const Value t235659 = self; ({ const Value t235660[] = {Value(0.4), Value(1.0), listed({TX(13974), TX(791)}), made(SHAPE(2264), {Value(0.35)})}; invoke(t235659, NM(3594), SITE(150555), t235660, uint32_t(4)); }); });
} else {
if (less(g_95203, Value(0.55), 1)) {
(void)({ const Value t235661 = self; ({ const Value t235662[] = {Value((0.35 + (0.3 * num(get(self, NM(3592), SITE(150556)))))), Value(1.0), listed({TX(791), TX(1220), TX(13973)}), made(SHAPE(2264), {Value(0.3)})}; invoke(t235661, NM(3594), SITE(150557), t235662, uint32_t(4)); }); });
}
}
}
}
}
if ((!looseEqual(gap3_95197, null) && less(get(t_95195, NM(1754), SITE(150558)), Value(40.0), 1))) {
{
double s2_95204 = (less(gap3_95197, Value(1.5), 1) ? 1.0 : (less(gap3_95197, Value((-1.5)), 0) ? (-1.0) : 0.0));
if (truthy(({ const double t235663 = s2_95204; !truthy(t235663) ? Value(t235663) : Value(!equal(Value(s2_95204), get(n3_95199, NM(926), SITE(150559)))); }))) {
{
if (truthy(({ const Value t235667 = ({ const Value t235664 = get(n3_95199, NM(926), SITE(150560)); !truthy(t235664) ? t235664 : Value(less(get(n3_95199, NM(1389), SITE(150561)), Value(3.0), 0)); }); !truthy(t235667) ? t235667 : Value((({ Value t235666 = get(self, NM(122), SITE(150562)); (num(t235666) - num(({ const Value t235665 = get(n3_95199, NM(3618), SITE(150563)); truthy(t235665) ? t235665 : Value((-9.0)); }))); }) > 2.2)); }))) {
{
({ const Value t235668 = n3_95199; const Value t235670 = get(t235668, NM(1389), SITE(150564)); const double t235671 = (num(t235670) + 1.0); set(t235668, NM(1389), Value(t235671), SITE(150565)); t235671; });
(void)({ const Value t235672 = get(self, NM(122), SITE(150566)); set(n3_95199, NM(3618), t235672, SITE(150567)); t235672; });
(void)({ const Value t235673 = self; ({ const Value t235674[] = {Value(0.25)}; invoke(t235673, NM(3347), SITE(150568), t235674, uint32_t(1)); }); });
(void)({ const Value t235675 = self; ({ const Value t235676[] = {Value(0.7), Value(1.0), ((s2_95204 > 0.0) ? listed({TX(791), TX(13974)}) : listed({TX(13974), TX(791)})), made(SHAPE(2264), {Value(0.55)})}; invoke(t235675, NM(3594), SITE(150569), t235676, uint32_t(4)); }); });
(void)({ const Value t235677 = self; ({ const Value t235678[] = {Value(0.2), Value(1.0), ((s2_95204 > 0.0) ? listed({TX(13985), TX(13977)}) : TX(13977)), made(SHAPE(2266), {Value(0.8)})}; invoke(t235677, NM(3594), SITE(150570), t235678, uint32_t(4)); }); });
}
}
(void)({ const double t235679 = s2_95204; set(n3_95199, NM(926), Value(t235679), SITE(150571)); t235679; });
}
}
}
}
if (((close3_95202 && less(k_95201, Value(0.72), 1)) && !truthy(get(n3_95199, NM(1412), SITE(150572))))) {
{
(void)({ const bool t235680 = true; set(n3_95199, NM(1412), Value(t235680), SITE(150573)); t235680; });
(void)({ const Value t235681 = self; ({ const Value t235682[] = {Value(0.7), Value(1.0), TX(791), made(SHAPE(2264), {Value(0.7)})}; invoke(t235681, NM(3594), SITE(150574), t235682, uint32_t(4)); }); });
(void)({ const Value t235683 = self; ({ const Value t235684[] = {Value(0.4), Value(1.0), TX(13977), made(SHAPE(2266), {Value(0.4)})}; invoke(t235683, NM(3594), SITE(150575), t235684, uint32_t(4)); }); });
}
}
}
}
if (truthy(({ const Value t235687 = ({ const Value t235685 = get(n3_95199, NM(479), SITE(150576)); !truthy(t235685) ? t235685 : Value(!truthy(get(n3_95199, NM(3608), SITE(150577)))); }); !truthy(t235687) ? t235687 : Value((({ Value t235686 = get(self, NM(122), SITE(150578)); (num(t235686) - num(get(n3_95199, NM(479), SITE(150579)))); }) > 0.6)); }))) {
(void)({ const Value t235688 = self; ({ const Value t235689[] = {Value(object())}; invoke(t235688, NM(3602), SITE(150580), t235689, uint32_t(1)); }); });
}
if (truthy(({ const Value t235691 = ({ const bool t235690 = equal(ph_95198, Value(G.SHUT_4367)); !t235690 ? Value(t235690) : get(self, NM(2342), SITE(150581)); }); !truthy(t235691) ? t235691 : Value(!truthy(get(n3_95199, NM(197), SITE(150582)))); }))) {
{
double left_95205 = ({ Value t235693 = get(self, NM(2342), SITE(150583)); (num(t235693) - num(({ const Value t235692 = get(t_95195, NM(1754), SITE(150584)); truthy(t235692) ? t235692 : Value(0.0); }))); }); double v_95206 = (num(({ const Value t235694 = get(t_95195, NM(1829), SITE(150585)); truthy(t235694) ? t235694 : Value(0.0); })) / 3.6);
if ((((left_95205 > 0.0) && (v_95206 > 14.0)) && (((v_95206 * v_95206) / (2.0 * left_95205)) > 11.0))) {
{
(void)({ const bool t235695 = true; set(n3_95199, NM(197), Value(t235695), SITE(150586)); t235695; });
(void)({ const Value t235696 = self; ({ const Value t235697[] = {Value(2.0), TX(986), made(SHAPE(2265), {Value(0.7), Value(true)})}; invoke(t235696, NM(2767), SITE(150587), t235697, uint32_t(3)); }); });
(void)({ const Value t235698 = self; ({ const Value t235699[] = {Value(0.5), Value(2.0), TX(13981), made(SHAPE(2266), {Value(0.9)})}; invoke(t235698, NM(3594), SITE(150588), t235699, uint32_t(4)); }); });
}
}
}
}
if (truthy(({ const Value t235701 = get(n3_95199, NM(1206), SITE(150589)); !truthy(t235701) ? t235701 : Value(less(({ const Value t235700 = get(t_95195, NM(1206), SITE(150590)); truthy(t235700) ? t235700 : Value(0.0); }), Value(0.08), 1)); }))) {
(void)({ const bool t235702 = true; set(n3_95199, NM(3598), Value(t235702), SITE(150591)); t235702; });
}
if (truthy(({ const Value t235706 = ({ const Value t235704 = ({ const bool t235703 = less(ph_95198, Value(G.DONE_4368), 3); !t235703 ? Value(t235703) : get(n3_95199, NM(1206), SITE(150592)); }); !truthy(t235704) ? t235704 : get(n3_95199, NM(3598), SITE(150593)); }); !truthy(t235706) ? t235706 : Value(less(({ const Value t235705 = get(t_95195, NM(1206), SITE(150594)); truthy(t235705) ? t235705 : Value(0.0); }), Value(0.02), 0)); }))) {
(void)({ const Value t235707 = self; invoke(t235707, NM(2403), SITE(150595), nullptr, uint32_t(0)); });
}
(void)({ const Value t235708 = self; invoke(t235708, NM(3619), SITE(150596), nullptr, uint32_t(0)); });
if (truthy(({ const Value t235710 = get(n3_95199, NM(3609), SITE(150597)); !truthy(t235710) ? t235710 : Value(({ Value t235709 = get(self, NM(122), SITE(150598)); less(t235709, get(n3_95199, NM(3609), SITE(150599)), 3); })); }))) {
(void)({ const Value t235711 = self; ({ const Value t235712[] = {made(SHAPE(2273), {Value(true)})}; invoke(t235711, NM(3604), SITE(150600), t235712, uint32_t(1)); }); });
}
return undefined;
}
// function 143122
Value w16341(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value n3_95199 = c.fn->held_()[0];   
if (truthy(({ const Value t235713 = n3_95199; const double t235715 = num(get(t235713, NM(2069), SITE(150601))); const double t235716 = (t235715 + 1.0); set(t235713, NM(2069), Value(t235716), SITE(150602)); t235715; }))) {
return undefined;
}
(void)({ const Value t235717 = self; ({ const Value t235718[] = {Value(0.3)}; invoke(t235717, NM(3347), SITE(150603), t235718, uint32_t(1)); }); });
(void)({ const Value t235719 = self; ({ const Value t235720[] = {Value(0.35), Value(1.0), TX(13989), made(SHAPE(2266), {add(Value(0.5), ({ const Value t235721 = self; invoke(t235721, NM(1269), SITE(150604), nullptr, uint32_t(0)); }))})}; invoke(t235719, NM(3594), SITE(150605), t235720, uint32_t(4)); }); });
(void)({ const Value t235722 = self; ({ const Value t235723[] = {Value(0.75), Value(1.0), listed({TX(791), TX(1220), TX(13974), TX(791)}), made(SHAPE(2264), {Value(0.35)})}; invoke(t235722, NM(3594), SITE(150606), t235723, uint32_t(4)); }); });
return undefined;
}
// function 143514
Value w16398(const Call& c) { (void)c;   Box* end_95388 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value g_95383 = c.fn->held_()[1]; const Value f3_95382 = c.fn->held_()[2]; const Value s2_95381 = c.fn->held_()[3];   
{ try {
(void)({ const Value t236357 = end_95388->v; invoke(t236357, NM(3560), SITE(151233), nullptr, uint32_t(0)); });
(void)({ const Value t236358 = g_95383; invoke(t236358, NM(3560), SITE(151234), nullptr, uint32_t(0)); });
(void)({ const Value t236359 = f3_95382; invoke(t236359, NM(3560), SITE(151235), nullptr, uint32_t(0)); });
(void)({ const Value t236360 = s2_95381; invoke(t236360, NM(3560), SITE(151236), nullptr, uint32_t(0)); });
}
 catch (Thrown& t236356) { (void)t236356; 
} }
return undefined;
}
// function 143729
Value w16482(const Call& c) { Globals& G = *now_; (void)c;     Value e_95512 = c[0]; 
return Value(({ double t237087 = ({ Value t237084 = ({ const Value t237082[] = {e_95512, TX(7712), TX(14015), TX(14018)}; call(G.at12_4388, undefined, t237082, uint32_t(4)); }); (num(t237084) * ({ double t237083 = (num(get(e_95512, NM(3661), SITE(151683))) * 1.3); (t237083 + (0.4 * num(get(e_95512, NM(263), SITE(151684))))); })); }); (t237087 * num(({ const Value t237085 = e_95512; ({ const Value t237086[] = {Value(58.0), Value(215.0)}; invoke(t237085, NM(395), SITE(151685), t237086, uint32_t(2)); }); }))); }));
}
// function 143736
Value w16488(const Call& c) { Globals& G = *now_; (void)c;     Value e_95518 = c[0]; 
return Value(({ Value t237120 = ({ const Value t237118[] = {e_95518, TX(175), TX(1903), TX(14025), TX(7988)}; call(G.at12_4388, undefined, t237118, uint32_t(5)); }); (num(t237120) * num(({ Value t237119 = get(e_95518, NM(326), SITE(151698)); add(t237119, Value((0.3 * num(get(e_95518, NM(3662), SITE(151699)))))); }))); }));
}
// function 143743
Value w16495(const Call& c) { Globals& G = *now_; (void)c;     Value e_95525 = c[0]; 
return Value((({ Value t237166 = ({ const Value t237163[] = {e_95525, TX(14026)}; call(G.at12_4388, undefined, t237163, uint32_t(2)); }); (num(t237166) * num(({ const Value t237164 = e_95525; ({ const Value t237165[] = {Value(0.0), Value(5.0)}; invoke(t237164, NM(377), SITE(151718), t237165, uint32_t(2)); }); }))); }) * 0.9));
}
// function 143744
Value w16496(const Call& c) { Globals& G = *now_; (void)c;     Value e_95526 = c[0]; 
return Value((({ Value t237172 = ({ Value t237169 = ({ const Value t237167[] = {e_95526, TX(1903)}; call(G.at12_4388, undefined, t237167, uint32_t(2)); }); add(t237169, Value((0.6 * num(({ const Value t237168[] = {e_95526, TX(7992), TX(14025), TX(14022), TX(7988)}; call(G.at12_4388, undefined, t237168, uint32_t(5)); }))))); }); (num(t237172) * num(({ Value t237171 = ({ Value t237170 = get(e_95526, NM(263), SITE(151719)); add(t237170, get(e_95526, NM(3662), SITE(151720))); }); add(t237171, Value((0.35 * num(get(e_95526, NM(326), SITE(151721)))))); }))); }) * 0.7));
}
// function 143777
Value w16526(const Call& c) { Globals& G = *now_; (void)c;     Value e_95556 = c[0]; 
return Value((({ double t237354 = ({ double t237352 = ({ Value t237349 = ({ const Value t237346 = e_95556; ({ const Value t237347[] = {Value(228.0), Value(312.0), Value(8.0)}; invoke(t237346, NM(395), SITE(151814), t237347, uint32_t(3)); }); }); (num(t237349) * num(({ Value t237348 = get(e_95556, NM(326), SITE(151815)); add(t237348, Value((0.8 * num(get(e_95556, NM(3662), SITE(151816)))))); }))); }); (t237352 * num(({ const Value t237350 = e_95556; ({ const Value t237351[] = {TX(3334), TX(182), TX(52)}; invoke(t237350, NM(53), SITE(151817), t237351, uint32_t(3)); }); }))); }); (t237354 * num(({ const Value t237353[] = {get(e_95556, NM(104), SITE(151818)), Value(9.0), Value(14.0)}; call(G.up3_4386, undefined, t237353, uint32_t(3)); }))); }) * 1.3));
}
// big2 143848
Value w16591(const Call& c) { Globals& G = *now_; (void)c;     Value e_95621 = c[0]; 
return ({ const Value t237853[] = {e_95621, TX(156), TX(117), TX(118), TX(6579), TX(166), TX(38), TX(14013), TX(1906), TX(1922), TX(14027), TX(14035), TX(14019), TX(14021), TX(2055), TX(54), TX(1911), TX(314), TX(14047), TX(14040), TX(2085), TX(1906)}; call(G.at12_4388, undefined, t237853, uint32_t(22)); });
}
// function 144028
Value w16711(const Call& c) { (void)c;     Value e_95749 = c[0]; 
return Value(({ double t238544 = ({ Value t238541 = add(({ const Value t238538 = e_95749; ({ const Value t238539[] = {Value(2000.0)}; invoke(t238538, NM(197), SITE(152391), t238539, uint32_t(1)); }); }), Value(0.06)); (num(t238541) * ({ double t238540 = (0.5 + (0.6 * num(get(e_95749, NM(3662), SITE(152392))))); (t238540 + (0.7 * num(get(e_95749, NM(326), SITE(152393))))); })); }); (t238544 * (truthy(({ const Value t238542 = e_95749; ({ const Value t238543[] = {TX(1743)}; invoke(t238542, NM(53), SITE(152394), t238543, uint32_t(1)); }); })) ? 0.2 : 1.0)); }));
}
// warm 144915
Value w16883(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L3_96211 = c[0]; 
if (truthy(({ const Value t240524 = ({ const bool t240523 = less(get(self, NM(119), SITE(154060)), Value(0.004), 1); !t240523 ? Value(t240523) : ({ const Value t240522 = self; invoke(t240522, NM(3627), SITE(154061), nullptr, uint32_t(0)); }); }); !truthy(t240524) ? t240524 : Value(equal(get(get(get(self, NM(182), SITE(154062)), NM(1991), SITE(154063)), NM(520), SITE(154064)), TX(13998))); }))) {
for (Walk t240525(({ const Value t240526 = L3_96211; ({ const Value t240527[] = {Value(0.0), Value(6.0)}; invoke(t240526, NM(211), SITE(154065), t240527, uint32_t(2)); }); })); t240525.next();) { Value k_96212 = t240525.now();
(void)({ const Value t240528 = self; ({ const Value t240529[] = {k_96212}; invoke(t240528, NM(1208), SITE(154066), t240529, uint32_t(1)); }); });
}
}
return undefined;
}
// breeze 145725
Value w16961(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_96532 = c[0]; 
Value e_96533 = get(get(self, NM(3709), SITE(155251)), NM(216), SITE(155252)); Value c2_96534 = get(self, NM(1991), SITE(155253));
if (!truthy(e_96533)) {
return undefined;
}
Value q2_96535 = get(self, NM(3748), SITE(155254));
if ((!truthy(q2_96535) || !equal(get(q2_96535, NM(302), SITE(155255)), c2_96534))) {
(void)(q2_96535 = ({ const Value t241732 = ({ const Value t241730 = self; ({ const Value t241731[] = {c2_96534}; invoke(t241730, NM(3749), SITE(155256), t241731, uint32_t(1)); }); }); set(self, NM(3748), t241732, SITE(155257)); t241732; }));
}

double leaf4_96537 = ({ Value t241738 = ({ const Value t241733 = e_96533; ({ const Value t241734[] = {TX(1854), TX(8153), TX(2047)}; invoke(t241733, NM(53), SITE(155258), t241734, uint32_t(3)); }); }); (num(t241738) * (truthy(({ const Value t241737 = ({ const Value t241735 = e_96533; ({ const Value t241736[] = {Value(118.0), Value(300.0)}; invoke(t241735, NM(395), SITE(155259), t241736, uint32_t(2)); }); }); truthy(t241737) ? t241737 : Value(!equal(get(e_96533, NM(78), SITE(155260)), TX(35))); })) ? 1.0 : 0.35)); }); Value w_96538 = get(e_96533, NM(273), SITE(155261)); Value t_96539 = ({ Value t241742 = get(self, NM(122), SITE(155262)); add(t241742, ({ const Value t241740 = self; Value t241739 = get(t241740, NM(1256), SITE(155263)); if (t241739.none()) { t241739 = Value((5000.0 * num(({ const Value t241741 = self; invoke(t241741, NM(1269), SITE(155265), nullptr, uint32_t(0)); })))); set(t241740, NM(1256), t241739, SITE(155264)); } t241739; })); }); double hand7_96542 = (truthy(get(self, NM(1735), SITE(155266))) ? (1.0 - num(({ const Value t241743[] = {Value(((num(w_96538) - 4.0) / 3.0))}; call(G.lim5_4420, undefined, t241743, uint32_t(1)); }))) : (1.0 - (0.5 * num(({ const Value t241744[] = {Value(((num(w_96538) - 8.0) / 6.0))}; call(G.lim5_4420, undefined, t241744, uint32_t(1)); }))))); bool moon3_96543 = equal(get(self, NM(78), SITE(155267)), TX(1577)); double all6_96544 = (truthy(get(self, NM(917), SITE(155275))) ? 0.0 : (moon3_96543 ? ({ Value t241746 = ({ const Value t241745[] = {Value(((-47.0) + (7.0 * num(get(get(self, NM(3709), SITE(155268)), NM(797), SITE(155269))))))}; call(G.db2_4421, undefined, t241745, uint32_t(1)); }); (num(t241746) * num(get(self, NM(847), SITE(155270)))); }) : ({ double t241751 = (num(({ const Value t241747[] = {Value(({ double t241750 = ({ double t241749 = ((-41.0) + (9.0 * num(({ const Value t241748[] = {Value((num(w_96538) / 6.0))}; call(G.lim5_4420, undefined, t241748, uint32_t(1)); })))); (t241749 - (4.0 * num(get(e_96533, NM(326), SITE(155271))))); }); (t241750 + (8.0 * num(get(get(self, NM(3709), SITE(155272)), NM(797), SITE(155273))))); }))}; call(G.db2_4421, undefined, t241747, uint32_t(1)); })) * hand7_96542); (t241751 * num(get(self, NM(847), SITE(155274)))); })));
(void)({ const Value t241752 = get(get(q2_96535, NM(624), SITE(155276)), NM(3643), SITE(155277)); ({ const Value t241753[] = {Value((moon3_96543 ? 90.0 : (truthy(leaf4_96537) ? 520.0 : 230.0))), a2_96532, Value(2.0)}; invoke(t241752, NM(3625), SITE(155278), t241753, uint32_t(3)); }); });
(void)({ const Value t241754 = get(get(q2_96535, NM(1054), SITE(155279)), NM(3643), SITE(155280)); ({ const Value t241755[] = {Value(((moon3_96543 ? 420.0 : (truthy(leaf4_96537) ? 3200.0 : 1000.0)) * Jpow(2.0, (0.7 * num(f16963(1.0, 3.1, t_96539)))))), a2_96532, Value(0.6)}; invoke(t241754, NM(3625), SITE(155281), t241755, uint32_t(3)); }); });
(void)({ Value t241758 = get(q2_96535, NM(450), SITE(155282)); f16962(t241758, ((all6_96544 * 0.55) * num(({ const Value t241756[] = {Value(({ double t241757 = ((-4.0) + (12.0 * f16964(2.0, 6.1, t_96539))); (t241757 + (4.0 * num(f16963(3.0, 1.7, t_96539)))); }))}; call(G.db2_4421, undefined, t241756, uint32_t(1)); }))), 0.2, a2_96532); });
(void)({ Value t241761 = get(q2_96535, NM(183), SITE(155283)); f16962(t241761, ((all6_96544 * 0.75) * num(({ const Value t241759[] = {Value(({ double t241760 = ((-3.0) + (11.0 * f16964(4.0, 7.3, t_96539))); (t241760 + (3.0 * num(f16963(5.0, 0.9, t_96539)))); }))}; call(G.db2_4421, undefined, t241759, uint32_t(1)); }))), 0.18, a2_96532); });
(void)({ Value t241764 = get(q2_96535, NM(126), SITE(155284)); f16962(t241764, ((all6_96544 * 0.75) * num(({ const Value t241762[] = {Value(({ double t241763 = ((-3.0) + (11.0 * f16964(6.0, 8.7, t_96539))); (t241763 + (3.0 * num(f16963(7.0, 1.1, t_96539)))); }))}; call(G.db2_4421, undefined, t241762, uint32_t(1)); }))), 0.18, a2_96532); });
(void)({ Value t241771 = get(q2_96535, NM(350), SITE(155285)); f16962(t241771, ({ double t241770 = ({ double t241767 = (all6_96544 * (moon3_96543 ? 0.06 : (truthy(leaf4_96537) ? 1.5 : (truthy(({ const Value t241765 = e_96533; ({ const Value t241766[] = {TX(1746), TX(191), TX(1743), TX(199)}; invoke(t241765, NM(53), SITE(155286), t241766, uint32_t(4)); }); })) ? 0.25 : 0.8)))); (t241767 * (truthy(get(e_96533, NM(3675), SITE(155287))) ? 0.1 : 1.0)); }); (t241770 * num(({ const Value t241768[] = {Value(({ double t241769 = ((-8.0) + (15.0 * f16964(4.0, 7.3, t_96539))); (t241769 + (6.0 * num(f16963(9.0, 0.7, t_96539)))); }))}; call(G.db2_4421, undefined, t241768, uint32_t(1)); }))); }), 0.15, a2_96532); });
return undefined;
}
// rnd5 145744
double f16966(Box* r_96557) { 
return (num((r_96557->v = Value(double(i32((Jimul(num(r_96557->v), 1664525.0) + 1013904223.0)) | i32(0.0))))) / 2147483648.0);
}
// build 146028
Value w16996(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_96682 = c[0]; 
(void)({ const Value t242158 = c2_96682; set(self, NM(1991), t242158, SITE(155661)); t242158; });

(void)({ const Value t242159 = f16997(Value(1.0), c2_96682); set(self, NM(431), t242159, SITE(155662)); t242159; });
(void)({ const double t242160 = 1.0; set(get(self, NM(431), SITE(155663)), NM(3754), Value(t242160), SITE(155664)); t242160; });
(void)({ const Value t242161 = TX(14120); set(get(self, NM(431), SITE(155665)), NM(3755), t242161, SITE(155666)); t242161; });
Value w_96686 = ({ const Value t242162 = c2_96682; invoke(t242162, NM(3732), SITE(155667), nullptr, uint32_t(0)); }); Value l_96687 = ({ const Value t242163[] = {Value(513.0)}; construct(global(NM(510), SITE(155668)), t242163, uint32_t(1)); });
{ double i_96700 = 0.0;
for (; (i_96700 < 513.0); (i_96700 = (i_96700 + 1.0))) {
{
double x_96701 = ((i_96700 / 256.0) - 1.0);
(void)({ const double t242165 = (std::tanh((1.5 * (x_96701 + ((0.1 * x_96701) * x_96701)))) / 1.5); put(l_96687, Value(i_96700), Value(t242165)); t242165; });
}
} }
(void)({ const Value t242166 = l_96687; set(w_96686, NM(481), t242166, SITE(155669)); t242166; });
Value n3_96688 = get(self, NM(431), SITE(155670));
for (Walk t242167(listed({f16998(TX(13997), Value(260.0), MISSING, MISSING, c2_96682), f16998(TX(13997), Value(220.0), MISSING, MISSING, c2_96682), w_96686, f16998(TX(14116), Value(1500.0), 0.8, 4.0, c2_96682), f16998(TX(13996), Value(4600.0), MISSING, MISSING, c2_96682), f16998(TX(13996), Value(5600.0), MISSING, MISSING, c2_96682)})); t242167.next();) { Value f3_96702 = t242167.now();
{
(void)({ const Value t242168 = n3_96688; ({ const Value t242169[] = {f3_96702}; invoke(t242168, NM(3633), SITE(155671), t242169, uint32_t(1)); }); });
(void)(n3_96688 = f3_96702);
}
}
(void)({ const Value t242170 = f16997(Value(0.0), c2_96682); set(self, NM(924), t242170, SITE(155672)); t242170; });
Value lev_96689 = f16997(({ const Value t242171[] = {Value(G.LEVEL8_4438)}; call(G.db3_4441, undefined, t242171, uint32_t(1)); }), c2_96682);
(void)({ const Value t242173 = f16998(TX(13996), element(({ Value t242172 = G.PLACE3_4439; element(t242172, get(self, NM(726), SITE(155673))); }), 1.0), MISSING, MISSING, c2_96682); set(self, NM(341), t242173, SITE(155674)); t242173; });
(void)({ const Value t242174 = lev_96689; ({ const Value t242175[] = {get(self, NM(341), SITE(155675))}; invoke(t242174, NM(3633), SITE(155676), t242175, uint32_t(1)); }); });
(void)({ const Value t242176 = get(self, NM(341), SITE(155677)); ({ const Value t242177[] = {get(self, NM(924), SITE(155678))}; invoke(t242176, NM(3633), SITE(155679), t242177, uint32_t(1)); }); });
(void)({ const Value t242178 = get(self, NM(924), SITE(155680)); ({ const Value t242179[] = {get(c2_96682, NM(3631), SITE(155681))}; invoke(t242178, NM(3633), SITE(155682), t242179, uint32_t(1)); }); });
(void)({ const Value t242180 = f16999(n3_96688, Value((-0.45)), c2_96682); ({ const Value t242181[] = {lev_96689}; invoke(t242180, NM(3633), SITE(155683), t242181, uint32_t(1)); }); });
for (Walk t242182(listed({listed({Value(0.011), Value(0.5), Value(0.5)}), listed({Value(0.019), Value(0.42), Value((-0.7))}), listed({Value(0.031), Value(0.36), Value(0.8)}), listed({Value(0.047), Value(0.28), Value((-0.3))}), listed({Value(0.071), Value(0.2), Value(0.4)}), listed({Value(0.103), Value(0.13), Value((-0.6))})})); t242182.next();) { const Value t242183 = listOf(t242182.now()); Value s2_96703 = element(t242183, 0.0); Value g_96704 = element(t242183, 1.0); Value p_96705 = element(t242183, 2.0);
{
Value d_96706 = ({ const Value t242184 = c2_96682; ({ const Value t242185[] = {Value(0.2)}; invoke(t242184, NM(3638), SITE(155684), t242185, uint32_t(1)); }); }); Value f3_96707 = f16998(TX(13996), Value(2800.0), MISSING, MISSING, c2_96682); Value e_96708 = f16997(g_96704, c2_96682);
(void)({ const Value t242186 = s2_96703; set(get(d_96706, NM(3639), SITE(155685)), NM(495), t242186, SITE(155686)); t242186; });
(void)({ const Value t242187 = n3_96688; ({ const Value t242188[] = {d_96706}; invoke(t242187, NM(3633), SITE(155687), t242188, uint32_t(1)); }); });
(void)({ const Value t242189 = d_96706; ({ const Value t242190[] = {f3_96707}; invoke(t242189, NM(3633), SITE(155688), t242190, uint32_t(1)); }); });
(void)({ const Value t242191 = f3_96707; ({ const Value t242192[] = {e_96708}; invoke(t242191, NM(3633), SITE(155689), t242192, uint32_t(1)); }); });
(void)({ const Value t242193 = f16999(e_96708, p_96705, c2_96682); ({ const Value t242194[] = {lev_96689}; invoke(t242193, NM(3633), SITE(155690), t242194, uint32_t(1)); }); });
}
}
(void)({ const Value t242195 = self; ({ const Value t242196[] = {Value(0.01)}; invoke(t242195, NM(363), SITE(155691), t242196, uint32_t(1)); }); });
return undefined;
}
// function 146173
Value w17017(const Call& c) { (void)c;      
return Value(object());
}
// function 147710
Value w17184(const Call& c) { (void)c;     Value h4_97487 = c[0]; 
return ({ const Value t244599 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t244600[] = {Value(function(w17185, "", 1, {h4_97487}, 2))}; invoke(t244599, NM(16), SITE(157654), t244600, uint32_t(1)); }); });
}
// white2 147944
Value f17227(Value q2_97619, Value cover3_97601, Value snow2_97602) { Globals& G = *now_; 
return (less(cover3_97601, Value(0.01), 1) ? ({ const Value t245105[] = {q2_97619, snow2_97602, Value((0.9 * num(cover3_97601)))}; call(G.mixc2_1626, undefined, t245105, uint32_t(3)); }) : q2_97619);
}
// pass 148656
Value w17316(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t246194 = false; set(self, NM(363), Value(t246194), SITE(159038)); t246194; });
(void)({ const bool t246195 = true; set(self, NM(2870), Value(t246195), SITE(159039)); t246195; });
(void)({ const Value t246200 = ({ const Value t246199 = ({ Value t246197; t246197 = ({ const Value t246198 = get(self, NM(1271), SITE(159040)); if (t246198.none()) goto L246196; get(t246198, NM(56), SITE(159041)); }); L246196: t246197; }); truthy(t246199) ? t246199 : null; }); set(self, NM(494), t246200, SITE(159042)); t246200; });
return undefined;
}
// function 149438
Value w17375(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  Box* go4_98440 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* at14_98437 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value e_98444 = c[0]; 
if (truthy(({ const Value t247174 = go4_98440->v; !truthy(t247174) ? t247174 : Value(({ Value t247173 = get(e_98444, NM(2359), SITE(160106)); equal(t247173, get(go4_98440->v, NM(49), SITE(160107))); })); }))) {
{
double y_98446 = ({ Value t247175 = get(e_98444, NM(2354), SITE(160108)); (num(t247175) - num(get(go4_98440->v, NM(8), SITE(160109)))); });
double X_98447 = ({ Value t247176 = get(e_98444, NM(2353), SITE(160110)); (num(t247176) - num(get(go4_98440->v, NM(7), SITE(160111)))); });
if (truthy(get(self, NM(1700), SITE(160112)))) {
{
if (((std::fabs(X_98447) > 24.0) && (std::fabs(X_98447) > (1.4 * std::fabs(y_98446))))) {
{
(void)({ const Value t247177 = self; ({ const Value t247178[] = {Value(Jsign(X_98447))}; invoke(t247177, NM(2385), SITE(160113), t247178, uint32_t(1)); }); });
(void)(go4_98440->v = null);
}
}
}
} else {
if (((std::fabs(y_98446) > 24.0) && (std::fabs(y_98446) > (1.4 * std::fabs(X_98447))))) {
{
(void)({ const Value t247179 = self; ({ const Value t247180[] = {Value(Jsign(y_98446))}; invoke(t247179, NM(2385), SITE(160114), t247180, uint32_t(1)); }); });
(void)(go4_98440->v = null);
}
}
}
return undefined;
}
}
if ((!truthy(at14_98437->v) || ({ Value t247181 = get(e_98444, NM(2359), SITE(160115)); !equal(t247181, get(at14_98437->v, NM(49), SITE(160116))); }))) {
return undefined;
}
double d_98445 = ({ Value t247182 = get(e_98444, NM(2353), SITE(160117)); (num(t247182) - num(get(at14_98437->v, NM(7), SITE(160118)))); });
if ((std::fabs(d_98445) > 6.0)) {
(void)({ const bool t247183 = true; set(at14_98437->v, NM(1721), Value(t247183), SITE(160119)); t247183; });
}
if (truthy(get(at14_98437->v, NM(1721), SITE(160120)))) {
(void)({ const Value t247187 = ({ const Value t247184[] = {Value(({ Value t247186 = get(at14_98437->v, NM(100), SITE(160121)); (num(t247186) - (d_98445 / num(({ const Value t247185 = get(self, NM(3797), SITE(160122)); truthy(t247185) ? t247185 : Value(20.0); })))); })), Value((-34.0)), Value(34.0)}; call(G.clamp26_4530, undefined, t247184, uint32_t(3)); }); set(self, NM(3795), t247187, SITE(160123)); t247187; });
}
return undefined;
}
// settle 149551
Value w17395(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_98470 = c[0]; Value dt_98471 = c[1]; 
(void)({ const bool t247271 = ((!!truthy(({ Value t247269; t247269 = ({ const Value t247270 = get(self, NM(883), SITE(160228)); if (t247270.none()) goto L247268; get(t247270, NM(431), SITE(160229)); }); L247268: t247269; })) && (std::fabs(num(v_98470)) < 0.3)) && less(get(get(self, NM(883), SITE(160230)), NM(854), SITE(160231)), Value(9.0), 1)); set(self, NM(2823), Value(t247271), SITE(160232)); t247271; });
if (!truthy(get(self, NM(2823), SITE(160233)))) {
{
(void)({ const double t247272 = 0.0; set(self, NM(3795), Value(t247272), SITE(160234)); t247272; });
(void)({ const double t247273 = 0.0; set(self, NM(1096), Value(t247273), SITE(160235)); t247273; });
}
}
{
Value o_98473 = get(self, NM(924), SITE(160236)); Value a2_98474 = ({ Value t247275; t247275 = ({ const Value t247276 = o_98473; if (t247276.none()) goto L247274; get(t247276, NM(95), SITE(160237)); }); L247274: t247275; }); Value V3_98475 = ({ Value t247278; t247278 = ({ const Value t247279 = get(self, NM(873), SITE(160238)); if (t247279.none()) goto L247277; get(t247279, NM(322), SITE(160239)); }); L247277: t247278; });
if (truthy(({ const Value t247283 = ({ const Value t247280 = a2_98474; !truthy(t247280) ? t247280 : V3_98475; }); !truthy(t247283) ? t247283 : ({ const bool t247282 = ({ Value t247281 = get(a2_98474, NM(111), SITE(160240)); !equal(t247281, ({ 0.0; undefined; })); }); t247282 ? Value(t247282) : get(a2_98474, NM(952), SITE(160241)); }); }))) {
{
Value lo_98476 = add(element(V3_98475, 0.0), Value(4.5)); double hi_98477 = (num(element(V3_98475, 1.0)) - 4.5); double d_98478 = (less(get(a2_98474, NM(7), SITE(160245)), lo_98476, 0) ? (num(get(a2_98474, NM(7), SITE(160242))) - num(lo_98476)) : (less(get(a2_98474, NM(7), SITE(160244)), Value(hi_98477), 1) ? (num(get(a2_98474, NM(7), SITE(160243))) - hi_98477) : 0.0));
(void)({ const Value t247287 = ({ const Value t247284[] = {({ Value t247286 = get(self, NM(3795), SITE(160246)); add(t247286, Value(((num(({ const Value t247285[] = {Value(d_98478), Value((-3.0)), Value(3.0)}; call(G.clamp26_4530, undefined, t247285, uint32_t(3)); })) * num(dt_98471)) * 1.4))); }), Value((-34.0)), Value(34.0)}; call(G.clamp26_4530, undefined, t247284, uint32_t(3)); }); set(self, NM(3795), t247287, SITE(160247)); t247287; });
(void)({ const bool t247288 = true; set(self, NM(3799), Value(t247288), SITE(160248)); t247288; });
}
} else {
if (truthy(({ const bool t247289 = !truthy(o_98473); !t247289 ? Value(t247289) : get(self, NM(3799), SITE(160249)); }))) {
{
(void)({ const bool t247290 = false; set(self, NM(3799), Value(t247290), SITE(160250)); t247290; });
(void)({ const double t247291 = 0.0; set(self, NM(3795), Value(t247291), SITE(160251)); t247291; });
}
}
}
}

(void)({ const Value t247293 = (truthy(get(self, NM(2823), SITE(160253))) ? add(({ const Value t247292 = get(self, NM(523), SITE(160252)); truthy(t247292) ? t247292 : Value(0.0); }), dt_98471) : Value(0.0)); set(self, NM(523), t247293, SITE(160254)); t247293; });
(void)({ const Value t247301 = ({ Value t247299 = get(self, NM(833), SITE(160255)); double t247300 = (less(get(self, NM(523), SITE(160260)), Value(0.8), 1) ? (truthy(({ const Value t247298 = ({ const Value t247297 = ({ Value t247295; t247295 = ({ const Value t247296 = get(self, NM(873), SITE(160256)); if (t247296.none()) goto L247294; get(t247296, NM(299), SITE(160257)); }); L247294: t247295; }); !truthy(t247297) ? t247297 : Value(!truthy(get(self, NM(1096), SITE(160258)))); }); !truthy(t247298) ? t247298 : Value((std::fabs(num(get(self, NM(91), SITE(160259)))) < 4.0)); })) ? 0.12 : 1.0) : 0.0); f17396(t247299, Value(t247300), (truthy(get(self, NM(2823), SITE(160261))) ? 1.3 : 0.9), dt_98471); }); set(self, NM(833), t247301, SITE(160262)); t247301; });
(void)({ const Value t247304 = ({ Value t247302 = get(self, NM(91), SITE(160263)); Value t247303 = get(self, NM(3795), SITE(160264)); f17396(t247302, t247303, (truthy(get(self, NM(2823), SITE(160265))) ? 0.12 : 0.6), dt_98471); }); set(self, NM(91), t247304, SITE(160266)); t247304; });
return undefined;
}
// function 150081
Value w17450(const Call& c) { (void)c;   const Value x_98630 = c.fn->held_()[0];  Value s2_98777 = c[0]; Value q3_98778 = c[1]; 
return add(add(s2_98777, f17446(q3_98778, x_98630)), Value(7.0));
}
// log 151500
Value w17557(const Call& c) { (void)c;     Value x_99052 = c[0]; Value k_99053 = c[1]; 
return (equal(k_99053, TX(3937)) ? TX(14408) : TX(14409));
}
// ask 151516
Value w17561(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(8781), TX(14423), TX(14424)}), listed({TX(14425), TX(14426), TX(14427)})})});
}
// only 151543
Value w17571(const Call& c) { (void)c;     Value x_99064 = c[0]; 
return Value(!truthy(get(get(x_99064, NM(77), SITE(162298)), NM(2025), SITE(162299))));
}
// function 152314
Value w17802(const Call& c) { (void)c;     Value x_99280 = c[0]; 
return Value((equal(get(get(get(x_99280, NM(77), SITE(162606)), NM(1983), SITE(162607)), NM(75), SITE(162608)), TX(2963)) || equal(get(get(get(x_99280, NM(77), SITE(162609)), NM(1983), SITE(162610)), NM(75), SITE(162611)), TX(2397))));
}
// has7 152865
Value w17879(const Call& c) { (void)c;     Value car3_99410 = c[0]; Value f3_99411 = c[1]; 
return ({ const Value t249519 = get(car3_99410, NM(1911), SITE(162723)); ({ const Value t249520[] = {Value(function(w17880, "", 1, {f3_99411}, 2))}; invoke(t249519, NM(55), SITE(162724), t249520, uint32_t(1)); }); });
}
// roadable 152877
Value w17885(const Call& c) { Globals& G = *now_; (void)c;     Value i_99423 = c[0]; 
return Value((!!truthy(element(G.CARS4_4610, i_99423)) && !truthy(({ const Value t249530 = listed({TX(3025), TX(1159)}); ({ const Value t249531[] = {get(element(G.CARS4_4610, i_99423), NM(56), SITE(162740))}; invoke(t249530, NM(277), SITE(162741), t249531, uint32_t(1)); }); }))));
}
// coatOf 152887
Value w17888(const Call& c) { Globals& G = *now_; (void)c;     Value c2_99434 = c[0]; 
return ({ const Value t249545 = get(c2_99434, NM(1021), SITE(162745)); !t249545.none() ? t249545 : ({ const Value t249544[] = {Value(7.0), get(c2_99434, NM(110), SITE(162746)), get(c2_99434, NM(49), SITE(162747))}; call(G.coatFor_4688, undefined, t249544, uint32_t(3)); }); });
}
// function 153332
Value w17984(const Call& c) { (void)c;   const Value line8_99598 = c.fn->held_()[0];  Value l_99599 = c[0]; 
return Value(equal(element(l_99599, 0.0), line8_99598));
}
// ok 153518
Value w18062(const Call& c) { (void)c;     Value s2_99671 = c[0]; 
return ({ const Value t250000 = get(s2_99671, NM(1391), SITE(163093)); ({ const Value t250001[] = {Value(function(w18063, "", 1, {s2_99671}, 2))}; invoke(t250000, NM(55), SITE(163094), t250001, uint32_t(1)); }); });
}
// tyres 153897
Value w18127(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99811 = c[0]; Value id_99812 = c[1]; Value kind3_99813 = c[2]; 
(void)({ const Value t250490[] = {s2_99811}; call(G.free2_4787, undefined, t250490, uint32_t(1)); });
Value c2_99814 = ({ const Value t250491[] = {s2_99811, id_99812}; call(G.own7_4714, undefined, t250491, uint32_t(2)); }); Value t_99815 = element(G.TYRES2_4629, kind3_99813); Value p_99816 = ({ const Value t250492[] = {get(c2_99814, NM(110), SITE(163458)), kind3_99813, get(get(c2_99814, NM(531), SITE(163459)), NM(299), SITE(163460))}; call(G.tyrePrice_4792, undefined, t250492, uint32_t(3)); });
(void)({ const Value t250493[] = {({ const Value t250497 = c2_99814; !truthy(t250497) ? t250497 : ({ const Value t250495 = ({ const Value t250494[] = {get(c2_99814, NM(110), SITE(163461))}; call(G.kindsFor_4631, undefined, t250494, uint32_t(1)); }); ({ const Value t250496[] = {kind3_99813}; invoke(t250495, NM(277), SITE(163462), t250496, uint32_t(1)); }); }); }), TX(15492)}; call(G.need2_4786, undefined, t250493, uint32_t(2)); });
(void)({ const Value t250498[] = {s2_99811, p_99816}; call(G.cash_4789, undefined, t250498, uint32_t(2)); });
(void)f4979(s2_99811, Value((-num(p_99816))), TX(3094));
if (less(get(get(c2_99814, NM(1695), SITE(163463)), NM(12), SITE(163464)), Value(12.0), 1)) {
(void)({ const Value t250502 = ({ const Value t250500 = ({ Arr* t250499 = array(2); spread(t250499, get(c2_99814, NM(870), SITE(163465))); t250499->push(get(c2_99814, NM(1695), SITE(163466))); Value{t250499}; }); ({ const Value t250501[] = {Value((-2.0))}; invoke(t250500, NM(211), SITE(163467), t250501, uint32_t(1)); }); }); set(c2_99814, NM(870), t250502, SITE(163468)); t250502; });
}
(void)({ const Value t250503 = made(SHAPE(753), {kind3_99813, Value(100.0)}); set(c2_99814, NM(1695), t250503, SITE(163469)); t250503; });
return undefined;
}
// rent 154296
Value w18166(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99928 = c[0]; Value k_99929 = c[1]; Value cover3_99930 = c[2]; 
(void)({ const Value t251070[] = {s2_99928}; call(G.free2_4787, undefined, t251070, uint32_t(1)); });
Value h4_99931 = ({ Value t251071 = get(s2_99928, NM(2031), SITE(163869)); element(t251071, num(k_99929)); });
(void)({ const Value t251072[] = {({ const Value t251074 = ({ const Value t251073 = h4_99931; !truthy(t251073) ? t251073 : Value(!truthy(get(s2_99928, NM(2026), SITE(163870)))); }); !truthy(t251074) ? t251074 : Value(!truthy(get(s2_99928, NM(2025), SITE(163871)))); }), TX(15470)}; call(G.need2_4786, undefined, t251072, uint32_t(2)); });
Value p_99932 = ({ Value t251076 = get(h4_99931, NM(263), SITE(163872)); add(t251076, (truthy(num(cover3_99930)) ? ({ const Value t251075[] = {Value((num(get(h4_99931, NM(263), SITE(163873))) * 0.45))}; call(G.round52_4600, undefined, t251075, uint32_t(1)); }) : Value(0.0))); }); double dep_99933 = (truthy(({ const Value t251078 = get(h4_99931, NM(110), SITE(163874)); !truthy(t251078) ? t251078 : Value(less(get(({ Value t251077 = G.CARS4_4610; element(t251077, get(h4_99931, NM(110), SITE(163875))); }), NM(2015), SITE(163876)), Value(60000.0), 1)); })) ? 2500.0 : 0.0);
(void)({ const Value t251079[] = {s2_99928, add(p_99932, Value(dep_99933))}; call(G.cash_4789, undefined, t251079, uint32_t(2)); });
(void)({ const Value t251080[] = {Value(((!truthy(get(get(s2_99928, NM(1925), SITE(163877)), NM(3890), SITE(163878))) || ({ Value t251082 = get(get(s2_99928, NM(1925), SITE(163879)), NM(3890), SITE(163880)); less(t251082, ({ const Value t251081[] = {s2_99928}; call(G.stamp2_4713, undefined, t251081, uint32_t(1)); }), 2); })) || less(get(({ Value t251083 = G.CARS4_4610; element(t251083, get(h4_99931, NM(110), SITE(163881))); }), NM(2015), SITE(163882)), Value(20000.0), 0))), TX(15602)}; call(G.need2_4786, undefined, t251080, uint32_t(2)); });
(void)f4979(s2_99928, Value((-num(p_99932))), TX(3290));
Value car3_99934 = f4981(s2_99928, get(h4_99931, NM(110), SITE(163883)), Value(0.12));
(void)({ const Value t251084 = Value(array()); set(car3_99934, NM(1911), t251084, SITE(163884)); t251084; });
(void)({ const Value t251086 = made(SHAPE(753), {get(({ Value t251085 = G.CARS4_4610; element(t251085, get(h4_99931, NM(110), SITE(163885))); }), NM(94), SITE(163886)), Value(90.0)}); set(car3_99934, NM(1695), t251086, SITE(163887)); t251086; });
(void)({ const Value t251087 = made(SHAPE(757), {Value(1.0), Value(1.0), Value(1.0), Value(1.0), Value(1.0)}); set(car3_99934, NM(2047), t251087, SITE(163888)); t251087; });
(void)({ const bool t251088 = true; set(car3_99934, NM(1951), Value(t251088), SITE(163889)); t251088; });
(void)({ const Value t251090 = (truthy(num(cover3_99930)) ? ({ const Value t251089[] = {Value((num(get(h4_99931, NM(2027), SITE(163890))) * 0.3))}; call(G.round52_4600, undefined, t251089, uint32_t(1)); }) : get(h4_99931, NM(2027), SITE(163891))); set(car3_99934, NM(2027), t251090, SITE(163892)); t251090; });
(void)({ const Value t251091 = car3_99934; set(s2_99928, NM(2026), t251091, SITE(163893)); t251091; });
(void)({ const Value t251092 = Value(array()); set(s2_99928, NM(2031), t251092, SITE(163894)); t251092; });
return undefined;
}
// summary 155495
Value w18243(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100103 = c[0]; 
return (truthy(s2_100103) ? made(SHAPE(2485), {get(s2_100103, NM(909), SITE(164218)), get(s2_100103, NM(395), SITE(164219)), get(s2_100103, NM(1900), SITE(164220)), get(s2_100103, NM(885), SITE(164221)), ({ const Value t251468 = get(s2_100103, NM(1391), SITE(164222)); ({ const Value t251469[] = {Value(function(w18244, "", 1, {}, 2))}; invoke(t251468, NM(16), SITE(164223), t251469, uint32_t(1)); }); }), glue({TX(3599), get(s2_100103, NM(395), SITE(164224)), TX(15681), get(s2_100103, NM(1900), SITE(164225)), TX(2762), ({ const Value t251470[] = {get(s2_100103, NM(885), SITE(164226))}; call(G.money_4599, undefined, t251470, uint32_t(1)); }), (truthy(lengthOf(get(s2_100103, NM(1391), SITE(164229)), SITE(164230))) ? glue({TX(2680), ({ const Value t251471[] = {get(element(get(s2_100103, NM(1391), SITE(164227)), 0.0), NM(110), SITE(164228))}; call(G.ours2_4619, undefined, t251471, uint32_t(1)); })}) : TX(15682)), (truthy(({ const Value t251474[] = {s2_100103}; call(G.place6_4842, undefined, t251474, uint32_t(1)); })) ? glue({TX(2762), ({ const Value t251472[] = {({ const Value t251473[] = {s2_100103}; call(G.place6_4842, undefined, t251473, uint32_t(1)); })}; call(G.cap3_4673, undefined, t251472, uint32_t(1)); })}) : TX(2)), TX(2801)})}) : null);
}
// base9 155578
Value w18262(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100139 = c[0]; 
return ({ Arr* t251539 = array(3); t251539->push(listed({TX(3653), ({ const Value t251540[] = {get(s2_100139, NM(885), SITE(164324))}; call(G.money_4599, undefined, t251540, uint32_t(1)); })})); t251539->push(listed({TX(2850), Value(toStr(get(s2_100139, NM(1957), SITE(164325))))})); spread(t251539, (truthy(get(s2_100139, NM(1959), SITE(164328))) ? listed({listed({TX(15711), ({ const Value t251541[] = {get(get(s2_100139, NM(1959), SITE(164326)), NM(12), SITE(164327))}; call(G.money_4599, undefined, t251541, uint32_t(1)); })})}) : Value(array()))); Value{t251539}; });
}
// function 155680
Value w18325(const Call& c) { (void)c;     Value x_100274 = c[0]; Value y_100275 = c[1]; 
return Value(({ double t252240 = f4983(y_100275); (t252240 - f4983(x_100274)); }));
}
// function 155768
Value w18390(const Call& c) { (void)c;     Value x_100389 = c[0]; Value k_100390 = c[1]; 
return listed({add(k_100390, Value(1.0)), get(x_100389, NM(64), SITE(165652)), get(x_100389, NM(2030), SITE(165653)), get(x_100389, NM(2058), SITE(165654))});
}
// still 156189
Value w18485(const Call& c) { Globals& G = *now_; (void)c;      
return G.still6_6833;
}
// function 156759
Value w18515(const Call& c) { (void)c;     Value c2_100663 = c[0]; 
return ({ const Value t253596 = c2_100663; ({ const Value t253597[] = {TX(3782), Value(function(w18516, "", 1, {c2_100663}, 2))}; invoke(t253596, NM(2211), SITE(166585), t253597, uint32_t(2)); }); });
}
// function 156769
Value w18520(const Call& c) { (void)c;     Value c2_100670 = c[0]; 
(void)({ const Value t253611 = c2_100670; ({ const Value t253612[] = {TX(3797), Value(function(w18521, "", 1, {c2_100670}, 2))}; invoke(t253611, NM(2211), SITE(166603), t253612, uint32_t(2)); }); });
return undefined;
}
// function 157275
Value w18585(const Call& c) { (void)c;     Value c2_100877 = c[0]; 
return ({ const Value t254164 = get(c2_100877, NM(221), SITE(167174)); ({ const Value t254165[] = {({ const Value t254166 = c2_100877; ({ const Value t254167[] = {add(get(get(get(get(c2_100877, NM(633), SITE(167175)), NM(53), SITE(167176)), NM(3129), SITE(167177)), NM(7), SITE(167178)), Value(0.52))}; invoke(t254166, NM(83), SITE(167179), t254167, uint32_t(1)); }); }), get(get(c2_100877, NM(2205), SITE(167180)), NM(88), SITE(167181)), Value(function(w18586, "", 1, {c2_100877}, 2))}; invoke(t254164, NM(53), SITE(167182), t254165, uint32_t(3)); }); });
}
// things 157425
Value w18639(const Call& c) { Globals& G = *now_; (void)c;      
return G.things16_4993;
}
// lathe 157619
Value w18662(const Call& c) { Globals& G = *now_; (void)c;     Value p_100976 = c[0]; Value t_100977 = c[1]; Value t254302 = c[2]; if (t254302.undef()) t254302 = Value(object()); Value s2_100978 = t254302; 
(void)({ const Value t254303 = p_100976; ({ const Value t254304[] = {Value(0.56), Value(0.66), Value(0.5)}; invoke(t254303, NM(315), SITE(167287), t254304, uint32_t(3)); }); });
(void)({ const Value t254305 = p_100976; ({ const Value t254306[] = {Value(0.0), Value(0.0), Value(1.08), Value(0.7), ({ const Value t254307 = p_100976; ({ const Value t254308[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.7), listed({Value(0.0), TX(16248)}), listed({Value(1.0), TX(16249)})}; invoke(t254307, NM(236), SITE(167288), t254308, uint32_t(6)); }); })}; invoke(t254305, NM(126), SITE(167289), t254306, uint32_t(5)); }); });
(void)({ const Value t254309 = p_100976; ({ const Value t254310[] = {Value(0.06), Value(0.08), Value(0.42), Value(0.52), TX(16250)}; invoke(t254309, NM(126), SITE(167290), t254310, uint32_t(5)); }); });
(void)({ const Value t254311 = p_100976; ({ const Value t254312[] = {Value(0.58), Value(0.08), Value(0.42), Value(0.52), TX(16250)}; invoke(t254311, NM(126), SITE(167291), t254312, uint32_t(5)); }); });
(void)({ const Value t254313 = p_100976; ({ const Value t254314[] = {Value(0.44), Value(0.36), Value(0.014), G.BRASS_4957}; invoke(t254313, NM(112), SITE(167292), t254314, uint32_t(4)); }); });
(void)({ const Value t254315 = p_100976; ({ const Value t254316[] = {Value(0.62), Value(0.36), Value(0.014), G.BRASS_4957}; invoke(t254315, NM(112), SITE(167293), t254316, uint32_t(4)); }); });
(void)({ const Value t254317 = p_100976; ({ const Value t254318[] = {Value((-0.04)), Value(0.7), Value(1.2), Value(0.035), TX(16251)}; invoke(t254317, NM(126), SITE(167294), t254318, uint32_t(5)); }); });
(void)({ const Value t254319 = p_100976; ({ const Value t254320[] = {Value((-0.02)), Value(0.735), Value(1.15), Value(0.3), TX(16252)}; invoke(t254319, NM(126), SITE(167295), t254320, uint32_t(5)); }); });
for (Walk t254321(listed({Value(0.12), Value(0.9)})); t254321.next();) { Value a2_100982 = t254321.now();
(void)({ const Value t254322 = p_100976; ({ const Value t254323[] = {a2_100982, Value(0.735), Value(0.12), Value(0.07), TX(16253)}; invoke(t254322, NM(126), SITE(167296), t254323, uint32_t(5)); }); });
}
(void)({ const Value t254324 = p_100976; ({ const Value t254325[] = {Value(0.05), Value(0.8), Value(1.04), Value(0.055), TX(16254)}; invoke(t254324, NM(126), SITE(167297), t254325, uint32_t(5)); }); });
(void)({ const Value t254326 = p_100976; ({ const Value t254327[] = {listed({listed({Value(0.08), Value(0.845)}), listed({Value(1.06), Value(0.845)})}), TX(16255), Value(0.008)}; invoke(t254326, NM(183), SITE(167298), t254327, uint32_t(3)); }); });
(void)({ const Value t254328 = p_100976; ({ const Value t254329[] = {Value(0.02), Value(0.855), Value(0.34), Value(0.23), ({ const Value t254330 = p_100976; ({ const Value t254331[] = {Value(0.0), Value(0.855), Value(0.0), Value(1.085), listed({Value(0.0), TX(16256)}), listed({Value(1.0), TX(16257)})}; invoke(t254330, NM(236), SITE(167299), t254331, uint32_t(6)); }); }), Value(1.0), Value(0.03)}; invoke(t254328, NM(126), SITE(167300), t254329, uint32_t(7)); }); });
(void)({ const Value t254332 = p_100976; ({ const Value t254333[] = {Value((-0.02)), Value(0.8), Value(0.07), Value(0.27), TX(16258), Value(1.0), Value(0.02)}; invoke(t254332, NM(126), SITE(167301), t254333, uint32_t(7)); }); });
(void)({ const Value t254334 = p_100976; ({ const Value t254335[] = {TX(16259), Value(0.19), Value(0.99), Value(0.036), TX(7078)}; invoke(t254334, NM(122), SITE(167302), t254335, uint32_t(5)); }); });
(void)({ const Value t254336 = p_100976; ({ const Value t254337[] = {Value(0.1), Value(0.92), Value(0.018), G.INK10_4944}; invoke(t254336, NM(112), SITE(167303), t254337, uint32_t(4)); }); });
(void)({ const Value t254338 = p_100976; ({ const Value t254339[] = {Value(0.17), Value(0.92), Value(0.018), G.INK10_4944}; invoke(t254338, NM(112), SITE(167304), t254339, uint32_t(4)); }); });
double w_100979 = (truthy(get(s2_100978, NM(363), SITE(167305))) ? (num(t_100977) * 31.0) : 0.4); double r_100980 = 0.062;
(void)({ const Value t254340 = p_100976; ({ const Value t254341[] = {Value(0.36), Value((0.975 - r_100980)), Value(0.07), Value((2.0 * r_100980)), TX(6089), Value(1.0), Value(0.008)}; invoke(t254340, NM(126), SITE(167306), t254341, uint32_t(7)); }); });
{ double n3_100983 = 0.0;
for (; (n3_100983 < 3.0); (n3_100983 = (n3_100983 + 1.0))) {
{
double y_100984 = (0.975 + ((std::sin((w_100979 + (({ double t254343 = n3_100983; (t254343 * num(G.TAU71_4940)); }) / 3.0))) * r_100980) * 0.72));
if ((std::cos((w_100979 + (({ double t254344 = n3_100983; (t254344 * num(G.TAU71_4940)); }) / 3.0))) > (-0.2))) {
(void)({ const Value t254345 = p_100976; ({ const Value t254346[] = {Value(0.425), Value((y_100984 - 0.012)), Value(0.03), Value(0.024), TX(6977)}; invoke(t254345, NM(126), SITE(167307), t254346, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t254347 = p_100976; ({ const Value t254348[] = {Value(0.43), Value(0.95), Value(0.16), Value(0.05), (truthy(get(s2_100978, NM(363), SITE(167308))) ? TX(4228) : TX(16260)), Value(1.0)}; invoke(t254347, NM(126), SITE(167309), t254348, uint32_t(6)); }); });
if (truthy(get(s2_100978, NM(363), SITE(167310)))) {
(void)({ const Value t254349 = p_100976; ({ const Value t254350[] = {listed({listed({Value(0.43), Value((0.975 + (0.012 * std::sin(w_100979))))}), listed({Value(0.59), Value((0.975 + (0.012 * std::sin(w_100979))))})}), TX(4070), Value(0.006)}; invoke(t254349, NM(183), SITE(167311), t254350, uint32_t(3)); }); });
}
double X_100981 = (truthy(get(s2_100978, NM(363), SITE(167312))) ? (0.56 - (0.1 * Jmod((num(t_100977) * 0.16), 1.0))) : 0.62);
(void)({ const Value t254351 = p_100976; ({ const Value t254352[] = {Value((X_100981 - 0.02)), Value(0.855), Value(0.2), Value(0.05), TX(16261)}; invoke(t254351, NM(126), SITE(167313), t254352, uint32_t(5)); }); });
(void)({ const Value t254353 = p_100976; ({ const Value t254354[] = {Value(X_100981), Value(0.905), Value(0.1), Value(0.07), TX(3980)}; invoke(t254353, NM(126), SITE(167314), t254354, uint32_t(5)); }); });
(void)({ const Value t254355 = p_100976; ({ const Value t254356[] = {listed({listed({Value(X_100981), Value(0.965)}), listed({Value((X_100981 - 0.035)), Value(0.968)})}), TX(3758), Value(0.016)}; invoke(t254355, NM(183), SITE(167315), t254356, uint32_t(3)); }); });
(void)({ const Value t254357 = p_100976; ({ const Value t254358[] = {Value(X_100981), Value(0.77), Value(0.15), Value(0.085), TX(16262)}; invoke(t254357, NM(126), SITE(167316), t254358, uint32_t(5)); }); });
(void)({ const Value t254359 = p_100976; ({ const Value t254360[] = {Value((X_100981 + 0.05)), Value(0.81), Value(0.035), Value(0.0), G.STEEL10_4961, Value(0.01)}; invoke(t254359, NM(112), SITE(167317), t254360, uint32_t(6)); }); });
(void)({ const Value t254361 = p_100976; ({ const Value t254362[] = {Value((X_100981 + 0.05)), Value(0.81), Value(0.01), G.STEEL10_4961, Value(0.0)}; invoke(t254361, NM(112), SITE(167318), t254362, uint32_t(5)); }); });
(void)({ const Value t254363 = p_100976; ({ const Value t254364[] = {Value(0.9), Value(0.855), Value(0.15), Value(0.14), TX(16263), Value(1.0), Value(0.02)}; invoke(t254363, NM(126), SITE(167319), t254364, uint32_t(7)); }); });
(void)({ const Value t254365 = p_100976; ({ const Value t254366[] = {Value(0.84), Value(0.965), Value(0.07), Value(0.02), G.STEEL10_4961}; invoke(t254365, NM(126), SITE(167320), t254366, uint32_t(5)); }); });
(void)({ const Value t254367 = p_100976; ({ const Value t254368[] = {Value(1.08), Value(0.975), Value(0.04), Value(0.0), G.STEEL10_4961, Value(0.01)}; invoke(t254367, NM(112), SITE(167321), t254368, uint32_t(6)); }); });
(void)({ const Value t254369 = p_100976; ({ const Value t254370[] = {listed({listed({Value(1.0), Value(1.04)}), listed({Value(0.86), Value(1.14)}), listed({Value(0.66), Value(1.1)})}), TX(3980), Value(0.016)}; invoke(t254369, NM(255), SITE(167322), t254370, uint32_t(3)); }); });
(void)({ const Value t254371 = p_100976; ({ const Value t254372[] = {listed({listed({Value(0.62), Value(1.12)}), listed({Value(0.7), Value(1.13)}), listed({Value(0.72), Value(1.05)}), listed({Value(0.6), Value(1.04)})}), G.GREEN5_4958}; invoke(t254371, NM(221), SITE(167323), t254372, uint32_t(2)); }); });
if (truthy(get(s2_100978, NM(363), SITE(167324)))) {
{
(void)({ const Value t254373 = p_100976; ({ const Value t254374[] = {Value(0.62), Value(0.98), Value(0.3), listed({Value(255.0), Value(226.0), Value(150.0)}), Value(0.5), Value(0.2)}; invoke(t254373, NM(314), SITE(167325), t254374, uint32_t(6)); }); });
{ double n3_100985 = 0.0;
for (; (n3_100985 < 4.0); (n3_100985 = (n3_100985 + 1.0))) {
{
Value u_100986 = f58(t_100977, 1.3, n3_100985, Value(4.0), undefined);
(void)({ const Value t254376 = p_100976; ({ const Value t254377[] = {Value(((X_100981 - 0.03) + (num(u_100986) * 0.05))), Value((0.95 - (num(u_100986) * 0.19))), Value((0.012 + (0.006 * double(i32(n3_100985) & i32(1.0))))), Value(n3_100985), Value((n3_100985 + 4.4)), TX(16264), Value(0.005)}; invoke(t254376, NM(175), SITE(167326), t254377, uint32_t(7)); }); });
}
} }
}
}
{ double n3_100987 = 0.0;
for (; (n3_100987 < 7.0); (n3_100987 = (n3_100987 + 1.0))) {
(void)({ const Value t254379 = p_100976; ({ const Value t254380[] = {Value((0.4 + (n3_100987 * 0.045))), Value(0.745), Value(0.013), Value(n3_100987), Value((n3_100987 + 4.0)), TX(16265), Value(0.004)}; invoke(t254379, NM(175), SITE(167327), t254380, uint32_t(7)); }); });
} }
return undefined;
}
// function 160517
Value w19075(const Call& c) { (void)c;     Value c2_101950 = c[0]; 
const Value t257133 = c2_101950; needObject(t257133); Value V3_101951 = get(t257133, NM(2205), SITE(169265)); Value P14_101952 = get(t257133, NM(633), SITE(169266));
{ Box* n3_101953 = box(Value(0.0));
for (bool t257134 = false;; t257134 = true) { if (t257134) { n3_101953 = box(n3_101953->v); (n3_101953->v = Value((num(n3_101953->v) + 1.0)));
 } if (!less(n3_101953->v, Value(7.0), 0)) break;
{
Value a2_101954 = ({ Value t257136 = ({ Value t257135 = add(get(P14_101952, NM(12), SITE(169267)), Value(0.5)); add(t257135, Value((num(n3_101953->v) * 1.05))); }); add(t257136, Value((0.2 * std::sin((num(n3_101953->v) * 7.0))))); }); double j_101955 = (truthy(({ const Value t257137 = get(get(c2_101950, NM(77), SITE(169268)), NM(91), SITE(169269)); !truthy(t257137) ? t257137 : Value(Jmod(num(n3_101953->v), 3.0)); })) ? 0.0 : 0.0);
(void)({ const Value t257138 = get(c2_101950, NM(221), SITE(169270)); ({ const Value t257139[] = {({ const Value t257140 = c2_101950; ({ const Value t257141[] = {a2_101954}; invoke(t257140, NM(83), SITE(169271), t257141, uint32_t(1)); }); }), Value(({ Value t257144 = get(V3_101951, NM(88), SITE(169272)); (num(t257144) - ({ double t257143 = (0.62 + (0.05 * std::sin(num(({ double t257142 = (num(get(c2_101950, NM(122), SITE(169273))) * 2.0); add(Value(t257142), n3_101953->v); }))))); (t257143 * num(get(V3_101951, NM(135), SITE(169274)))); })); })), Value(function(w19076, "", 1, {Value(reinterpret_cast<uint64_t>(n3_101953), 0)}, 2))}; invoke(t257138, NM(53), SITE(169275), t257139, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 161849
Value w19181(const Call& c) { Globals& G = *now_; (void)c;     Value t_102267 = c[0]; 
return Value((num(t_102267) - G.HALF8_5156));
}
// function 162241
Value w19213(const Call& c) { Globals& G = *now_; (void)c;     Value c2_102329 = c[0]; 
const Value t257858 = c2_102329; needObject(t257858); Value P14_102330 = get(t257858, NM(633), SITE(169707)); Value G16_102331 = get(t257858, NM(425), SITE(169708)); double a2_102332 = (({ Value t257859 = get(P14_102330, NM(128), SITE(169709)); (num(t257859) - (num(get(G16_102331, NM(58), SITE(169710))) / 2.0)); }) - 0.15); Value b_102333 = add(({ Value t257860 = get(P14_102330, NM(128), SITE(169711)); add(t257860, Value((num(get(G16_102331, NM(58), SITE(169712))) / 2.0))); }), Value(0.55)); Value w_102334 = ({ const Value t257861[] = {TX(2884), get(P14_102330, NM(447), SITE(169713))}; construct(G.Way2_4924, t257861, uint32_t(2)); });
(void)({ const Value t257866 = ({ const Value t257864 = ({ const Value t257862 = w_102334; ({ const Value t257863[] = {Value((a2_102332 - 0.3))}; invoke(t257862, NM(918), SITE(169714), t257863, uint32_t(1)); }); }); ({ const Value t257865[] = {Value(1.0)}; invoke(t257864, NM(644), SITE(169715), t257865, uint32_t(1)); }); }); ({ const Value t257867[] = {TX(789), Value(1.0)}; invoke(t257866, NM(922), SITE(169716), t257867, uint32_t(2)); }); });
Value t0_102335 = get(w_102334, NM(122), SITE(169717)); double slide4_102336 = Jmax(2.6, ((num(b_102333) - a2_102332) / 1.45)); Value t1_102337 = add(t0_102335, Value(slide4_102336)); Value t2_102338 = add(t1_102337, Value(2.6)); Value t3_102339 = add(t2_102338, Value(slide4_102336));
return made(SHAPE(2623), {({ Value t257868 = add(t3_102339, Value(2.0)); add(t257868, Value((std::fabs(((a2_102332 - 0.3) - num(get(P14_102330, NM(447), SITE(169718))))) / 1.15))); }), Value(0.34), listed({listed({add(t1_102337, Value(0.4)), TX(2884), TX(16678)})}), listed({listed({add(t0_102335, Value(0.1)), TX(3939), Value(0.0), Value(0.35), Value((num(t1_102337) - 0.1))}), listed({add(t2_102338, Value(0.1)), TX(3939), Value(0.0), Value(0.6), Value((num(t3_102339) - 0.1))})}), Value(function(w19214, "at", 1, {t0_102335, w_102334, Value(a2_102332), t2_102338, t1_102337, t3_102339, b_102333, P14_102330}, 0))});
}
// up6 162519
double f19299(Value t_102588, double b_102581, double UP3_102582, Value t3_102585, double DOWN4_102586) { Globals& G = *now_; 
return ({ double t258501 = (0.62 * num(({ const Value t258499[] = {Value(((num(t_102588) - b_102581) / UP3_102582))}; call(G.clamp41_5164, undefined, t258499, uint32_t(1)); }))); (t258501 * (1.0 - num(({ const Value t258500[] = {t_102588, add(t3_102585, Value(0.05)), add(t3_102585, Value(DOWN4_102586))}; call(G.S23_5168, undefined, t258500, uint32_t(3)); })))); });
}
// function 162545
Value w19316(const Call& c) { (void)c;     Value c2_102609 = c[0]; 
return get(c2_102609, NM(1271), SITE(170260));
}
// function 162548
Value w19319(const Call& c) { (void)c;      
return Value(1.0);
}
// function 163025
Value w19372(const Call& c) { Globals& G = *now_; (void)c;   const Value I2_102726 = c.fn->held_()[0];  Value k_102743 = c[0]; 
return ({ const Value t258965[] = {I2_102726, k_102743}; call(G.takes_5204, undefined, t258965, uint32_t(2)); });
}
// function 163435
Value w19424(const Call& c) { (void)c;   const Value a2_102898 = c.fn->held_()[0]; const Value r_102891 = c.fn->held_()[1];  Value b_102899 = c[0]; 
return Value((less(a2_102898, b_102899, 0) && less(get(r_102891, NM(853), SITE(171329)), b_102899, 3)));
}
// function 163533
Value w19442(const Call& c) { (void)c;   const Value V3_102927 = c.fn->held_()[0];  Value q2_102930 = c[0]; 
return made(SHAPE(2577), {get(q2_102930, NM(49), SITE(171469)), ({ const Value t259788 = V3_102927; ({ const Value t259789[] = {get(q2_102930, NM(7), SITE(171470))}; invoke(t259788, NM(83), SITE(171471), t259789, uint32_t(1)); }); }), Value(({ Value t259792 = get(V3_102927, NM(88), SITE(171472)); (num(t259792) - ({ Value t259791 = ({ Value t259790 = get(q2_102930, NM(8), SITE(171473)); add(t259790, get(q2_102930, NM(182), SITE(171474))); }); (num(t259791) * num(get(V3_102927, NM(135), SITE(171475)))); })); })), Value(({ Value t259793 = get(q2_102930, NM(4), SITE(171476)); (num(t259793) * num(get(V3_102927, NM(135), SITE(171477)))); })), Value(({ Value t259794 = get(q2_102930, NM(182), SITE(171478)); (num(t259794) * num(get(V3_102927, NM(135), SITE(171479)))); }))});
}
// function 163732
Value w19480(const Call& c) { Globals& G = *now_; (void)c;   const double up6_103013 = num(c.fn->held_()[0]); const Value G16_103005 = c.fn->held_()[1];  Value p3_103064 = c[0]; 
return ({ const Value t260326[] = {p3_103064, add(Value(up6_103013), get(G16_103005, NM(528), SITE(171983)))}; call(G.stand2_1506, undefined, t260326, uint32_t(2)); });
}
// function 163950
Value w19521(const Call& c) { (void)c;   const Value app_103180 = c.fn->held_()[0];   
return ({ Value t260609; t260609 = ({ const Value t260610 = app_103180; const Value t260611 = get(t260610, NM(2102), SITE(172277)); if (t260611.none()) goto L260608; call(t260611, t260610, nullptr, uint32_t(0)); }); L260608: t260609; });
}
// function 164207
Value w19570(const Call& c) { Globals& G = *now_; (void)c;   Box* n3_103318 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p2_103319 = c[0]; 
(void)({ const Value t260972 = p2_103319; ({ const Value t260973[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.07), ({ Value t260974 = listed({TX(4140), TX(1630), TX(4141), TX(3852)}); element(t260974, n3_103318->v); }), G.INK14_5226, Value(0.01)}; invoke(t260972, NM(126), SITE(172642), t260973, uint32_t(7)); }); });
(void)({ const Value t260975 = p2_103319; ({ const Value t260976[] = {Value(0.22), Value(0.015), Value(0.06), Value(0.04), TX(4117), Value(0.0)}; invoke(t260975, NM(126), SITE(172643), t260976, uint32_t(6)); }); });
return undefined;
}
// dataOf 164402
Value w19609(const Call& c) { Globals& G = *now_; (void)c;     Value s2_103401 = c[0]; Value l_103402 = c[1]; Value coat3_103403 = c[2]; 
return made(SHAPE(2688), {get(l_103402, NM(49), SITE(172740)), get(get(l_103402, NM(930), SITE(172741)), NM(110), SITE(172742)), ({ const Value t261097[] = {get(l_103402, NM(930), SITE(172743))}; call(coat3_103403, undefined, t261097, uint32_t(1)); }), ({ const Value t261098[] = {get(l_103402, NM(100), SITE(172744))}; call(G.sellerOf_4767, undefined, t261098, uint32_t(1)); }), ({ const Value t261099[] = {get(l_103402, NM(930), SITE(172745))}; call(G.marks4_5229, undefined, t261099, uint32_t(1)); }), get(s2_103401, NM(1900), SITE(172746)), ({ double t261100 = ((num(get(s2_103401, NM(395), SITE(172747))) - 1.0) * 20.0); add(Value(t261100), get(s2_103401, NM(1900), SITE(172748))); })});
}
// cam 164931
Value w19691(const Call& c) { (void)c;      
return made(SHAPE(197), {Value(0.0), Value(1.0)});
}
// on 165307
Value w19736(const Call& c) { Globals& G = *now_; (void)c;     Value c2_103875 = c[0]; Value n3_103876 = c[1]; 
return Value(({ Value t262222 = ({ const Value t262220[] = {get(c2_103875, NM(122), SITE(173424)), element(G.LOTS3_5317, n3_103876), add(element(G.LOTS3_5317, n3_103876), Value(0.16))}; call(G.st_5283, undefined, t262220, uint32_t(3)); }); (num(t262222) * (0.8 + (0.2 * num(({ const Value t262221[] = {get(c2_103875, NM(122), SITE(173425)), add(element(G.LOTS3_5317, n3_103876), Value(0.1)), add(element(G.LOTS3_5317, n3_103876), Value(1.3))}; call(G.st_5283, undefined, t262221, uint32_t(3)); }))))); }));
}
// at14 166018
double f19821(double a2_104193, double y2_104194, double vx_104185, double hz_104186, double H6_104181) { 
return (vx_104185 + (((a2_104193 - vx_104185) * (y2_104194 - hz_104186)) / (H6_104181 - hz_104186)));
}
// face4 166426
Value w19864(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const double w_104443 = num(c.fn->held_()[0]); const double h4_104444 = num(c.fn->held_()[1]); const double rot_104445 = num(c.fn->held_()[2]);  Value z_104467 = c[0]; Value col_104468 = c[1]; Value t263948 = c[2]; if (t263948.undef()) t263948 = Value(1.0); Value line8_104469 = t263948; 
return ({ const Value t263949 = self; ({ const Value t263950[] = {Value(1.0), z_104467, Value(function(w19865, "", 1, {Value(w_104443), Value(h4_104444), col_104468, line8_104469, Value(rot_104445)}, 2))}; invoke(t263949, NM(1193), SITE(174860), t263950, uint32_t(3)); }); });
}
// long3 167384
Value w20000(const Call& c) { Globals& G = *now_; (void)c;     Value q2_104983 = c[0]; 
return lengthOf(({ Value t265186 = G.ART_1313; element(t265186, get(q2_104983, NM(110), SITE(175722))); }), SITE(175723));
}
// fore 167462
Value w20016(const Call& c) { Globals& G = *now_; (void)c;     Value p_105073 = c[0]; Value w_105074 = c[1]; Value h4_105075 = c[2]; Value t265320 = c[3]; if (t265320.undef()) t265320 = Value(object()); Value o_105076 = t265320; 
(void)({ const Value t265321[] = {p_105073, w_105074, h4_105075, TX(17272), TX(17273)}; call(G.night10_5427, undefined, t265321, uint32_t(5)); });
{ double i_105078 = 0.0;
for (; (i_105078 < 14.0); (i_105078 = (i_105078 + 1.0))) {
(void)({ const Value t265323 = p_105073; ({ const Value t265324[] = {Value(({ double t265326 = ((i_105078 * 0.9) - 0.2); (t265326 + (0.4 * num(({ const Value t265325[] = {Value(6.0), Value(i_105078)}; call(G.hash_224, undefined, t265325, uint32_t(2)); })))); })), Value((0.7 + (0.35 * num(({ const Value t265327[] = {Value(7.0), Value(i_105078)}; call(G.hash_224, undefined, t265327, uint32_t(2)); }))))), Value((0.5 + (0.2 * num(({ const Value t265328[] = {Value(8.0), Value(i_105078)}; call(G.hash_224, undefined, t265328, uint32_t(2)); }))))), TX(17274), Value(0.0)}; invoke(t265323, NM(112), SITE(175771), t265324, uint32_t(5)); }); });
} }
Value a2_105077 = ({ const Value t265329 = get(o_105076, NM(360), SITE(175772)); !t265329.none() ? t265329 : Value(6.2); });
(void)({ const Value t265330 = p_105073; ({ const Value t265331[] = {a2_105077, Value(0.0), Value(((num(w_105074) - num(a2_105077)) + 0.2)), h4_105075, TX(16198), G.INK20_5408}; invoke(t265330, NM(126), SITE(175773), t265331, uint32_t(6)); }); });
(void)({ const Value t265332 = p_105073; ({ const Value t265333[] = {a2_105077, Value(0.0), Value(((num(w_105074) - num(a2_105077)) + 0.2)), Value(0.5), TX(17275), Value(0.0)}; invoke(t265332, NM(126), SITE(175774), t265333, uint32_t(6)); }); });
(void)({ const Value t265334 = p_105073; ({ const Value t265335[] = {add(a2_105077, Value(0.3)), Value(0.55), Value(2.9), Value(1.5), TX(17276), G.INK20_5408}; invoke(t265334, NM(126), SITE(175775), t265335, uint32_t(6)); }); });
for (Walk t265336(listed({Value(0.6), Value(1.0), Value(1.4)})); t265336.next();) { Value y_105079 = t265336.now();
{
(void)({ const Value t265337 = p_105073; ({ const Value t265338[] = {add(a2_105077, Value(0.34)), y_105079, Value(2.82), Value(0.03), TX(4075), Value(0.0)}; invoke(t265337, NM(126), SITE(175776), t265338, uint32_t(6)); }); });
{ double i_105080 = 0.0;
for (; (i_105080 < 17.0); (i_105080 = (i_105080 + 1.0))) {
(void)({ const Value t265340 = p_105073; ({ const Value t265341[] = {({ Value t265342 = add(a2_105077, Value(0.38)); add(t265342, Value((i_105080 * 0.163))); }), add(y_105079, Value(0.03)), Value(0.11), Value((0.14 + (0.13 * num(({ const Value t265343[] = {Value(double(i32((num(y_105079) * 9.0)) | i32(0.0))), Value(i_105080)}; call(G.hash_224, undefined, t265343, uint32_t(2)); }))))), ({ Value t265345 = listed({TX(17277), TX(17278), TX(16541), TX(17279), TX(3856), TX(17280)}); element(t265345, double(i32((num(({ const Value t265344[] = {Value(i_105080), Value(double(i32((num(y_105079) * 7.0)) | i32(0.0))), Value(3.0)}; call(G.hash_224, undefined, t265344, uint32_t(3)); })) * 6.0)) | i32(0.0))); }), Value(0.0)}; invoke(t265340, NM(126), SITE(175777), t265341, uint32_t(6)); }); });
} }
}
}
for (Walk t265346(listed({Value(1.0), Value(2.0)})); t265346.next();) { Value b_105081 = t265346.now();
(void)({ const Value t265347 = p_105073; ({ const Value t265348[] = {add(add(a2_105077, Value(0.3)), b_105081), Value(0.55), Value(0.05), Value(1.5), TX(17281), Value(0.0)}; invoke(t265347, NM(126), SITE(175778), t265348, uint32_t(6)); }); });
}
(void)({ const Value t265349 = p_105073; ({ const Value t265350[] = {add(a2_105077, Value(3.45)), Value(0.1), Value(0.95), Value(2.05), TX(17282), G.INK20_5408}; invoke(t265349, NM(126), SITE(175779), t265350, uint32_t(6)); }); });
(void)({ const Value t265351 = p_105073; ({ const Value t265352[] = {add(a2_105077, Value(3.52)), Value(0.16), Value(0.81), Value(1.93), TX(17283), Value(0.0)}; invoke(t265351, NM(126), SITE(175780), t265352, uint32_t(6)); }); });
(void)({ const Value t265353 = p_105073; ({ const Value t265354[] = {add(a2_105077, Value(4.2)), Value(1.0), Value(0.05), Value(0.3), TX(17284), Value(0.0)}; invoke(t265353, NM(126), SITE(175781), t265354, uint32_t(6)); }); });
(void)({ const Value t265355 = p_105073; ({ const Value t265356[] = {TX(7753), add(a2_105077, Value(3.92)), Value(1.6), Value(0.16), TX(16854)}; invoke(t265355, NM(122), SITE(175782), t265356, uint32_t(5)); }); });
(void)({ const Value t265357[] = {p_105073, w_105074, TX(17285)}; call(G.tarmac2_5429, undefined, t265357, uint32_t(3)); });
for (Walk t265358(({ const Value t265359 = get(o_105076, NM(881), SITE(175783)); truthy(t265359) ? t265359 : listed({Value(2.05), Value(5.9)}); })); t265358.next();) { Value b_105082 = t265358.now();
{
(void)({ const Value t265360 = p_105073; ({ const Value t265361[] = {Value((num(b_105082) - 0.1)), Value((G.BACK6_5412 - 0.04)), Value(0.2), h4_105075, ({ const Value t265362 = p_105073; ({ const Value t265363[] = {Value((num(b_105082) - 0.1)), Value(0.0), add(b_105082, Value(0.1)), Value(0.0), listed({Value(0.0), TX(17286)}), listed({Value(0.4), TX(17287)}), listed({Value(1.0), TX(17288)})}; invoke(t265362, NM(236), SITE(175784), t265363, uint32_t(7)); }); }), G.INK20_5408}; invoke(t265360, NM(126), SITE(175785), t265361, uint32_t(6)); }); });
(void)({ const Value t265364 = p_105073; ({ const Value t265365[] = {Value((num(b_105082) - 0.1)), Value(0.9), Value(0.2), Value(0.3), TX(16854), Value(0.0)}; invoke(t265364, NM(126), SITE(175786), t265365, uint32_t(6)); }); });
}
}
for (Walk t265366(({ const Value t265368 = get(o_105076, NM(878), SITE(175787)); truthy(t265368) ? t265368 : listed({listed({Value(3.0), Value(3.3)})}); })); t265366.next();) { const Value t265367 = listOf(t265366.now()); Value n3_105083 = element(t265367, 0.0); Value b_105084 = element(t265367, 1.0);
(void)({ const Value t265369[] = {p_105073, b_105084, n3_105083}; call(G.pumpAt_5431, undefined, t265369, uint32_t(3)); });
}
return undefined;
}
// function 167505
Value w20021(const Call& c) { Globals& G = *now_; (void)c;     Value p2_105098 = c[0]; 
(void)({ const Value t265408 = p2_105098; ({ const Value t265409[] = {Value((-0.24)), Value(0.0), Value(0.48), Value(0.12), TX(16198), G.INK20_5408, Value(0.02)}; invoke(t265408, NM(126), SITE(175804), t265409, uint32_t(7)); }); });
(void)({ const Value t265410 = p2_105098; ({ const Value t265411[] = {listed({listed({Value((-0.22)), Value(0.12)}), listed({Value(0.22), Value(0.12)}), listed({Value(0.16), Value(0.3)}), listed({Value((-0.2)), Value(0.3)})}), TX(17297)}; invoke(t265410, NM(221), SITE(175805), t265411, uint32_t(2)); }); });
{ double i_105099 = 0.0;
for (; (i_105099 < 12.0); (i_105099 = (i_105099 + 1.0))) {
(void)({ const Value t265413 = p2_105098; ({ const Value t265414[] = {Value(((-0.15) + (Jmod(i_105099, 4.0) * 0.075))), Value((0.14 + (double(i32((i_105099 / 4.0)) | i32(0.0)) * 0.045))), Value(0.05), Value(0.03), ((i_105099 > 7.0) ? TX(16854) : TX(1636)), Value(0.0)}; invoke(t265413, NM(126), SITE(175806), t265414, uint32_t(6)); }); });
} }
(void)({ const Value t265415 = p2_105098; ({ const Value t265416[] = {Value((-0.1)), Value(0.3), Value(0.2), Value(0.12), TX(7075), G.INK20_5408, Value(0.01)}; invoke(t265415, NM(126), SITE(175807), t265416, uint32_t(7)); }); });
(void)({ const Value t265417 = p2_105098; ({ const Value t265418[] = {TX(17298), Value(0.07), Value(0.325), Value(0.07), TX(17299), TX(9), Value(600.0)}; invoke(t265417, NM(122), SITE(175808), t265418, uint32_t(7)); }); });
return undefined;
}
// cash 167876
Value w20075(const Call& c) { Globals& G = *now_; (void)c;     Value q2_105261 = c[0]; 
return made(SHAPE(2739), {Value(10.6), Value(8.8), listed({Value(150.0), Value(146.0), Value(158.0)}), G.UNDER4_5435, listed({listed({Value(0.6), TX(4416), Value((-9.0)), Value(0.3)}), listed({Value(4.2), TX(4416), Value((-10.0)), Value(0.7)}), listed({Value(6.7), TX(693), Value(0.0), Value(0.4)}), listed({Value(7.2), TX(693), Value((-2.0)), Value(0.4)})}), Value(function(w20076, "back", 3, {}, 2)), Value(function(w20077, "live", 2, {q2_105261}, 2))});
}
// function 168462
Value w20174(const Call& c) { Globals& G = *now_; (void)c;     Value p2_105524 = c[0]; 
(void)({ const Value t266630 = p2_105524; ({ const Value t266631[] = {Value((-0.03)), Value(0.0), Value(0.06), Value(0.1), TX(17469), G.INK20_5408, Value(0.01)}; invoke(t266630, NM(126), SITE(176275), t266631, uint32_t(7)); }); });
(void)({ const Value t266632 = p2_105524; ({ const Value t266633[] = {Value((-0.03)), Value(0.09), Value(0.06), Value(0.03), TX(4163), G.INK20_5408, Value(0.008)}; invoke(t266632, NM(126), SITE(176276), t266633, uint32_t(7)); }); });
return undefined;
}
// function 169111
Value w20247(const Call& c) { (void)c;   const Value a2_105768 = c.fn->held_()[0]; const Value h4_105771 = c.fn->held_()[1]; const Value b_105769 = c.fn->held_()[2]; const Value y_105770 = c.fn->held_()[3];  Value p2_105773 = c[0]; 
(void)({ const Value t267176 = TX(17558); set(get(p2_105773, NM(7), SITE(176588)), NM(158), t267176, SITE(176589)); t267176; });
(void)({ Value t267180 = get(p2_105773, NM(7), SITE(176591)); ({ const Value t267179 = ({ const Value t267177 = p2_105773; ({ const Value t267178[] = {Value(0.008)}; invoke(t267177, NM(4), SITE(176590), t267178, uint32_t(1)); }); }); set(t267180, NM(162), t267179, SITE(176592)); t267179; }); });
(void)({ const Value t267181 = get(p2_105773, NM(7), SITE(176593)); invoke(t267181, NM(159), SITE(176594), nullptr, uint32_t(0)); });
{ double x_105774 = (num(a2_105768) - num(h4_105771));
for (; less(Value(x_105774), b_105769, 0); (void)(x_105774 = (x_105774 + 0.11))) {
{
(void)({ const Value t267183 = get(p2_105773, NM(7), SITE(176595)); ({ const Value t267184[] = {Value(x_105774), y_105770}; invoke(t267183, NM(166), SITE(176596), t267184, uint32_t(2)); }); });
(void)({ const Value t267185 = get(p2_105773, NM(7), SITE(176597)); ({ const Value t267186[] = {add(Value(x_105774), h4_105771), add(y_105770, h4_105771)}; invoke(t267185, NM(165), SITE(176598), t267186, uint32_t(2)); }); });
(void)({ const Value t267187 = get(p2_105773, NM(7), SITE(176599)); ({ const Value t267188[] = {add(Value(x_105774), h4_105771), y_105770}; invoke(t267187, NM(166), SITE(176600), t267188, uint32_t(2)); }); });
(void)({ const Value t267189 = get(p2_105773, NM(7), SITE(176601)); ({ const Value t267190[] = {Value(x_105774), add(y_105770, h4_105771)}; invoke(t267189, NM(165), SITE(176602), t267190, uint32_t(2)); }); });
}
} }
(void)({ const Value t267191 = get(p2_105773, NM(7), SITE(176603)); invoke(t267191, NM(163), SITE(176604), nullptr, uint32_t(0)); });
return undefined;
}
// drops 169169
Value w20259(const Call& c) { Globals& G = *now_; (void)c;     Value p_105825 = c[0]; Value t_105826 = c[1]; Value w_105827 = c[2]; Value h4_105828 = c[3]; Value n3_105829 = c[4]; 
(void)({ const Value t267270[] = {p_105825, t_105826, w_105827, h4_105828, n3_105829, Value(3.0)}; call(G.rain_5423, undefined, t267270, uint32_t(6)); });
(void)({ const Value t267271[] = {p_105825, t_105826, w_105827, Value(Jround((num(n3_105829) / 4.0)))}; call(G.splash_5424, undefined, t267271, uint32_t(4)); });
return undefined;
}
// chair2 169184
Value w20263(const Call& c) { (void)c;     Value p_105842 = c[0]; Value a2_105843 = c[1]; Value t267291 = c[2]; if (t267291.undef()) t267291 = Value(1.0); Value dir_105844 = t267291; Value t267292 = c[3]; if (t267292.undef()) t267292 = TX(17300); Value c2_105845 = t267292; 
(void)({ const Value t267293 = p_105842; ({ const Value t267294[] = {Value((num(a2_105843) - 0.2)), Value(0.42), Value(0.44), Value(0.05), c2_105845}; invoke(t267293, NM(126), SITE(176642), t267294, uint32_t(5)); }); });
for (Walk t267295(listed({Value((-0.18)), Value(0.2)})); t267295.next();) { Value x_105846 = t267295.now();
(void)({ const Value t267296 = p_105842; ({ const Value t267297[] = {Value((num(add(a2_105843, x_105846)) - 0.02)), Value(0.0), Value(0.04), Value(0.43), c2_105845}; invoke(t267296, NM(126), SITE(176643), t267297, uint32_t(5)); }); });
}
(void)({ const Value t267298 = p_105842; ({ const Value t267299[] = {Value(((num(a2_105843) - (num(dir_105844) * 0.22)) - 0.02)), Value(0.42), Value(0.045), Value(0.5), c2_105845}; invoke(t267298, NM(126), SITE(176644), t267299, uint32_t(5)); }); });
return undefined;
}
// function 169522
Value w20321(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106010 = c[0]; 
(void)({ const Value t267788 = p2_106010; ({ const Value t267789[] = {Value(0.0), Value(0.0), Value(0.34), Value(0.15), TX(17657), G.INK21_5463, Value(0.002), Value(0.0015)}; invoke(t267788, NM(126), SITE(176901), t267789, uint32_t(8)); }); });
{ double i_106011 = 0.0;
for (; (i_106011 < 11.0); (i_106011 = (i_106011 + 1.0))) {
(void)({ const Value t267791 = p2_106010; ({ const Value t267792[] = {Value((0.2 + (Jmod(i_106011, 4.0) * 0.031))), Value((0.112 - (double(i32((i_106011 / 4.0)) | i32(0.0)) * 0.036))), Value(0.027), Value(0.031), ({ Value t267793 = listed({TX(16854), TX(17567), TX(17595), TX(17271)}); element(t267793, Jmod(i_106011, 4.0)); }), TX(17588), Value(0.0), Value(0.002)}; invoke(t267791, NM(126), SITE(176902), t267792, uint32_t(8)); }); });
} }
(void)({ const Value t267794 = p2_106010; ({ const Value t267795[] = {TX(17658), Value(0.1), Value(0.05), Value(0.024), TX(3823)}; invoke(t267794, NM(122), SITE(176903), t267795, uint32_t(5)); }); });
(void)({ const Value t267796[] = {p2_106010, Value(0.17), Value(0.14), TX(17566)}; call(G.magnet_5508, undefined, t267796, uint32_t(4)); });
return undefined;
}
// rail 169721
Value w20358(const Call& c) { (void)c;      
return made(SHAPE(2790), {listed({Value(0.8), Value(0.55), Value(0.26)}), Value(5.2), Value(0.55), listed({Value(206.0), Value(208.0), Value(212.0)}), listed({listed({Value(0.7), TX(17713), Value((-14.0)), Value(0.2), Value(0.8)}), listed({Value(2.4), TX(3937), Value((-10.0)), Value(0.6)})}), Value(function(w20359, "back", 3, {}, 2)), Value(function(w20360, "live", 3, {}, 2))});
}
// gate94 170775
Value w20549(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106641 = c[0]; 
return ({ const Value t269579[] = {Value(2.0), Value(0.0), Value(function(w20550, "", 3, {}, 2)), made(SHAPE(2823), {listed({Value(255.0), Value(232.0), Value(196.0)}), listed({listed({Value(1.0), Value(0.7), Value(1.2), Value(0.8), listed({Value(255.0), Value(240.0), Value(200.0)}), Value(0.2)})}), listed({listed({Value(0.5), TX(4593), Value((-16.0)), Value(0.5), Value(0.8)}), listed({Value(2.0), TX(17693), Value((-18.0)), Value(0.3), Value(0.7)})}), Value(function(w20552, "live", 3, {}, 2))})}; call(G.FLAT2_5506, undefined, t269579, uint32_t(4)); });
}
// live 171113
Value w20620(const Call& c) { Globals& G = *now_; (void)c;     Value p_106859 = c[0]; Value t_106860 = c[1]; Value q3_106861 = c[2]; 
double y_106862 = (num(get(q3_106861, NM(200), SITE(177932))) * 0.47); double r_106863 = Jmin(0.42, (num(get(q3_106861, NM(200), SITE(177933))) * 0.4));
(void)({ const Value t270095 = p_106859; ({ const Value t270096[] = {Value(0.82), Value((y_106862 - 0.02)), Value((r_106863 * 1.02)), TX(18048), Value(0.0)}; invoke(t270095, NM(112), SITE(177934), t270096, uint32_t(5)); }); });
(void)({ const Value t270097[] = {p_106859, Value(0.8), Value(y_106862), Value(r_106863), Value(10.0), Value(0.0), made(SHAPE(2563), {(truthy(get(q3_106861, NM(523), SITE(177935))) ? Value(5.0) : t_106860)})}; call(G.clockface_5482, undefined, t270097, uint32_t(7)); });
(void)({ const Value t270098 = p_106859; ({ const Value t270099[] = {TX(8753), Value(0.8), Value((y_106862 - (r_106863 * 0.42))), Value((r_106863 * 0.16)), TX(17569), TX(11), Value(500.0)}; invoke(t270098, NM(122), SITE(177936), t270099, uint32_t(7)); }); });
(void)({ const Value t270100[] = {p_106859, t_106860, Value(1.24), Value((y_106862 + 0.12)), Value(0.16), Value(1.9)}; call(G.moth_5460, undefined, t270100, uint32_t(6)); });
(void)({ const Value t270101[] = {p_106859, Value(((num(t_106860) * 0.8) + 5.0)), Value(0.42), Value((y_106862 + 0.2)), Value(0.2), Value(1.6)}; call(G.moth_5460, undefined, t270101, uint32_t(6)); });
return undefined;
}
// back 171554
Value w20688(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(101), SITE(178557)))) {
return Value(false);
}
if (truthy(({ const Value t270747 = get(self, NM(2341), SITE(178558)); !truthy(t270747) ? t270747 : lengthOf(get(self, NM(246), SITE(178559)), SITE(178560)); }))) {
(void)({ const Value t270748 = self; invoke(t270748, NM(270), SITE(178561), nullptr, uint32_t(0)); });
} else {
(void)({ const Value t270749 = self; invoke(t270749, NM(833), SITE(178562), nullptr, uint32_t(0)); });
}
return Value(true);
}
// gained 172221
Value w20846(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_107365 = c[0]; 
Value p_107366 = get(get(self, NM(77), SITE(179912)), NM(1993), SITE(179913)); Value m3_107367 = ({ const Value t272033 = get(p_107366, NM(2046), SITE(179914)); truthy(t272033) ? t272033 : Value(array()); });
if (!truthy(lengthOf(m3_107367, SITE(179915)))) {
return listed({TX(2), get(v_107365, NM(1835), SITE(179916))});
}
bool all6_107368 = ({ Value t272035 = lengthOf(({ const Value t272034[] = {m3_107367}; call(G.slipsOf_5380, undefined, t272034, uint32_t(1)); }), SITE(179917)); equal(t272035, lengthOf(m3_107367, SITE(179918))); }); Value own8_107369 = ({ const Value t272036[] = {({ const Value t272037 = m3_107367; ({ const Value t272038[] = {Value(function(w20847, "", 1, {}, 2))}; invoke(t272037, NM(16), SITE(179919), t272038, uint32_t(1)); }); })}; construct(global(NM(454), SITE(179920)), t272036, uint32_t(1)); });
return listed({({ const Value t272039 = self; ({ const Value t272040[] = {glue({TX(18314), get(get(self, NM(77), SITE(179921)), NM(395), SITE(179922)), TX(197), get(get(self, NM(77), SITE(179923)), NM(1900), SITE(179924)), TX(197), get(get(self, NM(77), SITE(179925)), NM(106), SITE(179926)), TX(197), get(p_107366, NM(64), SITE(179927)), TX(197), lengthOf(get(get(self, NM(77), SITE(179928)), NM(2035), SITE(179929)), SITE(179930))}), m3_107367}; invoke(t272039, NM(870), SITE(179931), t272040, uint32_t(2)); }); }), (all6_107368 ? ({ const Value t272041 = get(v_107365, NM(1835), SITE(179932)); ({ const Value t272042[] = {Value(function(w20848, "", 1, {own8_107369}, 2))}; invoke(t272041, NM(52), SITE(179933), t272042, uint32_t(1)); }); }) : get(v_107365, NM(1835), SITE(179934)))});
}
// function 172259
Value w20877(const Call& c) { (void)c;     Value g_107429 = c[0]; 
return Value(equal(get(g_107429, NM(1938), SITE(180144)), TX(15895)));
}
// function 173408
Value w21000(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(({ const double t273192 = G.byUp_5657; !truthy(t273192) ? Value(t273192) : Value(equal(get(get(G.host3_5560, NM(939), SITE(181061)), NM(35), SITE(181062)), Value(0.0))); }))) {
{
(void)(G.footOnly_5654 = Value(true));
(void)({ const Value t273193 = G.host3_5560; ({ const Value t273194[] = {TX(4889), made(SHAPE(61), {Value(1.0)})}; invoke(t273193, NM(2317), SITE(181063), t273194, uint32_t(2)); }); });
}
}
return undefined;
}
// live2 173432
Value w21003(const Call& c) { Globals& G = *now_; (void)c;      
return Value(!!truthy(get(get(G.S36_5579, NM(2327), SITE(181068)), NM(790), SITE(181069))));
}
// walks 173697
Value w21048(const Call& c) { Globals& G = *now_; (void)c;     Value v_107660 = c[0]; 
if (truthy(({ const Value t273393 = ({ const Value t273392 = v_107660; !truthy(t273392) ? t273392 : Value(G.handSelf_5670); }); !truthy(t273393) ? t273393 : G.handOn_5667; }))) {
{
(void)(G.handSelf_5670 = false);
(void)({ const Value t273394[] = {Value(false)}; call(G.hand6_5671, undefined, t273394, uint32_t(1)); });
}
}
if (!equal(G.back4_5722, v_107660)) {
(void)({ const Value t273395 = G.host3_5560; ({ const Value t273396[] = {TX(2732), made(SHAPE(1052), {Value(130.0), Value(num((G.back4_5722 = v_107660)))})}; invoke(t273395, NM(2317), SITE(181241), t273396, uint32_t(2)); }); });
}
return undefined;
}
// dn 173960
Value f21101(Value e_107702) { Globals& G = *now_; 
if (!equal(get(G.S36_5579, NM(322), SITE(181471)), TX(2787))) {
return ({ const Value t273608 = G.host3_5560; ({ const Value t273609[] = {TX(18502)}; invoke(t273608, NM(2317), SITE(181472), t273609, uint32_t(1)); }); });
}
(void)({ Value t273611; t273611 = ({ const Value t273612 = e_107702; if (t273612.none()) goto L273610; const Value t273613 = get(t273612, NM(2358), SITE(181473)); if (t273613.none()) goto L273610; call(t273613, t273612, nullptr, uint32_t(0)); }); L273610: t273611; });
(void)f6070();
return undefined;
}
// saved 174701
Value w21253(const Call& c) { Globals& G = *now_; (void)c;     Value i_107886 = c[0]; 
return ({ const Value t274479 = G.store4_4336; ({ const Value t274480[] = {add(TX(13944), i_107886), Value(object())}; invoke(t274479, NM(176), SITE(182263), t274480, uint32_t(2)); }); });
}
void endOf57() {}
extern const Place PLACES57[] = {{(const void*)w158, "germanykit.js:50 function"},
{(const void*)f183, "waterface.js:36 path4"},
{(const void*)w185, "waterface.js:38 function"},
{(const void*)f208, "germanyview.js:120 y"},
{(const void*)f241, "alpsview.js:27 done2"},
{(const void*)w343, "road.js:138 function"},
{(const void*)f470, "roadcars.js:72 kindOf2"},
{(const void*)w611, "figure.js:212 wrench"},
{(const void*)f660, "fauna.js:157 ear"},
{(const void*)w767, "stationroom.js:15 function"},
{(const void*)f850, "restplace.js:34 r"}, {(const void*)w850, "restplace.js:34 r"},
{(const void*)w990, "stationlocal.js:109 function"},
{(const void*)g1265, "stationrest.js:53 function"}, {(const void*)w1265, "stationrest.js:53 function"},
{(const void*)g1272, "stationrest.js:55 function"}, {(const void*)w1272, "stationrest.js:55 function"},
{(const void*)w1346, "stationmoonrest.js:32 function"},
{(const void*)f1389, "stationmoon.js:10 moon"},
{(const void*)w1458, "stationmoon.js:35 function"},
{(const void*)w1460, "stationmoon.js:35 function"},
{(const void*)w1475, "stationway.js:37 touch"},
{(const void*)w1511, "africabeasts.js:106 function"},
{(const void*)w1622, "carart.js:1300 function"},
{(const void*)f1675, "carart.js:1431 grad"},
{(const void*)f1683, "carart.js:1439 dots2"},
{(const void*)w1690, "carart.js:1473 function"},
{(const void*)f1731, "clouds.js:193 h4"},
{(const void*)f1766, "weatherview.js:24 weatherOn"},
{(const void*)w1805, "roadcut.js:30 function"},
{(const void*)f1845, "roadpaint.js:22 kAt"},
{(const void*)f2087, "roadview.js:488 little"},
{(const void*)f2203, "roadview.js:727 side7"},
{(const void*)f2209, "roadview.js:741 low9"},
{(const void*)w2218, "roadview.js:161 function"},
{(const void*)f2219, "roadview.js:161 toSun"},
{(const void*)f2233, "roadview.js:171 dry6"}, {(const void*)w2233, "roadview.js:171 dry6"},
{(const void*)w2415, "nevadaview.js:112 function"},
{(const void*)w2469, "nevadaland.js:55 function"},
{(const void*)w2501, "nevadaland.js:129 function"},
{(const void*)f2594, "africahouses.js:16 q2"},
{(const void*)f2612, "africalittles.js:20 bicycle"},
{(const void*)f2888, "floridaview.js:67 r"},
{(const void*)f2945, "floridaplaces.js:50 ring6"},
{(const void*)f3053, "mooncity.js:42 y"},
{(const void*)w3089, "mooncity.js:97 function"},
{(const void*)f3257, "moonsky.js:71 guests"},
{(const void*)f3411, "japankit.js:183 mist3"},
{(const void*)w3451, "japantokyo.js:105 function"},
{(const void*)w3457, "japantokyo.js:126 function"},
{(const void*)f3611, "japanplaces.js:6 r"},
{(const void*)w3787, "bridges.js:40 function"},
{(const void*)f3866, "mend.js:11 mend"},
{(const void*)w3919, "form3.js:17 function"},
{(const void*)f4054, "form3.js:192 r"},
{(const void*)f4068, "houses.js:15 settle"},
{(const void*)f4071, "houses.js:16 ds"},
{(const void*)w4104, "houses.js:47 function"},
{(const void*)f4144, "storypeople.js:36 Y"},
{(const void*)w4176, "meet.js:43 function"},
{(const void*)f4204, "meet.js:92 lights2"}, {(const void*)w4204, "meet.js:92 lights2"},
{(const void*)f4221, "meet.js:118 helper"}, {(const void*)w4221, "meet.js:118 helper"},
{(const void*)w4276, "cliffs.js:8 function"},
{(const void*)f4293, "wetland.js:10 has9"},
{(const void*)w4326, "skin.js:17 weld"},
{(const void*)w4424, "solid.js:61 function"},
{(const void*)w4510, "solid.js:117 function"},
{(const void*)f4594, "traffic.js:376 stack2"},
{(const void*)w4730, "crash.js:141 bag"},
{(const void*)f4738, "carbook.js:18 row7"},
{(const void*)w4844, "builder.js:119 function"},
{(const void*)w4888, "builder.js:46 function"},
{(const void*)w4910, "builder.js:69 ok"},
{(const void*)w5014, "career.js:363 prace"},
{(const void*)f5074, "career.js:657 skyFor"},
{(const void*)f5075, "career.js:658 u"},
{(const void*)w5094, "career.js:717 function"},
{(const void*)w5140, "career.js:840 function"},
{(const void*)w5199, "career.js:929 function"},
{(const void*)w5213, "career.js:954 function"},
{(const void*)w5280, "shoprudy.js:40 function"},
{(const void*)f5283, "shoprudy.js:43 frame3"},
{(const void*)f5348, "shopunder.js:44 outBelow"},
{(const void*)w5456, "shopdrive.js:40 function"},
{(const void*)w5621, "shopshed.js:193 function"},
{(const void*)w5655, "shopshed.js:233 function"},
{(const void*)w5665, "shopshed.js:240 fx"},
{(const void*)w5728, "shopshed.js:296 function"},
{(const void*)w5729, "shopshed.js:296 fx"},
{(const void*)w5804, "shopacts.js:76 function"},
{(const void*)w5893, "shopdeal.js:68 function"},
{(const void*)f5902, "shopdeal.js:87 dx"},
{(const void*)w5903, "shopdeal.js:88 at"},
{(const void*)w5919, "shopdeal.js:113 function"},
{(const void*)w5955, "shopbig.js:52 at"},
{(const void*)w6092, "main.js:641 function"},
{(const void*)w6300, "dials2.js:105 back"},
{(const void*)w6311, "dials2.js:145 function"},
{(const void*)w6327, "dials2.js:186 max"},
{(const void*)w6353, "dials2.js:257 max"},
{(const void*)w6376, "dials2.js:316 function"},
{(const void*)w6430, "dials2.js:432 back"},
{(const void*)w6582, "dials.js:278 live"},
{(const void*)w6599, "dials.js:316 back"},
{(const void*)w6643, "dials.js:398 back"},
{(const void*)w6747, "dials.js:582 lights"},
{(const void*)w6782, "clocks.js:60 on"},
{(const void*)w6790, "clocks.js:96 on"},
{(const void*)w6878, "clocks.js:321 function"},
{(const void*)w6915, "report.js:37 function"},
{(const void*)w6931, "beat.js:11 learn"},
{(const void*)w6981, "motion.js:30 soften"},
{(const void*)w6984, "motion.js:38 zero"},
{(const void*)w7018, "tunnelwall.js:24 niche"},
{(const void*)w7035, "flow.js:20 constructor"},
{(const void*)f7120, "water.js:52 r"},
{(const void*)w7128, "water.js:64 function"},
{(const void*)w7205, "germanchurches.js:12 gothic"},
{(const void*)w7264, "germanydom.js:63 dom"},
{(const void*)w7265, "germanydom.js:65 archbridge"},
{(const void*)w7282, "alpsview.js:7 function"},
{(const void*)f7312, "alpsview.js:60 soil"},
{(const void*)w7410, "germanysights.js:37 cooling"},
{(const void*)w7621, "germanylittles.js:61 ropes"},
{(const void*)w7657, "germanylittles.js:118 scouts"},
{(const void*)w7699, "roadfine.js:26 glazed"},
{(const void*)w7895, "roadroom.js:47 function"},
{(const void*)w7943, "roadhand.js:81 guard"},
{(const void*)w7952, "roadhand.js:105 react"},
{(const void*)f7968, "roadround.js:30 near13"},
{(const void*)w8176, "fauna.js:108 reach_"},
{(const void*)w8186, "fauna.js:122 build"},
{(const void*)w8205, "wildkin.js:137 macaqueWalk"},
{(const void*)w8321, "stationroom.js:26 function"},
{(const void*)w8389, "roadstop.js:160 function"},
{(const void*)g8418, "stationlocal.js:7 function"}, {(const void*)w8418, "stationlocal.js:7 function"},
{(const void*)w8428, "stationlocal.js:19 stall"},
{(const void*)w8436, "stationlocal.js:26 function"},
{(const void*)w8440, "stationlocal.js:34 picnic"},
{(const void*)g8483, "stationplays.js:73 function"}, {(const void*)w8483, "stationplays.js:73 function"},
{(const void*)g8492, "stationplays.js:80 function"}, {(const void*)w8492, "stationplays.js:80 function"},
{(const void*)g8509, "stationplays.js:90 function"}, {(const void*)w8509, "stationplays.js:90 function"},
{(const void*)w8573, "stationmoon.js:7 function"},
{(const void*)w8608, "stationlife.js:73 pick"},
{(const void*)w8617, "stationlife.js:92 prop"},
{(const void*)w8625, "stationlife.js:101 function"},
{(const void*)w8743, "stationlife.js:241 dark"},
{(const void*)f8747, "stationlife.js:245 Y"}, {(const void*)w8747, "stationlife.js:245 Y"},
{(const void*)w8816, "stationlife.js:266 tent"},
{(const void*)w8825, "roadsky.js:47 startle"},
{(const void*)f8863, "roadherd.js:47 cost"},
{(const void*)f9010, "carart.js:1344 at14"},
{(const void*)w9054, "shopthings.js:1 fires"},
{(const void*)w9093, "roadage.js:47 sanded"},
{(const void*)w9166, "roadage.js:135 dab"},
{(const void*)w9212, "cloudpaint.js:115 pour"},
{(const void*)w9231, "cloudpaint.js:157 fog"},
{(const void*)w9281, "clouds.js:146 work"},
{(const void*)w9389, "wild.js:115 herd"},
{(const void*)w9412, "wild.js:149 swarm"},
{(const void*)w9536, "shopthings.js:100 bench"},
{(const void*)f9674, "roadpaint.js:9 g"},
{(const void*)w9750, "roadview.js:86 tan"},
{(const void*)f9770, "roadview.js:115 arm3"},
{(const void*)w9772, "roadview.js:118 branches"},
{(const void*)w9783, "roadview.js:126 function"},
{(const void*)f9807, "alpssights.js:15 leaf4"},
{(const void*)w9880, "alpsvillage.js:16 has"},
{(const void*)w9977, "alpsregions.js:5 bath"},
{(const void*)w10030, "alpslittles.js:51 milkbench"},
{(const void*)w10059, "alps.js:21 snow"},
{(const void*)w10121, "nevadaview.js:41 ocotillo"},
{(const void*)w10237, "nevadaview.js:340 room"},
{(const void*)w10336, "nevadaregions.js:37 function"},
{(const void*)w10464, "nevadasights.js:112 sternwheeler"},
{(const void*)w10523, "nevadalittles.js:12 snowy6"},
{(const void*)f10572, "nevadalittles.js:75 h4"},
{(const void*)w10590, "nevadalittles.js:98 yardsale"},
{(const void*)w10605, "nevadalittles.js:114 leafpeepers"},
{(const void*)w10643, "nevadalittles.js:158 prairiedogs"},
{(const void*)w10839, "africalittles.js:24 parasol"},
{(const void*)w10901, "africalittles.js:68 each"},
{(const void*)w11022, "africaview.js:157 shop"},
{(const void*)w11037, "stalls.js:14 function"},
{(const void*)w11074, "africamarket.js:13 function"},
{(const void*)w11117, "africamarket.js:46 function"},
{(const void*)w11152, "asiaview.js:30 function"},
{(const void*)w11164, "asiaview.js:44 banana2"},
{(const void*)w11188, "asiaview.js:184 foot4"},
{(const void*)w11318, "asiaplaces.js:25 ash"},
{(const void*)f11385, "asiaplaces.js:214 g"},
{(const void*)w11474, "africaplaces.js:156 tentsouk"},
{(const void*)w11533, "africaplaces.js:229 cococlimb"},
{(const void*)w11543, "africa.js:8 by"},
{(const void*)w11544, "africa.js:8 function"},
{(const void*)w11584, "africa.js:97 species"},
{(const void*)w11697, "asia.js:24 function"},
{(const void*)w11734, "floridaview.js:13 function"},
{(const void*)w11793, "floridaview.js:167 cinema"},
{(const void*)w11878, "floridaview.js:264 gator"},
{(const void*)w11943, "floridaplaces.js:36 swamp"},
{(const void*)w11981, "floridaplaces.js:170 stonefort"},
{(const void*)w12134, "floridacity.js:57 ok"},
{(const void*)w12175, "florida.js:76 function"},
{(const void*)w12212, "moonlock.js:28 fresh2"},
{(const void*)w12253, "moonstamp.js:17 line"},
{(const void*)w12284, "moonstamp.js:70 low"},
{(const void*)f12495, "moonlockview.js:28 r"},
{(const void*)f12577, "moonstation.js:72 mat5"}, {(const void*)w12577, "moonstation.js:72 mat5"},
{(const void*)w12583, "moonrest.js:11 doors"},
{(const void*)w12592, "dreamview.js:10 turn2"},
{(const void*)w12601, "dreamview.js:54 veil2"},
{(const void*)w12682, "japankit.js:15 ume"},
{(const void*)w12805, "japantokyo.js:156 function"},
{(const void*)w12872, "japanplaces.js:40 function"},
{(const void*)w12957, "japanlittles.js:40 towers"},
{(const void*)w13044, "japanlittles.js:132 monkeys"},
{(const void*)w13155, "stamps.js:8 leftHand"},
{(const void*)w13178, "stamps.js:32 noon2"},
{(const void*)w13197, "stamps.js:76 function"},
{(const void*)f13236, "rails.js:34 D9"},
{(const void*)w13324, "sites.js:69 function"},
{(const void*)w13426, "sites.js:229 function"},
{(const void*)f13592, "moon.js:92 wr"},
{(const void*)w13594, "moon.js:96 function"},
{(const void*)f13606, "moon.js:111 at14"}, {(const void*)w13606, "moon.js:111 at14"},
{(const void*)w13609, "moon.js:112 function"},
{(const void*)f13636, "moon.js:130 add10"},
{(const void*)w13667, "moon.js:152 function"},
{(const void*)w13728, "moon.js:167 function"},
{(const void*)w13757, "moon.js:213 pack"},
{(const void*)w13883, "loose.js:43 flow"},
{(const void*)w13937, "scene.js:29 constructor"},
{(const void*)w14058, "scene.js:142 function"},
{(const void*)f14103, "scene.js:181 Q2"},
{(const void*)f14132, "scene.js:221 add10"},
{(const void*)w14181, "scene.js:284 at14"},
{(const void*)w14207, "scene.js:325 function"},
{(const void*)w14239, "sky.js:44 herd"},
{(const void*)w14367, "traffic.js:141 face"},
{(const void*)w14382, "traffic.js:177 back"},
{(const void*)w14580, "traffic.js:510 back"},
{(const void*)w14670, "traffic.js:658 nose"},
{(const void*)w14773, "young.js:6 list2"},
{(const void*)w14848, "young.js:475 function"},
{(const void*)w14866, "young.js:638 bonnet"},
{(const void*)w15130, "cars2.js:337 rear"},
{(const void*)w15134, "cars2.js:386 draw"},
{(const void*)w15214, "hoods.js:74 draw"},
{(const void*)w15216, "hoods.js:77 draw"},
{(const void*)w15285, "out.js:37 rounded"},
{(const void*)w15404, "moonview.js:11 run9"},
{(const void*)w15423, "moonview.js:56 function"},
{(const void*)w15479, "others.js:4 unlit"},
{(const void*)w15610, "view.js:82 tone"},
{(const void*)w15662, "room.js:28 f"},
{(const void*)w15831, "cab.js:74 function"},
{(const void*)w16215, "profile.js:5 function"},
{(const void*)w16309, "crowd.js:44 set"},
{(const void*)w16340, "crowd.js:174 watch"},
{(const void*)w16341, "crowd.js:179 function"},
{(const void*)w16398, "crowd.js:285 function"},
{(const void*)w16482, "surroundlife.js:80 function"},
{(const void*)w16488, "surroundlife.js:87 function"},
{(const void*)w16495, "surroundlife.js:94 function"},
{(const void*)w16496, "surroundlife.js:95 function"},
{(const void*)w16526, "surroundlife.js:127 function"},
{(const void*)w16591, "surroundlife.js:197 big2"},
{(const void*)w16711, "surround.js:110 function"},
{(const void*)w16883, "station.js:68 warm"},
{(const void*)w16961, "station.js:216 breeze"},
{(const void*)f16966, "station.js:225 rnd5"},
{(const void*)w16996, "radio.js:52 build"},
{(const void*)w17017, "announcer.js:39 function"},
{(const void*)w17184, "venue.js:7 function"},
{(const void*)f17227, "venue.js:76 white2"},
{(const void*)w17316, "roaddock.js:21 pass"},
{(const void*)w17375, "tour.js:53 function"},
{(const void*)w17395, "tour.js:81 settle"},
{(const void*)w17450, "tour.js:219 function"},
{(const void*)w17557, "story.js:56 log"},
{(const void*)w17561, "story.js:67 ask"},
{(const void*)w17571, "story.js:86 only"},
{(const void*)w17802, "story.js:490 function"},
{(const void*)w17879, "career.js:202 has7"},
{(const void*)w17885, "career.js:207 roadable"},
{(const void*)w17888, "career.js:211 coatOf"},
{(const void*)w17984, "career.js:410 function"},
{(const void*)w18062, "career.js:501 ok"},
{(const void*)w18127, "career.js:572 tyres"},
{(const void*)w18166, "career.js:620 rent"},
{(const void*)w18243, "career.js:908 summary"},
{(const void*)w18262, "career.js:956 base9"},
{(const void*)w18325, "career.js:1007 function"},
{(const void*)w18390, "career.js:1047 function"},
{(const void*)w18485, "shoprudy.js:1 still"},
{(const void*)w18515, "shoprudy.js:69 function"},
{(const void*)w18520, "shoprudy.js:71 function"},
{(const void*)w18585, "shopmarta.js:45 function"},
{(const void*)w18639, "shopollie.js:1 things"},
{(const void*)w18662, "shopollie.js:23 lathe"},
{(const void*)w19075, "shopshed.js:72 function"},
{(const void*)w19181, "shopacts.js:169 function"},
{(const void*)w19213, "shoplife.js:23 function"},
{(const void*)f19299, "shoplife.js:48 up6"},
{(const void*)w19316, "shoplife.js:56 function"},
{(const void*)w19319, "shoplife.js:57 function"},
{(const void*)w19372, "shopsound.js:30 function"},
{(const void*)w19424, "shop.js:39 function"},
{(const void*)w19442, "shop.js:57 function"},
{(const void*)w19480, "shop.js:92 function"},
{(const void*)w19521, "shopview.js:18 function"},
{(const void*)w19570, "shopdeal.js:42 function"},
{(const void*)w19609, "shopdeal.js:109 dataOf"},
{(const void*)w19691, "firstplaces.js:29 cam"},
{(const void*)w19736, "firstplaces.js:118 on"},
{(const void*)f19821, "firstevening.js:112 at14"},
{(const void*)w19864, "firstevening.js:178 face4"},
{(const void*)w20000, "weekcard.js:27 long3"},
{(const void*)w20016, "weekcard.js:41 fore"},
{(const void*)w20021, "weekcard.js:52 function"},
{(const void*)w20075, "weekcard.js:110 cash"},
{(const void*)w20174, "weekcard.js:175 function"},
{(const void*)w20247, "storyart.js:30 function"},
{(const void*)w20259, "storyart.js:38 drops"},
{(const void*)w20263, "storyart.js:41 chair2"},
{(const void*)w20321, "storyart.js:92 function"},
{(const void*)w20358, "storyart.js:110 rail"},
{(const void*)w20549, "storyart.js:202 gate94"},
{(const void*)w20620, "storyart.js:227 live"},
{(const void*)w20688, "storyview.js:66 back"},
{(const void*)w20846, "careerview.js:237 gained"},
{(const void*)w20877, "careerview.js:255 function"},
{(const void*)w21000, "main.js:253 function"},
{(const void*)w21003, "main.js:257 live2"},
{(const void*)w21048, "main.js:287 walks"},
{(const void*)f21101, "main.js:325 dn"},
{(const void*)w21253, "main.js:473 saved"},
{(const void*)endOf57, nullptr}};
extern const size_t PLACED57 = sizeof PLACES57 / sizeof(Place);
